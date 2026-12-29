#include "game.hpp"
// function 589
Value w14(const Call& c) { (void)c;     Value p_6262 = c[0]; Value q2_6263 = c[1]; 
return Value(({ Value t106 = get(p_6262, NM(0), SITE(63)); (num(t106) - num(get(q2_6263, NM(0), SITE(64)))); }));
}
// function 7952
Value w73(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_6675 = c.fn->held_()[0]; const Value sh2_6673 = c.fn->held_()[1]; const Value all6_6677 = c.fn->held_()[2]; const Value name_6672 = c.fn->held_()[3];  Value l_6692 = c[0]; 
return Value(((less(lengthOf(l_6692, SITE(555)), Value(4.0), 1) && !f72(l_6692, sh2_6673, all6_6677, name_6672, kind3_6675)) && ({ Value t772 = ({ const Value t771[] = {l_6692}; call(G.round_254, undefined, t771, uint32_t(1)); }); less(t772, Value((equal(kind3_6675, TX(82)) ? 0.014 : 0.034)), 1); })));
}
// function 8007
Value w80(const Call& c) { Globals& G = *now_; (void)c;   const double r_6707 = num(c.fn->held_()[0]); Box* y02_6684 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double H5_6687 = num(c.fn->held_()[2]); const Value wood4_6681 = c.fn->held_()[3]; const Value out7_6676 = c.fn->held_()[4]; const double s2_6674 = num(c.fn->held_()[5]); const Value leafy_6680 = c.fn->held_()[6];  Value l_6742 = c[0]; Value n3_6743 = c[1]; 
double left_6744 = 0.0;
{ double e_6745 = 0.0; double j_6746 = (num(lengthOf(l_6742, SITE(558))) - 1.0);
for (; ({ double t787 = e_6745; less(Value(t787), lengthOf(l_6742, SITE(559)), 0); }); (void)(j_6746 = ({ const double t785 = e_6745; e_6745 = (t785 + 1.0); t785; }))) {
{
Value p_6747 = element(l_6742, j_6746); Value q2_6748 = element(l_6742, e_6745); double d_6749 = ({ const double t791 = ({ double t790 = ({ Value t788 = element(q2_6748, 0.0); (num(t788) - num(element(p_6747, 0.0))); }); Jhypot(t790, ({ Value t789 = element(q2_6748, 1.0); (num(t789) - num(element(p_6747, 1.0))); })); }); truthy(t791) ? t791 : 0.000001; });
double u_6750 = left_6744;
{ for (; (u_6750 < d_6749); ) {
{
Value x_6751 = ({ const Value t793[] = {element(p_6747, 0.0), element(q2_6748, 0.0), Value((u_6750 / d_6749))}; call(G.mix_26, undefined, t793, uint32_t(3)); }); Value y_6752 = ({ const Value t794[] = {element(p_6747, 1.0), element(q2_6748, 1.0), Value((u_6750 / d_6749))}; call(G.mix_26, undefined, t794, uint32_t(3)); }); double k_6753 = ({ double t796 = ({ double t795 = (num(n3_6743) * 97.0); (t795 + (e_6745 * 13.0)); }); (t796 + double(i32(((u_6750 / r_6707) * 5.0)) | i32(0.0))); }); double z_6754 = (r_6707 * (0.1 + (0.15 * num(f77(Value(k_6753), 31.0, s2_6674))))); double w_6755 = (r_6707 * (0.26 + (0.22 * num(f77(Value(k_6753), 32.0, s2_6674)))));
(void)(u_6750 = ({ double t797 = u_6750; (t797 + (w_6755 * (1.3 + (1.6 * num(f77(Value(k_6753), 33.0, s2_6674)))))); }));
if (less(y_6752, add(y02_6684->v, Value((0.06 * H5_6687))), 0)) {
continue;
}
double ax2_6756 = (({ Value t798 = element(q2_6748, 0.0); (num(t798) - num(element(p_6747, 0.0))); }) / d_6749); double ay2_6757 = (({ Value t799 = element(q2_6748, 1.0); (num(t799) - num(element(p_6747, 1.0))); }) / d_6749);
Box* nx_6758 = box(Value(ay2_6757)); Box* ny_6759 = box(Value((-ax2_6756)));
if (truthy(({ Value t800 = add(x_6751, Value((num(nx_6758->v) * 0.02))); f75(t800, add(y_6752, Value((num(ny_6759->v) * 0.02))), y02_6684, leafy_6680); }))) {
{
(void)(nx_6758->v = Value((-num(nx_6758->v))));
(void)(ny_6759->v = Value((-num(ny_6759->v))));
if (truthy(({ Value t801 = add(x_6751, Value((num(nx_6758->v) * 0.02))); f75(t801, add(y_6752, Value((num(ny_6759->v) * 0.02))), y02_6684, leafy_6680); }))) {
continue;
}
}
}
if (truthy(({ const Value t802 = wood4_6681; ({ const Value t803[] = {Value(function(w81, "", 1, {x_6751, Value(reinterpret_cast<uint64_t>(nx_6758), 0), y_6752, Value(reinterpret_cast<uint64_t>(ny_6759), 0)}, 2))}; invoke(t802, NM(8), SITE(560), t803, uint32_t(1)); }); }))) {
continue;
}
double t_6760 = ((num(f77(Value(k_6753), 30.0, s2_6674)) - 0.5) * 0.8);
(void)({ const Value t804 = get(out7_6676, NM(182), SITE(561)); ({ const Value t805[] = {listed({f82((-1.0), (-0.6), x_6751, ax2_6756, w_6755, nx_6758, z_6754, y_6752, ay2_6757, ny_6759), f82(((-0.6) + (t_6760 * 0.3)), 0.8, x_6751, ax2_6756, w_6755, nx_6758, z_6754, y_6752, ay2_6757, ny_6759), f82((0.0 + (t_6760 * 0.4)), 0.72, x_6751, ax2_6756, w_6755, nx_6758, z_6754, y_6752, ay2_6757, ny_6759), f82((0.5 + (t_6760 * 0.4)), 0.95, x_6751, ax2_6756, w_6755, nx_6758, z_6754, y_6752, ay2_6757, ny_6759), f82(1.0, (-0.6), x_6751, ax2_6756, w_6755, nx_6758, z_6754, y_6752, ay2_6757, ny_6759)})}; invoke(t804, NM(5), SITE(562), t805, uint32_t(1)); }); });
}
} }
(void)(left_6744 = (u_6750 - d_6749));
}
} }
return undefined;
}
// lines 8187
Value w97(const Call& c) { (void)c;   const Value ink_6873 = c.fn->held_()[0]; const double w0_6877 = num(c.fn->held_()[1]); const Value c2_6864 = c.fn->held_()[2]; const Value X_6875 = c.fn->held_()[3]; const Value Y_6876 = c.fn->held_()[4]; const Value col_6880 = c.fn->held_()[5]; const Value x_6871 = c.fn->held_()[6]; Box* ox_6881 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double m3_6869 = num(c.fn->held_()[8]); const Value dir_6870 = c.fn->held_()[9]; const double y_6872 = num(c.fn->held_()[10]); const Value mat5_6874 = c.fn->held_()[11];  Value l_6899 = c[0]; Value t899 = c[1]; if (t899.undef()) t899 = ink_6873; Value q2_6900 = t899; Value t900 = c[2]; if (t900.undef()) t900 = Value(w0_6877); Value w_6901 = t900; 
(void)({ const Value t901 = c2_6864; invoke(t901, NM(132), SITE(616), nullptr, uint32_t(0)); });
for (Walk t902(l_6899); t902.next();) { Value p_6902 = t902.now();
{ double i_6903 = 0.0;
for (; ({ double t904 = i_6903; less(Value(t904), lengthOf(p_6902, SITE(617)), 0); }); (i_6903 = (i_6903 + 1.0))) {
(void)({ const Value t905 = c2_6864; const Value t906 = element(t905, (truthy(i_6903) ? TX(87) : TX(88))); ({ const Value t907[] = {f90(element(element(p_6902, i_6903), 0.0), x_6871, ox_6881, m3_6869, dir_6870), Value(f91(element(element(p_6902, i_6903), 1.0), y_6872, m3_6869))}; call(t906, t905, t907, uint32_t(2)); }); });
} }
}
(void)({ const Value t908 = f92(q2_6900, mat5_6874); set(c2_6864, NM(131), t908, SITE(618)); t908; });
(void)({ const Value t909 = w_6901; set(c2_6864, NM(135), t909, SITE(619)); t909; });
(void)({ const Value t910 = c2_6864; invoke(t910, NM(136), SITE(620), nullptr, uint32_t(0)); });
return undefined;
}
// y 9885
double f171(double a2_7613, Value T4_7592, Value X_7598, Value d_7608, Value m3_7597) { 
return ({ Value t2319 = element(({ const Value t2317 = T4_7592; ({ const Value t2318[] = {add(X_7598, Value(a2_7613))}; invoke(t2317, NM(6), SITE(1516), t2318, uint32_t(1)); }); }), 1.0); (num(t2319) - ((num(d_7608) * 0.3) * num(m3_7597))); });
}
// hold4 16686
Value f264(double q2_8410, double m3_8338, double lim9_8326, Value X_8336, Value H5_8342) { Globals& G = *now_; 
{ double i_8411 = 2.0;
for (; (i_8411 < (m3_8338 - 1.0)); (i_8411 = (i_8411 + 1.0))) {
{
double d_8412 = ((lim9_8326 * q2_8410) * ({ Value t4260 = element(X_8336, i_8411); (num(t4260) - num(element(X_8336, (i_8411 - 1.0)))); }));
(void)({ double t4263 = i_8411; ({ const Value t4262 = ({ const Value t4261[] = {element(H5_8342, i_8411), Value((num(element(H5_8342, (i_8411 - 1.0))) - d_8412)), add(element(H5_8342, (i_8411 - 1.0)), Value(d_8412))}; call(G.clamp_25, undefined, t4261, uint32_t(3)); }); put(H5_8342, Value(t4263), t4262); t4262; }); });
}
} }
{ double i_8413 = (m3_8338 - 2.0);
for (; (i_8413 > 1.0); (i_8413 = (i_8413 - 1.0))) {
{
double d_8414 = ((lim9_8326 * q2_8410) * ({ Value t4265 = element(X_8336, (i_8413 + 1.0)); (num(t4265) - num(element(X_8336, i_8413))); }));
(void)({ double t4268 = i_8413; ({ const Value t4267 = ({ const Value t4266[] = {element(H5_8342, i_8413), Value((num(element(H5_8342, (i_8413 + 1.0))) - d_8414)), add(element(H5_8342, (i_8413 + 1.0)), Value(d_8414))}; call(G.clamp_25, undefined, t4266, uint32_t(3)); }); put(H5_8342, Value(t4268), t4267); t4267; }); });
}
} }
return undefined;
}
// order3 16569
Value f312(double b_8635, Box* JOURNEYS_8254, Box* seed2_8250) { Globals& G = *now_; 
Value l_8636 = ({ const Value t4471 = JOURNEYS_8254->v; ({ const Value t4472[] = {Value(function(w313, "", 2, {}, 2))}; invoke(t4471, NM(41), SITE(2886), t4472, uint32_t(1)); }); });
{ double i_8639 = (num(lengthOf(l_8636, SITE(2887))) - 1.0);
for (; (i_8639 > 0.0); (i_8639 = (i_8639 - 1.0))) {
{
double k_8640 = std::floor(({ Value t4475 = ({ const Value t4474[] = {seed2_8250->v, Value(11.0), Value(b_8635), Value(i_8639)}; call(G.hash_29, undefined, t4474, uint32_t(4)); }); (num(t4475) * (i_8639 + 1.0)); }));
(void)({ const Value t4476 = listed({element(l_8636, k_8640), element(l_8636, i_8639)}); const Value t4477 = listOf(t4476); ({ const Value t4478 = element(t4477, 0.0); put(l_8636, Value(i_8639), t4478); t4478; }); ({ const Value t4479 = element(t4477, 1.0); put(l_8636, Value(k_8640), t4479); t4479; }); t4476; });
}
} }
return l_8636;
}
// at11 21588
double f464(double u_9571, Value e_9546, Value f3_9547, Value Z5_9545) { 
return ({ double t6392 = (num(e_9546) * num(f3_9547)); (t6392 * ({ double t6391 = (1.0 / num(add(Z5_9545, Value(u_9571)))); (t6391 - (1.0 / num(Z5_9545))); })); });
}
// rag 22389
Value w524(const Call& c) { (void)c;   const Value area5_9745 = c.fn->held_()[0]; const Value x_9750 = c.fn->held_()[1]; const Value y_9751 = c.fn->held_()[2]; const Value tint4_9742 = c.fn->held_()[3]; const Value o_9748 = c.fn->held_()[4];   
return ({ const Value t7087[] = {listed({listed({Value((num(x_9750) - 0.02)), add(y_9751, Value(0.06))}), listed({add(x_9750, Value(0.1)), add(y_9751, Value(0.04))}), listed({add(x_9750, Value(0.08)), Value((num(y_9751) - 0.1))}), listed({Value((num(x_9750) - 0.03)), Value((num(y_9751) - 0.08))})}), ({ const Value t7088[] = {({ const Value t7089 = get(o_9748, NM(121), SITE(4818)); truthy(t7089) ? t7089 : TX(354); })}; call(tint4_9742, undefined, t7088, uint32_t(1)); })}; call(area5_9745, undefined, t7087, uint32_t(2)); });
}
// guitar 22511
Value w559(const Call& c) { (void)c;   const Value S37_9747 = c.fn->held_()[0]; const Value L2_9738 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value disc_9746 = c.fn->held_()[3]; const Value o_9748 = c.fn->held_()[4]; const Value line8_9743 = c.fn->held_()[5]; const Value c2_9739 = c.fn->held_()[6]; const Value w_9740 = c.fn->held_()[7];   
Value a2_9795 = listed({add(element(S37_9747, 0.0), Value(0.02)), Value((num(element(S37_9747, 1.0)) - 0.42))}); Value b_9796 = L2_9738;
(void)({ Value t7227 = listed({a2_9795, listed({add(element(b_9796, 0.0), Value(0.16)), add(element(b_9796, 1.0), Value(0.08))})}); f495(t7227, 0.05, ({ const Value t7226[] = {TX(391)}; call(tint4_9742, undefined, t7226, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
(void)({ const Value t7228[] = {add(element(a2_9795, 0.0), Value(0.02)), add(element(a2_9795, 1.0), Value(0.0)), Value(0.17), ({ const Value t7229[] = {({ const Value t7230 = get(o_9748, NM(121), SITE(4840)); truthy(t7230) ? t7230 : TX(392); })}; call(tint4_9742, undefined, t7229, uint32_t(1)); })}; call(disc_9746, undefined, t7228, uint32_t(4)); });
(void)({ const Value t7231[] = {add(element(a2_9795, 0.0), Value(0.17)), add(element(a2_9795, 1.0), Value(0.06)), Value(0.125), ({ const Value t7232[] = {({ const Value t7233 = get(o_9748, NM(121), SITE(4841)); truthy(t7233) ? t7233 : TX(392); })}; call(tint4_9742, undefined, t7232, uint32_t(1)); })}; call(disc_9746, undefined, t7231, uint32_t(4)); });
(void)({ const Value t7234[] = {add(element(a2_9795, 0.0), Value(0.11)), add(element(a2_9795, 1.0), Value(0.04)), Value(0.045), ({ const Value t7235[] = {TX(393)}; call(tint4_9742, undefined, t7235, uint32_t(1)); }), Value(false)}; call(disc_9746, undefined, t7234, uint32_t(5)); });
return undefined;
}
// pan 22567
Value w572(const Call& c) { (void)c;   const Value tint4_9742 = c.fn->held_()[0]; const Value area5_9745 = c.fn->held_()[1]; const Value line8_9743 = c.fn->held_()[2]; const Value c2_9739 = c.fn->held_()[3]; const Value w_9740 = c.fn->held_()[4];   
(void)({ Value t7304 = listed({listed({Value(0.2), Value(0.02)}), listed({Value(0.34), Value(0.56)})}); f495(t7304, 0.025, ({ const Value t7303[] = {TX(69)}; call(tint4_9742, undefined, t7303, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
(void)({ Value t7306 = listed({listed({Value(0.5), Value(0.02)}), listed({Value(0.34), Value(0.56)})}); f495(t7306, 0.025, ({ const Value t7305[] = {TX(69)}; call(tint4_9742, undefined, t7305, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
(void)({ const Value t7307[] = {listed({listed({Value(0.1), Value(0.68)}), listed({Value(0.6), Value(0.68)}), listed({Value(0.52), Value(0.55)}), listed({Value(0.18), Value(0.55)})}), ({ const Value t7308[] = {TX(405)}; call(tint4_9742, undefined, t7308, uint32_t(1)); })}; call(area5_9745, undefined, t7307, uint32_t(2)); });
return undefined;
}
// legs 25161
Value f669(double d_10612, Value c2_10566, bool go4_10581, Value B8_10590, Value fr_10592, Value tall_10584, Value eat_10579, double f3_10582, double big3_10583) { Globals& G = *now_; 
(void)({ const Value t10578 = c2_10566; invoke(t10578, NM(132), SITE(6738), nullptr, uint32_t(0)); });
double e_10613 = ((d_10612 == 1.0) ? 0.035 : 0.0);
if (go4_10581) {
{
Value h4_10614 = f668((truthy(e_10613) ? 0.05 : 0.0), 0.06, 0.38, 0.15, (-0.33), 0.1, f3_10582, big3_10583); Value a2_10615 = f668((truthy(e_10613) ? 0.08 : 0.0), 0.56, 0.88, 0.25, (-0.1), 0.09, f3_10582, big3_10583); Value hip_10616 = listed({add(add(({ const Value t10579[] = {element(element(B8_10590, 2.0), 0.0), element(element(B8_10590, 4.0), 0.0), Value(0.42)}; call(G.mix_26, undefined, t10579, uint32_t(3)); }), Value(0.02)), Value((e_10613 * 0.5))), Value((num(element(element(B8_10590, 2.0), 1.0)) - 0.035))}); Value sh2_10617 = listed({Value(((num(element(fr_10592, 0.0)) - 0.06) + (e_10613 * 0.5))), Value((num(element(fr_10592, 1.0)) - 0.06))}); Value toe_10618 = listed({({ Value t10580 = add(element(hip_10616, 0.0), Value(0.02)); add(t10580, element(h4_10614, 0.0)); }), add(Value(0.012), element(h4_10614, 1.0))}); double up6_10619 = (less(element(h4_10614, 1.0), Value(0.0), 1) ? (0.7 + (0.5 * num(element(h4_10614, 2.0)))) : (Jpow(num(element(h4_10614, 2.0)), 1.5) * 1.15)); Value hk_10620 = listed({Value(({ Value t10582 = element(toe_10618, 0.0); (num(t10582) - (num(({ const Value t10581[] = {Value(up6_10619)}; call(G.cos4_741, undefined, t10581, uint32_t(1)); })) * 0.125)); })), add(({ Value t10584 = element(toe_10618, 1.0); add(t10584, Value((num(({ const Value t10583[] = {Value(up6_10619)}; call(G.sin4_740, undefined, t10583, uint32_t(1)); })) * 0.125))); }), Value(0.006))}); Value kn_10621 = ({ const Value t10585[] = {element(hip_10616, 0.0), element(hip_10616, 1.0), element(hk_10620, 0.0), element(hk_10620, 1.0), Value(0.125), Value(0.13), Value(1.0)}; call(G.bend_720, undefined, t10585, uint32_t(7)); });
(void)({ Value t10588 = listed({hip_10616, listed({({ const Value t10586[] = {element(hip_10616, 0.0), element(kn_10621, 0.0), Value(0.55)}; call(G.mix_26, undefined, t10586, uint32_t(3)); }), ({ const Value t10587[] = {element(hip_10616, 1.0), element(kn_10621, 1.0), Value(0.5)}; call(G.mix_26, undefined, t10587, uint32_t(3)); })}), kn_10621}); f588(c2_10566, t10588, listed({Value(0.075), Value(0.062), Value(0.036)})); });
(void)({ Value t10591 = listed({kn_10621, listed({({ const Value t10589[] = {element(kn_10621, 0.0), element(hk_10620, 0.0), Value(0.5)}; call(G.mix_26, undefined, t10589, uint32_t(3)); }), ({ const Value t10590[] = {element(kn_10621, 1.0), element(hk_10620, 1.0), Value(0.5)}; call(G.mix_26, undefined, t10590, uint32_t(3)); })}), hk_10620}); f588(c2_10566, t10591, listed({Value(0.038), Value(0.026), Value(0.016)})); });
(void)({ Value t10594 = listed({hk_10620, listed({({ const Value t10592[] = {element(hk_10620, 0.0), element(toe_10618, 0.0), Value(0.5)}; call(G.mix_26, undefined, t10592, uint32_t(3)); }), ({ const Value t10593[] = {element(hk_10620, 1.0), element(toe_10618, 1.0), Value(0.5)}; call(G.mix_26, undefined, t10593, uint32_t(3)); })}), toe_10618}); f588(c2_10566, t10594, listed({Value(0.016), Value(0.015), Value(0.012)})); });
Value paw_10622 = listed({({ Value t10595 = add(element(sh2_10617, 0.0), Value(0.02)); add(t10595, element(a2_10615, 0.0)); }), add(Value(0.012), element(a2_10615, 1.0))}); Value el2_10623 = ({ const Value t10596[] = {element(sh2_10617, 0.0), element(sh2_10617, 1.0), element(paw_10622, 0.0), element(paw_10622, 1.0), Value(0.12), Value(0.15), Value((truthy(element(a2_10615, 1.0)) ? 0.7 : (-0.35)))}; call(G.bend_720, undefined, t10596, uint32_t(7)); });
(void)({ Value t10599 = listed({sh2_10617, el2_10623, listed({({ const Value t10597[] = {element(el2_10623, 0.0), element(paw_10622, 0.0), Value(0.7)}; call(G.mix_26, undefined, t10597, uint32_t(3)); }), ({ const Value t10598[] = {element(el2_10623, 1.0), element(paw_10622, 1.0), Value(0.7)}; call(G.mix_26, undefined, t10598, uint32_t(3)); })}), paw_10622}); f588(c2_10566, t10599, listed({Value(0.036), Value(0.024), Value(0.015), Value(0.012)})); });
}
} else {
{
if (!(d_10612 == 2.0)) {
(void)({ Value t10600 = listed({listed({Value(((-0.2) + e_10613)), Value(0.022)}), listed({Value(((-0.12) + e_10613)), Value(0.02)}), listed({Value((((-0.02) + e_10613) - (0.02 * num(tall_10584)))), Value(0.013)})}); f588(c2_10566, t10600, listed({Value(0.019), Value(0.02), Value(0.012)})); });
}
if ((d_10612 == 0.0)) {
return undefined;
}
if (less(tall_10584, Value(0.98), 0)) {
{
Value k_10624 = tall_10584; Value a2_10625 = listed({add(({ const Value t10601[] = {Value(0.115), Value(0.06), k_10624}; call(G.mix_26, undefined, t10601, uint32_t(3)); }), Value(e_10613)), Value(({ Value t10603 = ({ const Value t10602[] = {Value(0.17), Value(0.3), k_10624}; call(G.mix_26, undefined, t10602, uint32_t(3)); }); (num(t10603) - (0.05 * num(eat_10579))); }))}); Value w_10626 = listed({add(({ const Value t10604[] = {Value(0.135), Value(0.1), k_10624}; call(G.mix_26, undefined, t10604, uint32_t(3)); }), Value(e_10613)), Value(({ Value t10606 = ({ const Value t10605[] = {Value(0.08), Value(0.235), k_10624}; call(G.mix_26, undefined, t10605, uint32_t(3)); }); (num(t10606) - (0.03 * num(eat_10579))); }))}); Value p_10627 = listed({add(({ const Value t10607[] = {Value(0.15), Value(0.118), k_10624}; call(G.mix_26, undefined, t10607, uint32_t(3)); }), Value(e_10613)), ({ const Value t10608[] = {Value(0.013), Value(0.2), k_10624}; call(G.mix_26, undefined, t10608, uint32_t(3)); })});
(void)({ Value t10609 = listed({a2_10625, w_10626, p_10627}); f588(c2_10566, t10609, listed({Value(0.034), Value(0.017), Value(0.012)})); });
}
} else {
(void)({ Value t10610 = listed({listed({Value((0.055 + e_10613)), Value(0.3)}), listed({Value((0.1 + e_10613)), Value(0.235)}), listed({Value((0.118 + e_10613)), Value(0.2)})}); f588(c2_10566, t10610, listed({Value(0.034), Value(0.017), Value(0.012)})); });
}
}
}
return undefined;
}
// function 26594
Value w718(const Call& c) { (void)c;   const Value x_11006 = c.fn->held_()[0]; const double w_11008 = num(c.fn->held_()[1]);  Value y_11009 = c[0]; 
return listed({listed({x_11006, y_11009}), listed({add(x_11006, Value(w_11008)), y_11009})});
}
// hop 27808
static Sleeper g819(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_11524 = c[0]; Value a2_11525 = c[1]; Value x_11526 = c[2]; Value t12797 = c[3]; if (t12797.undef()) t12797 = Value(0.0); Value up6_11527 = t12797; Value t12798 = c[4]; if (t12798.undef()) t12798 = Value(0.3); Value h4_11528 = t12798; 
Value x02_11529 = get(a2_11525, NM(0), SITE(8236)); Value u0_11530 = ({ const Value t12799 = get(a2_11525, NM(603), SITE(8237)); truthy(t12799) ? t12799 : Value(0.0); }); double T4_11531 = ((0.3 + (0.28 * std::sqrt(num(h4_11528)))) + (0.09 * std::fabs((num(x_11526) - num(x02_11529)))));
if ((std::fabs((num(x_11526) - num(x02_11529))) > 0.05)) {
(void)({ const double t12800 = (less(x_11526, x02_11529, 0) ? (-1.0) : 1.0); set(a2_11525, NM(85), Value(t12800), SITE(8238)); t12800; });
}
(void)({ const Value t12801 = a2_11525; invoke(t12801, NM(497), SITE(8239), nullptr, uint32_t(0)); });
(void)({ const double t12802 = 0.0; set(a2_11525, NM(727), Value(t12802), SITE(8240)); t12802; });
double t_11532 = 0.0;
while ((t_11532 < T4_11531)) {
{
(void)(t_11532 = Jmin(T4_11531, num(({ double t12803 = t_11532; add(Value(t12803), (co_await Rest{undefined})); }))));
double u_11533 = (t_11532 / T4_11531); double v_11534 = ({ double t12805 = ({ double t12804 = (num(up6_11527) - num(u0_11530)); (t12804 + ((4.0 * num(h4_11528)) * (1.0 - (2.0 * u_11533)))); }); (t12805 / Jmax(0.5, (std::fabs((num(x_11526) - num(x02_11529))) + 0.3))); });
(void)({ const Value t12806 = add(x02_11529, Value(((num(x_11526) - num(x02_11529)) * u_11533))); set(a2_11525, NM(0), t12806, SITE(8241)); t12806; });
(void)({ const double t12808 = Jmax(0.0, num(({ Value t12807 = add(u0_11530, Value(((num(up6_11527) - num(u0_11530)) * u_11533))); add(t12807, Value((((4.0 * num(h4_11528)) * u_11533) * (1.0 - u_11533)))); }))); set(a2_11525, NM(603), Value(t12808), SITE(8242)); t12808; });
(void)({ const double t12809 = Jmax(0.01, u_11533); set(a2_11525, NM(465), Value(t12809), SITE(8243)); t12809; });
(void)({ const double t12810 = (Jmax((-0.6), Jmin(0.6, (std::atan(v_11534) * 0.6))) * num(get(a2_11525, NM(85), SITE(8244)))); set(a2_11525, NM(143), Value(t12810), SITE(8245)); t12810; });
}
}
(void)({ const Value t12811 = up6_11527; set(a2_11525, NM(603), t12811, SITE(8246)); t12811; });
(void)({ const Value t12812 = ({ 0.0; undefined; }); set(a2_11525, NM(465), t12812, SITE(8247)); t12812; });
(void)({ const double t12813 = 0.0; set(a2_11525, NM(143), Value(t12813), SITE(8248)); t12813; });
co_return undefined;
}
Value w819(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g819(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28288
Value w873(const Call& c) { (void)c;   const Value L2_11658 = c.fn->held_()[0];  Value a2_11663 = c[0]; Value i_11664 = c[1]; 
return ({ const Value t13693 = element(element(L2_11658, i_11664), 0.0); set(a2_11663, NM(10), t13693, SITE(8705)); t13693; });
}
// function 28658
Value w930(const Call& c) { (void)c;     Value a2_11779 = c[0]; 
return ({ const Value t14450 = TX(813); set(a2_11779, NM(10), t14450, SITE(9238)); t14450; });
}
// function 29079
static Sleeper g1007(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11936 = c[0]; 
Value l_11937 = ({ const Value t15424 = ({ const Value t15420 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t15421[] = {Value(0.0), ({ const Value t15422 = S37_11936; ({ const Value t15423[] = {Value(2.0), Value(3.0)}; invoke(t15422, NM(887), SITE(9894), t15423, uint32_t(2)); }); })}; invoke(t15420, NM(187), SITE(9895), t15421, uint32_t(2)); }); }); ({ const Value t15425[] = {Value(function(w1008, "", 0, {S37_11936}, 2))}; invoke(t15424, NM(41), SITE(9896), t15425, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15426 = S37_11936; ({ Arr* t15427 = array(1); spread(t15427, ({ const Value t15428 = l_11937; ({ const Value t15429[] = {Value(function(w1009, "", 2, {S37_11936}, 2))}; invoke(t15428, NM(41), SITE(9897), t15429, uint32_t(1)); }); })); const Value t15427r = invoke(t15426, NM(232), SITE(9898), t15427->a, uint32_t(t15427->n)); keep(t15427); t15427r; }); })});
(void)({ const double t15430 = (-1.0); set(element(l_11937, 0.0), NM(85), Value(t15430), SITE(9899)); t15430; });
(void)({ const Value t15431 = S37_11936; ({ const Value t15432[] = {TX(1036), Value((-21.0)), element(l_11937, 0.0), Value(0.7)}; invoke(t15431, NM(870), SITE(9900), t15432, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t15433 = S37_11936; ({ Arr* t15434 = array(1); spread(t15434, ({ const Value t15435 = l_11937; ({ const Value t15436[] = {Value(function(w1010, "", 2, {S37_11936}, 2))}; invoke(t15435, NM(41), SITE(9901), t15436, uint32_t(1)); }); })); const Value t15434r = invoke(t15433, NM(232), SITE(9902), t15434->a, uint32_t(t15434->n)); keep(t15434); t15434r; }); })});
(void)({ const Value t15437 = S37_11936; ({ const Value t15438[] = {TX(1015), Value((-23.0)), element(l_11937, 0.0), Value(0.5)}; invoke(t15437, NM(870), SITE(9903), t15438, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t15439 = S37_11936; ({ Arr* t15440 = array(1); spread(t15440, ({ const Value t15441 = l_11937; ({ const Value t15442[] = {Value(function(w1011, "", 1, {}, 2))}; invoke(t15441, NM(41), SITE(9904), t15442, uint32_t(1)); }); })); const Value t15440r = invoke(t15439, NM(232), SITE(9905), t15440->a, uint32_t(t15440->n)); keep(t15440); t15440r; }); })});
co_return undefined;
}
Value w1007(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1007(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30094
Value w1120(const Call& c) { (void)c;     Value b_12204 = c[0]; 
return ({ const Value t17607 = TX(1132); set(b_12204, NM(914), t17607, SITE(11380)); t17607; });
}
// function 30745
Value w1204(const Call& c) { (void)c;   const Value p_12393 = c.fn->held_()[0];  Value a2_12394 = c[0]; Value i_12395 = c[1]; 
return ({ const Value t18880 = a2_12394; ({ const Value t18881[] = {p_12393, Value((3.6 + (num(i_12395) * 0.15))), made(SHAPE(171), {Value(1.0)})}; invoke(t18880, NM(890), SITE(12206), t18881, uint32_t(3)); }); });
}
// function 30748
Value w1206(const Call& c) { (void)c;     Value a2_12397 = c[0]; 
return ({ const Value t18884 = a2_12397; ({ const Value t18885[] = {Value((-1.0))}; invoke(t18884, NM(892), SITE(12208), t18885, uint32_t(1)); }); });
}
// function 31476
Value w1289(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_12650 = c.fn->held_()[0];  Value a2_12652 = c[0]; Value i_12653 = c[1]; 
return ({ const Value t20532 = a2_12652; ({ const Value t20533[] = {Value(({ double t20534 = (num(get(S37_12650, NM(0), SITE(13265))) - 1.5); (t20534 + (num(i_12653) * 1.5)); })), get(S37_12650, NM(74), SITE(13266)), G.slow_932}; invoke(t20532, NM(886), SITE(13267), t20533, uint32_t(3)); }); });
}
// function 33224
static Sleeper g1363(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12900 = c[0]; 
Value g_12901 = ({ const Value t22035 = S37_12900; ({ const Value t22036[] = {TX(652), TX(35)}; invoke(t22035, NM(888), SITE(14257), t22036, uint32_t(2)); }); }); Value l_12902 = ({ const Value t22037[] = {S37_12900, listed({TX(653), TX(867), TX(16), TX(699), TX(893)}), Value(4.0)}; call(G.group4_949, undefined, t22037, uint32_t(3)); });
(void)({ const Value t22038 = TX(915); set(g_12901, NM(10), t22038, SITE(14258)); t22038; });
(void)({ const Value t22039 = l_12902; ({ const Value t22040[] = {Value(function(w1364, "", 1, {}, 2))}; invoke(t22039, NM(12), SITE(14259), t22040, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22041 = S37_12900; ({ Arr* t22042 = array(2); t22042->push(({ const Value t22043 = g_12901; ({ const Value t22044[] = {add(get(S37_12900, NM(0), SITE(14260)), Value(2.4)), get(S37_12900, NM(74), SITE(14261))}; invoke(t22043, NM(886), SITE(14262), t22044, uint32_t(2)); }); })); spread(t22042, ({ const Value t22045 = l_12902; ({ const Value t22046[] = {Value(function(w1365, "", 2, {S37_12900}, 2))}; invoke(t22045, NM(41), SITE(14263), t22046, uint32_t(1)); }); })); const Value t22042r = invoke(t22041, NM(232), SITE(14264), t22042->a, uint32_t(t22042->n)); keep(t22042); t22042r; }); })});
(void)({ const double t22047 = (-1.0); set(g_12901, NM(85), Value(t22047), SITE(14265)); t22047; });
(void)(co_await Each{({ const Value t22048 = S37_12900; ({ Arr* t22049 = array(2); t22049->push(({ const Value t22050 = g_12901; ({ const Value t22051[] = {TX(771), Value(3.0)}; invoke(t22050, NM(890), SITE(14266), t22051, uint32_t(2)); }); })); spread(t22049, ({ const Value t22052 = l_12902; ({ const Value t22053[] = {Value(function(w1366, "", 1, {}, 2))}; invoke(t22052, NM(41), SITE(14267), t22053, uint32_t(1)); }); })); const Value t22049r = invoke(t22048, NM(232), SITE(14268), t22049->a, uint32_t(t22049->n)); keep(t22049); t22049r; }); })});
(void)(co_await Each{({ const Value t22054 = S37_12900; ({ Arr* t22055 = array(2); t22055->push(({ const Value t22056 = g_12901; ({ const Value t22057[] = {TX(45), Value(7.0)}; invoke(t22056, NM(890), SITE(14269), t22057, uint32_t(2)); }); })); spread(t22055, ({ const Value t22058 = l_12902; ({ const Value t22059[] = {Value(function(w1367, "", 2, {}, 2))}; invoke(t22058, NM(41), SITE(14270), t22059, uint32_t(1)); }); })); const Value t22055r = invoke(t22054, NM(232), SITE(14271), t22055->a, uint32_t(t22055->n)); keep(t22055); t22055r; }); })});
(void)(co_await Each{({ const Value t22060 = S37_12900; ({ Arr* t22061 = array(2); t22061->push(({ const Value t22062 = g_12901; ({ const Value t22063[] = {TX(452), Value(3.0)}; invoke(t22062, NM(890), SITE(14272), t22063, uint32_t(2)); }); })); spread(t22061, ({ const Value t22064 = l_12902; ({ const Value t22065[] = {Value(function(w1368, "", 1, {S37_12900}, 2))}; invoke(t22064, NM(41), SITE(14273), t22065, uint32_t(1)); }); })); const Value t22061r = invoke(t22060, NM(232), SITE(14274), t22061->a, uint32_t(t22061->n)); keep(t22061); t22061r; }); })});
(void)(co_await Each{({ const Value t22066 = S37_12900; ({ Arr* t22067 = array(2); t22067->push(({ const Value t22068 = g_12901; ({ const Value t22069[] = {Value(1.0)}; invoke(t22068, NM(892), SITE(14275), t22069, uint32_t(1)); }); })); spread(t22067, ({ const Value t22070 = l_12902; ({ const Value t22071[] = {Value(function(w1369, "", 1, {}, 2))}; invoke(t22070, NM(41), SITE(14276), t22071, uint32_t(1)); }); })); const Value t22067r = invoke(t22066, NM(232), SITE(14277), t22067->a, uint32_t(t22067->n)); keep(t22067); t22067r; }); })});
co_return undefined;
}
Value w1363(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1363(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35998
Value w1431(const Call& c) { (void)c;   const double W6_13273 = num(c.fn->held_()[0]); const Value c2_13187 = c.fn->held_()[1]; const Value q2_13193 = c.fn->held_()[2];   
(void)({ const double t23017 = W6_13273; set(c2_13187, NM(135), Value(t23017), SITE(15060)); t23017; });
(void)({ const Value t23018 = c2_13187; ({ const Value t23019[] = {get(q2_13193, NM(169), SITE(15061))}; invoke(t23018, NM(136), SITE(15062), t23019, uint32_t(1)); }); });
return undefined;
}
// function 36081
Value w1436(const Call& c) { (void)c;   const Value C3_13196 = c.fn->held_()[0]; const Value c2_13187 = c.fn->held_()[1]; const Value q2_13193 = c.fn->held_()[2]; const Value o_13192 = c.fn->held_()[3];   
(void)({ const Value t23068 = get(C3_13196, NM(240), SITE(15123)); set(c2_13187, NM(131), t23068, SITE(15124)); t23068; });
(void)f1427((truthy(get(q2_13193, NM(313), SITE(15125))) ? 0.05 : 0.12), q2_13193, o_13192, c2_13187);
return undefined;
}
// board2 36493
Value f1442(Value K_13317, double X_13318, Value g_13319) { Globals& G = *now_; 
const Value t23241 = K_13317; needObject(t23241); Value c2_13320 = get(t23241, NM(99), SITE(15356)); Value css11_13321 = get(t23241, NM(188), SITE(15357)); Value mixc12_13322 = get(t23241, NM(189), SITE(15358)); Value L2_13323 = get(t23241, NM(190), SITE(15359)); Value f3_13324 = get(t23241, NM(154), SITE(15360)); Value dz_13325 = get(t23241, NM(249), SITE(15361)); Value WHITE30_13326 = get(t23241, NM(992), SITE(15362)); Value BLACK22_13327 = get(t23241, NM(993), SITE(15363)); Value land_13328 = get(t23241, NM(62), SITE(15364)); Value world_13329 = get(t23241, NM(90), SITE(15365)); double z_13330 = 36.9; double m3_13331 = (num(f3_13324) / num(add(Value(z_13330), dz_13325))); Value x_13332 = ({ const Value t23242 = K_13317; ({ const Value t23243[] = {Value(X_13318), Value(z_13330)}; invoke(t23242, NM(260), SITE(15366), t23243, uint32_t(2)); }); }); Value y_13333 = ({ const Value t23244 = K_13317; ({ const Value t23245[] = {({ const Value t23246 = world_13329; ({ const Value t23247[] = {Value(X_13318)}; invoke(t23246, NM(338), SITE(15367), t23247, uint32_t(1)); }); }), Value(z_13330)}; invoke(t23244, NM(261), SITE(15368), t23245, uint32_t(2)); }); }); double up6_13334 = (2.5 * m3_13331); double R3_13335 = 12.5; double lit6_13336 = (0.5 + (0.5 * (1.0 - num(get(L2_13323, NM(292), SITE(15369)))))); bool usa_13337 = equal(({ Value t23249; t23249 = ({ const Value t23250 = get(get(world_13329, NM(62), SITE(15370)), NM(555), SITE(15371)); if (t23250.none()) goto L23248; get(t23250, NM(556), SITE(15372)); }); L23248: t23249; }), TX(1334));
if ((less(x_13332, Value((num(get(get(K_13317, NM(204), SITE(15373)), NM(0), SITE(15374))) - 30.0)), 0) || less(x_13332, add(get(K_13317, NM(264), SITE(15375)), Value(30.0)), 1))) {
return undefined;
}
(void)({ land_13328; undefined; });
(void)({ const Value t23252 = ({ const Value t23251[] = {get(L2_13323, NM(195), SITE(15376)), Value(0.9)}; call(css11_13321, undefined, t23251, uint32_t(2)); }); set(c2_13320, NM(131), t23252, SITE(15377)); t23252; });
(void)({ const double t23253 = 1.2; set(c2_13320, NM(135), Value(t23253), SITE(15378)); t23253; });
(void)({ const Value t23254 = c2_13320; invoke(t23254, NM(132), SITE(15379), nullptr, uint32_t(0)); });
(void)({ const Value t23255 = c2_13320; ({ const Value t23256[] = {x_13332, y_13333}; invoke(t23255, NM(139), SITE(15380), t23256, uint32_t(2)); }); });
(void)({ const Value t23257 = c2_13320; ({ const Value t23258[] = {x_13332, Value(((num(y_13333) - up6_13334) + (R3_13335 * 0.6)))}; invoke(t23257, NM(138), SITE(15381), t23258, uint32_t(2)); }); });
(void)({ const Value t23259 = c2_13320; invoke(t23259, NM(136), SITE(15382), nullptr, uint32_t(0)); });
(void)({ const Value t23260 = c2_13320; invoke(t23260, NM(132), SITE(15383), nullptr, uint32_t(0)); });
if (usa_13337) {
{
(void)({ const Value t23261 = c2_13320; ({ const Value t23262[] = {x_13332, Value(((num(y_13333) - up6_13334) - R3_13335))}; invoke(t23261, NM(139), SITE(15384), t23262, uint32_t(2)); }); });
(void)({ const Value t23263 = c2_13320; ({ const Value t23264[] = {add(x_13332, Value(R3_13335)), Value((num(y_13333) - up6_13334))}; invoke(t23263, NM(138), SITE(15385), t23264, uint32_t(2)); }); });
(void)({ const Value t23265 = c2_13320; ({ const Value t23266[] = {x_13332, Value(((num(y_13333) - up6_13334) + R3_13335))}; invoke(t23265, NM(138), SITE(15386), t23266, uint32_t(2)); }); });
(void)({ const Value t23267 = c2_13320; ({ const Value t23268[] = {Value((num(x_13332) - R3_13335)), Value((num(y_13333) - up6_13334))}; invoke(t23267, NM(138), SITE(15387), t23268, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t23269 = c2_13320; ({ const Value t23270[] = {x_13332, Value(((num(y_13333) - up6_13334) - (R3_13335 * 1.05)))}; invoke(t23269, NM(139), SITE(15388), t23270, uint32_t(2)); }); });
(void)({ const Value t23271 = c2_13320; ({ const Value t23272[] = {add(x_13332, Value((R3_13335 * 1.1))), Value(((num(y_13333) - up6_13334) + (R3_13335 * 0.8)))}; invoke(t23271, NM(138), SITE(15389), t23272, uint32_t(2)); }); });
(void)({ const Value t23273 = c2_13320; ({ const Value t23274[] = {Value((num(x_13332) - (R3_13335 * 1.1))), Value(((num(y_13333) - up6_13334) + (R3_13335 * 0.8)))}; invoke(t23273, NM(138), SITE(15390), t23274, uint32_t(2)); }); });
}
}
(void)({ const Value t23275 = c2_13320; invoke(t23275, NM(137), SITE(15391), nullptr, uint32_t(0)); });
(void)({ const Value t23278 = ({ const Value t23276[] = {({ const Value t23277[] = {get(L2_13323, NM(62), SITE(15392)), (usa_13337 ? listed({Value(240.0), Value(190.0), Value(40.0)}) : WHITE30_13326), Value((0.85 * lit6_13336))}; call(mixc12_13322, undefined, t23277, uint32_t(3)); })}; call(css11_13321, undefined, t23276, uint32_t(1)); }); set(c2_13320, NM(49), t23278, SITE(15393)); t23278; });
(void)({ const Value t23279 = c2_13320; invoke(t23279, NM(134), SITE(15394), nullptr, uint32_t(0)); });
(void)({ const Value t23280 = TX(70); set(c2_13320, NM(129), t23280, SITE(15395)); t23280; });
(void)({ const Value t23283 = (usa_13337 ? TX(320) : ({ const Value t23281[] = {({ const Value t23282[] = {get(L2_13323, NM(62), SITE(15396)), listed({Value(206.0), Value(40.0), Value(36.0)}), Value(lit6_13336)}; call(mixc12_13322, undefined, t23282, uint32_t(3)); })}; call(css11_13321, undefined, t23281, uint32_t(1)); })); set(c2_13320, NM(131), t23283, SITE(15397)); t23283; });
(void)({ const double t23284 = (usa_13337 ? 1.2 : 2.4); set(c2_13320, NM(135), Value(t23284), SITE(15398)); t23284; });
(void)({ const Value t23285 = c2_13320; invoke(t23285, NM(136), SITE(15399), nullptr, uint32_t(0)); });
Value B8_13338 = ({ const Value t23290 = ({ Value t23287; t23287 = ({ const Value t23288 = get(get(get(K_13317, NM(90), SITE(15400)), NM(62), SITE(15401)), NM(985), SITE(15402)); if (t23288.none()) goto L23286; element(t23288, get(g_13319, NM(107), SITE(15403))); }); L23286: t23287; }); truthy(t23290) ? t23290 : ({ Value t23289 = G.BEASTS_772; element(t23289, get(g_13319, NM(107), SITE(15404))); }); });
if (!truthy(B8_13338)) {
return undefined;
}
Value dark4_13339 = TX(320); Value tall_13340 = ({ const Value t23291 = get(B8_13338, NM(969), SITE(15405)); truthy(t23291) ? t23291 : get(B8_13338, NM(401), SITE(15406)); }); double k_13341 = (({ double t23292 = (10.5 / num(tall_13340)); Jmin(t23292, (14.0 / (truthy(get(B8_13338, NM(263), SITE(15409))) ? (num(get(B8_13338, NM(263), SITE(15407))) * 2.0) : (num(get(B8_13338, NM(401), SITE(15408))) * 1.9)))); }) * (usa_13337 ? 1.05 : 0.82)); double yy_13342 = ({ double t23293 = (num(y_13333) - up6_13334); (t23293 + (usa_13337 ? ((num(tall_13340) * k_13341) / 2.0) : (R3_13335 * 0.56))); });
(void)({ const Value t23294 = c2_13320; invoke(t23294, NM(54), SITE(15410), nullptr, uint32_t(0)); });
if (truthy(get(B8_13338, NM(271), SITE(15411)))) {
(void)({ const Value t23295 = B8_13338; ({ const Value t23296[] = {c2_13320, x_13332, Value(yy_13342), Value(k_13341), made(SHAPE(274), {Value(1.0), Value(0.0), Value(function(w1443, "tone", 0, {dark4_13339}, 2)), dark4_13339, Value(0.3), listed({Value(23.0), Value(25.0), Value(28.0)})})}; invoke(t23295, NM(271), SITE(15412), t23296, uint32_t(5)); }); });
} else {
(void)({ Value t23298; t23298 = ({ const Value t23299 = K_13317; const Value t23300 = get(t23299, NM(353), SITE(15413)); if (t23300.none()) goto L23297; ({ const Value t23301[] = {get(g_13319, NM(107), SITE(15414)), x_13332, Value(yy_13342), Value(k_13341), dark4_13339}; call(t23300, t23299, t23301, uint32_t(5)); }); }); L23297: t23298; });
}
(void)({ const Value t23302 = c2_13320; invoke(t23302, NM(61), SITE(15415), nullptr, uint32_t(0)); });
return undefined;
}
// lean 36642
Value f1444(Value folds3_13343, Value axles_13344, double W6_13345, double H5_13346, double s2_13347, double x02_13348, Value high4_13349) { Globals& G = *now_; 
Value E2_13350 = ({ const Value t23303[] = {Value((W6_13345 * H5_13346))}; construct(global(NM(485), SITE(15416)), t23303, uint32_t(1)); });
if (!truthy(({ Value t23305; t23305 = ({ const Value t23306 = folds3_13343; if (t23306.none()) goto L23304; lengthOf(t23306, SITE(15417)); }); L23304: t23305; }))) {
return E2_13350;
}
Value all6_13351 = ({ const Value t23309 = ({ const Value t23307 = folds3_13343; ({ const Value t23308[] = {Value(function(w1445, "", 1, {}, 2))}; invoke(t23307, NM(447), SITE(15418), t23308, uint32_t(1)); }); }); ({ const Value t23310[] = {Value(function(w1447, "", 2, {}, 2))}; invoke(t23309, NM(21), SITE(15419), t23310, uint32_t(1)); }); }); Value one7_13352 = Value(array());
for (Walk t23311(all6_13351); t23311.next();) { Value f3_13357 = t23311.now();
{
const Value t23312 = listOf(element(get(f3_13357, NM(190), SITE(15420)), 0.0)); Value x_13358 = element(t23312, 0.0); Value y_13359 = element(t23312, 1.0); Value g_13360 = ({ const Value t23313 = one7_13352; ({ const Value t23314[] = {Value(function(w1448, "", 1, {f3_13357, x_13358, y_13359}, 2))}; invoke(t23313, NM(326), SITE(15421), t23314, uint32_t(1)); }); });
if (truthy(g_13360)) {
{
(void)({ const Value t23318 = ({ Arr* t23315 = array(2); spread(t23315, ({ const Value t23316 = get(g_13360, NM(190), SITE(15422)); ({ const Value t23317[] = {Value(function(w1449, "", 1, {x_13358}, 2))}; invoke(t23316, NM(4), SITE(15423), t23317, uint32_t(1)); }); })); spread(t23315, get(f3_13357, NM(190), SITE(15424))); Value{t23315}; }); set(g_13360, NM(190), t23318, SITE(15425)); t23318; });
(void)({ const double t23320 = (num(({ Value t23319 = get(g_13360, NM(107), SITE(15426)); add(t23319, get(f3_13357, NM(107), SITE(15427))); })) / 2.0); set(g_13360, NM(107), Value(t23320), SITE(15428)); t23320; });
}
} else {
(void)({ const Value t23321 = one7_13352; ({ const Value t23322[] = {({ Obj* t23323 = object(1); copyInto(t23323, f3_13357); Value{t23323}; })}; invoke(t23321, NM(5), SITE(15429), t23322, uint32_t(1)); }); });
}
}
}
for (Walk t23324(one7_13352); t23324.next();) { const Value t23325 = t23324.now(); needObject(t23325); Value L2_13363 = get(t23325, NM(190), SITE(15430)); Value k_13364 = get(t23325, NM(107), SITE(15431)); Value arch3_13365 = get(t23325, NM(994), SITE(15432));
{
if (less(lengthOf(L2_13363, SITE(15433)), Value(2.0), 0)) {
continue;
}
Value xs_13366 = ({ const Value t23326 = L2_13363; ({ const Value t23327[] = {Value(function(w1450, "", 1, {}, 2))}; invoke(t23326, NM(41), SITE(15434), t23327, uint32_t(1)); }); }); double lo_13367 = num(({ const Value t23328 = global(NM(39), SITE(15435)); ({ Arr* t23329 = array(1); spread(t23329, xs_13366); const Value t23329r = invoke(t23328, NM(251), SITE(15436), t23329->a, uint32_t(t23329->n)); keep(t23329); t23329r; }); })); double hi_13368 = num(({ const Value t23330 = global(NM(39), SITE(15437)); ({ Arr* t23331 = array(1); spread(t23331, xs_13366); const Value t23331r = invoke(t23330, NM(252), SITE(15438), t23331->a, uint32_t(t23331->n)); keep(t23331); t23331r; }); })); double fade_13369 = ({ const double t23332 = Jmin(16.0, ((hi_13368 - lo_13367) * 0.3)); truthy(t23332) ? t23332 : 1.0; }); Value best2_13370 = ({ const Value t23334 = ({ const Value t23333[] = {Value((W6_13345 * H5_13346))}; construct(global(NM(485), SITE(15439)), t23333, uint32_t(1)); }); ({ const Value t23335[] = {Value(0.0)}; invoke(t23334, NM(134), SITE(15440), t23335, uint32_t(1)); }); }); Value D9_13371 = ({ const Value t23337 = ({ const Value t23336[] = {Value((W6_13345 * H5_13346))}; construct(global(NM(485), SITE(15441)), t23336, uint32_t(1)); }); ({ const Value t23338[] = {Value(1000000000.0)}; invoke(t23337, NM(134), SITE(15442), t23338, uint32_t(1)); }); });
{ double n3_13373 = 1.0;
for (; ({ double t23340 = n3_13373; less(Value(t23340), lengthOf(L2_13363, SITE(15443)), 0); }); (n3_13373 = (n3_13373 + 1.0))) {
{
const Value t23341 = listOf(element(L2_13363, (n3_13373 - 1.0))); Value a2_13374 = element(t23341, 0.0); Value b_13375 = element(t23341, 1.0); const Value t23342 = listOf(element(L2_13363, n3_13373)); Value c2_13376 = element(t23342, 0.0); Value d_13377 = element(t23342, 1.0);
if (({ Value t23343 = a2_13374; less(t23343, c2_13376, 1); })) {
(void)({ const Value t23344 = listed({c2_13376, d_13377, a2_13374, b_13375}); const Value t23345 = listOf(t23344); a2_13374 = element(t23345, 0.0); b_13375 = element(t23345, 1.0); c2_13376 = element(t23345, 2.0); d_13377 = element(t23345, 3.0); t23344; });
}
double w_13378 = ({ Value t23346 = c2_13376; (num(t23346) - num(a2_13374)); });
if ((w_13378 < 0.02)) {
continue;
}
double cos9_13379 = (w_13378 / Jhypot(w_13378, ({ Value t23347 = d_13377; (num(t23347) - num(b_13375)); })));
if ((cos9_13379 < 0.3)) {
continue;
}
{ double X_13380 = Jmax(0.0, std::ceil(((num(a2_13374) - x02_13348) * s2_13347)));
for (; ({ double t23349 = X_13380; (t23349 <= Jmin((W6_13345 - 1.0), std::floor(((num(c2_13376) - x02_13348) * s2_13347)))); }); (X_13380 = (X_13380 + 1.0))) {
{
double x_13381 = (x02_13348 + (X_13380 / s2_13347)); Value y_13382 = ({ Value t23352 = b_13375; add(t23352, Value((({ double t23351 = ({ Value t23350 = d_13377; (num(t23350) - num(b_13375)); }); (t23351 * (x_13381 - num(a2_13374))); }) / w_13378))); });
double K_13383 = ({ double t23358 = ({ double t23356 = ({ double t23354 = (num(k_13364) * G.HOW2_1037); (t23354 * num(({ const Value t23353[] = {Value(((cos9_13379 - 0.3) / 0.5))}; call(G.soft_1039, undefined, t23353, uint32_t(1)); }))); }); (t23356 * num(({ const Value t23355[] = {Value(((x_13381 - lo_13367) / fade_13369))}; call(G.soft_1039, undefined, t23355, uint32_t(1)); }))); }); (t23358 * num(({ const Value t23357[] = {Value(((hi_13368 - x_13381) / fade_13369))}; call(G.soft_1039, undefined, t23357, uint32_t(1)); }))); });
if (truthy(arch3_13365)) {
for (Walk t23359(axles_13344); t23359.next();) { const Value t23360 = listOf(t23359.now()); Value wx_13386 = element(t23360, 0.0); Value r_13387 = element(t23360, 2.0);
{
double q2_13388 = (std::fabs((x_13381 - num(wx_13386))) / num(r_13387));
if ((q2_13388 < 1.25)) {
(void)(K_13383 = ({ double t23362 = K_13383; (t23362 * (1.0 - (2.0 * num(({ const Value t23361[] = {Value(((1.25 - q2_13388) / 0.25))}; call(G.soft_1039, undefined, t23361, uint32_t(1)); }))))); }));
}
}
}
}
double y02_13384 = Jmax(0.0, std::floor((((num(high4_13349) - num(y_13382)) - 30.0) * s2_13347))); double y12_13385 = Jmin((H5_13346 - 1.0), std::ceil((((num(high4_13349) - num(y_13382)) + 30.0) * s2_13347)));
{ double Y_13389 = y02_13384;
for (; (Y_13389 <= y12_13385); (Y_13389 = (Y_13389 + 1.0))) {
{
double e_13390 = (((num(high4_13349) - (Y_13389 / s2_13347)) - num(y_13382)) * cos9_13379); double m3_13391 = std::fabs(e_13390); double at11_13392 = ({ double t23364 = (Y_13389 * W6_13345); (t23364 + X_13380); });
if (less(Value(m3_13391), element(D9_13371, at11_13392), 0)) {
{
(void)({ const double t23365 = m3_13391; put(D9_13371, Value(at11_13392), Value(t23365)); t23365; });
(void)({ const double t23369 = ({ double t23368 = ({ double t23366 = (K_13383 * std::tanh((e_13390 / 0.55))); (t23366 * std::exp(((-m3_13391) / G.REACH2_1038))); }); (t23368 * num(({ const Value t23367[] = {Value(((30.0 - m3_13391) / 12.0))}; call(G.soft_1039, undefined, t23367, uint32_t(1)); }))); }); put(best2_13370, Value(at11_13392), Value(t23369)); t23369; });
}
}
}
} }
}
} }
}
} }
{ double n3_13393 = 0.0;
for (; ({ double t23371 = n3_13393; less(Value(t23371), lengthOf(E2_13350, SITE(15444)), 0); }); (n3_13393 = (n3_13393 + 1.0))) {
(void)({ const Value t23372 = E2_13350; const Value t23373 = Value(n3_13393); const Value t23374 = element(t23372, t23373); const Value t23375 = add(t23374, element(best2_13370, n3_13393)); put(t23372, t23373, t23375); t23375; });
} }
}
}
return E2_13350;
}
// pen7 41304
Value f1560(Value w_14324, Value al_14325, double u_14281, Value ctx_14255, Value base9_14283) { if (missing(al_14325)) al_14325 = Value(1.0); 
(void)({ const double t25251 = (num(w_14324) / u_14281); set(ctx_14255, NM(135), Value(t25251), SITE(16664)); t25251; });
(void)({ const double t25252 = (num(base9_14283) * num(al_14325)); set(ctx_14255, NM(151), Value(t25252), SITE(16665)); t25252; });
return undefined;
}
// hatOf 41341
Value f1569(Value P14_14272, Value tone3_14273, Value d_14262) { 
return (truthy(P14_14272) ? ({ const Value t25303[] = {({ const Value t25304 = get(d_14262, NM(115), SITE(16687)); truthy(t25304) ? t25304 : TX(1431); })}; call(tone3_14273, undefined, t25303, uint32_t(1)); }) : ({ const Value t25305 = get(d_14262, NM(115), SITE(16688)); truthy(t25305) ? t25305 : TX(1454); }));
}
// grad 41975
Value f1597(Value S37_14530, Value R3_14531, Value ctx_14255, Value tone3_14273) { 
Value g_14532 = ({ const Value t26136 = ctx_14255; ({ const Value t26137[] = {Value(0.0), R3_14531, Value(0.0), Value((-num(R3_14531)))}; invoke(t26136, NM(225), SITE(17335), t26137, uint32_t(4)); }); });
(void)({ const Value t26138 = S37_14530; ({ const Value t26139[] = {Value(function(w1598, "", 2, {g_14532, S37_14530, tone3_14273}, 2))}; invoke(t26138, NM(12), SITE(17336), t26139, uint32_t(1)); }); });
return g_14532;
}
// function 50225
Value w1882(const Call& c) { Globals& G = *now_; (void)c;     Value d_17436 = c[0]; 
return Value((num(d_17436) - ({ double t32193 = G.TAU30_1375; (t32193 * Jround((num(d_17436) / G.TAU30_1375))); })));
}
// r 51071
Value f1926(double n3_17796, Value world_17095, Box* i_17780) { Globals& G = *now_; 
return ({ const Value t33131[] = {get(world_17095, NM(72), SITE(21435)), Value((940.0 + n3_17796)), i_17780->v}; call(G.hash_29, undefined, t33131, uint32_t(3)); });
}
// body3 51227
Value f1934(double q2_17895, Value all6_17896, Box* c2_17093, Value l_17879, double tk_17892, Box* WX_17147, Value name_17880, double blur3_17827, Box* sunX_17131, Box* w_17098) { Globals& G = *now_; if (missing(all6_17896)) all6_17896 = Value(true); 
(void)({ const Value t33421 = c2_17093->v; invoke(t33421, NM(132), SITE(21635), nullptr, uint32_t(0)); });
{ double i_17897 = 0.0;
for (; ({ double t33423 = i_17897; less(Value(t33423), lengthOf(l_17879, SITE(21636)), 0); }); (void)(i_17897 = (i_17897 + 5.0))) {
{
Value T5_17898 = element(l_17879, (i_17897 + 3.0)); double e_17899 = (truthy(q2_17895) ? (tk_17892 * Jmin(2.4, (0.7 + (num(T5_17898) * 0.016)))) : 0.0); Value X_17900 = element(l_17879, (i_17897 + 1.0));
if (truthy(WX_17147->v)) {
(void)(G.BEND_1423 = ({ const Value t33424 = WX_17147->v; ({ const Value t33425[] = {X_17900, element(l_17879, (i_17897 + 4.0)), name_17880}; invoke(t33424, NM(411), SITE(21637), t33425, uint32_t(3)); }); }));
}
if (((q2_17895 == 2.0) && less(T5_17898, Value(11.0), 1))) {
{
(void)({ const Value t33426 = c2_17093->v; invoke(t33426, NM(132), SITE(21638), nullptr, uint32_t(0)); });
(void)({ const Value t33427[] = {c2_17093->v, element(l_17879, i_17897), Value((num(X_17900) - ({ double t33428 = (tk_17892 * Jmin(2.4, (0.7 + (num(T5_17898) * 0.016)))); (t33428 * num(f2097(X_17900, sunX_17131, w_17098))); }))), ({ Value t33429 = element(l_17879, (i_17897 + 2.0)); add(t33429, Value(((tk_17892 * Jmin(2.4, (0.7 + (num(T5_17898) * 0.016)))) * 0.45))); }), T5_17898, Value((1.0 + (blur3_17827 / ((num(T5_17898) * 0.5) + 4.0))))}; call(G.poly_1424, undefined, t33427, uint32_t(6)); });
(void)({ const Value t33430 = c2_17093->v; invoke(t33430, NM(134), SITE(21639), nullptr, uint32_t(0)); });
}
} else {
if (truthy(({ const bool t33432 = (q2_17895 < 2.0); !t33432 ? Value(t33432) : ({ const Value t33431 = all6_17896; truthy(t33431) ? t33431 : Value(less(T5_17898, Value(11.0), 2)); }); }))) {
(void)({ const Value t33433[] = {c2_17093->v, element(l_17879, i_17897), (truthy(e_17899) ? Value((num(X_17900) - (e_17899 * num(f2097(X_17900, sunX_17131, w_17098))))) : X_17900), (truthy(e_17899) ? add(element(l_17879, (i_17897 + 2.0)), Value((e_17899 * 0.45))) : element(l_17879, (i_17897 + 2.0))), T5_17898, Value((1.0 + (blur3_17827 / ((num(T5_17898) * 0.5) + 4.0))))}; call(G.poly_1424, undefined, t33433, uint32_t(6)); });
}
}
}
} }
return undefined;
}
// h5 51853
double f1974(double k2_18191, double gy_18173, Value M1_18174) { 
return (gy_18173 + ((num(element(M1_18174, 1.0)) - gy_18173) * k2_18191));
}
// picnic2 53036
Value f2058(double x_18766, Value y_18767, Value a2_18768, Box* c2_17093) { Globals& G = *now_; 
(void)({ Value t35925 = c2_17093->v; ({ const Value t35924 = ({ const Value t35923[] = {G.WHITE8_1386, a2_18768}; call(G.css_1312, undefined, t35923, uint32_t(2)); }); set(t35925, NM(131), t35924, SITE(23063)); t35924; }); });
(void)({ const double t35926 = 1.2; set(c2_17093->v, NM(135), Value(t35926), SITE(23064)); t35926; });
(void)({ const Value t35927 = c2_17093->v; invoke(t35927, NM(132), SITE(23065), nullptr, uint32_t(0)); });
(void)({ const Value t35928 = c2_17093->v; ({ const Value t35929[] = {Value((x_18766 - 4.0)), Value((num(y_18767) - 2.0))}; invoke(t35928, NM(139), SITE(23066), t35929, uint32_t(2)); }); });
(void)({ const Value t35930 = c2_17093->v; ({ const Value t35931[] = {Value((x_18766 + 4.0)), Value((num(y_18767) - 2.0))}; invoke(t35930, NM(138), SITE(23067), t35931, uint32_t(2)); }); });
(void)({ const Value t35932 = c2_17093->v; ({ const Value t35933[] = {Value((x_18766 - 6.0)), add(y_18767, Value(1.4))}; invoke(t35932, NM(139), SITE(23068), t35933, uint32_t(2)); }); });
(void)({ const Value t35934 = c2_17093->v; ({ const Value t35935[] = {Value((x_18766 + 6.0)), add(y_18767, Value(1.4))}; invoke(t35934, NM(138), SITE(23069), t35935, uint32_t(2)); }); });
(void)({ const Value t35936 = c2_17093->v; ({ const Value t35937[] = {Value((x_18766 - 2.4)), Value((num(y_18767) - 2.0))}; invoke(t35936, NM(139), SITE(23070), t35937, uint32_t(2)); }); });
(void)({ const Value t35938 = c2_17093->v; ({ const Value t35939[] = {Value((x_18766 - 4.4)), add(y_18767, Value(5.0))}; invoke(t35938, NM(138), SITE(23071), t35939, uint32_t(2)); }); });
(void)({ const Value t35940 = c2_17093->v; ({ const Value t35941[] = {Value((x_18766 + 2.4)), Value((num(y_18767) - 2.0))}; invoke(t35940, NM(139), SITE(23072), t35941, uint32_t(2)); }); });
(void)({ const Value t35942 = c2_17093->v; ({ const Value t35943[] = {Value((x_18766 + 4.4)), add(y_18767, Value(5.0))}; invoke(t35942, NM(138), SITE(23073), t35943, uint32_t(2)); }); });
(void)({ const Value t35944 = c2_17093->v; invoke(t35944, NM(136), SITE(23074), nullptr, uint32_t(0)); });
return undefined;
}
// toSun 49876
Value f2097(Value x_19074, Box* sunX_17131, Box* w_17098) { Globals& G = *now_; 
return ({ const Value t36684[] = {Value(({ double t36685 = (num(sunX_17131->v) - num(x_19074)); (t36685 / (num(w_17098->v) * 0.28)); })), Value((-1.0)), Value(1.0)}; call(G.clamp_25, undefined, t36684, uint32_t(3)); });
}
// get 49922
Value w2125(const Call& c) { (void)c;   const Value q2_19127 = c.fn->held_()[0]; const Value v2_19128 = c.fn->held_()[1];   
Value w2_19129 = ({ const Value t36754 = ({ const Value t36752 = ({ const Value t36750 = ({ const Value t36748 = get(construct(global(NM(1457), SITE(23542)), nullptr, uint32_t(0)), NM(1458), SITE(23543)); ({ const Value t36749[] = {TX(1718)}; invoke(t36748, NM(45), SITE(23544), t36749, uint32_t(1)); }); }); ({ const Value t36751[] = {Value(2.0), Value(4.0)}; invoke(t36750, NM(187), SITE(23545), t36751, uint32_t(2)); }); }); ({ const Value t36753[] = {Value(function(w2126, "", 1, {}, 2))}; invoke(t36752, NM(41), SITE(23546), t36753, uint32_t(1)); }); }); ({ const Value t36755[] = {TX(1719)}; invoke(t36754, NM(42), SITE(23547), t36755, uint32_t(1)); }); });
(void)({ Value t36759 = global(NM(1455), SITE(23549)); Value t36760 = add(add(q2_19127, TX(183)), w2_19129); ({ const Value t36758 = add(({ const Value t36757 = ({ Value t36756 = global(NM(1455), SITE(23548)); element(t36756, add(add(q2_19127, TX(183)), w2_19129)); }); truthy(t36757) ? t36757 : Value(0.0); }), Value(1.0)); put(t36759, t36760, t36758); t36758; }); });
return v2_19128;
}
// function 55313
Value w2237(const Call& c) { Globals& G = *now_; (void)c;   const Value looks_19741 = c.fn->held_()[0]; const double G14_19739 = num(c.fn->held_()[1]); const Value K_19731 = c.fn->held_()[2]; const Value f3_19734 = c.fn->held_()[3]; const Value dz_19735 = c.fn->held_()[4]; const Value sd_19738 = c.fn->held_()[5];  Value t_19747 = c[0]; Value j_19748 = c[1]; 
Value look7_19749 = element(looks_19741, j_19748); double g_19750 = Jround(((num(({ Value t37789 = get(t_19747, NM(81), SITE(24293)); add(t37789, get(t_19747, NM(82), SITE(24294))); })) / 2.0) / G14_19739)); double A3_19751 = (g_19750 * G14_19739);
if (truthy(({ const Value t37797 = ({ const Value t37794 = ({ const Value t37793 = ({ const Value t37792 = get(({ Value t37790 = get(K_19731, NM(344), SITE(24295)); element(t37790, get(K_19731, NM(345), SITE(24296))); }), NM(1470), SITE(24297)); truthy(t37792) ? t37792 : get(({ Value t37791 = get(K_19731, NM(344), SITE(24298)); element(t37791, get(K_19731, NM(347), SITE(24299))); }), NM(1470), SITE(24300)); }); truthy(t37793) ? t37793 : Value(less(Value(A3_19751), add(get(t_19747, NM(81), SITE(24301)), Value(90.0)), 2)); }); truthy(t37794) ? t37794 : Value(((A3_19751 + G14_19739) >= (num(get(t_19747, NM(82), SITE(24302))) - 110.0))); }); truthy(t37797) ? t37797 : Value(!truthy(({ const Value t37795 = K_19731; ({ const Value t37796[] = {Value((A3_19751 + (G14_19739 / 2.0))), Value(46.0)}; invoke(t37795, NM(269), SITE(24303), t37796, uint32_t(2)); }); }))); }))) {
return undefined;
}
Value kind3_19752 = ({ const Value t37798 = element(made(SHAPE(400), {TX(1736), TX(1737)}), look7_19749); truthy(t37798) ? t37798 : TX(1738); }); double zc_19753 = (equal(kind3_19752, TX(1737)) ? 74.0 : 92.0); double mc_19754 = (num(f3_19734) / num(add(Value(zc_19753), dz_19735))); Value S_2_19755 = made(SHAPE(401), {({ const Value t37799 = K_19731; ({ const Value t37800[] = {Value((A3_19751 + (equal(kind3_19752, TX(1737)) ? 22.0 : 8.0))), Value(zc_19753)}; invoke(t37799, NM(260), SITE(24304), t37800, uint32_t(2)); }); }), add(({ const Value t37801 = K_19731; ({ const Value t37802[] = {({ const Value t37803 = get(K_19731, NM(62), SITE(24305)); ({ const Value t37804[] = {Value((A3_19751 + 12.0)), Value(zc_19753)}; invoke(t37803, NM(6), SITE(24306), t37804, uint32_t(2)); }); }), Value(zc_19753)}; invoke(t37801, NM(261), SITE(24307), t37802, uint32_t(2)); }); }), Value(2.0)), Value(mc_19754), ({ const Value t37805[] = {K_19731}; call(G.near_332, undefined, t37805, uint32_t(1)); }), get(K_19731, NM(196), SITE(24308)), ({ const Value t37806 = K_19731; ({ const Value t37807[] = {get(K_19731, NM(336), SITE(24309))}; invoke(t37806, NM(188), SITE(24310), t37807, uint32_t(1)); }); }), Value(function(w2238, "r", 1, {sd_19738, Value(g_19750)}, 2)), Value(function(w2239, "lit", 0, {K_19731}, 2))});
if ((equal(kind3_19752, TX(1737)) ? (std::fabs((A3_19751 - num(get(K_19731, NM(81), SITE(24311))))) < 1100.0) : (({ Value t37808 = get(S_2_19755, NM(76), SITE(24312)); less(t37808, add(get(K_19731, NM(264), SITE(24313)), Value((40.0 * mc_19754))), 0); }) && ({ Value t37809 = get(S_2_19755, NM(76), SITE(24314)); less(t37809, Value((num(get(get(K_19731, NM(204), SITE(24315)), NM(0), SITE(24316))) - (170.0 * mc_19754))), 1); })))) {
(void)({ const Value t37811 = ({ const Value t37810 = element(G.sights3_1458, kind3_19752); truthy(t37810) ? t37810 : element(get(G.view2_427, NM(1326), SITE(24317)), kind3_19752); }); ({ const Value t37812[] = {K_19731, made(SHAPE(402), {Value(double(i32(g_19750) & i32(1023.0))), Value(zc_19753), Value(A3_19751)}), S_2_19755}; call(t37811, undefined, t37812, uint32_t(3)); }); });
}
return undefined;
}
// h4 58117
Value f2294(double n3_20127, Value sd_20121, double b_20122) { Globals& G = *now_; 
return ({ const Value t38497[] = {sd_20121, Value(1902.0), Value(((b_20122 * 40.0) + n3_20127))}; call(G.hash_29, undefined, t38497, uint32_t(3)); });
}
// hotel 58804
Value f2343(Value K_20520, Value P14_20521, Value W6_20522, Value H5_20523, Value k_20524, double s2_20525, Value name_20526) { Globals& G = *now_; if (missing(name_20526)) name_20526 = TX(26); 
Value q2_20528 = ({ Value t39248 = listed({listed({Value(206.0), Value(184.0), Value(148.0)}), listed({Value(150.0), Value(116.0), Value(82.0)}), listed({Value(186.0), Value(192.0), Value(198.0)}), listed({Value(92.0), Value(112.0), Value(128.0)}), listed({Value(214.0), Value(206.0), Value(192.0)}), listed({Value(172.0), Value(128.0), Value(108.0)}), listed({Value(122.0), Value(104.0), Value(92.0)})}); element(t39248, double(i32((num(f2344(1.0, s2_20525)) * 7.0)) | i32(0.0))); }); Value q22_20529 = ({ const Value t39249 = q2_20528; ({ const Value t39250[] = {Value(function(w2345, "", 1, {}, 2))}; invoke(t39249, NM(41), SITE(25202), t39250, uint32_t(1)); }); }); double C3_20530 = Jmod(s2_20525, 17.0); double low9_20531 = (-30.0);
if (equal(k_20524, Value(0.0))) {
{
(void)({ const Value t39251 = P14_20521; ({ const Value t39252[] = {listed({listed({Value(0.0), Value(low9_20531)}), listed({Value(0.0), Value((num(H5_20523) * 0.94))}), listed({Value((num(W6_20522) * 0.5)), H5_20523}), listed({W6_20522, Value((num(H5_20523) * 0.94))}), listed({W6_20522, Value(low9_20531)})}), q2_20528}; invoke(t39251, NM(203), SITE(25203), t39252, uint32_t(2)); }); });
(void)({ const Value t39253 = P14_20521; ({ const Value t39254[] = {listed({listed({Value((num(W6_20522) * 0.5)), H5_20523}), listed({W6_20522, Value((num(H5_20523) * 0.94))}), listed({W6_20522, Value(low9_20531)}), listed({Value((num(W6_20522) * 0.5)), Value(low9_20531)})}), Value(0.16)}; invoke(t39253, NM(210), SITE(25204), t39254, uint32_t(2)); }); });
(void)({ const Value t39255[] = {K_20520, P14_20521, Value(0.0), Value(0.0), W6_20522, Value((num(H5_20523) * 0.93))}; call(G.floors_1654, undefined, t39255, uint32_t(6)); });
(void)({ const Value t39256[] = {K_20520, P14_20521, Value(0.0), Value(0.0), W6_20522, Value((num(H5_20523) * 0.9)), Value(s2_20525)}; call(G.rooms_1655, undefined, t39256, uint32_t(7)); });
(void)({ const Value t39257[] = {K_20520, P14_20521, listed({listed({listed({Value(0.0), Value((num(H5_20523) * 0.94))}), listed({Value((num(W6_20522) * 0.5)), H5_20523}), listed({W6_20522, Value((num(H5_20523) * 0.94))})})}), Value(C3_20530)}; call(G.lightLine_1653, undefined, t39257, uint32_t(4)); });
if (truthy(name_20526)) {
(void)({ const Value t39258 = P14_20521; ({ const Value t39259[] = {name_20526, Value((num(W6_20522) * 0.5)), Value((num(H5_20523) * 0.86)), Value((num(W6_20522) * 0.085)), listed({Value(250.0), Value(236.0), Value(200.0)}), TX(34), Value((0.5 + (0.5 * num(get(get(K_20520, NM(190), SITE(25205)), NM(179), SITE(25206))))))}; invoke(t39258, NM(60), SITE(25207), t39259, uint32_t(7)); }); });
}
}
} else {
if (equal(k_20524, Value(1.0))) {
{
double n3_20537 = 3.0;
{ double e_20538 = 0.0;
for (; (e_20538 < n3_20537); (e_20538 = (e_20538 + 1.0))) {
{
double a2_20539 = ((num(W6_20522) * e_20538) / n3_20537); double h4_20540 = (num(H5_20523) * (0.8 + (0.1 * e_20538)));
(void)({ const Value t39261 = P14_20521; ({ const Value t39262[] = {Value(a2_20539), Value(low9_20531), Value(((num(W6_20522) / n3_20537) + 0.4)), Value((h4_20540 - low9_20531)), (truthy(double(i32(e_20538) & i32(1.0))) ? q22_20529 : q2_20528)}; invoke(t39261, NM(204), SITE(25208), t39262, uint32_t(5)); }); });
(void)({ const Value t39263[] = {K_20520, P14_20521, Value(a2_20539), Value(0.0), Value((num(W6_20522) / n3_20537)), Value(h4_20540)}; call(G.floors_1654, undefined, t39263, uint32_t(6)); });
(void)({ const Value t39264[] = {K_20520, P14_20521, Value(a2_20539), Value(0.0), Value((num(W6_20522) / n3_20537)), Value((h4_20540 - 4.0)), Value((s2_20525 + e_20538))}; call(G.rooms_1655, undefined, t39264, uint32_t(7)); });
(void)({ const Value t39265[] = {K_20520, P14_20521, listed({listed({listed({Value(a2_20539), Value(h4_20540)}), listed({Value((a2_20539 + (num(W6_20522) / n3_20537))), Value(h4_20540)})})}), Value(double(i32((s2_20525 + e_20538)) & i32(15.0)))}; call(G.lightLine_1653, undefined, t39265, uint32_t(4)); });
}
} }
(void)({ const Value t39266 = P14_20521; ({ const Value t39267[] = {Value((num(W6_20522) * 0.92)), Value(0.0), Value((num(W6_20522) * 0.08)), H5_20523, Value(0.2)}; invoke(t39266, NM(211), SITE(25209), t39267, uint32_t(5)); }); });
}
} else {
if (equal(k_20524, Value(2.0))) {
{
Value g_20541 = listed({Value(120.0), Value(104.0), Value(74.0)}); Value l_20542 = listed({listed({Value(0.0), Value(low9_20531)}), listed({Value(0.0), Value((num(H5_20523) * 0.9))})});
{ double e_20543 = 0.0;
for (; (e_20543 <= 10.0); (e_20543 = (e_20543 + 1.0))) {
(void)({ const Value t39269 = l_20542; ({ const Value t39270[] = {listed({Value(((num(W6_20522) * e_20543) / 10.0)), Value((num(H5_20523) * (0.9 + (0.1 * std::sin(((M_PI * e_20543) / 10.0))))))})}; invoke(t39269, NM(5), SITE(25210), t39270, uint32_t(1)); }); });
} }
(void)({ const Value t39271 = l_20542; ({ const Value t39272[] = {listed({W6_20522, Value(low9_20531)})}; invoke(t39271, NM(5), SITE(25211), t39272, uint32_t(1)); }); });
(void)({ const Value t39273 = P14_20521; ({ const Value t39274[] = {l_20542, (less(f2344(2.0, s2_20525), Value(0.5), 0) ? g_20541 : listed({Value(70.0), Value(92.0), Value(104.0)}))}; invoke(t39273, NM(203), SITE(25212), t39274, uint32_t(2)); }); });
(void)({ const Value t39275 = P14_20521; ({ const Value t39276[] = {listed({listed({Value((num(W6_20522) * 0.7)), Value((num(H5_20523) * 0.98))}), listed({W6_20522, Value((num(H5_20523) * 0.9))}), listed({W6_20522, Value(low9_20531)}), listed({Value((num(W6_20522) * 0.7)), Value(low9_20531)})}), Value(0.2)}; invoke(t39275, NM(210), SITE(25213), t39276, uint32_t(2)); }); });
(void)({ const Value t39277[] = {K_20520, P14_20521, Value(0.0), Value(0.0), W6_20522, Value((num(H5_20523) * 0.9))}; call(G.floors_1654, undefined, t39277, uint32_t(6)); });
(void)({ const Value t39278 = P14_20521; ({ const Value t39279[] = {({ const Value t39280 = listed({Value(0.2), Value(0.4), Value(0.6), Value(0.8)}); ({ const Value t39281[] = {Value(function(w2346, "", 1, {W6_20522, H5_20523}, 2))}; invoke(t39280, NM(41), SITE(25214), t39281, uint32_t(1)); }); }), listed({Value(214.0), Value(184.0), Value(120.0)}), Value(0.9)}; invoke(t39278, NM(205), SITE(25215), t39279, uint32_t(3)); }); });
(void)({ const Value t39282[] = {K_20520, P14_20521, Value(0.0), Value(0.0), W6_20522, Value((num(H5_20523) * 0.88)), Value(s2_20525)}; call(G.rooms_1655, undefined, t39282, uint32_t(7)); });
(void)({ const Value t39283[] = {K_20520, P14_20521, listed({({ const Value t39284 = l_20542; ({ const Value t39285[] = {Value(1.0), Value((-1.0))}; invoke(t39284, NM(187), SITE(25216), t39285, uint32_t(2)); }); })}), listed({Value(255.0), Value(206.0), Value(124.0)})}; call(G.lightLine_1653, undefined, t39283, uint32_t(4)); });
}
} else {
if (equal(k_20524, Value(3.0))) {
{
(void)({ const Value t39286 = P14_20521; ({ const Value t39287[] = {Value(0.0), Value(low9_20531), W6_20522, Value(((num(H5_20523) * 0.7) - low9_20531)), listed({Value(226.0), Value(218.0), Value(208.0)})}; invoke(t39286, NM(204), SITE(25217), t39287, uint32_t(5)); }); });
(void)({ const Value t39288[] = {K_20520, P14_20521, Value(0.0), Value(0.0), W6_20522, Value((num(H5_20523) * 0.7))}; call(G.floors_1654, undefined, t39288, uint32_t(6)); });
(void)({ const Value t39289[] = {K_20520, P14_20521, Value(0.0), Value(0.0), W6_20522, Value((num(H5_20523) * 0.66)), Value(s2_20525)}; call(G.rooms_1655, undefined, t39289, uint32_t(7)); });
for (Walk t39290(listed({listed({Value(0.02), Value(0.84), Value(0.16)}), listed({Value(0.3), Value(1.0), Value(0.14)}), listed({Value(0.58), Value(0.92), Value(0.14)}), listed({Value(0.84), Value(0.84), Value(0.15)})})); t39290.next();) { const Value t39291 = listOf(t39290.now()); Value u_20545 = element(t39291, 0.0); Value h4_20546 = element(t39291, 1.0); Value w_20547 = element(t39291, 2.0);
{
double a2_20548 = (num(W6_20522) * num(u_20545)); double w__20549 = (num(W6_20522) * num(w_20547)); Value t_20550 = ({ Value t39292 = listed({listed({Value(176.0), Value(70.0), Value(62.0)}), listed({Value(70.0), Value(104.0), Value(160.0)}), listed({Value(206.0), Value(160.0), Value(76.0)})}); element(t39292, Jmod(double(i32((s2_20525 + (num(u_20545) * 10.0))) | i32(0.0)), 3.0)); });
(void)({ const Value t39293 = P14_20521; ({ const Value t39294[] = {Value(a2_20548), Value((num(H5_20523) * 0.6)), Value(w__20549), Value((num(H5_20523) * (num(h4_20546) - 0.74))), listed({Value(232.0), Value(226.0), Value(216.0)})}; invoke(t39293, NM(204), SITE(25218), t39294, uint32_t(5)); }); });
(void)({ const Value t39295 = P14_20521; ({ const Value t39296[] = {Value((a2_20548 + (w__20549 * 0.3))), Value((num(H5_20523) * (num(h4_20546) - 0.22))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((w__20549 * 0.4)), Value((num(H5_20523) * 0.04)), Value((s2_20525 + (num(u_20545) * 30.0))), made(SHAPE(405), {Value(1.0), Value(0.8)})}; invoke(t39295, NM(214), SITE(25219), t39296, uint32_t(10)); }); });
(void)({ const Value t39297 = P14_20521; ({ const Value t39298[] = {listed({listed({Value((a2_20548 - (w__20549 * 0.1))), Value((num(H5_20523) * (num(h4_20546) - 0.14)))}), listed({Value((a2_20548 + (w__20549 / 2.0))), Value((num(H5_20523) * num(h4_20546)))}), listed({Value((a2_20548 + (w__20549 * 1.1))), Value((num(H5_20523) * (num(h4_20546) - 0.14)))})}), t_20550}; invoke(t39297, NM(203), SITE(25220), t39298, uint32_t(2)); }); });
}
}
(void)({ const Value t39299 = P14_20521; ({ const Value t39300[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((num(H5_20523) * 0.7))}), listed({W6_20522, Value((num(H5_20523) * 0.7))}), listed({W6_20522, Value(0.0)})}), Value(0.3), Value(0.2)}; invoke(t39299, NM(212), SITE(25221), t39300, uint32_t(3)); }); });
}
} else {
if (equal(k_20524, Value(4.0))) {
{
double n3_20551 = 6.0; double st4_20552 = (num(H5_20523) / n3_20551);
{ double e_20553 = 0.0;
for (; (e_20553 < n3_20551); (e_20553 = (e_20553 + 1.0))) {
{
double u_20554 = ((e_20553 / n3_20551) * 0.44);
(void)({ const Value t39302 = P14_20521; ({ const Value t39303[] = {Value((num(W6_20522) * u_20554)), Value(({ double t39304 = (e_20553 * st4_20552); (t39304 + (truthy(e_20553) ? 0.0 : low9_20531)); })), Value((num(W6_20522) * (1.0 - (2.0 * u_20554)))), Value(((st4_20552 + 1.0) - (truthy(e_20553) ? 0.0 : low9_20531))), listed({Value((74.0 - (e_20553 * 3.0))), Value((82.0 - (e_20553 * 3.0))), Value((92.0 - (e_20553 * 3.0)))})}; invoke(t39302, NM(204), SITE(25222), t39303, uint32_t(5)); }); });
(void)({ const Value t39305[] = {K_20520, P14_20521, listed({listed({listed({Value((num(W6_20522) * u_20554)), Value(((e_20553 + 1.0) * st4_20552))}), listed({Value((num(W6_20522) * (1.0 - u_20554))), Value(((e_20553 + 1.0) * st4_20552))})})}), Value(Jmod((s2_20525 + e_20553), 13.0))}; call(G.lightLine_1653, undefined, t39305, uint32_t(4)); });
(void)({ const Value t39306[] = {K_20520, P14_20521, Value((num(W6_20522) * u_20554)), Value((e_20553 * st4_20552)), Value((num(W6_20522) * (1.0 - (2.0 * u_20554)))), Value(st4_20552), Value((s2_20525 + e_20553))}; call(G.rooms_1655, undefined, t39306, uint32_t(7)); });
}
} }
(void)({ const Value t39307 = P14_20521; ({ const Value t39308[] = {listed({listed({Value((num(W6_20522) * 0.5)), H5_20523}), listed({W6_20522, Value(0.0)}), listed({Value((num(W6_20522) * 0.5)), Value(0.0)})}), Value(0.18)}; invoke(t39307, NM(210), SITE(25223), t39308, uint32_t(2)); }); });
}
} else {
if (equal(k_20524, Value(5.0))) {
{
(void)({ const Value t39309 = P14_20521; ({ const Value t39310[] = {Value(0.0), Value(low9_20531), W6_20522, Value((num(H5_20523) - low9_20531)), listed({Value(186.0), Value(92.0), Value(66.0)})}; invoke(t39309, NM(204), SITE(25224), t39310, uint32_t(5)); }); });
(void)({ const Value t39311[] = {K_20520, P14_20521, Value(0.0), Value(0.0), W6_20522, H5_20523}; call(G.floors_1654, undefined, t39311, uint32_t(6)); });
(void)({ const Value t39312[] = {K_20520, P14_20521, Value(0.0), Value(0.0), W6_20522, Value((num(H5_20523) - 6.0)), Value(s2_20525)}; call(G.rooms_1655, undefined, t39312, uint32_t(7)); });
(void)({ const Value t39313 = P14_20521; ({ const Value t39314[] = {Value((-1.0)), Value((num(H5_20523) - 5.0)), add(W6_20522, Value(2.0)), Value(5.0), listed({Value(224.0), Value(206.0), Value(170.0)})}; invoke(t39313, NM(204), SITE(25225), t39314, uint32_t(5)); }); });
(void)({ const Value t39315 = P14_20521; ({ const Value t39316[] = {Value((num(W6_20522) * 0.82)), Value(0.0), Value((num(W6_20522) * 0.18)), H5_20523, Value(0.2)}; invoke(t39315, NM(211), SITE(25226), t39316, uint32_t(5)); }); });
Value c1_20555 = ({ Value t39317 = G.NEON2_1566; element(t39317, element(G.COLS2_1598, Jmod(s2_20525, 6.0))); });
{ double e_20556 = 0.0;
for (; (e_20556 < 5.0); (e_20556 = (e_20556 + 1.0))) {
(void)({ const Value t39319[] = {K_20520, P14_20521, listed({listed({listed({Value((num(W6_20522) * (0.14 + (0.18 * e_20556)))), Value(8.0)}), listed({Value((num(W6_20522) * (0.14 + (0.18 * e_20556)))), Value((num(H5_20523) - 8.0))})})}), c1_20555, Value(1.2)}; call(G.lightLine_1653, undefined, t39319, uint32_t(5)); });
} }
}
} else {
{
Value t_20557 = listed({listed({Value(0.0), Value((num(H5_20523) * 0.82))}), listed({Value((num(W6_20522) * 0.36)), H5_20523}), listed({Value((num(W6_20522) * 0.7)), Value((num(H5_20523) * 0.9))})});
for (Walk t39320(t_20557); t39320.next();) { const Value t39321 = listOf(t39320.now()); Value a2_20558 = element(t39321, 0.0); Value h4_20559 = element(t39321, 1.0);
{
double w_20560 = (num(W6_20522) * 0.32);
(void)({ const Value t39322 = P14_20521; ({ const Value t39323[] = {listed({listed({a2_20558, Value(low9_20531)}), listed({a2_20558, Value((num(h4_20559) - (w_20560 * 0.3)))}), listed({add(a2_20558, Value((w_20560 * 0.2))), h4_20559}), listed({add(a2_20558, Value((w_20560 * 0.8))), h4_20559}), listed({add(a2_20558, Value(w_20560)), Value((num(h4_20559) - (w_20560 * 0.3)))}), listed({add(a2_20558, Value(w_20560)), Value(low9_20531)})}), listed({Value(104.0), Value(134.0), Value(150.0)})}; invoke(t39322, NM(203), SITE(25227), t39323, uint32_t(2)); }); });
(void)({ const Value t39324 = P14_20521; ({ const Value t39325[] = {listed({listed({add(a2_20558, Value((w_20560 * 0.6))), Value(0.0)}), listed({add(a2_20558, Value((w_20560 * 0.6))), h4_20559}), listed({add(a2_20558, Value((w_20560 * 0.8))), h4_20559}), listed({add(a2_20558, Value(w_20560)), Value((num(h4_20559) - (w_20560 * 0.3)))}), listed({add(a2_20558, Value(w_20560)), Value(0.0)})}), Value(0.18)}; invoke(t39324, NM(210), SITE(25228), t39325, uint32_t(2)); }); });
(void)({ const Value t39326[] = {K_20520, P14_20521, a2_20558, Value(0.0), Value(w_20560), Value((num(h4_20559) - (w_20560 * 0.3)))}; call(G.floors_1654, undefined, t39326, uint32_t(6)); });
(void)({ const Value t39327[] = {K_20520, P14_20521, a2_20558, Value(0.0), Value(w_20560), Value((num(h4_20559) - (w_20560 * 0.4))), add(Value(s2_20525), a2_20558)}; call(G.rooms_1655, undefined, t39327, uint32_t(7)); });
(void)({ const Value t39328[] = {K_20520, P14_20521, listed({listed({listed({add(a2_20558, Value((w_20560 * 0.2))), h4_20559}), listed({add(a2_20558, Value((w_20560 * 0.8))), h4_20559})})}), Value(Jmod(double(i32(num(add(Value(s2_20525), a2_20558))) | i32(0.0)), 11.0))}; call(G.lightLine_1653, undefined, t39328, uint32_t(4)); });
}
}
(void)({ const Value t39329 = P14_20521; ({ const Value t39330[] = {Value((num(W6_20522) * 0.3)), Value((num(H5_20523) * 0.5)), Value((num(W6_20522) * 0.44)), Value(6.0), listed({Value(198.0), Value(204.0), Value(206.0)})}; invoke(t39329, NM(204), SITE(25229), t39330, uint32_t(5)); }); });
}
}
}
}
}
}
}
Value tops2_20532 = ({ const Value t39331 = element(made(SHAPE(406), {listed({listed({Value(0.0), Value(0.94)}), listed({Value(0.5), Value(1.0)}), listed({Value(1.0), Value(0.94)})}), listed({listed({Value(0.0), Value(0.8)}), listed({Value((1.0 / 3.0)), Value(0.8)}), listed({Value((1.0 / 3.0)), Value(0.9)}), listed({Value((2.0 / 3.0)), Value(0.9)}), listed({Value((2.0 / 3.0)), Value(1.0)}), listed({Value(1.0), Value(1.0)})}), listed({listed({Value(0.0), Value(0.7)}), listed({Value(1.0), Value(0.7)})}), listed({listed({Value(0.5), Value(1.0)})})}), k_20524); truthy(t39331) ? t39331 : listed({listed({Value(0.0), Value(0.9)}), listed({Value(1.0), Value(0.9)})}); }); Value glow__20533 = (less(f2344(8.0, s2_20525), Value(0.55), 0) ? listed({Value(255.0), Value(200.0), Value(130.0)}) : null);
if (truthy(glow__20533)) {
(void)f2347(K_20520, P14_20521, glow__20533, k_20524, W6_20522, H5_20523, tops2_20532);
} else {
(void)({ const Value t39332[] = {K_20520, P14_20521, Value(function(w2349, "", 2, {Value(C3_20530), k_20524, W6_20522, H5_20523, tops2_20532}, 2))}; call(G.alive_1366, undefined, t39332, uint32_t(3)); });
}
if (less(H5_20523, Value(60.0), 1)) {
{
(void)({ const Value t39333 = P14_20521; ({ const Value t39334[] = {Value((num(W6_20522) * 0.3)), add(H5_20523, Value(1.0)), Value(2.0), listed({Value(255.0), Value(70.0), Value(60.0)}), Value(0.8), Value(0.1)}; invoke(t39333, NM(217), SITE(25230), t39334, uint32_t(6)); }); });
(void)({ const Value t39335 = P14_20521; ({ const Value t39336[] = {Value((num(W6_20522) * 0.7)), add(H5_20523, Value(1.0)), Value(2.0), listed({Value(255.0), Value(70.0), Value(60.0)}), Value(0.8), Value(0.2)}; invoke(t39335, NM(217), SITE(25231), t39336, uint32_t(6)); }); });
}
}
return undefined;
}
// function 67569
Value w2554(const Call& c) { (void)c;     Value q2_21978 = c[0]; 
return Value((truthy(get(q2_21978, NM(1513), SITE(27152))) ? 1.0 : 0.0));
}
// hut6 71870
Value f2704(Value K_23315, Value x_23316, Value y_23317, Value m3_23318, Value o_23319) { Globals& G = *now_; 
Value R3_23320 = get(get(({ const Value t45191 = get(K_23315, NM(90), SITE(28760)); ({ const Value t45192[] = {get(o_23319, NM(76), SITE(28761))}; invoke(t45191, NM(64), SITE(28762), t45192, uint32_t(1)); }); }), NM(65), SITE(28763)), NM(1385), SITE(28764));
if (!truthy(R3_23320)) {
return ({ const Value t45193 = G.view4_1873; ({ const Value t45194[] = {K_23315, x_23316, y_23317, m3_23318, o_23319}; invoke(t45193, NM(1385), SITE(28765), t45194, uint32_t(5)); }); });
}
const Value t45195 = o_23319; needObject(t45195); Value i_23321 = get(t45195, NM(78), SITE(28766)); Value n3_23322 = get(t45195, NM(86), SITE(28767)); Value z_23323 = get(t45195, NM(74), SITE(28768)); Value lit6_23324 = get(t45195, NM(180), SITE(28769)); Value P14_23325 = ({ const Value t45196[] = {K_23315, x_23316, y_23317, m3_23318, ({ const Value t45197 = K_23315; ({ const Value t45198[] = {({ const Value t45199 = K_23315; ({ const Value t45200[] = {({ const Value t45201 = K_23315; ({ const Value t45202[] = {get(get(K_23315, NM(190), SITE(28770)), NM(62), SITE(28771)), listed({Value(8.0), Value(10.0), Value(12.0)}), Value(0.5)}; invoke(t45201, NM(189), SITE(28772), t45202, uint32_t(3)); }); }), get(get(K_23315, NM(190), SITE(28773)), NM(238), SITE(28774)), ({ const Value t45203 = K_23315; ({ const Value t45204[] = {z_23323}; invoke(t45203, NM(256), SITE(28775), t45204, uint32_t(1)); }); })}; invoke(t45199, NM(189), SITE(28776), t45200, uint32_t(3)); }); }), Value((0.6 * (1.0 - num(({ const Value t45205 = K_23315; ({ const Value t45206[] = {z_23323}; invoke(t45205, NM(256), SITE(28777), t45206, uint32_t(1)); }); })))))}; invoke(t45197, NM(188), SITE(28778), t45198, uint32_t(2)); }); })}; call(G.pen4_1916, undefined, t45196, uint32_t(5)); }); Value mat5_23326 = Value(function(w2705, "mat5", 1, {K_23315, z_23323}, 2)); Value r_23327 = Value(function(w2706, "r", 1, {i_23321, n3_23322}, 2));
(void)({ const double t45207 = 0.7; set(get(K_23315, NM(99), SITE(28779)), NM(135), Value(t45207), SITE(28780)); t45207; });
(void)({ lit6_23324; undefined; });
if (equal(R3_23320, TX(1882))) {
(void)({ double t45208 = (13.0 + (5.0 * num(f2706(Value(1.0), i_23321, n3_23322)))); f2702(K_23315, P14_23325, mat5_23326, r_23327, t45208, double(i32((num(f2706(Value(2.0), i_23321, n3_23322)) * 3.0)) | i32(0.0))); });
} else {
if (equal(R3_23320, TX(1572))) {
{ Box* e_23330 = box(Value(0.0));
for (bool t45209 = false;; t45209 = true) { if (t45209) { e_23330 = box(e_23330->v); (e_23330->v = Value((num(e_23330->v) + 1.0)));
 } if (!({ Value t45210 = e_23330->v; less(t45210, Value((1.0 + double(i32((num(f2706(Value(3.0), i_23321, n3_23322)) * 3.0)) | i32(0.0)))), 0); })) break;
{
Value Q_23331 = ({ const Value t45211[] = {K_23315, add(x_23316, Value(((num(e_23330->v) * 8.0) * num(m3_23318)))), y_23317, m3_23318, get(P14_23325, NM(196), SITE(28781))}; call(G.pen4_1916, undefined, t45211, uint32_t(5)); });
(void)({ Value t45213 = Value(function(w2707, "", 1, {r_23327, Value(reinterpret_cast<uint64_t>(e_23330), 0), i_23321, n3_23322}, 2)); double t45214 = (5.0 + (3.0 * num(f2706(add(Value(4.0), e_23330->v), i_23321, n3_23322)))); double t45215 = (3.0 + (2.6 * num(f2706(add(Value(9.0), e_23330->v), i_23321, n3_23322)))); Value t45216 = ({ Value t45212 = G.MUD_2041; element(t45212, double(i32((num(f2706(Value(20.0), i_23321, n3_23322)) * 4.0)) | i32(0.0))); }); f2703(K_23315, Q_23331, mat5_23326, t45213, Value(t45214), Value(t45215), t45216, less(m3_23318, Value(3.0), 1)); });
}
} }
} else {
(void)({ const Value t45217[] = {K_23315, P14_23325, mat5_23326, Value((num(i_23321) * 5.0)), made(SHAPE(430), {Value((-4.0)), Value((8.0 + (4.0 * num(f2706(Value(5.0), i_23321, n3_23322))))), ({ Value t45218 = G.LIME_2042; element(t45218, double(i32((num(f2706(Value(6.0), i_23321, n3_23322)) * 3.0)) | i32(0.0))); }), ({ Value t45219 = listed({listed({Value(164.0), Value(92.0), Value(72.0)}), listed({Value(122.0), Value(132.0), Value(136.0)}), listed({Value(146.0), Value(84.0), Value(68.0)})}); element(t45219, double(i32((num(f2706(Value(7.0), i_23321, n3_23322)) * 3.0)) | i32(0.0))); }), lit6_23324, Value(less(f2706(Value(8.0), i_23321, n3_23322), Value(0.5), 0))})}; call(G.tinhouse_5503, undefined, t45217, uint32_t(5)); });
}
}
return undefined;
}
Value w2704(const Call& c) { (void)c;  return Value(f2704(c[0], c[1], c[2], c[3], c[4])); }
// function 77919
Value w2792(const Call& c) { (void)c;   const double a2_24081 = num(c.fn->held_()[0]); const double w_24082 = num(c.fn->held_()[1]);  Value __24098 = c[0]; Value e_24099 = c[1]; 
return Value(((a2_24081 - 0.5) + ((num(e_24099) * (w_24082 + 1.0)) / 4.0)));
}
// state4 78357
Value f2807(double X_24257, Value sd_24246, Value n3_24228, Value F6_24245) { Globals& G = *now_; 
return ({ const Value t47192[] = {sd_24246, add(Value(1760.0), n3_24228), Value(std::floor((X_24257 / num(F6_24245))))}; call(G.hash_29, undefined, t47192, uint32_t(3)); });
}
// airLevel 81592
Value f2850(Value w_24669, Value s2_24670, Value still11_24671) { Globals& G = *now_; 
Value q2_24672 = ({ const Value t48251[] = {w_24669, s2_24670}; call(G.lockAt_2322, undefined, t48251, uint32_t(2)); });
if (!truthy(q2_24672)) {
return Value((truthy(still11_24671) ? (truthy(({ const Value t48252[] = {w_24669, s2_24670}; call(still11_24671, undefined, t48252, uint32_t(2)); })) ? 1.0 : 0.0) : 1.0));
}
Value S37_24673 = ({ const Value t48253[] = {w_24669, q2_24672}; call(G.lockState_2330, undefined, t48253, uint32_t(2)); }); const Value t48255 = listOf(({ const Value t48254[] = {q2_24672}; call(G.ends3_2325, undefined, t48254, uint32_t(1)); })); Value lo_24674 = element(t48255, 0.0); Value hi_24675 = element(t48255, 1.0); Value i_24677 = ({ const Value t48256[] = {q2_24672, s2_24670}; call(G.roomAt_2326, undefined, t48256, uint32_t(2)); });
Value p_24678 = f2851(i_24677, lo_24674, q2_24672, hi_24675, S37_24673);
{ double k_24680 = 0.0;
for (; ({ double t48258 = k_24680; less(Value(t48258), lengthOf(get(q2_24672, NM(1547), SITE(30410)), SITE(30411)), 0); }); (k_24680 = (k_24680 + 1.0))) {
{
double d_24681 = (num(s2_24670) - num(({ Value t48259 = get(q2_24672, NM(1547), SITE(30412)); element(t48259, k_24680); })));
if (((std::fabs(d_24681) < 5.0) && less(({ Value t48260 = get(S37_24673, NM(80), SITE(30413)); element(t48260, k_24680); }), Value(0.0), 1))) {
(void)(p_24678 = ({ const Value t48261[] = {p_24678, ({ const Value t48262[] = {f2851(Value((k_24680 - 1.0)), lo_24674, q2_24672, hi_24675, S37_24673), f2851(Value(k_24680), lo_24674, q2_24672, hi_24675, S37_24673), ({ const Value t48263[] = {Value((0.5 + (d_24681 / 10.0)))}; call(G.clamp_25, undefined, t48263, uint32_t(1)); })}; call(G.mix_26, undefined, t48262, uint32_t(3)); }), ({ Value t48264 = get(S37_24673, NM(80), SITE(30414)); element(t48264, k_24680); })}; call(G.mix_26, undefined, t48261, uint32_t(3)); }));
}
}
} }
return p_24678;
}
// function 84613
Value w3037(const Call& c) { (void)c;   const Value PX_25880 = c.fn->held_()[0]; const double TZ2_25888 = num(c.fn->held_()[1]); const Value PY_25881 = c.fn->held_()[2];  const Value t51247 = listOf(c[0]); Value X_25902 = element(t51247, 0.0); Value H5_25903 = element(t51247, 1.0); 
return listed({({ const Value t51248[] = {X_25902, Value(TZ2_25888)}; call(PX_25880, undefined, t51248, uint32_t(2)); }), ({ const Value t51249[] = {H5_25903, Value(TZ2_25888)}; call(PY_25881, undefined, t51249, uint32_t(2)); })});
}
// want 84782
bool f3055(Value p_26018, Value pass2_25979, Value K_25977, double Zc_25988, Value G14_25987) { 
return (equal(pass2_25979, TX(643)) ? (!f3050(p_26018, K_25977, Zc_25988, G14_25987) && less(element(p_26018, 1.0), Value(36.0), 1)) : (equal(pass2_25979, TX(645)) ? (f3050(p_26018, K_25977, Zc_25988, G14_25987) && less(element(p_26018, 1.0), Value(36.0), 1)) : less(element(p_26018, 1.0), Value(36.0), 2)));
}
// function 84979
Value w3087(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t51815[] = {Value(0.014)}; call(G.space_2464, undefined, t51815, uint32_t(1)); });
}
// function 84982
Value w3090(const Call& c) { Globals& G = *now_; (void)c;   const Value e_26176 = c.fn->held_()[0];   
return ({ const Value t51822[] = {Value(std::tan(({ Value t51824 = ({ const Value t51823[] = {e_26176, Value(0.0), Value(60.0)}; call(G.clamp_25, undefined, t51823, uint32_t(3)); }); (num(t51824) * G.RAD8_2460); })))}; call(G.space_2464, undefined, t51822, uint32_t(1)); });
}
// dress3 87287
Value f3194(Value K_27082, Value o_27083, Value z_27084, Value H5_27085) { 
(void)f3157(K_27082, o_27083, z_27084, H5_27085);
if ((equal(get(o_27083, NM(107), SITE(33906)), TX(2057)) && !truthy(get(o_27083, NM(514), SITE(33907))))) {
{
double id2_27089 = ((std::fabs(num(({ const Value t53748 = get(o_27083, NM(1), SITE(33908)); truthy(t53748) ? t53748 : Value(0.0); }))) * 7.0) + 3.0);
(void)({ double t53753 = ({ Value t53750 = get(o_27083, NM(81), SITE(33909)); (num(t53750) - (0.52 * num(({ const Value t53749 = get(o_27083, NM(85), SITE(33910)); truthy(t53749) ? t53749 : Value(1.0); })))); }); f2919(K_27082, Value(t53753), z_27084, ({ Obj* t53751 = object(8); copyInto(t53751, f2916(Value(id2_27089))); t53751->put(NM(107), Value(0.97)); t53751->put(NM(84), TX(2058)); t53751->put(NM(85), ({ const Value t53752 = get(o_27083, NM(85), SITE(33911)); truthy(t53752) ? t53752 : Value(1.0); })); t53751->put(NM(117), Value(0.0)); t53751->put(NM(119), Value(0.0)); t53751->put(NM(110), Value(0.0)); t53751->put(NM(1), Value(Jmod(id2_27089, 97.0))); Value{t53751}; }), 0.44); });
return undefined;
}
}
if (!equal(get(o_27083, NM(107), SITE(33912)), TX(2059))) {
return undefined;
}
double id_27086 = Jmod(std::fabs(num(({ const Value t53754 = get(o_27083, NM(1), SITE(33913)); truthy(t53754) ? t53754 : Value(0.0); }))), 97.0);
Value d_27087 = ({ const Value t53755 = get(o_27083, NM(85), SITE(33914)); truthy(t53755) ? t53755 : Value(1.0); }); double m3_27088 = ({ Value t53756 = get(K_27082, NM(154), SITE(33915)); (num(t53756) / num(add(z_27084, get(K_27082, NM(249), SITE(33916))))); });
if (!truthy(get(o_27083, NM(514), SITE(33917)))) {
for (Walk t53757(listed({Value((-0.42)), Value(0.4)})); t53757.next();) { Value x_27090 = t53757.now();
{
if ((less(x_27090, Value(0.0), 1) && (Jmod(id_27086, 3.0) == 0.0))) {
continue;
}
Value X_27091 = ({ Value t53758 = get(o_27083, NM(81), SITE(33918)); add(t53758, Value((num(d_27087) * (num(x_27090) - 0.1)))); });
(void)({ Value t53766 = ({ const Value t53759 = K_27082; ({ const Value t53760[] = {X_27091, z_27084}; invoke(t53759, NM(260), SITE(33919), t53760, uint32_t(2)); }); }); Value t53767 = ({ const Value t53761 = K_27082; ({ const Value t53762[] = {({ const Value t53763[] = {X_27091}; call(H5_27085, undefined, t53763, uint32_t(1)); }), z_27084}; invoke(t53761, NM(261), SITE(33920), t53762, uint32_t(2)); }); }); f3172(K_27082, t53766, t53767, m3_27088, made(SHAPE(498), {Value(({ double t53765 = (num(({ const Value t53764 = get(o_27083, NM(1), SITE(33921)); truthy(t53764) ? t53764 : Value(0.0); })) * 3.0); (t53765 + (less(x_27090, Value(0.0), 1) ? 1.0 : 0.0)); })), d_27087, TX(2058), Value(0.5)})); });
}
}
}
(void)f2250(K_27082, o_27083, z_27084, H5_27085, 0.0, Value(function(w3195, "", 2, {K_27082, o_27083}, 2)));
return undefined;
}
Value w3194(const Call& c) { (void)c;  return Value(f3194(c[0], c[1], c[2], c[3])); }
// hh 89936
double f3339(Value X_28174, double H5_28139, Value a0_28162, Value b0_28163) { Globals& G = *now_; 
return (H5_28139 * num(({ const Value t56316[] = {Value(({ double t56317 = (num(X_28174) - num(a0_28162)); Jmin(t56317, (num(b0_28163) - num(X_28174))); })), Value(0.0), Value(190.0)}; call(G.ease_28, undefined, t56316, uint32_t(3)); })));
}
// zn 89936
double f3340(Value X_28175, double Zn_28137, double H5_28139, Value a0_28162, Value b0_28163) { Globals& G = *now_; 
return (Zn_28137 + (5.5 * (1.0 - num(({ const Value t56318[] = {Value(f3339(X_28175, H5_28139, a0_28162, b0_28163)), Value(1.0), Value(9.0)}; call(G.ease_28, undefined, t56318, uint32_t(3)); })))));
}
Value w3340(const Call& c) { (void)c; const double Zn_28137 = num(c.fn->held_()[0]); const double H5_28139 = num(c.fn->held_()[1]); const Value a0_28162 = c.fn->held_()[2]; const Value b0_28163 = c.fn->held_()[3]; return Value(f3340(c[0], Zn_28137, H5_28139, a0_28162, b0_28163)); }
// top2 89936
Value f3341(Value X_28176, Value z_28177, Value h4_28178, Value PY_28146, Value world_28144) { 
return ({ const Value t56319[] = {add(({ const Value t56320 = world_28144; ({ const Value t56321[] = {X_28176}; invoke(t56320, NM(338), SITE(35279), t56321, uint32_t(1)); }); }), Value(Jmax(0.0, num(h4_28178)))), z_28177}; call(PY_28146, undefined, t56319, uint32_t(2)); });
}
// function 90156
Value w3360(const Call& c) { Globals& G = *now_; (void)c;   const Value K_28313 = c.fn->held_()[0]; const Value P14_28314 = c.fn->held_()[1]; const Value G14_28317 = c.fn->held_()[2]; const double n3_28320 = num(c.fn->held_()[3]); const Value X_28318 = c.fn->held_()[4]; const Value r_28315 = c.fn->held_()[5];   
return ({ const Value t56651[] = {K_28313, P14_28314, Value(0.0), Value((num(G14_28317) * 0.44)), Value(n3_28320), X_28318, Value((4.0 + double(i32((num(({ const Value t56652[] = {Value(3.0)}; call(r_28315, undefined, t56652, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.office_2718, undefined, t56651, uint32_t(7)); });
}
// area5 95898
Value f3536(Value p_29634, Value f3_29635, double S03_29609, Value S110_29610, double step3_29613, Value P14_29607, Value at11_29608, Value V3_29612) { Globals& G = *now_; 
Value a2_29636 = Value(1000000000000.0); Value b_29637 = Value((-1000000000000.0));
for (Walk t59958(p_29634); t59958.next();) { Value q2_29641 = t59958.now();
{
(void)(a2_29636 = ({ const Value t59959[] = {a2_29636, element(q2_29641, 0.0)}; call(G.min10_2909, undefined, t59959, uint32_t(2)); }));
(void)(b_29637 = ({ const Value t59960[] = {b_29637, element(q2_29641, 0.0)}; call(G.max10_2910, undefined, t59960, uint32_t(2)); }));
}
}
(void)(a2_29636 = ({ const Value t59961[] = {a2_29636, Value(S03_29609)}; call(G.max10_2910, undefined, t59961, uint32_t(2)); }));
(void)(b_29637 = ({ const Value t59962[] = {b_29637, S110_29610}; call(G.min10_2909, undefined, t59962, uint32_t(2)); }));
if ((({ Value t59963 = b_29637; (num(t59963) - num(a2_29636)); }) < 0.02)) {
return undefined;
}
Value S37_29638 = listed({a2_29636, b_29637});
for (Walk t59964(p_29634); t59964.next();) { Value q2_29642 = t59964.now();
if ((({ Value t59965 = element(q2_29642, 0.0); less(t59965, a2_29636, 1); }) && ({ Value t59966 = element(q2_29642, 0.0); less(t59966, b_29637, 0); }))) {
(void)({ const Value t59967 = S37_29638; ({ const Value t59968[] = {element(q2_29642, 0.0)}; invoke(t59967, NM(5), SITE(37094), t59968, uint32_t(1)); }); });
}
}
{ double s2_29643 = (num(({ const Value t59970[] = {Value((num(a2_29636) / step3_29613))}; call(G.ceil_2912, undefined, t59970, uint32_t(1)); })) * step3_29613);
for (; ({ double t59971 = s2_29643; less(Value(t59971), b_29637, 0); }); (void)(s2_29643 = (s2_29643 + step3_29613))) {
if (({ double t59972 = s2_29643; less(Value(t59972), a2_29636, 1); })) {
(void)({ const Value t59973 = S37_29638; ({ const Value t59974[] = {Value(s2_29643)}; invoke(t59973, NM(5), SITE(37095), t59974, uint32_t(1)); }); });
}
} }
(void)({ const Value t59975 = S37_29638; ({ const Value t59976[] = {Value(function(w3537, "", 2, {}, 2))}; invoke(t59975, NM(21), SITE(37096), t59976, uint32_t(1)); }); });
Value c2_29640 = f3534(f3_29635, undefined);
{ double i_29655 = 1.0;
for (; ({ double t59978 = i_29655; less(Value(t59978), lengthOf(S37_29638, SITE(37097)), 0); }); (i_29655 = (i_29655 + 1.0))) {
{
Value s2_29656 = element(S37_29638, (i_29655 - 1.0)); Value e_29657 = element(S37_29638, i_29655);
if (((num(e_29657) - num(s2_29656)) < 0.001)) {
continue;
}
Value g_29658 = ({ const Value t59979[] = {Value(0.0005), Value(((num(e_29657) - num(s2_29656)) / 4.0))}; call(G.min10_2909, undefined, t59979, uint32_t(2)); }); Value q2_29659 = f3538(add(s2_29656, g_29658), p_29634); Value r_29660 = f3538(Value((num(e_29657) - num(g_29658))), p_29634);
if ((!truthy(q2_29659) || !truthy(r_29660))) {
continue;
}
Value l0_29661 = f3532(s2_29656, element(q2_29659, 0.0), P14_29607, S03_29609, step3_29613, at11_29608); Value l1_29662 = f3532(s2_29656, element(q2_29659, 1.0), P14_29607, S03_29609, step3_29613, at11_29608); Value r0_29663 = f3532(e_29657, element(r_29660, 0.0), P14_29607, S03_29609, step3_29613, at11_29608); Value r12_29664 = f3532(e_29657, element(r_29660, 1.0), P14_29607, S03_29609, step3_29613, at11_29608);
for (Walk t59980(listed({l1_29662, l0_29661, r0_29663, l1_29662, r0_29663, r12_29664})); t59980.next();) { Value v_29665 = t59980.now();
(void)f3533(v_29665, 0.0, 0.0, 0.0, c2_29640, V3_29612);
}
}
} }
return undefined;
}
// function 97786
Value w3569(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_29962 = c.fn->held_()[0]; const double mid6_29964 = num(c.fn->held_()[1]);  Value s2_29970 = c[0]; 
return ({ const bool t60709 = (((({ Value t60701 = get(q2_29962, NM(297), SITE(37623)); less(t60701, Value((num(get(s2_29970, NM(297), SITE(37624))) - 0.35)), 1); }) && ({ Value t60702 = get(q2_29962, NM(597), SITE(37625)); less(t60702, add(get(s2_29970, NM(597), SITE(37626)), Value(0.35)), 0); })) && ({ Value t60703 = get(q2_29962, NM(598), SITE(37627)); less(t60703, Value((num(get(s2_29970, NM(598), SITE(37628))) - 0.5)), 1); })) && ({ Value t60704 = get(q2_29962, NM(599), SITE(37629)); less(t60704, add(get(s2_29970, NM(599), SITE(37630)), Value(0.25)), 0); })); !t60709 ? Value(t60709) : ({ const Value t60705[] = {get(s2_29970, NM(571), SITE(37631)), ({ const Value t60706[] = {Value(mid6_29964), add(get(s2_29970, NM(297), SITE(37632)), Value(0.02)), Value((num(get(s2_29970, NM(597), SITE(37633))) - 0.02))}; call(G.clamp_25, undefined, t60706, uint32_t(3)); }), Value(({ double t60708 = (num(({ Value t60707 = get(q2_29962, NM(598), SITE(37634)); add(t60707, get(q2_29962, NM(599), SITE(37635))); })) / 2.0); Jmin(t60708, (num(get(s2_29970, NM(599), SITE(37636))) - 0.05)); }))}; call(G.inside6_2982, undefined, t60705, uint32_t(3)); }); });
}
// clip2 98185
Value f3596(Value p_30103, Value cut3_30095, Value c0_30096, Value c1_30097) { Globals& G = *now_; 
if (!truthy(cut3_30095)) {
return p_30103;
}
double x02_30104 = num(({ const Value t61203 = global(NM(39), SITE(38169)); ({ Arr* t61204 = array(1); spread(t61204, ({ const Value t61205 = p_30103; ({ const Value t61206[] = {Value(function(w3597, "", 1, {}, 2))}; invoke(t61205, NM(41), SITE(38170), t61206, uint32_t(1)); }); })); const Value t61204r = invoke(t61203, NM(251), SITE(38171), t61204->a, uint32_t(t61204->n)); keep(t61204); t61204r; }); })); double x12_30105 = num(({ const Value t61207 = global(NM(39), SITE(38172)); ({ Arr* t61208 = array(1); spread(t61208, ({ const Value t61209 = p_30103; ({ const Value t61210[] = {Value(function(w3598, "", 1, {}, 2))}; invoke(t61209, NM(41), SITE(38173), t61210, uint32_t(1)); }); })); const Value t61208r = invoke(t61207, NM(252), SITE(38174), t61208->a, uint32_t(t61208->n)); keep(t61208); t61208r; }); }));
if ((less(Value(x02_30104), c0_30096, 3) && less(Value(x12_30105), c1_30097, 2))) {
return p_30103;
}
if ((less(Value(x02_30104), c1_30097, 3) || less(Value(x12_30105), c0_30096, 2))) {
return null;
}
(void)(p_30103 = ({ const Value t61211[] = {({ const Value t61212[] = {p_30103}; call(G.ccw_2993, undefined, t61212, uint32_t(1)); }), listed({c0_30096, Value(0.0)}), listed({c0_30096, Value(1.0)}), Value((-1.0))}; call(G.half_2995, undefined, t61211, uint32_t(4)); }));
return ({ const Value t61214 = p_30103; !truthy(t61214) ? t61214 : ({ const Value t61213[] = {p_30103, listed({c1_30097, Value(0.0)}), listed({c1_30097, Value(1.0)}), Value(1.0)}; call(G.half_2995, undefined, t61213, uint32_t(4)); }); });
}
// function 98257
Value w3621(const Call& c) { (void)c;   const Value q2_30232 = c.fn->held_()[0]; const double nl_30237 = num(c.fn->held_()[1]);  Value __30247 = c[0]; Value i_30248 = c[1]; 
return ({ Value t61383 = get(q2_30232, NM(598), SITE(38282)); add(t61383, Value(({ Value t61382 = get(q2_30232, NM(155), SITE(38283)); (num(t61382) * (truthy(({ const Value t61381 = get(q2_30232, NM(40), SITE(38284)); !truthy(t61381) ? t61381 : Value(less(get(q2_30232, NM(32), SITE(38285)), Value(5.0), 1)); })) ? (0.5 - (0.5 * std::cos(((M_PI * num(i_30248)) / nl_30237)))) : (num(i_30248) / nl_30237))); }))); });
}
// yy 98379
Value f3658(Value v_30412, Value xx_30402, Value t_30389, Value ax0_30396) { Globals& G = *now_; 
return ({ const Value t61465[] = {Value(f3657(xx_30402, true, t_30389)), get(t_30389, NM(599), SITE(38348)), Value(({ double t61467 = (num(v_30412) - num(xx_30402)); (t61467 / ({ const double t61466 = (num(ax0_30396) - num(xx_30402)); truthy(t61466) ? t61466 : 1.0; })); }))}; call(G.mix_26, undefined, t61465, uint32_t(3)); });
}
// box10 98431
Value f3666(Value l_30447) { 
return ({ const Value t61589 = l_30447; ({ const Value t61590[] = {Value(function(w3667, "", 2, {}, 2)), listed({Value(1000000000.0), Value(1000000000.0), Value((-1000000000.0)), Value((-1000000000.0))})}; invoke(t61589, NM(473), SITE(38440), t61590, uint32_t(2)); }); });
}
// function 99912
Value w3803(const Call& c) { Globals& G = *now_; (void)c;   const Value A3_31315 = c.fn->held_()[0];  Value v_31340 = c[0]; 
return ({ const Value t62969[] = {add(v_31340, Value((0.25 * num(({ const Value t62970 = get(get(get(A3_31315, NM(956), SITE(39355)), NM(190), SITE(39356)), NM(179), SITE(39357)); truthy(t62970) ? t62970 : Value(0.0); }))))), Value(0.12), Value(1.0)}; call(G.clamp_25, undefined, t62969, uint32_t(3)); });
}
// tile 102106
Value f3892(double q2_31809, double r_31810, Value f3_31811, Value lit6_31812, Value n3_31813, double tw_31770, double sideY_31769, double th_31771, Value c2_31773, Value E2_31755, Value body3_31756, Value cut3_31776, double kE_31772, Box* more7_31759, Box* trim_31757, Value note2_31777, Value wheels2_31779, Value wheelsF_31780) { Globals& G = *now_; 
double x_31814 = (q2_31809 * tw_31770); double y_31815 = (sideY_31769 + (r_31810 * th_31771));
(void)({ const Value t64104 = c2_31773; invoke(t64104, NM(54), SITE(40021), nullptr, uint32_t(0)); });
(void)({ const Value t64105 = c2_31773; ({ const Value t64106[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t64105, NM(1008), SITE(40022), t64106, uint32_t(6)); }); });
(void)({ const Value t64107 = c2_31773; invoke(t64107, NM(132), SITE(40023), nullptr, uint32_t(0)); });
(void)({ const Value t64108 = c2_31773; ({ const Value t64109[] = {Value(x_31814), Value(y_31815), Value(tw_31770), Value(th_31771)}; invoke(t64108, NM(227), SITE(40024), t64109, uint32_t(4)); }); });
(void)({ const Value t64110 = c2_31773; invoke(t64110, NM(254), SITE(40025), nullptr, uint32_t(0)); });
if (!truthy(get(E2_31755, NM(605), SITE(40026)))) {
{
(void)({ const Value t64114 = ({ const Value t64111[] = {({ const Value t64112 = body3_31756; ({ const Value t64113[] = {Value(function(w3893, "", 1, {}, 2))}; invoke(t64112, NM(41), SITE(40027), t64113, uint32_t(1)); }); })}; call(G.css4_3153, undefined, t64111, uint32_t(1)); }); set(c2_31773, NM(49), t64114, SITE(40028)); t64114; });
if (!truthy(cut3_31776)) {
(void)({ const Value t64115 = c2_31773; ({ const Value t64116[] = {Value(x_31814), Value(y_31815), Value(tw_31770), Value(th_31771)}; invoke(t64115, NM(235), SITE(40029), t64116, uint32_t(4)); }); });
} else {
{
(void)({ const Value t64117 = c2_31773; invoke(t64117, NM(132), SITE(40030), nullptr, uint32_t(0)); });
Value s2_31820 = get(E2_31755, NM(1695), SITE(40031)); Value l_31821 = ({ Arr* t64118 = array(2); t64118->push(listed({add(element(element(s2_31820, 0.0), 0.0), Value(3.0)), Value((num(element(element(s2_31820, 0.0), 1.0)) - 3.0))})); spread(t64118, ({ const Value t64119 = s2_31820; ({ const Value t64120[] = {Value(function(w3896, "", 2, {s2_31820}, 2))}; invoke(t64119, NM(41), SITE(40032), t64120, uint32_t(1)); }); })); Value{t64118}; });
(void)({ const Value t64121 = l_31821; ({ const Value t64122[] = {Value(function(w3897, "", 2, {c2_31773, Value(x_31814), Value(tw_31770), Value(kE_31772), Value(y_31815), Value(th_31771)}, 2))}; invoke(t64121, NM(12), SITE(40033), t64122, uint32_t(1)); }); });
for (Walk t64123(({ const Value t64126 = ({ const Value t64125 = l_31821; invoke(t64125, NM(187), SITE(40034), nullptr, uint32_t(0)); }); invoke(t64126, NM(177), SITE(40035), nullptr, uint32_t(0)); })); t64123.next();) { const Value t64124 = listOf(t64123.now()); Value a2_31830 = element(t64124, 0.0); Value b_31831 = element(t64124, 1.0);
(void)({ const Value t64127 = c2_31773; ({ const Value t64128[] = {Value(f3894(Value((-num(a2_31830))), x_31814, tw_31770, kE_31772)), Value(f3895(b_31831, y_31815, th_31771, kE_31772))}; invoke(t64127, NM(138), SITE(40036), t64128, uint32_t(2)); }); });
}
(void)({ const Value t64129 = c2_31773; invoke(t64129, NM(137), SITE(40037), nullptr, uint32_t(0)); });
(void)({ const Value t64130 = c2_31773; invoke(t64130, NM(134), SITE(40038), nullptr, uint32_t(0)); });
(void)({ const Value t64131 = c2_31773; invoke(t64131, NM(132), SITE(40039), nullptr, uint32_t(0)); });
(void)({ const Value t64132 = c2_31773; ({ const Value t64133[] = {Value(x_31814), Value(y_31815), Value(tw_31770), Value(th_31771)}; invoke(t64132, NM(227), SITE(40040), t64133, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t64134 = c2_31773; ({ const Value t64135[] = {Value(kE_31772), Value(0.0), Value(0.0), Value((-kE_31772)), Value((x_31814 + (tw_31770 / 2.0))), Value(((y_31815 + th_31771) - 2.0))}; invoke(t64134, NM(1008), SITE(40041), t64135, uint32_t(6)); }); });
Value P14_31816 = ({ const Value t64136[] = {c2_31773, ({ Obj* t64137 = object(6); copyInto(t64137, more7_31759->v); t64137->put(NM(31), body3_31756); t64137->put(NM(1025), trim_31757->v); t64137->put(NM(180), lit6_31812); t64137->put(NM(451), n3_31813); t64137->put(NM(946), Value(1.0)); Value{t64137}; })}; construct(G.Pen2_3148, t64136, uint32_t(2)); });
if (truthy(n3_31813)) {
{
Value o_31832 = ({ const Value t64138 = get(P14_31816, NM(513), SITE(40042)); ({ const Value t64139[] = {P14_31816}; invoke(t64138, NM(1704), SITE(40043), t64139, uint32_t(1)); }); }); Value l_31833 = (equal(n3_31813, note2_31777) ? wheels2_31779 : wheelsF_31780);
(void)({ const Value t64140 = Value(function(w3898, "", 0, {l_31833, o_31832}, 2)); set(P14_31816, NM(513), t64140, SITE(40044)); t64140; });
}
}
(void)({ const Value t64141 = f3_31811; ({ const Value t64142[] = {E2_31755, P14_31816}; invoke(t64141, NM(272), SITE(40045), t64142, uint32_t(2)); }); });
(void)({ const Value t64143 = c2_31773; invoke(t64143, NM(61), SITE(40046), nullptr, uint32_t(0)); });
return undefined;
}
// fore2 102388
bool f3946(double i2_32109, Value skin2_31993, Value kind3_31994, Value nor_31984, Value m3_31983, Value ring5_31981, Value E2_31755) { Globals& G = *now_; 
if (truthy(skin2_31993)) {
return equal(element(kind3_31994, i2_32109), Value(2.0));
}
Value a2_32110 = ({ Value t64383 = element(nor_31984, i2_32109); element(t64383, (num(m3_31983) - 1.0)); }); Value b_32111 = ({ Value t64384 = element(nor_31984, (i2_32109 + 1.0)); element(t64384, (num(m3_31983) - 1.0)); }); Value N8_32112 = ({ const Value t64385[] = {listed({Value(0.0), ({ Value t64386 = element(a2_32110, 1.0); add(t64386, element(b_32111, 1.0)); }), ({ Value t64387 = element(a2_32110, 2.0); add(t64387, element(b_32111, 2.0)); })})}; call(G.norm_3156, undefined, t64385, uint32_t(1)); }); bool over18_32113 = ({ double t64392 = (num(({ Value t64390 = element(({ Value t64388 = element(ring5_31981, i2_32109); element(t64388, (num(m3_31983) - 1.0)); }), 1.0); add(t64390, element(({ Value t64389 = element(ring5_31981, (i2_32109 + 1.0)); element(t64389, (num(m3_31983) - 1.0)); }), 1.0)); })) / 2.0); less(Value(t64392), add(({ const Value t64391 = get(E2_31755, NM(625), SITE(40141)); truthy(t64391) ? t64391 : Value(90.0); }), Value(3.0)), 1); });
return (less(element(N8_32112, 2.0), Value((over18_32113 ? 0.16 : 0.5)), 1) && (({ Value t64393 = element(N8_32112, 2.0); less(t64393, Value((num(element(N8_32112, 1.0)) * 0.9)), 1); }) || over18_32113));
}
// function 102782
Value w4029(const Call& c) { (void)c;     Value q2_32538 = c[0]; 
return ({ const Value t64671 = q2_32538; ({ const Value t64672[] = {TX(102)}; invoke(t64671, NM(45), SITE(40260), t64672, uint32_t(1)); }); });
}
// function 102869
Value w4042(const Call& c) { (void)c;   const Value q2_32587 = c.fn->held_()[0]; const Value P14_32596 = c.fn->held_()[1];   
return ({ Value t64797; t64797 = ({ const Value t64798 = q2_32587; const Value t64799 = get(t64798, NM(1703), SITE(40325)); if (t64799.none()) goto L64796; ({ const Value t64800[] = {P14_32596}; call(t64799, t64798, t64800, uint32_t(1)); }); }); L64796: t64797; });
}
// rear 103484
Value w4052(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_32623 = c.fn->held_()[0]; const Value low9_32627 = c.fn->held_()[1]; const Value s2_32624 = c.fn->held_()[2];  Value P14_32629 = c[0]; 
for (Walk t64967(get(q2_32623, NM(93), SITE(40397))); t64967.next();) { Value t_32630 = t64967.now();
(void)({ const Value t64968 = P14_32629; ({ Arr* t64969 = array(1); spread(t64969, t_32630); const Value t64969r = invoke(t64968, NM(513), SITE(40398), t64969->a, uint32_t(t64969->n)); keep(t64969); t64969r; }); });
}
if (truthy(element(get(q2_32623, NM(93), SITE(40399)), 0.0))) {
(void)({ const Value t64970[] = {P14_32629, Value(({ Value t64971 = element(element(get(q2_32623, NM(93), SITE(40400)), 0.0), 0.0); (num(t64971) - (num(element(element(get(q2_32623, NM(93), SITE(40401)), 0.0), 2.0)) * 0.3)); })), ({ const Value t64972 = get(q2_32623, NM(396), SITE(40402)); !t64972.none() ? t64972 : Value((num(low9_32627) - 8.0)); }), ({ const Value t64973 = get(q2_32623, NM(1108), SITE(40403)); !t64973.none() ? t64973 : Value(12.0); })}; call(G.below_3176, undefined, t64970, uint32_t(4)); });
}
if (truthy(get(q2_32623, NM(1698), SITE(40404)))) {
(void)({ Arr* t64974 = array(4); t64974->push(P14_32629); spread(t64974, ({ const Value t64975 = get(q2_32623, NM(1698), SITE(40405)); ({ const Value t64976[] = {Value(0.0), Value(4.0)}; invoke(t64975, NM(187), SITE(40406), t64976, uint32_t(2)); }); })); t64974->push(Value(true)); t64974->push(element(get(q2_32623, NM(1698), SITE(40407)), 4.0)); const Value t64974r = call(G.bigear_3207, undefined, t64974->a, uint32_t(t64974->n)); keep(t64974); t64974r; });
}
(void)({ Value t64978; t64978 = ({ const Value t64979 = q2_32623; const Value t64980 = get(t64979, NM(431), SITE(40408)); if (t64980.none()) goto L64977; ({ const Value t64981[] = {P14_32629, Value(1.0)}; call(t64980, t64979, t64981, uint32_t(2)); }); }); L64977: t64978; });
(void)({ const Value t64982 = P14_32629; ({ const Value t64983[] = {({ const Value t64984[] = {s2_32624}; call(G.shell2_3167, undefined, t64984, uint32_t(1)); }), get(q2_32623, NM(199), SITE(40409))}; invoke(t64982, NM(154), SITE(40410), t64983, uint32_t(2)); }); });
(void)({ const Value t64985[] = {P14_32629, ({ const Value t64986[] = {s2_32624}; call(G.shell2_3167, undefined, t64986, uint32_t(1)); }), Value(function(w4053, "", 0, {q2_32623, P14_32629}, 2))}; call(G.inside7_3169, undefined, t64985, uint32_t(3)); });
(void)f4022(P14_32629, s2_32624, ({ const Value t64987 = get(q2_32623, NM(107), SITE(40411)); !t64987.none() ? t64987 : Value(0.35); }));
(void)({ const Value t64988 = q2_32623; ({ const Value t64989[] = {P14_32629}; invoke(t64988, NM(508), SITE(40412), t64989, uint32_t(1)); }); });
(void)({ const Value t64990 = P14_32629; ({ const Value t64991[] = {({ const Value t64992[] = {s2_32624}; call(G.shell2_3167, undefined, t64992, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.5)}; invoke(t64990, NM(156), SITE(40413), t64991, uint32_t(4)); }); });
(void)({ Value t64994; t64994 = ({ const Value t64995 = q2_32623; const Value t64996 = get(t64995, NM(454), SITE(40414)); if (t64996.none()) goto L64993; ({ const Value t64997[] = {P14_32629, Value(1.0)}; call(t64996, t64995, t64997, uint32_t(2)); }); }); L64993: t64994; });
return undefined;
}
// function 139617
Value w4369(const Call& c) { (void)c;     Value c2_34236 = c[0]; 
return listed({get(c2_34236, NM(78), SITE(42988)), made(SHAPE(663), {get(get(c2_34236, NM(1175), SITE(42989)), NM(18), SITE(42990)), ({ const Value t68787 = get(c2_34236, NM(1300), SITE(42991)); ({ const Value t68788[] = {Value(function(w4370, "", 1, {}, 2))}; invoke(t68787, NM(41), SITE(42992), t68788, uint32_t(1)); }); }), ({ const Value t68789 = get(c2_34236, NM(1300), SITE(42993)); ({ const Value t68790[] = {Value(function(w4371, "", 1, {}, 2))}; invoke(t68789, NM(41), SITE(42994), t68790, uint32_t(1)); }); }), get(get(c2_34236, NM(1175), SITE(42995)), NM(1884), SITE(42996)), ({ const Value t68791 = get(c2_34236, NM(1300), SITE(42997)); ({ const Value t68792[] = {Value(function(w4372, "", 1, {}, 2))}; invoke(t68791, NM(41), SITE(42998), t68792, uint32_t(1)); }); }), get(get(c2_34236, NM(1175), SITE(42999)), NM(495), SITE(43000)), Value(!!truthy(get(get(c2_34236, NM(1175), SITE(43001)), NM(1885), SITE(43002))))})});
}
// function 140289
Value w4445(const Call& c) { (void)c;     Value x_34511 = c[0]; Value y_34512 = c[1]; 
return Value(({ double t69669 = f4384(x_34511, undefined, undefined); (t69669 - f4384(y_34512, undefined, undefined)); }));
}
// function 141508
Value w4492(const Call& c) { Globals& G = *now_; (void)c;   const Value e_34666 = c.fn->held_()[0];  Value x_34672 = c[0]; Value y_34673 = c[1]; 
return Value(({ Value t70293 = ({ const Value t70291[] = {element(get(e_34666, NM(1969), SITE(44308)), x_34672)}; call(G.isRival_4229, undefined, t70291, uint32_t(1)); }); (num(t70293) - num(({ const Value t70292[] = {element(get(e_34666, NM(1969), SITE(44309)), y_34673)}; call(G.isRival_4229, undefined, t70292, uint32_t(1)); }))); }));
}
// othersRun 141522
Value f4495(Value s2_34676, Value e_34677, Value mine4_34678) { Globals& G = *now_; 
Value l_34679 = get(e_34677, NM(1969), SITE(44314)); Value next3_34680 = Value(array());
{ double k_34681 = 0.0;
for (; ({ double t70298 = k_34681; less(Value(t70298), lengthOf(l_34679, SITE(44315)), 0); }); (void)(k_34681 = (k_34681 + 2.0))) {
{
Value x_34682 = element(l_34679, k_34681); Value y_34683 = element(l_34679, (k_34681 + 1.0));
if ((equal(x_34682, TX(2701)) || equal(y_34683, TX(2701)))) {
{
(void)({ const Value t70299 = next3_34680; ({ const Value t70300[] = {mine4_34678}; invoke(t70299, NM(5), SITE(44316), t70300, uint32_t(1)); }); });
continue;
}
}
Value w_34684 = (truthy(y_34683) ? f4497(s2_34676, e_34677, x_34682, y_34683) : x_34682);
if (equal(get(e_34677, NM(9), SITE(44317)), TX(511))) {
(void)({ const Value t70301[] = {s2_34676, e_34677, w_34684, Value(10.0)}; call(G.gain_4315, undefined, t70301, uint32_t(4)); });
}
(void)({ const Value t70302 = next3_34680; ({ const Value t70303[] = {w_34684}; invoke(t70302, NM(5), SITE(44318), t70303, uint32_t(1)); }); });
}
} }
return next3_34680;
}
// function 142270
Value w4585(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_34931 = c.fn->held_()[0];  Value d_34978 = c[0]; 
return lengthOf(({ const Value t71600[] = {car3_34931, d_34978}; call(G.lastRuns_4221, undefined, t71600, uint32_t(2)); }), SITE(45706));
}
// function 143070
Value w4615(const Call& c) { (void)c;     Value __35134 = c[0]; Value q2_35135 = c[1]; 
return q2_35135;
}
// put5 143083
Value f4617(Value id_35147, double x_35148, double y_35149, Value on13_35150, Value more7_35151, Value W6_35145) { Globals& G = *now_; 
const Value t72013 = listOf(({ const Value t72012 = ({ const Value t72011 = ({ Value t72004; t72004 = ({ const Value t72005 = more7_35151; if (t72005.none()) goto L72003; get(t72005, NM(148), SITE(45967)); }); L72003: t72004; }); truthy(t72011) ? t72011 : ({ Value t72010 = G.SIZE3_4369; element(t72010, ({ const Value t72009 = ({ Value t72007; t72007 = ({ const Value t72008 = more7_35151; if (t72008.none()) goto L72006; get(t72008, NM(2026), SITE(45968)); }); L72006: t72007; }); truthy(t72009) ? t72009 : id_35147; })); }); }); truthy(t72012) ? t72012 : listed({Value(0.3), Value(0.3)}); })); Value w_35152 = element(t72013, 0.0); Value h5_35153 = element(t72013, 1.0);
(void)({ const Value t72014 = W6_35145; ({ const Value t72015[] = {({ Obj* t72016 = object(7); t72016->put(NM(1), id_35147); t72016->put(NM(0), Value(x_35148)); t72016->put(NM(33), Value(y_35149)); t72016->put(NM(32), w_35152); t72016->put(NM(155), h5_35153); t72016->put(NM(171), on13_35150); copyInto(t72016, more7_35151); Value{t72016}; })}; invoke(t72014, NM(5), SITE(45969), t72015, uint32_t(1)); }); });
return undefined;
}
// function 143258
Value w4655(const Call& c) { (void)c;   const Value s2_35158 = c.fn->held_()[0];  Value p2_35234 = c[0]; 
return ({ const Value t72208 = p2_35234; ({ const Value t72209[] = {Value(0.04), Value(0.0), Value(function(w4656, "", 1, {s2_35158}, 2))}; invoke(t72208, NM(404), SITE(46085), t72209, uint32_t(3)); }); });
}
// function 144619
Value w4764(const Call& c) { (void)c;     Value p3_35655 = c[0]; 
(void)({ const Value t73137 = p3_35655; ({ const Value t73138[] = {Value((-0.012)), Value((-0.27)), Value(0.024), Value(0.29), TX(3755), Value(1.0), Value(0.008)}; invoke(t73137, NM(97), SITE(46647), t73138, uint32_t(7)); }); });
(void)({ const Value t73139 = p3_35655; ({ const Value t73140[] = {Value((-0.055)), Value((-0.005)), Value(0.11), Value(0.045), TX(2393), Value(1.0), Value(0.008)}; invoke(t73139, NM(97), SITE(46648), t73140, uint32_t(7)); }); });
(void)({ const Value t73141 = p3_35655; ({ const Value t73142[] = {Value(0.045), Value((-0.01)), Value(0.015), Value(0.055), TX(3754)}; invoke(t73141, NM(97), SITE(46649), t73142, uint32_t(5)); }); });
return undefined;
}
// function 144743
Value w4773(const Call& c) { (void)c;   const Value d_35670 = c.fn->held_()[0];  Value q2_35677 = c[0]; 
return Value(double(i32((num(q2_35677) * (0.2 + (0.8 * num(d_35670))))) | i32(0.0)));
}
// function 144995
Value w4787(const Call& c) { (void)c;     Value p2_35725 = c[0]; 
(void)({ const Value t73309 = p2_35725; ({ const Value t73310[] = {Value(0.06), Value(0.02), Value(function(w4788, "", 1, {}, 2)), Value((-0.5))}; invoke(t73309, NM(404), SITE(46746), t73310, uint32_t(4)); }); });
return undefined;
}
// function 146345
Value w4908(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_36102 = c.fn->held_()[0];  Value p3_36105 = c[0]; 
return ({ const Value t74582[] = {p3_36105, q2_36102}; call(G.box8_3754, undefined, t74582, uint32_t(2)); });
}
// function 147356
Value w4945(const Call& c) { (void)c;   const Value X_36226 = c.fn->held_()[0];  Value p_36234 = c[0]; 
return ({ const Value t74921 = p_36234; ({ const Value t74922[] = {X_36226, Value(0.122), Value(function(w4946, "", 1, {}, 2))}; invoke(t74921, NM(404), SITE(47573), t74922, uint32_t(3)); }); });
}
// landed 147740
Value f5055(Value c2_36552) { 
const Value t75543 = c2_36552; needObject(t75543); Value P14_36553 = get(t75543, NM(601), SITE(47989)); Value G14_36554 = get(t75543, NM(398), SITE(47990)); Value X_36555 = add(get(P14_36553, NM(99), SITE(47991)), Value(1.0)); double hit2_36556 = 2.6; double half__36557 = 7.4; double len_36558 = 14.4;
return made(SHAPE(795), {Value(len_36558), listed({Value(half__36557)}), Value(function(w5057, "view", 1, {Value(half__36557), P14_36553}, 2)), Value(array()), listed({listed({Value(0.0), TX(4128), Value(0.0), Value(0.6), Value(hit2_36556)}), listed({Value(hit2_36556), TX(4129), Value(3.0), Value(0.15)}), listed({Value(4.9), TX(946), Value(3.0)}), listed({Value((half__36557 + 0.3)), TX(4133), Value(0.0), Value(0.5), Value(len_36558)}), listed({Value((half__36557 + 2.28)), TX(4134), Value(0.0), Value(0.7), Value((half__36557 + 4.2))})}), Value(function(w5058, "at", 1, {Value(half__36557), P14_36553, X_36555, Value(hit2_36556)}, 0))});
}
Value w5055(const Call& c) { (void)c;  return Value(f5055(c[0])); }
// ditched 147795
Value f5080(Value c2_36613) { 
const Value t75647 = c2_36613; needObject(t75647); Value P14_36614 = get(t75647, NM(601), SITE(48064)); Value G14_36615 = get(t75647, NM(398), SITE(48065)); Value X_36616 = get(P14_36614, NM(0), SITE(48066)); double len_36617 = 13.0;

return made(SHAPE(795), {Value(len_36617), listed({Value(6.8)}), Value(function(w5082, "view", 1, {P14_36614}, 2)), listed({listed({Value(2.6), TX(2596), TX(4138)}), listed({Value(8.6), TX(3060), TX(4139)})}), listed({listed({Value(0.1), TX(4133), Value(0.0), Value(0.5), Value(len_36617)}), listed({Value(1.0), TX(4140), Value(0.0), Value(0.8), Value(8.0)}), listed({Value(9.08), TX(4134), Value(0.0), Value(0.7), Value(10.75)}), listed({Value(9.0), TX(1714), Value(0.0), Value(0.2), Value(len_36617)})}), Value(function(w5083, "at", 1, {P14_36614, X_36616}, 0))});
}
Value w5080(const Call& c) { (void)c;  return Value(f5080(c[0])); }
// at 148163
Value w5146(const Call& c) { Globals& G = *now_; (void)c;   const Value cx_36901 = c.fn->held_()[0]; const Value cy_36902 = c.fn->held_()[1]; const Value c2_36899 = c.fn->held_()[2]; const Value mx_36903 = c.fn->held_()[3];  Value t_36904 = c[0]; 
double u_36905 = ({ Value t76198 = ({ const Value t76196[] = {t_36904, Value(0.7), Value(1.2)}; call(G.S21_4622, undefined, t76196, uint32_t(3)); }); (num(t76198) * (1.0 - num(({ const Value t76197[] = {t_36904, Value(2.6), Value(3.1)}; call(G.S21_4622, undefined, t76197, uint32_t(3)); })))); }); Value x_36906 = add(cx_36901, Value((0.13 * u_36905))); Value y_36907 = add(cy_36902, Value((0.05 * u_36905))); Value f3_36908 = ({ const Value t76199[] = {Value(((num(t_36904) - 1.4) / 0.32))}; call(G.clamp39_4619, undefined, t76199, uint32_t(1)); }); Value m3_36909 = ({ Value t76200 = get(c2_36899, NM(877), SITE(48422)); Value t76201 = listed({listed({Value(0.0), mx_36903, TX(4210), made(SHAPE(92), {TX(3642)})}), listed({Value(0.7), mx_36903, TX(3644)}), listed({Value(3.1), mx_36903, TX(4210), made(SHAPE(92), {TX(3642)})}), listed({Value(3.9), mx_36903, TX(3644)})}); f4697(t_36904, t76200, t76201, made(SHAPE(171), {Value((-1.0))})); });
(void)({ Value t76205 = add(x_36906, Value(0.05)); Value t76206 = add(y_36907, Value((less(t_36904, Value(0.7), 0) ? (0.03 * num(({ const Value t76202[] = {t_36904, Value(0.02)}; call(G.swing2_4399, undefined, t76202, uint32_t(2)); }))) : (truthy(({ const Value t76204[] = {t_36904, Value(3.1), Value(3.9)}; call(G.on8_4623, undefined, t76204, uint32_t(3)); })) ? (0.03 * num(({ const Value t76203[] = {t_36904, Value(3.12)}; call(G.swing2_4399, undefined, t76203, uint32_t(2)); }))) : 0.0)))); f4698(m3_36909, t76205, t76206, made(SHAPE(766), {Value(1.0)})); });
return made(SHAPE(767), {listed({m3_36909}), listed({Value(function(w5147, "", 1, {x_36906, y_36907, Value(u_36905), t_36904, f3_36908}, 2))})});
}
// function 148794
Value w5239(const Call& c) { (void)c;   const Value mem_37227 = c.fn->held_()[0];  Value a2_37237 = c[0]; Value b_37238 = c[1]; 
return Value(({ Value t76766 = ({ const Value t76764 = element(mem_37227, a2_37237); !t76764.none() ? t76764 : Value((-99.0)); }); (num(t76766) - num(({ const Value t76765 = element(mem_37227, b_37238); !t76765.none() ? t76765 : Value((-99.0)); }))); }));
}
// function 151127
Value w5320(const Call& c) { Globals& G = *now_; (void)c;   const double h4_37585 = num(c.fn->held_()[0]);  Value p2_37614 = c[0]; 
return ({ const Value t77424[] = {p2_37614, Value(h4_37585)}; call(G.lid5_4737, undefined, t77424, uint32_t(2)); });
}
// function 151199
Value w5336(const Call& c) { Globals& G = *now_; (void)c;   const Value table9_37655 = c.fn->held_()[0]; const Value t_37658 = c.fn->held_()[1]; const double B8_37654 = num(c.fn->held_()[2]); const Value d_37647 = c.fn->held_()[3]; const Value pour_37659 = c.fn->held_()[4]; const bool late_37660 = truthy(c.fn->held_()[5]);  Value p_37675 = c[0]; 
(void)({ const Value t77480 = p_37675; ({ const Value t77481[] = {table9_37655, Value(0.0), Value(function(w5337, "", 1, {t_37658, Value(B8_37654), d_37647}, 2))}; invoke(t77480, NM(404), SITE(49278), t77481, uint32_t(3)); }); });
Value q2_37676 = (truthy(pour_37659) ? listed({add(table9_37655, Value(0.22)), Value(1.3), Value(0.7)}) : (late_37660 ? null : listed({add(table9_37655, Value(0.3)), Value(0.92), Value(0.0)})));
if (truthy(q2_37676)) {
(void)({ const Value t77482 = p_37675; ({ const Value t77483[] = {element(q2_37676, 0.0), element(q2_37676, 1.0), Value(function(w5340, "", 1, {}, 2)), element(q2_37676, 2.0)}; invoke(t77482, NM(404), SITE(49279), t77483, uint32_t(4)); }); });
}
if (truthy(({ const Value t77484[] = {t_37658, Value((B8_37654 + 0.9)), Value((B8_37654 + 3.0))}; call(G.on11_4735, undefined, t77484, uint32_t(3)); }))) {
(void)({ const Value t77485 = p_37675; ({ const Value t77486[] = {listed({listed({add(table9_37655, Value(0.06)), Value(1.33)}), listed({add(table9_37655, Value(0.03)), Value(1.12)}), listed({add(table9_37655, Value(0.02)), Value(0.95)})}), TX(4324), Value(0.012)}; invoke(t77485, NM(156), SITE(49280), t77486, uint32_t(3)); }); });
}
return undefined;
}
// function 151214
Value w5340(const Call& c) { (void)c;     Value p2_37683 = c[0]; 
(void)({ const Value t77505 = p2_37683; ({ const Value t77506[] = {TX(4330), TX(4331)}; invoke(t77505, NM(755), SITE(49289), t77506, uint32_t(2)); }); });
(void)({ const Value t77507 = p2_37683; ({ const Value t77508[] = {listed({listed({Value((-0.09)), Value(0.07)}), listed({Value((-0.19)), Value(0.13)})}), TX(4331), Value(0.026)}; invoke(t77507, NM(156), SITE(49290), t77508, uint32_t(3)); }); });
(void)({ const Value t77509 = p2_37683; ({ const Value t77510[] = {Value(0.0), Value(0.17), Value(0.07), Value(0.2), Value(2.9), TX(197), Value(0.014)}; invoke(t77509, NM(146), SITE(49291), t77510, uint32_t(7)); }); });
return undefined;
}
// function 151445
Value w5347(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_37707 = c.fn->held_()[0]; const Value s2_37708 = c.fn->held_()[1]; const Value n3_37709 = c.fn->held_()[2]; const Value show3_37710 = c.fn->held_()[3];   
return ({ Value t77597 = G.coatOf_4212; Value t77598 = G.CLASSES_4169; f5341(a2_37707, s2_37708, n3_37709, t77597, t77598, show3_37710, G.homeOf_4525); });
}
// applyCar 156105
Value f5365(Value load_37793) { Globals& G = *now_; if (missing(load_37793)) load_37793 = Value(true); 
(void)call(G.mineNow_4978, undefined, nullptr, uint32_t(0));
if (truthy(load_37793)) {
(void)f5419();
}
Value car3_37794 = ({ Value t77764 = G.S36_4966; ({ const Value t77763 = ({ Value t77762 = get(G.S36_4966, NM(78), SITE(49521)); f5362(t77762, get(G.S36_4966, NM(988), SITE(49522))); }); set(t77764, NM(898), t77763, SITE(49523)); t77763; }); });
if (!truthy(get(G.S36_4966, NM(2158), SITE(49524)))) {
(void)({ const Value t77765 = G.store4_3934; ({ const Value t77766[] = {TX(2311), get(G.S36_4966, NM(78), SITE(49525))}; invoke(t77765, NM(150), SITE(49526), t77766, uint32_t(2)); }); });
}
(void)({ const Value t77767 = G.U_107; ({ const Value t77768[] = {get(get(G.S36_4966, NM(1003), SITE(49527)), NM(830), SITE(49528)), ({ Value t77769 = G.cars5_4944; element(t77769, get(G.S36_4966, NM(78), SITE(49529))); })}; invoke(t77767, NM(150), SITE(49530), t77768, uint32_t(2)); }); });
(void)({ Value t77771 = G.mini_4954; ({ const Value t77770 = call(G.sideWant_5082, undefined, nullptr, uint32_t(0)); set(t77771, NM(2169), t77770, SITE(49531)); t77770; }); });
for (Walk t77772(listed({G.tach_4952, G.mini_4954, G.chan_4953, G.traces_4955, G.cyl_4956})); t77772.next();) { Value g_37795 = t77772.now();
(void)({ const Value t77773 = g_37795; ({ const Value t77774[] = {car3_37794, get(get(car3_37794, NM(1983), SITE(49532)), NM(2160), SITE(49533))}; invoke(t77773, NM(2170), SITE(49534), t77774, uint32_t(2)); }); });
}
(void)({ Value t77776 = G.chan_4953; ({ const Value t77775 = (truthy(get(get(G.mini_4954, NM(81), SITE(49536)), NM(32), SITE(49537))) ? get(G.mini_4954, NM(415), SITE(49535)) : null); set(t77776, NM(2171), t77775, SITE(49538)); t77775; }); });
(void)({ const Value t77777 = G.curve5_4957; ({ const Value t77778[] = {car3_37794, get(car3_37794, NM(1812), SITE(49539)), get(car3_37794, NM(2167), SITE(49540))}; invoke(t77777, NM(150), SITE(49541), t77778, uint32_t(3)); }); });
(void)({ const Value t77779 = G.strip3_4958; ({ const Value t77780[] = {get(G.S36_4966, NM(78), SITE(49542)), car3_37794, get(car3_37794, NM(1405), SITE(49543))}; invoke(t77779, NM(2170), SITE(49544), t77780, uint32_t(3)); }); });
(void)({ const Value t77781 = G.stage_4959; ({ const Value t77782[] = {get(G.S36_4966, NM(78), SITE(49545)), car3_37794}; invoke(t77781, NM(2170), SITE(49546), t77782, uint32_t(2)); }); });
(void)({ Value t77785 = ({ const Value t77783[] = {TX(4345)}; call(G.__4939, undefined, t77783, uint32_t(1)); }); ({ const Value t77784 = get(car3_37794, NM(18), SITE(49547)); set(t77785, NM(2172), t77784, SITE(49548)); t77784; }); });
(void)({ Value t77790 = ({ const Value t77788[] = {TX(4346)}; call(G.__4939, undefined, t77788, uint32_t(1)); }); ({ const Value t77789 = (truthy(({ const Value t77787 = get(G.S36_4966, NM(2158), SITE(49551)); !truthy(t77787) ? t77787 : Value(!truthy(get(get(G.S36_4966, NM(2158), SITE(49552)), NM(1855), SITE(49553)))); })) ? ({ const Value t77786 = G.runs3_5135; invoke(t77786, NM(1829), SITE(49549), nullptr, uint32_t(0)); }) : get(car3_37794, NM(2173), SITE(49550))); set(t77790, NM(2172), t77789, SITE(49554)); t77789; }); });
(void)({ const Value t77791 = get(G.body2_4940, NM(43), SITE(49555)); ({ const Value t77792[] = {TX(4347), Value(!!truthy(get(G.S36_4966, NM(2158), SITE(49556))))}; invoke(t77791, NM(44), SITE(49557), t77792, uint32_t(2)); }); });
(void)({ const Value t77793 = get(G.body2_4940, NM(43), SITE(49558)); ({ const Value t77794[] = {TX(4348), Value(!truthy(get(get(G.S36_4966, NM(1003), SITE(49559)), NM(18), SITE(49560))))}; invoke(t77793, NM(44), SITE(49561), t77794, uint32_t(2)); }); });
if (({ Value t77795 = G.wasCar_5084; !equal(t77795, get(G.S36_4966, NM(78), SITE(49562))); })) {
{
if (less(G.wasCar_5084, Value(0.0), 3)) {
(void)call(G.showName_5085, undefined, nullptr, uint32_t(0));
}
(void)(G.wasCar_5084 = get(G.S36_4966, NM(78), SITE(49563)));
}
}
if (truthy(load_37793)) {
(void)f5367(car3_37794);
} else {
{
(void)({ const Value t77796 = G.host3_4947; ({ const Value t77797[] = {TX(2863), made(SHAPE(943), {get(get(car3_37794, NM(1983), SITE(49564)), NM(716), SITE(49565)), get(get(car3_37794, NM(1983), SITE(49566)), NM(263), SITE(49567))})}; invoke(t77796, NM(2174), SITE(49568), t77797, uint32_t(2)); }); });
(void)({ const Value t77798 = G.host3_4947; ({ const Value t77799[] = {TX(4349), made(SHAPE(944), {get(car3_37794, NM(1983), SITE(49569)), get(car3_37794, NM(2159), SITE(49570))})}; invoke(t77798, NM(2174), SITE(49571), t77799, uint32_t(2)); }); });
}
}
(void)f5373();
(void)f5381();
(void)f5411();
return undefined;
}
Value w5365(const Call& c) { (void)c;  return Value(f5365(c[0])); }
// newRun 156280
Value f5381() { Globals& G = *now_; 
(void)f5380(undefined);
(void)({ const bool t77958 = false; set(G.S36_4966, NM(1647), Value(t77958), SITE(49798)); t77958; });
(void)({ Value t77961 = G.S36_4966; ({ const Value t77960 = made(SHAPE(954), {Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(false), ({ const Value t77959[] = {get(G.S36_4966, NM(78), SITE(49799))}; call(G.bestKey_4968, undefined, t77959, uint32_t(1)); })}); set(t77961, NM(304), t77960, SITE(49800)); t77960; }); });
(void)({ const bool t77963 = true; set(({ const Value t77962[] = {TX(4354)}; call(G.__4939, undefined, t77962, uint32_t(1)); }), NM(919), Value(t77963), SITE(49801)); t77963; });
(void)({ const Value t77964[] = {TX(26)}; call(G.say3_6156, undefined, t77964, uint32_t(1)); });
(void)f5382();
(void)({ Value t77966 = G.S36_4966; ({ const Value t77965 = Value(object()); set(t77966, NM(2201), t77965, SITE(49802)); t77965; }); });
Value k_37826 = ({ const Value t77967[] = {get(G.S36_4966, NM(78), SITE(49803))}; call(G.track2_4967, undefined, t77967, uint32_t(1)); });
(void)({ const Value t77968 = G.stand6_4949; ({ const Value t77969[] = {made(SHAPE(955), {get(G.S36_4966, NM(78), SITE(49804)), get(k_37826, NM(1668), SITE(49805)), ({ Value t77970 = get(k_37826, NM(1668), SITE(49806)); add(t77970, get(k_37826, NM(2203), SITE(49807))); })})}; invoke(t77968, NM(2108), SITE(49808), t77969, uint32_t(1)); }); });
(void)({ const Value t77971 = G.stand6_4949; ({ const Value t77972[] = {TX(4355)}; invoke(t77971, NM(171), SITE(49809), t77972, uint32_t(1)); }); });
return undefined;
}
// stop 170
Value w5477(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(171), SITE(51463)))) {
return undefined;
}
Value t_38077 = call(G.now_7, undefined, nullptr, uint32_t(0)); double own8_38078 = (num(t_38077) - num(get(self, NM(1145), SITE(51464))));
(void)({ const Value t79484 = get(self, NM(1115), SITE(51465)); ({ const Value t79485[] = {Value(own8_38078)}; invoke(t79484, NM(5), SITE(51466), t79485, uint32_t(1)); }); });
for (Keys t79486(get(self, NM(571), SITE(51467))); t79486.next();) { Value k_38081 = t79486.now();
{
Value e_38082 = ({ const Value t79488 = get(self, NM(506), SITE(51468)); const Value t79489 = k_38081; Value t79487 = element(t79488, t79489); if (!truthy(t79487)) { t79487 = listed({Value(0.0), Value(0.0)}); put(t79488, t79489, t79487); } t79487; });
(void)({ const Value t79490 = e_38082; const Value t79491 = Value(0.0); const Value t79492 = element(t79490, t79491); const Value t79493 = add(t79492, element(get(self, NM(571), SITE(51469)), k_38081)); put(t79490, t79491, t79493); t79493; });
(void)({ const double t79495 = ({ Value t79494 = element(e_38082, 1.0); Jmax(num(t79494), num(element(get(self, NM(571), SITE(51470)), k_38081))); }); put(e_38082, Value(1.0), Value(t79495)); t79495; });
}
}
double up6_38079 = 0.0; Value sh2_38080 = Value(0.0);
{ try {
const Value t79498 = ({ const Value t79497 = self; invoke(t79497, NM(2299), SITE(51471), nullptr, uint32_t(0)); }); needObject(t79498); Value F6_38083 = get(t79498, NM(247), SITE(51472)); Value A3_38084 = get(t79498, NM(1353), SITE(51473)); Value ride4_38085 = get(t79498, NM(1441), SITE(51474)); Value chip3_38086 = (truthy(({ const Value t79505 = ({ Value t79503; t79503 = ({ const Value t79504 = ride4_38085; if (t79504.none()) goto L79502; get(t79504, NM(2264), SITE(51477)); }); L79502: t79503; }); !truthy(t79505) ? t79505 : A3_38084; })) ? get(A3_38084, NM(278), SITE(51475)) : (truthy(({ Value t79500; t79500 = ({ const Value t79501 = F6_38083; if (t79501.none()) goto L79499; get(t79501, NM(2052), SITE(51476)); }); L79499: t79500; })) ? F6_38083 : null));
if (truthy(F6_38083)) {
{
(void)(up6_38079 = ({ Value t79507 = get(get(F6_38083, NM(2328), SITE(51478)), NM(603), SITE(51479)); (num(t79507) - num(({ const Value t79506 = get(self, NM(2329), SITE(51480)); truthy(t79506) ? t79506 : Value(0.0); }))); }));
(void)({ const Value t79508 = get(get(F6_38083, NM(2328), SITE(51481)), NM(603), SITE(51482)); set(self, NM(2329), t79508, SITE(51483)); t79508; });
(void)(sh2_38080 = ({ const Value t79512 = ({ Value t79510; t79510 = ({ const Value t79511 = get(F6_38083, NM(2052), SITE(51484)); if (t79511.none()) goto L79509; get(t79511, NM(2330), SITE(51485)); }); L79509: t79510; }); truthy(t79512) ? t79512 : Value(0.0); }));
}
}
if (truthy(({ const Value t79514 = ({ const Value t79513 = ride4_38085; !truthy(t79513) ? t79513 : Value(less(get(ride4_38085, NM(107), SITE(51486)), Value(1.0), 3)); }); !truthy(t79514) ? t79514 : Value(!truthy(get(ride4_38085, NM(1878), SITE(51487)))); }))) {
{
if ((({ const Value t79515 = self; const Value t79517 = get(t79515, NM(1416), SITE(51488)); const double t79518 = (num(t79517) + 1.0); set(t79515, NM(1416), Value(t79518), SITE(51489)); t79518; }) == 4.0)) {
(void)({ const Value t79519 = self; ({ const Value t79520[] = {TX(4423), made(SHAPE(974), {(truthy(({ Value t79522; t79522 = ({ const Value t79523 = A3_38084; if (t79523.none()) goto L79521; get(t79523, NM(1698), SITE(51501)); }); L79521: t79522; })) ? listed({get(get(get(A3_38084, NM(1698), SITE(51490)), NM(173), SITE(51491)), NM(148), SITE(51492)), get(get(get(A3_38084, NM(1698), SITE(51493)), NM(583), SITE(51494)), NM(148), SITE(51495)), lengthOf(get(get(A3_38084, NM(1698), SITE(51496)), NM(524), SITE(51497)), SITE(51498)), get(get(A3_38084, NM(1698), SITE(51499)), NM(2331), SITE(51500))}) : Value(0.0)), get(ride4_38085, NM(1993), SITE(51502))})}; invoke(t79519, NM(1899), SITE(51503), t79520, uint32_t(2)); }); });
}
}
} else {
if (truthy(get(self, NM(1416), SITE(51504)))) {
{
if (less(get(self, NM(1416), SITE(51505)), Value(3.0), 1)) {
(void)({ const Value t79524 = self; ({ const Value t79525[] = {TX(643), made(SHAPE(975), {get(self, NM(1416), SITE(51506))})}; invoke(t79524, NM(1899), SITE(51507), t79525, uint32_t(2)); }); });
}
(void)({ const double t79526 = 0.0; set(self, NM(1416), Value(t79526), SITE(51508)); t79526; });
}
}
}
Value g_38087 = ({ Value t79528; t79528 = ({ const Value t79529 = chip3_38086; if (t79529.none()) goto L79527; get(t79529, NM(192), SITE(51509)); }); L79527: t79528; });
if (truthy(({ const Value t79534 = ({ Value t79531; t79531 = ({ const Value t79532 = g_38087; if (t79532.none()) goto L79530; get(t79532, NM(2333), SITE(51510)); }); L79530: t79531; }); !truthy(t79534) ? t79534 : Value(!truthy(({ const Value t79533 = g_38087; invoke(t79533, NM(2334), SITE(51511), nullptr, uint32_t(0)); }))); }))) {
{
Value s2_38088 = ({ const Value t79535 = g_38087; ({ const Value t79536[] = {get(g_38087, NM(2335), SITE(51512)), Value(0.0)}; invoke(t79535, NM(2333), SITE(51513), t79536, uint32_t(2)); }); });
(void)({ const Value t79537 = g_38087; invoke(t79537, NM(2336), SITE(51514), nullptr, uint32_t(0)); });
if ((!truthy(get(self, NM(704), SITE(51515))) && ((num(t_38077) - num(({ const Value t79538 = get(self, NM(2337), SITE(51516)); truthy(t79538) ? t79538 : Value(0.0); }))) > 1000.0))) {
{
Box* look7_38089 = box();
(void)({ const bool t79539 = true; set(self, NM(704), Value(t79539), SITE(51517)); t79539; });
(void)({ const Value t79540 = t_38077; set(self, NM(2337), t79540, SITE(51518)); t79540; });
look7_38089->v = Value(function(w5478, "look7", 0, {g_38087, s2_38088, t_38077, Value(reinterpret_cast<uint64_t>(look7_38089), 0), self}, 2));
(void)({ const Value t79541[] = {look7_38089->v, Value(1.0)}; call(global(NM(999), SITE(51519)), undefined, t79541, uint32_t(2)); });
}
} else {
(void)({ const Value t79542 = made(SHAPE(976), {g_38087, s2_38088}); set(self, NM(2322), t79542, SITE(51520)); t79542; });
}
}
}
}
 catch (Thrown& t79496) { (void)t79496; 
} }
(void)({ const Value t79543 = self; const Value t79545 = get(t79543, NM(603), SITE(51521)); const Value t79546 = add(t79545, Value(up6_38079)); set(t79543, NM(603), t79546, SITE(51522)); t79546; });
(void)({ const Value t79547 = self; const Value t79549 = get(t79547, NM(2291), SITE(51523)); const Value t79550 = add(t79549, sh2_38080); set(t79547, NM(2291), t79550, SITE(51524)); t79550; });
(void)({ const Value t79563 = ({ const Value t79561 = ({ Arr* t79551 = array(4); t79551->push(Value(Jround(own8_38078))); spread(t79551, ({ const Value t79558 = ({ const Value t79556 = ({ const Value t79554 = ({ const Value t79552 = global(NM(2), SITE(51525)); ({ const Value t79553[] = {get(self, NM(571), SITE(51526))}; invoke(t79552, NM(3), SITE(51527), t79553, uint32_t(1)); }); }); ({ const Value t79555[] = {Value(function(w5479, "", 2, {}, 2))}; invoke(t79554, NM(21), SITE(51528), t79555, uint32_t(1)); }); }); ({ const Value t79557[] = {Value(0.0), Value(2.0)}; invoke(t79556, NM(187), SITE(51529), t79557, uint32_t(2)); }); }); ({ const Value t79559[] = {Value(function(w5480, "", 1, {}, 2))}; invoke(t79558, NM(41), SITE(51530), t79559, uint32_t(1)); }); })); t79551->push(((up6_38079 > 0.0) ? add(TX(771), ({ const Value t79560[] = {Value((up6_38079 / 1000000.0))}; call(G.r1_9, undefined, t79560, uint32_t(1)); })) : TX(26))); t79551->push((truthy(sh2_38080) ? add(TX(4632), sh2_38080) : TX(26))); Value{t79551}; }); ({ const Value t79562[] = {Value(function(w5481, "", 1, {}, 2))}; invoke(t79561, NM(4), SITE(51531), t79562, uint32_t(1)); }); }); set(self, NM(1205), t79563, SITE(51532)); t79563; });
if (({ double t79564 = (num(t_38077) - num(get(self, NM(127), SITE(51533)))); (t79564 > G.EVERY_5); })) {
{
(void)({ const Value t79565 = self; invoke(t79565, NM(195), SITE(51534), nullptr, uint32_t(0)); });
(void)({ const Value t79566 = self; invoke(t79566, NM(2174), SITE(51535), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(self, NM(2320), SITE(51536)))) {
(void)({ const Value t79567 = self; invoke(t79567, NM(2174), SITE(51537), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 223
Value w5481(const Call& c) { (void)c;     Value q2_38096 = c[0]; 
return Value(!equal(q2_38096, TX(26)));
}
// function 1690
Value w5635(const Call& c) { (void)c;     Value g_38846 = c[0]; 
return element(g_38846, 1.0);
}
// function 1841
Value w5661(const Call& c) { Globals& G = *now_; (void)c;   const Value b_38973 = c.fn->held_()[0]; const double L2_38968 = num(c.fn->held_()[1]); const double lh_38967 = num(c.fn->held_()[2]); const Value w_38965 = c.fn->held_()[3]; const double R3_38969 = num(c.fn->held_()[4]);  const Value t81501 = listOf(c[0]); Value name_38974 = element(t81501, 1.0); Value k_38975 = c[1]; 
(void)({ const Value t81502 = get(G.C_113, NM(195), SITE(53263)); set(b_38973, NM(49), t81502, SITE(53264)); t81502; });
(void)({ const Value t81503 = b_38973; ({ const Value t81504[] = {Value(L2_38968), Value((Jround((num(add(k_38975, Value(1.0))) * lh_38967)) - 1.0)), w_38965, Value(1.0)}; invoke(t81503, NM(235), SITE(53265), t81504, uint32_t(4)); }); });
(void)({ const Value t81505[] = {b_38973, name_38974, Value(((num(w_38965) - R3_38969) + 6.0)), Value(((num(k_38975) * lh_38967) + 14.0)), Value(12.0)}; call(G.label_132, undefined, t81505, uint32_t(5)); });
return undefined;
}
// back 2560
Value w5737(const Call& c) { (void)c; Value self = c.self;  const Value SANS3_39123 = c.fn->held_()[0]; const Value U2_39121 = c.fn->held_()[1]; const Value clk2_39110 = c.fn->held_()[2]; const Value figured_39138 = c.fn->held_()[3]; const Value LEAN0_39129 = c.fn->held_()[4];  Value p_39399 = c[0]; Value S37_39400 = c[1]; Value D9_39401 = c[2]; 
Value I2_39402 = get(self, NM(2428), SITE(53936)); Value dim6_39403 = TX(4998);
(void)({ const Value t82548 = p_39399; ({ const Value t82549[] = {row({-156.0, -54.0, -128.0, -84.0, -60.0, -86.0, 0.0, -100.0, 60.0, -86.0, 128.0, -84.0, 156.0, -54.0, 150.0, 12.0, 60.0, 30.0, -60.0, 30.0, -150.0, 12.0}), row({22.0, 26.0, 20.0, 60.0, 20.0, 26.0, 22.0, 16.0, 20.0, 20.0, 16.0}), TX(4803), TX(4999), Value(1.4)}; invoke(t82548, NM(242), SITE(53937), t82549, uint32_t(5)); }); });
for (Walk t82550(listed({listed({Value((-105.0)), Value((-36.0)), Value(45.0)}), listed({Value(105.0), Value((-36.0)), Value(45.0)}), listed({Value(0.0), Value((-34.0)), Value(63.0)})})); t82550.next();) { const Value t82551 = listOf(t82550.now()); Value x_39404 = element(t82551, 0.0); Value y_39405 = element(t82551, 1.0); Value r_39406 = element(t82551, 2.0);
{
(void)({ const Value t82552 = p_39399; ({ const Value t82553[] = {x_39404, y_39405, r_39406, ({ const Value t82554 = p_39399; ({ const Value t82555[] = {x_39404, Value((num(y_39405) - num(r_39406))), x_39404, add(y_39405, r_39406), TX(5000), TX(5001), TX(5002)}; invoke(t82554, NM(1031), SITE(53938), t82555, uint32_t(7)); }); })}; invoke(t82552, NM(207), SITE(53939), t82553, uint32_t(4)); }); });
(void)({ const Value t82556 = p_39399; ({ const Value t82557[] = {x_39404, y_39405, Value((num(r_39406) - 3.0)), TX(4959)}; invoke(t82556, NM(207), SITE(53940), t82557, uint32_t(4)); }); });
(void)({ const Value t82558 = p_39399; ({ const Value t82559[] = {x_39404, y_39405, Value((num(r_39406) - 4.0)), TX(5003), TX(5004)}; invoke(t82558, NM(650), SITE(53941), t82559, uint32_t(5)); }); });
}
}
(void)({ const Value t82560 = p_39399; ({ const Value t82561[] = {S37_39400, Value(57.0), made(SHAPE(1020), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.3), Value(0.0)}), listed({I2_39402, I2_39402, I2_39402}), TX(5005)})}; invoke(t82560, NM(2431), SITE(53942), t82561, uint32_t(3)); }); });
(void)({ const Value t82562 = p_39399; ({ const Value t82563[] = {S37_39400, get(S37_39400, NM(1067), SITE(53943)), get(S37_39400, NM(252), SITE(53944)), Value(54.5), Value(5.6), TX(4842)}; invoke(t82562, NM(869), SITE(53945), t82563, uint32_t(6)); }); });
(void)({ const Value t82564 = p_39399; ({ const Value t82565[] = {S37_39400, Value(39.0), Value(13.0), I2_39402, made(SHAPE(1021), {SANS3_39123, TX(5006)})}; invoke(t82564, NM(2432), SITE(53946), t82565, uint32_t(5)); }); });
(void)({ const Value t82566 = p_39399; ({ const Value t82567[] = {add(add(TX(4794), get(S37_39400, NM(2433), SITE(53947))), TX(4808)), Value(0.0), Value((-52.0)), Value(6.8), dim6_39403, made(SHAPE(1024), {Value(34.0)})}; invoke(t82566, NM(565), SITE(53948), t82567, uint32_t(6)); }); });
(void)({ double t82568 = f5694(D9_39401); f5700(p_39399, 105.0, (-36.0), 42.0, t82568, made(SHAPE(1030), {I2_39402, Value((-128.0)), Value(128.0)}), figured_39138, LEAN0_39129, U2_39121); });
(void)({ const Value t82569 = p_39399; ({ const Value t82570[] = {get(U2_39121, NM(86), SITE(53949)), Value(105.0), Value((-21.0)), Value(7.0), dim6_39403, made(SHAPE(96), {Value(5.6)})}; invoke(t82569, NM(565), SITE(53950), t82570, uint32_t(6)); }); });
for (Walk t82571(listed({Value((-1.0)), Value(1.0)})); t82571.next();) { Value m3_39407 = t82571.now();
{ double i_39408 = 0.0;
for (; (i_39408 <= 4.0); (i_39408 = (i_39408 + 1.0))) {
{
Value a2_39409 = ({ const Value t82573[] = {Value((less(m3_39407, Value(0.0), 1) ? (40.0 + (i_39408 * 25.0)) : (320.0 - (i_39408 * 25.0))))}; call(clk2_39110, undefined, t82573, uint32_t(1)); }); double c2_39410 = std::cos(num(a2_39409)); double s2_39411 = std::sin(num(a2_39409));
(void)({ const Value t82574 = p_39399; ({ const Value t82575[] = {((less(m3_39407, Value(0.0), 1) ? (i_39408 == 0.0) : (i_39408 == 4.0)) ? TX(5005) : I2_39402), Value((truthy(Jmod(i_39408, 2.0)) ? 1.1 : 2.2)), Value(((-105.0) + (c2_39410 * 39.0))), Value(((-36.0) + (s2_39411 * 39.0))), Value(((-105.0) + (c2_39410 * 32.0))), Value(((-36.0) + (s2_39411 * 32.0)))}; invoke(t82574, NM(195), SITE(53951), t82575, uint32_t(6)); }); });
}
} }
}
(void)({ const Value t82576 = p_39399; ({ const Value t82577[] = {TX(4751), Value((-117.0)), Value((-12.0)), Value(6.4), dim6_39403, made(SHAPE(1032), {Value(5.4), Value(22.0)})}; invoke(t82576, NM(565), SITE(53952), t82577, uint32_t(6)); }); });
(void)({ const Value t82578 = p_39399; ({ const Value t82579[] = {TX(4754), Value((-92.0)), Value((-12.0)), Value(6.4), dim6_39403, made(SHAPE(96), {Value(5.4)})}; invoke(t82578, NM(565), SITE(53953), t82579, uint32_t(6)); }); });
(void)({ const Value t82580 = p_39399; ({ const Value t82581[] = {row({-112.0, 46.0, -98.0, 33.0, 98.0, 33.0, 112.0, 46.0, 120.0, 98.0, -120.0, 98.0}), listed({Value(10.0), Value(12.0), Value(12.0), Value(10.0), Value(4.0), Value(4.0)}), TX(4905), TX(5007), Value(1.2)}; invoke(t82580, NM(242), SITE(53954), t82581, uint32_t(5)); }); });
for (Walk t82582(listed({listed({Value((-70.0)), TX(3546)}), listed({Value(0.0), TX(26)}), listed({Value(70.0), TX(4749)})})); t82582.next();) { const Value t82583 = listOf(t82582.now()); Value x_39412 = element(t82583, 0.0); Value n3_39413 = element(t82583, 1.0);
{
(void)({ const Value t82584 = p_39399; ({ const Value t82585[] = {x_39412, Value(67.0), Value(28.5), TX(4804)}; invoke(t82584, NM(207), SITE(53955), t82585, uint32_t(4)); }); });
(void)({ const Value t82586 = p_39399; ({ const Value t82587[] = {x_39412, Value(67.0), Value(26.5), Value((-60.0)), Value(60.0), made(SHAPE(1042), {Value((truthy(n3_39413) ? 4.0 : 0.0)), TX(26), TX(4898), Value(1.7), listed({TX(5003), TX(5004)}), (truthy(n3_39413) ? I2_39402 : TX(1427))})}; invoke(t82586, NM(1140), SITE(53956), t82587, uint32_t(6)); }); });
if (truthy(n3_39413)) {
(void)({ const Value t82588 = p_39399; ({ const Value t82589[] = {n3_39413, x_39412, Value(80.0), Value(6.8), dim6_39403, made(SHAPE(96), {Value(5.4)})}; invoke(t82588, NM(565), SITE(53957), t82589, uint32_t(6)); }); });
}
}
}
(void)({ const Value t82590 = p_39399; ({ const Value t82591[] = {Value((-19.0)), Value(58.0), Value(38.0), Value(19.0), Value(2.0), TX(5008), TX(5009), Value(0.8)}; invoke(t82590, NM(204), SITE(53958), t82591, uint32_t(8)); }); });
return undefined;
}
// function 2716
Value w5745(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_39469 = c.fn->held_()[0]; const Value N8_39474 = c.fn->held_()[1];  Value f3_39478 = c[0]; Value i_39479 = c[1]; 
return ({ const Value t82799 = p_39469; ({ const Value t82800[] = {element(element(get(self, NM(1121), SITE(54081)), i_39479), 0.0), element(element(get(self, NM(1121), SITE(54082)), i_39479), 1.0), Value(20.0), Value((-62.0)), Value(62.0), f3_39478, N8_39474}; invoke(t82799, NM(2436), SITE(54083), t82800, uint32_t(7)); }); });
}
// live 3715
Value w5831(const Call& c) { (void)c; Value self = c.self;  const Value oilP2_39113 = c.fn->held_()[0]; const Value volt2_39118 = c.fn->held_()[1]; const Value water5_39115 = c.fn->held_()[2]; const Value fuel2_39116 = c.fn->held_()[3]; const Value clk2_39110 = c.fn->held_()[4]; const Value clamp50_39112 = c.fn->held_()[5]; const Value SANS3_39123 = c.fn->held_()[6]; const Value SOFT7_39127 = c.fn->held_()[7]; const Value U2_39121 = c.fn->held_()[8];  Value p_40109 = c[0]; Value S37_40110 = c[1]; Value D9_40111 = c[2]; Value v_40112 = c[3]; 
Value t_40113 = get(v_40112, NM(93), SITE(54935)); Value N8_40114 = TX(4895); Value hub2_40115 = TX(5302);
(void)({ const Value t84296 = listed({({ const Value t84292[] = {t_40113}; call(oilP2_39113, undefined, t84292, uint32_t(1)); }), ({ const Value t84293[] = {t_40113}; call(volt2_39118, undefined, t84293, uint32_t(1)); }), ({ const Value t84294[] = {t_40113}; call(water5_39115, undefined, t84294, uint32_t(1)); }), ({ const Value t84295[] = {t_40113, D9_40111}; call(fuel2_39116, undefined, t84295, uint32_t(2)); })}); ({ const Value t84297[] = {Value(function(w5832, "", 2, {p_40109, clk2_39110, clamp50_39112, N8_40114, hub2_40115, self}, 2))}; invoke(t84296, NM(12), SITE(54936), t84297, uint32_t(1)); }); });
(void)({ const Value t84303 = listed({listed({TX(5092), ({ const Value t84298 = get(v_40112, NM(171), SITE(54937)); !truthy(t84298) ? t84298 : Value(!truthy(get(t_40113, NM(2178), SITE(54938)))); })}), listed({TX(5092), ({ const Value t84301 = ({ const Value t84299 = get(v_40112, NM(171), SITE(54939)); !truthy(t84299) ? t84299 : get(t_40113, NM(2178), SITE(54940)); }); !truthy(t84301) ? t84301 : Value(less(({ const Value t84300 = get(t_40113, NM(2419), SITE(54941)); truthy(t84300) ? t84300 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(4818), ({ const Value t84302 = get(v_40112, NM(171), SITE(54942)); !truthy(t84302) ? t84302 : Value(!!truthy(get(t_40113, NM(2445), SITE(54943)))); })}), listed({TX(5092), Value(!!truthy(get(t_40113, NM(522), SITE(54944))))})}); ({ const Value t84304[] = {Value(function(w5833, "", 2, {p_40109}, 2))}; invoke(t84303, NM(12), SITE(54945), t84304, uint32_t(1)); }); });
(void)f5693(p_40109, get(v_40112, NM(867), SITE(54946)), Value(58.0), Value(42.0), 11.0, 3.0, undefined, undefined, SOFT7_39127);
(void)({ const Value t84305 = p_40109; ({ const Value t84306[] = {get(v_40112, NM(57), SITE(54947)), Value((-58.0)), Value(42.0), Value(15.0), ({ const Value t84307 = v_40112; ({ const Value t84308[] = {TX(5299), TX(5216)}; invoke(t84307, NM(196), SITE(54948), t84308, uint32_t(2)); }); }), ({ Obj* t84309 = object(2); copyInto(t84309, SANS3_39123); t84309->put(NM(2400), Value(16.0)); Value{t84309}; })}; invoke(t84305, NM(2430), SITE(54949), t84306, uint32_t(6)); }); });
for (Walk t84310(listed({listed({Value(58.0), ({ const Value t84312[] = {Value(((-140.0) + (268.0 * num(f5698(v_40112, f5694(D9_40111), clamp50_39112, U2_39121)))))}; call(clk2_39110, undefined, t84312, uint32_t(1)); })}), listed({Value((-58.0)), ({ const Value t84313 = p_40109; ({ const Value t84314[] = {S37_40110, get(v_40112, NM(28), SITE(54950))}; invoke(t84313, NM(1353), SITE(54951), t84314, uint32_t(2)); }); })})})); t84310.next();) { const Value t84311 = listOf(t84310.now()); Value X_40123 = element(t84311, 0.0); Value w_40124 = element(t84311, 1.0);
{
(void)({ const Value t84315 = p_40109; ({ const Value t84316[] = {X_40123, Value(6.0), w_40124, TX(4797), Value(52.0), Value(3.2), N8_40114, Value(0.0)}; invoke(t84315, NM(522), SITE(54952), t84316, uint32_t(8)); }); });
(void)({ const Value t84317 = p_40109; ({ const Value t84318[] = {X_40123, Value(6.0), Value(10.6), hub2_40115}; invoke(t84317, NM(207), SITE(54953), t84318, uint32_t(4)); }); });
(void)({ const Value t84319 = p_40109; ({ const Value t84320[] = {X_40123, Value(6.0), Value(10.6), Value(0.9), TX(5215)}; invoke(t84319, NM(306), SITE(54954), t84320, uint32_t(5)); }); });
}
}
return undefined;
}
// function 3933
Value w5855(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_40247 = c.fn->held_()[0]; const Value clk2_39110 = c.fn->held_()[1]; const Value clamp50_39112 = c.fn->held_()[2]; const Value O2_40252 = c.fn->held_()[3]; const Value hub2_40253 = c.fn->held_()[4];  Value f3_40254 = c[0]; Value i_40255 = c[1]; 
const Value t84658 = listOf(element(get(self, NM(1121), SITE(55154)), i_40255)); Value x_40256 = element(t84658, 0.0); Value y_40257 = element(t84658, 1.0);
(void)({ const Value t84659 = p_40247; ({ const Value t84660[] = {x_40256, add(y_40257, Value(9.0)), ({ const Value t84661[] = {Value(((-58.0) + (116.0 * num(({ const Value t84662[] = {f3_40254, Value((-0.02)), Value(1.02)}; call(clamp50_39112, undefined, t84662, uint32_t(3)); })))))}; call(clk2_39110, undefined, t84661, uint32_t(1)); }), TX(4797), Value(21.0), Value(3.0), O2_40252, Value(0.0), made(SHAPE(1033), {Value(1.0)})}; invoke(t84659, NM(522), SITE(55155), t84660, uint32_t(9)); }); });
(void)({ const Value t84663 = p_40247; ({ const Value t84664[] = {x_40256, add(y_40257, Value(9.0)), Value(5.0), hub2_40253}; invoke(t84663, NM(207), SITE(55156), t84664, uint32_t(4)); }); });
return undefined;
}
// pos 5810
Value w5979(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_41034 = c[0]; Value r_41035 = c[1]; 
Value f3_41036 = ({ const Value t86611[] = {Value((num(r_41035) / num(get(S37_41034, NM(252), SITE(56385)))))}; call(G.clamp3_167, undefined, t86611, uint32_t(1)); });
return listed({({ const Value t86612 = self; ({ const Value t86613[] = {f3_41036}; invoke(t86612, NM(76), SITE(56386), t86613, uint32_t(1)); }); }), add(Value(9.0), ({ const Value t86614 = self; ({ const Value t86615[] = {f3_41036}; invoke(t86614, NM(603), SITE(56387), t86615, uint32_t(1)); }); })), Value(0.0), Value((-1.0))});
}
// live 6383
Value w6029(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41291 = c[0]; Value S37_41292 = c[1]; Value D9_41293 = c[2]; Value v_41294 = c[3]; 
Value t_41295 = get(v_41294, NM(93), SITE(56885)); Value q2_41296 = Value(function(w6030, "q2", 2, {p_41291, self}, 2));
(void)({ const Value t87395[] = {Value(0.0), ({ const Value t87396[] = {t_41295}; call(G.oilP_177, undefined, t87396, uint32_t(1)); })}; call(q2_41296, undefined, t87395, uint32_t(2)); });
(void)({ const Value t87397[] = {Value(1.0), ({ const Value t87398[] = {t_41295}; call(G.water_179, undefined, t87398, uint32_t(1)); })}; call(q2_41296, undefined, t87397, uint32_t(2)); });
(void)({ const Value t87399[] = {Value(5.0), ({ const Value t87400[] = {t_41295, D9_41293}; call(G.fuel_180, undefined, t87400, uint32_t(2)); })}; call(q2_41296, undefined, t87399, uint32_t(2)); });
if (truthy(get(v_41294, NM(171), SITE(56886)))) {
(void)({ const Value t87401 = p_41291; ({ const Value t87402[] = {Value(124.0), Value((-14.0)), Value(4.0), (truthy(get(t_41295, NM(2178), SITE(56887))) ? TX(5783) : TX(5776))}; invoke(t87401, NM(207), SITE(56888), t87402, uint32_t(4)); }); });
}
(void)({ const Value t87403 = p_41291; ({ const Value t87404[] = {get(v_41294, NM(57), SITE(56889)), Value(53.0), Value(0.0), Value(25.0), ({ const Value t87405 = v_41294; ({ const Value t87406[] = {TX(5774), TX(4894)}; invoke(t87405, NM(196), SITE(56890), t87406, uint32_t(2)); }); }), ({ Obj* t87407 = object(2); copyInto(t87407, G.SANS_189); t87407->put(NM(2400), Value(28.0)); Value{t87407}; })}; invoke(t87403, NM(2430), SITE(56891), t87404, uint32_t(6)); }); });
(void)({ const Value t87408 = p_41291; ({ const Value t87409[] = {get(v_41294, NM(867), SITE(56892)), Value(102.0), Value(40.0), Value(22.0), TX(5774), ({ Obj* t87410 = object(2); copyInto(t87410, G.SANS_189); t87410->put(NM(2400), Value(54.0)); Value{t87410}; })}; invoke(t87408, NM(2430), SITE(56893), t87409, uint32_t(6)); }); });
(void)({ const Value t87411 = p_41291; ({ const Value t87412[] = {get(v_41294, NM(2439), SITE(56894)), Value(102.0), Value(61.0), Value(8.6), TX(5777), made(SHAPE(1024), {Value(44.0)})}; invoke(t87411, NM(60), SITE(56895), t87412, uint32_t(6)); }); });
(void)({ const Value t87413 = p_41291; ({ const Value t87414[] = {Value((-62.0)), Value(4.0), ({ const Value t87415 = p_41291; ({ const Value t87416[] = {S37_41292, get(v_41294, NM(28), SITE(56896))}; invoke(t87415, NM(1353), SITE(56897), t87416, uint32_t(2)); }); }), TX(4797), Value(67.0), Value(6.0), TX(5240), Value(13.0)}; invoke(t87413, NM(522), SITE(56898), t87414, uint32_t(8)); }); });
(void)({ const Value t87417 = p_41291; ({ const Value t87418[] = {Value((-62.0)), Value(4.0), Value(12.0), TX(5784)}; invoke(t87417, NM(207), SITE(56899), t87418, uint32_t(4)); }); });
(void)({ const Value t87419 = p_41291; ({ const Value t87420[] = {Value((-62.0)), Value(4.0), Value(12.0), Value(1.0), TX(5779)}; invoke(t87419, NM(306), SITE(56900), t87420, uint32_t(5)); }); });
return undefined;
}
// fill 9705
Value w6261(const Call& c) { (void)c;   const Value K_42361 = c.fn->held_()[0];  Value q2_42401 = c[0]; 
return ({ const Value t90140 = K_42361; ({ const Value t90141[] = {({ const Value t90142 = K_42361; ({ const Value t90143[] = {({ const Value t90144 = get(K_42361, NM(190), SITE(58916)); ({ const Value t90145[] = {q2_42401}; invoke(t90144, NM(229), SITE(58917), t90145, uint32_t(1)); }); }), get(get(K_42361, NM(190), SITE(58918)), NM(62), SITE(58919)), Value((0.35 * num(get(get(K_42361, NM(190), SITE(58920)), NM(179), SITE(58921)))))}; invoke(t90142, NM(189), SITE(58922), t90143, uint32_t(3)); }); })}; invoke(t90140, NM(188), SITE(58923), t90141, uint32_t(1)); }); });
}
// mat5 10371
Value f6315(Value q2_42692, Value a2_42693, Value base9_42689, Value made4_42690, Value mixc12_42687, Value K_42682, Value T4_42683, Value L2_42685, Value css11_42686, Value v_42688, Value c2_42684) { Globals& G = *now_; 
if (!truthy(get(q2_42692, NM(858), SITE(59274)))) {
return ({ const Value t90802[] = {q2_42692, a2_42693}; call(base9_42689, undefined, t90802, uint32_t(2)); });
}
Value key7_42694 = ({ const Value t90803 = q2_42692; invoke(t90803, NM(42), SITE(59275), nullptr, uint32_t(0)); });
Box* g_42695 = box(({ const Value t90804 = made4_42690; ({ const Value t90805[] = {key7_42694}; invoke(t90804, NM(147), SITE(59276), t90805, uint32_t(1)); }); }));
if (!truthy(g_42695->v)) {
{
double k_42696 = ({ Value t90806 = element(q2_42692, 0.0); (num(t90806) / num(element(G.STONE_379, 0.0))); }); Value b_42697 = ({ const Value t90807[] = {({ const Value t90808 = K_42682; ({ const Value t90809[] = {get(T4_42683, NM(74), SITE(59277)), ({ const Value t90810 = L2_42685; ({ const Value t90811[] = {q2_42692}; invoke(t90810, NM(229), SITE(59278), t90811, uint32_t(1)); }); })}; invoke(t90808, NM(248), SITE(59279), t90809, uint32_t(2)); }); }), get(L2_42685, NM(62), SITE(59280)), Value((0.5 * (1.0 - num(get(L2_42685, NM(223), SITE(59281))))))}; call(mixc12_42687, undefined, t90807, uint32_t(3)); });
(void)(g_42695->v = ({ const Value t90812 = c2_42684; ({ const Value t90813[] = {Value(0.0), get(T4_42683, NM(33), SITE(59282)), Value(0.0), Value(({ Value t90814 = get(T4_42683, NM(33), SITE(59283)); (num(t90814) - (160.0 * num(get(T4_42683, NM(191), SITE(59284))))); }))}; invoke(t90812, NM(225), SITE(59285), t90813, uint32_t(4)); }); }));
(void)f6316(0.0, 0.86, listed({Value(236.0), Value(196.0), Value(128.0)}), g_42695, css11_42686, mixc12_42687, b_42697, k_42696, v_42688);
(void)f6316(0.16, 0.66, listed({Value(224.0), Value(190.0), Value(130.0)}), g_42695, css11_42686, mixc12_42687, b_42697, k_42696, v_42688);
(void)f6316(0.3, 0.5, listed({Value(206.0), Value(184.0), Value(138.0)}), g_42695, css11_42686, mixc12_42687, b_42697, k_42696, v_42688);
(void)f6316(0.42, 0.62, listed({Value(204.0), Value(192.0), Value(152.0)}), g_42695, css11_42686, mixc12_42687, b_42697, k_42696, v_42688);
(void)f6316(0.62, 0.56, listed({Value(196.0), Value(188.0), Value(152.0)}), g_42695, css11_42686, mixc12_42687, b_42697, k_42696, v_42688);
(void)f6316(1.0, 0.34, listed({Value(170.0), Value(168.0), Value(142.0)}), g_42695, css11_42686, mixc12_42687, b_42697, k_42696, v_42688);
(void)({ const Value t90815 = made4_42690; ({ const Value t90816[] = {key7_42694, g_42695->v}; invoke(t90815, NM(150), SITE(59286), t90816, uint32_t(2)); }); });
}
}
return g_42695->v;
}
Value w6315(const Call& c) { (void)c; const Value base9_42689 = c.fn->held_()[0]; const Value made4_42690 = c.fn->held_()[1]; const Value mixc12_42687 = c.fn->held_()[2]; const Value K_42682 = c.fn->held_()[3]; const Value T4_42683 = c.fn->held_()[4]; const Value L2_42685 = c.fn->held_()[5]; const Value css11_42686 = c.fn->held_()[6]; const Value v_42688 = c.fn->held_()[7]; const Value c2_42684 = c.fn->held_()[8]; return Value(f6315(c[0], c[1], base9_42689, made4_42690, mixc12_42687, K_42682, T4_42683, L2_42685, css11_42686, v_42688, c2_42684)); }
// function 10530
Value w6328(const Call& c) { Globals& G = *now_; (void)c;   const Value first3_42741 = c.fn->held_()[0];  Value K_42742 = c[0]; Value n3_42743 = c[1]; Value z_42744 = c[2]; Value i0_42745 = c[3]; Value N8_42746 = c[4]; Value x02_42747 = c[5]; Value dx_42748 = c[6]; Value SP_42749 = c[7]; Value Y_42750 = c[8]; 
(void)({ const Value t90907[] = {K_42742, n3_42743, z_42744, i0_42745, N8_42746, x02_42747, dx_42748, SP_42749, Y_42750}; call(first3_42741, undefined, t90907, uint32_t(9)); });
Value A3_42751 = ({ Value t90908 = get(K_42742, NM(344), SITE(59358)); element(t90908, get(K_42742, NM(345), SITE(59359))); }); Value B8_42752 = ({ Value t90909 = get(K_42742, NM(344), SITE(59360)); element(t90909, get(K_42742, NM(347), SITE(59361))); });
if (!truthy(({ const Value t90912 = ({ const Value t90911 = ({ const Value t90910 = get(A3_42751, NM(2473), SITE(59362)); truthy(t90910) ? t90910 : get(B8_42752, NM(2473), SITE(59363)); }); truthy(t90911) ? t90911 : get(A3_42751, NM(2474), SITE(59364)); }); truthy(t90912) ? t90912 : get(B8_42752, NM(2474), SITE(59365)); }))) {
return undefined;
}
Value q2_42753 = Value(function(w6329, "q2", 1, {}, 2));
if (truthy(({ const Value t90913 = get(A3_42751, NM(2474), SITE(59366)); truthy(t90913) ? t90913 : get(B8_42752, NM(2474), SITE(59367)); }))) {
{
if ((equal(z_42744, Value(480.0)) || equal(z_42744, Value(260.0)))) {
(void)f123(K_42742, made(SHAPE(1111), {Value((equal(z_42744, Value(480.0)) ? 330.0 : 176.0)), Value(104.0), Value(104.0), Value(0.0), Value(0.86), Value(function(w6330, "sure", 1, {K_42742, z_42744}, 2)), add(Value(90.0), z_42744), Value(112.0), Value(true), Value(function(w6331, "has", 1, {}, 2)), G.blocks_391}));
}
if ((!truthy(get(A3_42751, NM(2473), SITE(59368))) && !truthy(get(B8_42752, NM(2473), SITE(59369))))) {
return undefined;
}
}
}
if ((equal(z_42744, Value(900.0)) || equal(z_42744, Value(480.0)))) {
(void)f123(K_42742, made(SHAPE(1111), {Value((equal(z_42744, Value(900.0)) ? 620.0 : 330.0)), Value(104.0), Value(104.0), Value(0.0), Value(0.9), Value(function(w6332, "sure", 1, {K_42742, z_42744}, 2)), add(Value(90.0), z_42744), Value(112.0), Value(true), q2_42753, G.blocks_391}));
}
if (equal(z_42744, Value(150.0))) {
(void)f123(K_42742, made(SHAPE(407), {Value(226.0), Value(58.0), Value(58.0), Value(0.0), Value(1.0), Value(96.0), Value(66.0), Value(true), q2_42753, G.oldfront_390}));
}
if (equal(z_42744, Value(53.0))) {
(void)f123(K_42742, made(SHAPE(1112), {Value(53.6), Value(2.0), Value(48.0), Value(0.0), Value(0.94), Value(97.0), Value(2.0), q2_42753, G.promenade_392}));
}
return undefined;
}
// species 10915
Value w6360(const Call& c) { (void)c;     Value r_42994 = c[0]; 
return (less(r_42994, Value(0.8), 0) ? listed({TX(70), Value(7.0), Value(13.0)}) : listed({TX(77), Value(1.5), Value(3.0)}));
}
// q2 11296
Value f6384(Value l_43115, Value f3_43116, Value c2_43100, Value X_43104, Value m3_43103, Value y_43105) { 
(void)({ const Value t91855 = c2_43100; invoke(t91855, NM(132), SITE(59996), nullptr, uint32_t(0)); });
(void)({ const Value t91856 = l_43115; ({ const Value t91857[] = {Value(function(w6385, "", 2, {c2_43100, X_43104, m3_43103, y_43105}, 2))}; invoke(t91856, NM(12), SITE(59997), t91857, uint32_t(1)); }); });
(void)({ const Value t91858 = c2_43100; invoke(t91858, NM(137), SITE(59998), nullptr, uint32_t(0)); });
(void)({ const Value t91859 = f3_43116; set(c2_43100, NM(49), t91859, SITE(59999)); t91859; });
(void)({ const Value t91860 = c2_43100; invoke(t91860, NM(134), SITE(60000), nullptr, uint32_t(0)); });
(void)({ const Value t91861 = c2_43100; invoke(t91861, NM(136), SITE(60001), nullptr, uint32_t(0)); });
return undefined;
}
// function 11528
Value w6414(const Call& c) { Globals& G = *now_; (void)c;   const Value i_43271 = c.fn->held_()[0]; const Value K_43270 = c.fn->held_()[1]; const double w_43281 = num(c.fn->held_()[2]); const double h4_43280 = num(c.fn->held_()[3]);  Value a2_43302 = c[0]; 
return Value(({ double t92386 = f6411(a2_43302, K_43270, i_43271, w_43281); Jmax(t92386, ({ double t92385 = f6410(a2_43302, h4_43280, i_43271); (t92385 + ({ double t92384 = (11.0 + (7.0 * std::fabs(num(({ const Value t92383[] = {get(i_43271, NM(72), SITE(60365)), Value(9.0), Value((num(a2_43302) * 9.0))}; call(G.noise_30, undefined, t92383, uint32_t(3)); }))))); (t92384 * (1.0 - (num(a2_43302) * num(a2_43302)))); })); })); }));
}
// hull2 12805
Value w6479(const Call& c) { (void)c;     Value P14_43806 = c[0]; Value len_43807 = c[1]; Value up6_43808 = c[2]; Value col_43809 = c[3]; Value low9_43810 = c[4]; 
double h4_43811 = (num(len_43807) / 2.0);
(void)({ const Value t94039 = P14_43806; ({ const Value t94040[] = {listed({listed({Value((-h4_43811)), Value(0.0)}), listed({Value(((-h4_43811) - (num(len_43807) * 0.004))), up6_43808}), listed({Value((h4_43811 - (num(len_43807) * 0.03))), Value((num(up6_43808) * 1.02))}), listed({Value((h4_43811 + (num(len_43807) * 0.02))), Value((num(up6_43808) * 1.25))}), listed({Value((h4_43811 - (num(len_43807) * 0.035))), Value(0.0)})}), col_43809}; invoke(t94039, NM(203), SITE(61639), t94040, uint32_t(2)); }); });
if (truthy(low9_43810)) {
(void)({ const Value t94041 = P14_43806; ({ const Value t94042[] = {listed({listed({Value((-h4_43811)), Value(0.0)}), listed({Value((-h4_43811)), Value((num(up6_43808) * 0.16))}), listed({Value((h4_43811 - (num(len_43807) * 0.03))), Value((num(up6_43808) * 0.16))}), listed({Value((h4_43811 - (num(len_43807) * 0.035))), Value(0.0)})}), low9_43810, Value(false)}; invoke(t94041, NM(203), SITE(61640), t94042, uint32_t(3)); }); });
}
return undefined;
}
// bonfire 15996
Value w6725(const Call& c) { Globals& G = *now_; (void)c;     Value K_45407 = c[0]; Value q2_45408 = c[1]; Value T4_45409 = c[2]; 
Value P14_45410 = f89(K_45407, T4_45409, undefined);
(void)({ const Value t98329 = T4_45409; ({ const Value t98330[] = {get(T4_45409, NM(0), SITE(64267)), get(T4_45409, NM(33), SITE(64268)), Value(4.0)}; invoke(t98329, NM(281), SITE(64269), t98330, uint32_t(3)); }); });
{ double e_45413 = 0.0;
for (; (e_45413 < 26.0); (e_45413 = (e_45413 + 1.0))) {
{
double u_45414 = Jmod((e_45413 * 0.618), 1.0); double a2_45415 = ((-3.7) + (7.4 * u_45414)); double h4_45416 = (1.0 + ({ double t98335 = (2.7 * std::sin((M_PI * num(({ const Value t98332[] = {Value((0.06 + (0.88 * u_45414)))}; call(G.clamp_25, undefined, t98332, uint32_t(1)); }))))); (t98335 * (0.75 + (0.35 * num(({ const Value t98333 = T4_45409; ({ const Value t98334[] = {Value(e_45413)}; invoke(t98333, NM(97), SITE(64270), t98334, uint32_t(1)); }); }))))); })); double lean5_45417 = ({ double t98340 = ((0.5 - u_45414) * num(add(Value(1.6), ({ const Value t98336 = T4_45409; ({ const Value t98337[] = {Value((e_45413 + 30.0))}; invoke(t98336, NM(97), SITE(64271), t98337, uint32_t(1)); }); })))); (t98340 + ((num(({ const Value t98338 = T4_45409; ({ const Value t98339[] = {Value((e_45413 + 60.0))}; invoke(t98338, NM(97), SITE(64272), t98339, uint32_t(1)); }); })) - 0.5) * 0.9)); });
(void)({ const Value t98341 = P14_45410; ({ const Value t98342[] = {listed({listed({listed({Value(a2_45415), Value(0.0)}), listed({Value((a2_45415 + lean5_45417)), Value(h4_45416)})})}), ({ Value t98343 = listed({listed({Value(104.0), Value(84.0), Value(66.0)}), listed({Value(124.0), Value(98.0), Value(72.0)}), listed({Value(84.0), Value(70.0), Value(58.0)}), listed({Value(96.0), Value(92.0), Value(78.0)})}); element(t98343, double(i32(e_45413) & i32(3.0))); }), Value(Jmax(1.2, ({ double t98346 = (0.12 + (0.14 * num(({ const Value t98344 = T4_45409; ({ const Value t98345[] = {Value((e_45413 + 90.0))}; invoke(t98344, NM(97), SITE(64273), t98345, uint32_t(1)); }); })))); (t98346 * num(get(T4_45409, NM(191), SITE(64274)))); })))}; invoke(t98341, NM(205), SITE(64275), t98342, uint32_t(3)); }); });
}
} }
(void)({ const Value t98347 = P14_45410; ({ const Value t98348[] = {listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-2.7)), Value(0.8)}), listed({Value((-1.4)), Value(1.7)}), listed({Value((-0.2)), Value(2.3)}), listed({Value(1.2), Value(1.8)}), listed({Value(2.6), Value(0.9)}), listed({Value(3.7), Value(0.0)})}), listed({Value(92.0), Value(76.0), Value(60.0)}), Value(false)}; invoke(t98347, NM(203), SITE(64276), t98348, uint32_t(3)); }); });
{ double e_45418 = 0.0;
for (; (e_45418 < 14.0); (e_45418 = (e_45418 + 1.0))) {
{
Value u_45419 = ({ const Value t98350 = T4_45409; ({ const Value t98351[] = {Value((e_45418 + 120.0))}; invoke(t98350, NM(97), SITE(64277), t98351, uint32_t(1)); }); }); double a2_45420 = ((-3.0) + (5.2 * num(u_45419)));
(void)({ const Value t98352 = P14_45410; ({ const Value t98353[] = {listed({listed({listed({Value(a2_45420), Value((0.15 + ({ double t98356 = (1.5 * std::sin((M_PI * num(u_45419)))); (t98356 * num(({ const Value t98354 = T4_45409; ({ const Value t98355[] = {Value((e_45418 + 140.0))}; invoke(t98354, NM(97), SITE(64278), t98355, uint32_t(1)); }); }))); })))}), listed({add(Value((a2_45420 + 0.9)), ({ const Value t98357 = T4_45409; ({ const Value t98358[] = {Value(e_45418)}; invoke(t98357, NM(97), SITE(64279), t98358, uint32_t(1)); }); })), Value((0.3 + ({ double t98361 = (1.7 * std::sin((M_PI * num(u_45419)))); (t98361 * num(({ const Value t98359 = T4_45409; ({ const Value t98360[] = {Value((e_45418 + 160.0))}; invoke(t98359, NM(97), SITE(64280), t98360, uint32_t(1)); }); }))); })))})})}), ({ Value t98362 = listed({listed({Value(122.0), Value(98.0), Value(74.0)}), listed({Value(78.0), Value(64.0), Value(52.0)}), listed({Value(104.0), Value(98.0), Value(82.0)})}); element(t98362, Jmod(e_45418, 3.0)); }), Value(Jmax(1.0, (0.1 * num(get(T4_45409, NM(191), SITE(64281))))))}; invoke(t98352, NM(205), SITE(64282), t98353, uint32_t(3)); }); });
}
} }
double on13_45411 = ({ double t98369 = ({ double t98367 = ({ Value t98366 = ({ const Value t98363 = get(K_45407, NM(190), SITE(64283)); ({ const Value t98364[] = {Value(0.4), Value((-2.0)), Value((-6.0)), Value(1.0)}; invoke(t98363, NM(171), SITE(64284), t98364, uint32_t(4)); }); }); (num(t98366) * (1.0 - num(({ const Value t98365[] = {get(K_45407, NM(68), SITE(64285)), Value(23.0), Value(23.9)}; call(G.ease_28, undefined, t98365, uint32_t(3)); })))); }); (t98367 * (less(get(K_45407, NM(68), SITE(64286)), Value(5.0), 0) ? 0.0 : 1.0)); }); (t98369 * (1.0 - num(({ const Value t98368[] = {get(get(K_45407, NM(91), SITE(64287)), NM(69), SITE(64288)), Value(0.1), Value(0.4)}; call(G.ease_28, undefined, t98368, uint32_t(3)); })))); });
if ((on13_45411 < 0.02)) {
return undefined;
}
(void)({ const Value t98370 = P14_45410; ({ const Value t98371[] = {Value(0.0), Value(2.0), Value(15.0), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.7 * on13_45411)), Value(0.1)}; invoke(t98370, NM(219), SITE(64289), t98371, uint32_t(6)); }); });
const Value t98372 = K_45407; needObject(t98372); Value c2_45412 = get(t98372, NM(99), SITE(64290));
for (Walk t98373(listed({listed({Value(2.6), Value(5.4), listed({Value(236.0), Value(110.0), Value(40.0)})}), listed({Value(1.8), Value(4.0), listed({Value(250.0), Value(170.0), Value(60.0)})}), listed({Value(1.0), Value(2.6), listed({Value(255.0), Value(226.0), Value(140.0)})})})); t98373.next();) { const Value t98374 = listOf(t98373.now()); Value w_45421 = element(t98374, 0.0); Value h4_45422 = element(t98374, 1.0); Value q1_45423 = element(t98374, 2.0);
{
(void)({ const Value t98375 = c2_45412; invoke(t98375, NM(132), SITE(64291), nullptr, uint32_t(0)); });
(void)({ const Value t98376 = c2_45412; ({ const Value t98377[] = {({ const Value t98378 = P14_45410; ({ const Value t98379[] = {Value((-num(w_45421)))}; invoke(t98378, NM(76), SITE(64292), t98379, uint32_t(1)); }); }), ({ const Value t98380 = P14_45410; ({ const Value t98381[] = {Value(0.4)}; invoke(t98380, NM(198), SITE(64293), t98381, uint32_t(1)); }); })}; invoke(t98376, NM(139), SITE(64294), t98377, uint32_t(2)); }); });
{ double e_45424 = 0.0;
for (; (e_45424 <= 8.0); (e_45424 = (e_45424 + 1.0))) {
{
double u_45425 = (e_45424 / 8.0);
(void)({ const Value t98383 = c2_45412; ({ const Value t98384[] = {({ const Value t98385 = P14_45410; ({ const Value t98386[] = {({ Value t98389 = ({ const Value t98387[] = {Value((-num(w_45421))), w_45421, Value(u_45425)}; call(G.mix_26, undefined, t98387, uint32_t(3)); }); add(t98389, Value((0.14 * std::sin(({ double t98388 = (num(get(K_45407, NM(94), SITE(64295))) * 9.0); (t98388 + e_45424); }))))); })}; invoke(t98385, NM(76), SITE(64296), t98386, uint32_t(1)); }); }), ({ const Value t98390 = P14_45410; ({ const Value t98391[] = {Value((0.4 + ({ double t98393 = (num(h4_45422) * Jpow(std::sin((M_PI * u_45425)), 0.7)); (t98393 * (truthy(double(i32(e_45424) & i32(1.0))) ? 1.0 : (0.62 + (0.16 * std::sin(({ double t98392 = (num(get(K_45407, NM(94), SITE(64297))) * 11.0); (t98392 + (e_45424 * 2.0)); })))))); })))}; invoke(t98390, NM(198), SITE(64298), t98391, uint32_t(1)); }); })}; invoke(t98383, NM(138), SITE(64299), t98384, uint32_t(2)); }); });
}
} }
(void)({ const Value t98394 = c2_45412; ({ const Value t98395[] = {({ const Value t98396 = P14_45410; ({ const Value t98397[] = {w_45421}; invoke(t98396, NM(76), SITE(64300), t98397, uint32_t(1)); }); }), ({ const Value t98398 = P14_45410; ({ const Value t98399[] = {Value(0.4)}; invoke(t98398, NM(198), SITE(64301), t98399, uint32_t(1)); }); })}; invoke(t98394, NM(138), SITE(64302), t98395, uint32_t(2)); }); });
(void)({ const Value t98400 = c2_45412; invoke(t98400, NM(137), SITE(64303), nullptr, uint32_t(0)); });
(void)({ const Value t98403 = ({ const Value t98401 = K_45407; ({ const Value t98402[] = {q1_45423, Value((0.82 * on13_45411))}; invoke(t98401, NM(188), SITE(64304), t98402, uint32_t(2)); }); }); set(c2_45412, NM(49), t98403, SITE(64305)); t98403; });
(void)({ const Value t98404 = c2_45412; invoke(t98404, NM(134), SITE(64306), nullptr, uint32_t(0)); });
}
}
{ double e_45426 = 0.0;
for (; (e_45426 < 8.0); (e_45426 = (e_45426 + 1.0))) {
(void)({ const Value t98406[] = {K_45407, q2_45408, Value(({ double t98407 = ((e_45426 < 4.0) ? (-9.0) : 4.4); (t98407 + (Jmod(e_45426, 4.0) * 1.2)); })), made(SHAPE(1177), {Value(((e_45426 < 4.0) ? 1.0 : (-1.0))), ((Jmod(e_45426, 3.0) == 1.0) ? TX(606) : ({ 0.0; undefined; })), Value(3.0), ({ Value t98408 = listed({TX(6034), TX(6087), TX(6116)}); element(t98408, Jmod(e_45426, 3.0)); })}), Value(e_45426)}; call(G.one2_498, undefined, t98406, uint32_t(5)); });
} }
return undefined;
}
// function 16543
Value w6758(const Call& c) { (void)c;   const Value r_45549 = c.fn->held_()[0]; const Value a2_45545 = c.fn->held_()[1]; const Value b_45546 = c.fn->held_()[2]; const Value c2_45547 = c.fn->held_()[3]; Box* n3_45548 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value x_45550 = c[0]; Value y_45551 = c[1]; 
return add(x_45550, Value(({ double t98674 = (num(y_45551) - num(x_45550)); (t98674 * num(f6757(a2_45545, b_45546, c2_45547, n3_45548))); })));
}
// from 17272
Value w6767(const Call& c) { (void)c;     Value dx_45567 = c[0]; Value dy_45568 = c[1]; Value k_45569 = c[2]; Value c2_45570 = c[3]; 
double l_45571 = ({ const double t98689 = Jhypot(num(dx_45567), num(dy_45568)); truthy(t98689) ? t98689 : 1.0; });
return made(SHAPE(388), {Value((num(dx_45567) / l_45571)), Value((num(dy_45568) / l_45571)), k_45569, c2_45570});
}
// cop 18765
Value w6839(const Call& c) { (void)c;     Value T4_45791 = c[0]; 
return made(SHAPE(1188), {element(element(get(get(T4_45791, NM(2516), SITE(64944)), NM(1363), SITE(64945)), 0.0), 0.0), get(get(T4_45791, NM(2516), SITE(64946)), NM(351), SITE(64947)), get(get(T4_45791, NM(2516), SITE(64948)), NM(26), SITE(64949)), Value(true), ({ const Value t99243 = ({ Value t99242 = made(SHAPE(1189), {TX(6150), TX(6151), TX(271), TX(6152), TX(6152), TX(6153), TX(6152)}); element(t99242, get(get(T4_45791, NM(2516), SITE(64950)), NM(351), SITE(64951))); }); truthy(t99243) ? t99243 : TX(6154); })});
}
// function 19100
Value w6878(const Call& c) { (void)c;   const Value T4_45965 = c.fn->held_()[0];  Value a2_45977 = c[0]; Value b_45978 = c[1]; 
return Value(({ double t99827 = ({ double t99825 = ({ double t99824 = (truthy(get(a2_45977, NM(547), SITE(65537))) ? 0.0 : 10000.0); (t99824 + std::fabs(({ Value t99823 = get(a2_45977, NM(81), SITE(65538)); (num(t99823) - num(get(T4_45965, NM(81), SITE(65539)))); }))); }); (t99825 - (truthy(get(b_45978, NM(547), SITE(65540))) ? 0.0 : 10000.0)); }); (t99827 - std::fabs(({ Value t99826 = get(b_45978, NM(81), SITE(65541)); (num(t99826) - num(get(T4_45965, NM(81), SITE(65542)))); }))); }));
}
// near 20016
Value w6974(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46466 = c[0]; 
return Value(({ Value t100953 = add(({ Value t100952 = ({ const Value t100950[] = {o_46466}; call(G.halfOf_635, undefined, t100950, uint32_t(1)); }); add(t100952, ({ const Value t100951[] = {get(self, NM(798), SITE(66700))}; call(G.halfOf_635, undefined, t100951, uint32_t(1)); })); }), Value(0.2)); (num(t100953) / G.LANE_32); }));
}
// cry 21753
Value w7105(const Call& c) { Globals& G = *now_; (void)c;     Value t_47143 = c[0]; 
return made(SHAPE(1244), {listed({Value(0.13), Value(0.12)}), listed({Value(0.11), Value(0.1)}), Value((0.12 + (0.03 * num(({ const Value t103088[] = {Value((num(t_47143) * 8.0))}; call(G.sin2_668, undefined, t103088, uint32_t(1)); }))))), Value(0.35)});
}
// shove 21767
Value w7113(const Call& c) { (void)c;     Value t_47153 = c[0]; 
return made(SHAPE(1255), {listed({Value(0.52), Value((-0.1))}), listed({Value(0.5), Value((-0.14))}), Value(0.45), Value(0.84), listed({listed({Value((-0.1)), Value(0.0)}), listed({Value((-0.42)), Value(0.0)})})});
}
// tracks 25852
Value w7261(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_47639 = c[0]; 
Value R3_47640 = get(({ const Value t103944 = get(self, NM(32), SITE(69556)); ({ const Value t103945[] = {X_47639}; invoke(t103944, NM(64), SITE(69557), t103945, uint32_t(1)); }); }), NM(65), SITE(69558));
return Value(!!truthy(({ Value t103947; t103947 = ({ const Value t103948 = get(R3_47640, NM(1140), SITE(69559)); if (t103948.none()) goto L103946; ({ const Value t103949[] = {Value(function(w7262, "", 1, {self}, 2))}; invoke(t103948, NM(8), SITE(69560), t103949, uint32_t(1)); }); }); L103946: t103947; })));
}
// verge 25935
Value w7281(const Call& c) { Globals& G = *now_; (void)c;     Value d_47704 = c[0]; 
return ({ const Value t104098[] = {d_47704, Value(G.SIDE2_817)}; call(G.edge_822, undefined, t104098, uint32_t(2)); });
}
// function 27029
Value w7359(const Call& c) { (void)c;     Value y_47949 = c[0]; 
return listed({listed({Value((-5.2)), y_47949}), listed({Value((-1.8)), y_47949})});
}
// park 27118
Value w7371(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value i_47978 = get(self, NM(78), SITE(70427)); Value land_47979 = get(get(get(self, NM(32), SITE(70428)), NM(62), SITE(70429)), NM(555), SITE(70430)); Value R3_47980 = ({ const Value t105080 = ({ Value t105079 = G.PARKED_889; element(t105079, get(get(get(self, NM(32), SITE(70431)), NM(62), SITE(70432)), NM(1), SITE(70433))); }); truthy(t105080) ? t105080 : get(G.PARKED_889, NM(511), SITE(70434)); }); Value c2_47981 = get(land_47979, NM(229), SITE(70435));
(void)({ const Value t105082 = self; Value t105081 = get(t105082, NM(907), SITE(70436)); if (!truthy(t105081)) { t105081 = made(SHAPE(380), {Value(0.0)}); set(t105082, NM(907), t105081, SITE(70437)); } t105081; });
for (Walk t105083(listed({listed({element(R3_47980, 0.0), Value(23.0), Value(0.8)}), listed({element(R3_47980, 1.0), Value((-26.0)), Value(0.55)})})); t105083.next();) { const Value t105084 = listOf(t105083.now()); Value l_47982 = element(t105084, 0.0); Value at11_47983 = element(t105084, 1.0); Value odds_47984 = element(t105084, 2.0);
{
if (less(({ const Value t105085 = self; invoke(t105085, NM(97), SITE(70438), nullptr, uint32_t(0)); }), odds_47984, 1)) {
continue;
}
Value k_47985 = element(l_47982, double(i32(({ Value t105087 = ({ const Value t105086 = self; invoke(t105086, NM(97), SITE(70439), nullptr, uint32_t(0)); }); (num(t105087) * num(lengthOf(l_47982, SITE(70440)))); })) | i32(0.0))); Value rear2_47986 = (equal(k_47985, TX(2359)) ? ({ Value t105090 = G.HAULS_890; element(t105090, double(i32(({ Value t105089 = ({ const Value t105088 = self; invoke(t105088, NM(97), SITE(70441), nullptr, uint32_t(0)); }); (num(t105089) * num(lengthOf(G.HAULS_890, SITE(70442)))); })) | i32(0.0))); }) : TX(26)); Value len_47987 = get(f418(k_47985, rear2_47986), NM(11), SITE(70443)); Value g_47988 = made(SHAPE(1291), {TX(1502), get(G.YARD_816, NM(798), SITE(70444)), Value(0.0), Value((-2.0)), k_47985, rear2_47986, Value(1.0), len_47987, ({ Value t105091 = add(get(i_47978, NM(81), SITE(70445)), at11_47983); add(t105091, Value((less(at11_47983, Value(0.0), 1) ? ((num(len_47987) / 2.0) - 7.0) : 0.0))); }), Value(0.0), Value(99.0), element(c2_47981, double(i32(({ Value t105093 = ({ const Value t105092 = self; invoke(t105092, NM(97), SITE(70446), nullptr, uint32_t(0)); }); (num(t105093) * num(lengthOf(c2_47981, SITE(70447)))); })) | i32(0.0))), TX(2239), Value(0.0), Value(0.0), Value(std::floor((num(({ const Value t105094 = self; invoke(t105094, NM(97), SITE(70448), nullptr, uint32_t(0)); })) * 1000000.0))), Value(true), Value(1000000000.0), Value(true), Value(true)});
(void)({ const Value t105095 = get(g_47988, NM(882), SITE(70449)); set(g_47988, NM(81), t105095, SITE(70450)); t105095; });
Value L2_47989 = (equal(Value(kindOf(get(land_47979, NM(1409), SITE(70454)))), TX(96)) ? ({ const Value t105096 = land_47979; ({ const Value t105097[] = {k_47985, get(self, NM(907), SITE(70451))}; invoke(t105096, NM(1409), SITE(70452), t105097, uint32_t(2)); }); }) : ({ Value t105099; t105099 = ({ const Value t105100 = get(land_47979, NM(1409), SITE(70453)); if (t105100.none()) goto L105098; element(t105100, k_47985); }); L105098: t105099; }));
if (truthy(({ const Value t105103 = L2_47989; !truthy(t105103) ? t105103 : Value(({ Value t105102 = ({ const Value t105101 = self; invoke(t105101, NM(97), SITE(70455), nullptr, uint32_t(0)); }); less(t105102, element(L2_47989, 1.0), 0); })); }))) {
(void)({ const Value t105106 = element(({ const Value t105104[] = {element(L2_47989, 0.0), ({ const Value t105105 = self; invoke(t105105, NM(97), SITE(70456), nullptr, uint32_t(0)); })}; call(G.pick2_588, undefined, t105104, uint32_t(2)); }), 0.0); set(g_47988, NM(539), t105106, SITE(70457)); t105106; });
}
(void)({ const Value t105107 = get(self, NM(156), SITE(70458)); ({ const Value t105108[] = {g_47988}; invoke(t105107, NM(5), SITE(70459), t105108, uint32_t(1)); }); });
}
}
return undefined;
}
// function 27405
Value w7407(const Call& c) { (void)c;   const Value K_48142 = c.fn->held_()[0]; const Value g_48144 = c.fn->held_()[1]; const Value z_48145 = c.fn->held_()[2];   
return ({ const Value t105695 = K_48142; ({ const Value t105696[] = {g_48144, z_48145}; invoke(t105695, NM(1441), SITE(71109), t105696, uint32_t(2)); }); });
}
// function 32185
static Sleeper g7501(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_48427 = c.fn->held_()[0]; const Value c2_48428 = c.fn->held_()[1];  
while (!truthy(get(a2_48427, NM(896), SITE(72119)))) {
{
(void)({ const Value t107070 = ({ Value t107069 = get(a2_48427, NM(0), SITE(72120)); add(t107069, Value((num(get(a2_48427, NM(85), SITE(72121))) * 0.72))); }); set(c2_48428, NM(0), t107070, SITE(72122)); t107070; });
(void)({ const Value t107071 = get(a2_48427, NM(85), SITE(72123)); set(c2_48428, NM(85), t107071, SITE(72124)); t107071; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t107072 = true; set(c2_48428, NM(896), Value(t107072), SITE(72125)); t107072; });
co_return undefined;
}
Value w7501(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7501(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32676
static Sleeper g7549(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48558 = c[0]; 
Value a2_48559 = ({ const Value t108068 = S37_48558; ({ const Value t108069[] = {TX(665)}; invoke(t108068, NM(888), SITE(72816), t108069, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t108070 = a2_48559; ({ const Value t108071[] = {get(S37_48558, NM(0), SITE(72817)), get(S37_48558, NM(74), SITE(72818))}; invoke(t108070, NM(886), SITE(72819), t108071, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108072 = a2_48559; ({ const Value t108073[] = {TX(689), ({ const Value t108074 = S37_48558; ({ const Value t108075[] = {Value(5.0), Value(10.0)}; invoke(t108074, NM(86), SITE(72820), t108075, uint32_t(2)); }); })}; invoke(t108072, NM(890), SITE(72821), t108073, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108076 = a2_48559; ({ const Value t108077[] = {TX(655), Value(8.0), made(SHAPE(92), {TX(606)})}; invoke(t108076, NM(890), SITE(72822), t108077, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t108078 = a2_48559; ({ const Value t108079[] = {TX(931), Value(2.0)}; invoke(t108078, NM(890), SITE(72823), t108079, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108080 = a2_48559; invoke(t108080, NM(892), SITE(72824), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7549(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7549(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// do 33720
static Sleeper g7593(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value pose3_48706 = c[0]; Value t108751 = c[1]; if (t108751.undef()) t108751 = Value(2.0); Value secs_48707 = t108751; Value t108752 = c[2]; if (t108752.undef()) t108752 = Value(object()); Value o_48708 = t108752; 
if (truthy(({ const bool t108753 = !truthy(get(self, NM(404), SITE(73338))); !t108753 ? Value(t108753) : get(get(self, NM(839), SITE(73339)), NM(885), SITE(73340)); }))) {
{
if (truthy(({ const Value t108754 = G.NOAIR_984; ({ const Value t108755[] = {pose3_48706}; invoke(t108754, NM(10), SITE(73341), t108755, uint32_t(1)); }); }))) {
{
(void)(pose3_48706 = TX(47));
(void)(o_48708 = ({ Obj* t108756 = object(2); copyInto(t108756, o_48708); t108756->put(NM(10), ({ 0.0; undefined; })); Value{t108756}; }));
}
} else {
(void)(pose3_48706 = ({ const Value t108758 = ({ Value t108757 = G.SIP_985; element(t108757, pose3_48706); }); truthy(t108758) ? t108758 : pose3_48706; }));
}
}
}
const Value t108759 = o_48708; needObject(t108759); Value dir_48709 = get(t108759, NM(85), SITE(73342)); Value t108760 = get(t108759, NM(929), SITE(73343)); if (t108760.undef()) t108760 = Value(90.0); Value most_48710 = t108760; Value more7_48711 = restOf(t108759, {NM(85), NM(929)});
if ((equal(pose3_48706, TX(656)) && equal(get(o_48708, NM(10), SITE(73344)), TX(671)))) {
(void)({ const Value t108761 = get(self, NM(616), SITE(73345)); ({ const Value t108762[] = {TX(4128), Value((-30.0)), self, Value(0.8)}; invoke(t108761, NM(870), SITE(73346), t108762, uint32_t(4)); }); });
}
if (truthy(dir_48709)) {
(void)({ const Value t108763 = dir_48709; set(self, NM(85), t108763, SITE(73347)); t108763; });
}
if (({ Value t108764 = get(self, NM(84), SITE(73348)); !equal(t108764, pose3_48706); })) {
(void)({ const double t108765 = 0.0; set(self, NM(93), Value(t108765), SITE(73349)); t108765; });
}
(void)({ const Value t108766 = pose3_48706; set(self, NM(84), t108766, SITE(73350)); t108766; });
Value was_48712 = Value(object());
for (Keys t108767(more7_48711); t108767.next();) { Value k_48714 = t108767.now();
{
(void)({ const Value t108768 = element(self, k_48714); put(was_48712, k_48714, t108768); t108768; });
(void)({ const Value t108769 = element(more7_48711, k_48714); put(self, k_48714, t108769); t108769; });
}
}
Value t_48713 = Value(0.0);
while ((equal(Value(kindOf(secs_48707)), TX(96)) ? (!truthy(call(secs_48707, undefined, nullptr, uint32_t(0))) && less(t_48713, most_48710, 0)) : less(t_48713, secs_48707, 0))) {
(void)(t_48713 = ({ Value t108770 = t_48713; add(t108770, (co_await Rest{undefined})); }));
}
(void)({ const Value t108771 = global(NM(2), SITE(73351)); ({ const Value t108772[] = {self, was_48712}; invoke(t108771, NM(400), SITE(73352), t108772, uint32_t(2)); }); });
if (!truthy(get(o_48708, NM(882), SITE(73353)))) {
{
(void)({ const Value t108774 = ({ const Value t108773 = get(self, NM(433), SITE(73354)); truthy(t108773) ? t108773 : TX(48); }); set(self, NM(84), t108774, SITE(73355)); t108774; });
(void)({ const double t108775 = 0.0; set(self, NM(93), Value(t108775), SITE(73356)); t108775; });
}
}
co_return undefined;
}
Value w7593(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7593(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33962
Value w7615(const Call& c) { Globals& G = *now_; (void)c;   Box* X_48796 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value P14_48795 = c.fn->held_()[1]; const Value z_48792 = c.fn->held_()[2];  Value g_48801 = c[0]; 
return ({ const Value t109102[] = {g_48801, ({ Value t109103 = X_48796->v; add(t109103, get(P14_48795, NM(81), SITE(73622))); }), z_48792, Value(((num(({ const Value t109104[] = {g_48801}; call(G.width_827, undefined, t109104, uint32_t(1)); })) / 2.0) + 0.3)), Value(0.5)}; call(G.near3_991, undefined, t109102, uint32_t(5)); });
}
// back 34042
Value w7634(const Call& c) { (void)c; Value self = c.self;  const Value g_48836 = c.fn->held_()[0];   
return Value(({ Value t109187 = get(self, NM(0), SITE(73697)); (num(t109187) - ({ double t109186 = (num(get(g_48836, NM(11), SITE(73698))) / 2.0); (t109186 * num(({ const Value t109185 = get(g_48836, NM(85), SITE(73699)); truthy(t109185) ? t109185 : Value(1.0); }))); })); }));
}
// function 34104
Value w7646(const Call& c) { (void)c;     Value a2_48860 = c[0]; 
return Value(!truthy(get(a2_48860, NM(896), SITE(73796))));
}
// function 34178
Value w7651(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return (!truthy(get(self, NM(897), SITE(73891))) ? Value(array()) : ({ const Value t109412 = ({ const Value t109410 = ({ const Value t109409 = self; invoke(t109409, NM(232), SITE(73888), nullptr, uint32_t(0)); }); ({ const Value t109411[] = {Value(function(w7652, "", 1, {}, 2))}; invoke(t109410, NM(4), SITE(73889), t109411, uint32_t(1)); }); }); ({ const Value t109413[] = {Value(function(w7653, "", 1, {self}, 2))}; invoke(t109412, NM(41), SITE(73890), t109413, uint32_t(1)); }); }));
}
// function 34544
Value w7720(const Call& c) { (void)c;   Box* z0_49103 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z1_49105 = c.fn->held_()[1];  const Value t110068 = listOf(c[0]); Value z2_49134 = element(t110068, 0.0); 
return Value((({ double t110069 = (num(z2_49134) - num(z0_49103->v)); (t110069 * (num(z2_49134) - num(z1_49105))); }) < 0.0));
}
// stone 34715
Value w7755(const Call& c) { Globals& G = *now_; (void)c;     Value K_49229 = c[0]; Value a2_49230 = c[1]; Value x_49231 = c[2]; Value y_49232 = c[3]; Value m3_49233 = c[4]; Value t_49234 = c[5]; Value line8_49235 = c[6]; 
Value P14_49236 = ({ const Value t110259[] = {K_49229, a2_49230, x_49231, y_49232, m3_49233, line8_49235}; call(G.pen2_997, undefined, t110259, uint32_t(6)); }); Value k_49237 = ({ const Value t110260 = get(a2_49230, NM(148), SITE(74691)); truthy(t110260) ? t110260 : Value(1.0); });
if (truthy(get(a2_49230, NM(180), SITE(74692)))) {
{
Value g_49238 = ({ const Value t110261 = get(K_49229, NM(99), SITE(74693)); ({ const Value t110262[] = {x_49231, Value((num(y_49232) - (0.08 * num(m3_49233)))), Value(0.0), x_49231, Value((num(y_49232) - (0.08 * num(m3_49233)))), Value((0.9 * num(m3_49233)))}; invoke(t110261, NM(236), SITE(74694), t110262, uint32_t(6)); }); });
(void)({ const Value t110263 = g_49238; ({ const Value t110264[] = {Value(0.0), TX(6269)}; invoke(t110263, NM(226), SITE(74695), t110264, uint32_t(2)); }); });
(void)({ const Value t110265 = g_49238; ({ const Value t110266[] = {Value(1.0), TX(6270)}; invoke(t110265, NM(226), SITE(74696), t110266, uint32_t(2)); }); });
(void)({ const Value t110267 = g_49238; set(get(K_49229, NM(99), SITE(74697)), NM(49), t110267, SITE(74698)); t110267; });
(void)({ const Value t110268 = get(K_49229, NM(99), SITE(74699)); ({ const Value t110269[] = {Value((num(x_49231) - (0.9 * num(m3_49233)))), Value((num(y_49232) - num(m3_49233))), Value((1.8 * num(m3_49233))), Value((1.8 * num(m3_49233)))}; invoke(t110268, NM(235), SITE(74700), t110269, uint32_t(4)); }); });
}
}
(void)({ const Value t110270 = P14_49236; ({ const Value t110271[] = {listed({listed({Value(((-0.17) * num(k_49237))), Value(0.0)}), listed({Value(((-0.19) * num(k_49237))), Value(0.1)}), listed({Value(((-0.09) * num(k_49237))), Value(0.19)}), listed({Value((0.1 * num(k_49237))), Value(0.18)}), listed({Value((0.18 * num(k_49237))), Value(0.09)}), listed({Value((0.15 * num(k_49237))), Value(0.0)})}), (truthy(get(a2_49230, NM(180), SITE(74702))) ? TX(6271) : ({ const Value t110272[] = {({ const Value t110273 = get(a2_49230, NM(121), SITE(74701)); truthy(t110273) ? t110273 : TX(6272); })}; call(t_49234, undefined, t110272, uint32_t(1)); }))}; invoke(t110270, NM(242), SITE(74703), t110271, uint32_t(2)); }); });
return undefined;
}
// function 37432
Value w7891(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_50096 = c.fn->held_()[0];  Value x_50097 = c[0]; 
double i_50098 = 0.0;
while ((({ double t112025 = i_50098; (t112025 < (num(lengthOf(P14_50096, SITE(75940))) - 2.0)); }) && less(x_50097, element(element(P14_50096, (i_50098 + 1.0)), 0.0), 1))) {
(i_50098 = (i_50098 + 1.0));
}
const Value t112026 = listOf(element(P14_50096, i_50098)); Value a2_50099 = element(t112026, 0.0); Value p_50100 = element(t112026, 1.0); const Value t112027 = listOf(element(P14_50096, (i_50098 + 1.0))); Value b_50101 = element(t112027, 0.0); Value q2_50102 = element(t112027, 1.0); Value t_50103 = ({ const Value t112028[] = {Value(({ double t112029 = (num(x_50097) - num(a2_50099)); (t112029 / (num(b_50101) - num(a2_50099))); }))}; call(G.clamp6_1045, undefined, t112028, uint32_t(1)); });
return add(p_50100, Value(({ double t112030 = (((num(q2_50102) - num(p_50100)) * num(t_50103)) * num(t_50103)); (t112030 * (3.0 - (2.0 * num(t_50103)))); })));
}
// hills 37842
Value w7897(const Call& c) { (void)c;     Value x_50128 = c[0]; Value w_50129 = c[1]; Value h4_50130 = c[2]; Value y_50131 = c[3]; Value a2_50132 = c[4]; Value col_50133 = c[5]; Value r_50134 = c[6]; 
(void)({ const Value t112081 = col_50133; set(x_50128, NM(49), t112081, SITE(75962)); t112081; });
(void)({ const Value t112082 = x_50128; invoke(t112082, NM(132), SITE(75963), nullptr, uint32_t(0)); });
(void)({ const Value t112083 = x_50128; ({ const Value t112084[] = {Value(0.0), h4_50130}; invoke(t112083, NM(139), SITE(75964), t112084, uint32_t(2)); }); });
{ double i_50135 = 0.0;
for (; (i_50135 <= 24.0); (i_50135 = (i_50135 + 1.0))) {
(void)({ const Value t112086 = x_50128; ({ const Value t112087[] = {Value(((num(w_50129) * i_50135) / 24.0)), Value(({ double t112089 = (num(h4_50130) * num(y_50131)); (t112089 + ({ double t112088 = (num(a2_50132) * num(h4_50130)); (t112088 * (num(call(r_50134, undefined, nullptr, uint32_t(0))) - 0.5)); })); }))}; invoke(t112086, NM(138), SITE(75965), t112087, uint32_t(2)); }); });
} }
(void)({ const Value t112090 = x_50128; ({ const Value t112091[] = {w_50129, h4_50130}; invoke(t112090, NM(138), SITE(75966), t112091, uint32_t(2)); }); });
(void)({ const Value t112092 = x_50128; invoke(t112092, NM(134), SITE(75967), nullptr, uint32_t(0)); });
return undefined;
}
// paint 43079
Value w7995(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_50548 = c[0]; Value kind3_50549 = c[1]; Value s2_50550 = c[2]; 
const Value t112960 = K_50548; needObject(t112960); Value L2_50551 = get(t112960, NM(190), SITE(76482)); Value mixc12_50552 = get(t112960, NM(189), SITE(76483)); Value ground4_50553 = get(t112960, NM(336), SITE(76484)); Value WHITE30_50554 = get(t112960, NM(992), SITE(76485)); Value BLACK22_50555 = get(t112960, NM(993), SITE(76486));
(void)({ s2_50550; undefined; });
return (equal(kind3_50549, TX(1571)) ? ({ const Value t112961[] = {get(L2_50551, NM(62), SITE(76487)), listed({Value(226.0), Value(233.0), Value(240.0)}), Value((0.25 + (0.6 * num(get(L2_50551, NM(223), SITE(76488))))))}; call(mixc12_50552, undefined, t112961, uint32_t(3)); }) : (equal(kind3_50549, TX(1553)) ? ({ const Value t112962[] = {ground4_50553, WHITE30_50554, Value(0.12)}; call(mixc12_50552, undefined, t112962, uint32_t(3)); }) : (equal(kind3_50549, TX(1572)) ? ({ const Value t112963[] = {ground4_50553, BLACK22_50555, Value(0.45)}; call(mixc12_50552, undefined, t112963, uint32_t(3)); }) : (equal(kind3_50549, TX(650)) ? ({ const Value t112964[] = {({ const Value t112965 = L2_50551; ({ const Value t112966[] = {listed({Value(176.0), Value(154.0), Value(116.0)})}; invoke(t112965, NM(229), SITE(76489), t112966, uint32_t(1)); }); }), ({ const Value t112967[] = {get(L2_50551, NM(238), SITE(76490)), ground4_50553, Value(0.5)}; call(mixc12_50552, undefined, t112967, uint32_t(3)); }), Value(0.25)}; call(mixc12_50552, undefined, t112964, uint32_t(3)); }) : ({ const Value t112968[] = {ground4_50553, ({ const Value t112969[] = {get(L2_50551, NM(238), SITE(76491)), listed({Value(255.0), Value(236.0), Value(212.0)}), Value((0.55 * num(get(L2_50551, NM(223), SITE(76492)))))}; call(mixc12_50552, undefined, t112969, uint32_t(3)); }), Value((equal(kind3_50549, TX(1573)) ? 0.5 : 0.46))}; call(mixc12_50552, undefined, t112968, uint32_t(3)); })))));
}
// constructor 43176
Value w8007(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_50611 = c[0]; 
(void)({ const Value t113047 = w_50611; set(self, NM(32), t113047, SITE(76569)); t113047; });
(void)({ const Value t113048 = get(w_50611, NM(62), SITE(76570)); set(self, NM(62), t113048, SITE(76571)); t113048; });
(void)({ const Value t113050 = (truthy(({ Value t113049 = G.KEEP4_1157; element(t113049, get(get(w_50611, NM(62), SITE(76574)), NM(1), SITE(76575))); })) ? get(get(w_50611, NM(62), SITE(76572)), NM(1), SITE(76573)) : TX(12)); set(self, NM(1), t113050, SITE(76576)); t113050; });
(void)({ const Value t113052 = ({ Value t113051 = G.KEEP4_1157; element(t113051, get(self, NM(1), SITE(76577))); }); set(self, NM(956), t113052, SITE(76578)); t113052; });
(void)({ const Value t113057 = ({ Value t113056 = get(w_50611, NM(72), SITE(76579)); add(t113056, Value(Jmod(num(({ const Value t113054 = ({ Arr* t113053 = array(1); spread(t113053, get(get(w_50611, NM(62), SITE(76580)), NM(1), SITE(76581))); Value{t113053}; }); ({ const Value t113055[] = {Value(function(w8008, "", 2, {}, 2)), Value(7.0)}; invoke(t113054, NM(473), SITE(76582), t113055, uint32_t(2)); }); })), 9973.0))); }); set(self, NM(72), t113057, SITE(76583)); t113057; });
(void)({ const Value t113059 = ({ Value t113058 = G.T_1155; element(t113058, get(self, NM(1), SITE(76584))); }); set(self, NM(798), t113059, SITE(76585)); t113059; });
(void)({ const Value t113060 = construct(global(NM(369), SITE(76586)), nullptr, uint32_t(0)); set(self, NM(190), t113060, SITE(76587)); t113060; });
(void)({ const Value t113061 = construct(global(NM(369), SITE(76588)), nullptr, uint32_t(0)); set(self, NM(1122), t113061, SITE(76589)); t113061; });
(void)({ const Value t113062 = construct(global(NM(369), SITE(76590)), nullptr, uint32_t(0)); set(self, NM(2428), t113062, SITE(76591)); t113062; });
(void)({ const Value t113063 = construct(global(NM(369), SITE(76592)), nullptr, uint32_t(0)); set(self, NM(601), t113063, SITE(76593)); t113063; });
(void)({ const Value t113064 = construct(global(NM(369), SITE(76594)), nullptr, uint32_t(0)); set(self, NM(766), t113064, SITE(76595)); t113064; });
return self;
}
// q2 44180
double f8112(double a2_51127, double b_51128, double dx_51129, double dy_51130, double j_51121, Value P14_51113, double i_51120, Value g_51115) { 
double o_51131 = (({ double t113973 = (Jmod((j_51121 + b_51128), num(P14_51113)) * num(P14_51113)); (t113973 + Jmod((i_51120 + a2_51127), num(P14_51113))); }) * 2.0);
return ({ double t113974 = (num(element(g_51115, o_51131)) * dx_51129); (t113974 + (num(element(g_51115, (o_51131 + 1.0))) * dy_51130)); });
}
// fall 44665
Value w8145(const Call& c) { Globals& G = *now_; (void)c;     Value W6_51471 = c[0]; Value seed2_51472 = c[1]; Value ph_51473 = c[2]; 
Value r_51474 = ({ const Value t114443[] = {seed2_51472, Value(20.0)}; call(G.dice4_1202, undefined, t114443, uint32_t(2)); }); double d_51475 = ({ call(r_51474, undefined, nullptr, uint32_t(0)); ((-1.0)); }); double x02_51476 = (num(W6_51471) * num(((d_51475 > 0.0) ? ({ const Value t114444[] = {Value(0.5), Value(0.62)}; call(r_51474, undefined, t114444, uint32_t(2)); }) : ({ const Value t114445[] = {Value(0.38), Value(0.5)}; call(r_51474, undefined, t114445, uint32_t(2)); })))); double wide3_51477 = (num(W6_51471) * num(({ const Value t114446[] = {Value(0.16), Value(0.23)}; call(r_51474, undefined, t114446, uint32_t(2)); }))); Value top2_51478 = ({ const Value t114447[] = {Value(0.72), Value(0.84)}; call(r_51474, undefined, t114447, uint32_t(2)); }); Value long3_51479 = ({ const Value t114448[] = {Value(0.46), Value(0.62)}; call(r_51474, undefined, t114448, uint32_t(2)); }); Value slant_51480 = ({ const Value t114449[] = {Value(0.5), Value(0.95)}; call(r_51474, undefined, t114449, uint32_t(2)); }); Value s2_51481 = ({ const Value t114450[] = {Value(0.0), Value(9.0)}; call(r_51474, undefined, t114450, uint32_t(2)); });
return Value(function(w8146, "", 2, {s2_51481, ph_51473, top2_51478, long3_51479, Value(x02_51476), Value(d_51475), slant_51480, Value(wide3_51477)}, 2));
}
// cs 44782
Value w8165(const Call& c) { Globals& G = *now_; (void)c;     Value s2_51658 = c[0]; Value ph_51659 = c[1]; Value r_51660 = c[2]; 
Value a2_51661 = ({ const Value t114653[] = {Value((-0.7)), Value(0.7)}; call(r_51660, undefined, t114653, uint32_t(2)); }); double ca_51662 = std::cos(num(a2_51661)); double sa_51663 = std::sin(num(a2_51661)); Value s0_51664 = ({ const Value t114654[] = {s2_51658, Value(7.0)}; call(G.hash_29, undefined, t114654, uint32_t(2)); }); Value s1_51665 = ({ const Value t114655[] = {s2_51658, Value(8.0)}; call(G.hash_29, undefined, t114655, uint32_t(2)); });
return Value(function(w8166, "", 3, {s0_51664, Value(ca_51662), Value(sa_51663), s1_51665, ph_51659}, 2));
}
// free 45482
Value w8196(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_51814 = c[0]; 
(void)({ const Value t114956 = self; const Value t114958 = get(t114956, NM(1416), SITE(77240)); const double t114959 = (num(t114958) - (truthy(get(q2_51814, NM(100), SITE(77244))) ? ({ double t114961 = ({ Value t114960 = get(q2_51814, NM(581), SITE(77241)); (num(t114960) * num(get(q2_51814, NM(1160), SITE(77242)))); }); (t114961 * (truthy(get(q2_51814, NM(169), SITE(77243))) ? 2.0 : 1.0)); }) : 0.0)); set(t114956, NM(1416), Value(t114959), SITE(77245)); t114959; });
(void)({ const Value t114963 = ({ const Value t114962 = null; set(q2_51814, NM(169), t114962, SITE(77246)); t114962; }); set(q2_51814, NM(100), t114963, SITE(77247)); t114963; });
if (equal(({ Value t114965; t114965 = ({ const Value t114966 = get(self, NM(1804), SITE(77248)); if (t114966.none()) goto L114964; get(t114966, NM(524), SITE(77249)); }); L114964: t114965; }), q2_51814)) {
(void)({ const Value t114967 = null; set(self, NM(1804), t114967, SITE(77250)); t114967; });
}
if (equal(({ Value t114969; t114969 = ({ const Value t114970 = get(self, NM(2669), SITE(77251)); if (t114970.none()) goto L114968; get(t114970, NM(524), SITE(77252)); }); L114968: t114969; }), q2_51814)) {
(void)({ const Value t114971 = null; set(self, NM(2669), t114971, SITE(77253)); t114971; });
}
if (equal(get(self, NM(359), SITE(77254)), q2_51814)) {
(void)({ const Value t114972 = null; set(self, NM(359), t114972, SITE(77255)); t114972; });
}
if (equal(get(self, NM(2670), SITE(77256)), q2_51814)) {
{
(void)({ const Value t114973 = null; set(self, NM(2670), t114973, SITE(77257)); t114973; });
(void)({ const double t114974 = 0.0; set(self, NM(2169), Value(t114974), SITE(77258)); t114974; });
}
}
if (truthy(get(q2_51814, NM(642), SITE(77259)))) {
{
(void)({ Value t114975 = get(q2_51814, NM(642), SITE(77260)); f1779(t114975, get(q2_51814, NM(192), SITE(77261))); });
(void)({ const Value t114977 = ({ const Value t114976 = null; set(q2_51814, NM(192), t114976, SITE(77262)); t114976; }); set(q2_51814, NM(642), t114977, SITE(77263)); t114977; });
}
}
if (truthy(get(q2_51814, NM(1211), SITE(77264)))) {
{
(void)({ Value t114978 = get(get(q2_51814, NM(1211), SITE(77265)), NM(642), SITE(77266)); f1779(t114978, get(get(q2_51814, NM(1211), SITE(77267)), NM(192), SITE(77268))); });
(void)({ const Value t114979 = null; set(q2_51814, NM(1211), t114979, SITE(77269)); t114979; });
}
}
if (truthy(get(q2_51814, NM(1210), SITE(77270)))) {
{
(void)({ const Value t114980 = self; ({ const Value t114981[] = {get(q2_51814, NM(1210), SITE(77271))}; invoke(t114980, NM(445), SITE(77272), t114981, uint32_t(1)); }); });
(void)({ const Value t114982 = null; set(q2_51814, NM(1210), t114982, SITE(77273)); t114982; });
}
}
return undefined;
}
// news 46089
Value w8219(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_51927 = c[0]; 
(void)({ const Value t115336 = d_51927; set(self, NM(757), t115336, SITE(77674)); t115336; });
if (({ Value t115337 = get(self, NM(2683), SITE(77675)); equal(t115337, Value(G.LIVE2_1261)); })) {
(void)({ const Value t115338 = self; ({ const Value t115339[] = {(truthy(d_51927) ? TX(6424) : TX(6423)), Value((truthy(get(self, NM(1313), SITE(77676))) ? 0.0 : 20.0))}; invoke(t115338, NM(335), SITE(77677), t115339, uint32_t(2)); }); });
}
return undefined;
}
// bin 46763
Value w8267(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52188 = c[0]; Value e_52189 = c[1]; Value c2_52190 = c[2]; Value P14_52191 = c[3]; Value t_52192 = c[4]; 
(void)({ const Value t116354 = c2_52190; ({ const Value t116355[] = {Value(0.0), Value(0.45)}; invoke(t116354, NM(153), SITE(78588), t116355, uint32_t(2)); }); });
(void)({ const Value t116356 = c2_52190; ({ const Value t116357[] = {Value(({ double t116358 = ((-num(t_52192)) * 3.4); (t116358 * Jsign(num(get(e_52189, NM(2711), SITE(78589))))); }))}; invoke(t116356, NM(526), SITE(78590), t116357, uint32_t(1)); }); });
(void)({ const Value t116359 = self; ({ const Value t116360[] = {c2_52190, ({ const Value t116361[] = {({ Value t116362 = listed({listed({Value(58.0), Value(66.0), Value(70.0)}), listed({Value(52.0), Value(88.0), Value(60.0)}), listed({Value(64.0), Value(88.0), Value(122.0)}), listed({Value(168.0), Value(142.0), Value(50.0)})}); element(t116362, double(i32((num(get(e_52189, NM(958), SITE(78591))) * 4.0)) | i32(0.0))); })}; call(P14_52191, undefined, t116361, uint32_t(1)); }), Value((-0.5)), Value((0.5 + (0.5 * std::sin((num(t_52192) * 8.0)))))}; invoke(t116359, NM(2716), SITE(78592), t116360, uint32_t(4)); }); });
return undefined;
}
// shelter 47307
Value w8307(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52384 = c[0]; Value out7_52385 = c[1]; 
const Value t117169 = K_52384; needObject(t117169); Value here3_52386 = get(t117169, NM(91), SITE(79187)); Value time_52387 = get(t117169, NM(94), SITE(79188)); Value near11_52388 = get(t117169, NM(173), SITE(79189)); Value q2_52389 = ({ const Value t117172 = get(self, NM(524), SITE(79190)); truthy(t117172) ? t117172 : ({ const Value t117170 = self; ({ const Value t117171[] = {here3_52386}; invoke(t117170, NM(494), SITE(79191), t117171, uint32_t(1)); }); }); }); Value st4_52390 = ({ const Value t117173 = near11_52388; ({ const Value t117174[] = {Value(function(w8308, "", 1, {K_52384}, 2))}; invoke(t117173, NM(326), SITE(79192), t117174, uint32_t(1)); }); }); double wet6_52391 = ({ Value t117175 = get(q2_52389, NM(69), SITE(79193)); Jmax(num(t117175), (0.8 * num(get(here3_52386, NM(1260), SITE(79194))))); });
(void)({ const Value t117178 = ({ const Value t117176 = get(self, NM(1423), SITE(79195)); ({ const Value t117177[] = {Value(function(w8309, "", 1, {time_52387}, 2))}; invoke(t117176, NM(4), SITE(79196), t117177, uint32_t(1)); }); }); set(self, NM(1423), t117178, SITE(79197)); t117178; });
if (truthy(({ const Value t117181 = ({ const Value t117179 = st4_52390; !truthy(t117179) ? t117179 : Value((wet6_52391 > 0.28)); }); !truthy(t117181) ? t117181 : Value(!({ Value t117180 = get(self, NM(2724), SITE(79198)); less(t117180, add(time_52387, Value(40.0)), 1); })); }))) {
{
if (!less(get(self, NM(2724), SITE(79199)), time_52387, 1)) {
{
Value r_52394 = get(self, NM(1274), SITE(79200)); bool first3_52395 = (({ Value t117182 = get(self, NM(2724), SITE(79201)); equal(t117182, ({ 0.0; undefined; })); }) || ((num(time_52387) - num(get(self, NM(2724), SITE(79202)))) > 60.0));
(void)({ const Value t117184 = ({ Value t117183 = add(time_52387, Value(7.0)); add(t117183, Value((26.0 * num(call(r_52394, undefined, nullptr, uint32_t(0)))))); }); set(self, NM(2724), t117184, SITE(79203)); t117184; });
if ((!first3_52395 || less(call(r_52394, undefined, nullptr, uint32_t(0)), Value(0.7), 0))) {
{
double side7_52396 = (less(call(r_52394, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0);
Value door4_52397 = ({ Value t117189 = get(st4_52390, NM(81), SITE(79204)); add(t117189, ({ const Value t117188 = ({ Value t117186; t117186 = ({ const Value t117187 = get(get(get(self, NM(32), SITE(79205)), NM(62), SITE(79206)), NM(496), SITE(79207)); if (t117187.none()) goto L117185; get(t117187, NM(826), SITE(79208)); }); L117185: t117186; }); !t117188.none() ? t117188 : Value(3.2); })); }); double edge5_52398 = ((side7_52396 < 0.0) ? (num(door4_52397) - num(get(K_52384, NM(88), SITE(79209)))) : (num(get(K_52384, NM(89), SITE(79210))) - num(door4_52397))); double a2_52399 = ({ double t117190 = (27.0 + (8.0 * num(call(r_52394, undefined, nullptr, uint32_t(0))))); Jmax(t117190, ((edge5_52398 + 3.0) + (3.0 * num(call(r_52394, undefined, nullptr, uint32_t(0)))))); });
if ((a2_52399 < 75.0)) {
(void)({ const Value t117191 = get(self, NM(1423), SITE(79211)); ({ const Value t117192[] = {made(SHAPE(1423), {door4_52397, time_52387, Value(side7_52396), Value((a2_52399 / 3.6)), Value(a2_52399), Value(double(i32((num(call(r_52394, undefined, nullptr, uint32_t(0))) * 90000.0)) | i32(0.0))), Value(24.6), Value(less(call(r_52394, undefined, nullptr, uint32_t(0)), Value(0.3), 0))})}; invoke(t117191, NM(5), SITE(79212), t117192, uint32_t(1)); }); });
}
}
}
}
}
}
} else {
if (!truthy(st4_52390)) {
(void)({ const Value t117193 = ({ 0.0; undefined; }); set(self, NM(2724), t117193, SITE(79213)); t117193; });
}
}
for (Walk t117194(get(self, NM(1423), SITE(79214))); t117194.next();) { Value e_52400 = t117194.now();
{
double v_52401 = 3.6; Value X_52402 = ({ Value t117197 = get(e_52400, NM(81), SITE(79215)); add(t117197, Value(({ Value t117196 = get(e_52400, NM(77), SITE(79216)); (num(t117196) * Jmax(0.0, ({ Value t117195 = get(e_52400, NM(100), SITE(79217)); (num(t117195) - (v_52401 * (num(time_52387) - num(get(e_52400, NM(1145), SITE(79218)))))); }))); }))); });
double left_52403 = ({ Value t117198 = get(e_52400, NM(798), SITE(79219)); (num(t117198) - (num(time_52387) - num(get(e_52400, NM(1145), SITE(79220))))); });
if ((left_52403 <= 0.0)) {
continue;
}
(void)({ const Value t117199 = out7_52385; ({ const Value t117200[] = {listed({get(e_52400, NM(74), SITE(79221)), Value(function(w8310, "", 0, {K_52384, Value(left_52403), X_52402, e_52400, time_52387, here3_52386, self}, 2))})}; invoke(t117199, NM(5), SITE(79222), t117200, uint32_t(1)); }); });
}
}
return undefined;
}
// things 47668
Value w8338(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52608 = c[0]; 
if (truthy(get(self, NM(1313), SITE(79630)))) {
{
(void)({ const bool t117667 = false; set(self, NM(1313), Value(t117667), SITE(79631)); t117667; });
Value W6_52609 = get(self, NM(1010), SITE(79632));
(void)({ const Value t117668 = W6_52609; ({ const Value t117669[] = {K_52608, get(self, NM(2273), SITE(79633))}; invoke(t117668, NM(370), SITE(79634), t117669, uint32_t(2)); }); });
if (truthy(lengthOf(get(W6_52609, NM(1299), SITE(79635)), SITE(79636)))) {
(void)({ const Value t117672 = ({ const Value t117671 = get(K_52608, NM(62), SITE(79639)); Value t117670 = get(t117671, NM(1299), SITE(79637)); if (!truthy(t117670)) { t117670 = Value(array()); set(t117671, NM(1299), t117670, SITE(79638)); } t117670; }); ({ Arr* t117673 = array(1); spread(t117673, ({ const Value t117674 = get(W6_52609, NM(1299), SITE(79640)); ({ const Value t117675[] = {Value(0.0)}; invoke(t117674, NM(284), SITE(79641), t117675, uint32_t(1)); }); })); const Value t117673r = invoke(t117672, NM(5), SITE(79642), t117673->a, uint32_t(t117673->n)); keep(t117673); t117673r; }); });
}
}
}
return ({ const Value t117676 = get(self, NM(1010), SITE(79643)); ({ const Value t117677[] = {K_52608}; invoke(t117676, NM(1326), SITE(79644), t117677, uint32_t(1)); }); });
}
// dress 47677
Value w8339(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52610 = c[0]; Value X_52611 = c[1]; Value o_52612 = c[2]; 
return ({ const Value t117678 = get(self, NM(1010), SITE(79645)); ({ const Value t117679[] = {o_52612, X_52611, K_52610}; invoke(t117678, NM(1415), SITE(79646), t117679, uint32_t(3)); }); });
}
// lerp3 48818
Value w8412(const Call& c) { (void)c;     Value a2_53473 = c[0]; Value b_53474 = c[1]; Value t_53475 = c[2]; 
return listed({({ Value t119116 = element(a2_53473, 0.0); add(t119116, Value((({ Value t119115 = element(b_53474, 0.0); (num(t119115) - num(element(a2_53473, 0.0))); }) * num(t_53475)))); }), ({ Value t119118 = element(a2_53473, 1.0); add(t119118, Value((({ Value t119117 = element(b_53474, 1.0); (num(t119117) - num(element(a2_53473, 1.0))); }) * num(t_53475)))); }), ({ Value t119120 = element(a2_53473, 2.0); add(t119120, Value((({ Value t119119 = element(b_53474, 2.0); (num(t119119) - num(element(a2_53473, 2.0))); }) * num(t_53475)))); })});
}
// kit2 53858
Value w8514(const Call& c) { (void)c;     Value K_54013 = c[0]; Value T4_54014 = c[1]; Value o_54015 = c[2]; 
return ({ const Value t120224 = global(NM(2), SITE(81474)); ({ const Value t120225[] = {f89(K_54013, T4_54014, o_54015), made(SHAPE(399), {K_54013})}; invoke(t120224, NM(400), SITE(81475), t120225, uint32_t(2)); }); });
}
// function 54422
Value w8555(const Call& c) { (void)c;     Value __54384 = c[0]; Value e_54385 = c[1]; 
return listed({Value(((-134.0) + (num(e_54385) * 1.55))), Value((61.0 + double(i32(double(i32(num(e_54385)) >> (u32(1.0) & 31))) & i32(1.0))))});
}
// function 55871
Value w8724(const Call& c) { (void)c;   const Value K_55136 = c.fn->held_()[0]; const Value q2_55137 = c.fn->held_()[1];  Value X_55142 = c[0]; 
return ({ const Value t123028 = get(K_55136, NM(62), SITE(83203)); ({ const Value t123029[] = {X_55142, get(q2_55137, NM(74), SITE(83204))}; invoke(t123028, NM(6), SITE(83205), t123029, uint32_t(2)); }); });
}
// creosote 56748
Value w8816(const Call& c) { Globals& G = *now_; (void)c;     Value s2_55555 = c[0]; 
Value m3_55556 = Value(array());
{ double i_55557 = 0.0;
for (; (i_55557 < 9.0); (i_55557 = (i_55557 + 1.0))) {
{
double a2_55558 = ({ double t123847 = ((-1.05) + ((2.1 * i_55557) / 8.0)); (t123847 + (0.14 * (num(({ const Value t123846[] = {s2_55555, Value(i_55557)}; call(G.hash_29, undefined, t123846, uint32_t(2)); })) - 0.5))); }); double L2_55559 = (0.7 + (0.3 * num(({ const Value t123848[] = {s2_55555, Value(i_55557), Value(2.0)}; call(G.hash_29, undefined, t123848, uint32_t(3)); })))); double x_55560 = (std::sin(a2_55558) * L2_55559); double y_55561 = (std::cos(a2_55558) * L2_55559);
(void)({ const Value t123849 = m3_55556; ({ const Value t123850[] = {({ const Value t123851[] = {Value(0.0), Value(0.0), Value((x_55560 * 0.9)), Value((y_55561 * 0.9)), Value(0.011), Value(0.005)}; call(G.stick_1577, undefined, t123851, uint32_t(6)); })}; invoke(t123849, NM(5), SITE(83677), t123850, uint32_t(1)); }); });
for (Walk t123852(listed({listed({Value(0.72), Value(0.07)}), listed({Value(1.0), Value(0.09)})})); t123852.next();) { const Value t123853 = listOf(t123852.now()); Value u_55562 = element(t123853, 0.0); Value r_55563 = element(t123853, 1.0);
(void)({ const Value t123854 = m3_55556; ({ const Value t123855[] = {({ const Value t123856[] = {add(s2_55555, Value(i_55557)), Value(({ double t123858 = (x_55560 * num(u_55562)); (t123858 + (0.05 * (num(({ const Value t123857[] = {s2_55555, Value(i_55557), Value(double(i32((5.0 + (num(u_55562) * 9.0))) | i32(0.0)))}; call(G.hash_29, undefined, t123857, uint32_t(3)); })) - 0.5))); })), Value((y_55561 * num(u_55562))), Value((num(r_55563) * (0.8 + (0.5 * num(({ const Value t123859[] = {s2_55555, Value(i_55557), Value(3.0)}; call(G.hash_29, undefined, t123859, uint32_t(3)); })))))), Value(6.0)}; call(G.head2_1584, undefined, t123856, uint32_t(5)); })}; invoke(t123854, NM(5), SITE(83678), t123855, uint32_t(1)); }); });
}
}
} }
return ({ const Value t123860[] = {({ const Value t123861[] = {m3_55556}; call(G.many_1575, undefined, t123861, uint32_t(1)); }), Value(0.8)}; call(G.low3_1576, undefined, t123860, uint32_t(2)); });
}
// city 57360
Value w8849(const Call& c) { Globals& G = *now_; (void)c;     Value K_55710 = c[0]; Value i_55711 = c[1]; Value T4_55712 = c[2]; 
const Value t124306 = K_55710; needObject(t124306); Value c2_55713 = get(t124306, NM(99), SITE(83939)); Value css11_55714 = get(t124306, NM(188), SITE(83940)); Value mixc12_55715 = get(t124306, NM(189), SITE(83941)); Value L2_55716 = get(t124306, NM(190), SITE(83942)); Value time_55717 = get(t124306, NM(94), SITE(83943)); const Value t124307 = T4_55712; needObject(t124307); Value r_55718 = get(t124307, NM(97), SITE(83944)); double m3_55719 = Jmax((num(get(T4_55712, NM(191), SITE(83945))) * 1.1), 0.085); double y_55720 = (({ Value t124308 = get(T4_55712, NM(33), SITE(83946)); Jmin(num(t124308), num(add(get(K_55710, NM(574), SITE(83947)), Value(1.0)))); }) + 1.0); Value P14_55721 = ({ const Value t124309[] = {K_55710, get(T4_55712, NM(76), SITE(83948)), Value(y_55720), Value(m3_55719), get(T4_55712, NM(195), SITE(83949))}; call(G.pen3_1569, undefined, t124309, uint32_t(5)); }); Value n3_55722 = get(L2_55716, NM(292), SITE(83950)); Value hz_55723 = get(T4_55712, NM(337), SITE(83951));
if (less(n3_55722, Value(0.05), 1)) {
{
double R3_55726 = (1500.0 * m3_55719); Value g_55727 = ({ const Value t124310 = c2_55713; ({ const Value t124311[] = {get(T4_55712, NM(76), SITE(83952)), Value(y_55720), Value(0.0), get(T4_55712, NM(76), SITE(83953)), Value(y_55720), Value(R3_55726)}; invoke(t124310, NM(236), SITE(83954), t124311, uint32_t(6)); }); });
(void)({ const Value t124312 = g_55727; ({ const Value t124313[] = {Value(0.0), ({ const Value t124314[] = {listed({Value(255.0), Value(190.0), Value(126.0)}), Value((0.5 * num(n3_55722)))}; call(css11_55714, undefined, t124314, uint32_t(2)); })}; invoke(t124312, NM(226), SITE(83955), t124313, uint32_t(2)); }); });
(void)({ const Value t124315 = g_55727; ({ const Value t124316[] = {Value(0.35), ({ const Value t124317[] = {listed({Value(214.0), Value(140.0), Value(150.0)}), Value((0.2 * num(n3_55722)))}; call(css11_55714, undefined, t124317, uint32_t(2)); })}; invoke(t124315, NM(226), SITE(83956), t124316, uint32_t(2)); }); });
(void)({ const Value t124318 = g_55727; ({ const Value t124319[] = {Value(1.0), ({ const Value t124320[] = {listed({Value(140.0), Value(110.0), Value(170.0)}), Value(0.0)}; call(css11_55714, undefined, t124320, uint32_t(2)); })}; invoke(t124318, NM(226), SITE(83957), t124319, uint32_t(2)); }); });
(void)({ const Value t124321 = c2_55713; invoke(t124321, NM(54), SITE(83958), nullptr, uint32_t(0)); });
(void)({ const Value t124322 = c2_55713; ({ const Value t124323[] = {Value(0.0), Value(y_55720)}; invoke(t124322, NM(153), SITE(83959), t124323, uint32_t(2)); }); });
(void)({ const Value t124324 = c2_55713; ({ const Value t124325[] = {Value(1.0), Value(0.55)}; invoke(t124324, NM(128), SITE(83960), t124325, uint32_t(2)); }); });
(void)({ const Value t124326 = c2_55713; ({ const Value t124327[] = {Value(0.0), Value((-y_55720))}; invoke(t124326, NM(153), SITE(83961), t124327, uint32_t(2)); }); });
(void)({ const Value t124328 = g_55727; set(c2_55713, NM(49), t124328, SITE(83962)); t124328; });
(void)({ const Value t124329 = c2_55713; ({ const Value t124330[] = {Value((num(get(T4_55712, NM(76), SITE(83963))) - R3_55726)), Value((y_55720 - R3_55726)), Value((2.0 * R3_55726)), Value(R3_55726)}; invoke(t124329, NM(235), SITE(83964), t124330, uint32_t(4)); }); });
(void)({ const Value t124331 = c2_55713; invoke(t124331, NM(61), SITE(83965), nullptr, uint32_t(0)); });
}
}
Value body3_55724 = ({ const Value t124332[] = {({ const Value t124333[] = {({ const Value t124334[] = {({ const Value t124335 = K_55710; ({ const Value t124336[] = {get(i_55711, NM(74), SITE(83966))}; invoke(t124335, NM(248), SITE(83967), t124336, uint32_t(1)); }); }), get(L2_55716, NM(238), SITE(83968)), Value(0.3)}; call(mixc12_55715, undefined, t124334, uint32_t(3)); }), (less(get(L2_55716, NM(223), SITE(83970)), Value(0.4), 1) ? listed({Value(196.0), Value(186.0), Value(178.0)}) : get(L2_55716, NM(62), SITE(83969))), Value(0.35)}; call(mixc12_55715, undefined, t124333, uint32_t(3)); })}; call(css11_55714, undefined, t124332, uint32_t(1)); });
(void)({ const double t124337 = 0.7; set(c2_55713, NM(135), Value(t124337), SITE(83971)); t124337; });
Value win3_55725 = Value(array());
{ double j_55728 = 0.0;
for (; (j_55728 < 22.0); (j_55728 = (j_55728 + 1.0))) {
{
double a2_55729 = ({ double t124340 = ((j_55728 - 11.0) * 46.0); (t124340 + (26.0 * num(({ const Value t124339[] = {Value(1.0), Value(j_55728)}; call(r_55718, undefined, t124339, uint32_t(2)); })))); }); double mid6_55730 = (1.0 - (std::fabs((j_55728 - 11.0)) / 11.0)); double h4_55731 = ({ double t124343 = (26.0 + (40.0 * num(({ const Value t124341[] = {Value(2.0), Value(j_55728)}; call(r_55718, undefined, t124341, uint32_t(2)); })))); (t124343 + ((110.0 * mid6_55730) * num(({ const Value t124342[] = {Value(3.0), Value(j_55728)}; call(r_55718, undefined, t124342, uint32_t(2)); })))); }); double w_55732 = (30.0 + (34.0 * num(({ const Value t124344[] = {Value(4.0), Value(j_55728)}; call(r_55718, undefined, t124344, uint32_t(2)); }))));
(void)({ const Value t124345 = P14_55721; ({ const Value t124346[] = {Value(a2_55729), Value((-6.0)), Value(w_55732), Value((h4_55731 + 6.0)), body3_55724, Value(false)}; invoke(t124345, NM(204), SITE(83972), t124346, uint32_t(6)); }); });
double k_55733 = Jmax(2.0, double(i32((h4_55731 / 16.0)) | i32(0.0)));
{ double e_55734 = 0.0;
for (; (e_55734 < k_55733); (e_55734 = (e_55734 + 1.0))) {
{ double q2_55735 = 0.0;
for (; (q2_55735 < 3.0); (q2_55735 = (q2_55735 + 1.0))) {
if (less(({ const Value t124349[] = {Value(({ double t124350 = (30.0 + (e_55734 * 3.0)); (t124350 + q2_55735); })), Value(j_55728)}; call(r_55718, undefined, t124349, uint32_t(2)); }), Value(0.7), 0)) {
(void)({ const Value t124351 = win3_55725; ({ const Value t124352[] = {listed({Value((a2_55729 + ((w_55732 * (q2_55735 + 0.5)) / 3.0))), Value(((h4_55731 * (e_55734 + 0.7)) / k_55733)), ({ const Value t124353[] = {Value(5.0), Value(j_55728)}; call(r_55718, undefined, t124353, uint32_t(2)); })})}; invoke(t124351, NM(5), SITE(83973), t124352, uint32_t(1)); }); });
}
} }
} }
if ((less(n3_55722, Value(0.2), 1) && less(({ const Value t124354[] = {Value(6.0), Value(j_55728)}; call(r_55718, undefined, t124354, uint32_t(2)); }), Value(0.5), 0))) {
{
(void)({ const Value t124359 = ({ const Value t124355[] = {({ Value t124358 = G.NEON2_1566; element(t124358, ({ Value t124357 = G.COLS2_1598; element(t124357, double(i32((num(({ const Value t124356[] = {Value(7.0), Value(j_55728)}; call(r_55718, undefined, t124356, uint32_t(2)); })) * 6.0)) | i32(0.0))); })); }), Value((0.85 * num(n3_55722)))}; call(css11_55714, undefined, t124355, uint32_t(2)); }); set(c2_55713, NM(49), t124359, SITE(83974)); t124359; });
(void)({ const Value t124360 = c2_55713; ({ const Value t124361[] = {({ const Value t124362 = P14_55721; ({ const Value t124363[] = {Value(a2_55729)}; invoke(t124362, NM(76), SITE(83975), t124363, uint32_t(1)); }); }), Value((num(({ const Value t124364 = P14_55721; ({ const Value t124365[] = {Value(h4_55731)}; invoke(t124364, NM(198), SITE(83976), t124365, uint32_t(1)); }); })) - 0.6)), Value((w_55732 * m3_55719)), Value(1.3)}; invoke(t124360, NM(235), SITE(83977), t124361, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t124366 = P14_55721; ({ const Value t124367[] = {listed({listed({Value(96.0), Value(0.0)}), listed({Value(92.0), Value(150.0)}), listed({Value(84.0), Value(230.0)}), listed({Value(84.0), Value(252.0)}), listed({Value(104.0), Value(252.0)}), listed({Value(104.0), Value(230.0)}), listed({Value(98.0), Value(150.0)}), listed({Value(104.0), Value(0.0)})}), body3_55724, Value(false)}; invoke(t124366, NM(203), SITE(83978), t124367, uint32_t(3)); }); });
(void)({ const Value t124368 = P14_55721; ({ const Value t124369[] = {listed({listed({listed({Value(94.0), Value(252.0)}), listed({Value(94.0), Value(300.0)})})})}; invoke(t124368, NM(205), SITE(83979), t124369, uint32_t(1)); }); });
(void)({ const Value t124370 = T4_55712; ({ const Value t124371[] = {Value(94.0), Value(302.0)}; invoke(t124370, NM(1067), SITE(83980), t124371, uint32_t(2)); }); });
if (less(n3_55722, Value(0.1), 1)) {
{
(void)({ const Value t124373 = ({ const Value t124372[] = {G.WARM8_1563, Value((0.8 * num(n3_55722)))}; call(css11_55714, undefined, t124372, uint32_t(2)); }); set(c2_55713, NM(49), t124373, SITE(83981)); t124373; });
for (Walk t124374(win3_55725); t124374.next();) { const Value t124375 = listOf(t124374.now()); Value a2_55736 = element(t124375, 0.0); Value b_55737 = element(t124375, 1.0); Value q2_55738 = element(t124375, 2.0);
(void)({ const Value t124376 = c2_55713; ({ const Value t124377[] = {({ const Value t124378 = P14_55721; ({ const Value t124379[] = {a2_55736}; invoke(t124378, NM(76), SITE(83982), t124379, uint32_t(1)); }); }), ({ const Value t124380 = P14_55721; ({ const Value t124381[] = {b_55737}; invoke(t124380, NM(198), SITE(83983), t124381, uint32_t(1)); }); }), Value((less(q2_55738, Value(0.3), 0) ? 1.4 : 1.0)), Value(1.0)}; invoke(t124376, NM(235), SITE(83984), t124377, uint32_t(4)); }); });
}
(void)({ const Value t124383 = ({ const Value t124382[] = {G.WHITE9_1562, Value((0.9 * num(n3_55722)))}; call(css11_55714, undefined, t124382, uint32_t(2)); }); set(c2_55713, NM(49), t124383, SITE(83985)); t124383; });
(void)({ const Value t124384 = c2_55713; ({ const Value t124385[] = {({ const Value t124386 = P14_55721; ({ const Value t124387[] = {Value(84.0)}; invoke(t124386, NM(76), SITE(83986), t124387, uint32_t(1)); }); }), ({ const Value t124388 = P14_55721; ({ const Value t124389[] = {Value(246.0)}; invoke(t124388, NM(198), SITE(83987), t124389, uint32_t(1)); }); }), Value((20.0 * m3_55719)), Value(1.4)}; invoke(t124384, NM(235), SITE(83988), t124385, uint32_t(4)); }); });
}
}
(void)({ const Value t124390 = c2_55713; invoke(t124390, NM(132), SITE(83989), nullptr, uint32_t(0)); });
(void)({ const Value t124391 = c2_55713; ({ const Value t124392[] = {({ const Value t124393 = P14_55721; ({ const Value t124394[] = {Value((-330.0))}; invoke(t124393, NM(76), SITE(83990), t124394, uint32_t(1)); }); }), ({ const Value t124395 = P14_55721; ({ const Value t124396[] = {Value(70.0)}; invoke(t124395, NM(198), SITE(83991), t124396, uint32_t(1)); }); }), Value((66.0 * m3_55719)), Value(0.0), Value(G.TAU31_1561)}; invoke(t124391, NM(146), SITE(83992), t124392, uint32_t(5)); }); });
(void)({ const Value t124400 = (less(n3_55722, Value(0.2), 1) ? ({ const Value t124397[] = {({ Value t124399 = G.NEON2_1566; element(t124399, ({ Value t124398 = G.COLS2_1598; element(t124398, Jmod(std::floor((num(time_55717) / 4.0)), 6.0)); })); }), Value((0.85 * num(n3_55722)))}; call(css11_55714, undefined, t124397, uint32_t(2)); }) : get(T4_55712, NM(195), SITE(83993))); set(c2_55713, NM(131), t124400, SITE(83994)); t124400; });
(void)({ const double t124401 = 1.0; set(c2_55713, NM(135), Value(t124401), SITE(83995)); t124401; });
(void)({ const Value t124402 = c2_55713; invoke(t124402, NM(136), SITE(83996), nullptr, uint32_t(0)); });
{ double e_55739 = 0.0;
for (; (e_55739 < 6.0); (e_55739 = (e_55739 + 1.0))) {
{
double t_55740 = ({ double t124405 = (num(time_55717) * 0.02); (t124405 + (({ double t124404 = e_55739; (t124404 * G.TAU31_1561); }) / 12.0)); });
(void)({ const Value t124406 = c2_55713; ({ const Value t124407[] = {Value((num(({ const Value t124408 = P14_55721; ({ const Value t124409[] = {Value((-330.0))}; invoke(t124408, NM(76), SITE(83997), t124409, uint32_t(1)); }); })) - ((std::cos(t_55740) * 66.0) * m3_55719))), Value((num(({ const Value t124410 = P14_55721; ({ const Value t124411[] = {Value(70.0)}; invoke(t124410, NM(198), SITE(83998), t124411, uint32_t(1)); }); })) - ((std::sin(t_55740) * 66.0) * m3_55719)))}; invoke(t124406, NM(139), SITE(83999), t124407, uint32_t(2)); }); });
(void)({ const Value t124412 = c2_55713; ({ const Value t124413[] = {add(({ const Value t124414 = P14_55721; ({ const Value t124415[] = {Value((-330.0))}; invoke(t124414, NM(76), SITE(84000), t124415, uint32_t(1)); }); }), Value(((std::cos(t_55740) * 66.0) * m3_55719))), add(({ const Value t124416 = P14_55721; ({ const Value t124417[] = {Value(70.0)}; invoke(t124416, NM(198), SITE(84001), t124417, uint32_t(1)); }); }), Value(((std::sin(t_55740) * 66.0) * m3_55719)))}; invoke(t124412, NM(138), SITE(84002), t124413, uint32_t(2)); }); });
}
} }
(void)({ const Value t124418 = c2_55713; invoke(t124418, NM(54), SITE(84003), nullptr, uint32_t(0)); });
(void)({ const double t124419 = 0.4; set(c2_55713, NM(151), Value(t124419), SITE(84004)); t124419; });
(void)({ const Value t124420 = c2_55713; invoke(t124420, NM(136), SITE(84005), nullptr, uint32_t(0)); });
(void)({ const Value t124421 = c2_55713; invoke(t124421, NM(61), SITE(84006), nullptr, uint32_t(0)); });
(void)({ const Value t124422 = P14_55721; ({ const Value t124423[] = {listed({listed({listed({Value((-352.0)), Value(0.0)}), listed({Value((-330.0)), Value(70.0)}), listed({Value((-308.0)), Value(0.0)})})})}; invoke(t124422, NM(205), SITE(84007), t124423, uint32_t(1)); }); });
if (less(n3_55722, Value(0.4), 1)) {
for (Walk t124424(listed({listed({Value((-120.0)), Value(0.21)}), listed({Value(210.0), Value((-0.16))})})); t124424.next();) { const Value t124425 = listOf(t124424.now()); Value a2_55741 = element(t124425, 0.0); Value sp_55742 = element(t124425, 1.0);
{
double t_55743 = (std::sin((num(time_55717) * num(sp_55742))) * 0.5); double L1_55744 = (900.0 * m3_55719); Value x_55745 = ({ const Value t124426 = P14_55721; ({ const Value t124427[] = {a2_55741}; invoke(t124426, NM(76), SITE(84008), t124427, uint32_t(1)); }); }); Value y02_55746 = ({ const Value t124428 = P14_55721; ({ const Value t124429[] = {Value(60.0)}; invoke(t124428, NM(198), SITE(84009), t124429, uint32_t(1)); }); }); Value g_55747 = ({ const Value t124430 = c2_55713; ({ const Value t124431[] = {x_55745, y02_55746, add(x_55745, Value((std::sin(t_55743) * L1_55744))), Value((num(y02_55746) - (std::cos(t_55743) * L1_55744)))}; invoke(t124430, NM(225), SITE(84010), t124431, uint32_t(4)); }); });
(void)({ const Value t124432 = g_55747; ({ const Value t124433[] = {Value(0.0), ({ const Value t124434[] = {listed({Value(220.0), Value(230.0), Value(255.0)}), Value((0.34 * num(n3_55722)))}; call(css11_55714, undefined, t124434, uint32_t(2)); })}; invoke(t124432, NM(226), SITE(84011), t124433, uint32_t(2)); }); });
(void)({ const Value t124435 = g_55747; ({ const Value t124436[] = {Value(1.0), ({ const Value t124437[] = {listed({Value(220.0), Value(230.0), Value(255.0)}), Value(0.0)}; call(css11_55714, undefined, t124437, uint32_t(2)); })}; invoke(t124435, NM(226), SITE(84012), t124436, uint32_t(2)); }); });
(void)({ const Value t124438 = g_55747; set(c2_55713, NM(49), t124438, SITE(84013)); t124438; });
(void)({ const Value t124439 = c2_55713; invoke(t124439, NM(132), SITE(84014), nullptr, uint32_t(0)); });
(void)({ const Value t124440 = c2_55713; ({ const Value t124441[] = {x_55745, y02_55746}; invoke(t124440, NM(139), SITE(84015), t124441, uint32_t(2)); }); });
(void)({ const Value t124442 = c2_55713; ({ const Value t124443[] = {add(x_55745, Value((std::sin((t_55743 - 0.03)) * L1_55744))), Value((num(y02_55746) - (std::cos((t_55743 - 0.03)) * L1_55744)))}; invoke(t124442, NM(138), SITE(84016), t124443, uint32_t(2)); }); });
(void)({ const Value t124444 = c2_55713; ({ const Value t124445[] = {add(x_55745, Value((std::sin((t_55743 + 0.03)) * L1_55744))), Value((num(y02_55746) - (std::cos((t_55743 + 0.03)) * L1_55744)))}; invoke(t124444, NM(138), SITE(84017), t124445, uint32_t(2)); }); });
(void)({ const Value t124446 = c2_55713; invoke(t124446, NM(134), SITE(84018), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// trailers 57493
Value w8856(const Call& c) { Globals& G = *now_; (void)c;     Value K_55791 = c[0]; Value i_55792 = c[1]; Value T4_55793 = c[2]; 
const Value t124630 = T4_55793; needObject(t124630); Value r_55794 = get(t124630, NM(97), SITE(84132)); Value P14_55795 = ({ const Value t124631[] = {K_55791, get(T4_55793, NM(76), SITE(84133)), add(get(T4_55793, NM(33), SITE(84134)), Value(1.0)), get(T4_55793, NM(191), SITE(84135)), get(T4_55793, NM(195), SITE(84136))}; call(G.pen3_1569, undefined, t124631, uint32_t(5)); }); Value mat5_55796 = ({ const Value t124632[] = {K_55791}; call(G.near5_1567, undefined, t124632, uint32_t(1)); }); const Value t124633 = K_55791; needObject(t124633); Value c2_55797 = get(t124633, NM(99), SITE(84137)); Value L2_55798 = get(t124633, NM(190), SITE(84138)); Value silver_55799 = listed({({ const Value t124634[] = {listed({Value(186.0), Value(194.0), Value(198.0)})}; call(mat5_55796, undefined, t124634, uint32_t(1)); }), ({ const Value t124635[] = {listed({Value(172.0), Value(182.0), Value(188.0)})}; call(mat5_55796, undefined, t124635, uint32_t(1)); }), ({ const Value t124636[] = {listed({Value(196.0), Value(190.0), Value(176.0)})}; call(mat5_55796, undefined, t124636, uint32_t(1)); })});
(void)({ const double t124637 = 1.0; set(c2_55797, NM(135), Value(t124637), SITE(84139)); t124637; });
{ double j_55804 = 0.0;
for (; (j_55804 < 3.0); (j_55804 = (j_55804 + 1.0))) {
{
double a2_55805 = ((-17.0) + (j_55804 * 13.0)); double w_55806 = (6.6 + (1.4 * num(({ const Value t124639[] = {Value(j_55804)}; call(r_55794, undefined, t124639, uint32_t(1)); }))));
(void)({ const Value t124640 = P14_55795; ({ const Value t124641[] = {Value((a2_55805 + (w_55806 * 0.5))), Value(0.36), Value(0.36), ({ const Value t124642[] = {listed({Value(38.0), Value(38.0), Value(40.0)})}; call(mat5_55796, undefined, t124642, uint32_t(1)); }), Value(true)}; invoke(t124640, NM(207), SITE(84140), t124641, uint32_t(5)); }); });
(void)({ const Value t124643 = c2_55797; invoke(t124643, NM(132), SITE(84141), nullptr, uint32_t(0)); });
Value X_55807 = get(P14_55795, NM(76), SITE(84142)); Value Y_55808 = get(P14_55795, NM(198), SITE(84143));
(void)({ const Value t124644 = c2_55797; ({ const Value t124645[] = {({ const Value t124646[] = {Value(a2_55805)}; call(X_55807, undefined, t124646, uint32_t(1)); }), ({ const Value t124647[] = {Value(0.6)}; call(Y_55808, undefined, t124647, uint32_t(1)); })}; invoke(t124644, NM(139), SITE(84144), t124645, uint32_t(2)); }); });
(void)({ const Value t124648 = c2_55797; ({ const Value t124649[] = {({ const Value t124650[] = {Value((a2_55805 - 0.5))}; call(X_55807, undefined, t124650, uint32_t(1)); }), ({ const Value t124651[] = {Value(2.7)}; call(Y_55808, undefined, t124651, uint32_t(1)); }), ({ const Value t124652[] = {Value((a2_55805 + 1.5))}; call(X_55807, undefined, t124652, uint32_t(1)); }), ({ const Value t124653[] = {Value(2.85)}; call(Y_55808, undefined, t124653, uint32_t(1)); })}; invoke(t124648, NM(322), SITE(84145), t124649, uint32_t(4)); }); });
(void)({ const Value t124654 = c2_55797; ({ const Value t124655[] = {({ const Value t124656[] = {Value(((a2_55805 + w_55806) - 1.5))}; call(X_55807, undefined, t124656, uint32_t(1)); }), ({ const Value t124657[] = {Value(2.85)}; call(Y_55808, undefined, t124657, uint32_t(1)); })}; invoke(t124654, NM(138), SITE(84146), t124655, uint32_t(2)); }); });
(void)({ const Value t124658 = c2_55797; ({ const Value t124659[] = {({ const Value t124660[] = {Value(((a2_55805 + w_55806) + 0.5))}; call(X_55807, undefined, t124660, uint32_t(1)); }), ({ const Value t124661[] = {Value(2.7)}; call(Y_55808, undefined, t124661, uint32_t(1)); }), ({ const Value t124662[] = {Value((a2_55805 + w_55806))}; call(X_55807, undefined, t124662, uint32_t(1)); }), ({ const Value t124663[] = {Value(0.6)}; call(Y_55808, undefined, t124663, uint32_t(1)); })}; invoke(t124658, NM(322), SITE(84147), t124659, uint32_t(4)); }); });
(void)({ const Value t124664 = c2_55797; invoke(t124664, NM(137), SITE(84148), nullptr, uint32_t(0)); });
(void)({ const Value t124665 = element(silver_55799, j_55804); set(c2_55797, NM(49), t124665, SITE(84149)); t124665; });
(void)({ const Value t124666 = c2_55797; invoke(t124666, NM(134), SITE(84150), nullptr, uint32_t(0)); });
(void)({ const Value t124667 = get(T4_55793, NM(195), SITE(84151)); set(c2_55797, NM(131), t124667, SITE(84152)); t124667; });
(void)({ const Value t124668 = c2_55797; invoke(t124668, NM(136), SITE(84153), nullptr, uint32_t(0)); });
(void)({ const Value t124669 = P14_55795; ({ const Value t124670[] = {listed({listed({listed({Value((a2_55805 - 0.1)), Value(1.1)}), listed({Value(((a2_55805 + w_55806) + 0.1)), Value(1.1)})}), listed({listed({Value((a2_55805 + (w_55806 * 0.3))), Value(0.6)}), listed({Value((a2_55805 + (w_55806 * 0.3))), Value(2.8)})}), listed({listed({Value((a2_55805 + (w_55806 * 0.72))), Value(0.6)}), listed({Value((a2_55805 + (w_55806 * 0.72))), Value(2.8)})})}), ({ const Value t124671 = K_55791; ({ const Value t124672[] = {G.BLACK7_1564, Value(0.2)}; invoke(t124671, NM(188), SITE(84154), t124672, uint32_t(2)); }); }), Value(0.7)}; invoke(t124669, NM(205), SITE(84155), t124670, uint32_t(3)); }); });
(void)({ const Value t124673 = P14_55795; ({ const Value t124674[] = {Value((a2_55805 + 0.7)), Value(1.5), Value(1.1), Value(0.8), ({ const Value t124675[] = {K_55791, ({ const Value t124676[] = {Value((10.0 + j_55804))}; call(r_55794, undefined, t124676, uint32_t(1)); })}; call(G.pane2_1568, undefined, t124675, uint32_t(2)); })}; invoke(t124673, NM(204), SITE(84156), t124674, uint32_t(5)); }); });
(void)({ const Value t124677 = P14_55795; ({ const Value t124678[] = {Value((a2_55805 + (w_55806 * 0.44))), Value(0.65), Value(0.9), Value(1.9), ({ const Value t124679[] = {({ Value t124680 = listed({listed({Value(84.0), Value(142.0), Value(148.0)}), listed({Value(186.0), Value(84.0), Value(66.0)}), listed({Value(206.0), Value(160.0), Value(76.0)})}); element(t124680, j_55804); })}; call(mat5_55796, undefined, t124679, uint32_t(1)); })}; invoke(t124677, NM(204), SITE(84157), t124678, uint32_t(5)); }); });
(void)({ const Value t124681 = P14_55795; ({ const Value t124682[] = {Value((a2_55805 + (w_55806 * 0.76))), Value(1.5), Value(1.0), Value(0.8), ({ const Value t124683[] = {K_55791, ({ const Value t124684[] = {Value((14.0 + j_55804))}; call(r_55794, undefined, t124684, uint32_t(1)); })}; call(G.pane2_1568, undefined, t124683, uint32_t(2)); })}; invoke(t124681, NM(204), SITE(84158), t124682, uint32_t(5)); }); });
(void)({ const Value t124685 = P14_55795; ({ const Value t124686[] = {Value(((a2_55805 + w_55806) - 0.1)), Value(0.6), Value(1.2), Value(0.12), ({ const Value t124687[] = {listed({Value(90.0), Value(88.0), Value(86.0)})}; call(mat5_55796, undefined, t124687, uint32_t(1)); }), Value(false)}; invoke(t124685, NM(204), SITE(84159), t124686, uint32_t(6)); }); });
if ((j_55804 < 2.0)) {
{
(void)({ const Value t124688 = P14_55795; ({ const Value t124689[] = {listed({listed({Value((a2_55805 + (w_55806 * 0.36))), Value(2.55)}), listed({Value(((a2_55805 + (w_55806 * 0.36)) + 0.3)), Value(2.75)}), listed({Value(((a2_55805 + w_55806) + 0.6)), Value(2.5)}), listed({Value(((a2_55805 + w_55806) + 1.0)), Value(2.15)})}), ({ const Value t124690[] = {({ Value t124691 = listed({listed({Value(206.0), Value(96.0), Value(74.0)}), listed({Value(88.0), Value(150.0), Value(156.0)})}); element(t124691, j_55804); })}; call(mat5_55796, undefined, t124690, uint32_t(1)); })}; invoke(t124688, NM(203), SITE(84160), t124689, uint32_t(2)); }); });
(void)({ const Value t124692 = P14_55795; ({ const Value t124693[] = {listed({listed({listed({Value(((a2_55805 + w_55806) + 0.9)), Value(2.2)}), listed({Value(((a2_55805 + w_55806) + 0.9)), Value(0.0)})})})}; invoke(t124692, NM(205), SITE(84161), t124693, uint32_t(1)); }); });
}
}
}
} }
Value l_55800 = Value(array()); Value bulbs2_55801 = Value(array());
{ double j_55809 = 0.0;
for (; (j_55809 < 3.0); (j_55809 = (j_55809 + 1.0))) {
{
double a2_55810 = ((-17.0) + (j_55809 * 13.0)); double b_55811 = (a2_55810 + 13.0);
{ double e_55812 = 0.0;
for (; (e_55812 <= 8.0); (e_55812 = (e_55812 + 1.0))) {
{
double u_55813 = (e_55812 / 8.0); double y_55814 = (4.3 - (1.1 * std::sin((u_55813 * M_PI))));
(void)({ const Value t124696 = l_55800; ({ const Value t124697[] = {listed({({ const Value t124698[] = {Value(a2_55810), Value(b_55811), Value(u_55813)}; call(G.mix_26, undefined, t124698, uint32_t(3)); }), Value(y_55814)})}; invoke(t124696, NM(5), SITE(84162), t124697, uint32_t(1)); }); });
(void)({ const Value t124699 = bulbs2_55801; ({ const Value t124700[] = {listed({({ const Value t124701[] = {Value(a2_55810), Value(b_55811), Value(u_55813)}; call(G.mix_26, undefined, t124701, uint32_t(3)); }), Value((y_55814 - 0.14)), Value(({ double t124702 = e_55812; (t124702 + (j_55809 * 9.0)); }))})}; invoke(t124699, NM(5), SITE(84163), t124700, uint32_t(1)); }); });
}
} }
(void)({ const Value t124703 = P14_55795; ({ const Value t124704[] = {listed({listed({listed({Value(a2_55810), Value(0.0)}), listed({Value(a2_55810), Value(4.3)})})})}; invoke(t124703, NM(205), SITE(84164), t124704, uint32_t(1)); }); });
}
} }
(void)({ const Value t124705 = P14_55795; ({ const Value t124706[] = {listed({l_55800}), ({ const Value t124707 = K_55791; ({ const Value t124708[] = {G.BLACK7_1564, Value(0.4)}; invoke(t124707, NM(188), SITE(84165), t124708, uint32_t(2)); }); }), Value(0.7)}; invoke(t124705, NM(205), SITE(84166), t124706, uint32_t(3)); }); });
if (less(get(L2_55798, NM(179), SITE(84167)), Value(0.01), 1)) {
for (Walk t124709(bulbs2_55801); t124709.next();) { const Value t124710 = listOf(t124709.now()); Value a2_55815 = element(t124710, 0.0); Value b_55816 = element(t124710, 1.0); Value e_55817 = element(t124710, 2.0);
{
(void)({ const Value t124714 = ({ const Value t124711 = K_55791; ({ const Value t124712[] = {({ Value t124713 = listed({listed({Value(255.0), Value(210.0), Value(140.0)}), listed({Value(255.0), Value(140.0), Value(110.0)}), listed({Value(150.0), Value(220.0), Value(190.0)})}); element(t124713, Jmod(num(e_55817), 3.0)); }), get(L2_55798, NM(179), SITE(84168))}; invoke(t124711, NM(188), SITE(84169), t124712, uint32_t(2)); }); }); set(c2_55797, NM(49), t124714, SITE(84170)); t124714; });
(void)({ const Value t124715 = c2_55797; ({ const Value t124716[] = {Value((num(({ const Value t124717 = P14_55795; ({ const Value t124718[] = {a2_55815}; invoke(t124717, NM(76), SITE(84171), t124718, uint32_t(1)); }); })) - 0.9)), Value((num(({ const Value t124719 = P14_55795; ({ const Value t124720[] = {b_55816}; invoke(t124719, NM(198), SITE(84172), t124720, uint32_t(1)); }); })) - 0.9)), Value(1.9), Value(1.9)}; invoke(t124715, NM(235), SITE(84173), t124716, uint32_t(4)); }); });
}
}
}
Value pink_55802 = ({ const Value t124721[] = {listed({Value(220.0), Value(122.0), Value(140.0)})}; call(mat5_55796, undefined, t124721, uint32_t(1)); });
for (Walk t124722(listed({Value(21.6), Value(23.0)})); t124722.next();) { Value a2_55818 = t124722.now();
{
(void)({ const Value t124723 = P14_55795; ({ const Value t124724[] = {listed({listed({listed({a2_55818, Value(0.0)}), listed({a2_55818, Value(0.6)})})})}; invoke(t124723, NM(205), SITE(84174), t124724, uint32_t(1)); }); });
(void)({ const Value t124725 = P14_55795; ({ const Value t124726[] = {listed({listed({Value((num(a2_55818) - 0.32)), Value(0.62)}), listed({add(a2_55818, Value(0.1)), Value(0.9)}), listed({add(a2_55818, Value(0.26)), Value(0.74)}), listed({add(a2_55818, Value(0.06)), Value(0.56)})}), pink_55802, Value(false)}; invoke(t124725, NM(203), SITE(84175), t124726, uint32_t(3)); }); });
(void)({ const Value t124727 = P14_55795; ({ const Value t124728[] = {listed({listed({listed({add(a2_55818, Value(0.2)), Value(0.74)}), listed({add(a2_55818, Value(0.34)), Value(1.02)}), listed({add(a2_55818, Value(0.22)), Value(1.18)}), listed({add(a2_55818, Value(0.4)), Value(1.12)})})}), pink_55802, Value(1.3)}; invoke(t124727, NM(205), SITE(84176), t124728, uint32_t(3)); }); });
}
}
double camp2_55803 = ({ Value t124732 = ({ const Value t124729[] = {K_55791, ({ const Value t124730[] = {Value(66.0)}; call(r_55794, undefined, t124730, uint32_t(1)); }), Value(0.0), Value((-4.0))}; call(G.night__1600, undefined, t124729, uint32_t(4)); }); (num(t124732) * (1.0 - num(({ const Value t124731[] = {get(get(K_55791, NM(91), SITE(84177)), NM(69), SITE(84178)), Value(0.04), Value(0.16)}; call(G.ease_28, undefined, t124731, uint32_t(3)); })))); });
(void)({ const Value t124733[] = {K_55791, Value(camp2_55803), Value(function(w8857, "", 0, {i_55792, K_55791, P14_55795, T4_55793, L2_55798}, 2))}; call(G.shown_1601, undefined, t124733, uint32_t(3)); });
(void)({ const Value t124734[] = {K_55791, Value(((1.0 - num(({ const Value t124735[] = {K_55791, ({ const Value t124736[] = {Value(66.0)}; call(r_55794, undefined, t124736, uint32_t(1)); }), Value(2.0), Value((-2.0))}; call(G.night__1600, undefined, t124735, uint32_t(4)); }))) * (1.0 - camp2_55803))), Value(function(w8858, "", 0, {K_55791, i_55792}, 2))}; call(G.shown_1601, undefined, t124734, uint32_t(3)); });
return undefined;
}
// shoetree 58028
Value w8923(const Call& c) { Globals& G = *now_; (void)c;     Value K_56177 = c[0]; Value q2_56178 = c[1]; Value T4_56179 = c[2]; 
Value P14_56180 = ({ const Value t125911[] = {K_56177, q2_56178, T4_56179}; call(G.straight_1605, undefined, t125911, uint32_t(3)); }); const Value t125912 = K_56177; needObject(t125912); Value c2_56181 = get(t125912, NM(99), SITE(85022)); Value wood4_56182 = ({ const Value t125913 = T4_56179; ({ const Value t125914[] = {listed({Value(112.0), Value(88.0), Value(68.0)})}; invoke(t125913, NM(134), SITE(85023), t125914, uint32_t(1)); }); });
(void)({ const Value t125915 = T4_56179; ({ const Value t125916[] = {get(T4_56179, NM(0), SITE(85024)), get(T4_56179, NM(33), SITE(85025)), Value(3.4)}; invoke(t125915, NM(281), SITE(85026), t125916, uint32_t(3)); }); });
Value B8_56183 = listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(1.6)}), listed({Value((-0.1)), Value(2.8)}), listed({Value((-1.6)), Value(4.4)}), listed({Value((-2.6)), Value(4.8)})}), listed({listed({Value((-0.1)), Value(2.8)}), listed({Value(0.5), Value(4.4)}), listed({Value(0.3), Value(6.2)})}), listed({listed({Value(0.05), Value(2.0)}), listed({Value(1.6), Value(3.6)}), listed({Value(2.8), Value(4.2)})}), listed({listed({Value((-1.6)), Value(4.4)}), listed({Value((-1.8)), Value(5.8)})}), listed({listed({Value(1.6), Value(3.6)}), listed({Value(1.9), Value(5.2)})}), listed({listed({Value(0.5), Value(4.4)}), listed({Value(1.2), Value(5.6)})}), listed({listed({Value((-0.8)), Value(3.6)}), listed({Value((-0.9)), Value(5.0)})})});
(void)({ const Value t125917 = TX(70); set(c2_56181, NM(130), t125917, SITE(85027)); t125917; });
(void)({ const Value t125918 = P14_56180; ({ const Value t125919[] = {listed({({ const Value t125920 = element(B8_56183, 0.0); ({ const Value t125921[] = {Value(0.0), Value(3.0)}; invoke(t125920, NM(187), SITE(85028), t125921, uint32_t(2)); }); })}), wood4_56182, Value(Jmax(3.0, (0.5 * num(get(T4_56179, NM(191), SITE(85029))))))}; invoke(t125918, NM(205), SITE(85030), t125919, uint32_t(3)); }); });
(void)({ const Value t125922 = P14_56180; ({ const Value t125923[] = {B8_56183, wood4_56182, Value(Jmax(1.5, (0.16 * num(get(T4_56179, NM(191), SITE(85031))))))}; invoke(t125922, NM(205), SITE(85032), t125923, uint32_t(3)); }); });
(void)({ const Value t125924 = TX(647); set(c2_56181, NM(130), t125924, SITE(85033)); t125924; });
{ double j_56184 = 0.0;
for (; (j_56184 < 34.0); (j_56184 = (j_56184 + 1.0))) {
{
Value b_56185 = element(B8_56183, Jmod(j_56184, 7.0)); double e_56186 = double(i32((1.0 + ({ Value t125928 = ({ const Value t125926 = T4_56179; ({ const Value t125927[] = {Value((10.0 + j_56184))}; invoke(t125926, NM(97), SITE(85034), t125927, uint32_t(1)); }); }); (num(t125928) * (num(lengthOf(b_56185, SITE(85035))) - 1.0)); }))) | i32(0.0)); Value u_56187 = ({ const Value t125929 = T4_56179; ({ const Value t125930[] = {Value((50.0 + j_56184))}; invoke(t125929, NM(97), SITE(85036), t125930, uint32_t(1)); }); }); Value a2_56188 = ({ const Value t125931[] = {element(element(b_56185, (e_56186 - 1.0)), 0.0), element(({ const Value t125932 = element(b_56185, e_56186); truthy(t125932) ? t125932 : element(b_56185, (e_56186 - 1.0)); }), 0.0), u_56187}; call(G.mix_26, undefined, t125931, uint32_t(3)); }); Value h4_56189 = ({ const Value t125933[] = {element(element(b_56185, (e_56186 - 1.0)), 1.0), element(({ const Value t125934 = element(b_56185, e_56186); truthy(t125934) ? t125934 : element(b_56185, (e_56186 - 1.0)); }), 1.0), u_56187}; call(G.mix_26, undefined, t125933, uint32_t(3)); }); double l_56190 = (0.25 + (0.5 * num(({ const Value t125935 = T4_56179; ({ const Value t125936[] = {Value((90.0 + j_56184))}; invoke(t125935, NM(97), SITE(85037), t125936, uint32_t(1)); }); }))));
if (less(h4_56189, Value(1.8), 0)) {
continue;
}
double sw_56191 = (0.06 * std::sin(({ double t125937 = (num(get(K_56177, NM(94), SITE(85038))) * 1.3); (t125937 + j_56184); })));
(void)({ const Value t125938 = P14_56180; ({ const Value t125939[] = {listed({listed({listed({a2_56188, h4_56189}), listed({add(a2_56188, Value(sw_56191)), Value((num(h4_56189) - l_56190))})})}), ({ const Value t125940 = K_56177; ({ const Value t125941[] = {G.BLACK7_1564, Value(0.4)}; invoke(t125940, NM(188), SITE(85039), t125941, uint32_t(2)); }); }), Value(0.6)}; invoke(t125938, NM(205), SITE(85040), t125939, uint32_t(3)); }); });
(void)({ const Value t125942 = P14_56180; ({ const Value t125943[] = {listed({listed({Value((num(add(a2_56188, Value(sw_56191))) - 0.07)), Value((num(h4_56189) - l_56190))}), listed({Value((num(add(a2_56188, Value(sw_56191))) - 0.07)), Value(((num(h4_56189) - l_56190) - 0.2))}), listed({add(add(a2_56188, Value(sw_56191)), Value(0.22)), Value(((num(h4_56189) - l_56190) - 0.2))}), listed({add(add(a2_56188, Value(sw_56191)), Value(0.2)), Value(((num(h4_56189) - l_56190) - 0.12))}), listed({add(add(a2_56188, Value(sw_56191)), Value(0.06)), Value((num(h4_56189) - l_56190))})}), ({ const Value t125944 = T4_56179; ({ const Value t125945[] = {({ Value t125948 = listed({listed({Value(210.0), Value(206.0), Value(196.0)}), listed({Value(176.0), Value(62.0), Value(52.0)}), listed({Value(62.0), Value(92.0), Value(132.0)}), listed({Value(52.0), Value(48.0), Value(46.0)}), listed({Value(206.0), Value(158.0), Value(70.0)})}); element(t125948, double(i32((num(({ const Value t125946 = T4_56179; ({ const Value t125947[] = {Value((130.0 + j_56184))}; invoke(t125946, NM(97), SITE(85041), t125947, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); })}; invoke(t125944, NM(134), SITE(85042), t125945, uint32_t(1)); }); }), Value(false)}; invoke(t125942, NM(203), SITE(85043), t125943, uint32_t(3)); }); });
}
} }
return undefined;
}
// mat5 58316
Value f8944(Value q2_56287, Value K_56275, Value T4_56278) { 
return ({ const Value t126227 = K_56275; ({ const Value t126228[] = {({ const Value t126229 = T4_56278; ({ const Value t126230[] = {q2_56287}; invoke(t126229, NM(601), SITE(85228), t126230, uint32_t(1)); }); })}; invoke(t126227, NM(188), SITE(85229), t126228, uint32_t(1)); }); });
}
// kindOf2 59008
Value w9015(const Call& c) { Globals& G = *now_; (void)c;     Value K_56575 = c[0]; Value i_56576 = c[1]; 
return (equal(i_56576, element(({ const Value t126596[] = {get(K_56575, NM(90), SITE(85409)), ({ const Value t126597[] = {K_56575, Value((num(i_56576) * 24.0))}; call(G.townAt_250, undefined, t126597, uint32_t(2)); }), Value(24.0), Value(1.0), Value(2.0)}; call(G.once_249, undefined, t126596, uint32_t(5)); }), 0.0)) ? Value(0.5) : ({ Value t126595 = G.ROW__1669; element(t126595, Jmod((Jmod(num(add(i_56576, Value(double(i32((num(({ const Value t126594[] = {get(get(K_56575, NM(90), SITE(85407)), NM(72), SITE(85408)), Value(1859.0), Value(std::floor((num(i_56576) / 13.0)))}; call(G.hash_29, undefined, t126594, uint32_t(3)); })) * 13.0)) | i32(0.0))))), 13.0) + 13.0), 13.0)); }));
}
// species 59660
Value w9046(const Call& c) { (void)c;     Value r_56625 = c[0]; 
return (less(r_56625, Value(0.62), 0) ? listed({TX(6942), Value(9.0), Value(18.0)}) : (less(r_56625, Value(0.82), 0) ? listed({TX(1628), Value(12.0), Value(20.0)}) : listed({TX(1684), Value(0.5), Value(1.2)})));
}
// saltworks 60269
Value w9094(const Call& c) { Globals& G = *now_; (void)c;     Value K_56834 = c[0]; Value i_56835 = c[1]; Value T4_56836 = c[2]; 
Value P14_56837 = ({ const Value t126982[] = {K_56834, T4_56836, made(SHAPE(1148), {({ const Value t126983 = K_56834; ({ const Value t126984[] = {Value(0.8), get(T4_56836, NM(191), SITE(85632))}; invoke(t126983, NM(349), SITE(85633), t126984, uint32_t(2)); }); }), Value((less(({ const Value t126985 = T4_56836; ({ const Value t126986[] = {Value(1.0)}; invoke(t126985, NM(97), SITE(85634), t126986, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1717, undefined, t126982, uint32_t(3)); });
{ double e_56838 = 0.0;
for (; (e_56838 < 5.0); (e_56838 = (e_56838 + 1.0))) {
(void)({ const Value t126988 = P14_56837; ({ const Value t126989[] = {listed({listed({Value(((-96.0) + (e_56838 * 34.0))), Value((-5.0))}), listed({Value(((-92.0) + (e_56838 * 34.0))), Value((-1.8))}), listed({Value(((-62.0) + (e_56838 * 34.0))), Value((-1.8))}), listed({Value(((-64.0) + (e_56838 * 34.0))), Value((-5.0))})}), ({ const Value t126990 = K_56834; ({ const Value t126991[] = {({ Value t126992 = listed({listed({Value(214.0), Value(150.0), Value(146.0)}), listed({Value(186.0), Value(196.0), Value(190.0)}), listed({Value(206.0), Value(172.0), Value(138.0)}), listed({Value(150.0), Value(180.0), Value(184.0)}), listed({Value(220.0), Value(166.0), Value(160.0)})}); element(t126992, e_56838); }), listed({Value(214.0), Value(220.0), Value(224.0)}), Value(0.2)}; invoke(t126990, NM(189), SITE(85635), t126991, uint32_t(3)); }); }), Value(false)}; invoke(t126988, NM(203), SITE(85636), t126989, uint32_t(3)); }); });
} }
for (Walk t126993(listed({listed({Value((-58.0)), Value(13.0)}), listed({Value((-30.0)), Value(17.0)}), listed({Value(0.0), Value(15.0)}), listed({Value(27.0), Value(11.0)})})); t126993.next();) { const Value t126994 = listOf(t126993.now()); Value a2_56839 = element(t126994, 0.0); Value h4_56840 = element(t126994, 1.0);
{
(void)({ const Value t126995 = P14_56837; ({ const Value t126996[] = {listed({listed({Value((num(a2_56839) - (num(h4_56840) * 1.45))), Value((-1.0))}), listed({Value((num(a2_56839) - (num(h4_56840) * 0.3))), Value((num(h4_56840) * 0.86))}), listed({a2_56839, h4_56840}), listed({add(a2_56839, Value((num(h4_56840) * 0.34))), Value((num(h4_56840) * 0.84))}), listed({add(a2_56839, Value((num(h4_56840) * 1.45))), Value((-1.0))})}), listed({Value(240.0), Value(238.0), Value(232.0)})}; invoke(t126995, NM(203), SITE(85637), t126996, uint32_t(2)); }); });
(void)({ const Value t126997 = P14_56837; ({ const Value t126998[] = {listed({listed({a2_56839, h4_56840}), listed({add(a2_56839, Value((num(h4_56840) * 0.34))), Value((num(h4_56840) * 0.84))}), listed({add(a2_56839, Value((num(h4_56840) * 1.45))), Value((-1.0))}), listed({add(a2_56839, Value((num(h4_56840) * 0.3))), Value((-1.0))})}), Value(0.12)}; invoke(t126997, NM(210), SITE(85638), t126998, uint32_t(2)); }); });
}
}
(void)({ const Value t126999 = P14_56837; ({ const Value t127000[] = {listed({listed({Value((-64.0)), Value(1.0)}), listed({Value(2.0), Value(20.0)}), listed({Value(58.0), Value(20.0)})}), listed({listed({Value((-62.0)), Value((-1.0))}), listed({Value(4.0), Value(18.4)}), listed({Value(58.0), Value(18.4)})}), Value(16.0), listed({Value(150.0), Value(104.0), Value(80.0)}), Value(1.0)}; invoke(t126999, NM(216), SITE(85639), t127000, uint32_t(5)); }); });
for (Walk t127001(listed({Value((-28.0)), Value(4.0), Value(34.0)})); t127001.next();) { Value a2_56841 = t127001.now();
(void)({ const Value t127002 = P14_56837; ({ const Value t127003[] = {listed({listed({listed({Value((num(a2_56841) - 2.0)), Value(0.0)}), listed({a2_56841, Value((less(a2_56841, Value((-20.0)), 0) ? 10.0 : 18.4))}), listed({add(a2_56841, Value(2.0)), Value(0.0)})})}), get(P14_56837, NM(196), SITE(85640)), Value(1.0)}; invoke(t127002, NM(205), SITE(85641), t127003, uint32_t(3)); }); });
}
(void)({ const Value t127004[] = {P14_56837, Value(54.0), Value((-1.0)), Value(26.0), Value(15.0), listed({Value(176.0), Value(168.0), Value(156.0)}), listed({Value(146.0), Value(102.0), Value(80.0)})}; call(G.shed_1733, undefined, t127004, uint32_t(7)); });
(void)({ const Value t127005 = P14_56837; ({ const Value t127006[] = {Value(58.0), Value(8.0), Value(4.0), Value(1.0), Value(5.4), Value(0.0), Value(2.6), Value(2.4), get(i_56835, NM(72), SITE(85642)), made(SHAPE(413), {Value(0.8)})}; invoke(t127005, NM(214), SITE(85643), t127006, uint32_t(10)); }); });
(void)({ const Value t127007 = P14_56837; ({ const Value t127008[] = {Value(84.0), Value((-1.0)), Value(7.0), Value(19.0), listed({Value(196.0), Value(192.0), Value(184.0)})}; invoke(t127007, NM(215), SITE(85644), t127008, uint32_t(5)); }); });
(void)({ const Value t127009 = P14_56837; ({ const Value t127010[] = {Value((-14.0)), Value(0.0), Value(6.4), Value(2.6), listed({Value(214.0), Value(160.0), Value(60.0)})}; invoke(t127009, NM(204), SITE(85645), t127010, uint32_t(5)); }); });
(void)({ const Value t127011 = P14_56837; ({ const Value t127012[] = {Value((-8.4)), Value(0.5), Value(2.6), Value(1.6), listed({Value(214.0), Value(160.0), Value(60.0)})}; invoke(t127011, NM(204), SITE(85646), t127012, uint32_t(5)); }); });
for (Walk t127013(listed({Value((-12.6)), Value((-8.6))})); t127013.next();) { Value a2_56842 = t127013.now();
(void)({ const Value t127014 = P14_56837; ({ const Value t127015[] = {a2_56842, Value(0.8), Value(1.0), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t127014, NM(207), SITE(85647), t127015, uint32_t(4)); }); });
}
return undefined;
}
// drillrig 62568
Value w9334(const Call& c) { Globals& G = *now_; (void)c;     Value K_58266 = c[0]; Value q2_58267 = c[1]; Value T4_58268 = c[2]; 
Value P14_58269 = f89(K_58266, T4_58268, undefined);
(void)({ const Value t130823 = T4_58268; ({ const Value t130824[] = {get(T4_58268, NM(0), SITE(87988)), get(T4_58268, NM(33), SITE(87989)), Value(4.0)}; invoke(t130823, NM(281), SITE(87990), t130824, uint32_t(3)); }); });
(void)({ const Value t130825 = P14_58269; ({ const Value t130826[] = {Value((-3.6)), Value(0.9), Value(6.4), Value(1.4), listed({Value(214.0), Value(160.0), Value(54.0)})}; invoke(t130825, NM(204), SITE(87991), t130826, uint32_t(5)); }); });
(void)({ const Value t130827 = P14_58269; ({ const Value t130828[] = {Value(1.0), Value(2.3), Value(1.8), Value(1.5), listed({Value(214.0), Value(160.0), Value(54.0)})}; invoke(t130827, NM(204), SITE(87992), t130828, uint32_t(5)); }); });
(void)({ const Value t130829 = P14_58269; ({ const Value t130830[] = {Value(1.4), Value(2.7), Value(1.1), Value(0.9), listed({Value(84.0), Value(104.0), Value(114.0)})}; invoke(t130829, NM(204), SITE(87993), t130830, uint32_t(5)); }); });
(void)({ const Value t130831 = P14_58269; ({ const Value t130832[] = {listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(0.8)}), listed({Value(3.0), Value(0.8)}), listed({Value(3.0), Value(0.0)})}), listed({Value(64.0), Value(62.0), Value(60.0)})}; invoke(t130831, NM(203), SITE(87994), t130832, uint32_t(2)); }); });
(void)({ const Value t130833 = P14_58269; ({ const Value t130834[] = {listed({listed({Value((-3.4)), Value(1.0)}), listed({Value((-3.4)), Value(12.0)})}), listed({listed({Value((-2.4)), Value(1.0)}), listed({Value((-2.4)), Value(12.0)})}), Value(7.0), listed({Value(180.0), Value(80.0), Value(56.0)}), Value(1.0)}; invoke(t130833, NM(216), SITE(87995), t130834, uint32_t(5)); }); });
(void)({ const Value t130835 = P14_58269; ({ const Value t130836[] = {listed({listed({listed({Value((-2.9)), Value(0.0)}), listed({Value((-2.9)), Value(9.0)})})}), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.6)}; invoke(t130835, NM(205), SITE(87996), t130836, uint32_t(3)); }); });
(void)({ const Value t130837 = P14_58269; ({ const Value t130838[] = {Value((-2.9)), Value(12.2), Value(1.8), listed({Value(255.0), Value(90.0), Value(60.0)})}; invoke(t130837, NM(217), SITE(87997), t130838, uint32_t(4)); }); });
if (truthy(({ const Value t130840 = ({ const Value t130839[] = {K_58266}; call(G.day7_1742, undefined, t130839, uint32_t(1)); }); !truthy(t130840) ? t130840 : Value(less(get(get(K_58266, NM(91), SITE(87998)), NM(463), SITE(87999)), Value(0.3), 0)); }))) {
{ double e_58270 = 0.0;
for (; (e_58270 < 5.0); (e_58270 = (e_58270 + 1.0))) {
{
Value u_58271 = ({ Value t130842 = get(K_58266, NM(94), SITE(88000)); f45(t130842, 0.3, e_58270, Value(5.0), undefined); });
(void)({ Value t130852 = get(K_58266, NM(99), SITE(88001)); Value t130853 = ({ const Value t130843 = P14_58269; ({ const Value t130844[] = {Value(((-2.9) - (num(u_58271) * 3.0)))}; invoke(t130843, NM(76), SITE(88002), t130844, uint32_t(1)); }); }); Value t130854 = ({ const Value t130845 = P14_58269; ({ const Value t130846[] = {Value((0.4 + (num(u_58271) * 1.6)))}; invoke(t130845, NM(198), SITE(88003), t130846, uint32_t(1)); }); }); double t130855 = ({ double t130847 = (0.5 + (1.4 * num(u_58271))); (t130847 * num(get(P14_58269, NM(191), SITE(88004)))); }); Value t130856 = ({ const Value t130848 = K_58266; ({ const Value t130849[] = {get(get(K_58266, NM(190), SITE(88005)), NM(238), SITE(88006)), ({ const Value t130850 = get(K_58266, NM(190), SITE(88007)); ({ const Value t130851[] = {listed({Value(190.0), Value(150.0), Value(118.0)})}; invoke(t130850, NM(229), SITE(88008), t130851, uint32_t(1)); }); }), Value(0.6)}; invoke(t130848, NM(189), SITE(88009), t130849, uint32_t(3)); }); }); double t130857 = (0.3 * (1.0 - num(u_58271))); f52(t130852, t130853, t130854, t130855, t130856, Value(t130857), Value(e_58270)); });
}
} }
}
if (truthy(({ const Value t130858[] = {K_58266}; call(G.out4_1740, undefined, t130858, uint32_t(1)); }))) {
(void)({ const Value t130859[] = {K_58266, q2_58267, Value((-5.4)), made(SHAPE(1448), {Value(1.0), Value(4.0), TX(7088), TX(608)})}; call(G.one4_1743, undefined, t130859, uint32_t(4)); });
}
return undefined;
}
// function 63184
Value w9398(const Call& c) { (void)c;     Value a2_58671 = c[0]; 
return listed({listed({a2_58671, Value(4.0)}), listed({a2_58671, Value(70.0)})});
}
// dryDay 63783
Value w9436(const Call& c) { Globals& G = *now_; (void)c;     Value e_58915 = c[0]; 
return ({ const Value t132587 = ({ const Value t132586[] = {e_58915}; call(G.day9_1779, undefined, t132586, uint32_t(1)); }); !truthy(t132587) ? t132587 : Value(less(get(get(e_58915, NM(91), SITE(89099)), NM(69), SITE(89100)), Value(0.1), 0)); });
}
// shipwreck 66035
Value w9713(const Call& c) { Globals& G = *now_; (void)c;     Value K_60264 = c[0]; Value i_60265 = c[1]; Value T03_60266 = c[2]; 
if (!truthy(({ const Value t135869[] = {K_60264, i_60265, Value((-46.0)), Value(46.0)}; call(G.wide2_1857, undefined, t135869, uint32_t(4)); }))) {
return undefined;
}
Value T4_60267 = ({ const Value t135870[] = {K_60264, i_60265, T03_60266, Value(12.0)}; call(G.shoreline_1869, undefined, t135870, uint32_t(4)); }); Value y_60268 = ({ Value t135873 = ({ const Value t135871 = K_60264; ({ const Value t135872[] = {Value((-0.4)), get(T4_60267, NM(74), SITE(91088))}; invoke(t135871, NM(261), SITE(91089), t135872, uint32_t(2)); }); }); add(t135873, Value((0.6 * std::sin(num(get(K_60264, NM(94), SITE(91090))))))); }); Value P14_60269 = ({ const Value t135874[] = {K_60264, get(T4_60267, NM(76), SITE(91091)), y_60268, get(T4_60267, NM(191), SITE(91092)), get(T4_60267, NM(195), SITE(91093))}; call(G.pen3_1569, undefined, t135874, uint32_t(5)); }); Value rust2_60270 = ({ const Value t135875 = T4_60267; ({ const Value t135876[] = {listed({Value(134.0), Value(82.0), Value(62.0)})}; invoke(t135875, NM(197), SITE(91094), t135876, uint32_t(1)); }); }); Value dark4_60271 = ({ const Value t135877 = T4_60267; ({ const Value t135878[] = {listed({Value(70.0), Value(50.0), Value(46.0)})}; invoke(t135877, NM(197), SITE(91095), t135878, uint32_t(1)); }); });
(void)({ const Value t135879 = P14_60269; ({ const Value t135880[] = {listed({listed({Value((-33.0)), Value(0.0)}), listed({Value((-35.0)), Value(9.0)}), listed({Value((-31.0)), Value(8.4)}), listed({Value((-14.0)), Value(6.4)}), listed({Value((-6.0)), Value(6.6)}), listed({Value((-4.0)), Value(3.4)}), listed({Value((-6.0)), Value(2.0)}), listed({Value((-3.0)), Value(0.0)})}), rust2_60270}; invoke(t135879, NM(203), SITE(91096), t135880, uint32_t(2)); }); });
(void)({ const Value t135881 = P14_60269; ({ const Value t135882[] = {listed({listed({Value((-22.0)), Value(6.8)}), listed({Value((-22.0)), Value(12.0)}), listed({Value((-14.0)), Value(11.6)}), listed({Value((-14.0)), Value(6.4)})}), ({ const Value t135883 = T4_60267; ({ const Value t135884[] = {listed({Value(172.0), Value(146.0), Value(122.0)})}; invoke(t135883, NM(197), SITE(91097), t135884, uint32_t(1)); }); })}; invoke(t135881, NM(203), SITE(91098), t135882, uint32_t(2)); }); });
(void)({ const Value t135885 = P14_60269; ({ const Value t135886[] = {listed({listed({listed({Value((-18.0)), Value(11.8)}), listed({Value((-17.4)), Value(17.6)})}), listed({listed({Value((-28.0)), Value(8.4)}), listed({Value((-27.4)), Value(14.0)})}), listed({listed({Value((-27.5)), Value(13.5)}), listed({Value((-17.5)), Value(16.8)})})}), get(T4_60267, NM(195), SITE(91099)), Value(1.0)}; invoke(t135885, NM(205), SITE(91100), t135886, uint32_t(3)); }); });
(void)({ const Value t135887 = P14_60269; ({ const Value t135888[] = {listed({listed({Value(1.0), Value(0.0)}), listed({Value(2.0), Value(4.2)}), listed({Value(4.0), Value(3.6)}), listed({Value(6.0), Value(5.4)}), listed({Value(19.0), Value(6.4)}), listed({Value(29.0), Value(9.6)}), listed({Value(31.0), Value(9.4)}), listed({Value(27.0), Value(0.0)})}), rust2_60270}; invoke(t135887, NM(203), SITE(91101), t135888, uint32_t(2)); }); });
(void)({ const Value t135889 = P14_60269; ({ const Value t135890[] = {({ const Value t135891 = listed({Value((-30.0)), Value((-26.0)), Value((-11.0)), Value((-8.0)), Value(5.0), Value(8.0), Value(11.0), Value(14.0)}); ({ const Value t135892[] = {Value(function(w9714, "", 1, {}, 2))}; invoke(t135891, NM(41), SITE(91102), t135892, uint32_t(1)); }); }), dark4_60271, Value(Jmax(1.0, (0.5 * num(get(P14_60269, NM(191), SITE(91103))))))}; invoke(t135889, NM(205), SITE(91104), t135890, uint32_t(3)); }); });
for (Walk t135893(listed({listed({Value((-20.0)), Value(1.6), Value(4.0), Value(2.4)}), listed({Value(12.0), Value(1.0), Value(5.0), Value(2.6)})})); t135893.next();) { const Value t135894 = listOf(t135893.now()); Value a2_60273 = element(t135894, 0.0); Value b_60274 = element(t135894, 1.0); Value w_60275 = element(t135894, 2.0); Value h4_60276 = element(t135894, 3.0);
(void)({ const Value t135895 = P14_60269; ({ const Value t135896[] = {listed({listed({a2_60273, b_60274}), listed({add(a2_60273, Value(0.8)), add(b_60274, h4_60276)}), listed({add(a2_60273, w_60275), add(b_60274, Value((num(h4_60276) * 0.8)))}), listed({add(a2_60273, Value((num(w_60275) * 0.9))), Value((num(b_60274) - 0.4))})}), dark4_60271, Value(false)}; invoke(t135895, NM(203), SITE(91105), t135896, uint32_t(3)); }); });
}
{ double e_60277 = 0.0;
for (; (e_60277 < 8.0); (e_60277 = (e_60277 + 1.0))) {
{
const Value t135899 = listOf(({ Value t135898 = listed({listed({Value((-34.0)), Value(9.2)}), listed({Value((-31.0)), Value(8.6)}), listed({Value((-21.0)), Value(12.2)}), listed({Value((-16.0)), Value(11.9)}), listed({Value(8.0), Value(5.8)}), listed({Value(15.0), Value(6.4)}), listed({Value(24.0), Value(8.4)}), listed({Value(30.0), Value(9.7)})}); element(t135898, e_60277); })); Value a2_60278 = element(t135899, 0.0); Value b_60279 = element(t135899, 1.0);
(void)({ const Value t135900 = P14_60269; ({ const Value t135901[] = {a2_60278, add(b_60279, Value(0.35)), Value(0.32), ({ const Value t135902 = T4_60267; ({ const Value t135903[] = {listed({Value(52.0), Value(46.0), Value(46.0)})}; invoke(t135902, NM(197), SITE(91106), t135903, uint32_t(1)); }); })}; invoke(t135900, NM(207), SITE(91107), t135901, uint32_t(4)); }); });
}
} }
(void)({ Value t135907 = get(K_60264, NM(99), SITE(91111)); ({ const Value t135906 = ({ const Value t135904 = K_60264; ({ const Value t135905[] = {G.WHITE10_1824, Value((0.55 * (0.35 + (0.65 * num(get(get(K_60264, NM(190), SITE(91108)), NM(223), SITE(91109)))))))}; invoke(t135904, NM(188), SITE(91110), t135905, uint32_t(2)); }); }); set(t135907, NM(131), t135906, SITE(91112)); t135906; }); });
(void)({ Value t135909 = get(K_60264, NM(99), SITE(91114)); ({ const double t135908 = Jmax(1.4, (0.5 * num(get(T4_60267, NM(191), SITE(91113))))); set(t135909, NM(135), Value(t135908), SITE(91115)); t135908; }); });
(void)({ const Value t135910 = get(K_60264, NM(99), SITE(91116)); invoke(t135910, NM(132), SITE(91117), nullptr, uint32_t(0)); });
{ double e_60280 = 0.0;
for (; (e_60280 <= 16.0); (e_60280 = (e_60280 + 1.0))) {
{
double a2_60281 = ((-38.0) + (e_60280 * 4.6));
(void)({ const Value t135912 = get(K_60264, NM(99), SITE(91118)); ({ const Value t135913[] = {({ const Value t135914 = P14_60269; ({ const Value t135915[] = {Value(a2_60281)}; invoke(t135914, NM(76), SITE(91119), t135915, uint32_t(1)); }); }), ({ const Value t135916 = P14_60269; ({ const Value t135917[] = {Value((0.5 + (0.7 * std::sin(({ double t135918 = (num(get(K_60264, NM(94), SITE(91120))) * 1.2); (t135918 + (e_60280 * 1.4)); })))))}; invoke(t135916, NM(198), SITE(91121), t135917, uint32_t(1)); }); })}; invoke(t135912, NM(138), SITE(91122), t135913, uint32_t(2)); }); });
}
} }
(void)({ const Value t135919 = get(K_60264, NM(99), SITE(91123)); invoke(t135919, NM(136), SITE(91124), nullptr, uint32_t(0)); });
return undefined;
}
// greens 66764
Value w9772(const Call& c) { Globals& G = *now_; (void)c;     Value S37_60481 = c[0]; 
const Value t136427 = S37_60481; needObject(t136427); Value P14_60482 = get(t136427, NM(601), SITE(91445)); Value mat5_60483 = get(t136427, NM(197), SITE(91446));
if (less(({ const Value t136428 = S37_60481; ({ const Value t136429[] = {Value(1.0)}; invoke(t136428, NM(97), SITE(91447), t136429, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t136430[] = {S37_60481, Value((-0.6)), ({ const Value t136431 = S37_60481; ({ const Value t136432[] = {G.CLOTHS_1879, Value(2.0)}; invoke(t136431, NM(887), SITE(91448), t136432, uint32_t(2)); }); })}; call(G.sunshade_5525, undefined, t136430, uint32_t(3)); });
}
(void)({ const Value t136433 = P14_60482; ({ const Value t136434[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-1.8)), Value(0.1)}), listed({Value(1.9), Value(0.1)}), listed({Value(2.1), Value(0.0)})}), ({ const Value t136435[] = {listed({Value(196.0), Value(178.0), Value(132.0)})}; call(mat5_60483, undefined, t136435, uint32_t(1)); })}; invoke(t136433, NM(203), SITE(91449), t136434, uint32_t(2)); }); });
(void)({ const Value t136436 = S37_60481; ({ const Value t136437[] = {Value(function(w9773, "", 0, {S37_60481}, 2))}; invoke(t136436, NM(1003), SITE(91450), t136437, uint32_t(1)); }); });
(void)({ const Value t136438[] = {S37_60481, listed({Value((-2.2)), Value(2.4)})}; call(G.buyers_1894, undefined, t136438, uint32_t(2)); });
return undefined;
}
// firewood 66818
Value w9781(const Call& c) { Globals& G = *now_; (void)c;     Value S37_60504 = c[0]; 
const Value t136504 = S37_60504; needObject(t136504); Value P14_60505 = get(t136504, NM(601), SITE(91488)); Value mat5_60506 = get(t136504, NM(197), SITE(91489)); Value r_60507 = get(t136504, NM(97), SITE(91490)); Value K_60508 = get(t136504, NM(956), SITE(91491));
{ double e_60509 = 0.0;
for (; (e_60509 < 4.0); (e_60509 = (e_60509 + 1.0))) {
{
double x_60510 = ((-2.0) + (e_60509 * 0.92)); double y_60511 = ((e_60509 == 3.0) ? 0.5 : 0.0); double w_60512 = 0.8;
(void)({ const Value t136506 = P14_60505; ({ const Value t136507[] = {listed({listed({Value((x_60510 - (w_60512 / 2.0))), Value(y_60511)}), listed({Value(((x_60510 - (w_60512 / 2.0)) - 0.04)), Value((y_60511 + 0.5))}), listed({Value(((x_60510 + (w_60512 / 2.0)) + 0.04)), Value((y_60511 + 0.52))}), listed({Value((x_60510 + (w_60512 / 2.0))), Value(y_60511)})}), ({ const Value t136508[] = {listed({Value((142.0 + (10.0 * num(({ const Value t136509[] = {Value(e_60509)}; call(r_60507, undefined, t136509, uint32_t(1)); }))))), Value(106.0), Value(78.0)})}; call(mat5_60506, undefined, t136508, uint32_t(1)); })}; invoke(t136506, NM(203), SITE(91492), t136507, uint32_t(2)); }); });
if (truthy(get(S37_60504, NM(349), SITE(91493)))) {
{
Value l_60513 = Value(array());
{ double k_60514 = 0.0;
for (; (k_60514 < 5.0); (k_60514 = (k_60514 + 1.0))) {
(void)({ const Value t136511 = l_60513; ({ const Value t136512[] = {listed({listed({Value((x_60510 - (w_60512 / 2.0))), Value(((y_60511 + 0.08) + (k_60514 * 0.09)))}), listed({Value((x_60510 + (w_60512 / 2.0))), Value(((y_60511 + 0.1) + (k_60514 * 0.085)))})})}; invoke(t136511, NM(5), SITE(91494), t136512, uint32_t(1)); }); });
} }
(void)({ const Value t136513 = P14_60505; ({ const Value t136514[] = {l_60513, ({ const Value t136515[] = {S37_60504, Value(0.28)}; call(G.K__1885, undefined, t136515, uint32_t(2)); }), Value(0.7)}; invoke(t136513, NM(205), SITE(91495), t136514, uint32_t(3)); }); });
(void)({ const Value t136516 = P14_60505; ({ const Value t136517[] = {listed({listed({listed({Value((x_60510 - 0.2)), Value(y_60511)}), listed({Value((x_60510 - 0.2)), Value((y_60511 + 0.5))})}), listed({listed({Value((x_60510 + 0.22)), Value(y_60511)}), listed({Value((x_60510 + 0.22)), Value((y_60511 + 0.5))})})}), ({ const Value t136518[] = {listed({Value(206.0), Value(186.0), Value(140.0)})}; call(mat5_60506, undefined, t136518, uint32_t(1)); }), Value(1.1)}; invoke(t136516, NM(205), SITE(91496), t136517, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t136519 = S37_60504; ({ const Value t136520[] = {Value(function(w9782, "", 0, {P14_60505, mat5_60506}, 2))}; invoke(t136519, NM(1003), SITE(91497), t136520, uint32_t(1)); }); });
(void)({ const Value t136521 = S37_60504; ({ const Value t136522[] = {Value(function(w9783, "", 0, {K_60508, S37_60504}, 2))}; invoke(t136521, NM(1003), SITE(91498), t136522, uint32_t(1)); }); });
return undefined;
}
// function 66878
Value w9790(const Call& c) { (void)c;     Value v_60539 = c[0]; 
return Value((num(v_60539) * 0.8));
}
// plant2 68182
Value w9889(const Call& c) { Globals& G = *now_; (void)c;     Value K_60947 = c[0]; Value P14_60948 = c[1]; Value a2_60949 = c[2]; Value h4_60950 = c[3]; Value s2_60951 = c[4]; Value q2_60952 = c[5]; 
const Value t137578 = K_60947; needObject(t137578); Value c2_60953 = get(t137578, NM(99), SITE(92092)); Value G14_60954 = ({ const Value t137579[] = {s2_60951}; call(G.palm3_1932, undefined, t137579, uint32_t(1)); });
(void)({ const Value t137586 = ({ const Value t137580 = K_60947; ({ const Value t137581[] = {({ const Value t137582 = K_60947; ({ const Value t137583[] = {({ const Value t137584 = get(K_60947, NM(190), SITE(92093)); ({ const Value t137585[] = {listed({Value(124.0), Value(106.0), Value(84.0)})}; invoke(t137584, NM(229), SITE(92094), t137585, uint32_t(1)); }); }), get(get(K_60947, NM(190), SITE(92095)), NM(62), SITE(92096)), Value((0.35 * num(get(get(K_60947, NM(190), SITE(92097)), NM(179), SITE(92098)))))}; invoke(t137582, NM(189), SITE(92099), t137583, uint32_t(3)); }); })}; invoke(t137580, NM(188), SITE(92100), t137581, uint32_t(1)); }); }); set(c2_60953, NM(49), t137586, SITE(92101)); t137586; });
(void)f9890(listed({get(G14_60954, NM(185), SITE(92102))}), c2_60953, P14_60948, a2_60949, h4_60950);
(void)({ const Value t137587 = q2_60952; set(c2_60953, NM(49), t137587, SITE(92103)); t137587; });
(void)f9890(({ const Value t137588 = get(G14_60954, NM(184), SITE(92104)); ({ const Value t137589[] = {Value(function(w9891, "", 1, {G14_60954}, 2))}; invoke(t137588, NM(4), SITE(92105), t137589, uint32_t(1)); }); }), c2_60953, P14_60948, a2_60949, h4_60950);
return undefined;
}
// function 71953
Value w10138(const Call& c) { (void)c;   const Value raw_62986 = c.fn->held_()[0]; const Value j_62992 = c.fn->held_()[1];  Value q2_62993 = c[0]; 
return Value(less(({ const Value t143412[] = {j_62992}; call(raw_62986, undefined, t143412, uint32_t(1)); }), q2_62993, 0));
}
// function 72294
Value w10160(const Call& c) { (void)c;     Value __63154 = c[0]; Value e_63155 = c[1]; 
return listed({listed({Value(((-28.0) - (num(e_63155) * 8.0))), Value(0.0)}), listed({Value(((-28.0) - (num(e_63155) * 8.0))), Value(2.6)})});
}
// snowline 73975
Value w10293(const Call& c) { Globals& G = *now_; (void)c;     Value d_63850 = c[0]; 
return Value((2600.0 + (1550.0 * num(({ const Value t145742[] = {Value(std::fabs((Jmod(num(add(d_63850, Value(145.0))), 365.0) - 182.5))), Value(20.0), Value(140.0)}; call(G.ease_28, undefined, t145742, uint32_t(3)); })))));
}
// rocket2 76502
Value f10487(double y_64626, Value al_64627, Value c2_64606, Value P14_64612, Value T4_64605) { 
(void)({ const Value t147559 = c2_64606; invoke(t147559, NM(54), SITE(98202), nullptr, uint32_t(0)); });
(void)({ const Value t147560 = al_64627; set(c2_64606, NM(151), t147560, SITE(98203)); t147560; });
(void)({ const Value t147561 = P14_64612; ({ const Value t147562[] = {listed({listed({Value((-2.2)), Value(y_64626)}), listed({Value((-2.2)), Value((y_64626 + 26.0))}), listed({Value(0.0), Value((y_64626 + 32.0))}), listed({Value(2.2), Value((y_64626 + 26.0))}), listed({Value(2.2), Value(y_64626)})}), ({ const Value t147563 = T4_64605; ({ const Value t147564[] = {listed({Value(238.0), Value(238.0), Value(234.0)})}; invoke(t147563, NM(197), SITE(98204), t147564, uint32_t(1)); }); })}; invoke(t147561, NM(203), SITE(98205), t147562, uint32_t(2)); }); });
(void)({ const Value t147565 = P14_64612; ({ const Value t147566[] = {listed({listed({Value((-4.0)), Value(y_64626)}), listed({Value((-4.0)), Value((y_64626 + 15.0))}), listed({Value((-3.1)), Value((y_64626 + 17.0))}), listed({Value((-2.2)), Value((y_64626 + 15.0))}), listed({Value((-2.2)), Value(y_64626)})}), ({ const Value t147567 = T4_64605; ({ const Value t147568[] = {listed({Value(224.0), Value(224.0), Value(218.0)})}; invoke(t147567, NM(197), SITE(98206), t147568, uint32_t(1)); }); })}; invoke(t147565, NM(203), SITE(98207), t147566, uint32_t(2)); }); });
(void)({ const Value t147569 = P14_64612; ({ const Value t147570[] = {listed({listed({Value(4.0), Value(y_64626)}), listed({Value(4.0), Value((y_64626 + 15.0))}), listed({Value(3.1), Value((y_64626 + 17.0))}), listed({Value(2.2), Value((y_64626 + 15.0))}), listed({Value(2.2), Value(y_64626)})}), ({ const Value t147571 = T4_64605; ({ const Value t147572[] = {listed({Value(224.0), Value(224.0), Value(218.0)})}; invoke(t147571, NM(197), SITE(98208), t147572, uint32_t(1)); }); })}; invoke(t147569, NM(203), SITE(98209), t147570, uint32_t(2)); }); });
(void)({ const Value t147573 = c2_64606; invoke(t147573, NM(61), SITE(98210), nullptr, uint32_t(0)); });
return undefined;
}
// seaplane 76700
Value w10505(const Call& c) { Globals& G = *now_; (void)c;     Value K_64757 = c[0]; Value i_64758 = c[1]; Value T4_64759 = c[2]; 
const Value t148004 = K_64757; needObject(t148004); Value c2_64760 = get(t148004, NM(99), SITE(98434)); Value time_64761 = get(t148004, NM(94), SITE(98435)); double t_64762 = (Jmod(num(add(time_64761, Value(Jmod(num(get(i_64758, NM(72), SITE(98436))), 124.0)))), 124.0) - 34.0); double a2_64763 = ({ double t148009 = ({ double t148007 = (1.0 - num(({ const Value t148005[] = {get(get(K_64757, NM(190), SITE(98437)), NM(179), SITE(98438)), Value(0.3), Value(0.7)}; call(G.ease_28, undefined, t148005, uint32_t(3)); }))); (t148007 * num(({ const Value t148006[] = {Value(t_64762), Value((-34.0)), Value((-30.0))}; call(G.ease_28, undefined, t148006, uint32_t(3)); }))); }); (t148009 * (1.0 - num(({ const Value t148008[] = {Value(t_64762), Value(80.0), Value(84.0)}; call(G.ease_28, undefined, t148008, uint32_t(3)); })))); });
if ((a2_64763 < 0.02)) {
return undefined;
}
double X_64764 = ((t_64762 < 24.0) ? ((-620.0) + (26.0 * t_64762)) : ((4.0 + ((1.0 - std::exp(((-(t_64762 - 24.0)) / 7.0))) * 90.0)) + ((t_64762 > 48.0) ? (Jpow((t_64762 - 48.0), 2.0) * 1.5) : 0.0))); double h4_64765 = ((t_64762 < 20.0) ? (Jpow((20.0 - t_64762), 1.35) * 0.55) : ((t_64762 > 56.0) ? (Jpow((t_64762 - 56.0), 1.6) * 0.9) : 0.0)); Value z_64766 = get(i_64758, NM(74), SITE(98439)); double m3_64767 = ({ Value t148010 = get(K_64757, NM(154), SITE(98440)); (num(t148010) / num(add(z_64766, get(K_64757, NM(249), SITE(98441))))); }); Value P14_64768 = ({ const Value t148011[] = {K_64757, ({ const Value t148012 = K_64757; ({ const Value t148013[] = {add(get(i_64758, NM(81), SITE(98442)), Value(X_64764)), z_64766}; invoke(t148012, NM(260), SITE(98443), t148013, uint32_t(2)); }); }), ({ const Value t148014 = K_64757; ({ const Value t148015[] = {Value(h4_64765), z_64766}; invoke(t148014, NM(261), SITE(98444), t148015, uint32_t(2)); }); }), Value((m3_64767 * 1.3)), get(T4_64759, NM(195), SITE(98445))}; call(G.pen4_1916, undefined, t148011, uint32_t(5)); });
(void)({ const Value t148016 = c2_64760; invoke(t148016, NM(54), SITE(98446), nullptr, uint32_t(0)); });
(void)({ const double t148017 = a2_64763; set(c2_64760, NM(151), Value(t148017), SITE(98447)); t148017; });
(void)({ const double t148018 = 0.9; set(c2_64760, NM(135), Value(t148018), SITE(98448)); t148018; });
if (((h4_64765 < 0.3) && ((t_64762 < 34.0) || (t_64762 > 50.0)))) {
(void)({ const Value t148019 = P14_64768; ({ const Value t148020[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-5.0)), Value(1.6)}), listed({Value((-16.0)), Value(0.3)}), listed({Value((-16.0)), Value((-0.2))})}), ({ const Value t148021 = K_64757; ({ const Value t148022[] = {G.WHITE15_2142, Value(0.6)}; invoke(t148021, NM(188), SITE(98449), t148022, uint32_t(2)); }); }), Value(false)}; invoke(t148019, NM(203), SITE(98450), t148020, uint32_t(3)); }); });
}
(void)({ const Value t148023 = P14_64768; ({ const Value t148024[] = {listed({listed({Value((-4.6)), Value(0.5)}), listed({Value((-4.8)), Value(0.1)}), listed({Value(2.6), Value(0.0)}), listed({Value(3.6), Value(0.8)}), listed({Value(2.6), Value(0.7)})}), ({ const Value t148025 = T4_64759; ({ const Value t148026[] = {listed({Value(228.0), Value(222.0), Value(206.0)})}; invoke(t148025, NM(197), SITE(98451), t148026, uint32_t(1)); }); })}; invoke(t148023, NM(456), SITE(98452), t148024, uint32_t(2)); }); });
(void)({ const Value t148027 = P14_64768; ({ const Value t148028[] = {listed({listed({listed({Value((-2.0)), Value(0.6)}), listed({Value((-1.6)), Value(1.9)})}), listed({listed({Value(1.4), Value(0.7)}), listed({Value(1.0), Value(1.9)})})}), ({ const Value t148029 = K_64757; ({ const Value t148030[] = {get(K_64757, NM(195), SITE(98453)), Value(0.8)}; invoke(t148029, NM(188), SITE(98454), t148030, uint32_t(2)); }); })}; invoke(t148027, NM(205), SITE(98455), t148028, uint32_t(2)); }); });
(void)({ const Value t148031 = P14_64768; ({ const Value t148032[] = {listed({listed({Value((-5.4)), Value(2.5)}), listed({Value((-6.0)), Value(4.2)}), listed({Value((-5.2)), Value(4.2)}), listed({Value((-4.2)), Value(2.9)}), listed({Value((-1.4)), Value(3.3)}), listed({Value(1.6), Value(3.3)}), listed({Value(3.0), Value(2.7), Value(3.6), Value(2.2)}), listed({Value(1.0), Value(1.7), Value((-5.4)), Value(2.5)})}), ({ const Value t148033 = T4_64759; ({ const Value t148034[] = {listed({Value(220.0), Value(176.0), Value(76.0)})}; invoke(t148033, NM(197), SITE(98456), t148034, uint32_t(1)); }); })}; invoke(t148031, NM(456), SITE(98457), t148032, uint32_t(2)); }); });
(void)({ const Value t148035 = P14_64768; ({ const Value t148036[] = {listed({listed({Value((-1.6)), Value(3.3)}), listed({Value(1.8), Value(3.6)}), listed({Value(1.9), Value(3.35)}), listed({Value((-1.6)), Value(3.1)})}), ({ const Value t148037 = T4_64759; ({ const Value t148038[] = {listed({Value(190.0), Value(74.0), Value(62.0)})}; invoke(t148037, NM(197), SITE(98458), t148038, uint32_t(1)); }); })}; invoke(t148035, NM(203), SITE(98459), t148036, uint32_t(2)); }); });
(void)({ const Value t148039 = P14_64768; ({ const Value t148040[] = {listed({listed({Value((-0.4)), Value(2.5)}), listed({Value((-0.3)), Value(3.1)}), listed({Value(1.4), Value(3.1)}), listed({Value(2.0), Value(2.5)})}), ({ const Value t148041 = K_64757; ({ const Value t148042[] = {({ const Value t148043 = K_64757; ({ const Value t148044[] = {({ const Value t148045 = get(K_64757, NM(190), SITE(98460)); ({ const Value t148046[] = {listed({Value(64.0), Value(88.0), Value(98.0)})}; invoke(t148045, NM(229), SITE(98461), t148046, uint32_t(1)); }); }), get(get(K_64757, NM(190), SITE(98462)), NM(62), SITE(98463)), Value(0.2)}; invoke(t148043, NM(189), SITE(98464), t148044, uint32_t(3)); }); })}; invoke(t148041, NM(188), SITE(98465), t148042, uint32_t(1)); }); }), Value(false)}; invoke(t148039, NM(203), SITE(98466), t148040, uint32_t(3)); }); });
(void)({ const Value t148047 = P14_64768; ({ const Value t148048[] = {listed({listed({listed({Value(3.7), Value(1.3)}), listed({Value(3.7), Value(3.3)})})}), ({ const Value t148049 = K_64757; ({ const Value t148050[] = {get(K_64757, NM(195), SITE(98467)), Value(0.5)}; invoke(t148049, NM(188), SITE(98468), t148050, uint32_t(2)); }); }), Value(1.0)}; invoke(t148047, NM(205), SITE(98469), t148048, uint32_t(3)); }); });
(void)({ const Value t148051 = c2_64760; invoke(t148051, NM(61), SITE(98470), nullptr, uint32_t(0)); });
return undefined;
}
// shades 77187
Value w10541(const Call& c) { Globals& G = *now_; (void)c;     Value K_65055 = c[0]; Value q2_65056 = c[1]; Value T4_65057 = c[2]; 
const Value t149133 = T4_65057; needObject(t149133); Value r_65058 = get(t149133, NM(97), SITE(99110)); Value m3_65059 = get(t149133, NM(191), SITE(99111)); Value f3_65060 = get(T4_65057, NM(134), SITE(99112)); Value two6_65061 = ({ Value t149135 = G.SHADE_2149; element(t149135, double(i32((num(({ const Value t149134[] = {Value(1.0)}; call(r_65058, undefined, t149134, uint32_t(1)); })) * 6.0)) | i32(0.0))); }); Value P14_65062 = ({ const Value t149136[] = {K_65055, T4_65057}; call(G.small5_2154, undefined, t149136, uint32_t(2)); });
{ double j_65064 = 0.0;
for (; (j_65064 < 7.0); (j_65064 = (j_65064 + 1.0))) {
{
double a2_65065 = ((-9.0) + (j_65064 * 3.0)); Value col_65066 = (less(({ const Value t149141[] = {Value(2.0)}; call(r_65058, undefined, t149141, uint32_t(1)); }), Value(0.6), 0) ? two6_65061 : ({ Value t149140 = G.SHADE_2149; element(t149140, Jmod(({ double t149139 = j_65064; (t149139 + double(i32((num(({ const Value t149138[] = {Value(3.0)}; call(r_65058, undefined, t149138, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), 6.0)); }));
if (less(({ const Value t149142[] = {Value((10.0 + j_65064))}; call(r_65058, undefined, t149142, uint32_t(1)); }), Value(0.86), 1)) {
continue;
}
(void)({ const Value t149143 = T4_65057; ({ const Value t149144[] = {({ const Value t149145 = P14_65062; ({ const Value t149146[] = {Value((a2_65065 + 0.8))}; invoke(t149145, NM(76), SITE(99113), t149146, uint32_t(1)); }); }), get(T4_65057, NM(33), SITE(99114)), Value(1.3)}; invoke(t149143, NM(281), SITE(99115), t149144, uint32_t(3)); }); });
(void)({ const Value t149147[] = {P14_65062, Value((a2_65065 - 0.7)), ({ const Value t149148[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_65060, undefined, t149148, uint32_t(1)); }), Value(true)}; call(G.lounger_2189, undefined, t149147, uint32_t(4)); });
(void)({ const Value t149149[] = {P14_65062, Value((a2_65065 + 1.5)), ({ const Value t149150[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_65060, undefined, t149150, uint32_t(1)); }), Value(less(({ const Value t149151[] = {Value((20.0 + j_65064))}; call(r_65058, undefined, t149151, uint32_t(1)); }), Value(0.5), 0))}; call(G.lounger_2189, undefined, t149149, uint32_t(4)); });
(void)({ const Value t149152[] = {K_65055, P14_65062, Value(a2_65065), Value(2.1), ({ const Value t149153[] = {col_65066}; call(f3_65060, undefined, t149153, uint32_t(1)); })}; call(G.parasol2_2190, undefined, t149152, uint32_t(5)); });
if (less(({ const Value t149154[] = {Value((30.0 + j_65064))}; call(r_65058, undefined, t149154, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t149155 = P14_65062; ({ const Value t149156[] = {Value((a2_65065 + 0.3)), Value(0.92), Value(0.13), ({ const Value t149157[] = {listed({Value(190.0), Value(140.0), Value(108.0)})}; call(f3_65060, undefined, t149157, uint32_t(1)); }), Value(false)}; invoke(t149155, NM(207), SITE(99116), t149156, uint32_t(5)); }); });
(void)({ const Value t149158 = P14_65062; ({ const Value t149159[] = {listed({listed({listed({Value((a2_65065 - 1.4)), Value(0.42)}), listed({Value((a2_65065 - 0.4)), Value(0.46)}), listed({Value((a2_65065 + 0.2)), Value(0.8)})})}), ({ const Value t149160[] = {listed({Value(196.0), Value(146.0), Value(112.0)})}; call(f3_65060, undefined, t149160, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(m3_65059))))}; invoke(t149158, NM(205), SITE(99117), t149159, uint32_t(3)); }); });
(void)({ const Value t149161 = P14_65062; ({ const Value t149162[] = {listed({listed({listed({Value((a2_65065 - 0.7)), Value(0.46)}), listed({Value((a2_65065 - 0.3)), Value(0.48)})})}), ({ const Value t149163[] = {({ Value t149164 = G.SHADE_2149; element(t149164, Jmod(((j_65064 * 2.0) + 1.0), 6.0)); })}; call(f3_65060, undefined, t149163, uint32_t(1)); }), Value(Jmax(1.4, (0.24 * num(m3_65059))))}; invoke(t149161, NM(205), SITE(99118), t149162, uint32_t(3)); }); });
}
}
}
} }
double n3_65063 = double(i32((3.0 + (num(({ const Value t149165[] = {Value(5.0)}; call(r_65058, undefined, t149165, uint32_t(1)); })) * 3.0))) | i32(0.0));
{ double j_65067 = 0.0;
for (; (j_65067 < n3_65063); (j_65067 = (j_65067 + 1.0))) {
(void)({ const Value t149167[] = {K_65055, Value(({ double t149171 = ({ double t149169 = (num(get(q2_65056, NM(81), SITE(99119))) - 14.0); (t149169 + (30.0 * num(({ const Value t149168[] = {Value((40.0 + j_65067))}; call(r_65058, undefined, t149168, uint32_t(1)); })))); }); (t149171 + std::sin(({ double t149170 = (num(get(K_65055, NM(94), SITE(99120))) * 0.2); (t149170 + j_65067); }))); })), Value((124.0 + (30.0 * num(({ const Value t149172[] = {Value((50.0 + j_65067))}; call(r_65058, undefined, t149172, uint32_t(1)); }))))), Value(j_65067)}; call(G.swimmer_2191, undefined, t149167, uint32_t(4)); });
} }
return undefined;
}
// gator 77518
Value w10577(const Call& c) { (void)c;     Value K_65321 = c[0]; Value q2_65322 = c[1]; Value T4_65323 = c[2]; 
double n3_65324 = (1.0 + double(i32((num(({ const Value t149866 = T4_65323; ({ const Value t149867[] = {Value(1.0)}; invoke(t149866, NM(97), SITE(99603), t149867, uint32_t(1)); }); })) * 2.4)) | i32(0.0)));
{ double j_65325 = 0.0;
for (; (j_65325 < n3_65324); (j_65325 = (j_65325 + 1.0))) {
(void)({ const Value t149869 = K_65321; ({ const Value t149870[] = {TX(977), ({ Value t149871 = get(q2_65322, NM(81), SITE(99604)); add(t149871, Value((j_65325 * 3.6))); }), ({ Value t149872 = get(q2_65322, NM(74), SITE(99605)); add(t149872, Value((0.5 * j_65325))); }), made(SHAPE(1669), {Value((less(({ const Value t149873 = T4_65323; ({ const Value t149874[] = {Value((3.0 + j_65325))}; invoke(t149873, NM(97), SITE(99606), t149874, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ Value t149875 = listed({TX(7535), TX(7536), TX(7537)}); element(t149875, Jmod(j_65325, 3.0)); }), Value((0.8 + (0.5 * num(({ const Value t149876 = T4_65323; ({ const Value t149877[] = {Value((6.0 + j_65325))}; invoke(t149876, NM(97), SITE(99607), t149877, uint32_t(1)); }); })))))})}; invoke(t149869, NM(914), SITE(99608), t149870, uint32_t(4)); }); });
} }
return undefined;
}
// function 79000
Value w10675(const Call& c) { Globals& G = *now_; (void)c;   const Value K_65892 = c.fn->held_()[0]; const Value P14_65895 = c.fn->held_()[1];  Value l_65903 = c[0]; Value e_65904 = c[1]; 
return ({ const Value t151447[] = {K_65892, P14_65895, l_65903, Value(0.0), Value((17.6 - (num(e_65904) * 1.9))), Value(1.6), get(G.NEON3_1911, NM(775), SITE(100577))}; call(G.neonText2_1919, undefined, t151447, uint32_t(7)); });
}
// yellowbridge 79437
Value w10714(const Call& c) { Globals& G = *now_; (void)c;     Value K_66203 = c[0]; Value i_66204 = c[1]; Value T4_66205 = c[2]; 
Value z_66206 = get(i_66204, NM(74), SITE(101070)); double m3_66207 = ({ Value t152413 = get(K_66203, NM(154), SITE(101071)); (num(t152413) / num(add(z_66206, get(K_66203, NM(249), SITE(101072))))); }); Value P14_66208 = ({ const Value t152414[] = {K_66203, ({ const Value t152415 = K_66203; ({ const Value t152416[] = {get(i_66204, NM(81), SITE(101073)), z_66206}; invoke(t152415, NM(260), SITE(101074), t152416, uint32_t(2)); }); }), ({ const Value t152417 = K_66203; ({ const Value t152418[] = {Value(0.0), z_66206}; invoke(t152417, NM(261), SITE(101075), t152418, uint32_t(2)); }); }), Value(m3_66207), get(T4_66205, NM(195), SITE(101076))}; call(G.pen4_1916, undefined, t152414, uint32_t(5)); }); const Value t152419 = T4_66205; needObject(t152419); Value mat5_66209 = get(t152419, NM(197), SITE(101077)); Value con_66210 = ({ const Value t152420[] = {listed({Value(206.0), Value(204.0), Value(194.0)})}; call(mat5_66209, undefined, t152420, uint32_t(1)); }); double E2_66212 = 3400.0; double x02_66213 = Jmax((-E2_66212), ((({ Value t152423 = get(get(K_66203, NM(204), SITE(101078)), NM(0), SITE(101079)); (num(t152423) - num(({ const Value t152421 = P14_66208; ({ const Value t152422[] = {Value(0.0)}; invoke(t152421, NM(76), SITE(101080), t152422, uint32_t(1)); }); }))); }) / m3_66207) - 60.0)); double x12_66214 = Jmin(E2_66212, ((({ Value t152426 = get(K_66203, NM(264), SITE(101081)); (num(t152426) - num(({ const Value t152424 = P14_66208; ({ const Value t152425[] = {Value(0.0)}; invoke(t152424, NM(76), SITE(101082), t152425, uint32_t(1)); }); }))); }) / m3_66207) + 60.0));
if ((x12_66214 <= x02_66213)) {
return undefined;
}
(void)({ const double t152427 = 0.7; set(get(K_66203, NM(99), SITE(101083)), NM(135), Value(t152427), SITE(101084)); t152427; });
Value l_66215 = Value(array());
{ double e_66218 = 0.0;
for (; (e_66218 <= 60.0); (e_66218 = (e_66218 + 1.0))) {
{
Value x_66219 = ({ const Value t152429[] = {Value(x02_66213), Value(x12_66214), Value((e_66218 / 60.0))}; call(G.mix_26, undefined, t152429, uint32_t(3)); });
(void)({ const Value t152430 = l_66215; ({ const Value t152431[] = {listed({x_66219, Value(f10715(x_66219))})}; invoke(t152430, NM(5), SITE(101085), t152431, uint32_t(1)); }); });
}
} }
(void)({ const Value t152432 = P14_66208; ({ const Value t152433[] = {({ const Value t152438 = ({ const Value t152436 = ({ const Value t152434 = global(NM(126), SITE(101086)); ({ const Value t152435[] = {made(SHAPE(9), {Value((std::floor(((x12_66214 - x02_66213) / 42.0)) + 1.0))}), Value(function(w10716, "", 2, {Value(x02_66213)}, 2))}; invoke(t152434, NM(127), SITE(101087), t152435, uint32_t(2)); }); }); ({ const Value t152437[] = {Value(function(w10717, "", 1, {Value(x12_66214)}, 2))}; invoke(t152436, NM(4), SITE(101088), t152437, uint32_t(1)); }); }); ({ const Value t152439[] = {Value(function(w10718, "", 1, {}, 2))}; invoke(t152438, NM(41), SITE(101089), t152439, uint32_t(1)); }); }), con_66210, Value(Jmax(1.0, (4.0 * m3_66207)))}; invoke(t152432, NM(205), SITE(101090), t152433, uint32_t(3)); }); });
(void)({ const Value t152440 = P14_66208; ({ const Value t152441[] = {({ Arr* t152442 = array(2); spread(t152442, ({ const Value t152443 = l_66215; ({ const Value t152444[] = {Value(function(w10719, "", 1, {}, 2))}; invoke(t152443, NM(41), SITE(101091), t152444, uint32_t(1)); }); })); spread(t152442, ({ const Value t152447 = ({ const Value t152446 = ({ const Value t152445 = l_66215; invoke(t152445, NM(187), SITE(101092), nullptr, uint32_t(0)); }); invoke(t152446, NM(177), SITE(101093), nullptr, uint32_t(0)); }); ({ const Value t152448[] = {Value(function(w10720, "", 1, {}, 2))}; invoke(t152447, NM(41), SITE(101094), t152448, uint32_t(1)); }); })); Value{t152442}; }), con_66210, Value(false)}; invoke(t152440, NM(203), SITE(101095), t152441, uint32_t(3)); }); });
(void)({ const Value t152449 = P14_66208; ({ const Value t152450[] = {listed({({ const Value t152451 = l_66215; ({ const Value t152452[] = {Value(function(w10721, "", 1, {}, 2))}; invoke(t152451, NM(41), SITE(101096), t152452, uint32_t(1)); }); })}), ({ const Value t152453[] = {K_66203, Value(0.25)}; call(G.dark2_2219, undefined, t152453, uint32_t(2)); }), Value(1.0)}; invoke(t152449, NM(205), SITE(101097), t152450, uint32_t(3)); }); });
for (Walk t152454(listed({Value((-1.0)), Value(1.0)})); t152454.next();) { Value d_66230 = t152454.now();
{
double x_66231 = (num(d_66230) * 183.0);
(void)({ const Value t152455 = P14_66208; ({ const Value t152456[] = {Value((x_66231 - 5.0)), Value((-1.0)), Value(10.0), Value(6.0), con_66210, Value(false)}; invoke(t152455, NM(204), SITE(101098), t152456, uint32_t(6)); }); });
(void)({ const Value t152457 = P14_66208; ({ const Value t152458[] = {listed({listed({Value((x_66231 - 3.6)), Value(0.0)}), listed({Value((x_66231 - 2.0)), Value(131.0)}), listed({Value((x_66231 + 2.0)), Value(131.0)}), listed({Value((x_66231 + 3.6)), Value(0.0)})}), con_66210, Value((m3_66207 > 0.5))}; invoke(t152457, NM(203), SITE(101099), t152458, uint32_t(3)); }); });
Value f3_66232 = Value(array());
{ double e_66233 = 1.0;
for (; (e_66233 <= 21.0); (e_66233 = (e_66233 + 1.0))) {
(void)({ const Value t152460 = f3_66232; ({ const Value t152461[] = {listed({listed({Value(x_66231), Value((76.0 + (e_66233 * 2.3)))}), listed({Value((x_66231 - (e_66233 * 8.2))), Value(59.0)})}), listed({listed({Value(x_66231), Value((76.0 + (e_66233 * 2.3)))}), listed({Value((x_66231 + (e_66233 * 8.2))), Value(59.0)})})}; invoke(t152460, NM(5), SITE(101100), t152461, uint32_t(2)); }); });
} }
(void)({ const Value t152462 = P14_66208; ({ const Value t152463[] = {f3_66232, ({ const Value t152464 = K_66203; ({ const Value t152465[] = {({ const Value t152466 = K_66203; ({ const Value t152467[] = {({ const Value t152468 = K_66203; ({ const Value t152469[] = {({ const Value t152470 = K_66203; ({ const Value t152471[] = {z_66206, ({ const Value t152472 = get(K_66203, NM(190), SITE(101101)); ({ const Value t152473[] = {listed({Value(246.0), Value(196.0), Value(60.0)})}; invoke(t152472, NM(229), SITE(101102), t152473, uint32_t(1)); }); })}; invoke(t152470, NM(248), SITE(101103), t152471, uint32_t(2)); }); }), get(get(K_66203, NM(190), SITE(101104)), NM(62), SITE(101105)), Value((0.4 * (1.0 - num(get(get(K_66203, NM(190), SITE(101106)), NM(223), SITE(101107))))))}; invoke(t152468, NM(189), SITE(101108), t152469, uint32_t(3)); }); }), listed({Value(255.0), Value(206.0), Value(96.0)}), Value((0.6 * num(get(get(K_66203, NM(190), SITE(101109)), NM(179), SITE(101110)))))}; invoke(t152466, NM(189), SITE(101111), t152467, uint32_t(3)); }); })}; invoke(t152464, NM(188), SITE(101112), t152465, uint32_t(1)); }); }), Value(Jmax(0.8, (0.7 * m3_66207)))}; invoke(t152462, NM(205), SITE(101113), t152463, uint32_t(3)); }); });
if (less(get(get(K_66203, NM(190), SITE(101114)), NM(179), SITE(101115)), Value(0.01), 1)) {
(void)({ const Value t152474[] = {K_66203, ({ const Value t152475 = P14_66208; ({ const Value t152476[] = {Value(x_66231)}; invoke(t152475, NM(76), SITE(101116), t152476, uint32_t(1)); }); }), ({ const Value t152477 = P14_66208; ({ const Value t152478[] = {Value(96.0)}; invoke(t152477, NM(198), SITE(101117), t152478, uint32_t(1)); }); }), Value((60.0 * m3_66207)), listed({Value(255.0), Value(206.0), Value(110.0)}), Value((0.34 * num(get(get(K_66203, NM(190), SITE(101118)), NM(179), SITE(101119)))))}; call(G.glow2_1917, undefined, t152474, uint32_t(6)); });
}
for (Walk t152479(listed({Value((-34.0)), Value(34.0)})); t152479.next();) { Value e_66234 = t152479.now();
(void)({ const Value t152480 = P14_66208; ({ const Value t152481[] = {Value((num(add(Value(x_66231), e_66234)) - 6.0)), Value((-1.0)), Value(12.0), Value(4.0), con_66210, Value(false)}; invoke(t152480, NM(204), SITE(101120), t152481, uint32_t(6)); }); });
}
}
}
(void)({ const Value t152482[] = {K_66203, P14_66208, listed({listed({Value((-183.0)), Value(132.0)}), listed({Value(183.0), Value(132.0)})}), G.RED10_2212}; call(G.lampRow_1966, undefined, t152482, uint32_t(4)); });
(void)({ const Value t152483[] = {K_66203, P14_66208, ({ const Value t152486 = ({ const Value t152484 = global(NM(126), SITE(101121)); ({ const Value t152485[] = {made(SHAPE(9), {Value(Jmin(90.0, std::floor(((x12_66214 - x02_66213) / 45.0))))}), Value(function(w10722, "", 2, {Value(x02_66213)}, 2))}; invoke(t152484, NM(127), SITE(101122), t152485, uint32_t(2)); }); }); ({ const Value t152487[] = {Value(function(w10723, "", 1, {}, 2))}; invoke(t152486, NM(41), SITE(101123), t152487, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(170.0)}), Value(0.8), Value(0.0)}; call(G.lampRow_1966, undefined, t152483, uint32_t(6)); });
{ double e_66238 = 0.0;
for (; (e_66238 < 7.0); (e_66238 = (e_66238 + 1.0))) {
{
double u_66239 = (Jmod((Jmod(({ double t152490 = ({ Value t152489 = get(K_66203, NM(94), SITE(101124)); (num(t152489) * (truthy(double(i32(e_66238) & i32(1.0))) ? 26.0 : (-26.0))); }); (t152490 + (e_66238 * 971.0)); }), 6000.0) + 6000.0), 6000.0) - 3000.0);
if (((u_66239 > x02_66213) && (u_66239 < x12_66214))) {
{
(void)({ Value t152496 = get(K_66203, NM(99), SITE(101128)); ({ const Value t152495 = (less(get(get(K_66203, NM(190), SITE(101126)), NM(179), SITE(101127)), Value(0.4), 1) ? ({ const Value t152491 = K_66203; ({ const Value t152492[] = {(truthy(double(i32(e_66238) & i32(1.0))) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(255.0), Value(90.0), Value(70.0)})), Value(0.9)}; invoke(t152491, NM(188), SITE(101125), t152492, uint32_t(2)); }); }) : ({ const Value t152493[] = {({ Value t152494 = G.SHADE_2149; element(t152494, Jmod(e_66238, 6.0)); })}; call(mat5_66209, undefined, t152493, uint32_t(1)); })); set(t152496, NM(49), t152495, SITE(101129)); t152495; }); });
(void)({ const Value t152497 = get(K_66203, NM(99), SITE(101130)); ({ const Value t152498[] = {({ const Value t152499 = P14_66208; ({ const Value t152500[] = {Value(u_66239)}; invoke(t152499, NM(76), SITE(101131), t152500, uint32_t(1)); }); }), ({ const Value t152501 = P14_66208; ({ const Value t152502[] = {Value((f10715(Value(u_66239)) + 4.6))}; invoke(t152501, NM(198), SITE(101132), t152502, uint32_t(1)); }); }), Value(Jmax(1.4, (5.0 * m3_66207))), Value(Jmax(1.2, (2.4 * m3_66207)))}; invoke(t152497, NM(235), SITE(101133), t152498, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// function 79482
Value w10725(const Call& c) { (void)c;     Value x_66251 = c[0]; 
return listed({listed({x_66251, Value(3.0)}), listed({x_66251, Value((less(x_66251, Value(40.0), 1) ? 34.0 : 28.0))})});
}
// S9 80249
Value w10802(const Call& c) { (void)c;     Value w_66797 = c[0]; Value d_66798 = c[1]; Value h4_66799 = c[2]; Value m3_66800 = restArgs(c, 3); 
return made(SHAPE(1637), {listed({w_66797, d_66798, h4_66799}), Value(1.0), m3_66800});
}
// function 80695
Value w10850(const Call& c) { (void)c;     Value q2_66967 = c[0]; 
return Value((!equal(element(q2_66967, 0.0), TX(7626)) && !equal(element(q2_66967, 0.0), TX(1002))));
}
// function 81589
Value w10915(const Call& c) { (void)c;      
return construct(global(NM(428), SITE(102431)), nullptr, uint32_t(0));
}
// win2 82432
Value w11002(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67522 = c[0]; Value x_67523 = c[1]; Value y_67524 = c[2]; Value w_67525 = c[3]; Value h4_67526 = c[4]; Value t155550 = c[5]; if (t155550.undef()) t155550 = G.WARM17_2357; Value tint4_67527 = t155550; Value t155551 = c[6]; if (t155551.undef()) t155551 = Value(1.0); Value on13_67528 = t155551; Value t155552 = c[7]; if (t155552.undef()) t155552 = Value(1.0); Value bars5_67529 = t155552; 
(void)({ const Value t155553 = B8_67522; ({ const Value t155554[] = {Value((num(x_67523) - 0.08)), Value((num(y_67524) - 0.08)), add(w_67525, Value(0.16)), add(h4_67526, Value(0.16)), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.3)}; invoke(t155553, NM(204), SITE(102844), t155554, uint32_t(6)); }); });
(void)({ const Value t155555 = B8_67522; ({ const Value t155556[] = {x_67523, y_67524, w_67525, h4_67526, (truthy(on13_67528) ? ({ const Value t155557 = B8_67522; ({ const Value t155558[] = {tint4_67527, Value(0.95), Value(0.34)}; invoke(t155557, NM(171), SITE(102845), t155558, uint32_t(3)); }); }) : ({ const Value t155559[] = {B8_67522, listed({Value(66.0), Value(82.0), Value(94.0)}), Value(0.3)}; call(G.dim_2383, undefined, t155559, uint32_t(3)); })), Value(0.4)}; invoke(t155555, NM(204), SITE(102846), t155556, uint32_t(6)); }); });
if (truthy(bars5_67529)) {
{
(void)({ const Value t155560 = B8_67522; ({ const Value t155561[] = {listed({listed({add(x_67523, Value((num(w_67525) / 2.0))), y_67524}), listed({add(x_67523, Value((num(w_67525) / 2.0))), add(y_67524, h4_67526)})}), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.06)}; invoke(t155560, NM(195), SITE(102847), t155561, uint32_t(3)); }); });
(void)({ const Value t155562 = B8_67522; ({ const Value t155563[] = {listed({listed({x_67523, add(y_67524, Value((num(h4_67526) * 0.6)))}), listed({add(x_67523, w_67525), add(y_67524, Value((num(h4_67526) * 0.6)))})}), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.05)}; invoke(t155562, NM(195), SITE(102848), t155563, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t155564 = get(B8_67522, NM(86), SITE(102849)); !truthy(t155564) ? t155564 : on13_67528; }))) {
(void)({ const Value t155565 = B8_67522; ({ const Value t155566[] = {add(x_67523, Value((num(w_67525) / 2.0))), add(y_67524, Value((num(h4_67526) / 2.0))), Value((num(w_67525) * 1.3)), tint4_67527, Value(0.18)}; invoke(t155565, NM(280), SITE(102850), t155566, uint32_t(5)); }); });
}
return undefined;
}
// r 82470
Value f11009(Value i_67567, Value sd_67558) { Globals& G = *now_; 
return ({ const Value t155644[] = {sd_67558, Value(60.0), i_67567}; call(G.hash_29, undefined, t155644, uint32_t(3)); });
}
// frisbee 82951
Value w11066(const Call& c) { Globals& G = *now_; (void)c;     Value E2_67832 = c[0]; 
if ((!truthy(get(E2_67832, NM(223), SITE(103221))) || less(get(E2_67832, NM(891), SITE(103222)), Value(0.3), 0))) {
return undefined;
}
double T4_67833 = 3.4; Value b_67834 = ({ const Value t156329[] = {({ Value t156332 = get(E2_67832, NM(93), SITE(103223)); add(t156332, Value((4.0 * num(({ const Value t156330 = E2_67832; ({ const Value t156331[] = {Value(5.0)}; invoke(t156330, NM(97), SITE(103224), t156331, uint32_t(1)); }); }))))); }), Value(T4_67833)}; call(G.flight2_2399, undefined, t156329, uint32_t(2)); }); double l_67835 = double(i32(num(get(b_67834, NM(86), SITE(103225)))) & i32(1.0)); Value u_67836 = (truthy(l_67835) ? Value((1.0 - num(get(b_67834, NM(818), SITE(103226))))) : get(b_67834, NM(818), SITE(103227)));
(void)({ const Value t156333 = E2_67832; ({ const Value t156334[] = {Value(1.0), Value((-4.0)), made(SHAPE(1691), {(truthy(l_67835) ? TX(771) : TX(916)), Value(1.0), Value(0.0)})}; invoke(t156333, NM(877), SITE(103228), t156334, uint32_t(3)); }); });
(void)({ const Value t156335 = E2_67832; ({ const Value t156336[] = {Value(2.0), Value(4.0), made(SHAPE(1691), {(truthy(l_67835) ? TX(916) : TX(771)), Value((-1.0)), Value(0.0)})}; invoke(t156335, NM(877), SITE(103229), t156336, uint32_t(3)); }); });
Value x_67837 = ({ const Value t156337 = get(E2_67832, NM(601), SITE(103230)); ({ const Value t156338[] = {({ const Value t156339[] = {Value((-3.6)), Value(3.6), u_67836}; call(G.mix_26, undefined, t156339, uint32_t(3)); })}; invoke(t156337, NM(76), SITE(103231), t156338, uint32_t(1)); }); }); Value y_67838 = ({ const Value t156340 = get(E2_67832, NM(601), SITE(103232)); ({ const Value t156341[] = {Value((1.3 + (num(get(b_67834, NM(155), SITE(103233))) * 0.34)))}; invoke(t156340, NM(198), SITE(103234), t156341, uint32_t(1)); }); }); Value c2_67839 = get(get(E2_67832, NM(956), SITE(103235)), NM(99), SITE(103236));
(void)({ const Value t156342 = c2_67839; invoke(t156342, NM(132), SITE(103237), nullptr, uint32_t(0)); });
(void)({ const Value t156343 = c2_67839; ({ const Value t156344[] = {x_67837, y_67838, Value((0.2 * num(get(E2_67832, NM(191), SITE(103238))))), Value((0.06 * num(get(E2_67832, NM(191), SITE(103239))))), Value(0.12), Value(0.0), Value(G.TAU43_2375)}; invoke(t156343, NM(133), SITE(103240), t156344, uint32_t(7)); }); });
(void)({ const Value t156347 = ({ const Value t156345 = E2_67832; ({ const Value t156346[] = {listed({Value(240.0), Value(120.0), Value(60.0)})}; invoke(t156345, NM(199), SITE(103241), t156346, uint32_t(1)); }); }); set(c2_67839, NM(49), t156347, SITE(103242)); t156347; });
(void)({ const Value t156348 = c2_67839; invoke(t156348, NM(134), SITE(103243), nullptr, uint32_t(0)); });
return undefined;
}
// function 84486
Value w11148(const Call& c) { Globals& G = *now_; (void)c;     Value B8_68089 = c[0]; Value w_68090 = c[1]; Value h4_68091 = c[2]; Value sd_68092 = c[3]; 
Value c2_68093 = get(B8_68089, NM(99), SITE(103598));
(void)({ const Value t156837 = c2_68093; invoke(t156837, NM(54), SITE(103599), nullptr, uint32_t(0)); });
(void)({ const Value t156838 = c2_68093; ({ const Value t156839[] = {Value(1.0), Value((-1.0))}; invoke(t156838, NM(128), SITE(103600), t156839, uint32_t(2)); }); });
(void)({ const Value t156840 = G.TOWER2_2374; ({ const Value t156841[] = {B8_68089, w_68090, h4_68091, sd_68092}; invoke(t156840, NM(1583), SITE(103601), t156841, uint32_t(4)); }); });
(void)({ const Value t156842 = c2_68093; invoke(t156842, NM(61), SITE(103602), nullptr, uint32_t(0)); });
return undefined;
}
// roof 84919
Value w11156(const Call& c) { (void)c;   const Value h4_68108 = c.fn->held_()[0]; const Value w_68097 = c.fn->held_()[1];  Value X_68110 = c[0]; Value z_68111 = c[1]; 
return Value(f2872(h4_68108, X_68110, z_68111, get(w_68097, NM(72), SITE(103632))));
}
// function 84924
Value w11163(const Call& c) { (void)c;      
return undefined;
}
// cablelayer 86426
Value w11245(const Call& c) { Globals& G = *now_; (void)c;     Value K_68526 = c[0]; Value q2_68527 = c[1]; Value T4_68528 = c[2]; 
Value P14_68529 = ({ const Value t157954[] = {K_68526, T4_68528}; call(G.small7_2575, undefined, t157954, uint32_t(2)); }); Value f3_68530 = get(T4_68528, NM(134), SITE(104249));
(void)({ const Value t157955 = T4_68528; ({ const Value t157956[] = {get(T4_68528, NM(0), SITE(104250)), get(T4_68528, NM(33), SITE(104251)), Value(2.0)}; invoke(t157955, NM(281), SITE(104252), t157956, uint32_t(3)); }); });
(void)({ const Value t157957 = P14_68529; ({ const Value t157958[] = {listed({listed({listed({Value((-13.0)), Value(0.05)}), listed({Value((-2.0)), Value(0.1)}), listed({Value((-0.8)), Value(0.6)})})}), null, Value(1.4)}; invoke(t157957, NM(205), SITE(104253), t157958, uint32_t(3)); }); });
(void)({ const Value t157959 = P14_68529; ({ const Value t157960[] = {Value(0.0), Value(1.1), Value(1.05), ({ const Value t157961[] = {listed({Value(196.0), Value(122.0), Value(62.0)})}; call(f3_68530, undefined, t157961, uint32_t(1)); }), Value(true)}; invoke(t157959, NM(207), SITE(104254), t157960, uint32_t(5)); }); });
(void)({ const Value t157962 = P14_68529; ({ const Value t157963[] = {Value(0.0), Value(1.1), Value(0.5), ({ const Value t157964[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(f3_68530, undefined, t157964, uint32_t(1)); }), Value(true)}; invoke(t157962, NM(207), SITE(104255), t157963, uint32_t(5)); }); });
(void)({ const Value t157965 = P14_68529; ({ const Value t157966[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value(0.0), Value(1.1)}), listed({Value(1.2), Value(0.0)})})}), null, Value(1.4)}; invoke(t157965, NM(205), SITE(104256), t157966, uint32_t(3)); }); });
(void)({ const Value t157967[] = {K_68526, Value(({ double t157969 = (num(get(q2_68527, NM(81), SITE(104257))) - 3.4); (t157969 - (0.8 * std::sin(num(({ double t157968 = (num(get(K_68526, NM(94), SITE(104258))) * 0.2); add(Value(t157968), get(q2_68527, NM(78), SITE(104259))); }))))); })), get(q2_68527, NM(74), SITE(104260)), made(SHAPE(1728), {Value((-1.0)), TX(608), ({ Value t157970 = G.HUE_2583; element(t157970, double(i32(num(get(q2_68527, NM(78), SITE(104261)))) & i32(3.0))); })})}; call(G.who_2584, undefined, t157967, uint32_t(4)); });
(void)({ const Value t157971[] = {K_68526, add(get(q2_68527, NM(81), SITE(104262)), Value(2.2)), get(q2_68527, NM(74), SITE(104263)), made(SHAPE(1729), {Value((-1.0)), element(G.HUE_2583, 2.0)})}; call(G.who_2584, undefined, t157971, uint32_t(4)); });
return undefined;
}
// koi 88321
Value w11391(const Call& c) { (void)c;     Value d_69303 = c[0]; 
return Value((less(d_69303, Value(104.0), 1) && less(d_69303, Value(127.0), 0)));
}
// plate2 88412
Value w11410(const Call& c) { Globals& G = *now_; (void)c;     Value K_69369 = c[0]; Value P14_69370 = c[1]; Value a2_69371 = c[2]; Value b_69372 = c[3]; Value w_69373 = c[4]; Value h4_69374 = c[5]; Value t_69375 = c[6]; Value q2_69376 = c[7]; Value t160086 = c[8]; if (t160086.undef()) t160086 = Value(object()); Value o_69377 = t160086; 
Value ink_69378 = ({ const Value t160089 = get(o_69377, NM(196), SITE(105478)); truthy(t160089) ? t160089 : (less(({ Value t160088 = ({ Value t160087 = element(q2_69376, 0.0); add(t160087, element(q2_69376, 1.0)); }); add(t160088, element(q2_69376, 2.0)); }), Value(560.0), 1) ? listed({Value(40.0), Value(34.0), Value(34.0)}) : listed({Value(252.0), Value(250.0), Value(240.0)})); }); Value on13_69379 = ({ const Value t160090 = get(o_69377, NM(171), SITE(105479)); !t160090.none() ? t160090 : Value(1.0); });
if (!equal(get(o_69377, NM(1190), SITE(105480)), Value(0.0))) {
(void)({ const Value t160091[] = {K_69369, P14_69370, a2_69371, b_69372, w_69373, h4_69374, q2_69376, Value(((num(({ const Value t160092 = get(o_69377, NM(1190), SITE(105481)); !t160092.none() ? t160092 : Value(1.0); })) * 0.5) * num(on13_69379)))}; call(G.halo4_2644, undefined, t160091, uint32_t(8)); });
}
(void)({ const Value t160093[] = {Value(function(w11411, "", 0, {P14_69370, a2_69371, b_69372, w_69373, h4_69374, K_69369, q2_69376, on13_69379, o_69377}, 2))}; call(G.plain_308, undefined, t160093, uint32_t(1)); });
if (!truthy(t_69375)) {
return undefined;
}
Value col_69380 = ({ const Value t160094 = K_69369; ({ const Value t160095[] = {({ const Value t160096 = K_69369; ({ const Value t160097[] = {({ const Value t160098 = get(K_69369, NM(190), SITE(105482)); ({ const Value t160099[] = {ink_69378}; invoke(t160098, NM(229), SITE(105483), t160099, uint32_t(1)); }); }), ink_69378, Value((num(({ const Value t160100[] = {K_69369}; call(G.eve3_2639, undefined, t160100, uint32_t(1)); })) * num(on13_69379)))}; invoke(t160096, NM(189), SITE(105484), t160097, uint32_t(3)); }); }), Value(0.97)}; invoke(t160094, NM(188), SITE(105485), t160095, uint32_t(2)); }); });
if (truthy(get(o_69377, NM(730), SITE(105486)))) {
{
Value n3_69381 = lengthOf(({ Arr* t160101 = array(1); spread(t160101, t_69375); Value{t160101}; }), SITE(105487)); double e_69382 = ({ double t160102 = (num(w_69373) * 0.82); Jmin(t160102, ((num(h4_69374) / num(n3_69381)) / 1.1)); });
(void)({ const Value t160103[] = {K_69369, P14_69370, t_69375, add(a2_69371, Value((num(w_69373) / 2.0))), Value(({ Value t160104 = add(b_69372, h4_69374); (num(t160104) - ((num(h4_69374) - ((num(n3_69381) * e_69382) * 1.08)) / 2.0)); })), Value(e_69382), col_69380, get(o_69377, NM(32), SITE(105488))}; call(G.down2_2638, undefined, t160103, uint32_t(8)); });
}
} else {
{
Value n3_69383 = ({ const Value t160106 = ({ Arr* t160105 = array(1); spread(t160105, t_69375); Value{t160105}; }); ({ const Value t160107[] = {Value(function(w11412, "", 2, {}, 2)), Value(0.0)}; invoke(t160106, NM(473), SITE(105489), t160107, uint32_t(2)); }); }); double e_69384 = ({ double t160108 = (num(h4_69374) * 0.74); Jmin(t160108, ((num(w_69373) * 0.92) / num(n3_69383))); });
(void)({ const Value t160109 = P14_69370; ({ const Value t160110[] = {t_69375, add(a2_69371, Value((num(w_69373) / 2.0))), Value((num(add(b_69372, Value((num(h4_69374) / 2.0)))) - (e_69384 * 0.36))), Value(e_69384), col_69380, TX(34), ({ const Value t160111 = get(o_69377, NM(32), SITE(105490)); truthy(t160111) ? t160111 : Value(700.0); })}; invoke(t160109, NM(60), SITE(105491), t160110, uint32_t(7)); }); });
}
}
return undefined;
}
// function 88415
Value w11411(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_69370 = c.fn->held_()[0]; const Value a2_69371 = c.fn->held_()[1]; const Value b_69372 = c.fn->held_()[2]; const Value w_69373 = c.fn->held_()[3]; const Value h4_69374 = c.fn->held_()[4]; const Value K_69369 = c.fn->held_()[5]; const Value q2_69376 = c.fn->held_()[6]; const Value on13_69379 = c.fn->held_()[7]; const Value o_69377 = c.fn->held_()[8];   
return ({ const Value t160112 = P14_69370; ({ const Value t160113[] = {a2_69371, b_69372, w_69373, h4_69374, ({ const Value t160114[] = {K_69369, q2_69376, on13_69379}; call(G.lit4_2641, undefined, t160114, uint32_t(3)); }), ({ const Value t160115 = get(o_69377, NM(195), SITE(105492)); !t160115.none() ? t160115 : Value(less(get(P14_69370, NM(191), SITE(105493)), Value(6.0), 1)); })}; invoke(t160112, NM(204), SITE(105494), t160113, uint32_t(6)); }); });
}
// localtrain 91469
Value w11547(const Call& c) { Globals& G = *now_; (void)c;     Value K_70207 = c[0]; Value i_70208 = c[1]; Value T4_70209 = c[2]; 
const Value t161533 = K_70207; needObject(t161533); Value c2_70210 = get(t161533, NM(99), SITE(106173)); Value L2_70211 = get(t161533, NM(190), SITE(106174)); Value z_70212 = get(i_70208, NM(74), SITE(106175)); double A3_70213 = 900.0; double m3_70214 = ({ Value t161534 = get(K_70207, NM(154), SITE(106176)); (num(t161534) / num(add(z_70212, get(K_70207, NM(249), SITE(106177))))); }); Value f3_70216 = get(T4_70209, NM(197), SITE(106178)); double xa_70217 = ({ double t161539 = (num(get(i_70208, NM(81), SITE(106179))) - A3_70213); Jmax(t161539, (({ Value t161538 = get(K_70207, NM(81), SITE(106180)); (num(t161538) - (({ Value t161537 = ({ const Value t161535 = K_70207; ({ const Value t161536[] = {get(K_70207, NM(81), SITE(106181)), z_70212}; invoke(t161535, NM(260), SITE(106182), t161536, uint32_t(2)); }); }); (num(t161537) - num(get(get(K_70207, NM(204), SITE(106183)), NM(0), SITE(106184)))); }) / m3_70214)); }) - 12.0)); }); double xb_70218 = ({ Value t161544 = add(get(i_70208, NM(81), SITE(106185)), Value(A3_70213)); Jmin(num(t161544), num(add(({ Value t161543 = get(K_70207, NM(81), SITE(106186)); add(t161543, Value((({ Value t161542 = get(K_70207, NM(264), SITE(106187)); (num(t161542) - num(({ const Value t161540 = K_70207; ({ const Value t161541[] = {get(K_70207, NM(81), SITE(106188)), z_70212}; invoke(t161540, NM(260), SITE(106189), t161541, uint32_t(2)); }); }))); }) / m3_70214))); }), Value(12.0)))); });
if ((xb_70218 <= xa_70217)) {
return undefined;
}
double n3_70219 = 14.0;
(void)({ const Value t161545 = c2_70210; invoke(t161545, NM(132), SITE(106190), nullptr, uint32_t(0)); });
{ double e_70225 = 0.0;
for (; (e_70225 <= n3_70219); (e_70225 = (e_70225 + 1.0))) {
(void)({ const Value t161547 = c2_70210; ({ const Value t161548[] = {f11549(({ const Value t161549[] = {Value(xa_70217), Value(xb_70218), Value((e_70225 / n3_70219))}; call(G.mix_26, undefined, t161549, uint32_t(3)); }), K_70207, z_70212), f11548(({ const Value t161550[] = {Value(xa_70217), Value(xb_70218), Value((e_70225 / n3_70219))}; call(G.mix_26, undefined, t161550, uint32_t(3)); }), K_70207, z_70212)}; invoke(t161547, NM(138), SITE(106191), t161548, uint32_t(2)); }); });
} }
{ double e_70226 = n3_70219;
for (; (e_70226 >= 0.0); (e_70226 = (e_70226 - 1.0))) {
(void)({ const Value t161552 = c2_70210; ({ const Value t161553[] = {f11549(({ const Value t161554[] = {Value(xa_70217), Value(xb_70218), Value((e_70226 / n3_70219))}; call(G.mix_26, undefined, t161554, uint32_t(3)); }), K_70207, z_70212), add(f11548(({ const Value t161555[] = {Value(xa_70217), Value(xb_70218), Value((e_70226 / n3_70219))}; call(G.mix_26, undefined, t161555, uint32_t(3)); }), K_70207, z_70212), Value((2.4 * m3_70214)))}; invoke(t161552, NM(138), SITE(106192), t161553, uint32_t(2)); }); });
} }
(void)({ const Value t161556 = c2_70210; invoke(t161556, NM(137), SITE(106193), nullptr, uint32_t(0)); });
(void)({ const Value t161558 = ({ const Value t161557[] = {listed({Value(124.0), Value(116.0), Value(98.0)})}; call(f3_70216, undefined, t161557, uint32_t(1)); }); set(c2_70210, NM(49), t161558, SITE(106194)); t161558; });
(void)({ const Value t161559 = c2_70210; invoke(t161559, NM(134), SITE(106195), nullptr, uint32_t(0)); });
(void)({ const Value t161560 = c2_70210; invoke(t161560, NM(132), SITE(106196), nullptr, uint32_t(0)); });
{ double e_70227 = 0.0;
for (; (e_70227 <= n3_70219); (e_70227 = (e_70227 + 1.0))) {
(void)({ const Value t161562 = c2_70210; ({ const Value t161563[] = {f11549(({ const Value t161564[] = {Value(xa_70217), Value(xb_70218), Value((e_70227 / n3_70219))}; call(G.mix_26, undefined, t161564, uint32_t(3)); }), K_70207, z_70212), Value((num(f11548(({ const Value t161565[] = {Value(xa_70217), Value(xb_70218), Value((e_70227 / n3_70219))}; call(G.mix_26, undefined, t161565, uint32_t(3)); }), K_70207, z_70212)) - 1.0))}; invoke(t161562, NM(138), SITE(106197), t161563, uint32_t(2)); }); });
} }
(void)({ const Value t161567 = ({ const Value t161566[] = {listed({Value(96.0), Value(86.0), Value(78.0)})}; call(f3_70216, undefined, t161566, uint32_t(1)); }); set(c2_70210, NM(131), t161567, SITE(106198)); t161567; });
(void)({ const double t161568 = Jmax(1.2, (0.3 * m3_70214)); set(c2_70210, NM(135), Value(t161568), SITE(106199)); t161568; });
(void)({ const Value t161569 = c2_70210; invoke(t161569, NM(136), SITE(106200), nullptr, uint32_t(0)); });
Value t_70221 = f50(i_70208, get(K_70207, NM(94), SITE(106201))); Value col_70222 = ({ Value t161571 = listed({listed({Value(208.0), Value(84.0), Value(56.0)}), listed({Value(70.0), Value(130.0), Value(170.0)}), listed({Value(226.0), Value(206.0), Value(170.0)}), listed({Value(92.0), Value(140.0), Value(84.0)})}); element(t161571, ({ const Value t161570[] = {get(i_70208, NM(72), SITE(106202)), Value(4.0)}; call(G.mod2_2693, undefined, t161570, uint32_t(2)); })); });
if (truthy(t_70221)) {
{ double e_70228 = 0.0;
for (; ({ double t161573 = e_70228; less(Value(t161573), get(t_70221, NM(86), SITE(106203)), 0); }); (e_70228 = (e_70228 + 1.0))) {
{
double X_70229 = ({ Value t161576 = get(t_70221, NM(0), SITE(106204)); (num(t161576) - ({ Value t161575 = get(t_70221, NM(85), SITE(106205)); (num(t161575) * (10.0 + ({ double t161574 = e_70228; (t161574 * num(get(t_70221, NM(143), SITE(106206)))); }))); })); });
if (((((X_70229 < (num(get(i_70208, NM(81), SITE(106207))) - A3_70213)) || less(Value(X_70229), add(get(i_70208, NM(81), SITE(106208)), Value(A3_70213)), 1)) || (X_70229 < (xa_70217 - 10.0))) || (X_70229 > (xb_70218 + 10.0)))) {
continue;
}
(void)({ const Value t161577 = c2_70210; invoke(t161577, NM(54), SITE(106209), nullptr, uint32_t(0)); });
(void)({ const Value t161578 = c2_70210; ({ const Value t161579[] = {f11549(Value(X_70229), K_70207, z_70212), Value((num(f11548(Value(X_70229), K_70207, z_70212)) - 1.5))}; invoke(t161578, NM(153), SITE(106210), t161579, uint32_t(2)); }); });
(void)({ const Value t161580 = c2_70210; ({ const Value t161581[] = {Value((-std::atan((({ Value t161586 = ({ const Value t161582 = get(K_70207, NM(62), SITE(106211)); ({ const Value t161583[] = {Value((X_70229 + 6.0)), z_70212}; invoke(t161582, NM(6), SITE(106212), t161583, uint32_t(2)); }); }); (num(t161586) - num(({ const Value t161584 = get(K_70207, NM(62), SITE(106213)); ({ const Value t161585[] = {Value((X_70229 - 6.0)), z_70212}; invoke(t161584, NM(6), SITE(106214), t161585, uint32_t(2)); }); }))); }) / 12.0))))}; invoke(t161580, NM(526), SITE(106215), t161581, uint32_t(1)); }); });
Value P14_70230 = ({ const Value t161587[] = {K_70207, Value(0.0), Value(0.0), Value(m3_70214), get(T4_70209, NM(195), SITE(106216))}; call(G.pen5_2630, undefined, t161587, uint32_t(5)); });
(void)({ const Value t161588 = P14_70230; ({ const Value t161589[] = {Value((-9.6)), Value(0.9), Value(19.2), Value(2.7), ({ const Value t161590[] = {col_70222}; call(f3_70216, undefined, t161590, uint32_t(1)); })}; invoke(t161588, NM(204), SITE(106217), t161589, uint32_t(5)); }); });
(void)({ const Value t161591 = P14_70230; ({ const Value t161592[] = {Value((-9.6)), Value(1.9), Value(19.2), Value(1.2), ({ const Value t161593[] = {listed({Value(240.0), Value(232.0), Value(208.0)})}; call(f3_70216, undefined, t161593, uint32_t(1)); }), Value(false)}; invoke(t161591, NM(204), SITE(106218), t161592, uint32_t(6)); }); });
(void)({ const Value t161594 = P14_70230; ({ const Value t161595[] = {Value((-9.6)), Value(3.5), Value(19.2), Value(0.3), ({ const Value t161596[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(f3_70216, undefined, t161596, uint32_t(1)); })}; invoke(t161594, NM(204), SITE(106219), t161595, uint32_t(5)); }); });
{ double q2_70231 = 0.0;
for (; (q2_70231 < 7.0); (q2_70231 = (q2_70231 + 1.0))) {
(void)({ const Value t161598 = P14_70230; ({ const Value t161599[] = {Value(((-7.0) + (q2_70231 * 2.0))), Value(2.05), Value(1.5), Value(0.9), ({ const Value t161600 = K_70207; ({ const Value t161601[] = {({ const Value t161602 = K_70207; ({ const Value t161603[] = {({ const Value t161604 = L2_70211; ({ const Value t161605[] = {listed({Value(70.0), Value(82.0), Value(92.0)})}; invoke(t161604, NM(229), SITE(106220), t161605, uint32_t(1)); }); }), listed({Value(255.0), Value(240.0), Value(206.0)}), ({ const Value t161606[] = {K_70207}; call(G.eve3_2639, undefined, t161606, uint32_t(1)); })}; invoke(t161602, NM(189), SITE(106221), t161603, uint32_t(3)); }); })}; invoke(t161600, NM(188), SITE(106222), t161601, uint32_t(1)); }); }), Value(false)}; invoke(t161598, NM(204), SITE(106223), t161599, uint32_t(6)); }); });
} }
for (Walk t161607(listed({Value((-9.0)), Value(7.8)})); t161607.next();) { Value q2_70232 = t161607.now();
(void)({ const Value t161608 = P14_70230; ({ const Value t161609[] = {q2_70232, Value(1.1), Value(1.2), Value(2.2), ({ const Value t161610[] = {({ const Value t161611 = K_70207; ({ const Value t161612[] = {col_70222, G.WHITE23_2619, Value(0.25)}; invoke(t161611, NM(189), SITE(106224), t161612, uint32_t(3)); }); })}; call(f3_70216, undefined, t161610, uint32_t(1)); })}; invoke(t161608, NM(204), SITE(106225), t161609, uint32_t(5)); }); });
}
(void)({ const Value t161613 = P14_70230; ({ const Value t161614[] = {Value((-7.0)), Value(0.2), Value(3.0), Value(0.7), ({ const Value t161615[] = {listed({Value(54.0), Value(54.0), Value(56.0)})}; call(f3_70216, undefined, t161615, uint32_t(1)); })}; invoke(t161613, NM(204), SITE(106226), t161614, uint32_t(5)); }); });
(void)({ const Value t161616 = P14_70230; ({ const Value t161617[] = {Value(4.0), Value(0.2), Value(3.0), Value(0.7), ({ const Value t161618[] = {listed({Value(54.0), Value(54.0), Value(56.0)})}; call(f3_70216, undefined, t161618, uint32_t(1)); })}; invoke(t161616, NM(204), SITE(106227), t161617, uint32_t(5)); }); });
if ((e_70228 == 0.0)) {
(void)({ const Value t161619[] = {K_70207, ({ const Value t161620 = P14_70230; ({ const Value t161621[] = {Value((num(get(t_70221, NM(85), SITE(106228))) * 9.6))}; invoke(t161620, NM(76), SITE(106229), t161621, uint32_t(1)); }); }), ({ const Value t161622 = P14_70230; ({ const Value t161623[] = {Value(1.6)}; invoke(t161622, NM(198), SITE(106230), t161623, uint32_t(1)); }); }), Value((3.0 * m3_70214)), listed({Value(255.0), Value(244.0), Value(214.0)}), Value((0.25 + (0.5 * num(({ const Value t161624[] = {K_70207}; call(G.eve3_2639, undefined, t161624, uint32_t(1)); })))))}; call(G.glow2_1917, undefined, t161619, uint32_t(6)); });
}
(void)({ const Value t161625 = c2_70210; invoke(t161625, NM(61), SITE(106231), nullptr, uint32_t(0)); });
}
} }
}
for (Walk t161626(listed({Value((-1.0)), Value(1.0)})); t161626.next();) { Value e_70233 = t161626.now();
{
Value X_70234 = ({ Value t161627 = get(i_70208, NM(81), SITE(106232)); add(t161627, Value((num(e_70233) * A3_70213))); }); Value x_70235 = f11549(X_70234, K_70207, z_70212);
if ((less(x_70235, Value((num(get(get(K_70207, NM(204), SITE(106233)), NM(0), SITE(106234))) - (60.0 * m3_70214))), 0) || less(x_70235, add(get(K_70207, NM(264), SITE(106235)), Value((60.0 * m3_70214))), 1))) {
continue;
}
Value P14_70236 = ({ const Value t161628[] = {K_70207, x_70235, add(f11548(X_70234, K_70207, z_70212), Value((2.0 * m3_70214))), Value(m3_70214), get(T4_70209, NM(195), SITE(106236))}; call(G.pen5_2630, undefined, t161628, uint32_t(5)); });
{ double k_70237 = 0.0;
for (; (k_70237 < 14.0); (k_70237 = (k_70237 + 1.0))) {
(void)({ const Value t161630[] = {K_70207, P14_70236, Value(((-26.0) + (k_70237 * 4.0))), Value((9.0 + (8.0 * num(({ const Value t161631 = T4_70209; ({ const Value t161632[] = {Value((70.0 + k_70237))}; invoke(t161631, NM(97), SITE(106237), t161632, uint32_t(1)); }); }))))), ({ Value t161633 = listed({TX(2187), TX(7775), TX(7776)}); element(t161633, Jmod(k_70237, 3.0)); }), ({ const Value t161634[] = {({ Value t161635 = get(i_70208, NM(72), SITE(106238)); add(t161635, Value(k_70237)); }), Value(6.0)}; call(G.mod2_2693, undefined, t161634, uint32_t(2)); })}; call(G.grow2_2680, undefined, t161630, uint32_t(6)); });
} }
}
}
return undefined;
}
// goldhall 92040
Value w11597(const Call& c) { Globals& G = *now_; (void)c;     Value K_70626 = c[0]; Value i_70627 = c[1]; Value T4_70628 = c[2]; 
Value P14_70629 = ({ const Value t162881[] = {K_70626, T4_70628}; call(G.at6_2743, undefined, t162881, uint32_t(2)); }); Value f3_70630 = ({ const Value t162882[] = {K_70626}; call(G.near6_1913, undefined, t162882, uint32_t(1)); }); Value gold_70631 = ({ const Value t162883[] = {listed({Value(222.0), Value(178.0), Value(66.0)})}; call(f3_70630, undefined, t162883, uint32_t(1)); }); Value dk_70632 = ({ const Value t162884[] = {listed({Value(146.0), Value(110.0), Value(50.0)})}; call(f3_70630, undefined, t162884, uint32_t(1)); }); Value top2_70633 = ({ const Value t162885[] = {listed({Value(98.0), Value(78.0), Value(64.0)})}; call(f3_70630, undefined, t162885, uint32_t(1)); }); double w_70634 = 14.0;
(void)({ const Value t162886 = P14_70629; ({ const Value t162887[] = {({ const Value t162888 = global(NM(126), SITE(106870)); ({ const Value t162889[] = {made(SHAPE(9), {Value(28.0)}), Value(function(w11598, "", 2, {}, 2))}; invoke(t162888, NM(127), SITE(106871), t162889, uint32_t(2)); }); }), ({ const Value t162890 = K_70626; ({ const Value t162891[] = {({ const Value t162892 = K_70626; ({ const Value t162893[] = {get(get(K_70626, NM(190), SITE(106872)), NM(238), SITE(106873)), ({ const Value t162894 = get(K_70626, NM(190), SITE(106874)); ({ const Value t162895[] = {listed({Value(70.0), Value(104.0), Value(100.0)})}; invoke(t162894, NM(229), SITE(106875), t162895, uint32_t(1)); }); }), Value(0.42)}; invoke(t162892, NM(189), SITE(106876), t162893, uint32_t(3)); }); })}; invoke(t162890, NM(188), SITE(106877), t162891, uint32_t(1)); }); }), Value(false)}; invoke(t162886, NM(203), SITE(106878), t162887, uint32_t(3)); }); });
(void)({ const Value t162896[] = {K_70626, P14_70629, listed({listed({Value((-22.0)), Value(15.0), TX(2187)}), listed({Value((-16.0)), Value(13.0), TX(7775)}), listed({Value(14.0), Value(14.0), TX(2187)}), listed({Value(21.0), Value(11.0), TX(2150)}), listed({Value(26.0), Value(13.0), TX(2111)})}), get(i_70627, NM(72), SITE(106879))}; call(G.trees_2748, undefined, t162896, uint32_t(4)); });
(void)({ const Value t162897 = P14_70629; ({ const Value t162898[] = {Value((((-w_70634) / 2.0) - 0.7)), Value((-0.1)), Value((w_70634 + 1.4)), Value(0.5), ({ const Value t162899[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(f3_70630, undefined, t162899, uint32_t(1)); })}; invoke(t162897, NM(204), SITE(106880), t162898, uint32_t(5)); }); });
(void)({ const Value t162900 = P14_70629; ({ const Value t162901[] = {Value(((-w_70634) / 2.0)), Value(0.4), Value(w_70634), Value(3.4), ({ const Value t162902[] = {listed({Value(224.0), Value(216.0), Value(196.0)})}; call(f3_70630, undefined, t162902, uint32_t(1)); })}; invoke(t162900, NM(204), SITE(106881), t162901, uint32_t(5)); }); });
(void)({ const Value t162903 = P14_70629; ({ const Value t162904[] = {({ const Value t162905 = global(NM(126), SITE(106882)); ({ const Value t162906[] = {made(SHAPE(9), {Value(6.0)}), Value(function(w11599, "", 2, {Value(w_70634)}, 2))}; invoke(t162905, NM(127), SITE(106883), t162906, uint32_t(2)); }); }), ({ const Value t162907[] = {element(G.WOOD2_2732, 1.0)}; call(f3_70630, undefined, t162907, uint32_t(1)); }), Value(1.6)}; invoke(t162903, NM(205), SITE(106884), t162904, uint32_t(3)); }); });
(void)({ const Value t162908 = P14_70629; ({ const Value t162909[] = {Value((((-w_70634) / 2.0) - 1.2)), Value(3.8), Value((w_70634 + 2.4)), Value(0.3), gold_70631, Value(false)}; invoke(t162908, NM(204), SITE(106885), t162909, uint32_t(6)); }); });
(void)({ const Value t162910 = P14_70629; ({ const Value t162911[] = {Value(((-w_70634) / 2.0)), Value(4.1), Value(w_70634), Value(3.0), gold_70631}; invoke(t162910, NM(204), SITE(106886), t162911, uint32_t(5)); }); });
(void)({ const Value t162912 = P14_70629; ({ const Value t162913[] = {({ const Value t162914 = global(NM(126), SITE(106887)); ({ const Value t162915[] = {made(SHAPE(9), {Value(6.0)}), Value(function(w11600, "", 2, {Value(w_70634)}, 2))}; invoke(t162914, NM(127), SITE(106888), t162915, uint32_t(2)); }); }), dk_70632, Value(1.2)}; invoke(t162912, NM(205), SITE(106889), t162913, uint32_t(3)); }); });
(void)({ const Value t162916 = P14_70629; ({ const Value t162917[] = {listed({listed({listed({Value((((-w_70634) / 2.0) - 1.2)), Value(4.9)}), listed({Value(((w_70634 / 2.0) + 1.2)), Value(4.9)})})}), dk_70632, Value(1.0)}; invoke(t162916, NM(205), SITE(106890), t162917, uint32_t(3)); }); });
(void)({ const Value t162918[] = {K_70626, P14_70629, Value(0.0), Value(w_70634), Value(7.0), Value(1.7), top2_70633, made(SHAPE(526), {TX(145), Value(2.0), Value(0.6)})}; call(G.roof2_2648, undefined, t162918, uint32_t(8)); });
(void)({ const Value t162919 = P14_70629; ({ const Value t162920[] = {Value((-3.4)), Value(8.7), Value(6.8), Value(2.5), gold_70631}; invoke(t162919, NM(204), SITE(106891), t162920, uint32_t(5)); }); });
(void)({ const Value t162921 = P14_70629; ({ const Value t162922[] = {listed({listed({listed({Value((-4.2)), Value(9.3)}), listed({Value(4.2), Value(9.3)})}), listed({listed({Value((-1.0)), Value(8.7)}), listed({Value((-1.0)), Value(11.2)})}), listed({listed({Value(1.0), Value(8.7)}), listed({Value(1.0), Value(11.2)})})}), dk_70632, Value(1.0)}; invoke(t162921, NM(205), SITE(106892), t162922, uint32_t(3)); }); });
(void)({ const Value t162923[] = {K_70626, P14_70629, Value(0.0), Value(6.8), Value(11.1), Value(2.3), top2_70633, made(SHAPE(526), {TX(145), Value(1.7), Value(0.5)})}; call(G.roof2_2648, undefined, t162923, uint32_t(8)); });
(void)({ const Value t162924 = P14_70629; ({ const Value t162925[] = {listed({listed({Value((-0.5)), Value(13.3)}), listed({Value((-0.1)), Value(14.6)}), listed({Value(0.6), Value(14.8)}), listed({Value(0.4), Value(13.3)})}), gold_70631}; invoke(t162924, NM(203), SITE(106893), t162925, uint32_t(2)); }); });
(void)({ const Value t162926[] = {K_70626, ({ const Value t162927[] = {K_70626, ({ const Value t162928 = P14_70629; ({ const Value t162929[] = {Value(0.0)}; invoke(t162928, NM(76), SITE(106894), t162929, uint32_t(1)); }); }), ({ const Value t162930 = P14_70629; ({ const Value t162931[] = {Value((-0.4))}; invoke(t162930, NM(198), SITE(106895), t162931, uint32_t(1)); }); }), get(P14_70629, NM(191), SITE(106896)), get(T4_70628, NM(195), SITE(106897))}; call(G.pen5_2630, undefined, t162927, uint32_t(5)); }), listed({listed({Value(0.0), Value(14.0), Value(5.0)})}), listed({Value(222.0), Value(178.0), Value(66.0)}), Value(0.3)}; call(G.reflect_2765, undefined, t162926, uint32_t(5)); });
if (less(({ const Value t162932[] = {K_70626}; call(G.eve3_2639, undefined, t162932, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t162933[] = {K_70626, P14_70629, Value((-8.0)), Value(0.0), Value(16.0), Value(14.0), listed({Value(255.0), Value(206.0), Value(110.0)}), Value(0.6)}; call(G.halo4_2644, undefined, t162933, uint32_t(8)); });
}
return undefined;
}
// g 92177
double f11614(double x_70739) { 
return (((66.0 * std::exp((-Jpow(((x_70739 + 4.0) / 44.0), 2.0)))) + (26.0 * std::exp((-Jpow(((x_70739 - 50.0) / 26.0), 2.0))))) - 4.0);
}
// vendrow 92966
Value w11692(const Call& c) { Globals& G = *now_; (void)c;     Value K_71237 = c[0]; Value q2_71238 = c[1]; Value T4_71239 = c[2]; 
Value P14_71240 = ({ const Value t164537[] = {K_71237, T4_71239}; call(G.at7_2782, undefined, t164537, uint32_t(2)); }); double n3_71241 = (3.0 + double(i32((num(({ const Value t164538 = T4_71239; ({ const Value t164539[] = {Value(1.0)}; invoke(t164538, NM(97), SITE(107775), t164539, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t164540 = T4_71239; ({ const Value t164541[] = {get(T4_71239, NM(0), SITE(107776)), get(T4_71239, NM(33), SITE(107777)), Value((n3_71241 * 0.55))}; invoke(t164540, NM(281), SITE(107778), t164541, uint32_t(3)); }); });
{ double e_71242 = 0.0;
for (; (e_71242 < n3_71241); (e_71242 = (e_71242 + 1.0))) {
(void)({ double t164544 = ((e_71242 - (n3_71241 / 2.0)) * 1.08); f3298(K_71237, P14_71240, Value(t164544), ({ Value t164543 = get(q2_71238, NM(78), SITE(107779)); add(t164543, Value((e_71242 * 2.0))); }), MISSING); });
} }
if (less(({ const Value t164545 = T4_71239; ({ const Value t164546[] = {Value(2.0)}; invoke(t164545, NM(97), SITE(107780), t164546, uint32_t(1)); }); }), Value(0.35), 0)) {
(void)({ const Value t164547 = K_71237; ({ const Value t164548[] = {get(q2_71238, NM(81), SITE(107781)), Value((num(get(q2_71238, NM(74), SITE(107782))) - 0.3)), ({ Obj* t164549 = object(3); copyInto(t164549, ({ const Value t164550 = K_71237; ({ const Value t164551[] = {get(q2_71238, NM(78), SITE(107783))}; invoke(t164550, NM(323), SITE(107784), t164551, uint32_t(1)); }); })); t164549->put(NM(84), TX(638)); t164549->put(NM(85), Value(1.0)); Value{t164549}; })}; invoke(t164547, NM(96), SITE(107785), t164548, uint32_t(3)); }); });
}
return undefined;
}
// function 93994
Value w11803(const Call& c) { (void)c;     Value i_71839 = c[0]; 
return get(i_71839, NM(81), SITE(108680));
}
// rise 95669
double f11916(double e_72300) { 
return std::sqrt(Jmax(0.0, (1.0 - Jpow((e_72300 / 74.0), 2.0))));
}
// clear 95690
Value w11918(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value lines2_72320 = c[0]; Value X_72321 = c[1]; Value z_72322 = c[2]; 
double k_72323 = 1.0;
for (Walk t166986(lines2_72320); t166986.next();) { Value l_72324 = t166986.now();
if (({ double t166987 = std::fabs((num(X_72321) - num(get(l_72324, NM(81), SITE(109290))))); (t166987 < (num(get(l_72324, NM(314), SITE(109291))) - 20.0)); })) {
(void)(k_72323 = ({ double t166989 = k_72323; Jmin(t166989, num(({ const Value t166988[] = {Value(std::fabs((num(z_72322) - num(get(l_72324, NM(74), SITE(109292)))))), add(get(l_72324, NM(263), SITE(109293)), Value(5.0)), add(get(l_72324, NM(263), SITE(109294)), Value(7.0))}; call(G.ease_28, undefined, t166988, uint32_t(3)); }))); }));
}
}
return Value(k_72323);
}
// flower 96342
Value w11972(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pick7_72605 = c[0]; 
return ({ const Value t167339 = self; ({ const Value t167340[] = {TX(7952), pick7_72605, Value(function(w11973, "", 2, {}, 2)), Value(1.4)}; invoke(t167339, NM(1564), SITE(109543), t167340, uint32_t(4)); }); });
}
// roof 96634
Value w12018(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_72835 = c[0]; Value f3_72836 = c[1]; Value lat2_72837 = c[2]; 
Value w_72838 = get(self, NM(32), SITE(109881)); Value s2_72839 = get(f3_72836, NM(81), SITE(109882)); double d_72840 = ({ double t167758 = (num(s2_72839) - num(get(h4_72835, NM(100), SITE(109883)))); Jmin(t167758, (num(get(h4_72835, NM(169), SITE(109884))) - num(s2_72839))); }); Value L2_72841 = Value(function(w12019, "L2", 1, {w_72838, h4_72835, s2_72839, f3_72836, self}, 2)); double a2_72842 = std::fabs(num(lat2_72837));
Value R3_72843 = ((a2_72842 > 60.0) ? ({ const Value t167759[] = {lat2_72837}; call(L2_72841, undefined, t167759, uint32_t(1)); }) : ({ const Value t167760[] = {({ const Value t167762 = ({ const Value t167761[] = {w_72838, h4_72835, Value((-1.0))}; call(G.place32_2456, undefined, t167761, uint32_t(3)); }); ({ const Value t167763[] = {s2_72839, Value(30.0)}; invoke(t167762, NM(209), SITE(109885), t167763, uint32_t(2)); }); }), ({ const Value t167764[] = {lat2_72837}; call(L2_72841, undefined, t167764, uint32_t(1)); }), ({ const Value t167765[] = {Value(a2_72842), Value(4.0), Value(60.0)}; call(G.ease_28, undefined, t167765, uint32_t(3)); })}; call(G.mix_26, undefined, t167760, uint32_t(3)); }));
(void)(R3_72843 = Value(({ Value t167769 = R3_72843; Jmax(Jmax(num(t167769), ({ double t167768 = (11.5 * (1.0 - num(({ const Value t167766[] = {Value(a2_72842), Value(24.0), Value(80.0)}; call(G.ease_28, undefined, t167766, uint32_t(3)); })))); (t167768 + ((a2_72842 < 80.0) ? (1.6 * num(({ const Value t167767[] = {get(h4_72835, NM(72), SITE(109886)), Value(71.0), Value(((num(lat2_72837) / 9.0) + d_72840))}; call(G.noise_30, undefined, t167767, uint32_t(3)); }))) : 0.0)); })), (-1.2)); })));
return R3_72843;
}
// leave 96649
Value w12021(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out7_72850 = c[0]; 
for (Walk t167785(({ const Value t167786 = get(out7_72850, NM(2291), SITE(109901)); truthy(t167786) ? t167786 : Value(array()); })); t167785.next();) { Value A3_72851 = t167785.now();
if (!truthy(({ const Value t167787 = A3_72851; const Value t167789 = get(t167787, NM(2902), SITE(109902)); const double t167790 = (num(t167789) - 1.0); set(t167787, NM(2902), Value(t167790), SITE(109903)); t167790; }))) {
{
(void)({ const Value t167791 = A3_72851; invoke(t167791, NM(881), SITE(109904), nullptr, uint32_t(0)); });
(void)({ const Value t167792 = get(self, NM(2291), SITE(109905)); ({ const Value t167793[] = {get(A3_72851, NM(1), SITE(109906))}; invoke(t167792, NM(471), SITE(109907), t167793, uint32_t(1)); }); });
}
}
}
(void)({ const Value t167794 = null; set(out7_72850, NM(2291), t167794, SITE(109908)); t167794; });
return undefined;
}
// q2 96726
Value w12038(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value col_72946 = c.fn->held_()[0];  Value p_72952 = c[0]; Value k_72953 = c[1]; 
return ({ const Value t167909 = get(self, NM(59), SITE(110007)); ({ const Value t167910[] = {element(p_72952, 0.0), element(p_72952, 1.0), element(p_72952, 2.0), Value(0.0), Value(0.0), Value((num(element(col_72946, 0.0)) / 255.0)), Value((num(element(col_72946, 1.0)) / 255.0)), Value((num(element(col_72946, 2.0)) / 255.0)), k_72953}; invoke(t167909, NM(5), SITE(110008), t167910, uint32_t(9)); }); });
}
// function 96755
Value w12063(const Call& c) { (void)c;     Value f3_72997 = c[0]; 
return add(get(f3_72997, NM(1630), SITE(110049)), Value(1.36));
}
// o 96849
Value w12084(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value side7_73131 = c.fn->held_()[0]; const Value z_73132 = c.fn->held_()[1];  Value q2_73152 = c[0]; 
return ({ const Value t168278 = self; ({ const Value t168279[] = {side7_73131, q2_73152, z_73132}; invoke(t168278, NM(367), SITE(110136), t168279, uint32_t(3)); }); });
}
// function 97132
Value w12159(const Call& c) { (void)c;   const Value o_73544 = c.fn->held_()[0]; const double e_73548 = num(c.fn->held_()[1]);  Value f3_73556 = c[0]; 
return add(({ const Value t168793[] = {f3_73556}; call(o_73544, undefined, t168793, uint32_t(1)); }), Value(e_73548));
}
// left 97280
bool f12216(Value t0_73812, Value budget_73811) { 
return less(Value((num(({ const Value t169083 = global(NM(997), SITE(110661)); invoke(t169083, NM(907), SITE(110662), nullptr, uint32_t(0)); })) - num(t0_73812))), budget_73811, 0);
}
// free 97296
Value w12218(const Call& c) { (void)c;      
return undefined;
}
// w 97630
double f12264(Value m3_74054, double u0_74049, double u1_74050) { 
return (u0_74049 + (((u1_74050 - u0_74049) * num(add(m3_74054, Value(1.0)))) / 2.0));
}
// puff 99408
Value w12355(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_74327 = c[0]; Value x_74328 = c[1]; Value y_74329 = c[2]; Value vx_74330 = c[3]; Value vy_74331 = c[4]; Value life_74332 = c[5]; Value t169929 = c[6]; if (t169929.undef()) t169929 = Value(1.0); Value size2_74333 = t169929; 
Value s2_74334 = get(self, NM(616), SITE(111431)); double i_74335 = (num(get(self, NM(2924), SITE(111432))) * 9.0);
(void)({ const double t169931 = ({ Value t169930 = add(get(self, NM(2924), SITE(111433)), Value(1.0)); Jmod(num(t169930), G.NS2_3055); }); set(self, NM(2924), Value(t169931), SITE(111434)); t169931; });
(void)({ const Value t169932 = x_74328; put(s2_74334, Value(i_74335), t169932); t169932; });
(void)({ const Value t169933 = y_74329; put(s2_74334, Value((i_74335 + 1.0)), t169933); t169933; });
(void)({ const Value t169934 = vx_74330; put(s2_74334, Value((i_74335 + 2.0)), t169934); t169934; });
(void)({ const Value t169935 = vy_74331; put(s2_74334, Value((i_74335 + 3.0)), t169935); t169935; });
(void)({ const Value t169936 = life_74332; put(s2_74334, Value((i_74335 + 4.0)), t169936); t169936; });
(void)({ const double t169937 = 0.0; put(s2_74334, Value((i_74335 + 5.0)), Value(t169937)); t169937; });
(void)({ const Value t169938 = type_74327; put(s2_74334, Value((i_74335 + 6.0)), t169938); t169938; });
(void)({ const Value t169939 = size2_74333; put(s2_74334, Value((i_74335 + 7.0)), t169939); t169939; });
(void)({ const double t169941 = ({ Value t169940 = call(G.rnd2_3051, undefined, nullptr, uint32_t(0)); (num(t169940) * G.TAU53_3046); }); put(s2_74334, Value((i_74335 + 8.0)), Value(t169941)); t169941; });
return undefined;
}
// at11 100241
Value f12415(Value p_74647, Value o_74648, Value h4_74649, Value oy_74607) { Globals& G = *now_; 
(void)(o_74648 = ({ const Value t170846[] = {p_74647, o_74648}; call(G.bow2_2864, undefined, t170846, uint32_t(2)); }));
return listed({({ Value t170848 = get(p_74647, NM(0), SITE(112092)); add(t170848, Value(({ Value t170847 = get(p_74647, NM(99), SITE(112093)); (num(t170847) * num(o_74648)); }))); }), Value((num(h4_74649) - num(oy_74607))), ({ Value t170850 = get(p_74647, NM(74), SITE(112094)); add(t170850, Value(({ Value t170849 = get(p_74647, NM(86), SITE(112095)); (num(t170849) * num(o_74648)); }))); })});
}
Value w12415(const Call& c) { (void)c; const Value oy_74607 = c.fn->held_()[0]; return Value(f12415(c[0], c[1], c[2], oy_74607)); }
// band5 101123
Value f12566(Value y02_75571, Value y12_75572, Value c3_75573, Value i_75521, Value L2_75533, Value o2_75562, Value o_75561, Value kw_75529, Value p_75560, Value out7_75522) { 
return (less(get(i_75521, NM(77), SITE(113807)), Value(0.0), 0) ? ({ const Value t172510 = L2_75533; ({ const Value t172511[] = {f12564(o2_75562, y02_75571, p_75560, out7_75522), f12564(o_75561, y02_75571, p_75560, out7_75522), f12564(o_75561, y12_75572, p_75560, out7_75522), f12564(o2_75562, y12_75572, p_75560, out7_75522), c3_75573, kw_75529}; invoke(t172510, NM(1588), SITE(113805), t172511, uint32_t(6)); }); }) : ({ const Value t172512 = L2_75533; ({ const Value t172513[] = {f12564(o_75561, y02_75571, p_75560, out7_75522), f12564(o2_75562, y02_75571, p_75560, out7_75522), f12564(o2_75562, y12_75572, p_75560, out7_75522), f12564(o_75561, y12_75572, p_75560, out7_75522), c3_75573, kw_75529}; invoke(t172512, NM(1588), SITE(113806), t172513, uint32_t(6)); }); }));
}
// inside7 102750
Value w12667(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76010 = c[0]; Value d_76011 = c[1]; Value draw4_76012 = c[2]; 
Value p_76013 = ({ const Value t173551 = G.clips_3168; ({ const Value t173552[] = {d_76011}; invoke(t173551, NM(147), SITE(114686), t173552, uint32_t(1)); }); });
if (!truthy(p_76013)) {
(void)({ const Value t173553 = G.clips_3168; ({ const Value t173554[] = {d_76011, (p_76013 = ({ const Value t173555[] = {d_76011}; construct(global(NM(342), SITE(114687)), t173555, uint32_t(1)); }))}; invoke(t173553, NM(150), SITE(114688), t173554, uint32_t(2)); }); });
}
(void)({ const Value t173556 = get(P14_76010, NM(99), SITE(114689)); invoke(t173556, NM(54), SITE(114690), nullptr, uint32_t(0)); });
(void)({ const Value t173557 = get(P14_76010, NM(99), SITE(114691)); ({ const Value t173558[] = {p_76013}; invoke(t173557, NM(254), SITE(114692), t173558, uint32_t(1)); }); });
(void)call(draw4_76012, undefined, nullptr, uint32_t(0));
(void)({ const Value t173559 = get(P14_76010, NM(99), SITE(114693)); invoke(t173559, NM(61), SITE(114694), nullptr, uint32_t(0)); });
return undefined;
}
// back 105028
Value w12838(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76414 = c[0]; 
Value e_76415 = ({ const Value t175813[] = {Value(0.0), Value(240.0), Value(98.0), Value(94.0)}; call(G.ov_3163, undefined, t175813, uint32_t(4)); });
(void)({ const Value t175814 = P14_76414; ({ const Value t175815[] = {e_76415, Value(0.9), TX(2299), Value(0.6)}; invoke(t175814, NM(156), SITE(115321), t175815, uint32_t(4)); }); });
(void)({ const Value t175816 = P14_76414; ({ const Value t175817[] = {e_76415, Value(146.0), Value(334.0), listed({listed({Value(0.0), TX(1408), Value(0.28)}), listed({Value(0.4), TX(1408), Value(0.0)}), listed({Value(0.75), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t175816, NM(192), SITE(115322), t175817, uint32_t(4)); }); });
(void)({ const Value t175818 = P14_76414; ({ const Value t175819[] = {({ const Value t175820[] = {Value((-116.0)), Value(224.0), Value(116.0), Value(240.0)}; call(G.bx_3162, undefined, t175820, uint32_t(4)); }), Value((-116.0)), Value(116.0), listed({listed({Value(0.0), TX(1551), Value(0.0)}), listed({Value(0.4), TX(1551), Value(0.14)}), listed({Value(1.0), TX(1551), Value(0.0)})})}; invoke(t175818, NM(1708), SITE(115323), t175819, uint32_t(4)); }); });
(void)({ const Value t175821[] = {P14_76414, Value(44.0), Value(70.0), Value(112.0), Value(356.0), Value(9.0)}; call(G.rungs_3206, undefined, t175821, uint32_t(6)); });
(void)({ const Value t175822 = P14_76414; ({ const Value t175823[] = {({ const Value t175824[] = {Value((-50.0)), Value(214.0), Value((-10.0)), Value(244.0), Value(1.0)}; call(G.bx_3162, undefined, t175824, uint32_t(5)); }), listed({Value(206.0), Value(112.0), Value(34.0)})}; invoke(t175822, NM(154), SITE(115324), t175823, uint32_t(2)); }); });
(void)({ const Value t175825 = P14_76414; ({ const Value t175826[] = {({ const Value t175827[] = {Value((-50.0)), Value(214.0), Value((-10.0)), Value(244.0), Value(1.0)}; call(G.bx_3162, undefined, t175827, uint32_t(5)); }), Value(1.6), TX(1408), Value(0.9)}; invoke(t175825, NM(156), SITE(115325), t175826, uint32_t(4)); }); });
(void)({ const Value t175828 = P14_76414; ({ const Value t175829[] = {TX(8155), Value(1.6), TX(1408), Value(0.9)}; invoke(t175828, NM(156), SITE(115326), t175829, uint32_t(4)); }); });
(void)({ const Value t175830 = P14_76414; ({ const Value t175831[] = {({ const Value t175832[] = {listed({Value((-86.0)), Value(214.0), Value(1.0)}), listed({Value((-72.0)), Value(228.0), Value(1.0)}), listed({Value((-86.0)), Value(242.0), Value(1.0)}), listed({Value((-100.0)), Value(228.0), Value(1.0)})}; call(G.pp_3161, undefined, t175832, uint32_t(4)); }), listed({Value(190.0), Value(50.0), Value(38.0)})}; invoke(t175830, NM(154), SITE(115327), t175831, uint32_t(2)); }); });
(void)({ const Value t175833 = P14_76414; ({ const Value t175834[] = {({ const Value t175835[] = {listed({Value((-86.0)), Value(214.0), Value(1.0)}), listed({Value((-72.0)), Value(228.0), Value(1.0)}), listed({Value((-86.0)), Value(242.0), Value(1.0)}), listed({Value((-100.0)), Value(228.0), Value(1.0)})}; call(G.pp_3161, undefined, t175835, uint32_t(4)); }), Value(0.8), TX(1551), Value(0.7)}; invoke(t175833, NM(156), SITE(115328), t175834, uint32_t(4)); }); });
(void)({ const Value t175836 = P14_76414; ({ const Value t175837[] = {({ const Value t175838[] = {Value(100.0), Value(128.0), Value(8.0)}; call(G.ov_3163, undefined, t175838, uint32_t(3)); }), TX(2318)}; invoke(t175836, NM(169), SITE(115329), t175837, uint32_t(2)); }); });
(void)({ const Value t175839 = P14_76414; ({ const Value t175840[] = {({ const Value t175841[] = {Value(100.0), Value(128.0), Value(6.0)}; call(G.ov_3163, undefined, t175841, uint32_t(3)); }), TX(1408)}; invoke(t175839, NM(169), SITE(115330), t175840, uint32_t(2)); }); });
(void)({ const Value t175842 = P14_76414; ({ const Value t175843[] = {({ const Value t175844[] = {Value((-46.0)), Value(124.0), Value(26.0), Value(158.0), Value(3.0)}; call(G.bx_3162, undefined, t175844, uint32_t(5)); }), TX(2317)}; invoke(t175842, NM(154), SITE(115331), t175843, uint32_t(2)); }); });
(void)({ const Value t175845 = P14_76414; ({ const Value t175846[] = {({ const Value t175847[] = {Value((-46.0)), Value(124.0), Value(26.0), Value(158.0), Value(3.0)}; call(G.bx_3162, undefined, t175847, uint32_t(5)); }), Value(124.0), Value(158.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.15)})})}; invoke(t175845, NM(192), SITE(115332), t175846, uint32_t(4)); }); });
(void)({ const Value t175848 = P14_76414; ({ const Value t175849[] = {TX(8156), Value(0.7), TX(1408), Value(0.7)}; invoke(t175848, NM(156), SITE(115333), t175849, uint32_t(4)); }); });
(void)({ const Value t175850 = P14_76414; ({ const Value t175851[] = {({ const Value t175852[] = {Value((-28.0)), Value(141.0), Value(6.0)}; call(G.ov_3163, undefined, t175852, uint32_t(3)); }), TX(2318)}; invoke(t175850, NM(154), SITE(115334), t175851, uint32_t(2)); }); });
(void)({ const Value t175853 = P14_76414; ({ const Value t175854[] = {({ const Value t175855[] = {Value(8.0), Value(141.0), Value(6.0)}; call(G.ov_3163, undefined, t175855, uint32_t(3)); }), TX(2318)}; invoke(t175853, NM(154), SITE(115335), t175854, uint32_t(2)); }); });
(void)f4060(P14_76414, 118.0, undefined);
return undefined;
}
// front 106453
Value w12946(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76707 = c[0]; 
(void)({ const Value t177320[] = {P14_76707, listed({Value(20.0), Value(132.0)}), listed({Value(32.0), Value(112.0)}), listed({Value(33.0), Value(102.0)}), G.LEA_3264}; call(G.arm_3267, undefined, t177320, uint32_t(5)); });
(void)({ const Value t177321[] = {P14_76707, listed({Value(12.0), Value(82.0)}), listed({Value(24.0), Value(66.0)}), listed({Value(21.0), Value(36.0)}), G.LEA_3264}; call(G.leg_3266, undefined, t177321, uint32_t(5)); });
(void)({ const Value t177322[] = {P14_76707, Value(80.0), Value(138.0), Value(16.0), Value(23.0), G.LEA_3264}; call(G.trunk2_3268, undefined, t177322, uint32_t(6)); });
(void)({ const Value t177323 = P14_76707; ({ const Value t177324[] = {TX(8246), Value(0.8), TX(1408), Value(0.7)}; invoke(t177323, NM(156), SITE(115808), t177324, uint32_t(4)); }); });
(void)({ const Value t177325 = P14_76707; ({ const Value t177326[] = {({ const Value t177327[] = {Value(17.0), Value(54.0), Value(8.0), Value(10.0)}; call(G.ov_3163, undefined, t177327, uint32_t(4)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t177325, NM(169), SITE(115809), t177326, uint32_t(2)); }); });
(void)({ const Value t177328 = P14_76707; ({ const Value t177329[] = {({ const Value t177330[] = {Value(17.0), Value(54.0), Value(5.0), Value(6.6)}; call(G.ov_3163, undefined, t177330, uint32_t(4)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t177328, NM(169), SITE(115810), t177329, uint32_t(2)); }); });
(void)({ const Value t177331[] = {P14_76707, Value(31.0), Value(13.0)}; call(G.tyre_3263, undefined, t177331, uint32_t(3)); });
(void)({ const Value t177332 = P14_76707; ({ const Value t177333[] = {TX(8247), Value(4.6), TX(2317), Value(1.0)}; invoke(t177332, NM(1709), SITE(115811), t177333, uint32_t(4)); }); });
(void)({ const Value t177334 = P14_76707; ({ const Value t177335[] = {TX(8248), Value(1.2), TX(1408), Value(0.4)}; invoke(t177334, NM(1709), SITE(115812), t177335, uint32_t(4)); }); });
(void)({ const Value t177336 = P14_76707; ({ const Value t177337[] = {({ const Value t177338[] = {Value(6.8), Value(19.0), Value(8.0), Value(43.0), Value(0.5)}; call(G.bx_3162, undefined, t177338, uint32_t(5)); }), TX(2336)}; invoke(t177336, NM(169), SITE(115813), t177337, uint32_t(2)); }); });
(void)({ const Value t177339 = P14_76707; ({ const Value t177340[] = {({ const Value t177341[] = {Value(11.0), Value(20.0), Value(14.0), Value(27.0), Value(1.0)}; call(G.bx_3162, undefined, t177341, uint32_t(5)); }), TX(2304)}; invoke(t177339, NM(169), SITE(115814), t177340, uint32_t(2)); }); });
(void)({ const Value t177342 = P14_76707; ({ const Value t177343[] = {TX(8249), TX(1430)}; invoke(t177342, NM(154), SITE(115815), t177343, uint32_t(2)); }); });
(void)({ const Value t177344[] = {P14_76707, Value(101.0), Value(35.0), Value(117.0)}; call(G.bars2_3272, undefined, t177344, uint32_t(4)); });
Value f3_76708 = ({ const Value t177345[] = {listed({Value((-12.0)), Value(78.0), Value(5.0)}), listed({Value(12.0), Value(78.0), Value(5.0)}), listed({Value(20.0), Value(98.0), Value(8.0)}), listed({Value(13.0), Value(116.0), Value(7.0)}), listed({Value((-13.0)), Value(116.0), Value(7.0)}), listed({Value((-20.0)), Value(98.0), Value(8.0)})}; call(G.pp_3161, undefined, t177345, uint32_t(6)); });
(void)({ const Value t177346 = P14_76707; ({ const Value t177347[] = {f3_76708, TX(1430)}; invoke(t177346, NM(154), SITE(115816), t177347, uint32_t(2)); }); });
(void)({ const Value t177348 = P14_76707; ({ const Value t177349[] = {f3_76708, Value(78.0), Value(116.0), listed({listed({Value(0.0), G.SH_3170, Value(0.4)}), listed({Value(0.5), G.SH_3170, Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t177348, NM(192), SITE(115817), t177349, uint32_t(4)); }); });
(void)({ const Value t177350 = P14_76707; ({ const Value t177351[] = {f3_76708, Value(0.6), TX(2299), Value(0.7)}; invoke(t177350, NM(156), SITE(115818), t177351, uint32_t(4)); }); });
Value s2_76709 = ({ const Value t177352[] = {listed({Value((-11.0)), Value(107.0), Value(3.0)}), listed({Value(11.0), Value(107.0), Value(3.0)}), listed({Value(10.0), Value(122.0), Value(6.0)}), listed({Value((-10.0)), Value(122.0), Value(6.0)})}; call(G.pp_3161, undefined, t177352, uint32_t(4)); });
(void)({ const Value t177353 = P14_76707; ({ const Value t177354[] = {s2_76709, G.SKY3_3172, Value(0.75)}; invoke(t177353, NM(154), SITE(115819), t177354, uint32_t(3)); }); });
(void)({ const Value t177355 = P14_76707; ({ const Value t177356[] = {s2_76709, Value(0.7), TX(2304), Value(0.9)}; invoke(t177355, NM(156), SITE(115820), t177356, uint32_t(4)); }); });
(void)({ const Value t177357 = P14_76707; ({ const Value t177358[] = {({ const Value t177359[] = {Value(0.0), Value(94.0), Value(10.6), Value(9.2)}; call(G.ov_3163, undefined, t177359, uint32_t(4)); }), TX(1408)}; invoke(t177357, NM(154), SITE(115821), t177358, uint32_t(2)); }); });
(void)({ const Value t177360 = P14_76707; ({ const Value t177361[] = {TX(166), ({ const Value t177362[] = {Value(4.6), Value(94.0), Value(4.6), Value(7.4)}; call(G.ov_3163, undefined, t177362, uint32_t(4)); }), listed({Value(178.0), Value(190.0), Value(196.0)})}; invoke(t177360, NM(217), SITE(115822), t177361, uint32_t(3)); }); });
(void)({ const Value t177363 = P14_76707; ({ const Value t177364[] = {TX(1711), ({ const Value t177365[] = {Value(25.0), Value(90.0), Value(4.4), Value(2.8)}; call(G.ov_3163, undefined, t177365, uint32_t(4)); })}; invoke(t177363, NM(217), SITE(115823), t177364, uint32_t(2)); }); });
(void)({ const Value t177366 = P14_76707; ({ const Value t177367[] = {TX(8250), Value(1.4), TX(2304), Value(1.0)}; invoke(t177366, NM(1709), SITE(115824), t177367, uint32_t(4)); }); });
(void)({ const Value t177368[] = {P14_76707, Value(150.0), TX(1430), Value(1.0)}; call(G.lid2_3269, undefined, t177368, uint32_t(4)); });
return undefined;
}
// lid 107343
Value w13003(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76860 = c[0]; 
(void)f4089(P14_76860);
(void)({ const Value t178423 = P14_76860; ({ const Value t178424[] = {({ const Value t178425[] = {Value((-132.0)), Value(126.0), Value(132.0), Value(148.0)}; call(G.bx_3162, undefined, t178425, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t178423, NM(154), SITE(116174), t178424, uint32_t(3)); }); });
return undefined;
}
// back 107351
Value w13005(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76862 = c[0]; 
(void)({ const Value t178429[] = {P14_76862, Value((-128.0)), Value(66.0), Value(128.0), Value(122.0)}; call(G.dust_3284, undefined, t178429, uint32_t(5)); });
(void)({ const Value t178430 = P14_76862; ({ const Value t178431[] = {TX(8322), Value(1.6), TX(1400), Value(0.9)}; invoke(t178430, NM(156), SITE(116176), t178431, uint32_t(4)); }); });
(void)({ const Value t178432[] = {P14_76862, ({ const Value t178433[] = {Value(232.0), Value(88.0), Value(306.0), Value(86.0), Value(14.0), Value(0.0), Value(1.4)}; call(G.pan_3164, undefined, t178433, uint32_t(7)); }), Value(232.0), Value(307.0), Value(3.0)}; call(G.one5_3205, undefined, t178432, uint32_t(5)); });
(void)({ const Value t178434[] = {P14_76862, ({ const Value t178435[] = {Value(232.0), Value(88.0), Value(306.0), Value(86.0), Value(14.0)}; call(G.pan_3164, undefined, t178435, uint32_t(5)); }), Value(function(w13006, "", 0, {P14_76862}, 2))}; call(G.inside7_3169, undefined, t178434, uint32_t(3)); });
(void)({ const Value t178436 = P14_76862; ({ const Value t178437[] = {({ const Value t178438[] = {Value((-84.0)), Value(156.0), Value(84.0), Value(218.0), Value(6.0)}; call(G.bx_3162, undefined, t178438, uint32_t(5)); }), Value(0.8), TX(2299), Value(0.7)}; invoke(t178436, NM(156), SITE(116177), t178437, uint32_t(4)); }); });
(void)({ const Value t178439[] = {P14_76862, Value((-70.0)), Value(70.0), Value(166.0), Value(208.0), Value(6.0)}; call(G.vents_3225, undefined, t178439, uint32_t(6)); });
(void)({ const Value t178440[] = {P14_76862, TX(23), ({ const Value t178441[] = {Value(108.0), Value(160.0), Value(120.0), Value(214.0), Value(4.0)}; call(G.bx_3162, undefined, t178441, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178440, uint32_t(3)); });
(void)({ const Value t178442[] = {P14_76862, TX(1711), ({ const Value t178443[] = {Value(108.0), Value(152.0), Value(120.0), Value(157.0), Value(2.0)}; call(G.bx_3162, undefined, t178443, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178442, uint32_t(3)); });
(void)({ const Value t178444 = P14_76862; ({ const Value t178445[] = {TX(1405), ({ const Value t178446[] = {Value((-26.0)), Value(316.0), Value(26.0), Value(320.0), Value(1.6)}; call(G.bx_3162, undefined, t178446, uint32_t(5)); })}; invoke(t178444, NM(217), SITE(116178), t178445, uint32_t(2)); }); });
(void)({ const Value t178447[] = {P14_76862, Value(66.0), Value(100.0), TX(2318), Value(125.0), Value(118.0)}; call(G.bump2_5881, undefined, t178447, uint32_t(6)); });
(void)({ const Value t178448 = P14_76862; ({ const Value t178449[] = {TX(2329), ({ const Value t178450[] = {Value(86.0), Value(80.0), Value(106.0), Value(88.0), Value(2.0)}; call(G.bx_3162, undefined, t178450, uint32_t(5)); })}; invoke(t178448, NM(217), SITE(116179), t178449, uint32_t(2)); }); });
(void)({ const Value t178451 = P14_76862; ({ const Value t178452[] = {({ const Value t178453[] = {Value(56.0), Value(40.0), Value(60.0), Value(62.0)}; call(G.bx_3162, undefined, t178453, uint32_t(4)); }), TX(2304)}; invoke(t178451, NM(169), SITE(116180), t178452, uint32_t(2)); }); });
return undefined;
}
// function 108423
Value w13076(const Call& c) { (void)c;   const Value x_77088 = c.fn->held_()[0]; const Value z_77090 = c.fn->held_()[1]; const Value y_77089 = c.fn->held_()[2];  Value t_77095 = c[0]; 
Value h4_77096 = ({ const Value t180321 = t_77095; ({ const Value t180322[] = {TX(1380)}; invoke(t180321, NM(1028), SITE(116800), t180322, uint32_t(1)); }); }); const Value t180329 = listOf(({ const Value t180327 = ({ const Value t180325 = ({ const Value t180323 = t_77095; ({ const Value t180324[] = {TX(1380), TX(26)}; invoke(t180323, NM(1497), SITE(116801), t180324, uint32_t(2)); }); }); ({ const Value t180326[] = {TX(25)}; invoke(t180325, NM(45), SITE(116802), t180326, uint32_t(1)); }); }); ({ const Value t180328[] = {global(NM(1012), SITE(116803))}; invoke(t180327, NM(41), SITE(116804), t180328, uint32_t(1)); }); })); Value a2_77097 = element(t180329, 0.0); Value b_77098 = element(t180329, 1.0);
return glue({add(x_77088, Value((num(a2_77097) * num(z_77090)))), TX(25), add(y_77089, Value((num(b_77098) * num(z_77090)))), (truthy(h4_77096) ? TX(1380) : TX(26))});
}
// front 109448
Value w13106(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77358 = c[0]; 
(void)({ const Value t182343 = P14_77358; ({ const Value t182344[] = {({ const Value t182345[] = {Value(73.0), Value(122.0), Value(27.0), Value(16.0), Value(0.4)}; call(G.box4_3295, undefined, t182345, uint32_t(5)); }), TX(1400)}; invoke(t182343, NM(169), SITE(117514), t182344, uint32_t(2)); }); });
(void)({ const Value t182346 = P14_77358; ({ const Value t182347[] = {({ const Value t182348[] = {Value(73.0), Value(122.0), Value(27.0), Value(16.0), Value(0.4)}; call(G.box4_3295, undefined, t182348, uint32_t(5)); }), Value(114.0), Value(130.0), listed({listed({Value(0.0), TX(1621), Value(0.4)}), listed({Value(1.0), TX(1400), Value(0.0)})})}; invoke(t182346, NM(1710), SITE(117515), t182347, uint32_t(4)); }); });
(void)({ const Value t182349 = P14_77358; ({ const Value t182350[] = {({ const Value t182351[] = {TX(9073)}; call(G.s_3291, undefined, t182351, uint32_t(1)); })}; invoke(t182349, NM(169), SITE(117516), t182350, uint32_t(1)); }); });
(void)({ const Value t182352 = P14_77358; ({ const Value t182353[] = {({ const Value t182354[] = {TX(9073)}; call(G.s_3291, undefined, t182354, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.7)}; invoke(t182352, NM(1709), SITE(117517), t182353, uint32_t(4)); }); });
Value B8_77359 = ({ const Value t182355[] = {G.S82_3305, TX(9044)}; call(G.hull4_3293, undefined, t182355, uint32_t(2)); });
(void)({ const Value t182356 = P14_77358; ({ const Value t182357[] = {Value(80.0), Value(30.5), Value(22.6)}; invoke(t182356, NM(513), SITE(117518), t182357, uint32_t(3)); }); });
(void)({ const Value t182358 = P14_77358; ({ const Value t182359[] = {({ const Value t182360[] = {TX(9074)}; call(G.m_3292, undefined, t182360, uint32_t(1)); }), TX(1408)}; invoke(t182358, NM(154), SITE(117519), t182359, uint32_t(2)); }); });
(void)({ const Value t182361 = P14_77358; ({ const Value t182362[] = {B8_77359}; invoke(t182361, NM(154), SITE(117520), t182362, uint32_t(1)); }); });
(void)({ const Value t182363[] = {P14_77358, B8_77359, Value(186.0), Value(134.4), Value(20.0), Value(60.0)}; call(G.round10_3296, undefined, t182363, uint32_t(6)); });
(void)({ const Value t182364 = P14_77358; ({ const Value t182365[] = {({ const Value t182366[] = {TX(9075)}; call(G.m_3292, undefined, t182366, uint32_t(1)); }), TX(1408)}; invoke(t182364, NM(154), SITE(117521), t182365, uint32_t(2)); }); });
Value S37_77360 = ({ const Value t182367[] = {TX(9076)}; call(G.m_3292, undefined, t182367, uint32_t(1)); });
(void)({ const Value t182368 = P14_77358; ({ const Value t182369[] = {S37_77360, Value(93.0), Value(129.0), listed({listed({Value(0.0), TX(1394)}), listed({Value(1.0), listed({Value(66.0), Value(80.0), Value(90.0)})})})}; invoke(t182368, NM(192), SITE(117522), t182369, uint32_t(4)); }); });
(void)({ const Value t182370 = P14_77358; ({ const Value t182371[] = {({ const Value t182372[] = {Value(0.0), Value(121.6), Value(18.0), Value(4.6), Value(1.6)}; call(G.box4_3295, undefined, t182372, uint32_t(5)); }), TX(1408), Value(0.7)}; invoke(t182370, NM(154), SITE(117523), t182371, uint32_t(3)); }); });
(void)({ const Value t182373 = P14_77358; ({ const Value t182374[] = {TX(9077), Value(1.8), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.35)}; invoke(t182373, NM(156), SITE(117524), t182374, uint32_t(4)); }); });
(void)({ const Value t182375 = P14_77358; ({ const Value t182376[] = {TX(9078), Value(2.0), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.3)}; invoke(t182375, NM(1709), SITE(117525), t182376, uint32_t(4)); }); });
(void)({ const Value t182377 = P14_77358; ({ const Value t182378[] = {({ const Value t182379[] = {TX(9079)}; call(G.s_3291, undefined, t182379, uint32_t(1)); }), Value(0.3), TX(1408), Value(0.3)}; invoke(t182377, NM(1709), SITE(117526), t182378, uint32_t(4)); }); });
(void)({ const Value t182380 = P14_77358; ({ const Value t182381[] = {({ const Value t182382[] = {TX(9080)}; call(G.s_3291, undefined, t182382, uint32_t(1)); }), Value(0.8), TX(1408), Value(1.0)}; invoke(t182380, NM(156), SITE(117527), t182381, uint32_t(4)); }); });
(void)({ const Value t182383 = P14_77358; ({ const Value t182384[] = {({ const Value t182385[] = {TX(9081)}; call(G.s_3291, undefined, t182385, uint32_t(1)); }), Value(0.8), TX(1408), Value(1.0)}; invoke(t182383, NM(156), SITE(117528), t182384, uint32_t(4)); }); });
(void)({ const Value t182386 = P14_77358; ({ const Value t182387[] = {({ const Value t182388[] = {TX(9082)}; call(G.s_3291, undefined, t182388, uint32_t(1)); }), TX(1408)}; invoke(t182386, NM(169), SITE(117529), t182387, uint32_t(2)); }); });
(void)({ const Value t182389 = P14_77358; ({ const Value t182390[] = {({ const Value t182391[] = {TX(9083)}; call(G.s_3291, undefined, t182391, uint32_t(1)); }), Value(0.4), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.7)}; invoke(t182389, NM(1709), SITE(117530), t182390, uint32_t(4)); }); });
Value K_77361 = ({ const Value t182392[] = {TX(9084)}; call(G.m_3292, undefined, t182392, uint32_t(1)); });
(void)({ const Value t182393 = P14_77358; ({ const Value t182394[] = {K_77361, Value(75.0), Value(92.0), listed({listed({Value(0.0), TX(1400), Value(0.12)}), listed({Value(0.4), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t182393, NM(192), SITE(117531), t182394, uint32_t(4)); }); });
(void)({ const Value t182395 = P14_77358; ({ const Value t182396[] = {({ const Value t182397[] = {TX(9085)}; call(G.s_3291, undefined, t182397, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.7)}; invoke(t182395, NM(1709), SITE(117532), t182396, uint32_t(4)); }); });
(void)({ const Value t182398 = P14_77358; ({ const Value t182399[] = {({ const Value t182400[] = {TX(9086)}; call(G.s_3291, undefined, t182400, uint32_t(1)); }), Value(0.3), TX(2299), Value(0.28)}; invoke(t182398, NM(1709), SITE(117533), t182399, uint32_t(4)); }); });
(void)({ const Value t182401 = P14_77358; ({ const Value t182402[] = {({ const Value t182403[] = {TX(9087)}; call(G.s_3291, undefined, t182403, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t182401, NM(154), SITE(117534), t182402, uint32_t(2)); }); });
{ double x_77369 = (-39.0);
for (; (x_77369 < (-24.0)); (void)(x_77369 = (x_77369 + 1.4))) {
(void)({ const Value t182405 = P14_77358; ({ const Value t182406[] = {glue({TX(2295), Value(x_77369), TX(9088), Value((x_77369 + 0.5)), TX(9089)}), Value(0.3), TX(1408), Value(0.6)}; invoke(t182405, NM(156), SITE(117535), t182406, uint32_t(4)); }); });
} }
(void)({ const Value t182407 = P14_77358; ({ const Value t182408[] = {({ const Value t182409[] = {TX(9090)}; call(G.s_3291, undefined, t182409, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t182407, NM(169), SITE(117536), t182408, uint32_t(2)); }); });
(void)({ const Value t182410 = P14_77358; ({ const Value t182411[] = {({ const Value t182412[] = {TX(9090)}; call(G.s_3291, undefined, t182412, uint32_t(1)); }), Value(0.3), TX(2299), Value(0.6)}; invoke(t182410, NM(1709), SITE(117537), t182411, uint32_t(4)); }); });
{ double x_77370 = 8.0;
for (; (x_77370 < 22.0); (void)(x_77370 = (x_77370 + 1.4))) {
(void)({ const Value t182414 = P14_77358; ({ const Value t182415[] = {glue({TX(2295), Value(x_77370), TX(9091), Value(x_77370), TX(25), Value(((x_77370 < 13.6) ? (84.5 + ((x_77370 - 5.4) * 0.48)) : (88.2 - ((x_77370 - 13.6) * 0.36))))}), Value(0.3), TX(1408), Value(0.5)}; invoke(t182414, NM(1709), SITE(117538), t182415, uint32_t(4)); }); });
} }
(void)({ const Value t182416 = P14_77358; ({ const Value t182417[] = {({ const Value t182418[] = {Value(63.0), Value(80.0), Value(6.0), Value(1.4), Value(0.5)}; call(G.box4_3295, undefined, t182418, uint32_t(5)); }), TX(2336)}; invoke(t182416, NM(169), SITE(117539), t182417, uint32_t(2)); }); });
(void)({ const Value t182419 = P14_77358; ({ const Value t182420[] = {({ const Value t182421[] = {Value(63.0), Value(80.0), Value(6.0), Value(1.4), Value(0.5)}; call(G.box4_3295, undefined, t182421, uint32_t(5)); }), Value(0.3), TX(2299), Value(0.7)}; invoke(t182419, NM(1709), SITE(117540), t182420, uint32_t(4)); }); });
Value F6_77362 = ({ const Value t182422[] = {TX(9092)}; call(G.s_3291, undefined, t182422, uint32_t(1)); });
(void)({ const Value t182423 = P14_77358; ({ const Value t182424[] = {F6_77362}; invoke(t182423, NM(169), SITE(117541), t182424, uint32_t(1)); }); });
(void)({ const Value t182425 = P14_77358; ({ const Value t182426[] = {F6_77362, Value(14.0), Value(84.0), listed({listed({Value(0.0), TX(1400), Value(0.55)}), listed({Value(0.4), TX(1400), Value(0.16)}), listed({Value(0.8), TX(1339), Value(0.05)}), listed({Value(1.0), TX(1339), Value(0.4)})})}; invoke(t182425, NM(1710), SITE(117542), t182426, uint32_t(4)); }); });
(void)({ const Value t182427 = P14_77358; ({ const Value t182428[] = {({ const Value t182429[] = {TX(9093)}; call(G.s_3291, undefined, t182429, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.6)}; invoke(t182427, NM(1709), SITE(117543), t182428, uint32_t(4)); }); });
(void)({ const Value t182430 = P14_77358; ({ const Value t182431[] = {({ const Value t182432[] = {TX(9094)}; call(G.s_3291, undefined, t182432, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.6)}; invoke(t182430, NM(1709), SITE(117544), t182431, uint32_t(4)); }); });
for (Walk t182433(listed({listed({Value(82.0), Value(74.0)}), listed({Value(82.4), Value(62.0)}), listed({Value(82.6), Value(50.0)}), listed({Value(83.8), Value(40.0)}), listed({Value(86.0), Value(30.0)})})); t182433.next();) { const Value t182434 = listOf(t182433.now()); Value x_77371 = element(t182434, 0.0); Value y_77372 = element(t182434, 1.0);
(void)({ const Value t182435 = P14_77358; ({ const Value t182436[] = {({ const Value t182437[] = {x_77371, y_77372, Value(0.55)}; call(G.ring3_3294, undefined, t182437, uint32_t(3)); }), TX(2336), Value(0.9)}; invoke(t182435, NM(169), SITE(117545), t182436, uint32_t(3)); }); });
}
Value H5_77363 = ({ const Value t182438[] = {Value(0.0), Value(65.7), Value(158.0), Value(17.8), Value(1.4)}; call(G.box4_3295, undefined, t182438, uint32_t(5)); });
(void)({ const Value t182439 = P14_77358; ({ const Value t182440[] = {H5_77363, TX(1408)}; invoke(t182439, NM(154), SITE(117546), t182440, uint32_t(2)); }); });
(void)({ const Value t182441 = P14_77358; ({ const Value t182442[] = {H5_77363, Value(0.5), TX(2299), Value(0.8)}; invoke(t182441, NM(156), SITE(117547), t182442, uint32_t(4)); }); });
{ double y_77373 = 58.8;
for (; (y_77373 < 74.0); (void)(y_77373 = (y_77373 + 2.0))) {
{
(void)({ const Value t182444 = P14_77358; ({ const Value t182445[] = {glue({TX(2313), Value(y_77373), TX(9095), Value(y_77373)}), Value(0.9), listed({Value(44.0), Value(48.0), Value(52.0)}), Value(1.0)}; invoke(t182444, NM(1709), SITE(117548), t182445, uint32_t(4)); }); });
(void)({ const Value t182446 = P14_77358; ({ const Value t182447[] = {glue({TX(2313), Value((y_77373 + 0.4)), TX(9095), Value((y_77373 + 0.4))}), Value(0.2), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.6)}; invoke(t182446, NM(1709), SITE(117549), t182447, uint32_t(4)); }); });
}
} }
(void)({ const Value t182448 = P14_77358; ({ const Value t182449[] = {({ const Value t182450[] = {Value(27.0), Value(65.7), Value(53.0), Value(16.0), Value(0.8)}; call(G.box4_3295, undefined, t182450, uint32_t(5)); }), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.7)}; invoke(t182448, NM(1709), SITE(117550), t182449, uint32_t(4)); }); });
Value L2_77364 = ({ const Value t182451[] = {Value(67.6), Value(66.0), Value(19.6), Value(12.6), Value(0.8)}; call(G.box4_3295, undefined, t182451, uint32_t(5)); });
(void)({ const Value t182452 = P14_77358; ({ const Value t182453[] = {TX(166), L2_77364}; invoke(t182452, NM(217), SITE(117551), t182453, uint32_t(2)); }); });
(void)({ const Value t182454 = P14_77358; ({ const Value t182455[] = {L2_77364, Value(59.0), Value(72.6), listed({listed({Value(0.0), TX(1408), Value(0.35)}), listed({Value(0.5), TX(1408), Value(0.02)}), listed({Value(0.75), TX(1551), Value(0.3)}), listed({Value(1.0), TX(1408), Value(0.12)})})}; invoke(t182454, NM(1710), SITE(117552), t182455, uint32_t(4)); }); });
{ double x_77374 = 60.0;
for (; (x_77374 < 77.0); (void)(x_77374 = (x_77374 + 1.7))) {
(void)({ const Value t182457 = P14_77358; ({ const Value t182458[] = {glue({TX(2295), Value(x_77374), TX(9096), Value(x_77374), TX(9097)}), Value(0.2), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.45)}; invoke(t182457, NM(1709), SITE(117553), t182458, uint32_t(4)); }); });
} }
(void)({ const Value t182459 = P14_77358; ({ const Value t182460[] = {L2_77364, Value(0.6), TX(2336), Value(0.9)}; invoke(t182459, NM(1709), SITE(117554), t182460, uint32_t(4)); }); });
Value N8_77365 = ({ const Value t182461[] = {TX(9098)}; call(G.m_3292, undefined, t182461, uint32_t(1)); });
(void)({ const Value t182462 = P14_77358; ({ const Value t182463[] = {N8_77365, Value(43.0), Value(56.6), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(0.55), TX(1339), Value(0.03)}), listed({Value(1.0), TX(1339), Value(0.38)})})}; invoke(t182462, NM(192), SITE(117555), t182463, uint32_t(4)); }); });
(void)({ const Value t182464 = P14_77358; ({ const Value t182465[] = {TX(9099), Value(0.4), TX(2299), Value(0.7)}; invoke(t182464, NM(156), SITE(117556), t182465, uint32_t(4)); }); });
(void)({ const Value t182466 = P14_77358; ({ const Value t182467[] = {({ const Value t182468[] = {Value(0.0), Value(47.4), Value(66.0), Value(7.6), Value(0.8)}; call(G.box4_3295, undefined, t182468, uint32_t(5)); }), TX(1408)}; invoke(t182466, NM(154), SITE(117557), t182467, uint32_t(2)); }); });
{ double x_77375 = 1.0;
for (; (x_77375 < 32.0); (void)(x_77375 = (x_77375 + 1.5))) {
(void)({ const Value t182470 = P14_77358; ({ const Value t182471[] = {glue({TX(2295), Value(x_77375), TX(9100), Value(x_77375), TX(9101)}), Value(0.25), listed({Value(86.0), Value(92.0), Value(97.0)}), Value(0.7)}; invoke(t182470, NM(1709), SITE(117558), t182471, uint32_t(4)); }); });
} }
{ double y_77376 = 44.6;
for (; (y_77376 < 51.0); (void)(y_77376 = (y_77376 + 1.3))) {
(void)({ const Value t182473 = P14_77358; ({ const Value t182474[] = {glue({TX(9102), Value(y_77376), TX(9103), Value(y_77376)}), Value(0.25), listed({Value(86.0), Value(92.0), Value(97.0)}), Value(0.7)}; invoke(t182473, NM(156), SITE(117559), t182474, uint32_t(4)); }); });
} }
Value I2_77366 = ({ const Value t182475[] = {TX(9104)}; call(G.s_3291, undefined, t182475, uint32_t(1)); });
(void)({ const Value t182476 = P14_77358; ({ const Value t182477[] = {TX(1711), I2_77366}; invoke(t182476, NM(217), SITE(117560), t182477, uint32_t(2)); }); });
{ double x_77377 = 72.6;
for (; (x_77377 < 80.0); (void)(x_77377 = (x_77377 + 1.2))) {
(void)({ const Value t182479 = P14_77358; ({ const Value t182480[] = {glue({TX(2295), Value(x_77377), TX(9105), Value(x_77377), TX(9106)}), Value(0.2), listed({Value(120.0), Value(60.0), Value(16.0)}), Value(0.5)}; invoke(t182479, NM(1709), SITE(117561), t182480, uint32_t(4)); }); });
} }
(void)({ const Value t182481 = P14_77358; ({ const Value t182482[] = {I2_77366, Value(0.5), TX(1408), Value(0.7)}; invoke(t182481, NM(1709), SITE(117562), t182482, uint32_t(4)); }); });
Value A3_77367 = ({ const Value t182483[] = {TX(9107)}; call(G.m_3292, undefined, t182483, uint32_t(1)); });
(void)({ const Value t182484 = P14_77358; ({ const Value t182485[] = {A3_77367}; invoke(t182484, NM(154), SITE(117563), t182485, uint32_t(1)); }); });
(void)({ const Value t182486 = P14_77358; ({ const Value t182487[] = {A3_77367, Value(24.9), Value(42.6), listed({listed({Value(0.0), TX(1339), Value(0.3)}), listed({Value(0.6), TX(1400), Value(0.05)}), listed({Value(1.0), TX(1400), Value(0.4)})})}; invoke(t182486, NM(192), SITE(117564), t182487, uint32_t(4)); }); });
(void)({ const Value t182488 = P14_77358; ({ const Value t182489[] = {TX(9108), Value(0.35), TX(2299), Value(0.4)}; invoke(t182488, NM(156), SITE(117565), t182489, uint32_t(4)); }); });
Value D9_77368 = ({ const Value t182490[] = {TX(9109)}; call(G.m_3292, undefined, t182490, uint32_t(1)); });
(void)({ const Value t182491 = P14_77358; ({ const Value t182492[] = {D9_77368}; invoke(t182491, NM(154), SITE(117566), t182492, uint32_t(1)); }); });
(void)({ const Value t182493 = P14_77358; ({ const Value t182494[] = {D9_77368, Value(12.8), Value(24.9), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(0.7), TX(1400), Value(0.16)}), listed({Value(1.0), TX(1400), Value(0.02)})})}; invoke(t182493, NM(192), SITE(117567), t182494, uint32_t(4)); }); });
(void)({ const Value t182495 = P14_77358; ({ const Value t182496[] = {TX(9110), Value(0.4), TX(2299), Value(0.6)}; invoke(t182495, NM(156), SITE(117568), t182496, uint32_t(4)); }); });
for (Walk t182497(listed({Value(40.0), Value(83.0)})); t182497.next();) { Value x_77378 = t182497.now();
(void)({ const Value t182498 = P14_77358; ({ const Value t182499[] = {({ const Value t182500[] = {x_77378, Value(20.4), Value(0.6)}; call(G.ring3_3294, undefined, t182500, uint32_t(3)); }), TX(2336), Value(0.9)}; invoke(t182498, NM(169), SITE(117569), t182499, uint32_t(3)); }); });
}
(void)({ const Value t182501 = P14_77358; ({ const Value t182502[] = {({ const Value t182503[] = {Value(0.0), Value(19.4), Value(0.6)}; call(G.ring3_3294, undefined, t182503, uint32_t(3)); }), TX(2336), Value(0.9)}; invoke(t182501, NM(154), SITE(117570), t182502, uint32_t(3)); }); });
(void)({ const Value t182504 = P14_77358; ({ const Value t182505[] = {TX(9111), Value(1.2), TX(2318), Value(1.0)}; invoke(t182504, NM(1709), SITE(117571), t182505, uint32_t(4)); }); });
for (Walk t182506(listed({listed({Value(50.6), Value(47.8)}), listed({Value(22.4), Value(47.8)}), listed({Value(36.6), Value(68.8)})})); t182506.next();) { const Value t182507 = listOf(t182506.now()); Value x_77379 = element(t182507, 0.0); Value y_77380 = element(t182507, 1.0);
{
(void)({ const Value t182508 = P14_77358; ({ const Value t182509[] = {({ const Value t182510[] = {add(x_77379, Value(0.3)), Value((num(y_77380) - 1.4)), Value(10.8)}; call(G.ring3_3294, undefined, t182510, uint32_t(3)); }), TX(1621), Value(0.3)}; invoke(t182508, NM(169), SITE(117572), t182509, uint32_t(3)); }); });
(void)({ const Value t182511 = P14_77358; ({ const Value t182512[] = {({ const Value t182513[] = {x_77379, y_77380, Value(10.4)}; call(G.ring3_3294, undefined, t182513, uint32_t(3)); }), TX(1408)}; invoke(t182511, NM(169), SITE(117573), t182512, uint32_t(2)); }); });
(void)({ const Value t182514 = P14_77358; ({ const Value t182515[] = {TX(166), ({ const Value t182516[] = {x_77379, y_77380, Value(9.3)}; call(G.ring3_3294, undefined, t182516, uint32_t(3)); }), listed({Value(172.0), Value(180.0), Value(184.0)})}; invoke(t182514, NM(217), SITE(117574), t182515, uint32_t(3)); }); });
(void)({ const Value t182517 = P14_77358; ({ const Value t182518[] = {({ const Value t182519[] = {x_77379, y_77380, Value(9.3)}; call(G.ring3_3294, undefined, t182519, uint32_t(3)); }), Value((num(y_77380) - 9.3)), add(y_77380, Value(9.3)), listed({listed({Value(0.0), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.5)}), listed({Value(0.45), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.08)}), listed({Value(0.75), TX(1551), Value(0.4)}), listed({Value(1.0), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.35)})})}; invoke(t182517, NM(1710), SITE(117575), t182518, uint32_t(4)); }); });
{ double q2_77381 = (-8.0);
for (; (q2_77381 < 8.4); (void)(q2_77381 = (q2_77381 + 1.15))) {
{
double e_77382 = std::sqrt(((9.0 * 9.0) - ({ double t182521 = q2_77381; (t182521 * q2_77381); })));
(void)({ const Value t182522 = P14_77358; ({ const Value t182523[] = {glue({TX(2295), add(x_77379, Value(q2_77381)), TX(25), Value((num(y_77380) - e_77382)), TX(2296), add(x_77379, Value(q2_77381)), TX(25), add(y_77380, Value(e_77382))}), Value(0.18), listed({Value(84.0), Value(92.0), Value(98.0)}), Value(0.5)}; invoke(t182522, NM(1709), SITE(117576), t182523, uint32_t(4)); }); });
}
} }
(void)({ const Value t182524 = P14_77358; ({ const Value t182525[] = {({ const Value t182526[] = {x_77379, y_77380, Value(2.3)}; call(G.ring3_3294, undefined, t182526, uint32_t(3)); }), Value(0.5), listed({Value(104.0), Value(112.0), Value(118.0)}), Value(0.7)}; invoke(t182524, NM(1709), SITE(117577), t182525, uint32_t(4)); }); });
(void)({ const Value t182527 = P14_77358; ({ const Value t182528[] = {({ const Value t182529[] = {x_77379, y_77380, Value(9.7)}; call(G.ring3_3294, undefined, t182529, uint32_t(3)); }), Value(0.4), listed({Value(150.0), Value(157.0), Value(162.0)}), Value(0.8)}; invoke(t182527, NM(1709), SITE(117578), t182528, uint32_t(4)); }); });
}
}
return undefined;
}
// pane7 113931
Value w13313(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78498 = c[0]; Value frame5_78499 = c[1]; Value glass3_78500 = c[2]; Value y02_78501 = c[3]; Value y12_78502 = c[4]; Value seats2_78503 = c[5]; 
(void)({ const Value t190858 = P14_78498; ({ const Value t190859[] = {frame5_78499, TX(1408)}; invoke(t190858, NM(154), SITE(120532), t190859, uint32_t(2)); }); });
(void)({ const Value t190860 = P14_78498; ({ const Value t190861[] = {glass3_78500, y02_78501, y12_78502, listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(40.0), Value(52.0), Value(59.0)})}), listed({Value(1.0), listed({Value(74.0), Value(90.0), Value(99.0)})})})}; invoke(t190860, NM(192), SITE(120533), t190861, uint32_t(4)); }); });
for (Walk t190862(({ const Value t190864 = seats2_78503; truthy(t190864) ? t190864 : Value(array()); })); t190862.next();) { const Value t190863 = listOf(t190862.now()); Value x_78504 = element(t190863, 0.0); Value y_78505 = element(t190863, 1.0); Value w_78506 = element(t190863, 2.0); Value h4_78507 = element(t190863, 3.0);
(void)({ const Value t190865 = P14_78498; ({ const Value t190866[] = {({ const Value t190867[] = {x_78504, y_78505, w_78506, h4_78507, Value(3.0)}; call(G.rr_3402, undefined, t190867, uint32_t(5)); }), listed({Value(17.0), Value(21.0), Value(24.0)}), Value(0.6)}; invoke(t190865, NM(169), SITE(120534), t190866, uint32_t(3)); }); });
}
return undefined;
}
// bonnet 114737
Value w13351(const Call& c) { (void)c;     Value P14_78695 = c[0]; 
Value d_78696 = TX(11001);
(void)({ const Value t192328 = P14_78695; ({ const Value t192329[] = {d_78696, Value((-31.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.7), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t192328, NM(192), SITE(121084), t192329, uint32_t(4)); }); });
(void)({ const Value t192330 = P14_78695; ({ const Value t192331[] = {TX(11002), Value(0.8), TX(1408), Value(0.9)}; invoke(t192330, NM(156), SITE(121085), t192331, uint32_t(4)); }); });
(void)({ const Value t192332 = P14_78695; ({ const Value t192333[] = {TX(11003), Value(0.8), TX(1408), Value(0.9)}; invoke(t192332, NM(156), SITE(121086), t192333, uint32_t(4)); }); });
return undefined;
}
// bonnet 117636
Value w13449(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79460 = c[0]; 
Value d_79461 = ({ const Value t197365[] = {TX(11999)}; call(G.shut_3318, undefined, t197365, uint32_t(1)); });
(void)({ const Value t197366 = P14_79460; ({ const Value t197367[] = {d_79461}; invoke(t197366, NM(154), SITE(123023), t197367, uint32_t(1)); }); });
(void)({ const Value t197368 = P14_79460; ({ const Value t197369[] = {d_79461, Value((-34.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(0.55), TX(1339), Value(0.06)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t197368, NM(192), SITE(123024), t197369, uint32_t(4)); }); });
(void)({ const Value t197370 = P14_79460; ({ const Value t197371[] = {({ const Value t197372[] = {TX(12000)}; call(G.run4_3319, undefined, t197372, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.55)}; invoke(t197370, NM(156), SITE(123025), t197371, uint32_t(4)); }); });
(void)({ const Value t197373 = P14_79460; ({ const Value t197374[] = {({ const Value t197375[] = {TX(12001)}; call(G.run4_3319, undefined, t197375, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.55)}; invoke(t197373, NM(156), SITE(123026), t197374, uint32_t(4)); }); });
(void)({ const Value t197376 = P14_79460; ({ const Value t197377[] = {({ const Value t197378[] = {Value((-34.6)), Value((-15.4)), Value(2.4), Value(1.3)}; call(G.ov2_3320, undefined, t197378, uint32_t(4)); }), TX(1410)}; invoke(t197376, NM(154), SITE(123027), t197377, uint32_t(2)); }); });
(void)({ const Value t197379 = P14_79460; ({ const Value t197380[] = {({ const Value t197381[] = {Value(83.4), Value((-15.6)), Value(2.4), Value(1.3)}; call(G.ov2_3320, undefined, t197381, uint32_t(4)); }), TX(1410)}; invoke(t197379, NM(154), SITE(123028), t197380, uint32_t(2)); }); });
(void)({ const Value t197382 = P14_79460; ({ const Value t197383[] = {({ const Value t197384[] = {TX(12002)}; call(G.run4_3319, undefined, t197384, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.4)}; invoke(t197382, NM(156), SITE(123029), t197383, uint32_t(4)); }); });
return undefined;
}
// front 117758
Value w13455(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79481 = c[0]; 
(void)({ const Value t197611 = P14_79481; ({ const Value t197612[] = {({ const Value t197613[] = {Value((-60.0)), Value(17.0), Value(120.0), Value(18.0)}; call(G.box5_3321, undefined, t197613, uint32_t(4)); }), TX(1408)}; invoke(t197611, NM(154), SITE(123107), t197612, uint32_t(2)); }); });
(void)({ const Value t197614 = P14_79481; ({ const Value t197615[] = {Value(69.4), Value(28.9), Value(18.5)}; invoke(t197614, NM(513), SITE(123108), t197615, uint32_t(3)); }); });
(void)({ const Value t197616 = P14_79481; ({ const Value t197617[] = {({ const Value t197618[] = {G.E55f_3457}; call(G.half2_3316, undefined, t197618, uint32_t(1)); })}; invoke(t197616, NM(154), SITE(123109), t197617, uint32_t(1)); }); });
(void)({ const Value t197619 = P14_79481; ({ const Value t197620[] = {({ const Value t197621[] = {G.E55f_3457}; call(G.half2_3316, undefined, t197621, uint32_t(1)); }), Value(22.0), Value(48.0), listed({listed({Value(0.0), TX(1621), Value(0.75)}), listed({Value(1.0), TX(1621), Value(0.08)})})}; invoke(t197619, NM(192), SITE(123110), t197620, uint32_t(4)); }); });
(void)({ const Value t197622[] = {P14_79481, get(get(P14_79481, NM(80), SITE(123111)), NM(1025), SITE(123112)), Value(function(w13456, "", 0, {P14_79481}, 2))}; call(G.dress5_3326, undefined, t197622, uint32_t(3)); });
if (truthy(({ const Value t197623[] = {P14_79481}; call(G.LIT4_3331, undefined, t197623, uint32_t(1)); }))) {
{
(void)({ const Value t197624 = P14_79481; ({ const Value t197625[] = {({ const Value t197626[] = {TX(12046)}; call(G.shut_3318, undefined, t197626, uint32_t(1)); }), TX(1408)}; invoke(t197624, NM(169), SITE(123113), t197625, uint32_t(2)); }); });
(void)({ const Value t197627[] = {P14_79481, get(get(P14_79481, NM(80), SITE(123114)), NM(1025), SITE(123115)), Value(function(w13457, "", 0, {P14_79481}, 2))}; call(G.dress5_3326, undefined, t197627, uint32_t(3)); });
(void)({ const Value t197628 = P14_79481; ({ const Value t197629[] = {TX(166), ({ const Value t197630[] = {Value(40.4), Value(67.4), Value(17.4), Value(13.6), Value(2.4)}; call(G.box5_3321, undefined, t197630, uint32_t(5)); }), listed({Value(196.0), Value(204.0), Value(208.0)})}; invoke(t197628, NM(217), SITE(123116), t197629, uint32_t(3)); }); });
(void)({ const Value t197631 = P14_79481; ({ const Value t197632[] = {({ const Value t197633[] = {Value(40.4), Value(67.4), Value(17.4), Value(13.6), Value(2.4)}; call(G.box5_3321, undefined, t197633, uint32_t(5)); }), Value(0.8), TX(2318), Value(0.9)}; invoke(t197631, NM(1709), SITE(123117), t197632, uint32_t(4)); }); });
}
} else {
(void)({ Value t197635; t197635 = ({ const Value t197636 = get(get(P14_79481, NM(80), SITE(123118)), NM(451), SITE(123119)); if (t197636.none()) goto L197634; ({ const Value t197637[] = {made(SHAPE(1861), {TX(166), listed({Value(40.4), Value(67.0), Value(58.0), Value(82.0)})})}; invoke(t197636, NM(5), SITE(123120), t197637, uint32_t(1)); }); }); L197634: t197635; });
}
(void)({ const Value t197638 = P14_79481; ({ const Value t197639[] = {({ const Value t197640[] = {TX(12047)}; call(G.half2_3316, undefined, t197640, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t197638, NM(154), SITE(123121), t197639, uint32_t(2)); }); });
for (Walk t197641(listed({Value(60.0), Value(62.6), Value(65.2), Value(67.8)})); t197641.next();) { Value y_79482 = t197641.now();
(void)({ const Value t197642 = P14_79481; ({ const Value t197643[] = {glue({TX(12048), y_79482, TX(12049)}), Value(0.55), listed({Value(80.0), Value(84.0), Value(87.0)}), Value(0.85)}; invoke(t197642, NM(156), SITE(123122), t197643, uint32_t(4)); }); });
}
(void)({ const Value t197644[] = {P14_79481, get(get(P14_79481, NM(80), SITE(123123)), NM(1025), SITE(123124)), Value(function(w13458, "", 0, {P14_79481}, 2))}; call(G.dress5_3326, undefined, t197644, uint32_t(3)); });
(void)({ const Value t197645 = P14_79481; ({ const Value t197646[] = {TX(1711), ({ const Value t197647[] = {TX(12050)}; call(G.shut_3318, undefined, t197647, uint32_t(1)); }), listed({Value(198.0), Value(92.0), Value(36.0)})}; invoke(t197645, NM(217), SITE(123125), t197646, uint32_t(3)); }); });
(void)({ const Value t197648 = P14_79481; ({ const Value t197649[] = {({ const Value t197650[] = {TX(12050)}; call(G.shut_3318, undefined, t197650, uint32_t(1)); }), Value(62.0), Value(70.0), listed({listed({Value(0.0), TX(1408), Value(0.25)}), listed({Value(1.0), TX(1551), Value(0.16)})})}; invoke(t197648, NM(1710), SITE(123126), t197649, uint32_t(4)); }); });
(void)({ const Value t197651 = P14_79481; ({ const Value t197652[] = {({ const Value t197653[] = {TX(12051)}; call(G.run4_3319, undefined, t197653, uint32_t(1)); }), Value(0.5), TX(1408), Value(0.8)}; invoke(t197651, NM(1709), SITE(123127), t197652, uint32_t(4)); }); });
(void)({ const Value t197654 = P14_79481; ({ const Value t197655[] = {({ const Value t197656[] = {TX(12052)}; call(G.half2_3316, undefined, t197656, uint32_t(1)); }), Value(55.0), Value(62.0), listed({listed({Value(0.0), TX(1408)}), listed({Value(0.6), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t197654, NM(192), SITE(123128), t197655, uint32_t(4)); }); });
(void)({ const Value t197657[] = {P14_79481, get(get(P14_79481, NM(80), SITE(123129)), NM(1025), SITE(123130)), Value(function(w13459, "", 0, {P14_79481}, 2))}; call(G.dress5_3326, undefined, t197657, uint32_t(3)); });
(void)({ const Value t197658 = P14_79481; ({ const Value t197659[] = {({ const Value t197660[] = {TX(12053)}; call(G.half2_3316, undefined, t197660, uint32_t(1)); }), TX(1408)}; invoke(t197658, NM(154), SITE(123131), t197659, uint32_t(2)); }); });
for (Walk t197661(listed({Value(47.2), Value(49.8), Value(52.4)})); t197661.next();) { Value y_79485 = t197661.now();
(void)({ const Value t197662 = P14_79481; ({ const Value t197663[] = {glue({TX(10303), y_79485, TX(12054)}), Value(0.5), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.85)}; invoke(t197662, NM(156), SITE(123132), t197663, uint32_t(4)); }); });
}
(void)({ const Value t197664 = P14_79481; ({ const Value t197665[] = {TX(1711), ({ const Value t197666[] = {Value(41.0), Value(46.0), Value(16.0), Value(7.8), Value(0.8)}; call(G.box5_3321, undefined, t197666, uint32_t(5)); }), listed({Value(204.0), Value(98.0), Value(38.0)})}; invoke(t197664, NM(217), SITE(123133), t197665, uint32_t(3)); }); });
(void)({ const Value t197667 = P14_79481; ({ const Value t197668[] = {({ const Value t197669[] = {Value(41.0), Value(46.0), Value(16.0), Value(7.8), Value(0.8)}; call(G.box5_3321, undefined, t197669, uint32_t(5)); }), Value(46.0), Value(54.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.14)})})}; invoke(t197667, NM(1710), SITE(123134), t197668, uint32_t(4)); }); });
(void)({ const Value t197670 = P14_79481; ({ const Value t197671[] = {({ const Value t197672[] = {TX(12053)}; call(G.half2_3316, undefined, t197672, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.8)}; invoke(t197670, NM(156), SITE(123135), t197671, uint32_t(4)); }); });
(void)({ const Value t197673 = P14_79481; ({ const Value t197674[] = {({ const Value t197675[] = {TX(12055)}; call(G.half2_3316, undefined, t197675, uint32_t(1)); }), Value(33.0), Value(45.0), listed({listed({Value(0.0), TX(1400), Value(0.2)}), listed({Value(0.7), TX(1339), Value(0.08)}), listed({Value(1.0), TX(1339), Value(0.24)})})}; invoke(t197673, NM(192), SITE(123136), t197674, uint32_t(4)); }); });
(void)({ const Value t197676 = P14_79481; ({ const Value t197677[] = {({ const Value t197678[] = {TX(12056)}; call(G.half2_3316, undefined, t197678, uint32_t(1)); }), TX(1408), Value(0.85)}; invoke(t197676, NM(154), SITE(123137), t197677, uint32_t(3)); }); });
for (Walk t197679(listed({Value((-43.0)), Value(43.0)})); t197679.next();) { Value x_79486 = t197679.now();
{
(void)({ const Value t197680 = P14_79481; ({ const Value t197681[] = {({ const Value t197682[] = {Value((num(x_79486) - 5.0)), Value(28.6), Value(10.0), Value(5.6), Value(0.8)}; call(G.box5_3321, undefined, t197682, uint32_t(5)); }), listed({Value(28.0), Value(31.0), Value(33.0)})}; invoke(t197680, NM(154), SITE(123138), t197681, uint32_t(2)); }); });
(void)({ const Value t197683 = P14_79481; ({ const Value t197684[] = {({ const Value t197685[] = {Value((num(x_79486) - 5.0)), Value(28.6), Value(10.0), Value(5.6), Value(0.8)}; call(G.box5_3321, undefined, t197685, uint32_t(5)); }), Value(0.4), TX(2318), Value(0.5)}; invoke(t197683, NM(156), SITE(123139), t197684, uint32_t(4)); }); });
}
}
(void)({ const Value t197686 = P14_79481; ({ const Value t197687[] = {({ const Value t197688[] = {TX(12057)}; call(G.half2_3316, undefined, t197688, uint32_t(1)); }), Value(22.0), Value(28.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t197686, NM(192), SITE(123140), t197687, uint32_t(4)); }); });
(void)({ const Value t197689 = P14_79481; ({ const Value t197690[] = {({ const Value t197691[] = {TX(12058)}; call(G.arch_3317, undefined, t197691, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.6)}; invoke(t197689, NM(156), SITE(123141), t197690, uint32_t(4)); }); });
(void)({ const Value t197692 = P14_79481; ({ const Value t197693[] = {Value(0.0), Value(37.6), Value(33.0), Value(16.4)}; invoke(t197692, NM(542), SITE(123142), t197693, uint32_t(4)); }); });
(void)({ const Value t197694 = P14_79481; ({ const Value t197695[] = {({ const Value t197696[] = {TX(12059)}; call(G.run4_3319, undefined, t197696, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.7)}; invoke(t197694, NM(1709), SITE(123143), t197695, uint32_t(4)); }); });
return undefined;
}
// draw 119242
Value w13506(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79832 = c[0]; 
Value c2_79833 = listed({Value(186.0), Value(192.0), Value(196.0)});
for (Walk t200460(listed({listed({listed({Value((-2.6)), Value(1.0)}), listed({Value((-16.6)), Value(4.0)})}), listed({listed({Value(2.6), Value(1.0)}), listed({Value(16.6), Value(4.0)})}), listed({listed({Value(0.0), Value((-2.8))}), listed({Value(0.0), Value((-16.6))})})})); t200460.next();) { Value q2_79834 = t200460.now();
{
(void)({ const Value t200461[] = {P14_79832, q2_79834, Value(5.0), Value(4.0), c2_79833}; call(G.spoke2_3328, undefined, t200461, uint32_t(5)); });
const Value t200462 = listOf(q2_79834); const Value t200463 = listOf(element(t200462, 0.0)); Value a2_79835 = element(t200463, 0.0); Value b_79836 = element(t200463, 1.0); const Value t200464 = listOf(element(t200462, 1.0)); Value d_79837 = element(t200464, 0.0); Value e_79838 = element(t200464, 1.0);
(void)({ const Value t200465 = P14_79832; ({ const Value t200466[] = {glue({TX(2295), Value((num(a2_79835) * 1.8)), TX(25), Value(({ double t200467 = (num(b_79836) * 1.8); (t200467 + (truthy(a2_79835) ? 0.4 : 0.0)); })), TX(2296), Value((num(d_79837) * 0.86)), TX(25), Value(({ double t200468 = (num(e_79838) * 0.86); (t200468 + (truthy(a2_79835) ? 0.4 : 0.0)); }))}), Value(1.1), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.7)}; invoke(t200465, NM(156), SITE(124098), t200466, uint32_t(4)); }); });
}
}
(void)({ const Value t200469[] = {P14_79832, Value(17.4), Value(2.7), listed({Value(150.0), Value(26.0), Value(32.0)})}; call(G.rim2_3327, undefined, t200469, uint32_t(4)); });
(void)({ const Value t200470 = P14_79832; ({ const Value t200471[] = {({ const Value t200472[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ov2_3320, undefined, t200472, uint32_t(3)); }), c2_79833}; invoke(t200470, NM(154), SITE(124099), t200471, uint32_t(2)); }); });
(void)({ const Value t200473 = P14_79832; ({ const Value t200474[] = {({ const Value t200475[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ov2_3320, undefined, t200475, uint32_t(3)); }), Value((-4.6)), Value(4.6), listed({listed({Value(0.0), TX(1408), Value(0.35)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t200473, NM(192), SITE(124100), t200474, uint32_t(4)); }); });
(void)({ const Value t200476 = P14_79832; ({ const Value t200477[] = {({ const Value t200478[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ov2_3320, undefined, t200478, uint32_t(3)); }), Value(0.3), TX(1408), Value(0.7)}; invoke(t200476, NM(156), SITE(124101), t200477, uint32_t(4)); }); });
{ double i_79839 = 0.0;
for (; (i_79839 < 6.0); (i_79839 = (i_79839 + 1.0))) {
{
double t_79840 = ((i_79839 * M_PI) / 3.0);
(void)({ const Value t200480 = P14_79832; ({ const Value t200481[] = {({ const Value t200482[] = {Value((std::cos(t_79840) * 3.8)), Value((std::sin(t_79840) * 3.8)), Value(0.4)}; call(G.ov2_3320, undefined, t200482, uint32_t(3)); }), listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t200480, NM(154), SITE(124102), t200481, uint32_t(2)); }); });
}
} }
(void)({ const Value t200483 = P14_79832; ({ const Value t200484[] = {({ const Value t200485[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ov2_3320, undefined, t200485, uint32_t(3)); }), listed({Value(230.0), Value(200.0), Value(40.0)})}; invoke(t200483, NM(154), SITE(124103), t200484, uint32_t(2)); }); });
(void)({ const Value t200486 = P14_79832; ({ const Value t200487[] = {({ const Value t200488[] = {Value(0.0), Value(0.2), Value(1.5), Value(1.7)}; call(G.ov2_3320, undefined, t200488, uint32_t(4)); }), listed({Value(30.0), Value(78.0), Value(48.0)})}; invoke(t200486, NM(154), SITE(124104), t200487, uint32_t(2)); }); });
return undefined;
}
// draw 119523
Value w13549(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80069 = c[0]; Value L2_80070 = c[1]; Value X_80071 = c[2]; 
(void)({ const Value t201010[] = {P14_80069, L2_80070, X_80071, made(SHAPE(1904), {Value(0.86), Value(0.78), Value(8.0), Value(13.0), Value(5.0), Value(0.7), Value(0.46), Value(0.2), Value(14.0)})}; call(G.plain9_3494, undefined, t201010, uint32_t(4)); });
return undefined;
}
// draw 119697
Value w13569(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80185 = c[0]; Value L2_80186 = c[1]; Value X_80187 = c[2]; 
double y_80188 = (num(L2_80186) - 9.0); Value q2_80189 = ({ const Value t201359[] = {Value((num(L2_80186) - 20.0))}; call(X_80187, undefined, t201359, uint32_t(1)); }); double a2_80190 = (num(q2_80189) * 0.44); double b_80191 = (num(({ const Value t201360[] = {Value(4.0)}; call(X_80187, undefined, t201360, uint32_t(1)); })) * 0.82); double c2_80192 = (num(({ const Value t201361[] = {Value((num(L2_80186) - 36.0))}; call(X_80187, undefined, t201361, uint32_t(1)); })) * 0.84);
(void)f13570(0.0, 0.7, TX(1408), 0.85, P14_80185, b_80191, c2_80192, L2_80186, a2_80190, y_80188);
if (truthy(get(get(P14_80185, NM(80), SITE(124249)), NM(355), SITE(124250)))) {
(void)f13570(0.55, 0.3, TX(1551), (truthy(({ const Value t201362[] = {P14_80185}; call(G.pale_3484, undefined, t201362, uint32_t(1)); })) ? 0.5 : 0.26), P14_80185, b_80191, c2_80192, L2_80186, a2_80190, y_80188);
}
(void)({ const Value t201363[] = {P14_80185, ({ const Value t201364[] = {Value((b_80191 * 0.7)), Value(0.0), Value((a2_80190 * 1.02)), Value((y_80188 - 3.0)), Value(1.0)}; call(G.between4_3493, undefined, t201364, uint32_t(5)); }), Value(0.0), Value(y_80188), Value(0.06)}; call(G.raise_3486, undefined, t201363, uint32_t(5)); });
(void)({ const Value t201365[] = {P14_80185, ({ const Value t201366[] = {Value((b_80191 * 0.7)), Value(0.0), Value((a2_80190 * 1.02)), Value((y_80188 - 3.0)), Value(1.0)}; call(G.two5_3491, undefined, t201366, uint32_t(5)); }), Value(0.3)}; call(G.fold_3485, undefined, t201365, uint32_t(3)); });
(void)({ const Value t201367[] = {P14_80185, Value(a2_80190), Value((num(q2_80189) * 0.84)), Value((num(L2_80186) - 34.0)), Value((num(L2_80186) - 10.0))}; call(G.lid4_3489, undefined, t201367, uint32_t(5)); });
(void)({ const Value t201368[] = {P14_80185, Value((b_80191 * 0.34)), Value(13.0)}; call(G.jets_3490, undefined, t201368, uint32_t(3)); });
return undefined;
}
// draw 119742
Value w13576(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80225 = c[0]; Value L2_80226 = c[1]; Value X_80227 = c[2]; 
const Value t201438 = listOf(({ const Value t201437[] = {P14_80225, L2_80226, X_80227, made(SHAPE(1903), {Value(0.86), Value(0.84), Value(7.0), Value(7.0), Value(3.0), Value(0.74), Value(0.6), Value(0.28)})}; call(G.plain9_3494, undefined, t201437, uint32_t(4)); })); Value x_80228 = element(t201438, 0.0); Value y_80229 = element(t201438, 1.0);
(void)({ const Value t201439[] = {P14_80225, Value((num(x_80228) * 0.52)), Value(6.0), Value(13.0), Value((num(x_80228) * 0.26)), Value(3.0)}; call(G.slits_3487, undefined, t201439, uint32_t(6)); });
(void)({ y_80229; undefined; });
return undefined;
}
// side7 120620
Value f13677(double a2_80619, double b_80620, Value y03_80621, Value y13_80622, Value c2_80623, Value q2_80624, double o_80625, Value k_80605, Value L2_80590, double near11_80598, Value W6_80601, Value C3_80595, Value U2_80593, Value V3_80594) { if (missing(q2_80624)) q2_80624 = k_80605; if (missing(o_80625)) o_80625 = 0.0; 
return ({ const Value t202488 = L2_80590; ({ const Value t202489[] = {f13676(a2_80619, y03_80621, Value((near11_80598 * num(add(W6_80601, Value(o_80625))))), C3_80595, U2_80593, V3_80594), f13676(b_80620, y03_80621, Value((near11_80598 * num(add(W6_80601, Value(o_80625))))), C3_80595, U2_80593, V3_80594), f13676(b_80620, y13_80622, Value((near11_80598 * num(add(W6_80601, Value(o_80625))))), C3_80595, U2_80593, V3_80594), f13676(a2_80619, y13_80622, Value((near11_80598 * num(add(W6_80601, Value(o_80625))))), C3_80595, U2_80593, V3_80594), c2_80623, q2_80624}; invoke(t202488, NM(1588), SITE(125286), t202489, uint32_t(6)); }); });
}
// function 120920
Value w13710(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_80816 = c.fn->held_()[0]; const Value S37_80832 = c.fn->held_()[1]; const Value time_80819 = c.fn->held_()[2]; const Value spot6_80820 = c.fn->held_()[3]; const double jr_80833 = num(c.fn->held_()[4]);  Value g_80834 = c[0]; Value k_80835 = c[1]; 
if ((less(g_80834, Value((num(s2_80816) - 4.0)), 0) || less(g_80834, add(s2_80816, Value(900.0)), 1))) {
return undefined;
}
Value o_80836 = element(get(S37_80832, NM(80), SITE(125621)), k_80835); bool move3_80837 = (std::fabs(num(element(get(S37_80832, NM(141), SITE(125622)), k_80835))) > 0.01); double n3_80838 = (less(o_80836, Value(0.97), 1) ? 0.0 : ((move3_80837 || less(o_80836, Value(0.0), 1)) ? 1.0 : 2.0)); bool on13_80839 = (!(n3_80838 == 1.0) || (Jmod((num(time_80819) * 3.0), 1.0) < 0.6)); Value C3_80840 = element(listed({listed({Value(96.0), Value(236.0), Value(150.0)}), listed({Value(255.0), Value(180.0), Value(70.0)}), listed({Value(255.0), Value(80.0), Value(62.0)})}), n3_80838); double near11_80841 = (1.0 - num(({ const Value t202957[] = {Value((num(g_80834) - num(s2_80816))), Value(40.0), Value(300.0)}; call(G.ease_28, undefined, t202957, uint32_t(3)); })));
{ double j_80842 = 0.0;
for (; (j_80842 < 3.0); (j_80842 = (j_80842 + 1.0))) {
{
bool lit6_80843 = ((j_80842 == n3_80838) && on13_80839); Value c2_80844 = ({ Value t202959 = listed({listed({Value(96.0), Value(236.0), Value(150.0)}), listed({Value(255.0), Value(180.0), Value(70.0)}), listed({Value(255.0), Value(80.0), Value(62.0)})}); element(t202959, j_80842); });
(void)({ const Value t202960[] = {Value((num(g_80834) - 1.17)), Value(((j_80842 - 1.0) * 0.58)), Value(5.9), Value((lit6_80843 ? 0.24 : 0.17)), c2_80844, Value((lit6_80843 ? 1.0 : 0.1))}; call(spot6_80820, undefined, t202960, uint32_t(6)); });
(void)({ const Value t202961[] = {Value((num(g_80834) - 1.06)), Value((jr_80833 - 0.02)), Value((2.4 + (j_80842 * 0.56))), Value((lit6_80843 ? 0.22 : 0.15)), c2_80844, Value((lit6_80843 ? 1.0 : 0.1))}; call(spot6_80820, undefined, t202961, uint32_t(6)); });
if (lit6_80843) {
{
(void)({ const Value t202962[] = {Value((num(g_80834) - 1.2)), Value(((j_80842 - 1.0) * 0.58)), Value(5.9), ({ const Value t202963[] = {Value(1.6), Value(0.8), Value(near11_80841)}; call(G.mix_26, undefined, t202963, uint32_t(3)); }), c2_80844, Value(0.5)}; call(spot6_80820, undefined, t202962, uint32_t(6)); });
(void)({ const Value t202964[] = {Value((num(g_80834) - 1.1)), Value((jr_80833 - 0.02)), Value((2.4 + (j_80842 * 0.56))), Value(1.1), c2_80844, Value(0.4)}; call(spot6_80820, undefined, t202964, uint32_t(6)); });
}
}
}
} }
(void)({ C3_80840; undefined; });
return undefined;
}
// v 122760
Value w13864(const Call& c) { (void)c;     Value t_81855 = c[0]; Value s2_81856 = c[1]; 
return Value(({ Value t205918 = ({ const Value t205912 = get(t_81855, NM(2243), SITE(128323)); truthy(t205912) ? t205912 : Value(0.0); }); (num(t205918) / num(({ const Value t205917 = ({ const Value t205916 = ({ Value t205914; t205914 = ({ const Value t205915 = get(s2_81856, NM(1938), SITE(128324)); if (t205915.none()) goto L205913; get(t205915, NM(252), SITE(128325)); }); L205913: t205914; }); truthy(t205916) ? t205916 : get(s2_81856, NM(1938), SITE(128326)); }); truthy(t205917) ? t205917 : Value(60.0); }))); }));
}
// large 123245
Value w13913(const Call& c) { Globals& G = *now_; (void)c;     Value i_82079 = c[0]; 
Value q2_82080 = ({ const Value t206250 = G.mains_3629; ({ const Value t206251[] = {i_82079}; invoke(t206250, NM(147), SITE(128588), t206251, uint32_t(1)); }); });
if (!truthy(q2_82080)) {
(void)({ const Value t206252 = G.mains_3629; ({ const Value t206253[] = {i_82079, (q2_82080 = ({ const Value t206257 = ({ const Value t206255 = ({ const Value t206254[] = {i_82079}; call(G.norm2_3628, undefined, t206254, uint32_t(1)); }); ({ const Value t206256[] = {Value(function(w13914, "", 1, {}, 2))}; invoke(t206255, NM(4), SITE(128589), t206256, uint32_t(1)); }); }); ({ const Value t206258[] = {Value(function(w13915, "", 1, {}, 2))}; invoke(t206257, NM(41), SITE(128590), t206258, uint32_t(1)); }); }))}; invoke(t206252, NM(150), SITE(128591), t206253, uint32_t(2)); }); });
}
return q2_82080;
}
// hub 126330
Value w14272(const Call& c) { Globals& G = *now_; (void)c;     Value p_83327 = c[0]; Value t210041 = c[1]; if (t210041.undef()) t210041 = Value(object()); Value s2_83328 = t210041; 
if (truthy(get(s2_83328, NM(1041), SITE(131127)))) {
{
(void)({ const Value t210042 = p_83327; ({ const Value t210043[] = {Value(0.0), Value(0.0), Value(0.02), TX(13006), Value(0.8)}; invoke(t210042, NM(80), SITE(131128), t210043, uint32_t(5)); }); });
(void)({ const Value t210044 = p_83327; ({ const Value t210045[] = {Value(0.0), Value(0.0), Value(0.008), TX(197), Value(0.0)}; invoke(t210044, NM(80), SITE(131129), t210045, uint32_t(5)); }); });
(void)({ const Value t210046[] = {p_83327, Value(0.105), Value(0.1)}; call(G.caliper_3718, undefined, t210046, uint32_t(3)); });
return undefined;
}
}
Value R3_83329 = ({ const Value t210047 = get(s2_83328, NM(97), SITE(131130)); truthy(t210047) ? t210047 : Value(0.14); });
if (truthy(get(s2_83328, NM(994), SITE(131131)))) {
{
(void)({ const Value t210048 = p_83327; ({ const Value t210049[] = {Value(0.0), Value(0.0), get(s2_83328, NM(994), SITE(131132)), TX(1510), Value(0.0)}; invoke(t210048, NM(80), SITE(131133), t210049, uint32_t(5)); }); });
(void)({ const Value t210050 = get(p_83327, NM(0), SITE(131134)); invoke(t210050, NM(54), SITE(131135), nullptr, uint32_t(0)); });
(void)({ const Value t210051 = get(p_83327, NM(0), SITE(131136)); invoke(t210051, NM(132), SITE(131137), nullptr, uint32_t(0)); });
(void)({ const Value t210052 = get(p_83327, NM(0), SITE(131138)); ({ const Value t210053[] = {Value(0.0), Value(0.0), get(s2_83328, NM(994), SITE(131139)), Value(0.0), Value(G.TAU58_3700)}; invoke(t210052, NM(146), SITE(131140), t210053, uint32_t(5)); }); });
(void)({ const Value t210054 = get(p_83327, NM(0), SITE(131141)); invoke(t210054, NM(254), SITE(131142), nullptr, uint32_t(0)); });
(void)({ const Value t210055 = p_83327; ({ const Value t210056[] = {listed({listed({Value((-0.05)), Value(0.04)}), listed({Value((-0.03)), Value((num(get(s2_83328, NM(994), SITE(131143))) * 1.05))})}), TX(13007), Value(0.045)}; invoke(t210055, NM(215), SITE(131144), t210056, uint32_t(3)); }); });
{ double n3_83330 = 0.0;
for (; (n3_83330 < 5.0); (n3_83330 = (n3_83330 + 1.0))) {
(void)({ const Value t210058 = p_83327; ({ const Value t210059[] = {listed({listed({Value((-0.1)), Value((0.11 + (n3_83330 * 0.042)))}), listed({Value(0.03), Value((0.13 + (n3_83330 * 0.042)))})}), TX(3547), Value(0.017)}; invoke(t210058, NM(156), SITE(131145), t210059, uint32_t(3)); }); });
} }
(void)({ const Value t210060 = p_83327; ({ const Value t210061[] = {listed({listed({Value(0.03), Value((-0.03))}), listed({Value(0.26), Value((-0.06))})}), TX(13008), Value(0.035)}; invoke(t210060, NM(215), SITE(131146), t210061, uint32_t(3)); }); });
(void)({ const Value t210062 = get(p_83327, NM(0), SITE(131147)); invoke(t210062, NM(61), SITE(131148), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t210063 = p_83327; ({ const Value t210064[] = {Value(0.0), Value(0.0), Value(0.075), TX(2404)}; invoke(t210063, NM(80), SITE(131149), t210064, uint32_t(4)); }); });
if (!equal(get(s2_83328, NM(207), SITE(131150)), Value(0.0))) {
(void)({ const Value t210065 = p_83327; ({ const Value t210066[] = {Value(0.0), ({ const Value t210067 = get(s2_83328, NM(1420), SITE(131151)); truthy(t210067) ? t210067 : Value(0.0); }), Value(function(w14273, "", 1, {s2_83328, R3_83329}, 2))}; invoke(t210065, NM(404), SITE(131152), t210066, uint32_t(3)); }); });
}
(void)({ const Value t210068 = p_83327; ({ const Value t210069[] = {Value(0.0), Value(0.0), Value(0.034), TX(13008)}; invoke(t210068, NM(80), SITE(131153), t210069, uint32_t(4)); }); });
{ double n3_83334 = 0.0;
for (; (n3_83334 < 5.0); (n3_83334 = (n3_83334 + 1.0))) {
(void)({ const Value t210071 = p_83327; ({ const Value t210072[] = {Value((std::cos(((({ double t210073 = n3_83334; (t210073 * G.TAU58_3700); }) / 5.0) + 0.3)) * 0.054)), Value((std::sin(((({ double t210074 = n3_83334; (t210074 * G.TAU58_3700); }) / 5.0) + 0.3)) * 0.054)), Value(0.009), TX(13006), Value(0.6)}; invoke(t210071, NM(80), SITE(131154), t210072, uint32_t(5)); }); });
} }
if (!equal(get(s2_83328, NM(1089), SITE(131155)), null)) {
{
Value u_83335 = ({ const Value t210075 = get(s2_83328, NM(1089), SITE(131156)); truthy(t210075) ? t210075 : Value(0.0); }); Value a2_83336 = ({ const Value t210076[] = {Value(0.0), Value(1.05), u_83335}; call(G.mix11_3702, undefined, t210076, uint32_t(3)); });
(void)({ const Value t210077 = p_83327; ({ const Value t210078[] = {Value(({ double t210079 = (((-std::cos(0.35)) * num(R3_83329)) * 0.78); (t210079 - (num(u_83335) * 0.02)); })), Value(({ double t210080 = ((std::sin(0.35) * num(R3_83329)) * 0.78); (t210080 + (num(u_83335) * 0.17)); })), Value(function(w14275, "", 1, {s2_83328}, 2)), add(Value(0.35), a2_83336)}; invoke(t210077, NM(404), SITE(131157), t210078, uint32_t(4)); }); });
if (less(u_83335, Value(0.5), 1)) {
(void)({ const Value t210081 = p_83327; ({ const Value t210082[] = {listed({listed({Value((((-std::cos(0.35)) * num(R3_83329)) * 0.78)), Value(((num(R3_83329) * 0.4) + 0.23))}), listed({Value((-0.04)), Value((num(({ const Value t210083 = get(s2_83328, NM(994), SITE(131158)); truthy(t210083) ? t210083 : Value(0.34); })) * 0.96))})}), TX(13006), Value(0.009)}; invoke(t210081, NM(156), SITE(131159), t210082, uint32_t(3)); }); });
}
}
}
return undefined;
}
// leaves 128671
Value w14500(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value why_84158 = c[0]; Value t_84159 = c[1]; 
if (!truthy(get(self, NM(395), SITE(132625)))) {
return undefined;
}
Value g_84160 = get(self, NM(2927), SITE(132626)); Value X_84161 = get(self, NM(297), SITE(132627)); Value c2_84162 = get(self, NM(2003), SITE(132628)); Value hot3_84163 = ({ const Value t212357 = ({ const Value t212355 = self; ({ const Value t212356[] = {t_84159}; invoke(t212355, NM(3212), SITE(132629), t212356, uint32_t(1)); }); }); truthy(t212357) ? t212357 : Value(less(get(t_84159, NM(1211), SITE(132630)), Value(0.02), 1)); }); double w_84164 = (truthy(hot3_84163) ? 1.35 : (truthy(({ const Value t212358 = c2_84162; !truthy(t212358) ? t212358 : Value(equal(get(c2_84162, NM(1838), SITE(132631)), Value(2.0))); })) ? 0.9 : 1.05)); Value d_84166 = get(self, NM(826), SITE(132632)); bool wing2_84167 = equal(get(get(self, NM(99), SITE(132633)), NM(892), SITE(132634)), TX(1399)); const Value t212361 = listOf((wing2_84167 ? ({ const Value t212359 = self; ({ const Value t212360[] = {element(get(self, NM(512), SITE(132635)), 0.0), element(get(self, NM(512), SITE(132636)), 1.0)}; invoke(t212359, NM(607), SITE(132637), t212360, uint32_t(2)); }); }) : get(self, NM(512), SITE(132638)))); Value sx_84168 = element(t212361, 0.0); Value sy_84169 = element(t212361, 1.0); Value how_84170 = (truthy(({ const Value t212367 = ({ const Value t212366 = ({ const Value t212365 = ({ const bool t212364 = equal(get(get(self, NM(99), SITE(132641)), NM(892), SITE(132642)), TX(6440)); !t212364 ? Value(t212364) : ({ const Value t212362 = G.LOOSE_3822; ({ const Value t212363[] = {get(self, NM(78), SITE(132643))}; invoke(t212362, NM(10), SITE(132644), t212363, uint32_t(1)); }); }); }); !truthy(t212365) ? t212365 : Value(less(get(self, NM(395), SITE(132645)), Value(1.0), 1)); }); !truthy(t212366) ? t212366 : Value(!truthy(c2_84162)); }); !truthy(t212367) ? t212367 : Value(less(call(G.rnd2_3051, undefined, nullptr, uint32_t(0)), Value(0.6), 0)); })) ? TX(668) : get(get(self, NM(99), SITE(132639)), NM(892), SITE(132640))); Value q2_84171 = Value(array()); Value F6_84172 = listed({Value(0.0), Value(G.AN_3825), Value(0.0)}); Value loose3_84173 = ({ const Value t212374 = ({ const Value t212373 = ({ const Value t212372 = ({ const Value t212371 = ({ const Value t212370 = ({ const Value t212368 = G.LOOSE_3822; ({ const Value t212369[] = {get(self, NM(78), SITE(132646))}; invoke(t212368, NM(10), SITE(132647), t212369, uint32_t(1)); }); }); !truthy(t212370) ? t212370 : Value(less(get(self, NM(395), SITE(132648)), Value(1.0), 1)); }); !truthy(t212371) ? t212371 : Value(!truthy(c2_84162)); }); !truthy(t212372) ? t212372 : Value(!truthy(hot3_84163)); }); !truthy(t212373) ? t212373 : Value(!equal(how_84170, TX(6440))); }); !truthy(t212374) ? t212374 : Value(!!truthy(get(self, NM(841), SITE(132649)))); }); bool jam_84174 = (equal(how_84170, TX(2112)) || (((!!truthy(c2_84162) && equal(get(c2_84162, NM(1838), SITE(132650)), Value(2.0))) && (equal(how_84170, TX(6440)) || equal(how_84170, TX(668)))) && less(call(G.rnd2_3051, undefined, nullptr, uint32_t(0)), Value(0.45), 0))); bool far6_84175 = (equal(how_84170, TX(6440)) && !jam_84174);
Value a2_84176 = ({ const Value t212375 = self; ({ const Value t212376[] = {add(X_84161, sx_84168), Value((((equal(how_84170, TX(12647)) || equal(how_84170, TX(1399))) || far6_84175) ? 0.0 : 1.0))}; invoke(t212375, NM(1072), SITE(132651), t212376, uint32_t(2)); }); });
(void)({ const bool t212377 = false; set(get(self, NM(2268), SITE(132652)), NM(1072), Value(t212377), SITE(132653)); t212377; });
double floor9_84177 = Jmax(0.1, (num(sy_84169) - 0.34));
if (equal(how_84170, TX(3597))) {
(void)({ const Value t212378 = q2_84171; ({ const Value t212379[] = {({ const Value t212380[] = {X_84161, listed({({ const Value t212381[] = {Value(0.0), sx_84168, sy_84169, Value((-12.0)), Value(5.0), listed({Value(0.62), Value((num(sy_84169) - 0.06)), Value(20.0)}), listed({Value(0.56), Value((num(sy_84169) - 0.06)), Value(20.0)}), TX(7212), TX(7212), Value(0.0)}; call(G.key3_3854, undefined, t212381, uint32_t(10)); }), ({ const Value t212382[] = {Value(f14501(0.5, w_84164)), add(sx_84168, Value(0.05)), add(sy_84169, Value(0.05)), Value(30.0), Value(10.0), listed({Value(0.25), Value(0.3), Value(0.0)}), listed({Value(0.2), Value(0.3), Value(0.0)}), TX(13228), TX(13228), Value(0.0)}; call(G.key3_3854, undefined, t212382, uint32_t(10)); }), ({ const Value t212383[] = {Value(f14501(1.1, w_84164)), add(sx_84168, Value(0.12)), Value(0.92), Value(26.0), Value(10.0), listed({Value(0.05), Value(0.3), Value(0.0)}), listed({Value(0.05), Value(0.3), Value(0.0)}), TX(13226), TX(13226), Value(20.0)}; call(G.key3_3854, undefined, t212383, uint32_t(10)); }), ({ const Value t212384[] = {Value(f14501(1.7, w_84164)), add(sx_84168, Value(0.1)), Value((G.STAND2_3829 + 0.22)), Value(0.0), Value(5.0), listed({Value(0.0), Value(0.29), Value(0.0)}), listed({Value(0.0), Value(0.29), Value(0.0)}), TX(1968), TX(1968), Value(60.0)}; call(G.key3_3854, undefined, t212384, uint32_t(10)); }), ({ const Value t212385[] = {Value(f14501(2.05, w_84164)), add(sx_84168, Value(0.04)), Value((G.STAND2_3829 + 0.05)), Value(6.0), Value(14.0), listed({Value(0.05), Value(0.14), Value((-10.0))}), listed({Value(0.0), Value(0.28), Value(0.0)}), TX(2563), TX(2563), Value(90.0)}; call(G.key3_3854, undefined, t212385, uint32_t(10)); }), ({ const Value t212386[] = {Value(f14501(2.4, w_84164)), sx_84168, Value(G.STAND2_3829), Value(0.0), Value(5.0), F6_84172, F6_84172, TX(1968), TX(1968), Value(90.0)}; call(G.key3_3854, undefined, t212386, uint32_t(10)); })}), Value(true)}; call(G.clip_3869, undefined, t212380, uint32_t(3)); })}; invoke(t212378, NM(5), SITE(132654), t212379, uint32_t(1)); }); });
} else {
if (equal(how_84170, TX(12647))) {
{
double fl_84179 = Jmax(0.08, (num(sy_84169) - 0.22)); Value e_84180 = get(get(self, NM(99), SITE(132655)), NM(38), SITE(132656)); Value st4_84181 = add(sx_84168, Value(0.3));
(void)({ const Value t212387 = q2_84171; ({ const Value t212388[] = {({ const Value t212389[] = {X_84161, listed({({ const Value t212390[] = {Value(0.0), sx_84168, sy_84169, Value((-32.0)), Value(20.0), listed({Value(0.74), Value((fl_84179 + 0.14)), Value(20.0)}), listed({Value(0.68), Value((fl_84179 + 0.14)), Value(20.0)}), TX(7212), TX(7212), Value(0.0), Value(0.0)}; call(G.key3_3854, undefined, t212390, uint32_t(11)); }), ({ const Value t212391[] = {Value(f14501(0.8, w_84164)), add(sx_84168, Value(0.08)), add(sy_84169, Value(0.1)), Value((-6.0)), Value(0.0), listed({Value(0.42), Value((fl_84179 + G.AN_3825)), Value(0.0)}), listed({Value(0.36), Value((fl_84179 + G.AN_3825)), Value(0.0)}), TX(13228), TX(13228), Value(0.0), Value(0.0)}; call(G.key3_3854, undefined, t212391, uint32_t(11)); }), ({ const Value t212392[] = {Value(f14501(1.5, w_84164)), add(sx_84168, Value(0.25)), Value((fl_84179 + 0.62)), Value(24.0), Value(6.0), listed({Value(0.05), Value((fl_84179 + G.AN_3825)), Value(0.0)}), listed({Value(0.08), Value((fl_84179 + G.AN_3825)), Value(0.0)}), TX(13226), TX(13226), Value(0.0), Value(0.0)}; call(G.key3_3854, undefined, t212392, uint32_t(11)); }), ({ const Value t212393[] = {Value(f14501(2.0, w_84164)), add(sx_84168, Value(0.29)), Value((fl_84179 + G.STAND2_3829)), Value(4.0), Value(6.0), listed({Value(0.0), Value((fl_84179 + G.AN_3825)), Value(0.0)}), listed({Value(0.0), Value((fl_84179 + G.AN_3825)), Value(0.0)}), TX(1968), TX(1968), Value(20.0), Value(0.0)}; call(G.key3_3854, undefined, t212393, uint32_t(11)); }), ({ const Value t212394[] = {Value(f14501(2.6, w_84164)), add(sx_84168, Value(0.26)), add(e_84180, Value(0.12)), Value(18.0), Value(12.0), listed({Value(0.3), Value((num(e_84180) - 0.26)), Value(0.0)}), listed({Value(0.22), Value((num(e_84180) - 0.2)), Value(0.0)}), TX(13228), TX(13228), Value(88.0)}; call(G.key3_3854, undefined, t212394, uint32_t(10)); }), ({ const Value t212395[] = {Value(f14501(3.1, w_84164)), st4_84181, Value(0.7), Value(26.0), Value(12.0), listed({Value(0.16), Value(G.AN_3825), Value(0.0)}), listed({Value(0.1), Value(0.12), Value((-10.0))}), TX(643), TX(643), Value(90.0)}; call(G.key3_3854, undefined, t212395, uint32_t(10)); }), ({ const Value t212396[] = {Value(f14501(3.7, w_84164)), st4_84181, Value(G.STAND2_3829), Value(0.0), Value(4.0), F6_84172, F6_84172, TX(1968), TX(1968), Value(90.0)}; call(G.key3_3854, undefined, t212396, uint32_t(10)); })}), Value(true)}; call(G.clip_3869, undefined, t212389, uint32_t(3)); })}; invoke(t212387, NM(5), SITE(132657), t212388, uint32_t(1)); }); });
}
} else {
if ((equal(how_84170, TX(2360)) || equal(how_84170, TX(1399)))) {
{
const Value t212400 = listOf((wing2_84167 ? ({ const Value t212397 = self; ({ const Value t212398[] = {Value((num(element(d_84166, 0.0)) - 0.35)), element(d_84166, 2.0)}; invoke(t212397, NM(607), SITE(132658), t212398, uint32_t(2)); }); }) : listed({Value((num(({ Value t212399 = element(d_84166, 0.0); add(t212399, element(d_84166, 1.0)); })) / 2.0)), element(d_84166, 2.0)}))); Value wx_84182 = element(t212400, 0.0); Value wy_84183 = element(t212400, 1.0); Value f3_84184 = wy_84183; double n3_84185 = Jmax(1.0, Jround(((num(f3_84184) - 0.1) / 0.4))); Value x_84186 = wx_84182; Value k0_84187 = (equal(how_84170, TX(1399)) ? listed({({ const Value t212401[] = {Value(0.0), sx_84168, add(sy_84169, Value(0.1)), Value((-8.0)), Value(5.0), listed({Value(0.4), add(f3_84184, Value(0.1)), Value(0.0)}), listed({Value(0.36), add(f3_84184, Value(0.1)), Value(0.0)}), TX(7212), TX(7212), Value(0.0), Value(0.0)}; call(G.key3_3854, undefined, t212401, uint32_t(11)); }), ({ const Value t212402[] = {Value(f14501(0.7, w_84164)), sx_84168, add(sy_84169, Value(0.12)), Value((-4.0)), Value((-6.0)), listed({Value(0.4), add(f3_84184, Value(0.1)), Value(0.0)}), listed({Value(0.36), add(f3_84184, Value(0.1)), Value(0.0)}), TX(2064), TX(2064), Value(0.0), Value(0.0)}; call(G.key3_3854, undefined, t212402, uint32_t(11)); }), ({ const Value t212403[] = {Value(f14501(1.5, w_84164)), Value((num(sx_84168) - 0.05)), add(add(f3_84184, Value(G.STAND2_3829)), Value(0.12)), Value(6.0), Value(6.0), listed({Value(0.02), add(f3_84184, Value(0.19)), Value(0.0)}), listed({Value(0.0), add(f3_84184, Value(0.19)), Value(0.0)}), TX(13226), TX(13226), Value(0.0), Value(0.0)}; call(G.key3_3854, undefined, t212403, uint32_t(11)); }), ({ const Value t212404[] = {Value(f14501(2.1, w_84164)), Value((num(sx_84168) - 0.1)), add(add(f3_84184, Value(G.STAND2_3829)), Value(0.25)), Value(6.0), Value(10.0), listed({Value(0.02), add(f3_84184, Value(0.32)), Value(0.0)}), listed({Value(0.02), add(f3_84184, Value(0.32)), Value(0.0)}), TX(1968), TX(1968), Value(60.0), Value(0.0)}; call(G.key3_3854, undefined, t212404, uint32_t(11)); }), ({ const Value t212405[] = {Value(f14501(2.7, w_84164)), Value((num(sx_84168) - 0.12)), Value((num(add(f3_84184, Value(G.STAND2_3829))) - 0.08)), Value(14.0), Value(14.0), listed({Value(0.05), add(f3_84184, Value(G.AN_3825)), Value(0.0)}), listed({Value(0.05), add(f3_84184, Value(G.AN_3825)), Value(0.0)}), TX(2563), TX(2563), Value(90.0), Value(1.0)}; call(G.key3_3854, undefined, t212405, uint32_t(11)); }), ({ const Value t212406[] = {Value(f14501(3.4, w_84164)), x_84186, Value((num(add(f3_84184, Value(G.STAND2_3829))) - 0.03)), Value(6.0), Value(14.0), listed({Value(0.0), add(f3_84184, Value(G.AN_3825)), Value(0.0)}), listed({Value(0.0), add(f3_84184, Value(G.AN_3825)), Value(0.0)}), TX(2563), TX(2563), Value(180.0), Value(1.0)}; call(G.key3_3854, undefined, t212406, uint32_t(11)); }), ({ const Value t212407[] = {Value(f14501(3.9, w_84164)), x_84186, Value((num(add(f3_84184, Value(G.STAND2_3829))) - 0.06)), Value(14.0), Value(14.0), listed({Value(0.0), add(f3_84184, Value(G.AN_3825)), Value(0.0)}), listed({Value(0.0), add(f3_84184, Value(G.AN_3825)), Value(0.0)}), TX(2563), TX(2563), Value(268.0), Value(1.0)}; call(G.key3_3854, undefined, t212407, uint32_t(11)); })}) : listed({({ const Value t212408[] = {Value(0.0), sx_84168, sy_84169, Value((-4.0)), Value(5.0), listed({Value(0.42), add(f3_84184, Value(0.1)), Value(0.0)}), listed({Value(0.38), add(f3_84184, Value(0.1)), Value(0.0)}), TX(7212), TX(7212), Value(0.0)}; call(G.key3_3854, undefined, t212408, uint32_t(10)); }), ({ const Value t212409[] = {Value(f14501(0.8, w_84164)), add(sx_84168, Value(0.05)), sy_84169, Value(0.0), Value(5.0), listed({Value(0.4), add(f3_84184, Value(0.1)), Value(0.0)}), listed({Value(0.36), add(f3_84184, Value(0.1)), Value(0.0)}), TX(668), TX(668), Value(45.0)}; call(G.key3_3854, undefined, t212409, uint32_t(10)); }), ({ const Value t212410[] = {Value(f14501(1.5, w_84164)), x_84186, add(f3_84184, Value(0.78)), Value(14.0), Value(10.0), listed({Value(0.1), add(f3_84184, Value(G.AN_3825)), Value(0.0)}), listed({Value(0.06), add(f3_84184, Value(G.AN_3825)), Value(0.0)}), TX(2064), TX(2563), Value(180.0)}; call(G.key3_3854, undefined, t212410, uint32_t(10)); }), ({ const Value t212411[] = {Value(f14501(2.0, w_84164)), x_84186, Value((num(add(f3_84184, Value(G.STAND2_3829))) - 0.06)), Value(6.0), Value(14.0), listed({Value(0.0), add(f3_84184, Value(G.AN_3825)), Value(0.0)}), listed({Value(0.0), add(f3_84184, Value(G.AN_3825)), Value(0.0)}), TX(2064), TX(2064), Value(268.0)}; call(G.key3_3854, undefined, t212411, uint32_t(10)); })}));
double tt_84188 = (equal(how_84170, TX(1399)) ? 3.9 : 2.0);
{ double i_84189 = 1.0;
for (; (i_84189 <= n3_84185); (i_84189 = (i_84189 + 1.0))) {
{
double y_84190 = (num(f3_84184) * (1.0 - (i_84189 / n3_84185))); double yy_84191 = (num(f3_84184) * (1.0 - ((i_84189 - 1.0) / n3_84185))); Value dn_84192 = listed({Value(0.0), Value((y_84190 + G.AN_3825)), Value((-8.0))}); Value st4_84193 = listed({Value(0.12), Value((yy_84191 + G.AN_3825)), Value((-8.0))}); double o_84194 = Jmod(i_84189, 2.0);
(void)(tt_84188 = (tt_84188 + 0.42));
(void)({ const Value t212413 = k0_84187; ({ const Value t212414[] = {({ const Value t212415[] = {Value(f14501(tt_84188, w_84164)), x_84186, Value(((y_84190 + G.STAND2_3829) - 0.1)), Value(9.0), Value(18.0), (truthy(o_84194) ? dn_84192 : st4_84193), (truthy(o_84194) ? st4_84193 : dn_84192), (truthy(o_84194) ? TX(2064) : TX(761)), (truthy(o_84194) ? TX(761) : TX(2064)), Value(270.0)}; call(G.key3_3854, undefined, t212415, uint32_t(10)); })}; invoke(t212413, NM(5), SITE(132659), t212414, uint32_t(1)); }); });
(void)(tt_84188 = (tt_84188 + 0.32));
(void)({ const Value t212416 = k0_84187; ({ const Value t212417[] = {({ const Value t212418[] = {Value(f14501(tt_84188, w_84164)), x_84186, Value(((y_84190 + G.STAND2_3829) - 0.03)), Value(5.0), Value(14.0), listed({Value(0.0), Value((y_84190 + G.AN_3825)), Value(0.0)}), listed({Value(0.0), Value((y_84190 + G.AN_3825)), Value(0.0)}), TX(2064), TX(2064), Value(270.0)}; call(G.key3_3854, undefined, t212418, uint32_t(10)); })}; invoke(t212416, NM(5), SITE(132660), t212417, uint32_t(1)); }); });
}
} }
(void)({ const Value t212419 = k0_84187; ({ const Value t212420[] = {({ const Value t212421[] = {Value(f14501((tt_84188 + 0.5), w_84164)), x_84186, Value(G.STAND2_3829), Value(0.0), Value(4.0), F6_84172, F6_84172, TX(1968), TX(1968), Value(270.0)}; call(G.key3_3854, undefined, t212421, uint32_t(10)); })}; invoke(t212419, NM(5), SITE(132661), t212420, uint32_t(1)); }); });
(void)({ const Value t212422 = q2_84171; ({ const Value t212423[] = {({ const Value t212424[] = {X_84161, k0_84187, Value(true)}; call(G.clip_3869, undefined, t212424, uint32_t(3)); }), ({ const Value t212425[] = {Value(180.0), Value(0.5)}; call(G.turn3_3866, undefined, t212425, uint32_t(2)); })}; invoke(t212422, NM(5), SITE(132662), t212423, uint32_t(2)); }); });
if (equal(how_84170, TX(2360))) {
(void)({ const double t212426 = 1.0; set(self, NM(3186), Value(t212426), SITE(132663)); t212426; });
} else {
(void)({ const bool t212427 = true; set(self, NM(425), Value(t212427), SITE(132664)); t212427; });
}
(void)({ const double t212428 = 0.25; set(a2_84176, NM(3170), Value(t212428), SITE(132665)); t212428; });
}
} else {
if (equal(how_84170, TX(1209))) {
{
Value S37_84195 = sy_84169; Value x_84196 = sx_84168; Value l_84197 = get(get(self, NM(99), SITE(132666)), NM(607), SITE(132667)); Value W6_84198 = get(get(self, NM(99), SITE(132668)), NM(174), SITE(132669));
(void)({ const Value t212429 = q2_84171; ({ const Value t212430[] = {({ const Value t212431[] = {X_84161, listed({({ const Value t212432[] = {Value(0.0), x_84196, S37_84195, l_84197, Value(((-num(l_84197)) * 0.4)), listed({Value(0.2), Value((num(S37_84195) - 0.55)), Value((-10.0))}), listed({Value(0.14), Value((num(S37_84195) - 0.53)), Value((-10.0))}), W6_84198, W6_84198, Value(0.0)}; call(G.key3_3854, undefined, t212432, uint32_t(10)); }), ({ const Value t212433[] = {Value(0.6), add(x_84196, Value(0.06)), S37_84195, Value((num(l_84197) * 0.4)), Value(5.0), listed({Value(0.1), Value(G.AN_3825), Value((-10.0))}), listed({Value(0.08), Value(G.AN_3825), Value((-10.0))}), TX(7212), TX(7212), Value(0.0)}; call(G.key3_3854, undefined, t212433, uint32_t(10)); }), ({ const Value t212434[] = {Value(1.2), add(x_84196, Value(0.1)), Value(({ double t212435 = G.STAND2_3829; Jmax(t212435, num(add(S37_84195, Value(0.05)))); })), Value(24.0), Value(8.0), listed({Value(0.02), Value(G.AN_3825), Value(0.0)}), listed({Value((-0.1)), Value((G.AN_3825 + 0.1)), Value((-30.0))}), TX(7212), TX(13228), Value(0.0)}; call(G.key3_3854, undefined, t212434, uint32_t(10)); }), ({ const Value t212436[] = {Value(1.75), add(x_84196, Value(0.08)), Value((G.STAND2_3829 + 0.01)), Value(34.0), Value(8.0), listed({Value(0.02), Value(G.AN_3825), Value(0.0)}), listed({Value((-0.66)), Value(0.62), Value((-70.0))}), TX(7212), TX(13228), Value(0.0)}; call(G.key3_3854, undefined, t212436, uint32_t(10)); }), ({ const Value t212437[] = {Value(2.25), add(x_84196, Value(0.04)), Value((G.STAND2_3829 - 0.02)), Value(16.0), Value(8.0), listed({Value(0.04), Value(G.AN_3825), Value(0.0)}), listed({Value((-0.28)), Value(0.16), Value((-30.0))}), TX(7212), TX(1968), Value(0.0)}; call(G.key3_3854, undefined, t212437, uint32_t(10)); }), ({ const Value t212438[] = {Value(2.7), add(x_84196, Value(0.02)), Value(G.STAND2_3829), Value(0.0), Value(4.0), listed({Value(0.02), Value(G.AN_3825), Value(0.0)}), F6_84172, TX(1968), TX(1968), Value(0.0)}; call(G.key3_3854, undefined, t212438, uint32_t(10)); })}), Value(true)}; call(G.clip_3869, undefined, t212431, uint32_t(3)); })}; invoke(t212429, NM(5), SITE(132670), t212430, uint32_t(1)); }); });
}
} else {
if (jam_84174) {
{
double y_84199 = ({ Value t212439 = element(d_84166, 3.0); (num(t212439) - (equal(how_84170, TX(2112)) ? 0.18 : 0.3)); }); double m3_84200 = ((num(({ Value t212440 = element(d_84166, 0.0); add(t212440, element(d_84166, 1.0)); })) / 2.0) - 0.1);
(void)({ const Value t212441 = q2_84171; ({ const Value t212442[] = {({ const Value t212443[] = {TX(48), Value(0.7)}; call(G.act_3867, undefined, t212443, uint32_t(2)); }), ({ const Value t212444[] = {X_84161, listed({({ const Value t212445[] = {Value(0.0), Value(m3_84200), Value(y_84199), Value((-30.0)), Value(10.0), listed({Value(0.1), Value((y_84199 + 0.02)), Value(60.0)}), listed({Value(0.06), Value((y_84199 + 0.04)), Value(60.0)}), TX(13228), TX(13228), Value(90.0)}; call(G.key3_3854, undefined, t212445, uint32_t(10)); }), ({ const Value t212446[] = {Value(f14501(0.6, w_84164)), Value(m3_84200), Value((y_84199 + 0.05)), Value((-10.0)), Value(10.0), listed({Value(0.4), Value((y_84199 - 0.22)), Value(20.0)}), listed({Value(0.36), Value((y_84199 - 0.18)), Value(20.0)}), TX(13228), TX(13228), Value(90.0)}; call(G.key3_3854, undefined, t212446, uint32_t(10)); }), ({ const Value t212447[] = {Value(f14501(1.3, w_84164)), Value(m3_84200), Value((y_84199 + 0.03)), Value(14.0), Value(14.0), listed({Value(0.24), Value(Jmax(0.2, (y_84199 - 0.52))), Value(0.0)}), listed({Value(0.18), Value(Jmax(0.2, (y_84199 - 0.48))), Value(0.0)}), TX(13228), TX(13228), Value(90.0)}; call(G.key3_3854, undefined, t212447, uint32_t(10)); }), ({ const Value t212448[] = {Value(f14501(1.75, w_84164)), Value(m3_84200), Value(0.72), Value(24.0), Value(10.0), listed({Value(0.08), Value(G.AN_3825), Value(0.0)}), listed({Value(0.02), Value(G.AN_3825), Value(0.0)}), TX(2563), TX(2563), Value(90.0)}; call(G.key3_3854, undefined, t212448, uint32_t(10)); }), ({ const Value t212449[] = {Value(f14501(2.4, w_84164)), Value(m3_84200), Value(G.STAND2_3829), Value(0.0), Value(4.0), F6_84172, F6_84172, TX(1968), TX(1968), Value(90.0)}; call(G.key3_3854, undefined, t212449, uint32_t(10)); })}), Value(true)}; call(G.clip_3869, undefined, t212444, uint32_t(3)); })}; invoke(t212441, NM(5), SITE(132671), t212442, uint32_t(2)); }); });
(void)({ const double t212450 = 0.7; set(a2_84176, NM(822), Value(t212450), SITE(132672)); t212450; });
(void)({ const double t212451 = 0.35; set(a2_84176, NM(3170), Value(t212451), SITE(132673)); t212451; });
}
} else {
{
double f3_84201 = (far6_84175 ? (-90.0) : 90.0); double L2_84202 = (far6_84175 ? 0.0 : 1.0); Value x_84203 = add(element(d_84166, 0.0), Value(0.42)); Value fe_84204 = listed({Value(0.62), Value(floor9_84177), Value(20.0)}); Value fr_84205 = listed({Value(0.56), Value(floor9_84177), Value(20.0)});
(void)({ const Value t212452 = q2_84171; ({ const Value t212453[] = {({ const Value t212454[] = {X_84161, listed({({ const Value t212455[] = {Value(0.0), sx_84168, sy_84169, Value((-16.0)), Value(6.0), fe_84204, fr_84205, TX(7212), TX(7212), Value(0.0), Value(L2_84202)}; call(G.key3_3854, undefined, t212455, uint32_t(11)); }), ({ const Value t212456[] = {Value(f14501(0.6, w_84164)), sx_84168, sy_84169, Value((-10.0)), Value(4.0), fe_84204, fr_84205, TX(7212), TX(668), Value((f3_84201 * 0.17)), Value(L2_84202)}; call(G.key3_3854, undefined, t212456, uint32_t(11)); }), ({ const Value t212457[] = {Value(f14501(1.3, w_84164)), add(sx_84168, Value(0.04)), sy_84169, Value(4.0), Value(6.0), listed({Value(0.42), Value(0.16), Value(0.0)}), listed({Value(0.44), Value((G.AN_3825 + 0.02)), Value(0.0)}), TX(668), TX(668), Value((f3_84201 * 0.9)), Value(L2_84202)}; call(G.key3_3854, undefined, t212457, uint32_t(11)); }), ({ const Value t212458[] = {Value(f14501(1.9, w_84164)), ({ const Value t212459[] = {sx_84168, x_84203, Value(0.4)}; call(G.mix13_3811, undefined, t212459, uint32_t(3)); }), add(sy_84169, Value(0.06)), Value(38.0), Value((-8.0)), listed({Value(0.3), Value(G.AN_3825), Value(0.0)}), listed({Value(0.32), Value(G.AN_3825), Value(0.0)}), TX(13225), TX(13228), Value(f3_84201), Value(L2_84202)}; call(G.key3_3854, undefined, t212458, uint32_t(11)); }), ({ const Value t212460[] = {Value(f14501(2.45, w_84164)), x_84203, Value(0.74), Value(28.0), Value((-4.0)), listed({Value(0.1), Value(G.AN_3825), Value(0.0)}), listed({Value(0.1), Value(G.AN_3825), Value(0.0)}), TX(13225), TX(2563), Value(f3_84201), Value(L2_84202)}; call(G.key3_3854, undefined, t212460, uint32_t(11)); }), ({ const Value t212461[] = {Value(f14501(3.0, w_84164)), x_84203, Value(G.STAND2_3829), Value(0.0), Value(4.0), F6_84172, F6_84172, TX(1968), TX(1968), Value(f3_84201), Value(L2_84202)}; call(G.key3_3854, undefined, t212461, uint32_t(11)); })}), Value(true)}; call(G.clip_3869, undefined, t212454, uint32_t(3)); })}; invoke(t212452, NM(5), SITE(132674), t212453, uint32_t(1)); }); });
(void)({ const double t212462 = f14501(1.25, w_84164); set(a2_84176, NM(949), Value(t212462), SITE(132675)); t212462; });
if (!far6_84175) {
(void)({ const double t212463 = 1.0; set(self, NM(3186), Value(t212463), SITE(132676)); t212463; });
} else {
{
Value end_84206 = (truthy(({ const Value t212464 = c2_84162; truthy(t212464) ? t212464 : Value(less(call(G.rnd2_3051, undefined, nullptr, uint32_t(0)), Value(0.75), 0)); })) ? Value((num(get(g_84160, NM(509), SITE(132677))) - 0.55)) : add(get(g_84160, NM(507), SITE(132678)), Value(0.55)));
(void)({ const Value t212465 = q2_84171; ({ const Value t212466[] = {({ const Value t212467[] = {Value(function(w14502, "", 1, {}, 2))}; call(G.call2_3868, undefined, t212467, uint32_t(1)); }), (truthy(hot3_84163) ? ({ const Value t212468[] = {add(X_84161, end_84206), Value(3.2)}; call(G.run5_3865, undefined, t212468, uint32_t(2)); }) : ({ const Value t212469[] = {add(X_84161, end_84206)}; call(G.walk2_3863, undefined, t212469, uint32_t(1)); })), ({ const Value t212470[] = {Value(function(w14503, "", 1, {}, 2))}; call(G.call2_3868, undefined, t212470, uint32_t(1)); })}; invoke(t212465, NM(5), SITE(132679), t212466, uint32_t(3)); }); });
}
}
}
}
}
}
}
}
if (truthy(loose3_84173)) {
{
(void)({ const bool t212471 = true; set(self, NM(1379), Value(t212471), SITE(132680)); t212471; });
(void)({ const Value t212472 = q2_84171; ({ const Value t212473[] = {({ const Value t212474[] = {TX(48), Value(0.5)}; call(G.act_3867, undefined, t212474, uint32_t(2)); }), ({ const Value t212475[] = {TX(1278), Value(1.3)}; call(G.act_3867, undefined, t212475, uint32_t(2)); }), ({ const Value t212476[] = {(less(call(G.rnd2_3051, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(13233) : TX(969)), Value(1.5)}; call(G.act_3867, undefined, t212476, uint32_t(2)); })}; invoke(t212472, NM(5), SITE(132681), t212473, uint32_t(3)); }); });
}
}
(void)({ const Value t212477 = a2_84176; ({ const Value t212478[] = {({ Arr* t212479 = array(2); spread(t212479, q2_84171); spread(t212479, ({ const Value t212480 = self; ({ const Value t212481[] = {why_84158, t_84159, hot3_84163}; invoke(t212480, NM(1290), SITE(132682), t212481, uint32_t(3)); }); })); Value{t212479}; })}; invoke(t212477, NM(3214), SITE(132683), t212478, uint32_t(1)); }); });
if (truthy(hot3_84163)) {
(void)({ const Value t212482 = self; ({ const Value t212483[] = {X_84161}; invoke(t212482, NM(3215), SITE(132684), t212483, uint32_t(1)); }); });
} else {
if (truthy(({ const Value t212485 = ({ const Value t212484 = c2_84162; !truthy(t212484) ? t212484 : Value(equal(get(c2_84162, NM(1838), SITE(132685)), Value(2.0))); }); !truthy(t212485) ? t212485 : Value(less(get(self, NM(395), SITE(132686)), Value(1.0), 1)); }))) {
(void)({ const Value t212486 = self; ({ const Value t212487[] = {X_84161, Value(true)}; invoke(t212486, NM(3215), SITE(132687), t212487, uint32_t(2)); }); });
}
}
return undefined;
}
// function 128777
Value w14511(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t212696 = get(self, NM(2268), SITE(132762)); const Value t212698 = get(t212696, NM(3200), SITE(132763)); const double t212699 = (num(t212698) - 0.35); set(t212696, NM(3200), Value(t212699), SITE(132764)); t212699; });
(void)({ const Value t212700 = get(self, NM(2268), SITE(132765)); const Value t212702 = get(t212700, NM(3201), SITE(132766)); const double t212703 = (num(t212702) - 0.3); set(t212700, NM(3201), Value(t212703), SITE(132767)); t212703; });
return undefined;
}
// function 129227
Value w14535(const Call& c) { (void)c;     Value h4_84449 = c[0]; 
return h4_84449;
}
// gone2 129254
Value f14536(double r_84466, double n3_84467, Value c2_84439) { 
return ({ const Value t213654 = ({ const Value t213653 = ({ const Value t213652 = ({ const Value t213651 = ({ const Value t213650 = c2_84439; !truthy(t213650) ? t213650 : Value(less(get(c2_84439, NM(1127), SITE(133614)), Value(0.75), 1)); }); !truthy(t213651) ? t213651 : Value((n3_84467 == 4.0)); }); !truthy(t213652) ? t213652 : Value((r_84466 > 0.0)); }); !truthy(t213653) ? t213653 : Value((r_84466 < 4.0)); }); !truthy(t213654) ? t213654 : get(c2_84439, NM(2654), SITE(133615)); });
}
// rings 130082
Value w14579(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84858 = c[0]; Value v_84859 = c[1]; 
Value S37_84860 = get(self, NM(616), SITE(134573)); Value k_84861 = get(v_84859, NM(107), SITE(134574)); Value y_84862 = get(v_84859, NM(33), SITE(134575)); Value now3_84863 = ({ const Value t214689 = G.SM_3054; ({ const Value t214690[] = {Value(function(w14580, "", 1, {self}, 2))}; invoke(t214689, NM(41), SITE(134576), t214690, uint32_t(1)); }); });
{ double j_84867 = 0.0;
for (; ({ double t214692 = j_84867; (t214692 < G.NS2_3055); }); (j_84867 = (j_84867 + 1.0))) {
{
double i_84868 = (({ Value t214694 = ({ Value t214693 = get(self, NM(2924), SITE(134577)); add(t214693, Value(j_84867)); }); Jmod(num(t214694), G.NS2_3055); }) * 9.0);
if (!less(element(S37_84860, (i_84868 + 4.0)), Value(0.0), 1)) {
continue;
}
Value ty_84869 = element(S37_84860, (i_84868 + 6.0)); Value m3_84870 = element(G.SM_3054, ty_84869); double f3_84871 = ({ Value t214695 = element(S37_84860, (i_84868 + 5.0)); (num(t214695) / num(element(S37_84860, (i_84868 + 4.0)))); }); double r_84872 = Jmax(0.9, (num(({ Value t214698 = element(m3_84870, 2.0); add(t214698, Value(({ double t214697 = (({ Value t214696 = element(m3_84870, 3.0); (num(t214696) - num(element(m3_84870, 2.0))); }) * std::sqrt(f3_84871)); (t214697 * num(element(S37_84860, (i_84868 + 7.0)))); }))); })) * num(k_84861))); Value X_84873 = ({ const Value t214699 = v_84859; ({ const Value t214700[] = {element(S37_84860, i_84868)}; invoke(t214699, NM(76), SITE(134578), t214700, uint32_t(1)); }); }); double Y_84874 = ({ double t214701 = (num(y_84862) - (r_84872 * 0.55)); Jmin(t214701, (num(y_84862) - (num(element(S37_84860, (i_84868 + 1.0))) * num(k_84861)))); });
if (((less(X_84873, Value(((-r_84872) * 1.4)), 0) || less(X_84873, add(get(v_84859, NM(32), SITE(134579)), Value((r_84872 * 1.4))), 1)) || (Y_84874 < ((-r_84872) * 1.4)))) {
continue;
}
double al_84875 = ({ double t214702 = ((Jpow((1.0 - f3_84871), 1.35) * Jmin(1.0, ((f3_84871 * 9.0) + 0.25))) * num(element(m3_84870, 6.0))); (t214702 * (truthy(element(m3_84870, 1.0)) ? 0.95 : 0.72)); }); Value pic2_84876 = ((r_84872 > 1.6) ? ({ const Value t214703[] = {ty_84869, Value(double(i32(num(({ double t214704 = j_84867; add(Value(t214704), get(self, NM(2924), SITE(134580))); }))) & i32(3.0))), element(now3_84863, ty_84869)}; call(G.billow2_3874, undefined, t214703, uint32_t(3)); }) : null);
if ((al_84875 < 0.01)) {
continue;
}
(void)({ const double t214705 = al_84875; set(x_84858, NM(151), Value(t214705), SITE(134581)); t214705; });
if (!truthy(pic2_84876)) {
{
(void)({ const Value t214706 = element(now3_84863, ty_84869); set(x_84858, NM(49), t214706, SITE(134582)); t214706; });
(void)({ const double t214707 = (al_84875 * 0.7); set(x_84858, NM(151), Value(t214707), SITE(134583)); t214707; });
(void)({ const Value t214708 = x_84858; invoke(t214708, NM(132), SITE(134584), nullptr, uint32_t(0)); });
(void)({ const Value t214709 = x_84858; ({ const Value t214710[] = {X_84873, Value(Y_84874), Value(r_84872), Value(0.0), Value(G.TAU60_3804)}; invoke(t214709, NM(146), SITE(134585), t214710, uint32_t(5)); }); });
(void)({ const Value t214711 = x_84858; invoke(t214711, NM(134), SITE(134586), nullptr, uint32_t(0)); });
continue;
}
}
Value a2_84877 = add(element(S37_84860, (i_84868 + 8.0)), Value((f3_84871 * 1.3))); double R3_84878 = (r_84872 * 1.45);
(void)({ const Value t214712 = x_84858; ({ const Value t214713[] = {X_84873, Value(Y_84874)}; invoke(t214712, NM(153), SITE(134587), t214713, uint32_t(2)); }); });
(void)({ const Value t214714 = x_84858; ({ const Value t214715[] = {a2_84877}; invoke(t214714, NM(526), SITE(134588), t214715, uint32_t(1)); }); });
(void)({ const Value t214716 = x_84858; ({ const Value t214717[] = {pic2_84876, Value((-R3_84878)), Value((-R3_84878)), Value((2.0 * R3_84878)), Value((2.0 * R3_84878))}; invoke(t214716, NM(152), SITE(134589), t214717, uint32_t(5)); }); });
(void)({ const Value t214718 = x_84858; ({ const Value t214719[] = {Value((-num(a2_84877)))}; invoke(t214718, NM(526), SITE(134590), t214719, uint32_t(1)); }); });
(void)({ const Value t214720 = x_84858; ({ const Value t214721[] = {Value((-num(X_84873))), Value((-Y_84874))}; invoke(t214720, NM(153), SITE(134591), t214721, uint32_t(2)); }); });
}
} }
(void)({ const double t214722 = 1.0; set(x_84858, NM(151), Value(t214722), SITE(134592)); t214722; });
return undefined;
}
// engine 130629
Value w14619(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_85240 = get(self, NM(484), SITE(135378));
return Value(({ Value t215594 = (truthy(get(self, NM(1115), SITE(135388))) ? ({ Value t215591 = get(get(self, NM(571), SITE(135379)), NM(339), SITE(135380)); add(t215591, get(get(self, NM(99), SITE(135381)), NM(1805), SITE(135382))); }) : Value(({ Value t215593 = ({ Value t215592 = get(f3_85240, NM(297), SITE(135383)); add(t215592, get(get(self, NM(99), SITE(135384)), NM(1805), SITE(135385))); }); (num(t215593) - num(get(get(self, NM(99), SITE(135386)), NM(525), SITE(135387)))); }))); (num(t215594) - (num(get(get(self, NM(571), SITE(135389)), NM(1738), SITE(135390))) * 0.5)); }));
}
// level 130953
Value w14647(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_85364 = c[0]; Value box10_85365 = c[1]; Value q2_85366 = c[2]; 
if (!truthy(get(q2_85366, NM(1305), SITE(135657)))) {
return get(q2_85366, NM(238), SITE(135658));
}
if (({ Value t215868 = get(box10_85365, NM(155), SITE(135659)); less(t215868, Value((num(get(box10_85365, NM(32), SITE(135660))) * 0.5)), 0); })) {
return ({ 0.0; undefined; });
}
Value foot7_85367 = ({ const Value t215869 = get(q2_85366, NM(161), SITE(135661)); !t215869.none() ? t215869 : Value(6.0); }); Value C3_85368 = ({ const bool t215873 = equal(get(q2_85366, NM(1305), SITE(135662)), Value(2.0)); !t215873 ? Value(t215873) : ({ Value t215871; t215871 = ({ const Value t215872 = element(G.ENDS_3497, i_85364); if (t215872.none()) goto L215870; get(t215872, NM(3150), SITE(135663)); }); L215870: t215871; }); }); Value D9_85369 = ({ Value t215875; t215875 = ({ const Value t215876 = C3_85368; if (t215876.none()) goto L215874; get(t215876, NM(1921), SITE(135664)); }); L215874: t215875; });
if (truthy(({ const Value t215877 = C3_85368; !truthy(t215877) ? t215877 : Value(!truthy(D9_85369)); }))) {
return ({ 0.0; undefined; });
}
double y_85370 = (truthy(C3_85368) ? ({ double t215881 = (num(get(box10_85365, NM(155), SITE(135665))) - num(foot7_85367)); (t215881 - ({ double t215880 = ({ double t215878 = (num(element(D9_85369, 2.0)) * 1.16); (t215878 - num(element(D9_85369, 1.0))); }); (t215880 * num(({ const Value t215879[] = {box10_85365}; call(G.scaleOf_3905, undefined, t215879, uint32_t(1)); }))); })); }) : ({ double t215882 = (num(get(box10_85365, NM(155), SITE(135666))) - num(foot7_85367)); (t215882 - (0.29 * num(get(box10_85365, NM(32), SITE(135667))))); }));
Value low9_85371 = ({ const Value t215883[] = {Value((y_85370 / num(get(box10_85365, NM(155), SITE(135668))))), Value(0.4), Value((truthy(C3_85368) ? 0.64 : (truthy(({ const Value t215884[] = {i_85364}; call(G.lensOf_3696, undefined, t215884, uint32_t(1)); })) ? 0.5 : 0.62)))}; call(G.clamp20_3903, undefined, t215883, uint32_t(3)); });
double up6_85372 = ({ double t215886 = ({ Value t215885 = get(self, NM(354), SITE(135669)); (num(t215885) * num(get(self, NM(354), SITE(135670)))); }); (t215886 * (3.0 - (2.0 * num(get(self, NM(354), SITE(135671)))))); }); double high4_85373 = Jmin(num(low9_85371), G.HIGH3_3907);
if (truthy(({ const Value t215889 = ({ const Value t215888 = C3_85368; !truthy(t215888) ? t215888 : ({ const Value t215887 = get(q2_85366, NM(445), SITE(135672)); truthy(t215887) ? t215887 : Value(less(get(self, NM(354), SITE(135673)), Value(0.0), 1)); }); }); !truthy(t215889) ? t215889 : Value(less(Value(high4_85373), low9_85371, 0)); }))) {
(void)({ const Value t215890 = listed({Value((high4_85373 * num(get(box10_85365, NM(155), SITE(135674))))), Value((num(low9_85371) * num(get(box10_85365, NM(155), SITE(135675)))))}); set(self, NM(142), t215890, SITE(135676)); t215890; });
}
return (truthy(C3_85368) ? add(low9_85371, Value(((high4_85373 - num(low9_85371)) * up6_85372))) : low9_85371);
}
// save 131565
Value w14719(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t216893[] = {G.G13_3925, G.D7_3933}; call(G.write_3927, undefined, t216893, uint32_t(2)); });
}
// function 131741
Value w14739(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value store5_85706 = c.fn->held_()[0]; const Value cars6_85705 = c.fn->held_()[1];  Value e_85709 = c[0]; 
Value d_85710 = get(e_85709, NM(594), SITE(136899));
if ((({ Value t217038 = get(d_85710, NM(78), SITE(136900)); !equal(t217038, get(self, NM(78), SITE(136901))); }) || ({ Value t217039 = get(d_85710, NM(167), SITE(136902)); !equal(t217039, get(self, NM(167), SITE(136903))); }))) {
return undefined;
}
if (truthy(get(d_85710, NM(825), SITE(136904)))) {
{
(void)({ const Value t217040 = store5_85706; ({ const Value t217041[] = {add(TX(13331), get(d_85710, NM(78), SITE(136905))), made(SHAPE(2056), {get(d_85710, NM(167), SITE(136906)), get(d_85710, NM(1812), SITE(136907))})}; invoke(t217040, NM(150), SITE(136908), t217041, uint32_t(2)); }); });
(void)({ const Value t217042 = null; set(self, NM(757), t217042, SITE(136909)); t217042; });
(void)({ const Value t217043 = get(self, NM(3283), SITE(136910)); invoke(t217043, NM(3303), SITE(136911), nullptr, uint32_t(0)); });
(void)({ const Value t217044 = self; invoke(t217044, NM(3302), SITE(136912), nullptr, uint32_t(0)); });
}
} else {
if (less(lengthOf(get(get(d_85710, NM(1812), SITE(136913)), NM(28), SITE(136914)), SITE(136915)), Value(1.0), 1)) {
{
(void)({ const Value t217045 = get(d_85710, NM(1812), SITE(136916)); set(self, NM(757), t217045, SITE(136917)); t217045; });
(void)({ const Value t217046 = get(self, NM(456), SITE(136918)); ({ const Value t217047[] = {({ const Value t217048 = self; invoke(t217048, NM(898), SITE(136919), nullptr, uint32_t(0)); }), get(element(cars6_85705, get(d_85710, NM(78), SITE(136920))), NM(1812), SITE(136921)), get(d_85710, NM(1812), SITE(136922))}; invoke(t217046, NM(150), SITE(136923), t217047, uint32_t(3)); }); });
}
}
}
return undefined;
}
// open 131853
Value w14754(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_85752 = c[0]; 
(void)({ const Value t217125 = i_85752; set(self, NM(78), t217125, SITE(136987)); t217125; });
const Value t217126 = get(self, NM(3283), SITE(136988)); needObject(t217126); Value cars6_85753 = get(t217126, NM(1363), SITE(136989)); Value best2_85754 = get(t217126, NM(1908), SITE(136990));
Value by2_85755 = ({ const Value t217127 = get(get(self, NM(3283), SITE(136991)), NM(1479), SITE(136992)); ({ const Value t217128[] = {TX(13330), TX(2528)}; invoke(t217127, NM(147), SITE(136993), t217128, uint32_t(2)); }); });
(void)({ Value t217144 = get(self, NM(83), SITE(137000)); ({ const Value t217143 = ({ Value t217142 = glue({TX(13338), ({ const Value t217131 = ({ const Value t217129 = G.SORTS_3922; ({ const Value t217130[] = {Value(function(w14755, "", 1, {by2_85755}, 2))}; invoke(t217129, NM(41), SITE(136994), t217130, uint32_t(1)); }); }); ({ const Value t217132[] = {TX(26)}; invoke(t217131, NM(42), SITE(136995), t217132, uint32_t(1)); }); }), TX(4392)}); add(t217142, ({ const Value t217140 = ({ const Value t217138 = f4192(({ const Value t217137 = ({ Value t217134; t217134 = ({ const Value t217135 = get(self, NM(3283), SITE(136996)); const Value t217136 = get(t217135, NM(83), SITE(136997)); if (t217136.none()) goto L217133; call(t217136, t217135, nullptr, uint32_t(0)); }); L217133: t217134; }); truthy(t217137) ? t217137 : cars6_85753; }), by2_85755); ({ const Value t217139[] = {Value(function(w14756, "", 1, {best2_85754, i_85752, self}, 2))}; invoke(t217138, NM(41), SITE(136998), t217139, uint32_t(1)); }); }); ({ const Value t217141[] = {TX(26)}; invoke(t217140, NM(42), SITE(136999), t217141, uint32_t(1)); }); })); }); set(t217144, NM(2214), t217143, SITE(137001)); t217143; }); });
(void)({ const Value t217147 = ({ const Value t217145 = get(self, NM(83), SITE(137002)); ({ const Value t217146[] = {TX(13339)}; invoke(t217145, NM(2234), SITE(137003), t217146, uint32_t(1)); }); }); ({ const Value t217148[] = {Value(function(w14758, "", 1, {i_85752}, 2))}; invoke(t217147, NM(12), SITE(137004), t217148, uint32_t(1)); }); });
(void)({ const Value t217149 = G.U_107; ({ const Value t217150[] = {null, element(cars6_85753, i_85752)}; invoke(t217149, NM(150), SITE(137005), t217150, uint32_t(2)); }); });
(void)({ Value t217152; t217152 = ({ const Value t217155 = ({ const Value t217153 = get(self, NM(83), SITE(137006)); ({ const Value t217154[] = {TX(13340)}; invoke(t217153, NM(2232), SITE(137007), t217154, uint32_t(1)); }); }); if (t217155.none()) goto L217151; ({ const Value t217156[] = {made(SHAPE(2058), {TX(13341), TX(34)})}; invoke(t217155, NM(3309), SITE(137008), t217156, uint32_t(1)); }); }); L217151: t217152; });
Value c2_85756 = element(cars6_85753, i_85752); Value s2_85757 = get(c2_85756, NM(1175), SITE(137009)); Value t_85758 = ({ const Value t217159 = ({ const Value t217157 = get(self, NM(3283), SITE(137010)); ({ const Value t217158[] = {i_85752}; invoke(t217157, NM(3310), SITE(137011), t217158, uint32_t(1)); }); }); set(self, NM(93), t217159, SITE(137012)); t217159; }); Value b_85759 = ({ const Value t217160[] = {i_85752}; call(best2_85754, undefined, t217160, uint32_t(1)); }); bool na_85760 = equal(get(s2_85757, NM(1884), SITE(137013)), TX(2798));
Value open10_85761 = get(get(get(get(self, NM(3283), SITE(137014)), NM(3301), SITE(137015)), NM(2184), SITE(137016)), NM(1983), SITE(137017)); Value fuel2_85762 = get(get(get(get(self, NM(3283), SITE(137018)), NM(3301), SITE(137019)), NM(2184), SITE(137020)), NM(414), SITE(137021));
(void)({ Value t217223 = get(self, NM(204), SITE(137090)); ({ const Value t217222 = glue({TX(13342), ({ const Value t217163 = ({ const Value t217161 = element(G.PAINTS_1068, i_85752); ({ const Value t217162[] = {Value(function(w14760, "", 2, {i_85752}, 2))}; invoke(t217161, NM(41), SITE(137022), t217162, uint32_t(1)); }); }); ({ const Value t217164[] = {TX(26)}; invoke(t217163, NM(42), SITE(137023), t217164, uint32_t(1)); }); }), TX(13343), ({ const Value t217165[] = {get(({ const Value t217166[] = {i_85752}; call(G.worn_1078, undefined, t217166, uint32_t(1)); }), NM(86), SITE(137024))}; call(G.h_3943, undefined, t217165, uint32_t(1)); }), TX(13344), ({ const Value t217167[] = {({ const Value t217168[] = {c2_85756}; call(G.called_3940, undefined, t217168, uint32_t(1)); })}; call(G.h_3943, undefined, t217167, uint32_t(1)); }), TX(13345), ({ const Value t217169[] = {({ const Value t217170[] = {c2_85756}; call(G.called_3940, undefined, t217170, uint32_t(1)); })}; call(G.h_3943, undefined, t217169, uint32_t(1)); }), TX(13346), (truthy(({ const Value t217172[] = {i_85752}; call(G.own6_3939, undefined, t217172, uint32_t(1)); })) ? glue({TX(13347), ({ const Value t217171[] = {get(s2_85757, NM(18), SITE(137025))}; call(G.h_3943, undefined, t217171, uint32_t(1)); }), TX(13348)}) : TX(26)), ({ const Value t217173[] = {get(s2_85757, NM(2173), SITE(137026))}; call(G.h_3943, undefined, t217173, uint32_t(1)); }), TX(13349), ({ const Value t217174 = G.U_107; ({ const Value t217175[] = {TX(4351), get(c2_85756, NM(1741), SITE(137027))}; invoke(t217174, NM(81), SITE(137028), t217175, uint32_t(2)); }); }), TX(13350), ({ const Value t217176 = G.U_107; ({ const Value t217177[] = {TX(7962), get(s2_85757, NM(2382), SITE(137029))}; invoke(t217176, NM(81), SITE(137030), t217177, uint32_t(2)); }); }), TX(13351), get(({ Value t217178 = G.DIST2_110; element(t217178, get(get(get(self, NM(3283), SITE(137031)), NM(3301), SITE(137032)), NM(1300), SITE(137033))); }), NM(18), SITE(137034)), TX(4404), ({ const Value t217180 = get(({ Value t217179 = get(c2_85756, NM(1300), SITE(137035)); element(t217179, get(get(get(self, NM(3283), SITE(137036)), NM(3301), SITE(137037)), NM(1300), SITE(137038))); }), NM(1774), SITE(137039)); ({ const Value t217181[] = {Value(2.0)}; invoke(t217180, NM(145), SITE(137040), t217181, uint32_t(1)); }); }), TX(13352), (truthy(b_85759) ? add(({ const Value t217182 = get(b_85759, NM(1919), SITE(137041)); ({ const Value t217183[] = {Value(2.0)}; invoke(t217182, NM(145), SITE(137042), t217183, uint32_t(1)); }); }), TX(2638)) : TX(13353)), TX(13354), (truthy(open10_85761) ? TX(26) : glue({TX(13355)})), TX(13356), (na_85760 ? TX(26) : f14759(TX(4501), (equal(get(s2_85757, NM(1884), SITE(137043)), TX(2546)) ? TX(13357) : TX(13358)), 0.6, Value(1.8), 0.01, TX(13359), open10_85761)), TX(13360), f14759(TX(4230), TX(13361), 0.0, Value(0.8), 0.05, TX(13362), open10_85761), TX(13360), f14759(TX(13363), TX(13364), 0.9, Value(1.2), 0.01, TX(13365), open10_85761), TX(13360), (!truthy(fuel2_85762) ? TX(26) : ({ Value t217189 = get(({ const Value t217184[] = {s2_85757}; call(G.tankOf_112, undefined, t217184, uint32_t(1)); }), NM(252), SITE(137044)); f14759(TX(17), TX(13366), 0.1, t217189, 0.1, glue({(!equal(({ const Value t217187 = G.U_107; ({ const Value t217188[] = {TX(4683)}; invoke(t217187, NM(18), SITE(137046), t217188, uint32_t(1)); }); }), TX(1751)) ? glue({TX(13367), (equal(({ const Value t217185 = G.U_107; ({ const Value t217186[] = {TX(7962)}; invoke(t217185, NM(18), SITE(137045), t217186, uint32_t(1)); }); }), TX(8006)) ? TX(13368) : TX(13369))}) : TX(13370)), TX(13371)}), open10_85761); })), TX(13360), f14759(TX(2019), TX(13372), 0.1, Value(0.8), 0.01, TX(13373), open10_85761), TX(13360), (truthy(get(s2_85757, NM(895), SITE(137050))) ? TX(26) : glue({TX(13374), ({ const Value t217192 = ({ const Value t217190 = G.TYRES_3944; ({ const Value t217191[] = {Value(function(w14761, "", 2, {t_85758, open10_85761}, 2))}; invoke(t217190, NM(41), SITE(137047), t217191, uint32_t(1)); }); }); ({ const Value t217193[] = {TX(26)}; invoke(t217192, NM(42), SITE(137048), t217193, uint32_t(1)); }); }), TX(13375), element(({ Value t217195 = G.TYRES_3944; element(t217195, ({ const Value t217194 = get(t_85758, NM(716), SITE(137049)); truthy(t217194) ? t217194 : Value(0.0); })); }), 1.0), TX(13376), f14759(TX(4245), TX(13377), 0.7, Value(1.5), 0.05, TX(13378), open10_85761)})), TX(13379), (truthy(open10_85761) ? TX(13380) : TX(26)), TX(13381), f14759(TX(4246), TX(13382), 0.6, Value(1.8), 0.01, TX(13383), open10_85761), ({ const Value t217198 = ({ const Value t217196 = get(s2_85757, NM(1750), SITE(137051)); ({ const Value t217197[] = {Value(function(w14762, "", 2, {open10_85761}, 2))}; invoke(t217196, NM(41), SITE(137052), t217197, uint32_t(1)); }); }); ({ const Value t217199[] = {TX(26)}; invoke(t217198, NM(42), SITE(137053), t217199, uint32_t(1)); }); }), TX(13384), ({ const Value t217200 = G.U_107; ({ const Value t217201[] = {TX(7962), get(s2_85757, NM(2382), SITE(137054))}; invoke(t217200, NM(81), SITE(137055), t217201, uint32_t(2)); }); }), TX(13351), get(({ Value t217202 = G.DIST2_110; element(t217202, get(get(get(self, NM(3283), SITE(137056)), NM(3301), SITE(137057)), NM(1300), SITE(137058))); }), NM(18), SITE(137059)), TX(4404), ({ const Value t217204 = get(({ Value t217203 = get(c2_85756, NM(1300), SITE(137060)); element(t217203, get(get(get(self, NM(3283), SITE(137061)), NM(3301), SITE(137062)), NM(1300), SITE(137063))); }), NM(1774), SITE(137064)); ({ const Value t217205[] = {Value(3.0)}; invoke(t217204, NM(145), SITE(137065), t217205, uint32_t(1)); }); }), TX(13385), ({ const Value t217206 = G.U_107; ({ const Value t217207[] = {get(({ Value t217208 = get(c2_85756, NM(1300), SITE(137066)); element(t217208, get(get(get(self, NM(3283), SITE(137067)), NM(3301), SITE(137068)), NM(1300), SITE(137069))); }), NM(1871), SITE(137070))}; invoke(t217206, NM(141), SITE(137071), t217207, uint32_t(1)); }); }), TX(183), get(G.U_107, NM(86), SITE(137072)), TX(13386), ({ const Value t217209 = get(self, NM(3283), SITE(137073)); invoke(t217209, NM(3311), SITE(137074), nullptr, uint32_t(0)); }), TX(4404), (truthy(b_85759) ? ({ Value t217215 = add(({ Value t217214 = add(({ const Value t217210 = get(b_85759, NM(1919), SITE(137075)); ({ const Value t217211[] = {Value(3.0)}; invoke(t217210, NM(145), SITE(137076), t217211, uint32_t(1)); }); }), TX(13385)); add(t217214, ({ const Value t217212 = G.U_107; ({ const Value t217213[] = {get(b_85759, NM(1871), SITE(137077))}; invoke(t217212, NM(141), SITE(137078), t217213, uint32_t(1)); }); })); }), TX(183)); add(t217215, get(G.U_107, NM(86), SITE(137079))); }) : TX(13353)), TX(13387), ({ const Value t217216 = G.U_107; ({ const Value t217217[] = {TX(2270), get(({ Value t217218 = get(c2_85756, NM(1300), SITE(137080)); element(t217218, get(get(get(self, NM(3283), SITE(137081)), NM(3301), SITE(137082)), NM(1300), SITE(137083))); }), NM(2203), SITE(137084))}; invoke(t217216, NM(81), SITE(137085), t217217, uint32_t(2)); }); }), TX(13388), (truthy(get(c2_85756, NM(2251), SITE(137089))) ? ({ Value t217221 = add(add(TX(13389), ({ const Value t217219 = G.U_107; ({ const Value t217220[] = {get(c2_85756, NM(2251), SITE(137086))}; invoke(t217219, NM(141), SITE(137087), t217220, uint32_t(1)); }); })), TX(183)); add(t217221, get(G.U_107, NM(86), SITE(137088))); }) : TX(189)), TX(13390)}); set(t217223, NM(2214), t217222, SITE(137091)); t217222; }); });
(void)({ const Value t217224 = self; invoke(t217224, NM(77), SITE(137092), nullptr, uint32_t(0)); });
{
Value t2_85782 = ({ const Value t217225 = get(self, NM(204), SITE(137093)); ({ const Value t217226[] = {TX(13333)}; invoke(t217225, NM(2232), SITE(137094), t217226, uint32_t(1)); }); });
Box* was_85783 = box(({ Value t217227 = add(get(t2_85782, NM(3272), SITE(137095)), TX(2288)); add(t217227, get(t2_85782, NM(3312), SITE(137096))); }));
(void)({ Value t217229; t217229 = ({ const Value t217230 = get(self, NM(772), SITE(137097)); if (t217230.none()) goto L217228; invoke(t217230, NM(3313), SITE(137098), nullptr, uint32_t(0)); }); L217228: t217229; });
(void)({ const Value t217232 = ({ const Value t217231[] = {Value(function(w14763, "", 0, {t2_85782, Value(reinterpret_cast<uint64_t>(was_85783), 0), self}, 2))}; construct(global(NM(2398), SITE(137099)), t217231, uint32_t(1)); }); set(self, NM(772), t217232, SITE(137100)); t217232; });
(void)({ const Value t217233 = get(self, NM(772), SITE(137101)); ({ const Value t217234[] = {t2_85782}; invoke(t217233, NM(2399), SITE(137102), t217234, uint32_t(1)); }); });
}
(void)({ const Value t217238 = ({ const Value t217235[] = {({ const Value t217236 = get(self, NM(204), SITE(137103)); ({ const Value t217237[] = {TX(13391)}; invoke(t217236, NM(2232), SITE(137104), t217237, uint32_t(1)); }); })}; construct(G.Curve_154, t217235, uint32_t(1)); }); set(self, NM(456), t217238, SITE(137105)); t217238; });
(void)({ const Value t217242 = ({ const Value t217239[] = {({ const Value t217240 = get(self, NM(204), SITE(137106)); ({ const Value t217241[] = {TX(13392)}; invoke(t217240, NM(2232), SITE(137107), t217241, uint32_t(1)); }); })}; construct(G.Gears_155, t217239, uint32_t(1)); }); set(self, NM(2168), t217242, SITE(137108)); t217242; });
(void)({ Value t217244 = get(get(self, NM(2168), SITE(137109)), NM(81), SITE(137110)); ({ const Value t217243 = Value(function(w14764, "", 0, {self}, 2)); set(t217244, NM(2397), t217243, SITE(137111)); t217243; }); });
(void)({ const Value t217247 = ({ const Value t217245 = get(self, NM(204), SITE(137112)); ({ const Value t217246[] = {TX(13393)}; invoke(t217245, NM(2234), SITE(137113), t217246, uint32_t(1)); }); }); ({ const Value t217248[] = {Value(function(w14765, "", 1, {t_85758, self}, 2))}; invoke(t217247, NM(12), SITE(137114), t217248, uint32_t(1)); }); });
(void)({ Value t217250 = get(self, NM(204), SITE(137115)); ({ const Value t217249 = Value(function(w14767, "", 1, {i_85752, t_85758, self}, 2)); set(t217250, NM(3297), t217249, SITE(137116)); t217249; }); });
(void)({ const Value t217251 = self; invoke(t217251, NM(3302), SITE(137117), nullptr, uint32_t(0)); });
(void)({ const Value t217252 = self; ({ const Value t217253[] = {i_85752, t_85758}; invoke(t217252, NM(1812), SITE(137118), t217253, uint32_t(2)); }); });
return undefined;
}
// expect 132208
Value w14793(const Call& c) { Globals& G = *now_; (void)c;     Value c2_85873 = c[0]; 
return ({ const bool t217522 = ({ Value t217520 = get(c2_85873, NM(2361), SITE(137440)); less(t217520, Value(G.RUN2_3953), 0); }); !t217522 ? Value(t217522) : Value(({ Value t217521 = get(get(get(c2_85873, NM(907), SITE(137441)), NM(2201), SITE(137442)), NM(900), SITE(137443)); double(i32(num(t217521)) | i32(num(get(get(c2_85873, NM(907), SITE(137444)), NM(1937), SITE(137445))))); })); });
}
// function 133409
Value w15058(const Call& c) { Globals& G = *now_; (void)c;     Value e_86365 = c[0]; 
return Value((({ double t220239 = ({ Value t220235 = ({ const Value t220232[] = {e_86365, TX(1895), TX(7215), TX(13509), TX(13543), TX(13510), TX(1760)}; call(G.at9_3975, undefined, t220232, uint32_t(7)); }); (num(t220235) * num(add(({ const Value t220233 = e_86365; ({ const Value t220234[] = {Value(1600.0)}; invoke(t220233, NM(173), SITE(139460), t220234, uint32_t(1)); }); }), Value(0.4)))); }); (t220239 * num(({ Value t220238 = ({ const Value t220236[] = {e_86365, Value(6.0), Value(9.0)}; call(G.hours_3976, undefined, t220236, uint32_t(3)); }); add(t220238, Value((0.8 * num(({ const Value t220237[] = {e_86365, Value(15.5), Value(18.4)}; call(G.hours_3976, undefined, t220237, uint32_t(3)); }))))); }))); }) * 0.8));
}
// function 133430
Value w15077(const Call& c) { (void)c;     Value e_86384 = c[0]; 
return Value(((equal(get(e_86384, NM(392), SITE(139526)), TX(138)) || equal(get(e_86384, NM(392), SITE(139527)), TX(1394))) ? 0.35 : 0.0));
}
// function 133556
Value w15145(const Call& c) { (void)c;     Value e_86460 = c[0]; 
return Value((({ double t220660 = ({ double t220659 = ({ Value t220656 = ({ const Value t220654 = e_86460; ({ const Value t220655[] = {TX(1708), TX(1654), TX(13486)}; invoke(t220654, NM(6), SITE(139662), t220655, uint32_t(3)); }); }); (num(t220656) * num(get(e_86460, NM(292), SITE(139663)))); }); (t220659 * num(add(Value(0.5), ({ const Value t220657 = e_86460; ({ const Value t220658[] = {Value(260.0), Value(110.0), Value(30.0)}; invoke(t220657, NM(368), SITE(139664), t220658, uint32_t(3)); }); })))); }); (t220660 * double(less(get(e_86460, NM(155), SITE(139665)), Value(1500.0), 0))); }) * 1.4));
}
// function 133575
Value w15163(const Call& c) { (void)c;     Value e_86478 = c[0]; 
return Value(({ double t220809 = ({ double t220808 = ({ double t220805 = ({ Value t220804 = ({ const Value t220800 = e_86478; ({ const Value t220801[] = {TX(13493), TX(177)}; invoke(t220800, NM(6), SITE(139748), t220801, uint32_t(2)); }); }); (num(t220804) * num(({ const Value t220802 = e_86478; ({ const Value t220803[] = {Value(0.0), Value(5.0)}; invoke(t220802, NM(350), SITE(139749), t220803, uint32_t(2)); }); }))); }); (t220805 * (equal(get(e_86478, NM(348), SITE(139750)), TX(7131)) ? 1.5 : 0.5)); }); (t220808 * num(add(Value(0.5), ({ const Value t220806 = e_86478; ({ const Value t220807[] = {Value(50.0), Value(210.0)}; invoke(t220806, NM(368), SITE(139751), t220807, uint32_t(2)); }); })))); }); (t220809 * (truthy(get(e_86478, NM(2879), SITE(139752))) ? 0.5 : 1.0)); }));
}
// function 133584
Value w15172(const Call& c) { (void)c;     Value e_86487 = c[0]; 
return Value((({ Value t220874 = ({ Value t220871 = ({ Value t220870 = get(e_86487, NM(3415), SITE(139779)); add(t220870, Value((0.5 * num(get(e_86487, NM(3414), SITE(139780)))))); }); add(t220871, Value((0.3 * num(get(e_86487, NM(292), SITE(139781)))))); }); (num(t220874) * num(({ const Value t220872 = e_86487; ({ const Value t220873[] = {Value(125.0), Value(250.0)}; invoke(t220872, NM(368), SITE(139782), t220873, uint32_t(2)); }); }))); }) * 1.2));
}
// function 133664
Value w15247(const Call& c) { (void)c;     Value e_86562 = c[0]; 
return Value((truthy(({ const Value t221371 = e_86562; ({ const Value t221372[] = {TX(137)}; invoke(t221371, NM(6), SITE(140065), t221372, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// step 133792
Value w15288(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_86636 = c[0]; Value dt_86637 = c[1]; 
(void)({ const Value t221733 = self; const Value t221735 = get(t221733, NM(93), SITE(140313)); const Value t221736 = add(t221735, dt_86637); set(t221733, NM(93), t221736, SITE(140314)); t221736; });
Value t_86638 = get(self, NM(93), SITE(140315));
(void)({ const Value t221740 = ({ const Value t221739 = get(o_86636, NM(1680), SITE(140316)); !t221739.none() ? t221739 : ({ Value t221738 = get(self, NM(1680), SITE(140317)); add(t221738, Value(((num(({ const Value t221737 = get(o_86636, NM(1739), SITE(140318)); truthy(t221737) ? t221737 : Value(0.0); })) / 3.6) * num(dt_86637)))); }); }); set(self, NM(1680), t221740, SITE(140319)); t221740; });
double kmh_86639 = std::fabs(num(({ const Value t221741 = get(o_86636, NM(1739), SITE(140320)); truthy(t221741) ? t221741 : Value(0.0); })));
(void)({ const Value t221742 = o_86636; set(self, NM(2675), t221742, SITE(140321)); t221742; });
Value room7_86640 = (equal(get(o_86636, NM(62), SITE(140327)), TX(1553)) ? ({ const Value t221749 = ({ Value t221744; t221744 = ({ const Value t221746 = ({ const Value t221745 = get(o_86636, NM(90), SITE(140322)); if (t221745.none()) goto L221743; get(t221745, NM(62), SITE(140323)); }); if (t221746.none()) goto L221743; const Value t221747 = get(t221746, NM(1753), SITE(140324)); if (t221747.none()) goto L221743; ({ const Value t221748[] = {get(o_86636, NM(90), SITE(140325)), get(self, NM(1680), SITE(140326))}; call(t221747, t221746, t221748, uint32_t(2)); }); }); L221743: t221744; }); truthy(t221749) ? t221749 : TX(26); }) : null);
if ((!truthy(get(o_86636, NM(62), SITE(140328))) || equal(room7_86640, TX(26)))) {
{
(void)({ const Value t221750 = Value(array()); set(self, NM(757), t221750, SITE(140329)); t221750; });
(void)({ const Value t221751 = get(self, NM(3418), SITE(140330)); invoke(t221751, NM(149), SITE(140331), nullptr, uint32_t(0)); });
(void)({ const Value t221752 = Value(array()); set(self, NM(3419), t221752, SITE(140332)); t221752; });
(void)({ const Value t221753 = ((kmh_86639 < 3.0) ? add(get(self, NM(497), SITE(140333)), dt_86637) : Value(0.0)); set(self, NM(497), t221753, SITE(140334)); t221753; });
if (truthy(get(o_86636, NM(62), SITE(140335)))) {
(void)({ const Value t221754 = self; ({ const Value t221755[] = {o_86636}; invoke(t221754, NM(3430), SITE(140336), t221755, uint32_t(1)); }); });
}
return undefined;
}
}
if (({ Value t221756 = get(self, NM(3431), SITE(140337)); !equal(t221756, get(o_86636, NM(62), SITE(140338))); })) {
{
if (truthy(get(self, NM(3431), SITE(140339)))) {
{
Value p_86643 = get(self, NM(1680), SITE(140340));
(void)({ const Value t221757 = self; invoke(t221757, NM(149), SITE(140341), nullptr, uint32_t(0)); });
(void)({ const Value t221758 = p_86643; set(self, NM(1680), t221758, SITE(140342)); t221758; });
}
}
(void)({ const Value t221759 = get(o_86636, NM(62), SITE(140343)); set(self, NM(3431), t221759, SITE(140344)); t221759; });
}
}
if ((((num(t_86638) - num(get(self, NM(351), SITE(140345)))) > 1.0) || !truthy(get(self, NM(586), SITE(140346))))) {
{
(void)({ const Value t221760 = t_86638; set(self, NM(351), t221760, SITE(140347)); t221760; });
(void)({ const Value t221761 = self; ({ const Value t221762[] = {o_86636}; invoke(t221761, NM(3432), SITE(140348), t221762, uint32_t(1)); }); });
(void)({ const Value t221765 = ({ const Value t221763 = self; ({ const Value t221764[] = {o_86636}; invoke(t221763, NM(2363), SITE(140349), t221764, uint32_t(1)); }); }); set(self, NM(586), t221765, SITE(140350)); t221765; });
(void)({ const Value t221766 = self; ({ const Value t221767[] = {Value(kmh_86639)}; invoke(t221766, NM(1004), SITE(140351), t221767, uint32_t(1)); }); });
(void)({ const Value t221768 = self; invoke(t221768, NM(430), SITE(140352), nullptr, uint32_t(0)); });
}
}
Value e_86641 = get(self, NM(586), SITE(140353));
(void)({ const double t221769 = kmh_86639; set(e_86641, NM(1739), Value(t221769), SITE(140354)); t221769; });
(void)({ const Value t221770 = self; const Value t221772 = get(t221770, NM(3411), SITE(140355)); const Value t221773 = add(t221772, Value(({ double t221777 = ({ Value t221775 = ({ const Value t221774 = get(o_86636, NM(3433), SITE(140356)); truthy(t221774) ? t221774 : Value(0.0); }); (num(t221775) - num(get(self, NM(3411), SITE(140357)))); }); (t221777 * num(({ const Value t221776[] = {Value((num(dt_86637) * 5.0))}; call(G.lim4_3994, undefined, t221776, uint32_t(1)); }))); }))); set(t221770, NM(3411), t221773, SITE(140358)); t221773; });
double open10_86642 = ((kmh_86639 > 45.0) ? 0.0 : (truthy(get(o_86636, NM(2178), SITE(140360))) ? (0.3 * num(({ const Value t221778[] = {Value((1.0 - (num(get(self, NM(3411), SITE(140359))) * 3.0)))}; call(G.lim4_3994, undefined, t221778, uint32_t(1)); }))) : 1.0));
(void)({ const Value t221779 = self; const Value t221781 = get(t221779, NM(764), SITE(140361)); const Value t221782 = add(t221781, Value(({ double t221784 = (open10_86642 - num(get(self, NM(764), SITE(140362)))); (t221784 * num(({ const Value t221783[] = {Value((num(dt_86637) * (less(Value(open10_86642), get(self, NM(764), SITE(140363)), 0) ? 2.5 : 0.075)))}; call(G.lim4_3994, undefined, t221783, uint32_t(1)); }))); }))); set(t221779, NM(764), t221782, SITE(140364)); t221782; });
(void)({ const Value t221785 = ((kmh_86639 < 3.0) ? add(get(self, NM(497), SITE(140365)), dt_86637) : Value(0.0)); set(self, NM(497), t221785, SITE(140366)); t221785; });
if ((less(get(self, NM(3411), SITE(140367)), Value(0.33), 1) && less(t_86638, ({ const Value t221786 = get(get(self, NM(1868), SITE(140368)), NM(3411), SITE(140369)); !t221786.none() ? t221786 : Value((-9.0)); }), 1))) {
{
(void)({ Value t221788 = get(self, NM(1868), SITE(140370)); ({ const Value t221787 = add(t_86638, Value(1.5)); set(t221788, NM(3411), t221787, SITE(140371)); t221787; }); });
(void)({ const Value t221789 = self; ({ const Value t221790[] = {Value(14.0), Value(34.0), Value(1.0)}; invoke(t221789, NM(921), SITE(140372), t221790, uint32_t(3)); }); });
if (less(({ const Value t221791 = self; invoke(t221791, NM(1274), SITE(140373), nullptr, uint32_t(0)); }), Value(0.22), 0)) {
(void)({ const Value t221792 = self; ({ const Value t221793[] = {Value(1.2), Value(0.7)}; invoke(t221792, NM(1567), SITE(140374), t221793, uint32_t(2)); }); });
}
}
}
if (truthy(({ const Value t221796 = ({ const Value t221794 = get(o_86636, NM(753), SITE(140375)); !truthy(t221794) ? t221794 : Value(!truthy(get(self, NM(3434), SITE(140376)))); }); !truthy(t221796) ? t221796 : Value(less(t_86638, ({ const Value t221795 = get(get(self, NM(1868), SITE(140377)), NM(753), SITE(140378)); !t221795.none() ? t221795 : Value((-9.0)); }), 1)); }))) {
{
(void)({ Value t221798 = get(self, NM(1868), SITE(140379)); ({ const Value t221797 = add(t_86638, Value(7.0)); set(t221798, NM(753), t221797, SITE(140380)); t221797; }); });
(void)({ const Value t221799 = self; ({ const Value t221800[] = {Value(8.0), Value(22.0), Value(1.0)}; invoke(t221799, NM(921), SITE(140381), t221800, uint32_t(3)); }); });
(void)({ const Value t221801 = self; ({ const Value t221802[] = {Value(0.9), Value(0.85)}; invoke(t221801, NM(1567), SITE(140382), t221802, uint32_t(2)); }); });
}
}
(void)({ const bool t221803 = !!truthy(get(o_86636, NM(753), SITE(140383))); set(self, NM(3434), Value(t221803), SITE(140384)); t221803; });
if (truthy(({ const Value t221805 = get(o_86636, NM(547), SITE(140385)); !truthy(t221805) ? t221805 : Value(less(t_86638, ({ const Value t221804 = get(get(self, NM(1868), SITE(140386)), NM(547), SITE(140387)); !t221804.none() ? t221804 : Value((-9.0)); }), 1)); }))) {
{
(void)({ Value t221807 = get(self, NM(1868), SITE(140388)); ({ const Value t221806 = add(t_86638, Value(75.0)); set(t221807, NM(547), t221806, SITE(140389)); t221806; }); });
(void)({ const Value t221808 = self; ({ const Value t221809[] = {Value(3.0), Value(0.9), Value(2.0)}; invoke(t221808, NM(1567), SITE(140390), t221809, uint32_t(3)); }); });
}
}
(void)({ const Value t221810 = self; ({ const Value t221811[] = {o_86636, dt_86637}; invoke(t221810, NM(3435), SITE(140391), t221811, uint32_t(2)); }); });
(void)({ const Value t221812 = self; ({ const Value t221813[] = {o_86636}; invoke(t221812, NM(2457), SITE(140392), t221813, uint32_t(1)); }); });
(void)({ const Value t221814 = self; ({ const Value t221815[] = {o_86636}; invoke(t221814, NM(1133), SITE(140393), t221815, uint32_t(1)); }); });
(void)({ const Value t221816 = self; ({ const Value t221817[] = {o_86636, dt_86637}; invoke(t221816, NM(3056), SITE(140394), t221817, uint32_t(2)); }); });
(void)({ const Value t221818 = self; ({ const Value t221819[] = {o_86636}; invoke(t221818, NM(3436), SITE(140395), t221819, uint32_t(1)); }); });
{ Value i_86644 = lengthOf(get(self, NM(1837), SITE(140396)), SITE(140397));
for (; truthy(({ const double t221821 = num(i_86644); i_86644 = Value((t221821 - 1.0)); t221821; })); ) {
if (less(get(({ Value t221822 = get(self, NM(1837), SITE(140398)); element(t221822, i_86644); }), NM(6), SITE(140399)), t_86638, 2)) {
(void)({ const Value t221825 = element(({ const Value t221823 = get(self, NM(1837), SITE(140400)); ({ const Value t221824[] = {i_86644, Value(1.0)}; invoke(t221823, NM(284), SITE(140401), t221824, uint32_t(2)); }); }), 0.0); invoke(t221825, NM(890), SITE(140402), nullptr, uint32_t(0)); });
}
} }
if (less(t_86638, get(self, NM(3097), SITE(140403)), 1)) {
{
(void)({ const Value t221826 = add(t_86638, get(self, NM(433), SITE(140404))); set(self, NM(3097), t221826, SITE(140405)); t221826; });
(void)({ const Value t221829 = add(t_86638, Value((less(get(e_86641, NM(292), SITE(140408)), Value(0.5), 1) ? (6.0 + (9.0 * num(({ const Value t221827 = self; invoke(t221827, NM(1274), SITE(140406), nullptr, uint32_t(0)); })))) : (4.0 + (5.0 * num(({ const Value t221828 = self; invoke(t221828, NM(1274), SITE(140407), nullptr, uint32_t(0)); }))))))); set(self, NM(1971), t221829, SITE(140409)); t221829; });
(void)({ const double t221832 = ({ double t221831 = ((num(get(self, NM(1971), SITE(140410))) - num(t_86638)) + 28.0); (t221831 + (45.0 * num(({ const Value t221830 = self; invoke(t221830, NM(1274), SITE(140411), nullptr, uint32_t(0)); })))); }); set(self, NM(433), Value(t221832), SITE(140412)); t221832; });
}
}
if (((kmh_86639 < 62.0) && !truthy(get(e_86641, NM(427), SITE(140413))))) {
{
for (Walk t221833(get(self, NM(757), SITE(140414))); t221833.next();) { Value r_86645 = t221833.now();
if (less(t_86638, get(r_86645, NM(469), SITE(140415)), 3)) {
(void)({ const Value t221834 = self; ({ const Value t221835[] = {r_86645}; invoke(t221834, NM(272), SITE(140416), t221835, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t221836 = self; ({ const Value t221837[] = {Value(kmh_86639)}; invoke(t221836, NM(3437), SITE(140417), t221837, uint32_t(1)); }); });
for (Walk t221838(get(self, NM(757), SITE(140418))); t221838.next();) { Value r_86646 = t221838.now();
(void)({ const Value t221839 = r_86646; const Value t221841 = get(t221839, NM(0), SITE(140419)); const Value t221842 = add(t221841, Value((num(get(r_86646, NM(2365), SITE(140420))) * num(dt_86637)))); set(t221839, NM(0), t221842, SITE(140421)); t221842; });
}
return undefined;
}
// function 133976
Value w15311(const Call& c) { (void)c;     Value p_86724 = c[0]; Value q2_86725 = c[1]; 
return Value(({ Value t222170 = element(q2_86725, 0.0); (num(t222170) - num(element(p_86724, 0.0))); }));
}
// function 134076
Value w15325(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value i_86789 = c[0]; 
return ({ const Value t222336 = ({ Value t222333 = G.CHURCH2_4004; element(t222333, get(i_86789, NM(140), SITE(140888))); }); !truthy(t222336) ? t222336 : Value((({ double t222335 = ({ Value t222334 = get(i_86789, NM(81), SITE(140889)); (num(t222334) - num(get(self, NM(1680), SITE(140890)))); }); Jhypot(t222335, num(get(i_86789, NM(74), SITE(140891)))); }) < 2400.0)); });
}
// function 135128
Value w15436(const Call& c) { (void)c;   const Value s2_87198 = c.fn->held_()[0]; const Value f3_87199 = c.fn->held_()[1]; const Value g_87200 = c.fn->held_()[2]; Box* extra2_87203 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
for (Walk t223989(({ Arr* t223990 = array(4); t223990->push(s2_87198); t223990->push(f3_87199); t223990->push(g_87200); spread(t223990, extra2_87203->v); Value{t223990}; })); t223989.next();) { Value q2_87214 = t223989.now();
{ try {
(void)({ Value t223993; t223993 = ({ const Value t223994 = q2_87214; if (t223994.none()) goto L223992; invoke(t223994, NM(3313), SITE(142540), nullptr, uint32_t(0)); }); L223992: t223993; });
}
 catch (Thrown& t223991) { (void)t223991; 
} }
}
return undefined;
}
// hall 135172
Value w15439(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value kind3_87249 = ({ const Value t224043 = ({ Value t224041; t224041 = ({ const Value t224042 = get(get(self, NM(3463), SITE(142557)), NM(586), SITE(142558)); if (t224042.none()) goto L224040; get(t224042, NM(3429), SITE(142559)); }); L224040: t224041; }); truthy(t224043) ? t224043 : TX(191); }); Value H5_87250 = ({ const Value t224045 = self; Value t224044 = get(t224045, NM(1348), SITE(142560)); if (!truthy(t224044)) { t224044 = Value(object()); set(t224045, NM(1348), t224044, SITE(142561)); } t224044; });
if ((({ Value t224046 = get(H5_87250, NM(266), SITE(142562)); equal(t224046, get(self, NM(3375), SITE(142563))); }) && equal(get(H5_87250, NM(9), SITE(142564)), kind3_87249))) {
return get(H5_87250, NM(404), SITE(142565));
}
Value c2_87251 = get(self, NM(3375), SITE(142566));
if (truthy(({ const bool t224048 = ({ Value t224047 = get(H5_87250, NM(266), SITE(142567)); equal(t224047, get(self, NM(3375), SITE(142568))); }); !t224048 ? Value(t224048) : get(H5_87250, NM(892), SITE(142569)); }))) {
{
Value old2_87256 = get(H5_87250, NM(892), SITE(142570)); Value o2_87257 = get(H5_87250, NM(404), SITE(142571));
(void)({ const Value t224049 = get(old2_87256, NM(590), SITE(142572)); ({ const Value t224050[] = {Value(0.0), get(c2_87251, NM(3376), SITE(142573)), Value(0.8)}; invoke(t224049, NM(3378), SITE(142574), t224050, uint32_t(3)); }); });
if (!truthy(get(get(self, NM(155), SITE(142575)), NM(3478), SITE(142576)))) {
(void)({ const Value t224051[] = {Value(function(w15440, "", 0, {old2_87256, o2_87257}, 2)), Value(5000.0)}; call(global(NM(999), SITE(142577)), undefined, t224051, uint32_t(2)); });
}
}
}
Value b_87252 = ({ const Value t224053 = ({ const Value t224056 = H5_87250; Value t224055 = get(t224056, NM(20), SITE(142578)); if (!truthy(t224055)) { t224055 = Value(object()); set(t224056, NM(20), t224055, SITE(142579)); } t224055; }); const Value t224054 = add(kind3_87249, get(c2_87251, NM(3497), SITE(142580))); Value t224052 = element(t224053, t224054); if (!truthy(t224052)) { t224052 = ({ const Value t224057 = self; ({ const Value t224058[] = {c2_87251, element(G.ECHO_3999, kind3_87249)}; invoke(t224057, NM(306), SITE(142581), t224058, uint32_t(2)); }); }); put(t224053, t224054, t224052); } t224052; });
Value v_87253 = ({ const Value t224059 = c2_87251; invoke(t224059, NM(3500), SITE(142582), nullptr, uint32_t(0)); }); Value low9_87254 = ({ const Value t224060 = c2_87251; invoke(t224060, NM(3395), SITE(142583), nullptr, uint32_t(0)); }); Value out7_87255 = ({ const Value t224061 = c2_87251; invoke(t224061, NM(3394), SITE(142584), nullptr, uint32_t(0)); });
(void)({ const bool t224062 = false; set(v_87253, NM(3501), Value(t224062), SITE(142585)); t224062; });
(void)({ const Value t224063 = b_87252; set(v_87253, NM(1626), t224063, SITE(142586)); t224063; });
(void)({ const Value t224064 = TX(13483); set(low9_87254, NM(67), t224064, SITE(142587)); t224064; });
(void)({ const double t224065 = 180.0; set(get(low9_87254, NM(3396), SITE(142588)), NM(470), Value(t224065), SITE(142589)); t224065; });
(void)({ const Value t224066 = low9_87254; ({ const Value t224067[] = {v_87253}; invoke(t224066, NM(3386), SITE(142590), t224067, uint32_t(1)); }); });
(void)({ const Value t224068 = v_87253; ({ const Value t224069[] = {out7_87255}; invoke(t224068, NM(3386), SITE(142591), t224069, uint32_t(1)); }); });
(void)({ const Value t224070 = out7_87255; ({ const Value t224071[] = {get(self, NM(2012), SITE(142592))}; invoke(t224070, NM(3386), SITE(142593), t224071, uint32_t(1)); }); });
(void)({ const Value t224072 = c2_87251; set(H5_87250, NM(266), t224072, SITE(142594)); t224072; });
(void)({ const Value t224073 = kind3_87249; set(H5_87250, NM(9), t224073, SITE(142595)); t224073; });
(void)({ const Value t224074 = low9_87254; set(H5_87250, NM(404), t224074, SITE(142596)); t224074; });
(void)({ const Value t224075 = out7_87255; set(H5_87250, NM(892), t224075, SITE(142597)); t224075; });
return low9_87254;
}
// load 135722
static Sleeper g15494(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;   
(void)({ const bool t224745 = true; set(self, NM(2198), Value(t224745), SITE(143247)); t224745; });
(void)({ const bool t224746 = false; set(self, NM(1765), Value(t224746), SITE(143248)); t224746; });
Value turn4_87482 = ({ const Value t224748 = add(({ const Value t224747 = get(self, NM(335), SITE(143249)); truthy(t224747) ? t224747 : Value(0.0); }), Value(1.0)); set(self, NM(335), t224748, SITE(143250)); t224748; }); Value on13_87483 = Value(function(w15495, "on13", 0, {turn4_87482, self}, 2));
Box* first3_87485 = box(Value(true));
Value more7_87486 = Value(array());
Value take3_87487 = Value(function(w15497, "take3", 4, {on13_87483, Value(reinterpret_cast<uint64_t>(first3_87485), 0), self}, 2));
Value open10_87488 = Value(function(w15499, "open10", 2, {take3_87487, on13_87483, more7_87486}, 2));
{ bool t224751 = false; Value t224750; try {
for (Walk t224752(({ const Value t224753 = self; invoke(t224753, NM(361), SITE(143251), nullptr, uint32_t(0)); })); t224752.next();) { Value n3_87519 = t224752.now();
if (truthy(call(on13_87483, undefined, nullptr, uint32_t(0)))) {
(void)(co_await Wait{({ const Value t224755 = ({ const Value t224754[] = {n3_87519, n3_87519}; call(open10_87488, undefined, t224754, uint32_t(2)); }); ({ const Value t224756[] = {Value(function(w15504, "", 1, {n3_87519}, 2))}; invoke(t224755, NM(2311), SITE(143252), t224756, uint32_t(1)); }); })});
}
}
if (truthy(({ const Value t224757 = first3_87485->v; !truthy(t224757) ? t224757 : call(on13_87483, undefined, nullptr, uint32_t(0)); }))) {
(void)(co_await Wait{({ const Value t224758[] = {element(({ const Value t224759 = self; invoke(t224759, NM(361), SITE(143253), nullptr, uint32_t(0)); }), 0.0), TX(13611)}; call(open10_87488, undefined, t224758, uint32_t(2)); })});
}
if (truthy(({ const bool t224760 = !truthy(call(on13_87483, undefined, nullptr, uint32_t(0))); t224760 ? Value(t224760) : first3_87485->v; }))) {
co_return undefined;
}
(void)({ const bool t224761 = true; set(self, NM(1765), Value(t224761), SITE(143254)); t224761; });
for (Walk t224762(({ const Value t224763 = self; invoke(t224763, NM(361), SITE(143255), nullptr, uint32_t(0)); })); t224762.next();) { Value w_87521 = t224762.now();
{
Value l_87522 = ({ const Value t224764 = more7_87486; ({ const Value t224765[] = {Value(function(w15505, "", 1, {w_87521}, 2))}; invoke(t224764, NM(4), SITE(143256), t224765, uint32_t(1)); }); });
double left_87523 = ({ double t224767 = G.HOLD_4041; (t224767 / num(lengthOf(({ const Value t224766 = self; invoke(t224766, NM(361), SITE(143257), nullptr, uint32_t(0)); }), SITE(143258)))); });
while (truthy(({ const Value t224768 = lengthOf(l_87522, SITE(143259)); !truthy(t224768) ? t224768 : call(on13_87483, undefined, nullptr, uint32_t(0)); }))) {
{
const Value t224773 = listOf(({ const Value t224769 = l_87522; ({ const Value t224770[] = {Value(std::floor(({ Value t224772 = ({ const Value t224771 = self; invoke(t224771, NM(1274), SITE(143260), nullptr, uint32_t(0)); }); (num(t224772) * num(lengthOf(l_87522, SITE(143261)))); }))), Value(1.0)}; invoke(t224769, NM(284), SITE(143262), t224770, uint32_t(2)); }); })); Value q2_87525 = element(t224773, 0.0); Value sec6_87526 = ({ const Value t224774 = element(q2_87525, 2.0); ({ const Value t224775[] = {Value(function(w15506, "", 2, {}, 2)), Value(0.0)}; invoke(t224774, NM(473), SITE(143263), t224775, uint32_t(2)); }); });
if (((left_87523 = (left_87523 - num(sec6_87526))) < 0.0)) {
break;
}
(void)(co_await Wait{({ Arr* t224776 = array(1); spread(t224776, q2_87525); const Value t224776r = call(take3_87487, undefined, t224776->a, uint32_t(t224776->n)); keep(t224776); t224776r; })});
}
}
}
}
}
 catch (Thrown& t224749) { t224751 = true; t224750 = t224749.v; } if (t224751) { Value e_87529 = t224750;
(void)({ const Value t224777 = global(NM(2151), SITE(143264)); ({ const Value t224778[] = {TX(13612), e_87529}; invoke(t224777, NM(58), SITE(143265), t224778, uint32_t(2)); }); });
} }
co_return undefined;
}
Value w15494(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g15494(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 135750
Value w15502(const Call& c) { (void)c;   const Value files_87510 = c.fn->held_()[0]; const Value n3_87515 = c.fn->held_()[1];  Value e_87516 = c[0]; 
return ({ const Value t224830 = global(NM(2151), SITE(143295)); ({ const Value t224831[] = {TX(13611), element(files_87510, n3_87515), e_87516}; invoke(t224830, NM(58), SITE(143296), t224831, uint32_t(3)); }); });
}
// function 135807
Value w15519(const Call& c) { (void)c;     Value w_87570 = c[0]; 
return Value(equal(Value(kindOf(w_87570)), TX(86)));
}
// line8 136548
Value f15591(Value l_87896, Value n3_87897, Value c2_87898, double lw_87899, Value x_87864, Value P14_87879) { 
(void)({ const Value t225951 = c2_87898; set(x_87864, NM(131), t225951, SITE(144257)); t225951; });
(void)({ const double t225952 = lw_87899; set(x_87864, NM(135), Value(t225952), SITE(144258)); t225952; });
(void)({ const Value t225953 = TX(70); set(x_87864, NM(129), t225953, SITE(144259)); t225953; });
(void)({ const Value t225954 = x_87864; invoke(t225954, NM(132), SITE(144260), nullptr, uint32_t(0)); });
bool on13_87900 = false;
for (Walk t225955(l_87896); t225955.next();) { const Value t225956 = listOf(t225955.now()); Value r_87901 = element(t225956, 0.0); Value q2_87902 = element(t225956, 1.0);
{
Value p_87903 = ({ const Value t225957[] = {r_87901, (truthy(n3_87897) ? Value(f15590(q2_87902, r_87901)) : q2_87902), n3_87897}; call(P14_87879, undefined, t225957, uint32_t(3)); });
if (on13_87900) { (void)({ const Value t225958 = x_87864; ({ Arr* t225959 = array(1); spread(t225959, p_87903); const Value t225959r = invoke(t225958, NM(138), SITE(144261), t225959->a, uint32_t(t225959->n)); keep(t225959); t225959r; }); });
 } else { (void)({ const Value t225960 = x_87864; ({ Arr* t225961 = array(1); spread(t225961, p_87903); const Value t225961r = invoke(t225960, NM(139), SITE(144262), t225961->a, uint32_t(t225961->n)); keep(t225961); t225961r; }); });
 }
(void)(on13_87900 = true);
}
}
(void)({ const Value t225962 = x_87864; invoke(t225962, NM(136), SITE(144263), nullptr, uint32_t(0)); });
return undefined;
}
// rumble 138809
Value w15803(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ms_88876 = c[0]; Value t228989 = c[1]; if (t228989.undef()) t228989 = Value(0.7); Value strong_88877 = t228989; Value t228990 = c[2]; if (t228990.undef()) t228990 = Value(0.5); Value weak2_88878 = t228990; 
if (!truthy(get(self, NM(171), SITE(147458)))) {
return undefined;
}
Value p_88879 = ({ const Value t228991 = self; invoke(t228991, NM(326), SITE(147459), nullptr, uint32_t(0)); });
{ try {
(void)({ Value t228994; t228994 = ({ const Value t228999 = ({ const Value t228996 = ({ const Value t228995 = p_88879; if (t228995.none()) goto L228993; get(t228995, NM(3584), SITE(147460)); }); if (t228996.none()) goto L228993; const Value t228997 = get(t228996, NM(3585), SITE(147461)); if (t228997.none()) goto L228993; ({ const Value t228998[] = {TX(13784), made(SHAPE(2218), {Value(Jmin(1500.0, num(ms_88876))), strong_88877, weak2_88878})}; call(t228997, t228996, t228998, uint32_t(2)); }); }); if (t228999.none()) goto L228993; const Value t229000 = get(t228999, NM(2311), SITE(147462)); if (t229000.none()) goto L228993; ({ const Value t229001[] = {Value(function(w15804, "", 0, {}, 2))}; call(t229000, t228999, t229001, uint32_t(1)); }); }); L228993: t228994; });
}
 catch (Thrown& t228992) { (void)t228992; 
} }
return undefined;
}
// ok 140398
Value w16031(const Call& c) { (void)c;     Value s2_89232 = c[0]; 
return Value(less(get(s2_89232, NM(852), SITE(147974)), Value(5.0), 3));
}
// function 140601
Value w16064(const Call& c) { Globals& G = *now_; (void)c;     Value f3_89297 = c[0]; 
return Value(less(get(element(G.FAULTS_4159, f3_89297), NM(500), SITE(148110)), Value(0.1), 1));
}
// order 140617
Value w16067(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89305 = c[0]; Value i_89306 = c[1]; Value v_89307 = c[2]; 
(void)({ const Value t229873[] = {s2_89305}; call(G.free2_4290, undefined, t229873, uint32_t(1)); });
(void)(i_89306 = Value(num(i_89306)));
(void)({ const Value t229874[] = {({ const Value t229879 = ({ const Value t229875[] = {i_89306}; call(G.forNew_4215, undefined, t229875, uint32_t(1)); }); !truthy(t229879) ? t229879 : Value(({ Value t229878 = get(({ Value t229876 = G.CARS3_4143; element(t229876, i_89306); }), NM(1838), SITE(148127)); less(t229878, ({ const Value t229877[] = {s2_89305}; call(G.tier_4272, undefined, t229877, uint32_t(1)); }), 2); })); }), TX(13896)}; call(G.need2_4289, undefined, t229874, uint32_t(2)); });
(void)({ const Value t229880[] = {Value(less(lengthOf(get(s2_89305, NM(1363), SITE(148128)), SITE(148129)), Value(4.0), 0)), TX(13879)}; call(G.need2_4289, undefined, t229880, uint32_t(2)); });
(void)({ const Value t229881[] = {element(({ Value t229882 = G.PAINTS_1068; element(t229882, i_89306); }), v_89307), TX(13897)}; call(G.need2_4289, undefined, t229881, uint32_t(2)); });
Value p_89308 = ({ const Value t229883[] = {s2_89305, i_89306}; call(G.newPrice_4214, undefined, t229883, uint32_t(2)); });
(void)({ const Value t229884[] = {s2_89305, p_89308}; call(G.cash_4292, undefined, t229884, uint32_t(2)); });
(void)f4379(s2_89305, Value((-num(p_89308))), TX(3132));
Value car3_89309 = f4381(s2_89305, i_89306, Value(0.0));
(void)({ const Value t229885 = global(NM(2), SITE(148130)); ({ const Value t229886[] = {car3_89309, made(SHAPE(2239), {Value(98.0), Value(98.0), Value(98.0), Value(100.0), Value(98.0), Value(array()), Value(0.0), Value(100.0), Value(100.0), p_89308, Value(num(v_89307)), add(({ const Value t229887[] = {s2_89305}; call(G.stamp2_4225, undefined, t229887, uint32_t(1)); }), Value(2.0)), Value(1.0), made(SHAPE(669), {get(({ Value t229888 = G.CARS3_4143; element(t229888, i_89306); }), NM(1115), SITE(148131)), Value(98.0)}), glue({TX(13898), ({ const Value t229889[] = {i_89306}; call(G.carName_4149, undefined, t229889, uint32_t(1)); }), TX(2677), ({ const Value t229891 = get(element(({ Value t229890 = G.PAINTS_1068; element(t229890, i_89306); }), v_89307), NM(86), SITE(148132)); invoke(t229891, NM(1872), SITE(148133), nullptr, uint32_t(0)); }), TX(13899)})})}; invoke(t229885, NM(400), SITE(148134), t229886, uint32_t(2)); }); });
(void)({ const Value t229892 = get(s2_89305, NM(1363), SITE(148135)); ({ const Value t229893[] = {car3_89309}; invoke(t229892, NM(5), SITE(148136), t229893, uint32_t(1)); }); });
(void)({ Value t229896 = get(s2_89305, NM(1815), SITE(148139)); ({ const Value t229895 = add(({ const Value t229894 = get(get(s2_89305, NM(1815), SITE(148137)), NM(1986), SITE(148138)); truthy(t229894) ? t229894 : Value(0.0); }), Value(1.0)); set(t229896, NM(1986), t229895, SITE(148140)); t229895; }); });
(void)({ const Value t229897[] = {s2_89305, glue({TX(13900), ({ const Value t229898[] = {i_89306}; call(G.carName_4149, undefined, t229898, uint32_t(1)); }), TX(3203), ({ const Value t229900 = get(element(({ Value t229899 = G.PAINTS_1068; element(t229899, i_89306); }), v_89307), NM(86), SITE(148141)); invoke(t229900, NM(1872), SITE(148142), nullptr, uint32_t(0)); }), TX(2582), ({ const Value t229901[] = {p_89308}; call(G.money_4132, undefined, t229901, uint32_t(1)); }), TX(13901)})}; call(G.note_4199, undefined, t229897, uint32_t(2)); });
return undefined;
}
// winter 141275
Value w16127(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89509 = c[0]; Value k_89510 = c[1]; 
(void)({ const Value t230814[] = {({ const Value t230815 = get(s2_89509, NM(454), SITE(148827)); !truthy(t230815) ? t230815 : Value(!truthy(get(s2_89509, NM(1900), SITE(148828)))); }), TX(14072)}; call(G.need2_4289, undefined, t230814, uint32_t(2)); });
(void)f4543(s2_89509, k_89510);
return undefined;
}
// function 142330
Value w16200(const Call& c) { (void)c;   const Value s2_89630 = c.fn->held_()[0]; const Value x_89651 = c.fn->held_()[1];  Value r_89652 = c[0]; 
return f4474(s2_89630, get(x_89651, NM(107), SITE(149218)), r_89652);
}
// function 142341
Value w16212(const Call& c) { (void)c;     Value c2_89669 = c[0]; 
return get(c2_89669, NM(1), SITE(149391));
}
// function 142464
Value w16288(const Call& c) { (void)c;   const Value c2_89819 = c.fn->held_()[0]; const Value now3_89820 = c.fn->held_()[1]; const Value s2_89817 = c.fn->held_()[2];  const Value t231979 = listOf(c[0]); Value k_89826 = element(t231979, 0.0); Value p_89827 = element(t231979, 1.0); 
return ({ Value t231980 = add(TX(4174), k_89826); f16286(t231980, get(p_89827, NM(86), SITE(150052)), c2_89819, now3_89820, s2_89817); });
}
// blip 142810
Value w16377(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_90040 = c[0]; 
if (truthy(({ Value t232667; t232667 = ({ const Value t232668 = get(get(get(self, NM(3283), SITE(150949)), NM(616), SITE(150950)), NM(2158), SITE(150951)); if (t232668.none()) goto L232666; get(t232668, NM(1855), SITE(150952)); }); L232666: t232667; }))) {
(void)({ const Value t232669 = get(get(self, NM(3283), SITE(150953)), NM(2052), SITE(150954)); ({ const Value t232670[] = {TX(4353), made(SHAPE(952), {Value((truthy(on13_90040) ? 0.55 : 0.0)), Value(0.0), Value(0.0)})}; invoke(t232669, NM(2174), SITE(150955), t232670, uint32_t(2)); }); });
}
return undefined;
}
// DIM 144040
Value w16514(const Call& c) { Globals& G = *now_; (void)c;      
return G.DIM_4432;
}
// lies2 144099
Value w16552(const Call& c) { (void)c;     Value t_90383 = c[0]; Value who4_90384 = c[1]; Value x_90385 = c[2]; Value d_90386 = c[3]; Value t233462 = c[4]; if (t233462.undef()) t233462 = Value(object()); Value o_90387 = t233462; 
return ({ Obj* t233463 = object(7); t233463->put(NM(877), who4_90384); t233463->put(NM(0), x_90385); t233463->put(NM(85), d_90386); t233463->put(NM(84), TX(14594)); t233463->put(NM(93), t_90383); t233463->put(NM(1108), Value(1.0)); copyInto(t233463, o_90387); Value{t233463}; });
}
// function 145204
Value w16693(const Call& c) { (void)c;     Value p3_90781 = c[0]; 
return ({ const Value t234498 = p3_90781; ({ const Value t234499[] = {Value((-0.006)), Value(0.05), Value(0.012), Value(0.012), TX(2464), Value(0.0)}; invoke(t234498, NM(97), SITE(152453), t234499, uint32_t(6)); }); });
}
// function 145244
Value w16703(const Call& c) { (void)c;      
return Value(1.0);
}
// plan 145277
Value w16730(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan7_6055;
}
// function 145777
Value w16784(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90898 = c[0]; 
const Value t234821 = c2_90898; needObject(t234821); Value P14_90899 = get(t234821, NM(601), SITE(152751)); Value V3_90900 = get(t234821, NM(2067), SITE(152752)); Value s2_90901 = get(c2_90898, NM(81), SITE(152753));
if (equal(get(s2_90901, NM(1309), SITE(152754)), TX(3770))) {
{ Box* n3_90902 = box(Value(0.0));
for (bool t234822 = false;; t234822 = true) { if (t234822) { n3_90902 = box(n3_90902->v); (n3_90902->v = Value((num(n3_90902->v) + 1.0)));
 } if (!less(n3_90902->v, Value(5.0), 0)) break;
{
const Value t234824 = listOf(({ Value t234823 = get(c2_90898, NM(93), SITE(152755)); f46(t234823, Value(0.09), n3_90902->v, Value(7.0)); })); Value u_90903 = element(t234824, 0.0); Value r_90904 = element(t234824, 1.0); Value a2_90905 = ({ Value t234829 = ({ const Value t234825[] = {get(P14_90899, NM(37), SITE(152756)), get(P14_90899, NM(264), SITE(152757)), Value(({ double t234827 = (num(({ const Value t234826[] = {Value(1.0)}; call(r_90904, undefined, t234826, uint32_t(1)); })) * 0.8); (t234827 + (num(u_90903) * 0.2)); }))}; call(G.mix22_4492, undefined, t234825, uint32_t(3)); }); add(t234829, Value((0.2 * std::sin(num(({ Value t234828 = get(c2_90898, NM(93), SITE(152758)); add(t234828, n3_90902->v); })))))); }); double y_90906 = (3.4 * (1.0 - num(u_90903)));
(void)({ const Value t234830 = get(c2_90898, NM(571), SITE(152759)); ({ const Value t234831[] = {({ const Value t234832 = c2_90898; ({ const Value t234833[] = {a2_90905}; invoke(t234832, NM(76), SITE(152760), t234833, uint32_t(1)); }); }), Value(({ Value t234834 = get(V3_90900, NM(33), SITE(152761)); (num(t234834) - (y_90906 * num(get(V3_90900, NM(107), SITE(152762))))); })), Value(function(w16785, "", 1, {r_90904, c2_90898, Value(reinterpret_cast<uint64_t>(n3_90902), 0)}, 2))}; invoke(t234830, NM(6), SITE(152763), t234831, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// function 145880
Value w16804(const Call& c) { Globals& G = *now_; (void)c;   const Value t_90941 = c.fn->held_()[0]; const Value s2_90942 = c.fn->held_()[1];  Value p2_90944 = c[0]; 
(void)({ const Value t234915 = p2_90944; ({ const Value t234916[] = {Value(0.0), Value(0.02), Value(0.6), Value(0.83), ({ const Value t234917 = p2_90944; ({ const Value t234918[] = {Value(0.0), Value(0.0), Value(0.6), Value(0.0), listed({Value(0.0), TX(3412)}), listed({Value(0.3), TX(14771)}), listed({Value(1.0), TX(5067)})}; invoke(t234917, NM(192), SITE(152824), t234918, uint32_t(7)); }); }), Value(1.0), Value(0.02)}; invoke(t234915, NM(97), SITE(152825), t234916, uint32_t(7)); }); });
(void)({ const Value t234919 = p2_90944; ({ const Value t234920[] = {Value(0.02), Value(0.7), Value(0.56), Value(0.13), TX(14772), TX(14773), Value(0.01)}; invoke(t234919, NM(97), SITE(152826), t234920, uint32_t(7)); }); });
(void)({ const Value t234921 = p2_90944; ({ const Value t234922[] = {Value(0.04), Value(0.73), Value(0.16), Value(0.07), TX(14774), TX(3864), Value(0.008)}; invoke(t234921, NM(97), SITE(152827), t234922, uint32_t(7)); }); });
(void)({ const Value t234923 = p2_90944; ({ const Value t234924[] = {Value(0.49), Value(0.765), Value(0.033), TX(14774)}; invoke(t234923, NM(80), SITE(152828), t234924, uint32_t(4)); }); });
(void)({ const Value t234925 = p2_90944; ({ const Value t234926[] = {listed({listed({Value(0.49), Value(0.765)}), listed({Value((0.49 + (0.024 * std::cos((num(t_90941) * (truthy(get(s2_90942, NM(1554), SITE(152829))) ? 0.2 : 0.0)))))), Value((0.765 + (0.024 * std::sin(((num(t_90941) * (truthy(get(s2_90942, NM(1554), SITE(152830))) ? 0.2 : 0.0)) + 1.0)))))})}), G.INK13_4514, Value(0.008)}; invoke(t234925, NM(156), SITE(152831), t234926, uint32_t(3)); }); });
(void)({ const Value t234927 = p2_90944; ({ const Value t234928[] = {Value(0.4), Value(0.765), Value(0.008), (truthy(get(s2_90942, NM(1554), SITE(152832))) ? TX(13155) : TX(14775)), Value(0.0)}; invoke(t234927, NM(80), SITE(152833), t234928, uint32_t(5)); }); });
(void)({ const Value t234929 = p2_90944; ({ const Value t234930[] = {Value(0.3), Value(0.38), Value(0.22), TX(2428)}; invoke(t234929, NM(80), SITE(152834), t234930, uint32_t(4)); }); });
(void)({ const Value t234931 = p2_90944; ({ const Value t234932[] = {Value(0.3), Value(0.38), Value(0.175), TX(14776)}; invoke(t234931, NM(80), SITE(152835), t234932, uint32_t(4)); }); });
(void)({ const Value t234933 = get(p2_90944, NM(0), SITE(152836)); invoke(t234933, NM(54), SITE(152837), nullptr, uint32_t(0)); });
(void)({ const Value t234934 = get(p2_90944, NM(0), SITE(152838)); invoke(t234934, NM(132), SITE(152839), nullptr, uint32_t(0)); });
(void)({ const Value t234935 = get(p2_90944, NM(0), SITE(152840)); ({ const Value t234936[] = {Value(0.3), Value(0.38), Value(0.17), Value(0.0), G.TAU70_4510}; invoke(t234935, NM(146), SITE(152841), t234936, uint32_t(5)); }); });
(void)({ const Value t234937 = get(p2_90944, NM(0), SITE(152842)); invoke(t234937, NM(254), SITE(152843), nullptr, uint32_t(0)); });
if (truthy(get(s2_90942, NM(1554), SITE(152844)))) {
(void)({ const Value t234938 = p2_90944; ({ const Value t234939[] = {Value(0.1), Value(0.2), Value(0.4), Value((0.14 + (0.012 * std::sin((num(t_90941) * 5.0))))), TX(14777), Value(0.0)}; invoke(t234938, NM(97), SITE(152845), t234939, uint32_t(6)); }); });
}
double a2_90945 = (truthy(get(s2_90942, NM(1554), SITE(152846))) ? (num(t_90941) * 5.4) : 0.6);
for (Walk t234940(listed({listed({Value(0.0), TX(3542)}), listed({Value(1.0), TX(3932)}), listed({Value(2.0), TX(3984)}), listed({Value(3.0), TX(3930)})})); t234940.next();) { const Value t234941 = listOf(t234940.now()); Value n3_90946 = element(t234941, 0.0); Value c2_90947 = element(t234941, 1.0);
(void)({ const Value t234942 = p2_90944; ({ const Value t234943[] = {Value((0.3 + (0.1 * std::cos((a2_90945 + (num(n3_90946) * 1.6)))))), Value((0.34 + (0.08 * std::sin((a2_90945 + (num(n3_90946) * 1.6)))))), Value(0.07), Value(0.045), c2_90947, Value(0.0)}; invoke(t234942, NM(586), SITE(152847), t234943, uint32_t(6)); }); });
}
if (truthy(get(s2_90942, NM(2030), SITE(152848)))) {
(void)({ const Value t234944 = p2_90944; ({ const Value t234945[] = {Value((0.3 + (0.1 * std::cos((a2_90945 + 3.0))))), Value((0.36 + (0.1 * std::sin((a2_90945 + 3.0))))), Value(function(w16805, "", 1, {}, 2)), Value(a2_90945)}; invoke(t234944, NM(404), SITE(152849), t234945, uint32_t(4)); }); });
}
(void)({ const Value t234946 = get(p2_90944, NM(0), SITE(152850)); invoke(t234946, NM(61), SITE(152851), nullptr, uint32_t(0)); });
(void)({ const Value t234947 = p2_90944; ({ const Value t234948[] = {Value(0.3), Value(0.38), Value(0.15), Value(1.9), Value(2.7), TX(2474), Value(0.016)}; invoke(t234947, NM(146), SITE(152852), t234948, uint32_t(7)); }); });
(void)({ const Value t234949 = p2_90944; ({ const Value t234950[] = {TX(14778), Value(0.3), Value(0.06), Value(0.035), TX(3834)}; invoke(t234949, NM(93), SITE(152853), t234950, uint32_t(5)); }); });
return undefined;
}
// function 146053
Value w16827(const Call& c) { (void)c;     Value p2_91010 = c[0]; 
for (Walk t235214(listed({Value((-0.2)), Value(0.22)})); t235214.next();) { Value a2_91011 = t235214.now();
(void)({ const Value t235215 = p2_91010; ({ const Value t235216[] = {a2_91011, Value(0.08), Value(0.08), TX(197)}; invoke(t235215, NM(80), SITE(152982), t235216, uint32_t(4)); }); });
}
(void)({ const Value t235217 = p2_91010; ({ const Value t235218[] = {TX(14842), TX(3619)}; invoke(t235217, NM(755), SITE(152983), t235218, uint32_t(2)); }); });
(void)({ const Value t235219 = p2_91010; ({ const Value t235220[] = {Value((-0.08)), Value(0.22), Value(0.22), Value(0.14), TX(3691)}; invoke(t235219, NM(97), SITE(152984), t235220, uint32_t(5)); }); });
(void)({ const Value t235221 = p2_91010; ({ const Value t235222[] = {Value((-0.04)), Value(0.36), Value(0.14), Value(0.05), TX(197)}; invoke(t235221, NM(97), SITE(152985), t235222, uint32_t(5)); }); });
{ double n3_91012 = 0.0;
for (; (n3_91012 < 4.0); (n3_91012 = (n3_91012 + 1.0))) {
(void)({ const Value t235224 = p2_91010; ({ const Value t235225[] = {listed({listed({Value((-0.07)), Value((0.24 + (n3_91012 * 0.03)))}), listed({Value(0.13), Value((0.24 + (n3_91012 * 0.03)))})}), TX(14827), Value(0.008)}; invoke(t235224, NM(156), SITE(152986), t235225, uint32_t(3)); }); });
} }
(void)({ const Value t235226 = p2_91010; ({ const Value t235227[] = {listed({listed({Value((-0.24)), Value(0.16)}), listed({Value((-0.86)), Value(0.95)})}), TX(2464), Value(0.022)}; invoke(t235226, NM(215), SITE(152987), t235227, uint32_t(3)); }); });
(void)({ const Value t235228 = p2_91010; ({ const Value t235229[] = {Value((-0.86)), Value(0.95), Value(0.025), TX(197)}; invoke(t235228, NM(80), SITE(152988), t235229, uint32_t(4)); }); });
return undefined;
}
// function 146373
Value w16833(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91015 = c.fn->held_()[0]; const Value h4_91016 = c.fn->held_()[1]; const Value up6_91022 = c.fn->held_()[2]; const Value d_91019 = c.fn->held_()[3]; const Value wet6_91020 = c.fn->held_()[4]; const Value s2_91017 = c.fn->held_()[5]; const Value t_91018 = c.fn->held_()[6];  Value p2_91026 = c[0]; 
(void)({ const Value t235249 = p2_91026; ({ const Value t235250[] = {Value(0.0), Value(0.0), w_91015, h4_91016, ({ const Value t235251[] = {up6_91022}; call(G.css10_4500, undefined, t235251, uint32_t(1)); }), Value(0.0)}; invoke(t235249, NM(97), SITE(153004), t235250, uint32_t(6)); }); });
if ((less(d_91019, Value(0.35), 0) && !truthy(wet6_91020))) {
{
{ double n3_91031 = 0.0;
for (; (n3_91031 < 7.0); (n3_91031 = (n3_91031 + 1.0))) {
(void)({ const Value t235253 = p2_91026; ({ const Value t235254[] = {Value(((Jmod((n3_91031 * 37.0), 100.0) / 100.0) * num(w_91015))), Value((num(h4_91016) * (0.62 + (Jmod((n3_91031 * 23.0), 36.0) / 100.0)))), Value(0.008), Value(0.008), TX(14846), Value(0.0)}; invoke(t235253, NM(97), SITE(153005), t235254, uint32_t(6)); }); });
} }
if (truthy(get(s2_91017, NM(1038), SITE(153006)))) {
{
double u_91032 = Jmod(num(t_91018), 5.0);
if ((u_91032 < 0.5)) {
(void)({ const Value t235255 = p2_91026; ({ const Value t235256[] = {listed({listed({Value(({ double t235257 = (num(w_91015) * 0.1); (t235257 + (u_91032 * num(w_91015))); })), Value(((num(h4_91016) * 0.95) - (u_91032 * 0.2)))}), listed({Value((({ double t235258 = (num(w_91015) * 0.1); (t235258 + (u_91032 * num(w_91015))); }) - 0.12)), Value((((num(h4_91016) * 0.95) - (u_91032 * 0.2)) + 0.05))})}), TX(252), Value(0.008)}; invoke(t235255, NM(156), SITE(153007), t235256, uint32_t(3)); }); });
}
}
}
}
}
(void)({ const Value t235259 = p2_91026; ({ const Value t235260[] = {listed({listed({Value((num(w_91015) * 0.3)), Value((num(h4_91016) * 0.62))}), listed({Value((num(w_91015) * 0.72)), Value((num(h4_91016) * 0.92))}), listed({Value((num(w_91015) * 1.2)), Value((num(h4_91016) * 0.62))})}), f16830((equal(wet6_91020, Value(2.0)) ? listed({Value(230.0), Value(236.0), Value(238.0)}) : listed({Value(128.0), Value(78.0), Value(62.0)})), d_91019), Value(0.0)}; invoke(t235259, NM(571), SITE(153008), t235260, uint32_t(3)); }); });
(void)({ const Value t235261 = p2_91026; ({ const Value t235262[] = {Value((num(w_91015) * 0.36)), Value(0.0), w_91015, Value((num(h4_91016) * 0.63)), f16830(listed({Value(196.0), Value(180.0), Value(150.0)}), d_91019), Value(0.0)}; invoke(t235261, NM(97), SITE(153009), t235262, uint32_t(6)); }); });
(void)({ const Value t235263 = p2_91026; ({ const Value t235264[] = {Value((num(w_91015) * 0.8)), Value((num(h4_91016) * 0.74)), Value(0.07), Value(0.2), f16830(listed({Value(128.0), Value(78.0), Value(62.0)}), d_91019), Value(0.0)}; invoke(t235263, NM(97), SITE(153010), t235264, uint32_t(6)); }); });
bool lit6_91027 = less(d_91019, Value(0.5), 0);
(void)({ const Value t235265 = p2_91026; ({ const Value t235266[] = {Value((num(w_91015) * 0.5)), Value((num(h4_91016) * 0.2)), Value(0.3), Value(0.28), (lit6_91027 ? TX(14847) : f16830(listed({Value(90.0), Value(106.0), Value(116.0)}), d_91019)), f16830(listed({Value(240.0), Value(236.0), Value(224.0)}), d_91019), Value(0.0), Value(0.02)}; invoke(t235265, NM(97), SITE(153011), t235266, uint32_t(8)); }); });
double a2_91028 = (0.5 + (0.5 * std::sin((num(t_91018) * 0.17)))); Value there2_91029 = ({ const Value t235267 = get(s2_91017, NM(3218), SITE(153012)); truthy(t235267) ? t235267 : Value(((Jmod(num(t_91018), 47.0) > 20.0) && (Jmod(num(t_91018), 47.0) < 34.0))); });
if (truthy(there2_91029)) {
{
(void)({ const Value t235268 = p2_91026; ({ const Value t235269[] = {Value((((num(w_91015) * 0.5) + 0.1) + (a2_91028 * 0.08))), Value(((num(h4_91016) * 0.2) + 0.1)), Value(0.042), (lit6_91027 ? TX(14848) : f16830(listed({Value(190.0), Value(150.0), Value(124.0)}), d_91019)), Value(0.0)}; invoke(t235268, NM(80), SITE(153013), t235269, uint32_t(5)); }); });
(void)({ const Value t235270 = p2_91026; ({ const Value t235271[] = {Value((((num(w_91015) * 0.5) + 0.04) + (a2_91028 * 0.08))), Value((num(h4_91016) * 0.2)), Value(0.12), Value(0.07), (lit6_91027 ? TX(14848) : f16830(listed({Value(110.0), Value(96.0), Value(120.0)}), d_91019)), Value(0.0)}; invoke(t235270, NM(97), SITE(153014), t235271, uint32_t(6)); }); });
}
}
(void)({ const Value t235272 = p2_91026; ({ const Value t235273[] = {listed({listed({Value((num(w_91015) * 0.5)), Value(((num(h4_91016) * 0.2) + 0.28))}), listed({Value((num(w_91015) * 0.5)), Value((num(h4_91016) * 0.2))}), listed({Value(({ double t235274 = (num(w_91015) * 0.5); (t235274 + (truthy(there2_91029) ? 0.03 : 0.07)); })), Value(((num(h4_91016) * 0.2) + 0.28))})}), f16830(listed({Value(222.0), Value(214.0), Value(196.0)}), d_91019), Value(0.0)}; invoke(t235272, NM(571), SITE(153015), t235273, uint32_t(3)); }); });
(void)({ const Value t235275 = p2_91026; ({ const Value t235276[] = {glue({TX(14849), Value((num(h4_91016) * 0.26)), TX(1501), Value((num(w_91015) * 0.08)), TX(183), Value((num(h4_91016) * 0.36)), TX(183), Value((num(w_91015) * 0.16)), TX(183), Value((num(h4_91016) * 0.27)), TX(1501), Value((num(w_91015) * 0.26)), TX(183), Value((num(h4_91016) * 0.34)), TX(183), Value((num(w_91015) * 0.34)), TX(183), Value((num(h4_91016) * 0.24)), TX(14850)}), f16830((equal(wet6_91020, Value(2.0)) ? listed({Value(226.0), Value(232.0), Value(234.0)}) : (equal(get(s2_91017, NM(1309), SITE(153016)), TX(3770)) ? listed({Value(150.0), Value(110.0), Value(56.0)}) : listed({Value(82.0), Value(116.0), Value(66.0)}))), d_91019), Value(0.0)}; invoke(t235275, NM(755), SITE(153017), t235276, uint32_t(3)); }); });
double sw_91030 = (std::sin((num(t_91018) * 1.2)) * 0.06);
(void)({ const Value t235277 = p2_91026; ({ const Value t235278[] = {listed({listed({Value(0.0), Value((num(h4_91016) * 0.58))}), listed({Value((num(w_91015) * 0.36)), Value((num(h4_91016) * 0.56))})}), f16830(listed({Value(210.0), Value(210.0), Value(206.0)}), d_91019), Value(0.005)}; invoke(t235277, NM(156), SITE(153018), t235278, uint32_t(3)); }); });
if (!truthy(wet6_91020)) {
for (Walk t235279(listed({listed({Value(0.08), listed({Value(70.0), Value(96.0), Value(128.0)}), TX(14851)}), listed({Value(0.21), listed({Value(210.0), Value(204.0), Value(190.0)}), TX(14852)})})); t235279.next();) { const Value t235280 = listOf(t235279.now()); Value x_91033 = element(t235280, 0.0); Value c2_91034 = element(t235280, 1.0); Value q2_91035 = element(t235280, 2.0);
(void)({ const Value t235281 = p2_91026; ({ const Value t235282[] = {x_91033, Value((num(h4_91016) * 0.57)), Value(function(w16834, "", 1, {q2_91035, c2_91034, d_91019}, 2)), Value(sw_91030)}; invoke(t235281, NM(404), SITE(153019), t235282, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t235283 = get(s2_91017, NM(3678), SITE(153020)); !truthy(t235283) ? t235283 : Value(!truthy(wet6_91020)); }))) {
{
double u_91037 = Jmod((num(t_91018) * 0.012), 1.0);
(void)({ const Value t235284 = p2_91026; ({ const Value t235285[] = {Value((num(w_91015) * (0.1 + (u_91037 * 0.3)))), Value((num(h4_91016) * 0.27)), Value(function(w16835, "", 1, {d_91019}, 2))}; invoke(t235284, NM(404), SITE(153021), t235285, uint32_t(3)); }); });
}
}
if (equal(wet6_91020, Value(1.0))) {
{ double n3_91039 = 0.0;
for (; (n3_91039 < 24.0); (n3_91039 = (n3_91039 + 1.0))) {
{
double a3_91040 = ((Jmod((n3_91039 * 61.0), 100.0) / 100.0) * num(w_91015)); double b_91041 = (num(h4_91016) - Jmod(({ double t235287 = ((Jmod((n3_91039 * 37.0), 100.0) / 100.0) * num(h4_91016)); (t235287 + (num(t_91018) * 2.6)); }), num(h4_91016)));
(void)({ const Value t235288 = p2_91026; ({ const Value t235289[] = {listed({listed({Value(a3_91040), Value(b_91041)}), listed({Value((a3_91040 - 0.008)), Value((b_91041 - 0.05))})}), TX(3483), Value(0.004)}; invoke(t235288, NM(156), SITE(153022), t235289, uint32_t(3)); }); });
}
} }
}
if (equal(wet6_91020, Value(2.0))) {
{ double n3_91042 = 0.0;
for (; (n3_91042 < 24.0); (n3_91042 = (n3_91042 + 1.0))) {
(void)({ const Value t235291 = p2_91026; ({ const Value t235292[] = {Value(Jmod(({ double t235294 = ((Jmod((n3_91042 * 61.0), 100.0) / 100.0) * num(w_91015)); (t235294 + (0.03 * std::sin(({ double t235293 = (num(t_91018) * 0.8); (t235293 + n3_91042); })))); }), num(w_91015))), Value((num(h4_91016) - Jmod(({ double t235295 = ((Jmod((n3_91042 * 37.0), 100.0) / 100.0) * num(h4_91016)); (t235295 + (num(t_91018) * 0.22)); }), num(h4_91016)))), Value(0.012), Value(0.012), TX(3484), Value(0.0)}; invoke(t235291, NM(97), SITE(153023), t235292, uint32_t(6)); }); });
} }
}
if (equal(wet6_91020, Value(3.0))) {
(void)({ const Value t235296 = p2_91026; ({ const Value t235297[] = {Value(0.0), Value(0.0), w_91015, h4_91016, ({ const Value t235298[] = {({ const Value t235299[] = {listed({Value(60.0), Value(66.0), Value(72.0)}), listed({Value(206.0), Value(210.0), Value(210.0)}), d_91019}; call(G.mixc11_4499, undefined, t235299, uint32_t(3)); }), Value(0.55)}; call(G.css10_4500, undefined, t235298, uint32_t(2)); }), Value(0.0)}; invoke(t235296, NM(97), SITE(153024), t235297, uint32_t(6)); }); });
}
return undefined;
}
// answer2 146533
Value w16873(const Call& c) { (void)c;     Value shop2_91126 = c[0]; Value id_91127 = c[1]; Value n3_91128 = c[2]; Value S37_91129 = c[3]; 
if (equal(id_91127, TX(3896))) {
{
(void)({ const Value t235520[] = {TX(965), Value((-6.0))}; call(S37_91129, undefined, t235520, uint32_t(2)); });
return Value(true);
}
}
if (equal(id_91127, TX(619))) {
{
(void)({ const Value t235521[] = {TX(912)}; call(S37_91129, undefined, t235521, uint32_t(1)); });
return Value(true);
}
}
if (equal(id_91127, TX(1318))) {
{
(void)({ const Value t235522[] = {TX(283)}; call(S37_91129, undefined, t235522, uint32_t(1)); });
return Value(true);
}
}
if (equal(id_91127, TX(3491))) {
{
(void)({ const Value t235523[] = {TX(1048)}; call(S37_91129, undefined, t235523, uint32_t(1)); });
return Value(true);
}
}
if (equal(id_91127, TX(911))) {
{
(void)({ const Value t235524[] = {TX(3647), Value((-8.0))}; call(S37_91129, undefined, t235524, uint32_t(2)); });
return Value(true);
}
}
if (equal(id_91127, TX(3898))) {
{
(void)({ const Value t235525[] = {TX(1113), Value((-6.0))}; call(S37_91129, undefined, t235525, uint32_t(2)); });
return Value(true);
}
}
return Value(false);
}
// function 146658
Value w16884(const Call& c) { (void)c;   const Value a2_91152 = c.fn->held_()[0]; const Value t_91149 = c.fn->held_()[1]; const Value run9_91151 = c.fn->held_()[2]; const Value t1_91148 = c.fn->held_()[3];  Value p_91153 = c[0]; 
return ({ const Value t235584 = p_91153; ({ const Value t235585[] = {a2_91152, Value(0.0), Value(function(w16885, "", 1, {t_91149, run9_91151}, 2)), Value(0.0), Value((less(t_91149, t1_91148, 0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t235584, NM(404), SITE(153289), t235585, uint32_t(6)); }); });
}
// still 146923
Value w16944(const Call& c) { Globals& G = *now_; (void)c;     Value x_91272 = c[0]; Value V3_91273 = c[1]; Value P14_91274 = c[2]; Value s2_91275 = c[3]; Value shop2_91276 = c[4]; 
const Value t235938 = V3_91273; needObject(t235938); Value k_91277 = get(t235938, NM(107), SITE(153514)); Value X_91278 = get(t235938, NM(76), SITE(153515)); Value g_91279 = get(t235938, NM(33), SITE(153516)); Value w_91280 = get(t235938, NM(32), SITE(153517)); Value h4_91281 = get(t235938, NM(155), SITE(153518)); Value B8_91282 = get(V3_91273, NM(799), SITE(153519)); Value R3_91283 = ({ const Value t235939[] = {Value(23.0)}; call(G.rng6_4566, undefined, t235939, uint32_t(1)); }); Value p_91284 = ({ const Value t235940[] = {x_91272, k_91277}; construct(G.Pen4_3708, t235940, uint32_t(2)); }); double L2_91285 = ({ Value t235941 = get(P14_91274, NM(99), SITE(153520)); (num(t235941) - G.HALL3_4572); }); Value E2_91286 = ({ Value t235942 = get(P14_91274, NM(99), SITE(153521)); add(t235942, Value(G.HALL3_4572)); }); Value day17_91287 = ({ const Value t235943[] = {get(s2_91275, NM(68), SITE(153522))}; call(G.dayOf4_4364, undefined, t235943, uint32_t(1)); }); bool truck3_91288 = equal(get(get(shop2_91276, NM(524), SITE(153523)), NM(1818), SITE(153524)), TX(1268)); Value out7_91289 = glue({TX(2251), Value(double(i32(num(({ const Value t235944[] = {Value(16.0), Value(150.0), day17_91287}; call(G.mix24_4559, undefined, t235944, uint32_t(3)); }))) | i32(0.0))), TX(25), Value(double(i32(num(({ const Value t235945[] = {Value(22.0), Value(178.0), day17_91287}; call(G.mix24_4559, undefined, t235945, uint32_t(3)); }))) | i32(0.0))), TX(25), Value(double(i32(num(({ const Value t235946[] = {Value(34.0), Value(190.0), day17_91287}; call(G.mix24_4559, undefined, t235946, uint32_t(3)); }))) | i32(0.0))), TX(74)});
(void)({ const Value t235947 = TX(14898); set(x_91272, NM(49), t235947, SITE(153525)); t235947; });
(void)({ const Value t235948 = x_91272; ({ const Value t235949[] = {Value(0.0), Value(0.0), w_91280, h4_91281}; invoke(t235948, NM(235), SITE(153526), t235949, uint32_t(4)); }); });
(void)({ const Value t235950 = out7_91289; set(x_91272, NM(49), t235950, SITE(153527)); t235950; });
(void)({ const Value t235951 = x_91272; ({ const Value t235952[] = {Value(({ Value t235954 = ({ const Value t235953[] = {Value(L2_91285)}; call(X_91278, undefined, t235953, uint32_t(1)); }); (num(t235954) - (0.6 * num(k_91277))); })), Value(0.0), Value((((num(E2_91286) - L2_91285) + 1.2) * num(k_91277))), B8_91282}; invoke(t235951, NM(235), SITE(153528), t235952, uint32_t(4)); }); });
(void)({ const Value t235955 = p_91284; ({ const Value t235956[] = {({ const Value t235957[] = {Value(L2_91285)}; call(X_91278, undefined, t235957, uint32_t(1)); }), B8_91282, Value(function(w16945, "", 1, {E2_91286, Value(L2_91285), R3_91283, Value(truck3_91288), day17_91287, shop2_91276}, 2))}; invoke(t235955, NM(6), SITE(153529), t235956, uint32_t(3)); }); });
(void)({ const Value t235958 = p_91284; ({ const Value t235959[] = {({ const Value t235960[] = {get(P14_91274, NM(99), SITE(153530))}; call(X_91278, undefined, t235960, uint32_t(1)); }), B8_91282, Value(function(w16951, "", 1, {Value(truck3_91288), shop2_91276}, 2))}; invoke(t235958, NM(6), SITE(153531), t235959, uint32_t(3)); }); });
Value G14_91290 = ({ const Value t235961 = x_91272; ({ const Value t235962[] = {Value(0.0), B8_91282, Value(0.0), g_91279}; invoke(t235961, NM(225), SITE(153532), t235962, uint32_t(4)); }); });
(void)({ const Value t235963 = G14_91290; ({ const Value t235964[] = {Value(0.0), TX(14899)}; invoke(t235963, NM(226), SITE(153533), t235964, uint32_t(2)); }); });
(void)({ const Value t235965 = G14_91290; ({ const Value t235966[] = {Value(1.0), TX(14900)}; invoke(t235965, NM(226), SITE(153534), t235966, uint32_t(2)); }); });
(void)({ const Value t235967 = G14_91290; set(x_91272, NM(49), t235967, SITE(153535)); t235967; });
(void)({ const Value t235968 = x_91272; ({ const Value t235969[] = {({ const Value t235970[] = {Value(L2_91285)}; call(X_91278, undefined, t235970, uint32_t(1)); }), B8_91282, Value(((num(E2_91286) - L2_91285) * num(k_91277))), Value((num(g_91279) - num(B8_91282)))}; invoke(t235968, NM(235), SITE(153536), t235969, uint32_t(4)); }); });
{ double n3_91327 = 0.0;
for (; (n3_91327 < 160.0); (n3_91327 = (n3_91327 + 1.0))) {
{
(void)({ const Value t235972 = (less(call(R3_91283, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(14901) : TX(14902)); set(x_91272, NM(49), t235972, SITE(153537)); t235972; });
(void)({ const Value t235973 = x_91272; ({ const Value t235974[] = {({ Value t235977 = ({ const Value t235975[] = {Value(L2_91285)}; call(X_91278, undefined, t235975, uint32_t(1)); }); add(t235977, Value((({ Value t235976 = call(R3_91283, undefined, nullptr, uint32_t(0)); (num(t235976) * (num(E2_91286) - L2_91285)); }) * num(k_91277)))); }), add(B8_91282, Value(({ Value t235978 = call(R3_91283, undefined, nullptr, uint32_t(0)); (num(t235978) * (num(g_91279) - num(B8_91282))); }))), Value(5.0), Value(1.2)}; invoke(t235973, NM(235), SITE(153538), t235974, uint32_t(4)); }); });
}
} }
(void)({ const Value t235979 = TX(14903); set(x_91272, NM(49), t235979, SITE(153539)); t235979; });
(void)({ const Value t235980 = x_91272; ({ const Value t235981[] = {Value(0.0), g_91279, w_91280, Value((num(h4_91281) - num(g_91279)))}; invoke(t235980, NM(235), SITE(153540), t235981, uint32_t(4)); }); });
(void)({ const Value t235982 = TX(14904); set(x_91272, NM(49), t235982, SITE(153541)); t235982; });
(void)({ const Value t235983 = x_91272; ({ const Value t235984[] = {({ const Value t235985[] = {Value(L2_91285)}; call(X_91278, undefined, t235985, uint32_t(1)); }), g_91279, Value(((num(E2_91286) - L2_91285) * num(k_91277))), Value(1.0)}; invoke(t235983, NM(235), SITE(153542), t235984, uint32_t(4)); }); });
(void)({ const Value t235986 = p_91284; ({ const Value t235987[] = {({ const Value t235988[] = {get(P14_91274, NM(99), SITE(153543))}; call(X_91278, undefined, t235988, uint32_t(1)); }), g_91279, Value(function(w16959, "", 1, {shop2_91276, Value(truck3_91288)}, 2))}; invoke(t235986, NM(6), SITE(153544), t235987, uint32_t(3)); }); });
return undefined;
}
// function 147082
Value w16964(const Call& c) { (void)c;     Value c2_91341 = c[0]; 
double a2_91342 = (std::sin((num(get(c2_91341, NM(93), SITE(153653))) * 0.9)) * 0.05);
(void)({ const Value t236207 = get(c2_91341, NM(571), SITE(153654)); ({ const Value t236208[] = {({ const Value t236209 = c2_91341; ({ const Value t236210[] = {Value((num(get(get(c2_91341, NM(601), SITE(153655)), NM(99), SITE(153656))) - 0.1))}; invoke(t236209, NM(76), SITE(153657), t236210, uint32_t(1)); }); }), Value(({ Value t236211 = get(get(c2_91341, NM(2067), SITE(153658)), NM(799), SITE(153659)); (num(t236211) - (2.6 * num(get(get(c2_91341, NM(2067), SITE(153660)), NM(107), SITE(153661))))); })), Value(function(w16965, "", 1, {c2_91341, Value(a2_91342)}, 2))}; invoke(t236207, NM(6), SITE(153662), t236208, uint32_t(3)); }); });
return undefined;
}
// amends 147340
Value w17029(const Call& c) { (void)c;     Value d_91530 = c[0]; 
return made(SHAPE(2372), {TX(15000), listed({({ Obj* t236672 = object(8); copyInto(t236672, d_91530); t236672->put(NM(392), TX(2058)); t236672->put(NM(897), TX(3796)); t236672->put(NM(78), Value(19.0)); t236672->put(NM(990), TX(2578)); t236672->put(NM(68), Value(9.2)); t236672->put(NM(463), Value(0.0)); t236672->put(NM(857), Value(function(w17030, "play", 1, {d_91530}, 2))); Value{t236672}; })})});
}
// on9 148804
Value w17099(const Call& c) { (void)c;     Value t_91723 = c[0]; Value a2_91724 = c[1]; Value b_91725 = c[2]; 
return Value((less(t_91723, a2_91724, 3) && less(t_91723, b_91725, 0)));
}
// at 148897
Value w17125(const Call& c) { (void)c;   const Value w_91783 = c.fn->held_()[0];  Value t_91784 = c[0]; 
return made(SHAPE(2345), {({ const Value t237080 = w_91783; ({ const Value t237081[] = {t_91784}; invoke(t237080, NM(6), SITE(154214), t237081, uint32_t(1)); }); })});
}
// function 149169
Value w17206(const Call& c) { (void)c;     Value q2_92030 = c[0]; 
return listed({q2_92030, TX(3642), Value((-3.0)), Value(0.15)});
}
// echoOf 149286
Value w17235(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_92059 = c[0]; 
return (truthy(element(G.ROOMS3_4666, kind3_92059)) ? kind3_92059 : ({ const Value t237731 = element(G.SAME2_4664, kind3_92059); truthy(t237731) ? t237731 : TX(2669); }));
}
// function 150018
Value w17317(const Call& c) { (void)c;     Value l_92307 = c[0]; 
return element(l_92307, 2.0);
}
// function 150363
Value w17377(const Call& c) { Globals& G = *now_; (void)c;   const double up6_92445 = num(c.fn->held_()[0]); const Value G14_92437 = c.fn->held_()[1];  Value p3_92488 = c[0]; 
(void)({ const Value t239496 = p3_92488; ({ const Value t239497[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t239496, NM(281), SITE(156445), t239497, uint32_t(3)); }); });
(void)({ const Value t239498[] = {p3_92488, add(Value(up6_92445), get(G14_92437, NM(503), SITE(156446)))}; call(G.boxstand_3719, undefined, t239498, uint32_t(2)); });
return undefined;
}
// at 150627
Value w17432(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_92635 = c[0]; 
return (truthy(({ const Value t239872 = ({ const Value t239871 = who4_92635; !truthy(t239871) ? t239871 : Value(!equal(who4_92635, TX(2701))); }); !truthy(t239872) ? t239872 : element(G.ROOM12_4693, who4_92635); })) ? who4_92635 : (truthy(({ const Value t239870 = get(G.ROOM12_4693, NM(420), SITE(156837)); !truthy(t239870) ? t239870 : Value((equal(who4_92635, TX(2701)) || equal(get(self, NM(392), SITE(156838)), TX(2706)))); })) ? TX(3796) : get(self, NM(392), SITE(156836))));
}
// function 150893
Value w17485(const Call& c) { (void)c;     Value p3_92778 = c[0]; 
(void)({ const Value t240211 = p3_92778; ({ const Value t240212[] = {Value(0.0), Value(0.1), Value(0.13), TX(2477)}; invoke(t240211, NM(80), SITE(157152), t240212, uint32_t(4)); }); });
(void)({ const Value t240213 = p3_92778; ({ const Value t240214[] = {Value(0.0), Value(0.1), Value(0.06), TX(2464)}; invoke(t240213, NM(80), SITE(157153), t240214, uint32_t(4)); }); });
return undefined;
}
// function 150899
Value w17486(const Call& c) { (void)c;   const Value c2_92765 = c.fn->held_()[0];  Value p_92779 = c[0]; 
Value G14_92780 = get(c2_92765, NM(398), SITE(157154));
for (Walk t240215(listed({get(G14_92780, NM(508), SITE(157155)), get(G14_92780, NM(330), SITE(157156))})); t240215.next();) { Value w_92781 = t240215.now();
{ double n3_92782 = 0.0;
for (; (n3_92782 < 22.0); (n3_92782 = (n3_92782 + 1.0))) {
{
double a2_92783 = ({ double t240219 = ({ Value t240217 = get(w_92781, NM(0), SITE(157157)); (num(t240217) - (num(get(w_92781, NM(97), SITE(157158))) * 1.15)); }); (t240219 + ((({ double t240218 = n3_92782; (t240218 * num(get(w_92781, NM(97), SITE(157159)))); }) * 2.3) / 21.0)); }); double h4_92784 = (0.1 + (0.16 * std::fabs(std::sin((n3_92782 * 7.3)))));
(void)({ const Value t240220 = p_92779; ({ const Value t240221[] = {listed({listed({Value(a2_92783), Value(0.0)}), listed({Value((a2_92783 + (0.03 * std::sin((n3_92782 * 5.0))))), Value(h4_92784)})}), (truthy(Jmod(n3_92782, 3.0)) ? TX(15153) : TX(15154)), Value(0.012)}; invoke(t240220, NM(156), SITE(157160), t240221, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// function 150925
Value w17494(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_92799 = c.fn->held_()[0]; const Value m3_92800 = c.fn->held_()[1]; const Value u_92802 = c.fn->held_()[2];  Value p_92803 = c[0]; 
return ({ const Value t240246[] = {p_92803, G14_92799, m3_92800, u_92802}; call(G.floor8_4712, undefined, t240246, uint32_t(4)); });
}
// function 152140
Value w17660(const Call& c) { Globals& G = *now_; (void)c;   const Value w_93392 = c.fn->held_()[0]; const double rear2_93395 = num(c.fn->held_()[1]); const Value r_93396 = c.fn->held_()[2]; const double a2_93394 = num(c.fn->held_()[3]); const Value c2_93391 = c.fn->held_()[4];  Value p2_93398 = c[0]; 
if (truthy(get(w_93392, NM(1094), SITE(158077)))) {
(void)({ const Value t241719 = p2_93398; ({ const Value t241720[] = {get(w_93392, NM(76), SITE(158078)), Value(0.0), Value(function(w17661, "", 1, {w_93392}, 2))}; invoke(t241719, NM(404), SITE(158079), t241720, uint32_t(3)); }); });
}
(void)({ const Value t241721 = p2_93398; ({ const Value t241722[] = {Value((rear2_93395 + 1.3)), Value(2.1), Value(0.6), Value(0.09)}; invoke(t241721, NM(281), SITE(158080), t241722, uint32_t(4)); }); });
(void)({ const Value t241723[] = {p2_93398, Value(rear2_93395), Value(0.0), Value(function(w17662, "", 2, {r_93396, Value(a2_93394), c2_93391, w_93392}, 2))}; call(G.px2_4769, undefined, t241723, uint32_t(4)); });
return undefined;
}
// function 152982
Value w17752(const Call& c) { Globals& G = *now_; (void)c;     Value p2_93836 = c[0]; 
(void)({ const Value t242979 = p2_93836; ({ const Value t242980[] = {listed({listed({Value(0.026), Value((-0.0045))}), listed({Value(0.074), Value((-0.0045))}), listed({Value(0.079), Value(0.0)}), listed({Value(0.074), Value(0.0045)}), listed({Value(0.026), Value(0.0045)})}), ({ const Value t242981 = p2_93836; ({ const Value t242982[] = {Value(0.0), Value((-0.005)), Value(0.0), Value(0.005), listed({Value(0.0), TX(5291)}), listed({Value(0.5), TX(15474)}), listed({Value(1.0), TX(2401)})}; invoke(t242981, NM(192), SITE(159245), t242982, uint32_t(7)); }); }), Value(1.0), Value(0.001)}; invoke(t242979, NM(571), SITE(159246), t242980, uint32_t(4)); }); });
{ double i_93837 = 0.0;
for (; (i_93837 < 5.0); (i_93837 = (i_93837 + 1.0))) {
(void)({ const Value t242984 = p2_93836; ({ const Value t242985[] = {listed({listed({Value((0.036 + (i_93837 * 0.0075))), Value((-0.0048))}), listed({Value((0.0385 + (i_93837 * 0.0075))), Value(((-0.0018) - (0.0012 * Jmod(i_93837, 2.0))))}), listed({Value((0.041 + (i_93837 * 0.0075))), Value((-0.0048))})}), TX(13046), Value(0.0)}; invoke(t242984, NM(571), SITE(159247), t242985, uint32_t(3)); }); });
} }
(void)({ const Value t242986 = p2_93836; ({ const Value t242987[] = {listed({listed({Value(0.03), Value(0.001)}), listed({Value(0.072), Value(0.001)})}), TX(2465), Value(0.0014)}; invoke(t242986, NM(156), SITE(159248), t242987, uint32_t(3)); }); });
(void)({ const Value t242988 = p2_93836; ({ const Value t242989[] = {TX(15475), TX(197)}; invoke(t242988, NM(755), SITE(159249), t242989, uint32_t(2)); }); });
(void)({ const Value t242990 = p2_93836; ({ const Value t242991[] = {Value(0.002), Value(0.0), Value(0.0042), TX(13046), G.INK18_4814, Value(0.001)}; invoke(t242990, NM(80), SITE(159250), t242991, uint32_t(6)); }); });
(void)({ const Value t242992 = p2_93836; ({ const Value t242993[] = {TX(15476), TX(5480), Value(0.0)}; invoke(t242992, NM(755), SITE(159251), t242993, uint32_t(3)); }); });
(void)({ const Value t242994 = p2_93836; ({ const Value t242995[] = {listed({listed({Value(0.004), Value(0.0125)}), listed({Value(0.02), Value(0.0135)})}), TX(15477), Value(0.0014)}; invoke(t242994, NM(156), SITE(159252), t242995, uint32_t(3)); }); });
return undefined;
}
// function 154826
Value w18031(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94832 = c[0]; 
(void)({ const Value t245403 = p2_94832; ({ const Value t245404[] = {Value(0.32), Value(0.4), Value(0.5)}; invoke(t245403, NM(281), SITE(160578), t245404, uint32_t(3)); }); });
(void)({ const Value t245405[] = {p2_94832, Value(1.0)}; call(G.lying2_3717, undefined, t245405, uint32_t(2)); });
return undefined;
}
// put 155263
Value w18107(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_95012 = c[0]; 
(void)({ const Value t245996 = get(self, NM(204), SITE(160787)); ({ const Value t245997[] = {TX(4430), get(d_95012, NM(60), SITE(160788))}; invoke(t245996, NM(2217), SITE(160789), t245997, uint32_t(2)); }); });
if (({ Value t246001 = ({ Value t245999; t245999 = ({ const Value t246000 = get(self, NM(755), SITE(160790)); if (t246000.none()) goto L245998; get(t246000, NM(167), SITE(160791)); }); L245998: t245999; }); equal(t246001, get(d_95012, NM(167), SITE(160792))); })) {
return undefined;
}
Value E2_95013 = ({ const Value t246006 = ({ const Value t246002 = G.SHOW2_4920; const Value t246003 = element(t246002, ({ const Value t246004[] = {d_95012}; call(G.pick5_4921, undefined, t246004, uint32_t(1)); })); ({ const Value t246005[] = {d_95012}; call(t246003, t246002, t246005, uint32_t(1)); }); }); set(self, NM(399), t246006, SITE(160793)); t246006; }); Value P14_95014 = made(SHAPE(2527), {add(get(E2_95013, NM(82), SITE(160794)), Value(0.5)), ({ const Value t246008 = ({ const Value t246007 = get(E2_95013, NM(1982), SITE(160795)); truthy(t246007) ? t246007 : Value(array()); }); ({ const Value t246009[] = {Value(function(w18108, "", 1, {}, 2))}; invoke(t246008, NM(41), SITE(160796), t246009, uint32_t(1)); }); }), ({ const Value t246010 = get(E2_95013, NM(522), SITE(160797)); truthy(t246010) ? t246010 : Value(array()); }), listed({listed({Value(0.0), ({ const Value t246011 = get(E2_95013, NM(877), SITE(160798)); truthy(t246011) ? t246011 : TX(2701); })})})});
(void)({ const Value t246016 = ({ Arr* t246012 = array(1); spread(t246012, ({ const Value t246013[] = {({ const Value t246014 = get(P14_95014, NM(1982), SITE(160799)); ({ const Value t246015[] = {Value(function(w18109, "", 1, {}, 2))}; invoke(t246014, NM(41), SITE(160800), t246015, uint32_t(1)); }); })}; construct(global(NM(428), SITE(160801)), t246013, uint32_t(1)); })); Value{t246012}; }); set(self, NM(1784), t246016, SITE(160802)); t246016; });
(void)({ const Value t246017 = self; ({ const Value t246018[] = {d_95012, P14_95014, Value(true)}; invoke(t246017, NM(1193), SITE(160803), t246018, uint32_t(3)); }); });
return undefined;
}
// facts 155807
Value w18209(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_95219 = c[0]; 
return glue({TX(15967), ({ const Value t246821 = ({ const Value t246819 = l_95219; ({ const Value t246820[] = {Value(function(w18210, "", 1, {}, 2))}; invoke(t246819, NM(41), SITE(161709), t246820, uint32_t(1)); }); }); ({ const Value t246822[] = {TX(26)}; invoke(t246821, NM(42), SITE(161710), t246822, uint32_t(1)); }); }), TX(4392)});
}
// function 155899
Value w18259(const Call& c) { Globals& G = *now_; (void)c;   const Value keys3_95322 = c.fn->held_()[0];  Value x_95327 = c[0]; 
return glue({TX(16049), ({ const Value t247183[] = {element(keys3_95322, x_95327)}; call(G.h3_4931, undefined, t247183, uint32_t(1)); }), TX(16050)});
}
// bestKey 156069
Value w18311(const Call& c) { Globals& G = *now_; (void)c;     Value i_95428 = c[0]; Value t247510 = c[1]; if (t247510.undef()) t247510 = TX(16135); Value list4_95429 = t247510; 
Value m3_95430 = lengthOf(({ const Value t247511[] = {get(G.S36_4966, NM(395), SITE(162407)), call(G.ruled_5010, undefined, nullptr, uint32_t(0))}; call(G.changed_3520, undefined, t247511, uint32_t(2)); }), SITE(162408));
return ({ Value t247514 = ({ Value t247512 = add(list4_95429, i_95428); add(t247512, (equal(get(G.S36_4966, NM(1300), SITE(162410)), Value(2.0)) ? TX(26) : add(TX(2621), get(G.S36_4966, NM(1300), SITE(162409))))); }); add(t247514, ((equal(get(G.S36_4966, NM(395), SITE(162412)), Value(2.0)) && !truthy(m3_95430)) ? TX(26) : ({ Value t247513 = add(TX(16136), get(G.S36_4966, NM(395), SITE(162411))); add(t247513, (truthy(m3_95430) ? TX(1377) : TX(26))); }))); });
}
// function 156974
Value w18416(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t248090[] = {Value((-1.0))}; call(G.next2_5059, undefined, t248090, uint32_t(1)); });
}
// raceLine 157224
Value w18450(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(get(get(G.S36_4966, NM(2158), SITE(163098)), NM(385), SITE(163099))) ? TX(16234) : glue({get(({ Value t248249 = G.DIST2_110; element(t248249, get(G.S36_4966, NM(1300), SITE(163096))); }), NM(18), SITE(163097)), TX(16235)}));
}
// function 157349
Value w18531(const Call& c) { Globals& G = *now_; (void)c;     Value k_95663 = c[0]; 
return ({ const Value t248682 = ({ const Value t248679 = G.TOUCH_5118; ({ const Value t248680[] = {k_95663}; invoke(t248679, NM(241), SITE(163524), t248680, uint32_t(1)); }); }); truthy(t248682) ? t248682 : Value(({ Value t248681 = element(get(G.S36_4966, NM(2222), SITE(163525)), k_95663); equal(t248681, element(G.CONTROLS_4964, k_95663)); })); });
}
// hear 157792
Value w18586(const Call& c) { Globals& G = *now_; (void)c;     Value car3_95715 = c[0]; Value broke_95716 = c[1]; 
return ({ const Value t248989 = G.runs3_5135; ({ const Value t248990[] = {car3_95715, broke_95716}; invoke(t248989, NM(1859), SITE(163803), t248990, uint32_t(2)); }); });
}
void endOf47() {}
extern const Place PLACES47[] = {{(const void*)w14, "roadshape.js:74 function"},
{(const void*)w73, "leafwork.js:17 function"},
{(const void*)w80, "leafwork.js:28 function"},
{(const void*)w97, "germanykit.js:12 lines"},
{(const void*)f171, "germanyview.js:120 y"},
{(const void*)f264, "road.js:76 hold4"},
{(const void*)f312, "road.js:23 order3"},
{(const void*)f464, "lampmap.js:16 at11"},
{(const void*)w524, "figure.js:195 rag"},
{(const void*)w559, "figure.js:198 guitar"},
{(const void*)w572, "figure.js:200 pan"},
{(const void*)f669, "wildkin.js:119 legs"},
{(const void*)w718, "stationroom.js:97 function"},
{(const void*)g819, "stationlocal.js:13 hop"}, {(const void*)w819, "stationlocal.js:13 hop"},
{(const void*)w873, "stationlocal.js:80 function"},
{(const void*)w930, "stationlocal.js:120 function"},
{(const void*)g1007, "stationlocal.js:161 function"}, {(const void*)w1007, "stationlocal.js:161 function"},
{(const void*)w1120, "stationwild.js:55 function"},
{(const void*)w1204, "stationrest.js:58 function"},
{(const void*)w1206, "stationrest.js:58 function"},
{(const void*)w1289, "stationmoonrest.js:41 function"},
{(const void*)g1363, "stationmoon.js:31 function"}, {(const void*)w1363, "stationmoon.js:31 function"},
{(const void*)w1431, "africabeasts.js:102 function"},
{(const void*)w1436, "africabeasts.js:106 function"},
{(const void*)f1442, "roadherd.js:73 board2"},
{(const void*)f1444, "carlines.js:75 lean"},
{(const void*)f1560, "carart.js:1338 pen7"},
{(const void*)f1569, "carart.js:1345 hatOf"},
{(const void*)f1597, "carart.js:1411 grad"},
{(const void*)w1882, "roadview.js:221 function"},
{(const void*)f1926, "roadview.js:358 r"},
{(const void*)f1934, "roadview.js:388 body3"},
{(const void*)f1974, "roadview.js:440 h5"},
{(const void*)f2058, "roadview.js:616 picnic2"},
{(const void*)f2097, "roadview.js:150 toSun"},
{(const void*)w2125, "roadview.js:172 get"},
{(const void*)w2237, "alpsland.js:67 function"},
{(const void*)f2294, "nevadaview.js:306 h4"},
{(const void*)f2343, "nevadaland.js:103 hotel"},
{(const void*)w2554, "asiaview.js:83 function"},
{(const void*)f2704, "africaplaces.js:71 hut6"}, {(const void*)w2704, "africaplaces.js:71 hut6"},
{(const void*)w2792, "floridaview.js:343 function"},
{(const void*)f2807, "floridaplaces.js:70 state4"},
{(const void*)f2850, "moonlock.js:32 airLevel"},
{(const void*)w3037, "mooncity.js:193 function"},
{(const void*)f3055, "mooncity.js:214 want"},
{(const void*)w3087, "moonsky.js:16 function"},
{(const void*)w3090, "moonsky.js:16 function"},
{(const void*)f3194, "dreamview.js:74 dress3"}, {(const void*)w3194, "dreamview.js:74 dress3"},
{(const void*)f3339, "japantokyo.js:173 hh"},
{(const void*)f3340, "japantokyo.js:173 zn"}, {(const void*)w3340, "japantokyo.js:173 zn"},
{(const void*)f3341, "japantokyo.js:173 top2"},
{(const void*)w3360, "japantokyo.js:201 function"},
{(const void*)f3536, "mend.js:16 area5"},
{(const void*)w3569, "form3.js:24 function"},
{(const void*)f3596, "form3.js:100 clip2"},
{(const void*)w3621, "form3.js:137 function"},
{(const void*)f3658, "form3.js:117 yy"},
{(const void*)f3666, "form3.js:151 box10"},
{(const void*)w3803, "meet.js:75 function"},
{(const void*)f3892, "solid.js:34 tile"},
{(const void*)f3946, "solid.js:69 fore2"},
{(const void*)w4029, "traffic.js:27 function"},
{(const void*)w4042, "traffic.js:51 function"},
{(const void*)w4052, "traffic.js:152 rear"},
{(const void*)w4369, "career.js:71 function"},
{(const void*)w4445, "career.js:401 function"},
{(const void*)w4492, "career.js:664 function"},
{(const void*)f4495, "career.js:670 othersRun"},
{(const void*)w4585, "career.js:848 function"},
{(const void*)w4615, "shopyard.js:29 function"},
{(const void*)f4617, "shoprudy.js:10 put5"},
{(const void*)w4655, "shoprudy.js:40 function"},
{(const void*)w4764, "shopollie.js:70 function"},
{(const void*)w4773, "shopollie.js:89 function"},
{(const void*)w4787, "shopollie.js:129 function"},
{(const void*)w4908, "shophome.js:68 function"},
{(const void*)w4945, "shopshed.js:123 function"},
{(const void*)f5055, "shopshed.js:257 landed"}, {(const void*)w5055, "shopshed.js:257 landed"},
{(const void*)f5080, "shopshed.js:275 ditched"}, {(const void*)w5080, "shopshed.js:275 ditched"},
{(const void*)w5146, "shopacts.js:29 at"},
{(const void*)w5239, "shoplines.js:39 function"},
{(const void*)w5320, "shopbig.js:34 function"},
{(const void*)w5336, "shopbig.js:54 function"},
{(const void*)w5340, "shopbig.js:54 function"},
{(const void*)w5347, "shopfilm.js:52 function"},
{(const void*)f5365, "main.js:52 applyCar"}, {(const void*)w5365, "main.js:52 applyCar"},
{(const void*)f5381, "main.js:101 newRun"},
{(const void*)w5477, "report.js:32 stop"},
{(const void*)w5481, "report.js:37 function"},
{(const void*)w5635, "draw.js:159 function"},
{(const void*)w5661, "draw.js:193 function"},
{(const void*)w5737, "dials2.js:109 back"},
{(const void*)w5745, "dials2.js:138 function"},
{(const void*)w5831, "dials2.js:354 live"},
{(const void*)w5855, "dials2.js:404 function"},
{(const void*)w5979, "dials.js:247 pos"},
{(const void*)w6029, "dials.js:343 live"},
{(const void*)w6261, "germanyview.js:89 fill"},
{(const void*)f6315, "germanydom.js:20 mat5"}, {(const void*)w6315, "germanydom.js:20 mat5"},
{(const void*)w6328, "germanydom.js:43 function"},
{(const void*)w6360, "germanydom.js:105 species"},
{(const void*)f6384, "alpsview.js:44 q2"},
{(const void*)w6414, "alpsview.js:79 function"},
{(const void*)w6479, "germanysights.js:9 hull2"},
{(const void*)w6725, "germanylittles.js:105 bonfire"},
{(const void*)w6758, "road.js:7 function"},
{(const void*)w6767, "edgelight.js:7 from"},
{(const void*)w6839, "roadfast.js:7 cop"},
{(const void*)w6878, "roadfast.js:77 function"},
{(const void*)w6974, "roadhand.js:41 near"},
{(const void*)w7105, "figure.js:69 cry"},
{(const void*)w7113, "figure.js:77 shove"},
{(const void*)w7261, "roadside.js:78 tracks"},
{(const void*)w7281, "roadyard.js:14 verge"},
{(const void*)w7359, "roadstop.js:97 function"},
{(const void*)w7371, "roadstop.js:123 park"},
{(const void*)w7407, "roadstop.js:183 function"},
{(const void*)g7501, "stationplays.js:84 function"}, {(const void*)w7501, "stationplays.js:84 function"},
{(const void*)g7549, "stationplays.js:111 function"}, {(const void*)w7549, "stationplays.js:111 function"},
{(const void*)g7593, "stationlife.js:49 do"}, {(const void*)w7593, "stationlife.js:49 do"},
{(const void*)w7615, "stationlife.js:87 function"},
{(const void*)w7634, "stationlife.js:105 back"},
{(const void*)w7646, "stationlife.js:111 function"},
{(const void*)w7651, "stationlife.js:124 function"},
{(const void*)w7720, "stationlife.js:206 function"},
{(const void*)w7755, "stationlife.js:245 stone"},
{(const void*)w7891, "bodylight.js:6 function"},
{(const void*)w7897, "paint.js:72 hills"},
{(const void*)w7995, "roaddust.js:38 paint"},
{(const void*)w8007, "roadage.js:49 constructor"},
{(const void*)f8112, "cloudpaint.js:10 q2"},
{(const void*)w8145, "cloudpaint.js:147 fall"},
{(const void*)w8165, "cloudpaint.js:178 cs"},
{(const void*)w8196, "clouds.js:141 free"},
{(const void*)w8219, "weather.js:59 news"},
{(const void*)w8267, "wild.js:66 bin"},
{(const void*)w8307, "wild.js:134 shelter"},
{(const void*)w8338, "weatherview.js:55 things"},
{(const void*)w8339, "weatherview.js:56 dress"},
{(const void*)w8412, "light.js:137 lerp3"},
{(const void*)w8514, "alpssights.js:19 kit2"},
{(const void*)w8555, "alpssights.js:82 function"},
{(const void*)w8724, "alpslittles.js:40 function"},
{(const void*)w8816, "nevadaview.js:38 creosote"},
{(const void*)w8849, "nevadaview.js:188 city"},
{(const void*)w8856, "nevadaview.js:207 trailers"},
{(const void*)w8923, "nevadaview.js:292 shoetree"},
{(const void*)f8944, "nevadaview.js:341 mat5"},
{(const void*)w9015, "nevadaland.js:149 kindOf2"},
{(const void*)w9046, "nevadaregions.js:65 species"},
{(const void*)w9094, "nevadasights.js:27 saltworks"},
{(const void*)w9334, "nevadalittles.js:146 drillrig"},
{(const void*)w9398, "nevadacity.js:58 function"},
{(const void*)w9436, "nevada.js:4 dryDay"},
{(const void*)w9713, "africaview.js:78 shipwreck"},
{(const void*)w9772, "africamarket.js:13 greens"},
{(const void*)w9781, "africamarket.js:21 firewood"},
{(const void*)w9790, "africamarket.js:27 function"},
{(const void*)w9889, "asiaview.js:186 plant2"},
{(const void*)w10138, "africaplaces.js:90 function"},
{(const void*)w10160, "africaplaces.js:138 function"},
{(const void*)w10293, "africa.js:139 snowline"},
{(const void*)f10487, "floridaview.js:158 rocket2"},
{(const void*)w10505, "floridaview.js:178 seaplane"},
{(const void*)w10541, "floridaview.js:225 shades"},
{(const void*)w10577, "floridaview.js:261 gator"},
{(const void*)w10675, "floridaplaces.js:165 function"},
{(const void*)w10714, "floridaplaces.js:209 yellowbridge"},
{(const void*)w10725, "floridaplaces.js:211 function"},
{(const void*)w10802, "floridaplaces.js:300 S9"},
{(const void*)w10850, "florida.js:33 function"},
{(const void*)w10915, "moonlock.js:28 function"},
{(const void*)w11002, "moontown.js:14 win2"},
{(const void*)f11009, "moontown.js:25 r"},
{(const void*)w11066, "moontown.js:95 frisbee"},
{(const void*)w11148, "mooncity.js:183 function"},
{(const void*)w11156, "mooncity.js:241 roof"},
{(const void*)w11163, "mooncity.js:244 function"},
{(const void*)w11245, "moonsights.js:52 cablelayer"},
{(const void*)w11391, "japankit.js:16 koi"},
{(const void*)w11410, "japankit.js:50 plate2"},
{(const void*)w11411, "japankit.js:50 function"},
{(const void*)w11547, "japanplaces.js:25 localtrain"},
{(const void*)w11597, "japanplaces.js:73 goldhall"},
{(const void*)f11614, "japanplaces.js:84 g"},
{(const void*)w11692, "japanlittles.js:85 vendrow"},
{(const void*)w11803, "japan.js:18 function"},
{(const void*)f11916, "rails.js:42 rise"},
{(const void*)w11918, "rails.js:48 clear"},
{(const void*)w11972, "close.js:16 flower"},
{(const void*)w12018, "moon.js:36 roof"},
{(const void*)w12021, "moon.js:40 leave"},
{(const void*)w12038, "moon.js:60 q2"},
{(const void*)w12063, "moon.js:69 function"},
{(const void*)w12084, "moon.js:89 o"},
{(const void*)w12159, "moon.js:143 function"},
{(const void*)f12216, "moon.js:161 left"},
{(const void*)w12218, "moon.js:163 free"},
{(const void*)f12264, "moon.js:226 w"},
{(const void*)w12355, "loose.js:42 puff"},
{(const void*)f12415, "scene.js:73 at11"}, {(const void*)w12415, "scene.js:73 at11"},
{(const void*)f12566, "scene.js:236 band5"},
{(const void*)w12667, "traffic.js:16 inside7"},
{(const void*)w12838, "traffic.js:360 back"},
{(const void*)w12946, "traffic.js:549 front"},
{(const void*)w13003, "traffic.js:648 lid"},
{(const void*)w13005, "traffic.js:649 back"},
{(const void*)w13076, "eight.js:276 function"},
{(const void*)w13106, "eight.js:606 front"},
{(const void*)w13313, "icons.js:11 pane7"},
{(const void*)w13351, "icons.js:361 bonnet"},
{(const void*)w13449, "cars2.js:122 bonnet"},
{(const void*)w13455, "cars2.js:168 front"},
{(const void*)w13506, "groupc.js:204 draw"},
{(const void*)w13549, "hoods.js:68 draw"},
{(const void*)w13569, "hoods.js:93 draw"},
{(const void*)w13576, "hoods.js:100 draw"},
{(const void*)f13677, "moonview.js:19 side7"},
{(const void*)w13710, "moonview.js:96 function"},
{(const void*)w13864, "clocks.js:15 v"},
{(const void*)w13913, "clocks.js:207 large"},
{(const void*)w14272, "shopthings.js:51 hub"},
{(const void*)w14500, "scene.js:355 leaves"},
{(const void*)w14511, "scene.js:393 function"},
{(const void*)w14535, "scene.js:519 function"},
{(const void*)f14536, "scene.js:525 gone2"},
{(const void*)w14579, "scene.js:651 rings"},
{(const void*)w14619, "crash.js:108 engine"},
{(const void*)w14647, "ride.js:29 level"},
{(const void*)w14719, "profile.js:12 save"},
{(const void*)w14739, "garage.js:28 function"},
{(const void*)w14754, "garage.js:46 open"},
{(const void*)w14793, "crowd.js:28 expect"},
{(const void*)w15058, "surroundlife.js:172 function"},
{(const void*)w15077, "surroundlife.js:193 function"},
{(const void*)w15145, "surround.js:53 function"},
{(const void*)w15163, "surround.js:72 function"},
{(const void*)w15172, "surround.js:81 function"},
{(const void*)w15247, "surround.js:160 function"},
{(const void*)w15288, "surround.js:198 step"},
{(const void*)w15311, "surround.js:231 function"},
{(const void*)w15325, "surround.js:252 function"},
{(const void*)w15436, "station.js:188 function"},
{(const void*)w15439, "station.js:199 hall"},
{(const void*)g15494, "announcer.js:28 load"}, {(const void*)w15494, "announcer.js:28 load"},
{(const void*)w15502, "announcer.js:36 function"},
{(const void*)w15519, "announcer.js:55 function"},
{(const void*)f15591, "stage.js:117 line8"},
{(const void*)w15803, "pad.js:54 rumble"},
{(const void*)w16031, "career.js:464 ok"},
{(const void*)w16064, "career.js:518 function"},
{(const void*)w16067, "career.js:521 order"},
{(const void*)w16127, "career.js:591 winter"},
{(const void*)w16200, "career.js:876 function"},
{(const void*)w16212, "career.js:883 function"},
{(const void*)w16288, "career.js:939 function"},
{(const void*)w16377, "careerrun.js:104 blip"},
{(const void*)w16514, "shopollie.js:1 DIM"},
{(const void*)w16552, "shopunder.js:14 lies2"},
{(const void*)w16693, "shopollie.js:184 function"},
{(const void*)w16703, "shopollie.js:191 function"},
{(const void*)w16730, "shophome.js:1 plan"},
{(const void*)w16784, "shopdrive.js:66 function"},
{(const void*)w16804, "shophome.js:25 function"},
{(const void*)w16827, "shophome.js:39 function"},
{(const void*)w16833, "shophome.js:77 function"},
{(const void*)w16873, "shophome.js:105 answer2"},
{(const void*)w16884, "shophome.js:130 function"},
{(const void*)w16944, "shopshed.js:41 still"},
{(const void*)w16964, "shopshed.js:57 function"},
{(const void*)w17029, "shopshed.js:116 amends"},
{(const void*)w17099, "shoplife.js:4 on9"},
{(const void*)w17125, "shoplife.js:24 at"},
{(const void*)w17206, "shoplife.js:49 function"},
{(const void*)w17235, "shopvoice.js:28 echoOf"},
{(const void*)w17317, "shop.js:30 function"},
{(const void*)w17377, "shop.js:92 function"},
{(const void*)w17432, "shopview.js:29 at"},
{(const void*)w17485, "shopdeal.js:54 function"},
{(const void*)w17486, "shopdeal.js:55 function"},
{(const void*)w17494, "shopdeal.js:60 function"},
{(const void*)w17660, "firstplaces.js:158 function"},
{(const void*)w17752, "firstevening.js:167 function"},
{(const void*)w18031, "weekcard.js:140 function"},
{(const void*)w18107, "weekcard.js:193 put"},
{(const void*)w18209, "careerview.js:160 facts"},
{(const void*)w18259, "careerview.js:207 function"},
{(const void*)w18311, "main.js:36 bestKey"},
{(const void*)w18416, "main.js:238 function"},
{(const void*)w18450, "main.js:285 raceLine"},
{(const void*)w18531, "main.js:337 function"},
{(const void*)w18586, "main.js:407 hear"},
{(const void*)endOf47, nullptr}};
extern const size_t PLACED47 = sizeof PLACES47 / sizeof(Place);
