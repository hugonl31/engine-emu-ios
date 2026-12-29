#include "game.hpp"
// h4 524
Value f6(Value e_6238, Value seed2_6216, Value id_6217, Box* k_6232) { Globals& G = *now_; 
return ({ const Value t50[] = {seed2_6216, add(Value(960.0), e_6238), id_6217, k_6232->v}; call(G.hash_29, undefined, t50, uint32_t(4)); });
}
// lone 7520
Value f46(Value time_6523, Value rate_6524, Value j_6525, Value seed2_6526) { Globals& G = *now_; if (missing(seed2_6526)) seed2_6526 = Value(0.0); 
double p_6527 = ({ double t414 = ({ double t412 = (num(time_6523) * num(rate_6524)); (t412 * (0.72 + (0.56 * num(({ const Value t411[] = {Value(double(i32(num(seed2_6526)) | i32(0.0))), j_6525, Value(31.0)}; call(G.hash_29, undefined, t411, uint32_t(3)); }))))); }); (t414 + (9.0 * num(({ const Value t413[] = {Value(double(i32(num(seed2_6526)) | i32(0.0))), j_6525, Value(32.0)}; call(G.hash_29, undefined, t413, uint32_t(3)); })))); }); double k_6528 = std::floor(p_6527);
return listed({Value((p_6527 - k_6528)), Value(function(w47, "", 1, {seed2_6526, j_6525, Value(k_6528)}, 2))});
}
// P14 8028
Value f82(double a2_6788, double b_6789, Value x_6776, double ax2_6781, double w_6780, Box* nx_6783, double z_6779, Value y_6777, double ay2_6782, Box* ny_6784) { 
return listed({({ Value t807 = add(x_6776, Value(((ax2_6781 * a2_6788) * w_6780))); add(t807, Value(((num(nx_6783->v) * b_6789) * z_6779))); }), ({ Value t808 = add(y_6777, Value(((ay2_6782 * a2_6788) * w_6780))); add(t808, Value(((num(ny_6784->v) * b_6789) * z_6779))); })});
}
// X 14472
Value f225(Value a2_8094, Value x_8066, Value m3_8068) { 
return add(x_8066, Value((num(a2_8094) * num(m3_8068))));
}
Value w225(const Call& c) { (void)c; const Value x_8066 = c.fn->held_()[0]; const Value m3_8068 = c.fn->held_()[1]; return Value(f225(c[0], x_8066, m3_8068)); }
// chimney3 14584
Value f234(Value form_8140, Value r_8123, Value P14_8124, Value w_8130, double H5_8134, bool behind6_8141, Value o_8121) { 
if ((!equal(form_8140, TX(144)) && less(({ const Value t3608[] = {Value(5.0)}; call(r_8123, undefined, t3608, uint32_t(1)); }), Value(0.8), 0))) {
(void)({ const Value t3609 = P14_8124; ({ const Value t3610[] = {Value((num(w_8130) * (less(({ const Value t3613[] = {Value(19.0)}; call(r_8123, undefined, t3613, uint32_t(1)); }), Value(0.5), 0) ? (0.68 + (0.1 * num(({ const Value t3611[] = {Value(6.0)}; call(r_8123, undefined, t3611, uint32_t(1)); })))) : (0.2 + (0.08 * num(({ const Value t3612[] = {Value(6.0)}; call(r_8123, undefined, t3612, uint32_t(1)); }))))))), Value((H5_8134 + (behind6_8141 ? (num(w_8130) * 0.2) : Jmin(2.2, (truthy(get(o_8121, NM(354), SITE(2336))) ? (num(get(o_8121, NM(354), SITE(2335))) * 0.5) : 2.2))))), Value(0.75), Value((behind6_8141 ? (2.4 + (num(w_8130) * 0.04)) : 2.4)), listed({Value(150.0), Value(104.0), Value(84.0)})}; invoke(t3609, NM(204), SITE(2337), t3610, uint32_t(5)); }); });
}
return undefined;
}
// r 14736
Value f244(Value n3_8247, Value sd_8222, Box* g_8226) { Globals& G = *now_; 
return ({ const Value t3728[] = {sd_8222, add(Value(1750.0), n3_8247), g_8226->v}; call(G.hash_29, undefined, t3728, uint32_t(3)); });
}
Value w244(const Call& c) { (void)c; const Value sd_8222 = c.fn->held_()[0]; Box* g_8226 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f244(c[0], sd_8222, g_8226)); }
// trend 16652
Value w255(const Call& c) { (void)c;   Box* top2_8356 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Ha_8348 = c.fn->held_()[1]; Box* peak3_8355 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value run9_8408 = c.fn->held_()[3]; const Value Hb_8349 = c.fn->held_()[4];  Value x2_8413 = c[0]; 
return (less(x2_8413, top2_8356->v, 0) ? f253(x2_8413, Ha_8348, peak3_8355, top2_8356, run9_8408) : f254(x2_8413, Hb_8349, peak3_8355, top2_8356, run9_8408));
}
// function 16965
Value w303(const Call& c) { (void)c;   const Value L2_8347 = c.fn->held_()[0];  Value x2_8614 = c[0]; 
return Value(less(x2_8614, L2_8347, 0));
}
// prev 16602
Value f324(Value c2_8693, Box* journeys9_8285, Box* JOURNEYS_8279, Box* seed2_8275) { 
return (truthy(get(c2_8693, NM(78), SITE(2919))) ? ({ Value t4519 = f316(get(c2_8693, NM(327), SITE(2915)), journeys9_8285, JOURNEYS_8279, seed2_8275); element(t4519, (num(get(c2_8693, NM(78), SITE(2916))) - 1.0)); }) : ({ const Value t4520 = f316(Value((num(get(c2_8693, NM(327), SITE(2917))) - 1.0)), journeys9_8285, JOURNEYS_8279, seed2_8275); ({ const Value t4521[] = {Value((-1.0))}; invoke(t4520, NM(6), SITE(2918), t4521, uint32_t(1)); }); }));
}
// hammer 22470
Value w546(const Call& c) { (void)c;   const Value x_9775 = c.fn->held_()[0]; const Value y_9776 = c.fn->held_()[1]; const Value tint4_9767 = c.fn->held_()[2]; const Value line8_9768 = c.fn->held_()[3]; const Value c2_9764 = c.fn->held_()[4]; const Value w_9765 = c.fn->held_()[5];   
(void)({ Value t7170 = listed({listed({Value((num(x_9775) - 0.02)), Value((num(y_9776) - 0.04))}), listed({add(x_9775, Value(0.16)), add(y_9776, Value(0.2))})}); f495(t7170, 0.03, ({ const Value t7169[] = {TX(375)}; call(tint4_9767, undefined, t7169, uint32_t(1)); }), line8_9768, c2_9764, w_9765); });
(void)({ Value t7172 = listed({listed({add(x_9775, Value(0.1)), add(y_9776, Value(0.23))}), listed({add(x_9775, Value(0.22)), add(y_9776, Value(0.14))})}); f495(t7172, 0.07, ({ const Value t7171[] = {TX(69)}; call(tint4_9767, undefined, t7171, uint32_t(1)); }), line8_9768, c2_9764, w_9765); });
return undefined;
}
// neck 22985
Value f593(Value N8_9916, Value W6_9910, Value C3_9911, Value q2_9855, bool young_9860, Value eat_9888, Value R3_9904, Value crest2_9918, Box* c2_9849) { Globals& G = *now_; 
double dx_9977 = ({ Value t7826 = element(N8_9916, 0.0); (num(t7826) - (num(({ Value t7825 = element(W6_9910, 0.0); add(t7825, element(C3_9911, 0.0)); })) / 2.0)); }); double dy_9978 = ({ Value t7828 = element(N8_9916, 1.0); (num(t7828) - (num(({ Value t7827 = element(W6_9910, 1.0); add(t7827, element(C3_9911, 1.0)); })) / 2.0)); }); Value d_9979 = ({ const Value t7830 = ({ const Value t7829[] = {Value(dx_9977), Value(dy_9978)}; call(G.hypot3_695, undefined, t7829, uint32_t(2)); }); truthy(t7830) ? t7830 : Value(1.0); }); double ux_9980 = ((-dy_9978) / num(d_9979)); double uy_9981 = (dx_9977 / num(d_9979)); double w_9982 = (num(get(q2_9855, NM(745), SITE(5093))) * (young_9860 ? 1.05 : 1.0)); Value a2_9983 = listed({add(element(N8_9916, 0.0), Value((ux_9980 * w_9982))), add(element(N8_9916, 1.0), Value((uy_9981 * w_9982)))}); Value b_9984 = listed({Value((num(element(N8_9916, 0.0)) - (ux_9980 * w_9982))), Value((num(element(N8_9916, 1.0)) - (uy_9981 * w_9982)))}); double ar_9985 = (truthy(get(q2_9855, NM(535), SITE(5094))) ? ((-0.5) * (1.0 - num(eat_9888))) : (less(eat_9888, Value(0.5), 1) ? 0.1 : (-0.07))); Value W22_9986 = ({ const Value t7831[] = {Value((num(element(get(q2_9855, NM(736), SITE(5095)), 0.0)) - 0.2)), Value((num(element(get(q2_9855, NM(736), SITE(5096)), 1.0)) - 0.075))}; call(R3_9904, undefined, t7831, uint32_t(2)); }); Value I2_9987 = ({ const Value t7832[] = {Value((num(element(get(q2_9855, NM(736), SITE(5097)), 0.0)) - 0.1)), element(get(q2_9855, NM(737), SITE(5098)), 1.0)}; call(R3_9904, undefined, t7832, uint32_t(2)); });
(void)({ const Value t7833 = element(W22_9986, 0.0); put(crest2_9918, Value(0.0), t7833); t7833; });
(void)({ const Value t7834 = element(W22_9986, 1.0); put(crest2_9918, Value(1.0), t7834); t7834; });
(void)({ const Value t7837 = ({ Value t7836 = ({ const Value t7835[] = {element(W6_9910, 0.0), element(a2_9983, 0.0), Value(0.42)}; call(G.mix_26, undefined, t7835, uint32_t(3)); }); add(t7836, Value((((ux_9980 * ar_9985) * num(d_9979)) * 0.5))); }); put(crest2_9918, Value(2.0), t7837); t7837; });
(void)({ const Value t7841 = ({ Value t7840 = ({ Value t7839 = ({ const Value t7838[] = {element(W6_9910, 1.0), element(a2_9983, 1.0), Value(0.42)}; call(G.mix_26, undefined, t7838, uint32_t(3)); }); add(t7839, Value((((uy_9981 * ar_9985) * num(d_9979)) * 0.5))); }); add(t7840, Value((truthy(get(q2_9855, NM(535), SITE(5099))) ? ((-0.28) * (1.0 - num(eat_9888))) : 0.0))); }); put(crest2_9918, Value(3.0), t7841); t7841; });
(void)({ const Value t7842 = element(a2_9983, 0.0); put(crest2_9918, Value(4.0), t7842); t7842; });
(void)({ const Value t7843 = element(a2_9983, 1.0); put(crest2_9918, Value(5.0), t7843); t7843; });
(void)({ const Value t7844 = c2_9849->v; ({ const Value t7845[] = {element(W22_9986, 0.0), element(W22_9986, 1.0)}; invoke(t7844, NM(139), SITE(5100), t7845, uint32_t(2)); }); });
(void)({ const Value t7846 = c2_9849->v; ({ const Value t7847[] = {element(crest2_9918, 2.0), element(crest2_9918, 3.0), element(a2_9983, 0.0), element(a2_9983, 1.0)}; invoke(t7846, NM(322), SITE(5101), t7847, uint32_t(4)); }); });
(void)({ const Value t7848 = c2_9849->v; ({ const Value t7849[] = {element(b_9984, 0.0), element(b_9984, 1.0)}; invoke(t7848, NM(138), SITE(5102), t7849, uint32_t(2)); }); });
(void)({ const Value t7850 = c2_9849->v; ({ const Value t7851[] = {Value((num(({ const Value t7852[] = {element(C3_9911, 0.0), element(b_9984, 0.0), Value(0.45)}; call(G.mix_26, undefined, t7852, uint32_t(3)); })) - (ux_9980 * 0.03))), ({ Value t7854 = ({ const Value t7853[] = {element(C3_9911, 1.0), element(b_9984, 1.0), Value(0.45)}; call(G.mix_26, undefined, t7853, uint32_t(3)); }); add(t7854, Value((truthy(get(q2_9855, NM(535), SITE(5103))) ? ((-0.3) * (1.0 - num(eat_9888))) : 0.03))); }), element(C3_9911, 0.0), element(C3_9911, 1.0)}; invoke(t7850, NM(322), SITE(5104), t7851, uint32_t(4)); }); });
(void)({ const Value t7855 = c2_9849->v; ({ const Value t7856[] = {Value((num(element(C3_9911, 0.0)) - 0.02)), Value((num(element(C3_9911, 1.0)) - 0.12)), Value((num(element(C3_9911, 0.0)) - 0.16)), Value((num(element(C3_9911, 1.0)) - 0.15))}; invoke(t7855, NM(322), SITE(5105), t7856, uint32_t(4)); }); });
(void)({ const Value t7857 = c2_9849->v; ({ const Value t7858[] = {element(I2_9987, 0.0), element(I2_9987, 1.0)}; invoke(t7857, NM(138), SITE(5106), t7858, uint32_t(2)); }); });
(void)({ const Value t7859 = c2_9849->v; invoke(t7859, NM(137), SITE(5107), nullptr, uint32_t(0)); });
return undefined;
}
// eye 24622
Value w648(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  const double m3_10393 = num(c.fn->held_()[0]); Box* c2_10388 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const bool close3_10403 = truthy(c.fn->held_()[2]);  Value X_10414 = c[0]; Value Y_10415 = c[1]; Value r_10416 = c[2]; Value iris_10417 = c[3]; 
if (((num(r_10416) * m3_10393) < 0.2)) {
return undefined;
}
Value R3_10418 = ({ const Value t9757[] = {Value((num(r_10416) * 1.5)), ({ const Value t9758[] = {r_10416, Value((0.5 / m3_10393))}; call(G.max4_742, undefined, t9758, uint32_t(2)); })}; call(G.min4_743, undefined, t9757, uint32_t(2)); });
(void)({ const Value t9759 = c2_10388->v; invoke(t9759, NM(132), SITE(6300), nullptr, uint32_t(0)); });
if (truthy(get(self, NM(804), SITE(6301)))) {
{
(void)({ const Value t9760 = c2_10388->v; ({ const Value t9761[] = {Value((num(X_10414) - num(R3_10418))), Y_10415}; invoke(t9760, NM(139), SITE(6302), t9761, uint32_t(2)); }); });
(void)({ const Value t9762 = c2_10388->v; ({ const Value t9763[] = {X_10414, Value((num(Y_10415) - (num(R3_10418) * 0.7))), add(X_10414, R3_10418), Y_10415}; invoke(t9762, NM(322), SITE(6303), t9763, uint32_t(4)); }); });
(void)({ const Value t9764 = self; ({ const Value t9765[] = {TX(551), Value((num(R3_10418) * 0.5))}; invoke(t9764, NM(271), SITE(6304), t9765, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t9766 = c2_10388->v; ({ const Value t9767[] = {X_10414, Y_10415, R3_10418, Value(0.0), Value(G.TAU16_739)}; invoke(t9766, NM(146), SITE(6305), t9767, uint32_t(5)); }); });
if (truthy(({ const Value t9768 = iris_10417; !truthy(t9768) ? t9768 : Value(close3_10403); }))) {
{
(void)({ const Value t9769 = self; ({ const Value t9770[] = {iris_10417}; invoke(t9769, NM(134), SITE(6306), t9770, uint32_t(1)); }); });
(void)({ const Value t9771 = c2_10388->v; invoke(t9771, NM(132), SITE(6307), nullptr, uint32_t(0)); });
(void)({ const Value t9772 = c2_10388->v; ({ const Value t9773[] = {add(X_10414, Value((num(r_10416) * 0.12))), Y_10415, Value((num(r_10416) * 0.62)), Value(0.0), Value(G.TAU16_739)}; invoke(t9772, NM(146), SITE(6308), t9773, uint32_t(5)); }); });
}
}
(void)({ const Value t9774 = self; ({ const Value t9775[] = {TX(551)}; invoke(t9774, NM(134), SITE(6309), t9775, uint32_t(1)); }); });
if (((num(r_10416) * m3_10393) > 1.1)) {
{
(void)({ const Value t9776 = c2_10388->v; invoke(t9776, NM(132), SITE(6310), nullptr, uint32_t(0)); });
(void)({ const Value t9777 = c2_10388->v; ({ const Value t9778[] = {add(X_10414, Value((num(r_10416) * 0.3))), add(Y_10415, Value((num(r_10416) * 0.36))), Value((num(r_10416) * 0.28)), Value(0.0), Value(G.TAU16_739)}; invoke(t9777, NM(146), SITE(6311), t9778, uint32_t(5)); }); });
(void)({ const Value t9779 = self; ({ const Value t9780[] = {TX(552)}; invoke(t9779, NM(134), SITE(6312), t9780, uint32_t(1)); }); });
}
}
return undefined;
}
// legs 25165
Value f669(double d_10637, Value c2_10591, bool go4_10606, Value B8_10615, Value fr_10617, Value tall_10609, Value eat_10604, double f3_10607, double big3_10608) { Globals& G = *now_; 
(void)({ const Value t10578 = c2_10591; invoke(t10578, NM(132), SITE(6738), nullptr, uint32_t(0)); });
double e_10638 = ((d_10637 == 1.0) ? 0.035 : 0.0);
if (go4_10606) {
{
Value h4_10639 = f668((truthy(e_10638) ? 0.05 : 0.0), 0.06, 0.38, 0.15, (-0.33), 0.1, f3_10607, big3_10608); Value a2_10640 = f668((truthy(e_10638) ? 0.08 : 0.0), 0.56, 0.88, 0.25, (-0.1), 0.09, f3_10607, big3_10608); Value hip_10641 = listed({add(add(({ const Value t10579[] = {element(element(B8_10615, 2.0), 0.0), element(element(B8_10615, 4.0), 0.0), Value(0.42)}; call(G.mix_26, undefined, t10579, uint32_t(3)); }), Value(0.02)), Value((e_10638 * 0.5))), Value((num(element(element(B8_10615, 2.0), 1.0)) - 0.035))}); Value sh2_10642 = listed({Value(((num(element(fr_10617, 0.0)) - 0.06) + (e_10638 * 0.5))), Value((num(element(fr_10617, 1.0)) - 0.06))}); Value toe_10643 = listed({({ Value t10580 = add(element(hip_10641, 0.0), Value(0.02)); add(t10580, element(h4_10639, 0.0)); }), add(Value(0.012), element(h4_10639, 1.0))}); double up6_10644 = (less(element(h4_10639, 1.0), Value(0.0), 1) ? (0.7 + (0.5 * num(element(h4_10639, 2.0)))) : (Jpow(num(element(h4_10639, 2.0)), 1.5) * 1.15)); Value hk_10645 = listed({Value(({ Value t10582 = element(toe_10643, 0.0); (num(t10582) - (num(({ const Value t10581[] = {Value(up6_10644)}; call(G.cos4_741, undefined, t10581, uint32_t(1)); })) * 0.125)); })), add(({ Value t10584 = element(toe_10643, 1.0); add(t10584, Value((num(({ const Value t10583[] = {Value(up6_10644)}; call(G.sin4_740, undefined, t10583, uint32_t(1)); })) * 0.125))); }), Value(0.006))}); Value kn_10646 = ({ const Value t10585[] = {element(hip_10641, 0.0), element(hip_10641, 1.0), element(hk_10645, 0.0), element(hk_10645, 1.0), Value(0.125), Value(0.13), Value(1.0)}; call(G.bend_720, undefined, t10585, uint32_t(7)); });
(void)({ Value t10588 = listed({hip_10641, listed({({ const Value t10586[] = {element(hip_10641, 0.0), element(kn_10646, 0.0), Value(0.55)}; call(G.mix_26, undefined, t10586, uint32_t(3)); }), ({ const Value t10587[] = {element(hip_10641, 1.0), element(kn_10646, 1.0), Value(0.5)}; call(G.mix_26, undefined, t10587, uint32_t(3)); })}), kn_10646}); f588(c2_10591, t10588, listed({Value(0.075), Value(0.062), Value(0.036)})); });
(void)({ Value t10591 = listed({kn_10646, listed({({ const Value t10589[] = {element(kn_10646, 0.0), element(hk_10645, 0.0), Value(0.5)}; call(G.mix_26, undefined, t10589, uint32_t(3)); }), ({ const Value t10590[] = {element(kn_10646, 1.0), element(hk_10645, 1.0), Value(0.5)}; call(G.mix_26, undefined, t10590, uint32_t(3)); })}), hk_10645}); f588(c2_10591, t10591, listed({Value(0.038), Value(0.026), Value(0.016)})); });
(void)({ Value t10594 = listed({hk_10645, listed({({ const Value t10592[] = {element(hk_10645, 0.0), element(toe_10643, 0.0), Value(0.5)}; call(G.mix_26, undefined, t10592, uint32_t(3)); }), ({ const Value t10593[] = {element(hk_10645, 1.0), element(toe_10643, 1.0), Value(0.5)}; call(G.mix_26, undefined, t10593, uint32_t(3)); })}), toe_10643}); f588(c2_10591, t10594, listed({Value(0.016), Value(0.015), Value(0.012)})); });
Value paw_10647 = listed({({ Value t10595 = add(element(sh2_10642, 0.0), Value(0.02)); add(t10595, element(a2_10640, 0.0)); }), add(Value(0.012), element(a2_10640, 1.0))}); Value el2_10648 = ({ const Value t10596[] = {element(sh2_10642, 0.0), element(sh2_10642, 1.0), element(paw_10647, 0.0), element(paw_10647, 1.0), Value(0.12), Value(0.15), Value((truthy(element(a2_10640, 1.0)) ? 0.7 : (-0.35)))}; call(G.bend_720, undefined, t10596, uint32_t(7)); });
(void)({ Value t10599 = listed({sh2_10642, el2_10648, listed({({ const Value t10597[] = {element(el2_10648, 0.0), element(paw_10647, 0.0), Value(0.7)}; call(G.mix_26, undefined, t10597, uint32_t(3)); }), ({ const Value t10598[] = {element(el2_10648, 1.0), element(paw_10647, 1.0), Value(0.7)}; call(G.mix_26, undefined, t10598, uint32_t(3)); })}), paw_10647}); f588(c2_10591, t10599, listed({Value(0.036), Value(0.024), Value(0.015), Value(0.012)})); });
}
} else {
{
if (!(d_10637 == 2.0)) {
(void)({ Value t10600 = listed({listed({Value(((-0.2) + e_10638)), Value(0.022)}), listed({Value(((-0.12) + e_10638)), Value(0.02)}), listed({Value((((-0.02) + e_10638) - (0.02 * num(tall_10609)))), Value(0.013)})}); f588(c2_10591, t10600, listed({Value(0.019), Value(0.02), Value(0.012)})); });
}
if ((d_10637 == 0.0)) {
return undefined;
}
if (less(tall_10609, Value(0.98), 0)) {
{
Value k_10649 = tall_10609; Value a2_10650 = listed({add(({ const Value t10601[] = {Value(0.115), Value(0.06), k_10649}; call(G.mix_26, undefined, t10601, uint32_t(3)); }), Value(e_10638)), Value(({ Value t10603 = ({ const Value t10602[] = {Value(0.17), Value(0.3), k_10649}; call(G.mix_26, undefined, t10602, uint32_t(3)); }); (num(t10603) - (0.05 * num(eat_10604))); }))}); Value w_10651 = listed({add(({ const Value t10604[] = {Value(0.135), Value(0.1), k_10649}; call(G.mix_26, undefined, t10604, uint32_t(3)); }), Value(e_10638)), Value(({ Value t10606 = ({ const Value t10605[] = {Value(0.08), Value(0.235), k_10649}; call(G.mix_26, undefined, t10605, uint32_t(3)); }); (num(t10606) - (0.03 * num(eat_10604))); }))}); Value p_10652 = listed({add(({ const Value t10607[] = {Value(0.15), Value(0.118), k_10649}; call(G.mix_26, undefined, t10607, uint32_t(3)); }), Value(e_10638)), ({ const Value t10608[] = {Value(0.013), Value(0.2), k_10649}; call(G.mix_26, undefined, t10608, uint32_t(3)); })});
(void)({ Value t10609 = listed({a2_10650, w_10651, p_10652}); f588(c2_10591, t10609, listed({Value(0.034), Value(0.017), Value(0.012)})); });
}
} else {
(void)({ Value t10610 = listed({listed({Value((0.055 + e_10638)), Value(0.3)}), listed({Value((0.1 + e_10638)), Value(0.235)}), listed({Value((0.118 + e_10638)), Value(0.2)})}); f588(c2_10591, t10610, listed({Value(0.034), Value(0.017), Value(0.012)})); });
}
}
}
return undefined;
}
// lines 26821
Value w744(const Call& c) { (void)c; Value self = c.self;  const Value c2_11152 = c.fn->held_()[0]; const Value css11_11154 = c.fn->held_()[1]; const Value mixc12_11155 = c.fn->held_()[2]; const Value line8_11160 = c.fn->held_()[3];  Value p_11184 = c[0]; Value t11963 = c[1]; if (t11963.undef()) t11963 = Value(0.8); Value w_11185 = t11963; Value t11964 = c[2]; if (t11964.undef()) t11964 = Value(0.7); Value al_11186 = t11964; Value col_11187 = c[3]; 
(void)({ const Value t11965 = c2_11152; invoke(t11965, NM(132), SITE(7675), nullptr, uint32_t(0)); });
for (Walk t11966(p_11184); t11966.next();) { Value l_11188 = t11966.now();
(void)({ const Value t11967 = l_11188; ({ const Value t11968[] = {Value(function(w745, "", 2, {c2_11152, self}, 2))}; invoke(t11967, NM(12), SITE(7676), t11968, uint32_t(1)); }); });
}
(void)({ const Value t11972 = ({ const Value t11969[] = {({ const Value t11971 = col_11187; truthy(t11971) ? t11971 : ({ const Value t11970[] = {line8_11160, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.1)}; call(mixc12_11155, undefined, t11970, uint32_t(3)); }); }), al_11186}; call(css11_11154, undefined, t11969, uint32_t(2)); }); set(c2_11152, NM(131), t11972, SITE(7677)); t11972; });
(void)({ const Value t11973 = w_11185; set(c2_11152, NM(135), t11973, SITE(7678)); t11973; });
(void)({ const Value t11974 = c2_11152; invoke(t11974, NM(136), SITE(7679), nullptr, uint32_t(0)); });
return undefined;
}
// function 28400
Value w892(const Call& c) { (void)c;   const Value S37_11722 = c.fn->held_()[0];  Value b_11725 = c[0]; Value i_11726 = c[1]; 
return ({ const Value t13913 = b_11725; ({ const Value t13914[] = {({ Value t13915 = add(get(S37_11722, NM(0), SITE(8854)), Value(0.8)); add(t13915, Value((num(i_11726) * 0.7))); }), get(S37_11722, NM(74), SITE(8855))}; invoke(t13913, NM(886), SITE(8856), t13914, uint32_t(2)); }); });
}
// function 28401
Value w893(const Call& c) { (void)c;     Value b_11727 = c[0]; 
return Value(({ const double t13916 = (-1.0); set(b_11727, NM(85), Value(t13916), SITE(8857)); t13916; }));
}
// function 28955
Value w986(const Call& c) { (void)c;   const Value S37_11909 = c.fn->held_()[0];  Value a2_11913 = c[0]; Value i_11914 = c[1]; 
return ({ const Value t15108 = a2_11913; ({ const Value t15109[] = {add(Value((num(get(S37_11909, NM(0), SITE(9702))) - 1.0)), i_11914), get(S37_11909, NM(74), SITE(9703))}; invoke(t15108, NM(886), SITE(9704), t15109, uint32_t(2)); }); });
}
// function 29065
static Sleeper g999(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11948 = c[0]; 
Value l_11949 = ({ const Value t15349 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t15350[] = {Value(function(w1000, "", 0, {S37_11948}, 2))}; invoke(t15349, NM(41), SITE(9857), t15350, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15351 = S37_11948; ({ Arr* t15352 = array(1); spread(t15352, ({ const Value t15353 = l_11949; ({ const Value t15354[] = {Value(function(w1001, "", 2, {S37_11948}, 2))}; invoke(t15353, NM(41), SITE(9858), t15354, uint32_t(1)); }); })); const Value t15352r = invoke(t15351, NM(232), SITE(9859), t15352->a, uint32_t(t15352->n)); keep(t15352); t15352r; }); })});
for (Walk t15355(l_11949); t15355.next();) { Value a2_11952 = t15355.now();
(void)({ const double t15356 = 1.0; set(a2_11952, NM(85), Value(t15356), SITE(9860)); t15356; });
}
for (Walk t15357(listed({listed({TX(711), Value(6.0)}), listed({TX(769), Value(6.0)}), listed({TX(956), Value(6.0)}), listed({TX(931), Value(4.0)}), listed({TX(711), Value(5.0)})})); t15357.next();) { const Value t15358 = listOf(t15357.now()); Value p_11953 = element(t15358, 0.0); Value d_11954 = element(t15358, 1.0);
(void)(co_await Each{({ const Value t15359 = S37_11948; ({ Arr* t15360 = array(1); spread(t15360, ({ const Value t15361 = l_11949; ({ const Value t15362[] = {Value(function(w1002, "", 2, {S37_11948, p_11953, d_11954}, 2))}; invoke(t15361, NM(41), SITE(9861), t15362, uint32_t(1)); }); })); const Value t15360r = invoke(t15359, NM(232), SITE(9862), t15360->a, uint32_t(t15360->n)); keep(t15360); t15360r; }); })});
}
(void)(co_await Each{({ const Value t15363 = S37_11948; ({ Arr* t15364 = array(1); spread(t15364, ({ const Value t15365 = l_11949; ({ const Value t15366[] = {Value(function(w1004, "", 1, {S37_11948}, 2))}; invoke(t15365, NM(41), SITE(9863), t15366, uint32_t(1)); }); })); const Value t15364r = invoke(t15363, NM(232), SITE(9864), t15364->a, uint32_t(t15364->n)); keep(t15364); t15364r; }); })});
co_return undefined;
}
Value w999(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g999(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29607
static Sleeper g1071(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12114 = c[0]; 
Value b_12115 = ({ const Value t16577 = S37_12114; ({ const Value t16578[] = {TX(911), add(get(S37_12114, NM(0), SITE(10657)), Value(0.5)), get(S37_12114, NM(74), SITE(10658))}; invoke(t16577, NM(895), SITE(10659), t16578, uint32_t(3)); }); }); Value l_12116 = ({ const Value t16579 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t16580[] = {Value(function(w1072, "", 1, {S37_12114}, 2))}; invoke(t16579, NM(41), SITE(10660), t16580, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16581 = S37_12114; ({ Arr* t16582 = array(1); spread(t16582, ({ const Value t16583 = l_12116; ({ const Value t16584[] = {Value(function(w1073, "", 2, {S37_12114}, 2))}; invoke(t16583, NM(41), SITE(10661), t16584, uint32_t(1)); }); })); const Value t16582r = invoke(t16581, NM(232), SITE(10662), t16582->a, uint32_t(t16582->n)); keep(t16582); t16582r; }); })});
(void)({ const Value t16585 = S37_12114; ({ const Value t16586[] = {TX(948), Value((-14.0)), b_12115}; invoke(t16585, NM(870), SITE(10663), t16586, uint32_t(3)); }); });
(void)({ const double t16587 = 1.0; set(b_12115, NM(913), Value(t16587), SITE(10664)); t16587; });
{ double i_12121 = 0.0;
for (; (i_12121 < 4.0); (i_12121 = (i_12121 + 1.0))) {
{
(void)({ const Value t16589 = l_12116; ({ const Value t16590[] = {Value(function(w1074, "", 1, {S37_12114}, 2))}; invoke(t16589, NM(12), SITE(10665), t16590, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16591 = S37_12114; ({ const Value t16592[] = {Value(3.0)}; invoke(t16591, NM(822), SITE(10666), t16592, uint32_t(1)); }); })});
}
} }
Value a2_12117 = ({ const Value t16593 = S37_12114; ({ const Value t16594[] = {TX(888), (equal(get(get(S37_12114, NM(897), SITE(10667)), NM(9), SITE(10668)), TX(18)) ? TX(32) : TX(668))}; invoke(t16593, NM(888), SITE(10669), t16594, uint32_t(2)); }); });
(void)({ const Value t16595 = TX(609); set(a2_12117, NM(10), t16595, SITE(10670)); t16595; });
(void)({ const Value t16596 = S37_12114; ({ const Value t16597[] = {TX(1034), Value((-14.0)), a2_12117}; invoke(t16596, NM(870), SITE(10671), t16597, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16598 = S37_12114; ({ const Value t16599[] = {({ const Value t16600 = a2_12117; ({ const Value t16601[] = {add(get(S37_12114, NM(0), SITE(10672)), Value(1.4)), get(S37_12114, NM(74), SITE(10673)), made(SHAPE(179), {Value(true)})}; invoke(t16600, NM(886), SITE(10674), t16601, uint32_t(3)); }); }), ({ const Value t16602 = Value(function(w1075, "", 0, {S37_12114, l_12116}, 0)); call(t16602, undefined, nullptr, uint32_t(0)); })}; invoke(t16598, NM(232), SITE(10675), t16599, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16603 = a2_12117; ({ const Value t16604[] = {TX(743), Value(2.0)}; invoke(t16603, NM(890), SITE(10676), t16604, uint32_t(2)); }); })});
(void)({ const double t16605 = 0.0; set(b_12115, NM(913), Value(t16605), SITE(10677)); t16605; });
(void)(co_await Each{({ const Value t16606 = a2_12117; ({ const Value t16607[] = {TX(610), Value(4.0)}; invoke(t16606, NM(890), SITE(10678), t16607, uint32_t(2)); }); })});
(void)({ const bool t16608 = true; set(b_12115, NM(896), Value(t16608), SITE(10679)); t16608; });
(void)(co_await Each{({ const Value t16609 = a2_12117; invoke(t16609, NM(892), SITE(10680), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1071(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1071(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30856
Value w1219(const Call& c) { (void)c;   const Value S37_12450 = c.fn->held_()[0];  Value a2_12460 = c[0]; Value i_12461 = c[1]; 
return ({ const Value t19127 = a2_12460; ({ const Value t19128[] = {Value(({ double t19129 = (num(get(S37_12450, NM(0), SITE(12365))) - 0.9); (t19129 + (num(i_12461) * 1.8)); })), get(S37_12450, NM(74), SITE(12366))}; invoke(t19127, NM(886), SITE(12367), t19128, uint32_t(2)); }); });
}
// function 33271
Value w1373(const Call& c) { (void)c;     Value a2_12953 = c[0]; 
return ({ const Value t22171 = a2_12953; ({ const Value t22172[] = {TX(770), Value(3.0)}; invoke(t22171, NM(890), SITE(14343), t22172, uint32_t(2)); }); });
}
// function 33304
static Sleeper g1380(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12963 = c[0]; 
Value l_12964 = ({ const Value t22230[] = {S37_12963, listed({TX(653), TX(867), TX(699), TX(16)}), Value(4.0), TX(35), Value(1.3)}; call(G.group4_949, undefined, t22230, uint32_t(5)); });
(void)(co_await Each{({ const Value t22231 = S37_12963; ({ Arr* t22232 = array(1); spread(t22232, ({ const Value t22233 = l_12964; ({ const Value t22234[] = {Value(function(w1381, "", 2, {S37_12963}, 2))}; invoke(t22233, NM(41), SITE(14385), t22234, uint32_t(1)); }); })); const Value t22232r = invoke(t22231, NM(232), SITE(14386), t22232->a, uint32_t(t22232->n)); keep(t22232); t22232r; }); })});
(void)(co_await Each{({ const Value t22235[] = {S37_12963, element(l_12964, 1.0), element(l_12964, 2.0), Value(6.0)}; call(G.chat_5370, undefined, t22235, uint32_t(4)); })});
(void)({ const Value t22236 = S37_12963; ({ const Value t22237[] = {TX(1193), Value((-18.0)), element(l_12964, 0.0)}; invoke(t22236, NM(870), SITE(14387), t22237, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22238 = S37_12963; ({ Arr* t22239 = array(1); spread(t22239, ({ const Value t22240 = l_12964; ({ const Value t22241[] = {Value(function(w1382, "", 1, {}, 2))}; invoke(t22240, NM(41), SITE(14388), t22241, uint32_t(1)); }); })); const Value t22239r = invoke(t22238, NM(232), SITE(14389), t22239->a, uint32_t(t22239->n)); keep(t22239); t22239r; }); })});
(void)(co_await Each{({ const Value t22242 = S37_12963; ({ Arr* t22243 = array(1); spread(t22243, ({ const Value t22244 = l_12964; ({ const Value t22245[] = {Value(function(w1383, "", 1, {}, 2))}; invoke(t22244, NM(41), SITE(14390), t22245, uint32_t(1)); }); })); const Value t22243r = invoke(t22242, NM(232), SITE(14391), t22243->a, uint32_t(t22243->n)); keep(t22243); t22243r; }); })});
(void)({ const Value t22246 = S37_12963; ({ const Value t22247[] = {TX(1193), Value((-26.0)), element(l_12964, 0.0)}; invoke(t22246, NM(870), SITE(14392), t22247, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22248 = S37_12963; ({ Arr* t22249 = array(1); spread(t22249, ({ const Value t22250 = l_12964; ({ const Value t22251[] = {Value(function(w1384, "", 2, {}, 2))}; invoke(t22250, NM(41), SITE(14393), t22251, uint32_t(1)); }); })); const Value t22249r = invoke(t22248, NM(232), SITE(14394), t22249->a, uint32_t(t22249->n)); keep(t22249); t22249r; }); })});
(void)(co_await Each{({ const Value t22252 = S37_12963; ({ Arr* t22253 = array(1); spread(t22253, ({ const Value t22254 = l_12964; ({ const Value t22255[] = {Value(function(w1385, "", 1, {S37_12963}, 2))}; invoke(t22254, NM(41), SITE(14395), t22255, uint32_t(1)); }); })); const Value t22253r = invoke(t22252, NM(232), SITE(14396), t22253->a, uint32_t(t22253->n)); keep(t22253); t22253r; }); })});
(void)(co_await Each{({ const Value t22256 = S37_12963; ({ Arr* t22257 = array(1); spread(t22257, ({ const Value t22258 = l_12964; ({ const Value t22259[] = {Value(function(w1386, "", 1, {}, 2))}; invoke(t22258, NM(41), SITE(14397), t22259, uint32_t(1)); }); })); const Value t22257r = invoke(t22256, NM(232), SITE(14398), t22257->a, uint32_t(t22257->n)); keep(t22257); t22257r; }); })});
co_return undefined;
}
Value w1380(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1380(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33313
Value w1385(const Call& c) { (void)c;   const Value S37_12963 = c.fn->held_()[0];  Value a2_12971 = c[0]; 
return ({ const Value t22269 = a2_12971; ({ const Value t22270[] = {({ const Value t22271 = S37_12963; ({ const Value t22272[] = {TX(773), TX(46), TX(45)}; invoke(t22271, NM(887), SITE(14405), t22272, uint32_t(3)); }); }), Value(5.0), made(SHAPE(92), {({ 0.0; undefined; })})}; invoke(t22269, NM(890), SITE(14406), t22270, uint32_t(3)); }); });
}
// r 33386
Value f1390(Value n3_12992, Value P14_12977) { Globals& G = *now_; 
return ({ const Value t22304[] = {({ const Value t22305 = get(P14_12977, NM(72), SITE(14438)); truthy(t22305) ? t22305 : Value(1.0); }), n3_12992}; call(G.hash_29, undefined, t22304, uint32_t(2)); });
}
// function 36006
Value w1432(const Call& c) { (void)c;   const Value q2_13218 = c.fn->held_()[0]; const double W6_13298 = num(c.fn->held_()[1]); const Value o_13217 = c.fn->held_()[2]; const Value c2_13212 = c.fn->held_()[3];   
return f1427(((truthy(get(q2_13218, NM(313), SITE(15063))) ? 0.05 : 0.12) + W6_13298), q2_13218, o_13217, c2_13212);
}
// board2 36497
Value f1442(Value K_13342, double X_13343, Value g_13344) { Globals& G = *now_; 
const Value t23241 = K_13342; needObject(t23241); Value c2_13345 = get(t23241, NM(99), SITE(15356)); Value css11_13346 = get(t23241, NM(188), SITE(15357)); Value mixc12_13347 = get(t23241, NM(189), SITE(15358)); Value L2_13348 = get(t23241, NM(190), SITE(15359)); Value f3_13349 = get(t23241, NM(154), SITE(15360)); Value dz_13350 = get(t23241, NM(249), SITE(15361)); Value WHITE30_13351 = get(t23241, NM(992), SITE(15362)); Value BLACK22_13352 = get(t23241, NM(993), SITE(15363)); Value land_13353 = get(t23241, NM(62), SITE(15364)); Value world_13354 = get(t23241, NM(90), SITE(15365)); double z_13355 = 36.9; double m3_13356 = (num(f3_13349) / num(add(Value(z_13355), dz_13350))); Value x_13357 = ({ const Value t23242 = K_13342; ({ const Value t23243[] = {Value(X_13343), Value(z_13355)}; invoke(t23242, NM(260), SITE(15366), t23243, uint32_t(2)); }); }); Value y_13358 = ({ const Value t23244 = K_13342; ({ const Value t23245[] = {({ const Value t23246 = world_13354; ({ const Value t23247[] = {Value(X_13343)}; invoke(t23246, NM(338), SITE(15367), t23247, uint32_t(1)); }); }), Value(z_13355)}; invoke(t23244, NM(261), SITE(15368), t23245, uint32_t(2)); }); }); double up6_13359 = (2.5 * m3_13356); double R3_13360 = 12.5; double lit6_13361 = (0.5 + (0.5 * (1.0 - num(get(L2_13348, NM(292), SITE(15369)))))); bool usa_13362 = equal(({ Value t23249; t23249 = ({ const Value t23250 = get(get(world_13354, NM(62), SITE(15370)), NM(555), SITE(15371)); if (t23250.none()) goto L23248; get(t23250, NM(556), SITE(15372)); }); L23248: t23249; }), TX(1334));
if ((less(x_13357, Value((num(get(get(K_13342, NM(204), SITE(15373)), NM(0), SITE(15374))) - 30.0)), 0) || less(x_13357, add(get(K_13342, NM(264), SITE(15375)), Value(30.0)), 1))) {
return undefined;
}
(void)({ land_13353; undefined; });
(void)({ const Value t23252 = ({ const Value t23251[] = {get(L2_13348, NM(195), SITE(15376)), Value(0.9)}; call(css11_13346, undefined, t23251, uint32_t(2)); }); set(c2_13345, NM(131), t23252, SITE(15377)); t23252; });
(void)({ const double t23253 = 1.2; set(c2_13345, NM(135), Value(t23253), SITE(15378)); t23253; });
(void)({ const Value t23254 = c2_13345; invoke(t23254, NM(132), SITE(15379), nullptr, uint32_t(0)); });
(void)({ const Value t23255 = c2_13345; ({ const Value t23256[] = {x_13357, y_13358}; invoke(t23255, NM(139), SITE(15380), t23256, uint32_t(2)); }); });
(void)({ const Value t23257 = c2_13345; ({ const Value t23258[] = {x_13357, Value(((num(y_13358) - up6_13359) + (R3_13360 * 0.6)))}; invoke(t23257, NM(138), SITE(15381), t23258, uint32_t(2)); }); });
(void)({ const Value t23259 = c2_13345; invoke(t23259, NM(136), SITE(15382), nullptr, uint32_t(0)); });
(void)({ const Value t23260 = c2_13345; invoke(t23260, NM(132), SITE(15383), nullptr, uint32_t(0)); });
if (usa_13362) {
{
(void)({ const Value t23261 = c2_13345; ({ const Value t23262[] = {x_13357, Value(((num(y_13358) - up6_13359) - R3_13360))}; invoke(t23261, NM(139), SITE(15384), t23262, uint32_t(2)); }); });
(void)({ const Value t23263 = c2_13345; ({ const Value t23264[] = {add(x_13357, Value(R3_13360)), Value((num(y_13358) - up6_13359))}; invoke(t23263, NM(138), SITE(15385), t23264, uint32_t(2)); }); });
(void)({ const Value t23265 = c2_13345; ({ const Value t23266[] = {x_13357, Value(((num(y_13358) - up6_13359) + R3_13360))}; invoke(t23265, NM(138), SITE(15386), t23266, uint32_t(2)); }); });
(void)({ const Value t23267 = c2_13345; ({ const Value t23268[] = {Value((num(x_13357) - R3_13360)), Value((num(y_13358) - up6_13359))}; invoke(t23267, NM(138), SITE(15387), t23268, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t23269 = c2_13345; ({ const Value t23270[] = {x_13357, Value(((num(y_13358) - up6_13359) - (R3_13360 * 1.05)))}; invoke(t23269, NM(139), SITE(15388), t23270, uint32_t(2)); }); });
(void)({ const Value t23271 = c2_13345; ({ const Value t23272[] = {add(x_13357, Value((R3_13360 * 1.1))), Value(((num(y_13358) - up6_13359) + (R3_13360 * 0.8)))}; invoke(t23271, NM(138), SITE(15389), t23272, uint32_t(2)); }); });
(void)({ const Value t23273 = c2_13345; ({ const Value t23274[] = {Value((num(x_13357) - (R3_13360 * 1.1))), Value(((num(y_13358) - up6_13359) + (R3_13360 * 0.8)))}; invoke(t23273, NM(138), SITE(15390), t23274, uint32_t(2)); }); });
}
}
(void)({ const Value t23275 = c2_13345; invoke(t23275, NM(137), SITE(15391), nullptr, uint32_t(0)); });
(void)({ const Value t23278 = ({ const Value t23276[] = {({ const Value t23277[] = {get(L2_13348, NM(62), SITE(15392)), (usa_13362 ? listed({Value(240.0), Value(190.0), Value(40.0)}) : WHITE30_13351), Value((0.85 * lit6_13361))}; call(mixc12_13347, undefined, t23277, uint32_t(3)); })}; call(css11_13346, undefined, t23276, uint32_t(1)); }); set(c2_13345, NM(49), t23278, SITE(15393)); t23278; });
(void)({ const Value t23279 = c2_13345; invoke(t23279, NM(134), SITE(15394), nullptr, uint32_t(0)); });
(void)({ const Value t23280 = TX(70); set(c2_13345, NM(129), t23280, SITE(15395)); t23280; });
(void)({ const Value t23283 = (usa_13362 ? TX(320) : ({ const Value t23281[] = {({ const Value t23282[] = {get(L2_13348, NM(62), SITE(15396)), listed({Value(206.0), Value(40.0), Value(36.0)}), Value(lit6_13361)}; call(mixc12_13347, undefined, t23282, uint32_t(3)); })}; call(css11_13346, undefined, t23281, uint32_t(1)); })); set(c2_13345, NM(131), t23283, SITE(15397)); t23283; });
(void)({ const double t23284 = (usa_13362 ? 1.2 : 2.4); set(c2_13345, NM(135), Value(t23284), SITE(15398)); t23284; });
(void)({ const Value t23285 = c2_13345; invoke(t23285, NM(136), SITE(15399), nullptr, uint32_t(0)); });
Value B8_13363 = ({ const Value t23290 = ({ Value t23287; t23287 = ({ const Value t23288 = get(get(get(K_13342, NM(90), SITE(15400)), NM(62), SITE(15401)), NM(985), SITE(15402)); if (t23288.none()) goto L23286; element(t23288, get(g_13344, NM(107), SITE(15403))); }); L23286: t23287; }); truthy(t23290) ? t23290 : ({ Value t23289 = G.BEASTS_772; element(t23289, get(g_13344, NM(107), SITE(15404))); }); });
if (!truthy(B8_13363)) {
return undefined;
}
Value dark4_13364 = TX(320); Value tall_13365 = ({ const Value t23291 = get(B8_13363, NM(969), SITE(15405)); truthy(t23291) ? t23291 : get(B8_13363, NM(401), SITE(15406)); }); double k_13366 = (({ double t23292 = (10.5 / num(tall_13365)); Jmin(t23292, (14.0 / (truthy(get(B8_13363, NM(263), SITE(15409))) ? (num(get(B8_13363, NM(263), SITE(15407))) * 2.0) : (num(get(B8_13363, NM(401), SITE(15408))) * 1.9)))); }) * (usa_13362 ? 1.05 : 0.82)); double yy_13367 = ({ double t23293 = (num(y_13358) - up6_13359); (t23293 + (usa_13362 ? ((num(tall_13365) * k_13366) / 2.0) : (R3_13360 * 0.56))); });
(void)({ const Value t23294 = c2_13345; invoke(t23294, NM(54), SITE(15410), nullptr, uint32_t(0)); });
if (truthy(get(B8_13363, NM(271), SITE(15411)))) {
(void)({ const Value t23295 = B8_13363; ({ const Value t23296[] = {c2_13345, x_13357, Value(yy_13367), Value(k_13366), made(SHAPE(274), {Value(1.0), Value(0.0), Value(function(w1443, "tone", 0, {dark4_13364}, 2)), dark4_13364, Value(0.3), listed({Value(23.0), Value(25.0), Value(28.0)})})}; invoke(t23295, NM(271), SITE(15412), t23296, uint32_t(5)); }); });
} else {
(void)({ Value t23298; t23298 = ({ const Value t23299 = K_13342; const Value t23300 = get(t23299, NM(353), SITE(15413)); if (t23300.none()) goto L23297; ({ const Value t23301[] = {get(g_13344, NM(107), SITE(15414)), x_13357, Value(yy_13367), Value(k_13366), dark4_13364}; call(t23300, t23299, t23301, uint32_t(5)); }); }); L23297: t23298; });
}
(void)({ const Value t23302 = c2_13345; invoke(t23302, NM(61), SITE(15415), nullptr, uint32_t(0)); });
return undefined;
}
// meet2 40839
double f1512(Value P14_14021, Value Q_14022, Value U2_14023, Value V3_14024) { 
double ux_14025 = ({ Value t24511 = element(Q_14022, 0.0); (num(t24511) - num(element(P14_14021, 0.0))); }); double uy_14026 = ({ Value t24512 = element(Q_14022, 1.0); (num(t24512) - num(element(P14_14021, 1.0))); }); double vx_14027 = ({ Value t24513 = element(V3_14024, 0.0); (num(t24513) - num(element(U2_14023, 0.0))); }); double vy_14028 = ({ Value t24514 = element(V3_14024, 1.0); (num(t24514) - num(element(U2_14023, 1.0))); });
return (({ double t24517 = (({ Value t24515 = element(U2_14023, 0.0); (num(t24515) - num(element(P14_14021, 0.0))); }) * vy_14028); (t24517 - (({ Value t24516 = element(U2_14023, 1.0); (num(t24516) - num(element(P14_14021, 1.0))); }) * vx_14027)); }) / ((ux_14025 * vy_14028) - (uy_14026 * vx_14027)));
}
// function 42601
Value w1628(const Call& c) { Globals& G = *now_; (void)c;   const Value t_14742 = c.fn->held_()[0]; const Value sd_14710 = c.fn->held_()[1]; Box* e_14740 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value X_14744 = c[0]; 
return Value(({ double t26862 = (0.5 + (0.5 * num(t_14742))); (t26862 + (0.18 * num(({ const Value t26861[] = {sd_14710, Value((1014.0 + double(i32(num(e_14740->v)) & i32(7.0)))), Value((num(X_14744) / 6.0))}; call(G.noise_30, undefined, t26861, uint32_t(3)); })))); }));
}
// shape11 42603
Value f1630(Value l_14747, Value c2_14689) { 
return ({ const Value t26865 = l_14747; ({ const Value t26866[] = {Value(function(w1631, "", 2, {c2_14689}, 2))}; invoke(t26865, NM(12), SITE(17764), t26866, uint32_t(1)); }); });
}
// light4 43840
Value f1701(Value q2_15316, Value mixc12_15280, Value L2_15281) { 
return ({ const Value t27651[] = {get(L2_15281, NM(195), SITE(18305)), ({ const Value t27652 = L2_15281; ({ const Value t27653[] = {q2_15316}; invoke(t27652, NM(229), SITE(18306), t27653, uint32_t(1)); }); }), Value(0.75)}; call(mixc12_15280, undefined, t27651, uint32_t(3)); });
}
// sunAt 46507
Value f1818(Value world_16543, double day17_16544, double el2_16545) { 

return listed({f1820(0.3, 12.5, world_16543, day17_16544, el2_16545), f1820(12.5, 23.9, world_16543, day17_16544, el2_16545)});
}
// soft3 47527
Value f1825(Value c2_16573, Value x_16574, Value y_16575, Value rx_16576, Value ry_16577, Value col_16578, Value a2_16579) { Globals& G = *now_; 
if ((less(a2_16579, Value(0.006), 0) || !G.DOM9_1297)) {
return undefined;
}
Value q2_16580 = listed({Value(double(i32(num(element(col_16578, 0.0))) >> (u32(3.0) & 31))), Value(double(i32(num(element(col_16578, 1.0))) >> (u32(3.0) & 31))), Value(double(i32(num(element(col_16578, 2.0))) >> (u32(3.0) & 31)))}); double id_16581 = ({ double t29619 = ({ double t29618 = double(int32_t(u32(num(element(q2_16580, 0.0))) << (u32(10.0) & 31))); double(i32(t29618) | i32(double(int32_t(u32(num(element(q2_16580, 1.0))) << (u32(5.0) & 31))))); }); double(i32(t29619) | i32(num(element(q2_16580, 2.0)))); });
Value p_16582 = ({ const Value t29620 = G.puffs_1298; ({ const Value t29621[] = {Value(id_16581)}; invoke(t29620, NM(147), SITE(19382), t29621, uint32_t(1)); }); });
if (!truthy(p_16582)) {
{
if (less(get(G.puffs_1298, NM(148), SITE(19383)), Value(40.0), 1)) {
(void)({ const Value t29622 = G.puffs_1298; invoke(t29622, NM(149), SITE(19384), nullptr, uint32_t(0)); });
}
(void)(p_16582 = ({ const Value t29623 = global(NM(30), SITE(19385)); ({ const Value t29624[] = {TX(303)}; invoke(t29623, NM(591), SITE(19386), t29624, uint32_t(1)); }); }));
(void)({ Value t29627 = p_16582; ({ const double t29626 = ({ const double t29625 = 48.0; set(p_16582, NM(338), Value(t29625), SITE(19387)); t29625; }); set(t29627, NM(51), Value(t29626), SITE(19388)); t29626; }); });
Value g_16584 = ({ const Value t29628 = p_16582; ({ const Value t29629[] = {TX(304)}; invoke(t29628, NM(592), SITE(19389), t29629, uint32_t(1)); }); }); Value r_16585 = ({ const Value t29630 = g_16584; ({ const Value t29631[] = {Value(24.0), Value(24.0), Value(0.0), Value(24.0), Value(24.0), Value(24.0)}; invoke(t29630, NM(236), SITE(19390), t29631, uint32_t(6)); }); }); Value t_16586 = glue({Value(double(i32(double(int32_t(u32(num(element(q2_16580, 0.0))) << (u32(3.0) & 31)))) | i32(4.0))), TX(25), Value(double(i32(double(int32_t(u32(num(element(q2_16580, 1.0))) << (u32(3.0) & 31)))) | i32(4.0))), TX(25), Value(double(i32(double(int32_t(u32(num(element(q2_16580, 2.0))) << (u32(3.0) & 31)))) | i32(4.0)))});
(void)({ const Value t29632 = r_16585; ({ const Value t29633[] = {Value(0.0), glue({TX(73), t_16586, TX(1613)})}; invoke(t29632, NM(226), SITE(19391), t29633, uint32_t(2)); }); });
(void)({ const Value t29634 = r_16585; ({ const Value t29635[] = {Value(0.35), glue({TX(73), t_16586, TX(1614)})}; invoke(t29634, NM(226), SITE(19392), t29635, uint32_t(2)); }); });
(void)({ const Value t29636 = r_16585; ({ const Value t29637[] = {Value(0.7), glue({TX(73), t_16586, TX(1615)})}; invoke(t29636, NM(226), SITE(19393), t29637, uint32_t(2)); }); });
(void)({ const Value t29638 = r_16585; ({ const Value t29639[] = {Value(1.0), glue({TX(73), t_16586, TX(241)})}; invoke(t29638, NM(226), SITE(19394), t29639, uint32_t(2)); }); });
(void)({ const Value t29640 = r_16585; set(g_16584, NM(49), t29640, SITE(19395)); t29640; });
(void)({ const Value t29641 = g_16584; ({ const Value t29642[] = {Value(0.0), Value(0.0), Value(48.0), Value(48.0)}; invoke(t29641, NM(235), SITE(19396), t29642, uint32_t(4)); }); });
(void)({ const Value t29643 = G.puffs_1298; ({ const Value t29644[] = {Value(id_16581), p_16582}; invoke(t29643, NM(150), SITE(19397), t29644, uint32_t(2)); }); });
}
}
Value was_16583 = get(c2_16573, NM(151), SITE(19398));
(void)({ const double t29645 = (num(was_16583) * Jmin(1.0, num(a2_16579))); set(c2_16573, NM(151), Value(t29645), SITE(19399)); t29645; });
(void)({ const Value t29646 = c2_16573; ({ const Value t29647[] = {p_16582, Value((num(x_16574) - num(rx_16576))), Value((num(y_16575) - num(ry_16577))), Value((num(rx_16576) * 2.0)), Value((num(ry_16577) * 2.0))}; invoke(t29646, NM(152), SITE(19400), t29647, uint32_t(5)); }); });
(void)({ const Value t29648 = was_16583; set(c2_16573, NM(151), t29648, SITE(19401)); t29648; });
return undefined;
}
Value w1825(const Call& c) { (void)c;  return Value(f1825(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// glareLow 50700
Value f1890(double q2_17542, Box* inTunnel_17228, Box* L2_17171, Box* w_17123, Box* yh_17147, Box* here3_17142, Box* sunX_17156, Value box10_17119, Box* c2_17118, Box* bot_17148) { Globals& G = *now_; 
if (truthy(({ const Value t32381 = inTunnel_17228->v; truthy(t32381) ? t32381 : Value(less(get(L2_17171->v, NM(1288), SITE(21039)), Value(0.02), 0)); }))) {
return undefined;
}
double R3_17543 = (num(w_17123->v) * 0.74); double Y02_17544 = (num(yh_17147->v) - 6.0); double A4_17545 = ({ double t32385 = ({ double t32382 = ((0.3 * q2_17542) * num(get(L2_17171->v, NM(1288), SITE(21040)))); (t32382 * (1.0 - (0.5 * num(get(here3_17142->v, NM(159), SITE(21041)))))); }); (t32385 * (1.0 - num(({ const Value t32383[] = {Value(std::fabs(({ double t32384 = (num(sunX_17156->v) - num(get(box10_17119, NM(0), SITE(21042)))); (t32384 - (num(w_17123->v) / 2.0)); }))), Value((num(w_17123->v) * 0.5)), Value((num(w_17123->v) * 1.1))}; call(G.ease_28, undefined, t32383, uint32_t(3)); })))); });
if ((A4_17545 < 0.006)) {
return undefined;
}
Value g_17546 = ({ const Value t32386 = c2_17118->v; ({ const Value t32387[] = {sunX_17156->v, Value(Y02_17544), Value(0.0), sunX_17156->v, Value(Y02_17544), Value(R3_17543)}; invoke(t32386, NM(236), SITE(21043), t32387, uint32_t(6)); }); });
for (Walk t32388(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.12), Value(0.74)}), listed({Value(0.25), Value(0.48)}), listed({Value(0.4), Value(0.28)}), listed({Value(0.6), Value(0.12)}), listed({Value(0.8), Value(0.035)}), listed({Value(1.0), Value(0.0)})})); t32388.next();) { const Value t32389 = listOf(t32388.now()); Value u_17548 = element(t32389, 0.0); Value e_17549 = element(t32389, 1.0);
(void)({ const Value t32390 = g_17546; ({ const Value t32391[] = {u_17548, ({ const Value t32392[] = {get(L2_17171->v, NM(207), SITE(21044)), Value((A4_17545 * num(e_17549)))}; call(G.css_1312, undefined, t32392, uint32_t(2)); })}; invoke(t32390, NM(226), SITE(21045), t32391, uint32_t(2)); }); });
}
(void)({ const Value t32393 = g_17546; set(c2_17118->v, NM(49), t32393, SITE(21046)); t32393; });
double y02_17547 = Jmax(num(get(box10_17119, NM(33), SITE(21047))), (Y02_17544 - R3_17543));
(void)({ const Value t32394 = c2_17118->v; ({ const Value t32395[] = {get(box10_17119, NM(0), SITE(21048)), Value(y02_17547), w_17123->v, Value((Jmin(num(bot_17148->v), (Y02_17544 + R3_17543)) - y02_17547))}; invoke(t32394, NM(235), SITE(21049), t32395, uint32_t(4)); }); });
return undefined;
}
// trees2 51171
Value f1931(Value n3_17846, Value z_17847, Box* f3_17139, Box* dz_17131, Box* s2_17141, Box* carX_17145, Value box10_17119, Box* right_17149, Box* smear_17212, Box* WX_17172, Box* land_17136, Value world_17120, Box* RG_17132, Box* blocked_17260, Value st4_17121, Box* PX_17150, Box* PY_17151, Box* bot_17148, Box* bare6_17162, Box* GOLDS_17197, Box* L2_17171, Box* SUN2_17173, Box* SOFT7_17174, Box* onGround_17177, Box* seaNow_17236, Box* CASTS_17175, Box* LEAFS2_17196, Box* autumn2_17161, Box* c2_17118, Box* tone3_17211, Box* frost_17201, Box* ground4_17204, Box* mo_17125, Box* airy2_17209, Box* sunD_17155, Box* white2_17165, Box* line8_17207, Box* yh_17147, Box* H0_17144, Box* ROW6_17176, Box* snowy7_17200, Box* here3_17142, Box* tunnels_17256, Box* stations_17257, Box* sunX_17156, Box* w_17123) { Globals& G = *now_; 
Value slot_17848 = element(G.SLOT_1417, n3_17846); double m3_17849 = (num(f3_17139->v) / num(add(z_17847, dz_17131->v))); double a2_17850 = std::floor(({ double t33176 = ((num(s2_17141->v) - (((num(carX_17145->v) - num(get(box10_17119, NM(0), SITE(21475)))) + 40.0) / m3_17849)) / num(slot_17848)); (t33176 - (14.0 / num(slot_17848))); })); double b_17851 = std::ceil(({ double t33177 = (num(add(s2_17141->v, Value((((num(right_17149->v) - num(carX_17145->v)) + 40.0) / m3_17849)))) / num(slot_17848)); (t33177 + (14.0 / num(slot_17848))); })); double blur3_17852 = (num(smear_17212->v) * m3_17849); bool close3_17853 = less(z_17847, Value(100.0), 0); Value sets2_17854 = ({ const Value t33179 = G.drawRoad_5474; Value t33178 = get(t33179, NM(1388), SITE(21476)); if (!truthy(t33178)) { t33178 = construct(global(NM(369), SITE(21478)), nullptr, uint32_t(0)); set(t33179, NM(1388), t33178, SITE(21477)); } t33178; }); Value strip4_17855 = (truthy(WX_17172->v) ? get(WX_17172->v, NM(1175), SITE(21479)) : Value(0.0)); Value bald_17856 = ({ const Value t33181 = G.drawRoad_5474; Value t33180 = get(t33181, NM(630), SITE(21480)); if (!truthy(t33180)) { t33180 = construct(global(NM(369), SITE(21482)), nullptr, uint32_t(0)); set(t33181, NM(630), t33180, SITE(21481)); } t33180; });
for (Walk t33182(({ const Value t33183 = sets2_17854; invoke(t33183, NM(1114), SITE(21483), nullptr, uint32_t(0)); })); t33182.next();) { Value q2_17861 = t33182.now();
(void)({ const double t33184 = 0.0; set(q2_17861, NM(7), Value(t33184), SITE(21484)); t33184; });
}
for (Walk t33185(({ const Value t33186 = bald_17856; invoke(t33186, NM(1114), SITE(21485), nullptr, uint32_t(0)); })); t33185.next();) { Value q2_17862 = t33185.now();
(void)({ const double t33187 = 0.0; set(q2_17862, NM(7), Value(t33187), SITE(21486)); t33187; });
}
bool any2_17857 = false;
Value wood4_17858 = element(({ const Value t33189 = land_17136->v; Value t33188 = get(t33189, NM(866), SITE(21487)); if (!truthy(t33188)) { t33188 = ({ const Value t33190 = G.Z3_1380; ({ const Value t33191[] = {Value(function(w1932, "", 0, {}, 2))}; invoke(t33190, NM(41), SITE(21489), t33191, uint32_t(1)); }); }); set(t33189, NM(866), t33188, SITE(21488)); } t33188; }), n3_17846); Value grow3_17859 = Value(function(w1933, "grow3", 1, {world_17120, n3_17846, slot_17848, Value(reinterpret_cast<uint64_t>(RG_17132), 0), Value(close3_17853), z_17847, Value(reinterpret_cast<uint64_t>(land_17136), 0), Value(reinterpret_cast<uint64_t>(blocked_17260), 0), Value(reinterpret_cast<uint64_t>(tunnels_17256), 0), Value(reinterpret_cast<uint64_t>(stations_17257), 0)}, 2));
if (truthy(get(st4_17121, NM(1389), SITE(21490)))) {
return grow3_17859;
}
{ double i_17879 = a2_17850;
for (; (i_17879 <= b_17851); (i_17879 = (i_17879 + 1.0))) {
{
double at11_17880 = double(i32(i_17879) & i32(511.0));
if (({ Value t33193 = element(get(wood4_17858, NM(78), SITE(21491)), at11_17880); !equal(t33193, Value(i_17879)); })) {
{
(void)({ Value t33195 = get(wood4_17858, NM(78), SITE(21492)); ({ const double t33194 = i_17879; put(t33195, Value(at11_17880), Value(t33194)); t33194; }); });
(void)({ Value t33197 = get(wood4_17858, NM(141), SITE(21493)); ({ const Value t33196 = f1933(Value(i_17879), world_17120, n3_17846, slot_17848, RG_17132, close3_17853, z_17847, land_17136, blocked_17260, tunnels_17256, stations_17257); put(t33197, Value(at11_17880), t33196); t33196; }); });
}
}
Value o_17881 = element(get(wood4_17858, NM(141), SITE(21494)), at11_17880);
if (!truthy(o_17881)) {
continue;
}
const Value t33198 = o_17881; needObject(t33198); Value X_17882 = get(t33198, NM(76), SITE(21495)); Value H5_17883 = get(t33198, NM(176), SITE(21496)); Value name_17884 = get(t33198, NM(18), SITE(21497)); Value j_17885 = get(t33198, NM(327), SITE(21498)); double tall_17886 = (num(get(o_17881, NM(401), SITE(21499))) * m3_17849); Value l_17887 = ({ const Value t33201 = ({ const bool t33200 = (tall_17886 > 40.0); !t33200 ? Value(t33200) : ({ Value t33199 = G.SHAPES2_1415; element(t33199, add(name_17884, TX(89))); }); }); truthy(t33201) ? t33201 : element(G.SHAPES2_1415, name_17884); }); Value sh2_17888 = element(l_17887, std::floor(({ Value t33202 = get(o_17881, NM(887), SITE(21500)); (num(t33202) * num(lengthOf(l_17887, SITE(21501)))); }))); Value px3_17889 = f2094(X_17882, z_17847, carX_17145, s2_17141, f3_17139, dz_17131); double py2_17890 = (f2095(H5_17883, z_17847, yh_17147, H0_17144, f3_17139, dz_17131) + 1.5);
if (((less(Value((py2_17890 - tall_17886)), bot_17148->v, 1) || less(px3_17889, Value((num(get(box10_17119, NM(0), SITE(21502))) - tall_17886)), 0)) || less(px3_17889, add(right_17149->v, Value(tall_17886)), 1))) {
continue;
}
Value lost2_17891 = (truthy(({ const Value t33206 = ({ const bool t33205 = (less(strip4_17855, Value(0.0), 1) && less(bare6_17162->v, Value(0.5), 2)); !t33205 ? Value(t33205) : element(GOLDS_17197->v, name_17884); }); !truthy(t33206) ? t33206 : Value(!equal(name_17884, TX(77))); })) ? ({ const Value t33203[] = {Value(((num(strip4_17855) - (0.8 * num(({ const Value t33204[] = {get(world_17120, NM(72), SITE(21503)), Value(598.0), Value(i_17879)}; call(G.hash_29, undefined, t33204, uint32_t(3)); })))) / 0.16))}; call(G.clamp_25, undefined, t33203, uint32_t(1)); }) : Value(0.0)); double b2_17892 = (less(lost2_17891, Value(0.0), 1) ? Jround((num(lost2_17891) * 10.0)) : 0.0);
(void)(any2_17857 = true);
if (truthy(({ const double t33207 = b2_17892; !truthy(t33207) ? Value(t33207) : Value(less(z_17847, Value(500.0), 0)); }))) {
{
Value q3_17895 = ({ const Value t33208 = bald_17856; ({ const Value t33209[] = {name_17884}; invoke(t33208, NM(147), SITE(21504), t33209, uint32_t(1)); }); });
if (!truthy(q3_17895)) {
(void)({ const Value t33210 = bald_17856; ({ const Value t33211[] = {name_17884, (q3_17895 = Value(array()))}; invoke(t33210, NM(150), SITE(21505), t33211, uint32_t(2)); }); });
}
(void)({ const Value t33212 = q3_17895; ({ const Value t33213[] = {sh2_17888, px3_17889, Value(py2_17890), Value(tall_17886), Value(i_17879)}; invoke(t33212, NM(5), SITE(21506), t33213, uint32_t(5)); }); });
}
}
if (((b2_17892 > 9.0) && less(z_17847, Value(500.0), 0))) {
continue;
}
Value key7_17893 = add(name_17884, ({ const Value t33214 = global(NM(1390), SITE(21507)); ({ const Value t33215[] = {add(add(Value(48.0), j_17885), Value((3.0 * b2_17892)))}; invoke(t33214, NM(1391), SITE(21508), t33215, uint32_t(1)); }); }));
Value q2_17894 = ({ const Value t33216 = sets2_17854; ({ const Value t33217[] = {key7_17893}; invoke(t33216, NM(147), SITE(21509), t33217, uint32_t(1)); }); });
if (!truthy(q2_17894)) {
(void)({ const Value t33218 = sets2_17854; ({ const Value t33219[] = {key7_17893, (q2_17894 = Value(array()))}; invoke(t33218, NM(150), SITE(21510), t33219, uint32_t(2)); }); });
}
(void)({ const Value t33220 = q2_17894; ({ const Value t33221[] = {({ const Value t33226 = ({ const Value t33225 = ({ const bool t33223 = less(Value(tall_17886), ({ const Value t33222 = get(sh2_17888, NM(1392), SITE(21511)); truthy(t33222) ? t33222 : Value(11.0); }), 0); !t33223 ? Value(t33223) : get(sh2_17888, NM(305), SITE(21512)); }); truthy(t33225) ? t33225 : ({ const bool t33224 = (tall_17886 < 62.0); !t33224 ? Value(t33224) : get(sh2_17888, NM(523), SITE(21513)); }); }); truthy(t33226) ? t33226 : sh2_17888; }), px3_17889, Value(py2_17890), Value(tall_17886), Value(i_17879)}; invoke(t33220, NM(5), SITE(21514), t33221, uint32_t(5)); }); });
}
} }
if (!any2_17857) {
return f1928(n3_17846, z_17847, CASTS_17175, c2_17118, ROW6_17176, L2_17171, SUN2_17173, SOFT7_17174, PX_17150, PY_17151, carX_17145, s2_17141, f3_17139, dz_17131, yh_17147, H0_17144);
}
Value stems_17860 = get(get(world_17120, NM(62), SITE(21515)), NM(865), SITE(21516));
if (((less(get(L2_17171->v, NM(222), SITE(21517)), Value(0.02), 1) && less(z_17847, Value(700.0), 0)) && !truthy(get(st4_17121, NM(1311), SITE(21518))))) {
for (Walk t33227(({ const Value t33228 = sets2_17854; invoke(t33228, NM(1114), SITE(21519), nullptr, uint32_t(0)); })); t33227.next();) { Value l_17896 = t33227.now();
{ double i_17897 = 0.0;
for (; ({ double t33230 = i_17897; less(Value(t33230), lengthOf(l_17896, SITE(21520)), 0); }); (void)(i_17897 = (i_17897 + 5.0))) {
{
Value T5_17898 = element(l_17896, (i_17897 + 3.0)); Value o_17899 = ({ Value t33231 = get(wood4_17858, NM(141), SITE(21521)); element(t33231, double(i32(num(element(l_17896, (i_17897 + 4.0)))) & i32(511.0))); });
if (less(T5_17898, Value(3.0), 1)) {
{
Value k2_17900 = ({ Value t33235 = f58(element(l_17896, i_17897)); double t33236 = (7.0 - num(dz_17131->v)); double t33237 = (truthy(({ const Value t33232 = seaNow_17236->v; !truthy(t33232) ? t33232 : Value(less(z_17847, Value(300.0), 0)); })) ? 5.0 : 1000000000.0); f64(SUN2_17173->v, SOFT7_17174->v, o_17899, onGround_17177->v, z_17847, T5_17898, m3_17849, t33235, t33236, t33237, (truthy(({ const Value t33234 = ({ const bool t33233 = less(bare6_17162->v, Value(0.5), 1); !t33233 ? Value(t33233) : element(GOLDS_17197->v, get(o_17899, NM(18), SITE(21522))); }); !truthy(t33234) ? t33234 : Value(!equal(get(o_17899, NM(18), SITE(21523)), TX(77))); })) ? 0.55 : 1.0)); });
(void)({ const Value t33238 = CASTS_17175->v; ({ const Value t33239[] = {made(SHAPE(13), {get(k2_17900, NM(175), SITE(21524)), get(k2_17900, NM(82), SITE(21525))})}; invoke(t33238, NM(5), SITE(21526), t33239, uint32_t(1)); }); });
}
}
}
} }
}
}
(void)f1928(n3_17846, z_17847, CASTS_17175, c2_17118, ROW6_17176, L2_17171, SUN2_17173, SOFT7_17174, PX_17150, PY_17151, carX_17145, s2_17141, f3_17139, dz_17131, yh_17147, H0_17144);
for (Walk t33240(bald_17856); t33240.next();) { const Value t33241 = listOf(t33240.now()); Value name_17901 = element(t33241, 0.0); Value l_17902 = element(t33241, 1.0);
if (truthy(lengthOf(l_17902, SITE(21527)))) {
(void)f1956(l_17902, name_17901, z_17847, blur3_17852, tone3_17211, L2_17171, c2_17118, WX_17172, frost_17201, ground4_17204, snowy7_17200, white2_17165, airy2_17209, st4_17121, here3_17142);
}
}
for (Walk t33242(sets2_17854); t33242.next();) { const Value t33243 = listOf(t33242.now()); Value key7_17903 = element(t33243, 0.0); Value l_17904 = element(t33243, 1.0);
{
if (!truthy(lengthOf(l_17904, SITE(21528)))) {
continue;
}
Value name_17905 = ({ const Value t33244 = key7_17903; ({ const Value t33245[] = {Value(0.0), Value((-1.0))}; invoke(t33244, NM(187), SITE(21529), t33245, uint32_t(2)); }); }); double code_17906 = (num(({ const Value t33246 = key7_17903; ({ const Value t33247[] = {Value((num(lengthOf(key7_17903, SITE(21530))) - 1.0))}; invoke(t33246, NM(122), SITE(21531), t33247, uint32_t(1)); }); })) - 48.0); double j_17907 = Jmod(code_17906, 3.0); double thin2_17908 = (1.0 - (double(i32((code_17906 / 3.0)) | i32(0.0)) * (less(z_17847, Value(500.0), 0) ? 0.1 : 0.07))); Value g_17909 = element(GOLDS_17197->v, name_17905); Value base9_17910 = ({ const Value t33248 = element(LEAFS2_17196->v, name_17905); truthy(t33248) ? t33248 : get(LEAFS2_17196->v, NM(40), SITE(21532)); }); Value naked_17911 = ({ const Value t33257 = ({ const Value t33256 = g_17909; !truthy(t33256) ? t33256 : ({ const bool t33255 = less(bare6_17162->v, Value(0.5), 1); t33255 ? Value(t33255) : ({ const Value t33254 = get(get(world_17120, NM(62), SITE(21533)), NM(1306), SITE(21534)); !truthy(t33254) ? t33254 : Value((({ Value t33253 = ({ const Value t33249 = global(NM(39), SITE(21535)); ({ Arr* t33250 = array(1); spread(t33250, base9_17910); const Value t33250r = invoke(t33249, NM(252), SITE(21536), t33250->a, uint32_t(t33250->n)); keep(t33250); t33250r; }); }); (num(t33253) - num(({ const Value t33251 = global(NM(39), SITE(21537)); ({ Arr* t33252 = array(1); spread(t33252, base9_17910); const Value t33252r = invoke(t33251, NM(251), SITE(21538), t33252->a, uint32_t(t33252->n)); keep(t33252); t33252r; }); }))); }) < 32.0)); }); }); }); !truthy(t33257) ? t33257 : Value(!equal(name_17905, TX(77))); }); Value leaf4_17912 = (truthy(g_17909) ? ({ const Value t33258[] = {({ const Value t33259[] = {base9_17910, g_17909, Value((num(autumn2_17161->v) * (0.35 + (0.32 * j_17907))))}; call(G.mixc_1313, undefined, t33259, uint32_t(3)); }), listed({Value(96.0), Value(84.0), Value(70.0)}), Value((num(bare6_17162->v) * 0.8))}; call(G.mixc_1313, undefined, t33258, uint32_t(3)); }) : base9_17910); double u_17913 = (0.86 + (0.14 * j_17907)); Value day17_17914 = ({ const Value t33260 = L2_17171->v; ({ const Value t33261[] = {listed({Value((num(element(leaf4_17912, 0.0)) * u_17913)), Value((num(element(leaf4_17912, 1.0)) * u_17913)), Value((num(element(leaf4_17912, 2.0)) * u_17913))})}; invoke(t33260, NM(229), SITE(21539), t33261, uint32_t(1)); }); });
if (truthy(({ const Value t33262 = naked_17911; !truthy(t33262) ? t33262 : Value(less(z_17847, Value(500.0), 0)); }))) {
{
(void)f1956(l_17904, name_17905, z_17847, blur3_17852, tone3_17211, L2_17171, c2_17118, WX_17172, frost_17201, ground4_17204, snowy7_17200, white2_17165, airy2_17209, st4_17121, here3_17142);
continue;
}
}
(void)({ const double t33263 = thin2_17908; set(c2_17118->v, NM(151), Value(t33263), SITE(21540)); t33263; });
Value paint4_17915 = ({ const Value t33264[] = {f2114(z_17847, f2110((truthy(naked_17911) ? ({ const Value t33265[] = {day17_17914, ground4_17204->v, Value(0.35)}; call(G.mixc_1313, undefined, t33265, uint32_t(3)); }) : day17_17914), Value(0.45), snowy7_17200, white2_17165), ground4_17204, L2_17171, airy2_17209, st4_17121, here3_17142), get(L2_17171->v, NM(62), SITE(21541)), Value((0.5 * (1.0 - num(get(L2_17171->v, NM(223), SITE(21542))))))}; call(G.mixc_1313, undefined, t33264, uint32_t(3)); }); Value soft9_17916 = (truthy(({ const Value t33268 = mo_17125->v; !truthy(t33268) ? t33268 : Value(less(z_17847, Value(200.0), 0)); })) ? ({ const Value t33266 = mo_17125->v; ({ const Value t33267[] = {Value(m3_17849)}; invoke(t33266, NM(59), SITE(21543), t33267, uint32_t(1)); }); }) : Value(0.0));
if (less(soft9_17916, Value(1.5), 1)) {
{
if (truthy(WX_17172->v)) {
(void)(G.BEND_1423 = ({ const Value t33269 = WX_17172->v; ({ const Value t33270[] = {carX_17145->v, Value(0.0), name_17905}; invoke(t33269, NM(411), SITE(21544), t33270, uint32_t(3)); }); }));
}
(void)({ const Value t33271[] = {c2_17118->v, G.css_1312, G.poly_1424, l_17904, soft9_17916, paint4_17915, name_17905}; call(G.soften_85, undefined, t33271, uint32_t(7)); });
}
} else {
{
double tk_17917 = ((less(z_17847, Value(1200.0), 0) && (blur3_17852 < 12.0)) ? ({ double t33272 = (num(get(L2_17171->v, NM(1288), SITE(21545))) * (1.0 - (blur3_17852 / 12.0))); (t33272 * (1.0 - (0.6 * f2112(z_17847, st4_17121, here3_17142)))); }) : 0.0); bool own9_17918 = less(z_17847, Value(1200.0), 0);
if ((tk_17917 > 0.02)) {
{
(void)f1934(0.0, undefined, c2_17118, l_17904, tk_17917, WX_17172, name_17905, blur3_17852, sunX_17156, w_17123);
(void)({ Value t33279 = c2_17118->v; ({ const Value t33278 = ({ const Value t33273[] = {({ const Value t33274[] = {paint4_17915, ({ const Value t33275[] = {({ const Value t33276 = L2_17171->v; ({ const Value t33277[] = {leaf4_17912}; invoke(t33276, NM(180), SITE(21546), t33277, uint32_t(1)); }); }), get(L2_17171->v, NM(207), SITE(21547)), Value(0.68)}; call(G.mixc_1313, undefined, t33275, uint32_t(3)); }), Value((0.25 + (0.72 * tk_17917)))}; call(G.mixc_1313, undefined, t33274, uint32_t(3)); })}; call(G.css_1312, undefined, t33273, uint32_t(1)); }); set(t33279, NM(49), t33278, SITE(21548)); t33278; }); });
(void)({ const Value t33280[] = {Value(function(w1935, "", 0, {Value(reinterpret_cast<uint64_t>(c2_17118), 0)}, 2))}; call(G.plain_308, undefined, t33280, uint32_t(1)); });
}
}
(void)({ Value t33285 = c2_17118->v; ({ const Value t33284 = ({ const Value t33281[] = {((tk_17917 > 0.002) ? ({ const Value t33282[] = {paint4_17915, get(L2_17171->v, NM(62), SITE(21549)), Value(((0.5 * tk_17917) * (1.0 - num(({ const Value t33283[] = {Value(std::fabs(num(sunD_17155->v))), Value(0.5), Value(1.4)}; call(G.ease_28, undefined, t33283, uint32_t(3)); })))))}; call(G.mixc_1313, undefined, t33282, uint32_t(3)); }) : paint4_17915)}; call(G.css_1312, undefined, t33281, uint32_t(1)); }); set(t33285, NM(49), t33284, SITE(21550)); t33284; }); });
(void)f1934(1.0, Value(!own9_17918), c2_17118, l_17904, tk_17917, WX_17172, name_17905, blur3_17852, sunX_17156, w_17123);
(void)({ const Value t33286[] = {Value(function(w1936, "", 0, {Value(reinterpret_cast<uint64_t>(c2_17118), 0)}, 2))}; call(G.plain_308, undefined, t33286, uint32_t(1)); });
if (own9_17918) {
{
(void)f1934(2.0, undefined, c2_17118, l_17904, tk_17917, WX_17172, name_17905, blur3_17852, sunX_17156, w_17123);
if (((less(z_17847, Value(700.0), 0) && !truthy(({ const Value t33287 = get(element(l_17904, 0.0), NM(583), SITE(21551)); !truthy(t33287) ? t33287 : Value(less(soft9_17916, Value(1.5), 2)); }))) && !truthy(({ Value t33289; t33289 = ({ const Value t33290 = stems_17860; if (t33290.none()) goto L33288; element(t33290, name_17905); }); L33288: t33289; })))) {
(void)f1934(1.0, undefined, c2_17118, l_17904, tk_17917, WX_17172, name_17905, blur3_17852, sunX_17156, w_17123);
}
}
}
}
}
if (truthy(({ const bool t33291 = ((less(white2_17165->v, Value(0.2), 1) && less(z_17847, Value(300.0), 0)) && (blur3_17852 < 14.0)); !t33291 ? Value(t33291) : get(element(l_17904, 0.0), NM(201), SITE(21552)); }))) {
{
(void)({ Value t33296 = c2_17118->v; ({ const Value t33295 = ({ const Value t33292[] = {({ const Value t33293[] = {get(L2_17171->v, NM(62), SITE(21553)), listed({Value(214.0), Value(223.0), Value(231.0)}), Value(({ double t33294 = (0.2 + (0.16 * num(get(L2_17171->v, NM(291), SITE(21554))))); (t33294 + (0.64 * num(get(L2_17171->v, NM(223), SITE(21555))))); }))}; call(G.mixc_1313, undefined, t33293, uint32_t(3)); }), Value((0.85 * num(white2_17165->v)))}; call(G.css_1312, undefined, t33292, uint32_t(2)); }); set(t33296, NM(49), t33295, SITE(21556)); t33295; }); });
(void)f1940(l_17904, Value(function(w1937, "", 1, {l_17904, Value(reinterpret_cast<uint64_t>(WX_17172), 0), name_17905, Value(reinterpret_cast<uint64_t>(c2_17118), 0)}, 2)), undefined, c2_17118);
}
}
if (truthy(({ const Value t33298 = ({ const Value t33297 = get(element(l_17904, 0.0), NM(583), SITE(21557)); !truthy(t33297) ? t33297 : Value(less(z_17847, Value(900.0), 0)); }); !truthy(t33298) ? t33298 : Value(less(soft9_17916, Value(1.5), 2)); }))) {
{
(void)({ Value t33309 = c2_17118->v; ({ const Value t33308 = ({ const Value t33299[] = {({ const Value t33300[] = {f2114(z_17847, ({ const Value t33301 = L2_17171->v; ({ const Value t33302[] = {({ const Value t33306 = ({ Value t33304; t33304 = ({ const Value t33305 = get(get(world_17120, NM(62), SITE(21558)), NM(866), SITE(21559)); if (t33305.none()) goto L33303; element(t33305, name_17905); }); L33303: t33304; }); truthy(t33306) ? t33306 : listed({Value(92.0), Value(76.0), Value(62.0)}); })}; invoke(t33301, NM(229), SITE(21560), t33302, uint32_t(1)); }); }), ground4_17204, L2_17171, airy2_17209, st4_17121, here3_17142), get(L2_17171->v, NM(62), SITE(21561)), Value((0.5 * (1.0 - num(get(L2_17171->v, NM(223), SITE(21562))))))}; call(G.mixc_1313, undefined, t33300, uint32_t(3)); }), Value((1.0 - (0.5 * num(({ const Value t33307[] = {Value((blur3_17852 / 20.0))}; call(G.clamp_25, undefined, t33307, uint32_t(1)); })))))}; call(G.css_1312, undefined, t33299, uint32_t(2)); }); set(t33309, NM(49), t33308, SITE(21563)); t33308; }); });
(void)({ Value t33313 = Value(function(w1938, "", 1, {l_17904, Value(reinterpret_cast<uint64_t>(WX_17172), 0), name_17905, Value(reinterpret_cast<uint64_t>(c2_17118), 0), Value(blur3_17852)}, 2)); f1940(l_17904, t33313, Value((less(z_17847, Value(700.0), 0) && !truthy(({ Value t33311; t33311 = ({ const Value t33312 = stems_17860; if (t33312.none()) goto L33310; element(t33312, name_17905); }); L33310: t33311; })))), c2_17118); });
}
}
if (truthy(({ const Value t33318 = ({ const Value t33317 = ({ Value t33315; t33315 = ({ const Value t33316 = stems_17860; if (t33316.none()) goto L33314; element(t33316, name_17905); }); L33314: t33315; }); !truthy(t33317) ? t33317 : Value(less(z_17847, Value(500.0), 0)); }); !truthy(t33318) ? t33318 : Value(less((less(soft9_17916, Value(1.5), 1) ? soft9_17916 : Value(blur3_17852)), Value(14.0), 0)); }))) {
{
(void)({ Value t33324 = c2_17118->v; ({ const Value t33323 = ({ const Value t33319[] = {({ const Value t33320[] = {f2114(z_17847, f2110(({ const Value t33321 = L2_17171->v; ({ const Value t33322[] = {element(stems_17860, name_17905)}; invoke(t33321, NM(229), SITE(21564), t33322, uint32_t(1)); }); }), Value(0.3), snowy7_17200, white2_17165), ground4_17204, L2_17171, airy2_17209, st4_17121, here3_17142), get(L2_17171->v, NM(62), SITE(21565)), Value((0.5 * (1.0 - num(get(L2_17171->v, NM(223), SITE(21566))))))}; call(G.mixc_1313, undefined, t33320, uint32_t(3)); })}; call(G.css_1312, undefined, t33319, uint32_t(1)); }); set(t33324, NM(49), t33323, SITE(21567)); t33323; }); });
(void)f1940(l_17904, Value(function(w1939, "", 1, {l_17904, name_17905, Value(reinterpret_cast<uint64_t>(WX_17172), 0), Value(reinterpret_cast<uint64_t>(c2_17118), 0)}, 2)), Value(1.0), c2_17118);
}
}
if (less(z_17847, Value(700.0), 0)) {
{
(void)({ Value t33330 = c2_17118->v; ({ const Value t33329 = ({ const Value t33325[] = {({ const Value t33326[] = {line8_17207->v, day17_17914, Value((0.3 * num(get(L2_17171->v, NM(223), SITE(21568)))))}; call(G.mixc_1313, undefined, t33326, uint32_t(3)); }), Value(({ double t33328 = ((close3_17853 ? 0.42 : 0.3) * (1.0 - num(({ const Value t33327[] = {Value(((less(soft9_17916, Value(1.5), 1) ? (num(soft9_17916) * 1.6) : blur3_17852) / 16.0))}; call(G.clamp_25, undefined, t33327, uint32_t(1)); })))); (t33328 * (1.0 - f2112(z_17847, st4_17121, here3_17142))); }))}; call(G.css_1312, undefined, t33325, uint32_t(2)); }); set(t33330, NM(131), t33329, SITE(21569)); t33329; }); });
(void)({ const double t33331 = 0.8; set(c2_17118->v, NM(135), Value(t33331), SITE(21570)); t33331; });
(void)({ const Value t33332 = c2_17118->v; invoke(t33332, NM(136), SITE(21571), nullptr, uint32_t(0)); });
}
}
if (((less(z_17847, Value(480.0), 0) && less(soft9_17916, Value(1.5), 2)) && (blur3_17852 < 20.0))) {
(void)f1943(l_17904, name_17905, paint4_17915, leaf4_17912, z_17847, (1.0 - num(({ const Value t33333[] = {Value(((blur3_17852 - 5.0) / 15.0))}; call(G.clamp_25, undefined, t33333, uint32_t(1)); }))), c2_17118, L2_17171, airy2_17209, WX_17172, st4_17121, here3_17142);
}
if ((((less(z_17847, Value(100.0), 0) && less(({ Value t33334 = get(L2_17171->v, NM(246), SITE(21572)); add(t33334, get(L2_17171->v, NM(222), SITE(21573))); }), Value(0.02), 1)) && (blur3_17852 < 9.0)) && (((equal(name_17905, TX(70)) || equal(name_17905, TX(1628))) || equal(name_17905, TX(77))) || equal(name_17905, TX(95))))) {
{
(void)({ const Value t33335 = c2_17118->v; invoke(t33335, NM(132), SITE(21574), nullptr, uint32_t(0)); });
{ double i_17935 = 0.0;
for (; ({ double t33337 = i_17935; less(Value(t33337), lengthOf(l_17904, SITE(21575)), 0); }); (void)(i_17935 = (i_17935 + 5.0))) {
{
Value T5_17936 = element(l_17904, (i_17935 + 3.0));
if (truthy(WX_17172->v)) {
(void)(G.BEND_1423 = ({ const Value t33338 = WX_17172->v; ({ const Value t33339[] = {element(l_17904, (i_17935 + 1.0)), element(l_17904, (i_17935 + 4.0)), name_17905}; invoke(t33338, NM(411), SITE(21576), t33339, uint32_t(3)); }); }));
}
(void)({ const Value t33340[] = {c2_17118->v, element(l_17904, i_17935), ({ Value t33342 = element(l_17904, (i_17935 + 1.0)); add(t33342, Value(({ double t33341 = (num(T5_17936) * 0.055); (t33341 * num(get(L2_17171->v, NM(77), SITE(21577)))); }))); }), Value(({ Value t33343 = element(l_17904, (i_17935 + 2.0)); (num(t33343) - (num(T5_17936) * 0.27)); })), Value((num(T5_17936) * 0.66)), Value(0.92)}; call(G.poly_1424, undefined, t33340, uint32_t(6)); });
}
} }
(void)({ Value t33350 = c2_17118->v; ({ const Value t33349 = ({ const Value t33344[] = {({ const Value t33345[] = {({ const Value t33346 = L2_17171->v; ({ const Value t33347[] = {leaf4_17912}; invoke(t33346, NM(180), SITE(21578), t33347, uint32_t(1)); }); }), get(L2_17171->v, NM(207), SITE(21579)), Value(0.16)}; call(G.mixc_1313, undefined, t33345, uint32_t(3)); }), Value(((0.4 * ({ Value t33348 = get(L2_17171->v, NM(222), SITE(21580)); Jmax(num(t33348), (0.6 * num(get(L2_17171->v, NM(246), SITE(21581))))); })) * (1.0 - (blur3_17852 / 9.0))))}; call(G.css_1312, undefined, t33344, uint32_t(2)); }); set(t33350, NM(49), t33349, SITE(21582)); t33349; }); });
(void)({ const Value t33351 = c2_17118->v; invoke(t33351, NM(134), SITE(21583), nullptr, uint32_t(0)); });
}
}
}
}
(void)(G.BEND_1423 = Value(0.0));
(void)({ const double t33352 = 1.0; set(c2_17118->v, NM(151), Value(t33352), SITE(21584)); t33352; });
return undefined;
}
Value w1931(const Call& c) { (void)c; Box* f3_17139 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_17131 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* s2_17141 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* carX_17145 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box10_17119 = c.fn->held_()[4]; Box* right_17149 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* smear_17212 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* WX_17172 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* land_17136 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value world_17120 = c.fn->held_()[9]; Box* RG_17132 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* blocked_17260 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value st4_17121 = c.fn->held_()[12]; Box* PX_17150 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* PY_17151 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* bot_17148 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* bare6_17162 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* GOLDS_17197 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* L2_17171 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* SUN2_17173 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* SOFT7_17174 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* onGround_17177 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* seaNow_17236 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* CASTS_17175 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* LEAFS2_17196 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* autumn2_17161 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* c2_17118 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* tone3_17211 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* frost_17201 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* ground4_17204 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* mo_17125 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* airy2_17209 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* sunD_17155 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* white2_17165 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* line8_17207 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* yh_17147 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* H0_17144 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* ROW6_17176 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* snowy7_17200 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* here3_17142 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* tunnels_17256 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* stations_17257 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunX_17156 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* w_17123 = reinterpret_cast<Box*>(c.fn->held_()[43].b); return Value(f1931(c[0], c[1], f3_17139, dz_17131, s2_17141, carX_17145, box10_17119, right_17149, smear_17212, WX_17172, land_17136, world_17120, RG_17132, blocked_17260, st4_17121, PX_17150, PY_17151, bot_17148, bare6_17162, GOLDS_17197, L2_17171, SUN2_17173, SOFT7_17174, onGround_17177, seaNow_17236, CASTS_17175, LEAFS2_17196, autumn2_17161, c2_17118, tone3_17211, frost_17201, ground4_17204, mo_17125, airy2_17209, sunD_17155, white2_17165, line8_17207, yh_17147, H0_17144, ROW6_17176, snowy7_17200, here3_17142, tunnels_17256, stations_17257, sunX_17156, w_17123)); }
// inner2 51329
Value f1943(Value l_17944, Value name_17945, Value paint4_17946, Value leaf4_17947, Value z_17948, double crisp_17949, Box* c2_17118, Box* L2_17171, Box* airy2_17209, Box* WX_17172, Value st4_17121, Box* here3_17142) { Globals& G = *now_; 
double s0_17951 = f1944(0.0, l_17944);
{ double i_17964 = 5.0;
for (; ({ double t33464 = i_17964; less(Value(t33464), lengthOf(l_17944, SITE(21657)), 0); }); (void)(i_17964 = (i_17964 + 5.0))) {
if (!(f1944(i_17964, l_17944) == s0_17951)) {
{
Value parts3_17965 = construct(global(NM(369), SITE(21658)), nullptr, uint32_t(0));
{ double e_17966 = 0.0;
for (; ({ double t33466 = e_17966; less(Value(t33466), lengthOf(l_17944, SITE(21659)), 0); }); (void)(e_17966 = (e_17966 + 5.0))) {
{
double k3_17967 = f1944(e_17966, l_17944);
if ((k3_17967 > 0.0)) {
(void)({ const Value t33474 = ({ const Value t33473 = ({ const Value t33467 = parts3_17965; ({ const Value t33468[] = {Value(k3_17967)}; invoke(t33467, NM(147), SITE(21660), t33468, uint32_t(1)); }); }); truthy(t33473) ? t33473 : ({ const Value t33471 = ({ const Value t33469 = parts3_17965; ({ const Value t33470[] = {Value(k3_17967), Value(array())}; invoke(t33469, NM(150), SITE(21661), t33470, uint32_t(2)); }); }); ({ const Value t33472[] = {Value(k3_17967)}; invoke(t33471, NM(147), SITE(21662), t33472, uint32_t(1)); }); }); }); ({ const Value t33475[] = {element(l_17944, e_17966), element(l_17944, (e_17966 + 1.0)), element(l_17944, (e_17966 + 2.0)), element(l_17944, (e_17966 + 3.0)), element(l_17944, (e_17966 + 4.0))}; invoke(t33474, NM(5), SITE(21663), t33475, uint32_t(5)); }); });
}
}
} }
for (Walk t33476(({ const Value t33477 = parts3_17965; invoke(t33477, NM(1114), SITE(21664), nullptr, uint32_t(0)); })); t33476.next();) { Value p_17968 = t33476.now();
(void)f1943(p_17968, name_17945, paint4_17946, leaf4_17947, z_17948, crisp_17949, c2_17118, L2_17171, airy2_17209, WX_17172, st4_17121, here3_17142);
}
return undefined;
}
}
} }
Value P15_17952 = ({ const Value t33478 = global(NM(2), SITE(21665)); ({ const Value t33479[] = {c2_17118->v}; invoke(t33478, NM(1396), SITE(21666), t33479, uint32_t(1)); }); }); Value move__17953 = ({ const Value t33480 = get(P15_17952, NM(139), SITE(21667)); truthy(t33480) ? t33480 : get(c2_17118->v, NM(139), SITE(21668)); }); Value line_2_17954 = ({ const Value t33481 = get(P15_17952, NM(138), SITE(21669)); truthy(t33481) ? t33481 : get(c2_17118->v, NM(138), SITE(21670)); });
double day17_17955 = (0.28 + (0.72 * num(get(L2_17171->v, NM(223), SITE(21671))))); double k2_17956 = (less(get(L2_17171->v, NM(77), SITE(21672)), Value(0.0), 1) ? 1.0 : 0.0); Value sun_17957 = ({ const Value t33482[] = {Value((0.45 + (0.55 * ({ Value t33484 = get(L2_17171->v, NM(222), SITE(21673)); Jmax(num(t33484), ({ const double t33483 = (0.7 * num(get(L2_17171->v, NM(246), SITE(21674)))); truthy(t33483) ? t33483 : 0.0; })); }))))}; call(G.clamp_25, undefined, t33482, uint32_t(1)); }); Value big4_17959 = ({ const Value t33485 = l_17944; ({ const Value t33486[] = {Value(function(w1946, "", 3, {l_17944}, 2)), Value(0.0)}; invoke(t33485, NM(473), SITE(21675), t33486, uint32_t(2)); }); }); double A4_17960 = ({ double t33487 = ((crisp_17949 * num(f1945(big4_17959))) * day17_17955); (t33487 * (1.0 - f2112(z_17948, st4_17121, here3_17142))); });
if ((A4_17960 < 0.03)) {
return undefined;
}

if (((crisp_17949 * num(f1945(big4_17959))) <= 0.85)) {
(void)({ Value t33488 = Value(function(w1949, "", 1, {}, 2)); f1947(t33488, paint4_17946, (crisp_17949 * num(f1945(big4_17959))), 22.0, c2_17118, l_17944, name_17945, WX_17172, line_2_17954, move__17953); });
} else {
{
(void)({ Value t33491 = c2_17118->v; ({ const Value t33490 = ({ const Value t33489[] = {paint4_17946, Value((crisp_17949 * num(f1945(big4_17959))))}; call(G.css_1312, undefined, t33489, uint32_t(2)); }); set(t33491, NM(49), t33490, SITE(21676)); t33490; }); });
{ Box* i_17988 = box(Value(0.0));
for (bool t33492 = false;; t33492 = true) { if (t33492) { i_17988 = box(i_17988->v); (void)(i_17988->v = add(i_17988->v, Value(5.0)));
 } if (!({ Value t33493 = i_17988->v; less(t33493, lengthOf(l_17944, SITE(21677)), 0); })) break;
{
Value T5_17989 = element(l_17944, add(i_17988->v, Value(3.0))); Value X_17990 = element(l_17944, add(i_17988->v, Value(1.0))); Value Y2_17991 = element(l_17944, add(i_17988->v, Value(2.0))); Value w2_17992 = ({ const Value t33494[] = {name_17945, element(l_17944, i_17988->v)}; call(G.workOf_259, undefined, t33494, uint32_t(2)); });
if ((!truthy(w2_17992) || !truthy(lengthOf(get(w2_17992, NM(182), SITE(21678)), SITE(21679))))) {
continue;
}
if (truthy(WX_17172->v)) {
(void)(G.BEND_1423 = ({ const Value t33495 = WX_17172->v; ({ const Value t33496[] = {X_17990, element(l_17944, add(i_17988->v, Value(4.0))), name_17945}; invoke(t33495, NM(411), SITE(21680), t33496, uint32_t(3)); }); }));
}
const Value t33500 = listOf(({ const Value t33498 = w2_17992; Value t33497 = get(t33498, NM(204), SITE(21681)); if (!truthy(t33497)) { t33497 = ({ const Value t33499 = Value(function(w1950, "", 0, {l_17944, Value(reinterpret_cast<uint64_t>(i_17988), 0)}, 2)); call(t33499, undefined, nullptr, uint32_t(0)); }); set(t33498, NM(204), t33497, SITE(21682)); } t33497; })); Value a2_17993 = element(t33500, 0.0); Value b_17994 = element(t33500, 1.0); Value d_17995 = element(t33500, 2.0); Value e_17996 = element(t33500, 3.0);
(void)({ const Value t33501 = c2_17118->v; invoke(t33501, NM(132), SITE(21683), nullptr, uint32_t(0)); });
for (Walk t33502(get(w2_17992, NM(182), SITE(21684))); t33502.next();) { Value q2_18004 = t33502.now();
{ double o_18005 = 0.0;
for (; ({ double t33504 = o_18005; less(Value(t33504), lengthOf(q2_18004, SITE(21685)), 0); }); (o_18005 = (o_18005 + 1.0))) {
{
Value y_18006 = element(element(q2_18004, o_18005), 1.0); Value x_18007 = add(X_17990, Value((num(({ Value t33505 = element(element(q2_18004, o_18005), 0.0); add(t33505, Value(((num(G.BEND_1423) * num(y_18006)) * num(y_18006)))); })) * num(T5_17989))));
if (truthy(o_18005)) { (void)({ const Value t33506 = c2_17118->v; ({ const Value t33507[] = {x_18007, Value((num(Y2_17991) - (num(y_18006) * num(T5_17989))))}; invoke(t33506, NM(138), SITE(21686), t33507, uint32_t(2)); }); });
 } else { (void)({ const Value t33508 = c2_17118->v; ({ const Value t33509[] = {x_18007, Value((num(Y2_17991) - (num(y_18006) * num(T5_17989))))}; invoke(t33508, NM(139), SITE(21687), t33509, uint32_t(2)); }); });
 }
}
} }
}
(void)({ const Value t33510[] = {add(X_17990, Value((num(a2_17993) * num(T5_17989)))), Value((num(Y2_17991) - (num(e_17996) * num(T5_17989)))), add(X_17990, Value((num(b_17994) * num(T5_17989)))), Value((num(Y2_17991) - (num(d_17995) * num(T5_17989)))), Value(function(w1951, "", 0, {Value(reinterpret_cast<uint64_t>(c2_17118), 0)}, 2))}; call(G.partOf_307, undefined, t33510, uint32_t(5)); });
}
} }
}
}
(void)({ Value t33512 = Value(function(w1952, "", 1, {}, 2)); f1947(t33512, ({ const Value t33511[] = {paint4_17946, G.BLACK6_1389, Value(0.36)}; call(G.mixc_1313, undefined, t33511, uint32_t(3)); }), (0.6 * A4_17960), MISSING, c2_17118, l_17944, name_17945, WX_17172, line_2_17954, move__17953); });
Value light4_17962 = ({ const Value t33513[] = {paint4_17946, ({ const Value t33514[] = {({ const Value t33515 = L2_17171->v; ({ const Value t33516[] = {leaf4_17947}; invoke(t33515, NM(180), SITE(21688), t33516, uint32_t(1)); }); }), get(L2_17171->v, NM(207), SITE(21689)), Value(0.22)}; call(G.mixc_1313, undefined, t33514, uint32_t(3)); }), Value(0.62)}; call(G.mixc_1313, undefined, t33513, uint32_t(3)); });
(void)({ Value t33517 = Value(function(w1953, "", 1, {Value(k2_17956)}, 2)); f1947(t33517, light4_17962, ((0.72 * A4_17960) * num(sun_17957)), MISSING, c2_17118, l_17944, name_17945, WX_17172, line_2_17954, move__17953); });
(void)({ Value t33518 = Value(function(w1954, "", 1, {Value(k2_17956)}, 2)); f1947(t33518, light4_17962, ((0.8 * A4_17960) * num(sun_17957)), 44.0, c2_17118, l_17944, name_17945, WX_17172, line_2_17954, move__17953); });
(void)({ Value t33520 = Value(function(w1955, "", 1, {}, 2)); f1947(t33520, ({ const Value t33519[] = {paint4_17946, G.BLACK6_1389, Value(0.72)}; call(G.mixc_1313, undefined, t33519, uint32_t(3)); }), (0.6 * A4_17960), 34.0, c2_17118, l_17944, name_17945, WX_17172, line_2_17954, move__17953); });
return undefined;
}
// box_ 51485
Value f1967(Value x_18097, Value yy_18098, Value ww_18099, Value hh_18100, Box* c2_17118, Box* X_18075, double m3_18074, Box* y_18076) { 
return ({ const Value t34305 = c2_17118->v; ({ const Value t34306[] = {({ Value t34307 = X_18075->v; add(t34307, Value((num(x_18097) * m3_18074))); }), Value(({ Value t34308 = y_18076->v; (num(t34308) - (num(add(yy_18098, hh_18100)) * m3_18074)); })), Value((num(ww_18099) * m3_18074)), Value((num(hh_18100) * m3_18074))}; invoke(t34305, NM(227), SITE(22143), t34306, uint32_t(4)); }); });
}
Value w1967(const Call& c) { (void)c; Box* c2_17118 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X_18075 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double m3_18074 = num(c.fn->held_()[2]); Box* y_18076 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f1967(c[0], c[1], c[2], c[3], c2_17118, X_18075, m3_18074, y_18076)); }
// guards 52615
Value f2020(Value world_17120, Box* land_17136, Box* X02_17246, Box* X12_17247, Value rail2_17335, Box* f3_17139, Box* dz_17131, Box* smear_17212, Box* PX_17150, Box* PY_17151, Box* c2_17118, Box* along3_17319, Box* L2_17171, Box* pale2_17206, Box* carX_17145, Box* s2_17141, Box* yh_17147, Box* H0_17144) { 
Value zf_18537 = Value(function(w2021, "zf", 1, {world_17120}, 2));
for (Walk t35210(({ const Value t35211 = get(land_17136->v, NM(77), SITE(22666)); ({ const Value t35212[] = {Value((num(X02_17246->v) - 20.0)), add(X12_17247->v, Value(20.0)), Value((-1.0))}; invoke(t35211, NM(1423), SITE(22667), t35212, uint32_t(3)); }); })); t35210.next();) { Value g_18540 = t35210.now();
if (truthy(get(g_18540, NM(9), SITE(22668)))) { (void)f2022(g_18540, zf_18537, X02_17246, X12_17247, f3_17139, dz_17131, smear_17212, PX_17150, PY_17151, world_17120, c2_17118, along3_17319, L2_17171, carX_17145, s2_17141, yh_17147, H0_17144);
 } else { (void)({ Value t35213 = get(g_18540, NM(100), SITE(22669)); Value t35214 = get(g_18540, NM(169), SITE(22670)); f2034(t35213, t35214, zf_18537, Value(0.75), Value(1.0), get(g_18540, NM(603), SITE(22671)), X02_17246, X12_17247, f3_17139, dz_17131, c2_17118, along3_17319, PX_17150, PY_17151, world_17120, L2_17171, pale2_17206, smear_17212, carX_17145, s2_17141, yh_17147, H0_17144); });
 }
}
return undefined;
}
// bed3 52761
double f2044(double y_18655, double X_18656, Box* PY_17151, Value world_17120, double TZ2_18623, Value a2_18624, Box* yh_17147, Box* H0_17144, Box* f3_17139, Box* dz_17131) { Globals& G = *now_; 
return f2095(Value(({ double t35559 = ({ double t35557 = ((f2045(Value(X_18656), world_17120, a2_18624) - 7.0) + (y_18655 * 1.15)); (t35557 + (1.9 * num(({ const Value t35556[] = {get(world_17120, NM(72), SITE(22831)), Value(680.0), Value(((X_18656 / 60.0) + (y_18655 * 0.13)))}; call(G.noise_30, undefined, t35556, uint32_t(3)); })))); }); (t35559 + (0.5 * num(({ const Value t35558[] = {get(world_17120, NM(72), SITE(22832)), Value((684.0 + y_18655)), Value((X_18656 / 11.0))}; call(G.noise_30, undefined, t35558, uint32_t(3)); })))); })), Value(TZ2_18623), yh_17147, H0_17144, f3_17139, dz_17131);
}
// X 55217
Value f2228(Value a2_19736, Value x_19711, Value m3_19713) { 
return add(x_19711, Value((num(a2_19736) * num(m3_19713))));
}
Value w2228(const Call& c) { (void)c; const Value x_19711 = c.fn->held_()[0]; const Value m3_19713 = c.fn->held_()[1]; return Value(f2228(c[0], x_19711, m3_19713)); }
// function 63769
Value w2436(const Call& c) { (void)c;   const Value X_21138 = c.fn->held_()[0];  Value q3_21139 = c[0]; 
return Value(((equal(get(q3_21139, NM(9), SITE(26068)), TX(159)) && less(get(q3_21139, NM(74), SITE(26069)), Value(100.0), 0)) && (std::fabs((num(get(q3_21139, NM(81), SITE(26070))) - num(X_21138))) < 50.0)));
}
// mat5 67230
Value f2545(Value q2_21936, Value K_21919, Value z_21926) { 
return ({ const Value t42275 = K_21919; ({ const Value t42276[] = {({ const Value t42277 = K_21919; ({ const Value t42278[] = {({ const Value t42279 = K_21919; ({ const Value t42280[] = {z_21926, ({ const Value t42281 = get(K_21919, NM(190), SITE(27072)); ({ const Value t42282[] = {q2_21936}; invoke(t42281, NM(229), SITE(27073), t42282, uint32_t(1)); }); })}; invoke(t42279, NM(248), SITE(27074), t42280, uint32_t(2)); }); }), get(get(K_21919, NM(190), SITE(27075)), NM(62), SITE(27076)), Value((0.14 + (0.36 * (1.0 - num(get(get(K_21919, NM(190), SITE(27077)), NM(223), SITE(27078)))))))}; invoke(t42277, NM(189), SITE(27079), t42278, uint32_t(3)); }); })}; invoke(t42275, NM(188), SITE(27080), t42276, uint32_t(1)); }); });
}
Value w2545(const Call& c) { (void)c; const Value K_21919 = c.fn->held_()[0]; const Value z_21926 = c.fn->held_()[1]; return Value(f2545(c[0], K_21919, z_21926)); }
// r 67918
Value f2591(double n3_22267, Value sd_22231, Value k_22264) { Globals& G = *now_; 
return ({ const Value t42976[] = {sd_22231, Value((1920.0 + n3_22267)), k_22264}; call(G.hash_29, undefined, t42976, uint32_t(3)); });
}
// under9 69507
Value f2618(double w_22519, Value col_22520, double a2_22521, Value c2_22504, Value K_22497, double m3_22502) { Globals& G = *now_; 
(void)({ const Value t43568 = c2_22504; invoke(t43568, NM(54), SITE(27856), nullptr, uint32_t(0)); });
(void)({ const Value t43569 = c2_22504; ({ const Value t43570[] = {Value(1.0), Value(0.22)}; invoke(t43569, NM(128), SITE(27857), t43570, uint32_t(2)); }); });
(void)({ const Value t43571[] = {K_22497, Value(0.0), Value(0.0), Value((w_22519 * m3_22502)), col_22520, Value(a2_22521)}; call(G.glow2_1917, undefined, t43571, uint32_t(6)); });
(void)({ const Value t43572 = c2_22504; invoke(t43572, NM(61), SITE(27858), nullptr, uint32_t(0)); });
return undefined;
}
// function 70490
Value w2678(const Call& c) { (void)c;   const Value c2_23064 = c.fn->held_()[0]; const Value PX_23068 = c.fn->held_()[1]; const double z_23073 = num(c.fn->held_()[2]); const double m3_23074 = num(c.fn->held_()[3]); const Value PY_23069 = c.fn->held_()[4]; const Value world_23067 = c.fn->held_()[5];  Value X_23113 = c[0]; Value i_23114 = c[1]; 
return ({ const Value t44873 = c2_23064; const Value t44874 = element(t44873, (truthy(i_23114) ? TX(87) : TX(88))); ({ const Value t44875[] = {({ const Value t44876[] = {X_23113, Value(z_23073)}; call(PX_23068, undefined, t44876, uint32_t(2)); }), Value((f2676(X_23113, PY_23069, world_23067, z_23073, m3_23074) + (0.35 * m3_23074)))}; call(t44874, t44873, t44875, uint32_t(2)); }); });
}
// downs 81728
Value f2863(Box* S37_24718) { 
return ({ const Value t48621 = get(S37_24718->v, NM(80), SITE(30699)); ({ const Value t48622[] = {Value(function(w2864, "", 3, {Value(reinterpret_cast<uint64_t>(S37_24718), 0)}, 2)), Value(0.0)}; invoke(t48621, NM(473), SITE(30700), t48622, uint32_t(2)); }); });
}
// towers 83336
Value f2894(Value K_25006, Value Q_25007, Value z_25008, Value o_25009) { Globals& G = *now_; 
const Value t48953 = listOf(({ const Value t48952[] = {K_25006, z_25008, Value(46.0)}; call(G.span3_2414, undefined, t48952, uint32_t(3)); })); Value x02_25010 = element(t48953, 0.0); Value x12_25011 = element(t48953, 1.0); Value a2_25012 = ({ const Value t48954 = Q_25007; ({ const Value t48955[] = {z_25008}; invoke(t48954, NM(100), SITE(30943), t48955, uint32_t(1)); }); }); Value b_25013 = ({ const Value t48956 = Q_25007; ({ const Value t48957[] = {z_25008}; invoke(t48956, NM(169), SITE(30944), t48957, uint32_t(1)); }); }); double i0_25014 = std::floor((Jmax(num(x02_25010), num(a2_25012)) / num(get(o_25009, NM(1564), SITE(30945))))); double i1_25015 = std::ceil((Jmin(num(x12_25011), num(b_25013)) / num(get(o_25009, NM(1564), SITE(30946)))));
{ Box* i_25016 = box(Value(i0_25014));
for (bool t48958 = false;; t48958 = true) { if (t48958) { i_25016 = box(i_25016->v); (i_25016->v = Value((num(i_25016->v) + 1.0)));
 } if (!less(i_25016->v, Value(i1_25015), 2)) break;
{

if (({ Value t48960 = f2895(0.0, Q_25007, z_25008, i_25016); less(t48960, ({ const Value t48959 = get(o_25009, NM(14), SITE(30947)); !t48959.none() ? t48959 : Value(0.85); }), 1); })) {
continue;
}
double X_25019 = ({ Value t48962 = ({ Value t48961 = add(i_25016->v, Value(0.5)); add(t48961, Value((0.3 * (num(f2895(1.0, Q_25007, z_25008, i_25016)) - 0.5)))); }); (num(t48962) * num(get(o_25009, NM(1564), SITE(30948)))); }); Value D9_25020 = ({ Obj* t48963 = object(1); copyInto(t48963, f2890(Q_25007, z_25008, (({ double t48964 = f2896(num(i_25016->v), Q_25007, z_25008, o_25009); (t48964 == f2896((num(i_25016->v) - 1.0), Q_25007, z_25008, o_25009)); }) ? (f2896(num(i_25016->v), Q_25007, z_25008, o_25009) + 1.0) : f2896(num(i_25016->v), Q_25007, z_25008, o_25009)), o_25009)); Value{t48963}; });
if ((({ double t48965 = (X_25019 - (num(get(D9_25020, NM(32), SITE(30949))) / 2.0)); less(Value(t48965), add(a2_25012, Value(3.0)), 0); }) || ({ double t48966 = (X_25019 + (num(get(D9_25020, NM(32), SITE(30950))) / 2.0)); (t48966 > (num(b_25013) - 3.0)); }))) {
continue;
}
Value most_25021 = ({ const Value t48967 = Q_25007; ({ const Value t48968[] = {Value(X_25019), z_25008}; invoke(t48967, NM(1560), SITE(30951), t48968, uint32_t(2)); }); });
if (less(get(D9_25020, NM(155), SITE(30952)), most_25021, 1)) {
{
if (less(most_25021, Value(7.0), 0)) {
continue;
}
(void)({ const double t48969 = Jmax(6.0, (std::floor((num(most_25021) / 12.0)) * 12.0)); set(D9_25020, NM(155), Value(t48969), SITE(30953)); t48969; });
}
}
(void)({ Value t48974 = ({ Value t48973 = ({ const Value t48970 = Q_25007; ({ const Value t48971[] = {Value(X_25019)}; invoke(t48970, NM(336), SITE(30954), t48971, uint32_t(1)); }); }); add(t48973, ({ const Value t48972 = get(o_25009, NM(614), SITE(30955)); truthy(t48972) ? t48972 : Value(0.0); })); }); f2892(K_25006, Q_25007, D9_25020, Value(X_25019), z_25008, t48974, ((equal(get(o_25009, NM(9), SITE(30956)), TX(1964)) && less(f2895(8.0, Q_25007, z_25008, i_25016), Value(0.5), 0)) ? made(SHAPE(445), {Value(true)}) : Value(object()))); });
if (({ Value t48975 = get(o_25009, NM(1068), SITE(30957)); !equal(t48975, ({ 0.0; undefined; })); })) {
(void)f2897(K_25006, Q_25007, D9_25020, X_25019, z_25008, o_25009);
}
if (truthy(({ const Value t48978 = ({ const Value t48977 = get(o_25009, NM(939), SITE(30958)); !truthy(t48977) ? t48977 : Value(({ Value t48976 = f2895(5.0, Q_25007, z_25008, i_25016); less(t48976, get(o_25009, NM(939), SITE(30959)), 0); })); }); !truthy(t48978) ? t48978 : Value(less(get(D9_25020, NM(155), SITE(30960)), Value(40.0), 1)); }))) {
(void)({ double t48984 = (X_25019 + (({ double t48979 = (num(f2895(6.0, Q_25007, z_25008, i_25016)) - 0.5); (t48979 * num(get(D9_25020, NM(32), SITE(30961)))); }) * 0.8)); Value t48985 = ({ const Value t48980 = Q_25007; ({ const Value t48981[] = {Value(X_25019)}; invoke(t48980, NM(336), SITE(30962), t48981, uint32_t(1)); }); }); double t48986 = ({ double t48983 = (num(get(D9_25020, NM(155), SITE(30963))) - 4.0); Jmin(t48983, num(({ const Value t48982[] = {K_25006, z_25008}; call(G.up2_2427, undefined, t48982, uint32_t(2)); }))); }); f2898(K_25006, t48984, z_25008, t48985, t48986, f2895(7.0, Q_25007, z_25008, i_25016)); });
}
}
} }
return undefined;
}
// F6 84220
Value f3004(double z_25664, Value q2_25665, double u_25666, Value mixc12_25644, Value fog_25656, Value L2_25642) { 
return ({ const Value t50615[] = {f3003(q2_25665, mixc12_25644, L2_25642), fog_25656, Value(u_25666)}; call(mixc12_25644, undefined, t50615, uint32_t(3)); });
}
// pond 84880
Value f3061(Value K_26104, Value Q_26105, Value z_26106) { Globals& G = *now_; 
double X_26107 = ({ Value t51635 = get(get(Q_26105, NM(755), SITE(32573)), NM(1027), SITE(32574)); (num(t51635) - (num(get(get(Q_26105, NM(755), SITE(32575)), NM(65), SITE(32576))) * 0.3)); });
if (truthy(get(K_26104, NM(1557), SITE(32577)))) {
{
(void)({ const Value t51636 = K_26104; ({ const Value t51637[] = {TX(2014), made(SHAPE(472), {Value(X_26107), z_26106, Value(150.0)})}; invoke(t51636, NM(1557), SITE(32578), t51637, uint32_t(2)); }); });
return undefined;
}
}
double m3_26108 = ({ Value t51638 = get(K_26104, NM(154), SITE(32579)); (num(t51638) / num(add(z_26106, get(K_26104, NM(249), SITE(32580))))); }); double w_26109 = 150.0; Value x_26110 = ({ const Value t51639 = K_26104; ({ const Value t51640[] = {Value(X_26107), z_26106}; invoke(t51639, NM(260), SITE(32581), t51640, uint32_t(2)); }); }); Value y_26111 = ({ const Value t51641 = K_26104; ({ const Value t51642[] = {({ const Value t51643 = Q_26105; ({ const Value t51644[] = {Value(X_26107)}; invoke(t51643, NM(336), SITE(32582), t51644, uint32_t(1)); }); }), z_26106}; invoke(t51641, NM(261), SITE(32583), t51642, uint32_t(2)); }); });
if ((less(x_26110, Value((num(get(get(K_26104, NM(204), SITE(32584)), NM(0), SITE(32585))) - (w_26109 * m3_26108))), 0) || less(x_26110, add(get(K_26104, NM(264), SITE(32586)), Value((w_26109 * m3_26108))), 1))) {
return undefined;
}
(void)({ const Value t51645 = get(K_26104, NM(99), SITE(32587)); invoke(t51645, NM(132), SITE(32588), nullptr, uint32_t(0)); });
(void)({ const Value t51646 = get(K_26104, NM(99), SITE(32589)); ({ const Value t51647[] = {x_26110, add(y_26111, Value((3.0 * m3_26108))), Value((w_26109 * m3_26108)), Value(Jmax(2.0, (9.0 * m3_26108))), Value(0.0), Value(0.0), Value(G.TAU44_2410)}; invoke(t51646, NM(133), SITE(32590), t51647, uint32_t(7)); }); });
(void)({ Value t51655 = get(K_26104, NM(99), SITE(32595)); ({ const Value t51654 = ({ const Value t51648 = K_26104; ({ const Value t51649[] = {({ const Value t51650 = K_26104; ({ const Value t51651[] = {({ const Value t51652 = get(K_26104, NM(190), SITE(32591)); ({ const Value t51653[] = {listed({Value(70.0), Value(112.0), Value(132.0)})}; invoke(t51652, NM(229), SITE(32592), t51653, uint32_t(1)); }); }), listed({Value(120.0), Value(170.0), Value(190.0)}), Value(0.3)}; invoke(t51650, NM(189), SITE(32593), t51651, uint32_t(3)); }); })}; invoke(t51648, NM(188), SITE(32594), t51649, uint32_t(1)); }); }); set(t51655, NM(49), t51654, SITE(32596)); t51654; }); });
(void)({ const Value t51656 = get(K_26104, NM(99), SITE(32597)); invoke(t51656, NM(134), SITE(32598), nullptr, uint32_t(0)); });
return undefined;
}
// edge4 84893
Value f3062(Value K_26112, Value Q_26113) { Globals& G = *now_; 
const Value t51657 = K_26112; needObject(t51657); Value X02_26114 = get(t51657, NM(88), SITE(32599)); Value X12_26115 = get(t51657, NM(89), SITE(32600)); Value world_26116 = get(t51657, NM(90), SITE(32601)); double z_26117 = 22.6;
if ((less(get(K_26112, NM(249), SITE(32602)), Value(1.0), 0) && less(add(Value(z_26117), get(K_26112, NM(249), SITE(32603))), Value(10.0), 1))) {
{ Box* i_26118 = box(Value(std::floor((num(X02_26114) / 13.0))));
for (bool t51658 = false;; t51658 = true) { if (t51658) { i_26118 = box(i_26118->v); (i_26118->v = Value((num(i_26118->v) + 1.0)));
 } if (!({ Value t51659 = i_26118->v; less(t51659, Value(std::ceil((num(X12_26115) / 13.0))), 2); })) break;
{
double X_26119 = (num(add(i_26118->v, Value(0.5))) * 13.0);
if (truthy(({ const Value t51668 = ({ const bool t51665 = ((less(f3063(0.0, Q_26113, i_26118), Value(0.5), 1) || less(Value(X_26119), add(({ const Value t51660 = Q_26113; ({ const Value t51661[] = {Value(z_26117)}; invoke(t51660, NM(100), SITE(32604), t51661, uint32_t(1)); }); }), Value(14.0)), 0)) || (X_26119 > (num(({ const Value t51662 = Q_26113; ({ const Value t51663[] = {Value(z_26117)}; invoke(t51662, NM(169), SITE(32605), t51663, uint32_t(1)); }); })) - 14.0))); t51665 ? Value(t51665) : ({ const Value t51664[] = {world_26116, Value(X_26119)}; call(G.lockAt_2322, undefined, t51664, uint32_t(2)); }); }); truthy(t51668) ? t51668 : ({ const Value t51666 = get(K_26112, NM(173), SITE(32606)); ({ const Value t51667[] = {Value(function(w3066, "", 1, {Value(X_26119)}, 2))}; invoke(t51666, NM(8), SITE(32607), t51667, uint32_t(1)); }); }); }))) {
continue;
}
Value o_26123 = get(get(K_26112, NM(99), SITE(32608)), NM(151), SITE(32609));
(void)({ Value t51671 = get(K_26112, NM(99), SITE(32611)); ({ const double t51670 = (num(o_26123) * (1.0 - (0.5 * num(({ const Value t51669[] = {Value((num(get(K_26112, NM(343), SITE(32610))) / 1.6))}; call(G.clamp_25, undefined, t51669, uint32_t(1)); }))))); set(t51671, NM(151), Value(t51670), SITE(32612)); t51670; }); });
if (equal(get(Q_26113, NM(9), SITE(32613)), TX(1964))) {
(void)({ const Value t51672[] = {K_26112, glue({TX(2015), Value(f3065(6.0, i_26118, Q_26113))}), Value(5.0), Value((-0.3)), Value(2.0), ({ const Value t51673 = K_26112; ({ const Value t51674[] = {Value(X_26119), Value(z_26117)}; invoke(t51673, NM(260), SITE(32614), t51674, uint32_t(2)); }); }), ({ const Value t51675 = K_26112; ({ const Value t51676[] = {({ const Value t51677 = world_26116; ({ const Value t51678[] = {Value(X_26119)}; invoke(t51677, NM(338), SITE(32615), t51678, uint32_t(1)); }); }), Value(z_26117)}; invoke(t51675, NM(261), SITE(32616), t51676, uint32_t(2)); }); }), Value(({ Value t51679 = get(K_26112, NM(154), SITE(32617)); (num(t51679) / num(add(Value(z_26117), get(K_26112, NM(249), SITE(32618))))); })), Value(function(w3067, "", 1, {Value(reinterpret_cast<uint64_t>(i_26118), 0), Q_26113}, 2))}; call(G.lay_5644, undefined, t51672, uint32_t(9)); });
} else {
if (equal(get(Q_26113, NM(9), SITE(32619)), TX(1639))) {
(void)({ const Value t51680[] = {K_26112, TX(2016), Value(1.0), Value((-0.1)), Value(1.2), ({ const Value t51681 = K_26112; ({ const Value t51682[] = {Value(X_26119), Value(z_26117)}; invoke(t51681, NM(260), SITE(32620), t51682, uint32_t(2)); }); }), ({ const Value t51683 = K_26112; ({ const Value t51684[] = {({ const Value t51685 = world_26116; ({ const Value t51686[] = {Value(X_26119)}; invoke(t51685, NM(338), SITE(32621), t51686, uint32_t(1)); }); }), Value(z_26117)}; invoke(t51683, NM(261), SITE(32622), t51684, uint32_t(2)); }); }), Value(({ Value t51687 = get(K_26112, NM(154), SITE(32623)); (num(t51687) / num(add(Value(z_26117), get(K_26112, NM(249), SITE(32624))))); })), Value(function(w3068, "", 1, {}, 2))}; call(G.lay_5644, undefined, t51680, uint32_t(9)); });
} else {
(void)({ const Value t51688[] = {K_26112, glue({TX(2017), Value(f3065(8.0, i_26118, Q_26113))}), Value(4.0), Value((-0.2)), Value(1.8), ({ const Value t51689 = K_26112; ({ const Value t51690[] = {Value(X_26119), Value(z_26117)}; invoke(t51689, NM(260), SITE(32625), t51690, uint32_t(2)); }); }), ({ const Value t51691 = K_26112; ({ const Value t51692[] = {({ const Value t51693 = world_26116; ({ const Value t51694[] = {Value(X_26119)}; invoke(t51693, NM(338), SITE(32626), t51694, uint32_t(1)); }); }), Value(z_26117)}; invoke(t51691, NM(261), SITE(32627), t51692, uint32_t(2)); }); }), Value(({ Value t51695 = get(K_26112, NM(154), SITE(32628)); (num(t51695) / num(add(Value(z_26117), get(K_26112, NM(249), SITE(32629))))); })), Value(function(w3069, "", 1, {Value(reinterpret_cast<uint64_t>(i_26118), 0), Q_26113}, 2))}; call(G.lay_5644, undefined, t51688, uint32_t(9)); });
}
}
(void)({ const Value t51696 = o_26123; set(get(K_26112, NM(99), SITE(32630)), NM(151), t51696, SITE(32631)); t51696; });
}
} }
}
return undefined;
}
// function 87941
Value w3220(const Call& c) { (void)c;   const double x_27263 = num(c.fn->held_()[0]); const Value name_27249 = c.fn->held_()[1]; const double h4_27265 = num(c.fn->held_()[2]); const double y_27264 = num(c.fn->held_()[3]); const double post2_27266 = num(c.fn->held_()[4]);  Value d_27267 = c[0]; 
return listed({listed({Value((x_27263 + (((num(d_27267) * num(lengthOf(name_27249, SITE(34128)))) * h4_27265) * 0.24))), Value(((y_27264 - 0.35) - post2_27266))}), listed({Value((x_27263 + (((num(d_27267) * num(lengthOf(name_27249, SITE(34129)))) * h4_27265) * 0.24))), Value((y_27264 - 0.3))})});
}
// hides 89028
Value f3258(double X_27560, Value PY_27506, Value R22_27530, Value land_27505, Value n22_27529, Value K_27491, double dx2_27528, Value z2_27527, Value z_27493, Value p0_27531) { 
return add(({ const Value t54759[] = {({ Value t54762 = get(R22_27530, NM(155), SITE(34522)); element(t54762, ({ const Value t54760 = land_27505; ({ const Value t54761[] = {n22_27529, get(K_27491, NM(154), SITE(34523)), Value(Jround((num(f3257(X_27560, K_27491, z_27493, p0_27531, z2_27527)) / dx2_27528)))}; invoke(t54760, NM(1345), SITE(34524), t54761, uint32_t(3)); }); })); }), z2_27527}; call(PY_27506, undefined, t54759, uint32_t(2)); }), Value(2.0));
}
// function 89709
Value w3309(const Call& c) { (void)c;     Value v_28026 = c[0]; 
return Value((num(v_28026) * 0.9));
}
// function 89894
Value w3329(const Call& c) { (void)c;     Value v_28126 = c[0]; 
return Value((num(v_28126) * 0.94));
}
// function 90335
Value w3374(const Call& c) { Globals& G = *now_; (void)c;   const Value K_28474 = c.fn->held_()[0];  Value X_28478 = c[0]; 
return ({ Value t56963; t56963 = ({ const Value t56965 = ({ const Value t56964[] = {K_28474, X_28478}; call(G.lookAt2_2696, undefined, t56964, uint32_t(2)); }); if (t56965.none()) goto L56962; get(t56965, NM(351), SITE(35637)); }); L56962: t56963; });
}
// paintBack 96281
Value f3561(Value K0_29938, Value i_29939, Value X_29940) { Globals& G = *now_; 
Value land_29941 = get(get(K0_29938, NM(90), SITE(37270)), NM(62), SITE(37271)); Value zr_29942 = get(i_29939, NM(1633), SITE(37272)); Value z_29943 = get(i_29939, NM(74), SITE(37273)); double m3_29944 = ({ Value t60424 = get(K0_29938, NM(154), SITE(37274)); (num(t60424) / num(add(z_29943, get(K0_29938, NM(249), SITE(37275))))); }); Value x_29945 = ({ const Value t60425 = K0_29938; ({ const Value t60426[] = {X_29940, z_29943}; invoke(t60425, NM(260), SITE(37276), t60426, uint32_t(2)); }); }); double r_29946 = (((num(get(i_29939, NM(736), SITE(37277))) / 2.0) + 70.0) * m3_29944); Value K_29947 = ({ Obj* t60427 = object(6); copyInto(t60427, K0_29938); t60427->put(NM(259), get(i_29939, NM(259), SITE(37278))); t60427->put(NM(1494), Value(true)); t60427->put(NM(1556), Value(less(get(i_29939, NM(77), SITE(37279)), Value(0.0), 1))); t60427->put(NM(204), ({ Obj* t60428 = object(3); copyInto(t60428, get(K0_29938, NM(204), SITE(37280))); t60428->put(NM(0), Value((num(x_29945) - r_29946))); t60428->put(NM(32), Value((2.0 * r_29946))); Value{t60428}; })); t60427->put(NM(264), add(x_29945, Value(r_29946))); Value{t60427}; }); double dx_29948 = ({ double t60429 = (num(get(K_29947, NM(1436), SITE(37281))) * num(zr_29942)); (t60429 / num(get(K_29947, NM(154), SITE(37282)))); }); double i0_29949 = (std::floor(((num(X_29940) - num(get(i_29939, NM(736), SITE(37283)))) / dx_29948)) - 1.0); double N8_29950 = (std::ceil(((2.0 * num(get(i_29939, NM(736), SITE(37284)))) / dx_29948)) + 4.0); Value Y_29951 = ({ const Value t60430[] = {Value((N8_29950 + 2.0))}; construct(global(NM(485), SITE(37285)), t60430, uint32_t(1)); });
{ double e_29952 = 0.0;
for (; (e_29952 < (N8_29950 + 2.0)); (e_29952 = (e_29952 + 1.0))) {
(void)({ double t60437 = e_29952; ({ const Value t60436 = ({ const Value t60432 = K_29947; ({ const Value t60433[] = {({ const Value t60434 = get(K_29947, NM(62), SITE(37286)); ({ const Value t60435[] = {Value(((i0_29949 + e_29952) * dx_29948)), zr_29942}; invoke(t60434, NM(6), SITE(37287), t60435, uint32_t(2)); }); }), zr_29942}; invoke(t60432, NM(261), SITE(37288), t60433, uint32_t(2)); }); }); put(Y_29951, Value(t60437), t60436); t60436; }); });
} }
(void)({ const Value t60440 = ({ const Value t60439 = ({ Value t60438 = G.DRAW_2944; element(t60438, get(land_29941, NM(1), SITE(37289))); }); truthy(t60439) ? t60439 : get(land_29941, NM(454), SITE(37290)); }); ({ const Value t60441[] = {K_29947, ({ const Value t60442 = G.Z4_2945; ({ const Value t60443[] = {zr_29942}; invoke(t60442, NM(328), SITE(37291), t60443, uint32_t(1)); }); }), zr_29942, Value(i0_29949), Value(N8_29950), ({ const Value t60444 = K_29947; ({ const Value t60445[] = {Value((i0_29949 * dx_29948)), zr_29942}; invoke(t60444, NM(260), SITE(37292), t60445, uint32_t(2)); }); }), Value(dx_29948), Value(({ double t60446 = (num(get(K_29947, NM(1436), SITE(37293))) * num(zr_29942)); (t60446 / num(add(zr_29942, get(K_29947, NM(249), SITE(37294))))); })), Y_29951}; call(t60440, undefined, t60441, uint32_t(9)); }); });
return undefined;
}
// settle 98700
Value f3698(Value sc_30643, Value i_30644, Value out7_30645, Value p_30646, Value what_30647, Value swim2_30648) { Globals& G = *now_; 
Value f3_30649 = get(i_30644, NM(355), SITE(38664)); Value c2_30650 = get(i_30644, NM(1653), SITE(38665)); Value sg_30651 = get(i_30644, NM(77), SITE(38666)); Value q2_30652 = get(i_30644, NM(524), SITE(38667)); Value H5_30653 = ({ const Value t61823[] = {what_30647}; call(G.hintOf_3015, undefined, t61823, uint32_t(1)); }); Value edge5_30654 = (less(sg_30651, Value(0.0), 0) ? get(p_30646, NM(1628), SITE(38668)) : get(p_30646, NM(1655), SITE(38669)));
(void)f3694(f3_30649);
double wide4_30655 = ({ double t61824 = (-num(get(f3_30649, NM(297), SITE(38670)))); Jmax(t61824, num(get(f3_30649, NM(597), SITE(38671)))); }); Value z0_30656 = (less(sg_30651, Value(0.0), 0) ? add(Value(30.0), get(p_30646, NM(1628), SITE(38672))) : Value(35.6));
Value off3_30657 = Value(Jmax(2.5, (num(get(q2_30652, NM(74), SITE(38673))) - num(z0_30656))));
double room7_30658 = Jmax(4.0, (num(off3_30657) - 3.0));
Box* phi_30659 = box(({ const Value t61825 = get(H5_30653, NM(335), SITE(38674)); !t61825.none() ? t61825 : Value(0.62); }));
if (((wide4_30655 * std::sin(num(phi_30659->v))) > room7_30658)) {
(void)(phi_30659->v = Value(std::asin(num(({ const Value t61826[] = {Value((room7_30658 / wide4_30655))}; call(G.clamp_25, undefined, t61826, uint32_t(1)); })))));
}
if (less(sg_30651, Value(0.0), 0)) {
for (Walk t61827(({ const Value t61832 = ({ Value t61829; t61829 = ({ const Value t61830 = get(sc_30643, NM(1037), SITE(38675)); if (t61830.none()) goto L61828; ({ const Value t61831[] = {Value((num(get(i_30644, NM(76), SITE(38676))) - 60.0)), add(get(i_30644, NM(76), SITE(38677)), Value(60.0))}; invoke(t61830, NM(173), SITE(38678), t61831, uint32_t(2)); }); }); L61828: t61829; }); truthy(t61832) ? t61832 : Value(array()); })); t61827.next();) { Value l_30683 = t61827.now();
{
bool back4_30684 = ({ Value t61833 = get(l_30683, NM(74), SITE(38679)); less(t61833, get(q2_30652, NM(74), SITE(38680)), 1); }); double gap3_30685 = (({ double t61835 = std::fabs(({ Value t61834 = get(l_30683, NM(74), SITE(38681)); (num(t61834) - num(get(q2_30652, NM(74), SITE(38682)))); })); (t61835 - num(get(l_30683, NM(263), SITE(38683)))); }) - 2.0);
while ((less(phi_30659->v, Value(0.05), 1) && less(({ const Value t61836 = global(NM(39), SITE(38684)); ({ Arr* t61837 = array(1); spread(t61837, ({ const Value t61838 = get(f3_30649, NM(156), SITE(38685)); ({ const Value t61839[] = {Value(function(w3699, "", 1, {Value(reinterpret_cast<uint64_t>(phi_30659), 0), Value(back4_30684)}, 2))}; invoke(t61838, NM(41), SITE(38686), t61839, uint32_t(1)); }); })); const Value t61837r = invoke(t61836, NM(252), SITE(38687), t61837->a, uint32_t(t61837->n)); keep(t61837); t61837r; }); }), Value(gap3_30685), 1))) {
(void)(phi_30659->v = Value((num(phi_30659->v) * 0.7)));
}
if ((back4_30684 && less(phi_30659->v, Value(0.05), 2))) {
{
Value o_30687 = add(({ double t61840 = (num(get(l_30683, NM(74), SITE(38688))) - num(z0_30656)); add(Value(t61840), get(l_30683, NM(263), SITE(38689))); }), Value(3.0)); Value h4_30688 = ({ const Value t61841 = sc_30643; ({ const Value t61842[] = {get(i_30644, NM(76), SITE(38690)), add(({ Value t61843 = get(l_30683, NM(74), SITE(38691)); add(t61843, get(l_30683, NM(263), SITE(38692))); }), Value(14.0))}; invoke(t61841, NM(37), SITE(38693), t61842, uint32_t(2)); }); });
if (equal(({ const Value t61844 = sc_30643; ({ const Value t61845[] = {get(i_30644, NM(76), SITE(38694)), add(({ Value t61846 = get(l_30683, NM(74), SITE(38695)); add(t61846, get(l_30683, NM(263), SITE(38696))); }), Value(14.0)), h4_30688}; invoke(t61844, NM(1439), SITE(38697), t61845, uint32_t(3)); }); }), null)) {
(void)(off3_30657 = o_30687);
} else {
{
Value k_30689 = ({ const Value t61847[] = {Value((gap3_30685 / num(({ const Value t61848 = global(NM(39), SITE(38698)); ({ Arr* t61849 = array(1); spread(t61849, ({ const Value t61850 = get(f3_30649, NM(156), SITE(38699)); ({ const Value t61851[] = {Value(function(w3700, "", 1, {}, 2))}; invoke(t61850, NM(41), SITE(38700), t61851, uint32_t(1)); }); })); const Value t61849r = invoke(t61848, NM(252), SITE(38701), t61849->a, uint32_t(t61849->n)); keep(t61849); t61849r; }); })))), Value(0.1), Value(1.0)}; call(G.clamp_25, undefined, t61847, uint32_t(3)); });
if (!truthy(get(f3_30649, NM(739), SITE(38702)))) {
for (Walk t61852(get(f3_30649, NM(156), SITE(38703))); t61852.next();) { Value s2_30691 = t61852.now();
{
(void)({ const Value t61853 = s2_30691; const Value t61855 = get(t61853, NM(169), SITE(38704)); const double t61856 = (num(t61855) * num(k_30689)); set(t61853, NM(169), Value(t61856), SITE(38705)); t61856; });
(void)({ const Value t61857 = s2_30691; const Value t61859 = get(t61857, NM(827), SITE(38706)); const double t61860 = (num(t61859) * num(k_30689)); set(t61857, NM(827), Value(t61860), SITE(38707)); t61860; });
}
}
}
(void)({ const bool t61861 = true; set(f3_30649, NM(739), Value(t61861), SITE(38708)); t61861; });
}
}
}
}
}
}
}
double cs2_30660 = std::cos(num(phi_30659->v)); double sn_30661 = std::sin(num(phi_30659->v));
double near11_30664 = (-1000000000.0);
for (Walk t61862(get(f3_30649, NM(156), SITE(38709))); t61862.next();) { Value s2_30696 = t61862.now();
for (Walk t61863(listed({get(s2_30696, NM(297), SITE(38710)), get(s2_30696, NM(597), SITE(38711))})); t61863.next();) { Value x_30697 = t61863.now();
for (Walk t61864(listed({get(s2_30696, NM(169), SITE(38712)), ({ Value t61865 = get(s2_30696, NM(169), SITE(38713)); add(t61865, get(s2_30696, NM(827), SITE(38714))); })})); t61864.next();) { Value b_30698 = t61864.now();
(void)(near11_30664 = ({ double t61867 = near11_30664; Jmax(t61867, ({ double t61866 = (-num(sg_30651)); (t61866 * f3702(x_30697, b_30698, sn_30661, sg_30651, cs2_30660)); })); }));
}
}
}
for (Walk t61868(get(f3_30649, NM(1379), SITE(38715))); t61868.next();) { Value l_30699 = t61868.now();
for (Walk t61869(listed({element(l_30699, 0.0), element(l_30699, 2.0)})); t61869.next();) { Value x_30700 = t61869.now();
(void)(near11_30664 = ({ double t61871 = near11_30664; Jmax(t61871, ({ double t61870 = (-num(sg_30651)); (t61870 * f3702(x_30700, element(l_30699, 4.0), sn_30661, sg_30651, cs2_30660)); })); }));
}
}
double free4_30665 = 2.8;
{ double x_30701 = (-24.0);
for (; (x_30701 <= 24.0); (void)(x_30701 = (x_30701 + 8.0))) {
(void)(free4_30665 = ({ double t61884 = free4_30665; double t61885 = (truthy(({ Value t61874; t61874 = ({ const Value t61875 = get(sc_30643, NM(77), SITE(38716)); if (t61875.none()) goto L61873; ({ const Value t61876[] = {({ Value t61877 = get(i_30644, NM(76), SITE(38717)); add(t61877, Value(x_30701)); }), sg_30651}; invoke(t61875, NM(480), SITE(38718), t61876, uint32_t(2)); }); }); L61873: t61874; })) ? 4.2 : 0.0); Jmax(Jmax(t61884, t61885), num(add(({ const Value t61883 = ({ Value t61879; t61879 = ({ const Value t61880 = get(sc_30643, NM(77), SITE(38719)); if (t61880.none()) goto L61878; ({ const Value t61881[] = {({ Value t61882 = get(i_30644, NM(76), SITE(38720)); add(t61882, Value(x_30701)); }), sg_30651}; invoke(t61880, NM(1352), SITE(38721), t61881, uint32_t(2)); }); }); L61878: t61879; }); truthy(t61883) ? t61883 : Value(0.0); }), Value(0.9)))); }));
} }
double lat2_30666 = (num(sg_30651) * num(add(edge5_30654, Value(({ Value t61887 = off3_30657; Jmax(num(t61887), ({ double t61886 = near11_30664; (t61886 + free4_30665); })); }))))); Value l0_30667 = ({ const Value t61888[] = {p_30646, Value(lat2_30666)}; call(G.bow2_2864, undefined, t61888, uint32_t(2)); }); Value X_30668 = ({ Value t61889 = get(p_30646, NM(0), SITE(38722)); add(t61889, Value((num(get(p_30646, NM(99), SITE(38723))) * num(l0_30667)))); }); Value Z5_30669 = ({ Value t61890 = get(p_30646, NM(74), SITE(38724)); add(t61890, Value((num(get(p_30646, NM(86), SITE(38725))) * num(l0_30667)))); }); Value fx2_30670 = get(p_30646, NM(86), SITE(38726)); double fz_30671 = (-num(get(p_30646, NM(99), SITE(38727)))); Value rx_30672 = get(p_30646, NM(99), SITE(38728)); Value rz_30673 = get(p_30646, NM(86), SITE(38729));
Value ex_30674 = listed({Value(({ double t61891 = ((less(sg_30651, Value(0.0), 0) ? cs2_30660 : (-cs2_30660)) * num(fx2_30670)); (t61891 + (sn_30661 * num(rx_30672))); })), Value(({ double t61892 = ((less(sg_30651, Value(0.0), 0) ? cs2_30660 : (-cs2_30660)) * fz_30671); (t61892 + (sn_30661 * num(rz_30673))); }))}); Value eb_30675 = listed({Value(({ double t61893 = ((less(sg_30651, Value(0.0), 0) ? (-cs2_30660) : cs2_30660) * num(rx_30672)); (t61893 + (sn_30661 * num(fx2_30670))); })), Value((((less(sg_30651, Value(0.0), 0) ? (-cs2_30660) : cs2_30660) * num(rz_30673)) + (sn_30661 * fz_30671)))});
Value lots_30677 = construct(global(NM(369), SITE(38730)), nullptr, uint32_t(0));
for (Walk t61894(get(f3_30649, NM(156), SITE(38731))); t61894.next();) { Value s2_30707 = t61894.now();
if (!truthy(get(s2_30707, NM(1108), SITE(38732)))) {
{
Value e_30708 = ({ const Value t61895 = lots_30677; ({ const Value t61896[] = {get(s2_30707, NM(1654), SITE(38733))}; invoke(t61895, NM(147), SITE(38734), t61896, uint32_t(1)); }); });
if (!truthy(e_30708)) {
(void)({ const Value t61897 = lots_30677; ({ const Value t61898[] = {get(s2_30707, NM(1654), SITE(38735)), (e_30708 = listed({Value(1000000000.0), Value((-1000000000.0))}))}; invoke(t61897, NM(150), SITE(38736), t61898, uint32_t(2)); }); });
}
for (Walk t61899(listed({Value(0.0), Value(0.5), Value(1.0)})); t61899.next();) { Value u_30709 = t61899.now();
for (Walk t61900(listed({Value(0.0), Value(0.5), Value(1.0)})); t61900.next();) { Value v_30710 = t61900.now();
{
Value h4_30711 = ({ Value t61903 = ({ const Value t61901[] = {get(s2_30707, NM(297), SITE(38737)), get(s2_30707, NM(597), SITE(38738)), u_30709}; call(G.mix_26, undefined, t61901, uint32_t(3)); }); f3703(t61903, ({ Value t61902 = get(s2_30707, NM(169), SITE(38739)); add(t61902, Value((num(get(s2_30707, NM(827), SITE(38740))) * num(v_30710)))); }), swim2_30648, i_30644, lat2_30666, sc_30643, out7_30645, sg_30651, cs2_30660, sn_30661); });
(void)({ Value t61905 = e_30708; ({ const double t61904 = Jmin(num(element(e_30708, 0.0)), num(h4_30711)); put(t61905, Value(0.0), Value(t61904)); t61904; }); });
(void)({ Value t61907 = e_30708; ({ const double t61906 = Jmax(num(element(e_30708, 1.0)), num(h4_30711)); put(t61907, Value(1.0), Value(t61906)); t61906; }); });
}
}
}
}
}
}
for (Walk t61908(({ const Value t61909 = lots_30677; invoke(t61909, NM(1114), SITE(38741), nullptr, uint32_t(0)); })); t61908.next();) { Value e_30712 = t61908.now();
{
(void)({ const double t61912 = ({ Value t61911 = element(e_30712, 1.0); (num(t61911) - Jmin(0.6, (({ Value t61910 = element(e_30712, 1.0); (num(t61910) - num(element(e_30712, 0.0))); }) * 0.3))); }); put(e_30712, Value(2.0), Value(t61912)); t61912; });
}
}

Value sa_30680 = f3705(4.0, 0.0, swim2_30648, i_30644, lat2_30666, sc_30643, out7_30645, sg_30651, cs2_30660, sn_30661); Value sb_30681 = f3705(0.0, 4.0, swim2_30648, i_30644, lat2_30666, sc_30643, out7_30645, sg_30651, cs2_30660, sn_30661); Value lean5_30682 = listed({Value(({ double t61913 = (num(element(ex_30674, 0.0)) * num(sa_30680)); (t61913 + (num(element(eb_30675, 0.0)) * num(sb_30681))); })), Value(({ double t61914 = (num(element(ex_30674, 1.0)) * num(sa_30680)); (t61914 + (num(element(eb_30675, 1.0)) * num(sb_30681))); }))});
return made(SHAPE(560), {Value(std::fabs(lat2_30666)), Value(near11_30664), phi_30659->v, Value(lat2_30666), ex_30674, eb_30675, lean5_30682, listed({rx_30672, rz_30673}), Value(function(w3706, "body", 1, {lots_30677, out7_30645, ex_30674, eb_30675, H5_30653, swim2_30648, i_30644, Value(lat2_30666), sc_30643, sg_30651, Value(cs2_30660), Value(sn_30661), X_30668, Z5_30669}, 2)), Value(function(w3708, "sheet", 3, {f3_30649, lots_30677, out7_30645, X_30668, ex_30674, eb_30675, Z5_30669, swim2_30648, i_30644, Value(lat2_30666), sc_30643, sg_30651, Value(cs2_30660), Value(sn_30661)}, 2))});
}
// function 99383
Value w3762(const Call& c) { Globals& G = *now_; (void)c;   const double j_31084 = num(c.fn->held_()[0]); const double m3_31085 = num(c.fn->held_()[1]);  Value e_31089 = c[0]; 
return Value(double(i32(num(({ Value t62481 = element(element(G.HEAT_3069, j_31084), e_31089); add(t62481, Value((({ Value t62480 = element(element(G.HEAT_3069, (j_31084 + 1.0)), e_31089); (num(t62480) - num(element(element(G.HEAT_3069, j_31084), e_31089))); }) * m3_31085))); }))) | i32(0.0)));
}
// function 101933
Value w3853(const Call& c) { (void)c;     Value v_31644 = c[0]; 
return Value((equal(v_31644, null) ? 0.0 : 1.0));
}
// tone 102008
Value w3870(const Call& c) { (void)c;     Value q2_31712 = c[0]; 
return q2_31712;
}
// longnose 105761
Value f4077(Value P14_32781, Value col_32782, Value o_32783) { Globals& G = *now_; if (missing(o_32783)) o_32783 = Value(object()); 
Value top2_32784 = ({ const Value t65418 = get(o_32783, NM(38), SITE(40591)); !t65418.none() ? t65418 : Value(300.0); });
(void)({ const Value t65419 = P14_32781; ({ const Value t65420[] = {({ const Value t65421[] = {Value(82.0), Value(150.0), Value(108.0), Value(226.0), Value(8.0)}; call(G.bx_3162, undefined, t65421, uint32_t(5)); }), TX(1407)}; invoke(t65419, NM(169), SITE(40592), t65420, uint32_t(2)); }); });
(void)({ const Value t65422 = P14_32781; ({ const Value t65423[] = {({ const Value t65424[] = {Value(82.0), Value(150.0), Value(108.0), Value(226.0), Value(8.0)}; call(G.bx_3162, undefined, t65424, uint32_t(5)); }), Value(150.0), Value(226.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.5), TX(1551), Value(0.25)}), listed({Value(0.7), TX(1408), Value(0.1)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t65422, NM(1710), SITE(40593), t65423, uint32_t(4)); }); });
(void)({ const Value t65425 = P14_32781; ({ const Value t65426[] = {({ const Value t65427[] = {Value(82.0), Value(150.0), Value(108.0), Value(226.0), Value(8.0)}; call(G.bx_3162, undefined, t65427, uint32_t(5)); }), Value(0.5), TX(1408), Value(0.6)}; invoke(t65425, NM(1709), SITE(40594), t65426, uint32_t(4)); }); });
for (Walk t65428(listed({Value(168.0), Value(208.0)})); t65428.next();) { Value y_32792 = t65428.now();
(void)({ const Value t65429 = P14_32781; ({ const Value t65430[] = {glue({TX(2330), y_32792, TX(2331), y_32792}), Value(1.6), TX(1408), Value(0.5)}; invoke(t65429, NM(1709), SITE(40595), t65430, uint32_t(4)); }); });
}
Value c2_32785 = ({ const Value t65431[] = {listed({Value((-92.0)), Value(120.0), Value(3.0)}), listed({Value(92.0), Value(120.0), Value(3.0)}), listed({Value(94.0), Value(232.0), Value(8.0)}), listed({Value(86.0), Value((num(top2_32784) - 10.0)), Value(12.0)}), listed({Value(70.0), top2_32784, Value(8.0)}), listed({Value((-70.0)), top2_32784, Value(8.0)}), listed({Value((-86.0)), Value((num(top2_32784) - 10.0)), Value(12.0)}), listed({Value((-94.0)), Value(232.0), Value(8.0)})}; call(G.pp_3161, undefined, t65431, uint32_t(8)); });
(void)({ const Value t65432 = P14_32781; ({ const Value t65433[] = {c2_32785, col_32782}; invoke(t65432, NM(154), SITE(40596), t65433, uint32_t(2)); }); });
(void)({ const Value t65434 = P14_32781; ({ const Value t65435[] = {c2_32785, Value(120.0), top2_32784, listed({listed({Value(0.0), G.SH_3170, Value(0.4)}), listed({Value(0.4), G.SH_3170, Value(0.0)}), listed({Value(0.85), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t65434, NM(192), SITE(40597), t65435, uint32_t(4)); }); });
(void)({ const Value t65436 = P14_32781; ({ const Value t65437[] = {c2_32785, Value(0.6), TX(2299), Value(0.6)}; invoke(t65436, NM(156), SITE(40598), t65437, uint32_t(4)); }); });
(void)({ Value t65439 = listed({Value(236.0), Value(82.0), Value((num(top2_32784) - 22.0)), Value(76.0), Value(6.0), Value((-1.0)), Value(1.4)}); f4056(P14_32781, t65439, TX(35), made(SHAPE(596), {({ const Value t65438[] = {Value(236.0), Value((num(top2_32784) - 22.0)), Value(0.5)}; call(G.I_3160, undefined, t65438, uint32_t(3)); }), Value(42.0), Value(0.95), Value(0.0), Value(2.4)})); });
(void)({ const Value t65440 = P14_32781; ({ const Value t65441[] = {glue({TX(2332), Value((num(top2_32784) - 21.0))}), Value(4.0), col_32782, Value(1.0)}; invoke(t65440, NM(156), SITE(40599), t65441, uint32_t(4)); }); });
(void)({ const Value t65442 = P14_32781; ({ const Value t65443[] = {TX(2333), Value(1.1), TX(1408), Value(0.9)}; invoke(t65442, NM(1709), SITE(40600), t65443, uint32_t(4)); }); });
Value v_32786 = ({ const Value t65444[] = {Value((num(top2_32784) - 30.0)), Value(84.0), Value((num(top2_32784) - 14.0)), Value(78.0), Value(3.0), Value((-1.0)), Value(1.0)}; call(G.pan_3164, undefined, t65444, uint32_t(7)); });
(void)({ const Value t65445 = P14_32781; ({ const Value t65446[] = {v_32786, TX(1407)}; invoke(t65445, NM(154), SITE(40601), t65446, uint32_t(2)); }); });
(void)({ const Value t65447 = P14_32781; ({ const Value t65448[] = {v_32786, Value((num(top2_32784) - 30.0)), Value((num(top2_32784) - 13.0)), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.5), TX(1551), Value(0.3)}), listed({Value(0.7), TX(1408), Value(0.2)}), listed({Value(1.0), TX(1551), Value(0.4)})})}; invoke(t65447, NM(192), SITE(40602), t65448, uint32_t(4)); }); });
for (Walk t65449(listed({Value((-56.0)), Value((-28.0)), Value(0.0), Value(28.0), Value(56.0)})); t65449.next();) { Value x_32793 = t65449.now();
(void)({ const Value t65450 = P14_32781; ({ const Value t65451[] = {({ const Value t65452[] = {Value((num(x_32793) - 4.0)), Value((num(top2_32784) - 1.0)), add(x_32793, Value(4.0)), add(top2_32784, Value(5.0)), Value(2.0)}; call(G.bx_3162, undefined, t65452, uint32_t(5)); }), TX(1410)}; invoke(t65450, NM(154), SITE(40603), t65451, uint32_t(2)); }); });
}
Value f3_32787 = ({ const Value t65453[] = {listed({Value(68.0), Value(62.0), Value(3.0)}), listed({Value(116.0), Value(62.0), Value(6.0)}), listed({Value(122.0), Value(100.0), Value(14.0)}), listed({Value(112.0), Value(128.0), Value(16.0)}), listed({Value(74.0), Value(136.0), Value(10.0)}), listed({Value(56.0), Value(130.0), Value(4.0)})}; call(G.pp_3161, undefined, t65453, uint32_t(6)); });
(void)({ const Value t65454 = P14_32781; ({ const Value t65455[] = {f3_32787, col_32782}; invoke(t65454, NM(169), SITE(40604), t65455, uint32_t(2)); }); });
(void)({ const Value t65456 = P14_32781; ({ const Value t65457[] = {f3_32787, Value(62.0), Value(136.0), listed({listed({Value(0.0), G.SH_3170, Value(0.6)}), listed({Value(0.4), G.SH_3170, Value(0.1)}), listed({Value(0.8), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.24)})})}; invoke(t65456, NM(1710), SITE(40605), t65457, uint32_t(4)); }); });
(void)({ const Value t65458 = P14_32781; ({ const Value t65459[] = {f3_32787, Value(0.6), TX(2299), Value(0.7)}; invoke(t65458, NM(1709), SITE(40606), t65459, uint32_t(4)); }); });
Value h4_32788 = ({ const Value t65460[] = {Value(76.0), Value(58.0), Value(232.0), Value(46.0), Value(16.0), Value(0.0), Value(3.0)}; call(G.pan_3164, undefined, t65460, uint32_t(7)); });
(void)({ const Value t65461 = P14_32781; ({ const Value t65462[] = {h4_32788, col_32782}; invoke(t65461, NM(154), SITE(40607), t65462, uint32_t(2)); }); });
(void)({ const Value t65463 = P14_32781; ({ const Value t65464[] = {h4_32788, Value((-58.0)), Value(58.0), listed({listed({Value(0.0), G.SH_3170, Value(0.45)}), listed({Value(0.2), G.SH_3170, Value(0.0)}), listed({Value(0.8), G.SH_3170, Value(0.0)}), listed({Value(1.0), G.SH_3170, Value(0.45)})})}; invoke(t65463, NM(1708), SITE(40608), t65464, uint32_t(4)); }); });
(void)({ const Value t65465 = P14_32781; ({ const Value t65466[] = {h4_32788, Value(190.0), Value(236.0), listed({listed({Value(0.0), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.28)})})}; invoke(t65465, NM(192), SITE(40609), t65466, uint32_t(4)); }); });
(void)({ const Value t65467 = P14_32781; ({ const Value t65468[] = {h4_32788, Value(0.6), TX(2299), Value(0.7)}; invoke(t65467, NM(156), SITE(40610), t65468, uint32_t(4)); }); });
Value g_32789 = ({ const Value t65469[] = {Value(80.0), Value(47.0), Value(208.0), Value(39.0), Value(7.0), Value(0.0), Value(1.6)}; call(G.pan_3164, undefined, t65469, uint32_t(7)); });
(void)({ const Value t65470 = P14_32781; ({ const Value t65471[] = {g_32789, TX(1407)}; invoke(t65470, NM(154), SITE(40611), t65471, uint32_t(2)); }); });
(void)({ const Value t65472[] = {P14_32781, ({ const Value t65473[] = {Value(84.0), Value(43.0), Value(203.0), Value(35.4), Value(5.0), Value(0.0), Value(1.4)}; call(G.pan_3164, undefined, t65473, uint32_t(7)); }), Value(84.0), Value(203.0)}; call(G.hole2_3187, undefined, t65472, uint32_t(4)); });
{ double x_32794 = 4.0;
for (; (x_32794 < 42.0); (void)(x_32794 = (x_32794 + 5.0))) {
(void)({ const Value t65475 = P14_32781; ({ const Value t65476[] = {glue({TX(2295), Value(x_32794), TX(2334), ({ const Value t65477[] = {Value((x_32794 * 0.84))}; call(G.N4_3159, undefined, t65477, uint32_t(1)); }), TX(2335)}), Value(1.5), TX(2336), Value(0.8)}; invoke(t65475, NM(1709), SITE(40612), t65476, uint32_t(4)); }); });
} }
(void)({ const Value t65478 = P14_32781; ({ const Value t65479[] = {g_32789, Value(80.0), Value(208.0), listed({listed({Value(0.0), TX(1408), Value(0.35)}), listed({Value(0.5), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t65478, NM(192), SITE(40613), t65479, uint32_t(4)); }); });
(void)({ const Value t65480 = P14_32781; ({ const Value t65481[] = {g_32789, Value(0.8), TX(1408), Value(0.6)}; invoke(t65480, NM(156), SITE(40614), t65481, uint32_t(4)); }); });
(void)({ const Value t65482 = P14_32781; ({ const Value t65483[] = {({ const Value t65484[] = {Value(70.0), Value(104.0), Value(112.0), Value(124.0), Value(4.0)}; call(G.bx_3162, undefined, t65484, uint32_t(5)); }), TX(1407)}; invoke(t65482, NM(169), SITE(40615), t65483, uint32_t(2)); }); });
(void)({ const Value t65485 = P14_32781; ({ const Value t65486[] = {({ const Value t65487[] = {Value(70.0), Value(104.0), Value(112.0), Value(124.0), Value(4.0)}; call(G.bx_3162, undefined, t65487, uint32_t(5)); }), Value(0.5), TX(1408), Value(0.6)}; invoke(t65485, NM(1709), SITE(40616), t65486, uint32_t(4)); }); });
(void)({ const Value t65488 = P14_32781; ({ const Value t65489[] = {TX(166), ({ const Value t65490[] = {Value(73.0), Value(107.0), Value(99.0), Value(121.0), Value(2.0)}; call(G.bx_3162, undefined, t65490, uint32_t(5)); }), listed({Value(178.0), Value(190.0), Value(196.0)})}; invoke(t65488, NM(217), SITE(40617), t65489, uint32_t(3)); }); });
(void)({ const Value t65491 = P14_32781; ({ const Value t65492[] = {TX(1711), ({ const Value t65493[] = {Value(101.0), Value(107.0), Value(110.0), Value(121.0), Value(2.0)}; call(G.bx_3162, undefined, t65493, uint32_t(5)); })}; invoke(t65491, NM(217), SITE(40618), t65492, uint32_t(2)); }); });
Value b_32790 = ({ const Value t65494[] = {listed({Value((-116.0)), Value(44.0), Value(5.0)}), listed({Value(116.0), Value(44.0), Value(5.0)}), listed({Value(122.0), Value(80.0), Value(6.0)}), listed({Value((-122.0)), Value(80.0), Value(6.0)})}; call(G.pp_3161, undefined, t65494, uint32_t(4)); });
(void)({ const Value t65495 = P14_32781; ({ const Value t65496[] = {b_32790, TX(1407)}; invoke(t65495, NM(154), SITE(40619), t65496, uint32_t(2)); }); });
(void)({ const Value t65497 = P14_32781; ({ const Value t65498[] = {b_32790, Value(44.0), Value(80.0), listed({listed({Value(0.0), TX(1408), Value(0.55)}), listed({Value(0.35), TX(1408), Value(0.15)}), listed({Value(0.55), TX(1551), Value(0.5)}), listed({Value(0.72), TX(1408), Value(0.1)}), listed({Value(1.0), TX(1551), Value(0.55)})})}; invoke(t65497, NM(192), SITE(40620), t65498, uint32_t(4)); }); });
(void)({ const Value t65499 = P14_32781; ({ const Value t65500[] = {b_32790, Value(0.8), TX(1408), Value(0.6)}; invoke(t65499, NM(156), SITE(40621), t65500, uint32_t(4)); }); });
(void)({ const Value t65501 = P14_32781; ({ const Value t65502[] = {({ const Value t65503[] = {Value(74.0), Value(62.0), Value(6.0)}; call(G.ov_3163, undefined, t65503, uint32_t(3)); }), TX(1408)}; invoke(t65501, NM(169), SITE(40622), t65502, uint32_t(2)); }); });
(void)f4048(P14_32781, 74.0, 62.0, 4.6);
(void)({ const Value t65504 = P14_32781; ({ const Value t65505[] = {Value(0.0), Value(60.0), Value(30.5), Value(14.0)}; invoke(t65504, NM(542), SITE(40623), t65505, uint32_t(4)); }); });
for (Walk t65506(listed({Value(28.0)})); t65506.next();) { Value x_32795 = t65506.now();
(void)({ const Value t65507 = P14_32781; ({ const Value t65508[] = {({ const Value t65509[] = {Value((num(x_32795) - 5.0)), Value(46.0), add(x_32795, Value(5.0)), Value(52.0), Value(1.0)}; call(G.bx_3162, undefined, t65509, uint32_t(5)); }), TX(1408), Value(0.7)}; invoke(t65507, NM(169), SITE(40624), t65508, uint32_t(3)); }); });
}
(void)({ const Value t65510 = P14_32781; ({ const Value t65511[] = {TX(2337), Value(1.8), TX(1407), Value(1.0)}; invoke(t65510, NM(1709), SITE(40625), t65511, uint32_t(4)); }); });
Value m3_32791 = ({ const Value t65512[] = {Value(111.0), Value(226.0), Value(127.0), Value(278.0), Value(4.0)}; call(G.bx_3162, undefined, t65512, uint32_t(5)); });
(void)({ const Value t65513 = P14_32781; ({ const Value t65514[] = {m3_32791, TX(1407)}; invoke(t65513, NM(169), SITE(40626), t65514, uint32_t(2)); }); });
(void)({ const Value t65515 = P14_32781; ({ const Value t65516[] = {m3_32791, Value(226.0), Value(278.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.6), TX(1551), Value(0.2)}), listed({Value(1.0), TX(1408), Value(0.1)})})}; invoke(t65515, NM(1710), SITE(40627), t65516, uint32_t(4)); }); });
(void)({ const Value t65517 = P14_32781; ({ const Value t65518[] = {m3_32791, Value(0.5), TX(1408), Value(0.6)}; invoke(t65517, NM(1709), SITE(40628), t65518, uint32_t(4)); }); });
return undefined;
}
// function 139666
Value w4272(const Call& c) { (void)c;   const Value id_34006 = c.fn->held_()[0];  Value c2_34012 = c[0]; 
return Value(!equal(get(c2_34012, NM(1), SITE(42159)), id_34006));
}
// function 139391
Value w4310(const Call& c) { (void)c;   const Value c2_34130 = c.fn->held_()[0];  Value x_34131 = c[0]; 
return Value(!truthy(({ const Value t68323 = get(get(c2_34130, NM(422), SITE(42557)), NM(825), SITE(42558)); ({ const Value t68324[] = {get(x_34131, NM(1), SITE(42559))}; invoke(t68323, NM(241), SITE(42560), t68324, uint32_t(1)); }); })));
}
// function 139949
Value w4387(const Call& c) { (void)c;     Value c2_34306 = c[0]; 
return get(c2_34306, NM(78), SITE(43025));
}
// function 140488
Value w4439(const Call& c) { (void)c;   const Value j_34465 = c.fn->held_()[0];  Value x_34509 = c[0]; 
return Value(!equal(x_34509, j_34465));
}
// n3 141901
Value f4517(Value l_34776) { 
return ({ const Value t70466 = ({ Value t70464; t70464 = lengthOf(({ const Value t70465 = l_34776; if (t70465.none()) goto L70463; get(t70465, NM(1902), SITE(44492)); }), SITE(44493)); L70463: t70464; }); truthy(t70466) ? t70466 : Value(0.0); });
}
// function 142320
Value w4542(const Call& c) { (void)c;   const Value e_34865 = c.fn->held_()[0];  Value l_34895 = c[0]; 
return (truthy(get(e_34865, NM(59), SITE(45193))) ? ({ Obj* t71093 = object(2); copyInto(t71093, l_34895); t71093->put(NM(1921), null); Value{t71093}; }) : l_34895);
}
// function 142533
Value w4566(const Call& c) { Globals& G = *now_; (void)c;     Value h4_34974 = c[0]; 
return Value(!truthy(({ const Value t71433 = G.GONE_3922; ({ const Value t71434[] = {get(h4_34974, NM(78), SITE(45534))}; invoke(t71433, NM(10), SITE(45535), t71434, uint32_t(1)); }); })));
}
// function 142586
Value w4595(const Call& c) { (void)c;     Value c2_35029 = c[0]; 
return Value(!truthy(({ const Value t71635 = get(c2_35029, NM(820), SITE(45720)); !truthy(t71635) ? t71635 : ({ const Value t71633 = regex(TX(3374), ""); ({ const Value t71634[] = {get(c2_35029, NM(820), SITE(45721))}; invoke(t71633, NM(186), SITE(45722), t71634, uint32_t(1)); }); }); })));
}
// function 143534
Value w4647(const Call& c) { (void)c;     Value p2_35266 = c[0]; 
(void)({ const Value t72188 = p2_35266; ({ const Value t72189[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.03), TX(3547)}; invoke(t72188, NM(97), SITE(46075), t72189, uint32_t(5)); }); });
for (Walk t72190(listed({Value(0.12), Value(1.1)})); t72190.next();) { Value a2_35267 = t72190.now();
(void)({ const Value t72191 = p2_35266; ({ const Value t72192[] = {listed({listed({a2_35267, Value(0.0)}), listed({a2_35267, Value((-0.16))}), listed({add(a2_35267, Value(0.001)), Value(0.0)})}), TX(2407), Value(0.02)}; invoke(t72191, NM(156), SITE(46076), t72192, uint32_t(3)); }); });
}
return undefined;
}
// function 143562
Value w4658(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_35211 = c.fn->held_()[0];  Value p2_35278 = c[0]; 
(void)({ const Value t72229[] = {p2_35278, listed({listed({Value(0.0), Value(0.15), Value(0.13), TX(3550), (truthy(get(s2_35211, NM(2034), SITE(46093))) ? TX(3565) : TX(3566))}), listed({Value(0.19), Value(0.11), Value(0.1), TX(3567), (truthy(get(s2_35211, NM(2034), SITE(46094))) ? TX(3566) : TX(3565))})})}; call(G.tins_3761, undefined, t72229, uint32_t(2)); });
return undefined;
}
// function 143610
Value w4677(const Call& c) { (void)c;     Value p2_35320 = c[0]; 
(void)({ const Value t72324 = p2_35320; ({ const Value t72325[] = {TX(3583), TX(3584)}; invoke(t72324, NM(755), SITE(46142), t72325, uint32_t(2)); }); });
return undefined;
}
// function 146525
Value w4886(const Call& c) { (void)c;   const Value s2_36047 = c.fn->held_()[0];  Value p3_36104 = c[0]; 
(void)({ Value t74409 = ({ const Value t74408 = get(s2_36047, NM(2032), SITE(47309)); !t74408.none() ? t74408 : Value(0.0); }); f4607(p3_36104, t74409, made(SHAPE(793), {get(s2_36047, NM(2087), SITE(47310))})); });
return undefined;
}
// function 147893
Value w5009(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36415 = c.fn->held_()[0]; const double t1_36410 = num(c.fn->held_()[1]); const Value G14_36407 = c.fn->held_()[2]; const Value f3_36412 = c.fn->held_()[3];  Value p_36426 = c[0]; 
double j_36427 = (0.012 * std::sin((num(t_36415) * 34.0)));
if (less(t_36415, Value(t1_36410), 1)) {
{
for (Walk t75304(listed({listed({add(get(G14_36407, NM(507), SITE(47787)), Value(0.16)), Value(0.02)}), listed({Value((num(get(G14_36407, NM(507), SITE(47788))) - 0.1)), Value(0.015)}), listed({add(get(f3_36412, NM(0), SITE(47789)), Value(0.5)), Value(0.018)})})); t75304.next();) { const Value t75305 = listOf(t75304.now()); Value q2_36428 = element(t75305, 0.0); Value b_36429 = element(t75305, 1.0);
(void)({ const Value t75306 = p_36426; ({ const Value t75307[] = {listed({listed({q2_36428, Value(0.0)}), listed({add(q2_36428, Value(0.06)), Value(0.0)}), listed({add(q2_36428, Value(0.04)), Value((num(b_36429) * 2.0))})}), TX(2395), G.INK14_4581, Value(0.006)}; invoke(t75306, NM(571), SITE(47790), t75307, uint32_t(4)); }); });
}
(void)({ const Value t75308 = p_36426; ({ const Value t75309[] = {Value((({ Value t75310 = get(f3_36412, NM(0), SITE(47791)); (num(t75310) - num(get(f3_36412, NM(97), SITE(47792)))); }) - 0.1)), Value(0.03), Value(function(w5010, "", 1, {}, 2))}; invoke(t75308, NM(404), SITE(47793), t75309, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t75311[] = {t_36415, Value(1.0), Value(12.4)}; call(G.on6_4583, undefined, t75311, uint32_t(3)); }))) {
(void)({ const Value t75312 = p_36426; ({ const Value t75313[] = {Value((num(get(G14_36407, NM(507), SITE(47794))) - 0.5)), add(get(G14_36407, NM(2040), SITE(47795)), Value(0.02)), Value(function(w5011, "", 1, {Value(j_36427)}, 2))}; invoke(t75312, NM(404), SITE(47796), t75313, uint32_t(3)); }); });
}
return undefined;
}
// function 148097
Value w5087(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_36638 = c.fn->held_()[0]; const Value t_36648 = c.fn->held_()[1]; const double hit2_36640 = num(c.fn->held_()[2]);  Value p_36656 = c[0]; 
return ({ const Value t75659[] = {p_36656, get(P14_36638, NM(310), SITE(48068)), f5083(t_36648, hit2_36640), Value(0.0)}; call(G.mesh2_3797, undefined, t75659, uint32_t(4)); });
}
// view 148119
Value w5094(const Call& c) { (void)c;   const Value P14_36667 = c.fn->held_()[0];  Value t_36676 = c[0]; 
return (less(t_36676, Value(6.8), 0) ? listed({Value((num(get(P14_36667, NM(99), SITE(48085))) - 0.25)), Value(1.15), Value(1.5)}) : listed({Value((num(get(P14_36667, NM(99), SITE(48086))) - 0.1)), Value(1.25), Value(1.42)}));
}
// function 148586
Value w5187(const Call& c) { (void)c;   const Value i_37051 = c.fn->held_()[0]; const Value s2_37052 = c.fn->held_()[1];  Value p2_37056 = c[0]; 
return f4150(p2_37056, i_37051, ({ Obj* t76415 = object(2); t76415->put(NM(281), Value(0.0)); copyInto(t76415, s2_37052); Value{t76415}; }));
}
// function 148664
Value w5211(const Call& c) { (void)c;   const Value hx7_37136 = c.fn->held_()[0]; const Value hy2_37137 = c.fn->held_()[1]; const Value t_37134 = c.fn->held_()[2];  Value p_37139 = c[0]; 
return ({ const Value t76547 = p_37139; ({ const Value t76548[] = {hx7_37136, hy2_37137, Value(function(w5212, "", 1, {t_37134}, 2)), Value(0.16)}; invoke(t76547, NM(404), SITE(48592), t76548, uint32_t(4)); }); });
}
// at 148824
Value w5247(const Call& c) { (void)c;   const Value a2_37273 = c.fn->held_()[0]; const Value c2_37270 = c.fn->held_()[1];  Value t_37276 = c[0]; 
return (less(t_37276, Value(4.0), 0) ? ({ const Value t76782 = a2_37273; ({ const Value t76783[] = {t_37276}; invoke(t76782, NM(6), SITE(48737), t76783, uint32_t(1)); }); }) : (less(t_37276, Value(5.4), 0) ? ({ const Value t76784 = a2_37273; ({ const Value t76785[] = {Value(Jmax(0.0, (0.85 * (1.0 - ((num(t_37276) - 4.0) / 1.4)))))}; invoke(t76784, NM(6), SITE(48738), t76785, uint32_t(1)); }); }) : made(SHAPE(901), {made(SHAPE(902), {Value((less(t_37276, Value(5.6), 1) ? (0.008 * std::sin((num(t_37276) * 66.0))) : 0.0)), Value(less(t_37276, Value(6.2), 1))}), listed({({ Value t76786 = get(c2_37270, NM(877), SITE(48739)); Value t76787 = listed({listed({Value(5.4), add(element(get(a2_37273, NM(288), SITE(48740)), 0.0), Value(0.3)), TX(643)}), listed({Value(6.8), add(element(get(a2_37273, NM(288), SITE(48741)), 0.0), Value(0.3)), TX(797)})}); f4709(t_37276, t76786, t76787, made(SHAPE(171), {Value((-1.0))})); })}), (less(t_37276, Value(6.0), 1) ? made(SHAPE(689), {Value((num(t_37276) - 6.0))}) : null)})));
}
// hints 158408
Value f5435() { Globals& G = *now_; 
(void)f5434();
(void)({ const Value t78589 = get(G.body2_4958, NM(43), SITE(50418)); ({ const Value t78590[] = {TX(4495), Value(!!truthy(get(G.pad_5175, NM(171), SITE(50419))))}; invoke(t78589, NM(44), SITE(50420), t78590, uint32_t(2)); }); });
for (Walk t78591(listed({listed({TX(4496), TX(771)}), listed({TX(4497), TX(4427)}), listed({TX(4498), TX(4499)}), listed({TX(4500), TX(4501)}), listed({TX(4494), TX(17)}), listed({TX(4479), (equal(get(G.S36_4984, NM(988), SITE(50425)), TX(2610)) ? (truthy(get(get(G.pad_5175, NM(41), SITE(50421)), NM(2245), SITE(50422))) ? TX(4502) : TX(4503)) : (truthy(get(get(G.pad_5175, NM(41), SITE(50423)), NM(2181), SITE(50424))) ? TX(4504) : TX(4501)))}), listed({TX(4505), TX(4339)}), listed({TX(4506), TX(4291)}), listed({TX(4507), TX(302)}), listed({TX(4508), TX(1318)}), listed({TX(4509), TX(4510)}), listed({TX(4511), TX(182)}), listed({TX(4512), TX(4459)}), listed({TX(4513), TX(4460)}), listed({TX(4458), TX(235)})})); t78591.next();) { const Value t78592 = listOf(t78591.now()); Value q2_37995 = element(t78592, 0.0); Value a2_37996 = element(t78592, 1.0);
{
Value n3_37997 = (truthy(get(G.pad_5175, NM(171), SITE(50428))) ? ({ const Value t78593 = G.pad_5175; ({ const Value t78594[] = {element(({ const Value t78595[] = {element(get(G.pad_5175, NM(41), SITE(50426)), a2_37996)}; call(G.codes_4122, undefined, t78595, uint32_t(1)); }), 0.0)}; invoke(t78593, NM(18), SITE(50427), t78594, uint32_t(1)); }); }) : TX(26));
Value s2_37998 = ({ const Value t78604 = ({ const Value t78602 = ({ const Value t78600 = ({ const Value t78598 = ({ const Value t78596 = n3_37997; ({ const Value t78597[] = {regex(TX(4514), ""), TX(4515)}; invoke(t78596, NM(1497), SITE(50429), t78597, uint32_t(2)); }); }); ({ const Value t78599[] = {TX(771), TX(4516)}; invoke(t78598, NM(1497), SITE(50430), t78599, uint32_t(2)); }); }); ({ const Value t78601[] = {TX(2547), TX(4517)}; invoke(t78600, NM(1497), SITE(50431), t78601, uint32_t(2)); }); }); ({ const Value t78603[] = {TX(35), TX(4518)}; invoke(t78602, NM(1497), SITE(50432), t78603, uint32_t(2)); }); }); ({ const Value t78605[] = {TX(32), TX(4519)}; invoke(t78604, NM(1497), SITE(50433), t78605, uint32_t(2)); }); });
{
Value m3_37999 = (equal(q2_37995, TX(4520)) ? TX(26) : n3_37997);
(void)({ const Value t78607 = get(({ const Value t78606[] = {q2_37995}; call(G.__4957, undefined, t78606, uint32_t(1)); }), NM(43), SITE(50434)); ({ const Value t78608[] = {TX(4521), Value(!!truthy(m3_37999))}; invoke(t78607, NM(44), SITE(50435), t78608, uint32_t(2)); }); });
}
(void)({ Value t78611 = get(({ const Value t78609[] = {q2_37995}; call(G.__4957, undefined, t78609, uint32_t(1)); }), NM(2223), SITE(50437)); ({ const Value t78610 = ((!equal(q2_37995, TX(4507)) && !equal(q2_37995, TX(4508))) ? n3_37997 : (less(lengthOf(s2_37998, SITE(50436)), Value(4.0), 1) ? TX(26) : s2_37998)); set(t78611, NM(705), t78610, SITE(50438)); t78610; }); });
}
}
return undefined;
}
// picture3 158849
Value f5446(Value now3_38079) { Globals& G = *now_; 
(void)({ const Value t79150 = G.beat2_5197; ({ const Value t79151[] = {now3_38079}; invoke(t79150, NM(2273), SITE(51115), t79151, uint32_t(1)); }); });
(void)({ Value t79153 = G.TICK_13; ({ const Value t79152 = get(G.beat2_5197, NM(93), SITE(51116)); set(t79153, NM(93), t79152, SITE(51117)); t79152; }); });
(void)({ const Value t79154 = now3_38079; set(G.TICK_13, NM(2275), t79154, SITE(51118)); t79154; });
double dt_38080 = Jmin(0.1, (num(get(G.beat2_5197, NM(2276), SITE(51119))) / 1000.0));
Box* t_38081 = box(({ const Value t79155 = G.host3_4965; ({ const Value t79156[] = {get(G.beat2_5197, NM(93), SITE(51120))}; invoke(t79155, NM(230), SITE(51121), t79156, uint32_t(1)); }); }));
if (truthy(({ const bool t79157 = (equal(get(G.S36_4984, NM(988), SITE(51122)), TX(2058)) && equal(get(G.S36_4984, NM(288), SITE(51123)), TX(2058))); !t79157 ? Value(t79157) : get(t_38081->v, NM(192), SITE(51124)); }))) {
(void)(t_38081->v = ({ Obj* t79158 = object(3); copyInto(t79158, t_38081->v); t79158->put(NM(5), get(t_38081->v, NM(192), SITE(51125))); t79158->put(NM(192), Value(0.0)); Value{t79158}; }));
}
if ((({ Value t79159 = get(t_38081->v, NM(28), SITE(51126)); equal(t79159, ({ 0.0; undefined; })); }) || !truthy(get(G.S36_4984, NM(898), SITE(51127))))) {
return undefined;
}
(void)({ const Value t79160 = G.report_12; ({ const Value t79161[] = {TX(4611)}; invoke(t79160, NM(723), SITE(51128), t79161, uint32_t(1)); }); });
(void)f5444(t_38081->v, dt_38080);
(void)({ const Value t79162 = G.report_12; ({ const Value t79163[] = {TX(3358)}; invoke(t79162, NM(723), SITE(51129), t79163, uint32_t(1)); }); });
if ((equal(get(G.S36_4984, NM(288), SITE(51130)), TX(178)) || equal(get(G.S36_4984, NM(288), SITE(51131)), TX(4415)))) {
(void)({ Value t79165; t79165 = ({ const Value t79167 = ({ const Value t79166 = get(G.CHIP_125, NM(247), SITE(51132)); if (t79166.none()) goto L79164; get(t79166, NM(2052), SITE(51133)); }); if (t79167.none()) goto L79164; ({ const Value t79168[] = {Value(false)}; invoke(t79167, NM(2277), SITE(51134), t79168, uint32_t(1)); }); }); L79164: t79165; });
}
if (equal(get(G.S36_4984, NM(288), SITE(51135)), TX(178))) {
{
(void)({ const Value t79169 = G.garage2_5156; ({ const Value t79170[] = {t_38081->v}; invoke(t79169, NM(230), SITE(51136), t79170, uint32_t(1)); }); });
return undefined;
}
}
if (equal(get(G.S36_4984, NM(288), SITE(51137)), TX(4415))) {
{
(void)({ const Value t79171 = G.career_5159; ({ const Value t79172[] = {Value(dt_38080)}; invoke(t79171, NM(230), SITE(51138), t79172, uint32_t(1)); }); });
return undefined;
}
}
if (!equal(get(G.S36_4984, NM(988), SITE(51139)), TX(2610))) {
{
(void)({ const Value t79173 = G.venue_5153; ({ const Value t79174[] = {Value(dt_38080), made(SHAPE(966), {Value(equal(get(G.S36_4984, NM(988), SITE(51140)), TX(15))), Value((!!truthy(get(G.S36_4984, NM(2158), SITE(51141))) || equal(get(G.S36_4984, NM(988), SITE(51142)), TX(2058)))), Value(function(w5447, "send", 2, {}, 2))})}; invoke(t79173, NM(370), SITE(51143), t79174, uint32_t(2)); }); });
if (truthy(({ const Value t79177 = ({ const Value t79176 = ({ const Value t79175 = get(G.S36_4984, NM(304), SITE(51144)); !truthy(t79175) ? t79175 : Value(less(get(t_38081->v, NM(1681), SITE(51145)), Value(1.0), 3)); }); !truthy(t79176) ? t79176 : Value(less(get(t_38081->v, NM(1681), SITE(51146)), Value(3.0), 2)); }); !truthy(t79177) ? t79177 : Value(!truthy(get(G.venue_5153, NM(319), SITE(51147)))); }))) {
(void)({ Value t79179 = get(G.S36_4984, NM(304), SITE(51149)); ({ const Value t79178 = get(G.venue_5153, NM(1476), SITE(51148)); set(t79179, NM(463), t79178, SITE(51150)); t79178; }); });
}
if (((equal(get(G.S36_4984, NM(988), SITE(51151)), TX(15)) && !less(get(t_38081->v, NM(1681), SITE(51152)), Value(0.0), 1)) && ({ Value t79180 = get(G.S36_4984, NM(364), SITE(51153)); !equal(t79180, get(G.venue_5153, NM(364), SITE(51154))); }))) {
{
Value first3_38084 = ({ const bool t79182 = ({ Value t79181 = get(G.S36_4984, NM(364), SITE(51155)); equal(t79181, ({ 0.0; undefined; })); }); !t79182 ? Value(t79182) : get(G.venue_5153, NM(319), SITE(51156)); });
(void)({ Value t79184 = G.S36_4984; ({ const Value t79183 = get(G.venue_5153, NM(364), SITE(51157)); set(t79184, NM(364), t79183, SITE(51158)); t79183; }); });
if (!truthy(first3_38084)) {
(void)f5394();
}
}
}
}
}
(void)({ const Value t79185[] = {t_38081->v, (equal(get(G.S36_4984, NM(988), SITE(51162)), TX(2610)) ? Value(!!truthy(get(G.tour_5152, NM(179), SITE(51159)))) : ({ const bool t79186 = equal(get(G.S36_4984, NM(988), SITE(51160)), TX(15)); !t79186 ? Value(t79186) : get(G.venue_5153, NM(179), SITE(51161)); }))}; call(G.lampStep_5057, undefined, t79185, uint32_t(2)); });
(void)({ Value t79194 = G.tour_5152; ({ const Value t79193 = ({ Value t79192 = get(G.strip3_4976, NM(2108), SITE(51167)); ({ const Value t79191 = ({ Value t79190 = get(G.stage_4977, NM(2108), SITE(51165)); ({ const Value t79189 = ({ Value t79188 = get(G.tour_5152, NM(2108), SITE(51163)); ({ const Value t79187 = G.lamps2_5050; set(t79188, NM(218), t79187, SITE(51164)); t79187; }); }); set(t79190, NM(218), t79189, SITE(51166)); t79189; }); }); set(t79192, NM(218), t79191, SITE(51168)); t79191; }); }); set(t79194, NM(218), t79193, SITE(51169)); t79193; }); });
if (((less(get(G.S36_4984, NM(1751), SITE(51170)), Value(0.0), 1) || less(get(G.S36_4984, NM(510), SITE(51171)), Value(0.0), 1)) && (({ Value t79196 = ({ const Value t79195 = global(NM(997), SITE(51172)); invoke(t79195, NM(907), SITE(51173), nullptr, uint32_t(0)); }); (num(t79196) - num(G.heldAt_5020)); }) > 250.0))) {
(void)call(G.pedals_5021, undefined, nullptr, uint32_t(0));
}
if (equal(get(G.S36_4984, NM(988), SITE(51174)), TX(2610))) {
{
{
Value q2_38086 = ({ const Value t79197[] = {TX(4468)}; call(G.__4957, undefined, t79197, uint32_t(1)); }); bool off3_38087 = !truthy(({ const Value t79201 = get(G.tour_5152, NM(2235), SITE(51175)); !truthy(t79201) ? t79201 : ({ Value t79199; t79199 = ({ const Value t79200 = get(G.tour_5152, NM(1441), SITE(51176)); if (t79200.none()) goto L79198; get(t79200, NM(2267), SITE(51177)); }); L79198: t79199; }); }));
if ((equal(get(G.S36_4984, NM(288), SITE(51178)), TX(2610)) && !equal(get(q2_38086, NM(919), SITE(51179)), Value(off3_38087)))) {
(void)({ const bool t79202 = off3_38087; set(q2_38086, NM(919), Value(t79202), SITE(51180)); t79202; });
}
}
(void)({ const Value t79203 = G.tour_5152; ({ const Value t79204[] = {t_38081->v, Value(dt_38080)}; invoke(t79203, NM(370), SITE(51181), t79204, uint32_t(2)); }); });
(void)({ const Value t79205 = G.report_12; ({ const Value t79206[] = {TX(141)}; invoke(t79205, NM(723), SITE(51182), t79206, uint32_t(1)); }); });
(void)({ Value t79208 = G.tour_5152; ({ const Value t79207 = G.trip2_5187; set(t79208, NM(2278), t79207, SITE(51183)); t79207; }); });
(void)({ Value t79215 = G.tour_5152; ({ const Value t79214 = ({ const Value t79213 = ({ const Value t79209 = get(G.body2_4958, NM(43), SITE(51184)); ({ const Value t79210[] = {TX(4428)}; invoke(t79209, NM(2207), SITE(51185), t79210, uint32_t(1)); }); }); !truthy(t79213) ? t79213 : Value(!truthy(({ const Value t79211 = get(G.body2_4958, NM(43), SITE(51186)); ({ const Value t79212[] = {TX(4429)}; invoke(t79211, NM(2207), SITE(51187), t79212, uint32_t(1)); }); }))); }); set(t79215, NM(149), t79214, SITE(51188)); t79214; }); });
(void)({ const Value t79216[] = {Value(function(w5448, "", 0, {Value(reinterpret_cast<uint64_t>(t_38081), 0)}, 2))}; call(G.safely_5196, undefined, t79216, uint32_t(1)); });
(void)({ const Value t79217 = G.report_12; ({ const Value t79218[] = {TX(2610)}; invoke(t79217, NM(723), SITE(51189), t79218, uint32_t(1)); }); });
Value c2_38085 = ({ const Value t79219[] = {TX(4479)}; call(G.__4957, undefined, t79219, uint32_t(1)); });
(void)({ const Value t79220 = get(c2_38085, NM(43), SITE(51190)); ({ const Value t79221[] = {TX(2241), Value(less(get(t_38081->v, NM(2245), SITE(51191)), Value(0.0), 1))}; invoke(t79220, NM(44), SITE(51192), t79221, uint32_t(2)); }); });
(void)f5440(c2_38085, TX(4480));
}
}
(void)({ const Value t79222[] = {Value(dt_38080)}; call(G.showBuild_5090, undefined, t79222, uint32_t(1)); });
(void)({ const Value t79223 = G.radio2_4969; ({ const Value t79224[] = {({ const Value t79226 = ({ const bool t79225 = equal(get(G.S36_4984, NM(988), SITE(51193)), TX(2058)); !t79225 ? Value(t79225) : get(G.S36_4984, NM(2198), SITE(51194)); }); !truthy(t79226) ? t79226 : Value(!truthy(get(global(NM(30), SITE(51195)), NM(919), SITE(51196)))); })}; invoke(t79223, NM(370), SITE(51197), t79224, uint32_t(1)); }); });
(void)({ Value t79228 = G.curve5_4975; ({ const Value t79227 = (equal(get(G.S36_4984, NM(988), SITE(51198)), TX(2058)) ? G.stage_4977 : null); set(t79228, NM(304), t79227, SITE(51199)); t79227; }); });
if (equal(get(G.S36_4984, NM(988), SITE(51200)), TX(2058))) {
{
(void)({ const Value t79229 = G.stage_4977; ({ const Value t79230[] = {t_38081->v, Value(dt_38080)}; invoke(t79229, NM(370), SITE(51201), t79230, uint32_t(2)); }); });
if (truthy(get(get(G.stage_4977, NM(81), SITE(51202)), NM(32), SITE(51203)))) {
(void)({ const Value t79231[] = {Value(function(w5449, "", 0, {Value(reinterpret_cast<uint64_t>(t_38081), 0)}, 2))}; call(G.safely_5196, undefined, t79231, uint32_t(1)); });
}
}
}
(void)f5443(t_38081->v);
{
Value seat3_38088 = ({ const Value t79240 = ({ const Value t79236 = ({ const Value t79234 = ({ const Value t79232 = get(G.body2_4958, NM(43), SITE(51204)); ({ const Value t79233[] = {TX(4467)}; invoke(t79232, NM(2207), SITE(51205), t79233, uint32_t(1)); }); }); !truthy(t79234) ? t79234 : Value(!!truthy(get(G.mini_4972, NM(99), SITE(51206)))); }); !truthy(t79236) ? t79236 : Value(!equal(get(({ const Value t79235[] = {get(get(G.mini_4972, NM(81), SITE(51208)), NM(290), SITE(51209))}; call(global(NM(2279), SITE(51207)), undefined, t79235, uint32_t(1)); }), NM(2280), SITE(51210)), TX(189))); }); !truthy(t79240) ? t79240 : Value(!!truthy(({ Value t79238; t79238 = ({ const Value t79239 = (equal(get(G.S36_4984, NM(988), SITE(51214)), TX(2610)) ? get(G.tour_5152, NM(1441), SITE(51211)) : (equal(get(G.S36_4984, NM(988), SITE(51213)), TX(15)) ? get(G.strip3_4976, NM(1441), SITE(51212)) : null)); if (t79239.none()) goto L79237; get(t79239, NM(2267), SITE(51215)); }); L79237: t79238; }))); });
if (!equal(({ const Value t79241 = get(G.body2_4958, NM(43), SITE(51216)); ({ const Value t79242[] = {TX(4612)}; invoke(t79241, NM(2207), SITE(51217), t79242, uint32_t(1)); }); }), seat3_38088)) {
{
(void)({ const Value t79243 = get(G.body2_4958, NM(43), SITE(51218)); ({ const Value t79244[] = {TX(4612), seat3_38088}; invoke(t79243, NM(44), SITE(51219), t79244, uint32_t(2)); }); });
(void)({ Value t79247 = G.tour_5152; ({ const double t79246 = ({ const double t79245 = 0.0; set(G.strip3_4976, NM(2226), Value(t79245), SITE(51220)); t79245; }); set(t79247, NM(2226), Value(t79246), SITE(51221)); t79246; }); });
(void)({ Value t79249 = G.mini_4972; ({ const Value t79248 = (truthy(seat3_38088) ? G.tach_4970 : null); set(t79249, NM(537), t79248, SITE(51222)); t79248; }); });
(void)({ Value t79252 = get(G.mini_4972, NM(81), SITE(51225)); ({ const bool t79251 = ({ const bool t79250 = true; set(get(G.tach_4970, NM(81), SITE(51223)), NM(2227), Value(t79250), SITE(51224)); t79250; }); set(t79252, NM(2227), Value(t79251), SITE(51226)); t79251; }); });
}
}
Value off3_38089 = ({ const Value t79256 = seat3_38088; !truthy(t79256) ? t79256 : Value(!!truthy(({ Value t79254; t79254 = ({ const Value t79255 = (equal(get(G.S36_4984, NM(988), SITE(51229)), TX(2610)) ? get(G.tour_5152, NM(1441), SITE(51227)) : get(G.strip3_4976, NM(1441), SITE(51228))); if (t79255.none()) goto L79253; get(t79255, NM(264), SITE(51230)); }); L79253: t79254; }))); });
if (!equal(({ const Value t79257 = get(G.body2_4958, NM(43), SITE(51231)); ({ const Value t79258[] = {TX(4613)}; invoke(t79257, NM(2207), SITE(51232), t79258, uint32_t(1)); }); }), off3_38089)) {
{
(void)({ const Value t79259 = get(G.body2_4958, NM(43), SITE(51233)); ({ const Value t79260[] = {TX(4613), off3_38089}; invoke(t79259, NM(44), SITE(51234), t79260, uint32_t(2)); }); });
(void)({ Value t79263 = G.tour_5152; ({ const double t79262 = ({ const double t79261 = 0.0; set(G.strip3_4976, NM(2226), Value(t79261), SITE(51235)); t79261; }); set(t79263, NM(2226), Value(t79262), SITE(51236)); t79262; }); });
}
}
}
{
(void)({ Value t79265 = G.EYE_145; ({ const bool t79264 = equal(get(G.S36_4984, NM(988), SITE(51237)), TX(15)); set(t79265, NM(2158), Value(t79264), SITE(51238)); t79264; }); });
Value run9_38090 = ({ const Value t79272 = ({ const Value t79269 = ({ const Value t79266 = get(G.EYE_145, NM(2158), SITE(51239)); !truthy(t79266) ? t79266 : Value((equal(get(t_38081->v, NM(1681), SITE(51240)), Value(1.0)) || equal(get(t_38081->v, NM(1681), SITE(51241)), Value(2.0)))); }); !truthy(t79269) ? t79269 : ({ const Value t79267 = get(G.body2_4958, NM(43), SITE(51242)); ({ const Value t79268[] = {TX(4428)}; invoke(t79267, NM(2207), SITE(51243), t79268, uint32_t(1)); }); }); }); !truthy(t79272) ? t79272 : Value(!truthy(({ const Value t79270 = get(G.body2_4958, NM(43), SITE(51244)); ({ const Value t79271[] = {TX(4429)}; invoke(t79270, NM(2207), SITE(51245), t79271, uint32_t(1)); }); }))); }); double e_38091 = Jmin(1.0, Jmax(0.0, num(({ Value t79273 = get(G.EYE_145, NM(171), SITE(51246)); add(t79273, Value(((truthy(run9_38090) ? dt_38080 : (-dt_38080)) * 4.0))); }))));
(void)({ const double t79274 = e_38091; set(G.EYE_145, NM(171), Value(t79274), SITE(51247)); t79274; });
if (!equal(({ const Value t79275 = get(G.body2_4958, NM(43), SITE(51248)); ({ const Value t79276[] = {TX(2721)}; invoke(t79275, NM(2207), SITE(51249), t79276, uint32_t(1)); }); }), run9_38090)) {
(void)({ const Value t79277 = get(G.body2_4958, NM(43), SITE(51250)); ({ const Value t79278[] = {TX(2721), run9_38090}; invoke(t79277, NM(44), SITE(51251), t79278, uint32_t(2)); }); });
}
}
(void)({ const Value t79279 = global(NM(2), SITE(51252)); ({ const Value t79280[] = {G.SEEN_201, made(SHAPE(967), {get(get(get(G.S36_4984, NM(898), SITE(51253)), NM(1983), SITE(51254)), NM(1803), SITE(51255)), Value((!!truthy(get(get(G.S36_4984, NM(2184), SITE(51256)), NM(233), SITE(51257))) && !equal(get(get(G.S36_4984, NM(1003), SITE(51258)), NM(233), SITE(51259)), Value(4.0)))), ({ Value t79281 = listed({TX(1335), TX(2808), TX(1318), TX(4614), TX(2987)}); element(t79281, get(get(G.S36_4984, NM(1003), SITE(51260)), NM(233), SITE(51261))); }), get(G.tach_4970, NM(73), SITE(51262)), get(G.tach_4970, NM(534), SITE(51263))})}; invoke(t79279, NM(400), SITE(51264), t79280, uint32_t(2)); }); });
if (less(get(G.HUD_142, NM(1545), SITE(51265)), Value(3.0), 0)) {
{
(void)({ const Value t79282 = G.tach_4970; ({ const Value t79283[] = {t_38081->v, G.SEEN_201, Value(dt_38080)}; invoke(t79282, NM(271), SITE(51266), t79283, uint32_t(3)); }); });
if (truthy(get(get(G.mini_4972, NM(81), SITE(51267)), NM(32), SITE(51268)))) {
(void)({ const Value t79284 = G.mini_4972; ({ const Value t79285[] = {t_38081->v}; invoke(t79284, NM(271), SITE(51269), t79285, uint32_t(1)); }); });
}
}
}
if (truthy(get(get(G.chan_4971, NM(81), SITE(51270)), NM(32), SITE(51271)))) {
(void)({ const Value t79286 = G.chan_4971; ({ const Value t79287[] = {t_38081->v, Value(dt_38080)}; invoke(t79286, NM(271), SITE(51272), t79287, uint32_t(2)); }); });
}
if (truthy(get(get(G.traces_4973, NM(81), SITE(51273)), NM(32), SITE(51274)))) {
(void)({ const Value t79288 = G.traces_4973; ({ const Value t79289[] = {t_38081->v}; invoke(t79288, NM(271), SITE(51275), t79289, uint32_t(1)); }); });
}
if (truthy(get(get(G.cyl_4974, NM(81), SITE(51276)), NM(32), SITE(51277)))) {
(void)({ const Value t79290 = G.cyl_4974; ({ const Value t79291[] = {t_38081->v, get(G.host3_4965, NM(2282), SITE(51278))}; invoke(t79290, NM(271), SITE(51279), t79291, uint32_t(2)); }); });
}
if (truthy(get(get(G.curve5_4975, NM(81), SITE(51280)), NM(32), SITE(51281)))) {
(void)({ const Value t79292 = G.curve5_4975; ({ const Value t79293[] = {t_38081->v}; invoke(t79292, NM(271), SITE(51282), t79293, uint32_t(1)); }); });
}
(void)({ const Value t79294 = G.report_12; ({ const Value t79295[] = {TX(4615)}; invoke(t79294, NM(723), SITE(51283), t79295, uint32_t(1)); }); });
if (truthy(({ const Value t79296 = get(get(G.strip3_4976, NM(81), SITE(51284)), NM(32), SITE(51285)); !truthy(t79296) ? t79296 : Value(equal(get(G.S36_4984, NM(988), SITE(51286)), TX(15))); }))) {
{
(void)({ const Value t79297[] = {Value(function(w5450, "", 0, {Value(reinterpret_cast<uint64_t>(t_38081), 0), Value(dt_38080)}, 2))}; call(G.safely_5196, undefined, t79297, uint32_t(1)); });
(void)({ const Value t79298 = G.report_12; ({ const Value t79299[] = {TX(15)}; invoke(t79298, NM(723), SITE(51287), t79299, uint32_t(1)); }); });
}
}
if (((G.slow3_5184 = (G.slow3_5184 + dt_38080)) > 0.5)) {
{
(void)(G.slow3_5184 = 0.0);
(void)({ Value t79302 = ({ const Value t79300[] = {TX(4618)}; call(G.__4957, undefined, t79300, uint32_t(1)); }); ({ const Value t79301 = glue({TX(4616), Value(Jround((num(get(G.host3_4965, NM(2283), SITE(51288))) * 100.0))), TX(4617)}); set(t79302, NM(2172), t79301, SITE(51289)); t79301; }); });
}
}
return undefined;
}
// S 413
Value w5527(const Call& c) { (void)c;     Value t_38243 = c[0]; 
return Value(({ double t79861 = (num(t_38243) * num(t_38243)); (t79861 * (3.0 - (2.0 * num(t_38243)))); }));
}
// text 4682
Value w5896(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_40466 = c[0]; Value px3_40467 = c[1]; Value py2_40468 = c[2]; Value size2_40469 = c[3]; Value color_40470 = c[4]; Value t85006 = c[5]; if (t85006.undef()) t85006 = Value(object()); Value o_40471 = t85006; 
if (truthy(({ const Value t85007 = get(o_40471, NM(2442), SITE(55358)); !truthy(t85007) ? t85007 : Value(less(get(self, NM(107), SITE(55359)), Value(0.68), 0)); }))) {
return undefined;
}
Value x_40472 = get(self, NM(0), SITE(55360)); double q2_40473 = ({ Value t85009 = ({ const Value t85008 = get(o_40471, NM(251), SITE(55361)); truthy(t85008) ? t85008 : Value((truthy(get(o_40471, NM(2442), SITE(55362))) ? 8.6 : 9.6)); }); Jmax(num(t85009), (num(size2_40469) * num(get(self, NM(107), SITE(55363))))); }); double f3_40474 = (1.0 / num(get(self, NM(107), SITE(55364))));
(void)({ const Value t85010 = x_40472; invoke(t85010, NM(54), SITE(55365), nullptr, uint32_t(0)); });
(void)({ const Value t85011 = x_40472; ({ const Value t85012[] = {px3_40467, add(py2_40468, Value((truthy(get(o_40471, NM(2442), SITE(55366))) ? (0.16 * ((q2_40473 * f3_40474) - num(size2_40469))) : 0.0)))}; invoke(t85011, NM(153), SITE(55367), t85012, uint32_t(2)); }); });
if (truthy(get(o_40471, NM(604), SITE(55368)))) {
(void)({ const Value t85013 = x_40472; ({ const Value t85014[] = {get(o_40471, NM(604), SITE(55369))}; invoke(t85013, NM(526), SITE(55370), t85014, uint32_t(1)); }); });
}
(void)({ const Value t85018 = glue({(truthy(get(o_40471, NM(78), SITE(55371))) ? TX(5391) : TX(26)), ({ const Value t85015 = get(o_40471, NM(32), SITE(55372)); truthy(t85015) ? t85015 : Value(600.0); }), TX(183), Value(q2_40473), TX(5392), ({ Value t85017 = G.FN_170; element(t85017, ({ const Value t85016 = get(o_40471, NM(154), SITE(55373)); truthy(t85016) ? t85016 : TX(2808); })); })}); set(x_40472, NM(48), t85018, SITE(55374)); t85018; });
Value sx_40475 = ({ const Value t85019 = get(o_40471, NM(165), SITE(55375)); truthy(t85019) ? t85019 : Value(1.0); });
if (truthy(get(o_40471, NM(2402), SITE(55376)))) {
(void)(sx_40475 = Value(({ Value t85024 = sx_40475; (num(t85024) * Jmin(1.0, ({ Value t85023 = get(o_40471, NM(2402), SITE(55377)); (num(t85023) / ({ double t85022 = (num(get(({ const Value t85020 = x_40472; ({ const Value t85021[] = {s2_40466}; invoke(t85020, NM(50), SITE(55378), t85021, uint32_t(1)); }); }), NM(51), SITE(55379))) * f3_40474); (t85022 * num(sx_40475)); })); }))); })));
}
(void)({ const Value t85025 = x_40472; ({ const Value t85026[] = {Value((f3_40474 * num(sx_40475))), Value(f3_40474)}; invoke(t85025, NM(128), SITE(55380), t85026, uint32_t(2)); }); });
(void)({ const Value t85027 = color_40470; set(x_40472, NM(49), t85027, SITE(55381)); t85027; });
(void)({ const Value t85029 = ({ const Value t85028 = get(o_40471, NM(234), SITE(55382)); truthy(t85028) ? t85028 : TX(34); }); set(x_40472, NM(52), t85029, SITE(55383)); t85029; });
(void)({ const Value t85031 = ({ const Value t85030 = get(o_40471, NM(799), SITE(55384)); truthy(t85030) ? t85030 : TX(2257); }); set(x_40472, NM(1665), t85031, SITE(55385)); t85031; });
(void)({ const Value t85032 = x_40472; ({ const Value t85033[] = {s2_40466, Value(0.0), Value(0.0)}; invoke(t85032, NM(53), SITE(55386), t85033, uint32_t(3)); }); });
(void)({ const Value t85034 = x_40472; invoke(t85034, NM(61), SITE(55387), nullptr, uint32_t(0)); });
return undefined;
}
// function 4922
Value w5915(const Call& c) { (void)c;   const Value g_40660 = c.fn->held_()[0]; const Value s2_40659 = c.fn->held_()[1];  Value c2_40661 = c[0]; Value i_40662 = c[1]; 
return ({ const Value t85286 = g_40660; ({ const Value t85287[] = {Value((num(i_40662) / (num(lengthOf(s2_40659, SITE(55550))) - 1.0))), c2_40661}; invoke(t85286, NM(226), SITE(55551), t85287, uint32_t(2)); }); });
}
// lamp 5101
Value w5935(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_40796 = c[0]; Value py2_40797 = c[1]; Value r_40798 = c[2]; Value c2_40799 = c[3]; Value on13_40800 = c[4]; Value t85540 = c[5]; if (t85540.undef()) t85540 = TX(5406); Value rim4_40801 = t85540; 
if (truthy(on13_40800)) {
{
(void)({ const double t85541 = 0.22; set(get(self, NM(0), SITE(55725)), NM(151), Value(t85541), SITE(55726)); t85541; });
(void)({ const Value t85542 = self; ({ const Value t85543[] = {px3_40796, py2_40797, Value((num(r_40798) * 2.0)), c2_40799}; invoke(t85542, NM(207), SITE(55727), t85543, uint32_t(4)); }); });
(void)({ const double t85544 = 1.0; set(get(self, NM(0), SITE(55728)), NM(151), Value(t85544), SITE(55729)); t85544; });
}
}
(void)({ const Value t85545 = self; ({ const Value t85546[] = {px3_40796, py2_40797, Value((num(r_40798) * 1.18)), rim4_40801}; invoke(t85545, NM(207), SITE(55730), t85546, uint32_t(4)); }); });
(void)({ const Value t85547 = self; ({ const Value t85548[] = {px3_40796, py2_40797, r_40798, (truthy(on13_40800) ? c2_40799 : TX(4916))}; invoke(t85547, NM(207), SITE(55731), t85548, uint32_t(4)); }); });
if (truthy(on13_40800)) {
(void)({ const Value t85549 = self; ({ const Value t85550[] = {Value((num(px3_40796) - (num(r_40798) * 0.25))), Value((num(py2_40797) - (num(r_40798) * 0.3))), Value((num(r_40798) * 0.3)), TX(4220)}; invoke(t85549, NM(207), SITE(55732), t85550, uint32_t(4)); }); });
}
return undefined;
}
// live 5948
Value w6005(const Call& c) { Globals& G = *now_; (void)c;     Value p_41154 = c[0]; Value S37_41155 = c[1]; Value D9_41156 = c[2]; Value v_41157 = c[3]; 
(void)({ const Value t86853 = p_41154; ({ const Value t86854[] = {get(v_41157, NM(57), SITE(56536)), Value((-40.0)), Value(86.5), Value(15.0), ({ const Value t86855 = v_41157; ({ const Value t86856[] = {TX(5668), TX(4980)}; invoke(t86855, NM(196), SITE(56537), t86856, uint32_t(2)); }); }), ({ Obj* t86857 = object(2); copyInto(t86857, G.AIR2_194); t86857->put(NM(2402), Value(16.0)); Value{t86857}; })}; invoke(t86853, NM(2432), SITE(56538), t86854, uint32_t(6)); }); });
(void)({ const Value t86858 = p_41154; ({ const Value t86859[] = {get(v_41157, NM(867), SITE(56539)), Value(1.0), Value(86.5), Value(15.0), TX(5668), ({ Obj* t86860 = object(2); copyInto(t86860, G.AIR2_194); t86860->put(NM(2402), Value(46.0)); Value{t86860}; })}; invoke(t86858, NM(2432), SITE(56540), t86859, uint32_t(6)); }); });
(void)({ const Value t86861 = p_41154; ({ const Value t86862[] = {get(v_41157, NM(2441), SITE(56541)), Value(38.0), Value(87.5), Value(7.6), TX(5669), made(SHAPE(1026), {Value(23.0)})}; invoke(t86861, NM(60), SITE(56542), t86862, uint32_t(6)); }); });
(void)({ const Value t86863 = p_41154; ({ const Value t86864[] = {Value(0.0), Value((-11.0)), ({ const Value t86865 = p_41154; ({ const Value t86866[] = {S37_41155, get(v_41157, NM(28), SITE(56543))}; invoke(t86865, NM(1353), SITE(56544), t86866, uint32_t(2)); }); }), TX(4884), Value(72.0), Value(7.0), TX(5670), Value(24.0)}; invoke(t86863, NM(522), SITE(56545), t86864, uint32_t(8)); }); });
(void)({ const Value t86867 = p_41154; ({ const Value t86868[] = {Value(0.0), Value((-11.0)), Value(6.5), TX(5671)}; invoke(t86867, NM(207), SITE(56546), t86868, uint32_t(4)); }); });
(void)({ const Value t86869 = p_41154; ({ const Value t86870[] = {Value(0.0), Value((-11.0)), Value(3.0), TX(5672)}; invoke(t86869, NM(207), SITE(56547), t86870, uint32_t(4)); }); });
return undefined;
}
// function 6270
Value w6025(const Call& c) { (void)c;      
return TX(5767);
}
// run 8414
Value w6172(const Call& c) { (void)c;     Value K_41924 = c[0]; Value way2_41925 = c[1]; Value v_41926 = c[2]; Value ph_41927 = c[3]; Value dir_41928 = c[4]; 
return Value((num(dir_41928) * ({ double t88920 = Jmod(num(add(Value(Jmod(({ double t88919 = (num(get(K_41924, NM(94), SITE(58016))) * num(v_41926)); (t88919 + (num(ph_41927) * num(way2_41925))); }), num(way2_41925))), way2_41925)), num(way2_41925)); (t88920 - (num(way2_41925) / 2.0)); })));
}
// moveTo 8688
Value w6184(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_41974 = c[0]; Value y_41975 = c[1]; 
(void)({ const Value t88995[] = {x_41974, y_41975}; call(G.see_287, undefined, t88995, uint32_t(2)); });
if (G.held2_290) {
(void)call(G.flush_301, undefined, nullptr, uint32_t(0));
}
(void)(G.has_289 = true);
(void)(G.ax_291 = x_41974);
(void)(G.ay_292 = y_41975);
(void)({ const Value t88996 = get(G.P_274, NM(139), SITE(58067)); ({ const Value t88997[] = {self, x_41974, y_41975}; invoke(t88996, NM(272), SITE(58068), t88997, uint32_t(3)); }); });
return undefined;
}
// ellipse 8725
Value w6189(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_41994 = c[0]; Value y_41995 = c[1]; Value r_41996 = c[2]; Value s2_41997 = c[3]; Value t_41998 = c[4]; Value a2_41999 = c[5]; Value b_42000 = c[6]; Value q2_42001 = c[7]; 
if (G.held2_290) {
(void)call(G.flush_301, undefined, nullptr, uint32_t(0));
}
(void)(G.has_289 = false);
(void)({ const Value t89011[] = {Value((num(x_41994) - num(r_41996))), Value((num(y_41995) - num(s2_41997)))}; call(G.see_287, undefined, t89011, uint32_t(2)); });
(void)({ const Value t89012[] = {add(x_41994, r_41996), add(y_41995, s2_41997)}; call(G.see_287, undefined, t89012, uint32_t(2)); });
(void)({ const Value t89013 = get(G.P_274, NM(133), SITE(58075)); ({ const Value t89014[] = {self, x_41994, y_41995, r_41996, s2_41997, t_41998, a2_41999, b_42000, q2_42001}; invoke(t89013, NM(272), SITE(58076), t89014, uint32_t(9)); }); });
return undefined;
}
// function 9006
Value w6217(const Call& c) { (void)c;   const Value b_42083 = c.fn->held_()[0];  Value q2_42093 = c[0]; 
return ({ Value t89159 = get(b_42083, NM(81), SITE(58221)); add(t89159, Value((num(q2_42093) * num(get(b_42083, NM(314), SITE(58222)))))); });
}
// function 9006
Value w6218(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value X_42094 = c[0]; 
return ({ const Value t89160[] = {({ const Value t89161 = get(self, NM(32), SITE(58223)); ({ const Value t89162[] = {X_42094}; invoke(t89161, NM(87), SITE(58224), t89162, uint32_t(1)); }); })}; call(G.farOf_43, undefined, t89160, uint32_t(1)); });
}
// whiteship 9517
Value w6251(const Call& c) { Globals& G = *now_; (void)c;     Value K_42274 = c[0]; Value i_42275 = c[1]; Value T4_42276 = c[2]; 
const Value t89618 = T4_42276; needObject(t89618); Value r_42277 = get(t89618, NM(97), SITE(58554)); Value R3_42278 = ({ const Value t89619[] = {K_42274}; call(G.river_337, undefined, t89619, uint32_t(1)); });
if (!truthy(R3_42278)) {
return undefined;
}
double dir_42279 = (less(({ const Value t89620[] = {Value(2.0)}; call(r_42277, undefined, t89620, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_42280 = ({ Value t89623 = get(i_42275, NM(81), SITE(58555)); add(t89623, ({ const Value t89621[] = {K_42274, Value(480.0), Value(4.4), ({ const Value t89622[] = {Value(3.0)}; call(r_42277, undefined, t89622, uint32_t(1)); }), Value(dir_42279)}; call(G.run2_338, undefined, t89621, uint32_t(5)); })); }); Value z_42281 = get(i_42275, NM(74), SITE(58556)); double m3_42282 = ({ Value t89624 = get(K_42274, NM(154), SITE(58557)); (num(t89624) / num(add(z_42281, get(K_42274, NM(249), SITE(58558))))); }); Value X_42283 = ({ const Value t89625 = K_42274; ({ const Value t89626[] = {x_42280, z_42281}; invoke(t89625, NM(260), SITE(58559), t89626, uint32_t(2)); }); });
if ((less(X_42283, Value((num(get(get(K_42274, NM(204), SITE(58560)), NM(0), SITE(58561))) - (60.0 * m3_42282))), 0) || less(X_42283, add(get(K_42274, NM(264), SITE(58562)), Value((60.0 * m3_42282))), 1))) {
return undefined;
}
Value y_42284 = ({ const Value t89627 = K_42274; ({ const Value t89628[] = {get(R3_42278, NM(395), SITE(58563)), z_42281}; invoke(t89627, NM(261), SITE(58564), t89628, uint32_t(2)); }); }); Value P14_42285 = ({ const Value t89629[] = {K_42274, X_42283, y_42284, Value(m3_42282), get(T4_42276, NM(195), SITE(58565)), Value(dir_42279)}; call(G.pen_333, undefined, t89629, uint32_t(6)); }); Value wh_42286 = ({ const Value t89630 = T4_42276; ({ const Value t89631[] = {listed({Value(224.0), Value(226.0), Value(224.0)})}; invoke(t89630, NM(197), SITE(58566), t89631, uint32_t(1)); }); });
(void)({ const double t89632 = 0.9; set(get(K_42274, NM(99), SITE(58567)), NM(135), Value(t89632), SITE(58568)); t89632; });
(void)({ const Value t89633[] = {K_42274, Value((num(X_42283) - ((dir_42279 * 25.0) * m3_42282))), y_42284, Value(m3_42282), Value(dir_42279), Value(22.0)}; call(G.wake_339, undefined, t89633, uint32_t(6)); });
(void)({ const Value t89634 = P14_42285; ({ const Value t89635[] = {listed({listed({Value((-25.0)), Value(0.0)}), listed({Value((-26.0)), Value(1.7)}), listed({Value(22.0), Value(1.9)}), listed({Value(27.0), Value(2.7)}), listed({Value(24.5), Value(0.0)})}), ({ const Value t89636 = T4_42276; ({ const Value t89637[] = {listed({Value(48.0), Value(72.0), Value(104.0)})}; invoke(t89636, NM(197), SITE(58569), t89637, uint32_t(1)); }); })}; invoke(t89634, NM(203), SITE(58570), t89635, uint32_t(2)); }); });
(void)({ const Value t89638 = P14_42285; ({ const Value t89639[] = {listed({listed({Value((-24.0)), Value(1.7)}), listed({Value((-24.0)), Value(4.4)}), listed({Value(17.0), Value(4.4)}), listed({Value(20.5), Value(1.9)})}), wh_42286}; invoke(t89638, NM(203), SITE(58571), t89639, uint32_t(2)); }); });
(void)({ const Value t89640 = P14_42285; ({ const Value t89641[] = {listed({listed({Value((-22.0)), Value(4.4)}), listed({Value((-22.0)), Value(6.9)}), listed({Value(9.0), Value(6.9)}), listed({Value(11.0), Value(4.4)})}), wh_42286}; invoke(t89640, NM(203), SITE(58572), t89641, uint32_t(2)); }); });
{ double a2_42287 = (-22.6);
for (; (a2_42287 < 16.0); (void)(a2_42287 = (a2_42287 + 2.6))) {
(void)({ const Value t89643 = P14_42285; ({ const Value t89644[] = {Value(a2_42287), Value(2.6), Value(2.0), Value(1.1), ({ const Value t89645[] = {K_42274, Value(0.1)}; call(G.pane_334, undefined, t89645, uint32_t(2)); }), Value(false)}; invoke(t89643, NM(204), SITE(58573), t89644, uint32_t(6)); }); });
} }
{ double a2_42288 = (-20.6);
for (; (a2_42288 < 8.0); (void)(a2_42288 = (a2_42288 + 2.6))) {
(void)({ const Value t89647 = P14_42285; ({ const Value t89648[] = {Value(a2_42288), Value(5.1), Value(2.0), Value(1.1), ({ const Value t89649[] = {K_42274, Value(0.1)}; call(G.pane_334, undefined, t89649, uint32_t(2)); }), Value(false)}; invoke(t89647, NM(204), SITE(58574), t89648, uint32_t(6)); }); });
} }
(void)({ const Value t89650 = P14_42285; ({ const Value t89651[] = {listed({listed({listed({Value((-22.0)), Value(7.9)}), listed({Value(9.0), Value(7.9)})}), listed({listed({Value((-24.6)), Value(1.7)}), listed({Value((-24.6)), Value(5.0)})})}), get(T4_42276, NM(195), SITE(58575)), Value(0.7)}; invoke(t89650, NM(205), SITE(58576), t89651, uint32_t(3)); }); });
{ double e_42289 = 0.0;
for (; (e_42289 < 14.0); (e_42289 = (e_42289 + 1.0))) {
if (((less(({ const Value t89653[] = {Value(10.0), Value(e_42289)}; call(r_42277, undefined, t89653, uint32_t(2)); }), Value(0.7), 0) && ({ Value t89655 = get(get(K_42274, NM(190), SITE(58577)), NM(321), SITE(58578)); less(t89655, Value((1.0 - (5.0 * num(({ const Value t89654[] = {Value(12.0), Value(e_42289)}; call(r_42277, undefined, t89654, uint32_t(2)); }))))), 1); })) && ({ Value t89657 = get(get(K_42274, NM(91), SITE(58579)), NM(69), SITE(58580)); less(t89657, Value((0.05 + (0.1 * num(({ const Value t89656[] = {Value(13.0), Value(e_42289)}; call(r_42277, undefined, t89656, uint32_t(2)); }))))), 0); }))) {
{
(void)({ Value t89663 = get(K_42274, NM(99), SITE(58582)); ({ const Value t89662 = ({ const Value t89658 = T4_42276; ({ const Value t89659[] = {({ Value t89661 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)}), listed({Value(92.0), Value(122.0), Value(86.0)})}); element(t89661, double(i32((num(({ const Value t89660[] = {Value(11.0), Value(e_42289)}; call(r_42277, undefined, t89660, uint32_t(2)); })) * 4.0)) | i32(0.0))); })}; invoke(t89658, NM(197), SITE(58581), t89659, uint32_t(1)); }); }); set(t89663, NM(49), t89662, SITE(58583)); t89662; }); });
(void)({ const Value t89664 = get(K_42274, NM(99), SITE(58584)); ({ const Value t89665[] = {({ const Value t89666 = P14_42285; ({ const Value t89667[] = {Value(((-20.5) + (e_42289 * 2.1)))}; invoke(t89666, NM(76), SITE(58585), t89667, uint32_t(1)); }); }), ({ const Value t89668 = P14_42285; ({ const Value t89669[] = {Value(8.0)}; invoke(t89668, NM(198), SITE(58586), t89669, uint32_t(1)); }); }), Value(Jmax(1.0, (0.5 * m3_42282))), Value(Jmax(1.2, (1.1 * m3_42282)))}; invoke(t89664, NM(235), SITE(58587), t89665, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t89670 = P14_42285; ({ const Value t89671[] = {Value(10.4), Value(4.4), Value(3.4), Value(2.1), wh_42286}; invoke(t89670, NM(204), SITE(58588), t89671, uint32_t(5)); }); });
(void)({ const Value t89672[] = {K_42274, Value((num(X_42283) - (25.0 * m3_42282))), add(X_42283, Value((25.0 * m3_42282))), y_42284, Value((1.4 * m3_42282))}; call(G.mirror2_340, undefined, t89672, uint32_t(5)); });
return undefined;
}
// over 9698
Value w6270(const Call& c) { (void)c;     Value terrace4_42424 = c[0]; 
return Value(function(w6271, "", 9, {terrace4_42424}, 2));
}
// function 10210
Value w6312(const Call& c) { (void)c;     Value __42673 = c[0]; Value e_42674 = c[1]; 
return listed({Value((3.4 + (num(e_42674) * 4.8))), Value(2.0), Value(2.2), Value(6.0)});
}
// snowman 12150
Value w6458(const Call& c) { Globals& G = *now_; (void)c;     Value K_43592 = c[0]; Value q2_43593 = c[1]; Value T4_43594 = c[2]; 
const Value t93098 = K_43592; needObject(t93098); Value c2_43595 = get(t93098, NM(99), SITE(60901)); Value css11_43596 = get(t93098, NM(188), SITE(60902)); Value L2_43597 = get(t93098, NM(190), SITE(60903)); const Value t93099 = T4_43594; needObject(t93099); Value x_43598 = get(t93099, NM(0), SITE(60904)); Value y_43599 = get(t93099, NM(33), SITE(60905)); Value m3_43600 = get(t93099, NM(191), SITE(60906));
(void)({ const Value t93100 = T4_43594; ({ const Value t93101[] = {x_43598, y_43599, Value(0.7)}; invoke(t93100, NM(281), SITE(60907), t93101, uint32_t(3)); }); });
(void)({ const Value t93105 = ({ const Value t93102[] = {({ const Value t93103 = K_43592; ({ const Value t93104[] = {get(L2_43597, NM(62), SITE(60908)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.22 + (0.7 * num(get(L2_43597, NM(223), SITE(60909))))))}; invoke(t93103, NM(189), SITE(60910), t93104, uint32_t(3)); }); })}; call(css11_43596, undefined, t93102, uint32_t(1)); }); set(c2_43595, NM(49), t93105, SITE(60911)); t93105; });
(void)({ const Value t93106 = get(T4_43594, NM(196), SITE(60912)); set(c2_43595, NM(131), t93106, SITE(60913)); t93106; });
(void)({ const double t93107 = 0.9; set(c2_43595, NM(135), Value(t93107), SITE(60914)); t93107; });
for (Walk t93108(listed({listed({Value(0.5), Value(0.55)}), listed({Value(1.25), Value(0.4)}), listed({Value(1.82), Value(0.27)})})); t93108.next();) { const Value t93109 = listOf(t93108.now()); Value b_43601 = element(t93109, 0.0); Value r_43602 = element(t93109, 1.0);
{
(void)({ const Value t93110 = c2_43595; invoke(t93110, NM(132), SITE(60915), nullptr, uint32_t(0)); });
(void)({ const Value t93111 = c2_43595; ({ const Value t93112[] = {x_43598, Value((num(y_43599) - (num(b_43601) * num(m3_43600)))), Value((num(r_43602) * num(m3_43600))), Value(0.0), Value(G.TAU10_407)}; invoke(t93111, NM(146), SITE(60916), t93112, uint32_t(5)); }); });
(void)({ const Value t93113 = c2_43595; invoke(t93113, NM(134), SITE(60917), nullptr, uint32_t(0)); });
(void)({ const Value t93114 = c2_43595; invoke(t93114, NM(136), SITE(60918), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t93117 = ({ const Value t93115 = T4_43594; ({ const Value t93116[] = {listed({Value(220.0), Value(116.0), Value(40.0)})}; invoke(t93115, NM(134), SITE(60919), t93116, uint32_t(1)); }); }); set(c2_43595, NM(49), t93117, SITE(60920)); t93117; });
(void)({ const Value t93118 = c2_43595; invoke(t93118, NM(132), SITE(60921), nullptr, uint32_t(0)); });
(void)({ const Value t93119 = c2_43595; ({ const Value t93120[] = {x_43598, Value((num(y_43599) - (1.86 * num(m3_43600))))}; invoke(t93119, NM(139), SITE(60922), t93120, uint32_t(2)); }); });
(void)({ const Value t93121 = c2_43595; ({ const Value t93122[] = {add(x_43598, Value((0.38 * num(m3_43600)))), Value((num(y_43599) - (1.8 * num(m3_43600))))}; invoke(t93121, NM(138), SITE(60923), t93122, uint32_t(2)); }); });
(void)({ const Value t93123 = c2_43595; ({ const Value t93124[] = {x_43598, Value((num(y_43599) - (1.77 * num(m3_43600))))}; invoke(t93123, NM(138), SITE(60924), t93124, uint32_t(2)); }); });
(void)({ const Value t93125 = c2_43595; invoke(t93125, NM(134), SITE(60925), nullptr, uint32_t(0)); });
(void)({ const Value t93126 = TX(273); set(c2_43595, NM(49), t93126, SITE(60926)); t93126; });
(void)({ const Value t93127 = c2_43595; ({ const Value t93128[] = {Value((num(x_43598) - (0.28 * num(m3_43600)))), Value((num(y_43599) - (2.14 * num(m3_43600)))), Value((0.56 * num(m3_43600))), Value((0.08 * num(m3_43600)))}; invoke(t93127, NM(235), SITE(60927), t93128, uint32_t(4)); }); });
(void)({ const Value t93129 = c2_43595; ({ const Value t93130[] = {Value((num(x_43598) - (0.2 * num(m3_43600)))), Value((num(y_43599) - (2.5 * num(m3_43600)))), Value((0.4 * num(m3_43600))), Value((0.38 * num(m3_43600)))}; invoke(t93129, NM(235), SITE(60928), t93130, uint32_t(4)); }); });
for (Walk t93131(listed({Value(1.15), Value(1.38)})); t93131.next();) { Value b_43603 = t93131.now();
(void)({ const Value t93132 = c2_43595; ({ const Value t93133[] = {add(x_43598, Value((0.02 * num(m3_43600)))), Value((num(y_43599) - (num(b_43603) * num(m3_43600)))), Value(1.5), Value(1.5)}; invoke(t93132, NM(235), SITE(60929), t93133, uint32_t(4)); }); });
}
if (less(get(get(K_43592, NM(190), SITE(60930)), NM(321), SITE(60931)), Value((-2.0)), 1)) {
{
(void)({ const Value t93134 = K_43592; ({ const Value t93135[] = {add(get(q2_43593, NM(81), SITE(60932)), Value(1.6)), get(q2_43593, NM(74), SITE(60933)), ({ const Value t93136[] = {K_43592, get(q2_43593, NM(78), SITE(60934)), made(SHAPE(2), {TX(608), Value((-1.0))})}; call(G.kid_425, undefined, t93136, uint32_t(3)); })}; invoke(t93134, NM(96), SITE(60935), t93135, uint32_t(3)); }); });
(void)({ const Value t93137 = K_43592; ({ const Value t93138[] = {Value((num(get(q2_43593, NM(81), SITE(60936))) - 1.5)), get(q2_43593, NM(74), SITE(60937)), ({ const Value t93139[] = {K_43592, add(get(q2_43593, NM(78), SITE(60938)), Value(1.0)), made(SHAPE(2), {TX(940), Value(1.0)})}; call(G.kid_425, undefined, t93139, uint32_t(3)); })}; invoke(t93137, NM(96), SITE(60939), t93138, uint32_t(3)); }); });
}
}
return undefined;
}
// anglers 12620
Value w6485(const Call& c) { Globals& G = *now_; (void)c;     Value K_43819 = c[0]; Value q2_43820 = c[1]; Value T4_43821 = c[2]; 
const Value t93961 = K_43819; needObject(t93961); Value c2_43822 = get(t93961, NM(99), SITE(61576)); Value css11_43823 = get(t93961, NM(188), SITE(61577)); Value L2_43824 = get(t93961, NM(190), SITE(61578)); const Value t93962 = T4_43821; needObject(t93962); Value m3_43825 = get(t93962, NM(191), SITE(61579));
{
const Value t93965 = listOf(({ const Value t93963 = T4_43821; ({ const Value t93964[] = {add(get(q2_43820, NM(81), SITE(61580)), Value(6.0))}; invoke(t93963, NM(6), SITE(61581), t93964, uint32_t(1)); }); })); Value x_43826 = element(t93965, 0.0); Value y_43827 = element(t93965, 1.0);
(void)({ const Value t93966 = c2_43822; invoke(t93966, NM(132), SITE(61582), nullptr, uint32_t(0)); });
(void)({ const Value t93967 = c2_43822; ({ const Value t93968[] = {x_43826, add(y_43827, Value((0.25 * num(m3_43825)))), Value((9.0 * num(m3_43825))), Value((1.15 * num(m3_43825))), Value(0.0), Value(0.0), Value(G.TAU10_407)}; invoke(t93967, NM(133), SITE(61583), t93968, uint32_t(7)); }); });
(void)({ const Value t93974 = ({ const Value t93969[] = {({ const Value t93970 = K_43819; ({ const Value t93971[] = {get(L2_43824, NM(238), SITE(61584)), ({ const Value t93972 = L2_43824; ({ const Value t93973[] = {listed({Value(70.0), Value(104.0), Value(116.0)})}; invoke(t93972, NM(229), SITE(61585), t93973, uint32_t(1)); }); }), Value(0.5)}; invoke(t93970, NM(189), SITE(61586), t93971, uint32_t(3)); }); })}; call(css11_43823, undefined, t93969, uint32_t(1)); }); set(c2_43822, NM(49), t93974, SITE(61587)); t93974; });
(void)({ const Value t93975 = c2_43822; invoke(t93975, NM(134), SITE(61588), nullptr, uint32_t(0)); });
(void)({ const Value t93979 = ({ const Value t93976[] = {({ const Value t93977 = K_43819; ({ const Value t93978[] = {get(L2_43824, NM(238), SITE(61589)), G.WHITE5_408, Value(0.3)}; invoke(t93977, NM(189), SITE(61590), t93978, uint32_t(3)); }); }), Value(0.5)}; call(css11_43823, undefined, t93976, uint32_t(2)); }); set(c2_43822, NM(131), t93979, SITE(61591)); t93979; });
(void)({ const double t93980 = 0.8; set(c2_43822, NM(135), Value(t93980), SITE(61592)); t93980; });
(void)({ const Value t93981 = c2_43822; invoke(t93981, NM(136), SITE(61593), nullptr, uint32_t(0)); });
}
for (Walk t93982(listed({Value(0.0), Value(5.0)})); t93982.next();) { Value e_43828 = t93982.now();
{
const Value t93985 = listOf(({ const Value t93983 = T4_43821; ({ const Value t93984[] = {add(get(q2_43820, NM(81), SITE(61594)), e_43828)}; invoke(t93983, NM(6), SITE(61595), t93984, uint32_t(1)); }); })); Value x_43829 = element(t93985, 0.0); Value y_43830 = element(t93985, 1.0);
(void)({ const Value t93986 = K_43819; ({ const Value t93987[] = {add(get(q2_43820, NM(81), SITE(61596)), e_43828), get(q2_43820, NM(74), SITE(61597)), ({ Obj* t93988 = object(5); copyInto(t93988, ({ const Value t93989 = K_43819; ({ const Value t93990[] = {add(get(q2_43820, NM(78), SITE(61598)), e_43828)}; invoke(t93989, NM(323), SITE(61599), t93990, uint32_t(1)); }); })); t93988->put(NM(84), TX(847)); t93988->put(NM(512), TX(1025)); t93988->put(NM(115), Value(2.0)); t93988->put(NM(116), TX(6076)); Value{t93988}; })}; invoke(t93986, NM(96), SITE(61600), t93987, uint32_t(3)); }); });
(void)({ const Value t93991 = get(T4_43821, NM(196), SITE(61601)); set(c2_43822, NM(131), t93991, SITE(61602)); t93991; });
(void)({ const double t93992 = 0.8; set(c2_43822, NM(135), Value(t93992), SITE(61603)); t93992; });
(void)({ const Value t93993 = c2_43822; invoke(t93993, NM(132), SITE(61604), nullptr, uint32_t(0)); });
(void)({ const Value t93994 = c2_43822; ({ const Value t93995[] = {add(x_43829, Value((0.4 * num(m3_43825)))), Value((num(y_43830) - (0.8 * num(m3_43825))))}; invoke(t93994, NM(139), SITE(61605), t93995, uint32_t(2)); }); });
(void)({ const Value t93996 = c2_43822; ({ const Value t93997[] = {add(x_43829, Value((2.0 * num(m3_43825)))), Value((num(y_43830) - (2.2 * num(m3_43825)))), add(x_43829, Value((3.4 * num(m3_43825)))), Value((num(y_43830) - (2.0 * num(m3_43825))))}; invoke(t93996, NM(322), SITE(61606), t93997, uint32_t(4)); }); });
(void)({ const Value t93998 = c2_43822; ({ const Value t93999[] = {add(x_43829, Value((3.5 * num(m3_43825)))), y_43830}; invoke(t93998, NM(138), SITE(61607), t93999, uint32_t(2)); }); });
(void)({ const Value t94000 = c2_43822; invoke(t94000, NM(136), SITE(61608), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// digger 13421
Value w6528(const Call& c) { Globals& G = *now_; (void)c;     Value K_44227 = c[0]; Value i_44228 = c[1]; Value T4_44229 = c[2]; 
Value P14_44230 = f89(K_44227, T4_44229, made(SHAPE(171), {Value((less(({ const Value t95169 = T4_44229; ({ const Value t95170[] = {Value(1.0)}; invoke(t95169, NM(97), SITE(62307), t95170, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value q2_44231 = ({ Value t95173 = listed({listed({Value(88.0), Value(98.0), Value(108.0)}), listed({Value(164.0), Value(74.0), Value(52.0)}), listed({Value(74.0), Value(100.0), Value(122.0)})}); element(t95173, double(i32((num(({ const Value t95171 = T4_44229; ({ const Value t95172[] = {Value(2.0)}; invoke(t95171, NM(97), SITE(62308), t95172, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); double w_44232 = Jmax(1.7, (3.0 * num(get(T4_44229, NM(191), SITE(62309))))); double sw_44233 = (5.0 * std::sin(num(({ double t95174 = (num(get(K_44227, NM(94), SITE(62310))) * 0.03); add(Value(t95174), get(i_44228, NM(72), SITE(62311))); })))); double t_44234 = (num(get(K_44227, NM(94), SITE(62312))) * 0.3);
for (Walk t95175(listed({Value((-16.0)), Value(2.0), Value(20.0)})); t95175.next();) { Value a3_44238 = t95175.now();
(void)({ const Value t95176 = P14_44230; ({ const Value t95177[] = {a3_44238, Value(0.0), Value(14.0), Value(5.4), listed({Value(78.0), Value(80.0), Value(82.0)})}; invoke(t95176, NM(204), SITE(62313), t95177, uint32_t(5)); }); });
}
(void)({ const Value t95178 = P14_44230; ({ const Value t95179[] = {Value((-14.0)), Value(5.0), Value(46.0), Value(7.0), q2_44231}; invoke(t95178, NM(204), SITE(62314), t95179, uint32_t(5)); }); });
(void)({ const Value t95180 = P14_44230; ({ const Value t95181[] = {Value((-2.0)), Value(12.0), Value(20.0), Value(16.0), q2_44231}; invoke(t95180, NM(204), SITE(62315), t95181, uint32_t(5)); }); });
(void)({ const Value t95182 = P14_44230; ({ const Value t95183[] = {Value(0.0), Value(14.0), Value(5.0), Value(3.0), Value(3.8), Value(5.0), Value(1.8), Value(1.6), get(i_44228, NM(72), SITE(62316)), made(SHAPE(408), {Value(1.0)})}; invoke(t95182, NM(214), SITE(62317), t95183, uint32_t(10)); }); });
(void)({ const Value t95184 = P14_44230; ({ const Value t95185[] = {listed({listed({listed({Value(8.0), Value(28.0)}), listed({Value(10.0), Value(88.0)})}), listed({listed({Value(16.0), Value(28.0)}), listed({Value(10.0), Value(88.0)})}), listed({listed({Value(10.0), Value(88.0)}), listed({Value((-84.0)), Value((24.0 + sw_44233))})}), listed({listed({Value(10.0), Value(88.0)}), listed({Value((-46.0)), Value((24.0 + (sw_44233 * 0.5)))})}), listed({listed({Value(10.0), Value(88.0)}), listed({Value(66.0), Value(34.0)})}), listed({listed({Value(10.0), Value(60.0)}), listed({Value(66.0), Value(34.0)})})}), q2_44231, Value(Jmax(1.0, (1.1 * num(get(T4_44229, NM(191), SITE(62318))))))}; invoke(t95184, NM(205), SITE(62319), t95185, uint32_t(3)); }); });
(void)({ const Value t95186 = P14_44230; ({ const Value t95187[] = {listed({listed({Value(0.0), Value(26.0)}), listed({Value((-92.0)), Value((18.0 + sw_44233))})}), listed({listed({Value(0.0), Value(20.0)}), listed({Value((-92.0)), Value((14.0 + sw_44233))})}), Value(14.0), q2_44231, Value((w_44232 * 0.5))}; invoke(t95186, NM(216), SITE(62320), t95187, uint32_t(5)); }); });
(void)({ const Value t95188 = P14_44230; ({ const Value t95189[] = {Value(0.0), Value(23.0), Value((-92.0)), Value((16.0 + sw_44233)), Value(2.6), q2_44231}; invoke(t95188, NM(206), SITE(62321), t95189, uint32_t(6)); }); });
(void)({ const Value t95190 = P14_44230; ({ const Value t95191[] = {listed({listed({Value(16.0), Value(28.0)}), listed({Value(70.0), Value(36.0)})}), listed({listed({Value(16.0), Value(20.0)}), listed({Value(70.0), Value(30.0)})}), Value(8.0), q2_44231, Value((w_44232 * 0.5))}; invoke(t95190, NM(216), SITE(62322), t95191, uint32_t(5)); }); });
(void)({ const Value t95192 = P14_44230; ({ const Value t95193[] = {Value(62.0), Value(26.0), Value(16.0), Value(14.0), listed({Value(116.0), Value(118.0), Value(118.0)})}; invoke(t95192, NM(204), SITE(62323), t95193, uint32_t(5)); }); });
(void)({ const Value t95194 = P14_44230; ({ const Value t95195[] = {Value(20.0), Value(14.0), Value(128.0), Value(26.0), Value(2.8), q2_44231}; invoke(t95194, NM(206), SITE(62324), t95195, uint32_t(6)); }); });
(void)({ const Value t95196 = P14_44230; ({ const Value t95197[] = {listed({listed({Value(20.0), Value(16.0)}), listed({Value(128.0), Value(28.0)})}), listed({listed({Value(20.0), Value(12.0)}), listed({Value(128.0), Value(24.0)})}), Value(16.0), q2_44231, Value((w_44232 * 0.4))}; invoke(t95196, NM(216), SITE(62325), t95197, uint32_t(5)); }); });
double a2_44235 = (-96.0); double b_44236 = (14.0 + sw_44233);
(void)({ const Value t95198 = P14_44230; ({ const Value t95199[] = {Value(a2_44235), Value(b_44236), Value(10.5), null}; invoke(t95198, NM(207), SITE(62326), t95199, uint32_t(4)); }); });
(void)({ const Value t95200 = P14_44230; ({ const Value t95201[] = {Value(a2_44235), Value(b_44236), Value(7.6), q2_44231}; invoke(t95200, NM(207), SITE(62327), t95201, uint32_t(4)); }); });
Value l_44237 = Value(array());
{ double e_44239 = 0.0;
for (; (e_44239 < 14.0); (e_44239 = (e_44239 + 1.0))) {
{
double u_44240 = (t_44234 + (({ double t95203 = e_44239; (t95203 * G.TAU6_260); }) / 14.0));
(void)({ const Value t95204 = l_44237; ({ const Value t95205[] = {listed({listed({Value((a2_44235 + (std::cos(u_44240) * 7.6))), Value((b_44236 + (std::sin(u_44240) * 7.6)))}), listed({Value((a2_44235 + (std::cos(u_44240) * 11.4))), Value((b_44236 + (std::sin(u_44240) * 11.4)))}), listed({Value((a2_44235 + (std::cos((u_44240 + 0.2)) * 11.2))), Value((b_44236 + (std::sin((u_44240 + 0.2)) * 11.2)))})})}; invoke(t95204, NM(5), SITE(62328), t95205, uint32_t(1)); }); });
}
} }
(void)({ const Value t95206 = P14_44230; ({ const Value t95207[] = {l_44237, q2_44231, Value(Jmax(1.0, (1.1 * num(get(T4_44229, NM(191), SITE(62329))))))}; invoke(t95206, NM(205), SITE(62330), t95207, uint32_t(3)); }); });
(void)({ const Value t95208 = P14_44230; ({ const Value t95209[] = {Value(10.0), Value(90.0), Value(2.2), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t95208, NM(217), SITE(62331), t95209, uint32_t(4)); }); });
for (Walk t95210(listed({listed({Value((-88.0)), Value(24.0)}), listed({Value((-40.0)), Value(26.0)}), listed({Value(8.0), Value(30.0)}), listed({Value(60.0), Value(40.0)}), listed({Value(120.0), Value(28.0)})})); t95210.next();) { const Value t95211 = listOf(t95210.now()); Value u_44241 = element(t95211, 0.0); Value v_44242 = element(t95211, 1.0);
(void)({ const Value t95212 = P14_44230; ({ const Value t95213[] = {u_44241, v_44242, Value(2.0), listed({Value(255.0), Value(238.0), Value(200.0)}), Value(1.0)}; invoke(t95212, NM(217), SITE(62332), t95213, uint32_t(5)); }); });
}
(void)({ const Value t95214 = P14_44230; ({ const Value t95215[] = {Value((-90.0)), Value(12.0), Value(46.0), listed({Value(255.0), Value(226.0), Value(170.0)}), Value(0.35)}; invoke(t95214, NM(219), SITE(62333), t95215, uint32_t(5)); }); });
(void)({ const Value t95216 = P14_44230; ({ const Value t95217[] = {listed({listed({Value(126.0), Value((-2.0))}), listed({Value(132.0), Value((9.0 + (3.0 * std::sin(num(get(i_44228, NM(72), SITE(62334)))))))}), listed({Value(150.0), Value((-2.0))})}), listed({Value(92.0), Value(82.0), Value(68.0)})}; invoke(t95216, NM(203), SITE(62335), t95217, uint32_t(2)); }); });
if (less(get(get(K_44227, NM(91), SITE(62336)), NM(463), SITE(62337)), Value(0.3), 0)) {
{ double e_44243 = 0.0;
for (; (e_44243 < 4.0); (e_44243 = (e_44243 + 1.0))) {
(void)({ const Value t95219 = P14_44230; ({ const Value t95220[] = {Value(((a2_44235 - 4.0) + (e_44243 * 2.0))), Value(2.0), Value(2.0), Value(9.0), Value(9.0), Value(0.12), Value(4.0), listed({Value(170.0), Value(150.0), Value(120.0)})}; invoke(t95219, NM(220), SITE(62338), t95220, uint32_t(8)); }); });
} }
}
return undefined;
}
// panes 14442
Value w6631(const Call& c) { (void)c;     Value c2_44934 = c[0]; Value walls2_44935 = c[1]; Value X_44936 = c[2]; Value Y_44937 = c[3]; Value m3_44938 = c[4]; Value dim6_44939 = c[5]; Value t97074 = c[6]; if (t97074.undef()) t97074 = Value(true); Value barns_44940 = t97074; 
Value pane9_44941 = Value(array()); Value gate3_44942 = Value(array());
(void)({ const Value t97075 = walls2_44935; ({ const Value t97076[] = {Value(function(w6632, "", 2, {barns_44940, gate3_44942, pane9_44941}, 2))}; invoke(t97075, NM(12), SITE(63442), t97076, uint32_t(1)); }); });
for (Walk t97077(listed({listed({pane9_44941, listed({Value(70.0), Value(82.0), Value(92.0)})}), listed({gate3_44942, listed({Value(92.0), Value(72.0), Value(58.0)})})})); t97077.next();) { const Value t97078 = listOf(t97077.now()); Value l_44954 = element(t97078, 0.0); Value q2_44955 = element(t97078, 1.0);
{
(void)({ const Value t97079 = c2_44934; invoke(t97079, NM(132), SITE(63443), nullptr, uint32_t(0)); });
for (Walk t97080(l_44954); t97080.next();) { const Value t97081 = listOf(t97080.now()); Value a2_44956 = element(t97081, 0.0); Value b_44957 = element(t97081, 1.0); Value w_44958 = element(t97081, 2.0); Value H5_44959 = element(t97081, 3.0);
(void)({ const Value t97082 = c2_44934; ({ const Value t97083[] = {({ const Value t97084[] = {a2_44956}; call(X_44936, undefined, t97084, uint32_t(1)); }), ({ const Value t97085[] = {add(b_44957, H5_44959)}; call(Y_44937, undefined, t97085, uint32_t(1)); }), Value((num(w_44958) * num(m3_44938))), Value((num(H5_44959) * num(m3_44938)))}; invoke(t97082, NM(227), SITE(63444), t97083, uint32_t(4)); }); });
}
(void)({ const Value t97087 = ({ const Value t97086[] = {q2_44955}; call(dim6_44939, undefined, t97086, uint32_t(1)); }); set(c2_44934, NM(49), t97087, SITE(63445)); t97087; });
(void)({ const Value t97088 = c2_44934; invoke(t97088, NM(134), SITE(63446), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// species 16265
Value w6761(const Call& c) { (void)c;     Value r_45596 = c[0]; 
return (less(r_45596, Value(0.7), 0) ? listed({TX(70), Value(7.0), Value(13.0)}) : listed({TX(77), Value(1.5), Value(3.0)}));
}
// caravan 17730
Value w6804(const Call& c) { Globals& G = *now_; (void)c;     Value r_45689 = c[0]; 
return listed({({ Value t98834 = G.CARS_574; element(t98834, (truthy(({ const Value t98832 = r_45689; ({ const Value t98833[] = {TX(1913)}; invoke(t98832, NM(325), SITE(64530), t98833, uint32_t(1)); }); })) ? TX(1913) : TX(1915))); }), ({ Value t98837 = G.TOW_575; element(t98837, (truthy(({ const Value t98835 = r_45689; ({ const Value t98836[] = {TX(2365)}; invoke(t98835, NM(1028), SITE(64531), t98836, uint32_t(1)); }); })) ? TX(2364) : TX(300))); })});
}
// rush 18338
Value w6822(const Call& c) { Globals& G = *now_; (void)c;     Value o_45746 = c[0]; 
return (equal(get(o_45746, NM(107), SITE(64593)), TX(927)) ? Value(24.0) : add(Value(20.0), ({ Value t98955 = G.PASS_596; element(t98955, ({ const Value t98954[] = {o_45746}; call(G.classOf_595, undefined, t98954, uint32_t(1)); })); })));
}
// function 19310
Value w6914(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46128 = c.fn->held_()[0]; const Value v_46129 = c.fn->held_()[1];  Value o_46154 = c[0]; 
return Value((((!truthy(get(o_46154, NM(497), SITE(65876))) && ({ Value t100132 = get(o_46154, NM(81), SITE(65877)); less(t100132, Value((num(s2_46128) - 30.0)), 1); })) && ({ double t100134 = (num(get(o_46154, NM(81), SITE(65878))) - num(s2_46128)); (t100134 < ({ double t100133 = G.FAR_625; (t100133 + (num(v_46129) * 9.0)); })); })) && (less(get(o_46154, NM(85), SITE(65881)), Value(0.0), 1) ? ({ double t100135 = (num(get(o_46154, NM(81), SITE(65879))) - num(s2_46128)); (t100135 < (num(v_46129) * 9.0)); }) : ((num(get(o_46154, NM(81), SITE(65880))) - num(s2_46128)) > 0.0))));
}
// halfOf 19630
Value w6943(const Call& c) { (void)c;     Value o_46301 = c[0]; 
return Value((equal(get(o_46301, NM(107), SITE(66301)), TX(1826)) ? 0.3 : (truthy(({ const Value t100530 = ({ const Value t100528 = regex(TX(6171), ""); ({ const Value t100529[] = {get(o_46301, NM(107), SITE(66298))}; invoke(t100528, NM(186), SITE(66299), t100529, uint32_t(1)); }); }); truthy(t100530) ? t100530 : Value(less(get(o_46301, NM(11), SITE(66300)), Value(2.6), 0)); })) ? 0.45 : (truthy(get(o_46301, NM(562), SITE(66297))) ? 1.27 : 0.95))));
}
// test 19699
Value w6953(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46344 = c[0]; Value z0_46345 = c[1]; Value z_46346 = c[2]; Value h4_46347 = c[3]; Value list4_46348 = c[4]; Value gap3_46349 = c[5]; 
double slack_46350 = 99.0; double first3_46351 = 0.0;
Value us_46352 = ({ const Value t100601 = list4_46348; ({ const Value t100602[] = {Value(function(w6954, "", 1, {self}, 2))}; invoke(t100601, NM(326), SITE(66371), t100602, uint32_t(1)); }); }); Value back4_46353 = (({ Value t100609 = ({ Value t100607; t100607 = ({ const Value t100608 = us_46352; if (t100608.none()) goto L100606; get(t100608, NM(82), SITE(66374)); }); L100606: t100607; }); equal(t100609, ({ 0.0; undefined; })); }) ? Value(99.0) : add(({ Value t100605 = get(us_46352, NM(82), SITE(66372)); add(t100605, ({ const Value t100603 = self; ({ const Value t100604[] = {o_46344, Value((num(z_46346) - num(z0_46345)))}; invoke(t100603, NM(2446), SITE(66373), t100604, uint32_t(2)); }); })); }), Value(0.45)));
for (Walk t100610(list4_46348); t100610.next();) { Value e_46355 = t100610.now();
{
if ((!equal(e_46355, us_46352) && less(get(e_46355, NM(1145), SITE(66375)), back4_46353, 1))) {
continue;
}
bool free4_46356 = (({ double t100611 = (num(z_46346) - num(h4_46347)); (t100611 >= (num(add(get(e_46355, NM(169), SITE(66376)), gap3_46349)) - 0.01)); }) || ({ Value t100612 = add(z_46346, h4_46347); less(t100612, Value(((num(get(e_46355, NM(100), SITE(66377))) - num(gap3_46349)) + 0.01)), 2); })); bool up6_46357 = less(z_46346, Value((num(({ Value t100613 = get(e_46355, NM(100), SITE(66378)); add(t100613, get(e_46355, NM(169), SITE(66379))); })) / 2.0)), 1); double d_46358 = (up6_46357 ? (num(add(add(get(e_46355, NM(169), SITE(66380)), h4_46347), Value(0.05))) - num(z0_46345)) : (num(z0_46345) - ((num(get(e_46355, NM(100), SITE(66381))) - num(h4_46347)) - 0.05)));
if ((free4_46356 && (d_46358 <= 0.0))) {
continue;
}
if (free4_46356) {
{
double s2_46360 = ({ Value t100616 = get(e_46355, NM(1145), SITE(66382)); (num(t100616) - num(({ const Value t100614 = self; ({ const Value t100615[] = {o_46344, Value(d_46358)}; invoke(t100614, NM(2446), SITE(66383), t100615, uint32_t(2)); }); }))); });
if ((s2_46360 >= 0.0)) {
{
if ((s2_46360 < slack_46350)) {
(void)(slack_46350 = s2_46360);
}
continue;
}
}
}
}
if (equal(e_46355, us_46352)) {
return null;
}
double into2_46359 = (less(z_46346, z0_46345, 1) ? (((num(get(e_46355, NM(100), SITE(66384))) - num(h4_46347)) - 0.1) - num(z0_46345)) : (((num(z0_46345) - num(get(e_46355, NM(169), SITE(66385)))) - num(h4_46347)) - 0.1));
if ((into2_46359 <= 0.0)) {
return null;
}
(void)(first3_46351 = ({ double t100620 = first3_46351; Jmax(t100620, (({ Value t100619 = add(get(e_46355, NM(1146), SITE(66386)), Value(0.05)); (num(t100619) - num(({ const Value t100617 = self; ({ const Value t100618[] = {o_46344, Value(into2_46359)}; invoke(t100617, NM(2446), SITE(66387), t100618, uint32_t(2)); }); }))); }) + 0.06)); }));
}
}
(void)({ const double t100621 = first3_46351; set(self, NM(431), Value(t100621), SITE(66388)); t100621; });
return (((slack_46350 < 0.0) || ({ double t100622 = first3_46351; (t100622 > slack_46350); })) ? null : Value(slack_46350));
}
// do 20117
Value w6994(const Call& c) { (void)c;   const Value H5_46591 = c.fn->held_()[0]; const Value how_46588 = c.fn->held_()[1]; const Value why_46589 = c.fn->held_()[2];  Value q2_46592 = c[0]; 
(void)({ const Value t101161 = H5_46591; ({ const Value t101162[] = {q2_46592, ({ const Value t101163 = H5_46591; ({ const Value t101164[] = {how_46588}; invoke(t101163, NM(1286), SITE(66894), t101164, uint32_t(1)); }); }), why_46589}; invoke(t101161, NM(2497), SITE(66895), t101162, uint32_t(3)); }); });
(void)({ const double t101165 = Jmax(num(get(q2_46592, NM(180), SITE(66896))), 0.7); set(q2_46592, NM(180), Value(t101165), SITE(66897)); t101165; });
return undefined;
}
// sip 21702
Value w7091(const Call& c) { Globals& G = *now_; (void)c;     Value t_47170 = c[0]; 
Value u_47171 = ({ const Value t103064[] = {t_47170, Value(5.0), Value(2.0)}; call(G.tog_679, undefined, t103064, uint32_t(3)); });
return made(SHAPE(1235), {({ const Value t103065[] = {listed({Value(0.28), Value((-0.3))}), listed({Value(0.3), Value((-0.1))}), u_47171}; call(G.mid2_680, undefined, t103065, uint32_t(3)); }), ({ const Value t103066[] = {G.E_682, listed({Value(0.24), Value((-0.2))}), u_47171}; call(G.mid2_680, undefined, t103066, uint32_t(3)); }), Value((0.16 * num(u_47171)))});
}
// laugh 21756
Value w7118(const Call& c) { Globals& G = *now_; (void)c;     Value t_47206 = c[0]; 
return made(SHAPE(1233), {Value((0.1 + (0.1 * num(({ const Value t103140[] = {({ const Value t103141[] = {Value((num(t_47206) * 6.0))}; call(G.sin2_668, undefined, t103141, uint32_t(1)); })}; call(G.abs_670, undefined, t103140, uint32_t(1)); }))))), listed({Value(0.14), Value((-0.34))}), listed({Value(0.2), Value((-0.4))}), Value(((-0.2) + (0.1 * num(({ const Value t103142[] = {Value((num(t_47206) * 12.0))}; call(G.sin2_668, undefined, t103142, uint32_t(1)); })))))});
}
// jump 21828
Value w7169(const Call& c) { Globals& G = *now_; (void)c;     Value t_47259 = c[0]; 
Value u_47260 = ({ const Value t103226[] = {({ const Value t103227[] = {Value((num(t_47259) * 5.0))}; call(G.sin2_668, undefined, t103227, uint32_t(1)); })}; call(G.abs_670, undefined, t103226, uint32_t(1)); });
return made(SHAPE(1270), {Value((0.22 * num(u_47260))), Value((0.9 - (0.08 * (1.0 - num(u_47260))))), listed({Value(0.2), Value(((-0.1) + (0.3 * num(u_47260))))}), listed({Value((-0.1)), Value(((-0.1) + (0.3 * num(u_47260))))})});
}
// hash2 26160
Value w7322(const Call& c) { (void)c;     Value l_47848 = restArgs(c, 0); 
double h4_47849 = 2166136261.0;
for (Walk t104310(l_47848); t104310.next();) { Value v_47850 = t104310.now();
{
(void)(h4_47849 = ({ double t104311 = h4_47849; double(i32(t104311) ^ i32((double(i32((num(v_47850) * 7919.0)) | i32(0.0)) + 2654435769.0))); }));
(void)(h4_47849 = Jimul(({ double t104312 = h4_47849; double(i32(t104312) ^ i32(double(u32(h4_47849) >> (u32(15.0) & 31)))); }), 2246822507.0));
(void)(h4_47849 = ({ double t104313 = h4_47849; double(i32(t104313) ^ i32(double(u32(h4_47849) >> (u32(13.0) & 31)))); }));
}
}
return Value((double(u32(h4_47849) >> (u32(0.0) & 31)) / 4294967296.0));
}
// function 26212
Value w7326(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_47854 = c.fn->held_()[0]; const Value x12_47856 = c.fn->held_()[1];  Value p_47863 = c[0]; Value q2_47864 = c[1]; 
return Value(({ double t104336 = ({ Value t104334 = ({ Value t104332 = ({ const Value t104330[] = {Value((num(x02_47854) - num(p_47863)))}; call(G.abs5_858, undefined, t104330, uint32_t(1)); }); add(t104332, ({ const Value t104331[] = {Value((num(x12_47856) - num(p_47863)))}; call(G.abs5_858, undefined, t104331, uint32_t(1)); })); }); (num(t104334) - num(({ const Value t104333[] = {Value((num(x02_47854) - num(q2_47864)))}; call(G.abs5_858, undefined, t104333, uint32_t(1)); }))); }); (t104336 - num(({ const Value t104335[] = {Value((num(x12_47856) - num(q2_47864)))}; call(G.abs5_858, undefined, t104335, uint32_t(1)); }))); }));
}
// function 32388
Value w7528(const Call& c) { (void)c;   const Value p_48530 = c.fn->held_()[0];  Value a2_48531 = c[0]; 
return ({ const Value t107512 = a2_48531; ({ const Value t107513[] = {p_48530, Value(3.3), made(SHAPE(171), {Value(1.0)})}; invoke(t107512, NM(890), SITE(72429), t107513, uint32_t(3)); }); });
}
// function 33699
Value w7603(const Call& c) { (void)c;   const Value R3_48764 = c.fn->held_()[0];   
return Value(less(get(R3_48764, NM(425), SITE(73357)), Value(0.9), 1));
}
// clear 34320
Value w7687(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t109667(({ Arr* t109668 = array(1); spread(t109668, get(self, NM(2646), SITE(74166))); Value{t109668}; })); t109667.next();) { Value S37_49011 = t109667.now();
(void)({ const Value t109669 = self; ({ const Value t109670[] = {S37_49011}; invoke(t109669, NM(82), SITE(74167), t109670, uint32_t(1)); }); });
}
(void)({ const Value t109672 = ({ const Value t109671 = null; set(self, NM(392), t109671, SITE(74168)); t109671; }); set(self, NM(2649), t109672, SITE(74169)); t109672; });
(void)({ const Value t109673 = Value(array()); set(self, NM(37), t109673, SITE(74170)); t109673; });
(void)({ const Value t109674 = get(self, NM(2644), SITE(74171)); invoke(t109674, NM(149), SITE(74172), nullptr, uint32_t(0)); });
(void)({ const double t109675 = 0.0; set(get(self, NM(892), SITE(74173)), NM(7), Value(t109675), SITE(74174)); t109675; });
return undefined;
}
// pieces 34585
Value w7747(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_49224 = c[0]; 
Value out7_49225 = Value(array()); Value P14_49226 = get(self, NM(897), SITE(74626));
if (!truthy(P14_49226)) {
return out7_49225;
}
Value at11_49227 = Value(function(w7748, "at11", 1, {P14_49226, K_49224, out7_49225, self}, 2));
for (Walk t110181(get(self, NM(37), SITE(74627))); t110181.next();) { Value a2_49233 = t110181.now();
(void)({ const Value t110182[] = {a2_49233}; call(at11_49227, undefined, t110182, uint32_t(1)); });
}
for (Walk t110183(({ const Value t110184 = self; invoke(t110184, NM(232), SITE(74628), nullptr, uint32_t(0)); })); t110183.next();) { Value a2_49234 = t110183.now();
(void)({ const Value t110185[] = {a2_49234}; call(at11_49227, undefined, t110185, uint32_t(1)); });
}
for (Walk t110186(({ const Value t110187 = self; invoke(t110187, NM(232), SITE(74629), nullptr, uint32_t(0)); })); t110186.next();) { Value a2_49235 = t110186.now();
if (truthy(({ const Value t110192 = ({ const Value t110191 = ({ const Value t110190 = ({ const Value t110189 = ({ const Value t110188 = get(a2_49235, NM(894), SITE(74630)); !truthy(t110188) ? t110188 : get(a2_49235, NM(924), SITE(74631)); }); !truthy(t110189) ? t110189 : Value(!truthy(get(a2_49235, NM(919), SITE(74632)))); }); !truthy(t110190) ? t110190 : Value(!truthy(get(a2_49235, NM(896), SITE(74633)))); }); !truthy(t110191) ? t110191 : Value(!truthy(get(a2_49235, NM(445), SITE(74634)))); }); !truthy(t110192) ? t110192 : Value(!truthy(get(a2_49235, NM(404), SITE(74635)))); }))) {
(void)({ const Value t110193 = out7_49225; ({ const Value t110194[] = {listed({add(get(a2_49235, NM(74), SITE(74636)), Value(0.01)), Value(function(w7750, "", 0, {K_49224, P14_49226, a2_49235}, 2))})}; invoke(t110193, NM(5), SITE(74637), t110194, uint32_t(1)); }); });
}
}
return out7_49225;
}
// function 34644
Value w7757(const Call& c) { (void)c;     Value v_49247 = c[0]; 
return ({ const Value t110252 = ({ const Value t110250 = Value(Jround((num(v_49247) * 0.62))); ({ const Value t110251[] = {Value(16.0)}; invoke(t110250, NM(954), SITE(74689), t110251, uint32_t(1)); }); }); ({ const Value t110253[] = {Value(2.0), TX(33)}; invoke(t110252, NM(955), SITE(74690), t110253, uint32_t(2)); }); });
}
// line 34697
Value w7765(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_49254 = c.fn->held_()[0]; const Value X_49256 = c.fn->held_()[1]; const Value Y_49257 = c.fn->held_()[2]; const Value m3_49252 = c.fn->held_()[3]; const Value x_49250 = c.fn->held_()[4]; const Value d_49255 = c.fn->held_()[5]; const Value y_49251 = c.fn->held_()[6];  Value p_49277 = c[0]; Value col_49278 = c[1]; Value t110289 = c[2]; if (t110289.undef()) t110289 = Value(0.03); Value w_49279 = t110289; 
(void)({ const Value t110290 = c2_49254; invoke(t110290, NM(132), SITE(74715), nullptr, uint32_t(0)); });
(void)({ const Value t110291 = p_49277; ({ const Value t110292[] = {Value(function(w7766, "", 2, {c2_49254, X_49256, Y_49257, x_49250, m3_49252, d_49255, y_49251}, 2))}; invoke(t110291, NM(12), SITE(74716), t110292, uint32_t(1)); }); });
(void)({ const Value t110293 = col_49278; set(c2_49254, NM(131), t110293, SITE(74717)); t110293; });
(void)({ const Value t110295 = ({ const Value t110294[] = {Value(1.0), Value((num(w_49279) * num(m3_49252)))}; call(G.max8_974, undefined, t110294, uint32_t(2)); }); set(c2_49254, NM(135), t110295, SITE(74718)); t110295; });
(void)({ const Value t110296 = TX(70); set(c2_49254, NM(130), t110296, SITE(74719)); t110296; });
(void)({ const Value t110297 = c2_49254; invoke(t110297, NM(136), SITE(74720), nullptr, uint32_t(0)); });
return undefined;
}
// crate 34893
Value w7805(const Call& c) { Globals& G = *now_; (void)c;     Value K_49591 = c[0]; Value a2_49592 = c[1]; Value x_49593 = c[2]; Value y_49594 = c[3]; Value m3_49595 = c[4]; Value t_49596 = c[5]; Value line8_49597 = c[6]; 
Value P14_49598 = ({ const Value t110638[] = {K_49591, a2_49592, x_49593, y_49594, m3_49595, line8_49597}; call(G.pen2_997, undefined, t110638, uint32_t(6)); });
(void)({ const Value t110639 = P14_49598; ({ const Value t110640[] = {Value((-0.35)), Value(0.0), Value(0.7), Value(0.34), ({ const Value t110641[] = {TX(411)}; call(t_49596, undefined, t110641, uint32_t(1)); })}; invoke(t110639, NM(204), SITE(74856), t110640, uint32_t(5)); }); });
{ double i_49599 = 0.0;
for (; (i_49599 < 5.0); (i_49599 = (i_49599 + 1.0))) {
(void)({ const Value t110643 = P14_49598; ({ const Value t110644[] = {Value(((-0.26) + (i_49599 * 0.13))), Value(0.36), Value(0.07), ({ const Value t110645[] = {({ const Value t110647 = get(a2_49592, NM(121), SITE(74857)); truthy(t110647) ? t110647 : ({ Value t110646 = listed({TX(388), TX(412), TX(390)}); element(t110646, Jmod(i_49599, 3.0)); }); })}; call(t_49596, undefined, t110645, uint32_t(1)); }), Value(false)}; invoke(t110643, NM(207), SITE(74858), t110644, uint32_t(5)); }); });
} }
return undefined;
}
// function 36432
Value w7879(const Call& c) { (void)c;     Value q2_50083 = c[0]; 
return get(q2_50083, NM(76), SITE(75857));
}
// word 36451
Value w7882(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_50089 = c[0]; Value far6_50090 = c[1]; 
for (Walk t111954(({ const Value t111955 = get(self, NM(757), SITE(75872)); invoke(t111955, NM(1114), SITE(75873), nullptr, uint32_t(0)); })); t111954.next();) { Value g_50091 = t111954.now();
{
double d_50092 = (({ Value t111956 = get(g_50091, NM(81), SITE(75874)); (num(t111956) - num(get(g_50091, NM(314), SITE(75875)))); }) - num(s2_50089));
if (((d_50092 < (((-num(get(g_50091, NM(314), SITE(75876)))) * 2.0) - 6.0)) || less(Value(d_50092), get(self, NM(174), SITE(75877)), 1))) {
continue;
}
Value N8_50093 = get(get(g_50091, NM(956), SITE(75878)), NM(18), SITE(75879)); Value one7_50094 = get(get(g_50091, NM(956), SITE(75880)), NM(817), SITE(75881));
if ((!truthy(get(g_50091, NM(71), SITE(75882))) && !truthy(get(g_50091, NM(1621), SITE(75883))))) {
{
if (truthy(({ const Value t111957 = get(g_50091, NM(445), SITE(75884)); truthy(t111957) ? t111957 : Value(less(get(g_50091, NM(93), SITE(75885)), Value(8.0), 1)); }))) {
continue;
}
}
}
if (truthy(({ const Value t111959 = get(g_50091, NM(445), SITE(75886)); truthy(t111959) ? t111959 : ({ const bool t111958 = !truthy(get(g_50091, NM(71), SITE(75887))); !t111958 ? Value(t111958) : get(g_50091, NM(1949), SITE(75888)); }); }))) {
return (((d_50092 > (-4.0)) && (d_50092 < 60.0)) ? listed({TX(6338), TX(2609)}) : null);
}
if ((d_50092 < 45.0)) {
return ((std::fabs(num(get(self, NM(141), SITE(75891)))) < 2.0) ? listed({(truthy(get(g_50091, NM(991), SITE(75889))) ? glue({N8_50093, TX(183), (truthy(one7_50094) ? TX(6339) : TX(6340)), TX(6341)}) : glue({N8_50093, TX(6342)})), TX(2609)}) : listed({glue({TX(6343), ({ const Value t111960 = N8_50093; invoke(t111960, NM(1872), SITE(75890), nullptr, uint32_t(0)); }), TX(6344)}), TX(2577)}));
}
return listed({glue({N8_50093, TX(6345), ({ const Value t111961[] = {Value(d_50092)}; call(far6_50090, undefined, t111961, uint32_t(1)); })}), ((d_50092 < ({ double t111963 = (std::fabs(num(get(self, NM(141), SITE(75892)))) * 5.0); (t111963 + (({ Value t111962 = get(self, NM(141), SITE(75893)); (num(t111962) * num(get(self, NM(141), SITE(75894)))); }) / 9.0)); })) ? TX(2577) : TX(4575))});
}
}
return null;
}
// function 37964
Value w7925(const Call& c) { (void)c;   const Value g_50294 = c.fn->held_()[0];  const Value t112291 = listOf(c[0]); Value c2_50295 = element(t112291, 0.0); Value p_50296 = element(t112291, 1.0); 
return ({ const Value t112292 = g_50294; ({ const Value t112293[] = {p_50296, c2_50295}; invoke(t112292, NM(226), SITE(76076), t112293, uint32_t(2)); }); });
}
// split 38102
Value w7938(const Call& c) { (void)c;     Value t_50343 = c[0]; 
return ({ const Value t112408 = ({ const Value t112406 = ({ const Value t112404 = ({ const Value t112401 = Value(array()); ({ const Value t112402[] = {({ const Value t112403 = t_50343; truthy(t112403) ? t112403 : Value(array()); })}; invoke(t112401, NM(360), SITE(76126), t112402, uint32_t(1)); }); }); ({ const Value t112405[] = {Value(function(w7939, "", 1, {}, 2))}; invoke(t112404, NM(447), SITE(76127), t112405, uint32_t(1)); }); }); ({ const Value t112407[] = {Value(function(w7940, "", 1, {}, 2))}; invoke(t112406, NM(41), SITE(76128), t112407, uint32_t(1)); }); }); ({ const Value t112409[] = {global(NM(476), SITE(76129))}; invoke(t112408, NM(4), SITE(76130), t112409, uint32_t(1)); }); });
}
// function 43096
Value w8012(const Call& c) { (void)c;   const Value l_50639 = c.fn->held_()[0]; const Value f3_50626 = c.fn->held_()[1]; const Value dz_50627 = c.fn->held_()[2]; const Value PX_50623 = c.fn->held_()[3]; const Value PY_50624 = c.fn->held_()[4]; const Value H5_50634 = c.fn->held_()[5]; const Value box10_50621 = c.fn->held_()[6]; const Value right_50622 = c.fn->held_()[7]; const Value c2_50631 = c.fn->held_()[8]; const Value css11_50628 = c.fn->held_()[9]; const Value mixc12_50629 = c.fn->held_()[10]; const Value K_50620 = c.fn->held_()[11]; const Value L2_50630 = c.fn->held_()[12]; const Value WHITE30_50632 = c.fn->held_()[13]; const Value BLACK22_50633 = c.fn->held_()[14];   
for (Walk t113040(l_50639); t113040.next();) { Value p_50640 = t113040.now();
{
double m3_50641 = (num(f3_50626) / num(add(get(p_50640, NM(74), SITE(76553)), dz_50627))); Value x_50642 = ({ const Value t113041[] = {get(p_50640, NM(76), SITE(76554)), get(p_50640, NM(74), SITE(76555))}; call(PX_50623, undefined, t113041, uint32_t(2)); }); Value y_50643 = ({ const Value t113042[] = {({ Value t113044 = ({ const Value t113043[] = {get(p_50640, NM(76), SITE(76556))}; call(H5_50634, undefined, t113043, uint32_t(1)); }); add(t113044, get(p_50640, NM(155), SITE(76557))); }), get(p_50640, NM(74), SITE(76558))}; call(PY_50624, undefined, t113042, uint32_t(2)); });
if ((less(x_50642, Value((num(get(box10_50621, NM(0), SITE(76559))) - 40.0)), 0) || less(x_50642, add(right_50622, Value(40.0)), 1))) {
continue;
}
if (!truthy(get(p_50640, NM(1127), SITE(76560)))) {
{
double u_50644 = ({ Value t113045 = get(p_50640, NM(93), SITE(76561)); (num(t113045) / num(get(p_50640, NM(82), SITE(76562)))); });
(void)({ double t113047 = (num(y_50643) - ((num(get(p_50640, NM(97), SITE(76563))) * m3_50641) * 0.3)); double t113048 = (num(get(p_50640, NM(97), SITE(76564))) * m3_50641); Value t113049 = get(p_50640, NM(199), SITE(76565)); double t113050 = (({ Value t113046 = get(p_50640, NM(107), SITE(76566)); (num(t113046) * Jmin(1.0, (num(get(p_50640, NM(93), SITE(76567))) * 14.0))); }) * Jpow((1.0 - u_50644), 1.3)); f52(c2_50631, x_50642, Value(t113047), t113048, t113049, Value(t113050), get(p_50640, NM(86), SITE(76568))); });
}
} else {
{
bool blade_50645 = (equal(get(p_50640, NM(9), SITE(76569)), TX(650)) && less(get(p_50640, NM(192), SITE(76570)), Value(0.4), 0)); double r_50646 = (equal(get(p_50640, NM(9), SITE(76573)), TX(1553)) ? Jmax(0.6, ((num(get(p_50640, NM(97), SITE(76571))) * 0.45) * m3_50641)) : Jmax(0.55, (num(get(p_50640, NM(97), SITE(76572))) * m3_50641)));
(void)({ const Value t113057 = ({ const Value t113051[] = {(blade_50645 ? ({ const Value t113052[] = {({ const Value t113053 = get(K_50620, NM(190), SITE(76574)); ({ const Value t113054[] = {listed({Value(104.0), Value(142.0), Value(62.0)})}; invoke(t113053, NM(229), SITE(76575), t113054, uint32_t(1)); }); }), get(L2_50630, NM(62), SITE(76576)), Value(0.1)}; call(mixc12_50629, undefined, t113052, uint32_t(3)); }) : (less(get(p_50640, NM(192), SITE(76581)), Value(0.75), 1) ? ({ const Value t113055[] = {get(p_50640, NM(199), SITE(76577)), WHITE30_50632, Value(0.2)}; call(mixc12_50629, undefined, t113055, uint32_t(3)); }) : ({ const Value t113056[] = {get(p_50640, NM(199), SITE(76578)), BLACK22_50633, Value((equal(get(p_50640, NM(9), SITE(76580)), TX(1553)) ? 0.05 : (0.3 + (0.25 * num(get(p_50640, NM(192), SITE(76579)))))))}; call(mixc12_50629, undefined, t113056, uint32_t(3)); }))), Value(0.92)}; call(css11_50628, undefined, t113051, uint32_t(2)); }); set(c2_50631, NM(49), t113057, SITE(76582)); t113057; });
if (blade_50645) {
{
double a2_50647 = ({ double t113059 = (num(get(p_50640, NM(192), SITE(76583))) * 40.0); (t113059 + ({ double t113058 = (num(get(p_50640, NM(93), SITE(76584))) * 13.0); (t113058 * num(get(p_50640, NM(81), SITE(76585)))); })); }); double q2_50648 = (0.1 * m3_50641);
(void)({ const Value t113060 = c2_50631; invoke(t113060, NM(132), SITE(76586), nullptr, uint32_t(0)); });
(void)({ const Value t113061 = c2_50631; ({ const Value t113062[] = {Value((num(x_50642) - (q2_50648 * std::cos(a2_50647)))), Value((num(y_50643) - (q2_50648 * std::sin(a2_50647))))}; invoke(t113061, NM(139), SITE(76587), t113062, uint32_t(2)); }); });
(void)({ const Value t113063 = c2_50631; ({ const Value t113064[] = {add(x_50642, Value((q2_50648 * std::cos(a2_50647)))), add(y_50643, Value((q2_50648 * std::sin(a2_50647))))}; invoke(t113063, NM(138), SITE(76588), t113064, uint32_t(2)); }); });
(void)({ const double t113065 = 1.0; set(c2_50631, NM(135), Value(t113065), SITE(76589)); t113065; });
(void)({ const Value t113066 = get(c2_50631, NM(49), SITE(76590)); set(c2_50631, NM(131), t113066, SITE(76591)); t113066; });
(void)({ const Value t113067 = c2_50631; invoke(t113067, NM(136), SITE(76592), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t113068 = c2_50631; ({ const Value t113069[] = {Value((num(x_50642) - r_50646)), Value((num(y_50643) - (r_50646 * 0.8))), Value((2.0 * r_50646)), Value((1.6 * r_50646))}; invoke(t113068, NM(235), SITE(76593), t113069, uint32_t(4)); }); });
}
}
}
}
}
return undefined;
}
// function 43224
Value w8039(const Call& c) { (void)c;   const double x_50703 = num(c.fn->held_()[0]);  Value t_50722 = c[0]; 
return Value((less(Value(x_50703), get(t_50722, NM(81), SITE(76689)), 1) && less(Value(x_50703), get(t_50722, NM(82), SITE(76690)), 0)));
}
// function 43369
Value w8072(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const double S03_50793 = num(c.fn->held_()[0]); const Value someLane_50807 = c.fn->held_()[1]; const Value on13_50816 = c.fn->held_()[2]; const Value k0_50808 = c.fn->held_()[3]; const Value area5_50799 = c.fn->held_()[4]; const Value w_50791 = c.fn->held_()[5]; const Value free4_50801 = c.fn->held_()[6]; const Value N8_50794 = c.fn->held_()[7]; const Value out7_50790 = c.fn->held_()[8];  Value h4_50873 = c[0]; 
double X_50874 = (S03_50793 + (5.0 * num(({ const Value t113485[] = {Value((10.0 * num(({ const Value t113486[] = {Value(0.0)}; call(h4_50873, undefined, t113486, uint32_t(1)); }))))}; call(G.floor4_1149, undefined, t113485, uint32_t(1)); })))); double o_50875 = f8069(Value(X_50874), ({ const Value t113487[] = {Value(1.0)}; call(h4_50873, undefined, t113487, uint32_t(1)); }), w_50791);
if ((!truthy(f8071(Value(X_50874), Value((X_50874 + 5.0)), free4_50801, N8_50794)) || ({ Value t113490 = get(({ const Value t113488 = self; ({ const Value t113489[] = {Value(X_50874)}; invoke(t113488, NM(351), SITE(76846), t113489, uint32_t(1)); }); }), NM(20), SITE(76847)); !equal(t113490, get(k0_50808, NM(20), SITE(76848))); }))) {
return undefined;
}
double n3_50876 = (less(({ const Value t113491[] = {Value(2.0)}; call(h4_50873, undefined, t113491, uint32_t(1)); }), Value(0.2), 0) ? 2.0 : 1.0); Value new__50877 = ({ const Value t113492[] = {Value(3.0)}; call(h4_50873, undefined, t113492, uint32_t(1)); });
(void)({ Value t113493 = listed({listed({Value((X_50874 + 0.05)), Value((o_50875 - 1.8))}), listed({Value(((X_50874 + (5.0 * n3_50876)) - 0.05)), Value((o_50875 - 1.8))}), listed({Value(((X_50874 + (5.0 * n3_50876)) - 0.05)), Value((o_50875 + 1.8))}), listed({Value((X_50874 + 0.05)), Value((o_50875 + 1.8))})}); Value t113494 = (less(new__50877, Value(0.34), 0) ? listed({Value(0.7), Value(0.72), Value(0.75)}) : Value((less(new__50877, Value(0.7), 0) ? 1.1 : 0.9))); f8059(t113493, t113494, made(SHAPE(1381), {Value((less(new__50877, Value(0.34), 0) ? 0.5 : 0.25))}), out7_50790); });
return undefined;
}
// within 44394
Value w8138(const Call& c) { Globals& G = *now_; (void)c;     Value W6_51264 = c[0]; Value x_51265 = c[1]; Value wa_51266 = c[2]; 
double m3_51267 = ({ double t114105 = (num(W6_51264) * 0.5); Jmin(t114105, (({ double t114104 = (num(wa_51266) * 1.12); (t114104 + (num(W6_51264) * 0.035)); }) + 0.05)); });
return ({ const Value t114106[] = {x_51265, Value(m3_51267), Value((num(W6_51264) - m3_51267))}; call(G.clamp_25, undefined, t114106, uint32_t(3)); });
}
// begin 45387
Value w8203(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_51824 = c[0]; 
Value dt_51825 = (equal(get(self, NM(94), SITE(77115)), null) ? Value(0.0) : ({ const Value t114845[] = {Value(({ Value t114846 = get(K_51824, NM(94), SITE(77113)); (num(t114846) - num(get(self, NM(94), SITE(77114)))); })), Value(0.0), Value(0.25)}; call(G.clamp_25, undefined, t114845, uint32_t(3)); }));
(void)({ const Value t114847 = get(K_51824, NM(94), SITE(77116)); set(self, NM(94), t114847, SITE(77117)); t114847; });
({ const Value t114848 = self; const Value t114850 = get(t114848, NM(86), SITE(77118)); const double t114851 = (num(t114850) + 1.0); set(t114848, NM(86), Value(t114851), SITE(77119)); t114851; });
const Value t114852 = K_51824; needObject(t114852); Value here3_51826 = get(t114852, NM(91), SITE(77120)); Value world_51827 = get(t114852, NM(90), SITE(77121)); Value s2_51828 = get(t114852, NM(81), SITE(77122)); Value st4_51829 = get(t114852, NM(92), SITE(77123)); Value sky2_51830 = get(t114852, NM(287), SITE(77124)); Value wind_51831 = ({ const Value t114853 = get(here3_51826, NM(285), SITE(77125)); !t114853.none() ? t114853 : Value(4.0); }); Value stay_51832 = get(st4_51829, NM(882), SITE(77126));
if (truthy(stay_51832)) {
{
Value go4_51835 = ({ const Value t114854[] = {Value(({ Value t114856 = get(stay_51832, NM(907), SITE(77127)); (num(t114856) - num(({ const Value t114855 = get(self, NM(907), SITE(77128)); !t114855.none() ? t114855 : get(stay_51832, NM(907), SITE(77129)); }))); })), Value(0.0), Value(60.0)}; call(G.clamp_25, undefined, t114854, uint32_t(3)); });
(void)({ const Value t114857 = get(stay_51832, NM(907), SITE(77130)); set(self, NM(907), t114857, SITE(77131)); t114857; });
(void)({ const Value t114862 = listed({Value(({ Value t114859 = ({ const Value t114858[] = {Value((3.0 + (num(wind_51831) * 0.9))), Value(3.0), Value(16.0)}; call(G.clamp_25, undefined, t114858, uint32_t(3)); }); (num(t114859) * (truthy(double(i32(num(get(self, NM(72), SITE(77132)))) & i32(1.0))) ? 1.0 : (-1.0))); })), ({ const Value t114860[] = {Value((num(({ const Value t114861 = get(here3_51826, NM(237), SITE(77133)); truthy(t114861) ? t114861 : Value(0.0); })) * 1.8)), Value((-22.0)), Value(22.0)}; call(G.clamp_25, undefined, t114860, uint32_t(3)); })}); set(self, NM(1261), t114862, SITE(77134)); t114862; });
(void)({ const Value t114863 = get(self, NM(1197), SITE(77135)); const Value t114864 = Value(0.0); const Value t114865 = element(t114863, t114864); const Value t114866 = add(t114865, Value((num(go4_51835) * num(element(get(self, NM(1261), SITE(77136)), 0.0))))); put(t114863, t114864, t114866); t114866; });
(void)({ const Value t114867 = get(self, NM(1197), SITE(77137)); const Value t114868 = Value(1.0); const Value t114869 = element(t114867, t114868); const Value t114870 = add(t114869, Value((num(go4_51835) * num(({ const Value t114871[] = {Value((9.0 + (num(wind_51831) * 1.6))), Value(9.0), Value(40.0)}; call(G.clamp_25, undefined, t114871, uint32_t(3)); }))))); put(t114867, t114868, t114870); t114870; });
(void)({ const Value t114872 = get(self, NM(1197), SITE(77138)); const Value t114873 = Value(2.0); const Value t114874 = element(t114872, t114873); const Value t114875 = add(t114874, Value((num(go4_51835) * num(({ const Value t114876[] = {Value((num(({ const Value t114877 = get(here3_51826, NM(237), SITE(77139)); truthy(t114877) ? t114877 : Value(0.0); })) * 1.8)), Value((-22.0)), Value(22.0)}; call(G.clamp_25, undefined, t114876, uint32_t(3)); }))))); put(t114872, t114873, t114875); t114875; });
}
} else {
(void)({ const Value t114878 = get(self, NM(1197), SITE(77140)); const Value t114879 = Value(0.0); const Value t114880 = element(t114878, t114879); const Value t114881 = add(t114880, Value((num(dt_51825) * num(({ const Value t114882[] = {Value((num(({ const Value t114883 = get(here3_51826, NM(237), SITE(77141)); truthy(t114883) ? t114883 : Value(0.0); })) * 1.8)), Value((-22.0)), Value(22.0)}; call(G.clamp_25, undefined, t114882, uint32_t(3)); }))))); put(t114878, t114879, t114881); t114881; });
}
if (!truthy(stay_51832)) {
(void)({ const Value t114884 = get(self, NM(1197), SITE(77142)); const Value t114885 = Value(1.0); const Value t114886 = element(t114884, t114885); const Value t114887 = add(t114886, Value((num(dt_51825) * num(({ const Value t114888[] = {Value((9.0 + (num(wind_51831) * 1.6))), Value(9.0), Value(40.0)}; call(G.clamp_25, undefined, t114888, uint32_t(3)); }))))); put(t114884, t114885, t114887); t114887; });
}
Value W6_51833 = get(world_51827, NM(383), SITE(77143)); Value kind3_51834 = ({ const Value t114892 = ({ Value t114890; t114890 = ({ const Value t114891 = W6_51833; if (t114891.none()) goto L114889; get(t114891, NM(9), SITE(77144)); }); L114889: t114890; }); truthy(t114892) ? t114892 : TX(26); });
(void)({ const Value t114896 = ({ Value t114895 = made(SHAPE(1403), {get(get(world_51827, NM(62), SITE(77145)), NM(1), SITE(77146)), made(SHAPE(1404), {Value(function(w8204, "blend_", 1, {world_51827, s2_51828}, 2))}), get(world_51827, NM(72), SITE(77147)), s2_51828, get(st4_51829, NM(93), SITE(77148)), get(world_51827, NM(320), SITE(77149)), get(world_51827, NM(367), SITE(77150)), Value(({ Value t114893 = get(get(sky2_51830, NM(222), SITE(77151)), NM(290), SITE(77152)); (num(t114893) / G.RAD4_1233); }))}); f1785(here3_51826, t114895, ({ const Value t114894 = get(self, NM(65), SITE(77153)); truthy(t114894) ? t114894 : Value(object()); })); }); set(self, NM(65), t114896, SITE(77154)); t114896; });
(void)({ const Value t114897 = self; ({ const Value t114898[] = {kind3_51834, W6_51833, dt_51825, here3_51826}; invoke(t114897, NM(2674), SITE(77155), t114898, uint32_t(4)); }); });
if (truthy(get(st4_51829, NM(2675), SITE(77156)))) {
{
for (Keys t114899(get(get(self, NM(65), SITE(77157)), NM(100), SITE(77158))); t114899.next();) { Value k_51838 = t114899.now();
(void)({ const double t114900 = 0.0; put(get(get(self, NM(65), SITE(77159)), NM(100), SITE(77160)), k_51838, Value(t114900)); t114900; });
}
(void)({ Value t114905 = get(self, NM(65), SITE(77165)); ({ const double t114904 = ({ Value t114903 = get(self, NM(65), SITE(77163)); ({ const double t114902 = ({ const double t114901 = 0.0; set(get(self, NM(65), SITE(77161)), NM(1190), Value(t114901), SITE(77162)); t114901; }); set(t114903, NM(270), Value(t114902), SITE(77164)); t114902; }); }); set(t114905, NM(1154), Value(t114904), SITE(77166)); t114904; }); });
for (Keys t114906(get(st4_51829, NM(2675), SITE(77167))); t114906.next();) { Value k_51839 = t114906.now();
if (isIn(k_51839, get(self, NM(65), SITE(77168)))) {
(void)({ Value t114908 = get(self, NM(65), SITE(77170)); ({ const Value t114907 = element(get(st4_51829, NM(2675), SITE(77169)), k_51839); put(t114908, k_51839, t114907); t114907; }); });
} else {
(void)({ Value t114910 = get(get(self, NM(65), SITE(77172)), NM(100), SITE(77173)); ({ const Value t114909 = element(get(st4_51829, NM(2675), SITE(77171)), k_51839); put(t114910, k_51839, t114909); t114909; }); });
}
}
}
}
return undefined;
}
// seeing 46004
Value w8222(const Call& c) { Globals& G = *now_; (void)c;     Value base9_51958 = c[0]; Value rain2_51959 = c[1]; Value snowy7_51960 = c[2]; Value fog_51961 = c[3]; Value sand3_51962 = c[4]; 
Value i_51963 = ({ const Value t115285[] = {rain2_51959}; call(G.mmh_1275, undefined, t115285, uint32_t(1)); });
double k_51964 = ({ double t115287 = ({ double t115286 = (3.912 / num(base9_51958)); (t115286 + (((1.0 - num(snowy7_51960)) * 0.00036) * Jpow(num(i_51963), 0.63))); }); (t115287 + ((num(snowy7_51960) * 0.009) * Jpow(num(rain2_51959), 1.5))); });
if (less(fog_51961, Value(0.0), 1)) {
(void)(k_51964 = ({ double t115291 = k_51964; (t115291 + ({ double t115290 = (num(({ const Value t115288[] = {fog_51961, Value(0.0), Value(0.12)}; call(G.ease_28, undefined, t115288, uint32_t(3)); })) * 3.912); (t115290 / std::exp(num(({ const Value t115289[] = {Value(std::log(30000.0)), Value(std::log(62.0)), Value(Jpow(num(fog_51961), 0.55))}; call(G.mix_26, undefined, t115289, uint32_t(3)); })))); })); }));
}
if (less(sand3_51962, Value(0.0), 1)) {
(void)(k_51964 = ({ double t115295 = k_51964; (t115295 + ({ double t115294 = (num(({ const Value t115292[] = {sand3_51962, Value(0.0), Value(0.12)}; call(G.ease_28, undefined, t115292, uint32_t(3)); })) * 3.912); (t115294 / std::exp(num(({ const Value t115293[] = {Value(std::log(20000.0)), Value(std::log(110.0)), Value(Jpow(num(sand3_51962), 0.6))}; call(G.mix_26, undefined, t115293, uint32_t(3)); })))); })); }));
}
return Value((3.912 / k_51964));
}
// field 46106
Value w8235(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_51994 = c[0]; Value s2_51995 = c[1]; Value t_51996 = c[2]; Value o_51997 = c[3]; Value F6_51998 = c[4]; 
Value n1_51999 = ({ const Value t115401[] = {get(self, NM(72), SITE(77728)), Value(111.0), Value(({ double t115402 = (num(t_51996) * 0.31); (t115402 + (num(s2_51995) / 61000.0)); }))}; call(G.noise_30, undefined, t115401, uint32_t(3)); }); Value n22_52000 = ({ const Value t115403[] = {get(self, NM(72), SITE(77729)), Value(112.0), Value(({ double t115404 = (num(t_51996) * 0.23); (t115404 - (num(s2_51995) / 83000.0)); }))}; call(G.noise_30, undefined, t115403, uint32_t(3)); }); Value n3_52001 = ({ const Value t115405[] = {get(self, NM(72), SITE(77730)), Value(113.0), Value(({ double t115406 = (num(t_51996) * 0.37); (t115406 + (num(s2_51995) / 47000.0)); }))}; call(G.noise_30, undefined, t115405, uint32_t(3)); });
if (equal(name_51994, TX(6434))) {
{
(void)({ const Value t115407 = get(o_51997, NM(159), SITE(77731)); set(F6_51998, NM(159), t115407, SITE(77732)); t115407; });
(void)({ const Value t115408 = get(o_51997, NM(799), SITE(77733)); set(F6_51998, NM(69), t115408, SITE(77734)); t115408; });
(void)({ const Value t115409 = get(o_51997, NM(337), SITE(77735)); set(F6_51998, NM(337), t115409, SITE(77736)); t115409; });
(void)({ const Value t115410 = get(o_51997, NM(70), SITE(77737)); set(F6_51998, NM(70), t115410, SITE(77738)); t115410; });
(void)({ const Value t115411 = get(o_51997, NM(285), SITE(77739)); set(F6_51998, NM(237), t115411, SITE(77740)); t115411; });
(void)({ const Value t115412 = get(o_51997, NM(85), SITE(77741)); set(F6_51998, NM(85), t115412, SITE(77742)); t115412; });
(void)({ const double t115417 = ({ const double t115416 = ({ const double t115415 = ({ const double t115414 = ({ const double t115413 = 0.0; set(F6_51998, NM(423), Value(t115413), SITE(77743)); t115413; }); set(F6_51998, NM(1307), Value(t115414), SITE(77744)); t115414; }); set(F6_51998, NM(2683), Value(t115415), SITE(77745)); t115415; }); set(F6_51998, NM(163), Value(t115416), SITE(77746)); t115416; }); set(F6_51998, NM(1260), Value(t115417), SITE(77747)); t115417; });
(void)({ const Value t115419 = ({ const Value t115418[] = {Value(((num(get(o_51997, NM(285), SITE(77748))) - 4.0) / 9.0))}; call(G.clamp_25, undefined, t115418, uint32_t(1)); }); set(F6_51998, NM(1261), t115419, SITE(77749)); t115419; });
(void)({ const double t115420 = ((less(get(o_51997, NM(799), SITE(77751)), Value(0.75), 1) && less(get(o_51997, NM(70), SITE(77752)), Value(7.0), 1)) ? (0.67 * (num(get(o_51997, NM(799), SITE(77750))) - 0.55)) : 0.0); set(F6_51998, NM(1170), Value(t115420), SITE(77753)); t115420; });
double h4_52004 = Jmod(num(t_51996), 24.0); double early2_52005 = ({ Value t115423 = ({ const Value t115421[] = {Value(h4_52004), Value(2.5), Value(5.0)}; call(G.ease_28, undefined, t115421, uint32_t(3)); }); (num(t115423) * (1.0 - num(({ const Value t115422[] = {Value(h4_52004), Value(8.2), Value(10.5)}; call(G.ease_28, undefined, t115422, uint32_t(3)); })))); });
(void)({ const double t115437 = (((early2_52005 > 0.0) && less(get(o_51997, NM(799), SITE(77762)), Value(0.1), 0)) ? ({ double t115436 = ({ double t115434 = ({ double t115431 = ((truthy(({ Value t115425; t115425 = ({ const Value t115427 = ({ const Value t115426 = get(get(self, NM(62), SITE(77754)), NM(365), SITE(77755)); if (t115426.none()) goto L115424; element(t115426, get(o_51997, NM(348), SITE(77756))); }); if (t115427.none()) goto L115424; get(t115427, NM(453), SITE(77757)); }); L115424: t115425; })) ? 0.0 : 0.8) * early2_52005); (t115431 * num(({ const Value t115428[] = {({ const Value t115429[] = {get(self, NM(72), SITE(77758)), Value(91.0), Value(({ double t115430 = (num(s2_51995) / 7000.0); (t115430 + (std::floor((num(t_51996) / 24.0)) * 3.7)); }))}; call(G.noise_30, undefined, t115429, uint32_t(3)); }), Value(0.1), Value(0.55)}; call(G.ease_28, undefined, t115428, uint32_t(3)); }))); }); (t115434 * (1.0 - num(({ const Value t115432[] = {({ const Value t115433 = get(o_51997, NM(726), SITE(77759)); !t115433.none() ? t115433 : get(o_51997, NM(285), SITE(77760)); }), Value(3.5), Value(6.0)}; call(G.ease_28, undefined, t115432, uint32_t(3)); })))); }); (t115436 * (1.0 - num(({ const Value t115435[] = {get(o_51997, NM(159), SITE(77761)), Value(0.5), Value(0.9)}; call(G.ease_28, undefined, t115435, uint32_t(3)); })))); }) : 0.0); set(F6_51998, NM(1154), Value(t115437), SITE(77763)); t115437; });
Value c2_52006 = get(o_51997, NM(159), SITE(77764)); Value w_52007 = get(o_51997, NM(799), SITE(77765));
(void)({ const Value t115441 = ({ const Value t115438[] = {Value(({ double t115440 = ({ double t115439 = ((num(c2_52006) * 1.25) - 0.3); (t115439 + (0.2 * num(n1_51999))); }); (t115440 + (0.5 * num(w_52007))); }))}; call(G.clamp_25, undefined, t115438, uint32_t(1)); }); set(F6_51998, NM(1258), t115441, SITE(77766)); t115441; });
(void)({ const Value t115446 = ({ const Value t115442[] = {Value(({ double t115445 = (num(c2_52006) * 0.8); (t115445 + ({ double t115444 = (0.25 * num(n22_52000)); (t115444 * num(({ const Value t115443[] = {c2_52006, Value(0.0), Value(0.3)}; call(G.ease_28, undefined, t115443, uint32_t(3)); }))); })); }))}; call(G.clamp_25, undefined, t115442, uint32_t(1)); }); set(F6_51998, NM(1259), t115446, SITE(77767)); t115446; });
(void)({ const Value t115449 = ({ const Value t115447[] = {Value(({ double t115448 = (0.42 + (0.75 * num(n3_52001))); (t115448 * (1.0 - (0.8 * num(w_52007)))); }))}; call(G.clamp_25, undefined, t115447, uint32_t(1)); }); set(F6_51998, NM(158), t115449, SITE(77768)); t115449; });
(void)({ const Value t115455 = ({ const Value t115450[] = {Value(({ double t115454 = ({ double t115451 = (1.12 - (0.95 * num(c2_52006))); (t115451 - (0.3 * num(w_52007))); }); (t115454 + ({ double t115453 = (0.3 * num(n22_52000)); (t115453 * num(({ const Value t115452[] = {c2_52006, Value(0.1), Value(0.4)}; call(G.ease_28, undefined, t115452, uint32_t(3)); }))); })); }))}; call(G.clamp_25, undefined, t115450, uint32_t(1)); }); set(F6_51998, NM(440), t115455, SITE(77769)); t115455; });
(void)({ const Value t115461 = ({ const Value t115456[] = {Value(({ double t115460 = ({ double t115457 = (1.05 - (0.8 * num(c2_52006))); (t115457 - (0.35 * num(w_52007))); }); (t115460 + ({ double t115459 = (0.55 * num(n1_51999)); (t115459 * num(({ const Value t115458[] = {c2_52006, Value(0.15), Value(0.5)}; call(G.ease_28, undefined, t115458, uint32_t(3)); }))); })); }))}; call(G.clamp_25, undefined, t115456, uint32_t(1)); }); set(F6_51998, NM(267), t115461, SITE(77770)); t115461; });
return F6_51998;
}
}
if (equal(name_51994, TX(6433))) {
{
Value q2_52008 = get(self, NM(2676), SITE(77771)); Value w_52009 = get(q2_52008, NM(69), SITE(77772)); double c2_52010 = ({ Value t115463 = get(q2_52008, NM(816), SITE(77773)); double t115464 = (0.92 * num(({ const Value t115462[] = {w_52009, Value(0.0), Value(0.22)}; call(G.ease_28, undefined, t115462, uint32_t(3)); }))); Jmax(Jmax(num(t115463), t115464), (0.5 * num(get(q2_52008, NM(1187), SITE(77774))))); });
(void)({ const double t115465 = c2_52010; set(F6_51998, NM(159), Value(t115465), SITE(77775)); t115465; });
(void)({ const Value t115466 = w_52009; set(F6_51998, NM(69), t115466, SITE(77776)); t115466; });
(void)({ const double t115467 = (0.12 * c2_52010); set(F6_51998, NM(337), Value(t115467), SITE(77777)); t115467; });
(void)({ const Value t115468 = get(o_51997, NM(70), SITE(77778)); set(F6_51998, NM(70), t115468, SITE(77779)); t115468; });
(void)({ const double t115469 = (30.0 * Jpow(num(get(q2_52008, NM(237), SITE(77780))), 1.4)); set(F6_51998, NM(237), Value(t115469), SITE(77781)); t115469; });
(void)({ const double t115472 = ({ double t115471 = (258.0 + (34.0 * num(({ const Value t115470[] = {get(self, NM(72), SITE(77782)), Value(92.0), Value((num(get(self, NM(94), SITE(77783))) / 420.0))}; call(G.noise_30, undefined, t115470, uint32_t(3)); })))); (t115471 * G.RAD5_1259); }); set(F6_51998, NM(85), Value(t115472), SITE(77784)); t115472; });
(void)({ const double t115476 = ({ const double t115475 = ({ const double t115474 = ({ const double t115473 = 0.0; set(F6_51998, NM(1307), Value(t115473), SITE(77785)); t115473; }); set(F6_51998, NM(2683), Value(t115474), SITE(77786)); t115474; }); set(F6_51998, NM(163), Value(t115475), SITE(77787)); t115475; }); set(F6_51998, NM(1260), Value(t115476), SITE(77788)); t115476; });
(void)({ const double t115480 = ({ Value t115479 = ({ const Value t115477[] = {get(F6_51998, NM(237), SITE(77789)), Value(25.0), Value(34.0)}; call(G.ease_28, undefined, t115477, uint32_t(3)); }); (num(t115479) * num(({ const Value t115478[] = {w_52009, Value(0.5), Value(0.9)}; call(G.ease_28, undefined, t115478, uint32_t(3)); }))); }); set(F6_51998, NM(423), Value(t115480), SITE(77790)); t115480; });
(void)({ const Value t115482 = ({ const Value t115481[] = {Value(((num(get(F6_51998, NM(237), SITE(77791))) - 4.0) / 14.0))}; call(G.clamp_25, undefined, t115481, uint32_t(1)); }); set(F6_51998, NM(1261), t115482, SITE(77792)); t115482; });
(void)({ const Value t115483 = get(q2_52008, NM(1187), SITE(77793)); set(F6_51998, NM(1170), t115483, SITE(77794)); t115483; });
(void)({ const double t115484 = (0.95 * Jpow(num(get(q2_52008, NM(1154), SITE(77795))), 1.7)); set(F6_51998, NM(1154), Value(t115484), SITE(77796)); t115484; });
(void)({ const Value t115486 = ({ const Value t115485[] = {Value((((c2_52010 * 1.25) - 0.3) + (0.5 * num(w_52009))))}; call(G.clamp_25, undefined, t115485, uint32_t(1)); }); set(F6_51998, NM(1258), t115486, SITE(77797)); t115486; });
(void)({ const Value t115488 = ({ const Value t115487[] = {Value((c2_52010 * 0.8))}; call(G.clamp_25, undefined, t115487, uint32_t(1)); }); set(F6_51998, NM(1259), t115488, SITE(77798)); t115488; });
(void)({ const Value t115491 = ({ const Value t115489[] = {Value(({ double t115490 = (0.42 + (0.4 * num(n3_52001))); (t115490 * (1.0 - (0.8 * num(w_52009)))); }))}; call(G.clamp_25, undefined, t115489, uint32_t(1)); }); set(F6_51998, NM(158), t115491, SITE(77799)); t115491; });
(void)({ const Value t115493 = ({ const Value t115492[] = {Value(((1.12 - (0.95 * c2_52010)) - (0.3 * num(w_52009))))}; call(G.clamp_25, undefined, t115492, uint32_t(1)); }); set(F6_51998, NM(440), t115493, SITE(77800)); t115493; });
(void)({ const Value t115495 = ({ const Value t115494[] = {Value(((1.05 - (0.8 * c2_52010)) - (0.35 * num(w_52009))))}; call(G.clamp_25, undefined, t115494, uint32_t(1)); }); set(F6_51998, NM(267), t115495, SITE(77801)); t115495; });
return F6_51998;
}
}
Value p_52002 = (equal(name_51994, TX(6435)) ? ({ const Value t115496 = get(self, NM(757), SITE(77802)); truthy(t115496) ? t115496 : get(G.P9_1266, NM(2698), SITE(77803)); }) : element(G.P9_1266, name_51994));
for (Walk t115497(G.KEYS_1269); t115497.next();) { Value k_52011 = t115497.now();
(void)({ const Value t115499 = ({ const Value t115498 = element(p_52002, k_52011); truthy(t115498) ? t115498 : Value(0.0); }); put(F6_51998, k_52011, t115499); t115499; });
}
{
Value l_52012 = (equal(name_51994, TX(6435)) ? null : element(G.LAYERS_1267, name_51994));
if (truthy(l_52012)) {
{
(void)({ const Value t115500 = element(l_52012, 0.0); set(F6_51998, NM(1258), t115500, SITE(77804)); t115500; });
(void)({ const Value t115503 = ({ const Value t115501[] = {Value(({ Value t115502 = element(l_52012, 1.0); (num(t115502) * (1.0 + (0.3 * num(n22_52000)))); }))}; call(G.clamp_25, undefined, t115501, uint32_t(1)); }); set(F6_51998, NM(1259), t115503, SITE(77805)); t115503; });
(void)({ const Value t115506 = ({ const Value t115504[] = {Value(({ Value t115505 = element(l_52012, 2.0); (num(t115505) * (1.0 + (1.1 * num(n3_52001)))); }))}; call(G.clamp_25, undefined, t115504, uint32_t(1)); }); set(F6_51998, NM(158), t115506, SITE(77806)); t115506; });
(void)({ const Value t115510 = ({ const Value t115507[] = {({ Value t115509 = element(l_52012, 3.0); add(t115509, Value(({ double t115508 = (0.22 * num(n22_52000)); (t115508 * num(element(l_52012, 1.0))); }))); })}; call(G.clamp_25, undefined, t115507, uint32_t(1)); }); set(F6_51998, NM(440), t115510, SITE(77807)); t115510; });
(void)({ const Value t115515 = ({ const Value t115511[] = {({ Value t115514 = element(l_52012, 4.0); add(t115514, Value(({ double t115513 = ({ double t115512 = (0.4 * num(n1_51999)); (t115512 * Jmin(1.0, (3.0 * num(element(l_52012, 4.0))))); }); (t115513 * (less(element(l_52012, 0.0), Value(0.3), 1) ? 1.0 : 0.1)); }))); })}; call(G.clamp_25, undefined, t115511, uint32_t(1)); }); set(F6_51998, NM(267), t115515, SITE(77808)); t115515; });
}
} else {
if (equal(({ Value t115517 = ({ Value t115516 = get(F6_51998, NM(1258), SITE(77809)); add(t115516, get(F6_51998, NM(1259), SITE(77810))); }); add(t115517, get(F6_51998, NM(158), SITE(77811))); }), Value(0.0))) {
{
(void)({ const Value t115518 = get(F6_51998, NM(159), SITE(77812)); set(F6_51998, NM(1258), t115518, SITE(77813)); t115518; });
}
}
}
}
(void)({ const Value t115520 = ({ const Value t115519 = get(p_52002, NM(337), SITE(77814)); !t115519.none() ? t115519 : Value((0.12 * num(get(F6_51998, NM(159), SITE(77815))))); }); set(F6_51998, NM(337), t115520, SITE(77816)); t115520; });
Value T4_52003 = (equal(name_51994, TX(6435)) ? ({ Value t115523 = get(p_52002, NM(70), SITE(77817)); add(t115523, Value((0.0065 * ({ Value t115522 = ({ const Value t115521 = get(p_52002, NM(1262), SITE(77818)); !t115521.none() ? t115521 : Value(500.0); }); (num(t115522) - num(get(o_51997, NM(338), SITE(77819)))); })))); }) : get(o_51997, NM(70), SITE(77820)));
if (!equal(name_51994, TX(6435))) {
{
if ((({ Value t115524 = get(p_52002, NM(874), SITE(77821)); !equal(t115524, ({ 0.0; undefined; })); }) && ({ Value t115525 = T4_52003; less(t115525, get(p_52002, NM(874), SITE(77822)), 1); }))) {
(void)(T4_52003 = Value(({ Value t115527 = get(p_52002, NM(874), SITE(77823)); Jmax(num(t115527), ({ Value t115526 = T4_52003; (num(t115526) - num(get(p_52002, NM(881), SITE(77824)))); })); })));
}
if ((({ Value t115528 = get(p_52002, NM(1735), SITE(77825)); !equal(t115528, ({ 0.0; undefined; })); }) && ({ Value t115529 = T4_52003; less(t115529, get(p_52002, NM(1735), SITE(77826)), 0); }))) {
(void)(T4_52003 = Value(({ Value t115531 = get(p_52002, NM(1735), SITE(77827)); Jmin(num(t115531), num(({ Value t115530 = T4_52003; add(t115530, get(p_52002, NM(614), SITE(77828))); }))); })));
}
if ((({ Value t115532 = get(p_52002, NM(2505), SITE(77829)); !equal(t115532, ({ 0.0; undefined; })); }) && ({ Value t115533 = T4_52003; less(t115533, get(p_52002, NM(2505), SITE(77830)), 0); }))) {
(void)(T4_52003 = Value(({ Value t115534 = get(p_52002, NM(2505), SITE(77831)); Jmin(num(t115534), num(add(T4_52003, Value(10.0)))); })));
}
}
}
(void)({ const Value t115535 = T4_52003; set(F6_51998, NM(70), t115535, SITE(77832)); t115535; });
(void)({ const Value t115539 = ({ const Value t115538 = get(p_52002, NM(85), SITE(77833)); !t115538.none() ? t115538 : Value(({ double t115537 = (258.0 + (34.0 * num(({ const Value t115536[] = {get(self, NM(72), SITE(77834)), Value(92.0), Value((num(get(self, NM(94), SITE(77835))) / 420.0))}; call(G.noise_30, undefined, t115536, uint32_t(3)); })))); (t115537 * G.RAD5_1259); })); }); set(F6_51998, NM(85), t115539, SITE(77836)); t115539; });
if (truthy(get(p_52002, NM(1573), SITE(77837)))) {
{
Value q2_52013 = ({ const Value t115540[] = {Value(({ double t115544 = (num(({ const Value t115541[] = {get(self, NM(72), SITE(77838)), Value(93.0), Value(({ Value t115542 = add(s2_51995, Value((num(get(self, NM(94), SITE(77839))) * 9.0))); (num(t115542) / num(get(p_52002, NM(1573), SITE(77840)))); }))}; call(G.noise_30, undefined, t115541, uint32_t(3)); })) * 0.8); (t115544 + (num(({ const Value t115543[] = {get(self, NM(72), SITE(77841)), Value(94.0), Value((num(s2_51995) / (num(get(p_52002, NM(1573), SITE(77842))) * 0.3)))}; call(G.noise_30, undefined, t115543, uint32_t(3)); })) * 0.3)); })), Value((-0.45)), Value(0.25)}; call(G.ease_28, undefined, t115540, uint32_t(3)); });
(void)({ const Value t115545 = F6_51998; const Value t115547 = get(t115545, NM(69), SITE(77843)); const double t115548 = (num(t115547) * (0.12 + (0.88 * num(q2_52013)))); set(t115545, NM(69), Value(t115548), SITE(77844)); t115548; });
(void)({ const Value t115549 = F6_51998; const Value t115551 = get(t115549, NM(1260), SITE(77845)); const double t115552 = (num(t115551) * num((less(q2_52013, Value(0.6), 1) ? Value(1.0) : ({ const Value t115553[] = {q2_52013, Value(0.3), Value(0.6)}; call(G.ease_28, undefined, t115553, uint32_t(3)); })))); set(t115549, NM(1260), Value(t115552), SITE(77846)); t115552; });
}
}
if (truthy(get(F6_51998, NM(1154), SITE(77847)))) {
(void)({ const Value t115554 = F6_51998; const Value t115556 = get(t115554, NM(1154), SITE(77848)); const double t115557 = (num(t115556) * num(({ const Value t115558[] = {Value(({ double t115561 = (0.78 + (0.34 * num(({ const Value t115559[] = {get(self, NM(72), SITE(77849)), Value(95.0), Value((num(s2_51995) / 900.0))}; call(G.noise_30, undefined, t115559, uint32_t(3)); })))); (t115561 + (0.3 * num(({ const Value t115560[] = {get(self, NM(72), SITE(77850)), Value(96.0), Value((num(s2_51995) / 260.0))}; call(G.noise_30, undefined, t115560, uint32_t(3)); })))); }))}; call(G.clamp_25, undefined, t115558, uint32_t(1)); }))); set(t115554, NM(1154), Value(t115557), SITE(77851)); t115557; });
}
if (equal(name_51994, TX(6438))) {
{
Value e_52014 = get(self, NM(772), SITE(77852));
(void)({ const Value t115562 = F6_51998; const Value t115564 = get(t115562, NM(237), SITE(77853)); const double t115565 = (num(t115564) * num(({ const Value t115566[] = {Value(1.0), Value(0.07), e_52014}; call(G.mix_26, undefined, t115566, uint32_t(3)); }))); set(t115562, NM(237), Value(t115565), SITE(77854)); t115565; });
(void)({ const Value t115567 = F6_51998; const Value t115569 = get(t115567, NM(69), SITE(77855)); const double t115570 = (num(t115569) * (1.0 - num(e_52014))); set(t115567, NM(69), Value(t115570), SITE(77856)); t115570; });
(void)({ const Value t115572 = ({ const Value t115571[] = {Value(1.0), Value(0.32), e_52014}; call(G.mix_26, undefined, t115571, uint32_t(3)); }); set(F6_51998, NM(159), t115572, SITE(77857)); t115572; });
(void)({ const Value t115574 = ({ const Value t115573[] = {get(F6_51998, NM(1258), SITE(77858)), Value(0.2), e_52014}; call(G.mix_26, undefined, t115573, uint32_t(3)); }); set(F6_51998, NM(1258), t115574, SITE(77859)); t115574; });
(void)({ const Value t115576 = ({ const Value t115575[] = {get(F6_51998, NM(1259), SITE(77860)), Value(0.2), e_52014}; call(G.mix_26, undefined, t115575, uint32_t(3)); }); set(F6_51998, NM(1259), t115576, SITE(77861)); t115576; });
(void)({ const Value t115578 = ({ const Value t115577[] = {get(F6_51998, NM(158), SITE(77862)), Value(0.5), e_52014}; call(G.mix_26, undefined, t115577, uint32_t(3)); }); set(F6_51998, NM(158), t115578, SITE(77863)); t115578; });
(void)({ const Value t115580 = ({ const Value t115579[] = {get(F6_51998, NM(440), SITE(77864)), Value(0.8), e_52014}; call(G.mix_26, undefined, t115579, uint32_t(3)); }); set(F6_51998, NM(440), t115580, SITE(77865)); t115580; });
(void)({ const Value t115582 = ({ const Value t115581[] = {get(F6_51998, NM(267), SITE(77866)), Value(0.1), e_52014}; call(G.mix_26, undefined, t115581, uint32_t(3)); }); set(F6_51998, NM(267), t115582, SITE(77867)); t115582; });
(void)({ const Value t115583 = F6_51998; const Value t115585 = get(t115583, NM(1261), SITE(77868)); const double t115586 = (num(t115585) * (1.0 - num(e_52014))); set(t115583, NM(1261), Value(t115586), SITE(77869)); t115586; });
if (({ Value t115587 = get(self, NM(1143), SITE(77870)); less(t115587, Value((G.EYE3_1281 + 100.0)), 1); })) {
(void)({ const Value t115588 = F6_51998; const Value t115590 = get(t115588, NM(85), SITE(77871)); const Value t115591 = add(t115590, Value(M_PI)); set(t115588, NM(85), t115591, SITE(77872)); t115591; });
}
}
}
return F6_51998;
}
// step 46281
Value w8240(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_52045 = c[0]; Value t115717 = c[1]; if (t115717.undef()) t115717 = Value(object()); const Value t115718 = t115717; needObject(t115718); Value t115719 = get(t115718, NM(81), SITE(78017)); if (t115719.undef()) t115719 = Value(0.0); Value s2_52046 = t115719; Value t115720 = get(t115718, NM(141), SITE(78018)); if (t115720.undef()) t115720 = Value(0.0); Value v_52047 = t115720; Value t115721 = get(t115718, NM(93), SITE(78019)); if (t115721.undef()) t115721 = Value(12.0); Value t_52048 = t115721; Value t115722 = get(t115718, NM(1552), SITE(78020)); if (t115722.undef()) t115722 = Value(1.0); Value rate_52049 = t115722; 
if (truthy(get(self, NM(240), SITE(78021)))) {
{
(void)({ const Value t115725 = ({ const Value t115723 = get(self, NM(90), SITE(78022)); ({ const Value t115724[] = {s2_52046, t_52048}; invoke(t115723, NM(6), SITE(78023), t115724, uint32_t(2)); }); }); set(self, NM(1276), t115725, SITE(78024)); t115725; });
return get(self, NM(1276), SITE(78025));
}
}
(void)(dt_52045 = ({ const Value t115726[] = {dt_52045, Value(0.0), Value(0.5)}; call(G.clamp_25, undefined, t115726, uint32_t(3)); }));
{
double e_52056 = (truthy(get(self, NM(1313), SITE(78026))) ? 1.0 : (1.0 - std::exp(((-num(dt_52045)) / 0.9)))); Value k_52057 = get(self, NM(9), SITE(78027));
for (Keys t115727(get(self, NM(2676), SITE(78028))); t115727.next();) { Value q3_52058 = t115727.now();
(void)({ const Value t115728 = get(self, NM(2676), SITE(78029)); const Value t115729 = q3_52058; const Value t115730 = element(t115728, t115729); const Value t115731 = add(t115730, Value((({ Value t115732 = element(get(self, NM(1115), SITE(78030)), q3_52058); (num(t115732) - num(element(get(self, NM(2676), SITE(78031)), q3_52058))); }) * e_52056))); put(t115728, t115729, t115731); t115731; });
}
if (truthy(k_52057)) {
(void)({ const Value t115733 = get(self, NM(2686), SITE(78032)); const Value t115734 = Value(0.0); const Value t115735 = element(t115733, t115734); const Value t115736 = add(t115735, Value(({ double t115738 = ({ Value t115737 = element(get(element(G.SKIES_1235, k_52057), NM(99), SITE(78033)), 0.0); (num(t115737) - num(element(get(self, NM(2686), SITE(78034)), 0.0))); }); (t115738 * (less(element(get(self, NM(2686), SITE(78035)), 1.0), Value(0.001), 0) ? 1.0 : e_52056)); }))); put(t115733, t115734, t115736); t115736; });
}
(void)({ const Value t115739 = get(self, NM(2686), SITE(78036)); const Value t115740 = Value(1.0); const Value t115741 = element(t115739, t115740); const Value t115742 = add(t115741, Value((({ double t115743 = (truthy(k_52057) ? 1.0 : 0.0); (t115743 - num(element(get(self, NM(2686), SITE(78037)), 1.0))); }) * e_52056))); put(t115739, t115740, t115742); t115742; });
}
(void)({ const Value t115744 = self; const Value t115746 = get(t115744, NM(94), SITE(78038)); const Value t115747 = add(t115746, dt_52045); set(t115744, NM(94), t115747, SITE(78039)); t115747; });
(void)({ const Value t115748 = self; const Value t115750 = get(t115748, NM(1143), SITE(78040)); const Value t115751 = add(t115750, dt_52045); set(t115748, NM(1143), t115751, SITE(78041)); t115751; });
(void)({ const Value t115752 = s2_52046; set(self, NM(81), t115752, SITE(78042)); t115752; });
(void)({ const Value t115753 = t_52048; set(self, NM(93), t115753, SITE(78043)); t115753; });
(void)({ const Value t115754 = v_52047; set(self, NM(141), t115754, SITE(78044)); t115754; });
if (less(get(self, NM(818), SITE(78045)), Value(1.0), 0)) {
(void)({ const double t115757 = Jmin(1.0, num(({ Value t115756 = get(self, NM(818), SITE(78046)); add(t115756, Value(({ Value t115755 = dt_52045; (num(t115755) / num(get(self, NM(142), SITE(78047)))); }))); }))); set(self, NM(818), Value(t115757), SITE(78048)); t115757; });
}
(void)({ const double t115759 = Jmax(0.0, ({ Value t115758 = get(self, NM(916), SITE(78049)); (num(t115758) - num(dt_52045)); })); set(self, NM(916), Value(t115759), SITE(78050)); t115759; });
if ((({ Value t115760 = get(self, NM(2684), SITE(78051)); equal(t115760, Value(G.RANDOM_1262)); }) && ({ Value t115761 = get(self, NM(94), SITE(78052)); less(t115761, get(self, NM(469), SITE(78053)), 1); }))) {
{
(void)({ const Value t115764 = ({ Value t115763 = get(self, NM(94), SITE(78054)); add(t115763, Value((60.0 * (5.0 + (10.0 * num(({ const Value t115762 = self; invoke(t115762, NM(1274), SITE(78055), nullptr, uint32_t(0)); }))))))); }); set(self, NM(469), t115764, SITE(78056)); t115764; });
(void)({ const Value t115765 = self; ({ const Value t115766[] = {({ const Value t115767 = self; invoke(t115767, NM(271), SITE(78057), nullptr, uint32_t(0)); }), Value((60.0 + (60.0 * num(({ const Value t115768 = self; invoke(t115768, NM(1274), SITE(78058), nullptr, uint32_t(0)); })))))}; invoke(t115765, NM(335), SITE(78059), t115766, uint32_t(2)); }); });
}
}
Value q2_52050 = get(self, NM(94), SITE(78060)); Value S37_52051 = get(self, NM(72), SITE(78061));
(void)({ const double t115774 = ({ double t115773 = ({ double t115771 = (0.5 * num(({ const Value t115769[] = {S37_52051, Value(97.0), Value((num(q2_52050) / 7.3))}; call(G.noise_30, undefined, t115769, uint32_t(3)); }))); (t115771 + (0.32 * num(({ const Value t115770[] = {S37_52051, Value(98.0), Value((num(q2_52050) / 2.7))}; call(G.noise_30, undefined, t115770, uint32_t(3)); })))); }); (t115773 + (0.18 * num(({ const Value t115772[] = {S37_52051, Value(99.0), Value((num(q2_52050) / 0.85))}; call(G.noise_30, undefined, t115772, uint32_t(3)); })))); }); set(self, NM(192), Value(t115774), SITE(78062)); t115774; });
Value o_52052 = ({ const Value t115775 = get(self, NM(90), SITE(78063)); ({ const Value t115776[] = {s2_52046, t_52048}; invoke(t115775, NM(6), SITE(78064), t115776, uint32_t(2)); }); });
Value R3_52053 = ({ const Value t115780 = ({ Value t115778; t115778 = ({ const Value t115779 = get(get(self, NM(62), SITE(78065)), NM(365), SITE(78066)); if (t115779.none()) goto L115777; element(t115779, get(o_52052, NM(348), SITE(78067))); }); L115777: t115778; }); truthy(t115780) ? t115780 : Value(object()); });
(void)({ const double t115781 = (truthy(get(R3_52053, NM(453), SITE(78068))) ? 1.0 : 0.0); set(self, NM(453), Value(t115781), SITE(78069)); t115781; });
(void)({ const Value t115783 = (equal(get(self, NM(907), SITE(78073)), TX(6434)) ? get(o_52052, NM(70), SITE(78070)) : ({ const Value t115782 = get(self, NM(2386), SITE(78071)); !t115782.none() ? t115782 : get(o_52052, NM(70), SITE(78072)); })); set(self, NM(2386), t115783, SITE(78074)); t115783; });
(void)({ const Value t115785 = ({ const Value t115784 = get(o_52052, NM(1593), SITE(78075)); !t115784.none() ? t115784 : get(o_52052, NM(70), SITE(78076)); }); set(self, NM(483), t115785, SITE(78077)); t115785; });
(void)({ const Value t115786 = self; ({ const Value t115787[] = {dt_52045, o_52052}; invoke(t115786, NM(2701), SITE(78078), t115787, uint32_t(2)); }); });
if (truthy(get(self, NM(1313), SITE(78079)))) {
{
(void)({ const bool t115788 = false; set(self, NM(1313), Value(t115788), SITE(78080)); t115788; });
for (Keys t115789(get(self, NM(336), SITE(78081))); t115789.next();) { Value k_52059 = t115789.now();
(void)({ const double t115790 = 0.0; put(get(self, NM(336), SITE(78082)), k_52059, Value(t115790)); t115790; });
}
{ double i_52060 = 0.0;
for (; (i_52060 < 160.0); (i_52060 = (i_52060 + 1.0))) {
(void)({ const Value t115792 = self; ({ const Value t115793[] = {Value(3.0), o_52052, Value(12.0)}; invoke(t115792, NM(2702), SITE(78083), t115793, uint32_t(3)); }); });
} }
(void)(o_52052 = ({ const Value t115794 = get(self, NM(90), SITE(78084)); ({ const Value t115795[] = {s2_52046, t_52048}; invoke(t115794, NM(6), SITE(78085), t115795, uint32_t(2)); }); }));
}
} else {
(void)({ const Value t115796 = self; ({ const Value t115797[] = {Value(({ Value t115798 = dt_52045; (num(t115798) * (less(get(self, NM(916), SITE(78086)), Value(0.0), 1) ? 5.0 : 1.0)); })), o_52052, rate_52049}; invoke(t115796, NM(2702), SITE(78087), t115797, uint32_t(3)); }); });
}
(void)({ const Value t115799 = o_52052; set(self, NM(1276), t115799, SITE(78088)); t115799; });
double a2_52054 = ({ Value t115800 = get(o_52052, NM(69), SITE(78089)); (num(t115800) * (1.0 - num(get(o_52052, NM(856), SITE(78090))))); }); double b_52055 = ({ Value t115801 = get(o_52052, NM(69), SITE(78091)); (num(t115801) * num(get(o_52052, NM(856), SITE(78092)))); });
(void)({ const Value t115802 = get(o_52052, NM(157), SITE(78093)); set(self, NM(843), t115802, SITE(78094)); t115802; });
(void)({ const Value t115810 = ({ const Value t115803[] = {Value((1.0 - ({ double t115809 = ({ double t115808 = ({ double t115806 = ({ double t115804 = (((1.0 - (0.17 * Jpow(a2_52054, 1.2))) * (1.0 - (0.3 * b_52055))) * (1.0 - (0.26 * num(get(o_52052, NM(2700), SITE(78095)))))); (t115804 * (1.0 - (0.2 * num(get(o_52052, NM(2680), SITE(78096)))))); }); (t115806 * (1.0 - (0.3 * num(({ const Value t115805[] = {get(o_52052, NM(1187), SITE(78097)), Value(0.35), Value(1.0)}; call(G.ease_28, undefined, t115805, uint32_t(3)); }))))); }); (t115808 * (1.0 - (0.45 * (1.0 - num(({ const Value t115807[] = {get(o_52052, NM(157), SITE(78098)), Value(60.0), Value(420.0)}; call(G.ease_28, undefined, t115807, uint32_t(3)); })))))); }); (t115809 * (1.0 - (0.1 * num(get(o_52052, NM(1260), SITE(78099)))))); }))), Value(0.0), Value(0.8)}; call(G.clamp_25, undefined, t115803, uint32_t(3)); }); set(self, NM(455), t115810, SITE(78100)); t115810; });
(void)({ const Value t115811 = self; const Value t115813 = get(t115811, NM(2593), SITE(78101)); const Value t115814 = add(t115813, Value(({ double t115817 = ({ Value t115816 = ({ const Value t115815[] = {Value((num(get(o_52052, NM(77), SITE(78102))) / 22.0)), Value((-1.3)), Value(1.3)}; call(G.clamp_25, undefined, t115815, uint32_t(3)); }); (num(t115816) - num(get(self, NM(2593), SITE(78103)))); }); (t115817 * (1.0 - std::exp(((-num(dt_52045)) * 2.2)))); }))); set(t115811, NM(2593), t115814, SITE(78104)); t115814; });
(void)({ const Value t115820 = ({ const Value t115818 = self; ({ const Value t115819[] = {s2_52046, v_52047}; invoke(t115818, NM(1108), SITE(78105), t115819, uint32_t(2)); }); }); set(self, NM(2703), t115820, SITE(78106)); t115820; });
return o_52052;
}
// function 47109
Value w8305(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value c2_52321 = c.fn->held_()[0]; const double side7_52339 = num(c.fn->held_()[1]); const Value st4_52329 = c.fn->held_()[2]; const Value P14_52326 = c.fn->held_()[3]; const bool white2_52336 = truthy(c.fn->held_()[4]); const Value snow2_52337 = c.fn->held_()[5];   
(void)({ const Value t116916 = c2_52321; ({ const Value t116917[] = {Value(((side7_52339 * num(({ const Value t116918[] = {st4_52329, Value(0.3), Value(0.42)}; call(G.ease_28, undefined, t116918, uint32_t(3)); }))) * 1.45))}; invoke(t116916, NM(526), SITE(78968), t116917, uint32_t(1)); }); });
(void)({ const Value t116919 = self; ({ const Value t116920[] = {c2_52321, ({ const Value t116921[] = {listed({Value(58.0), Value(66.0), Value(70.0)})}; call(P14_52326, undefined, t116921, uint32_t(1)); }), Value(0.0), Value(0.0)}; invoke(t116919, NM(2718), SITE(78969), t116920, uint32_t(4)); }); });
if (white2_52336) {
{
(void)({ const Value t116922 = snow2_52337; set(c2_52321, NM(49), t116922, SITE(78970)); t116922; });
(void)({ const Value t116923 = c2_52321; ({ const Value t116924[] = {Value((-0.33)), Value(1.06), Value(0.68), Value(0.14)}; invoke(t116923, NM(235), SITE(78971), t116924, uint32_t(4)); }); });
}
}
return undefined;
}
// function 48418
Value w8406(const Call& c) { (void)c;   const Value s2_53451 = c.fn->held_()[0];  Value i_53452 = c[0]; 
return ({ const Value t119033[] = {({ const Value t119034 = s2_53451; ({ const Value t119035[] = {i_53452, add(i_53452, Value(2.0))}; invoke(t119034, NM(187), SITE(80775), t119035, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(80774)), undefined, t119033, uint32_t(2)); });
}
// function 49623
Value w8483(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_53841 = c.fn->held_()[0];  const Value t119864 = listOf(c[0]); Value x_53848 = element(t119864, 0.0); Value y_53849 = element(t119864, 1.0); Value i_53850 = c[1]; 
return listed({Value((num(x_53848) * 0.9)), Value(({ double t119866 = (num(y_53849) - 0.16); (t119866 - (0.1 * num(({ const Value t119865[] = {s2_53841, add(Value(30.0), i_53850)}; call(G.hash_29, undefined, t119865, uint32_t(2)); })))); }))});
}
// Y 56585
double f8806(Value b_55474, Value y_55466, Value m3_55467) { 
return (num(y_55466) - (num(b_55474) * num(m3_55467)));
}
Value w8806(const Call& c) { (void)c; const Value y_55466 = c.fn->held_()[0]; const Value m3_55467 = c.fn->held_()[1]; return Value(f8806(c[0], y_55466, m3_55467)); }
// lyingDog 57808
Value w8902(const Call& c) { Globals& G = *now_; (void)c;     Value K_56051 = c[0]; Value P14_56052 = c[1]; Value a2_56053 = c[2]; Value seed2_56054 = c[3]; 
Value col_56055 = ({ const Value t125420 = K_56051; ({ const Value t125421[] = {({ const Value t125422 = K_56051; ({ const Value t125423[] = {({ const Value t125424 = get(K_56051, NM(190), SITE(84675)); ({ const Value t125425[] = {({ Value t125426 = listed({listed({Value(150.0), Value(112.0), Value(74.0)}), listed({Value(64.0), Value(56.0), Value(52.0)}), listed({Value(196.0), Value(176.0), Value(142.0)})}); element(t125426, Jmod(num(seed2_56054), 3.0)); })}; invoke(t125424, NM(229), SITE(84676), t125425, uint32_t(1)); }); }), get(get(K_56051, NM(190), SITE(84677)), NM(62), SITE(84678)), Value(0.15)}; invoke(t125422, NM(189), SITE(84679), t125423, uint32_t(3)); }); })}; invoke(t125420, NM(188), SITE(84680), t125421, uint32_t(1)); }); }); double b_56056 = (0.01 * std::sin(num(add(Value((num(get(K_56051, NM(94), SITE(84681))) * 2.1)), seed2_56054)))); double up6_56057 = ((std::sin(num(add(Value((num(get(K_56051, NM(94), SITE(84682))) * 0.23)), seed2_56054))) > 0.72) ? 0.14 : 0.0); double tail3_56058 = (truthy(up6_56057) ? (0.05 * std::sin((num(get(K_56051, NM(94), SITE(84683))) * 14.0))) : 0.0);
(void)({ const Value t125427 = P14_56052; ({ const Value t125428[] = {listed({listed({listed({Value((num(a2_56053) - 0.4)), Value(0.09)}), listed({Value((num(a2_56053) - 0.62)), Value((0.05 + tail3_56058))}), listed({Value((num(a2_56053) - 0.72)), Value((0.1 + tail3_56058))})})}), col_56055, Value(Jmax(1.2, (0.05 * num(get(P14_56052, NM(191), SITE(84684))))))}; invoke(t125427, NM(205), SITE(84685), t125428, uint32_t(3)); }); });
(void)({ const Value t125429 = P14_56052; ({ const Value t125430[] = {listed({listed({Value((num(a2_56053) - 0.44)), Value(0.01)}), listed({Value((num(a2_56053) - 0.48)), Value(0.12)}), listed({Value((num(a2_56053) - 0.4)), Value(0.22)}), listed({Value((num(a2_56053) - 0.26)), Value((0.265 + b_56056))}), listed({Value((num(a2_56053) - 0.05)), Value((0.24 + b_56056))}), listed({add(a2_56053, Value(0.14)), Value((0.25 + b_56056))}), listed({add(a2_56053, Value(0.24)), Value(0.22)}), listed({add(a2_56053, Value(0.28)), Value(0.1)}), listed({add(a2_56053, Value(0.5)), Value(0.06)}), listed({add(a2_56053, Value(0.5)), Value(0.01)})}), col_56055}; invoke(t125429, NM(203), SITE(84686), t125430, uint32_t(2)); }); });
(void)({ const Value t125431 = P14_56052; ({ const Value t125432[] = {listed({listed({listed({Value((num(a2_56053) - 0.1)), Value(0.02)}), listed({Value((num(a2_56053) - 0.2)), Value(0.11)}), listed({Value((num(a2_56053) - 0.36)), Value(0.1)})})}), ({ const Value t125433 = K_56051; ({ const Value t125434[] = {G.BLACK7_1564, Value(0.3)}; invoke(t125433, NM(188), SITE(84687), t125434, uint32_t(2)); }); }), Value(0.9)}; invoke(t125431, NM(205), SITE(84688), t125432, uint32_t(3)); }); });
{
double h4_56059 = (up6_56057 * 0.9);
(void)({ const Value t125435 = P14_56052; ({ const Value t125436[] = {listed({listed({add(a2_56053, Value(0.14)), Value(0.2)}), listed({add(a2_56053, Value(0.17)), Value((0.3 + h4_56059))}), listed({add(a2_56053, Value(0.25)), Value((0.36 + h4_56059))}), listed({add(a2_56053, Value(0.35)), Value((0.35 + h4_56059))}), listed({add(a2_56053, Value(0.41)), Value((0.27 + h4_56059))}), listed({add(a2_56053, Value(0.55)), Value((0.24 + h4_56059))}), listed({add(a2_56053, Value(0.57)), Value((0.18 + h4_56059))}), listed({add(a2_56053, Value(0.52)), Value((0.14 + h4_56059))}), listed({add(a2_56053, Value(0.34)), Value((0.12 + h4_56059))}), listed({add(a2_56053, Value(0.24)), Value(0.1)})}), col_56055}; invoke(t125435, NM(203), SITE(84689), t125436, uint32_t(2)); }); });
(void)({ const Value t125437 = P14_56052; ({ const Value t125438[] = {listed({listed({add(a2_56053, Value(0.22)), Value((0.34 + h4_56059))}), listed({add(a2_56053, Value(0.16)), Value((0.2 + h4_56059))}), listed({add(a2_56053, Value(0.22)), Value((0.15 + h4_56059))}), listed({add(a2_56053, Value(0.28)), Value((0.3 + h4_56059))})}), ({ const Value t125439 = K_56051; ({ const Value t125440[] = {({ const Value t125441 = K_56051; ({ const Value t125442[] = {({ const Value t125443 = get(K_56051, NM(190), SITE(84690)); ({ const Value t125444[] = {({ Value t125445 = listed({listed({Value(118.0), Value(84.0), Value(54.0)}), listed({Value(44.0), Value(38.0), Value(36.0)}), listed({Value(160.0), Value(138.0), Value(106.0)})}); element(t125445, Jmod(num(seed2_56054), 3.0)); })}; invoke(t125443, NM(229), SITE(84691), t125444, uint32_t(1)); }); }), get(get(K_56051, NM(190), SITE(84692)), NM(62), SITE(84693)), Value(0.15)}; invoke(t125441, NM(189), SITE(84694), t125442, uint32_t(3)); }); })}; invoke(t125439, NM(188), SITE(84695), t125440, uint32_t(1)); }); }), Value(false)}; invoke(t125437, NM(203), SITE(84696), t125438, uint32_t(3)); }); });
(void)({ const Value t125446 = P14_56052; ({ const Value t125447[] = {add(a2_56053, Value(0.56)), Value((0.22 + h4_56059)), Value(0.022), ({ const Value t125448 = K_56051; ({ const Value t125449[] = {G.BLACK7_1564, Value(0.8)}; invoke(t125448, NM(188), SITE(84697), t125449, uint32_t(2)); }); })}; invoke(t125446, NM(207), SITE(84698), t125447, uint32_t(4)); }); });
(void)({ const Value t125450 = P14_56052; ({ const Value t125451[] = {listed({listed({listed({add(a2_56053, Value(0.37)), Value((0.27 + h4_56059))}), listed({add(a2_56053, Value(0.41)), Value((0.265 + h4_56059))})})}), ({ const Value t125452 = K_56051; ({ const Value t125453[] = {G.BLACK7_1564, Value(0.6)}; invoke(t125452, NM(188), SITE(84699), t125453, uint32_t(2)); }); }), Value(0.9)}; invoke(t125450, NM(205), SITE(84700), t125451, uint32_t(3)); }); });
}
return undefined;
}
// cross 57960
Value w8928(const Call& c) { Globals& G = *now_; (void)c;     Value K_56177 = c[0]; Value q2_56178 = c[1]; Value T4_56179 = c[2]; 
Value P14_56180 = ({ const Value t125765[] = {K_56177, q2_56178, T4_56179}; call(G.straight_1605, undefined, t125765, uint32_t(3)); }); Value w_56181 = ({ const Value t125766 = T4_56179; ({ const Value t125767[] = {listed({Value(232.0), Value(228.0), Value(216.0)})}; invoke(t125766, NM(134), SITE(84919), t125767, uint32_t(1)); }); });
(void)({ const Value t125768 = P14_56180; ({ const Value t125769[] = {Value((-0.05)), Value(0.0), Value(0.1), Value(1.0), w_56181}; invoke(t125768, NM(204), SITE(84920), t125769, uint32_t(5)); }); });
(void)({ const Value t125770 = P14_56180; ({ const Value t125771[] = {Value((-0.32)), Value(0.62), Value(0.64), Value(0.1), w_56181}; invoke(t125770, NM(204), SITE(84921), t125771, uint32_t(5)); }); });
for (Walk t125772(listed({listed({Value((-0.12)), Value(0.12), listed({Value(214.0), Value(74.0), Value(84.0)})}), listed({Value(0.1), Value(0.1), listed({Value(230.0), Value(178.0), Value(70.0)})}), listed({Value(0.0), Value(0.2), listed({Value(206.0), Value(92.0), Value(150.0)})}), listed({Value(0.02), Value(0.66), listed({Value(220.0), Value(84.0), Value(70.0)})})})); t125772.next();) { const Value t125773 = listOf(t125772.now()); Value a2_56182 = element(t125773, 0.0); Value b_56183 = element(t125773, 1.0); Value col_56184 = element(t125773, 2.0);
(void)({ const Value t125774 = P14_56180; ({ const Value t125775[] = {a2_56182, b_56183, Value(0.07), ({ const Value t125776 = T4_56179; ({ const Value t125777[] = {col_56184}; invoke(t125776, NM(134), SITE(84922), t125777, uint32_t(1)); }); })}; invoke(t125774, NM(207), SITE(84923), t125775, uint32_t(4)); }); });
}
return undefined;
}
// day4 59208
Value w9034(const Call& c) { (void)c;     Value e_56653 = c[0]; 
return Value(less(get(e_56653, NM(179), SITE(85471)), Value(0.6), 0));
}
// snowy5 59213
Value w9039(const Call& c) { Globals& G = *now_; (void)c;     Value e_56658 = c[0]; 
return ({ const bool t126689 = less(get(e_56658, NM(300), SITE(85478)), Value(0.4), 1); !t126689 ? Value(t126689) : ({ const Value t126688[] = {e_56658}; call(G.day4_1676, undefined, t126688, uint32_t(1)); }); });
}
// edge3 59733
Value w9064(const Call& c) { Globals& G = *now_; (void)c;     Value sd_56701 = c[0]; Value X_56702 = c[1]; 
Value q2_56703 = ({ Value t126738 = ({ const Value t126736[] = {sd_56701, Value(1961.0), Value((num(X_56702) / 760.0))}; call(G.noise_30, undefined, t126736, uint32_t(3)); }); add(t126738, Value((0.35 * num(({ const Value t126737[] = {sd_56701, Value(1962.0), Value((num(X_56702) / 190.0))}; call(G.noise_30, undefined, t126737, uint32_t(3)); }))))); });
return Value((less(q2_56703, Value((-0.34)), 1) ? 56.0 : ({ double t126741 = (56.0 + (290.0 * num(({ const Value t126739[] = {Value(((-0.34) - num(q2_56703))), Value(0.0), Value(0.5)}; call(G.ease_28, undefined, t126739, uint32_t(3)); })))); (t126741 + (14.0 * num(({ const Value t126740[] = {sd_56701, Value(1963.0), Value((num(X_56702) / 60.0))}; call(G.noise_30, undefined, t126740, uint32_t(3)); })))); })));
}
// duster 60157
Value w9083(const Call& c) { Globals& G = *now_; (void)c;     Value t_56766 = c[0]; 
double V3_56767 = 46.0; double L2_56768 = 190.0; double R3_56769 = 85.0; const Value t126818 = listOf(({ const Value t126817[] = {t_56766, Value(V3_56767), Value(L2_56768), Value(R3_56769)}; call(G.lap_1712, undefined, t126817, uint32_t(4)); })); Value x_56770 = element(t126818, 0.0); Value off3_56771 = element(t126818, 1.0); Value h4_56772 = element(t126818, 2.0); double up6_56774 = f9084(x_56770, L2_56768, R3_56769); double dir_56775 = (less(h4_56772, Value(0.0), 0) ? (-1.0) : 1.0);
return made(SHAPE(1491), {x_56770, off3_56771, h4_56772, Value(up6_56774), Value((std::atan((f9084(add(x_56770, Value(dir_56775)), L2_56768, R3_56769) - up6_56774)) * std::fabs(num(h4_56772)))), Value(Jmin(1.0, Jmax(0.0, ((112.0 - std::fabs(num(x_56770))) / 14.0))))});
}
// y 61317
double f9197(double u_57515) { 
return ((-40.0) + (250.0 * u_57515));
}
// lemonade 62195
Value w9302(const Call& c) { Globals& G = *now_; (void)c;     Value K_58100 = c[0]; Value q2_58101 = c[1]; Value T4_58102 = c[2]; 
Value P14_58103 = f89(K_58100, T4_58102, undefined);
if (truthy(({ const Value t130297[] = {K_58100}; call(G.out4_1740, undefined, t130297, uint32_t(1)); }))) {
(void)({ const Value t130298 = K_58100; ({ const Value t130299[] = {add(get(q2_58101, NM(81), SITE(87691)), Value(0.3)), add(get(q2_58101, NM(74), SITE(87692)), Value(0.5)), ({ const Value t130300[] = {K_58100, get(q2_58101, NM(78), SITE(87693)), made(SHAPE(1494), {Value(1.0), Value(0.78)})}; call(G.kids_271, undefined, t130300, uint32_t(3)); })}; invoke(t130298, NM(96), SITE(87694), t130299, uint32_t(3)); }); });
}
(void)({ const Value t130301 = P14_58103; ({ const Value t130302[] = {Value((-1.0)), Value(0.0), Value(2.0), Value(0.95), listed({Value(236.0), Value(206.0), Value(84.0)})}; invoke(t130301, NM(204), SITE(87695), t130302, uint32_t(5)); }); });
(void)({ const Value t130303[] = {P14_58103, TX(7056), Value(0.0), Value(1.9), Value(0.34), listed({Value(90.0), Value(140.0), Value(90.0)}), Value(0.95)}; call(G.board4_1749, undefined, t130303, uint32_t(7)); });
(void)({ const Value t130304 = P14_58103; ({ const Value t130305[] = {Value((-0.6)), Value(0.95), Value(0.34), Value(0.45), listed({Value(240.0), Value(226.0), Value(130.0)})}; invoke(t130304, NM(215), SITE(87696), t130305, uint32_t(5)); }); });
if (!truthy(({ const Value t130306[] = {K_58100}; call(G.out4_1740, undefined, t130306, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t130307 = K_58100; ({ const Value t130308[] = {Value((num(get(q2_58101, NM(81), SITE(87697))) - 1.5)), get(q2_58101, NM(74), SITE(87698)), ({ const Value t130309[] = {K_58100, add(get(q2_58101, NM(78), SITE(87699)), Value(1.0)), made(SHAPE(1163), {Value(1.0), TX(940)})}; call(G.kids_271, undefined, t130309, uint32_t(3)); })}; invoke(t130307, NM(96), SITE(87700), t130308, uint32_t(3)); }); });
(void)({ const Value t130310[] = {K_58100, q2_58101, Value(1.9), made(SHAPE(175), {Value((-1.0)), TX(606)})}; call(G.one4_1743, undefined, t130310, uint32_t(4)); });
return undefined;
}
// function 63409
Value w9429(const Call& c) { (void)c;     Value __58873 = c[0]; Value j_58874 = c[1]; 
return listed({listed({Value((-5.0)), Value((num(j_58874) * 0.52))}), listed({Value(5.0), Value((num(j_58874) * 0.52))})});
}
// rimlodge 63420
Value w9430(const Call& c) { Globals& G = *now_; (void)c;     Value K_58880 = c[0]; Value i_58881 = c[1]; Value T4_58882 = c[2]; 
Value P14_58883 = ({ const Value t132392[] = {K_58880, ({ const Value t132393[] = {K_58880, i_58881, T4_58882}; call(G.atRoad_1761, undefined, t132393, uint32_t(3)); })}; call(G.kit4_1759, undefined, t132392, uint32_t(2)); }); Value log_58884 = listed({Value(96.0), Value(70.0), Value(52.0)}); Value st4_58885 = listed({Value(196.0), Value(178.0), Value(148.0)}); Value rf_58886 = listed({Value(104.0), Value(84.0), Value(70.0)});

(void)f9431((-24.0), 19.0, 2.0, P14_58883, st4_58885, log_58884, i_58881, rf_58886);
(void)f9431(6.0, 19.0, 2.0, P14_58883, st4_58885, log_58884, i_58881, rf_58886);
(void)f9431((-6.0), 13.0, 3.0, P14_58883, st4_58885, log_58884, i_58881, rf_58886);
(void)({ const Value t132394 = P14_58883; ({ const Value t132395[] = {listed({listed({Value((-1.8)), Value(13.8)}), listed({Value((-1.4)), Value(17.0)}), listed({Value(2.4), Value(17.0)}), listed({Value(2.8), Value(13.8)})}), log_58884}; invoke(t132394, NM(203), SITE(88953), t132395, uint32_t(2)); }); });
(void)({ const Value t132396 = P14_58883; ({ const Value t132397[] = {listed({listed({Value((-2.6)), Value(16.8)}), listed({Value(0.5), Value(21.0)}), listed({Value(3.6), Value(16.8)})}), ({ const Value t132398 = P14_58883; ({ const Value t132399[] = {rf_58886}; invoke(t132398, NM(209), SITE(88954), t132399, uint32_t(1)); }); })}; invoke(t132396, NM(203), SITE(88955), t132397, uint32_t(2)); }); });
(void)({ const Value t132400 = P14_58883; ({ const Value t132401[] = {Value((-19.0)), Value(12.0), Value(1.6), Value(3.4), st4_58885}; invoke(t132400, NM(204), SITE(88956), t132401, uint32_t(5)); }); });
(void)({ const Value t132402 = P14_58883; ({ const Value t132403[] = {Value(18.0), Value(12.0), Value(1.6), Value(3.4), st4_58885}; invoke(t132402, NM(204), SITE(88957), t132403, uint32_t(5)); }); });
(void)({ const Value t132404 = P14_58883; ({ const Value t132405[] = {listed({listed({Value((-7.4)), Value(2.8)}), listed({Value((-7.0)), Value(3.5)}), listed({Value(8.0), Value(3.5)}), listed({Value(8.4), Value(2.8)})}), ({ const Value t132406 = P14_58883; ({ const Value t132407[] = {rf_58886}; invoke(t132406, NM(209), SITE(88958), t132407, uint32_t(1)); }); })}; invoke(t132404, NM(203), SITE(88959), t132405, uint32_t(2)); }); });
for (Walk t132408(listed({Value((-7.0)), Value((-3.4)), Value(0.4), Value(4.2), Value(7.8)})); t132408.next();) { Value a2_58895 = t132408.now();
(void)({ const Value t132409 = P14_58883; ({ const Value t132410[] = {Value((num(a2_58895) - 0.15)), Value(0.0), Value(0.3), Value(2.8), log_58884, Value(false)}; invoke(t132409, NM(204), SITE(88960), t132410, uint32_t(6)); }); });
}
(void)({ const Value t132411 = P14_58883; ({ const Value t132412[] = {Value((-0.4)), Value(0.0), Value(1.8), Value(2.2), listed({Value(132.0), Value(70.0), Value(50.0)})}; invoke(t132411, NM(204), SITE(88961), t132412, uint32_t(5)); }); });
(void)({ const Value t132413 = P14_58883; ({ const Value t132414[] = {Value(0.5), Value(2.0), Value(8.0), G.WARM3_262, Value(0.3)}; invoke(t132413, NM(219), SITE(88962), t132414, uint32_t(5)); }); });
(void)({ const Value t132415 = P14_58883; ({ const Value t132416[] = {Value((-18.2)), Value(15.4), Value(0.2), Value(1.4), Value(9.0), Value(0.2), Value(7.0)}; invoke(t132415, NM(220), SITE(88963), t132416, uint32_t(7)); }); });
if (less(({ const Value t132417[] = {K_58880}; call(G.doyOf_270, undefined, t132417, uint32_t(1)); }), Value(335.0), 1)) {
{ double e_58896 = 0.0;
for (; (e_58896 < 30.0); (e_58896 = (e_58896 + 1.0))) {
(void)({ const Value t132419 = P14_58883; ({ const Value t132420[] = {Value(((-24.0) + (e_58896 * 1.7))), Value(8.2), Value(1.8), ({ Value t132421 = listed({listed({Value(255.0), Value(90.0), Value(70.0)}), listed({Value(255.0), Value(214.0), Value(120.0)}), listed({Value(110.0), Value(220.0), Value(130.0)})}); element(t132421, Jmod(e_58896, 3.0)); }), Value(0.9)}; invoke(t132419, NM(217), SITE(88964), t132420, uint32_t(5)); }); });
} }
}
(void)({ const Value t132422 = P14_58883; ({ const Value t132423[] = {Value((-28.6)), Value(0.0), Value(9.0), TX(94), Value(1.0)}; invoke(t132422, NM(221), SITE(88965), t132423, uint32_t(5)); }); });
(void)({ const Value t132424[] = {K_58880, i_58881, Value((num(get(i_58881, NM(74), SITE(88966))) - 0.8)), listed({listed({Value((-4.6)), made(SHAPE(2), {TX(847), Value(1.0)})}), listed({Value((-3.0)), made(SHAPE(2), {TX(847), Value(1.0)})}), listed({Value(3.4), made(SHAPE(175), {Value((-1.0)), TX(606)})}), listed({Value(10.0), made(SHAPE(171), {Value(1.0)})})})}; call(G.people4_1762, undefined, t132424, uint32_t(4)); });
(void)({ const Value t132425[] = {K_58880, i_58881, Value((num(get(i_58881, NM(74), SITE(88967))) - 0.6)), listed({listed({Value((-17.0)), TX(1707), TX(341), Value(1.0), Value(12.0)}), listed({Value(19.0), TX(1913), TX(6641)})})}; call(G.cars3_1763, undefined, t132425, uint32_t(4)); });
return undefined;
}
// wing2 63422
Value f9431(double a2_58888, double w_58889, double f3_58890, Value P14_58883, Value st4_58885, Value log_58884, Value i_58881, Value rf_58886) { 
(void)({ const Value t132426 = P14_58883; ({ const Value t132427[] = {Value(a2_58888), Value(0.0), Value(w_58889), Value(2.6), st4_58885}; invoke(t132426, NM(204), SITE(88968), t132427, uint32_t(5)); }); });
(void)({ const Value t132428 = P14_58883; ({ const Value t132429[] = {Value(a2_58888), Value(2.6), Value(w_58889), Value((3.0 * f3_58890)), log_58884}; invoke(t132428, NM(204), SITE(88969), t132429, uint32_t(5)); }); });
if (less(get(P14_58883, NM(191), SITE(88970)), Value(5.0), 1)) {
(void)({ const Value t132430 = P14_58883; ({ const Value t132431[] = {({ const Value t132432 = global(NM(126), SITE(88971)); ({ const Value t132433[] = {made(SHAPE(9), {Value((6.0 * f3_58890))}), Value(function(w9432, "", 2, {Value(a2_58888), Value(w_58889)}, 2))}; invoke(t132432, NM(127), SITE(88972), t132433, uint32_t(2)); }); }), listed({Value(76.0), Value(54.0), Value(42.0)}), Value(0.8)}; invoke(t132430, NM(205), SITE(88973), t132431, uint32_t(3)); }); });
}
{ double e_58893 = 0.0;
for (; (e_58893 < f3_58890); (e_58893 = (e_58893 + 1.0))) {
(void)({ const Value t132435 = P14_58883; ({ const Value t132436[] = {Value((a2_58888 + 1.3)), Value((3.3 + (e_58893 * 3.0))), Value(std::floor(((w_58889 - 1.0) / 2.7))), Value(1.0), Value(2.7), Value(0.0), Value(1.2), Value(1.7), ({ Value t132437 = add(get(i_58881, NM(72), SITE(88974)), Value(a2_58888)); add(t132437, Value(e_58893)); }), made(SHAPE(25), {listed({Value(226.0), Value(214.0), Value(186.0)})})}; invoke(t132435, NM(214), SITE(88975), t132436, uint32_t(10)); }); });
} }
(void)({ const Value t132438 = P14_58883; ({ const Value t132439[] = {Value((a2_58888 + 1.3)), Value(0.6), Value(std::floor(((w_58889 - 1.0) / 2.7))), Value(1.0), Value(2.7), Value(0.0), Value(1.2), Value(1.4), add(add(get(i_58881, NM(72), SITE(88976)), Value(a2_58888)), Value(9.0)), made(SHAPE(25), {listed({Value(226.0), Value(214.0), Value(186.0)})})}; invoke(t132438, NM(214), SITE(88977), t132439, uint32_t(10)); }); });
(void)({ const Value t132440 = P14_58883; ({ const Value t132441[] = {listed({listed({Value((a2_58888 - 1.1)), Value(((2.6 + (3.0 * f3_58890)) - 0.4))}), listed({Value((a2_58888 + 1.6)), Value(((2.6 + (3.0 * f3_58890)) + 3.2))}), listed({Value(((a2_58888 + w_58889) - 1.6)), Value(((2.6 + (3.0 * f3_58890)) + 3.2))}), listed({Value(((a2_58888 + w_58889) + 1.1)), Value(((2.6 + (3.0 * f3_58890)) - 0.4))})}), ({ const Value t132442 = P14_58883; ({ const Value t132443[] = {rf_58886}; invoke(t132442, NM(209), SITE(88978), t132443, uint32_t(1)); }); })}; invoke(t132440, NM(203), SITE(88979), t132441, uint32_t(2)); }); });
for (Walk t132444(listed({Value(0.22), Value(0.78)})); t132444.next();) { Value e_58894 = t132444.now();
(void)({ const Value t132445 = P14_58883; ({ const Value t132446[] = {Value(((a2_58888 + (num(e_58894) * w_58889)) - 1.2)), Value(((2.6 + (3.0 * f3_58890)) + 0.4)), Value(2.4), Value(1.2), Value(1.0), log_58884, rf_58886, Value(0.3)}; invoke(t132445, NM(213), SITE(88980), t132446, uint32_t(8)); }); });
}
return undefined;
}
// P24 64604
Value w9535(const Call& c) { (void)c;     Value t_59306 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(342)))), TX(24)) ? t_59306 : ({ const Value t133047[] = {t_59306}; construct(global(NM(342), SITE(89248)), t133047, uint32_t(1)); }));
}
// function 64947
Value w9602(const Call& c) { Globals& G = *now_; (void)c;   const Value k_59606 = c.fn->held_()[0]; const Value T4_59600 = c.fn->held_()[1];  Value P14_59607 = c[0]; 
if (less(k_59606, Value(0.3), 0)) {
{
(void)({ const Value t133537[] = {P14_59607, ({ const Value t133538 = T4_59600; ({ const Value t133539[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t133538, NM(134), SITE(89534), t133539, uint32_t(1)); }); }), Value(0.86)}; call(G.can_1842, undefined, t133537, uint32_t(3)); });
(void)({ const Value t133540 = P14_59607; ({ const Value t133541[] = {Value((-0.95)), Value(0.83), Value(0.3), Value(0.36), ({ const Value t133542 = T4_59600; ({ const Value t133543[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t133542, NM(134), SITE(89535), t133543, uint32_t(1)); }); })}; invoke(t133540, NM(204), SITE(89536), t133541, uint32_t(5)); }); });
}
} else {
if (less(k_59606, Value(0.55), 0)) {
{
{ double e_59608 = 0.0;
for (; (e_59608 < 3.0); (e_59608 = (e_59608 + 1.0))) {
(void)({ const Value t133545 = P14_59607; ({ const Value t133546[] = {listed({listed({Value((-1.05)), Value((0.84 + (e_59608 * 0.2)))}), listed({Value((-1.1)), Value((0.94 + (e_59608 * 0.2)))}), listed({Value((-1.0)), Value((1.03 + (e_59608 * 0.2)))}), listed({Value((-0.4)), Value((1.03 + (e_59608 * 0.2)))}), listed({Value((-0.34)), Value((0.94 + (e_59608 * 0.2)))}), listed({Value((-0.42)), Value((0.84 + (e_59608 * 0.2)))})}), ({ const Value t133547 = T4_59600; ({ const Value t133548[] = {listed({Value(222.0), Value(214.0), Value(192.0)})}; invoke(t133547, NM(134), SITE(89537), t133548, uint32_t(1)); }); })}; invoke(t133545, NM(203), SITE(89538), t133546, uint32_t(2)); }); });
} }
}
} else {
if (less(k_59606, Value(0.75), 0)) {
(void)({ const Value t133549 = P14_59607; ({ const Value t133550[] = {({ const Value t133551 = listed({Value(0.84), Value(0.92), Value(1.0)}); ({ const Value t133552[] = {Value(function(w9603, "", 1, {}, 2))}; invoke(t133551, NM(41), SITE(89539), t133552, uint32_t(1)); }); }), ({ const Value t133553 = T4_59600; ({ const Value t133554[] = {listed({Value(126.0), Value(98.0), Value(76.0)})}; invoke(t133553, NM(134), SITE(89540), t133554, uint32_t(1)); }); }), Value(Jmax(1.4, (0.07 * num(get(P14_59607, NM(191), SITE(89541))))))}; invoke(t133549, NM(205), SITE(89542), t133550, uint32_t(3)); }); });
}
}
}
return undefined;
}
// busstop 64961
Value w9605(const Call& c) { Globals& G = *now_; (void)c;     Value K_59619 = c[0]; Value q2_59620 = c[1]; Value T4_59621 = c[2]; 
Value P14_59622 = ({ const Value t133574[] = {K_59619, q2_59620, T4_59621}; call(G.straight2_1836, undefined, t133574, uint32_t(3)); });
(void)({ const Value t133575[] = {K_59619, P14_59622, Value(0.0), Value(3.4), Value(2.3), ({ const Value t133576 = T4_59621; ({ const Value t133577[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; invoke(t133576, NM(134), SITE(89550), t133577, uint32_t(1)); }); })}; call(G.shade4_1846, undefined, t133575, uint32_t(6)); });
(void)({ const Value t133578 = P14_59622; ({ const Value t133579[] = {Value((-1.3)), Value(0.42), Value(2.6), Value(0.08), ({ const Value t133580 = T4_59621; ({ const Value t133581[] = {listed({Value(134.0), Value(104.0), Value(80.0)})}; invoke(t133580, NM(134), SITE(89551), t133581, uint32_t(1)); }); })}; invoke(t133578, NM(204), SITE(89552), t133579, uint32_t(5)); }); });
{ double j_59623 = 0.0;
for (; ({ double t133584 = j_59623; less(Value(t133584), ({ const Value t133583[] = {T4_59621, Value(1.0), Value(2.0), Value(4.0)}; call(G.some_1837, undefined, t133583, uint32_t(4)); }), 0); }); (j_59623 = (j_59623 + 1.0))) {
if ((j_59623 < 2.0)) { (void)({ const Value t133585 = K_59619; ({ const Value t133586[] = {Value(({ double t133587 = (num(get(q2_59620, NM(81), SITE(89553))) - 0.9); (t133587 + (j_59623 * 1.1)); })), get(q2_59620, NM(74), SITE(89554)), ({ Obj* t133588 = object(2); copyInto(t133588, ({ const Value t133589 = K_59619; ({ const Value t133590[] = {({ Value t133591 = get(q2_59620, NM(78), SITE(89555)); add(t133591, Value(j_59623)); })}; invoke(t133589, NM(323), SITE(89556), t133590, uint32_t(1)); }); })); t133588->put(NM(84), TX(847)); Value{t133588}; })}; invoke(t133585, NM(96), SITE(89557), t133586, uint32_t(3)); }); });
 } else { if ((j_59623 == 2.0)) { (void)({ Value t133593 = add(get(q2_59620, NM(81), SITE(89558)), Value(2.3)); Value t133594 = get(q2_59620, NM(74), SITE(89559)); Value t133595 = ({ Value t133592 = get(q2_59620, NM(78), SITE(89560)); add(t133592, Value(j_59623)); }); f2462(K_59619, t133593, t133594, t133595, made(SHAPE(171), {Value(1.0)})); });
 } else { (void)({ const Value t133596 = K_59619; ({ const Value t133597[] = {Value((num(get(q2_59620, NM(81), SITE(89561))) - 2.4)), get(q2_59620, NM(74), SITE(89562)), ({ Obj* t133598 = object(2); copyInto(t133598, ({ const Value t133599 = K_59619; ({ const Value t133600[] = {({ Value t133601 = get(q2_59620, NM(78), SITE(89563)); add(t133601, Value(j_59623)); })}; invoke(t133599, NM(323), SITE(89564), t133600, uint32_t(1)); }); })); t133598->put(NM(84), ((std::sin((num(get(K_59619, NM(94), SITE(89565))) * 0.4)) > 0.4) ? TX(46) : TX(48))); Value{t133598}; })}; invoke(t133596, NM(96), SITE(89566), t133597, uint32_t(3)); }); });
 }
 }
} }
if (((std::fabs(({ Value t133602 = get(q2_59620, NM(81), SITE(89567)); (num(t133602) - num(get(K_59619, NM(81), SITE(89568)))); })) < 60.0) && less(({ const Value t133603 = T4_59621; ({ const Value t133604[] = {Value(5.0)}; invoke(t133603, NM(97), SITE(89569), t133604, uint32_t(1)); }); }), Value(0.5), 0))) {
(void)({ const Value t133605 = K_59619; ({ const Value t133606[] = {add(get(q2_59620, NM(81), SITE(89570)), Value(3.2)), Value((num(get(q2_59620, NM(74), SITE(89571))) - 0.4)), ({ Obj* t133607 = object(2); copyInto(t133607, ({ const Value t133608 = K_59619; ({ const Value t133609[] = {add(get(q2_59620, NM(78), SITE(89572)), Value(8.0))}; invoke(t133608, NM(323), SITE(89573), t133609, uint32_t(1)); }); })); t133607->put(NM(84), TX(940)); Value{t133607}; })}; invoke(t133605, NM(96), SITE(89574), t133606, uint32_t(3)); }); });
}
(void)({ const Value t133610 = P14_59622; ({ const Value t133611[] = {Value(2.7), Value(0.0), Value(0.7), Value(0.45), ({ const Value t133612 = T4_59621; ({ const Value t133613[] = {listed({Value(70.0), Value(92.0), Value(130.0)})}; invoke(t133612, NM(134), SITE(89575), t133613, uint32_t(1)); }); })}; invoke(t133610, NM(204), SITE(89576), t133611, uint32_t(5)); }); });
return undefined;
}
// pumpWheel 65348
Value w9652(const Call& c) { Globals& G = *now_; (void)c;     Value K_59863 = c[0]; Value P14_59864 = c[1]; Value mat5_59865 = c[2]; Value x_59866 = c[3]; Value t134402 = c[4]; if (t134402.undef()) t134402 = Value(8.4); Value h4_59867 = t134402; 
Value steel_59868 = ({ const Value t134403[] = {listed({Value(146.0), Value(148.0), Value(144.0)})}; call(mat5_59865, undefined, t134403, uint32_t(1)); });
(void)({ const Value t134404 = P14_59864; ({ const Value t134405[] = {listed({listed({listed({Value((num(x_59866) - 1.2)), Value(0.0)}), listed({x_59866, h4_59867})}), listed({listed({add(x_59866, Value(1.2)), Value(0.0)}), listed({x_59866, h4_59867})}), listed({listed({Value((num(x_59866) - 0.85)), Value((num(h4_59867) * 0.3))}), listed({add(x_59866, Value(0.85)), Value((num(h4_59867) * 0.3))})}), listed({listed({Value((num(x_59866) - 0.55)), Value((num(h4_59867) * 0.56))}), listed({add(x_59866, Value(0.55)), Value((num(h4_59867) * 0.56))})}), listed({listed({Value((num(x_59866) - 1.15)), Value(0.1)}), listed({add(x_59866, Value(0.8)), Value((num(h4_59867) * 0.3))})}), listed({listed({add(x_59866, Value(0.85)), Value((num(h4_59867) * 0.3))}), listed({Value((num(x_59866) - 0.55)), Value((num(h4_59867) * 0.56))})})}), steel_59868, Value(Jmax(1.0, (0.11 * num(get(P14_59864, NM(191), SITE(90083))))))}; invoke(t134404, NM(205), SITE(90084), t134405, uint32_t(3)); }); });
(void)({ const Value t134406 = P14_59864; ({ const Value t134407[] = {listed({listed({Value((num(x_59866) - 1.2)), add(h4_59867, Value(0.1))}), listed({Value((num(x_59866) - 3.1)), add(h4_59867, Value(0.8))}), listed({Value((num(x_59866) - 3.1)), Value((num(h4_59867) - 0.5))})}), steel_59868}; invoke(t134406, NM(203), SITE(90085), t134407, uint32_t(2)); }); });
(void)({ const Value t134408[] = {K_59863, P14_59864, x_59866, add(h4_59867, Value(0.1)), Value(1.7), Value(14.0), steel_59868}; call(G.wheel3_1858, undefined, t134408, uint32_t(7)); });
return undefined;
}
// plastic 66814
Value w9792(const Call& c) { Globals& G = *now_; (void)c;     Value S37_60556 = c[0]; 
const Value t136541 = S37_60556; needObject(t136541); Value P14_60557 = get(t136541, NM(601), SITE(91518)); Value mat5_60558 = get(t136541, NM(197), SITE(91519)); Value r_60559 = get(t136541, NM(97), SITE(91520));
(void)({ const Value t136542 = S37_60556; ({ const Value t136543[] = {Value(function(w9793, "", 0, {r_60559, S37_60556, P14_60557, mat5_60558}, 2))}; invoke(t136542, NM(1003), SITE(91521), t136543, uint32_t(1)); }); });
(void)({ const Value t136544 = P14_60557; ({ const Value t136545[] = {listed({listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-2.2)), Value(1.95)})}), listed({listed({Value(2.6), Value(0.0)}), listed({Value(2.6), Value(2.05)})})}), get(S37_60556, NM(583), SITE(91522)), get(S37_60556, NM(781), SITE(91523))}; invoke(t136544, NM(205), SITE(91524), t136545, uint32_t(3)); }); });
(void)({ const Value t136546[] = {S37_60556, Value(0.2)}; call(G.seller_1893, undefined, t136546, uint32_t(2)); });
(void)({ const Value t136547[] = {S37_60556, listed({Value(1.2)})}; call(G.buyers_1894, undefined, t136547, uint32_t(2)); });
return undefined;
}
// function 66858
Value w9799(const Call& c) { (void)c;   const Value P14_60584 = c.fn->held_()[0]; const Value K_60586 = c.fn->held_()[1]; const Value S37_60583 = c.fn->held_()[2]; const Value cane2_60587 = c.fn->held_()[3]; const Value mat5_60585 = c.fn->held_()[4];   
{ double e_60588 = 0.0;
for (; (e_60588 < 3.0); (e_60588 = (e_60588 + 1.0))) {
{
double x_60589 = ((-1.6) + (e_60588 * 1.35));
(void)({ const Value t136605 = P14_60584; ({ const Value t136606[] = {listed({listed({Value((x_60589 - 0.56)), Value(0.0)}), listed({Value((x_60589 - 0.54)), Value(0.4)}), listed({Value((x_60589 - 0.3)), Value(0.68)}), listed({Value((x_60589 + 0.3)), Value(0.68)}), listed({Value((x_60589 + 0.54)), Value(0.4)}), listed({Value((x_60589 + 0.56)), Value(0.0)})}), ({ const Value t136607 = K_60586; ({ const Value t136608[] = {({ const Value t136609 = get(K_60586, NM(190), SITE(91554)); ({ const Value t136610[] = {listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t136609, NM(229), SITE(91555), t136610, uint32_t(1)); }); }), Value(0.35)}; invoke(t136607, NM(188), SITE(91556), t136608, uint32_t(2)); }); })}; invoke(t136605, NM(203), SITE(91557), t136606, uint32_t(2)); }); });
(void)({ const Value t136611 = K_60586; ({ const Value t136612[] = {TX(1009), Value((num(add(get(S37_60583, NM(76), SITE(91558)), Value(x_60589))) - 0.14)), get(S37_60583, NM(74), SITE(91559)), made(SHAPE(1594), {Value((truthy(double(i32(e_60588) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.0), Value(((std::sin(({ double t136613 = (num(get(K_60586, NM(94), SITE(91560))) * 1.6); (t136613 + (e_60588 * 2.0)); })) > 0.3) ? 1.0 : 0.0)), ({ Value t136615 = listed({TX(7206), TX(413), TX(7199)}); element(t136615, Jmod(num(({ double t136614 = e_60588; add(Value(t136614), get(S37_60583, NM(78), SITE(91561))); })), 3.0)); })})}; invoke(t136611, NM(914), SITE(91562), t136612, uint32_t(4)); }); });
(void)({ const Value t136616 = P14_60584; ({ const Value t136617[] = {({ const Value t136620 = ({ const Value t136618 = global(NM(126), SITE(91563)); ({ const Value t136619[] = {made(SHAPE(9), {Value(5.0)}), Value(function(w9800, "", 2, {Value(x_60589)}, 2))}; invoke(t136618, NM(127), SITE(91564), t136619, uint32_t(2)); }); }); ({ const Value t136621[] = {listed({listed({listed({Value((x_60589 - 0.56)), Value(0.3)}), listed({Value((x_60589 + 0.56)), Value(0.3)})}), listed({listed({Value((x_60589 - 0.3)), Value(0.68)}), listed({Value((x_60589 + 0.3)), Value(0.68)})})})}; invoke(t136620, NM(360), SITE(91565), t136621, uint32_t(1)); }); }), cane2_60587, Value(1.0)}; invoke(t136616, NM(205), SITE(91566), t136617, uint32_t(3)); }); });
}
} }
{ double e_60592 = 0.0;
for (; (e_60592 < 2.0); (e_60592 = (e_60592 + 1.0))) {
{
double t_60593 = ({ double t136623 = (num(get(K_60586, NM(94), SITE(91567))) * 0.3); (t136623 + (e_60592 * 2.0)); });
(void)({ const Value t136624 = K_60586; ({ const Value t136625[] = {TX(1009), add(({ Value t136626 = add(get(S37_60583, NM(76), SITE(91568)), Value(2.1)); add(t136626, Value((e_60592 * 0.8))); }), Value((0.4 * std::sin(t_60593)))), Value((num(get(S37_60583, NM(74), SITE(91569))) - 0.8)), made(SHAPE(1594), {Value(((std::cos(t_60593) > 0.0) ? 1.0 : (-1.0))), Value((t_60593 * 6.0)), Value(((std::sin(({ double t136627 = (num(get(K_60586, NM(94), SITE(91570))) * 1.9); (t136627 + e_60592); })) > 0.1) ? 1.0 : 0.0)), ({ Value t136628 = listed({TX(7268), TX(397)}); element(t136628, e_60592); })})}; invoke(t136624, NM(914), SITE(91571), t136625, uint32_t(4)); }); });
}
} }
(void)({ const Value t136629 = P14_60584; ({ const Value t136630[] = {listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.4), Value(0.14)}), listed({Value(1.9), Value(0.14)}), listed({Value(1.8), Value(0.0)})}), ({ const Value t136631[] = {listed({Value(70.0), Value(116.0), Value(166.0)})}; call(mat5_60585, undefined, t136631, uint32_t(1)); })}; invoke(t136629, NM(203), SITE(91572), t136630, uint32_t(2)); }); });
return undefined;
}
// tea 66933
Value w9810(const Call& c) { Globals& G = *now_; (void)c;     Value S37_60618 = c[0]; 
const Value t136756 = S37_60618; needObject(t136756); Value P14_60619 = get(t136756, NM(601), SITE(91662)); Value mat5_60620 = get(t136756, NM(197), SITE(91663)); Value K_60621 = get(t136756, NM(956), SITE(91664));
(void)({ const Value t136757[] = {S37_60618, Value(0.0), Value(3.4), Value(2.15), ({ const Value t136758 = S37_60618; ({ const Value t136759[] = {G.CLOTHS_1879, Value(2.0)}; invoke(t136758, NM(887), SITE(91665), t136759, uint32_t(2)); }); })}; call(G.tarp_5546, undefined, t136757, uint32_t(5)); });
(void)({ const Value t136760[] = {S37_60618, Value((-0.7)), Value(1.5), Value(0.72)}; call(G.board5_1884, undefined, t136760, uint32_t(4)); });
(void)({ const Value t136761 = P14_60619; ({ const Value t136762[] = {listed({listed({Value((-1.0)), Value(0.73)}), listed({Value((-1.06)), Value(0.96)}), listed({Value((-0.9)), Value(1.06)}), listed({Value((-0.62)), Value(1.06)}), listed({Value((-0.5)), Value(0.9)}), listed({Value((-0.56)), Value(0.73)})}), ({ const Value t136763[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(mat5_60620, undefined, t136763, uint32_t(1)); })}; invoke(t136761, NM(203), SITE(91666), t136762, uint32_t(2)); }); });
(void)({ const Value t136764 = S37_60618; ({ const Value t136765[] = {Value(function(w9811, "", 0, {P14_60619, S37_60618, K_60621}, 2))}; invoke(t136764, NM(1003), SITE(91667), t136765, uint32_t(1)); }); });
(void)f2526(S37_60618, (-0.7), 1.1, 2.0, 0.14);
(void)({ const Value t136766 = S37_60618; ({ const Value t136767[] = {Value((-0.3)), Value(2.0)}; invoke(t136766, NM(1509), SITE(91668), t136767, uint32_t(2)); }); });
return undefined;
}
// banana2 67441
Value w9877(const Call& c) { Globals& G = *now_; (void)c;     Value s2_60903 = c[0]; 
Value m3_60904 = Value(array()); double n3_60905 = (2.0 + double(i32((num(({ const Value t137402[] = {s2_60903, Value(1.0)}; call(G.hash_29, undefined, t137402, uint32_t(2)); })) * 2.0)) | i32(0.0)));
{ double q2_60907 = 0.0;
for (; (q2_60907 < n3_60905); (q2_60907 = (q2_60907 + 1.0))) {
{
double x_60908 = ((q2_60907 - ((n3_60905 - 1.0) / 2.0)) * 0.3); double h4_60909 = (0.42 + (0.16 * num(({ const Value t137404[] = {s2_60903, Value(q2_60907), Value(2.0)}; call(G.hash_29, undefined, t137404, uint32_t(3)); }))));
(void)({ const Value t137405 = m3_60904; ({ const Value t137406[] = {({ const Value t137407[] = {Value((x_60908 * 0.7)), Value(0.0), Value(x_60908), Value(h4_60909), Value(0.05), Value(0.035)}; call(G.stick3_1927, undefined, t137407, uint32_t(6)); })}; invoke(t137405, NM(5), SITE(92022), t137406, uint32_t(1)); }); });
{ double i_60910 = 0.0;
for (; (i_60910 < 6.0); (i_60910 = (i_60910 + 1.0))) {
{
Value a2_60911 = ({ Value t137411 = ({ const Value t137409[] = {Value(0.25), Value((M_PI - 0.25)), Value((i_60910 / 5.0))}; call(G.mix_26, undefined, t137409, uint32_t(3)); }); add(t137411, Value((0.2 * (num(({ const Value t137410[] = {s2_60903, Value(q2_60907), Value(i_60910)}; call(G.hash_29, undefined, t137410, uint32_t(3)); })) - 0.5)))); });
(void)({ const Value t137412 = m3_60904; ({ const Value t137413[] = {({ const Value t137414[] = {Value(x_60908), Value(h4_60909), a2_60911, Value((0.42 + (0.12 * num(({ const Value t137415[] = {s2_60903, Value(i_60910), Value((q2_60907 + 5.0))}; call(G.hash_29, undefined, t137415, uint32_t(3)); }))))), Value((0.16 + (0.14 * std::fabs(std::cos(num(a2_60911)))))), Value(0.1), Value(0.0)}; call(G.frond_1931, undefined, t137414, uint32_t(7)); })}; invoke(t137412, NM(5), SITE(92023), t137413, uint32_t(1)); }); });
}
} }
}
} }
Value g_60906 = ({ const Value t137416[] = {m3_60904}; call(G.many3_1926, undefined, t137416, uint32_t(1)); });
(void)({ const Value t137417 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.52)), Value(0.3)}), listed({Value((-0.24)), Value(0.5)}), listed({Value((-0.46)), Value(0.82)}), listed({Value((-0.1)), Value(0.66)}), listed({Value(0.02), Value(1.0)}), listed({Value(0.14), Value(0.68)}), listed({Value(0.46), Value(0.88)}), listed({Value(0.28), Value(0.52)}), listed({Value(0.56), Value(0.34)}), listed({Value(0.05), Value(0.0)})}); set(g_60906, NM(305), t137417, SITE(92024)); t137417; });
return g_60906;
}
// noodles 68982
Value w9961(const Call& c) { Globals& G = *now_; (void)c;     Value K_61586 = c[0]; Value q2_61587 = c[1]; Value T4_61588 = c[2]; 
const Value t139416 = T4_61588; needObject(t139416); Value r_61589 = get(t139416, NM(97), SITE(93274)); Value m3_61590 = get(t139416, NM(191), SITE(93275)); Value P14_61591 = ({ const Value t139417[] = {K_61586, get(T4_61588, NM(0), SITE(93276)), get(T4_61588, NM(33), SITE(93277)), m3_61590, get(T4_61588, NM(196), SITE(93278))}; call(G.pen4_1916, undefined, t139417, uint32_t(5)); }); Value f3_61592 = get(T4_61588, NM(134), SITE(93279)); const Value t139418 = K_61586; needObject(t139418); Value c2_61593 = get(t139418, NM(99), SITE(93280)); Value L2_61594 = get(t139418, NM(190), SITE(93281)); Value time_61595 = get(t139418, NM(94), SITE(93282)); bool red_61596 = less(({ const Value t139419[] = {Value(1.0)}; call(r_61589, undefined, t139419, uint32_t(1)); }), Value(0.5), 0); Value st4_61597 = ({ const Value t139420[] = {(red_61596 ? listed({Value(186.0), Value(58.0), Value(48.0)}) : listed({Value(66.0), Value(116.0), Value(168.0)}))}; call(f3_61592, undefined, t139420, uint32_t(1)); });
(void)({ const Value t139421 = T4_61588; ({ const Value t139422[] = {get(T4_61588, NM(0), SITE(93283)), get(T4_61588, NM(33), SITE(93284)), Value(3.0)}; invoke(t139421, NM(281), SITE(93285), t139422, uint32_t(3)); }); });
(void)({ const double t139423 = 0.9; set(c2_61593, NM(135), Value(t139423), SITE(93286)); t139423; });
(void)({ const Value t139424 = P14_61591; ({ const Value t139425[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.4)})}), listed({listed({Value((-0.2)), Value(0.0)}), listed({Value((-0.2)), Value(2.5)})})}), ({ const Value t139426[] = {listed({Value(160.0), Value(160.0), Value(156.0)})}; call(f3_61592, undefined, t139426, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(m3_61590))))}; invoke(t139424, NM(205), SITE(93287), t139425, uint32_t(3)); }); });
(void)({ const Value t139427[] = {K_61586, P14_61591, Value((-2.8)), Value(3.0), Value(2.35), ({ const Value t139428[] = {({ Value t139430 = listed({listed({Value(196.0), Value(74.0), Value(58.0)}), listed({Value(214.0), Value(170.0), Value(80.0)}), listed({Value(80.0), Value(130.0), Value(100.0)})}); element(t139430, double(i32((num(({ const Value t139429[] = {Value(2.0)}; call(r_61589, undefined, t139429, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(f3_61592, undefined, t139428, uint32_t(1)); })}; call(G.tarp2_1970, undefined, t139427, uint32_t(6)); });
(void)({ const Value t139431 = P14_61591; ({ const Value t139432[] = {Value((-2.3)), Value(0.0), Value(2.0), Value(0.85), ({ const Value t139433[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(f3_61592, undefined, t139433, uint32_t(1)); })}; invoke(t139431, NM(204), SITE(93288), t139432, uint32_t(5)); }); });
(void)({ const Value t139434 = P14_61591; ({ const Value t139435[] = {Value((-2.3)), Value(0.85), Value(2.0), Value(0.55), ({ const Value t139436 = K_61586; ({ const Value t139437[] = {({ const Value t139438 = K_61586; ({ const Value t139439[] = {({ const Value t139440 = L2_61594; ({ const Value t139441[] = {listed({Value(150.0), Value(170.0), Value(176.0)})}; invoke(t139440, NM(229), SITE(93289), t139441, uint32_t(1)); }); }), G.WARM11_1907, Value((0.6 * num(get(L2_61594, NM(179), SITE(93290)))))}; invoke(t139438, NM(189), SITE(93291), t139439, uint32_t(3)); }); }), Value(0.6)}; invoke(t139436, NM(188), SITE(93292), t139437, uint32_t(2)); }); })}; invoke(t139434, NM(204), SITE(93293), t139435, uint32_t(5)); }); });
(void)({ const Value t139442 = P14_61591; ({ const Value t139443[] = {TX(7283), Value((-1.3)), Value(0.3), Value(0.38), ({ const Value t139444 = K_61586; ({ const Value t139445[] = {({ const Value t139446 = L2_61594; ({ const Value t139447[] = {listed({Value(176.0), Value(50.0), Value(40.0)})}; invoke(t139446, NM(229), SITE(93294), t139447, uint32_t(1)); }); })}; invoke(t139444, NM(188), SITE(93295), t139445, uint32_t(1)); }); })}; invoke(t139442, NM(60), SITE(93296), t139443, uint32_t(5)); }); });
(void)({ const Value t139448 = P14_61591; ({ const Value t139449[] = {listed({listed({Value((-2.0)), Value(0.9)}), listed({Value((-2.0)), Value(1.3)}), listed({Value((-1.3)), Value(1.3)}), listed({Value((-1.3)), Value(0.9)})}), ({ const Value t139450[] = {listed({Value(190.0), Value(194.0), Value(194.0)})}; call(f3_61592, undefined, t139450, uint32_t(1)); })}; invoke(t139448, NM(456), SITE(93297), t139449, uint32_t(2)); }); });
{ double e_61600 = 0.0;
for (; (e_61600 < 5.0); (e_61600 = (e_61600 + 1.0))) {
{
Value u_61601 = f45(time_61595, 0.22, e_61600, Value(5.0), undefined);
(void)({ Value t139459 = ({ const Value t139452 = P14_61591; ({ const Value t139453[] = {Value(((-1.65) + (0.3 * std::sin(({ double t139454 = (num(u_61601) * 5.0); (t139454 + e_61600); })))))}; invoke(t139452, NM(76), SITE(93298), t139453, uint32_t(1)); }); }); Value t139460 = ({ const Value t139455 = P14_61591; ({ const Value t139456[] = {Value((1.4 + (num(u_61601) * 1.7)))}; invoke(t139455, NM(198), SITE(93299), t139456, uint32_t(1)); }); }); double t139461 = ((0.14 + (num(u_61601) * 0.5)) * num(m3_61590)); Value t139462 = ({ const Value t139457 = K_61586; ({ const Value t139458[] = {get(L2_61594, NM(238), SITE(93300)), G.WHITE12_1906, Value(0.35)}; invoke(t139457, NM(189), SITE(93301), t139458, uint32_t(3)); }); }); double t139463 = (0.34 * (1.0 - num(u_61601))); f52(c2_61593, t139459, t139460, t139461, t139462, Value(t139463), Value(e_61600)); });
}
} }
(void)({ const Value t139464 = K_61586; ({ const Value t139465[] = {Value((num(get(q2_61587, NM(81), SITE(93302))) - 0.75)), add(get(q2_61587, NM(74), SITE(93303)), Value(0.3)), ({ Obj* t139466 = object(3); copyInto(t139466, ({ const Value t139467 = K_61586; ({ const Value t139468[] = {get(q2_61587, NM(78), SITE(93304))}; invoke(t139467, NM(323), SITE(93305), t139468, uint32_t(1)); }); })); t139466->put(NM(84), TX(608)); t139466->put(NM(85), Value((-1.0))); Value{t139466}; })}; invoke(t139464, NM(96), SITE(93306), t139465, uint32_t(3)); }); });
double h4_61598 = Jmod((Jmod(num(get(get(K_61586, NM(92), SITE(93307)), NM(93), SITE(93308))), 24.0) + 24.0), 24.0); bool eats_61599 = ((h4_61598 > 5.2) && (h4_61598 < 23.5));
for (Walk t139469(listed({Value(1.1), Value(3.1)})); t139469.next();) { Value a2_61602 = t139469.now();
{
(void)({ const Value t139470 = P14_61591; ({ const Value t139471[] = {Value((num(a2_61602) - 0.4)), Value(0.42), Value(0.8), Value(0.06), st4_61597}; invoke(t139470, NM(204), SITE(93309), t139471, uint32_t(5)); }); });
(void)({ const Value t139472 = P14_61591; ({ const Value t139473[] = {listed({listed({listed({Value((num(a2_61602) - 0.33)), Value(0.0)}), listed({Value((num(a2_61602) - 0.33)), Value(0.42)})}), listed({listed({add(a2_61602, Value(0.33)), Value(0.0)}), listed({add(a2_61602, Value(0.33)), Value(0.42)})})}), st4_61597, Value(Jmax(1.0, (0.06 * num(m3_61590))))}; invoke(t139472, NM(205), SITE(93310), t139473, uint32_t(3)); }); });
(void)({ const Value t139474 = P14_61591; ({ const Value t139475[] = {Value((num(a2_61602) - 0.1)), Value(0.52), Value(0.08), ({ const Value t139476[] = {listed({Value(224.0), Value(224.0), Value(216.0)})}; call(f3_61592, undefined, t139476, uint32_t(1)); }), Value(false)}; invoke(t139474, NM(207), SITE(93311), t139475, uint32_t(5)); }); });
for (Walk t139477(listed({Value((-0.72)), Value(0.72)})); t139477.next();) { Value d_61603 = t139477.now();
{
(void)({ const Value t139478[] = {P14_61591, add(a2_61602, d_61603), st4_61597}; call(G.stool_1971, undefined, t139478, uint32_t(3)); });
if ((eats_61599 && less(({ const Value t139479[] = {get(q2_61587, NM(78), SITE(93312)), Value(double(i32((num(a2_61602) * 9.0)) | i32(0.0))), Value((less(d_61603, Value(0.0), 1) ? 1.0 : 0.0))}; call(G.hash_29, undefined, t139479, uint32_t(3)); }), Value(0.72), 0))) {
(void)({ const Value t139480 = K_61586; ({ const Value t139481[] = {({ Value t139482 = add(get(q2_61587, NM(81), SITE(93313)), a2_61602); add(t139482, Value((num(d_61603) * 1.08))); }), Value((num(get(q2_61587, NM(74), SITE(93314))) - 0.1)), ({ Obj* t139483 = object(4); copyInto(t139483, ({ const Value t139484 = K_61586; ({ const Value t139485[] = {Value(double(i32(num(({ Value t139487 = ({ Value t139486 = get(q2_61587, NM(78), SITE(93315)); add(t139486, Value((num(a2_61602) * 5.0))); }); add(t139487, Value((num(d_61603) * 3.0))); }))) | i32(0.0)))}; invoke(t139484, NM(323), SITE(93316), t139485, uint32_t(1)); }); })); t139483->put(NM(84), TX(847)); t139483->put(NM(85), Value((less(d_61603, Value(0.0), 0) ? 1.0 : (-1.0)))); t139483->put(NM(107), Value(0.86)); Value{t139483}; })}; invoke(t139480, NM(96), SITE(93317), t139481, uint32_t(3)); }); });
}
}
}
}
}
if (less(get(L2_61594, NM(179), SITE(93318)), Value(0.01), 1)) {
{
(void)({ const Value t139488[] = {K_61586, P14_61591, listed({listed({Value((-1.3)), Value(2.15)}), listed({Value(1.9), Value(2.5)})}), G.WARM11_1907, Value(1.0), Value(2.6)}; call(G.lampRow_1966, undefined, t139488, uint32_t(6)); });
(void)({ const Value t139489 = P14_61591; ({ const Value t139490[] = {listed({listed({listed({Value((-0.2)), Value(2.5)}), listed({Value(4.4), Value(2.6)})})}), get(T4_61588, NM(196), SITE(93319)), Value(0.7)}; invoke(t139489, NM(205), SITE(93320), t139490, uint32_t(3)); }); });
}
}
return undefined;
}
// monks 69133
Value w9972(const Call& c) { Globals& G = *now_; (void)c;     Value K_61697 = c[0]; Value q2_61698 = c[1]; Value T4_61699 = c[2]; 
double n3_61700 = (4.0 + double(i32((num(({ const Value t139746 = T4_61699; ({ const Value t139747[] = {Value(1.0)}; invoke(t139746, NM(97), SITE(93510), t139747, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); double dir_61701 = (less(({ const Value t139748 = T4_61699; ({ const Value t139749[] = {Value(2.0)}; invoke(t139748, NM(97), SITE(93511), t139749, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_61702 = (Jmod(({ double t139752 = (num(get(K_61697, NM(94), SITE(93512))) * 0.8); (t139752 + (num(({ const Value t139750 = T4_61699; ({ const Value t139751[] = {Value(3.0)}; invoke(t139750, NM(97), SITE(93513), t139751, uint32_t(1)); }); })) * 60.0)); }), 60.0) - 24.0);
(void)({ const Value t139753 = K_61697; ({ const Value t139754[] = {get(q2_61698, NM(81), SITE(93514)), add(get(q2_61698, NM(74), SITE(93515)), Value(0.8)), ({ Obj* t139755 = object(3); copyInto(t139755, ({ const Value t139756 = K_61697; ({ const Value t139757[] = {get(q2_61698, NM(78), SITE(93516))}; invoke(t139756, NM(323), SITE(93517), t139757, uint32_t(1)); }); })); t139755->put(NM(84), TX(638)); t139755->put(NM(85), Value((-dir_61701))); Value{t139755}; })}; invoke(t139753, NM(96), SITE(93518), t139754, uint32_t(3)); }); });
{ double j_61703 = 0.0;
for (; (j_61703 < n3_61700); (j_61703 = (j_61703 + 1.0))) {
{
Value X_61704 = ({ Value t139759 = get(q2_61698, NM(81), SITE(93519)); add(t139759, Value((dir_61701 * (u_61702 - (j_61703 * 1.5))))); }); double k_61705 = ((j_61703 > (n3_61700 - 3.0)) ? 0.82 : 1.0);
(void)({ const Value t139760 = K_61697; ({ const Value t139761[] = {X_61704, get(q2_61698, NM(74), SITE(93520)), made(SHAPE(1627), {TX(7292), TX(7293), TX(7294), Value(((u_61702 * 4.0) + j_61703)), Value(dir_61701), Value(k_61705)})}; invoke(t139760, NM(96), SITE(93521), t139761, uint32_t(3)); }); });
const Value t139763 = listOf(({ const Value t139762[] = {K_61697, X_61704, get(q2_61698, NM(74), SITE(93522))}; call(G.foot4_1958, undefined, t139762, uint32_t(3)); })); Value x_61706 = element(t139763, 0.0); Value y_61707 = element(t139763, 1.0); Value m3_61708 = element(t139763, 2.0); Value P14_61709 = ({ const Value t139764[] = {K_61697, x_61706, y_61707, Value((num(m3_61708) * k_61705)), get(T4_61699, NM(196), SITE(93523)), Value(dir_61701)}; call(G.pen4_1916, undefined, t139764, uint32_t(6)); });
if (less(m3_61708, Value(3.0), 0)) {
continue;
}
(void)({ const Value t139765 = P14_61709; ({ const Value t139766[] = {listed({listed({Value((-0.2)), Value(0.2)}), listed({Value((-0.18)), Value(1.36)}), listed({Value(0.02), Value(1.44)}), listed({Value(0.2), Value(1.3)}), listed({Value(0.24), Value((0.2 + (0.04 * std::sin(((u_61702 * 4.0) + j_61703)))))})}), ({ const Value t139767 = T4_61699; ({ const Value t139768[] = {listed({Value(206.0), Value(122.0), Value(44.0)})}; invoke(t139767, NM(134), SITE(93524), t139768, uint32_t(1)); }); })}; invoke(t139765, NM(203), SITE(93525), t139766, uint32_t(2)); }); });
(void)({ const Value t139769 = P14_61709; ({ const Value t139770[] = {listed({listed({listed({Value((-0.14)), Value(1.36)}), listed({Value(0.18), Value(0.8)})})}), ({ const Value t139771 = K_61697; ({ const Value t139772[] = {G.BLACK10_1908, Value(0.25)}; invoke(t139771, NM(188), SITE(93526), t139772, uint32_t(2)); }); }), Value(0.8)}; invoke(t139769, NM(205), SITE(93527), t139770, uint32_t(3)); }); });
(void)({ const Value t139773 = P14_61709; ({ const Value t139774[] = {Value(0.27), Value(0.98), Value(0.13), ({ const Value t139775 = T4_61699; ({ const Value t139776[] = {listed({Value(60.0), Value(54.0), Value(50.0)})}; invoke(t139775, NM(134), SITE(93528), t139776, uint32_t(1)); }); }), Value(true)}; invoke(t139773, NM(207), SITE(93529), t139774, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 69757
Value w10010(const Call& c) { (void)c;   const Value a2_62007 = c.fn->held_()[0];  const Value t140629 = listOf(c[0]); Value x_62009 = element(t140629, 0.0); Value y_62010 = element(t140629, 1.0); 
return listed({({ Value t140630 = add(a2_62007, Value(0.1)); add(t140630, Value((num(x_62009) * 3.4))); }), Value((0.5 + (num(y_62010) * 3.2)))});
}
// fronts8 70528
Value w10037(const Call& c) { Globals& G = *now_; (void)c;     Value K_62149 = c[0]; 
Value t_62150 = ({ const Value t140877 = get(K_62149, NM(173), SITE(94298)); ({ const Value t140878[] = {Value(function(w10038, "", 1, {K_62149}, 2))}; invoke(t140877, NM(326), SITE(94299), t140878, uint32_t(1)); }); }); Value look7_62151 = ({ const Value t140881 = t_62150; !truthy(t140881) ? t140881 : get(({ const Value t140879[] = {K_62149, Value((num(({ Value t140880 = get(t_62150, NM(81), SITE(94300)); add(t140880, get(t_62150, NM(82), SITE(94301))); })) / 2.0))}; call(G.region_1989, undefined, t140879, uint32_t(2)); }), NM(351), SITE(94302)); });
if (equal(look7_62151, TX(16))) {
(void)f2662(K_62149);
} else {
if (equal(look7_62151, TX(138))) {
(void)f2681(K_62149);
} else {
(void)({ const Value t140882 = G.view5_1976; ({ const Value t140883[] = {K_62149}; invoke(t140882, NM(1332), SITE(94303), t140883, uint32_t(1)); }); });
}
}
return undefined;
}
// islandferry 70666
Value w10048(const Call& c) { Globals& G = *now_; (void)c;     Value K_62242 = c[0]; Value i_62243 = c[1]; Value T4_62244 = c[2]; 
const Value t141231 = T4_62244; needObject(t141231); Value r_62245 = get(t141231, NM(97), SITE(94515)); const Value t141235 = listOf(({ const Value t141232[] = {({ Value t141234 = get(K_62242, NM(94), SITE(94516)); add(t141234, Value((400.0 * num(({ const Value t141233[] = {Value(2.0)}; call(r_62245, undefined, t141233, uint32_t(1)); }))))); }), Value(4.4), Value(430.0), Value(40.0)}; call(G.lap_1712, undefined, t141232, uint32_t(4)); })); Value u_62246 = element(t141235, 0.0); Value off3_62247 = element(t141235, 1.0); Value h4_62248 = element(t141235, 2.0); Value z_62249 = add(get(i_62243, NM(74), SITE(94517)), off3_62247); double m3_62250 = ({ Value t141236 = get(K_62242, NM(154), SITE(94518)); (num(t141236) / num(add(z_62249, get(K_62242, NM(249), SITE(94519))))); }); Value x_62251 = ({ const Value t141237 = K_62242; ({ const Value t141238[] = {add(get(i_62243, NM(81), SITE(94520)), u_62246), z_62249}; invoke(t141237, NM(260), SITE(94521), t141238, uint32_t(2)); }); }); Value y_62252 = ({ const Value t141239 = K_62242; ({ const Value t141240[] = {Value(0.0), z_62249}; invoke(t141239, NM(261), SITE(94522), t141240, uint32_t(2)); }); }); Value P14_62253 = ({ const Value t141241[] = {K_62242, x_62251, y_62252, Value(m3_62250), get(T4_62244, NM(195), SITE(94523)), ({ const Value t141242[] = {h4_62248, Value(0.28)}; call(G.broad_1713, undefined, t141242, uint32_t(2)); })}; call(G.pen4_1916, undefined, t141241, uint32_t(6)); }); const Value t141243 = K_62242; needObject(t141243); Value c2_62254 = get(t141243, NM(99), SITE(94524)); Value L2_62255 = get(t141243, NM(190), SITE(94525));
if ((less(x_62251, Value((num(get(get(K_62242, NM(204), SITE(94526)), NM(0), SITE(94527))) - (30.0 * m3_62250))), 0) || less(x_62251, add(get(K_62242, NM(264), SITE(94528)), Value((30.0 * m3_62250))), 1))) {
return undefined;
}
(void)({ const Value t141244 = c2_62254; invoke(t141244, NM(54), SITE(94529), nullptr, uint32_t(0)); });
(void)({ const double t141245 = 0.9; set(c2_62254, NM(135), Value(t141245), SITE(94530)); t141245; });
(void)({ const Value t141246[] = {K_62242, x_62251, y_62252, Value((34.0 * m3_62250)), Value((2.6 * m3_62250)), Value(0.24)}; call(G.mirrorOf_1963, undefined, t141246, uint32_t(6)); });
(void)({ const Value t141247 = P14_62253; ({ const Value t141248[] = {listed({listed({Value((-16.0)), Value(2.8)}), listed({Value((-15.4)), Value(0.2), Value((-14.0)), Value((-0.1))}), listed({Value(12.0), Value((-0.1))}), listed({Value(16.0), Value(0.8), Value(18.6), Value(3.6)}), listed({Value(14.0), Value(2.9)}), listed({Value((-16.0)), Value(2.8)})}), ({ const Value t141249 = T4_62244; ({ const Value t141250[] = {listed({Value(64.0), Value(106.0), Value(146.0)})}; invoke(t141249, NM(197), SITE(94531), t141250, uint32_t(1)); }); })}; invoke(t141247, NM(456), SITE(94532), t141248, uint32_t(2)); }); });
(void)({ const Value t141251 = P14_62253; ({ const Value t141252[] = {Value((-15.0)), Value(2.8), Value(26.0), Value(2.4), ({ const Value t141253 = T4_62244; ({ const Value t141254[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t141253, NM(197), SITE(94533), t141254, uint32_t(1)); }); })}; invoke(t141251, NM(204), SITE(94534), t141252, uint32_t(5)); }); });
(void)({ const Value t141255 = P14_62253; ({ const Value t141256[] = {Value((-13.0)), Value(5.2), Value(20.0), Value(2.2), ({ const Value t141257 = T4_62244; ({ const Value t141258[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t141257, NM(197), SITE(94535), t141258, uint32_t(1)); }); })}; invoke(t141255, NM(204), SITE(94536), t141256, uint32_t(5)); }); });
(void)({ const Value t141259 = P14_62253; ({ const Value t141260[] = {listed({listed({Value((-14.0)), Value(7.4)}), listed({Value((-13.4)), Value(7.8)}), listed({Value(8.0), Value(7.8)}), listed({Value(8.6), Value(7.4)})}), ({ const Value t141261 = T4_62244; ({ const Value t141262[] = {listed({Value(190.0), Value(92.0), Value(70.0)})}; invoke(t141261, NM(197), SITE(94537), t141262, uint32_t(1)); }); })}; invoke(t141259, NM(203), SITE(94538), t141260, uint32_t(2)); }); });
(void)({ const Value t141263 = P14_62253; ({ const Value t141264[] = {Value(3.4), Value(7.8), Value(3.8), Value(1.9), ({ const Value t141265 = T4_62244; ({ const Value t141266[] = {listed({Value(214.0), Value(214.0), Value(206.0)})}; invoke(t141265, NM(197), SITE(94539), t141266, uint32_t(1)); }); })}; invoke(t141263, NM(204), SITE(94540), t141264, uint32_t(5)); }); });
{ double e_62256 = 0.0;
for (; (e_62256 < 10.0); (e_62256 = (e_62256 + 1.0))) {
{
(void)({ const Value t141268 = P14_62253; ({ const Value t141269[] = {Value(((-14.0) + (e_62256 * 2.4))), Value(3.6), Value(1.5), Value(0.9), ({ const Value t141270[] = {K_62242, ({ const Value t141271[] = {Value((20.0 + e_62256))}; call(r_62245, undefined, t141271, uint32_t(1)); })}; call(G.pane3_1915, undefined, t141270, uint32_t(2)); }), Value(false)}; invoke(t141268, NM(204), SITE(94541), t141269, uint32_t(6)); }); });
if ((e_62256 < 8.0)) {
(void)({ const Value t141272 = P14_62253; ({ const Value t141273[] = {Value(((-12.4) + (e_62256 * 2.4))), Value(6.0), Value(1.5), Value(0.8), ({ const Value t141274[] = {K_62242, ({ const Value t141275[] = {Value((30.0 + e_62256))}; call(r_62245, undefined, t141275, uint32_t(1)); })}; call(G.pane3_1915, undefined, t141274, uint32_t(2)); }), Value(false)}; invoke(t141272, NM(204), SITE(94542), t141273, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t141276 = P14_62253; ({ const Value t141277[] = {Value((-8.0)), Value(7.8), Value(2.0), Value(2.4), ({ const Value t141278 = T4_62244; ({ const Value t141279[] = {listed({Value(208.0), Value(164.0), Value(70.0)})}; invoke(t141278, NM(197), SITE(94543), t141279, uint32_t(1)); }); })}; invoke(t141276, NM(204), SITE(94544), t141277, uint32_t(5)); }); });
(void)({ const Value t141280 = P14_62253; ({ const Value t141281[] = {listed({listed({listed({Value(8.4), Value(5.9)}), listed({Value(15.0), Value(4.4)})}), listed({listed({Value(8.4), Value(5.2)}), listed({Value(8.4), Value(5.9)})}), listed({listed({Value(12.0), Value(3.0)}), listed({Value(12.0), Value(5.0)})})}), get(T4_62244, NM(195), SITE(94545)), Value(0.9)}; invoke(t141280, NM(205), SITE(94546), t141281, uint32_t(3)); }); });
{ double e_62257 = 0.0;
for (; (e_62257 < 4.0); (e_62257 = (e_62257 + 1.0))) {
{
Value v_62258 = ({ Value t141283 = get(K_62242, NM(94), SITE(94547)); f45(t141283, 0.16, e_62257, Value(4.0), undefined); });
(void)({ Value t141290 = ({ const Value t141284 = P14_62253; ({ const Value t141285[] = {Value(((-7.0) - (num(v_62258) * 9.0)))}; invoke(t141284, NM(76), SITE(94548), t141285, uint32_t(1)); }); }); Value t141291 = ({ const Value t141286 = P14_62253; ({ const Value t141287[] = {Value((10.6 + (num(v_62258) * 3.0)))}; invoke(t141286, NM(198), SITE(94549), t141287, uint32_t(1)); }); }); double t141292 = ((0.5 + (1.8 * num(v_62258))) * m3_62250); Value t141293 = ({ const Value t141288 = K_62242; ({ const Value t141289[] = {get(L2_62255, NM(238), SITE(94550)), listed({Value(90.0), Value(92.0), Value(94.0)}), Value(0.4)}; invoke(t141288, NM(189), SITE(94551), t141289, uint32_t(3)); }); }); double t141294 = (0.4 * (1.0 - num(v_62258))); f52(c2_62254, t141290, t141291, t141292, t141293, Value(t141294), Value(e_62257)); });
}
} }
(void)({ const Value t141295 = P14_62253; ({ const Value t141296[] = {listed({listed({listed({Value((-16.0)), Value(0.0)}), listed({Value((-30.0)), Value((-0.3))})}), listed({listed({Value((-16.0)), Value((-0.3))}), listed({Value((-24.0)), Value((-0.7))})})}), ({ const Value t141297 = K_62242; ({ const Value t141298[] = {({ const Value t141299 = K_62242; ({ const Value t141300[] = {get(L2_62255, NM(195), SITE(94552)), G.WHITE13_1982, Value((0.4 * num(get(L2_62255, NM(223), SITE(94553)))))}; invoke(t141299, NM(189), SITE(94554), t141300, uint32_t(3)); }); }), Value(0.5)}; invoke(t141297, NM(188), SITE(94555), t141298, uint32_t(2)); }); }), Value(1.0)}; invoke(t141295, NM(205), SITE(94556), t141296, uint32_t(3)); }); });
if (less(get(L2_62255, NM(179), SITE(94557)), Value(0.01), 1)) {
{
(void)({ const Value t141301[] = {K_62242, P14_62253, listed({listed({Value((-10.0)), Value(5.0)}), listed({Value((-2.0)), Value(5.0)}), listed({Value(6.0), Value(5.0)}), listed({Value(16.0), Value(4.6)})}), G.WARM12_1983, Value(1.0), Value(2.4)}; call(G.lampRow_1966, undefined, t141301, uint32_t(6)); });
}
}
(void)({ const Value t141302 = c2_62254; invoke(t141302, NM(61), SITE(94558), nullptr, uint32_t(0)); });
return undefined;
}
// tinlake 71073
Value w10088(const Call& c) { Globals& G = *now_; (void)c;     Value K_62549 = c[0]; Value i_62550 = c[1]; Value T4_62551 = c[2]; 
const Value t142213 = K_62549; needObject(t142213); Value c2_62552 = get(t142213, NM(99), SITE(95079)); Value L2_62553 = get(t142213, NM(190), SITE(95080)); Value css11_62554 = get(t142213, NM(188), SITE(95081)); Value mixc12_62555 = get(t142213, NM(189), SITE(95082)); const Value t142214 = T4_62551; needObject(t142214); Value r_62556 = get(t142214, NM(97), SITE(95083)); Value X_62557 = get(i_62550, NM(81), SITE(95084)); double zf_62558 = 118.0; double zn_62559 = 57.0; Value H5_62560 = ({ const Value t142215 = get(K_62549, NM(62), SITE(95085)); ({ const Value t142216[] = {X_62557, Value(72.0)}; invoke(t142215, NM(6), SITE(95086), t142216, uint32_t(2)); }); }); Value sd_62561 = get(get(K_62549, NM(90), SITE(95087)), NM(72), SITE(95088)); Value pale2_62564 = ({ const Value t142217 = T4_62551; ({ const Value t142218[] = {listed({Value(228.0), Value(220.0), Value(200.0)})}; invoke(t142217, NM(197), SITE(95089), t142218, uint32_t(1)); }); }); Value y02_62565 = element(f10089(0.0, Value(zf_62558), K_62549, X_62557, H5_62560), 1.0); Value y12_62566 = element(f10089(0.0, Value(zn_62559), K_62549, X_62557, H5_62560), 1.0); double m3_62567 = ({ Value t142219 = get(K_62549, NM(154), SITE(95090)); (num(t142219) / num(add(Value(zf_62558), get(K_62549, NM(249), SITE(95091))))); });
{
Value Q_62583 = ({ const Value t142220[] = {K_62549, ({ const Value t142221 = K_62549; ({ const Value t142222[] = {X_62557, Value(zf_62558)}; invoke(t142221, NM(260), SITE(95092), t142222, uint32_t(2)); }); }), y02_62565, Value(m3_62567), get(T4_62551, NM(195), SITE(95093))}; call(G.pen4_1916, undefined, t142220, uint32_t(5)); });
(void)({ const double t142223 = 0.8; set(c2_62552, NM(135), Value(t142223), SITE(95094)); t142223; });
for (Walk t142224(listed({listed({Value((-46.0)), Value(15.0), Value(6.0)}), listed({Value((-26.0)), Value(19.0), Value(9.5)}), listed({Value((-2.0)), Value(14.0), Value(5.0)}), listed({Value(23.0), Value(21.0), Value(8.5)}), listed({Value(45.0), Value(14.0), Value(5.0)})})); t142224.next();) { const Value t142225 = listOf(t142224.now()); Value a2_62584 = element(t142225, 0.0); Value w_62585 = element(t142225, 1.0); Value h4_62586 = element(t142225, 2.0);
{
double h1_62587 = (num(h4_62586) * (0.7 + (0.5 * num(({ const Value t142226[] = {add(a2_62584, Value(90.0))}; call(r_62556, undefined, t142226, uint32_t(1)); })))));
(void)({ const Value t142227 = Q_62583; ({ const Value t142228[] = {listed({listed({Value((num(a2_62584) - num(w_62585))), Value((-1.0))}), listed({Value((num(a2_62584) - (num(w_62585) * 0.3))), Value((h1_62587 * 0.8))}), listed({a2_62584, Value(h1_62587)}), listed({add(a2_62584, Value((num(w_62585) * 0.4))), Value((h1_62587 * 0.7))}), listed({add(a2_62584, w_62585), Value((-1.0))})}), pale2_62564}; invoke(t142227, NM(203), SITE(95095), t142228, uint32_t(2)); }); });
(void)({ const Value t142229 = Q_62583; ({ const Value t142230[] = {listed({listed({a2_62584, Value(h1_62587)}), listed({add(a2_62584, Value((num(w_62585) * 0.4))), Value((h1_62587 * 0.7))}), listed({add(a2_62584, w_62585), Value((-1.0))}), listed({add(a2_62584, Value((num(w_62585) * 0.3))), Value((-1.0))}), listed({add(a2_62584, Value((num(w_62585) * 0.16))), Value((h1_62587 * 0.5))})}), ({ const Value t142231[] = {K_62549, Value(0.1)}; call(G.shade5_1987, undefined, t142231, uint32_t(2)); }), Value(false)}; invoke(t142229, NM(203), SITE(95096), t142230, uint32_t(3)); }); });
(void)({ const Value t142232 = Q_62583; ({ const Value t142233[] = {listed({listed({listed({Value((num(a2_62584) - (num(w_62585) * 0.2))), Value((h1_62587 * 0.7))}), listed({Value((num(a2_62584) - (num(w_62585) * 0.4))), Value((h1_62587 * 0.2))})}), listed({listed({add(a2_62584, Value((num(w_62585) * 0.1))), Value((h1_62587 * 0.75))}), listed({a2_62584, Value((h1_62587 * 0.25))})})}), ({ const Value t142234[] = {K_62549, Value(0.16)}; call(G.shade5_1987, undefined, t142234, uint32_t(2)); }), Value(0.7)}; invoke(t142232, NM(205), SITE(95097), t142233, uint32_t(3)); }); });
}
}
}
(void)f10090(1.1, c2_62552, sd_62561, i_62550, zn_62559, zf_62558, K_62549, X_62557, H5_62560);
(void)({ const Value t142235 = pale2_62564; set(c2_62552, NM(49), t142235, SITE(95098)); t142235; });
(void)({ const Value t142236 = c2_62552; invoke(t142236, NM(134), SITE(95099), nullptr, uint32_t(0)); });
(void)f10090(1.0, c2_62552, sd_62561, i_62550, zn_62559, zf_62558, K_62549, X_62557, H5_62560);
Value g_62568 = ({ const Value t142237 = c2_62552; ({ const Value t142238[] = {Value(0.0), y02_62565, Value(0.0), y12_62566}; invoke(t142237, NM(225), SITE(95100), t142238, uint32_t(4)); }); }); Value deep4_62569 = ({ const Value t142239[] = {({ const Value t142240 = L2_62553; ({ const Value t142241[] = {listed({Value(58.0), Value(178.0), Value(176.0)})}; invoke(t142240, NM(229), SITE(95101), t142241, uint32_t(1)); }); }), get(L2_62553, NM(62), SITE(95102)), Value((0.1 + (0.6 * (1.0 - num(get(L2_62553, NM(223), SITE(95103)))))))}; call(mixc12_62555, undefined, t142239, uint32_t(3)); });
(void)({ const Value t142242 = g_62568; ({ const Value t142243[] = {Value(0.0), ({ const Value t142244[] = {({ const Value t142245[] = {deep4_62569, get(L2_62553, NM(238), SITE(95104)), Value(0.4)}; call(mixc12_62555, undefined, t142245, uint32_t(3)); })}; call(css11_62554, undefined, t142244, uint32_t(1)); })}; invoke(t142242, NM(226), SITE(95105), t142243, uint32_t(2)); }); });
(void)({ const Value t142246 = g_62568; ({ const Value t142247[] = {Value(1.0), ({ const Value t142248[] = {deep4_62569}; call(css11_62554, undefined, t142248, uint32_t(1)); })}; invoke(t142246, NM(226), SITE(95106), t142247, uint32_t(2)); }); });
(void)({ const Value t142249 = g_62568; set(c2_62552, NM(49), t142249, SITE(95107)); t142249; });
(void)({ const Value t142250 = c2_62552; invoke(t142250, NM(134), SITE(95108), nullptr, uint32_t(0)); });
(void)({ const Value t142252 = ({ const Value t142251[] = {get(K_62549, NM(195), SITE(95109)), Value(0.4)}; call(css11_62554, undefined, t142251, uint32_t(2)); }); set(c2_62552, NM(131), t142252, SITE(95110)); t142252; });
(void)({ const Value t142253 = c2_62552; invoke(t142253, NM(136), SITE(95111), nullptr, uint32_t(0)); });
{ double e_62588 = 0.0;
for (; (e_62588 < 14.0); (e_62588 = (e_62588 + 1.0))) {
{
const Value t142259 = listOf(({ double t142258 = ((num(({ const Value t142255[] = {Value(e_62588)}; call(r_62556, undefined, t142255, uint32_t(1)); })) - 0.5) * 80.0); f10089(t142258, ({ const Value t142256[] = {Value((zn_62559 + 9.0)), Value((zf_62558 - 16.0)), ({ const Value t142257[] = {Value((e_62588 + 10.0))}; call(r_62556, undefined, t142257, uint32_t(1)); })}; call(G.mix_26, undefined, t142256, uint32_t(3)); }), K_62549, X_62557, H5_62560); })); Value px4_62589 = element(t142259, 0.0); Value py3_62590 = element(t142259, 1.0);
(void)({ const Value t142262 = ({ const Value t142260[] = {({ const Value t142261[] = {get(L2_62553, NM(195), SITE(95112)), G.WHITE13_1982, Value((0.5 * num(get(L2_62553, NM(223), SITE(95113)))))}; call(mixc12_62555, undefined, t142261, uint32_t(3)); }), Value(0.34)}; call(css11_62554, undefined, t142260, uint32_t(2)); }); set(c2_62552, NM(49), t142262, SITE(95114)); t142262; });
(void)({ const Value t142263 = c2_62552; ({ const Value t142264[] = {add(px4_62589, Value((2.0 * std::sin(({ double t142265 = (num(get(K_62549, NM(94), SITE(95115))) * 0.6); (t142265 + e_62588); }))))), py3_62590, Value((6.0 + (9.0 * num(({ const Value t142266[] = {Value((e_62588 + 20.0))}; call(r_62556, undefined, t142266, uint32_t(1)); }))))), Value(0.9)}; invoke(t142263, NM(235), SITE(95116), t142264, uint32_t(4)); }); });
}
} }
double zz_62570 = 84.0; const Value t142268 = listOf(f10089(((num(({ const Value t142267[] = {Value(30.0)}; call(r_62556, undefined, t142267, uint32_t(1)); })) - 0.5) * 56.0), Value(zz_62570), K_62549, X_62557, H5_62560)); Value px3_62571 = element(t142268, 0.0); Value py2_62572 = element(t142268, 1.0); Value P14_62573 = ({ const Value t142269[] = {K_62549, px3_62571, py2_62572, Value(({ Value t142270 = get(K_62549, NM(154), SITE(95117)); (num(t142270) / num(add(Value(zz_62570), get(K_62549, NM(249), SITE(95118))))); })), get(T4_62551, NM(195), SITE(95119)), Value((less(({ const Value t142271[] = {Value(31.0)}; call(r_62556, undefined, t142271, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen4_1916, undefined, t142269, uint32_t(6)); }); Value rust2_62574 = ({ const Value t142272 = T4_62551; ({ const Value t142273[] = {listed({Value(156.0), Value(96.0), Value(70.0)})}; invoke(t142272, NM(197), SITE(95120), t142273, uint32_t(1)); }); });
(void)({ const Value t142274[] = {K_62549, px3_62571, py2_62572, Value((10.0 * num(get(P14_62573, NM(191), SITE(95121))))), Value((1.6 * num(get(P14_62573, NM(191), SITE(95122)))))}; call(G.mirrorOf_1963, undefined, t142274, uint32_t(5)); });
(void)({ const Value t142275 = P14_62573; ({ const Value t142276[] = {Value((-9.0)), Value((-0.2)), Value(18.0), Value(1.5), rust2_62574}; invoke(t142275, NM(204), SITE(95123), t142276, uint32_t(5)); }); });
(void)({ const Value t142277 = P14_62573; ({ const Value t142278[] = {Value((-6.0)), Value(1.3), Value(10.0), Value(5.0), ({ const Value t142279 = T4_62551; ({ const Value t142280[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t142279, NM(197), SITE(95124), t142280, uint32_t(1)); }); })}; invoke(t142277, NM(204), SITE(95125), t142278, uint32_t(5)); }); });
(void)({ const Value t142281 = P14_62573; ({ const Value t142282[] = {listed({listed({Value((-6.7)), Value(6.2)}), listed({Value((-1.0)), Value(8.4)}), listed({Value(4.7), Value(6.2)})}), rust2_62574}; invoke(t142281, NM(203), SITE(95126), t142282, uint32_t(2)); }); });
(void)({ const Value t142283 = P14_62573; ({ const Value t142284[] = {listed({listed({listed({Value(6.4), Value(1.3)}), listed({Value(12.4), Value(7.6)}), listed({Value(5.0), Value(5.4)})}), listed({listed({Value(6.4), Value(1.3)}), listed({Value(5.0), Value(7.2)})}), listed({listed({Value(12.4), Value(7.6)}), listed({Value(13.8), Value((-0.2))})}), listed({listed({Value((-6.0)), Value(4.0)}), listed({Value((-12.0)), Value(6.8)}), listed({Value((-12.8)), Value(0.2)})})}), rust2_62574, Value(Jmax(1.1, (0.36 * num(get(P14_62573, NM(191), SITE(95127))))))}; invoke(t142283, NM(205), SITE(95128), t142284, uint32_t(3)); }); });
{ double e_62591 = 0.0;
for (; (e_62591 < 4.0); (e_62591 = (e_62591 + 1.0))) {
(void)({ const Value t142286 = P14_62573; ({ const Value t142287[] = {Value(((-5.0) + (e_62591 * 2.3))), Value(3.2), Value(1.2), Value(1.2), ({ const Value t142288[] = {K_62549, Value(0.5)}; call(G.shade5_1987, undefined, t142288, uint32_t(2)); }), Value(false)}; invoke(t142286, NM(204), SITE(95129), t142287, uint32_t(6)); }); });
} }
if (less(get(L2_62553, NM(179), SITE(95130)), Value(0.01), 1)) {
(void)({ const Value t142289[] = {K_62549, P14_62573, listed({listed({Value(0.0), Value(6.0)})}), G.WARM12_1983, Value(0.7), Value(2.0)}; call(G.lampRow_1966, undefined, t142289, uint32_t(6)); });
}
return undefined;
}
// herders 72831
Value w10227(const Call& c) { Globals& G = *now_; (void)c;     Value K_63595 = c[0]; Value q2_63596 = c[1]; Value T4_63597 = c[2]; 
double dir_63598 = (less(({ const Value t145212 = T4_63597; ({ const Value t145213[] = {Value(1.0)}; invoke(t145212, NM(97), SITE(96860), t145213, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t145215 = listOf(({ const Value t145214[] = {K_63595, T4_63597, Value(0.8), Value(36.0)}; call(G.pace2_2052, undefined, t145214, uint32_t(4)); })); Value u_63599 = element(t145215, 0.0); Value a2_63600 = element(t145215, 1.0); double n3_63601 = (5.0 + double(i32((num(({ const Value t145216 = T4_63597; ({ const Value t145217[] = {Value(2.0)}; invoke(t145216, NM(97), SITE(96861), t145217, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t145218[] = {K_63595, a2_63600, Value(function(w10228, "", 0, {Value(n3_63601), K_63595, q2_63596, Value(dir_63598), u_63599}, 2))}; call(G.faded_2053, undefined, t145218, uint32_t(3)); });
return undefined;
}
// longhorns 72942
Value w10240(const Call& c) { Globals& G = *now_; (void)c;     Value K_63674 = c[0]; Value q2_63675 = c[1]; Value T4_63676 = c[2]; 
double dir_63677 = (less(({ const Value t145431 = T4_63676; ({ const Value t145432[] = {Value(1.0)}; invoke(t145431, NM(97), SITE(97019), t145432, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t145434 = listOf(({ const Value t145433[] = {K_63674, T4_63676, Value(0.7), Value(36.0)}; call(G.pace2_2052, undefined, t145433, uint32_t(4)); })); Value u_63678 = element(t145434, 0.0); Value a2_63679 = element(t145434, 1.0); double n3_63680 = (4.0 + double(i32((num(({ const Value t145435 = T4_63676; ({ const Value t145436[] = {Value(2.0)}; invoke(t145435, NM(97), SITE(97020), t145436, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t145437[] = {K_63674, a2_63679, Value(function(w10241, "", 0, {Value(n3_63680), K_63674, q2_63675, Value(dir_63677), u_63678, T4_63676}, 2))}; call(G.faded_2053, undefined, t145437, uint32_t(3)); });
return undefined;
}
// plain4 73059
Value w10263(const Call& c) { (void)c;     Value t145681 = c[0]; if (t145681.undef()) t145681 = Value(object()); const Value t145682 = t145681; needObject(t145682); Value t145683 = get(t145682, NM(423), SITE(97191)); if (t145683.undef()) t145683 = Value(260.0); Value low9_63784 = t145683; Value t145684 = get(t145682, NM(2817), SITE(97192)); if (t145684.undef()) t145684 = Value(1.4); Value bumps_63785 = t145684; Value t145685 = get(t145682, NM(614), SITE(97193)); if (t145685.undef()) t145685 = Value(0.002); Value lift6_63786 = t145685; 
return Value(function(w10264, "", 5, {bumps_63785, lift6_63786, low9_63784}, 2));
}
// species 75163
Value w10419(const Call& c) { (void)c;     Value r_64281 = c[0]; 
return (less(r_64281, Value(0.56), 0) ? listed({TX(7391), Value(6.0), Value(13.0)}) : (less(r_64281, Value(0.7), 0) ? listed({TX(7390), Value(5.0), Value(9.0)}) : (less(r_64281, Value(0.84), 0) ? listed({TX(7393), Value(1.2), Value(2.8)}) : listed({TX(1017), Value(2.4), Value(4.0)}))));
}
// function 75940
Value w10478(const Call& c) { (void)c;   const Value k_64470 = c.fn->held_()[0];  Value q2_64471 = c[0]; 
return Value((truthy(element(q2_64471, k_64470)) ? 1.0 : 0.0));
}
// function 76672
Value w10515(const Call& c) { (void)c;     Value x_64798 = c[0]; 
return listed({listed({x_64798, Value(2.3)}), listed({add(x_64798, Value(0.3)), Value(3.4)}), listed({x_64798, Value(4.3)})});
}
// low5 78187
Value w10650(const Call& c) { Globals& G = *now_; (void)c;     Value w_65710 = c[0]; Value X_65711 = c[1]; 
if (!truthy(({ Value t150789; t150789 = ({ const Value t150790 = w_65710; if (t150790.none()) goto L150788; get(t150790, NM(83), SITE(100245)); }); L150788: t150789; }))) {
return Value(0.0);
}
Value m3_65712 = ({ const Value t150791 = G.LOW6_2233; ({ const Value t150792[] = {w_65710}; invoke(t150791, NM(147), SITE(100246), t150792, uint32_t(1)); }); });
if (!truthy(m3_65712)) {
(void)({ const Value t150793 = G.LOW6_2233; ({ const Value t150794[] = {w_65710, (m3_65712 = construct(global(NM(369), SITE(100247)), nullptr, uint32_t(0)))}; invoke(t150793, NM(150), SITE(100248), t150794, uint32_t(2)); }); });
}
double k_65713 = std::floor((num(X_65711) / 2000.0));
Value l_65714 = ({ const Value t150795 = m3_65712; ({ const Value t150796[] = {Value(k_65713)}; invoke(t150795, NM(147), SITE(100249), t150796, uint32_t(1)); }); });
if (!truthy(l_65714)) {
{
if (less(get(m3_65712, NM(148), SITE(100250)), Value(60.0), 1)) {
(void)({ const Value t150797 = m3_65712; invoke(t150797, NM(149), SITE(100251), nullptr, uint32_t(0)); });
}
(void)({ const Value t150798 = m3_65712; ({ const Value t150799[] = {Value(k_65713), (l_65714 = ({ const Value t150804 = ({ const Value t150802 = ({ const Value t150800 = w_65710; ({ const Value t150801[] = {Value(((k_65713 * 2000.0) - 300.0)), Value(((k_65713 * 2000.0) + 2300.0)), TX(159)}; invoke(t150800, NM(83), SITE(100252), t150801, uint32_t(3)); }); }); ({ const Value t150803[] = {Value(function(w10651, "", 1, {}, 2))}; invoke(t150802, NM(4), SITE(100253), t150803, uint32_t(1)); }); }); ({ const Value t150805[] = {Value(function(w10652, "", 1, {}, 2))}; invoke(t150804, NM(41), SITE(100254), t150805, uint32_t(1)); }); }))}; invoke(t150798, NM(150), SITE(100255), t150799, uint32_t(2)); }); });
}
}
double o_65715 = 0.0;
for (Walk t150806(l_65714); t150806.next();) { const Value t150807 = listOf(t150806.now()); Value s2_65718 = element(t150807, 0.0); Value W6_65719 = element(t150807, 1.0);
(void)(o_65715 = ({ double t150809 = o_65715; Jmax(t150809, (1.0 - num(({ const Value t150808[] = {Value(std::fabs((num(X_65711) - num(s2_65718)))), W6_65719, add(W6_65719, Value(55.0))}; call(G.ease_28, undefined, t150808, uint32_t(3)); })))); }));
}
return Value(o_65715);
}
// oakgate 79306
Value w10710(const Call& c) { Globals& G = *now_; (void)c;     Value K_66140 = c[0]; Value i_66141 = c[1]; Value T4_66142 = c[2]; 
Value P14_66143 = ({ const Value t152104[] = {K_66140, T4_66142}; call(G.P04_2217, undefined, t152104, uint32_t(2)); }); Value mat5_66144 = get(T4_66142, NM(197), SITE(100910)); Value br_66145 = ({ const Value t152105[] = {listed({Value(160.0), Value(92.0), Value(74.0)})}; call(mat5_66144, undefined, t152105, uint32_t(1)); }); Value w_66146 = ({ const Value t152106[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(mat5_66144, undefined, t152106, uint32_t(1)); });
for (Walk t152107(listed({listed({Value((-6.4)), Value(60.0), Value(12.0)}), listed({Value(6.4), Value(60.0), Value(12.0)}), listed({Value((-9.0)), Value(36.0), Value(14.0)}), listed({Value(9.0), Value(36.0), Value(14.0)}), listed({Value((-13.0)), Value(16.0), Value(16.0)}), listed({Value(13.4), Value(16.0), Value(16.0)})})); t152107.next();) { const Value t152108 = listOf(t152107.now()); Value x_66147 = element(t152108, 0.0); Value z_66148 = element(t152108, 1.0); Value h4_66149 = element(t152108, 2.0);
{
Value zz_66150 = add(get(i_66141, NM(74), SITE(100911)), z_66148); Value Q_66151 = ({ const Value t152109[] = {K_66140, ({ const Value t152110 = K_66140; ({ const Value t152111[] = {add(get(i_66141, NM(81), SITE(100912)), x_66147), zz_66150}; invoke(t152110, NM(260), SITE(100913), t152111, uint32_t(2)); }); }), add(({ const Value t152112 = K_66140; ({ const Value t152113[] = {({ const Value t152114 = get(K_66140, NM(62), SITE(100914)); ({ const Value t152115[] = {add(get(i_66141, NM(81), SITE(100915)), x_66147), zz_66150}; invoke(t152114, NM(6), SITE(100916), t152115, uint32_t(2)); }); }), zz_66150}; invoke(t152112, NM(261), SITE(100917), t152113, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t152116 = get(K_66140, NM(154), SITE(100918)); (num(t152116) / num(add(zz_66150, get(K_66140, NM(249), SITE(100919))))); })), get(T4_66142, NM(195), SITE(100920))}; call(G.pen4_1916, undefined, t152109, uint32_t(5)); });
(void)({ double t152126 = double(i32(num(({ Value t152117 = get(i_66141, NM(72), SITE(100921)); add(t152117, Value((num(x_66147) * 3.0))); }))) | i32(0.0)); f2761(K_66140, Q_66151, Value(0.0), h4_66149, Value(t152126), ({ const Value t152118 = K_66140; ({ const Value t152119[] = {({ const Value t152120 = K_66140; ({ const Value t152121[] = {({ const Value t152122 = K_66140; ({ const Value t152123[] = {zz_66150, ({ const Value t152124 = get(K_66140, NM(190), SITE(100922)); ({ const Value t152125[] = {G.OAK_2214}; invoke(t152124, NM(229), SITE(100923), t152125, uint32_t(1)); }); })}; invoke(t152122, NM(248), SITE(100924), t152123, uint32_t(2)); }); }), get(get(K_66140, NM(190), SITE(100925)), NM(62), SITE(100926)), Value((0.3 * (1.0 - num(get(get(K_66140, NM(190), SITE(100927)), NM(223), SITE(100928))))))}; invoke(t152120, NM(189), SITE(100929), t152121, uint32_t(3)); }); })}; invoke(t152118, NM(188), SITE(100930), t152119, uint32_t(1)); }); }), TX(1907)); });
}
}
(void)({ const Value t152127 = P14_66143; ({ const Value t152128[] = {listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-1.0)), Value(2.2)}), listed({Value(1.0), Value(2.2)}), listed({Value(3.6), Value(0.0)})}), ({ const Value t152129[] = {listed({Value(206.0), Value(190.0), Value(158.0)})}; call(mat5_66144, undefined, t152129, uint32_t(1)); }), Value(false)}; invoke(t152127, NM(203), SITE(100931), t152128, uint32_t(3)); }); });
for (Walk t152130(listed({Value((-1.0)), Value(1.0)})); t152130.next();) { Value d_66152 = t152130.now();
{
(void)({ const Value t152131 = P14_66143; ({ const Value t152132[] = {listed({listed({Value((num(d_66152) * 4.6)), Value(0.0)}), listed({Value((num(d_66152) * 4.6)), Value(1.8)}), listed({Value((num(d_66152) * 9.0)), Value(1.7), Value((num(d_66152) * 13.0)), Value(1.0)}), listed({Value((num(d_66152) * 13.0)), Value(0.0)})}), br_66145}; invoke(t152131, NM(456), SITE(100932), t152132, uint32_t(2)); }); });
(void)({ const Value t152133 = P14_66143; ({ const Value t152134[] = {Value(((num(d_66152) * 5.0) - 0.9)), Value(0.0), Value(1.8), Value(3.4), br_66145}; invoke(t152133, NM(204), SITE(100933), t152134, uint32_t(5)); }); });
(void)({ const Value t152135 = P14_66143; ({ const Value t152136[] = {Value(((num(d_66152) * 5.0) - 1.1)), Value(3.3), Value(2.2), Value(0.35), w_66146}; invoke(t152135, NM(204), SITE(100934), t152136, uint32_t(5)); }); });
(void)({ const Value t152137 = P14_66143; ({ const Value t152138[] = {Value((num(d_66152) * 5.0)), Value(4.0), Value(0.42), w_66146}; invoke(t152137, NM(207), SITE(100935), t152138, uint32_t(4)); }); });
(void)({ const Value t152139 = P14_66143; ({ const Value t152140[] = {({ Arr* t152141 = array(4); t152141->push(listed({listed({Value((num(d_66152) * 4.1)), Value(0.2)}), listed({Value((num(d_66152) * 4.1)), Value(2.6)})})); t152141->push(listed({listed({Value((num(d_66152) * 4.1)), Value(2.6)}), listed({Value((num(d_66152) * 1.2)), Value(3.0)})})); t152141->push(listed({listed({Value((num(d_66152) * 4.1)), Value(0.4)}), listed({Value((num(d_66152) * 1.2)), Value(0.4)})})); spread(t152141, ({ const Value t152142 = global(NM(126), SITE(100936)); ({ const Value t152143[] = {made(SHAPE(9), {Value(6.0)}), Value(function(w10711, "", 2, {d_66152}, 2))}; invoke(t152142, NM(127), SITE(100937), t152143, uint32_t(2)); }); })); Value{t152141}; }), ({ const Value t152144[] = {listed({Value(48.0), Value(50.0), Value(50.0)})}; call(mat5_66144, undefined, t152144, uint32_t(1)); }), Value(1.1)}; invoke(t152139, NM(205), SITE(100938), t152140, uint32_t(3)); }); });
}
}
(void)({ const Value t152145 = P14_66143; ({ const Value t152146[] = {({ Value t152147 = listed({TX(7591), TX(7592), TX(7593), TX(7594)}); element(t152147, Jmod(num(get(i_66141, NM(72), SITE(100939))), 4.0)); }), Value(9.0), Value(0.7), Value(0.7), w_66146}; invoke(t152145, NM(60), SITE(100940), t152146, uint32_t(5)); }); });
(void)({ const Value t152148[] = {K_66140, P14_66143, listed({listed({Value((-5.0)), Value(4.0)}), listed({Value(5.0), Value(4.0)})}), G.WARM15_2210, Value(1.0), Value(3.0)}; call(G.lampRow_1966, undefined, t152148, uint32_t(6)); });
return undefined;
}
// function 79336
Value w10714(const Call& c) { (void)c;   const Value K_66155 = c.fn->held_()[0]; const Value i_66156 = c.fn->held_()[1];  Value X_66168 = c[0]; 
return ({ const Value t152195 = get(K_66155, NM(62), SITE(100966)); ({ const Value t152196[] = {X_66168, Value((num(get(i_66156, NM(74), SITE(100967))) - 2.0))}; invoke(t152195, NM(6), SITE(100968), t152196, uint32_t(2)); }); });
}
// park4 80347
bool f10819(Value q2_66877, Value sd_66873) { Globals& G = *now_; 
return less(({ const Value t154389[] = {sd_66873, Value(2700.0), q2_66877}; call(G.hash_29, undefined, t154389, uint32_t(3)); }), Value(0.74), 1);
}
// function 81233
Value w10897(const Call& c) { Globals& G = *now_; (void)c;     Value e_67065 = c[0]; 
return ({ const Value t154733 = ({ const Value t154732 = ({ const Value t154731[] = {e_67065}; call(G.night6_2293, undefined, t154731, uint32_t(1)); }); !truthy(t154732) ? t154732 : Value(less(get(e_67065, NM(301), SITE(102371)), Value(80.0), 1)); }); !truthy(t154733) ? t154733 : Value(less(get(e_67065, NM(301), SITE(102372)), Value(170.0), 0)); });
}
// function 81322
Value w10903(const Call& c) { (void)c;     Value e_67071 = c[0]; 
return Value(less(get(get(e_67071, NM(91), SITE(102378)), NM(69), SITE(102379)), Value(0.3), 0));
}
// haze 83400
Value w11132(const Call& c) { (void)c;     Value K_68065 = c[0]; Value col_68066 = c[1]; Value a2_68067 = c[2]; 
if (truthy(get(K_68065, NM(1557), SITE(103515)))) {
return undefined;
}
(void)({ Value t156720 = get(K_68065, NM(99), SITE(103517)); ({ const Value t156719 = ({ const Value t156717 = K_68065; ({ const Value t156718[] = {col_68066, a2_68067}; invoke(t156717, NM(188), SITE(103516), t156718, uint32_t(2)); }); }); set(t156720, NM(49), t156719, SITE(103518)); t156719; }); });
(void)({ const Value t156721 = get(K_68065, NM(99), SITE(103519)); ({ const Value t156722[] = {get(get(K_68065, NM(204), SITE(103520)), NM(0), SITE(103521)), get(get(K_68065, NM(204), SITE(103522)), NM(33), SITE(103523)), Value(({ Value t156723 = get(K_68065, NM(264), SITE(103524)); (num(t156723) - num(get(get(K_68065, NM(204), SITE(103525)), NM(0), SITE(103526)))); })), Value(({ Value t156724 = get(K_68065, NM(258), SITE(103527)); (num(t156724) - num(get(get(K_68065, NM(204), SITE(103528)), NM(33), SITE(103529)))); }))}; invoke(t156721, NM(235), SITE(103530), t156722, uint32_t(4)); }); });
return undefined;
}
// function 86709
Value w11275(const Call& c) { (void)c;     Value v_68698 = c[0]; 
return Value(Jmin(255.0, (num(v_68698) * 1.25)));
}
// add6 87286
Value w11316(const Call& c) { Globals& G = *now_; (void)c;     Value name_68895 = c[0]; Value q2_68896 = c[1]; Value can5_68897 = c[2]; 
for (Walk t158868(listed({TX(555), TX(6149), TX(1340), TX(6150), TX(2069), TX(6151), TX(6152)})); t158868.next();) { Value k_68898 = t158868.now();
if (equal(Value(kindOf(element(q2_68896, k_68898))), TX(86))) {
(void)({ const Value t158870 = ({ const Value t158869[] = {element(q2_68896, k_68898)}; call(G.P22_1556, undefined, t158869, uint32_t(1)); }); put(q2_68896, k_68898, t158870); t158870; });
}
}
(void)({ const Value t158872 = G.CARS_574; const Value t158873 = name_68895; Value t158871 = element(t158872, t158873); if (!truthy(t158871)) { t158871 = q2_68896; put(t158872, t158873, t158871); } t158871; });
(void)({ const Value t158875 = G.CAN_606; const Value t158876 = name_68895; Value t158874 = element(t158875, t158876); if (!truthy(t158874)) { t158874 = can5_68897; put(t158875, t158876, t158874); } t158874; });
return undefined;
}
// oldcar 87905
Value w11365(const Call& c) { Globals& G = *now_; (void)c;     Value K_69253 = c[0]; Value q2_69254 = c[1]; 
const Value t159858 = K_69253; needObject(t159858); Value c2_69255 = get(t159858, NM(99), SITE(105390)); Value y_69256 = ({ const Value t159859 = K_69253; ({ const Value t159860[] = {({ const Value t159861 = get(K_69253, NM(90), SITE(105391)); ({ const Value t159862[] = {get(q2_69254, NM(81), SITE(105392))}; invoke(t159861, NM(338), SITE(105393), t159862, uint32_t(1)); }); }), get(q2_69254, NM(74), SITE(105394))}; invoke(t159859, NM(261), SITE(105395), t159860, uint32_t(2)); }); }); double m3_69257 = ({ Value t159864 = get(K_69253, NM(154), SITE(105396)); (num(t159864) / num(({ Value t159863 = get(q2_69254, NM(74), SITE(105397)); add(t159863, get(K_69253, NM(249), SITE(105398))); }))); });
(void)({ const Value t159865 = c2_69255; invoke(t159865, NM(54), SITE(105399), nullptr, uint32_t(0)); });
(void)({ const Value t159866 = c2_69255; invoke(t159866, NM(132), SITE(105400), nullptr, uint32_t(0)); });
(void)({ const Value t159867 = c2_69255; ({ const Value t159868[] = {Value((num(({ const Value t159869 = K_69253; ({ const Value t159870[] = {get(q2_69254, NM(81), SITE(105401)), get(q2_69254, NM(74), SITE(105402))}; invoke(t159869, NM(260), SITE(105403), t159870, uint32_t(2)); }); })) - (2.0 * m3_69257))), Value((num(y_69256) - (3.0 * m3_69257))), Value((4.0 * m3_69257)), Value((2.45 * m3_69257))}; invoke(t159867, NM(227), SITE(105404), t159868, uint32_t(4)); }); });
(void)({ const Value t159871 = c2_69255; invoke(t159871, NM(254), SITE(105405), nullptr, uint32_t(0)); });
(void)({ const Value t159872[] = {K_69253, Value((num(get(q2_69254, NM(81), SITE(105406))) - 0.3)), Value((num(get(q2_69254, NM(74), SITE(105407))) - 0.3)), made(SHAPE(1751), {Value(1.0), TX(847), Value((-0.08))})}; call(G.who_2584, undefined, t159872, uint32_t(4)); });
(void)({ const Value t159873 = c2_69255; invoke(t159873, NM(61), SITE(105408), nullptr, uint32_t(0)); });
(void)({ const Value t159874 = K_69253; ({ const Value t159875[] = {made(SHAPE(457), {TX(191), get(q2_69254, NM(78), SITE(105409)), get(q2_69254, NM(81), SITE(105410)), Value(1.0), Value(0.0), Value(4.4), TX(6728), Value(0.0), Value(1.0), Value(true)}), get(q2_69254, NM(74), SITE(105411)), Value(function(w11366, "", 1, {K_69253}, 2))}; invoke(t159874, NM(1442), SITE(105412), t159875, uint32_t(3)); }); });
return undefined;
}
// susuki 88335
Value w11404(const Call& c) { Globals& G = *now_; (void)c;     Value d_69367 = c[0]; 
return ({ const Value t160019[] = {d_69367, Value(256.0), Value(272.0), Value(345.0), Value(362.0)}; call(G.span4_2631, undefined, t160019, uint32_t(5)); });
}
// meadow 88350
Value w11415(const Call& c) { (void)c;     Value t160029 = c[0]; if (t160029.undef()) t160029 = listed({Value(92.0), Value(124.0), Value(58.0)}); Value g_69383 = t160029; Value t160030 = c[1]; if (t160030.undef()) t160030 = listed({Value(148.0), Value(134.0), Value(92.0)}); Value w_69384 = t160030; 
return Value(function(w11416, "", 1, {g_69383, w_69384}, 2));
}
// chigi 88495
Value w11432(const Call& c) { (void)c;     Value K_69515 = c[0]; Value P14_69516 = c[1]; Value x_69517 = c[2]; Value R3_69518 = c[3]; Value y_69519 = c[4]; Value col_69520 = c[5]; Value t160298 = c[6]; if (t160298.undef()) t160298 = Value(1.0); Value k_69521 = t160298; 
(void)({ const Value t160299 = P14_69516; ({ const Value t160300[] = {({ const Value t160301 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t160302[] = {Value(function(w11433, "", 1, {x_69517, R3_69518, k_69521, y_69519}, 2))}; invoke(t160301, NM(447), SITE(105599), t160302, uint32_t(1)); }); }), col_69520, Value(Jmax(1.0, ({ double t160303 = (0.16 * num(k_69521)); (t160303 * num(get(P14_69516, NM(191), SITE(105600)))); })))}; invoke(t160299, NM(205), SITE(105601), t160300, uint32_t(3)); }); });
double n3_69522 = 5.0;
{ double i_69524 = 0.0;
for (; (i_69524 < n3_69522); (i_69524 = (i_69524 + 1.0))) {
(void)({ const Value t160305 = P14_69516; ({ const Value t160306[] = {Value(({ Value t160307 = add(x_69517, Value((((i_69524 - ((n3_69522 - 1.0) / 2.0)) * num(R3_69518)) * 0.34))); (num(t160307) - (0.3 * num(k_69521))); })), add(y_69519, Value(0.22)), Value((0.6 * num(k_69521))), Value((0.28 * num(k_69521))), col_69520, Value(less(get(P14_69516, NM(191), SITE(105602)), Value(8.0), 1))}; invoke(t160305, NM(204), SITE(105603), t160306, uint32_t(6)); }); });
} }
return undefined;
}
// flats2 89703
Value w11502(const Call& c) { Globals& G = *now_; (void)c;     Value l_69950 = restArgs(c, 0); 
return ({ Arr* t161016 = array(3); t161016->push(TX(2070)); t161016->push(G.flats__5774); spread(t161016, l_69950); const Value t161016r = call(G.whole_2697, undefined, t161016->a, uint32_t(t161016->n)); keep(t161016); t161016r; });
}
// function 89866
Value w11517(const Call& c) { Globals& G = *now_; (void)c;   const Value K_69984 = c.fn->held_()[0]; const Value P14_69985 = c.fn->held_()[1]; const Value G14_69988 = c.fn->held_()[2]; const double n3_69991 = num(c.fn->held_()[3]); const Value X_69989 = c.fn->held_()[4];   
return ({ const Value t161056[] = {K_69984, P14_69985, Value(0.0), Value((num(G14_69988) * 0.5)), Value(n3_69991), X_69989}; call(G.townhouse2_2723, undefined, t161056, uint32_t(6)); });
}
// deliveryman 93040
Value w11714(const Call& c) { Globals& G = *now_; (void)c;     Value K_71352 = c[0]; Value q2_71353 = c[1]; Value T4_71354 = c[2]; 
(void)({ const Value t164729[] = {K_71352, get(q2_71353, NM(81), SITE(107898)), get(q2_71353, NM(74), SITE(107899)), get(q2_71353, NM(78), SITE(107900)), Value(36.0), Value(1.3), Value(object()), Value(function(w11715, "", 3, {K_71352, q2_71353, T4_71354}, 2))}; call(G.goes_2747, undefined, t164729, uint32_t(8)); });
return undefined;
}
// yatai 93122
Value w11723(const Call& c) { Globals& G = *now_; (void)c;     Value K_71405 = c[0]; Value q2_71406 = c[1]; Value T4_71407 = c[2]; 
Value P14_71408 = ({ const Value t164940[] = {K_71405, T4_71407}; call(G.at7_2782, undefined, t164940, uint32_t(2)); }); Value f3_71409 = ({ const Value t164941[] = {K_71405}; call(G.near6_1913, undefined, t164941, uint32_t(1)); }); Value red_71410 = ({ Value t164943 = listed({listed({Value(196.0), Value(48.0), Value(42.0)}), listed({Value(40.0), Value(66.0), Value(120.0)}), listed({Value(230.0), Value(150.0), Value(50.0)})}); element(t164943, ({ const Value t164942[] = {get(q2_71406, NM(78), SITE(108009)), Value(3.0)}; call(G.mod2_2693, undefined, t164942, uint32_t(2)); })); }); const Value t164946 = listOf(({ Value t164945 = listed({listed({TX(2074), Value(1.0)}), listed({TX(7909), Value(0.0)}), listed({TX(2076), Value(1.0)}), listed({TX(7910), Value(0.0)})}); element(t164945, ({ const Value t164944[] = {get(q2_71406, NM(78), SITE(108010)), Value(4.0)}; call(G.mod2_2693, undefined, t164944, uint32_t(2)); })); })); Value name_71411 = element(t164946, 0.0); Value big3_71412 = element(t164946, 1.0);
(void)({ const Value t164947 = T4_71407; ({ const Value t164948[] = {get(T4_71407, NM(0), SITE(108011)), get(T4_71407, NM(33), SITE(108012)), Value(2.4)}; invoke(t164947, NM(281), SITE(108013), t164948, uint32_t(3)); }); });
(void)({ const Value t164949 = P14_71408; ({ const Value t164950[] = {listed({listed({listed({Value((-2.1)), Value(0.0)}), listed({Value((-2.1)), Value(2.7)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.1), Value(2.7)})})}), ({ const Value t164951[] = {listed({Value(150.0), Value(116.0), Value(80.0)})}; call(f3_71409, undefined, t164951, uint32_t(1)); }), Value(1.6)}; invoke(t164949, NM(205), SITE(108014), t164950, uint32_t(3)); }); });
(void)({ const Value t164952 = P14_71408; ({ const Value t164953[] = {Value((-2.1)), Value(0.1), Value(4.2), Value(0.85), ({ const Value t164954[] = {listed({Value(140.0), Value(100.0), Value(70.0)})}; call(f3_71409, undefined, t164954, uint32_t(1)); })}; invoke(t164952, NM(204), SITE(108015), t164953, uint32_t(5)); }); });
(void)({ const Value t164955 = P14_71408; ({ const Value t164956[] = {listed({listed({Value((-2.6)), Value(2.6)}), listed({Value((-2.3)), Value(3.1)}), listed({Value(2.3), Value(3.1)}), listed({Value(2.6), Value(2.6)})}), ({ const Value t164957[] = {listed({Value(110.0), Value(80.0), Value(62.0)})}; call(f3_71409, undefined, t164957, uint32_t(1)); })}; invoke(t164955, NM(203), SITE(108016), t164956, uint32_t(2)); }); });
(void)({ const Value t164958[] = {K_71405, P14_71408, Value((-2.0)), Value(2.6), Value(4.0), Value(0.75), red_71410, name_71411}; call(G.noren_2653, undefined, t164958, uint32_t(8)); });
for (Walk t164959(listed({Value((-2.5)), Value(2.5)})); t164959.next();) { Value a2_71413 = t164959.now();
(void)({ const Value t164960[] = {K_71405, P14_71408, a2_71413, Value(2.0), Value(0.5), Value(0.8), TX(26)}; call(G.chochin_2652, undefined, t164960, uint32_t(7)); });
}
if (less(({ const Value t164961[] = {K_71405}; call(G.eve3_2639, undefined, t164961, uint32_t(1)); }), Value(0.04), 1)) {
(void)({ const Value t164962[] = {K_71405, ({ const Value t164963 = P14_71408; ({ const Value t164964[] = {Value(0.0)}; invoke(t164963, NM(76), SITE(108017), t164964, uint32_t(1)); }); }), ({ const Value t164965 = P14_71408; ({ const Value t164966[] = {Value(1.5)}; invoke(t164965, NM(198), SITE(108018), t164966, uint32_t(1)); }); }), Value((3.6 * num(get(P14_71408, NM(191), SITE(108019))))), G.WARM21_2620, Value((0.75 * num(({ const Value t164967[] = {K_71405}; call(G.eve3_2639, undefined, t164967, uint32_t(1)); }))))}; call(G.glow2_1917, undefined, t164962, uint32_t(6)); });
}
(void)({ const Value t164968[] = {K_71405, P14_71408, Value(0.5), Value(1.2), Value(0.6), Value(2.2), Value(1.1), get(q2_71406, NM(78), SITE(108020))}; call(G.steam_2688, undefined, t164968, uint32_t(8)); });
(void)({ const Value t164969 = K_71405; ({ const Value t164970[] = {add(get(q2_71406, NM(81), SITE(108021)), Value(0.4)), add(get(q2_71406, NM(74), SITE(108022)), Value(0.5)), ({ Obj* t164971 = object(6); copyInto(t164971, ({ const Value t164972 = K_71405; ({ const Value t164973[] = {get(q2_71406, NM(78), SITE(108023))}; invoke(t164972, NM(323), SITE(108024), t164973, uint32_t(1)); }); })); t164971->put(NM(102), TX(6603)); t164971->put(NM(115), Value(1.0)); t164971->put(NM(116), TX(1954)); t164971->put(NM(84), TX(608)); t164971->put(NM(94), get(K_71405, NM(94), SITE(108025))); Value{t164971}; })}; invoke(t164969, NM(96), SITE(108026), t164970, uint32_t(3)); }); });
{ double e_71414 = 0.0;
for (; (e_71414 < 3.0); (e_71414 = (e_71414 + 1.0))) {
(void)({ const Value t164975 = K_71405; ({ const Value t164976[] = {Value(({ double t164977 = (num(get(q2_71406, NM(81), SITE(108027))) - 1.4); (t164977 + (e_71414 * 1.2)); })), Value((num(get(q2_71406, NM(74), SITE(108028))) - 0.35)), ({ Obj* t164978 = object(4); copyInto(t164978, ({ const Value t164979 = K_71405; ({ const Value t164980[] = {({ Value t164981 = add(get(q2_71406, NM(78), SITE(108029)), Value(3.0)); add(t164981, Value(e_71414)); })}; invoke(t164979, NM(323), SITE(108030), t164980, uint32_t(1)); }); })); t164978->put(NM(84), (truthy(big3_71412) ? TX(847) : TX(48))); t164978->put(NM(512), (truthy(big3_71412) ? TX(1025) : ({ 0.0; undefined; }))); t164978->put(NM(85), Value((truthy(double(i32(e_71414) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t164978}; })}; invoke(t164975, NM(96), SITE(108031), t164976, uint32_t(3)); }); });
} }
return undefined;
}
// species 94308
Value w11835(const Call& c) { (void)c;     Value r_71977 = c[0]; 
return (less(r_71977, Value(0.36), 0) ? listed({TX(2187), Value(10.0), Value(18.0)}) : (less(r_71977, Value(0.56), 0) ? listed({TX(7787), Value(8.0), Value(13.0)}) : (less(r_71977, Value(0.74), 0) ? listed({TX(2170), Value(5.0), Value(8.0)}) : (less(r_71977, Value(0.88), 0) ? listed({TX(2213), Value(3.0), Value(5.0)}) : listed({TX(7786), Value(6.0), Value(11.0)})))));
}
// function 95069
Value w11874(const Call& c) { (void)c;   const Value draw4_72068 = c.fn->held_()[0]; const Value K_72116 = c.fn->held_()[1];   
return ({ const Value t166583[] = {K_72116}; call(draw4_72068, undefined, t166583, uint32_t(1)); });
}
// ground 95629
Value w11920(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_72289 = c[0]; Value lat2_72290 = c[1]; 
Value c2_72291 = get(self, NM(99), SITE(109242)); Value p_72292 = ({ Obj* t166894 = object(4); t166894->put(NM(81), X_72289); t166894->put(NM(176), ({ const Value t166895 = get(c2_72291, NM(32), SITE(109243)); ({ const Value t166896[] = {X_72289}; invoke(t166895, NM(338), SITE(109244), t166896, uint32_t(1)); }); })); t166894->put(NM(1628), Value((num(({ const Value t166897[] = {({ const Value t166898 = get(c2_72291, NM(32), SITE(109245)); ({ const Value t166899[] = {X_72289}; invoke(t166898, NM(87), SITE(109246), t166899, uint32_t(1)); }); })}; call(G.farOf_43, undefined, t166897, uint32_t(1)); })) - 30.0))); copyInto(t166894, ({ const Value t166900 = get(c2_72291, NM(93), SITE(109247)); ({ const Value t166901[] = {X_72289, Value(object())}; invoke(t166900, NM(949), SITE(109248), t166901, uint32_t(2)); }); })); Value{t166894}; }); Value h4_72293 = ({ const Value t166902 = c2_72291; ({ const Value t166903[] = {p_72292, Value((-1.0)), Value((-num(lat2_72290))), X_72289}; invoke(t166902, NM(1172), SITE(109249), t166903, uint32_t(4)); }); }); Value w_72294 = ({ const Value t166904 = c2_72291; ({ const Value t166905[] = {X_72289, ({ const Value t166906 = c2_72291; ({ const Value t166907[] = {p_72292, lat2_72290}; invoke(t166906, NM(2887), SITE(109250), t166907, uint32_t(2)); }); }), h4_72293}; invoke(t166904, NM(1439), SITE(109251), t166905, uint32_t(3)); }); });
return (equal(w_72294, null) ? h4_72293 : Value(Jmax(num(h4_72293), num(w_72294))));
}
// list 96022
Value w11958(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_72558 = c[0]; Value K_72559 = c[1]; Value st4_72560 = c[2]; Value s2_72561 = c[3]; 
Value out7_72562 = Value(array()); const Value t167217 = A3_72558; needObject(t167217); Value T4_72563 = get(t167217, NM(1405), SITE(109440)); Value w_72564 = get(t167217, NM(32), SITE(109441)); Value l_72565 = Value(array());
for (Walk t167218(({ const Value t167219 = get(get(A3_72558, NM(1698), SITE(109442)), NM(173), SITE(109443)); invoke(t167219, NM(1114), SITE(109444), nullptr, uint32_t(0)); })); t167218.next();) { Value q2_72566 = t167218.now();
for (Walk t167220(get(q2_72566, NM(413), SITE(109445))); t167220.next();) { Value i_72567 = t167220.now();
if (truthy(({ const Value t167228 = ({ const Value t167226 = ({ const Value t167224 = ({ Value t167222; t167222 = ({ const Value t167223 = i_72567; if (t167223.none()) goto L167221; get(t167223, NM(757), SITE(109446)); }); L167221: t167222; }); !truthy(t167224) ? t167224 : Value(!truthy(get(get(i_72567, NM(757), SITE(109447)), NM(480), SITE(109448)))); }); !truthy(t167226) ? t167226 : Value(({ Value t167225 = get(i_72567, NM(76), SITE(109449)); less(t167225, Value((num(s2_72561) - 100.0)), 1); })); }); !truthy(t167228) ? t167228 : Value(({ Value t167227 = get(i_72567, NM(76), SITE(109450)); less(t167227, add(s2_72561, Value(G.FAR7_2921)), 0); })); }))) {
(void)({ const Value t167229 = l_72565; ({ const Value t167230[] = {i_72567}; invoke(t167229, NM(5), SITE(109451), t167230, uint32_t(1)); }); });
}
}
}
(void)({ const Value t167231 = l_72565; ({ const Value t167232[] = {Value(function(w11959, "", 2, {s2_72561}, 2))}; invoke(t167231, NM(21), SITE(109452), t167232, uint32_t(1)); }); });
for (Walk t167233(l_72565); t167233.next();) { const Value t167234 = t167233.now(); needObject(t167234); Value X_72570 = get(t167234, NM(76), SITE(109453)); Value v_72571 = get(t167234, NM(757), SITE(109454));
{
if (({ Value t167235 = lengthOf(out7_72562, SITE(109455)); less(t167235, Value(G.MOST10_2922), 1); })) {
break;
}
Value q2_72572 = made(SHAPE(1794), {get(v_72571, NM(81), SITE(109456)), get(v_72571, NM(74), SITE(109457)), get(v_72571, NM(78), SITE(109458)), get(v_72571, NM(18), SITE(109459)), get(v_72571, NM(1352), SITE(109460)), Value(function(w11960, "r", 1, {w_72564, v_72571}, 2))}); double turn4_72573 = (truthy(({ const bool t167236 = less(get(v_72571, NM(77), SITE(109461)), Value(0.0), 0); t167236 ? Value(t167236) : get(v_72571, NM(1352), SITE(109462)); })) ? 1.0 : (-1.0));
double n3_72574 = 0.0;
for (Walk t167237(({ const Value t167239 = K_72559; ({ const Value t167240[] = {q2_72572}; invoke(t167239, NM(1443), SITE(109463), t167240, uint32_t(1)); }); })); t167237.next();) { const Value t167238 = listOf(t167237.now()); Value kind3_72576 = element(t167238, 0.0); Value x_72577 = element(t167238, 1.0); Value z_72578 = element(t167238, 2.0); Value o_72579 = element(t167238, 3.0); Value a2_72580 = element(t167238, 4.0);
{
if (equal(kind3_72576, TX(1705))) {
continue;
}
Value id_72581 = glue({TX(4436), get(v_72571, NM(78), SITE(109464)), TX(470), Value(double(i32(num(get(v_72571, NM(81), SITE(109465)))) | i32(0.0))), TX(470), get(v_72571, NM(77), SITE(109466)), TX(470), Value(({ const double t167241 = n3_72574; n3_72574 = (t167241 + 1.0); t167241; }))}); double d_72582 = ((num(x_72577) - num(get(v_72571, NM(81), SITE(109467)))) * turn4_72573); Value X12_72583 = add(X_72570, Value(d_72582));
if (((less(a2_72580, Value(0.35), 0) || less(X12_72583, Value((num(s2_72561) - 4.0)), 0)) || less(X12_72583, add(s2_72561, Value(G.FAR7_2921)), 1))) {
continue;
}
double u_72584 = Jmax(0.0, ({ double t167243 = ((2.0 * G.FEET_2919) - 0.001); Jmin(t167243, ({ double t167242 = (d_72582 / G.STEP10_2920); (t167242 + G.FEET_2919); })); })); double j_72585 = std::floor(u_72584); Value foot7_72586 = ({ Value t167245 = element(get(v_72571, NM(2890), SITE(109468)), j_72585); add(t167245, Value((({ Value t167244 = element(get(v_72571, NM(2890), SITE(109469)), (j_72585 + 1.0)); (num(t167244) - num(element(get(v_72571, NM(2890), SITE(109470)), j_72585))); }) * (u_72584 - j_72585)))); });
Value B8_72587 = ({ const bool t167250 = !equal(kind3_72576, TX(1671)); !t167250 ? Value(t167250) : ({ const Value t167249 = ({ Value t167247; t167247 = ({ const Value t167248 = get(get(w_72564, NM(62), SITE(109471)), NM(985), SITE(109472)); if (t167248.none()) goto L167246; element(t167248, kind3_72576); }); L167246: t167247; }); truthy(t167249) ? t167249 : element(G.BEASTS_772, kind3_72576); }); }); Value k_72588 = ({ const Value t167251 = get(o_72579, NM(107), SITE(109473)); truthy(t167251) ? t167251 : Value(1.0); }); double up6_72589 = (truthy(B8_72587) ? ((({ Value t167253 = ({ const Value t167252 = get(B8_72587, NM(969), SITE(109474)); truthy(t167252) ? t167252 : Value(0.0); }); Jmax(num(t167253), (num(get(B8_72587, NM(401), SITE(109475))) * 1.35)); }) * num(k_72588)) + 0.3) : (2.55 * num(k_72588))); double wide4_72590 = (truthy(B8_72587) ? ((({ Value t167255 = ({ const Value t167254 = get(B8_72587, NM(263), SITE(109476)); truthy(t167254) ? t167254 : Value(0.0); }); Jmax(Jmax(num(t167255), num(get(B8_72587, NM(401), SITE(109477)))), 0.5); }) * 2.4) * num(k_72588)) : (equal(get(o_72579, NM(10), SITE(109478)), TX(61)) ? 3.0 : 2.3)); Value p_72591 = ({ const Value t167256 = T4_72563; ({ const Value t167257[] = {X12_72583, Value(object())}; invoke(t167256, NM(6), SITE(109479), t167257, uint32_t(2)); }); });
(void)({ const Value t167258 = out7_72562; ({ const Value t167259[] = {made(SHAPE(1795), {id_72581, X12_72583, ({ const Value t167260[] = {({ Obj* t167261 = object(2); copyInto(t167261, p_72591); copyInto(t167261, ({ const Value t167262 = T4_72563; ({ const Value t167263[] = {X12_72583, Value(object())}; invoke(t167262, NM(949), SITE(109480), t167263, uint32_t(2)); }); })); Value{t167261}; }), ({ Value t167264 = get(v_72571, NM(367), SITE(109481)); add(t167264, Value((less(get(v_72571, NM(77), SITE(109484)), Value(0.0), 0) ? (num(get(v_72571, NM(74), SITE(109482))) - num(z_72578)) : (num(z_72578) - num(get(v_72571, NM(74), SITE(109483))))))); })}; call(G.bow2_2864, undefined, t167260, uint32_t(2)); }), foot7_72586, get(K_72559, NM(81), SITE(109485)), get(v_72571, NM(74), SITE(109486)), Value(wide4_72590), Value(up6_72589), Value(0.25), Value(true), Value(function(w11961, "paint", 0, {K_72559, B8_72587, kind3_72576, v_72571, o_72579}, 2))})}; invoke(t167258, NM(5), SITE(109487), t167259, uint32_t(1)); }); });
}
}
}
}
return out7_72562;
}
// function 96833
Value w12093(const Call& c) { (void)c;     Value p_73163 = c[0]; 
return element(p_73163, 0.0);
}
// one7 97010
Value f12132(Value p_73412) { 
double l_73413 = num(({ const Value t168621 = ({ const Value t168619 = global(NM(39), SITE(110324)); ({ Arr* t168620 = array(1); spread(t168620, p_73412); const Value t168620r = invoke(t168619, NM(1650), SITE(110325), t168620->a, uint32_t(t168620->n)); keep(t168620); t168620r; }); }); truthy(t168621) ? t168621 : Value(1.0); }));
return ({ const Value t168622 = p_73412; ({ const Value t168623[] = {Value(function(w12133, "", 1, {Value(l_73413)}, 2))}; invoke(t168622, NM(41), SITE(110326), t168623, uint32_t(1)); }); });
}
// w 97645
double f12278(Value m3_74119, double u0_74114, double u1_74115) { 
return (u0_74114 + (((u1_74115 - u0_74114) * num(add(m3_74119, Value(1.0)))) / 2.0));
}
// span5 97694
Value w12287(const Call& c) { Globals& G = *now_; (void)c;     Value p_74173 = c[0]; Value y_74174 = c[1]; 
double a2_74175 = 1000000000.0; double b_74176 = (-1000000000.0);
{ double i_74177 = 0.0; double j_74178 = (num(lengthOf(p_74173, SITE(111186))) - 1.0);
for (; ({ double t169601 = i_74177; less(Value(t169601), lengthOf(p_74173, SITE(111187)), 0); }); (void)(j_74178 = ({ const double t169599 = i_74177; i_74177 = (t169599 + 1.0); t169599; }))) {
{
const Value t169602 = listOf(element(p_74173, j_74178)); Value x02_74179 = element(t169602, 0.0); Value y02_74180 = element(t169602, 1.0); const Value t169603 = listOf(element(p_74173, i_74177)); Value x12_74181 = element(t169603, 0.0); Value y12_74182 = element(t169603, 1.0);
if (equal(y02_74180, y12_74182)) {
{
if (less(({ const Value t169604[] = {Value((num(y02_74180) - num(y_74174)))}; call(G.abs10_2978, undefined, t169604, uint32_t(1)); }), Value(0.01), 0)) {
{
(void)(a2_74175 = Jmin(Jmin(a2_74175, num(x02_74179)), num(x12_74181)));
(void)(b_74176 = Jmax(Jmax(b_74176, num(x02_74179)), num(x12_74181)));
}
}
continue;
}
}
double t_74183 = ({ double t169605 = (num(y_74174) - num(y02_74180)); (t169605 / (num(y12_74182) - num(y02_74180))); });
if (((t_74183 < 0.0) || (t_74183 > 1.0))) {
continue;
}
Value x_74184 = add(x02_74179, Value(((num(x12_74181) - num(x02_74179)) * t_74183)));
(void)(a2_74175 = Jmin(a2_74175, num(x_74184)));
(void)(b_74176 = Jmax(b_74176, num(x_74184)));
}
} }
return (({ double t169606 = a2_74175; (t169606 > b_74176); }) ? null : listed({Value(a2_74175), Value(b_74176)}));
}
// mix5 99052
Value w12344(const Call& c) { (void)c;     Value a2_74321 = c[0]; Value b_74322 = c[1]; Value t_74323 = c[2]; 
return add(a2_74321, Value(((num(b_74322) - num(a2_74321)) * num(t_74323))));
}
// open10 100384
Value f12449(Value p_74808, Value off3_74692) { 
return ({ const Value t170985 = off3_74692; ({ const Value t170986[] = {Value(function(w12450, "", 1, {p_74808}, 2))}; invoke(t170985, NM(8), SITE(112234), t170986, uint32_t(1)); }); });
}
// function 100398
Value w12454(const Call& c) { (void)c;   const Value p_74823 = c.fn->held_()[0];  Value q2_74828 = c[0]; 
return Value((std::fabs(({ Value t171016 = get(q2_74828, NM(81), SITE(112282)); (num(t171016) - num(get(p_74823, NM(81), SITE(112283)))); })) < 45.0));
}
// function 100423
Value w12458(const Call& c) { (void)c;     Value i_74841 = c[0]; 
return Value(equal(get(i_74841, NM(9), SITE(112318)), TX(41)));
}
// w 100648
double f12498(Value X_75064, Value q2_75058) { Globals& G = *now_; 
return ({ Value t171517 = get(G.BAY_786, NM(263), SITE(112646)); (num(t171517) * ({ Value t171516 = ({ const Value t171512[] = {X_75064, get(q2_75058, NM(100), SITE(112647)), ({ Value t171513 = get(q2_75058, NM(100), SITE(112648)); add(t171513, get(G.BAY_786, NM(304), SITE(112649))); })}; call(G.ease_28, undefined, t171512, uint32_t(3)); }); Jmin(num(t171516), (1.0 - num(({ const Value t171514[] = {X_75064, Value(({ Value t171515 = get(q2_75058, NM(169), SITE(112650)); (num(t171515) - num(get(G.BAY_786, NM(304), SITE(112651)))); })), get(q2_75058, NM(169), SITE(112652))}; call(G.ease_28, undefined, t171514, uint32_t(3)); })))); })); });
}
// line 101657
Value w12633(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_75877 = c[0]; Value w_75878 = c[1]; Value col_75879 = c[2]; Value a2_75880 = c[3]; 
Value c2_75881 = get(self, NM(99), SITE(114603));
(void)({ const Value t173292 = w_75878; set(c2_75881, NM(135), t173292, SITE(114604)); t173292; });
(void)({ const Value t173295 = ({ const Value t173293 = self; ({ const Value t173294[] = {col_75879, a2_75880}; invoke(t173293, NM(188), SITE(114605), t173294, uint32_t(2)); }); }); set(c2_75881, NM(131), t173295, SITE(114606)); t173295; });
(void)({ const Value t173296 = c2_75881; ({ const Value t173297[] = {p_75877}; invoke(t173296, NM(136), SITE(114607), t173297, uint32_t(1)); }); });
return undefined;
}
// function 101749
Value w12651(const Call& c) { (void)c;   const Value r_75957 = c.fn->held_()[0]; Box* l_75956 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value s2_75959 = c.fn->held_()[2];  Value __75961 = c[0]; Value i_75962 = c[1]; 
double a2_75963 = Jmax(0.0, (num(i_75962) - num(r_75957))); double b_75964 = ({ Value t173441 = lengthOf(l_75956->v, SITE(114675)); Jmin(num(t173441), num(add(add(i_75962, r_75957), Value(1.0)))); });
return Value((({ Value t173442 = element(s2_75959, b_75964); (num(t173442) - num(element(s2_75959, a2_75963))); }) / (b_75964 - a2_75963)));
}
// below 102835
Value w12685(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76087 = c[0]; Value w_76088 = c[1]; Value y_76089 = c[2]; Value t173627 = c[3]; if (t173627.undef()) t173627 = Value(12.0); Value h4_76090 = t173627; 
(void)({ const Value t173628 = P14_76087; ({ const Value t173629[] = {({ const Value t173630[] = {Value((-num(w_76088))), y_76089, w_76088, add(add(y_76089, h4_76090), Value(14.0)), Value(3.0)}; call(G.bx_3162, undefined, t173630, uint32_t(5)); }), listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t173628, NM(154), SITE(114744), t173629, uint32_t(2)); }); });
return undefined;
}
// nose 103167
Value w12706(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76147 = c[0]; 
(void)({ Value t173843 = ({ const Value t173842[] = {listed({Value(48.0), Value(57.0), Value(3.0)}), listed({Value(80.0), Value(60.0), Value(5.0)}), listed({Value(84.6), Value(71.0), Value(6.0)}), listed({Value(52.0), Value(69.0), Value(4.0)})}; call(G.pp_3161, undefined, t173842, uint32_t(4)); }); f4036(P14_76147, t173843, Value(57.0), Value(71.0), Value(60.0), Value(63.4), 5.2, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t173844 = P14_76147; ({ const Value t173845[] = {({ const Value t173846[] = {Value(71.0), Value(65.0), Value(4.0)}; call(G.ov_3163, undefined, t173846, uint32_t(3)); }), Value(0.5), TX(2318), Value(0.7)}; invoke(t173844, NM(1709), SITE(114806), t173845, uint32_t(4)); }); });
(void)({ const Value t173847 = P14_76147; ({ const Value t173848[] = {TX(1711), ({ const Value t173849[] = {listed({Value(79.0), Value(60.0), Value(2.0)}), listed({Value(86.6), Value(62.0), Value(3.0)}), listed({Value(85.0), Value(71.0), Value(3.0)}), listed({Value(80.4), Value(70.4), Value(2.0)})}; call(G.pp_3161, undefined, t173849, uint32_t(4)); })}; invoke(t173847, NM(217), SITE(114807), t173848, uint32_t(2)); }); });
Value d_76148 = ({ const Value t173850[] = {Value(56.0), Value(38.0), Value(69.0), Value(43.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_3164, undefined, t173850, uint32_t(7)); });
(void)({ const Value t173851[] = {P14_76147, d_76148, Value(56.0), Value(69.0)}; call(G.hole2_3187, undefined, t173851, uint32_t(4)); });
(void)({ const Value t173852[] = {P14_76147, Value(57.0), Value(69.0), Value(4.0), Value(37.0), Value(42.0), TX(2318), Value(0.8)}; call(G.slats_3186, undefined, t173852, uint32_t(8)); });
(void)({ const Value t173853 = P14_76147; ({ const Value t173854[] = {d_76148, Value(1.1), TX(2336), Value(0.8)}; invoke(t173853, NM(156), SITE(114808), t173854, uint32_t(4)); }); });
(void)({ const Value t173855[] = {P14_76147, ({ const Value t173856[] = {Value(25.0), Value(44.0), Value(35.0), Value(48.0), Value(3.0)}; call(G.pan_3164, undefined, t173856, uint32_t(5)); }), Value(25.0), Value(35.0)}; call(G.hole2_3187, undefined, t173855, uint32_t(4)); });
(void)({ const Value t173857 = P14_76147; ({ const Value t173858[] = {({ const Value t173859[] = {Value(70.0), Value(32.0), Value(6.6), Value(4.4)}; call(G.ov_3163, undefined, t173859, uint32_t(4)); }), TX(1408)}; invoke(t173857, NM(169), SITE(114809), t173858, uint32_t(2)); }); });
(void)f4048(P14_76147, 70.0, 32.0, 3.5);
return undefined;
}
// nose 104007
Value w12767(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76311 = c[0]; 
Value f3_76312 = ({ const Value t174747[] = {listed({Value((-88.0)), Value(60.0), Value(4.0)}), listed({Value(88.0), Value(60.0), Value(4.0)}), listed({Value(89.0), Value(112.0), Value(5.0)}), listed({Value(82.0), Value(118.0), Value(6.0)}), listed({Value((-82.0)), Value(118.0), Value(6.0)}), listed({Value((-89.0)), Value(112.0), Value(5.0)})}; call(G.pp_3161, undefined, t174747, uint32_t(6)); });
(void)({ const Value t174748 = P14_76311; ({ const Value t174749[] = {f3_76312}; invoke(t174748, NM(154), SITE(115060), t174749, uint32_t(1)); }); });
(void)({ const Value t174750 = P14_76311; ({ const Value t174751[] = {f3_76312, Value(60.0), Value(118.0), listed({listed({Value(0.0), G.SH_3170, Value(0.5)}), listed({Value(0.5), G.SH_3170, Value(0.06)}), listed({Value(0.94), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t174750, NM(192), SITE(115061), t174751, uint32_t(4)); }); });
(void)({ const Value t174752 = P14_76311; ({ const Value t174753[] = {f3_76312, Value(0.7), TX(2299), Value(0.7)}; invoke(t174752, NM(156), SITE(115062), t174753, uint32_t(4)); }); });
(void)({ const Value t174754 = P14_76311; ({ const Value t174755[] = {({ const Value t174756[] = {Value(112.0), Value(58.0), Value(124.0), Value(66.0), Value(5.0)}; call(G.pan_3164, undefined, t174756, uint32_t(5)); }), Value(112.0), Value(126.0), listed({listed({Value(0.0), TX(1339), Value(0.2)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t174754, NM(192), SITE(115063), t174755, uint32_t(4)); }); });
(void)({ const Value t174757 = P14_76311; ({ const Value t174758[] = {({ const Value t174759[] = {Value(112.0), Value(58.0), Value(124.0), Value(66.0), Value(5.0)}; call(G.pan_3164, undefined, t174759, uint32_t(5)); }), Value(0.6), TX(2299), Value(0.6)}; invoke(t174757, NM(156), SITE(115064), t174758, uint32_t(4)); }); });
(void)({ Value t174760 = listed({Value(130.0), Value(71.0), Value(176.0), Value(67.0), Value(4.0), Value(0.0), Value(0.6)}); f4056(P14_76311, t174760, TX(35), made(SHAPE(1865), {Value(158.0), Value(36.0), Value(0.85)})); });
(void)({ const Value t174761 = P14_76311; ({ const Value t174762[] = {TX(8108), Value(1.4), TX(1408), Value(0.9)}; invoke(t174761, NM(156), SITE(115065), t174762, uint32_t(4)); }); });
Value g_76313 = ({ const Value t174763[] = {Value((-37.0)), Value(72.0), Value(37.0), Value(108.0), Value(3.0)}; call(G.bx_3162, undefined, t174763, uint32_t(5)); });
(void)({ const Value t174764[] = {P14_76311, g_76313, Value(72.0), Value(108.0)}; call(G.hole2_3187, undefined, t174764, uint32_t(4)); });
(void)({ const Value t174765[] = {P14_76311, Value(73.0), Value(107.0), Value(7.0), Value(35.0), Value(35.0), TX(2318), Value(0.8), Value(1.5)}; call(G.slats_3186, undefined, t174765, uint32_t(9)); });
(void)({ const Value t174766 = P14_76311; ({ const Value t174767[] = {g_76313, Value(1.2), TX(2304), Value(0.9)}; invoke(t174766, NM(156), SITE(115066), t174767, uint32_t(4)); }); });
(void)f4035(P14_76311, TX(166), Value(57.0), 92.0, 9.4, TX(2304), undefined);
(void)({ const Value t174768[] = {P14_76311, Value(77.0), Value(4.0), listed({listed({TX(1711), Value(99.0)})})}; call(G.discs_3224, undefined, t174768, uint32_t(4)); });
(void)({ const Value t174769 = P14_76311; ({ const Value t174770[] = {TX(8011), ({ const Value t174771[] = {Value(77.0), Value(86.0), Value(4.0)}; call(G.ov_3163, undefined, t174771, uint32_t(3)); })}; invoke(t174769, NM(217), SITE(115067), t174770, uint32_t(2)); }); });
(void)({ const Value t174772 = P14_76311; ({ const Value t174773[] = {({ const Value t174774[] = {Value((-86.0)), Value(54.0), Value(86.0), Value(68.0), Value(2.0)}; call(G.bx_3162, undefined, t174774, uint32_t(5)); }), TX(2304)}; invoke(t174772, NM(154), SITE(115068), t174773, uint32_t(2)); }); });
(void)({ const Value t174775 = P14_76311; ({ const Value t174776[] = {({ const Value t174777[] = {Value((-86.0)), Value(54.0), Value(86.0), Value(68.0), Value(2.0)}; call(G.bx_3162, undefined, t174777, uint32_t(5)); }), Value(54.0), Value(68.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.16)})})}; invoke(t174775, NM(192), SITE(115069), t174776, uint32_t(4)); }); });
(void)({ const Value t174778 = P14_76311; ({ const Value t174779[] = {TX(8109), Value(3.2), TX(2304), Value(1.0)}; invoke(t174778, NM(156), SITE(115070), t174779, uint32_t(4)); }); });
(void)({ const Value t174780 = P14_76311; ({ const Value t174781[] = {({ const Value t174782[] = {Value((-26.0)), Value(56.0), Value(26.0), Value(66.0), Value(1.0)}; call(G.bx_3162, undefined, t174782, uint32_t(5)); }), TX(2317), Value(0.7)}; invoke(t174780, NM(154), SITE(115071), t174781, uint32_t(3)); }); });
(void)({ const Value t174783 = P14_76311; ({ const Value t174784[] = {TX(8110), Value(3.0), TX(2318), Value(0.7)}; invoke(t174783, NM(156), SITE(115072), t174784, uint32_t(4)); }); });
(void)({ const Value t174785[] = {P14_76311, Value(75.0), TX(1685)}; call(G.plate3_5904, undefined, t174785, uint32_t(3)); });
(void)({ const Value t174786 = P14_76311; ({ const Value t174787[] = {({ const Value t174788[] = {Value(82.0), Value(112.0), Value(88.0), Value(206.0), Value(2.4)}; call(G.bx_3162, undefined, t174788, uint32_t(5)); }), TX(2304)}; invoke(t174786, NM(154), SITE(115073), t174787, uint32_t(2)); }); });
(void)({ const Value t174789 = P14_76311; ({ const Value t174790[] = {({ const Value t174791[] = {Value(79.0), Value(202.0), Value(91.0), Value(214.0), Value(3.0)}; call(G.bx_3162, undefined, t174791, uint32_t(5)); }), TX(2304)}; invoke(t174789, NM(154), SITE(115074), t174790, uint32_t(2)); }); });
(void)({ const Value t174792[] = {P14_76311, Value(82.0), Value(134.0), Value(22.0), Value(20.0), TX(2304)}; call(G.ears2_3178, undefined, t174792, uint32_t(6)); });
(void)({ const Value t174793 = P14_76311; ({ const Value t174794[] = {({ const Value t174795[] = {Value(18.0), Value(198.6), Value(38.0), Value(204.6), Value(2.0)}; call(G.bx_3162, undefined, t174795, uint32_t(5)); }), TX(2304)}; invoke(t174793, NM(169), SITE(115075), t174794, uint32_t(2)); }); });
(void)({ const Value t174796 = P14_76311; ({ const Value t174797[] = {({ const Value t174798[] = {Value(20.0), Value(199.8), Value(36.0), Value(203.6), Value(1.0)}; call(G.bx_3162, undefined, t174798, uint32_t(5)); }), TX(1591), Value(0.8)}; invoke(t174796, NM(169), SITE(115076), t174797, uint32_t(3)); }); });
return undefined;
}
// lid 104533
Value w12806(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76394 = c[0]; 
(void)({ const Value t175381 = P14_76394; ({ const Value t175382[] = {({ const Value t175383[] = {Value((-125.0)), Value(72.0), Value(125.0), Value(106.0)}; call(G.bx_3162, undefined, t175383, uint32_t(4)); }), TX(2349)}; invoke(t175381, NM(154), SITE(115237), t175382, uint32_t(2)); }); });
(void)({ const Value t175384 = P14_76394; ({ const Value t175385[] = {({ const Value t175386[] = {Value((-125.0)), Value(110.0), Value(125.0), Value(114.0)}; call(G.bx_3162, undefined, t175386, uint32_t(4)); }), TX(2349), Value(0.8)}; invoke(t175384, NM(154), SITE(115238), t175385, uint32_t(3)); }); });
return undefined;
}
// nose 107541
Value w13035(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76960 = c[0]; 
(void)({ const Value t178696[] = {P14_76960, Value((-130.0)), Value(128.0), Value(130.0), Value(160.0)}; call(G.dust_3284, undefined, t178696, uint32_t(5)); });
(void)({ const Value t178697[] = {P14_76960, ({ const Value t178698[] = {Value((-124.0)), Value(134.0), Value(124.0), Value(172.0)}; call(G.bx_3162, undefined, t178698, uint32_t(4)); }), Value(function(w13036, "", 0, {P14_76960}, 2))}; call(G.inside7_3169, undefined, t178697, uint32_t(3)); });
(void)({ const Value t178699[] = {P14_76960, TX(166), ({ const Value t178700[] = {Value(84.0), Value(148.0), Value(118.0), Value(160.0), Value(3.0)}; call(G.bx_3162, undefined, t178700, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178699, uint32_t(3)); });
(void)({ const Value t178701[] = {P14_76960, TX(1711), ({ const Value t178702[] = {Value(84.0), Value(162.0), Value(98.0), Value(169.0), Value(2.0)}; call(G.bx_3162, undefined, t178702, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178701, uint32_t(3)); });
return undefined;
}
// face 107599
Value w13043(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76967 = c[0]; 
(void)({ const Value t178740 = P14_76967; ({ const Value t178741[] = {({ const Value t178742[] = {Value((-124.0)), Value(208.0), Value(124.0), Value(228.0)}; call(G.bx_3162, undefined, t178742, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t178740, NM(154), SITE(116286), t178741, uint32_t(3)); }); });
return undefined;
}
// function 112374
Value w13252(const Call& c) { (void)c;   const Value p_78133 = c.fn->held_()[0]; const Value j_78140 = c.fn->held_()[1];  Value a2_78141 = c[0]; Value v_78142 = c[1]; Value m3_78143 = c[2]; 
return add(a2_78141, Value((num(v_78142) * num(element(p_78133, add(Value((num(m3_78143) * 2.0)), j_78140))))));
}
// bonnet 113033
Value w13281(const Call& c) { (void)c;     Value P14_78312 = c[0]; 
(void)({ const Value t189333 = P14_78312; ({ const Value t189334[] = {TX(10399), Value((-20.0)), Value((-11.6)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.6), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t189333, NM(192), SITE(119937), t189334, uint32_t(4)); }); });
(void)({ const Value t189335 = P14_78312; ({ const Value t189336[] = {TX(10400), Value(0.4), TX(2299), Value(0.6)}; invoke(t189335, NM(156), SITE(119938), t189336, uint32_t(4)); }); });
(void)({ const Value t189337 = P14_78312; ({ const Value t189338[] = {TX(10401), Value(0.4), TX(2299), Value(0.35)}; invoke(t189337, NM(156), SITE(119939), t189338, uint32_t(4)); }); });
(void)({ const Value t189339 = P14_78312; ({ const Value t189340[] = {TX(10402), Value(0.9), TX(1408), Value(1.0)}; invoke(t189339, NM(156), SITE(119940), t189340, uint32_t(4)); }); });
(void)({ const Value t189341 = P14_78312; ({ const Value t189342[] = {TX(10403), Value(0.9), TX(1408), Value(1.0)}; invoke(t189341, NM(156), SITE(119941), t189342, uint32_t(4)); }); });
return undefined;
}
// dash 116588
Value w13431(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79251 = c[0]; 
(void)({ const Value t195527 = P14_79251; ({ const Value t195528[] = {TX(11652), listed({Value(41.0), Value(44.0), Value(47.0)})}; invoke(t195527, NM(154), SITE(122361), t195528, uint32_t(2)); }); });
(void)({ const Value t195529 = P14_79251; ({ const Value t195530[] = {TX(11653), Value((-28.0)), Value((-14.6)), listed({listed({Value(0.0), TX(1408), Value(0.04)}), listed({Value(0.7), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(116.0), Value(121.0), Value(124.0)}), Value(0.75)})})}; invoke(t195529, NM(192), SITE(122362), t195530, uint32_t(4)); }); });
Value H5_79252 = TX(11654);
(void)({ const Value t195531 = P14_79251; ({ const Value t195532[] = {H5_79252, listed({Value(15.0), Value(16.0), Value(17.0)})}; invoke(t195531, NM(154), SITE(122363), t195532, uint32_t(2)); }); });
(void)({ const Value t195533 = P14_79251; ({ const Value t195534[] = {TX(11655), Value(0.5), listed({Value(96.0), Value(101.0), Value(104.0)}), Value(0.5)}; invoke(t195533, NM(156), SITE(122364), t195534, uint32_t(4)); }); });
Value Z5_79253 = TX(11656);
(void)({ const Value t195535 = P14_79251; ({ const Value t195536[] = {Z5_79253, Value((-37.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(128.0), Value(133.0), Value(136.0)})}), listed({Value(0.6), listed({Value(172.0), Value(177.0), Value(180.0)})}), listed({Value(1.0), listed({Value(206.0), Value(210.0), Value(212.0)})})})}; invoke(t195535, NM(192), SITE(122365), t195536, uint32_t(4)); }); });
(void)({ const Value t195537 = P14_79251; ({ const Value t195538[] = {Z5_79253, Value(0.3), TX(1408), Value(0.7)}; invoke(t195537, NM(156), SITE(122366), t195538, uint32_t(4)); }); });
(void)({ const Value t195539 = P14_79251; ({ const Value t195540[] = {TX(11657), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t195539, NM(154), SITE(122367), t195540, uint32_t(2)); }); });
for (Walk t195541(listed({Value((-6.2)), Value(7.6)})); t195541.next();) { Value x_79256 = t195541.now();
(void)({ const Value t195542 = P14_79251; ({ const Value t195543[] = {glue({TX(2295), Value((num(x_79256) - 1.2)), TX(11658)}), TX(1408), Value(0.85)}; invoke(t195542, NM(154), SITE(122368), t195543, uint32_t(3)); }); });
}
Value M6_79254 = TX(11659);
(void)({ const Value t195544 = P14_79251; ({ const Value t195545[] = {M6_79254, Value((-60.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(42.0), Value(45.0), Value(47.0)})}), listed({Value(0.7), listed({Value(58.0), Value(62.0), Value(64.0)})}), listed({Value(1.0), listed({Value(92.0), Value(96.0), Value(99.0)})})})}; invoke(t195544, NM(192), SITE(122369), t195545, uint32_t(4)); }); });
(void)({ const Value t195546 = P14_79251; ({ const Value t195547[] = {M6_79254, Value(0.4), TX(1408), Value(0.7)}; invoke(t195546, NM(156), SITE(122370), t195547, uint32_t(4)); }); });
for (Walk t195548(listed({Value(35.6), Value(48.4)})); t195548.next();) { Value x_79257 = t195548.now();
{
(void)({ const Value t195549 = P14_79251; ({ const Value t195550[] = {({ const Value t195551[] = {x_79257, Value((-24.6)), Value(11.8), Value(6.6), Value(2.0)}; call(G.box6_3371, undefined, t195551, uint32_t(5)); }), TX(1408)}; invoke(t195549, NM(154), SITE(122371), t195550, uint32_t(2)); }); });
{ double k_79258 = 0.0;
for (; (k_79258 < 5.0); (k_79258 = (k_79258 + 1.0))) {
(void)({ const Value t195553 = P14_79251; ({ const Value t195554[] = {glue({TX(2295), Value((num(x_79257) - 5.2)), TX(25), Value(((-27.0) + (k_79258 * 1.2))), TX(2296), add(x_79257, Value(5.2)), TX(25), Value(((-27.0) + (k_79258 * 1.2)))}), Value(0.45), listed({Value(62.0), Value(66.0), Value(69.0)}), Value(0.9)}; invoke(t195553, NM(156), SITE(122372), t195554, uint32_t(4)); }); });
} }
(void)({ const Value t195555 = P14_79251; ({ const Value t195556[] = {glue({TX(2295), x_79257, TX(11660), x_79257, TX(11661)}), Value(0.5), listed({Value(62.0), Value(66.0), Value(69.0)}), Value(0.9)}; invoke(t195555, NM(156), SITE(122373), t195556, uint32_t(4)); }); });
}
}
(void)({ const Value t195557 = P14_79251; ({ const Value t195558[] = {({ const Value t195559[] = {Value(39.4), Value((-30.4)), Value(14.0), Value(2.6), Value(0.8)}; call(G.box6_3371, undefined, t195559, uint32_t(5)); }), TX(1408)}; invoke(t195557, NM(154), SITE(122374), t195558, uint32_t(2)); }); });
(void)({ const Value t195560 = P14_79251; ({ const Value t195561[] = {({ const Value t195562[] = {Value(39.4), Value((-30.4)), Value(5.6), Value(1.5), Value(0.2)}; call(G.box6_3371, undefined, t195562, uint32_t(5)); }), listed({Value(22.0), Value(48.0), Value(56.0)})}; invoke(t195560, NM(154), SITE(122375), t195561, uint32_t(2)); }); });
(void)({ const Value t195563 = P14_79251; ({ const Value t195564[] = {({ const Value t195565[] = {Value(52.4), Value((-30.4)), Value(1.6)}; call(G.ell_3370, undefined, t195565, uint32_t(3)); }), TX(1408)}; invoke(t195563, NM(154), SITE(122376), t195564, uint32_t(2)); }); });
(void)({ const Value t195566 = P14_79251; ({ const Value t195567[] = {TX(11662), listed({Value(176.0), Value(40.0), Value(32.0)}), Value(0.9)}; invoke(t195566, NM(154), SITE(122377), t195567, uint32_t(3)); }); });
(void)({ const Value t195568 = P14_79251; ({ const Value t195569[] = {({ const Value t195570[] = {Value(42.4), Value((-36.4)), Value(23.0), Value(6.4), Value(2.4)}; call(G.box6_3371, undefined, t195570, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t195568, NM(154), SITE(122378), t195569, uint32_t(2)); }); });
for (Walk t195571(listed({Value(35.4), Value(42.4), Value(49.4)})); t195571.next();) { Value x_79259 = t195571.now();
{
(void)({ const Value t195572 = P14_79251; ({ const Value t195573[] = {({ const Value t195574[] = {x_79259, Value((-36.4)), Value(2.7)}; call(G.ell_3370, undefined, t195574, uint32_t(3)); }), TX(1408)}; invoke(t195572, NM(154), SITE(122379), t195573, uint32_t(2)); }); });
(void)({ const Value t195575 = P14_79251; ({ const Value t195576[] = {({ const Value t195577[] = {x_79259, Value((-36.4)), Value(2.7)}; call(G.ell_3370, undefined, t195577, uint32_t(3)); }), Value(0.35), TX(2336), Value(0.7)}; invoke(t195575, NM(156), SITE(122380), t195576, uint32_t(4)); }); });
(void)({ const Value t195578 = P14_79251; ({ const Value t195579[] = {glue({TX(2295), x_79259, TX(11663)}), Value(0.5), TX(2336), Value(0.9)}; invoke(t195578, NM(156), SITE(122381), t195579, uint32_t(4)); }); });
}
}
(void)({ const Value t195580 = P14_79251; ({ const Value t195581[] = {({ const Value t195582[] = {Value(42.0), Value((-44.0)), Value(21.0), Value(6.0), Value(0.6)}; call(G.box6_3371, undefined, t195582, uint32_t(5)); }), TX(1408)}; invoke(t195580, NM(154), SITE(122382), t195581, uint32_t(2)); }); });
(void)({ const Value t195583 = P14_79251; ({ const Value t195584[] = {({ const Value t195585[] = {Value(42.0), Value((-44.0)), Value(21.0), Value(6.0), Value(0.6)}; call(G.box6_3371, undefined, t195585, uint32_t(5)); }), Value(0.3), TX(2318), Value(0.7)}; invoke(t195583, NM(156), SITE(122383), t195584, uint32_t(4)); }); });
for (Walk t195586(listed({listed({Value((-42.0)), Value(6.6)}), listed({Value(109.0), Value(6.0)})})); t195586.next();) { const Value t195587 = listOf(t195586.now()); Value x_79260 = element(t195587, 0.0); Value w_79261 = element(t195587, 1.0);
{
(void)({ const Value t195588 = P14_79251; ({ const Value t195589[] = {({ const Value t195590[] = {x_79260, Value((-31.0)), add(w_79261, Value(2.0)), Value(15.0), Value(1.4)}; call(G.box6_3371, undefined, t195590, uint32_t(5)); }), listed({Value(66.0), Value(70.0), Value(73.0)})}; invoke(t195588, NM(154), SITE(122384), t195589, uint32_t(2)); }); });
for (Walk t195591(listed({Value((-27.4)), Value((-34.4))})); t195591.next();) { Value y_79262 = t195591.now();
{
(void)({ const Value t195592 = P14_79251; ({ const Value t195593[] = {({ const Value t195594[] = {x_79260, y_79262, w_79261, Value(6.0), Value(0.8)}; call(G.box6_3371, undefined, t195594, uint32_t(5)); }), TX(1408)}; invoke(t195592, NM(154), SITE(122385), t195593, uint32_t(2)); }); });
{ double k_79263 = 0.0;
for (; (k_79263 < 4.0); (k_79263 = (k_79263 + 1.0))) {
(void)({ const Value t195596 = P14_79251; ({ const Value t195597[] = {glue({TX(2295), Value(((num(x_79260) - (num(w_79261) / 2.0)) + 0.6)), TX(25), Value(({ double t195598 = (num(y_79262) - 2.0); (t195598 + (k_79263 * 1.3)); })), TX(2296), Value((num(add(x_79260, Value((num(w_79261) / 2.0)))) - 0.6)), TX(25), Value(({ double t195599 = (num(y_79262) - 2.0); (t195599 + (k_79263 * 1.3)); }))}), Value(0.4), TX(2318), Value(0.8)}; invoke(t195596, NM(156), SITE(122386), t195597, uint32_t(4)); }); });
} }
}
}
}
}
Value G14_79255 = TX(11664);
(void)({ const Value t195600 = P14_79251; ({ const Value t195601[] = {G14_79255, Value((-40.0)), Value((-24.0)), listed({listed({Value(0.0), listed({Value(32.0), Value(34.0), Value(36.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(77.0)})})})}; invoke(t195600, NM(192), SITE(122387), t195601, uint32_t(4)); }); });
(void)({ const Value t195602 = P14_79251; ({ const Value t195603[] = {G14_79255, Value(0.45), TX(1408), Value(0.85)}; invoke(t195602, NM(156), SITE(122388), t195603, uint32_t(4)); }); });
(void)({ const Value t195604 = P14_79251; ({ const Value t195605[] = {TX(11665), Value(0.3), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.4)}; invoke(t195604, NM(156), SITE(122389), t195605, uint32_t(4)); }); });
(void)({ const Value t195606[] = {P14_79251, Value(50.0), Value(20.0), Value(26.0), Value(7.0)}; call(G.mirror7_3376, undefined, t195606, uint32_t(5)); });
return undefined;
}
// bonnet 118789
Value w13508(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79774 = c[0]; 
Value T4_79775 = ({ const Value t199697[] = {P14_79774}; call(G.top_3469, undefined, t199697, uint32_t(1)); }); Value N8_79776 = ({ const Value t199698[] = {TX(12432)}; call(G.shut_3318, undefined, t199698, uint32_t(1)); });
(void)({ const Value t199699 = P14_79774; ({ const Value t199700[] = {N8_79776, T4_79775}; invoke(t199699, NM(154), SITE(123847), t199700, uint32_t(2)); }); });
(void)({ const Value t199701 = P14_79774; ({ const Value t199702[] = {N8_79776, Value((-24.0)), Value((-11.0)), listed({listed({Value(0.0), TX(1408), Value(0.28)}), listed({Value(0.5), TX(1408), Value(0.06)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t199701, NM(192), SITE(123848), t199702, uint32_t(4)); }); });
(void)({ const Value t199703 = P14_79774; ({ const Value t199704[] = {({ const Value t199705[] = {TX(12433)}; call(G.run4_3319, undefined, t199705, uint32_t(1)); }), Value(0.35), TX(1408), Value(0.5)}; invoke(t199703, NM(156), SITE(123849), t199704, uint32_t(4)); }); });
for (Walk t199706(listed({Value((-86.0)), Value(26.0)})); t199706.next();) { Value x_79777 = t199706.now();
(void)({ const Value t199707 = P14_79774; ({ const Value t199708[] = {({ const Value t199709[] = {glue({Value((num(x_79777) - 14.0)), TX(12434), Value((num(x_79777) - 8.0)), TX(12435), x_79777, TX(12436), add(x_79777, Value(8.0)), TX(12437), add(x_79777, Value(12.0)), TX(12438)})}; call(G.shut_3318, undefined, t199709, uint32_t(1)); }), Value((-24.0)), Value((-12.0)), listed({listed({Value(0.0), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t199707, NM(192), SITE(123850), t199708, uint32_t(4)); }); });
}
for (Walk t199710(listed({Value((-46.0)), Value((-20.0))})); t199710.next();) { Value s2_79778 = t199710.now();
(void)({ const Value t199711 = P14_79774; ({ const Value t199712[] = {({ const Value t199713[] = {glue({s2_79778, TX(12439), add(s2_79778, Value(1.0)), TX(12440), add(s2_79778, Value(8.0)), TX(12441), add(s2_79778, Value(9.0)), TX(12442)})}; call(G.shut_3318, undefined, t199713, uint32_t(1)); }), TX(1408), Value(0.7)}; invoke(t199711, NM(154), SITE(123851), t199712, uint32_t(3)); }); });
}
(void)({ const Value t199714 = P14_79774; ({ const Value t199715[] = {TX(12443), Value(1.0), TX(1408), Value(1.0)}; invoke(t199714, NM(156), SITE(123852), t199715, uint32_t(4)); }); });
(void)({ const Value t199716 = P14_79774; ({ const Value t199717[] = {TX(12444), Value(0.3), TX(2318), Value(0.5)}; invoke(t199716, NM(156), SITE(123853), t199717, uint32_t(4)); }); });
return undefined;
}
// KEEP 120457
Value w13659(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.KEEP5_3908);
}
// Ride 120458
Value w13660(const Call& c) { Globals& G = *now_; (void)c;      
return G.Ride_3914;
}
// sheet 120476
Value w13665(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value size2_80496 = c[0]; 
Value i_80497 = ({ const Value t202180 = get(self, NM(445), SITE(125018)); ({ const Value t202181[] = {Value(function(w13666, "", 1, {size2_80496}, 2))}; invoke(t202180, NM(475), SITE(125019), t202181, uint32_t(1)); }); });
return (less(i_80497, Value(0.0), 0) ? ({ const Value t202182 = get(self, NM(278), SITE(125020)); ({ const Value t202183[] = {size2_80496, size2_80496}; invoke(t202182, NM(1283), SITE(125021), t202183, uint32_t(2)); }); }) : element(({ const Value t202184 = get(self, NM(445), SITE(125022)); ({ const Value t202185[] = {i_80497, Value(1.0)}; invoke(t202184, NM(284), SITE(125023), t202185, uint32_t(2)); }); }), 0.0));
}
// at 120839
Value w13711(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_80765 = c[0]; Value o_80766 = c[1]; Value h4_80767 = c[2]; 
Value A3_80768 = get(self, NM(1353), SITE(125478)); Value p_80769 = ({ const Value t202715 = get(A3_80768, NM(1405), SITE(125479)); ({ const Value t202716[] = {s2_80765, ({ const Value t202718 = self; Value t202717 = get(t202718, NM(3026), SITE(125480)); if (!truthy(t202717)) { t202717 = Value(object()); set(t202718, NM(3026), t202717, SITE(125481)); } t202717; })}; invoke(t202715, NM(6), SITE(125482), t202716, uint32_t(2)); }); }); Value e_80770 = get(A3_80768, NM(772), SITE(125483));
return listed({Value(({ Value t202720 = ({ Value t202719 = get(p_80769, NM(0), SITE(125484)); add(t202719, Value((std::cos(num(get(p_80769, NM(100), SITE(125485)))) * num(o_80766)))); }); (num(t202720) - num(element(e_80770, 0.0))); })), Value(({ Value t202721 = add(get(p_80769, NM(33), SITE(125486)), h4_80767); (num(t202721) - num(element(e_80770, 1.0))); })), Value(({ Value t202723 = ({ Value t202722 = get(p_80769, NM(74), SITE(125487)); add(t202722, Value((std::sin(num(get(p_80769, NM(100), SITE(125488)))) * num(o_80766)))); }); (num(t202723) - num(element(e_80770, 2.0))); }))});
}
// list 121248
Value w13741(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_81043 = c[0]; Value K_81044 = c[1]; Value st4_81045 = c[2]; Value s2_81046 = c[3]; 
Value at11_81047 = get(self, NM(6), SITE(125994)); Value out7_81048 = Value(array()); Value time_81049 = ({ const Value t203413 = get(st4_81045, NM(94), SITE(125995)); truthy(t203413) ? t203413 : Value(0.0); }); Value dt_81050 = ({ const Value t203414[] = {Value(0.1), ({ const Value t203415[] = {Value(0.0), Value((num(time_81049) - num(get(self, NM(94), SITE(125996)))))}; call(G.max12_3551, undefined, t203415, uint32_t(2)); })}; call(G.min11_3550, undefined, t203414, uint32_t(2)); });
(void)({ const Value t203416 = time_81049; set(self, NM(94), t203416, SITE(125997)); t203416; });
if (!truthy(at11_81047)) {
{
(void)({ const Value t203417 = get(self, NM(156), SITE(125998)); invoke(t203417, NM(149), SITE(125999), nullptr, uint32_t(0)); });
return out7_81048;
}
}
if (({ Value t203418 = get(self, NM(81), SITE(126000)); !equal(t203418, get(at11_81047, NM(81), SITE(126001))); })) {
{
(void)({ const Value t203419 = get(self, NM(156), SITE(126002)); invoke(t203419, NM(149), SITE(126003), nullptr, uint32_t(0)); });
(void)({ const Value t203420 = get(at11_81047, NM(81), SITE(126004)); set(self, NM(81), t203420, SITE(126005)); t203420; });
}
}
Value life_81051 = get(get(K_81044, NM(62), SITE(126006)), NM(839), SITE(126007)); const Value t203421 = A3_81043; needObject(t203421); Value T4_81052 = get(t203421, NM(1405), SITE(126008)); Value eye3_81053 = get(t203421, NM(772), SITE(126009)); Value w_81054 = get(t203421, NM(32), SITE(126010)); Value all6_81055 = ({ Arr* t203422 = array(2); spread(t203422, get(life_81051, NM(37), SITE(126011))); spread(t203422, ({ const Value t203423 = life_81051; invoke(t203423, NM(232), SITE(126012), nullptr, uint32_t(0)); })); Value{t203422}; }); Value seen2_81056 = construct(global(NM(428), SITE(126013)), nullptr, uint32_t(0));
for (Walk t203424(all6_81055); t203424.next();) { Value a2_81057 = t203424.now();
{
Value q2_81058 = ({ const Value t203425 = get(self, NM(156), SITE(126014)); ({ const Value t203426[] = {get(a2_81057, NM(1), SITE(126015))}; invoke(t203425, NM(147), SITE(126016), t203426, uint32_t(1)); }); }); Value inside9_81059 = ({ const Value t203429 = ({ const Value t203428 = ({ const Value t203427 = get(a2_81057, NM(404), SITE(126017)); truthy(t203427) ? t203427 : get(a2_81057, NM(919), SITE(126018)); }); truthy(t203428) ? t203428 : get(a2_81057, NM(896), SITE(126019)); }); truthy(t203429) ? t203429 : get(a2_81057, NM(945), SITE(126020)); });
(void)({ const Value t203430 = seen2_81056; ({ const Value t203431[] = {get(a2_81057, NM(1), SITE(126021))}; invoke(t203430, NM(432), SITE(126022), t203431, uint32_t(1)); }); });
if (!truthy(q2_81058)) {
{
if (truthy(inside9_81059)) {
continue;
}
const Value t203434 = listOf(({ const Value t203432 = self; ({ const Value t203433[] = {a2_81057}; invoke(t203432, NM(3038), SITE(126023), t203433, uint32_t(1)); }); })); Value x_81060 = element(t203434, 0.0); Value o_81061 = element(t203434, 1.0);
(void)({ const Value t203435 = get(self, NM(156), SITE(126024)); ({ const Value t203436[] = {get(a2_81057, NM(1), SITE(126025)), (q2_81058 = made(SHAPE(1932), {a2_81057, x_81060, o_81061, x_81060, o_81061, Value(0.0), ({ const Value t203437 = get(a2_81057, NM(85), SITE(126026)); truthy(t203437) ? t203437 : Value(1.0); })}))}; invoke(t203435, NM(150), SITE(126027), t203436, uint32_t(2)); }); });
}
}
(void)({ const Value t203438 = a2_81057; set(q2_81058, NM(100), t203438, SITE(126028)); t203438; });
(void)({ const Value t203439 = inside9_81059; set(q2_81058, NM(949), t203439, SITE(126029)); t203439; });
if (!truthy(inside9_81059)) {
(void)({ const Value t203440 = ({ const Value t203444 = self; ({ const Value t203445[] = {a2_81057}; invoke(t203444, NM(3038), SITE(126032), t203445, uint32_t(1)); }); }); const Value t203441 = listOf(t203440); ({ const Value t203442 = element(t203441, 0.0); set(q2_81058, NM(3039), t203442, SITE(126030)); t203442; }); ({ const Value t203443 = element(t203441, 1.0); set(q2_81058, NM(479), t203443, SITE(126031)); t203443; }); t203440; });
}
}
}
for (Walk t203446(get(self, NM(156), SITE(126033))); t203446.next();) { const Value t203447 = listOf(t203446.now()); Value id_81062 = element(t203447, 0.0); Value q2_81063 = element(t203447, 1.0);
{
Value a2_81064 = get(q2_81063, NM(100), SITE(126034));
if (!truthy(({ const Value t203448 = seen2_81056; ({ const Value t203449[] = {id_81062}; invoke(t203448, NM(10), SITE(126035), t203449, uint32_t(1)); }); }))) {
(void)({ const bool t203450 = true; set(q2_81063, NM(949), Value(t203450), SITE(126036)); t203450; });
}
double dx_81065 = ({ Value t203451 = get(q2_81063, NM(3039), SITE(126037)); (num(t203451) - num(get(q2_81063, NM(0), SITE(126038)))); }); double dz_81066 = ({ Value t203452 = get(q2_81063, NM(479), SITE(126039)); (num(t203452) - num(get(q2_81063, NM(80), SITE(126040)))); }); Value d_81067 = ({ const Value t203453[] = {Value(dx_81065), Value(dz_81066)}; call(G.hypot6_3549, undefined, t203453, uint32_t(2)); }); double pace5_81068 = (truthy(({ const Value t203456 = get(a2_81064, NM(904), SITE(126042)); truthy(t203456) ? t203456 : ({ const Value t203455 = get(a2_81064, NM(603), SITE(126043)); !truthy(t203455) ? t203455 : get(a2_81064, NM(914), SITE(126044)); }); })) ? 1000.0 : ({ double t203454 = (truthy(get(a2_81064, NM(304), SITE(126041))) ? 3.8 : 1.5); (t203454 * (less(d_81067, Value(7.0), 1) ? 1.7 : (less(d_81067, Value(2.5), 1) ? 1.25 : 1.0))); })); Value go4_81069 = ({ const Value t203457[] = {d_81067, Value((pace5_81068 * num(dt_81050)))}; call(G.min11_3550, undefined, t203457, uint32_t(2)); });
if (less(d_81067, Value(0.0001), 1)) {
{
(void)({ const Value t203458 = q2_81063; const Value t203460 = get(t203458, NM(0), SITE(126045)); const Value t203461 = add(t203460, Value(((dx_81065 / num(d_81067)) * num(go4_81069)))); set(t203458, NM(0), t203461, SITE(126046)); t203461; });
(void)({ const Value t203462 = q2_81063; const Value t203464 = get(t203462, NM(80), SITE(126047)); const Value t203465 = add(t203464, Value(((dz_81066 / num(d_81067)) * num(go4_81069)))); set(t203462, NM(80), t203465, SITE(126048)); t203465; });
}
}
(void)({ const Value t203466 = q2_81063; const Value t203468 = get(t203466, NM(1204), SITE(126049)); const Value t203469 = add(t203468, (truthy(get(a2_81064, NM(904), SITE(126050))) ? Value(0.0) : go4_81069)); set(t203466, NM(1204), t203469, SITE(126051)); t203469; });
Value moves_81070 = (less(dt_81050, Value(0.0), 1) ? Value(((num(go4_81069) / num(dt_81050)) > 0.25)) : get(q2_81063, NM(1914), SITE(126052)));
(void)({ const Value t203470 = moves_81070; set(q2_81063, NM(1914), t203470, SITE(126053)); t203470; });
if (truthy(({ const Value t203471 = get(q2_81063, NM(949), SITE(126054)); !truthy(t203471) ? t203471 : Value(((num(d_81067) - num(go4_81069)) < 0.05)); }))) {
{
(void)({ const Value t203472 = get(self, NM(156), SITE(126055)); ({ const Value t203473[] = {id_81062}; invoke(t203472, NM(471), SITE(126056), t203473, uint32_t(1)); }); });
continue;
}
}
Value X_81071 = ({ Value t203474 = get(at11_81047, NM(81), SITE(126057)); add(t203474, get(q2_81063, NM(0), SITE(126058))); }); Value lay2_81072 = (truthy(({ const Value t203475[] = {get(q2_81063, NM(0), SITE(126061)), Value(1.0)}; call(G.lat_821, undefined, t203475, uint32_t(2)); })) ? get(q2_81063, NM(80), SITE(126059)) : get(q2_81063, NM(80), SITE(126060))); Value p_81073 = ({ const Value t203476 = T4_81052; ({ const Value t203477[] = {X_81071, Value(object())}; invoke(t203476, NM(6), SITE(126062), t203477, uint32_t(2)); }); }); double c2_81074 = std::cos(num(get(p_81073, NM(100), SITE(126063)))); double n3_81075 = std::sin(num(get(p_81073, NM(100), SITE(126064)))); double ex_81076 = ({ Value t203479 = ({ Value t203478 = get(p_81073, NM(0), SITE(126065)); add(t203478, Value((c2_81074 * num(lay2_81072)))); }); (num(t203479) - num(element(eye3_81053, 0.0))); }); double ez_81077 = ({ Value t203481 = ({ Value t203480 = get(p_81073, NM(74), SITE(126066)); add(t203480, Value((n3_81075 * num(lay2_81072)))); }); (num(t203481) - num(element(eye3_81053, 2.0))); }); Value r_81078 = ({ const Value t203483 = ({ const Value t203482[] = {Value(ex_81076), Value(ez_81077)}; call(G.hypot6_3549, undefined, t203482, uint32_t(2)); }); truthy(t203483) ? t203483 : Value(1.0); });
Value mx_81079 = (truthy(moves_81070) ? Value(dx_81065) : ({ const Value t203484 = get(a2_81064, NM(85), SITE(126067)); truthy(t203484) ? t203484 : Value(1.0); })); double mo_81080 = (truthy(moves_81070) ? dz_81066 : 0.0); double wx_81081 = ((n3_81075 * num(mx_81079)) + (c2_81074 * mo_81080)); double wz_81082 = (((-c2_81074) * num(mx_81079)) + (n3_81075 * mo_81080)); double see3_81083 = (((wx_81081 * (-ez_81077)) + (wz_81082 * ex_81076)) / num(r_81078));
if (({ Value t203487 = ({ const Value t203485[] = {Value(see3_81083)}; call(G.abs11_3548, undefined, t203485, uint32_t(1)); }); less(t203487, Value((0.12 * num(({ const Value t203486[] = {mx_81079, Value(mo_81080)}; call(G.hypot6_3549, undefined, t203486, uint32_t(2)); })))), 1); })) {
(void)({ const Value t203489 = ({ const Value t203488[] = {Value(see3_81083)}; call(G.sign3_3552, undefined, t203488, uint32_t(1)); }); set(q2_81063, NM(85), t203489, SITE(126068)); t203489; });
}
Value walk4_81084 = (!truthy(moves_81070) ? ({ 0.0; undefined; }) : (truthy(get(a2_81064, NM(914), SITE(126073))) ? get(q2_81063, NM(1204), SITE(126069)) : Value(({ double t203493 = ({ double t203491 = ({ Value t203490 = get(q2_81063, NM(1204), SITE(126070)); (num(t203490) / (truthy(get(a2_81064, NM(304), SITE(126071))) ? 1.05 : 0.72)); }); (t203491 * num(G.PI9_3553)); }); (t203493 / num(({ const Value t203492 = get(a2_81064, NM(107), SITE(126072)); truthy(t203492) ? t203492 : Value(1.0); }))); })))); Value pose3_81085 = ((less(d_81067, Value(0.6), 1) && !truthy(get(a2_81064, NM(914), SITE(126075)))) ? TX(48) : get(a2_81064, NM(84), SITE(126074)));
Value B8_81086 = ({ const Value t203495 = get(a2_81064, NM(914), SITE(126076)); !truthy(t203495) ? t203495 : ({ Value t203494 = G.BEASTS_772; element(t203494, get(a2_81064, NM(914), SITE(126077))); }); }); Value k_81087 = ({ const Value t203496 = get(a2_81064, NM(107), SITE(126078)); truthy(t203496) ? t203496 : Value(1.0); }); Value air_81088 = (truthy(({ const Value t203497 = B8_81086; !truthy(t203497) ? t203497 : get(a2_81064, NM(603), SITE(126080)); })) ? get(a2_81064, NM(603), SITE(126079)) : Value(0.0)); double span6_81089 = (less(get(a2_81064, NM(550), SITE(126083)), Value(0.02), 1) ? (num(({ const Value t203502 = ({ Value t203499; t203499 = ({ const Value t203501 = ({ Value t203500 = G.FOWL_737; element(t203500, get(a2_81064, NM(914), SITE(126081))); }); if (t203501.none()) goto L203498; get(t203501, NM(142), SITE(126082)); }); L203498: t203499; }); truthy(t203502) ? t203502 : Value(0.0); })) * num(k_81087)) : 0.0); Value up6_81090 = (truthy(span6_81089) ? Value((((num(get(B8_81086, NM(401), SITE(126084))) * num(k_81087)) + (span6_81089 * 0.55)) + 0.1)) : (truthy(get(a2_81064, NM(904), SITE(126089))) ? ({ const Value t203503[] = {Value(2.4), Value((num(({ const Value t203504 = get(a2_81064, NM(263), SITE(126085)); truthy(t203504) ? t203504 : Value(0.0); })) * 0.8))}; call(G.max12_3551, undefined, t203503, uint32_t(2)); }) : (truthy(B8_81086) ? Value(((num(({ const Value t203505[] = {({ const Value t203506 = get(B8_81086, NM(969), SITE(126086)); truthy(t203506) ? t203506 : Value(0.0); }), Value((num(get(B8_81086, NM(401), SITE(126087))) * 1.35))}; call(G.max12_3551, undefined, t203505, uint32_t(2)); })) * num(k_81087)) + 0.3)) : ({ double t203508 = (2.55 * num(k_81087)); add(Value(t203508), ({ const Value t203507 = get(a2_81064, NM(603), SITE(126088)); truthy(t203507) ? t203507 : Value(0.0); })); })))); Value wide4_81091 = (truthy(span6_81089) ? ({ const Value t203509[] = {Value(((num(get(B8_81086, NM(401), SITE(126090))) * 2.4) * num(k_81087))), Value((span6_81089 * 1.2))}; call(G.max12_3551, undefined, t203509, uint32_t(2)); }) : (truthy(get(a2_81064, NM(904), SITE(126096))) ? ({ const Value t203510[] = {Value(3.0), Value((num(({ const Value t203511 = get(a2_81064, NM(263), SITE(126091)); truthy(t203511) ? t203511 : Value(0.0); })) * 1.2))}; call(G.max12_3551, undefined, t203510, uint32_t(2)); }) : Value((truthy(B8_81086) ? ((num(({ const Value t203512[] = {({ const Value t203513 = get(B8_81086, NM(263), SITE(126092)); truthy(t203513) ? t203513 : Value(0.0); }), get(B8_81086, NM(401), SITE(126093)), Value(0.5)}; call(G.max12_3551, undefined, t203512, uint32_t(3)); })) * 2.4) * num(k_81087)) : (truthy(({ const bool t203514 = equal(get(a2_81064, NM(10), SITE(126094)), TX(61)); t203514 ? Value(t203514) : get(a2_81064, NM(171), SITE(126095)); })) ? 3.0 : 2.3)))));
Value dir_81092 = get(q2_81063, NM(85), SITE(126097));
(void)({ const Value t203515 = out7_81048; ({ const Value t203516[] = {({ Obj* t203517 = object(10); t203517->put(NM(1), add(TX(2672), id_81062)); t203517->put(NM(76), X_81071); t203517->put(NM(80), lay2_81072); t203517->put(NM(2891), ({ Value t203518 = get(at11_81047, NM(81), SITE(126098)); add(t203518, get(a2_81064, NM(0), SITE(126099))); })); t203517->put(NM(2892), get(a2_81064, NM(74), SITE(126100))); t203517->put(NM(263), wide4_81091); t203517->put(NM(603), up6_81090); t203517->put(NM(730), Value((truthy(span6_81089) ? (0.25 + (span6_81089 * 0.3)) : 0.25))); copyInto(t203517, (truthy(air_81088) ? made(SHAPE(1764), {add(({ const Value t203519 = w_81054; ({ const Value t203520[] = {X_81071}; invoke(t203519, NM(338), SITE(126101), t203520, uint32_t(1)); }); }), air_81088)}) : Value(0.0))); t203517->put(NM(229), Value(function(w13742, "paint", 0, {life_81051, K_81044, a2_81064, dir_81092, air_81088, walk4_81084, pose3_81085}, 2))); Value{t203517}; })}; invoke(t203515, NM(5), SITE(126102), t203516, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t203521 = get(st4_81045, NM(414), SITE(126103)); !truthy(t203521) ? t203521 : Value(!equal(get(at11_81047, NM(9), SITE(126104)), TX(18))); }))) {
{
Value len_81093 = ({ const Value t203522 = get(st4_81045, NM(11), SITE(126105)); truthy(t203522) ? t203522 : Value(4.5); }); Value f3_81094 = f762(K_81044, at11_81047, get(st4_81045, NM(414), SITE(126106)), s2_81046, len_81093, Value(true));
if (truthy(f3_81094)) {
{
Value off3_81095 = ({ const Value t203523 = get(st4_81045, NM(820), SITE(126107)); truthy(t203523) ? t203523 : Value(9.0); });
(void)({ const Value t203524 = out7_81048; ({ const Value t203525[] = {made(SHAPE(1933), {TX(12626), Value(((num(s2_81046) - (num(len_81093) * 0.3)) + 0.55)), add(off3_81095, Value((num(({ const Value t203526[] = {Value((11.8 - num(off3_81095)))}; call(G.sign3_3552, undefined, t203526, uint32_t(1)); })) * 1.45))), Value(((num(s2_81046) - (num(len_81093) * 0.3)) + 0.55)), Value(17.35), Value(2.6), Value(2.3), Value(0.2), element(f3_81094, 1.0)})}; invoke(t203524, NM(5), SITE(126108), t203525, uint32_t(1)); }); });
}
}
}
}
return out7_81048;
}
// constructor 122036
Value w13801(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_81469 = c[0]; Value opt_81470 = c[1]; 
(void)({ const Value t204509 = ({ const Value t204508[] = {world_81469}; call(G.leftHand_2876, undefined, t204508, uint32_t(1)); }); set(self, NM(37), t204509, SITE(127008)); t204509; });
(void)({ const Value t204516 = ({ const Value t204510 = G.GL2_3565; ({ const Value t204511[] = {Value(!truthy(({ const bool t204515 = equal(get(get(world_81469, NM(62), SITE(127009)), NM(1), SITE(127010)), TX(40)); t204515 ? Value(t204515) : ({ Value t204513; t204513 = ({ const Value t204514 = opt_81470; if (t204514.none()) goto L204512; get(t204514, NM(1127), SITE(127011)); }); L204512: t204513; }); })))}; invoke(t204510, NM(1011), SITE(127012), t204511, uint32_t(1)); }); }); set(self, NM(278), t204516, SITE(127013)); t204516; });
(void)({ const Value t204517 = get(get(self, NM(278), SITE(127014)), NM(596), SITE(127015)); set(self, NM(596), t204517, SITE(127016)); t204517; });
(void)({ const Value t204518 = world_81469; set(self, NM(32), t204518, SITE(127017)); t204518; });
(void)({ const Value t204520 = ({ const Value t204519[] = {world_81469}; construct(G.Track_2862, t204519, uint32_t(1)); }); set(self, NM(1405), t204520, SITE(127018)); t204520; });
(void)({ const Value t204522 = ({ const Value t204521[] = {get(self, NM(278), SITE(127019)), world_81469, opt_81470}; construct(G.Mirror_3514, t204521, uint32_t(3)); }); set(self, NM(1698), t204522, SITE(127020)); t204522; });
(void)({ const Value t204526 = ({ Value t204525 = get(self, NM(1698), SITE(127021)); ({ const Value t204524 = ({ const Value t204523[] = {Value(function(w13802, "", 1, {self}, 2))}; construct(G.Sky_3137, t204523, uint32_t(1)); }); set(t204525, NM(287), t204524, SITE(127022)); t204524; }); }); set(self, NM(287), t204526, SITE(127023)); t204526; });
(void)({ Value t204528 = get(self, NM(287), SITE(127026)); ({ const bool t204527 = !!truthy(get(get(self, NM(1698), SITE(127024)), NM(107), SITE(127025))); set(t204528, NM(1286), Value(t204527), SITE(127027)); t204527; }); });
(void)({ const double t204529 = 0.0; set(self, NM(86), Value(t204529), SITE(127028)); t204529; });
(void)({ const double t204530 = 0.0; set(self, NM(1276), Value(t204530), SITE(127029)); t204530; });
(void)({ const Value t204531 = construct(G.Others_3582, nullptr, uint32_t(0)); set(self, NM(947), t204531, SITE(127030)); t204531; });
(void)({ const Value t204533 = ({ const Value t204532[] = {get(self, NM(278), SITE(127031))}; construct(G.Fall_3588, t204532, uint32_t(1)); }); set(self, NM(1819), t204533, SITE(127032)); t204533; });
(void)({ const Value t204534 = construct(G.Clouds_3589, nullptr, uint32_t(0)); set(self, NM(2675), t204534, SITE(127033)); t204534; });
(void)({ const Value t204536 = ({ const Value t204535[] = {get(self, NM(278), SITE(127034))}; construct(G.Herd_3531, t204535, uint32_t(1)); }); set(self, NM(1419), t204536, SITE(127035)); t204536; });
(void)({ const Value t204538 = ({ const Value t204537[] = {get(self, NM(278), SITE(127036))}; construct(G.Folk_3547, t204537, uint32_t(1)); }); set(self, NM(96), t204538, SITE(127037)); t204538; });
(void)({ const Value t204540 = ((equal(get(get(world_81469, NM(62), SITE(127038)), NM(1), SITE(127039)), TX(40)) && !truthy(get(world_81469, NM(63), SITE(127040)))) ? ({ const Value t204539[] = {self}; construct(G.MoonView_3538, t204539, uint32_t(1)); }) : null); set(self, NM(291), t204540, SITE(127041)); t204540; });
(void)({ const Value t204541 = construct(G.Yard_3554, nullptr, uint32_t(0)); set(self, NM(1387), t204541, SITE(127042)); t204541; });
(void)({ const Value t204542 = construct(G.Alive_2923, nullptr, uint32_t(0)); set(self, NM(1969), t204542, SITE(127043)); t204542; });
(void)({ const Value t204544 = ({ const Value t204543[] = {G.Heap_3123}; construct(G.Trains_2908, t204543, uint32_t(1)); }); set(self, NM(3058), t204544, SITE(127044)); t204544; });
(void)({ const Value t204546 = ({ const Value t204545[] = {get(self, NM(278), SITE(127045))}; construct(G.SunMap_3570, t204545, uint32_t(1)); }); set(self, NM(222), t204546, SITE(127046)); t204546; });
(void)({ const Value t204548 = ({ const Value t204547[] = {Value(48000.0)}; construct(global(NM(485), SITE(127047)), t204547, uint32_t(1)); }); set(self, NM(3069), t204548, SITE(127048)); t204548; });
(void)({ const Value t204550 = ({ const Value t204549[] = {Value(16384.0)}; construct(global(NM(485), SITE(127049)), t204549, uint32_t(1)); }); set(self, NM(3070), t204550, SITE(127050)); t204550; });
(void)({ const Value t204551 = null; set(self, NM(819), t204551, SITE(127051)); t204551; });
(void)({ const Value t204556 = ({ const Value t204554 = ({ const Value t204552 = global(NM(30), SITE(127052)); ({ const Value t204553[] = {TX(303)}; invoke(t204552, NM(591), SITE(127053), t204553, uint32_t(1)); }); }); ({ const Value t204555[] = {TX(304)}; invoke(t204554, NM(592), SITE(127054), t204555, uint32_t(1)); }); }); set(self, NM(3022), t204556, SITE(127055)); t204556; });
(void)({ const double t204557 = 64.0; set(get(get(self, NM(3022), SITE(127056)), NM(1461), SITE(127057)), NM(51), Value(t204557), SITE(127058)); t204557; });
(void)({ const double t204558 = 64.0; set(get(get(self, NM(3022), SITE(127059)), NM(1461), SITE(127060)), NM(338), Value(t204558), SITE(127061)); t204558; });
return self;
}
// end 122177
Value w13817(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t204742 = get(self, NM(1698), SITE(127157)); invoke(t204742, NM(82), SITE(127158), nullptr, uint32_t(0)); });
(void)({ Value t204744; t204744 = ({ const Value t204747 = ({ const Value t204745 = get(get(self, NM(278), SITE(127159)), NM(192), SITE(127160)); ({ const Value t204746[] = {TX(4634)}; invoke(t204745, NM(2303), SITE(127161), t204746, uint32_t(1)); }); }); if (t204747.none()) goto L204743; invoke(t204747, NM(2306), SITE(127162), nullptr, uint32_t(0)); }); L204743: t204744; });
return undefined;
}
// front5 122709
Value f13863(Value q2_81859) { 
Value l_81860 = ({ const Value t205864 = ({ Value t205861; t205861 = ({ const Value t205862 = get(get(q2_81859, NM(571), SITE(128261)), NM(330), SITE(128262)); if (t205862.none()) goto L205860; ({ const Value t205863[] = {Value(function(w13864, "", 1, {}, 2))}; invoke(t205862, NM(4), SITE(128263), t205863, uint32_t(1)); }); }); L205860: t205861; }); truthy(t205864) ? t205864 : Value(array()); }); Value low9_81861 = ({ const Value t205867 = ({ const Value t205865 = l_81860; ({ const Value t205866[] = {Value(function(w13865, "", 1, {}, 2))}; invoke(t205865, NM(326), SITE(128264), t205866, uint32_t(1)); }); }); truthy(t205867) ? t205867 : element(l_81860, 0.0); });
return (truthy(low9_81861) ? made(SHAPE(1946), {Value(((std::fabs(num(get(low9_81861, NM(0), SITE(128266)))) < 0.04) ? 0.0 : std::fabs(num(get(low9_81861, NM(0), SITE(128265)))))), get(low9_81861, NM(33), SITE(128267)), Value((num(get(get(q2_81859, NM(571), SITE(128268)), NM(11), SITE(128269))) / 2.0))}) : made(SHAPE(1946), {Value((num(get(get(q2_81859, NM(571), SITE(128270)), NM(32), SITE(128271))) * 0.36)), Value(0.66), Value((num(get(get(q2_81859, NM(571), SITE(128272)), NM(11), SITE(128273))) / 2.0))}));
}
// v 122816
Value w13884(const Call& c) { (void)c;     Value t_81928 = c[0]; 
return Value((truthy(get(t_81928, NM(2178), SITE(128382))) ? 0.55 : 0.0));
}
// function 122903
Value w13900(const Call& c) { Globals& G = *now_; (void)c;   const Value p_82004 = c.fn->held_()[0]; const Value x_82006 = c.fn->held_()[1]; const Value y_82007 = c.fn->held_()[2]; const Value gap3_82011 = c.fn->held_()[3]; const Value dim6_82010 = c.fn->held_()[4]; const Value w_82008 = c.fn->held_()[5]; const Value col_82009 = c.fn->held_()[6];  const Value t206085 = listOf(c[0]); Value k_82012 = element(t206085, 0.0); Value f3_82013 = element(t206085, 1.0); Value hot3_82014 = element(t206085, 2.0); Value i_82015 = c[1]; 
(void)({ const Value t206086 = p_82004; ({ const Value t206087[] = {k_82012, add(x_82006, Value(0.9)), add(y_82007, Value((num(i_82015) * num(gap3_82011)))), Value(1.6), (truthy(hot3_82014) ? TX(12676) : dim6_82010)}; invoke(t206086, NM(1465), SITE(128448), t206087, uint32_t(5)); }); });
(void)({ const Value t206088[] = {p_82004, add(x_82006, Value(2.4)), Value((num(add(y_82007, Value((num(i_82015) * num(gap3_82011))))) - 0.3)), Value((num(w_82008) - 2.4)), Value(0.6), f3_82013, (truthy(hot3_82014) ? TX(12676) : col_82009)}; call(G.bar_3624, undefined, t206088, uint32_t(7)); });
return undefined;
}
// on 122943
Value w13903(const Call& c) { Globals& G = *now_; (void)c;     Value p_82027 = c[0]; Value v_82028 = c[1]; 
(void)f4128(p_82027, 0.0, 0.0, 4.7, ({ Value t206098 = get(v_82028, NM(867), SITE(128456)); (num(t206098) / num(get(v_82028, NM(2926), SITE(128457)))); }), TX(252), TX(5450));
(void)({ const Value t206099 = p_82027; ({ const Value t206100[] = {get(v_82028, NM(867), SITE(128458)), Value(0.0), Value(0.1), Value(2.1), TX(252)}; invoke(t206099, NM(2382), SITE(128459), t206100, uint32_t(5)); }); });
(void)({ const Value t206101 = p_82027; ({ const Value t206102[] = {get(G.U_107, NM(86), SITE(128460)), Value(0.0), Value(2.6), Value(1.05), TX(12678)}; invoke(t206101, NM(3039), SITE(128461), t206102, uint32_t(5)); }); });
return undefined;
}
// w 123607
double f13968(double q2_82373, Value r_82362, Value kc_82366) { 
return ({ double t206818 = (num(r_82362) * q2_82373); Jmax(t206818, (0.7 / num(kc_82366))); });
}
// show 123781
Value w13979(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_82468 = c[0]; Value what_82469 = c[1]; Value x_82470 = c[2]; Value y_82471 = c[3]; Value h4_82472 = c[4]; Value col_82473 = c[5]; 
if (({ double t207088 = (num(h4_82472) * num(get(p_82468, NM(3122), SITE(129408)))); (t207088 < (G.LEAST_3607 * 0.98)); })) {
return undefined;
}
Value s2_82474 = (equal(what_82469, TX(12681)) ? ({ const Value t207089 = self; invoke(t207089, NM(2459), SITE(129409), nullptr, uint32_t(0)); }) : ({ const Value t207090 = self; invoke(t207090, NM(3142), SITE(129410), nullptr, uint32_t(0)); })); double w_82475 = (num(h4_82472) * 0.74); Value o_82476 = made(SHAPE(1089), {Value(0.06)});
if (equal(what_82469, TX(12681))) {
{
(void)({ const Value t207091 = p_82468; ({ const Value t207092[] = {({ const Value t207093 = s2_82474; ({ const Value t207094[] = {Value(0.0), Value((-2.0))}; invoke(t207093, NM(187), SITE(129411), t207094, uint32_t(2)); }); }), Value((num(x_82470) - (w_82475 * 0.3))), y_82471, h4_82472, col_82473, Value(0.0), ({ Obj* t207095 = object(2); copyInto(t207095, o_82476); t207095->put(NM(234), Value(1.0)); Value{t207095}; })}; invoke(t207091, NM(2440), SITE(129412), t207092, uint32_t(7)); }); });
(void)({ const Value t207096 = p_82468; ({ const Value t207097[] = {({ const Value t207098 = s2_82474; ({ const Value t207099[] = {Value((-2.0))}; invoke(t207098, NM(187), SITE(129413), t207099, uint32_t(1)); }); }), add(x_82470, Value((w_82475 * 0.3))), y_82471, h4_82472, col_82473, Value(0.0), ({ Obj* t207100 = object(2); copyInto(t207100, o_82476); t207100->put(NM(234), Value((-1.0))); Value{t207100}; })}; invoke(t207096, NM(2440), SITE(129414), t207097, uint32_t(7)); }); });
for (Walk t207101(listed({Value((-1.0)), Value(1.0)})); t207101.next();) { Value m3_82480 = t207101.now();
(void)({ const Value t207102 = p_82468; ({ const Value t207103[] = {x_82470, add(y_82471, Value(((num(m3_82480) * num(h4_82472)) * 0.2))), Value((num(h4_82472) * 0.08)), col_82473}; invoke(t207102, NM(207), SITE(129415), t207103, uint32_t(4)); }); });
}
return undefined;
}
}
const Value t207106 = listOf(({ const Value t207104 = s2_82474; ({ const Value t207105[] = {TX(2624)}; invoke(t207104, NM(45), SITE(129416), t207105, uint32_t(1)); }); })); Value a2_82477 = element(t207106, 0.0); Value b_82478 = element(t207106, 1.0); double all6_82479 = (num(({ Value t207107 = lengthOf(a2_82477, SITE(129417)); add(t207107, Value((truthy(b_82478) ? 1.0 : 0.0))); })) * w_82475);
(void)({ const Value t207108 = p_82468; ({ const Value t207109[] = {a2_82477, Value(({ Value t207110 = add(x_82470, Value((all6_82479 / 2.0))); (num(t207110) - (truthy(b_82478) ? (w_82475 * 1.15) : 0.0)); })), y_82471, h4_82472, col_82473, Value(0.0), ({ Obj* t207111 = object(2); copyInto(t207111, o_82476); t207111->put(NM(234), Value(1.0)); Value{t207111}; })}; invoke(t207108, NM(2440), SITE(129418), t207109, uint32_t(7)); }); });
if (truthy(b_82478)) {
{
(void)({ const Value t207112 = p_82468; ({ const Value t207113[] = {b_82478, Value((num(add(x_82470, Value((all6_82479 / 2.0)))) - (w_82475 * 0.8))), y_82471, h4_82472, col_82473, Value(0.0), ({ Obj* t207114 = object(2); copyInto(t207114, o_82476); t207114->put(NM(234), Value((-1.0))); Value{t207114}; })}; invoke(t207112, NM(2440), SITE(129419), t207113, uint32_t(7)); }); });
(void)({ const Value t207115 = p_82468; ({ const Value t207116[] = {Value((num(add(x_82470, Value((all6_82479 / 2.0)))) - (w_82475 * 0.96))), add(y_82471, Value((num(h4_82472) * 0.45))), Value((num(h4_82472) * 0.09)), col_82473}; invoke(t207115, NM(207), SITE(129420), t207116, uint32_t(4)); }); });
}
}
return undefined;
}
// door 124286
Value w14050(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82784 = c[0]; 
(void)({ const Value t207892 = D9_82784; ({ const Value t207893[] = {TX(12799), Value(0.5), TX(1408), Value(0.7)}; invoke(t207892, NM(156), SITE(129834), t207893, uint32_t(4)); }); });
Value I2_82785 = TX(12800);
(void)({ const Value t207894 = D9_82784; ({ const Value t207895[] = {I2_82785, listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t207894, NM(154), SITE(129835), t207895, uint32_t(2)); }); });
(void)({ const Value t207896 = D9_82784; ({ const Value t207897[] = {I2_82785, listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1408), Value(0.1)})})}; invoke(t207896, NM(192), SITE(129836), t207897, uint32_t(2)); }); });
(void)({ const Value t207898 = D9_82784; ({ const Value t207899[] = {I2_82785, Value(0.4), TX(1408), Value(0.7)}; invoke(t207898, NM(306), SITE(129837), t207899, uint32_t(4)); }); });
(void)({ const Value t207900[] = {D9_82784, Value(5.0), Value(10.0)}; call(G.opener_3654, undefined, t207900, uint32_t(3)); });
(void)({ const Value t207901 = D9_82784; ({ const Value t207902[] = {TX(12801), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0), Value(5.0)}; invoke(t207901, NM(154), SITE(129838), t207902, uint32_t(4)); }); });
(void)({ const Value t207903 = D9_82784; ({ const Value t207904[] = {TX(12802), Value(0.6), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.55), Value(5.0)}; invoke(t207903, NM(156), SITE(129839), t207904, uint32_t(5)); }); });
(void)({ const Value t207905 = D9_82784; ({ const Value t207906[] = {({ const Value t207907 = D9_82784; ({ const Value t207908[] = {Value(24.0), Value(20.6), Value(34.0), Value(22.6), Value(0.8)}; invoke(t207907, NM(204), SITE(129840), t207908, uint32_t(5)); }); }), TX(1408), Value(0.8), Value(5.4)}; invoke(t207905, NM(154), SITE(129841), t207906, uint32_t(4)); }); });
(void)({ const Value t207909[] = {D9_82784, Value(9.0), Value(31.0), Value(7.0)}; call(G.speaker2_3653, undefined, t207909, uint32_t(4)); });
return undefined;
}
// door 125148
Value w14106(const Call& c) { (void)c;     Value D9_82953 = c[0]; 
(void)({ const Value t208957 = D9_82953; ({ const Value t208958[] = {TX(12950), Value(0.4), TX(1408), Value(0.5)}; invoke(t208957, NM(156), SITE(130336), t208958, uint32_t(4)); }); });
Value I2_82954 = TX(12954);
(void)({ const Value t208959 = D9_82953; ({ const Value t208960[] = {I2_82954, listed({Value(86.0), Value(89.0), Value(90.0)})}; invoke(t208959, NM(154), SITE(130337), t208960, uint32_t(2)); }); });
(void)({ const Value t208961 = D9_82953; ({ const Value t208962[] = {I2_82954, listed({listed({Value(0.0), TX(1408), Value(0.2)}), listed({Value(1.0), TX(1551), Value(0.06)})})}; invoke(t208961, NM(192), SITE(130338), t208962, uint32_t(2)); }); });
(void)({ const Value t208963 = D9_82953; ({ const Value t208964[] = {I2_82954, Value(0.4), TX(1408), Value(0.6)}; invoke(t208963, NM(306), SITE(130339), t208964, uint32_t(4)); }); });
(void)({ const Value t208965 = D9_82953; ({ const Value t208966[] = {({ const Value t208967 = D9_82953; ({ const Value t208968[] = {Value(2.0), Value(10.6), Value(10.6), Value(15.6), Value(0.8)}; invoke(t208967, NM(204), SITE(130340), t208968, uint32_t(5)); }); }), TX(1408)}; invoke(t208965, NM(154), SITE(130341), t208966, uint32_t(2)); }); });
(void)({ const Value t208969 = D9_82953; ({ const Value t208970[] = {({ const Value t208971 = D9_82953; ({ const Value t208972[] = {Value(3.2), Value(11.8), Value(9.6), Value(14.2), Value(0.5)}; invoke(t208971, NM(204), SITE(130342), t208972, uint32_t(5)); }); }), TX(2318), Value(1.0), Value(1.4)}; invoke(t208969, NM(154), SITE(130343), t208970, uint32_t(4)); }); });
(void)({ const Value t208973 = D9_82953; ({ const Value t208974[] = {TX(12955), listed({Value(38.0), Value(41.0), Value(43.0)}), Value(1.0), Value(6.0)}; invoke(t208973, NM(154), SITE(130344), t208974, uint32_t(4)); }); });
(void)({ const Value t208975 = D9_82953; ({ const Value t208976[] = {TX(12956), Value(0.6), listed({Value(128.0), Value(133.0), Value(136.0)}), Value(0.6), Value(6.0)}; invoke(t208975, NM(156), SITE(130345), t208976, uint32_t(5)); }); });
for (Walk t208977(listed({listed({Value(13.0), Value(24.2)}), listed({Value(17.6), Value(24.1)}), listed({Value(13.0), Value(26.8)}), listed({Value(17.6), Value(26.7)})})); t208977.next();) { const Value t208978 = listOf(t208977.now()); Value x_82955 = element(t208978, 0.0); Value y_82956 = element(t208978, 1.0);
(void)({ const Value t208979 = D9_82953; ({ const Value t208980[] = {({ const Value t208981 = D9_82953; ({ const Value t208982[] = {x_82955, y_82956, add(x_82955, Value(3.6)), add(y_82956, Value(2.0)), Value(0.4)}; invoke(t208981, NM(204), SITE(130346), t208982, uint32_t(5)); }); }), TX(1408), Value(0.9), Value(6.3)}; invoke(t208979, NM(154), SITE(130347), t208980, uint32_t(4)); }); });
}
(void)({ const Value t208983 = D9_82953; ({ const Value t208984[] = {TX(12957), TX(1408), Value(0.8), Value(6.3)}; invoke(t208983, NM(154), SITE(130348), t208984, uint32_t(4)); }); });
(void)({ const Value t208985 = D9_82953; ({ const Value t208986[] = {TX(12958), listed({Value(44.0), Value(47.0), Value(49.0)}), Value(1.0), Value(3.0)}; invoke(t208985, NM(154), SITE(130349), t208986, uint32_t(4)); }); });
(void)({ const Value t208987 = D9_82953; ({ const Value t208988[] = {TX(12958), Value(0.4), TX(1408), Value(0.6), Value(3.0)}; invoke(t208987, NM(306), SITE(130350), t208988, uint32_t(5)); }); });
(void)({ const Value t208989 = D9_82953; ({ const Value t208990[] = {({ const Value t208991 = D9_82953; ({ const Value t208992[] = {Value(10.0), Value(40.0), Value(5.0)}; invoke(t208991, NM(40), SITE(130351), t208992, uint32_t(3)); }); }), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(3.4)}; invoke(t208989, NM(154), SITE(130352), t208990, uint32_t(4)); }); });
return undefined;
}
// door 125406
Value w14120(const Call& c) { Globals& G = *now_; (void)c;     Value D9_83000 = c[0]; 
(void)({ const Value t209270 = D9_83000; ({ const Value t209271[] = {TX(12891), Value(0.5), TX(1408), Value(0.7)}; invoke(t209270, NM(156), SITE(130482), t209271, uint32_t(4)); }); });
Value I2_83001 = TX(12997);
(void)({ const Value t209272 = D9_83000; ({ const Value t209273[] = {I2_83001, listed({Value(128.0), Value(131.0), Value(128.0)})}; invoke(t209272, NM(154), SITE(130483), t209273, uint32_t(2)); }); });
{ double h4_83002 = 12.0;
for (; (h4_83002 < 27.0); (void)(h4_83002 = (h4_83002 + 2.0))) {
(void)({ const Value t209275 = D9_83000; ({ const Value t209276[] = {listed({listed({Value(7.0), Value(h4_83002)}), listed({Value(60.0), Value(h4_83002)})}), Value(0.3), listed({Value(96.0), Value(99.0), Value(97.0)}), Value(0.4)}; invoke(t209275, NM(156), SITE(130484), t209276, uint32_t(4)); }); });
} }
(void)({ const Value t209277 = D9_83000; ({ const Value t209278[] = {I2_83001, Value(0.4), TX(1408), Value(0.7)}; invoke(t209277, NM(306), SITE(130485), t209278, uint32_t(4)); }); });
(void)({ const Value t209279 = D9_83000; ({ const Value t209280[] = {({ const Value t209281 = D9_83000; ({ const Value t209282[] = {Value(10.0), Value(13.0), Value(20.0), Value(20.4), Value(1.0)}; invoke(t209281, NM(204), SITE(130486), t209282, uint32_t(5)); }); }), TX(1408)}; invoke(t209279, NM(154), SITE(130487), t209280, uint32_t(2)); }); });
(void)({ const Value t209283 = D9_83000; ({ const Value t209284[] = {({ const Value t209285 = D9_83000; ({ const Value t209286[] = {Value(11.4), Value(14.4), Value(18.6), Value(19.0), Value(0.7)}; invoke(t209285, NM(204), SITE(130488), t209286, uint32_t(5)); }); }), TX(2336), Value(0.8), Value(1.0)}; invoke(t209283, NM(154), SITE(130489), t209284, uint32_t(4)); }); });
(void)({ const Value t209287[] = {D9_83000, Value(24.0), Value(21.0), Value(8.0), Value((-3.0))}; call(G.crank5_3666, undefined, t209287, uint32_t(5)); });
(void)({ const Value t209288 = D9_83000; ({ const Value t209289[] = {TX(12998), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(1.0), Value(3.0)}; invoke(t209288, NM(154), SITE(130490), t209289, uint32_t(4)); }); });
(void)({ const Value t209290 = D9_83000; ({ const Value t209291[] = {TX(12999), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t209290, NM(154), SITE(130491), t209291, uint32_t(2)); }); });
(void)({ const Value t209292 = D9_83000; ({ const Value t209293[] = {TX(12999), Value(0.4), TX(1408), Value(0.8)}; invoke(t209292, NM(306), SITE(130492), t209293, uint32_t(4)); }); });
(void)({ const Value t209294[] = {D9_83000, Value(5.0), Value(44.0), Value(5.0)}; call(G.speaker4_3665, undefined, t209294, uint32_t(4)); });
return undefined;
}
// spanner 126131
Value w14246(const Call& c) { Globals& G = *now_; (void)c;      
return G.spanner_3748;
}
// torquecase 126958
Value w14350(const Call& c) { (void)c;     Value p_83615 = c[0]; Value t210910 = c[1]; if (t210910.undef()) t210910 = Value(object()); Value s2_83616 = t210910; 
(void)({ const Value t210911 = p_83615; ({ const Value t210912[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.05), TX(3622), Value(1.0), Value(0.012)}; invoke(t210911, NM(97), SITE(131616), t210912, uint32_t(7)); }); });
if (truthy(get(s2_83616, NM(425), SITE(131617)))) {
{
(void)({ const Value t210913 = p_83615; ({ const Value t210914[] = {Value(0.0), Value(0.05), Value(0.56), Value(0.012), TX(349)}; invoke(t210913, NM(97), SITE(131618), t210914, uint32_t(5)); }); });
(void)({ const Value t210915 = p_83615; ({ const Value t210916[] = {Value(0.0), Value(0.055), Value(function(w14351, "", 1, {}, 2)), Value(1.2)}; invoke(t210915, NM(404), SITE(131619), t210916, uint32_t(4)); }); });
}
}
if (!equal(get(s2_83616, NM(404), SITE(131620)), Value(0.0))) {
(void)({ const Value t210917 = p_83615; ({ const Value t210918[] = {listed({listed({Value(0.04), Value(0.062)}), listed({Value(0.5), Value(0.062)})}), TX(3469), Value(0.022)}; invoke(t210917, NM(156), SITE(131621), t210918, uint32_t(3)); }); });
}
return undefined;
}
// key 127196
Value w14385(const Call& c) { (void)c;     Value s2_83678 = c[0]; 
return ({ const Value t211042 = listed({TX(13183), Value(Jround(num(get(s2_83678, NM(68), SITE(131694)))))}); invoke(t211042, NM(42), SITE(131695), nullptr, uint32_t(0)); });
}
// gap 127840
Value w14454(const Call& c) { Globals& G = *now_; (void)c;     Value o_83973 = c[0]; Value u_83974 = c[1]; 
double s2_83975 = (0.5 + ({ double t211606 = (0.5 * std::cos((num(u_83974) * 2.4))); (t211606 * (less(u_83974, Value(2.0), 0) ? 1.0 : 0.0)); }));
(void)({ const Value t211607[] = {o_83973, Value(G.STAND2_3835), Value((-2.0)), Value(0.0), TX(13239), TX(13239)}; call(G.pose2_3851, undefined, t211607, uint32_t(6)); });
(void)({ const double t211608 = 0.3; put(o_83973, Value(9.0), Value(t211608)); t211608; });
(void)({ const double t211609 = 0.32; put(o_83973, Value(11.0), Value(t211609)); t211609; });
(void)({ const double t211611 = (-num(({ const Value t211610[] = {Value(0.05), Value(0.18), Value(s2_83975)}; call(G.mix13_3817, undefined, t211610, uint32_t(3)); }))); put(o_83973, Value(13.0), Value(t211611)); t211611; });
return undefined;
}
// function 128803
Value w14523(const Call& c) { (void)c;     Value s2_84299 = c[0]; 
(void)({ const bool t212765 = false; set(s2_84299, NM(1015), Value(t212765), SITE(132819)); t212765; });
(void)({ const Value t212766 = TX(2513); set(s2_84299, NM(10), t212766, SITE(132820)); t212766; });
return undefined;
}
// towing 129172
Value w14546(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_84463 = c[0]; 
Value g_84464 = get(self, NM(2929), SITE(133444)); Value m3_84465 = get(self, NM(1621), SITE(133445));
if (!truthy(get(self, NM(1961), SITE(133446)))) {
{
if (((({ Value t213483 = get(m3_84465, NM(0), SITE(133447)); less(t213483, Value((num(({ Value t213482 = get(self, NM(297), SITE(133448)); add(t213482, get(g_84464, NM(509), SITE(133449))); })) - 6.0)), 1); }) || less(get(self, NM(1211), SITE(133450)), Value(0.02), 1)) || equal(get(self, NM(9), SITE(133451)), TX(7993)))) {
return undefined;
}
(void)({ const Value t213485 = made(SHAPE(2015), {Value(0.0), Value((num(({ Value t213484 = get(self, NM(297), SITE(133452)); add(t213484, get(g_84464, NM(509), SITE(133453))); })) - 32.0)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1961), t213485, SITE(133454)); t213485; });
}
}
Value r_84466 = get(self, NM(1961), SITE(133455)); double gap3_84467 = ({ double t213487 = (num(({ Value t213486 = get(self, NM(297), SITE(133456)); add(t213486, get(g_84464, NM(509), SITE(133457))); })) - 0.55); (t213487 - num(get(r_84466, NM(0), SITE(133458)))); });
(void)({ const Value t213488 = r_84466; const Value t213490 = get(t213488, NM(93), SITE(133459)); const Value t213491 = add(t213490, dt_84463); set(t213488, NM(93), t213491, SITE(133460)); t213491; });
(void)({ const Value t213492 = r_84466; const Value t213494 = get(t213492, NM(99), SITE(133461)); const Value t213495 = add(t213494, dt_84463); set(t213492, NM(99), t213495, SITE(133462)); t213495; });
if (equal(get(r_84466, NM(81), SITE(133463)), Value(0.0))) {
{
(void)({ const Value t213496 = r_84466; const Value t213498 = get(t213496, NM(141), SITE(133464)); const Value t213499 = add(t213498, ({ const Value t213500[] = {Value((Jmin(5.5, std::sqrt(Jmax(0.0, (1.8 * gap3_84467)))) - num(get(r_84466, NM(141), SITE(133465))))), Value(((-3.0) * num(dt_84463))), Value((1.4 * num(dt_84463)))}; call(G.clamp18_3816, undefined, t213500, uint32_t(3)); })); set(t213496, NM(141), t213499, SITE(133466)); t213499; });
if (((gap3_84467 < 0.03) || (less(get(r_84466, NM(141), SITE(133467)), Value(0.02), 0) && less(get(r_84466, NM(93), SITE(133468)), Value(3.0), 1)))) {
{
(void)({ const double t213501 = 1.0; set(r_84466, NM(81), Value(t213501), SITE(133469)); t213501; });
(void)({ const double t213503 = ({ const double t213502 = 0.0; set(r_84466, NM(141), Value(t213502), SITE(133470)); t213502; }); set(r_84466, NM(99), Value(t213503), SITE(133471)); t213503; });
}
}
}
} else {
if (equal(get(r_84466, NM(81), SITE(133472)), Value(1.0))) {
{
(void)({ const Value t213505 = ({ const Value t213504[] = {Value((num(get(r_84466, NM(99), SITE(133473))) / 1.4))}; call(G.ease9_3818, undefined, t213504, uint32_t(1)); }); set(r_84466, NM(3240), t213505, SITE(133474)); t213505; });
if (less(get(r_84466, NM(99), SITE(133475)), Value(1.8), 1)) {
{
(void)({ const double t213506 = 2.0; set(r_84466, NM(81), Value(t213506), SITE(133476)); t213506; });
(void)({ const double t213507 = 0.0; set(r_84466, NM(99), Value(t213507), SITE(133477)); t213507; });
}
}
}
} else {
if (equal(get(r_84466, NM(81), SITE(133478)), Value(2.0))) {
{
(void)({ const Value t213509 = ({ const Value t213508[] = {Value((num(get(r_84466, NM(99), SITE(133479))) / 2.2))}; call(G.ease9_3818, undefined, t213508, uint32_t(1)); }); set(r_84466, NM(603), t213509, SITE(133480)); t213509; });
if (less(get(r_84466, NM(99), SITE(133481)), Value(2.8), 1)) {
(void)({ const double t213510 = 3.0; set(r_84466, NM(81), Value(t213510), SITE(133482)); t213510; });
}
}
} else {
{
(void)({ const double t213512 = Jmax((-6.0), ({ Value t213511 = get(r_84466, NM(141), SITE(133483)); (num(t213511) - (0.7 * num(dt_84463))); })); set(r_84466, NM(141), Value(t213512), SITE(133484)); t213512; });
(void)({ const Value t213513 = r_84466; const Value t213515 = get(t213513, NM(1420), SITE(133485)); const Value t213516 = add(t213515, Value((num(get(r_84466, NM(141), SITE(133486))) * num(dt_84463)))); set(t213513, NM(1420), t213516, SITE(133487)); t213516; });
}
}
}
}
(void)({ const Value t213517 = r_84466; const Value t213519 = get(t213517, NM(0), SITE(133488)); const Value t213520 = add(t213519, Value((num(get(r_84466, NM(141), SITE(133489))) * num(dt_84463)))); set(t213517, NM(0), t213520, SITE(133490)); t213520; });
(void)({ const Value t213521 = r_84466; const Value t213523 = get(t213521, NM(32), SITE(133491)); const Value t213524 = add(t213523, Value(((num(get(r_84466, NM(141), SITE(133492))) * num(dt_84463)) / 0.42))); set(t213521, NM(32), t213524, SITE(133493)); t213524; });
return undefined;
}
// swapped 129525
Value w14558(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84602 = c[0]; Value n3_84603 = c[1]; Value ox_84604 = c[2]; Value y_84605 = c[3]; Value k_84606 = c[4]; Value o_84607 = c[5]; 
if (!truthy(G.WRECKS_3892)) {
{
(void)(G.WRECKS_3892 = Value(1.0));
(void)({ const Value t213911 = ({ const Value t213909 = global(NM(1742), SITE(133883)); ({ const Value t213910[] = {G.shopwrecks_exports_3704}; invoke(t213909, NM(1743), SITE(133884), t213910, uint32_t(1)); }); }); ({ const Value t213912[] = {Value(function(w14559, "", 1, {}, 2))}; invoke(t213911, NM(1224), SITE(133885), t213912, uint32_t(1)); }); });
}
}
if (!truthy(get(G.WRECKS_3892, NM(1747), SITE(133886)))) {
return undefined;
}
Value g_84608 = get(self, NM(2929), SITE(133887));
(void)({ const Value t213915 = ({ const Value t213913 = G.WRECKS_3892; ({ const Value t213914[] = {x_84602, k_84606}; invoke(t213913, NM(1745), SITE(133888), t213914, uint32_t(2)); }); }); ({ const Value t213916[] = {ox_84604, y_84605, Value(function(w14560, "", 1, {n3_84603, g_84608, o_84607, self}, 2))}; invoke(t213915, NM(6), SITE(133889), t213916, uint32_t(3)); }); });
return undefined;
}
// T4 129809
Value f14576(Value p_84792, double d_84793, Value P14_84782, Value k_84777, Value hx7_84787, double C1_84785, double S110_84786, double hy2_84788) { 
double X_84794 = (({ Value t214342 = element(p_84792, 0.0); (num(t214342) - num(element(element(P14_84782, 0.0), 0.0))); }) * num(k_84777)); double Y_84795 = ((-({ double t214343 = (num(element(p_84792, 1.0)) - d_84793); (t214343 - num(element(element(P14_84782, 0.0), 1.0))); })) * num(k_84777));
return listed({Value((num(add(hx7_84787, Value((X_84794 * C1_84785)))) - (Y_84795 * S110_84786))), Value(((hy2_84788 + (X_84794 * S110_84786)) + (Y_84795 * C1_84785)))});
}
// bits 130611
Value w14630(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_85214 = c[0]; Value q2_85215 = c[1]; 
Value f3_85216 = get(self, NM(484), SITE(135320)); Value B8_85217 = ({ Value t215520; t215520 = ({ const Value t215521 = f3_85216; if (t215521.none()) goto L215519; get(t215521, NM(766), SITE(135321)); }); L215519: t215520; });
if (!truthy(B8_85217)) {
return undefined;
}
Value H5_85218 = ({ const Value t215523 = self; Value t215522 = get(t215523, NM(2681), SITE(135322)); if (!truthy(t215522)) { t215522 = ({ const Value t215524[] = {Value(1500.0)}; construct(G.Heap_3123, t215524, uint32_t(1)); }); set(t215523, NM(2681), t215522, SITE(135323)); } t215522; }); Value e_85219 = get(A3_85214, NM(772), SITE(135324));
(void)({ const double t215525 = 0.0; set(H5_85218, NM(86), Value(t215525), SITE(135325)); t215525; });
Value body3_85220 = get(self, NM(229), SITE(135326)); Value COL_85221 = made(SHAPE(2022), {listed({Value(196.0), Value(214.0), Value(222.0)}), listed({Value(128.0), Value(138.0), Value(146.0)}), listed({Value(30.0), Value(33.0), Value(36.0)}), listed({Value(160.0), Value(170.0), Value(176.0)}), listed({Value(186.0), Value(194.0), Value(198.0)}), listed({Value(24.0), Value(27.0), Value(30.0)}), listed({Value(190.0), Value(198.0), Value(203.0)}), listed({Value(116.0), Value(126.0), Value(134.0)}), null, listed({Value(40.0), Value(48.0), Value(56.0)}), listed({Value(150.0), Value(160.0), Value(166.0)}), listed({Value(168.0), Value(178.0), Value(184.0)}), listed({Value(30.0), Value(33.0), Value(36.0)})});
{ double i_85222 = 0.0;
for (; ({ double t215527 = i_85222; less(Value(t215527), lengthOf(B8_85217, SITE(135327)), 0); }); (void)(i_85222 = (i_85222 + 11.0))) {
if (less(element(B8_85217, (i_85222 + 9.0)), Value(0.0), 1)) {
{
double j_85223 = ((i_85222 / 11.0) * 3.0); Value ty_85224 = element(B8_85217, (i_85222 + 8.0)); Value o_85225 = ({ const Value t215528 = self; ({ const Value t215529[] = {A3_85214, q2_85215, element(B8_85217, i_85222), element(get(f3_85216, NM(585), SITE(135328)), j_85223), element(B8_85217, (i_85222 + 1.0))}; invoke(t215528, NM(6), SITE(135329), t215529, uint32_t(5)); }); }); double dx_85226 = ({ Value t215530 = element(o_85225, 0.0); (num(t215530) - num(element(e_85219, 0.0))); }); double dy_85227 = ({ Value t215531 = element(o_85225, 1.0); (num(t215531) - num(element(e_85219, 1.0))); }); double dz_85228 = ({ Value t215532 = element(o_85225, 2.0); (num(t215532) - num(element(e_85219, 2.0))); }); double d_85229 = ((dx_85226 * dx_85226) + (dz_85228 * dz_85228));
if (((d_85229 > 14400.0) || (d_85229 < 1.4))) {
continue;
}
Value a2_85230 = element(B8_85217, (i_85222 + 6.0)); Value b_85231 = element(B8_85217, (i_85222 + 7.0)); Value c2_85232 = ({ const Value t215533 = element(COL_85221, ty_85224); truthy(t215533) ? t215533 : body3_85220; }); Value h4_85233 = get(({ const Value t215534 = get(A3_85214, NM(1405), SITE(135330)); ({ const Value t215535[] = {({ Value t215536 = get(q2_85215, NM(6), SITE(135331)); add(t215536, element(B8_85217, i_85222)); }), Value(object())}; invoke(t215534, NM(6), SITE(135332), t215535, uint32_t(2)); }); }), NM(100), SITE(135333)); Value y_85234 = add(h4_85233, ((equal(ty_85224, get(G.BIT_3059, NM(513), SITE(135338))) || equal(ty_85224, get(G.BIT_3059, NM(716), SITE(135339)))) ? Value(({ double t215538 = (0.25 * std::sin(num(element(get(f3_85216, NM(585), SITE(135334)), (j_85223 + 2.0))))); (t215538 + (equal(ty_85224, get(G.BIT_3059, NM(716), SITE(135336))) ? (0.6 * std::sin(num(({ double t215537 = (num(element(B8_85217, (i_85222 + 4.0))) * 0.35); add(Value(t215537), element(get(f3_85216, NM(585), SITE(135335)), (j_85223 + 2.0))); })))) : 0.0)); })) : element(get(f3_85216, NM(585), SITE(135337)), (j_85223 + 2.0)))); Value F6_85235 = listed({Value(std::sin(num(y_85234))), Value(0.0), Value((-std::cos(num(y_85234))))}); Value R3_85236 = listed({Value(std::cos(num(y_85234))), Value(0.0), Value(std::sin(num(y_85234)))});
Value st4_85237 = element(B8_85217, (i_85222 + 9.0)); bool lying5_85238 = less(st4_85237, Value(1.0), 1); bool disc_85239 = (((equal(ty_85224, get(G.BIT_3059, NM(513), SITE(135340))) || equal(ty_85224, get(G.BIT_3059, NM(716), SITE(135341)))) || equal(ty_85224, get(G.BIT_3059, NM(565), SITE(135342)))) || equal(ty_85224, get(G.BIT_3059, NM(57), SITE(135343))));

if (disc_85239) {
{
double wide4_85260 = ((equal(ty_85224, get(G.BIT_3059, NM(565), SITE(135345))) || equal(ty_85224, get(G.BIT_3059, NM(57), SITE(135346)))) ? 0.015 : (equal(ty_85224, get(G.BIT_3059, NM(513), SITE(135344))) ? 0.1 : 0.08)); double N8_85261 = 10.0; Value E12_85262 = F6_85235; Value E2_85263 = (lying5_85238 ? R3_85236 : listed({Value(0.0), Value(1.0), Value(0.0)})); Value E32_85264 = (lying5_85238 ? listed({Value(0.0), Value(1.0), Value(0.0)}) : R3_85236); Value rim4_85265 = (equal(ty_85224, get(G.BIT_3059, NM(513), SITE(135348))) ? listed({Value(150.0), Value(158.0), Value(164.0)}) : (equal(ty_85224, get(G.BIT_3059, NM(716), SITE(135347))) ? null : c2_85232));
{ double n3_85266 = 0.0;
for (; (n3_85266 < N8_85261); (n3_85266 = (n3_85266 + 1.0))) {
{
double t0_85267 = ({ double t215541 = (-num(element(B8_85217, (i_85222 + 4.0)))); (t215541 + (({ double t215540 = n3_85266; (t215540 * G.TAU61_3897); }) / N8_85261)); }); double t1_85268 = (t0_85267 + (G.TAU61_3897 / N8_85261)); double c0_85269 = (std::cos(t0_85267) * num(a2_85230)); double s0_85270 = (std::sin(t0_85267) * num(a2_85230)); double c1_85271 = (std::cos(t1_85268) * num(a2_85230)); double s1_85272 = (std::sin(t1_85268) * num(a2_85230));
(void)({ const Value t215542 = H5_85218; ({ const Value t215543[] = {f14631(c0_85269, s0_85270, (-wide4_85260), E12_85262, E2_85263, E32_85264, dx_85226, dy_85227, dz_85228), f14631(c1_85271, s1_85272, (-wide4_85260), E12_85262, E2_85263, E32_85264, dx_85226, dy_85227, dz_85228), f14631(c1_85271, s1_85272, wide4_85260, E12_85262, E2_85263, E32_85264, dx_85226, dy_85227, dz_85228), f14631(c0_85269, s0_85270, wide4_85260, E12_85262, E2_85263, E32_85264, dx_85226, dy_85227, dz_85228), f14632(c2_85232, Value((0.75 + (0.4 * Jmax(0.0, std::sin(t0_85267))))))}; invoke(t215542, NM(1588), SITE(135349), t215543, uint32_t(5)); }); });
double m3_85273 = (equal(ty_85224, get(G.BIT_3059, NM(716), SITE(135351))) ? 0.58 : (equal(ty_85224, get(G.BIT_3059, NM(513), SITE(135350))) ? 0.66 : 0.02));
for (Walk t215544(listed({Value((-1.0)), Value(1.0)})); t215544.next();) { Value s2_85274 = t215544.now();
{
(void)({ const Value t215545 = H5_85218; ({ const Value t215546[] = {f14631(c0_85269, s0_85270, (num(s2_85274) * wide4_85260), E12_85262, E2_85263, E32_85264, dx_85226, dy_85227, dz_85228), f14631(c1_85271, s1_85272, (num(s2_85274) * wide4_85260), E12_85262, E2_85263, E32_85264, dx_85226, dy_85227, dz_85228), f14631((c1_85271 * m3_85273), (s1_85272 * m3_85273), (num(s2_85274) * wide4_85260), E12_85262, E2_85263, E32_85264, dx_85226, dy_85227, dz_85228), f14631((c0_85269 * m3_85273), (s0_85270 * m3_85273), (num(s2_85274) * wide4_85260), E12_85262, E2_85263, E32_85264, dx_85226, dy_85227, dz_85228), f14632(c2_85232, Value(((equal(ty_85224, get(G.BIT_3059, NM(565), SITE(135352))) || equal(ty_85224, get(G.BIT_3059, NM(57), SITE(135353)))) ? (truthy(double(i32(n3_85266) & i32(1.0))) ? 0.8 : 1.05) : 0.9)))}; invoke(t215545, NM(1588), SITE(135354), t215546, uint32_t(5)); }); });
if (truthy(({ const Value t215547 = rim4_85265; !truthy(t215547) ? t215547 : Value(equal(ty_85224, get(G.BIT_3059, NM(513), SITE(135355)))); }))) {
(void)({ const Value t215548 = H5_85218; ({ const Value t215549[] = {f14631((c0_85269 * m3_85273), (s0_85270 * m3_85273), (num(s2_85274) * wide4_85260), E12_85262, E2_85263, E32_85264, dx_85226, dy_85227, dz_85228), f14631((c1_85271 * m3_85273), (s1_85272 * m3_85273), (num(s2_85274) * wide4_85260), E12_85262, E2_85263, E32_85264, dx_85226, dy_85227, dz_85228), f14631((c1_85271 * 0.05), (s1_85272 * 0.05), ((num(s2_85274) * wide4_85260) * 0.7), E12_85262, E2_85263, E32_85264, dx_85226, dy_85227, dz_85228), f14631((c0_85269 * 0.05), (s0_85270 * 0.05), ((num(s2_85274) * wide4_85260) * 0.7), E12_85262, E2_85263, E32_85264, dx_85226, dy_85227, dz_85228), f14632(rim4_85265, Value((truthy(double(i32(n3_85266) & i32(1.0))) ? 0.5 : 1.0)))}; invoke(t215548, NM(1588), SITE(135356), t215549, uint32_t(5)); }); });
}
}
}
}
} }
continue;
}
}
double S37_85242 = std::sin(num(element(B8_85217, (i_85222 + 4.0)))); double K_85243 = std::cos(num(element(B8_85217, (i_85222 + 4.0)))); Value E1_85244 = listed({Value((num(element(F6_85235, 0.0)) * K_85243)), Value(S37_85242), Value((num(element(F6_85235, 2.0)) * K_85243))}); Value E3_85245 = listed({Value(((-num(element(F6_85235, 0.0))) * S37_85242)), Value(K_85243), Value(((-num(element(F6_85235, 2.0))) * S37_85242))}); double across2_85246 = (equal(ty_85224, get(G.BIT_3059, NM(2932), SITE(135365))) ? (num(get(get(self, NM(99), SITE(135357)), NM(32), SITE(135358))) * 0.46) : (equal(ty_85224, get(G.BIT_3059, NM(550), SITE(135364))) ? 0.8 : ((((equal(ty_85224, get(G.BIT_3059, NM(681), SITE(135360))) || equal(ty_85224, get(G.BIT_3059, NM(2931), SITE(135361)))) || equal(ty_85224, get(G.BIT_3059, NM(3210), SITE(135362)))) || equal(ty_85224, get(G.BIT_3059, NM(1378), SITE(135363)))) ? (num(b_85231) * 0.7) : (equal(ty_85224, get(G.BIT_3059, NM(1175), SITE(135359))) ? 0.07 : (num(a2_85230) * 0.42))))); double L1_85247 = (equal(ty_85224, get(G.BIT_3059, NM(2932), SITE(135366))) ? 0.1 : (num(a2_85230) * 0.5)); double t_85248 = (equal(ty_85224, get(G.BIT_3059, NM(228), SITE(135368))) ? 0.003 : (equal(ty_85224, get(G.BIT_3059, NM(2927), SITE(135367))) ? 0.008 : Jmin(0.05, (num(b_85231) * 0.5)))); Value tone3_85249 = ({ const Value t215550[] = {Value((0.86 + (0.2 * num(element(E3_85245, 1.0))))), Value(0.6), Value(1.08)}; call(G.clamp19_3894, undefined, t215550, uint32_t(3)); });
double skew_85250 = ((equal(ty_85224, get(G.BIT_3059, NM(2927), SITE(135369))) || equal(ty_85224, get(G.BIT_3059, NM(228), SITE(135370)))) ? 0.45 : 0.0);
(void)({ const Value t215551 = H5_85218; ({ const Value t215552[] = {f14631((-L1_85247), (-across2_85246), t_85248, E1_85244, R3_85236, E3_85245, dx_85226, dy_85227, dz_85228), f14631(L1_85247, ((-across2_85246) * (1.0 - skew_85250)), t_85248, E1_85244, R3_85236, E3_85245, dx_85226, dy_85227, dz_85228), f14631((L1_85247 * (1.0 - skew_85250)), across2_85246, t_85248, E1_85244, R3_85236, E3_85245, dx_85226, dy_85227, dz_85228), f14631(((-L1_85247) * 0.8), (across2_85246 * 0.8), t_85248, E1_85244, R3_85236, E3_85245, dx_85226, dy_85227, dz_85228), f14632(c2_85232, tone3_85249)}; invoke(t215551, NM(1588), SITE(135371), t215552, uint32_t(5)); }); });
if (!equal(ty_85224, get(G.BIT_3059, NM(228), SITE(135372)))) {
{
(void)({ const Value t215553 = H5_85218; ({ const Value t215554[] = {f14631((-L1_85247), (-across2_85246), (-t_85248), E1_85244, R3_85236, E3_85245, dx_85226, dy_85227, dz_85228), f14631(L1_85247, ((-across2_85246) * (1.0 - skew_85250)), (-t_85248), E1_85244, R3_85236, E3_85245, dx_85226, dy_85227, dz_85228), f14631((L1_85247 * (1.0 - skew_85250)), across2_85246, (-t_85248), E1_85244, R3_85236, E3_85245, dx_85226, dy_85227, dz_85228), f14631(((-L1_85247) * 0.8), (across2_85246 * 0.8), (-t_85248), E1_85244, R3_85236, E3_85245, dx_85226, dy_85227, dz_85228), ({ Value t215555 = (equal(ty_85224, get(G.BIT_3059, NM(2927), SITE(135373))) ? listed({Value(70.0), Value(74.0), Value(78.0)}) : c2_85232); f14632(t215555, Value((num(tone3_85249) * 0.7))); })}; invoke(t215553, NM(1588), SITE(135374), t215554, uint32_t(5)); }); });
if ((t_85248 > 0.01)) {
{
(void)({ const Value t215556 = H5_85218; ({ const Value t215557[] = {f14631((-L1_85247), (-across2_85246), (-t_85248), E1_85244, R3_85236, E3_85245, dx_85226, dy_85227, dz_85228), f14631((-L1_85247), (-across2_85246), t_85248, E1_85244, R3_85236, E3_85245, dx_85226, dy_85227, dz_85228), f14631(((-L1_85247) * 0.8), (across2_85246 * 0.8), t_85248, E1_85244, R3_85236, E3_85245, dx_85226, dy_85227, dz_85228), f14631(((-L1_85247) * 0.8), (across2_85246 * 0.8), (-t_85248), E1_85244, R3_85236, E3_85245, dx_85226, dy_85227, dz_85228), f14632(c2_85232, Value(0.8))}; invoke(t215556, NM(1588), SITE(135375), t215557, uint32_t(5)); }); });
(void)({ const Value t215558 = H5_85218; ({ const Value t215559[] = {f14631(L1_85247, ((-across2_85246) * (1.0 - skew_85250)), (-t_85248), E1_85244, R3_85236, E3_85245, dx_85226, dy_85227, dz_85228), f14631(L1_85247, ((-across2_85246) * (1.0 - skew_85250)), t_85248, E1_85244, R3_85236, E3_85245, dx_85226, dy_85227, dz_85228), f14631((L1_85247 * (1.0 - skew_85250)), across2_85246, t_85248, E1_85244, R3_85236, E3_85245, dx_85226, dy_85227, dz_85228), f14631((L1_85247 * (1.0 - skew_85250)), across2_85246, (-t_85248), E1_85244, R3_85236, E3_85245, dx_85226, dy_85227, dz_85228), f14632(c2_85232, Value(0.7))}; invoke(t215558, NM(1588), SITE(135376), t215559, uint32_t(5)); }); });
}
}
}
}
}
}
} }
if (!truthy(get(H5_85218, NM(86), SITE(135377)))) {
return undefined;
}
(void)({ const Value t215560 = get(A3_85214, NM(278), SITE(135378)); ({ const Value t215561[] = {TX(2289)}; invoke(t215560, NM(568), SITE(135379), t215561, uint32_t(1)); }); });
(void)({ const Value t215562 = get(A3_85214, NM(278), SITE(135380)); ({ const Value t215563[] = {TX(2292), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t215562, NM(150), SITE(135381), t215563, uint32_t(2)); }); });
(void)({ const Value t215564 = get(A3_85214, NM(278), SITE(135382)); ({ const Value t215565[] = {TX(2290), Value(1.0)}; invoke(t215564, NM(150), SITE(135383), t215565, uint32_t(2)); }); });
(void)({ const Value t215566 = get(A3_85214, NM(278), SITE(135384)); ({ const Value t215567[] = {TX(2289), get(H5_85218, NM(154), SITE(135385)), Value((num(get(H5_85218, NM(86), SITE(135386))) * 6.0))}; invoke(t215566, NM(757), SITE(135387), t215567, uint32_t(3)); }); });
return undefined;
}
// function 130769
Value w14643(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_85392 = c.fn->held_()[0]; const double turn4_85397 = num(c.fn->held_()[1]); const double W6_85394 = num(c.fn->held_()[2]); const double H5_85395 = num(c.fn->held_()[3]); const double m3_85393 = num(c.fn->held_()[4]);  Value c2_85398 = c[0]; 
Value f3_85399 = get(a2_85392, NM(613), SITE(135596)); Value L2_85400 = get(a2_85392, NM(351), SITE(135597)); Value hm_85401 = get(a2_85392, NM(1015), SITE(135598));
(void)({ const Value t215842 = add(f3_85399, Value(turn4_85397)); set(a2_85392, NM(613), t215842, SITE(135599)); t215842; });
(void)({ const Value t215843 = get(a2_85392, NM(799), SITE(135600)); set(a2_85392, NM(351), t215843, SITE(135601)); t215843; });
(void)({ const Value t215844 = G.people6_3877; ({ const Value t215845[] = {c2_85398, Value((W6_85394 / 2.0)), Value((H5_85395 - 10.0)), Value(m3_85393), a2_85392}; invoke(t215844, NM(1452), SITE(135602), t215845, uint32_t(5)); }); });
(void)({ const Value t215846 = f3_85399; set(a2_85392, NM(613), t215846, SITE(135603)); t215846; });
(void)({ const Value t215847 = L2_85400; set(a2_85392, NM(351), t215847, SITE(135604)); t215847; });
(void)({ const Value t215848 = hm_85401; set(a2_85392, NM(1015), t215848, SITE(135605)); t215848; });
return undefined;
}
// car 131918
Value w14771(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t217206 = get(self, NM(3285), SITE(137050)); ({ const Value t217207[] = {get(self, NM(78), SITE(137051)), TX(15)}; invoke(t217206, NM(3309), SITE(137052), t217207, uint32_t(2)); }); });
}
// pulledUp 132726
Value w14845(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value left_86018 = c[0]; 
Value n3_86019 = get(self, NM(907), SITE(138003));
if (truthy(get(n3_86019, NM(823), SITE(138004)))) {
return undefined;
}
if ((less(left_86018, Value(8.0), 0) && !truthy(get(n3_86019, NM(3367), SITE(138005))))) {
{
(void)({ const bool t218143 = true; set(n3_86019, NM(3367), Value(t218143), SITE(138006)); t218143; });
if (less(left_86018, Value(3.0), 0)) {
(void)({ const Value t218144 = self; ({ const Value t218145[] = {Value(2.0), TX(13485), made(SHAPE(2064), {Value(0.7)})}; invoke(t218144, NM(2579), SITE(138007), t218145, uint32_t(3)); }); });
} else {
(void)({ const Value t218146 = self; ({ const Value t218147[] = {Value(0.8), Value(2.0), listed({TX(13485), TX(712), TX(13472)}), made(SHAPE(2064), {Value(0.5)})}; invoke(t218146, NM(3348), SITE(138008), t218147, uint32_t(4)); }); });
}
return undefined;
}
}
if (truthy(({ const Value t218149 = ({ const Value t218148 = get(n3_86019, NM(921), SITE(138009)); truthy(t218148) ? t218148 : get(n3_86019, NM(1820), SITE(138010)); }); !truthy(t218149) ? t218149 : Value(!truthy(get(n3_86019, NM(1211), SITE(138011)))); }))) {
return ({ const Value t218150 = self; invoke(t218150, NM(3358), SITE(138012), nullptr, uint32_t(0)); });
}
(void)({ const Value t218151 = self; ({ const Value t218152[] = {Value(0.25), Value(1.0), listed({TX(955), TX(1203)}), made(SHAPE(2069), {Value(0.15), Value(0.6)})}; invoke(t218151, NM(3348), SITE(138013), t218152, uint32_t(4)); }); });
return undefined;
}
// G14 133087
Value f14898(double v_86204, Value c2_86189) { 
Value g_86205 = ({ const Value t218868 = c2_86189; invoke(t218868, NM(3396), SITE(138707), nullptr, uint32_t(0)); });
(void)({ const double t218869 = v_86204; set(get(g_86205, NM(590), SITE(138708)), NM(470), Value(t218869), SITE(138709)); t218869; });
return g_86205;
}
// function 133466
Value w15066(const Call& c) { Globals& G = *now_; (void)c;     Value e_86427 = c[0]; 
return Value(({ double t220235 = ({ double t220233 = ({ Value t220230 = ({ const Value t220227 = e_86427; ({ const Value t220228[] = {TX(13183)}; invoke(t220227, NM(6), SITE(139489), t220228, uint32_t(1)); }); }); (num(t220230) * num(({ Value t220229 = get(e_86427, NM(3416), SITE(139490)); add(t220229, get(e_86427, NM(223), SITE(139491))); }))); }); (t220233 * (equal(get(e_86427, NM(62), SITE(139493)), TX(634)) ? (0.4 * num(({ const Value t220231 = e_86427; ({ const Value t220232[] = {Value(95.0), Value(300.0)}; invoke(t220231, NM(368), SITE(139492), t220232, uint32_t(2)); }); }))) : 0.8)); }); (t220235 * num(({ const Value t220234[] = {e_86427, Value(5.8), Value(17.8)}; call(G.hours_3984, undefined, t220234, uint32_t(3)); }))); }));
}
// function 133507
Value w15108(const Call& c) { Globals& G = *now_; (void)c;     Value e_86469 = c[0]; 
return Value(({ double t220523 = ({ double t220521 = ({ Value t220519 = ({ const Value t220516[] = {e_86469, TX(1729), TX(6513), TX(13561)}; call(G.at9_3983, undefined, t220516, uint32_t(4)); }); (num(t220519) * num(({ const Value t220517 = e_86469; ({ const Value t220518[] = {Value(196.0), Value(270.0), Value(8.0)}; invoke(t220517, NM(368), SITE(139629), t220518, uint32_t(3)); }); }))); }); (t220521 * num(({ Value t220520 = get(e_86469, NM(292), SITE(139630)); add(t220520, Value((0.5 * num(get(e_86469, NM(3417), SITE(139631)))))); }))); }); (t220523 * num(({ const Value t220522[] = {get(e_86469, NM(70), SITE(139632)), Value(14.0), Value(18.0)}; call(G.up3_3981, undefined, t220522, uint32_t(3)); }))); }));
}
// function 133622
Value w15162(const Call& c) { (void)c;     Value e_86531 = c[0]; 
return Value(({ Value t220734 = ({ const Value t220730 = e_86531; ({ const Value t220731[] = {TX(137)}; invoke(t220730, NM(6), SITE(139726), t220731, uint32_t(1)); }); }); (num(t220734) * num(add(({ const Value t220732 = e_86531; ({ const Value t220733[] = {Value((-8.0)), Value(0.0)}; invoke(t220732, NM(350), SITE(139727), t220733, uint32_t(2)); }); }), Value(0.25)))); }));
}
// function 133650
Value w15189(const Call& c) { (void)c;     Value e_86558 = c[0]; 
return Value((({ double t220947 = ({ Value t220944 = ({ const Value t220940 = e_86558; ({ const Value t220941[] = {TX(1684)}; invoke(t220940, NM(6), SITE(139841), t220941, uint32_t(1)); }); }); (num(t220944) * num(({ const Value t220942 = e_86558; ({ const Value t220943[] = {Value((-3.0)), Value(2.0)}; invoke(t220942, NM(350), SITE(139842), t220943, uint32_t(2)); }); }))); }); (t220947 * num(add(Value(0.25), ({ const Value t220945 = e_86558; ({ const Value t220946[] = {Value(55.0), Value(210.0)}; invoke(t220945, NM(368), SITE(139843), t220946, uint32_t(2)); }); })))); }) * 1.6));
}
// function 133712
Value w15246(const Call& c) { Globals& G = *now_; (void)c;     Value e_86615 = c[0]; 
return Value((({ Value t221314 = ({ const Value t221305 = e_86615; ({ const Value t221306[] = {TX(168), TX(1708)}; invoke(t221305, NM(6), SITE(140051), t221306, uint32_t(2)); }); }); (num(t221314) * ({ double t221313 = ({ Value t221309 = ({ const Value t221307[] = {get(e_86615, NM(68), SITE(140052)), Value(5.7), Value(5.95)}; call(G.up4_4003, undefined, t221307, uint32_t(3)); }); (num(t221309) * (1.0 - num(({ const Value t221308[] = {get(e_86615, NM(68), SITE(140053)), Value(6.4), Value(6.7)}; call(G.up4_4003, undefined, t221308, uint32_t(3)); })))); }); (t221313 + ({ Value t221312 = ({ const Value t221310[] = {get(e_86615, NM(68), SITE(140054)), Value(17.2), Value(17.5)}; call(G.up4_4003, undefined, t221310, uint32_t(3)); }); (num(t221312) * (1.0 - num(({ const Value t221311[] = {get(e_86615, NM(68), SITE(140055)), Value(18.6), Value(18.9)}; call(G.up4_4003, undefined, t221311, uint32_t(3)); })))); })); })); }) * 2.5));
}
// function 133739
Value w15288(const Call& c) { (void)c;     Value e_86657 = c[0]; 
return Value((equal(get(e_86657, NM(392), SITE(140222)), TX(167)) ? 1.0 : (equal(get(e_86657, NM(392), SITE(140221)), TX(138)) ? 0.5 : 0.0)));
}
// ring 135205
Value w15456(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_87288 = c[0]; Value E2_87289 = c[1]; 
Value R3_87290 = get(c2_87288, NM(3499), SITE(142609)); double n3_87291 = std::ceil((num(R3_87290) * Jmin(3.4, num(({ Value t224087 = get(E2_87289, NM(509), SITE(142610)); add(t224087, Value((num(({ const Value t224086 = ({ Value t224082; t224082 = ({ const Value t224085 = ({ const Value t224083 = get(E2_87289, NM(508), SITE(142611)); ({ const Value t224084[] = {Value((-1.0))}; invoke(t224083, NM(6), SITE(142612), t224084, uint32_t(1)); }); }); if (t224085.none()) goto L224081; element(t224085, 0.0); }); L224081: t224082; }); truthy(t224086) ? t224086 : Value(0.0); })) * 0.55))); }))))); Value G14_87292 = ({ const Value t224088[] = {Value(n3_87291)}; construct(global(NM(485), SITE(142613)), t224088, uint32_t(1)); }); Value A3_87293 = ({ const Value t224089[] = {Value((double(i32(n3_87291) >> (u32(6.0) & 31)) + 1.0))}; construct(global(NM(485), SITE(142614)), t224089, uint32_t(1)); }); Value b_87294 = ({ const Value t224090 = c2_87288; ({ const Value t224091[] = {Value(2.0), Value(n3_87291), R3_87290}; invoke(t224090, NM(3500), SITE(142615), t224091, uint32_t(3)); }); });
double sum5_87295 = 0.0;

(void)({ double t224093 = ({ double t224092 = (truthy(lengthOf(get(E2_87289, NM(508), SITE(142616)), SITE(142617))) ? 0.28 : 1.0); (t224092 * std::exp((((-6.9) * 0.012) / num(get(E2_87289, NM(509), SITE(142618)))))); }); f15457(Value(0.012), n3_87291, Value(t224093), (num(get(E2_87289, NM(509), SITE(142619))) / 6.9), 0.0, R3_87290, n3_87291, G14_87292); });
for (Walk t224094(get(E2_87289, NM(508), SITE(142620))); t224094.next();) { const Value t224095 = listOf(t224094.now()); Value at11_87308 = element(t224095, 0.0); Value k2_87309 = element(t224095, 1.0);
(void)({ double t224096 = (0.6 * num(R3_87290)); f15457(at11_87308, t224096, k2_87309, 0.05, (0.012 * num(R3_87290)), R3_87290, n3_87291, G14_87292); });
}
{ double i_87310 = 0.0;
for (; ({ double t224098 = i_87310; less(Value(t224098), lengthOf(A3_87293, SITE(142621)), 0); }); (i_87310 = (i_87310 + 1.0))) {
(void)({ double t224101 = i_87310; ({ const double t224100 = (1.0 - std::exp((({ double t224099 = ((-6.283) * num(get(E2_87289, NM(1466), SITE(142622)))); (t224099 * (1.0 - (((0.55 * i_87310) * 64.0) / n3_87291))); }) / num(R3_87290)))); put(A3_87293, Value(t224101), Value(t224100)); t224100; }); });
} }
{ double ch2_87311 = 0.0;
for (; (ch2_87311 < 2.0); (ch2_87311 = (ch2_87311 + 1.0))) {
{
Value x_87312 = ({ const Value t224103 = b_87294; ({ const Value t224104[] = {Value(ch2_87311)}; invoke(t224103, NM(3501), SITE(142623), t224104, uint32_t(1)); }); });
double y_87313 = 0.0; double z_87314 = 0.0; double r_87315 = double(i32((7919.0 * (ch2_87311 + 1.0))) | i32(0.0));
{ double i_87316 = 0.0;
for (; (i_87316 < n3_87291); (i_87316 = (i_87316 + 1.0))) {
{
(void)(r_87315 = double(i32((Jimul(r_87315, 1664525.0) + 1013904223.0)) | i32(0.0)));
Value a2_87317 = element(A3_87293, double(i32(i_87316) >> (u32(6.0) & 31)));
(void)(y_87313 = ({ double t224107 = y_87313; (t224107 + (num(a2_87317) * ({ double t224106 = (r_87315 / 2147483648.0); (t224106 - y_87313); }))); }));
(void)(z_87314 = ({ double t224109 = z_87314; (t224109 + (num(a2_87317) * ({ double t224108 = y_87313; (t224108 - z_87314); }))); }));
double v_87318 = ({ double t224110 = z_87314; (t224110 * num(element(G14_87292, i_87316))); });
(void)({ const double t224111 = v_87318; put(x_87312, Value(i_87316), Value(t224111)); t224111; });
(void)(sum5_87295 = (sum5_87295 + (v_87318 * v_87318)));
}
} }
}
} }
double k_87297 = (1.0 / std::sqrt((sum5_87295 / 2.0)));
{ double ch2_87319 = 0.0;
for (; (ch2_87319 < 2.0); (ch2_87319 = (ch2_87319 + 1.0))) {
{
Value x_87320 = ({ const Value t224113 = b_87294; ({ const Value t224114[] = {Value(ch2_87319)}; invoke(t224113, NM(3501), SITE(142624), t224114, uint32_t(1)); }); });
{ double i_87321 = 0.0;
for (; (i_87321 < n3_87291); (i_87321 = (i_87321 + 1.0))) {
(void)({ const Value t224116 = x_87320; const Value t224117 = Value(i_87321); const Value t224118 = element(t224116, t224117); const double t224119 = (num(t224118) * k_87297); put(t224116, t224117, Value(t224119)); t224119; });
} }
}
} }
return b_87294;
}
// function 135924
Value w15556(const Call& c) { (void)c;     Value c2_87680 = c[0]; 
return listed({TX(1621), c2_87680});
}
// floor 137300
Value w15657(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y02_88309 = c[0]; Value y12_88310 = c[1]; 
const Value t227012 = get(self, NM(956), SITE(145158)); needObject(t227012); Value c2_88311 = get(t227012, NM(99), SITE(145159)); Value box10_88312 = get(t227012, NM(204), SITE(145160)); Value L2_88313 = get(t227012, NM(190), SITE(145161)); Value here3_88314 = get(t227012, NM(91), SITE(145162));
(void)({ Value t227014 = get(self, NM(956), SITE(145163)); ({ const Value t227013 = listed({add(y02_88309, Value(3.0)), y12_88310}); set(t227014, NM(396), t227013, SITE(145164)); t227013; }); });
(void)({ const Value t227016 = ({ const Value t227015[] = {get(self, NM(1125), SITE(145165))}; call(G.css_1312, undefined, t227015, uint32_t(1)); }); set(c2_88311, NM(49), t227016, SITE(145166)); t227016; });
(void)({ const Value t227017 = c2_88311; ({ const Value t227018[] = {get(box10_88312, NM(0), SITE(145167)), y02_88309, get(box10_88312, NM(32), SITE(145168)), Value((num(y12_88310) - num(y02_88309)))}; invoke(t227017, NM(235), SITE(145169), t227018, uint32_t(4)); }); });
if (less(get(here3_88314, NM(463), SITE(145170)), Value(0.04), 1)) {
{
Value g_88315 = ({ const Value t227019 = c2_88311; ({ const Value t227020[] = {Value(0.0), y02_88309, Value(0.0), y12_88310}; invoke(t227019, NM(225), SITE(145171), t227020, uint32_t(4)); }); }); Value s2_88316 = ({ const Value t227021[] = {get(L2_88313, NM(238), SITE(145172)), G.WHITE28_4067, Value((0.15 * num(get(L2_88313, NM(223), SITE(145173)))))}; call(G.mixc_1313, undefined, t227021, uint32_t(3)); }); double a2_88317 = ({ Value t227022 = get(here3_88314, NM(463), SITE(145174)); (num(t227022) * (1.0 - num(get(here3_88314, NM(2700), SITE(145175))))); });
(void)({ const Value t227023 = g_88315; ({ const Value t227024[] = {Value(0.0), ({ const Value t227025[] = {s2_88316, Value((0.34 * a2_88317))}; call(G.css_1312, undefined, t227025, uint32_t(2)); })}; invoke(t227023, NM(226), SITE(145176), t227024, uint32_t(2)); }); });
(void)({ const Value t227026 = g_88315; ({ const Value t227027[] = {Value(1.0), ({ const Value t227028[] = {({ const Value t227029[] = {get(L2_88313, NM(38), SITE(145177)), get(L2_88313, NM(62), SITE(145178)), Value(0.4)}; call(G.mixc_1313, undefined, t227029, uint32_t(3)); }), Value((0.22 * a2_88317))}; call(G.css_1312, undefined, t227028, uint32_t(2)); })}; invoke(t227026, NM(226), SITE(145179), t227027, uint32_t(2)); }); });
(void)({ const Value t227030 = g_88315; set(c2_88311, NM(49), t227030, SITE(145180)); t227030; });
(void)({ const Value t227031 = c2_88311; ({ const Value t227032[] = {get(box10_88312, NM(0), SITE(145181)), y02_88309, get(box10_88312, NM(32), SITE(145182)), Value((num(y12_88310) - num(y02_88309)))}; invoke(t227031, NM(235), SITE(145183), t227032, uint32_t(4)); }); });
}
}
if (less(get(here3_88314, NM(634), SITE(145184)), Value(0.03), 1)) {
{
(void)({ const Value t227036 = ({ const Value t227033[] = {({ const Value t227034 = L2_88313; ({ const Value t227035[] = {listed({Value(204.0), Value(162.0), Value(110.0)})}; invoke(t227034, NM(229), SITE(145185), t227035, uint32_t(1)); }); }), Value((0.4 * num(get(here3_88314, NM(634), SITE(145186)))))}; call(G.css_1312, undefined, t227033, uint32_t(2)); }); set(c2_88311, NM(49), t227036, SITE(145187)); t227036; });
(void)({ const Value t227037 = c2_88311; ({ const Value t227038[] = {get(box10_88312, NM(0), SITE(145188)), y02_88309, get(box10_88312, NM(32), SITE(145189)), Value((num(y12_88310) - num(y02_88309)))}; invoke(t227037, NM(235), SITE(145190), t227038, uint32_t(4)); }); });
}
}
return undefined;
}
// wish 137453
Value w15673(const Call& c) { (void)c;     Value D9_88426 = c[0]; Value side7_88427 = c[1]; Value over18_88428 = c[2]; Value hand5_88429 = c[3]; 
if (truthy(({ const bool t227224 = !truthy(D9_88426); t227224 ? Value(t227224) : get(D9_88426, NM(404), SITE(145346)); }))) {
return null;
}
if (truthy(({ const bool t227225 = less(side7_88427, Value(0.0), 0); !t227225 ? Value(t227225) : get(D9_88426, NM(335), SITE(145347)); }))) {
return Value(true);
}
if ((less(side7_88427, Value(0.0), 1) && !truthy(over18_88428))) {
{
if ((!truthy(get(D9_88426, NM(335), SITE(145348))) && (equal(get(get(D9_88426, NM(414), SITE(145349)), NM(494), SITE(145350)), TX(191)) || equal(get(get(D9_88426, NM(414), SITE(145351)), NM(494), SITE(145352)), TX(192))))) {
return Value(true);
}
if (truthy(({ const Value t227226 = get(D9_88426, NM(335), SITE(145353)); truthy(t227226) ? t227226 : hand5_88429; }))) {
return Value(false);
}
}
}
return null;
}
// lefty 138137
Value w15731(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((((!!truthy(get(self, NM(2235), SITE(146204))) && !!truthy(get(self, NM(90), SITE(146205)))) && equal(get(get(get(self, NM(90), SITE(146206)), NM(62), SITE(146207)), NM(77), SITE(146208)), TX(35))) && !truthy(get(get(self, NM(90), SITE(146209)), NM(63), SITE(146210)))));
}
// arrow 138344
Value w15752(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_88715 = c[0]; Value w_88716 = c[1]; Value y_88717 = c[2]; 
if (!equal(({ const Value t228354 = ({ Value t228351; t228351 = ({ const Value t228353 = get(({ const Value t228352 = get(self, NM(3285), SITE(146654)); invoke(t228352, NM(3543), SITE(146655), nullptr, uint32_t(0)); }), NM(2184), SITE(146656)); if (t228353.none()) goto L228350; get(t228353, NM(831), SITE(146657)); }); L228350: t228351; }); !t228354.none() ? t228354 : Value(1.0); }), Value(2.0))) {
return undefined;
}
Value D9_88718 = get(self, NM(850), SITE(146658)); Value f3_88719 = get(self, NM(414), SITE(146659)); Value on13_88720 = ({ const Value t228356 = ({ const Value t228355 = get(D9_88718, NM(335), SITE(146660)); !truthy(t228355) ? t228355 : Value(!truthy(get(D9_88718, NM(404), SITE(146661)))); }); !truthy(t228356) ? t228356 : get(f3_88719, NM(496), SITE(146662)); });
(void)({ const Value t228361 = ({ Value t228360 = ({ const Value t228357 = get(self, NM(3553), SITE(146663)); truthy(t228357) ? t228357 : Value(0.0); }); add(t228360, Value((({ double t228359 = (truthy(on13_88720) ? 1.0 : 0.0); (t228359 - num(({ const Value t228358 = get(self, NM(3553), SITE(146664)); truthy(t228358) ? t228358 : Value(0.0); }))); }) * 0.25))); }); set(self, NM(3553), t228361, SITE(146665)); t228361; });
if (less(get(self, NM(3553), SITE(146666)), Value(0.03), 0)) {
return undefined;
}
bool lit6_88721 = (Jmod((num(get(self, NM(94), SITE(146667))) * 1.45), 1.0) < 0.55); double X_88722 = Jround((num(w_88716) / 2.0)); double Y_88723 = Jround(num(y_88717));
(void)({ const Value t228362 = x_88715; invoke(t228362, NM(54), SITE(146668), nullptr, uint32_t(0)); });
(void)({ const double t228363 = (num(get(self, NM(3553), SITE(146669))) * 0.6); set(x_88715, NM(151), Value(t228363), SITE(146670)); t228363; });
(void)({ const Value t228364 = TX(13727); set(x_88715, NM(49), t228364, SITE(146671)); t228364; });
(void)({ const Value t228365 = x_88715; invoke(t228365, NM(132), SITE(146672), nullptr, uint32_t(0)); });
(void)({ const Value t228366 = x_88715; ({ const Value t228367[] = {Value((X_88722 + 4.0)), Value(Y_88723), Value(14.0), Value(0.0), Value(7.0)}; invoke(t228366, NM(146), SITE(146673), t228367, uint32_t(5)); }); });
(void)({ const Value t228368 = x_88715; invoke(t228368, NM(134), SITE(146674), nullptr, uint32_t(0)); });
(void)({ const double t228369 = (num(get(self, NM(3553), SITE(146675))) * (lit6_88721 ? 1.0 : 0.25)); set(x_88715, NM(151), Value(t228369), SITE(146676)); t228369; });
(void)({ const Value t228370 = TX(13728); set(x_88715, NM(49), t228370, SITE(146677)); t228370; });
(void)({ const Value t228371 = x_88715; invoke(t228371, NM(132), SITE(146678), nullptr, uint32_t(0)); });
(void)({ const Value t228372 = x_88715; ({ const Value t228373[] = {Value((X_88722 + 13.0)), Value(Y_88723)}; invoke(t228372, NM(139), SITE(146679), t228373, uint32_t(2)); }); });
(void)({ const Value t228374 = x_88715; ({ const Value t228375[] = {Value((X_88722 + 4.0)), Value((Y_88723 - 7.0))}; invoke(t228374, NM(138), SITE(146680), t228375, uint32_t(2)); }); });
(void)({ const Value t228376 = x_88715; ({ const Value t228377[] = {Value((X_88722 + 4.0)), Value((Y_88723 - 3.0))}; invoke(t228376, NM(138), SITE(146681), t228377, uint32_t(2)); }); });
(void)({ const Value t228378 = x_88715; ({ const Value t228379[] = {Value((X_88722 - 5.0)), Value((Y_88723 - 3.0))}; invoke(t228378, NM(138), SITE(146682), t228379, uint32_t(2)); }); });
(void)({ const Value t228380 = x_88715; ({ const Value t228381[] = {Value((X_88722 - 5.0)), Value((Y_88723 + 3.0))}; invoke(t228380, NM(138), SITE(146683), t228381, uint32_t(2)); }); });
(void)({ const Value t228382 = x_88715; ({ const Value t228383[] = {Value((X_88722 + 4.0)), Value((Y_88723 + 3.0))}; invoke(t228382, NM(138), SITE(146684), t228383, uint32_t(2)); }); });
(void)({ const Value t228384 = x_88715; ({ const Value t228385[] = {Value((X_88722 + 4.0)), Value((Y_88723 + 7.0))}; invoke(t228384, NM(138), SITE(146685), t228385, uint32_t(2)); }); });
(void)({ const Value t228386 = x_88715; invoke(t228386, NM(137), SITE(146686), nullptr, uint32_t(0)); });
(void)({ const Value t228387 = x_88715; invoke(t228387, NM(134), SITE(146687), nullptr, uint32_t(0)); });
(void)({ const Value t228388 = x_88715; invoke(t228388, NM(61), SITE(146688), nullptr, uint32_t(0)); });
return undefined;
}
// plus 140086
Value w15905(const Call& c) { Globals& G = *now_; (void)c;     Value v_89181 = c[0]; 
return ({ Value t229675 = (less(v_89181, Value(0.0), 1) ? TX(4406) : TX(26)); add(t229675, ({ const Value t229674[] = {v_89181}; call(G.money_4150, undefined, t229674, uint32_t(1)); })); });
}
// function 142649
Value w16241(const Call& c) { (void)c;     Value m3_89822 = c[0]; 
return ({ const Value t231564 = get(m3_89822, NM(1963), SITE(149543)); !t231564.none() ? t231564 : Value(0.0); });
}
// function 142718
Value w16265(const Call& c) { (void)c;     Value x_89894 = c[0]; 
return element(get(x_89894, NM(1843), SITE(149932)), 0.0);
}
// function 142786
Value w16330(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89997 = c.fn->held_()[0];  Value k_90000 = c[0]; 
return ({ const Value t232411 = ({ const Value t232408[] = {k_90000}; call(G.forNew_4233, undefined, t232408, uint32_t(1)); }); !truthy(t232411) ? t232411 : Value(({ Value t232410 = get(element(G.CARS3_4161, k_90000), NM(1838), SITE(150384)); less(t232410, ({ const Value t232409[] = {s2_89997}; call(G.tier_4290, undefined, t232409, uint32_t(1)); }), 2); })); });
}
// drive 142881
Value w16378(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_90079 = c[0]; const Value t232688 = c[1]; needObject(t232688); Value done2_90080 = get(t232688, NM(825), SITE(150714)); Value home2_90081 = get(t232688, NM(420), SITE(150715)); Value t232689 = get(t232688, NM(1577), SITE(150716)); if (t232689.undef()) t232689 = Value(object()); Value more7_90082 = t232689; 
const Value t232690 = get(self, NM(3285), SITE(150717)); needObject(t232690); Value S37_90083 = get(t232690, NM(616), SITE(150718)); Value go4_90084 = get(t232690, NM(886), SITE(150719));
(void)({ const Value t232691 = self; ({ const Value t232692[] = {made(SHAPE(2316), {Value(true), car3_90079, done2_90080, home2_90081, more7_90082, construct(global(NM(428), SITE(150720)), nullptr, uint32_t(0)), Value(object()), Value(0.0)})}; invoke(t232691, NM(425), SITE(150721), t232692, uint32_t(1)); }); });
(void)({ const Value t232694 = ({ Obj* t232693 = object(3); copyInto(t232693, get(S37_90083, NM(2184), SITE(150722))); t232693->put(NM(2185), Value(2.0)); t232693->put(NM(414), Value(1.0)); Value{t232693}; }); set(S37_90083, NM(2184), t232694, SITE(150723)); t232694; });
(void)({ const Value t232695 = TX(26); set(S37_90083, NM(988), t232695, SITE(150724)); t232695; });
Value t_90085 = ({ const Value t232696 = get(self, NM(3285), SITE(150725)); invoke(t232696, NM(3277), SITE(150726), nullptr, uint32_t(0)); });
(void)({ Value t232698 = get(self, NM(1344), SITE(150730)); ({ const Value t232697 = made(SHAPE(2317), {get(t_90085, NM(1680), SITE(150727)), get(t_90085, NM(3142), SITE(150728)), get(t_90085, NM(68), SITE(150729))}); set(t232698, NM(385), t232697, SITE(150731)); t232697; }); });
if (truthy(({ const Value t232701 = ({ const Value t232699 = get(more7_90082, NM(62), SITE(150732)); !truthy(t232699) ? t232699 : Value(less(lengthOf(G.LANDS5_4368, SITE(150733)), Value(1.0), 1)); }); !truthy(t232701) ? t232701 : Value(({ Value t232700 = get(self, NM(62), SITE(150734)); !equal(t232700, get(more7_90082, NM(62), SITE(150735))); })); }))) {
{
Value k_90086 = ({ const Value t232702 = G.LANDS5_4368; ({ const Value t232703[] = {Value(function(w16379, "", 1, {more7_90082}, 2))}; invoke(t232702, NM(475), SITE(150736), t232703, uint32_t(1)); }); }); Value was_90087 = get(get(t_90085, NM(150), SITE(150737)), NM(62), SITE(150738));
if (less(k_90086, Value(0.0), 3)) {
{
(void)({ Value t232705 = get(self, NM(1344), SITE(150739)); ({ const Value t232704 = made(SHAPE(55), {was_90087}); set(t232705, NM(62), t232704, SITE(150740)); t232704; }); });
(void)({ const Value t232706 = self; ({ const Value t232707[] = {(equal(Value(kindOf(was_90087)), TX(1581)) ? k_90086 : get(element(G.LANDS5_4368, k_90086), NM(1), SITE(150741)))}; invoke(t232706, NM(3641), SITE(150742), t232707, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t232708[] = {TX(2610)}; call(go4_90084, undefined, t232708, uint32_t(1)); });
(void)({ const Value t232709 = global(NM(2), SITE(150743)); ({ const Value t232710[] = {get(S37_90083, NM(2158), SITE(150744)), made(SHAPE(2318), {get(t_90085, NM(3142), SITE(150745)), Value(true)})}; invoke(t232709, NM(400), SITE(150746), t232710, uint32_t(2)); }); });
return undefined;
}
// word 143069
Value w16405(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_90173 = c[0]; 
Value run9_90174 = get(self, NM(304), SITE(151116));
if ((!truthy(run9_90174) || !equal(get(t_90173, NM(1681), SITE(151117)), Value(1.0)))) {
return null;
}
Value d_90175 = (truthy(get(run9_90174, NM(1968), SITE(151119))) ? ({ const Value t232961 = self; ({ const Value t232962[] = {run9_90174}; invoke(t232961, NM(822), SITE(151118), t232962, uint32_t(1)); }); }) : Value(0.0)); bool on13_90176 = ({ Value t232963 = get(t_90173, NM(25), SITE(151120)); less(t232963, Value((-(equal(get(run9_90174, NM(221), SITE(151121)), TX(3082)) ? 0.4 : 0.5))), 3); });
return (on13_90176 ? TX(2642) : (((less(d_90175, Value((-0.6)), 0) && less(get(t_90173, NM(25), SITE(151125)), Value(0.0), 0)) && less(get(t_90173, NM(25), SITE(151126)), d_90175, 3)) ? glue({get(get(run9_90174, NM(1968), SITE(151122)), NM(18), SITE(151123)), TX(14567)}) : (equal(get(run9_90174, NM(221), SITE(151124)), TX(3082)) ? TX(14568) : TX(14569))));
}
// function 143670
Value w16439(const Call& c) { (void)c;     Value c2_90226 = c[0]; 
return ({ const Value t233109 = c2_90226; ({ const Value t233110[] = {TX(3498), Value(function(w16440, "", 1, {c2_90226}, 2))}; invoke(t233109, NM(2073), SITE(151301), t233110, uint32_t(2)); }); });
}
// still 143787
Value w16479(const Call& c) { Globals& G = *now_; (void)c;      
return G.still6_6057;
}
// reach4 144395
Value w16585(const Call& c) { Globals& G = *now_; (void)c;     Value m3_90536 = c[0]; Value X_90537 = c[1]; Value Y_90538 = c[2]; Value both_90539 = c[3]; 
Value d_90540 = ({ const Value t233857 = get(m3_90536, NM(85), SITE(152055)); truthy(t233857) ? t233857 : Value(1.0); }); Value q2_90541 = listed({Value((num(Y_90538) - G.LIE_4431)), ({ const Value t233858[] = {Value(((num(d_90540) * (num(get(m3_90536, NM(0), SITE(152056))) - num(X_90537))) - 0.52)), Value((-0.42)), Value(0.42)}; call(G.clamp33_4427, undefined, t233858, uint32_t(3)); })});
double n3_90542 = num(({ const Value t233859 = global(NM(39), SITE(152057)); ({ Arr* t233860 = array(1); spread(t233860, q2_90541); const Value t233860r = invoke(t233859, NM(1650), SITE(152058), t233860->a, uint32_t(t233860->n)); keep(t233860); t233860r; }); })); double f3_90543 = ((n3_90542 > 0.53) ? (0.53 / n3_90542) : 1.0);
(void)({ const Value t233862 = ({ Obj* t233861 = object(3); copyInto(t233861, get(m3_90536, NM(601), SITE(152059))); t233861->put(NM(65), listed({Value((num(element(q2_90541, 0.0)) * f3_90543)), Value((num(element(q2_90541, 1.0)) * f3_90543))})); copyInto(t233861, (truthy(both_90539) ? made(SHAPE(759), {listed({Value((num(element(q2_90541, 0.0)) * f3_90543)), Value(((num(element(q2_90541, 1.0)) * f3_90543) - 0.16))})}) : Value(0.0))); Value{t233861}; }); set(m3_90536, NM(601), t233862, SITE(152060)); t233862; });
return m3_90536;
}
// function 145212
Value w16669(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90773 = c[0]; 
if (truthy(({ const Value t234506 = get(c2_90773, NM(304), SITE(152473)); truthy(t234506) ? t234506 : Value(!truthy(get(get(c2_90773, NM(601), SITE(152474)), NM(614), SITE(152475)))); }))) {
return undefined;
}
double a2_90774 = (std::sin((num(get(c2_90773, NM(93), SITE(152476))) * 0.8)) * 0.012);
(void)({ const Value t234507[] = {get(c2_90773, NM(571), SITE(152477)), c2_90773, Value((num(element(get(get(c2_90773, NM(601), SITE(152478)), NM(848), SITE(152479)), 0.0)) - 0.02)), Value(2.62), Value(a2_90774), get(c2_90773, NM(93), SITE(152480))}; call(G.block4_4486, undefined, t234507, uint32_t(6)); });
return undefined;
}
// function 145472
Value w16713(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90907 = c[0]; 
const Value t234782 = c2_90907; needObject(t234782); Value P14_90908 = get(t234782, NM(601), SITE(152685)); double x_90909 = (num(get(get(get(P14_90908, NM(6), SITE(152686)), NM(3678), SITE(152687)), NM(0), SITE(152688))) - 0.16); Value w_90910 = ({ const Value t234783[] = {TX(2709), get(P14_90908, NM(420), SITE(152689)), made(SHAPE(803), {made(SHAPE(455), {Value(1.0)})})}; construct(G.Way2_4423, t234783, uint32_t(3)); });
(void)({ const Value t234786 = ({ const Value t234784 = w_90910; ({ const Value t234785[] = {Value(x_90909), Value(1.0)}; invoke(t234784, NM(886), SITE(152690), t234785, uint32_t(2)); }); }); ({ const Value t234787[] = {Value(1.0)}; invoke(t234786, NM(613), SITE(152691), t234787, uint32_t(1)); }); });
Value t0_90911 = get(w_90910, NM(93), SITE(152692));
(void)({ const Value t234794 = ({ const Value t234792 = ({ const Value t234790 = ({ const Value t234788 = w_90910; ({ const Value t234789[] = {TX(3795), Value(3.2), made(SHAPE(795), {made(SHAPE(1246), {listed({Value(0.34), Value((-0.3))}), listed({Value(0.3), Value((-0.36))}), Value(0.4), Value(0.2)})})}; invoke(t234788, NM(890), SITE(152693), t234789, uint32_t(3)); }); }); ({ const Value t234791[] = {TX(743), Value(1.6)}; invoke(t234790, NM(890), SITE(152694), t234791, uint32_t(2)); }); }); ({ const Value t234793[] = {get(P14_90908, NM(420), SITE(152695)), Value(1.0)}; invoke(t234792, NM(886), SITE(152696), t234793, uint32_t(2)); }); }); invoke(t234794, NM(82), SITE(152697), nullptr, uint32_t(0)); });
return made(SHAPE(2343), {get(w_90910, NM(93), SITE(152698)), listed({listed({add(t0_90911, Value(2.4)), TX(2709), TX(14767)})}), Value(array()), Value(function(w16714, "at", 1, {t0_90911, w_90910, P14_90908}, 2))});
}
// function 146743
Value w16881(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91219 = c[0]; 
const Value t235724 = c2_91219; needObject(t235724); Value P14_91220 = get(t235724, NM(601), SITE(153356)); Value V3_91221 = get(t235724, NM(2067), SITE(153357)); Value X_91222 = get(t235724, NM(76), SITE(153358)); Value s2_91223 = get(t235724, NM(81), SITE(153359)); Value t_91224 = get(t235724, NM(93), SITE(153360)); Value tube7_91225 = ({ const Value t235725[] = {get(P14_91220, NM(176), SITE(153361)), TX(3911)}; call(G.has7_4546, undefined, t235725, uint32_t(2)); }); double o_91226 = (truthy(get(s2_91223, NM(3683), SITE(153363))) ? 0.0 : (truthy(get(s2_91223, NM(2075), SITE(153362))) ? ((std::sin((num(t_91224) * 70.0)) > 0.0) ? 1.0 : 0.1) : 1.0));
if (truthy(tube7_91225)) {
{
for (Walk t235726(listed({Value((num(get(P14_91220, NM(99), SITE(153364))) - 1.15)), add(get(P14_91220, NM(99), SITE(153365)), Value(1.15))})); t235726.next();) { Value m3_91227 = t235726.now();
(void)({ const Value t235727 = get(c2_91219, NM(571), SITE(153366)); ({ const Value t235728[] = {({ const Value t235729[] = {m3_91227}; call(X_91222, undefined, t235729, uint32_t(1)); }), Value(({ Value t235731 = get(V3_91221, NM(799), SITE(153367)); (num(t235731) - ({ double t235730 = (G.HIGH7_4538 - 0.06); (t235730 * num(get(V3_91221, NM(107), SITE(153368)))); })); })), Value(function(w16882, "", 1, {Value(o_91226)}, 2))}; invoke(t235727, NM(6), SITE(153369), t235728, uint32_t(3)); }); });
}
return undefined;
}
}
(void)({ const Value t235732 = get(c2_91219, NM(571), SITE(153370)); ({ const Value t235733[] = {({ const Value t235734[] = {get(P14_91220, NM(217), SITE(153371))}; call(X_91222, undefined, t235734, uint32_t(1)); }), Value(({ Value t235736 = get(V3_91221, NM(799), SITE(153372)); (num(t235736) - ({ double t235735 = G.HIGH7_4538; (t235735 * num(get(V3_91221, NM(107), SITE(153373)))); })); })), Value(function(w16883, "", 1, {Value(o_91226), t_91224, s2_91223}, 2))}; invoke(t235732, NM(6), SITE(153374), t235733, uint32_t(3)); }); });
return undefined;
}
// at 147022
Value w16934(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91352 = c.fn->held_()[0]; const Value P14_91351 = c.fn->held_()[1];  Value t_91353 = c[0]; 
return made(SHAPE(2353), {({ const Value t236098 = w_91352; ({ const Value t236099[] = {t_91353}; invoke(t236098, NM(6), SITE(153676), t236099, uint32_t(1)); }); }), (truthy(({ const Value t236100[] = {t_91353, Value(5.0), Value(7.6)}; call(G.on5_4535, undefined, t236100, uint32_t(3)); })) ? listed({Value(function(w16935, "", 1, {P14_91351}, 2))}) : Value(array()))});
}
// wiper 147631
Value w17047(const Call& c) { Globals& G = *now_; (void)c;     Value p_91661 = c[0]; Value G14_91662 = c[1]; 
Value w_91663 = ({ const Value t237000[] = {G14_91662}; call(G.screen4_4600, undefined, t237000, uint32_t(1)); });
(void)({ const Value t237001 = p_91661; ({ const Value t237002[] = {element(w_91663, 0.0), element(w_91663, 1.0), Value(function(w17048, "", 1, {}, 2)), Value((-num(element(w_91663, 2.0))))}; invoke(t237001, NM(404), SITE(154209), t237002, uint32_t(4)); }); });
return undefined;
}
// play 147639
Value w17050(const Call& c) { Globals& G = *now_; (void)c;   const Value d_91665 = c.fn->held_()[0];  Value c2_91666 = c[0]; 
const Value t237007 = c2_91666; needObject(t237007); Value P14_91667 = get(t237007, NM(601), SITE(154211)); Value G14_91668 = get(t237007, NM(398), SITE(154212)); Value v_91669 = ({ const Value t237008[] = {d_91665}; call(G.kin2_4586, undefined, t237008, uint32_t(1)); }); Value who4_91670 = (truthy(v_91669) ? TX(2618) : TX(2599)); double a2_91671 = ({ Value t237009 = add(get(P14_91667, NM(97), SITE(154213)), Value(0.35)); Jmin(num(t237009), (num(get(P14_91667, NM(264), SITE(154214))) - 2.0)); }); Value y_91672 = ({ const Value t237010[] = {TX(2704), Value((a2_91671 + 0.9))}; construct(G.Way2_4423, t237010, uint32_t(2)); }); Value z_91673 = ({ const Value t237011[] = {who4_91670, add(get(P14_91667, NM(264), SITE(154215)), Value(0.5))}; construct(G.Way2_4423, t237011, uint32_t(2)); });
(void)({ const Value t237012 = y_91672; ({ const Value t237013[] = {Value((-1.0))}; invoke(t237012, NM(613), SITE(154216), t237013, uint32_t(1)); }); });
Value L2_91674 = (truthy(v_91669) ? listed({TX(4079), TX(4082), TX(4087)}) : listed({TX(4084)}));
(void)({ const Value t237024 = ({ const Value t237022 = ({ const Value t237020 = ({ const Value t237018 = ({ const Value t237016 = ({ const Value t237014 = z_91673; ({ const Value t237015[] = {Value((a2_91671 + 1.5)), Value(1.6)}; invoke(t237014, NM(886), SITE(154217), t237015, uint32_t(2)); }); }); ({ const Value t237017[] = {Value((-1.0))}; invoke(t237016, NM(613), SITE(154218), t237017, uint32_t(1)); }); }); ({ const Value t237019[] = {TX(45), Value((truthy(v_91669) ? 3.4 : 4.2))}; invoke(t237018, NM(890), SITE(154219), t237019, uint32_t(2)); }); }); ({ const Value t237021[] = {(truthy(v_91669) ? TX(773) : TX(452)), Value(3.0)}; invoke(t237020, NM(890), SITE(154220), t237021, uint32_t(2)); }); }); ({ const Value t237023[] = {TX(797), Value(3.4)}; invoke(t237022, NM(890), SITE(154221), t237023, uint32_t(2)); }); }); invoke(t237024, NM(82), SITE(154222), nullptr, uint32_t(0)); });
Value out7_91675 = ({ const Value t237025[] = {TX(2704), Value((a2_91671 + 0.45))}; construct(G.Way2_4423, t237025, uint32_t(2)); });
(void)({ const Value t237034 = ({ const Value t237032 = ({ const Value t237030 = ({ const Value t237028 = ({ const Value t237026 = out7_91675; ({ const Value t237027[] = {Value(1.0)}; invoke(t237026, NM(613), SITE(154223), t237027, uint32_t(1)); }); }); ({ const Value t237029[] = {TX(743), Value(4.4)}; invoke(t237028, NM(890), SITE(154224), t237029, uint32_t(2)); }); }); ({ const Value t237031[] = {TX(969), Value(3.0)}; invoke(t237030, NM(890), SITE(154225), t237031, uint32_t(2)); }); }); ({ const Value t237033[] = {TX(922), Value(5.0)}; invoke(t237032, NM(890), SITE(154226), t237033, uint32_t(2)); }); }); invoke(t237034, NM(82), SITE(154227), nullptr, uint32_t(0)); });
double len_91676 = (truthy(v_91669) ? 11.6 : 7.2);
return made(SHAPE(832), {Value(len_91676), Value(function(w17051, "view", 1, {Value(a2_91671)}, 2)), ({ const Value t237035 = L2_91674; ({ const Value t237036[] = {Value(function(w17052, "", 2, {who4_91670}, 2))}; invoke(t237035, NM(41), SITE(154228), t237036, uint32_t(1)); }); }), listed({listed({Value(0.1), TX(4114), Value(0.0), Value(0.5), Value(len_91676)})}), Value(function(w17053, "at", 1, {out7_91675, z_91673}, 2))});
}
// play 147657
Value w17066(const Call& c) { (void)c;   const Value d_91695 = c.fn->held_()[0];  Value c2_91696 = c[0]; 
return f5055(c2_91696, d_91695);
}
// backseat 147847
Value w17086(const Call& c) { (void)c;     Value p_91737 = c[0]; Value x_91738 = c[1]; Value y_91739 = c[2]; 
(void)({ const Value t237164 = p_91737; ({ const Value t237165[] = {Value((num(x_91738) - 0.9)), Value((num(y_91739) - 0.7)), Value(1.8), Value(1.4), TX(3490), Value(0.0)}; invoke(t237164, NM(97), SITE(154307), t237165, uint32_t(6)); }); });
(void)({ const Value t237166 = p_91737; ({ const Value t237167[] = {x_91738, y_91739, Value(function(w17087, "", 1, {}, 2))}; invoke(t237166, NM(404), SITE(154308), t237167, uint32_t(3)); }); });
return undefined;
}
// function 149217
Value w17165(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91953 = c[0]; 
const Value t237491 = c2_91953; needObject(t237491); Value P14_91954 = get(t237491, NM(601), SITE(154535)); Value x02_91955 = add(get(P14_91954, NM(97), SITE(154536)), Value(0.72)); Value x12_91956 = add(get(P14_91954, NM(97), SITE(154537)), Value(1.12)); Value w_91957 = ({ const Value t237492[] = {TX(2708), get(P14_91954, NM(420), SITE(154538))}; construct(G.Way2_4423, t237492, uint32_t(2)); });
(void)({ const Value t237503 = ({ const Value t237501 = ({ const Value t237499 = ({ const Value t237497 = ({ const Value t237495 = ({ const Value t237493 = w_91957; ({ const Value t237494[] = {TX(48), Value(3.0)}; invoke(t237493, NM(890), SITE(154539), t237494, uint32_t(2)); }); }); ({ const Value t237496[] = {add(get(P14_91954, NM(97), SITE(154540)), Value(0.1))}; invoke(t237495, NM(886), SITE(154541), t237496, uint32_t(1)); }); }); ({ const Value t237498[] = {Value(1.0)}; invoke(t237497, NM(613), SITE(154542), t237498, uint32_t(1)); }); }); ({ const Value t237500[] = {TX(743), Value(2.6)}; invoke(t237499, NM(890), SITE(154543), t237500, uint32_t(2)); }); }); ({ const Value t237502[] = {get(P14_91954, NM(420), SITE(154544))}; invoke(t237501, NM(886), SITE(154545), t237502, uint32_t(1)); }); }); invoke(t237503, NM(82), SITE(154546), nullptr, uint32_t(0)); });
return made(SHAPE(2343), {add(get(w_91957, NM(93), SITE(154547)), Value(0.5)), listed({listed({Value(4.2), TX(2708), TX(495)})}), listed({listed({Value(5.2), TX(1127), Value(0.0), Value(0.85)})}), Value(function(w17166, "at", 1, {w_91957, x02_91955, x12_91956}, 0))});
}
// function 149247
Value w17173(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91976 = c[0]; 
const Value t237559 = c2_91976; needObject(t237559); Value P14_91977 = get(t237559, NM(601), SITE(154588)); Value G14_91978 = get(t237559, NM(398), SITE(154589)); Value r_91979 = get(get(G14_91978, NM(330), SITE(154590)), NM(97), SITE(154591)); Value a2_91980 = add(get(P14_91977, NM(420), SITE(154592)), Value(0.5)); double v_91981 = 1.5; Value w_91982 = ({ const Value t237560[] = {TX(2708), get(P14_91977, NM(420), SITE(154593))}; construct(G.Way2_4423, t237560, uint32_t(2)); }); double stop2_91983 = ((num(get(P14_91977, NM(264), SITE(154594))) - num(r_91979)) - 0.05);

double hit2_91985 = 0.0;
while (((hit2_91985 < 6.0) && less(f17174(Value(hit2_91985), a2_91980, v_91981), Value(stop2_91983), 0))) {
(void)(hit2_91985 = (hit2_91985 + 0.01));
}
(void)({ const Value t237571 = ({ const Value t237569 = ({ const Value t237567 = ({ const Value t237565 = ({ const Value t237563 = ({ const Value t237561 = w_91982; ({ const Value t237562[] = {Value(1.0)}; invoke(t237561, NM(613), SITE(154595), t237562, uint32_t(1)); }); }); ({ const Value t237564[] = {TX(907), Value(0.9)}; invoke(t237563, NM(890), SITE(154596), t237564, uint32_t(2)); }); }); ({ const Value t237566[] = {Value(Jmin((stop2_91983 - 0.5), (num(get(P14_91977, NM(264), SITE(154597))) - 0.9))), Value(1.9), made(SHAPE(179), {Value(1.0)})}; invoke(t237565, NM(886), SITE(154598), t237566, uint32_t(3)); }); }); ({ const Value t237568[] = {TX(166), Value(1.0)}; invoke(t237567, NM(890), SITE(154599), t237568, uint32_t(2)); }); }); ({ const Value t237570[] = {get(P14_91977, NM(420), SITE(154600)), Value(1.0)}; invoke(t237569, NM(886), SITE(154601), t237570, uint32_t(2)); }); }); invoke(t237571, NM(82), SITE(154602), nullptr, uint32_t(0)); });
return made(SHAPE(2343), {get(w_91982, NM(93), SITE(154603)), listed({listed({Value(0.5), TX(2708), TX(15077)})}), listed({listed({Value(0.0), TX(4091), Value(0.0), Value(0.4), Value(hit2_91985)}), listed({Value(hit2_91985), TX(4132), Value(0.0), Value(1.0)})}), Value(function(w17175, "at", 1, {Value(stop2_91983), P14_91977, w_91982, r_91979, G14_91978, a2_91980, c2_91976, Value(v_91981)}, 0))});
}
// turn 149752
Value w17290(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_92286 = c[0]; Value db5_92287 = c[1]; Value t_92288 = c[2]; Value len_92289 = c[3]; 
if (!truthy(get(p_92286, NM(3404), SITE(155261)))) {
return undefined;
}
Value d_92290 = ({ const Value t238368 = self; invoke(t238368, NM(1274), SITE(155262), nullptr, uint32_t(0)); });
(void)({ const Value t238369 = p_92286; ({ const Value t238370[] = {Value((num(db5_92287) - (5.0 * num(d_92290)))), t_92288}; invoke(t238369, NM(3403), SITE(155263), t238370, uint32_t(2)); }); });
{ Value q2_92291 = add(Value(0.5), ({ const Value t238374 = self; invoke(t238374, NM(1274), SITE(155265), nullptr, uint32_t(0)); }));
for (; less(q2_92291, len_92289, 0); (void)(q2_92291 = ({ Value t238372 = q2_92291; add(t238372, Value((0.8 + (1.2 * num(({ const Value t238371 = self; invoke(t238371, NM(1274), SITE(155264), nullptr, uint32_t(0)); })))))); }))) {
{
Value w_92292 = (less(({ const Value t238376 = self; invoke(t238376, NM(1274), SITE(155267), nullptr, uint32_t(0)); }), Value(0.35), 0) ? d_92290 : ({ const Value t238375 = self; invoke(t238375, NM(1274), SITE(155266), nullptr, uint32_t(0)); }));
(void)({ const Value t238377 = p_92286; ({ const Value t238378[] = {Value((num(db5_92287) - (5.0 * num(d_92290)))), add(t_92288, q2_92291)}; invoke(t238377, NM(3404), SITE(155268), t238378, uint32_t(2)); }); });
(void)({ const Value t238379 = p_92286; ({ const Value t238380[] = {Value((num(db5_92287) - (5.0 * num(w_92292)))), add(add(t_92288, q2_92291), Value(0.3))}; invoke(t238379, NM(3404), SITE(155269), t238380, uint32_t(2)); }); });
(void)(d_92290 = w_92292);
}
} }
return undefined;
}
// function 149782
Value w17292(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value x_92294 = c.fn->held_()[0]; Box* kind3_92293 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
Value c2_92296 = ({ const Value t238403 = x_92294; invoke(t238403, NM(3502), SITE(155299), nullptr, uint32_t(0)); }); Value h4_92297 = ({ Value t238404 = kind3_92293->v; f5257(t238404, get(x_92294, NM(3499), SITE(155300)), undefined); }); Value b_92298 = ({ const Value t238405 = x_92294; ({ const Value t238406[] = {Value(2.0), lengthOf(element(h4_92297, 0.0), SITE(155301)), get(x_92294, NM(3499), SITE(155302))}; invoke(t238405, NM(3500), SITE(155303), t238406, uint32_t(3)); }); });
(void)({ const Value t238407 = h4_92297; ({ const Value t238408[] = {Value(function(w17293, "", 2, {b_92298}, 2))}; invoke(t238407, NM(12), SITE(155304), t238408, uint32_t(1)); }); });
(void)({ const bool t238409 = false; set(c2_92296, NM(3503), Value(t238409), SITE(155305)); t238409; });
(void)({ const Value t238410 = b_92298; set(c2_92296, NM(1626), t238410, SITE(155306)); t238410; });
Value l_92299 = ({ const Value t238411 = x_92294; invoke(t238411, NM(3397), SITE(155307), nullptr, uint32_t(0)); });
(void)({ const Value t238412 = TX(13495); set(l_92299, NM(67), t238412, SITE(155308)); t238412; });
(void)({ const double t238413 = 160.0; set(get(l_92299, NM(3398), SITE(155309)), NM(470), Value(t238413), SITE(155310)); t238413; });
(void)({ const Value t238414 = l_92299; ({ const Value t238415[] = {c2_92296}; invoke(t238414, NM(3388), SITE(155311), t238415, uint32_t(1)); }); });
(void)({ const Value t238416 = c2_92296; ({ const Value t238417[] = {get(self, NM(557), SITE(155312))}; invoke(t238416, NM(3388), SITE(155313), t238417, uint32_t(1)); }); });
return l_92299;
}
// view 150363
Value w17360(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return listed({add(get(get(self, NM(418), SITE(155983)), NM(420), SITE(155984)), Value(0.5)), Value(1.45), Value(2.0)});
}
// function 150755
Value w17428(const Call& c) { (void)c;   const Value S37_92626 = c.fn->held_()[0];  Value m4_92688 = c[0]; 
return ({ const bool t239937 = ({ Value t239933 = get(m4_92688, NM(877), SITE(156798)); equal(t239933, get(S37_92626, NM(877), SITE(156799))); }); t239937 ? Value(t239937) : ({ const bool t239936 = equal(get(S37_92626, NM(877), SITE(156800)), TX(3063)); !t239936 ? Value(t239936) : ({ const Value t239934 = regex(TX(15145), ""); ({ const Value t239935[] = {get(m4_92688, NM(877), SITE(156801))}; invoke(t239934, NM(186), SITE(156802), t239935, uint32_t(1)); }); }); }); });
}
// room 150924
Value w17466(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_92791 = get(get(get(self, NM(331), SITE(157086)), NM(2343), SITE(157087)), NM(392), SITE(157088));
return (truthy(element(G.ROOM12_4711, r_92791)) ? r_92791 : TX(3799));
}
// function 150960
Value w17478(const Call& c) { (void)c;   const Value c3_92821 = c.fn->held_()[0];  Value q2_92822 = c[0]; 
return Value(({ Value t240339 = get(q2_92822, NM(1), SITE(157218)); equal(t240339, get(c3_92821, NM(1), SITE(157219))); }));
}
// spots 152194
Value w17664(const Call& c) { Globals& G = *now_; (void)c;     Value c2_93417 = c[0]; 
return ({ const Value t241656 = get(c2_93417, NM(755), SITE(158106)); Value t241655 = get(t241656, NM(768), SITE(158104)); if (!truthy(t241655)) { t241655 = ({ const Value t241657[] = {get(c2_93417, NM(755), SITE(158107))}; call(G.place5_4816, undefined, t241657, uint32_t(1)); }); set(t241656, NM(768), t241655, SITE(158105)); } t241655; });
}
// tone3 152279
Value f17683(Value q2_93487, Value G14_93473) { 
return glue({TX(2251), ({ const Value t241868 = q2_93487; ({ const Value t241869[] = {Value(function(w17684, "", 2, {G14_93473}, 2))}; invoke(t241868, NM(41), SITE(158233), t241869, uint32_t(1)); }); }), TX(74)});
}
// turning 152793
Value w17743(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value t_93673 = get(self, NM(93), SITE(158782));
return ({ const bool t242561 = (equal(get(self, NM(171), SITE(158783)), TX(2786)) && !truthy(get(self, NM(304), SITE(158784)))); !t242561 ? Value(t242561) : ({ const Value t242560 = ({ const Value t242558 = G.TRY2_4803; ({ const Value t242559[] = {Value(function(w17744, "", 1, {t_93673}, 2))}; invoke(t242558, NM(8), SITE(158785), t242559, uint32_t(1)); }); }); truthy(t242560) ? t242560 : Value(less(t_93673, Value(G.START3_4804), 3)); }); });
}
// note 153318
Value w17793(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94012 = c[0]; Value top2_94013 = c[1]; 
(void)({ const Value t243416 = p_94012; ({ const Value t243417[] = {Value((-0.078)), Value((-0.033)), Value(0.156), Value(0.066), (truthy(top2_94013) ? TX(15521) : TX(15522)), Value(1.0), Value(0.001), Value(0.0008)}; invoke(t243416, NM(97), SITE(159579), t243417, uint32_t(8)); }); });
if (!truthy(top2_94013)) {
return undefined;
}
(void)({ const Value t243418 = p_94012; ({ const Value t243419[] = {Value((-0.072)), Value((-0.028)), Value(0.144), Value(0.056), Value(0.0), TX(15523), Value(0.002), Value(0.0012)}; invoke(t243418, NM(97), SITE(159580), t243419, uint32_t(8)); }); });
(void)({ const Value t243420 = p_94012; ({ const Value t243421[] = {Value(0.0), Value(0.0), Value(0.021), Value(0.023), TX(15524), TX(15525), Value(0.0012)}; invoke(t243420, NM(586), SITE(159581), t243421, uint32_t(7)); }); });
(void)({ const Value t243422 = p_94012; ({ const Value t243423[] = {Value(0.0), Value(0.003), Value(0.009), TX(15526), Value(0.0)}; invoke(t243422, NM(80), SITE(159582), t243423, uint32_t(5)); }); });
(void)({ const Value t243424 = p_94012; ({ const Value t243425[] = {Value(0.0), Value((-0.013)), Value(0.013), Value(0.007), TX(15526), Value(0.0)}; invoke(t243424, NM(586), SITE(159583), t243425, uint32_t(6)); }); });
(void)({ const Value t243426 = p_94012; ({ const Value t243427[] = {TX(4785), Value((-0.05)), Value((-0.008)), Value(0.026), TX(15527)}; invoke(t243426, NM(93), SITE(159584), t243427, uint32_t(5)); }); });
(void)({ const Value t243428 = p_94012; ({ const Value t243429[] = {TX(4785), Value(0.05), Value((-0.008)), Value(0.026), TX(15527)}; invoke(t243428, NM(93), SITE(159585), t243429, uint32_t(5)); }); });
return undefined;
}
// frame 153578
Value w17845(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_94165 = c[0]; 
if (truthy(({ const Value t243683 = ({ const Value t243682 = ({ const bool t243677 = !truthy(get(get(self, NM(204), SITE(159716)), NM(1746), SITE(159717))); t243677 ? Value(t243677) : get(global(NM(30), SITE(159718)), NM(919), SITE(159719)); }); truthy(t243682) ? t243682 : ({ Value t243679; t243679 = ({ const Value t243680 = get(self, NM(3285), SITE(159720)); const Value t243681 = get(t243680, NM(2653), SITE(159721)); if (t243681.none()) goto L243678; call(t243681, t243680, nullptr, uint32_t(0)); }); L243678: t243679; }); }); truthy(t243683) ? t243683 : Value(!truthy(get(self, NM(755), SITE(159722)))); }))) {
return undefined;
}
Value w_94166 = get(get(self, NM(99), SITE(159723)), NM(3274), SITE(159724));
if (!truthy(w_94166)) {
return undefined;
}
if ((!equal(w_94166, get(self, NM(32), SITE(159725))) || ({ Value t243684 = get(self, NM(2308), SITE(159726)); !equal(t243684, global(NM(1081), SITE(159727))); }))) {
{
(void)({ const Value t243685 = w_94166; set(self, NM(32), t243685, SITE(159728)); t243685; });
(void)({ const Value t243686 = global(NM(1081), SITE(159729)); set(self, NM(2308), t243686, SITE(159730)); t243686; });
(void)({ const Value t243687 = null; set(self, NM(799), t243687, SITE(159731)); t243687; });
(void)({ const bool t243688 = true; set(self, NM(1313), Value(t243688), SITE(159732)); t243688; });
}
}
if (truthy(({ const Value t243689 = get(self, NM(891), SITE(159733)); !truthy(t243689) ? t243689 : get(self, NM(497), SITE(159734)); }))) {
(void)({ const Value t243690 = self; invoke(t243690, NM(1600), SITE(159735), nullptr, uint32_t(0)); });
}
if (!truthy(get(self, NM(891), SITE(159736)))) {
{
if (truthy(get(self, NM(1313), SITE(159737)))) {
{
(void)({ const bool t243691 = false; set(self, NM(1313), Value(t243691), SITE(159738)); t243691; });
(void)({ const Value t243692 = self; invoke(t243692, NM(271), SITE(159739), nullptr, uint32_t(0)); });
}
}
if (less(get(self, NM(306), SITE(159740)), Value(0.0), 1)) {
{
(void)({ const Value t243693 = self; const Value t243695 = get(t243693, NM(306), SITE(159741)); const double t243696 = (num(t243695) - num(dt_94165)); set(t243693, NM(306), Value(t243696), SITE(159742)); t243696; });
(void)({ Value t243698; t243698 = ({ const Value t243699 = get(get(self, NM(3285), SITE(159743)), NM(870), SITE(159744)); if (t243699.none()) goto L243697; ({ const Value t243700[] = {Value(array())}; invoke(t243699, NM(2273), SITE(159745), t243700, uint32_t(1)); }); }); L243697: t243698; });
}
}
return undefined;
}
}
Value wait_94167 = ({ const Value t243702 = add(({ const Value t243701 = get(self, NM(822), SITE(159746)); truthy(t243701) ? t243701 : Value(0.0); }), dt_94165); set(self, NM(822), t243702, SITE(159747)); t243702; });
if (less(wait_94167, Value(0.012), 0)) {
return undefined;
}
(void)({ const double t243703 = 0.0; set(self, NM(822), Value(t243703), SITE(159748)); t243703; });
Value snd_94168 = get(get(self, NM(3285), SITE(159749)), NM(870), SITE(159750));
(void)({ Value t243705; t243705 = ({ const Value t243706 = snd_94168; if (t243706.none()) goto L243704; ({ const Value t243707[] = {TX(3800), get(self, NM(1784), SITE(159751))}; invoke(t243706, NM(425), SITE(159752), t243707, uint32_t(2)); }); }); L243704: t243705; });
(void)({ const Value t243708 = self; const Value t243710 = get(t243708, NM(93), SITE(159753)); const Value t243711 = add(t243710, Value(Jmin(num(wait_94167), 0.1))); set(t243708, NM(93), t243711, SITE(159754)); t243711; });
(void)({ const bool t243712 = true; set(self, NM(1313), Value(t243712), SITE(159755)); t243712; });
(void)({ const double t243713 = 2.0; set(self, NM(306), Value(t243713), SITE(159756)); t243713; });
while ((({ Value t243714 = get(self, NM(3374), SITE(159757)); less(t243714, lengthOf(get(get(self, NM(601), SITE(159758)), NM(1982), SITE(159759)), SITE(159760)), 0); }) && ({ Value t243717 = element(({ Value t243715 = get(get(self, NM(601), SITE(159761)), NM(1982), SITE(159762)); element(t243715, get(self, NM(3374), SITE(159763))); }), 0.0); less(t243717, ({ Value t243716 = get(self, NM(93), SITE(159764)); add(t243716, Value(G.AHEAD2_4695)); }), 2); }))) {
{
const Value t243723 = listOf(({ Value t243722 = get(get(self, NM(601), SITE(159765)), NM(1982), SITE(159766)); element(t243722, ({ const Value t243718 = self; const double t243720 = num(get(t243718, NM(3374), SITE(159767))); const double t243721 = (t243720 + 1.0); set(t243718, NM(3374), Value(t243721), SITE(159768)); t243720; })); })); Value at11_94169 = element(t243723, 0.0); Value k_94170 = element(t243723, 1.0); Value dB_94171 = element(t243723, 2.0); Value side7_94172 = element(t243723, 3.0); Value t243724 = element(t243723, 4.0); if (t243724.undef()) t243724 = Value(0.0); Value behind6_94173 = t243724; Value till2_94174 = element(t243723, 5.0);
if (truthy(snd_94168)) {
{
(void)({ const Value t243725 = (truthy(behind6_94173) ? TX(2672) : TX(3800)); set(snd_94168, NM(392), t243725, SITE(159769)); t243725; });
(void)({ const Value t243726 = snd_94168; ({ const Value t243727[] = {k_94170, dB_94171, side7_94172, Value(function(w17846, "", 0, {at11_94169, self}, 2)), (truthy(till2_94174) ? Value(function(w17847, "", 0, {till2_94174, self}, 2)) : null), made(SHAPE(2475), {behind6_94173})}; invoke(t243726, NM(857), SITE(159770), t243727, uint32_t(6)); }); });
}
}
}
}
(void)({ Value t243729; t243729 = ({ const Value t243730 = snd_94168; if (t243730.none()) goto L243728; ({ const Value t243731[] = {Value(array())}; invoke(t243730, NM(2273), SITE(159771), t243731, uint32_t(1)); }); }); L243728: t243729; });
(void)({ const Value t243732 = self; invoke(t243732, NM(2147), SITE(159772), nullptr, uint32_t(0)); });
(void)({ const Value t243733 = self; invoke(t243733, NM(271), SITE(159773), nullptr, uint32_t(0)); });
return undefined;
}
// function 153612
Value w17846(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value at11_94169 = c.fn->held_()[0];   
return Value((num(at11_94169) - num(get(self, NM(93), SITE(159774)))));
}
// board 153648
Value w17851(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94188 = c[0]; 
(void)({ const Value t243763 = p_94188; ({ const Value t243764[] = {Value((-0.01)), Value((-0.024)), Value(1.02), Value(0.024), ({ const Value t243765 = p_94188; ({ const Value t243766[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.024)), listed({Value(0.0), TX(15561)}), listed({Value(0.3), TX(15562)}), listed({Value(1.0), TX(15563)})}; invoke(t243765, NM(192), SITE(159807), t243766, uint32_t(7)); }); })}; invoke(t243763, NM(97), SITE(159808), t243764, uint32_t(5)); }); });
{ double i_94189 = 0.0;
for (; (i_94189 < 9.0); (i_94189 = (i_94189 + 1.0))) {
{
Value a2_94190 = ({ const Value t243768[] = {Value(5.0), Value(i_94189)}; call(G.hash_29, undefined, t243768, uint32_t(2)); }); double l_94191 = (0.05 + (0.12 * num(({ const Value t243769[] = {Value(6.0), Value(i_94189)}; call(G.hash_29, undefined, t243769, uint32_t(2)); }))));
(void)({ const Value t243770 = p_94188; ({ const Value t243771[] = {listed({listed({a2_94190, Value(((-0.006) - (0.013 * num(({ const Value t243772[] = {Value(7.0), Value(i_94189)}; call(G.hash_29, undefined, t243772, uint32_t(2)); })))))}), listed({add(a2_94190, Value(l_94191)), Value(((-0.006) - (0.013 * num(({ const Value t243773[] = {Value(7.0), Value(i_94189)}; call(G.hash_29, undefined, t243773, uint32_t(2)); })))))})}), TX(15564), Value(0.0016)}; invoke(t243770, NM(156), SITE(159809), t243771, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 153724
Value w17861(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value x_94230 = c.fn->held_()[0]; const Value k_94229 = c.fn->held_()[1];  Value p2_94233 = c[0]; 
for (Walk t243903(listed({Value(0.16), Value(0.84)})); t243903.next();) { Value a2_94234 = t243903.now();
{
(void)({ const Value t243904 = p2_94233; ({ const Value t243905[] = {Value((num(a2_94234) - 0.009)), Value((-0.05)), Value(0.018), Value(0.035), TX(13058)}; invoke(t243904, NM(97), SITE(159920), t243905, uint32_t(5)); }); });
}
}
(void)({ const Value t243906 = p2_94233; ({ const Value t243907[] = {Value(0.0), Value((-0.046)), Value(G.WIDE11_4863), Value(0.03), TX(15577), Value(0.0)}; invoke(t243906, NM(97), SITE(159921), t243907, uint32_t(6)); }); });
(void)({ const Value t243908 = self; ({ const Value t243909[] = {p2_94233}; invoke(t243908, NM(1638), SITE(159922), t243909, uint32_t(1)); }); });
for (Walk t243910(listed({listed({Value(0.285), Value(0.046), Value(0.112), TX(15578), TX(15487)}), listed({Value(0.4), Value(0.041), Value(0.094), TX(15579), TX(15487)}), listed({Value(0.503), Value(0.036), Value(0.078), TX(15580), TX(15487)})})); t243910.next();) { const Value t243911 = listOf(t243910.now()); Value a2_94235 = element(t243911, 0.0); Value w_94236 = element(t243911, 1.0); Value h4_94237 = element(t243911, 2.0); Value c2_94238 = element(t243911, 3.0); Value e_94239 = element(t243911, 4.0);
(void)({ const Value t243912 = p2_94233; ({ const Value t243913[] = {a2_94235, Value(0.0), Value(function(w17862, "", 1, {w_94236, h4_94237, c2_94238, e_94239}, 2))}; invoke(t243912, NM(404), SITE(159923), t243913, uint32_t(3)); }); });
}
(void)({ const Value t243914 = self; ({ const Value t243915[] = {p2_94233}; invoke(t243914, NM(3756), SITE(159924), t243915, uint32_t(1)); }); });
(void)({ const Value t243916 = TX(70); set(x_94230, NM(130), t243916, SITE(159925)); t243916; });
(void)({ const Value t243917 = x_94230; invoke(t243917, NM(132), SITE(159926), nullptr, uint32_t(0)); });
{ double i_94241 = 0.0;
for (; (i_94241 <= 30.0); (i_94241 = (i_94241 + 1.0))) {
(void)({ const Value t243919 = x_94230; ({ const Value t243920[] = {Value(({ double t243921 = (i_94241 / 30.0); (t243921 * G.WIDE11_4863); })), ({ const Value t243922 = self; ({ const Value t243923[] = {Value((i_94241 / 30.0))}; invoke(t243922, NM(195), SITE(159927), t243923, uint32_t(1)); }); })}; invoke(t243919, NM(138), SITE(159928), t243920, uint32_t(2)); }); });
} }
(void)({ const Value t243924 = TX(15581); set(x_94230, NM(131), t243924, SITE(159929)); t243924; });
(void)({ const double t243925 = ((0.0036 * num(k_94229)) / num(k_94229)); set(x_94230, NM(135), Value(t243925), SITE(159930)); t243925; });
(void)({ const Value t243926 = x_94230; invoke(t243926, NM(136), SITE(159931), nullptr, uint32_t(0)); });
return undefined;
}
// function 154783
Value w18013(const Call& c) { Globals& G = *now_; (void)c;   const Value t_94836 = c.fn->held_()[0]; const double r_94840 = num(c.fn->held_()[1]); const double l_94839 = num(c.fn->held_()[2]);  Value p2_94843 = c[0]; 
return ({ const Value t245385[] = {p2_94843, t_94836, TX(4292), listed({listed({Value(2.7), Value(r_94840)}), listed({Value(4.9), Value(l_94839)}), listed({Value(9.0), Value(l_94839)})}), Value(object())}; call(G.walk3_4915, undefined, t245385, uint32_t(5)); });
}
// back 154959
Value w18037(const Call& c) { Globals& G = *now_; (void)c;     Value p_94916 = c[0]; 
return ({ const Value t245566[] = {p_94916, Value(5.0), Value(0.6), Value(2.1)}; call(G.counter_4930, undefined, t245566, uint32_t(4)); });
}
// function 155586
Value w18147(const Call& c) { (void)c;     const Value t246418 = listOf(c[0]); Value t_95183 = element(t246418, 0.0); Value n3_95184 = element(t246418, 1.0); Value v_95185 = element(t246418, 2.0); Value s2_95186 = element(t246418, 3.0); Value b_95187 = element(t246418, 4.0); Value till2_95188 = element(t246418, 5.0); 
return listed({t_95183, n3_95184, Value((num(v_95185) - 3.0)), s2_95186, b_95187, till2_95188});
}
// function 155911
Value w18207(const Call& c) { (void)c;   const Value f3_95293 = c.fn->held_()[0];  Value k_95296 = c[0]; 
return Value((equal(element(get(get(f3_95293, NM(755), SITE(161651)), NM(191), SITE(161652)), k_95296), Value(true)) || less(element(get(get(f3_95293, NM(755), SITE(161653)), NM(191), SITE(161654)), k_95296), Value(0.08), 1)));
}
// function 156246
Value w18310(const Call& c) { Globals& G = *now_; (void)c;     Value x_95530 = c[0]; 
return glue({TX(16031), ({ const Value t247653[] = {x_95530}; call(G.h3_4949, undefined, t247653, uint32_t(1)); }), TX(4445)});
}
// slip 156251
Value w18313(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_95534 = c[0]; 
if (truthy(get(get(get(self, NM(81), SITE(162451)), NM(1900), SITE(162452)), NM(385), SITE(162453)))) {
return ({ const Value t247660 = self; ({ const Value t247661[] = {v_95534}; invoke(t247660, NM(3774), SITE(162454), t247661, uint32_t(1)); }); });
}
Value p_95535 = get(get(self, NM(81), SITE(162455)), NM(1900), SITE(162456)); Value sum5_95536 = element(get(v_95534, NM(1847), SITE(162457)), 0.0); const Value t247664 = listOf(({ const Value t247662 = self; ({ const Value t247663[] = {v_95534}; invoke(t247662, NM(3773), SITE(162458), t247663, uint32_t(1)); }); })); Value tin_95537 = element(t247664, 0.0); Value facts_95538 = element(t247664, 1.0);
return made(SHAPE(2549), {get(p_95535, NM(18), SITE(162459)), (truthy(get(p_95535, NM(1989), SITE(162460))) ? TX(14342) : TX(26)), glue({TX(16119), (truthy(get(p_95535, NM(1989), SITE(162461))) ? TX(2609) : TX(26)), TX(4410), (truthy(get(p_95535, NM(515), SITE(162469))) ? get(p_95535, NM(515), SITE(162462)) : (truthy(get(p_95535, NM(1989), SITE(162468))) ? TX(16120) : (truthy(get(p_95535, NM(1905), SITE(162467))) ? glue({get(p_95535, NM(1905), SITE(162463)), TX(16121), (less(get(p_95535, NM(1905), SITE(162464)), Value(1.0), 1) ? TX(476) : TX(26)), TX(14570)}) : (truthy(({ const Value t247665 = get(p_95535, NM(1802), SITE(162465)); ({ const Value t247666[] = {Value(function(w18314, "", 1, {}, 2))}; invoke(t247665, NM(8), SITE(162466), t247666, uint32_t(1)); }); })) ? TX(16122) : TX(2698))))), TX(4396), tin_95537, (truthy(lengthOf(facts_95538, SITE(162471))) ? ({ const Value t247667 = self; ({ const Value t247668[] = {facts_95538}; invoke(t247667, NM(1846), SITE(162470), t247668, uint32_t(1)); }); }) : TX(26)), TX(16031), ({ const Value t247669[] = {get(v_95534, NM(60), SITE(162472))}; call(G.h3_4949, undefined, t247669, uint32_t(1)); }), TX(4445), (truthy(lengthOf(get(p_95535, NM(1802), SITE(162476)), SITE(162477))) ? glue({TX(16123), ({ const Value t247672 = ({ const Value t247670 = get(p_95535, NM(1802), SITE(162473)); ({ const Value t247671[] = {Value(function(w18315, "", 2, {}, 2))}; invoke(t247670, NM(41), SITE(162474), t247671, uint32_t(1)); }); }); ({ const Value t247673[] = {TX(26)}; invoke(t247672, NM(42), SITE(162475), t247673, uint32_t(1)); }); }), TX(16124)}) : TX(26)), TX(16125), ({ const Value t247674[] = {get(sum5_95536, NM(60), SITE(162478))}; call(G.h3_4949, undefined, t247674, uint32_t(1)); }), TX(4445)}), ({ const Value t247675 = self; ({ const Value t247676[] = {element(get(sum5_95536, NM(1843), SITE(162479)), 0.0)}; invoke(t247675, NM(1852), SITE(162480), t247676, uint32_t(1)); }); })});
}
// function 156258
Value w18317(const Call& c) { (void)c;     Value c2_95546 = c[0]; 
return ({ const Value t247692 = ({ const Value t247691 = get(c2_95546, NM(1926), SITE(162509)); truthy(t247691) ? t247691 : Value(array()); }); ({ const Value t247693[] = {Value(function(w18318, "", 2, {}, 2))}; invoke(t247692, NM(447), SITE(162510), t247693, uint32_t(1)); }); });
}
// function 156400
Value w18352(const Call& c) { (void)c;      
return Value(1.0);
}
// ask 156502
static Sleeper g18360(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;   
if (truthy(({ const Value t247963 = get(global(NM(30), SITE(162780)), NM(919), SITE(162781)); truthy(t247963) ? t247963 : get(self, NM(2526), SITE(162782)); }))) {
co_return undefined;
}
{ bool t247966 = false; Value t247965; try {
Value r_95612 = (co_await Wait{({ const Value t247967[] = {TX(4635), made(SHAPE(2559), {TX(4646)})}; call(global(NM(1213), SITE(162783)), undefined, t247967, uint32_t(2)); })});
if (!truthy(get(r_95612, NM(1220), SITE(162784)))) {
co_return undefined;
}
const Value t247969 = (co_await Wait{({ const Value t247968 = r_95612; invoke(t247968, NM(1221), SITE(162785), nullptr, uint32_t(0)); })}); needObject(t247969); Value v_95613 = get(t247969, NM(141), SITE(162786));
if (!truthy(v_95613)) {
co_return undefined;
}
if (equal(get(self, NM(141), SITE(162787)), null)) {
(void)({ const Value t247970 = v_95613; set(self, NM(141), t247970, SITE(162788)); t247970; });
} else {
if (!equal(v_95613, get(self, NM(141), SITE(162789)))) {
(void)({ const bool t247971 = true; set(self, NM(2526), Value(t247971), SITE(162790)); t247971; });
}
}
}
 catch (Thrown& t247964) { t247966 = true; t247965 = t247964.v; } if (t247966) { 
} }
co_return undefined;
}
Value w18360(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g18360(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 156532
Value w18364(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t247986 = G.fresh3_4998; invoke(t247986, NM(492), SITE(162810), nullptr, uint32_t(0)); });
}
// sky 157610
Value w18517(const Call& c) { Globals& G = *now_; (void)c;      
Value q2_95774 = get(G.tour_5152, NM(150), SITE(163591)); bool own8_95775 = ({ Value t248804 = get(q2_95774, NM(383), SITE(163592)); equal(t248804, Value(G.MINE_1263)); });
return glue({(truthy(({ Value t248806; t248806 = get(({ const Value t248807 = get(G.tour_5152, NM(90), SITE(163593)); if (t248807.none()) goto L248805; get(t248807, NM(62), SITE(163594)); }), NM(1308), SITE(163595)); L248805: t248806; })) ? TX(16301) : TX(26)), ({ const Value t248808[] = {TX(16305), TX(16306), G.HOURS2_4101, get(q2_95774, NM(68), SITE(163596)), TX(16391)}; call(G.ask_5119, undefined, t248808, uint32_t(5)); }), (looseEqual(get(G.tour_5152, NM(68), SITE(163599)), null) ? TX(26) : ({ const Value t248809[] = {TX(16392), TX(16393), Value(num(({ const Value t248810 = Value(Jmod(num(get(G.tour_5152, NM(68), SITE(163597))), 24.0)); ({ const Value t248811[] = {Value(1.0)}; invoke(t248810, NM(145), SITE(163598), t248811, uint32_t(1)); }); }))), Value(23.9)}; call(G.slide2_5122, undefined, t248809, uint32_t(4)); })), ({ const Value t248812[] = {TX(16394), TX(16395), G.PACES_4102, get(q2_95774, NM(455), SITE(163600))}; call(G.ask_5119, undefined, t248812, uint32_t(4)); }), ({ const Value t248813[] = {TX(16302), TX(16303), G.SKIES2_4103, get(q2_95774, NM(383), SITE(163601)), ({ const Value t248817 = ({ Value t248815; t248815 = ({ const Value t248816 = get(G.tour_5152, NM(2107), SITE(163602)); if (t248816.none()) goto L248814; get(t248816, NM(195), SITE(163603)); }); L248814: t248815; }); truthy(t248817) ? t248817 : TX(26); })}; call(G.ask_5119, undefined, t248813, uint32_t(5)); }), TX(16366), (own8_95775 ? glue({({ const Value t248818[] = {TX(16396), TX(16397), get(q2_95774, NM(816), SITE(163604)), Value(1.0)}; call(G.slide2_5122, undefined, t248818, uint32_t(4)); }), ({ const Value t248819[] = {TX(16398), TX(16399), get(q2_95774, NM(69), SITE(163605)), Value(1.0), TX(16400)}; call(G.slide2_5122, undefined, t248819, uint32_t(5)); }), ({ const Value t248820[] = {TX(16401), TX(16402), get(q2_95774, NM(1154), SITE(163606)), Value(1.0)}; call(G.slide2_5122, undefined, t248820, uint32_t(4)); }), ({ const Value t248821[] = {TX(16403), TX(16404), get(q2_95774, NM(237), SITE(163607)), Value(1.0)}; call(G.slide2_5122, undefined, t248821, uint32_t(4)); }), ({ const Value t248822[] = {TX(16405), TX(13698), get(q2_95774, NM(1187), SITE(163608)), Value(1.0)}; call(G.slide2_5122, undefined, t248822, uint32_t(4)); })}) : TX(16406)), TX(16366), ({ const Value t248823[] = {TX(16407), TX(16408), ({ const Value t248824 = G.KINDS__1265; ({ const Value t248825[] = {Value(function(w18518, "", 1, {}, 2))}; invoke(t248824, NM(41), SITE(163609), t248825, uint32_t(1)); }); }), get(q2_95774, NM(287), SITE(163610)), TX(16409)}; call(G.ask_5119, undefined, t248823, uint32_t(5)); }), ({ const Value t248826[] = {TX(16410), TX(16411), G.SEASONS_4104, get(q2_95774, NM(1309), SITE(163611)), TX(16412)}; call(G.ask_5119, undefined, t248826, uint32_t(5)); })});
}
// function 157800
Value w18590(const Call& c) { Globals& G = *now_; (void)c;     const Value t249379 = listOf(c[0]); Value a2_95872 = element(t249379, 0.0); Value c2_95873 = element(t249379, 1.0); 
return listed({a2_95872, ({ const Value t249383 = ({ const Value t249381 = ({ const Value t249380[] = {c2_95873}; call(G.codes_4122, undefined, t249380, uint32_t(1)); }); ({ const Value t249382[] = {Value(function(w18591, "", 1, {}, 2))}; invoke(t249381, NM(4), SITE(164073), t249382, uint32_t(1)); }); }); invoke(t249383, NM(42), SITE(164074), nullptr, uint32_t(0)); })});
}
// function 158271
Value w18662(const Call& c) { (void)c;   const Value d_95928 = c.fn->held_()[0];  Value e_95931 = c[0]; 
return ({ const Value t249609 = ({ const Value t249602 = d_95928; !truthy(t249602) ? t249602 : lengthOf(({ const Value t249600 = global(NM(2), SITE(164264)); ({ const Value t249601[] = {d_95928}; invoke(t249600, NM(415), SITE(164265), t249601, uint32_t(1)); }); }), SITE(164266)); }); !truthy(t249609) ? t249609 : Value(({ Value t249608 = ({ const Value t249603 = global(NM(2315), SITE(164267)); ({ const Value t249604[] = {({ Obj* t249605 = object(1); copyInto(t249605, get(e_95931, NM(2223), SITE(164268))); Value{t249605}; })}; invoke(t249603, NM(2316), SITE(164269), t249604, uint32_t(1)); }); }); equal(t249608, ({ const Value t249606 = global(NM(2315), SITE(164270)); ({ const Value t249607[] = {d_95928}; invoke(t249606, NM(2316), SITE(164271), t249607, uint32_t(1)); }); })); })); });
}
// still 158947
Value w18725(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!truthy(get(get(G.S36_4984, NM(1003), SITE(164466)), NM(2229), SITE(164467))));
}
void endOf38() {}
extern const Place PLACES38[] = {{(const void*)f6, "roadshape.js:54 h4"},
{(const void*)f46, "flow.js:11 lone"},
{(const void*)f82, "leafwork.js:28 P14"},
{(const void*)f225, "germanyland.js:80 X"}, {(const void*)w225, "germanyland.js:80 X"},
{(const void*)f234, "germanyland.js:113 chimney3"},
{(const void*)f244, "germanyland.js:138 r"}, {(const void*)w244, "germanyland.js:138 r"},
{(const void*)w255, "road.js:64 trend"},
{(const void*)w303, "road.js:155 function"},
{(const void*)f324, "road.js:32 prev"},
{(const void*)w546, "figure.js:197 hammer"},
{(const void*)f593, "fauna.js:154 neck"},
{(const void*)w648, "wildkin.js:21 eye"},
{(const void*)f669, "wildkin.js:119 legs"},
{(const void*)w744, "roadstop.js:37 lines"},
{(const void*)w892, "stationlocal.js:92 function"},
{(const void*)w893, "stationlocal.js:92 function"},
{(const void*)w986, "stationlocal.js:147 function"},
{(const void*)g999, "stationlocal.js:159 function"}, {(const void*)w999, "stationlocal.js:159 function"},
{(const void*)g1071, "stationwild.js:33 function"}, {(const void*)w1071, "stationwild.js:33 function"},
{(const void*)w1219, "stationrest.js:63 function"},
{(const void*)w1373, "stationmoon.js:33 function"},
{(const void*)g1380, "stationmoon.js:35 function"}, {(const void*)w1380, "stationmoon.js:35 function"},
{(const void*)w1385, "stationmoon.js:35 function"},
{(const void*)f1390, "stationway.js:22 r"},
{(const void*)w1432, "africabeasts.js:102 function"},
{(const void*)f1442, "roadherd.js:73 board2"},
{(const void*)f1512, "carart.js:1220 meet2"},
{(const void*)w1628, "roadcut.js:19 function"},
{(const void*)f1630, "roadcut.js:21 shape11"},
{(const void*)f1701, "roadpaint.js:57 light4"},
{(const void*)f1818, "weather.js:182 sunAt"},
{(const void*)f1825, "weatherview.js:14 soft3"}, {(const void*)w1825, "weatherview.js:14 soft3"},
{(const void*)f1890, "roadview.js:305 glareLow"},
{(const void*)f1931, "roadview.js:369 trees2"}, {(const void*)w1931, "roadview.js:369 trees2"},
{(const void*)f1943, "roadview.js:400 inner2"},
{(const void*)f1967, "roadview.js:421 box_"}, {(const void*)w1967, "roadview.js:421 box_"},
{(const void*)f2020, "roadview.js:560 guards"},
{(const void*)f2044, "roadview.js:581 bed3"},
{(const void*)f2228, "alpsland.js:41 X"}, {(const void*)w2228, "alpsland.js:41 X"},
{(const void*)w2436, "nevadacity.js:160 function"},
{(const void*)f2545, "africamarket.js:90 mat5"}, {(const void*)w2545, "africamarket.js:90 mat5"},
{(const void*)f2591, "asiaview.js:138 r"},
{(const void*)f2618, "asiaview.js:376 under9"},
{(const void*)w2678, "asiaplaces.js:133 function"},
{(const void*)f2863, "moonlock.js:58 downs"},
{(const void*)f2894, "mooncity.js:29 towers"},
{(const void*)f3004, "mooncity.js:147 F6"},
{(const void*)f3061, "mooncity.js:229 pond"},
{(const void*)f3062, "mooncity.js:231 edge4"},
{(const void*)w3220, "dreamview.js:172 function"},
{(const void*)f3258, "japankit.js:172 hides"},
{(const void*)w3309, "japantokyo.js:134 function"},
{(const void*)w3329, "japantokyo.js:160 function"},
{(const void*)w3374, "japantokyo.js:223 function"},
{(const void*)f3561, "backs.js:17 paintBack"},
{(const void*)f3698, "houses.js:15 settle"},
{(const void*)w3762, "loose.js:35 function"},
{(const void*)w3853, "skin.js:33 function"},
{(const void*)w3870, "solid.js:11 tone"},
{(const void*)f4077, "traffic.js:447 longnose"},
{(const void*)w4272, "builder.js:66 function"},
{(const void*)w4310, "builder.js:14 function"},
{(const void*)w4387, "career.js:74 function"},
{(const void*)w4439, "career.js:362 function"},
{(const void*)f4517, "career.js:691 n3"},
{(const void*)w4542, "career.js:775 function"},
{(const void*)w4566, "career.js:825 function"},
{(const void*)w4595, "career.js:847 function"},
{(const void*)w4647, "shoprudy.js:34 function"},
{(const void*)w4658, "shoprudy.js:39 function"},
{(const void*)w4677, "shoprudy.js:49 function"},
{(const void*)w4886, "shophome.js:55 function"},
{(const void*)w5009, "shopshed.js:193 function"},
{(const void*)w5087, "shopshed.js:272 function"},
{(const void*)w5094, "shopshed.js:277 view"},
{(const void*)w5187, "shopacts.js:62 function"},
{(const void*)w5211, "shopacts.js:98 function"},
{(const void*)w5247, "shopacts.js:176 at"},
{(const void*)f5435, "main.js:452 hints"},
{(const void*)f5446, "main.js:558 picture3"},
{(const void*)w5527, "noise.js:2 S"},
{(const void*)w5896, "dials.js:24 text"},
{(const void*)w5915, "dials.js:68 function"},
{(const void*)w5935, "dials.js:105 lamp"},
{(const void*)w6005, "dials.js:272 live"},
{(const void*)w6025, "dials.js:319 function"},
{(const void*)w6172, "germanykit.js:41 run"},
{(const void*)w6184, "form.js:38 moveTo"},
{(const void*)w6189, "form.js:40 ellipse"},
{(const void*)w6217, "water.js:57 function"},
{(const void*)w6218, "water.js:57 function"},
{(const void*)w6251, "germanyview.js:52 whiteship"},
{(const void*)w6270, "germanyview.js:88 over"},
{(const void*)w6312, "germanchurches.js:40 function"},
{(const void*)w6458, "alpsview.js:138 snowman"},
{(const void*)w6485, "alpsview.js:164 anglers"},
{(const void*)w6528, "germanysights.js:95 digger"},
{(const void*)w6631, "germanyland.js:73 panes"},
{(const void*)w6761, "europe.js:34 species"},
{(const void*)w6804, "roadcars.js:68 caravan"},
{(const void*)w6822, "roadhorn.js:10 rush"},
{(const void*)w6914, "roadclose.js:41 function"},
{(const void*)w6943, "roadroom.js:8 halfOf"},
{(const void*)w6953, "roadroom.js:30 test"},
{(const void*)w6994, "roadhand.js:59 do"},
{(const void*)w7091, "figure.js:41 sip"},
{(const void*)w7118, "figure.js:68 laugh"},
{(const void*)w7169, "figure.js:119 jump"},
{(const void*)w7322, "stationroom.js:7 hash2"},
{(const void*)w7326, "stationroom.js:22 function"},
{(const void*)w7528, "stationplays.js:92 function"},
{(const void*)w7603, "stationlife.js:45 function"},
{(const void*)w7687, "stationlife.js:150 clear"},
{(const void*)w7747, "stationlife.js:216 pieces"},
{(const void*)w7757, "stationlife.js:235 function"},
{(const void*)w7765, "stationlife.js:241 line"},
{(const void*)w7805, "stationlife.js:256 crate"},
{(const void*)w7879, "roadherd.js:52 function"},
{(const void*)w7882, "roadherd.js:58 word"},
{(const void*)w7925, "paint.js:82 function"},
{(const void*)w7938, "carvents.js:37 split"},
{(const void*)w8012, "roaddust.js:42 function"},
{(const void*)w8039, "roadage.js:59 function"},
{(const void*)w8072, "roadage.js:103 function"},
{(const void*)w8138, "cloudpaint.js:72 within"},
{(const void*)w8203, "clouds.js:116 begin"},
{(const void*)w8222, "weather.js:35 seeing"},
{(const void*)w8235, "weather.js:67 field"},
{(const void*)w8240, "weather.js:100 step"},
{(const void*)w8305, "wild.js:94 function"},
{(const void*)w8406, "light.js:10 function"},
{(const void*)w8483, "roadview.js:97 function"},
{(const void*)f8806, "nevadaview.js:11 Y"}, {(const void*)w8806, "nevadaview.js:11 Y"},
{(const void*)w8902, "nevadaview.js:255 lyingDog"},
{(const void*)w8928, "nevadaview.js:279 cross"},
{(const void*)w9034, "nevadaregions.js:6 day4"},
{(const void*)w9039, "nevadaregions.js:6 snowy5"},
{(const void*)w9064, "nevadacanyon.js:12 edge3"},
{(const void*)w9083, "lap.js:11 duster"},
{(const void*)f9197, "nevadasights.js:133 y"},
{(const void*)w9302, "nevadalittles.js:97 lemonade"},
{(const void*)w9429, "nevadacity.js:95 function"},
{(const void*)w9430, "nevadacity.js:100 rimlodge"},
{(const void*)f9431, "nevadacity.js:101 wing2"},
{(const void*)w9535, "africahouses.js:39 P24"},
{(const void*)w9602, "africalittles.js:60 function"},
{(const void*)w9605, "africalittles.js:63 busstop"},
{(const void*)w9652, "africaview.js:8 pumpWheel"},
{(const void*)w9792, "africamarket.js:19 plastic"},
{(const void*)w9799, "africamarket.js:23 function"},
{(const void*)w9810, "africamarket.js:31 tea"},
{(const void*)w9877, "asiaview.js:44 banana2"},
{(const void*)w9961, "asiaview.js:306 noodles"},
{(const void*)w9972, "asiaview.js:323 monks"},
{(const void*)w10010, "asiaview.js:418 function"},
{(const void*)w10037, "asiaplaces.js:142 fronts8"},
{(const void*)w10048, "asiaplaces.js:166 islandferry"},
{(const void*)w10088, "asiaplaces.js:203 tinlake"},
{(const void*)w10227, "africaplaces.js:203 herders"},
{(const void*)w10240, "africaplaces.js:219 longhorns"},
{(const void*)w10263, "africa.js:14 plain4"},
{(const void*)w10419, "asia.js:56 species"},
{(const void*)w10478, "floridaview.js:63 function"},
{(const void*)w10515, "floridaview.js:173 function"},
{(const void*)w10650, "floridaplaces.js:29 low5"},
{(const void*)w10710, "floridaplaces.js:192 oakgate"},
{(const void*)w10714, "floridaplaces.js:194 function"},
{(const void*)f10819, "floridacity.js:7 park4"},
{(const void*)w10897, "florida.js:89 function"},
{(const void*)w10903, "florida.js:99 function"},
{(const void*)w11132, "mooncity.js:43 haze"},
{(const void*)w11275, "moonstation.js:41 function"},
{(const void*)w11316, "dreamview.js:61 add6"},
{(const void*)w11365, "dreamview.js:161 oldcar"},
{(const void*)w11404, "japankit.js:16 susuki"},
{(const void*)w11415, "japankit.js:21 meadow"},
{(const void*)w11432, "japankit.js:71 chigi"},
{(const void*)w11502, "japantokyo.js:133 flats2"},
{(const void*)w11517, "japantokyo.js:155 function"},
{(const void*)w11714, "japanlittles.js:91 deliveryman"},
{(const void*)w11723, "japanlittles.js:101 yatai"},
{(const void*)w11835, "japan.js:69 species"},
{(const void*)w11874, "stamps.js:24 function"},
{(const void*)w11920, "rails.js:22 ground"},
{(const void*)w11958, "alive.js:8 list"},
{(const void*)w12093, "moon.js:84 function"},
{(const void*)f12132, "moon.js:118 one7"},
{(const void*)f12278, "moon.js:226 w"},
{(const void*)w12287, "form3.js:8 span5"},
{(const void*)w12344, "lineup.js:5 mix5"},
{(const void*)f12449, "scene.js:90 open10"},
{(const void*)w12454, "scene.js:91 function"},
{(const void*)w12458, "scene.js:95 function"},
{(const void*)f12498, "scene.js:137 w"},
{(const void*)w12633, "pen.js:22 line"},
{(const void*)w12651, "skin.js:6 function"},
{(const void*)w12685, "traffic.js:37 below"},
{(const void*)w12706, "traffic.js:97 nose"},
{(const void*)w12767, "traffic.js:228 nose"},
{(const void*)w12806, "traffic.js:283 lid"},
{(const void*)w13035, "traffic.js:663 nose"},
{(const void*)w13043, "traffic.js:669 face"},
{(const void*)w13252, "street.js:5 function"},
{(const void*)w13281, "street.js:246 bonnet"},
{(const void*)w13431, "cars3.js:260 dash"},
{(const void*)w13508, "groupc.js:53 bonnet"},
{(const void*)w13659, "ride.js:1 KEEP"},
{(const void*)w13660, "ride.js:1 Ride"},
{(const void*)w13665, "herd.js:9 sheet"},
{(const void*)w13711, "moonview.js:70 at"},
{(const void*)w13741, "yard.js:17 list"},
{(const void*)w13801, "view.js:6 constructor"},
{(const void*)w13817, "view.js:25 end"},
{(const void*)f13863, "view.js:113 front5"},
{(const void*)w13884, "clocks.js:20 v"},
{(const void*)w13900, "clocks.js:45 function"},
{(const void*)w13903, "clocks.js:62 on"},
{(const void*)f13968, "clocks.js:279 w"},
{(const void*)w13979, "clocks.js:317 show"},
{(const void*)w14050, "street.js:11 door"},
{(const void*)w14106, "cars3.js:32 door"},
{(const void*)w14120, "cars2.js:57 door"},
{(const void*)w14246, "shopthings.js:1 spanner"},
{(const void*)w14350, "shopthings.js:134 torquecase"},
{(const void*)w14385, "shopwrecks.js:72 key"},
{(const void*)w14454, "scene.js:144 gap"},
{(const void*)w14523, "scene.js:384 function"},
{(const void*)w14546, "scene.js:487 towing"},
{(const void*)w14558, "scene.js:553 swapped"},
{(const void*)f14576, "scene.js:597 T4"},
{(const void*)w14630, "crash.js:92 bits"},
{(const void*)w14643, "crash.js:122 function"},
{(const void*)w14771, "garage.js:45 car"},
{(const void*)w14845, "crowd.js:157 pulledUp"},
{(const void*)f14898, "crowd.js:271 G14"},
{(const void*)w15066, "surroundlife.js:161 function"},
{(const void*)w15108, "surroundlife.js:200 function"},
{(const void*)w15162, "surround.js:51 function"},
{(const void*)w15189, "surround.js:79 function"},
{(const void*)w15246, "surround.js:139 function"},
{(const void*)w15288, "surround.js:166 function"},
{(const void*)w15456, "station.js:191 ring"},
{(const void*)w15556, "announcer.js:72 function"},
{(const void*)w15657, "venue.js:54 floor"},
{(const void*)w15673, "roaddock.js:16 wish"},
{(const void*)w15731, "tour.js:59 lefty"},
{(const void*)w15752, "tour.js:111 arrow"},
{(const void*)w15905, "career.js:179 plus"},
{(const void*)w16241, "career.js:876 function"},
{(const void*)w16265, "career.js:909 function"},
{(const void*)w16330, "career.js:942 function"},
{(const void*)w16378, "careerrun.js:35 drive"},
{(const void*)w16405, "careerrun.js:85 word"},
{(const void*)w16439, "shoprudy.js:62 function"},
{(const void*)w16479, "shopmarta.js:1 still"},
{(const void*)w16585, "shopunder.js:7 reach4"},
{(const void*)w16669, "shopollie.js:111 function"},
{(const void*)w16713, "shopollie.js:181 function"},
{(const void*)w16881, "shophome.js:89 function"},
{(const void*)w16934, "shophome.js:134 at"},
{(const void*)w17047, "shopshed.js:102 wiper"},
{(const void*)w17050, "shopshed.js:107 play"},
{(const void*)w17066, "shopshed.js:115 play"},
{(const void*)w17086, "shopshed.js:178 backseat"},
{(const void*)w17165, "shoplife.js:25 function"},
{(const void*)w17173, "shoplife.js:28 function"},
{(const void*)w17290, "shopvoice.js:64 turn"},
{(const void*)w17292, "shopvoice.js:68 function"},
{(const void*)w17360, "shop.js:33 view"},
{(const void*)w17428, "shop.js:98 function"},
{(const void*)w17466, "shopview.js:22 room"},
{(const void*)w17478, "shopview.js:34 function"},
{(const void*)w17664, "firstplaces.js:103 spots"},
{(const void*)f17683, "firstplaces.js:122 tone3"},
{(const void*)w17743, "firstevening.js:75 turning"},
{(const void*)w17793, "firstevening.js:171 note"},
{(const void*)w17845, "tin.js:46 frame"},
{(const void*)w17846, "tin.js:50 function"},
{(const void*)w17851, "tin.js:55 board"},
{(const void*)w17861, "tin.js:76 function"},
{(const void*)w18013, "weekcard.js:104 function"},
{(const void*)w18037, "weekcard.js:119 back"},
{(const void*)w18147, "weekcard.js:193 function"},
{(const void*)w18207, "careerview.js:106 function"},
{(const void*)w18310, "careerview.js:227 function"},
{(const void*)w18313, "careerview.js:230 slip"},
{(const void*)w18317, "careerview.js:235 function"},
{(const void*)w18352, "main.js:37 function"},
{(const void*)g18360, "main.js:77 ask"}, {(const void*)w18360, "main.js:77 ask"},
{(const void*)w18364, "main.js:79 function"},
{(const void*)w18517, "main.js:311 sky"},
{(const void*)w18590, "main.js:363 function"},
{(const void*)w18662, "main.js:434 function"},
{(const void*)w18725, "main.js:579 still"},
{(const void*)endOf38, nullptr}};
extern const size_t PLACED38 = sizeof PLACES38 / sizeof(Place);
