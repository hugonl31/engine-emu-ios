#include "game.hpp"
// long 8255
Value w106(const Call& c) { (void)c;   Box* P14_6882 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_6950 = c[0]; Value b_6951 = c[1]; Value w_6952 = c[2]; Value h4_6953 = c[3]; Value rise_6954 = c[4]; Value wall4_6955 = c[5]; Value roof4_6956 = c[6]; Value t980 = c[7]; if (t980.undef()) t980 = Value(0.0); Value hip_6957 = t980; Value t981 = c[8]; if (t981.undef()) t981 = Value(0.5); Value ov3_6958 = t981; 
(void)({ const Value t982 = P14_6882->v; ({ const Value t983[] = {a2_6950, b_6951, w_6952, h4_6953, wall4_6955}; invoke(t982, NM(204), SITE(653), t983, uint32_t(5)); }); });
(void)({ const Value t984 = P14_6882->v; ({ const Value t985[] = {listed({listed({Value((num(a2_6950) - num(ov3_6958))), Value((num(add(b_6951, h4_6953)) - 0.2))}), listed({add(Value((num(a2_6950) - (num(ov3_6958) * 0.4))), hip_6957), add(add(b_6951, h4_6953), rise_6954)}), listed({Value((num(({ Value t986 = add(a2_6950, w_6952); add(t986, Value((num(ov3_6958) * 0.4))); })) - num(hip_6957))), add(add(b_6951, h4_6953), rise_6954)}), listed({add(add(a2_6950, w_6952), ov3_6958), Value((num(add(b_6951, h4_6953)) - 0.2))})}), ({ const Value t987 = P14_6882->v; ({ const Value t988[] = {roof4_6956}; invoke(t987, NM(209), SITE(654), t988, uint32_t(1)); }); })}; invoke(t984, NM(203), SITE(655), t985, uint32_t(2)); }); });
return undefined;
}
// made4 17080
Value f365(Value s2_8784, Box* find_8290, Box* here3_8289, Box* journeys9_8260, Box* JOURNEYS_8254, Box* seed2_8250, Box* N8_8268, Box* chapters_8262, Box* build7_8286) { 
Value c2_8785 = f353(s2_8784, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286); Value l_8786 = get(c2_8785, NM(438), SITE(3084)); double x_8787 = (num(s2_8784) - num(get(c2_8785, NM(324), SITE(3085))));
double i_8788 = (num(lengthOf(l_8786, SITE(3086))) - 1.0);
while (((i_8788 > 0.0) && less(get(element(l_8786, i_8788), NM(0), SITE(3087)), Value(x_8787), 1))) {
(i_8788 = (i_8788 - 1.0));
}
return ({ const Value t4698 = get(element(l_8786, i_8788), NM(20), SITE(3088)); truthy(t4698) ? t4698 : (equal(get(element(l_8786, i_8788), NM(18), SITE(3089)), TX(180)) ? TX(180) : TX(6)); });
}
Value w365(const Call& c) { (void)c; Box* find_8290 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_8289 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_8260 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_8254 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_8250 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_8268 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_8262 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build7_8286 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f365(c[0], find_8290, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286)); }
// function 17746
Value w425(const Call& c) { (void)c;   const Value Ha_9133 = c.fn->held_()[0]; const double g3_9136 = num(c.fn->held_()[1]); const Value Xa_9132 = c.fn->held_()[2];  Value X_9137 = c[0]; 
return add(Ha_9133, Value((g3_9136 * (num(X_9137) - num(Xa_9132)))));
}
// function 21929
Value w474(const Call& c) { (void)c;   const Value q2_9667 = c.fn->held_()[0];  Value e_9668 = c[0]; 
return Value(equal(element(e_9668, 2.0), q2_9667));
}
// bone2 21941
Value f476(Value p_9671, Value T4_9672, Value col_9673, Box* few_9616, Value got_9617, Value c2_9590, bool big3_9603, Value line8_9600, double w_9597) { Globals& G = *now_; 
if (truthy(few_9616->v)) {
return ({ ({ const Value t6644 = got_9617; ({ const Value t6645[] = {listed({p_9671, T4_9672, col_9673, Value(true)})}; invoke(t6644, NM(5), SITE(4560), t6645, uint32_t(1)); }); }); undefined; });
}
(void)({ const Value t6646 = c2_9590; invoke(t6646, NM(132), SITE(4561), nullptr, uint32_t(0)); });
(void)({ const Value t6647 = p_9671; ({ const Value t6648[] = {Value(function(w477, "", 2, {c2_9590}, 2))}; invoke(t6647, NM(12), SITE(4562), t6648, uint32_t(1)); }); });
if (big3_9603) {
{
(void)({ const Value t6649 = line8_9600; set(c2_9590, NM(131), t6649, SITE(4563)); t6649; });
(void)({ const Value t6650 = add(T4_9672, Value((1.3 * w_9597))); set(c2_9590, NM(135), t6650, SITE(4564)); t6650; });
(void)({ const Value t6651 = c2_9590; invoke(t6651, NM(136), SITE(4565), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t6652 = col_9673; set(c2_9590, NM(131), t6652, SITE(4566)); t6652; });
(void)({ const Value t6654 = ({ const Value t6653[] = {T4_9672, Value((1.1 * w_9597))}; call(G.max2_671, undefined, t6653, uint32_t(2)); }); set(c2_9590, NM(135), t6654, SITE(4567)); t6654; });
(void)({ const Value t6655 = c2_9590; invoke(t6655, NM(136), SITE(4568), nullptr, uint32_t(0)); });
return undefined;
}
Value w476(const Call& c) { (void)c; Box* few_9616 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value got_9617 = c.fn->held_()[1]; const Value c2_9590 = c.fn->held_()[2]; const bool big3_9603 = truthy(c.fn->held_()[3]); const Value line8_9600 = c.fn->held_()[4]; const double w_9597 = num(c.fn->held_()[5]); return Value(f476(c[0], c[1], c[2], few_9616, got_9617, c2_9590, big3_9603, line8_9600, w_9597)); }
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
// function 26483
Value w707(const Call& c) { (void)c;   const Value r_10891 = c.fn->held_()[0]; Box* e_10945 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value v_10946 = c[0]; 
return Value((num(v_10946) * (0.78 + (0.34 * num(({ const Value t11713[] = {Value(70.0), e_10945->v}; call(r_10891, undefined, t11713, uint32_t(2)); }))))));
}
// function 27585
Value w797(const Call& c) { (void)c;   const Value P14_11345 = c.fn->held_()[0];  Value B8_11398 = c[0]; 
{ double q2_11399 = 0.0;
for (; (q2_11399 < 14.0); (q2_11399 = (q2_11399 + 1.0))) {
(void)({ const Value t12507 = B8_11398; ({ const Value t12508[] = {Value(((-16.0) + (q2_11399 * 1.62))), Value(0.0), Value(0.12), Value(0.95), ({ const Value t12509[] = {listed({Value(126.0), Value(98.0), Value(70.0)})}; call(P14_11345, undefined, t12509, uint32_t(1)); })}; invoke(t12507, NM(227), SITE(8048), t12508, uint32_t(5)); }); });
} }
(void)({ const Value t12510 = B8_11398; ({ const Value t12511[] = {Value((-16.0)), Value(0.8), Value(21.2), Value(0.12), ({ const Value t12512[] = {listed({Value(138.0), Value(106.0), Value(76.0)})}; call(P14_11345, undefined, t12512, uint32_t(1)); })}; invoke(t12510, NM(227), SITE(8049), t12511, uint32_t(5)); }); });
(void)({ const Value t12513 = B8_11398; ({ const Value t12514[] = {Value((-16.0)), Value(0.42), Value(21.2), Value(0.1), ({ const Value t12515[] = {listed({Value(138.0), Value(106.0), Value(76.0)})}; call(P14_11345, undefined, t12515, uint32_t(1)); })}; invoke(t12513, NM(227), SITE(8050), t12514, uint32_t(5)); }); });
return undefined;
}
// function 28045
static Sleeper g827(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_11558 = c.fn->held_()[0]; const Value a2_11566 = c.fn->held_()[1]; const Value home2_11567 = c.fn->held_()[2];  
{ double i_11568 = 0.0;
for (; ({ double t13140 = i_11568; less(Value(t13140), ({ const Value t13138 = S37_11558; ({ const Value t13139[] = {Value(4.0), Value(6.0)}; invoke(t13138, NM(887), SITE(8346), t13139, uint32_t(2)); }); }), 0); }); (i_11568 = (i_11568 + 1.0))) {
{
(void)(co_await Each{({ const Value t13141 = S37_11558; ({ const Value t13142[] = {({ const Value t13143 = S37_11558; ({ const Value t13144[] = {Value(0.4), Value(2.6)}; invoke(t13143, NM(86), SITE(8347), t13144, uint32_t(2)); }); })}; invoke(t13141, NM(822), SITE(8348), t13142, uint32_t(1)); }); })});
Value n3_11569 = ({ const Value t13145 = S37_11558; ({ const Value t13146[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t13145, NM(887), SITE(8349), t13146, uint32_t(3)); }); });
{ double e_11570 = 0.0;
for (; less(Value(e_11570), n3_11569, 0); (e_11570 = (e_11570 + 1.0))) {
(void)(co_await Each{({ const Value t13148[] = {S37_11558, a2_11566, Value(({ double t13153 = (num(home2_11567) - 0.3); Jmax(t13153, ({ Value t13152 = add(home2_11567, Value(0.45)); Jmin(num(t13152), num(({ Value t13151 = get(a2_11566, NM(0), SITE(8350)); add(t13151, ({ const Value t13149 = S37_11558; ({ const Value t13150[] = {Value((-0.5)), Value(0.5)}; invoke(t13149, NM(86), SITE(8351), t13150, uint32_t(2)); }); })); }))); })); })), Value(0.0), ({ const Value t13154 = S37_11558; ({ const Value t13155[] = {Value(0.16), Value(0.42)}; invoke(t13154, NM(86), SITE(8352), t13155, uint32_t(2)); }); })}; call(G.hop_5329, undefined, t13148, uint32_t(5)); })});
} }
if (truthy(({ const Value t13156 = S37_11558; ({ const Value t13157[] = {Value(0.4)}; invoke(t13156, NM(571), SITE(8353), t13157, uint32_t(1)); }); }))) {
{
(void)({ const double t13158 = 1.0; set(a2_11566, NM(727), Value(t13158), SITE(8354)); t13158; });
(void)(co_await Each{({ const Value t13159 = S37_11558; ({ const Value t13160[] = {({ const Value t13161 = S37_11558; ({ const Value t13162[] = {Value(1.0), Value(2.0)}; invoke(t13161, NM(86), SITE(8355), t13162, uint32_t(2)); }); })}; invoke(t13159, NM(822), SITE(8356), t13160, uint32_t(1)); }); })});
(void)({ const double t13163 = 0.0; set(a2_11566, NM(727), Value(t13163), SITE(8357)); t13163; });
}
}
if (truthy(({ const Value t13164 = S37_11558; ({ const Value t13165[] = {Value(0.35)}; invoke(t13164, NM(571), SITE(8358), t13165, uint32_t(1)); }); }))) {
(void)({ const Value t13166 = S37_11558; ({ const Value t13167[] = {TX(677), Value((-24.0)), a2_11566, Value(0.0)}; invoke(t13166, NM(870), SITE(8359), t13167, uint32_t(4)); }); });
}
}
} }
co_return undefined;
}
Value w827(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g827(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28236
Value w860(const Call& c) { (void)c;     Value a2_11638 = c[0]; 
return ({ const Value t13553 = a2_11638; ({ const Value t13554[] = {TX(940), Value(2.0)}; invoke(t13553, NM(890), SITE(8618), t13554, uint32_t(2)); }); });
}
// function 28938
static Sleeper g981(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_11881 = c.fn->held_()[0]; const Value s2_11880 = c.fn->held_()[1]; const Value S37_11879 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t15064 = o_11881; ({ const Value t15065[] = {(less(s2_11880, Value(0.0), 1) ? Value((num(element(get(S37_11879, NM(288), SITE(9676)), 0.0)) - 3.0)) : add(element(get(S37_11879, NM(288), SITE(9677)), 1.0), Value(3.0))), get(S37_11879, NM(74), SITE(9678)), made(SHAPE(169), {Value(4.6)})}; invoke(t15064, NM(886), SITE(9679), t15065, uint32_t(3)); }); })});
(void)({ const bool t15066 = true; set(o_11881, NM(896), Value(t15066), SITE(9680)); t15066; });
co_return undefined;
}
Value w981(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g981(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// takeAway 29199
static Sleeper g1022(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11971 = c[0]; Value c2_11972 = c[1]; Value l_11973 = c[2]; Value v_11974 = c[3]; 
(void)(co_await Each{({ const Value t15614 = S37_11971; ({ Arr* t15615 = array(2); spread(t15615, ({ const Value t15616 = l_11973; ({ const Value t15617[] = {Value(function(w1023, "", 2, {S37_11971, v_11974}, 2))}; invoke(t15616, NM(41), SITE(10022), t15617, uint32_t(1)); }); })); t15615->push(({ const Value t15618 = Value(function(w1025, "", 0, {c2_11972, v_11974}, 0)); call(t15618, undefined, nullptr, uint32_t(0)); })); const Value t15615r = invoke(t15614, NM(232), SITE(10023), t15615->a, uint32_t(t15615->n)); keep(t15615); t15615r; }); })});
(void)({ const Value t15619 = S37_11971; ({ const Value t15620[] = {TX(1047), Value((-12.0)), v_11974}; invoke(t15619, NM(870), SITE(10024), t15620, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15621 = c2_11972; ({ const Value t15622[] = {TX(716), Value(3.5), made(SHAPE(92), {TX(46)})}; invoke(t15621, NM(890), SITE(10025), t15622, uint32_t(3)); }); })});
(void)({ const Value t15623 = S37_11971; ({ const Value t15624[] = {TX(1048), Value((-18.0)), c2_11972}; invoke(t15623, NM(870), SITE(10026), t15624, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15625 = v_11974; ({ const Value t15626[] = {c2_11972, Value(0.2)}; invoke(t15625, NM(899), SITE(10027), t15626, uint32_t(2)); }); })});
(void)({ const Value t15627 = v_11974; invoke(t15627, NM(900), SITE(10028), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t15628 = S37_11971; ({ const Value t15629[] = {Value(1.4)}; invoke(t15628, NM(822), SITE(10029), t15629, uint32_t(1)); }); })});
if (!truthy(get(v_11974, NM(26), SITE(10030)))) {
(void)({ const Value t15631 = ({ const Value t15630[] = {S37_11971, TX(1043), v_11974, made(SHAPE(203), {Value(1.5)})}; call(G.ride2_924, undefined, t15630, uint32_t(4)); }); set(v_11974, NM(26), t15631, SITE(10031)); t15631; });
}
(void)({ const Value t15632 = S37_11971; ({ const Value t15633[] = {TX(718), Value((-12.0)), v_11974}; invoke(t15632, NM(870), SITE(10032), t15633, uint32_t(3)); }); });
(void)({ const Value t15634 = v_11974; invoke(t15634, NM(901), SITE(10033), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1022(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1022(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30066
Value w1117(const Call& c) { (void)c;   const Value f3_12196 = c.fn->held_()[0]; const Value S37_12193 = c.fn->held_()[1];  Value b_12202 = c[0]; 
return ({ const Value t17592 = Value(function(w1118, "", 0, {b_12202, f3_12196, S37_12193}, 0)); call(t17592, undefined, nullptr, uint32_t(0)); });
}
// function 30122
static Sleeper g1127(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value k_12208 = c.fn->held_()[0]; const Value S37_12206 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t17664 = k_12208; ({ const Value t17665[] = {add(element(get(S37_12206, NM(288), SITE(11424)), 1.0), Value(8.0)), get(k_12208, NM(74), SITE(11425)), made(SHAPE(169), {Value(1.35)})}; invoke(t17664, NM(886), SITE(11426), t17665, uint32_t(3)); }); })});
(void)({ const bool t17666 = true; set(k_12208, NM(896), Value(t17666), SITE(11427)); t17666; });
co_return undefined;
}
Value w1127(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1127(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30634
static Sleeper g1184(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12347 = c[0]; 
Value n3_12348 = ({ const Value t18591 = S37_12347; ({ const Value t18592[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t18591, NM(887), SITE(12028), t18592, uint32_t(3)); }); }); Value l_12349 = ({ const Value t18593 = global(NM(126), SITE(12029)); ({ const Value t18594[] = {made(SHAPE(9), {n3_12348}), Value(function(w1185, "", 2, {S37_12347}, 2))}; invoke(t18593, NM(127), SITE(12030), t18594, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18595 = S37_12347; ({ Arr* t18596 = array(1); spread(t18596, ({ const Value t18597 = l_12349; ({ const Value t18598[] = {Value(function(w1186, "", 2, {l_12349, S37_12347}, 2))}; invoke(t18597, NM(41), SITE(12031), t18598, uint32_t(1)); }); })); const Value t18596r = invoke(t18595, NM(232), SITE(12032), t18596->a, uint32_t(t18596->n)); keep(t18596); t18596r; }); })});
co_return undefined;
}
Value w1184(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1184(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30867
Value w1222(const Call& c) { (void)c;     Value a2_12439 = c[0]; 
return ({ const Value t19137 = a2_12439; ({ const Value t19138[] = {Value(1.0)}; invoke(t19137, NM(892), SITE(12374), t19138, uint32_t(1)); }); });
}
// function 31480
Value w1292(const Call& c) { (void)c;     Value a2_12658 = c[0]; 
return ({ const Value t20538 = a2_12658; ({ const Value t20539[] = {TX(712), Value(2.0)}; invoke(t20538, NM(890), SITE(13270), t20539, uint32_t(2)); }); });
}
// pee 31591
static Sleeper g1298(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12681 = c[0]; Value d_12682 = c[1]; Value t20726 = c[2]; if (t20726.undef()) t20726 = ({ const Value t20727 = S37_12681; ({ const Value t20728[] = {Value(0.4)}; invoke(t20727, NM(571), SITE(13394), t20728, uint32_t(1)); }); }); Value girl_12683 = t20726; 
(void)({ const bool t20729 = true; set(d_12682, NM(891), Value(t20729), SITE(13395)); t20729; });
if (truthy(girl_12683)) {
(void)({ const double t20730 = 0.8; set(d_12682, NM(728), Value(t20730), SITE(13396)); t20730; });
} else {
(void)({ const bool t20731 = true; set(d_12682, NM(939), Value(t20731), SITE(13397)); t20731; });
}
(void)({ const Value t20732 = S37_12681; ({ const Value t20733[] = {TX(1187), Value((-30.0)), d_12682, Value(0.4)}; invoke(t20732, NM(870), SITE(13398), t20733, uint32_t(4)); }); });
Value secs_12684 = ({ const Value t20734 = S37_12681; ({ const Value t20735[] = {Value(2.2), Value(5.0)}; invoke(t20734, NM(86), SITE(13399), t20735, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20736 = S37_12681; ({ const Value t20737[] = {Value((num(secs_12684) * 0.4))}; invoke(t20736, NM(822), SITE(13400), t20737, uint32_t(1)); }); })});
(void)({ const Value t20738 = S37_12681; ({ const Value t20739[] = {TX(976), Value(({ Value t20740 = get(d_12682, NM(0), SITE(13401)); (num(t20740) - (num(get(d_12682, NM(85), SITE(13402))) * 0.3)); })), add(get(d_12682, NM(74), SITE(13403)), Value(0.05)), Value(90.0), made(SHAPE(184), {({ const Value t20741 = S37_12681; ({ const Value t20742[] = {Value(0.18), Value(0.4)}; invoke(t20741, NM(86), SITE(13404), t20742, uint32_t(2)); }); })})}; invoke(t20738, NM(901), SITE(13405), t20739, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t20743 = S37_12681; ({ const Value t20744[] = {Value((num(secs_12684) * 0.6))}; invoke(t20743, NM(822), SITE(13406), t20744, uint32_t(1)); }); })});
(void)({ const double t20745 = 0.0; set(d_12682, NM(728), Value(t20745), SITE(13407)); t20745; });
(void)({ const bool t20746 = false; set(d_12682, NM(939), Value(t20746), SITE(13408)); t20746; });
(void)({ const bool t20747 = false; set(d_12682, NM(891), Value(t20747), SITE(13409)); t20747; });
co_return undefined;
}
Value w1298(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1298(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// hit2 33466
Value f1402(Value X_13038, Value Z5_13039, Value L2_13026, Value a2_13027, Value sit2_13030, Value w_13031, Value d_13032) { Globals& G = *now_; 
Value h4_13040 = ({ const Value t22420[] = {L2_13026, a2_13027, X_13038, Z5_13039, made(SHAPE(266), {Value(true)})}; call(G.touch_5361, undefined, t22420, uint32_t(5)); });
return (truthy(h4_13040) ? (truthy(({ const Value t22421 = sit2_13030; !truthy(t22421) ? t22421 : Value((equal(get(h4_13040, NM(18), SITE(14521)), TX(1316)) || equal(get(h4_13040, NM(18), SITE(14522)), TX(644)))); })) ? null : h4_13040) : (truthy(({ const Value t22422[] = {L2_13026, X_13038, Z5_13039, Value((num(w_13031) * 0.8)), Value((num(d_13032) * 0.5))}; call(G.deepIn_969, undefined, t22422, uint32_t(5)); })) ? made(SHAPE(43), {TX(1322)}) : null));
}
// function 36655
Value w1450(const Call& c) { (void)c;     Value p_13372 = c[0]; 
return element(p_13372, 0.0);
}
// line8 38306
Value f1491(double dy_13827, Value c2_13816, Value l_13822, Value n3_13824) { 
(void)({ const Value t24227 = c2_13816; invoke(t24227, NM(132), SITE(15901), nullptr, uint32_t(0)); });
(void)({ const Value t24228 = c2_13816; ({ const Value t24229[] = {element(element(l_13822, 0.0), 0.0), add(element(element(l_13822, 0.0), 1.0), Value(dy_13827))}; invoke(t24228, NM(139), SITE(15902), t24229, uint32_t(2)); }); });
{ double i_13828 = 1.0;
for (; ({ double t24231 = i_13828; (t24231 < (num(n3_13824) - 1.0)); }); (i_13828 = (i_13828 + 1.0))) {
(void)({ const Value t24232 = c2_13816; ({ const Value t24233[] = {element(element(l_13822, i_13828), 0.0), add(element(element(l_13822, i_13828), 1.0), Value(dy_13827)), Value((num(({ Value t24234 = element(element(l_13822, i_13828), 0.0); add(t24234, element(element(l_13822, (i_13828 + 1.0)), 0.0)); })) / 2.0)), Value(((num(({ Value t24235 = element(element(l_13822, i_13828), 1.0); add(t24235, element(element(l_13822, (i_13828 + 1.0)), 1.0)); })) / 2.0) + dy_13827))}; invoke(t24232, NM(322), SITE(15903), t24233, uint32_t(4)); }); });
} }
(void)({ const Value t24236 = c2_13816; ({ const Value t24237[] = {element(element(l_13822, (num(n3_13824) - 1.0)), 0.0), add(element(element(l_13822, (num(n3_13824) - 1.0)), 1.0), Value(dy_13827))}; invoke(t24236, NM(138), SITE(15904), t24237, uint32_t(2)); }); });
return undefined;
}
// function 40826
Value w1508(const Call& c) { Globals& G = *now_; (void)c;     Value t_13976 = c[0]; 
const Value t24496 = listOf(({ const Value t24495[] = {t_13976}; call(G.num3_1100, undefined, t24495, uint32_t(1)); })); Value at11_13977 = element(t24496, 0.0); Value wi_13978 = element(t24496, 1.0); Value wo2_13979 = element(t24496, 2.0); Value t24497 = element(t24496, 3.0); if (t24497.undef()) t24497 = Value(0.0); Value lean5_13980 = t24497; Value t24498 = element(t24496, 4.0); if (t24498.undef()) t24498 = Value(0.0); Value lin_13981 = t24498; Value t24499 = element(t24496, 5.0); if (t24499.undef()) t24499 = Value(0.0); Value rk_13982 = t24499; Value t24500 = element(t24496, 6.0); if (t24500.undef()) t24500 = Value(0.0); Value mid6_13983 = t24500; Value t24501 = element(t24496, 7.0); if (t24501.undef()) t24501 = Value(0.0); Value wk_13984 = t24501;
return made(SHAPE(288), {at11_13977, wi_13978, wo2_13979, lean5_13980, lin_13981, rk_13982, mid6_13983, wk_13984});
}
// function 41320
Value w1562(const Call& c) { Globals& G = *now_; (void)c;   const Value ctx_14255 = c.fn->held_()[0]; const Value topL_14286 = c.fn->held_()[1]; const Value footL_14287 = c.fn->held_()[2]; const Value fill_14275 = c.fn->held_()[3]; const Value pale2_14278 = c.fn->held_()[4]; const Value lum2_14276 = c.fn->held_()[5];   
Value g_14330 = ({ const Value t25260 = ctx_14255; ({ const Value t25261[] = {Value(0.0), topL_14286, Value(0.0), footL_14287}; invoke(t25260, NM(225), SITE(16671), t25261, uint32_t(4)); }); }); Value own8_14331 = ({ const Value t25262[] = {fill_14275, pale2_14278, Value(0.1)}; call(G.mix4_1122, undefined, t25262, uint32_t(3)); });
(void)({ const Value t25263 = listed({Value(0.0), Value(0.45), Value(1.0)}); ({ const Value t25264[] = {Value(function(w1563, "", 2, {g_14330, lum2_14276, fill_14275, pale2_14278, own8_14331}, 2))}; invoke(t25263, NM(12), SITE(16672), t25264, uint32_t(1)); }); });
return g_14330;
}
// lay2 41355
Value f1572(Value m3_14357, double f3_14358, Value ctx_14255, Value base9_14283, Value o_14260, Value P14_14272, Value sun_14277, Value lum2_14276) { Globals& G = *now_; 
(void)({ const Value t25322 = ctx_14255; invoke(t25322, NM(54), SITE(16698), nullptr, uint32_t(0)); });
(void)({ const Value t25323 = TX(1475); set(ctx_14255, NM(1077), t25323, SITE(16699)); t25323; });
(void)({ const Value t25324 = ctx_14255; ({ const Value t25325[] = {Value(1.0), Value((-1.0))}; invoke(t25324, NM(128), SITE(16700), t25325, uint32_t(2)); }); });
(void)({ const double t25326 = (num(base9_14283) * f3_14358); set(ctx_14255, NM(151), Value(t25326), SITE(16701)); t25326; });
(void)({ const Value t25327 = ctx_14255; ({ const Value t25328[] = {(truthy(({ const Value t25331 = get(o_14260, NM(1003), SITE(16705)); !truthy(t25331) ? t25331 : Value(!truthy(get(P14_14272, NM(1076), SITE(16706)))); })) ? ({ const Value t25329[] = {get(m3_14357, NM(281), SITE(16702)), ({ const Value t25330[] = {get(P14_14272, NM(99), SITE(16703)), TX(1476), Value(0.86)}; call(G.mix4_1122, undefined, t25330, uint32_t(3)); })}; call(G.tinted_1108, undefined, t25329, uint32_t(2)); }) : get(m3_14357, NM(281), SITE(16704))), get(m3_14357, NM(0), SITE(16707)), Value((-num(get(m3_14357, NM(33), SITE(16708))))), get(m3_14357, NM(32), SITE(16709)), get(m3_14357, NM(155), SITE(16710))}; invoke(t25327, NM(152), SITE(16711), t25328, uint32_t(5)); }); });
(void)({ const double t25335 = ({ double t25334 = ({ double t25333 = (num(base9_14283) * f3_14358); (t25333 * Jmin(1.0, (num(({ const Value t25332[] = {sun_14277}; call(G.lumOf_1130, undefined, t25332, uint32_t(1)); })) * 1.05))); }); (t25334 * (truthy(get(P14_14272, NM(1076), SITE(16712))) ? 0.45 : 1.0)); }); set(ctx_14255, NM(151), Value(t25335), SITE(16713)); t25335; });
(void)({ const Value t25336 = ctx_14255; ({ const Value t25337[] = {(truthy(({ const Value t25342 = ({ const Value t25341 = ({ const Value t25340 = get(o_14260, NM(1003), SITE(16717)); !truthy(t25340) ? t25340 : Value(less(lum2_14276, Value(0.06), 3)); }); !truthy(t25341) ? t25341 : Value(less(lum2_14276, Value(0.8), 0)); }); !truthy(t25342) ? t25342 : Value(!truthy(get(P14_14272, NM(1010), SITE(16718)))); })) ? ({ const Value t25338[] = {get(m3_14357, NM(233), SITE(16714)), ({ const Value t25339[] = {get(P14_14272, NM(99), SITE(16715))}; call(G.vivid_1128, undefined, t25339, uint32_t(1)); })}; call(G.tinted_1108, undefined, t25338, uint32_t(2)); }) : get(m3_14357, NM(233), SITE(16716))), get(m3_14357, NM(0), SITE(16719)), Value((-num(get(m3_14357, NM(33), SITE(16720))))), get(m3_14357, NM(32), SITE(16721)), get(m3_14357, NM(155), SITE(16722))}; invoke(t25336, NM(152), SITE(16723), t25337, uint32_t(5)); }); });
if (truthy(get(m3_14357, NM(995), SITE(16724)))) {
(void)({ const Value t25343 = ctx_14255; ({ const Value t25344[] = {get(m3_14357, NM(995), SITE(16725)), get(m3_14357, NM(0), SITE(16726)), Value((-num(get(m3_14357, NM(33), SITE(16727))))), get(m3_14357, NM(32), SITE(16728)), get(m3_14357, NM(155), SITE(16729))}; invoke(t25343, NM(152), SITE(16730), t25344, uint32_t(5)); }); });
}
(void)({ const Value t25345 = ctx_14255; invoke(t25345, NM(61), SITE(16731), nullptr, uint32_t(0)); });
return undefined;
}
// polish 41671
Value f1586(double turn4_14439, double bright2_14440, Value ctx_14255) { Globals& G = *now_; 
Value g_14441 = ({ const Value t25706 = ctx_14255; ({ const Value t25707[] = {Value(turn4_14439), Value(0.0), Value(0.0)}; invoke(t25706, NM(1088), SITE(17055), t25707, uint32_t(3)); }); }); double a3_14442 = (0.18 + (0.42 * bright2_14440));
{ double n3_14443 = 0.0;
for (; (n3_14443 <= 12.0); (n3_14443 = (n3_14443 + 1.0))) {
{
double v_14444 = ({ double t25711 = (std::cos(((({ double t25709 = (n3_14443 / 12.0); (t25709 * G.TAU21_1091); }) * 2.0) - 2.2)) * 0.75); (t25711 + (0.25 * std::cos((({ double t25710 = (n3_14443 / 12.0); (t25710 * G.TAU21_1091); }) - 1.6)))); });
(void)({ const Value t25712 = g_14441; ({ const Value t25713[] = {Value((n3_14443 / 12.0)), ((v_14444 > 0.0) ? glue({TX(1506), ({ const Value t25714 = Value((v_14444 * a3_14442)); ({ const Value t25715[] = {Value(3.0)}; invoke(t25714, NM(145), SITE(17056), t25715, uint32_t(1)); }); }), TX(74)}) : glue({TX(1507), ({ const Value t25716 = Value(((-v_14444) * 0.55)); ({ const Value t25717[] = {Value(3.0)}; invoke(t25716, NM(145), SITE(17057), t25717, uint32_t(1)); }); }), TX(74)}))}; invoke(t25712, NM(226), SITE(17058), t25713, uint32_t(2)); }); });
}
} }
return g_14441;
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
// ribs3 50836
Value f1907(double n3_17639, Value z_17640, double dx_17641, double i0_17642, double N8_17643, Value x02_17644, Value col_17645, Box* c2_17093, Box* Y_17245, Box* SP_17188, Box* B8_17246, Value world_17095, Box* airy2_17184, Box* L2_17146, Value st4_17096, Box* here3_17117) { Globals& G = *now_; 
(void)({ const Value t32641 = c2_17093->v; invoke(t32641, NM(132), SITE(21186), nullptr, uint32_t(0)); });
{ Box* i_17646 = box(Value(2.0));
for (bool t32642 = false;; t32642 = true) { if (t32642) { i_17646 = box(i_17646->v); (i_17646->v = Value((num(i_17646->v) + 1.0)));
 } if (!less(i_17646->v, Value((N8_17643 - 2.0)), 0)) break;
{
double up6_17647 = ({ Value t32643 = element(Y_17245->v, i_17646->v); (num(t32643) - num(element(Y_17245->v, (num(i_17646->v) - 1.0)))); }); double dn_17648 = ({ Value t32644 = element(Y_17245->v, add(i_17646->v, Value(1.0))); (num(t32644) - num(element(Y_17245->v, i_17646->v))); });
if ((((up6_17647 < (-0.6)) && (dn_17648 > 0.2)) || ((up6_17647 < (-1.5)) && (dn_17648 > (-0.5))))) {
{
Value X_17649 = add(x02_17644, Value(({ Value t32645 = i_17646->v; (num(t32645) * num(SP_17188->v)); }))); double j_17650 = num(add(Value(i0_17642), i_17646->v)); double l_17651 = ({ Value t32649 = ({ const Value t32646[] = {Value((({ Value t32647 = element(B8_17246->v, i_17646->v); (num(t32647) - num(element(Y_17245->v, i_17646->v))); }) * 0.5)), Value(8.0), Value(70.0)}; call(G.clamp_25, undefined, t32646, uint32_t(3)); }); (num(t32649) * (0.5 + (0.7 * num(({ const Value t32648[] = {get(world_17095, NM(72), SITE(21187)), Value(733.0), Value(j_17650), Value(n3_17639)}; call(G.hash_29, undefined, t32648, uint32_t(4)); }))))); });
double e_17652 = (0.7 + (0.6 * num(({ const Value t32650[] = {get(world_17095, NM(72), SITE(21188)), Value(734.0), Value(j_17650), Value(n3_17639)}; call(G.hash_29, undefined, t32650, uint32_t(4)); }))));

(void)({ const Value t32651 = c2_17093->v; ({ const Value t32652[] = {X_17649, element(Y_17245->v, i_17646->v)}; invoke(t32651, NM(139), SITE(21189), t32652, uint32_t(2)); }); });
(void)f1908(0.1, (0.34 * e_17652), X_17649, l_17651, x02_17644, SP_17188, N8_17643, c2_17093, Y_17245, i_17646);
(void)f1908(0.05, 0.52, X_17649, l_17651, x02_17644, SP_17188, N8_17643, c2_17093, Y_17245, i_17646);
(void)f1908(0.19, 1.0, X_17649, l_17651, x02_17644, SP_17188, N8_17643, c2_17093, Y_17245, i_17646);
(void)f1908(0.23, (0.62 * e_17652), X_17649, l_17651, x02_17644, SP_17188, N8_17643, c2_17093, Y_17245, i_17646);
(void)f1908(0.33, 0.74, X_17649, l_17651, x02_17644, SP_17188, N8_17643, c2_17093, Y_17245, i_17646);
(void)f1908(0.34, 0.45, X_17649, l_17651, x02_17644, SP_17188, N8_17643, c2_17093, Y_17245, i_17646);
(void)f1908(0.5, (0.52 * e_17652), X_17649, l_17651, x02_17644, SP_17188, N8_17643, c2_17093, Y_17245, i_17646);
double m3_17654 = num(i_17646->v);
while (((m3_17654 < (N8_17643 - 1.0)) && ({ Value t32654 = add(x02_17644, Value(({ double t32653 = m3_17654; (t32653 * num(SP_17188->v)); }))); less(t32654, add(X_17649, Value((l_17651 * 0.45))), 0); }))) {
(m3_17654 = (m3_17654 + 1.0));
}
(void)({ const Value t32655 = c2_17093->v; ({ const Value t32656[] = {add(x02_17644, Value(({ double t32657 = m3_17654; (t32657 * num(SP_17188->v)); }))), Value(({ Value t32658 = element(Y_17245->v, m3_17654); Jmax(num(t32658), num(element(Y_17245->v, i_17646->v))); }))}; invoke(t32655, NM(138), SITE(21190), t32656, uint32_t(2)); }); });
(void)({ const Value t32659 = c2_17093->v; invoke(t32659, NM(137), SITE(21191), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ Value t32664 = c2_17093->v; ({ const Value t32663 = ({ const Value t32660[] = {({ const Value t32661[] = {col_17645, G.BLACK6_1389, Value(0.5)}; call(G.mixc_1313, undefined, t32661, uint32_t(3)); }), Value(({ double t32662 = (0.17 * (1.0 - f2112(z_17640, st4_17096, here3_17117))); (t32662 * (0.35 + (0.65 * num(get(L2_17146->v, NM(223), SITE(21192)))))); }))}; call(G.css_1312, undefined, t32660, uint32_t(2)); }); set(t32664, NM(49), t32663, SITE(21193)); t32663; }); });
(void)({ const Value t32665 = c2_17093->v; invoke(t32665, NM(134), SITE(21194), nullptr, uint32_t(0)); });
return undefined;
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
// up6 52719
double f2038(double X_18619, Value a2_18599, Value b_18600, Value world_17095) { Globals& G = *now_; 
return ({ double t35543 = (8.0 + (({ double t35541 = (X_18619 - num(a2_18599)); Jmin(t35541, (num(b_18600) - X_18619)); }) * 1.15)); (t35543 + (2.2 * num(({ const Value t35542[] = {get(world_17095, NM(72), SITE(22828)), Value(670.0), Value((X_18619 / 9.0))}; call(G.noise_30, undefined, t35542, uint32_t(3)); })))); });
}
// touch2 53130
Value f2066(Value X_18816, Value x_18817, Value aside5_18818, Box* inTunnel_17203, Box* L2_17146, Box* facing_17133, Box* sunX_17131, Box* w_17098, Box* near11_17229, Value world_17095) { Globals& G = *now_; if (missing(aside5_18818)) aside5_18818 = Value(0.0); 
if (truthy(inTunnel_17203->v)) {
return ({ const Value t36093[] = {Value(0.0), Value(1.0), Value(0.45), TX(1703)}; call(G.from_533, undefined, t36093, uint32_t(4)); });
}
Value best2_18819 = ((less(get(L2_17146->v, NM(1288), SITE(23180)), Value(0.05), 1) && less(facing_17133->v, Value(0.05), 1)) ? ({ const Value t36094[] = {({ const Value t36095[] = {Value(({ double t36096 = (num(sunX_17131->v) - num(x_18817)); (t36096 / (num(w_17098->v) * 0.3)); })), Value((-1.6)), Value(1.6)}; call(G.clamp_25, undefined, t36095, uint32_t(3)); }), Value(0.6), Value(((0.8 * num(get(L2_17146->v, NM(1288), SITE(23178)))) * num(facing_17133->v))), ({ const Value t36097[] = {get(L2_17146->v, NM(207), SITE(23179))}; call(G.hexOf2_1374, undefined, t36097, uint32_t(1)); })}; call(G.from_533, undefined, t36094, uint32_t(4)); }) : null);
for (Walk t36098(near11_17229->v); t36098.next();) { Value t_18820 = t36098.now();
if ((((equal(get(t_18820, NM(9), SITE(23181)), TX(97)) && !truthy(get(t_18820, NM(1115), SITE(23182)))) && less(X_18816, get(t_18820, NM(81), SITE(23183)), 1)) && less(X_18816, get(t_18820, NM(82), SITE(23184)), 0))) {
{
double N8_18821 = Jround((num(X_18816) / 35.0)); Value on13_18822 = ((less(Value((N8_18821 * 35.0)), add(get(t_18820, NM(81), SITE(23186)), Value(20.0)), 1) && ((N8_18821 * 35.0) < (num(get(t_18820, NM(82), SITE(23187))) - 20.0))) ? ({ const Value t36099[] = {L2_17146->v, ({ const Value t36100[] = {get(world_17095, NM(72), SITE(23185)), Value(1400.0), Value(N8_18821)}; call(G.hash_29, undefined, t36100, uint32_t(3)); })}; call(G.street_1351, undefined, t36099, uint32_t(2)); }) : Value(0.0)); double d_18823 = ((N8_18821 * 35.0) - num(X_18816)); double k2_18824 = ({ double t36103 = ({ double t36101 = (0.8 * num(on13_18822)); (t36101 * num(get(L2_17146->v, NM(179), SITE(23188)))); }); (t36103 * (1.0 - num(({ const Value t36102[] = {Value(std::fabs(d_18823)), Value(5.0), Value(17.0)}; call(G.ease_28, undefined, t36102, uint32_t(3)); })))); });
if (less(Value(k2_18824), ({ const Value t36107 = ({ Value t36105; t36105 = ({ const Value t36106 = best2_18819; if (t36106.none()) goto L36104; get(t36106, NM(107), SITE(23189)); }); L36104: t36105; }); truthy(t36107) ? t36107 : Value(0.04); }), 1)) {
(void)(best2_18819 = ({ const Value t36108[] = {Value(d_18823), Value(7.0), Value(k2_18824), ({ const Value t36109[] = {G.WARM7_1385}; call(G.hexOf2_1374, undefined, t36109, uint32_t(1)); })}; call(G.from_533, undefined, t36108, uint32_t(4)); }));
}
}
}
}
if ((less(aside5_18818, Value(2.0), 1) && less(get(L2_17146->v, NM(179), SITE(23190)), Value(0.05), 1))) {
{
for (Walk t36110(near11_17229->v); t36110.next();) { Value t_18825 = t36110.now();
if (equal(get(t_18825, NM(9), SITE(23191)), TX(17))) {
{
double k2_18826 = ({ double t36114 = ({ double t36112 = (0.75 * num(get(L2_17146->v, NM(179), SITE(23192)))); (t36112 * num(({ const Value t36111[] = {aside5_18818, Value(2.0), Value(9.0)}; call(G.ease_28, undefined, t36111, uint32_t(3)); }))); }); (t36114 * (1.0 - num(({ const Value t36113[] = {Value(std::fabs((num(X_18816) - num(get(t_18825, NM(81), SITE(23193)))))), Value(14.0), Value(30.0)}; call(G.ease_28, undefined, t36113, uint32_t(3)); })))); });
if (less(Value(k2_18826), ({ const Value t36118 = ({ Value t36116; t36116 = ({ const Value t36117 = best2_18819; if (t36117.none()) goto L36115; get(t36117, NM(107), SITE(23194)); }); L36115: t36116; }); truthy(t36118) ? t36118 : Value(0.04); }), 1)) {
(void)(best2_18819 = ({ const Value t36119[] = {Value((num(get(t_18825, NM(81), SITE(23195))) - num(X_18816))), Value(9.0), Value(k2_18826), TX(1704)}; call(G.from_533, undefined, t36119, uint32_t(4)); }));
}
}
}
}
}
}
return best2_18819;
}
// function 53182
Value w2078(const Call& c) { (void)c;   Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_18832 = c.fn->held_()[1]; Box* carX_17120 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value X_18868 = c[0]; 
return f2094(X_18868, z_18832, carX_17120, s2_17116, f3_17114, dz_17106);
}
// function 49907
Value w2119(const Call& c) { (void)c;   Box* moves_19111 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value q2_19115 = c.fn->held_()[1];  Value a2_19116 = restArgs(c, 0); 
(void)(moves_19111->v = Value(true));
return ({ Arr* t36737 = array(1); spread(t36737, a2_19116); const Value t36737r = call(q2_19115, undefined, t36737->a, uint32_t(t36737->n)); keep(t36737); t36737r; });
}
// function 55309
Value w2234(const Call& c) { (void)c;     Value q2_19744 = c[0]; 
return Value(equal(get(q2_19744, NM(9), SITE(24290)), TX(97)));
}
// function 57104
Value w2289(const Call& c) { (void)c;   const Value c2_20063 = c.fn->held_()[0]; const double d_20081 = num(c.fn->held_()[1]);  Value p_20082 = c[0]; Value i_20083 = c[1]; 
return ({ const Value t38410 = c2_20063; const Value t38411 = element(t38410, (truthy(i_20083) ? TX(87) : TX(88))); ({ const Value t38412[] = {element(p_20082, 0.0), Value((num(element(p_20082, 1.0)) - d_20081))}; call(t38411, t38410, t38412, uint32_t(2)); }); });
}
// function 57112
Value w2290(const Call& c) { (void)c;   const Value c2_20063 = c.fn->held_()[0];  Value p_20085 = c[0]; Value i_20086 = c[1]; 
return ({ const Value t38413 = c2_20063; const Value t38414 = element(t38413, (truthy(i_20086) ? TX(87) : TX(88))); ({ const Value t38415[] = {element(p_20085, 0.0), element(p_20085, 1.0)}; call(t38414, t38413, t38415, uint32_t(2)); }); });
}
// block 58113
Value f2293(Value sd_20121, double b_20122) { Globals& G = *now_; 
Value key7_20123 = add(add(sd_20121, TX(183)), Value(b_20122));
if (truthy(({ const Value t38473 = G.blocks2_1617; ({ const Value t38474[] = {key7_20123}; invoke(t38473, NM(10), SITE(24754), t38474, uint32_t(1)); }); }))) {
return ({ const Value t38475 = G.blocks2_1617; ({ const Value t38476[] = {key7_20123}; invoke(t38475, NM(147), SITE(24755), t38476, uint32_t(1)); }); });
}
if (less(get(G.blocks2_1617, NM(148), SITE(24756)), Value(60.0), 1)) {
(void)({ const Value t38477 = G.blocks2_1617; invoke(t38477, NM(149), SITE(24757), nullptr, uint32_t(0)); });
}
Value l_20125 = Value(array()); double e_20126 = double(i32((num(f2294(17.0, sd_20121, b_20122)) * 3.0)) | i32(0.0));
(void)({ const double t38478 = (less(f2294(16.0, sd_20121, b_20122), Value(0.5), 0) ? 0.0 : 1.0); put(l_20125, Value(0.0), Value(t38478)); t38478; });
(void)({ const double t38479 = (1.0 - num(element(l_20125, 0.0))); put(l_20125, Value(1.0), Value(t38479)); t38479; });
(void)({ const double t38480 = (2.0 + e_20126); put(l_20125, Value(14.0), Value(t38480)); t38480; });
(void)({ const double t38481 = (2.0 + Jmod(((e_20126 + 1.0) + double(i32((num(f2294(18.0, sd_20121, b_20122)) * 2.0)) | i32(0.0))), 3.0)); put(l_20125, Value(15.0), Value(t38481)); t38481; });
{ Box* i_20128 = box(Value(2.0));
for (bool t38482 = false;; t38482 = true) { if (t38482) { i_20128 = box(i_20128->v); (i_20128->v = Value((num(i_20128->v) + 1.0)));
 } if (!less(i_20128->v, Value(14.0), 0)) break;
{
Value k_20129 = Value(0.0);
{ double n3_20130 = 0.0;
for (; (n3_20130 < 12.0); (n3_20130 = (n3_20130 + 1.0))) {
{
(void)(k_20129 = ({ Value t38485 = G.SHARE_1616; element(t38485, double(i32((num(f2294(({ double t38484 = (num(i_20128->v) * 1.0); (t38484 + (n3_20130 * 3.1)); }), sd_20121, b_20122)) * 16.0)) | i32(0.0))); }));
if ((((({ Value t38486 = k_20129; !equal(t38486, element(l_20125, (num(i_20128->v) - 1.0))); }) && ({ Value t38487 = k_20129; !equal(t38487, element(l_20125, (num(i_20128->v) - 2.0))); })) && ({ Value t38488 = k_20129; !equal(t38488, element(l_20125, add(i_20128->v, Value(1.0)))); })) && ({ Value t38489 = k_20129; !equal(t38489, element(l_20125, add(i_20128->v, Value(2.0)))); }))) {
break;
}
(void)(k_20129 = ({ const Value t38492 = ({ const Value t38490 = listed({Value(3.0), Value(0.0), Value(2.0), Value(1.0)}); ({ const Value t38491[] = {Value(function(w2295, "", 1, {l_20125, Value(reinterpret_cast<uint64_t>(i_20128), 0)}, 2))}; invoke(t38490, NM(326), SITE(24758), t38491, uint32_t(1)); }); }); !t38492.none() ? t38492 : Value(6.0); }));
}
} }
(void)({ Value t38494 = i_20128->v; ({ const Value t38493 = k_20129; put(l_20125, t38494, t38493); t38493; }); });
}
} }
(void)({ const Value t38495 = G.blocks2_1617; ({ const Value t38496[] = {key7_20123, l_20125}; invoke(t38495, NM(150), SITE(24759), t38496, uint32_t(2)); }); });
return l_20125;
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
// function 64466
Value w2447(const Call& c) { (void)c;   const Value x_21150 = c.fn->held_()[0]; const Value H5_21157 = c.fn->held_()[1]; const double e_21158 = num(c.fn->held_()[2]); const double y_21159 = num(c.fn->held_()[3]); const Value h4_21152 = c.fn->held_()[4];  Value a2_21167 = c[0]; 
return listed({listed({add(x_21150, Value((num(a2_21167) * 0.12))), Value((num(H5_21157) - 0.1))}), listed({add(x_21150, Value(((num(a2_21167) * e_21158) * 0.6))), Value((y_21159 + ((num(H5_21157) - num(h4_21152)) * 0.34)))}), listed({add(x_21150, Value((num(a2_21167) * e_21158))), Value(y_21159)})});
}
// word3 67110
Value f2533(Value t_21861, double x_21862, double y_21863, double h4_21864, Value on13_21865, double ww_21866, Value P14_21841, Value K_21840, Value L2_21848) { Globals& G = *now_; 
return ({ const Value t42199 = P14_21841; ({ const Value t42200[] = {t_21861, Value(x_21862), Value(y_21863), Value(Jmin(h4_21864, ((ww_21866 / num(lengthOf(t_21861, SITE(27021)))) * 1.7))), ({ const Value t42201 = K_21840; ({ const Value t42202[] = {(f2532(on13_21865) ? ({ const Value t42203 = K_21840; ({ const Value t42204[] = {G.WHITE11_1876, G.WARM10_1875, Value((0.2 * num(get(L2_21848, NM(179), SITE(27022)))))}; invoke(t42203, NM(189), SITE(27023), t42204, uint32_t(3)); }); }) : listed({Value(48.0), Value(38.0), Value(40.0)})), Value(0.92)}; invoke(t42201, NM(188), SITE(27024), t42202, uint32_t(2)); }); })}; invoke(t42199, NM(60), SITE(27025), t42200, uint32_t(5)); }); });
}
// r 67219
Value f2546(Value e_21917, Value world_21904, Value n3_21903, Box* i_21912) { Globals& G = *now_; 
return ({ const Value t42283[] = {get(world_21904, NM(72), SITE(27081)), add(Value((2780.0 + (num(n3_21903) * 31.0))), e_21917), i_21912->v}; call(G.hash_29, undefined, t42283, uint32_t(3)); });
}
Value w2546(const Call& c) { (void)c; const Value world_21904 = c.fn->held_()[0]; const Value n3_21903 = c.fn->held_()[1]; Box* i_21912 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2546(c[0], world_21904, n3_21903, i_21912)); }
// function 68018
Value w2602(const Call& c) { (void)c;   const Value c2_22310 = c.fn->held_()[0];  Value p_22342 = c[0]; Value i_22343 = c[1]; 
return ({ const Value t43130 = c2_22310; const Value t43131 = element(t43130, (truthy(i_22343) ? TX(87) : TX(88))); ({ const Value t43132[] = {element(p_22342, 0.0), Value((num(element(p_22342, 1.0)) - 0.5))}; call(t43131, t43130, t43132, uint32_t(2)); }); });
}
// skyline3 70103
Value f2648(Value K_22799, Value z_22800, Value i0_22801, Value N8_22802, Value x02_22803, Value dx_22804, Value SP_22805, Value Y_22806) { Globals& G = *now_; 
const Value t44148 = K_22799; needObject(t44148); Value c2_22807 = get(t44148, NM(99), SITE(28201)); Value L2_22808 = get(t44148, NM(190), SITE(28202)); Value css11_22809 = get(t44148, NM(188), SITE(28203)); Value mixc12_22810 = get(t44148, NM(189), SITE(28204)); Value tone3_22811 = get(t44148, NM(248), SITE(28205)); Value sd_22812 = get(get(K_22799, NM(90), SITE(28206)), NM(72), SITE(28207)); double G14_22813 = (less(z_22800, Value(1500.0), 1) ? 46.0 : (less(z_22800, Value(600.0), 1) ? 44.0 : 40.0)); double m3_22814 = ({ Value t44149 = get(K_22799, NM(154), SITE(28208)); (num(t44149) / num(add(z_22800, get(K_22799, NM(249), SITE(28209))))); }); Value q0_22815 = ({ const Value t44150 = listed({listed({Value(176.0), Value(178.0), Value(176.0)}), listed({Value(150.0), Value(166.0), Value(178.0)}), listed({Value(198.0), Value(184.0), Value(160.0)}), listed({Value(140.0), Value(148.0), Value(158.0)})}); ({ const Value t44151[] = {Value(function(w2649, "", 1, {css11_22809, mixc12_22810, tone3_22811, z_22800, L2_22808}, 2))}; invoke(t44150, NM(41), SITE(28210), t44151, uint32_t(1)); }); }); Value ink_22816 = ({ const Value t44152[] = {get(K_22799, NM(195), SITE(28211)), Value((0.4 * (1.0 - num(({ const Value t44153 = K_22799; ({ const Value t44154[] = {z_22800}; invoke(t44153, NM(256), SITE(28212), t44154, uint32_t(1)); }); })))))}; call(css11_22809, undefined, t44152, uint32_t(2)); });
(void)({ const double t44155 = 0.7; set(c2_22807, NM(135), Value(t44155), SITE(28213)); t44155; });
{ Box* i_22818 = box(Value((std::floor(((num(i0_22801) * num(dx_22804)) / G14_22813)) - 1.0)));
for (bool t44156 = false;; t44156 = true) { if (t44156) { i_22818 = box(i_22818->v); (i_22818->v = Value((num(i_22818->v) + 1.0)));
 } if (!({ Value t44157 = i_22818->v; less(t44157, Value((std::ceil(((num(add(i0_22801, N8_22802)) * num(dx_22804)) / G14_22813)) + 1.0)), 2); })) break;
{
double X_22820 = (num(i_22818->v) * G14_22813); double on13_22821 = ({ Value t44162 = ({ const Value t44158 = get(K_22799, NM(90), SITE(28214)); ({ const Value t44159[] = {Value(X_22820), Value(function(w2651, "", 1, {}, 2))}; invoke(t44158, NM(266), SITE(28215), t44159, uint32_t(2)); }); }); (num(t44162) * (0.35 + (0.65 * num(({ const Value t44160[] = {({ const Value t44161[] = {sd_22812, add(Value(2341.0), z_22800), Value((X_22820 / 900.0))}; call(G.noise_30, undefined, t44161, uint32_t(3)); }), Value((-0.5)), Value(0.2)}; call(G.ease_28, undefined, t44160, uint32_t(3)); }))))); });
if (((on13_22821 < 0.12) || less(f2650(0.0, sd_22812, z_22800, i_22818), Value(0.82), 1))) {
continue;
}
double h4_22822 = (({ double t44164 = (16.0 + (40.0 * num(f2650(1.0, sd_22812, z_22800, i_22818)))); (t44164 + ({ double t44163 = (less(z_22800, Value(600.0), 1) ? 190.0 : 70.0); (t44163 * Jpow(num(f2650(2.0, sd_22812, z_22800, i_22818)), 4.0)); })); }) * on13_22821); double w_22823 = (16.0 + (18.0 * num(f2650(3.0, sd_22812, z_22800, i_22818)))); Value x_22824 = ({ const Value t44165 = K_22799; ({ const Value t44166[] = {Value(X_22820), z_22800}; invoke(t44165, NM(260), SITE(28216), t44166, uint32_t(2)); }); }); Value y_22825 = add(element(Y_22806, ({ const Value t44167[] = {Value(Jround(((num(x_22824) - num(x02_22803)) / num(SP_22805)))), Value(0.0), Value((num(N8_22802) - 1.0))}; call(G.clamp_25, undefined, t44167, uint32_t(3)); })), Value(2.0));
if ((((less(x_22824, get(K_22799, NM(264), SITE(28217)), 1) || ({ Value t44168 = add(x_22824, Value((w_22823 * m3_22814))); less(t44168, get(get(K_22799, NM(204), SITE(28218)), NM(0), SITE(28219)), 0); })) || ((h4_22822 * m3_22814) < 2.0)) || (less(({ const Value t44169 = get(K_22799, NM(62), SITE(28220)); ({ const Value t44170[] = {Value(X_22820), z_22800}; invoke(t44169, NM(6), SITE(28221), t44170, uint32_t(2)); }); }), Value(1.0), 0) && less(({ const Value t44171 = get(K_22799, NM(90), SITE(28222)); ({ const Value t44172[] = {Value(X_22820)}; invoke(t44171, NM(338), SITE(28223), t44172, uint32_t(1)); }); }), Value(1.5), 1)))) {
continue;
}
(void)({ const Value t44173[] = {K_22799, glue({TX(1251), z_22800, TX(102), i_22818->v}), x_22824, y_22825, Value(m3_22814), listed({Value(((-3.0) / m3_22814)), Value((h4_22822 + (3.0 / m3_22814))), Value((w_22823 + (3.0 / m3_22814))), Value((3.0 / m3_22814))}), Value(function(w2652, "", 1, {q0_22815, y_22825, Value(h4_22822), Value(m3_22814), x_22824, Value(w_22823), ink_22816, sd_22812, Value(reinterpret_cast<uint64_t>(i_22818), 0), z_22800, L2_22808, css11_22809}, 2)), Value(function(w2653, "", 0, {}, 2))}; call(G.kept4_1368, undefined, t44173, uint32_t(8)); });
}
} }
return undefined;
}
// function 71944
Value w2711(const Call& c) { (void)c;   const Value w_23366 = c.fn->held_()[0];  Value __23383 = c[0]; Value e_23384 = c[1]; 
return listed({listed({Value((0.3 + ((num(e_23384) * (num(w_23366) - 0.6)) / 11.0))), Value(3.6)}), listed({Value((0.3 + ((num(e_23384) * (num(w_23366) - 0.6)) / 11.0))), Value(4.6)})});
}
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
// rider6 78727
Value f2837(Value K_24532, Value X_24533, Value z_24534, Value seed2_24535, double dir_24536, double w_24537, Value T4_24538, bool crouch_24539) { Globals& G = *now_; 
const Value t47851 = listOf(({ const Value t47850[] = {K_24532, X_24533, z_24534}; call(G.foot4_1958, undefined, t47850, uint32_t(3)); })); Value x_24540 = element(t47851, 0.0); Value y_24541 = element(t47851, 1.0); Value m3_24542 = element(t47851, 2.0); Value P14_24543 = ({ const Value t47852[] = {K_24532, x_24540, Value((num(y_24541) - (crouch_24539 ? ((0.06 * std::sin((w_24537 * 2.0))) * num(m3_24542)) : 0.0))), m3_24542, ({ const Value t47853 = get(T4_24538, NM(195), SITE(30182)); truthy(t47853) ? t47853 : get(T4_24538, NM(196), SITE(30183)); }), Value(dir_24536)}; call(G.pen4_1916, undefined, t47852, uint32_t(6)); }); Value f3_24544 = ({ const Value t47854 = get(T4_24538, NM(197), SITE(30184)); truthy(t47854) ? t47854 : get(T4_24538, NM(134), SITE(30185)); }); Value q2_24545 = ({ Value t47855 = G.LOUD_2251; element(t47855, Jmod(double(i32(num(seed2_24535)) & i32(1023.0)), 8.0)); });
(void)({ const Value t47856 = K_24532; ({ const Value t47857[] = {TX(958), X_24533, z_24534, made(SHAPE(434), {Value(dir_24536), Value(w_24537), Value(0.0), ({ Value t47858 = listed({TX(1945), TX(960), TX(1946), TX(1947)}); element(t47858, Jmod(double(i32(num(seed2_24535)) & i32(1023.0)), 4.0)); }), TX(1948), add(Value((num(get(K_24532, NM(94), SITE(30186))) * 2.0)), seed2_24535)})}; invoke(t47856, NM(914), SITE(30187), t47857, uint32_t(4)); }); });
(void)({ const Value t47859 = P14_24543; ({ const Value t47860[] = {listed({listed({listed({Value(0.02), Value(1.5)}), listed({Value(0.28), Value(1.24)}), listed({Value(0.14), Value(0.98)})})}), ({ const Value t47861[] = {listed({Value(236.0), Value(232.0), Value(222.0)})}; call(f3_24544, undefined, t47861, uint32_t(1)); }), Value(Jmax(1.5, (0.17 * num(m3_24542))))}; invoke(t47859, NM(205), SITE(30188), t47860, uint32_t(3)); }); });
(void)({ const Value t47862 = P14_24543; ({ const Value t47863[] = {listed({listed({listed({Value(0.18), Value(1.02)}), listed({Value(0.2), Value(0.86)})})}), ({ const Value t47864[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_24544, undefined, t47864, uint32_t(1)); }), Value(Jmax(1.4, (0.15 * num(m3_24542))))}; invoke(t47862, NM(205), SITE(30189), t47863, uint32_t(3)); }); });
(void)({ const Value t47865 = P14_24543; ({ const Value t47866[] = {(crouch_24539 ? listed({listed({Value((-0.12)), Value(1.44)}), listed({Value((-0.1)), Value(1.72)}), listed({Value(0.5), Value(1.92)}), listed({Value(0.56), Value(1.7)}), listed({Value(0.14), Value(1.4)})}) : listed({listed({Value((-0.16)), Value(1.42)}), listed({Value((-0.14)), Value(1.98)}), listed({Value(0.12), Value(2.02)}), listed({Value(0.2), Value(1.42)})})), ({ const Value t47867[] = {q2_24545}; call(f3_24544, undefined, t47867, uint32_t(1)); })}; invoke(t47865, NM(203), SITE(30190), t47866, uint32_t(2)); }); });
const Value t47868 = listOf((crouch_24539 ? listed({Value(0.66), Value(1.94)}) : listed({Value(0.02), Value(2.18)}))); Value a2_24546 = element(t47868, 0.0); Value b_24547 = element(t47868, 1.0);
(void)({ const Value t47869 = P14_24543; ({ const Value t47870[] = {a2_24546, b_24547, Value(0.13), ({ const Value t47871[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(f3_24544, undefined, t47871, uint32_t(1)); })}; invoke(t47869, NM(207), SITE(30191), t47870, uint32_t(4)); }); });
(void)({ const Value t47872 = P14_24543; ({ const Value t47873[] = {listed({listed({Value((num(a2_24546) - 0.16)), add(b_24547, Value(0.02))}), listed({Value((num(a2_24546) - 0.1)), add(b_24547, Value(0.18))}), listed({add(a2_24546, Value(0.1)), add(b_24547, Value(0.18))}), listed({add(a2_24546, Value(0.15)), add(b_24547, Value(0.04))}), listed({add(a2_24546, Value(0.28)), add(b_24547, Value(0.02))})}), ({ const Value t47874[] = {({ Value t47875 = G.LOUD_2251; element(t47875, Jmod((double(i32(num(seed2_24535)) & i32(1023.0)) + 3.0), 8.0)); })}; call(f3_24544, undefined, t47874, uint32_t(1)); })}; invoke(t47872, NM(203), SITE(30192), t47873, uint32_t(2)); }); });
(void)({ const Value t47876 = P14_24543; ({ const Value t47877[] = {listed({listed({listed({Value((num(a2_24546) - 0.3)), Value((num(b_24547) - 0.36))}), listed({Value(0.72), Value(1.5)})})}), ({ const Value t47878[] = {q2_24545}; call(f3_24544, undefined, t47878, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(m3_24542))))}; invoke(t47876, NM(205), SITE(30193), t47877, uint32_t(3)); }); });
return undefined;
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
// function 83775
Value w2940(const Call& c) { Globals& G = *now_; (void)c;   const Value Q_25296 = c.fn->held_()[0]; const Value own8_25338 = c.fn->held_()[1]; const double sd_25337 = num(c.fn->held_()[2]); const Value i_25333 = c.fn->held_()[3];  Value B8_25340 = c[0]; 
return ({ const Value t49851 = G.FRONT_2394; const Value t49852 = element(t49851, get(Q_25296, NM(1160), SITE(31526))); ({ const Value t49853[] = {B8_25340, Value(14.4), get(own8_25338, NM(155), SITE(31527)), Value(sd_25337), i_25333}; call(t49852, t49851, t49853, uint32_t(5)); }); });
}
// function 83905
Value w2958(const Call& c) { (void)c;   const Value K_25295 = c.fn->held_()[0]; const Value Q_25296 = c.fn->held_()[1]; const double S37_25311 = num(c.fn->held_()[2]); const Value st4_25297 = c.fn->held_()[3];   
return f2925(K_25295, Q_25296, 41.4, 1.3, 8.0, (0.55 * S37_25311), 3.0, st4_25297);
}
// drill 84062
Value f2991(Value K_25517, Value Q_25518, Value U2_25519, Value X_25520, Value i_25521) { Globals& G = *now_; 
if (truthy(get(K_25517, NM(1557), SITE(31709)))) {
return ({ const Value t50190[] = {K_25517, Q_25518, TX(1997), G.drill_5655, X_25520, Value(55.0), i_25521, Value(24.0), Value(9.0)}; call(G.still4_2447, undefined, t50190, uint32_t(9)); });
}
double z_25522 = 55.0; const Value t50192 = listOf(({ const Value t50191[] = {K_25517, Q_25518, U2_25519, X_25520, Value(z_25522)}; call(G.spot3_2448, undefined, t50191, uint32_t(5)); })); Value P14_25523 = element(t50192, 0.0); Value m3_25524 = element(t50192, 1.0); Value t_25525 = element(t50192, 2.0); const Value t50193 = K_25517; needObject(t50193); Value c2_25526 = get(t50193, NM(99), SITE(31710)); Value time_25527 = get(t50193, NM(94), SITE(31711));
(void)({ const Value t50194 = P14_25523; ({ const Value t50195[] = {listed({listed({Value(1.6), Value(0.0)}), listed({Value(2.2), Value(2.4), Value(2.0), Value(4.2)}), listed({Value(3.2), Value(6.4), Value(6.0), Value(6.8)}), listed({Value(9.6), Value(5.6), Value(9.8), Value(3.0)}), listed({Value(10.4), Value(1.4), Value(10.2), Value(0.0)})}), ({ const Value t50196[] = {listed({Value(96.0), Value(90.0), Value(86.0)})}; call(t_25525, undefined, t50196, uint32_t(1)); })}; invoke(t50194, NM(456), SITE(31712), t50195, uint32_t(2)); }); });
(void)({ const Value t50197 = P14_25523; ({ const Value t50198[] = {listed({listed({listed({Value(2.4), Value(1.4)}), listed({Value(4.6), Value(3.4)}), listed({Value(7.4), Value(3.0)}), listed({Value(9.4), Value(4.2)})}), listed({listed({Value(3.6), Value(5.2)}), listed({Value(5.4), Value(4.2)})})})}; invoke(t50197, NM(205), SITE(31713), t50198, uint32_t(1)); }); });
(void)({ const Value t50199 = P14_25523; ({ const Value t50200[] = {Value((-4.6)), Value(0.25), Value(4.4), Value(0.5), ({ const Value t50201[] = {listed({Value(44.0), Value(46.0), Value(50.0)})}; call(t_25525, undefined, t50201, uint32_t(1)); }), Value(true)}; invoke(t50199, NM(204), SITE(31714), t50200, uint32_t(6)); }); });
for (Walk t50202(listed({Value((-4.1)), Value((-2.4)), Value((-0.7))})); t50202.next();) { Value x_25531 = t50202.now();
(void)({ const Value t50203 = P14_25523; ({ const Value t50204[] = {x_25531, Value(0.42), Value(0.4), ({ const Value t50205[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(t_25525, undefined, t50205, uint32_t(1)); }), Value(true)}; invoke(t50203, NM(207), SITE(31715), t50204, uint32_t(5)); }); });
}
(void)({ const Value t50206 = P14_25523; ({ const Value t50207[] = {Value((-4.4)), Value(0.9), Value(2.2), Value(1.9), ({ const Value t50208[] = {listed({Value(226.0), Value(160.0), Value(50.0)})}; call(t_25525, undefined, t50208, uint32_t(1)); }), Value(true)}; invoke(t50206, NM(204), SITE(31716), t50207, uint32_t(6)); }); });
(void)({ const Value t50209 = P14_25523; ({ const Value t50210[] = {Value((-4.1)), Value(1.7), Value(1.1), Value(0.8), ({ const Value t50211 = K_25517; ({ const Value t50212[] = {listed({Value(190.0), Value(220.0), Value(230.0)}), Value(0.8)}; invoke(t50211, NM(188), SITE(31717), t50212, uint32_t(2)); }); }), Value(true)}; invoke(t50209, NM(204), SITE(31718), t50210, uint32_t(6)); }); });
(void)({ const Value t50213 = P14_25523; ({ const Value t50214[] = {Value((-2.2)), Value(0.9), Value(2.0), Value(0.7), ({ const Value t50215[] = {listed({Value(226.0), Value(160.0), Value(50.0)})}; call(t_25525, undefined, t50215, uint32_t(1)); }), Value(true)}; invoke(t50213, NM(204), SITE(31719), t50214, uint32_t(6)); }); });
double u_25528 = (0.5 + (0.5 * std::sin(num(add(Value((num(time_25527) * 0.5)), i_25521))))); double tip2_25529 = (1.7 + (0.5 * u_25528)); double y_25530 = 2.3;
(void)({ const Value t50216 = P14_25523; ({ const Value t50217[] = {listed({listed({listed({Value((-1.3)), Value(1.6)}), listed({Value((-0.9)), Value(3.2)}), listed({Value(0.1), Value(y_25530)})})}), ({ const Value t50218[] = {listed({Value(226.0), Value(160.0), Value(50.0)})}; call(t_25525, undefined, t50218, uint32_t(1)); }), Value(Jmax(2.0, (0.3 * num(m3_25524))))}; invoke(t50216, NM(205), SITE(31720), t50217, uint32_t(3)); }); });
(void)({ const Value t50219 = P14_25523; ({ const Value t50220[] = {Value((-1.6)), Value((y_25530 - 0.16)), Value(1.9), Value(0.34), ({ const Value t50221[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; call(t_25525, undefined, t50221, uint32_t(1)); }), Value(true)}; invoke(t50219, NM(204), SITE(31721), t50220, uint32_t(6)); }); });
(void)({ const Value t50222 = P14_25523; ({ const Value t50223[] = {listed({listed({listed({Value(0.2), Value(y_25530)}), listed({Value(tip2_25529), Value(y_25530)})})}), ({ const Value t50224[] = {listed({Value(200.0), Value(204.0), Value(206.0)})}; call(t_25525, undefined, t50224, uint32_t(1)); }), Value(Jmax(1.6, (0.16 * num(m3_25524))))}; invoke(t50222, NM(205), SITE(31722), t50223, uint32_t(3)); }); });
(void)({ const double t50225 = 1.0; set(c2_25526, NM(135), Value(t50225), SITE(31723)); t50225; });
{ double e_25532 = 0.0;
for (; (e_25532 < 5.0); (e_25532 = (e_25532 + 1.0))) {
{
double a2_25533 = Jmod(({ double t50227 = (e_25532 / 5.0); (t50227 + (num(time_25527) * 2.0)); }), 1.0);
(void)({ const Value t50228 = P14_25523; ({ const Value t50229[] = {listed({listed({listed({Value((0.3 + (a2_25533 * (tip2_25529 - 0.3)))), Value((y_25530 - 0.1))}), listed({Value((0.4 + (a2_25533 * (tip2_25529 - 0.3)))), Value((y_25530 + 0.1))})})}), ({ const Value t50230[] = {listed({Value(90.0), Value(94.0), Value(98.0)})}; call(t_25525, undefined, t50230, uint32_t(1)); }), Value(1.0)}; invoke(t50228, NM(205), SITE(31724), t50229, uint32_t(3)); }); });
}
} }
(void)({ const Value t50231[] = {K_25517, P14_25523, Value((tip2_25529 + 0.3)), Value((y_25530 - 0.6)), Value(1.5), m3_25524, i_25521, Value(6.0)}; call(G.dusty_2449, undefined, t50231, uint32_t(8)); });
(void)f2990(K_25517, P14_25523, tip2_25529, y_25530, m3_25524, i_25521, 9.0);
(void)({ double t50235 = (num(X_25520) - 5.4); f2919(K_25517, Value(t50235), Value((z_25522 - 0.1)), ({ Obj* t50232 = object(4); copyInto(t50232, ({ const Value t50233 = get(G.LOOKS2_2445, NM(1581), SITE(31725)); ({ const Value t50234[] = {Value(((num(i_25521) * 13.0) + 5.0))}; invoke(t50233, NM(351), SITE(31726), t50234, uint32_t(1)); }); })); t50232->put(NM(84), TX(910)); t50232->put(NM(85), Value(1.0)); t50232->put(NM(1), Value(double(i32(num(i_25521)) & i32(31.0)))); Value{t50232}; }), MISSING); });
return undefined;
}
Value w2991(const Call& c) { (void)c;  return Value(f2991(c[0], c[1], c[2], c[3], c[4])); }
// at11 84695
Value f3047(Value X_25956, double z_25957, Value c2_25946, Value PX_25947, Value PY_25948, Value world_25949) { 
return ({ const Value t51457 = c2_25946; ({ const Value t51458[] = {({ const Value t51459[] = {X_25956, Value(z_25957)}; call(PX_25947, undefined, t51459, uint32_t(2)); }), ({ const Value t51460[] = {add(({ const Value t51461 = world_25949; ({ const Value t51462[] = {X_25956}; invoke(t51461, NM(338), SITE(32460), t51462, uint32_t(1)); }); }), Value(((z_25957 > 28.0) ? 0.06 : 0.0))), Value(z_25957)}; call(PY_25948, undefined, t51460, uint32_t(2)); })}; invoke(t51457, NM(138), SITE(32461), t51458, uint32_t(2)); }); });
}
// r 84881
Value f3063(double n3_26099, Value Q_26088, Box* i_26093) { Globals& G = *now_; 
return ({ const Value t51697[] = {get(Q_26088, NM(72), SITE(32632)), Value((7800.0 + n3_26099)), i_26093->v}; call(G.hash_29, undefined, t51697, uint32_t(3)); });
}
// el2 87228
Value f3189(double k_27045, double ox_27046, double oy_27047, Value c2_27019, Value l_27029) { Globals& G = *now_; 
(void)({ const Value t53698 = c2_27019; invoke(t53698, NM(132), SITE(33862), nullptr, uint32_t(0)); });
for (Walk t53699(l_27029); t53699.next();) { const Value t53700 = listOf(t53699.now()); Value x_27048 = element(t53700, 0.0); Value y_27049 = element(t53700, 1.0); Value rx_27050 = element(t53700, 2.0); Value ry_27051 = element(t53700, 3.0);
{
(void)({ const Value t53701 = c2_27019; ({ const Value t53702[] = {({ Value t53703 = add(x_27048, Value((ox_27046 * num(rx_27050)))); add(t53703, Value((num(rx_27050) * k_27045))); }), add(y_27049, Value((oy_27047 * num(ry_27051))))}; invoke(t53701, NM(139), SITE(33863), t53702, uint32_t(2)); }); });
(void)({ const Value t53704 = c2_27019; ({ const Value t53705[] = {add(x_27048, Value((ox_27046 * num(rx_27050)))), add(y_27049, Value((oy_27047 * num(ry_27051)))), Value((num(rx_27050) * k_27045)), Value((num(ry_27051) * k_27045)), Value(0.0), Value(0.0), Value(G.TAU49_2562)}; invoke(t53704, NM(133), SITE(33864), t53705, uint32_t(7)); }); });
}
}
return undefined;
}
// mat5 87913
Value f3210(Value q2_27208, Value K_27190, Box* mat5_27207) { 
return ({ const Value t54019 = K_27190; ({ const Value t54020[] = {({ const Value t54021 = mat5_27207->v; ({ const Value t54022[] = {q2_27208}; invoke(t54021, NM(1593), SITE(34077), t54022, uint32_t(1)); }); })}; invoke(t54019, NM(188), SITE(34078), t54020, uint32_t(1)); }); });
}
Value w3210(const Call& c) { (void)c; const Value K_27190 = c.fn->held_()[0]; Box* mat5_27207 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3210(c[0], K_27190, mat5_27207)); }
// function 89105
Value w3263(const Call& c) { (void)c;     Value q2_27602 = c[0]; 
return ({ const Value t54825 = get(q2_27602, NM(1519), SITE(34561)); truthy(t54825) ? t54825 : Value(0.0); });
}
// function 89885
Value w3330(const Call& c) { (void)c;     Value v_28103 = c[0]; 
return Value((num(v_28103) * 0.86));
}
// function 90339
Value w3380(const Call& c) { Globals& G = *now_; (void)c;   const Value K_28460 = c.fn->held_()[0];  Value X_28462 = c[0]; 
return ({ Value t56986; t56986 = ({ const Value t56988 = ({ const Value t56987[] = {K_28460, X_28462}; call(G.lookAt2_2696, undefined, t56987, uint32_t(2)); }); if (t56988.none()) goto L56985; get(t56988, NM(351), SITE(35650)); }); L56985: t56986; });
}
// templegate 91012
Value f3430(Value K_28835, Value i_28836, Value T4_28837) { Globals& G = *now_; 
Value P14_28838 = ({ const Value t58069[] = {K_28835, T4_28837}; call(G.at6_2743, undefined, t58069, uint32_t(2)); }); Value f3_28839 = ({ const Value t58070[] = {K_28835}; call(G.near6_1913, undefined, t58070, uint32_t(1)); }); Value s2_28840 = get(i_28836, NM(72), SITE(36124));
(void)({ const Value t58071[] = {K_28835, P14_28838, listed({listed({Value((-13.0)), Value(12.0), TX(2187)}), listed({Value(12.0), Value(14.0), TX(2187)}), listed({Value((-18.0)), Value(9.0), TX(2150)}), listed({Value(18.0), Value(12.0), TX(2187)}), listed({Value(9.0), Value(7.0), TX(2150)})}), s2_28840}; call(G.trees_2748, undefined, t58071, uint32_t(4)); });
for (Walk t58072(listed({Value((-1.0)), Value(1.0)})); t58072.next();) { Value d_28841 = t58072.now();
{
(void)({ const Value t58073 = P14_28838; ({ const Value t58074[] = {Value(((num(d_28841) * 14.0) - 8.0)), Value(0.0), Value(16.0), Value(2.1), ({ const Value t58075[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; call(f3_28839, undefined, t58075, uint32_t(1)); })}; invoke(t58073, NM(204), SITE(36125), t58074, uint32_t(5)); }); });
(void)({ const Value t58076 = P14_28838; ({ const Value t58077[] = {listed({listed({Value(((num(d_28841) * 14.0) - 8.3)), Value(2.0)}), listed({Value(((num(d_28841) * 14.0) - 7.9)), Value(2.7)}), listed({Value(((num(d_28841) * 14.0) + 7.9)), Value(2.7)}), listed({Value(((num(d_28841) * 14.0) + 8.3)), Value(2.0)})}), ({ const Value t58078[] = {element(G.TILE5_2731, 1.0)}; call(f3_28839, undefined, t58078, uint32_t(1)); })}; invoke(t58076, NM(203), SITE(36126), t58077, uint32_t(2)); }); });
}
}
(void)({ double t58083 = (9.0 + (3.0 * num(({ const Value t58079 = T4_28837; ({ const Value t58080[] = {Value(1.0)}; invoke(t58079, NM(97), SITE(36127), t58080, uint32_t(1)); }); })))); f3390(K_28835, P14_28838, 0.0, t58083, made(SHAPE(539), {s2_28840, ({ Value t58082 = listed({TX(2188), TX(2189), TX(2190)}); element(t58082, ({ const Value t58081[] = {s2_28840, Value(3.0)}; call(G.mod2_2693, undefined, t58081, uint32_t(2)); })); })})); });
for (Walk t58084(listed({Value((-1.0)), Value(1.0)})); t58084.next();) { Value d_28842 = t58084.now();
(void)({ const Value t58085[] = {K_28835, P14_28838, Value((num(d_28842) * 8.0)), Value(2.0)}; call(G.lantern_2737, undefined, t58085, uint32_t(4)); });
}
(void)G.komainu_2738;
return undefined;
}
Value w3430(const Call& c) { (void)c;  return Value(f3430(c[0], c[1], c[2])); }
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
// clusters 98669
Value f3694(Value f3_30605) { 
Value g_30606 = ({ const Value t61801 = get(f3_30605, NM(156), SITE(38638)); ({ const Value t61802[] = {Value(function(w3695, "", 1, {}, 2))}; invoke(t61801, NM(4), SITE(38639), t61802, uint32_t(1)); }); });
(void)({ const Value t61803 = g_30606; ({ const Value t61804[] = {Value(function(w3696, "", 2, {}, 2))}; invoke(t61803, NM(12), SITE(38640), t61804, uint32_t(1)); }); });
{ double r_30611 = 0.0;
for (; (r_30611 < 4.0); (r_30611 = (r_30611 + 1.0))) {
for (Walk t61806(g_30606); t61806.next();) { Value s2_30612 = t61806.now();
for (Walk t61807(g_30606); t61807.next();) { Value q2_30613 = t61807.now();
if (((({ Value t61808 = get(s2_30612, NM(1654), SITE(38641)); !equal(t61808, get(q2_30613, NM(1654), SITE(38642))); }) && (({ double t61811 = ({ Value t61809 = get(s2_30612, NM(597), SITE(38643)); Jmin(num(t61809), num(get(q2_30613, NM(597), SITE(38644)))); }); (t61811 - ({ Value t61810 = get(s2_30612, NM(297), SITE(38645)); Jmax(num(t61810), num(get(q2_30613, NM(297), SITE(38646)))); })); }) > (-0.6))) && (({ double t61816 = ({ Value t61814 = ({ Value t61812 = get(s2_30612, NM(169), SITE(38647)); add(t61812, get(s2_30612, NM(827), SITE(38648))); }); Jmin(num(t61814), num(({ Value t61813 = get(q2_30613, NM(169), SITE(38649)); add(t61813, get(q2_30613, NM(827), SITE(38650))); }))); }); (t61816 - ({ Value t61815 = get(s2_30612, NM(169), SITE(38651)); Jmax(num(t61815), num(get(q2_30613, NM(169), SITE(38652)))); })); }) > (-0.9)))) {
{
double n3_30614 = ({ Value t61817 = get(s2_30612, NM(1654), SITE(38653)); Jmin(num(t61817), num(get(q2_30613, NM(1654), SITE(38654)))); });
(void)({ const double t61819 = ({ const double t61818 = n3_30614; set(q2_30613, NM(1654), Value(t61818), SITE(38655)); t61818; }); set(s2_30612, NM(1654), Value(t61819), SITE(38656)); t61819; });
}
}
}
}
} }

for (Walk t61820(get(f3_30605, NM(156), SITE(38657))); t61820.next();) { Value s2_30617 = t61820.now();
(void)({ const Value t61821 = f3697(s2_30617); set(s2_30617, NM(1654), t61821, SITE(38658)); t61821; });
}
return undefined;
}
// sheet 98758
Value w3712(const Call& c) { (void)c;   const Value at11_30720 = c.fn->held_()[0]; const Value ex_30718 = c.fn->held_()[1]; const Value eb_30719 = c.fn->held_()[2];  Value x_30725 = c[0]; Value b_30726 = c[1]; 
return f3710(x_30725, Value(0.0), b_30726, ex_30718, eb_30719);
}
// function 101779
Value w3825(const Call& c) { Globals& G = *now_; (void)c;   const Value r_31427 = c.fn->held_()[0]; const double k_31430 = num(c.fn->held_()[1]);  Value e_31432 = c[0]; Value j_31433 = c[1]; 
return ({ const Value t63078[] = {e_31432, element(get(r_31427, NM(571), SITE(39439)), j_31433), Value(k_31430)}; call(G.mix_26, undefined, t63078, uint32_t(3)); });
}
// function 101991
Value w3865(const Call& c) { (void)c;   const Value K_31660 = c.fn->held_()[0]; const double back4_31662 = num(c.fn->held_()[1]);  Value p2_31679 = c[0]; Value n3_31680 = c[1]; 
return ({ const Value t63380 = get(p2_31679, NM(32), SITE(39616)); ({ const Value t63381[] = {Value(function(w3866, "", 1, {n3_31680, K_31660, Value(back4_31662)}, 2))}; invoke(t63380, NM(41), SITE(39617), t63381, uint32_t(1)); }); });
}
// outline 101995
Value f3874(Value side7_31690, double high4_31691, Value c2_31692, double S37_31693, double kS_31694, double y02_31695, Value pipe6_31696) { Globals& G = *now_; 
double k_31697 = Jmin(2.0, (1400.0 / num(get(side7_31690, NM(11), SITE(39626))))); double W6_31698 = (std::ceil((num(get(side7_31690, NM(11), SITE(39627))) * k_31697)) + 8.0); double H5_31699 = (truthy(get(side7_31690, NM(1115), SITE(39628))) ? (std::ceil(((high4_31691 + 60.0) * k_31697)) + 4.0) : (std::floor(((y02_31695 / kS_31694) * k_31697)) + 2.0)); Value d_31700 = ({ const Value t63393[] = {Value((W6_31698 * H5_31699))}; construct(global(NM(1144), SITE(39629)), t63393, uint32_t(1)); });
Value a4_31701 = undefined;
if (truthy(get(side7_31690, NM(1115), SITE(39630)))) {
{
Value q2_31704 = ({ const Value t63394[] = {Value(W6_31698), Value(H5_31699)}; call(G.sheet5_3152, undefined, t63394, uint32_t(2)); });
(void)({ const Value t63395 = q2_31704; ({ const Value t63396[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(4.0), Value((H5_31699 - 2.0))}; invoke(t63395, NM(1008), SITE(39631), t63396, uint32_t(6)); }); });
(void)({ const Value t63397 = side7_31690; ({ const Value t63398[] = {q2_31704, Value(k_31697)}; invoke(t63397, NM(271), SITE(39632), t63398, uint32_t(2)); }); });
(void)(a4_31701 = get(({ const Value t63399 = q2_31704; ({ const Value t63400[] = {Value(0.0), Value(0.0), Value(W6_31698), Value(H5_31699)}; invoke(t63399, NM(1009), SITE(39633), t63400, uint32_t(4)); }); }), NM(594), SITE(39634)));
{ double i_31705 = 0.0;
for (; ({ double t63402 = i_31705; less(Value(t63402), lengthOf(d_31700, SITE(39635)), 0); }); (i_31705 = (i_31705 + 1.0))) {
(void)({ double t63405 = i_31705; ({ const Value t63404 = ({ Value t63403 = a4_31701; element(t63403, ((i_31705 * 4.0) + 3.0)); }); put(d_31700, Value(t63405), t63404); t63404; }); });
} }
}
} else {
{
(void)(a4_31701 = get(({ const Value t63406 = c2_31692; ({ const Value t63407[] = {Value(0.0), Value(0.0), Value(S37_31693), Value((std::ceil(y02_31695) + 1.0))}; invoke(t63406, NM(1009), SITE(39636), t63407, uint32_t(4)); }); }), NM(594), SITE(39637)));
Value xs_31706 = ({ const Value t63408 = global(NM(126), SITE(39638)); ({ const Value t63409[] = {made(SHAPE(9), {Value(W6_31698)}), Value(function(w3875, "", 2, {Value(k_31697), Value(kS_31694), Value(S37_31693)}, 2))}; invoke(t63408, NM(127), SITE(39639), t63409, uint32_t(2)); }); });
{ double y_31709 = 0.0;
for (; (y_31709 < H5_31699); (y_31709 = (y_31709 + 1.0))) {
{
double Y_31710 = (num(({ const Value t63411[] = {Value(std::floor((y02_31695 - ((((H5_31699 - 2.5) - y_31709) / k_31697) * kS_31694)))), Value(0.0), Value(std::ceil(y02_31695))}; call(G.clamp_25, undefined, t63411, uint32_t(3)); })) * S37_31693);
{ double x_31711 = 0.0;
for (; (x_31711 < W6_31698); (x_31711 = (x_31711 + 1.0))) {
(void)({ double t63416 = ({ double t63414 = (y_31709 * W6_31698); (t63414 + x_31711); }); ({ const Value t63415 = ({ Value t63413 = a4_31701; element(t63413, ((num(add(Value(Y_31710), element(xs_31706, x_31711))) * 4.0) + 3.0)); }); put(d_31700, Value(t63416), t63415); t63415; }); });
} }
}
} }
}
}
Value top2_31702 = Value(array()); Value low9_31703 = Value(array());
{ double x_31712 = 0.0;
for (; (x_31712 < W6_31698); (x_31712 = (x_31712 + 1.0))) {
{
Value runs4_31713 = Value(array());
double a2_31714 = (-1.0);
{ double y_31716 = 0.0;
for (; (y_31716 <= H5_31699); (y_31716 = (y_31716 + 1.0))) {
{
bool on13_31717 = ((y_31716 < H5_31699) && less(element(d_31700, ({ double t63419 = (y_31716 * W6_31698); (t63419 + x_31712); })), Value(150.0), 1));
if ((on13_31717 && (a2_31714 < 0.0))) {
(void)(a2_31714 = y_31716);
}
if ((!on13_31717 && (a2_31714 >= 0.0))) {
{
if ((({ double t63420 = y_31716; (t63420 - a2_31714); }) > 2.0)) {
(void)({ const Value t63421 = runs4_31713; ({ const Value t63422[] = {listed({Value(a2_31714), Value(y_31716)})}; invoke(t63421, NM(5), SITE(39640), t63422, uint32_t(1)); }); });
}
(void)(a2_31714 = (-1.0));
}
}
}
} }

while (((((less(lengthOf(runs4_31713, SITE(39641)), Value(1.0), 1) && (f3876(({ const Value t63423 = runs4_31713; ({ const Value t63424[] = {Value((-1.0))}; invoke(t63423, NM(6), SITE(39642), t63424, uint32_t(1)); }); }), k_31697) < 9.0)) && (f3876(element(runs4_31713, 0.0), k_31697) > 3.0)) && less(Value((((H5_31699 - 2.0) - num(element(({ const Value t63425 = runs4_31713; ({ const Value t63426[] = {Value((-1.0))}; invoke(t63425, NM(6), SITE(39643), t63426, uint32_t(1)); }); }), 0.0))) / k_31697)), pipe6_31696, 0)) && (({ Value t63431 = element(({ const Value t63427 = runs4_31713; ({ const Value t63428[] = {Value((-1.0))}; invoke(t63427, NM(6), SITE(39644), t63428, uint32_t(1)); }); }), 0.0); (num(t63431) - num(element(({ const Value t63429 = runs4_31713; ({ const Value t63430[] = {Value((-2.0))}; invoke(t63429, NM(6), SITE(39645), t63430, uint32_t(1)); }); }), 1.0))); }) > (2.5 * k_31697)))) {
(void)({ const Value t63432 = runs4_31713; invoke(t63432, NM(178), SITE(39646), nullptr, uint32_t(0)); });
}
while ((((less(lengthOf(runs4_31713, SITE(39647)), Value(1.0), 1) && (f3876(element(runs4_31713, 1.0), k_31697) > 9.0)) && (({ Value t63433 = element(element(runs4_31713, 0.0), 1.0); (num(t63433) - num(element(element(runs4_31713, 0.0), 0.0))); }) < (15.0 * k_31697))) && (({ Value t63434 = element(element(runs4_31713, 1.0), 0.0); (num(t63434) - num(element(element(runs4_31713, 0.0), 1.0))); }) > (2.5 * k_31697)))) {
(void)({ const Value t63435 = runs4_31713; invoke(t63435, NM(200), SITE(39648), nullptr, uint32_t(0)); });
}
if (!truthy(lengthOf(runs4_31713, SITE(39649)))) {
{
(void)({ const Value t63436 = top2_31702; ({ const Value t63437[] = {Value(0.0)}; invoke(t63436, NM(5), SITE(39650), t63437, uint32_t(1)); }); });
(void)({ const Value t63438 = low9_31703; ({ const Value t63439[] = {Value(0.0)}; invoke(t63438, NM(5), SITE(39651), t63439, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t63440 = top2_31702; ({ const Value t63441[] = {Value((((H5_31699 - 2.0) - num(element(element(runs4_31713, 0.0), 0.0))) / k_31697))}; invoke(t63440, NM(5), SITE(39652), t63441, uint32_t(1)); }); });
(void)({ const Value t63442 = low9_31703; ({ const Value t63443[] = {Value((((H5_31699 - 2.0) - num(element(({ const Value t63444 = runs4_31713; ({ const Value t63445[] = {Value((-1.0))}; invoke(t63444, NM(6), SITE(39653), t63445, uint32_t(1)); }); }), 1.0))) / k_31697))}; invoke(t63442, NM(5), SITE(39654), t63443, uint32_t(1)); }); });
}
}
}
} }
return made(SHAPE(578), {Value(function(w3877, "at", 1, {Value(k_31697), Value(W6_31698), top2_31702, low9_31703}, 2)), Value(function(w3878, "fine", 1, {Value(k_31697), Value(W6_31698), Value(H5_31699), top2_31702, d_31700}, 2)), Value(function(w3881, "inside", 3, {Value(H5_31699), Value(k_31697), Value(W6_31698), d_31700}, 2))});
}
// back4 102618
Value f3998(Value p_32404, double tw_31770, double kE_31772, double S37_31760, double sideY_31769, double th_31771, double TT_31762) { 
return ({ Value t64558 = element(p_32404, 0.0); f3916(t64558, element(p_32404, 1.0), Value(0.0), tw_31770, kE_31772, S37_31760, sideY_31769, th_31771, TT_31762); });
}
Value w3998(const Call& c) { (void)c; const double tw_31770 = num(c.fn->held_()[0]); const double kE_31772 = num(c.fn->held_()[1]); const double S37_31760 = num(c.fn->held_()[2]); const double sideY_31769 = num(c.fn->held_()[3]); const double th_31771 = num(c.fn->held_()[4]); const double TT_31762 = num(c.fn->held_()[5]); return Value(f3998(c[0], tw_31770, kE_31772, S37_31760, sideY_31769, th_31771, TT_31762)); }
// bump2 102813
Value w4037(const Call& c) { Globals& G = *now_; (void)c;     Value P14_32570 = c[0]; Value y02_32571 = c[1]; Value y12_32572 = c[2]; Value kind3_32573 = c[3]; Value w_32574 = c[4]; Value t64705 = c[5]; if (t64705.undef()) t64705 = Value((num(w_32574) - 3.0)); Value w0_32575 = t64705; Value t64706 = c[6]; if (t64706.undef()) t64706 = Value(0.0); Value b_32576 = t64706; 
Value d_32577 = ({ const Value t64707[] = {y02_32571, w0_32575, y12_32572, w_32574, Value(Jmin(4.0, ((num(y12_32572) - num(y02_32571)) / 3.0))), Value(0.0), b_32576}; call(G.pan_3164, undefined, t64707, uint32_t(7)); }); const Value t64708 = listOf(element(G.COLB_3175, kind3_32573)); Value lo_32578 = element(t64708, 0.0); Value hi_32579 = element(t64708, 1.0);
if (!equal(kind3_32573, TX(1430))) {
(void)({ const Value t64709 = P14_32570; ({ const Value t64710[] = {d_32577, lo_32578}; invoke(t64709, NM(154), SITE(40270), t64710, uint32_t(2)); }); });
}
(void)({ const Value t64711 = P14_32570; ({ const Value t64712[] = {d_32577, y02_32571, add(y12_32572, b_32576), (equal(kind3_32573, TX(1407)) ? listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.35), TX(1408), Value(0.1)}), listed({Value(0.55), hi_32579, Value(0.9)}), listed({Value(0.8), hi_32579, Value(0.2)}), listed({Value(1.0), TX(1551), Value(0.8)})}) : listed({listed({Value(0.0), TX(1408), Value(0.35)}), listed({Value(0.5), TX(1408), Value(0.0)}), listed({Value(0.6), hi_32579, Value(0.0)}), listed({Value(1.0), hi_32579, Value((equal(kind3_32573, TX(1430)) ? 0.3 : 0.75))})}))}; invoke(t64711, NM(192), SITE(40271), t64712, uint32_t(4)); }); });
if (!equal(kind3_32573, TX(1430))) {
(void)({ const Value t64713 = P14_32570; ({ const Value t64714[] = {d_32577, Value((-num(w_32574))), w_32574, listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.1), TX(1408), Value(0.0)}), listed({Value(0.9), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1408), Value(0.5)})})}; invoke(t64713, NM(1708), SITE(40272), t64714, uint32_t(4)); }); });
}
(void)({ const Value t64715 = P14_32570; ({ const Value t64716[] = {d_32577, Value(0.45), TX(1408), Value(0.5)}; invoke(t64715, NM(156), SITE(40273), t64716, uint32_t(4)); }); });
return undefined;
}
// taxi 104886
Value f4058(Value P14_32639) { Globals& G = *now_; 
Value d_32640 = ({ const Value t65060[] = {Value(177.0), Value(26.0), Value(194.0), Value(18.0), Value(6.0), Value(0.0), Value(1.0)}; call(G.pan_3164, undefined, t65060, uint32_t(7)); });
(void)({ const Value t65061 = P14_32639; ({ const Value t65062[] = {({ const Value t65063[] = {Value((-24.0)), Value(172.0), Value(24.0), Value(178.0), Value(1.5)}; call(G.bx_3162, undefined, t65063, uint32_t(5)); }), TX(2304)}; invoke(t65061, NM(154), SITE(40447), t65062, uint32_t(2)); }); });
(void)({ const Value t65064 = P14_32639; ({ const Value t65065[] = {d_32640, listed({Value(226.0), Value(224.0), Value(208.0)})}; invoke(t65064, NM(154), SITE(40448), t65065, uint32_t(2)); }); });
(void)({ const Value t65066 = P14_32639; ({ const Value t65067[] = {d_32640, Value(177.0), Value(195.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t65066, NM(192), SITE(40449), t65067, uint32_t(4)); }); });
(void)({ const Value t65068 = P14_32639; ({ const Value t65069[] = {({ const Value t65070[] = {Value((-19.0)), Value(182.0), Value(19.0), Value(185.0), Value(1.0)}; call(G.bx_3162, undefined, t65070, uint32_t(5)); }), listed({Value(44.0), Value(74.0), Value(130.0)})}; invoke(t65068, NM(154), SITE(40450), t65069, uint32_t(2)); }); });
(void)({ const Value t65071 = P14_32639; ({ const Value t65072[] = {d_32640, Value(0.5), TX(1408), Value(0.6)}; invoke(t65071, NM(156), SITE(40451), t65072, uint32_t(4)); }); });
return undefined;
}
// poly2 125424
Value f4119(Value kind3_33020, Value near11_33017, double s2_33016, Value far6_33018) { 
Value a2_33021 = ({ const Value t65995 = ({ const Value t65993 = near11_33017; ({ const Value t65994[] = {kind3_33020}; invoke(t65993, NM(160), SITE(40903), t65994, uint32_t(1)); }); }); ({ const Value t65996[] = {Value(function(w4120, "", 1, {Value(s2_33016)}, 2))}; invoke(t65995, NM(41), SITE(40904), t65996, uint32_t(1)); }); }); Value b_33022 = (truthy(far6_33018) ? ({ const Value t65999 = ({ const Value t65997 = far6_33018; ({ const Value t65998[] = {kind3_33020}; invoke(t65997, NM(160), SITE(40905), t65998, uint32_t(1)); }); }); ({ const Value t66000[] = {Value(function(w4121, "", 1, {Value(s2_33016)}, 2))}; invoke(t65999, NM(41), SITE(40906), t66000, uint32_t(1)); }); }) : listed({listed({Value(((-s2_33016) * 200.0)), Value(94.0)}), listed({Value(((-s2_33016) * 200.0)), Value((-120.0))})}));
return ({ const Value t66001[] = {add(({ const Value t66006 = ({ const Value t66004 = ({ Arr* t66002 = array(2); spread(t66002, a2_33021); spread(t66002, ({ const Value t66003 = b_33022; invoke(t66003, NM(177), SITE(40907), nullptr, uint32_t(0)); })); Value{t66002}; }); ({ const Value t66005[] = {Value(function(w4122, "", 2, {}, 2))}; invoke(t66004, NM(41), SITE(40908), t66005, uint32_t(1)); }); }); ({ const Value t66007[] = {TX(183)}; invoke(t66006, NM(42), SITE(40909), t66007, uint32_t(1)); }); }), TX(2297))}; construct(global(NM(342), SITE(40910)), t66001, uint32_t(1)); });
}
// function 125857
Value w4133(const Call& c) { (void)c;   const Value k_33079 = c.fn->held_()[0];  Value n3_33080 = c[0]; 
return Value((num(n3_33080) * num(k_33079)));
}
// star 126975
Value f4141(Value p_33195, Value s2_33196) { Globals& G = *now_; if (missing(s2_33196)) s2_33196 = Value(object()); 
Value R3_33197 = ({ const Value t66391[] = {Value(17.0)}; call(G.rng_3774, undefined, t66391, uint32_t(1)); }); Value steel_33198 = ({ const Value t66392 = p_33195; ({ const Value t66393[] = {Value((-0.1)), Value(0.0), Value(0.1), Value(0.0), listed({Value(0.0), TX(2423)}), listed({Value(0.4), TX(2424)}), listed({Value(1.0), TX(2425)})}; invoke(t66392, NM(192), SITE(41126), t66393, uint32_t(7)); }); });
{ Box* q2_33199 = box(Value(0.0));
for (bool t66394 = false;; t66394 = true) { if (t66394) { q2_33199 = box(q2_33199->v); (q2_33199->v = Value((num(q2_33199->v) + 1.0)));
 } if (!less(q2_33199->v, Value(9.0), 0)) break;
(void)({ const Value t66395 = p_33195; ({ const Value t66396[] = {Value(0.0), Value(0.0), Value(function(w4142, "", 1, {Value(reinterpret_cast<uint64_t>(q2_33199), 0), steel_33198, s2_33196, R3_33197}, 2)), Value((({ Value t66397 = q2_33199->v; (num(t66397) * num(G.TAU59_3772)); }) / 9.0))}; invoke(t66395, NM(404), SITE(41127), t66396, uint32_t(4)); }); });
} }
(void)({ const Value t66398 = p_33195; ({ const Value t66399[] = {Value(0.0), Value(0.0), Value(0.25), ({ const Value t66400 = p_33195; ({ const Value t66401[] = {Value((-0.2)), Value(0.2), Value(0.2), Value((-0.2)), listed({Value(0.0), TX(2426)}), listed({Value(1.0), TX(2423)})}; invoke(t66400, NM(192), SITE(41128), t66401, uint32_t(6)); }); })}; invoke(t66398, NM(80), SITE(41129), t66399, uint32_t(4)); }); });
(void)({ const Value t66402 = p_33195; ({ const Value t66403[] = {Value(0.0), Value(0.0), Value(0.232), Value(0.0), TX(2427), Value(0.013)}; invoke(t66402, NM(80), SITE(41130), t66403, uint32_t(6)); }); });
{ Box* n3_33208 = box(Value(0.0));
for (bool t66404 = false;; t66404 = true) { if (t66404) { n3_33208 = box(n3_33208->v); (n3_33208->v = Value((num(n3_33208->v) + 1.0)));
 } if (!less(n3_33208->v, Value(18.0), 0)) break;
if (((Jmod(num(n3_33208->v), 9.0) > 3.0) || less(n3_33208->v, Value(9.0), 1))) {
(void)({ const Value t66405 = p_33195; ({ const Value t66406[] = {({ const Value t66408 = ({ const Value t66407[] = {Value(0.011)}; call(G.hex9_3780, undefined, t66407, uint32_t(1)); }); ({ const Value t66409[] = {Value(function(w4143, "", 1, {Value(reinterpret_cast<uint64_t>(n3_33208), 0)}, 2))}; invoke(t66408, NM(41), SITE(41131), t66409, uint32_t(1)); }); }), TX(2428), G.INK6_3773, Value(0.002)}; invoke(t66405, NM(571), SITE(41132), t66406, uint32_t(4)); }); });
}
} }
(void)({ const Value t66410[] = {p_33195, ({ const Value t66411 = listed({listed({Value(0.176), Value(0.074)}), listed({Value(0.137), Value(0.137)}), listed({Value(0.074), Value(0.176)}), listed({Value(0.0), Value(0.192)})}); ({ const Value t66412[] = {Value(function(w4144, "", 1, {}, 2))}; invoke(t66411, NM(41), SITE(41133), t66412, uint32_t(1)); }); }), Value(0.017)}; call(G.bolts_3781, undefined, t66410, uint32_t(3)); });
(void)({ const Value t66413 = p_33195; ({ const Value t66414[] = {Value(0.0), Value(0.0), Value(0.155), ({ const Value t66415 = p_33195; ({ const Value t66416[] = {Value((-0.1)), Value(0.1), Value(0.1), Value((-0.1)), listed({Value(0.0), TX(2429)}), listed({Value(1.0), TX(2430)})}; invoke(t66415, NM(192), SITE(41134), t66416, uint32_t(6)); }); })}; invoke(t66413, NM(80), SITE(41135), t66414, uint32_t(4)); }); });
{ double n3_33213 = 0.0;
for (; (n3_33213 < 12.0); (n3_33213 = (n3_33213 + 1.0))) {
{
double a2_33214 = ({ Value t66418 = call(R3_33197, undefined, nullptr, uint32_t(0)); (num(t66418) * num(G.TAU59_3772)); });
(void)({ const Value t66419 = p_33195; ({ const Value t66420[] = {listed({listed({Value((std::cos(a2_33214) * 0.165)), Value((std::sin(a2_33214) * 0.165))}), listed({Value((std::cos((a2_33214 + 0.1)) * (0.18 + (num(call(R3_33197, undefined, nullptr, uint32_t(0))) * 0.03)))), Value((std::sin((a2_33214 + 0.1)) * (0.18 + (num(call(R3_33197, undefined, nullptr, uint32_t(0))) * 0.03))))})}), TX(2431), Value(0.003)}; invoke(t66419, NM(156), SITE(41136), t66420, uint32_t(3)); }); });
}
} }
(void)({ const Value t66421 = p_33195; ({ const Value t66422[] = {Value((-0.1)), Value((-0.142)), Value(0.2), Value(0.07), TX(2432), Value(0.0), Value(0.01)}; invoke(t66421, NM(97), SITE(41137), t66422, uint32_t(7)); }); });
(void)({ const Value t66423 = p_33195; ({ const Value t66424[] = {TX(2433), Value(0.0), TX(2432), Value(0.009)}; invoke(t66423, NM(755), SITE(41138), t66424, uint32_t(4)); }); });
if ((({ Value t66425 = get(p_33195, NM(107), SITE(41139)); (num(t66425) * num(get(G.Pen4_3708, NM(74), SITE(41140)))); }) > 190.0)) {
(void)({ const Value t66426 = p_33195; ({ const Value t66427[] = {TX(2434), Value(0.0), Value((-0.124)), Value(0.04), TX(2435), TX(34), Value(600.0)}; invoke(t66426, NM(93), SITE(41141), t66427, uint32_t(7)); }); });
}
(void)({ const Value t66428 = p_33195; ({ const Value t66429[] = {Value(0.0), Value(0.0), Value(function(w4145, "", 1, {}, 2)), Value((-0.3))}; invoke(t66428, NM(404), SITE(41142), t66429, uint32_t(4)); }); });
if (!equal(get(s2_33196, NM(1634), SITE(41143)), Value(0.0))) {
{
(void)({ const Value t66430 = p_33195; ({ const Value t66431[] = {Value(0.3), Value((-0.42)), Value(function(w4146, "", 1, {}, 2)), Value((-0.35))}; invoke(t66430, NM(404), SITE(41144), t66431, uint32_t(4)); }); });
(void)({ const Value t66432 = p_33195; ({ const Value t66433[] = {Value((-0.235)), Value((-0.5)), Value(function(w4147, "", 1, {}, 2)), Value(0.5)}; invoke(t66432, NM(404), SITE(41145), t66433, uint32_t(4)); }); });
(void)({ const Value t66434 = p_33195; ({ const Value t66435[] = {Value(0.13), Value((-0.6)), Value(function(w4148, "", 1, {}, 2)), Value((-0.3))}; invoke(t66434, NM(404), SITE(41146), t66435, uint32_t(4)); }); });
}
}
return undefined;
}
Value w4141(const Call& c) { (void)c;  return Value(f4141(c[0], c[1])); }
// function 131529
Value w4202(const Call& c) { Globals& G = *now_; (void)c;   const Value head5_33594 = c.fn->held_()[0];  Value c2_33595 = c[0]; 
return Value(equal(({ const Value t67343[] = {c2_33595}; call(G.headOf_3923, undefined, t67343, uint32_t(1)); }), head5_33594));
}
// function 139107
Value w4251(const Call& c) { (void)c;   Box* FAULTS2_33826 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x2_33938 = c[0]; 
return ({ const Value t67865 = listed({TX(2571), TX(2572)}); ({ const Value t67866[] = {get(element(FAULTS2_33826->v, get(x2_33938, NM(154), SITE(42079))), NM(1693), SITE(42080))}; invoke(t67865, NM(241), SITE(42081), t67866, uint32_t(1)); }); });
}
// function 139486
Value w4283(const Call& c) { Globals& G = *now_; (void)c;   Box* ch2_33843 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value c2_34024 = c.fn->held_()[1]; Box* cap3_33854 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value q2_34027 = c.fn->held_()[3]; Box* cond2_33845 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value off3_34029 = c.fn->held_()[5];  Value e_34034 = c[0]; 
return ({ const Value t68173[] = {(truthy(({ Value t68178; t68178 = ({ const Value t68179 = get(e_34034, NM(1065), SITE(42394)); if (t68179.none()) goto L68177; get(t68179, NM(232), SITE(42395)); }); L68177: t68178; })) ? TX(2673) : (truthy(({ Value t68175; t68175 = lengthOf(({ const Value t68176 = get(e_34034, NM(1065), SITE(42391)); if (t68176.none()) goto L68174; get(t68176, NM(825), SITE(42392)); }), SITE(42393)); L68174: t68175; })) ? TX(2674) : TX(2675))), listed({TX(2676), get(c2_34024, NM(1), SITE(42396)), get(e_34034, NM(1), SITE(42397))}), made(SHAPE(635), {Value((truthy(({ Value t68181; t68181 = ({ const Value t68182 = get(e_34034, NM(1065), SITE(42398)); if (t68182.none()) goto L68180; get(t68182, NM(232), SITE(42399)); }); L68180: t68181; })) ? G.GASKETS_4121 : 0.0)), Value((truthy(({ Value t68184; t68184 = ({ const Value t68185 = get(e_34034, NM(1065), SITE(42400)); if (t68185.none()) goto L68183; get(t68185, NM(232), SITE(42401)); }); L68183: t68184; })) ? 4.0 : 1.0)), Value(1.0), glue({({ const Value t68186[] = {get(q2_34027, NM(112), SITE(42402))}; call(cap3_33854->v, undefined, t68186, uint32_t(1)); }), TX(2677), (truthy(get(e_34034, NM(376), SITE(42404))) ? TX(2678) : ({ const Value t68187[] = {get(e_34034, NM(1806), SITE(42403))}; call(cond2_33845->v, undefined, t68187, uint32_t(1)); })), TX(2621)}), off3_34029})}; call(ch2_33843->v, undefined, t68173, uint32_t(3)); });
}
// function 139188
Value w4325(const Call& c) { (void)c;   Box* FAULTS2_33826 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value f4_34141 = c[0]; 
return ({ const Value t68434 = listed({TX(2571), TX(2572)}); ({ const Value t68435[] = {get(element(FAULTS2_33826->v, f4_34141), NM(1693), SITE(42677))}; invoke(t68434, NM(241), SITE(42678), t68435, uint32_t(1)); }); });
}
// function 139324
Value w4345(const Call& c) { Globals& G = *now_; (void)c;   Box* HANDS2_33825 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value n3_34198 = c[0]; Value x_34199 = c[1]; 
return ({ Value t68649 = add(n3_34198, get(x_34199, NM(452), SITE(42846))); add(t68649, Value(({ double t68648 = ({ Value t68647 = get(x_34199, NM(1849), SITE(42847)); (num(t68647) * G.HOURS3_4122); }); (t68648 * num(get(get(HANDS2_33825->v, NM(1870), SITE(42848)), NM(1552), SITE(42849)))); }))); });
}
// worth 139832
double f4383(Value car3_34289) { Globals& G = *now_; 
Value c2_34290 = ({ Value t68921 = G.CARS3_4143; element(t68921, get(car3_34289, NM(78), SITE(43094))); }); Value b_34291 = ({ const Value t68922[] = {get(car3_34289, NM(78), SITE(43095))}; call(G.baseOf2_4206, undefined, t68922, uint32_t(1)); });
Value v_34292 = ({ Value t68926 = get(c2_34290, NM(1874), SITE(43096)); add(t68926, Value(({ double t68925 = ({ Value t68923 = get(c2_34290, NM(1878), SITE(43097)); (num(t68923) - num(get(c2_34290, NM(1874), SITE(43098)))); }); (t68925 * num(({ const Value t68924[] = {Value(((num(get(car3_34289, NM(31), SITE(43099))) - 40.0) / 55.0))}; call(G.clamp28_4128, undefined, t68924, uint32_t(1)); }))); }))); });
if (truthy(get(car3_34289, NM(1822), SITE(43100)))) {
(void)(v_34292 = Value(({ Value t68930 = v_34292; (num(t68930) * ({ Value t68929 = ({ const Value t68927[] = {get(car3_34289, NM(78), SITE(43101)), get(car3_34289, NM(1822), SITE(43102))}; call(G.odoCurve_4208, undefined, t68927, uint32_t(2)); }); (num(t68929) / num(({ const Value t68928[] = {get(car3_34289, NM(78), SITE(43103)), get(car3_34289, NM(1205), SITE(43104))}; call(G.odoCurve_4208, undefined, t68928, uint32_t(2)); }))); })); })));
}
(void)(v_34292 = ({ Value t68938 = v_34292; add(t68938, Value(({ double t68937 = ({ double t68935 = ({ double t68933 = (({ double t68931 = ((num(get(car3_34289, NM(1780), SITE(43105))) - 72.0) / 100.0); (t68931 * num(get(c2_34290, NM(1805), SITE(43106)))); }) * 0.5); (t68933 + (({ double t68932 = ((num(get(car3_34289, NM(1800), SITE(43107))) - 72.0) / 100.0); (t68932 * num(get(c2_34290, NM(204), SITE(43108)))); }) * 0.5)); }); (t68935 + (({ double t68934 = ((num(get(car3_34289, NM(1808), SITE(43109))) - 60.0) / 100.0); (t68934 * num(get(c2_34290, NM(1879), SITE(43110)))); }) * 0.5)); }); (t68937 + (truthy(get(c2_34290, NM(1807), SITE(43113))) ? (({ double t68936 = ((num(get(car3_34289, NM(1810), SITE(43111))) - 60.0) / 100.0); (t68936 * num(get(c2_34290, NM(1807), SITE(43112)))); }) * 0.5) : 0.0)); }))); }));
if (truthy(get(car3_34289, NM(753), SITE(43114)))) {
(void)(v_34292 = ({ Value t68944 = v_34292; add(t68944, Value((num(({ const Value t68943 = ({ Value t68940; t68940 = ({ const Value t68942 = ({ const Value t68941[] = {get(car3_34289, NM(753), SITE(43115))}; call(G.hornAt_4238, undefined, t68941, uint32_t(1)); }); if (t68942.none()) goto L68939; get(t68942, NM(452), SITE(43116)); }); L68939: t68940; }); truthy(t68943) ? t68943 : Value(0.0); })) * 0.3))); }));
}
for (Walk t68945(get(car3_34289, NM(1801), SITE(43117))); t68945.next();) { Value x_34293 = t68945.now();
(void)(v_34292 = Value(({ Value t68947 = v_34292; (num(t68947) - (num(({ const Value t68946[] = {x_34293, b_34291}; call(G.faultCost_4163, undefined, t68946, uint32_t(2)); })) * 0.5)); })));
}
if (less(get(car3_34289, NM(31), SITE(43118)), Value(40.0), 0)) {
(void)(v_34292 = Value(({ Value t68949 = v_34292; (num(t68949) - (({ double t68948 = ((40.0 - num(get(car3_34289, NM(31), SITE(43119)))) / 40.0); (t68948 * num(get(c2_34290, NM(1874), SITE(43120)))); }) * 0.7)); })));
}
(void)(v_34292 = Value(({ double t68950 = (num(get(c2_34290, NM(1874), SITE(43121))) * 0.15); Jmax(t68950, num(v_34292)); })));
return ({ Value t68954 = ({ Value t68953 = ({ Value t68951 = v_34292; add(t68951, Value((truthy(get(get(car3_34289, NM(506), SITE(43122)), NM(1918), SITE(43123))) ? 200.0 : 0.0))); }); add(t68953, Value((truthy(({ const Value t68952 = get(get(car3_34289, NM(1915), SITE(43124)), NM(1917), SITE(43125)); !truthy(t68952) ? t68952 : Value(!equal(get(c2_34290, NM(9), SITE(43126)), TX(2795))); })) ? 800.0 : 0.0))); }); (num(t68954) - (truthy(get(car3_34289, NM(1866), SITE(43127))) ? (0.55 * num(v_34292)) : 0.0)); });
}
Value w4383(const Call& c) { (void)c;  return Value(f4383(c[0])); }
// age 140003
Value f4400(Value s2_34373, Value car3_34374, double k_34375) { Globals& G = *now_; 
if (truthy(({ const Value t69130 = get(car3_34374, NM(1842), SITE(43245)); truthy(t69130) ? t69130 : Value(!truthy(({ Value t69129 = G.CARS3_4143; element(t69129, get(car3_34374, NM(78), SITE(43246))); }))); }))) {
return undefined;
}
for (Walk t69131(get(car3_34374, NM(1801), SITE(43247))); t69131.next();) { Value x_34376 = t69131.now();
if (!looseEqual(get(x_34376, NM(192), SITE(43248)), null)) {
(void)({ const double t69133 = Jmin(1.0, num(({ const Value t69132[] = {add(get(x_34376, NM(192), SITE(43249)), Value((0.035 * k_34375)))}; call(G.r3_4130, undefined, t69132, uint32_t(1)); }))); set(x_34376, NM(192), Value(t69133), SITE(43250)); t69133; });
}
}
if (truthy(({ const bool t69135 = less(lengthOf(get(car3_34374, NM(1801), SITE(43251)), SITE(43252)), Value(3.0), 0); !t69135 ? Value(t69135) : ({ const Value t69134[] = {s2_34373, Value((0.035 * k_34375))}; call(G.hit_4139, undefined, t69134, uint32_t(2)); }); }))) {
{
Value f3_34377 = ({ const Value t69136[] = {s2_34373, ({ const Value t69138 = ({ const Value t69137[] = {get(car3_34374, NM(78), SITE(43253))}; call(G.canHave_4164, undefined, t69137, uint32_t(1)); }); ({ const Value t69139[] = {Value(function(w4401, "", 1, {car3_34374}, 2))}; invoke(t69138, NM(4), SITE(43254), t69139, uint32_t(1)); }); })}; call(G.pick4_4137, undefined, t69136, uint32_t(2)); });
if (truthy(f3_34377)) {
(void)({ const Value t69140 = get(car3_34374, NM(1801), SITE(43255)); ({ const Value t69141[] = {made(SHAPE(677), {f3_34377, Value(false), Value(0.1)})}; invoke(t69140, NM(5), SITE(43256), t69141, uint32_t(1)); }); });
}
}
}
return undefined;
}
// function 140169
Value w4427(const Call& c) { (void)c;   const Value j_34412 = c.fn->held_()[0];  Value x_34456 = c[0]; 
return Value(!equal(x_34456, j_34412));
}
// function 141323
Value w4467(const Call& c) { Globals& G = *now_; (void)c;     Value i_34606 = c[0]; 
return ({ const Value t69949 = ({ Value t69947; t69947 = element(({ const Value t69948 = element(G.T3_4148, i_34606); if (t69948.none()) goto L69946; get(t69948, NM(1774), SITE(43975)); }), 2.0); L69946: t69947; }); !t69949.none() ? t69949 : Value(99.0); });
}
// function 141395
Value w4478(const Call& c) { (void)c;     Value x_34635 = c[0]; 
return element(x_34635, 1.0);
}
// function 141458
Value w4481(const Call& c) { (void)c;     Value x_34650 = c[0]; 
return get(x_34650, NM(86), SITE(44262));
}
// function 142073
Value w4537(const Call& c) { (void)c;   const Value c2_34879 = c.fn->held_()[0];  Value x_34881 = c[0]; 
return Value(!equal(x_34881, c2_34879));
}
// function 142129
Value w4547(const Call& c) { (void)c;     Value x_34901 = c[0]; Value y_34902 = c[1]; 
return Value(({ double t71338 = f4383(y_34902); (t71338 - f4383(x_34901)); }));
}
// function 142271
Value w4588(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_34929 = c.fn->held_()[0];  Value c2_34981 = c[0]; 
return ({ const Value t71608[] = {s2_34929, ({ Obj* t71609 = object(1); copyInto(t71609, c2_34981); Value{t71609}; })}; call(G.guard_4343, undefined, t71608, uint32_t(2)); });
}
// function 146264
Value w4888(const Call& c) { Globals& G = *now_; (void)c;   const Value H5_36004 = c.fn->held_()[0];  Value p2_36072 = c[0]; 
if (truthy(({ const Value t74453[] = {H5_36004, TX(1669)}; call(G.has7_4528, undefined, t74453, uint32_t(2)); }))) {
{
(void)({ const Value t74454[] = {p2_36072}; call(G.bench_3740, undefined, t74454, uint32_t(1)); });
if (!truthy(({ const Value t74455[] = {H5_36004, TX(3902)}; call(G.has7_4528, undefined, t74455, uint32_t(2)); }))) {
(void)({ const Value t74456[] = {p2_36072}; call(G.under8_4533, undefined, t74456, uint32_t(1)); });
}
}
} else {
(void)({ const Value t74457[] = {p2_36072}; call(G.trestle_4532, undefined, t74457, uint32_t(1)); });
}
return undefined;
}
// function 146867
Value w4937(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_36197 = c.fn->held_()[0];  Value p2_36199 = c[0]; 
if (equal(n3_36197, Value(0.0))) {
(void)({ const Value t74806 = p2_36199; ({ const Value t74807[] = {({ const Value t74808 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t74809[] = {Value(function(w4938, "", 1, {}, 2))}; invoke(t74808, NM(41), SITE(47525), t74809, uint32_t(1)); }); }), TX(2428), G.INK14_4563, Value(0.004)}; invoke(t74806, NM(571), SITE(47526), t74807, uint32_t(4)); }); });
}
if (equal(n3_36197, Value(1.0))) {
{
(void)({ const Value t74810 = p2_36199; ({ const Value t74811[] = {Value(0.0), Value(0.0), Value(0.022), TX(2403), G.INK14_4563, Value(0.004)}; invoke(t74810, NM(80), SITE(47527), t74811, uint32_t(6)); }); });
(void)({ const Value t74812 = p2_36199; ({ const Value t74813[] = {Value(0.0), Value(0.0), Value(0.009), TX(4060), Value(0.0)}; invoke(t74812, NM(80), SITE(47528), t74813, uint32_t(5)); }); });
}
}
if (equal(n3_36197, Value(2.0))) {
{
(void)({ const Value t74814 = p2_36199; ({ const Value t74815[] = {Value(0.0), Value(0.0), Value(0.022), TX(2427), G.INK14_4563, Value(0.004)}; invoke(t74814, NM(80), SITE(47529), t74815, uint32_t(6)); }); });
(void)({ const Value t74816 = p2_36199; ({ const Value t74817[] = {listed({listed({Value((-0.015)), Value((-0.008))}), listed({Value(0.015), Value(0.008)})}), TX(4063), Value(0.007)}; invoke(t74816, NM(156), SITE(47530), t74817, uint32_t(3)); }); });
}
}
if (equal(n3_36197, Value(3.0))) {
{
(void)({ const Value t74818 = p2_36199; ({ const Value t74819[] = {Value(0.0), Value(0.0), Value(0.013), TX(4061), G.INK14_4563, Value(0.004)}; invoke(t74818, NM(80), SITE(47531), t74819, uint32_t(6)); }); });
for (Walk t74820(listed({Value((-1.0)), Value(1.0)})); t74820.next();) { Value d_36201 = t74820.now();
(void)({ const Value t74821 = p2_36199; ({ const Value t74822[] = {Value((num(d_36201) * 0.026)), Value(0.005), Value(0.016), Value(0.01), TX(4062), G.INK14_4563, Value(0.004)}; invoke(t74821, NM(586), SITE(47532), t74822, uint32_t(7)); }); });
}
}
}
return undefined;
}
// function 147725
Value w5053(const Call& c) { Globals& G = *now_; (void)c;     Value p2_36544 = c[0]; 
return ({ const Value t75523[] = {p2_36544, Value(1.0)}; call(G.shadesOn_4571, undefined, t75523, uint32_t(2)); });
}
// function 147815
Value w5086(const Call& c) { (void)c;   const Value P14_36614 = c.fn->held_()[0];  Value p_36639 = c[0]; 
(void)({ const Value t75669 = p_36639; ({ const Value t75670[] = {glue({TX(2295), Value((num(get(P14_36614, NM(37), SITE(48077))) - 0.2)), TX(4144), Value((num(get(P14_36614, NM(99), SITE(48078))) - 2.7)), TX(4145), Value((num(get(P14_36614, NM(99), SITE(48079))) - 1.9)), TX(4146), get(P14_36614, NM(99), SITE(48080)), TX(4147), add(get(P14_36614, NM(264), SITE(48081)), Value(1.0)), TX(4148), Value((num(get(P14_36614, NM(37), SITE(48082))) - 0.2)), TX(3404)}), TX(4149), Value(0.0)}; invoke(t75669, NM(755), SITE(48083), t75670, uint32_t(3)); }); });
return undefined;
}
// function 147876
Value w5103(const Call& c) { Globals& G = *now_; (void)c;     Value p2_36684 = c[0]; 
(void)({ const Value t75783[] = {p2_36684, Value(0.46)}; call(G.packed_3792, undefined, t75783, uint32_t(2)); });
(void)({ const Value t75784 = p2_36684; ({ const Value t75785[] = {listed({listed({Value((-0.26)), Value(0.0)}), listed({Value(0.26), Value(0.0)}), listed({Value(0.26), Value(0.36)}), listed({Value((-0.26)), Value(0.36)})}), TX(4164), Value(0.0)}; invoke(t75784, NM(571), SITE(48152), t75785, uint32_t(3)); }); });
(void)({ const Value t75786 = p2_36684; ({ const Value t75787[] = {listed({listed({Value((-0.1)), Value(0.02)}), listed({Value(0.06), Value(0.3)})}), TX(4165), Value(0.05)}; invoke(t75786, NM(156), SITE(48153), t75787, uint32_t(3)); }); });
return undefined;
}
// fx 147890
Value w5106(const Call& c) { Globals& G = *now_; (void)c;   const Value run9_36678 = c.fn->held_()[0]; const Value G14_36666 = c.fn->held_()[1]; const Value t_36677 = c.fn->held_()[2];  Value x_36687 = c[0]; Value V3_36688 = c[1]; 
if (truthy(run9_36678)) {
(void)({ const Value t75795[] = {x_36687, V3_36688, G14_36666, Value(19.0), t_36677, Value(9.0), (less(t_36677, Value(13.0), 0) ? listed({Value(150.0), Value(156.0), Value(170.0)}) : listed({Value(186.0), Value(190.0), Value(196.0)})), Value(0.75)}; call(G.hazy_4580, undefined, t75795, uint32_t(8)); });
}
return undefined;
}
// passes 147922
Value f5111(Value G14_36702, double a2_36703, double b_36704, double c2_36705, double d_36706) { 
Value x02_36707 = get(G14_36702, NM(509), SITE(48202)); Value x12_36708 = get(G14_36702, NM(507), SITE(48203)); double go4_36709 = Jmin((num(get(G14_36702, NM(11), SITE(48204))) * 0.74), (2.35 * (b_36704 - a2_36703))); double top2_36710 = Jmin(({ Value t75878 = get(G14_36702, NM(401), SITE(48205)); (num(t75878) - (truthy(get(G14_36702, NM(1140), SITE(48206))) ? 0.3 : 0.2)); }), 1.72); double low9_36711 = Jmax(num(add(get(G14_36702, NM(503), SITE(48207)), Value(0.16))), 0.5); double m3_36712 = ((top2_36710 + low9_36711) / 2.0); Value tall_36713 = (less(get(G14_36702, NM(401), SITE(48209)), Value(2.1), 1) ? Value(2.0) : add(get(G14_36702, NM(401), SITE(48208)), Value(0.3))); Value from3_36714 = add(x02_36707, Value((equal(get(G14_36702, NM(9), SITE(48212)), TX(1268)) ? (num(get(G14_36702, NM(11), SITE(48210))) * 0.29) : ((num(get(G14_36702, NM(11), SITE(48211))) - go4_36709) * 0.1)))); double back4_36715 = (num(x12_36708) - (go4_36709 * 0.98));
return made(SHAPE(849), {Value(top2_36710), Value(low9_36711), Value(function(w5112, "at", 1, {Value(b_36704), Value(a2_36703), from3_36714, Value(go4_36709), Value(top2_36710), G14_36702, x02_36707, x12_36708, tall_36713, Value(m3_36712), Value(c2_36705), Value(d_36706), Value(back4_36715), Value(low9_36711)}, 0))});
}
// view 147976
Value w5116(const Call& c) { Globals& G = *now_; (void)c;   const double A3_36739 = num(c.fn->held_()[0]); const Value px3_36745 = c.fn->held_()[1]; const Value G14_36737 = c.fn->held_()[2]; const double D9_36742 = num(c.fn->held_()[3]); const Value drip2_36746 = c.fn->held_()[4]; const double dy_36747 = num(c.fn->held_()[5]);  Value t_36748 = c[0]; 
return (less(t_36748, Value(A3_36739), 0) ? listed({Value((num(px3_36745) - 0.62)), Value(Jmin(1.15, (num(get(G14_36737, NM(401), SITE(48253))) * 0.8))), Value(1.7)}) : (less(t_36748, Value(D9_36742), 0) ? listed({get(G14_36737, NM(99), SITE(48254)), Value(1.15), ({ const Value t75899[] = {G14_36737}; call(G.close2_4611, undefined, t75899, uint32_t(1)); })}) : listed({add(drip2_36746, Value(0.35)), Value((dy_36747 + (truthy(get(G14_36737, NM(1140), SITE(48255))) ? 0.3 : 0.05))), Value((truthy(get(G14_36737, NM(1140), SITE(48256))) ? 1.75 : 2.1))})));
}
// function 148074
Value w5133(const Call& c) { (void)c;   const Value wx_36830 = c.fn->held_()[0];  Value p3_36848 = c[0]; 
(void)({ const Value t76098 = p3_36848; ({ const Value t76099[] = {wx_36830, Value(1.12), Value(0.8), Value(0.82), ({ const Value t76100 = p3_36848; ({ const Value t76101[] = {Value(0.0), Value(1.12), Value(0.0), Value(1.94), listed({Value(0.0), TX(4204)}), listed({Value(1.0), TX(4205)})}; invoke(t76100, NM(192), SITE(48372), t76101, uint32_t(6)); }); }), Value(0.0)}; invoke(t76098, NM(97), SITE(48373), t76099, uint32_t(6)); }); });
return undefined;
}
// function 151185
Value w5334(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_37648 = c.fn->held_()[0]; const Value t_37658 = c.fn->held_()[1];  Value p_37665 = c[0]; 
Value x02_37667 = add(element(get(P14_37648, NM(417), SITE(49271)), 0.0), Value(0.1)); Value x12_37668 = get(P14_37648, NM(2079), SITE(49272));
for (Walk t77468(listed({listed({x02_37667, add(get(P14_37648, NM(99), SITE(49273)), Value(0.3))}), listed({add(get(P14_37648, NM(99), SITE(49274)), Value(0.3)), x12_37668})})); t77468.next();) { const Value t77469 = listOf(t77468.now()); Value f3_37670 = element(t77469, 0.0); Value g_37671 = element(t77469, 1.0);
{
Value q2_37672 = null;
{ double n3_37673 = 0.0;
for (; (n3_37673 <= 14.0); (n3_37673 = (n3_37673 + 1.0))) {
{
Value s2_37674 = listed({({ const Value t77471[] = {f3_37670, g_37671, Value((n3_37673 / 14.0))}; call(G.mix30_4731, undefined, t77471, uint32_t(3)); }), Value(f5335((n3_37673 / 14.0)))});
if (truthy(q2_37672)) {
(void)({ const Value t77472 = p_37665; ({ const Value t77473[] = {listed({q2_37672, s2_37674}), TX(197), Value(0.012)}; invoke(t77472, NM(156), SITE(49275), t77473, uint32_t(3)); }); });
}
(void)(q2_37672 = s2_37674);
if (truthy(Jmod(n3_37673, 2.0))) {
{
(void)({ const Value t77474 = p_37665; ({ const Value t77475[] = {element(s2_37674, 0.0), Value((num(element(s2_37674, 1.0)) - 0.05)), Value(0.035), ({ Value t77476 = listed({TX(4320), TX(4321), TX(4322), TX(4323)}); element(t77476, Jmod(double(i32(n3_37673) >> (u32(1.0) & 31)), 4.0)); }), Value(0.0)}; invoke(t77474, NM(80), SITE(49276), t77475, uint32_t(5)); }); });
(void)({ const Value t77477 = p_37665; ({ const Value t77478[] = {element(s2_37674, 0.0), Value((num(element(s2_37674, 1.0)) - 0.05)), Value(0.2), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.3 + (0.08 * std::sin(({ double t77479 = (num(t_37658) * 3.0); (t77479 + n3_37673); })))))}; invoke(t77477, NM(280), SITE(49277), t77478, uint32_t(5)); }); });
}
}
}
} }
}
}
return undefined;
}
// constructor 34
Value w5453(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t79292 = false; set(self, NM(171), Value(t79292), SITE(51285)); t79292; });
(void)({ const Value t79293 = Value(array()); set(self, NM(573), t79293, SITE(51286)); t79293; });
(void)({ const Value t79294 = construct(global(NM(369), SITE(51287)), nullptr, uint32_t(0)); set(self, NM(2201), t79294, SITE(51288)); t79294; });
(void)({ const double t79295 = 0.0; set(self, NM(86), Value(t79295), SITE(51289)); t79295; });
(void)({ const double t79296 = 0.0; set(self, NM(1276), Value(t79296), SITE(51290)); t79296; });
(void)({ const double t79297 = 0.0; set(self, NM(2288), Value(t79297), SITE(51291)); t79297; });
(void)({ const double t79298 = 0.0; set(self, NM(2289), Value(t79298), SITE(51292)); t79298; });
(void)({ const double t79299 = 0.0; set(self, NM(822), Value(t79299), SITE(51293)); t79299; });
(void)({ const Value t79300 = self; invoke(t79300, NM(149), SITE(51294), nullptr, uint32_t(0)); });
return self;
}
// shape 440
Value w5518(const Call& c) { (void)c;     Value id_38196 = c[0]; Value n3_38197 = c[1]; Value m3_38198 = c[2]; Value sep_38199 = c[3]; Value hard_38200 = c[4]; Value far6_38201 = c[5]; Value rail2_38202 = c[6]; Value mid6_38203 = c[7]; Value edge5_38204 = c[8]; 
return made(SHAPE(983), {id_38196, n3_38197, m3_38198, sep_38199, hard_38200, far6_38201, rail2_38202, mid6_38203, edge5_38204, Value(0.0)});
}
// metres 808
Value w5550(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_38332 = c[0]; Value k_38333 = c[1]; 
return Value(((num(get(self, NM(571), SITE(52045))) * Jmin(num(w_38332), 640.0)) / num(k_38333)));
}
// part 2453
Value f5730(double m3_39351, Value n3_39352, double hot3_39353, Value clk2_39110, Value p_39343, Value W6_39346, Value dim6_39347) { 
{ double k_39355 = 0.0;
for (; (k_39355 <= 4.0); (k_39355 = (k_39355 + 1.0))) {
{
Value w2_39356 = ({ const Value t82420[] = {Value(((m3_39351 - 34.0) + (k_39355 * 17.0)))}; call(clk2_39110, undefined, t82420, uint32_t(1)); }); double c2_39357 = std::cos(num(w2_39356)); double s2_39358 = std::sin(num(w2_39356));
(void)({ const Value t82421 = p_39343; ({ const Value t82422[] = {((k_39355 == hot3_39353) ? TX(4964) : W6_39346), Value((truthy(Jmod(k_39355, 2.0)) ? 1.0 : 1.9)), Value(((-108.0) + (c2_39357 * 37.0))), Value(((-38.0) + (s2_39358 * 37.0))), Value(((-108.0) + (c2_39357 * 31.5))), Value(((-38.0) + (s2_39358 * 31.5)))}; invoke(t82421, NM(195), SITE(53862), t82422, uint32_t(6)); }); });
}
} }
Value w_39354 = ({ const Value t82423[] = {Value(m3_39351)}; call(clk2_39110, undefined, t82423, uint32_t(1)); });
(void)({ const Value t82424 = p_39343; ({ const Value t82425[] = {n3_39352, Value(((-108.0) + (std::cos(num(w_39354)) * 17.0))), Value(((-38.0) + (std::sin(num(w_39354)) * 17.0))), Value(6.6), dim6_39347, made(SHAPE(1032), {Value(5.2), Value(20.0)})}; invoke(t82424, NM(565), SITE(53863), t82425, uint32_t(6)); }); });
return undefined;
}
// back 2904
Value w5762(const Call& c) { (void)c; Value self = c.self;  const Value figured_39138 = c.fn->held_()[0]; const Value U2_39121 = c.fn->held_()[1]; const Value clk2_39110 = c.fn->held_()[2];  Value p_39582 = c[0]; Value S37_39583 = c[1]; Value D9_39584 = c[2]; 
Value W6_39585 = TX(5095); Value st4_39586 = made(SHAPE(995), {Value(0.54), Value(0.13), Value(0.9)});
(void)({ const Value t83029 = p_39582; ({ const Value t83030[] = {row({-192.0, 78.0, -190.0, -16.0, -120.0, -52.0, -44.0, -84.0, 172.0, -88.0, 190.0, -72.0, 192.0, 78.0, 182.0, 90.0, -182.0, 90.0}), row({12.0, 26.0, 40.0, 40.0, 16.0, 16.0, 12.0, 10.0, 10.0}), ({ const Value t83031 = p_39582; ({ const Value t83032[] = {Value(0.0), Value((-88.0)), Value(0.0), Value(90.0), TX(5096), TX(4961), TX(5040)}; invoke(t83031, NM(1031), SITE(54218), t83032, uint32_t(7)); }); }), TX(4804), Value(1.4)}; invoke(t83029, NM(242), SITE(54219), t83030, uint32_t(5)); }); });
(void)({ const Value t83033 = p_39582; ({ const Value t83034[] = {row({-184.0, 72.0, -182.0, -10.0, -116.0, -44.0, -42.0, -76.0, 168.0, -80.0, 182.0, -66.0, 184.0, 72.0, 176.0, 81.0, -176.0, 81.0}), row({9.0, 22.0, 36.0, 36.0, 12.0, 12.0, 9.0, 8.0, 8.0}), TX(5016), TX(4778), Value(1.2)}; invoke(t83033, NM(242), SITE(54220), t83034, uint32_t(5)); }); });
(void)({ const Value t83035[] = {p_39582, Value((-26.0)), Value(0.0), Value(60.0), Value(f5694(D9_39584)), made(SHAPE(1045), {Value((-128.0)), Value(128.0), Value(8.4), st4_39586, listed({Value(0.13), Value(0.08)}), listed({Value(2.2), Value(1.2)}), Value(0.71), Value(0.3)})}; call(figured_39138, undefined, t83035, uint32_t(6)); });
(void)({ const Value t83036 = p_39582; ({ const Value t83037[] = {get(U2_39121, NM(86), SITE(54221)), Value((-26.0)), Value(20.0), Value(6.8), W6_39585}; invoke(t83036, NM(565), SITE(54222), t83037, uint32_t(5)); }); });
(void)({ const Value t83038 = p_39582; ({ const Value t83039[] = {S37_39583, Value(56.0), made(SHAPE(1020), {listed({Value(9.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.2), Value(0.0)}), listed({W6_39585, W6_39585, W6_39585}), TX(5097)})}; invoke(t83038, NM(2431), SITE(54223), t83039, uint32_t(3)); }); });
(void)({ const Value t83040 = p_39582; ({ const Value t83041[] = {S37_39583, get(S37_39583, NM(1067), SITE(54224)), get(S37_39583, NM(252), SITE(54225)), Value(57.0), Value(3.0), TX(5098)}; invoke(t83040, NM(869), SITE(54226), t83041, uint32_t(6)); }); });
(void)({ const Value t83042 = p_39582; ({ const Value t83043[] = {S37_39583, Value(39.0), Value(12.0), W6_39585, made(SHAPE(1021), {st4_39586, TX(5099)})}; invoke(t83042, NM(2432), SITE(54227), t83043, uint32_t(5)); }); });
(void)({ const Value t83044 = p_39582; ({ const Value t83045[] = {add(add(TX(4794), get(S37_39583, NM(2433), SITE(54228))), TX(4808)), Value(104.0), Value(26.0), Value(6.6), W6_39585, made(SHAPE(1024), {Value(46.0)})}; invoke(t83044, NM(565), SITE(54229), t83045, uint32_t(6)); }); });
for (Walk t83046(get(self, NM(1121), SITE(54230))); t83046.next();) { const Value t83047 = listOf(t83046.now()); Value X_39587 = element(t83047, 0.0); Value y_39588 = element(t83047, 1.0); Value a2_39589 = element(t83047, 2.0); Value b_39590 = element(t83047, 3.0); Value n3_39591 = element(t83047, 4.0);
{
{ double k_39592 = 0.0;
for (; (k_39592 <= 4.0); (k_39592 = (k_39592 + 1.0))) {
{
Value w_39593 = ({ const Value t83049[] = {Value((20.0 + (k_39592 * 22.5)))}; call(clk2_39110, undefined, t83049, uint32_t(1)); }); double c2_39594 = std::cos(num(w_39593)); double s2_39595 = std::sin(num(w_39593)); bool hot3_39596 = (equal(n3_39591, TX(4751)) ? (k_39592 == 4.0) : (k_39592 == 0.0));
(void)({ const Value t83050 = p_39582; ({ const Value t83051[] = {(hot3_39596 ? TX(5097) : W6_39585), Value((truthy(Jmod(k_39592, 2.0)) ? 1.1 : 2.2)), Value(((num(X_39587) - 12.0) + (c2_39594 * 38.0))), add(y_39588, Value((s2_39595 * 38.0))), Value(((num(X_39587) - 12.0) + (c2_39594 * 31.0))), add(y_39588, Value((s2_39595 * 31.0)))}; invoke(t83050, NM(195), SITE(54231), t83051, uint32_t(6)); }); });
}
} }
(void)({ const Value t83052 = p_39582; ({ const Value t83053[] = {(equal(n3_39591, TX(4751)) ? b_39590 : b_39590), add(X_39587, Value(8.0)), Value((num(y_39588) - 42.0)), Value(7.0), W6_39585, st4_39586}; invoke(t83052, NM(2430), SITE(54232), t83053, uint32_t(6)); }); });
(void)({ const Value t83054 = p_39582; ({ const Value t83055[] = {a2_39589, add(X_39587, Value(26.0)), add(y_39588, Value(24.0)), Value(7.0), W6_39585, st4_39586}; invoke(t83054, NM(2430), SITE(54233), t83055, uint32_t(6)); }); });
(void)({ const Value t83056 = p_39582; ({ const Value t83057[] = {n3_39591, Value((num(X_39587) - 6.0)), add(y_39588, Value(34.0)), Value(6.0), TX(5100), made(SHAPE(1024), {Value(34.0)})}; invoke(t83056, NM(565), SITE(54234), t83057, uint32_t(6)); }); });
}
}
(void)({ const Value t83058 = p_39582; ({ const Value t83059[] = {Value((-66.0)), Value(61.0), Value(80.0), Value(14.0), Value(2.0), TX(5101), TX(4804), Value(0.8)}; invoke(t83058, NM(204), SITE(54235), t83059, uint32_t(8)); }); });
return undefined;
}
// function 4923
Value w5903(const Call& c) { (void)c;   const Value g_40602 = c.fn->held_()[0];  Value s2_40603 = c[0]; 
return ({ const Value t85237 = g_40602; ({ Arr* t85238 = array(1); spread(t85238, s2_40603); const Value t85238r = invoke(t85237, NM(226), SITE(55519), t85238->a, uint32_t(t85238->n)); keep(t85238); t85238r; }); });
}
// back 5255
Value w5940(const Call& c) { Globals& G = *now_; (void)c;     Value p_40811 = c[0]; Value S37_40812 = c[1]; 
(void)({ const Value t85720 = p_40811; ({ const Value t85721[] = {Value(0.0), Value(0.0), Value(100.0), TX(5436)}; invoke(t85720, NM(207), SITE(55840), t85721, uint32_t(4)); }); });
(void)({ const Value t85722 = p_40811; ({ const Value t85723[] = {Value(0.0), Value(0.0), Value(98.6), ({ const Value t85724 = p_40811; ({ const Value t85725[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(4804), TX(4905), TX(5215)}; invoke(t85724, NM(1031), SITE(55841), t85725, uint32_t(7)); }); })}; invoke(t85722, NM(207), SITE(55842), t85723, uint32_t(4)); }); });
{ double i_40813 = 0.0;
for (; (i_40813 < 4.0); (i_40813 = (i_40813 + 1.0))) {
(void)({ const Value t85727 = p_40811; ({ const Value t85728[] = {Value(0.0), Value((i_40813 * 0.4)), Value((96.0 - (i_40813 * 2.7))), Value(1.0), glue({TX(1506), Value((0.04 + (i_40813 * 0.02))), TX(74)})}; invoke(t85727, NM(306), SITE(55843), t85728, uint32_t(5)); }); });
} }
(void)({ const Value t85729 = p_40811; ({ const Value t85730[] = {Value(0.0), Value(1.0), Value(87.5), TX(4787)}; invoke(t85729, NM(207), SITE(55844), t85730, uint32_t(4)); }); });
(void)({ const Value t85731 = p_40811; ({ const Value t85732[] = {Value(0.0), Value(1.0), Value(85.5), TX(5437), TX(5438)}; invoke(t85731, NM(650), SITE(55845), t85732, uint32_t(5)); }); });
(void)({ const Value t85733 = p_40811; ({ const Value t85734[] = {S37_40812, get(S37_40812, NM(1067), SITE(55846)), get(S37_40812, NM(252), SITE(55847)), Value(81.5), Value(8.0), TX(5439)}; invoke(t85733, NM(869), SITE(55848), t85734, uint32_t(6)); }); });
(void)({ const Value t85735 = p_40811; ({ const Value t85736[] = {S37_40812, Value(84.0), made(SHAPE(1023), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(3.0), Value(1.7), Value(1.1)}), listed({TX(5440), TX(5440), TX(5441)})})}; invoke(t85735, NM(2431), SITE(55849), t85736, uint32_t(3)); }); });
(void)({ const Value t85737 = p_40811; ({ const Value t85738[] = {S37_40812, Value(61.0), Value(12.5), TX(5440), made(SHAPE(1021), {({ Obj* t85739 = object(2); copyInto(t85739, G.WIDE2_191); t85739->put(NM(93), Value(0.17)); Value{t85739}; }), TX(5442)})}; invoke(t85737, NM(2432), SITE(55850), t85738, uint32_t(5)); }); });
(void)({ const Value t85740 = p_40811; ({ const Value t85741[] = {Value(0.0), Value(1.0), Value(42.0), Value(1.4), TX(5440), ({ const Value t85742[] = {Value(188.0)}; call(G.clk_168, undefined, t85742, uint32_t(1)); }), ({ const Value t85743[] = {Value(442.0)}; call(G.clk_168, undefined, t85743, uint32_t(1)); })}; invoke(t85740, NM(306), SITE(55851), t85741, uint32_t(7)); }); });
(void)({ const Value t85744 = p_40811; ({ const Value t85745[] = {TX(4792), Value(26.0), Value((-13.0)), Value(8.0), TX(5440), made(SHAPE(1061), {TX(5235), Value(700.0)})}; invoke(t85744, NM(565), SITE(55852), t85745, uint32_t(6)); }); });
(void)({ const Value t85746 = p_40811; ({ const Value t85747[] = {add(TX(4794), get(S37_40812, NM(2433), SITE(55853))), Value(26.0), Value((-3.0)), Value(7.0), TX(5440), made(SHAPE(1062), {TX(5235), Value(700.0), Value(26.0)})}; invoke(t85746, NM(565), SITE(55854), t85747, uint32_t(6)); }); });
(void)({ const Value t85748 = p_40811; ({ const Value t85749[] = {listed({Value(12.0), Value(32.0), Value(43.0), Value(32.0), Value(43.0), Value(59.0), Value(12.0), Value(59.0)}), Value(3.0), TX(5443), TX(5440), Value(1.6)}; invoke(t85748, NM(242), SITE(55855), t85749, uint32_t(5)); }); });
(void)({ const Value t85750 = p_40811; ({ const Value t85751[] = {Value(12.0), Value(11.0), Value(41.0), Value(17.0), Value(2.5), TX(5440), TX(5444)}; invoke(t85750, NM(204), SITE(55856), t85751, uint32_t(7)); }); });
return undefined;
}
// pos 5734
Value w5973(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_40994 = c[0]; Value r_40995 = c[1]; 
Value f3_40996 = ({ const Value t86481[] = {Value((num(r_40995) / num(get(S37_40994, NM(252), SITE(56304)))))}; call(G.clamp3_167, undefined, t86481, uint32_t(1)); });
return listed({({ const Value t86482 = self; ({ const Value t86483[] = {f3_40996}; invoke(t86482, NM(76), SITE(56305), t86483, uint32_t(1)); }); }), ({ Value t86487 = add(({ const Value t86484 = self; ({ const Value t86485[] = {f3_40996}; invoke(t86484, NM(38), SITE(56306), t86485, uint32_t(1)); }); }), Value(12.0)); add(t86487, Value((9.0 * num(({ const Value t86486[] = {Value((num(f3_40996) * 3.0))}; call(G.clamp3_167, undefined, t86486, uint32_t(1)); }))))); }), Value(0.0), Value(1.0)});
}
// function 6826
Value w6085(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_41503 = c.fn->held_()[0]; const Value S37_41501 = c.fn->held_()[1]; const Value p_41500 = c.fn->held_()[2];  Value i_41505 = c[0]; Value f4_41506 = c[1]; 
if (truthy(({ const Value t88063 = v_41503; ({ const Value t88064[] = {Value((num(f4_41506) * num(get(S37_41501, NM(252), SITE(57323)))))}; invoke(t88063, NM(180), SITE(57324), t88064, uint32_t(1)); }); }))) {
(void)({ const Value t88065 = self; ({ const Value t88066[] = {p_41500, f4_41506, (({ double t88067 = (num(f4_41506) * num(get(S37_41501, NM(252), SITE(57325)))); less(Value(t88067), get(S37_41501, NM(1067), SITE(57326)), 3); }) ? TX(5891) : TX(5892))}; invoke(t88065, NM(1564), SITE(57327), t88066, uint32_t(3)); }); });
}
return undefined;
}
// round 7917
Value w6152(const Call& c) { Globals& G = *now_; (void)c;     Value l_41824 = c[0]; 
double p_41825 = 0.0;
{ double i_41826 = 0.0; double j_41827 = (num(lengthOf(l_41824, SITE(57961))) - 1.0);
for (; ({ double t88815 = i_41826; less(Value(t88815), lengthOf(l_41824, SITE(57962)), 0); }); (void)(j_41827 = ({ const double t88813 = i_41826; i_41826 = (t88813 + 1.0); t88813; }))) {
(void)(p_41825 = ({ double t88819 = p_41825; (t88819 + ({ double t88818 = ({ Value t88816 = element(element(l_41824, i_41826), 0.0); (num(t88816) - num(element(element(l_41824, j_41827), 0.0))); }); Jhypot(t88818, ({ Value t88817 = element(element(l_41824, i_41826), 1.0); (num(t88817) - num(element(element(l_41824, j_41827), 1.0))); })); })); }));
} }
return Value(({ Value t88823 = ({ const Value t88820[] = {l_41824}; call(G.area_253, undefined, t88820, uint32_t(1)); }); (num(t88823) / ({ const double t88822 = ({ double t88821 = p_41825; (t88821 * p_41825); }); truthy(t88822) ? t88822 : 1.0; })); }));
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
// alphut 11259
Value w6379(const Call& c) { Globals& G = *now_; (void)c;     Value K_43076 = c[0]; Value i_43077 = c[1]; Value T4_43078 = c[2]; 
Value w_43079 = ({ const Value t91707[] = {K_43076, get(T4_43078, NM(76), SITE(59883)), add(get(T4_43078, NM(33), SITE(59884)), Value(1.0)), get(T4_43078, NM(191), SITE(59885)), get(i_43077, NM(72), SITE(59886)), get(T4_43078, NM(197), SITE(59887)), Value(less(({ const Value t91708 = T4_43078; ({ const Value t91709[] = {Value(1.0)}; invoke(t91708, NM(97), SITE(59888), t91709, uint32_t(1)); }); }), Value(0.4), 0))}; call(G.hut_419, undefined, t91707, uint32_t(7)); });
if (less(({ const Value t91710 = T4_43078; ({ const Value t91711[] = {Value(2.0)}; invoke(t91710, NM(97), SITE(59889), t91711, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t91712[] = {K_43076, ({ Value t91714 = get(T4_43078, NM(76), SITE(59890)); add(t91714, Value(({ Value t91713 = add(w_43079, Value(5.0)); (num(t91713) * num(get(T4_43078, NM(191), SITE(59891)))); }))); }), add(get(T4_43078, NM(33), SITE(59892)), Value(1.0)), Value((num(get(T4_43078, NM(191), SITE(59893))) * 0.8)), add(get(i_43077, NM(72), SITE(59894)), Value(3.0)), get(T4_43078, NM(197), SITE(59895)), Value(less(({ const Value t91715 = T4_43078; ({ const Value t91716[] = {Value(1.0)}; invoke(t91715, NM(97), SITE(59896), t91716, uint32_t(1)); }); }), Value(0.4), 0))}; call(G.hut_419, undefined, t91712, uint32_t(7)); });
}
if (less(({ const Value t91717 = T4_43078; ({ const Value t91718[] = {Value(3.0)}; invoke(t91717, NM(97), SITE(59897), t91718, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t91719[] = {K_43076, ({ Value t91721 = get(T4_43078, NM(76), SITE(59898)); add(t91721, Value(({ double t91720 = (num(w_43079) * 0.7); (t91720 * num(get(T4_43078, NM(191), SITE(59899)))); }))); }), Value(({ Value t91722 = get(T4_43078, NM(33), SITE(59900)); (num(t91722) - (4.6 * num(get(T4_43078, NM(191), SITE(59901))))); })), get(T4_43078, NM(191), SITE(59902)), ({ const Value t91723 = T4_43078; ({ const Value t91724[] = {Value(4.0)}; invoke(t91723, NM(97), SITE(59903), t91724, uint32_t(1)); }); })}; call(G.smoke_418, undefined, t91719, uint32_t(5)); });
}
if ((less(({ const Value t91725 = T4_43078; ({ const Value t91726[] = {Value(5.0)}; invoke(t91725, NM(97), SITE(59904), t91726, uint32_t(1)); }); }), Value(0.5), 0) && less(get(T4_43078, NM(191), SITE(59905)), Value(0.8), 1))) {
(void)({ double t91728 = ({ Value t91727 = get(T4_43078, NM(76), SITE(59906)); (num(t91727) - (2.5 * num(get(T4_43078, NM(191), SITE(59907))))); }); Value t91729 = get(T4_43078, NM(33), SITE(59908)); Value t91730 = get(T4_43078, NM(191), SITE(59909)); f193(K_43076, Value(t91728), t91729, t91730, 6.0, get(i_43077, NM(72), SITE(59910))); });
}
return undefined;
}
// q2 11269
Value f6381(Value l_43090, Value f3_43091, Value c2_43083, Value X_43085, Value m3_43084, Value y_43086) { 
(void)({ const Value t91767 = c2_43083; invoke(t91767, NM(132), SITE(59932), nullptr, uint32_t(0)); });
(void)({ const Value t91768 = l_43090; ({ const Value t91769[] = {Value(function(w6382, "", 2, {c2_43083, X_43085, m3_43084, y_43086}, 2))}; invoke(t91768, NM(12), SITE(59933), t91769, uint32_t(1)); }); });
(void)({ const Value t91770 = c2_43083; invoke(t91770, NM(137), SITE(59934), nullptr, uint32_t(0)); });
(void)({ const Value t91771 = f3_43091; set(c2_43083, NM(49), t91771, SITE(59935)); t91771; });
(void)({ const Value t91772 = c2_43083; invoke(t91772, NM(134), SITE(59936), nullptr, uint32_t(0)); });
(void)({ const Value t91773 = c2_43083; invoke(t91773, NM(136), SITE(59937), nullptr, uint32_t(0)); });
return undefined;
}
// soil 11410
double f6392(Value a3_43192, Value K_43172, Value i_43173, Value P14_43175) { 
return ({ Value t92099 = ({ const Value t92094 = get(K_43172, NM(62), SITE(60159)); ({ const Value t92095[] = {({ Value t92096 = get(i_43173, NM(81), SITE(60160)); add(t92096, Value((num(a3_43192) * num(get(P14_43175, NM(85), SITE(60161)))))); }), get(i_43173, NM(74), SITE(60162))}; invoke(t92094, NM(6), SITE(60163), t92095, uint32_t(2)); }); }); (num(t92099) - num(({ const Value t92097 = get(K_43172, NM(62), SITE(60164)); ({ const Value t92098[] = {get(i_43173, NM(81), SITE(60165)), get(i_43173, NM(74), SITE(60166))}; invoke(t92097, NM(6), SITE(60167), t92098, uint32_t(2)); }); }))); });
}
// function 11471
Value w6406(const Call& c) { (void)c;   const Value c2_43229 = c.fn->held_()[0];  Value p_43245 = c[0]; Value e_43246 = c[1]; 
return ({ const Value t92190 = c2_43229; const Value t92191 = element(t92190, (truthy(e_43246) ? TX(87) : TX(88))); ({ const Value t92192[] = {Value(({ Value t92193 = element(p_43245, 0.0); (num(t92193) - (num(element(p_43245, 2.0)) / 2.0)); })), element(p_43245, 1.0)}; call(t92191, t92190, t92192, uint32_t(2)); }); });
}
// alphorn 12207
Value w6446(const Call& c) { (void)c;     Value K_43552 = c[0]; Value q2_43553 = c[1]; Value T4_43554 = c[2]; 
const Value t93148 = K_43552; needObject(t93148); Value c2_43555 = get(t93148, NM(99), SITE(60948)); const Value t93149 = T4_43554; needObject(t93149); Value m3_43556 = get(t93149, NM(191), SITE(60949));
{ double j_43557 = 0.0;
for (; (j_43557 < 3.0); (j_43557 = (j_43557 + 1.0))) {
{
double X_43558 = (num(({ Value t93151 = get(q2_43553, NM(81), SITE(60950)); add(t93151, Value((j_43557 * 4.6))); })) - 4.0); const Value t93154 = listOf(({ const Value t93152 = T4_43554; ({ const Value t93153[] = {Value(X_43558)}; invoke(t93152, NM(6), SITE(60951), t93153, uint32_t(1)); }); })); Value x_43559 = element(t93154, 0.0); Value y_43560 = element(t93154, 1.0);
(void)({ const Value t93155 = K_43552; ({ const Value t93156[] = {Value(X_43558), get(q2_43553, NM(74), SITE(60952)), made(SHAPE(1131), {TX(6037), TX(952), Value(2.0), TX(952), TX(606), Value(1.0)})}; invoke(t93155, NM(96), SITE(60953), t93156, uint32_t(3)); }); });
(void)({ const Value t93159 = ({ const Value t93157 = T4_43554; ({ const Value t93158[] = {listed({Value(190.0), Value(150.0), Value(96.0)})}; invoke(t93157, NM(134), SITE(60954), t93158, uint32_t(1)); }); }); set(c2_43555, NM(131), t93159, SITE(60955)); t93159; });
(void)({ const Value t93160 = TX(70); set(c2_43555, NM(130), t93160, SITE(60956)); t93160; });
(void)({ const double t93161 = Jmax(1.2, (0.09 * num(m3_43556))); set(c2_43555, NM(135), Value(t93161), SITE(60957)); t93161; });
(void)({ const Value t93162 = c2_43555; invoke(t93162, NM(132), SITE(60958), nullptr, uint32_t(0)); });
(void)({ const Value t93163 = c2_43555; ({ const Value t93164[] = {add(x_43559, Value((0.2 * num(m3_43556)))), Value((num(y_43560) - (1.48 * num(m3_43556))))}; invoke(t93163, NM(139), SITE(60959), t93164, uint32_t(2)); }); });
(void)({ const Value t93165 = c2_43555; ({ const Value t93166[] = {add(x_43559, Value((2.9 * num(m3_43556)))), Value((num(y_43560) - (0.2 * num(m3_43556))))}; invoke(t93165, NM(138), SITE(60960), t93166, uint32_t(2)); }); });
(void)({ const Value t93167 = c2_43555; invoke(t93167, NM(136), SITE(60961), nullptr, uint32_t(0)); });
(void)({ const double t93168 = Jmax(1.8, (0.2 * num(m3_43556))); set(c2_43555, NM(135), Value(t93168), SITE(60962)); t93168; });
(void)({ const Value t93169 = c2_43555; invoke(t93169, NM(132), SITE(60963), nullptr, uint32_t(0)); });
(void)({ const Value t93170 = c2_43555; ({ const Value t93171[] = {add(x_43559, Value((2.5 * num(m3_43556)))), Value((num(y_43560) - (0.32 * num(m3_43556))))}; invoke(t93170, NM(139), SITE(60964), t93171, uint32_t(2)); }); });
(void)({ const Value t93172 = c2_43555; ({ const Value t93173[] = {add(x_43559, Value((3.1 * num(m3_43556)))), y_43560, add(x_43559, Value((3.4 * num(m3_43556)))), Value((num(y_43560) - (0.42 * num(m3_43556))))}; invoke(t93172, NM(322), SITE(60965), t93173, uint32_t(4)); }); });
(void)({ const Value t93174 = c2_43555; invoke(t93174, NM(136), SITE(60966), nullptr, uint32_t(0)); });
(void)({ const Value t93175 = TX(647); set(c2_43555, NM(130), t93175, SITE(60967)); t93175; });
}
} }
(void)({ double t93177 = ({ Value t93176 = get(T4_43554, NM(0), SITE(60968)); (num(t93176) - (7.0 * num(m3_43556))); }); Value t93178 = get(T4_43554, NM(33), SITE(60969)); f193(K_43552, Value(t93177), t93178, m3_43556, 5.0, get(q2_43553, NM(78), SITE(60970))); });
return undefined;
}
// house7 13902
Value w6548(const Call& c) { (void)c;   const Value K_44435 = c.fn->held_()[0]; const Value T4_44437 = c.fn->held_()[1]; const double m3_44439 = num(c.fn->held_()[2]); const Value i_44436 = c.fn->held_()[3];  const Value t96017 = listOf(c[0]); Value a2_44451 = element(t96017, 0.0); Value up6_44452 = element(t96017, 1.0); Value e_44453 = element(t96017, 2.0); 
return ({ const Value t96018 = get(get(K_44435, NM(90), SITE(62820)), NM(62), SITE(62821)); ({ const Value t96019[] = {K_44435, ({ Value t96020 = get(T4_44437, NM(76), SITE(62822)); add(t96020, Value((num(a2_44451) * m3_44439))); }), Value((({ Value t96021 = get(T4_44437, NM(33), SITE(62823)); (num(t96021) - (num(up6_44452) * m3_44439)); }) + 1.0)), Value((m3_44439 * (0.94 + (0.12 * num(({ const Value t96022 = T4_44437; ({ const Value t96023[] = {Value(3.0), e_44453}; invoke(t96022, NM(97), SITE(62824), t96023, uint32_t(2)); }); })))))), made(SHAPE(370), {({ Value t96024 = get(i_44436, NM(72), SITE(62825)); add(t96024, Value((num(e_44453) * 7.0))); }), Value((21.0 + Jmod(num(e_44453), 3.0))), get(i_44436, NM(74), SITE(62826)), get(i_44436, NM(81), SITE(62827)), ({ const Value t96025 = get(K_44435, NM(190), SITE(62828)); ({ const Value t96026[] = {({ const Value t96027 = T4_44437; ({ const Value t96028[] = {Value(4.0), e_44453}; invoke(t96027, NM(97), SITE(62829), t96028, uint32_t(2)); }); }), ({ const Value t96029 = T4_44437; ({ const Value t96030[] = {Value(5.0), e_44453}; invoke(t96029, NM(97), SITE(62830), t96030, uint32_t(2)); }); })}; invoke(t96025, NM(231), SITE(62831), t96026, uint32_t(2)); }); }), Value((less(({ const Value t96031 = T4_44437; ({ const Value t96032[] = {Value(6.0), e_44453}; invoke(t96031, NM(97), SITE(62832), t96032, uint32_t(2)); }); }), Value(0.3), 0) && !truthy(up6_44452)))})}; invoke(t96018, NM(1385), SITE(62833), t96019, uint32_t(5)); }); });
}
// quay 14394
Value w6599(const Call& c) { Globals& G = *now_; (void)c;     Value K_44809 = c[0]; Value l_44810 = c[1]; Value T4_44811 = c[2]; 
Value P14_44812 = f89(K_44809, made(SHAPE(29), {get(element(l_44810, 0.0), NM(0), SITE(63337)), get(element(l_44810, 0.0), NM(33), SITE(63338)), get(T4_44811, NM(191), SITE(63339)), ({ const Value t96908[] = {K_44809, get(T4_44811, NM(74), SITE(63340))}; call(G.near22_458, undefined, t96908, uint32_t(2)); }), get(T4_44811, NM(196), SITE(63341)), get(T4_44811, NM(97), SITE(63342))}), undefined);
double a2_44813 = ({ get(element(l_44810, 0.0), NM(0), SITE(63343)); (0.0); }); double w_44814 = ({ double t96912 = ({ Value t96911 = get(({ const Value t96909 = l_44810; ({ const Value t96910[] = {Value((-1.0))}; invoke(t96909, NM(6), SITE(63344), t96910, uint32_t(1)); }); }), NM(0), SITE(63345)); (num(t96911) - num(get(element(l_44810, 0.0), NM(0), SITE(63346)))); }); (t96912 / num(get(T4_44811, NM(191), SITE(63347)))); });
(void)({ a2_44813; undefined; });
(void)({ const Value t96913 = P14_44812; ({ const Value t96914[] = {({ Arr* t96915 = array(3); t96915->push(listed({listed({Value(0.0), Value(1.0)}), listed({Value(w_44814), Value(1.0)})})); t96915->push(listed({listed({Value(0.0), Value(0.55)}), listed({Value(w_44814), Value(0.55)})})); spread(t96915, ({ const Value t96916 = l_44810; ({ const Value t96917[] = {Value(function(w6600, "", 1, {l_44810, T4_44811}, 2))}; invoke(t96916, NM(41), SITE(63348), t96917, uint32_t(1)); }); })); Value{t96915}; }), listed({Value(96.0), Value(104.0), Value(108.0)}), Value(1.0)}; invoke(t96913, NM(205), SITE(63349), t96914, uint32_t(3)); }); });
for (Walk t96918(l_44810); t96918.next();) { Value p_44816 = t96918.now();
if ((Jmod(num(get(p_44816, NM(78), SITE(63350))), 6.0) == 2.0)) {
{
double u_44817 = ({ double t96920 = ({ Value t96919 = get(p_44816, NM(0), SITE(63351)); (num(t96919) - num(get(element(l_44810, 0.0), NM(0), SITE(63352)))); }); (t96920 / num(get(T4_44811, NM(191), SITE(63353)))); });
(void)({ const Value t96921 = P14_44812; ({ const Value t96922[] = {listed({listed({listed({Value(u_44817), Value(0.0)}), listed({Value(u_44817), Value(6.0)})}), listed({listed({Value(u_44817), Value(6.0)}), listed({Value((u_44817 + 1.1)), Value(6.3)})})}), listed({Value(84.0), Value(92.0), Value(96.0)}), Value(1.6)}; invoke(t96921, NM(205), SITE(63354), t96922, uint32_t(3)); }); });
(void)({ const Value t96923 = P14_44812; ({ const Value t96924[] = {Value((u_44817 + 0.8)), Value(6.0), Value(1.0), Value(0.3), listed({Value(120.0), Value(126.0), Value(128.0)})}; invoke(t96923, NM(204), SITE(63355), t96924, uint32_t(5)); }); });
(void)({ const Value t96925 = P14_44812; ({ const Value t96926[] = {Value((u_44817 + 1.3)), Value(5.9), Value(2.6), G.WARM3_262, Value(1.0), Value(0.4)}; invoke(t96925, NM(217), SITE(63356), t96926, uint32_t(6)); }); });
(void)({ const Value t96927 = P14_44812; ({ const Value t96928[] = {Value((u_44817 + 1.3)), Value(5.9), Value(3.0), G.WARM3_262, Value(0.26), Value(0.4)}; invoke(t96927, NM(219), SITE(63357), t96928, uint32_t(6)); }); });
}
}
}
return undefined;
}
// kiss 21785
Value w7131(const Call& c) { (void)c;      
return made(SHAPE(1244), {listed({Value(0.3), Value((-0.1))}), listed({Value(0.28), Value((-0.24))}), Value(0.14), Value(0.06)});
}
// want 25752
Value w7241(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_47534 = c[0]; Value side7_47535 = c[1]; 
Value w_47536 = get(self, NM(32), SITE(69403)); const Value t103731 = listOf(({ const Value t103729 = w_47536; ({ const Value t103730[] = {X_47534}; invoke(t103729, NM(373), SITE(69404), t103730, uint32_t(1)); }); })); Value a2_47537 = element(t103731, 0.0); Value b_47538 = element(t103731, 1.0); Value t_47539 = element(t103731, 2.0); Value R3_47540 = ({ Value t103732 = get(get(w_47536, NM(62), SITE(69405)), NM(365), SITE(69406)); element(t103732, (less(t_47539, Value(0.5), 0) ? a2_47537 : b_47538)); }); Value q2_47541 = ({ const Value t103733 = w_47536; ({ const Value t103734[] = {X_47534}; invoke(t103733, NM(87), SITE(69407), t103734, uint32_t(1)); }); }); Value H5_47542 = ({ const Value t103735 = w_47536; ({ const Value t103736[] = {X_47534}; invoke(t103735, NM(338), SITE(69408), t103736, uint32_t(1)); }); }); Value out7_47543 = (truthy(({ const bool t103739 = less(get(q2_47541, NM(480), SITE(69411)), Value(0.6), 1); t103739 ? Value(t103739) : get(R3_47540, NM(405), SITE(69412)); })) ? Value(3.8) : ({ const Value t103738 = ({ Value t103737 = made(SHAPE(1274), {Value(8.0), Value(9.0)}); element(t103737, get(get(w_47536, NM(62), SITE(69409)), NM(1), SITE(69410))); }); !t103738.none() ? t103738 : Value(5.0); }));
if (truthy(({ const Value t103740 = get(self, NM(291), SITE(69413)); !truthy(t103740) ? t103740 : Value(!truthy(get(R3_47540, NM(405), SITE(69414)))); }))) {
return Value(false);
}
if (truthy(({ const Value t103743 = ({ const Value t103742 = ({ const bool t103741 = equal(get(get(w_47536, NM(62), SITE(69415)), NM(1), SITE(69416)), TX(634)); !t103741 ? Value(t103741) : get(R3_47540, NM(351), SITE(69417)); }); !truthy(t103742) ? t103742 : Value(!truthy(get(R3_47540, NM(387), SITE(69418)))); }); !truthy(t103743) ? t103743 : Value(!equal(get(q2_47541, NM(1), SITE(69419)), TX(1596))); }))) {
return Value(false);
}
if (truthy(({ const Value t103747 = ({ const Value t103744 = self; ({ const Value t103745[] = {X_47534, side7_47535}; invoke(t103744, NM(463), SITE(69420), t103745, uint32_t(2)); }); }); !truthy(t103747) ? t103747 : Value((!equal(get(get(w_47536, NM(62), SITE(69421)), NM(1), SITE(69422)), TX(10)) || less(({ const Value t103746[] = {get(w_47536, NM(72), SITE(69423)), add(Value(90.0), side7_47535), Value((num(X_47534) / 900.0))}; call(G.noise_30, undefined, t103746, uint32_t(3)); }), Value(0.62), 1))); }))) {
return Value(true);
}
Value g_47544 = Value(function(w7242, "g", 1, {H5_47542, X_47534, side7_47535, self}, 2)); Value d_47545 = ({ const Value t103748[] = {Value(60.0)}; call(g_47544, undefined, t103748, uint32_t(1)); });
if (less(d_47545, out7_47543, 1)) {
{
Value a3_47548 = ({ const Value t103749[] = {Value(53.0)}; call(g_47544, undefined, t103749, uint32_t(1)); }); Value b2_47549 = ({ const Value t103750[] = {Value(56.0)}; call(g_47544, undefined, t103750, uint32_t(1)); });
if ((({ double t103752 = (num(a3_47548) / 15.0); double t103753 = ((num(b2_47549) - num(a3_47548)) / 3.0); double t103754 = ((num(d_47545) - num(b2_47549)) / 4.0); Jmax(Jmax(Jmax(t103752, t103753), t103754), ((num(({ const Value t103751[] = {Value(68.0)}; call(g_47544, undefined, t103751, uint32_t(1)); })) - num(d_47545)) / 8.0)); }) > 0.48)) {
return Value(true);
}
}
}
if (({ Value t103756 = ({ const Value t103755[] = {Value(95.0)}; call(g_47544, undefined, t103755, uint32_t(1)); }); less(t103756, Value((5.0 * num(out7_47543))), 1); })) {
return Value(true);
}
for (Walk t103757(({ const Value t103758 = w_47536; ({ const Value t103759[] = {Value((num(X_47534) - 60.0)), add(X_47534, Value(60.0)), TX(41)}; invoke(t103758, NM(83), SITE(69424), t103759, uint32_t(3)); }); })); t103757.next();) { Value i_47550 = t103757.now();
if ((less(X_47534, Value((num(get(i_47550, NM(81), SITE(69425))) - 50.0)), 1) && less(X_47534, add(get(i_47550, NM(82), SITE(69426)), Value(50.0)), 0))) {
return Value(true);
}
}
Value rare4_47546 = ({ const Value t103761 = ({ Value t103760 = made(SHAPE(1275), {Value(0.72), Value(0.66), Value(0.7)}); element(t103760, get(get(w_47536, NM(62), SITE(69427)), NM(1), SITE(69428))); }); !t103761.none() ? t103761 : Value(0.5); });
return Value(((less(get(q2_47541, NM(480), SITE(69429)), Value(0.6), 1) && !equal(get(q2_47541, NM(1), SITE(69430)), TX(1596))) && less(({ const Value t103762[] = {get(w_47536, NM(72), SITE(69431)), add(Value(88.0), side7_47535), Value((num(X_47534) / 640.0))}; call(G.noise_30, undefined, t103762, uint32_t(3)); }), rare4_47546, 1)));
}
// step 26072
Value w7292(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t104153 = c[0]; needObject(t104153); Value s2_47735 = get(t104153, NM(81), SITE(69683)); Value v_47736 = get(t104153, NM(141), SITE(69684)); Value dt_47737 = get(t104153, NM(2273), SITE(69685)); Value len_47738 = get(t104153, NM(11), SITE(69686)); Value d_47739 = get(t104153, NM(755), SITE(69687)); Value things20_47740 = get(t104153, NM(1326), SITE(69688)); Value t104154 = get(t104153, NM(847), SITE(69689)); if (t104154.undef()) t104154 = Value(0.0); Value pump_47741 = t104154; Value inside9_47742 = get(t104153, NM(949), SITE(69690)); 
double mid6_47743 = (num(s2_47735) - num(d_47739));
if (less(dt_47737, Value(0.0), 1)) {
{
(void)({ const Value t104155 = self; const Value t104157 = get(t104155, NM(100), SITE(69691)); const Value t104158 = add(t104157, Value(({ double t104160 = ({ double t104159 = ((num(v_47736) - num(get(self, NM(1205), SITE(69692)))) / num(dt_47737)); (t104159 - num(get(self, NM(100), SITE(69693)))); }); (t104160 * (1.0 - std::exp(((-num(dt_47737)) / 0.15)))); }))); set(t104155, NM(100), t104158, SITE(69694)); t104158; });
(void)({ const Value t104161 = v_47736; set(self, NM(1205), t104161, SITE(69695)); t104161; });
}
}
if (((!truthy(inside9_47742) && less(({ const Value t104162[] = {Value(({ Value t104163 = get(self, NM(818), SITE(69696)); (num(t104163) - num(get(G.STOP_527, NM(820), SITE(69697)))); }))}; call(G.abs4_808, undefined, t104162, uint32_t(1)); }), Value(0.02), 0)) && !truthy(get(self, NM(819), SITE(69698))))) {
{
(void)({ const Value t104164 = get(G.STOP_527, NM(820), SITE(69699)); set(self, NM(818), t104164, SITE(69700)); t104164; });
(void)({ const Value t104165 = TX(6188); set(self, NM(493), t104165, SITE(69701)); t104165; });
return Value(0.0);
}
}
Value V3_47744 = ({ const Value t104166[] = {v_47736}; call(G.abs4_808, undefined, t104166, uint32_t(1)); }); Value o_47745 = made(SHAPE(1280), {s2_47735, get(self, NM(818), SITE(69702)), get(self, NM(819), SITE(69703)), len_47738, V3_47744, Value(1.9)});
Value tightest_47746 = undefined;
if (truthy(({ const bool t104167 = less(V3_47744, Value(0.02), 1); !t104167 ? Value(t104167) : lengthOf(things20_47740, SITE(69704)); }))) {
{
bool flip4_47748 = less(v_47736, Value(0.0), 0); Value T4_47749 = (flip4_47748 ? ({ const Value t104168 = things20_47740; ({ const Value t104169[] = {Value(function(w7293, "", 1, {Value(mid6_47743)}, 2))}; invoke(t104168, NM(41), SITE(69705), t104169, uint32_t(1)); }); }) : things20_47740); Value q3_47750 = (flip4_47748 ? ({ Obj* t104170 = object(3); copyInto(t104170, o_47745); t104170->put(NM(81), Value(((2.0 * mid6_47743) - num(s2_47735)))); t104170->put(NM(819), Value((-num(get(o_47745, NM(819), SITE(69706)))))); Value{t104170}; }) : o_47745); double far6_47751 = ({ double t104171 = (9.0 + (num(V3_47744) * 3.0)); (t104171 + ((num(V3_47744) * num(V3_47744)) / 5.0)); }); Value n3_47753 = ({ const Value t104172[] = {len_47738, Value(1.9)}; call(G.need_839, undefined, t104172, uint32_t(2)); }); bool slow4_47754 = (({ Value t104174 = get(self, NM(100), SITE(69707)); (num(t104174) * num(({ const Value t104173[] = {v_47736}; call(G.sign_815, undefined, t104173, uint32_t(1)); }))); }) < (-0.12)); double halt_47755 = (slow4_47754 ? ({ double t104177 = (num(V3_47744) * num(V3_47744)); (t104177 / ({ double t104176 = (2.0 * (-num(get(self, NM(100), SITE(69708))))); (t104176 * num(({ const Value t104175[] = {v_47736}; call(G.sign_815, undefined, t104175, uint32_t(1)); }))); })); }) : 1000000000.0);
Value now3_47756 = f7294(get(self, NM(493), SITE(69709)), q3_47750, mid6_47743, T4_47749, far6_47751); Value trig_47757 = ({ const Value t104178[] = {({ Value t104179 = add(n3_47753, Value(0.5)); add(t104179, Value((num(V3_47744) * 1.2))); }), Value((less(V3_47744, Value(4.0), 1) ? ((2.0 * num(({ const Value t104180[] = {Value(((0.6 * num(V3_47744)) * num(V3_47744)))}; call(G.sqrt4_814, undefined, t104180, uint32_t(1)); }))) + 2.0) : 0.0))}; call(G.max5_812, undefined, t104178, uint32_t(2)); });
if (!equal(get(self, NM(493), SITE(69710)), TX(6188))) {
{
Value h5_47761 = f7294(TX(6188), q3_47750, mid6_47743, T4_47749, far6_47751);
if ((!truthy(get(h5_47761, NM(823), SITE(69711))) || (({ Value t104182 = get(h5_47761, NM(445), SITE(69712)); less(t104182, ({ const Value t104181[] = {add(n3_47753, Value(5.0)), add(trig_47757, Value(4.0))}; call(G.max5_812, undefined, t104181, uint32_t(2)); }), 1); }) && ({ Value t104183 = get(h5_47761, NM(445), SITE(69713)); less(t104183, Value((num(get(now3_47756, NM(445), SITE(69714))) - 1.0)), 1); })))) {
(void)({ const Value t104184 = TX(6188); set(self, NM(493), t104184, SITE(69715)); t104184; });
}
}
}
if (truthy(({ const Value t104187 = ({ const Value t104186 = ({ const Value t104185 = get(now3_47756, NM(823), SITE(69716)); !truthy(t104185) ? t104185 : Value(less(get(now3_47756, NM(445), SITE(69717)), trig_47757, 0)); }); !truthy(t104186) ? t104186 : Value(!(halt_47755 < (num(get(now3_47756, NM(445), SITE(69718))) - 0.2))); }); !truthy(t104187) ? t104187 : Value(!((((slow4_47754 && !flip4_47748) && less(pump_47741, Value((-0.4)), 1)) && less(pump_47741, get(now3_47756, NM(445), SITE(69719)), 0)) && less(V3_47744, Value(5.0), 0))); }))) {
{
Value l_47762 = element(({ const Value t104192 = ({ const Value t104190 = ({ const Value t104188 = listed({TX(6188), TX(1500), TX(2409)}); ({ const Value t104189[] = {Value(function(w7295, "", 1, {self}, 2))}; invoke(t104188, NM(4), SITE(69720), t104189, uint32_t(1)); }); }); ({ const Value t104191[] = {Value(function(w7296, "", 1, {q3_47750, Value(mid6_47743), T4_47749, Value(far6_47751)}, 2))}; invoke(t104190, NM(41), SITE(69721), t104191, uint32_t(1)); }); }); ({ const Value t104193[] = {Value(function(w7297, "", 2, {}, 2))}; invoke(t104192, NM(21), SITE(69722), t104193, uint32_t(1)); }); }), 0.0);
if (({ Value t104194 = element(l_47762, 1.0); less(t104194, add(get(now3_47756, NM(445), SITE(69723)), Value(1.5)), 1); })) {
(void)({ const Value t104195 = element(l_47762, 0.0); set(self, NM(493), t104195, SITE(69724)); t104195; });
} else {
if (equal(get(self, NM(493), SITE(69725)), TX(6188))) {
(void)({ const Value t104196 = TX(1500); set(self, NM(493), t104196, SITE(69726)); t104196; });
}
}
}
}
Value h4_47758 = f685(q3_47750, ({ Value t104197 = G.YARD_816; element(t104197, get(self, NM(493), SITE(69727))); }), Value(mid6_47743), T4_47749, Value(9.0), MISSING, undefined, undefined, undefined);
if (truthy(({ const Value t104198 = get(h4_47758, NM(823), SITE(69728)); !truthy(t104198) ? t104198 : Value(less(get(h4_47758, NM(445), SITE(69729)), Value(5.0), 0)); }))) {
(void)(tightest_47746 = ({ const Value t104199[] = {Value(1.1), Value((({ Value t104202 = ({ const Value t104200[] = {len_47738}; call(G.tight_830, undefined, t104200, uint32_t(1)); }); (num(t104202) * num(({ const Value t104201[] = {Value((num(add(get(h4_47758, NM(445), SITE(69730)), Value(0.4))) / num(n3_47753)))}; call(G.clamp01_843, undefined, t104201, uint32_t(1)); }))); }) * 0.8))}; call(G.max5_812, undefined, t104199, uint32_t(2)); }));
}
}
} else {
if (!truthy(lengthOf(things20_47740, SITE(69731)))) {
(void)({ const Value t104203 = TX(6188); set(self, NM(493), t104203, SITE(69732)); t104203; });
}
}
Value q2_47747 = made(SHAPE(1281), {s2_47735, get(self, NM(818), SITE(69733)), get(self, NM(819), SITE(69734))});
if (less(V3_47744, Value(0.0), 1)) {
(void)({ Value t104205 = ({ Value t104204 = G.YARD_816; element(t104204, get(self, NM(493), SITE(69735))); }); double t104206 = (num(v_47736) * num(dt_47737)); f684(q2_47747, t104205, Value(t104206), V3_47744, len_47738, Value(5.0), tightest_47746); });
}
(void)({ const Value t104207 = get(q2_47747, NM(818), SITE(69736)); set(self, NM(818), t104207, SITE(69737)); t104207; });
(void)({ const Value t104208 = get(q2_47747, NM(819), SITE(69738)); set(self, NM(819), t104208, SITE(69739)); t104208; });
return Value(({ Value t104209 = get(self, NM(818), SITE(69740)); (num(t104209) - num(get(G.STOP_527, NM(820), SITE(69741)))); }));
}
// function 26368
Value w7338(const Call& c) { (void)c;   const Value busy3_47860 = c.fn->held_()[0]; const Value S37_47856 = c.fn->held_()[1]; const Value T4_47862 = c.fn->held_()[2];   
return ({ const Value t104560 = call(busy3_47860, undefined, nullptr, uint32_t(0)); truthy(t104560) ? t104560 : Value(less(get(S37_47856, NM(93), SITE(70070)), T4_47862, 1)); });
}
// P14 26852
Value f7345(Value q2_47889, Value mixc12_47886, Value L2_47887) { Globals& G = *now_; 
Value o_47890 = ({ const Value t104702[] = {({ const Value t104703 = L2_47887; ({ const Value t104704[] = {q2_47889}; invoke(t104703, NM(229), SITE(70168), t104704, uint32_t(1)); }); }), get(L2_47887, NM(62), SITE(70169)), Value(0.12)}; call(mixc12_47886, undefined, t104702, uint32_t(3)); });
return (less(get(L2_47887, NM(179), SITE(70171)), Value(0.01), 1) ? ({ const Value t104705[] = {o_47890, ({ const Value t104706[] = {q2_47889}; call(G.lampOn_873, undefined, t104706, uint32_t(1)); }), Value((0.42 * num(get(L2_47887, NM(179), SITE(70170)))))}; call(mixc12_47886, undefined, t104705, uint32_t(3)); }) : o_47890);
}
Value w7345(const Call& c) { (void)c; const Value mixc12_47886 = c.fn->held_()[0]; const Value L2_47887 = c.fn->held_()[1]; return Value(f7345(c[0], mixc12_47886, L2_47887)); }
// function 26993
Value w7354(const Call& c) { Globals& G = *now_; (void)c;   const Value front5_47926 = c.fn->held_()[0]; const Value id_47924 = c.fn->held_()[1]; const Value i_47925 = c.fn->held_()[2];  Value x_47927 = c[0]; 
if (truthy(front5_47926)) {
return ({ const Value t104853 = element(G.AHEAD_884, id_47924); !t104853.none() ? t104853 : Value(5.35); });
}
if (equal(id_47924, TX(57))) {
{
double k_47928 = Jmod(num(({ const Value t104854 = get(i_47925, NM(72), SITE(70245)); truthy(t104854) ? t104854 : Value(0.0); })), 3.0);
if (!(k_47928 == 1.0)) {
return Value((truthy(k_47928) ? 6.0 : 5.75));
}
double n3_47929 = 0.0;
while (((n3_47929 < 3.0) && less(x_47927, element(({ Value t104855 = G.THATCH_883; element(t104855, (n3_47929 + 1.0)); }), 0.0), 1))) {
(n3_47929 = (n3_47929 + 1.0));
}
const Value t104857 = listOf(({ Value t104856 = G.THATCH_883; element(t104856, n3_47929); })); Value a2_47930 = element(t104857, 0.0); Value h4_47931 = element(t104857, 1.0); const Value t104859 = listOf(({ Value t104858 = G.THATCH_883; element(t104858, (n3_47929 + 1.0)); })); Value b_47932 = element(t104859, 0.0); Value j_47933 = element(t104859, 1.0);
return Value((num(add(h4_47931, Value(({ double t104861 = ({ double t104860 = (num(j_47933) - num(h4_47931)); (t104860 * (num(x_47927) - num(a2_47930))); }); (t104861 / (num(b_47932) - num(a2_47930))); })))) - 0.08));
}
}
return ({ const Value t104864 = element(G.TOPS2_881, id_47924); !t104864.none() ? t104864 : (equal(get(i_47925, NM(351), SITE(70248)), TX(177)) ? Value((5.25 + (num(x_47927) * 0.0136))) : ({ const Value t104863 = ({ Value t104862 = G.OWN3_882; element(t104862, get(i_47925, NM(351), SITE(70246))); }); !t104863.none() ? t104863 : get(G.OWN3_882, NM(496), SITE(70247)); })); });
}
// behind 27377
Value w7400(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_48129 = c[0]; Value i_48130 = c[1]; Value things20_48131 = c[2]; Value m3_48132 = c[3]; 
Value b_48133 = ({ const Value t105651 = self; ({ const Value t105652[] = {g_48129, i_48130, m3_48132}; invoke(t105651, NM(525), SITE(71056), t105652, uint32_t(3)); }); });
return Value(!truthy(({ const Value t105653 = things20_48131; ({ const Value t105654[] = {Value(function(w7401, "", 1, {b_48133}, 2))}; invoke(t105653, NM(8), SITE(71057), t105654, uint32_t(1)); }); })));
}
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
// outside 34306
Value w7667(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return lengthOf(({ const Value t109601 = ({ const Value t109600 = self; invoke(t109600, NM(232), SITE(74109), nullptr, uint32_t(0)); }); ({ const Value t109602[] = {Value(function(w7668, "", 1, {}, 2))}; invoke(t109601, NM(4), SITE(74110), t109602, uint32_t(1)); }); }), SITE(74111));
}
// function 34596
Value w7738(const Call& c) { Globals& G = *now_; (void)c;   const Value K_49172 = c.fn->held_()[0];  Value q2_49174 = c[0]; 
return ({ const Value t110165 = K_49172; ({ const Value t110166[] = {({ const Value t110167 = K_49172; ({ const Value t110168[] = {({ const Value t110169[] = {q2_49174}; call(G.hx4_980, undefined, t110169, uint32_t(1)); })}; invoke(t110167, NM(838), SITE(74628), t110168, uint32_t(1)); }); })}; invoke(t110165, NM(188), SITE(74629), t110166, uint32_t(1)); }); });
}
// dustOf 42969
Value w7989(const Call& c) { Globals& G = *now_; (void)c;     Value w_50474 = c[0]; 
Value d_50475 = ({ const Value t112791 = G.all_1140; ({ const Value t112792[] = {w_50474}; invoke(t112791, NM(147), SITE(76333), t112792, uint32_t(1)); }); });
if (!truthy(d_50475)) {
(void)({ const Value t112793 = G.all_1140; ({ const Value t112794[] = {w_50474, (d_50475 = construct(G.Dust_1144, nullptr, uint32_t(0)))}; invoke(t112793, NM(150), SITE(76334), t112794, uint32_t(2)); }); });
}
return d_50475;
}
// function 43371
Value w8059(const Call& c) { Globals& G = *now_; (void)c;   const double S03_50729 = num(c.fn->held_()[0]); const Value someLane_50743 = c.fn->held_()[1]; const Value on13_50752 = c.fn->held_()[2]; const Value area5_50735 = c.fn->held_()[3]; const Value w_50727 = c.fn->held_()[4]; const Value free4_50737 = c.fn->held_()[5]; const Value N8_50730 = c.fn->held_()[6]; const Value out7_50726 = c.fn->held_()[7];  Value h4_50814 = c[0]; 
double X_50815 = (S03_50729 + (5.0 * num(({ const Value t113440[] = {Value((1.0 + (9.0 * num(({ const Value t113441[] = {Value(0.0)}; call(h4_50814, undefined, t113441, uint32_t(1)); })))))}; call(G.floor4_1149, undefined, t113440, uint32_t(1)); })))); double o_50816 = ({ double t113446 = f8055(Value(X_50815), ({ const Value t113442[] = {Value(1.0)}; call(h4_50814, undefined, t113442, uint32_t(1)); }), w_50727); (t113446 + ({ double t113445 = (less(({ const Value t113443[] = {Value(2.0)}; call(h4_50814, undefined, t113443, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t113445 * (1.25 + (0.3 * num(({ const Value t113444[] = {Value(3.0)}; call(h4_50814, undefined, t113444, uint32_t(1)); }))))); })); }); double a2_50817 = (0.3 + (0.4 * num(({ const Value t113447[] = {Value(4.0)}; call(h4_50814, undefined, t113447, uint32_t(1)); })))); double b_50818 = (0.25 + (0.3 * num(({ const Value t113448[] = {Value(5.0)}; call(h4_50814, undefined, t113448, uint32_t(1)); }))));
if (truthy(f8057(Value((X_50815 - 2.0)), Value((X_50815 + 2.0)), free4_50737, N8_50730))) {
(void)f8045(listed({listed({Value((X_50815 - a2_50817)), Value((o_50816 - b_50818))}), listed({Value((X_50815 + (a2_50817 * 0.8))), Value((o_50816 - (b_50818 * 0.9)))}), listed({Value((X_50815 + a2_50817)), Value((o_50816 + (b_50818 * 0.8)))}), listed({Value((X_50815 - (a2_50817 * 0.7))), Value((o_50816 + b_50818))})}), Value(0.66), undefined, out7_50726);
}
return undefined;
}
// size 44907
Value w8172(const Call& c) { (void)c;     Value q2_51719 = c[0]; 
return Value(({ Value t114717 = get(get(q2_51719, NM(642), SITE(77002)), NM(51), SITE(77003)); (num(t114717) * num(get(get(q2_51719, NM(642), SITE(77004)), NM(338), SITE(77005)))); }));
}
// herd 47236
Value w8299(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52340 = c[0]; 
Value q2_52341 = ({ const Value t117064 = get(self, NM(524), SITE(79086)); truthy(t117064) ? t117064 : ({ const Value t117062 = self; ({ const Value t117063[] = {o_52340}; invoke(t117062, NM(494), SITE(79087), t117063, uint32_t(1)); }); }); });
return made(SHAPE(1422), {({ const Value t117065[] = {Value(({ Value t117069 = ({ const Value t117066[] = {get(q2_52341, NM(92), SITE(79088)), Value(0.2), Value(0.5)}; call(G.ease_28, undefined, t117066, uint32_t(3)); }); Jmax(num(t117069), (0.9 * num(({ const Value t117067[] = {({ Value t117068 = get(q2_52341, NM(69), SITE(79089)); add(t117068, get(q2_52341, NM(201), SITE(79090))); }), Value(0.35), Value(0.75)}; call(G.ease_28, undefined, t117067, uint32_t(3)); })))); }))}; call(G.clamp_25, undefined, t117065, uint32_t(1)); }), Value((less(get(o_52340, NM(237), SITE(79091)), Value(0.0), 1) ? (-1.0) : 1.0))});
}
// function 49608
Value w8469(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_53776 = c.fn->held_()[0];  const Value t119804 = listOf(c[0]); Value x_53783 = element(t119804, 0.0); Value y_53784 = element(t119804, 1.0); Value i_53785 = c[1]; 
return listed({Value((num(x_53783) * 0.9)), Value(({ double t119806 = (num(y_53784) - 0.16); (t119806 - (0.1 * num(({ const Value t119805[] = {s2_53776, add(Value(30.0), i_53785)}; call(G.hash_29, undefined, t119805, uint32_t(2)); })))); }))});
}
// bell3 53875
Value w8516(const Call& c) { Globals& G = *now_; (void)c;     Value P14_54032 = c[0]; Value a2_54033 = c[1]; Value b_54034 = c[2]; Value h4_54035 = c[3]; Value w_54036 = c[4]; Value s2_54037 = c[5]; Value t120246 = c[6]; if (t120246.undef()) t120246 = Value(0.0); Value kind3_54038 = t120246; Value t120247 = c[7]; if (t120247.undef()) t120247 = listed({Value(206.0), Value(190.0), Value(164.0)}); Value q2_54039 = t120247; 
(void)({ const Value t120248 = P14_54032; ({ const Value t120249[] = {a2_54033, b_54034, w_54036, h4_54035, q2_54039}; invoke(t120248, NM(204), SITE(81484), t120249, uint32_t(5)); }); });
(void)({ const Value t120250 = P14_54032; ({ const Value t120251[] = {listed({listed({listed({a2_54033, add(b_54034, Value((num(h4_54035) * 0.4)))}), listed({add(a2_54033, w_54036), add(b_54034, Value((num(h4_54035) * 0.4)))})}), listed({listed({a2_54033, add(b_54034, Value((num(h4_54035) * 0.7)))}), listed({add(a2_54033, w_54036), add(b_54034, Value((num(h4_54035) * 0.7)))})})}), listed({Value(226.0), Value(214.0), Value(190.0)}), Value(0.9)}; invoke(t120250, NM(205), SITE(81485), t120251, uint32_t(3)); }); });
(void)({ const Value t120252 = P14_54032; ({ const Value t120253[] = {add(a2_54033, Value((num(w_54036) * 0.28))), add(b_54034, Value((num(h4_54035) * 0.76))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((num(w_54036) * 0.44)), Value((num(h4_54035) * 0.13)), s2_54037, made(SHAPE(405), {Value(1.0), Value(0.2)})}; invoke(t120252, NM(214), SITE(81486), t120253, uint32_t(10)); }); });
(void)({ const Value t120254 = P14_54032; ({ const Value t120255[] = {add(a2_54033, Value((num(w_54036) * 0.36))), add(b_54034, Value((num(h4_54035) * 0.5))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((num(w_54036) * 0.28)), Value((num(h4_54035) * 0.09)), add(s2_54037, Value(1.0)), made(SHAPE(405), {Value(1.0), Value(0.0)})}; invoke(t120254, NM(214), SITE(81487), t120255, uint32_t(10)); }); });
if (equal(kind3_54038, Value(0.0))) {
(void)({ const Value t120256 = P14_54032; ({ const Value t120257[] = {listed({listed({Value((num(a2_54033) - 0.5)), add(b_54034, h4_54035)}), listed({add(a2_54033, Value((num(w_54036) / 2.0))), ({ Value t120258 = add(b_54034, h4_54035); add(t120258, Value((num(w_54036) * 0.55))); })}), listed({add(add(a2_54033, w_54036), Value(0.5)), add(b_54034, h4_54035)})}), ({ const Value t120259 = P14_54032; ({ const Value t120260[] = {G.TERRA_1444}; invoke(t120259, NM(209), SITE(81488), t120260, uint32_t(1)); }); })}; invoke(t120256, NM(203), SITE(81489), t120257, uint32_t(2)); }); });
} else {
if (equal(kind3_54038, Value(1.0))) {
{
(void)({ const Value t120261 = P14_54032; ({ const Value t120262[] = {add(a2_54033, Value((num(w_54036) * 0.12))), add(b_54034, h4_54035), Value((num(w_54036) * 0.76)), Value((num(w_54036) * 0.5)), q2_54039}; invoke(t120261, NM(204), SITE(81490), t120262, uint32_t(5)); }); });
(void)({ const Value t120263 = P14_54032; ({ const Value t120264[] = {listed({listed({a2_54033, ({ Value t120265 = add(b_54034, h4_54035); add(t120265, Value((num(w_54036) * 0.5))); })}), listed({add(a2_54033, Value((num(w_54036) * 0.1))), ({ Value t120266 = add(b_54034, h4_54035); add(t120266, Value((num(w_54036) * 0.95))); })}), listed({add(a2_54033, Value((num(w_54036) / 2.0))), ({ Value t120267 = add(b_54034, h4_54035); add(t120267, Value((num(w_54036) * 1.3))); })}), listed({add(a2_54033, Value((num(w_54036) * 0.9))), ({ Value t120268 = add(b_54034, h4_54035); add(t120268, Value((num(w_54036) * 0.95))); })}), listed({add(a2_54033, w_54036), ({ Value t120269 = add(b_54034, h4_54035); add(t120269, Value((num(w_54036) * 0.5))); })})}), listed({Value(112.0), Value(142.0), Value(122.0)})}; invoke(t120263, NM(203), SITE(81491), t120264, uint32_t(2)); }); });
}
} else {
(void)({ const Value t120270 = P14_54032; ({ const Value t120271[] = {listed({listed({Value((num(a2_54033) - 0.3)), add(b_54034, h4_54035)}), listed({add(a2_54033, Value((num(w_54036) / 2.0))), ({ Value t120272 = add(b_54034, h4_54035); add(t120272, Value((num(h4_54035) * 0.55))); })}), listed({add(add(a2_54033, w_54036), Value(0.3)), add(b_54034, h4_54035)})}), ({ const Value t120273 = P14_54032; ({ const Value t120274[] = {listed({Value(120.0), Value(112.0), Value(104.0)})}; invoke(t120273, NM(209), SITE(81492), t120274, uint32_t(1)); }); })}; invoke(t120270, NM(203), SITE(81493), t120271, uint32_t(2)); }); });
}
}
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
// Y 56570
double f8792(Value b_55409, Value y_55401, Value m3_55402) { 
return (num(y_55401) - (num(b_55409) * num(m3_55402)));
}
Value w8792(const Call& c) { (void)c; const Value y_55401 = c.fn->held_()[0]; const Value m3_55402 = c.fn->held_()[1]; return Value(f8792(c[0], y_55401, m3_55402)); }
// function 57555
Value w8860(const Call& c) { (void)c;   const double b_55831 = num(c.fn->held_()[0]);  Value a2_55833 = c[0]; 
return listed({listed({a2_55833, Value(0.0)}), listed({a2_55833, Value(b_55831)})});
}
// shield 57951
Value w8915(const Call& c) { Globals& G = *now_; (void)c;     Value K_56120 = c[0]; Value q2_56121 = c[1]; Value T4_56122 = c[2]; 
Value P14_56123 = ({ const Value t125718[] = {K_56120, q2_56121, T4_56122}; call(G.straight_1605, undefined, t125718, uint32_t(3)); });
(void)({ const Value t125719[] = {K_56120, P14_56123, Value(0.0), Value(2.2)}; call(G.post_1611, undefined, t125719, uint32_t(4)); });
Value l_56124 = listed({listed({Value((-0.42)), Value(2.9)}), listed({Value((-0.3)), Value(3.02)}), listed({Value((-0.12)), Value(2.95)}), listed({Value(0.0), Value(3.04)}), listed({Value(0.12), Value(2.95)}), listed({Value(0.3), Value(3.02)}), listed({Value(0.42), Value(2.9)}), listed({Value(0.36), Value(2.68)}), listed({Value(0.42), Value(2.44)}), listed({Value(0.3), Value(2.2)}), listed({Value(0.0), Value(2.06)}), listed({Value((-0.3)), Value(2.2)}), listed({Value((-0.42)), Value(2.44)}), listed({Value((-0.36)), Value(2.68)})});
(void)({ const Value t125720 = P14_56123; ({ const Value t125721[] = {l_56124, ({ const Value t125722 = T4_56122; ({ const Value t125723[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t125722, NM(134), SITE(84881), t125723, uint32_t(1)); }); })}; invoke(t125720, NM(203), SITE(84882), t125721, uint32_t(2)); }); });
(void)({ const Value t125724 = P14_56123; ({ const Value t125725[] = {listed({listed({listed({Value((-0.36)), Value(2.78)}), listed({Value(0.36), Value(2.78)})})}), ({ const Value t125726 = K_56120; ({ const Value t125727[] = {G.BLACK7_1564, Value(0.8)}; invoke(t125726, NM(188), SITE(84883), t125727, uint32_t(2)); }); }), Value(1.0)}; invoke(t125724, NM(205), SITE(84884), t125725, uint32_t(3)); }); });
(void)({ const Value t125728 = P14_56123; ({ const Value t125729[] = {TX(6715), Value(0.0), Value(2.24), Value(0.56), ({ const Value t125730 = K_56120; ({ const Value t125731[] = {G.BLACK7_1564, Value(0.92)}; invoke(t125730, NM(188), SITE(84885), t125731, uint32_t(2)); }); })}; invoke(t125728, NM(60), SITE(84886), t125729, uint32_t(5)); }); });
return undefined;
}
// palmtree 58432
Value w8973(const Call& c) { Globals& G = *now_; (void)c;     Value s2_56428 = c[0]; 
double lean5_56429 = ((num(({ const Value t126350[] = {s2_56428, Value(1.0)}; call(G.hash_29, undefined, t126350, uint32_t(2)); })) - 0.5) * 0.06); Value m3_56430 = listed({listed({listed({Value((-0.013)), Value(0.0)}), listed({Value(((lean5_56429 * 0.4) - 0.01)), Value(0.5)}), listed({Value((lean5_56429 - 0.009)), Value(0.9)}), listed({Value((lean5_56429 + 0.009)), Value(0.9)}), listed({Value(((lean5_56429 * 0.4) + 0.01)), Value(0.5)}), listed({Value(0.015), Value(0.0)})}), ({ const Value t126351[] = {s2_56428, Value(lean5_56429), Value(0.865), Value(0.024), Value(0.05), Value(8.0), Value(0.9)}; call(G.blob_1634, undefined, t126351, uint32_t(7)); })});
{ double e_56432 = 0.0;
for (; (e_56432 < 13.0); (e_56432 = (e_56432 + 1.0))) {
{
double a2_56433 = ((-2.05) + ((4.1 * e_56432) / 12.0)); double L2_56434 = (0.115 * (0.86 + (0.28 * num(({ const Value t126353[] = {s2_56428, Value(e_56432), Value(4.0)}; call(G.hash_29, undefined, t126353, uint32_t(3)); }))))); double x_56435 = (lean5_56429 + (std::sin(a2_56433) * L2_56434)); double y_56436 = (0.915 + ((std::cos(a2_56433) * L2_56434) * 0.8));
(void)({ const Value t126354 = m3_56430; ({ const Value t126355[] = {listed({listed({Value(lean5_56429), Value(0.925)}), listed({add(({ const Value t126356[] = {Value(lean5_56429), Value(x_56435), Value(0.55)}; call(G.mix_26, undefined, t126356, uint32_t(3)); }), Value(0.012)), add(({ const Value t126357[] = {Value(0.925), Value(y_56436), Value(0.5)}; call(G.mix_26, undefined, t126357, uint32_t(3)); }), Value(0.016))}), listed({Value(x_56435), Value(y_56436)}), listed({Value((num(({ const Value t126358[] = {Value(lean5_56429), Value(x_56435), Value(0.55)}; call(G.mix_26, undefined, t126358, uint32_t(3)); })) - 0.012)), Value((num(({ const Value t126359[] = {Value(0.925), Value(y_56436), Value(0.5)}; call(G.mix_26, undefined, t126359, uint32_t(3)); })) - 0.012))})})}; invoke(t126354, NM(5), SITE(85250), t126355, uint32_t(1)); }); });
}
} }
Value g_56431 = ({ const Value t126360[] = {m3_56430}; call(G.group5_1636, undefined, t126360, uint32_t(1)); });
(void)({ const Value t126361 = listed({element(m3_56430, 0.0)}); set(g_56431, NM(583), t126361, SITE(85251)); t126361; });
return g_56431;
}
// function 58897
Value w9000(const Call& c) { (void)c;   const Value q2_56531 = c.fn->held_()[0];  Value o_56534 = c[0]; 
return Value(((std::fabs(({ Value t126529 = get(o_56534, NM(81), SITE(85334)); (num(t126529) - num(get(q2_56531, NM(81), SITE(85335)))); })) < 170.0) || ({ Value t126530 = get(o_56534, NM(140), SITE(85336)); equal(t126530, get(q2_56531, NM(140), SITE(85337))); })));
}
// trackcamp 60329
Value w9099(const Call& c) { Globals& G = *now_; (void)c;     Value K_56875 = c[0]; Value i_56876 = c[1]; Value T4_56877 = c[2]; 
Value P14_56878 = ({ const Value t127098[] = {K_56875, T4_56877}; call(G.kit3_1717, undefined, t127098, uint32_t(2)); });
(void)({ const Value t127099 = P14_56878; ({ const Value t127100[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(8.0)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(8.0)})}), Value(4.0), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.0)}; invoke(t127099, NM(216), SITE(85689), t127100, uint32_t(5)); }); });
(void)({ const Value t127101 = P14_56878; ({ const Value t127102[] = {Value((-2.6)), Value(8.0), Value(5.2), Value(2.6), listed({Value(214.0), Value(210.0), Value(200.0)})}; invoke(t127101, NM(204), SITE(85690), t127102, uint32_t(5)); }); });
(void)({ const Value t127103 = P14_56878; ({ const Value t127104[] = {Value((-2.0)), Value(8.7), Value(2.0), Value(1.0), Value(2.2), Value(0.0), Value(1.6), Value(1.3), get(i_56876, NM(72), SITE(85691)), made(SHAPE(408), {Value(1.0)})}; invoke(t127103, NM(214), SITE(85692), t127104, uint32_t(10)); }); });
(void)({ const Value t127105 = P14_56878; ({ const Value t127106[] = {TX(6970), Value(0.0), Value(11.0), Value(1.1), listed({Value(70.0), Value(60.0), Value(56.0)})}; invoke(t127105, NM(60), SITE(85693), t127106, uint32_t(5)); }); });
{ double e_56879 = 0.0;
for (; (e_56879 < 3.0); (e_56879 = (e_56879 + 1.0))) {
{
Value a2_56880 = ({ Value t127108 = listed({Value((-30.0)), Value(7.0), Value(20.0)}); element(t127108, e_56879); });
(void)({ const Value t127109 = P14_56878; ({ const Value t127110[] = {a2_56880, Value(0.7), Value(11.0), Value(2.7), ({ Value t127111 = listed({listed({Value(226.0), Value(226.0), Value(222.0)}), listed({Value(70.0), Value(96.0), Value(130.0)}), listed({Value(196.0), Value(66.0), Value(50.0)})}); element(t127111, e_56879); })}; invoke(t127109, NM(204), SITE(85694), t127110, uint32_t(5)); }); });
for (Walk t127112(listed({Value(2.0), Value(3.4)})); t127112.next();) { Value b_56881 = t127112.now();
(void)({ const Value t127113 = P14_56878; ({ const Value t127114[] = {add(a2_56880, b_56881), Value(0.45), Value(0.45), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t127113, NM(207), SITE(85695), t127114, uint32_t(4)); }); });
}
(void)({ const Value t127115 = P14_56878; ({ const Value t127116[] = {listed({listed({a2_56880, Value(3.4)}), listed({Value((num(a2_56880) - 4.6)), Value(2.5)}), listed({Value((num(a2_56880) - 4.6)), Value(2.3)}), listed({a2_56880, Value(3.0)})}), ({ Value t127117 = listed({listed({Value(206.0), Value(96.0), Value(56.0)}), listed({Value(226.0), Value(222.0), Value(210.0)}), listed({Value(70.0), Value(110.0), Value(140.0)})}); element(t127117, e_56879); })}; invoke(t127115, NM(203), SITE(85696), t127116, uint32_t(2)); }); });
(void)({ const Value t127118 = P14_56878; ({ const Value t127119[] = {listed({listed({listed({Value((num(a2_56880) - 4.5)), Value(0.0)}), listed({Value((num(a2_56880) - 4.5)), Value(2.4)})}), listed({listed({add(a2_56880, Value(0.8)), Value(0.0)}), listed({add(a2_56880, Value(0.8)), Value(0.8)})}), listed({listed({add(a2_56880, Value(0.5)), Value(0.02)}), listed({add(a2_56880, Value(1.1)), Value(0.02)})})}), get(P14_56878, NM(196), SITE(85697)), Value(1.2)}; invoke(t127118, NM(205), SITE(85698), t127119, uint32_t(3)); }); });
(void)({ const Value t127120 = P14_56878; ({ const Value t127121[] = {Value((num(a2_56880) - 1.6)), Value(2.6), Value(2.0)}; invoke(t127120, NM(217), SITE(85699), t127121, uint32_t(3)); }); });
}
} }
(void)({ const Value t127122[] = {K_56875, i_56876, Value((num(get(i_56876, NM(74), SITE(85700))) - 1.0)), listed({listed({Value((-12.0)), TX(1267), element(G.PAINT_1727, 4.0)}), listed({Value(37.0), TX(299), TX(6971), Value((-1.0)), Value(7.0)})})}; call(G.cars2_1724, undefined, t127122, uint32_t(4)); });
(void)({ const Value t127123[] = {K_56875, i_56876, Value((num(get(i_56876, NM(74), SITE(85701))) - 1.0)), listed({listed({Value((-34.0)), made(SHAPE(2), {TX(608), Value(1.0)})}), listed({Value((-33.0)), made(SHAPE(2), {TX(608), Value((-1.0))})}), listed({Value(3.0), made(SHAPE(198), {TX(606), Value(1.0)})}), listed({Value(5.0), made(SHAPE(2), {TX(847), Value((-1.0))})})})}; call(G.people3_1723, undefined, t127123, uint32_t(4)); });
if (truthy(({ const Value t127124[] = {K_56875}; call(G.day6_1718, undefined, t127124, uint32_t(1)); }))) {
{
(void)({ Value t127130 = get(K_56875, NM(99), SITE(85705)); ({ const Value t127129 = ({ const Value t127125 = K_56875; ({ const Value t127126[] = {({ const Value t127127 = get(K_56875, NM(190), SITE(85702)); ({ const Value t127128[] = {listed({Value(44.0), Value(44.0), Value(48.0)})}; invoke(t127127, NM(229), SITE(85703), t127128, uint32_t(1)); }); })}; invoke(t127125, NM(188), SITE(85704), t127126, uint32_t(1)); }); }); set(t127130, NM(49), t127129, SITE(85706)); t127129; }); });
(void)({ const Value t127131 = P14_56878; ({ const Value t127132[] = {listed({listed({Value((-39.0)), Value(0.6)}), listed({Value((-38.0)), Value(1.2)}), listed({Value((-35.4)), Value(1.3)}), listed({Value((-33.0)), Value(0.7)})}), listed({Value(222.0), Value(178.0), Value(60.0)})}; invoke(t127131, NM(203), SITE(85707), t127132, uint32_t(2)); }); });
}
}
return undefined;
}
// houseboats 60843
Value w9143(const Call& c) { Globals& G = *now_; (void)c;     Value K_57181 = c[0]; Value i_57182 = c[1]; Value T4_57183 = c[2]; 
Value o_57184 = ({ const Value t128015[] = {K_57181, i_57182, T4_57183, Value(0.8), Value(400.0)}; call(G.afloat2_1449, undefined, t128015, uint32_t(5)); });
if (!truthy(o_57184)) {
return undefined;
}
Value P14_57185 = ({ const Value t128016[] = {K_57181, get(o_57184, NM(798), SITE(86248)), made(SHAPE(1437), {get(o_57184, NM(85), SITE(86249)), Value(Jmax(1.0, (2.1 / num(get(o_57184, NM(191), SITE(86250))))))})}; call(G.kit3_1717, undefined, t128016, uint32_t(3)); }); Value q2_57186 = ({ Value t128017 = listed({listed({Value(206.0), Value(94.0), Value(70.0)}), listed({Value(70.0), Value(128.0), Value(156.0)}), listed({Value(226.0), Value(186.0), Value(92.0)})}); element(t128017, Jmod(num(get(i_57182, NM(72), SITE(86251))), 3.0)); });
(void)({ const Value t128018 = P14_57185; ({ const Value t128019[] = {listed({listed({Value((-11.0)), Value(0.0)}), listed({Value((-11.0)), Value(1.0)}), listed({Value(10.6), Value(1.0)}), listed({Value(12.0), Value(0.4)}), listed({Value(11.0), Value(0.0)})}), listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t128018, NM(203), SITE(86252), t128019, uint32_t(2)); }); });
(void)({ const Value t128020 = P14_57185; ({ const Value t128021[] = {Value((-9.4)), Value(1.0), Value(16.6), Value(2.6), listed({Value(232.0), Value(228.0), Value(216.0)})}; invoke(t128020, NM(204), SITE(86253), t128021, uint32_t(5)); }); });
(void)({ const Value t128022 = P14_57185; ({ const Value t128023[] = {Value((-8.4)), Value(1.5), Value(6.0), Value(1.0), Value(2.6), Value(0.0), Value(1.8), Value(1.4), get(i_57182, NM(72), SITE(86254)), made(SHAPE(413), {Value(0.9)})}; invoke(t128022, NM(214), SITE(86255), t128023, uint32_t(10)); }); });
(void)({ const Value t128024 = P14_57185; ({ const Value t128025[] = {Value((-10.4)), Value(3.6), Value(19.0), Value(0.35), q2_57186}; invoke(t128024, NM(204), SITE(86256), t128025, uint32_t(5)); }); });
(void)({ const Value t128026 = P14_57185; ({ const Value t128027[] = {listed({listed({listed({Value((-10.0)), Value(3.9)}), listed({Value((-10.0)), Value(5.0)})}), listed({listed({Value((-4.0)), Value(3.9)}), listed({Value((-4.0)), Value(5.0)})}), listed({listed({Value(2.0), Value(3.9)}), listed({Value(2.0), Value(5.0)})}), listed({listed({Value(8.0), Value(3.9)}), listed({Value(8.0), Value(5.0)})}), listed({listed({Value((-10.0)), Value(5.0)}), listed({Value(8.0), Value(5.0)})})}), get(P14_57185, NM(196), SITE(86257)), Value(0.9)}; invoke(t128026, NM(205), SITE(86258), t128027, uint32_t(3)); }); });
(void)({ const Value t128028 = P14_57185; ({ const Value t128029[] = {listed({listed({Value((-3.0)), Value(5.7)}), listed({Value((-2.4)), Value(6.2)}), listed({Value(4.0), Value(6.2)}), listed({Value(4.6), Value(5.7)})}), q2_57186}; invoke(t128028, NM(203), SITE(86259), t128029, uint32_t(2)); }); });
(void)({ const Value t128030 = P14_57185; ({ const Value t128031[] = {listed({listed({listed({Value((-10.0)), Value(4.6)}), listed({Value((-12.4)), Value(3.0)}), listed({Value((-13.6)), Value(0.5)})})}), listed({Value(240.0), Value(200.0), Value(80.0)}), Value(Jmax(1.6, (0.5 * num(get(P14_57185, NM(191), SITE(86260))))))}; invoke(t128030, NM(205), SITE(86261), t128031, uint32_t(3)); }); });
if (truthy(({ const Value t128032[] = {K_57181}; call(G.day6_1718, undefined, t128032, uint32_t(1)); }))) {
{ double e_57187 = 0.0;
for (; (e_57187 < 3.0); (e_57187 = (e_57187 + 1.0))) {
(void)({ const Value t128034 = P14_57185; ({ const Value t128035[] = {listed({listed({listed({Value(((-7.0) + (e_57187 * 4.0))), Value(3.95)}), listed({Value(((-7.0) + (e_57187 * 4.0))), Value(5.4)})})}), ({ Value t128036 = listed({listed({Value(200.0), Value(80.0), Value(60.0)}), listed({Value(70.0), Value(110.0), Value(150.0)}), listed({Value(230.0), Value(200.0), Value(90.0)})}); element(t128036, e_57187); }), Value(Jmax(1.6, (0.4 * num(get(P14_57185, NM(191), SITE(86262))))))}; invoke(t128034, NM(205), SITE(86263), t128035, uint32_t(3)); }); });
} }
}
(void)({ const Value t128037 = P14_57185; ({ const Value t128038[] = {listed({listed({listed({Value(10.0), Value(1.0)}), listed({Value(10.0), Value(2.2)})}), listed({listed({Value(8.0), Value(2.2)}), listed({Value(11.6), Value(2.2)})})}), get(P14_57185, NM(196), SITE(86264)), Value(0.9)}; invoke(t128037, NM(205), SITE(86265), t128038, uint32_t(3)); }); });
(void)({ const Value t128039[] = {K_57181, P14_57185, Value((-11.0)), Value(14.0)}; call(G.wake3_1450, undefined, t128039, uint32_t(4)); });
(void)({ const Value t128040[] = {K_57181, P14_57185, Value((-11.0)), Value(11.0), Value(1.2)}; call(G.mirror_273, undefined, t128040, uint32_t(5)); });
(void)({ const double t128041 = 1.0; set(get(K_57181, NM(99), SITE(86266)), NM(151), Value(t128041), SITE(86267)); t128041; });
return undefined;
}
// huntlodge 61002
Value w9156(const Call& c) { Globals& G = *now_; (void)c;     Value K_57267 = c[0]; Value i_57268 = c[1]; Value T4_57269 = c[2]; 
(void)({ const Value t128288[] = {K_57267, i_57268, Value(function(w9157, "", 0, {K_57267, T4_57269, i_57268}, 2))}; call(G.rooted_1726, undefined, t128288, uint32_t(3)); });
(void)({ const Value t128289[] = {K_57267, i_57268, Value(Jmax(53.0, (num(get(i_57268, NM(74), SITE(86429))) - 5.0))), listed({listed({Value((-18.0)), TX(1267), element(G.PAINT_1727, 0.0)}), listed({Value((-11.0)), TX(1913), element(G.PAINT_1727, 3.0)}), listed({Value(15.0), TX(1267), element(G.PAINT_1727, 5.0), Value((-1.0))})})}; call(G.cars2_1724, undefined, t128289, uint32_t(4)); });
return undefined;
}
// hoops 62171
Value w9287(const Call& c) { Globals& G = *now_; (void)c;     Value K_58028 = c[0]; Value q2_58029 = c[1]; Value T4_58030 = c[2]; 
Value P14_58031 = f89(K_58028, T4_58030, undefined); double u_58032 = Jmod((num(get(K_58028, NM(94), SITE(87642))) * 0.5), 1.0); Value a2_58033 = ({ const Value t130222[] = {Value((-1.6)), Value(2.3), ({ const Value t130223[] = {Value(u_58032), Value(0.1), Value(0.5)}; call(G.ease_28, undefined, t130223, uint32_t(3)); })}; call(G.mix_26, undefined, t130222, uint32_t(3)); }); double b_58034 = ((u_58032 < 0.5) ? (1.6 + ({ double t130226 = (7.4 * num(({ const Value t130224[] = {Value(u_58032), Value(0.1), Value(0.5)}; call(G.ease_28, undefined, t130224, uint32_t(3)); }))); (t130226 * (1.0 - (0.62 * num(({ const Value t130225[] = {Value(u_58032), Value(0.1), Value(0.5)}; call(G.ease_28, undefined, t130225, uint32_t(3)); }))))); })) : ((std::fabs(std::cos(((u_58032 - 0.5) * 9.0))) * 2.7) * (1.4 - u_58032)));
(void)({ const Value t130227 = P14_58031; ({ const Value t130228[] = {listed({listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(3.1)})})}), get(P14_58031, NM(196), SITE(87643)), Value(1.6)}; invoke(t130227, NM(205), SITE(87644), t130228, uint32_t(3)); }); });
(void)({ const Value t130229 = P14_58031; ({ const Value t130230[] = {Value(2.8), Value(2.9), Value(0.14), Value(1.05), listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t130229, NM(204), SITE(87645), t130230, uint32_t(5)); }); });
(void)({ const Value t130231 = P14_58031; ({ const Value t130232[] = {listed({listed({listed({Value(2.8), Value(3.05)}), listed({Value(2.25), Value(3.05)})}), listed({listed({Value(2.75), Value(3.0)}), listed({Value(2.62), Value(2.6)})}), listed({listed({Value(2.3), Value(3.0)}), listed({Value(2.42), Value(2.6)})})}), listed({Value(214.0), Value(96.0), Value(50.0)}), Value(1.3)}; invoke(t130231, NM(205), SITE(87646), t130232, uint32_t(3)); }); });
(void)({ const Value t130233 = P14_58031; ({ const Value t130234[] = {a2_58033, Value(b_58034), Value(0.13), listed({Value(214.0), Value(116.0), Value(54.0)}), Value(false)}; invoke(t130233, NM(207), SITE(87647), t130234, uint32_t(5)); }); });
(void)({ const Value t130235[] = {K_58028, q2_58029, Value((-2.0)), made(SHAPE(1530), {Value(1.0), ((u_58032 < 0.3) ? TX(940) : TX(48)), Value(0.9)})}; call(G.one4_1743, undefined, t130235, uint32_t(4)); });
(void)({ const Value t130236[] = {K_58028, q2_58029, Value(0.6), made(SHAPE(1528), {Value((-1.0)), Value(0.86), TX(608)}), Value(1.0)}; call(G.one4_1743, undefined, t130236, uint32_t(5)); });
return undefined;
}
// function 62891
Value w9372(const Call& c) { Globals& G = *now_; (void)c;   const Value K_58474 = c.fn->held_()[0]; const Value i_58475 = c.fn->held_()[1]; const Value z_58476 = c.fn->held_()[2];  const Value t131384 = listOf(c[0]); Value d_58478 = element(t131384, 0.0); Value o_58479 = element(t131384, 1.0); Value e_58480 = c[1]; 
if (equal(get(o_58479, NM(84), SITE(88362)), TX(847))) {
(void)({ const Value t131385[] = {K_58474, add(get(i_58475, NM(81), SITE(88363)), d_58478), z_58476, ({ const Value t131386 = get(o_58479, NM(85), SITE(88364)); truthy(t131386) ? t131386 : Value(1.0); }), add(get(i_58475, NM(72), SITE(88365)), e_58480)}; call(G.chair_1737, undefined, t131385, uint32_t(5)); });
}
(void)({ const Value t131387 = K_58474; ({ const Value t131388[] = {add(get(i_58475, NM(81), SITE(88366)), d_58478), z_58476, ({ Obj* t131389 = object(2); copyInto(t131389, ({ const Value t131390 = K_58474; ({ const Value t131391[] = {({ Value t131392 = get(i_58475, NM(72), SITE(88367)); add(t131392, Value((num(e_58480) * 7.0))); })}; invoke(t131390, NM(323), SITE(88368), t131391, uint32_t(1)); }); })); copyInto(t131389, o_58479); Value{t131389}; })}; invoke(t131387, NM(96), SITE(88369), t131388, uint32_t(3)); }); });
return undefined;
}
// grow3 64379
Value f9485(double x_59176, double y_59177, double a2_59178, double r_59179, double deep4_59180, Value W6_59173, Value L2_59172, Value s2_59170) { Globals& G = *now_; 
double X_59181 = (x_59176 + (std::sin(a2_59178) * r_59179)); double Y_59182 = (y_59177 + (std::cos(a2_59178) * r_59179));
(void)({ const Value t132886 = W6_59173; ({ const Value t132887[] = {({ const Value t132888[] = {Value(x_59176), Value(y_59177), Value(X_59181), Value(Y_59182), Value((0.012 + (0.009 * deep4_59180))), Value((0.009 + (0.007 * deep4_59180)))}; call(G.stick2_1794, undefined, t132888, uint32_t(6)); })}; invoke(t132886, NM(5), SITE(89165), t132887, uint32_t(1)); }); });
if (truthy(deep4_59180)) {
for (Walk t132889(listed({Value((-1.0)), Value(1.0)})); t132889.next();) { Value d_59183 = t132889.now();
(void)f9485(X_59181, Y_59182, ((a2_59178 * 0.8) + (num(d_59183) * (0.34 + (0.12 * num(f9484(lengthOf(W6_59173, SITE(89166)), s2_59170)))))), (r_59179 * 0.74), (deep4_59180 - 1.0), W6_59173, L2_59172, s2_59170);
}
} else {
{ double e_59184 = 0.0;
for (; (e_59184 < 7.0); (e_59184 = (e_59184 + 1.0))) {
{
double q2_59185 = ((-1.6) + ((3.2 * e_59184) / 6.0));
(void)({ const Value t132891 = L2_59172; ({ const Value t132892[] = {listed({listed({Value((X_59181 - 0.012)), Value(Y_59182)}), listed({Value((X_59181 + (std::sin(q2_59185) * 0.1))), Value((Y_59182 + (std::cos(q2_59185) * 0.09)))}), listed({Value((X_59181 + 0.012)), Value(Y_59182)})})}; invoke(t132891, NM(5), SITE(89167), t132892, uint32_t(1)); }); });
}
} }
}
return undefined;
}
// function 65076
Value w9608(const Call& c) { (void)c;   const Value K_59631 = c.fn->held_()[0]; const Value q2_59632 = c.fn->held_()[1];  Value X_59643 = c[0]; 
return ({ const Value t133876 = get(K_59631, NM(62), SITE(89736)); ({ const Value t133877[] = {X_59643, get(q2_59632, NM(74), SITE(89737))}; invoke(t133876, NM(6), SITE(89738), t133877, uint32_t(2)); }); });
}
// lampOn2 65313
Value w9633(const Call& c) { (void)c;      
return Value(1.0);
}
// function 66562
Value w9738(const Call& c) { (void)c;   const Value i_60381 = c.fn->held_()[0];  Value t_60393 = c[0]; 
return Value(((equal(get(t_60393, NM(9), SITE(91343)), TX(97)) && ({ Value t136241 = get(i_60381, NM(81), SITE(91344)); less(t136241, get(t_60393, NM(81), SITE(91345)), 1); })) && ({ Value t136242 = get(i_60381, NM(81), SITE(91346)); less(t136242, get(t_60393, NM(82), SITE(91347)), 0); })));
}
// function 66908
Value w9795(const Call& c) { (void)c;   const Value P14_60549 = c.fn->held_()[0]; const Value K_60551 = c.fn->held_()[1]; const Value S37_60548 = c.fn->held_()[2]; const Value mat5_60550 = c.fn->held_()[3];   
(void)({ const Value t136685 = P14_60549; ({ const Value t136686[] = {Value((-0.82)), Value(0.78), Value(1.64), Value(0.06), ({ const Value t136687 = K_60551; ({ const Value t136688[] = {({ const Value t136689 = K_60551; ({ const Value t136690[] = {listed({Value(176.0), Value(66.0), Value(36.0)}), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.5 + (0.3 * std::sin(num(({ double t136691 = (num(get(K_60551, NM(94), SITE(91611))) * 5.0); add(Value(t136691), get(S37_60548, NM(78), SITE(91612))); }))))))}; invoke(t136689, NM(189), SITE(91613), t136690, uint32_t(3)); }); }), Value(0.9)}; invoke(t136687, NM(188), SITE(91614), t136688, uint32_t(2)); }); }), Value(false)}; invoke(t136685, NM(204), SITE(91615), t136686, uint32_t(6)); }); });
{ double e_60552 = 0.0;
for (; (e_60552 < 6.0); (e_60552 = (e_60552 + 1.0))) {
(void)({ const Value t136693 = P14_60549; ({ const Value t136694[] = {listed({listed({Value(((-0.75) + (e_60552 * 0.26))), Value(0.84)}), listed({Value(((-0.75) + (e_60552 * 0.26))), Value(0.93)}), listed({Value(((-0.54) + (e_60552 * 0.26))), Value(0.93)}), listed({Value(((-0.54) + (e_60552 * 0.26))), Value(0.84)})}), ({ const Value t136695[] = {(truthy(double(i32(num(get(S37_60548, NM(78), SITE(91616)))) & i32(1.0))) ? listed({Value(222.0), Value(176.0), Value(72.0)}) : listed({Value(140.0), Value(78.0), Value(50.0)}))}; call(mat5_60550, undefined, t136695, uint32_t(1)); }), get(S37_60548, NM(349), SITE(91617))}; invoke(t136693, NM(203), SITE(91618), t136694, uint32_t(3)); }); });
} }
return undefined;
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
// dragonfruit 68758
Value w9928(const Call& c) { Globals& G = *now_; (void)c;     Value K_61359 = c[0]; Value i_61360 = c[1]; Value T4_61361 = c[2]; 
const Value t138880 = K_61359; needObject(t138880); Value c2_61362 = get(t138880, NM(99), SITE(92933)); Value css11_61363 = get(t138880, NM(188), SITE(92934)); Value L2_61364 = get(t138880, NM(190), SITE(92935)); Value P14_61365 = ({ const Value t138881[] = {K_61359, get(T4_61361, NM(76), SITE(92936)), add(get(T4_61361, NM(33), SITE(92937)), Value(1.0)), get(T4_61361, NM(191), SITE(92938)), get(T4_61361, NM(195), SITE(92939))}; call(G.pen4_1916, undefined, t138881, uint32_t(5)); }); Value col_61366 = ({ const Value t138882 = T4_61361; ({ const Value t138883[] = {listed({Value(86.0), Value(128.0), Value(70.0)})}; invoke(t138882, NM(197), SITE(92940), t138883, uint32_t(1)); }); });
(void)({ const double t138884 = 0.8; set(c2_61362, NM(135), Value(t138884), SITE(92941)); t138884; });
{ double j_61367 = (-9.0);
for (; (j_61367 <= 9.0); (j_61367 = (j_61367 + 1.0))) {
{
double a2_61368 = (j_61367 * 3.1);
(void)({ const Value t138886 = P14_61365; ({ const Value t138887[] = {listed({listed({listed({Value(a2_61368), Value(0.0)}), listed({Value(a2_61368), Value(1.3)})})}), ({ const Value t138888 = T4_61361; ({ const Value t138889[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; invoke(t138888, NM(197), SITE(92942), t138889, uint32_t(1)); }); }), Value(Jmax(1.0, (0.2 * num(get(T4_61361, NM(191), SITE(92943))))))}; invoke(t138886, NM(205), SITE(92944), t138887, uint32_t(3)); }); });
(void)({ const Value t138890 = P14_61365; ({ const Value t138891[] = {listed({listed({Value((a2_61368 - 0.2)), Value(1.5)}), listed({Value((a2_61368 - 1.2)), Value(2.0), Value((a2_61368 - 1.1)), Value(0.5)}), listed({Value((a2_61368 - 0.7)), Value(1.4), Value(a2_61368), Value(1.7)}), listed({Value((a2_61368 + 0.7)), Value(1.4), Value((a2_61368 + 1.1)), Value(0.5)}), listed({Value((a2_61368 + 1.2)), Value(2.0), Value((a2_61368 + 0.2)), Value(1.5)}), listed({Value(a2_61368), Value(1.9)})}), col_61366}; invoke(t138890, NM(456), SITE(92945), t138891, uint32_t(2)); }); });
if (less(({ const Value t138892[] = {get(i_61360, NM(72), SITE(92946)), Value((j_61367 + 20.0))}; call(G.hash_29, undefined, t138892, uint32_t(2)); }), Value(0.4), 0)) {
(void)({ const Value t138893 = P14_61365; ({ const Value t138894[] = {Value((a2_61368 + 0.7)), Value(1.0), Value(0.15), ({ const Value t138895 = T4_61361; ({ const Value t138896[] = {listed({Value(206.0), Value(62.0), Value(92.0)})}; invoke(t138895, NM(197), SITE(92947), t138896, uint32_t(1)); }); }), Value(false)}; invoke(t138893, NM(207), SITE(92948), t138894, uint32_t(5)); }); });
}
}
} }
if (less(get(L2_61364, NM(179), SITE(92949)), Value(0.01), 1)) {
{
(void)({ const Value t138897 = c2_61362; invoke(t138897, NM(54), SITE(92950), nullptr, uint32_t(0)); });
(void)({ const Value t138898 = c2_61362; ({ const Value t138899[] = {get(T4_61361, NM(76), SITE(92951)), ({ const Value t138900 = P14_61365; ({ const Value t138901[] = {Value(1.6)}; invoke(t138900, NM(198), SITE(92952), t138901, uint32_t(1)); }); })}; invoke(t138898, NM(153), SITE(92953), t138899, uint32_t(2)); }); });
(void)({ const Value t138902 = c2_61362; ({ const Value t138903[] = {Value(1.0), Value(0.12)}; invoke(t138902, NM(128), SITE(92954), t138903, uint32_t(2)); }); });
(void)({ const Value t138904[] = {K_61359, Value(0.0), Value(0.0), Value((34.0 * num(get(T4_61361, NM(191), SITE(92955))))), listed({Value(255.0), Value(214.0), Value(130.0)}), Value((0.6 * num(get(L2_61364, NM(179), SITE(92956)))))}; call(G.glow2_1917, undefined, t138904, uint32_t(6)); });
(void)({ const Value t138905 = c2_61362; invoke(t138905, NM(61), SITE(92957), nullptr, uint32_t(0)); });
Value l_61369 = Value(array());
for (Walk t138906(listed({listed({Value(0.0), Value(9.0)}), listed({Value(26.0), Value(14.0)}), listed({Value(58.0), Value(20.0)})})); t138906.next();) { const Value t138907 = listOf(t138906.now()); Value dz__61370 = element(t138907, 0.0); Value n3_61371 = element(t138907, 1.0);
{
Value z_61372 = add(get(i_61360, NM(74), SITE(92958)), dz__61370); double m3_61373 = ({ Value t138908 = get(K_61359, NM(154), SITE(92959)); (num(t138908) / num(add(z_61372, get(K_61359, NM(249), SITE(92960))))); }); double y_61374 = (num(({ const Value t138909 = K_61359; ({ const Value t138910[] = {Value(1.5), z_61372}; invoke(t138909, NM(261), SITE(92961), t138910, uint32_t(2)); }); })) - (2.0 * m3_61373));
{ double j_61375 = (-num(n3_61371));
for (; less(Value(j_61375), n3_61371, 2); (j_61375 = (j_61375 + 1.0))) {
(void)({ const Value t138912 = l_61369; ({ const Value t138913[] = {listed({({ const Value t138914 = K_61359; ({ const Value t138915[] = {({ Value t138916 = get(i_61360, NM(81), SITE(92962)); add(t138916, Value((j_61375 * 3.1))); }), z_61372}; invoke(t138914, NM(260), SITE(92963), t138915, uint32_t(2)); }); }), Value(y_61374)})}; invoke(t138912, NM(5), SITE(92964), t138913, uint32_t(1)); }); });
} }
}
}
(void)({ const Value t138918 = ({ const Value t138917[] = {listed({Value(255.0), Value(224.0), Value(150.0)}), get(L2_61364, NM(179), SITE(92965))}; call(css11_61363, undefined, t138917, uint32_t(2)); }); set(c2_61362, NM(49), t138918, SITE(92966)); t138918; });
for (Walk t138919(l_61369); t138919.next();) { const Value t138920 = listOf(t138919.now()); Value x_61376 = element(t138920, 0.0); Value y_61377 = element(t138920, 1.0);
(void)({ const Value t138921 = c2_61362; ({ const Value t138922[] = {Value((num(x_61376) - 0.7)), Value((num(y_61377) - 0.7)), Value(1.5), Value(1.5)}; invoke(t138921, NM(235), SITE(92967), t138922, uint32_t(4)); }); });
}
}
}
return undefined;
}
// monks 69118
Value w9958(const Call& c) { Globals& G = *now_; (void)c;     Value K_61632 = c[0]; Value q2_61633 = c[1]; Value T4_61634 = c[2]; 
double n3_61635 = (4.0 + double(i32((num(({ const Value t139686 = T4_61634; ({ const Value t139687[] = {Value(1.0)}; invoke(t139686, NM(97), SITE(93467), t139687, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); double dir_61636 = (less(({ const Value t139688 = T4_61634; ({ const Value t139689[] = {Value(2.0)}; invoke(t139688, NM(97), SITE(93468), t139689, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_61637 = (Jmod(({ double t139692 = (num(get(K_61632, NM(94), SITE(93469))) * 0.8); (t139692 + (num(({ const Value t139690 = T4_61634; ({ const Value t139691[] = {Value(3.0)}; invoke(t139690, NM(97), SITE(93470), t139691, uint32_t(1)); }); })) * 60.0)); }), 60.0) - 24.0);
(void)({ const Value t139693 = K_61632; ({ const Value t139694[] = {get(q2_61633, NM(81), SITE(93471)), add(get(q2_61633, NM(74), SITE(93472)), Value(0.8)), ({ Obj* t139695 = object(3); copyInto(t139695, ({ const Value t139696 = K_61632; ({ const Value t139697[] = {get(q2_61633, NM(78), SITE(93473))}; invoke(t139696, NM(323), SITE(93474), t139697, uint32_t(1)); }); })); t139695->put(NM(84), TX(638)); t139695->put(NM(85), Value((-dir_61636))); Value{t139695}; })}; invoke(t139693, NM(96), SITE(93475), t139694, uint32_t(3)); }); });
{ double j_61638 = 0.0;
for (; (j_61638 < n3_61635); (j_61638 = (j_61638 + 1.0))) {
{
Value X_61639 = ({ Value t139699 = get(q2_61633, NM(81), SITE(93476)); add(t139699, Value((dir_61636 * (u_61637 - (j_61638 * 1.5))))); }); double k_61640 = ((j_61638 > (n3_61635 - 3.0)) ? 0.82 : 1.0);
(void)({ const Value t139700 = K_61632; ({ const Value t139701[] = {X_61639, get(q2_61633, NM(74), SITE(93477)), made(SHAPE(1625), {TX(7281), TX(7282), TX(7283), Value(((u_61637 * 4.0) + j_61638)), Value(dir_61636), Value(k_61640)})}; invoke(t139700, NM(96), SITE(93478), t139701, uint32_t(3)); }); });
const Value t139703 = listOf(({ const Value t139702[] = {K_61632, X_61639, get(q2_61633, NM(74), SITE(93479))}; call(G.foot4_1958, undefined, t139702, uint32_t(3)); })); Value x_61641 = element(t139703, 0.0); Value y_61642 = element(t139703, 1.0); Value m3_61643 = element(t139703, 2.0); Value P14_61644 = ({ const Value t139704[] = {K_61632, x_61641, y_61642, Value((num(m3_61643) * k_61640)), get(T4_61634, NM(196), SITE(93480)), Value(dir_61636)}; call(G.pen4_1916, undefined, t139704, uint32_t(6)); });
if (less(m3_61643, Value(3.0), 0)) {
continue;
}
(void)({ const Value t139705 = P14_61644; ({ const Value t139706[] = {listed({listed({Value((-0.2)), Value(0.2)}), listed({Value((-0.18)), Value(1.36)}), listed({Value(0.02), Value(1.44)}), listed({Value(0.2), Value(1.3)}), listed({Value(0.24), Value((0.2 + (0.04 * std::sin(((u_61637 * 4.0) + j_61638)))))})}), ({ const Value t139707 = T4_61634; ({ const Value t139708[] = {listed({Value(206.0), Value(122.0), Value(44.0)})}; invoke(t139707, NM(134), SITE(93481), t139708, uint32_t(1)); }); })}; invoke(t139705, NM(203), SITE(93482), t139706, uint32_t(2)); }); });
(void)({ const Value t139709 = P14_61644; ({ const Value t139710[] = {listed({listed({listed({Value((-0.14)), Value(1.36)}), listed({Value(0.18), Value(0.8)})})}), ({ const Value t139711 = K_61632; ({ const Value t139712[] = {G.BLACK10_1908, Value(0.25)}; invoke(t139711, NM(188), SITE(93483), t139712, uint32_t(2)); }); }), Value(0.8)}; invoke(t139709, NM(205), SITE(93484), t139710, uint32_t(3)); }); });
(void)({ const Value t139713 = P14_61644; ({ const Value t139714[] = {Value(0.27), Value(0.98), Value(0.13), ({ const Value t139715 = T4_61634; ({ const Value t139716[] = {listed({Value(60.0), Value(54.0), Value(50.0)})}; invoke(t139715, NM(134), SITE(93485), t139716, uint32_t(1)); }); }), Value(true)}; invoke(t139713, NM(207), SITE(93486), t139714, uint32_t(5)); }); });
}
} }
return undefined;
}
// teafactory 70867
Value w10054(const Call& c) { Globals& G = *now_; (void)c;     Value K_62338 = c[0]; Value i_62339 = c[1]; Value T4_62340 = c[2]; 
const Value t141713 = T4_62340; needObject(t141713); Value r_62341 = get(t141713, NM(97), SITE(94758)); Value P14_62342 = ({ const Value t141714[] = {K_62338, T4_62340}; call(G.P0_1986, undefined, t141714, uint32_t(2)); }); Value wall4_62343 = ({ const Value t141715 = T4_62340; ({ const Value t141716[] = {({ Value t141718 = listed({listed({Value(226.0), Value(226.0), Value(214.0)}), listed({Value(190.0), Value(206.0), Value(196.0)})}); element(t141718, double(i32((num(({ const Value t141717[] = {Value(1.0)}; call(r_62341, undefined, t141717, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t141715, NM(197), SITE(94759), t141716, uint32_t(1)); }); }); Value rim4_62344 = ({ const Value t141719 = T4_62340; ({ const Value t141720[] = {listed({Value(92.0), Value(124.0), Value(104.0)})}; invoke(t141719, NM(197), SITE(94760), t141720, uint32_t(1)); }); }); const Value t141721 = K_62338; needObject(t141721); Value L2_62345 = get(t141721, NM(190), SITE(94761));
(void)({ const Value t141722 = P14_62342; ({ const Value t141723[] = {Value((-27.0)), Value(0.0), Value(54.0), Value(13.4), wall4_62343}; invoke(t141722, NM(204), SITE(94762), t141723, uint32_t(5)); }); });
{ double y_62346 = 0.0;
for (; (y_62346 < 4.0); (y_62346 = (y_62346 + 1.0))) {
{
(void)({ const Value t141725 = P14_62342; ({ const Value t141726[] = {Value((-27.0)), Value(((3.2 * y_62346) + 3.1)), Value(54.0), Value(0.22), rim4_62344, Value(false)}; invoke(t141725, NM(204), SITE(94763), t141726, uint32_t(6)); }); });
{ double e_62347 = 0.0;
for (; (e_62347 < 17.0); (e_62347 = (e_62347 + 1.0))) {
(void)({ const Value t141728 = P14_62342; ({ const Value t141729[] = {Value(((-26.0) + (e_62347 * 3.1))), Value(((y_62346 * 3.2) + 0.9)), Value(2.0), Value(1.8), ({ const Value t141730[] = {K_62338, ({ const Value t141731[] = {get(i_62339, NM(72), SITE(94764)), Value(y_62346), Value(double(i32(e_62347) >> (u32(1.0) & 31)))}; call(G.hash_29, undefined, t141731, uint32_t(3)); })}; call(G.pane3_1915, undefined, t141730, uint32_t(2)); }), Value(less(get(T4_62340, NM(191), SITE(94765)), Value(2.2), 1))}; invoke(t141728, NM(204), SITE(94766), t141729, uint32_t(6)); }); });
} }
}
} }
(void)({ const Value t141732 = P14_62342; ({ const Value t141733[] = {listed({listed({Value((-28.0)), Value(13.2)}), listed({Value((-26.0)), Value(16.6)}), listed({Value(26.0), Value(16.6)}), listed({Value(28.0), Value(13.2)})}), ({ const Value t141734 = T4_62340; ({ const Value t141735[] = {listed({Value(148.0), Value(152.0), Value(150.0)})}; invoke(t141734, NM(197), SITE(94767), t141735, uint32_t(1)); }); })}; invoke(t141732, NM(203), SITE(94768), t141733, uint32_t(2)); }); });
(void)({ const Value t141736 = P14_62342; ({ const Value t141737[] = {({ const Value t141738 = global(NM(126), SITE(94769)); ({ const Value t141739[] = {made(SHAPE(9), {Value(13.0)}), Value(function(w10055, "", 2, {}, 2))}; invoke(t141738, NM(127), SITE(94770), t141739, uint32_t(2)); }); }), ({ const Value t141740[] = {K_62338, Value(0.14)}; call(G.shade5_1987, undefined, t141740, uint32_t(2)); }), Value(0.7)}; invoke(t141736, NM(205), SITE(94771), t141737, uint32_t(3)); }); });
(void)({ const Value t141741 = P14_62342; ({ const Value t141742[] = {Value(30.0), Value(0.0), Value(13.0), Value(5.0), ({ const Value t141743 = T4_62340; ({ const Value t141744[] = {listed({Value(176.0), Value(176.0), Value(168.0)})}; invoke(t141743, NM(197), SITE(94772), t141744, uint32_t(1)); }); })}; invoke(t141741, NM(204), SITE(94773), t141742, uint32_t(5)); }); });
(void)({ const Value t141745 = P14_62342; ({ const Value t141746[] = {listed({listed({Value(29.4), Value(4.9)}), listed({Value(36.5), Value(7.6)}), listed({Value(43.6), Value(4.9)})}), ({ const Value t141747 = T4_62340; ({ const Value t141748[] = {listed({Value(152.0), Value(88.0), Value(70.0)})}; invoke(t141747, NM(197), SITE(94774), t141748, uint32_t(1)); }); })}; invoke(t141745, NM(203), SITE(94775), t141746, uint32_t(2)); }); });
(void)({ const Value t141749 = P14_62342; ({ const Value t141750[] = {Value(31.0), Value(0.0), Value(1.1), Value(14.0), ({ const Value t141751 = T4_62340; ({ const Value t141752[] = {listed({Value(160.0), Value(104.0), Value(82.0)})}; invoke(t141751, NM(197), SITE(94776), t141752, uint32_t(1)); }); })}; invoke(t141749, NM(204), SITE(94777), t141750, uint32_t(5)); }); });
{ double e_62350 = 0.0;
for (; (e_62350 < 5.0); (e_62350 = (e_62350 + 1.0))) {
{
Value u_62351 = ({ Value t141754 = get(K_62338, NM(94), SITE(94778)); f45(t141754, 0.08, e_62350, Value(5.0), undefined); });
(void)({ Value t141762 = get(K_62338, NM(99), SITE(94779)); Value t141763 = ({ const Value t141755 = P14_62342; ({ const Value t141756[] = {Value((31.6 + ((6.0 * num(u_62351)) * num(u_62351))))}; invoke(t141755, NM(76), SITE(94780), t141756, uint32_t(1)); }); }); Value t141764 = ({ const Value t141757 = P14_62342; ({ const Value t141758[] = {Value((14.6 + (8.0 * num(u_62351))))}; invoke(t141757, NM(198), SITE(94781), t141758, uint32_t(1)); }); }); double t141765 = ({ double t141759 = (0.6 + (2.2 * num(u_62351))); (t141759 * num(get(T4_62340, NM(191), SITE(94782)))); }); Value t141766 = ({ const Value t141760 = K_62338; ({ const Value t141761[] = {get(L2_62345, NM(238), SITE(94783)), G.WHITE13_1982, Value(0.3)}; invoke(t141760, NM(189), SITE(94784), t141761, uint32_t(3)); }); }); double t141767 = (0.36 * (1.0 - num(u_62351))); f52(t141762, t141763, t141764, t141765, t141766, Value(t141767), Value(e_62350)); });
}
} }
(void)({ const Value t141768 = P14_62342; ({ const Value t141769[] = {Value((-9.0)), Value(13.9), Value(18.0), Value(2.1), rim4_62344}; invoke(t141768, NM(204), SITE(94785), t141769, uint32_t(5)); }); });
(void)({ const Value t141770 = P14_62342; ({ const Value t141771[] = {TX(7317), Value(0.0), Value(14.35), Value(1.4), ({ const Value t141772 = K_62338; ({ const Value t141773[] = {G.WHITE13_1982, Value(0.94)}; invoke(t141772, NM(188), SITE(94786), t141773, uint32_t(2)); }); })}; invoke(t141770, NM(60), SITE(94787), t141771, uint32_t(5)); }); });
(void)({ const Value t141774 = K_62338; ({ const Value t141775[] = {made(SHAPE(1623), {TX(1854), get(i_62339, NM(72), SITE(94788)), Value((num(get(i_62339, NM(81), SITE(94789))) - 34.0)), Value(1.0), Value(0.0), Value(8.3), TX(7278), TX(7280), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_62339, NM(74), SITE(94790))) - 1.0)), Value(function(w10056, "", 1, {K_62338, i_62339}, 2))}; invoke(t141774, NM(1442), SITE(94791), t141775, uint32_t(3)); }); });
if (less(get(L2_62345, NM(179), SITE(94792)), Value(0.01), 1)) {
(void)({ const Value t141776[] = {K_62338, P14_62342, ({ const Value t141777 = listed({Value((-20.0)), Value((-7.0)), Value(7.0), Value(20.0)}); ({ const Value t141778[] = {Value(function(w10057, "", 1, {}, 2))}; invoke(t141777, NM(41), SITE(94793), t141778, uint32_t(1)); }); }), G.WARM12_1983, Value(1.0), Value(3.0)}; call(G.lampRow_1966, undefined, t141776, uint32_t(6)); });
}
return undefined;
}
// glasshouses 70889
Value w10058(const Call& c) { Globals& G = *now_; (void)c;     Value K_62354 = c[0]; Value i_62355 = c[1]; Value T4_62356 = c[2]; 
const Value t141781 = T4_62356; needObject(t141781); Value r_62357 = get(t141781, NM(97), SITE(94797)); const Value t141782 = K_62354; needObject(t141782); Value L2_62358 = get(t141782, NM(190), SITE(94798)); Value c2_62359 = get(t141782, NM(99), SITE(94799)); Value P14_62360 = ({ const Value t141783[] = {K_62354, T4_62356}; call(G.P0_1986, undefined, t141783, uint32_t(2)); }); double n3_62361 = 9.0;
{ double y_62362 = 2.0;
for (; (y_62362 >= 0.0); (y_62362 = (y_62362 - 1.0))) {
{
double b_62363 = (y_62362 * 3.4);
{ double e_62364 = 0.0;
for (; (e_62364 < n3_62361); (e_62364 = (e_62364 + 1.0))) {
{
double a2_62365 = ({ double t141786 = ((e_62364 - (n3_62361 / 2.0)) * 8.4); (t141786 + (y_62362 * 2.0)); }); Value k_62366 = ({ const Value t141787[] = {get(i_62355, NM(72), SITE(94800)), Value(y_62362), Value(e_62364)}; call(G.hash_29, undefined, t141787, uint32_t(3)); }); Value q2_62367 = (less(k_62366, Value(0.4), 0) ? listed({Value(255.0), Value(176.0), Value(206.0)}) : (less(k_62366, Value(0.7), 0) ? listed({Value(255.0), Value(226.0), Value(176.0)}) : listed({Value(236.0), Value(240.0), Value(255.0)})));
(void)({ const Value t141788 = P14_62360; ({ const Value t141789[] = {listed({listed({Value(a2_62365), Value(b_62363)}), listed({Value(a2_62365), Value((b_62363 + 2.4))}), listed({Value((a2_62365 + 0.4)), Value((b_62363 + 4.4)), Value((a2_62365 + 4.0)), Value((b_62363 + 4.5))}), listed({Value((a2_62365 + 7.6)), Value((b_62363 + 4.4)), Value((a2_62365 + 8.0)), Value((b_62363 + 2.4))}), listed({Value((a2_62365 + 8.0)), Value(b_62363)})}), ({ const Value t141790 = K_62354; ({ const Value t141791[] = {({ const Value t141792 = K_62354; ({ const Value t141793[] = {({ const Value t141794 = K_62354; ({ const Value t141795[] = {({ const Value t141796 = L2_62358; ({ const Value t141797[] = {listed({Value(196.0), Value(206.0), Value(200.0)})}; invoke(t141796, NM(229), SITE(94801), t141797, uint32_t(1)); }); }), get(L2_62358, NM(238), SITE(94802)), Value(0.25)}; invoke(t141794, NM(189), SITE(94803), t141795, uint32_t(3)); }); }), q2_62367, Value(({ double t141800 = (0.75 * num(get(L2_62358, NM(179), SITE(94804)))); (t141800 * num(({ const Value t141798 = L2_62358; ({ const Value t141799[] = {k_62366, Value(0.4)}; invoke(t141798, NM(231), SITE(94805), t141799, uint32_t(2)); }); }))); }))}; invoke(t141792, NM(189), SITE(94806), t141793, uint32_t(3)); }); })}; invoke(t141790, NM(188), SITE(94807), t141791, uint32_t(1)); }); })}; invoke(t141788, NM(456), SITE(94808), t141789, uint32_t(2)); }); });
if (less(get(T4_62356, NM(191), SITE(94809)), Value(1.8), 1)) {
(void)({ const Value t141801 = P14_62360; ({ const Value t141802[] = {listed({listed({listed({Value((a2_62365 + 2.6)), Value(b_62363)}), listed({Value((a2_62365 + 2.6)), Value((b_62363 + 4.3))})}), listed({listed({Value((a2_62365 + 5.4)), Value(b_62363)}), listed({Value((a2_62365 + 5.4)), Value((b_62363 + 4.3))})}), listed({listed({Value(a2_62365), Value((b_62363 + 2.4))}), listed({Value((a2_62365 + 8.0)), Value((b_62363 + 2.4))})})}), ({ const Value t141803 = K_62354; ({ const Value t141804[] = {get(K_62354, NM(195), SITE(94810)), Value(0.3)}; invoke(t141803, NM(188), SITE(94811), t141804, uint32_t(2)); }); }), Value(0.7)}; invoke(t141801, NM(205), SITE(94812), t141802, uint32_t(3)); }); });
}
(void)({ const Value t141805 = P14_62360; ({ const Value t141806[] = {Value((a2_62365 + 0.5)), Value((b_62363 + 0.1)), Value(7.0), Value(0.9), ({ const Value t141807 = T4_62356; ({ const Value t141808[] = {({ Value t141811 = listed({listed({Value(206.0), Value(92.0), Value(120.0)}), listed({Value(226.0), Value(188.0), Value(90.0)}), listed({Value(214.0), Value(214.0), Value(204.0)}), listed({Value(160.0), Value(96.0), Value(160.0)})}); element(t141811, Jmod(num(({ double t141810 = ({ double t141809 = e_62364; (t141809 + y_62362); }); add(Value(t141810), get(i_62355, NM(72), SITE(94813))); })), 4.0)); })}; invoke(t141807, NM(197), SITE(94814), t141808, uint32_t(1)); }); }), Value(false)}; invoke(t141805, NM(204), SITE(94815), t141806, uint32_t(6)); }); });
}
} }
}
} }
if (less(get(L2_62358, NM(179), SITE(94816)), Value(0.01), 1)) {
(void)({ const Value t141812[] = {K_62354, ({ const Value t141813 = P14_62360; ({ const Value t141814[] = {Value(0.0)}; invoke(t141813, NM(76), SITE(94817), t141814, uint32_t(1)); }); }), ({ const Value t141815 = P14_62360; ({ const Value t141816[] = {Value(6.0)}; invoke(t141815, NM(198), SITE(94818), t141816, uint32_t(1)); }); }), Value((40.0 * num(get(T4_62356, NM(191), SITE(94819))))), listed({Value(255.0), Value(196.0), Value(206.0)}), Value((0.34 * num(get(L2_62358, NM(179), SITE(94820)))))}; call(G.glow2_1917, undefined, t141812, uint32_t(6)); });
}
(void)({ r_62357; undefined; });
(void)({ c2_62359; undefined; });
return undefined;
}
// berrystall 71363
Value w10095(const Call& c) { Globals& G = *now_; (void)c;     Value K_62709 = c[0]; Value q2_62710 = c[1]; Value T4_62711 = c[2]; 
Value P14_62712 = ({ const Value t142780[] = {K_62709, get(T4_62711, NM(0), SITE(95411)), get(T4_62711, NM(33), SITE(95412)), get(T4_62711, NM(191), SITE(95413)), get(T4_62711, NM(196), SITE(95414))}; call(G.pen4_1916, undefined, t142780, uint32_t(5)); }); Value f3_62713 = get(T4_62711, NM(134), SITE(95415)); const Value t142781 = K_62709; needObject(t142781); Value L2_62714 = get(t142781, NM(190), SITE(95416));
(void)({ const Value t142782 = T4_62711; ({ const Value t142783[] = {get(T4_62711, NM(0), SITE(95417)), get(T4_62711, NM(33), SITE(95418)), Value(2.4)}; invoke(t142782, NM(281), SITE(95419), t142783, uint32_t(3)); }); });
(void)({ const double t142784 = 0.9; set(get(K_62709, NM(99), SITE(95420)), NM(135), Value(t142784), SITE(95421)); t142784; });
(void)({ const Value t142785 = P14_62712; ({ const Value t142786[] = {listed({listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-2.2)), Value(2.5)})}), listed({listed({Value(2.2), Value(0.0)}), listed({Value(2.2), Value(2.5)})})}), ({ const Value t142787[] = {listed({Value(224.0), Value(220.0), Value(206.0)})}; call(f3_62713, undefined, t142787, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T4_62711, NM(191), SITE(95422))))))}; invoke(t142785, NM(205), SITE(95423), t142786, uint32_t(3)); }); });
{ double e_62715 = 0.0;
for (; (e_62715 < 8.0); (e_62715 = (e_62715 + 1.0))) {
(void)({ const Value t142789 = P14_62712; ({ const Value t142790[] = {listed({listed({Value(((-2.6) + (e_62715 * 0.65))), Value(2.3)}), listed({Value(((-2.3) + (e_62715 * 0.575))), Value(3.0)}), listed({Value(((-1.72) + (e_62715 * 0.575))), Value(3.0)}), listed({Value(((-1.95) + (e_62715 * 0.65))), Value(2.3)})}), ({ const Value t142791[] = {(truthy(double(i32(e_62715) & i32(1.0))) ? listed({Value(230.0), Value(226.0), Value(212.0)}) : listed({Value(206.0), Value(70.0), Value(74.0)}))}; call(f3_62713, undefined, t142791, uint32_t(1)); }), Value(false)}; invoke(t142789, NM(203), SITE(95424), t142790, uint32_t(3)); }); });
} }
(void)({ const Value t142792 = P14_62712; ({ const Value t142793[] = {listed({listed({listed({Value((-2.6)), Value(2.3)}), listed({Value(2.6), Value(2.3)}), listed({Value(2.3), Value(3.0)}), listed({Value((-2.3)), Value(3.0)}), listed({Value((-2.6)), Value(2.3)})})})}; invoke(t142792, NM(205), SITE(95425), t142793, uint32_t(1)); }); });
(void)({ const Value t142794 = K_62709; ({ const Value t142795[] = {add(get(q2_62710, NM(81), SITE(95426)), Value(0.5)), add(get(q2_62710, NM(74), SITE(95427)), Value(0.4)), ({ Obj* t142796 = object(4); copyInto(t142796, ({ const Value t142797 = K_62709; ({ const Value t142798[] = {get(q2_62710, NM(78), SITE(95428))}; invoke(t142797, NM(323), SITE(95429), t142798, uint32_t(1)); }); })); t142796->put(NM(85), Value((-1.0))); t142796->put(NM(115), Value(3.0)); t142796->put(NM(84), TX(48)); Value{t142796}; })}; invoke(t142794, NM(96), SITE(95430), t142795, uint32_t(3)); }); });
(void)({ const Value t142799 = P14_62712; ({ const Value t142800[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(0.8), ({ const Value t142801[] = {listed({Value(170.0), Value(136.0), Value(100.0)})}; call(f3_62713, undefined, t142801, uint32_t(1)); })}; invoke(t142799, NM(204), SITE(95431), t142800, uint32_t(5)); }); });
{ double j_62716 = 0.0;
for (; (j_62716 < 4.0); (j_62716 = (j_62716 + 1.0))) {
{
(void)({ const Value t142803 = P14_62712; ({ const Value t142804[] = {Value(((-1.9) + j_62716)), Value(0.8), Value(0.8), Value(0.16), ({ const Value t142805[] = {listed({Value(232.0), Value(226.0), Value(206.0)})}; call(f3_62713, undefined, t142805, uint32_t(1)); })}; invoke(t142803, NM(204), SITE(95432), t142804, uint32_t(5)); }); });
{ double e_62717 = 0.0;
for (; (e_62717 < 5.0); (e_62717 = (e_62717 + 1.0))) {
(void)({ const Value t142807 = P14_62712; ({ const Value t142808[] = {Value(({ double t142809 = ((-1.76) + j_62716); (t142809 + (e_62717 * 0.13)); })), Value((1.02 + (double(i32(e_62717) & i32(1.0)) * 0.06))), Value(0.09), ({ const Value t142810[] = {((j_62716 == 2.0) ? listed({Value(226.0), Value(194.0), Value(90.0)}) : ((j_62716 == 3.0) ? listed({Value(92.0), Value(124.0), Value(66.0)}) : listed({Value(204.0), Value(50.0), Value(52.0)})))}; call(f3_62713, undefined, t142810, uint32_t(1)); }), Value(false)}; invoke(t142807, NM(207), SITE(95433), t142808, uint32_t(5)); }); });
} }
}
} }
if (less(({ const Value t142811 = T4_62711; ({ const Value t142812[] = {Value(1.0)}; invoke(t142811, NM(97), SITE(95434), t142812, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t142813 = K_62709; ({ const Value t142814[] = {Value((num(get(q2_62710, NM(81), SITE(95435))) - 3.0)), get(q2_62710, NM(74), SITE(95436)), ({ Obj* t142815 = object(3); copyInto(t142815, ({ const Value t142816 = K_62709; ({ const Value t142817[] = {add(get(q2_62710, NM(78), SITE(95437)), Value(2.0))}; invoke(t142816, NM(323), SITE(95438), t142817, uint32_t(1)); }); })); t142815->put(NM(85), Value(1.0)); t142815->put(NM(10), TX(606)); Value{t142815}; })}; invoke(t142813, NM(96), SITE(95439), t142814, uint32_t(3)); }); });
}
if (less(get(L2_62714, NM(179), SITE(95440)), Value(0.01), 1)) {
(void)({ const Value t142818[] = {K_62709, P14_62712, listed({listed({Value((-0.8)), Value(2.2)}), listed({Value(1.0), Value(2.2)})}), G.WARM12_1983, Value(1.0), Value(1.8)}; call(G.lampRow_1966, undefined, t142818, uint32_t(6)); });
}
return undefined;
}
// bay 71658
Value w10126(const Call& c) { (void)c;     Value high4_62916 = c[0]; Value far6_62917 = c[1]; 
return Value(function(w10127, "", 5, {far6_62917, high4_62916}, 2));
}
// coralruins 72603
Value w10190(const Call& c) { Globals& G = *now_; (void)c;     Value K_63376 = c[0]; Value i_63377 = c[1]; Value T4_63378 = c[2]; 
const Value t144685 = T4_63378; needObject(t144685); Value r_63379 = get(t144685, NM(97), SITE(96532)); Value P14_63380 = ({ const Value t144686[] = {K_63376, T4_63378, ({ const Value t144687[] = {T4_63378}; call(G.flip_2027, undefined, t144687, uint32_t(1)); }), Value(2.0)}; call(G.P02_2024, undefined, t144686, uint32_t(4)); }); Value st4_63381 = ({ const Value t144688 = T4_63378; ({ const Value t144689[] = {listed({Value(176.0), Value(164.0), Value(142.0)})}; invoke(t144688, NM(197), SITE(96533), t144689, uint32_t(1)); }); }); Value dk_63382 = ({ const Value t144690 = K_63376; ({ const Value t144691[] = {({ const Value t144692 = K_63376; ({ const Value t144693[] = {G.BLACK12_2021, get(get(K_63376, NM(190), SITE(96534)), NM(62), SITE(96535)), Value(0.5)}; invoke(t144692, NM(189), SITE(96536), t144693, uint32_t(3)); }); }), Value(0.8)}; invoke(t144690, NM(188), SITE(96537), t144691, uint32_t(2)); }); });
(void)({ const Value t144694 = P14_63380; ({ const Value t144695[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(4.6)}), listed({Value((-17.0)), Value(5.0)}), listed({Value((-14.0)), Value(4.0)}), listed({Value((-11.0)), Value(5.4)}), listed({Value((-4.0)), Value(5.2)}), listed({Value((-3.0)), Value(6.2)}), listed({Value(3.0), Value(6.0)}), listed({Value(4.0), Value(3.6)}), listed({Value(9.0), Value(4.0)}), listed({Value(13.0), Value(2.4)}), listed({Value(16.0), Value(2.8)}), listed({Value(18.0), Value(0.0)})}), st4_63381}; invoke(t144694, NM(203), SITE(96538), t144695, uint32_t(2)); }); });
for (Walk t144696(listed({listed({Value((-15.6)), Value(0.8), Value(2.6)}), listed({Value((-8.0)), Value(1.1), Value(3.4)}), listed({Value(0.0), Value(1.4), Value(4.2)}), listed({Value(8.0), Value(0.9), Value(2.8)})})); t144696.next();) { const Value t144697 = listOf(t144696.now()); Value a2_63383 = element(t144697, 0.0); Value w_63384 = element(t144697, 1.0); Value h4_63385 = element(t144697, 2.0);
(void)({ const Value t144698 = P14_63380; ({ const Value t144699[] = {listed({listed({Value((num(a2_63383) - num(w_63384))), Value(0.0)}), listed({Value((num(a2_63383) - num(w_63384))), Value((num(h4_63385) - num(w_63384)))}), listed({Value((num(a2_63383) - (num(w_63384) * 0.7))), Value((num(h4_63385) - (num(w_63384) * 0.3)))}), listed({a2_63383, h4_63385}), listed({add(a2_63383, Value((num(w_63384) * 0.7))), Value((num(h4_63385) - (num(w_63384) * 0.3)))}), listed({add(a2_63383, w_63384), Value((num(h4_63385) - num(w_63384)))}), listed({add(a2_63383, w_63384), Value(0.0)})}), dk_63382}; invoke(t144698, NM(203), SITE(96539), t144699, uint32_t(2)); }); });
}
(void)({ const Value t144700 = P14_63380; ({ const Value t144701[] = {Value(20.0), Value(0.0), Value(1.4), Value(7.4), st4_63381}; invoke(t144700, NM(204), SITE(96540), t144701, uint32_t(5)); }); });
{ double e_63386 = 0.0;
for (; (e_63386 < 3.0); (e_63386 = (e_63386 + 1.0))) {
(void)({ const Value t144703 = P14_63380; ({ const Value t144704[] = {Value(20.7), Value((5.0 + (e_63386 * 0.8))), Value(0.2), ({ const Value t144705 = T4_63378; ({ const Value t144706[] = {listed({Value(106.0), Value(142.0), Value(156.0)})}; invoke(t144705, NM(197), SITE(96541), t144706, uint32_t(1)); }); })}; invoke(t144703, NM(207), SITE(96542), t144704, uint32_t(4)); }); });
} }
(void)({ const Value t144707 = P14_63380; ({ const Value t144708[] = {listed({listed({Value(19.8), Value(7.4)}), listed({Value(20.7), Value(8.6)}), listed({Value(21.6), Value(7.4)})}), st4_63381}; invoke(t144707, NM(203), SITE(96543), t144708, uint32_t(2)); }); });
for (Walk t144709(listed({listed({Value((-13.4)), Value(0.1), Value(0.22)}), listed({Value((-12.2)), Value(1.2), Value(0.16)}), listed({Value((-11.2)), Value(0.0), Value(0.3)}), listed({Value((-10.0)), Value(0.8), Value(0.16)}), listed({Value((-9.0)), Value(0.1), Value(0.2)})})); t144709.next();) { const Value t144710 = listOf(t144709.now()); Value a2_63387 = element(t144710, 0.0); Value b_63388 = element(t144710, 1.0); Value w_63389 = element(t144710, 2.0);
(void)({ const Value t144711 = P14_63380; ({ const Value t144712[] = {listed({listed({listed({Value(((-11.0) + (num(add(a2_63387, Value(11.0))) * 0.2))), Value(3.6)}), listed({Value(((-11.0) + (num(add(a2_63387, Value(11.0))) * 0.7))), Value(2.4)}), listed({a2_63387, b_63388})})}), ({ const Value t144713 = T4_63378; ({ const Value t144714[] = {listed({Value(134.0), Value(120.0), Value(100.0)})}; invoke(t144713, NM(197), SITE(96544), t144714, uint32_t(1)); }); }), Value(Jmax(1.0, (num(w_63389) * num(get(P14_63380, NM(191), SITE(96545))))))}; invoke(t144711, NM(205), SITE(96546), t144712, uint32_t(3)); }); });
}
(void)({ double t144718 = ({ Value t144715 = get(i_63377, NM(81), SITE(96547)); (num(t144715) - (num(get(P14_63380, NM(85), SITE(96548))) * 11.0)); }); Value t144719 = add(get(i_63377, NM(74), SITE(96549)), Value(0.4)); double t144720 = double(i32(num(get(i_63377, NM(72), SITE(96550)))) & i32(7.0)); Value t144721 = get(T4_63378, NM(197), SITE(96551)); Value t144722 = ({ 0.0; undefined; }); f2458(K_63376, TX(7213), Value(t144718), t144719, Value(12.0), Value(t144720), t144721, t144722, ({ const Value t144716 = P14_63380; ({ const Value t144717[] = {Value(3.4)}; invoke(t144716, NM(198), SITE(96552), t144717, uint32_t(1)); }); })); });
{ double e_63390 = 0.0;
for (; (e_63390 < 6.0); (e_63390 = (e_63390 + 1.0))) {
(void)({ const Value t144724 = P14_63380; ({ const Value t144725[] = {({ const Value t144726[] = {({ Value t144727 = get(i_63377, NM(72), SITE(96553)); add(t144727, Value(e_63390)); }), Value(((-18.0) + (e_63390 * 7.0))), Value(0.5), Value(1.6), Value(0.8), Value(11.0), Value(0.35)}; call(G.blob2_1930, undefined, t144726, uint32_t(7)); }), ({ const Value t144728 = T4_63378; ({ const Value t144729[] = {listed({Value(96.0), Value(118.0), Value(60.0)})}; invoke(t144728, NM(197), SITE(96554), t144729, uint32_t(1)); }); }), Value(false)}; invoke(t144724, NM(203), SITE(96555), t144725, uint32_t(3)); }); });
} }
(void)({ r_63379; undefined; });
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
// function 76742
Value w10508(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_64785 = c.fn->held_()[0]; const Value w_64786 = c.fn->held_()[1]; const Value h4_64787 = c.fn->held_()[2];  Value u_64788 = c[0]; 
return listed({listed({Value((num(a2_64785) - (num(w_64786) * num(({ const Value t148162[] = {Value(0.6), Value(0.16), u_64788}; call(G.mix_26, undefined, t148162, uint32_t(3)); }))))), Value((num(({ const Value t148163[] = {Value(2.6), Value(5.6), u_64788}; call(G.mix_26, undefined, t148163, uint32_t(3)); })) * num(h4_64787)))}), listed({add(a2_64785, Value((num(w_64786) * num(({ const Value t148164[] = {Value(0.6), Value(0.16), u_64788}; call(G.mix_26, undefined, t148164, uint32_t(3)); }))))), Value((num(({ const Value t148165[] = {Value(2.6), Value(5.6), u_64788}; call(G.mix_26, undefined, t148165, uint32_t(3)); })) * num(h4_64787)))})});
}
// P04 78107
Value w10621(const Call& c) { Globals& G = *now_; (void)c;     Value K_65568 = c[0]; Value T4_65569 = c[1]; Value t150611 = c[2]; if (t150611.undef()) t150611 = Value(1.0); Value dir_65570 = t150611; 
(void)({ const double t150612 = 0.9; set(get(K_65568, NM(99), SITE(100126)), NM(135), Value(t150612), SITE(100127)); t150612; });
return ({ const Value t150613[] = {K_65568, get(T4_65569, NM(76), SITE(100128)), add(get(T4_65569, NM(33), SITE(100129)), Value(1.0)), get(T4_65569, NM(191), SITE(100130)), get(T4_65569, NM(195), SITE(100131)), dir_65570}; call(G.pen4_1916, undefined, t150613, uint32_t(6)); });
}
// folkAt 78129
Value w10629(const Call& c) { Globals& G = *now_; (void)c;     Value K_65589 = c[0]; Value P14_65590 = c[1]; Value X_65591 = c[2]; Value z_65592 = c[3]; Value o_65593 = c[4]; 
const Value t150643 = K_65589; needObject(t150643); Value c2_65594 = get(t150643, NM(99), SITE(100163));
(void)({ const Value t150644 = c2_65594; invoke(t150644, NM(54), SITE(100164), nullptr, uint32_t(0)); });
(void)({ const Value t150645 = c2_65594; ({ const Value t150646[] = {Value(0.0), Value(({ Value t150650 = ({ const Value t150647 = P14_65590; ({ const Value t150648[] = {Value(0.0)}; invoke(t150647, NM(198), SITE(100165), t150648, uint32_t(1)); }); }); (num(t150650) - num(element(({ const Value t150649[] = {K_65589, X_65591, z_65592}; call(G.foot4_1958, undefined, t150649, uint32_t(3)); }), 1.0))); }))}; invoke(t150645, NM(153), SITE(100166), t150646, uint32_t(2)); }); });
(void)({ const Value t150651 = K_65589; ({ const Value t150652[] = {X_65591, z_65592, o_65593}; invoke(t150651, NM(96), SITE(100167), t150652, uint32_t(3)); }); });
(void)({ const Value t150653 = c2_65594; invoke(t150653, NM(61), SITE(100168), nullptr, uint32_t(0)); });
return undefined;
}
// harvesters 79626
Value w10733(const Call& c) { Globals& G = *now_; (void)c;     Value K_66351 = c[0]; Value i_66352 = c[1]; Value T4_66353 = c[2]; 
Value P14_66354 = ({ const Value t152897[] = {K_66351, T4_66353}; call(G.P04_2217, undefined, t152897, uint32_t(2)); }); const Value t152898 = T4_66353; needObject(t152898); Value mat5_66355 = get(t152898, NM(197), SITE(101317)); Value r_66356 = get(t152898, NM(97), SITE(101318));
(void)({ const Value t152899 = P14_66354; ({ const Value t152900[] = {Value(20.0), Value(0.0), Value(26.0), Value(3.3), ({ const Value t152901[] = {listed({Value(110.0), Value(140.0), Value(66.0)})}; call(mat5_66355, undefined, t152901, uint32_t(1)); })}; invoke(t152899, NM(204), SITE(101319), t152900, uint32_t(5)); }); });
(void)({ const Value t152902 = P14_66354; ({ const Value t152903[] = {listed({({ const Value t152904 = global(NM(126), SITE(101320)); ({ const Value t152905[] = {made(SHAPE(9), {Value(27.0)}), Value(function(w10734, "", 2, {}, 2))}; invoke(t152904, NM(127), SITE(101321), t152905, uint32_t(2)); }); })}), ({ const Value t152906[] = {listed({Value(124.0), Value(154.0), Value(76.0)})}; call(mat5_66355, undefined, t152906, uint32_t(1)); }), Value(1.4)}; invoke(t152902, NM(205), SITE(101322), t152903, uint32_t(3)); }); });
(void)({ const Value t152907 = P14_66354; ({ const Value t152908[] = {listed({listed({Value((-46.0)), Value(0.0)}), listed({Value((-44.0)), Value(0.3)}), listed({Value(20.0), Value(0.3)}), listed({Value(20.0), Value(0.0)})}), ({ const Value t152909[] = {listed({Value(196.0), Value(178.0), Value(118.0)})}; call(mat5_66355, undefined, t152909, uint32_t(1)); }), Value(false)}; invoke(t152907, NM(203), SITE(101323), t152908, uint32_t(3)); }); });
double u_66357 = (8.0 + (5.0 * std::sin((num(get(K_66351, NM(94), SITE(101324))) * 0.05))));
(void)({ const Value t152910 = P14_66354; ({ const Value t152911[] = {Value((u_66357 - 4.0)), Value(0.9), Value(8.0), Value(2.4), ({ const Value t152912[] = {listed({Value(92.0), Value(140.0), Value(82.0)})}; call(mat5_66355, undefined, t152912, uint32_t(1)); })}; invoke(t152910, NM(204), SITE(101325), t152911, uint32_t(5)); }); });
(void)({ const Value t152913 = P14_66354; ({ const Value t152914[] = {Value((u_66357 + 1.6)), Value(3.2), Value(2.2), Value(1.6), ({ const Value t152915[] = {listed({Value(92.0), Value(140.0), Value(82.0)})}; call(mat5_66355, undefined, t152915, uint32_t(1)); })}; invoke(t152913, NM(204), SITE(101326), t152914, uint32_t(5)); }); });
(void)({ const Value t152916 = P14_66354; ({ const Value t152917[] = {Value((u_66357 + 1.9)), Value(3.4), Value(1.7), Value(1.2), ({ const Value t152918[] = {K_66351, Value(0.3)}; call(G.glass_2225, undefined, t152918, uint32_t(2)); })}; invoke(t152916, NM(204), SITE(101327), t152917, uint32_t(5)); }); });
(void)({ const Value t152919 = P14_66354; ({ const Value t152920[] = {listed({listed({Value((u_66357 + 4.0)), Value(0.6)}), listed({Value((u_66357 + 6.6)), Value(0.1)}), listed({Value((u_66357 + 6.2)), Value(2.6)}), listed({Value((u_66357 + 4.0)), Value(3.2)})}), ({ const Value t152921[] = {listed({Value(206.0), Value(172.0), Value(80.0)})}; call(mat5_66355, undefined, t152921, uint32_t(1)); })}; invoke(t152919, NM(203), SITE(101328), t152920, uint32_t(2)); }); });
(void)({ const Value t152922 = P14_66354; ({ const Value t152923[] = {listed({listed({listed({Value((u_66357 - 3.6)), Value(3.0)}), listed({Value((u_66357 - 9.0)), Value(5.4)})})}), ({ const Value t152924[] = {listed({Value(206.0), Value(172.0), Value(80.0)})}; call(mat5_66355, undefined, t152924, uint32_t(1)); }), Value(Jmax(2.0, (0.7 * num(get(P14_66354, NM(191), SITE(101329))))))}; invoke(t152922, NM(205), SITE(101330), t152923, uint32_t(3)); }); });
(void)({ const Value t152925 = P14_66354; ({ const Value t152926[] = {Value((u_66357 - 3.8)), Value(0.1), Value(7.0), Value(1.0), ({ const Value t152927[] = {listed({Value(52.0), Value(52.0), Value(52.0)})}; call(mat5_66355, undefined, t152927, uint32_t(1)); })}; invoke(t152925, NM(204), SITE(101331), t152926, uint32_t(5)); }); });
Value s2_66358 = ({ const bool t152930 = less(({ const Value t152928[] = {K_66351}; call(G.season2_2221, undefined, t152928, uint32_t(1)); }), Value(0.2), 1); !t152930 ? Value(t152930) : ({ const Value t152929[] = {K_66351}; call(G.day13_2222, undefined, t152929, uint32_t(1)); }); });
for (Walk t152931(listed({listed({Value((u_66357 - 12.0)), listed({Value(176.0), Value(84.0), Value(66.0)})}), listed({Value((u_66357 - 22.0)), listed({Value(206.0), Value(206.0), Value(200.0)})})})); t152931.next();) { const Value t152932 = listOf(t152931.now()); Value a2_66361 = element(t152932, 0.0); Value q2_66362 = element(t152932, 1.0);
{
(void)({ const Value t152933 = P14_66354; ({ const Value t152934[] = {Value((num(a2_66361) - 4.0)), Value(1.0), Value(8.0), Value(2.6), ({ const Value t152935[] = {q2_66362}; call(mat5_66355, undefined, t152935, uint32_t(1)); })}; invoke(t152933, NM(204), SITE(101332), t152934, uint32_t(5)); }); });
(void)({ const Value t152936 = P14_66354; ({ const Value t152937[] = {listed({listed({Value((num(a2_66361) - 3.8)), Value(3.5)}), listed({a2_66361, Value(4.4)}), listed({add(a2_66361, Value(3.8)), Value(3.5)})}), ({ const Value t152938[] = {listed({Value(150.0), Value(146.0), Value(88.0)})}; call(mat5_66355, undefined, t152938, uint32_t(1)); })}; invoke(t152936, NM(203), SITE(101333), t152937, uint32_t(2)); }); });
for (Walk t152939(listed({Value((-2.0)), Value(2.0)})); t152939.next();) { Value x_66363 = t152939.now();
(void)({ const Value t152940 = P14_66354; ({ const Value t152941[] = {add(a2_66361, x_66363), Value(0.8), Value(0.8), ({ const Value t152942[] = {listed({Value(50.0), Value(50.0), Value(50.0)})}; call(mat5_66355, undefined, t152942, uint32_t(1)); })}; invoke(t152940, NM(207), SITE(101334), t152941, uint32_t(4)); }); });
}
}
}
if (truthy(s2_66358)) {
{
{ double e_66364 = 0.0;
for (; (e_66364 < 8.0); (e_66364 = (e_66364 + 1.0))) {
{
Value v_66365 = ({ Value t152944 = get(K_66351, NM(94), SITE(101335)); f45(t152944, 1.6, e_66364, Value(8.0), undefined); });
(void)({ const Value t152945 = P14_66354; ({ const Value t152946[] = {Value(((u_66357 - 9.0) - (num(v_66365) * 2.0))), Value((5.4 - ((num(v_66365) * num(v_66365)) * 1.6))), Value(0.12), ({ const Value t152947[] = {listed({Value(176.0), Value(168.0), Value(100.0)})}; call(mat5_66355, undefined, t152947, uint32_t(1)); }), Value(false)}; invoke(t152945, NM(207), SITE(101336), t152946, uint32_t(5)); }); });
}
} }
{ double e_66366 = 0.0;
for (; (e_66366 < 4.0); (e_66366 = (e_66366 + 1.0))) {
(void)({ Value t152958 = get(K_66351, NM(99), SITE(101337)); Value t152959 = ({ const Value t152949 = P14_66354; ({ const Value t152950[] = {Value(((u_66357 + 2.0) - (e_66366 * 3.0)))}; invoke(t152949, NM(76), SITE(101338), t152950, uint32_t(1)); }); }); Value t152960 = ({ const Value t152951 = P14_66354; ({ const Value t152952[] = {Value((1.6 + (e_66366 * 0.4)))}; invoke(t152951, NM(198), SITE(101339), t152952, uint32_t(1)); }); }); double t152961 = ({ double t152953 = (1.4 + (0.5 * e_66366)); (t152953 * num(get(P14_66354, NM(191), SITE(101340)))); }); Value t152962 = ({ const Value t152954 = K_66351; ({ const Value t152955[] = {({ const Value t152956 = get(K_66351, NM(190), SITE(101341)); ({ const Value t152957[] = {listed({Value(190.0), Value(170.0), Value(130.0)})}; invoke(t152956, NM(229), SITE(101342), t152957, uint32_t(1)); }); }), get(get(K_66351, NM(190), SITE(101343)), NM(238), SITE(101344)), Value(0.3)}; invoke(t152954, NM(189), SITE(101345), t152955, uint32_t(3)); }); }); f52(t152958, t152959, t152960, t152961, t152962, Value(0.16), Value(e_66366)); });
} }
}
}
{ double e_66367 = 0.0;
for (; (e_66367 < 7.0); (e_66367 = (e_66367 + 1.0))) {
(void)({ const Value t152964 = K_66351; ({ const Value t152965[] = {TX(7284), Value(({ double t152968 = ({ double t152966 = (num(get(i_66352, NM(81), SITE(101346))) - 30.0); (t152966 + (e_66367 * 4.4)); }); (t152968 + (2.0 * num(({ const Value t152967[] = {Value(e_66367)}; call(r_66356, undefined, t152967, uint32_t(1)); })))); })), Value(({ Value t152970 = get(i_66352, NM(74), SITE(101347)); (num(t152970) - (2.0 * num(({ const Value t152969[] = {Value((e_66367 + 9.0))}; call(r_66356, undefined, t152969, uint32_t(1)); })))); })), made(SHAPE(1474), {Value((less(({ const Value t152971[] = {Value((e_66367 + 20.0))}; call(r_66356, undefined, t152971, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(7550)})}; invoke(t152964, NM(914), SITE(101348), t152965, uint32_t(4)); }); });
} }
(void)({ const Value t152972 = K_66351; ({ const Value t152973[] = {made(SHAPE(415), {TX(1653), Value((num(add(get(i_66352, NM(81), SITE(101349)), Value(u_66357))) - 6.4)), Value(1.0), Value(0.0), Value(4.0), TX(970), Value(0.0), Value(1.0), Value(!truthy(s2_66358))}), Value((num(get(i_66352, NM(74), SITE(101350))) - 1.0)), Value(function(w10735, "", 1, {K_66351, i_66352}, 2))}; invoke(t152972, NM(1442), SITE(101351), t152973, uint32_t(3)); }); });
return undefined;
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
// ramp 82748
Value w11036(const Call& c) { (void)c;     Value B8_67717 = c[0]; 
(void)({ const Value t156021 = B8_67717; ({ const Value t156022[] = {({ const Value t156023 = listed({listed({Value((-4.4)), Value(0.0)}), listed({Value((-4.4)), Value(3.0)}), listed({Value((-3.6)), Value(3.0)}), listed({Value((-3.3)), Value(0.3), Value(0.0), Value(0.12)}), listed({Value(3.3), Value(0.3), Value(3.6), Value(3.0)}), listed({Value(4.4), Value(3.0)}), listed({Value(4.4), Value(0.0)})}); ({ const Value t156024[] = {Value(function(w11037, "", 2, {}, 2))}; invoke(t156023, NM(41), SITE(103028), t156024, uint32_t(1)); }); }), listed({Value(170.0), Value(164.0), Value(154.0)})}; invoke(t156021, NM(203), SITE(103029), t156022, uint32_t(2)); }); });
(void)({ const Value t156025 = B8_67717; ({ const Value t156026[] = {listed({listed({Value((-4.4)), Value(3.0)}), listed({Value((-4.4)), Value(4.0)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.06)}; invoke(t156025, NM(195), SITE(103030), t156026, uint32_t(3)); }); });
(void)({ const Value t156027 = B8_67717; ({ const Value t156028[] = {listed({listed({Value(4.4), Value(3.0)}), listed({Value(4.4), Value(4.0)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.06)}; invoke(t156027, NM(195), SITE(103031), t156028, uint32_t(3)); }); });
return undefined;
}
// b 83296
Value w11112(const Call& c) { (void)c;   const Value d_67984 = c.fn->held_()[0];  Value z_67988 = c[0]; 
return Value((num(({ Value t156643 = get(d_67984, NM(1027), SITE(103458)); add(t156643, Value(f11110(z_67988, d_67984))); })) - 14.0));
}
// hold4 86356
double f11241(double a2_68497, double b_68498, double f3_68499, Value time_68486, Value i_68482) { Globals& G = *now_; 
double u_68500 = Jmod(num(add(time_68486, Value(Jmod(num(get(i_68482, NM(72), SITE(104225))), 60.0)))), f3_68499);
return ({ Value t157932 = ({ const Value t157930[] = {Value(u_68500), Value(0.0), Value(a2_68497)}; call(G.ease_28, undefined, t157930, uint32_t(3)); }); (num(t157932) * (1.0 - num(({ const Value t157931[] = {Value(u_68500), Value(b_68498), Value((b_68498 + a2_68497))}; call(G.ease_28, undefined, t157931, uint32_t(3)); })))); });
}
// either2 87071
Value w11290(const Call& c) { (void)c;     Value K_68798 = c[0]; Value k_68799 = c[1]; 
return ({ const Value t158774 = element(({ Value t158772 = get(K_68798, NM(344), SITE(104704)); element(t158772, get(K_68798, NM(345), SITE(104705))); }), k_68799); truthy(t158774) ? t158774 : element(({ Value t158773 = get(K_68798, NM(344), SITE(104706)); element(t158773, get(K_68798, NM(347), SITE(104707))); }), k_68799); });
}
// samples 87843
Value w11347(const Call& c) { Globals& G = *now_; (void)c;     Value K_69154 = c[0]; Value q2_69155 = c[1]; Value T4_69156 = c[2]; 
Value P14_69157 = ({ const Value t159687[] = {K_69154, T4_69156}; call(G.small7_2575, undefined, t159687, uint32_t(2)); }); Value f3_69158 = get(T4_69156, NM(134), SITE(105270));
(void)({ const Value t159688 = T4_69156; ({ const Value t159689[] = {get(T4_69156, NM(0), SITE(105271)), get(T4_69156, NM(33), SITE(105272)), Value(1.0)}; invoke(t159688, NM(281), SITE(105273), t159689, uint32_t(3)); }); });
(void)({ const Value t159690 = P14_69157; ({ const Value t159691[] = {Value(0.9), Value(0.0), Value(1.0), Value(0.55), ({ const Value t159692[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(f3_69158, undefined, t159692, uint32_t(1)); })}; invoke(t159690, NM(204), SITE(105274), t159691, uint32_t(5)); }); });
(void)({ const Value t159693 = P14_69157; ({ const Value t159694[] = {listed({listed({listed({Value(0.9), Value(0.55)}), listed({Value(1.1), Value(0.8)}), listed({Value(1.7), Value(0.8)}), listed({Value(1.9), Value(0.55)})})})}; invoke(t159693, NM(205), SITE(105275), t159694, uint32_t(1)); }); });
(void)({ const Value t159695 = P14_69157; ({ const Value t159696[] = {listed({listed({Value(2.6), Value(0.0)}), listed({Value(2.7), Value(0.5), Value(3.0), Value(0.46)}), listed({Value(3.4), Value(0.4), Value(3.4), Value(0.0)})}), ({ const Value t159697[] = {listed({Value(134.0), Value(130.0), Value(124.0)})}; call(f3_69158, undefined, t159697, uint32_t(1)); })}; invoke(t159695, NM(456), SITE(105276), t159696, uint32_t(2)); }); });
(void)({ const Value t159698[] = {K_69154, get(q2_69155, NM(81), SITE(105277)), get(q2_69155, NM(74), SITE(105278)), made(SHAPE(1746), {Value(1.0), TX(608), Value((-0.24)), ({ Value t159699 = G.HUE_2583; element(t159699, double(i32(num(get(q2_69155, NM(78), SITE(105279)))) & i32(3.0))); })})}; call(G.who_2584, undefined, t159698, uint32_t(4)); });
if (less(({ const Value t159700 = q2_69155; ({ const Value t159701[] = {Value(2.0)}; invoke(t159700, NM(97), SITE(105280), t159701, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t159702[] = {K_69154, add(get(q2_69155, NM(81), SITE(105281)), Value(5.0)), get(q2_69155, NM(74), SITE(105282)), made(SHAPE(1161), {Value((-1.0)), TX(940)})}; call(G.who_2584, undefined, t159702, uint32_t(4)); });
}
return undefined;
}
// function 88334
Value w11400(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_69314 = c.fn->held_()[0]; const Value b_69315 = c.fn->held_()[1]; const Value t_69316 = c.fn->held_()[2];  Value i_69317 = c[0]; 
return ({ const Value t159968[] = {element(a2_69314, i_69317), element(b_69315, i_69317), t_69316}; call(G.mix_26, undefined, t159968, uint32_t(3)); });
}
// rope 88501
Value w11422(const Call& c) { Globals& G = *now_; (void)c;     Value K_69477 = c[0]; Value P14_69478 = c[1]; Value a2_69479 = c[2]; Value b_69480 = c[3]; Value y_69481 = c[4]; Value sag_69482 = c[5]; Value t160286 = c[6]; if (t160286.undef()) t160286 = y_69481; Value y2_69483 = t160286; 
Value f3_69484 = ({ const Value t160287[] = {K_69477}; call(G.near6_1913, undefined, t160287, uint32_t(1)); });
(void)({ const Value t160288 = P14_69478; ({ const Value t160289[] = {listed({listed({a2_69479, y_69481}), listed({Value((num(add(a2_69479, b_69480)) / 2.0)), Value(({ double t160290 = (num(add(y_69481, y2_69483)) / 2.0); (t160290 - (num(sag_69482) * 2.0)); })), b_69480, y2_69483})}), null, ({ const Value t160291[] = {listed({Value(206.0), Value(186.0), Value(136.0)})}; call(f3_69484, undefined, t160291, uint32_t(1)); })}; invoke(t160288, NM(456), SITE(105581), t160289, uint32_t(3)); }); });
Value l_69485 = Value(array());
{ double i_69486 = 1.0;
for (; (i_69486 < 4.0); (i_69486 = (i_69486 + 1.0))) {
{
double u_69487 = (i_69486 / 4.0); Value x_69488 = ({ const Value t160293[] = {a2_69479, b_69480, Value(u_69487)}; call(G.mix_26, undefined, t160293, uint32_t(3)); }); double t_69489 = ({ Value t160295 = ({ const Value t160294[] = {y_69481, y2_69483, Value(u_69487)}; call(G.mix_26, undefined, t160294, uint32_t(3)); }); (num(t160295) - (((num(sag_69482) * 4.0) * u_69487) * (1.0 - u_69487))); }); double k_69490 = Jmin(0.5, ((num(b_69480) - num(a2_69479)) * 0.07));
(void)({ const Value t160296 = l_69485; ({ const Value t160297[] = {listed({listed({x_69488, Value(t_69489)}), listed({add(x_69488, Value((k_69490 * 0.4))), Value((t_69489 - (k_69490 * 0.5)))}), listed({Value((num(x_69488) - (k_69490 * 0.1))), Value((t_69489 - (k_69490 * 0.6)))}), listed({add(x_69488, Value((k_69490 * 0.4))), Value((t_69489 - (k_69490 * 1.2)))})})}; invoke(t160296, NM(5), SITE(105582), t160297, uint32_t(1)); }); });
}
} }
(void)({ const Value t160298 = P14_69478; ({ const Value t160299[] = {l_69485, ({ const Value t160300[] = {listed({Value(244.0), Value(242.0), Value(234.0)})}; call(f3_69484, undefined, t160300, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(P14_69478, NM(191), SITE(105583))))))}; invoke(t160298, NM(205), SITE(105584), t160299, uint32_t(3)); }); });
return undefined;
}
// shoji 90376
Value w11513(const Call& c) { Globals& G = *now_; (void)c;     Value K_69951 = c[0]; Value P14_69952 = c[1]; Value a2_69953 = c[2]; Value b_69954 = c[3]; Value w_69955 = c[4]; Value h4_69956 = c[5]; Value n3_69957 = c[6]; Value s2_69958 = c[7]; Value wood4_69959 = c[8]; 
Value on13_69960 = ({ const Value t161012[] = {K_69951, ({ const Value t161013[] = {s2_69958, Value(3.0)}; call(G.hash_29, undefined, t161013, uint32_t(2)); }), Value(0.35)}; call(G.windows2_2640, undefined, t161012, uint32_t(3)); });
(void)({ const Value t161014 = P14_69952; ({ const Value t161015[] = {a2_69953, b_69954, w_69955, h4_69956, ({ const Value t161016 = K_69951; ({ const Value t161017[] = {({ const Value t161018 = K_69951; ({ const Value t161019[] = {({ const Value t161020 = get(K_69951, NM(190), SITE(105904)); ({ const Value t161021[] = {listed({Value(226.0), Value(220.0), Value(202.0)})}; invoke(t161020, NM(229), SITE(105905), t161021, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(148.0)}), Value((0.92 * num(on13_69960)))}; invoke(t161018, NM(189), SITE(105906), t161019, uint32_t(3)); }); })}; invoke(t161016, NM(188), SITE(105907), t161017, uint32_t(1)); }); })}; invoke(t161014, NM(204), SITE(105908), t161015, uint32_t(5)); }); });
if (less(get(P14_69952, NM(191), SITE(105909)), Value(2.4), 0)) {
return undefined;
}
Value l_69961 = Value(array());
{ double e_69962 = 0.0;
for (; less(Value(e_69962), n3_69957, 2); (e_69962 = (e_69962 + 1.0))) {
(void)({ const Value t161023 = l_69961; ({ const Value t161024[] = {listed({listed({add(a2_69953, Value(((num(w_69955) * e_69962) / num(n3_69957)))), b_69954}), listed({add(a2_69953, Value(((num(w_69955) * e_69962) / num(n3_69957)))), add(b_69954, h4_69956)})})}; invoke(t161023, NM(5), SITE(105910), t161024, uint32_t(1)); }); });
} }
{ double e_69963 = 1.0;
for (; (e_69963 < 3.0); (e_69963 = (e_69963 + 1.0))) {
(void)({ const Value t161026 = l_69961; ({ const Value t161027[] = {listed({listed({a2_69953, add(b_69954, Value(((num(h4_69956) * e_69963) / 3.0)))}), listed({add(a2_69953, w_69955), add(b_69954, Value(((num(h4_69956) * e_69963) / 3.0)))})})}; invoke(t161026, NM(5), SITE(105911), t161027, uint32_t(1)); }); });
} }
(void)({ const Value t161028 = P14_69952; ({ const Value t161029[] = {l_69961, wood4_69959, Value(Jmax(0.7, (0.06 * num(get(P14_69952, NM(191), SITE(105912))))))}; invoke(t161028, NM(205), SITE(105913), t161029, uint32_t(3)); }); });
if (less(on13_69960, Value(0.1), 1)) {
(void)({ const Value t161030[] = {K_69951, P14_69952, a2_69953, b_69954, w_69955, h4_69956, G.WARM21_2620, Value((0.22 * num(on13_69960)))}; call(G.halo4_2644, undefined, t161030, uint32_t(8)); });
}
return undefined;
}
// park3 90692
Value w11528(const Call& c) { Globals& G = *now_; (void)c;     Value K_70058 = c[0]; Value X_70059 = c[1]; Value z_70060 = c[2]; Value k_70061 = c[3]; Value dir_70062 = c[4]; Value seed2_70063 = c[5]; 
Value P14_70064 = get(get(get(get(K_70058, NM(90), SITE(105992)), NM(62), SITE(105993)), NM(555), SITE(105994)), NM(229), SITE(105995)); Value H5_70065 = (less(z_70060, Value(52.0), 0) ? get(get(K_70058, NM(90), SITE(105996)), NM(338), SITE(105997)) : Value(function(w11529, "", 1, {K_70058, z_70060}, 2)));
(void)({ const Value t161213 = K_70058; ({ const Value t161214[] = {made(SHAPE(458), {k_70061, add(Value(900.0), ({ const Value t161215[] = {seed2_70063, Value(500.0)}; call(G.mod2_2693, undefined, t161215, uint32_t(2)); })), X_70059, dir_70062, Value(0.0), ({ const Value t161220 = ({ const Value t161219 = ({ Value t161217; t161217 = ({ const Value t161218 = get(get(get(K_70058, NM(90), SITE(105998)), NM(62), SITE(105999)), NM(2855), SITE(106000)); if (t161218.none()) goto L161216; element(t161218, k_70061); }); L161216: t161217; }); truthy(t161219) ? t161219 : element(made(SHAPE(1756), {Value(3.4), Value(3.4), Value(3.4), Value(4.7), Value(4.4), Value(10.4), Value(6.0), Value(8.3), Value(4.2), Value(4.7), Value(12.0)}), k_70061); }); truthy(t161220) ? t161220 : Value(4.4); }), element(P14_70064, ({ const Value t161221[] = {Value((num(seed2_70063) * 7.0)), lengthOf(P14_70064, SITE(106001))}; call(G.mod2_2693, undefined, t161221, uint32_t(2)); })), Value(0.0), Value(1.0)}), z_70060, H5_70065}; invoke(t161213, NM(1442), SITE(106002), t161214, uint32_t(3)); }); });
return undefined;
}
// footbath 92109
Value w11607(const Call& c) { Globals& G = *now_; (void)c;     Value K_70678 = c[0]; Value i_70679 = c[1]; Value T4_70680 = c[2]; 
Value P14_70681 = ({ const Value t163046[] = {K_70678, T4_70680}; call(G.at6_2743, undefined, t163046, uint32_t(2)); }); Value f3_70682 = ({ const Value t163047[] = {K_70678}; call(G.near6_1913, undefined, t163047, uint32_t(1)); }); Value s2_70683 = get(i_70679, NM(72), SITE(106950));
(void)({ const Value t163048 = P14_70681; ({ const Value t163049[] = {listed({listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(3.0)})}), listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(3.0)})})}), ({ const Value t163050[] = {element(G.WOOD2_2732, 1.0)}; call(f3_70682, undefined, t163050, uint32_t(1)); }), Value(Jmax(2.0, (0.24 * num(get(P14_70681, NM(191), SITE(106951))))))}; invoke(t163048, NM(205), SITE(106952), t163049, uint32_t(3)); }); });
(void)({ const Value t163051 = P14_70681; ({ const Value t163052[] = {Value((-4.6)), Value(0.0), Value(9.2), Value(0.5), ({ const Value t163053[] = {listed({Value(170.0), Value(140.0), Value(104.0)})}; call(f3_70682, undefined, t163053, uint32_t(1)); })}; invoke(t163051, NM(204), SITE(106953), t163052, uint32_t(5)); }); });
(void)({ const Value t163054 = P14_70681; ({ const Value t163055[] = {Value((-3.8)), Value(0.42), Value(7.6), Value(0.14), ({ const Value t163056 = K_70678; ({ const Value t163057[] = {({ const Value t163058 = K_70678; ({ const Value t163059[] = {get(get(K_70678, NM(190), SITE(106954)), NM(238), SITE(106955)), ({ const Value t163060 = get(K_70678, NM(190), SITE(106956)); ({ const Value t163061[] = {listed({Value(150.0), Value(186.0), Value(180.0)})}; invoke(t163060, NM(229), SITE(106957), t163061, uint32_t(1)); }); }), Value(0.5)}; invoke(t163058, NM(189), SITE(106958), t163059, uint32_t(3)); }); })}; invoke(t163056, NM(188), SITE(106959), t163057, uint32_t(1)); }); }), Value(false)}; invoke(t163054, NM(204), SITE(106960), t163055, uint32_t(6)); }); });
(void)({ const Value t163062[] = {K_70678, P14_70681, Value(0.0), Value(8.0), Value(2.9), Value(1.7), ({ const Value t163063[] = {listed({Value(110.0), Value(92.0), Value(74.0)})}; call(f3_70682, undefined, t163063, uint32_t(1)); }), made(SHAPE(519), {Value(0.8)})}; call(G.roof2_2648, undefined, t163062, uint32_t(8)); });
(void)({ const Value t163064[] = {K_70678, P14_70681, Value((-1.4)), Value(2.4), Value(2.8), Value(0.7), TX(7840), listed({Value(250.0), Value(244.0), Value(226.0)}), made(SHAPE(511), {listed({Value(70.0), Value(50.0), Value(40.0)}), Value(0.7)})}; call(G.plate2_2645, undefined, t163064, uint32_t(9)); });
Value t_70684 = ({ const Value t163065[] = {K_70678}; call(G.hourOf_2628, undefined, t163065, uint32_t(1)); });
if ((less(t_70684, Value(7.0), 1) && less(t_70684, Value(22.0), 0))) {
{
{ double e_70685 = 0.0;
for (; (e_70685 < 4.0); (e_70685 = (e_70685 + 1.0))) {
if (less(({ const Value t163067 = T4_70680; ({ const Value t163068[] = {Value(e_70685)}; invoke(t163067, NM(97), SITE(106961), t163068, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t163069 = K_70678; ({ const Value t163070[] = {Value(({ double t163071 = (num(get(i_70679, NM(81), SITE(106962))) - 2.8); (t163071 + (e_70685 * 1.8)); })), Value((num(get(i_70679, NM(74), SITE(106963))) - 0.2)), ({ Obj* t163072 = object(4); copyInto(t163072, ({ const Value t163073 = K_70678; ({ const Value t163074[] = {add(s2_70683, Value(e_70685))}; invoke(t163073, NM(323), SITE(106964), t163074, uint32_t(1)); }); })); t163072->put(NM(84), TX(847)); t163072->put(NM(85), Value((truthy(double(i32(e_70685) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t163072, (truthy(double(i32(e_70685) & i32(1.0))) ? made(SHAPE(153), {TX(7841), TX(7841)}) : Value(object()))); Value{t163072}; })}; invoke(t163069, NM(96), SITE(106965), t163070, uint32_t(3)); }); });
}
} }
}
}
(void)({ const Value t163075[] = {K_70678, P14_70681, Value(0.0), Value(0.6), Value(1.6), Value(4.0), Value(0.7), s2_70683}; call(G.steam_2688, undefined, t163075, uint32_t(8)); });
(void)({ const Value t163076[] = {K_70678, P14_70681, Value(3.4), Value(2.5), Value(0.5), Value(0.8), TX(2141), listed({Value(240.0), Value(232.0), Value(210.0)}), listed({Value(60.0), Value(36.0), Value(30.0)})}; call(G.chochin_2652, undefined, t163076, uint32_t(9)); });
return undefined;
}
// reflect 92256
Value w11618(const Call& c) { (void)c;     Value K_70773 = c[0]; Value P14_70774 = c[1]; Value l_70775 = c[2]; Value q2_70776 = c[3]; Value t163331 = c[4]; if (t163331.undef()) t163331 = Value(0.42); Value al_70777 = t163331; 
const Value t163332 = K_70773; needObject(t163332); Value c2_70778 = get(t163332, NM(99), SITE(107085));
(void)({ const Value t163333 = c2_70778; invoke(t163333, NM(54), SITE(107086), nullptr, uint32_t(0)); });
(void)({ const Value t163340 = ({ const Value t163334 = K_70773; ({ const Value t163335[] = {({ const Value t163336 = K_70773; ({ const Value t163337[] = {({ const Value t163338 = get(K_70773, NM(190), SITE(107087)); ({ const Value t163339[] = {q2_70776}; invoke(t163338, NM(229), SITE(107088), t163339, uint32_t(1)); }); }), get(get(K_70773, NM(190), SITE(107089)), NM(238), SITE(107090)), Value(0.35)}; invoke(t163336, NM(189), SITE(107091), t163337, uint32_t(3)); }); }), al_70777}; invoke(t163334, NM(188), SITE(107092), t163335, uint32_t(2)); }); }); set(c2_70778, NM(49), t163340, SITE(107093)); t163340; });
(void)({ const Value t163341 = c2_70778; invoke(t163341, NM(132), SITE(107094), nullptr, uint32_t(0)); });
for (Walk t163342(l_70775); t163342.next();) { const Value t163343 = listOf(t163342.now()); Value a2_70779 = element(t163343, 0.0); Value w_70780 = element(t163343, 1.0); Value h4_70781 = element(t163343, 2.0);
{ double e_70782 = 0.0;
for (; (e_70782 < 7.0); (e_70782 = (e_70782 + 1.0))) {
{
double y_70783 = (({ double t163345 = ((-num(h4_70781)) * 0.5); (t163345 * (e_70782 + 0.4)); }) / 7.0); Value x_70784 = add(a2_70779, Value(({ double t163347 = (0.22 * num(w_70780)); (t163347 * std::sin(({ double t163346 = (num(get(K_70773, NM(94), SITE(107095))) * 1.1); (t163346 + (e_70782 * 1.9)); }))); }))); double W6_70785 = (num(w_70780) * (1.0 - (e_70782 * 0.08)));
(void)({ const Value t163348 = c2_70778; ({ const Value t163349[] = {({ const Value t163350 = P14_70774; ({ const Value t163351[] = {Value((num(x_70784) - (W6_70785 / 2.0)))}; invoke(t163350, NM(76), SITE(107096), t163351, uint32_t(1)); }); }), ({ const Value t163352 = P14_70774; ({ const Value t163353[] = {Value(y_70783)}; invoke(t163352, NM(198), SITE(107097), t163353, uint32_t(1)); }); }), Value((W6_70785 * num(get(P14_70774, NM(191), SITE(107098))))), Value(Jmax(0.7, ({ double t163354 = (num(h4_70781) * 0.042); (t163354 * num(get(P14_70774, NM(191), SITE(107099)))); })))}; invoke(t163348, NM(227), SITE(107100), t163349, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t163355 = c2_70778; invoke(t163355, NM(134), SITE(107101), nullptr, uint32_t(0)); });
(void)({ const Value t163356 = c2_70778; invoke(t163356, NM(61), SITE(107102), nullptr, uint32_t(0)); });
return undefined;
}
// free 95152
Value w11871(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_72035 = c.fn->held_()[0];   
return ({ const Value t166579 = get(self, NM(278), SITE(108980)); ({ const Value t166580[] = {t_72035}; invoke(t166579, NM(896), SITE(108981), t166580, uint32_t(1)); }); });
}
// function 96594
Value w12011(const Call& c) { (void)c;   const Value s2_72801 = c.fn->held_()[0];  Value h4_72804 = c[0]; 
return Value((less(s2_72801, add(get(h4_72804, NM(100), SITE(109830)), Value(3.0)), 1) && less(s2_72801, Value((num(get(h4_72804, NM(169), SITE(109831))) - 1.0)), 0)));
}
// at11 96998
Value f12122(double i_73354, double j_73355, double nu_73302, Value pts3_73313, double nv_73303, Value d_73286, Value F6_73289, Value pt_73290, Value G14_73301, Value out7_73294) { 
double n3_73356 = ((Jmod(i_73354, nu_73302) * 10.0) + j_73355);
Value p_73357 = ({ const Value t168567 = pts3_73313; ({ const Value t168568[] = {Value(n3_73356)}; invoke(t168567, NM(147), SITE(110284), t168568, uint32_t(1)); }); });
if (!truthy(p_73357)) {
(void)({ const Value t168569 = pts3_73313; ({ const Value t168570[] = {Value(n3_73356), (p_73357 = f12115(Jmod(i_73354, nu_73302), j_73355, nu_73302, nv_73303, d_73286, F6_73289, pt_73290, G14_73301, out7_73294))}; invoke(t168569, NM(150), SITE(110285), t168570, uint32_t(2)); }); });
}
return p_73357;
}
// front 97098
Value w12141(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_73480 = c[0]; Value i_73481 = c[1]; Value out7_73482 = c[2]; Value paint4_73483 = c[3]; 
Value Q_73484 = ({ const Value t168678[] = {get(get(self, NM(92), SITE(110349)), NM(32), SITE(110350)), get(i_73481, NM(524), SITE(110351)), get(i_73481, NM(77), SITE(110352))}; call(G.place32_2456, undefined, t168678, uint32_t(3)); }); Value sum5_73485 = (({ Value t168680 = get(get(i_73481, NM(524), SITE(110359)), NM(100), SITE(110360)); !equal(t168680, ({ 0.0; undefined; })); }) ? ({ Value t168679 = get(get(i_73481, NM(524), SITE(110353)), NM(100), SITE(110354)); add(t168679, get(get(i_73481, NM(524), SITE(110355)), NM(169), SITE(110356))); }) : Value((2.0 * num(get(get(i_73481, NM(524), SITE(110357)), NM(1027), SITE(110358)))))); Value X2_73486 = add((less(get(i_73481, NM(77), SITE(110363)), Value(0.0), 0) ? get(i_73481, NM(76), SITE(110361)) : Value(((num(sum5_73485) - num(get(i_73481, NM(76), SITE(110362)))) - 50.0))), Value(25.0)); Value g_73487 = ({ const Value t168681 = get(get(self, NM(92), SITE(110364)), NM(32), SITE(110365)); ({ const Value t168682[] = {({ const Value t168683 = Q_73484; ({ const Value t168684[] = {X2_73486}; invoke(t168683, NM(81), SITE(110366), t168684, uint32_t(1)); }); })}; invoke(t168681, NM(338), SITE(110367), t168682, uint32_t(1)); }); }); Value flat9_73488 = ({ const Value t168685 = global(NM(2), SITE(110368)); ({ const Value t168686[] = {({ const Value t168687 = global(NM(2), SITE(110369)); ({ const Value t168688[] = {Q_73484}; invoke(t168687, NM(1454), SITE(110370), t168688, uint32_t(1)); }); }), made(SHAPE(1807), {Value(function(w12142, "ground", 0, {g_73487}, 2))})}; invoke(t168685, NM(400), SITE(110371), t168686, uint32_t(2)); }); });
(void)({ const Value t168690 = ({ const Value t168689[] = {made(SHAPE(1808), {X2_73486, Value(60.0), g_73487, Value(8.5), Value(2.2), Value(1024.0), Value(512.0), Value(!truthy(get(i_73481, NM(2471), SITE(110372)))), Value(25.2)}), Value(function(w12143, "", 1, {g_73487, flat9_73488, X2_73486, self}, 2))}; call(paint4_73483, undefined, t168689, uint32_t(2)); }); set(i_73481, NM(1653), t168690, SITE(110373)); t168690; });
if (!truthy(get(i_73481, NM(1653), SITE(110374)))) {
return undefined;
}
(void)({ const Value t168691 = get(self, NM(179), SITE(110375)); set(i_73481, NM(86), t168691, SITE(110376)); t168691; });
(void)({ Value t168693 = get(i_73481, NM(1653), SITE(110377)); ({ const Value t168692 = listed({Value((-1.0)), Value((-1.0)), Value((-1.0))}); set(t168693, NM(180), t168692, SITE(110378)); t168692; }); });
if (truthy(get(get(i_73481, NM(1653), SITE(110379)), NM(310), SITE(110380)))) {
(void)({ const Value t168694 = get(get(i_73481, NM(1653), SITE(110381)), NM(310), SITE(110382)); set(i_73481, NM(2471), t168694, SITE(110383)); t168694; });
}
(void)({ Value t168696 = get(i_73481, NM(1653), SITE(110385)); ({ const Value t168695 = get(i_73481, NM(2471), SITE(110384)); set(t168696, NM(310), t168695, SITE(110386)); t168695; }); });
(void)({ const Value t168697 = sc_73480; ({ const Value t168698[] = {i_73481, out7_73482}; invoke(t168697, NM(1345), SITE(110387), t168698, uint32_t(2)); }); });
return undefined;
}
// function 97159
Value w12177(const Call& c) { (void)c;   const Value o_73604 = c.fn->held_()[0];  Value f3_73610 = c[0]; 
return Value((num(({ const Value t168857[] = {f3_73610}; call(o_73604, undefined, t168857, uint32_t(1)); })) - 0.9));
}
// function 97617
Value w12258(const Call& c) { (void)c;   const double w_74016 = num(c.fn->held_()[0]); const double h4_74017 = num(c.fn->held_()[1]); const Value t_74018 = c.fn->held_()[2];  Value B8_74020 = c[0]; 
(void)({ const Value t169452 = B8_74020; ({ const Value t169453[] = {Value(((-w_74016) / 2.0)), Value(0.0), Value(w_74016), Value(h4_74017), listed({Value(30.0), Value(36.0), Value(42.0)}), Value(0.5)}; invoke(t169452, NM(204), SITE(111068), t169453, uint32_t(6)); }); });
(void)({ const Value t169454 = B8_74020; ({ const Value t169455[] = {t_74018, Value(0.0), Value((h4_74017 * 0.27)), Value(Jmin((h4_74017 * 0.72), ((w_74016 * 1.9) / num(lengthOf(t_74018, SITE(111069)))))), listed({Value(255.0), Value(232.0), Value(190.0)})}; invoke(t169454, NM(60), SITE(111070), t169455, uint32_t(5)); }); });
return undefined;
}
// dark3 98183
Value w12301(const Call& c) { (void)c;     Value c2_74217 = c[0]; Value k_74218 = c[1]; 
return ({ const Value t169748 = c2_74217; ({ const Value t169749[] = {Value(function(w12302, "", 1, {k_74218}, 2))}; invoke(t169748, NM(41), SITE(111288), t169749, uint32_t(1)); }); });
}
// feet 98874
Value w12323(const Call& c) { Globals& G = *now_; (void)c;      
return G.feet_5863;
}
// step 99153
Value w12338(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Helper_74268 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value dt_74274 = c[0]; Value pos_74275 = c[1]; Value phase2_74276 = c[2]; 
if ((less(pos_74275, Value((num(get(self, NM(1205), SITE(111344))) - 3.0)), 0) || less(phase2_74276, get(self, NM(2361), SITE(111345)), 0))) {
(void)({ const Value t169836 = self; invoke(t169836, NM(886), SITE(111346), nullptr, uint32_t(0)); });
}
(void)({ const Value t169837 = pos_74275; set(self, NM(1205), t169837, SITE(111347)); t169837; });
(void)({ const Value t169838 = phase2_74276; set(self, NM(2361), t169838, SITE(111348)); t169838; });
(void)({ const Value t169839 = self; const Value t169841 = get(t169839, NM(93), SITE(111349)); const Value t169842 = add(t169841, dt_74274); set(t169839, NM(93), t169842, SITE(111350)); t169842; });
Value what_74277 = ({ const Value t169844 = ({ const Value t169843[] = {pos_74275, phase2_74276}; call(G.call_3038, undefined, t169843, uint32_t(2)); }); set(self, NM(140), t169844, SITE(111351)); t169844; }); Value Q_74279 = ({ const Value t169845 = _Helper_74268->v; ({ const Value t169846[] = {what_74277, get(self, NM(93), SITE(111352)), pos_74275}; invoke(t169845, NM(474), SITE(111353), t169846, uint32_t(3)); }); }); Value P14_74280 = ({ const Value t169848 = self; Value t169847 = get(t169848, NM(601), SITE(111354)); if (!truthy(t169847)) { t169847 = Q_74279; set(t169848, NM(601), t169847, SITE(111355)); } t169847; });
(void)({ const Value t169849 = get(Q_74279, NM(154), SITE(111356)); set(self, NM(154), t169849, SITE(111357)); t169849; });
(void)({ const Value t169855 = made(SHAPE(1818), {({ const Value t169850 = listed({Value(0.0), Value(1.0)}); ({ const Value t169851[] = {Value(function(w12340, "", 1, {P14_74280, Q_74279, dt_74274}, 2))}; invoke(t169850, NM(41), SITE(111358), t169851, uint32_t(1)); }); }), ({ const Value t169852 = listed({Value(0.0), Value(1.0)}); ({ const Value t169853[] = {Value(function(w12341, "", 1, {P14_74280, Q_74279, dt_74274}, 2))}; invoke(t169852, NM(41), SITE(111359), t169853, uint32_t(1)); }); }), ({ const Value t169854[] = {get(P14_74280, NM(755), SITE(111360)), get(Q_74279, NM(755), SITE(111361)), Value(f12339(8.0, dt_74274))}; call(G.mix5_3030, undefined, t169854, uint32_t(3)); })}); set(self, NM(601), t169855, SITE(111362)); t169855; });
bool flee_74281 = less(pos_74275, Value((num(get(self, NM(81), SITE(111363))) - 1.9)), 1); double so_74282 = ((equal(what_74277, TX(2278)) || flee_74281) ? 2.75 : 1.5); double ss_74283 = Jmax(3.4, num(add(pos_74275, Value(2.9)))); Value mo_74284 = ({ const Value t169856[] = {Value((so_74282 - num(get(self, NM(80), SITE(111364))))), Value(((-1.5) * num(dt_74274))), Value(((flee_74281 ? 3.4 : 1.5) * num(dt_74274)))}; call(G.clamp9_3029, undefined, t169856, uint32_t(3)); }); Value ms_74285 = ({ const Value t169857[] = {Value((ss_74283 - num(get(self, NM(81), SITE(111365))))), Value(((-1.2) * num(dt_74274))), Value((1.8 * num(dt_74274)))}; call(G.clamp9_3029, undefined, t169857, uint32_t(3)); });
(void)({ const Value t169858 = self; const Value t169860 = get(t169858, NM(80), SITE(111366)); const Value t169861 = add(t169860, mo_74284); set(t169858, NM(80), t169861, SITE(111367)); t169861; });
(void)({ const Value t169862 = self; const Value t169864 = get(t169862, NM(81), SITE(111368)); const Value t169865 = add(t169864, ms_74285); set(t169862, NM(81), t169865, SITE(111369)); t169865; });
(void)({ const Value t169868 = (((std::fabs(num(mo_74284)) + std::fabs(num(ms_74285))) > (0.3 * num(dt_74274))) ? ({ Value t169867 = ({ const Value t169866 = get(self, NM(79), SITE(111370)); truthy(t169866) ? t169866 : Value(0.0); }); add(t169867, Value((num(dt_74274) * 8.5))); }) : Value(0.0)); set(self, NM(79), t169868, SITE(111371)); t169868; });
(void)({ const bool t169869 = (std::fabs(num(mo_74284)) > (0.3 * num(dt_74274))); set(self, NM(77), Value(t169869), SITE(111372)); t169869; });
return undefined;
}
// quad 100024
Value w12372(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_74440 = c[0]; Value b_74441 = c[1]; Value c2_74442 = c[2]; Value d_74443 = c[3]; Value col_74444 = c[4]; Value t170298 = c[5]; if (t170298.undef()) t170298 = Value(3.0); Value k_74445 = t170298; Value t170299 = c[6]; if (t170299.undef()) t170299 = G.Z22_3124; Value wa_74446 = t170299; Value t170300 = c[7]; if (t170300.undef()) t170300 = G.Z22_3124; Value wb_74447 = t170300; Value t170301 = c[8]; if (t170301.undef()) t170301 = G.Z22_3124; Value wc2_74448 = t170301; Value t170302 = c[9]; if (t170302.undef()) t170302 = G.Z22_3124; Value wd_74449 = t170302; Value t170303 = c[10]; if (t170303.undef()) t170303 = col_74444; Value c22_74450 = t170303; 
(void)({ const Value t170304 = self; ({ Arr* t170305 = array(4); t170305->push(a2_74440); t170305->push(col_74444); t170305->push(k_74445); spread(t170305, wa_74446); const Value t170305r = invoke(t170304, NM(421), SITE(111598), t170305->a, uint32_t(t170305->n)); keep(t170305); t170305r; }); });
(void)({ const Value t170306 = self; ({ Arr* t170307 = array(4); t170307->push(b_74441); t170307->push(col_74444); t170307->push(k_74445); spread(t170307, wb_74447); const Value t170307r = invoke(t170306, NM(421), SITE(111599), t170307->a, uint32_t(t170307->n)); keep(t170307); t170307r; }); });
(void)({ const Value t170308 = self; ({ Arr* t170309 = array(4); t170309->push(c2_74442); t170309->push(c22_74450); t170309->push(k_74445); spread(t170309, wc2_74448); const Value t170309r = invoke(t170308, NM(421), SITE(111600), t170309->a, uint32_t(t170309->n)); keep(t170309); t170309r; }); });
(void)({ const Value t170310 = self; ({ Arr* t170311 = array(4); t170311->push(a2_74440); t170311->push(col_74444); t170311->push(k_74445); spread(t170311, wa_74446); const Value t170311r = invoke(t170310, NM(421), SITE(111601), t170311->a, uint32_t(t170311->n)); keep(t170311); t170311r; }); });
(void)({ const Value t170312 = self; ({ Arr* t170313 = array(4); t170313->push(c2_74442); t170313->push(c22_74450); t170313->push(k_74445); spread(t170313, wc2_74448); const Value t170313r = invoke(t170312, NM(421), SITE(111602), t170313->a, uint32_t(t170313->n)); keep(t170313); t170313r; }); });
(void)({ const Value t170314 = self; ({ Arr* t170315 = array(4); t170315->push(d_74443); t170315->push(c22_74450); t170315->push(k_74445); spread(t170315, wd_74449); const Value t170315r = invoke(t170314, NM(421), SITE(111603), t170315->a, uint32_t(t170315->n)); keep(t170315); t170315r; }); });
return undefined;
}
// f3 100178
Value w12395(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value q2_74527 = c.fn->held_()[0]; const Value side7_74522 = c.fn->held_()[1]; const Value e_74525 = c.fn->held_()[2]; const Value p_74521 = c.fn->held_()[3];  Value d2_74535 = c[0]; 
return ({ const Value t170504 = self; ({ const Value t170505[] = {q2_74527, side7_74522, add(e_74525, d2_74535), ({ const Value t170506 = self; ({ const Value t170507[] = {p_74521, Value((num(side7_74522) * num(add(e_74525, d2_74535))))}; invoke(t170506, NM(2885), SITE(111779), t170507, uint32_t(2)); }); })}; invoke(t170504, NM(726), SITE(111780), t170505, uint32_t(4)); }); });
}
// function 101163
Value w12571(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_75602 = c[0]; 
return ({ const Value t172554 = self; ({ const Value t172555[] = {k_75602}; invoke(t172554, NM(2960), SITE(113831), t172555, uint32_t(1)); }); });
}
// function 101166
Value w12573(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value k_75604 = c[0]; 
return ({ const Value t172558 = self; ({ const Value t172559[] = {k_75604, Value(G.DEEP3_3103), Value(40.0), G.WIDED_3111, Value(false)}; invoke(t172558, NM(2959), SITE(113833), t172559, uint32_t(5)); }); });
}
// first 103786
Value w12739(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76201 = c[0]; Value back4_76202 = c[1]; 
double x_76203 = (truthy(back4_76202) ? 1.0 : (-1.0));
(void)({ const Value t174406 = P14_76201; ({ const Value t174407[] = {({ const Value t174408[] = {Value(Jmin((76.0 * x_76203), (101.0 * x_76203))), Value(244.0), Value(Jmax((76.0 * x_76203), (101.0 * x_76203))), Value(257.0), Value(3.0)}; call(G.bx_3162, undefined, t174408, uint32_t(5)); }), TX(2336)}; invoke(t174406, NM(154), SITE(114941), t174407, uint32_t(2)); }); });
(void)({ const Value t174409 = P14_76201; ({ const Value t174410[] = {({ const Value t174411[] = {Value(Jmin((76.0 * x_76203), (101.0 * x_76203))), Value(244.0), Value(Jmax((76.0 * x_76203), (101.0 * x_76203))), Value(257.0), Value(3.0)}; call(G.bx_3162, undefined, t174411, uint32_t(5)); }), Value(0.5), TX(1408), Value(0.6)}; invoke(t174409, NM(156), SITE(114942), t174410, uint32_t(4)); }); });
return undefined;
}
// first 105119
Value w12846(const Call& c) { (void)c;     Value P14_76427 = c[0]; Value back4_76428 = c[1]; 
if (!truthy(back4_76428)) {
return undefined;
}
Value a2_76429 = TX(8160);
(void)({ const Value t175928 = P14_76427; ({ const Value t175929[] = {a2_76429, TX(1430)}; invoke(t175928, NM(154), SITE(115358), t175929, uint32_t(2)); }); });
(void)({ const Value t175930 = P14_76427; ({ const Value t175931[] = {a2_76429, Value(280.0), Value(374.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.12)})})}; invoke(t175930, NM(192), SITE(115359), t175931, uint32_t(4)); }); });
(void)({ const Value t175932 = P14_76427; ({ const Value t175933[] = {a2_76429, Value(0.6), TX(2299), Value(0.6)}; invoke(t175932, NM(156), SITE(115360), t175933, uint32_t(4)); }); });
(void)({ const Value t175934 = P14_76427; ({ const Value t175935[] = {TX(8161), Value(4.0), TX(2317), Value(1.0)}; invoke(t175934, NM(156), SITE(115361), t175935, uint32_t(4)); }); });
return undefined;
}
// nose 105676
Value w12881(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76527 = c[0]; 
(void)f4072(P14_76527, made(SHAPE(1879), {Value(122.0), Value(50.0), Value(312.0), TX(32), listed({Value(190.0), Value(110.0), Value(280.0), Value(104.0), Value(9.0), Value((-1.4)), Value(1.4)}), Value(232.0), listed({Value(124.0), Value(162.0), Value(66.0), Value(72.0), Value(4.0)}), TX(1407), listed({Value(92.0), Value(118.0), TX(1407)}), Value(function(w12882, "lamps", 1, {}, 0)), Value(0.0)}));
Value b_76528 = ({ const Value t176420[] = {listed({Value((-122.0)), Value(26.0), Value(4.0)}), listed({Value(122.0), Value(26.0), Value(4.0)}), listed({Value(136.0), Value(58.0), Value(5.0)}), listed({Value(136.0), Value(86.0), Value(5.0)}), listed({Value(122.0), Value(92.0), Value(4.0)}), listed({Value((-122.0)), Value(92.0), Value(4.0)}), listed({Value((-136.0)), Value(86.0), Value(5.0)}), listed({Value((-136.0)), Value(58.0), Value(5.0)})}; call(G.pp_3161, undefined, t176420, uint32_t(8)); });
(void)({ const Value t176421 = P14_76527; ({ const Value t176422[] = {b_76528, TX(1407)}; invoke(t176421, NM(154), SITE(115518), t176422, uint32_t(2)); }); });
(void)({ const Value t176423 = P14_76527; ({ const Value t176424[] = {b_76528, Value(26.0), Value(92.0), listed({listed({Value(0.0), TX(1408), Value(0.55)}), listed({Value(0.25), TX(1551), Value(0.35)}), listed({Value(0.42), TX(1408), Value(0.3)}), listed({Value(0.7), TX(1551), Value(0.45)}), listed({Value(0.85), TX(1408), Value(0.1)}), listed({Value(1.0), TX(1551), Value(0.5)})})}; invoke(t176423, NM(192), SITE(115519), t176424, uint32_t(4)); }); });
(void)({ const Value t176425 = P14_76527; ({ const Value t176426[] = {b_76528, Value(0.9), TX(1408), Value(0.6)}; invoke(t176425, NM(156), SITE(115520), t176426, uint32_t(4)); }); });
for (Walk t176427(listed({Value(44.0), Value(70.0)})); t176427.next();) { Value y_76531 = t176427.now();
(void)({ const Value t176428 = P14_76527; ({ const Value t176429[] = {glue({TX(8198), y_76531, TX(8199), y_76531}), Value(0.9), TX(1408), Value(0.4)}; invoke(t176428, NM(156), SITE(115521), t176429, uint32_t(4)); }); });
}
{ double x_76532 = 12.0;
for (; (x_76532 < 130.0); (void)(x_76532 = (x_76532 + 20.0))) {
(void)({ const Value t176431 = P14_76527; ({ const Value t176432[] = {({ const Value t176433[] = {Value(x_76532), Value(80.0), Value(3.6)}; call(G.ov_3163, undefined, t176433, uint32_t(3)); }), TX(1410)}; invoke(t176431, NM(169), SITE(115522), t176432, uint32_t(2)); }); });
} }
(void)({ const Value t176434 = P14_76527; ({ const Value t176435[] = {Value(0.0), Value(58.0), Value(33.0), Value(16.5)}; invoke(t176434, NM(542), SITE(115523), t176435, uint32_t(4)); }); });
(void)({ const Value t176436 = P14_76527; ({ const Value t176437[] = {({ const Value t176438[] = {Value((-15.6)), Value(50.4), Value(15.6), Value(65.6), Value(1.0)}; call(G.bx_3162, undefined, t176438, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t176436, NM(154), SITE(115524), t176437, uint32_t(2)); }); });
{ double x_76533 = 9.0;
for (; (x_76533 < 120.0); (void)(x_76533 = (x_76533 + 18.0))) {
(void)({ const Value t176440 = P14_76527; ({ const Value t176441[] = {({ const Value t176442[] = {Value(x_76533), Value(312.0), Value(3.0)}; call(G.ov_3163, undefined, t176442, uint32_t(3)); }), TX(1410)}; invoke(t176440, NM(169), SITE(115525), t176441, uint32_t(2)); }); });
} }
(void)({ const Value t176443 = P14_76527; ({ const Value t176444[] = {({ const Value t176445[] = {Value((-70.0)), Value(326.0), Value(70.0), Value(372.0), Value(6.0)}; call(G.bx_3162, undefined, t176445, uint32_t(5)); }), listed({Value(24.0), Value(30.0), Value(66.0)})}; invoke(t176443, NM(154), SITE(115526), t176444, uint32_t(2)); }); });
(void)({ const Value t176446 = P14_76527; ({ const Value t176447[] = {({ const Value t176448[] = {Value((-70.0)), Value(326.0), Value(70.0), Value(372.0), Value(6.0)}; call(G.bx_3162, undefined, t176448, uint32_t(5)); }), Value(2.0), TX(1407), Value(0.9)}; invoke(t176446, NM(156), SITE(115527), t176447, uint32_t(4)); }); });
(void)({ const Value t176449 = P14_76527; ({ const Value t176450[] = {({ const Value t176451[] = {Value(0.0), Value(349.0), Value(17.0)}; call(G.ov_3163, undefined, t176451, uint32_t(3)); }), listed({Value(226.0), Value(70.0), Value(52.0)})}; invoke(t176449, NM(154), SITE(115528), t176450, uint32_t(2)); }); });
for (Walk t176452(listed({listed({Value((-40.0)), Value(340.0)}), listed({Value(40.0), Value(340.0)}), listed({Value((-54.0)), Value(356.0)}), listed({Value(54.0), Value(356.0)})})); t176452.next();) { const Value t176453 = listOf(t176452.now()); Value x_76534 = element(t176453, 0.0); Value y_76535 = element(t176453, 1.0);
(void)({ const Value t176454 = P14_76527; ({ const Value t176455[] = {glue({TX(2295), Value((num(x_76534) - 14.0)), TX(25), y_76535, TX(2312), Value((num(x_76534) - 7.0)), TX(25), add(y_76535, Value(10.0)), TX(183), x_76534, TX(25), add(y_76535, Value(2.0)), TX(183), add(x_76534, Value(14.0)), TX(25), add(y_76535, Value(6.0))}), Value(2.4), TX(1551), Value(0.8)}; invoke(t176454, NM(156), SITE(115529), t176455, uint32_t(4)); }); });
}
for (Walk t176456(listed({Value(92.0), Value(114.0)})); t176456.next();) { Value x_76536 = t176456.now();
{
(void)({ const Value t176457 = P14_76527; ({ const Value t176458[] = {({ const Value t176459[] = {x_76536, Value(348.0), Value(9.4)}; call(G.ov_3163, undefined, t176459, uint32_t(3)); }), TX(1407)}; invoke(t176457, NM(169), SITE(115530), t176458, uint32_t(2)); }); });
(void)({ const Value t176460 = P14_76527; ({ const Value t176461[] = {({ const Value t176462[] = {x_76536, Value(348.0), Value(7.0)}; call(G.ov_3163, undefined, t176462, uint32_t(3)); }), TX(1410)}; invoke(t176460, NM(169), SITE(115531), t176461, uint32_t(2)); }); });
}
}
(void)({ const Value t176463 = P14_76527; ({ const Value t176464[] = {TX(8200), Value(5.0), TX(1407), Value(1.0)}; invoke(t176463, NM(1709), SITE(115532), t176464, uint32_t(4)); }); });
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
// bonnet 113344
Value w13281(const Call& c) { (void)c;     Value P14_78313 = c[0]; 
(void)({ const Value t189845 = P14_78313; ({ const Value t189846[] = {TX(10510), Value((-20.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.6), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t189845, NM(192), SITE(120120), t189846, uint32_t(4)); }); });
(void)({ const Value t189847 = P14_78313; ({ const Value t189848[] = {TX(10511), Value(0.4), TX(2299), Value(0.6)}; invoke(t189847, NM(156), SITE(120121), t189848, uint32_t(4)); }); });
(void)({ const Value t189849 = P14_78313; ({ const Value t189850[] = {TX(10512), Value(0.9), TX(1408), Value(1.0)}; invoke(t189849, NM(156), SITE(120122), t189850, uint32_t(4)); }); });
(void)({ const Value t189851 = P14_78313; ({ const Value t189852[] = {TX(10513), Value(0.9), TX(1408), Value(1.0)}; invoke(t189851, NM(156), SITE(120123), t189852, uint32_t(4)); }); });
return undefined;
}
// seg 113903
Value w13303(const Call& c) { (void)c;     Value p_78452 = c[0]; 
Value s2_78453 = TX(26);
{ double i_78454 = 0.0;
for (; ({ double t190802 = (i_78454 + 1.0); less(Value(t190802), lengthOf(p_78452, SITE(120512)), 0); }); (i_78454 = (i_78454 + 1.0))) {
{
Value b_78455 = element(p_78452, i_78454); Value c2_78456 = element(p_78452, (i_78454 + 1.0)); Value a2_78457 = (truthy(element(b_78455, 2.0)) ? null : element(p_78452, (i_78454 - 1.0))); Value d_78458 = (truthy(element(c2_78456, 2.0)) ? null : element(p_78452, (i_78454 + 2.0))); double L2_78459 = ({ double t190805 = ({ Value t190803 = element(c2_78456, 0.0); (num(t190803) - num(element(b_78455, 0.0))); }); Jhypot(t190805, ({ Value t190804 = element(c2_78456, 1.0); (num(t190804) - num(element(b_78455, 1.0))); })); }); Value u_78461 = f13304(a2_78457, b_78455, c2_78456, L2_78459); Value v_78462 = f13304(b_78455, c2_78456, d_78458, L2_78459);
(void)(s2_78453 = ({ Value t190814 = s2_78453; add(t190814, glue({TX(913), ({ const Value t190812 = ({ const Value t190810 = listed({({ Value t190806 = element(b_78455, 0.0); add(t190806, element(u_78461, 0.0)); }), ({ Value t190807 = element(b_78455, 1.0); add(t190807, element(u_78461, 1.0)); }), Value(({ Value t190808 = element(c2_78456, 0.0); (num(t190808) - num(element(v_78462, 0.0))); })), Value(({ Value t190809 = element(c2_78456, 1.0); (num(t190809) - num(element(v_78462, 1.0))); })), element(c2_78456, 0.0), element(c2_78456, 1.0)}); ({ const Value t190811[] = {Value(function(w13305, "", 1, {}, 2))}; invoke(t190810, NM(41), SITE(120513), t190811, uint32_t(1)); }); }); ({ const Value t190813[] = {TX(25)}; invoke(t190812, NM(42), SITE(120514), t190813, uint32_t(1)); }); })})); }));
}
} }
return s2_78453;
}
// draw 114928
Value w13359(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78745 = c[0]; 
Value c2_78746 = listed({Value(44.0), Value(47.0), Value(50.0)});
(void)f13360(TX(11060), P14_78745, c2_78746);
(void)f13360(TX(11061), P14_78745, c2_78746);
(void)({ const Value t192629 = P14_78745; ({ const Value t192630[] = {TX(11062), Value(1.8), c2_78746, Value(1.0)}; invoke(t192629, NM(1709), SITE(121201), t192630, uint32_t(4)); }); });
(void)({ const Value t192631[] = {P14_78745, Value(18.2), Value(3.0), listed({Value(28.0), Value(30.0), Value(32.0)}), listed({Value(108.0), Value(112.0), Value(115.0)})}; call(G.rim3_3413, undefined, t192631, uint32_t(5)); });
(void)({ const Value t192632 = P14_78745; ({ const Value t192633[] = {({ const Value t192634[] = {Value(0.0), Value(0.0), Value(6.6)}; call(G.el_3403, undefined, t192634, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t192632, NM(154), SITE(121202), t192633, uint32_t(2)); }); });
(void)({ const Value t192635 = P14_78745; ({ const Value t192636[] = {({ const Value t192637[] = {Value(0.0), Value(0.0), Value(6.6)}; call(G.el_3403, undefined, t192637, uint32_t(3)); }), Value((-6.6)), Value(6.6), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), listed({Value(110.0), Value(115.0), Value(119.0)}), Value(0.35)})})}; invoke(t192635, NM(192), SITE(121203), t192636, uint32_t(4)); }); });
(void)({ const Value t192638 = P14_78745; ({ const Value t192639[] = {({ const Value t192640[] = {Value(0.0), Value(0.0), Value(6.6)}; call(G.el_3403, undefined, t192640, uint32_t(3)); }), Value(0.35), TX(1408), Value(0.8)}; invoke(t192638, NM(156), SITE(121204), t192639, uint32_t(4)); }); });
{ double i_78749 = 0.0;
for (; (i_78749 < 6.0); (i_78749 = (i_78749 + 1.0))) {
{
double q2_78750 = (((30.0 + (i_78749 * 60.0)) * M_PI) / 180.0);
(void)({ const Value t192642 = P14_78745; ({ const Value t192643[] = {({ const Value t192644[] = {Value((std::cos(q2_78750) * 5.0)), Value((std::sin(q2_78750) * 5.0)), Value(0.65)}; call(G.el_3403, undefined, t192644, uint32_t(3)); }), listed({Value(150.0), Value(140.0), Value(122.0)})}; invoke(t192642, NM(154), SITE(121205), t192643, uint32_t(2)); }); });
}
} }
(void)({ const Value t192645 = P14_78745; ({ const Value t192646[] = {({ const Value t192647[] = {Value(0.0), Value(0.0), Value(3.3)}; call(G.el_3403, undefined, t192647, uint32_t(3)); }), TX(1408)}; invoke(t192645, NM(154), SITE(121206), t192646, uint32_t(2)); }); });
(void)({ const Value t192648 = P14_78745; ({ const Value t192649[] = {({ const Value t192650[] = {Value(0.0), Value(0.0), Value(3.3)}; call(G.el_3403, undefined, t192650, uint32_t(3)); }), Value(0.35), listed({Value(92.0), Value(96.0), Value(100.0)}), Value(0.7)}; invoke(t192648, NM(156), SITE(121207), t192649, uint32_t(4)); }); });
return undefined;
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
// draw 117282
Value w13438(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79393 = c[0]; 
for (Walk t196700(listed({Value((-1.0)), Value(1.0)})); t196700.next();) { Value s2_79396 = t196700.now();
{
Value d_79397 = glue({TX(2295), Value((num(s2_79396) * 9.6)), TX(11872), Value((num(s2_79396) * 13.4)), TX(11873), Value((num(s2_79396) * 14.4)), TX(11874), Value((num(s2_79396) * 11.6)), TX(11875)});
(void)({ const Value t196701 = P14_79393; ({ const Value t196702[] = {d_79397, listed({Value(186.0), Value(189.0), Value(188.0)})}; invoke(t196701, NM(154), SITE(122798), t196702, uint32_t(2)); }); });
(void)({ const Value t196703 = P14_79393; ({ const Value t196704[] = {d_79397, Value(0.3), TX(2299), Value(0.8)}; invoke(t196703, NM(156), SITE(122799), t196704, uint32_t(4)); }); });
}
}
Value R3_79394 = TX(11876);
(void)({ const Value t196705 = P14_79393; ({ const Value t196706[] = {R3_79394, Value(2.8), listed({Value(24.0), Value(26.0), Value(27.0)}), Value(1.0)}; invoke(t196705, NM(156), SITE(122800), t196706, uint32_t(4)); }); });
{
Value c2_79398 = get(P14_79393, NM(99), SITE(122801));
(void)({ const Value t196707 = c2_79398; invoke(t196707, NM(54), SITE(122802), nullptr, uint32_t(0)); });
(void)({ Value t196709; t196709 = ({ const Value t196710 = c2_79398; const Value t196711 = get(t196710, NM(1093), SITE(122803)); if (t196711.none()) goto L196708; ({ const Value t196712[] = {listed({Value(0.55), Value(0.55)})}; call(t196711, t196710, t196712, uint32_t(1)); }); }); L196708: t196709; });
(void)({ const Value t196713 = P14_79393; ({ const Value t196714[] = {R3_79394, Value(2.2), listed({Value(82.0), Value(86.0), Value(88.0)}), Value(0.5)}; invoke(t196713, NM(156), SITE(122804), t196714, uint32_t(4)); }); });
(void)({ const Value t196715 = c2_79398; invoke(t196715, NM(61), SITE(122805), nullptr, uint32_t(0)); });
}
(void)({ const Value t196716 = P14_79393; ({ const Value t196717[] = {TX(11877), Value(0.5), TX(1551), Value(0.5)}; invoke(t196716, NM(156), SITE(122806), t196717, uint32_t(4)); }); });
for (Walk t196718(listed({Value((-1.0)), Value(1.0)})); t196718.next();) { Value s2_79399 = t196718.now();
{
Value G14_79401 = glue({TX(2295), f13439(listed({listed({Value(11.0), Value(11.0)})}), s2_79399), TX(2312), f13439(listed({listed({Value(14.4), Value(9.4)}), listed({Value(18.2), Value(4.0)}), listed({Value(18.5), Value(0.0)})}), s2_79399), TX(2312), f13439(listed({listed({Value(18.4), Value((-4.0))}), listed({Value(17.4), Value((-7.0))}), listed({Value(16.0), Value((-8.4))})}), s2_79399), TX(2296), f13439(listed({listed({Value(12.6), Value((-7.4))})}), s2_79399), TX(2312), f13439(listed({listed({Value(11.0), Value((-7.6))}), listed({Value(9.0), Value((-8.4))}), listed({Value(8.0), Value((-7.6))})}), s2_79399), TX(2312), f13439(listed({listed({Value(8.4), Value((-4.6))}), listed({Value(11.4), Value((-4.0))}), listed({Value(13.4), Value(0.0)})}), s2_79399), TX(2312), f13439(listed({listed({Value(14.0), Value(3.0)}), listed({Value(11.0), Value(6.0)}), listed({Value(9.4), Value(8.6)})}), s2_79399), TX(2297)});
(void)({ const Value t196719 = P14_79393; ({ const Value t196720[] = {G14_79401, listed({Value(142.0), Value(24.0), Value(32.0)})}; invoke(t196719, NM(154), SITE(122807), t196720, uint32_t(2)); }); });
(void)({ const Value t196721 = P14_79393; ({ const Value t196722[] = {G14_79401, Value(({ double t196723 = (num(s2_79399) * 8.0); Jmin(t196723, (num(s2_79399) * 18.5)); })), Value(({ double t196724 = (num(s2_79399) * 8.0); Jmax(t196724, (num(s2_79399) * 18.5)); })), (less(s2_79399, Value(0.0), 1) ? listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.6), TX(1551), Value(0.08)}), listed({Value(1.0), TX(1408), Value(0.4)})}) : listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.4), TX(1551), Value(0.08)}), listed({Value(1.0), TX(1408), Value(0.3)})}))}; invoke(t196721, NM(1708), SITE(122808), t196722, uint32_t(4)); }); });
(void)({ const Value t196725 = P14_79393; ({ const Value t196726[] = {G14_79401, Value(0.3), TX(1408), Value(0.7)}; invoke(t196725, NM(156), SITE(122809), t196726, uint32_t(4)); }); });
}
}
Value F6_79395 = TX(11878);
(void)({ const Value t196727 = P14_79393; ({ const Value t196728[] = {F6_79395, Value((-17.0)), Value(5.0), listed({listed({Value(0.0), listed({Value(96.0), Value(93.0), Value(88.0)})}), listed({Value(0.5), listed({Value(178.0), Value(174.0), Value(166.0)})}), listed({Value(1.0), listed({Value(136.0), Value(133.0), Value(127.0)})})})}; invoke(t196727, NM(192), SITE(122810), t196728, uint32_t(4)); }); });
(void)({ const Value t196729 = P14_79393; ({ const Value t196730[] = {F6_79395, Value(0.3), TX(2299), Value(0.7)}; invoke(t196729, NM(156), SITE(122811), t196730, uint32_t(4)); }); });
(void)({ const Value t196731 = P14_79393; ({ const Value t196732[] = {({ const Value t196733[] = {Value(0.0), Value((-13.4)), Value(3.4), Value(1.0), Value(0.2)}; call(G.box6_3371, undefined, t196733, uint32_t(5)); }), listed({Value(60.0), Value(60.0), Value(58.0)})}; invoke(t196731, NM(154), SITE(122812), t196732, uint32_t(2)); }); });
(void)({ const Value t196734 = P14_79393; ({ const Value t196735[] = {({ const Value t196736[] = {Value(0.0), Value((-2.0)), Value(6.9)}; call(G.ell_3370, undefined, t196736, uint32_t(3)); }), TX(1408)}; invoke(t196734, NM(154), SITE(122813), t196735, uint32_t(2)); }); });
(void)({ const Value t196737 = P14_79393; ({ const Value t196738[] = {({ const Value t196739[] = {Value(0.0), Value((-2.0)), Value(6.5)}; call(G.ell_3370, undefined, t196739, uint32_t(3)); }), listed({Value(32.0), Value(34.0), Value(35.0)})}; invoke(t196737, NM(154), SITE(122814), t196738, uint32_t(2)); }); });
(void)({ const Value t196740 = P14_79393; ({ const Value t196741[] = {({ const Value t196742[] = {Value(0.0), Value((-2.0)), Value(6.5)}; call(G.ell_3370, undefined, t196742, uint32_t(3)); }), Value((-9.0)), Value(5.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(116.0), Value(121.0), Value(124.0)}), Value(0.45)})})}; invoke(t196740, NM(192), SITE(122815), t196741, uint32_t(4)); }); });
(void)({ const Value t196743 = P14_79393; ({ const Value t196744[] = {({ const Value t196745[] = {Value(0.0), Value((-2.0)), Value(2.6), Value(1.8)}; call(G.ell_3370, undefined, t196745, uint32_t(4)); }), TX(1407)}; invoke(t196743, NM(154), SITE(122816), t196744, uint32_t(2)); }); });
(void)({ const Value t196746 = P14_79393; ({ const Value t196747[] = {({ const Value t196748[] = {Value(0.0), Value((-2.0)), Value(2.1), Value(1.35)}; call(G.ell_3370, undefined, t196748, uint32_t(4)); }), listed({Value(32.0), Value(34.0), Value(35.0)})}; invoke(t196746, NM(154), SITE(122817), t196747, uint32_t(2)); }); });
for (Walk t196749(listed({Value((-8.9)), Value(8.9)})); t196749.next();) { Value x_79405 = t196749.now();
{
(void)({ const Value t196750 = P14_79393; ({ const Value t196751[] = {({ const Value t196752[] = {x_79405, Value(0.9), Value(1.45)}; call(G.ell_3370, undefined, t196752, uint32_t(3)); }), TX(1408)}; invoke(t196750, NM(154), SITE(122818), t196751, uint32_t(2)); }); });
(void)({ const Value t196753 = P14_79393; ({ const Value t196754[] = {({ const Value t196755[] = {x_79405, Value(0.9), Value(1.45)}; call(G.ell_3370, undefined, t196755, uint32_t(3)); }), Value(0.25), TX(2336), Value(0.7)}; invoke(t196753, NM(156), SITE(122819), t196754, uint32_t(4)); }); });
}
}
return undefined;
}
// between4 119302
Value w13520(const Call& c) { Globals& G = *now_; (void)c;     Value x02_79916 = c[0]; Value y02_79917 = c[1]; Value x12_79918 = c[2]; Value y12_79919 = c[3]; Value t200627 = c[4]; if (t200627.undef()) t200627 = Value(0.0); Value b_79920 = t200627; 
return get((G.lane2_3492 = made(SHAPE(1893), {x02_79916, x12_79918, y02_79917, y12_79919, b_79920, glue({({ const Value t200628[] = {x02_79916, y02_79917, x12_79918, y12_79919, b_79920}; call(G.two5_3491, undefined, t200628, uint32_t(5)); }), TX(2296), ({ const Value t200629[] = {Value((-num(x12_79918)))}; call(G.N5_3479, undefined, t200629, uint32_t(1)); }), TX(25), ({ const Value t200630[] = {y12_79919}; call(G.N5_3479, undefined, t200630, uint32_t(1)); }), TX(8002), ({ const Value t200631[] = {Value((((-num(add(x02_79916, x12_79918))) / 2.0) - num(b_79920)))}; call(G.N5_3479, undefined, t200631, uint32_t(1)); }), TX(25), ({ const Value t200632[] = {Value((num(add(y02_79917, y12_79919)) / 2.0))}; call(G.N5_3479, undefined, t200632, uint32_t(1)); }), TX(183), ({ const Value t200633[] = {Value((-num(x02_79916)))}; call(G.N5_3479, undefined, t200633, uint32_t(1)); }), TX(25), ({ const Value t200634[] = {y02_79917}; call(G.N5_3479, undefined, t200634, uint32_t(1)); }), TX(2297)})})), NM(755), SITE(124148));
}
// draw 119357
Value w13527(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79955 = c[0]; Value L2_79956 = c[1]; Value X_79957 = c[2]; 
(void)({ const Value t200738 = P14_79955; ({ const Value t200739[] = {({ const Value t200740[] = {Value(((-num(({ const Value t200741[] = {Value(4.0)}; call(X_79957, undefined, t200741, uint32_t(1)); }))) * 0.46)), Value(3.0), Value((num(({ const Value t200742[] = {Value(4.0)}; call(X_79957, undefined, t200742, uint32_t(1)); })) * 0.46)), Value(8.0), Value(2.0)}; call(G.box7_3488, undefined, t200740, uint32_t(5)); }), TX(1408), Value(0.92)}; invoke(t200738, NM(154), SITE(124166), t200739, uint32_t(3)); }); });
const Value t200744 = listOf(({ const Value t200743[] = {P14_79955, L2_79956, X_79957, made(SHAPE(1897), {Value(0.7), Value(0.5), Value(13.0), Value(22.0), Value(8.0), Value(10.0)})}; call(G.gap2_3483, undefined, t200743, uint32_t(4)); })); Value x_79958 = element(t200744, 0.0); Value y_79959 = element(t200744, 1.0);
(void)({ const Value t200745[] = {P14_79955, ({ const Value t200746[] = {Value((num(x_79958) * 1.46)), Value(0.0), Value((num(x_79958) * 1.5)), Value((num(y_79959) - 6.0)), Value(4.0)}; call(G.two5_3491, undefined, t200746, uint32_t(5)); }), Value(0.42), Value(2.2)}; call(G.fold_3485, undefined, t200745, uint32_t(4)); });
(void)({ const Value t200747[] = {P14_79955, Value((num(x_79958) * 1.42)), Value((num(x_79958) * 1.5)), Value(0.0), add(L2_79956, Value(20.0)), Value(7.0), Value(26.0), made(SHAPE(1892), {Value(3.0)})}; call(G.wing_3481, undefined, t200747, uint32_t(8)); });
(void)({ const Value t200748[] = {P14_79955, Value((num(x_79958) * 1.0)), Value((num(x_79958) * 0.98)), Value(8.0), add(L2_79956, Value(20.0)), Value(0.9), Value(12.0)}; call(G.swell_3480, undefined, t200748, uint32_t(7)); });
(void)({ const Value t200749[] = {P14_79955, ({ const Value t200750[] = {Value((num(x_79958) * 1.18)), Value(8.0), Value((num(x_79958) * 1.14)), Value((num(y_79959) - 6.0)), Value(3.0)}; call(G.two5_3491, undefined, t200750, uint32_t(5)); }), Value(3.0), Value(0.12)}; call(G.dim5_3482, undefined, t200749, uint32_t(4)); });
return undefined;
}
// draw 119504
Value w13546(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80054 = c[0]; Value L2_80055 = c[1]; Value X_80056 = c[2]; 
const Value t200977 = listOf(({ const Value t200976[] = {P14_80054, L2_80055, X_80056, made(SHAPE(1895), {Value(0.88), Value(0.84), Value(5.0), Value(4.0), Value(1.0)})}; call(G.gap2_3483, undefined, t200976, uint32_t(4)); })); Value x_80057 = element(t200977, 0.0); Value y_80058 = element(t200977, 1.0);
(void)({ const Value t200978[] = {P14_80054, ({ const Value t200979[] = {Value((num(x_80057) * 0.5)), Value(0.0), Value((num(x_80057) * 0.38)), y_80058}; call(G.between4_3493, undefined, t200979, uint32_t(4)); }), Value(0.0), y_80058, Value(0.06)}; call(G.raise_3486, undefined, t200978, uint32_t(5)); });
(void)({ const Value t200980[] = {P14_80054, ({ const Value t200981[] = {Value((num(x_80057) * 0.5)), Value(0.0), Value((num(x_80057) * 0.38)), y_80058}; call(G.two5_3491, undefined, t200981, uint32_t(4)); }), Value(0.34)}; call(G.fold_3485, undefined, t200980, uint32_t(3)); });
(void)({ const Value t200982 = P14_80054; ({ const Value t200983[] = {({ const Value t200984[] = {Value(((-num(x_80057)) * 0.36)), Value((num(y_80058) - 1.5)), Value((num(x_80057) * 0.36)), add(y_80058, Value(2.0)), Value(0.8)}; call(G.box7_3488, undefined, t200984, uint32_t(5)); }), TX(1407), Value(0.85)}; invoke(t200982, NM(154), SITE(124201), t200983, uint32_t(3)); }); });
return undefined;
}
// function 120588
Value w13669(const Call& c) { (void)c;     Value h4_80540 = c[0]; 
return listed({h4_80540, Value(true)});
}
// constructor 123284
Value w13926(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value own8_82118 = c[0]; 
(void)({ const Value t206308 = own8_82118; set(self, NM(1115), t206308, SITE(128655)); t206308; });
(void)({ const Value t206310 = ({ const Value t206309[] = {null, Value(1.0)}; construct(G.Glass_3622, t206309, uint32_t(2)); }); set(self, NM(571), t206310, SITE(128656)); t206310; });
(void)({ const double t206311 = 0.0; set(self, NM(1204), Value(t206311), SITE(128657)); t206311; });
(void)({ const Value t206312 = made(SHAPE(1967), {Value(0.0), Value(0.0)}); set(self, NM(141), t206312, SITE(128658)); t206312; });
return self;
}
// d 123816
Value w13981(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_82478 = c[0]; Value t207149 = c[1]; if (t207149.undef()) t207149 = Value(true); Value shut3_82479 = t207149; Value t207150 = c[2]; if (t207150.undef()) t207150 = Value(0.0); Value o_82480 = t207150; 
return ({ const Value t207151 = self; ({ const Value t207152[] = {({ const Value t207154 = (equal(Value(kindOf(t_82478)), TX(86)) ? ({ const Value t207153[] = {t_82478}; call(G.list2_3641, undefined, t207153, uint32_t(1)); }) : t_82478); ({ const Value t207155[] = {Value(function(w13982, "", 1, {o_82480, self}, 2))}; invoke(t207154, NM(41), SITE(129433), t207155, uint32_t(1)); }); }), shut3_82479}; invoke(t207151, NM(571), SITE(129434), t207152, uint32_t(2)); }); });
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
// hubclock 126803
Value w14319(const Call& c) { Globals& G = *now_; (void)c;     Value p_83492 = c[0]; Value d_83493 = c[1]; Value t210665 = c[2]; if (t210665.undef()) t210665 = Value(object()); Value s2_83494 = t210665; 
(void)({ const Value t210666 = p_83492; ({ const Value t210667[] = {Value(0.0), Value(0.0), Value(0.19), ({ const Value t210668 = p_83492; ({ const Value t210669[] = {Value((-0.2)), Value(0.2), Value(0.2), Value((-0.2)), listed({Value(0.0), TX(13108)}), listed({Value(0.5), TX(2464)}), listed({Value(1.0), TX(2452)})}; invoke(t210668, NM(192), SITE(131462), t210669, uint32_t(7)); }); })}; invoke(t210666, NM(80), SITE(131463), t210667, uint32_t(4)); }); });
(void)({ const Value t210670 = p_83492; ({ const Value t210671[] = {Value(0.0), Value(0.0), Value(0.14), TX(2275)}; invoke(t210670, NM(80), SITE(131464), t210671, uint32_t(4)); }); });
double h4_83495 = ({ double t210674 = Jmod(num(({ const Value t210672 = d_83493; invoke(t210672, NM(1272), SITE(131465), nullptr, uint32_t(0)); })), 12.0); (t210674 + (num(({ const Value t210673 = d_83493; invoke(t210673, NM(1273), SITE(131466), nullptr, uint32_t(0)); })) / 60.0)); }); Value m3_83496 = ({ const Value t210675 = d_83493; invoke(t210675, NM(1273), SITE(131467), nullptr, uint32_t(0)); });
{ double n3_83502 = 0.0;
for (; (n3_83502 < 12.0); (n3_83502 = (n3_83502 + 1.0))) {
(void)({ const Value t210677 = p_83492; ({ const Value t210678[] = {listed({listed({Value((std::sin((({ double t210679 = n3_83502; (t210679 * G.TAU58_3700); }) / 12.0)) * 0.115)), Value((std::cos((({ double t210680 = n3_83502; (t210680 * G.TAU58_3700); }) / 12.0)) * 0.115))}), listed({Value((std::sin((({ double t210681 = n3_83502; (t210681 * G.TAU58_3700); }) / 12.0)) * 0.13)), Value((std::cos((({ double t210682 = n3_83502; (t210682 * G.TAU58_3700); }) / 12.0)) * 0.13))})}), G.INK5_3704, Value(0.008)}; invoke(t210677, NM(156), SITE(131468), t210678, uint32_t(3)); }); });
} }
(void)f14320((h4_83495 / 12.0), 0.07, 0.014, undefined, p_83492);
(void)f14320((num(m3_83496) / 60.0), 0.105, 0.01, undefined, p_83492);
(void)({ double t210683 = (num(get(s2_83494, NM(1695), SITE(131469))) / 60.0); f14320(t210683, 0.11, 0.005, G.RED16_3715, p_83492); });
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
// one 129812
Value w14569(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84763 = c[0]; Value v_84764 = c[1]; Value a2_84765 = c[2]; 
Value T4_84766 = get(self, NM(248), SITE(134280)); Value B8_84767 = get(a2_84765, NM(799), SITE(134281));
(void)({ const Value t214320 = (truthy(({ const Value t214319 = T4_84766; truthy(t214319) ? t214319 : get(self, NM(3239), SITE(134286)); })) ? ({ Obj* t214313 = object(3); copyInto(t214313, B8_84767); t214313->put(NM(195), ({ const Value t214314 = get(self, NM(3239), SITE(134282)); truthy(t214314) ? t214314 : G.EDGE2_3848; })); copyInto(t214313, (truthy(T4_84766) ? ({ const Value t214315 = global(NM(2), SITE(134283)); ({ const Value t214316[] = {({ const Value t214317 = listed({TX(638), TX(6440), TX(729), TX(13262), TX(13263), TX(4364)}); ({ const Value t214318[] = {Value(function(w14570, "", 1, {T4_84766, B8_84767}, 2))}; invoke(t214317, NM(41), SITE(134284), t214318, uint32_t(1)); }); })}; invoke(t214315, NM(1053), SITE(134285), t214316, uint32_t(1)); }); }) : Value(0.0))); Value{t214313}; }) : B8_84767); set(a2_84765, NM(351), t214320, SITE(134287)); t214320; });
Value X_84768 = ({ const Value t214321 = v_84764; ({ const Value t214322[] = {get(a2_84765, NM(0), SITE(134288))}; invoke(t214321, NM(76), SITE(134289), t214322, uint32_t(1)); }); }); Value k_84769 = get(v_84764, NM(107), SITE(134290)); double late_84770 = ({ Value t214324 = get(a2_84765, NM(1143), SITE(134291)); (num(t214324) - num(({ const Value t214323 = get(a2_84765, NM(822), SITE(134292)); truthy(t214323) ? t214323 : Value(0.0); }))); });
if (((less(X_84768, Value((-40.0)), 0) || less(X_84768, add(get(v_84764, NM(32), SITE(134293)), Value(40.0)), 1)) || (late_84770 < 0.0))) {
return undefined;
}
if (truthy(get(a2_84765, NM(3170), SITE(134294)))) {
(void)({ const Value t214326 = ({ const Value t214325[] = {Value((late_84770 / num(get(a2_84765, NM(3170), SITE(134295)))))}; call(G.clamp18_3810, undefined, t214325, uint32_t(1)); }); set(a2_84765, NM(570), t214326, SITE(134296)); t214326; });
}
if (truthy(({ const Value t214329 = ({ const Value t214328 = get(a2_84765, NM(949), SITE(134297)); !truthy(t214328) ? t214328 : Value(({ Value t214327 = get(a2_84765, NM(1143), SITE(134298)); less(t214327, get(a2_84765, NM(949), SITE(134299)), 0); })); }); !truthy(t214329) ? t214329 : Value(!truthy(get(a2_84765, NM(2408), SITE(134300)))); }))) {
return undefined;
}
(void)({ const Value t214330 = x_84763; invoke(t214330, NM(54), SITE(134301), nullptr, uint32_t(0)); });
if (truthy(({ const Value t214332 = get(a2_84765, NM(949), SITE(134302)); !truthy(t214332) ? t214332 : Value(({ Value t214331 = get(a2_84765, NM(1143), SITE(134303)); less(t214331, get(a2_84765, NM(949), SITE(134304)), 0); })); }))) {
{
Value d_84772 = get(self, NM(826), SITE(134305)); Value ox_84773 = ({ const Value t214333 = v_84764; ({ const Value t214334[] = {get(self, NM(297), SITE(134306))}; invoke(t214333, NM(76), SITE(134307), t214334, uint32_t(1)); }); });
(void)({ const Value t214335 = x_84763; invoke(t214335, NM(132), SITE(134308), nullptr, uint32_t(0)); });
if (truthy(({ const Value t214336 = get(self, NM(841), SITE(134309)); !truthy(t214336) ? t214336 : get(a2_84765, NM(2408), SITE(134310)); }))) {
{
(void)({ const Value t214337 = self; ({ const Value t214338[] = {x_84763, ox_84773, get(v_84764, NM(33), SITE(134311)), k_84769}; invoke(t214337, NM(1052), SITE(134312), t214338, uint32_t(4)); }); });
if (({ Value t214339 = get(a2_84765, NM(1143), SITE(134313)); less(t214339, Value((num(get(a2_84765, NM(949), SITE(134314))) * 0.7)), 1); })) {
(void)({ const Value t214340 = x_84763; ({ const Value t214341[] = {add(ox_84773, Value((num(element(d_84772, 0.0)) * num(k_84769)))), Value(({ Value t214342 = get(v_84764, NM(33), SITE(134315)); (num(t214342) - (num(add(element(d_84772, 2.0), Value(0.02))) * num(k_84769))); })), Value((({ Value t214343 = element(d_84772, 1.0); (num(t214343) - num(element(d_84772, 0.0))); }) * num(k_84769))), Value((num(element(d_84772, 2.0)) * num(k_84769)))}; invoke(t214340, NM(227), SITE(134316), t214341, uint32_t(4)); }); });
}
}
} else {
(void)({ const Value t214344 = x_84763; ({ const Value t214345[] = {add(ox_84773, Value((num(element(d_84772, 0.0)) * num(k_84769)))), Value(({ Value t214346 = get(v_84764, NM(33), SITE(134317)); (num(t214346) - (num(element(d_84772, 3.0)) * num(k_84769))); })), Value((({ Value t214347 = element(d_84772, 1.0); (num(t214347) - num(element(d_84772, 0.0))); }) * num(k_84769))), Value((({ Value t214349 = element(d_84772, 3.0); (num(t214349) - num((({ Value t214348 = get(a2_84765, NM(1143), SITE(134318)); less(t214348, Value((num(get(a2_84765, NM(949), SITE(134319))) * 0.75)), 1); }) ? Value(0.0) : element(d_84772, 2.0)))); }) * num(k_84769)))}; invoke(t214344, NM(227), SITE(134320), t214345, uint32_t(4)); }); });
}
(void)({ const Value t214350 = x_84763; invoke(t214350, NM(254), SITE(134321), nullptr, uint32_t(0)); });
}
}
(void)f4166(x_84763, X_84768, get(v_84764, NM(33), SITE(134322)), k_84769, a2_84765);
(void)({ const Value t214351 = x_84763; invoke(t214351, NM(61), SITE(134323), nullptr, uint32_t(0)); });
return undefined;
}
// tree 131505
Value w14690(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_85630 = c[0]; Value l_85631 = c[1]; Value r_85632 = c[2]; Value y_85633 = c[3]; Value H5_85634 = c[4]; Value t_85635 = c[5]; Value rival_85636 = c[6]; Value pos_85637 = c[7]; 
double W6_85638 = Jround((num(H5_85634) * 0.37)); bool up6_85639 = (equal(get(t_85635, NM(1681), SITE(136687)), Value(0.0)) && ({ Value t216819 = get(t_85635, NM(2256), SITE(136688)); !equal(t216819, ({ 0.0; undefined; })); })); double L2_85640 = ({ double t216823 = (num(r_85632) - W6_85638); f3749(x_85630, t216823, y_85633, H5_85634, made(SHAPE(2051), {({ const Value t216820[] = {pos_85637, get(t_85635, NM(1681), SITE(136689)), get(t_85635, NM(1679), SITE(136690))}; call(G.beams2_3036, undefined, t216820, uint32_t(3)); }), (truthy(rival_85636) ? ({ const Value t216821[] = {get(rival_85636, NM(1680), SITE(136691)), get(t_85635, NM(1681), SITE(136692))}; call(G.beams2_3036, undefined, t216821, uint32_t(2)); }) : null), ({ const Value t216822 = get(t_85635, NM(221), SITE(136693)); truthy(t216822) ? t216822 : Value(0.0); }), get(self, NM(1664), SITE(136694)), Value(up6_85639)})); });
(void)({ L2_85640; undefined; });
if ((up6_85639 && equal(get(self, NM(2186), SITE(136695)), Value(2.0)))) {
(void)({ Value t216826 = add(l_85631, Value(142.0)); f3752(x_85630, t216826, ({ Value t216825 = add(y_85633, Value(24.0)); add(t216825, Value((truthy(get(({ const Value t216824 = self; invoke(t216824, NM(230), SITE(136696), nullptr, uint32_t(0)); }), NM(1862), SITE(136697))) ? 58.0 : 0.0))); }), 132.0, pos_85637); });
}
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
// function 132708
Value w14830(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value n3_85965 = c.fn->held_()[0];   
if (truthy(({ const Value t218216 = n3_85965; const double t218218 = num(get(t218216, NM(1937), SITE(138089))); const double t218219 = (t218218 + 1.0); set(t218216, NM(1937), Value(t218219), SITE(138090)); t218218; }))) {
return undefined;
}
(void)({ const Value t218220 = self; ({ const Value t218221[] = {Value(0.3)}; invoke(t218220, NM(3097), SITE(138091), t218221, uint32_t(1)); }); });
(void)({ const Value t218222 = self; ({ const Value t218223[] = {Value(0.35), Value(1.0), TX(13475), made(SHAPE(2064), {add(Value(0.5), ({ const Value t218224 = self; invoke(t218224, NM(1274), SITE(138092), nullptr, uint32_t(0)); }))})}; invoke(t218222, NM(3346), SITE(138093), t218223, uint32_t(4)); }); });
(void)({ const Value t218225 = self; ({ const Value t218226[] = {Value(0.75), Value(1.0), listed({TX(772), TX(1203), TX(13460), TX(772)}), made(SHAPE(2062), {Value(0.35)})}; invoke(t218225, NM(3346), SITE(138094), t218226, uint32_t(4)); }); });
return undefined;
}
// function 133282
Value w14940(const Call& c) { Globals& G = *now_; (void)c;     Value e_86247 = c[0]; 
return Value((({ Value t219367 = ({ const Value t219364[] = {e_86247, TX(13496), TX(1765), TX(791)}; call(G.at9_3975, undefined, t219364, uint32_t(4)); }); (num(t219367) * num(({ const Value t219365 = e_86247; ({ const Value t219366[] = {Value(0.0), Value(6.0)}; invoke(t219365, NM(350), SITE(139066), t219366, uint32_t(2)); }); }))); }) * 0.6));
}
// function 133375
Value w15026(const Call& c) { Globals& G = *now_; (void)c;     Value e_86333 = c[0]; 
return Value((({ double t219945 = ({ Value t219942 = ({ const Value t219939[] = {e_86333, TX(13525), TX(162), TX(13523), TX(1879), TX(13524)}; call(G.at9_3975, undefined, t219939, uint32_t(6)); }); (num(t219942) * num(({ const Value t219940 = e_86333; ({ const Value t219941[] = {Value((-2.0)), Value(3.0)}; invoke(t219940, NM(350), SITE(139343), t219941, uint32_t(2)); }); }))); }); (t219945 * num(({ const Value t219943 = e_86333; ({ const Value t219944[] = {Value(112.0), Value(206.0)}; invoke(t219943, NM(368), SITE(139344), t219944, uint32_t(2)); }); }))); }) * 1.1));
}
// function 133378
Value w15028(const Call& c) { Globals& G = *now_; (void)c;     Value e_86335 = c[0]; 
return Value((({ Value t219966 = (equal(get(e_86335, NM(62), SITE(139353)), TX(12)) ? Value(({ Value t219957 = ({ const Value t219953 = e_86335; ({ const Value t219954[] = {TX(191), TX(1654)}; invoke(t219953, NM(6), SITE(139347), t219954, uint32_t(2)); }); }); (num(t219957) * num(({ const Value t219955 = e_86335; ({ const Value t219956[] = {Value(140.0), Value(225.0)}; invoke(t219955, NM(368), SITE(139348), t219956, uint32_t(2)); }); }))); })) : (equal(get(e_86335, NM(62), SITE(139352)), TX(634)) ? Value(({ Value t219962 = ({ const Value t219958 = e_86335; ({ const Value t219959[] = {TX(13171)}; invoke(t219958, NM(6), SITE(139349), t219959, uint32_t(1)); }); }); (num(t219962) * num(({ const Value t219960 = e_86335; ({ const Value t219961[] = {Value(170.0), Value(280.0)}; invoke(t219960, NM(368), SITE(139350), t219961, uint32_t(2)); }); }))); })) : (equal(get(e_86335, NM(62), SITE(139351)), TX(57)) ? ({ const Value t219963[] = {e_86335, TX(13508), TX(13509), TX(13515)}; call(G.at9_3975, undefined, t219963, uint32_t(4)); }) : ({ const Value t219964[] = {e_86335, TX(791), TX(1766), TX(6936), TX(6206)}; call(G.at9_3975, undefined, t219964, uint32_t(5)); })))); (num(t219966) * num(({ const Value t219965[] = {e_86335, Value(1.8), Value(4.0)}; call(G.airy_3980, undefined, t219965, uint32_t(3)); }))); }) * 0.7));
}
// up4 133496
Value w15126(const Call& c) { Globals& G = *now_; (void)c;     Value x_86438 = c[0]; Value a2_86439 = c[1]; Value b_86440 = c[2]; 
Value t_86441 = ({ const Value t220509[] = {Value(({ double t220510 = (num(x_86438) - num(a2_86439)); (t220510 / (num(b_86440) - num(a2_86439))); }))}; call(G.lim4_3994, undefined, t220509, uint32_t(1)); });
return Value(({ double t220511 = (num(t_86441) * num(t_86441)); (t220511 * (3.0 - (2.0 * num(t_86441)))); }));
}
// function 133540
Value w15129(const Call& c) { (void)c;     Value e_86444 = c[0]; 
return Value(({ double t220537 = ({ double t220536 = ({ Value t220533 = ({ const Value t220529 = e_86444; ({ const Value t220530[] = {TX(1708), TX(1654), TX(13490)}; invoke(t220529, NM(6), SITE(139605), t220530, uint32_t(3)); }); }); (num(t220533) * num(({ const Value t220531 = e_86444; ({ const Value t220532[] = {Value((-6.0)), Value(0.0)}; invoke(t220531, NM(350), SITE(139606), t220532, uint32_t(2)); }); }))); }); (t220536 * num(({ const Value t220534 = e_86444; ({ const Value t220535[] = {Value(112.0), Value(176.0), Value(8.0)}; invoke(t220534, NM(368), SITE(139607), t220535, uint32_t(3)); }); }))); }); (t220537 * (truthy(get(e_86444, NM(2879), SITE(139608))) ? 0.5 : 1.2)); }));
}
// function 133614
Value w15200(const Call& c) { (void)c;     Value e_86515 = c[0]; 
return Value(({ double t221047 = ({ Value t221044 = add(({ const Value t221041 = e_86515; ({ const Value t221042[] = {Value(2000.0)}; invoke(t221041, NM(173), SITE(139879), t221042, uint32_t(1)); }); }), Value(0.06)); (num(t221044) * ({ double t221043 = (0.5 + (0.6 * num(get(e_86515, NM(3415), SITE(139880))))); (t221043 + (0.7 * num(get(e_86515, NM(292), SITE(139881))))); })); }); (t221047 * (truthy(({ const Value t221045 = e_86515; ({ const Value t221046[] = {TX(1569)}; invoke(t221045, NM(6), SITE(139882), t221046, uint32_t(1)); }); })) ? 0.2 : 1.0)); }));
}
// function 133625
Value w15210(const Call& c) { (void)c;     Value e_86525 = c[0]; 
return Value(({ double t221099 = ({ double t221096 = (truthy(get(e_86525, NM(1290), SITE(139912))) ? 1.6 : 0.15); (t221096 * num(({ Value t221095 = ({ Value t221094 = get(e_86525, NM(292), SITE(139913)); add(t221094, get(e_86525, NM(3415), SITE(139914))); }); add(t221095, Value((0.3 * num(get(e_86525, NM(223), SITE(139915)))))); }))); }); (t221099 * num(({ const Value t221097 = e_86525; ({ const Value t221098[] = {TX(13171), TX(168), TX(97), TX(44)}; invoke(t221097, NM(6), SITE(139916), t221098, uint32_t(4)); }); }))); }));
}
// function 133627
Value w15212(const Call& c) { (void)c;     Value e_86527 = c[0]; 
return Value((({ Value t221109 = ({ const Value t221105 = e_86527; ({ const Value t221106[] = {TX(168), TX(97), TX(13171), TX(185)}; invoke(t221105, NM(6), SITE(139921), t221106, uint32_t(4)); }); }); (num(t221109) * ({ double t221108 = ({ double t221107 = (0.9 * num(get(e_86527, NM(223), SITE(139922)))); (t221107 + (0.7 * num(get(e_86527, NM(3415), SITE(139923))))); }); (t221108 + (0.25 * num(get(e_86527, NM(292), SITE(139924))))); })); }) * 0.8));
}
// function 133658
Value w15240(const Call& c) { (void)c;     Value e_86555 = c[0]; 
return Value((({ Value t221309 = ({ Value t221306 = ({ Value t221305 = get(e_86555, NM(292), SITE(140027)); add(t221305, Value((0.5 * num(get(e_86555, NM(3415), SITE(140028)))))); }); add(t221306, Value((0.5 * num(get(e_86555, NM(3414), SITE(140029)))))); }); (num(t221309) * num(({ const Value t221307 = e_86555; ({ const Value t221308[] = {TX(13503)}; invoke(t221307, NM(6), SITE(140030), t221308, uint32_t(1)); }); }))); }) * 0.8));
}
// function 133669
Value w15263(const Call& c) { Globals& G = *now_; (void)c;     Value e_86578 = c[0]; 
return Value(({ double t221494 = ({ double t221492 = ({ Value t221489 = ({ Value t221486 = ({ Value t221484 = get(e_86578, NM(292), SITE(140125)); add(t221484, Value((0.8 * num(get(e_86578, NM(3415), SITE(140126)))))); }); add(t221486, Value((truthy(({ const Value t221485 = get(e_86578, NM(1290), SITE(140128)); truthy(t221485) ? t221485 : Value(less(get(e_86578, NM(69), SITE(140129)), Value(0.1), 1)); })) ? (0.5 * num(get(e_86578, NM(223), SITE(140127)))) : 0.0))); }); (num(t221489) * num(({ const Value t221487 = e_86578; ({ const Value t221488[] = {Value(125.0), Value(205.0), Value(10.0)}; invoke(t221487, NM(368), SITE(140130), t221488, uint32_t(3)); }); }))); }); (t221492 * num(({ const Value t221490 = e_86578; ({ const Value t221491[] = {TX(13171)}; invoke(t221490, NM(6), SITE(140131), t221491, uint32_t(1)); }); }))); }); (t221494 * num(({ const Value t221493[] = {get(e_86578, NM(70), SITE(140132)), Value(9.0), Value(15.0)}; call(G.up4_3995, undefined, t221493, uint32_t(3)); }))); }));
}
// far6 133889
Value w15294(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value r_86670 = c[0]; 
return Value(({ double t221935 = std::fabs(({ Value t221934 = get(r_86670, NM(0), SITE(140512)); (num(t221934) - num(get(self, NM(1680), SITE(140513)))); })); (t221935 > Jmax(420.0, (num(element(element(get(r_86670, NM(2067), SITE(140514)), 2.0), 1.0)) * 2.2))); }));
}
// function 134444
Value w15367(const Call& c) { (void)c;     const Value t222861 = c[0]; needObject(t222861); Value title_86939 = get(t222861, NM(1829), SITE(141412)); Value by2_86940 = get(t222861, NM(1752), SITE(141413)); Value land_86941 = get(t222861, NM(62), SITE(141414)); 
return made(SHAPE(2116), {title_86939, by2_86940, land_86941});
}
// noise 134511
Value w15374(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t223047 = c[0]; if (t223047.undef()) t223047 = Value(object()); const Value t223048 = t223047; needObject(t223048); Value what_86981 = get(t223048, NM(140), SITE(141578)); Value t223049 = get(t223048, NM(1300), SITE(141579)); if (t223049.undef()) t223049 = Value(40.0); Value dist_86982 = t223049; Value t223050 = get(t223048, NM(707), SITE(141580)); if (t223050.undef()) t223050 = Value(0.0); Value pan3_86983 = t223050; Value t223051 = get(t223048, NM(395), SITE(141581)); if (t223051.undef()) t223051 = Value(1.0); Value level2_86984 = t223051; 
if (truthy(({ const Value t223055 = ({ const bool t223054 = (!truthy(get(self, NM(1765), SITE(141582))) || !truthy(what_86981)); t223054 ? Value(t223054) : ({ const Value t223052 = G.NOT_MINE_4020; ({ const Value t223053[] = {what_86981}; invoke(t223052, NM(10), SITE(141583), t223053, uint32_t(1)); }); }); }); truthy(t223055) ? t223055 : get(self, NM(885), SITE(141584)); }))) {
return Value(false);
}
if (equal(what_86981, TX(6438))) {
{
(void)({ const Value t223058 = ({ const Value t223056[] = {Value(({ const double t223057 = num(level2_86984); truthy(t223057) ? t223057 : 0.0; }))}; call(G.lim5_4007, undefined, t223056, uint32_t(1)); }); set(self, NM(69), t223058, SITE(141585)); t223058; });
(void)({ const Value t223059 = get(self, NM(93), SITE(141586)); set(self, NM(2729), t223059, SITE(141587)); t223059; });
return Value(true);
}
}
if (truthy(({ const bool t223060 = equal(what_86981, TX(1616)); !t223060 ? Value(t223060) : get(self, NM(1662), SITE(141588)); }))) {
{
(void)({ const Value t223061 = get(self, NM(3463), SITE(141589)); ({ const Value t223062[] = {Value((Jmax(80.0, num(dist_86982)) / G.SOUND_4010))}; invoke(t223061, NM(1170), SITE(141590), t223062, uint32_t(1)); }); });
return Value(true);
}
}
if (equal(what_86981, TX(1616))) {
{
double d_86990 = Jmax(80.0, num(dist_86982)); Value k2_86991 = ((d_86990 < 900.0) ? TX(13593) : ((d_86990 < 2600.0) ? ({ Value t223064 = listed({TX(13594), TX(13595)}); element(t223064, double(i32((num(({ const Value t223063 = self; invoke(t223063, NM(1274), SITE(141591), nullptr, uint32_t(0)); })) * 2.0)) | i32(0.0))); }) : ({ Value t223066 = listed({TX(13595), TX(13596)}); element(t223066, double(i32((num(({ const Value t223065 = self; invoke(t223065, NM(1274), SITE(141592), nullptr, uint32_t(0)); })) * 2.0)) | i32(0.0))); })));
if (((d_86990 > 16000.0) || ({ Value t223068 = get(self, NM(93), SITE(141593)); less(t223068, ({ const Value t223067 = get(get(self, NM(433), SITE(141594)), NM(1170), SITE(141595)); !t223067.none() ? t223067 : Value((-1.0)); }), 0); }))) {
return Value(false);
}
(void)({ Value t223070 = get(self, NM(433), SITE(141597)); ({ const Value t223069 = add(get(self, NM(93), SITE(141596)), Value(3.0)); set(t223070, NM(1170), t223069, SITE(141598)); t223069; }); });
(void)({ const Value t223071 = get(self, NM(3463), SITE(141599)); ({ const Value t223072[] = {Value((d_86990 / G.SOUND_4010))}; invoke(t223071, NM(1170), SITE(141600), t223072, uint32_t(1)); }); });
(void)({ const Value t223073 = self; ({ const Value t223074[] = {k2_86991, Value((d_86990 / G.SOUND_4010)), Value((1.0 - (13.0 * std::log10((d_86990 / 300.0))))), made(SHAPE(2123), {Value((num(pan3_86983) * 0.5)), ({ const Value t223075[] = {Value((d_86990 / 9000.0)), Value(0.0), Value(0.85)}; call(G.lim5_4007, undefined, t223075, uint32_t(3)); }), Value(2.0)})}; invoke(t223073, NM(3372), SITE(141601), t223074, uint32_t(4)); }); });
return Value(true);
}
}
Value q2_86985 = element(G.SAYS_4017, what_86981);
if ((!truthy(q2_86985) || ({ Value t223077 = get(self, NM(93), SITE(141602)); less(t223077, ({ const Value t223076 = element(get(self, NM(433), SITE(141603)), what_86981); !t223076.none() ? t223076 : Value((-1.0)); }), 0); }))) {
return Value(false);
}
Value by2_86986 = ({ const Value t223078[] = {Value((1.15 - Jpow((num(get(self, NM(1739), SITE(141604))) / 95.0), 1.4)))}; call(G.lim5_4007, undefined, t223078, uint32_t(1)); });
if (less(by2_86986, Value(0.08), 0)) {
return Value(false);
}
Value all6_86987 = ({ const Value t223079 = element(q2_86985, 0.0); ({ const Value t223080[] = {Value(function(w15375, "", 1, {self}, 2))}; invoke(t223079, NM(447), SITE(141605), t223080, uint32_t(1)); }); }); Value L2_86988 = ({ const Value t223081 = all6_86987; ({ const Value t223082[] = {Value(function(w15376, "", 1, {all6_86987, what_86981, self}, 2))}; invoke(t223081, NM(4), SITE(141606), t223082, uint32_t(1)); }); });
if (!truthy(lengthOf(L2_86988, SITE(141607)))) {
return Value(false);
}
Value k_86989 = element(L2_86988, double(i32(({ Value t223084 = ({ const Value t223083 = self; invoke(t223083, NM(1274), SITE(141608), nullptr, uint32_t(0)); }); (num(t223084) * num(lengthOf(L2_86988, SITE(141609)))); })) | i32(0.0)));
(void)({ const Value t223087 = k_86989; put(({ const Value t223086 = self; Value t223085 = get(t223086, NM(1784), SITE(141610)); if (!truthy(t223085)) { t223085 = Value(object()); set(t223086, NM(1784), t223085, SITE(141611)); } t223085; }), what_86981, t223087); t223087; });
(void)({ Value t223092 = get(self, NM(433), SITE(141614)); ({ const Value t223091 = ({ Value t223090 = get(self, NM(93), SITE(141612)); add(t223090, Value(({ Value t223089 = element(q2_86985, 2.0); (num(t223089) * (0.8 + (0.6 * num(({ const Value t223088 = self; invoke(t223088, NM(1274), SITE(141613), nullptr, uint32_t(0)); }))))); }))); }); put(t223092, what_86981, t223091); t223091; }); });
(void)({ const Value t223093 = self; ({ const Value t223094[] = {k_86989, Value((0.05 + (0.2 * num(({ const Value t223095 = self; invoke(t223095, NM(1274), SITE(141615), nullptr, uint32_t(0)); }))))), Value(((num(element(q2_86985, 1.0)) - (14.0 * std::log10((Jmax(10.0, num(dist_86982)) / 10.0)))) + (20.0 * std::log10(num(by2_86986))))), made(SHAPE(2124), {pan3_86983, dist_86982, Value((equal(what_86981, TX(6441)) ? 1.0 : 0.0)), Value(({ Value t223098 = ({ const Value t223096 = element(q2_86985, 3.0); truthy(t223096) ? t223096 : Value(1.0); }); (num(t223098) * (0.96 + (0.08 * num(({ const Value t223097 = self; invoke(t223097, NM(1274), SITE(141616), nullptr, uint32_t(0)); }))))); }))})}; invoke(t223093, NM(3372), SITE(141617), t223094, uint32_t(4)); }); });
return Value(true);
}
// function 134534
Value w15376(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value all6_86987 = c.fn->held_()[0]; const Value what_86981 = c.fn->held_()[1];  Value k2_86993 = c[0]; 
return Value((less(lengthOf(all6_86987, SITE(141619)), Value(2.0), 0) || !equal(k2_86993, ({ Value t223102; t223102 = ({ const Value t223103 = get(self, NM(1784), SITE(141620)); if (t223103.none()) goto L223101; element(t223103, what_86981); }); L223101: t223102; }))));
}
// step 135556
Value w15481(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_87429 = c[0]; 
if (!equal(on13_87429, Value(!!truthy(get(self, NM(171), SITE(143064)))))) {
{
(void)({ const Value t224586 = on13_87429; set(self, NM(171), t224586, SITE(143065)); t224586; });
(void)({ const Value t224587 = self; ({ const Value t224588[] = {Value((truthy(on13_87429) ? 0.5 : 0.12))}; invoke(t224587, NM(335), SITE(143066), t224588, uint32_t(1)); }); });
(void)({ const Value t224590 = ({ const Value t224589 = self; invoke(t224589, NM(2457), SITE(143067), nullptr, uint32_t(0)); }); set(self, NM(37), t224590, SITE(143068)); t224590; });
}
}
Value ok2_87430 = ({ const Value t224592 = ({ const Value t224591 = get(get(self, NM(155), SITE(143069)), NM(3375), SITE(143070)); !truthy(t224591) ? t224591 : Value(equal(get(get(get(self, NM(155), SITE(143071)), NM(3375), SITE(143072)), NM(494), SITE(143073)), TX(13484))); }); !truthy(t224592) ? t224592 : Value(less(get(self, NM(395), SITE(143074)), Value(0.0), 1)); });
if (truthy(({ const Value t224596 = get(self, NM(907), SITE(143075)); !truthy(t224596) ? t224596 : Value(((!truthy(ok2_87430) || ({ Value t224593 = get(get(self, NM(907), SITE(143076)), NM(3375), SITE(143077)); !equal(t224593, get(get(self, NM(155), SITE(143078)), NM(3375), SITE(143079))); })) || (!truthy(on13_87429) && (({ Value t224595 = ({ const Value t224594 = self; invoke(t224594, NM(2457), SITE(143080), nullptr, uint32_t(0)); }); (num(t224595) - num(get(self, NM(37), SITE(143081)))); }) > 6.0)))); }))) {
return ({ const Value t224597 = self; invoke(t224597, NM(912), SITE(143082), nullptr, uint32_t(0)); });
}
if (((!truthy(on13_87429) || !truthy(ok2_87430)) || ({ Value t224599 = ({ const Value t224598 = self; invoke(t224598, NM(2457), SITE(143083), nullptr, uint32_t(0)); }); less(t224599, get(self, NM(1520), SITE(143084)), 0); }))) {
{
if (truthy(on13_87429)) {
return undefined;
}
(void)({ const double t224603 = ({ Value t224602 = ({ const Value t224600 = get(self, NM(37), SITE(143085)); !t224600.none() ? t224600 : Value(0.0); }); Jmin(num(t224602), num(({ const Value t224601 = self; invoke(t224601, NM(2457), SITE(143086), nullptr, uint32_t(0)); }))); }); set(self, NM(37), Value(t224603), SITE(143087)); t224603; });
return undefined;
}
}
(void)({ const Value t224605 = ({ const Value t224604 = self; invoke(t224604, NM(2457), SITE(143088), nullptr, uint32_t(0)); }); set(self, NM(37), t224605, SITE(143089)); t224605; });
if (!truthy(get(self, NM(83), SITE(143090)))) {
{
(void)({ const Value t224606 = self; invoke(t224606, NM(539), SITE(143091), nullptr, uint32_t(0)); });
return undefined;
}
}
Value a2_87431 = ({ const Value t224607 = self; invoke(t224607, NM(465), SITE(143092), nullptr, uint32_t(0)); });
if ((!truthy(get(self, NM(907), SITE(143099))) ? ({ Value t224608 = get(a2_87431, NM(6), SITE(143093)); less(t224608, Value((num(get(get(a2_87431, NM(524), SITE(143094)), NM(81), SITE(143095))) - 3.0)), 0); }) : ({ Value t224609 = get(a2_87431, NM(524), SITE(143096)); !equal(t224609, get(get(self, NM(907), SITE(143097)), NM(524), SITE(143098))); }))) {
(void)({ const Value t224610 = self; ({ const Value t224611[] = {get(a2_87431, NM(524), SITE(143100))}; invoke(t224610, NM(857), SITE(143101), t224611, uint32_t(1)); }); });
}
return undefined;
}
// function 135828
Value w15528(const Call& c) { Globals& G = *now_; (void)c;     Value w_87583 = c[0]; 
return element(G.DUO_4040, w_87583);
}
// function 135884
Value w15545(const Call& c) { (void)c;     Value l_87633 = c[0]; 
return ({ const Value t225108 = l_87633; ({ const Value t225109[] = {Value(function(w15546, "", 1, {}, 2))}; invoke(t225108, NM(41), SITE(143514), t225109, uint32_t(1)); }); });
}
// sweeps 136194
Value w15570(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_87725 = c[0]; 
Value B8_87726 = get(get(self, NM(2108), SITE(143901)), NM(766), SITE(143902));
{ double i_87727 = 0.0;
for (; ({ double t225431 = i_87727; less(Value(t225431), lengthOf(B8_87726, SITE(143903)), 0); }); (void)(i_87727 = (i_87727 + 11.0))) {
if (((less(element(B8_87726, (i_87727 + 9.0)), Value(0.0), 1) && less(element(B8_87726, (i_87727 + 1.0)), Value(0.2), 0)) && (std::fabs((({ Value t225432 = element(B8_87726, i_87727); (num(t225432) - num(get(m3_87725, NM(0), SITE(143904)))); }) + 0.35)) < 0.22))) {
{
(void)({ double t225435 = i_87727; ({ const double t225434 = ({ double t225433 = (num(get(m3_87725, NM(0), SITE(143905))) - 0.5); (t225433 - (chance() * 0.16)); }); put(B8_87726, Value(t225435), Value(t225434)); t225434; }); });
(void)({ double t225437 = (i_87727 + 1.0); ({ const double t225436 = (0.02 + (chance() * 0.1)); put(B8_87726, Value(t225437), Value(t225436)); t225436; }); });
(void)({ const double t225438 = 3.0; put(B8_87726, Value((i_87727 + 9.0)), Value(t225438)); t225438; });
}
}
} }
return undefined;
}
// function 136215
Value w15574(const Call& c) { Globals& G = *now_; (void)c;     Value q2_87742 = c[0]; 
return ({ const Value t225461[] = {q2_87742}; call(G.evened_130, undefined, t225461, uint32_t(1)); });
}
// function 136766
Value w15606(const Call& c) { (void)c;   const Value x_87974 = c.fn->held_()[0]; const double a3_87998 = num(c.fn->held_()[1]); const double d_87997 = num(c.fn->held_()[2]); const Value k_87976 = c.fn->held_()[3]; const double y2_87999 = num(c.fn->held_()[4]); const double shake_87983 = num(c.fn->held_()[5]); const Value g_87978 = c.fn->held_()[6];   
(void)({ const Value t226204 = x_87974; invoke(t226204, NM(132), SITE(144476), nullptr, uint32_t(0)); });
(void)({ const Value t226205 = x_87974; ({ const Value t226206[] = {Value((a3_87998 - ((0.16 * d_87997) * num(k_87976)))), Value(y2_87999)}; invoke(t226205, NM(139), SITE(144477), t226206, uint32_t(2)); }); });
(void)({ const Value t226207 = x_87974; ({ const Value t226208[] = {Value((a3_87998 - ((0.36 * d_87997) * num(k_87976)))), Value((y2_87999 + shake_87983)), Value((a3_87998 - ((0.36 * d_87997) * num(k_87976)))), Value((num(g_87978) - (0.02 * num(k_87976))))}; invoke(t226207, NM(322), SITE(144478), t226208, uint32_t(4)); }); });
return undefined;
}
// dark 137134
Value w15628(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(956), SITE(144904))) ? less(get(get(self, NM(956), SITE(144902)), NM(180), SITE(144903)), Value(0.3), 1) : true));
}
// fresh 137873
Value w15688(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t227680 = Value(object()); set(self, NM(606), t227680, SITE(145836)); t227680; });
(void)({ const double t227681 = 0.0; set(self, NM(3140), Value(t227681), SITE(145837)); t227681; });
(void)({ const double t227682 = 1200.0; set(self, NM(1680), Value(t227682), SITE(145838)); t227682; });
(void)({ const Value t227683 = null; set(self, NM(90), t227683, SITE(145839)); t227683; });
(void)({ const Value t227684 = self; ({ const Value t227685[] = {Value(true)}; invoke(t227684, NM(54), SITE(145840), t227685, uint32_t(1)); }); });
return undefined;
}
// way 138224
Value w15727(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_88611 = c[0]; Value v_88612 = c[1]; Value was_88613 = c[2]; 
Value D9_88614 = get(self, NM(850), SITE(146463)); Value f3_88615 = get(self, NM(414), SITE(146464)); Value note2_88616 = Value(function(w15728, "note2", 2, {self}, 2));
if (truthy(({ const Value t228158 = ({ const Value t228157 = get(was_88613, NM(3546), SITE(146465)); !truthy(t228157) ? t228157 : Value(!truthy(get(was_88613, NM(949), SITE(146466)))); }); !truthy(t228158) ? t228158 : Value(!truthy(get(self, NM(892), SITE(146467)))); }))) {
{
if (!truthy(get(f3_88615, NM(496), SITE(146468)))) {
(void)({ const Value t228159[] = {TX(189), Value(3.5)}; call(note2_88616, undefined, t228159, uint32_t(2)); });
} else {
if (({ Value t228160 = get(D9_88614, NM(335), SITE(146469)); !equal(t228160, get(was_88613, NM(3545), SITE(146470))); })) {
(void)({ const Value t228161[] = {(truthy(get(D9_88614, NM(335), SITE(146471))) ? TX(2241) : TX(2984)), Value((truthy(get(D9_88614, NM(335), SITE(146472))) ? 2.3 : 2.0))}; call(note2_88616, undefined, t228161, uint32_t(2)); });
}
}
}
}
if (truthy(({ const Value t228163 = ({ const Value t228162 = get(D9_88614, NM(404), SITE(146473)); !truthy(t228162) ? t228162 : Value(!truthy(get(was_88613, NM(949), SITE(146474)))); }); !truthy(t228163) ? t228163 : Value(less(v_88612, Value(0.0), 1)); }))) {
(void)({ const Value t228164[] = {TX(1406), Value(3.0)}; call(note2_88616, undefined, t228164, uint32_t(2)); });
}
return undefined;
}
// function 138552
Value w15769(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_88804 = c[0]; 
if ((equal(get(e_88804, NM(3562), SITE(147168)), null) || equal(get(e_88804, NM(3563), SITE(147169)), null))) {
return undefined;
}
(void)({ const Value t228694 = TX(2241); set(self, NM(494), t228694, SITE(147170)); t228694; });
(void)({ const Value t228695 = self; ({ const Value t228696[] = {Value(({ Value t228702 = get(e_88804, NM(3562), SITE(147171)); Value t228703 = get(e_88804, NM(3563), SITE(147172)); f4240(t228702, t228703, ({ const Value t228701 = ({ const Value t228700 = ({ Value t228698; t228698 = ({ const Value t228699 = get(global(NM(1845), SITE(147173)), NM(3564), SITE(147174)); if (t228699.none()) goto L228697; get(t228699, NM(3129), SITE(147175)); }); L228697: t228698; }); !t228700.none() ? t228700 : Value(Jmod(num(add(get(global(NM(2043), SITE(147176)), NM(3564), SITE(147177)), Value(360.0))), 360.0)); }); !t228701.none() ? t228701 : Value(0.0); })); })), ({ const Value t228704 = global(NM(997), SITE(147178)); invoke(t228704, NM(907), SITE(147179), nullptr, uint32_t(0)); })}; invoke(t228695, NM(370), SITE(147180), t228696, uint32_t(2)); }); });
return undefined;
}
// reset 138558
Value w15770(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t228705 = null; set(self, NM(523), t228705, SITE(147181)); t228705; });
(void)({ const double t228706 = 0.0; set(self, NM(892), Value(t228706), SITE(147182)); t228706; });
(void)({ const double t228707 = 0.0; set(self, NM(141), Value(t228707), SITE(147183)); t228707; });
(void)({ const double t228708 = 0.0; set(self, NM(93), Value(t228708), SITE(147184)); t228708; });
(void)({ const Value t228709 = null; set(self, NM(3129), t228709, SITE(147185)); t228709; });
return undefined;
}
// function 139768
Value w15868(const Call& c) { Globals& G = *now_; (void)c;     const Value t229269 = listOf(c[0]); Value k_89015 = element(t229269, 0.0); Value v_89016 = element(t229269, 1.0); 
return glue({({ const Value t229270[] = {k_89015}; call(G.cap2_4196, undefined, t229270, uint32_t(1)); }), TX(183), ({ const Value t229271[] = {v_89016}; call(G.plus_4201, undefined, t229271, uint32_t(1)); })});
}
// text 140394
Value w16018(const Call& c) { (void)c;      
return TX(13863);
}
// isThere 141403
Value w16152(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89546 = c[0]; Value q2_89547 = c[1]; Value car3_89548 = c[2]; 
return Value((((!!truthy(get(q2_89547, NM(1420), SITE(148880))) && ({ Value t230875 = ({ Value t230872; t230872 = ({ const Value t230873 = get(get(s2_89546, NM(1815), SITE(148881)), NM(1943), SITE(148882)); if (t230873.none()) goto L230871; get(t230873, NM(32), SITE(148883)); }); L230871: t230872; }); equal(t230875, ({ const Value t230874[] = {s2_89546}; call(G.stamp2_4225, undefined, t230874, uint32_t(1)); })); })) && ({ Value t230876 = get(get(get(s2_89546, NM(1815), SITE(148884)), NM(1943), SITE(148885)), NM(62), SITE(148886)); equal(t230876, get(q2_89547, NM(1420), SITE(148887))); })) && ({ Value t230877 = get(get(get(s2_89546, NM(1815), SITE(148888)), NM(1943), SITE(148889)), NM(898), SITE(148890)); equal(t230877, get(car3_89548, NM(1), SITE(148891))); })));
}
// function 142427
Value w16259(const Call& c) { (void)c;     Value x_89780 = c[0]; 
return get(x_89780, NM(1763), SITE(149929));
}
// honk 142706
Value w16357(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_89969 = c[0]; 
const Value t232483 = get(self, NM(3283), SITE(150692)); needObject(t232483); Value host4_89970 = get(t232483, NM(2052), SITE(150693)); Value S37_89971 = get(t232483, NM(616), SITE(150694));
if ((!truthy(n3_89969) && !truthy(get(self, NM(3643), SITE(150695))))) {
return undefined;
}
(void)({ const Value t232484[] = {get(self, NM(3644), SITE(150697))}; call(global(NM(1219), SITE(150696)), undefined, t232484, uint32_t(1)); });
if (truthy(n3_89969)) {
{
(void)({ const Value t232486 = ({ const Value t232485 = global(NM(997), SITE(150698)); invoke(t232485, NM(907), SITE(150699), nullptr, uint32_t(0)); }); set(self, NM(3643), t232486, SITE(150700)); t232486; });
(void)f16358(76.0, n3_89969, host4_89970);
(void)f16358(75.0, Value(1.0), host4_89970);
}
} else {
if (truthy(get(self, NM(3643), SITE(150701)))) {
{
double t_89975 = ({ Value t232488 = add(get(self, NM(3643), SITE(150702)), Value(450.0)); (num(t232488) - num(({ const Value t232487 = global(NM(997), SITE(150703)); invoke(t232487, NM(907), SITE(150704), nullptr, uint32_t(0)); }))); });
if ((t_89975 > 0.0)) {
{
(void)({ const Value t232490 = ({ const Value t232489[] = {Value(function(w16359, "", 0, {self}, 2)), Value(t_89975)}; call(global(NM(999), SITE(150705)), undefined, t232489, uint32_t(2)); }); set(self, NM(3644), t232490, SITE(150706)); t232490; });
return undefined;
}
}
(void)({ const double t232491 = 0.0; set(self, NM(3643), Value(t232491), SITE(150707)); t232491; });
(void)f16358(75.0, Value(0.0), host4_89970);
(void)({ const Value t232493 = ({ const Value t232492[] = {Value(function(w16360, "", 0, {S37_89971, host4_89970}, 2)), Value(900.0)}; call(global(NM(999), SITE(150708)), undefined, t232492, uint32_t(2)); }); set(self, NM(3644), t232493, SITE(150709)); t232493; });
}
}
}
return undefined;
}
// word 142750
Value w16366(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_90005 = c[0]; 
Value run9_90006 = get(self, NM(304), SITE(150795));
if ((!truthy(run9_90006) || !equal(get(t_90005, NM(1681), SITE(150796)), Value(1.0)))) {
return null;
}
Value d_90007 = (truthy(get(run9_90006, NM(1968), SITE(150798))) ? ({ const Value t232549 = self; ({ const Value t232550[] = {run9_90006}; invoke(t232549, NM(822), SITE(150797), t232550, uint32_t(1)); }); }) : Value(0.0)); bool on13_90008 = ({ Value t232551 = get(t_90005, NM(25), SITE(150799)); less(t232551, Value((-(equal(get(run9_90006, NM(221), SITE(150800)), TX(3079)) ? 0.4 : 0.5))), 3); });
return (on13_90008 ? TX(2639) : (((less(d_90007, Value((-0.6)), 0) && less(get(t_90005, NM(25), SITE(150804)), Value(0.0), 0)) && less(get(t_90005, NM(25), SITE(150805)), d_90007, 3)) ? glue({get(get(run9_90006, NM(1968), SITE(150801)), NM(18), SITE(150802)), TX(14523)}) : (equal(get(run9_90006, NM(221), SITE(150803)), TX(3079)) ? TX(14524) : TX(14525))));
}
// function 143837
Value w16464(const Call& c) { (void)c;     Value c2_90263 = c[0]; 
return ({ const Value t233237 = c2_90263; ({ const Value t233238[] = {TX(3495), Value(function(w16465, "", 1, {c2_90263}, 2))}; invoke(t233237, NM(2073), SITE(151491), t233238, uint32_t(2)); }); });
}
// function 143872
Value w16473(const Call& c) { (void)c;     Value c2_90282 = c[0]; 
return ({ const Value t233278 = get(c2_90282, NM(571), SITE(151551)); ({ const Value t233279[] = {({ const Value t233280 = c2_90282; ({ const Value t233281[] = {add(get(get(get(get(c2_90282, NM(601), SITE(151552)), NM(6), SITE(151553)), NM(2147), SITE(151554)), NM(0), SITE(151555)), Value(0.72))}; invoke(t233280, NM(76), SITE(151556), t233281, uint32_t(1)); }); }), Value(({ Value t233282 = get(get(c2_90282, NM(2067), SITE(151557)), NM(799), SITE(151558)); (num(t233282) - (1.45 * num(get(get(c2_90282, NM(2067), SITE(151559)), NM(107), SITE(151560))))); })), Value(function(w16474, "", 1, {c2_90282}, 2))}; invoke(t233278, NM(6), SITE(151561), t233279, uint32_t(3)); }); });
}
// function 143879
Value w16476(const Call& c) { (void)c;   const Value c2_90284 = c.fn->held_()[0];  Value p_90285 = c[0]; 
if (({ double t233296 = (3.5 * num(get(get(c2_90284, NM(2067), SITE(151578)), NM(107), SITE(151579)))); less(Value(t233296), get(get(c2_90284, NM(2067), SITE(151580)), NM(799), SITE(151581)), 1); })) {
return undefined;
}
(void)({ const Value t233297 = p_90285; ({ const Value t233298[] = {Value(0.0), Value(0.0), Value(0.9), Value(0.28), TX(319), Value(1.0), Value(0.03)}; invoke(t233297, NM(97), SITE(151582), t233298, uint32_t(7)); }); });
(void)({ const Value t233299 = p_90285; ({ const Value t233300[] = {listed({listed({Value(0.05), Value(0.05)}), listed({Value(0.85), Value(0.05)})}), TX(2393), Value(0.012)}; invoke(t233299, NM(156), SITE(151583), t233300, uint32_t(3)); }); });
(void)({ const Value t233301 = p_90285; ({ const Value t233302[] = {Value(0.82), Value(0.2), Value(0.012), TX(13155), Value(0.0)}; invoke(t233301, NM(80), SITE(151584), t233302, uint32_t(5)); }); });
(void)({ const Value t233303 = get(p_90285, NM(0), SITE(151585)); invoke(t233303, NM(132), SITE(151586), nullptr, uint32_t(0)); });
(void)({ const Value t233304 = get(p_90285, NM(0), SITE(151587)); ({ const Value t233305[] = {Value(0.3), Value(0.02)}; invoke(t233304, NM(139), SITE(151588), t233305, uint32_t(2)); }); });
{ double n3_90286 = 1.0;
for (; (n3_90286 < 6.0); (n3_90286 = (n3_90286 + 1.0))) {
(void)({ const Value t233307 = get(p_90285, NM(0), SITE(151589)); ({ const Value t233308[] = {Value((0.3 + ({ double t233310 = (std::sin(({ double t233309 = (num(get(c2_90284, NM(93), SITE(151590))) * 6.0); (t233309 - n3_90286); })) * 0.012); (t233310 * n3_90286); }))), Value((0.02 - (n3_90286 * 0.045)))}; invoke(t233307, NM(138), SITE(151591), t233308, uint32_t(2)); }); });
} }
(void)({ const Value t233311 = p_90285; ({ const Value t233312[] = {TX(2502), Value(0.014)}; invoke(t233311, NM(196), SITE(151592), t233312, uint32_t(2)); }); });
return undefined;
}
// function 144707
Value w16591(const Call& c) { Globals& G = *now_; (void)c;   const Value near11_90508 = c.fn->held_()[0]; const Value R3_90513 = c.fn->held_()[1]; const double deck3_90511 = num(c.fn->held_()[2]);  Value p2_90515 = c[0]; 
if (!truthy(near11_90508)) {
{
(void)({ const Value t233855 = p2_90515; ({ const Value t233856[] = {Value(0.04), Value(0.14), Value(function(w16592, "", 1, {R3_90513, Value(deck3_90511)}, 2))}; invoke(t233855, NM(404), SITE(151950), t233856, uint32_t(3)); }); });
(void)({ const Value t233857 = p2_90515; ({ const Value t233858[] = {Value((-num(R3_90513))), Value(((deck3_90511 - G.DECK3_4434) + 0.03)), Value((2.0 * num(R3_90513))), Value((G.DECK3_4434 - 0.03)), TX(14682)}; invoke(t233857, NM(97), SITE(151951), t233858, uint32_t(5)); }); });
return undefined;
}
}
(void)({ const Value t233859[] = {p2_90515, R3_90513, Value(deck3_90511), Value(1.0)}; call(G.posts2_4462, undefined, t233859, uint32_t(4)); });
for (Walk t233860(listed({Value((-1.0)), Value(1.0)})); t233860.next();) { Value d_90517 = t233860.now();
(void)({ const Value t233861 = p2_90515; ({ const Value t233862[] = {Value(((num(d_90517) * (num(R3_90513) - 0.02)) - 0.07)), Value(((deck3_90511 - G.DECK3_4434) - 0.02)), Value(0.14), Value(0.13), TX(14673)}; invoke(t233861, NM(97), SITE(151952), t233862, uint32_t(5)); }); });
}
(void)({ const Value t233863 = p2_90515; ({ const Value t233864[] = {Value((-num(R3_90513))), Value((deck3_90511 - G.DECK3_4434)), Value((2.0 * num(R3_90513))), Value(G.DECK3_4434), ({ const Value t233865 = p2_90515; ({ const Value t233866[] = {Value(0.0), Value((deck3_90511 - G.DECK3_4434)), Value(0.0), Value(deck3_90511), listed({Value(0.0), TX(14683)}), listed({Value(0.75), TX(14684)}), listed({Value(1.0), TX(14685)})}; invoke(t233865, NM(192), SITE(151953), t233866, uint32_t(7)); }); })}; invoke(t233863, NM(97), SITE(151954), t233864, uint32_t(5)); }); });
(void)({ const Value t233867 = p2_90515; ({ const Value t233868[] = {listed({listed({Value(((-num(R3_90513)) + 0.02)), Value((deck3_90511 - 0.012))}), listed({Value((num(R3_90513) - 0.02)), Value((deck3_90511 - 0.012))})}), TX(14686), Value(0.008)}; invoke(t233867, NM(156), SITE(151955), t233868, uint32_t(3)); }); });
{ double n3_90518 = 0.0;
for (; (n3_90518 < 5.0); (n3_90518 = (n3_90518 + 1.0))) {
(void)({ const Value t233870 = p2_90515; ({ const Value t233871[] = {Value((({ double t233873 = ((-num(R3_90513)) + 0.5); (t233873 + (({ double t233872 = n3_90518; (t233872 * ((2.0 * num(R3_90513)) - 1.0)); }) / 4.0)); }) - 0.02)), Value((deck3_90511 - 0.1)), Value(0.04), Value(0.03), TX(14687), Value(0.0)}; invoke(t233870, NM(97), SITE(151956), t233871, uint32_t(6)); }); });
} }
(void)({ const Value t233874 = p2_90515; ({ const Value t233875[] = {Value(((-num(R3_90513)) - 0.02)), Value((deck3_90511 - 0.02)), Value(0.05), Value(0.09), TX(3690)}; invoke(t233874, NM(97), SITE(151957), t233875, uint32_t(5)); }); });
(void)({ const Value t233876 = p2_90515; ({ const Value t233877[] = {Value((num(R3_90513) - 0.03)), Value((deck3_90511 - 0.02)), Value(0.05), Value(0.13), TX(3690)}; invoke(t233876, NM(97), SITE(151958), t233877, uint32_t(5)); }); });
return undefined;
}
// haul2 145053
Value w16653(const Call& c) { (void)c;     Value m3_90698 = c[0]; Value x_90699 = c[1]; Value t_90700 = c[2]; 
return ({ double t234250 = (1.42 + (0.24 * std::sin((num(t_90700) * 7.0)))); f4698(m3_90698, x_90699, Value(t234250), made(SHAPE(853), {Value(1.0), Value((-0.26))})); });
}
// function 145122
Value w16663(const Call& c) { Globals& G = *now_; (void)c;     Value p2_90719 = c[0]; 
return ({ const Value t234290[] = {p2_90719, made(SHAPE(787), {TX(3783)})}; call(G.mug_3744, undefined, t234290, uint32_t(2)); });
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
// function 145684
Value w16767(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_90840 = c.fn->held_()[0];  Value p_90841 = c[0]; 
Value s2_90842 = get(c2_90840, NM(81), SITE(152596)); Value d_90843 = ({ const Value t234669[] = {({ const Value t234670 = get(s2_90842, NM(68), SITE(152597)); !t234670.none() ? t234670 : Value(14.0); })}; call(G.dayOf4_4364, undefined, t234669, uint32_t(1)); }); Value lit6_90844 = ({ const bool t234671 = less(d_90843, Value(0.5), 0); t234671 ? Value(t234671) : get(s2_90842, NM(463), SITE(152598)); }); double j_90845 = (truthy(get(s2_90842, NM(79), SITE(152600))) ? (std::sin((num(get(c2_90840, NM(93), SITE(152599))) * 47.0)) * 0.006) : 0.0);
(void)({ const Value t234672 = p_90841; ({ const Value t234673[] = {Value(0.0), Value(0.0), Value(1.25), Value(1.0), (truthy(lit6_90844) ? TX(14739) : TX(14740))}; invoke(t234672, NM(97), SITE(152601), t234673, uint32_t(5)); }); });
(void)({ const Value t234674 = p_90841; ({ const Value t234675[] = {Value(0.0), Value(0.52), Value(1.25), Value(0.025), (truthy(lit6_90844) ? TX(4325) : TX(14741)), Value(0.0)}; invoke(t234674, NM(97), SITE(152602), t234675, uint32_t(6)); }); });
(void)({ const Value t234676 = listed({listed({TX(3783), Value(0.16)}), listed({TX(3565), Value(0.36)}), listed({TX(3540), Value(0.56)}), listed({TX(3993), Value(0.78)}), listed({TX(14656), Value(1.0)})}); ({ const Value t234677[] = {Value(function(w16768, "", 2, {s2_90842, p_90841, Value(j_90845)}, 2))}; invoke(t234676, NM(12), SITE(152603), t234677, uint32_t(1)); }); });
(void)({ const Value t234678 = p_90841; ({ const Value t234679[] = {Value(0.1), Value(0.0), Value(0.3), Value(0.2), (truthy(lit6_90844) ? TX(14742) : TX(14743)), Value(0.0)}; invoke(t234678, NM(97), SITE(152604), t234679, uint32_t(6)); }); });
(void)({ const Value t234680 = p_90841; ({ const Value t234681[] = {Value(0.92), Value(0.12), Value(0.1), (truthy(lit6_90844) ? TX(14656) : TX(14744)), Value(0.0)}; invoke(t234680, NM(80), SITE(152605), t234681, uint32_t(5)); }); });
(void)({ const Value t234682 = p_90841; ({ const Value t234683[] = {glue({TX(14745), Value(0.3), TX(14746), Value((0.18 + (truthy(get(s2_90842, NM(2097), SITE(152606))) ? 0.1 : 0.0))), TX(14747)}), TX(14748), Value(0.0)}; invoke(t234682, NM(755), SITE(152607), t234683, uint32_t(3)); }); });
(void)({ const Value t234684 = p_90841; ({ const Value t234685[] = {TX(14749), TX(14748), Value(0.0)}; invoke(t234684, NM(755), SITE(152608), t234685, uint32_t(3)); }); });
if (truthy(get(s2_90842, NM(2097), SITE(152609)))) {
{
(void)({ const Value t234686 = p_90841; ({ const Value t234687[] = {TX(14750), TX(3984), G.INK12_4493, Value(0.01)}; invoke(t234686, NM(755), SITE(152610), t234687, uint32_t(4)); }); });
(void)({ const Value t234688 = p_90841; ({ const Value t234689[] = {Value(0.36), Value(0.38), Value(0.1), TX(3853), G.INK12_4493, Value(0.01)}; invoke(t234688, NM(80), SITE(152611), t234689, uint32_t(6)); }); });
(void)({ const Value t234690 = p_90841; ({ const Value t234691[] = {TX(14751), TX(5772), Value(0.0)}; invoke(t234690, NM(755), SITE(152612), t234691, uint32_t(3)); }); });
}
}
(void)({ const Value t234692 = p_90841; ({ const Value t234693[] = {Value(0.61), Value(0.0), Value(0.03), Value(1.0), TX(3828), Value(0.0)}; invoke(t234692, NM(97), SITE(152613), t234693, uint32_t(6)); }); });
(void)({ const Value t234694 = p_90841; ({ const Value t234695[] = {listed({listed({Value(0.1), Value(0.92)}), listed({Value(0.3), Value(0.5)})}), TX(4182), Value(0.05)}; invoke(t234694, NM(156), SITE(152614), t234695, uint32_t(3)); }); });
return undefined;
}
// function 146748
Value w16913(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91225 = c[0]; 
const Value t235812 = c2_91225; needObject(t235812); Value P14_91226 = get(t235812, NM(601), SITE(153444)); double x_91227 = (num(get(P14_91226, NM(420), SITE(153445))) - 0.92); Value g_91228 = ({ const Value t235813[] = {TX(4050), ({ const Value t235814[] = {P14_91226}; call(G.door3_4555, undefined, t235814, uint32_t(1)); })}; construct(G.Way2_4405, t235813, uint32_t(2)); }); Value h4_91229 = ({ const Value t235815[] = {TX(2701), get(P14_91226, NM(420), SITE(153446))}; construct(G.Way2_4405, t235815, uint32_t(2)); });
(void)({ const Value t235818 = ({ const Value t235816 = g_91228; ({ const Value t235817[] = {Value(x_91227), Value(0.85), made(SHAPE(95), {TX(235), TX(3958)})}; invoke(t235816, NM(886), SITE(153447), t235817, uint32_t(3)); }); }); ({ const Value t235819[] = {Value(1.0)}; invoke(t235818, NM(613), SITE(153448), t235819, uint32_t(1)); }); });
Value t0_91230 = get(g_91228, NM(93), SITE(153449));
(void)({ const Value t235827 = ({ const Value t235824 = ({ const Value t235822 = ({ const Value t235820 = g_91228; ({ const Value t235821[] = {TX(900), Value(2.6), made(SHAPE(95), {TX(235), TX(3958)})}; invoke(t235820, NM(890), SITE(153450), t235821, uint32_t(3)); }); }); ({ const Value t235823[] = {TX(1035), Value(2.4)}; invoke(t235822, NM(890), SITE(153451), t235823, uint32_t(2)); }); }); ({ const Value t235825[] = {({ const Value t235826[] = {P14_91226}; call(G.door3_4555, undefined, t235826, uint32_t(1)); }), Value(1.0)}; invoke(t235824, NM(886), SITE(153452), t235825, uint32_t(2)); }); }); ({ const Value t235828[] = {Value(1.0)}; invoke(t235827, NM(82), SITE(153453), t235828, uint32_t(1)); }); });
(void)({ const Value t235837 = ({ const Value t235835 = ({ const Value t235833 = ({ const Value t235831 = ({ const Value t235829 = h4_91229; ({ const Value t235830[] = {Value((num(t0_91230) - 0.2))}; invoke(t235829, NM(903), SITE(153454), t235830, uint32_t(1)); }); }); ({ const Value t235832[] = {Value((-1.0))}; invoke(t235831, NM(613), SITE(153455), t235832, uint32_t(1)); }); }); ({ const Value t235834[] = {TX(3644), Value(2.9), made(SHAPE(793), {made(SHAPE(1267), {Value(0.9), Value(0.1), listed({Value(0.38), Value((-0.24))}), listed({Value(0.36), Value((-0.28))}), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.08)), Value(0.0)})})})})}; invoke(t235833, NM(890), SITE(153456), t235834, uint32_t(3)); }); }); ({ const Value t235836[] = {TX(910), Value(3.4), made(SHAPE(95), {TX(235), TX(3958)})}; invoke(t235835, NM(890), SITE(153457), t235836, uint32_t(3)); }); }); invoke(t235837, NM(82), SITE(153458), nullptr, uint32_t(0)); });
return made(SHAPE(2368), {({ const Value t235838[] = {g_91228, h4_91229}; call(G.longest_4406, undefined, t235838, uint32_t(2)); }), listed({listed({add(t0_91230, Value(0.2)), TX(4050), TX(14889)})}), listed({listed({add(t0_91230, Value(2.7)), TX(965), Value((-2.0)), Value(0.3)})}), TX(4327), Value(function(w16914, "at", 1, {h4_91229, g_91228}, 2))});
}
// tyre2 147242
Value f16991(double x_91434, Value y_91435, double l_91436, Value p_91430) { Globals& G = *now_; if (missing(l_91436)) l_91436 = 1.0; 
(void)({ const Value t236480 = p_91430; ({ const Value t236481[] = {Value((x_91434 - (l_91436 / 2.0))), y_91435, Value(l_91436), Value(0.3), TX(2477), G.INK14_4563, Value(0.05)}; invoke(t236480, NM(97), SITE(153839), t236481, uint32_t(7)); }); });
{ double a2_91437 = (((-l_91436) / 2.0) + 0.06);
for (; (a2_91437 < ((l_91436 / 2.0) - 0.04)); (void)(a2_91437 = (a2_91437 + 0.09))) {
(void)({ const Value t236483 = p_91430; ({ const Value t236484[] = {listed({listed({Value((x_91434 + a2_91437)), add(y_91435, Value(0.03))}), listed({Value((x_91434 + a2_91437)), add(y_91435, Value(0.27))})}), TX(14987), Value(0.02)}; invoke(t236483, NM(156), SITE(153840), t236484, uint32_t(3)); }); });
} }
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
return made(SHAPE(2351), {({ const Value t237130 = h4_91801; ({ const Value t237131[] = {q2_91803}; invoke(t237130, NM(6), SITE(154253), t237131, uint32_t(1)); }); }), listed({({ const Value t237132 = w_91800; ({ const Value t237133[] = {q2_91803}; invoke(t237132, NM(6), SITE(154254), t237133, uint32_t(1)); }); })})});
}
// function 150373
Value w17381(const Call& c) { Globals& G = *now_; (void)c;   const double up6_92445 = num(c.fn->held_()[0]); const Value G14_92437 = c.fn->held_()[1];  Value p3_92493 = c[0]; 
return ({ const Value t239505[] = {p3_92493, add(Value(up6_92445), get(G14_92437, NM(503), SITE(156453)))}; call(G.boxstand_3719, undefined, t239505, uint32_t(2)); });
}
// pools3 151510
Value w17584(const Call& c) { (void)c;     Value p_93014 = c[0]; Value l_93015 = c[1]; 
for (Walk t240754(l_93015); t240754.next();) { const Value t240755 = listOf(t240754.now()); Value a2_93016 = element(t240755, 0.0); Value y_93017 = element(t240755, 1.0); Value r_93018 = element(t240755, 2.0);
(void)({ const Value t240756 = p_93014; ({ const Value t240757[] = {Value(0.5), Value(function(w17585, "", 0, {p_93014, r_93018, a2_93016, y_93017}, 2))}; invoke(t240756, NM(952), SITE(157567), t240757, uint32_t(2)); }); });
}
return undefined;
}
// bale 151746
Value f17607(double a2_93150, double y_93151, Value p_93128, Value R3_93130) { 
(void)({ const Value t241101 = p_93128; ({ const Value t241102[] = {Value(a2_93150), Value(y_93151), Value(0.92), Value(0.46), ({ const Value t241103 = p_93128; ({ const Value t241104[] = {Value(0.0), Value((y_93151 + 0.46)), Value(0.0), Value(y_93151), listed({Value(0.0), TX(15281)}), listed({Value(1.0), TX(15282)})}; invoke(t241103, NM(192), SITE(157709), t241104, uint32_t(6)); }); }), Value(1.0), Value(0.04)}; invoke(t241101, NM(97), SITE(157710), t241102, uint32_t(7)); }); });
{ double i_93152 = 0.0;
for (; (i_93152 < 26.0); (i_93152 = (i_93152 + 1.0))) {
{
double u_93153 = ((a2_93150 + 0.05) + (num(call(R3_93130, undefined, nullptr, uint32_t(0))) * 0.74)); double v_93154 = ((y_93151 + 0.05) + (num(call(R3_93130, undefined, nullptr, uint32_t(0))) * 0.36));
(void)({ const Value t241106 = p_93128; ({ const Value t241107[] = {listed({listed({Value(u_93153), Value(v_93154)}), listed({Value((u_93153 + 0.1)), Value((v_93154 + (0.03 * (num(call(R3_93130, undefined, nullptr, uint32_t(0))) - 0.5))))})}), TX(15283), Value(0.008)}; invoke(t241106, NM(156), SITE(157711), t241107, uint32_t(3)); }); });
}
} }
for (Walk t241108(listed({Value(0.26), Value(0.66)})); t241108.next();) { Value q2_93155 = t241108.now();
(void)({ const Value t241109 = p_93128; ({ const Value t241110[] = {listed({listed({add(Value(a2_93150), q2_93155), Value(y_93151)}), listed({add(Value(a2_93150), q2_93155), Value((y_93151 + 0.46))})}), TX(3778), Value(0.012)}; invoke(t241109, NM(156), SITE(157712), t241110, uint32_t(3)); }); });
}
return undefined;
}
// one7 154138
Value f17924(Value p_94546, double w_94542, double h4_94543, Value k_94540, Value q2_94539) { 
return ({ const Value t244635 = p_94546; ({ const Value t244636[] = {Value((w_94542 / 2.0)), Value((h4_94543 - (0.06 * num(k_94540)))), Value(function(w17925, "", 1, {q2_94539}, 2))}; invoke(t244635, NM(6), SITE(160270), t244636, uint32_t(3)); }); });
}
// dog 154723
Value w18014(const Call& c) { (void)c;     Value q2_94781 = c[0]; 
return made(SHAPE(2514), {Value(7.6), Value(0.3), Value(9.4), Value(3.9), listed({Value(206.0), Value(196.0), Value(186.0)}), listed({listed({Value(3.8), Value(1.2), Value(4.4), Value(2.0), listed({Value(255.0), Value(230.0), Value(190.0)}), Value(0.5)})}), listed({listed({Value(0.6), TX(988), Value((-16.0)), Value(0.5)}), listed({Value(3.6), TX(450), Value((-3.0)), Value(0.95), Value(0.4)}), listed({Value(3.9), TX(1126), Value((-10.0)), Value(0.5)}), listed({Value(6.6), TX(4128), Value((-14.0)), Value(0.95), Value(0.6)})}), Value(function(w18015, "live", 2, {q2_94781}, 2))});
}
// function 155039
Value w18069(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94926 = c[0]; 
(void)({ const Value t245732 = p2_94926; ({ const Value t245733[] = {Value((-0.03)), Value(0.0), Value(0.06), Value(0.1), TX(15826), G.INK21_4886, Value(0.01)}; invoke(t245732, NM(97), SITE(160683), t245733, uint32_t(7)); }); });
(void)({ const Value t245734 = p2_94926; ({ const Value t245735[] = {Value((-0.03)), Value(0.09), Value(0.06), Value(0.03), TX(3874), G.INK21_4886, Value(0.008)}; invoke(t245734, NM(97), SITE(160684), t245735, uint32_t(7)); }); });
return undefined;
}
// function 155197
Value w18098(const Call& c) { Globals& G = *now_; (void)c;   const double H5_94984 = num(c.fn->held_()[0]);  Value p3_94996 = c[0]; 
(void)({ const Value t245929 = p3_94996; ({ const Value t245930[] = {TX(15848), Value(0.078), Value((H5_94984 - 0.05)), Value(0.019), TX(15847)}; invoke(t245929, NM(93), SITE(160755), t245930, uint32_t(5)); }); });
(void)({ const Value t245931 = p3_94996; ({ const Value t245932[] = {Value(0.078), Value(0.245), Value(function(w18099, "", 1, {}, 2)), Value(0.12)}; invoke(t245931, NM(404), SITE(160756), t245932, uint32_t(4)); }); });
(void)({ const Value t245933[] = {p3_94996, Value(0.015), Value(0.2), Value(0.13), Value(18.0)}; call(G.lines_4918, undefined, t245933, uint32_t(5)); });
(void)({ const Value t245934 = p3_94996; ({ const Value t245935[] = {Value(0.165), Value(0.1), Value(0.24), Value(0.2), TX(15849), TX(15850), Value(0.0), Value(0.0025)}; invoke(t245934, NM(97), SITE(160757), t245935, uint32_t(8)); }); });
(void)({ const Value t245936 = p3_94996; ({ const Value t245937[] = {listed({listed({Value(0.165), Value(0.1)}), listed({Value(0.405), Value(0.1)}), listed({Value(0.405), Value(0.3)}), listed({Value(0.165), Value(0.3)})}), Value(0.0), TX(15851), Value(0.002)}; invoke(t245936, NM(571), SITE(160758), t245937, uint32_t(4)); }); });
(void)({ const Value t245938 = p3_94996; ({ const Value t245939[] = {listed({listed({Value(0.165), Value(0.1)}), listed({Value(0.405), Value(0.3)})}), TX(15852), Value(0.002)}; invoke(t245938, NM(156), SITE(160759), t245939, uint32_t(3)); }); });
(void)({ const Value t245940 = p3_94996; ({ const Value t245941[] = {listed({listed({Value(0.165), Value(0.3)}), listed({Value(0.405), Value(0.1)})}), TX(15852), Value(0.002)}; invoke(t245940, NM(156), SITE(160760), t245941, uint32_t(3)); }); });
(void)({ const Value t245942 = p3_94996; ({ const Value t245943[] = {Value(0.215), Value(0.182), Value(0.14), Value(0.036), TX(15849), Value(0.0)}; invoke(t245942, NM(97), SITE(160761), t245943, uint32_t(6)); }); });
(void)({ const Value t245944 = p3_94996; ({ const Value t245945[] = {TX(15853), Value(0.285), Value(0.192), Value(0.026), TX(15854), TX(34), Value(500.0)}; invoke(t245944, NM(93), SITE(160762), t245945, uint32_t(7)); }); });
(void)({ const Value t245946[] = {p3_94996, Value(0.165), Value(0.085), Value(0.24), Value(4.0)}; call(G.lines_4918, undefined, t245946, uint32_t(5)); });
(void)({ const Value t245947 = p3_94996; ({ const Value t245948[] = {TX(15855), Value(0.285), Value((H5_94984 - 0.05)), Value(0.024), TX(15847)}; invoke(t245947, NM(93), SITE(160763), t245948, uint32_t(5)); }); });
(void)({ const Value t245949 = p3_94996; ({ const Value t245950[] = {TX(15856), Value(0.463), Value((H5_94984 - 0.05)), Value(0.019), TX(15847)}; invoke(t245949, NM(93), SITE(160764), t245950, uint32_t(5)); }); });
(void)({ const Value t245951 = p3_94996; ({ const Value t245952[] = {TX(15857), Value(0.0), TX(15858), Value(0.004)}; invoke(t245951, NM(755), SITE(160765), t245952, uint32_t(4)); }); });
{ double i_94999 = 0.0;
for (; (i_94999 < 19.0); (i_94999 = (i_94999 + 1.0))) {
{
(void)({ const Value t245954 = p3_94996; ({ const Value t245955[] = {Value(0.42), Value((0.28 - (i_94999 * 0.0125))), Value(0.03), Value(0.0045), TX(15859), Value(0.0)}; invoke(t245954, NM(97), SITE(160766), t245955, uint32_t(6)); }); });
(void)({ const Value t245956 = p3_94996; ({ const Value t245957[] = {Value(0.462), Value((0.28 - (i_94999 * 0.0125))), Value(0.044), Value(0.0045), (truthy(Jmod(i_94999, 2.0)) ? TX(15860) : TX(15861)), Value(0.0)}; invoke(t245956, NM(97), SITE(160767), t245957, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 155766
Value w18193(const Call& c) { (void)c;   const Value e_95166 = c.fn->held_()[0];  Value t_95182 = c[0]; 
return ({ const Value t246729 = get(e_95166, NM(1829), SITE(161621)); ({ const Value t246730[] = {t_95182}; invoke(t246729, NM(241), SITE(161622), t246730, uint32_t(1)); }); });
}
// line 155883
Value w18252(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_95300 = c[0]; 
Value r_95301 = get(v_95300, NM(304), SITE(161997)); Value t_95302 = get(r_95301, NM(1968), SITE(161998)); Value me_95303 = get(get(r_95301, NM(898), SITE(161999)), NM(78), SITE(162000)); Value side7_95304 = Value(function(w18253, "side7", 5, {r_95301}, 2));
double lead_95305 = (truthy(t_95302) ? ({ Value t247127 = get(get(r_95301, NM(822), SITE(162001)), NM(1926), SITE(162002)); (num(t247127) - num(get(get(r_95301, NM(822), SITE(162003)), NM(1968), SITE(162004)))); }) : 0.0);
bool help_95307 = (!truthy(t_95302) && !truthy(({ const Value t247128 = self; invoke(t247128, NM(1763), SITE(162005), nullptr, uint32_t(0)); })));
return made(SHAPE(2546), {(truthy(t_95302) ? TX(14243) : (help_95307 ? TX(16015) : TX(14259))), get(get(get(self, NM(81), SITE(162006)), NM(1899), SITE(162007)), NM(18), SITE(162008)), glue({(help_95307 ? TX(26) : ({ const Value t247129 = self; invoke(t247129, NM(1941), SITE(162009), nullptr, uint32_t(0)); })), (truthy(t_95302) ? glue({TX(16016), ({ const Value t247130[] = {get(r_95301, NM(898), SITE(162010)), TX(2811), get(r_95301, NM(1921), SITE(162011)), ((lead_95305 > 0.0) ? glue({TX(16017), ({ const Value t247131 = Value(lead_95305); ({ const Value t247132[] = {Value(2.0)}; invoke(t247131, NM(145), SITE(162012), t247132, uint32_t(1)); }); }), TX(16018)}) : ((lead_95305 < 0.0) ? glue({TX(16019), ({ const Value t247133 = Value((-lead_95305)); ({ const Value t247134[] = {Value(2.0)}; invoke(t247133, NM(145), SITE(162013), t247134, uint32_t(1)); }); }), TX(16020)}) : TX(16021))), get(get(r_95301, NM(898), SITE(162014)), NM(18), SITE(162015))}; call(side7_95304, undefined, t247130, uint32_t(5)); }), ({ const Value t247135[] = {made(SHAPE(2548), {get(t_95302, NM(78), SITE(162016)), get(t_95302, NM(18), SITE(162017))}), get(t_95302, NM(18), SITE(162018)), get(t_95302, NM(1921), SITE(162019)), ({ Value t247136 = get(get(r_95301, NM(822), SITE(162020)), NM(1968), SITE(162021)); f18254(t247136, get(get(r_95301, NM(822), SITE(162022)), NM(1926), SITE(162023)), lead_95305); }), ({ const Value t247137[] = {get(t_95302, NM(78), SITE(162024))}; call(G.carName_4149, undefined, t247137, uint32_t(1)); })}; call(side7_95304, undefined, t247135, uint32_t(5)); }), TX(4392)}) : (help_95307 ? glue({TX(16022), ({ const Value t247138[] = {get(r_95301, NM(898), SITE(162025))}; call(G.pic_4924, undefined, t247138, uint32_t(1)); }), TX(4392), ({ const Value t247139 = self; ({ const Value t247140[] = {r_95301}; invoke(t247139, NM(589), SITE(162026), t247140, uint32_t(1)); }); }), TX(15989), ({ const Value t247141[] = {({ const Value t247142[] = {get(self, NM(81), SITE(162027)), r_95301}; call(G.briefing_4337, undefined, t247142, uint32_t(2)); })}; call(G.h3_4931, undefined, t247141, uint32_t(1)); }), TX(16004)}) : glue({TX(16023), ({ const Value t247143[] = {get(r_95301, NM(898), SITE(162028))}; call(G.pic_4924, undefined, t247143, uint32_t(1)); }), TX(4392)}))), (help_95307 ? TX(26) : glue({TX(15989), ({ const Value t247144[] = {({ const Value t247145[] = {get(self, NM(81), SITE(162029)), r_95301}; call(G.briefing_4337, undefined, t247145, uint32_t(2)); })}; call(G.h3_4931, undefined, t247144, uint32_t(1)); }), TX(4446)})), (truthy(t_95302) ? ({ const Value t247146 = self; invoke(t247146, NM(2248), SITE(162030), nullptr, uint32_t(0)); }) : TX(26))}), TX(16024)});
}
// showBuild 157007
Value w18425(const Call& c) { Globals& G = *now_; (void)c;     Value dt_95533 = c[0]; 
Value q2_95534 = ((equal(get(G.S36_4966, NM(288), SITE(162973)), TX(2607)) && equal(get(G.S36_4966, NM(988), SITE(162974)), TX(2607))) ? ({ const Value t248130 = G.tour_5129; invoke(t248130, NM(1550), SITE(162969), nullptr, uint32_t(0)); }) : ((equal(get(G.S36_4966, NM(288), SITE(162971)), TX(15)) && equal(get(G.S36_4966, NM(988), SITE(162972)), TX(15))) ? ({ const Value t248131 = G.strip3_4958; invoke(t248131, NM(1550), SITE(162970), nullptr, uint32_t(0)); }) : null)); Value r_95535 = ({ const Value t248132 = G.wait3_5067; ({ const Value t248133[] = {q2_95534, dt_95533}; invoke(t248132, NM(370), SITE(162975), t248133, uint32_t(2)); }); }); Value B8_95536 = G.build32_5068;
if (truthy(get(r_95535, NM(1646), SITE(162976)))) {
{
(void)({ const Value t248134 = G.wait3_5067; ({ const Value t248135[] = {TX(16220)}; invoke(t248134, NM(935), SITE(162977), t248135, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t248139 = ({ Value t248137; t248137 = ({ const Value t248138 = q2_95534; if (t248138.none()) goto L248136; get(t248138, NM(2354), SITE(162978)); }); L248136: t248137; }); truthy(t248139) ? t248139 : get(r_95535, NM(1646), SITE(162979)); }))) {
{
(void)({ const Value t248140 = G.tour_5129; ({ const Value t248141[] = {Value(false)}; invoke(t248140, NM(843), SITE(162980), t248141, uint32_t(1)); }); });
(void)({ const Value t248142 = TX(26); set(G.tour_5129, NM(3276), t248142, SITE(162981)); t248142; });
(void)f5411();
}
}
Value k_95537 = (truthy(get(r_95535, NM(891), SITE(162984))) ? add(({ const Value t248143 = Value((num(get(r_95535, NM(107), SITE(162982))) * 100.0)); ({ const Value t248144[] = {Value(1.0)}; invoke(t248143, NM(145), SITE(162983), t248144, uint32_t(1)); }); }), TX(4424)) : TX(26)); Value cls_95538 = (truthy(get(r_95535, NM(1003), SITE(162986))) ? (truthy(get(r_95535, NM(2354), SITE(162985))) ? TX(16221) : TX(2934)) : TX(26));
if (truthy(({ const bool t248146 = ({ Value t248145 = get(B8_95536, NM(60), SITE(162987)); !equal(t248145, get(r_95535, NM(60), SITE(162988))); }); !t248146 ? Value(t248146) : get(r_95535, NM(60), SITE(162989)); }))) {
(void)({ Value t248149 = get(get(B8_95536, NM(290), SITE(162992)), NM(3296), SITE(162993)); ({ const Value t248148 = ({ const Value t248147 = get(r_95535, NM(60), SITE(162990)); set(B8_95536, NM(60), t248147, SITE(162991)); t248147; }); set(t248149, NM(2172), t248148, SITE(162994)); t248148; }); });
}
if (!equal(get(B8_95536, NM(107), SITE(162995)), k_95537)) {
{
(void)({ const Value t248150 = k_95537; set(B8_95536, NM(107), t248150, SITE(162996)); t248150; });
if (truthy(k_95537)) {
(void)({ const Value t248151 = get(get(B8_95536, NM(290), SITE(162997)), NM(46), SITE(162998)); ({ const Value t248152[] = {TX(16222), k_95537}; invoke(t248151, NM(47), SITE(162999), t248152, uint32_t(2)); }); });
}
for (Walk t248153(listed({TX(4469), TX(4470)})); t248153.next();) { Value e_95539 = t248153.now();
{
Value b_95540 = ({ const Value t248154[] = {e_95539}; call(G.__4939, undefined, t248154, uint32_t(1)); });
if (truthy(k_95537)) {
{
(void)({ const double t248155 = 1.0; set(get(b_95540, NM(2224), SITE(163000)), NM(539), Value(t248155), SITE(163001)); t248155; });
(void)({ const Value t248156 = get(b_95540, NM(46), SITE(163002)); ({ const Value t248157[] = {TX(16222), k_95537}; invoke(t248156, NM(47), SITE(163003), t248157, uint32_t(2)); }); });
}
} else {
(void)eraseName(get(b_95540, NM(2224), SITE(163004)), NM(539));
}
}
}
}
}
if (!equal(get(B8_95536, NM(1925), SITE(163005)), cls_95538)) {
{
(void)({ Value t248160 = get(B8_95536, NM(290), SITE(163007)); ({ const Value t248159 = ({ const Value t248158 = cls_95538; set(B8_95536, NM(1925), t248158, SITE(163006)); t248158; }); set(t248160, NM(2209), t248159, SITE(163008)); t248159; }); });
(void)({ const Value t248161 = get(G.body2_4940, NM(43), SITE(163009)); ({ const Value t248162[] = {TX(16223), Value(!!truthy(cls_95538))}; invoke(t248161, NM(44), SITE(163010), t248162, uint32_t(2)); }); });
}
}
if (truthy(cls_95538)) {
(void)({ const Value t248163[] = {get(B8_95536, NM(290), SITE(163011))}; call(G.atLine_5065, undefined, t248163, uint32_t(1)); });
}
return undefined;
}
// function 157254
Value w18475(const Call& c) { (void)c;     const Value t248390 = listOf(c[0]); Value k_95598 = element(t248390, 0.0); Value n3_95599 = element(t248390, 1.0); 
return listed({k_95598, n3_95599});
}
// function 157346
Value w18518(const Call& c) { Globals& G = *now_; (void)c;     Value k_95655 = c[0]; 
return Value(({ Value t248634 = element(get(G.tour_5129, NM(150), SITE(163469)), k_95655); equal(t248634, element(G.TOUR_4089, k_95655)); }));
}
// function 157621
Value w18555(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t248918 = G.sheet8_5089; !truthy(t248918) ? t248918 : Value(!equal(G.sheet8_5089, TX(4433))); })) ? f5406(G.sheet8_5089, undefined) : f5406((truthy(get(G.S36_4966, NM(2213), SITE(163726))) ? G.last5_5090 : TX(4437)), undefined));
}
// pick 157762
Value w18571(const Call& c) { Globals& G = *now_; (void)c;     Value i_95705 = c[0]; 
(void)({ const Value t248955 = i_95705; set(G.S36_4966, NM(78), t248955, SITE(163765)); t248955; });
(void)f5365(undefined);
(void)f5378();
return undefined;
}
// talk 157801
Value w18596(const Call& c) { Globals& G = *now_; (void)c;     Value st4_95722 = c[0]; Value id_95723 = c[1]; 
return f5251(get(G.host3_4947, NM(3375), SITE(163823)), st4_95722, id_95723);
}
// newDriver 157801
Value w18599(const Call& c) { Globals& G = *now_; (void)c;      
(void)f5371();
(void)({ const Value t249018 = G.drivers_3935; ({ const Value t249019[] = {TX(26)}; invoke(t249018, NM(432), SITE(163827), t249019, uint32_t(1)); }); });
(void)({ const Value t249020 = G.store4_3934; ({ const Value t249021[] = {TX(16599), Value(1.0)}; invoke(t249020, NM(150), SITE(163828), t249021, uint32_t(2)); }); });
(void)({ const Value t249022 = global(NM(2296), SITE(163829)); invoke(t249022, NM(3774), SITE(163830), nullptr, uint32_t(0)); });
return undefined;
}
// function 157930
Value w18624(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const bool t249155 = equal(get(G.S36_4966, NM(988), SITE(163915)), TX(2607)); !t249155 ? Value(t249155) : (truthy(({ const Value t249154 = get(G.tour_5129, NM(2236), SITE(163917)); truthy(t249154) ? t249154 : ({ const Value t249153 = G.tour_5129; invoke(t249153, NM(1747), SITE(163918), nullptr, uint32_t(0)); }); })) ? ({ const Value t249151 = G.tour_5129; ({ const Value t249152[] = {Value(1.0)}; invoke(t249151, NM(2606), SITE(163916), t249152, uint32_t(1)); }); }) : call(G.togDemo_5079, undefined, nullptr, uint32_t(0))); });
}
// function 157936
Value w18633(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t249159[] = {Value(false)}; call(G.horn2_5028, undefined, t249159, uint32_t(1)); });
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
extern const Place PLACES2[] = {{(const void*)w106, "germanykit.js:22 long"},
{(const void*)f365, "road.js:183 made4"}, {(const void*)w365, "road.js:183 made4"},
{(const void*)w425, "roadcars.js:75 function"},
{(const void*)w474, "figure.js:151 function"},
{(const void*)f476, "figure.js:152 bone2"}, {(const void*)w476, "figure.js:152 bone2"},
{(const void*)w591, "fauna.js:140 function"},
{(const void*)w707, "stationroom.js:81 function"},
{(const void*)w797, "restplace.js:47 function"},
{(const void*)g827, "stationlocal.js:53 function"}, {(const void*)w827, "stationlocal.js:53 function"},
{(const void*)w860, "stationlocal.js:69 function"},
{(const void*)g981, "stationlocal.js:142 function"}, {(const void*)w981, "stationlocal.js:142 function"},
{(const void*)g1022, "stationwild.js:12 takeAway"}, {(const void*)w1022, "stationwild.js:12 takeAway"},
{(const void*)w1117, "stationwild.js:55 function"},
{(const void*)g1127, "stationwild.js:56 function"}, {(const void*)w1127, "stationwild.js:56 function"},
{(const void*)g1184, "stationrest.js:51 function"}, {(const void*)w1184, "stationrest.js:51 function"},
{(const void*)w1222, "stationrest.js:63 function"},
{(const void*)w1292, "stationmoonrest.js:41 function"},
{(const void*)g1298, "stationplays.js:18 pee"}, {(const void*)w1298, "stationplays.js:18 pee"},
{(const void*)f1402, "stationway.js:44 hit2"},
{(const void*)w1450, "carlines.js:81 function"},
{(const void*)f1491, "carpipes.js:43 line8"},
{(const void*)w1508, "carart.js:1217 function"},
{(const void*)w1562, "carart.js:1340 function"},
{(const void*)f1572, "carart.js:1349 lay2"},
{(const void*)f1586, "carart.js:1389 polish"},
{(const void*)w1661, "groundwork.js:22 function"},
{(const void*)f1690, "roadpaint.js:45 dirt"},
{(const void*)w1728, "roadpaint.js:73 function"},
{(const void*)f1907, "roadview.js:329 ribs3"},
{(const void*)f1962, "roadview.js:420 thing2"},
{(const void*)f1992, "roadview.js:483 h5"},
{(const void*)f2038, "roadview.js:578 up6"},
{(const void*)f2066, "roadview.js:634 touch2"},
{(const void*)w2078, "roadview.js:644 function"},
{(const void*)w2119, "roadview.js:172 function"},
{(const void*)w2234, "alpsland.js:65 function"},
{(const void*)w2289, "nevadaview.js:128 function"},
{(const void*)w2290, "nevadaview.js:129 function"},
{(const void*)f2293, "nevadaview.js:305 block"},
{(const void*)f2336, "nevadaland.js:85 hut4"}, {(const void*)w2336, "nevadaland.js:85 hut4"},
{(const void*)w2414, "nevadacity.js:132 function"},
{(const void*)w2447, "africahouses.js:20 function"},
{(const void*)f2533, "africamarket.js:64 word3"},
{(const void*)f2546, "africamarket.js:91 r"}, {(const void*)w2546, "africamarket.js:91 r"},
{(const void*)w2602, "asiaview.js:155 function"},
{(const void*)f2648, "asiaplaces.js:69 skyline3"},
{(const void*)w2711, "africaplaces.js:86 function"},
{(const void*)w2770, "floridaview.js:303 function"},
{(const void*)f2831, "floridaplaces.js:125 mover"},
{(const void*)f2837, "floridaplaces.js:138 rider6"},
{(const void*)f2911, "mooncity.js:52 tube5"},
{(const void*)w2940, "mooncity.js:97 function"},
{(const void*)w2958, "mooncity.js:110 function"},
{(const void*)f2991, "mooncity.js:136 drill"}, {(const void*)w2991, "mooncity.js:136 drill"},
{(const void*)f3047, "mooncity.js:205 at11"},
{(const void*)f3063, "mooncity.js:231 r"},
{(const void*)f3189, "dreamview.js:50 el2"},
{(const void*)f3210, "dreamview.js:168 mat5"}, {(const void*)w3210, "dreamview.js:168 mat5"},
{(const void*)w3263, "japankit.js:182 function"},
{(const void*)w3330, "japantokyo.js:160 function"},
{(const void*)w3380, "japantokyo.js:224 function"},
{(const void*)f3430, "japansights.js:59 templegate"}, {(const void*)w3430, "japansights.js:59 templegate"},
{(const void*)w3565, "form3.js:19 function"},
{(const void*)f3694, "houses.js:13 clusters"},
{(const void*)w3712, "houses.js:28 sheet"},
{(const void*)w3825, "skin.js:15 function"},
{(const void*)w3865, "solid.js:10 function"},
{(const void*)f3874, "solid.js:15 outline"},
{(const void*)f3998, "solid.js:110 back4"}, {(const void*)w3998, "solid.js:110 back4"},
{(const void*)w4037, "traffic.js:35 bump2"},
{(const void*)f4058, "traffic.js:327 taxi"},
{(const void*)f4119, "sides.js:10 poly2"},
{(const void*)w4133, "fork.js:14 function"},
{(const void*)f4141, "shopwrecks.js:14 star"}, {(const void*)w4141, "shopwrecks.js:14 star"},
{(const void*)w4202, "order.js:13 function"},
{(const void*)w4251, "builder.js:28 function"},
{(const void*)w4283, "builder.js:118 function"},
{(const void*)w4325, "builder.js:42 function"},
{(const void*)w4345, "builder.js:59 function"},
{(const void*)f4383, "career.js:205 worth"}, {(const void*)w4383, "career.js:205 worth"},
{(const void*)f4400, "career.js:302 age"},
{(const void*)w4427, "career.js:362 function"},
{(const void*)w4467, "career.js:614 function"},
{(const void*)w4478, "career.js:636 function"},
{(const void*)w4481, "career.js:652 function"},
{(const void*)w4537, "career.js:798 function"},
{(const void*)w4547, "career.js:816 function"},
{(const void*)w4588, "career.js:848 function"},
{(const void*)w4888, "shophome.js:63 function"},
{(const void*)w4937, "shopshed.js:26 function"},
{(const void*)w5053, "shopshed.js:254 function"},
{(const void*)w5086, "shopshed.js:280 function"},
{(const void*)w5103, "shopshed.js:296 function"},
{(const void*)w5106, "shopshed.js:296 fx"},
{(const void*)f5111, "shoppaint.js:10 passes"},
{(const void*)w5116, "shoppaint.js:31 view"},
{(const void*)w5133, "shoppaint.js:65 function"},
{(const void*)w5334, "shopbig.js:54 function"},
{(const void*)w5453, "report.js:9 constructor"},
{(const void*)w5518, "roadshape.js:10 shape"},
{(const void*)w5550, "motion.js:75 metres"},
{(const void*)f5730, "dials2.js:91 part"},
{(const void*)w5762, "dials2.js:180 back"},
{(const void*)w5903, "dials.js:69 function"},
{(const void*)w5940, "dials.js:142 back"},
{(const void*)w5973, "dials.js:235 pos"},
{(const void*)w6085, "dials.js:399 function"},
{(const void*)w6152, "leafwork.js:10 round"},
{(const void*)w6234, "germanyview.js:29 function"},
{(const void*)w6246, "germanyview.js:81 run2"},
{(const void*)w6300, "germanchurches.js:54 function"},
{(const void*)w6379, "alpsview.js:40 alphut"},
{(const void*)f6381, "alpsview.js:41 q2"},
{(const void*)f6392, "alpsview.js:60 soil"},
{(const void*)w6406, "alpsview.js:73 function"},
{(const void*)w6446, "alpsview.js:140 alphorn"},
{(const void*)w6548, "germanysights.js:151 house7"},
{(const void*)w6599, "germanyland.js:54 quay"},
{(const void*)w7131, "figure.js:95 kiss"},
{(const void*)w7241, "roadside.js:37 want"},
{(const void*)w7292, "roadyard.js:60 step"},
{(const void*)w7338, "stationroom.js:54 function"},
{(const void*)f7345, "roadstop.js:47 P14"}, {(const void*)w7345, "roadstop.js:47 P14"},
{(const void*)w7354, "roadstop.js:91 function"},
{(const void*)w7400, "roadstop.js:180 behind"},
{(const void*)w7458, "stationrest.js:28 meal"},
{(const void*)w7463, "stationrest.js:30 function"},
{(const void*)w7555, "stationplays.js:115 function"},
{(const void*)w7667, "stationlife.js:146 outside"},
{(const void*)w7738, "stationlife.js:222 function"},
{(const void*)w7989, "roaddust.js:7 dustOf"},
{(const void*)w8059, "roadage.js:104 function"},
{(const void*)w8172, "leaf.js:5 size"},
{(const void*)w8299, "wild.js:115 herd"},
{(const void*)w8469, "roadview.js:97 function"},
{(const void*)w8516, "alpssights.js:22 bell3"},
{(const void*)w8694, "alpsregions.js:41 function"},
{(const void*)w8696, "alpsregions.js:44 function"},
{(const void*)f8792, "nevadaview.js:11 Y"}, {(const void*)w8792, "nevadaview.js:11 Y"},
{(const void*)w8860, "nevadaview.js:214 function"},
{(const void*)w8915, "nevadaview.js:280 shield"},
{(const void*)w8973, "nevadaland.js:29 palmtree"},
{(const void*)w9000, "nevadaland.js:121 function"},
{(const void*)w9099, "nevadasights.js:33 trackcamp"},
{(const void*)w9143, "nevadasights.js:86 houseboats"},
{(const void*)w9156, "nevadasights.js:102 huntlodge"},
{(const void*)w9287, "nevadalittles.js:96 hoops"},
{(const void*)w9372, "nevadacity.js:7 function"},
{(const void*)f9485, "africaplants.js:29 grow3"},
{(const void*)w9608, "africalittles.js:76 function"},
{(const void*)w9633, "africaview.js:5 lampOn2"},
{(const void*)w9738, "stalls.js:16 function"},
{(const void*)w9795, "africamarket.js:30 function"},
{(const void*)w9819, "africamarket.js:56 behind4"},
{(const void*)w9823, "africamarket.js:71 S_wood"},
{(const void*)w9849, "asiaview.js:23 SHORE"},
{(const void*)w9928, "asiaview.js:283 dragonfruit"},
{(const void*)w9958, "asiaview.js:323 monks"},
{(const void*)w10054, "asiaplaces.js:187 teafactory"},
{(const void*)w10058, "asiaplaces.js:189 glasshouses"},
{(const void*)w10095, "asiaplaces.js:233 berrystall"},
{(const void*)w10126, "africaplaces.js:22 bay"},
{(const void*)w10190, "africaplaces.js:172 coralruins"},
{(const void*)w10242, "africa.js:9 day11"},
{(const void*)w10268, "africa.js:56 function"},
{(const void*)w10271, "africa.js:62 dry"},
{(const void*)f10482, "floridaview.js:154 wave"},
{(const void*)w10508, "floridaview.js:182 function"},
{(const void*)w10621, "floridaplaces.js:7 P04"},
{(const void*)w10629, "floridaplaces.js:13 folkAt"},
{(const void*)w10733, "floridaplaces.js:224 harvesters"},
{(const void*)w10854, "florida.js:41 function"},
{(const void*)w11010, "moontown.js:30 old"},
{(const void*)w11036, "moontown.js:60 ramp"},
{(const void*)w11112, "mooncity.js:16 b"},
{(const void*)f11241, "moonsights.js:38 hold4"},
{(const void*)w11290, "dreamview.js:9 either2"},
{(const void*)w11347, "dreamview.js:155 samples"},
{(const void*)w11400, "japankit.js:20 function"},
{(const void*)w11422, "japankit.js:80 rope"},
{(const void*)w11513, "japantowns.js:6 shoji"},
{(const void*)w11528, "japansights.js:9 park3"},
{(const void*)w11607, "japanplaces.js:79 footbath"},
{(const void*)w11618, "japanplaces.js:95 reflect"},
{(const void*)w11871, "stamps.js:32 free"},
{(const void*)w12011, "moon.js:26 function"},
{(const void*)f12122, "moon.js:118 at11"},
{(const void*)w12141, "moon.js:138 front"},
{(const void*)w12177, "moon.js:146 function"},
{(const void*)w12258, "moon.js:223 function"},
{(const void*)w12301, "form3.js:95 dark3"},
{(const void*)w12323, "meet.js:1 feet"},
{(const void*)w12338, "lineup.js:34 step"},
{(const void*)w12372, "scene.js:20 quad"},
{(const void*)w12395, "scene.js:50 f3"},
{(const void*)w12571, "scene.js:241 function"},
{(const void*)w12573, "scene.js:242 function"},
{(const void*)w12739, "traffic.js:195 first"},
{(const void*)w12846, "traffic.js:370 first"},
{(const void*)w12881, "traffic.js:436 nose"},
{(const void*)w13024, "traffic.js:666 face"},
{(const void*)w13238, "street.js:5 function"},
{(const void*)w13281, "street.js:356 bonnet"},
{(const void*)w13303, "icons.js:3 seg"},
{(const void*)w13359, "icons.js:443 draw"},
{(const void*)w13405, "cars3.js:144 dash"},
{(const void*)w13438, "cars3.js:456 draw"},
{(const void*)w13520, "hoods.js:22 between4"},
{(const void*)w13527, "hoods.js:36 draw"},
{(const void*)w13546, "hoods.js:65 draw"},
{(const void*)w13669, "moonview.js:10 function"},
{(const void*)w13926, "clocks.js:219 constructor"},
{(const void*)w13981, "room.js:26 d"},
{(const void*)w14177, "shopwrecks.js:1 spud"},
{(const void*)w14201, "shopthings.js:1 drainer"},
{(const void*)w14269, "shopthings.js:48 caliper"},
{(const void*)w14319, "shopthings.js:120 hubclock"},
{(const void*)w14448, "scene.js:156 rgb6"},
{(const void*)w14515, "scene.js:401 function"},
{(const void*)w14569, "scene.js:606 one"},
{(const void*)w14690, "strip.js:87 tree"},
{(const void*)w14803, "crowd.js:58 here"},
{(const void*)w14824, "crowd.js:154 function"},
{(const void*)w14830, "crowd.js:179 function"},
{(const void*)w14940, "surroundlife.js:48 function"},
{(const void*)w15026, "surroundlife.js:138 function"},
{(const void*)w15028, "surroundlife.js:141 function"},
{(const void*)w15126, "surround.js:6 up4"},
{(const void*)w15129, "surround.js:37 function"},
{(const void*)w15200, "surround.js:110 function"},
{(const void*)w15210, "surround.js:121 function"},
{(const void*)w15212, "surround.js:123 function"},
{(const void*)w15240, "surround.js:153 function"},
{(const void*)w15263, "surround.js:165 function"},
{(const void*)w15294, "surround.js:216 far6"},
{(const void*)w15367, "station.js:47 function"},
{(const void*)w15374, "station.js:72 noise"},
{(const void*)w15376, "station.js:76 function"},
{(const void*)w15481, "radio.js:40 step"},
{(const void*)w15528, "announcer.js:62 function"},
{(const void*)w15545, "announcer.js:85 function"},
{(const void*)w15570, "stage.js:67 sweeps"},
{(const void*)w15574, "stage.js:74 function"},
{(const void*)w15606, "stage.js:142 function"},
{(const void*)w15628, "venue.js:24 dark"},
{(const void*)w15688, "tour.js:28 fresh"},
{(const void*)w15727, "tour.js:92 way"},
{(const void*)w15769, "tilt.js:10 function"},
{(const void*)w15770, "tilt.js:11 reset"},
{(const void*)w15868, "career.js:180 function"},
{(const void*)w16018, "career.js:461 text"},
{(const void*)w16152, "career.js:638 isThere"},
{(const void*)w16259, "career.js:920 function"},
{(const void*)w16357, "careerrun.js:73 honk"},
{(const void*)w16366, "careerrun.js:85 word"},
{(const void*)w16464, "shopmarta.js:32 function"},
{(const void*)w16473, "shopmarta.js:37 function"},
{(const void*)w16476, "shopmarta.js:38 function"},
{(const void*)w16591, "shopollie.js:84 function"},
{(const void*)w16653, "shopollie.js:149 haul2"},
{(const void*)w16663, "shopollie.js:177 function"},
{(const void*)w16705, "shopollie.js:191 function"},
{(const void*)w16710, "shopollie.js:192 function"},
{(const void*)w16748, "shopdrive.js:1 state"},
{(const void*)w16767, "shopdrive.js:59 function"},
{(const void*)w16913, "shophome.js:139 function"},
{(const void*)f16991, "shopshed.js:88 tyre2"},
{(const void*)w17021, "shopshed.js:113 play"},
{(const void*)f17066, "shoppaint.js:22 z"},
{(const void*)w17131, "shoplife.js:26 at"},
{(const void*)w17381, "shop.js:92 function"},
{(const void*)w17584, "firstplaces.js:17 pools3"},
{(const void*)f17607, "firstplaces.js:69 bale"},
{(const void*)f17924, "weekcard.js:55 one7"},
{(const void*)w18014, "weekcard.js:130 dog"},
{(const void*)w18069, "weekcard.js:168 function"},
{(const void*)w18098, "weekcard.js:184 function"},
{(const void*)w18193, "careerview.js:139 function"},
{(const void*)w18252, "careerview.js:197 line"},
{(const void*)w18425, "main.js:244 showBuild"},
{(const void*)w18475, "main.js:301 function"},
{(const void*)w18518, "main.js:337 function"},
{(const void*)w18555, "main.js:374 function"},
{(const void*)w18571, "main.js:402 pick"},
{(const void*)w18596, "main.js:407 talk"},
{(const void*)w18599, "main.js:407 newDriver"},
{(const void*)w18624, "main.js:429 function"},
{(const void*)w18633, "main.js:429 function"},
{(const void*)w18636, "main.js:429 function"},
{(const void*)w18648, "main.js:430 function"},
{(const void*)endOf2, nullptr}};
extern const size_t PLACED2 = sizeof PLACES2 / sizeof(Place);
