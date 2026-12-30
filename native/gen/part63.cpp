#include "game.hpp"
// function 10058
Value w95(const Call& c) { Globals& G = *now_; (void)c;   const Value x_7673 = c.fn->held_()[0]; Box* nx_7680 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value y_7674 = c.fn->held_()[2]; Box* ny_7681 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value t2_7684 = c[0]; 
return ({ const Value t951[] = {t2_7684, Value((num(x_7673) - (num(nx_7680->v) * 0.02))), Value((num(y_7674) - (num(ny_7681->v) * 0.02)))}; call(G.inside2_372, undefined, t951, uint32_t(3)); });
}
// ink 15133
Value f264(Value q2_9174, double up6_9175, Value K_9160, Value L3_9168, Value on13_9167) { if (missing(up6_9175)) up6_9175 = 0.7; 
return ({ const Value t3757 = K_9160; ({ const Value t3758[] = {({ const Value t3759 = K_9160; ({ const Value t3760[] = {({ const Value t3761 = L3_9168; ({ const Value t3762[] = {({ const Value t3763 = q2_9174; ({ const Value t3764[] = {Value(function(w265, "", 2, {}, 2))}; invoke(t3763, NM(16), SITE(2363), t3764, uint32_t(1)); }); })}; invoke(t3761, NM(267), SITE(2364), t3762, uint32_t(1)); }); }), ({ const Value t3765 = q2_9174; ({ const Value t3766[] = {Value(function(w266, "", 1, {Value(up6_9175)}, 2))}; invoke(t3765, NM(16), SITE(2365), t3766, uint32_t(1)); }); }), on13_9167}; invoke(t3759, NM(234), SITE(2366), t3760, uint32_t(3)); }); })}; invoke(t3757, NM(233), SITE(2367), t3758, uint32_t(1)); }); });
}
// level_ 19088
double f312(Value a2_9571, Value b_9572, Box* REG_9423) { 
return (truthy(({ const Value t4775 = f362(a2_9571, TX(188), REG_9423); truthy(t4775) ? t4775 : f362(b_9572, TX(188), REG_9423); })) ? 0.0 : 0.012);
}
// name 19270
Value w333(const Call& c) { (void)c;   const Value r_9490 = c.fn->held_()[0]; const Value c2_9488 = c.fn->held_()[1]; Box* NAMES13_9425 = reinterpret_cast<Box*>(c.fn->held_()[2].b);   
return f367(r_9490, get(c2_9488, NM(89), SITE(3063)), NAMES13_9425);
}
// headingAt 19056
double f403(Value c2_9896, Box* seed2_9420) { Globals& G = *now_; 
return ({ double t5148 = (270.0 * G.RAD2_658); (t5148 + ({ double t5147 = ((num(({ const Value t5146[] = {seed2_9420->v, Value(41.0), get(c2_9896, NM(356), SITE(3250)), get(c2_9896, NM(110), SITE(3251))}; call(G.hash_224, undefined, t5146, uint32_t(4)); })) - 0.5) * 100.0); (t5147 * G.RAD2_658); })); });
}
// function 19525
Value w423(const Call& c) { (void)c;     Value R3_9978 = c[0]; 
return ({ const Value t5270 = get(R3_9978, NM(506), SITE(3378)); truthy(t5270) ? t5270 : Value(0.0); });
}
// at14 20185
Value f473(Value x_10302, Value s2_10282, Value dir_10283, Value mid5_10286) { 
return add(s2_10282, Value((num(dir_10283) * (num(x_10302) - num(mid5_10286)))));
}
// foot8 25065
Value f525(Value b_10864, double run9_10862) { Globals& G = *now_; 
Value S38_10865 = ({ const Value t7292[] = {b_10864}; call(G.sin2_844, undefined, t7292, uint32_t(1)); }); Value C5_10866 = ({ const Value t7293[] = {Value(0.0), ({ const Value t7294[] = {b_10864}; call(G.cos2_845, undefined, t7294, uint32_t(1)); })}; call(G.max2_847, undefined, t7293, uint32_t(2)); });
return listed({Value((num(S38_10865) * (truthy(run9_10862) ? 0.5 : 0.33))), Value((num(C5_10866) * (truthy(run9_10862) ? 0.3 : 0.09)))});
}
// function 28130
Value w721(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_11641 = c.fn->held_()[0]; Box* A3_11671 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value K_11643 = c.fn->held_()[2]; Box* c2_11636 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value fine_11649 = c.fn->held_()[4]; const Value base10_11646 = c.fn->held_()[5]; const Value m0_11639 = c.fn->held_()[6]; const Value skin3_11654 = c.fn->held_()[7]; const Value near13_11648 = c.fn->held_()[8];   
if (truthy(get(q2_11641, NM(781), SITE(6950)))) {
{
(void)({ Value t10847 = c2_11636->v; ({ const double t10846 = ({ Value t10845 = A3_11671->v; (num(t10845) * num(get(K_11643, NM(187), SITE(6951)))); }); set(t10847, NM(45), Value(t10846), SITE(6952)); t10846; }); });
(void)({ Value t10849 = c2_11636->v; ({ const Value t10848 = get(K_11643, NM(48), SITE(6953)); set(t10849, NM(158), t10848, SITE(6954)); t10848; }); });
(void)({ Value t10851 = c2_11636->v; ({ const double t10850 = (num(get(K_11643, NM(831), SITE(6955))) * 2.0); set(t10851, NM(162), Value(t10850), SITE(6956)); t10850; }); });
if (truthy(fine_11649)) {
{
(void)({ const Value t10852 = c2_11636->v; ({ const Value t10853[] = {get(q2_11641, NM(90), SITE(6957))}; invoke(t10852, NM(163), SITE(6958), t10853, uint32_t(1)); }); });
(void)({ const Value t10854 = c2_11636->v; ({ const Value t10855[] = {get(q2_11641, NM(200), SITE(6959))}; invoke(t10854, NM(163), SITE(6960), t10855, uint32_t(1)); }); });
}
}
(void)({ Value t10857 = c2_11636->v; ({ const Value t10856 = A3_11671->v; set(t10857, NM(45), t10856, SITE(6961)); t10856; }); });
(void)({ const Value t10858 = base10_11646; set(c2_11636->v, NM(25), t10858, SITE(6962)); t10858; });
(void)({ const Value t10859 = c2_11636->v; ({ const Value t10860[] = {get(q2_11641, NM(200), SITE(6963))}; invoke(t10859, NM(161), SITE(6964), t10860, uint32_t(1)); }); });
(void)({ Value t10863 = c2_11636->v; ({ const Value t10862 = ({ const Value t10861[] = {base10_11646, TX(584), Value(0.2)}; call(G.blend3_880, undefined, t10861, uint32_t(3)); }); set(t10863, NM(25), t10862, SITE(6965)); t10862; }); });
(void)({ const Value t10864 = c2_11636->v; ({ const Value t10865[] = {get(q2_11641, NM(90), SITE(6966))}; invoke(t10864, NM(161), SITE(6967), t10865, uint32_t(1)); }); });
}
} else {
{
if (truthy(fine_11649)) {
{
(void)({ Value t10868 = c2_11636->v; ({ const double t10867 = ({ Value t10866 = A3_11671->v; (num(t10866) * num(get(K_11643, NM(187), SITE(6968)))); }); set(t10868, NM(45), Value(t10867), SITE(6969)); t10867; }); });
(void)({ Value t10870 = c2_11636->v; ({ const Value t10869 = get(K_11643, NM(48), SITE(6970)); set(t10870, NM(158), t10869, SITE(6971)); t10869; }); });
(void)({ Value t10872 = c2_11636->v; ({ const double t10871 = (num(get(K_11643, NM(831), SITE(6972))) * 2.0); set(t10872, NM(162), Value(t10871), SITE(6973)); t10871; }); });
(void)({ const Value t10873 = c2_11636->v; ({ const Value t10874[] = {get(q2_11641, NM(200), SITE(6974))}; invoke(t10873, NM(163), SITE(6975), t10874, uint32_t(1)); }); });
(void)({ Value t10876 = c2_11636->v; ({ const Value t10875 = A3_11671->v; set(t10876, NM(45), t10875, SITE(6976)); t10875; }); });
}
}
(void)({ const Value t10877 = base10_11646; set(c2_11636->v, NM(25), t10877, SITE(6977)); t10877; });
(void)({ const Value t10878 = c2_11636->v; ({ const Value t10879[] = {get(q2_11641, NM(200), SITE(6978))}; invoke(t10878, NM(161), SITE(6979), t10879, uint32_t(1)); }); });
}
}
if ((!truthy(fine_11649) && less(m0_11639, Value(5.0), 1))) {
{
(void)({ const Value t10880 = skin3_11654; set(c2_11636->v, NM(25), t10880, SITE(6980)); t10880; });
(void)({ const Value t10881 = c2_11636->v; ({ const Value t10882[] = {get(q2_11641, NM(283), SITE(6981))}; invoke(t10881, NM(161), SITE(6982), t10882, uint32_t(1)); }); });
}
}
if (truthy(fine_11649)) {
{
if (!truthy(get(q2_11641, NM(781), SITE(6983)))) {
{
(void)({ const Value t10883 = c2_11636->v; invoke(t10883, NM(159), SITE(6984), nullptr, uint32_t(0)); });
(void)({ const Value t10884[] = {c2_11636->v, listed({listed({Value(0.052), Value(0.1)}), listed({Value(0.066), Value(0.062)}), listed({Value(0.06), Value(0.02)}), listed({Value(0.07), Value((-0.012))}), listed({Value(0.03), Value((-0.014))}), listed({Value(0.012), Value(0.02)}), listed({Value(0.026), Value(0.07)})})}; call(G.trace_927, undefined, t10884, uint32_t(2)); });
(void)({ const Value t10885 = K_11643; ({ const Value t10886[] = {({ const Value t10887[] = {base10_11646, TX(584), Value(0.28)}; call(G.blend3_880, undefined, t10887, uint32_t(3)); })}; invoke(t10885, NM(161), SITE(6985), t10886, uint32_t(1)); }); });
}
}
(void)({ const Value t10888 = skin3_11654; set(c2_11636->v, NM(25), t10888, SITE(6986)); t10888; });
(void)({ const Value t10889 = c2_11636->v; ({ const Value t10890[] = {get(q2_11641, NM(283), SITE(6987))}; invoke(t10889, NM(161), SITE(6988), t10890, uint32_t(1)); }); });
(void)({ const Value t10891 = c2_11636->v; invoke(t10891, NM(159), SITE(6989), nullptr, uint32_t(0)); });
(void)({ const Value t10892 = c2_11636->v; ({ const Value t10893[] = {Value(0.052), Value(0.124)}; invoke(t10892, NM(166), SITE(6990), t10893, uint32_t(2)); }); });
(void)({ const Value t10894 = c2_11636->v; ({ const Value t10895[] = {Value(0.07), Value(0.134), Value(0.087), Value(0.117)}; invoke(t10894, NM(212), SITE(6991), t10895, uint32_t(4)); }); });
(void)({ const Value t10896 = K_11643; ({ const Value t10897[] = {({ const Value t10898[] = {base10_11646, TX(445), Value(0.5)}; call(G.blend3_880, undefined, t10898, uint32_t(3)); }), Value(0.011)}; invoke(t10896, NM(307), SITE(6992), t10897, uint32_t(2)); }); });
}
}
(void)({ Value t10900 = c2_11636->v; ({ const Value t10899 = A3_11671->v; set(t10900, NM(45), t10899, SITE(6993)); t10899; }); });
double ex_11719 = (truthy(get(q2_11641, NM(781), SITE(6994))) ? (-0.012) : (-0.006)); double ey_11720 = (truthy(get(q2_11641, NM(781), SITE(6995))) ? 0.082 : 0.078); double er_11721 = (truthy(get(q2_11641, NM(781), SITE(6996))) ? 0.019 : 0.026);
if (truthy(fine_11649)) {
{
(void)({ const Value t10901 = c2_11636->v; invoke(t10901, NM(159), SITE(6997), nullptr, uint32_t(0)); });
(void)({ const Value t10902 = c2_11636->v; ({ const Value t10903[] = {Value(ex_11719), Value(ey_11720), Value((er_11721 * 0.82)), Value(er_11721), Value(0.25), Value(0.0), Value(G.TAU17_917)}; invoke(t10902, NM(160), SITE(6998), t10903, uint32_t(7)); }); });
(void)({ const Value t10904 = K_11643; ({ const Value t10905[] = {(truthy(get(q2_11641, NM(781), SITE(6999))) ? ({ const Value t10906[] = {base10_11646, TX(585), Value(0.3)}; call(G.blend3_880, undefined, t10906, uint32_t(3)); }) : ({ const Value t10907[] = {skin3_11654, base10_11646, Value(0.25)}; call(G.blend3_880, undefined, t10907, uint32_t(3)); }))}; invoke(t10904, NM(161), SITE(7000), t10905, uint32_t(1)); }); });
}
}
if (truthy(near13_11648)) {
{
(void)({ const Value t10908 = K_11643; ({ const Value t10909[] = {TX(586), get(K_11643, NM(831), SITE(7001))}; invoke(t10908, NM(307), SITE(7002), t10909, uint32_t(2)); }); });
(void)({ const Value t10910 = c2_11636->v; invoke(t10910, NM(159), SITE(7003), nullptr, uint32_t(0)); });
(void)({ const Value t10911 = c2_11636->v; ({ const Value t10912[] = {Value((ex_11719 + 0.003)), Value((ey_11720 - 0.002)), Value((er_11721 * 0.42)), Value((er_11721 * 0.56)), Value(0.25), Value(0.0), Value(G.TAU17_917)}; invoke(t10911, NM(160), SITE(7004), t10912, uint32_t(7)); }); });
(void)({ const Value t10913 = K_11643; ({ const Value t10914[] = {({ const Value t10915[] = {skin3_11654, TX(587), Value(0.4)}; call(G.blend3_880, undefined, t10915, uint32_t(3)); })}; invoke(t10913, NM(161), SITE(7005), t10914, uint32_t(1)); }); });
}
}
return undefined;
}
// run9 28477
Value f732(double off3_11845, double a2_11846, double b_11847, double x02_11848, double x12_11849, double lift6_11850, double f3_11824, double big3_11825) { Globals& G = *now_; 
double u_11851 = Jmod((Jmod((f3_11824 - off3_11845), 1.0) + 1.0), 1.0);
if (((u_11851 >= a2_11846) && (u_11851 < b_11847))) {
return listed({Value((num(({ const Value t11390[] = {Value(x02_11848), Value(x12_11849), Value(((u_11851 - a2_11846) / (b_11847 - a2_11846)))}; call(G.mix3_221, undefined, t11390, uint32_t(3)); })) * big3_11825)), Value(0.0), Value(((u_11851 - a2_11846) / (b_11847 - a2_11846)))});
}
double v_11852 = (((u_11851 < a2_11846) ? ((u_11851 + 1.0) - b_11847) : (u_11851 - b_11847)) / ((1.0 - b_11847) + a2_11846)); double e_11853 = ((v_11852 * v_11852) * (3.0 - (2.0 * v_11852)));
return listed({Value((num(({ const Value t11391[] = {Value(x12_11849), Value(x02_11848), Value(e_11853)}; call(G.mix3_221, undefined, t11391, uint32_t(3)); })) * big3_11825)), Value(((lift6_11850 * num(({ const Value t11392[] = {Value((v_11852 * num(G.PI5_923)))}; call(G.sin4_918, undefined, t11392, uint32_t(1)); }))) * big3_11825)), Value((1.0 - v_11852))});
}
// tame 29027
Value f746(Value land_12000) { 
if (truthy(({ const Value t11796 = get(land_12000, NM(848), SITE(7558)); truthy(t11796) ? t11796 : get(land_12000, NM(849), SITE(7559)); }))) {
return land_12000;
}
(void)({ const bool t11797 = true; set(land_12000, NM(849), Value(t11797), SITE(7560)); t11797; });
for (Keys t11798(get(land_12000, NM(392), SITE(7561))); t11798.next();) { Value k_12001 = t11798.now();
{
Value R3_12002 = element(get(land_12000, NM(392), SITE(7562)), k_12001);
if (truthy(get(R3_12002, NM(849), SITE(7563)))) {
continue;
}
(void)({ const bool t11799 = true; set(R3_12002, NM(849), Value(t11799), SITE(7564)); t11799; });
for (Walk t11800(listed({TX(629), TX(630), TX(631)})); t11800.next();) { Value n3_12003 = t11800.now();
if (truthy(element(R3_12002, n3_12003))) {
(void)({ const Value t11801 = f743(element(R3_12002, n3_12003), true); put(R3_12002, n3_12003, t11801); t11801; });
}
}
if (truthy(get(R3_12002, NM(850), SITE(7565)))) {
(void)({ const Value t11804 = ({ const Value t11802 = get(R3_12002, NM(850), SITE(7566)); ({ const Value t11803[] = {Value(function(w747, "", 1, {}, 2))}; invoke(t11802, NM(16), SITE(7567), t11803, uint32_t(1)); }); }); set(R3_12002, NM(850), t11804, SITE(7568)); t11804; });
}
if (truthy(get(R3_12002, NM(197), SITE(7569)))) {
(void)({ const Value t11807 = ({ const Value t11805 = get(R3_12002, NM(197), SITE(7570)); ({ const Value t11806[] = {Value(function(w748, "", 1, {}, 2))}; invoke(t11805, NM(16), SITE(7571), t11806, uint32_t(1)); }); }); set(R3_12002, NM(197), t11807, SITE(7572)); t11807; });
}
if (truthy(get(R3_12002, NM(655), SITE(7573)))) {
(void)({ const Value t11810 = ({ const Value t11808 = get(R3_12002, NM(655), SITE(7574)); ({ const Value t11809[] = {Value(function(w749, "", 2, {}, 2))}; invoke(t11808, NM(16), SITE(7575), t11809, uint32_t(1)); }); }); set(R3_12002, NM(655), t11810, SITE(7576)); t11810; });
}
}
}
if (truthy(get(land_12000, NM(851), SITE(7577)))) {
(void)f745(get(land_12000, NM(851), SITE(7578)));
}
return land_12000;
}
Value w746(const Call& c) { (void)c;  return Value(f746(c[0])); }
// function 31712
static Sleeper g951(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12959 = c.fn->held_()[0]; Box* i_12971 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  
(void)(co_await Each{({ const Value t14590 = S37_12959; ({ const Value t14591[] = {Value((num(i_12971->v) * 4.0))}; invoke(t14590, NM(856), SITE(9275), t14591, uint32_t(1)); }); })});
Value b_12972 = ({ const Value t14592 = S37_12959; ({ const Value t14593[] = {TX(684), TX(9)}; invoke(t14592, NM(920), SITE(9276), t14593, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14594 = b_12972; ({ const Value t14595[] = {({ Value t14596 = add(get(S37_12959, NM(7), SITE(9277)), Value(2.2)); add(t14596, Value((num(i_12971->v) * 0.7))); }), get(S37_12959, NM(108), SITE(9278))}; invoke(t14594, NM(918), SITE(9279), t14595, uint32_t(2)); }); })});
(void)({ const double t14597 = (-1.0); set(b_12972, NM(114), Value(t14597), SITE(9280)); t14597; });
(void)(co_await Each{({ const Value t14598 = b_12972; ({ const Value t14599[] = {({ const Value t14600 = S37_12959; ({ const Value t14601[] = {TX(973), TX(974), TX(975), TX(976)}; invoke(t14600, NM(919), SITE(9281), t14601, uint32_t(4)); }); }), ({ const Value t14602 = S37_12959; ({ const Value t14603[] = {Value(22.0), Value(34.0)}; invoke(t14602, NM(115), SITE(9282), t14603, uint32_t(2)); }); })}; invoke(t14598, NM(922), SITE(9283), t14599, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14604 = b_12972; ({ const Value t14605[] = {TX(974), Value(3.0)}; invoke(t14604, NM(922), SITE(9284), t14605, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14606 = b_12972; ({ const Value t14607[] = {Value(1.0)}; invoke(t14606, NM(924), SITE(9285), t14607, uint32_t(1)); }); })});
co_return undefined;
}
Value w951(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g951(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32990
static Sleeper g1143(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_13385 = c.fn->held_()[0]; const Value S37_13380 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t17420 = o_13385; ({ const Value t17421[] = {add(get(S37_13380, NM(7), SITE(11182)), Value(2.0)), get(S37_13380, NM(108), SITE(11183))}; invoke(t17420, NM(918), SITE(11184), t17421, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17422 = o_13385; ({ const Value t17423[] = {TX(762), Value(2.0)}; invoke(t17422, NM(922), SITE(11185), t17423, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17424 = o_13385; invoke(t17424, NM(924), SITE(11186), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1143(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1143(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// resting 33947
Value f1247(Value P14_13610) { Globals& G = *now_; 
Value R3_13611 = made(SHAPE(248), {TX(41)}); Value HOT3_13612 = listed({TX(34), TX(33), TX(53), TX(70)}); Value EU_13613 = listed({TX(35), TX(42)});
(void)({ const Value t19226[] = {TX(1168), Value(0.0), ({ Obj* t19227 = object(3); copyInto(t19227, R3_13611); t19227->put(NM(901), TX(663)); t19227->put(NM(104), Value(5.0)); Value{t19227}; }), ({ const Value t19228[] = {made(SHAPE(249), {listed({TX(672), TX(886), TX(944), TX(721), TX(718)}), listed({Value(3.0), Value(4.0)})})}; call(G.meal_1115, undefined, t19228, uint32_t(1)); })}; call(P14_13610, undefined, t19226, uint32_t(4)); });
(void)({ const Value t19229[] = {TX(1169), Value(0.0), ({ Obj* t19230 = object(3); copyInto(t19230, R3_13611); t19230->put(NM(901), TX(663)); t19230->put(NM(104), Value(3.0)); Value{t19230}; }), ({ const Value t19231[] = {made(SHAPE(250), {listed({TX(39), TX(671), TX(672), TX(886)}), listed({Value(2.0)}), listed({Value(5.0), Value(7.0), Value(9.0)})})}; call(G.meal_1115, undefined, t19231, uint32_t(1)); })}; call(P14_13610, undefined, t19229, uint32_t(4)); });
(void)({ const Value t19232[] = {TX(1170), Value(0.0), ({ Obj* t19233 = object(3); copyInto(t19233, R3_13611); t19233->put(NM(901), TX(663)); t19233->put(NM(104), Value(0.0)); Value{t19233}; }), ({ const Value t19234[] = {made(SHAPE(251), {listed({TX(689), TX(679)}), listed({Value(1.0), Value(1.0), Value(2.0)}), TX(9)})}; call(G.meal_1115, undefined, t19234, uint32_t(1)); })}; call(P14_13610, undefined, t19232, uint32_t(4)); });
(void)({ const Value t19235[] = {TX(1171), Value(0.0), ({ Obj* t19236 = object(3); copyInto(t19236, R3_13611); t19236->put(NM(901), TX(663)); t19236->put(NM(104), Value(0.0)); Value{t19236}; }), ({ const Value t19237[] = {made(SHAPE(250), {listed({TX(679), TX(987)}), listed({Value(2.0), Value(3.0)}), listed({Value(3.0), Value(4.0)})})}; call(G.meal_1115, undefined, t19237, uint32_t(1)); })}; call(P14_13610, undefined, t19235, uint32_t(4)); });
(void)({ const Value t19238[] = {TX(1172), Value(0.0), ({ Obj* t19239 = object(3); copyInto(t19239, R3_13611); t19239->put(NM(901), TX(663)); t19239->put(NM(104), Value(12.0)); Value{t19239}; }), ({ const Value t19240[] = {made(SHAPE(252), {listed({TX(943)}), listed({Value(2.0), Value(3.0), Value(4.0)}), listed({listed({TX(1009), TX(694)}), listed({TX(1009), TX(623)}), listed({TX(1166), TX(676), TX(1167)})})})}; call(G.meal_1115, undefined, t19240, uint32_t(1)); })}; call(P14_13610, undefined, t19238, uint32_t(4)); });
(void)({ const Value t19241[] = {TX(1173), Value(0.0), ({ Obj* t19242 = object(3); copyInto(t19242, R3_13611); t19242->put(NM(901), TX(663)); t19242->put(NM(104), Value(10.0)); Value{t19242}; }), ({ const Value t19243[] = {made(SHAPE(252), {listed({TX(718)}), listed({Value(2.0), Value(3.0), Value(4.0)}), listed({listed({TX(1166), TX(676), TX(1167)}), listed({TX(1009), TX(694)}), listed({TX(866), TX(59)})})})}; call(G.meal_1115, undefined, t19243, uint32_t(1)); })}; call(P14_13610, undefined, t19241, uint32_t(4)); });
(void)({ const Value t19244[] = {TX(1174), Value(1.0), ({ Obj* t19245 = object(3); copyInto(t19245, R3_13611); t19245->put(NM(901), TX(663)); t19245->put(NM(104), Value(10.0)); Value{t19245}; }), ({ const Value t19246[] = {made(SHAPE(253), {listed({TX(39), TX(671), TX(672)}), listed({Value(4.0)}), listed({Value(7.0), Value(9.0)}), listed({listed({TX(1010), TX(693)}), listed({TX(866), TX(693)}), listed({TX(866), ({ 0.0; undefined; })})}), Value(function(w1248, "each", 2, {}, 0))})}; call(G.meal_1115, undefined, t19246, uint32_t(1)); })}; call(P14_13610, undefined, t19244, uint32_t(4)); });
(void)({ const Value t19247[] = {TX(1175), Value(0.0), ({ Obj* t19248 = object(3); copyInto(t19248, R3_13611); t19248->put(NM(901), TX(663)); t19248->put(NM(104), Value(4.0)); Value{t19248}; }), ({ const Value t19249[] = {made(SHAPE(254), {listed({Value(1.0), Value(2.0)}), Value(function(w1249, "each", 3, {}, 0))})}; call(G.meal_1115, undefined, t19249, uint32_t(1)); })}; call(P14_13610, undefined, t19247, uint32_t(4)); });
(void)({ const Value t19250[] = {TX(1176), Value(0.0), ({ Obj* t19251 = object(4); copyInto(t19251, R3_13611); t19251->put(NM(901), TX(662)); t19251->put(NM(904), Value(1.0)); t19251->put(NM(488), Value(true)); Value{t19251}; }), Value(function(w1253, "", 1, {}, 0))}; call(P14_13610, undefined, t19250, uint32_t(4)); });
(void)({ const Value t19252[] = {TX(1177), Value(0.0), ({ Obj* t19253 = object(5); copyInto(t19253, R3_13611); t19253->put(NM(901), TX(699)); t19253->put(NM(904), Value(1.0)); t19253->put(NM(488), Value(true)); t19253->put(NM(907), Value(function(w1254, "when", 2, {}, 2))); Value{t19253}; }), Value(function(w1255, "", 1, {}, 0))}; call(P14_13610, undefined, t19252, uint32_t(4)); });
(void)({ const Value t19254[] = {TX(1178), Value(0.0), ({ Obj* t19255 = object(4); copyInto(t19255, R3_13611); t19255->put(NM(901), TX(699)); t19255->put(NM(4), Value(3.0)); t19255->put(NM(104), Value(9.0)); Value{t19255}; }), Value(function(w1256, "", 1, {}, 0))}; call(P14_13610, undefined, t19254, uint32_t(4)); });
(void)({ const Value t19256[] = {TX(1179), Value(0.0), ({ Obj* t19257 = object(4); copyInto(t19257, R3_13611); t19257->put(NM(965), get(G.WC_1083, NM(96), SITE(12472))); t19257->put(NM(901), TX(62)); t19257->put(NM(904), Value(1.0)); Value{t19257}; }), Value(function(w1258, "", 1, {}, 0))}; call(P14_13610, undefined, t19256, uint32_t(4)); });
(void)({ const Value t19258[] = {TX(1180), Value(0.0), ({ Obj* t19259 = object(5); copyInto(t19259, R3_13611); t19259->put(NM(965), Value((num(get(G.WC_1083, NM(861), SITE(12473))) - 2.0))); t19259->put(NM(901), TX(62)); t19259->put(NM(904), Value(1.0)); t19259->put(NM(488), Value(true)); Value{t19259}; }), Value(function(w1259, "", 1, {}, 0))}; call(P14_13610, undefined, t19258, uint32_t(4)); });
(void)({ const Value t19260[] = {TX(1181), Value(0.0), ({ Obj* t19261 = object(5); copyInto(t19261, R3_13611); t19261->put(NM(965), get(G.WC_1083, NM(861), SITE(12474))); t19261->put(NM(901), TX(62)); t19261->put(NM(904), Value(1.0)); t19261->put(NM(488), Value(true)); Value{t19261}; }), Value(function(w1264, "", 1, {}, 0))}; call(P14_13610, undefined, t19260, uint32_t(4)); });
(void)({ const Value t19262[] = {TX(1182), Value(2.0), ({ Obj* t19263 = object(5); copyInto(t19263, R3_13611); t19263->put(NM(965), get(G.WC_1083, NM(861), SITE(12475))); t19263->put(NM(901), TX(62)); t19263->put(NM(904), Value(1.0)); t19263->put(NM(488), Value(true)); Value{t19263}; }), Value(function(w1265, "", 1, {}, 0))}; call(P14_13610, undefined, t19262, uint32_t(4)); });
(void)({ const Value t19264[] = {TX(1183), Value(0.0), ({ Obj* t19265 = object(5); copyInto(t19265, R3_13611); t19265->put(NM(965), Value(G.BOARD_1086)); t19265->put(NM(901), TX(62)); t19265->put(NM(904), Value(1.0)); t19265->put(NM(488), Value(true)); Value{t19265}; }), Value(function(w1266, "", 1, {}, 0))}; call(P14_13610, undefined, t19264, uint32_t(4)); });
(void)({ const Value t19266[] = {TX(1184), Value(0.0), ({ Obj* t19267 = object(5); copyInto(t19267, R3_13611); t19267->put(NM(965), Value(G.SCOPE_1087)); t19267->put(NM(901), TX(662)); t19267->put(NM(904), Value(1.0)); t19267->put(NM(950), listed({TX(55)})); Value{t19267}; }), Value(function(w1272, "", 1, {}, 0))}; call(P14_13610, undefined, t19266, uint32_t(4)); });
(void)({ const Value t19268[] = {TX(1185), Value(0.0), ({ Obj* t19269 = object(3); copyInto(t19269, R3_13611); t19269->put(NM(901), TX(662)); t19269->put(NM(4), Value(3.0)); Value{t19269}; }), Value(function(w1273, "", 1, {}, 0))}; call(P14_13610, undefined, t19268, uint32_t(4)); });
(void)({ const Value t19270[] = {TX(1186), Value(0.0), ({ Obj* t19271 = object(4); copyInto(t19271, R3_13611); t19271->put(NM(901), listed({TX(662), TX(669)})); t19271->put(NM(4), Value(3.4)); t19271->put(NM(104), Value(15.0)); Value{t19271}; }), Value(function(w1275, "", 1, {}, 0))}; call(P14_13610, undefined, t19270, uint32_t(4)); });
(void)({ const Value t19272[] = {TX(1187), Value(0.0), ({ Obj* t19273 = object(4); copyInto(t19273, R3_13611); t19273->put(NM(901), TX(662)); t19273->put(NM(4), Value(4.4)); t19273->put(NM(104), Value(7.0)); Value{t19273}; }), Value(function(w1276, "", 1, {}, 0))}; call(P14_13610, undefined, t19272, uint32_t(4)); });
(void)({ const Value t19274[] = {TX(1188), Value(0.0), ({ Obj* t19275 = object(4); copyInto(t19275, R3_13611); t19275->put(NM(901), TX(662)); t19275->put(NM(4), Value(7.0)); t19275->put(NM(104), Value(8.0)); Value{t19275}; }), Value(function(w1282, "", 1, {}, 0))}; call(P14_13610, undefined, t19274, uint32_t(4)); });
(void)({ const Value t19276[] = {TX(1189), Value(0.0), ({ Obj* t19277 = object(4); copyInto(t19277, R3_13611); t19277->put(NM(901), TX(662)); t19277->put(NM(4), Value(8.0)); t19277->put(NM(104), Value(12.0)); Value{t19277}; }), Value(function(w1285, "", 1, {}, 0))}; call(P14_13610, undefined, t19276, uint32_t(4)); });
(void)({ const Value t19278[] = {TX(1190), Value(0.0), ({ Obj* t19279 = object(3); copyInto(t19279, R3_13611); t19279->put(NM(901), TX(662)); t19279->put(NM(4), Value(7.0)); Value{t19279}; }), Value(function(w1286, "", 1, {}, 0))}; call(P14_13610, undefined, t19278, uint32_t(4)); });
(void)({ const Value t19280[] = {TX(1191), Value(0.0), ({ Obj* t19281 = object(4); copyInto(t19281, R3_13611); t19281->put(NM(901), TX(62)); t19281->put(NM(4), Value(3.0)); t19281->put(NM(104), Value(4.0)); Value{t19281}; }), Value(function(w1287, "", 1, {}, 0))}; call(P14_13610, undefined, t19280, uint32_t(4)); });
(void)({ const Value t19282[] = {TX(1192), Value(0.0), ({ Obj* t19283 = object(4); copyInto(t19283, R3_13611); t19283->put(NM(901), TX(669)); t19283->put(NM(4), Value(4.0)); t19283->put(NM(104), Value(9.0)); Value{t19283}; }), Value(function(w1289, "", 1, {}, 0))}; call(P14_13610, undefined, t19282, uint32_t(4)); });
(void)({ const Value t19284[] = {TX(1193), Value(1.0), ({ Obj* t19285 = object(4); copyInto(t19285, R3_13611); t19285->put(NM(901), listed({TX(669), TX(662)})); t19285->put(NM(4), Value(4.0)); t19285->put(NM(104), Value(7.0)); Value{t19285}; }), Value(function(w1299, "", 1, {}, 0))}; call(P14_13610, undefined, t19284, uint32_t(4)); });
(void)({ const Value t19286[] = {TX(1194), Value(1.0), ({ Obj* t19287 = object(4); t19287->put(NM(905), TX(744)); copyInto(t19287, R3_13611); t19287->put(NM(901), TX(663)); t19287->put(NM(104), Value(12.0)); Value{t19287}; }), Value(function(w1300, "", 1, {}, 0))}; call(P14_13610, undefined, t19286, uint32_t(4)); });
(void)({ const Value t19288[] = {TX(1195), Value(1.0), ({ Obj* t19289 = object(5); copyInto(t19289, R3_13611); t19289->put(NM(901), TX(662)); t19289->put(NM(4), Value(3.0)); t19289->put(NM(104), Value(12.0)); t19289->put(NM(203), Value(false)); Value{t19289}; }), Value(function(w1301, "", 1, {}, 0))}; call(P14_13610, undefined, t19288, uint32_t(4)); });
(void)({ const Value t19290[] = {TX(1196), Value(1.0), ({ Obj* t19291 = object(4); copyInto(t19291, R3_13611); t19291->put(NM(901), TX(662)); t19291->put(NM(4), Value(2.6)); t19291->put(NM(203), Value(false)); Value{t19291}; }), Value(function(w1303, "", 1, {}, 0))}; call(P14_13610, undefined, t19290, uint32_t(4)); });
(void)({ const Value t19292[] = {TX(1197), Value(2.0), ({ Obj* t19293 = object(5); copyInto(t19293, R3_13611); t19293->put(NM(901), TX(662)); t19293->put(NM(4), Value(3.0)); t19293->put(NM(104), Value(23.0)); t19293->put(NM(900), HOT3_13612); Value{t19293}; }), Value(function(w1304, "", 1, {}, 0))}; call(P14_13610, undefined, t19292, uint32_t(4)); });
(void)({ const Value t19294[] = {TX(1198), Value(2.0), ({ Obj* t19295 = object(5); copyInto(t19295, R3_13611); t19295->put(NM(901), listed({TX(62), TX(669)})); t19295->put(NM(4), Value(3.0)); t19295->put(NM(104), Value(13.0)); t19295->put(NM(203), Value(false)); Value{t19295}; }), Value(function(w1305, "", 1, {}, 0))}; call(P14_13610, undefined, t19294, uint32_t(4)); });
(void)({ const Value t19296[] = {TX(1199), Value(2.0), ({ Obj* t19297 = object(3); copyInto(t19297, R3_13611); t19297->put(NM(901), TX(663)); t19297->put(NM(104), Value(3.0)); Value{t19297}; }), Value(function(w1306, "", 1, {}, 0))}; call(P14_13610, undefined, t19296, uint32_t(4)); });
(void)({ const Value t19298[] = {TX(1200), Value(2.0), ({ Obj* t19299 = object(6); t19299->put(NM(905), TX(744)); copyInto(t19299, R3_13611); t19299->put(NM(900), listed({TX(35), TX(42), TX(34), TX(33)})); t19299->put(NM(901), TX(662)); t19299->put(NM(4), Value(6.0)); t19299->put(NM(104), Value(6.0)); Value{t19299}; }), Value(function(w1307, "", 1, {}, 0))}; call(P14_13610, undefined, t19298, uint32_t(4)); });
(void)({ const Value t19300[] = {TX(1201), Value(2.0), ({ Obj* t19301 = object(5); copyInto(t19301, R3_13611); t19301->put(NM(901), TX(663)); t19301->put(NM(104), Value(2.0)); t19301->put(NM(203), Value(false)); t19301->put(NM(900), ({ Arr* t19302 = array(3); spread(t19302, EU_13613); t19302->push(TX(53)); t19302->push(TX(34)); Value{t19302}; })); Value{t19301}; }), Value(function(w1314, "", 1, {}, 0))}; call(P14_13610, undefined, t19300, uint32_t(4)); });
(void)({ const Value t19303[] = {TX(1202), Value(2.0), ({ Obj* t19304 = object(5); copyInto(t19304, R3_13611); t19304->put(NM(901), TX(662)); t19304->put(NM(4), Value(6.0)); t19304->put(NM(900), ({ Arr* t19305 = array(2); spread(t19305, EU_13613); t19305->push(TX(53)); Value{t19305}; })); t19304->put(NM(203), Value(false)); Value{t19304}; }), Value(function(w1317, "", 1, {}, 0))}; call(P14_13610, undefined, t19303, uint32_t(4)); });
(void)({ const Value t19306[] = {TX(1203), Value(0.0), ({ Obj* t19307 = object(3); copyInto(t19307, R3_13611); t19307->put(NM(901), TX(669)); t19307->put(NM(4), Value(2.6)); Value{t19307}; }), Value(function(w1322, "", 1, {}, 0))}; call(P14_13610, undefined, t19306, uint32_t(4)); });
return undefined;
}
// function 34183
static Sleeper g1285(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13708 = c[0]; 
Value a2_13709 = ({ const Value t19823 = S37_13708; ({ const Value t19824[] = {TX(718), TX(12)}; invoke(t19823, NM(920), SITE(12798), t19824, uint32_t(2)); }); }); Value b_13710 = ({ const Value t19825 = S37_13708; ({ const Value t19826[] = {({ const Value t19827 = S37_13708; ({ const Value t19828[] = {TX(718), TX(672)}; invoke(t19827, NM(919), SITE(12799), t19828, uint32_t(2)); }); }), TX(9)}; invoke(t19825, NM(920), SITE(12800), t19826, uint32_t(2)); }); }); Value d_13711 = (truthy(({ const Value t19832 = S37_13708; ({ const Value t19833[] = {Value(0.5)}; invoke(t19832, NM(221), SITE(12802), t19833, uint32_t(1)); }); })) ? ({ const Value t19829 = S37_13708; ({ const Value t19830[] = {({ const Value t19831[] = {S37_13708}; call(G.breed_1128, undefined, t19831, uint32_t(1)); }), a2_13709}; invoke(t19829, NM(921), SITE(12801), t19830, uint32_t(2)); }); }) : null);
(void)(co_await Each{({ const Value t19834 = S37_13708; ({ const Value t19835[] = {({ const Value t19836 = a2_13709; ({ const Value t19837[] = {Value((num(get(S37_13708, NM(7), SITE(12803))) - 3.4)), get(S37_13708, NM(108), SITE(12804))}; invoke(t19836, NM(918), SITE(12805), t19837, uint32_t(2)); }); }), ({ const Value t19838 = b_13710; ({ const Value t19839[] = {add(get(S37_13708, NM(7), SITE(12806)), Value(3.4)), get(S37_13708, NM(108), SITE(12807))}; invoke(t19838, NM(918), SITE(12808), t19839, uint32_t(2)); }); })}; invoke(t19834, NM(270), SITE(12809), t19835, uint32_t(2)); }); })});
(void)({ const double t19840 = 1.0; set(a2_13709, NM(114), Value(t19840), SITE(12810)); t19840; });
(void)({ const double t19841 = (-1.0); set(b_13710, NM(114), Value(t19841), SITE(12811)); t19841; });
Value f3_13712 = ({ const Value t19842 = S37_13708; ({ const Value t19843[] = {TX(1219), add(get(a2_13709, NM(7), SITE(12812)), Value(0.4)), Value((num(get(S37_13708, NM(108), SITE(12813))) - 0.05)), made(SHAPE(247), {Value(1.1)})}; invoke(t19842, NM(927), SITE(12814), t19843, uint32_t(4)); }); });
if (truthy(d_13711)) {
(void)({ const bool t19844 = true; set(d_13711, NM(923), Value(t19844), SITE(12815)); t19844; });
}
{ double i_13713 = 0.0;
for (; ({ double t19848 = i_13713; less(Value(t19848), ({ const Value t19846 = S37_13708; ({ const Value t19847[] = {Value(5.0), Value(7.0)}; invoke(t19846, NM(919), SITE(12816), t19847, uint32_t(2)); }); }), 0); }); (i_13713 = (i_13713 + 1.0))) {
{
const Value t19849 = listOf((truthy(double(i32(i_13713) & i32(1.0))) ? listed({b_13710, a2_13709}) : listed({a2_13709, b_13710}))); Value p_13714 = element(t19849, 0.0); Value q2_13715 = element(t19849, 1.0); Value from3_13716 = ({ Value t19850 = get(p_13714, NM(7), SITE(12817)); add(t19850, Value((num(get(p_13714, NM(114), SITE(12818))) * 0.4))); }); Value to_13717 = ({ Value t19851 = get(q2_13715, NM(7), SITE(12819)); add(t19851, Value((num(get(q2_13715, NM(114), SITE(12820))) * 0.4))); });
(void)({ const Value t19852 = S37_13708; ({ const Value t19853[] = {({ const Value t19854 = p_13714; ({ const Value t19855[] = {TX(935), Value(1.3)}; invoke(t19854, NM(922), SITE(12821), t19855, uint32_t(2)); }); })}; invoke(t19852, NM(317), SITE(12822), t19853, uint32_t(1)); }); });
(void)({ const Value t19856 = TX(1032); set(q2_13715, NM(113), t19856, SITE(12823)); t19856; });
(void)(co_await Each{({ const Value t19857 = S37_13708; ({ const Value t19858[] = {Value(1.0)}; invoke(t19857, NM(856), SITE(12824), t19858, uint32_t(1)); }); })});
double u_13718 = 0.0;
while ((u_13718 < 1.0)) {
{
(void)(u_13718 = Jmin(1.0, ({ double t19859 = u_13718; (t19859 + (num((co_await Rest{undefined})) / 1.1)); })));
(void)({ const Value t19861 = add(from3_13716, Value(({ double t19860 = (num(to_13717) - num(from3_13716)); (t19860 * u_13718); }))); set(f3_13712, NM(7), t19861, SITE(12825)); t19861; });
(void)({ const double t19863 = (1.1 + (({ double t19862 = (1.5 * u_13718); (t19862 * (1.0 - u_13718)); }) * 2.0)); set(f3_13712, NM(635), Value(t19863), SITE(12826)); t19863; });
}
}
(void)({ const Value t19864 = TX(61); set(q2_13715, NM(113), t19864, SITE(12827)); t19864; });
if (truthy(d_13711)) {
{
(void)({ const Value t19865 = S37_13708; ({ const Value t19866[] = {({ const Value t19867 = d_13711; ({ const Value t19868[] = {Value((num(to_13717) - (num(get(q2_13715, NM(114), SITE(12828))) * (-0.6)))), Value((num(get(S37_13708, NM(108), SITE(12829))) - 0.1)), made(SHAPE(181), {Value(4.0)})}; invoke(t19867, NM(918), SITE(12830), t19868, uint32_t(3)); }); })}; invoke(t19865, NM(317), SITE(12831), t19866, uint32_t(1)); }); });
if (truthy(({ const Value t19869 = S37_13708; ({ const Value t19870[] = {Value(0.6)}; invoke(t19869, NM(221), SITE(12832), t19870, uint32_t(1)); }); }))) {
(void)({ const Value t19871[] = {S37_13708, d_13711, Value((-18.0))}; call(G.bark_1129, undefined, t19871, uint32_t(3)); });
}
}
}
(void)(co_await Each{({ const Value t19872 = S37_13708; ({ const Value t19873[] = {Value(0.6)}; invoke(t19872, NM(856), SITE(12833), t19873, uint32_t(1)); }); })});
}
} }
(void)({ const bool t19874 = true; set(f3_13712, NM(928), Value(t19874), SITE(12834)); t19874; });
if (truthy(d_13711)) {
(void)({ const bool t19875 = false; set(d_13711, NM(923), Value(t19875), SITE(12835)); t19875; });
}
(void)(co_await Each{({ const Value t19876 = S37_13708; ({ const Value t19877[] = {({ const Value t19878 = a2_13709; ({ const Value t19879[] = {Value((-1.0))}; invoke(t19878, NM(924), SITE(12836), t19879, uint32_t(1)); }); }), ({ const Value t19880 = b_13710; ({ const Value t19881[] = {Value(1.0)}; invoke(t19880, NM(924), SITE(12837), t19881, uint32_t(1)); }); })}; invoke(t19876, NM(270), SITE(12838), t19877, uint32_t(2)); }); })});
co_return undefined;
}
Value w1285(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1285(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34230
static Sleeper g1287(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13723 = c[0]; 
Value a2_13724 = ({ const Value t19918 = S37_13723; ({ const Value t19919[] = {TX(886), TX(12)}; invoke(t19918, NM(920), SITE(12862), t19919, uint32_t(2)); }); }); Value b_13725 = ({ const Value t19920 = S37_13723; ({ const Value t19921[] = {TX(672), TX(12)}; invoke(t19920, NM(920), SITE(12863), t19921, uint32_t(2)); }); });
(void)({ const Value t19922 = b_13725; const Value t19924 = get(t19922, NM(7), SITE(12864)); const double t19925 = (num(t19924) - 0.9); set(t19922, NM(7), Value(t19925), SITE(12865)); t19925; });
Value p_13726 = ({ const Value t19926 = S37_13723; ({ const Value t19927[] = {TX(1221), add(get(a2_13724, NM(7), SITE(12866)), Value(0.8)), Value((num(get(S37_13723, NM(108), SITE(12867))) - 0.03))}; invoke(t19926, NM(927), SITE(12868), t19927, uint32_t(3)); }); });
(void)({ const Value t19928 = S37_13723; ({ const Value t19929[] = {TX(1222), Value((-21.0)), p_13726}; invoke(t19928, NM(902), SITE(12869), t19929, uint32_t(3)); }); });
(void)({ const Value t19930 = S37_13723; ({ const Value t19931[] = {({ const Value t19932 = Value(function(w1288, "", 0, {a2_13724, p_13726}, 0)); call(t19932, undefined, nullptr, uint32_t(0)); })}; invoke(t19930, NM(317), SITE(12870), t19931, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19933 = S37_13723; ({ const Value t19934[] = {({ const Value t19935 = a2_13724; ({ const Value t19936[] = {get(S37_13723, NM(7), SITE(12871)), get(S37_13723, NM(108), SITE(12872)), made(SHAPE(181), {Value(0.9)})}; invoke(t19935, NM(918), SITE(12873), t19936, uint32_t(3)); }); }), ({ const Value t19937 = b_13725; ({ const Value t19938[] = {Value((num(get(S37_13723, NM(7), SITE(12874))) - 1.0)), get(S37_13723, NM(108), SITE(12875)), made(SHAPE(181), {Value(0.9)})}; invoke(t19937, NM(918), SITE(12876), t19938, uint32_t(3)); }); })}; invoke(t19933, NM(270), SITE(12877), t19934, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19939 = S37_13723; ({ const Value t19940[] = {({ const Value t19941 = a2_13724; ({ const Value t19942[] = {TX(180), Value(5.0)}; invoke(t19941, NM(922), SITE(12878), t19942, uint32_t(2)); }); }), ({ const Value t19943 = b_13725; ({ const Value t19944[] = {TX(1223), Value(5.0)}; invoke(t19943, NM(922), SITE(12879), t19944, uint32_t(2)); }); })}; invoke(t19939, NM(270), SITE(12880), t19940, uint32_t(2)); }); })});
(void)({ const Value t19945 = S37_13723; ({ const Value t19946[] = {TX(1222), Value((-24.0)), p_13726}; invoke(t19945, NM(902), SITE(12881), t19946, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19947 = b_13725; ({ const Value t19948[] = {TX(1223), Value(9.0)}; invoke(t19947, NM(922), SITE(12882), t19948, uint32_t(2)); }); })});
if (truthy(({ const Value t19949 = S37_13723; ({ const Value t19950[] = {Value(0.5)}; invoke(t19949, NM(221), SITE(12883), t19950, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t19951 = b_13725; ({ const Value t19952[] = {TX(973), Value(5.0)}; invoke(t19951, NM(922), SITE(12884), t19952, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t19953 = S37_13723; ({ const Value t19954[] = {({ const Value t19955 = a2_13724; ({ const Value t19956[] = {Value(1.0), made(SHAPE(181), {Value(0.9)})}; invoke(t19955, NM(924), SITE(12885), t19956, uint32_t(2)); }); }), ({ const Value t19957 = b_13725; ({ const Value t19958[] = {Value(1.0), made(SHAPE(181), {Value(0.9)})}; invoke(t19957, NM(924), SITE(12886), t19958, uint32_t(2)); }); })}; invoke(t19953, NM(270), SITE(12887), t19954, uint32_t(2)); }); })});
co_return undefined;
}
Value w1287(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1287(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pee 35008
static Sleeper g1373(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13983 = c[0]; Value d_13984 = c[1]; Value t21617 = c[2]; if (t21617.undef()) t21617 = ({ const Value t21618 = S37_13983; ({ const Value t21619[] = {Value(0.4)}; invoke(t21618, NM(221), SITE(13957), t21619, uint32_t(1)); }); }); Value girl_13985 = t21617; 
(void)({ const bool t21620 = true; set(d_13984, NM(923), Value(t21620), SITE(13958)); t21620; });
if (truthy(girl_13985)) {
(void)({ const double t21621 = 0.8; set(d_13984, NM(762), Value(t21621), SITE(13959)); t21621; });
} else {
(void)({ const bool t21622 = true; set(d_13984, NM(971), Value(t21622), SITE(13960)); t21622; });
}
(void)({ const Value t21623 = S37_13983; ({ const Value t21624[] = {TX(1204), Value((-30.0)), d_13984, Value(0.4)}; invoke(t21623, NM(902), SITE(13961), t21624, uint32_t(4)); }); });
Value secs_13986 = ({ const Value t21625 = S37_13983; ({ const Value t21626[] = {Value(2.2), Value(5.0)}; invoke(t21625, NM(115), SITE(13962), t21626, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21627 = S37_13983; ({ const Value t21628[] = {Value((num(secs_13986) * 0.4))}; invoke(t21627, NM(856), SITE(13963), t21628, uint32_t(1)); }); })});
(void)({ const Value t21629 = S37_13983; ({ const Value t21630[] = {TX(995), Value(({ Value t21631 = get(d_13984, NM(7), SITE(13964)); (num(t21631) - (num(get(d_13984, NM(114), SITE(13965))) * 0.3)); })), add(get(d_13984, NM(108), SITE(13966)), Value(0.05)), Value(90.0), made(SHAPE(196), {({ const Value t21632 = S37_13983; ({ const Value t21633[] = {Value(0.18), Value(0.4)}; invoke(t21632, NM(115), SITE(13967), t21633, uint32_t(2)); }); })})}; invoke(t21629, NM(933), SITE(13968), t21630, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t21634 = S37_13983; ({ const Value t21635[] = {Value((num(secs_13986) * 0.6))}; invoke(t21634, NM(856), SITE(13969), t21635, uint32_t(1)); }); })});
(void)({ const double t21636 = 0.0; set(d_13984, NM(762), Value(t21636), SITE(13970)); t21636; });
(void)({ const bool t21637 = false; set(d_13984, NM(971), Value(t21637), SITE(13971)); t21637; });
(void)({ const bool t21638 = false; set(d_13984, NM(923), Value(t21638), SITE(13972)); t21638; });
co_return undefined;
}
Value w1373(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1373(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36535
Value w1423(const Call& c) { (void)c;     Value a2_14161 = c[0]; 
return Value(({ const double t22693 = 1.0; set(a2_14161, NM(114), Value(t22693), SITE(14661)); t22693; }));
}
// bend3 44294
Value f1586(Value s2_15296, double g_15297) { 
return (truthy(get(s2_15296, NM(1063), SITE(16693))) ? ({ Value t25403 = get(s2_15296, NM(1063), SITE(16690)); f1584(s2_15296, t25403, ({ Value t25402 = get(s2_15296, NM(553), SITE(16691)); add(t25402, Value((g_15297 * num(get(s2_15296, NM(1064), SITE(16692)))))); })); }) : null);
}
// coat3 46012
Value w1697(const Call& c) { Globals& G = *now_; (void)c;   const bool tiny_15581 = truthy(c.fn->held_()[0]); const Value base10_15585 = c.fn->held_()[1]; const Value ctx_15557 = c.fn->held_()[2]; const Value ink_15576 = c.fn->held_()[3]; const Value grey_15596 = c.fn->held_()[4]; const double W8_15582 = num(c.fn->held_()[5]); const Value g_15964 = c.fn->held_()[6]; const Value P14_15574 = c.fn->held_()[7]; const Value tone3_15575 = c.fn->held_()[8]; const double u_15583 = num(c.fn->held_()[9]);  Value L3_15966 = restArgs(c, 0); 
if (tiny_15581) {
{
(void)({ const Value t27499 = base10_15585; set(ctx_15557, NM(45), t27499, SITE(18244)); t27499; });
(void)({ const Value t27500 = ink_15576; set(ctx_15557, NM(25), t27500, SITE(18245)); t27500; });
for (Walk t27501(L3_15966); t27501.next();) { Value q2_15967 = t27501.now();
(void)({ const Value t27502 = ctx_15557; ({ const Value t27503[] = {q2_15967}; invoke(t27502, NM(161), SITE(18246), t27503, uint32_t(1)); }); });
}
return undefined;
}
}
(void)({ const Value t27504 = grey_15596; set(ctx_15557, NM(158), t27504, SITE(18247)); t27504; });
(void)f1635(Value((W8_15582 * 1.7)), Value(0.95), u_15583, ctx_15557, base10_15585);
for (Walk t27505(L3_15966); t27505.next();) { Value q2_15968 = t27505.now();
(void)({ const Value t27506 = ctx_15557; ({ const Value t27507[] = {q2_15968}; invoke(t27506, NM(163), SITE(18248), t27507, uint32_t(1)); }); });
}
(void)({ const Value t27508 = base10_15585; set(ctx_15557, NM(45), t27508, SITE(18249)); t27508; });
for (Walk t27509(L3_15966); t27509.next();) { Value q2_15969 = t27509.now();
{
(void)({ const Value t27513 = ((equal(q2_15969, get(g_15964, NM(776), SITE(18251))) || equal(q2_15969, get(g_15964, NM(660), SITE(18252)))) ? G.TYRE_1288 : (truthy(({ const Value t27512 = ({ const Value t27511 = P14_15574; !truthy(t27511) ? t27511 : Value(equal(element(G.SUIT_1305, 0.0), TX(1341))); }); !truthy(t27512) ? t27512 : Value(equal(lengthOf(G.SUIT_1305, SITE(18250)), Value(7.0))); })) ? ({ const Value t27510[] = {G.SUIT_1305}; call(tone3_15575, undefined, t27510, uint32_t(1)); }) : G.SUIT_1305)); set(ctx_15557, NM(25), t27513, SITE(18253)); t27513; });
(void)({ const Value t27514 = ctx_15557; ({ const Value t27515[] = {q2_15969}; invoke(t27514, NM(161), SITE(18254), t27515, uint32_t(1)); }); });
}
}
return undefined;
}
// near13 52944
Value f1838(Value X_17540, Value world_17519) { Globals& G = *now_; 
return ({ const Value t30410[] = {({ const Value t30411 = world_17519; ({ const Value t30412[] = {X_17540}; invoke(t30411, NM(116), SITE(19788), t30412, uint32_t(1)); }); })}; call(G.nearOf_237, undefined, t30410, uint32_t(1)); });
}
Value w1838(const Call& c) { (void)c; const Value world_17519 = c.fn->held_()[0]; return Value(f1838(c[0], world_17519)); }
// strong 53140
double f1874(Value p_17759) { 
return (0.36 + (0.64 * num(p_17759)));
}
// function 53213
Value w1887(const Call& c) { (void)c;     Value q2_17822 = c[0]; 
return Value(less(get(q2_17822, NM(187), SITE(20030)), Value(0.3), 1));
}
// function 53315
Value w1921(const Call& c) { Globals& G = *now_; (void)c;   const Value R3_17895 = c.fn->held_()[0];  Value i_17903 = c[0]; 
return ({ const Value t30856[] = {element(get(R3_17895, NM(1154), SITE(20074)), i_17903)}; call(G.farOf_238, undefined, t30856, uint32_t(1)); });
}
// shade8 57230
Value f2091(Value x2_19784, Value y2_19785, Value W8_19786, Box* L3_18624, Box* SOFT8_18627, Box* c2_18567, double m3_19770) { Globals& G = *now_; 
if (less(get(L3_18624->v, NM(262), SITE(23225)), Value(0.05), 0)) {
return undefined;
}
(void)({ Value t36226 = c2_18567->v; ({ const Value t36225 = ({ const Value t36222[] = {G.BLACK7_1702, ({ const Value t36223[] = {Value(({ double t36224 = (0.3 * num(get(L3_18624->v, NM(262), SITE(23226)))); (t36224 * num(get(SOFT8_18627->v, NM(32), SITE(23227)))); })), Value(5.0)}; call(G.each_357, undefined, t36223, uint32_t(2)); })}; call(G.css2_1625, undefined, t36222, uint32_t(2)); }); set(t36226, NM(25), t36225, SITE(23228)); t36225; }); });
{ double e_19787 = 0.0;
for (; (e_19787 < 5.0); (e_19787 = (e_19787 + 1.0))) {
{
double k2_19788 = (0.55 + (0.2 * e_19787));
(void)({ const Value t36228 = c2_18567->v; invoke(t36228, NM(159), SITE(23229), nullptr, uint32_t(0)); });
(void)({ const Value t36229 = c2_18567->v; ({ const Value t36230[] = {x2_19784, y2_19785, Value(((num(W8_19786) * m3_19770) * k2_19788)), Value((Jmax(1.0, ((num(W8_19786) * m3_19770) * 0.09)) * k2_19788)), Value(0.0), Value(0.0), Value(G.TAU33_1688)}; invoke(t36229, NM(160), SITE(23230), t36230, uint32_t(7)); }); });
(void)({ const Value t36231 = c2_18567->v; invoke(t36231, NM(161), SITE(23231), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
Value w2091(const Call& c) { (void)c; Box* L3_18624 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* SOFT8_18627 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double m3_19770 = num(c.fn->held_()[3]); return Value(f2091(c[0], c[1], c[2], L3_18624, SOFT8_18627, c2_18567, m3_19770)); }
// turn6 55109
Value f2256(Value az_20814, Value el2_20815, Box* view10_18605, Value st4_18570, Box* w_18572, Box* f3_18588, Value cx_20807, Box* yh_18600) { Globals& G = *now_; 
double d_20816 = (num(az_20814) - num(view10_18605->v));
(void)(d_20816 = ({ double t38627 = d_20816; (t38627 - ({ double t38626 = G.TAU33_1688; (t38626 * Jround(({ double t38625 = d_20816; (t38625 / G.TAU33_1688); }))); })); }));
return (truthy(get(st4_18570, NM(15), SITE(24626))) ? (({ double t38628 = std::fabs(d_20816); (t38628 > (((num(w_18572->v) / 2.0) / num(f3_18588->v)) + 0.6)); }) ? null : listed({add(cx_20807, Value((num(f3_18588->v) * d_20816))), Value((num(yh_18600->v) - (num(f3_18588->v) * std::tan(num(el2_20815))))), Value(d_20816)})) : ((std::fabs(d_20816) > 1.25) ? null : listed({add(cx_20807, Value((num(f3_18588->v) * std::tan(d_20816)))), Value((num(yh_18600->v) - ({ double t38629 = (num(f3_18588->v) * std::tan(num(el2_20815))); (t38629 / std::cos(d_20816)); }))), Value(d_20816)})));
}
Value w2256(const Call& c) { (void)c; Box* view10_18605 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value st4_18570 = c.fn->held_()[1]; Box* w_18572 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value cx_20807 = c.fn->held_()[4]; Box* yh_18600 = reinterpret_cast<Box*>(c.fn->held_()[5].b); return Value(f2256(c[0], c[1], view10_18605, st4_18570, w_18572, f3_18588, cx_20807, yh_18600)); }
// function 58967
Value w2326(const Call& c) { Globals& G = *now_; (void)c;   const Value mid5_21166 = c.fn->held_()[0]; const Value reach7_21159 = c.fn->held_()[1];  Value q2_21189 = c[0]; const Value t39064 = listOf(c[1]); Value p2_21190 = element(t39064, 0.0); Value r_21191 = element(t39064, 1.0); Value e_21192 = element(t39064, 2.0); 
return add(q2_21189, Value((num(e_21192) * num(({ const Value t39065[] = {Value((1.15 - ({ double t39066 = std::fabs((num(p2_21190) - num(mid5_21166))); (t39066 / (0.45 * num(add(r_21191, reach7_21159)))); })))}; call(G.clamp4_220, undefined, t39065, uint32_t(1)); })))));
}
// h4 60802
Value f2386(double n3_21501, Value sd_21476, Box* g_21487) { Globals& G = *now_; 
return ({ const Value t39773[] = {sd_21476, Value((1740.0 + n3_21501)), g_21487->v}; call(G.hash_224, undefined, t39773, uint32_t(3)); });
}
// hut4 64229
Value f2484(Value K_22245, Value x_22246, Value y_22247, Value m3_22248, Value o_22249) { Globals& G = *now_; 
const Value t41209 = K_22245; needObject(t41209); Value c2_22250 = get(t41209, NM(128), SITE(26360)); Value css12_22251 = get(t41209, NM(233), SITE(26361)); Value mixc16_22252 = get(t41209, NM(234), SITE(26362)); Value L3_22253 = get(t41209, NM(171), SITE(26363)); Value R3_22255 = get(({ const Value t41210 = get(K_22245, NM(119), SITE(26364)); ({ const Value t41211[] = {get(o_22249, NM(83), SITE(26365)), Value(12.0)}; invoke(t41210, NM(53), SITE(26366), t41211, uint32_t(2)); }); }), NM(376), SITE(26367));
(void)({ const Value t41216 = ({ const Value t41212[] = {({ const Value t41213[] = {get(K_22245, NM(48), SITE(26368)), get(L3_22253, NM(274), SITE(26369)), ({ const Value t41214 = K_22245; ({ const Value t41215[] = {get(o_22249, NM(108), SITE(26370))}; invoke(t41214, NM(292), SITE(26371), t41215, uint32_t(1)); }); })}; call(mixc16_22252, undefined, t41213, uint32_t(3)); }), Value(0.5)}; call(css12_22251, undefined, t41212, uint32_t(2)); }); set(c2_22250, NM(158), t41216, SITE(26372)); t41216; });
(void)({ const double t41217 = 0.7; set(c2_22250, NM(162), Value(t41217), SITE(26373)); t41217; });
Value W8_22261 = undefined;
if ((equal(R3_22255, TX(1906)) || equal(R3_22255, TX(38)))) {
{
(void)(W8_22261 = Value((15.0 + (5.0 * num(f2485(2.0, K_22245, o_22249))))));
bool two7_22270 = less(f2485(3.0, K_22245, o_22249), Value(0.5), 0); double H6_22271 = (two7_22270 ? 5.8 : 3.0); Value wall4_22272 = ({ Value t41218 = listed({listed({Value(222.0), Value(200.0), Value(170.0)}), listed({Value(212.0), Value(184.0), Value(150.0)}), listed({Value(230.0), Value(214.0), Value(192.0)}), listed({Value(204.0), Value(172.0), Value(142.0)})}); element(t41218, double(i32((num(f2485(4.0, K_22245, o_22249)) * 4.0)) | i32(0.0))); }); Value tile_22273 = ({ Value t41219 = listed({listed({Value(172.0), Value(108.0), Value(82.0)}), listed({Value(156.0), Value(100.0), Value(80.0)}), listed({Value(148.0), Value(122.0), Value(102.0)})}); element(t41219, double(i32((num(f2485(5.0, K_22245, o_22249)) * 3.0)) | i32(0.0))); });
(void)({ Value t41220 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(0.0), Value(H6_22271)}), listed({W8_22261, Value(H6_22271)}), listed({W8_22261, Value((-1.0))})}); f2490(t41220, f2486(wall4_22272, css12_22251, mixc16_22252, K_22245, o_22249, L3_22253), c2_22250, o_22249, x_22246, m3_22248, y_22247); });
(void)({ Value t41221 = listed({listed({Value((-0.7)), Value(H6_22271)}), listed({Value(2.4), Value((H6_22271 + 2.0))}), listed({Value((num(W8_22261) - 2.4)), Value((H6_22271 + 2.0))}), listed({add(W8_22261, Value(0.7)), Value(H6_22271)})}); f2490(t41221, f2487(tile_22273, K_22245, css12_22251, mixc16_22252, o_22249, L3_22253), c2_22250, o_22249, x_22246, m3_22248, y_22247); });
if (two7_22270) {
{
(void)({ Value t41222 = listed({listed({W8_22261, Value((-1.0))}), listed({W8_22261, Value(2.8)}), listed({add(W8_22261, Value(6.0)), Value(2.8)}), listed({add(W8_22261, Value(6.0)), Value((-1.0))})}); f2490(t41222, f2486(wall4_22272, css12_22251, mixc16_22252, K_22245, o_22249, L3_22253), c2_22250, o_22249, x_22246, m3_22248, y_22247); });
(void)({ Value t41223 = listed({listed({W8_22261, Value(2.8)}), listed({W8_22261, Value(4.2)}), listed({add(W8_22261, Value(5.0)), Value(4.2)}), listed({add(W8_22261, Value(6.6)), Value(2.8)})}); f2490(t41223, f2487(tile_22273, K_22245, css12_22251, mixc16_22252, o_22249, L3_22253), c2_22250, o_22249, x_22246, m3_22248, y_22247); });
}
}
(void)({ Value t41224 = listed({listed({Value((-3.0)), Value((-1.0))}), listed({Value((-3.0)), Value(1.2)}), listed({add(W8_22261, Value(9.0)), Value(1.2)}), listed({add(W8_22261, Value(9.0)), Value((-1.0))})}); f2490(t41224, f2486(listed({Value(188.0), Value(164.0), Value(136.0)}), css12_22251, mixc16_22252, K_22245, o_22249, L3_22253), c2_22250, o_22249, x_22246, m3_22248, y_22247); });
}
} else {
if ((equal(R3_22255, TX(1907)) || equal(R3_22255, TX(1908)))) {
{
(void)(W8_22261 = Value((9.0 + (4.0 * num(f2485(2.0, K_22245, o_22249))))));
Value log_22274 = ({ Value t41225 = listed({listed({Value(128.0), Value(88.0), Value(60.0)}), listed({Value(108.0), Value(78.0), Value(58.0)}), listed({Value(146.0), Value(106.0), Value(74.0)})}); element(t41225, double(i32((num(f2485(3.0, K_22245, o_22249)) * 3.0)) | i32(0.0))); });
(void)({ Value t41226 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(0.0), Value(3.0)}), listed({Value((num(W8_22261) / 2.0)), Value((3.0 + (num(W8_22261) * 0.42)))}), listed({W8_22261, Value(3.0)}), listed({W8_22261, Value((-1.0))})}); f2490(t41226, f2486(log_22274, css12_22251, mixc16_22252, K_22245, o_22249, L3_22253), c2_22250, o_22249, x_22246, m3_22248, y_22247); });
(void)({ Value t41227 = listed({listed({Value((-1.0)), Value(2.4)}), listed({Value((num(W8_22261) / 2.0)), Value((3.9 + (num(W8_22261) * 0.42)))}), listed({add(W8_22261, Value(1.0)), Value(2.4)}), listed({Value((num(W8_22261) / 2.0)), Value((3.0 + (num(W8_22261) * 0.42)))})}); f2490(t41227, f2487(listed({Value(92.0), Value(104.0), Value(92.0)}), K_22245, css12_22251, mixc16_22252, o_22249, L3_22253), c2_22250, o_22249, x_22246, m3_22248, y_22247); });
(void)({ Value t41228 = listed({listed({Value((num(W8_22261) * 0.68)), Value(4.0)}), listed({Value((num(W8_22261) * 0.68)), Value((4.6 + (num(W8_22261) * 0.34)))}), listed({Value((num(W8_22261) * 0.8)), Value((4.6 + (num(W8_22261) * 0.34)))}), listed({Value((num(W8_22261) * 0.8)), Value(4.0)})}); f2490(t41228, f2486(listed({Value(140.0), Value(134.0), Value(126.0)}), css12_22251, mixc16_22252, K_22245, o_22249, L3_22253), c2_22250, o_22249, x_22246, m3_22248, y_22247); });
}
} else {
if (equal(R3_22255, TX(1909))) {
{
(void)(W8_22261 = Value((12.0 + (3.0 * num(f2485(2.0, K_22245, o_22249))))));
(void)({ Value t41230 = listed({listed({Value(0.0), Value((-0.6))}), listed({Value(0.0), Value(3.4)}), listed({W8_22261, Value(3.4)}), listed({W8_22261, Value((-0.6))})}); f2490(t41230, f2486(({ Value t41229 = listed({listed({Value(226.0), Value(220.0), Value(204.0)}), listed({Value(206.0), Value(196.0), Value(176.0)}), listed({Value(168.0), Value(176.0), Value(170.0)})}); element(t41229, double(i32((num(f2485(3.0, K_22245, o_22249)) * 3.0)) | i32(0.0))); }), css12_22251, mixc16_22252, K_22245, o_22249, L3_22253), c2_22250, o_22249, x_22246, m3_22248, y_22247); });
(void)({ Value t41232 = listed({listed({Value((-0.6)), Value(3.3)}), listed({Value(2.0), Value(6.0)}), listed({Value((num(W8_22261) - 2.0)), Value(6.0)}), listed({add(W8_22261, Value(0.6)), Value(3.3)})}); f2490(t41232, f2487(({ Value t41231 = listed({listed({Value(132.0), Value(92.0), Value(76.0)}), listed({Value(96.0), Value(112.0), Value(104.0)}), listed({Value(128.0), Value(122.0), Value(114.0)})}); element(t41231, double(i32((num(f2485(4.0, K_22245, o_22249)) * 3.0)) | i32(0.0))); }), K_22245, css12_22251, mixc16_22252, o_22249, L3_22253), c2_22250, o_22249, x_22246, m3_22248, y_22247); });
if (less(f2485(5.0, K_22245, o_22249), Value(0.7), 0)) {
{
(void)({ Value t41233 = listed({listed({add(W8_22261, Value(5.0)), Value((-0.6))}), listed({add(W8_22261, Value(5.0)), Value(5.0)}), listed({add(W8_22261, Value(11.0)), Value(8.6)}), listed({add(W8_22261, Value(17.0)), Value(5.0)}), listed({add(W8_22261, Value(17.0)), Value((-0.6))})}); f2490(t41233, f2486((less(f2485(6.0, K_22245, o_22249), Value(0.5), 0) ? listed({Value(158.0), Value(74.0), Value(58.0)}) : listed({Value(176.0), Value(172.0), Value(160.0)})), css12_22251, mixc16_22252, K_22245, o_22249, L3_22253), c2_22250, o_22249, x_22246, m3_22248, y_22247); });
(void)({ Value t41234 = listed({listed({add(W8_22261, Value(4.4)), Value(4.7)}), listed({add(W8_22261, Value(11.0)), Value(9.2)}), listed({add(W8_22261, Value(17.6)), Value(4.7)}), listed({add(W8_22261, Value(11.0)), Value(8.4)})}); f2490(t41234, f2487(listed({Value(150.0), Value(146.0), Value(138.0)}), K_22245, css12_22251, mixc16_22252, o_22249, L3_22253), c2_22250, o_22249, x_22246, m3_22248, y_22247); });
}
}
}
} else {
if (equal(R3_22255, TX(1910))) {
{
(void)(W8_22261 = Value((7.0 + (3.0 * num(f2485(2.0, K_22245, o_22249))))));
Value wall4_22275 = ({ Value t41235 = listed({listed({Value(206.0), Value(188.0), Value(160.0)}), listed({Value(150.0), Value(104.0), Value(84.0)}), listed({Value(142.0), Value(158.0), Value(148.0)}), listed({Value(198.0), Value(166.0), Value(112.0)})}); element(t41235, double(i32((num(f2485(3.0, K_22245, o_22249)) * 4.0)) | i32(0.0))); });
(void)({ Value t41236 = listed({listed({Value(0.0), Value((-2.0))}), listed({Value(0.0), Value(3.0)}), listed({Value((num(W8_22261) / 2.0)), Value(5.2)}), listed({W8_22261, Value(3.0)}), listed({W8_22261, Value((-2.0))})}); f2490(t41236, f2486(wall4_22275, css12_22251, mixc16_22252, K_22245, o_22249, L3_22253), c2_22250, o_22249, x_22246, m3_22248, y_22247); });
(void)({ Value t41237 = listed({listed({Value((-0.6)), Value(2.7)}), listed({Value((num(W8_22261) / 2.0)), Value(5.7)}), listed({add(W8_22261, Value(0.6)), Value(2.7)}), listed({Value((num(W8_22261) / 2.0)), Value(5.1)})}); f2490(t41237, f2487(listed({Value(134.0), Value(112.0), Value(98.0)}), K_22245, css12_22251, mixc16_22252, o_22249, L3_22253), c2_22250, o_22249, x_22246, m3_22248, y_22247); });
}
} else {
{
(void)(W8_22261 = Value((12.0 + (5.0 * num(f2485(2.0, K_22245, o_22249))))));
(void)({ Value t41239 = listed({listed({Value(0.0), Value((-0.6))}), listed({Value(0.0), Value(2.7)}), listed({W8_22261, Value(2.7)}), listed({W8_22261, Value((-0.6))})}); f2490(t41239, f2486(({ Value t41238 = listed({listed({Value(196.0), Value(170.0), Value(138.0)}), listed({Value(212.0), Value(196.0), Value(170.0)}), listed({Value(170.0), Value(142.0), Value(118.0)})}); element(t41238, double(i32((num(f2485(3.0, K_22245, o_22249)) * 3.0)) | i32(0.0))); }), css12_22251, mixc16_22252, K_22245, o_22249, L3_22253), c2_22250, o_22249, x_22246, m3_22248, y_22247); });
(void)({ Value t41241 = listed({listed({Value((-0.5)), Value(2.7)}), listed({Value(1.0), Value(3.6)}), listed({Value((num(W8_22261) - 1.0)), Value(3.6)}), listed({add(W8_22261, Value(0.5)), Value(2.7)})}); f2490(t41241, f2487(({ Value t41240 = listed({listed({Value(136.0), Value(108.0), Value(90.0)}), listed({Value(150.0), Value(140.0), Value(126.0)})}); element(t41240, double(i32((num(f2485(4.0, K_22245, o_22249)) * 2.0)) | i32(0.0))); }), K_22245, css12_22251, mixc16_22252, o_22249, L3_22253), c2_22250, o_22249, x_22246, m3_22248, y_22247); });
}
}
}
}
}
if (less(get(o_22249, NM(204), SITE(26374)), Value(0.01), 1)) {
{
Value s2_22276 = ({ const Value t41242[] = {Value((1.4 * num(m3_22248))), Value(1.0), Value(2.2)}; call(G.clamp4_220, undefined, t41242, uint32_t(3)); });
(void)({ const Value t41244 = ({ const Value t41243[] = {G.WARM4_392, get(o_22249, NM(204), SITE(26375))}; call(css12_22251, undefined, t41243, uint32_t(2)); }); set(c2_22250, NM(25), t41244, SITE(26376)); t41244; });
(void)({ const Value t41245 = c2_22250; ({ const Value t41246[] = {f2488(Value((num(W8_22261) * 0.2)), x_22246, m3_22248), Value(f2489(Value(2.2), y_22247, m3_22248)), s2_22276, s2_22276}; invoke(t41245, NM(44), SITE(26377), t41246, uint32_t(4)); }); });
if (less(f2485(8.0, K_22245, o_22249), Value(0.6), 0)) {
(void)({ const Value t41247 = c2_22250; ({ const Value t41248[] = {f2488(Value((num(W8_22261) * 0.6)), x_22246, m3_22248), Value(f2489(Value(2.2), y_22247, m3_22248)), s2_22276, s2_22276}; invoke(t41247, NM(44), SITE(26378), t41248, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w2484(const Call& c) { (void)c;  return Value(f2484(c[0], c[1], c[2], c[3], c[4])); }
// r 64438
Value f2506(Value n3_22374, Value sd_22342, Value zr_22340, Box* g_22366) { Globals& G = *now_; 
return ({ const Value t41444[] = {sd_22342, add(add(Value(1840.0), n3_22374), zr_22340), g_22366->v}; call(G.hash_224, undefined, t41444, uint32_t(3)); });
}
Value w2506(const Call& c) { (void)c; const Value sd_22342 = c.fn->held_()[0]; const Value zr_22340 = c.fn->held_()[1]; Box* g_22366 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2506(c[0], sd_22342, zr_22340, g_22366)); }
// bottom 65400
Value f2548(Value K_22619, Value z_22620, Value i0_22621, Value N8_22622, Value x02_22623, Value dx_22624) { Globals& G = *now_; 
if ((!equal(z_22620, Value(15000.0)) || !(equal(get(({ Value t42053 = get(K_22619, NM(372), SITE(26824)); element(t42053, get(K_22619, NM(373), SITE(26825))); }), NM(1535), SITE(26826)), TX(1941)) || equal(get(({ Value t42054 = get(K_22619, NM(372), SITE(26827)); element(t42054, get(K_22619, NM(375), SITE(26828))); }), NM(1535), SITE(26829)), TX(1941))))) {
return undefined;
}
const Value t42055 = K_22619; needObject(t42055); Value c2_22625 = get(t42055, NM(128), SITE(26830)); Value css12_22626 = get(t42055, NM(233), SITE(26831)); Value L3_22627 = get(t42055, NM(171), SITE(26832)); Value on13_22628 = ({ const Value t42056[] = {K_22619, TX(1940)}; call(G.share2_2020, undefined, t42056, uint32_t(2)); }); Value al_22629 = ({ const Value t42057[] = {get(K_22619, NM(77), SITE(26833))}; call(on13_22628, undefined, t42057, uint32_t(1)); });
if (less(al_22629, Value(0.02), 0)) {
return undefined;
}
Value y02_22630 = ({ const Value t42058 = K_22619; ({ const Value t42059[] = {Value(1700.0), z_22620}; invoke(t42058, NM(297), SITE(26834), t42059, uint32_t(2)); }); }); Value y12_22631 = ({ const Value t42060 = K_22619; ({ const Value t42061[] = {Value(G.RIVER_2011), z_22620}; invoke(t42060, NM(297), SITE(26835), t42061, uint32_t(2)); }); }); Value g_22632 = ({ const Value t42062 = c2_22625; ({ const Value t42063[] = {Value(0.0), y02_22630, Value(0.0), y12_22631}; invoke(t42062, NM(265), SITE(26836), t42063, uint32_t(4)); }); });
(void)({ const Value t42064 = g_22632; ({ const Value t42065[] = {Value(0.0), ({ const Value t42066[] = {get(L3_22627, NM(274), SITE(26837)), Value(0.0)}; call(css12_22626, undefined, t42066, uint32_t(2)); })}; invoke(t42064, NM(43), SITE(26838), t42065, uint32_t(2)); }); });
(void)({ const Value t42067 = g_22632; ({ const Value t42068[] = {Value(1.0), ({ const Value t42069[] = {({ const Value t42070 = K_22619; ({ const Value t42071[] = {get(L3_22627, NM(274), SITE(26839)), listed({Value(110.0), Value(128.0), Value(160.0)}), Value((0.4 * num(get(L3_22627, NM(263), SITE(26840)))))}; invoke(t42070, NM(234), SITE(26841), t42071, uint32_t(3)); }); }), Value((0.34 * num(al_22629)))}; call(css12_22626, undefined, t42069, uint32_t(2)); })}; invoke(t42067, NM(43), SITE(26842), t42068, uint32_t(2)); }); });
(void)({ const Value t42072 = g_22632; set(c2_22625, NM(25), t42072, SITE(26843)); t42072; });
(void)({ const Value t42073 = c2_22625; ({ const Value t42074[] = {get(get(K_22619, NM(82), SITE(26844)), NM(7), SITE(26845)), y02_22630, Value(({ Value t42075 = get(K_22619, NM(300), SITE(26846)); (num(t42075) - num(get(get(K_22619, NM(82), SITE(26847)), NM(7), SITE(26848)))); })), Value((num(get(K_22619, NM(294), SITE(26849))) - num(y02_22630)))}; invoke(t42073, NM(44), SITE(26850), t42074, uint32_t(4)); }); });
double m3_22633 = ({ Value t42076 = get(K_22619, NM(181), SITE(26851)); (num(t42076) / num(add(z_22620, get(K_22619, NM(285), SITE(26852))))); }); Value sd_22634 = get(get(K_22619, NM(119), SITE(26853)), NM(106), SITE(26854)); double G16_22635 = 900.0;
(void)({ const Value t42077 = c2_22625; invoke(t42077, NM(159), SITE(26855), nullptr, uint32_t(0)); });
{ Box* j_22636 = box(Value((std::floor(((num(i0_22621) * num(dx_22624)) / G16_22635)) - 1.0)));
for (bool t42078 = false;; t42078 = true) { if (t42078) { j_22636 = box(j_22636->v); (j_22636->v = Value((num(j_22636->v) + 1.0)));
 } if (!({ Value t42079 = j_22636->v; less(t42079, Value((((num(add(i0_22621, N8_22622)) * num(dx_22624)) / G16_22635) + 1.0)), 2); })) break;
{

if (less(f2549(0.0, sd_22634, j_22636), Value(0.42), 1)) {
continue;
}
double X_22638 = (num(({ Value t42080 = j_22636->v; add(t42080, f2549(1.0, sd_22634, j_22636)); })) * G16_22635); Value x_22639 = ({ const Value t42081 = K_22619; ({ const Value t42082[] = {Value(X_22638), z_22620}; invoke(t42081, NM(296), SITE(26856), t42082, uint32_t(2)); }); }); double w_22640 = ((200.0 + (500.0 * num(f2549(2.0, sd_22634, j_22636)))) * m3_22633); Value y_22641 = ({ const Value t42083 = K_22619; ({ const Value t42084[] = {Value(({ double t42085 = (G.RIVER_2011 - 40.0); (t42085 + (90.0 * num(f2549(3.0, sd_22634, j_22636)))); })), z_22620}; invoke(t42083, NM(297), SITE(26857), t42084, uint32_t(2)); }); });
(void)({ const Value t42086 = c2_22625; ({ const Value t42087[] = {Value((num(x_22639) - (w_22640 / 2.0))), y_22641}; invoke(t42086, NM(166), SITE(26858), t42087, uint32_t(2)); }); });
(void)({ const Value t42088 = c2_22625; ({ const Value t42089[] = {x_22639, Value((num(y_22641) - 1.3)), add(x_22639, Value((w_22640 / 2.0))), add(y_22641, Value(0.4))}; invoke(t42088, NM(212), SITE(26859), t42089, uint32_t(4)); }); });
(void)({ const Value t42090 = c2_22625; ({ const Value t42091[] = {x_22639, add(y_22641, Value(1.0)), Value((num(x_22639) - (w_22640 / 2.0))), y_22641}; invoke(t42090, NM(212), SITE(26860), t42091, uint32_t(4)); }); });
}
} }
(void)({ const Value t42095 = ({ const Value t42092[] = {({ const Value t42093 = K_22619; ({ const Value t42094[] = {get(L3_22627, NM(274), SITE(26861)), listed({Value(168.0), Value(176.0), Value(150.0)}), Value((0.45 * num(get(L3_22627, NM(263), SITE(26862)))))}; invoke(t42093, NM(234), SITE(26863), t42094, uint32_t(3)); }); }), Value((0.6 * num(al_22629)))}; call(css12_22626, undefined, t42092, uint32_t(2)); }); set(c2_22625, NM(25), t42095, SITE(26864)); t42095; });
(void)({ const Value t42096 = c2_22625; invoke(t42096, NM(161), SITE(26865), nullptr, uint32_t(0)); });
return undefined;
}
// carpet 69212
Value f2570(Value K_22780) { Globals& G = *now_; 
Value v_22781 = get(get(K_22780, NM(171), SITE(27088)), NM(203), SITE(27089));
if (less(v_22781, Value(0.05), 0)) {
return undefined;
}
const Value t42480 = K_22780; needObject(t42480); Value c2_22782 = get(t42480, NM(128), SITE(27090)); double z_22783 = 47.0; double m3_22784 = ({ Value t42481 = get(K_22780, NM(181), SITE(27091)); (num(t42481) / num(add(Value(z_22783), get(K_22780, NM(285), SITE(27092))))); }); Value xl_22785 = ({ const Value t42482 = K_22780; ({ const Value t42483[] = {get(K_22780, NM(77), SITE(27093)), Value(z_22783)}; invoke(t42482, NM(296), SITE(27094), t42483, uint32_t(2)); }); }); double G16_22786 = 19.0; double a2_22787 = (std::floor((({ Value t42484 = get(K_22780, NM(77), SITE(27095)); (num(t42484) - ((num(xl_22785) - num(get(get(K_22780, NM(82), SITE(27096)), NM(7), SITE(27097)))) / m3_22784)); }) / G16_22786)) - 1.0); double b_22788 = (std::ceil((num(({ Value t42485 = get(K_22780, NM(77), SITE(27098)); add(t42485, Value(((num(get(K_22780, NM(300), SITE(27099))) - num(xl_22785)) / m3_22784))); })) / G16_22786)) + 1.0); double wet7_22789 = (1.0 + (0.4 * Jmin(1.0, num(({ const Value t42486 = get(get(K_22780, NM(120), SITE(27100)), NM(488), SITE(27101)); truthy(t42486) ? t42486 : Value(0.0); })))));
(void)({ const Value t42487 = c2_22782; invoke(t42487, NM(31), SITE(27102), nullptr, uint32_t(0)); });
(void)({ const Value t42488 = TX(296); set(c2_22782, NM(220), t42488, SITE(27103)); t42488; });
{ double i_22790 = a2_22787;
for (; (i_22790 <= b_22788); (i_22790 = (i_22790 + 1.0))) {
{
double X_22791 = (({ double t42491 = i_22790; (t42491 + (0.5 * num(({ const Value t42490[] = {get(get(K_22780, NM(119), SITE(27104)), NM(106), SITE(27105)), Value(1935.0), Value(i_22790)}; call(G.hash_224, undefined, t42490, uint32_t(3)); })))); }) * G16_22786); Value on13_22792 = ({ const Value t42492 = get(K_22780, NM(119), SITE(27106)); ({ const Value t42493[] = {Value(X_22791), call(G.LIGHTS_2100, undefined, nullptr, uint32_t(0))}; invoke(t42492, NM(302), SITE(27107), t42493, uint32_t(2)); }); });
if (less(on13_22792, Value(0.1), 0)) {
continue;
}
Value x_22793 = ({ const Value t42494 = K_22780; ({ const Value t42495[] = {Value(X_22791), Value(z_22783)}; invoke(t42494, NM(296), SITE(27108), t42495, uint32_t(2)); }); }); Value y_22794 = add(({ const Value t42496 = K_22780; ({ const Value t42497[] = {({ const Value t42498 = get(K_22780, NM(119), SITE(27109)); ({ const Value t42499[] = {Value(X_22791)}; invoke(t42498, NM(40), SITE(27110), t42499, uint32_t(1)); }); }), Value(z_22783)}; invoke(t42496, NM(297), SITE(27111), t42497, uint32_t(2)); }); }), Value(2.0)); double R3_22795 = ((9.0 + (7.0 * num(({ const Value t42500[] = {get(get(K_22780, NM(119), SITE(27112)), NM(106), SITE(27113)), Value(1936.0), Value(i_22790)}; call(G.hash_224, undefined, t42500, uint32_t(3)); })))) * m3_22784); Value q2_22796 = (truthy(double(i32(i_22790) & i32(1.0))) ? listed({Value(255.0), Value(190.0), Value(112.0)}) : ({ const Value t42501[] = {K_22780, Value(double(i32(i_22790) & i32(31.0))), Value(24.0)}; call(G.hue2_1973, undefined, t42501, uint32_t(3)); })); Value g_22797 = ({ const Value t42502 = c2_22782; ({ const Value t42503[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(R3_22795)}; invoke(t42502, NM(42), SITE(27114), t42503, uint32_t(6)); }); });
(void)({ const Value t42504 = g_22797; ({ const Value t42505[] = {Value(0.0), ({ const Value t42506 = K_22780; ({ const Value t42507[] = {q2_22796, Value((((0.3 * num(v_22781)) * num(on13_22792)) * wet7_22789))}; invoke(t42506, NM(233), SITE(27115), t42507, uint32_t(2)); }); })}; invoke(t42504, NM(43), SITE(27116), t42505, uint32_t(2)); }); });
(void)({ const Value t42508 = g_22797; ({ const Value t42509[] = {Value(1.0), ({ const Value t42510 = K_22780; ({ const Value t42511[] = {q2_22796, Value(0.0)}; invoke(t42510, NM(233), SITE(27117), t42511, uint32_t(2)); }); })}; invoke(t42508, NM(43), SITE(27118), t42509, uint32_t(2)); }); });
(void)({ const Value t42512 = c2_22782; invoke(t42512, NM(31), SITE(27119), nullptr, uint32_t(0)); });
(void)({ const Value t42513 = c2_22782; ({ const Value t42514[] = {x_22793, y_22794}; invoke(t42513, NM(180), SITE(27120), t42514, uint32_t(2)); }); });
(void)({ const Value t42515 = c2_22782; ({ const Value t42516[] = {Value(1.0), Value(0.17)}; invoke(t42515, NM(155), SITE(27121), t42516, uint32_t(2)); }); });
(void)({ const Value t42517 = g_22797; set(c2_22782, NM(25), t42517, SITE(27122)); t42517; });
(void)({ const Value t42518 = c2_22782; ({ const Value t42519[] = {Value((-R3_22795)), Value((-R3_22795)), Value((2.0 * R3_22795)), Value((2.0 * R3_22795))}; invoke(t42518, NM(44), SITE(27123), t42519, uint32_t(4)); }); });
(void)({ const Value t42520 = c2_22782; invoke(t42520, NM(38), SITE(27124), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t42521 = c2_22782; invoke(t42521, NM(38), SITE(27125), nullptr, uint32_t(0)); });
return undefined;
}
// function 72703
Value w2693(const Call& c) { (void)c;   const Value w_23632 = c.fn->held_()[0]; const double H6_23670 = num(c.fn->held_()[1]);  Value __23673 = c[0]; Value e_23674 = c[1]; 
return listed({listed({Value((num(w_23632) * (0.04 + (0.083 * num(e_23674))))), Value((H6_23670 + 0.3))}), listed({Value((num(w_23632) * (0.045 + (0.083 * num(e_23674))))), Value((H6_23670 + 2.4))})});
}
// karst 73263
Value f2717(Value K_23823, Value n3_23824, Value z_23825, Value i0_23826, Value N8_23827, Value x02_23828, Value dx_23829, Value SP_23830, Value Y_23831, bool isles2_23832, Value stacks2_23833) { Globals& G = *now_; 
const Value t44628 = listOf((truthy(stacks2_23833) ? element(G.STACKS_2271, z_23825) : element(G.KARST_2269, z_23825))); Value G16_23834 = element(t44628, 0.0); Value p_23835 = element(t44628, 1.0); Value lo_23836 = element(t44628, 2.0); Value hi_23837 = element(t44628, 3.0); Value sd_23838 = get(get(K_23823, NM(119), SITE(28465)), NM(106), SITE(28466)); double m3_23839 = ({ Value t44629 = get(K_23823, NM(181), SITE(28467)); (num(t44629) / num(add(z_23825, get(K_23823, NM(285), SITE(28468))))); }); Value sun_23840 = ({ const Value t44630[] = {K_23823}; call(G.sunSide2_2242, undefined, t44630, uint32_t(1)); }); Value l_23841 = Value(array());
{ Box* i_23842 = box(Value((std::floor(((num(i0_23826) * num(dx_23829)) / num(G16_23834))) - 1.0)));
for (bool t44631 = false;; t44631 = true) { if (t44631) { i_23842 = box(i_23842->v); (i_23842->v = Value((num(i_23842->v) + 1.0)));
 } if (!({ Value t44632 = i_23842->v; less(t44632, Value((std::ceil(((num(add(i0_23826, N8_23827)) * num(dx_23829)) / num(G16_23834))) + 1.0)), 2); })) break;
{
Value r_23843 = Value(function(w2718, "r", 1, {sd_23838, n3_23824, Value(reinterpret_cast<uint64_t>(i_23842), 0)}, 2)); double X_23844 = (num(({ Value t44633 = add(i_23842->v, Value(0.1)); add(t44633, Value((0.8 * num(f2718(Value(1.0), sd_23838, n3_23824, i_23842))))); })) * num(G16_23834)); Value a2_23845 = ({ const Value t44634 = get(K_23823, NM(119), SITE(28469)); ({ const Value t44635[] = {Value(X_23844), Value(function(w2719, "", 1, {stacks2_23833, Value(isles2_23832)}, 2))}; invoke(t44634, NM(302), SITE(28470), t44635, uint32_t(2)); }); });
if (((less(f2718(Value(0.0), sd_23838, n3_23824, i_23842), p_23835, 1) || less(a2_23845, Value((truthy(stacks2_23833) ? 0.5 : 0.2)), 0)) || (truthy(stacks2_23833) ? less(({ const Value t44636[] = {sd_23838, Value(1911.0), add(Value((X_23844 / 2100.0)), z_23825)}; call(G.noise_225, undefined, t44636, uint32_t(3)); }), Value((-0.34)), 0) : !truthy(({ const Value t44637[] = {sd_23838, Value(X_23844), (isles2_23832 ? Value(0.62) : a2_23845)}; call(G.towering_2270, undefined, t44637, uint32_t(3)); }))))) {
continue;
}
double h4_23846 = ((num(({ const Value t44638[] = {lo_23836, hi_23837, Value(Jpow(num(f2718(Value(3.0), sd_23838, n3_23824, i_23842)), 1.5))}; call(G.mix3_221, undefined, t44638, uint32_t(3)); })) * m3_23839) * (isles2_23832 ? 0.8 : 1.0)); Value x_23847 = ({ const Value t44639 = K_23823; ({ const Value t44640[] = {Value(X_23844), z_23825}; invoke(t44639, NM(296), SITE(28471), t44640, uint32_t(2)); }); }); Value y_23848 = (isles2_23832 ? add(({ const Value t44641 = K_23823; ({ const Value t44642[] = {Value(0.0), z_23825}; invoke(t44641, NM(297), SITE(28472), t44642, uint32_t(2)); }); }), Value(0.5)) : add(element(Y_23831, ({ const Value t44643[] = {Value(Jround(((num(x_23847) - num(x02_23828)) / num(SP_23830)))), Value(0.0), Value((num(N8_23827) - 1.0))}; call(G.clamp4_220, undefined, t44643, uint32_t(3)); })), Value(1.6)));
if ((less(x_23847, Value((num(get(get(K_23823, NM(82), SITE(28473)), NM(7), SITE(28474))) - (h4_23846 * 1.5))), 0) || less(x_23847, add(get(K_23823, NM(300), SITE(28475)), Value((h4_23846 * 1.5))), 1))) {
continue;
}
(void)({ const Value t44644 = l_23841; ({ const Value t44645[] = {listed({x_23847, y_23848, Value(h4_23846), i_23842->v, r_23843})}; invoke(t44644, NM(2), SITE(28476), t44645, uint32_t(1)); }); });
if (less(f2718(Value(6.0), sd_23838, n3_23824, i_23842), Value(0.5), 0)) {
(void)({ const Value t44646 = l_23841; ({ const Value t44647[] = {listed({add(x_23847, Value(({ double t44648 = (h4_23846 * (less(f2718(Value(7.0), sd_23838, n3_23824, i_23842), Value(0.5), 0) ? (-1.0) : 1.0)); (t44648 * (0.5 + (0.3 * num(f2718(Value(8.0), sd_23838, n3_23824, i_23842))))); }))), y_23848, Value((h4_23846 * (0.42 + (0.3 * num(f2718(Value(9.0), sd_23838, n3_23824, i_23842)))))), add(i_23842->v, Value(5000.0)), r_23843})}; invoke(t44646, NM(2), SITE(28477), t44647, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t44649 = l_23841; ({ const Value t44650[] = {Value(function(w2720, "", 2, {}, 2))}; invoke(t44649, NM(67), SITE(28478), t44650, uint32_t(1)); }); });
for (Walk t44651(l_23841); t44651.next();) { const Value t44652 = listOf(t44651.now()); Value x_23853 = element(t44652, 0.0); Value y_23854 = element(t44652, 1.0); Value h4_23855 = element(t44652, 2.0); Value i_23856 = element(t44652, 3.0); Value r_23857 = element(t44652, 4.0);
{
(void)({ double t44655 = (num(h4_23855) * num(({ const Value t44653[] = {Value(0.55), Value(1.25), ({ const Value t44654[] = {i_23856, Value(4.0)}; call(G.hash_224, undefined, t44654, uint32_t(2)); })}; call(G.mix3_221, undefined, t44653, uint32_t(3)); }))); f2711(K_23823, x_23853, y_23854, t44655, h4_23855, made(SHAPE(443), {add(Value((num(i_23856) * 31.0)), n3_23824), z_23825, sun_23840, Value(isles2_23832)})); });
if (isles2_23832) {
{
(void)({ Value t44661 = get(K_23823, NM(128), SITE(28485)); ({ const Value t44660 = ({ const Value t44656 = K_23823; ({ const Value t44657[] = {({ const Value t44658 = K_23823; ({ const Value t44659[] = {get(get(K_23823, NM(171), SITE(28479)), NM(48), SITE(28480)), G.WHITE12_2228, Value((0.5 * num(get(get(K_23823, NM(171), SITE(28481)), NM(263), SITE(28482)))))}; invoke(t44658, NM(234), SITE(28483), t44659, uint32_t(3)); }); }), Value(0.35)}; invoke(t44656, NM(233), SITE(28484), t44657, uint32_t(2)); }); }); set(t44661, NM(25), t44660, SITE(28486)); t44660; }); });
(void)({ const Value t44662 = get(K_23823, NM(128), SITE(28487)); ({ const Value t44663[] = {Value((num(x_23853) - (num(h4_23855) * 0.5))), y_23854, h4_23855, Value(0.9)}; invoke(t44662, NM(44), SITE(28488), t44663, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// r 73266
Value f2718(Value e_23849, Value sd_23838, Value n3_23824, Box* i_23842) { Globals& G = *now_; 
return ({ const Value t44664[] = {sd_23838, add(Value((1920.0 + (num(n3_23824) * 20.0))), e_23849), i_23842->v}; call(G.hash_224, undefined, t44664, uint32_t(3)); });
}
Value w2718(const Call& c) { (void)c; const Value sd_23838 = c.fn->held_()[0]; const Value n3_23824 = c.fn->held_()[1]; Box* i_23842 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2718(c[0], sd_23838, n3_23824, i_23842)); }
// isTea 73284
bool f2722(double X_23893, bool tea2_23877, Value world_23871) { 
return (tea2_23877 && less(({ const Value t44770 = world_23871; ({ const Value t44771[] = {Value(X_23893), Value(function(w2723, "", 1, {}, 2))}; invoke(t44770, NM(302), SITE(28545), t44771, uint32_t(2)); }); }), Value(0.5), 1));
}
// mudhouse 77454
Value f2853(Value K_25110, Value P14_25111, Value mat5_25112, Value r_25113, Value w_25114, Value h4_25115, Value col_25116, bool big3_25117) { Globals& G = *now_; 
Value c1_25118 = ({ const Value t47335[] = {col_25116}; call(mat5_25112, undefined, t47335, uint32_t(1)); });
(void)({ const Value t47336 = P14_25111; ({ const Value t47337[] = {listed({listed({Value((((-num(w_25114)) / 2.0) - 0.2)), Value(0.0)}), listed({Value(((-num(w_25114)) / 2.0)), h4_25115}), listed({Value((num(w_25114) / 2.0)), h4_25115}), listed({Value(((num(w_25114) / 2.0) + 0.2)), Value(0.0)})}), c1_25118}; invoke(t47336, NM(245), SITE(29985), t47337, uint32_t(2)); }); });
if (big3_25117) {
{
{ double e_25119 = 0.0;
for (; ({ double t47339 = e_25119; (t47339 < (num(w_25114) / 1.1)); }); (e_25119 = (e_25119 + 1.0))) {
(void)({ const Value t47340 = P14_25111; ({ const Value t47341[] = {Value((({ double t47342 = ((-num(w_25114)) / 2.0); (t47342 + (e_25119 * 1.1)); }) + 0.1)), h4_25115, Value(0.55), Value(0.45), c1_25118}; invoke(t47340, NM(82), SITE(29986), t47341, uint32_t(5)); }); });
} }
(void)({ const Value t47343 = P14_25111; ({ const Value t47344[] = {listed({listed({listed({Value(((-num(w_25114)) / 2.0)), Value((num(h4_25115) - 0.3))}), listed({Value((num(w_25114) / 2.0)), Value((num(h4_25115) - 0.3))})})}), ({ const Value t47345[] = {K_25110, Value(0.2)}; call(G.shade6_2349, undefined, t47345, uint32_t(2)); }), Value(0.8)}; invoke(t47343, NM(246), SITE(29987), t47344, uint32_t(3)); }); });
}
}
(void)({ const Value t47346 = P14_25111; ({ const Value t47347[] = {listed({listed({Value((-0.55)), Value(0.0)}), listed({Value((-0.55)), Value(1.4)}), listed({Value((-0.66)), Value(2.0), Value(0.0), Value(2.2)}), listed({Value(0.66), Value(2.0), Value(0.55), Value(1.4)}), listed({Value(0.55), Value(0.0)})}), ({ const Value t47348[] = {listed({Value(96.0), Value(74.0), Value(58.0)})}; call(mat5_25112, undefined, t47348, uint32_t(1)); })}; invoke(t47346, NM(481), SITE(29988), t47347, uint32_t(2)); }); });
for (Walk t47349(listed({Value((-1.0)), Value(1.0)})); t47349.next();) { Value d_25120 = t47349.now();
if (less(w_25114, Value(5.0), 1)) {
(void)({ const Value t47350 = P14_25111; ({ const Value t47351[] = {Value((((num(d_25120) * num(w_25114)) * 0.32) - 0.3)), Value((num(h4_25115) * 0.6)), Value(0.6), Value(0.7), ({ const Value t47352[] = {K_25110, ({ const Value t47353[] = {add(Value(30.0), d_25120)}; call(r_25113, undefined, t47353, uint32_t(1)); })}; call(G.pane3_2237, undefined, t47352, uint32_t(2)); })}; invoke(t47350, NM(82), SITE(29989), t47351, uint32_t(5)); }); });
}
}
return undefined;
}
// herder 78355
Value f2880(Value K_25302, Value X_25303, Value z_25304, Value i_25305, double dir_25306, Value walk5_25307) { Globals& G = *now_; if (missing(dir_25306)) dir_25306 = 1.0; 
double s2_25308 = (equal(walk5_25307, ({ 0.0; undefined; })) ? 0.0 : (std::sin(num(walk5_25307)) * 0.06)); Value q2_25309 = ({ Value t47828 = listed({listed({Value(186.0), Value(52.0), Value(44.0)}), listed({Value(160.0), Value(44.0), Value(62.0)}), listed({Value(66.0), Value(74.0), Value(140.0)})}); element(t47828, Jmod(double(i32(num(i_25305)) & i32(255.0)), 3.0)); });
(void)({ const Value t47829 = K_25302; ({ const Value t47830[] = {X_25303, z_25304, ({ Obj* t47831 = object(5); copyInto(t47831, ({ const Value t47832 = K_25302; ({ const Value t47833[] = {i_25305}; invoke(t47832, NM(353), SITE(30207), t47833, uint32_t(1)); }); })); t47831->put(NM(131), TX(2041)); t47831->put(NM(114), Value(dir_25306)); t47831->put(NM(111), walk5_25307); t47831->put(NM(135), Value(1.04)); Value{t47831}; })}; invoke(t47829, NM(125), SITE(30208), t47830, uint32_t(3)); }); });
Value P14_25310 = ({ const Value t47834[] = {K_25302, X_25303, z_25304, Value(dir_25306), listed({listed({Value(((-0.24) - s2_25308)), Value(0.5)}), listed({Value((-0.2)), Value(1.46)}), listed({Value(0.1), Value(1.54)}), listed({Value(0.24), Value(1.3)}), listed({Value((0.26 + s2_25308)), Value(0.56)})}), q2_25309}; call(G.cloth_2372, undefined, t47834, uint32_t(6)); });
if (less(get(P14_25310, NM(235), SITE(30209)), Value(5.0), 1)) {
(void)({ const Value t47835 = P14_25310; ({ const Value t47836[] = {listed({listed({listed({Value((-0.2)), Value(0.8)}), listed({Value(0.24), Value(0.86)})}), listed({listed({Value((-0.2)), Value(1.1)}), listed({Value(0.24), Value(1.14)})}), listed({listed({Value(0.0), Value(0.54)}), listed({Value(0.0), Value(1.5)})})}), ({ const Value t47837 = K_25302; ({ const Value t47838[] = {listed({Value(44.0), Value(34.0), Value(44.0)}), Value(0.4)}; invoke(t47837, NM(233), SITE(30210), t47838, uint32_t(2)); }); }), Value(0.7)}; invoke(t47835, NM(246), SITE(30211), t47836, uint32_t(3)); }); });
}
(void)({ const Value t47839 = P14_25310; ({ const Value t47840[] = {listed({listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.36), Value(1.7)})})}), ({ const Value t47841 = K_25302; ({ const Value t47842[] = {({ const Value t47843 = K_25302; ({ const Value t47844[] = {({ const Value t47845 = get(K_25302, NM(171), SITE(30212)); ({ const Value t47846[] = {listed({Value(112.0), Value(84.0), Value(62.0)})}; invoke(t47845, NM(267), SITE(30213), t47846, uint32_t(1)); }); }), get(get(K_25302, NM(171), SITE(30214)), NM(78), SITE(30215)), Value(0.2)}; invoke(t47843, NM(234), SITE(30216), t47844, uint32_t(3)); }); })}; invoke(t47841, NM(233), SITE(30217), t47842, uint32_t(1)); }); }), Value(Jmax(1.0, (0.06 * num(get(P14_25310, NM(235), SITE(30218))))))}; invoke(t47839, NM(246), SITE(30219), t47840, uint32_t(3)); }); });
return undefined;
}
// cave 90201
Value f3183(Value K_27687, Value t_27688) { Globals& G = *now_; 
const Value t53391 = K_27687; needObject(t53391); Value c2_27689 = get(t53391, NM(128), SITE(33507)); Value PX_27690 = get(t53391, NM(296), SITE(33508)); Value PY_27691 = get(t53391, NM(297), SITE(33509)); Value world_27692 = get(t53391, NM(119), SITE(33510)); Value box10_27693 = get(t53391, NM(82), SITE(33511)); Value right_27694 = get(t53391, NM(300), SITE(33512)); Value bot_27695 = get(t53391, NM(294), SITE(33513)); Value X02_27696 = get(t53391, NM(117), SITE(33514)); Value X12_27697 = get(t53391, NM(118), SITE(33515)); double TZ2_27698 = 29.0;
(void)f3189(K_27687, t_27688);
for (Walk t53392(get(t_27688, NM(76), SITE(33516))); t53392.next();) { Value h4_27699 = t53392.now();
{
if ((({ Value t53393 = get(h4_27699, NM(96), SITE(33517)); less(t53393, Value((num(X02_27696) - 40.0)), 0); }) || ({ Value t53394 = get(h4_27699, NM(95), SITE(33518)); less(t53394, add(X12_27697, Value(40.0)), 1); }))) {
{
if (((({ Value t53395 = get(h4_27699, NM(95), SITE(33519)); (num(t53395) - num(get(K_27687, NM(77), SITE(33520)))); }) > 0.0) && (({ Value t53396 = get(h4_27699, NM(95), SITE(33521)); (num(t53396) - num(get(K_27687, NM(77), SITE(33522)))); }) < 900.0))) {
(void)(void)(({ const Value t53397[] = {world_27692, h4_27699}; call(G.hallPlace_2744, undefined, t53397, uint32_t(2)); })), f3188();
}
continue;
}
}
Value Q2_27700 = ({ const Value t53398[] = {world_27692, h4_27699}; call(G.hallPlace_2744, undefined, t53398, uint32_t(2)); });
Value l_27702 = Value(array());
(void)f3185(get(h4_27699, NM(95), SITE(33523)), 1.0, 0.0, l_27702, h4_27699, world_27692);
Value n3_27704 = lengthOf(l_27702, SITE(33524));
(void)f3185(get(h4_27699, NM(96), SITE(33525)), (-1.0), 1.0, l_27702, h4_27699, world_27692);
Value p_27705 = ({ const Value t53405 = ({ Arr* t53399 = array(2); spread(t53399, ({ const Value t53400 = l_27702; ({ const Value t53401[] = {Value(0.0), n3_27704}; invoke(t53400, NM(211), SITE(33526), t53401, uint32_t(2)); }); })); spread(t53399, ({ const Value t53404 = ({ const Value t53402 = l_27702; ({ const Value t53403[] = {n3_27704}; invoke(t53402, NM(211), SITE(33527), t53403, uint32_t(1)); }); }); invoke(t53404, NM(201), SITE(33528), nullptr, uint32_t(0)); })); Value{t53399}; }); ({ const Value t53406[] = {Value(function(w3186, "", 1, {PX_27690, Value(TZ2_27698), PY_27691}, 2))}; invoke(t53405, NM(16), SITE(33529), t53406, uint32_t(1)); }); });
(void)({ const Value t53407 = c2_27689; invoke(t53407, NM(31), SITE(33530), nullptr, uint32_t(0)); });
(void)({ const Value t53408 = c2_27689; invoke(t53408, NM(159), SITE(33531), nullptr, uint32_t(0)); });
(void)({ const Value t53409 = p_27705; ({ const Value t53410[] = {Value(function(w3187, "", 2, {c2_27689}, 2))}; invoke(t53409, NM(21), SITE(33532), t53410, uint32_t(1)); }); });
(void)({ const Value t53411 = c2_27689; invoke(t53411, NM(164), SITE(33533), nullptr, uint32_t(0)); });
(void)({ const Value t53412 = c2_27689; invoke(t53412, NM(290), SITE(33534), nullptr, uint32_t(0)); });
(void)f3149(K_27687, Q2_27700);
(void)({ const Value t53413 = c2_27689; invoke(t53413, NM(38), SITE(33535), nullptr, uint32_t(0)); });
for (Walk t53414(listed({listed({Value(1.0), n3_27704}), listed({n3_27704, Value((num(lengthOf(p_27705, SITE(33536))) - 1.0))})})); t53414.next();) { const Value t53415 = listOf(t53414.now()); Value a2_27716 = element(t53415, 0.0); Value b_27717 = element(t53415, 1.0);
{
(void)({ const Value t53416 = c2_27689; invoke(t53416, NM(159), SITE(33537), nullptr, uint32_t(0)); });
{ Value i_27718 = a2_27716;
for (; less(i_27718, b_27717, 0); (i_27718 = Value((num(i_27718) + 1.0)))) {
(void)({ const Value t53418 = c2_27689; ({ const Value t53419[] = {element(element(p_27705, i_27718), 0.0), element(element(p_27705, i_27718), 1.0)}; invoke(t53418, NM(165), SITE(33538), t53419, uint32_t(2)); }); });
} }
(void)({ const Value t53426 = ({ const Value t53420 = K_27687; ({ const Value t53421[] = {({ const Value t53422 = K_27687; ({ const Value t53423[] = {({ const Value t53424 = get(K_27687, NM(171), SITE(33539)); ({ const Value t53425[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; invoke(t53424, NM(267), SITE(33540), t53425, uint32_t(1)); }); }), get(get(K_27687, NM(171), SITE(33541)), NM(78), SITE(33542)), Value(0.1)}; invoke(t53422, NM(234), SITE(33543), t53423, uint32_t(3)); }); }), Value(0.9)}; invoke(t53420, NM(233), SITE(33544), t53421, uint32_t(2)); }); }); set(c2_27689, NM(158), t53426, SITE(33545)); t53426; });
(void)({ const double t53427 = 2.4; set(c2_27689, NM(162), Value(t53427), SITE(33546)); t53427; });
(void)({ const Value t53428 = c2_27689; invoke(t53428, NM(163), SITE(33547), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ box10_27693; undefined; });
(void)({ right_27694; undefined; });
(void)({ bot_27695; undefined; });
return undefined;
}
Value w3183(const Call& c) { (void)c;  return Value(f3183(c[0], c[1])); }
// function 90844
Value w3255(const Call& c) { (void)c;   const double r_28147 = num(c.fn->held_()[0]); const Value li_28149 = c.fn->held_()[1];  Value g_28150 = c[0]; 
return f3248(g_28150, r_28147, li_28149);
}
// function 91499
Value w3279(const Call& c) { (void)c;   const Value K_28423 = c.fn->held_()[0]; const Value q2_28427 = c.fn->held_()[1]; const Value S37_28428 = c.fn->held_()[2]; Box* k_28429 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
return f3289(K_28423, q2_28427, S37_28428, num(k_28429->v));
}
// at14 92724
Value f3326(double X_28764, Value dx_28737, Value i0_28734, Value N8_28735) { Globals& G = *now_; 
return ({ const Value t55841[] = {Value(((X_28764 / num(dx_28737)) - num(i0_28734))), Value(0.0), Value((num(N8_28735) - 1.0))}; call(G.clamp4_220, undefined, t55841, uint32_t(3)); });
}
// e 92745
Value f3329(double q2_28791, double X_28783, double m3_28778, Value Y_28739, Value N8_28735, Value dx_28737, Value i0_28734) { 
return add(f3327((X_28783 + (q2_28791 / m3_28778)), Y_28739, N8_28735, dx_28737, i0_28734), Value(0.5));
}
// function 94638
Value w3396(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_29300 = c.fn->held_()[0];  Value e_29301 = c[0]; 
return listed({listed({Value(0.3), Value(7.0)}), listed({Value((0.3 + (0.5 * std::cos(num(add(a2_29300, Value(((num(e_29301) * G.TAU53_2941) / 3.0)))))))), Value((7.0 + (0.6 * std::sin(num(add(a2_29300, Value(((num(e_29301) * G.TAU53_2941) / 3.0))))))))})});
}
// half5 95076
Value f3437(double h4_29637) { Globals& G = *now_; 
return ((h4_29637 < 145.0) ? Value(((40.0 * Jpow((1.0 - (h4_29637 / 145.0)), 1.7)) + 11.0)) : ((h4_29637 < 250.0) ? ({ const Value t57450[] = {Value(9.0), Value(3.6), Value(((h4_29637 - 145.0) / 105.0))}; call(G.mix3_221, undefined, t57450, uint32_t(3)); }) : ({ const Value t57451[] = {Value(2.6), Value(0.8), Value(((h4_29637 - 250.0) / 83.0))}; call(G.mix3_221, undefined, t57451, uint32_t(3)); })));
}
// yc 95139
Value f3442(double a2_29697, double T4_29691) { Globals& G = *now_; 
double q2_29698 = std::fabs(a2_29697);
return ((q2_29698 < T4_29691) ? Value((58.0 + (66.0 * Jpow((q2_29698 / T4_29691), 2.0)))) : ({ const Value t57627[] = {Value(124.0), Value(54.0), Value(Jpow(((q2_29698 - T4_29691) / 114.0), 0.8))}; call(G.mix3_221, undefined, t57627, uint32_t(3)); }));
}
// shopfront2 95189
Value f3444(Value K_29713, Value P14_29714, Value a2_29715, double w_29716, double h4_29717, Value s2_29718, Value X_29719, Value o_29720) { Globals& G = *now_; if (missing(o_29720)) o_29720 = Value(object()); 
const Value t57628 = K_29713; needObject(t57628); Value L3_29721 = get(t57628, NM(171), SITE(36192)); Value k_29722 = ({ const Value t57630 = get(o_29720, NM(135), SITE(36193)); !t57630.none() ? t57630 : ({ const Value t57629[] = {s2_29718, Value(1.0)}; call(G.hash_224, undefined, t57629, uint32_t(2)); }); }); Value f3_29723 = ({ const Value t57631[] = {K_29713}; call(G.near6_2235, undefined, t57631, uint32_t(1)); }); bool big3_29724 = less(get(P14_29714, NM(235), SITE(36194)), Value(5.0), 1); Value t_29725 = ({ const Value t57632[] = {K_29713}; call(G.hourOf_2951, undefined, t57632, uint32_t(1)); }); bool open11_29726 = ((less(t_29725, Value((7.0 + (3.0 * num(({ const Value t57633[] = {s2_29718, Value(2.0)}; call(G.hash_224, undefined, t57633, uint32_t(2)); }))))), 1) && less(t_29725, Value((22.5 + (2.0 * num(({ const Value t57634[] = {s2_29718, Value(3.0)}; call(G.hash_224, undefined, t57634, uint32_t(2)); }))))), 0)) || less(t_29725, Value((1.4 * num(({ const Value t57635[] = {s2_29718, Value(4.0)}; call(G.hash_224, undefined, t57635, uint32_t(2)); })))), 0)); Value warm15_29727 = ({ const Value t57636 = K_29713; ({ const Value t57637[] = {({ const Value t57638 = K_29713; ({ const Value t57639[] = {({ const Value t57640 = L3_29721; ({ const Value t57641[] = {listed({Value(96.0), Value(90.0), Value(84.0)})}; invoke(t57640, NM(267), SITE(36195), t57641, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(176.0)}), Value((open11_29726 ? ((0.86 * num(({ const Value t57642[] = {K_29713}; call(G.eve3_2962, undefined, t57642, uint32_t(1)); }))) + 0.1) : 0.06))}; invoke(t57638, NM(234), SITE(36196), t57639, uint32_t(3)); }); })}; invoke(t57636, NM(233), SITE(36197), t57637, uint32_t(1)); }); }); Value cool_29728 = ({ const Value t57643 = K_29713; ({ const Value t57644[] = {({ const Value t57645 = K_29713; ({ const Value t57646[] = {({ const Value t57647 = L3_29721; ({ const Value t57648[] = {listed({Value(126.0), Value(136.0), Value(142.0)})}; invoke(t57647, NM(267), SITE(36198), t57648, uint32_t(1)); }); }), listed({Value(240.0), Value(248.0), Value(255.0)}), Value((open11_29726 ? ((0.9 * num(({ const Value t57649[] = {K_29713}; call(G.eve3_2962, undefined, t57649, uint32_t(1)); }))) + 0.12) : 0.05))}; invoke(t57645, NM(234), SITE(36199), t57646, uint32_t(3)); }); })}; invoke(t57643, NM(233), SITE(36200), t57644, uint32_t(1)); }); }); Value q2_29729 = ({ Value t57651 = G.BAND_2949; element(t57651, double(i32((num(({ const Value t57650[] = {s2_29718, Value(5.0)}; call(G.hash_224, undefined, t57650, uint32_t(2)); })) * 8.0)) | i32(0.0))); });
if ((open11_29726 && less(({ const Value t57652[] = {K_29713}; call(G.eve3_2962, undefined, t57652, uint32_t(1)); }), Value(0.04), 1))) {
(void)({ const Value t57653[] = {K_29713, add(add(X_29719, a2_29715), Value((w_29716 / 2.0))), ({ Value t57654 = G.SHOPLIGHT_3038; element(t57654, (less(k_29722, Value(0.26), 0) ? 0.0 : (less(k_29722, Value(0.46), 0) ? 1.0 : (less(k_29722, Value(0.6), 0) ? 2.0 : (less(k_29722, Value(0.8), 0) ? 3.0 : 4.0))))); }), Value(0.8)}; call(G.shine2_3054, undefined, t57653, uint32_t(4)); });
}
if (!open11_29726) {
{
(void)({ const Value t57655 = P14_29714; ({ const Value t57656[] = {a2_29715, Value(0.0), Value(w_29716), Value((h4_29717 - 0.7)), ({ const Value t57657[] = {listed({Value(146.0), Value(148.0), Value(146.0)})}; call(f3_29723, undefined, t57657, uint32_t(1)); })}; invoke(t57655, NM(82), SITE(36201), t57656, uint32_t(5)); }); });
if (big3_29724) {
(void)({ const Value t57658 = P14_29714; ({ const Value t57659[] = {({ const Value t57660 = global(NM(154), SITE(36202)); ({ const Value t57661[] = {made(SHAPE(11), {Value(7.0)}), Value(function(w3445, "", 2, {a2_29715, Value(w_29716)}, 2))}; invoke(t57660, NM(100), SITE(36203), t57661, uint32_t(2)); }); }), ({ const Value t57662[] = {K_29713, Value(0.18)}; call(G.shade7_2970, undefined, t57662, uint32_t(2)); }), Value(0.6)}; invoke(t57658, NM(246), SITE(36204), t57659, uint32_t(3)); }); });
}
(void)({ const Value t57663[] = {K_29713, P14_29714, a2_29715, Value((h4_29717 - 0.75)), Value(w_29716), Value(0.75), ({ const Value t57664[] = {get(G.WORD_2959, NM(861), SITE(36205)), s2_29718}; call(G.turnOf_3014, undefined, t57664, uint32_t(2)); }), q2_29729, made(SHAPE(528), {Value(0.1)})}; call(G.plate3_2968, undefined, t57663, uint32_t(9)); });
return undefined;
}
}
if (less(k_29722, Value(0.3), 0)) {
{
(void)({ const Value t57665 = P14_29714; ({ const Value t57666[] = {a2_29715, Value(0.0), Value(w_29716), Value(h4_29717), ({ const Value t57667[] = {listed({Value(96.0), Value(70.0), Value(52.0)})}; call(f3_29723, undefined, t57667, uint32_t(1)); })}; invoke(t57665, NM(82), SITE(36206), t57666, uint32_t(5)); }); });
(void)({ const Value t57668 = P14_29714; ({ const Value t57669[] = {add(a2_29715, Value(0.3)), Value(0.9), Value((w_29716 * 0.5)), Value(1.35), warm15_29727}; invoke(t57668, NM(82), SITE(36207), t57669, uint32_t(5)); }); });
(void)({ const Value t57670 = P14_29714; ({ const Value t57671[] = {add(a2_29715, Value((w_29716 * 0.6))), Value(0.0), Value((w_29716 * 0.32)), Value(2.15), warm15_29727}; invoke(t57670, NM(82), SITE(36208), t57671, uint32_t(5)); }); });
if (big3_29724) {
(void)({ const Value t57672 = P14_29714; ({ const Value t57673[] = {({ Arr* t57674 = array(1); spread(t57674, ({ const Value t57675 = global(NM(154), SITE(36209)); ({ const Value t57676[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w3446, "", 2, {a2_29715, Value(w_29716)}, 2))}; invoke(t57675, NM(100), SITE(36210), t57676, uint32_t(2)); }); })); Value{t57674}; }), ({ const Value t57677[] = {listed({Value(70.0), Value(50.0), Value(38.0)})}; call(f3_29723, undefined, t57677, uint32_t(1)); }), Value(0.8)}; invoke(t57672, NM(246), SITE(36211), t57673, uint32_t(3)); }); });
}
(void)({ const Value t57678[] = {K_29713, P14_29714, add(a2_29715, Value((w_29716 * 0.55))), Value(2.35), Value((w_29716 * 0.42)), Value(0.78), ({ Value t57679 = listed({listed({Value(156.0), Value(44.0), Value(40.0)}), listed({Value(40.0), Value(60.0), Value(104.0)}), listed({Value(44.0), Value(74.0), Value(60.0)})}); element(t57679, (truthy(double(i32(num(s2_29718)) & i32(1.0))) ? 0.0 : 1.0)); }), ({ const Value t57680[] = {listed({TX(2217), TX(2218), TX(2219), TX(2220), TX(2221), TX(2220)}), s2_29718}; call(G.turnOf_3014, undefined, t57680, uint32_t(2)); })}; call(G.noren_2976, undefined, t57678, uint32_t(8)); });
(void)({ const Value t57681[] = {K_29713, P14_29714, Value(function(w3447, "", 2, {a2_29715, Value(h4_29717), Value(w_29716), s2_29718}, 2))}; call(G.alive_1679, undefined, t57681, uint32_t(3)); });
(void)({ const Value t57682[] = {K_29713, P14_29714, Value(function(w3448, "", 2, {a2_29715, Value(w_29716), s2_29718}, 2))}; call(G.alive_1679, undefined, t57682, uint32_t(3)); });
if (less(({ const Value t57683[] = {s2_29718, Value(10.0)}; call(G.hash_224, undefined, t57683, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ const Value t57684 = P14_29714; ({ const Value t57685[] = {add(a2_29715, Value(0.4)), Value(0.0), Value(0.7), Value(0.85), ({ const Value t57686[] = {listed({Value(206.0), Value(196.0), Value(170.0)})}; call(f3_29723, undefined, t57686, uint32_t(1)); })}; invoke(t57684, NM(82), SITE(36212), t57685, uint32_t(5)); }); });
}
}
} else {
if (less(k_29722, Value(0.46), 0)) {
{
(void)({ const Value t57687 = P14_29714; ({ const Value t57688[] = {a2_29715, Value(0.0), Value(w_29716), Value(h4_29717), cool_29728}; invoke(t57687, NM(82), SITE(36213), t57688, uint32_t(5)); }); });
{ double e_29738 = 0.0;
for (; (e_29738 < (w_29716 / 0.62)); (e_29738 = (e_29738 + 1.0))) {
{ double j_29739 = 0.0;
for (; (j_29739 < 3.0); (j_29739 = (j_29739 + 1.0))) {
(void)({ const Value t57691 = P14_29714; ({ const Value t57692[] = {({ Value t57693 = add(a2_29715, Value(0.1)); add(t57693, Value((e_29738 * 0.62))); }), Value((0.1 + (j_29739 * 0.58))), Value(0.5), Value(0.46), ({ const Value t57694[] = {({ Value t57696 = G.BAND_2949; element(t57696, double(i32((num(({ const Value t57695[] = {s2_29718, Value(e_29738), Value((j_29739 + 20.0))}; call(G.hash_224, undefined, t57695, uint32_t(3)); })) * 9.0)) | i32(0.0))); })}; call(f3_29723, undefined, t57694, uint32_t(1)); }), Value(false)}; invoke(t57691, NM(82), SITE(36214), t57692, uint32_t(6)); }); });
} }
} }
(void)({ const Value t57697[] = {K_29713, P14_29714, a2_29715, Value((h4_29717 - 0.95)), Value(w_29716), Value(0.95), ({ const Value t57698[] = {listed({TX(2222), TX(2223), TX(2224), TX(2225), TX(2216), TX(2226)}), s2_29718}; call(G.turnOf_3014, undefined, t57698, uint32_t(2)); }), (less(({ const Value t57699[] = {s2_29718, Value(8.0)}; call(G.hash_224, undefined, t57699, uint32_t(2)); }), Value(0.5), 0) ? listed({Value(236.0), Value(196.0), Value(40.0)}) : q2_29729), made(SHAPE(529), {Value(1.0), (less(({ const Value t57700[] = {s2_29718, Value(8.0)}; call(G.hash_224, undefined, t57700, uint32_t(2)); }), Value(0.5), 0) ? listed({Value(190.0), Value(30.0), Value(34.0)}) : null)})}; call(G.plate3_2968, undefined, t57697, uint32_t(9)); });
}
} else {
if (less(k_29722, Value(0.53), 0)) {
{
(void)({ const Value t57701 = P14_29714; ({ const Value t57702[] = {a2_29715, Value(0.0), Value(w_29716), Value(h4_29717), ({ const Value t57703 = K_29713; ({ const Value t57704[] = {({ const Value t57705 = K_29713; ({ const Value t57706[] = {({ const Value t57707 = L3_29721; ({ const Value t57708[] = {listed({Value(176.0), Value(60.0), Value(110.0)})}; invoke(t57707, NM(267), SITE(36215), t57708, uint32_t(1)); }); }), listed({Value(255.0), Value(120.0), Value(180.0)}), Value((0.7 * num(({ const Value t57709[] = {K_29713}; call(G.eve3_2962, undefined, t57709, uint32_t(1)); }))))}; invoke(t57705, NM(234), SITE(36216), t57706, uint32_t(3)); }); })}; invoke(t57703, NM(233), SITE(36217), t57704, uint32_t(1)); }); })}; invoke(t57701, NM(82), SITE(36218), t57702, uint32_t(5)); }); });
{ double e_29740 = 0.0;
for (; (e_29740 < 4.0); (e_29740 = (e_29740 + 1.0))) {
{
(void)({ const Value t57711 = P14_29714; ({ const Value t57712[] = {({ Value t57713 = add(a2_29715, Value(0.3)); add(t57713, Value(((e_29740 * (w_29716 - 0.6)) / 4.0))); }), Value(0.15), Value((((w_29716 - 0.6) / 4.0) - 0.15)), Value(2.2), ({ const Value t57714 = K_29713; ({ const Value t57715[] = {({ const Value t57716 = K_29713; ({ const Value t57717[] = {({ const Value t57718 = L3_29721; ({ const Value t57719[] = {listed({Value(60.0), Value(60.0), Value(90.0)})}; invoke(t57718, NM(267), SITE(36219), t57719, uint32_t(1)); }); }), ({ const Value t57720[] = {listed({listed({Value(255.0), Value(220.0), Value(120.0)}), listed({Value(140.0), Value(220.0), Value(255.0)}), listed({Value(255.0), Value(150.0), Value(210.0)})}), ({ const Value t57721[] = {s2_29718, Value(e_29740), Value(3.0)}; call(G.hash_224, undefined, t57721, uint32_t(3)); })}; call(G.pickOf2_3017, undefined, t57720, uint32_t(2)); }), Value(((0.85 * num(({ const Value t57722[] = {K_29713}; call(G.eve3_2962, undefined, t57722, uint32_t(1)); }))) + 0.1))}; invoke(t57716, NM(234), SITE(36220), t57717, uint32_t(3)); }); })}; invoke(t57714, NM(233), SITE(36221), t57715, uint32_t(1)); }); })}; invoke(t57711, NM(82), SITE(36222), t57712, uint32_t(5)); }); });
}
} }
(void)({ const Value t57723[] = {K_29713, P14_29714, a2_29715, Value((h4_29717 - 1.0)), Value(w_29716), Value(1.0), ({ const Value t57724[] = {listed({TX(2227), TX(2228), TX(2229), TX(2230)}), ({ const Value t57725[] = {s2_29718, Value(7.0)}; call(G.hash_224, undefined, t57725, uint32_t(2)); })}; call(G.pickOf2_3017, undefined, t57724, uint32_t(2)); }), ({ const Value t57726[] = {listed({listed({Value(44.0), Value(40.0), Value(120.0)}), listed({Value(170.0), Value(30.0), Value(90.0)}), listed({Value(30.0), Value(90.0), Value(130.0)})}), ({ const Value t57727[] = {s2_29718, Value(8.0)}; call(G.hash_224, undefined, t57727, uint32_t(2)); })}; call(G.pickOf2_3017, undefined, t57726, uint32_t(2)); }), made(SHAPE(529), {Value(1.0), listed({Value(255.0), Value(226.0), Value(90.0)})})}; call(G.plate3_2968, undefined, t57723, uint32_t(9)); });
(void)({ const Value t57728[] = {K_29713, P14_29714, ({ const Value t57731 = ({ const Value t57729 = global(NM(154), SITE(36223)); ({ const Value t57730[] = {made(SHAPE(11), {Value(Jmax(3.0, double(i32((w_29716 * 1.4)) | i32(0.0))))}), Value(function(w3449, "", 3, {a2_29715, Value(h4_29717)}, 2))}; invoke(t57729, NM(100), SITE(36224), t57730, uint32_t(2)); }); }); ({ const Value t57732[] = {Value(function(w3450, "", 2, {K_29713}, 2))}; invoke(t57731, NM(52), SITE(36225), t57732, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(130.0)}), Value(0.9), Value(1.0)}; call(G.lampRow_2289, undefined, t57728, uint32_t(6)); });
}
} else {
if (less(k_29722, Value(0.8), 0)) {
{
(void)({ const Value t57733 = P14_29714; ({ const Value t57734[] = {a2_29715, Value(0.0), Value(w_29716), Value(h4_29717), ({ const Value t57735[] = {listed({Value(188.0), Value(184.0), Value(176.0)})}; call(f3_29723, undefined, t57735, uint32_t(1)); })}; invoke(t57733, NM(82), SITE(36226), t57734, uint32_t(5)); }); });
(void)({ const Value t57736 = P14_29714; ({ const Value t57737[] = {add(a2_29715, Value(0.3)), Value(0.25), Value((w_29716 - 0.6)), Value((h4_29717 - 1.3)), warm15_29727}; invoke(t57736, NM(82), SITE(36227), t57737, uint32_t(5)); }); });
if (big3_29724) {
{
(void)({ const Value t57738 = P14_29714; ({ const Value t57739[] = {listed({listed({listed({add(a2_29715, Value((w_29716 * 0.5))), Value(0.25)}), listed({add(a2_29715, Value((w_29716 * 0.5))), Value((h4_29717 - 1.05))})})}), ({ const Value t57740[] = {listed({Value(90.0), Value(90.0), Value(90.0)})}; call(f3_29723, undefined, t57740, uint32_t(1)); }), Value(1.0)}; invoke(t57738, NM(246), SITE(36228), t57739, uint32_t(3)); }); });
Value what_29746 = ({ const Value t57741[] = {listed({TX(2231), TX(2232), TX(2233), TX(2234), TX(2235), TX(2236)}), s2_29718}; call(G.turnOf_3014, undefined, t57741, uint32_t(2)); }); Value wood4_29747 = ({ const Value t57742[] = {listed({Value(112.0), Value(82.0), Value(60.0)})}; call(f3_29723, undefined, t57742, uint32_t(1)); });
if (equal(what_29746, TX(2232))) {
{ double e_29748 = 0.0;
for (; (e_29748 < 3.0); (e_29748 = (e_29748 + 1.0))) {
{
Value x_29749 = add(a2_29715, Value((w_29716 * (0.2 + (0.24 * e_29748)))));
(void)({ const Value t57744 = P14_29714; ({ const Value t57745[] = {x_29749, Value(1.62), Value(0.13), ({ const Value t57746[] = {listed({Value(214.0), Value(196.0), Value(178.0)})}; call(f3_29723, undefined, t57746, uint32_t(1)); }), Value(false)}; invoke(t57744, NM(231), SITE(36229), t57745, uint32_t(5)); }); });
(void)({ const Value t57747 = P14_29714; ({ const Value t57748[] = {listed({listed({Value((num(x_29749) - 0.24)), Value(1.44)}), listed({add(x_29749, Value(0.24)), Value(1.44)}), listed({add(x_29749, Value(0.17)), Value(0.6)}), listed({Value((num(x_29749) - 0.17)), Value(0.6)})}), ({ const Value t57749[] = {({ Value t57751 = G.BAND_2949; element(t57751, double(i32((num(({ const Value t57750[] = {s2_29718, Value(e_29748), Value(9.0)}; call(G.hash_224, undefined, t57750, uint32_t(3)); })) * 8.0)) | i32(0.0))); })}; call(f3_29723, undefined, t57749, uint32_t(1)); }), Value(false)}; invoke(t57747, NM(245), SITE(36230), t57748, uint32_t(3)); }); });
}
} }
} else {
if ((equal(what_29746, TX(2233)) || equal(what_29746, TX(2235)))) {
{ double e_29750 = 0.0;
for (; (e_29750 < 3.0); (e_29750 = (e_29750 + 1.0))) {
{
Value x_29751 = add(a2_29715, Value((w_29716 * (0.2 + (0.27 * e_29750)))));
(void)({ const Value t57753 = P14_29714; ({ const Value t57754[] = {Value((num(x_29751) - 0.42)), Value(0.95), Value(0.84), Value(0.07), wood4_29747, Value(false)}; invoke(t57753, NM(82), SITE(36231), t57754, uint32_t(6)); }); });
(void)({ const Value t57755 = P14_29714; ({ const Value t57756[] = {Value((num(x_29751) - 0.04)), Value(0.25), Value(0.08), Value(0.7), wood4_29747, Value(false)}; invoke(t57755, NM(82), SITE(36232), t57756, uint32_t(6)); }); });
for (Walk t57757(listed({Value((-1.0)), Value(1.0)})); t57757.next();) { Value d_29752 = t57757.now();
if (less(({ const Value t57758[] = {s2_29718, Value(e_29750), add(Value(20.0), d_29752)}; call(G.hash_224, undefined, t57758, uint32_t(3)); }), Value(0.62), 0)) {
{
(void)({ const Value t57759 = P14_29714; ({ const Value t57760[] = {add(x_29751, Value((num(d_29752) * 0.66))), Value(1.5), Value(0.12), ({ const Value t57761[] = {listed({Value(206.0), Value(176.0), Value(150.0)})}; call(f3_29723, undefined, t57761, uint32_t(1)); }), Value(false)}; invoke(t57759, NM(231), SITE(36233), t57760, uint32_t(5)); }); });
(void)({ const Value t57762 = P14_29714; ({ const Value t57763[] = {listed({listed({add(x_29751, Value((num(d_29752) * 0.5))), Value(1.36)}), listed({add(x_29751, Value((num(d_29752) * 0.84))), Value(1.36)}), listed({add(x_29751, Value((num(d_29752) * 0.88))), Value(0.7)}), listed({add(x_29751, Value((num(d_29752) * 0.46))), Value(0.7)})}), ({ const Value t57764[] = {({ const Value t57767 = ({ Value t57766 = G.BAND_2949; element(t57766, double(i32((num(({ const Value t57765[] = {s2_29718, Value(e_29750), add(Value(30.0), d_29752)}; call(G.hash_224, undefined, t57765, uint32_t(3)); })) * 8.0)) | i32(0.0))); }); ({ const Value t57768[] = {Value(function(w3451, "", 1, {}, 2))}; invoke(t57767, NM(16), SITE(36234), t57768, uint32_t(1)); }); })}; call(f3_29723, undefined, t57764, uint32_t(1)); }), Value(false)}; invoke(t57762, NM(245), SITE(36235), t57763, uint32_t(3)); }); });
}
}
}
(void)({ const Value t57769 = P14_29714; ({ const Value t57770[] = {Value((num(x_29751) - 0.06)), Value(1.02), Value(0.12), Value(0.12), ({ const Value t57771[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(f3_29723, undefined, t57771, uint32_t(1)); }), Value(false)}; invoke(t57769, NM(82), SITE(36236), t57770, uint32_t(6)); }); });
}
} }
} else {
if (equal(what_29746, TX(2236))) {
{ double j_29754 = 0.0;
for (; (j_29754 < 3.0); (j_29754 = (j_29754 + 1.0))) {
{
(void)({ const Value t57773 = P14_29714; ({ const Value t57774[] = {add(a2_29715, Value(0.5)), Value((0.5 + (j_29754 * 0.55))), Value((w_29716 - 1.0)), Value(0.06), wood4_29747, Value(false)}; invoke(t57773, NM(82), SITE(36237), t57774, uint32_t(6)); }); });
{ double e_29755 = 0.0;
for (; (e_29755 < ((w_29716 - 1.2) / 0.3)); (e_29755 = (e_29755 + 1.0))) {
(void)({ const Value t57776 = P14_29714; ({ const Value t57777[] = {({ Value t57778 = add(a2_29715, Value(0.6)); add(t57778, Value((e_29755 * 0.3))); }), Value((0.56 + (j_29754 * 0.55))), Value(0.2), Value((0.3 + (0.1 * num(({ const Value t57779[] = {s2_29718, Value(e_29755), Value(j_29754)}; call(G.hash_224, undefined, t57779, uint32_t(3)); }))))), ({ const Value t57780[] = {({ Value t57782 = G.BAND_2949; element(t57782, double(i32((num(({ const Value t57781[] = {s2_29718, Value(e_29755), Value((j_29754 + 40.0))}; call(G.hash_224, undefined, t57781, uint32_t(3)); })) * 9.0)) | i32(0.0))); })}; call(f3_29723, undefined, t57780, uint32_t(1)); }), Value(false)}; invoke(t57776, NM(82), SITE(36238), t57777, uint32_t(6)); }); });
} }
}
} }
} else {
if (equal(what_29746, TX(2234))) {
{ double e_29756 = 0.0;
for (; (e_29756 < 7.0); (e_29756 = (e_29756 + 1.0))) {
{
Value x_29757 = ({ Value t57784 = add(a2_29715, Value(0.8)); add(t57784, Value(((e_29756 * (w_29716 - 1.6)) / 6.0))); }); Value q3_29758 = ({ Value t57786 = listed({listed({Value(230.0), Value(120.0), Value(150.0)}), listed({Value(240.0), Value(210.0), Value(90.0)}), listed({Value(236.0), Value(236.0), Value(230.0)}), listed({Value(200.0), Value(80.0), Value(90.0)}), listed({Value(150.0), Value(120.0), Value(200.0)})}); element(t57786, double(i32((num(({ const Value t57785[] = {s2_29718, Value(e_29756), Value(44.0)}; call(G.hash_224, undefined, t57785, uint32_t(3)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t57787 = P14_29714; ({ const Value t57788[] = {Value((num(x_29757) - 0.16)), Value(0.25), Value(0.32), Value(0.45), ({ const Value t57789[] = {listed({Value(120.0), Value(130.0), Value(134.0)})}; call(f3_29723, undefined, t57789, uint32_t(1)); }), Value(false)}; invoke(t57787, NM(82), SITE(36239), t57788, uint32_t(6)); }); });
(void)({ const Value t57790 = P14_29714; ({ const Value t57791[] = {listed({listed({Value((num(x_29757) - 0.15)), Value(0.7)}), listed({add(x_29757, Value(0.15)), Value(0.7)}), listed({add(x_29757, Value(0.28)), Value(1.15)}), listed({Value((num(x_29757) - 0.28)), Value(1.15)})}), ({ const Value t57792[] = {listed({Value(98.0), Value(118.0), Value(74.0)})}; call(f3_29723, undefined, t57792, uint32_t(1)); }), Value(false)}; invoke(t57790, NM(245), SITE(36240), t57791, uint32_t(3)); }); });
for (Walk t57793(listed({Value((-0.18)), Value(0.0), Value(0.18)})); t57793.next();) { Value d_29759 = t57793.now();
(void)({ const Value t57794 = P14_29714; ({ const Value t57795[] = {add(x_29757, d_29759), Value((1.2 + (0.08 * num(({ const Value t57796[] = {s2_29718, Value(e_29756), Value(((num(d_29759) * 9.0) + 5.0))}; call(G.hash_224, undefined, t57796, uint32_t(3)); }))))), Value(0.1), ({ const Value t57797[] = {q3_29758}; call(f3_29723, undefined, t57797, uint32_t(1)); }), Value(false)}; invoke(t57794, NM(231), SITE(36241), t57795, uint32_t(5)); }); });
}
}
} }
} else {
{ double j_29760 = 0.0;
for (; (j_29760 < 2.0); (j_29760 = (j_29760 + 1.0))) {
{
(void)({ const Value t57799 = P14_29714; ({ const Value t57800[] = {add(a2_29715, Value(0.5)), Value((0.8 + (j_29760 * 0.6))), Value((w_29716 - 1.0)), Value(0.05), ({ const Value t57801[] = {listed({Value(200.0), Value(204.0), Value(206.0)})}; call(f3_29723, undefined, t57801, uint32_t(1)); }), Value(false)}; invoke(t57799, NM(82), SITE(36242), t57800, uint32_t(6)); }); });
{ double e_29761 = 0.0;
for (; (e_29761 < ((w_29716 - 1.4) / 0.62)); (e_29761 = (e_29761 + 1.0))) {
{
(void)({ const Value t57803 = P14_29714; ({ const Value t57804[] = {({ Value t57805 = add(a2_29715, Value(0.7)); add(t57805, Value((e_29761 * 0.62))); }), Value((0.9 + (j_29760 * 0.6))), Value(0.15), Value(0.1), ({ const Value t57806[] = {listed({Value(40.0), Value(42.0), Value(48.0)})}; call(f3_29723, undefined, t57806, uint32_t(1)); }), Value(false)}; invoke(t57803, NM(82), SITE(36243), t57804, uint32_t(6)); }); });
(void)({ const Value t57807 = P14_29714; ({ const Value t57808[] = {({ Value t57809 = add(a2_29715, Value(0.9)); add(t57809, Value((e_29761 * 0.62))); }), Value((0.9 + (j_29760 * 0.6))), Value(0.15), Value(0.1), ({ const Value t57810[] = {listed({Value(40.0), Value(42.0), Value(48.0)})}; call(f3_29723, undefined, t57810, uint32_t(1)); }), Value(false)}; invoke(t57807, NM(82), SITE(36244), t57808, uint32_t(6)); }); });
}
} }
}
} }
}
}
}
}
}
}
(void)({ const Value t57811[] = {K_29713, P14_29714, add(a2_29715, Value(0.2)), Value((h4_29717 - 0.92)), Value((w_29716 - 0.4)), Value(0.74), ({ const Value t57812[] = {listed({TX(2231), TX(2232), TX(2233), TX(2234), TX(2235), TX(2236)}), s2_29718}; call(G.turnOf_3014, undefined, t57812, uint32_t(2)); }), listed({Value(238.0), Value(234.0), Value(222.0)}), made(SHAPE(530), {listed({Value(48.0), Value(44.0), Value(44.0)}), Value(0.8)})}; call(G.plate3_2968, undefined, t57811, uint32_t(9)); });
}
} else {
{
(void)({ const Value t57813 = P14_29714; ({ const Value t57814[] = {a2_29715, Value(0.0), Value(w_29716), Value(h4_29717), ({ const Value t57815[] = {listed({Value(170.0), Value(164.0), Value(152.0)})}; call(f3_29723, undefined, t57815, uint32_t(1)); })}; invoke(t57813, NM(82), SITE(36245), t57814, uint32_t(5)); }); });
(void)({ const Value t57816 = P14_29714; ({ const Value t57817[] = {add(a2_29715, Value((w_29716 * 0.56))), Value(0.0), Value((w_29716 * 0.36)), Value(2.4), cool_29728}; invoke(t57816, NM(82), SITE(36246), t57817, uint32_t(5)); }); });
(void)({ const Value t57818 = P14_29714; ({ const Value t57819[] = {add(a2_29715, Value(0.2)), Value(0.7), Value((w_29716 * 0.3)), Value(1.9), ({ const Value t57820[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(f3_29723, undefined, t57820, uint32_t(1)); })}; invoke(t57818, NM(82), SITE(36247), t57819, uint32_t(5)); }); });
if (big3_29724) {
{ double e_29762 = 0.0;
for (; (e_29762 < 5.0); (e_29762 = (e_29762 + 1.0))) {
(void)({ const Value t57822 = P14_29714; ({ const Value t57823[] = {add(a2_29715, Value(0.28)), Value((0.84 + (e_29762 * 0.34))), Value(((w_29716 * 0.3) - 0.16)), Value(0.26), ({ const Value t57824[] = {K_29713, ({ Value t57826 = G.BAND_2949; element(t57826, double(i32((num(({ const Value t57825[] = {s2_29718, Value(e_29762)}; call(G.hash_224, undefined, t57825, uint32_t(2)); })) * 8.0)) | i32(0.0))); }), Value(1.0)}; call(G.lit5_2964, undefined, t57824, uint32_t(3)); }), Value(false)}; invoke(t57822, NM(82), SITE(36248), t57823, uint32_t(6)); }); });
} }
}
(void)f3452(K_29713, P14_29714, add(a2_29715, Value((w_29716 * 0.36))), s2_29718, MISSING);
(void)({ const Value t57827[] = {K_29713, P14_29714, a2_29715, Value((h4_29717 - 0.7)), Value(w_29716), Value(0.7), ({ const Value t57828[] = {get(G.WORD_2959, NM(1642), SITE(36249)), s2_29718}; call(G.turnOf_3014, undefined, t57828, uint32_t(2)); }), listed({Value(228.0), Value(226.0), Value(218.0)}), made(SHAPE(530), {listed({Value(50.0), Value(60.0), Value(80.0)}), Value(0.5)})}; call(G.plate3_2968, undefined, t57827, uint32_t(9)); });
}
}
}
}
}
return undefined;
}
// function 95526
Value w3482(const Call& c) { (void)c;     Value v_29949 = c[0]; 
return Value((num(v_29949) * 0.82));
}
// strip5 95602
Value f3498(Value za_30035, Value ha_30036, Value zb_30037, Value hb_30038, Value col_30039, Value c2_29989, Value l_30017, Value PX_29994, Value PY_29995, Value world_29993) { 
(void)({ const Value t58591 = c2_29989; invoke(t58591, NM(159), SITE(36541), nullptr, uint32_t(0)); });
(void)({ const Value t58592 = l_30017; ({ const Value t58593[] = {Value(function(w3499, "", 2, {c2_29989, PX_29994, za_30035, ha_30036, PY_29995, world_29993}, 2))}; invoke(t58592, NM(21), SITE(36542), t58593, uint32_t(1)); }); });
{ double i_30042 = (num(lengthOf(l_30017, SITE(36543))) - 1.0);
for (; (i_30042 >= 0.0); (i_30042 = (i_30042 - 1.0))) {
(void)({ const Value t58595 = c2_29989; ({ const Value t58596[] = {({ const Value t58597[] = {element(l_30017, i_30042), ({ const Value t58598[] = {element(l_30017, i_30042)}; call(zb_30037, undefined, t58598, uint32_t(1)); })}; call(PX_29994, undefined, t58597, uint32_t(2)); }), ({ Value t58601 = element(l_30017, i_30042); Value t58602 = ({ const Value t58599[] = {element(l_30017, i_30042)}; call(zb_30037, undefined, t58599, uint32_t(1)); }); f3495(t58601, t58602, ({ const Value t58600[] = {element(l_30017, i_30042)}; call(hb_30038, undefined, t58600, uint32_t(1)); }), PY_29995, world_29993); })}; invoke(t58595, NM(165), SITE(36544), t58596, uint32_t(2)); }); });
} }
(void)({ const Value t58603 = c2_29989; invoke(t58603, NM(164), SITE(36545), nullptr, uint32_t(0)); });
(void)({ const Value t58604 = col_30039; set(c2_29989, NM(25), t58604, SITE(36546)); t58604; });
(void)({ const Value t58605 = c2_29989; invoke(t58605, NM(161), SITE(36547), nullptr, uint32_t(0)); });
return undefined;
}
// behindTown 96244
Value f3561(Value K_30467) { Globals& G = *now_; 
if (truthy(({ const Value t59624[] = {K_30467, listed({TX(2292)})}; call(G.looksAt_3067, undefined, t59624, uint32_t(2)); }))) {
(void)({ double t59625 = G.FZ_3015; Value t59626 = listed({TX(2292)}); f3414(K_30467, t59625, 13.0, t59626, Value(function(w3562, "", 6, {}, 2)), undefined); });
}
if (truthy(({ const Value t59627[] = {K_30467, listed({TX(1333)})}; call(G.looksAt_3067, undefined, t59627, uint32_t(2)); }))) {
(void)({ double t59628 = G.FZ_3015; Value t59629 = listed({TX(1333)}); f3414(K_30467, t59628, 9.4, t59629, Value(function(w3563, "", 6, {}, 2)), undefined); });
}
if (truthy(({ const Value t59630[] = {K_30467, listed({TX(157)})}; call(G.looksAt_3067, undefined, t59630, uint32_t(2)); }))) {
(void)({ double t59631 = G.FZ_3015; Value t59632 = listed({TX(157)}); f3414(K_30467, t59631, 15.0, t59632, Value(function(w3565, "", 6, {}, 2)), undefined); });
}
return undefined;
}
// bathhouse 96294
Value f3566(Value K_30491, Value P14_30492, double x_30493, double w_30494, Value s2_30495) { Globals& G = *now_; 
Value f3_30496 = ({ const Value t59672[] = {K_30491}; call(G.near6_2235, undefined, t59672, uint32_t(1)); }); Value wood4_30497 = ({ const Value t59673[] = {element(G.WOOD4_3058, 1.0)}; call(f3_30496, undefined, t59673, uint32_t(1)); }); Value tile_30498 = ({ const Value t59674[] = {({ Value t59676 = G.TILE5_3057; element(t59676, ({ const Value t59675[] = {s2_30495, Value(3.0)}; call(G.mod2_3016, undefined, t59675, uint32_t(2)); })); })}; call(f3_30496, undefined, t59674, uint32_t(1)); });
(void)({ const Value t59677 = P14_30492; ({ const Value t59678[] = {listed({listed({listed({Value((x_30493 + (w_30494 * 0.4))), Value(4.0)}), listed({Value((x_30493 + (w_30494 * 0.4))), Value(19.0)})})}), ({ const Value t59679[] = {listed({Value(176.0), Value(168.0), Value(156.0)})}; call(f3_30496, undefined, t59679, uint32_t(1)); }), Value(Jmax(2.0, (0.8 * num(get(P14_30492, NM(235), SITE(37098))))))}; invoke(t59677, NM(246), SITE(37099), t59678, uint32_t(3)); }); });
(void)({ const Value t59680 = P14_30492; ({ const Value t59681[] = {TX(2283), Value((x_30493 + (w_30494 * 0.4))), Value(15.0), Value(0.01), TX(2)}; invoke(t59680, NM(37), SITE(37100), t59681, uint32_t(5)); }); });
(void)({ const Value t59682 = P14_30492; ({ const Value t59683[] = {Value((x_30493 - (w_30494 / 2.0))), Value(0.0), Value(w_30494), Value(3.6), ({ const Value t59684[] = {G.PLASTER3_3059}; call(f3_30496, undefined, t59684, uint32_t(1)); })}; invoke(t59682, NM(82), SITE(37101), t59683, uint32_t(5)); }); });
(void)({ const Value t59685[] = {K_30491, P14_30492, Value((x_30493 - (w_30494 * 0.44))), Value(0.8), Value((w_30494 * 0.22)), Value(1.8), Value(3.0), s2_30495, wood4_30497}; call(G.shoji_3061, undefined, t59685, uint32_t(9)); });
(void)({ const Value t59686[] = {K_30491, P14_30492, Value((x_30493 + (w_30494 * 0.22))), Value(0.8), Value((w_30494 * 0.22)), Value(1.8), Value(3.0), add(s2_30495, Value(1.0)), wood4_30497}; call(G.shoji_3061, undefined, t59686, uint32_t(9)); });
(void)({ const Value t59687[] = {K_30491, P14_30492, Value(x_30493), Value(w_30494), Value(3.5), Value(2.8), tile_30498, made(SHAPE(538), {Value(1.0)})}; call(G.roof2_2971, undefined, t59687, uint32_t(8)); });
double y_30499 = 3.2;
(void)({ const Value t59688 = P14_30492; ({ const Value t59689[] = {Value((x_30493 - (w_30494 * 0.2))), Value(0.0), Value((w_30494 * 0.4)), Value(2.7), ({ const Value t59690 = K_30491; ({ const Value t59691[] = {({ const Value t59692 = K_30491; ({ const Value t59693[] = {({ const Value t59694 = get(K_30491, NM(171), SITE(37102)); ({ const Value t59695[] = {listed({Value(110.0), Value(84.0), Value(62.0)})}; invoke(t59694, NM(267), SITE(37103), t59695, uint32_t(1)); }); }), G.WARM22_2943, Value((0.85 * num(({ const Value t59696[] = {K_30491}; call(G.eve3_2962, undefined, t59696, uint32_t(1)); }))))}; invoke(t59692, NM(234), SITE(37104), t59693, uint32_t(3)); }); })}; invoke(t59690, NM(233), SITE(37105), t59691, uint32_t(1)); }); })}; invoke(t59688, NM(82), SITE(37106), t59689, uint32_t(5)); }); });
(void)({ const Value t59697 = P14_30492; ({ const Value t59698[] = {listed({listed({Value((x_30493 - (w_30494 * 0.3))), Value(y_30499)}), listed({Value((x_30493 - (w_30494 * 0.2))), Value(y_30499), Value((x_30493 - (w_30494 * 0.1))), Value((y_30499 + 1.0))}), listed({Value(x_30493), Value((y_30499 + 2.0)), Value((x_30493 + (w_30494 * 0.1))), Value((y_30499 + 1.0))}), listed({Value((x_30493 + (w_30494 * 0.2))), Value(y_30499), Value((x_30493 + (w_30494 * 0.3))), Value(y_30499)}), listed({Value((x_30493 + (w_30494 * 0.2))), Value((y_30499 - 0.6)), Value((x_30493 + (w_30494 * 0.1))), Value((y_30499 + 0.4))}), listed({Value(x_30493), Value((y_30499 + 1.0)), Value((x_30493 - (w_30494 * 0.1))), Value((y_30499 + 0.4))}), listed({Value((x_30493 - (w_30494 * 0.2))), Value((y_30499 - 0.6)), Value((x_30493 - (w_30494 * 0.3))), Value(y_30499)})}), tile_30498}; invoke(t59697, NM(481), SITE(37107), t59698, uint32_t(2)); }); });
(void)({ const Value t59699[] = {K_30491, P14_30492, Value((x_30493 - (w_30494 * 0.19))), Value(2.8), Value((w_30494 * 0.18)), Value(0.9), listed({Value(40.0), Value(70.0), Value(130.0)}), TX(2294)}; call(G.noren_2976, undefined, t59699, uint32_t(8)); });
(void)({ const Value t59700[] = {K_30491, P14_30492, Value((x_30493 + (w_30494 * 0.01))), Value(2.8), Value((w_30494 * 0.18)), Value(0.9), listed({Value(170.0), Value(50.0), Value(56.0)}), TX(2295)}; call(G.noren_2976, undefined, t59700, uint32_t(8)); });
(void)({ const Value t59701[] = {K_30491, P14_30492, Value((x_30493 + (w_30494 * 0.4))), Value(19.0), Value(1.4), Value(9.0), Value(0.6), s2_30495}; call(G.steam_3011, undefined, t59701, uint32_t(8)); });
return undefined;
}
// kombinat 96898
Value f3602(Value K_30865, Value i_30866, Value T4_30867) { Globals& G = *now_; 
Value P14_30868 = ({ const Value t60922[] = {K_30865, T4_30867}; call(G.at6_3069, undefined, t60922, uint32_t(2)); }); Value q2_30869 = get(T4_30867, NM(240), SITE(37682)); const Value t60923 = K_30865; needObject(t60923); Value L3_30870 = get(t60923, NM(171), SITE(37683)); double n3_30871 = 9.0; Value st4_30872 = ({ const Value t60924 = T4_30867; ({ const Value t60925[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; invoke(t60924, NM(240), SITE(37684), t60925, uint32_t(1)); }); });
(void)({ const Value t60926[] = {K_30865, P14_30868, Value(190.0), T4_30867}; call(G.quay3_3082, undefined, t60926, uint32_t(4)); });
{ double e_30875 = 0.0;
for (; (e_30875 < 7.0); (e_30875 = (e_30875 + 1.0))) {
{
double a2_30876 = ({ double t60930 = ((-150.0) + (e_30875 * 22.0)); (t60930 + (6.0 * num(({ const Value t60928 = T4_30867; ({ const Value t60929[] = {Value(e_30875)}; invoke(t60928, NM(126), SITE(37685), t60929, uint32_t(1)); }); })))); });
(void)({ const Value t60931 = P14_30868; ({ const Value t60932[] = {Value(a2_30876), Value(0.0), Value(17.0), Value((11.0 + (3.0 * num(({ const Value t60933 = T4_30867; ({ const Value t60934[] = {Value((20.0 + e_30875))}; invoke(t60933, NM(126), SITE(37686), t60934, uint32_t(1)); }); }))))), ({ const Value t60935[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(q2_30869, undefined, t60935, uint32_t(1)); })}; invoke(t60931, NM(82), SITE(37687), t60932, uint32_t(5)); }); });
}
} }
{ double e_30877 = 0.0;
for (; (e_30877 < 6.0); (e_30877 = (e_30877 + 1.0))) {
{
double a2_30878 = (14.0 + (e_30877 * 21.0)); double h4_30879 = (34.0 + (40.0 * num(({ const Value t60937 = T4_30867; ({ const Value t60938[] = {Value((40.0 + e_30877))}; invoke(t60937, NM(126), SITE(37688), t60938, uint32_t(1)); }); }))));
(void)({ const Value t60939 = P14_30868; ({ const Value t60940[] = {Value(a2_30878), Value(0.0), Value(5.0), Value(h4_30879), st4_30872}; invoke(t60939, NM(82), SITE(37689), t60940, uint32_t(5)); }); });
(void)({ const Value t60941 = P14_30868; ({ const Value t60942[] = {({ const Value t60943 = global(NM(154), SITE(37690)); ({ const Value t60944[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w3603, "", 2, {Value(a2_30878), Value(h4_30879)}, 2))}; invoke(t60943, NM(100), SITE(37691), t60944, uint32_t(2)); }); }), st4_30872, Value(1.0)}; invoke(t60941, NM(246), SITE(37692), t60942, uint32_t(3)); }); });
}
} }
Value l_30873 = Value(array());
{ double e_30882 = 0.0;
for (; (e_30882 < 14.0); (e_30882 = (e_30882 + 1.0))) {
(void)({ const Value t60946 = l_30873; ({ const Value t60947[] = {listed({listed({Value((10.0 + (e_30882 * 10.0))), Value(0.0)}), listed({Value((10.0 + (e_30882 * 10.0))), Value(16.0)})}), listed({listed({Value((10.0 + (e_30882 * 10.0))), Value((8.0 + (5.0 * num(({ const Value t60948 = T4_30867; ({ const Value t60949[] = {Value((60.0 + e_30882))}; invoke(t60948, NM(126), SITE(37693), t60949, uint32_t(1)); }); })))))}), listed({Value((20.0 + (e_30882 * 10.0))), Value((8.0 + (5.0 * num(({ const Value t60950 = T4_30867; ({ const Value t60951[] = {Value((60.0 + e_30882))}; invoke(t60950, NM(126), SITE(37694), t60951, uint32_t(1)); }); })))))})})}; invoke(t60946, NM(2), SITE(37695), t60947, uint32_t(2)); }); });
} }
(void)({ const Value t60952 = P14_30868; ({ const Value t60953[] = {l_30873, st4_30872, Value(1.1)}; invoke(t60952, NM(246), SITE(37696), t60953, uint32_t(3)); }); });
for (Walk t60954(listed({listed({Value((-170.0)), Value(96.0), Value(1.0)}), listed({Value(60.0), Value(120.0), Value(1.0)}), listed({Value(134.0), Value(84.0), Value(0.0)})})); t60954.next();) { const Value t60955 = listOf(t60954.now()); Value a2_30883 = element(t60955, 0.0); Value h4_30884 = element(t60955, 1.0); Value red_30885 = element(t60955, 2.0);
{
(void)({ const Value t60956 = P14_30868; ({ const Value t60957[] = {listed({listed({Value((num(a2_30883) - 3.4)), Value(0.0)}), listed({Value((num(a2_30883) - 2.0)), h4_30884}), listed({add(a2_30883, Value(2.0)), h4_30884}), listed({add(a2_30883, Value(3.4)), Value(0.0)})}), ({ const Value t60958[] = {listed({Value(226.0), Value(224.0), Value(218.0)})}; call(q2_30869, undefined, t60958, uint32_t(1)); })}; invoke(t60956, NM(245), SITE(37697), t60957, uint32_t(2)); }); });
if (truthy(red_30885)) {
{ double e_30886 = 0.0;
for (; (e_30886 < 4.0); (e_30886 = (e_30886 + 1.0))) {
(void)({ const Value t60960 = P14_30868; ({ const Value t60961[] = {Value(({ double t60962 = (num(a2_30883) - 2.8); (t60962 + (0.16 * e_30886)); })), Value((num(h4_30884) * (0.32 + (e_30886 * 0.19)))), Value((5.4 - (0.3 * e_30886))), Value((num(h4_30884) * 0.09)), ({ const Value t60963[] = {listed({Value(206.0), Value(66.0), Value(50.0)})}; call(q2_30869, undefined, t60963, uint32_t(1)); }), Value(false)}; invoke(t60960, NM(82), SITE(37698), t60961, uint32_t(6)); }); });
} }
}
(void)({ const Value t60964[] = {K_30865, P14_30868, a2_30883, h4_30884, Value(5.0), Value(60.0), Value(0.8), a2_30883}; call(G.steam_3011, undefined, t60964, uint32_t(8)); });
if ((less(({ const Value t60965[] = {K_30865}; call(G.eve3_2962, undefined, t60965, uint32_t(1)); }), Value(0.2), 1) && (std::sin(num(add(Value((num(get(K_30865, NM(123), SITE(37699))) * 2.2)), a2_30883))) > 0.0))) {
(void)({ const Value t60966 = T4_30867; ({ const Value t60967[] = {({ const Value t60968 = P14_30868; ({ const Value t60969[] = {a2_30883}; invoke(t60968, NM(83), SITE(37700), t60969, uint32_t(1)); }); }), ({ const Value t60970 = P14_30868; ({ const Value t60971[] = {h4_30884}; invoke(t60970, NM(241), SITE(37701), t60971, uint32_t(1)); }); }), Value(2.0), G.RED15_2946}; invoke(t60966, NM(204), SITE(37702), t60967, uint32_t(4)); }); });
}
}
}
if (less(({ const Value t60972[] = {K_30865}; call(G.eve3_2962, undefined, t60972, uint32_t(1)); }), Value(0.05), 1)) {
{
Value pts3_30887 = Value(array());
{ double e_30888 = 0.0;
for (; (e_30888 < 90.0); (e_30888 = (e_30888 + 1.0))) {
(void)({ const Value t60974 = pts3_30887; ({ const Value t60975[] = {listed({Value(((-150.0) + (300.0 * num(({ const Value t60976 = T4_30867; ({ const Value t60977[] = {Value((100.0 + e_30888))}; invoke(t60976, NM(126), SITE(37703), t60977, uint32_t(1)); }); }))))), Value((3.0 + (60.0 * Jpow(num(({ const Value t60978 = T4_30867; ({ const Value t60979[] = {Value((200.0 + e_30888))}; invoke(t60978, NM(126), SITE(37704), t60979, uint32_t(1)); }); })), 2.4))))})}; invoke(t60974, NM(2), SITE(37705), t60975, uint32_t(1)); }); });
} }
(void)({ const Value t60980[] = {K_30865, P14_30868, pts3_30887, listed({Value(255.0), Value(206.0), Value(140.0)}), ({ const Value t60981[] = {K_30865}; call(G.eve3_2962, undefined, t60981, uint32_t(1)); }), Value(1.0)}; call(G.lampRow_2289, undefined, t60980, uint32_t(6)); });
}
}
double fl_30874 = (6.0 + (2.0 * num(({ const Value t60982[] = {Value(3.0), Value(9.0), Value((num(get(K_30865, NM(123), SITE(37706))) * 3.0))}; call(G.noise_225, undefined, t60982, uint32_t(3)); }))));
(void)({ const Value t60983 = P14_30868; ({ const Value t60984[] = {listed({listed({Value((-60.8)), Value(58.0)}), listed({Value((-62.4)), Value((58.0 + (fl_30874 * 0.6))), Value((-60.0)), Value((58.0 + fl_30874))}), listed({Value((-57.6)), Value((58.0 + (fl_30874 * 0.5))), Value((-59.2)), Value(58.0)})}), ({ const Value t60985 = K_30865; ({ const Value t60986[] = {listed({Value(255.0), Value(170.0), Value(80.0)}), Value(0.85)}; invoke(t60985, NM(233), SITE(37707), t60986, uint32_t(2)); }); })}; invoke(t60983, NM(481), SITE(37708), t60984, uint32_t(2)); }); });
(void)({ const Value t60987 = P14_30868; ({ const Value t60988[] = {listed({listed({listed({Value((-60.0)), Value(0.0)}), listed({Value((-60.0)), Value(58.0)})})}), st4_30872, Value(1.4)}; invoke(t60987, NM(246), SITE(37709), t60988, uint32_t(3)); }); });
if (less(({ const Value t60989[] = {K_30865}; call(G.eve3_2962, undefined, t60989, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t60990[] = {K_30865, ({ const Value t60991 = P14_30868; ({ const Value t60992[] = {Value((-60.0))}; invoke(t60991, NM(83), SITE(37710), t60992, uint32_t(1)); }); }), ({ const Value t60993 = P14_30868; ({ const Value t60994[] = {Value(62.0)}; invoke(t60993, NM(241), SITE(37711), t60994, uint32_t(1)); }); }), Value((30.0 * num(get(P14_30868, NM(235), SITE(37712))))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.5 * num(({ const Value t60995[] = {K_30865}; call(G.eve3_2962, undefined, t60995, uint32_t(1)); }))))}; call(G.glow2_2239, undefined, t60990, uint32_t(6)); });
}
return undefined;
}
Value w3602(const Call& c) { (void)c;  return Value(f3602(c[0], c[1], c[2])); }
// function 98086
Value w3633(const Call& c) { (void)c;   const double n3_31056 = num(c.fn->held_()[0]); const Value t_31057 = c.fn->held_()[1]; const Value PX_31051 = c.fn->held_()[2]; const double len2_31059 = num(c.fn->held_()[3]); const Value K_31047 = c.fn->held_()[4]; const Value PY_31052 = c.fn->held_()[5]; const Value c2_31048 = c.fn->held_()[6]; const Value css12_31050 = c.fn->held_()[7]; const Value f3_31054 = c.fn->held_()[8]; const Value dz_31055 = c.fn->held_()[9]; const Value world_31053 = c.fn->held_()[10];  const Value t61494 = listOf(c[0]); Value X_31074 = element(t61494, 0.0); Value q2_31075 = element(t61494, 1.0); Value k_31076 = element(t61494, 2.0); Value e_31077 = c[1]; 
(void)({ double t61495 = (3.3 + (Jmod(num(e_31077), 3.0) * 1.6)); f3632(X_31074, 60.0, t61495, 0.34, q2_31075, (((0.34 * n3_31056) * num(k_31076)) * num(t_31057)), PX_31051, len2_31059, K_31047, PY_31052, c2_31048, css12_31050, f3_31054, dz_31055, world_31053); });
(void)f3632(X_31074, 40.2, 0.06, 0.3, q2_31075, (((0.3 * n3_31056) * num(k_31076)) * num(t_31057)), PX_31051, len2_31059, K_31047, PY_31052, c2_31048, css12_31050, f3_31054, dz_31055, world_31053);
return undefined;
}
// skin2 104676
Value f3823(Value site_32647, Value a2_32648, Value b_32649, Value finish2_32650) { Globals& G = *now_; if (missing(finish2_32650)) finish2_32650 = Value((-999.0)); 
Value out10_32651 = Value(array()); const Value t63937 = listOf(G.EDGE2_3327); Value L3_32652 = element(t63937, 0.0); Value R3_32653 = element(t63937, 1.0); Value q2_32654 = get(site_32647, NM(483), SITE(39227));
if (((equal(q2_32654, TX(32)) || equal(q2_32654, TX(2406))) || equal(q2_32654, TX(2407)))) {
{
double d_32676 = (equal(q2_32654, TX(2407)) ? 10.0 : 5.0);
(void)f3825(d_32676, 0.0, Value(function(w3829, "", 3, {q2_32654, L3_32652, R3_32653, out10_32651, Value(d_32676)}, 2)), a2_32648, b_32649);
(void)f3828(Value((-1.85)), MISSING, MISSING, out10_32651, a2_32648, b_32649);
}
}
if ((equal(q2_32654, TX(39)) || equal(q2_32654, TX(2408)))) {
{
(void)f3825(9.0, 1.0, Value(function(w3830, "", 3, {q2_32654, L3_32652, out10_32651}, 2)), a2_32648, b_32649);
if (equal(q2_32654, TX(39))) {
(void)f3825(17.0, 2.0, Value(function(w3831, "", 3, {out10_32651, L3_32652, R3_32653}, 2)), a2_32648, b_32649);
} else {
(void)f3825(46.0, 3.0, Value(function(w3832, "", 3, {out10_32651}, 2)), a2_32648, b_32649);
}
}
}
if (equal(q2_32654, TX(458))) {
{
Value lime_32701 = listed({Value(212.0), Value(206.0), Value(188.0)}); Value EARTH2_32702 = listed({Value(150.0), Value(122.0), Value(88.0)});

(void)f3825(58.0, 8.0, Value(function(w3840, "", 3, {L3_32652, R3_32653, out10_32651}, 2)), a2_32648, b_32649);
(void)f3825(8.0, 9.0, Value(function(w3841, "", 3, {L3_32652, out10_32651}, 2)), a2_32648, b_32649);
(void)f3825(6.0, 10.0, Value(function(w3843, "", 3, {L3_32652, out10_32651}, 2)), a2_32648, b_32649);

for (Walk t63938(listed({listed({Value(19.5), Value(5.4), Value((-1.45)), Value(3.1)}), listed({Value(92.0), Value(6.4), Value((-6.2)), Value(3.4)}), listed({Value(205.0), Value(4.6), Value((-1.2)), Value(2.8)}), listed({Value(318.0), Value(6.0), Value((-5.4)), Value(3.0)})})); t63938.next();) { const Value t63939 = listOf(t63938.now()); Value X_32771 = element(t63939, 0.0); Value l_32772 = element(t63939, 1.0); Value o_32773 = element(t63939, 2.0); Value w_32774 = element(t63939, 3.0);
if ((({ Value t63940 = add(X_32771, l_32772); less(t63940, Value((num(a2_32648) - 8.0)), 1); }) && less(X_32771, add(b_32649, Value(1.0)), 0))) {
(void)f3844(X_32771, l_32772, o_32773, w_32774, out10_32651);
}
}
(void)f3825(17.0, 11.0, Value(function(w3845, "", 3, {L3_32652, out10_32651}, 2)), a2_32648, b_32649);
if (truthy(({ const Value t63941 = get(site_32647, NM(1702), SITE(39228)); !t63941.none() ? t63941 : Value(1.0); }))) {
{
if (((131.0 >= (num(a2_32648) - 1.0)) && less(Value(131.0), b_32649, 0))) {
{
(void)({ const Value t63942 = out10_32651; ({ const Value t63943[] = {made(SHAPE(580), {listed({listed({Value(128.6), L3_32652}), listed({Value(134.0), L3_32652}), listed({Value(134.6), R3_32653}), listed({Value(129.2), R3_32653})}), listed({Value(0.7), Value(0.69), Value(0.67)}), Value(1.0)})}; invoke(t63942, NM(2), SITE(39229), t63943, uint32_t(1)); }); });
(void)({ const Value t63944 = out10_32651; ({ const Value t63945[] = {made(SHAPE(580), {listed({listed({Value(130.0), L3_32652}), listed({Value(132.4), L3_32652}), listed({Value(132.8), R3_32653}), listed({Value(130.5), R3_32653})}), listed({Value(0.86), Value(0.85), Value(0.83)}), Value(1.0)})}; invoke(t63944, NM(2), SITE(39230), t63945, uint32_t(1)); }); });
}
}
if (((66.0 >= (num(a2_32648) - 1.0)) && less(Value(66.0), b_32649, 0))) {
{
double k_32785 = 0.07; Value c2_32786 = listed({Value(82.0), Value(78.0), Value(73.0)});
for (Walk t63946(listed({listed({Value(65.4), Value(65.75), Value(0.004), Value(k_32785), Value(1.12)}), listed({Value(65.75), Value(66.25), Value(k_32785), Value(k_32785), Value(1.0)}), listed({Value(66.25), Value(66.6), Value(k_32785), Value(0.004), Value(0.74)})})); t63946.next();) { const Value t63947 = listOf(t63946.now()); Value x02_32787 = element(t63947, 0.0); Value x12_32788 = element(t63947, 1.0); Value y02_32789 = element(t63947, 2.0); Value y12_32790 = element(t63947, 3.0); Value g_32791 = element(t63947, 4.0);
(void)({ Value t63949 = listed({listed({x02_32787, L3_32652}), listed({x12_32788, L3_32652}), listed({x12_32788, R3_32653}), listed({x02_32787, R3_32653})}); Value t63950 = ({ const Value t63948[] = {c2_32786, g_32791}; call(G.dim6_3304, undefined, t63948, uint32_t(2)); }); f3834(t63949, t63950, 6.0, listed({y02_32789, y12_32790, y12_32790, y02_32789}), out10_32651); });
}
{ double i_32792 = 0.0;
for (; (i_32792 < 8.0); (i_32792 = (i_32792 + 1.0))) {
if (!(i_32792 == 3.0)) {
{
Value o_32793 = ({ Value t63954 = ({ Value t63952 = add(L3_32652, Value(0.5)); add(t63952, Value((i_32792 * 1.24))); }); add(t63954, Value((0.1 * num(({ const Value t63953[] = {Value(i_32792), Value(651.0)}; call(G.hash_224, undefined, t63953, uint32_t(2)); }))))); }); double w_32794 = (0.4 + (0.16 * num(({ const Value t63955[] = {Value(i_32792), Value(652.0)}; call(G.hash_224, undefined, t63955, uint32_t(2)); }))));
(void)({ Value t63957 = listed({listed({Value(65.45), o_32793}), listed({Value(65.75), add(o_32793, Value(0.05))}), listed({Value(65.75), add(o_32793, Value(w_32794))}), listed({Value(65.45), Value((num(add(o_32793, Value(w_32794))) - 0.06))})}); Value t63958 = ({ const Value t63956[] = {lime_32701, Value(0.8)}; call(G.dim6_3304, undefined, t63956, uint32_t(2)); }); f3834(t63957, t63958, 7.0, listed({Value(0.02), Value((k_32785 + 0.006)), Value((k_32785 + 0.006)), Value(0.02)}), out10_32651); });
(void)({ Value t63960 = listed({listed({Value(65.75), add(o_32793, Value(0.05))}), listed({Value(66.2), add(o_32793, Value(0.1))}), listed({Value(66.2), add(add(o_32793, Value(w_32794)), Value(0.04))}), listed({Value(65.75), add(o_32793, Value(w_32794))})}); Value t63961 = ({ const Value t63959[] = {lime_32701, Value(0.76)}; call(G.dim6_3304, undefined, t63959, uint32_t(2)); }); f3834(t63960, t63961, 7.0, listed({Value((k_32785 + 0.006)), Value((k_32785 + 0.006)), Value((k_32785 + 0.006)), Value((k_32785 + 0.006))}), out10_32651); });
}
}
} }
}
}
}
}
(void)f3825(1.6, 12.0, Value(function(w3846, "", 3, {L3_32652, R3_32653, EARTH2_32702, out10_32651}, 2)), a2_32648, b_32649);
(void)f3825(12.0, 13.0, Value(function(w3848, "", 3, {L3_32652, R3_32653, out10_32651}, 2)), a2_32648, b_32649);
if (less(a2_32648, Value(24.0), 0)) {
{
for (Walk t63962(listed({listed({Value((-0.8)), Value(0.4), Value(9.0), Value(0.5)}), listed({Value(0.76), Value(0.5), Value(6.5), Value(0.56)}), listed({Value((-4.5)), Value(0.3), Value(7.5), Value(0.54)}), listed({Value((-2.95)), Value(0.6), Value(11.0), Value(0.6)}), listed({Value(0.7), Value(9.0), Value(6.0), Value(0.72)})})); t63962.next();) { const Value t63963 = listOf(t63962.now()); Value o_32819 = element(t63963, 0.0); Value x_32820 = element(t63963, 1.0); Value l_32821 = element(t63963, 2.0); Value v_32822 = element(t63963, 3.0);
if ((less(x_32820, a2_32648, 3) && less(x_32820, b_32649, 0))) {
(void)({ const Value t63964 = out10_32651; ({ const Value t63965[] = {made(SHAPE(581), {listed({listed({x_32820, o_32819}), listed({add(x_32820, Value((num(l_32821) * 0.5))), add(o_32819, Value(0.05))}), listed({add(x_32820, l_32821), ({ Value t63966 = add(o_32819, Value(0.02)); add(t63966, Value((0.12 * (num(v_32822) - 0.5)))); })})}), Value(0.19), listed({v_32822, v_32822, v_32822}), Value(2.0)})}; invoke(t63964, NM(2), SITE(39231), t63965, uint32_t(1)); }); });
}
}
}
}
if ((less(a2_32648, Value(1.0), 0) && less(b_32649, Value((-1.0)), 1))) {
{ double i_32823 = 0.0;
for (; (i_32823 < 8.0); (i_32823 = (i_32823 + 1.0))) {
{
Value o0_32824 = ({ Value t63968 = add(L3_32652, Value(0.5)); add(t63968, Value((i_32823 * 1.2))); }); double w_32826 = (0.1 + (0.05 * num(({ const Value t63969[] = {Value(i_32823), Value(659.0)}; call(G.hash_224, undefined, t63969, uint32_t(2)); }))));
(void)({ Value t63971 = listed({listed({Value((f3849(i_32823) - w_32826)), o0_32824}), listed({Value((f3849(i_32823) + w_32826)), o0_32824}), listed({Value((f3849((i_32823 + 1.0)) + w_32826)), add(o0_32824, Value(1.16))}), listed({Value((f3849((i_32823 + 1.0)) - w_32826)), add(o0_32824, Value(1.16))})}); f3834(t63971, ({ const Value t63970[] = {lime_32701, Value((truthy(double(i32(i_32823) & i32(1.0))) ? 0.93 : 1.0))}; call(G.dim6_3304, undefined, t63970, uint32_t(2)); }), 7.0, undefined, out10_32651); });
if ((i_32823 < 5.0)) {
(void)({ Value t63973 = listed({listed({Value((f3849(i_32823) - 0.62)), add(o0_32824, Value(0.1))}), listed({Value((f3849(i_32823) - 0.52)), add(o0_32824, Value(0.1))}), listed({Value((f3849((i_32823 + 1.0)) - 0.5)), add(o0_32824, Value(1.2))}), listed({Value((f3849((i_32823 + 1.0)) - 0.6)), add(o0_32824, Value(1.2))})}); f3834(t63973, ({ const Value t63972[] = {lime_32701, Value(0.8)}; call(G.dim6_3304, undefined, t63972, uint32_t(2)); }), 7.0, undefined, out10_32651); });
}
}
} }
}
{

(void)f3825(1.5, 14.0, Value(function(w3852, "", 3, {lime_32701, out10_32651}, 2)), a2_32648, b_32649);
if ((less(Value(86.0), a2_32648, 3) && less(Value(86.0), b_32649, 0))) {
for (Walk t63974(listed({listed({Value(86.2), Value((-2.75)), Value(0.26)}), listed({Value(86.9), Value((-2.5)), Value(0.11)}), listed({Value(87.3), Value((-2.9)), Value(0.08)}), listed({Value(85.6), Value((-3.1)), Value(0.07)})})); t63974.next();) { const Value t63975 = listOf(t63974.now()); Value x_32837 = element(t63975, 0.0); Value o_32838 = element(t63975, 1.0); Value r_32839 = element(t63975, 2.0);
(void)f3834(listed({listed({Value((num(x_32837) - num(r_32839))), Value((num(o_32838) - (num(r_32839) * 0.5)))}), listed({add(x_32837, Value((num(r_32839) * 0.4))), Value((num(o_32838) - num(r_32839)))}), listed({add(x_32837, r_32839), add(o_32838, Value((num(r_32839) * 0.6)))}), listed({Value((num(x_32837) - (num(r_32839) * 0.5))), add(o_32838, r_32839)})}), lime_32701, 7.0, undefined, out10_32651);
}
}
}
if ((less(finish2_32650, a2_32648, 3) && less(finish2_32650, b_32649, 0))) {
{
{ Box* i_32840 = box(Value(0.0));
for (bool t63976 = false;; t63976 = true) { if (t63976) { i_32840 = box(i_32840->v); (i_32840->v = Value((num(i_32840->v) + 1.0)));
 } if (!less(i_32840->v, Value(11.0), 0)) break;
for (Walk t63977(listed({Value(0.0), Value(1.0)})); t63977.next();) { Value j_32841 = t63977.now();
if (truthy(double(i32(num(add(i_32840->v, j_32841))) & i32(1.0)))) {
{
double w_32842 = (((num(R3_32653) - num(L3_32652)) - 0.8) / 11.0); Value o_32843 = ({ Value t63978 = add(L3_32652, Value(0.4)); add(t63978, Value((num(i_32840->v) * w_32842))); }); Value g_32844 = Value(function(w3854, "g", 0, {Value(reinterpret_cast<uint64_t>(i_32840), 0), j_32841}, 2)); Value x_32845 = add(finish2_32650, Value((num(j_32841) * 0.74)));
(void)({ Value t63992 = listed({listed({add(x_32845, ({ const Value t63979[] = {Value(0.0)}; call(g_32844, undefined, t63979, uint32_t(1)); })), add(o_32843, ({ const Value t63980[] = {Value(1.0)}; call(g_32844, undefined, t63980, uint32_t(1)); }))}), listed({({ Value t63982 = add(x_32845, Value(0.72)); add(t63982, ({ const Value t63981[] = {Value(2.0)}; call(g_32844, undefined, t63981, uint32_t(1)); })); }), add(o_32843, ({ const Value t63983[] = {Value(3.0)}; call(g_32844, undefined, t63983, uint32_t(1)); }))}), listed({({ Value t63985 = add(x_32845, Value(0.74)); add(t63985, ({ const Value t63984[] = {Value(4.0)}; call(g_32844, undefined, t63984, uint32_t(1)); })); }), ({ Value t63987 = add(o_32843, Value(w_32842)); add(t63987, ({ const Value t63986[] = {Value(5.0)}; call(g_32844, undefined, t63986, uint32_t(1)); })); })}), listed({add(x_32845, ({ const Value t63988[] = {Value(6.0)}; call(g_32844, undefined, t63988, uint32_t(1)); })), ({ Value t63990 = add(o_32843, Value(w_32842)); add(t63990, ({ const Value t63989[] = {Value(7.0)}; call(g_32844, undefined, t63989, uint32_t(1)); })); })})}); f3834(t63992, ({ const Value t63991[] = {lime_32701, Value((truthy(double(i32(num(i_32840->v)) & i32(2.0))) ? 0.95 : 1.02))}; call(G.dim6_3304, undefined, t63991, uint32_t(2)); }), 7.0, undefined, out10_32651); });
}
}
}
} }
}
}
(void)({ const Value t63993 = out10_32651; ({ const Value t63994[] = {Value(function(w3855, "", 2, {}, 2))}; invoke(t63993, NM(67), SITE(39232), t63994, uint32_t(1)); }); });
}
}
if (equal(q2_32654, TX(2409))) {
{
(void)f3825(8.0, 11.0, Value(function(w3856, "", 3, {L3_32652, R3_32653, out10_32651}, 2)), a2_32648, b_32649);
(void)f3828(Value((-1.85)), 0.78, 0.03, out10_32651, a2_32648, b_32649);
for (Walk t63995(listed({Value((-0.78)), Value(0.78), Value((-4.48)), Value((-2.92))})); t63995.next();) { Value o_32857 = t63995.now();
(void)f3828(o_32857, 0.93, 0.34, out10_32651, a2_32648, b_32649);
}
(void)f3825(11.0, 12.0, Value(function(w3857, "", 3, {L3_32652, R3_32653, out10_32651}, 2)), a2_32648, b_32649);
(void)f3825(24.0, 13.0, Value(function(w3858, "", 2, {out10_32651}, 2)), a2_32648, b_32649);
if (((48.0 >= (num(a2_32648) - 1.0)) && less(Value(48.0), b_32649, 0))) {
{
(void)({ const Value t63996 = out10_32651; ({ const Value t63997[] = {made(SHAPE(582), {listed({listed({Value(47.84), L3_32652}), listed({Value(48.16), L3_32652}), listed({Value(48.16), R3_32653}), listed({Value(47.84), R3_32653})}), listed({Value(122.0), Value(127.0), Value(130.0)})})}; invoke(t63996, NM(2), SITE(39233), t63997, uint32_t(1)); }); });
(void)f3827(Value(48.0), 0.4, 0.05, out10_32651, L3_32652, R3_32653);
{ double i_32875 = 0.0;
for (; (i_32875 < 17.0); (i_32875 = (i_32875 + 1.0))) {
for (Walk t63999(listed({Value(47.88), Value(48.07)})); t63999.next();) { Value x_32876 = t63999.now();
(void)({ const Value t64000 = out10_32651; ({ const Value t64001[] = {made(SHAPE(582), {listed({listed({x_32876, ({ Value t64002 = add(L3_32652, Value(0.3)); add(t64002, Value((i_32875 * 0.6))); })}), listed({add(x_32876, Value(0.06)), ({ Value t64003 = add(L3_32652, Value(0.3)); add(t64003, Value((i_32875 * 0.6))); })}), listed({add(x_32876, Value(0.06)), ({ Value t64004 = add(L3_32652, Value(0.42)); add(t64004, Value((i_32875 * 0.6))); })}), listed({x_32876, ({ Value t64005 = add(L3_32652, Value(0.42)); add(t64005, Value((i_32875 * 0.6))); })})}), listed({Value(58.0), Value(60.0), Value(62.0)})})}; invoke(t64000, NM(2), SITE(39234), t64001, uint32_t(1)); }); });
}
} }
}
}

if ((less(a2_32648, Value(1.0), 0) && less(b_32649, Value((-1.0)), 1))) {
(void)f3859((-0.09), 0.18, 1.0, L3_32652, R3_32653, out10_32651);
}
if ((((100.584 >= (num(a2_32648) - 1.0)) && less(Value(100.584), b_32649, 0)) && equal(get(site_32647, NM(1337), SITE(39235)), Value(5.0)))) {
(void)f3859(100.584, 0.26, 2.0, L3_32652, R3_32653, out10_32651);
}
if (((30.0 >= (num(a2_32648) - 6.0)) && less(Value(30.0), b_32649, 0))) {
{
(void)f3824(Value(27.6), Value(1.7), 3.4, 1.3, listed({Value(0.74), Value(0.76), Value(0.78)}), MISSING, out10_32651);
(void)f3824(Value(28.4), Value(2.0), 1.8, 0.7, listed({Value(0.62), Value(0.65), Value(0.68)}), MISSING, out10_32651);
}
}
}
}
if (equal(q2_32654, TX(1746))) {
{
(void)f3825(13.0, 4.0, Value(function(w3860, "", 3, {L3_32652, R3_32653, out10_32651}, 2)), a2_32648, b_32649);
(void)f3825(31.0, 5.0, Value(function(w3861, "", 3, {out10_32651, L3_32652, R3_32653}, 2)), a2_32648, b_32649);
}
}
if (equal(q2_32654, TX(2410))) {
{
for (Walk t64006(listed({Value((-0.78)), Value(0.78), Value((-4.48)), Value((-2.92))})); t64006.next();) { Value o_32897 = t64006.now();
(void)f3828(o_32897, 0.93, 0.5, out10_32651, a2_32648, b_32649);
}
(void)f3825(4.0, 6.0, Value(function(w3862, "", 3, {L3_32652, R3_32653, out10_32651}, 2)), a2_32648, b_32649);
}
}
if (equal(q2_32654, TX(1747))) {
{
for (Walk t64007(listed({Value((-0.78)), Value(0.78), Value((-4.48)), Value((-2.92))})); t64007.next();) { Value o_32905 = t64007.now();
(void)f3828(o_32905, 1.1, 0.45, out10_32651, a2_32648, b_32649);
}
(void)f3825(6.0, 7.0, Value(function(w3863, "", 3, {L3_32652, out10_32651}, 2)), a2_32648, b_32649);
}
}
if ((equal(get(site_32647, NM(66), SITE(39236)), Value(1.0)) && less(a2_32648, Value(30.0), 0))) {
for (Walk t64008(listed({Value((-0.8)), Value(0.8), Value((-4.5)), Value((-2.9))})); t64008.next();) { Value o_32910 = t64008.now();
{ double i_32911 = 0.0;
for (; (i_32911 < 5.0); (i_32911 = (i_32911 + 1.0))) {
{
Value X_32912 = ({ double t64011 = ((-3.0) + (i_32911 * 4.2)); add(Value(t64011), ({ const Value t64010[] = {Value(i_32911), Value(660.0), Value((num(o_32910) * 10.0))}; call(G.hash_224, undefined, t64010, uint32_t(3)); })); }); double v_32913 = (equal(q2_32654, TX(2410)) ? 0.8 : 0.78);
if ((less(add(X_32912, Value(5.0)), a2_32648, 1) && less(X_32912, b_32649, 0))) {
(void)({ const Value t64012 = out10_32651; ({ const Value t64013[] = {made(SHAPE(583), {listed({listed({X_32912, Value((num(o_32910) - 0.16))}), listed({add(X_32912, Value(4.5)), Value((num(o_32910) - 0.12))}), listed({add(X_32912, Value(4.5)), add(o_32910, Value(0.12))}), listed({X_32912, add(o_32910, Value(0.16))})}), listed({Value((v_32913 + (i_32911 * 0.04))), Value((v_32913 + (i_32911 * 0.04))), Value((v_32913 + (i_32911 * 0.035)))})})}; invoke(t64012, NM(2), SITE(39237), t64013, uint32_t(1)); }); });
}
}
} }
}
}
return out10_32651;
}
// function 104909
Value w3863(const Call& c) { (void)c;   const Value L3_32652 = c.fn->held_()[0]; const Value out10_32651 = c.fn->held_()[1];  Value i_32906 = c[0]; Value X_32907 = c[1]; Value h4_32908 = c[2]; 
if (less(({ const Value t64275[] = {Value(0.0)}; call(h4_32908, undefined, t64275, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ Value t64280 = add(L3_32652, Value((9.0 * num(({ const Value t64276[] = {Value(1.0)}; call(h4_32908, undefined, t64276, uint32_t(1)); }))))); double t64281 = (1.5 + (3.0 * num(({ const Value t64277[] = {Value(2.0)}; call(h4_32908, undefined, t64277, uint32_t(1)); })))); double t64282 = (0.3 + (0.6 * num(({ const Value t64278[] = {Value(3.0)}; call(h4_32908, undefined, t64278, uint32_t(1)); })))); f3824(X_32907, t64280, t64281, t64282, (less(({ const Value t64279[] = {Value(4.0)}; call(h4_32908, undefined, t64279, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(0.84), Value(0.82), Value(0.8)}) : listed({Value(1.14), Value(1.12), Value(1.1)})), MISSING, out10_32651); });
}
{ double k_32909 = 0.0;
for (; (k_32909 < 2.0); (k_32909 = (k_32909 + 1.0))) {
if (less(({ const Value t64284[] = {Value(5.0), Value(k_32909)}; call(h4_32908, undefined, t64284, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ Value t64287 = add(X_32907, Value((5.0 * num(({ const Value t64285[] = {Value(6.0), Value(k_32909)}; call(h4_32908, undefined, t64285, uint32_t(2)); }))))); Value t64288 = add(L3_32652, Value((9.6 * num(({ const Value t64286[] = {Value(7.0), Value(k_32909)}; call(h4_32908, undefined, t64286, uint32_t(2)); }))))); f3824(t64287, t64288, 0.16, 0.12, listed({Value(0.68), Value(0.68), Value(0.7)}), MISSING, out10_32651); });
}
} }
return undefined;
}
// function 105009
Value w3883(const Call& c) { (void)c;     Value x_33003 = c[0]; Value y_33004 = c[1]; 
return Value((num(x_33003) - num(y_33004)));
}
// function 107151
Value w3932(const Call& c) { (void)c;     Value a2_33447 = c[0]; Value b_33448 = c[1]; 
return Value(({ double t65384 = ({ Value t65382 = get(a2_33447, NM(4), SITE(40069)); (num(t65382) * num(get(a2_33447, NM(182), SITE(40070)))); }); (t65384 - ({ Value t65383 = get(b_33448, NM(4), SITE(40071)); (num(t65383) * num(get(b_33448, NM(182), SITE(40072)))); })); }));
}
// function 107157
Value w3933(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_33450 = c.fn->held_()[0];  Value q3_33452 = c[0]; 
return Value((((!equal(q3_33452, s2_33450) && equal(get(q3_33452, NM(1713), SITE(40073)), TX(61))) && less(get(q3_33452, NM(224), SITE(40074)), Value(0.3), 0)) && ({ Value t65387 = ({ const Value t65385[] = {get(q3_33452, NM(222), SITE(40075)), get(q3_33452, NM(223), SITE(40076)), get(s2_33450, NM(222), SITE(40077)), get(s2_33450, NM(223), SITE(40078))}; call(G.cross3_3410, undefined, t65385, uint32_t(4)); }); less(t65387, Value((0.9 * ({ Value t65386 = get(q3_33452, NM(4), SITE(40079)); Jmax(num(t65386), num(get(s2_33450, NM(4), SITE(40080)))); }))), 1); })));
}
// build6 108284
Value f4105(Value sc_34409, Value i_34410, Value out10_34411, Value P14_34412) { Globals& G = *now_; 
Value f3_34413 = get(i_34410, NM(381), SITE(41388)); Value c2_34414 = get(i_34410, NM(1728), SITE(41389)); Value t_34415 = get(c2_34414, NM(284), SITE(41390)); Value V3_34416 = ({ Value t66853 = get(P14_34412, NM(6), SITE(41391)); Value t66854 = ({ Obj* t66852 = object(2); copyInto(t66852, t_34415); t66852->put(NM(919), get(c2_34414, NM(919), SITE(41392))); Value{t66852}; }); Value t66855 = ({ 0.0; undefined; }); f3954(f3_34413, c2_34414, t66853, t66854, t66855, get(P14_34412, NM(97), SITE(41393))); });
(void)({ const Value t66857 = ({ const Value t66856[] = {get(c2_34414, NM(1668), SITE(41394)), Value(function(w4106, "", 2, {f3_34413, P14_34412}, 2))}; call(G.vents_3217, undefined, t66856, uint32_t(2)); }); set(i_34410, NM(1668), t66857, SITE(41395)); t66857; });
if (truthy(get(P14_34412, NM(1731), SITE(41396)))) {
(void)f4101(f3_34413, get(({ const Value t66858 = P14_34412; ({ const Value t66859[] = {element(get(f3_34413, NM(183), SITE(41397)), 0.0)}; invoke(t66858, NM(6), SITE(41398), t66859, uint32_t(1)); }); }), NM(53), SITE(41399)), t_34415, V3_34416);
}
(void)({ const Value t66863 = (truthy(get(V3_34416, NM(115), SITE(41403))) ? ({ const Value t66860 = get(sc_34409, NM(312), SITE(41400)); ({ const Value t66861[] = {TX(660), ({ const Value t66862 = V3_34416; invoke(t66862, NM(629), SITE(41401), nullptr, uint32_t(0)); })}; invoke(t66860, NM(1732), SITE(41402), t66861, uint32_t(2)); }); }) : null); set(i_34410, NM(444), t66863, SITE(41404)); t66863; });
Value L3_34419 = Value(array());
Value S37_34420 = (truthy(get(sc_34409, NM(325), SITE(41405))) ? null : Value(array()));
for (Walk t66864(get(f3_34413, NM(1407), SITE(41406))); t66864.next();) { const Value t66865 = listOf(t66864.now()); Box* x02_34428 = box(element(t66865, 0.0)); Value y02_34429 = element(t66865, 1.0); Box* x12_34430 = box(element(t66865, 2.0)); Value y12_34431 = element(t66865, 3.0); Value b_34432 = element(t66865, 4.0); Value mid5_34433 = element(t66865, 5.0); Value low9_34434 = element(t66865, 6.0); Value leafy_34435 = element(t66865, 7.0);
{
if (truthy(get(P14_34412, NM(97), SITE(41407)))) {
{
if (equal(mid5_34433, null)) {
{
(void)(x02_34428->v = Value(({ Value t66866 = x02_34428->v; Jmax(num(t66866), num(element(get(P14_34412, NM(97), SITE(41408)), 0.0))); })));
(void)(x12_34430->v = Value(({ Value t66867 = x12_34430->v; Jmin(num(t66867), num(element(get(P14_34412, NM(97), SITE(41409)), 1.0))); })));
if ((({ Value t66868 = x12_34430->v; (num(t66868) - num(x02_34428->v)); }) < 0.02)) {
continue;
}
}
} else {
if ((less(mid5_34433, element(get(P14_34412, NM(97), SITE(41410)), 0.0), 0) || less(mid5_34433, element(get(P14_34412, NM(97), SITE(41411)), 1.0), 3))) {
continue;
}
}
}
}
Value g_34436 = ({ const Value t66869 = P14_34412; ({ const Value t66870[] = {({ const Value t66872 = mid5_34433; !t66872.none() ? t66872 : Value((num(({ Value t66871 = x02_34428->v; add(t66871, x12_34430->v); })) / 2.0)); }), b_34432, low9_34434}; invoke(t66869, NM(1166), SITE(41412), t66870, uint32_t(3)); }); });
if (truthy(({ const Value t66877 = ({ const Value t66875 = ({ const Value t66874 = ({ const Value t66873 = S37_34420; !truthy(t66873) ? t66873 : low9_34434; }); !truthy(t66874) ? t66874 : Value(less(y12_34431, Value(0.8), 1)); }); !truthy(t66875) ? t66875 : Value(less(get(P14_34412, NM(108), SITE(41413)), Value(420.0), 0)); }); !truthy(t66877) ? t66877 : Value((({ Value t66876 = x12_34430->v; (num(t66876) - num(x02_34428->v)); }) < 60.0)); }))) {
for (Walk t66878(listed({listed({x02_34428->v, y02_34429}), listed({x12_34430->v, y02_34429}), listed({x12_34430->v, y12_34431}), listed({x02_34428->v, y02_34429}), listed({x12_34430->v, y12_34431}), listed({x02_34428->v, y12_34431})})); t66878.next();) { const Value t66879 = listOf(t66878.now()); Value x_34447 = element(t66879, 0.0); Value y_34448 = element(t66879, 1.0);
{
Value q2_34449 = (equal(mid5_34433, null) ? f4110(x_34447, P14_34412, mid5_34433, b_34432, x02_34428, x12_34430, g_34436) : listed({element(g_34436, 0.0), element(g_34436, 2.0)}));
(void)({ const Value t66880 = S37_34420; ({ Arr* t66881 = array(8); t66881->push(element(q2_34449, 0.0)); t66881->push(element(g_34436, 1.0)); t66881->push(element(q2_34449, 1.0)); t66881->push(Value(f4107(x_34447, c2_34414))); t66881->push(Value(f4108(y_34448, c2_34414))); t66881->push(Value((equal(mid5_34433, null) ? 0.0 : (num(x_34447) - num(mid5_34433))))); t66881->push(Value(Jmax(0.0, num(y_34448)))); spread(t66881, get(P14_34412, NM(639), SITE(41414))); const Value t66881r = invoke(t66880, NM(2), SITE(41415), t66881->a, uint32_t(t66881->n)); keep(t66881); t66881r; }); });
}
}
}
if (truthy(leafy_34435)) {
{

(void)({ Value t66882 = f4111(x02_34428->v, g_34436, P14_34412, mid5_34433); f4109(t66882, f4111(x12_34430->v, g_34436, P14_34412, mid5_34433), g_34436, x02_34428, y02_34429, x12_34430, y12_34431, L3_34419, c2_34414); });
continue;
}
}
(void)({ Value t66883 = f4110(x02_34428->v, P14_34412, mid5_34433, b_34432, x02_34428, x12_34430, g_34436); f4109(t66883, f4110(x12_34430->v, P14_34412, mid5_34433, b_34432, x02_34428, x12_34430, g_34436), g_34436, x02_34428, y02_34429, x12_34430, y12_34431, L3_34419, c2_34414); });
if (!equal(mid5_34433, null)) {
{

(void)({ Value t66884 = f4112(x02_34428->v, g_34436, P14_34412, mid5_34433); f4109(t66884, f4112(x12_34430->v, g_34436, P14_34412, mid5_34433), g_34436, x02_34428, y02_34429, x12_34430, y12_34431, L3_34419, c2_34414); });
}
}
}
}
if (truthy(({ Value t66886; t66886 = ({ const Value t66887 = S37_34420; if (t66887.none()) goto L66885; lengthOf(t66887, SITE(41416)); }); L66885: t66886; }))) {
(void)({ const Value t66891 = ({ const Value t66888 = get(sc_34409, NM(312), SITE(41417)); ({ const Value t66889[] = {TX(1354), ({ const Value t66890[] = {S37_34420}; construct(global(NM(510), SITE(41418)), t66890, uint32_t(1)); })}; invoke(t66888, NM(1732), SITE(41419), t66889, uint32_t(2)); }); }); set(i_34410, NM(1035), t66891, SITE(41420)); t66891; });
}
(void)({ const Value t66895 = (truthy(lengthOf(L3_34419, SITE(41424))) ? ({ const Value t66892 = get(sc_34409, NM(312), SITE(41421)); ({ const Value t66893[] = {TX(2420), ({ const Value t66894[] = {L3_34419}; construct(global(NM(510), SITE(41422)), t66894, uint32_t(1)); })}; invoke(t66892, NM(1732), SITE(41423), t66893, uint32_t(2)); }); }) : null); set(i_34410, NM(235), t66895, SITE(41425)); t66895; });
if ((!truthy(get(i_34410, NM(235), SITE(41426))) && !truthy(get(i_34410, NM(444), SITE(41427))))) {
(void)({ const bool t66896 = true; set(i_34410, NM(1733), Value(t66896), SITE(41428)); t66896; });
}
return undefined;
}
// heading 109347
Value w4156(const Call& c) { (void)c;   const Value a0_34737 = c.fn->held_()[0];   
return a0_34737;
}
// function 109483
Value w4177(const Call& c) { (void)c;   const Value S37_34771 = c.fn->held_()[0]; const Value out10_34755 = c.fn->held_()[1]; Box* n3_34798 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value s2_34797 = c.fn->held_()[3]; const double a2_34758 = num(c.fn->held_()[4]); const Value b_34759 = c.fn->held_()[5]; const Value cache2_34760 = c.fn->held_()[6]; const Value sc_34753 = c.fn->held_()[7]; const Value S03_34757 = c.fn->held_()[8];  Value e_34823 = c[0]; Value i_34824 = c[1]; 
if (truthy(({ const bool t68020 = f4188(get(e_34823, NM(83), SITE(42074)), a2_34758, b_34759); !t68020 ? Value(t68020) : ({ const Value t68019 = ({ const bool t68018 = !truthy(get(e_34823, NM(1133), SITE(42075))); t68018 ? Value(t68018) : get(S37_34771, NM(249), SITE(42076)); }); truthy(t68019) ? t68019 : Value((Jmod(num(i_34824), 2.0) == 0.0)); }); }))) {
(void)({ const Value t68021 = get(out10_34755, NM(258), SITE(42077)); ({ const Value t68022[] = {({ Obj* t68023 = object(7); t68023->put(NM(221), ({ Value t68024 = get(e_34823, NM(83), SITE(42078)); Value t68025 = f4172(get(e_34823, NM(217), SITE(42079)), s2_34797); f4186(t68024, t68025, get(e_34823, NM(8), SITE(42080)), out10_34755, cache2_34760, sc_34753, S03_34757); })); t68023->put(NM(126), get(e_34823, NM(126), SITE(42081))); t68023->put(NM(128), get(e_34823, NM(128), SITE(42082))); t68023->put(NM(95), get(e_34823, NM(95), SITE(42083))); t68023->put(NM(193), add(Value((num(n3_34798->v) * 2.0)), s2_34797)); copyInto(t68023, get(e_34823, NM(1614), SITE(42084))); copyInto(t68023, (truthy(get(e_34823, NM(1676), SITE(42088))) ? made(SHAPE(618), {({ Value t68027 = get(e_34823, NM(83), SITE(42085)); f4186(t68027, f4172(Value(({ Value t68026 = get(e_34823, NM(217), SITE(42086)); (num(t68026) - num(get(e_34823, NM(1676), SITE(42087)))); })), s2_34797), Value(0.05), out10_34755, cache2_34760, sc_34753, S03_34757); })}) : Value(object()))); Value{t68023}; })}; invoke(t68021, NM(2), SITE(42089), t68022, uint32_t(1)); }); });
}
return undefined;
}
// Y 110226
Value f4281(double i2_35540, double j_35541, Value l_35501, Value N8_35533) { 
return ({ Value t69010 = get(element(l_35501, i2_35540), NM(188), SITE(42777)); add(t69010, Value(({ double t69009 = (({ Value t69008 = get(element(l_35501, i2_35540), NM(182), SITE(42778)); (num(t69008) - num(get(element(l_35501, i2_35540), NM(188), SITE(42779)))); }) * j_35541); (t69009 / (num(N8_35533) - 1.0)); }))); });
}
// function 110273
Value w4305(const Call& c) { Globals& G = *now_; (void)c;   const Value mid5_35646 = c.fn->held_()[0]; const Value k_35655 = c.fn->held_()[1];  Value q2_35662 = c[0]; Value e_35663 = c[1]; 
return ({ Value t69155 = ({ const Value t69154[] = {element(mid5_35646, e_35663), q2_35662, k_35655}; call(G.mix3_221, undefined, t69154, uint32_t(3)); }); add(t69155, Value((equal(e_35663, Value(1.0)) ? 0.05 : 0.0))); });
}
// function 112780
Value w4338(const Call& c) { Globals& G = *now_; (void)c;   const Value l_35836 = c.fn->held_()[0]; const Value have2_35838 = c.fn->held_()[1]; const double r_35837 = num(c.fn->held_()[2]);  Value e_35842 = c[0]; 
Box* h4_35843 = box(Value(0.0));
return ({ const Value t69470[] = {({ const Value t69471 = l_35836; ({ const Value t69472[] = {Value(function(w4339, "", 2, {Value(reinterpret_cast<uint64_t>(h4_35843), 0), have2_35838, l_35836, e_35842}, 2))}; invoke(t69471, NM(16), SITE(43006), t69472, uint32_t(1)); }); }), Value(r_35837)}; call(G.blur2_3613, undefined, t69470, uint32_t(2)); });
}
// function 112806
Value w4342(const Call& c) { (void)c;   const Value z_35860 = c.fn->held_()[0]; const double d_35861 = num(c.fn->held_()[1]); Box* y_35866 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value A3_35768 = c.fn->held_()[3]; const Value high4_35767 = c.fn->held_()[4]; const Value S37_35766 = c.fn->held_()[5];  Value e_35867 = c[0]; 
return Value(({ Value t69486 = f4328(add(z_35860, Value(((d_35861 * num(e_35867)) * 0.6))), A3_35768); f4327(t69486, f4329(y_35866->v, A3_35768), high4_35767, S37_35766); }));
}
// X_ 113396
Value f4450(Value y_36465, Value z_36466, Value W8_36334, Value E2_36091, Value len2_36103) { Globals& G = *now_; 
return f4429(({ Value t70814 = f4423(y_36465, E2_36091); (num(t70814) * num(({ const Value t70813[] = {get(E2_36091, NM(445), SITE(43774)), Value((num(z_36466) / num(len2_36103)))}; call(G.line4_3618, undefined, t70813, uint32_t(2)); }))); }), y_36465, z_36466, E2_36091);
}
Value w4450(const Call& c) { (void)c; const Value W8_36334 = c.fn->held_()[0]; const Value E2_36091 = c.fn->held_()[1]; const Value len2_36103 = c.fn->held_()[2]; return Value(f4450(c[0], c[1], W8_36334, E2_36091, len2_36103)); }
// taxi 116066
Value f4585(Value P14_37193) { Globals& G = *now_; 
Value d_37194 = ({ const Value t71606[] = {Value(177.0), Value(26.0), Value(194.0), Value(18.0), Value(6.0), Value(0.0), Value(1.0)}; call(G.pan2_3627, undefined, t71606, uint32_t(7)); });
(void)({ const Value t71607 = P14_37193; ({ const Value t71608[] = {({ const Value t71609[] = {Value((-24.0)), Value(172.0), Value(24.0), Value(178.0), Value(1.5)}; call(G.bx_3625, undefined, t71609, uint32_t(5)); }), TX(2510)}; invoke(t71607, NM(181), SITE(44143), t71608, uint32_t(2)); }); });
(void)({ const Value t71610 = P14_37193; ({ const Value t71611[] = {d_37194, listed({Value(226.0), Value(224.0), Value(208.0)})}; invoke(t71610, NM(181), SITE(44144), t71611, uint32_t(2)); }); });
(void)({ const Value t71612 = P14_37193; ({ const Value t71613[] = {d_37194, Value(177.0), Value(195.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t71612, NM(236), SITE(44145), t71613, uint32_t(4)); }); });
(void)({ const Value t71614 = P14_37193; ({ const Value t71615[] = {({ const Value t71616[] = {Value((-19.0)), Value(182.0), Value(19.0), Value(185.0), Value(1.0)}; call(G.bx_3625, undefined, t71616, uint32_t(5)); }), listed({Value(44.0), Value(74.0), Value(130.0)})}; invoke(t71614, NM(181), SITE(44146), t71615, uint32_t(2)); }); });
(void)({ const Value t71617 = P14_37193; ({ const Value t71618[] = {d_37194, Value(0.5), TX(1424), Value(0.6)}; invoke(t71617, NM(183), SITE(44147), t71618, uint32_t(4)); }); });
return undefined;
}
// function 137142
Value w4695(const Call& c) { Globals& G = *now_; (void)c;     Value n3_37851 = c[0]; 
return Value(Jround(num(({ const Value t73252[] = {n3_37851, Value(0.0), Value(255.0)}; call(G.clamp16_4183, undefined, t73252, uint32_t(3)); }))));
}
// at14 141842
Value f4740(Value v_38252) { Globals& G = *now_; 
return (truthy(v_38252) ? glue({TX(2706), ({ const Value t73999[] = {v_38252}; call(G.th_4312, undefined, t73999, uint32_t(1)); }), TX(2674)}) : TX(2));
}
// builder 150954
Value f4803(Value K_38555) { Globals& G = *now_; 
Box* HANDS2_38557 = box();
Box* FAULTS2_38558 = box();
Box* GEAR2_38559 = box();
Box* RIVALS2_38560 = box();
Box* note2_38561 = box();
Box* pay2_38562 = box();
Box* cash3_38563 = box();
Box* known4_38566 = box();
Box* stamp3_38568 = box();
Box* own8_38569 = box();
Box* ready7_38570 = box();
Box* between6_38572 = box();
Box* pick7_38573 = box();
Box* die2_38574 = box();
Box* ch2_38575 = box();
Box* go4_38576 = box();
Box* cond2_38577 = box();
Box* carName2_38578 = box();
Box* ours3_38579 = box();
Box* the2_38580 = box();
Box* a2_38582 = box();
Box* makeCar2_38583 = box();
Box* he2_38584 = box();
Box* his2_38585 = box();
Box* cap4_38586 = box();
Box* low9_38587 = box();
Box* money2_38588 = box();
Box* round53_38589 = box();
Box* clamp52_38590 = box();
Box* sec7_38591 = box();
Box* par_38592 = box();
Box* needs2_38593 = box();
Box* worth3_38595 = box();
Box* canHave2_38596 = box();
Box* show4_38597 = box();
Box* sponsorOffers2_38598 = box();
Box* OWNED2_38615 = box();
Box* bodily_38616 = box();
Box* fell_38624 = box();
Value did_38619 = Value(function(w4808, "did", 5, {Value(reinterpret_cast<uint64_t>(FAULTS2_38558), 0), Value(reinterpret_cast<uint64_t>(cap4_38586), 0), Value(reinterpret_cast<uint64_t>(the2_38580), 0), Value(reinterpret_cast<uint64_t>(canHave2_38596), 0), Value(reinterpret_cast<uint64_t>(bodily_38616), 0), Value(reinterpret_cast<uint64_t>(known4_38566), 0), Value(reinterpret_cast<uint64_t>(stamp3_38568), 0), Value(reinterpret_cast<uint64_t>(sponsorOffers2_38598), 0), Value(reinterpret_cast<uint64_t>(OWNED2_38615), 0)}, 0));
fell_38624->v = Value(function(w4817, "fell", 3, {Value(reinterpret_cast<uint64_t>(stamp3_38568), 0), Value(reinterpret_cast<uint64_t>(note2_38561), 0)}, 0));
Value answer3_38629 = Value(function(w4822, "answer3", 3, {Value(reinterpret_cast<uint64_t>(stamp3_38568), 0), Value(reinterpret_cast<uint64_t>(note2_38561), 0), Value(reinterpret_cast<uint64_t>(a2_38582), 0), Value(reinterpret_cast<uint64_t>(own8_38569), 0), Value(reinterpret_cast<uint64_t>(cash3_38563), 0), Value(reinterpret_cast<uint64_t>(pay2_38562), 0), Value(reinterpret_cast<uint64_t>(worth3_38595), 0), Value(reinterpret_cast<uint64_t>(bodily_38616), 0), Value(reinterpret_cast<uint64_t>(show4_38597), 0), Value(reinterpret_cast<uint64_t>(money2_38588), 0), Value(reinterpret_cast<uint64_t>(between6_38572), 0), Value(reinterpret_cast<uint64_t>(known4_38566), 0), Value(reinterpret_cast<uint64_t>(OWNED2_38615), 0), Value(reinterpret_cast<uint64_t>(makeCar2_38583), 0), Value(reinterpret_cast<uint64_t>(pick7_38573), 0), Value(reinterpret_cast<uint64_t>(carName2_38578), 0), Value(reinterpret_cast<uint64_t>(low9_38587), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_38558), 0)}, 0));
Value week2_38630 = Value(function(w4824, "week2", 1, {Value(reinterpret_cast<uint64_t>(stamp3_38568), 0), Value(reinterpret_cast<uint64_t>(die2_38574), 0), Value(reinterpret_cast<uint64_t>(own8_38569), 0), Value(reinterpret_cast<uint64_t>(fell_38624), 0), Value(reinterpret_cast<uint64_t>(note2_38561), 0), Value(reinterpret_cast<uint64_t>(cap4_38586), 0), Value(reinterpret_cast<uint64_t>(RIVALS2_38560), 0), Value(reinterpret_cast<uint64_t>(he2_38584), 0), Value(reinterpret_cast<uint64_t>(his2_38585), 0), Value(reinterpret_cast<uint64_t>(a2_38582), 0)}, 0));
Value door4_38636 = Value(function(w4830, "door4", 2, {Value(reinterpret_cast<uint64_t>(cap4_38586), 0), Value(reinterpret_cast<uint64_t>(stamp3_38568), 0), Value(reinterpret_cast<uint64_t>(die2_38574), 0)}, 0));
Value page4_38637 = Value(function(w4835, "page4", 2, {Value(reinterpret_cast<uint64_t>(own8_38569), 0), K_38555, Value(reinterpret_cast<uint64_t>(ours3_38579), 0), Value(reinterpret_cast<uint64_t>(cap4_38586), 0), Value(reinterpret_cast<uint64_t>(sec7_38591), 0), Value(reinterpret_cast<uint64_t>(par_38592), 0), Value(reinterpret_cast<uint64_t>(ch2_38575), 0), Value(reinterpret_cast<uint64_t>(go4_38576), 0), Value(reinterpret_cast<uint64_t>(money2_38588), 0), Value(reinterpret_cast<uint64_t>(stamp3_38568), 0), Value(reinterpret_cast<uint64_t>(low9_38587), 0), Value(reinterpret_cast<uint64_t>(HANDS2_38557), 0), Value(reinterpret_cast<uint64_t>(ready7_38570), 0), Value(reinterpret_cast<uint64_t>(cond2_38577), 0), Value(reinterpret_cast<uint64_t>(round53_38589), 0), Value(reinterpret_cast<uint64_t>(clamp52_38590), 0), Value(reinterpret_cast<uint64_t>(needs2_38593), 0), Value(reinterpret_cast<uint64_t>(GEAR2_38559), 0), Value(reinterpret_cast<uint64_t>(die2_38574), 0)}, 0));
Value wonder_38641 = Value(function(w4851, "wonder", 2, {Value(reinterpret_cast<uint64_t>(stamp3_38568), 0), Value(reinterpret_cast<uint64_t>(ours3_38579), 0), K_38555, Value(reinterpret_cast<uint64_t>(ch2_38575), 0)}, 0));
const Value t74581 = K_38555; needObject(t74581); Value CARS5_38556 = get(t74581, NM(1870), SITE(45910)); HANDS2_38557->v = get(t74581, NM(1871), SITE(45911)); FAULTS2_38558->v = get(t74581, NM(1872), SITE(45912)); GEAR2_38559->v = get(t74581, NM(1873), SITE(45913)); RIVALS2_38560->v = get(t74581, NM(1874), SITE(45914)); note2_38561->v = get(t74581, NM(476), SITE(45915)); pay2_38562->v = get(t74581, NM(863), SITE(45916)); cash3_38563->v = get(t74581, NM(704), SITE(45917)); Value evening2_38564 = get(t74581, NM(1875), SITE(45918)); Value need3_38565 = get(t74581, NM(1371), SITE(45919)); known4_38566->v = get(t74581, NM(1876), SITE(45920)); Value learn2_38567 = get(t74581, NM(1877), SITE(45921)); stamp3_38568->v = get(t74581, NM(1342), SITE(45922)); own8_38569->v = get(t74581, NM(94), SITE(45923)); ready7_38570->v = get(t74581, NM(1878), SITE(45924)); Value hit2_38571 = get(t74581, NM(858), SITE(45925)); between6_38572->v = get(t74581, NM(1377), SITE(45926)); pick7_38573->v = get(t74581, NM(919), SITE(45927)); die2_38574->v = get(t74581, NM(1879), SITE(45928)); ch2_38575->v = get(t74581, NM(1153), SITE(45929)); go4_38576->v = get(t74581, NM(918), SITE(45930)); cond2_38577->v = get(t74581, NM(1880), SITE(45931)); carName2_38578->v = get(t74581, NM(1881), SITE(45932)); ours3_38579->v = get(t74581, NM(105), SITE(45933)); the2_38580->v = get(t74581, NM(1882), SITE(45934)); Value The2_38581 = get(t74581, NM(1883), SITE(45935)); a2_38582->v = get(t74581, NM(95), SITE(45936)); makeCar2_38583->v = get(t74581, NM(1884), SITE(45937)); he2_38584->v = get(t74581, NM(775), SITE(45938)); his2_38585->v = get(t74581, NM(1885), SITE(45939)); cap4_38586->v = get(t74581, NM(596), SITE(45940)); low9_38587->v = get(t74581, NM(450), SITE(45941)); money2_38588->v = get(t74581, NM(885), SITE(45942)); round53_38589->v = get(t74581, NM(1886), SITE(45943)); clamp52_38590->v = get(t74581, NM(1481), SITE(45944)); sec7_38591->v = get(t74581, NM(1790), SITE(45945)); par_38592->v = get(t74581, NM(1860), SITE(45946)); needs2_38593->v = get(t74581, NM(1887), SITE(45947)); Value free4_38594 = get(t74581, NM(470), SITE(45948)); worth3_38595->v = get(t74581, NM(1888), SITE(45949)); canHave2_38596->v = get(t74581, NM(1889), SITE(45950)); show4_38597->v = get(t74581, NM(1034), SITE(45951)); sponsorOffers2_38598->v = get(t74581, NM(1890), SITE(45952));





OWNED2_38615->v = listed({TX(2725), TX(1110), TX(2726), TX(2727), TX(2728), TX(2729), TX(2375), TX(2562), TX(2730), TX(2379), TX(2731), TX(2732), TX(2733), TX(2734), TX(2735), TX(2736), TX(2737), TX(2738)}); bodily_38616->v = Value(function(w4873, "bodily", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_38558), 0)}, 2));



Value A3_38622 = made(SHAPE(688), {Value(function(w4879, "rumour", 2, {free4_38594, Value(reinterpret_cast<uint64_t>(own8_38569), 0), need3_38565, evening2_38564, Value(reinterpret_cast<uint64_t>(note2_38561), 0), Value(reinterpret_cast<uint64_t>(the2_38580), 0)}, 0)), Value(function(w4881, "engine", 4, {free4_38594, Value(reinterpret_cast<uint64_t>(own8_38569), 0), need3_38565, Value(reinterpret_cast<uint64_t>(ready7_38570), 0), evening2_38564, Value(reinterpret_cast<uint64_t>(FAULTS2_38558), 0), Value(reinterpret_cast<uint64_t>(show4_38597), 0), Value(reinterpret_cast<uint64_t>(note2_38561), 0), Value(reinterpret_cast<uint64_t>(the2_38580), 0), Value(reinterpret_cast<uint64_t>(cash3_38563), 0), Value(reinterpret_cast<uint64_t>(pay2_38562), 0), Value(reinterpret_cast<uint64_t>(between6_38572), 0), Value(reinterpret_cast<uint64_t>(canHave2_38596), 0), hit2_38571, Value(reinterpret_cast<uint64_t>(pick7_38573), 0), Value(reinterpret_cast<uint64_t>(cap4_38586), 0), Value(reinterpret_cast<uint64_t>(money2_38588), 0), Value(reinterpret_cast<uint64_t>(stamp3_38568), 0)}, 0)), Value(function(w4886, "begin", 3, {free4_38594, Value(reinterpret_cast<uint64_t>(own8_38569), 0), need3_38565, Value(reinterpret_cast<uint64_t>(ready7_38570), 0), Value(reinterpret_cast<uint64_t>(cash3_38563), 0), Value(reinterpret_cast<uint64_t>(pay2_38562), 0), K_38555, Value(reinterpret_cast<uint64_t>(stamp3_38568), 0), Value(reinterpret_cast<uint64_t>(bodily_38616), 0), Value(reinterpret_cast<uint64_t>(OWNED2_38615), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_38558), 0)}, 0)), Value(function(w4892, "step", 4, {free4_38594, Value(reinterpret_cast<uint64_t>(own8_38569), 0), need3_38565, Value(reinterpret_cast<uint64_t>(stamp3_38568), 0), Value(reinterpret_cast<uint64_t>(cash3_38563), 0), Value(reinterpret_cast<uint64_t>(pay2_38562), 0), K_38555, Value(reinterpret_cast<uint64_t>(note2_38561), 0), The2_38581, hit2_38571, did_38619, Value(reinterpret_cast<uint64_t>(HANDS2_38557), 0), Value(reinterpret_cast<uint64_t>(show4_38597), 0), Value(reinterpret_cast<uint64_t>(clamp52_38590), 0), Value(reinterpret_cast<uint64_t>(round53_38589), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_38558), 0), Value(reinterpret_cast<uint64_t>(cap4_38586), 0), Value(reinterpret_cast<uint64_t>(the2_38580), 0), Value(reinterpret_cast<uint64_t>(canHave2_38596), 0), Value(reinterpret_cast<uint64_t>(bodily_38616), 0), Value(reinterpret_cast<uint64_t>(known4_38566), 0), Value(reinterpret_cast<uint64_t>(sponsorOffers2_38598), 0), Value(reinterpret_cast<uint64_t>(OWNED2_38615), 0)}, 0)), Value(function(w4893, "rest", 2, {free4_38594, Value(reinterpret_cast<uint64_t>(own8_38569), 0), need3_38565, Value(reinterpret_cast<uint64_t>(stamp3_38568), 0), Value(reinterpret_cast<uint64_t>(cash3_38563), 0), Value(reinterpret_cast<uint64_t>(pay2_38562), 0), did_38619, hit2_38571, Value(reinterpret_cast<uint64_t>(HANDS2_38557), 0), Value(reinterpret_cast<uint64_t>(show4_38597), 0), Value(reinterpret_cast<uint64_t>(note2_38561), 0), Value(reinterpret_cast<uint64_t>(carName2_38578), 0), Value(reinterpret_cast<uint64_t>(money2_38588), 0), Value(reinterpret_cast<uint64_t>(round53_38589), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_38558), 0), Value(reinterpret_cast<uint64_t>(cap4_38586), 0), Value(reinterpret_cast<uint64_t>(the2_38580), 0), Value(reinterpret_cast<uint64_t>(canHave2_38596), 0), Value(reinterpret_cast<uint64_t>(bodily_38616), 0), Value(reinterpret_cast<uint64_t>(known4_38566), 0), Value(reinterpret_cast<uint64_t>(sponsorOffers2_38598), 0), Value(reinterpret_cast<uint64_t>(OWNED2_38615), 0)}, 0)), Value(function(w4896, "unswap", 2, {free4_38594, Value(reinterpret_cast<uint64_t>(own8_38569), 0), need3_38565, Value(reinterpret_cast<uint64_t>(stamp3_38568), 0), Value(reinterpret_cast<uint64_t>(cash3_38563), 0), Value(reinterpret_cast<uint64_t>(pay2_38562), 0), K_38555}, 0)), Value(function(w4898, "sellengine", 2, {free4_38594, need3_38565, Value(reinterpret_cast<uint64_t>(pay2_38562), 0), Value(reinterpret_cast<uint64_t>(note2_38561), 0), Value(reinterpret_cast<uint64_t>(money2_38588), 0), Value(reinterpret_cast<uint64_t>(round53_38589), 0)}, 0)), Value(function(w4901, "dream", 3, {free4_38594, Value(reinterpret_cast<uint64_t>(own8_38569), 0), need3_38565, Value(reinterpret_cast<uint64_t>(stamp3_38568), 0), Value(reinterpret_cast<uint64_t>(between6_38572), 0), Value(reinterpret_cast<uint64_t>(note2_38561), 0), Value(reinterpret_cast<uint64_t>(die2_38574), 0)}, 0)), Value(function(w4902, "idle", 2, {free4_38594, Value(reinterpret_cast<uint64_t>(own8_38569), 0), need3_38565, Value(reinterpret_cast<uint64_t>(ready7_38570), 0), Value(reinterpret_cast<uint64_t>(fell_38624), 0), Value(reinterpret_cast<uint64_t>(stamp3_38568), 0), Value(reinterpret_cast<uint64_t>(note2_38561), 0)}, 0))});

Value SITS3_38627 = made(SHAPE(689), {made(SHAPE(690), {Value(2.0), Value(function(w4907, "ok", 0, {}, 2))}), made(SHAPE(690), {Value(2.0), Value(function(w4908, "ok", 1, {Value(reinterpret_cast<uint64_t>(own8_38569), 0), Value(reinterpret_cast<uint64_t>(stamp3_38568), 0)}, 2))}), made(SHAPE(690), {Value(2.0), Value(function(w4909, "ok", 1, {Value(reinterpret_cast<uint64_t>(own8_38569), 0), Value(reinterpret_cast<uint64_t>(stamp3_38568), 0)}, 2))}), made(SHAPE(690), {Value(2.0), Value(function(w4910, "ok", 0, {}, 2))})});

Value late3_38631 = Value(function(w4912, "late3", 1, {answer3_38629, Value(reinterpret_cast<uint64_t>(stamp3_38568), 0), Value(reinterpret_cast<uint64_t>(note2_38561), 0), Value(reinterpret_cast<uint64_t>(a2_38582), 0), Value(reinterpret_cast<uint64_t>(own8_38569), 0), Value(reinterpret_cast<uint64_t>(cash3_38563), 0), Value(reinterpret_cast<uint64_t>(pay2_38562), 0), Value(reinterpret_cast<uint64_t>(worth3_38595), 0), Value(reinterpret_cast<uint64_t>(bodily_38616), 0), Value(reinterpret_cast<uint64_t>(show4_38597), 0), Value(reinterpret_cast<uint64_t>(money2_38588), 0), Value(reinterpret_cast<uint64_t>(between6_38572), 0), Value(reinterpret_cast<uint64_t>(known4_38566), 0), Value(reinterpret_cast<uint64_t>(OWNED2_38615), 0), Value(reinterpret_cast<uint64_t>(makeCar2_38583), 0), Value(reinterpret_cast<uint64_t>(pick7_38573), 0), Value(reinterpret_cast<uint64_t>(carName2_38578), 0), Value(reinterpret_cast<uint64_t>(low9_38587), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_38558), 0)}, 2));
Value seen2_38632 = Value(function(w4913, "seen2", 2, {Value(reinterpret_cast<uint64_t>(cond2_38577), 0)}, 2));


Value shelfGroup_38642 = Value(function(w4919, "shelfGroup", 1, {Value(reinterpret_cast<uint64_t>(cap4_38586), 0), Value(reinterpret_cast<uint64_t>(ch2_38575), 0), Value(reinterpret_cast<uint64_t>(cond2_38577), 0), Value(reinterpret_cast<uint64_t>(round53_38589), 0)}, 2));
return made(SHAPE(691), {A3_38622, SITS3_38627, week2_38630, late3_38631, answer3_38629, did_38619, fell_38624->v, seen2_38632, door4_38636, page4_38637, wonder_38641, shelfGroup_38642, Value(function(w4924, "price", 1, {}, 2)), Value(function(w4925, "stepOf", 1, {}, 2)), G.kitOf_92, G.doomOf_93, G.bodyOf_87, G.engineOf_88});
}
// function 151317
Value w4827(const Call& c) { Globals& G = *now_; (void)c;   const Value k_38712 = c.fn->held_()[0];  Value c2_38721 = c[0]; 
return Value((({ Value t74831 = get(c2_38721, NM(110), SITE(46260)); equal(t74831, get(element(G.KITS_90, k_38712), NM(6), SITE(46261))); }) && !truthy(get(c2_38721, NM(1914), SITE(46262)))));
}
// idle 151203
Value w4902(const Call& c) { (void)c;   const Value free4_38594 = c.fn->held_()[0]; Box* own8_38569 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_38565 = c.fn->held_()[2]; Box* ready7_38570 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* fell_38624 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* stamp3_38568 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* note2_38561 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value s2_38924 = c[0]; Value id_38925 = c[1]; 
(void)({ const Value t75430[] = {s2_38924}; call(free4_38594, undefined, t75430, uint32_t(1)); });
Value c2_38926 = ({ const Value t75431[] = {s2_38924, id_38925}; call(own8_38569->v, undefined, t75431, uint32_t(2)); });
(void)({ const Value t75432[] = {({ const Value t75437 = ({ Value t75434; t75434 = ({ const Value t75435 = c2_38926; if (t75435.none()) goto L75433; get(t75435, NM(1928), SITE(46831)); }); L75433: t75434; }); !truthy(t75437) ? t75437 : ({ const Value t75436[] = {s2_38924, c2_38926}; call(ready7_38570->v, undefined, t75436, uint32_t(2)); }); }), TX(2945)}; call(need3_38565, undefined, t75432, uint32_t(2)); });
(void)f4817(s2_38924, c2_38926, TX(2904), stamp3_38568, note2_38561);
return undefined;
}
// makeCar 152849
Value f4981(Value s2_39165, Value i_39166, Value wear4_39167) { Globals& G = *now_; if (missing(wear4_39167)) wear4_39167 = Value(0.5); 
Value c2_39168 = element(G.CARS4_4610, i_39166); Value car3_39170 = ({ Obj* t75970 = object(19); t75970->put(NM(49), Value(({ const Value t75971 = s2_39165; const double t75973 = num(get(t75971, NM(49), SITE(47357))); const double t75974 = (t75973 + 1.0); set(t75971, NM(49), Value(t75974), SITE(47358)); t75973; }))); t75970->put(NM(110), i_39166); t75970->put(NM(1839), f4982(wear4_39167, s2_39165)); t75970->put(NM(1846), f4982(wear4_39167, s2_39165)); t75970->put(NM(1918), f4982(wear4_39167, s2_39165)); t75970->put(NM(1920), (truthy(get(c2_39168, NM(1917), SITE(47359))) ? f4982(wear4_39167, s2_39165) : Value(100.0))); t75970->put(NM(6), ({ const Value t75975[] = {Value((100.0 - (num(wear4_39167) * num(({ const Value t75976[] = {s2_39165, Value(20.0), Value(60.0)}; call(G.between5_4605, undefined, t75976, uint32_t(3)); }))))), Value(30.0), Value(98.0)}; call(G.clamp29_4595, undefined, t75975, uint32_t(3)); })); t75970->put(NM(1695), made(SHAPE(753), {get(c2_39168, NM(94), SITE(47360)), ({ const Value t75977[] = {Value((100.0 - (70.0 * f4967(s2_39165)))), Value(8.0), Value(95.0)}; call(G.clamp29_4595, undefined, t75977, uint32_t(3)); })})); t75970->put(NM(870), Value(array())); t75970->put(NM(1911), Value(array())); t75970->put(NM(1500), Value(9999.0)); t75970->put(NM(531), Value(object())); t75970->put(NM(1921), Value(1.0)); t75970->put(NM(2047), Value(object())); t75970->put(NM(924), Value(0.0)); t75970->put(NM(1914), null); t75970->put(NM(1912), Value(array())); t75970->put(NM(1449), Value(0.0)); copyInto(t75970, (truthy(({ Value t75979; t75979 = ({ const Value t75980 = get(s2_39165, NM(1983), SITE(47361)); if (t75980.none()) goto L75978; get(t75980, NM(48), SITE(47362)); }); L75978: t75979; })) ? made(SHAPE(756), {Value(1.0)}) : Value(object()))); Value{t75970}; });
if (equal(get(c2_39168, NM(56), SITE(47363)), TX(3025))) {
(void)({ const Value t75981 = made(SHAPE(757), {Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)}); set(car3_39170, NM(2047), t75981, SITE(47364)); t75981; });
}
(void)({ const double t75988 = ({ const double t75987 = (Jround((({ double t75986 = ({ Value t75984 = ({ const Value t75983 = element(G.ODO_4684, i_39166); !t75983.none() ? t75983 : Value((9000.0 * num(({ const Value t75982[] = {Value((2026.0 - num(get(c2_39168, NM(395), SITE(47365))))), Value(2.0), Value(18.0)}; call(G.clamp29_4595, undefined, t75982, uint32_t(3)); })))); }); (num(t75984) * (0.65 + (0.7 * num(wear4_39167)))); }); (t75986 * num(({ const Value t75985[] = {s2_39165, Value(0.85), Value(1.15)}; call(G.between5_4605, undefined, t75985, uint32_t(3)); }))); }) / 100.0)) * 100.0); set(car3_39170, NM(1200), Value(t75987), SITE(47366)); t75987; }); set(car3_39170, NM(1932), Value(t75988), SITE(47367)); t75988; });
(void)({ const double t75989 = 0.0; set(car3_39170, NM(1972), Value(t75989), SITE(47368)); t75989; });
for (Walk t75990(({ const Value t75991[] = {s2_39165, ({ const Value t75992[] = {i_39166}; call(G.canHave_4637, undefined, t75992, uint32_t(1)); })}; call(G.shuffle_4607, undefined, t75991, uint32_t(2)); })); t75990.next();) { Value f3_39171 = t75990.now();
if (truthy(({ const bool t75994 = less(lengthOf(get(car3_39170, NM(1911), SITE(47369)), SITE(47370)), Value(3.0), 0); !t75994 ? Value(t75994) : ({ const Value t75993[] = {s2_39165, Value((0.1 + (0.16 * num(wear4_39167))))}; call(G.hit_4606, undefined, t75993, uint32_t(2)); }); }))) {
{
(void)({ const Value t75995 = get(car3_39170, NM(1911), SITE(47371)); ({ const Value t75996[] = {made(SHAPE(696), {f3_39171, Value(false)})}; invoke(t75995, NM(2), SITE(47372), t75996, uint32_t(1)); }); });
if (equal(f3_39171, TX(2748))) {
(void)({ const double t75997 = Jmin(num(get(car3_39170, NM(1918), SITE(47373))), 18.0); set(car3_39170, NM(1918), Value(t75997), SITE(47374)); t75997; });
}
if (equal(f3_39171, TX(1220))) {
(void)({ const double t75998 = Jmin(num(get(car3_39170, NM(1920), SITE(47375))), 24.0); set(car3_39170, NM(1920), Value(t75998), SITE(47376)); t75998; });
}
if (equal(f3_39171, TX(3026))) {
(void)({ const double t75999 = Jmin(num(get(car3_39170, NM(1839), SITE(47377))), 40.0); set(car3_39170, NM(1839), Value(t75999), SITE(47378)); t75999; });
}
}
}
}
for (Walk t76000(listed({TX(1110), TX(2727), TX(2728), TX(2726), TX(1446)})); t76000.next();) { Value k_39172 = t76000.now();
(void)({ const double t76001 = Jround(num(element(car3_39170, k_39172))); put(car3_39170, k_39172, Value(t76001)); t76001; });
}
(void)({ Value t76003 = get(car3_39170, NM(1695), SITE(47381)); ({ const double t76002 = Jround(num(get(get(car3_39170, NM(1695), SITE(47379)), NM(12), SITE(47380)))); set(t76003, NM(12), Value(t76002), SITE(47382)); t76002; }); });
(void)({ const Value t76006 = ({ const Value t76004[] = {({ const Value t76005 = get(s2_39165, NM(106), SITE(47383)); truthy(t76005) ? t76005 : Value(1.0); }), i_39166, get(car3_39170, NM(49), SITE(47384))}; call(G.coatFor_4688, undefined, t76004, uint32_t(3)); }); set(car3_39170, NM(1021), t76006, SITE(47385)); t76006; });
return car3_39170;
}
Value w4981(const Call& c) { (void)c;  return Value(f4981(c[0], c[1], c[2])); }
// function 155509
Value w5178(const Call& c) { (void)c;   const Value s2_39873 = c.fn->held_()[0];  Value k_39894 = c[0]; 
return f5076(s2_39873, k_39894);
}
// function 155510
Value w5183(const Call& c) { Globals& G = *now_; (void)c;     Value i_39902 = c[0]; 
return element(get(element(G.T3_4615, i_39902), NM(1860), SITE(50249)), 2.0);
}
// function 156553
Value w5250(const Call& c) { (void)c;   const Value s2_40123 = c.fn->held_()[0];  Value p2_40165 = c[0]; 
return ({ const Value t79576 = p2_40165; ({ const Value t79577[] = {Value(0.21), Value(0.62), Value(function(w5251, "", 1, {s2_40123}, 2)), Value((-0.035))}; invoke(t79576, NM(431), SITE(50668), t79577, uint32_t(4)); }); });
}
// function 159645
Value w5517(const Call& c) { (void)c;   const double L3_41045 = num(c.fn->held_()[0]);  Value p3_41048 = c[0]; 
return ({ const Value t81957 = p3_41048; ({ const Value t81958[] = {Value(0.16), Value(function(w5518, "", 0, {p3_41048, Value(L3_41045)}, 2))}; invoke(t81957, NM(984), SITE(51988), t81958, uint32_t(2)); }); });
}
// function 160816
Value w5602(const Call& c) { (void)c;   const Value G16_41249 = c.fn->held_()[0]; const double dx_41264 = num(c.fn->held_()[1]);  Value m3_41267 = c[0]; Value n3_41268 = c[1]; 
(void)({ const double t82617 = (({ Value t82616 = get(G16_41249, NM(534), SITE(52324)); (num(t82616) - (truthy(n3_41268) ? 0.28 : 0.62)); }) + dx_41264); set(m3_41267, NM(7), Value(t82617), SITE(52325)); t82617; });
(void)({ const double t82618 = 1.0; set(m3_41267, NM(114), Value(t82618), SITE(52326)); t82618; });
(void)({ const double t82619 = (((dx_41264 / 0.42) * 1.0) + (num(n3_41268) * 1.3)); set(m3_41267, NM(111), Value(t82619), SITE(52327)); t82619; });
(void)({ const Value t82620 = made(SHAPE(890), {listed({Value(0.5), Value((-0.12))}), listed({Value(0.48), Value((-0.16))}), Value(0.5), Value(0.84)}); set(m3_41267, NM(633), t82620, SITE(52328)); t82620; });
(void)({ const double t82621 = 1.0; set(m3_41267, NM(638), Value(t82621), SITE(52329)); t82621; });
(void)({ const Value t82622 = TX(1147); set(m3_41267, NM(113), t82622, SITE(52330)); t82622; });
(void)({ const double t82623 = (truthy(n3_41268) ? 0.0 : 1.0); set(m3_41267, NM(108), Value(t82623), SITE(52331)); t82623; });
return undefined;
}
// at 161559
Value w5781(const Call& c) { Globals& G = *now_; (void)c;   const double cut3_41909 = num(c.fn->held_()[0]); const Value c2_41901 = c.fn->held_()[1]; const Value wx_41910 = c.fn->held_()[2]; const double dir_41911 = num(c.fn->held_()[3]); const double F6_41908 = num(c.fn->held_()[4]); const Value ex_41905 = c.fn->held_()[5]; const double y02_41912 = num(c.fn->held_()[6]); const double up6_41907 = num(c.fn->held_()[7]); const bool lift6_41906 = truthy(c.fn->held_()[8]); const double mouth2_41913 = num(c.fn->held_()[9]); const Value mx_41904 = c.fn->held_()[10]; const Value d_41903 = c.fn->held_()[11]; const Value G16_41902 = c.fn->held_()[12];  Value t_41915 = c[0]; 
if (less(t_41915, Value(cut3_41909), 0)) {
{
double run9_41921 = ({ Value t83729 = ({ const Value t83727[] = {t_41915, Value(0.6), Value(0.75)}; call(G.S21_5141, undefined, t83727, uint32_t(3)); }); (num(t83729) * (1.0 - (0.55 * num(({ const Value t83728[] = {t_41915, Value(1.5), Value(cut3_41909)}; call(G.S21_5141, undefined, t83728, uint32_t(3)); }))))); }); Value m4_41922 = ({ Value t83730 = get(c2_41901, NM(909), SITE(53093)); Value t83731 = listed({listed({Value(0.0), wx_41910, TX(1418), made(SHAPE(104), {TX(3932)})}), listed({Value(0.9), wx_41910, TX(61), made(SHAPE(104), {TX(781)})})}); f5320(t_41915, t83730, t83731, made(SHAPE(967), {Value(dir_41911), Value(F6_41908)})); });
if (less(t_41915, Value(0.9), 0)) {
(void)({ double t83733 = (num(ex_41905) - (dir_41911 * 0.12)); f5321(m4_41922, Value(t83733), Value((Jmin(y02_41912, (F6_41908 + 1.92)) + (0.03 * num(({ const Value t83732[] = {Value(Jmin(num(t_41915), 0.6)), Value(0.02)}; call(G.swing2_4918, undefined, t83732, uint32_t(2)); }))))), undefined); });
}
return made(SHAPE(968), {made(SHAPE(247), {Value(up6_41907)}), Value(up6_41907), Value(!lift6_41906), listed({m4_41922}), listed({Value(function(w5782, "", 1, {ex_41905, Value(F6_41908), Value(lift6_41906), t_41915, Value(run9_41921), Value(y02_41912), Value(mouth2_41913)}, 2))})});
}
}
double u_41916 = (num(t_41915) - cut3_41909); Value m3_41917 = ({ Value t83734 = get(c2_41901, NM(909), SITE(53094)); Value t83735 = listed({listed({Value(0.0), mx_41904, TX(4082)})}); f5320(Value(u_41916), t83734, t83735, made(SHAPE(183), {Value((-num(d_41903)))})); }); double tilt2_41918 = ({ Value t83738 = ({ const Value t83736[] = {Value(u_41916), Value(0.25), Value(0.6)}; call(G.S21_5141, undefined, t83736, uint32_t(3)); }); (num(t83738) * (1.0 - num(({ const Value t83737[] = {Value(u_41916), Value(1.7), Value(2.0)}; call(G.S21_5141, undefined, t83737, uint32_t(3)); })))); }); double hx7_41919 = (num(mx_41904) - (num(d_41903) * 0.42)); Value hy2_41920 = ({ const Value t83739[] = {Value(1.18), add(get(G16_41902, NM(2180), SITE(53095)), Value(0.34)), ({ const Value t83740[] = {Value(u_41916), Value(0.1), Value(0.4)}; call(G.S21_5141, undefined, t83740, uint32_t(3)); })}; call(G.mix27_5137, undefined, t83739, uint32_t(3)); });
(void)f5321(m3_41917, Value(hx7_41919), hy2_41920, made(SHAPE(943), {Value(1.0), Value((-0.12))}));
return made(SHAPE(969), {made(SHAPE(970), {Value((1.0 - num(({ const Value t83741[] = {Value(u_41916), Value(1.9), Value(2.2)}; call(G.S21_5141, undefined, t83741, uint32_t(3)); }))))}), listed({m3_41917}), listed({Value(function(w5785, "", 1, {Value(hx7_41919), hy2_41920, c2_41901, Value(tilt2_41918), d_41903, G16_41902}, 2))})});
}
// function 161691
Value w5819(const Call& c) { Globals& G = *now_; (void)c;     Value p2_42040 = c[0]; 
return ({ const Value t83943[] = {p2_42040, made(SHAPE(851), {Value(1.0)})}; call(G.silencer_1517, undefined, t83943, uint32_t(2)); });
}
// buy 164340
Value f5901(Value c2_42422, Value d_42423) { Globals& G = *now_; 
const Value t84622 = c2_42422; needObject(t84622); Value P14_42424 = get(t84622, NM(633), SITE(53671)); Value G16_42425 = get(t84622, NM(425), SITE(53672)); Value q2_42426 = ({ Value t84623 = G.SELLERS_5235; element(t84623, get(d_42423, NM(100), SITE(53673))); }); Value a2_42427 = ({ const Value t84624[] = {P14_42424}; call(G.spot4_5237, undefined, t84624, uint32_t(1)); }); double bank7_42428 = (truthy(get(d_42423, NM(340), SITE(53674))) ? 1.0 : 0.0); double t1_42429 = (1.0 + (bank7_42428 * 3.0)); double t2_42430 = (t1_42429 + 3.8); double walk5_42431 = (t2_42430 + 3.1); Value w_42432 = ({ const Value t84625[] = {TX(2880), add(a2_42427, Value(0.1)), made(SHAPE(248), {Value(walk5_42431)})}; construct(G.Way2_4924, t84625, uint32_t(3)); });
(void)({ const Value t84631 = ({ const Value t84629 = ({ const Value t84626 = w_42432; ({ const Value t84627[] = {(truthy(({ const Value t84628[] = {G16_42425}; call(G.pushed2_5242, undefined, t84628, uint32_t(1)); })) ? Value((num(get(get(G16_42425, NM(359), SITE(53675)), NM(7), SITE(53676))) - 0.25)) : get(G16_42425, NM(128), SITE(53677))), Value(1.7)}; invoke(t84626, NM(918), SITE(53678), t84627, uint32_t(2)); }); }); ({ const Value t84630[] = {Value((-1.0))}; invoke(t84629, NM(644), SITE(53679), t84630, uint32_t(1)); }); }); ({ const Value t84632[] = {Value(1.0)}; invoke(t84631, NM(75), SITE(53680), t84632, uint32_t(1)); }); });
Value go4_42433 = add(get(w_42432, NM(122), SITE(53681)), Value(0.5)); Value len2_42434 = add(go4_42433, Value(3.6)); Value foot8_42435 = ({ const Value t84633[] = {G16_42425}; call(G.pushed2_5242, undefined, t84633, uint32_t(1)); });

return made(SHAPE(1008), {len2_42434, ({ const Value t84634[] = {P14_42424, G16_42425}; call(G.look5_5238, undefined, t84634, uint32_t(2)); }), (truthy(foot8_42435) ? null : listed({add(go4_42433, Value(0.1))})), Value((truthy(foot8_42435) ? 0.0 : (num(len2_42434) - 0.1))), ({ Arr* t84635 = array(2); spread(t84635, (truthy(bank7_42428) ? listed({listed({Value(0.6), TX(4570), TX(4571)})}) : Value(array()))); t84635->push(listed({Value((t2_42430 + 0.5)), get(q2_42426, NM(909), SITE(53682)), (truthy(({ const double t84638 = Jmod(num(get(d_42423, NM(49), SITE(53683))), 2.0); truthy(t84638) ? Value(t84638) : ({ const Value t84636 = listed({TX(1226), TX(3025)}); ({ const Value t84637[] = {get(G16_42425, NM(56), SITE(53684))}; invoke(t84636, NM(277), SITE(53685), t84637, uint32_t(1)); }); }); })) ? TX(4572) : TX(4573))})); Value{t84635}; }), ({ Arr* t84639 = array(3); t84639->push(listed({Value(t1_42429), TX(693), Value(2.0), Value(0.7)})); t84639->push(listed({Value(t2_42430), TX(951), Value(0.0), Value(0.7)})); spread(t84639, (truthy(foot8_42435) ? Value(array()) : listed({listed({get(w_42432, NM(122), SITE(53686)), TX(1066), Value(0.0), Value(0.4)})}))); Value{t84639}; }), Value(function(w5903, "at", 1, {Value(walk5_42431), a2_42427, w_42432, q2_42426, c2_42422, G16_42425, d_42423, Value(t1_42429), Value(t2_42430), go4_42433, Value(bank7_42428), P14_42424, foot8_42435}, 0))});
}
// function 174632
Value w6068(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t86418 = get(G.body2_5553, NM(18), SITE(55367)); ({ const Value t86419[] = {TX(2957)}; invoke(t86418, NM(2376), SITE(55368), t86419, uint32_t(1)); }); });
}
// at 95
Value w6127(const Call& c) { (void)c;     Value xs_43203 = c[0]; Value ys_43204 = c[1]; Value x_43205 = c[2]; 
if (less(x_43205, element(xs_43203, 0.0), 2)) {
return element(ys_43204, 0.0);
}
{ double i_43207 = 1.0;
for (; ({ double t87423 = i_43207; less(Value(t87423), lengthOf(xs_43203, SITE(56529)), 0); }); (i_43207 = (i_43207 + 1.0))) {
if (less(x_43205, element(xs_43203, i_43207), 2)) {
return ({ Value t87428 = element(ys_43204, (i_43207 - 1.0)); add(t87428, Value(({ double t87427 = ({ double t87425 = ({ Value t87424 = element(ys_43204, i_43207); (num(t87424) - num(element(ys_43204, (i_43207 - 1.0)))); }); (t87425 * (num(x_43205) - num(element(xs_43203, (i_43207 - 1.0))))); }); (t87427 / ({ Value t87426 = element(xs_43203, i_43207); (num(t87426) - num(element(xs_43203, (i_43207 - 1.0)))); })); }))); });
}
} }
double n3_43206 = (num(lengthOf(xs_43203, SITE(56530))) - 1.0);
return Value(Jmax(0.0, num(({ Value t87433 = element(ys_43204, n3_43206); add(t87433, Value(({ double t87432 = ({ double t87430 = ({ Value t87429 = element(ys_43204, n3_43206); (num(t87429) - num(element(ys_43204, (n3_43206 - 1.0)))); }); (t87430 * (num(x_43205) - num(element(xs_43203, n3_43206)))); }); (t87432 / ({ Value t87431 = element(xs_43203, n3_43206); (num(t87431) - num(element(xs_43203, (n3_43206 - 1.0)))); })); }))); }))));
}
// function 300
Value w6140(const Call& c) { (void)c;   const Value F6_43238 = c.fn->held_()[0]; const Value k_43239 = c.fn->held_()[1];  Value e_43240 = c[0]; 
Value o_43241 = ({ Value t87614; t87614 = ({ const Value t87615 = get(F6_43238, NM(2191), SITE(56710)); if (t87615.none()) goto L87613; get(t87615, NM(94), SITE(56711)); }); L87613: t87614; });
if (!truthy(o_43241)) {
return undefined;
}
(void)({ const Value t87616 = Value(function(w6141, "", 1, {F6_43238}, 2)); set(o_43241, NM(2360), t87616, SITE(56712)); t87616; });
(void)({ const Value t87617 = get(e_43240, NM(2448), SITE(56713)); set(o_43241, NM(2449), t87617, SITE(56714)); t87617; });
(void)({ const Value t87618 = o_43241; ({ const Value t87619[] = {({ const Value t87620[] = {k_43239, made(SHAPE(1081), {Value(false), Value(true), get(e_43240, NM(2359), SITE(56715)), get(e_43240, NM(2451), SITE(56716)), get(e_43240, NM(2452), SITE(56717)), get(e_43240, NM(2353), SITE(56718)), get(e_43240, NM(2354), SITE(56719)), get(e_43240, NM(2453), SITE(56720)), get(e_43240, NM(2454), SITE(56721))})}; construct((truthy(({ const Value t87621 = k_43239; ({ const Value t87622[] = {TX(5039)}; invoke(t87621, NM(354), SITE(56724), t87622, uint32_t(1)); }); })) ? global(NM(2455), SITE(56722)) : global(NM(2456), SITE(56723))), t87620, uint32_t(2)); })}; invoke(t87618, NM(2457), SITE(56725), t87619, uint32_t(1)); }); });
(void)({ const double t87623 = 0.0; set(o_43241, NM(2449), Value(t87623), SITE(56726)); t87623; });
return undefined;
}
// roomy 646
Value w6182(const Call& c) { (void)c;      
return ({ const Value t87968 = get(get(global(NM(5), SITE(57079)), NM(6), SITE(57080)), NM(18), SITE(57081)); ({ const Value t87969[] = {TX(4820)}; invoke(t87968, NM(2346), SITE(57082), t87969, uint32_t(1)); }); });
}
// berth 652
Value w6188(const Call& c) { Globals& G = *now_; (void)c;     Value w_43392 = c[0]; 
return ((!truthy(get(G.low_60, NM(2366), SITE(57108))) || !truthy(call(G.there_61, undefined, nullptr, uint32_t(0)))) ? ({ const Value t87987[] = {w_43392}; call(G.flanks_70, undefined, t87987, uint32_t(1)); }) : (truthy(call(G.roomy_65, undefined, nullptr, uint32_t(0))) ? (truthy(({ const bool t87988 = !truthy(get(G.EYE_73, NM(1783), SITE(57106))); !t87988 ? Value(t87988) : get(G.HUD_63, NM(218), SITE(57107)); })) ? listed({Value(6.0), add(call(G.slim_67, undefined, nullptr, uint32_t(0)), Value(8.0))}) : listed({add(call(G.slim_67, undefined, nullptr, uint32_t(0)), Value(20.0)), (truthy(get(G.EYE_73, NM(1783), SITE(57105))) ? Value(14.0) : add(call(G.slim_67, undefined, nullptr, uint32_t(0)), Value(20.0)))})) : listed({({ const Value t87989[] = {Value((num(w_43392) * 0.2)), Value(52.0), Value(62.0)}; call(G.clamp_34, undefined, t87989, uint32_t(3)); }), Value(0.0)})));
}
// constructor 1029
Value w6247(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_43656 = c[0]; 
(void)({ const Value t88561 = ({ const Value t88560[] = {el2_43656}; construct(G.Surface_48, t88560, uint32_t(1)); }); set(self, NM(77), t88561, SITE(57605)); t88561; });
return self;
}
// dots 4069
Value w6470(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_45057 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Box* s2_45202 = box(c[0]); Value px3_45203 = c[1]; Value py2_45204 = c[2]; Value h4_45205 = c[3]; Value on13_45206 = c[4]; Value ghost2_45207 = c[5]; Value t92110 = c[6]; if (t92110.undef()) t92110 = Value(object()); Value o_45208 = t92110; 
if (truthy(({ const Value t92112 = get(self, NM(94), SITE(59704)); !truthy(t92112) ? t92112 : ({ const Value t92111[] = {on13_45206}; call(G.bright_110, undefined, t92111, uint32_t(1)); }); }))) {
(void)({ const Value t92113 = get(self, NM(94), SITE(59705)); ({ const Value t92114[] = {Value(function(w6471, "", 0, {Value(reinterpret_cast<uint64_t>(s2_45202), 0), px3_45203, py2_45204, h4_45205, on13_45206, o_45208, self}, 2))}; invoke(t92113, NM(2), SITE(59706), t92114, uint32_t(1)); }); });
}
Value x_45209 = get(self, NM(7), SITE(59707)); double d_45210 = (num(h4_45205) / 7.0); Value n3_45211 = ({ const Value t92115 = get(o_45208, NM(1610), SITE(59708)); truthy(t92115) ? t92115 : Value(0.0); });
(void)(s2_45202->v = Value(toStr(s2_45202->v)));
if (truthy(n3_45211)) {
(void)(s2_45202->v = ({ const Value t92116 = s2_45202->v; ({ const Value t92117[] = {n3_45211, TX(197)}; invoke(t92116, NM(987), SITE(59709), t92117, uint32_t(2)); }); }));
}
double W8_45212 = (((num(lengthOf(s2_45202->v, SITE(59710))) * 6.0) * d_45210) - d_45210); double sx_45213 = (truthy(get(o_45208, NM(2462), SITE(59712))) ? Jmin(1.0, (num(get(o_45208, NM(2462), SITE(59711))) / W8_45212)) : 1.0);
(void)({ const Value t92118 = x_45209; invoke(t92118, NM(31), SITE(59713), nullptr, uint32_t(0)); });
(void)({ const Value t92119 = x_45209; ({ const Value t92120[] = {px3_45203, py2_45204}; invoke(t92119, NM(180), SITE(59714), t92120, uint32_t(2)); }); });
(void)({ const Value t92121 = x_45209; ({ const Value t92122[] = {Value(sx_45213), Value(1.0)}; invoke(t92121, NM(155), SITE(59715), t92122, uint32_t(2)); }); });
for (Walk t92123(listed({Value(0.0), Value(1.0)})); t92123.next();) { Value lit6_45215 = t92123.now();
{
Value col_45216 = (truthy(lit6_45215) ? on13_45206 : ghost2_45207);
if (!truthy(col_45216)) {
continue;
}
(void)({ const Value t92124 = col_45216; set(x_45209, NM(25), t92124, SITE(59716)); t92124; });
{ double c2_45217 = 0.0;
for (; ({ double t92126 = c2_45217; less(Value(t92126), lengthOf(s2_45202->v, SITE(59717)), 0); }); (c2_45217 = (c2_45217 + 1.0))) {
{ double i_45218 = 0.0;
for (; (i_45218 < 7.0); (i_45218 = (i_45218 + 1.0))) {
{
Value m3_45219 = ({ const Value t92128[] = {({ Value t92132 = ({ const Value t92131 = ({ Value t92130 = G.DOT_104; element(t92130, ({ Value t92129 = s2_45202->v; element(t92129, c2_45217); })); }); truthy(t92131) ? t92131 : element(G.DOT_104, TX(197)); }); element(t92132, i_45218); }), Value(36.0)}; call(global(NM(1106), SITE(59718)), undefined, t92128, uint32_t(2)); });
{ double j_45220 = 0.0;
for (; (j_45220 < 5.0); (j_45220 = (j_45220 + 1.0))) {
if (equal(Value(double(i32(double(i32(num(m3_45219)) >> (u32((4.0 - j_45220)) & 31))) & i32(1.0))), lit6_45215)) {
(void)({ const Value t92134 = x_45209; ({ const Value t92135[] = {Value(((((-W8_45212) / 2.0) + (({ double t92136 = (c2_45217 * 6.0); (t92136 + j_45220); }) * d_45210)) + (d_45210 * 0.07))), Value((({ double t92137 = ((-num(h4_45205)) / 2.0); (t92137 + (i_45218 * d_45210)); }) + (d_45210 * 0.07))), Value((d_45210 * 0.86)), Value((d_45210 * 0.86))}; invoke(t92134, NM(44), SITE(59719), t92135, uint32_t(4)); }); });
}
} }
}
} }
} }
}
}
Value q2_45214 = ({ const Value t92138 = s2_45202->v; invoke(t92138, NM(1056), SITE(59720), nullptr, uint32_t(0)); });
(void)({ Value t92140; t92140 = ({ const Value t92141 = _Pen_45057->v; const Value t92142 = get(t92141, NM(476), SITE(59721)); if (t92142.none()) goto L92139; ({ const Value t92143[] = {x_45209, q2_45214, Value((((W8_45212 / 2.0) - ((num(lengthOf(q2_45214, SITE(59722))) * 6.0) * d_45210)) + d_45210)), Value(((-num(h4_45205)) / 2.0)), Value((((num(lengthOf(q2_45214, SITE(59723))) * 6.0) * d_45210) - d_45210)), h4_45205}; call(t92142, t92141, t92143, uint32_t(6)); }); }); L92139: t92140; });
(void)({ const Value t92144 = x_45209; invoke(t92144, NM(38), SITE(59724), nullptr, uint32_t(0)); });
return undefined;
}
// bowl 4186
Value w6486(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_45285 = c[0]; Value py2_45286 = c[1]; Value r_45287 = c[2]; Value c0_45288 = c[3]; Value c1_45289 = c[4]; 
Value g_45290 = ({ const Value t92243 = get(self, NM(7), SITE(59802)); ({ const Value t92244[] = {px3_45285, Value((num(py2_45286) - (num(r_45287) * 0.3))), Value((num(r_45287) * 0.1)), px3_45285, py2_45286, r_45287}; invoke(t92243, NM(42), SITE(59803), t92244, uint32_t(6)); }); });
(void)({ const Value t92245 = g_45290; ({ const Value t92246[] = {Value(0.0), c0_45288}; invoke(t92245, NM(43), SITE(59804), t92246, uint32_t(2)); }); });
(void)({ const Value t92247 = g_45290; ({ const Value t92248[] = {Value(1.0), c1_45289}; invoke(t92247, NM(43), SITE(59805), t92248, uint32_t(2)); }); });
(void)({ const Value t92249 = self; ({ const Value t92250[] = {px3_45285, py2_45286, r_45287, g_45290}; invoke(t92249, NM(231), SITE(59806), t92250, uint32_t(4)); }); });
return undefined;
}
// back 5282
Value w6596(const Call& c) { Globals& G = *now_; (void)c;     Value p_45849 = c[0]; Value S37_45850 = c[1]; 
Value x_45851 = get(p_45849, NM(7), SITE(60871));
(void)({ const Value t93929 = TX(5254); set(x_45851, NM(25), t93929, SITE(60872)); t93929; });
(void)({ const Value t93930 = TX(6040); set(x_45851, NM(158), t93930, SITE(60873)); t93930; });
(void)({ const double t93931 = 1.6; set(x_45851, NM(162), Value(t93931), SITE(60874)); t93931; });
for (Walk t93932(listed({Value(1.0), Value(0.0)})); t93932.next();) { Value w_45852 = t93932.now();
{
(void)({ const Value t93933 = x_45851; invoke(t93933, NM(159), SITE(60875), nullptr, uint32_t(0)); });
for (Walk t93934(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t93934.next();) { const Value t93935 = listOf(t93934.now()); Value a2_45853 = element(t93935, 0.0); Value b_45854 = element(t93935, 1.0);
{
(void)({ const Value t93936 = x_45851; ({ const Value t93937[] = {Value(((num(a2_45853) * 78.0) + 20.0)), Value((num(b_45854) * 78.0))}; invoke(t93936, NM(166), SITE(60876), t93937, uint32_t(2)); }); });
(void)({ const Value t93938 = x_45851; ({ const Value t93939[] = {Value((num(a2_45853) * 78.0)), Value((num(b_45854) * 78.0)), Value(20.0), Value(0.0), Value(G.TAU2_95)}; invoke(t93938, NM(175), SITE(60877), t93939, uint32_t(5)); }); });
}
}
if (truthy(w_45852)) { (void)({ const Value t93940 = x_45851; invoke(t93940, NM(163), SITE(60878), nullptr, uint32_t(0)); });
 } else { (void)({ const Value t93941 = x_45851; invoke(t93941, NM(161), SITE(60879), nullptr, uint32_t(0)); });
 }
}
}
(void)({ const Value t93942 = p_45849; ({ const Value t93943[] = {Value(0.0), Value((-11.0)), Value(88.0), TX(5254)}; invoke(t93942, NM(231), SITE(60880), t93943, uint32_t(4)); }); });
(void)({ const Value t93944 = p_45849; ({ const Value t93945[] = {Value(0.0), Value((-11.0)), Value(87.0), Value(1.6), TX(6040)}; invoke(t93944, NM(47), SITE(60881), t93945, uint32_t(5)); }); });
(void)({ const Value t93946 = p_45849; ({ const Value t93947[] = {Value((-78.0)), Value((-20.0)), Value(156.0), Value(98.0), TX(5254)}; invoke(t93946, NM(214), SITE(60882), t93947, uint32_t(5)); }); });
for (Walk t93948(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t93948.next();) { const Value t93949 = listOf(t93948.now()); Value a2_45855 = element(t93949, 0.0); Value b_45856 = element(t93949, 1.0);
(void)({ const Value t93950 = p_45849; ({ const Value t93951[] = {Value((num(a2_45855) * 80.0)), Value((num(b_45856) * 80.0)), Value(7.5), Value((((num(a2_45855) * num(b_45856)) * 0.9) + 0.2))}; invoke(t93950, NM(2523), SITE(60883), t93951, uint32_t(4)); }); });
}
(void)({ const Value t93952 = p_45849; ({ const Value t93953[] = {Value(0.0), Value((-11.0)), Value(82.0), TX(5244)}; invoke(t93952, NM(231), SITE(60884), t93953, uint32_t(4)); }); });
(void)({ const Value t93954 = p_45849; ({ const Value t93955[] = {Value(0.0), Value((-11.0)), Value(81.0), Value(1.4), TX(5159)}; invoke(t93954, NM(47), SITE(60885), t93955, uint32_t(5)); }); });
(void)({ const Value t93956 = p_45849; ({ const Value t93957[] = {Value(0.0), Value((-11.0)), Value(78.5), TX(6041), TX(5958)}; invoke(t93956, NM(683), SITE(60886), t93957, uint32_t(5)); }); });
(void)({ const Value t93958 = p_45849; ({ const Value t93959[] = {S37_45850, Value(75.0), made(SHAPE(1175), {Value(10.0), Value(5.0), listed({Value(17.0), Value(11.0), Value(7.0)}), listed({Value(4.6), Value(2.6), Value(1.5)}), listed({TX(6042), TX(6042), TX(6043)}), Value((truthy(get(S37_45850, NM(438), SITE(60887))) ? 800.0 : 0.0))})}; invoke(t93958, NM(2508), SITE(60888), t93959, uint32_t(3)); }); });
(void)({ const Value t93960 = p_45849; ({ const Value t93961[] = {S37_45850, Value(43.0), Value(18.5), TX(6042), made(SHAPE(1176), {G.RAF_121, Value((truthy(get(S37_45850, NM(438), SITE(60889))) ? 500.0 : 0.0))})}; invoke(t93960, NM(2509), SITE(60890), t93961, uint32_t(5)); }); });
(void)({ const Value t93962 = p_45849; ({ const Value t93963[] = {TX(6028), Value(0.0), Value((-28.0)), Value(9.6), TX(6042), made(SHAPE(1154), {TX(5618), Value(700.0)})}; invoke(t93962, NM(37), SITE(60891), t93963, uint32_t(6)); }); });
(void)({ const Value t93964 = p_45849; ({ const Value t93965[] = {Value((-52.0)), Value(75.0), Value(104.0), Value(23.0), Value(2.0), TX(4552), TX(1574)}; invoke(t93964, NM(82), SITE(60892), t93965, uint32_t(7)); }); });
return undefined;
}
// back 5991
Value w6664(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46186 = c[0]; Value S37_46187 = c[1]; 
(void)({ const Value t94937 = p_46186; ({ const Value t94938[] = {row({-150.0, 70.0, -138.0, -84.0, -118.0, -99.0, 118.0, -99.0, 138.0, -84.0, 150.0, 70.0, 124.0, 99.0, -124.0, 99.0}), Value(14.0), TX(5396), TX(5926), Value(1.4)}; invoke(t94937, NM(278), SITE(61519), t94938, uint32_t(5)); }); });
(void)({ const Value t94939 = p_46186; ({ const Value t94940[] = {row({-140.0, 66.0, -128.0, -80.0, 128.0, -80.0, 140.0, 66.0, 118.0, 90.0, -118.0, 90.0}), Value(10.0), ({ const Value t94941 = p_46186; ({ const Value t94942[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(90.0), TX(6215), TX(6216)}; invoke(t94941, NM(1062), SITE(61520), t94942, uint32_t(6)); }); }), TX(6217)}; invoke(t94939, NM(278), SITE(61521), t94940, uint32_t(4)); }); });
for (Walk t94943(listed({Value((-1.0)), Value(1.0)})); t94943.next();) { Value m3_46190 = t94943.now();
(void)({ const Value t94944 = p_46186; ({ const Value t94945[] = {listed({Value((num(m3_46190) * 128.0)), Value((-80.0)), Value((num(m3_46190) * 104.0)), Value((-62.0)), Value((num(m3_46190) * 112.0)), Value(72.0), Value((num(m3_46190) * 118.0)), Value(90.0), Value((num(m3_46190) * 140.0)), Value(66.0)}), Value(0.0), TX(6218), TX(6219), Value(1.2)}; invoke(t94944, NM(278), SITE(61522), t94945, uint32_t(5)); }); });
}
(void)({ const Value t94946 = p_46186; ({ const Value t94947[] = {listed({Value((-128.0)), Value((-80.0)), Value(128.0), Value((-80.0)), Value(104.0), Value((-62.0)), Value((-104.0)), Value((-62.0))}), Value(0.0), TX(6220), TX(6219), Value(1.2)}; invoke(t94946, NM(278), SITE(61523), t94947, uint32_t(5)); }); });
(void)({ const Value t94948 = p_46186; ({ const Value t94949[] = {listed({Value((-112.0)), Value(72.0), Value(112.0), Value(72.0), Value(118.0), Value(90.0), Value((-118.0)), Value(90.0)}), Value(0.0), TX(6221), TX(6219), Value(1.2)}; invoke(t94948, NM(278), SITE(61524), t94949, uint32_t(5)); }); });
(void)({ const Value t94950[] = {Value(40.0), Value(function(w6665, "", 2, {p_46186, S37_46187, self}, 2))}; call(G.rowOf_135, undefined, t94950, uint32_t(2)); });
double n3_46188 = ({ Value t94951 = get(S37_46187, NM(288), SITE(61525)); (num(t94951) / num(get(S37_46187, NM(2534), SITE(61526)))); }); Value e_46189 = ({ const Value t94952 = p_46186; ({ const Value t94953[] = {S37_46187, Value((192.0 / n3_46188)), Value(8.0)}; invoke(t94952, NM(304), SITE(61527), t94953, uint32_t(3)); }); });
{ Value i_46193 = Value(0.0);
for (; less(i_46193, Value(n3_46188), 2); (void)(i_46193 = add(i_46193, e_46189))) {
{
double f3_46194 = (num(i_46193) / n3_46188);
(void)({ const Value t94955 = p_46186; ({ const Value t94956[] = {Value(({ double t94958 = ({ Value t94957 = i_46193; (num(t94957) * num(get(S37_46187, NM(2534), SITE(61528)))); }); (t94958 / num(get(S37_46187, NM(2510), SITE(61529)))); })), ({ const Value t94959 = self; ({ const Value t94960[] = {Value(f3_46194)}; invoke(t94959, NM(83), SITE(61530), t94960, uint32_t(1)); }); }), Value(((-48.0) + 5.0)), Value(8.0), (({ double t94962 = ({ Value t94961 = i_46193; (num(t94961) * num(get(S37_46187, NM(2534), SITE(61531)))); }); less(Value(t94962), get(S37_46187, NM(1097), SITE(61532)), 3); }) ? TX(6222) : TX(6223)), ({ Obj* t94963 = object(2); copyInto(t94963, G.SQUARE_129); t94963->put(NM(122), Value(0.12)); Value{t94963}; })}; invoke(t94955, NM(2507), SITE(61533), t94956, uint32_t(6)); }); });
}
} }
(void)({ const Value t94964 = p_46186; ({ const Value t94965[] = {add(TX(5175), get(S37_46187, NM(2510), SITE(61534))), Value(84.0), Value(21.0), Value(8.0), TX(6224)}; invoke(t94964, NM(596), SITE(61535), t94965, uint32_t(5)); }); });
return undefined;
}
// a2 7169
Value f6793(double f3_46794) { Globals& G = *now_; 
return ({ const Value t96407[] = {({ const Value t96408[] = {Value((-92.0)), Value(92.0), Value(f3_46794)}; call(G.mix2_149, undefined, t96408, uint32_t(3)); })}; call(G.rad_150, undefined, t96407, uint32_t(1)); });
}
// tint 7668
Value w6855(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_47019 = c[0]; Value b_47020 = c[1]; Value f3_47021 = c[2]; 
(void)({ const Value t96927 = get(self, NM(171), SITE(63318)); ({ const Value t96928[] = {Value(function(w6856, "", 2, {a2_47019, b_47020, f3_47021}, 2))}; invoke(t96927, NM(21), SITE(63319), t96928, uint32_t(1)); }); });
return undefined;
}
// lone 7790
Value w6870(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_47143 = c[0]; Value c2_47144 = c[1]; Value ink_47145 = c[2]; 
const Value t97152 = c2_47144; needObject(t97152); Value r_47146 = get(t97152, NM(126), SITE(63517)); Value k_47147 = get(t97152, NM(135), SITE(63518)); const Value t97153 = listOf(get(c2_47144, NM(77), SITE(63519))); Value lo_47148 = element(t97153, 0.0); Value hi_47149 = element(t97153, 1.0); Value kc_47150 = get(p_47143, NM(2551), SITE(63520)); Value X_47151 = ({ Value t97154 = get(c2_47144, NM(7), SITE(63521)); add(t97154, element(get(c2_47144, NM(854), SITE(63522)), 0.0)); }); Value Y_47152 = ({ Value t97155 = get(c2_47144, NM(241), SITE(63523)); add(t97155, element(get(c2_47144, NM(854), SITE(63524)), 1.0)); }); double least_47153 = (G.LEAST2_157 / num(kc_47150)); double h4_47154 = Jmax((num(r_47146) * num(({ const Value t97156 = get(c2_47144, NM(2564), SITE(63525)); truthy(t97156) ? t97156 : Value(0.24); }))), least_47153); Value I2_47155 = get(c2_47144, NM(2506), SITE(63526));
(void)({ const Value t97157 = k_47147; set(self, NM(53), t97157, SITE(63527)); t97157; });
if ((h4_47154 > (num(r_47146) * 0.42))) {
return undefined;
}
Value lab2_47156 = get(c2_47144, NM(2570), SITE(63528));
if (!truthy(lab2_47156)) {
(void)(lab2_47156 = (equal(k_47147, TX(5070)) ? listed({listed({lo_47148, TX(4038)}), listed({Value((num(add(lo_47148, hi_47149)) / 2.0)), TX(5154)}), listed({hi_47149, TX(5142)})}) : (equal(k_47147, TX(6419)) ? listed({listed({Value(8.0), TX(5144)}), listed({Value(12.0), TX(6400)}), listed({Value(16.0), TX(5146)})}) : (equal(k_47147, TX(4902)) ? ({ const Value t97159 = ({ Arr* t97158 = array(5); t97158->push(listed({Value(std::ceil(num(lo_47148))), Value(toStr(Value(std::fabs(std::ceil(num(lo_47148))))))})); t97158->push(listed({Value(0.0), TX(10)})); t97158->push(listed({Value(1.0), TX(4600)})); spread(t97158, (less(hi_47149, Value(2.0), 3) ? listed({listed({Value(2.0), TX(5611)})}) : Value(array()))); spread(t97158, (less(hi_47149, Value(3.0), 3) ? listed({listed({Value(3.0), TX(6401)})}) : Value(array()))); Value{t97158}; }); ({ const Value t97160[] = {Value(function(w6871, "", 3, {}, 2))}; invoke(t97159, NM(52), SITE(63529), t97160, uint32_t(1)); }); }) : listed({listed({lo_47148, Value(toStr(lo_47148))}), listed({hi_47149, Value(toStr(hi_47149))})})))));
}
if (((equal(k_47147, TX(5070)) && !truthy(get(c2_47144, NM(2570), SITE(63530)))) && less(({ const Value t97161 = G.U_21; ({ const Value t97162[] = {TX(4965), Value(100.0)}; invoke(t97161, NM(302), SITE(63531), t97162, uint32_t(2)); }); }), Value(150.0), 1))) {
(void)(lab2_47156 = listed({listed({lo_47148, TX(5536)}), listed({Value((num(add(lo_47148, hi_47149)) / 2.0)), TX(6420)}), listed({hi_47149, TX(6421)})}));
}
if ((equal(k_47147, TX(5072)) && equal(({ const Value t97163 = G.U_21; ({ const Value t97164[] = {TX(5045)}; invoke(t97163, NM(64), SITE(63532), t97164, uint32_t(1)); }); }), TX(6422)))) {
(void)(lab2_47156 = ({ const Value t97165 = lab2_47156; ({ const Value t97166[] = {Value(function(w6873, "", 1, {}, 2))}; invoke(t97165, NM(16), SITE(63533), t97166, uint32_t(1)); }); }));
}
Value put6_47157 = Value(array());
for (Walk t97167(lab2_47156); t97167.next();) { const Value t97168 = listOf(t97167.now()); Value v_47164 = element(t97168, 0.0); Value s2_47165 = element(t97168, 1.0);
{
Value a2_47166 = ({ const Value t97169 = self; ({ const Value t97170[] = {c2_47144, v_47164}; invoke(t97169, NM(2563), SITE(63534), t97170, uint32_t(2)); }); }); double C5_47167 = std::cos(num(a2_47166)); double q2_47168 = std::sin(num(a2_47166)); double wd_47169 = ((num(lengthOf(s2_47165, SITE(63535))) * 0.72) * h4_47154); double R3_47170 = (({ Value t97171 = get(c2_47144, NM(2569), SITE(63536)); (num(t97171) - (num(r_47146) * 0.2)); }) - (((std::fabs(C5_47167) * wd_47169) + (std::fabs(q2_47168) * h4_47154)) / 2.0)); Value e_47171 = listed({s2_47165, add(X_47151, Value((C5_47167 * R3_47170))), add(Y_47152, Value((q2_47168 * R3_47170))), Value(wd_47169)});
if (truthy(({ const Value t97172 = put6_47157; ({ const Value t97173[] = {Value(function(w6874, "", 1, {e_47171, Value(wd_47169), Value(h4_47154)}, 2))}; invoke(t97172, NM(304), SITE(63537), t97173, uint32_t(1)); }); }))) {
(void)({ const Value t97174 = put6_47157; ({ const Value t97175[] = {e_47171}; invoke(t97174, NM(2), SITE(63538), t97175, uint32_t(1)); }); });
}
}
}
for (Walk t97176(put6_47157); t97176.next();) { const Value t97177 = listOf(t97176.now()); Value s2_47173 = element(t97177, 0.0); Value a2_47174 = element(t97177, 1.0); Value b_47175 = element(t97177, 2.0);
(void)({ const Value t97178 = self; ({ const Value t97179[] = {p_47143, s2_47173, a2_47174, b_47175, Value(h4_47154), I2_47155, ({ Obj* t97180 = object(2); copyInto(t97180, get(c2_47144, NM(121), SITE(63539))); t97180->put(NM(2484), Value(0.0)); Value{t97180}; })}; invoke(t97178, NM(1743), SITE(63540), t97179, uint32_t(7)); }); });
}
bool top2_47158 = (std::fabs(({ Value t97181 = element(get(c2_47144, NM(95), SITE(63541)), 1.0); (num(t97181) - num(element(get(c2_47144, NM(95), SITE(63542)), 0.0))); })) > 200.0);
if (truthy(({ const Value t97183 = ({ const Value t97182 = get(c2_47144, NM(1502), SITE(63543)); !truthy(t97182) ? t97182 : Value(!equal(get(c2_47144, NM(2571), SITE(63544)), Value(0.0))); }); !truthy(t97183) ? t97183 : Value(!truthy(get(c2_47144, NM(82), SITE(63545)))); }))) {
{
double hi__47176 = ({ double t97185 = (num(r_47146) * 0.42); Jmin(t97185, ({ double t97184 = (num(r_47146) * 0.3); Jmax(t97184, (7.0 / num(kc_47150))); })); }); Value m3_47177 = ({ const Value t97186[] = {Value(((num(({ Value t97187 = element(get(c2_47144, NM(95), SITE(63546)), 0.0); add(t97187, element(get(c2_47144, NM(95), SITE(63547)), 1.0)); })) / 2.0) + 180.0))}; call(G.rad_150, undefined, t97186, uint32_t(1)); }); double d_47178 = (truthy(({ const Value t97189 = ({ const bool t97188 = top2_47158; t97188 ? Value(t97188) : element(get(c2_47144, NM(854), SITE(63548)), 0.0); }); truthy(t97189) ? t97189 : element(get(c2_47144, NM(854), SITE(63549)), 1.0); })) ? 0.5 : 0.52); Value iy_47179 = add(Y_47152, Value((num(({ const Value t97194 = ({ Value t97191; t97191 = ({ const Value t97192 = get(c2_47144, NM(2571), SITE(63550)); if (t97192.none()) goto L97190; element(t97192, 1.0); }); L97190: t97191; }); !t97194.none() ? t97194 : Value(((std::sin(num(m3_47177)) * d_47178) * (truthy(({ const Value t97193 = element(get(c2_47144, NM(854), SITE(63551)), 0.0); truthy(t97193) ? t97193 : element(get(c2_47144, NM(854), SITE(63552)), 1.0); })) ? 0.4 : 1.0))); })) * num(r_47146))));
(void)({ const Value t97195 = p_47143; ({ const Value t97196[] = {get(c2_47144, NM(1502), SITE(63553)), add(X_47151, Value((num(({ const Value t97201 = ({ Value t97198; t97198 = ({ const Value t97199 = get(c2_47144, NM(2571), SITE(63554)); if (t97199.none()) goto L97197; element(t97199, 0.0); }); L97197: t97198; }); !t97201.none() ? t97201 : Value(((std::cos(num(m3_47177)) * d_47178) * (truthy(({ const Value t97200 = element(get(c2_47144, NM(854), SITE(63555)), 0.0); truthy(t97200) ? t97200 : element(get(c2_47144, NM(854), SITE(63556)), 1.0); })) ? 0.4 : 1.0))); })) * num(r_47146)))), iy_47179, Value(hi__47176), ({ const Value t97202[] = {get(c2_47144, NM(239), SITE(63557)), get(c2_47144, NM(115), SITE(63558)), Value(0.85)}; call(ink_47145, undefined, t97202, uint32_t(3)); })}; invoke(t97195, NM(1502), SITE(63559), t97196, uint32_t(5)); }); });
if (equal(k_47147, TX(6423))) {
(void)({ const Value t97203 = p_47143; ({ const Value t97204[] = {TX(1440), add(X_47151, Value((num(r_47146) * 0.34))), iy_47179, Value((hi__47176 * 0.8)), ({ const Value t97205[] = {get(c2_47144, NM(239), SITE(63560)), get(c2_47144, NM(115), SITE(63561)), Value(0.85)}; call(ink_47145, undefined, t97205, uint32_t(3)); })}; invoke(t97203, NM(2553), SITE(63562), t97204, uint32_t(5)); }); });
}
}
} else {
if (truthy(({ const Value t97208 = ({ const Value t97207 = ({ const Value t97206 = get(c2_47144, NM(1502), SITE(63563)); !truthy(t97206) ? t97206 : Value(!equal(get(c2_47144, NM(2571), SITE(63564)), Value(0.0))); }); !truthy(t97207) ? t97207 : get(c2_47144, NM(82), SITE(63565)); }); !truthy(t97208) ? t97208 : Value(less(element(get(c2_47144, NM(82), SITE(63566)), 1.0), Value(3.0), 1)); }))) {
(void)({ const Value t97209 = p_47143; ({ const Value t97210[] = {get(c2_47144, NM(1502), SITE(63567)), X_47151, ({ Value t97211 = get(c2_47144, NM(241), SITE(63568)); add(t97211, Value((num(element(get(c2_47144, NM(82), SITE(63569)), 1.0)) * 0.27))); }), Value(({ double t97212 = (num(element(get(c2_47144, NM(82), SITE(63570)), 1.0)) * 0.3); Jmax(t97212, (7.0 / num(kc_47150))); })), ({ const Value t97213[] = {get(c2_47144, NM(239), SITE(63571)), get(c2_47144, NM(115), SITE(63572)), Value(0.85)}; call(ink_47145, undefined, t97213, uint32_t(3)); })}; invoke(t97209, NM(1502), SITE(63573), t97210, uint32_t(5)); }); });
} else {
if (((equal(k_47147, TX(4902)) && !equal(get(c2_47144, NM(2571), SITE(63574)), Value(0.0))) && ({ double t97214 = ((num(r_47146) * 0.3) * num(kc_47150)); (t97214 > G.LEAST2_157); }))) {
(void)({ const Value t97215 = p_47143; ({ const Value t97216[] = {TX(5145), X_47151, add(Y_47152, Value((num(r_47146) * 0.56))), Value(Jmax((num(r_47146) * 0.2), least_47153)), ({ const Value t97217[] = {get(c2_47144, NM(239), SITE(63575)), get(c2_47144, NM(115), SITE(63576)), Value(0.85)}; call(ink_47145, undefined, t97217, uint32_t(3)); }), TX(11), Value(500.0), Value(0.85)}; invoke(t97215, NM(2553), SITE(63577), t97216, uint32_t(8)); }); });
}
}
}
return undefined;
}
// workOf 10164
Value w7069(const Call& c) { Globals& G = *now_; (void)c;     Value name_48085 = c[0]; Value sh3_48086 = c[1]; 
Value w_48087 = ({ const Value t99196 = G.store_375; ({ const Value t99197[] = {sh3_48086}; invoke(t99196, NM(176), SITE(65288), t99197, uint32_t(1)); }); });
if (({ Value t99198 = w_48087; equal(t99198, ({ 0.0; undefined; })); })) {
{
double s2_48088 = 0.0;
Value l_48089 = (truthy(get(sh3_48086, NM(208), SITE(65291))) ? ({ const Value t99199 = get(sh3_48086, NM(208), SITE(65289)); ({ const Value t99200[] = {Value((-1.0))}; invoke(t99199, NM(53), SITE(65290), t99200, uint32_t(1)); }); }) : sh3_48086);
for (Walk t99201(l_48089); t99201.next();) { Value p_48090 = t99201.now();
(void)(s2_48088 = Jmod(({ double t99203 = ({ double t99202 = (s2_48088 * 31.0); (t99202 + std::fabs(double(i32((num(element(p_48090, 0.0)) * 997.0)) | i32(0.0)))); }); (t99203 + double(i32((num(element(p_48090, 1.0)) * 499.0)) | i32(0.0))); }), 99991.0));
}
(void)({ const Value t99204 = G.store_375; ({ const Value t99205[] = {sh3_48086, (w_48087 = ({ Value t99208 = ({ const Value t99206 = name_48085; ({ const Value t99207[] = {regex(TX(6458), ""), TX(2)}; invoke(t99206, NM(1536), SITE(65292), t99207, uint32_t(2)); }); }); f85(t99208, sh3_48086, s2_48088); }))}; invoke(t99204, NM(179), SITE(65293), t99205, uint32_t(2)); }); });
}
}
return w_48087;
}
// less 10885
Value w7086(const Call& c) { Globals& G = *now_; (void)c;     Value W8_48156 = c[0]; 
return Value((G.up_433 ? 1.0 : Jmin(1.0, Jmax(0.0, (2.0 - ({ double t99314 = (2.0 * num(W8_48156)); (t99314 / num(get(G.S4_411, NM(299), SITE(65363)))); }))))));
}
// cell 11207
Value w7117(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_48233 = c[0]; 
Value b_48234 = ({ const Value t99413 = get(self, NM(1610), SITE(65449)); ({ const Value t99414[] = {i_48233}; invoke(t99413, NM(176), SITE(65450), t99414, uint32_t(1)); }); });
if (({ Value t99415 = b_48234; !equal(t99415, ({ 0.0; undefined; })); })) {
return b_48234;
}
Value w_48235 = get(self, NM(4), SITE(65451)); Value sd_48236 = get(w_48235, NM(106), SITE(65452)); Value RG_48238 = get(get(w_48235, NM(78), SITE(65453)), NM(392), SITE(65454));
(void)(b_48234 = null);
{ double t_48240 = 0.0;
for (; ((t_48240 < 7.0) && !truthy(b_48234)); (t_48240 = (t_48240 + 1.0))) {
{
double s2_48241 = ({ Value t99419 = ({ Value t99418 = add(i_48233, Value(0.2)); add(t99418, Value((0.6 * num(({ const Value t99417[] = {sd_48236, Value((2620.0 + t_48240)), i_48233}; call(G.hash_224, undefined, t99417, uint32_t(3)); }))))); }); (num(t99419) * G.CELL3_441); }); const Value t99422 = listOf(({ const Value t99420 = w_48235; ({ const Value t99421[] = {Value(s2_48241)}; invoke(t99420, NM(400), SITE(65455), t99421, uint32_t(1)); }); })); Value ka_48242 = element(t99422, 0.0); Value kb_48243 = element(t99422, 1.0); Value u_48244 = element(t99422, 2.0); Value name_48245 = (less(u_48244, Value(0.5), 1) ? kb_48243 : ka_48242); Value T4_48246 = element(get(self, NM(959), SITE(65456)), name_48245);
if ((!truthy(T4_48246) || ({ Value t99423 = f7118(0.0, sd_48236, i_48233); less(t99423, element(T4_48246, 0.0), 1); }))) {
continue;
}
(void)(b_48234 = ({ const Value t99424 = self; ({ const Value t99425[] = {Value(s2_48241), element(T4_48246, (1.0 + ({ double t99428 = ({ double t99427 = std::floor(({ Value t99426 = f7118(1.0, sd_48236, i_48233); (num(t99426) * (num(lengthOf(T4_48246, SITE(65457))) - 1.0)); })); (t99427 + double(i32(t_48240) >> (u32(1.0) & 31))); }); Jmod(t99428, (num(lengthOf(T4_48246, SITE(65458))) - 1.0)); }))), name_48245, i_48233, Value(t_48240)}; invoke(t99424, NM(1029), SITE(65459), t99425, uint32_t(5)); }); }));
}
} }
if (less(get(get(self, NM(1610), SITE(65460)), NM(177), SITE(65461)), Value(400.0), 1)) {
(void)({ const Value t99429 = get(self, NM(1610), SITE(65462)); invoke(t99429, NM(178), SITE(65463), nullptr, uint32_t(0)); });
}
(void)({ const Value t99430 = get(self, NM(1610), SITE(65464)); ({ const Value t99431[] = {i_48233, b_48234}; invoke(t99430, NM(179), SITE(65465), t99431, uint32_t(2)); }); });
return b_48234;
}
// at 11338
Value w7133(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_48341 = c[0]; Value z_48342 = c[1]; 
if (((({ Value t99625 = get(self, NM(95), SITE(65653)); equal(t99625, ({ 0.0; undefined; })); }) || less(X_48341, get(self, NM(95), SITE(65654)), 0)) || less(X_48341, get(self, NM(96), SITE(65655)), 1))) {
(void)({ const Value t99626 = self; ({ const Value t99627[] = {X_48341, X_48341}; invoke(t99626, NM(74), SITE(65656), t99627, uint32_t(2)); }); });
}
for (Walk t99628(get(self, NM(183), SITE(65657))); t99628.next();) { Value b_48343 = t99628.now();
{
Value S37_48344 = ({ const Value t99629 = self; ({ const Value t99630[] = {b_48343, X_48341}; invoke(t99629, NM(347), SITE(65658), t99630, uint32_t(2)); }); });
if (truthy(({ const Value t99632 = ({ const Value t99631 = S37_48344; !truthy(t99631) ? t99631 : Value(less(z_48342, element(S37_48344, 0.0), 3)); }); !truthy(t99632) ? t99632 : Value(less(z_48342, element(S37_48344, 1.0), 2)); }))) {
return get(b_48343, NM(171), SITE(65659));
}
}
}
return null;
}
// function 11939
Value w7175(const Call& c) { Globals& G = *now_; (void)c;   const Value X_48607 = c.fn->held_()[0]; const Value K_48606 = c.fn->held_()[1]; const Value h4_48608 = c.fn->held_()[2];  Value a2_48610 = c[0]; 
Value u_48611 = ({ const Value t100351[] = {Value((((num(a2_48610) - num(X_48607)) + 27.0) / 9.0)), Value(0.0), Value(5.999)}; call(G.clamp4_220, undefined, t100351, uint32_t(3)); }); double j_48612 = double(i32(num(u_48611)) | i32(0.0));
return listed({({ const Value t100352 = K_48606; ({ const Value t100353[] = {a2_48610, Value(54.0)}; invoke(t100352, NM(296), SITE(66131), t100353, uint32_t(2)); }); }), add(({ const Value t100354 = K_48606; ({ const Value t100355[] = {({ const Value t100356[] = {element(h4_48608, j_48612), element(h4_48608, (j_48612 + 1.0)), Value((num(u_48611) - j_48612))}; call(G.mix3_221, undefined, t100356, uint32_t(3)); }), Value(54.0)}; invoke(t100354, NM(297), SITE(66132), t100355, uint32_t(2)); }); }), Value(1.0))});
}
// squares 12820
Value w7259(const Call& c) { Globals& G = *now_; (void)c;     Value K_49042 = c[0]; 
for (Walk t101377(get(K_49042, NM(197), SITE(66763))); t101377.next();) { Value i_49043 = t101377.now();
if (equal(get(i_49043, NM(56), SITE(66764)), TX(172))) {
{
if (equal(get(i_49043, NM(85), SITE(66765)), TX(116))) {
(void)({ const Value t101378[] = {K_49042, i_49043, Value(63.0), Value(150.0)}; call(G.before_526, undefined, t101378, uint32_t(4)); });
} else {
if (equal(get(i_49043, NM(85), SITE(66766)), TX(6474))) {
(void)({ const Value t101379[] = {K_49042, i_49043, Value(63.0), Value(142.0), Value(function(w7260, "", 1, {K_49042, i_49043}, 2))}; call(G.before_526, undefined, t101379, uint32_t(5)); });
} else {
if (equal(get(i_49043, NM(85), SITE(66767)), TX(6475))) {
(void)({ const Value t101380[] = {K_49042, i_49043, Value(63.0), Value(118.0), Value(function(w7262, "", 1, {i_49043, K_49042}, 2))}; call(G.before_526, undefined, t101380, uint32_t(5)); });
}
}
}
}
}
}
return undefined;
}
// skiers 14595
Value w7375(const Call& c) { Globals& G = *now_; (void)c;     Value K_49876 = c[0]; Value q2_49877 = c[1]; Value T4_49878 = c[2]; 
{ double j_49879 = 0.0;
for (; (j_49879 < 3.0); (j_49879 = (j_49879 + 1.0))) {
{
Value a2_49880 = ({ const Value t103806[] = {K_49876, Value(0.0), Value(40.0), Value(1.15), Value((num(({ const Value t103807 = T4_49878; ({ const Value t103808[] = {Value(1.0)}; invoke(t103807, NM(126), SITE(68501), t103808, uint32_t(1)); }); })) * 2.0))}; call(G.loop_547, undefined, t103806, uint32_t(5)); });
(void)({ const Value t103809 = K_49876; ({ const Value t103810[] = {Value(({ Value t103813 = ({ Value t103811 = get(q2_49877, NM(77), SITE(68502)); add(t103811, get(a2_49880, NM(7), SITE(68503))); }); (num(t103813) - (({ Value t103812 = get(a2_49880, NM(114), SITE(68504)); (num(t103812) * j_49879); }) * 1.5)); })), get(q2_49877, NM(108), SITE(68505)), ({ Obj* t103814 = object(7); copyInto(t103814, ({ const Value t103815 = K_49876; ({ const Value t103816[] = {({ Value t103817 = get(q2_49877, NM(110), SITE(68506)); add(t103817, Value(j_49879)); })}; invoke(t103815, NM(353), SITE(68507), t103816, uint32_t(1)); }); })); t103814->put(NM(111), Value(({ double t103818 = ((num(get(a2_49880, NM(80), SITE(68508))) / 0.72) * M_PI); (t103818 + j_49879); }))); t103814->put(NM(57), TX(628)); t103814->put(NM(143), Value(3.0)); t103814->put(NM(144), ({ Value t103819 = G.HATS_554; element(t103819, j_49879); })); t103814->put(NM(114), get(a2_49880, NM(114), SITE(68509))); t103814->put(NM(135), Value(((j_49879 == 2.0) ? 0.7 : 1.0))); Value{t103814}; })}; invoke(t103809, NM(125), SITE(68510), t103810, uint32_t(3)); }); });
}
} }
return undefined;
}
// altfarm 15542
Value w7421(const Call& c) { (void)c;     Value K_50285 = c[0]; Value i_50286 = c[1]; Value T4_50287 = c[2]; 
Value P14_50288 = f126(K_50285, T4_50287, made(SHAPE(1270), {Value(0.2), Value((less(({ const Value t105045 = T4_50287; ({ const Value t105046[] = {Value(5.0)}; invoke(t105045, NM(126), SITE(69344), t105046, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double w_50289 = 12.4; double H6_50290 = 3.1; double H22_50291 = 6.2; Value reed3_50292 = listed({Value(126.0), Value(112.0), Value(88.0)}); Value white2_50293 = listed({Value(226.0), Value(222.0), Value(210.0)});
(void)({ const Value t105047 = P14_50288; ({ const Value t105048[] = {Value((w_50289 * 0.5)), Value((-0.3)), Value(27.0), Value((H6_50290 + 0.3)), Value(8.4), listed({Value(146.0), Value(84.0), Value(66.0)}), reed3_50292, Value(4.0)}; invoke(t105047, NM(151), SITE(69345), t105048, uint32_t(8)); }); });
(void)({ const Value t105049 = P14_50288; ({ const Value t105050[] = {Value(15.0), Value(0.9), Value(6.0), Value(1.0), Value(2.9), Value(0.0), Value(1.2), Value(1.4), get(i_50286, NM(106), SITE(69346)), made(SHAPE(30), {white2_50293})}; invoke(t105049, NM(254), SITE(69347), t105050, uint32_t(10)); }); });
(void)({ const Value t105051 = P14_50288; ({ const Value t105052[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(H22_50291)}), listed({Value((w_50289 / 2.0)), Value(13.4)}), listed({Value(w_50289), Value(H22_50291)}), listed({Value(w_50289), Value((-0.3))})}), listed({Value(156.0), Value(82.0), Value(62.0)})}; invoke(t105051, NM(245), SITE(69348), t105052, uint32_t(2)); }); });
Value l_50294 = Value(array());
{ double e_50295 = 0.0;
for (; (e_50295 <= 8.0); (e_50295 = (e_50295 + 1.0))) {
{
double a2_50296 = ((e_50295 * w_50289) / 8.0); double top2_50297 = (H22_50291 + ((1.0 - (std::fabs((a2_50296 - (w_50289 / 2.0))) / (w_50289 / 2.0))) * 7.2));
(void)({ const Value t105054 = l_50294; ({ const Value t105055[] = {listed({listed({Value(a2_50296), Value(0.0)}), listed({Value(a2_50296), Value(top2_50297)})})}; invoke(t105054, NM(2), SITE(69349), t105055, uint32_t(1)); }); });
}
} }
for (Walk t105056(listed({Value(0.0), Value(1.1), Value(2.2), Value(H6_50290), Value(4.2), Value(5.2), Value(H22_50291), Value(7.8), Value(9.4), Value(11.0)})); t105056.next();) { Value b_50298 = t105056.now();
{
double q2_50299 = (less(b_50298, Value(H22_50291), 1) ? ((((num(b_50298) - H22_50291) / 7.2) * w_50289) / 2.0) : 0.0);
(void)({ const Value t105057 = l_50294; ({ const Value t105058[] = {listed({listed({Value(q2_50299), b_50298}), listed({Value((w_50289 - q2_50299)), b_50298})})}; invoke(t105057, NM(2), SITE(69350), t105058, uint32_t(1)); }); });
}
}
(void)({ const Value t105059 = P14_50288; ({ const Value t105060[] = {l_50294, white2_50293, Value(Jmax(0.8, (0.2 * num(get(T4_50287, NM(235), SITE(69351))))))}; invoke(t105059, NM(246), SITE(69352), t105060, uint32_t(3)); }); });
(void)({ const Value t105061 = P14_50288; ({ const Value t105062[] = {listed({listed({Value((-0.7)), Value((H22_50291 - 0.8))}), listed({Value((w_50289 / 2.0)), Value(13.4)}), listed({Value((w_50289 + 0.7)), Value((H22_50291 - 0.8))}), listed({Value((w_50289 + 0.8)), Value((H22_50291 - 0.2))}), listed({Value((w_50289 / 2.0)), Value(14.4)}), listed({Value((-0.8)), Value((H22_50291 - 0.2))})}), ({ const Value t105063 = P14_50288; ({ const Value t105064[] = {reed3_50292}; invoke(t105063, NM(249), SITE(69353), t105064, uint32_t(1)); }); })}; invoke(t105061, NM(245), SITE(69354), t105062, uint32_t(2)); }); });
(void)({ const Value t105065 = P14_50288; ({ const Value t105066[] = {listed({listed({listed({Value((w_50289 / 2.0)), Value(14.2)}), listed({Value(((w_50289 / 2.0) - 1.1)), Value(15.4)})}), listed({listed({Value((w_50289 / 2.0)), Value(14.2)}), listed({Value(((w_50289 / 2.0) + 1.1)), Value(15.4)})})}), white2_50293, Value(Jmax(1.0, (0.2 * num(get(T4_50287, NM(235), SITE(69355))))))}; invoke(t105065, NM(246), SITE(69356), t105066, uint32_t(3)); }); });
(void)({ const Value t105067 = P14_50288; ({ const Value t105068[] = {Value(1.4), Value(1.2), Value(4.0), Value(1.0), Value(2.8), Value(0.0), Value(1.4), Value(1.3), add(get(i_50286, NM(106), SITE(69357)), Value(1.0)), made(SHAPE(30), {white2_50293})}; invoke(t105067, NM(254), SITE(69358), t105068, uint32_t(10)); }); });
(void)({ const Value t105069 = P14_50288; ({ const Value t105070[] = {Value(2.6), Value(4.2), Value(3.0), Value(1.0), Value(3.0), Value(0.0), Value(1.2), Value(1.2), add(get(i_50286, NM(106), SITE(69359)), Value(2.0)), made(SHAPE(30), {white2_50293})}; invoke(t105069, NM(254), SITE(69360), t105070, uint32_t(10)); }); });
(void)({ const Value t105071 = P14_50288; ({ const Value t105072[] = {Value(5.4), Value(0.0), Value(1.6), Value(2.2), listed({Value(52.0), Value(104.0), Value(84.0)})}; invoke(t105071, NM(82), SITE(69361), t105072, uint32_t(5)); }); });
(void)({ const Value t105073 = P14_50288; ({ const Value t105074[] = {Value((-9.0)), Value(0.0), Value(0.5), Value(3.6), white2_50293}; invoke(t105073, NM(82), SITE(69362), t105074, uint32_t(5)); }); });
(void)({ const Value t105075 = P14_50288; ({ const Value t105076[] = {Value((-4.4)), Value(0.0), Value(0.5), Value(3.6), white2_50293}; invoke(t105075, NM(82), SITE(69363), t105076, uint32_t(5)); }); });
(void)({ const Value t105077 = P14_50288; ({ const Value t105078[] = {listed({listed({Value((-9.6)), Value(3.6)}), listed({Value((-6.5)), Value(5.0)}), listed({Value((-3.4)), Value(3.6)})}), white2_50293}; invoke(t105077, NM(245), SITE(69364), t105078, uint32_t(2)); }); });
if (less(get(T4_50287, NM(235), SITE(69365)), Value(1.2), 1)) {
(void)({ const Value t105079 = P14_50288; ({ const Value t105080[] = {({ const Value t105081 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t105082[] = {Value(function(w7422, "", 1, {}, 2))}; invoke(t105081, NM(16), SITE(69366), t105082, uint32_t(1)); }); }), white2_50293, Value(1.0)}; invoke(t105079, NM(246), SITE(69367), t105080, uint32_t(3)); }); });
}
(void)({ const Value t105083 = P14_50288; ({ const Value t105084[] = {Value((-14.0)), Value(0.0), Value(13.0), TX(82), Value(Jmod(num(get(i_50286, NM(106), SITE(69368))), 5.0))}; invoke(t105083, NM(261), SITE(69369), t105084, uint32_t(5)); }); });
(void)({ const Value t105085 = P14_50288; ({ const Value t105086[] = {Value(37.0), Value(0.0), Value(12.0), TX(82), Value(Jmod(num(get(i_50286, NM(106), SITE(69370))), 7.0))}; invoke(t105085, NM(261), SITE(69371), t105086, uint32_t(5)); }); });
return undefined;
}
// function 16292
Value w7471(const Call& c) { Globals& G = *now_; (void)c;   const Value P1_50701 = c.fn->held_()[0]; const Value i_50693 = c.fn->held_()[1]; const Value type_50698 = c.fn->held_()[2];   
return ({ const Value t106433[] = {P1_50701, Value(({ double t106436 = Jmod(num(get(i_50693, NM(106), SITE(70190))), 5.0); (t106436 + (truthy(({ const Value t106434 = G.SOUTH_580; ({ const Value t106435[] = {type_50698}; invoke(t106434, NM(277), SITE(70191), t106435, uint32_t(1)); }); })) ? 1.0 : 0.0)); })), (truthy(({ const Value t106438 = G.BRICKED_579; ({ const Value t106439[] = {type_50698}; invoke(t106438, NM(277), SITE(70193), t106439, uint32_t(1)); }); })) ? listed({Value(150.0), Value(84.0), Value(66.0)}) : ({ Value t106437 = G.PALE_578; element(t106437, Jmod(num(get(i_50693, NM(106), SITE(70192))), 3.0)); })), (truthy(({ const Value t106440 = listed({TX(6572), TX(6573)}); ({ const Value t106441[] = {type_50698}; invoke(t106440, NM(277), SITE(70194), t106441, uint32_t(1)); }); })) ? G.SLATE_395 : G.TILE_396)}; call(G.kirk_582, undefined, t106433, uint32_t(4)); });
}
// foothills 16490
Value w7495(const Call& c) { Globals& G = *now_; (void)c;     Value X_50861 = c[0]; Value z_50862 = c[1]; Value base10_50863 = c[2]; Value k_50864 = c[3]; Value sd_50865 = c[4]; 
Value q2_50866 = ({ const Value t106833[] = {sd_50865, add(k_50864, Value(40.0)), Value((num(X_50861) / ((num(z_50862) * 0.15) + 70.0)))}; call(G.noise_225, undefined, t106833, uint32_t(3)); }); Value R3_50867 = ({ const Value t106834[] = {sd_50865, k_50864, Value((num(X_50861) / ((num(z_50862) * 0.42) + 230.0)))}; call(G.noise_225, undefined, t106834, uint32_t(3)); }); double off3_50868 = Jmax(0.0, (num(z_50862) - 36.0));
if (less(z_50862, Value(5000.0), 0)) {
return Value(({ Value t106836 = add(base10_50863, Value(((92.0 * (1.0 - std::exp((((-0.055) * Jmax(4.0, off3_50868)) / 92.0)))) * (({ double t106835 = (num(R3_50867) * 1.05); (t106835 + (num(q2_50866) * 0.3)); }) + 0.2)))); (num(t106836) - (num(z_50862) * 0.0015)); }));
}
double r_50869 = (1.0 - std::fabs(num(({ const Value t106837[] = {sd_50865, k_50864, Value((num(X_50861) / ((num(z_50862) * 0.3) + 1300.0)))}; call(G.noise_225, undefined, t106837, uint32_t(3)); })))); double r22_50870 = (1.0 - std::fabs(num(({ const Value t106838[] = {sd_50865, add(k_50864, Value(40.0)), Value((num(X_50861) / ((num(z_50862) * 0.09) + 420.0)))}; call(G.noise_225, undefined, t106838, uint32_t(3)); })))); double r32_50871 = (1.0 - std::fabs(num(({ const Value t106839[] = {sd_50865, add(k_50864, Value(60.0)), Value((num(X_50861) / ((num(z_50862) * 0.03) + 120.0)))}; call(G.noise_225, undefined, t106839, uint32_t(3)); }))));
return add(base10_50863, Value((less(z_50862, Value(9000.0), 0) ? ((210.0 + ((420.0 * r_50869) * r_50869)) + (120.0 * r22_50870)) : (less(z_50862, Value(20000.0), 0) ? (((760.0 + ((1150.0 * r_50869) * r_50869)) + ((460.0 * r22_50870) * r22_50870)) + (110.0 * r32_50871)) : (((1250.0 + ((1650.0 * r_50869) * r_50869)) + ((620.0 * r22_50870) * r22_50870)) + (170.0 * r32_50871))))));
}
// function 16825
Value w7538(const Call& c) { (void)c;   const Value k_51127 = c.fn->held_()[0];  Value R3_51131 = c[0]; 
return Value((truthy(element(R3_51131, k_51127)) ? 1.0 : 0.0));
}
// isCar 20173
Value w7720(const Call& c) { Globals& G = *now_; (void)c;     Value k_51905 = c[0]; 
return Value((isIn(k_51905, G.CARS_723) || isIn(k_51905, G.JOINT_726)));
}
// function 22215
Value w7870(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value me_52563 = c.fn->held_()[0]; const double u_52565 = num(c.fn->held_()[1]); const Value t_52554 = c.fn->held_()[2]; const Value o_52564 = c.fn->held_()[3]; Box* lo_52561 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double w_52557 = num(c.fn->held_()[5]); Box* hi_52562 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value b_52566 = c[0]; Value n3_52567 = c[1]; 
double d_52568 = ({ Value t111021 = get(b_52566, NM(77), SITE(73770)); (num(t111021) - num(get(me_52563, NM(77), SITE(73771)))); }); Value L3_52569 = add(({ Value t111022 = get(b_52566, NM(182), SITE(73772)); add(t111022, get(me_52563, NM(182), SITE(73773))); }), Value(0.5));
if ((less(Value(d_52568), add(L3_52569, Value((Jmax(0.0, u_52565) * num(t_52554)))), 1) || (d_52568 < ({ double t111023 = (-num(L3_52569)); (t111023 + (Jmin(0.0, u_52565) * num(t_52554))); })))) {
return undefined;
}
Value y_52570 = ({ const Value t111024 = self; ({ const Value t111025[] = {o_52564, b_52566, n3_52567, ((u_52565 > 0.5) ? ({ const Value t111026[] = {Value(((d_52568 - num(L3_52569)) / u_52565)), Value(0.0), t_52554}; call(G.clamp4_220, undefined, t111026, uint32_t(3)); }) : Value(0.0)), Value(false)}; invoke(t111024, NM(2010), SITE(73774), t111025, uint32_t(5)); }); });
if (less(y_52570, Value((num(get(me_52563, NM(8), SITE(73775))) - 0.9)), 0)) {
(void)(lo_52561->v = Value(({ Value t111027 = lo_52561->v; Jmax(num(t111027), num(add(add(add(y_52570, get(b_52566, NM(4), SITE(73776))), Value(w_52557)), Value(0.06)))); })));
} else {
if (less(y_52570, add(get(me_52563, NM(8), SITE(73777)), Value(0.9)), 1)) {
(void)(hi_52562->v = Value(({ Value t111028 = hi_52562->v; Jmin(num(t111028), (((num(y_52570) - num(get(b_52566, NM(4), SITE(73778)))) - w_52557) - 0.06)); })));
}
}
return undefined;
}
// alone 22522
Value w7904(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_52784 = c[0]; Value f3_52785 = c[1]; 
Value was_52786 = get(self, NM(295), SITE(74146));
(void)({ const Value t111439 = (less(get(q2_52784, NM(114), SITE(74147)), Value(0.0), 1) ? q2_52784 : was_52786); set(self, NM(295), t111439, SITE(74148)); t111439; });
Value r_52787 = call(f3_52785, undefined, nullptr, uint32_t(0));
(void)({ const Value t111440 = was_52786; set(self, NM(295), t111440, SITE(74149)); t111440; });
return r_52787;
}
// wrong 22596
Value w7918(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!equal(get(self, NM(135), SITE(74235)), null) || ({ Value t111544 = get(get(self, NM(830), SITE(74236)), NM(924), SITE(74237)); less(t111544, Value((num(({ const Value t111543 = ({ Value t111541; t111541 = ({ const Value t111542 = get(self, NM(554), SITE(74238)); if (t111542.none()) goto L111540; get(t111542, NM(115), SITE(74239)); }); L111540: t111541; }); !t111543.none() ? t111543 : get(self, NM(115), SITE(74240)); })) - 0.5)), 1); })));
}
// road 22660
Value w7923(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52836 = c[0]; Value v_52837 = c[1]; Value N8_52838 = c[2]; 
Value T4_52839 = get(self, NM(830), SITE(74286)); Value q2_52840 = get(T4_52839, NM(467), SITE(74287)); Value p_52841 = ((({ Value t111594 = get(T4_52839, NM(123), SITE(74289)); (num(t111594) - num(({ const Value t111593 = get(self, NM(53), SITE(74290)); !t111593.none() ? t111593 : Value((-9.0)); }))); }) < 0.3) ? get(self, NM(554), SITE(74288)) : null);
(void)({ const Value t111595 = get(T4_52839, NM(123), SITE(74291)); set(self, NM(53), t111595, SITE(74292)); t111595; });
(void)({ const Value t111596 = q2_52840; set(self, NM(554), t111596, SITE(74293)); t111596; });
if (truthy(({ const Value t111600 = ({ const Value t111598 = p_52841; !truthy(t111598) ? t111598 : Value((std::fabs(({ Value t111597 = get(q2_52840, NM(115), SITE(74294)); (num(t111597) - num(get(p_52841, NM(115), SITE(74295)))); })) > 0.000001)); }); !truthy(t111600) ? t111600 : Value((std::fabs(({ Value t111599 = get(q2_52840, NM(115), SITE(74296)); (num(t111599) - num(get(p_52841, NM(115), SITE(74297)))); })) < 0.9)); }))) {
{
double d2_52844 = ({ Value t111601 = get(q2_52840, NM(115), SITE(74298)); (num(t111601) - num(get(p_52841, NM(115), SITE(74299)))); });
if ((d2_52844 < 0.0)) {
{
Value f3_52845 = ({ const Value t111602[] = {Value((({ Value t111603 = get(T4_52839, NM(924), SITE(74300)); (num(t111603) - num(get(p_52841, NM(115), SITE(74301)))); }) + 1.0))}; call(G.clamp4_220, undefined, t111602, uint32_t(1)); });
(void)({ const Value t111604 = T4_52839; const Value t111606 = get(t111604, NM(924), SITE(74302)); const Value t111607 = add(t111606, Value((d2_52844 * num(f3_52845)))); set(t111604, NM(924), t111607, SITE(74303)); t111607; });
}
} else {
if ((equal(get(self, NM(135), SITE(74304)), Value(0.0)) && !truthy(get(self, NM(382), SITE(74305))))) {
{
(void)({ const Value t111608 = null; set(self, NM(135), t111608, SITE(74306)); t111608; });
(void)({ const double t111609 = Jround((num(get(p_52841, NM(115), SITE(74307))) - 0.01)); set(self, NM(183), Value(t111609), SITE(74308)); t111609; });
}
}
}
}
}
if (!equal(N8_52838, get(self, NM(115), SITE(74309)))) {
{
if (((equal(get(self, NM(135), SITE(74310)), null) && ({ Value t111610 = get(self, NM(183), SITE(74311)); less(t111610, Value((num(N8_52838) - 1.0)), 1); })) && less(N8_52838, get(self, NM(115), SITE(74312)), 0))) {
(void)({ const double t111611 = (num(N8_52838) - 1.0); set(self, NM(183), Value(t111611), SITE(74313)); t111611; });
}
(void)({ const Value t111612 = N8_52838; set(self, NM(115), t111612, SITE(74314)); t111612; });
}
}
if ((equal(get(self, NM(135), SITE(74315)), null) && ({ Value t111613 = get(self, NM(183), SITE(74316)); less(t111613, Value((num(get(q2_52840, NM(115), SITE(74317))) - 0.5)), 1); }))) {
(void)({ const double t111614 = Jmax(0.0, (std::floor(num(add(get(q2_52840, NM(115), SITE(74318)), Value(0.02)))) - 1.0)); set(self, NM(183), Value(t111614), SITE(74319)); t111614; });
}
if (!equal(get(self, NM(135), SITE(74320)), null)) {
{
(void)({ const double t111618 = ({ Value t111617 = get(self, NM(135), SITE(74321)); Jmin(num(t111617), (num(({ const Value t111615 = self; ({ const Value t111616[] = {s2_52836, v_52837}; invoke(t111615, NM(1735), SITE(74322), t111616, uint32_t(2)); }); })) - 1.0)); }); set(self, NM(135), Value(t111618), SITE(74323)); t111618; });
}
}
Value over21_52842 = get(self, NM(2760), SITE(74324)); Value d_52843 = (truthy(over21_52842) ? ({ const Value t111619 = self; ({ const Value t111620[] = {s2_52836, ({ const Value t111621 = self; ({ const Value t111622[] = {v_52837, Value(1.8)}; invoke(t111621, NM(398), SITE(74325), t111622, uint32_t(2)); }); })}; invoke(t111619, NM(505), SITE(74326), t111620, uint32_t(2)); }); }) : null);
(void)({ const Value t111623 = d_52843; set(self, NM(576), t111623, SITE(74327)); t111623; });
if (truthy(get(self, NM(382), SITE(74328)))) {
{
if ((equal(d_52843, null) || less(d_52843, ({ const Value t111624 = self; ({ const Value t111625[] = {v_52837}; invoke(t111624, NM(398), SITE(74329), t111625, uint32_t(1)); }); }), 1))) {
(void)({ const bool t111626 = false; set(self, NM(382), Value(t111626), SITE(74330)); t111626; });
} else {
if (equal(get(self, NM(135), SITE(74331)), null)) {
(void)({ const double t111627 = 0.0; set(self, NM(135), Value(t111627), SITE(74332)); t111627; });
}
}
}
} else {
if ((!equal(d_52843, null) && less(d_52843, ({ const Value t111628 = self; ({ const Value t111629[] = {v_52837}; invoke(t111628, NM(398), SITE(74333), t111629, uint32_t(1)); }); }), 0))) {
{
if ((({ Value t111630 = get(T4_52839, NM(924), SITE(74334)); less(t111630, Value((num(get(q2_52840, NM(115), SITE(74335))) - 0.5)), 1); }) && less(d_52843, Value(Jmax(3.0, (num(v_52837) * 0.3))), 0))) {
{
(void)({ const bool t111631 = true; set(self, NM(382), Value(t111631), SITE(74336)); t111631; });
(void)({ const double t111633 = Jround(Jmax(0.0, ({ Value t111632 = get(T4_52839, NM(924), SITE(74337)); (num(t111632) - num(get(q2_52840, NM(115), SITE(74338)))); }))); set(self, NM(135), Value(t111633), SITE(74339)); t111633; });
}
} else {
if (!equal(get(self, NM(135), SITE(74340)), null)) {
{
(void)({ const Value t111634 = null; set(self, NM(135), t111634, SITE(74341)); t111634; });
(void)({ const double t111636 = Jmax(0.0, (Jmin(num(N8_52838), num(({ const Value t111635[] = {q2_52840, Value(1.0)}; call(G.lanesOf_239, undefined, t111635, uint32_t(2)); }))) - 1.0)); set(self, NM(183), Value(t111636), SITE(74342)); t111636; });
}
}
}
}
}
}
return undefined;
}
// broad 23641
Value w8001(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53329 = c[0]; 
return Value((num(({ Value t113124 = add(({ const Value t113118[] = {o_53329}; call(G.halfOf_798, undefined, t113118, uint32_t(1)); }), Value(0.05)); add(t113124, Value(({ double t113123 = (num(get(o_53329, NM(58), SITE(75899))) / 2.0); (t113123 * std::fabs(std::sin(num(({ const Value t113122 = ({ Value t113120; t113120 = ({ const Value t113121 = get(o_53329, NM(608), SITE(75900)); if (t113121.none()) goto L113119; get(t113121, NM(602), SITE(75901)); }); L113119: t113120; }); truthy(t113122) ? t113122 : Value(0.0); }))))); }))); })) / 3.7));
}
// gunup 25027
Value w8150(const Call& c) { Globals& G = *now_; (void)c;     Value t_53838 = c[0]; 
return made(SHAPE(1405), {Value(0.1), listed({Value((0.46 + (0.006 * num(({ const Value t114735[] = {Value((num(t_53838) * 70.0))}; call(G.sin2_844, undefined, t114735, uint32_t(1)); }))))), Value((-0.1))}), listed({Value(0.38), Value((-0.2))}), listed({listed({Value(0.16), Value(0.0)}), listed({Value((-0.14)), Value(0.0)})}), Value(0.1)});
}
// paved 29054
Value w8226(const Call& c) { (void)c;     Value q2_54138 = c[0]; Value side7_54139 = c[1]; 
return (less(side7_54139, Value(0.0), 0) ? get(q2_54138, NM(337), SITE(77893)) : get(q2_54138, NM(1307), SITE(77894)));
}
// runs 29177
Value w8247(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_54234 = c[0]; Value b_54235 = c[1]; Value side7_54236 = c[2]; 
Value w_54237 = get(self, NM(4), SITE(78013)); Value cut3_54238 = Value(array()); Value cap4_54239 = Value(function(w8248, "cap4", 2, {side7_54236, self}, 2));
for (Walk t115386(({ const Value t115388 = self; ({ const Value t115389[] = {a2_54234, b_54235, side7_54236}; invoke(t115388, NM(1067), SITE(78014), t115389, uint32_t(3)); }); })); t115386.next();) { const Value t115387 = listOf(t115386.now()); Value x02_54242 = element(t115387, 0.0); Value x12_54243 = element(t115387, 1.0);
{ Value x_54244 = x02_54242;
for (; less(x_54244, x12_54243, 0); ) {
{
Value R3_54245 = ({ Value t115393 = get(get(w_54237, NM(78), SITE(78015)), NM(392), SITE(78016)); element(t115393, get(({ const Value t115391 = w_54237; ({ const Value t115392[] = {add(x_54244, Value(10.0))}; invoke(t115391, NM(87), SITE(78017), t115392, uint32_t(1)); }); }), NM(89), SITE(78018))); }); Value e_54246 = (truthy(get(R3_54245, NM(432), SITE(78019))) ? Value(Jmin(num(x12_54243), ((std::floor((num(add(x_54244, Value(10.0))) / 2600.0)) + 1.0) * 2600.0))) : x12_54243); Value k_54247 = (truthy(get(R3_54245, NM(432), SITE(78021))) ? ({ const Value t115394[] = {get(w_54237, NM(106), SITE(78020)), Value(646.0), Value(std::floor((num(add(x_54244, Value(10.0))) / 2600.0)))}; call(G.hash_224, undefined, t115394, uint32_t(3)); }) : Value(0.0)); Value A3_54248 = x_54244; Value B12_54249 = e_54246; Value l_54250 = ({ const bool t115396 = equal(x_54244, x02_54242); !t115396 ? Value(t115396) : ({ const Value t115395[] = {x_54244, Value((-6.0))}; call(cap4_54239, undefined, t115395, uint32_t(2)); }); }); Value r_54251 = ({ const bool t115398 = equal(e_54246, x12_54243); !t115398 ? Value(t115398) : ({ const Value t115397[] = {e_54246, Value(6.0)}; call(cap4_54239, undefined, t115397, uint32_t(2)); }); });
(void)({ const Value t115399 = cut3_54238; ({ const Value t115400[] = {made(SHAPE(1410), {A3_54248, B12_54249, Value((less(k_54247, Value(0.4), 0) ? 0.0 : (less(k_54247, Value(0.7), 0) ? 1.0 : 2.0))), Value(function(w8249, "up", 1, {l_54250, A3_54248, r_54251, B12_54249}, 2))})}; invoke(t115399, NM(2), SITE(78022), t115400, uint32_t(1)); }); });
(void)(x_54244 = e_54246);
}
} }
}
return cut3_54238;
}
// h4 29253
Value f8261(double e_54304, double i_54305, Value w_54301, Value side7_54299, Value town2_54300, Value n3_54298) { Globals& G = *now_; if (missing(i_54305)) i_54305 = 0.0; 
return ({ const Value t115586[] = {get(w_54301, NM(106), SITE(78155)), Value(({ double t115587 = ((1300.0 + e_54304) + (less(side7_54299, Value(0.0), 1) ? 40.0 : 0.0)); (t115587 + (truthy(town2_54300) ? 80.0 : 0.0)); })), n3_54298, Value(i_54305)}; call(G.hash_224, undefined, t115586, uint32_t(4)); });
}
// path 29597
Value w8307(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_54445 = c[0]; Value z0_54446 = c[1]; Value x12_54447 = c[2]; Value z1_54448 = c[3]; 
Value G16_54449 = get(get(self, NM(221), SITE(78345)), NM(425), SITE(78346)); Value m3_54450 = get(G.IN_1049, NM(870), SITE(78347)); Value out10_54451 = Value(array());
if (truthy(({ const Value t115844 = G16_54449; !truthy(t115844) ? t115844 : Value(((({ double t115842 = (num(z0_54446) - num(m3_54450)); (t115842 * (num(z1_54448) - num(m3_54450))); }) < 0.0) || less(({ const Value t115843[] = {Value((num(z0_54446) - num(m3_54450)))}; call(G.abs5_1042, undefined, t115843, uint32_t(1)); }), Value(0.3), 0))); }))) {
{
Value c2_54452 = ({ const Value t115849 = element(({ const Value t115847 = ({ const Value t115845 = listed({x02_54445, x12_54447, get(get(self, NM(221), SITE(78348)), NM(862), SITE(78349)), Value((num(element(G16_54449, 0.0)) - 0.4)), add(element(G16_54449, 1.0), Value(0.4))}); ({ const Value t115846[] = {Value(function(w8308, "", 1, {G16_54449, self}, 2))}; invoke(t115845, NM(52), SITE(78350), t115846, uint32_t(1)); }); }); ({ const Value t115848[] = {Value(function(w8309, "", 2, {x02_54445, x12_54447}, 2))}; invoke(t115847, NM(67), SITE(78351), t115848, uint32_t(1)); }); }), 0.0); !t115849.none() ? t115849 : get(get(self, NM(221), SITE(78352)), NM(862), SITE(78353)); });
(void)({ const Value t115850 = out10_54451; ({ const Value t115851[] = {listed({c2_54452, z0_54446}), listed({c2_54452, z1_54448})}; invoke(t115850, NM(2), SITE(78354), t115851, uint32_t(2)); }); });
}
}
(void)({ const Value t115852 = out10_54451; ({ const Value t115853[] = {listed({x12_54447, z1_54448})}; invoke(t115852, NM(2), SITE(78355), t115853, uint32_t(1)); }); });
return ({ const Value t115854 = out10_54451; ({ const Value t115855[] = {Value(function(w8310, "", 1, {}, 2))}; invoke(t115854, NM(16), SITE(78356), t115855, uint32_t(1)); }); });
}
// function 30531
Value w8372(const Call& c) { (void)c;   const Value g_54658 = c.fn->held_()[0]; const Value lane3_54645 = c.fn->held_()[1];  Value q2_54659 = c[0]; 
return Value(((((!equal(q2_54659, g_54658) && equal(get(q2_54659, NM(519), SITE(79072)), lane3_54645)) && less(get(q2_54659, NM(122), SITE(79073)), Value(0.0), 3)) && ({ Value t116740 = get(q2_54659, NM(77), SITE(79074)); less(t116740, get(g_54658, NM(77), SITE(79075)), 1); })) && ({ Value t116741 = get(q2_54659, NM(77), SITE(79076)); less(t116741, get(g_54658, NM(914), SITE(79077)), 0); })));
}
// function 30540
Value w8380(const Call& c) { (void)c;   Box* x_54671 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t116765 = listOf(c[0]); Value s2_54675 = element(t116765, 0.0); 
return Value(less(s2_54675, x_54671->v, 0));
}
// lookOf3 30850
Value w8406(const Call& c) { Globals& G = *now_; (void)c;     Value world_54805 = c[0]; Value i_54806 = c[1]; 
return ({ const Value t117285 = ({ const Value t117284 = ({ Value t117279; t117279 = ({ const Value t117280 = get(world_54805, NM(78), SITE(79676)); const Value t117281 = get(t117280, NM(2381), SITE(79677)); if (t117281.none()) goto L117278; ({ const Value t117282[] = {world_54805, i_54806}; call(t117281, t117280, t117282, uint32_t(2)); }); }); L117278: t117279; }); truthy(t117284) ? t117284 : ({ Value t117283 = G.LOOK4_1088; element(t117283, get(get(world_54805, NM(78), SITE(79678)), NM(49), SITE(79679))); }); }); truthy(t117285) ? t117285 : get(G.LOOK4_1088, NM(536), SITE(79680)); });
}
// function 35773
static Sleeper g8510(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55122 = c[0]; 
Value a2_55123 = ({ const Value t118979 = S37_55122; ({ const Value t118980[] = {({ const Value t118981 = S37_55122; ({ const Value t118982[] = {TX(689), TX(679), TX(718)}; invoke(t118981, NM(919), SITE(80921), t118982, uint32_t(3)); }); }), ({ const Value t118983 = S37_55122; ({ const Value t118984[] = {TX(12), TX(9)}; invoke(t118983, NM(919), SITE(80922), t118984, uint32_t(2)); }); })}; invoke(t118979, NM(920), SITE(80923), t118980, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t118985 = a2_55123; ({ const Value t118986[] = {get(S37_55122, NM(7), SITE(80924)), get(S37_55122, NM(108), SITE(80925))}; invoke(t118985, NM(918), SITE(80926), t118986, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118987 = a2_55123; ({ const Value t118988[] = {TX(1217), Value(3.2)}; invoke(t118987, NM(922), SITE(80927), t118988, uint32_t(2)); }); })});
(void)({ const Value t118989 = a2_55123; ({ const Value t118990[] = {TX(1217), Value((-22.0))}; invoke(t118989, NM(967), SITE(80928), t118990, uint32_t(2)); }); });
(void)({ const Value t118991 = TX(1216); set(a2_55123, NM(458), t118991, SITE(80929)); t118991; });
(void)(co_await Each{({ const Value t118992 = a2_55123; ({ const Value t118993[] = {TX(629), Value(2.0)}; invoke(t118992, NM(922), SITE(80930), t118993, uint32_t(2)); }); })});
(void)({ const Value t118994 = a2_55123; ({ const Value t118995[] = {TX(1007), Value((-24.0))}; invoke(t118994, NM(967), SITE(80931), t118995, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t118996 = a2_55123; ({ const Value t118997[] = {TX(1216), ({ const Value t118998 = S37_55122; ({ const Value t118999[] = {Value(20.0), Value(45.0)}; invoke(t118998, NM(115), SITE(80932), t118999, uint32_t(2)); }); })}; invoke(t118996, NM(922), SITE(80933), t118997, uint32_t(2)); }); })});
if (truthy(({ const Value t119000 = S37_55122; ({ const Value t119001[] = {Value(0.5)}; invoke(t119000, NM(221), SITE(80934), t119001, uint32_t(1)); }); }))) {
{
Value f3_55124 = ({ const Value t119002 = S37_55122; ({ const Value t119003[] = {TX(944)}; invoke(t119002, NM(920), SITE(80935), t119003, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t119004 = f3_55124; ({ const Value t119005[] = {add(get(S37_55122, NM(7), SITE(80936)), Value(0.8)), get(S37_55122, NM(108), SITE(80937))}; invoke(t119004, NM(918), SITE(80938), t119005, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119006 = f3_55124; ({ const Value t119007[] = {TX(470), Value(2.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t119006, NM(922), SITE(80939), t119007, uint32_t(3)); }); })});
(void)({ const Value t119008 = S37_55122; ({ const Value t119009[] = {TX(958), Value((-20.0)), f3_55124}; invoke(t119008, NM(902), SITE(80940), t119009, uint32_t(3)); }); });
(void)({ const Value t119010 = S37_55122; ({ const Value t119011[] = {({ const Value t119012 = f3_55124; ({ const Value t119013[] = {Value(0.0), made(SHAPE(191), {Value(true)})}; invoke(t119012, NM(924), SITE(80941), t119013, uint32_t(2)); }); })}; invoke(t119010, NM(317), SITE(80942), t119011, uint32_t(1)); }); });
(void)({ const double t119014 = 0.0; set(a2_55123, NM(458), Value(t119014), SITE(80943)); t119014; });
(void)(co_await Each{({ const Value t119015 = a2_55123; ({ const Value t119016[] = {TX(629), Value(2.0)}; invoke(t119015, NM(922), SITE(80944), t119016, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119017 = a2_55123; ({ const Value t119018[] = {TX(988), Value(2.0)}; invoke(t119017, NM(922), SITE(80945), t119018, uint32_t(2)); }); })});
}
}
(void)({ const double t119019 = 0.0; set(a2_55123, NM(458), Value(t119019), SITE(80946)); t119019; });
(void)({ const Value t119020 = TX(61); set(a2_55123, NM(113), t119020, SITE(80947)); t119020; });
(void)(co_await Each{({ const Value t119021 = a2_55123; ({ const Value t119022[] = {TX(730), Value(3.0)}; invoke(t119021, NM(922), SITE(80948), t119022, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119023 = a2_55123; invoke(t119023, NM(924), SITE(80949), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8510(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8510(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35836
static Sleeper g8517(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55138 = c[0]; 
Value a2_55139 = ({ const Value t119103 = S37_55138; ({ const Value t119104[] = {TX(684), ({ const Value t119105 = S37_55138; ({ const Value t119106[] = {TX(12), TX(9)}; invoke(t119105, NM(919), SITE(80999), t119106, uint32_t(2)); }); })}; invoke(t119103, NM(920), SITE(81000), t119104, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t119107 = a2_55139; ({ const Value t119108[] = {get(S37_55138, NM(7), SITE(81001)), get(S37_55138, NM(108), SITE(81002))}; invoke(t119107, NM(918), SITE(81003), t119108, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119109 = a2_55139; ({ const Value t119110[] = {TX(1115), ({ const Value t119111 = S37_55138; ({ const Value t119112[] = {Value(3.0), Value(5.0)}; invoke(t119111, NM(115), SITE(81004), t119112, uint32_t(2)); }); })}; invoke(t119109, NM(922), SITE(81005), t119110, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119113 = a2_55139; ({ const Value t119114[] = {TX(686), Value(1.4)}; invoke(t119113, NM(922), SITE(81006), t119114, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119115 = a2_55139; ({ const Value t119116[] = {Value((equal(get(a2_55139, NM(100), SITE(81007)), TX(12)) ? 1.0 : (-1.0)))}; invoke(t119115, NM(924), SITE(81008), t119116, uint32_t(1)); }); })});
co_return undefined;
}
Value w8517(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8517(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35940
Value w8528(const Call& c) { (void)c;     Value a2_55170 = c[0]; 
return Value(({ const double t119372 = 1.0; set(a2_55170, NM(114), Value(t119372), SITE(81178)); t119372; }));
}
// clamp6 36993
Value w8579(const Call& c) { (void)c;     Value x_55319 = c[0]; Value t120168 = c[1]; if (t120168.undef()) t120168 = Value(0.0); Value a2_55320 = t120168; Value t120169 = c[2]; if (t120169.undef()) t120169 = Value(1.0); Value b_55321 = t120169; 
return (less(x_55319, a2_55320, 0) ? a2_55320 : (less(x_55319, b_55321, 1) ? b_55321 : x_55319));
}
// snd 37488
Value w8640(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_55509 = c[0]; Value t120821 = c[1]; if (t120821.undef()) t120821 = Value((-14.0)); Value dB_55510 = t120821; Value t120822 = c[2]; if (t120822.undef()) t120822 = self; Value at14_55511 = t120822; Value t120823 = c[3]; if (t120823.undef()) t120823 = Value(0.0); Value wait_55512 = t120823; 
double dull_55513 = 0.0;
if (truthy(get(get(self, NM(873), SITE(82301)), NM(917), SITE(82302)))) {
{
(void)(dull_55513 = (truthy(({ const Value t120829 = ({ Value t120825; t120825 = ({ const Value t120826 = get(self, NM(890), SITE(82303)); if (t120826.none()) goto L120824; get(t120826, NM(94), SITE(82304)); }); L120824: t120825; }); !truthy(t120829) ? t120829 : ({ const Value t120827 = G.DULL_1173; ({ const Value t120828[] = {k_55509}; invoke(t120827, NM(57), SITE(82305), t120828, uint32_t(1)); }); }); })) ? 1.0 : 0.0));
if ((!truthy(dull_55513) && !truthy(({ const Value t120830 = G.RADIO_1174; ({ const Value t120831[] = {k_55509}; invoke(t120830, NM(57), SITE(82306), t120831, uint32_t(1)); }); })))) {
return undefined;
}
(void)(dB_55510 = Value(({ Value t120832 = dB_55510; (num(t120832) - (truthy(dull_55513) ? 4.0 : 7.0)); })));
}
}
(void)({ const Value t120833 = get(get(self, NM(873), SITE(82307)), NM(924), SITE(82308)); ({ const Value t120834[] = {made(SHAPE(1456), {k_55509, dB_55510, ({ const Value t120838 = ({ Value t120836; t120836 = ({ const Value t120837 = at14_55511; if (t120837.none()) goto L120835; get(t120837, NM(7), SITE(82309)); }); L120835: t120836; }); !t120838.none() ? t120838 : get(self, NM(7), SITE(82310)); }), ({ const Value t120842 = ({ Value t120840; t120840 = ({ const Value t120841 = at14_55511; if (t120841.none()) goto L120839; get(t120841, NM(108), SITE(82311)); }); L120839: t120840; }); !t120842.none() ? t120842 : get(self, NM(108), SITE(82312)); }), wait_55512, Value(dull_55513)})}; invoke(t120833, NM(2), SITE(82313), t120834, uint32_t(1)); }); });
return undefined;
}
// trip 37701
Value w8659(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_55599 = c[0]; 
if (truthy(({ const Value t121198 = ({ const Value t121194 = get(self, NM(1734), SITE(82669)); truthy(t121194) ? t121194 : Value(!truthy(get(self, NM(846), SITE(82670)))); }); truthy(t121198) ? t121198 : Value(!equal(({ Value t121196; t121196 = ({ const Value t121197 = get(self, NM(929), SITE(82671)); if (t121197.none()) goto L121195; get(t121197, NM(56), SITE(82672)); }); L121195: t121196; }), TX(41))); }))) {
return Value(false);
}
Value S37_55600 = ({ const Value t121200 = ({ const Value t121199[] = {self, made(SHAPE(1464), {TX(633), Value((-1.0)), Value(true)}), made(SHAPE(197), {get(get(self, NM(846), SITE(82673)), NM(7), SITE(82674)), get(get(self, NM(846), SITE(82675)), NM(108), SITE(82676))})}; construct(G.Scene_1176, t121199, uint32_t(3)); }); set(self, NM(1734), t121200, SITE(82677)); t121200; });
(void)({ const Value t121201 = kind3_55599; set(S37_55600, NM(56), t121201, SITE(82678)); t121201; });
(void)({ const Value t121202 = self; ({ const Value t121203[] = {S37_55600, ({ const Value t121204[] = {S37_55600, kind3_55599}; call(G.trip_6061, undefined, t121204, uint32_t(2)); })}; invoke(t121202, NM(336), SITE(82679), t121203, uint32_t(2)); }); });
return Value(true);
}
// function 37839
Value w8690(const Call& c) { (void)c;   const Value H6_55663 = c.fn->held_()[0];  Value p_55676 = c[0]; 
return element(element(H6_55663, get(p_55676, NM(49), SITE(82921))), 0.0);
}
// indoors 38004
Value w8724(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value P14_55824 = get(self, NM(929), SITE(83180));
return (!truthy(P14_55824) ? Value(array()) : ({ const Value t121746 = ({ const Value t121744 = ({ const Value t121743 = self; invoke(t121743, NM(270), SITE(83181), nullptr, uint32_t(0)); }); ({ const Value t121745[] = {Value(function(w8725, "", 1, {}, 2))}; invoke(t121744, NM(52), SITE(83182), t121745, uint32_t(1)); }); }); ({ const Value t121747[] = {Value(function(w8726, "", 1, {self}, 2))}; invoke(t121746, NM(16), SITE(83183), t121747, uint32_t(1)); }); }));
}
// wheel2 38153
Value w8755(const Call& c) { (void)c;     Value P14_55901 = c[0]; Value t_55902 = c[1]; Value x_55903 = c[2]; Value r_55904 = c[3]; Value t121915 = c[4]; if (t121915.undef()) t121915 = TX(436); Value col_55905 = t121915; 
(void)({ const Value t121916 = P14_55901; ({ const Value t121917[] = {x_55903, r_55904, r_55904, ({ const Value t121918[] = {col_55905}; call(t_55902, undefined, t121918, uint32_t(1)); })}; invoke(t121916, NM(231), SITE(83323), t121917, uint32_t(4)); }); });
(void)({ const Value t121919 = P14_55901; ({ const Value t121920[] = {x_55903, r_55904, Value((num(r_55904) * 0.55)), ({ const Value t121921[] = {TX(81)}; call(t_55902, undefined, t121921, uint32_t(1)); }), Value(false)}; invoke(t121919, NM(231), SITE(83324), t121920, uint32_t(5)); }); });
return undefined;
}
// puddle 38220
Value w8764(const Call& c) { Globals& G = *now_; (void)c;     Value K_55978 = c[0]; Value a2_55979 = c[1]; Value x_55980 = c[2]; Value y_55981 = c[3]; Value m3_55982 = c[4]; Value t_55983 = c[5]; 
double u_55984 = ({ Value t122033 = ({ const Value t122029[] = {Value((num(get(a2_55979, NM(122), SITE(83370))) / 4.0))}; call(G.clamp6_1166, undefined, t122029, uint32_t(1)); }); (num(t122033) * num(({ const Value t122030[] = {Value(((({ Value t122032 = ({ const Value t122031 = get(a2_55979, NM(935), SITE(83371)); !t122031.none() ? t122031 : Value(1000000000.0); }); (num(t122032) - num(get(K_55978, NM(123), SITE(83372)))); }) > (-100000000.0)) ? 1.0 : 0.0))}; call(G.clamp6_1166, undefined, t122030, uint32_t(1)); }))); }); Value P14_55985 = ({ const Value t122034[] = {K_55978, a2_55979, x_55980, y_55981, m3_55982}; call(G.pen2_1184, undefined, t122034, uint32_t(5)); });
(void)({ const Value t122035 = P14_55985; ({ const Value t122036[] = {Value(0.0), Value(0.0), Value((num(({ const Value t122037 = get(a2_55979, NM(177), SITE(83373)); truthy(t122037) ? t122037 : Value(0.35); })) * u_55984)), Value(0.035), ({ const Value t122038 = K_55978; ({ const Value t122039[] = {listed({Value(20.0), Value(26.0), Value(30.0)}), Value(0.4)}; invoke(t122038, NM(233), SITE(83374), t122039, uint32_t(2)); }); })}; invoke(t122035, NM(248), SITE(83375), t122036, uint32_t(5)); }); });
return undefined;
}
// round4 41728
Value w8938(const Call& c) { (void)c;     Value g_56999 = c[0]; Value M7_57000 = c[1]; Value tone3_57001 = c[2]; 
for (Walk t124115(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.14), Value(2.0)}), listed({Value(0.3), Value(2.0)}), listed({Value(0.48), Value(1.0)}), listed({Value(0.74), Value(0.0)}), listed({Value(0.9), Value(3.0)}), listed({Value(1.0), Value(0.0)})})); t124115.next();) { const Value t124116 = listOf(t124115.now()); Value t_57002 = element(t124116, 0.0); Value n3_57003 = element(t124116, 1.0);
(void)({ const Value t124117 = g_56999; ({ const Value t124118[] = {t_57002, ({ const Value t124119[] = {element(M7_57000, n3_57003)}; call(tone3_57001, undefined, t124119, uint32_t(1)); })}; invoke(t124117, NM(43), SITE(84770), t124118, uint32_t(2)); }); });
}
return g_56999;
}
// function 44757
Value w8996(const Call& c) { (void)c;   const double t_57161 = num(c.fn->held_()[0]);  Value q2_57164 = c[0]; 
return ({ const Value t124492 = ({ const Value t124490 = Value(Jround(((num(q2_57164) * 255.0) / t_57161))); ({ const Value t124491[] = {Value(16.0)}; invoke(t124490, NM(986), SITE(84995), t124491, uint32_t(1)); }); }); ({ const Value t124493[] = {Value(2.0), TX(10)}; invoke(t124492, NM(987), SITE(84996), t124493, uint32_t(2)); }); });
}
// radio 46169
Value w9074(const Call& c) { Globals& G = *now_; (void)c;      
return G.radio_1534;
}
// end 46275
Value w9106(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_57264 = c[0]; 
return Value(({ Value t124655 = ({ const Value t124649[] = {Value(({ double t124654 = ({ Value t124653 = ({ Value t124652 = add(i_57264, Value(0.15)); add(t124652, Value((0.7 * num(({ const Value t124650 = self; ({ const Value t124651[] = {Value(0.0), i_57264}; invoke(t124650, NM(182), SITE(85090), t124651, uint32_t(2)); }); }))))); }); (num(t124653) * G.G5_1341); }); (t124654 / G.STEP5_1339); }))}; call(G.round5_1343, undefined, t124649, uint32_t(1)); }); (num(t124655) * G.STEP5_1339); }));
}
// h4 46286
Value w9110(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value side7_57268 = c.fn->held_()[0]; const Value i_57274 = c.fn->held_()[1];  Value e_57288 = c[0]; 
return ({ const Value t124718 = self; ({ const Value t124719[] = {add(e_57288, Value((less(side7_57268, Value(0.0), 0) ? 20.0 : 0.0))), i_57274}; invoke(t124718, NM(182), SITE(85126), t124719, uint32_t(2)); }); });
}
// function 46437
Value w9146(const Call& c) { Globals& G = *now_; (void)c;   const double S03_57361 = num(c.fn->held_()[0]); const Value someLane_57375 = c.fn->held_()[1]; const Value on13_57384 = c.fn->held_()[2]; const Value area5_57367 = c.fn->held_()[3]; const Value w_57359 = c.fn->held_()[4]; const Value free4_57369 = c.fn->held_()[5]; const Value N8_57362 = c.fn->held_()[6]; const Value out10_57358 = c.fn->held_()[7];  Value h4_57446 = c[0]; 
double X_57447 = (S03_57361 + (5.0 * num(({ const Value t125010[] = {Value((1.0 + (9.0 * num(({ const Value t125011[] = {Value(0.0)}; call(h4_57446, undefined, t125011, uint32_t(1)); })))))}; call(G.floor4_1342, undefined, t125010, uint32_t(1)); })))); double o_57448 = ({ double t125016 = f9142(Value(X_57447), ({ const Value t125012[] = {Value(1.0)}; call(h4_57446, undefined, t125012, uint32_t(1)); }), w_57359); (t125016 + ({ double t125015 = (less(({ const Value t125013[] = {Value(2.0)}; call(h4_57446, undefined, t125013, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t125015 * (1.25 + (0.3 * num(({ const Value t125014[] = {Value(3.0)}; call(h4_57446, undefined, t125014, uint32_t(1)); }))))); })); }); double a2_57449 = (0.3 + (0.4 * num(({ const Value t125017[] = {Value(4.0)}; call(h4_57446, undefined, t125017, uint32_t(1)); })))); double b_57450 = (0.25 + (0.3 * num(({ const Value t125018[] = {Value(5.0)}; call(h4_57446, undefined, t125018, uint32_t(1)); }))));
if (truthy(f9144(Value((X_57447 - 2.0)), Value((X_57447 + 2.0)), free4_57369, N8_57362))) {
(void)f9132(listed({listed({Value((X_57447 - a2_57449)), Value((o_57448 - b_57450))}), listed({Value((X_57447 + (a2_57449 * 0.8))), Value((o_57448 - (b_57450 * 0.9)))}), listed({Value((X_57447 + a2_57449)), Value((o_57448 + (b_57450 * 0.8)))}), listed({Value((X_57447 - (a2_57449 * 0.7))), Value((o_57448 + b_57450))})}), Value(0.66), undefined, out10_57358);
}
return undefined;
}
// function 47075
Value w9218(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_57921 = c.fn->held_()[0]; const Value ph_57919 = c.fn->held_()[1]; const double cx_57925 = num(c.fn->held_()[2]); const double rx_57926 = num(c.fn->held_()[3]); const Value tilt2_57922 = c.fn->held_()[4]; const Value hi_57927 = c.fn->held_()[5]; const Value lo_57928 = c.fn->held_()[6]; const Value lay3_57923 = c.fn->held_()[7]; const bool cap4_57924 = truthy(c.fn->held_()[8]); const double off3_57929 = num(c.fn->held_()[9]);  Value x_57930 = c[0]; Value y_57931 = c[1]; 
Value m3_57932 = ({ const Value t125812[] = {add(Value((num(x_57930) * 0.13)), s2_57921), Value(({ double t125813 = (num(y_57931) * 0.22); (t125813 + (num(ph_57919) * 0.008)); }))}; call(G.fb_1376, undefined, t125812, uint32_t(2)); }); Value f3_57933 = ({ const Value t125814[] = {add(Value((num(x_57930) * 0.3)), s2_57921), Value(({ double t125815 = (num(y_57931) * 1.5); (t125815 + (num(ph_57919) * 0.01)); }))}; call(G.fb_1376, undefined, t125814, uint32_t(2)); }); Value fine_57934 = ({ const Value t125816[] = {add(Value((num(x_57930) * 0.8)), s2_57921), Value((num(y_57931) * 3.2))}; call(G.fb_1376, undefined, t125816, uint32_t(2)); });
double X_57935 = ((num(x_57930) - cx_57925) / rx_57926); double Y_57936 = ({ double t125818 = ({ double t125817 = (num(y_57931) - 0.42); (t125817 - (num(tilt2_57922) * (num(x_57930) - cx_57925))); }); (t125818 - (0.07 * num(m3_57932))); });
double w1_57937 = Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(X_57935), 1.9))), 0.75); double top2_57938 = ({ double t125819 = (num(hi_57927) * w1_57937); (t125819 + (0.012 * num(f3_57933))); }); double low9_57939 = ({ double t125820 = ((-num(lo_57928)) * w1_57937); (t125820 * (0.8 + (0.5 * num(m3_57932)))); }); double step4_57940 = (0.5 + (0.5 * std::sin((({ double t125821 = ((Y_57936 * num(lay3_57923)) * 6.28); (t125821 + (3.0 * num(m3_57932))); }) + ((1.2 * X_57935) * X_57935)))));
double a2_57941 = ({ double t125826 = ({ Value t125824 = ({ const Value t125822[] = {Value(Y_57936), Value(((low9_57939 - 0.075) - (0.05 * num(f3_57933)))), Value(((low9_57939 + 0.11) + (0.06 * step4_57940)))}; call(G.ease_223, undefined, t125822, uint32_t(3)); }); (num(t125824) * (1.0 - num(({ const Value t125823[] = {Value(Y_57936), Value((top2_57938 - 0.035)), Value((top2_57938 + 0.012))}; call(G.ease_223, undefined, t125823, uint32_t(3)); })))); }); (t125826 * num(({ const Value t125825[] = {Value(w1_57937), Value(0.02), Value(0.32)}; call(G.ease_223, undefined, t125825, uint32_t(3)); }))); }); Value t_57942 = ({ const Value t125827[] = {Value(((Y_57936 - low9_57939) / Jmax(0.02, (top2_57938 - low9_57939))))}; call(G.clamp4_220, undefined, t125827, uint32_t(1)); }); Value h4_57943 = Value(({ double t125829 = ((0.22 * std::sqrt(num(({ const Value t125828[] = {Value((num(t_57942) * (1.6 - num(t_57942))))}; call(G.clamp4_220, undefined, t125828, uint32_t(1)); })))) * w1_57937); (t125829 + ((0.012 * step4_57940) * (1.0 - num(t_57942)))); })); Value o_57944 = Value(({ double t125833 = ({ double t125832 = (0.62 * (1.0 - num(({ const Value t125830[] = {t_57942, Value(0.08), Value(0.72)}; call(G.ease_223, undefined, t125830, uint32_t(3)); })))); (t125832 + ((0.16 * (step4_57940 - 0.5)) * (1.0 - num(({ const Value t125831[] = {t_57942, Value(0.35), Value(0.85)}; call(G.ease_223, undefined, t125831, uint32_t(3)); }))))); }); (t125833 + (0.1 * num(fine_57934))); }));
if (cap4_57924) {
{
double X2_57945 = (((num(x_57930) - cx_57925) - off3_57929) / (rx_57926 * 0.62)); double w2_57946 = Jpow(Jmax(0.0, (1.0 - (X2_57945 * X2_57945))), 0.8); Value t2_57947 = ({ Value t125834 = add(hi_57927, Value((0.11 * w2_57946))); add(t125834, Value((0.01 * num(f3_57933)))); }); double l2_57948 = (num(add(hi_57927, Value(0.012))) - (0.05 * w2_57946)); double e_57949 = (({ double t125839 = ({ Value t125837 = ({ const Value t125835[] = {Value(Y_57936), Value((l2_57948 - 0.03)), Value((l2_57948 + 0.05))}; call(G.ease_223, undefined, t125835, uint32_t(3)); }); (num(t125837) * (1.0 - num(({ const Value t125836[] = {Value(Y_57936), Value((num(t2_57947) - 0.03)), add(t2_57947, Value(0.012))}; call(G.ease_223, undefined, t125836, uint32_t(3)); })))); }); (t125839 * num(({ const Value t125838[] = {Value(w2_57946), Value(0.03), Value(0.4)}; call(G.ease_223, undefined, t125838, uint32_t(3)); }))); }) * 0.9);
if ((e_57949 > 0.004)) {
{
(void)(a2_57941 = (1.0 - ((1.0 - a2_57941) * (1.0 - e_57949))));
(void)(h4_57943 = ({ const Value t125840[] = {h4_57943, Value((0.2 + (0.3 * (Y_57936 - l2_57948)))), Value(e_57949)}; call(G.mix3_221, undefined, t125840, uint32_t(3)); }));
(void)(o_57944 = ({ const Value t125841[] = {o_57944, Value((0.32 * (1.0 - num(({ const Value t125842[] = {Value(Y_57936), Value(l2_57948), t2_57947}; call(G.ease_223, undefined, t125842, uint32_t(3)); }))))), Value(e_57949)}; call(G.mix3_221, undefined, t125841, uint32_t(3)); }));
}
}
}
}
(void)(G.A_1378 = Value(({ double t125843 = a2_57941; (t125843 * (0.96 + (0.1 * num(fine_57934)))); })));
(void)(G.H2_1379 = h4_57943);
(void)(G.O_1380 = ({ const Value t125844[] = {o_57944}; call(G.clamp4_220, undefined, t125844, uint32_t(1)); }));
return undefined;
}
// function 48628
Value w9298(const Call& c) { (void)c;     Value a2_58497 = c[0]; Value e_58498 = c[1]; 
return add(a2_58497, element(e_58498, 1.0));
}
// begin 48654
Value w9303(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value seconds_58509 = c[0]; 
Value k_58510 = ({ const Value t126886 = ({ const Value t126878 = self; ({ const Value t126879[] = {({ const Value t126884 = ({ const Value t126882 = ({ const Value t126880 = global(NM(50), SITE(86150)); ({ const Value t126881[] = {G.START3_1455}; invoke(t126880, NM(51), SITE(86151), t126881, uint32_t(1)); }); }); ({ const Value t126883[] = {Value(function(w9304, "", 1, {self}, 2))}; invoke(t126882, NM(16), SITE(86152), t126883, uint32_t(1)); }); }); ({ const Value t126885[] = {Value(function(w9305, "", 1, {}, 2))}; invoke(t126884, NM(52), SITE(86153), t126885, uint32_t(1)); }); })}; invoke(t126878, NM(919), SITE(86154), t126879, uint32_t(1)); }); }); truthy(t126886) ? t126886 : TX(6931); }); Value c2_58511 = element(G.COURSE_1454, k_58510);
(void)({ const Value t126891 = ({ Value t126890 = get(c2_58511, NM(95), SITE(86155)); add(t126890, Value((({ double t126889 = ({ Value t126887 = get(c2_58511, NM(96), SITE(86156)); (num(t126887) - num(get(c2_58511, NM(95), SITE(86157)))); }); (t126889 * num(({ const Value t126888 = self; invoke(t126888, NM(1269), SITE(86158), nullptr, uint32_t(0)); }))); }) * 0.8))); }); set(self, NM(494), t126891, SITE(86159)); t126891; });
(void)({ const Value t126892 = self; ({ const Value t126893[] = {k_58510, seconds_58509}; invoke(t126892, NM(363), SITE(86160), t126893, uint32_t(2)); }); });
return undefined;
}
// dress 50297
Value w9429(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59221 = c[0]; Value X_59222 = c[1]; Value o_59223 = c[2]; 
return ({ const Value t129321 = get(self, NM(1041), SITE(88202)); ({ const Value t129322[] = {o_59223, X_59222, K_59221}; invoke(t129321, NM(1442), SITE(88203), t129322, uint32_t(3)); }); });
}
// old 54129
Value w9729(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_60945 = c[0]; 
Value a2_60946 = get(e_60945, NM(2956), SITE(90560)); Value b_60947 = get(self, NM(2956), SITE(90561));
{ double i_60948 = 0.0;
for (; ({ double t132754 = i_60948; less(Value(t132754), lengthOf(b_60947, SITE(90562)), 0); }); (i_60948 = (i_60948 + 1.0))) {
if (((({ Value t132755 = element(a2_60946, i_60948); (num(t132755) - num(element(b_60947, i_60948))); }) > 1.2) || (({ Value t132756 = element(b_60947, i_60948); (num(t132756) - num(element(a2_60946, i_60948))); }) > 1.2))) {
return Value(true);
}
} }
return Value((std::fabs((({ Value t132757 = get(e_60945, NM(235), SITE(90563)); (num(t132757) / num(get(e_60945, NM(2957), SITE(90564)))); }) - 1.0)) > 0.012));
}
// hexOf2 54335
Value w9733(const Call& c) { Globals& G = *now_; (void)c;     Value c2_60977 = c[0]; 
return add(TX(1341), ({ const Value t132850 = ({ const Value t132848 = Value(({ double t132847 = ({ double t132845 = (double(int32_t(u32(1.0) << (u32(24.0) & 31))) + double(int32_t(u32(num(({ const Value t132843[] = {element(c2_60977, 0.0), Value(0.0), Value(255.0)}; call(G.clamp4_220, undefined, t132843, uint32_t(3)); }))) << (u32(16.0) & 31)))); (t132845 + double(int32_t(u32(num(({ const Value t132844[] = {element(c2_60977, 1.0), Value(0.0), Value(255.0)}; call(G.clamp4_220, undefined, t132844, uint32_t(3)); }))) << (u32(8.0) & 31)))); }); (t132847 + double(i32(num(({ const Value t132846[] = {element(c2_60977, 2.0), Value(0.0), Value(255.0)}; call(G.clamp4_220, undefined, t132846, uint32_t(3)); }))) | i32(0.0))); })); ({ const Value t132849[] = {Value(16.0)}; invoke(t132848, NM(986), SITE(90655), t132849, uint32_t(1)); }); }); ({ const Value t132851[] = {Value(1.0)}; invoke(t132850, NM(211), SITE(90656), t132851, uint32_t(1)); }); }));
}
// pine 54745
Value w9765(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61205 = c[0]; 
double b_61206 = (0.06 * (num(({ const Value t133305[] = {s2_61205, Value(1.0)}; call(G.hash_224, undefined, t133305, uint32_t(2)); })) - 0.3)); Value l_61207 = listed({listed({Value((-0.018)), Value(0.0)}), listed({Value(((-0.012) + b_61206)), Value(0.62)}), listed({Value((-0.26)), Value(0.66)}), listed({Value((-0.3)), Value(0.76)}), listed({Value((-0.17)), Value(0.88)}), listed({Value((-0.04)), Value(0.97)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.24), Value(0.9)}), listed({Value(0.31), Value(0.78)}), listed({Value(0.22), Value(0.67)}), listed({Value((0.018 + b_61206)), Value(0.64)}), listed({Value(0.02), Value(0.0)})});
(void)({ const Value t133306 = listed({listed({Value((-0.018)), Value(0.0)}), listed({Value(((-0.012) + b_61206)), Value(0.66)}), listed({Value((0.018 + b_61206)), Value(0.66)}), listed({Value(0.02), Value(0.0)})}); set(l_61207, NM(209), t133306, SITE(90976)); t133306; });
return l_61207;
}
// apres 60420
Value w9910(const Call& c) { Globals& G = *now_; (void)c;     Value K_62122 = c[0]; Value i_62123 = c[1]; Value T4_62124 = c[2]; 
Value P14_62125 = f126(K_62122, T4_62124, undefined); Value sd_62126 = get(i_62123, NM(106), SITE(92396));
(void)({ Value t135696 = ({ const Value t135692 = P14_62125; ({ const Value t135693[] = {Value((-19.0))}; invoke(t135692, NM(83), SITE(92397), t135693, uint32_t(1)); }); }); Value t135697 = ({ const Value t135694 = P14_62125; ({ const Value t135695[] = {Value(0.0)}; invoke(t135694, NM(241), SITE(92398), t135695, uint32_t(1)); }); }); Value t135698 = get(P14_62125, NM(235), SITE(92399)); f231(K_62122, t135696, t135697, t135698, made(SHAPE(418), {Value(15.0), Value(1.0), sd_62126, Value(true)})); });
(void)({ const Value t135699 = P14_62125; ({ const Value t135700[] = {Value((-17.8)), Value(2.75), Value(12.6), Value(1.35), listed({Value(70.0), Value(46.0), Value(32.0)})}; invoke(t135699, NM(82), SITE(92400), t135700, uint32_t(5)); }); });
(void)({ const Value t135701 = P14_62125; ({ const Value t135702[] = {(truthy(({ const Value t135703[] = {K_62122}; call(G.snowy_1785, undefined, t135703, uint32_t(1)); })) ? TX(7236) : TX(7237)), Value((-11.5)), Value(3.02), Value(1.12), listed({Value(255.0), Value(214.0), Value(140.0)})}; invoke(t135701, NM(37), SITE(92401), t135702, uint32_t(5)); }); });
(void)({ const Value t135704 = P14_62125; ({ const Value t135705[] = {Value((-3.0)), Value(0.0), Value(22.0), Value(0.35), listed({Value(140.0), Value(104.0), Value(72.0)})}; invoke(t135704, NM(82), SITE(92402), t135705, uint32_t(5)); }); });
(void)({ const Value t135706 = P14_62125; ({ const Value t135707[] = {listed({listed({Value(1.0), Value(3.0)}), listed({Value(9.0), Value(5.8)}), listed({Value(17.0), Value(3.0)}), listed({Value(16.4), Value(2.5)}), listed({Value(1.6), Value(2.5)})}), G.RED8_1779}; invoke(t135706, NM(245), SITE(92403), t135707, uint32_t(2)); }); });
(void)({ const Value t135708 = P14_62125; ({ const Value t135709[] = {listed({listed({listed({Value(9.0), Value(5.8)}), listed({Value(5.0), Value(2.5)})}), listed({listed({Value(9.0), Value(5.8)}), listed({Value(13.0), Value(2.5)})}), listed({listed({Value(9.0), Value(5.8)}), listed({Value(9.0), Value(6.8)})})}), get(P14_62125, NM(239), SITE(92404)), Value(1.0)}; invoke(t135708, NM(246), SITE(92405), t135709, uint32_t(3)); }); });
(void)({ const Value t135710 = P14_62125; ({ const Value t135711[] = {listed({listed({listed({Value(2.4), Value(0.3)}), listed({Value(2.4), Value(2.6)})}), listed({listed({Value(15.6), Value(0.3)}), listed({Value(15.6), Value(2.6)})})}), listed({Value(90.0), Value(70.0), Value(54.0)}), Value(1.6)}; invoke(t135710, NM(246), SITE(92406), t135711, uint32_t(3)); }); });
(void)({ const Value t135712 = P14_62125; ({ const Value t135713[] = {Value(3.6), Value(0.35), Value(10.8), Value(1.1), listed({Value(120.0), Value(84.0), Value(58.0)})}; invoke(t135712, NM(82), SITE(92407), t135713, uint32_t(5)); }); });
(void)({ const Value t135714 = P14_62125; ({ const Value t135715[] = {Value(3.4), Value(1.42), Value(11.2), Value(0.16), listed({Value(168.0), Value(124.0), Value(84.0)})}; invoke(t135714, NM(82), SITE(92408), t135715, uint32_t(5)); }); });
{ double e_62127 = 0.0;
for (; (e_62127 <= 12.0); (e_62127 = (e_62127 + 1.0))) {
(void)({ const Value t135717 = P14_62125; ({ const Value t135718[] = {Value((1.8 + (e_62127 * 1.2))), Value(2.45), Value(2.0), ({ Value t135719 = listed({listed({Value(255.0), Value(200.0), Value(110.0)}), listed({Value(255.0), Value(120.0), Value(90.0)}), listed({Value(130.0), Value(200.0), Value(255.0)})}); element(t135719, Jmod(e_62127, 3.0)); }), Value(1.0), Value(0.3)}; invoke(t135717, NM(257), SITE(92409), t135718, uint32_t(6)); }); });
} }
(void)({ const Value t135720 = P14_62125; ({ const Value t135721[] = {Value(9.0), Value(2.0), Value(9.0), G.WARM4_392, Value(0.42), Value(0.3)}; invoke(t135720, NM(259), SITE(92410), t135721, uint32_t(6)); }); });
(void)({ const Value t135722 = P14_62125; ({ const Value t135723[] = {Value((-11.0)), Value(2.0), Value(9.0), G.WARM4_392, Value(0.3), Value(0.3)}; invoke(t135722, NM(259), SITE(92411), t135723, uint32_t(6)); }); });
if ((less(get(get(K_62122, NM(120), SITE(92412)), NM(103), SITE(92413)), Value(0.5), 0) && less(get(K_62122, NM(102), SITE(92414)), Value(9.5), 1))) {
{
double busy3_62128 = (truthy(({ const Value t135724[] = {K_62122}; call(G.snowy_1785, undefined, t135724, uint32_t(1)); })) ? ((less(get(K_62122, NM(102), SITE(92415)), Value(14.5), 1) && less(get(K_62122, NM(102), SITE(92416)), Value(23.0), 0)) ? 15.0 : 7.0) : 8.0);
{ double e_62129 = 0.0;
for (; (e_62129 < busy3_62128); (e_62129 = (e_62129 + 1.0))) {
(void)({ const Value t135726 = K_62122; ({ const Value t135727[] = {Value(({ double t135730 = ({ double t135728 = (num(get(i_62123, NM(77), SITE(92417))) - 2.0); (t135728 + (e_62129 * 1.45)); }); (t135730 + (0.5 * num(({ const Value t135729[] = {sd_62126, Value(e_62129)}; call(G.hash_224, undefined, t135729, uint32_t(2)); })))); })), Value(({ double t135731 = (num(get(i_62123, NM(108), SITE(92418))) - 1.4); (t135731 - (Jmod(e_62129, 3.0) * 0.7)); })), ({ Obj* t135732 = object(7); copyInto(t135732, ({ const Value t135733 = K_62122; ({ const Value t135734[] = {Value(double(i32(num(add(sd_62126, Value((e_62129 * 5.0))))) & i32(4095.0)))}; invoke(t135733, NM(353), SITE(92419), t135734, uint32_t(1)); }); })); t135732->put(NM(114), Value((truthy(double(i32(e_62129) & i32(1.0))) ? 1.0 : (-1.0)))); t135732->put(NM(113), (truthy(({ const Value t135737 = ({ const Value t135735[] = {K_62122}; call(G.snowy_1785, undefined, t135735, uint32_t(1)); }); !truthy(t135737) ? t135737 : Value((std::sin(({ double t135736 = (num(get(K_62122, NM(123), SITE(92420))) * 3.4); (t135736 + (e_62129 * 1.7)); })) > 0.55)); })) ? TX(959) : ((Jmod(e_62129, 4.0) == 2.0) ? TX(866) : TX(61)))); t135732->put(NM(538), TX(1044)); t135732->put(NM(57), (truthy(double(i32(e_62129) & i32(1.0))) ? TX(623) : ({ 0.0; undefined; }))); t135732->put(NM(143), Value((truthy(({ const Value t135738[] = {K_62122}; call(G.snowy_1785, undefined, t135738, uint32_t(1)); })) ? 3.0 : 0.0))); t135732->put(NM(144), ({ Value t135739 = G.CAPS_1781; element(t135739, Jmod(e_62129, 6.0)); })); Value{t135732}; })}; invoke(t135726, NM(125), SITE(92421), t135727, uint32_t(3)); }); });
} }
}
}
if (truthy(({ const Value t135740[] = {K_62122}; call(G.snowy_1785, undefined, t135740, uint32_t(1)); }))) {
(void)({ const Value t135741 = P14_62125; ({ const Value t135742[] = {({ const Value t135743 = global(NM(154), SITE(92422)); ({ const Value t135744[] = {made(SHAPE(11), {Value(16.0)}), Value(function(w9911, "", 2, {}, 2))}; invoke(t135743, NM(100), SITE(92423), t135744, uint32_t(2)); }); }), ({ Value t135745 = listed({listed({Value(200.0), Value(66.0), Value(52.0)}), listed({Value(70.0), Value(120.0), Value(170.0)})}); element(t135745, double(i32(num(sd_62126)) & i32(1.0))); }), Value(1.1)}; invoke(t135741, NM(246), SITE(92424), t135742, uint32_t(3)); }); });
}
return undefined;
}
// snowy2 60865
Value w9973(const Call& c) { Globals& G = *now_; (void)c;     Value e_62403 = c[0]; 
return ({ const bool t136223 = less(get(e_62403, NM(332), SITE(92726)), Value(0.5), 1); !t136223 ? Value(t136223) : ({ const Value t136222[] = {e_62403}; call(G.day2_1838, undefined, t136222, uint32_t(1)); }); });
}
// summer 60866
Value w9974(const Call& c) { Globals& G = *now_; (void)c;     Value e_62404 = c[0]; 
return ({ const bool t136225 = (less(get(e_62404, NM(333), SITE(92727)), Value(135.0), 1) && less(get(e_62404, NM(333), SITE(92728)), Value(265.0), 0)); !t136225 ? Value(t136225) : ({ const Value t136224[] = {e_62404}; call(G.day2_1838, undefined, t136224, uint32_t(1)); }); });
}
// flagthrower 61385
Value w10026(const Call& c) { Globals& G = *now_; (void)c;     Value K_62602 = c[0]; Value q2_62603 = c[1]; Value T4_62604 = c[2]; 
if (!truthy(({ const Value t136603[] = {K_62602}; call(G.out4_1853, undefined, t136603, uint32_t(1)); }))) {
return undefined;
}
double u_62605 = (Jmod(num(get(K_62602, NM(123), SITE(92976))), 4.2) / 4.2); double up6_62606 = (1.9 + (7.0 * Jmax(0.0, std::sin((Jmin(1.0, (u_62605 * 1.3)) * M_PI))))); double t_62607 = (num(get(K_62602, NM(123), SITE(92977))) * 7.0); Value P14_62608 = f126(K_62602, T4_62604, undefined); double s2_62609 = 0.6;
(void)({ const Value t136604[] = {K_62602, q2_62603, Value(0.0), made(SHAPE(1605), {TX(959), Value(1.0), TX(6616), TX(7371)})}; call(G.one3_1856, undefined, t136604, uint32_t(4)); });

(void)({ const Value t136605 = P14_62608; ({ const Value t136606[] = {listed({f10027((-s2_62609), (-s2_62609), t_62607, up6_62606), f10027(s2_62609, (-s2_62609), t_62607, up6_62606), f10027(s2_62609, s2_62609, t_62607, up6_62606), f10027((-s2_62609), s2_62609, t_62607, up6_62606)}), listed({Value(196.0), Value(46.0), Value(42.0)})}; invoke(t136605, NM(245), SITE(92978), t136606, uint32_t(2)); }); });
(void)({ const Value t136607 = P14_62608; ({ const Value t136608[] = {listed({f10027((-0.13), (-0.4), t_62607, up6_62606), f10027(0.13, (-0.4), t_62607, up6_62606), f10027(0.13, 0.4, t_62607, up6_62606), f10027((-0.13), 0.4, t_62607, up6_62606)}), listed({Value(240.0), Value(238.0), Value(232.0)}), Value(false)}; invoke(t136607, NM(245), SITE(92979), t136608, uint32_t(3)); }); });
(void)({ const Value t136609 = P14_62608; ({ const Value t136610[] = {listed({f10027((-0.4), (-0.13), t_62607, up6_62606), f10027(0.4, (-0.13), t_62607, up6_62606), f10027(0.4, 0.13, t_62607, up6_62606), f10027((-0.4), 0.13, t_62607, up6_62606)}), listed({Value(240.0), Value(238.0), Value(232.0)}), Value(false)}; invoke(t136609, NM(245), SITE(92980), t136610, uint32_t(3)); }); });
{ double e_62613 = 0.0;
for (; (e_62613 < 4.0); (e_62613 = (e_62613 + 1.0))) {
(void)({ const Value t136612[] = {K_62602, q2_62603, Value((4.0 + e_62613)), made(SHAPE(183), {Value((-1.0))}), Value((e_62613 + 1.0))}; call(G.one3_1856, undefined, t136612, uint32_t(5)); });
} }
return undefined;
}
// postbus 61510
Value w10040(const Call& c) { Globals& G = *now_; (void)c;     Value K_62679 = c[0]; Value q2_62680 = c[1]; Value T4_62681 = c[2]; 
(void)({ const Value t136741 = K_62679; ({ const Value t136742[] = {made(SHAPE(1262), {TX(1853), get(q2_62680, NM(77), SITE(93056)), Value(1.0), Value(0.0), Value(11.0), TX(7386), Value(0.0), Value(less(get(get(K_62679, NM(171), SITE(93057)), NM(352), SITE(93058)), Value(1.0), 1))}), get(q2_62680, NM(108), SITE(93059)), Value(function(w10041, "", 1, {K_62679, q2_62680}, 2))}; invoke(t136741, NM(1475), SITE(93060), t136742, uint32_t(3)); }); });
if (truthy(({ const Value t136743[] = {K_62679}; call(G.out4_1853, undefined, t136743, uint32_t(1)); }))) {
{ double e_62683 = 0.0;
for (; (e_62683 < 4.0); (e_62683 = (e_62683 + 1.0))) {
(void)({ const Value t136745[] = {K_62679, q2_62680, Value((7.2 + (e_62683 * 1.2))), made(SHAPE(187), {Value((truthy(double(i32(e_62683) & i32(1.0))) ? 1.0 : (-1.0))), (truthy(double(i32(e_62683) & i32(1.0))) ? TX(72) : TX(934))}), Value(e_62683)}; call(G.one3_1856, undefined, t136745, uint32_t(5)); });
} }
}
return undefined;
}
// ready5 62014
Value w10083(const Call& c) { Globals& G = *now_; (void)c;     Value q2_62837 = c[0]; 
for (Walk t137136(G.KEYS2_1878); t137136.next();) { Value k_62838 = t137136.now();
if (equal(Value(kindOf(element(q2_62837, k_62838))), TX(100))) {
(void)({ const Value t137138 = ({ const Value t137137[] = {element(q2_62837, k_62838)}; call(G.P23_1876, undefined, t137137, uint32_t(1)); }); put(q2_62837, k_62838, t137138); t137138; });
}
}
return q2_62837;
}
// box 62079
Value w10095(const Call& c) { (void)c; Value self = c.self;    Value a2_62867 = c[0]; Value b_62868 = c[1]; Value w_62869 = c[2]; Value h4_62870 = c[3]; Value f3_62871 = c[4]; Value s2_62872 = c[5]; 
(void)({ const Value t137188 = self; ({ const Value t137189[] = {listed({listed({a2_62867, b_62868}), listed({add(a2_62867, w_62869), b_62868}), listed({add(a2_62867, w_62869), add(b_62868, h4_62870)}), listed({a2_62867, add(b_62868, h4_62870)})}), f3_62871, s2_62872}; invoke(t137188, NM(245), SITE(93333), t137189, uint32_t(3)); }); });
return undefined;
}
// blob 63885
Value w10267(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63840 = c[0]; Value x_63841 = c[1]; Value y_63842 = c[2]; Value rx_63843 = c[3]; Value ry_63844 = c[4]; Value t139856 = c[5]; if (t139856.undef()) t139856 = Value(11.0); Value n3_63845 = t139856; Value t139857 = c[6]; if (t139857.undef()) t139857 = Value(0.84); Value k0_63846 = t139857; 
Value l_63847 = Value(array());
{ double e_63848 = 0.0;
for (; less(Value(e_63848), n3_63845, 0); (e_63848 = (e_63848 + 1.0))) {
{
double a2_63849 = ({ double t139859 = (e_63848 / num(n3_63845)); (t139859 * G.TAU7_390); }); double r_63850 = ({ Value t139861 = (truthy(double(i32(e_63848) & i32(1.0))) ? k0_63846 : Value(1.06)); (num(t139861) * (0.92 + (0.16 * num(({ const Value t139860[] = {s2_63840, Value(e_63848), n3_63845}; call(G.hash_224, undefined, t139860, uint32_t(3)); }))))); });
(void)({ const Value t139862 = l_63847; ({ const Value t139863[] = {listed({add(x_63841, Value(((std::cos(a2_63849) * num(rx_63843)) * r_63850))), add(y_63842, Value(((std::sin(a2_63849) * num(ry_63844)) * r_63850)))})}; invoke(t139862, NM(2), SITE(94984), t139863, uint32_t(1)); }); });
}
} }
return l_63847;
}
// function 64726
Value w10328(const Call& c) { (void)c;   const Value k_64060 = c.fn->held_()[0];  Value q2_64061 = c[0]; 
return ({ const Value t140216 = k_64060; ({ const Value t140217[] = {element(q2_64061, 0.0)}; invoke(t140216, NM(277), SITE(95210), t140217, uint32_t(1)); }); });
}
// lap 65653
Value w10365(const Call& c) { Globals& G = *now_; (void)c;     Value t_64146 = c[0]; Value v_64147 = c[1]; Value half5_64148 = c[2]; Value R3_64149 = c[3]; 
Value d_64150 = ({ const Value t140308[] = {Value((num(t_64146) * num(v_64147))), Value(({ double t140309 = (4.0 * num(half5_64148)); (t140309 + (G.TAU35_2031 * num(R3_64149))); }))}; call(G.mod_2032, undefined, t140308, uint32_t(2)); });
if (({ Value t140310 = d_64150; less(t140310, Value((2.0 * num(half5_64148))), 0); })) {
return listed({Value((num(d_64150) - num(half5_64148))), Value(0.0), Value(1.0)});
}
(void)(d_64150 = Value(({ Value t140311 = d_64150; (num(t140311) - (2.0 * num(half5_64148))); })));
if (({ Value t140312 = d_64150; less(t140312, Value((M_PI * num(R3_64149))), 0); })) {
{
double a3_64152 = (num(d_64150) / num(R3_64149));
return listed({add(half5_64148, Value((num(R3_64149) * std::sin(a3_64152)))), Value((num(R3_64149) * (1.0 - std::cos(a3_64152)))), Value(std::cos(a3_64152))});
}
}
(void)(d_64150 = Value(({ Value t140313 = d_64150; (num(t140313) - (M_PI * num(R3_64149))); })));
if (({ Value t140314 = d_64150; less(t140314, Value((2.0 * num(half5_64148))), 0); })) {
return listed({Value((num(half5_64148) - num(d_64150))), Value((2.0 * num(R3_64149))), Value((-1.0))});
}
double a2_64151 = (({ Value t140315 = d_64150; (num(t140315) - (2.0 * num(half5_64148))); }) / num(R3_64149));
return listed({Value(({ double t140316 = (-num(half5_64148)); (t140316 - (num(R3_64149) * std::sin(a2_64151))); })), Value((num(R3_64149) * (1.0 + std::cos(a2_64151)))), Value((-std::cos(a2_64151)))});
}
// function 66076
Value w10422(const Call& c) { (void)c;     Value __64488 = c[0]; Value e_64489 = c[1]; 
return listed({listed({Value((-12.0)), Value((0.6 + (num(e_64489) * 0.62)))}), listed({Value(12.0), Value((0.6 + (num(e_64489) * 0.62)))})});
}
// skihill 66576
Value w10462(const Call& c) { Globals& G = *now_; (void)c;     Value K_64747 = c[0]; Value i_64748 = c[1]; Value T4_64749 = c[2]; 
Value P14_64750 = ({ const Value t141947[] = {K_64747, T4_64749, made(SHAPE(1274), {({ const Value t141948 = K_64747; ({ const Value t141949[] = {Value(0.55), get(T4_64749, NM(235), SITE(96234))}; invoke(t141948, NM(30), SITE(96235), t141949, uint32_t(2)); }); }), Value((less(({ const Value t141950 = T4_64749; ({ const Value t141951[] = {Value(1.0)}; invoke(t141950, NM(126), SITE(96236), t141951, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2039, undefined, t141947, uint32_t(3)); }); Value run__64751 = (less(get(K_64747, NM(332), SITE(96243)), Value(0.3), 1) ? ({ const Value t141952 = K_64747; ({ const Value t141953[] = {({ const Value t141954 = K_64747; ({ const Value t141955[] = {get(get(K_64747, NM(171), SITE(96237)), NM(78), SITE(96238)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.2 + (0.66 * num(get(get(K_64747, NM(171), SITE(96239)), NM(263), SITE(96240))))))}; invoke(t141954, NM(234), SITE(96241), t141955, uint32_t(3)); }); })}; invoke(t141952, NM(233), SITE(96242), t141953, uint32_t(1)); }); }) : listed({Value(150.0), Value(158.0), Value(100.0)})); Value l_64752 = listed({listed({Value((-330.0)), Value((-120.0))})});
{ double e_64753 = 0.0;
for (; (e_64753 <= 26.0); (e_64753 = (e_64753 + 1.0))) {
{
double a2_64754 = ((-300.0) + (e_64753 * 24.0));
(void)({ const Value t141957 = l_64752; ({ const Value t141958[] = {listed({Value(a2_64754), Value((((((116.0 * std::exp((-Jpow(((a2_64754 - 14.0) / 118.0), 2.0)))) + (34.0 * std::exp((-Jpow(((a2_64754 + 170.0) / 80.0), 2.0))))) + (40.0 * std::exp((-Jpow(((a2_64754 - 215.0) / 84.0), 2.0))))) - 9.0) + (5.0 * num(({ const Value t141959[] = {get(i_64748, NM(106), SITE(96244)), Value(e_64753)}; call(G.hash_224, undefined, t141959, uint32_t(2)); })))))})}; invoke(t141957, NM(2), SITE(96245), t141958, uint32_t(1)); }); });
}
} }
(void)({ const Value t141960 = l_64752; ({ const Value t141961[] = {listed({Value(360.0), Value((-120.0))})}; invoke(t141960, NM(2), SITE(96246), t141961, uint32_t(1)); }); });
(void)({ const Value t141962 = P14_64750; ({ const Value t141963[] = {l_64752, ({ const Value t141964 = K_64747; ({ const Value t141965[] = {listed({Value(76.0), Value(98.0), Value(72.0)}), Value(0.6)}; invoke(t141964, NM(281), SITE(96247), t141965, uint32_t(2)); }); })}; invoke(t141962, NM(245), SITE(96248), t141963, uint32_t(2)); }); });
(void)({ const Value t141966 = P14_64750; ({ const Value t141967[] = {listed({listed({Value((-36.0)), Value((-8.0))}), listed({Value((-12.0)), Value(40.0)}), listed({Value(2.0), Value(92.0)}), listed({Value(12.0), Value(96.0)}), listed({Value(10.0), Value(50.0)}), listed({Value(4.0), Value(10.0)}), listed({Value(6.0), Value((-8.0))})}), run__64751, Value(false)}; invoke(t141966, NM(245), SITE(96249), t141967, uint32_t(3)); }); });
(void)({ const Value t141968 = P14_64750; ({ const Value t141969[] = {listed({listed({Value(34.0), Value((-8.0))}), listed({Value(38.0), Value(30.0)}), listed({Value(22.0), Value(74.0)}), listed({Value(20.0), Value(98.0)}), listed({Value(30.0), Value(98.0)}), listed({Value(44.0), Value(60.0)}), listed({Value(66.0), Value(20.0)}), listed({Value(72.0), Value((-8.0))})}), run__64751, Value(false)}; invoke(t141968, NM(245), SITE(96250), t141969, uint32_t(3)); }); });
{ double e_64755 = 0.0;
for (; (e_64755 < 20.0); (e_64755 = (e_64755 + 1.0))) {
{
double a2_64756 = ((-88.0) + (e_64755 * 10.4));
(void)({ const Value t141971 = P14_64750; ({ const Value t141972[] = {Value(a2_64756), Value((4.0 + (14.0 * num(({ const Value t141973[] = {get(i_64748, NM(106), SITE(96251)), Value(e_64755), Value(2.0)}; call(G.hash_224, undefined, t141973, uint32_t(3)); }))))), Value(13.0), TX(105), Value(e_64755)}; invoke(t141971, NM(261), SITE(96252), t141972, uint32_t(5)); }); });
}
} }
(void)({ const Value t141974 = P14_64750; ({ const Value t141975[] = {listed({listed({listed({Value(14.0), Value((-2.0))}), listed({Value(22.0), Value(104.0)})}), listed({listed({Value(16.4), Value((-2.0))}), listed({Value(24.4), Value(104.0)})})}), get(P14_64750, NM(239), SITE(96253)), Value(0.7)}; invoke(t141974, NM(246), SITE(96254), t141975, uint32_t(3)); }); });
{ double e_64757 = 0.0;
for (; (e_64757 < 5.0); (e_64757 = (e_64757 + 1.0))) {
(void)({ const Value t141977 = P14_64750; ({ const Value t141978[] = {listed({listed({listed({Value((14.6 + (e_64757 * 1.7))), Value((2.0 + (e_64757 * 22.0)))}), listed({Value((14.6 + (e_64757 * 1.7))), Value((9.0 + (e_64757 * 22.0)))})})}), get(P14_64750, NM(239), SITE(96255)), Value(1.1)}; invoke(t141977, NM(246), SITE(96256), t141978, uint32_t(3)); }); });
} }
{ double e_64758 = 0.0;
for (; (e_64758 < 9.0); (e_64758 = (e_64758 + 1.0))) {
{
double u_64759 = Jmod(({ double t141980 = (num(get(K_64747, NM(123), SITE(96257))) * 0.014); (t141980 + (e_64758 / 9.0)); }), 1.0);
(void)({ const Value t141981 = P14_64750; ({ const Value t141982[] = {Value((14.0 + (8.0 * u_64759))), Value(((-1.0) + (104.0 * u_64759))), Value(1.6), Value(1.4), listed({Value(196.0), Value(76.0), Value(56.0)}), Value(false)}; invoke(t141981, NM(82), SITE(96258), t141982, uint32_t(6)); }); });
}
} }
(void)({ const Value t141983 = P14_64750; ({ const Value t141984[] = {Value(4.0), Value((-8.0)), Value(26.0), Value(7.0), Value(5.0), listed({Value(134.0), Value(96.0), Value(68.0)}), listed({Value(104.0), Value(98.0), Value(92.0)}), Value(2.0)}; invoke(t141983, NM(151), SITE(96259), t141984, uint32_t(8)); }); });
(void)({ const Value t141985 = P14_64750; ({ const Value t141986[] = {Value(6.0), Value((-6.0)), Value(6.0), Value(1.0), Value(4.0), Value(0.0), Value(2.2), Value(2.4), get(i_64748, NM(106), SITE(96260))}; invoke(t141985, NM(254), SITE(96261), t141986, uint32_t(9)); }); });
if (less(get(K_64747, NM(332), SITE(96262)), Value(0.4), 1)) {
{ double e_64760 = 0.0;
for (; (e_64760 < 5.0); (e_64760 = (e_64760 + 1.0))) {
(void)({ const Value t141988 = P14_64750; ({ const Value t141989[] = {Value((18.0 - (e_64760 * 8.0))), Value((90.0 - (e_64760 * 22.0))), Value(1.8), listed({Value(226.0), Value(236.0), Value(246.0)}), Value(0.9), Value(0.3)}; invoke(t141988, NM(257), SITE(96263), t141989, uint32_t(6)); }); });
} }
}
return undefined;
}
// function 67472
Value w10565(const Call& c) { (void)c;   const Value K_65347 = c.fn->held_()[0]; const Value q2_65348 = c.fn->held_()[1];  Value X_65354 = c[0]; 
return ({ const Value t143492 = get(K_65347, NM(78), SITE(97199)); ({ const Value t143493[] = {X_65354, get(q2_65348, NM(108), SITE(97200))}; invoke(t143492, NM(53), SITE(97201), t143493, uint32_t(2)); }); });
}
// newlyweds 67585
Value w10577(const Call& c) { Globals& G = *now_; (void)c;     Value K_65426 = c[0]; Value q2_65427 = c[1]; Value T4_65428 = c[2]; 
if (less(get(get(K_65426, NM(120), SITE(97295)), NM(103), SITE(97296)), Value(0.4), 1)) {
return undefined;
}
Value P14_65429 = f126(K_65426, T4_65428, undefined);
(void)({ const Value t143637[] = {K_65426, q2_65427, Value((-0.5)), made(SHAPE(1668), {Value(1.0), TX(7505), TX(7505)})}; call(G.one4_2065, undefined, t143637, uint32_t(4)); });
(void)({ const Value t143638[] = {K_65426, q2_65427, Value(0.5), made(SHAPE(1669), {Value((-1.0)), TX(7810), TX(7810), TX(383)}), Value(1.0)}; call(G.one4_2065, undefined, t143638, uint32_t(5)); });
(void)({ const Value t143639 = P14_65429; ({ const Value t143640[] = {listed({listed({Value(0.24), Value(0.0)}), listed({Value(0.36), Value(1.0)}), listed({Value(0.66), Value(1.0)}), listed({Value(1.05), Value(0.0)})}), listed({Value(240.0), Value(238.0), Value(232.0)})}; invoke(t143639, NM(245), SITE(97297), t143640, uint32_t(2)); }); });
(void)({ const Value t143641 = P14_65429; ({ const Value t143642[] = {listed({listed({Value(0.42), Value(1.76)}), listed({Value(0.62), Value(1.74)}), listed({Value(1.0), Value(0.7)}), listed({Value(0.7), Value(0.8)})}), ({ const Value t143643 = K_65426; ({ const Value t143644[] = {({ const Value t143645 = get(K_65426, NM(171), SITE(97298)); ({ const Value t143646[] = {listed({Value(246.0), Value(244.0), Value(240.0)})}; invoke(t143645, NM(267), SITE(97299), t143646, uint32_t(1)); }); }), Value(0.6)}; invoke(t143643, NM(233), SITE(97300), t143644, uint32_t(2)); }); }), Value(false)}; invoke(t143641, NM(245), SITE(97301), t143642, uint32_t(3)); }); });
(void)({ const Value t143647[] = {K_65426, q2_65427, Value(2.0), made(SHAPE(1670), {Value((-1.0)), TX(358), TX(358), TX(7811), TX(625)}), Value(2.0)}; call(G.one4_2065, undefined, t143647, uint32_t(5)); });
{ double e_65430 = 0.0;
for (; (e_65430 < 3.0); (e_65430 = (e_65430 + 1.0))) {
(void)({ const Value t143649[] = {K_65426, q2_65427, Value(((-2.4) - (e_65430 * 0.9))), made(SHAPE(1606), {Value(1.0), (truthy(e_65430) ? TX(959) : TX(61)), (truthy(e_65430) ? ({ 0.0; undefined; }) : TX(624))}), Value((3.0 + e_65430))}; call(G.one4_2065, undefined, t143649, uint32_t(5)); });
} }
if (truthy(({ const Value t143650[] = {K_65426}; call(G.day7_2064, undefined, t143650, uint32_t(1)); }))) {
{ double e_65431 = 0.0;
for (; (e_65431 < 12.0); (e_65431 = (e_65431 + 1.0))) {
{
Value u_65432 = ({ Value t143652 = get(K_65426, NM(123), SITE(97302)); f58(t143652, 0.4, e_65431, Value(12.0), undefined); });
(void)({ const Value t143653 = P14_65429; ({ const Value t143654[] = {Value(((-1.4) + (2.8 * num(({ const Value t143655[] = {Value(e_65431), Value(5.0)}; call(G.hash_224, undefined, t143655, uint32_t(2)); }))))), Value((2.4 - (2.2 * num(u_65432)))), Value(0.04), ({ Value t143656 = listed({listed({Value(230.0), Value(120.0), Value(140.0)}), listed({Value(240.0), Value(236.0), Value(226.0)})}); element(t143656, double(i32(e_65431) & i32(1.0))); }), Value(false)}; invoke(t143653, NM(231), SITE(97303), t143654, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// elk 67840
Value w10602(const Call& c) { Globals& G = *now_; (void)c;     Value K_65562 = c[0]; Value q2_65563 = c[1]; Value T4_65564 = c[2]; 
(void)({ const Value t144021[] = {K_65562, q2_65563, TX(1828), Value((4.0 + double(i32((num(({ const Value t144022 = T4_65564; ({ const Value t144023[] = {Value(1.0)}; invoke(t144022, NM(126), SITE(97512), t144023, uint32_t(1)); }); })) * 4.0)) | i32(0.0)))), Value(20.0), made(SHAPE(1685), {TX(1827), listed({TX(7824), TX(7825)}), TX(7826), Value(1.22)})}; call(G.flock_2075, undefined, t144021, uint32_t(6)); });
return undefined;
}
// planepole 68006
Value w10622(const Call& c) { (void)c;     Value K_65666 = c[0]; Value q2_65667 = c[1]; Value T4_65668 = c[2]; 
Value P14_65669 = f126(K_65666, T4_65668, made(SHAPE(183), {Value((less(({ const Value t144267 = T4_65668; ({ const Value t144268[] = {Value(1.0)}; invoke(t144267, NM(126), SITE(97662), t144268, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t144269 = P14_65669; ({ const Value t144270[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(0.7), listed({Value(176.0), Value(166.0), Value(150.0)})}; invoke(t144269, NM(82), SITE(97663), t144270, uint32_t(5)); }); });
(void)({ const Value t144271 = P14_65669; ({ const Value t144272[] = {listed({listed({Value((-0.3)), Value(0.7)}), listed({Value((-0.8)), Value(4.4)}), listed({Value(0.0), Value(4.4)}), listed({Value(0.4), Value(0.7)})}), listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t144271, NM(245), SITE(97664), t144272, uint32_t(2)); }); });

(void)({ const Value t144273 = P14_65669; ({ const Value t144274[] = {f10623(listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-5.4)), Value(0.8)}), listed({Value((-1.0)), Value(1.0)}), listed({Value(0.6), Value(1.5)}), listed({Value(2.0), Value(1.1)}), listed({Value(6.0), Value(0.2)}), listed({Value(2.0), Value((-0.5))}), listed({Value((-5.0)), Value((-0.4))})})), listed({Value(176.0), Value(182.0), Value(186.0)})}; invoke(t144273, NM(245), SITE(97665), t144274, uint32_t(2)); }); });
(void)({ const Value t144275 = P14_65669; ({ const Value t144276[] = {f10623(listed({listed({Value((-5.8)), Value(0.5)}), listed({Value((-6.6)), Value(2.9)}), listed({Value((-5.4)), Value(2.9)}), listed({Value((-3.6)), Value(0.8)})})), listed({Value(156.0), Value(162.0), Value(168.0)})}; invoke(t144275, NM(245), SITE(97666), t144276, uint32_t(2)); }); });
(void)({ const Value t144277 = P14_65669; ({ const Value t144278[] = {f10623(listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-4.4)), Value((-0.4))}), listed({Value(1.0), Value(0.1)}), listed({Value(1.6), Value(0.3)})})), listed({Value(140.0), Value(146.0), Value(152.0)}), Value(false)}; invoke(t144277, NM(245), SITE(97667), t144278, uint32_t(3)); }); });
(void)({ const Value t144279 = P14_65669; ({ const Value t144280[] = {f10623(listed({listed({Value((-0.2)), Value(1.1)}), listed({Value(0.6), Value(1.5)}), listed({Value(1.6), Value(1.15)})})), listed({Value(70.0), Value(90.0), Value(104.0)}), Value(false)}; invoke(t144279, NM(245), SITE(97668), t144280, uint32_t(3)); }); });
(void)({ const Value t144281 = P14_65669; ({ Arr* t144282 = array(4); spread(t144282, element(f10623(listed({listed({Value((-3.0)), Value(0.4)})})), 0.0)); t144282->push(Value(0.32)); t144282->push(listed({Value(60.0), Value(90.0), Value(140.0)})); t144282->push(Value(false)); const Value t144282r = invoke(t144281, NM(231), SITE(97669), t144282->a, uint32_t(t144282->n)); keep(t144282); t144282r; }); });
return undefined;
}
// swather 68204
Value w10647(const Call& c) { Globals& G = *now_; (void)c;     Value K_65805 = c[0]; Value q2_65806 = c[1]; Value T4_65807 = c[2]; 
Value g_65808 = ({ const Value t144591[] = {K_65805, Value(150.0), Value(1.9), Value((num(({ const Value t144592 = T4_65807; ({ const Value t144593[] = {Value(1.0)}; invoke(t144592, NM(126), SITE(97863), t144593, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_399, undefined, t144591, uint32_t(4)); }); Value d_65809 = ({ const Value t144594 = get(g_65808, NM(114), SITE(97864)); truthy(t144594) ? t144594 : Value(1.0); }); Value X_65810 = ({ Value t144595 = get(q2_65806, NM(77), SITE(97865)); add(t144595, get(g_65808, NM(7), SITE(97866))); }); const Value t144598 = listOf(({ const Value t144596 = T4_65807; ({ const Value t144597[] = {X_65810}; invoke(t144596, NM(53), SITE(97867), t144597, uint32_t(1)); }); })); Value x_65811 = element(t144598, 0.0); Value y_65812 = element(t144598, 1.0); Value P14_65813 = ({ Value t144600 = ({ Obj* t144599 = object(3); copyInto(t144599, T4_65807); t144599->put(NM(7), x_65811); t144599->put(NM(8), y_65812); Value{t144599}; }); f126(K_65805, t144600, made(SHAPE(183), {d_65809})); });
(void)({ const Value t144601 = T4_65807; ({ const Value t144602[] = {x_65811, y_65812, Value(3.0)}; invoke(t144601, NM(315), SITE(97868), t144602, uint32_t(3)); }); });
(void)({ const Value t144603 = P14_65813; ({ const Value t144604[] = {Value((-2.6)), Value(0.9), Value(3.6), Value(1.3), listed({Value(60.0), Value(120.0), Value(66.0)})}; invoke(t144603, NM(82), SITE(97869), t144604, uint32_t(5)); }); });
(void)({ const Value t144605 = P14_65813; ({ const Value t144606[] = {Value((-0.6)), Value(2.2), Value(1.7), Value(1.5), listed({Value(70.0), Value(92.0), Value(100.0)})}; invoke(t144605, NM(82), SITE(97870), t144606, uint32_t(5)); }); });
(void)({ const Value t144607 = P14_65813; ({ const Value t144608[] = {Value((-0.8)), Value(3.7), Value(2.1), Value(0.2), listed({Value(60.0), Value(120.0), Value(66.0)})}; invoke(t144607, NM(82), SITE(97871), t144608, uint32_t(5)); }); });
(void)({ const Value t144609 = P14_65813; ({ const Value t144610[] = {Value(0.6), Value(0.9), Value(0.9), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t144609, NM(231), SITE(97872), t144610, uint32_t(4)); }); });
(void)({ const Value t144611 = P14_65813; ({ const Value t144612[] = {Value((-2.0)), Value(0.5), Value(0.5), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t144611, NM(231), SITE(97873), t144612, uint32_t(4)); }); });
(void)({ const Value t144613 = P14_65813; ({ const Value t144614[] = {Value(1.4), Value(0.15), Value(1.4), Value(0.9), listed({Value(196.0), Value(160.0), Value(60.0)})}; invoke(t144613, NM(82), SITE(97874), t144614, uint32_t(5)); }); });
double w_65814 = (num(get(K_65805, NM(123), SITE(97875))) * 3.0);
(void)({ const Value t144615 = P14_65813; ({ const Value t144616[] = {({ const Value t144617 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t144618[] = {Value(function(w10648, "", 1, {Value(w_65814)}, 2))}; invoke(t144617, NM(16), SITE(97876), t144618, uint32_t(1)); }); }), listed({Value(170.0), Value(60.0), Value(50.0)}), Value(1.0)}; invoke(t144615, NM(246), SITE(97877), t144616, uint32_t(3)); }); });
return undefined;
}
// leg3 68664
Value f10693(double s2_66108, Value P14_66098, Value K_66095, Value i_66096, Value q2_66100) { Globals& G = *now_; 
Value o_66109 = ({ const Value t145422[] = {Value(8.0), Value(function(w10694, "", 1, {Value(s2_66108)}, 2))}; call(G.ring_2090, undefined, t145422, uint32_t(2)); }); Value n3_66110 = ({ const Value t145423[] = {Value(8.0), Value(function(w10695, "", 1, {Value(s2_66108)}, 2))}; call(G.ring_2090, undefined, t145423, uint32_t(2)); });
(void)({ const Value t145424 = P14_66098; ({ const Value t145425[] = {({ Arr* t145426 = array(2); spread(t145426, o_66109); spread(t145426, ({ const Value t145428 = ({ const Value t145427 = n3_66110; invoke(t145427, NM(211), SITE(98381), nullptr, uint32_t(0)); }); invoke(t145428, NM(201), SITE(98382), nullptr, uint32_t(0)); })); Value{t145426}; }), ({ const Value t145429 = K_66095; ({ const Value t145430[] = {({ const Value t145431 = K_66095; ({ const Value t145432[] = {({ const Value t145433 = K_66095; ({ const Value t145434[] = {get(i_66096, NM(108), SITE(98383)), ({ const Value t145435 = get(K_66095, NM(171), SITE(98384)); ({ const Value t145436[] = {q2_66100}; invoke(t145435, NM(267), SITE(98385), t145436, uint32_t(1)); }); })}; invoke(t145433, NM(284), SITE(98386), t145434, uint32_t(2)); }); }), get(get(K_66095, NM(171), SITE(98387)), NM(78), SITE(98388)), Value(0.3)}; invoke(t145431, NM(234), SITE(98389), t145432, uint32_t(3)); }); }), Value(0.34)}; invoke(t145429, NM(233), SITE(98390), t145430, uint32_t(2)); }); }), Value(false)}; invoke(t145424, NM(245), SITE(98391), t145425, uint32_t(3)); }); });
(void)({ const Value t145437 = P14_66098; ({ const Value t145438[] = {o_66109, n3_66110, Value(9.0), q2_66100, Value(1.0)}; invoke(t145437, NM(256), SITE(98392), t145438, uint32_t(5)); }); });
return undefined;
}
// function 69038
Value w10727(const Call& c) { Globals& G = *now_; (void)c;   const Value K_66333 = c.fn->held_()[0]; const Value i_66334 = c.fn->held_()[1];  const Value t146108 = listOf(c[0]); Value d_66344 = element(t146108, 0.0); Value o_66345 = element(t146108, 1.0); Value e_66346 = c[1]; 
if (equal(get(o_66345, NM(113), SITE(98790)), TX(866))) {
(void)({ const Value t146109[] = {K_66333, add(get(i_66334, NM(77), SITE(98791)), d_66344), Value((num(get(i_66334, NM(108), SITE(98792))) - 0.6)), get(o_66345, NM(114), SITE(98793)), e_66346}; call(G.chair_2059, undefined, t146109, uint32_t(5)); });
}
(void)({ const Value t146110 = K_66333; ({ const Value t146111[] = {add(get(i_66334, NM(77), SITE(98794)), d_66344), Value((num(get(i_66334, NM(108), SITE(98795))) - 0.6)), ({ Obj* t146112 = object(2); copyInto(t146112, ({ const Value t146113 = K_66333; ({ const Value t146114[] = {add(get(i_66334, NM(106), SITE(98796)), e_66346)}; invoke(t146113, NM(353), SITE(98797), t146114, uint32_t(1)); }); })); copyInto(t146112, o_66345); Value{t146112}; })}; invoke(t146110, NM(125), SITE(98798), t146111, uint32_t(3)); }); });
return undefined;
}
// function 69716
Value w10752(const Call& c) { (void)c;     Value p_66418 = c[0]; 
return add(({ const Value t146200 = Value((std::floor((num(p_66418) * 190.0)) / 100.0)); ({ const Value t146201[] = {Value(2.0)}; invoke(t146200, NM(174), SITE(98863), t146201, uint32_t(1)); }); }), TX(13));
}
// function 69933
Value w10795(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66658 = c[0]; 
return ({ const Value t146486[] = {add(s2_66658, Value(20.0)), made(SHAPE(1710), {Value(0.22), Value(0.5), Value(7.0)})}; call(G.round6_2123, undefined, t146486, uint32_t(2)); });
}
// protea 69933
Value w10813(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146506[] = {Value(5.0), G.protea_2137}; call(G.set5_2114, undefined, t146506, uint32_t(2)); });
}
// shade4 70258
Value w10838(const Call& c) { (void)c;     Value K_66785 = c[0]; Value P14_66786 = c[1]; Value x_66787 = c[2]; Value w_66788 = c[3]; Value h4_66789 = c[4]; Value cloth4_66790 = c[5]; 
(void)({ const Value t146674 = P14_66786; ({ const Value t146675[] = {listed({listed({listed({Value((num(x_66787) - (num(w_66788) / 2.0))), Value(0.0)}), listed({Value((num(x_66787) - (num(w_66788) / 2.0))), h4_66789})}), listed({listed({add(x_66787, Value((num(w_66788) / 2.0))), Value(0.0)}), listed({add(x_66787, Value((num(w_66788) / 2.0))), add(h4_66789, Value(0.12))})})}), ({ const Value t146676 = K_66785; ({ const Value t146677[] = {({ const Value t146678 = K_66785; ({ const Value t146679[] = {({ const Value t146680 = get(K_66785, NM(171), SITE(99007)); ({ const Value t146681[] = {listed({Value(128.0), Value(100.0), Value(78.0)})}; invoke(t146680, NM(267), SITE(99008), t146681, uint32_t(1)); }); }), get(get(K_66785, NM(171), SITE(99009)), NM(78), SITE(99010)), Value(0.15)}; invoke(t146678, NM(234), SITE(99011), t146679, uint32_t(3)); }); })}; invoke(t146676, NM(233), SITE(99012), t146677, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(get(P14_66786, NM(235), SITE(99013))))))}; invoke(t146674, NM(246), SITE(99014), t146675, uint32_t(3)); }); });
(void)({ const Value t146682 = P14_66786; ({ const Value t146683[] = {listed({listed({Value(((num(x_66787) - (num(w_66788) / 2.0)) - 0.3)), Value((num(h4_66789) - 0.16))}), listed({Value(((num(x_66787) - (num(w_66788) / 2.0)) - 0.1)), add(h4_66789, Value(0.14))}), listed({add(add(x_66787, Value((num(w_66788) / 2.0))), Value(0.2)), add(h4_66789, Value(0.3))}), listed({add(add(x_66787, Value((num(w_66788) / 2.0))), Value(0.4)), Value((num(h4_66789) - 0.02))})}), cloth4_66790}; invoke(t146682, NM(245), SITE(99015), t146683, uint32_t(2)); }); });
return undefined;
}
// each 70288
Value w10847(const Call& c) { (void)c;   const Value K_66817 = c.fn->held_()[0];  Value j_66825 = c[0]; 
return made(SHAPE(1717), {Value((0.3 + (0.3 * std::sin(num(add(Value((num(get(K_66817, NM(123), SITE(99040))) * 0.7)), j_66825))))))});
}
// on13 70432
Value f10884(Value q3_66974, Value c2_66966, Value e_66968) { 
(void)({ const Value t146988 = c2_66966; invoke(t146988, NM(159), SITE(99212), nullptr, uint32_t(0)); });
(void)({ const Value t146989 = e_66968; ({ const Value t146990[] = {Value(function(w10885, "", 2, {c2_66966}, 2))}; invoke(t146989, NM(21), SITE(99213), t146990, uint32_t(1)); }); });
(void)({ const Value t146991 = c2_66966; invoke(t146991, NM(164), SITE(99214), nullptr, uint32_t(0)); });
(void)({ const Value t146992 = q3_66974; set(c2_66966, NM(25), t146992, SITE(99215)); t146992; });
(void)({ const Value t146993 = c2_66966; invoke(t146993, NM(161), SITE(99216), nullptr, uint32_t(0)); });
return undefined;
}
// nestpole 70758
Value w10928(const Call& c) { Globals& G = *now_; (void)c;     Value K_67210 = c[0]; Value q2_67211 = c[1]; Value T4_67212 = c[2]; 
Value P14_67213 = ({ const Value t147813[] = {K_67210, q2_67211, T4_67212}; call(G.straight2_2158, undefined, t147813, uint32_t(3)); }); Value wood4_67214 = ({ const Value t147814 = T4_67212; ({ const Value t147815[] = {listed({Value(122.0), Value(98.0), Value(80.0)})}; invoke(t147814, NM(161), SITE(99706), t147815, uint32_t(1)); }); });
(void)({ const Value t147816 = P14_67213; ({ const Value t147817[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(6.4)})}), listed({listed({Value((-0.8)), Value(6.0)}), listed({Value(0.8), Value(6.0)})})}), wood4_67214, Value(Jmax(1.8, (0.18 * num(get(P14_67213, NM(235), SITE(99707))))))}; invoke(t147816, NM(246), SITE(99708), t147817, uint32_t(3)); }); });
(void)({ Value t147818 = get(T4_67212, NM(161), SITE(99709)); f2616(K_67210, P14_67213, t147818, 0.0, 4.2, 1.5, 1.3, get(q2_67211, NM(110), SITE(99710))); });
return undefined;
}
// function 70948
Value w10950(const Call& c) { (void)c;   const double w_67328 = num(c.fn->held_()[0]); const double h4_67327 = num(c.fn->held_()[1]);  Value a2_67343 = c[0]; 
return listed({listed({Value((num(a2_67343) * w_67328)), Value(0.3)}), listed({Value(((num(a2_67343) * w_67328) * 1.05)), Value((h4_67327 * 0.25))}), listed({Value(((num(a2_67343) * w_67328) * 0.9)), Value((h4_67327 * 0.54))})});
}
// function 72273
Value w11065(const Call& c) { (void)c;   const Value l_67919 = c.fn->held_()[0]; const Value S37_67918 = c.fn->held_()[1];   
return ({ const Value t149942 = l_67919; ({ const Value t149943[] = {Value(function(w11066, "", 2, {S37_67918}, 2))}; invoke(t149942, NM(21), SITE(101170), t149943, uint32_t(1)); }); });
}
// function 72386
Value w11084(const Call& c) { (void)c;   const Value K_67970 = c.fn->held_()[0]; const Value S37_67966 = c.fn->held_()[1];   
return ({ const Value t150106 = K_67970; ({ const Value t150107[] = {add(get(S37_67966, NM(83), SITE(101255)), Value(0.7)), Value((num(get(S37_67966, NM(108), SITE(101256))) - 0.5)), ({ Obj* t150108 = object(6); copyInto(t150108, ({ const Value t150109 = K_67970; ({ const Value t150110[] = {Value(double(i32(num(get(S37_67966, NM(110), SITE(101257)))) & i32(1023.0)))}; invoke(t150109, NM(353), SITE(101258), t150110, uint32_t(1)); }); })); t150108->put(NM(113), TX(866)); t150108->put(NM(538), TX(928)); t150108->put(NM(114), Value((-1.0))); t150108->put(NM(143), Value(2.0)); t150108->put(NM(144), TX(1977)); Value{t150108}; })}; invoke(t150106, NM(125), SITE(101259), t150107, uint32_t(3)); }); });
}
// X 72789
Value f11138(Value a2_68149, Value x_68141, Value m3_68143, Value dir_68145) { 
return add(x_68141, Value(((num(a2_68149) * num(m3_68143)) * num(dir_68145))));
}
Value w11138(const Call& c) { (void)c; const Value x_68141 = c.fn->held_()[0]; const Value m3_68143 = c.fn->held_()[1]; const Value dir_68145 = c.fn->held_()[2]; return Value(f11138(c[0], x_68141, m3_68143, dir_68145)); }
// shrinerock 74290
Value w11229(const Call& c) { Globals& G = *now_; (void)c;     Value K_68813 = c[0]; Value i_68814 = c[1]; Value T4_68815 = c[2]; 
Value P14_68816 = ({ const Value t152397[] = {K_68813, get(T4_68815, NM(83), SITE(102657)), add(get(T4_68815, NM(8), SITE(102658)), Value(2.0)), get(T4_68815, NM(235), SITE(102659)), get(T4_68815, NM(48), SITE(102660))}; call(G.pen5_2238, undefined, t152397, uint32_t(5)); }); const Value t152398 = T4_68815; needObject(t152398); Value r_68817 = get(t152398, NM(126), SITE(102661)); const Value t152399 = K_68813; needObject(t152399); Value c2_68818 = get(t152399, NM(128), SITE(102662));
(void)({ const double t152400 = 0.9; set(c2_68818, NM(162), Value(t152400), SITE(102663)); t152400; });
(void)({ const Value t152401 = P14_68816; ({ const Value t152402[] = {listed({listed({Value((-9.0)), Value((-2.0))}), listed({Value((-8.0)), Value(2.6)}), listed({Value((-5.6)), Value(3.4)}), listed({Value((-4.0)), Value(5.0)}), listed({Value((-1.0)), Value(5.4)}), listed({Value(2.0), Value(4.6)}), listed({Value(4.6), Value(4.8)}), listed({Value(7.0), Value(3.0)}), listed({Value(9.0), Value((-2.0))})}), ({ const Value t152403 = T4_68815; ({ const Value t152404[] = {listed({Value(140.0), Value(130.0), Value(112.0)})}; invoke(t152403, NM(240), SITE(102664), t152404, uint32_t(1)); }); })}; invoke(t152401, NM(245), SITE(102665), t152402, uint32_t(2)); }); });
(void)({ const Value t152405 = P14_68816; ({ const Value t152406[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-4.6)), Value(3.0)}), listed({Value((-3.0)), Value(4.0)})}), listed({listed({Value(1.0), Value(0.0)}), listed({Value(1.6), Value(3.0)}), listed({Value(3.0), Value(4.0)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.6), Value(2.6)})})}), ({ const Value t152407 = K_68813; ({ const Value t152408[] = {G.BLACK11_2230, Value(0.3)}; invoke(t152407, NM(233), SITE(102666), t152408, uint32_t(2)); }); }), Value(0.9)}; invoke(t152405, NM(246), SITE(102667), t152406, uint32_t(3)); }); });
Value Q2_68819 = ({ const Value t152409[] = {K_68813, ({ const Value t152410 = P14_68816; ({ const Value t152411[] = {Value((-1.0))}; invoke(t152410, NM(83), SITE(102668), t152411, uint32_t(1)); }); }), ({ const Value t152412 = P14_68816; ({ const Value t152413[] = {Value(5.2)}; invoke(t152412, NM(241), SITE(102669), t152413, uint32_t(1)); }); }), get(T4_68815, NM(235), SITE(102670)), get(T4_68815, NM(48), SITE(102671))}; call(G.pen5_2238, undefined, t152409, uint32_t(5)); });
(void)({ const Value t152414 = Q2_68819; ({ const Value t152415[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(2.2), ({ const Value t152416 = T4_68815; ({ const Value t152417[] = {listed({Value(198.0), Value(84.0), Value(62.0)})}; invoke(t152416, NM(240), SITE(102672), t152417, uint32_t(1)); }); })}; invoke(t152414, NM(82), SITE(102673), t152415, uint32_t(5)); }); });
(void)({ const Value t152418 = Q2_68819; ({ const Value t152419[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(1.7), ({ const Value t152420[] = {K_68813, Value(0.05), G.KEROSENE_2275}; call(G.pane3_2237, undefined, t152420, uint32_t(3)); })}; invoke(t152418, NM(82), SITE(102674), t152419, uint32_t(5)); }); });
(void)({ const Value t152421 = Q2_68819; ({ const Value t152422[] = {listed({listed({Value((-3.4)), Value(2.7)}), listed({Value((-2.4)), Value(2.1), Value((-1.6)), Value(3.9)}), listed({Value(1.6), Value(3.9)}), listed({Value(2.4), Value(2.1), Value(3.4), Value(2.7)}), listed({Value(2.4), Value(1.9)}), listed({Value((-2.4)), Value(1.9)})}), ({ const Value t152423 = T4_68815; ({ const Value t152424[] = {listed({Value(198.0), Value(144.0), Value(62.0)})}; invoke(t152423, NM(240), SITE(102675), t152424, uint32_t(1)); }); })}; invoke(t152421, NM(481), SITE(102676), t152422, uint32_t(2)); }); });
(void)({ const Value t152425[] = {K_68813, Q2_68819, listed({listed({Value((-2.9)), Value(1.6)}), listed({Value(2.9), Value(1.6)})}), get(G.NEON3_2233, NM(1097), SITE(102677)), Value(1.0), Value(1.6)}; call(G.lampRow_2289, undefined, t152425, uint32_t(6)); });
(void)({ const Value t152426 = Q2_68819; ({ const Value t152427[] = {listed({listed({listed({Value((-2.9)), Value(1.8)}), listed({Value((-2.9)), Value(2.5)})}), listed({listed({Value(2.9), Value(1.8)}), listed({Value(2.9), Value(2.5)})})}), get(T4_68815, NM(48), SITE(102678)), Value(0.8)}; invoke(t152426, NM(246), SITE(102679), t152427, uint32_t(3)); }); });
for (Walk t152428(listed({Value((-2.9)), Value(2.9)})); t152428.next();) { Value d_68820 = t152428.now();
(void)({ const Value t152429 = Q2_68819; ({ const Value t152430[] = {d_68820, Value(1.6), Value(0.24), ({ const Value t152431 = T4_68815; ({ const Value t152432[] = {listed({Value(196.0), Value(58.0), Value(48.0)})}; invoke(t152431, NM(240), SITE(102680), t152432, uint32_t(1)); }); })}; invoke(t152429, NM(231), SITE(102681), t152430, uint32_t(4)); }); });
}
{ double e_68821 = 0.0;
for (; (e_68821 < 4.0); (e_68821 = (e_68821 + 1.0))) {
{
Value u_68822 = ({ Value t152434 = get(K_68813, NM(123), SITE(102682)); f58(t152434, 0.16, e_68821, Value(4.0), undefined); });
(void)({ Value t152443 = ({ const Value t152435 = Q2_68819; ({ const Value t152436[] = {Value((0.6 + (std::sin(({ double t152437 = (num(u_68822) * 7.0); (t152437 + e_68821); })) * 0.4)))}; invoke(t152435, NM(83), SITE(102683), t152436, uint32_t(1)); }); }); Value t152444 = ({ const Value t152438 = Q2_68819; ({ const Value t152439[] = {Value((0.8 + (num(u_68822) * 5.0)))}; invoke(t152438, NM(241), SITE(102684), t152439, uint32_t(1)); }); }); double t152445 = ({ double t152440 = (0.12 + (num(u_68822) * 0.6)); (t152440 * num(get(T4_68815, NM(235), SITE(102685)))); }); Value t152446 = ({ const Value t152441 = K_68813; ({ const Value t152442[] = {get(get(K_68813, NM(171), SITE(102686)), NM(274), SITE(102687)), G.WHITE12_2228, Value(0.3)}; invoke(t152441, NM(234), SITE(102688), t152442, uint32_t(3)); }); }); double t152447 = (0.38 * (1.0 - num(u_68822))); f66(c2_68818, t152443, t152444, t152445, t152446, Value(t152447), Value(e_68821)); });
}
} }
(void)({ const Value t152448 = P14_68816; ({ const Value t152449[] = {({ const Value t152450[] = {get(i_68814, NM(106), SITE(102689)), Value((-6.4)), Value(4.2), Value(2.6), Value(1.6), Value(13.0), Value(0.3)}; call(G.blob2_2252, undefined, t152450, uint32_t(7)); }), ({ const Value t152451 = T4_68815; ({ const Value t152452[] = {listed({Value(83.0), Value(100.0), Value(63.0)})}; invoke(t152451, NM(240), SITE(102690), t152452, uint32_t(1)); }); })}; invoke(t152448, NM(245), SITE(102691), t152449, uint32_t(2)); }); });
(void)({ const Value t152453 = P14_68816; ({ const Value t152454[] = {({ const Value t152455[] = {add(get(i_68814, NM(106), SITE(102692)), Value(1.0)), Value(5.4), Value(5.4), Value(2.2), Value(1.4), Value(13.0), Value(0.3)}; call(G.blob2_2252, undefined, t152455, uint32_t(7)); }), ({ const Value t152456 = T4_68815; ({ const Value t152457[] = {listed({Value(93.0), Value(110.0), Value(69.0)})}; invoke(t152456, NM(240), SITE(102693), t152457, uint32_t(1)); }); })}; invoke(t152453, NM(245), SITE(102694), t152454, uint32_t(2)); }); });
(void)({ r_68817; undefined; });
return undefined;
}
// function 76312
Value w11345(const Call& c) { (void)c;     Value a2_69717 = c[0]; 
return listed({a2_69717, Value(4.4)});
}
// function 77809
Value w11454(const Call& c) { (void)c;   const Value a2_70552 = c.fn->held_()[0]; const double d_70558 = num(c.fn->held_()[1]);  Value __70559 = c[0]; Value e_70560 = c[1]; 
return listed({add(a2_70552, Value((d_70558 * f11452(((num(e_70560) * 100.0) / 12.0))))), Value(((num(e_70560) * 100.0) / 12.0))});
}
// ksar 77949
Value w11470(const Call& c) { Globals& G = *now_; (void)c;     Value K_70659 = c[0]; Value i_70660 = c[1]; Value T4_70661 = c[2]; 
const Value t157645 = T4_70661; needObject(t157645); Value r_70662 = get(t157645, NM(126), SITE(105935)); Value P14_70663 = ({ const Value t157646[] = {K_70659, T4_70661, ({ const Value t157647[] = {T4_70661}; call(G.flip_2350, undefined, t157647, uint32_t(1)); }), Value(2.0)}; call(G.P02_2347, undefined, t157646, uint32_t(4)); }); Value base10_70664 = ({ Value t157649 = G.MUD_2364; element(t157649, double(i32((num(({ const Value t157648[] = {Value(2.0)}; call(r_70662, undefined, t157648, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); bool big3_70665 = less(get(T4_70661, NM(235), SITE(105936)), Value(2.4), 1);
for (Walk t157650(listed({Value((-38.0)), Value((-31.0)), Value(34.0), Value(41.0)})); t157650.next();) { Value a2_70666 = t157650.now();
(void)({ Value t157653 = ({ Value t157651 = get(i_70660, NM(77), SITE(105937)); add(t157651, Value((num(get(P14_70663, NM(114), SITE(105938))) * num(a2_70666)))); }); Value t157654 = add(get(i_70660, NM(108), SITE(105939)), Value(2.0)); double t157655 = (9.0 + (3.0 * num(({ const Value t157652[] = {add(a2_70666, Value(70.0))}; call(r_70662, undefined, t157652, uint32_t(1)); })))); double t157656 = double(i32(num(a2_70666)) & i32(7.0)); f2606(K_70659, TX(8102), t157653, t157654, Value(t157655), Value(t157656), get(T4_70661, NM(240), SITE(105940)), undefined, undefined); });
}
{ Box* y_70667 = box(Value(3.0));
for (bool t157657 = false;; t157657 = true) { if (t157657) { y_70667 = box(y_70667->v); (y_70667->v = Value((num(y_70667->v) - 1.0)));
 } if (!less(y_70667->v, Value(0.0), 3)) break;
{ Box* e_70668 = box(Value(0.0));
for (bool t157658 = false;; t157658 = true) { if (t157658) { e_70668 = box(e_70668->v); (e_70668->v = Value((num(e_70668->v) + 1.0)));
 } if (!({ Value t157659 = e_70668->v; less(t157659, Value((9.0 - num(y_70667->v))), 0); })) break;
{
double a2_70670 = ({ double t157662 = ({ double t157661 = ({ Value t157660 = e_70668->v; (num(t157660) - ((8.0 - num(y_70667->v)) / 2.0)); }); (t157661 * (7.4 - (0.3 * num(y_70667->v)))); }); (t157662 + (1.4 * num(f11471(1.0, i_70660, y_70667, e_70668)))); }); double w_70671 = (5.0 + (3.0 * num(f11471(2.0, i_70660, y_70667, e_70668)))); double b_70672 = (num(y_70667->v) * 3.0); bool tower6_70673 = less(f11471(3.0, i_70660, y_70667, e_70668), Value(0.3), 0); double h4_70674 = (tower6_70673 ? (9.0 + (4.0 * num(f11471(4.0, i_70660, y_70667, e_70668)))) : (4.6 + (3.0 * num(f11471(4.0, i_70660, y_70667, e_70668))))); Value col_70675 = ({ const Value t157663 = T4_70661; ({ const Value t157664[] = {({ const Value t157665 = K_70659; ({ const Value t157666[] = {base10_70664, listed({Value(232.0), Value(180.0), Value(130.0)}), Value((0.3 * num(f11471(5.0, i_70660, y_70667, e_70668))))}; invoke(t157665, NM(234), SITE(105941), t157666, uint32_t(3)); }); })}; invoke(t157663, NM(240), SITE(105942), t157664, uint32_t(1)); }); }); double ww_70676 = (tower6_70673 ? 4.4 : w_70671); double t_70677 = (ww_70676 * 0.1);
(void)({ const Value t157667 = P14_70663; ({ const Value t157668[] = {listed({listed({Value(((a2_70670 - (ww_70676 / 2.0)) - t_70677)), Value((b_70672 - 1.0))}), listed({Value(((a2_70670 - (ww_70676 / 2.0)) + t_70677)), Value((b_70672 + h4_70674))}), listed({Value(((a2_70670 + (ww_70676 / 2.0)) - t_70677)), Value((b_70672 + h4_70674))}), listed({Value(((a2_70670 + (ww_70676 / 2.0)) + t_70677)), Value((b_70672 - 1.0))})}), col_70675}; invoke(t157667, NM(245), SITE(105943), t157668, uint32_t(2)); }); });
if (tower6_70673) {
{
for (Walk t157669(listed({Value((-1.0)), Value(1.0)})); t157669.next();) { Value d_70679 = t157669.now();
(void)({ const Value t157670 = P14_70663; ({ const Value t157671[] = {listed({listed({Value((a2_70670 + (num(d_70679) * ((ww_70676 / 2.0) - t_70677)))), Value((b_70672 + h4_70674))}), listed({Value((a2_70670 + (num(d_70679) * ((ww_70676 / 2.0) - t_70677)))), Value(((b_70672 + h4_70674) + 1.3))}), listed({Value((a2_70670 + (num(d_70679) * (((ww_70676 / 2.0) - t_70677) - 0.5)))), Value(((b_70672 + h4_70674) + 0.9))}), listed({Value((a2_70670 + (num(d_70679) * (((ww_70676 / 2.0) - t_70677) - 0.9)))), Value((b_70672 + h4_70674))})}), col_70675}; invoke(t157670, NM(245), SITE(105944), t157671, uint32_t(2)); }); });
}
if (big3_70665) {
{
Value l_70680 = Value(array());
{ double k_70681 = 0.0;
for (; (k_70681 < 4.0); (k_70681 = (k_70681 + 1.0))) {
(void)({ const Value t157673 = l_70680; ({ const Value t157674[] = {listed({listed({Value(((a2_70670 - (ww_70676 * 0.28)) + ((k_70681 * ww_70676) * 0.19))), Value(((b_70672 + h4_70674) - 1.0))}), listed({Value(((a2_70670 - (ww_70676 * 0.28)) + ((k_70681 * ww_70676) * 0.19))), Value(((b_70672 + h4_70674) - 2.4))})})}; invoke(t157673, NM(2), SITE(105945), t157674, uint32_t(1)); }); });
} }
(void)({ const Value t157675 = P14_70663; ({ const Value t157676[] = {l_70680, ({ const Value t157677[] = {K_70659, Value(0.34)}; call(G.shade6_2349, undefined, t157677, uint32_t(2)); }), Value(Jmax(1.0, (0.22 * num(get(T4_70661, NM(235), SITE(105946))))))}; invoke(t157675, NM(246), SITE(105947), t157676, uint32_t(3)); }); });
(void)({ const Value t157678 = P14_70663; ({ const Value t157679[] = {listed({listed({listed({Value((a2_70670 - (ww_70676 * 0.36))), Value(((b_70672 + h4_70674) - 0.5))}), listed({Value((a2_70670 + (ww_70676 * 0.36))), Value(((b_70672 + h4_70674) - 0.5))})}), listed({listed({Value((a2_70670 - (ww_70676 * 0.36))), Value(((b_70672 + h4_70674) - 2.9))}), listed({Value((a2_70670 + (ww_70676 * 0.36))), Value(((b_70672 + h4_70674) - 2.9))})})}), ({ const Value t157680[] = {K_70659, Value(0.22)}; call(G.shade6_2349, undefined, t157680, uint32_t(2)); }), Value(0.8)}; invoke(t157678, NM(246), SITE(105948), t157679, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t157681 = P14_70663; ({ const Value t157682[] = {Value((a2_70670 - 0.3)), Value((b_70672 + (h4_70674 * 0.5))), Value(0.6), Value(0.8), ({ const Value t157683[] = {K_70659, f11471(6.0, i_70660, y_70667, e_70668), G.OIL_2346}; call(G.pane3_2237, undefined, t157683, uint32_t(3)); })}; invoke(t157681, NM(82), SITE(105949), t157682, uint32_t(5)); }); });
if (less(f11471(7.0, i_70660, y_70667, e_70668), Value(0.5), 0)) {
(void)({ const Value t157684 = P14_70663; ({ const Value t157685[] = {Value((a2_70670 + (ww_70676 * 0.2))), Value((b_70672 + (h4_70674 * 0.62))), Value(0.5), Value(0.6), ({ const Value t157686[] = {K_70659, f11471(8.0, i_70660, y_70667, e_70668), G.OIL_2346}; call(G.pane3_2237, undefined, t157686, uint32_t(3)); })}; invoke(t157684, NM(82), SITE(105950), t157685, uint32_t(5)); }); });
}
}
} }
} }
(void)({ const Value t157687 = P14_70663; ({ const Value t157688[] = {listed({listed({Value((-37.0)), Value((-1.0))}), listed({Value((-36.6)), Value(2.6)}), listed({Value(36.6), Value(2.6)}), listed({Value(37.0), Value((-1.0))})}), ({ const Value t157689 = T4_70661; ({ const Value t157690[] = {base10_70664}; invoke(t157689, NM(240), SITE(105951), t157690, uint32_t(1)); }); })}; invoke(t157687, NM(245), SITE(105952), t157688, uint32_t(2)); }); });
(void)({ const Value t157691 = P14_70663; ({ const Value t157692[] = {listed({listed({Value((-1.4)), Value((-1.0))}), listed({Value((-1.4)), Value(1.2)}), listed({Value((-1.8)), Value(2.4), Value(0.0), Value(2.7)}), listed({Value(1.8), Value(2.4), Value(1.4), Value(1.2)}), listed({Value(1.4), Value((-1.0))})}), ({ const Value t157693[] = {K_70659, Value(0.55)}; call(G.shade6_2349, undefined, t157693, uint32_t(2)); })}; invoke(t157691, NM(481), SITE(105953), t157692, uint32_t(2)); }); });
if (less(get(get(K_70659, NM(171), SITE(105954)), NM(203), SITE(105955)), Value(0.01), 1)) {
(void)({ const Value t157694[] = {K_70659, P14_70663, listed({listed({Value((-2.2)), Value(2.2)}), listed({Value(2.2), Value(2.2)})}), G.OIL_2346, Value(1.0), Value(2.6)}; call(G.lampRow_2289, undefined, t157694, uint32_t(6)); });
}
return undefined;
}
// marabout 77989
Value w11473(const Call& c) { Globals& G = *now_; (void)c;     Value K_70697 = c[0]; Value i_70698 = c[1]; Value T4_70699 = c[2]; 
Value P14_70700 = ({ const Value t157748[] = {K_70697, T4_70699, Value(1.0), Value(1.0)}; call(G.P02_2347, undefined, t157748, uint32_t(4)); }); Value w_70701 = ({ const Value t157749 = T4_70699; ({ const Value t157750[] = {listed({Value(238.0), Value(236.0), Value(226.0)})}; invoke(t157749, NM(240), SITE(105975), t157750, uint32_t(1)); }); });
(void)({ const Value t157751 = P14_70700; ({ const Value t157752[] = {Value((-3.4)), Value(0.0), Value(6.8), Value(3.6), w_70701}; invoke(t157751, NM(82), SITE(105976), t157752, uint32_t(5)); }); });
for (Walk t157753(listed({Value((-3.4)), Value((-1.3)), Value(0.8), Value(2.7)})); t157753.next();) { Value a2_70702 = t157753.now();
(void)({ const Value t157754 = P14_70700; ({ const Value t157755[] = {listed({listed({a2_70702, Value(3.6)}), listed({add(a2_70702, Value(0.1)), Value(4.1)}), listed({add(a2_70702, Value(0.35)), Value(4.4)}), listed({add(a2_70702, Value(0.6)), Value(4.1)}), listed({add(a2_70702, Value(0.7)), Value(3.6)})}), w_70701}; invoke(t157754, NM(245), SITE(105977), t157755, uint32_t(2)); }); });
}
(void)({ const Value t157756 = P14_70700; ({ const Value t157757[] = {listed({listed({Value((-2.5)), Value(3.6)}), listed({Value((-2.6)), Value(5.8), Value((-0.6)), Value(6.4)}), listed({Value(0.0), Value(7.0)}), listed({Value(0.6), Value(6.4)}), listed({Value(2.6), Value(5.8), Value(2.5), Value(3.6)})}), w_70701}; invoke(t157756, NM(481), SITE(105978), t157757, uint32_t(2)); }); });
(void)({ const Value t157758 = P14_70700; ({ const Value t157759[] = {Value(0.0), Value(7.2), Value(0.2), ({ const Value t157760 = T4_70699; ({ const Value t157761[] = {listed({Value(214.0), Value(170.0), Value(80.0)})}; invoke(t157760, NM(240), SITE(105979), t157761, uint32_t(1)); }); })}; invoke(t157758, NM(231), SITE(105980), t157759, uint32_t(4)); }); });
(void)({ const Value t157762 = P14_70700; ({ const Value t157763[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.6)), Value(1.4)}), listed({Value((-0.8)), Value(2.1), Value(0.0), Value(2.3)}), listed({Value(0.8), Value(2.1), Value(0.6), Value(1.4)}), listed({Value(0.6), Value(0.0)})}), ({ const Value t157764 = T4_70699; ({ const Value t157765[] = {listed({Value(72.0), Value(118.0), Value(100.0)})}; invoke(t157764, NM(240), SITE(105981), t157765, uint32_t(1)); }); })}; invoke(t157762, NM(481), SITE(105982), t157763, uint32_t(2)); }); });
(void)({ const Value t157766 = P14_70700; ({ const Value t157767[] = {Value((-9.0)), Value(0.0), Value(5.6), Value(0.9), w_70701}; invoke(t157766, NM(82), SITE(105983), t157767, uint32_t(5)); }); });
(void)({ const Value t157768 = P14_70700; ({ const Value t157769[] = {Value(3.4), Value(0.0), Value(6.0), Value(0.9), w_70701}; invoke(t157768, NM(82), SITE(105984), t157769, uint32_t(5)); }); });
(void)({ Value t157770 = add(get(i_70698, NM(77), SITE(105985)), Value(7.0)); Value t157771 = add(get(i_70698, NM(108), SITE(105986)), Value(1.0)); double t157772 = double(i32(num(get(i_70698, NM(106), SITE(105987)))) & i32(7.0)); f2606(K_70697, TX(7990), t157770, t157771, Value(5.0), Value(t157772), get(T4_70699, NM(240), SITE(105988)), undefined, undefined); });
if (less(get(get(K_70697, NM(171), SITE(105989)), NM(203), SITE(105990)), Value(0.01), 1)) {
(void)({ const Value t157773[] = {K_70697, P14_70700, listed({listed({Value(0.0), Value(2.7)})}), G.OIL_2346, Value(1.0), Value(3.0)}; call(G.lampRow_2289, undefined, t157773, uint32_t(6)); });
}
return undefined;
}
// up6 78467
Value f11524(Value a2_71044, Value b_71045, Value k_71046, Value j_71047, Value K_71036, Value q2_71037) { 
Value w_71048 = add(get(K_71036, NM(123), SITE(106665)), j_71047);
(void)({ const Value t158870 = K_71036; ({ const Value t158871[] = {TX(696), add(get(q2_71037, NM(77), SITE(106666)), a2_71044), get(q2_71037, NM(108), SITE(106667)), made(SHAPE(1798), {Value((truthy(double(i32(num(j_71047)) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.3), w_71048, k_71046, ({ Value t158872 = listed({TX(1818), TX(7447), TX(8117), TX(7504)}); element(t158872, Jmod(num(j_71047), 4.0)); }), b_71045})}; invoke(t158870, NM(946), SITE(106668), t158871, uint32_t(4)); }); });
return undefined;
}
// dry 78848
Value w11572(const Call& c) { Globals& G = *now_; (void)c;     Value d_71292 = c[0]; 
return Value(((0.24 * num(({ const Value t159326[] = {d_71292}; call(G.green2_2381, undefined, t159326, uint32_t(1)); }))) - 0.52));
}
// season 79888
Value w11606(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value leaf4_71328 = c[0]; Value d_71329 = c[1]; 
double k_71330 = Jround(num(d_71329));
if (equal(({ Value t159340; t159340 = ({ const Value t159341 = get(self, NM(3028), SITE(106924)); if (t159341.none()) goto L159339; get(t159341, NM(135), SITE(106925)); }); L159339: t159340; }), Value(k_71330))) {
return get(get(self, NM(3028), SITE(106926)), NM(183), SITE(106927));
}
Value g_71331 = ({ const Value t159342[] = {d_71329}; call(G.green2_2381, undefined, t159342, uint32_t(1)); }); Value l_71332 = ({ Obj* t159343 = object(1); copyInto(t159343, leaf4_71328); Value{t159343}; });
(void)f11607(TX(8122), listed({Value(172.0), Value(116.0), Value(66.0)}), MISSING, l_71332, g_71331);
(void)f11607(TX(7990), listed({Value(150.0), Value(132.0), Value(86.0)}), 0.8, l_71332, g_71331);
(void)f11607(TX(73), listed({Value(128.0), Value(120.0), Value(72.0)}), 0.8, l_71332, g_71331);
(void)f11607(TX(2037), listed({Value(146.0), Value(126.0), Value(88.0)}), 0.9, l_71332, g_71331);
(void)f11607(TX(1972), listed({Value(112.0), Value(116.0), Value(74.0)}), 0.6, l_71332, g_71331);
(void)f11607(TX(8125), listed({Value(150.0), Value(148.0), Value(84.0)}), 0.6, l_71332, g_71331);
(void)f11607(TX(7965), listed({Value(198.0), Value(170.0), Value(104.0)}), MISSING, l_71332, g_71331);
(void)f11607(TX(8127), listed({Value(140.0), Value(146.0), Value(78.0)}), 0.6, l_71332, g_71331);
(void)f11607(TX(8121), listed({Value(112.0), Value(118.0), Value(66.0)}), 0.5, l_71332, g_71331);
(void)f11607(TX(8126), listed({Value(188.0), Value(172.0), Value(108.0)}), MISSING, l_71332, g_71331);
(void)f11607(TX(8124), listed({Value(134.0), Value(122.0), Value(98.0)}), MISSING, l_71332, g_71331);
(void)f11607(TX(1810), listed({Value(150.0), Value(124.0), Value(84.0)}), MISSING, l_71332, g_71331);
(void)f11607(TX(88), listed({Value(150.0), Value(128.0), Value(80.0)}), 0.8, l_71332, g_71331);
if (truthy(get(l_71332, NM(789), SITE(106928)))) {
(void)({ const Value t159345 = ({ const Value t159344[] = {listed({Value(204.0), Value(158.0), Value(94.0)}), listed({Value(142.0), Value(152.0), Value(78.0)}), g_71331}; call(G.rgb6_2382, undefined, t159344, uint32_t(3)); }); set(l_71332, NM(789), t159345, SITE(106929)); t159345; });
}
if (truthy(({ const Value t159347 = ({ const Value t159346 = get(l_71332, NM(3029), SITE(106930)); !truthy(t159346) ? t159346 : Value(less(d_71329, Value(268.0), 1)); }); !truthy(t159347) ? t159347 : Value(less(d_71329, Value(322.0), 0)); }))) {
(void)({ const Value t159349 = ({ const Value t159348[] = {listed({Value(156.0), Value(130.0), Value(188.0)}), get(l_71332, NM(3029), SITE(106931)), Value(((std::fabs((num(d_71329) - 295.0)) / 27.0) * 0.5))}; call(G.rgb6_2382, undefined, t159348, uint32_t(3)); }); set(l_71332, NM(3029), t159349, SITE(106932)); t159349; });
}
(void)({ const Value t159350 = made(SHAPE(768), {Value(k_71330), l_71332}); set(self, NM(3028), t159350, SITE(106933)); t159350; });
return l_71332;
}
// seller2 79955
Value w11610(const Call& c) { (void)c;     Value S37_71342 = c[0]; Value t159363 = c[1]; if (t159363.undef()) t159363 = Value(0.0); Value x_71343 = t159363; Value t159364 = c[2]; if (t159364.undef()) t159364 = Value(0.0); Value e_71344 = t159364; 
return ({ const Value t159365 = S37_71342; ({ const Value t159366[] = {Value(function(w11611, "", 0, {S37_71342, x_71343, e_71344}, 2))}; invoke(t159365, NM(1034), SITE(106943), t159366, uint32_t(1)); }); });
}
// brickfort 84787
Value w11992(const Call& c) { Globals& G = *now_; (void)c;     Value K_73477 = c[0]; Value i_73478 = c[1]; Value T4_73479 = c[2]; 
Value P14_73480 = ({ const Value t165399[] = {K_73477, T4_73479}; call(G.P04_2540, undefined, t165399, uint32_t(2)); }); const Value t165400 = T4_73479; needObject(t165400); Value mat5_73481 = get(t165400, NM(240), SITE(110499)); Value br_73482 = ({ const Value t165401[] = {listed({Value(168.0), Value(96.0), Value(76.0)})}; call(mat5_73481, undefined, t165401, uint32_t(1)); }); Value dk_73483 = ({ const Value t165402[] = {listed({Value(92.0), Value(62.0), Value(54.0)})}; call(mat5_73481, undefined, t165402, uint32_t(1)); }); Value g_73484 = ({ const Value t165403[] = {listed({Value(135.0), Value(145.0), Value(98.0)})}; call(mat5_73481, undefined, t165403, uint32_t(1)); });
(void)({ const Value t165404 = P14_73480; ({ const Value t165405[] = {listed({listed({Value((-52.0)), Value(0.0)}), listed({Value((-46.0)), Value(7.0)}), listed({Value(46.0), Value(7.0)}), listed({Value(52.0), Value(0.0)})}), br_73482}; invoke(t165404, NM(245), SITE(110500), t165405, uint32_t(2)); }); });
(void)({ const Value t165406 = P14_73480; ({ const Value t165407[] = {listed({listed({Value((-46.0)), Value(7.0)}), listed({Value((-40.0)), Value(9.6)}), listed({Value(40.0), Value(9.6)}), listed({Value(46.0), Value(7.0)})}), g_73484}; invoke(t165406, NM(245), SITE(110501), t165407, uint32_t(2)); }); });
{ double e_73486 = 0.0;
for (; (e_73486 < 13.0); (e_73486 = (e_73486 + 1.0))) {
{
double x_73487 = ((-39.0) + (e_73486 * 6.5));
if ((e_73486 == 6.0)) {
continue;
}
(void)({ const Value t165409 = P14_73480; ({ const Value t165410[] = {listed({listed({Value((x_73487 - 1.9)), Value(0.4)}), listed({Value((x_73487 - 1.9)), Value(3.0)}), listed({Value(x_73487), Value(5.4), Value((x_73487 + 1.9)), Value(3.0)}), listed({Value((x_73487 + 1.9)), Value(0.4)})}), dk_73483}; invoke(t165409, NM(481), SITE(110502), t165410, uint32_t(2)); }); });
}
} }
(void)({ const Value t165411 = P14_73480; ({ const Value t165412[] = {Value((-4.0)), Value(0.0), Value(8.0), Value(8.6), ({ const Value t165413[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_73481, undefined, t165413, uint32_t(1)); })}; invoke(t165411, NM(82), SITE(110503), t165412, uint32_t(5)); }); });
(void)({ const Value t165414 = P14_73480; ({ const Value t165415[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(3.6)}), listed({Value(0.0), Value(5.8), Value(2.0), Value(3.6)}), listed({Value(2.0), Value(0.0)})}), dk_73483}; invoke(t165414, NM(481), SITE(110504), t165415, uint32_t(2)); }); });
(void)({ const Value t165416 = P14_73480; ({ const Value t165417[] = {Value((-46.0)), Value(6.7), Value(92.0), Value(0.5), ({ const Value t165418[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_73481, undefined, t165418, uint32_t(1)); }), Value(false)}; invoke(t165416, NM(82), SITE(110505), t165417, uint32_t(6)); }); });
(void)({ const Value t165419 = P14_73480; ({ const Value t165420[] = {listed({listed({listed({Value(22.0), Value(10.2)}), listed({Value(25.4), Value(10.7)})})}), ({ const Value t165421[] = {listed({Value(62.0), Value(66.0), Value(66.0)})}; call(mat5_73481, undefined, t165421, uint32_t(1)); }), Value(Jmax(1.6, (0.7 * num(get(P14_73480, NM(235), SITE(110506))))))}; invoke(t165419, NM(246), SITE(110507), t165420, uint32_t(3)); }); });
(void)({ const Value t165422 = P14_73480; ({ const Value t165423[] = {Value(21.0), Value(9.4), Value(2.6), Value(0.7), ({ const Value t165424[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; call(mat5_73481, undefined, t165424, uint32_t(1)); })}; invoke(t165422, NM(82), SITE(110508), t165423, uint32_t(5)); }); });
(void)({ const Value t165425 = P14_73480; ({ const Value t165426[] = {listed({listed({listed({Value((-26.0)), Value(10.2)}), listed({Value((-22.6)), Value(10.7)})})}), ({ const Value t165427[] = {listed({Value(62.0), Value(66.0), Value(66.0)})}; call(mat5_73481, undefined, t165427, uint32_t(1)); }), Value(Jmax(1.6, (0.7 * num(get(P14_73480, NM(235), SITE(110509))))))}; invoke(t165425, NM(246), SITE(110510), t165426, uint32_t(3)); }); });
(void)({ const Value t165428 = P14_73480; ({ const Value t165429[] = {Value((-27.0)), Value(9.4), Value(2.6), Value(0.7), ({ const Value t165430[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; call(mat5_73481, undefined, t165430, uint32_t(1)); })}; invoke(t165428, NM(82), SITE(110511), t165429, uint32_t(5)); }); });
(void)({ const Value t165431 = P14_73480; ({ const Value t165432[] = {listed({listed({listed({Value(0.0), Value(8.6)}), listed({Value(0.0), Value(19.0)})})}), ({ const Value t165433[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_73481, undefined, t165433, uint32_t(1)); }), Value(1.4)}; invoke(t165431, NM(246), SITE(110512), t165432, uint32_t(3)); }); });
double s2_73485 = (0.3 * std::sin((num(get(K_73477, NM(123), SITE(110513))) * 2.0)));
{ double e_73488 = 0.0;
for (; (e_73488 < 5.0); (e_73488 = (e_73488 + 1.0))) {
(void)({ const Value t165435 = P14_73480; ({ const Value t165436[] = {listed({listed({Value(0.0), Value((18.8 - (e_73488 * 0.7)))}), listed({Value(3.0), Value(((18.8 - (e_73488 * 0.7)) + s2_73485))}), listed({Value(5.6), Value(((18.8 - (e_73488 * 0.7)) - (s2_73485 * 0.4)))}), listed({Value(5.6), Value(((18.1 - (e_73488 * 0.7)) - (s2_73485 * 0.4)))}), listed({Value(3.0), Value(((18.1 - (e_73488 * 0.7)) + s2_73485))}), listed({Value(0.0), Value((18.1 - (e_73488 * 0.7)))})}), ({ const Value t165437[] = {(truthy(double(i32(e_73488) & i32(1.0))) ? listed({Value(240.0), Value(236.0), Value(226.0)}) : listed({Value(190.0), Value(62.0), Value(56.0)}))}; call(mat5_73481, undefined, t165437, uint32_t(1)); }), Value(false)}; invoke(t165435, NM(245), SITE(110514), t165436, uint32_t(3)); }); });
} }
(void)({ const Value t165438 = P14_73480; ({ const Value t165439[] = {Value(0.0), Value(17.0), Value(2.4), Value(1.8), ({ const Value t165440[] = {listed({Value(54.0), Value(76.0), Value(116.0)})}; call(mat5_73481, undefined, t165440, uint32_t(1)); }), Value(false)}; invoke(t165438, NM(82), SITE(110515), t165439, uint32_t(6)); }); });
return undefined;
}
// pirateship 85112
Value w12028(const Call& c) { Globals& G = *now_; (void)c;     Value K_73732 = c[0]; Value i_73733 = c[1]; Value T4_73734 = c[2]; 
const Value t166199 = T4_73734; needObject(t166199); Value mat5_73735 = get(t166199, NM(240), SITE(110933)); Value r_73736 = get(t166199, NM(126), SITE(110934)); const Value t166203 = listOf(({ const Value t166200[] = {({ Value t166202 = get(K_73732, NM(123), SITE(110935)); add(t166202, Value((num(({ const Value t166201[] = {Value(1.0)}; call(r_73736, undefined, t166201, uint32_t(1)); })) * 200.0))); }), Value(1.0), Value(90.0)}; call(G.turn_2509, undefined, t166200, uint32_t(3)); })); Value u_73737 = element(t166203, 0.0); Value dir_73738 = element(t166203, 1.0); Value P14_73739 = ({ const Value t166204[] = {K_73732, ({ const Value t166205 = K_73732; ({ const Value t166206[] = {add(get(i_73733, NM(77), SITE(110936)), u_73737), get(i_73733, NM(108), SITE(110937))}; invoke(t166205, NM(296), SITE(110938), t166206, uint32_t(2)); }); }), ({ const Value t166207 = K_73732; ({ const Value t166208[] = {Value((0.15 * std::sin((num(get(K_73732, NM(123), SITE(110939))) * 0.6)))), get(i_73733, NM(108), SITE(110940))}; invoke(t166207, NM(297), SITE(110941), t166208, uint32_t(2)); }); }), get(T4_73734, NM(235), SITE(110942)), get(T4_73734, NM(48), SITE(110943)), dir_73738}; call(G.pen5_2238, undefined, t166204, uint32_t(6)); }); Value h4_73740 = ({ const Value t166209[] = {listed({Value(96.0), Value(66.0), Value(50.0)})}; call(mat5_73735, undefined, t166209, uint32_t(1)); }); Value g_73741 = ({ const Value t166210[] = {listed({Value(206.0), Value(160.0), Value(76.0)})}; call(mat5_73735, undefined, t166210, uint32_t(1)); });
(void)({ const Value t166211 = P14_73739; ({ const Value t166212[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-21.0)), Value(9.0)}), listed({Value((-13.0)), Value(8.4)}), listed({Value((-12.0)), Value(5.4)}), listed({Value(10.0), Value(5.4)}), listed({Value(11.0), Value(7.4)}), listed({Value(18.0), Value(7.8)}), listed({Value(14.0), Value(3.0), Value(13.0), Value(0.0)})}), h4_73740}; invoke(t166211, NM(481), SITE(110944), t166212, uint32_t(2)); }); });
(void)({ const Value t166213 = P14_73739; ({ const Value t166214[] = {listed({listed({listed({Value((-19.0)), Value(6.6)}), listed({Value((-12.0)), Value(6.0)})}), listed({listed({Value((-15.0)), Value(3.4)}), listed({Value(14.0), Value(3.4)})}), listed({listed({Value(17.0), Value(7.4)}), listed({Value(27.0), Value(11.0)})})}), g_73741, Value(Jmax(1.2, (0.5 * num(get(P14_73739, NM(235), SITE(110945))))))}; invoke(t166213, NM(246), SITE(110946), t166214, uint32_t(3)); }); });
{ double e_73742 = 0.0;
for (; (e_73742 < 7.0); (e_73742 = (e_73742 + 1.0))) {
(void)({ const Value t166216 = P14_73739; ({ const Value t166217[] = {Value(((-10.0) + (e_73742 * 3.1))), Value(3.9), Value(1.1), Value(1.0), ({ const Value t166218[] = {listed({Value(52.0), Value(44.0), Value(40.0)})}; call(mat5_73735, undefined, t166218, uint32_t(1)); })}; invoke(t166216, NM(82), SITE(110947), t166217, uint32_t(5)); }); });
} }
for (Walk t166219(listed({listed({Value((-11.0)), Value(21.0)}), listed({Value((-1.0)), Value(27.0)}), listed({Value(9.0), Value(23.0)})})); t166219.next();) { const Value t166220 = listOf(t166219.now()); Value x_73743 = element(t166220, 0.0); Value H6_73744 = element(t166220, 1.0);
{
(void)({ const Value t166221 = P14_73739; ({ const Value t166222[] = {listed({listed({listed({x_73743, Value(5.0)}), listed({x_73743, H6_73744})})}), h4_73740, Value(Jmax(1.4, (0.5 * num(get(P14_73739, NM(235), SITE(110948))))))}; invoke(t166221, NM(246), SITE(110949), t166222, uint32_t(3)); }); });
for (Walk t166223(listed({Value(0.42), Value(0.7)})); t166223.next();) { Value y_73746 = t166223.now();
{
double w_73747 = (less(y_73746, Value(0.5), 0) ? 5.6 : 4.0);
(void)({ const Value t166224 = P14_73739; ({ const Value t166225[] = {listed({listed({Value((num(x_73743) - w_73747)), Value((num(H6_73744) * num(y_73746)))}), listed({Value((num(x_73743) - (w_73747 * 0.8))), Value((num(H6_73744) * num(add(y_73746, Value(0.22)))))}), listed({add(x_73743, Value((w_73747 * 0.8))), Value((num(H6_73744) * num(add(y_73746, Value(0.22)))))}), listed({add(x_73743, Value(w_73747)), Value((num(H6_73744) * num(y_73746)))}), listed({add(x_73743, Value(0.8)), Value(((num(H6_73744) * num(y_73746)) - 1.4)), Value((num(x_73743) - w_73747)), Value((num(H6_73744) * num(y_73746)))})}), ({ const Value t166226[] = {listed({Value(232.0), Value(222.0), Value(198.0)})}; call(mat5_73735, undefined, t166226, uint32_t(1)); })}; invoke(t166224, NM(481), SITE(110950), t166225, uint32_t(2)); }); });
}
}
double s2_73745 = (0.5 * std::sin(num(add(Value((num(get(K_73732, NM(123), SITE(110951))) * 2.0)), x_73743))));
(void)({ const Value t166227 = P14_73739; ({ const Value t166228[] = {listed({listed({x_73743, add(H6_73744, Value(2.0))}), listed({Value((num(x_73743) - 3.6)), add(add(H6_73744, Value(1.6)), Value(s2_73745))}), listed({Value((num(x_73743) - 3.6)), add(add(H6_73744, Value(0.2)), Value(s2_73745))}), listed({x_73743, H6_73744})}), ({ const Value t166229[] = {(less(x_73743, Value((-5.0)), 0) ? listed({Value(186.0), Value(58.0), Value(52.0)}) : listed({Value(40.0), Value(38.0), Value(42.0)}))}; call(mat5_73735, undefined, t166229, uint32_t(1)); })}; invoke(t166227, NM(245), SITE(110952), t166228, uint32_t(2)); }); });
}
}
(void)({ const Value t166230 = P14_73739; ({ const Value t166231[] = {listed({listed({listed({Value((-11.0)), Value(21.0)}), listed({Value((-1.0)), Value(27.0)})}), listed({listed({Value((-1.0)), Value(27.0)}), listed({Value(9.0), Value(23.0)})}), listed({listed({Value(9.0), Value(23.0)}), listed({Value(27.0), Value(11.0)})}), listed({listed({Value((-11.0)), Value(21.0)}), listed({Value((-20.0)), Value(9.0)})})}), ({ const Value t166232[] = {listed({Value(140.0), Value(122.0), Value(98.0)})}; call(mat5_73735, undefined, t166232, uint32_t(1)); }), Value(0.9)}; invoke(t166230, NM(246), SITE(110953), t166231, uint32_t(3)); }); });
{ double e_73748 = 0.0;
for (; (e_73748 < 30.0); (e_73748 = (e_73748 + 1.0))) {
{
double x_73749 = ((-9.0) + (e_73748 * 0.9)); double y_73750 = (23.6 - (Jmod(e_73748, 9.0) * 0.3));
(void)({ const Value t166234 = P14_73739; ({ const Value t166235[] = {listed({listed({Value(x_73749), Value(y_73750)}), listed({Value((x_73749 + 0.3)), Value((y_73750 - 0.9))}), listed({Value((x_73749 + 0.6)), Value(y_73750)})}), ({ const Value t166236[] = {({ Value t166237 = G.LOUD_2574; element(t166237, Jmod(e_73748, 8.0)); })}; call(mat5_73735, undefined, t166236, uint32_t(1)); }), Value(false)}; invoke(t166234, NM(245), SITE(110954), t166235, uint32_t(3)); }); });
}
} }
{ double e_73751 = 0.0;
for (; (e_73751 < 6.0); (e_73751 = (e_73751 + 1.0))) {
(void)({ const Value t166239[] = {K_73732, P14_73739, Value(((-9.0) + (e_73751 * 3.4))), Value(5.4), ({ const Value t166240[] = {({ Value t166242 = G.LOUD_2574; element(t166242, Jmod(num(({ double t166241 = e_73751; add(Value(t166241), get(i_73733, NM(106), SITE(110955))); })), 8.0)); })}; call(mat5_73735, undefined, t166240, uint32_t(1)); }), ({ const Value t166243[] = {listed({Value(176.0), Value(130.0), Value(100.0)})}; call(mat5_73735, undefined, t166243, uint32_t(1)); }), Value(0.0)}; call(G.body_2550, undefined, t166239, uint32_t(7)); });
} }
{ double e_73752 = 0.0;
for (; (e_73752 < 5.0); (e_73752 = (e_73752 + 1.0))) {
{
double z_73753 = ({ Value t166245 = add(get(i_73733, NM(108), SITE(110956)), Value(20.0)); (num(t166245) - (e_73752 * 12.0)); }); double X_73754 = ({ double t166247 = (num(({ Value t166246 = get(i_73733, NM(77), SITE(110957)); add(t166246, Value((num(u_73737) * 0.8))); })) - 50.0); (t166247 + (e_73752 * 26.0)); }); Value Q2_73755 = ({ const Value t166248[] = {K_73732, ({ const Value t166249 = K_73732; ({ const Value t166250[] = {Value(X_73754), Value(z_73753)}; invoke(t166249, NM(296), SITE(110958), t166250, uint32_t(2)); }); }), ({ const Value t166251 = K_73732; ({ const Value t166252[] = {Value(0.0), Value(z_73753)}; invoke(t166251, NM(297), SITE(110959), t166252, uint32_t(2)); }); }), Value(({ Value t166253 = get(K_73732, NM(181), SITE(110960)); (num(t166253) / num(add(Value(z_73753), get(K_73732, NM(285), SITE(110961))))); })), get(T4_73734, NM(48), SITE(110962)), dir_73738}; call(G.pen5_2238, undefined, t166248, uint32_t(6)); });
(void)({ const Value t166254[] = {K_73732, Q2_73755, Value(0.0), Value(6.4), ({ const Value t166255[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(mat5_73735, undefined, t166255, uint32_t(1)); }), made(SHAPE(489), {Value(0.9)})}; call(G.boat2_2463, undefined, t166254, uint32_t(6)); });
(void)({ const Value t166256[] = {K_73732, Q2_73755, Value((-0.6)), Value(0.9), ({ const Value t166257[] = {({ Value t166258 = G.SHADE_2472; element(t166258, e_73752); })}; call(mat5_73735, undefined, t166257, uint32_t(1)); }), ({ const Value t166259[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_73735, undefined, t166259, uint32_t(1)); })}; call(G.body_2550, undefined, t166256, uint32_t(6)); });
(void)({ const Value t166260 = Q2_73755; ({ const Value t166261[] = {listed({listed({listed({Value((-2.0)), Value(1.0)}), listed({Value((-2.0)), Value(3.4)})})}), ({ const Value t166262[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(mat5_73735, undefined, t166262, uint32_t(1)); }), Value(0.9)}; invoke(t166260, NM(246), SITE(110963), t166261, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t166263[] = {K_73732}; call(G.day13_2545, undefined, t166263, uint32_t(1)); }))) {
{
double t_73756 = Jmod(num(({ Value t166264 = get(K_73732, NM(123), SITE(110964)); add(t166264, Value(Jmod(num(get(i_73733, NM(106), SITE(110965))), 13.0))); })), 13.0);
if ((t_73756 < 3.0)) {
{ double e_73757 = 0.0;
for (; (e_73757 < 4.0); (e_73757 = (e_73757 + 1.0))) {
(void)({ Value t166272 = get(K_73732, NM(128), SITE(110966)); Value t166273 = ({ const Value t166266 = P14_73739; ({ const Value t166267[] = {Value(((-9.0) + (Jmod(e_73757, 2.0) * 12.0)))}; invoke(t166266, NM(83), SITE(110967), t166267, uint32_t(1)); }); }); Value t166274 = ({ const Value t166268 = P14_73739; ({ const Value t166269[] = {Value(((4.0 + (t_73756 * 1.6)) + e_73757))}; invoke(t166268, NM(241), SITE(110968), t166269, uint32_t(1)); }); }); double t166275 = ((1.6 + (t_73756 * 1.8)) * num(get(P14_73739, NM(235), SITE(110969)))); Value t166276 = ({ const Value t166270 = K_73732; ({ const Value t166271[] = {get(get(K_73732, NM(171), SITE(110970)), NM(274), SITE(110971)), G.WHITE16_2532, Value((0.6 * num(get(get(K_73732, NM(171), SITE(110972)), NM(263), SITE(110973)))))}; invoke(t166270, NM(234), SITE(110974), t166271, uint32_t(3)); }); }); f66(t166272, t166273, t166274, t166275, t166276, Value((0.5 * (1.0 - (t_73756 / 3.0)))), Value(e_73757)); });
} }
}
}
}
(void)({ const Value t166277[] = {K_73732, P14_73739, listed({listed({Value((-19.0)), Value(10.0)}), listed({Value((-1.0)), Value(27.6)}), listed({Value(26.0), Value(11.0)})}), G.WARM16_2533, Value(1.0), Value(3.0)}; call(G.lampRow_2289, undefined, t166277, uint32_t(6)); });
return undefined;
}
// function 85288
Value w12038(const Call& c) { (void)c;     Value __73848 = c[0]; Value e_73849 = c[1]; 
return listed({Value(((-46.0) + (num(e_73849) * 6.4))), Value((3.4 + (0.2 * std::sin((num(e_73849) * 2.0)))))});
}
// stiltcabin 85456
Value w12060(const Call& c) { Globals& G = *now_; (void)c;     Value K_73969 = c[0]; Value i_73970 = c[1]; Value T4_73971 = c[2]; 
Value P14_73972 = ({ const Value t167048[] = {K_73969, T4_73971}; call(G.P04_2540, undefined, t167048, uint32_t(2)); }); const Value t167049 = T4_73971; needObject(t167049); Value mat5_73973 = get(t167049, NM(240), SITE(111377)); Value r_73974 = get(t167049, NM(126), SITE(111378)); Value wd_73975 = ({ const Value t167050[] = {({ Value t167051 = listed({listed({Value(150.0), Value(130.0), Value(106.0)}), listed({Value(122.0), Value(118.0), Value(110.0)}), listed({Value(160.0), Value(112.0), Value(84.0)})}); element(t167051, Jmod(num(get(i_73970, NM(106), SITE(111379))), 3.0)); })}; call(mat5_73973, undefined, t167050, uint32_t(1)); }); Value tin_73976 = ({ const Value t167052[] = {({ Value t167053 = listed({listed({Value(176.0), Value(112.0), Value(88.0)}), listed({Value(170.0), Value(176.0), Value(176.0)}), listed({Value(104.0), Value(128.0), Value(112.0)})}); element(t167053, Jmod(double(i32(num(get(i_73970, NM(106), SITE(111380)))) >> (u32(2.0) & 31)), 3.0)); })}; call(mat5_73973, undefined, t167052, uint32_t(1)); });
(void)({ const double t167054 = 0.9; set(get(K_73969, NM(128), SITE(111381)), NM(162), Value(t167054), SITE(111382)); t167054; });
(void)({ const Value t167055 = P14_73972; ({ const Value t167056[] = {({ const Value t167057 = listed({Value((-7.0)), Value((-3.4)), Value(0.0), Value(3.4), Value(7.0)}); ({ const Value t167058[] = {Value(function(w12061, "", 1, {}, 2))}; invoke(t167057, NM(16), SITE(111383), t167058, uint32_t(1)); }); }), wd_73975, Value(Jmax(1.6, (0.3 * num(get(P14_73972, NM(235), SITE(111384))))))}; invoke(t167055, NM(246), SITE(111385), t167056, uint32_t(3)); }); });
(void)({ const Value t167059 = P14_73972; ({ const Value t167060[] = {Value((-8.4)), Value(2.0), Value(17.0), Value(0.3), wd_73975}; invoke(t167059, NM(82), SITE(111386), t167060, uint32_t(5)); }); });
(void)({ const Value t167061 = P14_73972; ({ const Value t167062[] = {Value((-6.0)), Value(2.3), Value(10.0), Value(3.0), wd_73975}; invoke(t167061, NM(82), SITE(111387), t167062, uint32_t(5)); }); });
if (less(get(P14_73972, NM(235), SITE(111388)), Value(3.0), 1)) {
(void)({ const Value t167063 = P14_73972; ({ const Value t167064[] = {({ const Value t167065[] = {P14_73972, Value((-6.0)), Value(4.0), Value(14.0), Value(2.3), Value(5.3)}; call(G.rows__2580, undefined, t167065, uint32_t(6)); }), ({ const Value t167066[] = {K_73969, Value(0.14)}; call(G.dark2_2542, undefined, t167066, uint32_t(2)); }), Value(0.7)}; invoke(t167063, NM(246), SITE(111389), t167064, uint32_t(3)); }); });
}
(void)({ const Value t167067 = P14_73972; ({ const Value t167068[] = {listed({listed({Value((-7.0)), Value(5.1)}), listed({Value((-3.4)), Value(7.8)}), listed({Value(1.4), Value(7.8)}), listed({Value(8.6), Value(5.0)})}), tin_73976}; invoke(t167067, NM(245), SITE(111390), t167068, uint32_t(2)); }); });
(void)({ const Value t167069 = P14_73972; ({ const Value t167070[] = {listed({listed({listed({Value(8.0), Value(2.3)}), listed({Value(8.0), Value(5.2)})})}), wd_73975, Value(1.5)}; invoke(t167069, NM(246), SITE(111391), t167070, uint32_t(3)); }); });
for (Walk t167071(listed({Value((-4.8)), Value(1.4)})); t167071.next();) { Value x_73978 = t167071.now();
(void)({ const Value t167072 = P14_73972; ({ const Value t167073[] = {x_73978, Value(3.2), Value(1.4), Value(1.2), ({ const Value t167074[] = {K_73969, ({ const Value t167075[] = {add(x_73978, Value(9.0))}; call(r_73974, undefined, t167075, uint32_t(1)); })}; call(G.pane3_2237, undefined, t167074, uint32_t(2)); })}; invoke(t167072, NM(82), SITE(111392), t167073, uint32_t(5)); }); });
}
(void)({ const Value t167076 = P14_73972; ({ const Value t167077[] = {Value((-2.0)), Value(2.3), Value(1.2), Value(2.2), ({ const Value t167078[] = {listed({Value(92.0), Value(76.0), Value(64.0)})}; call(mat5_73973, undefined, t167078, uint32_t(1)); })}; invoke(t167076, NM(82), SITE(111393), t167077, uint32_t(5)); }); });
(void)({ const Value t167079 = P14_73972; ({ const Value t167080[] = {listed({listed({Value(4.3), Value(4.4)}), listed({Value(6.0), Value(2.9), Value(7.9), Value(4.4)})}), null, ({ const Value t167081[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; call(mat5_73973, undefined, t167081, uint32_t(1)); })}; invoke(t167079, NM(481), SITE(111394), t167080, uint32_t(3)); }); });
(void)({ const Value t167082 = P14_73972; ({ const Value t167083[] = {listed({listed({listed({Value((-8.4)), Value(2.2)}), listed({Value((-15.0)), Value(0.5)})}), listed({listed({Value((-15.0)), Value(0.5)}), listed({Value((-19.0)), Value(0.5)})}), listed({listed({Value((-17.0)), Value((-0.5))}), listed({Value((-17.0)), Value(1.0)})})}), wd_73975, Value(Jmax(1.5, (0.3 * num(get(P14_73972, NM(235), SITE(111395))))))}; invoke(t167082, NM(246), SITE(111396), t167083, uint32_t(3)); }); });
(void)({ const Value t167084[] = {K_73969, P14_73972, Value((-21.0)), Value(5.0), ({ const Value t167085[] = {listed({Value(92.0), Value(116.0), Value(96.0)})}; call(mat5_73973, undefined, t167085, uint32_t(1)); }), made(SHAPE(489), {Value(0.5)})}; call(G.boat2_2463, undefined, t167084, uint32_t(6)); });
(void)({ const Value t167086[] = {K_73969, P14_73972, listed({listed({Value(4.6), Value(4.7)})}), G.WARM16_2533, Value(1.0), Value(4.0)}; call(G.lampRow_2289, undefined, t167086, uint32_t(6)); });
if (less(get(get(K_73969, NM(171), SITE(111397)), NM(203), SITE(111398)), Value(0.02), 1)) {
{
(void)({ Value t167090 = get(K_73969, NM(128), SITE(111402)); ({ const Value t167089 = ({ const Value t167087 = K_73969; ({ const Value t167088[] = {G.WARM16_2533, Value((0.14 * num(get(get(K_73969, NM(171), SITE(111399)), NM(203), SITE(111400)))))}; invoke(t167087, NM(233), SITE(111401), t167088, uint32_t(2)); }); }); set(t167090, NM(25), t167089, SITE(111403)); t167089; }); });
(void)({ const Value t167091 = get(K_73969, NM(128), SITE(111404)); ({ const Value t167092[] = {({ const Value t167093 = P14_73972; ({ const Value t167094[] = {Value(3.6)}; invoke(t167093, NM(83), SITE(111405), t167094, uint32_t(1)); }); }), ({ const Value t167095 = P14_73972; ({ const Value t167096[] = {Value(0.0)}; invoke(t167095, NM(241), SITE(111406), t167096, uint32_t(1)); }); }), Value((2.0 * num(get(P14_73972, NM(235), SITE(111407))))), Value((3.0 * num(get(P14_73972, NM(235), SITE(111408)))))}; invoke(t167091, NM(44), SITE(111409), t167092, uint32_t(4)); }); });
}
}
if (truthy(({ const bool t167099 = less(({ const Value t167097[] = {Value(3.0)}; call(r_73974, undefined, t167097, uint32_t(1)); }), Value(0.7), 0); !t167099 ? Value(t167099) : ({ const Value t167098[] = {K_73969}; call(G.day13_2545, undefined, t167098, uint32_t(1)); }); }))) {
{
(void)({ const Value t167100[] = {K_73969, P14_73972, Value((-15.6)), Value(0.6), ({ const Value t167101[] = {listed({Value(112.0), Value(128.0), Value(96.0)})}; call(mat5_73973, undefined, t167101, uint32_t(1)); }), ({ const Value t167102[] = {listed({Value(176.0), Value(130.0), Value(100.0)})}; call(mat5_73973, undefined, t167102, uint32_t(1)); })}; call(G.body_2550, undefined, t167100, uint32_t(6)); });
(void)({ const Value t167103 = P14_73972; ({ const Value t167104[] = {listed({listed({listed({Value((-15.4)), Value(1.1)}), listed({Value((-13.0)), Value(2.2)}), listed({Value((-12.4)), Value((-0.1))})})}), ({ const Value t167105[] = {listed({Value(176.0), Value(160.0), Value(130.0)})}; call(mat5_73973, undefined, t167105, uint32_t(1)); }), Value(0.9)}; invoke(t167103, NM(246), SITE(111410), t167104, uint32_t(3)); }); });
}
}
for (Walk t167106(listed({listed({Value((-12.0)), Value(17.0)}), listed({Value(12.0), Value(20.0)}), listed({Value(17.0), Value(15.0)})})); t167106.next();) { const Value t167107 = listOf(t167106.now()); Value x_73979 = element(t167107, 0.0); Value h4_73980 = element(t167107, 1.0);
(void)({ double t167109 = double(i32(num(add(get(i_73970, NM(106), SITE(111411)), x_73979))) & i32(1023.0)); f2910(K_73969, P14_73972, x_73979, h4_73980, Value(t167109), ({ const Value t167108[] = {listed({Value(112.0), Value(122.0), Value(86.0)})}; call(mat5_73973, undefined, t167108, uint32_t(1)); }), TX(8366)); });
}
return undefined;
}
// fair3 86204
Value w12139(const Call& c) { Globals& G = *now_; (void)c;     Value e_74384 = c[0]; 
return ({ const Value t168185 = ({ const Value t168184 = ({ const Value t168183[] = {e_74384}; call(G.day15_2615, undefined, t168183, uint32_t(1)); }); !truthy(t168184) ? t168184 : Value(less(get(get(e_74384, NM(120), SITE(112026)), NM(103), SITE(112027)), Value(0.15), 0)); }); !truthy(t168185) ? t168185 : Value(less(get(get(e_74384, NM(120), SITE(112028)), NM(186), SITE(112029)), Value(0.85), 0)); });
}
// domeAt 87476
Value w12230(const Call& c) { Globals& G = *now_; (void)c;     Value w_74598 = c[0]; Value s2_74599 = c[1]; 
Value d_74600 = get(({ const Value t168443[] = {w_74598, s2_74599}; call(G.chapter_2661, undefined, t168443, uint32_t(2)); }), NM(844), SITE(112255));
return (truthy(({ const Value t168445 = ({ const Value t168444 = d_74600; !truthy(t168444) ? t168444 : Value(less(s2_74599, get(d_74600, NM(77), SITE(112256)), 3)); }); !truthy(t168445) ? t168445 : Value(less(s2_74599, get(d_74600, NM(75), SITE(112257)), 2)); })) ? d_74600 : null);
}
// furnace 87923
Value w12287(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74888 = c[0]; Value w_74889 = c[1]; Value h4_74890 = c[2]; Value sd_74891 = c[3]; 
Value st4_74892 = listed({Value(104.0), Value(100.0), Value(98.0)});
(void)({ const Value t168944 = B12_74888; ({ const Value t168945[] = {listed({listed({Value(((-num(w_74889)) * 0.3)), Value(0.0)}), listed({Value(((-num(w_74889)) * 0.34)), Value((num(h4_74890) * 0.5))}), listed({Value(((-num(w_74889)) * 0.16)), Value((num(h4_74890) * 0.7))}), listed({Value(((-num(w_74889)) * 0.14)), h4_74890}), listed({Value((num(w_74889) * 0.14)), h4_74890}), listed({Value((num(w_74889) * 0.16)), Value((num(h4_74890) * 0.7))}), listed({Value((num(w_74889) * 0.34)), Value((num(h4_74890) * 0.5))}), listed({Value((num(w_74889) * 0.3)), Value(0.0)})}), st4_74892}; invoke(t168944, NM(245), SITE(112520), t168945, uint32_t(2)); }); });
(void)({ const Value t168946 = B12_74888; ({ const Value t168947[] = {Value(((-num(w_74889)) * 0.34)), Value(0.0), Value((num(w_74889) * 0.68)), Value((num(h4_74890) * 0.7)), Value(0.4)}; invoke(t168946, NM(15), SITE(112521), t168947, uint32_t(5)); }); });
(void)({ const Value t168948 = B12_74888; ({ const Value t168949[] = {Value(((-num(w_74889)) * 0.2)), Value((num(h4_74890) * 0.08)), Value((num(w_74889) * 0.4)), Value((num(h4_74890) * 0.1)), ({ const Value t168950[] = {listed({Value(255.0), Value(150.0), Value(60.0)}), Value(0.95)}; call(G.css3_2678, undefined, t168950, uint32_t(2)); }), Value(0.0)}; invoke(t168948, NM(82), SITE(112522), t168949, uint32_t(6)); }); });
(void)({ const Value t168951 = B12_74888; ({ const Value t168952[] = {Value(0.0), Value((num(h4_74890) * 0.13)), Value((num(w_74889) * 0.7)), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.7)}; invoke(t168951, NM(314), SITE(112523), t168952, uint32_t(5)); }); });
{ double i_74893 = 0.0;
for (; (i_74893 < 4.0); (i_74893 = (i_74893 + 1.0))) {
(void)({ const Value t168954 = B12_74888; ({ const Value t168955[] = {listed({listed({Value(((-num(w_74889)) * 0.33)), Value((num(h4_74890) * (0.26 + (0.07 * i_74893))))}), listed({Value((num(w_74889) * 0.33)), Value((num(h4_74890) * (0.26 + (0.07 * i_74893))))})}), null, Value(0.0), Value(0.5)}; invoke(t168954, NM(48), SITE(112524), t168955, uint32_t(4)); }); });
} }
(void)({ const Value t168956 = B12_74888; ({ const Value t168957[] = {listed({listed({Value(((-num(w_74889)) * 0.5)), Value(0.0)}), listed({Value(((-num(w_74889)) * 0.5)), Value((num(h4_74890) * 0.8))}), listed({Value(((-num(w_74889)) * 0.14)), Value((num(h4_74890) * 0.9))})}), listed({Value(128.0), Value(132.0), Value(136.0)}), Value(1.6)}; invoke(t168956, NM(48), SITE(112525), t168957, uint32_t(3)); }); });
(void)({ const Value t168958 = B12_74888; ({ const Value t168959[] = {listed({listed({Value((num(w_74889) * 0.5)), Value(0.0)}), listed({Value((num(w_74889) * 0.5)), Value((num(h4_74890) * 0.66))}), listed({Value((num(w_74889) * 0.2)), Value((num(h4_74890) * 0.74))})}), listed({Value(128.0), Value(132.0), Value(136.0)}), Value(1.6)}; invoke(t168958, NM(48), SITE(112526), t168959, uint32_t(3)); }); });
(void)({ const Value t168960 = B12_74888; ({ const Value t168961[] = {Value((num(w_74889) * 0.26)), Value(0.0), Value((num(w_74889) * 0.26)), Value((num(h4_74890) * 0.3)), element(G.STONE3_2687, 3.0)}; invoke(t168960, NM(82), SITE(112527), t168961, uint32_t(5)); }); });
(void)({ const Value t168962 = B12_74888; ({ const Value t168963[] = {Value((num(w_74889) * 0.28)), Value((num(w_74889) * 0.5)), Value(1.0), Value((num(h4_74890) * 0.28)), Value(3.0), Value(4.0), Value(0.6), Value(0.5), sd_74891, Value(0.8)}; invoke(t168962, NM(1605), SITE(112528), t168963, uint32_t(10)); }); });
(void)({ const Value t168964 = B12_74888; ({ const Value t168965[] = {listed({listed({Value(((-num(w_74889)) * 0.14)), h4_74890}), listed({Value(((-num(w_74889)) * 0.14)), add(h4_74890, Value(9.0))})}), listed({Value(180.0), Value(186.0), Value(190.0)}), Value(0.5)}; invoke(t168964, NM(48), SITE(112529), t168965, uint32_t(3)); }); });
return undefined;
}
// tiles2 88055
Value w12305(const Call& c) { (void)c;     Value B12_74999 = c[0]; Value l_75000 = c[1]; Value q2_75001 = c[2]; 
(void)({ const Value t169154 = B12_74999; ({ const Value t169155[] = {l_75000, q2_75001, Value(0.5)}; invoke(t169154, NM(245), SITE(112601), t169155, uint32_t(3)); }); });
const Value t169156 = B12_74999; needObject(t169156); Value c2_75002 = get(t169156, NM(128), SITE(112602)); Value xs_75003 = ({ const Value t169157 = l_75000; ({ const Value t169158[] = {Value(function(w12306, "", 1, {}, 2))}; invoke(t169157, NM(16), SITE(112603), t169158, uint32_t(1)); }); }); Value ys_75004 = ({ const Value t169159 = l_75000; ({ const Value t169160[] = {Value(function(w12307, "", 1, {}, 2))}; invoke(t169159, NM(16), SITE(112604), t169160, uint32_t(1)); }); }); double x02_75005 = num(({ const Value t169161 = global(NM(14), SITE(112605)); ({ Arr* t169162 = array(1); spread(t169162, xs_75003); const Value t169162r = invoke(t169161, NM(287), SITE(112606), t169162->a, uint32_t(t169162->n)); keep(t169162); t169162r; }); })); double x12_75006 = num(({ const Value t169163 = global(NM(14), SITE(112607)); ({ Arr* t169164 = array(1); spread(t169164, xs_75003); const Value t169164r = invoke(t169163, NM(288), SITE(112608), t169164->a, uint32_t(t169164->n)); keep(t169164); t169164r; }); })); double y02_75007 = num(({ const Value t169165 = global(NM(14), SITE(112609)); ({ Arr* t169166 = array(1); spread(t169166, ys_75004); const Value t169166r = invoke(t169165, NM(287), SITE(112610), t169166->a, uint32_t(t169166->n)); keep(t169166); t169166r; }); })); double y12_75008 = num(({ const Value t169167 = global(NM(14), SITE(112611)); ({ Arr* t169168 = array(1); spread(t169168, ys_75004); const Value t169168r = invoke(t169167, NM(288), SITE(112612), t169168->a, uint32_t(t169168->n)); keep(t169168); t169168r; }); }));
(void)({ const Value t169169 = c2_75002; invoke(t169169, NM(31), SITE(112613), nullptr, uint32_t(0)); });
(void)({ const Value t169170 = B12_74999; ({ const Value t169171[] = {l_75000}; invoke(t169170, NM(244), SITE(112614), t169171, uint32_t(1)); }); });
(void)({ const Value t169172 = c2_75002; invoke(t169172, NM(164), SITE(112615), nullptr, uint32_t(0)); });
(void)({ const Value t169173 = c2_75002; invoke(t169173, NM(290), SITE(112616), nullptr, uint32_t(0)); });
{ double y_75011 = (y02_75007 + 0.34);
for (; (y_75011 < y12_75008); (void)(y_75011 = (y_75011 + 0.34))) {
(void)({ const Value t169175 = B12_74999; ({ const Value t169176[] = {listed({listed({Value(x02_75005), Value(y_75011)}), listed({Value(x12_75006), Value(y_75011)})}), null, Value(0.0), Value(0.22)}; invoke(t169175, NM(48), SITE(112617), t169176, uint32_t(4)); }); });
} }
(void)({ const Value t169177 = c2_75002; invoke(t169177, NM(38), SITE(112618), nullptr, uint32_t(0)); });
return undefined;
}
// dive 88700
Value w12382(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75366 = c[0]; 
(void)({ const Value t170090 = E2_75366; ({ const Value t170091[] = {TX(8500), Value(0.0), Value(0.0), Value(5.0), Value(8.8)}; invoke(t170090, NM(448), SITE(113111), t170091, uint32_t(5)); }); });
if ((!truthy(get(E2_75366, NM(263), SITE(113112))) || less(get(E2_75366, NM(923), SITE(113113)), Value(0.3), 0))) {
return undefined;
}
double T4_75367 = 9.0; double u_75368 = Jmod(num(({ Value t170094 = get(E2_75366, NM(122), SITE(113114)); add(t170094, Value((5.0 * num(({ const Value t170092 = E2_75366; ({ const Value t170093[] = {Value(4.0)}; invoke(t170092, NM(126), SITE(113115), t170093, uint32_t(1)); }); }))))); })), T4_75367); double F6_75369 = 3.9;
Value o_75370 = made(SHAPE(1863), {Value(1.0), TX(2131), Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
if ((u_75368 < 2.4)) {
(void)({ const Value t170095 = E2_75366; ({ const Value t170096[] = {Value(1.0), ({ const Value t170097[] = {Value((-0.4)), Value(2.0), ({ const Value t170098[] = {Value((u_75368 / 1.6))}; call(G.clamp4_220, undefined, t170098, uint32_t(1)); })}; call(G.mix3_221, undefined, t170097, uint32_t(3)); }), ({ Obj* t170099 = object(5); copyInto(t170099, o_75370); t170099->put(NM(113), ((u_75368 < 1.6) ? ({ 0.0; undefined; }) : TX(790))); t170099->put(NM(111), ((u_75368 < 1.6) ? Value((u_75368 * 5.0)) : ({ 0.0; undefined; }))); t170099->put(NM(114), Value(1.0)); t170099->put(NM(635), Value(7.55)); Value{t170099}; })}; invoke(t170095, NM(909), SITE(113116), t170096, uint32_t(3)); }); });
} else {
if ((u_75368 < (2.4 + F6_75369))) {
{
double q2_75371 = (u_75368 - 2.4); double y_75372 = ((7.55 + (1.2 * q2_75371)) - (((G.G8_2699 / 2.0) * q2_75371) * q2_75371)); const Value t170100 = get(E2_75366, NM(988), SITE(113117)); needObject(t170100); Value c2_75373 = get(t170100, NM(128), SITE(113118));
if ((y_75372 > (-0.6))) {
{
(void)({ const Value t170101 = c2_75373; invoke(t170101, NM(31), SITE(113119), nullptr, uint32_t(0)); });
(void)({ const Value t170102 = c2_75373; ({ const Value t170103[] = {({ const Value t170104 = get(E2_75366, NM(633), SITE(113120)); ({ const Value t170105[] = {Value((2.1 + (0.5 * q2_75371)))}; invoke(t170104, NM(83), SITE(113121), t170105, uint32_t(1)); }); }), ({ const Value t170106 = get(E2_75366, NM(633), SITE(113122)); ({ const Value t170107[] = {Value((y_75372 + 0.9))}; invoke(t170106, NM(241), SITE(113123), t170107, uint32_t(1)); }); })}; invoke(t170102, NM(180), SITE(113124), t170103, uint32_t(2)); }); });
(void)({ const Value t170108 = c2_75373; ({ const Value t170109[] = {Value((((q2_75371 / F6_75369) * M_PI) * 3.0))}; invoke(t170108, NM(556), SITE(113125), t170109, uint32_t(1)); }); });
(void)({ const Value t170110 = E2_75366; ({ const Value t170111[] = {Value(1.0), Value(0.0), Value((0.9 * num(get(E2_75366, NM(235), SITE(113126))))), ({ Obj* t170112 = object(3); copyInto(t170112, o_75370); t170112->put(NM(113), TX(790)); t170112->put(NM(114), Value(1.0)); Value{t170112}; })}; invoke(t170110, NM(1595), SITE(113127), t170111, uint32_t(4)); }); });
(void)({ const Value t170113 = c2_75373; invoke(t170113, NM(38), SITE(113128), nullptr, uint32_t(0)); });
}
}
}
}
}
(void)({ const Value t170114 = E2_75366; ({ const Value t170115[] = {Value(2.0), Value((-1.6)), ({ Obj* t170116 = object(3); copyInto(t170116, o_75370); t170116->put(NM(113), TX(60)); t170116->put(NM(114), Value(1.0)); Value{t170116}; })}; invoke(t170114, NM(909), SITE(113129), t170115, uint32_t(3)); }); });
return undefined;
}
// flow 88870
Value w12397(const Call& c) { (void)c;     Value t_75405 = c[0]; Value v_75406 = c[1]; Value len2_75407 = c[2]; 
return Value(Jmod(num(add(Value(Jmod((num(t_75405) * num(v_75406)), num(len2_75407))), len2_75407)), num(len2_75407)));
}
// PX 91660
Value w12509(const Call& c) { (void)c;   const Value X_75771 = c.fn->held_()[0]; const Value S37_75770 = c.fn->held_()[1];  Value x_75773 = c[0]; 
return Value(((num(x_75773) - num(X_75771)) * num(S37_75770)));
}
// pickOf2 94804
Value w12767(const Call& c) { (void)c;     Value l_77205 = c[0]; Value h4_77206 = c[1]; 
return element(l_77205, ({ double t174352 = (num(lengthOf(l_77205, SITE(115524))) - 1.0); Jmin(t174352, double(i32((num(h4_77206) * num(lengthOf(l_77205, SITE(115525))))) | i32(0.0))); }));
}
// lovehotel 97258
Value w12868(const Call& c) { Globals& G = *now_; (void)c;     Value K_77788 = c[0]; Value i_77789 = c[1]; Value T4_77790 = c[2]; 
Value P14_77791 = ({ const Value t175502[] = {K_77788, T4_77790}; call(G.at6_3069, undefined, t175502, uint32_t(2)); }); Value f3_77792 = ({ const Value t175503[] = {K_77788}; call(G.near6_2235, undefined, t175503, uint32_t(1)); }); Value s2_77793 = get(i_77789, NM(106), SITE(116115)); Value q2_77794 = ({ Value t175505 = listed({listed({Value(236.0), Value(90.0), Value(150.0)}), listed({Value(110.0), Value(130.0), Value(236.0)}), listed({Value(240.0), Value(170.0), Value(70.0)})}); element(t175505, ({ const Value t175504[] = {s2_77793, Value(3.0)}; call(G.mod2_3016, undefined, t175504, uint32_t(2)); })); }); Value wall4_77795 = ({ const Value t175506[] = {listed({Value(230.0), Value(214.0), Value(212.0)})}; call(f3_77792, undefined, t175506, uint32_t(1)); }); Value top2_77796 = ({ const Value t175507[] = {listed({Value(150.0), Value(88.0), Value(120.0)})}; call(f3_77792, undefined, t175507, uint32_t(1)); });
(void)({ const Value t175508 = P14_77791; ({ const Value t175509[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(13.0), wall4_77795}; invoke(t175508, NM(82), SITE(116116), t175509, uint32_t(5)); }); });
(void)({ const Value t175510[] = {K_77788, P14_77791, Value((-12.0)), Value(2.0), Value(24.0), Value(10.0), Value(6.0), Value(3.0), s2_77793, made(SHAPE(534), {Value(0.34), Value(0.5)})}; call(G.panes4_2969, undefined, t175510, uint32_t(10)); });
for (Walk t175511(listed({Value((-13.0)), Value(13.0)})); t175511.next();) { Value x_77797 = t175511.now();
{
(void)({ const Value t175512 = P14_77791; ({ const Value t175513[] = {Value((num(x_77797) - 2.4)), Value(0.0), Value(4.8), Value(17.0), wall4_77795}; invoke(t175512, NM(82), SITE(116117), t175513, uint32_t(5)); }); });
(void)({ const Value t175514 = P14_77791; ({ const Value t175515[] = {listed({listed({Value((num(x_77797) - 3.0)), Value(17.0)}), listed({x_77797, Value(24.0)}), listed({add(x_77797, Value(3.0)), Value(17.0)})}), top2_77796}; invoke(t175514, NM(245), SITE(116118), t175515, uint32_t(2)); }); });
}
}
(void)({ const Value t175516 = P14_77791; ({ const Value t175517[] = {Value((-3.0)), Value(13.0), Value(6.0), Value(6.0), wall4_77795}; invoke(t175516, NM(82), SITE(116119), t175517, uint32_t(5)); }); });
(void)({ const Value t175518 = P14_77791; ({ const Value t175519[] = {listed({listed({Value((-3.8)), Value(19.0)}), listed({Value(0.0), Value(26.0)}), listed({Value(3.8), Value(19.0)})}), top2_77796}; invoke(t175518, NM(245), SITE(116120), t175519, uint32_t(2)); }); });
{ double e_77798 = 0.0;
for (; (e_77798 < 8.0); (e_77798 = (e_77798 + 1.0))) {
(void)({ const Value t175521 = P14_77791; ({ const Value t175522[] = {Value(((-12.0) + (e_77798 * 3.2))), Value(13.0), Value(1.5), Value(1.3), wall4_77795, Value(false)}; invoke(t175521, NM(82), SITE(116121), t175522, uint32_t(6)); }); });
} }
(void)({ const Value t175523[] = {K_77788, P14_77791, Value((-6.0)), Value(9.4), Value(12.0), Value(2.6), TX(8583), q2_77794, Value(object())}; call(G.plate3_2968, undefined, t175523, uint32_t(9)); });
(void)({ const Value t175524[] = {K_77788, P14_77791, listed({listed({listed({Value((-15.0)), Value(17.0)}), listed({Value((-13.0)), Value(24.4)}), listed({Value((-10.4)), Value(17.0)})}), listed({listed({Value((-3.6)), Value(19.0)}), listed({Value(0.0), Value(26.4)}), listed({Value(3.6), Value(19.0)})}), listed({listed({Value(10.4), Value(17.0)}), listed({Value(13.0), Value(24.4)}), listed({Value(15.6), Value(17.0)})})}), q2_77794, Value(1.4)}; call(G.tube4_2240, undefined, t175524, uint32_t(5)); });
return undefined;
}
// function 98665
Value w13006(const Call& c) { Globals& G = *now_; (void)c;   const Value K_78754 = c.fn->held_()[0]; const Value q2_78755 = c.fn->held_()[1]; const Value T4_78756 = c.fn->held_()[2];  Value X_78757 = c[0]; Value d_78758 = c[1]; Value u_78759 = c[2]; 
(void)({ const Value t178262 = K_78754; ({ const Value t178263[] = {X_78757, get(q2_78755, NM(108), SITE(117604)), ({ Obj* t178264 = object(8); copyInto(t178264, ({ const Value t178265 = K_78754; ({ const Value t178266[] = {get(q2_78755, NM(110), SITE(117605))}; invoke(t178265, NM(353), SITE(117606), t178266, uint32_t(1)); }); })); t178264->put(NM(130), ({ Value t178267 = listed({TX(8653), TX(8654), TX(8655)}); element(t178267, double(i32(Jmod(num(get(q2_78755, NM(110), SITE(117607))), 3.0)) | i32(0.0))); })); t178264->put(NM(131), TX(1971)); t178264->put(NM(143), Value(1.0)); t178264->put(NM(144), ({ Value t178268 = listed({TX(8653), TX(8654), TX(8655)}); element(t178268, double(i32(Jmod(num(get(q2_78755, NM(110), SITE(117608))), 3.0)) | i32(0.0))); })); t178264->put(NM(113), TX(62)); t178264->put(NM(111), ({ const Value t178269[] = {u_78759}; call(G.step3_3113, undefined, t178269, uint32_t(1)); })); t178264->put(NM(114), d_78758); Value{t178264}; })}; invoke(t178262, NM(125), SITE(117609), t178263, uint32_t(3)); }); });
Value P14_78760 = ({ const Value t178270[] = {K_78754, ({ const Value t178271 = K_78754; ({ const Value t178272[] = {X_78757, get(q2_78755, NM(108), SITE(117610))}; invoke(t178271, NM(296), SITE(117611), t178272, uint32_t(2)); }); }), ({ const Value t178273 = K_78754; ({ const Value t178274[] = {({ const Value t178275 = get(K_78754, NM(119), SITE(117612)); ({ const Value t178276[] = {X_78757}; invoke(t178275, NM(40), SITE(117613), t178276, uint32_t(1)); }); }), get(q2_78755, NM(108), SITE(117614))}; invoke(t178273, NM(297), SITE(117615), t178274, uint32_t(2)); }); }), get(T4_78756, NM(235), SITE(117616)), get(T4_78756, NM(239), SITE(117617)), d_78758}; call(G.pen6_2953, undefined, t178270, uint32_t(6)); }); Value f3_78761 = ({ const Value t178277[] = {K_78754}; call(G.near6_2235, undefined, t178277, uint32_t(1)); });
(void)({ const Value t178278 = P14_78760; ({ const Value t178279[] = {listed({listed({listed({Value(0.42), Value(1.0)}), listed({Value(0.5), Value(0.16)}), listed({Value(1.3), Value(0.16)})})}), ({ const Value t178280[] = {listed({Value(150.0), Value(154.0), Value(158.0)})}; call(f3_78761, undefined, t178280, uint32_t(1)); }), Value(1.4)}; invoke(t178278, NM(246), SITE(117618), t178279, uint32_t(3)); }); });
{ double e_78762 = 0.0;
for (; (e_78762 < 3.0); (e_78762 = (e_78762 + 1.0))) {
(void)({ const Value t178282 = P14_78760; ({ const Value t178283[] = {Value(0.56), Value((0.2 + (e_78762 * 0.36))), Value((0.66 - (0.1 * double(i32(e_78762) & i32(1.0))))), Value(0.34), ({ const Value t178284[] = {({ const Value t178285[] = {listed({Value(206.0), Value(164.0), Value(110.0)}), listed({Value(186.0), Value(142.0), Value(92.0)}), ({ const Value t178286[] = {get(q2_78755, NM(110), SITE(117619)), Value(e_78762)}; call(G.hash_224, undefined, t178286, uint32_t(2)); })}; call(G.rgb7_2957, undefined, t178285, uint32_t(3)); })}; call(f3_78761, undefined, t178284, uint32_t(1)); })}; invoke(t178282, NM(82), SITE(117620), t178283, uint32_t(5)); }); });
} }
(void)({ const Value t178287 = P14_78760; ({ const Value t178288[] = {Value(0.6), Value(0.1), Value(0.09), ({ const Value t178289[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_78761, undefined, t178289, uint32_t(1)); }), Value(false)}; invoke(t178287, NM(231), SITE(117621), t178288, uint32_t(5)); }); });
(void)({ const Value t178290 = P14_78760; ({ const Value t178291[] = {Value(1.2), Value(0.1), Value(0.09), ({ const Value t178292[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_78761, undefined, t178292, uint32_t(1)); }), Value(false)}; invoke(t178290, NM(231), SITE(117622), t178291, uint32_t(5)); }); });
return undefined;
}
// manju 98770
Value w13016(const Call& c) { Globals& G = *now_; (void)c;     Value K_78823 = c[0]; Value q2_78824 = c[1]; Value T4_78825 = c[2]; 
Value P14_78826 = ({ const Value t178538[] = {K_78823, T4_78825}; call(G.at7_3108, undefined, t178538, uint32_t(2)); }); Value f3_78827 = ({ const Value t178539[] = {K_78823}; call(G.near6_2235, undefined, t178539, uint32_t(1)); });
(void)({ const Value t178540 = T4_78825; ({ const Value t178541[] = {get(T4_78825, NM(7), SITE(117751)), get(T4_78825, NM(8), SITE(117752)), Value(1.7)}; invoke(t178540, NM(315), SITE(117753), t178541, uint32_t(3)); }); });
(void)({ const Value t178542[] = {K_78823, P14_78826, Value(2.6), TX(8670), listed({Value(120.0), Value(70.0), Value(50.0)}), listed({listed({Value(190.0), Value(130.0), Value(90.0)}), listed({Value(236.0), Value(226.0), Value(206.0)})}), get(q2_78824, NM(110), SITE(117754))}; call(G.stand4_3115, undefined, t178542, uint32_t(7)); });
{ double e_78828 = 0.0;
for (; (e_78828 < 3.0); (e_78828 = (e_78828 + 1.0))) {
(void)({ const Value t178544 = P14_78826; ({ const Value t178545[] = {Value((-0.9)), Value((0.86 + (e_78828 * 0.26))), Value(0.9), Value(0.24), ({ const Value t178546[] = {listed({Value(206.0), Value(170.0), Value(120.0)})}; call(f3_78827, undefined, t178546, uint32_t(1)); })}; invoke(t178544, NM(82), SITE(117755), t178545, uint32_t(5)); }); });
} }
(void)({ const Value t178547[] = {K_78823, P14_78826, Value((-0.5)), Value(1.7), Value(0.7), Value(2.6), Value(1.3), get(q2_78824, NM(110), SITE(117756))}; call(G.steam_3011, undefined, t178547, uint32_t(8)); });
(void)({ const Value t178548 = K_78823; ({ const Value t178549[] = {add(get(q2_78824, NM(77), SITE(117757)), Value(0.7)), add(get(q2_78824, NM(108), SITE(117758)), Value(0.3)), ({ Obj* t178550 = object(4); copyInto(t178550, ({ const Value t178551 = K_78823; ({ const Value t178552[] = {get(q2_78824, NM(110), SITE(117759))}; invoke(t178551, NM(353), SITE(117760), t178552, uint32_t(1)); }); })); t178550->put(NM(130), TX(8636)); t178550->put(NM(143), Value(1.0)); t178550->put(NM(144), TX(2097)); Value{t178550}; })}; invoke(t178548, NM(125), SITE(117761), t178549, uint32_t(3)); }); });
if (less(({ const Value t178553 = T4_78825; ({ const Value t178554[] = {Value(1.0)}; invoke(t178553, NM(126), SITE(117762), t178554, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ double t178555 = (num(get(q2_78824, NM(77), SITE(117763))) - 1.9); double t178556 = (num(get(q2_78824, NM(108), SITE(117764))) - 0.2); Value t178557 = add(get(q2_78824, NM(110), SITE(117765)), Value(3.0)); f3634(K_78823, Value(t178555), Value(t178556), t178557, made(SHAPE(1922), {Value(1.0)})); });
}
return undefined;
}
// high3 99622
Value w13105(const Call& c) { Globals& G = *now_; (void)c;     Value X_79290 = c[0]; Value z_79291 = c[1]; Value base10_79292 = c[2]; Value k_79293 = c[3]; Value sd_79294 = c[4]; 
return Value(({ double t179714 = (less(z_79291, Value(52.0), 0) ? (num(base10_79292) - 1.0) : (num(base10_79292) - 14.0)); (t179714 + (less(z_79291, Value(9000.0), 1) ? (260.0 * num(({ const Value t179713[] = {sd_79294, add(k_79293, Value(100.0)), X_79290, Value((num(z_79291) * 0.3))}; call(G.ribs2_3158, undefined, t179713, uint32_t(4)); }))) : 0.0)); }));
}
// rise 101504
double f13237(double e_79852) { 
return std::sqrt(Jmax(0.0, (1.0 - Jpow((e_79852 / 74.0), 2.0))));
}
// side7 101604
Value f13256(Value u0_79985, Value u1_79986, double y02_79987, double y12_79988, double w2_79989, Value c3_79990, double k_79991, double e_79992, Value L3_79952, double near13_79960, Value m3_79957, Value U2_79955, Value V3_79956) { if (missing(k_79991)) k_79991 = 3.0; if (missing(e_79992)) e_79992 = 0.0; 
return ({ const Value t180836 = L3_79952; ({ const Value t180837[] = {f13253(u0_79985, Value(y02_79987), Value((near13_79960 * (w2_79989 + e_79992))), m3_79957, U2_79955, V3_79956), f13253(u1_79986, Value(y02_79987), Value((near13_79960 * (w2_79989 + e_79992))), m3_79957, U2_79955, V3_79956), f13253(u1_79986, Value(y12_79988), Value((near13_79960 * (w2_79989 + e_79992))), m3_79957, U2_79955, V3_79956), f13253(u0_79985, Value(y12_79988), Value((near13_79960 * (w2_79989 + e_79992))), m3_79957, U2_79955, V3_79956), c3_79990, Value(k_79991)}; invoke(t180836, NM(1625), SITE(119213), t180837, uint32_t(6)); }); });
}
// nose 101623
Value f13261(double g_80012, double N8_80013, double y02_80014, double y12_80015, double w2_80016, Value c3_80017, double h4_79958, Value L3_79952, double near13_79960, double back5_79961, Value m3_79957, Value U2_79955, Value V3_79956) { 
double a2_80018 = (g_80012 * (h4_79958 - N8_80013)); double z_80019 = (g_80012 * h4_79958); double q2_80020 = (g_80012 * (h4_79958 - (N8_80013 * 0.42))); double y2_80021 = (y12_80015 - ((y12_80015 - y02_80014) * 0.34));
for (Walk t180850(listed({listed({Value(a2_80018), Value(q2_80020), Value(y12_80015), Value(y2_80021)}), listed({Value(q2_80020), Value(z_80019), Value(y2_80021), Value((y02_80014 + 0.5))})})); t180850.next();) { const Value t180851 = listOf(t180850.now()); Value u0_80022 = element(t180851, 0.0); Value u1_80023 = element(t180851, 1.0); Value a1_80024 = element(t180851, 2.0); Value b1_80025 = element(t180851, 3.0);
{
double lo_80026 = 1.0;
(void)({ const Value t180852 = L3_79952; ({ const Value t180853[] = {f13253(u0_80022, Value(lo_80026), Value((near13_79960 * w2_80016)), m3_79957, U2_79955, V3_79956), f13253(u1_80023, Value(lo_80026), Value((near13_79960 * w2_80016)), m3_79957, U2_79955, V3_79956), f13253(u1_80023, b1_80025, Value(((near13_79960 * w2_80016) * 0.96)), m3_79957, U2_79955, V3_79956), f13253(u0_80022, a1_80024, Value((near13_79960 * w2_80016)), m3_79957, U2_79955, V3_79956), c3_80017, Value(3.0)}; invoke(t180852, NM(1625), SITE(119218), t180853, uint32_t(6)); }); });
(void)({ const Value t180854 = L3_79952; ({ const Value t180855[] = {f13253(u0_80022, a1_80024, Value((-w2_80016)), m3_79957, U2_79955, V3_79956), f13253(u0_80022, a1_80024, Value(w2_80016), m3_79957, U2_79955, V3_79956), f13253(u1_80023, b1_80025, Value((w2_80016 * 0.96)), m3_79957, U2_79955, V3_79956), f13253(u1_80023, b1_80025, Value(((-w2_80016) * 0.96)), m3_79957, U2_79955, V3_79956), f13254(c3_80017, 1.04), Value(3.0)}; invoke(t180854, NM(1625), SITE(119219), t180855, uint32_t(6)); }); });
}
}
if ((back5_79961 == g_80012)) {
(void)({ const Value t180856 = L3_79952; ({ const Value t180857[] = {f13253(Value(z_80019), Value(1.0), Value((-w2_80016)), m3_79957, U2_79955, V3_79956), f13253(Value(z_80019), Value(1.0), Value(w2_80016), m3_79957, U2_79955, V3_79956), f13253(Value(z_80019), Value((y02_80014 + 0.5)), Value((w2_80016 * 0.96)), m3_79957, U2_79955, V3_79956), f13253(Value(z_80019), Value((y02_80014 + 0.5)), Value(((-w2_80016) * 0.96)), m3_79957, U2_79955, V3_79956), f13254(c3_80017, 0.82), Value(3.0)}; invoke(t180856, NM(1625), SITE(119220), t180857, uint32_t(6)); }); });
}
return undefined;
}
// mixc6 101761
Value w13264(const Call& c) { Globals& G = *now_; (void)c;     Value a2_80069 = c[0]; Value b_80070 = c[1]; Value t_80071 = c[2]; 
return listed({({ const Value t180858[] = {element(a2_80069, 0.0), element(b_80070, 0.0), t_80071}; call(G.mix3_221, undefined, t180858, uint32_t(3)); }), ({ const Value t180859[] = {element(a2_80069, 1.0), element(b_80070, 1.0), t_80071}; call(G.mix3_221, undefined, t180859, uint32_t(3)); }), ({ const Value t180860[] = {element(a2_80069, 2.0), element(b_80070, 2.0), t_80071}; call(G.mix3_221, undefined, t180860, uint32_t(3)); })});
}
// tyres 103587
Value w13377(const Call& c) { (void)c;   const Value lime_80754 = c.fn->held_()[0]; const Value K_80750 = c.fn->held_()[1]; const Value a2_80751 = c.fn->held_()[2]; const Value b_80752 = c.fn->held_()[3]; const Value g_80753 = c.fn->held_()[4]; const Value S37_80756 = c.fn->held_()[5];  Value A3_80802 = c[0]; Value B12_80803 = c[1]; 
return f13370(A3_80802, B12_80803, 0.74, Value(function(w13378, "", 3, {lime_80754, K_80750}, 2)), a2_80751, b_80752, g_80753, S37_80756);
}
// hut8 104273
double f13435(Value a2_81116, double d_81117, double i_81118, Value o_81119, Value h4_81055, Value K_81041, Value WALLS_81050, Value n3_81045, bool L3_81046, Value PAINTS2_81051, Value near13_81043) { if (missing(o_81119)) o_81119 = Value(object()); 
double w_81120 = (5.4 + (2.4 * num(({ const Value t183402[] = {Value(i_81118), Value(1.0)}; call(h4_81055, undefined, t183402, uint32_t(2)); })))); double y_81121 = (2.75 + (0.5 * num(({ const Value t183403[] = {Value(i_81118), Value(2.0)}; call(h4_81055, undefined, t183403, uint32_t(2)); }))));
(void)({ const Value t183404 = K_81041; ({ const Value t183405[] = {a2_81116, Value(d_81117), Value(w_81120), Value(y_81121), element(WALLS_81050, Jmod(((((num(n3_81045) * 2.0) + i_81118) + (L3_81046 ? 0.0 : 3.0)) + 12.0), 6.0)), element(PAINTS2_81051, Jmod(num(add(add(n3_81045, Value((i_81118 * 2.0))), Value(10.0))), 5.0)), o_81119}; invoke(t183404, NM(1413), SITE(120463), t183405, uint32_t(7)); }); });
if (truthy(({ const Value t183406 = get(o_81119, NM(125), SITE(120464)); !truthy(t183406) ? t183406 : Value(less(near13_81043, Value(0.2), 1)); }))) {
(void)f13434(a2_81116, w_81120, d_81117, (y_81121 + 0.1), get(o_81119, NM(125), SITE(120465)), h4_81055, near13_81043, K_81041);
}
return w_81120;
}
// bar3 106227
Value f13621(double d0_82073, double d1_82074, double x02_82075, Value x12_82076, Value col_82077, double y_82078, Value F6_81986, Value g_82050, Value L3_81985, Value pt_81987) { 
Value p_82079 = ({ const Value t185140[] = {add(g_82050, Value(d0_82073))}; call(F6_81986, undefined, t185140, uint32_t(1)); }); Value r_82080 = ({ const Value t185141[] = {add(g_82050, Value(d1_82074))}; call(F6_81986, undefined, t185141, uint32_t(1)); });
(void)({ const Value t185142 = L3_81985; ({ const Value t185143[] = {({ const Value t185144[] = {p_82079, Value(x02_82075), Value(y_82078)}; call(pt_81987, undefined, t185144, uint32_t(3)); }), ({ const Value t185145[] = {p_82079, x12_82076, Value(y_82078)}; call(pt_81987, undefined, t185145, uint32_t(3)); }), ({ const Value t185146[] = {r_82080, x12_82076, Value(y_82078)}; call(pt_81987, undefined, t185146, uint32_t(3)); }), ({ const Value t185147[] = {r_82080, Value(x02_82075), Value(y_82078)}; call(pt_81987, undefined, t185147, uint32_t(3)); }), col_82077, Value(18.0)}; invoke(t185142, NM(1625), SITE(121536), t185143, uint32_t(6)); }); });
return undefined;
}
// function 106388
Value w13659(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value g_82298 = c.fn->held_()[0]; const Value flat10_82299 = c.fn->held_()[1]; const Value X2_82297 = c.fn->held_()[2];  Value K_82301 = c[0]; 
(void)({ const Value t185409 = get(get(K_82301, NM(171), SITE(121731)), NM(203), SITE(121732)); set(self, NM(203), t185409, SITE(121733)); t185409; });
(void)f3231(({ Obj* t185410 = object(2); copyInto(t185410, K_82301); t185410->put(NM(119), ({ Obj* t185411 = object(2); copyInto(t185411, get(K_82301, NM(119), SITE(121734))); t185411->put(NM(40), Value(function(w13660, "height", 0, {g_82298}, 2))); Value{t185411}; })); Value{t185410}; }), flat10_82299, X2_82297, 50.0);
return undefined;
}
// function 106542
Value w13726(const Call& c) { (void)c;   const Value o_82573 = c.fn->held_()[0]; const Value e_82582 = c.fn->held_()[1];  Value f3_82583 = c[0]; 
return add(({ const Value t185734[] = {f3_82583}; call(o_82573, undefined, t185734, uint32_t(1)); }), e_82582);
}
// function 106931
Value w13783(const Call& c) { (void)c;      
return Value((-8.2));
}
// middle2 107321
Value w13803(const Call& c) { Globals& G = *now_; (void)c;     Value p_82971 = c[0]; 
double a2_82972 = 0.0; double x_82973 = 0.0;
{ double i_82974 = 0.0; double j_82975 = (num(lengthOf(p_82971, SITE(122543))) - 1.0);
for (; ({ double t186329 = i_82974; less(Value(t186329), lengthOf(p_82971, SITE(122544)), 0); }); (void)(j_82975 = ({ const double t186327 = i_82974; i_82974 = (t186327 + 1.0); t186327; }))) {
{
double k_82976 = ({ double t186332 = ({ Value t186330 = element(element(p_82971, j_82975), 0.0); (num(t186330) * num(element(element(p_82971, i_82974), 1.0))); }); (t186332 - ({ Value t186331 = element(element(p_82971, i_82974), 0.0); (num(t186331) * num(element(element(p_82971, j_82975), 1.0))); })); });
(void)(a2_82972 = (a2_82972 + k_82976));
(void)(x_82973 = ({ double t186334 = x_82973; (t186334 + (num(({ Value t186333 = element(element(p_82971, j_82975), 0.0); add(t186333, element(element(p_82971, i_82974), 0.0)); })) * k_82976)); }));
}
} }
return (less(({ const Value t186336[] = {Value(a2_82972)}; call(G.abs10_3401, undefined, t186336, uint32_t(1)); }), Value(0.000001), 0) ? element(element(p_82971, 0.0), 0.0) : Value(({ double t186335 = (x_82973 / 3.0); (t186335 / a2_82972); })));
}
// mix9 108611
Value w13870(const Call& c) { (void)c;     Value a2_83118 = c[0]; Value b_83119 = c[1]; Value f3_83120 = c[2]; 
return add(a2_83118, Value(((num(b_83119) - num(a2_83118)) * num(f3_83120))));
}
// U2 111060
Value f14066(Value q2_83971, Box* h4_83957) { 
return listed({element(q2_83971, 0.0), ({ Value t188503 = element(q2_83971, 1.0); add(t188503, h4_83957->v); }), element(q2_83971, 2.0)});
}
// function 111147
Value w14082(const Call& c) { (void)c;   Box* X_84073 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_84078 = c[0]; 
return Value((({ Value t188774 = X_84073->v; less(t188774, Value((num(get(i_84078, NM(77), SITE(124563))) - 9.0)), 1); }) && ({ Value t188775 = X_84073->v; less(t188775, add(get(i_84078, NM(75), SITE(124564)), Value(9.0)), 0); })));
}
// function 111208
Value w14095(const Call& c) { (void)c;   const Value d_84130 = c.fn->held_()[0]; const Value s2_84129 = c.fn->held_()[1];  Value g_84132 = c[0]; 
return Value((less(d_84130, Value(0.0), 0) ? (({ Value t188945 = get(g_84132, NM(96), SITE(124697)); less(t188945, Value((num(s2_84129) - 32.0)), 1); }) && less(get(g_84132, NM(95), SITE(124698)), s2_84129, 0)) : (({ Value t188946 = get(g_84132, NM(95), SITE(124699)); less(t188946, add(s2_84129, Value(32.0)), 0); }) && less(get(g_84132, NM(96), SITE(124700)), s2_84129, 1))));
}
// function 112938
Value w14296(const Call& c) { (void)c;   const Value s2_85367 = c.fn->held_()[0];  Value i_85368 = c[0]; 
return ({ const Value t191549[] = {({ const Value t191550 = s2_85367; ({ const Value t191551[] = {i_85368, add(i_85368, Value(2.0))}; invoke(t191550, NM(211), SITE(127441), t191551, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(127440)), undefined, t191549, uint32_t(2)); });
}
// function 113895
Value w14315(const Call& c) { Globals& G = *now_; (void)c;   const Value p_85448 = c.fn->held_()[0]; const Value o_85449 = c.fn->held_()[1];  Value q2_85450 = c[0]; Value i_85451 = c[1]; 
if (((!truthy(element(q2_85450, 2.0)) || !truthy(i_85451)) || equal(i_85451, Value((num(lengthOf(p_85448, SITE(127467))) - 1.0))))) {
return ({ const Value t191632 = o_85449; ({ const Value t191633[] = {listed({element(q2_85450, 0.0), element(q2_85450, 1.0)})}; invoke(t191632, NM(2), SITE(127468), t191633, uint32_t(1)); }); });
}
Value a2_85453 = f14316(element(p_85448, (num(i_85451) - 1.0)), q2_85450); Value b_85454 = f14316(element(p_85448, add(i_85451, Value(1.0))), q2_85450);
if ((equal(i_85451, Value((num(lengthOf(p_85448, SITE(127469))) - 2.0))) && !truthy(element(element(p_85448, add(i_85451, Value(1.0))), 0.0)))) {
{
Value h4_85458 = element(element(p_85448, add(i_85451, Value(1.0))), 1.0);
{ double t_85461 = 0.0;
for (; (t_85461 < 1.01); (void)(t_85461 = (t_85461 + 0.2))) {
(void)({ const Value t191635 = o_85449; ({ const Value t191636[] = {listed({({ const Value t191637[] = {Value(({ double t191644 = ({ double t191641 = ({ Value t191638 = element(a2_85453, 0.0); (num(t191638) * Jpow((1.0 - t_85461), 2.0)); }); (t191641 + ({ double t191640 = ({ double t191639 = (2.0 * num(element(q2_85450, 0.0))); (t191639 * t_85461); }); (t191640 * (1.0 - t_85461)); })); }); (t191644 + ({ double t191643 = ({ Value t191642 = element(b_85454, 0.0); (num(t191642) * t_85461); }); (t191643 * t_85461); })); }))}; call(G.N4_3622, undefined, t191637, uint32_t(1)); }), ({ const Value t191645[] = {Value(({ double t191652 = ({ double t191649 = ({ Value t191646 = element(a2_85453, 1.0); (num(t191646) * Jpow((1.0 - t_85461), 2.0)); }); (t191649 + ({ double t191648 = ({ double t191647 = (2.0 * num(element(q2_85450, 1.0))); (t191647 * t_85461); }); (t191648 * (1.0 - t_85461)); })); }); (t191652 + ({ double t191651 = ({ Value t191650 = element(b_85454, 1.0); (num(t191650) * t_85461); }); (t191651 * t_85461); })); }))}; call(G.N4_3622, undefined, t191645, uint32_t(1)); })})}; invoke(t191635, NM(2), SITE(127470), t191636, uint32_t(1)); }); });
} }
const Value t191653 = listOf(element(o_85449, (num(lengthOf(o_85449, SITE(127471))) - 1.0))); Value x_85459 = element(t191653, 0.0); Value y_85460 = element(t191653, 1.0);
for (Walk t191654(listed({Value(0.8), Value(0.6), Value(0.4), Value(0.2)})); t191654.next();) { Value t_85462 = t191654.now();
(void)({ const Value t191655 = o_85449; ({ const Value t191656[] = {listed({({ const Value t191657[] = {Value((num(x_85459) * num(t_85462)))}; call(G.N4_3622, undefined, t191657, uint32_t(1)); }), ({ const Value t191658[] = {Value((num(h4_85458) - (((num(h4_85458) - num(y_85460)) * num(t_85462)) * num(t_85462))))}; call(G.N4_3622, undefined, t191658, uint32_t(1)); })})}; invoke(t191655, NM(2), SITE(127472), t191656, uint32_t(1)); }); });
}
return undefined;
}
}
{ double t_85463 = 0.0;
for (; (t_85463 < 1.01); (void)(t_85463 = (t_85463 + 0.2))) {
(void)({ const Value t191660 = o_85449; ({ const Value t191661[] = {listed({({ const Value t191662[] = {Value(({ double t191669 = ({ double t191666 = ({ Value t191663 = element(a2_85453, 0.0); (num(t191663) * Jpow((1.0 - t_85463), 2.0)); }); (t191666 + ({ double t191665 = ({ double t191664 = (2.0 * num(element(q2_85450, 0.0))); (t191664 * t_85463); }); (t191665 * (1.0 - t_85463)); })); }); (t191669 + ({ double t191668 = ({ Value t191667 = element(b_85454, 0.0); (num(t191667) * t_85463); }); (t191668 * t_85463); })); }))}; call(G.N4_3622, undefined, t191662, uint32_t(1)); }), ({ const Value t191670[] = {Value(({ double t191677 = ({ double t191674 = ({ Value t191671 = element(a2_85453, 1.0); (num(t191671) * Jpow((1.0 - t_85463), 2.0)); }); (t191674 + ({ double t191673 = ({ double t191672 = (2.0 * num(element(q2_85450, 1.0))); (t191672 * t_85463); }); (t191673 * (1.0 - t_85463)); })); }); (t191677 + ({ double t191676 = ({ Value t191675 = element(b_85454, 1.0); (num(t191675) * t_85463); }); (t191676 * t_85463); })); }))}; call(G.N4_3622, undefined, t191670, uint32_t(1)); })})}; invoke(t191660, NM(2), SITE(127473), t191661, uint32_t(1)); }); });
} }
return undefined;
}
// lid 114473
Value w14355(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85567 = c[0]; 
(void)({ const Value t192057 = P14_85567; ({ const Value t192058[] = {({ const Value t192059[] = {Value(92.0), Value(87.0), Value(102.0), Value(76.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan2_3627, undefined, t192059, uint32_t(7)); }), Value(90.0), Value(102.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(0.4), TX(1355), Value(0.6)}), listed({Value(1.0), TX(1355), Value(0.15)})})}; invoke(t192057, NM(236), SITE(127595), t192058, uint32_t(4)); }); });
return undefined;
}
// bigear 114707
Value w14375(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85613 = c[0]; Value x_85614 = c[1]; Value y_85615 = c[2]; Value w_85616 = c[3]; Value h4_85617 = c[4]; Value back5_85618 = c[5]; Value t192258 = c[6]; if (t192258.undef()) t192258 = Value(6.0); Value arm3_85619 = t192258; 
(void)({ const Value t192259 = P14_85613; ({ const Value t192260[] = {glue({TX(1643), Value((num(x_85614) - 6.0)), TX(1), add(y_85615, Value((num(h4_85617) * 0.42))), TX(2502), add(add(x_85614, arm3_85619), Value(3.0)), TX(1), add(y_85615, Value((num(h4_85617) * 0.42)))}), Value(2.6), TX(2510), Value(1.0)}; invoke(t192259, NM(1804), SITE(127658), t192260, uint32_t(4)); }); });
(void)({ const Value t192261 = P14_85613; ({ const Value t192262[] = {glue({TX(1643), Value((num(x_85614) - 6.0)), TX(1), Value((num(y_85615) - (num(h4_85617) * 0.42))), TX(2502), add(add(x_85614, arm3_85619), Value(3.0)), TX(1), Value((num(y_85615) - (num(h4_85617) * 0.4)))}), Value(2.2), TX(2510), Value(1.0)}; invoke(t192261, NM(1804), SITE(127659), t192262, uint32_t(4)); }); });
Value d_85620 = ({ const Value t192263[] = {add(x_85614, arm3_85619), Value((num(y_85615) - (num(h4_85617) / 2.0))), add(add(x_85614, arm3_85619), w_85616), add(y_85615, Value((num(h4_85617) / 2.0))), Value(4.0)}; call(G.bx_3625, undefined, t192263, uint32_t(5)); });
(void)({ const Value t192264 = P14_85613; ({ const Value t192265[] = {d_85620, TX(2510)}; invoke(t192264, NM(96), SITE(127660), t192265, uint32_t(2)); }); });
if (truthy(back5_85618)) {
{
(void)({ const Value t192266 = P14_85613; ({ const Value t192267[] = {({ const Value t192268[] = {add(add(x_85614, arm3_85619), Value(2.0)), Value((num(y_85615) - (num(h4_85617) * 0.12))), Value((num(add(add(x_85614, arm3_85619), w_85616)) - 2.0)), Value((num(add(y_85615, Value((num(h4_85617) / 2.0)))) - 2.4)), Value(2.0)}; call(G.bx_3625, undefined, t192268, uint32_t(5)); }), Value((num(y_85615) - (num(h4_85617) * 0.12))), add(y_85615, Value((num(h4_85617) / 2.0))), listed({listed({Value(0.0), listed({Value(72.0), Value(80.0), Value(84.0)})}), listed({Value(1.0), listed({Value(126.0), Value(140.0), Value(148.0)})})})}; invoke(t192266, NM(1805), SITE(127661), t192267, uint32_t(4)); }); });
(void)({ const Value t192269 = P14_85613; ({ const Value t192270[] = {({ const Value t192271[] = {add(add(x_85614, arm3_85619), Value(2.0)), Value(((num(y_85615) - (num(h4_85617) / 2.0)) + 2.4)), Value((num(add(add(x_85614, arm3_85619), w_85616)) - 2.0)), Value((num(y_85615) - (num(h4_85617) * 0.16))), Value(2.0)}; call(G.bx_3625, undefined, t192271, uint32_t(5)); }), Value((num(y_85615) - (num(h4_85617) / 2.0))), Value((num(y_85615) - (num(h4_85617) * 0.16))), listed({listed({Value(0.0), listed({Value(72.0), Value(80.0), Value(84.0)})}), listed({Value(1.0), listed({Value(110.0), Value(122.0), Value(130.0)})})})}; invoke(t192269, NM(1805), SITE(127662), t192270, uint32_t(4)); }); });
}
} else {
(void)({ const Value t192272 = P14_85613; ({ const Value t192273[] = {d_85620, Value((num(y_85615) - (num(h4_85617) / 2.0))), add(y_85615, Value((num(h4_85617) / 2.0))), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.7), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t192272, NM(1805), SITE(127663), t192273, uint32_t(4)); }); });
}
return undefined;
}
// function 115339
Value w14418(const Call& c) { (void)c;   const Value P14_85723 = c.fn->held_()[0];   
for (Walk t193046(listed({Value((-34.0)), Value((-2.0)), Value(24.0), Value(46.0)})); t193046.next();) { Value x_85724 = t193046.now();
(void)f4552(P14_85723, x_85724, Value((152.0 + Jmod(num(x_85724), 3.0))), Value(0.62), 0.4);
}
return undefined;
}
// TR 116122
Value w14481(const Call& c) { Globals& G = *now_; (void)c;     Value t193897 = c[0]; if (t193897.undef()) t193897 = Value(127.5); Value x_85848 = t193897; Value t193898 = c[1]; if (t193898.undef()) t193898 = Value(400.0); Value h4_85849 = t193898; Value t193899 = c[2]; if (t193899.undef()) t193899 = Value(118.0); Value y_85850 = t193899; Value t193900 = c[3]; if (t193900.undef()) t193900 = Value(3.0); Value r_85851 = t193900; 
return ({ const Value t193901[] = {listed({Value((num(x_85848) - 2.0)), y_85850}), listed({x_85848, add(y_85850, Value(2.0)), Value(2.0)}), listed({x_85848, Value((num(h4_85849) - 2.0)), r_85851}), listed({Value((num(x_85848) - 4.0)), h4_85849, r_85851}), listed({Value(0.0), h4_85849})}; call(G.sec_3628, undefined, t193901, uint32_t(5)); });
}
// nose 118543
Value w14660(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86322 = c[0]; 
(void)({ const Value t196604[] = {P14_86322, Value((-128.0)), Value(66.0), Value(128.0), Value(112.0)}; call(G.dust_3747, undefined, t196604, uint32_t(5)); });
(void)({ Value t196605 = listed({Value(182.0), Value(116.0), Value(314.0), Value(108.0), Value(22.0), Value((-3.0)), Value(2.0)}); f4583(P14_86322, t196605, TX(12), made(SHAPE(665), {Value(242.0), Value(58.0), Value(1.25), Value(0.0), Value(3.6)})); });
Value d_86323 = ({ const Value t196606[] = {Value(104.0), Value(114.0), Value(121.0), Value(117.0), Value(7.0)}; call(G.pan2_3627, undefined, t196606, uint32_t(5)); });
(void)({ const Value t196607 = P14_86322; ({ const Value t196608[] = {d_86323, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t196607, NM(181), SITE(128977), t196608, uint32_t(2)); }); });
(void)({ const Value t196609[] = {P14_86322, TX(180), ({ const Value t196610[] = {Value(68.0), Value(107.6), Value(108.0), Value(116.8), Value(4.0)}; call(G.bx_3625, undefined, t196610, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196609, uint32_t(3)); });
(void)({ const Value t196611[] = {P14_86322, TX(1857), ({ const Value t196612[] = {Value(52.0), Value(107.6), Value(63.0), Value(116.8), Value(2.6)}; call(G.bx_3625, undefined, t196612, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196611, uint32_t(3)); });
(void)({ const Value t196613[] = {P14_86322, Value(66.0), Value(96.0), TX(2532), Value(125.0), Value(118.0)}; call(G.bump2_6670, undefined, t196613, uint32_t(6)); });
(void)({ const Value t196614 = P14_86322; ({ const Value t196615[] = {({ const Value t196616[] = {Value((-34.0)), Value(156.0), Value(34.0), Value(166.0), Value(3.0)}; call(G.bx_3625, undefined, t196616, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t196614, NM(181), SITE(128978), t196615, uint32_t(3)); }); });
(void)({ const Value t196617 = P14_86322; ({ const Value t196618[] = {({ const Value t196619[] = {Value((-28.0)), Value(159.0), Value(28.0), Value(163.0), Value(1.0)}; call(G.bx_3625, undefined, t196619, uint32_t(5)); }), listed({Value(110.0), Value(200.0), Value(196.0)}), Value(0.9)}; invoke(t196617, NM(181), SITE(128979), t196618, uint32_t(3)); }); });
return undefined;
}
// lid 118722
Value w14676(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86355 = c[0]; 
(void)({ const Value t196792 = P14_86355; ({ const Value t196793[] = {({ const Value t196794[] = {Value((-130.0)), Value(140.0), Value(130.0), Value(152.0)}; call(G.bx_3625, undefined, t196794, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t196792, NM(181), SITE(129029), t196793, uint32_t(3)); }); });
return undefined;
}
// bonnet 120955
Value w14766(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86904 = c[0]; 
Value d_86905 = ({ const Value t201162[] = {TX(10015)}; call(G.s_3754, undefined, t201162, uint32_t(1)); });
(void)({ const Value t201163 = P14_86904; ({ const Value t201164[] = {d_86905}; invoke(t201163, NM(181), SITE(130542), t201164, uint32_t(1)); }); });
(void)({ const Value t201165 = P14_86904; ({ const Value t201166[] = {d_86905, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.55), TX(1355), Value(0.04)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t201165, NM(236), SITE(130543), t201166, uint32_t(4)); }); });
(void)({ const Value t201167 = P14_86904; ({ const Value t201168[] = {({ const Value t201169[] = {TX(10016)}; call(G.s_3754, undefined, t201169, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.4)}; invoke(t201167, NM(183), SITE(130544), t201168, uint32_t(4)); }); });
(void)({ const Value t201170 = P14_86904; ({ const Value t201171[] = {({ const Value t201172[] = {TX(10017)}; call(G.s_3754, undefined, t201172, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.4)}; invoke(t201170, NM(183), SITE(130545), t201171, uint32_t(4)); }); });
(void)({ const Value t201173 = P14_86904; ({ const Value t201174[] = {({ const Value t201175[] = {TX(10018)}; call(G.s_3754, undefined, t201175, uint32_t(1)); }), Value(0.8), TX(1424), Value(1.0)}; invoke(t201173, NM(183), SITE(130546), t201174, uint32_t(4)); }); });
(void)({ const Value t201176 = P14_86904; ({ const Value t201177[] = {({ const Value t201178[] = {TX(10019)}; call(G.s_3754, undefined, t201178, uint32_t(1)); }), Value(0.8), TX(1424), Value(1.0)}; invoke(t201176, NM(183), SITE(130547), t201177, uint32_t(4)); }); });
return undefined;
}
// front 121358
Value w14814(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87143 = c[0]; 
(void)({ const Value t201886 = P14_87143; ({ const Value t201887[] = {({ const Value t201888[] = {Value((-60.0)), Value(14.0), Value(120.0), Value(14.0)}; call(G.box6_3784, undefined, t201888, uint32_t(4)); }), TX(1424)}; invoke(t201886, NM(181), SITE(130789), t201887, uint32_t(2)); }); });
(void)({ const Value t201889 = P14_87143; ({ const Value t201890[] = {Value(70.4), Value(30.4), Value(21.5)}; invoke(t201889, NM(539), SITE(130790), t201890, uint32_t(3)); }); });
(void)({ const Value t201891[] = {P14_87143, ({ const Value t201892[] = {G.E41f_3809}; call(G.half2_3779, undefined, t201892, uint32_t(1)); }), Value(164.7), Value(16.0), Value(147.2), Value(98.0)}; call(G.paint2_3786, undefined, t201891, uint32_t(6)); });
(void)({ const Value t201893[] = {P14_87143, ({ const Value t201894[] = {TX(10110)}; call(G.half2_3779, undefined, t201894, uint32_t(1)); }), ({ const Value t201895[] = {TX(10111)}; call(G.half2_3779, undefined, t201895, uint32_t(1)); }), Value(101.0), Value(134.0)}; call(G.pane5_3788, undefined, t201893, uint32_t(5)); });
(void)({ const Value t201896 = P14_87143; ({ const Value t201897[] = {({ const Value t201898[] = {TX(10112)}; call(G.shut_3781, undefined, t201898, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.65)}; invoke(t201896, NM(96), SITE(130791), t201897, uint32_t(3)); }); });
(void)({ const Value t201899 = P14_87143; ({ const Value t201900[] = {({ const Value t201901[] = {TX(10113)}; call(G.run4_3782, undefined, t201901, uint32_t(1)); }), Value(0.5), listed({Value(146.0), Value(34.0), Value(30.0)}), Value(0.5)}; invoke(t201899, NM(1804), SITE(130792), t201900, uint32_t(4)); }); });
(void)({ const Value t201902 = P14_87143; ({ const Value t201903[] = {({ const Value t201904[] = {Value((-10.0)), Value(124.6), Value(20.0), Value(6.2), Value(2.0)}; call(G.box6_3784, undefined, t201904, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t201902, NM(181), SITE(130793), t201903, uint32_t(3)); }); });
(void)({ const Value t201905 = P14_87143; ({ const Value t201906[] = {({ const Value t201907[] = {TX(10114)}; call(G.half2_3779, undefined, t201907, uint32_t(1)); }), Value(101.0), Value(106.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.9)}), listed({Value(1.0), listed({Value(50.0), Value(55.0), Value(59.0)}), Value(0.1)})})}; invoke(t201905, NM(236), SITE(130794), t201906, uint32_t(4)); }); });
(void)({ const Value t201908 = P14_87143; ({ const Value t201909[] = {({ const Value t201910[] = {TX(10115)}; call(G.run4_3782, undefined, t201910, uint32_t(1)); }), Value(1.1), TX(1424), Value(1.0)}; invoke(t201908, NM(183), SITE(130795), t201909, uint32_t(4)); }); });
(void)({ const Value t201911 = P14_87143; ({ const Value t201912[] = {({ const Value t201913[] = {TX(10116)}; call(G.run4_3782, undefined, t201913, uint32_t(1)); }), Value(1.1), TX(1424), Value(1.0)}; invoke(t201911, NM(183), SITE(130796), t201912, uint32_t(4)); }); });
(void)({ const Value t201914 = P14_87143; ({ const Value t201915[] = {({ const Value t201916[] = {TX(10117)}; call(G.run4_3782, undefined, t201916, uint32_t(1)); }), Value(0.8), TX(1424), Value(0.9)}; invoke(t201914, NM(183), SITE(130797), t201915, uint32_t(4)); }); });
(void)({ const Value t201917 = P14_87143; ({ const Value t201918[] = {({ const Value t201919[] = {TX(10118)}; call(G.run4_3782, undefined, t201919, uint32_t(1)); }), Value(0.8), TX(1424), Value(0.9)}; invoke(t201917, NM(183), SITE(130798), t201918, uint32_t(4)); }); });
(void)({ const Value t201920 = P14_87143; ({ const Value t201921[] = {({ const Value t201922[] = {TX(10119)}; call(G.half2_3779, undefined, t201922, uint32_t(1)); }), Value(66.0), Value(98.0), listed({listed({Value(0.0), TX(1355), Value(0.26)}), listed({Value(0.25), TX(1355), Value(0.34)}), listed({Value(0.6), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1416), Value(0.12)})})}; invoke(t201920, NM(236), SITE(130799), t201921, uint32_t(4)); }); });
(void)({ const Value t201923 = P14_87143; ({ const Value t201924[] = {({ const Value t201925[] = {TX(10120)}; call(G.arch2_3780, undefined, t201925, uint32_t(1)); }), Value(0.6), TX(2505), Value(0.85)}; invoke(t201923, NM(183), SITE(130800), t201924, uint32_t(4)); }); });
(void)({ const Value t201926 = P14_87143; ({ const Value t201927[] = {({ const Value t201928[] = {TX(10121)}; call(G.run4_3782, undefined, t201928, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.6)}; invoke(t201926, NM(1804), SITE(130801), t201927, uint32_t(4)); }); });
for (Walk t201929(listed({Value((-1.0)), Value(1.0)})); t201929.next();) { Value s2_87145 = t201929.now();
{
Value q2_87146 = ({ const Value t201930[] = {glue({Value((num(s2_87145) * 8.0)), TX(10122), Value((num(s2_87145) * 8.4)), TX(10123), Value((num(s2_87145) * 9.6)), TX(10124), Value((num(s2_87145) * 13.0)), TX(10125), Value((num(s2_87145) * 17.0)), TX(10126), Value((num(s2_87145) * 21.0)), TX(10127)})}; call(G.shut_3781, undefined, t201930, uint32_t(1)); });
(void)({ const Value t201931 = P14_87143; ({ const Value t201932[] = {q2_87146, Value(({ double t201933 = (num(s2_87145) * 8.0); Jmin(t201933, (num(s2_87145) * 21.0)); })), Value(({ double t201934 = (num(s2_87145) * 8.0); Jmax(t201934, (num(s2_87145) * 21.0)); })), (less(s2_87145, Value(0.0), 1) ? listed({listed({Value(0.0), TX(1416), Value(0.4)}), listed({Value(0.22), TX(1355), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.0)})}) : listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.78), TX(1355), Value(0.5)}), listed({Value(1.0), TX(1416), Value(0.4)})}))}; invoke(t201931, NM(1803), SITE(130802), t201932, uint32_t(4)); }); });
}
}
(void)({ const Value t201935 = P14_87143; ({ const Value t201936[] = {({ const Value t201937[] = {Value(62.8), Value(68.0), Value(11.6), Value(13.0)}; call(G.ov2_3783, undefined, t201937, uint32_t(4)); }), Value(55.0), Value(81.0), listed({listed({Value(0.0), TX(1355), Value(0.3)}), listed({Value(0.5), TX(1416), Value(0.15)}), listed({Value(1.0), TX(1416), Value(0.3)})})}; invoke(t201935, NM(1805), SITE(130803), t201936, uint32_t(4)); }); });
(void)({ const Value t201938 = P14_87143; ({ const Value t201939[] = {({ const Value t201940[] = {Value(62.8), Value(68.0), Value(10.0), Value(11.4)}; call(G.ov2_3783, undefined, t201940, uint32_t(4)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t201938, NM(96), SITE(130804), t201939, uint32_t(2)); }); });
(void)({ const Value t201941 = P14_87143; ({ const Value t201942[] = {({ const Value t201943[] = {Value(62.8), Value(68.0), Value(9.3), Value(10.7)}; call(G.ov2_3783, undefined, t201943, uint32_t(4)); }), listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t201941, NM(96), SITE(130805), t201942, uint32_t(2)); }); });
(void)({ const Value t201944 = P14_87143; ({ const Value t201945[] = {({ const Value t201946[] = {Value(62.8), Value(68.0), Value(9.3), Value(10.7)}; call(G.ov2_3783, undefined, t201946, uint32_t(4)); }), Value(57.0), Value(79.0), listed({listed({Value(0.0), TX(1575), Value(0.3)}), listed({Value(0.5), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.5)})})}; invoke(t201944, NM(1805), SITE(130806), t201945, uint32_t(4)); }); });
(void)({ const Value t201947 = P14_87143; ({ const Value t201948[] = {TX(1857), ({ const Value t201949[] = {TX(10128)}; call(G.shut_3781, undefined, t201949, uint32_t(1)); }), listed({Value(176.0), Value(116.0), Value(58.0)})}; invoke(t201947, NM(257), SITE(130807), t201948, uint32_t(3)); }); });
(void)({ const Value t201950 = P14_87143; ({ const Value t201951[] = {({ const Value t201952[] = {Value(62.8), Value(66.4), Value(7.2), Value(7.8)}; call(G.ov2_3783, undefined, t201952, uint32_t(4)); }), listed({Value(62.0), Value(68.0), Value(72.0)})}; invoke(t201950, NM(96), SITE(130808), t201951, uint32_t(2)); }); });
(void)({ const Value t201953 = P14_87143; ({ const Value t201954[] = {TX(180), ({ const Value t201955[] = {Value(62.8), Value(66.4), Value(6.0)}; call(G.ov2_3783, undefined, t201955, uint32_t(3)); }), listed({Value(176.0), Value(183.0), Value(187.0)})}; invoke(t201953, NM(257), SITE(130809), t201954, uint32_t(3)); }); });
(void)({ const Value t201956 = P14_87143; ({ const Value t201957[] = {TX(8815), TX(10129), listed({Value(226.0), Value(230.0), Value(231.0)})}; invoke(t201956, NM(257), SITE(130810), t201957, uint32_t(3)); }); });
(void)({ const Value t201958 = P14_87143; ({ const Value t201959[] = {({ const Value t201960[] = {Value(62.8), Value(66.4), Value(6.0)}; call(G.ov2_3783, undefined, t201960, uint32_t(3)); }), Value(60.0), Value(73.0), listed({listed({Value(0.0), TX(1575), Value(0.25)}), listed({Value(0.6), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.35)}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.5)})})}; invoke(t201958, NM(1805), SITE(130811), t201959, uint32_t(4)); }); });
(void)({ const Value t201961 = P14_87143; ({ const Value t201962[] = {({ const Value t201963[] = {Value(62.8), Value(67.6), Value(1.9)}; call(G.ov2_3783, undefined, t201963, uint32_t(3)); }), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.8)}; invoke(t201961, NM(96), SITE(130812), t201962, uint32_t(3)); }); });
(void)({ const Value t201964 = P14_87143; ({ const Value t201965[] = {({ const Value t201966[] = {Value(71.8), Value(52.6), Value(6.4), Value(8.2)}; call(G.ov2_3783, undefined, t201966, uint32_t(4)); }), Value(44.0), Value(61.0), listed({listed({Value(0.0), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.4)})})}; invoke(t201964, NM(1805), SITE(130813), t201965, uint32_t(4)); }); });
(void)({ const Value t201967 = P14_87143; ({ const Value t201968[] = {({ const Value t201969[] = {Value(71.8), Value(53.0), Value(4.7), Value(6.2)}; call(G.ov2_3783, undefined, t201969, uint32_t(4)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t201967, NM(96), SITE(130814), t201968, uint32_t(2)); }); });
(void)({ const Value t201970 = P14_87143; ({ const Value t201971[] = {TX(8815), ({ const Value t201972[] = {Value(71.8), Value(53.0), Value(4.1), Value(5.6)}; call(G.ov2_3783, undefined, t201972, uint32_t(4)); }), listed({Value(168.0), Value(175.0), Value(179.0)})}; invoke(t201970, NM(257), SITE(130815), t201971, uint32_t(3)); }); });
(void)({ const Value t201973 = P14_87143; ({ const Value t201974[] = {({ const Value t201975[] = {Value(71.8), Value(53.0), Value(4.1), Value(5.6)}; call(G.ov2_3783, undefined, t201975, uint32_t(4)); }), Value(47.0), Value(59.0), listed({listed({Value(0.0), TX(1575), Value(0.35)}), listed({Value(0.5), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.5)})})}; invoke(t201973, NM(1805), SITE(130816), t201974, uint32_t(4)); }); });
(void)({ const Value t201976 = P14_87143; ({ const Value t201977[] = {({ const Value t201978[] = {Value(71.8), Value(51.8), Value(2.6), Value(3.2)}; call(G.ov2_3783, undefined, t201978, uint32_t(4)); }), Value(0.4), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.8)}; invoke(t201976, NM(1804), SITE(130817), t201977, uint32_t(4)); }); });
(void)({ const Value t201979 = P14_87143; ({ const Value t201980[] = {({ const Value t201981[] = {TX(10130)}; call(G.half2_3779, undefined, t201981, uint32_t(1)); }), Value(46.0), Value(63.0), listed({listed({Value(0.0), TX(1416), Value(0.0)}), listed({Value(0.6), TX(1416), Value(0.1)}), listed({Value(0.9), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.28)})})}; invoke(t201979, NM(236), SITE(130818), t201980, uint32_t(4)); }); });
(void)({ const Value t201982 = P14_87143; ({ const Value t201983[] = {({ const Value t201984[] = {TX(10131)}; call(G.arch2_3780, undefined, t201984, uint32_t(1)); }), Value(0.5), TX(1355), Value(0.35)}; invoke(t201982, NM(183), SITE(130819), t201983, uint32_t(4)); }); });
(void)({ const Value t201985 = P14_87143; ({ const Value t201986[] = {({ const Value t201987[] = {TX(10132)}; call(G.shut_3781, undefined, t201987, uint32_t(1)); }), TX(1423)}; invoke(t201985, NM(96), SITE(130820), t201986, uint32_t(2)); }); });
(void)({ const Value t201988 = P14_87143; ({ const Value t201989[] = {({ const Value t201990[] = {TX(10132)}; call(G.shut_3781, undefined, t201990, uint32_t(1)); }), Value(55.0), Value(59.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(81.0)}), Value(0.8)}), listed({Value(0.5), TX(1423), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.7)})})}; invoke(t201988, NM(1805), SITE(130821), t201989, uint32_t(4)); }); });
(void)({ const Value t201991 = P14_87143; ({ const Value t201992[] = {({ const Value t201993[] = {TX(10132)}; call(G.shut_3781, undefined, t201993, uint32_t(1)); }), Value(0.3), TX(2505), Value(0.6)}; invoke(t201991, NM(1804), SITE(130822), t201992, uint32_t(4)); }); });
(void)({ const Value t201994 = P14_87143; ({ const Value t201995[] = {({ const Value t201996[] = {TX(10133)}; call(G.half2_3779, undefined, t201996, uint32_t(1)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t201994, NM(181), SITE(130823), t201995, uint32_t(2)); }); });
(void)({ const Value t201997 = P14_87143; ({ const Value t201998[] = {({ const Value t201999[] = {TX(10133)}; call(G.half2_3779, undefined, t201999, uint32_t(1)); }), Value(0.6), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.9)}; invoke(t201997, NM(183), SITE(130824), t201998, uint32_t(4)); }); });
(void)({ const Value t202000 = P14_87143; ({ const Value t202001[] = {({ const Value t202002[] = {TX(10134)}; call(G.half2_3779, undefined, t202002, uint32_t(1)); }), TX(1424)}; invoke(t202000, NM(181), SITE(130825), t202001, uint32_t(2)); }); });
(void)({ const Value t202003 = P14_87143; ({ const Value t202004[] = {({ const Value t202005[] = {TX(10135)}; call(G.arch2_3780, undefined, t202005, uint32_t(1)); }), Value(1.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.9)}; invoke(t202003, NM(183), SITE(130826), t202004, uint32_t(4)); }); });
(void)({ const Value t202006 = P14_87143; ({ const Value t202007[] = {({ const Value t202008[] = {TX(10136)}; call(G.half2_3779, undefined, t202008, uint32_t(1)); }), Value(37.0), Value(45.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t202006, NM(236), SITE(130827), t202007, uint32_t(4)); }); });
(void)({ const Value t202009 = P14_87143; ({ const Value t202010[] = {({ const Value t202011[] = {TX(10137)}; call(G.run4_3782, undefined, t202011, uint32_t(1)); }), Value(0.5), TX(1355), Value(0.4)}; invoke(t202009, NM(1804), SITE(130828), t202010, uint32_t(4)); }); });
Value M7_87144 = ({ const Value t202012[] = {TX(10138)}; call(G.half2_3779, undefined, t202012, uint32_t(1)); });
(void)({ const Value t202013 = P14_87143; ({ const Value t202014[] = {M7_87144, listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t202013, NM(181), SITE(130829), t202014, uint32_t(2)); }); });
(void)({ const Value t202015 = P14_87143; ({ const Value t202016[] = {M7_87144, Value(17.0), Value(38.4), listed({listed({Value(0.0), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.5)}), listed({Value(0.4), TX(1424), Value(0.1)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(95.0)}), Value(0.55)})})}; invoke(t202015, NM(236), SITE(130830), t202016, uint32_t(4)); }); });
(void)({ const Value t202017 = P14_87143; ({ const Value t202018[] = {M7_87144, Value(0.4), TX(2505), Value(0.7)}; invoke(t202017, NM(183), SITE(130831), t202018, uint32_t(4)); }); });
(void)({ const Value t202019 = P14_87143; ({ const Value t202020[] = {({ const Value t202021[] = {TX(10139)}; call(G.half2_3779, undefined, t202021, uint32_t(1)); }), TX(1424)}; invoke(t202019, NM(181), SITE(130832), t202020, uint32_t(2)); }); });
for (Walk t202022(listed({Value(22.6), Value(25.0), Value(27.4), Value(29.8), Value(32.2)})); t202022.next();) { Value y_87147 = t202022.now();
(void)({ const Value t202023 = P14_87143; ({ const Value t202024[] = {glue({TX(1643), ({ const Value t202025[] = {Value(((-41.0) - ((num(y_87147) - 22.0) * 0.6)))}; call(G.R_3775, undefined, t202025, uint32_t(1)); }), TX(1), y_87147, TX(9241), ({ const Value t202026[] = {Value((41.0 + ((num(y_87147) - 22.0) * 0.6)))}; call(G.R_3775, undefined, t202026, uint32_t(1)); })}), Value(0.4), listed({Value(50.0), Value(54.0), Value(58.0)}), Value(0.85)}; invoke(t202023, NM(183), SITE(130833), t202024, uint32_t(4)); }); });
}
(void)({ const Value t202027 = P14_87143; ({ const Value t202028[] = {({ const Value t202029[] = {TX(10140)}; call(G.arch2_3780, undefined, t202029, uint32_t(1)); }), Value(0.6), listed({Value(108.0), Value(114.0), Value(119.0)}), Value(0.7)}; invoke(t202027, NM(183), SITE(130834), t202028, uint32_t(4)); }); });
(void)({ const Value t202030 = P14_87143; ({ const Value t202031[] = {({ const Value t202032[] = {TX(10141)}; call(G.shut_3781, undefined, t202032, uint32_t(1)); }), TX(1424)}; invoke(t202030, NM(96), SITE(130835), t202031, uint32_t(2)); }); });
(void)({ const Value t202033 = P14_87143; ({ const Value t202034[] = {({ const Value t202035[] = {TX(10142)}; call(G.shut_3781, undefined, t202035, uint32_t(1)); }), Value(23.0), Value(30.0), listed({listed({Value(0.0), listed({Value(66.0), Value(71.0), Value(75.0)})}), listed({Value(1.0), listed({Value(30.0), Value(33.0), Value(36.0)})})})}; invoke(t202033, NM(1805), SITE(130836), t202034, uint32_t(4)); }); });
(void)({ const Value t202036 = P14_87143; ({ const Value t202037[] = {({ const Value t202038[] = {TX(10143)}; call(G.run4_3782, undefined, t202038, uint32_t(1)); }), Value(0.5), listed({Value(112.0), Value(118.0), Value(123.0)}), Value(0.6)}; invoke(t202036, NM(1804), SITE(130837), t202037, uint32_t(4)); }); });
(void)({ const Value t202039 = P14_87143; ({ const Value t202040[] = {({ const Value t202041[] = {TX(10144)}; call(G.half2_3779, undefined, t202041, uint32_t(1)); }), Value(13.0), Value(18.0), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(66.0)})}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)})})})}; invoke(t202039, NM(236), SITE(130838), t202040, uint32_t(4)); }); });
(void)({ const Value t202042 = P14_87143; ({ const Value t202043[] = {({ const Value t202044[] = {TX(10145)}; call(G.shut_3781, undefined, t202044, uint32_t(1)); }), Value(13.0), Value(22.0), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(66.0)})}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)})})})}; invoke(t202042, NM(1805), SITE(130839), t202043, uint32_t(4)); }); });
(void)({ const Value t202045 = P14_87143; ({ const Value t202046[] = {({ const Value t202047[] = {TX(10146)}; call(G.run4_3782, undefined, t202047, uint32_t(1)); }), Value(0.6), TX(1424), Value(0.9)}; invoke(t202045, NM(1804), SITE(130840), t202046, uint32_t(4)); }); });
(void)({ const Value t202048 = P14_87143; ({ const Value t202049[] = {Value(0.0), Value(33.4), Value(52.0), Value(11.0)}; invoke(t202048, NM(573), SITE(130841), t202049, uint32_t(4)); }); });
(void)({ const Value t202050 = P14_87143; ({ const Value t202051[] = {({ const Value t202052[] = {TX(10147)}; call(G.run4_3782, undefined, t202052, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.7)}; invoke(t202050, NM(1804), SITE(130842), t202051, uint32_t(4)); }); });
return undefined;
}
// rear 123895
Value w14910(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87642 = c[0]; 
Value D9_87643 = ({ const Value t206895[] = {G.B19_3844}; call(G.sym_3830, undefined, t206895, uint32_t(1)); });
(void)({ const Value t206896 = P14_87642; ({ const Value t206897[] = {Value(75.0), Value(31.7), Value(19.5)}; invoke(t206896, NM(539), SITE(132487), t206897, uint32_t(3)); }); });
(void)({ const Value t206898[] = {P14_87642, Value(128.0), Value(12.0), Value(25.0)}; call(G.under7_3836, undefined, t206898, uint32_t(4)); });
(void)({ const Value t206899 = P14_87642; ({ const Value t206900[] = {TX(11074), TX(2531)}; invoke(t206899, NM(181), SITE(132488), t206900, uint32_t(2)); }); });
(void)({ const Value t206901 = P14_87642; ({ const Value t206902[] = {D9_87643}; invoke(t206901, NM(181), SITE(132489), t206902, uint32_t(1)); }); });
(void)({ const Value t206903[] = {P14_87642, D9_87643, Value(86.7), Value(23.0), Value(143.9)}; call(G.round11_3834, undefined, t206903, uint32_t(5)); });
(void)({ const Value t206904[] = {P14_87642, D9_87643, Value(60.0), Value(63.4), Value(66.0), TX(1355), Value(0.5)}; call(G.band4_3835, undefined, t206904, uint32_t(7)); });
(void)({ const Value t206905[] = {P14_87642, D9_87643, Value(34.0), Value(42.0), Value(54.0), TX(1416), Value(0.34)}; call(G.band4_3835, undefined, t206905, uint32_t(7)); });
Value W8_87644 = TX(11075);
(void)({ const Value t206906[] = {P14_87642, W8_87644, TX(11076), Value(100.0), Value(135.0), listed({listed({Value(33.0), Value(108.0), Value(23.0), Value(13.0)}), listed({Value(33.0), Value(121.0), Value(22.0), Value(11.0)})})}; call(G.pane6_3837, undefined, t206906, uint32_t(6)); });
(void)({ const Value t206907 = P14_87642; ({ const Value t206908[] = {W8_87644, Value(0.45), TX(2505), Value(0.6)}; invoke(t206907, NM(183), SITE(132490), t206908, uint32_t(4)); }); });
(void)({ const Value t206909 = P14_87642; ({ const Value t206910[] = {({ const Value t206911[] = {Value(5.6), Value(103.0), Value(2.4), Value(2.0)}; call(G.ell_3832, undefined, t206911, uint32_t(4)); }), TX(1424)}; invoke(t206909, NM(181), SITE(132491), t206910, uint32_t(2)); }); });
(void)({ const Value t206912 = P14_87642; ({ const Value t206913[] = {TX(11077), Value(1.2), TX(1424), Value(1.0)}; invoke(t206912, NM(183), SITE(132492), t206913, uint32_t(4)); }); });
(void)({ const Value t206914 = P14_87642; ({ const Value t206915[] = {TX(11078), Value(0.8), TX(1424), Value(1.0)}; invoke(t206914, NM(183), SITE(132493), t206915, uint32_t(4)); }); });
(void)({ const Value t206916 = P14_87642; ({ const Value t206917[] = {TX(11079), Value(0.4), TX(2505), Value(0.5)}; invoke(t206916, NM(183), SITE(132494), t206917, uint32_t(4)); }); });
(void)({ const Value t206918 = P14_87642; ({ const Value t206919[] = {TX(11080), Value(0.5), TX(2505), Value(0.7)}; invoke(t206918, NM(1804), SITE(132495), t206919, uint32_t(4)); }); });
(void)({ const Value t206920 = P14_87642; ({ const Value t206921[] = {TX(11081), Value(0.55), TX(2505), Value(0.85)}; invoke(t206920, NM(1804), SITE(132496), t206921, uint32_t(4)); }); });
(void)({ const Value t206922 = P14_87642; ({ const Value t206923[] = {TX(11082), Value(64.0), Value(92.0), listed({listed({Value(0.0), TX(1416), Value(0.42)}), listed({Value(0.7), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.12)})})}; invoke(t206922, NM(1805), SITE(132497), t206923, uint32_t(4)); }); });
Value H6_87645 = ({ const Value t206924[] = {Value(0.0), Value(74.8), Value(21.0), Value(7.0), Value(2.0)}; call(G.box7_3833, undefined, t206924, uint32_t(5)); });
(void)({ const Value t206925 = P14_87642; ({ const Value t206926[] = {H6_87645, TX(1416), Value(0.7)}; invoke(t206925, NM(181), SITE(132498), t206926, uint32_t(3)); }); });
(void)({ const Value t206927 = P14_87642; ({ const Value t206928[] = {H6_87645, Value(0.4), TX(2505), Value(0.7)}; invoke(t206927, NM(183), SITE(132499), t206928, uint32_t(4)); }); });
(void)({ const Value t206929 = P14_87642; ({ const Value t206930[] = {({ const Value t206931[] = {Value((-1.8)), Value(74.6), Value(12.6), Value(3.8), Value(0.8)}; call(G.box7_3833, undefined, t206931, uint32_t(5)); }), TX(1424)}; invoke(t206929, NM(181), SITE(132500), t206930, uint32_t(2)); }); });
(void)({ const Value t206932 = P14_87642; ({ const Value t206933[] = {({ const Value t206934[] = {Value(7.6), Value(74.8), Value(1.1)}; call(G.ell_3832, undefined, t206934, uint32_t(3)); }), TX(2549), Value(0.8)}; invoke(t206932, NM(181), SITE(132501), t206933, uint32_t(3)); }); });
(void)({ const Value t206935 = P14_87642; ({ const Value t206936[] = {TX(11083), Value(92.0), Value(97.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.45)})})}; invoke(t206935, NM(236), SITE(132502), t206936, uint32_t(4)); }); });
Value L3_87646 = TX(11084);
(void)({ const Value t206937 = P14_87642; ({ const Value t206938[] = {L3_87646, TX(1424)}; invoke(t206937, NM(96), SITE(132503), t206938, uint32_t(2)); }); });
(void)({ const Value t206939 = P14_87642; ({ const Value t206940[] = {TX(46), TX(11085), listed({Value(150.0), Value(22.0), Value(22.0)})}; invoke(t206939, NM(257), SITE(132504), t206940, uint32_t(3)); }); });
(void)({ const Value t206941 = P14_87642; ({ const Value t206942[] = {TX(1857), TX(11086), listed({Value(196.0), Value(92.0), Value(22.0)})}; invoke(t206941, NM(257), SITE(132505), t206942, uint32_t(3)); }); });
(void)({ const Value t206943 = P14_87642; ({ const Value t206944[] = {TX(2524), TX(11087), listed({Value(176.0), Value(178.0), Value(176.0)})}; invoke(t206943, NM(257), SITE(132506), t206944, uint32_t(3)); }); });
for (Walk t206945(listed({Value(73.0), Value(75.0), Value(77.4), Value(79.4), Value(81.2), Value(89.0), Value(91.0)})); t206945.next();) { Value y_87650 = t206945.now();
(void)({ const Value t206946 = P14_87642; ({ const Value t206947[] = {glue({TX(1643), Value((less(y_87650, Value(77.0), 0) ? 58.8 : 51.6)), TX(1), y_87650, TX(2502), Value((66.0 + ((92.8 - num(y_87650)) * 0.66))), TX(1), y_87650}), Value(0.3), TX(8813), Value(0.55)}; invoke(t206946, NM(1804), SITE(132507), t206947, uint32_t(4)); }); });
}
(void)({ const Value t206948 = P14_87642; ({ const Value t206949[] = {TX(11088), Value(0.25), TX(2532), Value(0.8)}; invoke(t206948, NM(1804), SITE(132508), t206949, uint32_t(4)); }); });
(void)({ const Value t206950 = P14_87642; ({ const Value t206951[] = {L3_87646, Value(0.45), TX(2505), Value(0.8)}; invoke(t206950, NM(1804), SITE(132509), t206951, uint32_t(4)); }); });
(void)({ const Value t206952 = P14_87642; ({ const Value t206953[] = {TX(11089), Value(0.5), TX(2505), Value(0.75)}; invoke(t206952, NM(1804), SITE(132510), t206953, uint32_t(4)); }); });
Value S37_87647 = TX(11090);
(void)({ const Value t206954 = P14_87642; ({ const Value t206955[] = {S37_87647, TX(2510)}; invoke(t206954, NM(96), SITE(132511), t206955, uint32_t(2)); }); });
(void)({ const Value t206956 = P14_87642; ({ const Value t206957[] = {S37_87647, Value(53.0), Value(61.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.8)})})}; invoke(t206956, NM(1805), SITE(132512), t206957, uint32_t(4)); }); });
(void)({ const Value t206958 = P14_87642; ({ const Value t206959[] = {S37_87647, Value(0.4), TX(2505), Value(0.8)}; invoke(t206958, NM(1804), SITE(132513), t206959, uint32_t(4)); }); });
Value N8_87648 = TX(11091);
(void)({ const Value t206960 = P14_87642; ({ const Value t206961[] = {N8_87648, Value(43.0), Value(58.0), listed({listed({Value(0.0), TX(1416), Value(0.2)}), listed({Value(1.0), TX(1766), Value(0.8)})})}; invoke(t206960, NM(236), SITE(132514), t206961, uint32_t(4)); }); });
(void)({ const Value t206962 = P14_87642; ({ const Value t206963[] = {N8_87648, Value(0.35), TX(2505), Value(0.4)}; invoke(t206962, NM(183), SITE(132515), t206963, uint32_t(4)); }); });
(void)({ const Value t206964 = P14_87642; ({ const Value t206965[] = {({ const Value t206966[] = {Value(0.0), Value(50.8), Value(53.4), Value(12.4), Value(0.6)}; call(G.box7_3833, undefined, t206966, uint32_t(5)); }), TX(1424)}; invoke(t206964, NM(181), SITE(132516), t206965, uint32_t(2)); }); });
(void)({ const Value t206967 = P14_87642; ({ const Value t206968[] = {Value(0.0), Value(50.8), Value(52.0), Value(11.0)}; invoke(t206967, NM(573), SITE(132517), t206968, uint32_t(4)); }); });
Value U2_87649 = ({ const Value t206969[] = {TX(11092)}; call(G.sym_3830, undefined, t206969, uint32_t(1)); });
(void)({ const Value t206970 = P14_87642; ({ const Value t206971[] = {U2_87649, TX(2510)}; invoke(t206970, NM(181), SITE(132518), t206971, uint32_t(2)); }); });
(void)({ const Value t206972 = P14_87642; ({ const Value t206973[] = {U2_87649, Value(23.0), Value(36.0), listed({listed({Value(0.0), TX(1424), Value(0.8)}), listed({Value(0.7), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.5)})})}; invoke(t206972, NM(236), SITE(132519), t206973, uint32_t(4)); }); });
(void)({ const Value t206974 = P14_87642; ({ const Value t206975[] = {TX(11093), TX(1424)}; invoke(t206974, NM(181), SITE(132520), t206975, uint32_t(2)); }); });
return undefined;
}
// shell3 125059
Value w14962(const Call& c) { (void)c;     Value P14_87933 = c[0]; Value d_87934 = c[1]; Value hw_87935 = c[2]; Value h4_87936 = c[3]; Value t208896 = c[4]; if (t208896.undef()) t208896 = Value(object()); const Value t208897 = t208896; needObject(t208897); Value t208898 = get(t208897, NM(216), SITE(133290)); if (t208898.undef()) t208898 = Value(0.16); Value e_87937 = t208898; Value t208899 = get(t208897, NM(84), SITE(133291)); if (t208899.undef()) t208899 = Value(0.5); Value side7_87938 = t208899; Value t208900 = get(t208897, NM(1054), SITE(133292)); if (t208900.undef()) t208900 = Value(0.42); Value lo_87939 = t208900; Value t208901 = get(t208897, NM(13), SITE(133293)); if (t208901.undef()) t208901 = Value(0.28); Value top2_87940 = t208901; 
(void)({ const Value t208902 = P14_87933; ({ const Value t208903[] = {d_87934}; invoke(t208902, NM(181), SITE(133294), t208903, uint32_t(1)); }); });
(void)({ const Value t208904 = P14_87933; ({ const Value t208905[] = {d_87934, Value((-num(hw_87935))), hw_87935, listed({listed({Value(0.0), TX(1766), side7_87938}), listed({e_87937, TX(1766), Value(0.0)}), listed({Value((1.0 - num(e_87937))), TX(1766), Value(0.0)}), listed({Value(1.0), TX(1766), side7_87938})})}; invoke(t208904, NM(1803), SITE(133295), t208905, uint32_t(4)); }); });
(void)({ const Value t208906 = P14_87933; ({ const Value t208907[] = {d_87934, Value(0.0), Value((num(h4_87936) * num(lo_87939))), listed({listed({Value(0.0), TX(1766), Value(0.85)}), listed({Value(0.45), TX(1766), Value(0.4)}), listed({Value(1.0), TX(1766), Value(0.0)})})}; invoke(t208906, NM(236), SITE(133296), t208907, uint32_t(4)); }); });
(void)({ const Value t208908 = P14_87933; ({ const Value t208909[] = {d_87934, Value((num(h4_87936) * 0.5)), h4_87936, listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), top2_87940})})}; invoke(t208908, NM(236), SITE(133297), t208909, uint32_t(4)); }); });
(void)({ const Value t208910 = P14_87933; ({ const Value t208911[] = {d_87934, Value(0.5), TX(2505), Value(0.5)}; invoke(t208910, NM(183), SITE(133298), t208911, uint32_t(4)); }); });
return undefined;
}
// one7 125077
Value w14968(const Call& c) { (void)c;     Value P14_87962 = c[0]; Value kind3_87963 = c[1]; Value d_87964 = c[2]; Value col_87965 = c[3]; Value t208933 = c[4]; if (t208933.undef()) t208933 = listed({Value(255.0), Value(250.0), Value(236.0)}); Value glow3_87966 = t208933; 
Value v_87967 = (equal(get(get(P14_87962, NM(112), SITE(133311)), NM(204), SITE(133312)), TX(8816)) ? Value(1.0) : ({ const Value t208937 = ({ Value t208935; t208935 = ({ const Value t208936 = get(get(P14_87962, NM(112), SITE(133309)), NM(204), SITE(133310)); if (t208936.none()) goto L208934; element(t208936, kind3_87963); }); L208934: t208935; }); truthy(t208937) ? t208937 : Value(0.0); }));
(void)({ const Value t208938 = P14_87962; ({ const Value t208939[] = {d_87964, col_87965}; invoke(t208938, NM(181), SITE(133313), t208939, uint32_t(2)); }); });
(void)({ const Value t208940 = P14_87962; ({ const Value t208941[] = {d_87964, Value(0.35), TX(1424), Value(0.55)}; invoke(t208940, NM(183), SITE(133314), t208941, uint32_t(4)); }); });
if (less(v_87967, Value(0.01), 1)) {
{
(void)({ const Value t208942 = P14_87962; ({ const Value t208943[] = {d_87964, glow3_87966, v_87967}; invoke(t208942, NM(181), SITE(133315), t208943, uint32_t(3)); }); });
(void)({ const Value t208944 = P14_87962; ({ const Value t208945[] = {d_87964, TX(1575), Value((0.3 * num(v_87967)))}; invoke(t208944, NM(181), SITE(133316), t208945, uint32_t(3)); }); });
}
}
return undefined;
}
// rear 127800
Value w15075(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88652 = c[0]; 
Value D9_88653 = ({ const Value t213610[] = {G.B40_3907}; call(G.sym_3830, undefined, t213610, uint32_t(1)); }); Value Q2_88654 = TX(12453);
(void)({ const Value t213611 = P14_88652; ({ const Value t213612[] = {Value(73.6), Value(31.8), Value(20.5)}; invoke(t213611, NM(539), SITE(135129), t213612, uint32_t(3)); }); });
(void)({ const Value t213613[] = {P14_88652, Value(124.0), Value(14.0), Value(36.0)}; call(G.under7_3836, undefined, t213613, uint32_t(4)); });
(void)({ const Value t213614 = P14_88652; ({ const Value t213615[] = {({ const Value t213616[] = {Value(0.0), Value(26.0), Value(88.0), Value(9.0), Value(3.0)}; call(G.box7_3833, undefined, t213616, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t213614, NM(181), SITE(135130), t213615, uint32_t(2)); }); });
(void)({ const Value t213617 = P14_88652; ({ const Value t213618[] = {Q2_88654, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t213617, NM(96), SITE(135131), t213618, uint32_t(2)); }); });
(void)({ const Value t213619 = P14_88652; ({ const Value t213620[] = {D9_88653}; invoke(t213619, NM(181), SITE(135132), t213620, uint32_t(1)); }); });
(void)({ const Value t213621[] = {P14_88652, D9_88653, Value(88.0), Value(27.0), Value(141.6)}; call(G.round11_3834, undefined, t213621, uint32_t(5)); });
(void)({ const Value t213622 = P14_88652; ({ const Value t213623[] = {Q2_88654, Value(0.3), TX(2505), Value(0.7)}; invoke(t213622, NM(1804), SITE(135133), t213623, uint32_t(4)); }); });
Value W8_88655 = TX(12454);
(void)({ const Value t213624 = P14_88652; ({ const Value t213625[] = {W8_88655, listed({Value(15.0), Value(18.0), Value(20.0)})}; invoke(t213624, NM(181), SITE(135134), t213625, uint32_t(2)); }); });
(void)({ const Value t213626 = P14_88652; ({ const Value t213627[] = {TX(12455), Value(98.0), Value(134.0), listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(38.0), Value(48.0), Value(55.0)})}), listed({Value(1.0), listed({Value(66.0), Value(81.0), Value(90.0)})})})}; invoke(t213626, NM(236), SITE(135135), t213627, uint32_t(4)); }); });
for (Walk t213628(listed({Value((-36.0)), Value(36.0)})); t213628.next();) { Value x_88664 = t213628.now();
(void)({ const Value t213629 = P14_88652; ({ const Value t213630[] = {({ const Value t213631[] = {x_88664, Value(108.0), Value(24.0), Value(20.0), Value(6.0)}; call(G.box7_3833, undefined, t213631, uint32_t(5)); }), TX(1424), Value(0.3)}; invoke(t213629, NM(181), SITE(135136), t213630, uint32_t(3)); }); });
}
{ double y_88665 = 100.0;
for (; (y_88665 < 132.0); (void)(y_88665 = (y_88665 + 2.6))) {
(void)({ const Value t213633 = P14_88652; ({ const Value t213634[] = {glue({TX(1643), Value(((-55.0) + ((y_88665 - 98.0) * 0.125))), TX(1), Value(y_88665), TX(2502), Value((55.0 - ((y_88665 - 98.0) * 0.125))), TX(1), Value(y_88665)}), Value(0.14), listed({Value(120.0), Value(96.0), Value(66.0)}), Value(0.28)}; invoke(t213633, NM(183), SITE(135137), t213634, uint32_t(4)); }); });
} }
(void)({ const Value t213635 = P14_88652; ({ const Value t213636[] = {W8_88655, Value(0.5), TX(2505), Value(0.8)}; invoke(t213635, NM(183), SITE(135138), t213636, uint32_t(4)); }); });
(void)({ const Value t213637 = P14_88652; ({ const Value t213638[] = {TX(12456), Value(0.9), TX(1424)}; invoke(t213637, NM(183), SITE(135139), t213638, uint32_t(3)); }); });
(void)({ const Value t213639 = P14_88652; ({ const Value t213640[] = {TX(12457), Value(0.6), TX(1424), Value(0.9)}; invoke(t213639, NM(183), SITE(135140), t213640, uint32_t(4)); }); });
(void)({ const Value t213641 = P14_88652; ({ const Value t213642[] = {({ const Value t213643[] = {Value(0.0), Value(97.6), Value(2.0), Value(1.4)}; call(G.ell_3832, undefined, t213643, uint32_t(4)); }), TX(1424)}; invoke(t213641, NM(181), SITE(135141), t213642, uint32_t(2)); }); });
Value G16_88656 = TX(12458);
(void)({ const Value t213644 = P14_88652; ({ const Value t213645[] = {G16_88656, Value(59.0), Value(96.0), listed({listed({Value(0.0), TX(1416), Value(0.12)}), listed({Value(0.6), TX(1416), Value(0.02)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t213644, NM(236), SITE(135142), t213645, uint32_t(4)); }); });
(void)({ const Value t213646 = P14_88652; ({ const Value t213647[] = {TX(12459), Value(0.5), TX(2505), Value(0.8)}; invoke(t213646, NM(183), SITE(135143), t213647, uint32_t(4)); }); });
Value N8_88657 = TX(12460);
(void)({ const Value t213648 = P14_88652; ({ const Value t213649[] = {N8_88657, Value(64.0), Value(88.0), listed({listed({Value(0.0), TX(1416), Value(0.02)}), listed({Value(0.8), TX(1416), Value(0.2)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; invoke(t213648, NM(236), SITE(135144), t213649, uint32_t(4)); }); });
(void)({ const Value t213650 = P14_88652; ({ const Value t213651[] = {N8_88657, Value(0.35), TX(2505), Value(0.5)}; invoke(t213650, NM(183), SITE(135145), t213651, uint32_t(4)); }); });
Value Y_88658 = TX(12461);
(void)({ const Value t213652 = P14_88652; ({ const Value t213653[] = {Y_88658, Value(83.0), Value(88.0), listed({listed({Value(0.0), TX(1416), Value(0.2)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t213652, NM(236), SITE(135146), t213653, uint32_t(4)); }); });
(void)({ const Value t213654 = P14_88652; ({ const Value t213655[] = {Y_88658, Value(0.4), TX(2505), Value(0.6)}; invoke(t213654, NM(183), SITE(135147), t213655, uint32_t(4)); }); });
(void)({ const Value t213656 = P14_88652; ({ const Value t213657[] = {({ const Value t213658[] = {Value(0.0), Value(82.6), Value(50.0), Value(1.0), Value(0.4)}; call(G.box7_3833, undefined, t213658, uint32_t(5)); }), TX(1424), Value(0.7)}; invoke(t213656, NM(181), SITE(135148), t213657, uint32_t(3)); }); });
(void)({ const Value t213659 = P14_88652; ({ const Value t213660[] = {Value(0.0), Value(73.6), Value(52.0), Value(11.0)}; invoke(t213659, NM(573), SITE(135149), t213660, uint32_t(4)); }); });
(void)({ const Value t213661 = P14_88652; ({ const Value t213662[] = {({ const Value t213663[] = {Value((-52.6)), Value(71.4), Value(15.6), Value(1.8), Value(0.4)}; call(G.box7_3833, undefined, t213663, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(0.8)}; invoke(t213661, NM(181), SITE(135150), t213662, uint32_t(3)); }); });
(void)({ const Value t213664 = P14_88652; ({ const Value t213665[] = {({ const Value t213666[] = {Value(54.0), Value(73.4), Value(12.0), Value(1.8), Value(0.4)}; call(G.box7_3833, undefined, t213666, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(0.8)}; invoke(t213664, NM(181), SITE(135151), t213665, uint32_t(3)); }); });
(void)({ const Value t213667 = P14_88652; ({ const Value t213668[] = {({ const Value t213669[] = {Value(54.6), Value(70.0), Value(9.6), Value(1.6), Value(0.4)}; call(G.box7_3833, undefined, t213669, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(0.8)}; invoke(t213667, NM(181), SITE(135152), t213668, uint32_t(3)); }); });


Value L3_88661 = f15077(66.0, 136.4);
(void)({ const Value t213670 = P14_88652; ({ const Value t213671[] = {L3_88661, listed({Value(32.0), Value(12.0), Value(13.0)})}; invoke(t213670, NM(96), SITE(135153), t213671, uint32_t(2)); }); });
(void)({ const Value t213672 = P14_88652; ({ const Value t213673[] = {TX(46), f15077(85.6, 103.4), listed({Value(152.0), Value(22.0), Value(24.0)})}; invoke(t213672, NM(257), SITE(135154), t213673, uint32_t(3)); }); });
(void)({ const Value t213674 = P14_88652; ({ const Value t213675[] = {TX(1857), f15077(104.2, 118.0), listed({Value(214.0), Value(104.0), Value(36.0)})}; invoke(t213674, NM(257), SITE(135155), t213675, uint32_t(3)); }); });
(void)({ const Value t213676 = P14_88652; ({ const Value t213677[] = {TX(2524), f15077(79.0, 85.0), listed({Value(176.0), Value(160.0), Value(156.0)})}; invoke(t213676, NM(257), SITE(135156), t213677, uint32_t(3)); }); });
(void)({ const Value t213678 = P14_88652; ({ const Value t213679[] = {TX(46), f15077(67.0, 78.4), listed({Value(138.0), Value(18.0), Value(20.0)})}; invoke(t213678, NM(257), SITE(135157), t213679, uint32_t(3)); }); });
(void)({ const Value t213680 = P14_88652; ({ const Value t213681[] = {f15077(118.6, 135.8), listed({Value(138.0), Value(20.0), Value(22.0)})}; invoke(t213680, NM(96), SITE(135158), t213681, uint32_t(2)); }); });
{ double y_88679 = 68.0;
for (; (y_88679 < 135.0); (void)(y_88679 = (y_88679 + 1.9))) {
(void)({ const Value t213683 = P14_88652; ({ const Value t213684[] = {glue({TX(1643), add(f15076(y_88679, 0.0), Value(0.6)), TX(1), Value(y_88679), TX(2502), Value((num(f15076(y_88679, 1.0)) - 0.6)), TX(1), Value(y_88679)}), Value(0.22), TX(1424), Value(0.3)}; invoke(t213683, NM(1804), SITE(135159), t213684, uint32_t(4)); }); });
} }
(void)({ const Value t213685 = P14_88652; ({ const Value t213686[] = {L3_88661, Value(66.0), Value(136.0), listed({listed({Value(0.0), TX(1424), Value(0.22)}), listed({Value(0.4), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t213685, NM(1805), SITE(135160), t213686, uint32_t(4)); }); });
(void)({ const Value t213687 = P14_88652; ({ const Value t213688[] = {L3_88661, Value(0.5), TX(2505), Value(0.85)}; invoke(t213687, NM(1804), SITE(135161), t213688, uint32_t(4)); }); });
Value U2_88662 = TX(12462);
(void)({ const Value t213689 = P14_88652; ({ const Value t213690[] = {U2_88662, listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t213689, NM(181), SITE(135162), t213690, uint32_t(2)); }); });
(void)({ const Value t213691 = P14_88652; ({ const Value t213692[] = {U2_88662, Value(51.0), Value(60.0), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(0.6), listed({Value(70.0), Value(75.0), Value(78.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.7)})})}; invoke(t213691, NM(236), SITE(135163), t213692, uint32_t(4)); }); });
(void)({ const Value t213693 = P14_88652; ({ const Value t213694[] = {U2_88662, Value(0.4), TX(2505), Value(0.8)}; invoke(t213693, NM(183), SITE(135164), t213694, uint32_t(4)); }); });
(void)({ const Value t213695 = P14_88652; ({ const Value t213696[] = {TX(12463), Value(44.0), Value(51.0), listed({listed({Value(0.0), TX(1355), Value(0.16)}), listed({Value(1.0), TX(1416), Value(0.14)})})}; invoke(t213695, NM(236), SITE(135165), t213696, uint32_t(4)); }); });
(void)({ const Value t213697 = P14_88652; ({ const Value t213698[] = {TX(12464), Value(0.35), TX(2505), Value(0.4)}; invoke(t213697, NM(183), SITE(135166), t213698, uint32_t(4)); }); });
(void)({ const Value t213699 = P14_88652; ({ const Value t213700[] = {TX(12465), Value(0.4), TX(2505), Value(0.5)}; invoke(t213699, NM(183), SITE(135167), t213700, uint32_t(4)); }); });
(void)({ const Value t213701 = P14_88652; ({ const Value t213702[] = {({ const Value t213703[] = {Value(0.0), Value(38.0), Value(84.0), Value(3.0), Value(1.4)}; call(G.box7_3833, undefined, t213703, uint32_t(5)); }), TX(1416), Value(0.8)}; invoke(t213701, NM(181), SITE(135168), t213702, uint32_t(3)); }); });
(void)({ const Value t213704 = P14_88652; ({ const Value t213705[] = {({ const Value t213706[] = {Value(0.0), Value(37.6), Value(76.0), Value(1.6), Value(0.7)}; call(G.box7_3833, undefined, t213706, uint32_t(5)); }), TX(1424), Value(0.75)}; invoke(t213704, NM(181), SITE(135169), t213705, uint32_t(3)); }); });
(void)({ const Value t213707 = P14_88652; ({ const Value t213708[] = {TX(12466), Value(0.4), TX(2505), Value(0.4)}; invoke(t213707, NM(1804), SITE(135170), t213708, uint32_t(4)); }); });
(void)({ const Value t213709 = P14_88652; ({ const Value t213710[] = {TX(12467), TX(1424)}; invoke(t213709, NM(181), SITE(135171), t213710, uint32_t(2)); }); });
(void)({ const Value t213711 = P14_88652; ({ const Value t213712[] = {Value((-58.0)), Value(32.4), Value(4.2), Value(3.4), Value(false)}; invoke(t213711, NM(743), SITE(135172), t213712, uint32_t(5)); }); });
Value R3_88663 = TX(12468);
(void)({ const Value t213713 = P14_88652; ({ const Value t213714[] = {R3_88663}; invoke(t213713, NM(181), SITE(135173), t213714, uint32_t(1)); }); });
(void)({ const Value t213715 = P14_88652; ({ const Value t213716[] = {R3_88663, Value(137.0), Value(143.0), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(0.5), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t213715, NM(236), SITE(135174), t213716, uint32_t(4)); }); });
(void)({ const Value t213717 = P14_88652; ({ const Value t213718[] = {TX(12469), Value(0.5), TX(2505), Value(0.8)}; invoke(t213717, NM(183), SITE(135175), t213718, uint32_t(4)); }); });
return undefined;
}
// function 131449
Value w15330(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_90044 = c[0]; 
return Value((!truthy(({ const Value t220028 = get(i_90044, NM(1733), SITE(137513)); !truthy(t220028) ? t220028 : Value(!truthy(get(i_90044, NM(860), SITE(137514)))); })) && ({ Value t220029 = get(i_90044, NM(83), SITE(137515)); less(t220029, Value((num(get(get(self, NM(554), SITE(137516)), NM(77), SITE(137517))) - 55.0)), 1); })));
}
// function 131853
Value w15373(const Call& c) { (void)c;     Value q2_90161 = c[0]; 
return Value(less(element(q2_90161, 3.0), Value(0.0), 3));
}
// KEEP 131858
Value w15375(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.KEEP5_4293);
}
// add10 131893
Value w15385(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value s2_90173 = c.fn->held_()[0]; const Value T4_90176 = c.fn->held_()[1]; const Value w_90178 = c.fn->held_()[2]; const Value eye4_90177 = c.fn->held_()[3]; const Value A3_90171 = c.fn->held_()[4]; const Value l_90179 = c.fn->held_()[5];  Value id_90185 = c[0]; Value X_90186 = c[1]; Value z_90187 = c[2]; Value wide4_90188 = c[3]; Value up6_90189 = c[4]; Value down5_90190 = c[5]; Value paint4_90191 = c[6]; Value still12_90192 = c[7]; 
double d2_90193 = (num(X_90186) - num(s2_90173));
if (((d2_90193 < (-5.0)) || (d2_90193 > G.FAR10_4016))) {
return undefined;
}
Value q2_90194 = ({ const Value t220557 = get(self, NM(554), SITE(138030)); ({ const Value t220558[] = {id_90185}; invoke(t220557, NM(176), SITE(138031), t220558, uint32_t(1)); }); });
if (!truthy(q2_90194)) {
(void)({ const Value t220559 = get(self, NM(554), SITE(138032)); ({ const Value t220560[] = {id_90185, (q2_90194 = made(SHAPE(2132), {Value(1000000000.0), null, z_90187}))}; invoke(t220559, NM(179), SITE(138033), t220560, uint32_t(2)); }); });
}
(void)({ Value t220562 = q2_90194; ({ const Value t220561 = get(self, NM(115), SITE(138034)); set(t220562, NM(939), t220561, SITE(138035)); t220561; }); });
(void)({ const Value t220563 = X_90186; set(q2_90194, NM(83), t220563, SITE(138036)); t220563; });
if ((std::fabs((num(z_90187) - num(get(q2_90194, NM(108), SITE(138037))))) > 0.004)) {
{
(void)({ Value t220565 = q2_90194; ({ const double t220564 = (less(z_90187, get(q2_90194, NM(108), SITE(138038)), 1) ? (-1.0) : 1.0); set(t220565, NM(504), Value(t220564), SITE(138039)); t220564; }); });
(void)({ const Value t220566 = z_90187; set(q2_90194, NM(108), t220566, SITE(138040)); t220566; });
}
}
Value p_90195 = ({ const Value t220567 = T4_90176; ({ const Value t220568[] = {X_90186, Value(object())}; invoke(t220567, NM(53), SITE(138041), t220568, uint32_t(2)); }); }); double o_90196 = (30.0 - num(z_90187));
(void)({ Value t220571 = q2_90194; ({ const Value t220570 = ({ Value t220569 = get(p_90195, NM(7), SITE(138042)); add(t220569, Value((std::cos(num(get(p_90195, NM(95), SITE(138043)))) * o_90196))); }); set(t220571, NM(7), t220570, SITE(138044)); t220570; }); });
(void)({ Value t220575 = q2_90194; ({ const Value t220574 = ({ const Value t220572 = w_90178; ({ const Value t220573[] = {X_90186}; invoke(t220572, NM(40), SITE(138045), t220573, uint32_t(1)); }); }); set(t220575, NM(8), t220574, SITE(138046)); t220574; }); });
(void)({ Value t220578 = q2_90194; ({ const Value t220577 = ({ Value t220576 = get(p_90195, NM(108), SITE(138047)); add(t220576, Value((std::sin(num(get(p_90195, NM(95), SITE(138048)))) * o_90196))); }); set(t220578, NM(4), t220577, SITE(138049)); t220577; }); });
(void)({ Value t220583 = q2_90194; ({ const double t220582 = Jmax(3.0, ({ double t220581 = ({ Value t220579 = get(q2_90194, NM(7), SITE(138050)); (num(t220579) - num(element(eye4_90177, 0.0))); }); Jhypot(t220581, ({ Value t220580 = get(q2_90194, NM(4), SITE(138051)); (num(t220580) - num(element(eye4_90177, 2.0))); })); })); set(t220583, NM(337), Value(t220582), SITE(138052)); t220582; }); });
(void)({ const Value t220584 = global(NM(50), SITE(138053)); ({ const Value t220585[] = {q2_90194, made(SHAPE(2133), {wide4_90188, up6_90189, down5_90190, paint4_90191, still12_90192})}; invoke(t220584, NM(427), SITE(138054), t220585, uint32_t(2)); }); });
({ const Value t220586 = q2_90194; const Value t220588 = get(t220586, NM(1136), SITE(138055)); const double t220589 = (num(t220588) + 1.0); set(t220586, NM(1136), Value(t220589), SITE(138056)); t220589; });
(void)({ Value t220592 = q2_90194; ({ const double t220591 = ({ double t220590 = (Jmax(num(up6_90189), num(wide4_90188)) / num(get(q2_90194, NM(337), SITE(138057)))); (t220590 * num(get(get(A3_90171, NM(631), SITE(138058)), NM(40), SITE(138059)))); }); set(t220592, NM(1818), Value(t220591), SITE(138060)); t220591; }); });
(void)({ const Value t220593 = l_90179; ({ const Value t220594[] = {q2_90194}; invoke(t220593, NM(2), SITE(138061), t220594, uint32_t(1)); }); });
return q2_90194;
}
// spotOf 132658
Value w15458(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_90721 = c[0]; 
bool far7_90722 = less(get(a2_90721, NM(108), SITE(138923)), Value(22.7), 1);
if (equal(get(get(self, NM(53), SITE(138924)), NM(56), SITE(138925)), TX(41))) {
return (far7_90722 ? listed({get(a2_90721, NM(7), SITE(138926)), ((({ Value t221709 = get(a2_90721, NM(7), SITE(138930)); less(t221709, Value((num(get(G.WC_1083, NM(95), SITE(138931))) - 0.1)), 1); }) && ({ Value t221710 = get(a2_90721, NM(7), SITE(138932)); less(t221710, add(get(G.WC_1083, NM(96), SITE(138933)), Value(0.1)), 0); })) ? ({ const Value t221708[] = {get(a2_90721, NM(108), SITE(138927)), Value((num(get(G.WC_1083, NM(108), SITE(138928))) - 0.35))}; call(G.min11_4037, undefined, t221708, uint32_t(2)); }) : get(a2_90721, NM(108), SITE(138929)))}) : listed({get(a2_90721, NM(7), SITE(138934)), Value((30.0 - num(get(a2_90721, NM(108), SITE(138935)))))}));
}
return (far7_90722 ? listed({Value((-num(get(a2_90721, NM(7), SITE(138936))))), ({ const Value t221711[] = {Value((G.SHOP2_3356 - 0.35)), add(get(a2_90721, NM(108), SITE(138937)), Value(2.9))}; call(G.min11_4037, undefined, t221711, uint32_t(2)); })}) : listed({get(a2_90721, NM(7), SITE(138938)), ({ const Value t221712[] = {Value((G.SHOP2_3356 - 0.35)), Value(({ double t221720 = (30.0 - num(get(a2_90721, NM(108), SITE(138939)))); (t221720 + ({ Value t221719 = ({ const Value t221713 = self; ({ const Value t221714[] = {get(a2_90721, NM(7), SITE(138940))}; invoke(t221713, NM(1429), SITE(138941), t221714, uint32_t(1)); }); }); (num(t221719) * num(({ const Value t221715[] = {Value(1.0), ({ const Value t221716[] = {Value(0.0), Value((({ Value t221718 = add(({ const Value t221717[] = {get(a2_90721, NM(7), SITE(138942))}; call(G.verge_1008, undefined, t221717, uint32_t(1)); }), Value(1.6)); (num(t221718) - num(get(a2_90721, NM(108), SITE(138943)))); }) / 1.6))}; call(G.max11_4038, undefined, t221716, uint32_t(2)); })}; call(G.min11_4037, undefined, t221715, uint32_t(2)); }))); })); }))}; call(G.min11_4037, undefined, t221712, uint32_t(2)); })}));
}
// M42 132953
Value w15470(const Call& c) { (void)c;      
return ({ const Value t221929[] = {Value(16.0)}; construct(global(NM(510), SITE(139145)), t221929, uint32_t(1)); });
}
// function 133030
Value w15476(const Call& c) { (void)c;   const Value from3_90862 = c.fn->held_()[0]; const Value to_90863 = c.fn->held_()[1];  Value q2_90878 = c[0]; 
return Value((less(add(get(q2_90878, NM(77), SITE(139366)), Value(100.0)), from3_90862, 1) && less(get(q2_90878, NM(77), SITE(139367)), to_90863, 0)));
}
// r 133283
Value w15499(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91011 = c.fn->held_()[0]; const Value v_91015 = c.fn->held_()[1];  Value n3_91017 = c[0]; 
return ({ const Value t222631[] = {get(w_91011, NM(106), SITE(139824)), add(Value(964.0), n3_91017), get(v_91015, NM(110), SITE(139825))}; call(G.hash_224, undefined, t222631, uint32_t(3)); });
}
// trail 133496
Value w15522(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_91182 = c[0]; Value p_91183 = c[1]; Value v_91184 = c[2]; const Value t222952 = c[3]; needObject(t222952); Value len2_91185 = get(t222952, NM(58), SITE(140110)); Value w_91186 = get(t222952, NM(4), SITE(140111)); Value much2_91187 = get(t222952, NM(218), SITE(140112)); Value col_91188 = get(t222952, NM(173), SITE(140113)); Value time_91189 = get(t222952, NM(123), SITE(140114)); Value wind_91190 = get(t222952, NM(273), SITE(140115)); Value t222953 = get(t222952, NM(428), SITE(140116)); if (t222953.undef()) t222953 = Value(1.0); Value high4_91191 = t222953; Value t222954 = get(t222952, NM(106), SITE(140117)); if (t222954.undef()) t222954 = Value(0.0); Value seed2_91192 = t222954; 
double speed_91193 = ({ Value t222955 = element(v_91184, 0.0); Jhypot(num(t222955), num(element(v_91184, 2.0))); });
if ((less(much2_91187, Value(0.02), 0) || (speed_91193 < 5.0))) {
return undefined;
}
double N8_91194 = 11.0; double life_91195 = (0.95 + (0.35 * num(high4_91191))); double dx_91196 = (num(element(v_91184, 0.0)) / speed_91193); double dz_91197 = (num(element(v_91184, 2.0)) / speed_91193);
{ Box* i_91198 = box(Value(0.0));
for (bool t222956 = false;; t222956 = true) { if (t222956) { i_91198 = box(i_91198->v); (i_91198->v = Value((num(i_91198->v) + 1.0)));
 } if (!less(i_91198->v, Value(N8_91194), 0)) break;
{
double u_91200 = ({ double t222958 = ({ double t222957 = (num(time_91189) / life_91195); (t222957 * (0.85 + (0.3 * f15523(1.0, i_91198, seed2_91192)))); }); (t222958 + f15523(2.0, i_91198, seed2_91192)); }); double k_91201 = std::floor(u_91200); double q2_91202 = (u_91200 - k_91201); Value h22_91203 = ({ const Value t222959 = Value(function(w15524, "", 1, {}, 2)); ({ const Value t222960[] = {Value((std::sin(num(add(Value(((k_91201 * 7.13) + (num(i_91198->v) * 3.1))), seed2_91192))) * 9137.3))}; call(t222959, undefined, t222960, uint32_t(1)); }); }); double age2_91204 = (q2_91202 * life_91195); double back5_91205 = (({ double t222961 = (num(len2_91185) * 0.5); (t222961 * (truthy(Jmod(num(i_91198->v), 3.0)) ? 0.9 : 0.1)); }) + ((speed_91193 * age2_91204) * (1.0 - (0.32 * std::exp(((-age2_91204) * 3.0)))))); double side7_91206 = ({ double t222963 = ({ double t222962 = ((truthy(double(i32(num(i_91198->v)) & i32(1.0))) ? 1.0 : (-1.0)) * num(w_91186)); (t222962 * (0.32 + (0.25 * num(h22_91203)))); }); (t222963 + (((num(h22_91203) - 0.5) * age2_91204) * 2.2)); }); double up6_91207 = (0.12 + ((num(high4_91191) * (0.35 + (0.75 * num(h22_91203)))) * (1.0 - std::exp(((-age2_91204) * 3.2)))));
(void)({ const Value t222964 = self; ({ const Value t222965[] = {Value(({ double t222966 = ((num(element(p_91183, 0.0)) - (dx_91196 * back5_91205)) - (dz_91197 * side7_91206)); (t222966 + ((num(element(wind_91190, 0.0)) * age2_91204) * 0.55)); })), add(element(p_91183, 1.0), Value(up6_91207)), Value(({ double t222967 = ((num(element(p_91183, 2.0)) - (dz_91197 * back5_91205)) + (dx_91196 * side7_91206)); (t222967 + ((num(element(wind_91190, 2.0)) * age2_91204) * 0.55)); })), Value(((0.3 + (1.5 * Jpow(age2_91204, 0.75))) * (0.65 + (0.35 * num(high4_91191))))), col_91188, Value((((num(much2_91187) * 0.3) * Jpow((1.0 - q2_91202), 1.4)) * Jmin(1.0, (q2_91202 * 9.0))))}; invoke(t222964, NM(709), SITE(140118), t222965, uint32_t(6)); }); });
}
} }
(void)({ id_91182; undefined; });
return undefined;
}
// tall 133530
Value w15527(const Call& c) { Globals& G = *now_; (void)c;     Value o_91215 = c[0]; 
return (truthy(get(o_91215, NM(1393), SITE(140144))) ? ({ const Value t222987 = ({ Value t222984; t222984 = ({ const Value t222986 = ({ Value t222985 = G.ART_1313; element(t222985, get(o_91215, NM(135), SITE(140134))); }); if (t222986.none()) goto L222983; get(t222986, NM(40), SITE(140135)); }); L222983: t222984; }); truthy(t222987) ? t222987 : Value(1.3); }) : Value((truthy(({ const Value t222993 = regex(TX(13438), ""); ({ const Value t222994[] = {get(o_91215, NM(135), SITE(140142))}; invoke(t222993, NM(210), SITE(140143), t222994, uint32_t(1)); }); })) ? 1.6 : (truthy(({ const Value t222992 = get(o_91215, NM(593), SITE(140140)); !truthy(t222992) ? t222992 : Value(less(get(o_91215, NM(58), SITE(140141)), Value(5.6), 1)); })) ? 3.3 : (truthy(({ const Value t222990 = regex(TX(13437), ""); ({ const Value t222991[] = {get(o_91215, NM(135), SITE(140138))}; invoke(t222990, NM(210), SITE(140139), t222991, uint32_t(1)); }); })) ? 2.3 : (truthy(({ const Value t222988 = regex(TX(13436), ""); ({ const Value t222989[] = {get(o_91215, NM(135), SITE(140136))}; invoke(t222988, NM(210), SITE(140137), t222989, uint32_t(1)); }); })) ? 1.8 : 1.45))))));
}
// function 134382
Value w15599(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_91490 = c.fn->held_()[0]; const Value st4_91456 = c.fn->held_()[1]; const Value s2_91459 = c.fn->held_()[2];   
return ({ const Value t224279 = get(self, NM(1414), SITE(141256)); ({ const Value t224280[] = {self, K_91490, st4_91456, s2_91459}; invoke(t224279, NM(74), SITE(141257), t224280, uint32_t(4)); }); });
}
// function 134935
Value w15669(const Call& c) { (void)c;     const Value t225147 = listOf(c[0]); Value b_92008 = element(t225147, 0.0); Value h4_92009 = element(t225147, 1.0); Value i_92010 = c[1]; 
return listed({b_92008, h4_92009, Value(false), i_92010});
}
// door 135110
Value w15701(const Call& c) { (void)c;     Value D9_92177 = c[0]; 
(void)({ const Value t225504 = D9_92177; ({ const Value t225505[] = {TX(13456), Value(0.4), TX(1424), Value(0.7)}; invoke(t225504, NM(183), SITE(142169), t225505, uint32_t(4)); }); });
Value I2_92178 = TX(13457);
(void)({ const Value t225506 = D9_92177; ({ const Value t225507[] = {I2_92178, listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t225506, NM(181), SITE(142170), t225507, uint32_t(2)); }); });
(void)({ const Value t225508 = D9_92177; ({ const Value t225509[] = {I2_92178, listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(0.5), TX(1575), Value(0.06)}), listed({Value(1.0), TX(1424), Value(0.2)})})}; invoke(t225508, NM(236), SITE(142171), t225509, uint32_t(2)); }); });
{ double b_92179 = 8.0;
for (; (b_92179 < 60.0); (void)(b_92179 = (b_92179 + 2.6))) {
(void)({ const Value t225511 = D9_92177; ({ const Value t225512[] = {listed({listed({Value(b_92179), Value(8.0)}), listed({Value((b_92179 + 9.0)), Value(27.0)})}), Value(0.3), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.16)}; invoke(t225511, NM(183), SITE(142172), t225512, uint32_t(4)); }); });
} }
(void)({ const Value t225513 = D9_92177; ({ const Value t225514[] = {I2_92178, Value(0.4), TX(1424), Value(0.8)}; invoke(t225513, NM(47), SITE(142173), t225514, uint32_t(4)); }); });
(void)({ const Value t225515 = D9_92177; ({ const Value t225516[] = {({ const Value t225517 = D9_92177; ({ const Value t225518[] = {Value(12.0), Value(10.0), Value(23.0), Value(14.6), Value(2.2)}; invoke(t225517, NM(82), SITE(142174), t225518, uint32_t(5)); }); }), TX(1424)}; invoke(t225515, NM(181), SITE(142175), t225516, uint32_t(2)); }); });
(void)({ const Value t225519 = D9_92177; ({ const Value t225520[] = {({ const Value t225521 = D9_92177; ({ const Value t225522[] = {Value(13.6), Value(11.2), Value(21.0), Value(13.2), Value(0.9)}; invoke(t225521, NM(82), SITE(142176), t225522, uint32_t(5)); }); }), TX(2549), Value(1.0), Value(1.2)}; invoke(t225519, NM(181), SITE(142177), t225520, uint32_t(4)); }); });
(void)({ const Value t225523 = D9_92177; ({ const Value t225524[] = {TX(13458), Value(2.4), listed({Value(178.0), Value(32.0), Value(28.0)}), Value(1.0), Value(4.0)}; invoke(t225523, NM(183), SITE(142178), t225524, uint32_t(5)); }); });
(void)({ const Value t225525 = D9_92177; ({ const Value t225526[] = {TX(13459), Value(0.4), listed({Value(226.0), Value(96.0), Value(84.0)}), Value(0.7), Value(4.0)}; invoke(t225525, NM(183), SITE(142179), t225526, uint32_t(5)); }); });
for (Walk t225527(listed({Value(27.0), Value(45.0)})); t225527.next();) { Value b_92180 = t225527.now();
(void)({ const Value t225528 = D9_92177; ({ const Value t225529[] = {({ const Value t225530 = D9_92177; ({ const Value t225531[] = {b_92180, Value(12.8), Value(0.9)}; invoke(t225530, NM(15), SITE(142180), t225531, uint32_t(3)); }); }), TX(2549), Value(1.0), Value(3.0)}; invoke(t225528, NM(181), SITE(142181), t225529, uint32_t(4)); }); });
}
(void)({ const Value t225532 = D9_92177; ({ const Value t225533[] = {TX(13460), Value(0.4), TX(1424), Value(0.7)}; invoke(t225532, NM(47), SITE(142182), t225533, uint32_t(4)); }); });
return undefined;
}
// door 136072
Value w15760(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92355 = c[0]; 
(void)({ const Value t226681 = D9_92355; ({ const Value t226682[] = {({ const Value t226683 = D9_92355; ({ const Value t226684[] = {Value(10.0), Value(10.6), Value(6.6), Value(0.72)}; invoke(t226683, NM(15), SITE(142725), t226684, uint32_t(4)); }); }), listed({Value(152.0), Value(157.0), Value(160.0)}), Value(1.0), Value(2.0)}; invoke(t226681, NM(181), SITE(142726), t226682, uint32_t(4)); }); });
(void)({ const Value t226685 = D9_92355; ({ const Value t226686[] = {({ const Value t226687 = D9_92355; ({ const Value t226688[] = {Value(10.0), Value(10.6), Value(6.6), Value(0.72)}; invoke(t226687, NM(15), SITE(142727), t226688, uint32_t(4)); }); }), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.25)})}), Value(2.0)}; invoke(t226685, NM(236), SITE(142728), t226686, uint32_t(3)); }); });
(void)({ const Value t226689 = D9_92355; ({ const Value t226690[] = {({ const Value t226691 = D9_92355; ({ const Value t226692[] = {Value(10.0), Value(10.6), Value(4.4), Value(0.78)}; invoke(t226691, NM(15), SITE(142729), t226692, uint32_t(4)); }); }), G.BLACK21_4136, Value(1.0), Value(2.0)}; invoke(t226689, NM(181), SITE(142730), t226690, uint32_t(4)); }); });
for (Walk t226693(listed({Value(8.8), Value(10.6), Value(12.4)})); t226693.next();) { Value h4_92356 = t226693.now();
(void)({ const Value t226694 = D9_92355; ({ const Value t226695[] = {listed({listed({Value(6.4), h4_92356}), listed({Value(13.6), h4_92356})}), Value(0.4), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.8), Value(2.0)}; invoke(t226694, NM(183), SITE(142731), t226695, uint32_t(5)); }); });
}
(void)({ const Value t226696 = D9_92355; ({ const Value t226697[] = {({ const Value t226698 = D9_92355; ({ const Value t226699[] = {Value(27.0), Value(9.6), Value(5.0), Value(0.5)}; invoke(t226698, NM(15), SITE(142732), t226699, uint32_t(4)); }); }), TX(2549)}; invoke(t226696, NM(181), SITE(142733), t226697, uint32_t(2)); }); });
(void)({ const Value t226700 = D9_92355; ({ const Value t226701[] = {({ const Value t226702 = D9_92355; ({ const Value t226703[] = {Value(27.4), Value(9.7), Value(3.8), Value(0.42)}; invoke(t226702, NM(15), SITE(142734), t226703, uint32_t(4)); }); }), TX(1424)}; invoke(t226700, NM(181), SITE(142735), t226701, uint32_t(2)); }); });
(void)({ const Value t226704 = D9_92355; ({ const Value t226705[] = {({ const Value t226706 = D9_92355; ({ const Value t226707[] = {Value(24.6), Value(8.9), Value(30.0), Value(10.6), Value(0.6)}; invoke(t226706, NM(82), SITE(142736), t226707, uint32_t(5)); }); }), TX(1423), Value(0.9), Value(1.2)}; invoke(t226704, NM(181), SITE(142737), t226705, uint32_t(4)); }); });
(void)({ const Value t226708 = D9_92355; ({ const Value t226709[] = {TX(13630), G.BLACK21_4136, Value(1.0), Value(5.0)}; invoke(t226708, NM(181), SITE(142738), t226709, uint32_t(4)); }); });
(void)({ const Value t226710 = D9_92355; ({ const Value t226711[] = {TX(13631), Value(0.6), listed({Value(112.0), Value(117.0), Value(121.0)}), Value(0.55), Value(5.0)}; invoke(t226710, NM(183), SITE(142739), t226711, uint32_t(5)); }); });
(void)({ const Value t226712 = D9_92355; ({ const Value t226713[] = {({ const Value t226714 = D9_92355; ({ const Value t226715[] = {Value(16.0), Value(23.0), Value(25.0), Value(25.0), Value(0.8)}; invoke(t226714, NM(82), SITE(142740), t226715, uint32_t(5)); }); }), TX(1424), Value(0.85), Value(5.4)}; invoke(t226712, NM(181), SITE(142741), t226713, uint32_t(4)); }); });
(void)({ const Value t226716 = D9_92355; ({ const Value t226717[] = {TX(13632), Value(0.4), TX(1424), Value(0.6)}; invoke(t226716, NM(183), SITE(142742), t226717, uint32_t(4)); }); });
(void)({ const Value t226718[] = {D9_92355, Value(8.0), Value(37.0), Value(7.0)}; call(G.speaker3_4137, undefined, t226718, uint32_t(4)); });
return undefined;
}
// squat 136639
Value w15798(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(true);
}
// constructor 136658
Value w15805(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value c2_92493 = c[0]; Value o_92494 = c[1]; Value f3_92495 = c[2]; 
(void)({ const Value t227355[] = {c2_92493, o_92494}; superCall(self, c.fn, t227355, uint32_t(2), fresh); });
(void)({ const Value t227356 = f3_92495; set(self, NM(284), t227356, SITE(143077)); t227356; });
return self;
}
// waveBoth 137670
Value w15896(const Call& c) { Globals& G = *now_; (void)c;     Value o_92935 = c[0]; Value u_92936 = c[1]; 
(void)({ const Value t228386[] = {o_92935, Value(G.STAND2_4225), Value((-3.0)), Value((-10.0)), TX(959), TX(959)}; call(G.pose2_4241, undefined, t228386, uint32_t(6)); });
double s2_92937 = std::sin(((num(u_92936) * G.TAU62_4198) * 1.1));
(void)({ const Value t228387 = o_92935; const Value t228388 = Value(11.0); const Value t228389 = element(t228387, t228388); const Value t228390 = add(t228389, Value((0.14 * s2_92937))); put(t228387, t228388, t228390); t228390; });
(void)({ const Value t228391 = o_92935; const Value t228392 = Value(9.0); const Value t228393 = element(t228391, t228392); const Value t228394 = add(t228393, Value((0.14 * s2_92937))); put(t228391, t228392, t228394); t228394; });
(void)({ const double t228395 = 1.0; put(o_92935, Value(13.0), Value(t228395)); t228395; });
return undefined;
}
// turn4 138304
Value w15935(const Call& c) { (void)c;     Value to_93079 = c[0]; Value t228798 = c[1]; if (t228798.undef()) t228798 = Value(0.45); Value d_93080 = t228798; 
return made(SHAPE(2189), {TX(1857), to_93079, d_93080});
}
// exhale 138517
Value w15957(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_93157 = c[0]; Value life_93158 = c[1]; Value size2_93159 = c[2]; Value t229082 = c[3]; if (t229082.undef()) t229082 = Value(1.0); Value push_93160 = t229082; 
if (truthy(get(self, NM(1199), SITE(144496)))) {
{
double f3_93165 = (1.0 - num(({ const Value t229083[] = {Value(((num(({ const Value t229084 = get(self, NM(2135), SITE(144497)); truthy(t229084) ? t229084 : Value(0.0); })) - 0.5) / 1.8))}; call(G.clamp18_4203, undefined, t229083, uint32_t(1)); })));
if (((f3_93165 <= 0.0) || less(call(G.rnd2_3464, undefined, nullptr, uint32_t(0)), Value(f3_93165), 1))) {
return undefined;
}
(void)(life_93158 = Value((num(life_93158) * (0.3 + (0.25 * f3_93165)))));
(void)(size2_93159 = Value((num(size2_93159) * (0.5 + (0.25 * f3_93165)))));
(void)(push_93160 = Value(1.6));
}
}
Value g_93161 = get(self, NM(3158), SITE(144498)); Value x_93162 = get(self, NM(222), SITE(144499)); bool up6_93163 = equal(get(self, NM(56), SITE(144500)), TX(1285)); Value n3_93164 = lengthOf(get(g_93161, NM(1722), SITE(144501)), SITE(144502));
{ double i_93166 = (less(n3_93164, Value(2.0), 1) ? double(i32((num(call(G.rnd2_3464, undefined, nullptr, uint32_t(0))) * num(n3_93164))) | i32(0.0)) : 0.0); double k_93167 = 0.0;
for (; (k_93167 < Jmin(num(n3_93164), 2.0)); (k_93167 = (k_93167 + 1.0)), (void)(i_93166 = Jmod((i_93166 + 1.0), num(n3_93164)))) {
{
Value q2_93168 = ({ Value t229086 = get(g_93161, NM(1722), SITE(144503)); element(t229086, i_93166); });
(void)({ const Value t229087 = self; ({ const Value t229088[] = {get(q2_93168, NM(7), SITE(144504)), get(q2_93168, NM(8), SITE(144505))}; invoke(t229087, NM(929), SITE(144506), t229088, uint32_t(2)); }); });
(void)({ const Value t229089 = self; ({ const Value t229090[] = {type_93157, add(x_93162, get(self, NM(1818), SITE(144507))), get(self, NM(3403), SITE(144508)), Value(({ Value t229093 = get(self, NM(167), SITE(144509)); (num(t229093) - ({ Value t229092 = (up6_93163 ? Value(0.3) : ({ const Value t229091[] = {Value(0.6), Value(1.6)}; call(G.between3_3466, undefined, t229091, uint32_t(2)); })); (num(t229092) * num(push_93160)); })); })), (up6_93163 ? Value(({ Value t229095 = ({ const Value t229094[] = {Value(1.2), Value(2.4)}; call(G.between3_3466, undefined, t229094, uint32_t(2)); }); (num(t229095) * num(push_93160)); })) : ({ const Value t229096[] = {Value(0.0), Value(0.35)}; call(G.between3_3466, undefined, t229096, uint32_t(2)); })), Value(({ Value t229098 = life_93158; (num(t229098) * num(({ const Value t229097[] = {Value(0.8), Value(1.2)}; call(G.between3_3466, undefined, t229097, uint32_t(2)); }))); })), size2_93159}; invoke(t229089, NM(795), SITE(144510), t229090, uint32_t(7)); }); });
}
} }
return undefined;
}
// tyres 138934
Value w15993(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_93373 = c[0]; Value dt_93374 = c[1]; Value v_93375 = c[2]; Value w_93376 = c[3]; 
Value g_93377 = get(self, NM(3158), SITE(145140)); Value x_93378 = get(self, NM(222), SITE(145141)); double spin_93379 = Jmax(0.0, (num(w_93376) - num(v_93375))); bool slick_93380 = less(get(t_93373, NM(3472), SITE(145142)), Value(100.0), 0); Value warm15_93381 = ({ const Value t229980[] = {Value(((num(({ const Value t229981 = get(t_93373, NM(2397), SITE(145143)); !t229981.none() ? t229981 : Value(60.0); })) - (slick_93380 ? 28.0 : 45.0)) / (slick_93380 ? 32.0 : 70.0))), Value(0.12), Value(1.0)}; call(G.clamp18_4203, undefined, t229980, uint32_t(3)); }); Value ax2_93382 = (equal(get(self, NM(1847), SITE(145146)), Value(1.0)) ? get(g_93377, NM(359), SITE(145144)) : get(g_93377, NM(555), SITE(145145))); Value lock2_93383 = ({ const Value t229982 = get(t_93373, NM(977), SITE(145147)); truthy(t229982) ? t229982 : Value(0.0); }); bool moving_93384 = (less(v_93375, Value(1.2), 1) && !truthy(get(self, NM(1981), SITE(145148)))); Value u_93385 = get(self, NM(599), SITE(145149));
(void)({ const double t229983 = ((less(lock2_93383, Value(0.3), 1) && moving_93384) ? 2.0 : (((spin_93379 > 1.2) && !equal(get(self, NM(1847), SITE(145150)), Value(1.0))) ? 1.0 : 0.0)); put(u_93385, Value(0.0), Value(t229983)); t229983; });
(void)({ const double t229984 = ((less(lock2_93383, Value(0.3), 1) && moving_93384) ? 2.0 : (((spin_93379 > 1.2) && less(get(self, NM(1847), SITE(145151)), Value(0.0), 1)) ? 1.0 : 0.0)); put(u_93385, Value(1.0), Value(t229984)); t229984; });
if (((spin_93379 > 1.2) && !truthy(get(self, NM(1981), SITE(145152))))) {
{
double p_93386 = (num(({ const Value t229985[] = {Value((spin_93379 / 14.0))}; call(G.clamp18_4203, undefined, t229985, uint32_t(1)); })) * num(warm15_93381));
{ Value n3_93387 = ({ const Value t229987 = self; ({ const Value t229988[] = {Value(1.0), Value((8.0 + (44.0 * p_93386))), dt_93374}; invoke(t229987, NM(2796), SITE(145153), t229988, uint32_t(3)); }); });
for (; truthy(({ const double t229989 = num(n3_93387); n3_93387 = Value((t229989 - 1.0)); t229989; })); ) {
{
Value f3_93388 = ((equal(get(self, NM(1847), SITE(145155)), Value(2.0)) && less(call(G.rnd2_3464, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) ? get(g_93377, NM(359), SITE(145154)) : ax2_93382);
(void)({ const Value t229990 = self; ({ const Value t229991[] = {Value(0.0), Value(({ double t229992 = (num(add(x_93378, f3_93388)) - 0.15); (t229992 + (num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 0.12)); })), Value(0.06), Value((num(v_93375) - (spin_93379 * num(({ const Value t229993[] = {Value(0.05), Value(0.16)}; call(G.between3_3466, undefined, t229993, uint32_t(2)); }))))), ({ const Value t229994[] = {Value(0.1), Value(0.5)}; call(G.between3_3466, undefined, t229994, uint32_t(2)); }), ({ const Value t229995[] = {Value(1.0), Value((1.5 + (2.6 * p_93386)))}; call(G.between3_3466, undefined, t229995, uint32_t(2)); }), Value((0.55 + (0.75 * p_93386)))}; invoke(t229990, NM(795), SITE(145156), t229991, uint32_t(7)); }); });
}
} }
if (((less(v_93375, Value(1.0), 0) && !truthy(get(self, NM(59), SITE(145157)))) && less(get(t_93373, NM(2397), SITE(145158)), Value((slick_93380 ? 40.0 : 60.0)), 0))) {
{ Value n3_93389 = ({ const Value t229997 = self; ({ const Value t229998[] = {Value(2.0), Value(10.0), dt_93374}; invoke(t229997, NM(2796), SITE(145159), t229998, uint32_t(3)); }); });
for (; truthy(({ const double t229999 = num(n3_93389); n3_93389 = Value((t229999 - 1.0)); t229999; })); ) {
(void)({ const Value t230000 = self; ({ const Value t230001[] = {Value(7.0), Value((num(add(x_93378, ax2_93382)) - 0.3)), Value(0.05), Value(((-spin_93379) * 0.2)), ({ const Value t230002[] = {Value(0.5), Value(1.6)}; call(G.between3_3466, undefined, t230002, uint32_t(2)); }), Value(0.5), Value(1.0)}; invoke(t230000, NM(795), SITE(145160), t230001, uint32_t(7)); }); });
} }
}
(void)({ const Value t230006 = ({ const Value t230003 = self; ({ const Value t230004[] = {get(self, NM(3437), SITE(145161)), add(x_93378, ax2_93382), ({ const Value t230005[] = {Value((0.25 + (p_93386 * 0.8)))}; call(G.clamp18_4203, undefined, t230005, uint32_t(1)); }), Value(0.0)}; invoke(t230003, NM(757), SITE(145162), t230004, uint32_t(4)); }); }); set(self, NM(3437), t230006, SITE(145163)); t230006; });
}
} else {
if ((!moving_93384 || less(lock2_93383, Value(0.3), 0))) {
(void)({ const double t230007 = (-1.0); set(self, NM(3437), Value(t230007), SITE(145164)); t230007; });
}
}
if ((less(lock2_93383, Value(0.3), 1) && moving_93384)) {
{
double p_93390 = ({ Value t230010 = ({ const Value t230008[] = {Value((num(v_93375) / 30.0))}; call(G.clamp18_4203, undefined, t230008, uint32_t(1)); }); (num(t230010) * num(({ const Value t230009[] = {lock2_93383}; call(G.clamp18_4203, undefined, t230009, uint32_t(1)); }))); });
{ Value n3_93391 = ({ const Value t230012 = self; ({ const Value t230013[] = {Value(3.0), Value((14.0 + (46.0 * p_93390))), dt_93374}; invoke(t230012, NM(2796), SITE(145165), t230013, uint32_t(3)); }); });
for (; truthy(({ const double t230014 = num(n3_93391); n3_93391 = Value((t230014 - 1.0)); t230014; })); ) {
(void)({ const Value t230015 = self; ({ const Value t230016[] = {Value(0.0), Value((num(add(x_93378, (less(call(G.rnd2_3464, undefined, nullptr, uint32_t(0)), Value(0.62), 0) ? get(g_93377, NM(359), SITE(145166)) : get(g_93377, NM(555), SITE(145167))))) - 0.1)), Value(0.05), Value((num(v_93375) * num(({ const Value t230017[] = {Value(0.25), Value(0.6)}; call(G.between3_3466, undefined, t230017, uint32_t(2)); })))), ({ const Value t230018[] = {Value(0.1), Value(0.5)}; call(G.between3_3466, undefined, t230018, uint32_t(2)); }), ({ const Value t230019[] = {Value(0.9), Value(2.3)}; call(G.between3_3466, undefined, t230019, uint32_t(2)); }), Value((0.5 + (0.55 * p_93390)))}; invoke(t230015, NM(795), SITE(145168), t230016, uint32_t(7)); }); });
} }
(void)({ const Value t230023 = ({ const Value t230020 = self; ({ const Value t230021[] = {get(self, NM(3436), SITE(145169)), add(x_93378, get(g_93377, NM(359), SITE(145170))), ({ const Value t230022[] = {Value((0.3 + (0.6 * p_93390)))}; call(G.clamp18_4203, undefined, t230022, uint32_t(1)); }), Value(0.0)}; invoke(t230020, NM(757), SITE(145171), t230021, uint32_t(4)); }); }); set(self, NM(3436), t230023, SITE(145172)); t230023; });
(void)({ const Value t230027 = ({ const Value t230024 = self; ({ const Value t230025[] = {get(self, NM(3437), SITE(145173)), add(x_93378, get(g_93377, NM(555), SITE(145174))), ({ const Value t230026[] = {Value((0.2 + (0.5 * p_93390)))}; call(G.clamp18_4203, undefined, t230026, uint32_t(1)); }), Value(0.0)}; invoke(t230024, NM(757), SITE(145175), t230025, uint32_t(4)); }); }); set(self, NM(3437), t230027, SITE(145176)); t230027; });
}
} else {
(void)({ const double t230028 = (-1.0); set(self, NM(3436), Value(t230028), SITE(145177)); t230028; });
}
if (truthy(({ const Value t230030 = ({ const Value t230029 = get(self, NM(59), SITE(145178)); !truthy(t230029) ? t230029 : Value(less(v_93375, Value(4.0), 1)); }); !truthy(t230030) ? t230030 : Value(!truthy(get(self, NM(1981), SITE(145179)))); }))) {
{
Value q2_93392 = ({ const Value t230031[] = {Value(((num(v_93375) - 12.0) / 34.0))}; call(G.clamp18_4203, undefined, t230031, uint32_t(1)); });
{ Value n3_93393 = ({ const Value t230033 = self; ({ const Value t230034[] = {Value(4.0), Value(({ double t230036 = (10.0 + (26.0 * num(({ const Value t230035[] = {Value((num(v_93375) / 45.0))}; call(G.clamp18_4203, undefined, t230035, uint32_t(1)); })))); (t230036 + (46.0 * num(q2_93392))); })), dt_93374}; invoke(t230033, NM(2796), SITE(145180), t230034, uint32_t(3)); }); });
for (; truthy(({ const double t230037 = num(n3_93393); n3_93393 = Value((t230037 - 1.0)); t230037; })); ) {
(void)({ const Value t230038 = self; ({ const Value t230039[] = {Value(5.0), Value(({ double t230040 = (num(add(x_93378, (less(call(G.rnd2_3464, undefined, nullptr, uint32_t(0)), Value(0.3), 0) ? get(g_93377, NM(359), SITE(145181)) : get(g_93377, NM(555), SITE(145182))))) - 0.3); (t230040 - ((num(call(G.rnd2_3464, undefined, nullptr, uint32_t(0))) * num(v_93375)) * num(dt_93374))); })), Value((0.05 + ({ double t230041 = (0.25 * num(q2_93392)); (t230041 * num(call(G.rnd2_3464, undefined, nullptr, uint32_t(0)))); }))), Value((num(v_93375) * num(({ const Value t230042[] = {Value(0.12), Value(0.4)}; call(G.between3_3466, undefined, t230042, uint32_t(2)); })))), ({ const Value t230043[] = {Value(0.2), Value((1.0 + (0.7 * num(q2_93392))))}; call(G.between3_3466, undefined, t230043, uint32_t(2)); }), ({ const Value t230044[] = {Value(0.9), Value((1.9 + (0.6 * num(q2_93392))))}; call(G.between3_3466, undefined, t230044, uint32_t(2)); }), Value(({ Value t230046 = ({ const Value t230045[] = {Value(0.6), Value(1.3)}; call(G.between3_3466, undefined, t230045, uint32_t(2)); }); (num(t230046) * (1.0 + (0.55 * num(q2_93392)))); }))}; invoke(t230038, NM(795), SITE(145183), t230039, uint32_t(7)); }); });
} }
}
} else {
if ((less(v_93375, Value(22.0), 1) && !truthy(get(self, NM(3473), SITE(145184))))) {
{ Value n3_93394 = ({ const Value t230048 = self; ({ const Value t230049[] = {Value(4.0), Value(({ Value t230051 = ({ const Value t230050[] = {Value(((num(v_93375) - 22.0) / 50.0))}; call(G.clamp18_4203, undefined, t230050, uint32_t(1)); }); (num(t230051) * (equal(get(self, NM(56), SITE(145185)), TX(1285)) ? 9.0 : 4.0)); })), dt_93374}; invoke(t230048, NM(2796), SITE(145186), t230049, uint32_t(3)); }); });
for (; truthy(({ const double t230052 = num(n3_93394); n3_93394 = Value((t230052 - 1.0)); t230052; })); ) {
(void)({ const Value t230053 = self; ({ const Value t230054[] = {Value(5.0), Value((num(add(x_93378, get(g_93377, NM(555), SITE(145187)))) - 0.3)), Value(0.04), Value((num(v_93375) * 0.45)), Value((num(call(G.rnd2_3464, undefined, nullptr, uint32_t(0))) * 0.5)), ({ const Value t230055[] = {Value(0.5), Value(0.9)}; call(G.between3_3466, undefined, t230055, uint32_t(2)); }), Value(0.55)}; invoke(t230053, NM(795), SITE(145188), t230054, uint32_t(7)); }); });
} }
}
}
return undefined;
}
// rings 140115
Value w16055(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93951 = c[0]; Value v_93952 = c[1]; 
Value S37_93953 = get(self, NM(601), SITE(146706)); Value k_93954 = get(v_93952, NM(135), SITE(146707)); Value y_93955 = get(v_93952, NM(8), SITE(146708)); Value now4_93956 = ({ const Value t231725 = G.SM_3467; ({ const Value t231726[] = {Value(function(w16056, "", 2, {self}, 2))}; invoke(t231725, NM(16), SITE(146709), t231726, uint32_t(1)); }); });
{ double j_93962 = 0.0;
for (; ({ double t231728 = j_93962; (t231728 < G.NS2_3468); }); (j_93962 = (j_93962 + 1.0))) {
{
double i_93963 = (({ Value t231730 = ({ Value t231729 = get(self, NM(2552), SITE(146710)); add(t231729, Value(j_93962)); }); Jmod(num(t231730), G.NS2_3468); }) * 9.0);
if (!less(element(S37_93953, (i_93963 + 4.0)), Value(0.0), 1)) {
continue;
}
Value ty_93964 = element(S37_93953, (i_93963 + 6.0)); Value m3_93965 = element(G.SM_3467, ty_93964); double f3_93966 = ({ Value t231731 = element(S37_93953, (i_93963 + 5.0)); (num(t231731) / num(element(S37_93953, (i_93963 + 4.0)))); }); double r_93967 = Jmax(0.9, (num(({ Value t231734 = element(m3_93965, 2.0); add(t231734, Value(({ double t231733 = (({ Value t231732 = element(m3_93965, 3.0); (num(t231732) - num(element(m3_93965, 2.0))); }) * std::sqrt(f3_93966)); (t231733 * num(element(S37_93953, (i_93963 + 7.0)))); }))); })) * num(k_93954))); Value X_93968 = ({ const Value t231735 = v_93952; ({ const Value t231736[] = {element(S37_93953, i_93963)}; invoke(t231735, NM(83), SITE(146711), t231736, uint32_t(1)); }); }); double Y_93969 = ({ double t231737 = (num(y_93955) - (r_93967 * 0.55)); Jmin(t231737, (num(y_93955) - (num(element(S37_93953, (i_93963 + 1.0))) * num(k_93954)))); });
if (((less(X_93968, Value(((-r_93967) * 1.4)), 0) || less(X_93968, add(get(v_93952, NM(4), SITE(146712)), Value((r_93967 * 1.4))), 1)) || (Y_93969 < ((-r_93967) * 1.4)))) {
continue;
}
double al_93970 = ({ double t231738 = ((Jpow((1.0 - f3_93966), 1.35) * Jmin(1.0, ((f3_93966 * 9.0) + 0.25))) * num(element(m3_93965, 6.0))); (t231738 * (truthy(element(m3_93965, 1.0)) ? 0.95 : 0.72)); }); Value pic2_93971 = ((r_93967 > 1.6) ? ({ const Value t231739[] = {ty_93964, Value(double(i32(num(({ double t231740 = j_93962; add(Value(t231740), get(self, NM(2552), SITE(146713))); }))) & i32(3.0))), element(now4_93956, ty_93964)}; call(G.billow2_4267, undefined, t231739, uint32_t(3)); }) : null);
if ((al_93970 < 0.01)) {
continue;
}
(void)({ const double t231741 = al_93970; set(x_93951, NM(45), Value(t231741), SITE(146714)); t231741; });
if (!truthy(pic2_93971)) {
{
(void)({ const Value t231742 = element(now4_93956, ty_93964); set(x_93951, NM(25), t231742, SITE(146715)); t231742; });
(void)({ const double t231743 = (al_93970 * 0.7); set(x_93951, NM(45), Value(t231743), SITE(146716)); t231743; });
(void)({ const Value t231744 = x_93951; invoke(t231744, NM(159), SITE(146717), nullptr, uint32_t(0)); });
(void)({ const Value t231745 = x_93951; ({ const Value t231746[] = {X_93968, Value(Y_93969), Value(r_93967), Value(0.0), Value(G.TAU62_4198)}; invoke(t231745, NM(175), SITE(146718), t231746, uint32_t(5)); }); });
(void)({ const Value t231747 = x_93951; invoke(t231747, NM(161), SITE(146719), nullptr, uint32_t(0)); });
continue;
}
}
Value a2_93972 = add(element(S37_93953, (i_93963 + 8.0)), Value((f3_93966 * 1.3))); double R3_93973 = (r_93967 * 1.45);
(void)({ const Value t231748 = x_93951; ({ const Value t231749[] = {X_93968, Value(Y_93969)}; invoke(t231748, NM(180), SITE(146720), t231749, uint32_t(2)); }); });
(void)({ const Value t231750 = x_93951; ({ const Value t231751[] = {a2_93972}; invoke(t231750, NM(556), SITE(146721), t231751, uint32_t(1)); }); });
(void)({ const Value t231752 = x_93951; ({ const Value t231753[] = {pic2_93971, Value((-R3_93973)), Value((-R3_93973)), Value((2.0 * R3_93973)), Value((2.0 * R3_93973))}; invoke(t231752, NM(46), SITE(146722), t231753, uint32_t(5)); }); });
(void)({ const Value t231754 = x_93951; ({ const Value t231755[] = {Value((-num(a2_93972)))}; invoke(t231754, NM(556), SITE(146723), t231755, uint32_t(1)); }); });
(void)({ const Value t231756 = x_93951; ({ const Value t231757[] = {Value((-num(X_93968))), Value((-Y_93969))}; invoke(t231756, NM(180), SITE(146724), t231757, uint32_t(2)); }); });
}
} }
(void)({ const double t231758 = 1.0; set(x_93951, NM(45), Value(t231758), SITE(146725)); t231758; });
return undefined;
}
// function 141023
Value w16132(const Call& c) { Globals& G = *now_; (void)c;   const Value l_94493 = c.fn->held_()[0]; const Value r_94494 = c.fn->held_()[1];  Value v_94495 = c[0]; const Value t232970 = listOf(c[1]); Value x_94496 = element(t232970, 0.0); Value y_94497 = element(t232970, 1.0); Value q2_94498 = element(t232970, 2.0); 
double d_94499 = std::fabs((num(({ const Value t232971[] = {x_94496, l_94493, r_94494}; call(G.clamp20_4294, undefined, t232971, uint32_t(3)); })) - num(x_94496)));
return (less(Value(d_94499), q2_94498, 0) ? Value(Jmin(num(v_94495), (num(y_94497) - std::sqrt(((num(q2_94498) * num(q2_94498)) - (d_94499 * d_94499)))))) : v_94495);
}
// said 141582
Value w16176(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_94759 = c[0]; Value rival_94760 = c[1]; 
if (!truthy(rival_94760)) {
return Value(0.0);
}
(void)({ const Value t234047 = ({ const Value t234046[] = {Value(14.0)}; call(G.F_31, undefined, t234046, uint32_t(1)); }); set(x_94759, NM(24), t234047, SITE(148979)); t234047; });
return get(({ const Value t234048 = x_94759; ({ const Value t234049[] = {glue({TX(13797), get(rival_94760, NM(64), SITE(148980))})}; invoke(t234048, NM(26), SITE(148981), t234049, uint32_t(1)); }); }), NM(27), SITE(148982));
}
// function 143273
Value w16355(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t235903 = listOf(c[0]); Value s2_95257 = element(t235903, 0.0); Value n3_95258 = element(t235903, 1.0); 
return Value(less(lengthOf(({ const Value t235904 = get(self, NM(3579), SITE(150745)); ({ const Value t235905[] = {Value(function(w16356, "", 1, {s2_95257, self}, 2))}; invoke(t235904, NM(52), SITE(150746), t235905, uint32_t(1)); }); }), SITE(150747)), n3_95258, 3));
}
// function 143696
Value w16451(const Call& c) { Globals& G = *now_; (void)c;     Value e_95481 = c[0]; 
return Value((({ Value t236864 = ({ const Value t236861[] = {e_95481, TX(14010), TX(1908), TX(810)}; call(G.at12_4388, undefined, t236861, uint32_t(4)); }); (num(t236864) * num(({ const Value t236862 = e_95481; ({ const Value t236863[] = {Value(0.0), Value(6.0)}; invoke(t236862, NM(377), SITE(151578), t236863, uint32_t(2)); }); }))); }) * 0.6));
}
// function 143803
Value w16549(const Call& c) { Globals& G = *now_; (void)c;     Value e_95579 = c[0]; 
return Value((({ double t237544 = ({ Value t237542 = ({ Value t237540 = ({ const Value t237536 = e_95579; ({ const Value t237537[] = {Value(1800.0)}; invoke(t237536, NM(197), SITE(151895), t237537, uint32_t(1)); }); }); add(t237540, Value((0.5 * num(({ const Value t237538 = e_95579; ({ const Value t237539[] = {TX(52)}; invoke(t237538, NM(53), SITE(151896), t237539, uint32_t(1)); }); }))))); }); (num(t237542) * num(({ const Value t237541[] = {e_95579}; call(G.work_4391, undefined, t237541, uint32_t(1)); }))); }); (t237544 * num(({ const Value t237543[] = {get(e_95579, NM(104), SITE(151897)), Value((-4.0)), Value(3.0)}; call(G.up3_4386, undefined, t237543, uint32_t(3)); }))); }) * 0.3));
}
// function 143839
Value w16584(const Call& c) { Globals& G = *now_; (void)c;     Value e_95614 = c[0]; 
return Value(({ double t237852 = ({ Value t237849 = ({ const Value t237846 = e_95614; ({ const Value t237847[] = {TX(182), TX(3334)}; invoke(t237846, NM(53), SITE(152029), t237847, uint32_t(2)); }); }); (num(t237849) * num(({ const Value t237848[] = {e_95614, Value(18.6), Value(21.0)}; call(G.hours_4389, undefined, t237848, uint32_t(3)); }))); }); (t237852 * num(({ const Value t237850 = e_95614; ({ const Value t237851[] = {Value(186.0), Value(236.0)}; invoke(t237850, NM(395), SITE(152030), t237851, uint32_t(2)); }); }))); }));
}
// function 143861
Value w16606(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_95635 = c.fn->held_()[0]; const Value b_95636 = c.fn->held_()[1]; const Value t_95637 = c.fn->held_()[2];  Value e_95638 = c[0]; 
return Value(({ double t237963 = ({ Value t237961 = ({ const Value t237959[] = {e_95638, a2_95635, b_95636, Value(0.4)}; call(G.hours_4389, undefined, t237959, uint32_t(4)); }); (num(t237961) * num(({ const Value t237960[] = {get(e_95638, NM(104), SITE(152093)), t_95637, add(t_95637, Value(5.0))}; call(G.up3_4386, undefined, t237960, uint32_t(3)); }))); }); (t237963 * (1.0 - num(({ const Value t237962[] = {Value((num(get(e_95638, NM(103), SITE(152094))) * 4.0))}; call(G.lim3_4385, undefined, t237962, uint32_t(1)); })))); }));
}
// function 143980
Value w16666(const Call& c) { (void)c;     Value e_95704 = c[0]; 
return Value((({ double t238242 = ({ double t238239 = ({ double t238236 = ({ double t238235 = (equal(get(e_95704, NM(78), SITE(152222)), TX(42)) ? 1.0 : double(equal(get(e_95704, NM(376), SITE(152221)), TX(175)))); (t238235 * num(({ const Value t238233 = e_95704; ({ const Value t238234[] = {TX(14006), TX(1799)}; invoke(t238233, NM(53), SITE(152223), t238234, uint32_t(2)); }); }))); }); (t238236 * double(less(get(e_95704, NM(182), SITE(152224)), Value(2350.0), 0))); }); (t238239 * num(({ const Value t238237 = e_95704; ({ const Value t238238[] = {Value(140.0), Value(275.0), Value(15.0)}; invoke(t238237, NM(395), SITE(152225), t238238, uint32_t(3)); }); }))); }); (t238242 * num(add(({ const Value t238240 = e_95704; ({ const Value t238241[] = {Value((-6.0)), Value(0.0)}; invoke(t238240, NM(377), SITE(152226), t238241, uint32_t(2)); }); }), Value(0.22)))); }) * 1.6));
}
// function 144051
Value w16731(const Call& c) { Globals& G = *now_; (void)c;     Value e_95769 = c[0]; 
return Value((({ double t238666 = ({ double t238663 = ({ Value t238660 = ({ const Value t238657 = e_95769; ({ const Value t238658[] = {Value(200.0), Value(256.0), Value(8.0)}; invoke(t238657, NM(395), SITE(152462), t238658, uint32_t(3)); }); }); (num(t238660) * num(({ const Value t238659[] = {get(e_95769, NM(104), SITE(152463)), Value(22.0), Value(27.0)}; call(G.up4_4408, undefined, t238659, uint32_t(3)); }))); }); (t238663 * num(({ const Value t238661 = e_95769; ({ const Value t238662[] = {Value(4.0), Value(14.0)}; invoke(t238661, NM(377), SITE(152464), t238662, uint32_t(2)); }); }))); }); (t238666 * num(({ const Value t238664 = e_95769; ({ const Value t238665[] = {TX(52), TX(182), TX(1854)}; invoke(t238664, NM(53), SITE(152465), t238665, uint32_t(3)); }); }))); }) * 2.0));
}
// function 144081
Value w16764(const Call& c) { Globals& G = *now_; (void)c;     Value e_95802 = c[0]; 
return Value(({ double t238926 = ({ double t238923 = ({ Value t238920 = ({ const Value t238917[] = {get(e_95802, NM(104), SITE(152602)), Value(25.0), Value(31.0)}; call(G.up4_4408, undefined, t238917, uint32_t(3)); }); (num(t238920) * num(({ const Value t238918 = e_95802; ({ const Value t238919[] = {Value(15.0), Value(28.0)}; invoke(t238918, NM(377), SITE(152603), t238919, uint32_t(2)); }); }))); }); (t238923 * num(({ const Value t238921 = e_95802; ({ const Value t238922[] = {Value(270.0), Value(110.0), Value(25.0)}; invoke(t238921, NM(395), SITE(152604), t238922, uint32_t(3)); }); }))); }); (t238926 * num(({ const Value t238924 = e_95802; ({ const Value t238925[] = {TX(88), TX(1903), TX(1854)}; invoke(t238924, NM(53), SITE(152605), t238925, uint32_t(3)); }); }))); }));
}
// sees 144175
Value w16787(const Call& c) { (void)c;   const Value S37_95841 = c.fn->held_()[0];  Value what_95844 = c[0]; Value r_95845 = c[1]; 
return ({ const Value t239197 = S37_95841; ({ const Value t239198[] = {what_95844, r_95845}; invoke(t239197, NM(3674), SITE(152801), t239198, uint32_t(2)); }); });
}
// function 145337
Value w16932(const Call& c) { (void)c;   const Value c2_96376 = c.fn->held_()[0];  Value b_96377 = c[0]; 
return ({ const Value t241159 = b_96377; !truthy(t241159) ? t241159 : ({ const Value t241158[] = {Value(function(w16933, "", 2, {c2_96376, b_96377}, 2))}; construct(global(NM(2949), SITE(154675)), t241158, uint32_t(1)); }); });
}
// db3 145878
Value w16976(const Call& c) { (void)c;     Value v_96633 = c[0]; 
return Value(Jpow(10.0, (num(v_96633) / 20.0)));
}
// function 146287
Value w17041(const Call& c) { (void)c;   const Value n3_96825 = c.fn->held_()[0];  Value e_96826 = c[0]; 
return ({ const Value t242602 = global(NM(2280), SITE(156011)); ({ const Value t242603[] = {TX(14127), n3_96825, e_96826}; invoke(t242602, NM(36), SITE(156012), t242603, uint32_t(3)); }); });
}
// function 146302
Value w17050(const Call& c) { (void)c;     Value a2_96847 = c[0]; const Value t242624 = listOf(c[1]); Value c2_96848 = element(t242624, 1.0); 
return add(a2_96847, element(c2_96848, 1.0));
}
// function 146429
Value w17091(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value w_96943 = c.fn->held_()[0];   
return ({ const Value t242923 = ({ Value t242915; t242915 = ({ const Value t242916 = self; const Value t242917 = get(t242916, NM(1447), SITE(156236)); if (t242917.none()) goto L242914; call(t242917, t242916, nullptr, uint32_t(0)); }); L242914: t242915; }); truthy(t242923) ? t242923 : ({ Value t242919; t242919 = ({ const Value t242920 = self; const Value t242921 = get(t242920, NM(3760), SITE(156237)); if (t242921.none()) goto L242918; ({ Arr* t242922 = array(1); spread(t242922, w_96943); const Value t242922r = call(t242921, t242920, t242922->a, uint32_t(t242922->n)); keep(t242922); t242922r; }); }); L242918: t242919; }); });
}
// function 147170
Value w17157(const Call& c) { (void)c;     Value q2_97275 = c[0]; Value n3_97276 = c[1]; 
return listed({Value((num(n3_97276) * 100.0)), q2_97275});
}
// lamp8 148108
Value f17245(Value q2_97767, Value L3_97691, Value lit6_97695, double hazy2_97699) { Globals& G = *now_; 
return ({ const Value t245409[] = {({ const Value t245410[] = {({ const Value t245411[] = {({ const Value t245412 = L3_97691; ({ const Value t245413[] = {({ const Value t245414[] = {q2_97767, Value(0.86)}; call(G.dim11_4486, undefined, t245414, uint32_t(2)); })}; invoke(t245412, NM(267), SITE(158361), t245413, uint32_t(1)); }); }), q2_97767, lit6_97695}; call(G.mixc2_1626, undefined, t245411, uint32_t(3)); }), get(L3_97691, NM(274), SITE(158362)), Value(hazy2_97699)}; call(G.mixc2_1626, undefined, t245410, uint32_t(3)); })}; call(G.css2_1625, undefined, t245409, uint32_t(1)); });
}
// function 148191
Value w17252(const Call& c) { (void)c;     Value f3_97803 = c[0]; 
return Value(less(get(f3_97803, NM(217), SITE(158404)), Value((-0.2)), 2));
}
// function 148304
Value w17271(const Call& c) { (void)c;     Value v_97935 = c[0]; 
return Value((num(v_97935) * 255.0));
}
// function 148444
Value w17290(const Call& c) { (void)c;     Value p_98055 = c[0]; 
return element(p_98055, 0.0);
}
// function 149206
Value w17351(const Call& c) { (void)c;     Value l_98397 = c[0]; 
return get(l_98397, NM(64), SITE(159724));
}
// rnd 149353
Value w17366(const Call& c) { Globals& G = *now_; (void)c;   const Value o_98425 = c.fn->held_()[0]; Box* n3_98428 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return ({ const Value t247070[] = {get(o_98425, NM(916), SITE(159959)), Value(77.0), (n3_98428->v = Value((num(n3_98428->v) + 1.0)))}; call(G.hash_224, undefined, t247070, uint32_t(3)); });
}
// still 150722
Value w17521(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t249023 = Value(array()); set(self, NM(2779), t249023, SITE(162155)); t249023; });
if (truthy(({ const Value t249024 = element(get(self, NM(2083), SITE(162156)), 0.0); truthy(t249024) ? t249024 : element(get(self, NM(2083), SITE(162157)), 1.0); }))) {
{
(void)({ const double t249025 = 0.0; set(self, NM(135), Value(t249025), SITE(162158)); t249025; });
(void)({ const Value t249026 = self; ({ const Value t249027[] = {Value(0.0), Value(0.0)}; invoke(t249026, NM(2317), SITE(162159), t249027, uint32_t(2)); }); });
}
}
return undefined;
}
// step 150782
Value w17526(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_99001 = c[0]; Value dt_99002 = c[1]; Value t249078 = c[2]; if (t249078.undef()) t249078 = Value(object()); const Value t249079 = t249078; needObject(t249079); Value t249080 = get(t249079, NM(101), SITE(162200)); if (t249080.undef()) t249080 = Value(true); Value on13_99003 = t249080; Value t249081 = get(t249079, NM(412), SITE(162201)); if (t249081.undef()) t249081 = null; Value road6_99004 = t249081; 
(void)({ const Value t249082 = self; const Value t249084 = get(t249082, NM(830), SITE(162202)); const Value t249085 = add(t249084, dt_99002); set(t249082, NM(830), t249085, SITE(162203)); t249085; });
if ((!truthy(get(get(self, NM(739), SITE(162204)), NM(101), SITE(162205))) || !truthy(get(self, NM(1394), SITE(162206))))) {
{
(void)({ const Value t249086 = null; set(self, NM(35), t249086, SITE(162207)); t249086; });
return ({ const Value t249087 = self; ({ const Value t249088[] = {Value(0.0), Value(0.0)}; invoke(t249087, NM(2317), SITE(162208), t249088, uint32_t(2)); }); });
}
}
Value s2_99005 = Value(0.0); Value w_99006 = Value(0.0);
if (truthy(({ const Value t249089 = on13_99003; !truthy(t249089) ? t249089 : t_99001; }))) {
{
double g_99007 = Jround(num(({ const Value t249090 = get(t_99001, NM(35), SITE(162209)); truthy(t249090) ? t249090 : Value(0.0); })));
if ((((!equal(get(self, NM(35), SITE(162210)), null) && !equal(Value(g_99007), get(self, NM(35), SITE(162211)))) && !(g_99007 == 0.0)) && less(get(t_99001, NM(2321), SITE(162212)), Value(0.0), 1))) {
{
double hard_99010 = ({ Value t249097 = ({ const Value t249091[] = {Value(({ Value t249094 = ({ const Value t249092 = get(t_99001, NM(0), SITE(162213)); truthy(t249092) ? t249092 : Value(0.0); }); (num(t249094) / num(({ const Value t249093 = get(t_99001, NM(1844), SITE(162214)); truthy(t249093) ? t249093 : Value(7000.0); }))); }))}; call(G.clamp28_4557, undefined, t249091, uint32_t(1)); }); (num(t249097) * (0.4 + (0.6 * num(({ const Value t249095[] = {({ const Value t249096 = get(t_99001, NM(547), SITE(162215)); truthy(t249096) ? t249096 : Value(0.0); })}; call(G.clamp28_4557, undefined, t249095, uint32_t(1)); }))))); });
(void)({ const Value t249098 = self; ({ const Value t249099[] = {Value((55.0 + (40.0 * hard_99010))), Value((0.22 + (0.5 * hard_99010))), Value((0.15 + (0.3 * hard_99010)))}; invoke(t249098, NM(858), SITE(162216), t249099, uint32_t(3)); }); });
}
}
(void)({ const double t249100 = g_99007; set(self, NM(35), Value(t249100), SITE(162217)); t249100; });
bool go4_99008 = (equal(get(t_99001, NM(1755), SITE(162218)), Value(2.0)) && !equal(get(self, NM(1755), SITE(162219)), Value(2.0)));
(void)({ const Value t249101 = get(t_99001, NM(1755), SITE(162220)); set(self, NM(1755), t249101, SITE(162221)); t249101; });
if (go4_99008) {
(void)({ const Value t249102 = self; ({ const Value t249103[] = {Value(260.0), Value(0.5), Value(0.25)}; invoke(t249102, NM(858), SITE(162222), t249103, uint32_t(3)); }); });
}
(void)({ const Value t249104 = ({ const Value t249106 = self; ({ const Value t249107[] = {t_99001, dt_99002, road6_99004}; invoke(t249106, NM(3861), SITE(162223), t249107, uint32_t(3)); }); }); const Value t249105 = listOf(t249104); s2_99005 = element(t249105, 0.0); w_99006 = element(t249105, 1.0); t249104; });
(void)({ const Value t249110 = (less(({ Value t249109 = s2_99005; add(t249109, w_99006); }), Value(0.1), 1) ? add(get(self, NM(151), SITE(162224)), dt_99002) : Value(Jmax(0.0, ({ Value t249108 = get(self, NM(151), SITE(162225)); (num(t249108) - (num(dt_99002) * 2.0)); })))); set(self, NM(151), t249110, SITE(162226)); t249110; });
double k_99009 = (1.0 - (0.45 * num(({ const Value t249111[] = {Value(((num(get(self, NM(151), SITE(162227))) - 1.5) / 3.0))}; call(G.clamp28_4557, undefined, t249111, uint32_t(1)); }))));
(void)(s2_99005 = Value((num(s2_99005) * k_99009)));
(void)(w_99006 = Value((num(w_99006) * k_99009)));
}
} else {
(void)({ const Value t249112 = null; set(self, NM(35), t249112, SITE(162228)); t249112; });
}
(void)({ const Value t249115 = ({ const Value t249113 = get(self, NM(2779), SITE(162229)); ({ const Value t249114[] = {Value(function(w17527, "", 1, {self}, 2))}; invoke(t249113, NM(52), SITE(162230), t249114, uint32_t(1)); }); }); set(self, NM(2779), t249115, SITE(162231)); t249115; });
for (Walk t249116(get(self, NM(2779), SITE(162232))); t249116.next();) { Value h4_99012 = t249116.now();
if (({ Value t249117 = get(h4_99012, NM(95), SITE(162233)); less(t249117, get(self, NM(830), SITE(162234)), 2); })) {
{
(void)(s2_99005 = Value(({ Value t249118 = s2_99005; Jmax(num(t249118), num(get(h4_99012, NM(77), SITE(162235)))); })));
(void)(w_99006 = Value(({ Value t249119 = w_99006; Jmax(num(t249119), num(get(h4_99012, NM(4), SITE(162236)))); })));
}
}
}
(void)({ const Value t249120 = self; ({ const Value t249121[] = {({ const Value t249122[] = {Value(({ Value t249123 = s2_99005; (num(t249123) * num(get(self, NM(1394), SITE(162237)))); }))}; call(G.clamp28_4557, undefined, t249122, uint32_t(1)); }), ({ const Value t249124[] = {Value(({ Value t249125 = w_99006; (num(t249125) * num(get(self, NM(1394), SITE(162238)))); }))}; call(G.clamp28_4557, undefined, t249124, uint32_t(1)); })}; invoke(t249120, NM(2317), SITE(162239), t249121, uint32_t(2)); }); });
return undefined;
}
// log 151518
Value w17563(const Call& c) { (void)c;     Value x_99057 = c[0]; Value k_99058 = c[1]; 
return glue({TX(14436), (equal(k_99058, TX(14425)) ? TX(14437) : TX(14438))});
}
// then 151824
Value w17657(const Call& c) { (void)c;     Value x_99139 = c[0]; Value k_99140 = c[1]; 
return (equal(k_99140, TX(13721)) ? listed({listed({TX(2451), TX(14827), TX(180)})}) : listed({listed({TX(2451), TX(14828), TX(14829)})}));
}
// with 152127
Value w17741(const Call& c) { (void)c;      
return made(SHAPE(2449), {TX(15128)});
}
// tease 152206
Value w17763(const Call& c) { (void)c;     Value x_99250 = c[0]; 
return (equal(get(get(get(x_99250, NM(77), SITE(162550)), NM(1983), SITE(162551)), NM(75), SITE(162552)), TX(2964)) ? TX(15242) : (equal(get(get(get(x_99250, NM(77), SITE(162547)), NM(1983), SITE(162548)), NM(75), SITE(162549)), TX(2965)) ? TX(15243) : TX(15244)));
}
// function 152956
Value w17915(const Call& c) { (void)c;     Value q2_99494 = c[0]; 
return Value(!truthy(get(q2_99494, NM(115), SITE(162835))));
}
// function 153080
Value w17952(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_99554 = c.fn->held_()[0];  Value x_99555 = c[0]; 
return ({ const bool t249781 = (!truthy(get(x_99555, NM(1876), SITE(162906))) && !truthy(get(x_99555, NM(1895), SITE(162907)))); !t249781 ? Value(t249781) : ({ const Value t249780[] = {car3_99554, x_99555}; call(G.plain10_4741, undefined, t249780, uint32_t(2)); }); });
}
// function 153328
Value w17969(const Call& c) { (void)c;     Value q2_99584 = c[0]; 
return Value((!equal(get(q2_99584, NM(135), SITE(162961)), TX(1226)) && !equal(get(q2_99584, NM(135), SITE(162962)), TX(3025))));
}
// function 153510
Value w18034(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99656 = c.fn->held_()[0];  Value c2_99657 = c[0]; 
return ({ const Value t249976 = ({ const Value t249975 = ({ const Value t249974 = ({ const Value t249972[] = {s2_99656, c2_99657}; call(G.fit_4778, undefined, t249972, uint32_t(2)); }); !truthy(t249974) ? t249974 : Value(!equal(get(({ Value t249973 = G.CARS4_4610; element(t249973, get(c2_99657, NM(110), SITE(163063))); }), NM(56), SITE(163064)), TX(1159))); }); !truthy(t249975) ? t249975 : Value(less(get(get(c2_99657, NM(1695), SITE(163065)), NM(12), SITE(163066)), Value(35.0), 1)); }); !truthy(t249976) ? t249976 : Value(less(get(c2_99657, NM(1918), SITE(163067)), Value(30.0), 1)); });
}
// title 153518
Value w18065(const Call& c) { (void)c;      
return TX(15418);
}
// b 153518
Value w18069(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99677 = c[0]; 
return listed({({ const Value t250013[] = {({ Value t250015; t250015 = ({ const Value t250018 = ({ const Value t250016 = get(s2_99677, NM(1391), SITE(163104)); ({ const Value t250017[] = {Value(function(w18070, "", 1, {s2_99677}, 2))}; invoke(t250016, NM(355), SITE(163105), t250017, uint32_t(1)); }); }); if (t250018.none()) goto L250014; get(t250018, NM(110), SITE(163106)); }); L250014: t250015; }), TX(15421), TX(15422)}; call(G.by2_4627, undefined, t250013, uint32_t(3)); }), TX(15423)});
}
// text 153519
Value w18074(const Call& c) { (void)c;      
return TX(15425);
}
// gear 153937
Value w18131(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99831 = c[0]; Value k_99832 = c[1]; Value id_99833 = c[2]; 
(void)({ const Value t250564[] = {s2_99831}; call(G.free2_4787, undefined, t250564, uint32_t(1)); });
Value g_99834 = element(G.GEAR_4715, k_99832);
(void)({ const Value t250565[] = {s2_99831, get(g_99834, NM(477), SITE(163510))}; call(G.cash_4789, undefined, t250565, uint32_t(2)); });
if (equal(get(g_99834, NM(909), SITE(163511)), TX(2880))) {
{
(void)({ const Value t250566[] = {Value(!truthy(element(get(s2_99831, NM(35), SITE(163512)), k_99832))), TX(15503)}; call(G.need2_4786, undefined, t250566, uint32_t(2)); });
if (truthy(get(g_99834, NM(1957), SITE(163513)))) {
(void)({ const Value t250567[] = {s2_99831, get(g_99834, NM(1957), SITE(163514))}; call(G.evening_4788, undefined, t250567, uint32_t(2)); });
}
(void)({ const bool t250568 = true; put(get(s2_99831, NM(35), SITE(163515)), k_99832, Value(t250568)); t250568; });
}
} else {
{
Value c2_99835 = ({ const Value t250569[] = {s2_99831, id_99833}; call(G.own7_4714, undefined, t250569, uint32_t(2)); });
(void)({ const Value t250570[] = {({ const Value t250571 = c2_99835; !truthy(t250571) ? t250571 : Value(!truthy(element(get(c2_99835, NM(2047), SITE(163516)), k_99832))); }), TX(15504)}; call(G.need2_4786, undefined, t250570, uint32_t(2)); });
(void)({ const double t250572 = 1.0; put(get(c2_99835, NM(2047), SITE(163517)), k_99832, Value(t250572)); t250572; });
}
}
(void)f4979(s2_99831, Value((-num(get(g_99834, NM(477), SITE(163518))))), TX(15505));
if (equal(k_99832, TX(3030))) {
(void)({ const Value t250573[] = {s2_99831, TX(15506), TX(2786)}; call(G.note_4676, undefined, t250573, uint32_t(3)); });
}
return undefined;
}
// scene 154080
Value w18148(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99885 = c[0]; Value id_99886 = c[1]; Value t250780 = c[2]; if (t250780.undef()) t250780 = TX(13449); Value k_99887 = t250780; 
(void)({ const Value t250781[] = {s2_99885}; call(G.free2_4787, undefined, t250781, uint32_t(1)); });
(void)({ const Value t250782[] = {({ const Value t250785 = get(s2_99885, NM(1983), SITE(163635)); !truthy(t250785) ? t250785 : Value(equal(({ const Value t250783 = G.TALE_4866; ({ const Value t250784[] = {s2_99885}; invoke(t250783, NM(1987), SITE(163636), t250784, uint32_t(1)); }); }), id_99886)); }), TX(15539)}; call(G.need2_4786, undefined, t250782, uint32_t(2)); });
Value q2_99888 = get(({ const Value t250786 = G.TALE_4866; ({ const Value t250787[] = {s2_99885, id_99886}; invoke(t250786, NM(1988), SITE(163637), t250787, uint32_t(2)); }); }), NM(517), SITE(163638));
if (truthy(q2_99888)) {
{
Value c2_99889 = ({ const Value t250788 = get(q2_99888, NM(1952), SITE(163639)); ({ const Value t250789[] = {Value(function(w18149, "", 1, {k_99887}, 2))}; invoke(t250788, NM(355), SITE(163640), t250789, uint32_t(1)); }); });
(void)({ const Value t250790[] = {c2_99889, TX(15540)}; call(G.need2_4786, undefined, t250790, uint32_t(2)); });
(void)({ const Value t250791[] = {Value(!truthy(get(c2_99889, NM(854), SITE(163641)))), get(c2_99889, NM(854), SITE(163642))}; call(G.need2_4786, undefined, t250791, uint32_t(2)); });
}
}
(void)({ const Value t250792 = G.TALE_4866; ({ const Value t250793[] = {s2_99885, id_99886, k_99887}; invoke(t250792, NM(1901), SITE(163643), t250793, uint32_t(3)); }); });
return undefined;
}
// function 154536
Value w18212(const Call& c) { Globals& G = *now_; (void)c;     Value i_100032 = c[0]; 
return element(G.T3_4615, i_100032);
}
// function 154598
Value w18219(const Call& c) { Globals& G = *now_; (void)c;     const Value t251362 = listOf(c[0]); Value k_100043 = element(t251362, 0.0); Value v_100044 = element(t251362, 1.0); 
return glue({k_100043, TX(197), ({ const Value t251363[] = {v_100044}; call(G.money_4599, undefined, t251363, uint32_t(1)); })});
}
// nth 155111
Value w18229(const Call& c) { Globals& G = *now_; (void)c;     Value n3_100072 = c[0]; 
return ({ const Value t251401 = element(G.NTH_4832, n3_100072); truthy(t251401) ? t251401 : add(n3_100072, (((Jmod(num(n3_100072), 100.0) > 10.0) && (Jmod(num(n3_100072), 100.0) < 14.0)) ? TX(15670) : ({ const Value t251400 = ({ Value t251399 = listed({TX(15670), TX(1599), TX(15671), TX(15672)}); element(t251399, Jmod(num(n3_100072), 10.0)); }); truthy(t251400) ? t251400 : TX(15670); }))); });
}
// function 155580
Value w18264(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_100140 = c.fn->held_()[0]; const Value s2_100141 = c.fn->held_()[1];  Value v_100143 = c[0]; 
return ({ const Value t251551[] = {(truthy(get(q2_100140, NM(910), SITE(164336))) ? v_100143 : ({ const Value t251552[] = {s2_100141, v_100143}; call(G.pays_4846, undefined, t251552, uint32_t(2)); }))}; call(G.money_4599, undefined, t251551, uint32_t(1)); });
}
// function 158082
Value w18692(const Call& c) { (void)c;   const Value up6_101089 = c.fn->held_()[0]; const Value deck4_101091 = c.fn->held_()[1]; const Value G16_101088 = c.fn->held_()[2];  Value p2_101093 = c[0]; 
Value h4_101094 = ({ double t254707 = (num(up6_101089) - num(deck4_101091)); add(Value(t254707), get(G16_101088, NM(528), SITE(167487))); });
(void)({ const Value t254708 = p2_101093; ({ const Value t254709[] = {Value((-0.13)), Value((-0.01)), Value(0.26), Value(0.05), TX(16337)}; invoke(t254708, NM(126), SITE(167488), t254709, uint32_t(5)); }); });
(void)({ const Value t254710 = p2_101093; ({ const Value t254711[] = {Value((-0.035)), Value(0.03), Value(0.07), Value((num(h4_101094) * 0.55)), TX(3980)}; invoke(t254710, NM(126), SITE(167489), t254711, uint32_t(5)); }); });
(void)({ const Value t254712 = p2_101093; ({ const Value t254713[] = {Value((-0.02)), Value((num(h4_101094) * 0.5)), Value(0.04), Value(((num(h4_101094) * 0.5) - 0.03)), TX(16338)}; invoke(t254712, NM(126), SITE(167490), t254713, uint32_t(5)); }); });
(void)({ const Value t254714 = p2_101093; ({ const Value t254715[] = {Value((-0.06)), Value((num(h4_101094) - 0.035)), Value(0.12), Value(0.035), TX(1485)}; invoke(t254714, NM(126), SITE(167491), t254715, uint32_t(5)); }); });
return undefined;
}
// function 158528
Value w18777(const Call& c) { (void)c;     Value q2_101318 = c[0]; 
return Value(!equal(get(q2_101318, NM(1900), SITE(167909)), Value(0.0)));
}
// still 158638
Value w18831(const Call& c) { Globals& G = *now_; (void)c;      
return G.still10_6863;
}
// function 159254
Value w18903(const Call& c) { Globals& G = *now_; (void)c;     Value p3_101517 = c[0]; 
return ({ const Value t255764[] = {p3_101517, Value(0.14), TX(4077)}; call(G.spanner_1527, undefined, t255764, uint32_t(3)); });
}
// shaft 159380
Value w18920(const Call& c) { (void)c;     Value p_101563 = c[0]; 
(void)({ const Value t255975 = p_101563; ({ const Value t255976[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(4030)}; invoke(t255975, NM(126), SITE(168473), t255976, uint32_t(5)); }); });
(void)({ const double t255977 = 0.03; set(get(p_101563, NM(7), SITE(168474)), NM(162), Value(t255977), SITE(168475)); t255977; });
{ Box* n3_101564 = box(Value(0.0));
for (bool t255978 = false;; t255978 = true) { if (t255978) { n3_101564 = box(n3_101564->v); (n3_101564->v = Value((num(n3_101564->v) + 1.0)));
 } if (!less(n3_101564->v, Value(9.0), 0)) break;
(void)({ const Value t255979 = p_101563; ({ const Value t255980[] = {Value((0.045 + (num(n3_101564->v) * 0.031))), Value(0.13), Value(function(w18921, "", 1, {Value(reinterpret_cast<uint64_t>(n3_101564), 0)}, 2)), Value(0.5)}; invoke(t255979, NM(431), SITE(168476), t255980, uint32_t(4)); }); });
} }
(void)({ const Value t255981 = p_101563; ({ const Value t255982[] = {listed({listed({Value(0.03), Value(0.13)}), listed({Value(0.31), Value(0.13)})}), TX(16479), Value(0.006)}; invoke(t255981, NM(183), SITE(168477), t255982, uint32_t(3)); }); });
for (Walk t255983(listed({Value(0.03), Value(0.31)})); t255983.next();) { Value a2_101566 = t255983.now();
(void)({ const Value t255984 = p_101563; ({ const Value t255985[] = {a2_101566, Value(0.13), Value(0.026), TX(1625)}; invoke(t255984, NM(112), SITE(168478), t255985, uint32_t(4)); }); });
}
for (Walk t255986(listed({Value(0.08), Value(0.26)})); t255986.next();) { Value a2_101567 = t255986.now();
(void)({ const Value t255987 = p_101563; ({ const Value t255988[] = {listed({listed({a2_101567, Value(0.02)}), listed({a2_101567, Value(0.11)})}), TX(4230), Value(0.008)}; invoke(t255987, NM(183), SITE(168479), t255988, uint32_t(3)); }); });
}
(void)({ const Value t255989 = p_101563; ({ const Value t255990[] = {Value(0.1), Value(0.025), Value(0.14), Value(0.07), TX(4228), Value(1.0), Value(0.004)}; invoke(t255989, NM(126), SITE(168480), t255990, uint32_t(7)); }); });
(void)({ const Value t255991 = p_101563; ({ const Value t255992[] = {TX(16480), Value(0.17), Value(0.064), Value(0.023), TX(4311)}; invoke(t255991, NM(122), SITE(168481), t255992, uint32_t(5)); }); });
(void)({ const Value t255993 = p_101563; ({ const Value t255994[] = {TX(16481), Value(0.17), Value(0.036), Value(0.023), TX(4311)}; invoke(t255993, NM(122), SITE(168482), t255994, uint32_t(5)); }); });
return undefined;
}
// talk 159985
Value w18973(const Call& c) { (void)c;     Value a2_101699 = c[0]; 
return ({ Obj* t256339 = object(3); copyInto(t256339, a2_101699); t256339->put(NM(246), ({ const Value t256342 = ({ const Value t256340 = get(a2_101699, NM(246), SITE(168774)); ({ const Value t256341[] = {Value(function(w18974, "", 1, {}, 2))}; invoke(t256340, NM(52), SITE(168775), t256341, uint32_t(1)); }); }); ({ const Value t256343[] = {Value(function(w18975, "", 1, {}, 2))}; invoke(t256342, NM(16), SITE(168776), t256343, uint32_t(1)); }); })); t256339->put(NM(53), Value(function(w18976, "at", 1, {a2_101699}, 2))); Value{t256339}; });
}
// function 160099
Value w19008(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101786 = c[0]; 
const Value t256598 = c2_101786; needObject(t256598); Value P14_101787 = get(t256598, NM(633), SITE(168947)); Value w_101788 = ({ const Value t256599[] = {TX(2880), get(P14_101787, NM(447), SITE(168948))}; construct(G.Way2_4924, t256599, uint32_t(2)); }); double x_101789 = (num(get(P14_101787, NM(257), SITE(168949))) - 0.1); Value tube7_101790 = ({ const Value t256600[] = {get(P14_101787, NM(200), SITE(168950)), TX(4197)}; call(G.has8_5047, undefined, t256600, uint32_t(2)); });
(void)({ const Value t256607 = ({ const Value t256605 = ({ const Value t256603 = ({ const Value t256601 = w_101788; ({ const Value t256602[] = {TX(61), Value(1.4)}; invoke(t256601, NM(922), SITE(168951), t256602, uint32_t(2)); }); }); ({ const Value t256604[] = {TX(790), Value(0.2)}; invoke(t256603, NM(922), SITE(168952), t256604, uint32_t(2)); }); }); ({ const Value t256606[] = {Value(x_101789), Value(0.9)}; invoke(t256605, NM(918), SITE(168953), t256606, uint32_t(2)); }); }); ({ const Value t256608[] = {Value(1.0)}; invoke(t256607, NM(644), SITE(168954), t256608, uint32_t(1)); }); });
Value t0_101791 = get(w_101788, NM(122), SITE(168955));
(void)({ const Value t256617 = ({ const Value t256615 = ({ const Value t256613 = ({ const Value t256611 = ({ const Value t256609 = w_101788; ({ const Value t256610[] = {TX(790), Value(3.0), made(SHAPE(883), {made(SHAPE(932), {listed({Value(0.08), Value(0.56)})})})}; invoke(t256609, NM(922), SITE(168956), t256610, uint32_t(3)); }); }); ({ const Value t256612[] = {TX(61), Value(0.8)}; invoke(t256611, NM(922), SITE(168957), t256612, uint32_t(2)); }); }); ({ const Value t256614[] = {get(P14_101787, NM(447), SITE(168958)), Value(1.0)}; invoke(t256613, NM(918), SITE(168959), t256614, uint32_t(2)); }); }); ({ const Value t256616[] = {TX(816), Value(1.0)}; invoke(t256615, NM(922), SITE(168960), t256616, uint32_t(2)); }); }); invoke(t256617, NM(75), SITE(168961), nullptr, uint32_t(0)); });
return made(SHAPE(2578), {get(w_101788, NM(122), SITE(168962)), Value(array()), listed({listed({Value(1.2), TX(296), Value(2.0), Value(0.5)}), listed({add(t0_101791, Value(2.5)), TX(296), Value(2.0), Value(0.5)})}), Value(function(w19009, "at", 1, {w_101788, t0_101791, P14_101787}, 2))});
}
// function 160122
Value w19015(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101808 = c[0]; 
const Value t256691 = c2_101808; needObject(t256691); Value P14_101809 = get(t256691, NM(633), SITE(169002)); Value w_101810 = ({ const Value t256692[] = {TX(2880), get(P14_101809, NM(447), SITE(169003))}; construct(G.Way2_4924, t256692, uint32_t(2)); });
(void)({ const Value t256703 = ({ const Value t256701 = ({ const Value t256699 = ({ const Value t256697 = ({ const Value t256695 = ({ const Value t256693 = w_101810; ({ const Value t256694[] = {Value(1.0)}; invoke(t256693, NM(644), SITE(169004), t256694, uint32_t(1)); }); }); ({ const Value t256696[] = {TX(730), Value(3.0)}; invoke(t256695, NM(922), SITE(169005), t256696, uint32_t(2)); }); }); ({ const Value t256698[] = {TX(1217), Value(3.0)}; invoke(t256697, NM(922), SITE(169006), t256698, uint32_t(2)); }); }); ({ const Value t256700[] = {TX(950), Value(1.6)}; invoke(t256699, NM(922), SITE(169007), t256700, uint32_t(2)); }); }); ({ const Value t256702[] = {TX(1054), Value(2.6)}; invoke(t256701, NM(922), SITE(169008), t256702, uint32_t(2)); }); }); invoke(t256703, NM(75), SITE(169009), nullptr, uint32_t(0)); });
return made(SHAPE(2578), {get(w_101810, NM(122), SITE(169010)), Value(array()), Value(array()), Value(function(w19016, "at", 1, {w_101810}, 2))});
}
// function 160862
Value w19142(const Call& c) { Globals& G = *now_; (void)c;   const Value bottle2_102133 = c.fn->held_()[0];  Value p2_102134 = c[0]; 
(void)({ const Value t257531 = p2_102134; ({ const Value t257532[] = {Value((-0.42)), Value((-0.34)), Value(0.84), Value(0.78), TX(16652), G.INK13_5082, Value(0.12)}; invoke(t257531, NM(126), SITE(169491), t257532, uint32_t(7)); }); });
(void)({ const Value t257533 = p2_102134; ({ const Value t257534[] = {Value((-0.3)), Value((-0.26)), Value(0.6), Value(0.56), TX(16653), Value(0.0), Value(0.06)}; invoke(t257533, NM(126), SITE(169492), t257534, uint32_t(7)); }); });
{ double a2_102135 = (-0.24);
for (; (a2_102135 < 0.3); (void)(a2_102135 = (a2_102135 + 0.12))) {
{
(void)({ const Value t257536 = p2_102134; ({ const Value t257537[] = {listed({listed({Value(a2_102135), Value((-0.25))}), listed({Value(a2_102135), Value(0.29)})}), TX(16654), Value(0.016)}; invoke(t257536, NM(183), SITE(169493), t257537, uint32_t(3)); }); });
(void)({ const Value t257538 = p2_102134; ({ const Value t257539[] = {listed({listed({Value((-0.29)), Value(a2_102135)}), listed({Value(0.29), Value(a2_102135)})}), TX(16655), Value(0.009)}; invoke(t257538, NM(183), SITE(169494), t257539, uint32_t(3)); }); });
}
} }
(void)({ const Value t257540 = p2_102134; ({ const Value t257541[] = {Value(0.46), Value((-0.3)), Value(0.2), Value(0.62), TX(210), G.INK13_5082, Value(0.03)}; invoke(t257540, NM(126), SITE(169495), t257541, uint32_t(7)); }); });
(void)({ const Value t257542 = p2_102134; ({ const Value t257543[] = {Value(0.5), Value((-0.1)), Value(0.06), Value(0.12), TX(4443), G.INK13_5082, Value(0.01)}; invoke(t257542, NM(126), SITE(169496), t257543, uint32_t(7)); }); });
if (truthy(bottle2_102133)) {
(void)({ const Value t257544 = p2_102134; ({ const Value t257545[] = {Value((-0.02)), Value(0.02), Value(function(w19143, "", 1, {}, 2)), Value(0.4)}; invoke(t257544, NM(431), SITE(169497), t257545, uint32_t(4)); }); });
} else {
(void)({ const Value t257546 = p2_102134; ({ const Value t257547[] = {Value(0.02), Value(0.02), Value(function(w19144, "", 1, {}, 2)), Value(0.5)}; invoke(t257546, NM(431), SITE(169498), t257547, uint32_t(4)); }); });
}
return undefined;
}
// function 161849
Value w19183(const Call& c) { Globals& G = *now_; (void)c;     const Value t257744 = listOf(c[0]); Value t_102269 = element(t257744, 0.0); Value q2_102270 = tail(t257744, 1); 
return ({ Arr* t257745 = array(2); t257745->push(Value(Jmax(0.6, (num(t_102269) - G.HALF8_5156)))); spread(t257745, q2_102270); Value{t257745}; });
}
// function 162149
Value w19194(const Call& c) { (void)c;   const Value who4_102285 = c.fn->held_()[0]; const Value when_102286 = c.fn->held_()[1];  Value l_102287 = c[0]; 
return Value((equal(element(l_102287, 1.0), who4_102285) && equal(element(l_102287, 2.0), when_102286)));
}
// function 162538
Value w19309(const Call& c) { (void)c;      
return Value(1.0);
}
// wetOf 162565
Value w19327(const Call& c) { Globals& G = *now_; (void)c;     Value stamp3_102614 = c[0]; Value w_102615 = c[1]; 
double r_102616 = Jmod(std::fabs((std::sin(((num(stamp3_102614) * 127.1) + 3.3)) * 9973.0)), 1.0); Value z_102617 = ({ const Value t258536[] = {w_102615}; call(G.season4_5176, undefined, t258536, uint32_t(1)); });
return Value((equal(z_102617, TX(4062)) ? ((r_102616 < 0.3) ? 2.0 : ((r_102616 < 0.45) ? 1.0 : ((r_102616 < 0.55) ? 3.0 : 0.0))) : (equal(z_102617, TX(4064)) ? ((r_102616 < 0.14) ? 1.0 : 0.0) : ((r_102616 < 0.34) ? 1.0 : ((r_102616 < 0.44) ? 3.0 : 0.0)))));
}
// function 163011
Value w19367(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_102720 = c.fn->held_()[0];  Value e_102721 = c[0]; 
(void)({ const Value t258908 = get(self, NM(524), SITE(170608)); ({ const Value t258909[] = {id_102720}; invoke(t258908, NM(496), SITE(170609), t258909, uint32_t(1)); }); });
(void)({ const Value t258911 = add(({ const Value t258910 = global(NM(511), SITE(170610)); invoke(t258910, NM(939), SITE(170611), nullptr, uint32_t(0)); }), Value(30000.0)); set(self, NM(1558), t258911, SITE(170612)); t258911; });
(void)({ const Value t258912 = global(NM(2280), SITE(170613)); ({ const Value t258913[] = {TX(16717), e_102721}; invoke(t258912, NM(36), SITE(170614), t258913, uint32_t(2)); }); });
return undefined;
}
// function 163402
Value w19421(const Call& c) { (void)c;     Value p2_102884 = c[0]; 
(void)({ const Value t259511 = p2_102884; ({ const Value t259512[] = {Value((-0.012)), Value((-0.05)), Value(0.024), Value(0.1), TX(16725), Value(1.0)}; invoke(t259511, NM(126), SITE(171197), t259512, uint32_t(6)); }); });
(void)({ const Value t259513 = p2_102884; ({ const Value t259514[] = {Value((-0.028)), Value(0.04), Value(0.056), Value(0.03), TX(16725), Value(1.0)}; invoke(t259513, NM(126), SITE(171198), t259514, uint32_t(6)); }); });
return undefined;
}
// bonnet 163843
Value w19492(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_103120 = c[0]; Value V3_103121 = c[1]; Value G16_103122 = c[2]; Value rudy_103123 = c[3]; Value R3_103124 = c[4]; 
Value L3_103125 = get(get(get(self, NM(930), SITE(172121)), NM(1146), SITE(172122)), NM(851), SITE(172123)); Value q2_103126 = ({ const Value t260433 = L3_103125; !truthy(t260433) ? t260433 : (truthy(get(G16_103122, NM(555), SITE(172126))) ? get(L3_103125, NM(776), SITE(172124)) : get(L3_103125, NM(1279), SITE(172125))); });
if ((!truthy(q2_103126) || less(lengthOf(q2_103126, SITE(172127)), Value(3.0), 0))) {
return undefined;
}
double w_103127 = ({ Value t260436 = element(({ const Value t260434 = q2_103126; ({ const Value t260435[] = {Value((-1.0))}; invoke(t260434, NM(53), SITE(172128), t260435, uint32_t(1)); }); }), 0.0); (num(t260436) - num(element(element(q2_103126, 0.0), 0.0))); }); Value m3_103128 = (truthy(R3_103124) ? get(get(self, NM(445), SITE(172129)), NM(670), SITE(172130)) : (truthy(rudy_103123) ? Value((num(get(get(get(get(self, NM(445), SITE(172131)), NM(53), SITE(172132)), NM(1491), SITE(172133)), NM(7), SITE(172134))) - 0.02)) : add(get(get(get(get(self, NM(445), SITE(172135)), NM(53), SITE(172136)), NM(632), SITE(172137)), NM(7), SITE(172138)), Value(0.1))));
(void)({ const Value t260437 = p_103120; ({ const Value t260438[] = {({ const Value t260439 = V3_103121; ({ const Value t260440[] = {m3_103128}; invoke(t260439, NM(83), SITE(172139), t260440, uint32_t(1)); }); }), ({ Value t260441 = get(V3_103121, NM(88), SITE(172140)); add(t260441, Value((0.05 * num(get(V3_103121, NM(135), SITE(172141)))))); }), Value(function(w19493, "", 1, {Value(w_103127), self}, 2))}; invoke(t260437, NM(53), SITE(172142), t260438, uint32_t(3)); }); });
return undefined;
}
// function 163942
Value w19519(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ Value t260600 = get(self, NM(360), SITE(172271)); ({ const Value t260599 = Value(object()); set(t260600, NM(3970), t260599, SITE(172272)); t260599; }); });
return undefined;
}
// function 164049
Value w19549(const Call& c) { (void)c;   const Value step4_103249 = c.fn->held_()[0];  Value q2_103260 = c[0]; 
return Value(equal(get(q2_103260, NM(49), SITE(172507)), step4_103249));
}
// spot4 164277
Value w19588(const Call& c) { (void)c;     Value P14_103363 = c[0]; 
return Value(({ Value t261063 = add(get(P14_103363, NM(126), SITE(172706)), Value(0.3)); Jmin(num(t261063), (num(get(P14_103363, NM(300), SITE(172707))) - 1.6)); }));
}
// now 164734
Value w19650(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return get(self, NM(939), SITE(172954));
}
// hand3 165619
Value w19780(const Call& c) { (void)c;     Value p_104032 = c[0]; Value s2_104033 = c[1]; Value a2_104034 = c[2]; Value b_104035 = c[3]; Value z_104036 = c[4]; Value col_104037 = c[5]; Value w_104038 = c[6]; 
return ({ const Value t262671 = ({ Arr* t262670 = array(1); spread(t262670, s2_104033); Value{t262670}; }); ({ const Value t262672[] = {Value(function(w19781, "", 2, {p_104032, a2_104034, z_104036, b_104035, col_104037, w_104038}, 2))}; invoke(t262671, NM(21), SITE(173706), t262672, uint32_t(1)); }); });
}
// frame 165782
Value w19800(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_104061 = c[0]; 
if (truthy(({ const Value t262891 = ({ const bool t262886 = !truthy(get(get(self, NM(82), SITE(173918)), NM(1855), SITE(173919))); t262886 ? Value(t262886) : get(global(NM(5), SITE(173920)), NM(952), SITE(173921)); }); truthy(t262891) ? t262891 : ({ Value t262888; t262888 = ({ const Value t262889 = get(self, NM(3524), SITE(173922)); const Value t262890 = get(t262889, NM(2855), SITE(173923)); if (t262890.none()) goto L262887; call(t262890, t262889, nullptr, uint32_t(0)); }); L262887: t262888; }); }))) {
return undefined;
}
Value w_104062 = get(get(self, NM(128), SITE(173924)), NM(3513), SITE(173925)); Value h4_104063 = get(get(self, NM(128), SITE(173926)), NM(3559), SITE(173927));
if (((!truthy(w_104062) || !truthy(h4_104063)) || !truthy(get(self, NM(217), SITE(173928))))) {
return undefined;
}
if (((!equal(w_104062, get(self, NM(4), SITE(173929))) || !equal(h4_104063, get(self, NM(182), SITE(173930)))) || ({ Value t262892 = get(self, NM(2591), SITE(173931)); !equal(t262892, global(NM(1112), SITE(173932))); }))) {
{
(void)({ const Value t262893 = self; ({ const Value t262894[] = {w_104062, h4_104063}; invoke(t262893, NM(3846), SITE(173933), t262894, uint32_t(2)); }); });
(void)({ const bool t262895 = true; set(self, NM(1273), Value(t262895), SITE(173934)); t262895; });
}
}
if (({ Value t262900 = get(self, NM(442), SITE(173935)); !equal(t262900, Value(!!truthy(({ Value t262897; t262897 = get(({ const Value t262898 = get(self, NM(3524), SITE(173936)); const Value t262899 = get(t262898, NM(4001), SITE(173937)); if (t262899.none()) goto L262896; call(t262899, t262898, nullptr, uint32_t(0)); }), NM(442), SITE(173938)); L262896: t262897; })))); })) {
(void)({ const Value t262901 = self; invoke(t262901, NM(1953), SITE(173939), nullptr, uint32_t(0)); });
}
if (truthy(get(self, NM(523), SITE(173940)))) {
{
if (truthy(({ const Value t262904 = get(self, NM(101), SITE(173941)); !truthy(t262904) ? t262904 : Value(({ Value t262903 = get(self, NM(122), SITE(173942)); less(t262903, ({ Value t262902 = G.END_5345; element(t262902, get(self, NM(101), SITE(173943))); }), 0); })); }))) {
(void)({ const Value t262905 = self; invoke(t262905, NM(1637), SITE(173944), nullptr, uint32_t(0)); });
}
if (truthy(get(self, NM(1915), SITE(173945)))) {
(void)({ const Value t262906 = self; invoke(t262906, NM(1839), SITE(173946), nullptr, uint32_t(0)); });
}
if (!truthy(get(self, NM(1273), SITE(173947)))) {
return undefined;
}
(void)({ const bool t262907 = false; set(self, NM(1273), Value(t262907), SITE(173948)); t262907; });
(void)({ const Value t262908 = self; invoke(t262908, NM(3325), SITE(173949), nullptr, uint32_t(0)); });
(void)({ const Value t262909 = self; invoke(t262909, NM(307), SITE(173950), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t262911 = self; Value t262910 = get(t262911, NM(103), SITE(173951)); if (!truthy(t262910)) { t262910 = ({ Value t262913; t262913 = ({ const Value t262914 = get(self, NM(3524), SITE(173953)); const Value t262915 = get(t262914, NM(4002), SITE(173954)); if (t262915.none()) goto L262912; ({ const Value t262916[] = {TX(6954), Value((-45.0))}; call(t262915, t262914, t262916, uint32_t(2)); }); }); L262912: t262913; }); set(t262911, NM(103), t262910, SITE(173952)); } t262910; });
(void)({ Value t262918; t262918 = ({ const Value t262919 = get(get(self, NM(3524), SITE(173955)), NM(902), SITE(173956)); if (t262919.none()) goto L262917; ({ const Value t262920[] = {TX(2848), G.HEARD_5351}; invoke(t262919, NM(371), SITE(173957), t262920, uint32_t(2)); }); }); L262917: t262918; });
(void)({ Value t262922; t262922 = ({ const Value t262923 = get(get(self, NM(3524), SITE(173958)), NM(902), SITE(173959)); if (t262923.none()) goto L262921; ({ const Value t262924[] = {Value(array())}; invoke(t262923, NM(2411), SITE(173960), t262924, uint32_t(1)); }); }); L262921: t262922; });
Value wait_104064 = ({ const Value t262926 = add(({ const Value t262925 = get(self, NM(856), SITE(173961)); truthy(t262925) ? t262925 : Value(0.0); }), dt_104061); set(self, NM(856), t262926, SITE(173962)); t262926; });
if (less(wait_104064, Value(0.012), 0)) {
return undefined;
}
(void)({ const double t262927 = 0.0; set(self, NM(856), Value(t262927), SITE(173963)); t262927; });
(void)({ const Value t262928 = self; ({ const Value t262929[] = {Value(Jmin(num(wait_104064), 0.1))}; invoke(t262928, NM(397), SITE(173964), t262929, uint32_t(1)); }); });
(void)({ const Value t262930 = self; invoke(t262930, NM(307), SITE(173965), nullptr, uint32_t(0)); });
return undefined;
}
// clock 167682
Value w20039(const Call& c) { (void)c;     Value q2_105188 = c[0]; 
return made(SHAPE(2727), {Value(5.8), Value((-0.24)), Value(8.2), listed({TX(3316), Value(2.4), Value(17.0)}), listed({Value(214.0), Value(206.0), Value(200.0)}), listed({listed({Value(2.6), Value(1.7), Value(2.6), Value(1.3), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.35)})}), listed({listed({Value(0.8), TX(14113), Value((-16.0)), Value(0.5)}), listed({Value(1.9), TX(4408), Value((-2.0)), Value(0.5)}), listed({Value(2.0), TX(1132), Value((-14.0)), Value(0.5)}), listed({Value(3.6), TX(3937), Value((-4.0)), Value(0.5)}), listed({Value(4.35), TX(3937), Value((-3.0)), Value(0.5)}), listed({Value(6.4), TX(693), Value((-2.0)), Value(0.7)})}), Value(function(w20040, "back", 1, {}, 2)), Value(function(w20041, "live", 2, {}, 2))});
}
// function 167899
Value w20080(const Call& c) { (void)c;     Value p2_105275 = c[0]; 
{ double i_105276 = 0.0;
for (; (i_105276 < 4.0); (i_105276 = (i_105276 + 1.0))) {
(void)({ const Value t265884 = p2_105275; ({ const Value t265885[] = {Value(0.0), Value(0.0), Value(function(w20081, "", 1, {}, 2)), Value((0.5 - (i_105276 * 0.28)))}; invoke(t265884, NM(431), SITE(176001), t265885, uint32_t(4)); }); });
} }
return undefined;
}
// function 168243
Value w20134(const Call& c) { (void)c;     Value p2_105425 = c[0]; 
(void)({ const Value t266285 = p2_105425; ({ const Value t266286[] = {Value(0.0), Value((-0.2)), Value(0.0), Value(0.085), made(SHAPE(829), {Value(1.0), Value(1.0)})}; invoke(t266285, NM(930), SITE(176166), t266286, uint32_t(5)); }); });
(void)({ const Value t266287 = p2_105425; ({ const Value t266288[] = {TX(17415), Value(0.0), Value(0.36), Value(0.1), TX(1636)}; invoke(t266287, NM(122), SITE(176167), t266288, uint32_t(5)); }); });
return undefined;
}
// constructor 168692
Value w20212(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_105612 = c[0]; 
(void)({ const Value t266903[] = {app_105612, TX(17515), Value(array())}; superCall(self, c.fn, t266903, uint32_t(3), fresh); });
(void)({ const Value t266904 = get(self, NM(82), SITE(176385)); ({ const Value t266905[] = {TX(17036), TX(17234)}; invoke(t266904, NM(2357), SITE(176386), t266905, uint32_t(2)); }); });
(void)({ const Value t266906 = self; invoke(t266906, NM(2277), SITE(176387), nullptr, uint32_t(0)); });
return self;
}
// function 169292
Value w20283(const Call& c) { Globals& G = *now_; (void)c;   const Value t_105910 = c.fn->held_()[0];  Value p2_105912 = c[0]; 
return ({ const Value t267504[] = {p2_105912, t_105910, Value(1.8), Value(2.5), Value(26.0), Value(2.0)}; call(G.rain_5423, undefined, t267504, uint32_t(6)); });
}
// function 169955
Value w20397(const Call& c) { Globals& G = *now_; (void)c;   const Value t_106178 = c.fn->held_()[0]; const Value go4_106180 = c.fn->held_()[1];  Value x_106182 = c[0]; Value k_106183 = c[1]; 
return ({ double t268402 = (num(k_106183) * 0.92); f653(x_106182, TX(1106), Value(0.0), Value(0.0), Value(t268402), ({ Obj* t268400 = object(5); t268400->put(NM(123), t_106178); t268400->put(NM(114), Value((-1.0))); t268400->put(NM(291), Value(function(w20398, "tint", 1, {}, 2))); t268400->put(NM(49), Value(5.0)); copyInto(t268400, ((less(go4_106180, Value(0.0), 1) && less(go4_106180, Value(9.0), 0)) ? made(SHAPE(2375), {Value((num(go4_106180) * 2.6))}) : made(SHAPE(2805), {Value((0.4 * num(({ const Value t268401[] = {t_106178, Value(2.0), Value(3.0)}; call(G.st3_5365, undefined, t268401, uint32_t(3)); }))))}))); Value{t268400}; })); });
}
// function 169960
Value w20399(const Call& c) { (void)c;     Value p2_106185 = c[0]; 
(void)({ const Value t268403 = p2_106185; ({ const Value t268404[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value(0.24), Value(0.0)}), listed({Value(0.19), Value(0.17)}), listed({Value((-0.19)), Value(0.17)})}), TX(17270)}; invoke(t268403, NM(221), SITE(177143), t268404, uint32_t(2)); }); });
(void)({ const Value t268405 = p2_106185; ({ const Value t268406[] = {listed({listed({Value((-0.06)), Value(0.085)}), listed({Value(0.06), Value(0.085)})}), TX(5340), Value(0.008)}; invoke(t268405, NM(183), SITE(177144), t268406, uint32_t(3)); }); });
(void)({ const Value t268407 = p2_106185; ({ const Value t268408[] = {listed({listed({Value(0.0), Value(0.03)}), listed({Value(0.0), Value(0.14)})}), TX(5340), Value(0.008)}; invoke(t268407, NM(183), SITE(177145), t268408, uint32_t(3)); }); });
return undefined;
}
// over 169988
Value w20406(const Call& c) { (void)c;     Value p_106198 = c[0]; 
(void)({ const Value t268447 = p_106198; ({ const Value t268448[] = {listed({listed({Value(1.6), Value(5.0)}), listed({Value(1.6), Value(2.4)})}), TX(4480), Value(0.015)}; invoke(t268447, NM(183), SITE(177164), t268448, uint32_t(3)); }); });
(void)({ const Value t268449 = p_106198; ({ const Value t268450[] = {Value(1.6), Value(2.36), Value(0.5), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.8)}; invoke(t268449, NM(314), SITE(177165), t268450, uint32_t(5)); }); });
(void)({ const Value t268451 = p_106198; ({ const Value t268452[] = {Value(1.6), Value(2.36), Value(0.045), TX(16989), Value(0.0)}; invoke(t268451, NM(112), SITE(177166), t268452, uint32_t(5)); }); });
return undefined;
}
// back 170158
Value w20431(const Call& c) { Globals& G = *now_; (void)c;     Value p_106257 = c[0]; Value w_106258 = c[1]; Value h4_106259 = c[2]; 
(void)({ const Value t268654[] = {p_106257, w_106258, h4_106259, TX(17813), TX(17814)}; call(G.night10_5427, undefined, t268654, uint32_t(5)); });
Value l_106260 = listed({listed({Value((-0.2)), Value(0.3)})});
{ double i_106261 = 0.0;
for (; (i_106261 <= 14.0); (i_106261 = (i_106261 + 1.0))) {
(void)({ const Value t268656 = l_106260; ({ const Value t268657[] = {listed({Value((({ double t268658 = (i_106261 / 14.0); (t268658 * num(add(w_106258, Value(0.4)))); }) - 0.2)), Value((0.45 + (0.5 * num(({ const Value t268659[] = {Value(i_106261), Value(11.0)}; call(G.hash_224, undefined, t268659, uint32_t(2)); })))))})}; invoke(t268656, NM(2), SITE(177257), t268657, uint32_t(1)); }); });
} }
(void)({ const Value t268660 = l_106260; ({ const Value t268661[] = {listed({add(w_106258, Value(0.2)), Value(0.3)})}; invoke(t268660, NM(2), SITE(177258), t268661, uint32_t(1)); }); });
(void)({ const Value t268662 = p_106257; ({ const Value t268663[] = {l_106260, TX(17815), Value(0.0)}; invoke(t268662, NM(221), SITE(177259), t268663, uint32_t(3)); }); });
(void)({ const Value t268664 = p_106257; ({ const Value t268665[] = {Value((-0.1)), Value((-2.0)), add(w_106258, Value(0.2)), Value(2.42), ({ const Value t268666 = p_106257; ({ const Value t268667[] = {Value(0.0), Value(0.42), Value(0.0), Value((-0.7)), listed({Value(0.0), TX(17816)}), listed({Value(1.0), TX(17817)})}; invoke(t268666, NM(236), SITE(177260), t268667, uint32_t(6)); }); }), Value(0.0)}; invoke(t268664, NM(126), SITE(177261), t268665, uint32_t(6)); }); });
{ double i_106262 = 0.0;
for (; (i_106262 < 34.0); (i_106262 = (i_106262 + 1.0))) {
{
double a2_106263 = (num(({ const Value t268669[] = {Value(i_106262), Value(1.0)}; call(G.hash_224, undefined, t268669, uint32_t(2)); })) * num(w_106258)); double b_106264 = (0.34 - (0.95 * Jpow(num(({ const Value t268670[] = {Value(i_106262), Value(2.0)}; call(G.hash_224, undefined, t268670, uint32_t(2)); })), 1.4))); double s2_106265 = (0.12 + (0.3 * (0.4 - b_106264)));
(void)({ const Value t268671 = p_106257; ({ const Value t268672[] = {listed({listed({Value(a2_106263), Value(b_106264)}), listed({Value((a2_106263 + s2_106265)), Value((b_106264 + 0.03))}), listed({Value((a2_106263 + (s2_106265 * 1.8))), Value((b_106264 - 0.01))})}), TX(17818), Value(0.008)}; invoke(t268671, NM(183), SITE(177262), t268672, uint32_t(3)); }); });
}
} }
(void)({ const Value t268673 = p_106257; ({ const Value t268674[] = {Value((-0.1)), Value(0.3), add(w_106258, Value(0.2)), Value(0.02), TX(4480), Value(0.0)}; invoke(t268673, NM(126), SITE(177263), t268674, uint32_t(6)); }); });
return undefined;
}
// function 170382
Value w20459(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_106350 = c.fn->held_()[0]; const Value r_106352 = c.fn->held_()[1]; const Value b_106351 = c.fn->held_()[2];  Value __106354 = c[0]; Value i_106355 = c[1]; 
return listed({add(a2_106350, Value((num(r_106352) * num(({ const Value t268902[] = {Value(({ double t268903 = ((num(i_106355) * num(G.TAU86_5462)) / 6.0); (t268903 + (num(a2_106350) * 9.0)); }))}; call(G.cos10_5467, undefined, t268902, uint32_t(1)); }))))), add(b_106351, Value((num(r_106352) * num(({ const Value t268904[] = {Value(({ double t268905 = ((num(i_106355) * num(G.TAU86_5462)) / 6.0); (t268905 + (num(a2_106350) * 9.0)); }))}; call(G.sin11_5466, undefined, t268904, uint32_t(1)); })))))});
}
// live 171000
Value w20595(const Call& c) { Globals& G = *now_; (void)c;     Value p_106783 = c[0]; Value t_106784 = c[1]; Value q3_106785 = c[2]; 
double y_106786 = ((num(get(q3_106785, NM(200), SITE(177858))) / 2.0) - 0.15); Value u_106787 = ({ const Value t269933[] = {q3_106785, t_106784, Value(0.6), Value(0.5)}; call(G.since_5511, undefined, t269933, uint32_t(4)); }); Value v_106788 = ({ const Value t269934[] = {q3_106785, t_106784, Value(1.4), Value(1.2)}; call(G.since_5511, undefined, t269934, uint32_t(4)); });
(void)({ const Value t269935 = p_106783; ({ const Value t269936[] = {Value(0.13), Value(y_106786), Value(function(w20596, "", 1, {u_106787, v_106788}, 2)), Value(0.03)}; invoke(t269935, NM(431), SITE(177859), t269936, uint32_t(4)); }); });
(void)f5991(p_106783, TX(4712), Value(0.02), Value((y_106786 + 0.08)), Value(0.15), 0.8, get(G.CUFF_5515, NM(58), SITE(177860)));
(void)({ double t269939 = ((y_106786 + 0.16) + (0.004 * num(({ const Value t269937[] = {t_106784}; call(G.sin11_5466, undefined, t269937, uint32_t(1)); })))); f5991(p_106783, TX(4712), Value(0.53), Value(t269939), Value(0.1), 0.75, ({ Obj* t269938 = object(2); copyInto(t269938, get(G.CUFF_5515, NM(4018), SITE(177861))); t269938->put(NM(114), Value((-1.0))); Value{t269938}; })); });
return undefined;
}
// function 171064
Value w20612(const Call& c) { Globals& G = *now_; (void)c;     Value p_106830 = c[0]; Value w_106831 = c[1]; Value h4_106832 = c[2]; 
(void)({ const Value t270027[] = {p_106830, w_106831, h4_106832, made(SHAPE(2852), {Value(0.46), listed({TX(18039), TX(18040)}), listed({TX(18041), TX(18042)}), TX(18043), TX(18044), listed({Value(0.8), Value(0.14)})})}; call(G.FAR13_5514, undefined, t270027, uint32_t(4)); });
(void)({ const Value t270028 = p_106830; ({ const Value t270029[] = {Value((-0.1)), Value((num(h4_106832) * 0.9)), add(w_106831, Value(0.2)), Value((num(h4_106832) * 0.2)), TX(17908), G.INK21_5463, Value(0.0), Value(0.005)}; invoke(t270028, NM(126), SITE(177893), t270029, uint32_t(8)); }); });
(void)({ const Value t270030 = p_106830; ({ const Value t270031[] = {listed({listed({Value(1.42), Value((num(h4_106832) * 0.9))}), listed({Value(1.52), Value((num(h4_106832) * 0.9))}), listed({Value(1.8), Value((num(h4_106832) * 0.24))}), listed({Value(1.7), Value((num(h4_106832) * 0.24))})}), TX(17908), G.INK21_5463, Value(0.005)}; invoke(t270030, NM(221), SITE(177894), t270031, uint32_t(4)); }); });
(void)({ const Value t270032 = p_106830; ({ const Value t270033[] = {Value((-0.1)), Value((num(h4_106832) * 0.86)), add(w_106831, Value(0.2)), Value((num(h4_106832) * 0.045)), TX(234), Value(0.0)}; invoke(t270032, NM(126), SITE(177895), t270033, uint32_t(6)); }); });
return undefined;
}
// live 171125
Value w20625(const Call& c) { Globals& G = *now_; (void)c;     Value p_106872 = c[0]; Value t_106873 = c[1]; Value q3_106874 = c[2]; 
Value e_106875 = ({ Value t270114; t270114 = ({ const Value t270117 = ({ const Value t270116 = ({ const Value t270115 = get(q3_106874, NM(302), SITE(177940)); if (t270115.none()) goto L270113; get(t270115, NM(77), SITE(177941)); }); if (t270116.none()) goto L270113; get(t270116, NM(1983), SITE(177942)); }); if (t270117.none()) goto L270113; get(t270117, NM(75), SITE(177943)); }); L270113: t270114; }); bool car3_106876 = (!equal(e_106875, TX(2963)) && !equal(e_106875, TX(2397)));
(void)({ double t270123 = (num(({ const Value t270118[] = {q3_106874, Value(1.25)}; call(G.pit2_5510, undefined, t270118, uint32_t(2)); })) - (car3_106876 ? 0.08 : 0.02)); f5983(p_106872, TX(2452), 0.62, Value(t270123), 1.25, made(SHAPE(2855), {t_106873, TX(919), listed({Value(0.22), Value((-0.34))}), Value(function(w20626, "what", 2, {}, 2)), ({ const Value t270119 = q3_106874; ({ const Value t270120[] = {TX(2452), t_106873}; invoke(t270119, NM(2285), SITE(177944), t270120, uint32_t(2)); }); }), TX(4653), Value((truthy(get(q3_106874, NM(919), SITE(177945))) ? 1.2 : 0.6)), (truthy(({ const Value t270122 = get(q3_106874, NM(919), SITE(177946)); !truthy(t270122) ? t270122 : Value(less(({ const Value t270121[] = {q3_106874, t_106873}; call(G.now3_5512, undefined, t270121, uint32_t(2)); }), Value(2.4), 0)); })) ? TX(4633) : TX(2)), Value((truthy(get(q3_106874, NM(919), SITE(177947))) ? (-0.08) : 0.0))})); });
(void)({ const Value t270124[] = {p_106872, t_106873, Value(1.0), Value((num(({ const Value t270125[] = {q3_106874, Value(1.25)}; call(G.pit2_5510, undefined, t270125, uint32_t(2)); })) - 0.3)), Value(3.0)}; call(G.steam3_5426, undefined, t270124, uint32_t(5)); });
if (car3_106876) {
{
(void)({ const Value t270126 = p_106872; ({ const Value t270127[] = {Value((-0.1)), Value((-0.1)), Value(2.0), Value((num(get(q3_106874, NM(200), SITE(177948))) * 0.15)), TX(17959), G.INK21_5463, Value(0.0), Value(0.004)}; invoke(t270126, NM(126), SITE(177949), t270127, uint32_t(8)); }); });
(void)({ const Value t270128 = p_106872; ({ const Value t270129[] = {Value((-0.1)), Value(((num(get(q3_106874, NM(200), SITE(177950))) * 0.15) - 0.12)), Value(2.0), Value(0.014), TX(4480), Value(0.0)}; invoke(t270128, NM(126), SITE(177951), t270129, uint32_t(6)); }); });
(void)({ const Value t270130 = p_106872; ({ const Value t270131[] = {Value((-0.1)), Value((num(get(q3_106874, NM(200), SITE(177952))) - 0.05)), Value(2.0), Value(0.2), TX(17959), G.INK21_5463, Value(0.0), Value(0.004)}; invoke(t270130, NM(126), SITE(177953), t270131, uint32_t(8)); }); });
}
}
return undefined;
}
// function 171856
Value w20742(const Call& c) { (void)c;   const Value f3_107116 = c.fn->held_()[0];  Value k_107119 = c[0]; 
return Value((equal(element(get(get(f3_107116, NM(217), SITE(179041)), NM(235), SITE(179042)), k_107119), Value(true)) || less(element(get(get(f3_107116, NM(217), SITE(179043)), NM(235), SITE(179044)), k_107119), Value(0.08), 1)));
}
// function 172116
Value w20800(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107252 = c[0]; 
return glue({TX(18218), get(c2_107252, NM(49), SITE(179646)), TX(18219), ({ const Value t271735[] = {({ const Value t271736[] = {get(c2_107252, NM(110), SITE(179647))}; call(G.ours2_4619, undefined, t271736, uint32_t(1)); })}; call(G.h3_5539, undefined, t271735, uint32_t(1)); }), TX(4841)});
}
// function 172246
Value w20862(const Call& c) { (void)c;     Value c2_107401 = c[0]; 
return get(c2_107401, NM(1961), SITE(180042));
}
// diary 172249
Value w20865(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_107405 = c[0]; 
Box* y_107406 = box(Value(0.0));
(void)({ const Value t272128 = Value(array()); set(self, NM(4030), t272128, SITE(180043)); t272128; });
return made(SHAPE(2887), {TX(3655), listed({TX(2892)}), ({ Value t272142 = ({ const Value t272134 = ({ const Value t272132 = ({ const Value t272130 = ({ const Value t272129 = get(v_107405, NM(1955), SITE(180044)); truthy(t272129) ? t272129 : Value(array()); }); ({ const Value t272131[] = {Value(function(w20866, "", 1, {}, 2))}; invoke(t272130, NM(52), SITE(180045), t272131, uint32_t(1)); }); }); ({ const Value t272133[] = {Value(function(w20867, "", 1, {self}, 2))}; invoke(t272132, NM(16), SITE(180046), t272133, uint32_t(1)); }); }); ({ const Value t272135[] = {TX(2)}; invoke(t272134, NM(17), SITE(180047), t272135, uint32_t(1)); }); }); add(t272142, ({ const Value t272140 = ({ const Value t272138 = ({ const Value t272137 = ({ Arr* t272136 = array(1); spread(t272136, get(v_107405, NM(246), SITE(180048))); Value{t272136}; }); invoke(t272137, NM(201), SITE(180049), nullptr, uint32_t(0)); }); ({ const Value t272139[] = {Value(function(w20870, "", 1, {Value(reinterpret_cast<uint64_t>(y_107406), 0), self}, 2))}; invoke(t272138, NM(16), SITE(180050), t272139, uint32_t(1)); }); }); ({ const Value t272141[] = {TX(2)}; invoke(t272140, NM(17), SITE(180051), t272141, uint32_t(1)); }); })); })});
}
// function 172255
Value w20875(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_107415 = c[0]; 
return ({ const Value t272178 = self; ({ const Value t272179[] = {g_107415}; invoke(t272178, NM(82), SITE(180088), t272179, uint32_t(1)); }); });
}
// function 172818
Value w20959(const Call& c) { Globals& G = *now_; (void)c;     Value e_107553 = c[0]; Value a2_107554 = c[1]; Value b_107555 = c[2]; 
if (equal(get(G.S36_5579, NM(1019), SITE(180591)), TX(2787))) {
(void)({ const Value t272687 = G.tour_5823; ({ const Value t272688[] = {e_107553, a2_107554, b_107555}; invoke(t272687, NM(2034), SITE(180592), t272688, uint32_t(3)); }); });
} else {
if (equal(get(G.S36_5579, NM(1019), SITE(180593)), TX(2201))) {
(void)({ const Value t272689 = G.stage_5572; ({ const Value t272690[] = {e_107553, a2_107554, b_107555}; invoke(t272689, NM(2034), SITE(180594), t272690, uint32_t(3)); }); });
} else {
(void)({ const Value t272691 = G.strip4_5571; ({ const Value t272692[] = {e_107553, a2_107554, b_107555}; invoke(t272691, NM(2034), SITE(180595), t272692, uint32_t(3)); }); });
}
}
(void)({ const Value t272693 = G.stand7_5562; ({ const Value t272694[] = {e_107553, made(SHAPE(1343), {a2_107554, b_107555})}; invoke(t272693, NM(101), SITE(180596), t272694, uint32_t(2)); }); });
Value r_107556 = get(G.S36_5579, NM(336), SITE(180597));
{ const Value t272695 = e_107553; int t272696 = -1; if (t272696 < 0 && equal(t272695, Value(1.0))) t272696 = 0; if (t272696 < 0 && equal(t272695, Value(2.0))) t272696 = 1; if (t272696 < 0 && equal(t272695, Value(3.0))) t272696 = 2; if (t272696 < 0 && equal(t272695, Value(4.0))) t272696 = 3; if (t272696 < 0 && equal(t272695, Value(5.0))) t272696 = 4; if (t272696 < 0 && equal(t272695, Value(6.0))) t272696 = 5; if (t272696 < 0 && equal(t272695, Value(7.0))) t272696 = 6; if (t272696 < 0 && equal(t272695, Value(9.0))) t272696 = 7; if (t272696 < 0 && equal(t272695, Value(10.0))) t272696 = 8; if (t272696 < 0 && equal(t272695, Value(11.0))) t272696 = 9; if (t272696 < 0 && equal(t272695, Value(12.0))) t272696 = 10; if (t272696 < 0 && equal(t272695, Value(13.0))) t272696 = 11; if (t272696 < 0 && equal(t272695, Value(14.0))) t272696 = 12; if (t272696 < 0 && equal(t272695, Value(15.0))) t272696 = 13; if (t272696 < 0 && equal(t272695, Value(16.0))) t272696 = 14; if (t272696 < 0 && equal(t272695, Value(17.0))) t272696 = 15; if (t272696 < 0 && equal(t272695, Value(18.0))) t272696 = 16; if (t272696 < 0 && equal(t272695, Value(19.0))) t272696 = 17; if (t272696 < 0 && equal(t272695, Value(21.0))) t272696 = 18; if (t272696 < 0 && equal(t272695, Value(22.0))) t272696 = 19; if (t272696 < 0 && equal(t272695, Value(23.0))) t272696 = 20; if (t272696 < 0 && equal(t272695, Value(24.0))) t272696 = 21; if (t272696 < 0 && equal(t272695, Value(25.0))) t272696 = 22; if (t272696 < 0 && equal(t272695, Value(26.0))) t272696 = 23; if (t272696 < 0 && equal(t272695, Value(28.0))) t272696 = 24; if (t272696 < 0 && equal(t272695, Value(29.0))) t272696 = 25; if (t272696 < 0 && equal(t272695, Value(30.0))) t272696 = 26; if (t272696 < 0 && equal(t272695, Value(31.0))) t272696 = 27; if (t272696 < 0 && equal(t272695, Value(20.0))) t272696 = 28; switch (t272696) {
case 0: {
if (((less(get(get(G.host3_5560, NM(939), SITE(180598)), NM(35), SITE(180599)), Value(0.0), 0) || less(a2_107554, Value(3.0), 1)) || !less(get(get(G.host3_5560, NM(939), SITE(180600)), NM(2321), SITE(180601)), Value(0.0), 1))) {
{
(void)({ const Value t272697[] = {Value(10.0)}; call(G.buzz_5616, undefined, t272697, uint32_t(1)); });
break;
}
}
(void)({ const Value t272698 = get(r_107556, NM(2023), SITE(180602)); ({ const Value t272699[] = {listed({a2_107554, b_107555})}; invoke(t272698, NM(2), SITE(180603), t272699, uint32_t(1)); }); });
if (truthy(({ const bool t272704 = less(lengthOf(get(r_107556, NM(2023), SITE(180604)), SITE(180605)), Value(2.0), 1); !t272704 ? Value(t272704) : ({ const Value t272702 = ({ const Value t272700 = get(r_107556, NM(2023), SITE(180606)); ({ const Value t272701[] = {Value((-3.0))}; invoke(t272700, NM(211), SITE(180607), t272701, uint32_t(1)); }); }); ({ const Value t272703[] = {Value(function(w20960, "", 1, {}, 2))}; invoke(t272702, NM(304), SITE(180608), t272703, uint32_t(1)); }); }); }))) {
(void)({ const Value t272705 = G.pa_5561; ({ const Value t272706[] = {Value(0.0), TX(3331)}; invoke(t272705, NM(967), SITE(180609), t272706, uint32_t(2)); }); });
}
if (truthy(({ const Value t272707 = get(get(G.S36_5579, NM(2327), SITE(180610)), NM(271), SITE(180611)); truthy(t272707) ? t272707 : get(get(G.S36_5579, NM(2327), SITE(180612)), NM(1048), SITE(180613)); }))) {
(void)({ const Value t272708[] = {element(listed({glue({TX(18406), Value(double(i32(num(b_107555)) | i32(0.0)))}), glue({TX(18407), Value(double(i32(num(b_107555)) | i32(0.0)))}), glue({TX(18408), Value(double(i32(num(b_107555)) | i32(0.0)))}), glue({TX(18409), Value(double(i32(num(b_107555)) | i32(0.0)))})}), a2_107554), (equal(a2_107554, Value(3.0)) ? TX(2786) : (equal(a2_107554, Value(2.0)) ? TX(2) : TX(4967))), Value(900.0)}; call(G.say3_6970, undefined, t272708, uint32_t(3)); });
}
(void)({ const Value t272709[] = {Value((equal(a2_107554, Value(3.0)) ? 25.0 : 10.0))}; call(G.buzz_5616, undefined, t272709, uint32_t(1)); });
break;
}
case 1: {
if (truthy(get(G.S36_5579, NM(1783), SITE(180614)))) {
({ const Value t272710 = get(G.S36_5579, NM(1783), SITE(180615)); const Value t272712 = get(t272710, NM(3900), SITE(180616)); const double t272713 = (num(t272712) + 1.0); set(t272710, NM(3900), Value(t272713), SITE(180617)); t272713; });
}
(void)({ const Value t272714 = get(r_107556, NM(1726), SITE(180618)); ({ const Value t272715[] = {TX(18410)}; invoke(t272714, NM(2), SITE(180619), t272715, uint32_t(1)); }); });
(void)({ const Value t272716 = G.pa_5561; ({ const Value t272717[] = {Value(1.0), TX(14228)}; invoke(t272716, NM(967), SITE(180620), t272717, uint32_t(2)); }); });
(void)({ const Value t272718[] = {TX(18411), TX(2754), Value(1400.0)}; call(G.say3_6970, undefined, t272718, uint32_t(3)); });
(void)({ const Value t272719[] = {listed({Value(40.0), Value(30.0), Value(40.0)})}; call(G.buzz_5616, undefined, t272719, uint32_t(1)); });
break;
}
case 2: {
(void)({ const Value t272720 = get(r_107556, NM(1726), SITE(180621)); ({ const Value t272721[] = {TX(18412)}; invoke(t272720, NM(2), SITE(180622), t272721, uint32_t(1)); }); });
(void)({ const Value t272722 = G.pa_5561; ({ const Value t272723[] = {Value(0.0), TX(4524)}; invoke(t272722, NM(967), SITE(180623), t272723, uint32_t(2)); }); });
(void)({ const Value t272724[] = {TX(18413), TX(2754), Value(1400.0)}; call(G.say3_6970, undefined, t272724, uint32_t(3)); });
(void)({ const Value t272725[] = {Value(80.0)}; call(G.buzz_5616, undefined, t272725, uint32_t(1)); });
break;
}
case 3: {
(void)({ const Value t272727 = add(({ const Value t272726 = get(r_107556, NM(1702), SITE(180624)); truthy(t272726) ? t272726 : Value(0.0); }), Value(1.0)); set(r_107556, NM(1702), t272727, SITE(180625)); t272727; });
if (equal(get(r_107556, NM(1702), SITE(180626)), Value(3.0))) {
(void)({ const Value t272728 = G.pa_5561; ({ const Value t272729[] = {Value(0.0), TX(3026)}; invoke(t272728, NM(967), SITE(180627), t272729, uint32_t(2)); }); });
}
(void)({ const Value t272730[] = {TX(18414), TX(4967), Value(700.0)}; call(G.say3_6970, undefined, t272730, uint32_t(3)); });
break;
}
case 4: {
{
Value w_107558 = ({ const Value t272731 = element(listed({TX(2), TX(18415), TX(18416), TX(18417), TX(2), TX(18418)}), b_107555); truthy(t272731) ? t272731 : TX(18419); });
(void)({ const Value t272732 = get(r_107556, NM(1726), SITE(180628)); ({ const Value t272733[] = {glue({TX(18420), w_107558, TX(2706), Value(double(i32(num(a2_107554)) | i32(0.0))), TX(2674)})}; invoke(t272732, NM(2), SITE(180629), t272733, uint32_t(1)); }); });
(void)({ const Value t272734[] = {glue({TX(18420), w_107558}), TX(2754), Value(4000.0)}; call(G.say3_6970, undefined, t272734, uint32_t(3)); });
(void)({ const Value t272735[] = {Value(24.0), Value(1.0)}; call(G.crowd3_5619, undefined, t272735, uint32_t(2)); });
(void)({ const Value t272736 = G.pa_5561; ({ const Value t272737[] = {Value(2.0), Value(0.5), (equal(b_107555, Value(2.0)) ? TX(1144) : (equal(b_107555, Value(3.0)) ? TX(4511) : TX(825)))}; invoke(t272736, NM(967), SITE(180630), t272737, uint32_t(3)); }); });
(void)({ const Value t272738[] = {Value(400.0)}; call(G.buzz_5616, undefined, t272738, uint32_t(1)); });
(void)({ const double t272739 = 1.0; set(G.strip4_5571, NM(2216), Value(t272739), SITE(180631)); t272739; });
if (equal(get(G.S36_5579, NM(1019), SITE(180632)), TX(38))) {
(void)({ const Value t272740[] = {Value(function(w20961, "", 0, {}, 2)), Value(9000.0)}; call(global(NM(1030), SITE(180633)), undefined, t272740, uint32_t(2)); });
}
break;
}
}
case 5: {
{
Value w_107559 = ({ const Value t272741 = element(listed({TX(2), TX(18421), TX(18422), TX(18423)}), b_107555); truthy(t272741) ? t272741 : TX(18424); });
(void)({ const Value t272742 = get(r_107556, NM(1726), SITE(180634)); ({ const Value t272743[] = {w_107559}; invoke(t272742, NM(2), SITE(180635), t272743, uint32_t(1)); }); });
(void)({ const Value t272744[] = {w_107559, TX(2754), Value(4000.0)}; call(G.say3_6970, undefined, t272744, uint32_t(3)); });
(void)({ const Value t272745[] = {Value(24.0), Value(0.7)}; call(G.crowd3_5619, undefined, t272745, uint32_t(2)); });
(void)({ const Value t272746 = G.pa_5561; ({ const Value t272747[] = {Value(2.0), Value(0.4), (equal(b_107555, Value(2.0)) ? TX(13767) : (equal(b_107555, Value(3.0)) ? TX(2728) : TX(51)))}; invoke(t272746, NM(967), SITE(180636), t272747, uint32_t(3)); }); });
(void)({ const Value t272748[] = {Value(300.0)}; call(G.buzz_5616, undefined, t272748, uint32_t(1)); });
break;
}
}
case 6: {
(void)({ const Value t272749 = G.pa_5561; ({ const Value t272750[] = {Value(2.0), (truthy(get(G.S36_5579, NM(2343), SITE(180637))) ? TX(13964) : TX(18425))}; invoke(t272749, NM(967), SITE(180638), t272750, uint32_t(2)); }); });
break;
}
case 7: {
(void)({ const Value t272751[] = {TX(15843), TX(2786), Value(700.0)}; call(G.say3_6970, undefined, t272751, uint32_t(3)); });
(void)({ const Value t272752[] = {Value(23.0), Value(0.55)}; call(G.crowd3_5619, undefined, t272752, uint32_t(2)); });
break;
}
case 8: {
(void)({ const Value t272753[] = {TX(18426), TX(2754), Value(2500.0)}; call(G.say3_6970, undefined, t272753, uint32_t(3)); });
(void)({ const Value t272754[] = {Value(24.0), Value(0.6)}; call(G.crowd3_5619, undefined, t272754, uint32_t(2)); });
(void)({ const Value t272755 = G.pa_5561; ({ const Value t272756[] = {Value(2.0), TX(3178)}; invoke(t272755, NM(967), SITE(180639), t272756, uint32_t(2)); }); });
(void)({ const Value t272757[] = {Value(200.0)}; call(G.buzz_5616, undefined, t272757, uint32_t(1)); });
break;
}
case 9: {
(void)({ Value t272759 = get(r_107556, NM(2339), SITE(180640)); double t272760 = std::floor((num(a2_107554) / 1000.0)); ({ const Value t272758 = listed({b_107555, Value(Jmod(num(a2_107554), 1000.0))}); put(t272759, Value(t272760), t272758); t272758; }); });
{
double k_107560 = std::floor((num(a2_107554) / 1000.0)); Value o_107561 = ({ Value t272762; t272762 = ({ const Value t272765 = ({ const Value t272764 = ({ const Value t272763[] = {get(G.S36_5579, NM(110), SITE(180641))}; call(G.best_5608, undefined, t272763, uint32_t(1)); }); if (t272764.none()) goto L272761; get(t272764, NM(2339), SITE(180642)); }); if (t272765.none()) goto L272761; element(t272765, k_107560); }); L272761: t272762; });
if (truthy(({ const bool t272766 = (k_107560 == 1.0); !t272766 ? Value(t272766) : o_107561; }))) {
(void)({ const Value t272767 = G.pa_5561; ({ const Value t272768[] = {Value(0.0), Value(0.1), (less(b_107555, element(o_107561, 0.0), 0) ? TX(18427) : (less(b_107555, add(element(o_107561, 0.0), Value(0.12)), 1) ? TX(18428) : TX(4992)))}; invoke(t272767, NM(967), SITE(180643), t272768, uint32_t(3)); }); });
}
}
if (({ Value t272770 = element(({ Value t272769 = G.SPLITS_26; element(t272769, std::floor((num(a2_107554) / 1000.0))); }), 1.0); less(t272770, Value((num(get(get(get(G.S36_5579, NM(930), SITE(180644)), NM(1432), SITE(180645)), NM(1703), SITE(180646))) - 1.0)), 0); })) {
(void)({ const Value t272771[] = {glue({element(({ Value t272772 = G.SPLITS_26; element(t272772, std::floor((num(a2_107554) / 1000.0))); }), 0.0), TX(18429), ({ const Value t272773[] = {b_107555}; call(G.f2_5617, undefined, t272773, uint32_t(1)); })}), TX(2), Value(900.0)}; call(G.say3_6970, undefined, t272771, uint32_t(3)); });
}
if ((less(a2_107554, Value(1000.0), 0) && !truthy(get(get(G.host3_5560, NM(939), SITE(180647)), NM(1753), SITE(180648))))) {
{
Value rt_107562 = get(get(G.host3_5560, NM(939), SITE(180649)), NM(1470), SITE(180650));
(void)({ const Value t272774 = G.pa_5561; ({ const Value t272775[] = {Value(1.0), (less(rt_107562, Value(0.12), 0) ? TX(18430) : (less(rt_107562, Value(0.6), 1) ? TX(3231) : TX(13977)))}; invoke(t272774, NM(967), SITE(180651), t272775, uint32_t(2)); }); });
}
}
break;
}
case 10: {
(void)({ const Value t272776 = a2_107554; set(r_107556, NM(2051), t272776, SITE(180652)); t272776; });
(void)({ const Value t272777 = b_107555; set(r_107556, NM(1861), t272777, SITE(180653)); t272777; });
(void)({ const Value t272778[] = {glue({({ const Value t272779[] = {a2_107554}; call(G.f2_5617, undefined, t272779, uint32_t(1)); }), TX(13895), ({ const Value t272780 = G.U_21; ({ const Value t272781[] = {b_107555, Value(1.0)}; invoke(t272780, NM(167), SITE(180654), t272781, uint32_t(2)); }); }), TX(197), get(G.U_21, NM(115), SITE(180655)), (truthy(get(get(G.S36_5579, NM(2327), SITE(180656)), NM(1048), SITE(180657))) ? TX(18431) : TX(2))}), TX(2786), Value(1800.0)}; call(G.say3_6970, undefined, t272778, uint32_t(3)); });
(void)f6035(a2_107554, b_107555);
break;
}
case 11: {
(void)({ const Value t272782[] = {TX(18432), TX(2786), Value(1400.0)}; call(G.say3_6970, undefined, t272782, uint32_t(3)); });
(void)({ const Value t272783 = G.pa_5561; ({ const Value t272784[] = {Value(0.0), TX(3036)}; invoke(t272783, NM(967), SITE(180658), t272784, uint32_t(2)); }); });
break;
}
case 12: {
(void)({ const Value t272785 = get(r_107556, NM(1726), SITE(180659)); ({ const Value t272786[] = {glue({TX(18433), ({ const Value t272787 = G.U_21; ({ const Value t272788[] = {a2_107554}; invoke(t272787, NM(167), SITE(180660), t272788, uint32_t(1)); }); }), TX(197), get(G.U_21, NM(115), SITE(180661))})}; invoke(t272785, NM(2), SITE(180662), t272786, uint32_t(1)); }); });
(void)({ const Value t272789[] = {TX(18434), TX(2754), Value(2500.0)}; call(G.say3_6970, undefined, t272789, uint32_t(3)); });
(void)({ const Value t272790 = G.pa_5561; ({ const Value t272791[] = {Value(2.0), TX(13969)}; invoke(t272790, NM(967), SITE(180663), t272791, uint32_t(2)); }); });
(void)({ const Value t272792[] = {Value(200.0)}; call(G.buzz_5616, undefined, t272792, uint32_t(1)); });
break;
}
case 13: {
(void)({ const Value t272793 = a2_107554; set(r_107556, NM(1981), t272793, SITE(180664)); t272793; });
(void)({ Value t272795 = G.strip4_5571; ({ const double t272794 = Jmin(1.6, (num(a2_107554) / 60.0)); set(t272795, NM(2216), Value(t272794), SITE(180665)); t272794; }); });
(void)({ const Value t272796[] = {Value(500.0)}; call(G.buzz_5616, undefined, t272796, uint32_t(1)); });
(void)({ const Value t272797[] = {glue({TX(3359), ({ const Value t272798 = G.U_21; ({ const Value t272799[] = {a2_107554}; invoke(t272798, NM(167), SITE(180666), t272799, uint32_t(1)); }); }), TX(197), get(G.U_21, NM(115), SITE(180667))}), TX(2754), Value(4000.0)}; call(G.say3_6970, undefined, t272797, uint32_t(3)); });
(void)({ const Value t272800[] = {Value(24.0), Value(1.0)}; call(G.crowd3_5619, undefined, t272800, uint32_t(2)); });
if (less(a2_107554, Value(25.0), 1)) {
(void)({ const Value t272801 = G.pa_5561; ({ const Value t272802[] = {Value(2.0), Value(0.7), TX(8450)}; invoke(t272801, NM(967), SITE(180668), t272802, uint32_t(3)); }); });
} else {
(void)({ const Value t272803 = G.pa_5561; ({ const Value t272804[] = {Value(1.0), Value(0.4), TX(6843)}; invoke(t272803, NM(967), SITE(180669), t272804, uint32_t(3)); }); });
}
break;
}
case 14: {
(void)({ const Value t272805 = b_107555; set(r_107556, NM(12), t272805, SITE(180670)); t272805; });
if (!looseEqual(get(r_107556, NM(2051), SITE(180671)), null)) {
{
if (less(b_107555, Value(8.0), 0)) {
(void)({ const Value t272806 = G.pa_5561; ({ const Value t272807[] = {Value(1.0), TX(678)}; invoke(t272806, NM(967), SITE(180672), t272807, uint32_t(2)); }); });
} else {
(void)({ const Value t272808 = G.pa_5561; ({ const Value t272809[] = {Value(0.0), TX(3344)}; invoke(t272808, NM(967), SITE(180673), t272809, uint32_t(2)); }); });
}
(void)({ const Value t272810[] = {Value(23.0), Value(0.3)}; call(G.crowd3_5619, undefined, t272810, uint32_t(2)); });
}
}
break;
}
case 15: {
(void)({ const Value t272811 = G.pa_5561; ({ const Value t272812[] = {Value(0.0), TX(13966)}; invoke(t272811, NM(967), SITE(180674), t272812, uint32_t(2)); }); });
(void)({ const Value t272813[] = {glue({TX(18435), Value(double(i32(num(a2_107554)) | i32(0.0)))}), TX(2754), Value(2000.0)}; call(G.say3_6970, undefined, t272813, uint32_t(3)); });
(void)({ const Value t272814[] = {Value(150.0)}; call(G.buzz_5616, undefined, t272814, uint32_t(1)); });
break;
}
case 16: {
(void)({ const Value t272815[] = {({ const Value t272817 = ({ Value t272816 = listed({TX(18436), (equal(get(G.S36_5579, NM(110), SITE(180675)), Value(0.0)) ? TX(18437) : TX(18438)), TX(18439), TX(18440)}); element(t272816, double(i32(num(a2_107554)) | i32(0.0))); }); truthy(t272817) ? t272817 : TX(18436); }), TX(4967), Value((less(a2_107554, Value(0.0), 1) ? 2000.0 : 900.0))}; call(G.say3_6970, undefined, t272815, uint32_t(3)); });
break;
}
case 17: {
(void)({ const Value t272818 = G.pa_5561; ({ const Value t272819[] = {Value(0.0), TX(4516)}; invoke(t272818, NM(967), SITE(180676), t272819, uint32_t(2)); }); });
break;
}
case 18: {
(void)({ const Value t272820[] = {Value(30.0)}; call(G.buzz_5616, undefined, t272820, uint32_t(1)); });
if (equal(get(G.S36_5579, NM(1019), SITE(180677)), TX(38))) {
(void)({ const Value t272821 = G.pa_5561; ({ const Value t272822[] = {Value(0.0), Value(0.6), (truthy(({ Value t272824; t272824 = ({ const Value t272825 = get(G.S36_5579, NM(2341), SITE(180678)); if (t272825.none()) goto L272823; get(t272825, NM(1690), SITE(180679)); }); L272823: t272824; })) ? TX(18441) : TX(2750))}; invoke(t272821, NM(967), SITE(180680), t272822, uint32_t(3)); }); });
}
break;
}
case 19: {
if ((less(get(get(G.host3_5560, NM(939), SITE(180681)), NM(2379), SITE(180682)), Value(0.02), 0) && equal(get(G.S36_5579, NM(1019), SITE(180683)), TX(2787)))) {
{
(void)({ const Value t272826[] = {G.DRY3_5868, TX(2754), Value(3500.0)}; call(G.say3_6970, undefined, t272826, uint32_t(3)); });
(void)({ const Value t272827[] = {Value(60.0)}; call(G.buzz_5616, undefined, t272827, uint32_t(1)); });
break;
}
}
{
Value g_107563 = get(get(G.host3_5560, NM(939), SITE(180684)), NM(35), SITE(180685)); Value how_107564 = ({ const Value t272829 = ({ const Value t272828[] = {g_107563}; call(G.stuckIn_5867, undefined, t272828, uint32_t(1)); }); truthy(t272829) ? t272829 : TX(18442); });
(void)({ const Value t272830[] = {(less(g_107563, Value(0.0), 0) ? glue({TX(18443), how_107564}) : (less(g_107563, Value(1.0), 1) ? glue({TX(18444), g_107563, ({ const Value t272831 = element(listed({TX(2), TX(1599), TX(15671), TX(15672)}), g_107563); truthy(t272831) ? t272831 : TX(15670); }), TX(2762), how_107564}) : glue({TX(18445), how_107564}))), TX(2754), Value(3200.0)}; call(G.say3_6970, undefined, t272830, uint32_t(3)); });
(void)({ const Value t272832[] = {Value(60.0)}; call(G.buzz_5616, undefined, t272832, uint32_t(1)); });
}
(void)({ const double t272835 = 1.0; set(({ const Value t272834 = G.S36_5579; Value t272833 = get(t272834, NM(2341), SITE(180686)); if (!truthy(t272833)) { t272833 = Value(object()); set(t272834, NM(2341), t272833, SITE(180687)); } t272833; }), NM(1690), Value(t272835), SITE(180688)); t272835; });
if (equal(get(G.S36_5579, NM(1019), SITE(180689)), TX(38))) {
(void)({ const Value t272836 = G.pa_5561; ({ const Value t272837[] = {Value(1.0), TX(7572)}; invoke(t272836, NM(967), SITE(180690), t272837, uint32_t(2)); }); });
}
break;
}
case 20: {
(void)({ const Value t272838 = get(r_107556, NM(1726), SITE(180691)); ({ const Value t272839[] = {TX(4962)}; invoke(t272838, NM(2), SITE(180692), t272839, uint32_t(1)); }); });
(void)({ const Value t272840[] = {(equal(get(G.S36_5579, NM(1019), SITE(180693)), TX(2787)) ? G.DRY3_5868 : TX(4962)), TX(2754), Value(3500.0)}; call(G.say3_6970, undefined, t272840, uint32_t(3)); });
if (equal(get(G.S36_5579, NM(1019), SITE(180694)), TX(38))) {
(void)({ const Value t272841 = G.pa_5561; ({ const Value t272842[] = {Value(1.0), TX(13971)}; invoke(t272841, NM(967), SITE(180695), t272842, uint32_t(2)); }); });
}
break;
}
case 21: {
(void)({ const Value t272843 = get(r_107556, NM(1726), SITE(180696)); ({ const Value t272844[] = {glue({TX(18446), ({ const Value t272845 = G.U_21; ({ const Value t272846[] = {a2_107554}; invoke(t272845, NM(167), SITE(180697), t272846, uint32_t(1)); }); }), TX(197), get(G.U_21, NM(115), SITE(180698))})}; invoke(t272843, NM(2), SITE(180699), t272844, uint32_t(1)); }); });
(void)({ const Value t272847[] = {(truthy(get(get(G.S36_5579, NM(2327), SITE(180700)), NM(1048), SITE(180701))) ? TX(18447) : TX(18448)), TX(2754), Value(3500.0)}; call(G.say3_6970, undefined, t272847, uint32_t(3)); });
(void)({ const Value t272848[] = {listed({Value(200.0), Value(60.0), Value(100.0), Value(60.0), Value(100.0)})}; call(G.buzz_5616, undefined, t272848, uint32_t(1)); });
(void)({ const double t272849 = 0.8; set(G.strip4_5571, NM(2216), Value(t272849), SITE(180702)); t272849; });
(void)({ const Value t272850[] = {Value(24.0), Value(0.8)}; call(G.crowd3_5619, undefined, t272850, uint32_t(2)); });
(void)({ const Value t272851 = G.pa_5561; ({ const Value t272852[] = {Value(2.0), Value(0.4), TX(13970)}; invoke(t272851, NM(967), SITE(180703), t272852, uint32_t(3)); }); });
break;
}
case 22: {
(void)({ const Value t272853 = get(r_107556, NM(1726), SITE(180704)); ({ const Value t272854[] = {TX(18449)}; invoke(t272853, NM(2), SITE(180705), t272854, uint32_t(1)); }); });
(void)({ const Value t272855[] = {TX(18450), TX(2754), Value(3500.0)}; call(G.say3_6970, undefined, t272855, uint32_t(3)); });
(void)({ const Value t272856[] = {Value(250.0)}; call(G.buzz_5616, undefined, t272856, uint32_t(1)); });
(void)({ const Value t272857[] = {Value(24.0), Value(0.6)}; call(G.crowd3_5619, undefined, t272857, uint32_t(2)); });
(void)({ const Value t272858 = G.pa_5561; ({ const Value t272859[] = {Value(2.0), Value(0.5), TX(2726)}; invoke(t272858, NM(967), SITE(180706), t272859, uint32_t(3)); }); });
break;
}
case 23: {
(void)({ const Value t272860 = get(r_107556, NM(1726), SITE(180707)); ({ const Value t272861[] = {TX(18451)}; invoke(t272860, NM(2), SITE(180708), t272861, uint32_t(1)); }); });
(void)({ const Value t272862[] = {TX(18452), TX(2754), Value(3000.0)}; call(G.say3_6970, undefined, t272862, uint32_t(3)); });
(void)({ const Value t272863[] = {Value(24.0), Value(0.6)}; call(G.crowd3_5619, undefined, t272863, uint32_t(2)); });
(void)({ const Value t272864 = G.pa_5561; ({ const Value t272865[] = {Value(1.0), Value(0.4), TX(13769)}; invoke(t272864, NM(967), SITE(180709), t272865, uint32_t(3)); }); });
break;
}
case 24: {
if ((equal(get(G.S36_5579, NM(1019), SITE(180710)), TX(38)) || (equal(get(G.S36_5579, NM(1019), SITE(180711)), TX(2787)) && less(get(get(G.host3_5560, NM(939), SITE(180712)), NM(2389), SITE(180713)), Value(35.0), 1)))) {
break;
}
(void)({ const Value t272866[] = {glue({TX(18453), ({ const Value t272867 = G.U_21; ({ const Value t272868[] = {TX(4988), get(get(G.host3_5560, NM(939), SITE(180714)), NM(2379), SITE(180715)), Value(1.0)}; invoke(t272867, NM(77), SITE(180716), t272868, uint32_t(3)); }); })}), TX(4967), Value(3000.0)}; call(G.say3_6970, undefined, t272866, uint32_t(3)); });
break;
}
case 25: {
(void)({ const Value t272869[] = {(less(b_107555, Value(1.0), 1) ? TX(4996) : (truthy(({ const Value t272870 = G.BIKE_5664; ({ const Value t272871[] = {get(G.S36_5579, NM(110), SITE(180717))}; invoke(t272870, NM(277), SITE(180718), t272871, uint32_t(1)); }); })) ? TX(18454) : (less(b_107555, Value(0.0), 1) ? TX(18455) : TX(18456)))), TX(4967), Value(1500.0)}; call(G.say3_6970, undefined, t272869, uint32_t(3)); });
(void)({ const Value t272872[] = {listed({Value(20.0), Value(30.0), Value(20.0)})}; call(G.buzz_5616, undefined, t272872, uint32_t(1)); });
break;
}
case 26: {
(void)({ const Value t272873[] = {TX(18457), TX(4967), Value(1800.0)}; call(G.say3_6970, undefined, t272873, uint32_t(3)); });
(void)({ const Value t272874[] = {Value(60.0)}; call(G.buzz_5616, undefined, t272874, uint32_t(1)); });
break;
}
case 27: {
(void)({ const Value t272875[] = {TX(18458), TX(2786), Value(1200.0)}; call(G.say3_6970, undefined, t272875, uint32_t(3)); });
break;
}
case 28: {
(void)({ const Value t272876 = get(r_107556, NM(1726), SITE(180719)); ({ const Value t272877[] = {TX(18459)}; invoke(t272876, NM(2), SITE(180720), t272877, uint32_t(1)); }); });
(void)({ const Value t272878[] = {TX(18460), TX(2754), Value(1800.0)}; call(G.say3_6970, undefined, t272878, uint32_t(3)); });
(void)({ const double t272879 = 0.4; set(G.strip4_5571, NM(2216), Value(t272879), SITE(180721)); t272879; });
(void)({ const Value t272880 = G.pa_5561; ({ const Value t272881[] = {Value(1.0), TX(13968)}; invoke(t272880, NM(967), SITE(180722), t272881, uint32_t(2)); }); });
break;
}
} }
return undefined;
}
// crowd3 173010
Value w20963(const Call& c) { Globals& G = *now_; (void)c;     Value k_107566 = c[0]; Value v_107567 = c[1]; 
return ({ const Value t272893 = ({ const Value t272889 = ({ const bool t272888 = equal(get(G.S36_5579, NM(1019), SITE(180728)), TX(38)); !t272888 ? Value(t272888) : get(get(G.S36_5579, NM(2285), SITE(180729)), NM(1688), SITE(180730)); }); !truthy(t272889) ? t272889 : Value(!truthy(get(G.stand7_5562, NM(1878), SITE(180731)))); }); !truthy(t272893) ? t272893 : ({ const Value t272890 = G.host3_5560; ({ const Value t272891[] = {TX(2732), made(SHAPE(1052), {k_107566, Value((num(v_107567) * num(({ Value t272892 = listed({Value(0.0), Value(0.6), Value(1.0), Value(1.3)}); element(t272892, get(get(G.S36_5579, NM(2285), SITE(180732)), NM(1688), SITE(180733))); }))))})}; invoke(t272890, NM(2317), SITE(180734), t272891, uint32_t(2)); }); }); });
}
// setHand 173453
Value w21008(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.handSelf_5670 = true);
(void)(G.heldIn_5687 = get(get(G.host3_5560, NM(939), SITE(181084)), NM(35), SITE(181085)));
(void)({ const Value t273209[] = {Value(true)}; call(G.hand6_5671, undefined, t273209, uint32_t(1)); });
(void)({ const Value t273210[] = {glue({call(G.handName_5666, undefined, nullptr, uint32_t(0)), TX(18472)}), TX(2), Value(1800.0)}; call(G.say3_6970, undefined, t273210, uint32_t(3)); });
return undefined;
}
// open 174718
Value w21271(const Call& c) { Globals& G = *now_; (void)c;     Value car3_107897 = c[0]; 
if (!truthy(get(G.S36_5579, NM(2337), SITE(182306)))) {
return Value(false);
}
(void)({ const Value t274506 = G.host3_5560; ({ const Value t274507[] = {f5868(TX(2848), ({ const Value t274511 = ({ Value t274509; t274509 = ({ const Value t274510 = get(G.host3_5560, NM(1991), SITE(182307)); if (t274510.none()) goto L274508; get(t274510, NM(3743), SITE(182308)); }); L274508: t274509; }); truthy(t274511) ? t274511 : Value(48000.0); }), undefined)}; invoke(t274506, NM(542), SITE(182309), t274507, uint32_t(1)); }); });
if (truthy(({ const Value t274512 = G.runs4_5831; ({ const Value t274513[] = {car3_107897, null, Value(true)}; invoke(t274512, NM(1968), SITE(182310), t274513, uint32_t(3)); }); }))) {
return Value(true);
}
(void)({ const Value t274514 = G.host3_5560; ({ const Value t274515[] = {null}; invoke(t274514, NM(542), SITE(182311), t274515, uint32_t(1)); }); });
return Value(false);
}
// function 175628
Value w21363(const Call& c) { (void)c;     Value w_107972 = c[0]; 
return ({ const Value t274844 = get(global(NM(5), SITE(182626)), NM(3990), SITE(182627)); ({ const Value t274845[] = {add(w_107972, TX(18965))}; invoke(t274844, NM(570), SITE(182628), t274845, uint32_t(1)); }); });
}
// function 175687
Value w21369(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274870 = get(G.S36_5579, NM(2337), SITE(182662)); !truthy(t274870) ? t274870 : ({ const Value t274869 = G.host3_5560; invoke(t274869, NM(1460), SITE(182663), nullptr, uint32_t(0)); }); });
}
void endOf63() {}
extern const Place PLACES63[] = {{(const void*)w95, "leafwork.js:28 function"},
{(const void*)f264, "window.js:20 ink"},
{(const void*)f312, "road.js:71 level_"},
{(const void*)w333, "road.js:131 name"},
{(const void*)f403, "road.js:53 headingAt"},
{(const void*)w423, "road.js:190 function"},
{(const void*)f473, "roadcars.js:75 at14"},
{(const void*)f525, "figure.js:147 foot8"},
{(const void*)w721, "wildkin.js:65 function"},
{(const void*)f732, "wildkin.js:118 run9"},
{(const void*)f746, "nature.js:20 tame"}, {(const void*)w746, "nature.js:20 tame"},
{(const void*)g951, "stationlocal.js:80 function"}, {(const void*)w951, "stationlocal.js:80 function"},
{(const void*)g1143, "stationwild.js:31 function"}, {(const void*)w1143, "stationwild.js:31 function"},
{(const void*)f1247, "stationrest.js:39 resting"},
{(const void*)g1285, "stationrest.js:60 function"}, {(const void*)w1285, "stationrest.js:60 function"},
{(const void*)g1287, "stationrest.js:62 function"}, {(const void*)w1287, "stationrest.js:62 function"},
{(const void*)g1373, "stationplays.js:18 pee"}, {(const void*)w1373, "stationplays.js:18 pee"},
{(const void*)w1423, "stationmoon.js:25 function"},
{(const void*)f1586, "carart.js:1220 bend3"},
{(const void*)w1697, "carart.js:1498 coat3"},
{(const void*)f1838, "roadpaint.js:16 near13"}, {(const void*)w1838, "roadpaint.js:16 near13"},
{(const void*)f1874, "roadpaint.js:60 strong"},
{(const void*)w1887, "roadpaint.js:66 function"},
{(const void*)w1921, "roadpaint.js:90 function"},
{(const void*)f2091, "roadview.js:491 shade8"}, {(const void*)w2091, "roadview.js:491 shade8"},
{(const void*)f2256, "roadview.js:195 turn6"}, {(const void*)w2256, "roadview.js:195 turn6"},
{(const void*)w2326, "roadview.js:755 function"},
{(const void*)f2386, "alpsland.js:76 h4"},
{(const void*)f2484, "nevadaland.js:89 hut4"}, {(const void*)w2484, "nevadaland.js:89 hut4"},
{(const void*)f2506, "nevadaland.js:131 r"}, {(const void*)w2506, "nevadaland.js:131 r"},
{(const void*)f2548, "nevadacanyon.js:49 bottom"},
{(const void*)f2570, "nevadacity.js:150 carpet"},
{(const void*)w2693, "africamarket.js:68 function"},
{(const void*)f2717, "asiaview.js:108 karst"},
{(const void*)f2718, "asiaview.js:109 r"}, {(const void*)w2718, "asiaview.js:109 r"},
{(const void*)f2722, "asiaview.js:115 isTea"},
{(const void*)f2853, "africaplaces.js:74 mudhouse"},
{(const void*)f2880, "africaplaces.js:196 herder"},
{(const void*)f3183, "mooncity.js:191 cave"}, {(const void*)w3183, "mooncity.js:191 cave"},
{(const void*)w3255, "moonsky.js:67 function"},
{(const void*)w3279, "moonlockview.js:89 function"},
{(const void*)f3326, "dreamview.js:30 at14"},
{(const void*)f3329, "dreamview.js:33 e"},
{(const void*)w3396, "japankit.js:160 function"},
{(const void*)f3437, "japantokyo.js:72 half5"},
{(const void*)f3442, "japantokyo.js:82 yc"},
{(const void*)f3444, "japantokyo.js:92 shopfront2"},
{(const void*)w3482, "japantokyo.js:161 function"},
{(const void*)f3498, "japantokyo.js:176 strip5"},
{(const void*)f3561, "japantowns.js:38 behindTown"},
{(const void*)f3566, "japantowns.js:45 bathhouse"},
{(const void*)f3602, "japansights.js:86 kombinat"}, {(const void*)w3602, "japansights.js:86 kombinat"},
{(const void*)w3633, "japanroad.js:25 function"},
{(const void*)f3823, "sites.js:311 skin2"},
{(const void*)w3863, "sites.js:351 function"},
{(const void*)w3883, "mend.js:20 function"},
{(const void*)w3932, "form3.js:39 function"},
{(const void*)w3933, "form3.js:40 function"},
{(const void*)f4105, "houses.js:51 build6"},
{(const void*)w4156, "meet.js:10 heading"},
{(const void*)w4177, "meet.js:44 function"},
{(const void*)f4281, "cliffs.js:15 Y"},
{(const void*)w4305, "wetland.js:17 function"},
{(const void*)w4338, "skin.js:22 function"},
{(const void*)w4342, "skin.js:26 function"},
{(const void*)f4450, "solid.js:72 X_"}, {(const void*)w4450, "solid.js:72 X_"},
{(const void*)f4585, "traffic.js:327 taxi"},
{(const void*)w4695, "fork.js:14 function"},
{(const void*)f4740, "carbook.js:18 at14"},
{(const void*)f4803, "builder.js:12 builder"},
{(const void*)w4827, "builder.js:89 function"},
{(const void*)w4902, "builder.js:57 idle"},
{(const void*)f4981, "career.js:195 makeCar"}, {(const void*)w4981, "career.js:195 makeCar"},
{(const void*)w5178, "career.js:923 function"},
{(const void*)w5183, "career.js:923 function"},
{(const void*)w5250, "shoprudy.js:31 function"},
{(const void*)w5517, "shophome.js:64 function"},
{(const void*)w5602, "shopshed.js:165 function"},
{(const void*)w5781, "shopacts.js:46 at"},
{(const void*)w5819, "shopacts.js:91 function"},
{(const void*)f5901, "shopdeal.js:86 buy"},
{(const void*)w6068, "main.js:465 function"},
{(const void*)w6127, "tune.js:2 at"},
{(const void*)w6140, "draw.js:39 function"},
{(const void*)w6182, "draw.js:168 roomy"},
{(const void*)w6188, "draw.js:169 berth"},
{(const void*)w6247, "draw.js:272 constructor"},
{(const void*)w6470, "dials.js:72 dots"},
{(const void*)w6486, "dials.js:88 bowl"},
{(const void*)w6596, "dials.js:308 back"},
{(const void*)w6664, "dials.js:418 back"},
{(const void*)f6793, "clocks.js:112 a2"},
{(const void*)w6855, "clocks.js:267 tint"},
{(const void*)w6870, "clocks.js:299 lone"},
{(const void*)w7069, "leafwork.js:51 workOf"},
{(const void*)w7086, "form.js:21 less"},
{(const void*)w7117, "water.js:46 cell"},
{(const void*)w7133, "water.js:83 at"},
{(const void*)w7175, "germanyview.js:87 function"},
{(const void*)w7259, "germanydom.js:58 squares"},
{(const void*)w7375, "alpsview.js:148 skiers"},
{(const void*)w7421, "germanysights.js:69 altfarm"},
{(const void*)w7471, "germanysights.js:152 function"},
{(const void*)w7495, "germanyland.js:21 foothills"},
{(const void*)w7538, "germanyland.js:71 function"},
{(const void*)w7720, "roadcars.js:70 isCar"},
{(const void*)w7870, "roadsolid.js:47 function"},
{(const void*)w7904, "roadroom.js:64 alone"},
{(const void*)w7918, "roadhand.js:17 wrong"},
{(const void*)w7923, "roadhand.js:28 road"},
{(const void*)w8001, "traffic.js:70 broad"},
{(const void*)w8150, "figure.js:127 gunup"},
{(const void*)w8226, "roadside.js:13 paved"},
{(const void*)w8247, "roadside.js:58 runs"},
{(const void*)f8261, "roadside.js:85 h4"},
{(const void*)w8307, "stationroom.js:22 path"},
{(const void*)w8372, "roadstop.js:127 function"},
{(const void*)w8380, "roadstop.js:131 function"},
{(const void*)w8406, "restplace.js:13 lookOf3"},
{(const void*)g8510, "stationplays.js:91 function"}, {(const void*)w8510, "stationplays.js:91 function"},
{(const void*)g8517, "stationplays.js:95 function"}, {(const void*)w8517, "stationplays.js:95 function"},
{(const void*)w8528, "stationplays.js:101 function"},
{(const void*)w8579, "stationlife.js:17 clamp6"},
{(const void*)w8640, "stationlife.js:107 snd"},
{(const void*)w8659, "stationlife.js:141 trip"},
{(const void*)w8690, "stationlife.js:176 function"},
{(const void*)w8724, "stationlife.js:216 indoors"},
{(const void*)w8755, "stationlife.js:248 wheel2"},
{(const void*)w8764, "stationlife.js:258 puddle"},
{(const void*)w8938, "carpipes.js:32 round4"},
{(const void*)w8996, "carart.js:1336 function"},
{(const void*)w9074, "shopthings.js:1 radio"},
{(const void*)w9106, "roadage.js:55 end"},
{(const void*)w9110, "roadage.js:59 h4"},
{(const void*)w9146, "roadage.js:104 function"},
{(const void*)w9218, "cloudpaint.js:127 function"},
{(const void*)w9298, "weather.js:75 function"},
{(const void*)w9303, "weather.js:81 begin"},
{(const void*)w9429, "weatherview.js:56 dress"},
{(const void*)w9729, "stills.js:23 old"},
{(const void*)w9733, "roadview.js:20 hexOf2"},
{(const void*)w9765, "roadview.js:108 pine"},
{(const void*)w9910, "alpsvillage.js:72 apres"},
{(const void*)w9973, "alpsregions.js:5 snowy2"},
{(const void*)w9974, "alpsregions.js:5 summer"},
{(const void*)w10026, "alpslittles.js:47 flagthrower"},
{(const void*)w10040, "alpslittles.js:68 postbus"},
{(const void*)w10083, "tow.js:7 ready5"},
{(const void*)w10095, "nevadaview.js:14 box"},
{(const void*)w10267, "nevadaland.js:26 blob"},
{(const void*)w10328, "nevadaregions.js:8 function"},
{(const void*)w10365, "lap.js:4 lap"},
{(const void*)w10422, "nevadasights.js:57 function"},
{(const void*)w10462, "nevadasights.js:108 skihill"},
{(const void*)w10565, "nevadalittles.js:63 function"},
{(const void*)w10577, "nevadalittles.js:82 newlyweds"},
{(const void*)w10602, "nevadalittles.js:111 elk"},
{(const void*)w10622, "nevadalittles.js:134 planepole"},
{(const void*)w10647, "nevadalittles.js:162 swather"},
{(const void*)f10693, "nevadacity.js:51 leg3"},
{(const void*)w10727, "nevadacity.js:115 function"},
{(const void*)w10752, "nevada.js:92 function"},
{(const void*)w10795, "africaplants.js:32 function"},
{(const void*)w10813, "africaplants.js:32 protea"},
{(const void*)w10838, "africalittles.js:23 shade4"},
{(const void*)w10847, "africalittles.js:33 each"},
{(const void*)f10884, "africalittles.js:56 on13"},
{(const void*)w10928, "africalittles.js:95 nestpole"},
{(const void*)w10950, "africaview.js:20 function"},
{(const void*)w11065, "africamarket.js:6 function"},
{(const void*)w11084, "africamarket.js:21 function"},
{(const void*)f11138, "asiaview.js:11 X"}, {(const void*)w11138, "asiaview.js:11 X"},
{(const void*)w11229, "asiaview.js:283 shrinerock"},
{(const void*)w11345, "asiaplaces.js:172 function"},
{(const void*)w11454, "africaplaces.js:134 function"},
{(const void*)w11470, "africaplaces.js:150 ksar"},
{(const void*)w11473, "africaplaces.js:154 marabout"},
{(const void*)f11524, "africaplaces.js:215 up6"},
{(const void*)w11572, "africa.js:57 dry"},
{(const void*)w11606, "africa.js:193 season"},
{(const void*)w11610, "asiabazaar.js:8 seller2"},
{(const void*)w11992, "floridaplaces.js:183 brickfort"},
{(const void*)w12028, "floridaplaces.js:215 pirateship"},
{(const void*)w12038, "floridaplaces.js:226 function"},
{(const void*)w12060, "floridaplaces.js:245 stiltcabin"},
{(const void*)w12139, "florida.js:5 fair3"},
{(const void*)w12230, "moonplace.js:27 domeAt"},
{(const void*)w12287, "moonstamp.js:73 furnace"},
{(const void*)w12305, "moontown.js:16 tiles2"},
{(const void*)w12382, "moontown.js:113 dive"},
{(const void*)w12397, "mooncity.js:8 flow"},
{(const void*)w12509, "moonlockview.js:118 PX"},
{(const void*)w12767, "japantokyo.js:7 pickOf2"},
{(const void*)w12868, "japanplaces.js:38 lovehotel"},
{(const void*)w13006, "japanlittles.js:91 function"},
{(const void*)w13016, "japanlittles.js:103 manju"},
{(const void*)w13105, "japan.js:13 high3"},
{(const void*)f13237, "rails.js:42 rise"},
{(const void*)f13256, "rails.js:76 side7"},
{(const void*)f13261, "rails.js:80 nose"},
{(const void*)w13264, "portal.js:6 mixc6"},
{(const void*)w13377, "sites.js:141 tyres"},
{(const void*)f13435, "sites.js:234 hut8"},
{(const void*)f13621, "moon.js:119 bar3"},
{(const void*)w13659, "moon.js:150 function"},
{(const void*)w13726, "moon.js:167 function"},
{(const void*)w13783, "moon.js:240 function"},
{(const void*)w13803, "form3.js:71 middle2"},
{(const void*)w13870, "loose.js:4 mix9"},
{(const void*)f14066, "scene.js:152 U2"},
{(const void*)w14082, "scene.js:166 function"},
{(const void*)w14095, "scene.js:179 function"},
{(const void*)w14296, "solid.js:4 function"},
{(const void*)w14315, "traffic.js:14 function"},
{(const void*)w14355, "traffic.js:124 lid"},
{(const void*)w14375, "traffic.js:160 bigear"},
{(const void*)w14418, "traffic.js:249 function"},
{(const void*)w14481, "traffic.js:344 TR"},
{(const void*)w14660, "traffic.js:650 nose"},
{(const void*)w14676, "traffic.js:666 lid"},
{(const void*)w14766, "v12.js:68 bonnet"},
{(const void*)w14814, "young.js:90 front"},
{(const void*)w14910, "street.js:165 rear"},
{(const void*)w14962, "icons.js:9 shell3"},
{(const void*)w14968, "icons.js:17 one7"},
{(const void*)w15075, "cars3.js:283 rear"},
{(const void*)w15330, "maker.js:31 function"},
{(const void*)w15373, "rules.js:49 function"},
{(const void*)w15375, "ride.js:1 KEEP"},
{(const void*)w15385, "herd.js:13 add10"},
{(const void*)w15458, "yard.js:16 spotOf"},
{(const void*)w15470, "gl.js:200 M42"},
{(const void*)w15476, "sunmap.js:22 function"},
{(const void*)w15499, "others.js:51 r"},
{(const void*)w15522, "fall.js:35 trail"},
{(const void*)w15527, "rear.js:6 tall"},
{(const void*)w15599, "view.js:73 function"},
{(const void*)w15669, "room.js:34 function"},
{(const void*)w15701, "young.js:9 door"},
{(const void*)w15760, "icons.js:66 door"},
{(const void*)w15798, "cab.js:26 squat"},
{(const void*)w15805, "cab.js:28 constructor"},
{(const void*)w15896, "scene.js:131 waveBoth"},
{(const void*)w15935, "scene.js:252 turn4"},
{(const void*)w15957, "scene.js:314 exhale"},
{(const void*)w15993, "scene.js:439 tyres"},
{(const void*)w16055, "scene.js:673 rings"},
{(const void*)w16132, "ride.js:50 function"},
{(const void*)w16176, "strip.js:77 said"},
{(const void*)w16355, "crowd.js:227 function"},
{(const void*)w16451, "surroundlife.js:48 function"},
{(const void*)w16549, "surroundlife.js:152 function"},
{(const void*)w16584, "surroundlife.js:188 function"},
{(const void*)w16606, "surroundlife.js:206 function"},
{(const void*)w16666, "surround.js:63 function"},
{(const void*)w16731, "surround.js:132 function"},
{(const void*)w16764, "surround.js:163 function"},
{(const void*)w16787, "surround.js:185 sees"},
{(const void*)w16932, "station.js:155 function"},
{(const void*)w16976, "radio.js:18 db3"},
{(const void*)w17041, "announcer.js:67 function"},
{(const void*)w17050, "announcer.js:70 function"},
{(const void*)w17091, "announcer.js:107 function"},
{(const void*)w17157, "stage.js:119 function"},
{(const void*)f17245, "venue.js:108 lamp8"},
{(const void*)w17252, "venue.js:119 function"},
{(const void*)w17271, "venue.js:139 function"},
{(const void*)w17290, "venue.js:161 function"},
{(const void*)w17351, "tour.js:5 function"},
{(const void*)w17366, "tour.js:38 rnd"},
{(const void*)w17521, "rumble.js:12 still"},
{(const void*)w17526, "rumble.js:28 step"},
{(const void*)w17563, "story.js:69 log"},
{(const void*)w17657, "story.js:246 then"},
{(const void*)w17741, "story.js:376 with"},
{(const void*)w17763, "story.js:418 tease"},
{(const void*)w17915, "career.js:245 function"},
{(const void*)w17952, "career.js:319 function"},
{(const void*)w17969, "career.js:406 function"},
{(const void*)w18034, "career.js:493 function"},
{(const void*)w18065, "career.js:501 title"},
{(const void*)w18069, "career.js:501 b"},
{(const void*)w18074, "career.js:502 text"},
{(const void*)w18131, "career.js:578 gear"},
{(const void*)w18148, "career.js:595 scene"},
{(const void*)w18212, "career.js:687 function"},
{(const void*)w18219, "career.js:705 function"},
{(const void*)w18229, "career.js:819 nth"},
{(const void*)w18264, "career.js:957 function"},
{(const void*)w18692, "shopollie.js:85 function"},
{(const void*)w18777, "shopollie.js:181 function"},
{(const void*)w18831, "shophome.js:1 still"},
{(const void*)w18903, "shophome.js:25 function"},
{(const void*)w18920, "shophome.js:36 shaft"},
{(const void*)w18973, "shophome.js:122 talk"},
{(const void*)w19008, "shophome.js:138 function"},
{(const void*)w19015, "shophome.js:141 function"},
{(const void*)w19142, "shopshed.js:177 function"},
{(const void*)w19183, "shopacts.js:169 function"},
{(const void*)w19194, "shoplines.js:37 function"},
{(const void*)w19309, "shoplife.js:55 function"},
{(const void*)w19327, "shoplife.js:68 wetOf"},
{(const void*)w19367, "shopsound.js:27 function"},
{(const void*)w19421, "shop.js:33 function"},
{(const void*)w19492, "shop.js:107 bonnet"},
{(const void*)w19519, "shopview.js:18 function"},
{(const void*)w19549, "shopview.js:47 function"},
{(const void*)w19588, "shopdeal.js:58 spot4"},
{(const void*)w19650, "shopfilm.js:37 now"},
{(const void*)w19780, "firstevening.js:32 hand3"},
{(const void*)w19800, "firstevening.js:61 frame"},
{(const void*)w20039, "weekcard.js:80 clock"},
{(const void*)w20080, "weekcard.js:112 function"},
{(const void*)w20134, "weekcard.js:146 function"},
{(const void*)w20212, "weekcard.js:199 constructor"},
{(const void*)w20283, "storyart.js:63 function"},
{(const void*)w20397, "storyart.js:130 function"},
{(const void*)w20399, "storyart.js:130 function"},
{(const void*)w20406, "storyart.js:131 over"},
{(const void*)w20431, "storyart.js:142 back"},
{(const void*)w20459, "storyart.js:165 function"},
{(const void*)w20595, "storyart.js:216 live"},
{(const void*)w20612, "storyart.js:223 function"},
{(const void*)w20625, "storyart.js:228 live"},
{(const void*)w20742, "careerview.js:107 function"},
{(const void*)w20800, "careerview.js:180 function"},
{(const void*)w20862, "careerview.js:250 function"},
{(const void*)w20865, "careerview.js:251 diary"},
{(const void*)w20875, "careerview.js:252 function"},
{(const void*)w20959, "main.js:125 function"},
{(const void*)w20963, "main.js:160 crowd3"},
{(const void*)w21008, "main.js:260 setHand"},
{(const void*)w21271, "main.js:478 open"},
{(const void*)w21363, "main.js:655 function"},
{(const void*)w21369, "main.js:659 function"},
{(const void*)endOf63, nullptr}};
extern const size_t PLACED63 = sizeof PLACES63 / sizeof(Place);
