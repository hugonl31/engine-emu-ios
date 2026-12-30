#include "game.hpp"
// function 10106
Value w100(const Call& c) { (void)c;     Value p_7733 = c[0]; 
return listed({element(p_7733, 0.0), Value((num(element(p_7733, 1.0)) - 0.003))});
}
// narrow 12695
Value f224(Value P14_8777, double a2_8778, double w_8779, double h4_8780, Value q2_8781, double i_8782, Value m3_8783) { 
double R3_8784 = Jmin((w_8779 * 0.85), 8.0);
(void)({ const Value t2809 = P14_8777; ({ const Value t2810[] = {Value(a2_8778), Value((-2.0)), Value(w_8779), Value((h4_8780 + 2.0)), q2_8781}; invoke(t2809, NM(82), SITE(1811), t2810, uint32_t(5)); }); });
double k_8786 = double(i32((num(f225(1.0, i_8782)) * 3.0)) | i32(0.0));
if ((k_8786 == 0.0)) {
(void)({ const Value t2811 = P14_8777; ({ const Value t2812[] = {Value(a2_8778), Value((h4_8780 - 0.1)), Value(w_8779), Value(0.1), Value(R3_8784), q2_8781, listed({Value(106.0), Value(78.0), Value(70.0)}), Value(0.25)}; invoke(t2811, NM(253), SITE(1812), t2812, uint32_t(8)); }); });
} else {
if ((k_8786 == 1.0)) {
{
(void)({ const Value t2813 = P14_8777; ({ const Value t2814[] = {listed({listed({Value(a2_8778), Value(h4_8780)}), listed({Value(a2_8778), Value((h4_8780 + (R3_8784 * 0.3)))}), listed({Value((a2_8778 + (w_8779 * 0.16))), Value((h4_8780 + (R3_8784 * 0.3)))}), listed({Value((a2_8778 + (w_8779 * 0.16))), Value((h4_8780 + (R3_8784 * 0.66)))}), listed({Value((a2_8778 + (w_8779 * 0.34))), Value((h4_8780 + (R3_8784 * 0.66)))}), listed({Value((a2_8778 + (w_8779 * 0.34))), Value((h4_8780 + R3_8784))}), listed({Value((a2_8778 + (w_8779 * 0.66))), Value((h4_8780 + R3_8784))}), listed({Value((a2_8778 + (w_8779 * 0.66))), Value((h4_8780 + (R3_8784 * 0.66)))}), listed({Value((a2_8778 + (w_8779 * 0.84))), Value((h4_8780 + (R3_8784 * 0.66)))}), listed({Value((a2_8778 + (w_8779 * 0.84))), Value((h4_8780 + (R3_8784 * 0.3)))}), listed({Value((a2_8778 + w_8779)), Value((h4_8780 + (R3_8784 * 0.3)))}), listed({Value((a2_8778 + w_8779)), Value(h4_8780)})}), q2_8781}; invoke(t2813, NM(245), SITE(1813), t2814, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t2815 = P14_8777; ({ const Value t2816[] = {listed({listed({Value((a2_8778 - 0.2)), Value((h4_8780 - 0.1))}), listed({Value((a2_8778 + (w_8779 * 0.12))), Value((h4_8780 + (R3_8784 * 0.9)))}), listed({Value((a2_8778 + (w_8779 * 0.88))), Value((h4_8780 + (R3_8784 * 0.9)))}), listed({Value(((a2_8778 + w_8779) + 0.2)), Value((h4_8780 - 0.1))})}), ({ const Value t2817 = P14_8777; ({ const Value t2818[] = {listed({Value(98.0), Value(84.0), Value(82.0)})}; invoke(t2817, NM(249), SITE(1814), t2818, uint32_t(1)); }); })}; invoke(t2815, NM(245), SITE(1815), t2816, uint32_t(2)); }); });
if (less(m3_8783, Value(1.2), 1)) {
{ double e_8791 = 0.0; double l_8792 = ((w_8779 > 9.5) ? 3.0 : 2.0);
for (; (e_8791 < l_8792); (e_8791 = (e_8791 + 1.0))) {
{
double u_8793 = ((a2_8778 + ((w_8779 * (e_8791 + 1.0)) / (l_8792 + 1.0))) - 0.85);
(void)({ const Value t2820 = P14_8777; ({ const Value t2821[] = {Value(u_8793), Value((h4_8780 + 1.0)), Value(1.7), Value(2.1), q2_8781}; invoke(t2820, NM(82), SITE(1816), t2821, uint32_t(5)); }); });
(void)({ const Value t2822 = P14_8777; ({ const Value t2823[] = {listed({listed({Value((u_8793 - 0.2)), Value((h4_8780 + 3.1))}), listed({Value((u_8793 + 0.2)), Value((h4_8780 + 3.7))}), listed({Value((u_8793 + 1.5)), Value((h4_8780 + 3.7))}), listed({Value((u_8793 + 1.9)), Value((h4_8780 + 3.1))})}), ({ const Value t2824 = P14_8777; ({ const Value t2825[] = {listed({Value(98.0), Value(84.0), Value(82.0)})}; invoke(t2824, NM(249), SITE(1817), t2825, uint32_t(1)); }); })}; invoke(t2822, NM(245), SITE(1818), t2823, uint32_t(2)); }); });
(void)({ const Value t2826 = P14_8777; ({ const Value t2827[] = {Value((u_8793 + 0.4)), Value((h4_8780 + 1.35)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.9), Value(1.4), Value(((i_8782 * 5.0) + e_8791)), (less(m3_8783, Value(3.0), 1) ? made(SHAPE(30), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t2826, NM(254), SITE(1819), t2827, uint32_t(10)); }); });
}
} }
}
}
}
}
if (((k_8786 < 2.0) && less(m3_8783, Value(1.2), 1))) {
{
(void)({ const Value t2828 = P14_8777; ({ const Value t2829[] = {Value(((a2_8778 + (w_8779 / 2.0)) - 0.5)), Value((h4_8780 + (R3_8784 * 0.3))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(1.5), Value(((i_8782 * 5.0) + 9.0)), (less(m3_8783, Value(3.0), 1) ? made(SHAPE(30), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t2828, NM(254), SITE(1820), t2829, uint32_t(10)); }); });
if ((w_8779 > 7.5)) {
(void)({ const Value t2830 = P14_8777; ({ const Value t2831[] = {Value(((a2_8778 + (w_8779 * 0.27)) - 0.4)), Value((h4_8780 + 0.55)), Value(2.0), Value(1.0), Value((w_8779 * 0.46)), Value(0.0), Value(0.8), Value(1.2), Value(((i_8782 * 5.0) + 11.0)), (less(m3_8783, Value(3.0), 1) ? made(SHAPE(30), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t2830, NM(254), SITE(1821), t2831, uint32_t(10)); }); });
}
}
}
double fl_8787 = Jmax(3.0, Jround(((h4_8780 - 3.4) / 3.0))); double n3_8788 = Jmax(2.0, Jround((w_8779 / 2.6))); double up6_8789 = ((h4_8780 - 4.4) / (fl_8787 - 1.0));
(void)({ const Value t2832 = P14_8777; ({ const Value t2833[] = {Value((a2_8778 + (w_8779 * 0.14))), Value(4.5), Value(n3_8788), Value((fl_8787 - 1.0)), Value((((w_8779 * 0.74) / (n3_8788 - 0.28)) * 0.98)), Value(up6_8789), Value((((w_8779 * 0.74) / n3_8788) * 0.52)), Value(1.7), Value(((i_8782 * 7.0) + 3.0)), (less(m3_8783, Value(3.0), 1) ? made(SHAPE(30), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t2832, NM(254), SITE(1822), t2833, uint32_t(10)); }); });
return undefined;
}
// r 16968
Value w281(const Call& c) { Globals& G = *now_; (void)c;   const Value o_9249 = c.fn->held_()[0];  Value n3_9281 = c[0]; 
return ({ const Value t4141[] = {get(o_9249, NM(106), SITE(2599)), n3_9281}; call(G.hash_224, undefined, t4141, uint32_t(2)); });
}
// function 17056
Value w287(const Call& c) { (void)c;     Value v_9320 = c[0]; 
return Value((num(v_9320) * 0.7));
}
// place9 19223
bool f321(Value x2_9656, Value len2_9657, double gap3_9658, Value L3_9492, Value taken_9531) { 
double a2_9659 = ((num(x2_9656) - (num(len2_9657) / 2.0)) - gap3_9658); Value b_9660 = add(add(x2_9656, Value((num(len2_9657) / 2.0))), Value(gap3_9658));
if (truthy(({ const bool t4858 = ((a2_9659 < 150.0) || less(b_9660, Value((num(L3_9492) - 150.0)), 1)); t4858 ? Value(t4858) : ({ const Value t4856 = taken_9531; ({ const Value t4857[] = {Value(function(w322, "", 1, {Value(a2_9659), b_9660}, 2))}; invoke(t4856, NM(55), SITE(3027), t4857, uint32_t(1)); }); }); }))) {
return false;
}
(void)({ const Value t4859 = taken_9531; ({ const Value t4860[] = {listed({Value(a2_9659), b_9660})}; invoke(t4859, NM(2), SITE(3028), t4860, uint32_t(1)); }); });
return true;
}
// keep4 18983
Value f363(Value map_9802, Value k_9803, Value make6_9804, double max12_9805) { 
Value v_9806 = ({ const Value t4998 = map_9802; ({ const Value t4999[] = {k_9803}; invoke(t4998, NM(176), SITE(3154), t4999, uint32_t(1)); }); });
if (!truthy(v_9806)) {
{
if (less(get(map_9802, NM(177), SITE(3155)), Value(max12_9805), 3)) {
(void)({ const Value t5000 = map_9802; ({ const Value t5001[] = {get(({ const Value t5003 = ({ const Value t5002 = map_9802; invoke(t5002, NM(442), SITE(3156), nullptr, uint32_t(0)); }); invoke(t5003, NM(494), SITE(3157), nullptr, uint32_t(0)); }), NM(495), SITE(3158))}; invoke(t5000, NM(496), SITE(3159), t5001, uint32_t(1)); }); });
}
(void)({ const Value t5004 = map_9802; ({ const Value t5005[] = {k_9803, (v_9806 = ({ const Value t5006[] = {k_9803}; call(make6_9804, undefined, t5006, uint32_t(1)); }))}; invoke(t5004, NM(179), SITE(3160), t5005, uint32_t(2)); }); });
}
}
return v_9806;
}
// order3 18991
Value f364(double b_9807, Box* JOURNEYS_9424, Box* seed2_9420) { Globals& G = *now_; 
Value l_9808 = ({ const Value t5007 = JOURNEYS_9424->v; ({ const Value t5008[] = {Value(function(w365, "", 2, {}, 2))}; invoke(t5007, NM(16), SITE(3161), t5008, uint32_t(1)); }); });
{ double i_9811 = (num(lengthOf(l_9808, SITE(3162))) - 1.0);
for (; (i_9811 > 0.0); (i_9811 = (i_9811 - 1.0))) {
{
double k_9812 = std::floor(({ Value t5011 = ({ const Value t5010[] = {seed2_9420->v, Value(11.0), Value(b_9807), Value(i_9811)}; call(G.hash_224, undefined, t5010, uint32_t(4)); }); (num(t5011) * (i_9811 + 1.0)); }));
(void)({ const Value t5012 = listed({element(l_9808, k_9812), element(l_9808, i_9811)}); const Value t5013 = listOf(t5012); ({ const Value t5014 = element(t5013, 0.0); put(l_9808, Value(i_9811), t5014); t5014; }); ({ const Value t5015 = element(t5013, 1.0); put(l_9808, Value(k_9812), t5015); t5015; }); t5012; });
}
} }
return l_9808;
}
// joint3 19041
Value f389(Value c2_9872, Box* levels_9431, Box* wished_9444, Box* REG_9423, Box* journeys9_9430, Box* JOURNEYS_9424, Box* seed2_9420) { 
return ({ Value t5107 = f384(get(c2_9872, NM(356), SITE(3228)), levels_9431, wished_9444, REG_9423, journeys9_9430, JOURNEYS_9424, seed2_9420); element(t5107, get(c2_9872, NM(110), SITE(3229))); });
}
// made4 19503
Value f417(Value s2_9957, Box* find2_9460, Box* here3_9459, Box* journeys9_9430, Box* JOURNEYS_9424, Box* seed2_9420, Box* N8_9438, Box* chapters_9432, Box* build9_9456) { 
Value c2_9958 = f405(s2_9957, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456); Value l_9959 = get(c2_9958, NM(463), SITE(3359)); double x_9960 = (num(s2_9957) - num(get(c2_9958, NM(98), SITE(3360))));
double i_9961 = (num(lengthOf(l_9959, SITE(3361))) - 1.0);
while (((i_9961 > 0.0) && less(get(element(l_9959, i_9961), NM(7), SITE(3362)), Value(x_9960), 1))) {
(i_9961 = (i_9961 - 1.0));
}
return ({ const Value t5234 = get(element(l_9959, i_9961), NM(66), SITE(3363)); truthy(t5234) ? t5234 : (equal(get(element(l_9959, i_9961), NM(64), SITE(3364)), TX(194)) ? TX(194) : TX(29)); });
}
Value w417(const Call& c) { (void)c; Box* find2_9460 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_9459 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_9430 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_9424 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_9420 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_9438 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_9432 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_9456 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f417(c[0], find2_9460, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456)); }
// bone2 19993
Value f465(Value p_10242, double t_10243, Value col_10244, Value c2_10221, bool big3_10234, Value ink_10224, double w_10225) { Globals& G = *now_; 
(void)({ const Value t5780 = TX(82); set(c2_10221, NM(157), t5780, SITE(3716)); t5780; });
(void)({ const Value t5781[] = {c2_10221, p_10242}; call(G.line2_697, undefined, t5781, uint32_t(2)); });
if (big3_10234) {
{
(void)({ const Value t5782 = ink_10224; set(c2_10221, NM(158), t5782, SITE(3717)); t5782; });
(void)({ const double t5783 = (t_10243 + (1.5 * w_10225)); set(c2_10221, NM(162), Value(t5783), SITE(3718)); t5783; });
(void)({ const Value t5784 = c2_10221; invoke(t5784, NM(163), SITE(3719), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t5785 = col_10244; set(c2_10221, NM(158), t5785, SITE(3720)); t5785; });
(void)({ const Value t5787 = ({ const Value t5786[] = {Value(t_10243), Value(w_10225)}; call(G.max_685, undefined, t5786, uint32_t(2)); }); set(c2_10221, NM(162), t5787, SITE(3721)); t5787; });
(void)({ const Value t5788 = c2_10221; invoke(t5788, NM(163), SITE(3722), nullptr, uint32_t(0)); });
return undefined;
}
// rag 25711
Value w588(const Call& c) { (void)c;   const Value area5_10979 = c.fn->held_()[0]; const Value x_10984 = c.fn->held_()[1]; const Value y_10985 = c.fn->held_()[2]; const Value tint4_10976 = c.fn->held_()[3]; const Value o_10982 = c.fn->held_()[4];   
return ({ const Value t7898[] = {listed({listed({Value((num(x_10984) - 0.02)), add(y_10985, Value(0.06))}), listed({add(x_10984, Value(0.1)), add(y_10985, Value(0.04))}), listed({add(x_10984, Value(0.08)), Value((num(y_10985) - 0.1))}), listed({Value((num(x_10984) - 0.03)), Value((num(y_10985) - 0.08))})}), ({ const Value t7899[] = {({ const Value t7900 = get(o_10982, NM(149), SITE(5329)); truthy(t7900) ? t7900 : TX(372); })}; call(tint4_10976, undefined, t7899, uint32_t(1)); })}; call(area5_10979, undefined, t7898, uint32_t(2)); });
}
// head6 26581
Value f669(double X_11285, double Y_11286, Value N8_11132, Value ha_11133, double hs_11130) { Globals& G = *now_; 
return listed({({ Value t8983 = element(N8_11132, 0.0); add(t8983, Value((({ double t8982 = (X_11285 * num(({ const Value t8980[] = {ha_11133}; call(G.cos3_867, undefined, t8980, uint32_t(1)); }))); (t8982 - (Y_11286 * num(({ const Value t8981[] = {ha_11133}; call(G.sin3_866, undefined, t8981, uint32_t(1)); })))); }) * hs_11130))); }), ({ Value t8987 = element(N8_11132, 1.0); add(t8987, Value((({ double t8986 = (X_11285 * num(({ const Value t8984[] = {ha_11133}; call(G.sin3_866, undefined, t8984, uint32_t(1)); }))); (t8986 + (Y_11286 * num(({ const Value t8985[] = {ha_11133}; call(G.cos3_867, undefined, t8985, uint32_t(1)); })))); }) * hs_11130))); })});
}
// function 28761
Value w738(const Call& c) { (void)c;     Value l_11902 = c[0]; 
return element(l_11902, 1.0);
}
// function 29986
Value w790(const Call& c) { (void)c;   const Value x_12285 = c.fn->held_()[0]; const double w_12287 = num(c.fn->held_()[1]);  Value y_12288 = c[0]; 
return listed({listed({x_12285, y_12288}), listed({add(x_12285, Value(w_12287)), y_12288})});
}
// hop 31225
static Sleeper g894(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_12825 = c[0]; Value a2_12826 = c[1]; Value x_12827 = c[2]; Value t13684 = c[3]; if (t13684.undef()) t13684 = Value(0.0); Value up6_12828 = t13684; Value t13685 = c[4]; if (t13685.undef()) t13685 = Value(0.3); Value h4_12829 = t13685; 
Value x02_12830 = get(a2_12826, NM(7), SITE(8791)); Value u0_12831 = ({ const Value t13686 = get(a2_12826, NM(632), SITE(8792)); truthy(t13686) ? t13686 : Value(0.0); }); double T4_12832 = ((0.3 + (0.28 * std::sqrt(num(h4_12829)))) + (0.09 * std::fabs((num(x_12827) - num(x02_12830)))));
if ((std::fabs((num(x_12827) - num(x02_12830))) > 0.05)) {
(void)({ const double t13687 = (less(x_12827, x02_12830, 0) ? (-1.0) : 1.0); set(a2_12826, NM(114), Value(t13687), SITE(8793)); t13687; });
}
(void)({ const Value t13688 = a2_12826; invoke(t13688, NM(523), SITE(8794), nullptr, uint32_t(0)); });
(void)({ const double t13689 = 0.0; set(a2_12826, NM(758), Value(t13689), SITE(8795)); t13689; });
double t_12833 = 0.0;
while ((t_12833 < T4_12832)) {
{
(void)(t_12833 = Jmin(T4_12832, num(({ double t13690 = t_12833; add(Value(t13690), (co_await Rest{undefined})); }))));
double u_12834 = (t_12833 / T4_12832); double v_12835 = ({ double t13692 = ({ double t13691 = (num(up6_12828) - num(u0_12831)); (t13691 + ((4.0 * num(h4_12829)) * (1.0 - (2.0 * u_12834)))); }); (t13692 / Jmax(0.5, (std::fabs((num(x_12827) - num(x02_12830))) + 0.3))); });
(void)({ const Value t13693 = add(x02_12830, Value(((num(x_12827) - num(x02_12830)) * u_12834))); set(a2_12826, NM(7), t13693, SITE(8796)); t13693; });
(void)({ const double t13695 = Jmax(0.0, num(({ Value t13694 = add(u0_12831, Value(((num(up6_12828) - num(u0_12831)) * u_12834))); add(t13694, Value((((4.0 * num(h4_12829)) * u_12834) * (1.0 - u_12834)))); }))); set(a2_12826, NM(632), Value(t13695), SITE(8797)); t13695; });
(void)({ const double t13696 = Jmax(0.01, u_12834); set(a2_12826, NM(490), Value(t13696), SITE(8798)); t13696; });
(void)({ const double t13697 = (Jmax((-0.6), Jmin(0.6, (std::atan(v_12835) * 0.6))) * num(get(a2_12826, NM(114), SITE(8799)))); set(a2_12826, NM(169), Value(t13697), SITE(8800)); t13697; });
}
}
(void)({ const Value t13698 = up6_12828; set(a2_12826, NM(632), t13698, SITE(8801)); t13698; });
(void)({ const Value t13699 = ({ 0.0; undefined; }); set(a2_12826, NM(490), t13699, SITE(8802)); t13699; });
(void)({ const double t13700 = 0.0; set(a2_12826, NM(169), Value(t13700), SITE(8803)); t13700; });
co_return undefined;
}
Value w894(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g894(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31511
static Sleeper g907(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12878 = c[0]; 
Value v_12879 = (co_await Each{({ const Value t14099 = S37_12878; ({ const Value t14100[] = {made(SHAPE(188), {TX(932), TX(312), Value((num(({ const Value t14101 = get(get(S37_12878, NM(927), SITE(8946)), NM(859), SITE(8947)); !t14101.none() ? t14101 : Value(0.0); })) - 5.0))})}; invoke(t14099, NM(928), SITE(8948), t14100, uint32_t(1)); }); })});
if (!truthy(v_12879)) {
co_return undefined;
}
Value a2_12880 = ({ const Value t14102 = v_12879; ({ const Value t14103[] = {TX(672)}; invoke(t14102, NM(922), SITE(8949), t14103, uint32_t(1)); }); }); Value b_12881 = ({ const Value t14104 = v_12879; ({ const Value t14105[] = {TX(886), Value(0.8)}; invoke(t14104, NM(922), SITE(8950), t14105, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14106 = S37_12878; ({ const Value t14107[] = {({ const Value t14108 = a2_12880; ({ const Value t14109[] = {Value((num(get(v_12879, NM(533), SITE(8951))) - 0.7)), get(v_12879, NM(84), SITE(8952))}; invoke(t14108, NM(916), SITE(8953), t14109, uint32_t(2)); }); }), ({ const Value t14110 = b_12881; ({ const Value t14111[] = {add(get(v_12879, NM(359), SITE(8954)), Value(0.8)), get(v_12879, NM(84), SITE(8955))}; invoke(t14110, NM(916), SITE(8956), t14111, uint32_t(2)); }); })}; invoke(t14106, NM(270), SITE(8957), t14107, uint32_t(2)); }); })});
(void)({ const double t14112 = 1.0; set(a2_12880, NM(114), Value(t14112), SITE(8958)); t14112; });
(void)({ const double t14113 = (-1.0); set(b_12881, NM(114), Value(t14113), SITE(8959)); t14113; });
(void)(co_await Each{({ const Value t14114 = S37_12878; ({ const Value t14115[] = {({ const Value t14116 = a2_12880; ({ const Value t14117[] = {TX(789), Value(6.0)}; invoke(t14116, NM(920), SITE(8960), t14117, uint32_t(2)); }); }), ({ const Value t14118 = b_12881; ({ const Value t14119[] = {TX(692), Value(6.0), made(SHAPE(104), {TX(781)})}; invoke(t14118, NM(920), SITE(8961), t14119, uint32_t(3)); }); })}; invoke(t14114, NM(270), SITE(8962), t14115, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14120 = S37_12878; ({ const Value t14121[] = {({ const Value t14122 = a2_12880; ({ const Value t14123[] = {TX(762), Value(3.0)}; invoke(t14122, NM(920), SITE(8963), t14123, uint32_t(2)); }); }), ({ const Value t14124 = b_12881; ({ const Value t14125[] = {TX(470), Value(3.0)}; invoke(t14124, NM(920), SITE(8964), t14125, uint32_t(2)); }); })}; invoke(t14120, NM(270), SITE(8965), t14121, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14126 = a2_12880; ({ const Value t14127[] = {TX(180), Value(4.0)}; invoke(t14126, NM(920), SITE(8966), t14127, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14128[] = {S37_12878, a2_12880, b_12881, Value(8.0)}; call(G.chat_6073, undefined, t14128, uint32_t(4)); })});
(void)(co_await Each{({ const Value t14129 = S37_12878; ({ const Value t14130[] = {({ const Value t14131 = v_12879; ({ const Value t14132[] = {a2_12880}; invoke(t14131, NM(929), SITE(8967), t14132, uint32_t(1)); }); }), ({ const Value t14133 = v_12879; ({ const Value t14134[] = {b_12881, Value(0.6)}; invoke(t14133, NM(929), SITE(8968), t14134, uint32_t(2)); }); })}; invoke(t14129, NM(270), SITE(8969), t14130, uint32_t(2)); }); })});
(void)({ const Value t14135 = v_12879; invoke(t14135, NM(930), SITE(8970), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t14136 = S37_12878; ({ const Value t14137[] = {Value(1.5)}; invoke(t14136, NM(854), SITE(8971), t14137, uint32_t(1)); }); })});
(void)({ const Value t14138 = v_12879; invoke(t14138, NM(931), SITE(8972), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w907(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g907(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31667
Value w942(const Call& c) { (void)c;     Value S37_12948 = c[0]; 
return ({ Obj* t14480 = object(3); copyInto(t14480, ({ const Value t14481 = S37_12948; ({ const Value t14482[] = {TX(672)}; invoke(t14481, NM(907), SITE(9194), t14482, uint32_t(1)); }); })); t14480->put(NM(664), Value(1.0)); t14480->put(NM(130), ({ const Value t14483 = S37_12948; ({ const Value t14484[] = {TX(962), TX(963)}; invoke(t14483, NM(917), SITE(9195), t14484, uint32_t(2)); }); })); Value{t14480}; });
}
// function 32343
static Sleeper g1055(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13180 = c[0]; 
Value s2_13181 = ({ const Value t15922 = S37_13180; ({ const Value t15923[] = {Value((-1.0)), Value(1.0)}; invoke(t15922, NM(917), SITE(10208), t15923, uint32_t(2)); }); }); Value o_13182 = ({ const Value t15924 = S37_13180; ({ const Value t15925[] = {TX(875), null, made(SHAPE(197), {(less(s2_13181, Value(0.0), 1) ? Value((num(element(get(S37_13180, NM(322), SITE(10209)), 0.0)) - 2.0)) : add(element(get(S37_13180, NM(322), SITE(10210)), 1.0), Value(2.0))), get(S37_13180, NM(108), SITE(10211))})}; invoke(t15924, NM(919), SITE(10212), t15925, uint32_t(3)); }); });
(void)({ const Value t15926 = s2_13181; set(o_13182, NM(114), t15926, SITE(10213)); t15926; });
Value a2_13183 = ({ const Value t15927 = S37_13180; ({ const Value t15928[] = {TX(684), (less(s2_13181, Value(0.0), 1) ? TX(9) : TX(12))}; invoke(t15927, NM(918), SITE(10214), t15928, uint32_t(2)); }); });
(void)({ const Value t15929 = TX(748); set(a2_13183, NM(57), t15929, SITE(10215)); t15929; });
(void)(co_await Each{({ const Value t15930 = S37_13180; ({ const Value t15931[] = {({ const Value t15932 = o_13182; ({ const Value t15933[] = {Value((num(get(S37_13180, NM(7), SITE(10216))) - num(s2_13181))), get(S37_13180, NM(108), SITE(10217)), made(SHAPE(181), {Value(1.4)})}; invoke(t15932, NM(916), SITE(10218), t15933, uint32_t(3)); }); }), ({ const Value t15934 = a2_13183; ({ const Value t15935[] = {({ Value t15936 = get(S37_13180, NM(7), SITE(10219)); add(t15936, Value((num(s2_13181) * 0.4))); }), get(S37_13180, NM(108), SITE(10220))}; invoke(t15934, NM(916), SITE(10221), t15935, uint32_t(2)); }); })}; invoke(t15930, NM(270), SITE(10222), t15931, uint32_t(2)); }); })});
(void)({ const double t15937 = (-num(s2_13181)); set(a2_13183, NM(114), Value(t15937), SITE(10223)); t15937; });
(void)({ const double t15938 = 0.2; set(o_13182, NM(758), Value(t15938), SITE(10224)); t15938; });
(void)(co_await Each{({ const Value t15939 = a2_13183; ({ const Value t15940[] = {TX(59), Value(2.4)}; invoke(t15939, NM(920), SITE(10225), t15940, uint32_t(2)); }); })});
(void)({ const Value t15941 = ({ 0.0; undefined; }); set(a2_13183, NM(57), t15941, SITE(10226)); t15941; });
(void)({ const Value t15942 = S37_13180; ({ const Value t15943[] = {TX(986), Value((-14.0)), a2_13183}; invoke(t15942, NM(900), SITE(10227), t15943, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15944 = a2_13183; ({ const Value t15945[] = {TX(926), Value(1.6)}; invoke(t15944, NM(920), SITE(10228), t15945, uint32_t(2)); }); })});
(void)({ const Value t15946 = S37_13180; ({ const Value t15947[] = {({ const Value t15948 = Value(function(w1056, "", 0, {o_13182, s2_13181, S37_13180}, 0)); call(t15948, undefined, nullptr, uint32_t(0)); })}; invoke(t15946, NM(317), SITE(10229), t15947, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15949 = a2_13183; ({ const Value t15950[] = {Value((-num(s2_13181))), made(SHAPE(191), {Value(true)})}; invoke(t15949, NM(922), SITE(10230), t15950, uint32_t(2)); }); })});
co_return undefined;
}
Value w1055(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1055(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32951
static Sleeper g1136(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13369 = c[0]; 
Value l_13370 = ({ const Value t17326[] = {S37_13369, TX(684), Value(3.0)}; call(G.group2_1110, undefined, t17326, uint32_t(3)); });
(void)(co_await Each{({ const Value t17327 = S37_13369; ({ Arr* t17328 = array(1); spread(t17328, ({ const Value t17329 = l_13370; ({ const Value t17330[] = {Value(function(w1137, "", 2, {S37_13369}, 2))}; invoke(t17329, NM(16), SITE(11107), t17330, uint32_t(1)); }); })); const Value t17328r = invoke(t17327, NM(270), SITE(11108), t17328->a, uint32_t(t17328->n)); keep(t17328); t17328r; }); })});
(void)({ const Value t17331 = l_13370; ({ const Value t17332[] = {Value(function(w1138, "", 1, {}, 2))}; invoke(t17331, NM(21), SITE(11109), t17332, uint32_t(1)); }); });
Value u_13371 = ({ const Value t17333 = S37_13369; ({ const Value t17334[] = {TX(1131), add(get(S37_13369, NM(7), SITE(11110)), Value(14.0)), Value(26.8), made(SHAPE(238), {Value(13.0), Value(20.0)})}; invoke(t17333, NM(925), SITE(11111), t17334, uint32_t(4)); }); });
double t_13372 = 0.0;
(void)(co_await Each{({ const Value t17335 = S37_13369; ({ const Value t17336[] = {Value(1.0)}; invoke(t17335, NM(854), SITE(11112), t17336, uint32_t(1)); }); })});
(void)({ const Value t17337 = l_13370; ({ const Value t17338[] = {Value(function(w1139, "", 1, {}, 2))}; invoke(t17337, NM(21), SITE(11113), t17338, uint32_t(1)); }); });
(void)({ const Value t17339 = S37_13369; ({ const Value t17340[] = {TX(986), Value((-14.0)), element(l_13370, 0.0)}; invoke(t17339, NM(900), SITE(11114), t17340, uint32_t(3)); }); });
while ((t_13372 < 1.0)) {
{
(void)(t_13372 = ({ double t17341 = t_13372; (t17341 + (num((co_await Rest{undefined})) / 9.0)); }));
(void)({ const double t17344 = ({ double t17343 = ({ Value t17342 = add(get(S37_13369, NM(7), SITE(11115)), Value(14.0)); (num(t17342) - (22.0 * t_13372)); }); (t17343 + (2.0 * std::sin((t_13372 * 9.0)))); }); set(u_13371, NM(7), Value(t17344), SITE(11116)); t17344; });
(void)({ const double t17346 = ({ double t17345 = (13.0 + (2.0 * std::sin((t_13372 * 14.0)))); (t17345 + ((t_13372 > 0.85) ? ((t_13372 - 0.85) * 90.0) : 0.0)); }); set(u_13371, NM(632), Value(t17346), SITE(11117)); t17346; });
}
}
(void)({ const bool t17347 = true; set(u_13371, NM(926), Value(t17347), SITE(11118)); t17347; });
(void)({ const Value t17348 = l_13370; ({ const Value t17349[] = {Value(function(w1140, "", 1, {}, 2))}; invoke(t17348, NM(21), SITE(11119), t17349, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17350 = S37_13369; ({ const Value t17351[] = {({ const Value t17352 = element(l_13370, 0.0); ({ const Value t17353[] = {TX(926), Value(2.0)}; invoke(t17352, NM(920), SITE(11120), t17353, uint32_t(2)); }); }), ({ const Value t17354 = element(l_13370, 1.0); ({ const Value t17355[] = {TX(59), Value(3.0), made(SHAPE(104), {TX(59)})}; invoke(t17354, NM(920), SITE(11121), t17355, uint32_t(3)); }); }), ({ const Value t17356 = element(l_13370, 2.0); ({ const Value t17357[] = {TX(792), Value(3.0)}; invoke(t17356, NM(920), SITE(11122), t17357, uint32_t(2)); }); })}; invoke(t17350, NM(270), SITE(11123), t17351, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17358 = S37_13369; ({ Arr* t17359 = array(1); spread(t17359, ({ const Value t17360 = l_13370; ({ const Value t17361[] = {Value(function(w1141, "", 1, {S37_13369}, 2))}; invoke(t17360, NM(16), SITE(11124), t17361, uint32_t(1)); }); })); const Value t17359r = invoke(t17358, NM(270), SITE(11125), t17359->a, uint32_t(t17359->n)); keep(t17359); t17359r; }); })});
co_return undefined;
}
Value w1136(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1136(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// each 33955
static Sleeper g1248(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13613 = c[0]; Value l_13614 = c[1]; 
Value a2_13615 = ({ const Value t19304 = S37_13613; ({ const Value t19305[] = {l_13614}; invoke(t19304, NM(917), SITE(12468), t19305, uint32_t(1)); }); });
(void)({ const Value t19306 = S37_13613; ({ const Value t19307[] = {TX(1053), Value((-26.0)), a2_13615}; invoke(t19306, NM(900), SITE(12469), t19307, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19308 = a2_13615; ({ const Value t19309[] = {TX(1010), Value(2.0)}; invoke(t19308, NM(920), SITE(12470), t19309, uint32_t(2)); }); })});
co_return undefined;
}
Value w1248(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1248(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34477
static Sleeper g1314(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13797 = c[0]; 
Value T4_13798 = ({ const Value t20439 = get(S37_13797, NM(871), SITE(13219)); ({ const Value t20440[] = {S37_13797, get(S37_13797, NM(7), SITE(13220))}; invoke(t20439, NM(957), SITE(13221), t20440, uint32_t(2)); }); });
if (!truthy(T4_13798)) {
co_return undefined;
}
double z_13799 = (G.TZ_1082 - 0.05); Value o_13800 = ({ const Value t20441 = S37_13797; ({ const Value t20442[] = {({ const Value t20443 = S37_13797; ({ const Value t20444[] = {TX(39), TX(672), TX(721)}; invoke(t20443, NM(917), SITE(13222), t20444, uint32_t(3)); }); }), TX(12)}; invoke(t20441, NM(918), SITE(13223), t20442, uint32_t(2)); }); }); Value g_13801 = ({ const Value t20445 = S37_13797; ({ const Value t20446[] = {TX(696), null, made(SHAPE(206), {add(get(o_13800, NM(7), SITE(13224)), Value(2.4)), Value(z_13799), Value(1.0)})}; invoke(t20445, NM(919), SITE(13225), t20446, uint32_t(3)); }); });
(void)({ const Value t20447 = S37_13797; ({ const Value t20448[] = {TX(696), Value((-18.0)), g_13801}; invoke(t20447, NM(900), SITE(13226), t20448, uint32_t(3)); }); });
(void)({ const Value t20449 = S37_13797; ({ const Value t20450[] = {({ const Value t20451 = o_13800; ({ const Value t20452[] = {Value((num(get(T4_13798, NM(7), SITE(13227))) - 3.4)), Value(z_13799), made(SHAPE(181), {Value(0.75)})}; invoke(t20451, NM(916), SITE(13228), t20452, uint32_t(3)); }); })}; invoke(t20449, NM(317), SITE(13229), t20450, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20453 = g_13801; ({ const Value t20454[] = {Value((num(get(T4_13798, NM(7), SITE(13230))) - 1.75)), Value(z_13799), made(SHAPE(181), {Value(0.95)})}; invoke(t20453, NM(916), SITE(13231), t20454, uint32_t(3)); }); })});
(void)({ const double t20455 = 1.0; set(g_13801, NM(91), Value(t20455), SITE(13232)); t20455; });
(void)(co_await Each{({ const Value t20456 = S37_13797; ({ const Value t20457[] = {Value(1.6)}; invoke(t20456, NM(854), SITE(13233), t20457, uint32_t(1)); }); })});
(void)({ const Value t20458 = ({ 0.0; undefined; }); set(g_13801, NM(91), t20458, SITE(13234)); t20458; });
(void)(co_await Each{({ const Value t20459[] = {S37_13797, g_13801, Value((num(get(T4_13798, NM(7), SITE(13235))) - 0.3)), Value(0.79), Value(0.3)}; call(G.hop_6054, undefined, t20459, uint32_t(5)); })});
(void)(co_await Each{({ const Value t20460 = S37_13797; ({ const Value t20461[] = {Value(1.2)}; invoke(t20460, NM(854), SITE(13236), t20461, uint32_t(1)); }); })});
(void)({ const double t20462 = 1.0; set(g_13801, NM(91), Value(t20462), SITE(13237)); t20462; });
(void)({ const Value t20463 = S37_13797; ({ const Value t20464[] = {TX(696), Value((-14.0)), g_13801}; invoke(t20463, NM(900), SITE(13238), t20464, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20465 = S37_13797; ({ const Value t20466[] = {({ const Value t20467 = S37_13797; ({ const Value t20468[] = {Value(2.5), Value(4.0)}; invoke(t20467, NM(115), SITE(13239), t20468, uint32_t(2)); }); })}; invoke(t20465, NM(854), SITE(13240), t20466, uint32_t(1)); }); })});
(void)({ const Value t20469 = ({ 0.0; undefined; }); set(g_13801, NM(91), t20469, SITE(13241)); t20469; });
Value b_13802 = ({ const Value t20470 = S37_13797; ({ const Value t20471[] = {TX(684), TX(9)}; invoke(t20470, NM(918), SITE(13242), t20471, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20472 = b_13802; ({ const Value t20473[] = {add(get(T4_13798, NM(7), SITE(13243)), Value(2.7)), Value(z_13799)}; invoke(t20472, NM(916), SITE(13244), t20473, uint32_t(2)); }); })});
(void)({ const double t20474 = (-1.0); set(b_13802, NM(114), Value(t20474), SITE(13245)); t20474; });
(void)(co_await Each{({ const Value t20475 = S37_13797; ({ const Value t20476[] = {({ const Value t20477 = b_13802; ({ const Value t20478[] = {TX(620), ({ const Value t20479 = S37_13797; ({ const Value t20480[] = {Value(4.0), Value(7.0)}; invoke(t20479, NM(115), SITE(13246), t20480, uint32_t(2)); }); }), made(SHAPE(104), {TX(59)})}; invoke(t20477, NM(920), SITE(13247), t20478, uint32_t(3)); }); }), ({ const Value t20481 = Value(function(w1315, "", 0, {S37_13797, g_13801}, 0)); call(t20481, undefined, nullptr, uint32_t(0)); })}; invoke(t20475, NM(270), SITE(13248), t20476, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20482 = o_13800; ({ const Value t20483[] = {TX(735), Value(1.6), made(SHAPE(183), {Value(1.0)})}; invoke(t20482, NM(920), SITE(13249), t20483, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20484 = S37_13797; ({ const Value t20485[] = {({ const Value t20486 = S37_13797; ({ const Value t20487[] = {Value(2.0), Value(5.0)}; invoke(t20486, NM(115), SITE(13250), t20487, uint32_t(2)); }); })}; invoke(t20484, NM(854), SITE(13251), t20485, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t20488 = o_13800; ({ const Value t20489[] = {TX(959), Value(1.6), made(SHAPE(183), {Value(1.0)})}; invoke(t20488, NM(920), SITE(13252), t20489, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20490 = o_13800; ({ const Value t20491[] = {TX(792), Value(1.5)}; invoke(t20490, NM(920), SITE(13253), t20491, uint32_t(2)); }); })});
(void)({ const double t20492 = (-1.0); set(g_13801, NM(114), Value(t20492), SITE(13254)); t20492; });
(void)(co_await Each{({ const Value t20493 = S37_13797; ({ const Value t20494[] = {Value(0.6)}; invoke(t20493, NM(854), SITE(13255), t20494, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t20495[] = {S37_13797, g_13801, Value((num(get(T4_13798, NM(7), SITE(13256))) - 1.85)), Value(0.0), Value(0.22)}; call(G.hop_6054, undefined, t20495, uint32_t(5)); })});
(void)(co_await Each{({ const Value t20496 = S37_13797; ({ const Value t20497[] = {Value(0.5)}; invoke(t20496, NM(854), SITE(13257), t20497, uint32_t(1)); }); })});
(void)({ const Value t20498 = S37_13797; ({ const Value t20499[] = {({ const Value t20500 = b_13802; ({ const Value t20501[] = {Value(1.0)}; invoke(t20500, NM(922), SITE(13258), t20501, uint32_t(1)); }); })}; invoke(t20498, NM(317), SITE(13259), t20499, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20502 = S37_13797; ({ const Value t20503[] = {({ const Value t20504 = o_13800; ({ const Value t20505[] = {Value((-1.0)), made(SHAPE(181), {Value(0.9)})}; invoke(t20504, NM(922), SITE(13260), t20505, uint32_t(2)); }); }), ({ const Value t20506 = Value(function(w1316, "", 0, {S37_13797, g_13801}, 0)); call(t20506, undefined, nullptr, uint32_t(0)); })}; invoke(t20502, NM(270), SITE(13261), t20503, uint32_t(2)); }); })});
co_return undefined;
}
Value w1314(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1314(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36509
static Sleeper g1419(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14152 = c[0]; 
Value v_14153 = ({ const Value t22622 = S37_14152; ({ const Value t22623[] = {({ Obj* t22624 = object(4); copyInto(t22624, ({ const Value t22625 = S37_14152; ({ const Value t22626[] = {TX(672)}; invoke(t22625, NM(907), SITE(14611), t22626, uint32_t(1)); }); })); t22624->put(NM(143), Value(0.0)); t22624->put(NM(139), Value(0.0)); t22624->put(NM(142), Value(0.0)); Value{t22624}; }), TX(9)}; invoke(t22622, NM(918), SITE(14612), t22623, uint32_t(2)); }); });
(void)({ const double t22627 = 0.82; set(v_14153, NM(135), Value(t22627), SITE(14613)); t22627; });
(void)({ const double t22628 = 1.0; set(v_14153, NM(968), Value(t22628), SITE(14614)); t22628; });
(void)(co_await Each{({ const Value t22629 = v_14153; ({ const Value t22630[] = {add(get(S37_14152, NM(7), SITE(14615)), Value(1.6)), get(S37_14152, NM(108), SITE(14616)), made(SHAPE(181), {Value(0.5)})}; invoke(t22629, NM(916), SITE(14617), t22630, uint32_t(3)); }); })});
(void)({ const double t22631 = (-1.0); set(v_14153, NM(114), Value(t22631), SITE(14618)); t22631; });
Value a2_14154 = ({ const Value t22632 = S37_14152; ({ const Value t22633[] = {TX(679), TX(12), Value(14.1)}; invoke(t22632, NM(918), SITE(14619), t22633, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22634 = S37_14152; ({ const Value t22635[] = {({ const Value t22636 = v_14153; ({ const Value t22637[] = {TX(61), Value(9.0)}; invoke(t22636, NM(920), SITE(14620), t22637, uint32_t(2)); }); }), ({ const Value t22638 = a2_14154; ({ const Value t22639[] = {Value((num(get(S37_14152, NM(7), SITE(14621))) - 3.0)), Value(14.1), G.slow3_1135}; invoke(t22638, NM(916), SITE(14622), t22639, uint32_t(3)); }); })}; invoke(t22634, NM(270), SITE(14623), t22635, uint32_t(2)); }); })});
(void)({ const double t22640 = 1.0; set(a2_14154, NM(114), Value(t22640), SITE(14624)); t22640; });
(void)(co_await Each{({ const Value t22641 = a2_14154; ({ const Value t22642[] = {TX(926), Value(1.6)}; invoke(t22641, NM(920), SITE(14625), t22642, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22643 = S37_14152; ({ const Value t22644[] = {({ const Value t22645 = v_14153; ({ const Value t22646[] = {TX(790), Value(2.6)}; invoke(t22645, NM(920), SITE(14626), t22646, uint32_t(2)); }); }), ({ const Value t22647 = a2_14154; ({ const Value t22648[] = {TX(60), Value(3.0)}; invoke(t22647, NM(920), SITE(14627), t22648, uint32_t(2)); }); })}; invoke(t22643, NM(270), SITE(14628), t22644, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22649 = a2_14154; ({ const Value t22650[] = {TX(959), Value(2.4)}; invoke(t22649, NM(920), SITE(14629), t22650, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22651 = v_14153; ({ const Value t22652[] = {TX(908), Value(2.2)}; invoke(t22651, NM(920), SITE(14630), t22652, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22653 = a2_14154; ({ const Value t22654[] = {TX(735), Value(4.0), made(SHAPE(187), {Value((-1.0)), TX(59)})}; invoke(t22653, NM(920), SITE(14631), t22654, uint32_t(3)); }); })});
(void)({ const double t22655 = 1.0; set(v_14153, NM(114), Value(t22655), SITE(14632)); t22655; });
(void)(co_await Each{({ const Value t22656 = v_14153; ({ const Value t22657[] = {add(element(get(S37_14152, NM(322), SITE(14633)), 1.0), Value(3.0)), get(S37_14152, NM(108), SITE(14634)), made(SHAPE(181), {Value(0.9)})}; invoke(t22656, NM(916), SITE(14635), t22657, uint32_t(3)); }); })});
(void)({ const bool t22658 = true; set(v_14153, NM(926), Value(t22658), SITE(14636)); t22658; });
(void)(co_await Each{({ const Value t22659 = a2_14154; ({ const Value t22660[] = {TX(682), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t22659, NM(920), SITE(14637), t22660, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22661 = a2_14154; ({ const Value t22662[] = {TX(988), Value(2.4)}; invoke(t22661, NM(920), SITE(14638), t22662, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22663 = a2_14154; ({ const Value t22664[] = {TX(792), Value(2.0)}; invoke(t22663, NM(920), SITE(14639), t22664, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22665 = a2_14154; ({ const Value t22666[] = {Value((-1.0)), G.slow3_1135}; invoke(t22665, NM(922), SITE(14640), t22666, uint32_t(2)); }); })});
co_return undefined;
}
Value w1419(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1419(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// trace2 44153
Value f1570(Value p_15155, Value str_15156, Value ax2_15157, Value voids_15158) { Globals& G = *now_; 
for (Walk t25155(({ const Value t25156 = str_15156; ({ const Value t25157[] = {TX(1387)}; invoke(t25156, NM(20), SITE(16494), t25157, uint32_t(1)); }); })); t25155.next();) { Value part_15159 = t25155.now();
{
Value w_15160 = ({ const Value t25159 = ({ const Value t25158 = part_15159; invoke(t25158, NM(1054), SITE(16495), nullptr, uint32_t(0)); }); ({ const Value t25160[] = {regex(TX(1388), "")}; invoke(t25159, NM(20), SITE(16496), t25160, uint32_t(1)); }); });
if (!truthy(element(w_15160, 0.0))) {
continue;
}
if (equal(element(w_15160, 0.0), TX(1389))) {
{
{ double i_15167 = 1.0;
for (; ({ double t25162 = i_15167; less(Value(t25162), lengthOf(w_15160, SITE(16497)), 0); }); (i_15167 = (i_15167 + 1.0))) {
{
if (equal(element(w_15160, i_15167), TX(1389))) {
continue;
}
const Value t25164 = listOf(({ const Value t25163[] = {element(w_15160, i_15167)}; call(G.num3_1293, undefined, t25163, uint32_t(1)); })); Value x_15168 = element(t25164, 0.0); Value y_15169 = element(t25164, 1.0); Value r_15170 = element(t25164, 2.0);
(void)({ const Value t25165 = p_15155; ({ const Value t25166[] = {add(x_15168, r_15170), y_15169}; invoke(t25165, NM(166), SITE(16498), t25166, uint32_t(2)); }); });
(void)({ const Value t25167 = p_15155; ({ const Value t25168[] = {x_15168, y_15169, r_15170, Value(0.0), Value(G.TAU22_1284)}; invoke(t25167, NM(175), SITE(16499), t25168, uint32_t(5)); }); });
}
} }
continue;
}
}
if (equal(element(w_15160, 0.0), TX(1390))) {
{
{ double i_15171 = 1.0;
for (; ({ double t25170 = i_15171; less(Value(t25170), lengthOf(w_15160, SITE(16500)), 0); }); (i_15171 = (i_15171 + 1.0))) {
{
const Value t25172 = listOf(({ const Value t25171[] = {element(w_15160, i_15171)}; call(G.num3_1293, undefined, t25171, uint32_t(1)); })); Value x_15172 = element(t25172, 0.0); Value y_15173 = element(t25172, 1.0); Value W8_15174 = element(t25172, 2.0); Value H6_15175 = element(t25172, 3.0); Value t25173 = element(t25172, 4.0); if (t25173.undef()) t25173 = Value(0.0); Value R3_15176 = t25173; Value t25174 = element(t25172, 5.0); if (t25174.undef()) t25174 = Value(0.0); Value deg_15177 = t25174; double a2_15178 = ((num(deg_15177) * G.TAU22_1284) / 360.0); double c2_15179 = std::cos(a2_15178); double d_15180 = std::sin(a2_15178); double q2_15181 = ({ double t25175 = (num(W8_15174) / 2.0); Jmin(Jmin(num(R3_15176), t25175), (num(H6_15175) / 2.0)); });
for (Walk t25176(listed({listed({Value(0.0), Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0), Value(1.0)}), listed({Value(2.0), Value((-1.0)), Value(1.0)}), listed({Value(3.0), Value((-1.0)), Value((-1.0))})})); t25176.next();) { const Value t25177 = listOf(t25176.now()); Value k_15185 = element(t25177, 0.0); Value sx_15186 = element(t25177, 1.0); Value sy_15187 = element(t25177, 2.0);
{
double u_15188 = (num(sx_15186) * ((num(W8_15174) / 2.0) - q2_15181)); double v_15189 = (num(sy_15187) * ((num(H6_15175) / 2.0) - q2_15181)); const Value t25178 = listOf(f1571(u_15188, v_15189, x_15172, c2_15179, d_15180, y_15173)); Value X_15190 = element(t25178, 0.0); Value Y_15191 = element(t25178, 1.0); double b_15192 = (a2_15178 + (({ double t25179 = (num(k_15185) - 1.0); (t25179 * G.TAU22_1284); }) / 4.0));
if (!truthy(k_15185)) {
(void)({ const Value t25180 = p_15155; ({ const Value t25181[] = {add(X_15190, Value((q2_15181 * std::cos(b_15192)))), add(Y_15191, Value((q2_15181 * std::sin(b_15192))))}; invoke(t25180, NM(166), SITE(16501), t25181, uint32_t(2)); }); });
}
if (truthy(q2_15181)) {
(void)({ const Value t25182 = p_15155; ({ const Value t25183[] = {X_15190, Y_15191, Value(q2_15181), Value(b_15192), Value((b_15192 + (G.TAU22_1284 / 4.0)))}; invoke(t25182, NM(175), SITE(16502), t25183, uint32_t(5)); }); });
} else {
(void)({ const Value t25184 = p_15155; ({ const Value t25185[] = {X_15190, Y_15191}; invoke(t25184, NM(165), SITE(16503), t25185, uint32_t(2)); }); });
}
}
}
(void)({ const Value t25186 = p_15155; invoke(t25186, NM(164), SITE(16504), nullptr, uint32_t(0)); });
}
} }
continue;
}
}
Value run9_15161 = Value(array()); Box* open11_15162 = box(Value(false));
bool close3_15163 = equal(element(w_15160, (num(lengthOf(w_15160, SITE(16505))) - 1.0)), TX(1391));
if (close3_15163) {
(void)({ const Value t25187 = w_15160; invoke(t25187, NM(202), SITE(16506), nullptr, uint32_t(0)); });
}
Value items_15164 = ({ const Value t25188 = w_15160; ({ const Value t25189[] = {Value(function(w1572, "", 1, {ax2_15157}, 2))}; invoke(t25188, NM(16), SITE(16507), t25189, uint32_t(1)); }); });
(void)({ const Value t25190 = items_15164; ({ const Value t25191[] = {Value(function(w1573, "", 2, {items_15164}, 2))}; invoke(t25190, NM(21), SITE(16508), t25191, uint32_t(1)); }); });
Value go4_15165 = Value(function(w1574, "go4", 2, {Value(reinterpret_cast<uint64_t>(open11_15162), 0), p_15155}, 2));

if (!truthy(({ const Value t25192 = items_15164; ({ const Value t25193[] = {Value(function(w1579, "", 1, {}, 2))}; invoke(t25192, NM(55), SITE(16509), t25193, uint32_t(1)); }); }))) {
{
(void)f1575(items_15164, Value(close3_15163), go4_15165, p_15155);
if (close3_15163) {
(void)({ const Value t25194 = p_15155; invoke(t25194, NM(164), SITE(16510), nullptr, uint32_t(0)); });
}
continue;
}
}
for (Walk t25195(items_15164); t25195.next();) { Value t_15246 = t25195.now();
if (truthy(get(t_15246, NM(1023), SITE(16511)))) {
{
double s2_15247 = std::sqrt(({ double t25198 = ({ Value t25196 = get(t_15246, NM(90), SITE(16512)); (num(t25196) * num(get(t_15246, NM(90), SITE(16513)))); }); (t25198 - Jpow(({ Value t25197 = get(t_15246, NM(95), SITE(16514)); (num(t25197) - num(get(t_15246, NM(1055), SITE(16515)))); }), 2.0)); })); double e_15248 = std::sqrt(({ double t25201 = ({ Value t25199 = get(t_15246, NM(90), SITE(16516)); (num(t25199) * num(get(t_15246, NM(90), SITE(16517)))); }); (t25201 - Jpow(({ Value t25200 = get(t_15246, NM(96), SITE(16518)); (num(t25200) - num(get(t_15246, NM(1055), SITE(16519)))); }), 2.0)); })); double a0_15249 = std::atan2(({ Value t25202 = get(t_15246, NM(95), SITE(16520)); (num(t25202) - num(get(t_15246, NM(1055), SITE(16521)))); }), s2_15247); double a1_15250 = ({ double t25205 = std::atan2(({ Value t25203 = get(t_15246, NM(96), SITE(16522)); (num(t25203) - num(get(t_15246, NM(1055), SITE(16523)))); }), (-e_15248)); (t25205 + (({ Value t25204 = get(t_15246, NM(96), SITE(16524)); less(t25204, get(t_15246, NM(1055), SITE(16525)), 0); }) ? G.TAU22_1284 : 0.0)); });
(void)({ const Value t25206 = run9_15161; ({ const Value t25207[] = {made(SHAPE(296), {add(get(t_15246, NM(1056), SITE(16526)), Value(s2_15247)), get(t_15246, NM(95), SITE(16527)), Value(1.0)})}; invoke(t25206, NM(2), SITE(16528), t25207, uint32_t(1)); }); });
(void)f1575(run9_15161, undefined, go4_15165, p_15155);
(void)({ const Value t25208 = p_15155; ({ const Value t25209[] = {get(t_15246, NM(1056), SITE(16529)), get(t_15246, NM(1055), SITE(16530)), get(t_15246, NM(90), SITE(16531)), Value(a0_15249), Value(a1_15250), Value(false)}; invoke(t25208, NM(175), SITE(16532), t25209, uint32_t(6)); }); });
(void)(run9_15161 = listed({made(SHAPE(296), {Value((num(get(t_15246, NM(1056), SITE(16533))) - e_15248)), get(t_15246, NM(96), SITE(16534)), Value(1.0)})}));
if (truthy(voids_15158)) {
{
Value j_15251 = ({ const Value t25210 = items_15164; ({ const Value t25211[] = {t_15246}; invoke(t25210, NM(357), SITE(16535), t25211, uint32_t(1)); }); }); Value f3_15252 = ({ const Value t25213 = element(items_15164, (num(j_15251) - 1.0)); truthy(t25213) ? t25213 : ({ const bool t25212 = close3_15163; !t25212 ? Value(t25212) : element(items_15164, (num(lengthOf(items_15164, SITE(16536))) - 1.0)); }); }); Value g_15253 = ({ const Value t25215 = element(items_15164, add(j_15251, Value(1.0))); truthy(t25215) ? t25215 : ({ const bool t25214 = close3_15163; !t25214 ? Value(t25214) : element(items_15164, 0.0); }); });
if (truthy(f1580(f3_15252, add(get(t_15246, NM(1056), SITE(16537)), Value(s2_15247))))) {
{
(void)({ const Value t25216 = voids_15158; ({ const Value t25217[] = {get(f3_15252, NM(7), SITE(16538)), get(f3_15252, NM(8), SITE(16539))}; invoke(t25216, NM(166), SITE(16540), t25217, uint32_t(2)); }); });
(void)({ const Value t25218 = voids_15158; ({ const Value t25219[] = {add(get(t_15246, NM(1056), SITE(16541)), Value(s2_15247)), get(t_15246, NM(95), SITE(16542))}; invoke(t25218, NM(165), SITE(16543), t25219, uint32_t(2)); }); });
}
} else {
(void)({ const Value t25220 = voids_15158; ({ const Value t25221[] = {add(get(t_15246, NM(1056), SITE(16544)), Value(s2_15247)), get(t_15246, NM(95), SITE(16545))}; invoke(t25220, NM(166), SITE(16546), t25221, uint32_t(2)); }); });
}
(void)({ const Value t25222 = voids_15158; ({ const Value t25223[] = {get(t_15246, NM(1056), SITE(16547)), get(t_15246, NM(1055), SITE(16548)), get(t_15246, NM(90), SITE(16549)), Value(a0_15249), Value(a1_15250), Value(false)}; invoke(t25222, NM(175), SITE(16550), t25223, uint32_t(6)); }); });
if (truthy(f1580(g_15253, Value((num(get(t_15246, NM(1056), SITE(16551))) - e_15248))))) {
(void)({ const Value t25224 = voids_15158; ({ const Value t25225[] = {get(g_15253, NM(7), SITE(16552)), get(g_15253, NM(8), SITE(16553))}; invoke(t25224, NM(165), SITE(16554), t25225, uint32_t(2)); }); });
}
(void)({ const Value t25226 = voids_15158; invoke(t25226, NM(164), SITE(16555), nullptr, uint32_t(0)); });
}
}
}
} else {
(void)({ const Value t25227 = run9_15161; ({ const Value t25228[] = {t_15246}; invoke(t25227, NM(2), SITE(16556), t25228, uint32_t(1)); }); });
}
}
(void)f1575(run9_15161, undefined, go4_15165, p_15155);
if (close3_15163) {
(void)({ const Value t25229 = p_15155; invoke(t25229, NM(164), SITE(16557), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// at14 44208
Value f1576(double i2_15223, Value loop2_15216, Value pts3_15215, Value n3_15217) { 
return (truthy(loop2_15216) ? element(pts3_15215, Jmod(num(add(Value(i2_15223), n3_15217)), num(n3_15217))) : element(pts3_15215, i2_15223));
}
// function 45958
Value w1695(const Call& c) { (void)c;     Value t_15944 = c[0]; 
return ({ const Value t27490 = regex(TX(1591), ""); ({ const Value t27491[] = {t_15944}; invoke(t27490, NM(210), SITE(18233), t27491, uint32_t(1)); }); });
}
// surface 52943
Value f1837(Value K_17513, Value R3_17514) { Globals& G = *now_; 
const Value t30265 = K_17513; needObject(t30265); Value c2_17515 = get(t30265, NM(128), SITE(19631)); Value PX_17516 = get(t30265, NM(296), SITE(19632)); Value PY_17517 = get(t30265, NM(297), SITE(19633)); Value world_17518 = get(t30265, NM(119), SITE(19634)); Value css12_17519 = get(t30265, NM(233), SITE(19635)); Value mixc16_17520 = get(t30265, NM(234), SITE(19636)); Value L3_17521 = get(t30265, NM(171), SITE(19637)); Value smear_17522 = get(t30265, NM(370), SITE(19638)); Value WHITE32_17523 = get(t30265, NM(1021), SITE(19639)); Value BLACK22_17524 = get(t30265, NM(1022), SITE(19640)); Value H6_17525 = get(world_17518, NM(40), SITE(19641)); Value X02_17526 = get(R3_17514, NM(117), SITE(19642)); Value X12_17527 = get(R3_17514, NM(118), SITE(19643)); Value calm2_17528 = ({ const Value t30266[] = {Value((1.0 - (num(smear_17522) / 2.4)))}; call(G.clamp11_1606, undefined, t30266, uint32_t(1)); }); double shown3_17529 = (1.0 - (0.75 * num(({ const Value t30267[] = {Value(((num(({ const Value t30268 = get(K_17513, NM(332), SITE(19644)); truthy(t30268) ? t30268 : Value(0.0); })) * 1.4) - 0.2))}; call(G.clamp11_1606, undefined, t30267, uint32_t(1)); })))); Value wet7_17530 = ({ const Value t30269[] = {({ const Value t30270 = get(get(K_17513, NM(120), SITE(19645)), NM(488), SITE(19646)); truthy(t30270) ? t30270 : Value(0.0); })}; call(G.clamp11_1606, undefined, t30269, uint32_t(1)); }); Value A3_17531 = ({ const Value t30271[] = {world_17518}; call(G.ageOf_1363, undefined, t30271, uint32_t(1)); }); Value near13_17532 = Value(function(w1838, "near13", 1, {world_17518}, 2)); Value far7_17533 = Value(function(w1839, "far7", 1, {world_17518}, 2)); Value all6_17535 = made(SHAPE(336), {Value(array()), Value(array())});
Value parts4_17536 = ({ const Value t30272 = A3_17531; ({ const Value t30273[] = {X02_17526, X12_17527}; invoke(t30272, NM(353), SITE(19647), t30273, uint32_t(2)); }); }); Value solid__17537 = ({ const Value t30274 = parts4_17536; ({ const Value t30275[] = {Value(function(w1841, "", 1, {}, 2))}; invoke(t30274, NM(52), SITE(19648), t30275, uint32_t(1)); }); });
for (Walk t30276(solid__17537); t30276.next();) { const Value t30277 = t30276.now(); needObject(t30277); Value a2_17545 = get(t30277, NM(95), SITE(19649)); Value b_17546 = get(t30277, NM(96), SITE(19650)); Value k_17547 = get(t30277, NM(135), SITE(19651));
if (({ Value t30281 = get(k_17547, NM(193), SITE(19652)); !equal(t30281, ({ Value t30279; t30279 = ({ const Value t30280 = get(G.R0_1613, NM(135), SITE(19653)); if (t30280.none()) goto L30278; get(t30280, NM(193), SITE(19654)); }); L30278: t30279; })); })) {
{
(void)({ const Value t30282 = c2_17515; invoke(t30282, NM(159), SITE(19655), nullptr, uint32_t(0)); });
(void)({ const Value t30283[] = {K_17513, R3_17514, a2_17545, b_17546, Value(function(w1843, "", 1, {near13_17532, world_17518}, 2)), Value(function(w1844, "", 1, {far7_17533, world_17518}, 2))}; call(G.piece_1611, undefined, t30283, uint32_t(6)); });
(void)({ const Value t30285 = ({ const Value t30284[] = {f1840(get(k_17547, NM(291), SITE(19656)), K_17513)}; call(css12_17519, undefined, t30284, uint32_t(1)); }); set(c2_17515, NM(25), t30285, SITE(19657)); t30285; });
(void)({ const Value t30286 = c2_17515; invoke(t30286, NM(161), SITE(19658), nullptr, uint32_t(0)); });
}
}
}
for (Walk t30287(({ const Value t30288 = world_17518; ({ const Value t30289[] = {X02_17526, X12_17527}; invoke(t30288, NM(404), SITE(19659), t30289, uint32_t(2)); }); })); t30287.next();) { Value t_17550 = t30287.now();
if (equal(get(t_17550, NM(66), SITE(19660)), TX(28))) {
(void)({ double t30290 = Jmax(num(X02_17526), num(get(t_17550, NM(95), SITE(19661)))); f1860(K_17513, R3_17514, t_17550, t30290, Jmin(num(X12_17527), num(get(t_17550, NM(96), SITE(19662))))); });
}
}
if ((shown3_17529 > 0.05)) {
{

Value fade_17552 = construct(global(NM(396), SITE(19663)), nullptr, uint32_t(0));
for (Walk t30291(({ const Value t30292 = A3_17531; ({ const Value t30293[] = {X02_17526, X12_17527}; invoke(t30292, NM(1291), SITE(19664), t30293, uint32_t(2)); }); })); t30291.next();) { Value q2_17571 = t30291.now();
if (({ Value t30294 = get(q2_17571, NM(1292), SITE(19665)); equal(t30294, ({ 0.0; undefined; })); })) {
{
(void)f1847(listed({q2_17571}), q2_17571, c2_17515, K_17513, R3_17514, PX_17516, css12_17519, shown3_17529, parts4_17536);
if (truthy(get(q2_17571, NM(484), SITE(19666)))) {
(void)({ const Value t30295 = get(all6_17535, NM(221), SITE(19667)); ({ const Value t30296[] = {listed({listed({get(q2_17571, NM(95), SITE(19668)), ({ const Value t30297 = q2_17571; ({ const Value t30298[] = {get(q2_17571, NM(95), SITE(19669))}; invoke(t30297, NM(1293), SITE(19670), t30298, uint32_t(1)); }); })}), listed({get(q2_17571, NM(96), SITE(19671)), ({ const Value t30299 = q2_17571; ({ const Value t30300[] = {get(q2_17571, NM(96), SITE(19672))}; invoke(t30299, NM(1293), SITE(19673), t30300, uint32_t(1)); }); })})})}; invoke(t30295, NM(2), SITE(19674), t30296, uint32_t(1)); }); });
}
}
} else {
{
Value k_17572 = get(q2_17571, NM(53), SITE(19675));
if (!truthy(({ const Value t30301 = fade_17552; ({ const Value t30302[] = {k_17572}; invoke(t30301, NM(57), SITE(19676), t30302, uint32_t(1)); }); }))) {
(void)({ const Value t30303 = fade_17552; ({ const Value t30304[] = {k_17572, Value(array())}; invoke(t30303, NM(179), SITE(19677), t30304, uint32_t(2)); }); });
}
(void)({ const Value t30307 = ({ const Value t30305 = fade_17552; ({ const Value t30306[] = {k_17572}; invoke(t30305, NM(176), SITE(19678), t30306, uint32_t(1)); }); }); ({ const Value t30308[] = {q2_17571}; invoke(t30307, NM(2), SITE(19679), t30308, uint32_t(1)); }); });
}
}
}
for (Walk t30309(({ const Value t30310 = fade_17552; invoke(t30310, NM(1294), SITE(19680), nullptr, uint32_t(0)); })); t30309.next();) { Value l_17573 = t30309.now();
(void)f1847(l_17573, element(l_17573, 0.0), c2_17515, K_17513, R3_17514, PX_17516, css12_17519, shown3_17529, parts4_17536);
}
for (Walk t30311(solid__17537); t30311.next();) { const Value t30312 = t30311.now(); needObject(t30312); Value a2_17574 = get(t30312, NM(95), SITE(19681)); Value b_17575 = get(t30312, NM(96), SITE(19682)); Value k_17576 = get(t30312, NM(135), SITE(19683));
if ((equal(get(k_17576, NM(66), SITE(19684)), TX(32)) && less(b_17575, a2_17574, 1))) {
(void)f1858(K_17513, R3_17514, a2_17574, b_17575, calm2_17528, near13_17532, far7_17533);
}
}
Value by3_17554 = construct(global(NM(396), SITE(19685)), nullptr, uint32_t(0)); Value lines4_17555 = construct(global(NM(396), SITE(19686)), nullptr, uint32_t(0)); double sm_17556 = (num(smear_17522) * 0.35); Value thin2_17557 = ({ const Value t30313[] = {Value((1.0 - (num(smear_17522) / 7.0))), Value(0.25)}; call(G.clamp11_1606, undefined, t30313, uint32_t(2)); });
{ double j_17577 = std::floor(({ double t30315 = (num(X02_17526) - 80.0); (t30315 / G.CELL7_1338); }));
for (; less(Value(({ double t30316 = j_17577; (t30316 * G.CELL7_1338); })), X12_17527, 0); (j_17577 = (j_17577 + 1.0))) {
for (Walk t30317(({ const Value t30318 = A3_17531; ({ const Value t30319[] = {Value(j_17577)}; invoke(t30318, NM(1010), SITE(19687), t30319, uint32_t(1)); }); })); t30317.next();) { Value m3_17578 = t30317.now();
{
if (truthy(({ const Value t30323 = ({ const Value t30321 = get(m3_17578, NM(94), SITE(19688)); truthy(t30321) ? t30321 : Value(({ Value t30320 = get(m3_17578, NM(96), SITE(19689)); less(t30320, Value((num(X02_17526) - 1.0)), 0); })); }); truthy(t30323) ? t30323 : Value(({ Value t30322 = get(m3_17578, NM(95), SITE(19690)); less(t30322, add(X12_17527, Value(1.0)), 1); })); }))) {
continue;
}
if (equal(get(m3_17578, NM(122), SITE(19691)), TX(1750))) {
{
Value a2_17579 = (truthy(get(m3_17578, NM(467), SITE(19694))) ? calm2_17528 : (truthy(get(m3_17578, NM(177), SITE(19693))) ? ({ const Value t30324[] = {Value((1.15 - (num(smear_17522) / ((2.2 * num(get(m3_17578, NM(177), SITE(19692)))) + 0.8))))}; call(G.clamp11_1606, undefined, t30324, uint32_t(1)); }) : thin2_17557));
if (less(a2_17579, Value(0.06), 0)) {
continue;
}
Value k_17580 = f1845(get(m3_17578, NM(95), SITE(19695)), parts4_17536); Value key7_17581 = ({ Value t30328 = add(({ Value t30327 = add(get(k_17580, NM(193), SITE(19696)), TX(488)); add(t30327, ({ const Value t30325 = get(m3_17578, NM(181), SITE(19697)); ({ const Value t30326[] = {Value(function(w1849, "", 1, {}, 2))}; invoke(t30325, NM(16), SITE(19698), t30326, uint32_t(1)); }); })); }), TX(488)); add(t30328, Value(Jround((num(a2_17579) * 6.0)))); });
Value g_17582 = ({ const Value t30329 = by3_17554; ({ const Value t30330[] = {key7_17581}; invoke(t30329, NM(176), SITE(19699), t30330, uint32_t(1)); }); });
if (!truthy(g_17582)) {
(void)({ const Value t30331 = by3_17554; ({ const Value t30332[] = {key7_17581, (g_17582 = (equal(get(k_17580, NM(56), SITE(19705)), TX(28)) ? made(SHAPE(337), {(less(element(get(m3_17578, NM(181), SITE(19700)), 0.0), Value(1.0), 0) ? BLACK22_17524 : WHITE32_17523), Value(({ double t30333 = (num(a2_17579) * std::fabs((1.0 - num(element(get(m3_17578, NM(181), SITE(19701)), 0.0))))); (t30333 * (less(element(get(m3_17578, NM(181), SITE(19702)), 0.0), Value(1.0), 0) ? 1.0 : 0.55)); })), Value(array())}) : made(SHAPE(337), {f1840(({ const Value t30334 = get(k_17580, NM(291), SITE(19703)); ({ const Value t30335[] = {Value(function(w1850, "", 2, {m3_17578}, 2))}; invoke(t30334, NM(16), SITE(19704), t30335, uint32_t(1)); }); }), K_17513), a2_17579, Value(array())})))}; invoke(t30331, NM(179), SITE(19706), t30332, uint32_t(2)); }); });
}
(void)({ const Value t30336 = get(g_17582, NM(183), SITE(19707)); ({ const Value t30337[] = {m3_17578}; invoke(t30336, NM(2), SITE(19708), t30337, uint32_t(1)); }); });
if (truthy(({ const bool t30338 = (less(get(m3_17578, NM(206), SITE(19709)), Value(0.5), 1) && !truthy(get(m3_17578, NM(151), SITE(19710)))); t30338 ? Value(t30338) : get(m3_17578, NM(151), SITE(19711)); }))) {
(void)({ const Value t30339 = get(all6_17535, NM(551), SITE(19712)); ({ const Value t30340[] = {m3_17578}; invoke(t30339, NM(2), SITE(19713), t30340, uint32_t(1)); }); });
}
}
} else {
{
Value a2_17586 = (truthy(get(m3_17578, NM(467), SITE(19714))) ? calm2_17528 : ({ const Value t30341[] = {Value((1.1 - (num(smear_17522) / 9.0)))}; call(G.clamp11_1606, undefined, t30341, uint32_t(1)); }));
if (less(a2_17586, Value(0.06), 0)) {
continue;
}
double px3_17587 = (({ Value t30342 = get(m3_17578, NM(4), SITE(19715)); (num(t30342) * num(get(K_17513, NM(181), SITE(19716)))); }) / 32.0); double wide4_17588 = ({ double t30343 = (truthy(get(m3_17578, NM(467), SITE(19717))) ? 0.95 : 0.7); Jmax(t30343, (truthy(get(m3_17578, NM(467), SITE(19718))) ? px3_17587 : (px3_17587 * 0.32))); }); Value key7_17589 = ({ Value t30344 = add(add(add(Value(Jround((num(element(get(m3_17578, NM(181), SITE(19719)), 0.0)) * 12.0))), TX(488)), Value(Jround((wide4_17588 * 4.0)))), TX(488)); add(t30344, Value(Jround((num(a2_17586) * 8.0)))); });
Value g_17590 = ({ const Value t30345 = lines4_17555; ({ const Value t30346[] = {key7_17589}; invoke(t30345, NM(176), SITE(19720), t30346, uint32_t(1)); }); });
if (!truthy(g_17590)) {
(void)({ const Value t30347 = lines4_17555; ({ const Value t30348[] = {key7_17589, (g_17590 = made(SHAPE(338), {element(get(m3_17578, NM(181), SITE(19721)), 0.0), Value(wide4_17588), Value((num(a2_17586) * Jmin(1.0, (truthy(get(m3_17578, NM(467), SITE(19722))) ? 1.0 : (0.45 + (px3_17587 * 0.32)))))), Value(array())}))}; invoke(t30347, NM(179), SITE(19723), t30348, uint32_t(2)); }); });
}
(void)({ const Value t30349 = get(g_17590, NM(183), SITE(19724)); ({ const Value t30350[] = {m3_17578}; invoke(t30349, NM(2), SITE(19725), t30350, uint32_t(1)); }); });
}
}
}
}
} }

for (Walk t30351(({ const Value t30352 = by3_17554; invoke(t30352, NM(1294), SITE(19726), nullptr, uint32_t(0)); })); t30351.next();) { Value g_17598 = t30351.now();
{
(void)({ const Value t30353 = c2_17515; invoke(t30353, NM(159), SITE(19727), nullptr, uint32_t(0)); });
for (Walk t30354(get(g_17598, NM(183), SITE(19728))); t30354.next();) { Value m3_17599 = t30354.now();
{
(void)f1851(m3_17599, sm_17556, c2_17515, PX_17516, PY_17517, H6_17525);
(void)({ const Value t30355 = c2_17515; invoke(t30355, NM(164), SITE(19729), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t30357 = ({ const Value t30356[] = {get(g_17598, NM(128), SITE(19730)), Value((num(get(g_17598, NM(95), SITE(19731))) * shown3_17529))}; call(css12_17519, undefined, t30356, uint32_t(2)); }); set(c2_17515, NM(25), t30357, SITE(19732)); t30357; });
(void)({ const Value t30358 = c2_17515; invoke(t30358, NM(161), SITE(19733), nullptr, uint32_t(0)); });
if (less(wet7_17530, Value(0.2), 1)) {
{
(void)({ const Value t30359 = c2_17515; invoke(t30359, NM(159), SITE(19734), nullptr, uint32_t(0)); });
bool any2_17600 = false;
for (Walk t30360(get(g_17598, NM(183), SITE(19735))); t30360.next();) { Value m3_17601 = t30360.now();
if (truthy(get(m3_17601, NM(450), SITE(19736)))) {
{
(void)f1851(m3_17601, sm_17556, c2_17515, PX_17516, PY_17517, H6_17525);
(void)({ const Value t30361 = c2_17515; invoke(t30361, NM(164), SITE(19737), nullptr, uint32_t(0)); });
(void)(any2_17600 = true);
}
}
}
if (any2_17600) {
{
(void)({ const Value t30365 = ({ const Value t30362[] = {({ const Value t30363[] = {get(L3_17521, NM(274), SITE(19738)), WHITE32_17523, Value(0.1)}; call(mixc16_17520, undefined, t30363, uint32_t(3)); }), Value((({ double t30364 = (0.2 * num(wet7_17530)); (t30364 * num(get(g_17598, NM(95), SITE(19739)))); }) * shown3_17529))}; call(css12_17519, undefined, t30362, uint32_t(2)); }); set(c2_17515, NM(25), t30365, SITE(19740)); t30365; });
(void)({ const Value t30366 = c2_17515; invoke(t30366, NM(161), SITE(19741), nullptr, uint32_t(0)); });
}
}
}
}
}
}
if (truthy(({ const bool t30368 = less(calm2_17528, Value(0.12), 1); !t30368 ? Value(t30368) : ({ const Value t30367 = lengthOf(get(all6_17535, NM(221), SITE(19742)), SITE(19743)); truthy(t30367) ? t30367 : lengthOf(get(all6_17535, NM(551), SITE(19744)), SITE(19745)); }); }))) {
{
(void)({ const Value t30369 = c2_17515; invoke(t30369, NM(159), SITE(19746), nullptr, uint32_t(0)); });
for (Walk t30370(get(all6_17535, NM(221), SITE(19747))); t30370.next();) { Value p_17602 = t30370.now();
for (Walk t30371(({ const Value t30374 = p_17602; invoke(t30374, NM(51), SITE(19748), nullptr, uint32_t(0)); })); t30371.next();) { const Value t30372 = listOf(t30371.now()); Value i_17603 = element(t30372, 0.0); const Value t30373 = listOf(element(t30372, 1.0)); Value X_17604 = element(t30373, 0.0); Value o_17605 = element(t30373, 1.0);
(void)({ const Value t30375 = c2_17515; const Value t30376 = element(t30375, (truthy(i_17603) ? TX(102) : TX(103))); ({ const Value t30377[] = {({ const Value t30378[] = {X_17604, add(Value(G.OURS_228), o_17605)}; call(PX_17516, undefined, t30378, uint32_t(2)); }), f1842(X_17604, o_17605, PY_17517, H6_17525)}; call(t30376, t30375, t30377, uint32_t(2)); }); });
}
}
for (Walk t30379(get(all6_17535, NM(551), SITE(19749))); t30379.next();) { Value m3_17606 = t30379.now();
{
(void)f1851(m3_17606, sm_17556, c2_17515, PX_17516, PY_17517, H6_17525);
(void)({ const Value t30380 = c2_17515; invoke(t30380, NM(164), SITE(19750), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t30382 = ({ const Value t30381[] = {BLACK22_17524, Value(((0.3 * num(calm2_17528)) * shown3_17529))}; call(css12_17519, undefined, t30381, uint32_t(2)); }); set(c2_17515, NM(158), t30382, SITE(19751)); t30382; });
(void)({ const double t30383 = 0.8; set(c2_17515, NM(162), Value(t30383), SITE(19752)); t30383; });
(void)({ const Value t30384 = c2_17515; invoke(t30384, NM(163), SITE(19753), nullptr, uint32_t(0)); });
}
}
for (Walk t30385(({ const Value t30386 = lines4_17555; invoke(t30386, NM(1294), SITE(19754), nullptr, uint32_t(0)); })); t30385.next();) { Value g_17607 = t30385.now();
{
(void)({ const Value t30387 = c2_17515; invoke(t30387, NM(159), SITE(19755), nullptr, uint32_t(0)); });
for (Walk t30388(get(g_17607, NM(183), SITE(19756))); t30388.next();) { Value m3_17608 = t30388.now();
(void)f1851(m3_17608, MISSING, c2_17515, PX_17516, PY_17517, H6_17525);
}
(void)({ const Value t30392 = ({ const Value t30389[] = {(less(get(g_17607, NM(181), SITE(19759)), Value(1.0), 1) ? ({ const Value t30390[] = {get(L3_17521, NM(48), SITE(19757)), WHITE32_17523, Value((0.4 * num(get(L3_17521, NM(263), SITE(19758)))))}; call(mixc16_17520, undefined, t30390, uint32_t(3)); }) : BLACK22_17524), Value((({ double t30391 = (std::fabs((1.0 - num(get(g_17607, NM(181), SITE(19760))))) * 0.85); (t30391 * num(get(g_17607, NM(95), SITE(19761)))); }) * shown3_17529))}; call(css12_17519, undefined, t30389, uint32_t(2)); }); set(c2_17515, NM(158), t30392, SITE(19762)); t30392; });
(void)({ const Value t30393 = get(g_17607, NM(4), SITE(19763)); set(c2_17515, NM(162), t30393, SITE(19764)); t30393; });
(void)({ const Value t30394 = c2_17515; invoke(t30394, NM(163), SITE(19765), nullptr, uint32_t(0)); });
}
}
if ((!truthy(get(R3_17514, NM(124), SITE(19766))) || less(calm2_17528, Value(2.0), 0))) {
for (Walk t30395(solid__17537); t30395.next();) { const Value t30396 = t30395.now(); needObject(t30396); Value a2_17609 = get(t30396, NM(95), SITE(19767)); Value b_17610 = get(t30396, NM(96), SITE(19768)); Value k_17611 = get(t30396, NM(135), SITE(19769));
{
Value Q2_17612 = ({ const Value t30397 = world_17518; ({ const Value t30398[] = {Value((num(add(a2_17609, b_17610)) / 2.0))}; invoke(t30397, NM(116), SITE(19770), t30398, uint32_t(1)); }); }); double n3_17613 = std::floor(num(add(get(Q2_17612, NM(115), SITE(19771)), Value(0.02)))); double m3_17614 = std::floor(num(add(get(Q2_17612, NM(235), SITE(19772)), Value(0.02)))); bool pale2_17615 = (equal(get(k_17611, NM(56), SITE(19773)), TX(32)) || equal(get(k_17611, NM(56), SITE(19774)), TX(1751)));
if (less(get(k_17611, NM(539), SITE(19775)), Value(0.05), 0)) {
continue;
}

(void)({ const Value t30399 = c2_17515; invoke(t30399, NM(159), SITE(19776), nullptr, uint32_t(0)); });
{ double l_17619 = 0.0;
for (; (l_17619 < (n3_17613 + m3_17614)); (l_17619 = (l_17619 + 1.0))) {
for (Walk t30401(listed({Value((-G.TRACK_255)), Value(G.TRACK_255)})); t30401.next();) { Value e_17620 = t30401.now();
{
Value z_17621 = f1853(l_17619, n3_17613, world_17518);
(void)({ const Value t30402[] = {K_17513, R3_17514, a2_17609, b_17610, Value(function(w1856, "", 1, {z_17621, e_17620}, 2)), Value(function(w1857, "", 1, {z_17621, e_17620}, 2))}; call(G.piece_1611, undefined, t30402, uint32_t(6)); });
}
}
} }
(void)({ const Value t30404 = ({ const Value t30403[] = {(pale2_17615 ? listed({Value(40.0), Value(38.0), Value(34.0)}) : BLACK22_17524), Value((((pale2_17615 ? 0.11 : 0.085) * num(get(k_17611, NM(539), SITE(19777)))) * shown3_17529))}; call(css12_17519, undefined, t30403, uint32_t(2)); }); set(c2_17515, NM(25), t30404, SITE(19778)); t30404; });
(void)({ const Value t30405 = c2_17515; invoke(t30405, NM(161), SITE(19779), nullptr, uint32_t(0)); });
}
}
}
}
}
return undefined;
}
// dim12 56169
Value f2023(Value o_19249, Box* tone3_18665, Value z_19217, Box* L3_18623, Box* ground5_18658, Box* airy2_18663, Value st4_18569, Box* here3_18594) { Globals& G = *now_; 
return ({ const Value t34439[] = {({ const Value t34440[] = {f2236(z_19217, ({ const Value t34441 = L3_18623->v; ({ const Value t34442[] = {o_19249}; invoke(t34441, NM(267), SITE(22174), t34442, uint32_t(1)); }); }), ground5_18658, L3_18623, airy2_18663, st4_18569, here3_18594), get(L3_18623->v, NM(78), SITE(22175)), Value((0.2 + (0.5 * (1.0 - num(get(L3_18623->v, NM(263), SITE(22176)))))))}; call(G.mixc2_1626, undefined, t34440, uint32_t(3)); })}; call(G.css2_1625, undefined, t34439, uint32_t(1)); });
}
// function 57481
Value w2112(const Call& c) { (void)c;   Box* c2_18566 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_19966 = c[0]; Value i_19967 = c[1]; 
return ({ const Value t36633 = c2_18566->v; const Value t36634 = element(t36633, (truthy(i_19967) ? TX(102) : TX(103))); ({ const Value t36635[] = {element(p_19966, 0.0), Value(({ Value t36636 = element(p_19966, 1.0); (num(t36636) - num(element(p_19966, 2.0))); }))}; call(t36634, t36633, t36635, uint32_t(2)); }); });
}
// cutOf 57953
Value f2145(Value t_20121, Box* X02_18700, Box* X12_18701, Box* PX_18602, Box* PY_18603, Value world_18568, Box* carX_18597, Box* s2_18589, Box* f3_18587, Box* dz_18579, Box* yh_18599, Box* H0_18596) { Globals& G = *now_; 
double TZ2_20122 = 29.0; Value a2_20123 = get(t_20121, NM(77), SITE(23641)); Value b_20124 = get(t_20121, NM(75), SITE(23642)); double xa_20125 = Jmax(num(X02_18700->v), (num(a2_20123) - 8.0)); double xb_20126 = Jmin(num(X12_18701->v), num(add(b_20124, Value(8.0))));
if ((xb_20126 <= xa_20125)) {
return null;
}
double n3_20127 = Jmax(2.0, std::ceil(((xb_20126 - xa_20125) / 2.5))); Value top2_20128 = Value(array());
{ double i_20129 = 0.0;
for (; (i_20129 <= n3_20127); (i_20129 = (i_20129 + 1.0))) {
{
double X_20130 = (xa_20125 + (((xb_20126 - xa_20125) * i_20129) / n3_20127)); double q2_20131 = (less(Value(X_20130), a2_20123, 0) ? ((X_20130 - num(a2_20123)) + 8.0) : (less(Value(X_20130), b_20124, 1) ? (num(add(b_20124, Value(8.0))) - X_20130) : 0.0));
(void)({ const Value t36951 = top2_20128; ({ const Value t36952[] = {listed({f2216(Value(X_20130), Value(TZ2_20122), carX_18597, s2_18589, f3_18587, dz_18579), Value(f2217(({ Value t36958 = ({ const Value t36953 = world_18568; ({ const Value t36954[] = {Value(X_20130)}; invoke(t36953, NM(40), SITE(23643), t36954, uint32_t(1)); }); }); add(t36958, Value(((less(Value(X_20130), a2_20123, 0) || less(Value(X_20130), b_20124, 1)) ? (q2_20131 * 0.95) : ({ double t36957 = (8.0 + (({ double t36955 = (X_20130 - num(a2_20123)); Jmin(t36955, (num(b_20124) - X_20130)); }) * 1.15)); (t36957 + (2.2 * num(({ const Value t36956[] = {get(world_18568, NM(106), SITE(23644)), Value(670.0), Value((X_20130 / 9.0))}; call(G.noise_225, undefined, t36956, uint32_t(3)); })))); })))); }), Value(TZ2_20122), yh_18599, H0_18596, f3_18587, dz_18579))})}; invoke(t36951, NM(2), SITE(23645), t36952, uint32_t(1)); }); });
}
} }
return top2_20128;
}
// function 57970
Value w2148(const Call& c) { (void)c;   Box* c2_18566 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_20154 = c[0]; Value i_20155 = c[1]; 
return ({ const Value t37149 = c2_18566->v; const Value t37150 = element(t37149, (truthy(i_20155) ? TX(102) : TX(103))); ({ Arr* t37151 = array(1); spread(t37151, p_20154); const Value t37151r = call(t37150, t37149, t37151->a, uint32_t(t37151->n)); keep(t37151); t37151r; }); });
}
// curb2 58627
Value f2197(Value rested_18764, Box* X02_18700, Box* X12_18701, Box* near13_18708, Box* f3_18587, Box* dz_18579, Box* smear_18666, Box* PX_18602, Box* PY_18603, Value world_18568, Box* L3_18623, Box* line8_18661, Box* c2_18566, Value box10_18567, Box* glare_18640, Box* land_18584, Box* white2_18617, Box* here3_18594, Box* bare6_18614, Box* autumn2_18613, Box* sunEl_18606, Box* doy_18612, Box* rests_18570, Box* airy2_18663, Box* tone3_18665, Box* SOFT8_18626, Box* herd_18774, Box* time_18581, Box* dust2_18775, Box* veh_18816, Box* turn5_18583, Box* blinkOn_18776, Box* folk3_18770, Box* looks_18769, Box* RG_18580, Box* v_18576, Box* s2_18589, Box* frost_18655, Box* LEAFS2_18650, Box* stroll2_18771, Box* carX_18597, Box* yh_18599, Box* H0_18596, Value st4_18569, Box* keep4_18676, Box* big3_18669, Box* sunX_18608, Box* view10_18604, Box* along3_18777, Box* inTunnel_18682, Box* right_18601, Box* vel_18575, Box* k_18586, Box* bot_18600, Box* pale2_18660, Box* here__18621, Box* sky2_18605, Box* lamps3_18636, Box* lampK_18633, Box* thick_18642, Box* win3_18645, Box* hour_18641, Box* dew_18668, Box* snow2_18615, Box* ra_18618, Box* rb_18619, Box* rt_18620, Box* now4_18647, Box* own8_18574, Box* len2_18585, Box* water5_18681, Box* seaNow_18690, Box* FARS2_18695, Box* motor_18696, Box* across2_18736, Box* dry6_18656, Box* ground5_18658, Box* rock3_18659, Box* ride5_18814, Box* lives_18766, Box* animal_18772, Box* headlamp_18818, Box* clearOf_18715, Box* kit__18672, Box* WX_18624, Box* note2_18670, Box* gone__18582, Box* snowy7_18654, Box* mo_18573, Box* need3_18631, Box* facing_18610, Box* w_18571) { Globals& G = *now_; 
for (Walk t37990(({ double t37991 = (num(X02_18700->v) - 20.0); f2081(Value(t37991), add(X12_18701->v, Value(20.0)), Value(1.0), land_18584, L3_18623, white2_18617, here3_18594, bare6_18614, autumn2_18613, sunEl_18606, doy_18612); })); t37990.next();) { Value q2_20483 = t37990.now();
if (truthy(({ const bool t37993 = ({ Value t37992 = get(q2_20483, NM(852), SITE(24290)); equal(t37992, get(G.BAY_970, NM(1461), SITE(24291))); }); !t37993 ? Value(t37993) : f2315(get(q2_20483, NM(77), SITE(24292)), near13_18708); }))) {
(void)f2087(({ Obj* t37994 = object(2); copyInto(t37994, q2_20483); t37994->put(NM(108), Value(({ Value t37995 = f2260(get(q2_20483, NM(77), SITE(24293)), world_18568); (num(t37995) - num(get(G.BAY_970, NM(1461), SITE(24294)))); }))); Value{t37994}; }), rests_18570, f3_18587, dz_18579, PX_18602, PY_18603, world_18568, land_18584, line8_18661, airy2_18663, tone3_18665, L3_18623, c2_18566, SOFT8_18626, herd_18774, time_18581, here3_18594, dust2_18775, veh_18816, turn5_18583, white2_18617, blinkOn_18776, folk3_18770, looks_18769, RG_18580, v_18576, s2_18589, frost_18655, LEAFS2_18650, stroll2_18771, st4_18569, carX_18597, yh_18599, H0_18596, keep4_18676, big3_18669, sunX_18608, view10_18604, along3_18777, inTunnel_18682, box10_18567, right_18601, vel_18575, k_18586, bot_18600, X02_18700, X12_18701, pale2_18660, here__18621, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, across2_18736, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, lives_18766, animal_18772, headlamp_18818, near13_18708, clearOf_18715, kit__18672, WX_18624, note2_18670, gone__18582, snowy7_18654, mo_18573, need3_18631, facing_18610, w_18571);
}
}
for (Walk t37996(near13_18708->v); t37996.next();) { Value t_20484 = t37996.now();
if ((equal(get(t_20484, NM(56), SITE(24295)), TX(52)) && !truthy(get(t_20484, NM(94), SITE(24296))))) {
{ Box* X_20485 = box(Value((std::ceil((({ Value t37999 = ({ const Value t37998[] = {t_20484, near13_18708->v, Value(20.0)}; call(G.begins_310, undefined, t37998, uint32_t(3)); }); Jmax(num(t37999), (num(X02_18700->v) - 14.0)); }) / 70.0)) * 70.0)));
for (bool t37997 = false;; t37997 = true) { if (t37997) { X_20485 = box(X_20485->v); (void)(X_20485->v = add(X_20485->v, Value(70.0)));
 } if (!({ Value t38001 = X_20485->v; less(t38001, Value(({ double t38000 = (num(get(t_20484, NM(75), SITE(24297))) - 20.0); Jmin(t38000, num(add(X12_18701->v, Value(14.0)))); })), 0); })) break;
{
if (truthy(({ const Value t38002 = near13_18708->v; ({ const Value t38003[] = {Value(function(w2198, "", 1, {Value(reinterpret_cast<uint64_t>(X_20485), 0)}, 2))}; invoke(t38002, NM(55), SITE(24298), t38003, uint32_t(1)); }); }))) {
continue;
}
double z_20486 = (num(f2260(X_20485->v, world_18568)) - 1.3); double m3_20487 = (num(f3_18587->v) / num(add(Value(z_20486), dz_18579->v))); double soft9_20488 = ((num(smear_18666->v) * m3_20487) * 0.35); double q2_20489 = (1.0 / (1.0 + (soft9_20488 / 14.0))); Value x_20490 = f2216(X_20485->v, Value(z_20486), carX_18597, s2_18589, f3_18587, dz_18579); double y_20491 = f2217(({ const Value t38004 = world_18568; ({ const Value t38005[] = {X_20485->v}; invoke(t38004, NM(40), SITE(24299), t38005, uint32_t(1)); }); }), Value(z_20486), yh_18599, H0_18596, f3_18587, dz_18579); double top2_20492 = (y_20491 - (8.0 * m3_20487)); Value on13_20493 = ({ const Value t38006[] = {L3_18623->v, ({ const Value t38007[] = {get(world_18568, NM(106), SITE(24300)), Value(1400.0), Value(Jround((num(X_20485->v) / 35.0)))}; call(G.hash_224, undefined, t38007, uint32_t(3)); })}; call(G.street_1664, undefined, t38006, uint32_t(2)); });
(void)({ Value t38011 = c2_18566->v; ({ const Value t38010 = ({ const Value t38008[] = {({ const Value t38009[] = {line8_18661->v, G.WHITE8_1699, Value(0.1)}; call(G.mixc2_1626, undefined, t38009, uint32_t(3)); }), Value((0.85 * q2_20489))}; call(G.css2_1625, undefined, t38008, uint32_t(2)); }); set(t38011, NM(158), t38010, SITE(24301)); t38010; }); });
(void)({ const double t38012 = (Jmax(1.5, (0.13 * m3_20487)) + (soft9_20488 * 0.3)); set(c2_18566->v, NM(162), Value(t38012), SITE(24302)); t38012; });
(void)({ const Value t38013 = c2_18566->v; invoke(t38013, NM(159), SITE(24303), nullptr, uint32_t(0)); });
(void)({ const Value t38014 = c2_18566->v; ({ const Value t38015[] = {x_20490, Value(y_20491)}; invoke(t38014, NM(166), SITE(24304), t38015, uint32_t(2)); }); });
(void)({ const Value t38016 = c2_18566->v; ({ const Value t38017[] = {x_20490, Value((top2_20492 + 1.0))}; invoke(t38016, NM(165), SITE(24305), t38017, uint32_t(2)); }); });
(void)({ const Value t38018 = c2_18566->v; invoke(t38018, NM(163), SITE(24306), nullptr, uint32_t(0)); });
if ((top2_20492 < (num(get(box10_18567, NM(8), SITE(24307))) - 4.0))) {
continue;
}
(void)({ Value t38024 = c2_18566->v; ({ const Value t38023 = ({ const Value t38019[] = {({ const Value t38020[] = {line8_18661->v, ({ const Value t38021[] = {G.WARM8_1698, G.WHITE8_1699, Value(0.35)}; call(G.mixc2_1626, undefined, t38021, uint32_t(3)); }), on13_20493}; call(G.mixc2_1626, undefined, t38020, uint32_t(3)); }), ({ const Value t38022[] = {Value(q2_20489), Value((0.45 + (0.55 * q2_20489))), on13_20493}; call(G.mix3_221, undefined, t38022, uint32_t(3)); })}; call(G.css2_1625, undefined, t38019, uint32_t(2)); }); set(t38024, NM(25), t38023, SITE(24308)); t38023; }); });
(void)({ const Value t38025 = c2_18566->v; ({ const Value t38026[] = {Value(((num(x_20490) - (0.7 * m3_20487)) - (soft9_20488 / 2.0))), Value(top2_20492), Value(((1.4 * m3_20487) + soft9_20488)), Value(2.8)}; invoke(t38025, NM(44), SITE(24309), t38026, uint32_t(4)); }); });
if (less(on13_20493, Value(0.01), 1)) {
(void)({ Value t38028 = f2238(st4_18569, keep4_18676, big3_18669, turn5_18583, sunX_18608, view10_18604, along3_18777, inTunnel_18682, c2_18566, box10_18567, right_18601, world_18568, land_18584, s2_18589, v_18576, vel_18575, f3_18587, k_18586, dz_18579, PX_18602, PY_18603, H0_18596, yh_18599, bot_18600, X02_18700, X12_18701, L3_18623, line8_18661, pale2_18660, white2_18617, here3_18594, here__18621, time_18581, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, tone3_18665, across2_18736, airy2_18663, frost_18655, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, near13_18708, clearOf_18715, kit__18672); Value t38029 = G.WARM8_1698; f1964(t38028, x_20490, top2_20492, (7.0 * m3_20487), t38029, (({ double t38027 = (0.6 * num(on13_20493)); (t38027 * (0.12 + (0.88 * num(glare_18640->v)))); }) * q2_20489)); });
}
}
} }
}
}
return undefined;
}
// PX 54999
Value f2216(Value X_20707, Value z_20708, Box* carX_18597, Box* s2_18589, Box* f3_18587, Box* dz_18579) { 
return add(carX_18597->v, Value(({ double t38505 = ((num(X_20707) - num(s2_18589->v)) * num(f3_18587->v)); (t38505 / num(add(z_20708, dz_18579->v))); })));
}
Value w2216(const Call& c) { (void)c; Box* carX_18597 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* s2_18589 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_18587 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_18579 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2216(c[0], c[1], carX_18597, s2_18589, f3_18587, dz_18579)); }
// part 55003
Value f2221(Value q2_20718, Box* RG_18580, Box* ra_18618, Box* rt_18620, Box* rb_18619) { 
return ({ double t38513 = (truthy(element(element(RG_18580->v, ra_18618->v), q2_20718)) ? (1.0 - num(rt_18620->v)) : 0.0); add(Value(t38513), (truthy(element(element(RG_18580->v, rb_18619->v), q2_20718)) ? rt_18620->v : Value(0.0))); });
}
// signAt 55490
Value f2261(Value X_20864, Value world_18568, Box* land_18584) { Globals& G = *now_; 
Value q2_20865 = ({ const Value t38760 = world_18568; ({ const Value t38761[] = {X_20864}; invoke(t38760, NM(116), SITE(24699), t38761, uint32_t(1)); }); });
return ({ Value t38766 = ({ const Value t38762[] = {q2_20865}; call(G.farOf_238, undefined, t38762, uint32_t(1)); }); add(t38766, ({ const Value t38763[] = {q2_20865, Value((-1.0)), ({ const Value t38764 = get(land_18584->v, NM(84), SITE(24700)); ({ const Value t38765[] = {X_20864, Value((-1.0))}; invoke(t38764, NM(505), SITE(24701), t38765, uint32_t(2)); }); })}; call(G.signOff_983, undefined, t38763, uint32_t(3)); })); });
}
// blocked 55509
bool f2267(Value X_20876, Box* tunnels_18710, Box* stations_18711) { 
for (Walk t38771(tunnels_18710->v); t38771.next();) { Value i_20877 = t38771.now();
if ((less(X_20876, Value((num(get(i_20877, NM(77), SITE(24716))) - 6.0)), 1) && less(X_20876, add(get(i_20877, NM(75), SITE(24717)), Value(6.0)), 0))) {
return true;
}
}
for (Walk t38772(stations_18711->v); t38772.next();) { Value i_20878 = t38772.now();
if ((std::fabs((num(X_20876) - num(get(i_20878, NM(77), SITE(24718))))) < 40.0)) {
return true;
}
}
return false;
}
Value w2267(const Call& c) { (void)c; Box* tunnels_18710 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stations_18711 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2267(c[0], tunnels_18710, stations_18711)); }
// function 55542
Value w2276(const Call& c) { (void)c;   const Value st4_18569 = c.fn->held_()[0]; Box* keep4_18676 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* big3_18669 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* turn5_18583 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sunX_18608 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* view10_18604 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* along3_18777 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* inTunnel_18682 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* c2_18566 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value box10_18567 = c.fn->held_()[9]; Box* right_18601 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value world_18568 = c.fn->held_()[11]; Box* land_18584 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* s2_18589 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* v_18576 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* vel_18575 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* f3_18587 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* k_18586 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* dz_18579 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* PX_18602 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PY_18603 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* H0_18596 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* yh_18599 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* bot_18600 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* X02_18700 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X12_18701 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* L3_18623 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* line8_18661 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* pale2_18660 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* white2_18617 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* here3_18594 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here__18621 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* time_18581 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sky2_18605 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lamps3_18636 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lampK_18633 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* glare_18640 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* thick_18642 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* win3_18645 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* hour_18641 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* dew_18668 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* doy_18612 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunEl_18606 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bare6_18614 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* autumn2_18613 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* snow2_18615 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* ra_18618 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rb_18619 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rt_18620 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* RG_18580 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* now4_18647 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* own8_18574 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* len2_18585 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* water5_18681 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* seaNow_18690 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* FARS2_18695 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* motor_18696 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* tone3_18665 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* across2_18736 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* airy2_18663 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* frost_18655 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* dry6_18656 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ground5_18658 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rock3_18659 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* smear_18666 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ride5_18814 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* veh_18816 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* folk3_18770 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* lives_18766 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* herd_18774 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* animal_18772 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* stroll2_18771 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* looks_18769 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dust2_18775 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* blinkOn_18776 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* headlamp_18818 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* near13_18708 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* clearOf_18715 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* kit__18672 = reinterpret_cast<Box*>(c.fn->held_()[78].b);  Value b_20898 = c[0]; 
return made(SHAPE(360), {Value((num(get(b_20898, NM(197), SITE(24756))) * 0.985)), Value(function(w2277, "draw", 0, {b_20898, st4_18569, Value(reinterpret_cast<uint64_t>(keep4_18676), 0), Value(reinterpret_cast<uint64_t>(big3_18669), 0), Value(reinterpret_cast<uint64_t>(turn5_18583), 0), Value(reinterpret_cast<uint64_t>(sunX_18608), 0), Value(reinterpret_cast<uint64_t>(view10_18604), 0), Value(reinterpret_cast<uint64_t>(along3_18777), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18682), 0), Value(reinterpret_cast<uint64_t>(c2_18566), 0), box10_18567, Value(reinterpret_cast<uint64_t>(right_18601), 0), world_18568, Value(reinterpret_cast<uint64_t>(land_18584), 0), Value(reinterpret_cast<uint64_t>(s2_18589), 0), Value(reinterpret_cast<uint64_t>(v_18576), 0), Value(reinterpret_cast<uint64_t>(vel_18575), 0), Value(reinterpret_cast<uint64_t>(f3_18587), 0), Value(reinterpret_cast<uint64_t>(k_18586), 0), Value(reinterpret_cast<uint64_t>(dz_18579), 0), Value(reinterpret_cast<uint64_t>(PX_18602), 0), Value(reinterpret_cast<uint64_t>(PY_18603), 0), Value(reinterpret_cast<uint64_t>(H0_18596), 0), Value(reinterpret_cast<uint64_t>(yh_18599), 0), Value(reinterpret_cast<uint64_t>(bot_18600), 0), Value(reinterpret_cast<uint64_t>(X02_18700), 0), Value(reinterpret_cast<uint64_t>(X12_18701), 0), Value(reinterpret_cast<uint64_t>(L3_18623), 0), Value(reinterpret_cast<uint64_t>(line8_18661), 0), Value(reinterpret_cast<uint64_t>(pale2_18660), 0), Value(reinterpret_cast<uint64_t>(white2_18617), 0), Value(reinterpret_cast<uint64_t>(here3_18594), 0), Value(reinterpret_cast<uint64_t>(here__18621), 0), Value(reinterpret_cast<uint64_t>(time_18581), 0), Value(reinterpret_cast<uint64_t>(sky2_18605), 0), Value(reinterpret_cast<uint64_t>(lamps3_18636), 0), Value(reinterpret_cast<uint64_t>(lampK_18633), 0), Value(reinterpret_cast<uint64_t>(glare_18640), 0), Value(reinterpret_cast<uint64_t>(thick_18642), 0), Value(reinterpret_cast<uint64_t>(win3_18645), 0), Value(reinterpret_cast<uint64_t>(hour_18641), 0), Value(reinterpret_cast<uint64_t>(dew_18668), 0), Value(reinterpret_cast<uint64_t>(doy_18612), 0), Value(reinterpret_cast<uint64_t>(sunEl_18606), 0), Value(reinterpret_cast<uint64_t>(bare6_18614), 0), Value(reinterpret_cast<uint64_t>(autumn2_18613), 0), Value(reinterpret_cast<uint64_t>(snow2_18615), 0), Value(reinterpret_cast<uint64_t>(ra_18618), 0), Value(reinterpret_cast<uint64_t>(rb_18619), 0), Value(reinterpret_cast<uint64_t>(rt_18620), 0), Value(reinterpret_cast<uint64_t>(RG_18580), 0), Value(reinterpret_cast<uint64_t>(now4_18647), 0), Value(reinterpret_cast<uint64_t>(own8_18574), 0), Value(reinterpret_cast<uint64_t>(len2_18585), 0), Value(reinterpret_cast<uint64_t>(water5_18681), 0), Value(reinterpret_cast<uint64_t>(seaNow_18690), 0), Value(reinterpret_cast<uint64_t>(FARS2_18695), 0), Value(reinterpret_cast<uint64_t>(motor_18696), 0), Value(reinterpret_cast<uint64_t>(tone3_18665), 0), Value(reinterpret_cast<uint64_t>(across2_18736), 0), Value(reinterpret_cast<uint64_t>(airy2_18663), 0), Value(reinterpret_cast<uint64_t>(frost_18655), 0), Value(reinterpret_cast<uint64_t>(dry6_18656), 0), Value(reinterpret_cast<uint64_t>(ground5_18658), 0), Value(reinterpret_cast<uint64_t>(rock3_18659), 0), Value(reinterpret_cast<uint64_t>(smear_18666), 0), Value(reinterpret_cast<uint64_t>(ride5_18814), 0), Value(reinterpret_cast<uint64_t>(veh_18816), 0), Value(reinterpret_cast<uint64_t>(folk3_18770), 0), Value(reinterpret_cast<uint64_t>(lives_18766), 0), Value(reinterpret_cast<uint64_t>(herd_18774), 0), Value(reinterpret_cast<uint64_t>(animal_18772), 0), Value(reinterpret_cast<uint64_t>(stroll2_18771), 0), Value(reinterpret_cast<uint64_t>(looks_18769), 0), Value(reinterpret_cast<uint64_t>(dust2_18775), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18776), 0), Value(reinterpret_cast<uint64_t>(headlamp_18818), 0), Value(reinterpret_cast<uint64_t>(near13_18708), 0), Value(reinterpret_cast<uint64_t>(clearOf_18715), 0), Value(reinterpret_cast<uint64_t>(kit__18672), 0)}, 2))});
}
// function 59119
Value w2349(const Call& c) { (void)c;   const Value q2_21308 = c.fn->held_()[0]; const double own8_21260 = num(c.fn->held_()[1]); const double past_21261 = num(c.fn->held_()[2]); const double per_21249 = num(c.fn->held_()[3]);  Value o_21309 = c[0]; 
return Value(((equal(o_21309, q2_21308) || !truthy(({ Value t39338; t39338 = ({ const Value t39339 = get(o_21309, NM(122), SITE(25182)); if (t39339.none()) goto L39337; get(t39339, NM(101), SITE(25183)); }); L39337: t39338; }))) || !(({ Value t39340 = get(o_21309, NM(77), SITE(25184)); less(t39340, get(q2_21308, NM(77), SITE(25185)), 0); }) ? f2346(o_21309, q2_21308, own8_21260, past_21261, per_21249) : f2346(q2_21308, o_21309, own8_21260, past_21261, per_21249))));
}
// gab 60671
Value f2375(double a2_21447, double w2_21448, double H6_21449, double R3_21450, Value wall4_21451, Value roof4_21452, Value wood4_21453, Value walls2_21433, Value dim12_21428, Value css12_21422, Value mixc16_21423, Value K_21416, Value o_21420, Value L3_21424, Value c2_21421, Value X_21430, Value Yb_21431, Value x_21417, Value m3_21419, Value y_21418) { 
(void)({ const Value t39645 = walls2_21433; ({ const Value t39646[] = {listed({Value(a2_21447), Value(w2_21448), Value(H6_21449), Value(R3_21450)})}; invoke(t39645, NM(2), SITE(25376), t39646, uint32_t(1)); }); });
(void)({ Value t39647 = listed({listed({Value(a2_21447), Value(0.0)}), listed({Value(a2_21447), Value(H6_21449)}), listed({Value((a2_21447 + (w2_21448 / 2.0))), Value((H6_21449 + R3_21450))}), listed({Value((a2_21447 + w2_21448)), Value(H6_21449)}), listed({Value((a2_21447 + w2_21448)), Value(0.0)})}); f2374(t39647, f2370(wall4_21451, css12_21422, mixc16_21423, K_21416, o_21420, L3_21424), c2_21421, X_21430, Yb_21431, x_21417, m3_21419, y_21418); });
if (truthy(wood4_21453)) {
(void)({ Value t39648 = listed({listed({Value(a2_21447), Value((H6_21449 * 0.45))}), listed({Value(a2_21447), Value(H6_21449)}), listed({Value((a2_21447 + (w2_21448 / 2.0))), Value((H6_21449 + R3_21450))}), listed({Value((a2_21447 + w2_21448)), Value(H6_21449)}), listed({Value((a2_21447 + w2_21448)), Value((H6_21449 * 0.45))})}); f2374(t39648, f2370(wood4_21453, css12_21422, mixc16_21423, K_21416, o_21420, L3_21424), c2_21421, X_21430, Yb_21431, x_21417, m3_21419, y_21418); });
}
(void)({ Value t39649 = listed({listed({Value((a2_21447 - 0.9)), Value((H6_21449 - 0.6))}), listed({Value((a2_21447 + (w2_21448 / 2.0))), Value(((H6_21449 + R3_21450) + 0.5))}), listed({Value(((a2_21447 + w2_21448) + 0.9)), Value((H6_21449 - 0.6))}), listed({Value((a2_21447 + (w2_21448 / 2.0))), Value(((H6_21449 + R3_21450) - 0.5))})}); f2374(t39649, f2371(roof4_21452, K_21416, dim12_21428, css12_21422, mixc16_21423, o_21420, L3_21424), c2_21421, X_21430, Yb_21431, x_21417, m3_21419, y_21418); });
return undefined;
}
// boards11 63635
Value f2444(double a2_21906, double b_21907, double h0_21908, double h1_21909, bool all6_21901, Value P14_21890, Value K_21889) { Globals& G = *now_; 
if (!all6_21901) {
return undefined;
}
Value l_21910 = Value(array());
{ double y_21911 = (h0_21908 + 0.4);
for (; (y_21911 < h1_21909); (void)(y_21911 = (y_21911 + 0.5))) {
(void)({ const Value t40699 = l_21910; ({ const Value t40700[] = {listed({listed({Value(a2_21906), Value(y_21911)}), listed({Value(b_21907), Value(y_21911)})})}; invoke(t40699, NM(2), SITE(26030), t40700, uint32_t(1)); }); });
} }
(void)({ const Value t40701 = P14_21890; ({ const Value t40702[] = {l_21910, ({ const Value t40703 = K_21889; ({ const Value t40704[] = {G.BLACK8_1884, Value(0.13)}; invoke(t40703, NM(233), SITE(26031), t40704, uint32_t(2)); }); }), Value(0.6)}; invoke(t40701, NM(246), SITE(26032), t40702, uint32_t(3)); }); });
return undefined;
}
// mk 69252
Value f2574(Value K2_22830, Value x_22826, Value y_22827, double m3_22809, Value z_22804, Value L3_22802, Value zr_22798, Value r_22821) { Globals& G = *now_; 
return f126(K2_22830, made(SHAPE(33), {x_22826, y_22827, Value(m3_22809), ({ const Value t42584[] = {K2_22830, z_22804}; call(G.near23_1820, undefined, t42584, uint32_t(2)); }), ({ const Value t42585 = K2_22830; ({ const Value t42586[] = {({ const Value t42587 = K2_22830; ({ const Value t42588[] = {get(K2_22830, NM(48), SITE(27183)), get(L3_22802, NM(274), SITE(27184)), ({ const Value t42589 = K2_22830; ({ const Value t42590[] = {z_22804}; invoke(t42589, NM(292), SITE(27185), t42590, uint32_t(1)); }); })}; invoke(t42587, NM(234), SITE(27186), t42588, uint32_t(3)); }); }), Value((less(zr_22798, Value(480.0), 2) ? 0.6 : 0.4))}; invoke(t42585, NM(233), SITE(27187), t42586, uint32_t(2)); }); }), r_22821}), undefined);
}
Value w2574(const Call& c) { (void)c; const Value x_22826 = c.fn->held_()[0]; const Value y_22827 = c.fn->held_()[1]; const double m3_22809 = num(c.fn->held_()[2]); const Value z_22804 = c.fn->held_()[3]; const Value L3_22802 = c.fn->held_()[4]; const Value zr_22798 = c.fn->held_()[5]; const Value r_22821 = c.fn->held_()[6]; return Value(f2574(c[0], x_22826, y_22827, m3_22809, z_22804, L3_22802, zr_22798, r_22821)); }
// function 69995
Value w2595(const Call& c) { (void)c;   const Value x_22909 = c.fn->held_()[0]; const Value H6_22916 = c.fn->held_()[1]; const double e_22917 = num(c.fn->held_()[2]); const double y_22918 = num(c.fn->held_()[3]); const Value h4_22911 = c.fn->held_()[4];  Value a2_22926 = c[0]; 
return listed({listed({add(x_22909, Value((num(a2_22926) * 0.12))), Value((num(H6_22916) - 0.1))}), listed({add(x_22909, Value(((num(a2_22926) * e_22917) * 0.6))), Value((y_22918 + ((num(H6_22916) - num(h4_22911)) * 0.34)))}), listed({add(x_22909, Value((num(a2_22926) * e_22917))), Value(y_22918)})});
}
// function 70828
Value w2622(const Call& c) { Globals& G = *now_; (void)c;   const Value K_23109 = c.fn->held_()[0]; const Value P14_23114 = c.fn->held_()[1]; const Value X_23110 = c.fn->held_()[2]; const Value z_23111 = c.fn->held_()[3]; const Value i_23112 = c.fn->held_()[4];   
(void)f2605(K_23109, P14_23114, 4.4, 0.9);
(void)({ const Value t43196[] = {K_23109, ({ const Value t43197 = P14_23114; ({ const Value t43198[] = {Value((-3.0))}; invoke(t43197, NM(83), SITE(27548), t43198, uint32_t(1)); }); }), ({ const Value t43199 = P14_23114; ({ const Value t43200[] = {Value(1.7)}; invoke(t43199, NM(241), SITE(27549), t43200, uint32_t(1)); }); }), Value((3.0 * num(get(P14_23114, NM(235), SITE(27550))))), G.WARM10_2147, Value((0.35 * num(get(get(K_23109, NM(171), SITE(27551)), NM(203), SITE(27552)))))}; call(G.glow_1890, undefined, t43196, uint32_t(6)); });
(void)({ const Value t43201 = K_23109; ({ const Value t43202[] = {add(X_23110, Value(5.7)), z_23111, ({ Obj* t43203 = object(4); copyInto(t43203, ({ const Value t43204 = K_23109; ({ const Value t43205[] = {i_23112}; invoke(t43204, NM(353), SITE(27553), t43205, uint32_t(1)); }); })); t43203->put(NM(113), TX(866)); t43203->put(NM(538), TX(1976)); t43203->put(NM(114), Value((-1.0))); Value{t43203}; })}; invoke(t43201, NM(125), SITE(27554), t43202, uint32_t(3)); }); });
(void)({ const Value t43206 = K_23109; ({ const Value t43207[] = {add(X_23110, Value(3.0)), z_23111, ({ Obj* t43208 = object(4); copyInto(t43208, ({ const Value t43209 = K_23109; ({ const Value t43210[] = {add(i_23112, Value(1.0))}; invoke(t43209, NM(353), SITE(27555), t43210, uint32_t(1)); }); })); t43208->put(NM(113), TX(866)); t43208->put(NM(538), TX(1976)); t43208->put(NM(114), Value(1.0)); Value{t43208}; })}; invoke(t43206, NM(125), SITE(27556), t43207, uint32_t(3)); }); });
(void)({ const Value t43211[] = {K_23109, P14_23114, Value(4.4), Value(1.0), Value(7.0), Value(0.12)}; call(G.smoke2_2154, undefined, t43211, uint32_t(6)); });
return undefined;
}
// fronts6 71653
Value f2633(Value K_23160) { Globals& G = *now_; 
const Value t43339 = K_23160; needObject(t43339); Value world_23161 = get(t43339, NM(119), SITE(27617)); Value right_23162 = get(t43339, NM(300), SITE(27618)); Value box10_23163 = get(t43339, NM(82), SITE(27619)); Value PX_23164 = get(t43339, NM(296), SITE(27620)); Value PY_23165 = get(t43339, NM(297), SITE(27621)); Value f3_23166 = get(t43339, NM(181), SITE(27622)); Value dz_23167 = get(t43339, NM(285), SITE(27623)); Value s2_23168 = get(t43339, NM(77), SITE(27624)); Value around_23169 = get(t43339, NM(197), SITE(27625)); Value clearOf_23170 = get(t43339, NM(305), SITE(27626)); double z_23171 = 60.0; double m3_23172 = (num(f3_23166) / num(add(Value(z_23171), dz_23167))); double G16_23173 = 13.0; double a2_23174 = std::floor(((num(s2_23168) - ((({ Value t43341 = ({ const Value t43340[] = {s2_23168, Value(z_23171)}; call(PX_23164, undefined, t43340, uint32_t(2)); }); (num(t43341) - num(get(box10_23163, NM(7), SITE(27627)))); }) + 70.0) / m3_23172)) / G16_23173)); double b_23175 = std::ceil((num(add(s2_23168, Value((((num(right_23162) - num(({ const Value t43342[] = {s2_23168, Value(z_23171)}; call(PX_23164, undefined, t43342, uint32_t(2)); }))) + 20.0) / m3_23172)))) / G16_23173)); Value mat5_23176 = ({ const Value t43343[] = {K_23160}; call(G.near5_1887, undefined, t43343, uint32_t(1)); }); Value ink_23177 = ({ const Value t43344 = K_23160; ({ const Value t43345[] = {get(K_23160, NM(48), SITE(27628)), Value(0.75)}; invoke(t43344, NM(233), SITE(27629), t43345, uint32_t(2)); }); });
(void)({ const double t43346 = 1.0; set(get(K_23160, NM(128), SITE(27630)), NM(162), Value(t43346), SITE(27631)); t43346; });
(void)({ const Value t43347 = ink_23177; set(get(K_23160, NM(128), SITE(27632)), NM(158), t43347, SITE(27633)); t43347; });
{ Box* i_23178 = box(Value(a2_23174));
for (bool t43348 = false;; t43348 = true) { if (t43348) { i_23178 = box(i_23178->v); (i_23178->v = Value((num(i_23178->v) + 1.0)));
 } if (!less(i_23178->v, Value(b_23175), 2)) break;
{
double X_23179 = (num(i_23178->v) * G16_23173); Value r_23180 = Value(function(w2634, "r", 1, {world_23161, Value(reinterpret_cast<uint64_t>(i_23178), 0)}, 2)); Value t_23181 = ({ const Value t43349[] = {K_23160, Value(X_23179)}; call(G.homeAt_308, undefined, t43349, uint32_t(2)); });
if (truthy(({ const bool t43353 = (!truthy(t_23181) || !truthy(({ const Value t43350[] = {Value((X_23179 + 6.0)), Value(22.0)}; call(clearOf_23170, undefined, t43350, uint32_t(2)); }))); t43353 ? Value(t43353) : ({ const Value t43351 = around_23169; ({ const Value t43352[] = {Value(function(w2635, "", 1, {Value(X_23179)}, 2))}; invoke(t43351, NM(55), SITE(27634), t43352, uint32_t(1)); }); }); }))) {
continue;
}
Value P14_23182 = ({ const Value t43354[] = {K_23160, ({ const Value t43355[] = {Value(X_23179), Value(z_23171)}; call(PX_23164, undefined, t43355, uint32_t(2)); }), add(({ const Value t43356[] = {({ const Value t43357 = world_23161; ({ const Value t43358[] = {Value((X_23179 + 5.0))}; invoke(t43357, NM(40), SITE(27635), t43358, uint32_t(1)); }); }), Value(z_23171)}; call(PY_23165, undefined, t43356, uint32_t(2)); }), Value(2.0)), Value(m3_23172), ink_23177}; call(G.pen4_1889, undefined, t43354, uint32_t(5)); });
if (truthy(({ const double t43359 = double(i32(num(i_23178->v)) & i32(1.0)); !truthy(t43359) ? Value(t43359) : Value(less(f2634(Value(0.0), world_23161, i_23178), Value(0.68), 1)); }))) {
{
(void)({ Value t43362 = (less(f2634(Value(20.0), world_23161, i_23178), Value(0.5), 0) ? TX(1978) : TX(1979)); double t43363 = (7.0 + (2.0 * num(f2634(Value(21.0), world_23161, i_23178)))); Value t43364 = i_23178->v; Value t43365 = ({ 0.0; undefined; }); f2606(K_23160, t43362, Value((X_23179 + 6.0)), Value(z_23171), Value(t43363), t43364, mat5_23176, t43365, ({ const Value t43360 = P14_23182; ({ const Value t43361[] = {Value(0.0)}; invoke(t43360, NM(241), SITE(27636), t43361, uint32_t(1)); }); })); });
(void)({ const Value t43366[] = {K_23160, ({ const Value t43367[] = {K_23160, i_23178->v, Value((-2.0))}; call(G.day10_2141, undefined, t43367, uint32_t(3)); }), Value(function(w2636, "", 0, {K_23160, P14_23182, Value(X_23179), Value(z_23171), Value(reinterpret_cast<uint64_t>(i_23178), 0)}, 2))}; call(G.show_2143, undefined, t43366, uint32_t(3)); });
continue;
}
}
(void)f2624(K_23160, P14_23182, r_23180, mat5_23176, num(i_23178->v));
}
} }
return undefined;
}
Value w2633(const Call& c) { (void)c;  return Value(f2633(c[0])); }
// function 75980
Value w2821(const Call& c) { (void)c;     Value __24814 = c[0]; Value e_24815 = c[1]; 
return listed({listed({Value(2.0), Value((num(e_24815) * 3.3))}), listed({Value(20.0), Value((num(e_24815) * 3.3))})});
}
// function 77360
Value w2847(const Call& c) { (void)c;     Value q2_25040 = c[0]; 
return ({ const Value t47244 = get(q2_25040, NM(1574), SITE(29937)); truthy(t47244) ? t47244 : Value(0.0); });
}
// y 89092
Value f3061(double X_26953, double h4_26954, Value K_26935, Value Q2_26936, double H6_26938, double z_26937) { 
return ({ const Value t51509 = K_26935; ({ const Value t51510[] = {add(add(({ const Value t51511 = Q2_26936; ({ const Value t51512[] = {Value(X_26953)}; invoke(t51511, NM(364), SITE(32417), t51512, uint32_t(1)); }); }), Value(H6_26938)), Value(h4_26954)), Value(z_26937)}; invoke(t51509, NM(297), SITE(32418), t51510, uint32_t(2)); }); });
}
// function 89263
Value w3079(const Call& c) { (void)c;     Value v_27092 = c[0]; 
return Value(((num(v_27092) * 0.5) + 127.0));
}
// G16 90209
Value f3184(Value X_27705, Value world_27691) { 
return ({ const Value t53425 = world_27691; ({ const Value t53426[] = {X_27705}; invoke(t53425, NM(40), SITE(33540), t53426, uint32_t(1)); }); });
}
// function 90498
Value w3218(const Call& c) { Globals& G = *now_; (void)c;   Box* i_27902 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q2_27897 = c.fn->held_()[1];  Value B12_27915 = c[0]; 
return ({ const Value t53896[] = {B12_27915, Value(2.6), Value(0.7), Value(f3214(8.0, i_27902, Q2_27897))}; call(G.PLANTER_2762, undefined, t53896, uint32_t(4)); });
}
// night7 90652
Value w3247(const Call& c) { Globals& G = *now_; (void)c;     Value c2_28032 = c[0]; Value r_28033 = c[1]; const Value t54065 = listOf(c[2]); Value a2_28034 = element(t54065, 0.0); Value k_28035 = element(t54065, 1.0); Value t54066 = c[3]; if (t54066.undef()) t54066 = listed({Value(3.0), Value(4.0), Value(8.0)}); Value dark5_28036 = t54066; Value t54067 = c[4]; if (t54067.undef()) t54067 = Value(0.95); Value deep4_28037 = t54067; 
(void)({ const Value t54068 = c2_28032; invoke(t54068, NM(31), SITE(34013), nullptr, uint32_t(0)); });
(void)({ const Value t54069 = c2_28032; ({ const Value t54070[] = {a2_28034}; invoke(t54069, NM(553), SITE(34014), t54070, uint32_t(1)); }); });
{ double i_28038 = 0.0;
for (; (i_28038 < 6.0); (i_28038 = (i_28038 + 1.0))) {
{
Value e_28039 = ({ const Value t54072[] = {Value(({ double t54073 = (1.0 - (2.0 * num(k_28035))); (t54073 + ((i_28038 - 2.5) * 0.07)); })), Value((-1.0)), Value(1.0)}; call(G.clamp4_220, undefined, t54072, uint32_t(3)); });
(void)({ const Value t54074 = c2_28032; invoke(t54074, NM(159), SITE(34015), nullptr, uint32_t(0)); });
(void)({ const Value t54075 = c2_28032; ({ const Value t54076[] = {Value(0.0), Value(0.0), add(r_28033, Value(0.7)), Value((M_PI / 2.0)), Value((M_PI * 1.5))}; invoke(t54075, NM(175), SITE(34016), t54076, uint32_t(5)); }); });
(void)({ const Value t54077 = c2_28032; ({ const Value t54078[] = {Value(0.0), Value(0.0), Value((std::fabs(num(e_28039)) * num(add(r_28033, Value(0.7))))), add(r_28033, Value(0.7)), Value(0.0), Value(((-M_PI) / 2.0)), Value((M_PI / 2.0)), Value(less(e_28039, Value(0.0), 0))}; invoke(t54077, NM(160), SITE(34017), t54078, uint32_t(8)); }); });
(void)({ const Value t54080 = ({ const Value t54079[] = {dark5_28036, Value((1.0 - Jpow((1.0 - num(deep4_28037)), (1.0 / 5.0))))}; call(G.css2_1625, undefined, t54079, uint32_t(2)); }); set(c2_28032, NM(25), t54080, SITE(34018)); t54080; });
(void)({ const Value t54081 = c2_28032; invoke(t54081, NM(161), SITE(34019), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t54082 = c2_28032; invoke(t54082, NM(38), SITE(34020), nullptr, uint32_t(0)); });
return undefined;
}
// function 94813
Value w3417(const Call& c) { (void)c;   const double G16_29448 = num(c.fn->held_()[0]); const Value s2_29459 = c.fn->held_()[1];  Value p_29472 = c[0]; Value q2_29473 = c[1]; 
return Value(({ double t57105 = std::fabs(((num(add(q2_29473, Value(0.5))) * G16_29448) - num(s2_29459))); (t57105 - std::fabs(((num(add(p_29472, Value(0.5))) * G16_29448) - num(s2_29459)))); }));
}
// function 95166
Value w3443(const Call& c) { (void)c;     Value __29707 = c[0]; Value i_29708 = c[1]; 
return Value(Jmod(num(i_29708), 2.0));
}
// screen2 95417
Value f3478(Value K_29910, Value P14_29911, double a2_29912, double b_29913, double w_29914, double h4_29915, Value s2_29916) { Globals& G = *now_; 
const Value t58198 = K_29910; needObject(t58198); Value c2_29917 = get(t58198, NM(128), SITE(36375)); Value L3_29918 = get(t58198, NM(171), SITE(36376)); Value time_29919 = get(t58198, NM(123), SITE(36377)); double T4_29920 = ({ double t58200 = (num(time_29919) / 7.0); (t58200 + (num(({ const Value t58199[] = {s2_29916, Value(1.0)}; call(G.hash_224, undefined, t58199, uint32_t(2)); })) * 9.0)); }); double n3_29921 = std::floor(T4_29920); double v_29922 = (T4_29920 - n3_29921); Value k_29923 = ({ const Value t58201[] = {add(Value(n3_29921), s2_29916), Value(5.0)}; call(G.mod2_3016, undefined, t58201, uint32_t(2)); }); double on13_29924 = (0.5 + (0.5 * num(({ const Value t58202[] = {K_29910}; call(G.eve3_2962, undefined, t58202, uint32_t(1)); })))); Value q2_29925 = ({ Value t58204 = G.BAND_2949; element(t58204, ({ const Value t58203[] = {add(Value((n3_29921 * 3.0)), s2_29916), Value(8.0)}; call(G.mod2_3016, undefined, t58203, uint32_t(2)); })); }); Value q22_29926 = ({ Value t58206 = G.BAND_2949; element(t58206, ({ const Value t58205[] = {add(add(Value((n3_29921 * 5.0)), s2_29916), Value(2.0)), Value(8.0)}; call(G.mod2_3016, undefined, t58205, uint32_t(2)); })); });
(void)({ const Value t58207 = P14_29911; ({ const Value t58208[] = {Value((a2_29912 - 0.25)), Value((b_29913 - 0.25)), Value((w_29914 + 0.5)), Value((h4_29915 + 0.5)), ({ const Value t58210 = ({ const Value t58209[] = {K_29910}; call(G.near6_2235, undefined, t58209, uint32_t(1)); }); ({ const Value t58211[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(t58210, undefined, t58211, uint32_t(1)); }); })}; invoke(t58207, NM(82), SITE(36378), t58208, uint32_t(5)); }); });
(void)({ const Value t58212 = c2_29917; invoke(t58212, NM(31), SITE(36379), nullptr, uint32_t(0)); });
(void)({ const Value t58213 = c2_29917; invoke(t58213, NM(159), SITE(36380), nullptr, uint32_t(0)); });
(void)({ const Value t58214 = c2_29917; ({ const Value t58215[] = {({ const Value t58216 = P14_29911; ({ const Value t58217[] = {Value(a2_29912)}; invoke(t58216, NM(83), SITE(36381), t58217, uint32_t(1)); }); }), ({ const Value t58218 = P14_29911; ({ const Value t58219[] = {Value((b_29913 + h4_29915))}; invoke(t58218, NM(241), SITE(36382), t58219, uint32_t(1)); }); }), Value((w_29914 * num(get(P14_29911, NM(235), SITE(36383))))), Value((h4_29915 * num(get(P14_29911, NM(235), SITE(36384)))))}; invoke(t58214, NM(214), SITE(36385), t58215, uint32_t(4)); }); });
(void)({ const Value t58220 = c2_29917; invoke(t58220, NM(290), SITE(36386), nullptr, uint32_t(0)); });
(void)({ const Value t58221 = P14_29911; ({ const Value t58222[] = {Value(a2_29912), Value(b_29913), Value(w_29914), Value(h4_29915), ({ const Value t58223 = K_29910; ({ const Value t58224[] = {({ const Value t58225 = K_29910; ({ const Value t58226[] = {G.BLACK20_2945, q2_29925, Value(((0.55 * on13_29924) + 0.2))}; invoke(t58225, NM(234), SITE(36387), t58226, uint32_t(3)); }); })}; invoke(t58223, NM(233), SITE(36388), t58224, uint32_t(1)); }); }), Value(false)}; invoke(t58221, NM(82), SITE(36389), t58222, uint32_t(6)); }); });
if (equal(k_29923, Value(0.0))) {
{
{ double e_29927 = 0.0;
for (; (e_29927 < 9.0); (e_29927 = (e_29927 + 1.0))) {
(void)({ const Value t58228 = P14_29911; ({ const Value t58229[] = {Value((a2_29912 + (w_29914 * num(({ const Value t58230[] = {s2_29916, Value(e_29927), Value(n3_29921)}; call(G.hash_224, undefined, t58230, uint32_t(3)); }))))), Value(((b_29913 + (h4_29915 * num(({ const Value t58231[] = {({ double t58234 = (v_29922 * num(add(Value(0.6), ({ const Value t58232[] = {s2_29916, Value(e_29927)}; call(G.hash_224, undefined, t58232, uint32_t(2)); })))); add(Value(t58234), ({ const Value t58233[] = {s2_29916, Value(e_29927), Value(5.0)}; call(G.hash_224, undefined, t58233, uint32_t(3)); })); }), Value(1.2)}; call(G.mod2_3016, undefined, t58231, uint32_t(2)); })))) - (h4_29915 * 0.1))), Value((w_29914 * (0.04 + (0.06 * num(({ const Value t58235[] = {s2_29916, Value(e_29927), Value(7.0)}; call(G.hash_224, undefined, t58235, uint32_t(3)); })))))), ({ const Value t58236 = K_29910; ({ const Value t58237[] = {(truthy(double(i32(e_29927) & i32(1.0))) ? q22_29926 : G.WHITE23_2942), Value(0.7)}; invoke(t58236, NM(233), SITE(36390), t58237, uint32_t(2)); }); }), Value(false)}; invoke(t58228, NM(231), SITE(36391), t58229, uint32_t(5)); }); });
} }
(void)({ const Value t58238 = P14_29911; ({ const Value t58239[] = {TX(2248), Value((a2_29912 + (w_29914 / 2.0))), Value((b_29913 + (h4_29915 * 0.28))), Value((h4_29915 * 0.5)), ({ const Value t58240 = K_29910; ({ const Value t58241[] = {G.WHITE23_2942, Value(0.95)}; invoke(t58240, NM(233), SITE(36392), t58241, uint32_t(2)); }); })}; invoke(t58238, NM(37), SITE(36393), t58239, uint32_t(5)); }); });
}
} else {
if (equal(k_29923, Value(1.0))) {
{
(void)({ const Value t58242 = P14_29911; ({ const Value t58243[] = {listed({listed({Value(a2_29912), Value(b_29913)}), listed({Value(a2_29912), Value((b_29913 + (h4_29915 * 0.42)))}), listed({Value((a2_29912 + (w_29914 * 0.3))), Value((b_29913 + (h4_29915 * 0.62)))}), listed({Value((a2_29912 + (w_29914 * 0.46))), Value((b_29913 + (h4_29915 * 0.8)))}), listed({Value((a2_29912 + (w_29914 * 0.54))), Value((b_29913 + (h4_29915 * 0.8)))}), listed({Value((a2_29912 + (w_29914 * 0.7))), Value((b_29913 + (h4_29915 * 0.6)))}), listed({Value((a2_29912 + w_29914)), Value((b_29913 + (h4_29915 * 0.4)))}), listed({Value((a2_29912 + w_29914)), Value(b_29913)})}), ({ const Value t58244 = K_29910; ({ const Value t58245[] = {listed({Value(60.0), Value(90.0), Value(150.0)}), Value(0.9)}; invoke(t58244, NM(233), SITE(36394), t58245, uint32_t(2)); }); }), Value(false)}; invoke(t58242, NM(245), SITE(36395), t58243, uint32_t(3)); }); });
(void)({ const Value t58246 = P14_29911; ({ const Value t58247[] = {listed({listed({Value((a2_29912 + (w_29914 * 0.38))), Value((b_29913 + (h4_29915 * 0.7)))}), listed({Value((a2_29912 + (w_29914 * 0.46))), Value((b_29913 + (h4_29915 * 0.8)))}), listed({Value((a2_29912 + (w_29914 * 0.54))), Value((b_29913 + (h4_29915 * 0.8)))}), listed({Value((a2_29912 + (w_29914 * 0.62))), Value((b_29913 + (h4_29915 * 0.7)))}), listed({Value((a2_29912 + (w_29914 * 0.5))), Value((b_29913 + (h4_29915 * 0.73)))})}), ({ const Value t58248 = K_29910; ({ const Value t58249[] = {G.WHITE23_2942, Value(0.95)}; invoke(t58248, NM(233), SITE(36396), t58249, uint32_t(2)); }); }), Value(false)}; invoke(t58246, NM(245), SITE(36397), t58247, uint32_t(3)); }); });
(void)({ const Value t58250 = P14_29911; ({ const Value t58251[] = {Value((a2_29912 + (w_29914 * (0.15 + (0.6 * v_29922))))), Value((b_29913 + (h4_29915 * 0.8))), Value((h4_29915 * 0.09)), ({ const Value t58252 = K_29910; ({ const Value t58253[] = {listed({Value(255.0), Value(120.0), Value(80.0)})}; invoke(t58252, NM(233), SITE(36398), t58253, uint32_t(1)); }); }), Value(false)}; invoke(t58250, NM(231), SITE(36399), t58251, uint32_t(5)); }); });
}
} else {
if (equal(k_29923, Value(2.0))) {
{ double e_29928 = (-1.0);
for (; (e_29928 < 7.0); (e_29928 = (e_29928 + 1.0))) {
{
double x_29929 = (a2_29912 + (w_29914 * (((e_29928 * 0.2) + (v_29922 * 0.4)) - 0.2)));
(void)({ const Value t58255 = P14_29911; ({ const Value t58256[] = {listed({listed({Value(x_29929), Value(b_29913)}), listed({Value((x_29929 + (w_29914 * 0.1))), Value(b_29913)}), listed({Value((x_29929 + (w_29914 * 0.3))), Value((b_29913 + h4_29915))}), listed({Value((x_29929 + (w_29914 * 0.2))), Value((b_29913 + h4_29915))})}), ({ const Value t58257 = K_29910; ({ const Value t58258[] = {(truthy(double(i32(e_29928) & i32(1.0))) ? q22_29926 : G.WHITE23_2942), Value(0.55)}; invoke(t58257, NM(233), SITE(36400), t58258, uint32_t(2)); }); }), Value(false)}; invoke(t58255, NM(245), SITE(36401), t58256, uint32_t(3)); }); });
}
} }
} else {
if (equal(k_29923, Value(3.0))) {
{
(void)({ const Value t58259 = P14_29911; ({ const Value t58260[] = {TX(2214), Value((a2_29912 + (w_29914 * 0.5))), Value((b_29913 + (h4_29915 * 0.55))), Value((h4_29915 * 0.26)), ({ const Value t58261 = K_29910; ({ const Value t58262[] = {G.WHITE23_2942, Value(0.95)}; invoke(t58261, NM(233), SITE(36402), t58262, uint32_t(2)); }); })}; invoke(t58259, NM(37), SITE(36403), t58260, uint32_t(5)); }); });
(void)({ const Value t58263 = P14_29911; ({ const Value t58264[] = {Value((a2_29912 + (w_29914 * 0.4))), Value((b_29913 + (h4_29915 * 0.08))), Value((w_29914 * 0.2)), Value((h4_29915 * 0.38)), ({ const Value t58265 = K_29910; ({ const Value t58266[] = {listed({Value(250.0), Value(190.0), Value(60.0)})}; invoke(t58265, NM(233), SITE(36404), t58266, uint32_t(1)); }); }), Value(false)}; invoke(t58263, NM(82), SITE(36405), t58264, uint32_t(6)); }); });
(void)({ const Value t58267 = P14_29911; ({ const Value t58268[] = {Value((a2_29912 + (w_29914 * 0.38))), Value((b_29913 + (h4_29915 * 0.42))), Value((w_29914 * 0.24)), Value((h4_29915 * 0.1)), ({ const Value t58269 = K_29910; ({ const Value t58270[] = {G.WHITE23_2942}; invoke(t58269, NM(233), SITE(36406), t58270, uint32_t(1)); }); }), Value(false)}; invoke(t58267, NM(82), SITE(36407), t58268, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t58271 = P14_29911; ({ const Value t58272[] = {Value((a2_29912 + (w_29914 / 2.0))), Value((b_29913 + (h4_29915 / 2.0))), Value((h4_29915 * (0.12 + (0.4 * v_29922)))), null, ({ const Value t58273 = K_29910; ({ const Value t58274[] = {G.WHITE23_2942, Value((1.0 - v_29922))}; invoke(t58273, NM(233), SITE(36408), t58274, uint32_t(2)); }); })}; invoke(t58271, NM(231), SITE(36409), t58272, uint32_t(5)); }); });
(void)({ const Value t58275 = P14_29911; ({ const Value t58276[] = {({ Value t58278 = listed({TX(2249), TX(2250), TX(2251)}); element(t58278, ({ const Value t58277[] = {Value(n3_29921), Value(3.0)}; call(G.mod2_3016, undefined, t58277, uint32_t(2)); })); }), Value((a2_29912 + (w_29914 / 2.0))), Value((b_29913 + (h4_29915 * 0.4))), Value((h4_29915 * 0.26)), ({ const Value t58279 = K_29910; ({ const Value t58280[] = {G.WHITE23_2942, Value(0.96)}; invoke(t58279, NM(233), SITE(36410), t58280, uint32_t(2)); }); })}; invoke(t58275, NM(37), SITE(36411), t58276, uint32_t(5)); }); });
}
}
}
}
}
if (((w_29914 * num(get(P14_29911, NM(235), SITE(36412)))) > 60.0)) {
{
(void)({ const Value t58283 = ({ const Value t58281 = K_29910; ({ const Value t58282[] = {G.BLACK20_2945, Value(0.12)}; invoke(t58281, NM(233), SITE(36413), t58282, uint32_t(2)); }); }); set(c2_29917, NM(25), t58283, SITE(36414)); t58283; });
{ Value y_29930 = ({ const Value t58285 = P14_29911; ({ const Value t58286[] = {Value((b_29913 + h4_29915))}; invoke(t58285, NM(241), SITE(36415), t58286, uint32_t(1)); }); });
for (; ({ Value t58289 = y_29930; less(t58289, ({ const Value t58287 = P14_29911; ({ const Value t58288[] = {Value(b_29913)}; invoke(t58287, NM(241), SITE(36416), t58288, uint32_t(1)); }); }), 0); }); (void)(y_29930 = add(y_29930, Value(3.0)))) {
(void)({ const Value t58290 = c2_29917; ({ const Value t58291[] = {({ const Value t58292 = P14_29911; ({ const Value t58293[] = {Value(a2_29912)}; invoke(t58292, NM(83), SITE(36417), t58293, uint32_t(1)); }); }), y_29930, Value((w_29914 * num(get(P14_29911, NM(235), SITE(36418))))), Value(0.8)}; invoke(t58290, NM(44), SITE(36419), t58291, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t58294 = c2_29917; invoke(t58294, NM(38), SITE(36420), nullptr, uint32_t(0)); });
(void)({ const Value t58295[] = {K_29910, P14_29911, Value(a2_29912), Value(b_29913), Value(w_29914), Value(h4_29915), q2_29925, Value(0.5)}; call(G.halo4_2967, undefined, t58295, uint32_t(8)); });
return undefined;
}
// plaza 96526
Value f3576(Value K_30588, Value i_30589, Value T4_30590) { Globals& G = *now_; 
Value P14_30591 = ({ const Value t60026[] = {K_30588, T4_30590}; call(G.at6_3069, undefined, t60026, uint32_t(2)); }); Value f3_30592 = ({ const Value t60027[] = {K_30588}; call(G.near6_2235, undefined, t60027, uint32_t(1)); }); const Value t60028 = K_30588; needObject(t60028); Value L3_30593 = get(t60028, NM(171), SITE(37243)); Value s2_30594 = get(i_30589, NM(106), SITE(37244));
(void)({ const Value t60029 = P14_30591; ({ const Value t60030[] = {Value((-22.0)), Value(0.0), Value(44.0), Value(0.5), ({ const Value t60031[] = {listed({Value(190.0), Value(188.0), Value(182.0)})}; call(f3_30592, undefined, t60031, uint32_t(1)); })}; invoke(t60029, NM(82), SITE(37245), t60030, uint32_t(5)); }); });
(void)({ const Value t60032 = P14_30591; ({ const Value t60033[] = {Value((-15.0)), Value(0.5), Value(30.0), Value(9.0), ({ const Value t60034 = K_30588; ({ const Value t60035[] = {({ const Value t60036 = K_30588; ({ const Value t60037[] = {({ const Value t60038 = K_30588; ({ const Value t60039[] = {({ const Value t60040 = L3_30593; ({ const Value t60041[] = {listed({Value(110.0), Value(130.0), Value(146.0)})}; invoke(t60040, NM(267), SITE(37246), t60041, uint32_t(1)); }); }), get(L3_30593, NM(274), SITE(37247)), Value(0.35)}; invoke(t60038, NM(234), SITE(37248), t60039, uint32_t(3)); }); }), listed({Value(255.0), Value(240.0), Value(214.0)}), Value((0.6 * num(({ const Value t60042[] = {K_30588}; call(G.eve3_2962, undefined, t60042, uint32_t(1)); }))))}; invoke(t60036, NM(234), SITE(37249), t60037, uint32_t(3)); }); })}; invoke(t60034, NM(233), SITE(37250), t60035, uint32_t(1)); }); })}; invoke(t60032, NM(82), SITE(37251), t60033, uint32_t(5)); }); });
(void)({ const Value t60043 = P14_30591; ({ const Value t60044[] = {({ const Value t60045 = global(NM(154), SITE(37252)); ({ const Value t60046[] = {made(SHAPE(11), {Value(11.0)}), Value(function(w3577, "", 2, {}, 2))}; invoke(t60045, NM(100), SITE(37253), t60046, uint32_t(2)); }); }), ({ const Value t60047[] = {listed({Value(176.0), Value(182.0), Value(186.0)})}; call(f3_30592, undefined, t60047, uint32_t(1)); }), Value(1.2)}; invoke(t60043, NM(246), SITE(37254), t60044, uint32_t(3)); }); });
(void)({ const Value t60048 = P14_30591; ({ const Value t60049[] = {Value((-17.0)), Value(9.4), Value(34.0), Value(0.7), ({ const Value t60050[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(f3_30592, undefined, t60050, uint32_t(1)); })}; invoke(t60048, NM(82), SITE(37255), t60049, uint32_t(5)); }); });
(void)({ const Value t60051 = P14_30591; ({ const Value t60052[] = {Value((-3.0)), Value(0.5), Value(6.0), Value(3.0), ({ const Value t60053 = K_30588; ({ const Value t60054[] = {({ const Value t60055 = K_30588; ({ const Value t60056[] = {({ const Value t60057 = L3_30593; ({ const Value t60058[] = {listed({Value(90.0), Value(100.0), Value(110.0)})}; invoke(t60057, NM(267), SITE(37256), t60058, uint32_t(1)); }); }), listed({Value(255.0), Value(244.0), Value(224.0)}), Value((0.4 + (0.5 * num(({ const Value t60059[] = {K_30588}; call(G.eve3_2962, undefined, t60059, uint32_t(1)); })))))}; invoke(t60055, NM(234), SITE(37257), t60056, uint32_t(3)); }); })}; invoke(t60053, NM(233), SITE(37258), t60054, uint32_t(1)); }); })}; invoke(t60051, NM(82), SITE(37259), t60052, uint32_t(5)); }); });
const Value t60060 = K_30588; needObject(t60060); Value c2_30595 = get(t60060, NM(128), SITE(37260));
(void)({ const double t60061 = Jmax(2.0, (0.55 * num(get(P14_30591, NM(235), SITE(37261))))); set(c2_30595, NM(162), Value(t60061), SITE(37262)); t60061; });
(void)({ const Value t60063 = ({ const Value t60062[] = {listed({Value(186.0), Value(62.0), Value(50.0)})}; call(f3_30592, undefined, t60062, uint32_t(1)); }); set(c2_30595, NM(158), t60063, SITE(37263)); t60063; });
(void)({ const Value t60064 = c2_30595; invoke(t60064, NM(159), SITE(37264), nullptr, uint32_t(0)); });
(void)({ const Value t60065 = c2_30595; ({ const Value t60066[] = {({ const Value t60067 = P14_30591; ({ const Value t60068[] = {Value((-9.6))}; invoke(t60067, NM(83), SITE(37265), t60068, uint32_t(1)); }); }), ({ const Value t60069 = P14_30591; ({ const Value t60070[] = {Value(2.9)}; invoke(t60069, NM(241), SITE(37266), t60070, uint32_t(1)); }); }), Value((2.3 * num(get(P14_30591, NM(235), SITE(37267))))), Value((2.4 * num(get(P14_30591, NM(235), SITE(37268))))), Value(0.5), Value(0.0), Value(G.TAU53_2941)}; invoke(t60065, NM(160), SITE(37269), t60066, uint32_t(7)); }); });
(void)({ const Value t60071 = c2_30595; invoke(t60071, NM(163), SITE(37270), nullptr, uint32_t(0)); });
(void)({ const double t60072 = 0.9; set(c2_30595, NM(162), Value(t60072), SITE(37271)); t60072; });
(void)({ const Value t60073[] = {K_30588, P14_30591, listed({listed({Value((-19.5)), Value(8.0), TX(2260)}), listed({Value(9.6), Value(7.0), TX(2260)}), listed({Value(14.4), Value(8.4), TX(2260)}), listed({Value(19.6), Value(7.4), TX(2246)})}), s2_30594}; call(G.trees_3074, undefined, t60073, uint32_t(4)); });
for (Walk t60074(listed({Value((-19.5)), Value(9.6), Value(14.4), Value(19.6)})); t60074.next();) { Value a2_30599 = t60074.now();
(void)({ const Value t60075 = P14_30591; ({ const Value t60076[] = {Value((num(a2_30599) - 1.1)), Value(0.4), Value(2.2), Value(0.7), ({ const Value t60077[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(f3_30592, undefined, t60077, uint32_t(1)); })}; invoke(t60075, NM(82), SITE(37272), t60076, uint32_t(5)); }); });
}
Value t_30596 = ({ const Value t60078[] = {K_30588}; call(G.hourOf_2951, undefined, t60078, uint32_t(1)); });
if ((less(t_30596, Value(7.0), 1) && less(t_30596, Value(21.0), 0))) {
(void)({ const Value t60079[] = {K_30588, add(get(i_30589, NM(77), SITE(37273)), Value(4.0)), Value((num(get(i_30589, NM(108), SITE(37274))) - 0.6)), Value((4.0 + ((less(t_30596, Value(11.5), 1) && less(t_30596, Value(13.5), 0)) ? 4.0 : 0.0))), s2_30594, Value(26.0), made(SHAPE(553), {TX(2303)})}; call(G.crowd_3071, undefined, t60079, uint32_t(7)); });
}
return undefined;
}
Value w3576(const Call& c) { (void)c;  return Value(f3576(c[0], c[1], c[2])); }
// pagodas 96595
Value f3582(Value K_30635, Value i_30636, Value T4_30637) { Globals& G = *now_; 
Value P14_30638 = ({ const Value t60199[] = {K_30635, T4_30637}; call(G.at6_3069, undefined, t60199, uint32_t(2)); }); Value s2_30639 = get(i_30636, NM(106), SITE(37324)); double n3_30640 = (truthy(Jmod(num(s2_30639), 3.0)) ? 5.0 : 3.0); double H6_30641 = ((n3_30640 == 5.0) ? (34.0 + (14.0 * num(({ const Value t60200 = T4_30637; ({ const Value t60201[] = {Value(1.0)}; invoke(t60200, NM(126), SITE(37325), t60201, uint32_t(1)); }); })))) : 21.0);
(void)({ const Value t60202[] = {K_30635, P14_30638, listed({listed({Value((-14.0)), Value(10.0), TX(2293)}), listed({Value(15.0), Value(12.0), TX(2313)}), listed({Value((-20.0)), Value(14.0), TX(2261)}), listed({Value(21.0), Value(9.0), TX(2254)})}), s2_30639}; call(G.trees_3074, undefined, t60202, uint32_t(4)); });
(void)f3546(K_30635, P14_30638, 0.0, H6_30641, n3_30640, made(SHAPE(555), {Value(less(({ const Value t60203 = T4_30637; ({ const Value t60204[] = {Value(2.0)}; invoke(t60203, NM(126), SITE(37326), t60204, uint32_t(1)); }); }), Value(0.5), 0)), s2_30639}));
if ((less(({ const Value t60205[] = {K_30635}; call(G.eve3_2962, undefined, t60205, uint32_t(1)); }), Value(0.2), 1) && less(({ const Value t60206 = T4_30637; ({ const Value t60207[] = {Value(3.0)}; invoke(t60206, NM(126), SITE(37327), t60207, uint32_t(1)); }); }), Value(0.6), 0))) {
{
(void)({ const Value t60208[] = {K_30635, P14_30638, Value(((-H6_30641) * 0.16)), Value(0.0), Value((H6_30641 * 0.32)), Value((H6_30641 * 0.8)), listed({Value(255.0), Value(206.0), Value(140.0)}), Value(0.55)}; call(G.halo4_2967, undefined, t60208, uint32_t(8)); });
}
}
return undefined;
}
Value w3582(const Call& c) { (void)c;  return Value(f3582(c[0], c[1], c[2])); }
// function 98068
Value w3630(const Call& c) { (void)c;     Value r_31060 = c[0]; 
return ({ const Value t61463 = get(r_31060, NM(1655), SITE(37954)); truthy(t61463) ? t61463 : Value(0.0); });
}
// function 105096
Value w3892(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_33082 = c.fn->held_()[0];   
return ({ const Value t64515[] = {element(get(m3_33082, NM(181), SITE(39390)), 0.0)}; call(G.seamOn_3338, undefined, t64515, uint32_t(1)); });
}
// yy 107763
Value f4024(Value v_33942, Value xx_33932, Value t_33919, Value ax0_33926) { Globals& G = *now_; 
return ({ const Value t66186[] = {Value(f4023(xx_33932, true, t_33919)), get(t_33919, NM(225), SITE(40796)), Value(({ double t66188 = (num(v_33942) - num(xx_33932)); (t66188 / ({ const double t66187 = (num(ax0_33926) - num(xx_33932)); truthy(t66187) ? t66187 : 1.0; })); }))}; call(G.mix3_221, undefined, t66186, uint32_t(3)); });
}
// function 107785
Value w4028(const Call& c) { Globals& G = *now_; (void)c;   const Value c0_33562 = c.fn->held_()[0]; const Value c1_33563 = c.fn->held_()[1];  Value v_33954 = c[0]; 
return ({ const Value t66190[] = {v_33954, c0_33562, c1_33563}; call(G.clamp4_220, undefined, t66190, uint32_t(3)); });
}
// function 107894
Value w4048(const Call& c) { (void)c;     Value s2_34038 = c[0]; 
return get(s2_34038, NM(96), SITE(40979));
}
// function 107968
Value w4059(const Call& c) { (void)c;   const double nx_34054 = num(c.fn->held_()[0]); Box* y12_34088 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* y02_34087 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value l_34084 = c.fn->held_()[3];   
double a2_34124 = nx_34054; double b2_34125 = 0.0; double u_34126 = nx_34054; double v_34127 = 0.0;
double h5_34128 = ({ Value t66533 = y12_34088->v; (num(t66533) - num(y02_34087->v)); });
for (Walk t66534(l_34084); t66534.next();) { Value e_34129 = t66534.now();
{
double x_34130 = Jmod(num(e_34129), nx_34054); double y_34131 = double(i32((num(e_34129) / nx_34054)) | i32(0.0));
if (less(Value(y_34131), add(y02_34087->v, Value((h5_34128 * 0.68))), 1)) {
{
(void)(a2_34124 = Jmin(a2_34124, x_34130));
(void)(b2_34125 = Jmax(b2_34125, (x_34130 + 1.0)));
}
}
if (less(Value(y_34131), add(y02_34087->v, Value((h5_34128 * 0.4))), 0)) {
{
(void)(u_34126 = Jmin(u_34126, x_34130));
(void)(v_34127 = Jmax(v_34127, (x_34130 + 1.0)));
}
}
}
}
return Value(({ double t66537 = ({ double t66535 = b2_34125; (t66535 - a2_34124); }); (t66537 < (0.42 * ({ double t66536 = v_34127; (t66536 - u_34126); }))); }));
}
// at14 108164
Value f4080(Value x_34267, Value y_34268, Value b_34269, Value ex_34264, Value eb_34265) { 
return listed({Value(({ double t66713 = (num(element(ex_34264, 0.0)) * num(x_34267)); (t66713 + (num(element(eb_34265, 0.0)) * num(b_34269))); })), y_34268, Value(({ double t66714 = (num(element(ex_34264, 1.0)) * num(x_34267)); (t66714 + (num(element(eb_34265, 1.0)) * num(b_34269))); }))});
}
Value w4080(const Call& c) { (void)c; const Value ex_34264 = c.fn->held_()[0]; const Value eb_34265 = c.fn->held_()[1]; return Value(f4080(c[0], c[1], c[2], ex_34264, eb_34265)); }
// function 108286
Value w4106(const Call& c) { (void)c;   const Value f3_34412 = c.fn->held_()[0]; const Value P14_34411 = c.fn->held_()[1];  Value x_34420 = c[0]; Value y_34421 = c[1]; 
Value s2_34422 = null;
for (Walk t66893(get(f3_34412, NM(183), SITE(41421))); t66893.next();) { Value e_34424 = t66893.now();
if ((((less(x_34420, Value((num(get(e_34424, NM(222), SITE(41422))) - 0.5)), 1) && less(x_34420, add(get(e_34424, NM(223), SITE(41423)), Value(0.5)), 0)) && ({ Value t66894 = (truthy(get(e_34424, NM(249), SITE(41427))) ? get(get(e_34424, NM(249), SITE(41424)), NM(225), SITE(41425)) : get(e_34424, NM(225), SITE(41426))); less(t66894, add(y_34421, Value(1.2)), 0); })) && !truthy(({ const Value t66896 = s2_34422; !truthy(t66896) ? t66896 : Value(({ Value t66895 = get(s2_34422, NM(225), SITE(41428)); less(t66895, get(e_34424, NM(225), SITE(41429)), 1); })); })))) {
(void)(s2_34422 = e_34424);
}
}
if (truthy(s2_34422)) {
return ({ const Value t66899 = ({ const Value t66897 = P14_34411; ({ const Value t66898[] = {s2_34422}; invoke(t66897, NM(6), SITE(41430), t66898, uint32_t(1)); }); }); ({ const Value t66900[] = {x_34420, y_34421, ({ Value t66901 = get(s2_34422, NM(96), SITE(41431)); add(t66901, Value((num(get(s2_34422, NM(860), SITE(41432))) / 2.0))); })}; invoke(t66899, NM(53), SITE(41433), t66900, uint32_t(3)); }); });
}
Value q2_34423 = ({ const Value t66902 = P14_34411; ({ const Value t66903[] = {x_34420, Value((num(get(f3_34412, NM(1713), SITE(41434))) - 0.4)), Value(false)}; invoke(t66902, NM(1164), SITE(41435), t66903, uint32_t(3)); }); });
return listed({element(q2_34423, 0.0), add(element(q2_34423, 1.0), y_34421), element(q2_34423, 2.0)});
}
// hash3 108682
double f4125(double q2_34554) { 
double s2_34555 = (std::sin(((q2_34554 * 91.7) + 3.1)) * 43758.5453);
return (s2_34555 - std::floor(s2_34555));
}
// P14 109890
Value f4229(Value o_35212, Value g_35213, Value w_35210) { 
return listed({({ Value t68569 = element(o_35212, 0.0); add(t68569, Value((num(element(w_35210, 0.0)) * num(g_35213)))); }), element(o_35212, 1.0), ({ Value t68570 = element(o_35212, 2.0); add(t68570, Value((num(element(w_35210, 2.0)) * num(g_35213)))); })});
}
// function 110113
Value w4262(const Call& c) { (void)c;   const Value near13_35400 = c.fn->held_()[0]; const Value hh_35399 = c.fn->held_()[1]; const double H6_35383 = num(c.fn->held_()[2]); const Value a0_35395 = c.fn->held_()[3]; const Value b0_35396 = c.fn->held_()[4];  Value p_35419 = c[0]; 
return Value((f4257(p_35419, hh_35399, H6_35383, a0_35395, b0_35396) - 0.3));
}
// O2 110134
double f4267(Value p_35443) { 
return ((-num(get(p_35443, NM(1662), SITE(42693)))) - 3.2);
}
// function 113205
Value w4409(const Call& c) { Globals& G = *now_; (void)c;   const Value Lh_36120 = c.fn->held_()[0]; const Value wideOf2_36132 = c.fn->held_()[1]; const Value form2_36129 = c.fn->held_()[2]; const Value E2_36089 = c.fn->held_()[3];  Value x_36215 = c[0]; Value y_36216 = c[1]; 
Value v_36217 = ({ const Value t70580[] = {y_36216, Value(0.0), Value((num(Lh_36120) - 1.0))}; call(G.clamp4_220, undefined, t70580, uint32_t(3)); }); Value W8_36218 = ({ const Value t70581[] = {element(wideOf2_36132, std::floor(num(v_36217))), element(wideOf2_36132, (std::floor(num(v_36217)) + 1.0)), Value(Jmod(num(v_36217), 1.0))}; call(G.mix3_221, undefined, t70581, uint32_t(3)); }); double a2_36219 = std::fabs(num(x_36215)); double q2_36220 = Jmin(1.0, (a2_36219 / num(W8_36218)));
double h5_36221 = 0.0;
for (Walk t70582(form2_36129); t70582.next();) { Value e_36222 = t70582.now();
{
Value t_36223 = ({ const Value t70583[] = {Value(({ double t70585 = (num(y_36216) - num(get(e_36222, NM(224), SITE(43663)))); (t70585 / ({ Value t70584 = get(e_36222, NM(225), SITE(43664)); (num(t70584) - num(get(e_36222, NM(224), SITE(43665)))); })); }))}; call(G.clamp4_220, undefined, t70583, uint32_t(1)); }); Value m3_36224 = ({ Value t70590 = ({ const Value t70586[] = {get(e_36222, NM(222), SITE(43666)), get(e_36222, NM(223), SITE(43667)), t_36223}; call(G.mix3_221, undefined, t70586, uint32_t(3)); }); add(t70590, Value(({ double t70589 = ({ double t70587 = (2.0 * num(t_36223)); (t70587 * (1.0 - num(t_36223))); }); (t70589 * num(({ const Value t70588 = get(e_36222, NM(1793), SITE(43668)); truthy(t70588) ? t70588 : Value(0.0); }))); }))); }); double b_36225 = (truthy(get(e_36222, NM(53), SITE(43670))) ? ({ double t70591 = std::fabs((a2_36219 - num(m3_36224))); (t70591 / num(get(e_36222, NM(77), SITE(43669)))); }) : 0.0);
(void)(h5_36221 = ({ double t70600 = h5_36221; (t70600 + ({ double t70599 = ({ double t70596 = ({ Value t70593 = get(e_36222, NM(182), SITE(43671)); (num(t70593) * (truthy(get(e_36222, NM(53), SITE(43673))) ? ((b_36225 < 1.0) ? ((1.0 + std::cos((b_36225 * M_PI))) / 2.0) : 0.0) : (1.0 - f4406(Value((({ double t70592 = (a2_36219 - num(m3_36224)); (t70592 / num(get(e_36222, NM(77), SITE(43672)))); }) + 0.5)))))); }); (t70596 * (less(get(e_36222, NM(224), SITE(43676)), Value(0.0), 1) ? f4406(Value(({ double t70595 = (num(y_36216) - num(get(e_36222, NM(224), SITE(43674)))); (t70595 / num(({ const Value t70594 = get(e_36222, NM(1794), SITE(43675)); truthy(t70594) ? t70594 : Value(8.0); }))); }))) : 1.0)); }); (t70599 * f4406(Value(({ double t70598 = (num(get(e_36222, NM(225), SITE(43677))) - num(y_36216)); (t70598 / num(({ const Value t70597 = get(e_36222, NM(216), SITE(43678)); truthy(t70597) ? t70597 : Value(12.0); }))); })))); })); }));
}
}
return Value(({ double t70604 = ({ double t70602 = h5_36221; (t70602 * num(({ const Value t70601[] = {Value(((num(W8_36218) - a2_36219) / 5.0))}; call(G.clamp4_220, undefined, t70601, uint32_t(1)); }))); }); (t70604 + (num(({ const Value t70603 = get(get(E2_36089, NM(1277), SITE(43679)), NM(1795), SITE(43680)); !t70603.none() ? t70603 : Value(2.4); })) * (1.0 - (q2_36220 * q2_36220)))); }));
}
// card3 113292
Value f4421(double z_36318, double r_36319, double dir_36320, double X_36314, double Y_36315, Value put6_36140, Value V3_36139, Value len2_36101, double tw_36105, double kE_36107, double S37_36095, double sideY_36104, double th2_36106, double TT_36097) { 
Value a2_36321 = listed({Value((-X_36314)), Value(0.0), Value(z_36318)}); Value b_36322 = listed({Value(X_36314), Value(0.0), Value(z_36318)}); Value d_36323 = listed({Value(X_36314), Value(Y_36315), Value(z_36318)}); Value e_36324 = listed({Value((-X_36314)), Value(Y_36315), Value(z_36318)}); double m3_36325 = (truthy(r_36319) ? 2.0 : 1.0); Value n3_36327 = listed({Value(0.0), Value(0.0), Value(((dir_36320 > 0.0) ? (-1.0) : 1.0))});
for (Walk t70631(listed({a2_36321, b_36322, d_36323, a2_36321, d_36323, e_36324})); t70631.next();) { Value p_36329 = t70631.now();
(void)f4420(p_36329, f4422(p_36329, dir_36320, r_36319, tw_36105, kE_36107, S37_36095, sideY_36104, th2_36106, TT_36097), Value(6.0), Value(m3_36325), n3_36327, V3_36139, len2_36101);
}
return undefined;
}
// function 113366
Value w4441(const Call& c) { (void)c;   const double tw_36105 = num(c.fn->held_()[0]); const double kE_36107 = num(c.fn->held_()[1]); const double S37_36095 = num(c.fn->held_()[2]); const double sideY_36104 = num(c.fn->held_()[3]); const double th2_36106 = num(c.fn->held_()[4]); const double TT_36097 = num(c.fn->held_()[5]);  Value p_36447 = c[0]; 
return ({ Value t70797 = element(p_36447, 0.0); f4419(t70797, element(p_36447, 1.0), Value(0.0), tw_36105, kE_36107, S37_36095, sideY_36104, th2_36106, TT_36097); });
}
// f3 113376
Value w4446(const Call& c) { (void)c;   const double tw_36105 = num(c.fn->held_()[0]); const double kE_36107 = num(c.fn->held_()[1]); const double S37_36095 = num(c.fn->held_()[2]); const double sideY_36104 = num(c.fn->held_()[3]); const double th2_36106 = num(c.fn->held_()[4]); const double TT_36097 = num(c.fn->held_()[5]);  Value p_36451 = c[0]; 
return ({ double t70801 = (-num(element(p_36451, 0.0))); f4419(Value(t70801), element(p_36451, 1.0), Value(1.0), tw_36105, kE_36107, S37_36095, sideY_36104, th2_36106, TT_36097); });
}
// function 113600
Value w4501(const Call& c) { (void)c;   const double zH_36121 = num(c.fn->held_()[0]); const Value Ol_36109 = c.fn->held_()[1]; const Value len2_36101 = c.fn->held_()[2];  const Value t71019 = listOf(c[0]); Value y_36725 = element(t71019, 0.0); Value e_36726 = element(t71019, 1.0); 
return listed({add(Value(zH_36121), y_36725), add(f4404(add(Value(zH_36121), y_36725), Ol_36109, len2_36101), e_36726), Value((num(f4404(add(Value(zH_36121), y_36725), Ol_36109, len2_36101)) - 2.0))});
}
// function 113717
Value w4514(const Call& c) { (void)c;   const Value a2_36871 = c.fn->held_()[0];  Value v_36877 = c[0]; Value i_36878 = c[1]; 
return Value((num(v_36877) - num(element(a2_36871, i_36878))));
}
// function 113844
Value w4546(const Call& c) { (void)c;     Value v_37054 = c[0]; 
return Value((num(v_37054) / 255.0));
}
// function 132127
Value w4655(const Call& c) { (void)c;     Value h4_37587 = c[0]; 
return listed({add(get(h4_37587, NM(95), SITE(44596)), Value(20.0)), Value((num(get(h4_37587, NM(96), SITE(44597))) - 20.0))});
}
// function 133601
Value w4664(const Call& c) { (void)c;   const Value L3_37640 = c.fn->held_()[0];  Value c2_37659 = c[0]; 
return ({ const Value t72751 = L3_37640; ({ const Value t72752[] = {c2_37659}; invoke(t72751, NM(267), SITE(44726), t72752, uint32_t(1)); }); });
}
// fun 141856
bool f4743(Value c2_38258) { Globals& G = *now_; 
return ({ Value t74026 = ({ const Value t74025[] = {c2_38258}; call(G.headOf_4324, undefined, t74025, uint32_t(1)); }); equal(t74026, G.FUN_4322); });
}
Value w4743(const Call& c) { (void)c;  return Value(f4743(c[0])); }
// function 142434
Value w4768(const Call& c) { (void)c;   const double d_38357 = num(c.fn->held_()[0]);  Value p_38359 = c[0]; 
return Value(less(p_38359, Value(d_38357), 3));
}
// dream2 150960
Value f4864(Value s2_38816, Box* die2_38572) { Globals& G = *now_; 
Value l_38817 = ({ const Value t75089 = global(NM(50), SITE(46542)); ({ const Value t75090[] = {G.DOOMED_91}; invoke(t75089, NM(442), SITE(46543), t75090, uint32_t(1)); }); }); Value gone2_38818 = ({ const Value t75091 = get(get(s2_38816, NM(1920), SITE(46544)), NM(1926), SITE(46545)); truthy(t75091) ? t75091 : Value(array()); }); double n3_38819 = std::floor(({ Value t75094 = ({ const Value t75092[] = {({ const Value t75093 = get(s2_38816, NM(106), SITE(46546)); truthy(t75093) ? t75093 : Value(1.0); }), Value(31.0), Value(7.0)}; call(die2_38572->v, undefined, t75092, uint32_t(3)); }); (num(t75094) * num(lengthOf(l_38817, SITE(46547)))); })); Value d_38820 = get(get(s2_38816, NM(1920), SITE(46548)), NM(1923), SITE(46549));
if (truthy(d_38820)) {
return listed({get(d_38820, NM(135), SITE(46550))});
}
return ({ const Value t75099 = ({ const Value t75097 = ({ const Value t75095 = l_38817; ({ const Value t75096[] = {Value(function(w4865, "", 2, {l_38817, Value(n3_38819)}, 2))}; invoke(t75095, NM(16), SITE(46551), t75096, uint32_t(1)); }); }); ({ const Value t75098[] = {Value(function(w4866, "", 1, {gone2_38818}, 2))}; invoke(t75097, NM(52), SITE(46552), t75098, uint32_t(1)); }); }); ({ const Value t75100[] = {Value(0.0), Value(2.0)}; invoke(t75099, NM(211), SITE(46553), t75100, uint32_t(2)); }); });
}
// function 153137
Value w5007(const Call& c) { Globals& G = *now_; (void)c;     Value c2_39273 = c[0]; 
return Value(equal(get(({ Value t76280 = G.CARS4_4610; element(t76280, get(c2_39273, NM(110), SITE(47571))); }), NM(56), SITE(47572)), TX(1226)));
}
// rick 156413
Value f5235(Value p_40077, double g_40078, bool out10_40079, Value dim12_40080) { Globals& G = *now_; 
double k_40081 = 0.13; double x_40082 = ((out10_40079 ? 0.17 : 0.05) - (num(get(element(G.ART_1313, 22.0), NM(534), SITE(50553))) * k_40081)); double y_40083 = (g_40078 * 0.55); double tail3_40084 = (x_40082 + (num(get(element(G.ART_1313, 22.0), NM(534), SITE(50554))) * k_40081));
(void)({ const Value t79409 = p_40077; ({ const Value t79410[] = {Value(22.0), Value(x_40082), Value(y_40083), Value(k_40081), made(SHAPE(825), {Value(0.0), Value(1.0)})}; invoke(t79409, NM(928), SITE(50555), t79410, uint32_t(5)); }); });
if (!out10_40079) {
return undefined;
}
(void)({ const Value t79411 = p_40077; ({ const Value t79412[] = {listed({listed({Value((tail3_40084 - 0.002)), Value((y_40083 + 0.034))}), listed({Value((tail3_40084 + 0.012)), Value((y_40083 + 0.034))}), listed({Value((tail3_40084 + 0.01)), Value((y_40083 + 0.088))}), listed({Value((tail3_40084 + 0.002)), Value((y_40083 + 0.092))})}), TX(1534), Value(0.0)}; invoke(t79411, NM(221), SITE(50556), t79412, uint32_t(3)); }); });
(void)({ const Value t79413 = p_40077; ({ const Value t79414[] = {listed({listed({Value((tail3_40084 + 0.003)), Value((y_40083 + 0.092))}), listed({Value((tail3_40084 - 0.05)), Value((y_40083 + 0.112))})}), ({ const Value t79415[] = {listed({Value(168.0), Value(46.0), Value(38.0)})}; call(dim12_40080, undefined, t79415, uint32_t(1)); }), Value(0.008)}; invoke(t79413, NM(183), SITE(50557), t79414, uint32_t(3)); }); });
(void)({ const Value t79416 = p_40077; ({ const Value t79417[] = {listed({listed({Value((tail3_40084 + 0.012)), Value((y_40083 + 0.088))}), listed({Value((tail3_40084 - 0.03)), Value((y_40083 + 0.105))})}), TX(1549), Value(0.003)}; invoke(t79416, NM(183), SITE(50558), t79417, uint32_t(3)); }); });
(void)({ const Value t79418 = p_40077; ({ const Value t79419[] = {Value((tail3_40084 - 0.115)), Value((y_40083 - 0.004)), Value(0.085), Value(0.012), ({ const Value t79420[] = {listed({Value(150.0), Value(116.0), Value(74.0)})}; call(dim12_40080, undefined, t79420, uint32_t(1)); }), Value(0.0)}; invoke(t79418, NM(126), SITE(50559), t79419, uint32_t(6)); }); });
(void)({ const Value t79421 = p_40077; ({ const Value t79422[] = {Value((tail3_40084 - 0.073)), Value((y_40083 + 0.008)), Value(function(w5236, "", 1, {}, 2)), Value(0.0), Value(k_40081)}; invoke(t79421, NM(431), SITE(50560), t79422, uint32_t(5)); }); });
return undefined;
}
// function 157464
Value w5325(const Call& c) { Globals& G = *now_; (void)c;   const Value X_40393 = c.fn->held_()[0]; const Value y_40402 = c.fn->held_()[1]; const double v_40401 = num(c.fn->held_()[2]); const double d_40394 = num(c.fn->held_()[3]); const Value G16_40391 = c.fn->held_()[4]; const Value show4_40403 = c.fn->held_()[5]; const Value x_40397 = c.fn->held_()[6]; const bool clu_40398 = truthy(c.fn->held_()[7]); const Value t_40400 = c.fn->held_()[8];  Value p_40407 = c[0]; 
(void)({ const Value t80078 = p_40407; ({ const Value t80079[] = {X_40393, Value(0.0), Value(function(w5326, "", 1, {y_40402, Value(v_40401)}, 2)), Value(0.0), Value((-d_40394)), Value(1.0)}; invoke(t80078, NM(431), SITE(51008), t80079, uint32_t(6)); }); });
(void)({ const Value t80080 = p_40407; ({ const Value t80081[] = {X_40393, y_40402, Value(function(w5327, "", 1, {G16_40391, Value(v_40401)}, 2)), Value(0.0), get(G16_40391, NM(2175), SITE(51009)), Value(1.0)}; invoke(t80080, NM(431), SITE(51010), t80081, uint32_t(6)); }); });
if (truthy(show4_40403)) {
(void)({ const Value t80082 = p_40407; ({ const Value t80083[] = {Value((num(x_40397) - (d_40394 * 0.5))), Value((G.LIE_4932 + 0.36)), Value(function(w5328, "", 1, {Value(clu_40398), t_40400}, 2)), Value((clu_40398 ? 0.0 : (0.1 * std::sin((num(t_40400) * 2.0))))), Value((clu_40398 ? 1.1 : 0.9))}; invoke(t80082, NM(431), SITE(51011), t80083, uint32_t(5)); }); });
}
return undefined;
}
// function 157810
Value w5363(const Call& c) { (void)c;     Value p2_40547 = c[0]; 
(void)({ const Value t80373 = p2_40547; ({ const Value t80374[] = {TX(3964), TX(3965)}; invoke(t80373, NM(217), SITE(51166), t80374, uint32_t(2)); }); });
{ double n3_40548 = 0.0;
for (; (n3_40548 < 11.0); (n3_40548 = (n3_40548 + 1.0))) {
(void)({ const Value t80376 = p2_40547; ({ const Value t80377[] = {listed({listed({Value((0.15 + (n3_40548 * 0.3))), Value(0.03)}), listed({Value((0.15 + (n3_40548 * 0.3))), Value(0.33)})}), TX(3966), Value(0.01)}; invoke(t80376, NM(183), SITE(51167), t80377, uint32_t(3)); }); });
} }
(void)({ const Value t80378 = p2_40547; ({ const Value t80379[] = {Value(2.7), Value(0.18), Value(0.1), TX(3967), Value(0.0)}; invoke(t80378, NM(112), SITE(51168), t80379, uint32_t(5)); }); });
(void)({ const Value t80380 = p2_40547; ({ const Value t80381[] = {Value(2.7), Value(0.18), Value(0.06), TX(2445), Value(0.0)}; invoke(t80380, NM(112), SITE(51169), t80381, uint32_t(5)); }); });
(void)({ const Value t80382 = p2_40547; ({ const Value t80383[] = {Value(2.7), Value(0.18), Value(0.025), TX(3968), Value(0.0)}; invoke(t80382, NM(112), SITE(51170), t80383, uint32_t(5)); }); });
return undefined;
}
// function 158100
Value w5397(const Call& c) { (void)c;   const Value d_40633 = c.fn->held_()[0];  Value q2_40641 = c[0]; 
return Value((num(q2_40641) * (0.2 + (0.8 * num(d_40633)))));
}
// function 159564
Value w5496(const Call& c) { (void)c;   const Value s2_40957 = c.fn->held_()[0];  Value p2_41013 = c[0]; 
return ({ const Value t81811 = p2_41013; ({ const Value t81812[] = {Value(0.0), Value(0.0), Value(function(w5497, "", 1, {s2_40957}, 2)), Value(0.0), Value(0.95)}; invoke(t81811, NM(431), SITE(51909), t81812, uint32_t(5)); }); });
}
// function 159603
Value w5508(const Call& c) { (void)c;   const Value H6_40967 = c.fn->held_()[0];  Value p2_41031 = c[0]; 
(void)({ const Value t81868 = p2_41031; ({ const Value t81869[] = {Value((-0.02)), Value((-0.02)), Value(0.34), Value(0.44), TX(4255)}; invoke(t81868, NM(126), SITE(51936), t81869, uint32_t(5)); }); });
(void)({ const Value t81870 = p2_41031; ({ const Value t81871[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.4), TX(4256), Value(0.0)}; invoke(t81870, NM(126), SITE(51937), t81871, uint32_t(6)); }); });
(void)({ const Value t81872 = p2_41031; ({ const Value t81873[] = {TX(4257), Value(0.15), Value(0.33), Value(0.055), TX(4061)}; invoke(t81872, NM(122), SITE(51938), t81873, uint32_t(5)); }); });
{ double n3_41032 = 0.0;
for (; (n3_41032 < 6.0); (n3_41032 = (n3_41032 + 1.0))) {
(void)({ const Value t81875 = p2_41031; ({ const Value t81876[] = {listed({listed({Value(0.04), Value((0.28 - (n3_41032 * 0.035)))}), listed({Value((0.26 - (Jmod((n3_41032 * 5.0), 3.0) * 0.03))), Value((0.28 - (n3_41032 * 0.035)))})}), TX(4258), Value(0.005)}; invoke(t81875, NM(183), SITE(51939), t81876, uint32_t(3)); }); });
} }
(void)({ const Value t81877 = p2_41031; ({ const Value t81878[] = {(less(get(H6_40967, NM(1010), SITE(51941)), Value(1.0), 1) ? add(get(H6_40967, NM(1010), SITE(51940)), TX(4259)) : TX(4260)), Value(0.15), Value(0.03), Value(0.05), TX(4238)}; invoke(t81877, NM(122), SITE(51942), t81878, uint32_t(5)); }); });
return undefined;
}
// at 160726
Value w5575(const Call& c) { Globals& G = *now_; (void)c;   const Value r_41204 = c.fn->held_()[0]; const Value y_41205 = c.fn->held_()[1]; const Value X_41203 = c.fn->held_()[2];  Value t_41207 = c[0]; 
Value u_41208 = ({ const Value t82401[] = {t_41207, Value(3.0), Value(4.2)}; call(G.S19_5083, undefined, t82401, uint32_t(3)); }); Value M7_41209 = listed({({ const Value t82402 = r_41204; ({ const Value t82403[] = {t_41207}; invoke(t82402, NM(53), SITE(52210), t82403, uint32_t(1)); }); }), ({ const Value t82404 = y_41205; ({ const Value t82405[] = {t_41207}; invoke(t82404, NM(53), SITE(52211), t82405, uint32_t(1)); }); })});
if (truthy(({ const Value t82406[] = {t_41207, Value(3.0), Value(4.2)}; call(G.on6_5084, undefined, t82406, uint32_t(3)); }))) {
(void)({ Value t82409 = element(M7_41209, 0.0); Value t82410 = ({ const Value t82407[] = {add(X_41203, Value(0.75)), add(X_41203, Value(1.0)), u_41208}; call(G.mix25_5078, undefined, t82407, uint32_t(3)); }); Value t82411 = ({ const Value t82408[] = {Value(1.0), Value(0.95), u_41208}; call(G.mix25_5078, undefined, t82408, uint32_t(3)); }); f5321(t82409, t82410, t82411, made(SHAPE(852), {Value(1.0)})); });
}
if (truthy(({ const Value t82412[] = {t_41207, Value(4.2), Value(10.6)}; call(G.on6_5084, undefined, t82412, uint32_t(3)); }))) {
(void)({ Value t82413 = element(M7_41209, 0.0); Value t82414 = add(X_41203, Value(1.02)); f5321(t82413, t82414, Value(0.95), made(SHAPE(852), {Value(1.0)})); });
}
if (truthy(({ const Value t82415[] = {t_41207, Value(10.7), Value(12.4)}; call(G.on6_5084, undefined, t82415, uint32_t(3)); }))) {
{
(void)({ const Value t82416 = TX(1016); set(element(M7_41209, 1.0), NM(113), t82416, SITE(52212)); t82416; });
(void)({ Value t82418 = element(M7_41209, 1.0); ({ const double t82417 = (num(t_41207) - 10.7); set(t82418, NM(122), Value(t82417), SITE(52213)); t82417; }); });
}
} else {
if (less(t_41207, Value(12.4), 1)) {
(void)({ const Value t82419 = TX(988); set(element(M7_41209, 1.0), NM(113), t82419, SITE(52214)); t82419; });
}
}
return made(SHAPE(882), {Value(1.0), M7_41209, listed({Value(function(w5576, "", 1, {X_41203}, 2))}), listed({Value(function(w5578, "", 1, {t_41207, X_41203, u_41208}, 2))})});
}
// function 161389
Value w5753(const Call& c) { (void)c;     Value p2_41783 = c[0]; 
return ({ const Value t83459 = p2_41783; ({ const Value t83460[] = {Value(0.0), Value(0.4), Value(0.45)}; invoke(t83459, NM(315), SITE(52941), t83460, uint32_t(3)); }); });
}
// at 161646
Value w5803(const Call& c) { Globals& G = *now_; (void)c;   const bool engine3_41986 = truthy(c.fn->held_()[0]); const double y02_41988 = num(c.fn->held_()[1]); const double y12_41989 = num(c.fn->held_()[2]); const Value what_41981 = c.fn->held_()[3]; const Value c2_41980 = c.fn->held_()[4]; const Value mx_41990 = c.fn->held_()[5]; const double dir_41991 = num(c.fn->held_()[6]); const double F6_41985 = num(c.fn->held_()[7]); const Value X_41987 = c.fn->held_()[8]; const double up6_41984 = num(c.fn->held_()[9]); const bool lift6_41983 = truthy(c.fn->held_()[10]); const Value G16_41982 = c.fn->held_()[11];  Value t_41993 = c[0]; 
double down5_41994 = ({ Value t83853 = ({ const Value t83849[] = {t_41993, Value(0.8), Value(1.9)}; call(G.S21_5141, undefined, t83849, uint32_t(3)); }); (num(t83853) * (1.0 - (engine3_41986 ? 0.0 : ({ double t83852 = (0.5 * num(({ const Value t83850[] = {t_41993, Value(3.34), Value(3.66)}; call(G.S21_5141, undefined, t83850, uint32_t(3)); }))); (t83852 + (0.5 * num(({ const Value t83851[] = {t_41993, Value(3.78), Value(4.12)}; call(G.S21_5141, undefined, t83851, uint32_t(3)); })))); })))); }); Value y_41995 = ({ const Value t83854[] = {Value(y02_41988), Value(y12_41989), Value(down5_41994)}; call(G.mix27_5137, undefined, t83854, uint32_t(3)); }); Value show4_41996 = ({ const bool t83856 = equal(what_41981, TX(2721)); !t83856 ? Value(t83856) : ({ const Value t83855[] = {t_41993, Value(1.95), Value(3.25)}; call(G.on8_5142, undefined, t83855, uint32_t(3)); }); }); bool fresh4_41997 = less(t_41993, Value(2.6), 1); Value m3_41998 = ({ Value t83857 = get(c2_41980, NM(907), SITE(53153)); Value t83858 = listed({listed({Value(0.0), mx_41990, TX(1418), made(SHAPE(104), {TX(3925)})}), listed({Value(0.85), mx_41990, TX(4075)}), listed({Value((equal(what_41981, TX(2721)) ? 1.95 : 2.2)), mx_41990, TX(61), made(SHAPE(104), {TX(781)})}), listed({Value(3.3), mx_41990, TX(4075)}), listed({Value(4.2), mx_41990, (engine3_41986 ? TX(762) : TX(1418)), (engine3_41986 ? Value(object()) : made(SHAPE(104), {TX(3925)}))})}); f5320(t_41993, t83857, t83858, made(SHAPE(963), {Value(dir_41991), Value(F6_41985)})); });
if ((engine3_41986 && less(t_41993, Value(4.2), 1))) {
} else {
if ((less(t_41993, Value(0.85), 0) || less(t_41993, Value(4.2), 1))) {
{
double e_41999 = (Jmin((y02_41988 + 0.06), (F6_41985 + 1.9)) + (0.035 * num(({ const Value t83859[] = {t_41993, Value((less(t_41993, Value(1.0), 0) ? 0.02 : 4.22))}; call(G.swing2_4918, undefined, t83859, uint32_t(2)); }))));
(void)f5321(m3_41998, Value((num(X_41987) - (dir_41991 * 0.22))), Value(e_41999), undefined);
}
} else {
if (!truthy(show4_41996)) {
(void)({ double t83860 = (num(X_41987) - (dir_41991 * (engine3_41986 ? 0.42 : 0.34))); Value t83861 = add(y_41995, Value(0.14)); f5321(m3_41998, Value(t83860), t83861, made(SHAPE(852), {Value(1.0)})); });
} else {
{
(void)f5321(m3_41998, add(mx_41990, Value((dir_41991 * 0.34))), Value((F6_41985 + 1.42)), undefined);
(void)({ const Value t83862 = null; set(m3_41998, NM(57), t83862, SITE(53154)); t83862; });
}
}
}
}
return made(SHAPE(973), {made(SHAPE(974), {Value(up6_41984), Value(0.0)}), Value((lift6_41983 ? up6_41984 : 0.0)), Value(!lift6_41983), Value(array()), listed({m3_41998}), listed({Value(function(w5804, "", 1, {X_41987, Value(F6_41985), y_41995, Value(engine3_41986), G16_41982, Value(down5_41994), show4_41996, mx_41990, Value(dir_41991), Value(fresh4_41997)}, 2))})});
}
// function 161660
Value w5808(const Call& c) { Globals& G = *now_; (void)c;   const bool fresh4_41997 = truthy(c.fn->held_()[0]);  Value p2_42004 = c[0]; 
return ({ const Value t83874[] = {p2_42004, made(SHAPE(847), {Value(fresh4_41997)})}; call(G.clutch_1515, undefined, t83874, uint32_t(2)); });
}
// T4 168974
Value f5992(Value q2_42811, double W8_42812, double w_42807, Value p_42798, Value k_42805) { if (missing(W8_42812)) W8_42812 = w_42807; 
return ({ const Value t85388 = p_42798; ({ const Value t85389[] = {q2_42811, k_42805, Value(W8_42812)}; invoke(t85388, NM(255), SITE(54295), t85389, uint32_t(3)); }); });
}
// applyCar 172527
Value f6015(Value load_42879) { Globals& G = *now_; if (missing(load_42879)) load_42879 = Value(true); 
(void)f6009();
(void)call(G.mineNow_5596, undefined, nullptr, uint32_t(0));
if (truthy(load_42879)) {
(void)f6072();
}
Value car3_42880 = ({ Value t85567 = G.S36_5579; ({ const Value t85566 = ({ Value t85565 = get(G.S36_5579, NM(110), SITE(54404)); f6012(t85565, get(G.S36_5579, NM(1017), SITE(54405))); }); set(t85567, NM(928), t85566, SITE(54406)); t85566; }); });
(void)({ Value t85571 = G.S36_5579; ({ const Value t85570 = ({ const Value t85568 = G.BIKE_5664; ({ const Value t85569[] = {get(G.S36_5579, NM(110), SITE(54407))}; invoke(t85568, NM(277), SITE(54408), t85569, uint32_t(1)); }); }); set(t85571, NM(1745), t85570, SITE(54409)); t85570; }); });
if (!truthy(get(G.S36_5579, NM(1781), SITE(54410)))) {
(void)({ const Value t85572 = G.store4_4336; ({ const Value t85573[] = {TX(2518), get(G.S36_5579, NM(110), SITE(54411))}; invoke(t85572, NM(179), SITE(54412), t85573, uint32_t(2)); }); });
}
(void)({ const Value t85574 = G.U_21; ({ const Value t85575[] = {get(get(G.S36_5579, NM(1032), SITE(54413)), NM(863), SITE(54414)), ({ Value t85576 = G.cars5_5557; element(t85576, get(G.S36_5579, NM(110), SITE(54415))); })}; invoke(t85574, NM(179), SITE(54416), t85575, uint32_t(2)); }); });
(void)({ Value t85578 = G.mini_5567; ({ const Value t85577 = call(G.sideWant_5767, undefined, nullptr, uint32_t(0)); set(t85578, NM(2309), t85577, SITE(54417)); t85577; }); });
for (Walk t85579(listed({G.tach_5565, G.mini_5567, G.chan_5566, G.traces_5568, G.cyl_5569})); t85579.next();) { Value g_42881 = t85579.now();
(void)({ const Value t85580 = g_42881; ({ const Value t85581[] = {car3_42880, get(get(car3_42880, NM(2112), SITE(54418)), NM(1840), SITE(54419))}; invoke(t85580, NM(2310), SITE(54420), t85581, uint32_t(2)); }); });
}
(void)({ Value t85583 = G.chan_5566; ({ const Value t85582 = (truthy(get(get(G.mini_5567, NM(77), SITE(54422)), NM(4), SITE(54423))) ? get(G.mini_5567, NM(442), SITE(54421)) : null); set(t85583, NM(2311), t85582, SITE(54424)); t85582; }); });
(void)({ const Value t85584 = G.curve6_5570; ({ const Value t85585[] = {car3_42880, get(car3_42880, NM(1917), SITE(54425)), get(car3_42880, NM(2307), SITE(54426))}; invoke(t85584, NM(179), SITE(54427), t85585, uint32_t(3)); }); });
(void)({ const Value t85586 = G.strip4_5571; ({ const Value t85587[] = {get(G.S36_5579, NM(110), SITE(54428)), car3_42880, get(car3_42880, NM(1430), SITE(54429))}; invoke(t85586, NM(2310), SITE(54430), t85587, uint32_t(3)); }); });
(void)({ const Value t85588 = G.stage_5572; ({ const Value t85589[] = {get(G.S36_5579, NM(110), SITE(54431)), car3_42880}; invoke(t85588, NM(2310), SITE(54432), t85589, uint32_t(2)); }); });
(void)({ Value t85592 = ({ const Value t85590[] = {TX(4734)}; call(G.__5552, undefined, t85590, uint32_t(1)); }); ({ const Value t85591 = get(car3_42880, NM(64), SITE(54433)); set(t85592, NM(2312), t85591, SITE(54434)); t85591; }); });
(void)({ Value t85597 = ({ const Value t85595[] = {TX(4735)}; call(G.__5552, undefined, t85595, uint32_t(1)); }); ({ const Value t85596 = (truthy(({ const Value t85594 = get(G.S36_5579, NM(1781), SITE(54439)); !truthy(t85594) ? t85594 : Value(!truthy(get(get(G.S36_5579, NM(1781), SITE(54440)), NM(1959), SITE(54441)))); })) ? ({ const Value t85593 = G.runs4_5831; invoke(t85593, NM(1933), SITE(54435), nullptr, uint32_t(0)); }) : ((equal(get(G.S36_5579, NM(1017), SITE(54437)), TX(2780)) || equal(get(G.S36_5579, NM(1017), SITE(54438)), TX(38))) ? TX(2) : get(car3_42880, NM(1826), SITE(54436)))); set(t85597, NM(2312), t85596, SITE(54442)); t85596; }); });
(void)({ const Value t85598 = get(G.body2_5553, NM(18), SITE(54443)); ({ const Value t85599[] = {TX(4736), Value(!!truthy(get(G.S36_5579, NM(1781), SITE(54444))))}; invoke(t85598, NM(19), SITE(54445), t85599, uint32_t(2)); }); });
(void)({ const Value t85600 = get(G.body2_5553, NM(18), SITE(54446)); ({ const Value t85601[] = {TX(4737), Value(!truthy(get(get(G.S36_5579, NM(1032), SITE(54447)), NM(64), SITE(54448))))}; invoke(t85600, NM(19), SITE(54449), t85601, uint32_t(2)); }); });
if (({ Value t85602 = G.wasCar_5769; !equal(t85602, get(G.S36_5579, NM(110), SITE(54450))); })) {
{
if (less(G.wasCar_5769, Value(0.0), 3)) {
(void)call(G.showName_5770, undefined, nullptr, uint32_t(0));
}
(void)(G.wasCar_5769 = get(G.S36_5579, NM(110), SITE(54451)));
}
}
if ((!equal(get(G.S36_5579, NM(1017), SITE(54452)), TX(2780)) && G.handSelf_5670)) {
{
(void)(G.handSelf_5670 = false);
(void)({ const Value t85603[] = {Value(false)}; call(G.hand6_5671, undefined, t85603, uint32_t(1)); });
}
}
if (truthy(load_42879)) {
{
(void)f6017(car3_42880);
(void)call(G.parkIt_5686, undefined, nullptr, uint32_t(0));
}
} else {
{
(void)({ const Value t85604 = G.host3_5560; ({ const Value t85605[] = {TX(3087), made(SHAPE(1045), {get(get(car3_42880, NM(2112), SITE(54453)), NM(747), SITE(54454)), get(get(car3_42880, NM(2112), SITE(54455)), NM(299), SITE(54456))})}; invoke(t85604, NM(2313), SITE(54457), t85605, uint32_t(2)); }); });
(void)({ const Value t85606 = G.host3_5560; ({ const Value t85607[] = {TX(4738), made(SHAPE(1046), {get(car3_42880, NM(2112), SITE(54458)), get(car3_42880, NM(2301), SITE(54459))})}; invoke(t85606, NM(2313), SITE(54460), t85607, uint32_t(2)); }); });
}
}
(void)f6023();
(void)f6031();
(void)f6062();
return undefined;
}
Value w6015(const Call& c) { (void)c;  return Value(f6015(c[0])); }
// screenful 173879
Value f6051() { Globals& G = *now_; 
Value k_43005 = (truthy(call(G.away2_5822, undefined, nullptr, uint32_t(0))) ? TX(2) : call(G.muchKey_5753, undefined, nullptr, uint32_t(0))); Value n3_43006 = (truthy(k_43005) ? element(get(G.S36_5579, NM(1032), SITE(54981)), k_43005) : Value(0.0)); Value hands2_43007 = ({ const Value t86059 = get(G.body2_5553, NM(18), SITE(54982)); ({ const Value t86060[] = {TX(4747)}; invoke(t86059, NM(2342), SITE(54983), t86060, uint32_t(1)); }); }); Value see3_43008 = (truthy(({ const bool t86061 = !truthy(k_43005); t86061 ? Value(t86061) : hands2_43007; })) ? Value(0.0) : (equal(n3_43006, Value(3.0)) ? Value(2.0) : get(get(G.S36_5579, NM(2357), SITE(54984)), NM(874), SITE(54985)))); bool bare6_43009 = equal(see3_43008, Value(2.0)); Value at14_43010 = add(add(add(add(add(n3_43006, TX(488)), see3_43008), TX(488)), k_43005), Value(bare6_43009));
{
(void)({ const Value t86062 = get(G.body2_5553, NM(18), SITE(54986)); ({ const Value t86063[] = {TX(4811), Value(equal(get(G.S36_5579, NM(110), SITE(54987)), Value(12.0)))}; invoke(t86062, NM(19), SITE(54988), t86063, uint32_t(2)); }); });
if (({ bool t86066 = equal(get(G.S36_5579, NM(110), SITE(54989)), Value(15.0)); !equal(Value(t86066), ({ const Value t86064 = get(G.body2_5553, NM(18), SITE(54990)); ({ const Value t86065[] = {TX(4812)}; invoke(t86064, NM(2342), SITE(54991), t86065, uint32_t(1)); }); })); })) {
{
(void)({ const Value t86067 = get(G.body2_5553, NM(18), SITE(54992)); ({ const Value t86068[] = {TX(4812), Value(equal(get(G.S36_5579, NM(110), SITE(54993)), Value(15.0)))}; invoke(t86067, NM(19), SITE(54994), t86068, uint32_t(2)); }); });
(void)({ Value t86071 = G.tour_5823; ({ const double t86070 = ({ const double t86069 = 0.0; set(G.strip4_5571, NM(1667), Value(t86069), SITE(54995)); t86069; }); set(t86071, NM(1667), Value(t86070), SITE(54996)); t86070; }); });
(void)({ Value t86074 = get(G.mini_5567, NM(77), SITE(54999)); ({ const bool t86073 = ({ const bool t86072 = true; set(get(G.tach_5565, NM(77), SITE(54997)), NM(2358), Value(t86072), SITE(54998)); t86072; }); set(t86074, NM(2358), Value(t86073), SITE(55000)); t86073; }); });
}
}
Value r_43011 = ({ const bool t86076 = ((less(global(NM(10), SITE(55001)), Value(520.0), 2) && !equal(get(G.S36_5579, NM(322), SITE(55002)), TX(2201))) && !truthy(call(G.away2_5822, undefined, nullptr, uint32_t(0)))); !t86076 ? Value(t86076) : ({ const Value t86075 = hands2_43007; truthy(t86075) ? t86075 : Value(bare6_43009); }); });
if (!equal(r_43011, ({ const Value t86077 = get(G.body2_5553, NM(18), SITE(55003)); ({ const Value t86078[] = {TX(4813)}; invoke(t86077, NM(2342), SITE(55004), t86078, uint32_t(1)); }); }))) {
{
(void)({ const Value t86079 = get(G.body2_5553, NM(18), SITE(55005)); ({ const Value t86080[] = {TX(4813), r_43011}; invoke(t86079, NM(19), SITE(55006), t86080, uint32_t(2)); }); });
(void)({ Value t86083 = G.tour_5823; ({ const double t86082 = ({ const double t86081 = 0.0; set(G.strip4_5571, NM(1667), Value(t86081), SITE(55007)); t86081; }); set(t86083, NM(1667), Value(t86082), SITE(55008)); t86082; }); });
(void)({ Value t86086 = get(G.mini_5567, NM(77), SITE(55011)); ({ const bool t86085 = ({ const bool t86084 = true; set(get(G.tach_5565, NM(77), SITE(55009)), NM(2358), Value(t86084), SITE(55010)); t86084; }); set(t86086, NM(2358), Value(t86085), SITE(55012)); t86085; }); });
}
}
}
if (equal(get(G.screenful_6978, NM(53), SITE(55013)), at14_43010)) {
return undefined;
}
(void)({ const Value t86087 = at14_43010; set(G.screenful_6978, NM(53), t86087, SITE(55014)); t86087; });
(void)({ const Value t86088 = n3_43006; set(G.HUD_63, NM(218), t86088, SITE(55015)); t86088; });
(void)({ const Value t86089 = n3_43006; set(get(G.body2_5553, NM(2359), SITE(55016)), NM(2360), t86089, SITE(55017)); t86089; });
(void)({ const Value t86090 = see3_43008; set(get(G.body2_5553, NM(2359), SITE(55018)), NM(1324), t86090, SITE(55019)); t86090; });
(void)({ const Value t86091 = get(G.body2_5553, NM(18), SITE(55020)); ({ const Value t86092[] = {TX(1743), Value(bare6_43009)}; invoke(t86091, NM(19), SITE(55021), t86092, uint32_t(2)); }); });
(void)({ Value t86095 = get(({ const Value t86093[] = {TX(4814)}; call(G.__5552, undefined, t86093, uint32_t(1)); }), NM(2361), SITE(55022)); ({ const Value t86094 = element(G.MUCH_5752, n3_43006); set(t86095, NM(2312), t86094, SITE(55023)); t86094; }); });
(void)({ const Value t86097 = ({ const Value t86096[] = {TX(4814)}; call(G.__5552, undefined, t86096, uint32_t(1)); }); ({ const Value t86098[] = {TX(4815), add(TX(4816), element(G.MUCH_5752, n3_43006))}; invoke(t86097, NM(2353), SITE(55024), t86098, uint32_t(2)); }); });
(void)({ Value t86101 = G.tour_5823; ({ const double t86100 = ({ const double t86099 = 0.0; set(G.strip4_5571, NM(1667), Value(t86099), SITE(55025)); t86099; }); set(t86101, NM(1667), Value(t86100), SITE(55026)); t86100; }); });
(void)({ Value t86104 = get(G.mini_5567, NM(77), SITE(55029)); ({ const bool t86103 = ({ const bool t86102 = true; set(get(G.tach_5565, NM(77), SITE(55027)), NM(2358), Value(t86102), SITE(55028)); t86102; }); set(t86104, NM(2358), Value(t86103), SITE(55030)); t86103; }); });
return undefined;
}
Value w6051(const Call& c) { (void)c;  return Value(f6051()); }
// send 175508
Value w6091(const Call& c) { Globals& G = *now_; (void)c;     Value k_43153 = c[0]; Value v_43154 = c[1]; 
return ({ const Value t87339 = G.host3_5560; ({ const Value t87340[] = {TX(2725), made(SHAPE(1048), {k_43153, v_43154})}; invoke(t87339, NM(2313), SITE(56445), t87340, uint32_t(2)); }); });
}
// begin3 175666
static Sleeper g6095(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value t87347 = c[0]; if (t87347.undef()) t87347 = Value(true); Value sound_43168 = t87347; 
if (truthy(get(G.S36_5579, NM(2333), SITE(56449)))) {
co_return undefined;
}
(void)({ const bool t87348 = true; set(G.S36_5579, NM(2333), Value(t87348), SITE(56450)); t87348; });
(void)({ const bool t87350 = true; set(({ const Value t87349[] = {TX(5017)}; call(G.__5552, undefined, t87349, uint32_t(1)); }), NM(950), Value(t87350), SITE(56451)); t87350; });
(void)({ const Value t87351 = get(G.body2_5553, NM(18), SITE(56452)); ({ const Value t87352[] = {TX(3228)}; invoke(t87351, NM(2372), SITE(56453), t87352, uint32_t(1)); }); });
(void)({ const Value t87353 = G.host3_5560; ({ const Value t87354[] = {TX(5018), made(SHAPE(61), {Value(false)})}; invoke(t87353, NM(2313), SITE(56454), t87354, uint32_t(2)); }); });
if (truthy(sound_43168)) {
{
(void)(co_await Wait{({ const Value t87355 = G.host3_5560; invoke(t87355, NM(2419), SITE(56455), nullptr, uint32_t(0)); })});
(void)({ const bool t87356 = true; set(G.pa_5561, NM(1595), Value(t87356), SITE(56456)); t87356; });
(void)({ const Value t87358 = ({ const Value t87357 = G.stand7_5562; invoke(t87357, NM(567), SITE(56457), nullptr, uint32_t(0)); }); ({ const Value t87359[] = {G.sets_6962}; invoke(t87358, NM(1217), SITE(56458), t87359, uint32_t(1)); }); });
}
}
{ bool t87362 = false; Value t87361; try {
(void)({ Value t87368 = G.S36_5579; ({ const Value t87367 = (co_await Wait{({ Value t87364; t87364 = ({ const Value t87365 = get(global(NM(2420), SITE(56459)), NM(2421), SITE(56460)); if (t87365.none()) goto L87363; ({ const Value t87366[] = {TX(1527)}; invoke(t87365, NM(2422), SITE(56461), t87366, uint32_t(1)); }); }); L87363: t87364; })}); set(t87368, NM(975), t87367, SITE(56462)); t87367; }); });
}
 catch (Thrown& t87360) { t87362 = true; t87361 = t87360.v; } if (t87362) { 
} }
co_return undefined;
}
Value w6095(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g6095(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// F 148
Value w6132(const Call& c) { (void)c;     Value px3_43216 = c[0]; Value t87434 = c[1]; if (t87434.undef()) t87434 = Value(500.0); Value w_43217 = t87434; 
return glue({w_43217, TX(197), px3_43216, TX(5028)});
}
// function 543
Value w6174(const Call& c) { (void)c;   const Value twice_43342 = c.fn->held_()[0];  Value i_43344 = c[0]; 
return Value(!truthy(({ const Value t87889 = twice_43342; ({ const Value t87890[] = {i_43344}; invoke(t87889, NM(277), SITE(56995), t87890, uint32_t(1)); }); })));
}
// live 1537
Value w6297(const Call& c) { (void)c;   const Value clk2_43682 = c.fn->held_()[0]; const Value clamp52_43684 = c.fn->held_()[1]; const Value water5_43687 = c.fn->held_()[2]; const Value fuel2_43688 = c.fn->held_()[3]; const Value oilP2_43685 = c.fn->held_()[4]; const Value oilT2_43686 = c.fn->held_()[5]; const Value volt2_43690 = c.fn->held_()[6]; const Value SANS3_43696 = c.fn->held_()[7]; const Value SOFT8_43700 = c.fn->held_()[8]; const Value TOP13_43704 = c.fn->held_()[9]; const Value bodyOf3_43694 = c.fn->held_()[10]; const Value U2_43693 = c.fn->held_()[11];  Value p_43968 = c[0]; Value S37_43969 = c[1]; Value D9_43970 = c[2]; Value v_43971 = c[3]; 
Value t_43972 = get(v_43971, NM(122), SITE(58023)); Value R3_43973 = TX(5341);
(void)f6298((-90.0), ({ const Value t89266[] = {t_43972}; call(water5_43687, undefined, t89266, uint32_t(1)); }), clk2_43682, clamp52_43684, p_43968, R3_43973);
(void)f6298(0.0, ({ const Value t89267[] = {t_43972, D9_43970}; call(fuel2_43688, undefined, t89267, uint32_t(2)); }), clk2_43682, clamp52_43684, p_43968, R3_43973);
(void)f6298(90.0, Value((1.0 - num(({ const Value t89268[] = {t_43972}; call(oilP2_43685, undefined, t89268, uint32_t(1)); })))), clk2_43682, clamp52_43684, p_43968, R3_43973);
(void)({ const Value t89269 = p_43968; ({ const Value t89270[] = {Value((-62.0)), Value(65.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t89271[] = {t_43972}; call(oilT2_43686, undefined, t89271, uint32_t(1)); }), R3_43973}; invoke(t89269, NM(2509), SITE(58024), t89270, uint32_t(7)); }); });
if (less(get(v_43971, NM(1824), SITE(58025)), Value(0.5), 1)) {
{
if (!truthy(get(D9_43970, NM(959), SITE(58026)))) {
(void)({ const double t89272 = 0.0; set(D9_43970, NM(2516), Value(t89272), SITE(58027)); t89272; });
}
(void)({ const Value t89273 = D9_43970; const Value t89275 = get(t89273, NM(2516), SITE(58028)); const Value t89276 = add(t89275, get(v_43971, NM(2410), SITE(58029))); set(t89273, NM(2516), t89276, SITE(58030)); t89276; });
}
}
(void)({ const bool t89277 = less(get(v_43971, NM(1824), SITE(58031)), Value(0.5), 1); set(D9_43970, NM(959), Value(t89277), SITE(58032)); t89277; });
(void)({ const Value t89278 = p_43968; ({ const Value t89279[] = {Value(0.0), Value(65.0), Value(26.0), Value(0.0), Value(360.0), Value(Jmod((num(({ const Value t89280 = get(D9_43970, NM(2516), SITE(58033)); truthy(t89280) ? t89280 : Value(0.0); })) / 60.0), 1.0)), R3_43973}; invoke(t89278, NM(2509), SITE(58034), t89279, uint32_t(7)); }); });
(void)({ const Value t89281 = p_43968; ({ const Value t89282[] = {Value(62.0), Value(65.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t89283[] = {t_43972}; call(volt2_43690, undefined, t89283, uint32_t(1)); }), R3_43973}; invoke(t89281, NM(2509), SITE(58035), t89282, uint32_t(7)); }); });
(void)f6254(p_43968, get(v_43971, NM(897), SITE(58036)), Value((-11.0)), Value((-4.0)), 14.0, 3.0, TX(5328), undefined, SOFT8_43700);
(void)({ const Value t89284 = p_43968; ({ const Value t89285[] = {get(v_43971, NM(35), SITE(58037)), Value(97.0), Value((-8.0)), Value(15.0), ({ const Value t89286 = v_43971; ({ const Value t89287[] = {TX(5328), TX(5342)}; invoke(t89286, NM(239), SITE(58038), t89287, uint32_t(2)); }); }), ({ Obj* t89288 = object(2); copyInto(t89288, SANS3_43696); t89288->put(NM(2458), Value(20.0)); Value{t89288}; })}; invoke(t89284, NM(2503), SITE(58039), t89285, uint32_t(6)); }); });
for (Walk t89289(listed({listed({Value((-11.0)), ({ const Value t89291[] = {Value(((-124.0) + (248.0 * num(f6259(v_43971, f6255(D9_43970, TOP13_43704, bodyOf3_43694), clamp52_43684, U2_43693)))))}; call(clk2_43682, undefined, t89291, uint32_t(1)); }), Value(47.0)}), listed({Value(97.0), ({ const Value t89292 = p_43968; ({ const Value t89293[] = {S37_43969, get(v_43971, NM(0), SITE(58040))}; invoke(t89292, NM(1383), SITE(58041), t89293, uint32_t(2)); }); }), Value(49.0)})})); t89289.next();) { const Value t89290 = listOf(t89289.now()); Value x_43978 = element(t89290, 0.0); Value w_43979 = element(t89290, 1.0); Value L3_43980 = element(t89290, 2.0);
{
(void)({ const Value t89294 = p_43968; ({ const Value t89295[] = {x_43978, Value((-38.0)), w_43979, TX(5171), L3_43980, Value(4.0), R3_43973, Value(0.0)}; invoke(t89294, NM(549), SITE(58042), t89295, uint32_t(8)); }); });
(void)({ const Value t89296 = p_43968; ({ const Value t89297[] = {x_43978, Value((-38.0)), Value(9.0), TX(5247)}; invoke(t89296, NM(231), SITE(58043), t89297, uint32_t(4)); }); });
(void)({ const Value t89298 = p_43968; ({ const Value t89299[] = {x_43978, Value((-38.0)), Value(9.0), Value(1.0), TX(4101)}; invoke(t89298, NM(47), SITE(58044), t89299, uint32_t(5)); }); });
}
}
return undefined;
}
// cut3 1809
Value f6314(Value X_44097, double y_44098, double w_44099, double h4_44100, double c2_44101) { 
return listed({Value(((num(X_44097) - (w_44099 / 2.0)) + c2_44101)), Value((y_44098 - (h4_44100 / 2.0))), Value((num(add(X_44097, Value((w_44099 / 2.0)))) - c2_44101)), Value((y_44098 - (h4_44100 / 2.0))), add(X_44097, Value((w_44099 / 2.0))), Value(((y_44098 - (h4_44100 / 2.0)) + c2_44101)), add(X_44097, Value((w_44099 / 2.0))), Value(((y_44098 + (h4_44100 / 2.0)) - c2_44101)), Value((num(add(X_44097, Value((w_44099 / 2.0)))) - c2_44101)), Value((y_44098 + (h4_44100 / 2.0))), Value(((num(X_44097) - (w_44099 / 2.0)) + c2_44101)), Value((y_44098 + (h4_44100 / 2.0))), Value((num(X_44097) - (w_44099 / 2.0))), Value(((y_44098 + (h4_44100 / 2.0)) - c2_44101)), Value((num(X_44097) - (w_44099 / 2.0))), Value(((y_44098 - (h4_44100 / 2.0)) + c2_44101))});
}
// function 1999
Value w6331(const Call& c) { (void)c;   const Value p_44204 = c.fn->held_()[0];  const Value t89936 = listOf(c[0]); Value c2_44215 = element(t89936, 0.0); Value on13_44216 = element(t89936, 1.0); Value i_44217 = c[1]; 
return ({ const Value t89937 = p_44204; ({ const Value t89938[] = {Value((38.0 + (num(i_44217) * 17.0))), Value(64.0), Value(12.0), Value(7.0), Value(1.4), (truthy(on13_44216) ? c2_44215 : TX(5340))}; invoke(t89937, NM(82), SITE(58421), t89938, uint32_t(6)); }); });
}
// function 2970
Value w6416(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_44829 = c.fn->held_()[0]; const Value clk2_43682 = c.fn->held_()[1]; const Value clamp52_43684 = c.fn->held_()[2]; const Value N8_44834 = c.fn->held_()[3]; const Value hub2_44835 = c.fn->held_()[4];  Value f3_44836 = c[0]; Value i_44837 = c[1]; 
const Value t91447 = listOf(element(get(self, NM(1152), SITE(59287)), i_44837)); Value X_44838 = element(t91447, 0.0); Value y_44839 = element(t91447, 1.0);
(void)({ const Value t91448 = p_44829; ({ const Value t91449[] = {X_44838, add(y_44839, Value(5.0)), ({ const Value t91450[] = {Value(((-52.0) + (104.0 * num(({ const Value t91451[] = {f3_44836, Value((-0.02)), Value(1.02)}; call(clamp52_43684, undefined, t91451, uint32_t(3)); })))))}; call(clk2_43682, undefined, t91450, uint32_t(1)); }), TX(5200), Value(20.0), Value(2.4), N8_44834, Value(0.0), made(SHAPE(1120), {Value(1.0)})}; invoke(t91448, NM(549), SITE(59288), t91449, uint32_t(9)); }); });
(void)({ const Value t91452 = p_44829; ({ const Value t91453[] = {X_44838, add(y_44839, Value(5.0)), Value(4.0), hub2_44835}; invoke(t91452, NM(231), SITE(59289), t91453, uint32_t(4)); }); });
return undefined;
}
// live 3129
Value w6432(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_43688 = c.fn->held_()[0]; const Value water5_43687 = c.fn->held_()[1]; const Value clk2_43682 = c.fn->held_()[2]; const Value clamp52_43684 = c.fn->held_()[3]; const Value SANS3_43696 = c.fn->held_()[4]; const Value SOFT8_43700 = c.fn->held_()[5]; const Value U2_43693 = c.fn->held_()[6];  Value p_44953 = c[0]; Value S37_44954 = c[1]; Value D9_44955 = c[2]; Value v_44956 = c[3]; 
Value t_44957 = get(v_44956, NM(122), SITE(59409)); Value N8_44958 = TX(5738); Value hub2_44959 = TX(1710);
(void)({ const Value t91662 = listed({({ const Value t91660[] = {t_44957, D9_44955}; call(fuel2_43688, undefined, t91660, uint32_t(2)); }), ({ const Value t91661[] = {t_44957}; call(water5_43687, undefined, t91661, uint32_t(1)); })}); ({ const Value t91663[] = {Value(function(w6433, "", 2, {p_44953, clk2_43682, clamp52_43684, N8_44958, hub2_44959, self}, 2))}; invoke(t91662, NM(21), SITE(59410), t91663, uint32_t(1)); }); });
(void)({ const Value t91669 = listed({listed({TX(5466), ({ const Value t91664 = get(v_44956, NM(101), SITE(59411)); !truthy(t91664) ? t91664 : Value(!truthy(get(t_44957, NM(2317), SITE(59412)))); })}), listed({TX(5466), ({ const Value t91667 = ({ const Value t91665 = get(v_44956, NM(101), SITE(59413)); !truthy(t91665) ? t91665 : get(t_44957, NM(2317), SITE(59414)); }); !truthy(t91667) ? t91667 : Value(less(({ const Value t91666 = get(t_44957, NM(2476), SITE(59415)); truthy(t91666) ? t91666 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5191), ({ const Value t91668 = get(v_44956, NM(101), SITE(59416)); !truthy(t91668) ? t91668 : Value(!!truthy(get(t_44957, NM(2517), SITE(59417)))); })}), listed({TX(5466), Value(!!truthy(get(t_44957, NM(549), SITE(59418))))})}); ({ const Value t91670[] = {Value(function(w6434, "", 2, {p_44953}, 2))}; invoke(t91669, NM(21), SITE(59419), t91670, uint32_t(1)); }); });
(void)f6254(p_44953, get(v_44956, NM(897), SITE(59420)), Value((-62.0)), Value(40.0), 11.0, 3.0, undefined, undefined, SOFT8_43700);
(void)({ const Value t91671 = p_44953; ({ const Value t91672[] = {get(v_44956, NM(35), SITE(59421)), Value(62.0), Value(42.0), Value(13.0), ({ const Value t91673 = v_44956; ({ const Value t91674[] = {TX(5734), TX(5477)}; invoke(t91673, NM(239), SITE(59422), t91674, uint32_t(2)); }); }), ({ Obj* t91675 = object(2); copyInto(t91675, SANS3_43696); t91675->put(NM(2458), Value(14.0)); Value{t91675}; })}; invoke(t91671, NM(2503), SITE(59423), t91672, uint32_t(6)); }); });
for (Walk t91676(listed({listed({Value((-62.0)), ({ const Value t91678[] = {Value(((-110.0) + (220.0 * num(f6259(v_44956, Value(240.0), clamp52_43684, U2_43693)))))}; call(clk2_43682, undefined, t91678, uint32_t(1)); })}), listed({Value(62.0), ({ const Value t91679 = p_44953; ({ const Value t91680[] = {S37_44954, get(v_44956, NM(0), SITE(59424))}; invoke(t91679, NM(1383), SITE(59425), t91680, uint32_t(2)); }); })})})); t91676.next();) { const Value t91677 = listOf(t91676.now()); Value X_44968 = element(t91677, 0.0); Value w_44969 = element(t91677, 1.0);
{
(void)({ const Value t91681 = p_44953; ({ const Value t91682[] = {X_44968, Value(14.0), w_44969, TX(5200), Value(52.0), Value(2.6), N8_44958, Value(0.0)}; invoke(t91681, NM(549), SITE(59426), t91682, uint32_t(8)); }); });
(void)({ const Value t91683 = p_44953; ({ const Value t91684[] = {X_44968, Value(14.0), Value(10.5), hub2_44959}; invoke(t91683, NM(231), SITE(59427), t91684, uint32_t(4)); }); });
(void)({ const Value t91685 = p_44953; ({ const Value t91686[] = {X_44968, Value(14.0), Value(10.5), Value(0.8), TX(5353)}; invoke(t91685, NM(47), SITE(59428), t91686, uint32_t(5)); }); });
}
}
return undefined;
}
// two6 4392
Value w6508(const Call& c) { Globals& G = *now_; (void)c;     Value n3_45443 = c[0]; 
return ({ const Value t92553 = ({ const Value t92551 = Value(Jround(num(({ const Value t92550[] = {n3_45443, Value(0.0), Value(255.0)}; call(G.clamp2_96, undefined, t92550, uint32_t(3)); })))); ({ const Value t92552[] = {Value(16.0)}; invoke(t92551, NM(984), SITE(60004), t92552, uint32_t(1)); }); }); ({ const Value t92554[] = {Value(2.0), TX(10)}; invoke(t92553, NM(985), SITE(60005), t92554, uint32_t(2)); }); });
}
// oilP 4483
Value w6531(const Call& c) { (void)c;     Value t_45529 = c[0]; 
return Value((num(({ const Value t92682 = get(t_45529, NM(2476), SITE(60088)); truthy(t92682) ? t92682 : Value(0.0); })) / 8.0));
}
// live 4968
Value w6572(const Call& c) { Globals& G = *now_; (void)c;     Value p_45725 = c[0]; Value S37_45726 = c[1]; Value D9_45727 = c[2]; Value v_45728 = c[3]; 
Value x_45729 = get(p_45725, NM(7), SITE(60544));
(void)({ const Value t93423 = x_45729; invoke(t93423, NM(31), SITE(60545), nullptr, uint32_t(0)); });
(void)({ const Value t93424 = x_45729; invoke(t93424, NM(159), SITE(60546), nullptr, uint32_t(0)); });
(void)({ const Value t93425 = x_45729; ({ const Value t93426[] = {Value((-140.0)), Value((-20.0)), Value(280.0), Value(120.0)}; invoke(t93425, NM(214), SITE(60547), t93426, uint32_t(4)); }); });
(void)({ const Value t93427 = x_45729; ({ const Value t93428[] = {Value(91.0), Value((-8.0))}; invoke(t93427, NM(166), SITE(60548), t93428, uint32_t(2)); }); });
(void)({ const Value t93429 = x_45729; ({ const Value t93430[] = {Value(0.0), Value((-8.0)), Value(91.0), Value(0.0), Value(G.TAU2_95), Value(true)}; invoke(t93429, NM(175), SITE(60549), t93430, uint32_t(6)); }); });
(void)({ const Value t93431 = x_45729; ({ const Value t93432[] = {TX(207)}; invoke(t93431, NM(290), SITE(60550), t93432, uint32_t(1)); }); });
(void)({ const Value t93433 = p_45725; ({ const Value t93434[] = {Value(84.0), Value(40.0), ({ const Value t93435[] = {Value((160.0 - (132.0 * (1.0 - num(({ const Value t93436[] = {Value(({ Value t93437 = get(v_45728, NM(1824), SITE(60551)); (num(t93437) / num(get(get(D9_45727, NM(928), SITE(60552)), NM(2306), SITE(60553)))); }))}; call(G.clamp2_96, undefined, t93436, uint32_t(1)); }))))))}; call(G.clk_97, undefined, t93435, uint32_t(1)); }), TX(5171), Value(40.0), Value(4.4), TX(5943), Value(0.0), made(SHAPE(1120), {Value(1.0)})}; invoke(t93433, NM(549), SITE(60554), t93434, uint32_t(9)); }); });
(void)({ const Value t93438 = p_45725; ({ const Value t93439[] = {Value((-84.0)), Value(40.0), ({ const Value t93440[] = {Value((200.0 + (132.0 * num(({ const Value t93441[] = {get(v_45728, NM(122), SITE(60555)), D9_45727}; call(G.fuel_117, undefined, t93441, uint32_t(2)); })))))}; call(G.clk_97, undefined, t93440, uint32_t(1)); }), TX(5171), Value(40.0), Value(4.4), TX(5943), Value(0.0), made(SHAPE(1120), {Value(1.0)})}; invoke(t93438, NM(549), SITE(60556), t93439, uint32_t(9)); }); });
(void)({ const Value t93442 = x_45729; invoke(t93442, NM(38), SITE(60557), nullptr, uint32_t(0)); });
(void)({ const Value t93443 = p_45725; ({ const Value t93444[] = {Value(43.0), Value(57.0), Value(4.6), TX(5937), get(v_45728, NM(242), SITE(60558)), TX(5944)}; invoke(t93443, NM(257), SITE(60559), t93444, uint32_t(6)); }); });
(void)({ const Value t93445 = p_45725; ({ const Value t93446[] = {get(v_45728, NM(35), SITE(60560)), Value((-17.0)), Value(55.5), Value(18.0), ({ const Value t93447 = v_45728; ({ const Value t93448[] = {TX(5260), TX(5945)}; invoke(t93447, NM(239), SITE(60561), t93448, uint32_t(2)); }); }), TX(5946), made(SHAPE(1111), {Value(18.0)})}; invoke(t93445, NM(2511), SITE(60562), t93446, uint32_t(7)); }); });
(void)({ const Value t93449 = p_45725; ({ const Value t93450[] = {get(v_45728, NM(897), SITE(60563)), Value(13.0), Value(52.0), Value(13.5), TX(5260), TX(5946), made(SHAPE(1112), {Value(3.0), Value(34.0)})}; invoke(t93449, NM(2511), SITE(60564), t93450, uint32_t(7)); }); });
(void)({ const Value t93451 = p_45725; ({ const Value t93452[] = {get(v_45728, NM(2512), SITE(60565)), Value(13.0), Value(64.0), Value(6.4), TX(5947), made(SHAPE(1113), {Value(1.0), Value(34.0)})}; invoke(t93451, NM(37), SITE(60566), t93452, uint32_t(6)); }); });
(void)({ const Value t93453 = p_45725; ({ const Value t93454[] = {Value(0.0), Value((-8.0)), ({ const Value t93455 = p_45725; ({ const Value t93456[] = {S37_45726, get(v_45728, NM(0), SITE(60567))}; invoke(t93455, NM(1383), SITE(60568), t93456, uint32_t(2)); }); }), TX(5171), Value(78.0), Value(5.4), TX(5948), Value(0.0)}; invoke(t93453, NM(549), SITE(60569), t93454, uint32_t(8)); }); });
(void)({ const Value t93457 = p_45725; ({ const Value t93458[] = {Value(0.0), Value((-8.0)), Value(16.0), TX(5949)}; invoke(t93457, NM(231), SITE(60570), t93458, uint32_t(4)); }); });
(void)({ const Value t93459 = p_45725; ({ const Value t93460[] = {Value(0.0), Value((-8.0)), Value(16.0), Value(1.0), TX(5950)}; invoke(t93459, NM(47), SITE(60571), t93460, uint32_t(5)); }); });
return undefined;
}
// norm 7391
Value w6804(const Call& c) { Globals& G = *now_; (void)c;     Value i_46842 = c[0]; 
Value P14_46843 = element(G.PANELS_180, i_46842);
if (!truthy(P14_46843)) {
return Value(array());
}
const Value t96495 = P14_46843; needObject(t96495); Value list5_46844 = get(t96495, NM(74), SITE(62877)); Value look7_46845 = restOf(t96495, {NM(74)});
return ({ const Value t96496 = list5_46844; ({ const Value t96497[] = {Value(function(w6805, "", 1, {look7_46845}, 2))}; invoke(t96496, NM(16), SITE(62878), t96497, uint32_t(1)); }); });
}
// ink 7551
Value f6846(Value day17_46972, Value night11_46973, Value a2_46974, Value tone3_46957, Value glow3_46958) { Globals& G = *now_; 
return ({ const Value t96842[] = {f6844(day17_46972, night11_46973, tone3_46957, glow3_46958), a2_46974}; call(G.css_153, undefined, t96842, uint32_t(2)); });
}
Value w6846(const Call& c) { (void)c; const Value tone3_46957 = c.fn->held_()[0]; const Value glow3_46958 = c.fn->held_()[1]; return Value(f6846(c[0], c[1], c[2], tone3_46957, glow3_46958)); }
// clear 8000
Value w6889(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t97483 = Value(array()); set(self, NM(1304), t97483, SITE(63869)); t97483; });
(void)({ const Value t97484 = Value(array()); set(self, NM(94), t97484, SITE(63870)); t97484; });
(void)({ const Value t97485 = Value(object()); set(self, NM(531), t97485, SITE(63871)); t97485; });
(void)({ const Value t97486 = Value(array()); set(self, NM(946), t97486, SITE(63872)); t97486; });
(void)({ const Value t97487 = Value(array()); set(self, NM(2571), t97487, SITE(63873)); t97487; });
(void)({ const double t97488 = 0.0; set(self, NM(542), Value(t97488), SITE(63874)); t97488; });
(void)({ const double t97489 = 0.0; set(self, NM(1441), Value(t97489), SITE(63875)); t97489; });
(void)({ const double t97490 = 0.0; set(self, NM(632), Value(t97490), SITE(63876)); t97490; });
(void)({ const double t97491 = 0.0; set(self, NM(2572), Value(t97491), SITE(63877)); t97491; });
(void)({ const Value t97492 = call(G.now_198, undefined, nullptr, uint32_t(0)); set(self, NM(100), t97492, SITE(63878)); t97492; });
(void)({ const Value t97493 = null; set(self, NM(2573), t97493, SITE(63879)); t97493; });
return undefined;
}
// turn 8066
Value w6906(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_47276 = c[0]; 
(void)({ const bool t97599 = (!!truthy(on13_47276) && !!truthy(get(self, NM(80), SITE(63970)))); set(self, NM(101), Value(t97599), SITE(63971)); t97599; });
{ try {
(void)({ Value t97602; t97602 = ({ const Value t97603 = get(self, NM(1955), SITE(63972)); if (t97603.none()) goto L97601; ({ const Value t97604[] = {made(SHAPE(528), {Value(!!truthy(on13_47276))})}; invoke(t97603, NM(2581), SITE(63973), t97604, uint32_t(1)); }); }); L97601: t97602; });
}
 catch (Thrown& t97600) { (void)t97600; 
} }
if (!truthy(get(self, NM(101), SITE(63974)))) {
{
(void)({ const double t97605 = 0.0; set(get(self, NM(608), SITE(63975)), NM(54), Value(t97605), SITE(63976)); t97605; });
(void)({ const Value t97606 = self; invoke(t97606, NM(178), SITE(63977), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// look7 8155
Value w6913(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value g_47303 = c.fn->held_()[0]; const Value s2_47304 = c.fn->held_()[1]; const Value t_47293 = c.fn->held_()[2]; Box* look7_47305 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
Value done2_47306 = Value(true);
{ try {
(void)(done2_47306 = ({ const Value t97755 = ({ const Value t97751 = g_47303; invoke(t97751, NM(2615), SITE(64112), nullptr, uint32_t(0)); }); truthy(t97755) ? t97755 : Value(({ Value t97754 = ({ const Value t97752 = g_47303; ({ const Value t97753[] = {s2_47304, get(g_47303, NM(2604), SITE(64113))}; invoke(t97752, NM(2605), SITE(64114), t97753, uint32_t(2)); }); }); equal(t97754, get(g_47303, NM(2606), SITE(64115))); })); }));
}
 catch (Thrown& t97750) { (void)t97750; 
} }
double d_47307 = (num(call(G.now_198, undefined, nullptr, uint32_t(0))) - num(t_47293));
if (truthy(({ const Value t97756 = done2_47306; truthy(t97756) ? t97756 : Value((d_47307 > 120.0)); }))) {
{
(void)({ const bool t97757 = false; set(self, NM(735), Value(t97757), SITE(64116)); t97757; });
(void)({ const Value t97758 = get(self, NM(2571), SITE(64117)); ({ const Value t97759[] = {Value(d_47307)}; invoke(t97758, NM(2), SITE(64118), t97759, uint32_t(1)); }); });
{ try {
(void)({ const Value t97761 = g_47303; ({ const Value t97762[] = {s2_47304}; invoke(t97761, NM(2607), SITE(64119), t97762, uint32_t(1)); }); });
}
 catch (Thrown& t97760) { (void)t97760; 
} }
}
} else {
(void)({ const Value t97763[] = {look7_47305->v, Value(1.0)}; call(global(NM(1028), SITE(64120)), undefined, t97763, uint32_t(2)); });
}
return undefined;
}
// homeAt 9214
Value w7022(const Call& c) { (void)c;     Value K_47909 = c[0]; Value X_47910 = c[1]; Value t98963 = c[2]; if (t98963.undef()) t98963 = X_47910; Value X2_47911 = t98963; 
return ({ const Value t98964 = get(K_47909, NM(197), SITE(65130)); ({ const Value t98965[] = {Value(function(w7023, "", 1, {K_47909, X_47910, X2_47911}, 2))}; invoke(t98964, NM(355), SITE(65131), t98965, uint32_t(1)); }); });
}
// townOf 9299
Value w7032(const Call& c) { Globals& G = *now_; (void)c;     Value c2_47939 = c[0]; 
Value t_47940 = ({ const Value t98996 = G.towns_323; ({ const Value t98997[] = {c2_47939}; invoke(t98996, NM(176), SITE(65166), t98997, uint32_t(1)); }); });
if (({ Value t98998 = t_47940; equal(t98998, ({ 0.0; undefined; })); })) {
(void)({ const Value t98999 = G.towns_323; ({ const Value t99000[] = {c2_47939, (t_47940 = ({ const Value t99005 = ({ Value t99002; t99002 = ({ const Value t99003 = get(c2_47939, NM(440), SITE(65167)); if (t99003.none()) goto L99001; ({ const Value t99004[] = {Value(function(w7033, "", 1, {}, 2))}; invoke(t99003, NM(355), SITE(65168), t99004, uint32_t(1)); }); }); L99001: t99002; }); truthy(t99005) ? t99005 : null; }))}; invoke(t98999, NM(179), SITE(65169), t99000, uint32_t(2)); }); });
}
return t_47940;
}
// apse 12247
Value w7201(const Call& c) { Globals& G = *now_; (void)c;     Value P14_48773 = c[0]; Value a2_48774 = c[1]; Value w_48775 = c[2]; Value h4_48776 = c[3]; Value q2_48777 = c[4]; Value roof4_48778 = c[5]; Value s2_48779 = c[6]; 
(void)({ const Value t100640 = P14_48773; ({ const Value t100641[] = {a2_48774, Value((-2.0)), w_48775, add(h4_48776, Value(2.0)), q2_48777}; invoke(t100640, NM(255), SITE(66347), t100641, uint32_t(5)); }); });
(void)({ const Value t100642 = P14_48773; ({ const Value t100643[] = {listed({listed({Value((num(a2_48774) - 0.4)), Value((num(h4_48776) - 0.2))}), listed({add(a2_48774, Value((num(w_48775) * 0.2))), add(h4_48776, Value((num(w_48775) * 0.26)))}), listed({add(a2_48774, Value((num(w_48775) / 2.0))), add(h4_48776, Value((num(w_48775) * 0.36)))}), listed({add(a2_48774, Value((num(w_48775) * 0.8))), add(h4_48776, Value((num(w_48775) * 0.26)))}), listed({add(add(a2_48774, w_48775), Value(0.4)), Value((num(h4_48776) - 0.2))})}), ({ const Value t100644 = P14_48773; ({ const Value t100645[] = {roof4_48778}; invoke(t100644, NM(249), SITE(66348), t100645, uint32_t(1)); }); })}; invoke(t100642, NM(245), SITE(66349), t100643, uint32_t(2)); }); });
(void)({ const Value t100646[] = {P14_48773, add(a2_48774, Value((num(w_48775) * 0.2))), Value((num(h4_48776) * 0.42)), Value(2.0), Value((num(w_48775) * 0.36)), Value((num(w_48775) * 0.18)), Value((num(h4_48776) * 0.36)), s2_48779}; call(G.win_489, undefined, t100646, uint32_t(8)); });
return undefined;
}
// function 14248
Value w7357(const Call& c) { (void)c;   const Value T4_49707 = c.fn->held_()[0];  Value a2_49709 = c[0]; 
return ({ const Value t103139 = T4_49707; ({ const Value t103140[] = {a2_49709}; invoke(t103139, NM(161), SITE(67991), t103140, uint32_t(1)); }); });
}
// cooling 15169
Value w7396(const Call& c) { (void)c;     Value P14_50036 = c[0]; Value a2_50037 = c[1]; Value w_50038 = c[2]; Value h4_50039 = c[3]; Value s2_50040 = c[4]; Value al_50041 = c[5]; 
Value l_50042 = Value(array()); double n3_50043 = 14.0;
{ double e_50045 = 0.0;
for (; (e_50045 <= n3_50043); (e_50045 = (e_50045 + 1.0))) {
{
double u_50046 = (e_50045 / n3_50043); double q2_50047 = (0.5 * (0.62 + (0.38 * Jpow(((u_50046 - 0.74) / 0.74), 2.0))));
(void)({ const Value t104401 = l_50042; ({ const Value t104402[] = {listed({Value((u_50046 * num(h4_50039))), Value(q2_50047)})}; invoke(t104401, NM(2), SITE(68965), t104402, uint32_t(1)); }); });
}
} }

(void)({ const Value t104403 = P14_50036; ({ const Value t104404[] = {({ Arr* t104405 = array(2); spread(t104405, f7397((-1.0), l_50042, a2_50037, w_50038)); spread(t104405, ({ const Value t104406 = f7397(1.0, l_50042, a2_50037, w_50038); invoke(t104406, NM(201), SITE(68966), nullptr, uint32_t(0)); })); Value{t104405}; }), listed({Value(186.0), Value(184.0), Value(176.0)}), Value(false)}; invoke(t104403, NM(245), SITE(68967), t104404, uint32_t(3)); }); });
(void)({ const Value t104407 = P14_50036; ({ const Value t104408[] = {({ Arr* t104409 = array(2); spread(t104409, f7397(1.0, l_50042, a2_50037, w_50038)); spread(t104409, ({ const Value t104412 = ({ const Value t104410 = f7397(1.0, l_50042, a2_50037, w_50038); ({ const Value t104411[] = {Value(function(w7399, "", 1, {a2_50037}, 2))}; invoke(t104410, NM(16), SITE(68968), t104411, uint32_t(1)); }); }); invoke(t104412, NM(201), SITE(68969), nullptr, uint32_t(0)); })); Value{t104409}; }), Value(0.15)}; invoke(t104407, NM(250), SITE(68970), t104408, uint32_t(2)); }); });
(void)({ const Value t104413 = P14_50036; ({ const Value t104414[] = {listed({f7397((-1.0), l_50042, a2_50037, w_50038), f7397(1.0, l_50042, a2_50037, w_50038), listed({listed({Value((num(a2_50037) - (num(element(element(l_50042, n3_50043), 1.0)) * num(w_50038)))), h4_50039}), listed({add(a2_50037, Value((num(element(element(l_50042, n3_50043), 1.0)) * num(w_50038)))), h4_50039})})})}; invoke(t104413, NM(246), SITE(68971), t104414, uint32_t(1)); }); });
(void)({ const Value t104415 = P14_50036; ({ const Value t104416[] = {a2_50037, add(h4_50039, Value(2.0)), Value((num(w_50038) * 0.24)), Value((num(w_50038) * 0.62)), Value((num(h4_50039) * 1.5)), al_50041, Value(13.0)}; invoke(t104415, NM(260), SITE(68972), t104416, uint32_t(7)); }); });
return undefined;
}
// day 17308
Value w7570(const Call& c) { (void)c;     Value e_51257 = c[0]; 
return Value(less(get(e_51257, NM(323), SITE(70929)), Value((-4.0)), 1));
}
// disc 17958
Value w7611(const Call& c) { (void)c;   const Value P14_51408 = c.fn->held_()[0];  Value a2_51412 = c[0]; Value b_51413 = c[1]; Value r_51414 = c[2]; Value k_51415 = c[3]; Value s2_51416 = c[4]; 
return ({ const Value t107990 = P14_51408; ({ const Value t107991[] = {a2_51412, Value(((num(b_51413) * 0.2) + 0.72)), r_51414, k_51415, s2_51416}; invoke(t107990, NM(231), SITE(71146), t107991, uint32_t(5)); }); });
}
// function 18965
Value w7683(const Call& c) { (void)c;   const Value r_51822 = c.fn->held_()[0]; const Value a2_51818 = c.fn->held_()[1]; const Value b_51819 = c.fn->held_()[2]; const Value c2_51820 = c.fn->held_()[3]; Box* n3_51821 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value x_51823 = c[0]; Value y_51824 = c[1]; 
return add(x_51823, Value(({ double t109088 = (num(y_51824) - num(x_51823)); (t109088 * num(f7682(a2_51818, b_51819, c2_51820, n3_51821))); })));
}
// row2 19950
Value w7700(const Call& c) { (void)c;     Value a2_51857 = c[0]; Value b_51858 = c[1]; Value n3_51859 = c[2]; Value y_51860 = c[3]; 
return ({ const Value t109120 = global(NM(154), SITE(71827)); ({ const Value t109121[] = {made(SHAPE(11), {n3_51859}), Value(function(w7701, "", 2, {a2_51857, b_51858, n3_51859, y_51860}, 2))}; invoke(t109120, NM(100), SITE(71828), t109121, uint32_t(2)); }); });
}
// bell 21165
Value w7763(const Call& c) { (void)c;     Value r_52057 = c[0]; 
Value q2_52058 = Value(0.0);
{ double i_52059 = 0.0;
for (; (i_52059 < 4.0); (i_52059 = (i_52059 + 1.0))) {
(void)(q2_52058 = ({ Value t109641 = q2_52058; add(t109641, call(r_52057, undefined, nullptr, uint32_t(0))); }));
} }
return Value(((num(q2_52058) - 2.0) * 1.732));
}
// function 21580
Value w7815(const Call& c) { (void)c;   const Value S37_52275 = c.fn->held_()[0]; const Value M7_52276 = c.fn->held_()[1]; const Value T4_52274 = c.fn->held_()[2];  Value o_52284 = c[0]; 
return Value(((((!truthy(get(o_52284, NM(523), SITE(72957))) && !truthy(({ const Value t110307 = S37_52275; ({ const Value t110308[] = {o_52284}; invoke(t110307, NM(57), SITE(72958), t110308, uint32_t(1)); }); }))) && !truthy(({ const Value t110309 = M7_52276; ({ const Value t110310[] = {o_52284}; invoke(t110309, NM(57), SITE(72959), t110310, uint32_t(1)); }); }))) && !equal(get(o_52284, NM(135), SITE(72960)), TX(1969))) && (f7813(o_52284, T4_52274) < 450.0)));
}
// at14 22431
Value w7893(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  const Value lo_52708 = c.fn->held_()[0]; const double hi_52709 = num(c.fn->held_()[1]); const Value o_52700 = c.fn->held_()[2]; const Value z0_52707 = c.fn->held_()[3]; const Value h4_52706 = c.fn->held_()[4]; const Value list5_52704 = c.fn->held_()[5]; const Value gap3_52710 = c.fn->held_()[6]; const Value E2_52705 = c.fn->held_()[7]; const Value me_52702 = c.fn->held_()[8]; Box* best2_52711 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value z_52713 = c[0]; Value k_52714 = c[1]; 
if ((less(z_52713, Value((num(lo_52708) - 0.000001)), 0) || less(z_52713, Value((hi_52709 + 0.000001)), 1))) {
return undefined;
}
Value slack_52715 = ({ const Value t111298 = self; ({ const Value t111299[] = {o_52700, z0_52707, z_52713, h4_52706, list5_52704, gap3_52710}; invoke(t111298, NM(210), SITE(74018), t111299, uint32_t(6)); }); });
if (truthy(({ const bool t111302 = equal(slack_52715, null); t111302 ? Value(t111302) : ({ const Value t111300 = self; ({ const Value t111301[] = {o_52700, z_52713, get(E2_52705, NM(550), SITE(74019))}; invoke(t111300, NM(2754), SITE(74020), t111301, uint32_t(3)); }); }); }))) {
return undefined;
}
bool wrong_52716 = (less(get(o_52700, NM(114), SITE(74023)), Value(0.0), 1) ? less(z_52713, get(E2_52705, NM(550), SITE(74021)), 1) : less(z_52713, get(E2_52705, NM(550), SITE(74022)), 0)); Value u_52717 = ({ Value t111313 = ({ Value t111310 = add(({ Value t111306 = ({ const Value t111303 = self; ({ const Value t111304[] = {o_52700, Value((num(z_52713) - num(z0_52707)))}; invoke(t111303, NM(2516), SITE(74024), t111304, uint32_t(2)); }); }); add(t111306, Value((wrong_52716 ? (0.9 + (6.0 * num(({ const Value t111305 = get(self, NM(757), SITE(74025)); truthy(t111305) ? t111305 : Value(0.0); })))) : 0.0))); }), k_52714); add(t111310, Value(((({ double t111309 = (num(z_52713) - (num(({ Value t111307 = get(me_52702, NM(95), SITE(74026)); add(t111307, get(me_52702, NM(96), SITE(74027))); })) / 2.0)); (t111309 * (num(z0_52707) - (num(({ Value t111308 = get(me_52702, NM(95), SITE(74028)); add(t111308, get(me_52702, NM(96), SITE(74029))); })) / 2.0))); }) < 0.0) ? 0.3 : 0.0))); }); add(t111313, Value((0.4 * Jmax(0.0, (1.0 - ({ double t111312 = ({ double t111311 = (num(z_52713) - num(h4_52706)); (t111311 - num(get(me_52702, NM(96), SITE(74030)))); }); Jmax(t111312, ((num(get(me_52702, NM(95), SITE(74031))) - num(z_52713)) - num(h4_52706))); })))))); });
if ((!truthy(best2_52711->v) || less(u_52717, get(best2_52711->v, NM(851), SITE(74032)), 0))) {
(void)(best2_52711->v = made(SHAPE(1336), {z_52713, slack_52715, u_52717, Value(wrong_52716), Value(false), get(self, NM(457), SITE(74033))}));
}
return undefined;
}
// lane 22573
Value w7914(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_52809 = c[0]; 
(void)({ const Value t111515 = null; set(self, NM(135), t111515, SITE(74205)); t111515; });
(void)({ const Value t111516 = x_52809; set(self, NM(183), t111516, SITE(74206)); t111516; });
return undefined;
}
// fits 23537
Value w7992(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53279 = c[0]; 
for (Walk t112986(get(self, NM(183), SITE(75746))); t112986.next();) { Value q2_53280 = t112986.now();
if ((((({ Value t112987 = get(q2_53280, NM(114), SITE(75747)); equal(t112987, get(o_53279, NM(114), SITE(75748))); }) && !truthy(get(q2_53280, NM(523), SITE(75749)))) && ((std::fabs(({ Value t112988 = get(q2_53280, NM(53), SITE(75750)); (num(t112988) - num(get(o_53279, NM(53), SITE(75751)))); })) < 0.7) || (std::fabs(({ Value t112990 = ({ const Value t112989 = get(q2_53280, NM(504), SITE(75752)); !t112989.none() ? t112989 : get(q2_53280, NM(53), SITE(75753)); }); (num(t112990) - num(get(o_53279, NM(53), SITE(75754)))); })) < 0.3))) && !truthy(({ const Value t112992 = get(q2_53280, NM(147), SITE(75755)); !truthy(t112992) ? t112992 : Value(({ Value t112991 = get(q2_53280, NM(147), SITE(75756)); equal(t112991, get(o_53279, NM(147), SITE(75757))); })); })))) {
{
double d_53281 = ({ double t112994 = ({ Value t112993 = get(q2_53280, NM(77), SITE(75758)); (num(t112993) - num(get(o_53279, NM(77), SITE(75759)))); }); (t112994 * num(get(o_53279, NM(114), SITE(75760)))); }); double g_53282 = (std::fabs(d_53281) - (num(({ Value t112995 = get(q2_53280, NM(58), SITE(75761)); add(t112995, get(o_53279, NM(58), SITE(75762))); })) / 2.0)); double dv2_53283 = ((d_53281 > 0.0) ? ({ Value t112996 = get(o_53279, NM(167), SITE(75763)); (num(t112996) - num(get(q2_53280, NM(167), SITE(75764)))); }) : ({ Value t112997 = get(q2_53280, NM(167), SITE(75765)); (num(t112997) - num(get(o_53279, NM(167), SITE(75766)))); }));
if ((g_53282 < ((9.0 + (0.5 * ({ Value t112998 = get(o_53279, NM(167), SITE(75767)); Jmin(num(t112998), num(get(q2_53280, NM(167), SITE(75768)))); }))) + ((dv2_53283 > 0.0) ? ((dv2_53283 * dv2_53283) / 3.0) : 0.0)))) {
return Value(false);
}
}
}
}
return Value(true);
}
// yawn 24858
Value w8055(const Call& c) { Globals& G = *now_; (void)c;     Value t_53722 = c[0]; 
double a2_53723 = ({ Value t114531 = ({ const Value t114529[] = {t_53722, Value(0.2), Value(0.9)}; call(G.ease2_854, undefined, t114529, uint32_t(3)); }); (num(t114531) * (1.0 - num(({ const Value t114530[] = {t_53722, Value(2.4), Value(3.2)}; call(G.ease2_854, undefined, t114530, uint32_t(3)); })))); });
return made(SHAPE(1360), {Value(((-0.1) * a2_53723)), ({ const Value t114532[] = {G.D2_857, listed({Value(0.13), Value(0.08)}), Value(a2_53723)}; call(G.mid2_856, undefined, t114532, uint32_t(3)); }), ({ const Value t114533[] = {G.E_858, listed({Value((-0.22)), Value(0.4)}), Value(a2_53723)}; call(G.mid2_856, undefined, t114533, uint32_t(3)); }), Value(((-0.35) * a2_53723))});
}
// cheer 24942
Value w8093(const Call& c) { Globals& G = *now_; (void)c;     Value t_53775 = c[0]; 
return made(SHAPE(1381), {listed({Value(0.14), Value((0.5 + (0.04 * num(({ const Value t114629[] = {Value((num(t_53775) * 12.0))}; call(G.sin2_844, undefined, t114629, uint32_t(1)); })))))}), listed({Value((-0.1)), Value(0.5)}), Value((0.1 * num(({ const Value t114630[] = {({ const Value t114631[] = {Value((num(t_53775) * 7.0))}; call(G.sin2_844, undefined, t114631, uint32_t(1)); })}; call(G.abs_846, undefined, t114630, uint32_t(1)); }))))});
}
// cradle 24980
Value w8125(const Call& c) { Globals& G = *now_; (void)c;     Value t_53803 = c[0]; 
return made(SHAPE(1389), {listed({Value(0.24), Value((-0.26))}), listed({Value(0.2), Value((-0.2))}), Value((0.04 * num(({ const Value t114667[] = {Value((num(t_53803) * 1.8))}; call(G.sin2_844, undefined, t114667, uint32_t(1)); })))), Value(0.3)});
}
// function 30502
Value w8363(const Call& c) { Globals& G = *now_; (void)c;     Value a2_54621 = c[0]; 
return made(SHAPE(1420), {({ const Value t116632[] = {get(a2_54621, NM(77), SITE(78955)), Value((30.0 - num(get(a2_54621, NM(108), SITE(78956))))), Value(0.4), Value(0.4)}; call(G.box3_1012, undefined, t116632, uint32_t(4)); }), Value(true), get(a2_54621, NM(95), SITE(78957))});
}
// function 31207
static Sleeper g8422(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_54855 = c.fn->held_()[0]; const Value c2_54871 = c.fn->held_()[1]; const Value v_54861 = c.fn->held_()[2];  
(void)({ const double t117454 = (truthy(({ const Value t117452 = S37_54855; ({ const Value t117453[] = {Value(0.6)}; invoke(t117452, NM(221), SITE(79801), t117453, uint32_t(1)); }); })) ? 1.0 : 0.0); set(c2_54871, NM(758), Value(t117454), SITE(79802)); t117454; });
(void)(co_await Each{({ const Value t117455 = S37_54855; ({ const Value t117456[] = {({ const Value t117457 = S37_54855; ({ const Value t117458[] = {Value(2.0), Value(5.0)}; invoke(t117457, NM(115), SITE(79803), t117458, uint32_t(2)); }); })}; invoke(t117455, NM(854), SITE(79804), t117456, uint32_t(1)); }); })});
(void)({ const double t117459 = 0.0; set(c2_54871, NM(758), Value(t117459), SITE(79805)); t117459; });
if (truthy(({ const Value t117460 = S37_54855; ({ const Value t117461[] = {Value(0.5)}; invoke(t117460, NM(221), SITE(79806), t117461, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t117462 = c2_54871; ({ const Value t117463[] = {({ Value t117466 = get(c2_54871, NM(7), SITE(79807)); add(t117466, ({ const Value t117464 = S37_54855; ({ const Value t117465[] = {Value((-0.8)), Value(0.8)}; invoke(t117464, NM(115), SITE(79808), t117465, uint32_t(2)); }); })); }), get(c2_54871, NM(108), SITE(79809)), made(SHAPE(181), {Value((num(v_54861) * 0.6))})}; invoke(t117462, NM(916), SITE(79810), t117463, uint32_t(3)); }); })});
}
co_return undefined;
}
Value w8422(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8422(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// moonFits 36326
Value w8571(const Call& c) { Globals& G = *now_; (void)c;     Value p_55282 = c[0]; Value N8_55283 = c[1]; 
return (truthy(get(N8_55283, NM(490), SITE(81710))) ? ({ const bool t120131 = !truthy(get(p_55282, NM(915), SITE(81697))); !t120131 ? Value(t120131) : ({ const Value t120130 = ({ const Value t120119 = get(p_55282, NM(325), SITE(81698)); truthy(t120119) ? t120119 : ({ Value t120116; t120116 = ({ const Value t120117 = get(p_55282, NM(898), SITE(81699)); if (t120117.none()) goto L120115; ({ const Value t120118[] = {TX(55)}; invoke(t120117, NM(277), SITE(81700), t120118, uint32_t(1)); }); }); L120115: t120116; }); }); truthy(t120130) ? t120130 : ({ const bool t120129 = (!truthy(get(p_55282, NM(898), SITE(81701))) && !truthy(({ const Value t120120 = G.AWAY_1133; ({ const Value t120121[] = {get(p_55282, NM(49), SITE(81702))}; invoke(t120120, NM(57), SITE(81703), t120121, uint32_t(1)); }); }))); !t120129 ? Value(t120129) : ({ const bool t120128 = !truthy(({ Value t120123; t120123 = ({ const Value t120124 = get(p_55282, NM(948), SITE(81704)); if (t120124.none()) goto L120122; ({ const Value t120125[] = {TX(55)}; invoke(t120124, NM(277), SITE(81705), t120125, uint32_t(1)); }); }); L120122: t120123; })); t120128 ? Value(t120128) : ({ const Value t120126 = G.AIRY_1132; ({ const Value t120127[] = {get(p_55282, NM(49), SITE(81706))}; invoke(t120126, NM(57), SITE(81707), t120127, uint32_t(1)); }); }); }); }); }); }) : Value((!!truthy(get(p_55282, NM(325), SITE(81708))) && !truthy(get(p_55282, NM(490), SITE(81709))))));
}
// start 37474
Value w8637(const Call& c) { (void)c; Value self = c.self;  const Value L3_55498 = c.fn->held_()[0];   
(void)({ const Value t120802 = L3_55498; ({ const Value t120803[] = {TX(1144), Value((-16.0)), self}; invoke(t120802, NM(900), SITE(82279), t120803, uint32_t(3)); }); });
return undefined;
}
// spot 37858
Value w8699(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_55691 = c[0]; 
if ((({ Value t121460 = get(p_55691, NM(963), SITE(82926)); !equal(t121460, ({ 0.0; undefined; })); }) && !(({ Value t121461 = get(p_55691, NM(963), SITE(82927)); less(t121461, add(element(get(self, NM(322), SITE(82928)), 0.0), Value(1.0)), 1); }) && ({ Value t121462 = get(p_55691, NM(963), SITE(82929)); less(t121462, Value((num(element(get(self, NM(322), SITE(82930)), 1.0)) - 1.0)), 0); })))) {
return null;
}
if (equal(get(p_55691, NM(899), SITE(82931)), TX(663))) {
{
Value F6_55706 = ({ const Value t121464 = ({ const Value t121463 = get(self, NM(1544), SITE(82932)); truthy(t121463) ? t121463 : Value(array()); }); ({ const Value t121465[] = {Value(function(w8700, "", 1, {self}, 2))}; invoke(t121464, NM(52), SITE(82933), t121465, uint32_t(1)); }); });
return (({ Value t121466 = lengthOf(F6_55706, SITE(82935)); less(t121466, Value((truthy(get(self, NM(1732), SITE(82936))) ? 0.0 : 1.0)), 1); }) ? made(SHAPE(1468), {get(element(F6_55706, 0.0), NM(7), SITE(82934)), Value(25.2), Value(0.0), TX(663)}) : null);
}
}
Box* zn_55692 = box((truthy(({ const Value t121471 = global(NM(154), SITE(82942)); ({ const Value t121472[] = {get(p_55691, NM(899), SITE(82943))}; invoke(t121471, NM(1464), SITE(82944), t121472, uint32_t(1)); }); })) ? ({ Value t121469 = get(p_55691, NM(899), SITE(82937)); element(t121469, double(i32(({ Value t121468 = ({ const Value t121467 = self; invoke(t121467, NM(1267), SITE(82938), nullptr, uint32_t(0)); }); (num(t121468) * num(lengthOf(get(p_55691, NM(899), SITE(82939)), SITE(82940)))); })) | i32(0.0))); }) : ({ const Value t121470 = get(p_55691, NM(899), SITE(82941)); truthy(t121470) ? t121470 : TX(62); })));
Value w_55693 = ({ const Value t121473 = get(p_55691, NM(4), SITE(82945)); truthy(t121473) ? t121473 : Value(2.4); });
if ((((equal(zn_55692->v, TX(662)) && !equal(get(get(self, NM(927), SITE(82946)), NM(56), SITE(82947)), TX(41))) && ({ Value t121474 = element(get(self, NM(322), SITE(82948)), 0.0); less(t121474, Value(((-12.0) - num(w_55693))), 1); })) && ({ Value t121475 = element(get(self, NM(322), SITE(82949)), 1.0); less(t121475, add(Value(18.0), w_55693), 0); }))) {
(void)(zn_55692->v = TX(669));
}
if (equal(zn_55692->v, TX(678))) {
(void)(zn_55692->v = TX(669));
}
Value z_55694 = ((equal(zn_55692->v, TX(699)) && equal(get(get(self, NM(927), SITE(82951)), NM(56), SITE(82952)), TX(41))) ? Value(22.9) : ({ const Value t121477 = ({ Value t121476 = G.Z2_1168; element(t121476, zn_55692->v); }); !t121477.none() ? t121477 : get(G.Z2_1168, NM(111), SITE(82950)); })); Value E2_55695 = get(self, NM(802), SITE(82953)); double near13_55696 = (truthy(E2_55695) ? ({ Value t121478 = add(z_55694, get(E2_55695, NM(285), SITE(82954))); (num(t121478) / num(add(Value(21.5), get(E2_55695, NM(285), SITE(82955))))); }) : 1.0); const Value t121481 = listOf(({ const Value t121479 = get(self, NM(322), SITE(82956)); ({ const Value t121480[] = {Value(function(w8701, "", 1, {E2_55695, Value(near13_55696)}, 2))}; invoke(t121479, NM(16), SITE(82957), t121480, uint32_t(1)); }); })); Value a2_55697 = element(t121481, 0.0); Value b_55698 = element(t121481, 1.0); Value P14_55699 = get(self, NM(927), SITE(82958)); Value R3_55700 = (equal(get(P14_55699, NM(56), SITE(82959)), TX(41)) ? made(SHAPE(1469), {listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)})}) : made(SHAPE(1470), {listed({Value((-55.0)), Value(55.0)}), listed({Value((-7.0)), Value(15.0)}), listed({Value((-6.0)), Value(14.0)}), listed({Value((-16.0)), Value(18.0)}), listed({Value((-40.0)), Value(40.0)}), listed({Value((-50.0)), Value(50.0)})})); const Value t121483 = listOf(({ const Value t121482 = element(R3_55700, zn_55692->v); truthy(t121482) ? t121482 : listed({Value((-50.0)), Value(50.0)}); })); Value lo_55701 = element(t121483, 0.0); Value hi_55702 = element(t121483, 1.0); Value A3_55703 = ({ const Value t121484[] = {lo_55701, add(add(a2_55697, Value((num(w_55693) / 2.0))), Value(0.6))}; call(G.max8_1161, undefined, t121484, uint32_t(2)); }); Value B12_55704 = ({ const Value t121485[] = {hi_55702, Value(((num(b_55698) - (num(w_55693) / 2.0)) - 0.6))}; call(G.min8_1160, undefined, t121485, uint32_t(2)); });
if (less(B12_55704, A3_55703, 0)) {
return (truthy(get(p_55691, NM(902), SITE(82960))) ? made(SHAPE(1468), {({ const Value t121486[] = {Value((num(add(a2_55697, b_55698)) / 2.0)), lo_55701, hi_55702}; call(G.clamp6_1166, undefined, t121486, uint32_t(3)); }), z_55694, Value(0.0), zn_55692->v}) : null);
}
Value best2_55705 = null;
{ double n3_55709 = 0.0;
for (; (n3_55709 < 48.0); (n3_55709 = (n3_55709 + 1.0))) {
{
Value x_55710 = add(A3_55703, Value(({ double t121489 = (num(B12_55704) - num(A3_55703)); (t121489 * num(({ const Value t121488 = self; invoke(t121488, NM(1267), SITE(82961), nullptr, uint32_t(0)); }))); })));
if ((((equal(zn_55692->v, TX(662)) && !equal(get(P14_55699, NM(56), SITE(82962)), TX(41))) && less(x_55710, Value((-11.0)), 1)) && less(x_55710, Value(17.0), 0))) {
continue;
}
if (truthy(({ const Value t121494 = ({ const bool t121490 = equal(zn_55692->v, TX(678)); !t121490 ? Value(t121490) : get(self, NM(844), SITE(82963)); }); !truthy(t121494) ? t121494 : Value(({ Value t121493 = ({ const Value t121491[] = {Value((num(x_55710) - num(get(get(self, NM(844), SITE(82964)), NM(7), SITE(82965)))))}; call(G.abs7_1162, undefined, t121491, uint32_t(1)); }); less(t121493, Value(({ double t121492 = (num(get(get(self, NM(844), SITE(82966)), NM(58), SITE(82967))) / 2.0); (t121492 + (num(w_55693) / 2.0)); })), 0); })); }))) {
continue;
}
if (((equal(zn_55692->v, TX(1078)) || equal(zn_55692->v, TX(62))) && ({ Value t121497 = ({ const Value t121495[] = {Value((num(x_55710) - num(({ const Value t121496 = get(P14_55699, NM(859), SITE(82968)); !t121496.none() ? t121496 : Value(99.0); }))))}; call(G.abs7_1162, undefined, t121495, uint32_t(1)); }); less(t121497, Value(((num(w_55693) / 2.0) + 0.5)), 0); }))) {
continue;
}
if (truthy(({ const Value t121498 = get(self, NM(2844), SITE(82969)); ({ const Value t121499[] = {Value(function(w8702, "", 1, {Value(reinterpret_cast<uint64_t>(zn_55692), 0), x_55710, w_55693}, 2))}; invoke(t121498, NM(55), SITE(82970), t121499, uint32_t(1)); }); }))) {
continue;
}
if (!truthy(({ const Value t121500 = self; ({ const Value t121501[] = {x_55710, z_55694, w_55693, Value((n3_55709 > 43.0))}; invoke(t121500, NM(2850), SITE(82971), t121501, uint32_t(4)); }); }))) {
continue;
}
Value cover3_55711 = ({ const Value t121502 = self; ({ const Value t121503[] = {x_55710, z_55694, Value(((equal(get(p_55691, NM(126), SITE(82972)), Value(0.0)) && less(w_55693, Value(3.0), 0)) ? 0.5 : 1.0))}; invoke(t121502, NM(2851), SITE(82973), t121503, uint32_t(3)); }); });
if (less(cover3_55711, Value(0.05), 1)) {
{
if ((!truthy(best2_55705) || less(cover3_55711, get(best2_55705, NM(845), SITE(82974)), 0))) {
(void)(best2_55705 = made(SHAPE(1471), {x_55710, z_55694, w_55693, zn_55692->v, cover3_55711}));
}
continue;
}
}
return made(SHAPE(1468), {x_55710, z_55694, w_55693, zn_55692->v});
}
} }
if (truthy(best2_55705)) {
return best2_55705;
}
return (truthy(get(p_55691, NM(902), SITE(82976))) ? made(SHAPE(1468), {add(A3_55703, Value(({ double t121505 = (num(B12_55704) - num(A3_55703)); (t121505 * num(({ const Value t121504 = self; invoke(t121504, NM(1267), SITE(82975), nullptr, uint32_t(0)); }))); }))), z_55694, Value(0.0), zn_55692->v}) : null);
}
// cooler 38284
Value w8776(const Call& c) { Globals& G = *now_; (void)c;     Value K_56081 = c[0]; Value a2_56082 = c[1]; Value x_56083 = c[2]; Value y_56084 = c[3]; Value m3_56085 = c[4]; Value t_56086 = c[5]; Value line8_56087 = c[6]; 
Value P14_56088 = ({ const Value t122135[] = {K_56081, a2_56082, x_56083, y_56084, m3_56085, line8_56087}; call(G.pen2_1184, undefined, t122135, uint32_t(6)); });
(void)({ const Value t122136 = P14_56088; ({ const Value t122137[] = {Value((-0.25)), Value(0.0), Value(0.5), Value(0.3), ({ const Value t122138[] = {({ const Value t122139 = get(a2_56082, NM(149), SITE(83406)); truthy(t122139) ? t122139 : TX(829); })}; call(t_56086, undefined, t122138, uint32_t(1)); })}; invoke(t122136, NM(82), SITE(83407), t122137, uint32_t(5)); }); });
(void)({ const Value t122140 = P14_56088; ({ const Value t122141[] = {Value((-0.27)), Value(0.3), Value(0.54), Value(0.07), ({ const Value t122142[] = {TX(993)}; call(t_56086, undefined, t122142, uint32_t(1)); })}; invoke(t122140, NM(82), SITE(83408), t122141, uint32_t(5)); }); });
return undefined;
}
// paraglider 38727
Value w8830(const Call& c) { Globals& G = *now_; (void)c;     Value c2_56467 = c[0]; Value x_56468 = c[1]; Value y_56469 = c[2]; Value m3_56470 = c[3]; Value d_56471 = c[4]; Value o_56472 = c[5]; 
double k_56473 = Jmax(num(m3_56470), 0.55); double R3_56474 = (5.0 * k_56473);
(void)({ const Value t122838 = ({ const Value t122835 = o_56472; ({ const Value t122836[] = {({ Value t122837 = G.HUES_1191; element(t122837, double(i32((num(get(o_56472, NM(988), SITE(83881))) * 5.0)) | i32(0.0))); })}; invoke(t122835, NM(173), SITE(83882), t122836, uint32_t(1)); }); }); set(c2_56467, NM(25), t122838, SITE(83883)); t122838; });
(void)({ const Value t122839 = get(o_56472, NM(239), SITE(83884)); set(c2_56467, NM(158), t122839, SITE(83885)); t122839; });
(void)({ const double t122840 = 0.6; set(c2_56467, NM(162), Value(t122840), SITE(83886)); t122840; });
(void)({ const Value t122841 = c2_56467; invoke(t122841, NM(159), SITE(83887), nullptr, uint32_t(0)); });
(void)({ const Value t122842 = c2_56467; ({ const Value t122843[] = {Value((num(x_56468) - R3_56474)), Value((num(y_56469) - (5.2 * k_56473)))}; invoke(t122842, NM(166), SITE(83888), t122843, uint32_t(2)); }); });
(void)({ const Value t122844 = c2_56467; ({ const Value t122845[] = {x_56468, Value((num(y_56469) - (10.4 * k_56473))), add(x_56468, Value(R3_56474)), Value((num(y_56469) - (5.2 * k_56473)))}; invoke(t122844, NM(212), SITE(83889), t122845, uint32_t(4)); }); });
(void)({ const Value t122846 = c2_56467; ({ const Value t122847[] = {x_56468, Value((num(y_56469) - (8.4 * k_56473))), Value((num(x_56468) - R3_56474)), Value((num(y_56469) - (5.2 * k_56473)))}; invoke(t122846, NM(212), SITE(83890), t122847, uint32_t(4)); }); });
(void)({ const Value t122848 = c2_56467; invoke(t122848, NM(161), SITE(83891), nullptr, uint32_t(0)); });
(void)({ const Value t122849 = c2_56467; invoke(t122849, NM(159), SITE(83892), nullptr, uint32_t(0)); });
for (Walk t122850(listed({Value((-0.9)), Value((-0.3)), Value(0.3), Value(0.9)})); t122850.next();) { Value e_56475 = t122850.now();
{
(void)({ const Value t122851 = c2_56467; ({ const Value t122852[] = {add(x_56468, Value((num(e_56475) * R3_56474))), Value((num(y_56469) - ((6.0 + (1.6 * (1.0 - std::fabs(num(e_56475))))) * k_56473)))}; invoke(t122851, NM(166), SITE(83893), t122852, uint32_t(2)); }); });
(void)({ const Value t122853 = c2_56467; ({ const Value t122854[] = {x_56468, y_56469}; invoke(t122853, NM(165), SITE(83894), t122854, uint32_t(2)); }); });
}
}
(void)({ const double t122855 = 0.5; set(c2_56467, NM(45), Value(t122855), SITE(83895)); t122855; });
(void)({ const Value t122856 = c2_56467; invoke(t122856, NM(163), SITE(83896), nullptr, uint32_t(0)); });
(void)({ const double t122857 = 1.0; set(c2_56467, NM(45), Value(t122857), SITE(83897)); t122857; });
(void)({ const Value t122858 = get(o_56472, NM(239), SITE(83898)); set(c2_56467, NM(25), t122858, SITE(83899)); t122858; });
(void)({ const Value t122859 = c2_56467; invoke(t122859, NM(159), SITE(83900), nullptr, uint32_t(0)); });
(void)({ const Value t122860 = c2_56467; ({ const Value t122861[] = {x_56468, Value((num(y_56469) - (0.3 * k_56473))), Value(Jmax(0.6, (0.17 * k_56473))), Value(0.0), Value(G.TAU20_1190)}; invoke(t122860, NM(175), SITE(83901), t122861, uint32_t(5)); }); });
(void)({ const Value t122862 = c2_56467; ({ const Value t122863[] = {Value((num(x_56468) - ((num(d_56471) * 0.1) * k_56473))), add(y_56469, Value((0.25 * k_56473))), Value(Jmax(0.7, (0.28 * k_56473))), Value(Jmax(1.0, (0.42 * k_56473))), Value(0.0), Value(0.0), Value(G.TAU20_1190)}; invoke(t122862, NM(160), SITE(83902), t122863, uint32_t(7)); }); });
(void)({ const Value t122864 = c2_56467; ({ const Value t122865[] = {x_56468, add(y_56469, Value((0.35 * k_56473))), Value(((num(d_56471) * 0.75) * k_56473)), Value(Jmax(0.6, (0.18 * k_56473)))}; invoke(t122864, NM(214), SITE(83903), t122865, uint32_t(4)); }); });
(void)({ const Value t122866 = c2_56467; invoke(t122866, NM(161), SITE(83904), nullptr, uint32_t(0)); });
return undefined;
}
// function 39910
Value w8871(const Call& c) { (void)c;   const Value K_56706 = c.fn->held_()[0]; const double X_56709 = num(c.fn->held_()[1]); const Value g_56708 = c.fn->held_()[2];   
return f1517(K_56706, X_56709, g_56708);
}
// pen 46110
Value w9020(const Call& c) { Globals& G = *now_; (void)c;      
return G.pen3_1573;
}
// lane 46317
Value w9114(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_57299 = c[0]; Value side7_57300 = c[1]; Value l_57301 = c[2]; 
Value q2_57302 = ({ const Value t124734 = get(self, NM(4), SITE(85126)); ({ const Value t124735[] = {s2_57299}; invoke(t124734, NM(116), SITE(85127), t124735, uint32_t(1)); }); });
return (less(l_57301, Value((num((less(side7_57300, Value(0.0), 1) ? get(q2_57302, NM(115), SITE(85128)) : get(q2_57302, NM(235), SITE(85129)))) - 0.98)), 1) ? null : Value((less(side7_57300, Value(0.0), 1) ? (G.LANE_227 * num(l_57301)) : ({ double t124738 = ({ Value t124737 = ({ const Value t124736[] = {q2_57302}; call(G.base_234, undefined, t124736, uint32_t(1)); }); (num(t124737) - G.OURS_228); }); (t124738 + (G.LANE_227 * num(l_57301))); }))));
}
// function 46336
Value w9122(const Call& c) { Globals& G = *now_; (void)c;   const Value w_57306 = c.fn->held_()[0];  Value X_57332 = c[0]; 
return Value((({ Value t124809 = ({ const Value t124806[] = {({ const Value t124807 = w_57306; ({ const Value t124808[] = {X_57332}; invoke(t124807, NM(116), SITE(85178), t124808, uint32_t(1)); }); })}; call(G.base_234, undefined, t124806, uint32_t(1)); }); (num(t124809) - G.OURS_228); }) - 2.4));
}
// function 46345
Value w9126(const Call& c) { (void)c;   const Value o_57342 = c.fn->held_()[0]; const Value u_57349 = c.fn->held_()[1];   
return add(add(o_57342, u_57349), Value(0.2));
}
// function 46346
Value w9128(const Call& c) { (void)c;   const Value o_57342 = c.fn->held_()[0];   
return add(o_57342, Value(0.3));
}
// free4 46383
Value w9134(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_57396 = c[0]; Value b_57397 = c[1]; 
Value p_57398 = ({ const Value t124949 = self; ({ const Value t124950[] = {a2_57396}; invoke(t124949, NM(91), SITE(85265), t124950, uint32_t(1)); }); }); Value q2_57399 = ({ const Value t124951 = self; ({ const Value t124952[] = {b_57397}; invoke(t124951, NM(91), SITE(85266), t124952, uint32_t(1)); }); });
return (({ Value t124953 = get(p_57398, NM(193), SITE(85267)); equal(t124953, get(q2_57399, NM(193), SITE(85268))); }) ? p_57398 : null);
}
// bite 46565
Value w9167(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_57581 = c[0]; Value l_57582 = c[1]; Value d_57583 = c[2]; Value side7_57584 = c[3]; Value near13_57585 = c[4]; Value far7_57586 = c[5]; Value j_57587 = c[6]; Value u_57588 = c[7]; Value put6_57589 = c[8]; 
if (truthy(({ const bool t125268 = less(side7_57584, Value(0.0), 1); !t125268 ? Value(t125268) : ({ const Value t125266 = get(({ const Value t125264 = self; ({ const Value t125265[] = {Value(((num(j_57587) * G.CELL7_1338) + 1.0))}; invoke(t125264, NM(1359), SITE(85334), t125265, uint32_t(1)); }); }), NM(942), SITE(85335)); ({ const Value t125267[] = {Value(function(w9168, "", 1, {X_57581, l_57582}, 2))}; invoke(t125266, NM(55), SITE(85336), t125267, uint32_t(1)); }); }); }))) {
return undefined;
}
Value n3_57590 = ({ const Value t125269[] = {Value(5.0), ({ const Value t125270[] = {Value((num(l_57582) / 0.5))}; call(G.round5_1343, undefined, t125270, uint32_t(1)); })}; call(G.max9_1345, undefined, t125269, uint32_t(2)); }); Value out10_57591 = Value(array()); Value back5_57592 = Value(array()); Value id_57593 = ({ const Value t125271[] = {Value((num(u_57588) * 9999.0))}; call(G.floor4_1342, undefined, t125271, uint32_t(1)); });
{ double i_57595 = 0.0;
for (; less(Value(i_57595), n3_57590, 2); (i_57595 = (i_57595 + 1.0))) {
{
Value s2_57596 = add(X_57581, Value(((num(l_57582) * i_57595) / num(n3_57590)))); Value e_57597 = (less(side7_57584, Value(0.0), 1) ? Value((num(({ const Value t125273[] = {s2_57596}; call(near13_57585, undefined, t125273, uint32_t(1)); })) - 0.02)) : add(({ const Value t125274[] = {s2_57596}; call(far7_57586, undefined, t125274, uint32_t(1)); }), Value(0.02))); double k_57598 = ({ double t125281 = (Jpow(num(({ const Value t125275[] = {Value(((M_PI * i_57595) / num(n3_57590)))}; call(G.sin8_1347, undefined, t125275, uint32_t(1)); })), 0.6) * num(d_57583)); (t125281 * ({ double t125280 = (0.5 + (0.35 * num(({ const Value t125276 = self; ({ const Value t125277[] = {Value(206.0), add(id_57593, j_57587), Value(i_57595)}; invoke(t125276, NM(182), SITE(85337), t125277, uint32_t(3)); }); })))); (t125280 + (0.6 * num(({ const Value t125278 = self; ({ const Value t125279[] = {Value(206.0), add(id_57593, j_57587), Value(double(i32(i_57595) >> (u32(2.0) & 31)))}; invoke(t125278, NM(182), SITE(85338), t125279, uint32_t(3)); }); })))); })); });
(void)({ const Value t125282 = out10_57591; ({ const Value t125283[] = {listed({s2_57596, e_57597})}; invoke(t125282, NM(2), SITE(85339), t125283, uint32_t(1)); }); });
if (truthy(({ const double t125284 = i_57595; !truthy(t125284) ? Value(t125284) : Value(less(Value(i_57595), n3_57590, 0)); }))) {
(void)({ const Value t125285 = back5_57592; ({ const Value t125286[] = {listed({s2_57596, add(e_57597, Value((num(side7_57584) * k_57598)))})}; invoke(t125285, NM(972), SITE(85340), t125286, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t125287[] = {({ Arr* t125288 = array(2); spread(t125288, out10_57591); spread(t125288, back5_57592); Value{t125288}; })}; call(put6_57589, undefined, t125287, uint32_t(1)); });
return undefined;
}
// rad 47287
Value w9247(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58244 = c[0]; Value ph_58245 = c[1]; Value r_58246 = c[2]; 
Value a2_58247 = ({ const Value t126163[] = {Value((-0.3)), Value(0.3)}; call(r_58246, undefined, t126163, uint32_t(2)); }); double ca_58248 = std::cos(num(a2_58247)); double sa_58249 = std::sin(num(a2_58247)); Value k_58250 = ({ const Value t126164[] = {Value(1.6), Value(2.4)}; call(r_58246, undefined, t126164, uint32_t(2)); }); Value s0_58251 = ({ const Value t126165[] = {s2_58244, Value(7.0)}; call(G.hash_224, undefined, t126165, uint32_t(2)); }); Value s1_58252 = ({ const Value t126166[] = {s2_58244, Value(8.0)}; call(G.hash_224, undefined, t126166, uint32_t(2)); }); double feather2_58253 = ({ Value t126168 = ({ const Value t126167[] = {Value(0.6), Value(1.3)}; call(r_58246, undefined, t126167, uint32_t(2)); }); (num(t126168) * (less(call(r_58246, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 1.0 : (-1.0))); });
return Value(function(w9248, "", 3, {s0_58251, s1_58252, Value(sa_58249), Value(ca_58248), k_58250, s2_58244, ph_58245, Value(feather2_58253)}, 2));
}
// when 49143
Value w9326(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58677 = c[0]; 
return ({ const Value t127624[] = {get(q2_58677, NM(121), SITE(86830)), Value(0.7), Value(0.95)}; call(G.ease_223, undefined, t127624, uint32_t(3)); });
}
// function 51515
Value w9533(const Call& c) { Globals& G = *now_; (void)c;     Value p3_60207 = c[0]; 
{ double n3_60208 = 0.0;
for (; (n3_60208 < 4.0); (n3_60208 = (n3_60208 + 1.0))) {
(void)({ const Value t131083 = p3_60207; ({ const Value t131084[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((std::cos((({ double t131085 = n3_60208; (t131085 * G.TAU28_1485); }) / 4.0)) * 0.11)), Value((std::sin((({ double t131086 = n3_60208; (t131086 * G.TAU28_1485); }) / 4.0)) * 0.11))})}), TX(1628), Value(0.02)}; invoke(t131083, NM(183), SITE(89565), t131084, uint32_t(3)); }); });
} }
return undefined;
}
// function 51600
Value w9544(const Call& c) { (void)c;     Value p2_60239 = c[0]; 
return ({ const Value t131223 = p2_60239; ({ const Value t131224[] = {Value(0.0), Value(0.0), Value(0.33), Value(0.02), TX(7026), TX(7027)}; invoke(t131223, NM(126), SITE(89636), t131224, uint32_t(6)); }); });
}
// dog 51761
Value w9564(const Call& c) { (void)c;     Value p_60316 = c[0]; Value t131488 = c[1]; if (t131488.undef()) t131488 = Value(object()); Value s2_60317 = t131488; 
Value f3_60318 = TX(7084); Value d_60319 = TX(7085); Value w_60320 = TX(7086); Value t_60321 = ({ const Value t131489 = get(s2_60317, NM(122), SITE(89781)); truthy(t131489) ? t131489 : Value(0.0); }); double br_60322 = (std::sin((num(t_60321) * 2.1)) * 0.008); double tail3_60323 = (truthy(get(s2_60317, NM(751), SITE(89783))) ? ({ double t131490 = (std::sin((num(t_60321) * 15.0)) * 0.12); (t131490 * num(get(s2_60317, NM(751), SITE(89782)))); }) : 0.0);
if ((equal(get(s2_60317, NM(1711), SITE(89784)), TX(62)) || equal(get(s2_60317, NM(1711), SITE(89785)), TX(866)))) {
{
if (equal(get(s2_60317, NM(1711), SITE(89786)), TX(866))) {
{
(void)({ const Value t131491 = p_60316; ({ const Value t131492[] = {glue({TX(7087), Value((0.04 + tail3_60323)), TX(7088), Value((0.1 + tail3_60323))}), Value(0.0), f3_60318, Value(0.035)}; invoke(t131491, NM(217), SITE(89787), t131492, uint32_t(4)); }); });
(void)({ const Value t131493 = p_60316; ({ const Value t131494[] = {TX(7089), f3_60318}; invoke(t131493, NM(217), SITE(89788), t131494, uint32_t(2)); }); });
(void)({ const Value t131495 = p_60316; ({ const Value t131496[] = {TX(7090), w_60320, Value(0.0)}; invoke(t131495, NM(217), SITE(89789), t131496, uint32_t(3)); }); });
(void)({ const Value t131497 = p_60316; ({ const Value t131498[] = {Value(0.12), Value(0.55), Value(function(w9565, "", 1, {s2_60317, f3_60318, d_60319, w_60320}, 2)), Value((truthy(get(s2_60317, NM(632), SITE(89790))) ? 0.35 : 0.0))}; invoke(t131497, NM(431), SITE(89791), t131498, uint32_t(4)); }); });
return undefined;
}
}
Value a2_60324 = ({ const Value t131499 = get(s2_60317, NM(111), SITE(89792)); truthy(t131499) ? t131499 : Value(0.0); });
for (Walk t131500(listed({listed({Value((-0.24)), Value(0.4), d_60319}), listed({Value(0.17), Value(1.9), d_60319}), listed({Value((-0.19)), Value(3.5), f3_60318}), listed({Value(0.22), Value(5.0), f3_60318})})); t131500.next();) { const Value t131501 = listOf(t131500.now()); Value x_60326 = element(t131501, 0.0); Value q2_60327 = element(t131501, 1.0); Value c2_60328 = element(t131501, 2.0);
{
double S37_60329 = (std::sin(num(add(a2_60324, q2_60327))) * 0.1);
(void)({ const Value t131502 = p_60316; ({ const Value t131503[] = {listed({listed({x_60326, Value(0.28)}), listed({Value((num(add(x_60326, Value((S37_60329 * 0.4)))) - 0.02)), Value(0.14)}), listed({add(x_60326, Value(S37_60329)), Value((0.02 + (Jmax(0.0, std::cos(num(add(a2_60324, q2_60327)))) * 0.04)))})}), c2_60328, Value(0.045)}; invoke(t131502, NM(255), SITE(89793), t131503, uint32_t(3)); }); });
}
}
(void)({ const Value t131504 = p_60316; ({ const Value t131505[] = {glue({TX(7091), Value((0.46 + tail3_60323)), TX(7092), Value((0.55 + tail3_60323))}), Value(0.0), f3_60318, Value(0.035)}; invoke(t131504, NM(217), SITE(89794), t131505, uint32_t(4)); }); });
(void)({ const Value t131506 = p_60316; ({ const Value t131507[] = {TX(7093), f3_60318}; invoke(t131506, NM(217), SITE(89795), t131507, uint32_t(2)); }); });
(void)({ const Value t131508 = p_60316; ({ const Value t131509[] = {TX(7094), w_60320, Value(0.0)}; invoke(t131508, NM(217), SITE(89796), t131509, uint32_t(3)); }); });
(void)({ const Value t131510 = p_60316; ({ const Value t131511[] = {Value(0.33), Value(0.47), Value(function(w9566, "", 1, {s2_60317, f3_60318, d_60319, w_60320}, 2)), Value((truthy(get(s2_60317, NM(450), SITE(89797))) ? (-0.6) : 0.0))}; invoke(t131510, NM(431), SITE(89798), t131511, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t131512 = p_60316; ({ const Value t131513[] = {glue({TX(7095), Value((0.04 + (tail3_60323 * 0.6))), TX(7096), Value((0.1 + tail3_60323))}), Value(0.0), f3_60318, Value(0.04)}; invoke(t131512, NM(217), SITE(89799), t131513, uint32_t(4)); }); });
(void)({ const Value t131514 = p_60316; ({ const Value t131515[] = {glue({TX(7097), Value((0.2 + br_60322)), TX(1647), Value((0.24 + br_60322)), TX(7098), Value((0.25 + br_60322)), TX(7099)}), f3_60318}; invoke(t131514, NM(217), SITE(89800), t131515, uint32_t(2)); }); });
(void)({ const Value t131516 = p_60316; ({ const Value t131517[] = {glue({TX(7100)}), f3_60318}; invoke(t131516, NM(217), SITE(89801), t131517, uint32_t(2)); }); });
(void)({ const Value t131518 = p_60316; ({ const Value t131519[] = {listed({listed({Value(0.46), Value(0.035)}), listed({Value(0.66), Value(0.03)})}), w_60320, Value(0.045)}; invoke(t131518, NM(255), SITE(89802), t131519, uint32_t(3)); }); });
if (equal(get(s2_60317, NM(1711), SITE(89803)), TX(790))) {
(void)({ const Value t131520 = p_60316; ({ const Value t131521[] = {Value(0.55), Value(0.25), Value(function(w9567, "", 1, {s2_60317, f3_60318, d_60319, w_60320}, 2))}; invoke(t131520, NM(431), SITE(89804), t131521, uint32_t(3)); }); });
} else {
(void)({ const Value t131522 = p_60316; ({ const Value t131523[] = {Value(0.56), Value(0.1), Value(function(w9568, "", 1, {s2_60317, f3_60318, d_60319, w_60320}, 2)), Value((-0.12))}; invoke(t131522, NM(431), SITE(89805), t131523, uint32_t(4)); }); });
}
return undefined;
}
// step 52783
Value w9661(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_60599 = c[0]; Value T4_60600 = c[1]; const Value t132102 = c[2]; needObject(t132102); Value own8_60601 = get(t132102, NM(94), SITE(90115)); Value vel_60602 = get(t132102, NM(1400), SITE(90116)); Value zMe_60603 = get(t132102, NM(1399), SITE(90117)); Value len2_60604 = get(t132102, NM(58), SITE(90118)); Value off3_60605 = get(t132102, NM(852), SITE(90119)); Value white2_60606 = get(t132102, NM(332), SITE(90120)); Value t132103 = get(t132102, NM(1305), SITE(90121)); if (t132103.undef()) t132103 = Value(0.0); Value hard_60607 = t132103; 
Value t_60608 = get(K_60599, NM(123), SITE(90122)); double dt_60609 = (equal(get(self, NM(122), SITE(90124)), null) ? 0.0 : (num(t_60608) - num(get(self, NM(122), SITE(90123)))));
(void)({ const Value t132104 = t_60608; set(self, NM(122), t132104, SITE(90125)); t132104; });
if (((dt_60609 < 0.0) || (dt_60609 > 0.4))) {
{
(void)({ const double t132105 = 0.0; set(get(self, NM(183), SITE(90126)), NM(54), Value(t132105), SITE(90127)); t132105; });
(void)({ const Value t132106 = get(self, NM(2742), SITE(90128)); invoke(t132106, NM(178), SITE(90129), nullptr, uint32_t(0)); });
return undefined;
}
}
if (!truthy(dt_60609)) {
return undefined;
}
const Value t132107 = K_60599; needObject(t132107); Value world_60610 = get(t132107, NM(119), SITE(90130)); Value here3_60611 = get(t132107, NM(120), SITE(90131)); Value land_60612 = get(world_60610, NM(78), SITE(90132)); Value wet7_60613 = ({ const Value t132108 = get(here3_60611, NM(488), SITE(90133)); truthy(t132108) ? t132108 : Value(0.0); }); Value wind_60614 = ({ const Value t132113 = ({ const Value t132112 = ({ Value t132110; t132110 = ({ const Value t132111 = get(here3_60611, NM(273), SITE(90134)); if (t132111.none()) goto L132109; get(t132111, NM(897), SITE(90135)); }); L132109: t132110; }); !t132112.none() ? t132112 : get(here3_60611, NM(273), SITE(90136)); }); !t132113.none() ? t132113 : Value(0.0); });
bool air_60615 = !truthy(({ const Value t132116 = get(land_60612, NM(884), SITE(90137)); !truthy(t132116) ? t132116 : Value(!truthy(({ const Value t132114 = land_60612; ({ const Value t132115[] = {world_60610, own8_60601}; invoke(t132114, NM(884), SITE(90138), t132115, uint32_t(2)); }); }))); })); double G16_60616 = (air_60615 ? 9.81 : 1.62);
{ Value i_60618 = lengthOf(get(self, NM(183), SITE(90139)), SITE(90140));
for (; truthy(({ const double t132118 = num(i_60618); i_60618 = Value((t132118 - 1.0)); t132118; })); ) {
{
Value p_60619 = ({ Value t132119 = get(self, NM(183), SITE(90141)); element(t132119, i_60618); });
(void)({ const Value t132120 = p_60619; const Value t132122 = get(t132120, NM(122), SITE(90142)); const Value t132123 = add(t132122, Value(dt_60609)); set(t132120, NM(122), t132123, SITE(90143)); t132123; });
if (({ Value t132124 = get(p_60619, NM(122), SITE(90144)); less(t132124, get(p_60619, NM(75), SITE(90145)), 1); })) {
{
(void)({ Value t132128 = get(self, NM(183), SITE(90148)); Value t132129 = i_60618; ({ const Value t132127 = ({ const Value t132125 = get(self, NM(183), SITE(90146)); ({ const Value t132126[] = {Value((-1.0))}; invoke(t132125, NM(53), SITE(90147), t132126, uint32_t(1)); }); }); put(t132128, t132129, t132127); t132127; }); });
(void)({ const Value t132130 = get(self, NM(183), SITE(90149)); invoke(t132130, NM(202), SITE(90150), nullptr, uint32_t(0)); });
continue;
}
}
if (truthy(get(p_60619, NM(1305), SITE(90151)))) {
{
(void)({ const Value t132131 = p_60619; const Value t132133 = get(t132131, NM(8), SITE(90152)); const double t132134 = (num(t132133) - (G16_60616 * dt_60609)); set(t132131, NM(8), Value(t132134), SITE(90153)); t132134; });
if (air_60615) {
(void)({ const Value t132135 = p_60619; const Value t132137 = get(t132135, NM(7), SITE(90154)); const double t132138 = (num(t132137) * std::exp(((-dt_60609) * 0.7))); set(t132135, NM(7), Value(t132138), SITE(90155)); t132138; });
}
(void)({ const Value t132139 = p_60619; const Value t132141 = get(t132139, NM(83), SITE(90156)); const Value t132142 = add(t132141, Value((num(get(p_60619, NM(7), SITE(90157))) * dt_60609))); set(t132139, NM(83), t132142, SITE(90158)); t132142; });
(void)({ const Value t132143 = p_60619; const Value t132145 = get(t132143, NM(182), SITE(90159)); const Value t132146 = add(t132145, Value((num(get(p_60619, NM(8), SITE(90160))) * dt_60609))); set(t132143, NM(182), t132146, SITE(90161)); t132146; });
if (less(get(p_60619, NM(182), SITE(90162)), Value(0.0), 2)) {
{
(void)({ Value t132150 = get(self, NM(183), SITE(90165)); Value t132151 = i_60618; ({ const Value t132149 = ({ const Value t132147 = get(self, NM(183), SITE(90163)); ({ const Value t132148[] = {Value((-1.0))}; invoke(t132147, NM(53), SITE(90164), t132148, uint32_t(1)); }); }); put(t132150, t132151, t132149); t132149; }); });
(void)({ const Value t132152 = get(self, NM(183), SITE(90166)); invoke(t132152, NM(202), SITE(90167), nullptr, uint32_t(0)); });
}
}
}
} else {
{
double e_60620 = std::exp(((-dt_60609) * 2.6)); double w_60621 = ({ double t132154 = (num(wind_60614) * 0.8); (t132154 * num(({ const Value t132153[] = {Value((num(get(p_60619, NM(182), SITE(90168))) / 1.2)), Value(0.25), Value(1.0)}; call(G.clamp10_1598, undefined, t132153, uint32_t(3)); }))); });
(void)({ const double t132155 = (w_60621 + ((num(get(p_60619, NM(7), SITE(90169))) - w_60621) * e_60620)); set(p_60619, NM(7), Value(t132155), SITE(90170)); t132155; });
(void)({ const Value t132156 = p_60619; const Value t132158 = get(t132156, NM(8), SITE(90171)); const double t132159 = (num(t132158) * std::exp(((-dt_60609) * 2.2))); set(t132156, NM(8), Value(t132159), SITE(90172)); t132159; });
(void)({ const Value t132160 = p_60619; const Value t132162 = get(t132160, NM(83), SITE(90173)); const Value t132163 = add(t132162, Value((num(get(p_60619, NM(7), SITE(90174))) * dt_60609))); set(t132160, NM(83), t132163, SITE(90175)); t132163; });
(void)({ const Value t132164 = p_60619; const Value t132166 = get(t132164, NM(182), SITE(90176)); const Value t132167 = add(t132166, Value((num(get(p_60619, NM(8), SITE(90177))) * dt_60609))); set(t132164, NM(182), t132167, SITE(90178)); t132167; });
(void)({ const Value t132168 = p_60619; const Value t132170 = get(t132168, NM(126), SITE(90179)); const Value t132171 = add(t132170, Value((truthy(get(p_60619, NM(1414), SITE(90185))) ? ((({ Value t132173 = get(p_60619, NM(1414), SITE(90180)); (num(t132173) * Jmax(0.0, (1.0 - ({ Value t132172 = get(p_60619, NM(126), SITE(90181)); (num(t132172) / num(get(p_60619, NM(30), SITE(90182)))); })))); }) + 0.12) * dt_60609) : ({ double t132174 = (dt_60609 * (0.95 + (0.8 * num(get(p_60619, NM(236), SITE(90183)))))); (t132174 * std::exp(((-num(get(p_60619, NM(122), SITE(90184)))) * 0.9))); })))); set(t132168, NM(126), t132171, SITE(90186)); t132171; });
}
}
}
} }
if (truthy(({ const Value t132175 = get(here3_60611, NM(453), SITE(90187)); !truthy(t132175) ? t132175 : Value(!truthy(white2_60606)); }))) {
return undefined;
}
Value cars6_60617 = ({ Arr* t132176 = array(2); spread(t132176, get(T4_60600, NM(183), SITE(90188))); t132176->push(null); Value{t132176}; });
for (Walk t132177(cars6_60617); t132177.next();) { Value o_60622 = t132177.now();
{
if (truthy(({ const Value t132180 = o_60622; !truthy(t132180) ? t132180 : ({ const Value t132179 = ({ const Value t132178 = get(o_60622, NM(523), SITE(90189)); truthy(t132178) ? t132178 : Value((std::fabs((num(get(o_60622, NM(77), SITE(90190))) - num(own8_60601))) > 70.0)); }); truthy(t132179) ? t132179 : Value(equal(get(o_60622, NM(135), SITE(90191)), TX(1969))); }); }))) {
continue;
}
Value v_60623 = (truthy(o_60622) ? Value(({ Value t132181 = get(o_60622, NM(167), SITE(90192)); (num(t132181) * num(get(o_60622, NM(114), SITE(90193)))); })) : vel_60602); double a2_60624 = std::fabs(num(v_60623));
if (!(a2_60624 >= 3.0)) {
continue;
}
Value s2_60625 = (truthy(o_60622) ? get(o_60622, NM(77), SITE(90194)) : own8_60601); double dir_60626 = Jsign(num(v_60623)); Value L3_60627 = (truthy(o_60622) ? ({ const Value t132182 = get(o_60622, NM(58), SITE(90195)); truthy(t132182) ? t132182 : Value(4.5); }) : len2_60604); Value out10_60628 = (truthy(o_60622) ? ({ const Value t132183 = get(o_60622, NM(1289), SITE(90196)); truthy(t132183) ? t132183 : Value(0.0); }) : get(get(T4_60600, NM(831), SITE(90197)), NM(1289), SITE(90198))); Value z_60629 = (truthy(o_60622) ? ({ const Value t132184 = world_60610; ({ const Value t132185[] = {get(o_60622, NM(77), SITE(90199)), get(o_60622, NM(53), SITE(90200)), get(o_60622, NM(114), SITE(90201))}; invoke(t132184, NM(108), SITE(90202), t132185, uint32_t(3)); }); }) : zMe_60603); Value id_60630 = ({ const Value t132186 = o_60622; truthy(t132186) ? t132186 : self; }); Value made4_60631 = (truthy(({ Value t132190; t132190 = ({ const Value t132191 = get(world_60610, NM(1743), SITE(90204)); if (t132191.none()) goto L132189; get(t132191, NM(66), SITE(90205)); }); L132189: t132190; })) ? TX(28) : ({ const Value t132187 = world_60610; ({ const Value t132188[] = {s2_60625}; invoke(t132187, NM(66), SITE(90203), t132188, uint32_t(1)); }); })); bool two7_60632 = less(L3_60627, Value(2.6), 0); double side7_60633 = (truthy(({ const Value t132192 = o_60622; !truthy(t132192) ? t132192 : Value(less(get(o_60622, NM(114), SITE(90206)), Value(0.0), 0)); })) ? 1.0 : (-1.0)); double ds_60634 = (a2_60624 * dt_60609); double rear2_60635 = (num(s2_60625) - ((dir_60626 * num(L3_60627)) * 0.32)); Value front6_60636 = add(s2_60625, Value(((dir_60626 * num(L3_60627)) * 0.28)));
if ((less(out10_60628, Value(0.08), 1) && (!truthy(off3_60605) || !truthy(o_60622)))) {
{
Value kind3_60637 = ({ const Value t132193[] = {world_60610, s2_60625, made(SHAPE(1569), {white2_60606, wet7_60613})}; call(G.verge2_6158, undefined, t132193, uint32_t(3)); }); Value col_60638 = ({ const Value t132194 = self; ({ const Value t132195[] = {K_60599, kind3_60637, s2_60625}; invoke(t132194, NM(267), SITE(90207), t132195, uint32_t(3)); }); });
(void)({ const Value t132196 = self; ({ const Value t132197[] = {id_60630, kind3_60637, Value(rear2_60635), add(z_60629, Value((side7_60633 * 0.8))), v_60623, Value(ds_60634), ({ const Value t132198[] = {Value((num(out10_60628) * 1.6))}; call(G.clamp10_1598, undefined, t132198, uint32_t(1)); }), col_60638, Value(dir_60626)}; invoke(t132196, NM(543), SITE(90208), t132197, uint32_t(9)); }); });
if (!two7_60632) {
(void)({ const Value t132199 = self; ({ const Value t132200[] = {(truthy(o_60622) ? get(o_60622, NM(49), SITE(90209)) : TX(1346)), kind3_60637, front6_60636, add(z_60629, Value((side7_60633 * 0.8))), v_60623, Value((ds_60634 * 0.5)), ({ const Value t132201[] = {Value((num(out10_60628) * 1.6))}; call(G.clamp10_1598, undefined, t132201, uint32_t(1)); }), col_60638, Value(dir_60626)}; invoke(t132199, NM(543), SITE(90210), t132200, uint32_t(9)); }); });
}
}
} else {
if ((((((equal(made4_60631, TX(28)) && !truthy(off3_60605)) && equal(({ Value t132203; t132203 = ({ const Value t132204 = get(world_60610, NM(1743), SITE(90211)); if (t132204.none()) goto L132202; get(t132204, NM(66), SITE(90212)); }); L132202: t132203; }), Value(1.0))) && air_60615) && less(white2_60606, Value(0.3), 0)) && !less(wet7_60613, Value(0.3), 1))) {
{
double wide4_60639 = (two7_60632 ? 0.05 : (less(L3_60627, Value(7.0), 1) ? 1.05 : 0.78)); Value col_60640 = ({ const Value t132205 = self; ({ const Value t132206[] = {K_60599}; invoke(t132205, NM(186), SITE(90213), t132206, uint32_t(1)); }); }); double m3_60641 = ({ double t132209 = (1.0 - (0.6 * num(({ const Value t132207[] = {Value((num(wet7_60613) / 0.3))}; call(G.clamp10_1598, undefined, t132207, uint32_t(1)); })))); (t132209 * (truthy(o_60622) ? 1.0 : (1.0 + (0.5 * num(({ const Value t132208[] = {Value(((std::fabs(num(hard_60607)) - 3.0) / 6.0))}; call(G.clamp10_1598, undefined, t132208, uint32_t(1)); })))))); });
(void)({ const Value t132210 = self; ({ const Value t132211[] = {(truthy(o_60622) ? get(o_60622, NM(49), SITE(90214)) : TX(633)), Value(rear2_60635), z_60629, v_60623, Value(ds_60634), Value(m3_60641), col_60640, Value(dir_60626), Value(wide4_60639)}; invoke(t132210, NM(2948), SITE(90215), t132211, uint32_t(9)); }); });
if (!two7_60632) {
(void)({ const Value t132212 = self; ({ const Value t132213[] = {add((truthy(o_60622) ? get(o_60622, NM(49), SITE(90216)) : TX(633)), TX(1346)), front6_60636, z_60629, v_60623, Value(ds_60634), Value((m3_60641 * 0.35)), col_60640, Value(dir_60626), Value(wide4_60639), Value(1.0)}; invoke(t132212, NM(2948), SITE(90217), t132213, uint32_t(10)); }); });
}
(void)({ const Value t132214 = self; ({ const Value t132215[] = {id_60630, TX(1747), Value(rear2_60635), z_60629, v_60623, Value(ds_60634), Value(0.35), ({ const Value t132216 = self; ({ const Value t132217[] = {K_60599, s2_60625}; invoke(t132216, NM(1286), SITE(90218), t132217, uint32_t(2)); }); }), Value(dir_60626)}; invoke(t132214, NM(543), SITE(90219), t132215, uint32_t(9)); }); });
}
} else {
if ((equal(made4_60631, TX(28)) && !truthy(off3_60605))) {
{
Value Q2_60642 = ({ const Value t132219 = ({ Value t132218 = G.DIRT_253; element(t132218, get(land_60612, NM(49), SITE(90220))); }); truthy(t132219) ? t132219 : made(SHAPE(1570), {Value(1.0)}); }); bool moon3_60643 = !air_60615; Value kind3_60644 = (moon3_60643 ? TX(1577) : (less(white2_60606, Value(0.3), 1) ? TX(1744) : (less(wet7_60613, Value(0.3), 1) ? TX(1745) : TX(1747)))); Value col_60645 = ((moon3_60643 || equal(kind3_60644, TX(1744))) ? ({ const Value t132220 = self; ({ const Value t132221[] = {K_60599, kind3_60644, s2_60625}; invoke(t132220, NM(267), SITE(90221), t132221, uint32_t(3)); }); }) : ({ const Value t132222 = self; ({ const Value t132223[] = {K_60599, s2_60625}; invoke(t132222, NM(1286), SITE(90222), t132223, uint32_t(2)); }); }));
(void)({ const Value t132224 = self; ({ const Value t132225[] = {id_60630, kind3_60644, Value(rear2_60635), z_60629, v_60623, Value(ds_60634), Value(({ double t132230 = (equal(kind3_60644, TX(1747)) ? (truthy(({ Value t132227; t132227 = ({ const Value t132228 = get(world_60610, NM(1743), SITE(90224)); if (t132228.none()) goto L132226; get(t132228, NM(66), SITE(90225)); }); L132226: t132227; })) ? 1.0 : (0.3 * num(get(Q2_60642, NM(662), SITE(90223))))) : 0.24); (t132230 * (1.0 - (0.6 * num(({ const Value t132229[] = {wet7_60613}; call(G.clamp10_1598, undefined, t132229, uint32_t(1)); }))))); })), col_60645, Value(dir_60626)}; invoke(t132224, NM(543), SITE(90226), t132225, uint32_t(9)); }); });
}
}
}
}
if ((((((!truthy(o_60622) && less(wet7_60613, Value(0.3), 1)) && less(out10_60628, Value(0.08), 0)) && air_60615) && less(get(here3_60611, NM(104), SITE(90227)), Value((-1.0)), 1)) && less(white2_60606, Value(0.3), 0))) {
(void)({ const Value t132231 = self; ({ const Value t132232[] = {TX(2100), TX(766), Value(rear2_60635), z_60629, v_60623, Value(ds_60634), Value((0.75 * num(wet7_60613))), ({ const Value t132233 = K_60599; ({ const Value t132234[] = {get(get(K_60599, NM(171), SITE(90228)), NM(274), SITE(90229)), get(K_60599, NM(1021), SITE(90230)), Value(0.3)}; invoke(t132233, NM(234), SITE(90231), t132234, uint32_t(3)); }); }), Value(dir_60626)}; invoke(t132231, NM(543), SITE(90232), t132232, uint32_t(9)); }); });
}
if ((truthy(o_60622) ? ((less(get(o_60622, NM(1914), SITE(90233)), Value(0.0), 1) && less(get(o_60622, NM(167), SITE(90234)), Value(9.0), 1)) && less(get(o_60622, NM(535), SITE(90235)), Value(0.5), 1)) : ((std::fabs(num(get(T4_60600, NM(2751), SITE(90236)))) > 7.5) || (std::fabs(num(hard_60607)) > 8.2)))) {
{
if ((((less(out10_60628, Value(0.08), 0) && !equal(made4_60631, TX(28))) && less(wet7_60613, Value(0.3), 0)) && air_60615)) {
(void)({ const Value t132235 = self; ({ const Value t132236[] = {(truthy(o_60622) ? get(o_60622, NM(49), SITE(90237)) : TX(2383)), TX(763), Value(rear2_60635), z_60629, v_60623, Value(ds_60634), Value(0.28), ({ const Value t132237 = K_60599; ({ const Value t132238[] = {({ const Value t132239 = get(K_60599, NM(171), SITE(90238)); ({ const Value t132240[] = {listed({Value(206.0), Value(208.0), Value(210.0)})}; invoke(t132239, NM(267), SITE(90239), t132240, uint32_t(1)); }); }), get(get(K_60599, NM(171), SITE(90240)), NM(274), SITE(90241)), Value(0.3)}; invoke(t132237, NM(234), SITE(90242), t132238, uint32_t(3)); }); }), Value(dir_60626)}; invoke(t132235, NM(543), SITE(90243), t132236, uint32_t(9)); }); });
}
}
}
}
}
return undefined;
}
// real 54083
Value w9720(const Call& c) { (void)c;     Value sky2_60919 = c[0]; 
return ({ Obj* t132692 = object(2); copyInto(t132692, sky2_60919); t132692->put(NM(262), ({ Obj* t132693 = object(2); copyInto(t132693, get(sky2_60919, NM(262), SITE(90491))); t132693->put(NM(1620), ({ const Value t132694 = get(get(sky2_60919, NM(262), SITE(90492)), NM(1620), SITE(90493)); !t132694.none() ? t132694 : get(get(sky2_60919, NM(262), SITE(90494)), NM(327), SITE(90495)); })); Value{t132693}; })); Value{t132692}; });
}
// function 54809
Value w9777(const Call& c) { (void)c;   const Value l_61264 = c.fn->held_()[0];  Value a2_61265 = c[0]; Value p_61266 = c[1]; Value i_61267 = c[2]; 
Value q2_61268 = element(l_61264, ({ Value t133356 = add(i_61267, Value(1.0)); Jmod(num(t133356), num(lengthOf(l_61264, SITE(90984)))); }));
return Value(({ Value t133359 = add(a2_61265, Value(({ Value t133357 = element(p_61266, 0.0); (num(t133357) * num(element(q2_61268, 1.0))); }))); (num(t133359) - ({ Value t133358 = element(q2_61268, 0.0); (num(t133358) * num(element(p_61266, 1.0))); })); }));
}
// tower2 59341
Value w9811(const Call& c) { Globals& G = *now_; (void)c;     Value K_61455 = c[0]; Value P14_61456 = c[1]; Value a2_61457 = c[2]; Value w_61458 = c[3]; Value h4_61459 = c[4]; Value s2_61460 = c[5]; Value t133760 = c[6]; if (t133760.undef()) t133760 = G.PALE2_1764; Value col_61461 = t133760; Value t133761 = c[7]; if (t133761.undef()) t133761 = Value((-14.0)); Value low9_61462 = t133761; 
double n3_61463 = 9.0; Value L3_61464 = Value(array()); Value R__61465 = Value(array());
{ double e_61470 = 0.0;
for (; (e_61470 <= n3_61463); (e_61470 = (e_61470 + 1.0))) {
{
double u_61471 = (e_61470 / n3_61463); double t_61472 = (1.0 - (0.42 * Jpow(u_61471, 1.6)));
(void)({ const Value t133763 = L3_61464; ({ const Value t133764[] = {listed({Value((num(a2_61457) - (num(w_61458) * ((0.5 * t_61472) + (0.07 * (num(({ const Value t133765[] = {s2_61460, Value(e_61470)}; call(G.hash_224, undefined, t133765, uint32_t(2)); })) - 0.4)))))), Value((num(h4_61459) * u_61471))})}; invoke(t133763, NM(2), SITE(91198), t133764, uint32_t(1)); }); });
(void)({ const Value t133766 = R__61465; ({ const Value t133767[] = {listed({add(a2_61457, Value((num(w_61458) * ((0.5 * t_61472) + (0.07 * (num(({ const Value t133768[] = {s2_61460, Value(e_61470), Value(1.0)}; call(G.hash_224, undefined, t133768, uint32_t(3)); })) - 0.4)))))), Value((num(h4_61459) * u_61471))})}; invoke(t133766, NM(2), SITE(91199), t133767, uint32_t(1)); }); });
}
} }
Value top2_61466 = listed({listed({Value((num(a2_61457) - (num(w_61458) * 0.2))), Value((num(h4_61459) * 1.03))}), listed({Value((num(a2_61457) - (num(w_61458) * 0.06))), Value((num(h4_61459) * (1.06 + (0.06 * num(({ const Value t133769[] = {s2_61460, Value(7.0)}; call(G.hash_224, undefined, t133769, uint32_t(2)); }))))))}), listed({add(a2_61457, Value((num(w_61458) * 0.08))), Value((num(h4_61459) * 1.02))}), listed({add(a2_61457, Value((num(w_61458) * 0.2))), Value((num(h4_61459) * 1.045))})});
(void)({ const Value t133770 = P14_61456; ({ const Value t133771[] = {({ Arr* t133772 = array(5); t133772->push(listed({Value((num(a2_61457) - (num(w_61458) * 0.62))), low9_61462})); spread(t133772, L3_61464); spread(t133772, top2_61466); spread(t133772, ({ const Value t133773 = R__61465; invoke(t133773, NM(201), SITE(91200), nullptr, uint32_t(0)); })); t133772->push(listed({add(a2_61457, Value((num(w_61458) * 0.64))), low9_61462})); Value{t133772}; }), ({ const Value t133774 = K_61455; ({ const Value t133775[] = {col_61461, Value(0.22)}; invoke(t133774, NM(281), SITE(91201), t133775, uint32_t(2)); }); })}; invoke(t133770, NM(245), SITE(91202), t133771, uint32_t(2)); }); });
(void)({ const Value t133776 = P14_61456; ({ const Value t133777[] = {({ Arr* t133778 = array(5); t133778->push(listed({add(a2_61457, Value((num(w_61458) * 0.06))), Value((num(h4_61459) * 1.02))})); spread(t133778, ({ const Value t133779 = R__61465; ({ const Value t133780[] = {Value(function(w9812, "", 1, {}, 2))}; invoke(t133779, NM(16), SITE(91203), t133780, uint32_t(1)); }); })); t133778->push(listed({add(a2_61457, Value((num(w_61458) * 0.64))), low9_61462})); t133778->push(listed({add(a2_61457, Value((num(w_61458) * 0.1))), low9_61462})); t133778->push(listed({add(a2_61457, Value((num(w_61458) * 0.16))), Value((num(h4_61459) * 0.4))})); Value{t133778}; }), Value(0.2)}; invoke(t133776, NM(250), SITE(91204), t133777, uint32_t(2)); }); });
Value q2_61467 = Value(array());
{ double e_61475 = 1.0;
for (; (e_61475 < 8.0); (e_61475 = (e_61475 + 1.0))) {
{
double u_61476 = (e_61475 / 8.0); double k_61477 = (0.4 * (1.0 - (0.4 * u_61476)));
(void)({ const Value t133782 = q2_61467; ({ const Value t133783[] = {listed({listed({Value((num(a2_61457) - (num(w_61458) * k_61477))), Value((num(h4_61459) * u_61476))}), listed({Value((num(a2_61457) - ((num(w_61458) * k_61477) * 0.2))), Value((num(h4_61459) * (u_61476 + 0.012)))}), listed({add(a2_61457, Value(({ double t133785 = (num(w_61458) * k_61477); (t133785 * num(({ const Value t133784[] = {s2_61460, Value(e_61475), Value(3.0)}; call(G.hash_224, undefined, t133784, uint32_t(3)); }))); }))), Value((num(h4_61459) * (u_61476 - 0.01)))})})}; invoke(t133782, NM(2), SITE(91205), t133783, uint32_t(1)); }); });
}
} }
(void)({ const Value t133786 = P14_61456; ({ const Value t133787[] = {q2_61467, ({ const Value t133788 = K_61455; ({ const Value t133789[] = {(less(get(K_61455, NM(332), SITE(91206)), Value(0.4), 1) ? listed({Value(226.0), Value(232.0), Value(238.0)}) : listed({Value(104.0), Value(88.0), Value(78.0)})), Value(0.55)}; invoke(t133788, NM(233), SITE(91207), t133789, uint32_t(2)); }); }), Value(0.9)}; invoke(t133786, NM(246), SITE(91208), t133787, uint32_t(3)); }); });
Value v_61468 = Value(array());
{ double e_61478 = 0.0;
for (; (e_61478 < 5.0); (e_61478 = (e_61478 + 1.0))) {
{
Value x_61479 = add(a2_61457, Value(((num(w_61458) * (num(({ const Value t133791[] = {s2_61460, Value(e_61478), Value(5.0)}; call(G.hash_224, undefined, t133791, uint32_t(3)); })) - 0.5)) * 0.7))); double y_61480 = (num(h4_61459) * (0.35 + (0.55 * num(({ const Value t133792[] = {s2_61460, Value(e_61478), Value(6.0)}; call(G.hash_224, undefined, t133792, uint32_t(3)); })))));
(void)({ const Value t133793 = v_61468; ({ const Value t133794[] = {listed({listed({x_61479, Value(y_61480)}), listed({add(x_61479, Value((num(w_61458) * 0.03))), Value((y_61480 - (num(h4_61459) * 0.16)))}), listed({Value((num(x_61479) - (num(w_61458) * 0.01))), Value((y_61480 - (num(h4_61459) * 0.3)))})})}; invoke(t133793, NM(2), SITE(91209), t133794, uint32_t(1)); }); });
}
} }
(void)({ const Value t133795 = P14_61456; ({ const Value t133796[] = {v_61468, ({ const Value t133797 = K_61455; ({ const Value t133798[] = {G.BLACK2_393, Value(0.3)}; invoke(t133797, NM(233), SITE(91210), t133798, uint32_t(2)); }); }), Value(0.8)}; invoke(t133795, NM(246), SITE(91211), t133796, uint32_t(3)); }); });
Value f3_61469 = ({ const Value t133799 = get(get(K_61455, NM(171), SITE(91212)), NM(612), SITE(91213)); truthy(t133799) ? t133799 : Value(0.0); });
if (less(f3_61469, Value(0.05), 1)) {
{
(void)({ const Value t133800 = P14_61456; ({ const Value t133801[] = {({ Arr* t133802 = array(5); t133802->push(listed({Value((num(a2_61457) - (num(w_61458) * 0.5))), Value((num(h4_61459) * 0.2))})); spread(t133802, ({ const Value t133803 = L3_61464; ({ const Value t133804[] = {Value(2.0)}; invoke(t133803, NM(211), SITE(91214), t133804, uint32_t(1)); }); })); spread(t133802, top2_61466); t133802->push(listed({add(a2_61457, Value((num(w_61458) * 0.3))), Value((num(h4_61459) * 0.9))})); t133802->push(listed({add(a2_61457, Value((num(w_61458) * 0.1))), Value((num(h4_61459) * 0.2))})); Value{t133802}; })}; invoke(t133800, NM(244), SITE(91215), t133801, uint32_t(1)); }); });
(void)({ Value t133808 = get(K_61455, NM(128), SITE(91217)); ({ const Value t133807 = ({ const Value t133805 = K_61455; ({ const Value t133806[] = {listed({Value(232.0), Value(128.0), Value(96.0)}), Value((0.4 * num(f3_61469)))}; invoke(t133805, NM(233), SITE(91216), t133806, uint32_t(2)); }); }); set(t133808, NM(25), t133807, SITE(91218)); t133807; }); });
(void)({ const Value t133809 = get(K_61455, NM(128), SITE(91219)); invoke(t133809, NM(161), SITE(91220), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// out3 60116
Value w9872(const Call& c) { (void)c;     Value K_61942 = c[0]; 
return Value((less(get(get(K_61942, NM(120), SITE(92080)), NM(103), SITE(92081)), Value(0.3), 0) && less(get(get(K_61942, NM(171), SITE(92082)), NM(352), SITE(92083)), Value((-14.0)), 1)));
}
// regions3 60479
Value w9919(const Call& c) { Globals& G = *now_; (void)c;     Value village_62155 = c[0]; 
return made(SHAPE(1584), {({ Obj* t135798 = object(15); copyInto(t135798, village_62155); t135798->put(NM(64), TX(7233)); t135798->put(NM(446), TX(7234)); t135798->put(NM(1507), Value(true)); t135798->put(NM(537), G.shape5_1787); t135798->put(NM(652), listed({Value(780.0), Value(1840.0), listed({Value(44.0), Value(66.0), Value(50.0)})})); t135798->put(NM(86), Value(0.0)); t135798->put(NM(219), Value(0.3)); t135798->put(NM(1407), Value(0.0)); t135798->put(NM(1354), Value(0.02)); t135798->put(NM(423), Value(60.0)); t135798->put(NM(441), Value(6.0)); t135798->put(NM(457), listed({Value(1000.0), Value(1400.0)})); t135798->put(NM(455), listed({listed({TX(7231), Value(120.0), Value(121.0), Value(1.0)}), listed({TX(7232), Value(94.0), Value(94.5), Value(1.0)}), listed({TX(7235), Value(62.0), Value(63.0), Value(1.0)}), listed({TX(7236), Value(96.0), Value(97.0), Value(1.0)}), listed({TX(7237), Value(68.0), Value(74.0), Value(1.0)}), listed({TX(7231), Value(120.0), Value(121.0), Value(1.0)}), listed({TX(7232), Value(94.0), Value(94.5), Value(1.0)})})); t135798->put(NM(1131), listed({listed({TX(7238), Value(5.0), Value(0.0), Value(0.0), Value(0.0), G.snow_1808}), listed({TX(7239), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.snow_1808}), listed({TX(7240), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.snow_1808}), listed({TX(7241), Value(1.6), Value(53.0), Value(56.0), Value(0.0), G.snow_1808}), listed({TX(7242), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.snow_1808}), listed({TX(7243), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.snow_1808}), listed({TX(7244), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.snow_1808}), listed({TX(7245), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.open2_1807}), listed({TX(6499), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open2_1807}), listed({TX(6500), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open2_1807}), listed({TX(3627), Value(1.2), Value(53.0), Value(56.0), Value(0.0), G.open2_1807}), listed({TX(6504), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(7246), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(1809), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(2129), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(7247), Value(0.7), Value(53.0), Value(56.0), Value(0.0), G.open2_1807}), listed({TX(1814), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1811), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.open2_1807})})); Value{t135798}; })});
}
// single 60541
Value w9934(const Call& c) { (void)c;     Value f3_62225 = c[0]; 
return Value(function(w9935, "", 3, {f3_62225}, 2));
}
// function 62712
Value w10141(const Call& c) { (void)c;     Value b_63094 = c[0]; 
return listed({listed({Value((-9.7)), b_63094}), listed({Value(9.7), b_63094})});
}
// d 63248
Value f10182(Value q2_63413, Value K_63397, Value z_63399) { Globals& G = *now_; 
return ({ const Value t138844 = K_63397; ({ const Value t138845[] = {({ const Value t138846 = K_63397; ({ const Value t138847[] = {({ const Value t138848 = K_63397; ({ const Value t138849[] = {({ const Value t138850 = K_63397; ({ const Value t138851[] = {z_63399, ({ const Value t138852 = get(K_63397, NM(171), SITE(94321)); ({ const Value t138853[] = {({ const Value t138854 = K_63397; ({ const Value t138855[] = {q2_63413}; invoke(t138854, NM(1471), SITE(94322), t138855, uint32_t(1)); }); })}; invoke(t138852, NM(267), SITE(94323), t138853, uint32_t(1)); }); })}; invoke(t138850, NM(284), SITE(94324), t138851, uint32_t(2)); }); }), get(get(K_63397, NM(171), SITE(94325)), NM(78), SITE(94326)), Value((0.3 * num(get(get(K_63397, NM(171), SITE(94327)), NM(203), SITE(94328)))))}; invoke(t138848, NM(234), SITE(94329), t138849, uint32_t(3)); }); }), G.BLACK8_1884, Value(0.02)}; invoke(t138846, NM(234), SITE(94330), t138847, uint32_t(3)); }); })}; invoke(t138844, NM(233), SITE(94331), t138845, uint32_t(1)); }); });
}
// localcasino 66296
Value w10436(const Call& c) { Globals& G = *now_; (void)c;     Value K_64604 = c[0]; Value i_64605 = c[1]; Value T4_64606 = c[2]; 
(void)({ const Value t141447[] = {K_64604, i_64605, Value(function(w10437, "", 0, {K_64604, T4_64606, i_64605}, 2))}; call(G.rooted_2048, undefined, t141447, uint32_t(3)); });
(void)({ const Value t141448[] = {K_64604, i_64605, Value(Jmax(53.0, (num(get(i_64605, NM(108), SITE(95899))) - 5.0))), ({ const Value t141449 = global(NM(154), SITE(95900)); ({ const Value t141450[] = {made(SHAPE(11), {Value(7.0)}), Value(function(w10438, "", 2, {i_64605}, 2))}; invoke(t141449, NM(100), SITE(95901), t141450, uint32_t(2)); }); })}; call(G.cars2_2046, undefined, t141448, uint32_t(4)); });
return undefined;
}
// function 66320
Value w10440(const Call& c) { Globals& G = *now_; (void)c;   const Value K_64615 = c.fn->held_()[0]; const Value T4_64617 = c.fn->held_()[1]; const Value i_64616 = c.fn->held_()[2];   
Value P14_64618 = ({ const Value t141504[] = {K_64615, T4_64617}; call(G.kit3_2039, undefined, t141504, uint32_t(2)); });
(void)({ const Value t141505 = P14_64618; ({ const Value t141506[] = {listed({listed({Value((-36.0)), Value((-2.0))}), listed({Value((-36.0)), Value(6.0)}), listed({Value((-4.0)), Value(15.0)}), listed({Value(30.0), Value(8.0)}), listed({Value(38.0), Value(6.0)}), listed({Value(38.0), Value((-2.0))})}), listed({Value(222.0), Value(214.0), Value(200.0)})}; invoke(t141505, NM(245), SITE(95938), t141506, uint32_t(2)); }); });
(void)({ const Value t141507 = P14_64618; ({ const Value t141508[] = {listed({listed({Value((-37.0)), Value(6.0)}), listed({Value((-4.0)), Value(16.4)}), listed({Value(39.0), Value(6.8)}), listed({Value(39.0), Value(6.0)}), listed({Value((-4.0)), Value(15.0)}), listed({Value((-37.0)), Value(5.0)})}), ({ const Value t141509 = P14_64618; ({ const Value t141510[] = {listed({Value(146.0), Value(132.0), Value(122.0)})}; invoke(t141509, NM(249), SITE(95939), t141510, uint32_t(1)); }); })}; invoke(t141507, NM(245), SITE(95940), t141508, uint32_t(2)); }); });
(void)({ const Value t141511 = P14_64618; ({ const Value t141512[] = {listed({listed({Value((-10.0)), Value((-1.0))}), listed({Value((-10.0)), Value(11.0)}), listed({Value((-4.0)), Value(13.4)}), listed({Value(4.0), Value(11.6)}), listed({Value(4.0), Value((-1.0))})}), ({ const Value t141513 = K_64615; ({ const Value t141514[] = {({ const Value t141515 = K_64615; ({ const Value t141516[] = {({ const Value t141517 = get(K_64615, NM(171), SITE(95941)); ({ const Value t141518[] = {listed({Value(96.0), Value(128.0), Value(144.0)})}; invoke(t141517, NM(267), SITE(95942), t141518, uint32_t(1)); }); }), G.WARM4_392, Value((0.6 * num(({ const Value t141519 = get(K_64615, NM(171), SITE(95943)); ({ const Value t141520[] = {Value(0.5), Value(1.0), Value((-2.0)), Value(1.0)}; invoke(t141519, NM(101), SITE(95944), t141520, uint32_t(4)); }); }))))}; invoke(t141515, NM(234), SITE(95945), t141516, uint32_t(3)); }); })}; invoke(t141513, NM(233), SITE(95946), t141514, uint32_t(1)); }); })}; invoke(t141511, NM(245), SITE(95947), t141512, uint32_t(2)); }); });
(void)({ const Value t141521 = P14_64618; ({ const Value t141522[] = {({ const Value t141523 = listed({Value((-7.0)), Value((-4.0)), Value((-1.0)), Value(1.6)}); ({ const Value t141524[] = {Value(function(w10441, "", 1, {}, 2))}; invoke(t141523, NM(16), SITE(95948), t141524, uint32_t(1)); }); }), listed({Value(222.0), Value(214.0), Value(200.0)}), Value(1.0)}; invoke(t141521, NM(246), SITE(95949), t141522, uint32_t(3)); }); });
(void)({ const Value t141525 = P14_64618; ({ const Value t141526[] = {listed({listed({Value(20.0), Value((-1.0))}), listed({Value(21.0), Value(27.0)}), listed({Value(22.0), Value(27.0)}), listed({Value(23.0), Value((-1.0))})}), listed({Value(226.0), Value(220.0), Value(208.0)})}; invoke(t141525, NM(245), SITE(95950), t141526, uint32_t(2)); }); });
(void)({ const Value t141527 = P14_64618; ({ const Value t141528[] = {listed({listed({listed({Value(21.5), Value(27.0)}), listed({Value(21.5), Value(33.0)})}), listed({listed({Value(19.9), Value(31.0)}), listed({Value(23.1), Value(31.0)})})}), listed({Value(226.0), Value(220.0), Value(208.0)}), Value(1.8)}; invoke(t141527, NM(246), SITE(95951), t141528, uint32_t(3)); }); });
(void)({ const Value t141529 = P14_64618; ({ const Value t141530[] = {Value((-32.0)), Value(1.0), Value(5.0), Value(1.0), Value(4.2), Value(0.0), Value(2.0), Value(2.4), get(i_64616, NM(106), SITE(95952))}; invoke(t141529, NM(254), SITE(95953), t141530, uint32_t(9)); }); });
for (Walk t141531(listed({Value((-40.0)), Value(10.0), Value(14.0), Value(30.0), Value(42.0)})); t141531.next();) { Value a2_64620 = t141531.now();
(void)({ const Value t141532[] = {P14_64618, a2_64620, Value((-1.0)), Value(8.0), Value(double(i32(num(a2_64620)) & i32(15.0)))}; call(G.palm_1770, undefined, t141532, uint32_t(5)); });
}
return undefined;
}
// function 67577
Value w10576(const Call& c) { (void)c;     Value a2_65423 = c[0]; 
return listed({listed({a2_65423, Value(1.02)}), listed({a2_65423, Value(1.36)})});
}
// each 70366
Value w10868(const Call& c) { (void)c;     Value j_66902 = c[0]; 
return made(SHAPE(1719), {Value(!(Jmod(num(j_66902), 3.0) == 0.0))});
}
// oryxes 70392
Value w10877(const Call& c) { Globals& G = *now_; (void)c;     Value K_66926 = c[0]; Value q2_66927 = c[1]; Value T4_66928 = c[2]; 
if (less(({ const Value t146894 = T4_66928; ({ const Value t146895[] = {Value(2.0)}; invoke(t146894, NM(126), SITE(99137), t146895, uint32_t(1)); }); }), Value(0.3), 0)) {
(void)f2609(K_66926, q2_66927, T4_66928, TX(7947), Value(3.0), 4.6, 1.2, 110.0, undefined);
} else {
(void)({ Value t146897 = ({ const Value t146896[] = {T4_66928, Value(1.0), Value(2.0), Value(7.0)}; call(G.some_2159, undefined, t146896, uint32_t(4)); }); f2607(K_66926, q2_66927, T4_66928, TX(7947), t146897, 22.0, made(SHAPE(1729), {Value(0.1)})); });
}
return undefined;
}
// whalebones 70736
Value w10926(const Call& c) { Globals& G = *now_; (void)c;     Value K_67186 = c[0]; Value q2_67187 = c[1]; Value T4_67188 = c[2]; 
Value P14_67189 = ({ const Value t147775[] = {K_67186, q2_67187, T4_67188}; call(G.straight2_2158, undefined, t147775, uint32_t(3)); }); Value bone2_67190 = ({ const Value t147776 = T4_67188; ({ const Value t147777[] = {listed({Value(226.0), Value(218.0), Value(200.0)})}; invoke(t147776, NM(161), SITE(99686), t147777, uint32_t(1)); }); }); Value dark5_67191 = ({ const Value t147778 = T4_67188; ({ const Value t147779[] = {listed({Value(178.0), Value(168.0), Value(148.0)})}; invoke(t147778, NM(161), SITE(99687), t147779, uint32_t(1)); }); });
{ double e_67204 = 0.0;
for (; (e_67204 < 5.0); (e_67204 = (e_67204 + 1.0))) {
(void)({ const Value t147781 = P14_67189; ({ const Value t147782[] = {f10927(listed({listed({Value(((-3.0) - (e_67204 * 0.4))), Value(0.0)}), listed({Value(((-3.0) - (e_67204 * 0.4))), Value((0.32 - (0.03 * e_67204))), Value(((-2.82) - (e_67204 * 0.4))), Value((0.32 - (0.03 * e_67204)))}), listed({Value(((-2.64) - (e_67204 * 0.4))), Value((0.32 - (0.03 * e_67204))), Value(((-2.64) - (e_67204 * 0.4))), Value(0.0)})})), (truthy(double(i32(e_67204) & i32(1.0))) ? dark5_67191 : bone2_67190)}; invoke(t147781, NM(245), SITE(99688), t147782, uint32_t(2)); }); });
} }
{ double e_67205 = 0.0;
for (; (e_67205 < 6.0); (e_67205 = (e_67205 + 1.0))) {
{
double a2_67206 = ((-2.3) + (e_67205 * 0.52)); double h4_67207 = ({ double t147784 = (2.2 - (0.17 * std::fabs((e_67205 - 2.0)))); (t147784 + (0.1 * std::sin((e_67205 * 5.0)))); });
(void)({ const Value t147785 = P14_67189; ({ const Value t147786[] = {f10927(listed({listed({Value(a2_67206), Value(0.0)}), listed({Value((a2_67206 - 0.12)), Value((h4_67207 * 0.72)), Value((a2_67206 + 0.42)), Value((h4_67207 * 0.95))}), listed({Value((a2_67206 + 0.62)), Value((h4_67207 * 1.03)), Value((a2_67206 + 1.0)), Value((h4_67207 * 1.02))}), listed({Value((a2_67206 + 0.66)), Value((h4_67207 * 0.96)), Value((a2_67206 + 0.5)), Value((h4_67207 * 0.86))}), listed({Value((a2_67206 + 0.12)), Value((h4_67207 * 0.62)), Value((a2_67206 + 0.17)), Value(0.0)})})), bone2_67190}; invoke(t147785, NM(245), SITE(99689), t147786, uint32_t(2)); }); });
}
} }
(void)({ const Value t147787 = P14_67189; ({ const Value t147788[] = {f10927(listed({listed({Value(1.6), Value(0.0)}), listed({Value(1.5), Value(0.6), Value(2.1), Value(0.78)}), listed({Value(2.7), Value(0.84), Value(3.4), Value(0.42)}), listed({Value(4.3), Value(0.22), Value(5.2), Value(0.06)}), listed({Value(5.2), Value(0.0), Value(5.1), Value(0.0)})})), bone2_67190}; invoke(t147787, NM(245), SITE(99690), t147788, uint32_t(2)); }); });
(void)({ const Value t147789 = P14_67189; ({ const Value t147790[] = {f10927(listed({listed({Value(2.1), Value(0.5)}), listed({Value(2.22), Value(0.64), Value(2.38), Value(0.5)}), listed({Value(2.24), Value(0.38), Value(2.1), Value(0.5)})})), dark5_67191}; invoke(t147789, NM(245), SITE(99691), t147790, uint32_t(2)); }); });
return undefined;
}
// shops 71054
Value w10966(const Call& c) { Globals& G = *now_; (void)c;     Value K_67403 = c[0]; Value i_67404 = c[1]; Value T4_67405 = c[2]; 
if (!truthy(({ const Value t148330[] = {K_67403, i_67404, Value((-24.0)), Value(26.0)}; call(G.wide2_2179, undefined, t148330, uint32_t(4)); }))) {
return undefined;
}
double x_67406 = (-20.0);
{ Box* e_67407 = box(Value(0.0));
for (bool t148331 = false;; t148331 = true) { if (t148331) { e_67407 = box(e_67407->v); (e_67407->v = Value((num(e_67407->v) + 1.0)));
 } if (!less(e_67407->v, Value(4.0), 0)) break;
{
Value P14_67408 = ({ const Value t148332[] = {K_67403, i_67404, T4_67405, Value(x_67406)}; call(G.at5_2178, undefined, t148332, uint32_t(4)); }); double w_67409 = ({ Value t148333 = Value(function(w10967, "", 1, {i_67404, Value(reinterpret_cast<uint64_t>(e_67407), 0)}, 2)); Value t148334 = get(T4_67405, NM(240), SITE(100063)); f2624(K_67403, P14_67408, t148333, t148334, num(add(Value(7.0), e_67407->v))); });
(void)(x_67406 = ({ double t148337 = x_67406; (t148337 + ((w_67409 + 1.4) + (2.0 * num(({ const Value t148335 = T4_67405; ({ const Value t148336[] = {add(e_67407->v, Value(5.0))}; invoke(t148335, NM(126), SITE(100064), t148336, uint32_t(1)); }); }))))); }));
}
} }
{ double j_67411 = 0.0;
for (; (j_67411 < 5.0); (j_67411 = (j_67411 + 1.0))) {
(void)({ const Value t148339 = K_67403; ({ const Value t148340[] = {Value(({ double t148344 = ({ double t148341 = (num(get(i_67404, NM(77), SITE(100065))) - 17.0); (t148341 + (j_67411 * 8.0)); }); (t148344 + (num(({ const Value t148342 = T4_67405; ({ const Value t148343[] = {Value((30.0 + j_67411))}; invoke(t148342, NM(126), SITE(100066), t148343, uint32_t(1)); }); })) * 3.0)); })), Value((num(get(i_67404, NM(108), SITE(100067))) - 1.4)), ({ Obj* t148345 = object(3); copyInto(t148345, ({ const Value t148346 = K_67403; ({ const Value t148347[] = {Value(Jmod(num(({ Value t148348 = get(i_67404, NM(106), SITE(100068)); add(t148348, Value(j_67411)); })), 71.0))}; invoke(t148346, NM(353), SITE(100069), t148347, uint32_t(1)); }); })); t148345->put(NM(113), ({ Value t148349 = listed({TX(61), TX(866), TX(59), TX(61), TX(959)}); element(t148349, j_67411); })); t148345->put(NM(114), Value((truthy(double(i32(j_67411) & i32(1.0))) ? (-1.0) : 1.0))); Value{t148345}; })}; invoke(t148339, NM(125), SITE(100070), t148340, uint32_t(3)); }); });
} }
(void)({ const Value t148350 = K_67403; ({ const Value t148351[] = {made(SHAPE(1746), {TX(1287), add(get(i_67404, NM(77), SITE(100071)), Value(21.0)), Value(1.0), Value(0.0), Value(5.0), TX(6561), Value(0.0), Value(1.0), Value(true), TX(7968)}), Value((num(get(i_67404, NM(108), SITE(100072))) - 2.5)), get(get(K_67403, NM(119), SITE(100073)), NM(40), SITE(100074))}; invoke(t148350, NM(1473), SITE(100075), t148351, uint32_t(3)); }); });
return undefined;
}
// function 72441
Value w11094(const Call& c) { (void)c;   const Value P14_68001 = c.fn->held_()[0]; const Value mat5_68002 = c.fn->held_()[1]; const Value S37_68000 = c.fn->held_()[2];   
{ double k_68004 = 0.0;
for (; (k_68004 < 2.0); (k_68004 = (k_68004 + 1.0))) {
{ double e_68005 = 0.0;
for (; (e_68005 < 9.0); (e_68005 = (e_68005 + 1.0))) {
{
double x_68006 = ({ double t150225 = ((-1.75) + (e_68005 * 0.43)); (t150225 + (k_68004 * 0.06)); }); double y_68007 = (0.08 + (k_68004 * 0.22));
(void)({ const Value t150226 = P14_68001; ({ const Value t150227[] = {listed({listed({Value((x_68006 - 0.15)), Value(y_68007)}), listed({Value((x_68006 - 0.15)), Value((y_68007 + 0.13))}), listed({Value(x_68006), Value((y_68007 + 0.1))}), listed({Value((x_68006 + 0.16)), Value((y_68007 + 0.05))}), listed({Value((x_68006 + 0.16)), Value(y_68007)})}), ({ const Value t150228[] = {({ Value t150231 = listed({listed({Value(52.0), Value(48.0), Value(50.0)}), listed({Value(226.0), Value(222.0), Value(212.0)}), listed({Value(150.0), Value(88.0), Value(58.0)}), listed({Value(190.0), Value(58.0), Value(50.0)}), listed({Value(70.0), Value(92.0), Value(130.0)})}); element(t150231, Jmod(double(i32(num(({ double t150230 = ({ double t150229 = (e_68005 * 2.0); (t150229 + k_68004); }); add(Value(t150230), get(S37_68000, NM(110), SITE(101336))); }))) & i32(31.0)), 5.0)); })}; call(mat5_68002, undefined, t150228, uint32_t(1)); }), Value(false)}; invoke(t150226, NM(245), SITE(101337), t150227, uint32_t(3)); }); });
}
} }
} }
return undefined;
}
// tiger 74882
Value w11277(const Call& c) { Globals& G = *now_; (void)c;     Value K_69259 = c[0]; Value q2_69260 = c[1]; Value T4_69261 = c[2]; 
const Value t153709 = K_69259; needObject(t153709); Value c2_69262 = get(t153709, NM(128), SITE(103552)); Value css12_69263 = get(t153709, NM(233), SITE(103553)); Value L3_69264 = get(t153709, NM(171), SITE(103554)); double a2_69265 = ({ double t153712 = ((std::fabs(({ Value t153710 = get(K_69259, NM(77), SITE(103555)); (num(t153710) - num(get(q2_69260, NM(77), SITE(103556)))); })) < 46.0) ? 0.95 : 0.4); (t153712 * num(({ const Value t153711[] = {get(L3_69264, NM(203), SITE(103557)), Value(0.3), Value(0.9)}; call(G.ease_223, undefined, t153711, uint32_t(3)); }))); }); double y_69266 = ({ Value t153713 = get(T4_69261, NM(8), SITE(103558)); (num(t153713) - (0.75 * num(get(T4_69261, NM(235), SITE(103559))))); });
if ((less(get(L3_69264, NM(203), SITE(103560)), Value(0.3), 0) || (Jmod(num(get(K_69259, NM(123), SITE(103561))), 5.0) < 0.16))) {
return undefined;
}
(void)({ const Value t153714[] = {K_69259, get(T4_69261, NM(7), SITE(103562)), Value(y_69266), Value(7.0), listed({Value(190.0), Value(255.0), Value(150.0)}), Value((0.25 * a2_69265))}; call(G.glow2_2239, undefined, t153714, uint32_t(6)); });
(void)({ const Value t153716 = ({ const Value t153715[] = {listed({Value(210.0), Value(255.0), Value(160.0)}), Value(a2_69265)}; call(css12_69263, undefined, t153715, uint32_t(2)); }); set(c2_69262, NM(25), t153716, SITE(103563)); t153716; });
for (Walk t153717(listed({Value((-1.0)), Value(1.0)})); t153717.next();) { Value d_69267 = t153717.now();
{
(void)({ const Value t153718 = c2_69262; invoke(t153718, NM(159), SITE(103564), nullptr, uint32_t(0)); });
(void)({ const Value t153719 = c2_69262; ({ const Value t153720[] = {({ Value t153722 = get(T4_69261, NM(7), SITE(103565)); add(t153722, Value(({ double t153721 = (num(d_69267) * 0.14); (t153721 * num(get(T4_69261, NM(235), SITE(103566)))); }))); }), Value(y_69266), Value(1.5), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU39_2227)}; invoke(t153719, NM(160), SITE(103567), t153720, uint32_t(7)); }); });
(void)({ const Value t153723 = c2_69262; invoke(t153723, NM(161), SITE(103568), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t153725 = ({ const Value t153724[] = {K_69259, get(T4_69261, NM(7), SITE(103569)), get(T4_69261, NM(8), SITE(103570)), get(T4_69261, NM(235), SITE(103571)), get(T4_69261, NM(239), SITE(103572))}; call(G.pen5_2238, undefined, t153724, uint32_t(5)); }); ({ const Value t153726[] = {listed({listed({Value((-0.32)), Value(0.5)}), listed({Value((-0.36)), Value(1.0), Value((-0.24)), Value(1.02)}), listed({Value((-0.2)), Value(0.94), Value(0.0), Value(0.96)}), listed({Value(0.2), Value(0.94), Value(0.24), Value(1.02)}), listed({Value(0.36), Value(1.0), Value(0.32), Value(0.5)})}), null, ({ const Value t153727[] = {get(K_69259, NM(48), SITE(103573)), Value(0.3)}; call(css12_69263, undefined, t153727, uint32_t(2)); })}; invoke(t153725, NM(481), SITE(103574), t153726, uint32_t(3)); }); });
return undefined;
}
// function 76067
Value w11326(const Call& c) { (void)c;   const Value K_69546 = c.fn->held_()[0];  Value q2_69549 = c[0]; 
return Value(((equal(get(q2_69549, NM(56), SITE(104006)), TX(52)) && ({ double t154393 = (num(get(q2_69549, NM(77), SITE(104007))) - 700.0); less(Value(t154393), get(K_69546, NM(77), SITE(104008)), 0); })) && ({ Value t154394 = add(get(q2_69549, NM(75), SITE(104009)), Value(700.0)); less(t154394, get(K_69546, NM(77), SITE(104010)), 1); })));
}
// PT2 77182
Value w11417(const Call& c) { Globals& G = *now_; (void)c;     Value K_70338 = c[0]; Value i_70339 = c[1]; Value T4_70340 = c[2]; Value t156837 = c[3]; if (t156837.undef()) t156837 = Value(1.0); Value dir_70341 = t156837; 
(void)({ const double t156838 = 0.9; set(get(K_70338, NM(128), SITE(105498)), NM(162), Value(t156838), SITE(105499)); t156838; });
return ({ const Value t156839[] = {K_70338, get(T4_70340, NM(83), SITE(105500)), add(({ const Value t156840 = K_70338; ({ const Value t156841[] = {({ const Value t156842 = get(K_70338, NM(119), SITE(105501)); ({ const Value t156843[] = {get(i_70339, NM(77), SITE(105502))}; invoke(t156842, NM(40), SITE(105503), t156843, uint32_t(1)); }); }), get(i_70339, NM(108), SITE(105504))}; invoke(t156840, NM(297), SITE(105505), t156841, uint32_t(2)); }); }), Value(2.0)), get(T4_70340, NM(235), SITE(105506)), get(T4_70340, NM(48), SITE(105507)), dir_70341}; call(G.pen5_2238, undefined, t156839, uint32_t(6)); });
}
// woolstore 78331
Value w11506(const Call& c) { Globals& G = *now_; (void)c;     Value K_70937 = c[0]; Value i_70938 = c[1]; Value T4_70939 = c[2]; 
Value P14_70940 = ({ const Value t158599[] = {K_70937, T4_70939, ({ const Value t158600[] = {T4_70939}; call(G.flip_2350, undefined, t158600, uint32_t(1)); })}; call(G.P02_2347, undefined, t158599, uint32_t(3)); }); const Value t158601 = T4_70939; needObject(t158601); Value r_70941 = get(t158601, NM(126), SITE(106467));
(void)({ const Value t158602 = P14_70940; ({ const Value t158603[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(4.0), ({ const Value t158604 = T4_70939; ({ const Value t158605[] = {listed({Value(176.0), Value(172.0), Value(160.0)})}; invoke(t158604, NM(240), SITE(106468), t158605, uint32_t(1)); }); })}; invoke(t158602, NM(82), SITE(106469), t158603, uint32_t(5)); }); });
(void)({ const Value t158606 = P14_70940; ({ const Value t158607[] = {listed({listed({Value((-9.6)), Value(3.9)}), listed({Value(0.0), Value(6.6)}), listed({Value(9.6), Value(3.9)})}), ({ const Value t158608 = T4_70939; ({ const Value t158609[] = {({ Value t158611 = listed({listed({Value(150.0), Value(84.0), Value(66.0)}), listed({Value(96.0), Value(126.0), Value(122.0)})}); element(t158611, double(i32((num(({ const Value t158610[] = {Value(1.0)}; call(r_70941, undefined, t158610, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t158608, NM(240), SITE(106470), t158609, uint32_t(1)); }); })}; invoke(t158606, NM(245), SITE(106471), t158607, uint32_t(2)); }); });
(void)({ const Value t158612 = P14_70940; ({ const Value t158613[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(3.0), ({ const Value t158614[] = {K_70937, Value(0.5)}; call(G.shade6_2349, undefined, t158614, uint32_t(2)); })}; invoke(t158612, NM(82), SITE(106472), t158613, uint32_t(5)); }); });
(void)({ const Value t158615 = P14_70940; ({ const Value t158616[] = {TX(8103), Value(0.0), Value(4.4), Value(1.1), ({ const Value t158617 = K_70937; ({ const Value t158618[] = {listed({Value(54.0), Value(46.0), Value(44.0)}), Value(0.9)}; invoke(t158617, NM(233), SITE(106473), t158618, uint32_t(2)); }); })}; invoke(t158615, NM(37), SITE(106474), t158616, uint32_t(5)); }); });
(void)({ const Value t158619 = P14_70940; ({ const Value t158620[] = {Value((-6.8)), Value(1.2), Value(1.4), Value(1.2), ({ const Value t158621[] = {K_70937, Value(0.3)}; call(G.pane3_2237, undefined, t158621, uint32_t(2)); })}; invoke(t158619, NM(82), SITE(106475), t158620, uint32_t(5)); }); });
(void)({ const Value t158622 = P14_70940; ({ const Value t158623[] = {Value(5.2), Value(1.2), Value(1.4), Value(1.2), ({ const Value t158624[] = {K_70937, Value(0.6)}; call(G.pane3_2237, undefined, t158624, uint32_t(2)); })}; invoke(t158622, NM(82), SITE(106476), t158623, uint32_t(5)); }); });
{ double e_70942 = 0.0;
for (; (e_70942 < 7.0); (e_70942 = (e_70942 + 1.0))) {
(void)({ const Value t158626 = P14_70940; ({ const Value t158627[] = {listed({listed({Value(((-15.0) + (Jmod(e_70942, 4.0) * 1.4))), Value((double(i32(e_70942) >> (u32(2.0) & 31)) * 1.0))}), listed({Value(((-15.1) + (Jmod(e_70942, 4.0) * 1.4))), Value((1.0 + double(i32(e_70942) >> (u32(2.0) & 31)))), Value(((-14.4) + (Jmod(e_70942, 4.0) * 1.4))), Value((1.0 + double(i32(e_70942) >> (u32(2.0) & 31))))}), listed({Value(((-13.7) + (Jmod(e_70942, 4.0) * 1.4))), Value((1.0 + double(i32(e_70942) >> (u32(2.0) & 31)))), Value(((-13.7) + (Jmod(e_70942, 4.0) * 1.4))), Value((double(i32(e_70942) >> (u32(2.0) & 31)) * 1.0))})}), ({ const Value t158628 = T4_70939; ({ const Value t158629[] = {listed({Value(222.0), Value(214.0), Value(194.0)})}; invoke(t158628, NM(240), SITE(106477), t158629, uint32_t(1)); }); })}; invoke(t158626, NM(481), SITE(106478), t158627, uint32_t(2)); }); });
} }
(void)({ const Value t158630 = P14_70940; ({ const Value t158631[] = {listed({listed({listed({Value(11.0), Value(1.0)}), listed({Value(19.0), Value(1.0)})}), listed({listed({Value(11.0), Value(0.0)}), listed({Value(11.0), Value(1.1)})}), listed({listed({Value(15.0), Value(0.0)}), listed({Value(15.0), Value(1.1)})}), listed({listed({Value(19.0), Value(0.0)}), listed({Value(19.0), Value(1.1)})})}), ({ const Value t158632 = T4_70939; ({ const Value t158633[] = {listed({Value(128.0), Value(100.0), Value(76.0)})}; invoke(t158632, NM(240), SITE(106479), t158633, uint32_t(1)); }); }), Value(Jmax(1.2, (0.14 * num(get(T4_70939, NM(235), SITE(106480))))))}; invoke(t158630, NM(246), SITE(106481), t158631, uint32_t(3)); }); });
(void)({ const Value t158634[] = {K_70937, ({ const Value t158635[] = {K_70937, get(i_70938, NM(106), SITE(106482))}; call(G.day10_2141, undefined, t158635, uint32_t(2)); }), Value(function(w11507, "", 0, {K_70937, i_70938, P14_70940}, 2))}; call(G.show_2143, undefined, t158634, uint32_t(3)); });
return undefined;
}
// f3 78369
Value f11510(Value q2_70959, Value K_70954) { 
return ({ const Value t158669 = K_70954; ({ const Value t158670[] = {({ const Value t158671 = K_70954; ({ const Value t158672[] = {({ const Value t158673 = get(K_70954, NM(171), SITE(106518)); ({ const Value t158674[] = {q2_70959}; invoke(t158673, NM(267), SITE(106519), t158674, uint32_t(1)); }); }), get(get(K_70954, NM(171), SITE(106520)), NM(78), SITE(106521)), Value((0.3 * num(get(get(K_70954, NM(171), SITE(106522)), NM(203), SITE(106523)))))}; invoke(t158671, NM(234), SITE(106524), t158672, uint32_t(3)); }); })}; invoke(t158669, NM(233), SITE(106525), t158670, uint32_t(1)); }); });
}
// woolmules 78594
Value w11536(const Call& c) { Globals& G = *now_; (void)c;     Value K_71133 = c[0]; Value q2_71134 = c[1]; Value T4_71135 = c[2]; 
double dir_71136 = (less(({ const Value t159116 = T4_71135; ({ const Value t159117[] = {Value(1.0)}; invoke(t159116, NM(126), SITE(106845), t159117, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t159119 = listOf(({ const Value t159118[] = {K_71133, T4_71135, Value(0.9), Value(36.0)}; call(G.pace2_2375, undefined, t159118, uint32_t(4)); })); Value u_71137 = element(t159119, 0.0); Value a2_71138 = element(t159119, 1.0); Value f3_71139 = get(T4_71135, NM(161), SITE(106846));
(void)({ const Value t159120[] = {K_71133, a2_71138, Value(function(w11537, "", 0, {K_71133, q2_71134, Value(dir_71136), u_71137, T4_71135, f3_71139}, 2))}; call(G.faded_2376, undefined, t159120, uint32_t(3)); });
return undefined;
}
// snow 78760
Value w11569(const Call& c) { (void)c;     Value d_71286 = c[0]; 
return Value((5000.0 + (500.0 * std::cos(((((num(d_71286) - 20.0) / 365.0) * 2.0) * M_PI)))));
}
// species 79241
Value w11585(const Call& c) { (void)c;     Value r_71303 = c[0]; 
return (less(r_71303, Value(0.74), 0) ? listed({TX(1742), Value(0.4), Value(0.9)}) : (less(r_71303, Value(0.84), 0) ? listed({TX(1972), Value(4.0), Value(8.0)}) : (less(r_71303, Value(0.92), 0) ? listed({TX(8005), Value(3.0), Value(6.0)}) : listed({TX(110), Value(0.5), Value(1.8)}))));
}
// each2 80180
Value w11650(const Call& c) { (void)c;     Value K_71451 = c[0]; Value z_71452 = c[1]; Value G16_71453 = c[2]; Value f3_71454 = c[3]; 
double m3_71455 = ({ Value t159754 = get(K_71451, NM(181), SITE(107172)); (num(t159754) / num(add(z_71452, get(K_71451, NM(285), SITE(107173))))); }); Value x02_71456 = ({ const Value t159755 = K_71451; ({ const Value t159756[] = {get(K_71451, NM(77), SITE(107174)), z_71452}; invoke(t159755, NM(296), SITE(107175), t159756, uint32_t(2)); }); }); double a2_71457 = (std::floor((({ Value t159757 = get(K_71451, NM(77), SITE(107176)); (num(t159757) - (((num(x02_71456) - num(get(get(K_71451, NM(82), SITE(107177)), NM(7), SITE(107178)))) + 60.0) / m3_71455)); }) / num(G16_71453))) - 1.0); double b_71458 = std::ceil((num(({ Value t159758 = get(K_71451, NM(77), SITE(107179)); add(t159758, Value((((num(get(K_71451, NM(300), SITE(107180))) - num(x02_71456)) + 60.0) / m3_71455))); })) / num(G16_71453)));
(void)({ const double t159759 = 0.9; set(get(K_71451, NM(128), SITE(107181)), NM(162), Value(t159759), SITE(107182)); t159759; });
{ double i_71459 = a2_71457;
for (; (i_71459 <= b_71458); (i_71459 = (i_71459 + 1.0))) {
(void)({ const Value t159761[] = {Value(i_71459), Value((i_71459 * num(G16_71453))), Value(m3_71455)}; call(f3_71454, undefined, t159761, uint32_t(3)); });
} }
return undefined;
}
// night5 80436
Value w11682(const Call& c) { (void)c;     Value e_71595 = c[0]; 
return Value(less(get(e_71595, NM(203), SITE(107369)), Value(0.75), 1));
}
// softly 80460
Value w11692(const Call& c) { (void)c;     Value z_71638 = c[0]; Value f3_71639 = c[1]; 
if (less(z_71638, Value(100.0), 0)) {
return ({ const Value t160167[] = {Value(0.0)}; call(f3_71639, undefined, t160167, uint32_t(1)); });
}
double r_71640 = Jmin((num(z_71638) * 0.42), 520.0);
return Value((num(({ Value t160178 = ({ Value t160176 = ({ Value t160174 = ({ Value t160172 = ({ Value t160170 = ({ const Value t160168[] = {Value((-r_71640))}; call(f3_71639, undefined, t160168, uint32_t(1)); }); add(t160170, ({ const Value t160169[] = {Value(((-r_71640) * 0.6))}; call(f3_71639, undefined, t160169, uint32_t(1)); })); }); add(t160172, ({ const Value t160171[] = {Value(((-r_71640) * 0.2))}; call(f3_71639, undefined, t160171, uint32_t(1)); })); }); add(t160174, ({ const Value t160173[] = {Value((r_71640 * 0.2))}; call(f3_71639, undefined, t160173, uint32_t(1)); })); }); add(t160176, ({ const Value t160175[] = {Value((r_71640 * 0.6))}; call(f3_71639, undefined, t160175, uint32_t(1)); })); }); add(t160178, ({ const Value t160177[] = {Value(r_71640)}; call(f3_71639, undefined, t160177, uint32_t(1)); })); })) / 6.0));
}
// function 81275
Value w11724(const Call& c) { Globals& G = *now_; (void)c;     Value K_71704 = c[0]; 
Value t_71705 = ({ const Value t160234 = get(K_71704, NM(197), SITE(107401)); ({ const Value t160235[] = {Value(function(w11725, "", 1, {K_71704}, 2))}; invoke(t160234, NM(355), SITE(107402), t160235, uint32_t(1)); }); }); Value look7_71706 = ({ const Value t160240 = t_71705; !truthy(t160240) ? t160240 : get(({ Value t160239 = get(K_71704, NM(372), SITE(107403)); element(t160239, get(({ const Value t160236 = get(K_71704, NM(119), SITE(107404)); ({ const Value t160237[] = {Value((num(({ Value t160238 = get(t_71705, NM(77), SITE(107405)); add(t160238, get(t_71705, NM(75), SITE(107406))); })) / 2.0))}; invoke(t160236, NM(87), SITE(107407), t160237, uint32_t(1)); }); }), NM(89), SITE(107408))); }), NM(91), SITE(107409)); });
if (truthy(({ const Value t160241 = t_71705; !truthy(t160241) ? t160241 : Value(!equal(look7_71706, TX(39))); }))) {
(void)({ const Value t160242[] = {K_71704, Value((equal(look7_71706, TX(156)) ? 0.34 : (truthy(look7_71706) ? 0.92 : 0.6)))}; call(G.stalls_2429, undefined, t160242, uint32_t(2)); });
}
return undefined;
}
// seaoats 81480
Value w11760(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t160493[] = {G.seaoats_2493}; call(G.soft4_2494, undefined, t160493, uint32_t(1)); });
}
// bannerplane 82044
Value w11783(const Call& c) { Globals& G = *now_; (void)c;     Value K_72018 = c[0]; Value i_72019 = c[1]; Value T4_72020 = c[2]; 
const Value t160942 = K_72018; needObject(t160942); Value c2_72021 = get(t160942, NM(128), SITE(107805)); Value css12_72022 = get(t160942, NM(233), SITE(107806)); Value L3_72023 = get(t160942, NM(171), SITE(107807)); Value time_72024 = get(t160942, NM(123), SITE(107808)); const Value t160946 = listOf(({ const Value t160943[] = {add(time_72024, Value((num(({ const Value t160944 = T4_72020; ({ const Value t160945[] = {Value(2.0)}; invoke(t160944, NM(126), SITE(107809), t160945, uint32_t(1)); }); })) * 200.0))), Value(19.0), Value(620.0), Value(110.0)}; call(G.lap_2033, undefined, t160943, uint32_t(4)); })); Value u_72025 = element(t160946, 0.0); Value off3_72026 = element(t160946, 1.0); Value h4_72027 = element(t160946, 2.0); double fade__72028 = ({ double t160949 = (1.0 - num(({ const Value t160947[] = {get(L3_72023, NM(203), SITE(107810)), Value(0.25), Value(0.7)}; call(G.ease_223, undefined, t160947, uint32_t(3)); }))); (t160949 * (1.0 - num(({ const Value t160948[] = {get(get(K_72018, NM(120), SITE(107811)), NM(103), SITE(107812)), Value(0.1), Value(0.4)}; call(G.ease_223, undefined, t160948, uint32_t(3)); })))); });
if ((fade__72028 < 0.02)) {
return undefined;
}
double dir_72029 = (less(h4_72027, Value(0.0), 0) ? (-1.0) : 1.0); Value z_72030 = add(get(i_72019, NM(108), SITE(107813)), off3_72026); double m3_72031 = ({ Value t160950 = get(K_72018, NM(181), SITE(107814)); (num(t160950) / num(add(z_72030, get(K_72018, NM(285), SITE(107815))))); }); Value x_72032 = ({ const Value t160951 = K_72018; ({ const Value t160952[] = {add(get(i_72019, NM(77), SITE(107816)), u_72025), z_72030}; invoke(t160951, NM(296), SITE(107817), t160952, uint32_t(2)); }); }); double y_72033 = ({ double t160958 = ({ Value t160957 = ({ const Value t160953 = K_72018; ({ const Value t160954[] = {add(({ const Value t160955 = get(K_72018, NM(119), SITE(107818)); ({ const Value t160956[] = {get(i_72019, NM(77), SITE(107819))}; invoke(t160955, NM(40), SITE(107820), t160956, uint32_t(1)); }); }), Value(13.0)), z_72030}; invoke(t160953, NM(297), SITE(107821), t160954, uint32_t(2)); }); }); (num(t160957) - Jmin(30.0, ((0.035 * num(get(i_72019, NM(108), SITE(107822)))) * m3_72031))); }); (t160958 + (1.2 * std::sin((num(time_72024) * 0.8)))); }); Value P14_72034 = ({ const Value t160959[] = {K_72018, Value(0.0), Value(0.0), Value((m3_72031 * 1.7)), get(T4_72020, NM(48), SITE(107823)), Value(dir_72029)}; call(G.pen5_2238, undefined, t160959, uint32_t(6)); }); Value t_72035 = ({ Value t160960 = listed({TX(8220), TX(8221), TX(8222), TX(8223), TX(8224)}); element(t160960, Jmod(num(get(i_72019, NM(106), SITE(107824))), 5.0)); });
if ((less(x_72032, Value((num(get(get(K_72018, NM(82), SITE(107825)), NM(7), SITE(107826))) - (60.0 * m3_72031))), 0) || less(x_72032, add(get(K_72018, NM(300), SITE(107827)), Value((60.0 * m3_72031))), 1))) {
return undefined;
}
(void)({ const Value t160961 = c2_72021; invoke(t160961, NM(31), SITE(107828), nullptr, uint32_t(0)); });
(void)({ const Value t160962 = c2_72021; ({ const Value t160963[] = {x_72032, Value(y_72033)}; invoke(t160962, NM(180), SITE(107829), t160963, uint32_t(2)); }); });
(void)({ const Value t160964 = c2_72021; ({ const Value t160965[] = {Value(Jmax(0.12, std::fabs(num(h4_72027)))), Value(1.0)}; invoke(t160964, NM(155), SITE(107830), t160965, uint32_t(2)); }); });
(void)({ const double t160966 = fade__72028; set(c2_72021, NM(45), Value(t160966), SITE(107831)); t160966; });
(void)({ const double t160967 = 0.9; set(c2_72021, NM(162), Value(t160967), SITE(107832)); t160967; });
(void)({ const Value t160968 = P14_72034; ({ const Value t160969[] = {listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.6)), Value(1.0)}), listed({Value((-3.1)), Value(1.0)}), listed({Value((-2.6)), Value(0.3)}), listed({Value(0.6), Value(0.8)}), listed({Value(1.6), Value(0.7), Value(2.2), Value(0.1)}), listed({Value(1.0), Value((-0.5)), Value((-3.4)), Value(0.0)})}), ({ const Value t160970 = T4_72020; ({ const Value t160971[] = {listed({Value(222.0), Value(176.0), Value(70.0)})}; invoke(t160970, NM(240), SITE(107833), t160971, uint32_t(1)); }); })}; invoke(t160968, NM(481), SITE(107834), t160969, uint32_t(2)); }); });
(void)({ const Value t160972 = P14_72034; ({ const Value t160973[] = {listed({listed({Value((-0.8)), Value(0.9)}), listed({Value(1.0), Value(1.1)}), listed({Value(1.1), Value(0.85)}), listed({Value((-0.8)), Value(0.7)})}), ({ const Value t160974 = T4_72020; ({ const Value t160975[] = {listed({Value(190.0), Value(74.0), Value(62.0)})}; invoke(t160974, NM(240), SITE(107835), t160975, uint32_t(1)); }); })}; invoke(t160972, NM(245), SITE(107836), t160973, uint32_t(2)); }); });
(void)({ const Value t160976 = P14_72034; ({ const Value t160977[] = {listed({listed({listed({Value(0.2), Value((-0.3))}), listed({Value(0.5), Value((-0.9))})}), listed({listed({Value(2.3), Value((-0.7))}), listed({Value(2.3), Value(0.9)})})}), ({ const Value t160978[] = {get(K_72018, NM(48), SITE(107837)), Value(0.7)}; call(css12_72022, undefined, t160978, uint32_t(2)); })}; invoke(t160976, NM(246), SITE(107838), t160977, uint32_t(2)); }); });
double w_72036 = (num(lengthOf(t_72035, SITE(107839))) * 1.25); double a2_72037 = ((-8.0) - w_72036);
(void)({ const Value t160979 = P14_72034; ({ const Value t160980[] = {listed({listed({listed({Value((-3.5)), Value(0.1)}), listed({Value((-8.0)), Value(0.0)})})}), ({ const Value t160981[] = {get(K_72018, NM(48), SITE(107840)), Value(0.5)}; call(css12_72022, undefined, t160981, uint32_t(2)); }), Value(0.7)}; invoke(t160979, NM(246), SITE(107841), t160980, uint32_t(3)); }); });
Value top2_72039 = Value(array()); Value bot_72040 = Value(array());
{ double e_72043 = 0.0;
for (; (e_72043 <= 12.0); (e_72043 = (e_72043 + 1.0))) {
{
double q2_72044 = (a2_72037 + ((w_72036 * e_72043) / 12.0));
(void)({ const Value t160983 = top2_72039; ({ const Value t160984[] = {listed({Value(q2_72044), Value((1.1 + f11784(q2_72044, time_72024)))})}; invoke(t160983, NM(2), SITE(107842), t160984, uint32_t(1)); }); });
(void)({ const Value t160985 = bot_72040; ({ const Value t160986[] = {listed({Value(q2_72044), Value(((-1.1) + f11784(q2_72044, time_72024)))})}; invoke(t160985, NM(2), SITE(107843), t160986, uint32_t(1)); }); });
}
} }
(void)({ const Value t160987 = P14_72034; ({ const Value t160988[] = {({ Arr* t160989 = array(2); spread(t160989, top2_72039); spread(t160989, ({ const Value t160990 = bot_72040; invoke(t160990, NM(201), SITE(107844), nullptr, uint32_t(0)); })); Value{t160989}; }), ({ const Value t160991[] = {({ const Value t160992 = K_72018; ({ const Value t160993[] = {({ const Value t160994 = L3_72023; ({ const Value t160995[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t160994, NM(267), SITE(107845), t160995, uint32_t(1)); }); }), get(L3_72023, NM(274), SITE(107846)), Value(0.15)}; invoke(t160992, NM(234), SITE(107847), t160993, uint32_t(3)); }); }), Value(0.92)}; call(css12_72022, undefined, t160991, uint32_t(2)); })}; invoke(t160987, NM(245), SITE(107848), t160988, uint32_t(2)); }); });
Value n3_72041 = lengthOf(t_72035, SITE(107849));
{ double e_72045 = 0.0;
for (; less(Value(e_72045), n3_72041, 0); (e_72045 = (e_72045 + 1.0))) {
{
double q2_72046 = ((dir_72029 > 0.0) ? (a2_72037 + (((e_72045 + 0.5) * w_72036) / num(n3_72041))) : ((a2_72037 + w_72036) - (((e_72045 + 0.5) * w_72036) / num(n3_72041))));
(void)({ const Value t160997 = P14_72034; ({ const Value t160998[] = {element(t_72035, e_72045), Value(q2_72046), Value(((-0.62) + f11784(q2_72046, time_72024))), Value(1.55), ({ const Value t160999[] = {({ const Value t161000 = K_72018; ({ const Value t161001[] = {({ const Value t161002 = L3_72023; ({ const Value t161003[] = {listed({Value(184.0), Value(52.0), Value(50.0)})}; invoke(t161002, NM(267), SITE(107850), t161003, uint32_t(1)); }); }), get(L3_72023, NM(274), SITE(107851)), Value(0.15)}; invoke(t161000, NM(234), SITE(107852), t161001, uint32_t(3)); }); })}; call(css12_72022, undefined, t160999, uint32_t(1)); })}; invoke(t160997, NM(37), SITE(107853), t160998, uint32_t(5)); }); });
}
} }
(void)({ const Value t161004 = c2_72021; invoke(t161004, NM(38), SITE(107854), nullptr, uint32_t(0)); });
return undefined;
}
// function 82265
Value w11804(const Call& c) { (void)c;   const double w_72202 = num(c.fn->held_()[0]);  Value __72205 = c[0]; Value e_72206 = c[1]; 
return listed({listed({Value(((((-w_72202) / 2.0) - 2.0) + ((num(e_72206) * (w_72202 + 4.0)) / 6.0))), Value((-0.6))}), listed({Value(((((-w_72202) / 2.0) - 2.0) + ((num(e_72206) * (w_72202 + 4.0)) / 6.0))), Value(3.4)})});
}
// shades 82781
Value w11842(const Call& c) { Globals& G = *now_; (void)c;     Value K_72517 = c[0]; Value q2_72518 = c[1]; Value T4_72519 = c[2]; 
const Value t162699 = T4_72519; needObject(t162699); Value r_72520 = get(t162699, NM(126), SITE(108841)); Value m3_72521 = get(t162699, NM(235), SITE(108842)); Value f3_72522 = get(T4_72519, NM(161), SITE(108843)); Value two7_72523 = ({ Value t162701 = G.SHADE_2472; element(t162701, double(i32((num(({ const Value t162700[] = {Value(1.0)}; call(r_72520, undefined, t162700, uint32_t(1)); })) * 6.0)) | i32(0.0))); }); Value P14_72524 = ({ const Value t162702[] = {K_72517, T4_72519}; call(G.small6_2477, undefined, t162702, uint32_t(2)); });
{ double j_72526 = 0.0;
for (; (j_72526 < 7.0); (j_72526 = (j_72526 + 1.0))) {
{
double a2_72527 = ((-9.0) + (j_72526 * 3.0)); Value col_72528 = (less(({ const Value t162707[] = {Value(2.0)}; call(r_72520, undefined, t162707, uint32_t(1)); }), Value(0.6), 0) ? two7_72523 : ({ Value t162706 = G.SHADE_2472; element(t162706, Jmod(({ double t162705 = j_72526; (t162705 + double(i32((num(({ const Value t162704[] = {Value(3.0)}; call(r_72520, undefined, t162704, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), 6.0)); }));
if (less(({ const Value t162708[] = {Value((10.0 + j_72526))}; call(r_72520, undefined, t162708, uint32_t(1)); }), Value(0.86), 1)) {
continue;
}
(void)({ const Value t162709 = T4_72519; ({ const Value t162710[] = {({ const Value t162711 = P14_72524; ({ const Value t162712[] = {Value((a2_72527 + 0.8))}; invoke(t162711, NM(83), SITE(108844), t162712, uint32_t(1)); }); }), get(T4_72519, NM(8), SITE(108845)), Value(1.3)}; invoke(t162709, NM(315), SITE(108846), t162710, uint32_t(3)); }); });
(void)({ const Value t162713[] = {P14_72524, Value((a2_72527 - 0.7)), ({ const Value t162714[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_72522, undefined, t162714, uint32_t(1)); }), Value(true)}; call(G.lounger_2512, undefined, t162713, uint32_t(4)); });
(void)({ const Value t162715[] = {P14_72524, Value((a2_72527 + 1.5)), ({ const Value t162716[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_72522, undefined, t162716, uint32_t(1)); }), Value(less(({ const Value t162717[] = {Value((20.0 + j_72526))}; call(r_72520, undefined, t162717, uint32_t(1)); }), Value(0.5), 0))}; call(G.lounger_2512, undefined, t162715, uint32_t(4)); });
(void)({ const Value t162718[] = {K_72517, P14_72524, Value(a2_72527), Value(2.1), ({ const Value t162719[] = {col_72528}; call(f3_72522, undefined, t162719, uint32_t(1)); })}; call(G.parasol2_2513, undefined, t162718, uint32_t(5)); });
if (less(({ const Value t162720[] = {Value((30.0 + j_72526))}; call(r_72520, undefined, t162720, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t162721 = P14_72524; ({ const Value t162722[] = {Value((a2_72527 + 0.3)), Value(0.92), Value(0.13), ({ const Value t162723[] = {listed({Value(190.0), Value(140.0), Value(108.0)})}; call(f3_72522, undefined, t162723, uint32_t(1)); }), Value(false)}; invoke(t162721, NM(231), SITE(108847), t162722, uint32_t(5)); }); });
(void)({ const Value t162724 = P14_72524; ({ const Value t162725[] = {listed({listed({listed({Value((a2_72527 - 1.4)), Value(0.42)}), listed({Value((a2_72527 - 0.4)), Value(0.46)}), listed({Value((a2_72527 + 0.2)), Value(0.8)})})}), ({ const Value t162726[] = {listed({Value(196.0), Value(146.0), Value(112.0)})}; call(f3_72522, undefined, t162726, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(m3_72521))))}; invoke(t162724, NM(246), SITE(108848), t162725, uint32_t(3)); }); });
(void)({ const Value t162727 = P14_72524; ({ const Value t162728[] = {listed({listed({listed({Value((a2_72527 - 0.7)), Value(0.46)}), listed({Value((a2_72527 - 0.3)), Value(0.48)})})}), ({ const Value t162729[] = {({ Value t162730 = G.SHADE_2472; element(t162730, Jmod(((j_72526 * 2.0) + 1.0), 6.0)); })}; call(f3_72522, undefined, t162729, uint32_t(1)); }), Value(Jmax(1.4, (0.24 * num(m3_72521))))}; invoke(t162727, NM(246), SITE(108849), t162728, uint32_t(3)); }); });
}
}
}
} }
double n3_72525 = double(i32((3.0 + (num(({ const Value t162731[] = {Value(5.0)}; call(r_72520, undefined, t162731, uint32_t(1)); })) * 3.0))) | i32(0.0));
{ double j_72529 = 0.0;
for (; (j_72529 < n3_72525); (j_72529 = (j_72529 + 1.0))) {
(void)({ const Value t162733[] = {K_72517, Value(({ double t162737 = ({ double t162735 = (num(get(q2_72518, NM(77), SITE(108850))) - 14.0); (t162735 + (30.0 * num(({ const Value t162734[] = {Value((40.0 + j_72529))}; call(r_72520, undefined, t162734, uint32_t(1)); })))); }); (t162737 + std::sin(({ double t162736 = (num(get(K_72517, NM(123), SITE(108851))) * 0.2); (t162736 + j_72529); }))); })), Value((124.0 + (30.0 * num(({ const Value t162738[] = {Value((50.0 + j_72529))}; call(r_72520, undefined, t162738, uint32_t(1)); }))))), Value(j_72529)}; call(G.swimmer_2514, undefined, t162733, uint32_t(4)); });
} }
return undefined;
}
// tortoise 83209
Value w11894(const Call& c) { Globals& G = *now_; (void)c;     Value K_72883 = c[0]; Value q2_72884 = c[1]; Value T4_72885 = c[2]; 
const Value t163696 = listOf(({ const Value t163695[] = {get(K_72883, NM(123), SITE(109523)), Value(0.06), Value(3.0)}; call(G.turn_2509, undefined, t163695, uint32_t(3)); })); Value at14_72886 = element(t163696, 0.0); Value dir_72887 = element(t163696, 1.0);
(void)({ const Value t163697 = K_72883; ({ const Value t163698[] = {TX(1020), add(get(q2_72884, NM(77), SITE(109524)), at14_72886), get(q2_72884, NM(108), SITE(109525)), made(SHAPE(1814), {dir_72887, TX(304), Value(1.7)})}; invoke(t163697, NM(944), SITE(109526), t163698, uint32_t(4)); }); });
return undefined;
}
// oakcamp 84998
Value w12008(const Call& c) { Globals& G = *now_; (void)c;     Value K_73633 = c[0]; Value i_73634 = c[1]; Value T4_73635 = c[2]; 
Value P14_73636 = ({ const Value t165889[] = {K_73633, T4_73635}; call(G.P04_2540, undefined, t165889, uint32_t(2)); }); const Value t165890 = T4_73635; needObject(t165890); Value mat5_73637 = get(t165890, NM(240), SITE(110755)); Value r_73638 = get(t165890, NM(126), SITE(110756));
for (Walk t165891(listed({listed({Value((-26.0)), Value(14.0)}), listed({Value(2.0), Value(16.0)}), listed({Value(27.0), Value(13.0)})})); t165891.next();) { const Value t165892 = listOf(t165891.now()); Value x_73640 = element(t165892, 0.0); Value h4_73641 = element(t165892, 1.0);
(void)({ double t165894 = double(i32(num(add(get(i_73634, NM(106), SITE(110757)), x_73640))) & i32(1023.0)); f2910(K_73633, P14_73636, x_73640, h4_73641, Value(t165894), ({ const Value t165893[] = {G.OAK_2537}; call(mat5_73637, undefined, t165893, uint32_t(1)); }), TX(2050)); });
}
(void)({ const Value t165895 = P14_73636; ({ const Value t165896[] = {listed({listed({Value((-17.0)), Value(0.6)}), listed({Value((-17.6)), Value(2.8), Value((-14.6)), Value(3.2)}), listed({Value((-9.0)), Value(3.4)}), listed({Value((-6.0)), Value(3.2), Value((-6.6)), Value(0.6)})}), ({ const Value t165897[] = {listed({Value(206.0), Value(212.0), Value(212.0)})}; call(mat5_73637, undefined, t165897, uint32_t(1)); })}; invoke(t165895, NM(481), SITE(110758), t165896, uint32_t(2)); }); });
for (Walk t165898(listed({Value((-15.6)), Value((-11.0))})); t165898.next();) { Value x_73642 = t165898.now();
(void)({ const Value t165899 = P14_73636; ({ const Value t165900[] = {x_73642, Value(1.6), Value(2.0), Value(0.9), ({ const Value t165901[] = {K_73633, ({ const Value t165902[] = {add(x_73642, Value(20.0))}; call(r_73638, undefined, t165902, uint32_t(1)); })}; call(G.pane3_2237, undefined, t165901, uint32_t(2)); })}; invoke(t165899, NM(82), SITE(110759), t165900, uint32_t(5)); }); });
}
(void)({ const Value t165903 = P14_73636; ({ const Value t165904[] = {Value((-8.8)), Value(0.8), Value(1.0), Value(2.0), ({ const Value t165905[] = {listed({Value(176.0), Value(182.0), Value(182.0)})}; call(mat5_73637, undefined, t165905, uint32_t(1)); })}; invoke(t165903, NM(82), SITE(110760), t165904, uint32_t(5)); }); });
(void)({ const Value t165906 = P14_73636; ({ const Value t165907[] = {Value((-12.0)), Value(0.5), Value(0.45), ({ const Value t165908[] = {listed({Value(48.0), Value(50.0), Value(52.0)})}; call(mat5_73637, undefined, t165908, uint32_t(1)); })}; invoke(t165906, NM(231), SITE(110761), t165907, uint32_t(4)); }); });
(void)({ const Value t165909 = P14_73636; ({ const Value t165910[] = {listed({listed({Value((-16.0)), Value(3.0)}), listed({Value((-16.6)), Value(2.6)}), listed({Value((-9.4)), Value(2.6)}), listed({Value((-9.0)), Value(3.1)})}), ({ const Value t165911[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_73637, undefined, t165911, uint32_t(1)); })}; invoke(t165909, NM(245), SITE(110762), t165910, uint32_t(2)); }); });
for (Walk t165912(listed({listed({Value(7.0), listed({Value(226.0), Value(150.0), Value(74.0)})}), listed({Value(15.0), listed({Value(92.0), Value(140.0), Value(150.0)})})})); t165912.next();) { const Value t165913 = listOf(t165912.now()); Value x_73643 = element(t165913, 0.0); Value q2_73644 = element(t165913, 1.0);
{
(void)({ const Value t165914 = P14_73636; ({ const Value t165915[] = {listed({listed({Value((num(x_73643) - 2.2)), Value(0.0)}), listed({Value((num(x_73643) - 1.6)), Value(1.8), x_73643, Value(2.0)}), listed({add(x_73643, Value(1.6)), Value(1.8), add(x_73643, Value(2.2)), Value(0.0)})}), ({ const Value t165916[] = {q2_73644}; call(mat5_73637, undefined, t165916, uint32_t(1)); })}; invoke(t165914, NM(481), SITE(110763), t165915, uint32_t(2)); }); });
(void)({ const Value t165917 = P14_73636; ({ const Value t165918[] = {listed({listed({Value((num(x_73643) - 0.6)), Value(0.0)}), listed({x_73643, Value(1.5)}), listed({add(x_73643, Value(0.6)), Value(0.0)})}), ({ const Value t165919[] = {listed({Value(70.0), Value(72.0), Value(70.0)})}; call(mat5_73637, undefined, t165919, uint32_t(1)); })}; invoke(t165917, NM(245), SITE(110764), t165918, uint32_t(2)); }); });
if ((less(get(get(K_73633, NM(171), SITE(110765)), NM(203), SITE(110766)), Value(0.02), 1) && less(({ const Value t165920[] = {x_73643}; call(r_73638, undefined, t165920, uint32_t(1)); }), Value(0.7), 0))) {
(void)({ const Value t165921[] = {K_73633, ({ const Value t165922 = P14_73636; ({ const Value t165923[] = {x_73643}; invoke(t165922, NM(83), SITE(110767), t165923, uint32_t(1)); }); }), ({ const Value t165924 = P14_73636; ({ const Value t165925[] = {Value(0.9)}; invoke(t165924, NM(241), SITE(110768), t165925, uint32_t(1)); }); }), Value((2.6 * num(get(P14_73636, NM(235), SITE(110769))))), G.WARM16_2533, Value((0.4 * num(get(get(K_73633, NM(171), SITE(110770)), NM(203), SITE(110771)))))}; call(G.glow2_2239, undefined, t165921, uint32_t(6)); });
}
}
}
(void)({ const Value t165926 = P14_73636; ({ const Value t165927[] = {listed({listed({Value(25.0), Value(0.0)}), listed({Value(25.6), Value(4.6)}), listed({Value(26.3), Value(4.6)}), listed({Value(26.6), Value(0.1)})}), ({ const Value t165928[] = {listed({Value(196.0), Value(72.0), Value(56.0)})}; call(mat5_73637, undefined, t165928, uint32_t(1)); })}; invoke(t165926, NM(245), SITE(110772), t165927, uint32_t(2)); }); });
Value n3_73639 = get(get(K_73633, NM(171), SITE(110773)), NM(203), SITE(110774));
if (less(n3_73639, Value(0.1), 1)) {
{
{ double e_73645 = 0.0;
for (; (e_73645 < 5.0); (e_73645 = (e_73645 + 1.0))) {
{
double h4_73646 = (1.0 + (0.5 * std::sin(({ double t165930 = (num(get(K_73633, NM(123), SITE(110775))) * 9.0); (t165930 + (e_73645 * 2.0)); }))));
(void)({ const Value t165931 = P14_73636; ({ const Value t165932[] = {listed({listed({Value(((-1.4) + (e_73645 * 0.4))), Value(0.0)}), listed({Value(((-1.2) + (e_73645 * 0.4))), Value(h4_73646)}), listed({Value(((-0.9) + (e_73645 * 0.4))), Value(0.0)})}), ({ const Value t165933 = K_73633; ({ const Value t165934[] = {listed({Value(255.0), Value((170.0 + (14.0 * e_73645))), Value(80.0)}), Value(0.9)}; invoke(t165933, NM(233), SITE(110776), t165934, uint32_t(2)); }); }), Value(false)}; invoke(t165931, NM(245), SITE(110777), t165932, uint32_t(3)); }); });
}
} }
(void)({ const Value t165935[] = {K_73633, ({ const Value t165936 = P14_73636; ({ const Value t165937[] = {Value((-0.4))}; invoke(t165936, NM(83), SITE(110778), t165937, uint32_t(1)); }); }), ({ const Value t165938 = P14_73636; ({ const Value t165939[] = {Value(0.7)}; invoke(t165938, NM(241), SITE(110779), t165939, uint32_t(1)); }); }), Value((7.0 * num(get(P14_73636, NM(235), SITE(110780))))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.55 * num(n3_73639)))}; call(G.glow2_2239, undefined, t165935, uint32_t(6)); });
}
}
{ double e_73647 = 0.0;
for (; (e_73647 < 4.0); (e_73647 = (e_73647 + 1.0))) {
(void)({ const Value t165941 = K_73633; ({ const Value t165942[] = {Value(({ double t165944 = ({ double t165943 = (num(get(i_73634, NM(77), SITE(110781))) - 4.0); (t165943 + (e_73647 * 2.4)); }); (t165944 + ((e_73647 > 1.0) ? 0.6 : 0.0)); })), Value((num(get(i_73634, NM(108), SITE(110782))) - 1.0)), ({ Obj* t165945 = object(5); copyInto(t165945, ({ const Value t165946 = K_73633; ({ const Value t165947[] = {({ Value t165948 = get(i_73634, NM(106), SITE(110783)); add(t165948, Value(e_73647)); })}; invoke(t165946, NM(353), SITE(110784), t165947, uint32_t(1)); }); })); t165945->put(NM(113), TX(866)); t165945->put(NM(538), TX(1976)); t165945->put(NM(114), Value(((e_73647 > 1.0) ? (-1.0) : 1.0))); t165945->put(NM(57), ((e_73647 == 1.0) ? TX(623) : ({ 0.0; undefined; }))); Value{t165945}; })}; invoke(t165941, NM(125), SITE(110785), t165942, uint32_t(3)); }); });
} }
return undefined;
}
// assembly 85292
Value w12039(const Call& c) { Globals& G = *now_; (void)c;     Value K_73848 = c[0]; Value i_73849 = c[1]; Value T4_73850 = c[2]; 
Value P14_73851 = ({ const Value t166635[] = {K_73848, T4_73850}; call(G.P04_2540, undefined, t166635, uint32_t(2)); }); const Value t166636 = T4_73850; needObject(t166636); Value mat5_73852 = get(t166636, NM(240), SITE(111119)); Value m3_73853 = get(t166636, NM(235), SITE(111120)); Value w_73854 = ({ const Value t166637[] = {listed({Value(228.0), Value(230.0), Value(228.0)})}; call(mat5_73852, undefined, t166637, uint32_t(1)); }); Value g_73855 = ({ const Value t166638[] = {listed({Value(176.0), Value(182.0), Value(186.0)})}; call(mat5_73852, undefined, t166638, uint32_t(1)); }); Value dk_73856 = ({ const Value t166639[] = {listed({Value(112.0), Value(120.0), Value(128.0)})}; call(mat5_73852, undefined, t166639, uint32_t(1)); });
(void)({ const Value t166640 = P14_73851; ({ const Value t166641[] = {Value((-109.0)), Value(0.0), Value(218.0), Value(64.0), g_73855}; invoke(t166640, NM(82), SITE(111121), t166641, uint32_t(5)); }); });
(void)({ const Value t166642 = P14_73851; ({ const Value t166643[] = {Value((-79.0)), Value(0.0), Value(158.0), Value(160.0), w_73854}; invoke(t166642, NM(82), SITE(111122), t166643, uint32_t(5)); }); });
(void)({ const Value t166644 = P14_73851; ({ const Value t166645[] = {Value((-79.0)), Value(0.0), Value(158.0), Value(9.0), g_73855}; invoke(t166644, NM(82), SITE(111123), t166645, uint32_t(5)); }); });
for (Walk t166646(listed({Value((-60.0)), Value((-26.0)), Value(34.0), Value(62.0)})); t166646.next();) { Value x_73857 = t166646.now();
(void)({ const Value t166647 = P14_73851; ({ const Value t166648[] = {Value((num(x_73857) - 7.0)), Value(0.0), Value(14.0), Value(139.0), (less(x_73857, Value(0.0), 0) ? g_73855 : dk_73856), Value(less(m3_73853, Value(0.4), 1))}; invoke(t166647, NM(82), SITE(111124), t166648, uint32_t(6)); }); });
}
(void)({ const Value t166649 = P14_73851; ({ const Value t166650[] = {({ const Value t166651 = global(NM(154), SITE(111125)); ({ const Value t166652[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w12040, "", 2, {}, 2))}; invoke(t166651, NM(100), SITE(111126), t166652, uint32_t(2)); }); }), w_73854, Value(1.0)}; invoke(t166649, NM(246), SITE(111127), t166650, uint32_t(3)); }); });
(void)({ const Value t166653 = P14_73851; ({ const Value t166654[] = {listed({listed({Value(60.0), Value(0.0)}), listed({Value(60.0), Value(160.0)}), listed({Value(79.0), Value(160.0)}), listed({Value(79.0), Value(0.0)})}), ({ const Value t166655[] = {K_73848, Value(0.1)}; call(G.dark2_2542, undefined, t166655, uint32_t(2)); }), Value(false)}; invoke(t166653, NM(245), SITE(111128), t166654, uint32_t(3)); }); });
(void)({ const Value t166656 = P14_73851; ({ const Value t166657[] = {Value((-2.0)), Value(118.0), Value(13.0), ({ const Value t166658[] = {listed({Value(44.0), Value(74.0), Value(132.0)})}; call(mat5_73852, undefined, t166658, uint32_t(1)); })}; invoke(t166656, NM(231), SITE(111129), t166657, uint32_t(4)); }); });
(void)({ const Value t166659 = P14_73851; ({ const Value t166660[] = {listed({listed({Value((-13.0)), Value(112.0)}), listed({Value((-2.0)), Value(124.0), Value(10.0), Value(130.0)}), listed({Value(0.0), Value(118.0), Value((-13.0)), Value(112.0)})}), ({ const Value t166661[] = {listed({Value(232.0), Value(90.0), Value(72.0)})}; call(mat5_73852, undefined, t166661, uint32_t(1)); }), Value(false)}; invoke(t166659, NM(481), SITE(111130), t166660, uint32_t(3)); }); });
(void)({ const Value t166662 = P14_73851; ({ const Value t166663[] = {Value((-6.0)), Value(124.0), Value(1.4), ({ const Value t166664[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_73852, undefined, t166664, uint32_t(1)); }), Value(false)}; invoke(t166662, NM(231), SITE(111131), t166663, uint32_t(5)); }); });
(void)({ const Value t166665 = P14_73851; ({ const Value t166666[] = {Value(4.0), Value(112.0), Value(1.0), ({ const Value t166667[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_73852, undefined, t166667, uint32_t(1)); }), Value(false)}; invoke(t166665, NM(231), SITE(111132), t166666, uint32_t(5)); }); });
(void)({ const Value t166668 = P14_73851; ({ const Value t166669[] = {Value(109.0), Value(0.0), Value(74.0), Value(13.0), w_73854}; invoke(t166668, NM(82), SITE(111133), t166669, uint32_t(5)); }); });
(void)({ const Value t166670 = P14_73851; ({ const Value t166671[] = {Value(112.0), Value(4.0), Value(66.0), Value(4.0), ({ const Value t166672[] = {K_73848, Value(0.3)}; call(G.glass_2548, undefined, t166672, uint32_t(2)); })}; invoke(t166670, NM(82), SITE(111134), t166671, uint32_t(5)); }); });
(void)({ const Value t166673 = P14_73851; ({ const Value t166674[] = {Value(150.0), Value(13.0), Value(12.0), Value(12.0), g_73855}; invoke(t166673, NM(82), SITE(111135), t166674, uint32_t(5)); }); });
if (less(get(get(K_73848, NM(171), SITE(111136)), NM(203), SITE(111137)), Value(0.01), 1)) {
{
for (Walk t166675(listed({Value((-70.0)), Value((-10.0)), Value(50.0)})); t166675.next();) { Value x_73860 = t166675.now();
(void)({ const Value t166676[] = {K_73848, ({ const Value t166677 = P14_73851; ({ const Value t166678[] = {x_73860}; invoke(t166677, NM(83), SITE(111138), t166678, uint32_t(1)); }); }), ({ const Value t166679 = P14_73851; ({ const Value t166680[] = {Value(10.0)}; invoke(t166679, NM(241), SITE(111139), t166680, uint32_t(1)); }); }), Value((70.0 * num(m3_73853))), listed({Value(255.0), Value(236.0), Value(206.0)}), Value((0.3 * num(get(get(K_73848, NM(171), SITE(111140)), NM(203), SITE(111141)))))}; call(G.glow2_2239, undefined, t166676, uint32_t(6)); });
}
(void)({ const Value t166681[] = {K_73848, P14_73851, listed({listed({Value((-79.0)), Value(161.0)}), listed({Value(79.0), Value(161.0)}), listed({Value(0.0), Value(161.0)})}), G.RED13_2535}; call(G.lampRow_2289, undefined, t166681, uint32_t(4)); });
if (truthy(double(i32(num(get(i_73849, NM(106), SITE(111142)))) & i32(1.0)))) {
(void)({ const Value t166682 = P14_73851; ({ const Value t166683[] = {Value(27.0), Value(0.0), Value(14.0), Value(139.0), ({ const Value t166684 = K_73848; ({ const Value t166685[] = {listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.8 * num(get(get(K_73848, NM(171), SITE(111143)), NM(203), SITE(111144)))))}; invoke(t166684, NM(233), SITE(111145), t166685, uint32_t(2)); }); }), Value(false)}; invoke(t166682, NM(82), SITE(111146), t166683, uint32_t(6)); }); });
}
}
}
return undefined;
}
// Q2 85401
Value f12055(Value l_73941) { 
return ({ const Value t166941 = l_73941; ({ const Value t166942[] = {Value(function(w12056, "", 1, {}, 2))}; invoke(t166941, NM(16), SITE(111309), t166942, uint32_t(1)); }); });
}
// r 86103
Value f12130(double n3_74357, Value i_74341, Box* e_74348) { Globals& G = *now_; 
return ({ const Value t168100[] = {get(i_74341, NM(106), SITE(111967)), e_74348->v, Value(n3_74357)}; call(G.hash_224, undefined, t168100, uint32_t(3)); });
}
// roomAt 87185
Value w12211(const Call& c) { (void)c;     Value q2_74530 = c[0]; Value s2_74531 = c[1]; 
{ double i_74532 = 0.0;
for (; ({ double t168318 = i_74532; less(Value(t168318), get(q2_74530, NM(1583), SITE(112137)), 0); }); (i_74532 = (i_74532 + 1.0))) {
if ((less(s2_74531, ({ Value t168319 = get(q2_74530, NM(1582), SITE(112138)); element(t168319, i_74532); }), 3) && less(s2_74531, ({ Value t168320 = get(q2_74530, NM(1582), SITE(112139)); element(t168320, (i_74532 + 1.0)); }), 0))) {
return Value(i_74532);
}
} }
return (less(s2_74531, element(get(q2_74530, NM(1582), SITE(112141)), 0.0), 0) ? Value((-1.0)) : get(q2_74530, NM(1583), SITE(112140)));
}
// roofOver 87481
Value w12233(const Call& c) { Globals& G = *now_; (void)c;     Value w_74602 = c[0]; Value s2_74603 = c[1]; 
Value c2_74604 = ({ const Value t168445[] = {w_74602, s2_74603}; call(G.chapter_2661, undefined, t168445, uint32_t(2)); }); Value q2_74605 = ({ const Value t168446 = get(c2_74604, NM(1288), SITE(112250)); truthy(t168446) ? t168446 : get(c2_74604, NM(842), SITE(112251)); });
if (!truthy(q2_74605)) {
return TX(2);
}
Value l_74606 = get(q2_74605, NM(3035), SITE(112252));
return ((less(s2_74603, element(get(element(l_74606, 0.0), NM(1582), SITE(112254)), 0.0), 1) && less(s2_74603, ({ const Value t168449 = get(({ const Value t168447 = l_74606; ({ const Value t168448[] = {Value((-1.0))}; invoke(t168447, NM(53), SITE(112255), t168448, uint32_t(1)); }); }), NM(1582), SITE(112256)); ({ const Value t168450[] = {Value((-1.0))}; invoke(t168449, NM(53), SITE(112257), t168450, uint32_t(1)); }); }), 0)) ? (truthy(get(c2_74604, NM(1288), SITE(112253))) ? TX(1761) : TX(1410)) : TX(2));
}
// r 88006
Value f12295(double i_74958, Value sd_74954) { Globals& G = *now_; 
return ({ const Value t169100[] = {sd_74954, Value(50.0), Value(i_74958)}; call(G.hash_224, undefined, t169100, uint32_t(3)); });
}
// lampsUnder 92461
Value w12571(const Call& c) { Globals& G = *now_; (void)c;     Value K_76180 = c[0]; Value B12_76181 = c[1]; Value H6_76182 = c[2]; Value w_76183 = c[3]; Value t172205 = c[4]; if (t172205.undef()) t172205 = G.COOL3_2854; Value q2_76184 = t172205; 
if (less(get(get(K_76180, NM(171), SITE(114340)), NM(203), SITE(114341)), Value(0.01), 0)) {
return undefined;
}
const Value t172206 = K_76180; needObject(t172206); Value c2_76185 = get(t172206, NM(128), SITE(114342));
(void)({ const Value t172212 = ({ const Value t172207 = K_76180; ({ const Value t172208[] = {({ const Value t172209 = K_76180; ({ const Value t172210[] = {q2_76184, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.4)}; invoke(t172209, NM(234), SITE(114343), t172210, uint32_t(3)); }); }), Value((0.9 * num(({ const Value t172211[] = {get(get(K_76180, NM(171), SITE(114344)), NM(203), SITE(114345)), Value(0.0), Value(0.5)}; call(G.ease_223, undefined, t172211, uint32_t(3)); }))))}; invoke(t172207, NM(233), SITE(114346), t172208, uint32_t(2)); }); }); set(c2_76185, NM(25), t172212, SITE(114347)); t172212; });
{ double e_76186 = (-10.0);
for (; (e_76186 <= 10.0); (void)(e_76186 = (e_76186 + 4.0))) {
(void)({ const Value t172214 = c2_76185; ({ const Value t172215[] = {({ const Value t172216 = B12_76181; ({ const Value t172217[] = {Value(e_76186)}; invoke(t172216, NM(83), SITE(114348), t172217, uint32_t(1)); }); }), ({ const Value t172218 = B12_76181; ({ const Value t172219[] = {Value((num(({ const Value t172220[] = {Value((e_76186 / num(w_76183)))}; call(H6_76182, undefined, t172220, uint32_t(1)); })) - 0.12))}; invoke(t172218, NM(241), SITE(114349), t172219, uint32_t(1)); }); }), Value((1.7 * num(get(B12_76181, NM(235), SITE(114350))))), Value(1.7)}; invoke(t172214, NM(44), SITE(114351), t172215, uint32_t(4)); }); });
} }
return undefined;
}
// habitat 93182
Value w12621(const Call& c) { Globals& G = *now_; (void)c;     Value K_76399 = c[0]; Value i_76400 = c[1]; Value T4_76401 = c[2]; 
Value P14_76402 = ({ const Value t172722[] = {K_76399, i_76400, T4_76401}; call(G.begin2_2897, undefined, t172722, uint32_t(3)); }); Value mat5_76403 = ({ const Value t172723[] = {K_76399, T4_76401}; call(G.matOf_2914, undefined, t172723, uint32_t(2)); }); const Value t172724 = K_76399; needObject(t172724); Value L3_76404 = get(t172724, NM(171), SITE(114675)); bool red_76405 = false; Value wall4_76406 = ({ const Value t172725[] = {({ Value t172726 = G.HULL4_2894; element(t172726, Jmod(num(get(i_76400, NM(106), SITE(114676))), 3.0)); })}; call(mat5_76403, undefined, t172725, uint32_t(1)); }); double n3_76407 = (2.0 + Jmod(num(get(i_76400, NM(106), SITE(114677))), 2.0));
{ double e_76409 = 0.0;
for (; (e_76409 < n3_76407); (e_76409 = (e_76409 + 1.0))) {
{
double x2_76410 = ((-15.0) + (e_76409 * 12.0));
(void)({ const Value t172728 = P14_76402; ({ const Value t172729[] = {listed({listed({Value((x2_76410 - 5.4)), Value(1.2)}), listed({Value((x2_76410 - 5.4)), Value(4.6)}), listed({Value((x2_76410 - 5.0)), Value(6.4), Value(x2_76410), Value(6.4)}), listed({Value((x2_76410 + 5.0)), Value(6.4), Value((x2_76410 + 5.4)), Value(4.6)}), listed({Value((x2_76410 + 5.4)), Value(1.2)})}), wall4_76406}; invoke(t172728, NM(481), SITE(114678), t172729, uint32_t(2)); }); });
(void)({ const Value t172730 = P14_76402; ({ const Value t172731[] = {listed({listed({listed({Value((x2_76410 - 5.4)), Value(3.6)}), listed({Value((x2_76410 + 5.4)), Value(3.6)})}), listed({listed({Value((x2_76410 - 2.6)), Value(1.2)}), listed({Value((x2_76410 - 2.6)), Value(6.1)})}), listed({listed({Value((x2_76410 + 2.6)), Value(1.2)}), listed({Value((x2_76410 + 2.6)), Value(6.1)})})}), null, Value(0.7)}; invoke(t172730, NM(246), SITE(114679), t172731, uint32_t(3)); }); });
(void)({ const Value t172732 = P14_76402; ({ const Value t172733[] = {Value(x2_76410), Value(4.6), Value(0.8), ({ const Value t172734[] = {K_76399, ({ const Value t172735[] = {get(i_76400, NM(106), SITE(114680)), Value(e_76409)}; call(G.hash_224, undefined, t172735, uint32_t(2)); })}; call(G.pane3_2237, undefined, t172734, uint32_t(2)); }), Value(true)}; invoke(t172732, NM(231), SITE(114681), t172733, uint32_t(5)); }); });
if (truthy(e_76409)) {
(void)({ const Value t172736 = P14_76402; ({ const Value t172737[] = {Value((x2_76410 - 7.0)), Value(2.0), Value(2.0), Value(2.4), ({ const Value t172738[] = {listed({Value(140.0), Value(144.0), Value(148.0)})}; call(mat5_76403, undefined, t172738, uint32_t(1)); })}; invoke(t172736, NM(82), SITE(114682), t172737, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t172739 = P14_76402; ({ const Value t172740[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-20.0)), Value(3.4), Value((-12.0)), Value(2.6)}), listed({Value((-2.0)), Value(3.4), Value(8.0), Value(2.4)}), listed({Value(16.0), Value(2.8), Value(20.0), Value(0.0)})}), ({ const Value t172741[] = {(red_76405 ? listed({Value(168.0), Value(98.0), Value(64.0)}) : listed({Value(142.0), Value(141.0), Value(137.0)}))}; call(mat5_76403, undefined, t172741, uint32_t(1)); })}; invoke(t172739, NM(481), SITE(114683), t172740, uint32_t(2)); }); });
double x_76408 = (((-15.0) + (n3_76407 * 12.0)) - 3.0);
(void)({ const Value t172742 = P14_76402; ({ const Value t172743[] = {Value(x_76408), Value(0.0), Value(4.4), Value(3.6), ({ const Value t172744[] = {listed({Value(180.0), Value(182.0), Value(182.0)})}; call(mat5_76403, undefined, t172744, uint32_t(1)); })}; invoke(t172742, NM(82), SITE(114684), t172743, uint32_t(5)); }); });
(void)({ const Value t172745 = P14_76402; ({ const Value t172746[] = {Value((x_76408 + 1.2)), Value(0.0), Value(2.0), Value(2.6), ({ const Value t172747 = K_76399; ({ const Value t172748[] = {({ const Value t172749 = K_76399; ({ const Value t172750[] = {({ const Value t172751 = mat5_76403; ({ const Value t172752[] = {listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t172751, NM(1628), SITE(114685), t172752, uint32_t(1)); }); }), G.WARM21_2886, Value((0.8 * num(get(L3_76404, NM(203), SITE(114686)))))}; invoke(t172749, NM(234), SITE(114687), t172750, uint32_t(3)); }); })}; invoke(t172747, NM(233), SITE(114688), t172748, uint32_t(1)); }); })}; invoke(t172745, NM(82), SITE(114689), t172746, uint32_t(5)); }); });
if (less(get(L3_76404, NM(203), SITE(114690)), Value(0.02), 1)) {
(void)({ const Value t172753[] = {K_76399, ({ const Value t172754 = P14_76402; ({ const Value t172755[] = {Value((x_76408 + 2.2))}; invoke(t172754, NM(83), SITE(114691), t172755, uint32_t(1)); }); }), ({ const Value t172756 = P14_76402; ({ const Value t172757[] = {Value(2.0)}; invoke(t172756, NM(241), SITE(114692), t172757, uint32_t(1)); }); }), Value((3.4 * num(get(P14_76402, NM(235), SITE(114693))))), G.WARM21_2886, Value((0.6 * num(get(L3_76404, NM(203), SITE(114694)))))}; call(G.glow2_2239, undefined, t172753, uint32_t(6)); });
}
(void)({ Value t172760 = ({ const Value t172758[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_76403, undefined, t172758, uint32_t(1)); }); f3351(K_76399, P14_76402, (-24.0), Value(6.0), Value(2.2), Value(0.7), t172760, ({ const Value t172759[] = {listed({Value(130.0), Value(132.0), Value(134.0)})}; call(mat5_76403, undefined, t172759, uint32_t(1)); })); });
(void)({ const Value t172761 = P14_76402; ({ const Value t172762[] = {listed({listed({listed({Value((x_76408 + 7.0)), Value(0.0)}), listed({Value((x_76408 + 7.0)), Value(9.0)})})}), null, Value(1.0)}; invoke(t172761, NM(246), SITE(114695), t172762, uint32_t(3)); }); });
(void)({ const Value t172763[] = {K_76399, P14_76402, Value((x_76408 + 7.0)), Value(9.2)}; call(G.blinker_2915, undefined, t172763, uint32_t(4)); });
(void)({ const Value t172764[] = {K_76399, add(add(get(i_76400, NM(77), SITE(114696)), Value(x_76408)), Value(9.0)), Value((num(get(i_76400, NM(108), SITE(114697))) - 2.0)), ({ Obj* t172765 = object(2); t172765->put(NM(114), Value((-1.0))); copyInto(t172765, ({ const Value t172766[] = {K_76399, get(i_76400, NM(77), SITE(114698)), Value(Jmod(num(get(i_76400, NM(106), SITE(114699))), 5.0))}; call(G.leap2_2908, undefined, t172766, uint32_t(3)); })); Value{t172765}; })}; call(G.who_2907, undefined, t172764, uint32_t(4)); });
return undefined;
}
// function 94220
Value w12736(const Call& c) { Globals& G = *now_; (void)c;   const Value rise_77033 = c.fn->held_()[0]; const Value wide4_77031 = c.fn->held_()[1]; const Value low9_77032 = c.fn->held_()[2];  Value s2_77034 = c[0]; 
Value m3_77035 = Value(array());

(void)f12737(0.0, 0.0, (0.06 * (num(({ const Value t174012[] = {s2_77034, Value(1.0)}; call(G.hash_224, undefined, t174012, uint32_t(2)); })) - 0.5)), low9_77032, 0.026, 4.0, m3_77035, rise_77033, wide4_77031, s2_77034);
Value g_77037 = ({ const Value t174013[] = {m3_77035}; call(G.many3_2248, undefined, t174013, uint32_t(1)); });
(void)({ const double t174014 = 0.0; set(g_77037, NM(1417), Value(t174014), SITE(115379)); t174014; });
return g_77037;
}
// y 94833
Value f12776(Value q2_77248, Value P14_77227, Value hz_77242, double k_77241) { 
Value Y_77249 = ({ const Value t174385 = P14_77227; ({ const Value t174386[] = {q2_77248}; invoke(t174385, NM(241), SITE(115545), t174386, uint32_t(1)); }); });
return listed({Y_77249, add(hz_77242, Value(((num(Y_77249) - num(hz_77242)) * k_77241)))});
}
// function 95475
Value w12796(const Call& c) { Globals& G = *now_; (void)c;   const Value K_77352 = c.fn->held_()[0]; const Value P14_77353 = c.fn->held_()[1]; const Value G16_77356 = c.fn->held_()[2]; const double w_77362 = num(c.fn->held_()[3]); const double n3_77359 = num(c.fn->held_()[4]); const Value X_77357 = c.fn->held_()[5];   
return ({ const Value t174543[] = {K_77352, P14_77353, Value(0.0), Value((num(G16_77356) * w_77362)), Value((n3_77359 + 1.0)), X_77357, f12795(1.0, n3_77359)}; call(G.pencil_3040, undefined, t174543, uint32_t(7)); });
}
// function 95481
Value w12799(const Call& c) { Globals& G = *now_; (void)c;   const Value K_77363 = c.fn->held_()[0]; const Value P14_77364 = c.fn->held_()[1]; const Value G16_77367 = c.fn->held_()[2]; const double n3_77369 = num(c.fn->held_()[3]); const Value X_77368 = c.fn->held_()[4]; const Value r_77365 = c.fn->held_()[5];   
return ({ const Value t174549[] = {K_77363, P14_77364, Value(0.0), Value((num(G16_77367) * 0.48)), Value((n3_77369 + 1.0)), X_77368, made(SHAPE(1897), {Value((7.0 + double(i32((num(({ const Value t174550[] = {Value(3.0)}; call(r_77365, undefined, t174550, uint32_t(1)); })) * 6.0)) | i32(0.0)))), Value(62.0)})}; call(G.pencil_3040, undefined, t174549, uint32_t(7)); });
}
// back 100379
Value w13143(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_79410 = c[0]; 
while (less(get(self, NM(235), SITE(118469)), m3_79410, 1)) {
{
if (less(({ Value t179881 = get(self, NM(112), SITE(118470)); add(t179881, get(self, NM(235), SITE(118471))); }), Value(1.0), 0)) {
(void)({ const Value t179882 = self; ({ const Value t179883[] = {Value((G.BLOCK2_3186 * 4.0)), Value(0.0)}; invoke(t179882, NM(419), SITE(118472), t179883, uint32_t(2)); }); });
}
Value i_79411 = ({ Value t179884 = get(self, NM(112), SITE(118473)); add(t179884, get(self, NM(235), SITE(118474))); }); Value s2_79412 = ({ Value t179886 = get(self, NM(98), SITE(118475)); add(t179886, Value(({ Value t179885 = get(self, NM(235), SITE(118476)); (num(t179885) * G.STEP9_3185); }))); }); Value a1_79413 = element(get(self, NM(1383), SITE(118477)), i_79411); Value want_79414 = ({ const Value t179887 = self; ({ const Value t179888[] = {Value((num(s2_79412) - G.STEP9_3185))}; invoke(t179887, NM(3077), SITE(118478), t179888, uint32_t(1)); }); }); Value was_79415 = ({ const Value t179889 = self; ({ const Value t179890[] = {s2_79412}; invoke(t179889, NM(3077), SITE(118479), t179890, uint32_t(1)); }); }); Value k1_79416 = (less(get(self, NM(235), SITE(118481)), Value(0.0), 0) ? ({ Value t179891 = get(self, NM(986), SITE(118480)); element(t179891, add(i_79411, Value(1.0))); }) : Value(0.0)); Value k_79417 = ({ const Value t179892[] = {Value(({ double t179895 = ({ double t179893 = (num(was_79415) - num(want_79414)); (t179893 / G.STEP9_3185); }); (t179895 - num(({ const Value t179894[] = {Value(((num(want_79414) - num(a1_79413)) * 0.0012)), Value((-0.0008)), Value(0.0008)}; call(G.clamp4_220, undefined, t179894, uint32_t(3)); }))); })), Value((-G.BEND2_3187)), Value(G.BEND2_3187)}; call(G.clamp4_220, undefined, t179892, uint32_t(3)); }); Value k0_79418 = (less(get(self, NM(235), SITE(118482)), Value(0.0), 0) ? add(k1_79416, ({ const Value t179896[] = {Value((num(k_79417) - num(k1_79416))), Value(((-0.000022) * G.STEP9_3185)), Value((0.000022 * G.STEP9_3185))}; call(G.clamp4_220, undefined, t179896, uint32_t(3)); })) : Value(0.0)); double a2_79419 = (num(a1_79413) - (num(k0_79418) * G.STEP9_3185));
(void)({ const Value t179897 = k0_79418; put(get(self, NM(986), SITE(118483)), i_79411, t179897); t179897; });
(void)({ Value t179899 = get(self, NM(1383), SITE(118484)); ({ const double t179898 = a2_79419; put(t179899, Value((num(i_79411) - 1.0)), Value(t179898)); t179898; }); });
(void)({ Value t179903 = get(self, NM(83), SITE(118486)); double t179904 = (num(i_79411) - 1.0); ({ const double t179902 = ({ Value t179901 = element(get(self, NM(83), SITE(118485)), i_79411); (num(t179901) - ({ double t179900 = std::sin((num(add(Value(a2_79419), a1_79413)) / 2.0)); (t179900 * G.STEP9_3185); })); }); put(t179903, Value(t179904), Value(t179902)); t179902; }); });
(void)({ Value t179908 = get(self, NM(620), SITE(118488)); double t179909 = (num(i_79411) - 1.0); ({ const Value t179907 = ({ Value t179906 = element(get(self, NM(620), SITE(118487)), i_79411); add(t179906, Value(({ double t179905 = std::cos((num(add(Value(a2_79419), a1_79413)) / 2.0)); (t179905 * G.STEP9_3185); }))); }); put(t179908, Value(t179909), t179907); t179907; }); });
({ const Value t179910 = self; const Value t179912 = get(t179910, NM(235), SITE(118489)); const double t179913 = (num(t179912) - 1.0); set(t179910, NM(235), Value(t179913), SITE(118490)); t179913; });
}
}
return undefined;
}
// end 101463
double f13231(Value X_79800, Value l_79793) { 
return ({ Value t180654 = get(l_79793, NM(345), SITE(119073)); (num(t180654) - std::fabs((num(X_79800) - num(get(l_79793, NM(77), SITE(119074)))))); });
}
// function 101603
Value w13252(const Call& c) { (void)c;   const Value f3_79945 = c.fn->held_()[0]; const Value b_79946 = c.fn->held_()[1];  Value i_79976 = c[0]; 
return Value((num(({ Value t180820 = element(f3_79945, i_79976); add(t180820, element(b_79946, i_79976)); })) / 2.0));
}
// box10 101604
Value f13257(double u0_79991, double u1_79992, double y02_79993, double y12_79994, double w2_79995, Value c3_79996, Value roof4_79997, double back5_79959, Value L3_79950, double near13_79958, Value m3_79955, Value U2_79953, Value V3_79954) { if (missing(roof4_79997)) roof4_79997 = f13254(c3_79996, 1.12); 
(void)f13256(Value(u0_79991), Value(u1_79992), y02_79993, y12_79994, w2_79995, c3_79996, MISSING, MISSING, L3_79950, near13_79958, m3_79955, U2_79953, V3_79954);
double u_79998 = ((back5_79959 > 0.0) ? u1_79992 : u0_79991);
(void)({ const Value t180830 = L3_79950; ({ const Value t180831[] = {f13253(Value(u_79998), Value(y02_79993), Value((-w2_79995)), m3_79955, U2_79953, V3_79954), f13253(Value(u_79998), Value(y02_79993), Value(w2_79995), m3_79955, U2_79953, V3_79954), f13253(Value(u_79998), Value(y12_79994), Value(w2_79995), m3_79955, U2_79953, V3_79954), f13253(Value(u_79998), Value(y12_79994), Value((-w2_79995)), m3_79955, U2_79953, V3_79954), f13254(c3_79996, 0.8), Value(3.0)}; invoke(t180830, NM(1623), SITE(119202), t180831, uint32_t(6)); }); });
(void)({ const Value t180832 = L3_79950; ({ const Value t180833[] = {f13253(Value(u0_79991), Value(y12_79994), Value((-w2_79995)), m3_79955, U2_79953, V3_79954), f13253(Value(u1_79992), Value(y12_79994), Value((-w2_79995)), m3_79955, U2_79953, V3_79954), f13253(Value(u1_79992), Value(y12_79994), Value(w2_79995), m3_79955, U2_79953, V3_79954), f13253(Value(u0_79991), Value(y12_79994), Value(w2_79995), m3_79955, U2_79953, V3_79954), roof4_79997, Value(3.0)}; invoke(t180832, NM(1623), SITE(119203), t180833, uint32_t(6)); }); });
return undefined;
}
// function 103657
Value w13392(const Call& c) { (void)c;   const Value B12_80869 = c.fn->held_()[0]; const Value K_80748 = c.fn->held_()[1];  Value X_80870 = c[0]; Value i_80871 = c[1]; Value h4_80872 = c[2]; 
if (less(add(X_80870, Value(7.0)), B12_80869, 0)) {
(void)({ const Value t182335 = K_80748; ({ const Value t182336[] = {add(X_80870, Value(0.8)), Value(0.9), (less(call(h4_80872, undefined, nullptr, uint32_t(0)), Value(0.6), 0) ? listed({Value(184.0), Value(160.0), Value(104.0)}) : listed({Value(118.0), Value(136.0), Value(74.0)}))}; invoke(t182335, NM(906), SITE(119906), t182336, uint32_t(3)); }); });
}
return undefined;
}
// up 104133
Value w13415(const Call& c) { (void)c;      
return TX(8744);
}
// japan 105457
Value w13476(const Call& c) { (void)c;     Value R3_81305 = c[0]; 
return (truthy(get(R3_81305, NM(1567), SITE(120732))) ? ({ Arr* t183814 = array(4); spread(t183814, (truthy(get(R3_81305, NM(99), SITE(120731))) ? listed({listed({Value(150.0), Value(150.0), Value(100.0), Value(200.0)})}) : Value(array()))); t183814->push(listed({Value(260.0), Value(260.0), Value(200.0), Value(260.0)})); t183814->push(listed({Value(480.0), Value(480.0), Value(200.0), Value(260.0)})); t183814->push(listed({Value(900.0), Value(900.0), Value(400.0), Value(330.0)})); Value{t183814}; }) : null);
}
// plant 105579
Value w13491(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_81354 = c[0]; Value name_81355 = c[1]; Value pick7_81356 = c[2]; 
Value G16_81357 = element(get(K_81354, NM(275), SITE(120824)), name_81355);
if (!truthy(G16_81357)) {
return null;
}
return ({ const Value t183963 = ({ const Value t183959 = self; ({ const Value t183960[] = {add(TX(2396), name_81355), pick7_81356, Value(function(w13492, "", 1, {G16_81357, pick7_81356, K_81354, name_81355, self}, 2))}; invoke(t183959, NM(1599), SITE(120825), t183960, uint32_t(3)); }); }); !truthy(t183963) ? t183963 : ({ const Value t183961 = self; ({ const Value t183962[] = {name_81355, pick7_81356}; invoke(t183961, NM(2110), SITE(120826), t183962, uint32_t(2)); }); }); });
}
// see3 105585
Value f13493(Value q2_81367, Box* see3_81362, Box* W8_81361) { 
if (truthy(get(q2_81367, NM(208), SITE(120847)))) {
return ({ const Value t183986 = get(q2_81367, NM(208), SITE(120848)); ({ const Value t183987[] = {see3_81362->v}; invoke(t183986, NM(21), SITE(120849), t183987, uint32_t(1)); }); });
}
for (Walk t183988(q2_81367); t183988.next();) { Value p_81368 = t183988.now();
(void)(W8_81361->v = Value(({ Value t183989 = W8_81361->v; double t183990 = (std::fabs(num(element(p_81368, 0.0))) * 2.2); Jmax(Jmax(num(t183989), t183990), (num(element(p_81368, 1.0)) * 1.02)); })));
}
return undefined;
}
Value w13493(const Call& c) { (void)c; Box* see3_81362 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* W8_81361 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f13493(c[0], see3_81362, W8_81361)); }
// function 105721
Value w13510(const Call& c) { (void)c;   Box* k_81498 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value K_81499 = c[0]; 
(void)(k_81498->v = made(SHAPE(1964), {get(K_81499, NM(275), SITE(121014)), get(K_81499, NM(278), SITE(121015)), get(K_81499, NM(1372), SITE(121016)), get(K_81499, NM(276), SITE(121017)), get(K_81499, NM(280), SITE(121018))}));
return Value(1.0);
}
// fogAt 105742
Value w13513(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_81505 = c[0]; Value day17_81506 = c[1]; 
return ({ const Value t184214[] = {({ const Value t184215[] = {element(G.FOG_3384, kind3_81505), listed({Value(18.0), Value(24.0), Value(44.0)}), Value(0.62)}; call(G.mixc9_3380, undefined, t184215, uint32_t(3)); }), element(G.FOG_3384, kind3_81505), day17_81506}; call(G.mixc9_3380, undefined, t184214, uint32_t(3)); });
}
// narrow 105801
Value w13523(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_81540 = c[0]; 
if (truthy(({ const Value t184294 = ({ const Value t184293[] = {get(self, NM(4), SITE(121084)), Value((num(s2_81540) - 2.0)), add(s2_81540, Value(2.0))}; call(G.locksNear_2646, undefined, t184293, uint32_t(3)); }); ({ const Value t184295[] = {Value(function(w13524, "", 1, {s2_81540}, 2))}; invoke(t184294, NM(55), SITE(121085), t184295, uint32_t(1)); }); }))) {
return Value(true);
}
Value t_81541 = get(({ const Value t184296 = get(self, NM(4), SITE(121086)); ({ const Value t184297[] = {s2_81540}; invoke(t184296, NM(87), SITE(121087), t184297, uint32_t(1)); }); }), NM(1288), SITE(121088));
return ({ const bool t184304 = (((!!truthy(t_81541) && less(s2_81540, get(t_81541, NM(77), SITE(121089)), 1)) && less(s2_81540, get(t_81541, NM(75), SITE(121090)), 0)) && !truthy(({ const Value t184298 = get(t_81541, NM(76), SITE(121091)); ({ const Value t184299[] = {Value(function(w13525, "", 1, {s2_81540}, 2))}; invoke(t184298, NM(55), SITE(121092), t184299, uint32_t(1)); }); }))); t184304 ? Value(t184304) : ({ const Value t184302 = ({ const Value t184300 = get(self, NM(4), SITE(121093)); ({ const Value t184301[] = {Value((num(s2_81540) - 1.0)), add(s2_81540, Value(1.0)), TX(47)}; invoke(t184300, NM(74), SITE(121094), t184301, uint32_t(3)); }); }); ({ const Value t184303[] = {Value(function(w13526, "", 1, {s2_81540}, 2))}; invoke(t184302, NM(55), SITE(121095), t184303, uint32_t(1)); }); }); });
}
// function 105802
Value w13524(const Call& c) { (void)c;   const Value s2_81540 = c.fn->held_()[0];  Value q2_81542 = c[0]; 
return Value((less(s2_81540, Value((num(get(q2_81542, NM(95), SITE(121096))) - 2.0)), 1) && less(s2_81540, add(get(q2_81542, NM(96), SITE(121097)), Value(2.0)), 0)));
}
// pt 105883
Value f13539(Value f3_81621, Value o_81622, Value u_81623, Value out10_81601) { Globals& G = *now_; 
Value b_81624 = ({ const Value t184437[] = {f3_81621, o_81622}; call(G.bow2_3190, undefined, t184437, uint32_t(2)); });
return listed({({ Value t184438 = get(f3_81621, NM(7), SITE(121239)); add(t184438, Value((num(get(f3_81621, NM(128), SITE(121240))) * num(b_81624)))); }), add(Value(({ Value t184439 = get(f3_81621, NM(200), SITE(121241)); (num(t184439) - num(get(out10_81601, NM(8), SITE(121242)))); })), u_81623), ({ Value t184440 = get(f3_81621, NM(108), SITE(121243)); add(t184440, Value((num(get(f3_81621, NM(115), SITE(121244))) * num(b_81624)))); })});
}
Value w13539(const Call& c) { (void)c; const Value out10_81601 = c.fn->held_()[0]; return Value(f13539(c[0], c[1], c[2], out10_81601)); }
// r0 106166
Value f13605(Value f3_82001) { 
return add(get(f3_82001, NM(1675), SITE(121496)), Value(1.2));
}
Value w13605(const Call& c) { (void)c;  return Value(f13605(c[0])); }
// height 106390
Value w13660(const Call& c) { (void)c;   const Value g_82296 = c.fn->held_()[0];   
return g_82296;
}
// molten 106450
Value w13689(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_82407 = c[0]; Value h4_82408 = c[1]; Value Q2_82409 = c[2]; Value l_82410 = c[3]; const Value t185532 = c[4]; needObject(t185532); Value z_82411 = get(t185532, NM(108), SITE(121801)); 
const Value t185533 = k_82407; needObject(t185533); Value F6_82412 = get(t185533, NM(283), SITE(121802)); Value pt_82413 = get(t185533, NM(3133), SITE(121803)); Value band5_82414 = get(t185533, NM(565), SITE(121804)); Value o_82415 = Value(function(w13690, "o", 1, {Q2_82409, z_82411, self}, 2)); Value m3_82416 = ({ const Value t185534 = l_82410; ({ const Value t185535[] = {Value(function(w13691, "", 1, {h4_82408}, 2))}; invoke(t185534, NM(52), SITE(121805), t185535, uint32_t(1)); }); });
if (less(lengthOf(m3_82416, SITE(121806)), Value(2.0), 0)) {
return undefined;
}
(void)({ const Value t185536[] = {m3_82416, Value(function(w13692, "", 1, {o_82415}, 2)), Value(0.1), Value(function(w13693, "", 1, {o_82415}, 2)), Value(0.1), listed({Value(255.0), Value(176.0), Value(84.0)}), Value(2.0)}; call(band5_82414, undefined, t185536, uint32_t(7)); });
(void)({ const Value t185537[] = {m3_82416, Value(function(w13694, "", 1, {o_82415}, 2)), Value(0.16), Value(function(w13695, "", 1, {o_82415}, 2)), Value(0.16), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(2.0)}; call(band5_82414, undefined, t185537, uint32_t(7)); });
for (Walk t185538(listed({Value((-3.6)), Value(3.6)})); t185538.next();) { Value e_82423 = t185538.now();
{
(void)({ const Value t185539[] = {m3_82416, Value(function(w13696, "", 1, {o_82415, e_82423}, 2)), Value((-0.3)), Value(function(w13697, "", 1, {o_82415, e_82423}, 2)), Value(0.9), listed({Value(120.0), Value(84.0), Value(60.0)}), get(self, NM(3139), SITE(121807))}; call(band5_82414, undefined, t185539, uint32_t(7)); });
(void)({ const Value t185540[] = {m3_82416, Value(function(w13698, "", 1, {o_82415, e_82423}, 2)), Value(0.9), Value(function(w13699, "", 1, {o_82415, e_82423}, 2)), Value(0.9), listed({Value(96.0), Value(82.0), Value(74.0)}), get(self, NM(3139), SITE(121808))}; call(band5_82414, undefined, t185540, uint32_t(7)); });
}
}
if (truthy(get(self, NM(855), SITE(121809)))) {
{ double i_82428 = 0.0;
for (; ({ double t185542 = (i_82428 + 1.0); less(Value(t185542), lengthOf(m3_82416, SITE(121810)), 0); }); (i_82428 = (i_82428 + 1.0))) {
{
Value f3_82429 = ({ const Value t185543[] = {element(m3_82416, i_82428)}; call(F6_82412, undefined, t185543, uint32_t(1)); }); Value g_82430 = ({ const Value t185544[] = {element(m3_82416, (i_82428 + 1.0))}; call(F6_82412, undefined, t185544, uint32_t(1)); });
(void)({ const Value t185545 = self; ({ const Value t185546[] = {({ const Value t185547[] = {f3_82429, ({ const Value t185548[] = {f3_82429}; call(o_82415, undefined, t185548, uint32_t(1)); }), Value(0.0)}; call(pt_82413, undefined, t185547, uint32_t(3)); }), ({ const Value t185549[] = {g_82430, ({ const Value t185550[] = {g_82430}; call(o_82415, undefined, t185550, uint32_t(1)); }), Value(0.0)}; call(pt_82413, undefined, t185549, uint32_t(3)); }), ({ const Value t185551[] = {g_82430, ({ const Value t185552[] = {g_82430}; call(o_82415, undefined, t185552, uint32_t(1)); }), Value(26.0)}; call(pt_82413, undefined, t185551, uint32_t(3)); }), ({ const Value t185553[] = {f3_82429, ({ const Value t185554[] = {f3_82429}; call(o_82415, undefined, t185554, uint32_t(1)); }), Value(26.0)}; call(pt_82413, undefined, t185553, uint32_t(3)); }), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.42), Value(0.42), Value(0.0), Value(0.0)}; invoke(t185545, NM(834), SITE(121811), t185546, uint32_t(9)); }); });
}
} }
}
return undefined;
}
// P14 106563
Value f13731(double e_82613, double r_82614, double u_82615, Value pt_82608, Value f3_82609, Value o_82610, Value Q2_82598, Value wd_82602) { 
Value p_82616 = ({ const Value t185747[] = {f3_82609, add(add(o_82610, Value((num(get(Q2_82598, NM(84), SITE(121947))) * 9.0))), Value(((std::sin(e_82613) * r_82614) * 24.0))), Value(u_82615)}; call(pt_82608, undefined, t185747, uint32_t(3)); }); double d_82617 = (((std::cos(e_82613) * r_82614) * num(wd_82602)) * 1.15);
return listed({({ Value t185748 = element(p_82616, 0.0); add(t185748, Value((num(get(f3_82609, NM(115), SITE(121948))) * d_82617))); }), element(p_82616, 1.0), Value(({ Value t185749 = element(p_82616, 2.0); (num(t185749) - (num(get(f3_82609, NM(128), SITE(121949))) * d_82617)); }))});
}
// span22 106994
Value w13791(const Call& c) { Globals& G = *now_; (void)c;     Value p_82932 = c[0]; Value x_82933 = c[1]; 
return ({ const Value t186251[] = {({ const Value t186252 = p_82932; ({ const Value t186253[] = {Value(function(w13792, "", 1, {}, 2))}; invoke(t186252, NM(16), SITE(122477), t186253, uint32_t(1)); }); }), x_82933}; call(G.span5_3403, undefined, t186251, uint32_t(2)); });
}
// function 108037
Value w13828(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_83063 = c.fn->held_()[0];  Value c2_83064 = c[0]; 
Value f3_83065 = f3918(get(c2_83064, NM(1724), SITE(122663)), H6_83063);
if ((!truthy(lengthOf(get(f3_83065, NM(183), SITE(122664)), SITE(122665))) || !truthy(({ const Value t186511 = get(f3_83065, NM(183), SITE(122666)); ({ const Value t186512[] = {Value(function(w13829, "", 1, {}, 2))}; invoke(t186511, NM(55), SITE(122667), t186512, uint32_t(1)); }); })))) {
return null;
}
(void)({ const Value t186513 = get(get(c2_83064, NM(1724), SITE(122668)), NM(230), SITE(122669)); set(f3_83065, NM(230), t186513, SITE(122670)); t186513; });
(void)({ const Value t186515 = ({ Value t186514 = get(c2_83064, NM(1164), SITE(122671)); f4050(t186514, c2_83064, f3_83065, G.sheet4_3435, H6_83063); }); set(f3_83065, NM(1405), t186515, SITE(122672)); t186515; });
if (truthy(({ const Value t186516 = get(f3_83065, NM(183), SITE(122673)); ({ const Value t186517[] = {Value(function(w13830, "", 1, {}, 2))}; invoke(t186516, NM(55), SITE(122674), t186517, uint32_t(1)); }); }))) {
{

(void)({ const Value t186520 = ({ const Value t186518 = get(f3_83065, NM(183), SITE(122675)); ({ const Value t186519[] = {Value(function(w13832, "", 1, {}, 2))}; invoke(t186518, NM(52), SITE(122676), t186519, uint32_t(1)); }); }); set(f3_83065, NM(183), t186520, SITE(122677)); t186520; });
if (!truthy(({ const Value t186521 = get(f3_83065, NM(183), SITE(122678)); ({ const Value t186522[] = {Value(function(w13833, "", 1, {}, 2))}; invoke(t186521, NM(55), SITE(122679), t186522, uint32_t(1)); }); }))) {
return null;
}
(void)({ const Value t186524 = ({ Value t186523 = get(c2_83064, NM(1164), SITE(122680)); f4050(t186523, c2_83064, f3_83065, G.sheet4_3435, H6_83063); }); set(f3_83065, NM(1405), t186524, SITE(122681)); t186524; });
}
}
for (Walk t186525(get(f3_83065, NM(183), SITE(122682))); t186525.next();) { Value s2_83072 = t186525.now();
for (Walk t186526(listed({s2_83072, get(s2_83072, NM(249), SITE(122683)), get(s2_83072, NM(1167), SITE(122684))})); t186526.next();) { Value q2_83073 = t186526.now();
if (truthy(q2_83073)) {
(void)({ const Value t186527 = get(q2_83073, NM(128), SITE(122685)); set(q2_83073, NM(3088), t186527, SITE(122686)); t186527; });
}
}
}
return f3_83065;
}
// constructor 108473
Value w13862(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t186543 = self; invoke(t186543, NM(916), SITE(122699), nullptr, uint32_t(0)); });
return self;
}
// constructor 109090
Value w13891(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value site_83236 = c[0]; Value t186921 = c[1]; if (t186921.undef()) t186921 = Value(7.0); Value seed2_83237 = t186921; 
(void)({ const Value t186924 = ({ const Value t186923 = ({ Value t186922 = G.ACTS_3493; element(t186922, get(site_83236, NM(1033), SITE(122875))); }); truthy(t186923) ? t186923 : null; }); set(self, NM(1755), t186924, SITE(122876)); t186924; });
(void)({ const Value t186925 = get(site_83236, NM(1033), SITE(122877)); set(self, NM(927), t186925, SITE(122878)); t186925; });
(void)({ const Value t186928 = ({ const Value t186927 = ({ Value t186926 = G.PLACE_3491; element(t186926, get(site_83236, NM(1033), SITE(122879))); }); truthy(t186927) ? t186927 : Value(0.0); }); set(self, NM(53), t186928, SITE(122880)); t186928; });
(void)({ const Value t186929 = seed2_83237; set(self, NM(106), t186929, SITE(122881)); t186929; });
(void)({ const double t186930 = 0.0; set(self, NM(122), Value(t186930), SITE(122882)); t186930; });
(void)({ const double t186931 = 0.0; set(self, NM(115), Value(t186931), SITE(122883)); t186931; });
(void)({ const Value t186932 = Value(object()); set(self, NM(2550), t186932, SITE(122884)); t186932; });
(void)({ const Value t186933 = null; set(self, NM(1971), t186933, SITE(122885)); t186933; });
(void)({ const Value t186934 = Value(array()); set(self, NM(1216), t186934, SITE(122886)); t186934; });
(void)({ const double t186935 = 0.0; set(self, NM(859), Value(t186935), SITE(122887)); t186935; });
(void)({ const double t186936 = 14.0; set(self, NM(494), Value(t186936), SITE(122888)); t186936; });
(void)({ const bool t186937 = false; set(self, NM(921), Value(t186937), SITE(122889)); t186937; });
(void)({ const bool t186938 = false; set(self, NM(1897), Value(t186938), SITE(122890)); t186938; });
(void)({ const double t186939 = 200.0; set(self, NM(283), Value(t186939), SITE(122891)); t186939; });
return self;
}
// sheet 110614
Value w13967(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_83506 = c[0]; Value side7_83507 = c[1]; Value o_83508 = c[2]; Value X_83509 = c[3]; 
double d_83510 = (num(o_83508) - num((less(side7_83507, Value(0.0), 0) ? get(p_83506, NM(1662), SITE(123503)) : get(p_83506, NM(1663), SITE(123504))))); double N8_83511 = (num(lengthOf(G.NEARD_3570, SITE(123505))) - 1.0);
if (((d_83510 <= 0.0) || less(Value(d_83510), element(G.NEARD_3570, N8_83511), 3))) {
{
Value q2_83529 = (equal(X_83509, get(p_83506, NM(77), SITE(123506))) ? p_83506 : ({ Obj* t187609 = object(2); copyInto(t187609, p_83506); t187609->put(NM(77), X_83509); Value{t187609}; }));
return ({ const Value t187610 = self; ({ const Value t187611[] = {q2_83529, side7_83507, o_83508, ({ const Value t187612 = self; ({ const Value t187613[] = {p_83506, Value((num(side7_83507) * num(o_83508)))}; invoke(t187612, NM(3094), SITE(123507), t187613, uint32_t(2)); }); })}; invoke(t187610, NM(757), SITE(123508), t187611, uint32_t(4)); }); });
}
}
Value l_83512 = ({ const Value t187614 = self; ({ const Value t187615[] = {Value(std::floor((num(X_83509) / G.PIECE_3560)))}; invoke(t187614, NM(3176), SITE(123509), t187615, uint32_t(1)); }); });
double i_83513 = 0.0; double e_83514 = (num(lengthOf(l_83512, SITE(123510))) - 1.0);
while ((({ double t187616 = e_83514; (t187616 - i_83513); }) > 1.0)) {
{
double m3_83530 = double(i32(({ double t187617 = i_83513; (t187617 + e_83514); })) >> (u32(1.0) & 31));
if (less(get(element(l_83512, m3_83530), NM(77), SITE(123511)), X_83509, 2)) {
(void)(i_83513 = m3_83530);
} else {
(void)(e_83514 = m3_83530);
}
}
}
Value A3_83515 = element(l_83512, i_83513); Value B12_83516 = element(l_83512, (i_83513 + 1.0)); double n3_83517 = (less(side7_83507, Value(0.0), 0) ? 0.0 : 1.0); Value u_83518 = ({ const Value t187618[] = {Value(({ double t187620 = (num(X_83509) - num(get(A3_83515, NM(77), SITE(123512)))); (t187620 / ({ Value t187619 = get(B12_83516, NM(77), SITE(123513)); (num(t187619) - num(get(A3_83515, NM(77), SITE(123514)))); })); })), Value(0.0), Value(1.0)}; call(G.clamp4_220, undefined, t187618, uint32_t(3)); }); double r_83519 = std::fabs(num(({ const Value t187621[] = {p_83506, Value((num(side7_83507) * num(o_83508)))}; call(G.bow2_3190, undefined, t187621, uint32_t(2)); }))); Value at14_83520 = Value(function(w13968, "at14", 1, {A3_83515, side7_83507, B12_83516, Value(n3_83517), u_83518, self}, 2));
double j_83521 = (N8_83511 - 1.0);
while (((j_83521 > 0.0) && less(({ Value t187622 = G.NEARD_3570; element(t187622, j_83521); }), Value(d_83510), 1))) {
(j_83521 = (j_83521 - 1.0));
}
while (((j_83521 > 0.0) && less(({ const Value t187623[] = {Value(j_83521)}; call(at14_83520, undefined, t187623, uint32_t(1)); }), Value(r_83519), 1))) {
(j_83521 = (j_83521 - 1.0));
}
while (((j_83521 < (N8_83511 - 1.0)) && less(({ const Value t187624[] = {Value((j_83521 + 1.0))}; call(at14_83520, undefined, t187624, uint32_t(1)); }), Value(r_83519), 0))) {
(j_83521 = (j_83521 + 1.0));
}
Value r0_83522 = ({ const Value t187625[] = {Value(j_83521)}; call(at14_83520, undefined, t187625, uint32_t(1)); }); Value r12_83523 = ({ const Value t187626[] = {Value((j_83521 + 1.0))}; call(at14_83520, undefined, t187626, uint32_t(1)); }); Value v_83524 = (((num(r12_83523) - num(r0_83522)) > 0.01) ? ({ const Value t187627[] = {Value(({ double t187628 = (r_83519 - num(r0_83522)); (t187628 / (num(r12_83523) - num(r0_83522))); })), Value(0.0), Value(1.0)}; call(G.clamp4_220, undefined, t187627, uint32_t(3)); }) : Value(0.0)); Value a2_83525 = ({ Value t187629 = element(get(A3_83515, NM(182), SITE(123515)), n3_83517); element(t187629, j_83521); }); Value c2_83526 = ({ Value t187630 = element(get(B12_83516, NM(182), SITE(123516)), n3_83517); element(t187630, (j_83521 + 1.0)); }); Value f3_83527 = ({ Value t187631 = element(get(A3_83515, NM(182), SITE(123517)), n3_83517); element(t187631, (j_83521 + 1.0)); }); Value b_83528 = ({ Value t187632 = element(get(B12_83516, NM(182), SITE(123518)), n3_83517); element(t187632, j_83521); });
return (less(side7_83507, Value(0.0), 1) ? (less(v_83524, u_83518, 1) ? ({ Value t187633 = add(a2_83525, Value((num(v_83524) * (num(f3_83527) - num(a2_83525))))); add(t187633, Value((num(u_83518) * (num(c2_83526) - num(f3_83527))))); }) : ({ Value t187634 = add(a2_83525, Value((num(u_83518) * (num(b_83528) - num(a2_83525))))); add(t187634, Value((num(v_83524) * (num(c2_83526) - num(b_83528))))); })) : (less(add(u_83518, v_83524), Value(1.0), 0) ? ({ Value t187635 = add(a2_83525, Value((num(u_83518) * (num(b_83528) - num(a2_83525))))); add(t187635, Value((num(v_83524) * (num(f3_83527) - num(a2_83525))))); }) : ({ Value t187638 = add(c2_83526, Value(({ double t187636 = (1.0 - num(u_83518)); (t187636 * (num(f3_83527) - num(c2_83526))); }))); add(t187638, Value(({ double t187637 = (1.0 - num(v_83524)); (t187637 * (num(b_83528) - num(c2_83526))); }))); })));
}
// function 110939
Value w14041(const Call& c) { (void)c;   const Value X2_83852 = c.fn->held_()[0]; const Value r_83853 = c.fn->held_()[1];  Value q2_83857 = c[0]; 
return Value(({ double t188336 = std::fabs((num(X2_83852) - num(get(q2_83857, NM(77), SITE(124215))))); less(Value(t188336), add(Value(60.0), r_83853), 0); }));
}
// put6 110972
Value f14048(Value p_83883, Value u_83884, Value lights3_83654, Value V3_83653, Value at14_83647, Value race_83876, double lap2_83878, Value off3_83651, Value w_83622, Value P14_83632, Box* i_83874, Value step4_83619, Value M7_83633, Value C5_83879, Value oy_83627) { Globals& G = *now_; 
double o_83885 = (less(u_83884, Value(0.0), 0) ? ({ double t188346 = (-num(get(p_83883, NM(1662), SITE(124229)))); (t188346 * (-num(u_83884))); }) : (num(get(p_83883, NM(1663), SITE(124230))) * num(u_83884))); double base10_83886 = (30.0 - num(({ const Value t188347[] = {get(p_83883, NM(551), SITE(124231))}; call(G.nearOf_237, undefined, t188347, uint32_t(1)); }))); Value li_83887 = ({ const Value t188348 = lights3_83654; ({ const Value t188349[] = {Value(function(w14049, "", 1, {p_83883}, 2))}; invoke(t188348, NM(355), SITE(124232), t188349, uint32_t(1)); }); });
(void)({ const Value t188350 = V3_83653; ({ Arr* t188351 = array(18); spread(t188351, f13994(p_83883, Value(o_83885), get(p_83883, NM(200), SITE(124233)), oy_83627)); t188351->push(Value(o_83885)); t188351->push(Value((truthy(race_83876) ? ({ Value t188352 = get(p_83883, NM(77), SITE(124234)); (num(t188352) - num(get(race_83876, NM(77), SITE(124235)))); }) : (num(get(p_83883, NM(77), SITE(124236))) - lap2_83878)))); t188351->push(get(get(p_83883, NM(551), SITE(124237)), NM(115), SITE(124238))); t188351->push(get(get(p_83883, NM(551), SITE(124239)), NM(235), SITE(124240))); t188351->push(get(get(p_83883, NM(551), SITE(124241)), NM(1306), SITE(124242))); t188351->push(get(get(p_83883, NM(551), SITE(124243)), NM(505), SITE(124244))); t188351->push(get(get(p_83883, NM(551), SITE(124245)), NM(1305), SITE(124246))); t188351->push(get(get(p_83883, NM(551), SITE(124247)), NM(337), SITE(124248))); t188351->push(get(get(p_83883, NM(551), SITE(124249)), NM(550), SITE(124250))); t188351->push((truthy(({ const Value t188353 = lengthOf(off3_83651, SITE(124253)); !truthy(t188353) ? t188353 : f14044(p_83883, off3_83651); })) ? Value(3.0) : get(get(p_83883, NM(551), SITE(124251)), NM(187), SITE(124252)))); t188351->push((truthy(race_83876) ? get(race_83876, NM(1701), SITE(124254)) : Value((truthy(({ const Value t188354 = w_83622; ({ const Value t188355[] = {get(p_83883, NM(77), SITE(124255))}; invoke(t188354, NM(403), SITE(124256), t188355, uint32_t(1)); }); })) ? 1.0 : 0.0)))); t188351->push((truthy(race_83876) ? ({ const Value t188356 = get(get(w_83622, NM(1743), SITE(124257)), NM(66), SITE(124258)); !t188356.none() ? t188356 : Value(3.0); }) : Value(f14047(({ Value t188357 = get(element(P14_83632, i_83874->v), NM(77), SITE(124259)); add(t188357, Value((num(step4_83619) / 2.0))); }), w_83622)))); t188351->push(Value((truthy(li_83887) ? ({ Value t188358 = add(Value(50.0), get(p_83883, NM(77), SITE(124260))); (num(t188358) - num(get(li_83887, NM(77), SITE(124261)))); }) : 0.0))); t188351->push((truthy(get(p_83883, NM(1778), SITE(124269))) ? (truthy(({ Value t188361; t188361 = ({ const Value t188362 = M7_83633; if (t188362.none()) goto L188360; get(t188362, NM(122), SITE(124264)); }); L188360: t188361; })) ? ({ const Value t188359[] = {get(M7_83633, NM(122), SITE(124262)), get(p_83883, NM(77), SITE(124263))}; call(G.share5_3397, undefined, t188359, uint32_t(2)); }) : Value(0.5)) : Value((truthy(({ Value t188366; t188366 = ({ const Value t188368 = ({ const Value t188367 = M7_83633; if (t188367.none()) goto L188365; get(t188367, NM(3035), SITE(124267)); }); ({ const Value t188369[] = {Value(function(w14050, "", 1, {p_83883}, 2))}; invoke(t188368, NM(55), SITE(124268), t188369, uint32_t(1)); }); }); L188365: t188366; })) ? 0.5 : (truthy(({ const bool t188364 = !truthy(get(p_83883, NM(1778), SITE(124265))); !t188364 ? Value(t188364) : ({ const Value t188363[] = {w_83622, get(p_83883, NM(77), SITE(124266))}; call(G.roofed_3228, undefined, t188363, uint32_t(2)); }); })) ? 0.45 : 0.0))))); t188351->push(element(C5_83879, 0.0)); t188351->push(element(C5_83879, 1.0)); t188351->push(element(C5_83879, 2.0)); const Value t188351r = invoke(t188350, NM(2), SITE(124270), t188351->a, uint32_t(t188351->n)); keep(t188351); t188351r; }); });
(void)({ base10_83886; undefined; });
return undefined;
}
// g 111111
Value f14076(Value q3_84054, double j2_84055, Value m3_84019) { Globals& G = *now_; 
double e_84056 = (M_PI * num(({ const Value t188755[] = {Value(((j2_84055 - 1.0) / (num(lengthOf(m3_84019, SITE(124540))) - 3.0)))}; call(G.clamp4_220, undefined, t188755, uint32_t(1)); })));
return listed({Value((num(element(q3_84054, 0.0)) - (0.6 * std::cos(e_84056)))), add(element(q3_84054, 1.0), Value((0.6 * std::sin(e_84056))))});
}
// things 111380
Value w14131(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_84386 = c[0]; Value P14_84387 = c[1]; const Value t189231 = c[2]; needObject(t189231); Value tun_84388 = get(t189231, NM(1778), SITE(124958)); Value bri_84389 = get(t189231, NM(2854), SITE(124959)); Value town2_84390 = get(t189231, NM(99), SITE(124960)); Value stops2_84391 = get(t189231, NM(2795), SITE(124961)); 
Value w_84392 = get(self, NM(4), SITE(124962)); Value st4_84393 = get(self, NM(121), SITE(124963)); Value w2_84394 = get(st4_84393, NM(4), SITE(124964)); Value a2_84395 = get(out10_84386, NM(77), SITE(124965)); Value b_84396 = add(a2_84395, get(out10_84386, NM(58), SITE(124966))); Value ch2_84397 = ({ const Value t189232 = w2_84394; ({ const Value t189233[] = {add(a2_84395, Value(50.0))}; invoke(t189232, NM(87), SITE(124967), t189233, uint32_t(1)); }); }); Value free4_84399 = Value(function(w14133, "free4", 2, {w_84392, tun_84388, bri_84389, self}, 2));
for (Walk t189234(get(out10_84386, NM(74), SITE(124968))); t189234.next();) { Value i_84409 = t189234.now();
{
Value sg_84410 = Value(function(w14136, "sg", 1, {a2_84395, b_84396, i_84409, out10_84386, self}, 2));
if ((((equal(get(i_84409, NM(56), SITE(124969)), TX(195)) || equal(get(i_84409, NM(56), SITE(124970)), TX(175))) || equal(get(i_84409, NM(56), SITE(124971)), TX(52))) || equal(get(i_84409, NM(56), SITE(124972)), TX(173)))) {
(void)({ const Value t189235[] = {get(i_84409, NM(77), SITE(124973))}; call(sg_84410, undefined, t189235, uint32_t(1)); });
}
if (equal(get(i_84409, NM(56), SITE(124974)), TX(56))) {
(void)({ const Value t189236[] = {Value((num(get(i_84409, NM(77), SITE(124975))) - 45.0))}; call(sg_84410, undefined, t189236, uint32_t(1)); });
}
if (equal(get(i_84409, NM(56), SITE(124976)), TX(47))) {
(void)({ const Value t189237[] = {Value((num(get(i_84409, NM(77), SITE(124977))) - 130.0))}; call(sg_84410, undefined, t189237, uint32_t(1)); });
}
if ((equal(get(i_84409, NM(56), SITE(124978)), TX(176)) && !truthy(get(get(({ const Value t189238 = w_84392; ({ const Value t189239[] = {get(i_84409, NM(77), SITE(124979))}; invoke(t189238, NM(87), SITE(124980), t189239, uint32_t(1)); }); }), NM(90), SITE(124981)), NM(127), SITE(124982))))) {
(void)({ const Value t189240[] = {Value((num(get(i_84409, NM(77), SITE(124983))) - 20.0))}; call(sg_84410, undefined, t189240, uint32_t(1)); });
}
}
}
if (!truthy(get(w_84392, NM(92), SITE(124984)))) {
{
for (Walk t189241(({ const Value t189242 = w_84392; ({ const Value t189243[] = {Value((num(a2_84395) - 10.0)), add(b_84396, Value(460.0))}; invoke(t189242, NM(405), SITE(124985), t189243, uint32_t(2)); }); })); t189241.next();) { Value e_84412 = t189241.now();
if (less(get(e_84412, NM(114), SITE(124986)), Value(0.0), 1)) {
for (Walk t189244((({ Value t189245 = get(e_84412, NM(504), SITE(124987)); less(t189245, get(e_84412, NM(100), SITE(124988)), 0); }) ? listed({Value(400.0), Value(200.0)}) : listed({Value(30.0)}))); t189244.next();) { Value d_84413 = t189244.now();
{
double X_84414 = (num(get(e_84412, NM(77), SITE(124989))) - num(d_84413));
if (((less(Value(X_84414), a2_84395, 3) && less(Value(X_84414), b_84396, 0)) && !truthy(({ const Value t189246 = tun_84388; ({ const Value t189247[] = {Value(function(w14137, "", 1, {Value(X_84414)}, 2))}; invoke(t189246, NM(55), SITE(124990), t189247, uint32_t(1)); }); })))) {
(void)f14132(made(SHAPE(2012), {TX(1229), e_84412, Value(1.0), Value(X_84414), Value(1.0)}), out10_84386);
}
}
}
}
}
}
}
for (Walk t189248(({ const Value t189249 = w_84392; ({ const Value t189250[] = {b_84396, add(b_84396, Value(2400.0))}; invoke(t189249, NM(74), SITE(124991), t189250, uint32_t(2)); }); })); t189248.next();) { Value i_84416 = t189248.now();
if (equal(get(i_84416, NM(56), SITE(124992)), TX(40))) {
{
for (Walk t189251(({ const Value t189252[] = {get(w_84392, NM(78), SITE(124993))}; call(G.boardsOf_676, undefined, t189252, uint32_t(1)); })); t189251.next();) { Value d_84417 = t189251.now();
{
double X_84418 = (({ Value t189253 = get(i_84416, NM(77), SITE(124994)); (num(t189253) - num(get(G.STOP_672, NM(100), SITE(124995)))); }) - num(d_84417));
if (((less(Value(X_84418), a2_84395, 3) && less(Value(X_84418), b_84396, 0)) && !truthy(({ const Value t189256 = get(self, NM(325), SITE(124996)); !truthy(t189256) ? t189256 : ({ const Value t189254 = get(self, NM(325), SITE(124997)); ({ const Value t189255[] = {Value(X_84418)}; invoke(t189254, NM(3189), SITE(124998), t189255, uint32_t(1)); }); }); })))) {
(void)f14132(made(SHAPE(594), {TX(1229), i_84416, Value(X_84418), Value(1.0)}), out10_84386);
}
}
}
}
} else {
if (equal(get(i_84416, NM(56), SITE(124999)), TX(41))) {
for (Walk t189257(listed({Value(1000.0), Value(300.0)})); t189257.next();) { Value d_84419 = t189257.now();
{
double X_84420 = (({ Value t189258 = get(i_84416, NM(77), SITE(125000)); (num(t189258) - num(get(G.STOP_672, NM(100), SITE(125001)))); }) - num(d_84419));
if ((less(Value(X_84420), a2_84395, 3) && less(Value(X_84420), b_84396, 0))) {
(void)f14132(made(SHAPE(594), {TX(1229), i_84416, Value(X_84420), Value(1.0)}), out10_84386);
}
}
}
}
}
}
for (Walk t189259(({ const Value t189260 = w2_84394; ({ const Value t189261[] = {a2_84395, b_84396, TX(172)}; invoke(t189260, NM(74), SITE(125002), t189261, uint32_t(3)); }); })); t189259.next();) { Value i_84421 = t189259.now();
{
Value g_84422 = ({ const Value t189262 = self; ({ const Value t189263[] = {i_84421}; invoke(t189262, NM(927), SITE(125003), t189263, uint32_t(1)); }); });
if (truthy(({ const Value t189273 = ({ const bool t189269 = (((less(get(g_84422, NM(77), SITE(125004)), a2_84395, 0) || less(get(g_84422, NM(77), SITE(125005)), b_84396, 3)) || ({ Value t189266 = get(g_84422, NM(108), SITE(125006)); less(t189266, Value((truthy(({ const Value t189264 = G.ALONG_3581; ({ const Value t189265[] = {get(g_84422, NM(85), SITE(125007))}; invoke(t189264, NM(57), SITE(125008), t189265, uint32_t(1)); }); })) ? 700.0 : 420.0)), 1); })) || equal(get(g_84422, NM(85), SITE(125009)), TX(181))); t189269 ? Value(t189269) : ({ const Value t189268 = get(self, NM(1065), SITE(125010)); !truthy(t189268) ? t189268 : ({ const Value t189267[] = {g_84422}; call(G.isTrain_335, undefined, t189267, uint32_t(1)); }); }); }); truthy(t189273) ? t189273 : ({ const Value t189272 = ({ const Value t189270 = get(w_84392, NM(92), SITE(125011)); !truthy(t189270) ? t189270 : Value(less(get(g_84422, NM(108), SITE(125012)), Value(120.0), 0)); }); !truthy(t189272) ? t189272 : ({ const Value t189271[] = {w_84392, get(g_84422, NM(77), SITE(125013))}; call(G.near11_3516, undefined, t189271, uint32_t(2)); }); }); }))) {
continue;
}
Value z_84423 = ({ const Value t189274 = self; ({ const Value t189275[] = {g_84422, w2_84394}; invoke(t189274, NM(3190), SITE(125014), t189275, uint32_t(2)); }); });
if (truthy(z_84423)) {
(void)f14132(made(SHAPE(2013), {TX(4185), (equal(z_84423, get(g_84422, NM(108), SITE(125015))) ? g_84422 : ({ Obj* t189276 = object(2); copyInto(t189276, g_84422); t189276->put(NM(108), z_84423); Value{t189276}; })), get(g_84422, NM(77), SITE(125016)), z_84423, Value((-1.0))}), out10_84386);
}
}
}
for (Walk t189277(({ const Value t189278 = st4_84393; ({ const Value t189279[] = {a2_84395, b_84396}; invoke(t189278, NM(3185), SITE(125017), t189279, uint32_t(2)); }); })); t189277.next();) { Value q2_84424 = t189277.now();
{
if (truthy(({ const bool t189283 = (less(get(q2_84424, NM(108), SITE(125018)), Value(420.0), 1) || less(get(q2_84424, NM(108), SITE(125019)), Value(30.0), 0)); t189283 ? Value(t189283) : ({ const Value t189282 = ({ const Value t189280 = get(w_84392, NM(92), SITE(125020)); !truthy(t189280) ? t189280 : Value(less(get(q2_84424, NM(108), SITE(125021)), Value(80.0), 0)); }); !truthy(t189282) ? t189282 : ({ const Value t189281[] = {w_84392, get(q2_84424, NM(77), SITE(125022))}; call(G.near11_3516, undefined, t189281, uint32_t(2)); }); }); }))) {
continue;
}
if (!truthy(({ const Value t189284[] = {get(q2_84424, NM(77), SITE(125023)), Value(12.0)}; call(free4_84399, undefined, t189284, uint32_t(2)); }))) {
continue;
}
if (!truthy(get(q2_84424, NM(1382), SITE(125024)))) {
(void)f14132(made(SHAPE(2013), {TX(8801), q2_84424, get(q2_84424, NM(77), SITE(125025)), get(q2_84424, NM(108), SITE(125026)), Value((-1.0))}), out10_84386);
}
}
}
if (!truthy(get(w_84392, NM(92), SITE(125027)))) {
for (Walk t189285(listed({Value((-1.0)), Value(1.0)})); t189285.next();) { Value side7_84425 = t189285.now();
for (Walk t189286(({ const Value t189287 = st4_84393; ({ const Value t189288[] = {a2_84395, b_84396, side7_84425}; invoke(t189287, NM(1360), SITE(125028), t189288, uint32_t(3)); }); })); t189286.next();) { Value q2_84426 = t189286.now();
{
(void)f14132(made(SHAPE(2013), {TX(8801), q2_84426, get(q2_84426, NM(77), SITE(125029)), get(q2_84426, NM(108), SITE(125030)), side7_84425}), out10_84386);
if (truthy(({ const Value t189289 = G.PROPS_3579; ({ const Value t189290[] = {get(q2_84426, NM(64), SITE(125031))}; invoke(t189289, NM(57), SITE(125032), t189290, uint32_t(1)); }); }))) {
(void)f14132(made(SHAPE(2014), {TX(8801), q2_84426, get(q2_84426, NM(77), SITE(125033)), get(q2_84426, NM(108), SITE(125034)), side7_84425, Value(1.0)}), out10_84386);
}
}
}
}
}
if (truthy(get(w_84392, NM(92), SITE(125035)))) {
for (Walk t189291(({ const Value t189293[] = {get(w_84392, NM(92), SITE(125036)), a2_84395, b_84396}; call(G.boards9_3525, undefined, t189293, uint32_t(3)); })); t189291.next();) { const Value t189292 = listOf(t189291.now()); Value X_84427 = element(t189292, 0.0); Value text2_84428 = element(t189292, 1.0); Value warn_84429 = element(t189292, 2.0);
for (Walk t189294(listed({Value((-1.0)), Value(1.0)})); t189294.next();) { Value side7_84430 = t189294.now();
(void)f14132(made(SHAPE(2015), {TX(661), add(get(get(w_84392, NM(92), SITE(125037)), NM(77), SITE(125038)), X_84427), text2_84428, warn_84429, side7_84430, Value(1.0)}), out10_84386);
}
}
}
double ma_84400 = (num(({ Value t189295 = get(ch2_84397, NM(98), SITE(125039)); add(t189295, get(ch2_84397, NM(75), SITE(125040))); })) - num(b_84396)); double mb_84401 = (num(({ Value t189296 = get(ch2_84397, NM(98), SITE(125041)); add(t189296, get(ch2_84397, NM(75), SITE(125042))); })) - num(a2_84395));
if ((((std::fabs((((ma_84400 + mb_84401) / 2.0) - num(add(a2_84395, Value(50.0))))) > 1600.0) && less(Value(ma_84400), get(ch2_84397, NM(98), SITE(125043)), 1)) && less(Value(mb_84401), get(ch2_84397, NM(75), SITE(125044)), 0))) {
{

for (Walk t189297(({ const Value t189298 = st4_84393; ({ const Value t189299[] = {Value(ma_84400), Value(mb_84401)}; invoke(t189298, NM(3185), SITE(125045), t189299, uint32_t(2)); }); })); t189297.next();) { Value q2_84433 = t189297.now();
if (truthy(({ const Value t189322 = ({ const Value t189319 = ({ const Value t189317 = ({ const Value t189313 = ({ const Value t189312 = ({ const Value t189311 = ({ const bool t189305 = !truthy(get(q2_84433, NM(1382), SITE(125046))); !t189305 ? Value(t189305) : ({ const bool t189304 = !truthy(({ const Value t189300 = get(self, NM(84), SITE(125047)); ({ const Value t189301[] = {get(q2_84433, NM(64), SITE(125048))}; invoke(t189300, NM(1387), SITE(125049), t189301, uint32_t(1)); }); })); t189304 ? Value(t189304) : ({ const Value t189302 = get(self, NM(84), SITE(125050)); ({ const Value t189303[] = {Value(f14138(q2_84433, ch2_84397)), get(q2_84433, NM(108), SITE(125051)), Value(1.0)}; invoke(t189302, NM(1430), SITE(125052), t189303, uint32_t(3)); }); }); }); }); !truthy(t189311) ? t189311 : ({ const bool t189310 = !truthy(({ const Value t189306 = G.ASTRIDE_986; ({ const Value t189307[] = {get(q2_84433, NM(64), SITE(125053))}; invoke(t189306, NM(57), SITE(125054), t189307, uint32_t(1)); }); })); t189310 ? Value(t189310) : ({ const Value t189308 = get(self, NM(84), SITE(125055)); ({ const Value t189309[] = {Value(f14138(q2_84433, ch2_84397)), Value(1.0)}; invoke(t189308, NM(371), SITE(125056), t189309, uint32_t(2)); }); }); }); }); !truthy(t189312) ? t189312 : Value(less(get(q2_84433, NM(108), SITE(125057)), Value(36.0), 1)); }); !truthy(t189313) ? t189313 : Value(less(get(q2_84433, NM(108), SITE(125058)), Value(420.0), 0)); }); !truthy(t189317) ? t189317 : Value(!truthy(({ const Value t189316 = ({ const Value t189314 = get(w_84392, NM(92), SITE(125059)); !truthy(t189314) ? t189314 : Value(less(get(q2_84433, NM(108), SITE(125060)), Value(80.0), 0)); }); !truthy(t189316) ? t189316 : ({ const Value t189315[] = {w_84392, Value(f14138(q2_84433, ch2_84397))}; call(G.near11_3516, undefined, t189315, uint32_t(2)); }); }))); }); !truthy(t189319) ? t189319 : ({ const Value t189318[] = {Value(f14138(q2_84433, ch2_84397)), Value(14.0)}; call(free4_84399, undefined, t189318, uint32_t(2)); }); }); !truthy(t189322) ? t189322 : Value(!truthy(({ const Value t189320 = stops2_84391; ({ const Value t189321[] = {Value(function(w14139, "", 1, {q2_84433, ch2_84397}, 2))}; invoke(t189320, NM(55), SITE(125061), t189321, uint32_t(1)); }); }))); }))) {
(void)f14132(made(SHAPE(2013), {TX(8801), q2_84433, Value(f14138(q2_84433, ch2_84397)), get(q2_84433, NM(108), SITE(125062)), Value(1.0)}), out10_84386);
}
}
for (Walk t189323(({ const Value t189324 = w2_84394; ({ const Value t189325[] = {Value(ma_84400), Value(mb_84401), TX(172)}; invoke(t189324, NM(74), SITE(125063), t189325, uint32_t(3)); }); })); t189323.next();) { Value i_84435 = t189323.now();
{
if (truthy(({ const bool t189329 = !truthy(({ const Value t189326 = G.MANY3_363; ({ const Value t189327[] = {get(i_84435, NM(85), SITE(125064))}; invoke(t189326, NM(57), SITE(125065), t189327, uint32_t(1)); }); })); t189329 ? Value(t189329) : ({ const Value t189328[] = {i_84435}; call(G.isTrain_335, undefined, t189328, uint32_t(1)); }); }))) {
continue;
}
Value g_84436 = ({ const Value t189330 = self; ({ const Value t189331[] = {i_84435}; invoke(t189330, NM(927), SITE(125066), t189331, uint32_t(1)); }); });
if (truthy(({ const Value t189340 = ({ const Value t189337 = ({ const bool t189335 = (less(get(g_84436, NM(108), SITE(125067)), Value(420.0), 1) || equal(get(g_84436, NM(85), SITE(125068)), TX(181))); t189335 ? Value(t189335) : ({ const Value t189334 = ({ const Value t189332 = get(w_84392, NM(92), SITE(125069)); !truthy(t189332) ? t189332 : Value(less(get(g_84436, NM(108), SITE(125070)), Value(120.0), 0)); }); !truthy(t189334) ? t189334 : ({ const Value t189333[] = {w_84392, Value(f14138(g_84436, ch2_84397))}; call(G.near11_3516, undefined, t189333, uint32_t(2)); }); }); }); truthy(t189337) ? t189337 : Value(!truthy(({ const Value t189336[] = {Value(f14138(g_84436, ch2_84397)), Value(40.0)}; call(free4_84399, undefined, t189336, uint32_t(2)); }))); }); truthy(t189340) ? t189340 : ({ const Value t189338 = stops2_84391; ({ const Value t189339[] = {Value(function(w14140, "", 1, {g_84436, ch2_84397}, 2))}; invoke(t189338, NM(55), SITE(125071), t189339, uint32_t(1)); }); }); }))) {
continue;
}
(void)f14132(made(SHAPE(2013), {TX(4185), g_84436, Value(f14138(g_84436, ch2_84397)), get(g_84436, NM(108), SITE(125072)), Value(1.0)}), out10_84386);
}
}
}
}
Value G16_84402 = get(get(get(get(self, NM(121), SITE(125073)), NM(4), SITE(125074)), NM(78), SITE(125075)), NM(2985), SITE(125076));
if (truthy(G16_84402)) {
{
for (Walk t189341(({ const Value t189342 = w2_84394; ({ const Value t189343[] = {a2_84395, b_84396, TX(52)}; invoke(t189342, NM(74), SITE(125077), t189343, uint32_t(3)); }); })); t189341.next();) { Value t_84438 = t189341.now();
for (Walk t189344(({ const Value t189345[] = {w2_84394, t_84438}; call(G16_84402, undefined, t189345, uint32_t(2)); })); t189344.next();) { Value q2_84439 = t189344.now();
if ((less(get(q2_84439, NM(77), SITE(125078)), a2_84395, 3) && less(get(q2_84439, NM(77), SITE(125079)), b_84396, 0))) {
(void)f14132(made(SHAPE(2013), {TX(4185), q2_84439, get(q2_84439, NM(77), SITE(125080)), get(q2_84439, NM(108), SITE(125081)), Value((-1.0))}), out10_84386);
}
}
}
}
}
Value seen2_84403 = construct(global(NM(454), SITE(125082)), nullptr, uint32_t(0));
for (Walk t189346(listed({a2_84395, Value((num(b_84396) - 0.1)), add(b_84396, Value(100.0)), add(b_84396, Value(200.0)), add(b_84396, Value(400.0))})); t189346.next();) { Value X_84440 = t189346.now();
{
Value c2_84441 = ({ const Value t189347 = w2_84394; ({ const Value t189348[] = {X_84440}; invoke(t189347, NM(87), SITE(125083), t189348, uint32_t(1)); }); });
if (truthy(({ const Value t189349 = seen2_84403; ({ const Value t189350[] = {get(c2_84441, NM(98), SITE(125084))}; invoke(t189349, NM(57), SITE(125085), t189350, uint32_t(1)); }); }))) {
continue;
}
(void)({ const Value t189351 = seen2_84403; ({ const Value t189352[] = {get(c2_84441, NM(98), SITE(125086))}; invoke(t189351, NM(232), SITE(125087), t189352, uint32_t(1)); }); });
for (Walk t189353(({ const Value t189355[] = {get(w_84392, NM(78), SITE(125088)), ({ const Value t189356 = get(c2_84441, NM(90), SITE(125089)); truthy(t189356) ? t189356 : Value(object()); })}; call(G.backsOf_3369, undefined, t189355, uint32_t(2)); })); t189353.next();) { const Value t189354 = listOf(t189353.now()); Value zr_84442 = element(t189354, 0.0); Value z_84443 = element(t189354, 1.0); Value W8_84444 = element(t189354, 2.0); Value high4_84445 = element(t189354, 3.0); Value only2_84446 = element(t189354, 4.0);
for (Walk t189357(listed({Value((-1.0)), Value(1.0)})); t189357.next();) { Value side7_84447 = t189357.now();
{ Value X2_84448 = Value((std::ceil((num(a2_84395) / num(W8_84444))) * num(W8_84444)));
for (; less(X2_84448, b_84396, 0); (void)(X2_84448 = add(X2_84448, W8_84444))) {
{
Value m3_84449 = ({ Value t189359 = X2_84448; add(t189359, Value((num(W8_84444) / 2.0))); });
if (truthy(({ const bool t189364 = ((less(m3_84449, get(c2_84441, NM(98), SITE(125090)), 0) || less(m3_84449, get(c2_84441, NM(75), SITE(125091)), 3)) || (less(z_84443, Value(240.0), 0) && !truthy(({ const Value t189360[] = {m3_84449, Value((num(W8_84444) / 2.0))}; call(free4_84399, undefined, t189360, uint32_t(2)); })))); t189364 ? Value(t189364) : ({ const bool t189363 = (less(side7_84447, Value(0.0), 1) && less(z_84443, Value(140.0), 0)); !t189363 ? Value(t189363) : ({ const Value t189361 = stops2_84391; ({ const Value t189362[] = {Value(function(w14141, "", 1, {m3_84449, W8_84444}, 2))}; invoke(t189361, NM(55), SITE(125092), t189362, uint32_t(1)); }); }); }); }))) {
continue;
}
(void)f14132(made(SHAPE(2016), {TX(662), zr_84442, z_84443, W8_84444, high4_84445, only2_84446, X2_84448, ({ Value t189367 = (less(side7_84447, Value(0.0), 0) ? X2_84448 : Value((({ Value t189366 = ({ Value t189365 = get(c2_84441, NM(98), SITE(125093)); add(t189365, get(c2_84441, NM(75), SITE(125094))); }); (num(t189366) - num(X2_84448)); }) - num(W8_84444)))); add(t189367, Value((num(W8_84444) / 2.0))); }), side7_84447}), out10_84386);
}
} }
}
}
}
}
for (Walk t189368(f30(w_84392, a2_84395, b_84396)); t189368.next();) { Value t_84451 = t189368.now();
for (Walk t189369(listed({Value((-1.0)), Value(1.0)})); t189369.next();) { Value side7_84452 = t189369.now();
{ Box* X_84453 = box(Value((std::ceil((num(a2_84395) / 50.0)) * 50.0)));
for (bool t189370 = false;; t189370 = true) { if (t189370) { X_84453 = box(X_84453->v); (void)(X_84453->v = add(X_84453->v, Value(50.0)));
 } if (!less(X_84453->v, b_84396, 0)) break;
{
double p_84454 = ({ double t189372 = ({ Value t189371 = get(t_84451, NM(95), SITE(125095)); (num(t189371) - (truthy(element(get(t_84451, NM(97), SITE(125096)), 0.0)) ? 0.0 : 3.0)); }); Jmax(t189372, num(X_84453->v)); }); double q2_84455 = ({ Value t189374 = ({ Value t189373 = get(t_84451, NM(96), SITE(125097)); add(t189373, Value((truthy(element(get(t_84451, NM(97), SITE(125098)), 1.0)) ? 0.0 : 24.0))); }); Jmin(num(t189374), num(add(X_84453->v, Value(50.0)))); });
if (truthy(({ const bool t189379 = (((q2_84455 - p_84454) < 2.0) || !truthy(({ const Value t189375[] = {add(X_84453->v, Value(25.0)), Value(40.0)}; call(free4_84399, undefined, t189375, uint32_t(2)); }))); t189379 ? Value(t189379) : ({ const bool t189378 = less(side7_84452, Value(0.0), 1); !t189378 ? Value(t189378) : ({ const Value t189376 = stops2_84391; ({ const Value t189377[] = {Value(function(w14142, "", 1, {Value(reinterpret_cast<uint64_t>(X_84453), 0)}, 2))}; invoke(t189376, NM(55), SITE(125099), t189377, uint32_t(1)); }); }); }); }))) {
continue;
}
Value X2_84456 = (less(side7_84452, Value(0.0), 0) ? X_84453->v : ({ const Value t189380[] = {t_84451, X_84453->v, Value(50.0)}; call(G.mirrored_309, undefined, t189380, uint32_t(3)); })); double M7_84457 = num(add(X_84453->v, Value(25.0))); Value e0_84458 = ({ const Value t189382 = element(get(t_84451, NM(97), SITE(125100)), 0.0); !truthy(t189382) ? t189382 : Value(({ Value t189381 = get(t_84451, NM(95), SITE(125101)); less(t189381, X_84453->v, 3); })); }); Value e1_84459 = ({ const Value t189384 = element(get(t_84451, NM(97), SITE(125102)), 1.0); !truthy(t189384) ? t189384 : Value(({ Value t189383 = get(t_84451, NM(96), SITE(125103)); less(t189383, add(X_84453->v, Value(50.0)), 2); })); }); Value cut3_84460 = (truthy(({ const Value t189385 = e0_84458; truthy(t189385) ? t189385 : e1_84459; })) ? (less(side7_84452, Value(0.0), 0) ? listed({Value((p_84454 - M7_84457)), Value((q2_84455 - M7_84457)), e0_84458, e1_84459}) : listed({Value((M7_84457 - q2_84455)), Value((M7_84457 - p_84454)), e1_84459, e0_84458})) : null);
(void)f14132(({ Obj* t189386 = object(7); t189386->put(NM(56), TX(1966)); t189386->put(NM(83), X_84453->v); t189386->put(NM(1774), X2_84456); t189386->put(NM(84), side7_84452); t189386->put(NM(97), cut3_84460); t189386->put(NM(197), Value(1.0)); copyInto(t189386, ((less(side7_84452, Value(0.0), 0) && equal(get(t_84451, NM(91), SITE(125104)), TX(2207))) ? made(SHAPE(783), {Value(G.BEHIND_3549)}) : Value(object()))); Value{t189386}; }), out10_84386);
Value G17_84461 = ({ const Value t189387[] = {w_84392, add(X2_84456, Value(25.0))}; call(G.stalls2_3582, undefined, t189387, uint32_t(2)); });
if (truthy(G17_84461)) {
(void)f14132(made(SHAPE(2017), {TX(3627), X_84453->v, X2_84456, side7_84452, G17_84461, Value(1.0)}), out10_84386);
}
}
} }
}
}
if (truthy(get(get(w_84392, NM(78), SITE(125105)), NM(93), SITE(125106)))) {
{
for (Walk t189388(f30(w_84392, a2_84395, b_84396)); t189388.next();) { Value t_84463 = t189388.now();
if (equal(get(t_84463, NM(91), SITE(125107)), TX(314))) {
{
Value c2_84464 = ({ const Value t189389 = w2_84394; ({ const Value t189390[] = {Value((num(({ Value t189391 = get(t_84463, NM(95), SITE(125108)); add(t189391, get(t_84463, NM(96), SITE(125109))); })) / 2.0))}; invoke(t189389, NM(87), SITE(125110), t189390, uint32_t(1)); }); }); double X_84465 = (num(({ Value t189392 = get(c2_84464, NM(98), SITE(125111)); add(t189392, get(c2_84464, NM(75), SITE(125112))); })) / 2.0);
if ((less(Value(X_84465), a2_84395, 3) && less(Value(X_84465), b_84396, 0))) {
(void)f14132(made(SHAPE(2013), {TX(4185), made(SHAPE(2018), {TX(172), TX(8802), Value(X_84465), Value(62.0), Value(4.0)}), Value(X_84465), Value(62.0), Value((-1.0))}), out10_84386);
}
}
}
}
}
}
return undefined;
}
// function 111883
Value w14193(const Call& c) { (void)c;   const Value r0_84803 = c.fn->held_()[0];   
return r0_84803;
}
// tend 112293
Value w14236(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_85110 = c[0]; Value tex2_85111 = c[1]; Value all6_85112 = c[2]; 
Value q2_85113 = get(self, NM(1628), SITE(126845));
if (!truthy(q2_85113)) {
return undefined;
}
(void)({ const Value t190860 = tex2_85111; set(self, NM(1319), t190860, SITE(126846)); t190860; });
Value A3_85114 = ({ const Value t190861 = tex2_85111; ({ const Value t190862[] = {get(q2_85113, NM(49), SITE(126847))}; invoke(t190861, NM(176), SITE(126848), t190862, uint32_t(1)); }); }); Value g_85115 = get(gl_85110, NM(236), SITE(126849));
if (!truthy(A3_85114)) {
return undefined;
}
if (!truthy(get(self, NM(1378), SITE(126850)))) {
{
(void)({ const Value t190864 = self; Value t190863 = get(t190864, NM(1674), SITE(126851)); if (!truthy(t190863)) { t190863 = Value(array()); set(t190864, NM(1674), t190863, SITE(126852)); } t190863; });
Value i_85117 = ({ const Value t190865 = get(self, NM(1674), SITE(126853)); ({ const Value t190866[] = {Value(function(w14237, "", 1, {self}, 2))}; invoke(t190865, NM(500), SITE(126854), t190866, uint32_t(1)); }); });
Value t_85118 = (less(i_85117, Value(0.0), 0) ? null : element(get(self, NM(1674), SITE(126855)), i_85117));
if (((!truthy(t_85118) || ({ Value t190867 = get(t_85118, NM(4), SITE(126856)); !equal(t190867, get(A3_85114, NM(4), SITE(126857))); })) || ({ Value t190868 = get(t_85118, NM(182), SITE(126858)); !equal(t190868, get(A3_85114, NM(182), SITE(126859))); }))) {
{
if (truthy(t_85118)) {
{
(void)({ const Value t190869 = gl_85110; ({ const Value t190870[] = {t_85118}; invoke(t190869, NM(926), SITE(126860), t190870, uint32_t(1)); }); });
(void)({ const Value t190871 = get(self, NM(1674), SITE(126861)); ({ const Value t190872[] = {i_85117, Value(1.0)}; invoke(t190871, NM(318), SITE(126862), t190872, uint32_t(2)); }); });
}
}
(void)({ const Value t190873 = get(self, NM(1674), SITE(126863)); ({ const Value t190874[] = {(t_85118 = ({ const Value t190875 = gl_85110; ({ const Value t190876[] = {get(A3_85114, NM(4), SITE(126864)), get(A3_85114, NM(182), SITE(126865))}; invoke(t190875, NM(1495), SITE(126866), t190876, uint32_t(2)); }); }))}; invoke(t190873, NM(2), SITE(126867), t190874, uint32_t(1)); }); });
}
}
(void)({ const Value t190877 = t_85118; set(q2_85113, NM(122), t190877, SITE(126868)); t190877; });
}
}
Value n3_85116 = (truthy(({ const Value t190878 = all6_85112; truthy(t190878) ? t190878 : Value(!truthy(element(get(self, NM(135), SITE(126870)), 0.0))); })) ? get(A3_85114, NM(182), SITE(126869)) : Value(128.0));
(void)({ const Value t190879 = g_85115; ({ const Value t190880[] = {get(g_85115, NM(3213), SITE(126871)), get(get(q2_85113, NM(122), SITE(126872)), NM(181), SITE(126873))}; invoke(t190879, NM(3214), SITE(126874), t190880, uint32_t(2)); }); });
(void)({ const Value t190881 = g_85115; ({ const Value t190882[] = {Value(0.0), Value(0.0), get(A3_85114, NM(4), SITE(126875)), get(A3_85114, NM(182), SITE(126876))}; invoke(t190881, NM(3215), SITE(126877), t190882, uint32_t(4)); }); });
(void)({ const Value t190883 = g_85115; ({ const Value t190884[] = {get(g_85115, NM(3216), SITE(126878))}; invoke(t190883, NM(1671), SITE(126879), t190884, uint32_t(1)); }); });
(void)({ const Value t190885 = g_85115; ({ const Value t190886[] = {Value(0.0), get(self, NM(1378), SITE(126880)), get(A3_85114, NM(4), SITE(126881)), n3_85116}; invoke(t190885, NM(3217), SITE(126882), t190886, uint32_t(4)); }); });
(void)({ const Value t190887 = g_85115; ({ const Value t190888[] = {get(g_85115, NM(1670), SITE(126883))}; invoke(t190887, NM(3218), SITE(126884), t190888, uint32_t(1)); }); });
(void)({ const Value t190889 = g_85115; ({ const Value t190890[] = {get(g_85115, NM(3219), SITE(126885))}; invoke(t190889, NM(3218), SITE(126886), t190890, uint32_t(1)); }); });
(void)({ const Value t190891 = gl_85110; ({ const Value t190892[] = {A3_85114, Value(0.0)}; invoke(t190891, NM(917), SITE(126887), t190892, uint32_t(2)); }); });
(void)({ const Value t190893 = gl_85110; ({ const Value t190894[] = {TX(2382), made(SHAPE(2040), {Value(0.0)})}; invoke(t190893, NM(596), SITE(126888), t190894, uint32_t(2)); }); });
(void)({ const Value t190895 = g_85115; ({ const Value t190896[] = {get(get(gl_85110, NM(1623), SITE(126889)), NM(167), SITE(126890))}; invoke(t190895, NM(3220), SITE(126891), t190896, uint32_t(1)); }); });
(void)({ const Value t190897 = g_85115; ({ const Value t190898[] = {get(g_85115, NM(3221), SITE(126892)), Value(0.0), Value(4.0)}; invoke(t190897, NM(3222), SITE(126893), t190898, uint32_t(3)); }); });
(void)({ const Value t190899 = g_85115; ({ const Value t190900[] = {get(g_85115, NM(3216), SITE(126894))}; invoke(t190899, NM(3218), SITE(126895), t190900, uint32_t(1)); }); });
(void)({ const Value t190901 = g_85115; ({ const Value t190902[] = {get(g_85115, NM(3213), SITE(126896)), null}; invoke(t190901, NM(3214), SITE(126897), t190902, uint32_t(2)); }); });
(void)({ const Value t190903 = g_85115; ({ const Value t190904[] = {null}; invoke(t190903, NM(3220), SITE(126898), t190904, uint32_t(1)); }); });
(void)({ const Value t190905 = self; const Value t190907 = get(t190905, NM(1378), SITE(126899)); const Value t190908 = add(t190907, n3_85116); set(t190905, NM(1378), t190908, SITE(126900)); t190908; });
if (({ Value t190909 = get(self, NM(1378), SITE(126901)); less(t190909, get(A3_85114, NM(182), SITE(126902)), 3); })) {
{
(void)({ const Value t190910 = null; set(self, NM(1628), t190910, SITE(126903)); t190910; });
(void)({ const Value t190911 = self; ({ const Value t190912[] = {q2_85113}; invoke(t190911, NM(1032), SITE(126904), t190912, uint32_t(1)); }); });
}
}
return undefined;
}
// over 114545
Value w14362(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85579 = c[0]; 
(void)({ const Value t192140[] = {P14_85579, Value(52.0), Value(150.0), Value(159.0), G.BLU_3660}; call(G.beam_3659, undefined, t192140, uint32_t(5)); });
return undefined;
}
// nose 115606
Value w14439(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85772 = c[0]; 
(void)({ const Value t193349 = P14_85772; ({ const Value t193350[] = {({ const Value t193351[] = {Value((-46.0)), Value(288.0), Value(46.0), Value(299.0), Value(2.0)}; call(G.bx_3625, undefined, t193351, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t193349, NM(181), SITE(127945), t193350, uint32_t(2)); }); });
(void)({ const Value t193352 = P14_85772; ({ const Value t193353[] = {({ const Value t193354[] = {Value((-40.0)), Value(290.4), Value(40.0), Value(296.8), Value(1.0)}; call(G.bx_3625, undefined, t193354, uint32_t(5)); }), Value(290.0), Value(297.0), listed({listed({Value(0.0), TX(1446), Value(0.35)}), listed({Value(1.0), TX(1446), Value(0.35)})})}; invoke(t193352, NM(236), SITE(127946), t193353, uint32_t(4)); }); });
for (Walk t193355(listed({listed({TX(160), Value(88.0)}), listed({TX(1857), Value(64.0)})})); t193355.next();) { const Value t193356 = listOf(t193355.now()); Value k_85775 = element(t193356, 0.0); Value x_85776 = element(t193356, 1.0);
{
(void)({ const Value t193357 = P14_85772; ({ const Value t193358[] = {({ const Value t193359[] = {x_85776, Value(280.0), Value(11.6)}; call(G.ov_3626, undefined, t193359, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t193357, NM(96), SITE(127947), t193358, uint32_t(2)); }); });
(void)({ const Value t193360 = P14_85772; ({ const Value t193361[] = {({ const Value t193362[] = {x_85776, Value(280.0), Value(9.0)}; call(G.ov_3626, undefined, t193362, uint32_t(3)); }), (equal(k_85775, TX(160)) ? TX(45) : TX(1426))}; invoke(t193360, NM(96), SITE(127948), t193361, uint32_t(2)); }); });
(void)({ const Value t193363 = P14_85772; ({ const Value t193364[] = {({ const Value t193365[] = {x_85776, Value(280.0), Value(9.0)}; call(G.ov_3626, undefined, t193365, uint32_t(3)); }), Value(271.0), Value(289.0), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t193363, NM(1800), SITE(127949), t193364, uint32_t(4)); }); });
}
}
(void)({ const Value t193366 = P14_85772; ({ const Value t193367[] = {({ const Value t193368[] = {Value(188.0), Value(108.0), Value(268.0), Value(98.0), Value(10.0), Value(0.0), Value(1.0)}; call(G.pan2_3627, undefined, t193368, uint32_t(7)); }), TX(1416), Value(0.35)}; invoke(t193366, NM(181), SITE(127950), t193367, uint32_t(3)); }); });
(void)({ Value t193369 = listed({Value(196.0), Value(102.0), Value(262.0), Value(96.0), Value(10.0), Value(0.0), Value(1.6)}); f4583(P14_85772, t193369, TX(12), made(SHAPE(2049), {Value(226.0), Value(58.0), Value(1.1)})); });
(void)({ const Value t193370 = P14_85772; ({ const Value t193371[] = {TX(8935), Value(3.0), TX(1424), Value(1.0)}; invoke(t193370, NM(183), SITE(127951), t193371, uint32_t(4)); }); });
Value m3_85773 = ({ const Value t193372[] = {listed({Value((-96.0)), Value(62.0), Value(6.0)}), listed({Value(96.0), Value(62.0), Value(6.0)}), listed({Value(101.0), Value(110.0), Value(12.0)}), listed({Value(92.0), Value(142.0), Value(12.0)}), listed({Value(66.0), Value(150.0), Value(8.0)}), listed({Value(60.0), Value(192.0), Value(12.0)}), listed({Value((-60.0)), Value(192.0), Value(12.0)}), listed({Value((-66.0)), Value(150.0), Value(8.0)}), listed({Value((-92.0)), Value(142.0), Value(12.0)}), listed({Value((-101.0)), Value(110.0), Value(12.0)})}; call(G.pp_3624, undefined, t193372, uint32_t(10)); });
(void)({ const Value t193373 = P14_85772; ({ const Value t193374[] = {m3_85773}; invoke(t193373, NM(181), SITE(127952), t193374, uint32_t(1)); }); });
(void)({ const Value t193375 = P14_85772; ({ const Value t193376[] = {m3_85773, Value(62.0), Value(192.0), listed({listed({Value(0.0), G.SH_3633, Value(0.5)}), listed({Value(0.35), G.SH_3633, Value(0.0)}), listed({Value(0.75), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t193375, NM(236), SITE(127953), t193376, uint32_t(4)); }); });
(void)({ const Value t193377 = P14_85772; ({ const Value t193378[] = {m3_85773, Value(0.7), TX(2498), Value(0.7)}; invoke(t193377, NM(183), SITE(127954), t193378, uint32_t(4)); }); });
(void)({ const Value t193379 = P14_85772; ({ const Value t193380[] = {TX(8936), Value(0.5), TX(2498), Value(0.6)}; invoke(t193379, NM(1799), SITE(127955), t193380, uint32_t(4)); }); });
Value g_85774 = ({ const Value t193381[] = {Value((-42.0)), Value(88.0), Value(42.0), Value(146.0), Value(4.0)}; call(G.bx_3625, undefined, t193381, uint32_t(5)); });
(void)({ const Value t193382[] = {P14_85772, g_85774, Value(88.0), Value(146.0)}; call(G.hole2_3650, undefined, t193382, uint32_t(4)); });
(void)({ const Value t193383[] = {P14_85772, Value(90.0), Value(144.0), Value(9.0), Value(40.0), Value(40.0), TX(2525), Value(0.7), Value(1.6)}; call(G.slats_3649, undefined, t193383, uint32_t(9)); });
(void)({ const Value t193384 = P14_85772; ({ const Value t193385[] = {g_85774, Value(1.6), listed({Value(20.0), Value(21.0), Value(22.0)}), Value(1.0)}; invoke(t193384, NM(183), SITE(127956), t193385, uint32_t(4)); }); });
(void)f4562(P14_85772, TX(180), Value(68.0), 114.0, 10.0, TX(2503), undefined);
(void)({ const Value t193386 = P14_85772; ({ const Value t193387[] = {TX(1857), ({ const Value t193388[] = {Value(58.0), Value(129.0), Value(78.0), Value(136.0), Value(2.0)}; call(G.bx_3625, undefined, t193388, uint32_t(5)); })}; invoke(t193386, NM(257), SITE(127957), t193387, uint32_t(2)); }); });
(void)({ const Value t193389 = P14_85772; ({ const Value t193390[] = {({ const Value t193391[] = {Value((-117.0)), Value(54.0), Value(117.0), Value(80.0), Value(4.0)}; call(G.bx_3625, undefined, t193391, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t193389, NM(181), SITE(127958), t193390, uint32_t(2)); }); });
(void)({ const Value t193392 = P14_85772; ({ const Value t193393[] = {({ const Value t193394[] = {Value((-117.0)), Value(54.0), Value(117.0), Value(80.0), Value(4.0)}; call(G.bx_3625, undefined, t193394, uint32_t(5)); }), Value(54.0), Value(80.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.8), TX(1575), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.24)})})}; invoke(t193392, NM(236), SITE(127959), t193393, uint32_t(4)); }); });
(void)({ const Value t193395 = P14_85772; ({ const Value t193396[] = {Value(0.0), Value(67.0), Value(30.5), Value(14.0)}; invoke(t193395, NM(570), SITE(127960), t193396, uint32_t(4)); }); });
(void)({ const Value t193397 = P14_85772; ({ const Value t193398[] = {TX(8937), Value(2.0), TX(2503), Value(1.0)}; invoke(t193397, NM(1799), SITE(127961), t193398, uint32_t(4)); }); });
(void)({ const Value t193399 = P14_85772; ({ const Value t193400[] = {({ const Value t193401[] = {Value(110.0), Value(172.0), Value(8.0), Value(9.0)}; call(G.ov_3626, undefined, t193401, uint32_t(4)); }), TX(2503)}; invoke(t193399, NM(96), SITE(127962), t193400, uint32_t(2)); }); });
return undefined;
}
// back 115705
Value w14447(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85788 = c[0]; 
(void)({ const Value t193477 = P14_85788; ({ const Value t193478[] = {({ const Value t193479[] = {Value((-46.0)), Value(262.0), Value(46.0), Value(284.0), Value(3.0)}; call(G.bx_3625, undefined, t193479, uint32_t(5)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t193477, NM(181), SITE(127983), t193478, uint32_t(2)); }); });
(void)({ const Value t193480 = P14_85788; ({ const Value t193481[] = {({ const Value t193482[] = {Value((-40.0)), Value(266.0), Value(40.0), Value(280.0), Value(2.0)}; call(G.bx_3625, undefined, t193482, uint32_t(5)); }), listed({Value(190.0), Value(110.0), Value(40.0)}), Value(0.35)}; invoke(t193480, NM(181), SITE(127984), t193481, uint32_t(3)); }); });
(void)({ const Value t193483[] = {P14_85788, ({ const Value t193484[] = {Value((-84.0)), Value(190.0), Value(84.0), Value(252.0), Value(9.0)}; call(G.bx_3625, undefined, t193484, uint32_t(5)); }), Value(190.0), Value(252.0), Value(3.0)}; call(G.one6_3668, undefined, t193483, uint32_t(5)); });
(void)({ const Value t193485[] = {P14_85788, ({ const Value t193486[] = {Value((-84.0)), Value(190.0), Value(84.0), Value(252.0), Value(9.0)}; call(G.bx_3625, undefined, t193486, uint32_t(5)); }), Value(function(w14448, "", 0, {P14_85788}, 2))}; call(G.inside9_3632, undefined, t193485, uint32_t(3)); });
(void)({ const Value t193487 = P14_85788; ({ const Value t193488[] = {({ const Value t193489[] = {Value((-88.0)), Value(58.0), Value(88.0), Value(176.0), Value(4.0)}; call(G.bx_3625, undefined, t193489, uint32_t(5)); }), Value(0.8), TX(2498), Value(0.6)}; invoke(t193487, NM(183), SITE(127985), t193488, uint32_t(4)); }); });
(void)({ const Value t193490[] = {P14_85788, Value((-80.0)), Value((-34.0)), Value(62.0), Value(100.0), Value(7.0)}; call(G.vents2_3688, undefined, t193490, uint32_t(6)); });
(void)({ const Value t193491 = P14_85788; ({ const Value t193492[] = {({ const Value t193493[] = {Value((-8.0)), Value(170.0), Value(8.0), Value(173.0), Value(1.0)}; call(G.bx_3625, undefined, t193493, uint32_t(5)); }), TX(2503)}; invoke(t193491, NM(181), SITE(127986), t193492, uint32_t(2)); }); });
(void)({ const Value t193494[] = {P14_85788, listed({listed({Value(66.0), Value(118.0)}), listed({Value(118.0), Value(118.0)}), listed({Value(118.0), Value(134.0)}), listed({Value(66.0), Value(134.0)})}), TX(8941), Value(false), Value(1.0), TX(2503)}; call(G.lam_6667, undefined, t193494, uint32_t(6)); });
(void)({ const Value t193495 = P14_85788; ({ const Value t193496[] = {Value(44.0), Value(84.0), Value(44.0), Value(22.0)}; invoke(t193495, NM(570), SITE(127987), t193496, uint32_t(4)); }); });
(void)({ const Value t193497 = P14_85788; ({ const Value t193498[] = {({ const Value t193499[] = {Value(22.8), Value(73.8), Value(65.2), Value(94.2), Value(1.0)}; call(G.bx_3625, undefined, t193499, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t193497, NM(181), SITE(127988), t193498, uint32_t(2)); }); });
(void)({ const Value t193500[] = {P14_85788, Value(38.0), Value(58.0), TX(2503), Value(123.0), Value(114.0), Value(0.0)}; call(G.bump2_6670, undefined, t193500, uint32_t(7)); });
(void)({ const Value t193501 = P14_85788; ({ const Value t193502[] = {({ const Value t193503[] = {Value(94.0), Value(288.0), Value(102.0), Value(292.0), Value(1.0)}; call(G.bx_3625, undefined, t193503, uint32_t(5)); }), TX(45)}; invoke(t193501, NM(96), SITE(127989), t193502, uint32_t(2)); }); });
(void)({ const Value t193504 = P14_85788; ({ const Value t193505[] = {TX(1421), ({ const Value t193506[] = {Value((-14.0)), Value(178.0), Value(14.0), Value(181.6), Value(1.0)}; call(G.bx_3625, undefined, t193506, uint32_t(5)); })}; invoke(t193504, NM(257), SITE(127990), t193505, uint32_t(2)); }); });
(void)({ const Value t193507[] = {P14_85788, Value((-92.0)), Value(35.0), Value(5.0)}; call(G.pipe2_3640, undefined, t193507, uint32_t(4)); });
return undefined;
}
// first 117959
Value w14611(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86207 = c[0]; Value back5_86208 = c[1]; 
Value r_86209 = ({ const Value t195966[] = {Value(200.0), Value(84.0), Value(218.0), Value(78.0), Value(8.0), Value(0.0), Value(3.0)}; call(G.pan2_3627, undefined, t195966, uint32_t(7)); });
if (truthy(back5_86208)) {
{
(void)({ const Value t195967 = P14_86207; ({ const Value t195968[] = {({ const Value t195969[] = {listed({Value((-80.0)), Value(98.0)}), listed({Value(80.0), Value(98.0)}), listed({Value(80.0), Value(202.0)}), listed({Value((-80.0)), Value(202.0)})}; call(G.pp_3624, undefined, t195969, uint32_t(4)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t195967, NM(181), SITE(128771), t195968, uint32_t(2)); }); });
(void)({ const Value t195970 = P14_86207; ({ const Value t195971[] = {({ const Value t195972[] = {Value(134.0), Value(46.0), Value(178.0), Value(44.0), Value(5.0)}; call(G.pan2_3627, undefined, t195972, uint32_t(5)); }), listed({Value(66.0), Value(80.0), Value(90.0)}), Value(0.55)}; invoke(t195970, NM(181), SITE(128772), t195971, uint32_t(3)); }); });
(void)({ const Value t195973[] = {P14_86207, listed({listed({Value((-22.0)), Value(150.0), Value(3.0)}), listed({Value(14.0), Value(153.0), Value(2.0)})}), Value(0.72)}; call(G.crowd2_3738, undefined, t195973, uint32_t(3)); });
(void)({ const Value t195974 = P14_86207; ({ const Value t195975[] = {({ const Value t195976[] = {Value(46.0), Value(98.0), Value(80.0), Value(116.0), Value(2.0)}; call(G.bx_3625, undefined, t195976, uint32_t(5)); }), listed({Value(92.0), Value(60.0), Value(44.0)})}; invoke(t195974, NM(96), SITE(128773), t195975, uint32_t(2)); }); });
(void)({ const Value t195977[] = {P14_86207, listed({listed({Value((-58.0)), Value(156.0), Value(0.0)}), listed({Value(58.0), Value(158.0), Value(1.0)})}), Value(0.98)}; call(G.crowd2_3738, undefined, t195977, uint32_t(3)); });
(void)({ const Value t195978[] = {P14_86207, listed({listed({Value((-46.0)), Value(150.0), Value(4.0)}), listed({Value(43.0), Value(149.0), Value(0.0)})}), Value(0.8)}; call(G.crowd2_3738, undefined, t195978, uint32_t(3)); });
for (Walk t195979(listed({Value(142.0), Value(168.0)})); t195979.next();) { Value y_86210 = t195979.now();
(void)({ const Value t195980 = P14_86207; ({ const Value t195981[] = {glue({TX(9099), y_86210, TX(9100), y_86210}), Value(2.0), TX(2542), Value(0.9)}; invoke(t195980, NM(1799), SITE(128774), t195981, uint32_t(4)); }); });
}
}
}
(void)({ const Value t195982 = P14_86207; ({ const Value t195983[] = {({ const Value t195984[] = {Value(78.0), Value(96.0), Value(82.6), Value(204.0), Value(1.6)}; call(G.bx_3625, undefined, t195984, uint32_t(5)); }), TX(1446)}; invoke(t195982, NM(96), SITE(128775), t195983, uint32_t(2)); }); });
(void)({ const Value t195985 = P14_86207; ({ const Value t195986[] = {TX(9101), Value(1.0), TX(1424), Value(0.4)}; invoke(t195985, NM(1799), SITE(128776), t195986, uint32_t(4)); }); });
(void)({ const Value t195987 = P14_86207; ({ const Value t195988[] = {r_86209, TX(1446)}; invoke(t195987, NM(181), SITE(128777), t195988, uint32_t(2)); }); });
(void)({ const Value t195989 = P14_86207; ({ const Value t195990[] = {r_86209, Value(200.0), Value(224.0), listed({listed({Value(0.0), G.SH_3633, Value(0.4)}), listed({Value(0.5), G.SH_3633, Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.26)})})}; invoke(t195989, NM(236), SITE(128778), t195990, uint32_t(4)); }); });
(void)({ const Value t195991 = P14_86207; ({ const Value t195992[] = {r_86209, Value(0.6), TX(2498), Value(0.7)}; invoke(t195991, NM(183), SITE(128779), t195992, uint32_t(4)); }); });
(void)({ const Value t195993 = P14_86207; ({ const Value t195994[] = {({ const Value t195995[] = {Value((-84.0)), Value(200.0), Value(84.0), Value(204.0), Value(1.0)}; call(G.bx_3625, undefined, t195995, uint32_t(5)); }), TX(2555)}; invoke(t195993, NM(181), SITE(128780), t195994, uint32_t(2)); }); });
{ double x_86211 = 10.0;
for (; (x_86211 < 80.0); (void)(x_86211 = (x_86211 + 14.0))) {
(void)({ const Value t195997 = P14_86207; ({ const Value t195998[] = {({ const Value t195999[] = {Value(x_86211), Value(209.0), Value(2.4)}; call(G.ov_3626, undefined, t195999, uint32_t(3)); }), ((Jmod(x_86211, 28.0) == 10.0) ? TX(1426) : listed({Value(66.0), Value(138.0), Value(92.0)}))}; invoke(t195997, NM(96), SITE(128781), t195998, uint32_t(2)); }); });
} }
return undefined;
}
// back 118234
Value w14632(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86256 = c[0]; 
Value d_86257 = ({ const Value t196275[] = {Value((-66.0)), Value(60.0), Value(66.0), Value(206.0), Value(5.0)}; call(G.bx_3625, undefined, t196275, uint32_t(5)); });
(void)({ const Value t196276 = P14_86256; ({ const Value t196277[] = {d_86257, listed({Value(196.0), Value(198.0), Value(196.0)})}; invoke(t196276, NM(181), SITE(128873), t196277, uint32_t(2)); }); });
(void)({ const Value t196278 = P14_86256; ({ const Value t196279[] = {({ const Value t196280[] = {Value((-66.0)), Value(108.0), Value(66.0), Value(122.0)}; call(G.bx_3625, undefined, t196280, uint32_t(4)); }), TX(2555), Value(0.9)}; invoke(t196278, NM(181), SITE(128874), t196279, uint32_t(3)); }); });
{ double y_86258 = 74.0;
for (; (y_86258 < 204.0); (void)(y_86258 = (y_86258 + 14.0))) {
{
(void)({ const Value t196282 = P14_86256; ({ const Value t196283[] = {glue({TX(9115), Value(y_86258), TX(9116), Value(y_86258)}), Value(0.9), TX(1424), Value(0.3)}; invoke(t196282, NM(183), SITE(128875), t196283, uint32_t(4)); }); });
(void)({ const Value t196284 = P14_86256; ({ const Value t196285[] = {glue({TX(9115), Value((y_86258 - 1.2)), TX(9116), Value((y_86258 - 1.2))}), Value(0.7), TX(1575), Value(0.4)}; invoke(t196284, NM(183), SITE(128876), t196285, uint32_t(4)); }); });
}
} }
(void)({ const Value t196286 = P14_86256; ({ const Value t196287[] = {d_86257, Value(60.0), Value(206.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.5), TX(1424), Value(0.0)})})}; invoke(t196286, NM(236), SITE(128877), t196287, uint32_t(4)); }); });
(void)({ const Value t196288 = P14_86256; ({ const Value t196289[] = {d_86257, Value(1.2), TX(2503), Value(0.8)}; invoke(t196288, NM(183), SITE(128878), t196289, uint32_t(4)); }); });
(void)({ const Value t196290 = P14_86256; ({ const Value t196291[] = {({ const Value t196292[] = {Value((-12.0)), Value(68.0), Value(12.0), Value(72.0), Value(1.4)}; call(G.bx_3625, undefined, t196292, uint32_t(5)); }), TX(2503)}; invoke(t196290, NM(181), SITE(128879), t196291, uint32_t(2)); }); });
(void)({ const Value t196293[] = {P14_86256, TX(46), ({ const Value t196294[] = {Value(75.0), Value(72.0), Value(84.0), Value(104.0), Value(3.0)}; call(G.bx_3625, undefined, t196294, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196293, uint32_t(3)); });
(void)({ const Value t196295[] = {P14_86256, TX(1857), ({ const Value t196296[] = {Value(75.0), Value(62.0), Value(84.0), Value(69.0), Value(2.0)}; call(G.bx_3625, undefined, t196296, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196295, uint32_t(3)); });
(void)({ const Value t196297 = P14_86256; ({ const Value t196298[] = {TX(1421), ({ const Value t196299[] = {Value((-16.0)), Value(218.0), Value(16.0), Value(221.0), Value(1.2)}; call(G.bx_3625, undefined, t196299, uint32_t(5)); })}; invoke(t196297, NM(257), SITE(128880), t196298, uint32_t(2)); }); });
(void)({ const Value t196300[] = {P14_86256, Value(36.0), Value(54.0), TX(2525), Value(86.0), Value(80.0)}; call(G.bump2_6670, undefined, t196300, uint32_t(6)); });
(void)({ const Value t196301 = P14_86256; ({ const Value t196302[] = {TX(2517), ({ const Value t196303[] = {Value(60.0), Value(42.0), Value(74.0), Value(47.0), Value(1.6)}; call(G.bx_3625, undefined, t196303, uint32_t(5)); })}; invoke(t196301, NM(257), SITE(128881), t196302, uint32_t(2)); }); });
return undefined;
}
// nose 118585
Value w14664(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86327 = c[0]; 
(void)({ Value t196641 = listed({Value(106.0), Value(74.0), Value(196.0), Value(66.0), Value(14.0), Value((-2.0)), Value(2.0)}); f4583(P14_86327, t196641, TX(12), made(SHAPE(661), {Value(152.0), Value(30.0), Value(1.05), Value(1.0), Value(2.8)})); });
Value d_86328 = ({ const Value t196642[] = {Value(76.0), Value(74.0), Value(88.0), Value(76.0), Value(5.0)}; call(G.pan2_3627, undefined, t196642, uint32_t(5)); });
(void)({ const Value t196643 = P14_86327; ({ const Value t196644[] = {d_86328, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t196643, NM(181), SITE(128976), t196644, uint32_t(2)); }); });
(void)({ const Value t196645[] = {P14_86327, TX(180), ({ const Value t196646[] = {Value(42.0), Value(78.4), Value(68.0), Value(85.6), Value(3.0)}; call(G.bx_3625, undefined, t196646, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196645, uint32_t(3)); });
(void)({ const Value t196647[] = {P14_86327, TX(1857), ({ const Value t196648[] = {Value(32.0), Value(78.4), Value(38.0), Value(85.6), Value(2.0)}; call(G.bx_3625, undefined, t196648, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196647, uint32_t(3)); });
(void)({ const Value t196649[] = {P14_86327, ({ const Value t196650[] = {Value((-86.0)), Value(42.0), Value(86.0), Value(62.0)}; call(G.bx_3625, undefined, t196650, uint32_t(4)); }), Value(function(w14665, "", 0, {P14_86327}, 2))}; call(G.inside9_3632, undefined, t196649, uint32_t(3)); });
(void)({ const Value t196651 = P14_86327; ({ const Value t196652[] = {({ const Value t196653[] = {Value((-14.0)), Value(96.0), Value(14.0), Value(100.0), Value(1.4)}; call(G.bx_3625, undefined, t196653, uint32_t(5)); }), TX(2555)}; invoke(t196651, NM(181), SITE(128977), t196652, uint32_t(2)); }); });
for (Walk t196654(listed({Value(58.0)})); t196654.next();) { Value x_86329 = t196654.now();
(void)({ const Value t196655 = P14_86327; ({ const Value t196656[] = {glue({TX(1643), x_86329, TX(9028), add(x_86329, Value(18.0)), TX(9133)}), Value(5.0), TX(2525), Value(1.0)}; invoke(t196655, NM(1799), SITE(128978), t196656, uint32_t(4)); }); });
}
(void)f4617(P14_86327);
return undefined;
}
// front 119180
Value w14715(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86468 = c[0]; 
Value B12_86469 = ({ const Value t197491[] = {G.S22_3762, TX(9274)}; call(G.hull4_3756, undefined, t197491, uint32_t(2)); });
(void)({ const Value t197492 = P14_86468; ({ const Value t197493[] = {Value(83.6), Value(33.6), Value(23.5)}; invoke(t197492, NM(539), SITE(129252), t197493, uint32_t(3)); }); });
(void)({ const Value t197494 = P14_86468; ({ const Value t197495[] = {({ const Value t197496[] = {TX(9275)}; call(G.m_3755, undefined, t197496, uint32_t(1)); }), TX(1424)}; invoke(t197494, NM(181), SITE(129253), t197495, uint32_t(2)); }); });
(void)({ const Value t197497 = P14_86468; ({ const Value t197498[] = {B12_86469}; invoke(t197497, NM(181), SITE(129254), t197498, uint32_t(1)); }); });
(void)({ const Value t197499[] = {P14_86468, B12_86469, Value(193.7), Value(121.3), Value(14.0), Value(58.0)}; call(G.round10_3759, undefined, t197499, uint32_t(6)); });
(void)({ const Value t197500 = P14_86468; ({ const Value t197501[] = {({ const Value t197502[] = {TX(9276)}; call(G.m_3755, undefined, t197502, uint32_t(1)); }), TX(1424)}; invoke(t197500, NM(181), SITE(129255), t197501, uint32_t(2)); }); });
(void)({ const Value t197503 = P14_86468; ({ const Value t197504[] = {({ const Value t197505[] = {TX(9277)}; call(G.m_3755, undefined, t197505, uint32_t(1)); }), Value(81.0), Value(117.0), listed({listed({Value(0.0), TX(1410)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t197503, NM(236), SITE(129256), t197504, uint32_t(4)); }); });
(void)({ const Value t197506 = P14_86468; ({ const Value t197507[] = {({ const Value t197508[] = {TX(9278)}; call(G.m_3755, undefined, t197508, uint32_t(1)); }), TX(1424), Value(0.6)}; invoke(t197506, NM(181), SITE(129257), t197507, uint32_t(3)); }); });
(void)({ const Value t197509 = P14_86468; ({ const Value t197510[] = {({ const Value t197511[] = {TX(9279)}; call(G.s_3754, undefined, t197511, uint32_t(1)); }), Value(0.35), TX(2498), Value(0.4)}; invoke(t197509, NM(1799), SITE(129258), t197510, uint32_t(4)); }); });
Value K_86470 = ({ const Value t197512[] = {TX(9280)}; call(G.m_3755, undefined, t197512, uint32_t(1)); });
(void)({ const Value t197513 = P14_86468; ({ const Value t197514[] = {K_86470, Value(55.0), Value(82.0), listed({listed({Value(0.0), TX(1416), Value(0.22)}), listed({Value(0.35), TX(1355), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.42)})})}; invoke(t197513, NM(236), SITE(129259), t197514, uint32_t(4)); }); });
(void)({ const Value t197515 = P14_86468; ({ const Value t197516[] = {({ const Value t197517[] = {TX(9281)}; call(G.s_3754, undefined, t197517, uint32_t(1)); }), Value(62.0), Value(83.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.6), TX(1355), Value(0.22)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t197515, NM(1800), SITE(129260), t197516, uint32_t(4)); }); });
(void)({ const Value t197518 = P14_86468; ({ const Value t197519[] = {({ const Value t197520[] = {TX(9282)}; call(G.s_3754, undefined, t197520, uint32_t(1)); }), Value(0.35), TX(2498), Value(0.7)}; invoke(t197518, NM(1799), SITE(129261), t197519, uint32_t(4)); }); });
(void)({ const Value t197521 = P14_86468; ({ const Value t197522[] = {({ const Value t197523[] = {TX(9283)}; call(G.s_3754, undefined, t197523, uint32_t(1)); }), Value(62.0), Value(81.0), listed({listed({Value(0.0), TX(1416), Value(0.0)}), listed({Value(0.6), TX(1416), Value(0.28)}), listed({Value(1.0), TX(1416), Value(0.05)})})}; invoke(t197521, NM(1800), SITE(129262), t197522, uint32_t(4)); }); });
(void)({ const Value t197524 = P14_86468; ({ const Value t197525[] = {({ const Value t197526[] = {TX(9284)}; call(G.s_3754, undefined, t197526, uint32_t(1)); }), Value(0.5), TX(2498), Value(0.85)}; invoke(t197524, NM(183), SITE(129263), t197525, uint32_t(4)); }); });
(void)({ const Value t197527 = P14_86468; ({ const Value t197528[] = {({ const Value t197529[] = {TX(9285)}; call(G.s_3754, undefined, t197529, uint32_t(1)); }), TX(1424)}; invoke(t197527, NM(96), SITE(129264), t197528, uint32_t(2)); }); });
(void)({ const Value t197530 = P14_86468; ({ const Value t197531[] = {({ const Value t197532[] = {TX(9286)}; call(G.s_3754, undefined, t197532, uint32_t(1)); }), TX(1424), Value(0.9)}; invoke(t197530, NM(96), SITE(129265), t197531, uint32_t(3)); }); });
Value L3_86471 = ({ const Value t197533[] = {TX(9287)}; call(G.s_3754, undefined, t197533, uint32_t(1)); });
(void)({ const Value t197534 = P14_86468; ({ const Value t197535[] = {L3_86471, listed({Value(26.0), Value(31.0), Value(36.0)})}; invoke(t197534, NM(96), SITE(129266), t197535, uint32_t(2)); }); });
(void)({ const Value t197536 = P14_86468; ({ const Value t197537[] = {L3_86471, Value(0.4), TX(2498), Value(0.9)}; invoke(t197536, NM(1799), SITE(129267), t197537, uint32_t(4)); }); });
(void)({ const Value t197538 = P14_86468; ({ const Value t197539[] = {L3_86471, Value(53.0), Value(78.0), listed({listed({Value(0.0), listed({Value(90.0), Value(100.0), Value(108.0)}), Value(0.5)}), listed({Value(0.35), listed({Value(90.0), Value(100.0), Value(108.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(90.0), Value(100.0), Value(108.0)}), Value(0.2)})})}; invoke(t197538, NM(1800), SITE(129268), t197539, uint32_t(4)); }); });
(void)({ const Value t197540 = P14_86468; ({ const Value t197541[] = {TX(180), ({ const Value t197542[] = {Value(72.4), Value(60.4), Value(3.5)}; call(G.ring3_3757, undefined, t197542, uint32_t(3)); }), listed({Value(122.0), Value(132.0), Value(138.0)})}; invoke(t197540, NM(257), SITE(129269), t197541, uint32_t(3)); }); });
(void)({ const Value t197543 = P14_86468; ({ const Value t197544[] = {({ const Value t197545[] = {Value(72.4), Value(60.4), Value(1.8)}; call(G.ring3_3757, undefined, t197545, uint32_t(3)); }), Value(0.35), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.9)}; invoke(t197543, NM(1799), SITE(129270), t197544, uint32_t(4)); }); });
(void)({ const Value t197546 = P14_86468; ({ const Value t197547[] = {TX(8808), ({ const Value t197548[] = {TX(9288)}; call(G.s_3754, undefined, t197548, uint32_t(1)); }), listed({Value(150.0), Value(158.0), Value(163.0)})}; invoke(t197546, NM(257), SITE(129271), t197547, uint32_t(3)); }); });
{ double y_86473 = 67.6;
for (; (y_86473 < 76.4); (void)(y_86473 = (y_86473 + 1.45))) {
(void)({ const Value t197550 = P14_86468; ({ const Value t197551[] = {glue({TX(9289), Value(y_86473), TX(9290), Value(y_86473)}), Value(0.3), listed({Value(30.0), Value(35.0), Value(39.0)}), Value(0.9)}; invoke(t197550, NM(1799), SITE(129272), t197551, uint32_t(4)); }); });
} }
(void)({ const Value t197552 = P14_86468; ({ const Value t197553[] = {TX(1857), ({ const Value t197554[] = {TX(9291)}; call(G.s_3754, undefined, t197554, uint32_t(1)); }), listed({Value(150.0), Value(122.0), Value(92.0)})}; invoke(t197552, NM(257), SITE(129273), t197553, uint32_t(3)); }); });
(void)({ const Value t197555[] = {P14_86468, B12_86469, Value(44.0), Value(54.0), TX(1355), Value(0.2)}; call(G.band3_3760, undefined, t197555, uint32_t(6)); });
(void)({ const Value t197556[] = {P14_86468, B12_86469, Value(18.0), Value(30.0), TX(1355), Value(0.16)}; call(G.band3_3760, undefined, t197556, uint32_t(6)); });
(void)({ const Value t197557 = P14_86468; ({ const Value t197558[] = {({ const Value t197559[] = {TX(9292)}; call(G.s_3754, undefined, t197559, uint32_t(1)); }), Value(0.35), TX(2498), Value(0.32)}; invoke(t197557, NM(183), SITE(129274), t197558, uint32_t(4)); }); });
Value M7_86472 = ({ const Value t197560[] = {TX(9293)}; call(G.m_3755, undefined, t197560, uint32_t(1)); });
(void)({ const Value t197561 = P14_86468; ({ const Value t197562[] = {M7_86472, TX(1424)}; invoke(t197561, NM(181), SITE(129275), t197562, uint32_t(2)); }); });
(void)({ const Value t197563 = P14_86468; ({ const Value t197564[] = {M7_86472, Value(0.5), TX(2498), Value(0.8)}; invoke(t197563, NM(183), SITE(129276), t197564, uint32_t(4)); }); });
(void)({ const Value t197565 = P14_86468; ({ const Value t197566[] = {({ const Value t197567[] = {TX(9294)}; call(G.s_3754, undefined, t197567, uint32_t(1)); }), Value(30.0), Value(43.0), listed({listed({Value(0.0), listed({Value(44.0), Value(49.0), Value(53.0)})}), listed({Value(1.0), listed({Value(20.0), Value(23.0), Value(26.0)})})})}; invoke(t197565, NM(1800), SITE(129277), t197566, uint32_t(4)); }); });
{ double x_86474 = 32.0;
for (; (x_86474 < 70.0); (void)(x_86474 = (x_86474 + 2.4))) {
(void)({ const Value t197569 = P14_86468; ({ const Value t197570[] = {glue({TX(1643), Value(x_86474), TX(9295), Value(x_86474), TX(9296)}), Value(0.25), TX(1424), Value(0.7)}; invoke(t197569, NM(1799), SITE(129278), t197570, uint32_t(4)); }); });
} }
(void)({ const Value t197571 = P14_86468; ({ const Value t197572[] = {({ const Value t197573[] = {TX(9297)}; call(G.m_3755, undefined, t197573, uint32_t(1)); }), listed({Value(24.0), Value(27.0), Value(30.0)})}; invoke(t197571, NM(181), SITE(129279), t197572, uint32_t(2)); }); });
(void)({ const Value t197574 = P14_86468; ({ const Value t197575[] = {({ const Value t197576[] = {TX(9298)}; call(G.s_3754, undefined, t197576, uint32_t(1)); }), Value(1.7), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(1.0)}; invoke(t197574, NM(1799), SITE(129280), t197575, uint32_t(4)); }); });
(void)({ const Value t197577 = P14_86468; ({ const Value t197578[] = {({ const Value t197579[] = {TX(9299)}; call(G.s_3754, undefined, t197579, uint32_t(1)); }), Value(0.45), listed({Value(128.0), Value(136.0), Value(141.0)}), Value(0.7)}; invoke(t197577, NM(1799), SITE(129281), t197578, uint32_t(4)); }); });
(void)({ const Value t197580 = P14_86468; ({ const Value t197581[] = {Value(0.0), Value(30.6), Value(36.0), Value(11.0)}; invoke(t197580, NM(570), SITE(129282), t197581, uint32_t(4)); }); });
(void)({ const Value t197582 = P14_86468; ({ const Value t197583[] = {({ const Value t197584[] = {TX(9300)}; call(G.s_3754, undefined, t197584, uint32_t(1)); }), Value(0.35), TX(2498), Value(0.4)}; invoke(t197582, NM(1799), SITE(129283), t197583, uint32_t(4)); }); });
return undefined;
}
// function 124378
Value w14928(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_87726 = c.fn->held_()[0]; const double c2_87728 = num(c.fn->held_()[1]); const double s2_87729 = num(c.fn->held_()[2]);  const Value t207745 = listOf(c[0]); Value r_87734 = element(t207745, 0.0); Value q2_87735 = element(t207745, 1.0); 
return ({ const Value t207746 = P14_87726; ({ const Value t207747[] = {({ Arr* t207748 = array(2); spread(t207748, ({ const Value t207751 = ({ const Value t207749 = f14927(r_87734, 0.0, c2_87728, s2_87729); ({ const Value t207750[] = {TX(1)}; invoke(t207749, NM(20), SITE(132817), t207750, uint32_t(1)); }); }); ({ const Value t207752[] = {global(NM(1041), SITE(132818))}; invoke(t207751, NM(16), SITE(132819), t207752, uint32_t(1)); }); })); t207748->push(q2_87735); const Value t207748r = call(G.ell_3832, undefined, t207748->a, uint32_t(t207748->n)); keep(t207748); t207748r; }), TX(1424)}; invoke(t207746, NM(181), SITE(132820), t207747, uint32_t(2)); }); });
}
// rear 124848
Value w14944(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87826 = c[0]; 
Value D9_87827 = ({ const Value t208523[] = {G.B23_3856}; call(G.sym_3830, undefined, t208523, uint32_t(1)); }); Value T4_87828 = (truthy(get(get(P14_87826, NM(112), SITE(133131)), NM(1054), SITE(133132))) ? TX(2555) : TX(1446));
(void)({ const Value t208524 = P14_87826; ({ const Value t208525[] = {Value(79.0), Value(35.5), Value(36.0)}; invoke(t208524, NM(539), SITE(133133), t208525, uint32_t(3)); }); });
(void)({ const Value t208526 = P14_87826; ({ const Value t208527[] = {TX(11439), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t208526, NM(181), SITE(133134), t208527, uint32_t(2)); }); });
(void)({ const Value t208528 = P14_87826; ({ const Value t208529[] = {TX(11440), Value(0.5), TX(2525), Value(0.7)}; invoke(t208528, NM(183), SITE(133135), t208529, uint32_t(4)); }); });
(void)({ const Value t208530 = P14_87826; ({ const Value t208531[] = {D9_87827, T4_87828}; invoke(t208530, NM(181), SITE(133136), t208531, uint32_t(2)); }); });
(void)f14945(D9_87827, 30.0, 100.6, listed({listed({Value(0.0), Value(0.34)}), listed({Value(0.3), Value(0.1)}), listed({Value(0.55), Value(0.0)}), listed({Value(0.72), Value((-0.04))}), listed({Value(1.0), Value((-0.22))})}), P14_87826);
(void)({ const Value t208532 = P14_87826; ({ const Value t208533[] = {TX(11441), TX(1424), Value(0.6)}; invoke(t208532, NM(181), SITE(133137), t208533, uint32_t(3)); }); });
(void)({ const Value t208534 = P14_87826; ({ const Value t208535[] = {TX(11442), TX(1446)}; invoke(t208534, NM(96), SITE(133138), t208535, uint32_t(2)); }); });
(void)({ const Value t208536 = P14_87826; ({ const Value t208537[] = {TX(11442), Value(58.0), Value(78.0), listed({listed({Value(0.0), TX(1416), Value(0.45)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t208536, NM(1800), SITE(133139), t208537, uint32_t(4)); }); });
(void)({ const Value t208538 = P14_87826; ({ const Value t208539[] = {TX(11443), Value(0.4), TX(1424), Value(0.4)}; invoke(t208538, NM(1799), SITE(133140), t208539, uint32_t(4)); }); });
Value C5_87830 = TX(11444);
(void)({ const Value t208540 = P14_87826; ({ const Value t208541[] = {C5_87830, TX(1446)}; invoke(t208540, NM(96), SITE(133141), t208541, uint32_t(2)); }); });
(void)({ const Value t208542 = P14_87826; ({ const Value t208543[] = {TX(11445), T4_87828}; invoke(t208542, NM(96), SITE(133142), t208543, uint32_t(2)); }); });
(void)({ const Value t208544 = P14_87826; ({ const Value t208545[] = {C5_87830, Value(30.0), Value(58.0), listed({listed({Value(0.0), TX(1424), Value(0.34)}), listed({Value(0.5), TX(1424), Value(0.05)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t208544, NM(1800), SITE(133143), t208545, uint32_t(4)); }); });
(void)({ const Value t208546 = P14_87826; ({ const Value t208547[] = {TX(11446), TX(1424)}; invoke(t208546, NM(96), SITE(133144), t208547, uint32_t(2)); }); });
{ double i_87838 = 0.0;
for (; (i_87838 < 4.0); (i_87838 = (i_87838 + 1.0))) {
(void)({ const Value t208549 = P14_87826; ({ const Value t208550[] = {glue({TX(1643), Value((62.6 - i_87838)), TX(1), Value((55.6 - (i_87838 * 7.0))), TX(11447)}), Value(1.3), listed({Value(226.0), Value(224.0), Value(216.0)}), Value(0.95)}; invoke(t208549, NM(1799), SITE(133145), t208550, uint32_t(4)); }); });
} }
(void)({ const Value t208551 = P14_87826; ({ const Value t208552[] = {C5_87830, Value(0.4), TX(2498), Value(0.7)}; invoke(t208551, NM(1799), SITE(133146), t208552, uint32_t(4)); }); });
Value O2_87831 = TX(11448);
(void)({ const Value t208553 = P14_87826; ({ const Value t208554[] = {O2_87831, listed({Value(13.0), Value(15.0), Value(17.0)})}; invoke(t208553, NM(181), SITE(133147), t208554, uint32_t(2)); }); });
(void)({ const Value t208555 = P14_87826; ({ const Value t208556[] = {O2_87831, Value(30.0), Value(58.0), listed({listed({Value(0.0), TX(2525), Value(0.16)}), listed({Value(1.0), TX(1424), Value(0.4)})})}; invoke(t208555, NM(236), SITE(133148), t208556, uint32_t(4)); }); });
(void)({ const Value t208557 = P14_87826; ({ const Value t208558[] = {TX(11449), listed({Value(36.0), Value(39.0), Value(43.0)})}; invoke(t208557, NM(181), SITE(133149), t208558, uint32_t(2)); }); });
(void)({ const Value t208559 = P14_87826; ({ const Value t208560[] = {({ const Value t208561[] = {Value(0.0), Value(40.0), Value(6.6)}; call(G.ell_3832, undefined, t208561, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(67.0)})}; invoke(t208559, NM(181), SITE(133150), t208560, uint32_t(2)); }); });
(void)({ const Value t208562 = P14_87826; ({ const Value t208563[] = {({ const Value t208564[] = {Value(0.0), Value(40.0), Value(6.6)}; call(G.ell_3832, undefined, t208564, uint32_t(3)); }), Value(0.5), TX(1424), Value(0.7)}; invoke(t208562, NM(183), SITE(133151), t208563, uint32_t(4)); }); });
(void)({ const Value t208565 = P14_87826; ({ const Value t208566[] = {({ const Value t208567[] = {Value(0.0), Value(27.6), Value(4.6)}; call(G.ell_3832, undefined, t208567, uint32_t(3)); }), listed({Value(66.0), Value(71.0), Value(76.0)})}; invoke(t208565, NM(181), SITE(133152), t208566, uint32_t(2)); }); });
(void)({ const Value t208568 = P14_87826; ({ const Value t208569[] = {TX(11450), Value(1.3), listed({Value(74.0), Value(80.0), Value(86.0)}), Value(1.0)}; invoke(t208568, NM(1799), SITE(133153), t208569, uint32_t(4)); }); });
(void)({ const Value t208570 = P14_87826; ({ const Value t208571[] = {TX(11451), Value(0.4), TX(2542), Value(0.6)}; invoke(t208570, NM(1799), SITE(133154), t208571, uint32_t(4)); }); });
(void)({ const Value t208572 = P14_87826; ({ const Value t208573[] = {TX(11452), Value(2.2), listed({Value(96.0), Value(74.0), Value(40.0)}), Value(1.0)}; invoke(t208572, NM(1799), SITE(133155), t208573, uint32_t(4)); }); });
(void)({ const Value t208574 = P14_87826; ({ const Value t208575[] = {TX(11453), TX(2542)}; invoke(t208574, NM(181), SITE(133156), t208575, uint32_t(2)); }); });
(void)({ const Value t208576 = P14_87826; ({ const Value t208577[] = {TX(11454), Value(0.4), TX(2498), Value(0.7)}; invoke(t208576, NM(183), SITE(133157), t208577, uint32_t(4)); }); });
(void)({ const Value t208578 = P14_87826; ({ const Value t208579[] = {({ const Value t208580[] = {Value(36.0), Value(50.4), Value(6.8), Value(5.6), Value(0.6)}; call(G.box7_3833, undefined, t208580, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t208578, NM(96), SITE(133158), t208579, uint32_t(2)); }); });
(void)({ const Value t208581 = P14_87826; ({ const Value t208582[] = {TX(1857), ({ const Value t208583[] = {Value(36.0), Value(50.4), Value(5.6), Value(4.6), Value(0.5)}; call(G.box7_3833, undefined, t208583, uint32_t(5)); })}; invoke(t208581, NM(257), SITE(133159), t208582, uint32_t(2)); }); });
(void)({ const Value t208584 = P14_87826; ({ const Value t208585[] = {({ const Value t208586[] = {Value(32.4), Value(42.6), Value(13.0), Value(4.6), Value(0.8)}; call(G.box7_3833, undefined, t208586, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t208584, NM(96), SITE(133160), t208585, uint32_t(2)); }); });
(void)({ const Value t208587 = P14_87826; ({ const Value t208588[] = {TX(46), ({ const Value t208589[] = {Value(32.4), Value(42.6), Value(11.8), Value(3.6), Value(0.5)}; call(G.box7_3833, undefined, t208589, uint32_t(5)); }), listed({Value(172.0), Value(24.0), Value(38.0)})}; invoke(t208587, NM(257), SITE(133161), t208588, uint32_t(3)); }); });
(void)({ const Value t208590 = P14_87826; ({ const Value t208591[] = {({ const Value t208592[] = {Value(0.0), Value(53.0), Value(12.4), Value(4.4), Value(0.6)}; call(G.box7_3833, undefined, t208592, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t208590, NM(181), SITE(133162), t208591, uint32_t(2)); }); });
(void)({ const Value t208593 = P14_87826; ({ const Value t208594[] = {TX(1421), ({ const Value t208595[] = {Value(0.0), Value(53.0), Value(11.2), Value(3.4), Value(0.5)}; call(G.box7_3833, undefined, t208595, uint32_t(5)); }), listed({Value(150.0), Value(24.0), Value(30.0)})}; invoke(t208593, NM(257), SITE(133163), t208594, uint32_t(3)); }); });
if (!truthy(get(get(P14_87826, NM(112), SITE(133164)), NM(976), SITE(133165)))) {
{
(void)({ const Value t208596 = P14_87826; ({ const Value t208597[] = {TX(11455), Value(1.6), TX(1424), Value(1.0)}; invoke(t208596, NM(1799), SITE(133166), t208597, uint32_t(4)); }); });
(void)({ const Value t208598 = P14_87826; ({ const Value t208599[] = {TX(11456), Value(0.35), TX(2525), Value(0.8)}; invoke(t208598, NM(1799), SITE(133167), t208599, uint32_t(4)); }); });
Value W8_87839 = TX(11457);
(void)({ const Value t208600 = P14_87826; ({ const Value t208601[] = {W8_87839, TX(1446)}; invoke(t208600, NM(181), SITE(133168), t208601, uint32_t(2)); }); });
(void)({ const Value t208602 = P14_87826; ({ const Value t208603[] = {W8_87839, Value(71.0), Value(83.6), listed({listed({Value(0.0), TX(1416), Value(0.85)}), listed({Value(0.45), TX(1416), Value(0.3)}), listed({Value(0.8), TX(1446), Value(0.0)}), listed({Value(0.9), TX(1355), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.9)})})}; invoke(t208602, NM(236), SITE(133169), t208603, uint32_t(4)); }); });
(void)({ const Value t208604 = P14_87826; ({ const Value t208605[] = {W8_87839, Value(0.4), TX(2498), Value(0.7)}; invoke(t208604, NM(183), SITE(133170), t208605, uint32_t(4)); }); });
(void)({ const Value t208606 = P14_87826; ({ const Value t208607[] = {TX(11458), Value(0.4), TX(2498), Value(0.4)}; invoke(t208606, NM(183), SITE(133171), t208607, uint32_t(4)); }); });
for (Walk t208608(listed({Value(1.0), Value((-1.0))})); t208608.next();) { Value s2_87840 = t208608.now();
{
(void)({ const Value t208609 = P14_87826; ({ const Value t208610[] = {glue({TX(1643), Value((num(s2_87840) * 90.6)), TX(11459), Value((num(s2_87840) * 93.0)), TX(11459), Value((num(s2_87840) * 93.0)), TX(11460), Value((num(s2_87840) * 90.6)), TX(11461)}), TX(1446)}; invoke(t208609, NM(181), SITE(133172), t208610, uint32_t(2)); }); });
(void)({ const Value t208611 = P14_87826; ({ const Value t208612[] = {glue({TX(1643), Value((num(s2_87840) * 90.6)), TX(11459), Value((num(s2_87840) * 93.0)), TX(11459), Value((num(s2_87840) * 93.0)), TX(11460), Value((num(s2_87840) * 90.6)), TX(11461)}), TX(1416), Value(0.3)}; invoke(t208611, NM(181), SITE(133173), t208612, uint32_t(3)); }); });
(void)({ const Value t208613 = P14_87826; ({ const Value t208614[] = {glue({TX(1643), Value((num(s2_87840) * 90.6)), TX(11459), Value((num(s2_87840) * 93.0)), TX(11459), Value((num(s2_87840) * 93.0)), TX(11460), Value((num(s2_87840) * 90.6)), TX(11461)}), Value(0.35), TX(2498), Value(0.7)}; invoke(t208613, NM(183), SITE(133174), t208614, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t208615 = P14_87826; ({ const Value t208616[] = {TX(11462), TX(1446)}; invoke(t208615, NM(96), SITE(133175), t208616, uint32_t(2)); }); });
(void)({ const Value t208617 = P14_87826; ({ const Value t208618[] = {TX(11463), listed({Value(92.0), Value(106.0), Value(114.0)})}; invoke(t208617, NM(96), SITE(133176), t208618, uint32_t(2)); }); });
return undefined;
}
// function 125071
Value w14966(const Call& c) { (void)c;     Value __87952 = c[0]; Value x_87953 = c[1]; Value y_87954 = c[2]; 
return glue({Value((-num(x_87953))), TX(1), y_87954});
}
// draw 126416
Value w15020(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88256 = c[0]; 
Value d_88257 = TX(11976);
(void)({ const Value t211267 = P14_88256; ({ const Value t211268[] = {d_88257, listed({Value(42.0), Value(45.0), Value(48.0)})}; invoke(t211267, NM(181), SITE(134198), t211268, uint32_t(2)); }); });
(void)({ const Value t211269 = P14_88256; ({ const Value t211270[] = {d_88257, Value((-16.0)), Value(6.6), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), listed({Value(108.0), Value(113.0), Value(117.0)}), Value(0.35)})})}; invoke(t211269, NM(236), SITE(134199), t211270, uint32_t(4)); }); });
(void)({ const Value t211271 = P14_88256; ({ const Value t211272[] = {d_88257, Value(0.45), TX(1424), Value(0.85)}; invoke(t211271, NM(183), SITE(134200), t211272, uint32_t(4)); }); });
(void)({ const Value t211273 = P14_88256; ({ const Value t211274[] = {TX(11977), Value(0.35), TX(1424), Value(0.7)}; invoke(t211273, NM(183), SITE(134201), t211274, uint32_t(4)); }); });
(void)({ const Value t211275[] = {P14_88256, Value(19.3), Value(2.9), listed({Value(36.0), Value(37.0), Value(39.0)}), listed({Value(112.0), Value(114.0), Value(116.0)})}; call(G.rim3_3875, undefined, t211275, uint32_t(5)); });
(void)({ const Value t211276 = P14_88256; ({ const Value t211277[] = {({ const Value t211278[] = {Value(0.0), Value((-0.6)), Value(2.7)}; call(G.el_3865, undefined, t211278, uint32_t(3)); }), TX(1424)}; invoke(t211276, NM(181), SITE(134202), t211277, uint32_t(2)); }); });
(void)({ const Value t211279 = P14_88256; ({ const Value t211280[] = {({ const Value t211281[] = {Value(0.0), Value((-0.6)), Value(2.7)}; call(G.el_3865, undefined, t211281, uint32_t(3)); }), Value(0.35), listed({Value(92.0), Value(96.0), Value(100.0)}), Value(0.7)}; invoke(t211279, NM(183), SITE(134203), t211280, uint32_t(4)); }); });
return undefined;
}
// strip5 127839
Value f15077(double y02_88672, double y12_88673) { 
Value d_88674 = glue({TX(1643), ({ const Value t213718 = f15076(y02_88672, 0.0); ({ const Value t213719[] = {Value(1.0)}; invoke(t213718, NM(174), SITE(135165), t213719, uint32_t(1)); }); }), TX(1), Value(y02_88672)});
{ double y_88675 = y02_88672;
for (; (y_88675 <= (y12_88673 + 0.01)); (void)(y_88675 = (y_88675 + ((y12_88673 - y02_88672) / 4.0)))) {
(void)(d_88674 = ({ Value t213725 = d_88674; add(t213725, glue({TX(2495), ({ const Value t213721 = f15076(y_88675, 1.0); ({ const Value t213722[] = {Value(1.0)}; invoke(t213721, NM(174), SITE(135166), t213722, uint32_t(1)); }); }), TX(1), ({ const Value t213723 = Value(y_88675); ({ const Value t213724[] = {Value(1.0)}; invoke(t213723, NM(174), SITE(135167), t213724, uint32_t(1)); }); })})); }));
} }
{ double y_88676 = y12_88673;
for (; (y_88676 >= (y02_88672 - 0.01)); (void)(y_88676 = (y_88676 - ((y12_88673 - y02_88672) / 4.0)))) {
(void)(d_88674 = ({ Value t213731 = d_88674; add(t213731, glue({TX(2495), ({ const Value t213727 = f15076(y_88676, 0.0); ({ const Value t213728[] = {Value(1.0)}; invoke(t213727, NM(174), SITE(135168), t213728, uint32_t(1)); }); }), TX(1), ({ const Value t213729 = Value(y_88676); ({ const Value t213730[] = {Value(1.0)}; invoke(t213729, NM(174), SITE(135169), t213730, uint32_t(1)); }); })})); }));
} }
return add(d_88674, TX(2496));
}
// rear 128022
Value w15082(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88713 = c[0]; 
Value D9_88714 = ({ const Value t214006[] = {G.B42_3912}; call(G.sym_3830, undefined, t214006, uint32_t(1)); });
(void)({ const Value t214007 = P14_88713; ({ const Value t214008[] = {Value(75.4), Value(35.8), Value(31.5)}; invoke(t214007, NM(539), SITE(135274), t214008, uint32_t(3)); }); });
(void)({ const Value t214009[] = {P14_88713, Value(122.0), Value(13.0), Value(34.0)}; call(G.under7_3836, undefined, t214009, uint32_t(4)); });
(void)({ const Value t214010 = P14_88713; ({ const Value t214011[] = {D9_88714}; invoke(t214010, NM(181), SITE(135275), t214011, uint32_t(1)); }); });
(void)({ const Value t214012[] = {P14_88713, D9_88714, Value(91.0), Value(21.0), Value(113.6)}; call(G.round11_3834, undefined, t214012, uint32_t(5)); });
(void)({ const Value t214013[] = {P14_88713, D9_88714, Value(76.0), Value(84.0), Value(90.0), TX(1355), Value(0.4)}; call(G.band4_3835, undefined, t214013, uint32_t(7)); });
(void)({ const Value t214014 = P14_88713; ({ const Value t214015[] = {TX(12515), listed({Value(20.0), Value(26.0), Value(30.0)})}; invoke(t214014, NM(96), SITE(135276), t214015, uint32_t(2)); }); });
(void)({ const Value t214016 = P14_88713; ({ const Value t214017[] = {TX(12516), Value(0.5), TX(2498), Value(0.5)}; invoke(t214016, NM(1799), SITE(135277), t214017, uint32_t(4)); }); });
Value V3_88715 = TX(12517);
(void)({ const Value t214018 = P14_88713; ({ const Value t214019[] = {V3_88715, TX(1424)}; invoke(t214018, NM(96), SITE(135278), t214019, uint32_t(2)); }); });
(void)({ const Value t214020 = P14_88713; ({ const Value t214021[] = {V3_88715, Value(88.0), Value(110.0), listed({listed({Value(0.0), listed({Value(28.0), Value(34.0), Value(38.0)})}), listed({Value(0.5), listed({Value(48.0), Value(60.0), Value(68.0)})}), listed({Value(1.0), listed({Value(96.0), Value(112.0), Value(122.0)})})})}; invoke(t214020, NM(1800), SITE(135279), t214021, uint32_t(4)); }); });
(void)({ const Value t214022 = P14_88713; ({ const Value t214023[] = {V3_88715, Value(0.7), TX(1424), Value(0.95)}; invoke(t214022, NM(1799), SITE(135280), t214023, uint32_t(4)); }); });
{ double y_88720 = 91.0;
for (; (y_88720 < 107.0); (void)(y_88720 = (y_88720 + 2.6))) {
(void)({ const Value t214025 = P14_88713; ({ const Value t214026[] = {glue({TX(1643), Value((12.0 - ((y_88720 - 89.0) * 0.16))), TX(1), Value(y_88720), TX(2495), Value((53.0 - ((y_88720 - 90.0) * 0.62))), TX(1), Value((y_88720 + 0.3))}), Value(0.2), TX(1424), Value(0.5)}; invoke(t214025, NM(1799), SITE(135281), t214026, uint32_t(4)); }); });
} }
Value K_88716 = TX(12518);
(void)({ const Value t214027 = P14_88713; ({ const Value t214028[] = {K_88716}; invoke(t214027, NM(181), SITE(135282), t214028, uint32_t(1)); }); });
(void)({ const Value t214029 = P14_88713; ({ const Value t214030[] = {K_88716, Value(88.0), Value(112.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t214029, NM(236), SITE(135283), t214030, uint32_t(4)); }); });
(void)({ const Value t214031 = P14_88713; ({ const Value t214032[] = {TX(12519), Value(0.4), TX(2498), Value(0.6)}; invoke(t214031, NM(183), SITE(135284), t214032, uint32_t(4)); }); });
for (Walk t214033(listed({Value(95.0), Value(102.4)})); t214033.next();) { Value y_88721 = t214033.now();
(void)({ const Value t214034 = P14_88713; ({ const Value t214035[] = {glue({TX(12520), y_88721, TX(12521), y_88721, TX(12522), add(y_88721, Value(4.6)), TX(12523), add(y_88721, Value(4.6)), TX(2496)}), TX(1424), Value(0.92)}; invoke(t214034, NM(181), SITE(135285), t214035, uint32_t(3)); }); });
}
Value J4_88717 = TX(12524);
(void)({ const Value t214036 = P14_88713; ({ const Value t214037[] = {J4_88717, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t214036, NM(181), SITE(135286), t214037, uint32_t(2)); }); });
{ double x_88722 = (-23.0);
for (; (x_88722 < 24.0); (void)(x_88722 = (x_88722 + 1.8))) {
(void)({ const Value t214039 = P14_88713; ({ const Value t214040[] = {glue({TX(1643), Value(x_88722), TX(12525), Value((x_88722 * 1.03)), TX(12526)}), Value(0.3), listed({Value(76.0), Value(82.0), Value(87.0)}), Value(0.6)}; invoke(t214039, NM(183), SITE(135287), t214040, uint32_t(4)); }); });
} }
(void)({ const Value t214041 = P14_88713; ({ const Value t214042[] = {J4_88717, Value(0.4), TX(2498), Value(0.7)}; invoke(t214041, NM(183), SITE(135288), t214042, uint32_t(4)); }); });
for (Walk t214043(listed({listed({Value(31.0), Value(42.0)}), listed({Value(46.0), Value(54.0)})})); t214043.next();) { const Value t214044 = listOf(t214043.now()); Value a2_88723 = element(t214044, 0.0); Value b_88724 = element(t214044, 1.0);
(void)({ const Value t214045 = P14_88713; ({ const Value t214046[] = {glue({TX(1643), a2_88723, TX(12527), b_88724, TX(12528), Value((num(b_88724) - 1.0)), TX(12529), add(a2_88723, Value(1.0)), TX(12530)}), TX(1424), Value(0.85)}; invoke(t214045, NM(96), SITE(135289), t214046, uint32_t(3)); }); });
}
(void)({ const Value t214047 = P14_88713; ({ const Value t214048[] = {TX(12531), Value(0.55), TX(2498), Value(0.7)}; invoke(t214047, NM(183), SITE(135290), t214048, uint32_t(4)); }); });
Value G16_88718 = ({ const Value t214049[] = {TX(12532)}; call(G.sym_3830, undefined, t214049, uint32_t(1)); });
(void)({ const Value t214050 = P14_88713; ({ const Value t214051[] = {G16_88718, listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t214050, NM(181), SITE(135291), t214051, uint32_t(2)); }); });
(void)({ const Value t214052 = P14_88713; ({ const Value t214053[] = {G16_88718, Value(62.0), Value(81.0), listed({listed({Value(0.0), listed({Value(50.0), Value(54.0), Value(57.0)}), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1424), Value(1.0)})})}; invoke(t214052, NM(236), SITE(135292), t214053, uint32_t(4)); }); });
{ double y_88725 = 64.0;
for (; (y_88725 < 80.0); (void)(y_88725 = (y_88725 + 1.5))) {
(void)({ const Value t214055 = P14_88713; ({ const Value t214056[] = {glue({TX(12533), Value(y_88725), TX(11867), Value(y_88725)}), Value(0.42), listed({Value(82.0), Value(88.0), Value(92.0)}), Value(0.6)}; invoke(t214055, NM(183), SITE(135293), t214056, uint32_t(4)); }); });
} }
{ double x_88726 = 6.0;
for (; (x_88726 < 47.0); (void)(x_88726 = (x_88726 + 8.0))) {
(void)({ const Value t214058 = P14_88713; ({ const Value t214059[] = {glue({TX(1643), Value(x_88726), TX(12534), Value(x_88726), TX(12535)}), Value(0.4), TX(1424), Value(0.8)}; invoke(t214058, NM(1799), SITE(135294), t214059, uint32_t(4)); }); });
} }
(void)({ const Value t214060 = P14_88713; ({ const Value t214061[] = {G16_88718, Value(0.5), TX(2498), Value(0.8)}; invoke(t214060, NM(183), SITE(135295), t214061, uint32_t(4)); }); });
for (Walk t214062(listed({listed({Value(56.6), listed({Value(150.0), Value(24.0), Value(26.0)}), TX(46)}), listed({Value(73.4), listed({Value(206.0), Value(82.0), Value(38.0)}), TX(1857)})})); t214062.next();) { const Value t214063 = listOf(t214062.now()); Value x_88727 = element(t214063, 0.0); Value col_88728 = element(t214063, 1.0); Value on13_88729 = element(t214063, 2.0);
{
(void)({ const Value t214064 = P14_88713; ({ const Value t214065[] = {({ const Value t214066[] = {x_88727, Value(71.6), Value(7.9)}; call(G.ell_3832, undefined, t214066, uint32_t(3)); }), TX(1424)}; invoke(t214064, NM(96), SITE(135296), t214065, uint32_t(2)); }); });
(void)({ const Value t214067 = P14_88713; ({ const Value t214068[] = {on13_88729, ({ const Value t214069[] = {x_88727, Value(71.6), Value(7.3)}; call(G.ell_3832, undefined, t214069, uint32_t(3)); }), col_88728}; invoke(t214067, NM(257), SITE(135297), t214068, uint32_t(3)); }); });
if (equal(on13_88729, TX(1857))) {
(void)({ const Value t214070 = P14_88713; ({ const Value t214071[] = {TX(46), ({ const Value t214072[] = {x_88727, Value(71.6), Value(3.4)}; call(G.ell_3832, undefined, t214072, uint32_t(3)); }), listed({Value(170.0), Value(40.0), Value(30.0)})}; invoke(t214070, NM(257), SITE(135298), t214071, uint32_t(3)); }); });
}
(void)({ const Value t214073 = P14_88713; ({ const Value t214074[] = {({ const Value t214075[] = {x_88727, Value(71.6), Value(7.3)}; call(G.ell_3832, undefined, t214075, uint32_t(3)); }), Value(64.0), Value(79.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.55), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t214073, NM(1800), SITE(135299), t214074, uint32_t(4)); }); });
(void)({ const Value t214076 = P14_88713; ({ const Value t214077[] = {({ const Value t214078[] = {x_88727, Value(71.6), Value(7.3)}; call(G.ell_3832, undefined, t214078, uint32_t(3)); }), Value(0.4), listed({Value(54.0), Value(14.0), Value(14.0)}), Value(0.8)}; invoke(t214076, NM(1799), SITE(135300), t214077, uint32_t(4)); }); });
(void)({ const Value t214079 = P14_88713; ({ const Value t214080[] = {({ const Value t214081[] = {x_88727, Value(71.6), Value(4.6)}; call(G.ell_3832, undefined, t214081, uint32_t(3)); }), Value(0.25), TX(1424), Value(0.4)}; invoke(t214079, NM(1799), SITE(135301), t214080, uint32_t(4)); }); });
(void)({ const Value t214082 = P14_88713; ({ const Value t214083[] = {({ const Value t214084[] = {Value((num(x_88727) - 2.0)), Value(74.8), Value(2.0), Value(1.1)}; call(G.ell_3832, undefined, t214084, uint32_t(4)); }), TX(1575), Value(0.3)}; invoke(t214082, NM(96), SITE(135302), t214083, uint32_t(3)); }); });
}
}
(void)({ const Value t214085 = P14_88713; ({ const Value t214086[] = {Value(0.0), Value(71.4), Value(52.0), Value(11.0)}; invoke(t214085, NM(570), SITE(135303), t214086, uint32_t(4)); }); });
for (Walk t214087(listed({Value(57.6), Value(52.0)})); t214087.next();) { Value y_88730 = t214087.now();
{
for (Walk t214088(listed({listed({Value(4.0), Value(38.0)}), listed({Value(43.0), Value(73.0)})})); t214088.next();) { const Value t214089 = listOf(t214088.now()); Value a2_88731 = element(t214089, 0.0); Value b_88732 = element(t214089, 1.0);
{
(void)({ const Value t214090 = P14_88713; ({ const Value t214091[] = {glue({TX(1643), add(a2_88731, Value(1.0)), TX(1), Value((num(y_88730) - 1.5)), TX(2495), Value((num(b_88732) - (less(y_88730, Value(55.0), 0) ? 1.6 : 0.6))), TX(1), Value((num(y_88730) - 1.5)), TX(2519), add(b_88732, Value(0.6)), TX(1), Value((num(y_88730) - 0.6)), TX(197), add(b_88732, Value(0.6)), TX(1), add(y_88730, Value(0.8)), TX(197), Value((num(b_88732) - 0.4)), TX(1), add(y_88730, Value(1.5)), TX(2495), add(a2_88731, Value(1.0)), TX(1), add(y_88730, Value(1.5)), TX(2519), Value((num(a2_88731) - 0.4)), TX(1), add(y_88730, Value(0.8)), TX(197), Value((num(a2_88731) - 0.4)), TX(1), Value((num(y_88730) - 0.8)), TX(197), add(a2_88731, Value(1.0)), TX(1), Value((num(y_88730) - 1.5)), TX(2496)}), TX(1424), Value(0.94)}; invoke(t214090, NM(96), SITE(135304), t214091, uint32_t(3)); }); });
(void)({ const Value t214092 = P14_88713; ({ const Value t214093[] = {glue({TX(1643), add(a2_88731, Value(1.0)), TX(1), Value((num(y_88730) - 1.7)), TX(2495), Value((num(b_88732) - 1.0)), TX(1), Value((num(y_88730) - 1.7))}), Value(0.35), TX(1355), Value(0.7)}; invoke(t214092, NM(1799), SITE(135305), t214093, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t214094 = P14_88713; ({ const Value t214095[] = {TX(2517), ({ const Value t214096[] = {Value(68.4), Value(57.6), Value(6.4), Value(2.0), Value(0.6)}; call(G.box7_3833, undefined, t214096, uint32_t(5)); }), listed({Value(178.0), Value(182.0), Value(182.0)})}; invoke(t214094, NM(257), SITE(135306), t214095, uint32_t(3)); }); });
(void)({ const Value t214097 = P14_88713; ({ const Value t214098[] = {({ const Value t214099[] = {Value((-68.4)), Value(57.6), Value(6.4), Value(2.0), Value(0.6)}; call(G.box7_3833, undefined, t214099, uint32_t(5)); }), listed({Value(158.0), Value(26.0), Value(28.0)})}; invoke(t214097, NM(181), SITE(135307), t214098, uint32_t(2)); }); });
(void)({ const Value t214100 = P14_88713; ({ const Value t214101[] = {({ const Value t214102[] = {Value(68.4), Value(52.0), Value(5.6), Value(2.0), Value(0.6)}; call(G.box7_3833, undefined, t214102, uint32_t(5)); }), listed({Value(158.0), Value(26.0), Value(28.0)})}; invoke(t214100, NM(96), SITE(135308), t214101, uint32_t(2)); }); });
(void)({ const Value t214103 = P14_88713; ({ const Value t214104[] = {({ const Value t214105[] = {TX(12536)}; call(G.sym_3830, undefined, t214105, uint32_t(1)); }), Value(40.0), Value(46.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t214103, NM(236), SITE(135309), t214104, uint32_t(4)); }); });
Value U2_88719 = ({ const Value t214106[] = {TX(12537)}; call(G.sym_3830, undefined, t214106, uint32_t(1)); });
(void)({ const Value t214107 = P14_88713; ({ const Value t214108[] = {U2_88719, listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t214107, NM(181), SITE(135310), t214108, uint32_t(2)); }); });
(void)({ const Value t214109 = P14_88713; ({ const Value t214110[] = {U2_88719, Value(26.0), Value(45.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.4)}), listed({Value(1.0), TX(1424), Value(0.9)})})}; invoke(t214109, NM(236), SITE(135311), t214110, uint32_t(4)); }); });
(void)({ const Value t214111 = P14_88713; ({ const Value t214112[] = {U2_88719, Value(0.5), TX(2498), Value(0.8)}; invoke(t214111, NM(183), SITE(135312), t214112, uint32_t(4)); }); });
for (Walk t214113(listed({Value((-27.0)), Value((-17.0)), Value(17.0), Value(27.0)})); t214113.next();) { Value x_88733 = t214113.now();
(void)({ const Value t214114 = P14_88713; ({ const Value t214115[] = {x_88733, Value(36.6), Value(4.5), Value(4.5), Value(false)}; invoke(t214114, NM(740), SITE(135313), t214115, uint32_t(5)); }); });
}
for (Walk t214116(listed({Value(6.0), Value(38.0)})); t214116.next();) { Value x_88734 = t214116.now();
(void)({ const Value t214117 = P14_88713; ({ const Value t214118[] = {glue({TX(1643), x_88734, TX(11957), x_88734, TX(12538)}), Value(0.8), TX(1424), Value(0.9)}; invoke(t214117, NM(1799), SITE(135314), t214118, uint32_t(4)); }); });
}
(void)({ const Value t214119 = P14_88713; ({ const Value t214120[] = {TX(12539), Value(0.4), TX(2498), Value(0.28)}; invoke(t214119, NM(1799), SITE(135315), t214120, uint32_t(4)); }); });
return undefined;
}
// front 129451
Value w15131(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89044 = c[0]; 
(void)({ const Value t216740 = P14_89044; ({ const Value t216741[] = {({ const Value t216742[] = {Value((-62.0)), Value(16.0), Value(124.0), Value(24.0)}; call(G.box6_3784, undefined, t216742, uint32_t(4)); }), TX(1424)}; invoke(t216740, NM(181), SITE(136239), t216741, uint32_t(2)); }); });
(void)({ const Value t216743 = P14_89044; ({ const Value t216744[] = {Value(76.8), Value(30.3), Value(22.5)}; invoke(t216743, NM(539), SITE(136240), t216744, uint32_t(3)); }); });
(void)({ const Value t216745[] = {P14_89044, ({ const Value t216746[] = {G.E52f_3934}; call(G.half2_3779, undefined, t216746, uint32_t(1)); }), Value(200.0), Value(15.0), Value(107.0), Value(74.0)}; call(G.paint2_3786, undefined, t216745, uint32_t(6)); });
(void)({ const Value t216747[] = {P14_89044, ({ const Value t216748[] = {TX(13031)}; call(G.half2_3779, undefined, t216748, uint32_t(1)); }), ({ const Value t216749[] = {TX(13032)}; call(G.half2_3779, undefined, t216749, uint32_t(1)); }), Value(79.0), Value(105.0)}; call(G.pane5_3788, undefined, t216747, uint32_t(5)); });
for (Walk t216750(listed({Value(33.0), Value((-33.0))})); t216750.next();) { Value x_89050 = t216750.now();
(void)({ const Value t216751 = P14_89044; ({ const Value t216752[] = {({ const Value t216753[] = {glue({Value((num(x_89050) - 10.0)), TX(13033), Value((num(x_89050) - 9.0)), TX(11875), Value((num(x_89050) - 5.0)), TX(13034), add(x_89050, Value(5.0)), TX(13034), add(x_89050, Value(9.0)), TX(11875), add(x_89050, Value(10.0)), TX(13035)})}; call(G.shut_3781, undefined, t216753, uint32_t(1)); }), listed({Value(126.0), Value(108.0), Value(80.0)}), Value(0.5)}; invoke(t216751, NM(181), SITE(136241), t216752, uint32_t(3)); }); });
}
(void)({ const Value t216754 = P14_89044; ({ const Value t216755[] = {({ const Value t216756[] = {Value((-9.0)), Value(97.6), Value(18.0), Value(4.2), Value(1.6)}; call(G.box6_3784, undefined, t216756, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t216754, NM(181), SITE(136242), t216755, uint32_t(3)); }); });
(void)({ const Value t216757 = P14_89044; ({ const Value t216758[] = {({ const Value t216759[] = {TX(13036)}; call(G.run4_3782, undefined, t216759, uint32_t(1)); }), Value(1.3), TX(1424), Value(0.95)}; invoke(t216757, NM(183), SITE(136243), t216758, uint32_t(4)); }); });
(void)({ const Value t216760 = P14_89044; ({ const Value t216761[] = {({ const Value t216762[] = {TX(13037)}; call(G.run4_3782, undefined, t216762, uint32_t(1)); }), Value(0.9), TX(1424), Value(0.95)}; invoke(t216760, NM(183), SITE(136244), t216761, uint32_t(4)); }); });
(void)({ const Value t216763 = P14_89044; ({ const Value t216764[] = {({ const Value t216765[] = {TX(13038)}; call(G.half2_3779, undefined, t216765, uint32_t(1)); }), Value(42.0), Value(79.0), listed({listed({Value(0.0), TX(1355), Value(0.05)}), listed({Value(0.5), TX(1355), Value(0.26)}), listed({Value(1.0), TX(1355), Value(0.46)})})}; invoke(t216763, NM(236), SITE(136245), t216764, uint32_t(4)); }); });
(void)({ const Value t216766 = P14_89044; ({ const Value t216767[] = {({ const Value t216768[] = {TX(13039)}; call(G.half2_3779, undefined, t216768, uint32_t(1)); }), Value(43.0), Value(78.6), listed({listed({Value(0.0), TX(1416), Value(0.02)}), listed({Value(1.0), TX(1416), Value(0.16)})})}; invoke(t216766, NM(236), SITE(136246), t216767, uint32_t(4)); }); });
(void)({ const Value t216769 = P14_89044; ({ const Value t216770[] = {({ const Value t216771[] = {TX(13040)}; call(G.run4_3782, undefined, t216771, uint32_t(1)); }), Value(0.6), TX(2498), Value(0.6)}; invoke(t216769, NM(1799), SITE(136247), t216770, uint32_t(4)); }); });
(void)({ const Value t216772 = P14_89044; ({ const Value t216773[] = {({ const Value t216774[] = {TX(13041)}; call(G.shut_3781, undefined, t216774, uint32_t(1)); }), Value(43.0), Value(78.0), listed({listed({Value(0.0), TX(1355), Value(0.4)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t216772, NM(1800), SITE(136248), t216773, uint32_t(4)); }); });
(void)({ const Value t216775 = P14_89044; ({ const Value t216776[] = {({ const Value t216777[] = {TX(13042)}; call(G.run4_3782, undefined, t216777, uint32_t(1)); }), Value(0.4), TX(2498), Value(0.7)}; invoke(t216775, NM(1799), SITE(136249), t216776, uint32_t(4)); }); });
(void)({ const Value t216778 = P14_89044; ({ const Value t216779[] = {({ const Value t216780[] = {TX(13043)}; call(G.run4_3782, undefined, t216780, uint32_t(1)); }), Value(0.4), TX(2498), Value(0.7)}; invoke(t216778, NM(183), SITE(136250), t216779, uint32_t(4)); }); });
Value D9_89045 = ({ const Value t216781[] = {TX(13044)}; call(G.shut_3781, undefined, t216781, uint32_t(1)); });
if (truthy(({ const Value t216782[] = {P14_89044}; call(G.LIT4_3794, undefined, t216782, uint32_t(1)); }))) {
{
(void)({ const Value t216783 = P14_89044; ({ const Value t216784[] = {D9_89045, TX(1424)}; invoke(t216783, NM(96), SITE(136251), t216784, uint32_t(2)); }); });
(void)({ const Value t216785 = P14_89044; ({ const Value t216786[] = {({ const Value t216787[] = {TX(13045)}; call(G.shut_3781, undefined, t216787, uint32_t(1)); })}; invoke(t216785, NM(96), SITE(136252), t216786, uint32_t(1)); }); });
(void)({ const Value t216788 = P14_89044; ({ const Value t216789[] = {({ const Value t216790[] = {TX(13045)}; call(G.shut_3781, undefined, t216790, uint32_t(1)); }), Value(0.5), TX(2498), Value(0.8)}; invoke(t216788, NM(1799), SITE(136253), t216789, uint32_t(4)); }); });
(void)({ const Value t216791 = P14_89044; ({ const Value t216792[] = {({ const Value t216793[] = {TX(13046)}; call(G.shut_3781, undefined, t216793, uint32_t(1)); }), TX(1424)}; invoke(t216791, NM(96), SITE(136254), t216792, uint32_t(2)); }); });
for (Walk t216794(listed({Value(56.6), Value(72.0)})); t216794.next();) { Value x_89051 = t216794.now();
{
(void)({ const Value t216795 = P14_89044; ({ const Value t216796[] = {({ const Value t216797[] = {x_89051, Value(73.2), Value(5.0)}; call(G.ov2_3783, undefined, t216797, uint32_t(3)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t216795, NM(96), SITE(136255), t216796, uint32_t(2)); }); });
(void)({ const Value t216798 = P14_89044; ({ const Value t216799[] = {TX(180), ({ const Value t216800[] = {x_89051, Value(73.2), Value(4.3)}; call(G.ov2_3783, undefined, t216800, uint32_t(3)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t216798, NM(257), SITE(136256), t216799, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t216801 = P14_89044; ({ const Value t216802[] = {D9_89045, Value(0.45), TX(2498), Value(0.85)}; invoke(t216801, NM(1799), SITE(136257), t216802, uint32_t(4)); }); });
(void)({ const Value t216803 = P14_89044; ({ const Value t216804[] = {D9_89045, Value(56.0), Value(67.0), listed({listed({Value(0.0), TX(1355), Value(0.02)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t216803, NM(1800), SITE(136258), t216804, uint32_t(4)); }); });
}
}
Value L3_89046 = ({ const Value t216805[] = {TX(13047)}; call(G.shut_3781, undefined, t216805, uint32_t(1)); });
(void)({ const Value t216806 = P14_89044; ({ const Value t216807[] = {L3_89046, TX(1424)}; invoke(t216806, NM(96), SITE(136259), t216807, uint32_t(2)); }); });
Value G16_89047 = ({ const Value t216808[] = {TX(13048)}; call(G.shut_3781, undefined, t216808, uint32_t(1)); });
(void)({ const Value t216809 = P14_89044; ({ const Value t216810[] = {G16_89047, listed({Value(176.0), Value(184.0), Value(187.0)})}; invoke(t216809, NM(96), SITE(136260), t216810, uint32_t(2)); }); });
(void)({ const Value t216811 = P14_89044; ({ const Value t216812[] = {TX(8808), ({ const Value t216813[] = {TX(13049)}; call(G.shut_3781, undefined, t216813, uint32_t(1)); }), listed({Value(204.0), Value(211.0), Value(214.0)})}; invoke(t216811, NM(257), SITE(136261), t216812, uint32_t(3)); }); });
(void)({ const Value t216814 = P14_89044; ({ const Value t216815[] = {TX(1857), ({ const Value t216816[] = {TX(13050)}; call(G.shut_3781, undefined, t216816, uint32_t(1)); }), listed({Value(206.0), Value(156.0), Value(112.0)})}; invoke(t216814, NM(257), SITE(136262), t216815, uint32_t(3)); }); });
{ double x_89052 = 53.0;
for (; (x_89052 < 80.0); (void)(x_89052 = (x_89052 + 2.2))) {
(void)({ const Value t216818 = P14_89044; ({ const Value t216819[] = {glue({TX(1643), Value(x_89052), TX(13051)}), Value(0.22), TX(1424), Value(0.25)}; invoke(t216818, NM(1799), SITE(136263), t216819, uint32_t(4)); }); });
} }
(void)({ const Value t216820 = P14_89044; ({ const Value t216821[] = {G16_89047, Value(46.0), Value(53.4), listed({listed({Value(0.0), TX(1424), Value(0.1)}), listed({Value(0.6), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.35)})})}; invoke(t216820, NM(1800), SITE(136264), t216821, uint32_t(4)); }); });
Value N8_89048 = ({ const Value t216822[] = {TX(13052)}; call(G.half2_3779, undefined, t216822, uint32_t(1)); });
(void)({ const Value t216823 = P14_89044; ({ const Value t216824[] = {N8_89048, Value(31.0), Value(43.0), listed({listed({Value(0.0), TX(1416), Value(0.4)}), listed({Value(0.45), TX(1355), Value(0.0)}), listed({Value(0.85), TX(1355), Value(0.35)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t216823, NM(236), SITE(136265), t216824, uint32_t(4)); }); });
(void)({ const Value t216825 = P14_89044; ({ const Value t216826[] = {({ const Value t216827[] = {TX(13053)}; call(G.half2_3779, undefined, t216827, uint32_t(1)); }), Value(0.4), TX(2498), Value(0.5)}; invoke(t216825, NM(183), SITE(136266), t216826, uint32_t(4)); }); });
(void)({ const Value t216828 = P14_89044; ({ const Value t216829[] = {({ const Value t216830[] = {TX(13054)}; call(G.half2_3779, undefined, t216830, uint32_t(1)); }), TX(1766)}; invoke(t216828, NM(181), SITE(136267), t216829, uint32_t(2)); }); });
(void)({ const Value t216831 = P14_89044; ({ const Value t216832[] = {({ const Value t216833[] = {TX(13054)}; call(G.half2_3779, undefined, t216833, uint32_t(1)); }), Value(23.0), Value(31.0), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(1.0), TX(1424), Value(0.55)})})}; invoke(t216831, NM(236), SITE(136268), t216832, uint32_t(4)); }); });
(void)({ const Value t216834 = P14_89044; ({ const Value t216835[] = {({ const Value t216836[] = {Value(5.0), Value(24.6), Value(27.0), Value(4.8), Value(1.0)}; call(G.box6_3784, undefined, t216836, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t216834, NM(96), SITE(136269), t216835, uint32_t(2)); }); });
{ double x_89053 = 7.0;
for (; (x_89053 < 31.0); (void)(x_89053 = (x_89053 + 2.0))) {
(void)({ const Value t216838 = P14_89044; ({ const Value t216839[] = {glue({TX(1643), Value(x_89053), TX(13055)}), Value(0.25), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}; invoke(t216838, NM(1799), SITE(136270), t216839, uint32_t(4)); }); });
} }
(void)({ const Value t216840 = P14_89044; ({ const Value t216841[] = {({ const Value t216842[] = {Value(5.0), Value(24.6), Value(27.0), Value(4.8), Value(1.0)}; call(G.box6_3784, undefined, t216842, uint32_t(5)); }), Value(0.5), TX(1446), Value(0.7)}; invoke(t216840, NM(1799), SITE(136271), t216841, uint32_t(4)); }); });
(void)({ const Value t216843 = P14_89044; ({ const Value t216844[] = {({ const Value t216845[] = {Value(40.0), Value(24.6), Value(14.0), Value(4.8), Value(0.8)}; call(G.box6_3784, undefined, t216845, uint32_t(5)); }), listed({Value(40.0), Value(44.0), Value(47.0)})}; invoke(t216843, NM(96), SITE(136272), t216844, uint32_t(2)); }); });
(void)({ const Value t216846 = P14_89044; ({ const Value t216847[] = {TX(1593), ({ const Value t216848[] = {Value(41.0), Value(25.4), Value(12.0), Value(3.4), Value(0.6)}; call(G.box6_3784, undefined, t216848, uint32_t(5)); }), listed({Value(190.0), Value(198.0), Value(202.0)})}; invoke(t216846, NM(257), SITE(136273), t216847, uint32_t(3)); }); });
Value lip_89049 = ({ const Value t216849[] = {TX(13056)}; call(G.half2_3779, undefined, t216849, uint32_t(1)); });
(void)({ const Value t216850 = P14_89044; ({ const Value t216851[] = {lip_89049}; invoke(t216850, NM(181), SITE(136274), t216851, uint32_t(1)); }); });
(void)({ const Value t216852 = P14_89044; ({ const Value t216853[] = {lip_89049, Value(15.0), Value(23.6), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(0.6), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t216852, NM(236), SITE(136275), t216853, uint32_t(4)); }); });
(void)({ const Value t216854 = P14_89044; ({ const Value t216855[] = {({ const Value t216856[] = {TX(13057)}; call(G.half2_3779, undefined, t216856, uint32_t(1)); }), Value(0.5), TX(2498), Value(0.7)}; invoke(t216854, NM(183), SITE(136276), t216855, uint32_t(4)); }); });
(void)({ const Value t216857 = P14_89044; ({ const Value t216858[] = {Value(0.0), Value(36.8), Value(36.0), Value(9.0)}; invoke(t216857, NM(570), SITE(136277), t216858, uint32_t(4)); }); });
(void)({ const Value t216859 = P14_89044; ({ const Value t216860[] = {({ const Value t216861[] = {TX(13058)}; call(G.shut_3781, undefined, t216861, uint32_t(1)); }), Value(24.0), Value(69.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.7), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.45)})})}; invoke(t216859, NM(1800), SITE(136278), t216860, uint32_t(4)); }); });
(void)({ const Value t216862 = P14_89044; ({ const Value t216863[] = {({ const Value t216864[] = {TX(13059)}; call(G.run4_3782, undefined, t216864, uint32_t(1)); }), Value(0.45), TX(2498), Value(0.5)}; invoke(t216862, NM(1799), SITE(136279), t216863, uint32_t(4)); }); });
return undefined;
}
// dash 130115
Value w15160(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89211 = c[0]; 
Value tube7_89212 = TX(13281);
(void)({ const Value t218006 = P14_89211; ({ const Value t218007[] = {tube7_89212, Value(5.0), listed({Value(46.0), Value(56.0), Value(62.0)}), Value(1.0)}; invoke(t218006, NM(183), SITE(136695), t218007, uint32_t(4)); }); });
(void)({ const Value t218008 = P14_89211; ({ const Value t218009[] = {TX(13282), Value(1.2), listed({Value(122.0), Value(136.0), Value(144.0)}), Value(0.55)}; invoke(t218008, NM(183), SITE(136696), t218009, uint32_t(4)); }); });
(void)({ const Value t218010 = P14_89211; ({ const Value t218011[] = {TX(13283), Value(1.2), TX(1424), Value(0.9)}; invoke(t218010, NM(183), SITE(136697), t218011, uint32_t(4)); }); });
(void)({ const Value t218012 = P14_89211; ({ const Value t218013[] = {TX(13284), listed({Value(16.0), Value(17.0), Value(19.0)})}; invoke(t218012, NM(181), SITE(136698), t218013, uint32_t(2)); }); });
(void)({ const Value t218014 = P14_89211; ({ const Value t218015[] = {TX(13285), listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t218014, NM(181), SITE(136699), t218015, uint32_t(2)); }); });
Value A3_89213 = ({ const Value t218016[] = {TX(13286)}; call(G.shut_3781, undefined, t218016, uint32_t(1)); });
(void)({ const Value t218017 = P14_89211; ({ const Value t218018[] = {A3_89213, listed({Value(118.0), Value(125.0), Value(130.0)})}; invoke(t218017, NM(181), SITE(136700), t218018, uint32_t(2)); }); });
(void)({ const Value t218019 = P14_89211; ({ const Value t218020[] = {A3_89213, Value((-62.0)), Value((-36.0)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.14)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t218019, NM(236), SITE(136701), t218020, uint32_t(4)); }); });
(void)({ const Value t218021 = P14_89211; ({ const Value t218022[] = {({ const Value t218023[] = {TX(13287)}; call(G.run4_3782, undefined, t218023, uint32_t(1)); }), Value(0.4), TX(1575), Value(0.3)}; invoke(t218021, NM(183), SITE(136702), t218022, uint32_t(4)); }); });
{ double x_89218 = (-70.0);
for (; (x_89218 < 27.0); (void)(x_89218 = (x_89218 + 5.6))) {
{
(void)({ const Value t218025 = P14_89211; ({ const Value t218026[] = {({ const Value t218027[] = {Value(x_89218), Value((-38.0)), Value(0.5)}; call(G.ov2_3783, undefined, t218027, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t218025, NM(181), SITE(136703), t218026, uint32_t(2)); }); });
(void)({ const Value t218028 = P14_89211; ({ const Value t218029[] = {({ const Value t218030[] = {Value((x_89218 + 1.4)), Value((-44.8)), Value(0.5)}; call(G.ov2_3783, undefined, t218030, uint32_t(3)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t218028, NM(181), SITE(136704), t218029, uint32_t(2)); }); });
}
} }
for (Walk t218031(listed({listed({Value(33.0), Value((-41.6))}), listed({Value(37.0), Value((-46.6))}), listed({Value(41.0), Value((-51.8))}), listed({Value(30.0), Value((-47.0))}), listed({Value(34.6), Value((-51.4))})})); t218031.next();) { const Value t218032 = listOf(t218031.now()); Value x_89219 = element(t218032, 0.0); Value y_89220 = element(t218032, 1.0);
(void)({ const Value t218033 = P14_89211; ({ const Value t218034[] = {({ const Value t218035[] = {x_89219, y_89220, Value(0.5)}; call(G.ov2_3783, undefined, t218035, uint32_t(3)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t218033, NM(181), SITE(136705), t218034, uint32_t(2)); }); });
}
(void)({ const Value t218036 = P14_89211; ({ const Value t218037[] = {({ const Value t218038[] = {Value(30.6), Value((-42.8)), Value(2.9)}; call(G.ov2_3783, undefined, t218038, uint32_t(3)); }), listed({Value(140.0), Value(24.0), Value(26.0)})}; invoke(t218036, NM(181), SITE(136706), t218037, uint32_t(2)); }); });
(void)({ const Value t218039 = P14_89211; ({ const Value t218040[] = {({ const Value t218041[] = {Value(30.6), Value((-42.8)), Value(2.9)}; call(G.ov2_3783, undefined, t218041, uint32_t(3)); }), Value((-45.7)), Value((-39.9)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.4)})})}; invoke(t218039, NM(236), SITE(136707), t218040, uint32_t(4)); }); });
{ double i_89221 = 0.0;
for (; (i_89221 < 6.0); (i_89221 = (i_89221 + 1.0))) {
{
double t_89222 = ((i_89221 * M_PI) / 3.0);
(void)({ const Value t218043 = P14_89211; ({ const Value t218044[] = {({ const Value t218045[] = {Value((30.6 + (std::cos(t_89222) * 2.7))), Value(((-42.8) + (std::sin(t_89222) * 2.7))), Value(0.6)}; call(G.ov2_3783, undefined, t218045, uint32_t(3)); }), listed({Value(96.0), Value(14.0), Value(18.0)})}; invoke(t218043, NM(181), SITE(136708), t218044, uint32_t(2)); }); });
}
} }
(void)({ const Value t218046 = P14_89211; ({ const Value t218047[] = {({ const Value t218048[] = {Value(30.6), Value((-42.8)), Value(1.0)}; call(G.ov2_3783, undefined, t218048, uint32_t(3)); }), listed({Value(180.0), Value(186.0), Value(190.0)})}; invoke(t218046, NM(181), SITE(136709), t218047, uint32_t(2)); }); });
Value H6_89214 = ({ const Value t218049[] = {TX(13288)}; call(G.shut_3781, undefined, t218049, uint32_t(1)); });
(void)({ const Value t218050 = P14_89211; ({ const Value t218051[] = {H6_89214, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t218050, NM(181), SITE(136710), t218051, uint32_t(2)); }); });
(void)({ const Value t218052 = P14_89211; ({ const Value t218053[] = {H6_89214, Value((-37.0)), Value((-21.0)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.5)})})}; invoke(t218052, NM(236), SITE(136711), t218053, uint32_t(4)); }); });
(void)({ const Value t218054 = P14_89211; ({ const Value t218055[] = {({ const Value t218056[] = {TX(13289)}; call(G.run4_3782, undefined, t218056, uint32_t(1)); }), Value(0.5), listed({Value(64.0), Value(69.0), Value(73.0)}), Value(0.7)}; invoke(t218054, NM(183), SITE(136712), t218055, uint32_t(4)); }); });
Value X_89215 = ({ const Value t218057[] = {Value(28.0), Value((-31.0)), Value(9.0), Value(5.4), Value(0.5)}; call(G.box6_3784, undefined, t218057, uint32_t(5)); });
(void)({ const Value t218058 = P14_89211; ({ const Value t218059[] = {X_89215, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t218058, NM(181), SITE(136713), t218059, uint32_t(2)); }); });
(void)({ const Value t218060 = P14_89211; ({ const Value t218061[] = {X_89215, Value(0.4), listed({Value(82.0), Value(88.0), Value(92.0)}), Value(0.8)}; invoke(t218060, NM(183), SITE(136714), t218061, uint32_t(4)); }); });
(void)({ const Value t218062 = P14_89211; ({ const Value t218063[] = {({ const Value t218064[] = {Value(30.4), Value((-28.2)), Value(0.7)}; call(G.ov2_3783, undefined, t218064, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t218062, NM(181), SITE(136715), t218063, uint32_t(2)); }); });
(void)({ const Value t218065 = P14_89211; ({ const Value t218066[] = {({ const Value t218067[] = {Value(34.4), Value((-28.2)), Value(0.7)}; call(G.ov2_3783, undefined, t218067, uint32_t(3)); }), listed({Value(170.0), Value(26.0), Value(28.0)})}; invoke(t218065, NM(181), SITE(136716), t218066, uint32_t(2)); }); });
Value R3_89216 = ({ const Value t218068[] = {TX(13290)}; call(G.shut_3781, undefined, t218068, uint32_t(1)); });
(void)({ const Value t218069 = P14_89211; ({ const Value t218070[] = {R3_89216, listed({Value(30.0), Value(33.0), Value(40.0)})}; invoke(t218069, NM(181), SITE(136717), t218070, uint32_t(2)); }); });
(void)({ const Value t218071 = P14_89211; ({ const Value t218072[] = {R3_89216, Value((-25.0)), Value((-16.0)), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.7), listed({Value(66.0), Value(76.0), Value(96.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(124.0), Value(138.0), Value(164.0)}), Value(0.6)})})}; invoke(t218071, NM(236), SITE(136718), t218072, uint32_t(4)); }); });
(void)({ const Value t218073[] = {P14_89211, Value(14.6), Value((-21.9)), Value(1.3), listed({Value(196.0), Value(26.0), Value(30.0)})}; call(G.bulb_3938, undefined, t218073, uint32_t(5)); });
(void)({ const Value t218074[] = {P14_89211, Value(18.6), Value((-22.1)), Value(1.3), listed({Value(196.0), Value(26.0), Value(30.0)})}; call(G.bulb_3938, undefined, t218074, uint32_t(5)); });
(void)({ const Value t218075[] = {P14_89211, Value((-19.2)), Value((-23.0)), Value(1.4), listed({Value(206.0), Value(168.0), Value(32.0)})}; call(G.bulb_3938, undefined, t218075, uint32_t(5)); });
(void)({ const Value t218076[] = {P14_89211, Value((-19.2)), Value((-33.6)), Value(1.4), listed({Value(186.0), Value(26.0), Value(30.0)})}; call(G.bulb_3938, undefined, t218076, uint32_t(5)); });
(void)({ const Value t218077[] = {P14_89211, Value((-52.4)), Value((-24.4)), Value(1.3), listed({Value(30.0), Value(128.0), Value(66.0)})}; call(G.bulb_3938, undefined, t218077, uint32_t(5)); });
for (Walk t218078(listed({Value((-58.0)), Value((-54.0)), Value((-50.0))})); t218078.next();) { Value x_89223 = t218078.now();
(void)({ const Value t218079[] = {P14_89211, x_89223, Value((-33.4))}; call(G.flick2_3939, undefined, t218079, uint32_t(3)); });
}
for (Walk t218080(listed({listed({Value((-54.0)), Value((-30.0)), Value(12.0)}), listed({Value((-19.2)), Value((-20.7)), Value(5.4)}), listed({Value((-19.2)), Value((-36.0)), Value(5.4)}), listed({Value((-39.0)), Value((-35.6)), Value(6.0)}), listed({Value((-29.0)), Value((-35.6)), Value(6.0)})})); t218080.next();) { const Value t218081 = listOf(t218080.now()); Value x_89224 = element(t218081, 0.0); Value y_89225 = element(t218081, 1.0); Value w_89226 = element(t218081, 2.0);
{
(void)({ const Value t218082 = P14_89211; ({ const Value t218083[] = {({ const Value t218084[] = {Value((num(x_89224) - (num(w_89226) / 2.0))), Value((num(y_89225) - 0.55)), w_89226, Value(1.1), Value(0.2)}; call(G.box6_3784, undefined, t218084, uint32_t(5)); }), listed({Value(206.0), Value(211.0), Value(213.0)}), Value(0.85)}; invoke(t218082, NM(181), SITE(136719), t218083, uint32_t(3)); }); });
(void)({ const Value t218085 = P14_89211; ({ const Value t218086[] = {glue({TX(1643), Value(((num(x_89224) - (num(w_89226) / 2.0)) + 0.7)), TX(1), y_89225, TX(9234), Value((num(add(x_89224, Value((num(w_89226) / 2.0)))) - 0.7))}), Value(0.4), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.8)}; invoke(t218085, NM(183), SITE(136720), t218086, uint32_t(4)); }); });
}
}
(void)({ const Value t218087[] = {P14_89211, listed({listed({Value((-72.0)), Value((-24.0))}), listed({Value((-69.0)), Value((-35.0))}), listed({Value(24.0), Value((-35.0))}), listed({Value(42.4), Value((-24.0))})})}; call(G.screws_3937, undefined, t218087, uint32_t(2)); });
(void)({ const Value t218088 = P14_89211; ({ const Value t218089[] = {({ const Value t218090[] = {Value((-64.0)), Value((-29.0)), Value(3.0)}; call(G.ov2_3783, undefined, t218090, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t218088, NM(181), SITE(136721), t218089, uint32_t(2)); }); });
(void)({ const Value t218091 = P14_89211; ({ const Value t218092[] = {({ const Value t218093[] = {Value((-64.0)), Value((-29.0)), Value(1.5)}; call(G.ov2_3783, undefined, t218093, uint32_t(3)); }), TX(1424)}; invoke(t218091, NM(181), SITE(136722), t218092, uint32_t(2)); }); });
(void)({ const Value t218094 = P14_89211; ({ const Value t218095[] = {({ const Value t218096[] = {TX(13291)}; call(G.shut_3781, undefined, t218096, uint32_t(1)); }), listed({Value(196.0), Value(30.0), Value(28.0)})}; invoke(t218094, NM(181), SITE(136723), t218095, uint32_t(2)); }); });
(void)({ const Value t218097 = P14_89211; ({ const Value t218098[] = {TX(13292), Value(2.0), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(1.0)}; invoke(t218097, NM(183), SITE(136724), t218098, uint32_t(4)); }); });
(void)({ const Value t218099 = P14_89211; ({ const Value t218100[] = {TX(13293), Value(0.5), TX(1575), Value(0.35)}; invoke(t218099, NM(183), SITE(136725), t218100, uint32_t(4)); }); });
Value K_89217 = ({ const Value t218101[] = {Value(38.4), Value((-57.0)), Value(5.4), Value(8.6), Value(2.6)}; call(G.box6_3784, undefined, t218101, uint32_t(5)); });
(void)({ const Value t218102 = P14_89211; ({ const Value t218103[] = {K_89217, listed({Value(222.0), Value(220.0), Value(208.0)})}; invoke(t218102, NM(181), SITE(136726), t218103, uint32_t(2)); }); });
(void)({ const Value t218104 = P14_89211; ({ const Value t218105[] = {K_89217, Value((-57.0)), Value((-48.0)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.4)})})}; invoke(t218104, NM(236), SITE(136727), t218105, uint32_t(4)); }); });
return undefined;
}
// draw 130488
Value w15188(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89412 = c[0]; Value L3_89413 = c[1]; Value X_89414 = c[2]; 
const Value t218720 = listOf(({ const Value t218719[] = {P14_89412, L3_89413, X_89414, made(SHAPE(2081), {Value(0.86), Value(0.84), Value(7.0), Value(5.0), Value(10.0)})}; call(G.gap2_3953, undefined, t218719, uint32_t(4)); })); Value x_89415 = element(t218720, 0.0); Value y_89416 = element(t218720, 1.0);
(void)({ const Value t218721[] = {P14_89412, ({ const Value t218722[] = {Value((num(x_89415) * 0.52)), Value(0.0), Value((num(x_89415) * 0.36)), Value((num(y_89416) - 1.0))}; call(G.between4_3964, undefined, t218722, uint32_t(4)); }), Value(0.0), y_89416, Value(0.15)}; call(G.raise_3956, undefined, t218721, uint32_t(5)); });
(void)({ const Value t218723[] = {P14_89412, Value((num(x_89415) * 0.52)), Value((num(x_89415) * 0.36)), Value(0.0), Value((num(y_89416) - 1.0)), Value(1.6), Value(8.0)}; call(G.swell_3950, undefined, t218723, uint32_t(7)); });
(void)({ const Value t218724[] = {P14_89412, ({ const Value t218725[] = {Value((num(x_89415) * 0.52)), Value(0.0), Value((num(x_89415) * 0.36)), Value((num(y_89416) - 1.0))}; call(G.two5_3962, undefined, t218725, uint32_t(4)); }), Value(0.5), Value(1.4)}; call(G.fold_3955, undefined, t218724, uint32_t(4)); });
(void)({ const Value t218726[] = {P14_89412, ({ const Value t218727[] = {Value((num(x_89415) * 0.58)), Value(0.0), Value((num(x_89415) * 0.42)), Value((num(y_89416) - 1.0))}; call(G.two5_3962, undefined, t218727, uint32_t(4)); }), Value(1.6), Value(0.22)}; call(G.dim10_3952, undefined, t218726, uint32_t(4)); });
(void)({ const Value t218728[] = {P14_89412, ({ const Value t218729[] = {Value((num(x_89415) * 0.86)), Value(0.0), Value((num(x_89415) * 0.8)), Value((num(y_89416) - 10.0)), Value(2.0)}; call(G.two5_3962, undefined, t218729, uint32_t(5)); }), Value(0.22)}; call(G.fold_3955, undefined, t218728, uint32_t(3)); });
return undefined;
}
// draw 130733
Value w15218(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89572 = c[0]; Value L3_89573 = c[1]; Value X_89574 = c[2]; 
const Value t219097 = listOf(({ const Value t219096[] = {P14_89572, L3_89573, X_89574, made(SHAPE(2082), {Value(0.96), Value(0.6), Value(4.0), Value(30.0), Value(10.0)})}; call(G.gap2_3953, undefined, t219096, uint32_t(4)); })); Value x_89575 = element(t219097, 0.0); Value y_89576 = element(t219097, 1.0); Value d_89577 = ({ const Value t219098[] = {Value((num(x_89575) * 0.2)), Value(0.0), Value((num(x_89575) * 0.05)), Value((num(L3_89573) * 0.72)), Value(3.0)}; call(G.between4_3964, undefined, t219098, uint32_t(5)); });
(void)({ const Value t219099[] = {P14_89572, d_89577, Value(0.0), Value((num(L3_89573) * 0.72)), Value(0.16)}; call(G.raise_3956, undefined, t219099, uint32_t(5)); });
(void)({ const Value t219100[] = {P14_89572, ({ const Value t219101[] = {Value((num(x_89575) * 0.2)), Value(0.0), Value((num(x_89575) * 0.05)), Value((num(L3_89573) * 0.72)), Value(3.0)}; call(G.two5_3962, undefined, t219101, uint32_t(5)); }), Value(0.5), Value(1.6)}; call(G.fold_3955, undefined, t219100, uint32_t(4)); });
(void)({ const Value t219102[] = {P14_89572, ({ const Value t219103[] = {Value((num(x_89575) * 0.24)), Value(0.0), Value((num(x_89575) * 0.08)), Value((num(L3_89573) * 0.72)), Value(3.0)}; call(G.two5_3962, undefined, t219103, uint32_t(5)); }), Value(1.8), Value(0.18)}; call(G.dim10_3952, undefined, t219102, uint32_t(4)); });
(void)({ const Value t219104[] = {P14_89572, Value((num(x_89575) * 1.0)), Value((num(x_89575) * 0.92)), Value(0.0), add(L3_89573, Value(20.0)), Value(4.0), Value(24.0), made(SHAPE(2078), {Value(5.0)})}; call(G.wing2_3951, undefined, t219104, uint32_t(8)); });
(void)({ const Value t219105[] = {P14_89572, Value((num(x_89575) * 0.22)), Value((num(x_89575) * 0.08)), Value(0.0), Value((num(L3_89573) * 0.74)), Value(2.4), Value(6.0), made(SHAPE(2100), {Value(3.0), Value(24.0)})}; call(G.swell_3950, undefined, t219105, uint32_t(8)); });
(void)({ const Value t219106[] = {P14_89572, ({ const Value t219107[] = {Value((num(x_89575) * 0.7)), Value((num(L3_89573) * 0.04)), Value((num(x_89575) * 0.56)), Value((num(L3_89573) * 0.7)), Value(6.0)}; call(G.two5_3962, undefined, t219107, uint32_t(5)); }), Value(0.22), Value(3.0)}; call(G.fold_3955, undefined, t219106, uint32_t(4)); });
(void)({ const Value t219108[] = {P14_89572, Value((num(x_89575) * 0.47)), Value((num(L3_89573) * 0.07)), Value((num(L3_89573) * 0.21)), Value((num(x_89575) * 0.115)), Value(9.0)}; call(G.slits_3958, undefined, t219108, uint32_t(6)); });
return undefined;
}
// free 131321
Value w15317(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_89999 = c[0]; 
if (truthy(m3_89999)) {
(void)({ const Value t219835 = get(self, NM(3246), SITE(137253)); ({ const Value t219836[] = {listed({TX(4733), get(m3_89999, NM(49), SITE(137254))})}; invoke(t219835, NM(2), SITE(137255), t219836, uint32_t(1)); }); });
}
return undefined;
}
// far 132217
Value w15424(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near13_90423 = c[0]; Value wide4_90424 = c[1]; Value O2_90425 = c[2]; 
Value gl_90426 = get(self, NM(312), SITE(138348)); Value N8_90427 = get(get(get(self, NM(1383), SITE(138349)), NM(1665), SITE(138350)), NM(197), SITE(138351));
(void)({ const Value t220942 = gl_90426; ({ const Value t220943[] = {TX(8493), made(SHAPE(429), {Value(0.0)})}; invoke(t220942, NM(596), SITE(138352), t220943, uint32_t(2)); }); });
Box* was_90428 = box(null);

for (Walk t220944(({ const Value t220946 = ({ Arr* t220945 = array(1); spread(t220945, wide4_90424); Value{t220945}; }); ({ const Value t220947[] = {Value(function(w15426, "", 2, {}, 2))}; invoke(t220946, NM(67), SITE(138353), t220947, uint32_t(1)); }); })); t220944.next();) { Value q2_90434 = t220944.now();
{ Value n3_90435 = lengthOf(get(q2_90434, NM(440), SITE(138354)), SITE(138355));
for (; truthy(({ const double t220949 = num(n3_90435); n3_90435 = Value((t220949 - 1.0)); t220949; })); ) {
{
Value i_90436 = ({ Value t220950 = get(q2_90434, NM(440), SITE(138356)); element(t220950, n3_90435); });
if ((!truthy(({ Value t220952; t220952 = ({ const Value t220953 = i_90436; if (t220953.none()) goto L220951; get(t220953, NM(235), SITE(138357)); }); L220951: t220952; })) || !equal(get(get(i_90436, NM(235), SITE(138358)), NM(56), SITE(138359)), TX(8493)))) {
continue;
}
Value f3_90437 = ({ const Value t220954 = N8_90427; ({ const Value t220955[] = {Value(std::floor(({ Value t220956 = get(i_90436, NM(83), SITE(138360)); (num(t220956) / G.CHUNK_3378); })))}; invoke(t220954, NM(176), SITE(138361), t220955, uint32_t(1)); }); });
if (truthy(({ Value t220958; t220958 = ({ const Value t220960 = ({ const Value t220959 = f3_90437; if (t220959.none()) goto L220957; get(t220959, NM(440), SITE(138362)); }); ({ const Value t220961[] = {Value(function(w15427, "", 1, {}, 2))}; invoke(t220960, NM(55), SITE(138363), t220961, uint32_t(1)); }); }); L220957: t220958; }))) {
continue;
}
(void)f15425(q2_90434, i_90436, was_90428, gl_90426, O2_90425);
}
} }
}
for (Walk t220962(near13_90423); t220962.next();) { Value q2_90439 = t220962.now();
for (Walk t220963(get(q2_90439, NM(440), SITE(138364))); t220963.next();) { Value i_90440 = t220963.now();
if (truthy(({ const Value t220968 = ({ const Value t220967 = ({ Value t220965; t220965 = ({ const Value t220966 = i_90440; if (t220966.none()) goto L220964; get(t220966, NM(235), SITE(138365)); }); L220964: t220965; }); !truthy(t220967) ? t220967 : get(i_90440, NM(122), SITE(138366)); }); !truthy(t220968) ? t220968 : Value(equal(get(get(i_90440, NM(235), SITE(138367)), NM(56), SITE(138368)), TX(8493))); }))) {
(void)f15425(q2_90439, i_90440, was_90428, gl_90426, O2_90425);
}
}
}
(void)({ const Value t220969 = self; invoke(t220969, NM(1582), SITE(138369), nullptr, uint32_t(0)); });
return undefined;
}
// ask 133194
Value w15488(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_90941 = c[0]; Value s2_90942 = c[1]; 
bool all6_90943 = true;
for (Walk t222349(({ const Value t222353 = ({ Value t222351; t222351 = ({ const Value t222352 = get(self, NM(828), SITE(139548)); if (t222352.none()) goto L222350; get(t222352, NM(183), SITE(139549)); }); L222350: t222351; }); truthy(t222353) ? t222353 : Value(array()); })); t222349.next();) { Value o_90944 = t222349.now();
{
double d_90945 = (num(get(o_90944, NM(77), SITE(139550))) - num(s2_90942));
if (((d_90945 < (-14.0)) || (d_90945 > 350.0))) {
continue;
}
const Value t222355 = listOf(({ const Value t222354[] = {o_90944, get(get(get(A3_90941, NM(4), SITE(139551)), NM(78), SITE(139552)), NM(49), SITE(139553))}; call(G.keyOf_4070, undefined, t222354, uint32_t(2)); })); Value key7_90946 = element(t222355, 0.0); Value spec_90947 = element(t222355, 1.0);
if (!truthy(({ const Value t222356 = get(A3_90941, NM(1665), SITE(139554)); ({ const Value t222357[] = {key7_90946, spec_90947}; invoke(t222356, NM(928), SITE(139555), t222357, uint32_t(2)); }); }))) {
(void)(all6_90943 = false);
}
}
}
return Value(all6_90943);
}
// function 133911
Value w15543(const Call& c) { Globals& G = *now_; (void)c;      
return G.FAR12_4105;
}
// far_ 134708
Value w15629(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_91782 = c[0]; Value st4_91783 = c[1]; Value dt_91784 = c[2]; Value all6_91785 = c[3]; 
double v_91786 = std::fabs(num(({ const Value t224738 = get(st4_91783, NM(167), SITE(141674)); truthy(t224738) ? t224738 : Value(0.0); }))); Value met_91787 = ({ const Value t224739 = all6_91785; ({ const Value t224740[] = {Value(function(w15630, "", 1, {}, 2))}; invoke(t224739, NM(55), SITE(141675), t224740, uint32_t(1)); }); }); double to_91788 = ({ double t224743 = ({ Value t224742 = get(K_91782, NM(1312), SITE(141676)); (num(t224742) * num(({ const Value t224741[] = {Value(v_91786), Value(12.0), Value(34.0)}; call(G.ease_223, undefined, t224741, uint32_t(3)); }))); }); (t224743 * (truthy(met_91787) ? 0.5 : 1.0)); }); Value wide4_91789 = add(Value(1.0), ({ const Value t224744[] = {Value(v_91786), Value(30.0), Value(90.0)}; call(G.ease_223, undefined, t224744, uint32_t(3)); }));
(void)({ const Value t224749 = (truthy(({ const Value t224748 = get(st4_91783, NM(523), SITE(141679)); truthy(t224748) ? t224748 : Value(({ Value t224747 = get(self, NM(3361), SITE(141680)); equal(t224747, ({ 0.0; undefined; })); })); })) ? Value(to_91788) : ({ Value t224746 = get(self, NM(3361), SITE(141677)); add(t224746, Value(({ double t224745 = (to_91788 - num(get(self, NM(3361), SITE(141678)))); (t224745 * Jmin(1.0, (num(dt_91784) * 2.5))); }))); })); set(self, NM(3361), t224749, SITE(141681)); t224749; });
return (less(get(self, NM(3361), SITE(141684)), Value(0.98), 1) ? wide4_91789 : Value(({ Value t224751 = get(self, NM(3361), SITE(141682)); (num(t224751) * (1.0 + ({ double t224750 = (num(wide4_91789) - 1.0); (t224750 * num(get(self, NM(3361), SITE(141683)))); }))); })));
}
// Wreck 137276
Value w15854(const Call& c) { Globals& G = *now_; (void)c;      
return G.Wreck_4289;
}
// function 137382
Value w15866(const Call& c) { (void)c;     Value q2_92779 = c[0]; 
return Value(({ Value t228164 = get(q2_92779, NM(1134), SITE(143839)); less(t228164, get(q2_92779, NM(871), SITE(143840)), 3); }));
}
// plan 137867
Value w15924(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_93011 = c[0]; 
double d_93012 = ({ Value t228621 = ({ const Value t228620 = get(p_93011, NM(7), SITE(144019)); !t228620.none() ? t228620 : ({ Value t228619 = get(self, NM(7), SITE(144020)); add(t228619, get(p_93011, NM(1503), SITE(144021))); }); }); (num(t228621) - num(get(self, NM(7), SITE(144022)))); }); double f3_93013 = std::fabs(d_93012);
(void)({ const double t228622 = ((d_93012 < 0.0) ? (-1.0) : 1.0); set(p_93011, NM(114), Value(t228622), SITE(144023)); t228622; });
(void)({ const double t228623 = 0.26; set(p_93011, NM(221), Value(t228623), SITE(144024)); t228623; });
(void)({ const double t228624 = 0.0; set(p_93011, NM(926), Value(t228624), SITE(144025)); t228624; });
(void)({ const double t228625 = f3_93013; set(p_93011, NM(58), Value(t228625), SITE(144026)); t228625; });
if (truthy(get(p_93011, NM(336), SITE(144027)))) {
{
(void)({ const double t228626 = 1.0; set(p_93011, NM(474), Value(t228626), SITE(144028)); t228626; });
return undefined;
}
}
double n3_93014 = Jmax(1.0, std::ceil(((f3_93013 / (G.LONG6_4228 / 2.0)) - 0.12)));
(void)({ const double t228627 = Jmax(0.02, ((f3_93013 / n3_93014) * 2.0)); set(p_93011, NM(171), Value(t228627), SITE(144029)); t228627; });
(void)({ const double t228629 = ({ Value t228628 = get(p_93011, NM(171), SITE(144030)); (num(t228628) / G.LONG6_4228); }); set(p_93011, NM(474), Value(t228629), SITE(144031)); t228629; });
(void)({ const double t228633 = ({ double t228632 = (1.3 * std::sqrt(num(({ const Value t228630[] = {get(p_93011, NM(474), SITE(144032)), Value(0.3), Value(1.05)}; call(G.clamp18_4203, undefined, t228630, uint32_t(3)); })))); (t228632 * num(({ const Value t228631 = get(p_93011, NM(1020), SITE(144033)); truthy(t228631) ? t228631 : Value(1.0); }))); }); set(p_93011, NM(167), Value(t228633), SITE(144034)); t228633; });
(void)({ const double t228634 = n3_93014; set(p_93011, NM(623), Value(t228634), SITE(144035)); t228634; });
return undefined;
}
// ahead 141042
Value w16138(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_94513 = c[0]; Value box10_94514 = c[1]; Value st4_94515 = c[2]; Value q2_94516 = c[3]; 
if (truthy(({ const Value t232990 = get(q2_94516, NM(1341), SITE(147854)); !truthy(t232990) ? t232990 : ({ const Value t232989 = ({ Value t232984; t232984 = ({ const Value t232985 = get(q2_94516, NM(1437), SITE(147855)); if (t232985.none()) goto L232983; get(t232985, NM(1276), SITE(147856)); }); L232983: t232984; }); truthy(t232989) ? t232989 : Value(((equal(get(q2_94516, NM(1341), SITE(147857)), Value(1.0)) && equal(({ Value t232987; t232987 = ({ const Value t232988 = get(q2_94516, NM(1437), SITE(147858)); if (t232988.none()) goto L232986; get(t232988, NM(56), SITE(147859)); }); L232986: t232987; }), TX(2626))) && equal(get(get(get(q2_94516, NM(1437), SITE(147860)), NM(128), SITE(147861)), NM(56), SITE(147862)), TX(1226)))); }); }))) {
(void)(q2_94516 = ({ Obj* t232991 = object(2); copyInto(t232991, q2_94516); t232991->put(NM(1341), Value(0.0)); Value{t232991}; }));
}
(void)({ const double t232992 = 0.0; set(self, NM(1858), Value(t232992), SITE(147863)); t232992; });
Value t_94517 = get(self, NM(122), SITE(147864)); Value now4_94518 = ({ const Value t232993 = G.TICK_204; invoke(t232993, NM(937), SITE(147865), nullptr, uint32_t(0)); }); Value dt_94519 = ({ const Value t232994[] = {Value(((num(now4_94518) - num(get(self, NM(1269), SITE(147866)))) / 1000.0)), Value(0.0), Value(0.1)}; call(G.clamp20_4294, undefined, t232994, uint32_t(3)); });
(void)({ const Value t232995 = now4_94518; set(self, NM(1269), t232995, SITE(147867)); t232995; });
if (truthy(get(self, NM(2127), SITE(147868)))) {
return null;
}
if (truthy(({ const Value t232999 = get(self, NM(1383), SITE(147869)); !truthy(t232999) ? t232999 : ({ const bool t232998 = ({ Value t232996 = get(get(self, NM(1383), SITE(147870)), NM(4), SITE(147871)); !equal(t232996, get(t_94517, NM(119), SITE(147872))); }); t232998 ? Value(t232998) : ({ const Value t232997 = get(get(self, NM(1383), SITE(147873)), NM(312), SITE(147874)); invoke(t232997, NM(1120), SITE(147875), nullptr, uint32_t(0)); }); }); }))) {
{
if (truthy(({ const Value t233000 = get(get(self, NM(1383), SITE(147876)), NM(312), SITE(147877)); invoke(t233000, NM(1120), SITE(147878), nullptr, uint32_t(0)); }))) {
(void)({ const Value t233001 = self; ({ const Value t233002[] = {now4_94518}; invoke(t233001, NM(1120), SITE(147879), t233002, uint32_t(1)); }); });
}
(void)({ const Value t233003 = self; invoke(t233003, NM(75), SITE(147880), nullptr, uint32_t(0)); });
(void)({ const Value t233004 = now4_94518; set(self, NM(1556), t233004, SITE(147881)); t233004; });
}
}
if (truthy(({ const Value t233005 = get(self, NM(1556), SITE(147882)); !truthy(t233005) ? t233005 : Value(((num(now4_94518) - num(get(self, NM(1556), SITE(147883)))) < 400.0)); }))) {
return null;
}
(void)({ const bool t233006 = false; set(self, NM(2010), Value(t233006), SITE(147884)); t233006; });
Value want_94520 = ({ const Value t233007 = self; invoke(t233007, NM(1402), SITE(147885), nullptr, uint32_t(0)); });
if (!truthy(want_94520)) {
{
(void)({ const double t233008 = 0.0; set(self, NM(135), Value(t233008), SITE(147886)); t233008; });
(void)({ const Value t233009 = self; invoke(t233009, NM(761), SITE(147887), nullptr, uint32_t(0)); });
return null;
}
}
if (!truthy(get(self, NM(1383), SITE(147888)))) {
{
{ try {
(void)({ const Value t233012 = ({ const Value t233011[] = {get(t_94517, NM(119), SITE(147889))}; construct(G.Ahead_4115, t233011, uint32_t(1)); }); set(self, NM(1383), t233012, SITE(147890)); t233012; });
}
 catch (Thrown& t233010) { (void)t233010; Value e2_94537 = t233010.v;
(void)({ const Value t233013 = global(NM(2276), SITE(147891)); ({ const Value t233014[] = {TX(13772), get(e2_94537, NM(2593), SITE(147892))}; invoke(t233013, NM(36), SITE(147893), t233014, uint32_t(2)); }); });
(void)({ const Value t233015 = TX(13773); set(self, NM(2127), t233015, SITE(147894)); t233015; });
return null;
} }
}
}
(void)({ const Value t233016 = get(self, NM(480), SITE(147895)); ({ const Value t233017[] = {({ const Value t233018 = G.TICK_204; invoke(t233018, NM(53), SITE(147896), nullptr, uint32_t(0)); })}; invoke(t233016, NM(397), SITE(147897), t233017, uint32_t(1)); }); });
Value bare6_94521 = ({ const Value t233020 = ({ const Value t233019 = get(self, NM(524), SITE(147898)); !truthy(t233019) ? t233019 : Value(!equal(get(x_94513, NM(312), SITE(147899)), Value(true))); }); !truthy(t233020) ? t233020 : Value(!!truthy(get(get(x_94513, NM(1495), SITE(147900)), NM(3508), SITE(147901)))); });
Value i_94522 = ({ const Value t233022 = ({ const Value t233021[] = {get(st4_94515, NM(56), SITE(147902))}; call(G.bodyOf_87, undefined, t233021, uint32_t(1)); }); set(self, NM(928), t233022, SITE(147903)); t233022; }); Value A3_94523 = element(G.ART_1313, i_94522); Value p_94524 = ({ const Value t233023[] = {get(st4_94515, NM(56), SITE(147904))}; call(G.worn_1266, undefined, t233023, uint32_t(1)); }); Value id_94525 = ({ Value t233033 = ({ Value t233031 = ({ Value t233028 = ({ Value t233027 = add(({ Value t233025 = add(TX(633), i_94522); add(t233025, (truthy(({ Value t233024 = G.OUT2_1580; element(t233024, get(st4_94515, NM(56), SITE(147906))); })) ? add(TX(2489), get(st4_94515, NM(56), SITE(147905))) : TX(2))); }), TX(115)); add(t233027, ({ const Value t233026 = get(p_94524, NM(115), SITE(147907)); truthy(t233026) ? t233026 : TX(2); })); }); add(t233028, get(p_94524, NM(128), SITE(147908))); }); add(t233031, ({ const Value t233030 = ({ const Value t233029 = get(p_94524, NM(13), SITE(147909)); truthy(t233029) ? t233029 : get(p_94524, NM(497), SITE(147910)); }); truthy(t233030) ? t233030 : TX(2); })); }); add(t233033, (truthy(({ const Value t233032 = get(A3_94523, NM(1090), SITE(147911)); !truthy(t233032) ? t233032 : get(st4_94515, NM(92), SITE(147912)); })) ? TX(1390) : TX(2))); }); Value len2_94526 = lengthOf(A3_94523, SITE(147913));
(void)({ const Value t233034 = id_94525; set(self, NM(193), t233034, SITE(147914)); t233034; });
(void)({ const Value t233035 = get(st4_94515, NM(77), SITE(147915)); set(self, NM(3500), t233035, SITE(147916)); t233035; });
double dpr2_94527 = ({ Value t233038 = get(get(self, NM(480), SITE(147917)), NM(3), SITE(147918)); Jmin(num(t233038), ({ Value t233037 = get(get(x_94513, NM(1495), SITE(147919)), NM(27), SITE(147920)); (num(t233037) / Jmax(1.0, num(({ const Value t233036 = get(get(x_94513, NM(1495), SITE(147921)), NM(3509), SITE(147922)); truthy(t233036) ? t233036 : get(box10_94514, NM(4), SITE(147923)); })))); })); });
(void)({ const Value t233039 = null; set(self, NM(168), t233039, SITE(147924)); t233039; });
(void)({ const Value t233042 = (less(get(self, NM(135), SITE(147928)), Value(0.0), 2) ? Value(double(!!truthy(get(q2_94516, NM(470), SITE(147925))))) : ({ const Value t233040[] = {({ Value t233041 = get(self, NM(380), SITE(147926)); add(t233041, Value((num((truthy(get(q2_94516, NM(470), SITE(147927))) ? dt_94519 : Value((-num(dt_94519))))) / 0.6))); })}; call(G.clamp20_4294, undefined, t233040, uint32_t(1)); })); set(self, NM(380), t233042, SITE(147929)); t233042; });
Value near13_94528 = (truthy(get(q2_94516, NM(1341), SITE(147931))) ? Value(0.0) : ({ const Value t233043 = get(q2_94516, NM(197), SITE(147930)); truthy(t233043) ? t233043 : Value(0.0); })); Value l0_94529 = (truthy(get(q2_94516, NM(1341), SITE(147933))) ? Value(0.0) : ({ const Value t233044 = get(q2_94516, NM(3510), SITE(147932)); truthy(t233044) ? t233044 : Value(0.0); })); Value e_94530 = ({ const Value t233045[] = {Value(((std::fabs(num(({ const Value t233046 = get(st4_94515, NM(167), SITE(147934)); truthy(t233046) ? t233046 : Value(0.0); }))) - 14.0) / 61.0))}; call(G.clamp20_4294, undefined, t233045, uint32_t(1)); });
(void)({ const Value t233047 = l0_94529; set(get(get(self, NM(1383), SITE(147935)), NM(321), SITE(147936)), NM(88), t233047, SITE(147937)); t233047; });
Value r_94531 = ({ const Value t233048 = get(self, NM(1383), SITE(147938)); ({ const Value t233049[] = {x_94513, box10_94514, ({ Obj* t233050 = object(18); copyInto(t233050, st4_94515); copyInto(t233050, (truthy(l0_94529) ? made(SHAPE(1179), {Value(({ double t233052 = (num(l0_94529) * (1.0 - ({ double t233051 = ((0.15 * num(e_94530)) * num(e_94530)); (t233051 * (3.0 - (2.0 * num(e_94530)))); }))); (t233052 * (1.0 + (0.28 * num(near13_94528)))); }))}) : Value(object()))); t233050->put(NM(2587), Value(dpr2_94527)); t233050->put(NM(276), bare6_94521); t233050->put(NM(787), Value(1.0)); t233050->put(NM(197), near13_94528); t233050->put(NM(802), ((equal(get(q2_94516, NM(1341), SITE(147940)), Value(2.0)) && !truthy(({ Value t233056; t233056 = ({ const Value t233057 = element(G.ENDS_3968, i_94522); if (t233057.none()) goto L233055; get(t233057, NM(1448), SITE(147941)); }); L233055: t233056; }))) ? TX(2395) : ({ const Value t233054 = ({ Value t233053 = G.EYE4_4295; element(t233053, get(q2_94516, NM(1341), SITE(147939))); }); truthy(t233054) ? t233054 : TX(311); }))); t233050->put(NM(538), ({ Value t233061 = ({ const Value t233058[] = {i_94522}; call(G.seat2_4159, undefined, t233058, uint32_t(1)); }); add(t233061, Value((equal(get(q2_94516, NM(1341), SITE(147942)), Value(2.0)) ? (num(({ const Value t233059[] = {i_94522, box10_94514, ({ const Value t233060[] = {box10_94514}; call(G.scaleOf_4296, undefined, t233060, uint32_t(1)); })}; call(G.aside4_4154, undefined, t233059, uint32_t(3)); })) / 100.0) : 0.0))); })); t233050->put(NM(428), ({ const Value t233062[] = {Value((num(get(A3_94523, NM(40), SITE(147943))) * 0.86)), Value(0.9), Value(2.4)}; call(G.clamp20_4294, undefined, t233062, uint32_t(3)); })); t233050->put(NM(3318), ({ const Value t233063[] = {i_94522}; call(G.lensOf_4185, undefined, t233063, uint32_t(1)); })); t233050->put(NM(58), len2_94526); t233050->put(NM(1437), get(q2_94516, NM(1437), SITE(147944))); t233050->put(NM(3339), get(q2_94516, NM(3339), SITE(147945))); t233050->put(NM(3317), ({ const Value t233068 = (truthy(get(q2_94516, NM(299), SITE(147948))) ? ({ const Value t233064 = self; ({ const Value t233065[] = {i_94522, box10_94514, q2_94516}; invoke(t233064, NM(299), SITE(147946), t233065, uint32_t(3)); }); }) : ({ const Value t233066 = self; ({ const Value t233067[] = {i_94522, box10_94514, q2_94516}; invoke(t233066, NM(422), SITE(147947), t233067, uint32_t(3)); }); })); set(self, NM(274), t233068, SITE(147949)); t233068; })); t233050->put(NM(533), Value(({ double t233075 = Jmax(0.0, ((num(len2_94526) / 2.0) - 2.2)); (t233075 + ({ double t233074 = (truthy(get(q2_94516, NM(299), SITE(147950))) ? 15.0 : 10.5); (t233074 * num(({ const Value t233073 = ({ Value t233070; t233070 = ({ const Value t233072 = ({ const Value t233071 = get(st4_94515, NM(92), SITE(147951)); if (t233071.none()) goto L233069; get(t233071, NM(1770), SITE(147952)); }); if (t233072.none()) goto L233069; get(t233072, NM(524), SITE(147953)); }); L233069: t233070; }); truthy(t233073) ? t233073 : Value(0.0); }))); })); }))); t233050->put(NM(642), Value(({ double t233081 = (truthy(get(q2_94516, NM(299), SITE(147954))) ? 3.4 : 3.0); (t233081 * num(({ const Value t233080 = ({ Value t233077; t233077 = ({ const Value t233079 = ({ const Value t233078 = get(st4_94515, NM(92), SITE(147955)); if (t233078.none()) goto L233076; get(t233078, NM(1770), SITE(147956)); }); if (t233079.none()) goto L233076; get(t233079, NM(524), SITE(147957)); }); L233076: t233077; }); truthy(t233080) ? t233080 : Value(0.0); }))); }))); t233050->put(NM(606), (less(get(self, NM(135), SITE(147960)), Value(1.0), 3) ? Value(1.0) : (less(get(self, NM(135), SITE(147959)), Value(0.0), 2) ? Value(0.001) : get(self, NM(135), SITE(147958))))); t233050->put(NM(928), made(SHAPE(2220), {get(q2_94516, NM(1437), SITE(147961)), Value(less(({ const Value t233085 = ({ Value t233083; t233083 = ({ const Value t233084 = get(st4_94515, NM(92), SITE(147962)); if (t233084.none()) goto L233082; get(t233084, NM(1753), SITE(147963)); }); L233082: t233083; }); !t233085.none() ? t233085 : Value(2.0); }), Value(1.0), 1)), id_94525, i_94522, made(SHAPE(2221), {i_94522, Value(!!truthy(get(st4_94515, NM(92), SITE(147964)))), get(st4_94515, NM(56), SITE(147965)), ({ Obj* t233086 = object(1); copyInto(t233086, p_94524); Value{t233086}; }), Value(true)}), Value(!!truthy(get(st4_94515, NM(1445), SITE(147966)))), ({ const Value t233087 = get(q2_94516, NM(204), SITE(147967)); truthy(t233087) ? t233087 : Value(0.0); }), ({ const Value t233091 = ({ Value t233089; t233089 = ({ const Value t233090 = get(st4_94515, NM(258), SITE(147968)); if (t233090.none()) goto L233088; get(t233090, NM(535), SITE(147969)); }); L233088: t233089; }); truthy(t233091) ? t233091 : Value(0.0); }), ({ Value t233093; t233093 = ({ const Value t233094 = get(st4_94515, NM(258), SITE(147970)); if (t233094.none()) goto L233092; get(t233094, NM(533), SITE(147971)); }); L233092: t233093; }), get(st4_94515, NM(833), SITE(147972)), get(q2_94516, NM(2212), SITE(147973))})); Value{t233050}; })}; invoke(t233048, NM(307), SITE(147974), t233049, uint32_t(3)); }); });
(void)({ const bool t233095 = !!truthy(r_94531); set(self, NM(2010), Value(t233095), SITE(147975)); t233095; });
if (truthy(get(self, NM(2070), SITE(147976)))) {
(void)({ const bool t233096 = true; set(self, NM(3499), Value(t233096), SITE(147977)); t233096; });
}
if (truthy(bare6_94521)) {
(void)({ const Value t233097 = self; ({ const Value t233098[] = {get(x_94513, NM(1495), SITE(147978)), box10_94514}; invoke(t233097, NM(632), SITE(147979), t233098, uint32_t(2)); }); });
}
if ((!truthy(r_94531) || (less(get(self, NM(135), SITE(147980)), Value(0.0), 2) && !truthy(get(get(get(self, NM(1383), SITE(147981)), NM(977), SITE(147982)), NM(844), SITE(147983)))))) {
return null;
}
double cool_94532 = ({ Value t233099 = get(t_94517, NM(119), SITE(147984)); f24(t233099, get(st4_94515, NM(77), SITE(147985))); }); double kin3_94533 = ({ Value t233100 = get(t_94517, NM(119), SITE(147986)); f25(t233100, get(st4_94515, NM(77), SITE(147987))); }); Value soon2_94534 = ({ const bool t233105 = (kin3_94533 > 0.0); t233105 ? Value(t233105) : ({ const Value t233103 = ({ const Value t233101 = get(t_94517, NM(119), SITE(147988)); ({ const Value t233102[] = {Value((num(get(st4_94515, NM(77), SITE(147989))) - 60.0)), add(get(st4_94515, NM(77), SITE(147990)), Value(420.0)), TX(47)}; invoke(t233101, NM(74), SITE(147991), t233102, uint32_t(3)); }); }); ({ const Value t233104[] = {Value(function(w16139, "", 1, {st4_94515}, 2))}; invoke(t233103, NM(55), SITE(147992), t233104, uint32_t(1)); }); }); }); Value lampLit_94535 = ({ const Value t233107 = self; Value t233106 = get(t233107, NM(3511), SITE(147993)); if (!truthy(t233106)) { t233106 = made(SHAPE(1561), {Value(function(w16140, "paint", 1, {}, 2))}); set(t233107, NM(3511), t233106, SITE(147994)); } t233106; }); Value tone3_94536 = Value(function(w16142, "tone3", 1, {r_94531, Value(kin3_94533)}, 2));
(void)({ const double t233108 = 1.0; set(lampLit_94535, NM(203), Value(t233108), SITE(147995)); t233108; });
(void)({ const double t233109 = cool_94532; set(lampLit_94535, NM(2106), Value(t233109), SITE(147996)); t233109; });
if (less(get(self, NM(135), SITE(147997)), Value(1.0), 3)) {
(void)({ Value t233116 = made(SHAPE(2222), {x_94513, G.css2_1625, G.mixc2_1626, box10_94514, get(r_94531, NM(271), SITE(147998)), listed({Value(255.0), Value(255.0), Value(255.0)})}); f1968(t233116, (({ Value t233115 = ({ const Value t233112 = ({ const Value t233111 = self; Value t233110 = get(t233111, NM(802), SITE(147999)); if (!truthy(t233110)) { t233110 = construct(G.Eye_1669, nullptr, uint32_t(0)); set(t233111, NM(802), t233110, SITE(148000)); } t233110; }); ({ const Value t233113[] = {Value(kin3_94533), get(st4_94515, NM(77), SITE(148001)), get(t_94517, NM(123), SITE(148002))}; invoke(t233112, NM(397), SITE(148003), t233113, uint32_t(3)); }); }); (num(t233115) * num(({ const Value t233114 = get(get(r_94531, NM(271), SITE(148004)), NM(263), SITE(148005)); truthy(t233114) ? t233114 : Value(0.0); }))); }) * 0.5)); });
}
if (truthy(({ const bool t233118 = equal(get(q2_94516, NM(1341), SITE(148006)), Value(1.0)); !t233118 ? Value(t233118) : ({ const Value t233117[] = {i_94522}; call(G.lensOf_4185, undefined, t233117, uint32_t(1)); }); }))) {
{
Value O2_94546 = get(get(self, NM(1383), SITE(148007)), NM(977), SITE(148008)); Value v_94547 = ({ const Value t233119 = get(st4_94515, NM(167), SITE(148009)); truthy(t233119) ? t233119 : Value(0.0); }); Value h4_94548 = ({ const Value t233120 = get(p_94524, NM(128), SITE(148010)); ({ const Value t233121[] = {TX(1341), TX(2)}; invoke(t233120, NM(1534), SITE(148011), t233121, uint32_t(2)); }); }); Value body3_94549 = ({ const Value t233122 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t233123[] = {Value(function(w16144, "", 1, {h4_94548}, 2))}; invoke(t233122, NM(16), SITE(148012), t233123, uint32_t(1)); }); });
(void)f4692(x_94513, box10_94514, made(SHAPE(2223), {i_94522, get(r_94531, NM(181), SITE(148013)), get(r_94531, NM(604), SITE(148014)), get(st4_94515, NM(77), SITE(148015)), v_94547, body3_94549, tone3_94536, Value(({ double t233125 = (({ double t233124 = (((truthy(get(get(self, NM(1383), SITE(148016)), NM(12), SITE(148017))) ? (-1.0) : 1.0) * 2.7) * 24.0); (t233124 * num(get(O2_94546, NM(543), SITE(148018)))); }) / 0.0048); (t233125 / Jmax(90.0, (num(v_94547) * num(v_94547)))); })), (less(get(self, NM(135), SITE(148020)), Value(1.0), 3) ? Value(1.0) : get(self, NM(135), SITE(148019)))}));
}
}
if (truthy(({ const bool t233129 = equal(get(q2_94516, NM(1341), SITE(148021)), Value(2.0)); !t233129 ? Value(t233129) : ({ Value t233127; t233127 = ({ const Value t233128 = element(G.ENDS_3968, i_94522); if (t233128.none()) goto L233126; get(t233128, NM(1448), SITE(148022)); }); L233126: t233127; }); }))) {
{
Value O2_94551 = get(get(self, NM(1383), SITE(148023)), NM(977), SITE(148024)); double v_94552 = std::fabs(num(({ const Value t233130 = get(st4_94515, NM(167), SITE(148025)); truthy(t233130) ? t233130 : Value(0.0); }))); Value k_94553 = ({ const Value t233131[] = {box10_94514}; call(G.scaleOf_4296, undefined, t233131, uint32_t(1)); }); Value H6_94554 = get(r_94531, NM(120), SITE(148026)); Value open11_94555 = ({ const Value t233133 = ({ const Value t233132 = get(element(G.ENDS_3968, i_94522), NM(634), SITE(148027)); truthy(t233132) ? t233132 : get(get(element(G.ENDS_3968, i_94522), NM(1448), SITE(148028)), NM(371), SITE(148029)); }); truthy(t233133) ? t233133 : get(A3_94523, NM(371), SITE(148030)); }); Value J4_94556 = get(get(self, NM(1383), SITE(148031)), NM(2884), SITE(148032)); Value T4_94557 = ({ Value t233135; t233135 = ({ const Value t233136 = J4_94556; if (t233136.none()) goto L233134; get(t233136, NM(1448), SITE(148033)); }); L233134: t233135; }); Value w_94558 = get(q2_94516, NM(1437), SITE(148034)); Value cx_94559 = ({ Value t233137 = get(box10_94514, NM(7), SITE(148035)); add(t233137, Value((num(get(box10_94514, NM(4), SITE(148036))) / 2.0))); }); double ax2_94560 = (num(cx_94559) - (num(({ const Value t233138[] = {i_94522, box10_94514, k_94553}; call(G.aside4_4154, undefined, t233138, uint32_t(3)); })) * num(k_94553))); Value cy_94561 = ({ Value t233139 = get(box10_94514, NM(8), SITE(148037)); add(t233139, get(r_94531, NM(604), SITE(148038))); }); double m3_94562 = (truthy(get(get(self, NM(1383), SITE(148039)), NM(12), SITE(148040))) ? (-1.0) : 1.0); Value hit2_94563 = (truthy(({ const Value t233140 = T4_94557; !truthy(t233140) ? t233140 : Value(equal(get(w_94558, NM(56), SITE(148041)), TX(2626))); })) ? made(SHAPE(2224), {k_94553, Value(ax2_94560), cy_94561}) : null); Value side7_94564 = ({ const Value t233142 = ({ Value t233141 = made(SHAPE(651), {Value((-1.0)), Value(1.0)}); element(t233141, get(get(element(G.ENDS_3968, i_94522), NM(1448), SITE(148042)), NM(84), SITE(148043))); }); truthy(t233142) ? t233142 : Value(0.0); });
(void)({ const Value t233143 = x_94513; invoke(t233143, NM(31), SITE(148044), nullptr, uint32_t(0)); });
if (truthy(T4_94557)) {
{
double f3_94565 = (70.0 * num(k_94553)); double dx_94566 = ((m3_94562 * num(get(T4_94557, NM(7), SITE(148045)))) * f3_94565); double dy_94567 = ({ double t233146 = ((-num(get(T4_94557, NM(8), SITE(148046)))) * f3_94565); (t233146 + ({ double t233145 = Jpow(num(({ const Value t233144 = get(J4_94556, NM(926), SITE(148047)); truthy(t233144) ? t233144 : Value(0.0); })), 2.0); (t233145 * num(get(box10_94514, NM(182), SITE(148048)))); })); }); double z_94568 = ({ double t233148 = (1.0 / (1.0 - num(({ const Value t233147[] = {Value((num(get(T4_94557, NM(197), SITE(148049))) / 0.7)), Value(0.0), Value(0.6)}; call(G.clamp20_4294, undefined, t233147, uint32_t(3)); })))); Jmax(t233148, (1.0 + ((2.0 * std::fabs(dx_94566)) / num(get(box10_94514, NM(4), SITE(148050)))))); });
(void)({ const Value t233149 = x_94513; invoke(t233149, NM(159), SITE(148051), nullptr, uint32_t(0)); });
(void)({ const Value t233150 = x_94513; ({ const Value t233151[] = {get(box10_94514, NM(7), SITE(148052)), get(box10_94514, NM(8), SITE(148053)), get(box10_94514, NM(4), SITE(148054)), get(box10_94514, NM(182), SITE(148055))}; invoke(t233150, NM(214), SITE(148056), t233151, uint32_t(4)); }); });
(void)({ const Value t233152 = x_94513; invoke(t233152, NM(290), SITE(148057), nullptr, uint32_t(0)); });
(void)({ const Value t233153 = x_94513; ({ const Value t233154[] = {add(cx_94559, Value(dx_94566)), add(cy_94561, Value(dy_94567))}; invoke(t233153, NM(180), SITE(148058), t233154, uint32_t(2)); }); });
(void)({ const Value t233155 = x_94513; ({ const Value t233156[] = {Value(z_94568), Value(z_94568)}; invoke(t233155, NM(155), SITE(148059), t233156, uint32_t(2)); }); });
(void)({ const Value t233157 = x_94513; ({ const Value t233158[] = {Value((-num(cx_94559))), Value((-num(cy_94561)))}; invoke(t233157, NM(180), SITE(148060), t233158, uint32_t(2)); }); });
if (!truthy(get(J4_94556, NM(926), SITE(148061)))) {
{
(void)({ const Value t233159 = TX(5482); set(x_94513, NM(25), t233159, SITE(148062)); t233159; });
(void)({ const Value t233160 = x_94513; ({ const Value t233161[] = {get(box10_94514, NM(7), SITE(148063)), Value((num(({ Value t233162 = get(box10_94514, NM(8), SITE(148064)); add(t233162, get(box10_94514, NM(182), SITE(148065))); })) - 1.0)), get(box10_94514, NM(4), SITE(148066)), get(box10_94514, NM(182), SITE(148067))}; invoke(t233160, NM(44), SITE(148068), t233161, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t233164 = ({ const Value t233163 = hit2_94563; !truthy(t233163) ? t233163 : Value(!truthy(get(element(G.ENDS_3968, i_94522), NM(634), SITE(148069)))); }); !truthy(t233164) ? t233164 : get(get(element(G.ENDS_3968, i_94522), NM(1448), SITE(148070)), NM(2210), SITE(148071)); }))) {
(void)({ const Value t233165[] = {x_94513, w_94558, ({ Obj* t233166 = object(3); copyInto(t233166, hit2_94563); t233166->put(NM(550), Value(((-num(side7_94564)) * 24.0))); t233166->put(NM(271), get(r_94531, NM(271), SITE(148072))); Value{t233166}; })}; call(G.sheet7_6728, undefined, t233165, uint32_t(3)); });
}
}
}
if ((!truthy(open11_94555) && less(get(self, NM(135), SITE(148073)), Value(1.0), 3))) {
(void)({ const Value t233167 = get(self, NM(266), SITE(148074)); ({ const Value t233168[] = {x_94513, box10_94514, made(SHAPE(2225), {k_94553, Value((ax2_94560 - num(get(box10_94514, NM(7), SITE(148075))))), get(r_94531, NM(604), SITE(148076)), dt_94519, Value(v_94552), Value((truthy(({ const Value t233172 = get(H6_94554, NM(453), SITE(148079)); truthy(t233172) ? t233172 : get(H6_94554, NM(249), SITE(148080)); })) ? 0.0 : ({ Value t233171 = ({ const Value t233169 = get(H6_94554, NM(103), SITE(148077)); truthy(t233169) ? t233169 : Value(0.0); }); (num(t233171) * (1.0 - num(({ const Value t233170 = get(H6_94554, NM(887), SITE(148078)); truthy(t233170) ? t233170 : Value(0.0); })))); }))), Value((truthy(({ const Value t233176 = get(H6_94554, NM(453), SITE(148083)); truthy(t233176) ? t233176 : get(H6_94554, NM(249), SITE(148084)); })) ? 0.0 : ({ Value t233175 = ({ const Value t233173 = get(H6_94554, NM(103), SITE(148081)); truthy(t233173) ? t233173 : Value(0.0); }); (num(t233175) * num(({ const Value t233174 = get(H6_94554, NM(887), SITE(148082)); truthy(t233174) ? t233174 : Value(0.0); }))); }))), get(get(element(G.ENDS_3968, i_94522), NM(1448), SITE(148085)), NM(84), SITE(148086)), get(r_94531, NM(271), SITE(148087)), get(get(r_94531, NM(271), SITE(148088)), NM(203), SITE(148089))})}; invoke(t233167, NM(307), SITE(148090), t233168, uint32_t(3)); }); });
}
if (truthy(({ const Value t233177 = hit2_94563; !truthy(t233177) ? t233177 : Value(!truthy(open11_94555)); }))) {
(void)({ const Value t233178[] = {x_94513, w_94558, ({ Obj* t233179 = object(3); copyInto(t233179, hit2_94563); t233179->put(NM(203), get(get(r_94531, NM(271), SITE(148091)), NM(203), SITE(148092))); t233179->put(NM(84), ({ const Value t233180 = side7_94564; truthy(t233180) ? t233180 : Value((-1.0)); })); Value{t233179}; })}; call(G.pane8_6729, undefined, t233178, uint32_t(3)); });
}
(void)({ const Value t233181 = get(self, NM(1448), SITE(148093)); ({ const Value t233182[] = {x_94513, box10_94514, made(SHAPE(2226), {get(st4_94515, NM(56), SITE(148094)), Value(!truthy(get(q2_94516, NM(1966), SITE(148095)))), i_94522, get(q2_94516, NM(2206), SITE(148096)), ({ Value t233184; t233184 = ({ const Value t233186 = ({ const Value t233185 = get(q2_94516, NM(2206), SITE(148097)); if (t233185.none()) goto L233183; get(t233185, NM(2112), SITE(148098)); }); if (t233186.none()) goto L233183; get(t233186, NM(1840), SITE(148099)); }); L233183: t233184; }), get(q2_94516, NM(122), SITE(148100)), Value(Jmax(0.001, num(dt_94519))), p_94524, get(r_94531, NM(271), SITE(148101)), get(r_94531, NM(542), SITE(148102)), Value(kin3_94533), soon2_94534, lampLit_94535, ({ const Value t233187 = get(q2_94516, NM(204), SITE(148103)); truthy(t233187) ? t233187 : Value(0.0); }), get(st4_94515, NM(122), SITE(148104)), Value(dpr2_94527), ({ double t233194 = ({ double t233189 = (truthy(get(get(self, NM(1383), SITE(148105)), NM(12), SITE(148106))) ? (-1.0) : 1.0); (t233189 * num(({ const Value t233188[] = {Value(((((2.7 * 24.0) * num(get(O2_94551, NM(543), SITE(148107)))) / 0.0048) / Jmax(90.0, (v_94552 * v_94552)))), Value((-1.3)), Value(1.3)}; call(G.clamp20_4294, undefined, t233188, uint32_t(3)); }))); }); add(Value(t233194), ({ const Value t233193 = ({ Value t233191; t233191 = ({ const Value t233192 = T4_94557; if (t233192.none()) goto L233190; get(t233192, NM(363), SITE(148108)); }); L233190: t233191; }); truthy(t233193) ? t233193 : Value(0.0); })); }), get(r_94531, NM(604), SITE(148109)), get(self, NM(168), SITE(148110)), k_94553, (({ Value t233197 = get(box10_94514, NM(4), SITE(148112)); less(t233197, get(box10_94514, NM(182), SITE(148113)), 1); }) ? ({ const Value t233195 = G.Cab_4169; ({ const Value t233196[] = {i_94522, box10_94514, k_94553, q2_94516}; invoke(t233195, NM(3507), SITE(148111), t233196, uint32_t(4)); }); }) : ({ 0.0; undefined; })), (less(get(self, NM(135), SITE(148115)), Value(1.0), 3) ? Value(1.0) : get(self, NM(135), SITE(148114)))})}; invoke(t233181, NM(307), SITE(148116), t233182, uint32_t(3)); }); });
if (truthy(({ const Value t233198 = hit2_94563; !truthy(t233198) ? t233198 : Value(!truthy(open11_94555)); }))) {
{
Value C5_94569 = get(element(G.ENDS_3968, i_94522), NM(1448), SITE(148117));
(void)({ const Value t233199[] = {x_94513, w_94558, made(SHAPE(2227), {k_94553, Value((ax2_94560 + (num(get(get(C5_94569, NM(539), SITE(148118)), NM(7), SITE(148119))) * num(k_94553)))), Value(({ Value t233203 = ({ Value t233200 = get(box10_94514, NM(8), SITE(148120)); add(t233200, get(get(self, NM(1448), SITE(148121)), NM(604), SITE(148122))); }); (num(t233203) - (num(({ const Value t233201 = G.Cab_4169; ({ const Value t233202[] = {i_94522}; invoke(t233201, NM(3378), SITE(148123), t233202, uint32_t(1)); }); })) * num(k_94553))); })), get(r_94531, NM(271), SITE(148124))})}; call(G.bag_6730, undefined, t233199, uint32_t(3)); });
}
}
(void)({ const Value t233204 = x_94513; invoke(t233204, NM(38), SITE(148125), nullptr, uint32_t(0)); });
}
}
(void)({ const double t233205 = 1.0; set(self, NM(135), Value(t233205), SITE(148126)); t233205; });
if (truthy(({ const bool t233206 = less(get(self, NM(135), SITE(148127)), Value(1.0), 3); !t233206 ? Value(t233206) : want_94520; }))) {
{
(void)({ const Value t233208 = add(({ const Value t233207 = get(self, NM(151), SITE(148128)); truthy(t233207) ? t233207 : Value(0.0); }), dt_94519); set(self, NM(151), t233208, SITE(148129)); t233208; });
if (less(get(self, NM(151), SITE(148130)), Value(5.0), 1)) {
{
(void)({ const double t233209 = (-20.0); set(self, NM(151), Value(t233209), SITE(148131)); t233209; });
(void)({ Value t233211; t233211 = ({ const Value t233214 = get(({ const Value t233212[] = {({ const Value t233213 = get(t_94517, NM(88), SITE(148132)); truthy(t233213) ? t233213 : get(t_94517, NM(119), SITE(148133)); })}; call(G.liveOf_1737, undefined, t233212, uint32_t(1)); }), NM(1346), SITE(148134)); if (t233214.none()) goto L233210; invoke(t233214, NM(178), SITE(148135), nullptr, uint32_t(0)); }); L233210: t233211; });
}
}
}
} else {
(void)({ const double t233215 = 0.0; set(self, NM(151), Value(t233215), SITE(148136)); t233215; });
}
return r_94531;
}
// draw 141282
Value w16168(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_94640 = c[0]; Value rival_94641 = c[1]; Value dt_94642 = c[2]; 
(void)({ const Value t233414 = get(self, NM(77), SITE(148351)); ({ const Value t233415[] = {Value(!truthy(({ Value t233417; t233417 = ({ const Value t233418 = get(self, NM(1472), SITE(148352)); if (t233418.none()) goto L233416; get(t233418, NM(524), SITE(148353)); }); L233416: t233417; })))}; invoke(t233414, NM(2411), SITE(148354), t233415, uint32_t(1)); }); });
{ Finally fin_233419([&] {
(void)({ const Value t233420 = get(self, NM(77), SITE(148355)); invoke(t233420, NM(75), SITE(148356), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t233421 = self; ({ const Value t233422[] = {t_94640, rival_94641, dt_94642}; invoke(t233421, NM(267), SITE(148357), t233422, uint32_t(3)); }); });
}
}
return undefined;
}
// pre 141889
Value w16212(const Call& c) { (void)c;     Value id_94877 = c[0]; 
return (truthy(id_94877) ? glue({TX(13813), id_94877, TX(2794)}) : TX(13814));
}
// naming 142280
Value w16275(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_95014 = ({ Value t234817 = get(get(self, NM(3520), SITE(149723)), NM(1389), SITE(149724)); element(t234817, get(self, NM(110), SITE(149725))); }); Value s2_95015 = get(c2_95014, NM(1167), SITE(149726)); Value el2_95016 = ({ const Value t234818 = get(self, NM(82), SITE(149727)); ({ const Value t234819[] = {TX(13938)}; invoke(t234818, NM(2366), SITE(149728), t234819, uint32_t(1)); }); });
(void)({ const Value t234823 = glue({TX(13939), Value(G.LONG7_4339), TX(13940), ({ const Value t234820[] = {get(s2_95015, NM(64), SITE(149729))}; call(G.h_4344, undefined, t234820, uint32_t(1)); }), TX(13941), ({ const Value t234821[] = {({ const Value t234822[] = {get(c2_95014, NM(110), SITE(149730))}; call(G.own6_4342, undefined, t234822, uint32_t(1)); })}; call(G.h_4344, undefined, t234821, uint32_t(1)); }), TX(4791)}); set(el2_95016, NM(2348), t234823, SITE(149731)); t234823; });
Value f3_95017 = get(el2_95016, NM(3539), SITE(149732));
Box* over21_95018 = box(Value(false));
(void)({ const Value t234824 = f3_95017; invoke(t234824, NM(3409), SITE(149733), nullptr, uint32_t(0)); });
(void)({ const Value t234825 = f3_95017; invoke(t234825, NM(3562), SITE(149734), nullptr, uint32_t(0)); });
Value done2_95019 = Value(function(w16276, "done2", 1, {Value(reinterpret_cast<uint64_t>(over21_95018), 0), c2_95014, f3_95017, self}, 2));
(void)({ const Value t234826 = Value(function(w16277, "", 1, {done2_95019}, 2)); set(f3_95017, NM(3563), t234826, SITE(149735)); t234826; });
(void)({ const Value t234827 = Value(function(w16278, "", 0, {done2_95019}, 2)); set(f3_95017, NM(3564), t234827, SITE(149736)); t234827; });
return undefined;
}
// function 143303
Value w16368(const Call& c) { (void)c;     Value a2_95299 = c[0]; Value b_95300 = c[1]; 
return Value(({ const double t236056 = ({ Value t236054 = get(a2_95299, NM(3603), SITE(150923)); (num(t236054) - num(get(b_95300, NM(3603), SITE(150924)))); }); truthy(t236056) ? t236056 : ({ Value t236055 = get(a2_95299, NM(504), SITE(150925)); (num(t236055) - num(get(b_95300, NM(504), SITE(150926)))); }); }));
}
// function 143386
Value w16381(const Call& c) { (void)c;     Value r_95338 = c[0]; 
return (truthy(get(r_95338, NM(1213), SITE(151021))) ? ({ const Value t236156 = r_95338; invoke(t236156, NM(3624), SITE(151020), nullptr, uint32_t(0)); }) : null);
}
// function 143669
Value w16426(const Call& c) { (void)c;     Value e_95454 = c[0]; 
return Value(({ double t236649 = (({ Value t236648 = ({ Value t236645 = ({ const Value t236641 = e_95454; ({ const Value t236642[] = {TX(52)}; invoke(t236641, NM(53), SITE(151455), t236642, uint32_t(1)); }); }); add(t236645, ({ const Value t236643 = e_95454; ({ const Value t236644[] = {Value(350.0)}; invoke(t236643, NM(197), SITE(151456), t236644, uint32_t(1)); }); })); }); (num(t236648) * num(({ const Value t236646 = e_95454; ({ const Value t236647[] = {Value(0.0), Value(5.0)}; invoke(t236646, NM(377), SITE(151457), t236647, uint32_t(2)); }); }))); }) * 0.7); (t236649 * double(less(get(e_95454, NM(182), SITE(151458)), Value(1700.0), 0))); }));
}
// function 143763
Value w16514(const Call& c) { (void)c;     Value e_95542 = c[0]; 
return Value((({ Value t237270 = ({ Value t237268 = ({ const Value t237264 = e_95542; ({ const Value t237265[] = {TX(8146)}; invoke(t237264, NM(53), SITE(151765), t237265, uint32_t(1)); }); }); add(t237268, Value((0.4 * num(({ const Value t237266 = e_95542; ({ const Value t237267[] = {TX(182)}; invoke(t237266, NM(53), SITE(151766), t237267, uint32_t(1)); }); }))))); }); (num(t237270) * num(({ Value t237269 = get(e_95542, NM(326), SITE(151767)); add(t237269, Value((0.7 * num(get(e_95542, NM(3658), SITE(151768)))))); }))); }) * 0.7));
}
// function 143765
Value w16516(const Call& c) { (void)c;     Value e_95544 = c[0]; 
return Value((({ Value t237281 = ({ const Value t237276 = e_95544; ({ const Value t237277[] = {TX(3327), TX(182), TX(52)}; invoke(t237276, NM(53), SITE(151771), t237277, uint32_t(3)); }); }); (num(t237281) * num(({ Value t237280 = ({ const Value t237278 = e_95544; ({ const Value t237279[] = {Value((-3.0)), Value(2.0)}; invoke(t237278, NM(377), SITE(151772), t237279, uint32_t(2)); }); }); add(t237280, Value((0.08 * num(get(e_95544, NM(326), SITE(151773)))))); }))); }) * 0.8));
}
// function 143881
Value w16617(const Call& c) { Globals& G = *now_; (void)c;     Value e_95648 = c[0]; 
return Value(({ Value t237971 = ({ const Value t237970[] = {get(e_95648, NM(273), SITE(152092)), Value(2.0), Value(5.0)}; call(G.up3_4386, undefined, t237970, uint32_t(3)); }); (num(t237971) * num(get(e_95648, NM(263), SITE(152093)))); }));
}
// up4 143909
Value w16637(const Call& c) { Globals& G = *now_; (void)c;     Value x_95670 = c[0]; Value a2_95671 = c[1]; Value b_95672 = c[2]; 
Value t_95673 = ({ const Value t237998[] = {Value(({ double t237999 = (num(x_95670) - num(a2_95671)); (t237999 / (num(b_95672) - num(a2_95671))); }))}; call(G.lim4_4407, undefined, t237998, uint32_t(1)); });
return Value(({ double t238000 = (num(t_95673) * num(t_95673)); (t238000 * (3.0 - (2.0 * num(t_95673)))); }));
}
// function 143970
Value w16657(const Call& c) { (void)c;     Value e_95693 = c[0]; 
return Value((({ double t238156 = ({ Value t238153 = ({ const Value t238150 = e_95693; ({ const Value t238151[] = {TX(1854), TX(1799)}; invoke(t238150, NM(53), SITE(152166), t238151, uint32_t(2)); }); }); (num(t238153) * num(({ Value t238152 = get(e_95693, NM(326), SITE(152167)); add(t238152, get(e_95693, NM(3658), SITE(152168))); }))); }); (t238156 * num(({ const Value t238154 = e_95693; ({ const Value t238155[] = {Value(120.0), Value(235.0)}; invoke(t238154, NM(395), SITE(152169), t238155, uint32_t(2)); }); }))); }) * 0.4));
}
// function 144044
Value w16726(const Call& c) { (void)c;     Value e_95762 = c[0]; 
return Value(({ double t238616 = ({ double t238614 = (0.4 * num(({ const Value t238610 = e_95762; ({ const Value t238611[] = {TX(182), TX(52), TX(3327)}; invoke(t238610, NM(53), SITE(152432), t238611, uint32_t(3)); }); }))); (t238614 + (0.7 * num(({ const Value t238612 = e_95762; ({ const Value t238613[] = {Value(1500.0)}; invoke(t238612, NM(197), SITE(152433), t238613, uint32_t(1)); }); })))); }); (t238616 * ({ double t238615 = (0.4 + (0.8 * num(get(e_95762, NM(3658), SITE(152434))))); (t238615 + (0.9 * num(get(e_95762, NM(326), SITE(152435))))); })); }));
}
// function 144048
Value w16729(const Call& c) { (void)c;     Value e_95765 = c[0]; 
return Value(({ Value t238640 = ({ Value t238635 = ({ const Value t238631 = e_95765; ({ const Value t238632[] = {TX(52), TX(182)}; invoke(t238631, NM(53), SITE(152442), t238632, uint32_t(2)); }); }); add(t238635, Value((0.4 * num(({ const Value t238633 = e_95765; ({ const Value t238634[] = {TX(1854), TX(3327), TX(199)}; invoke(t238633, NM(53), SITE(152443), t238634, uint32_t(3)); }); }))))); }); (num(t238640) * ({ double t238639 = (0.75 * num(({ const Value t238636 = e_95765; ({ const Value t238637[] = {Value((-7.0)), Value((-1.0))}; invoke(t238636, NM(377), SITE(152444), t238637, uint32_t(2)); }); }))); (t238639 * num(({ Value t238638 = add(Value(0.6), get(e_95765, NM(3657), SITE(152445))); add(t238638, Value((0.8 * num(get(e_95765, NM(3658), SITE(152446)))))); }))); })); }));
}
// function 144083
Value w16776(const Call& c) { (void)c;     Value e_95812 = c[0]; 
return ({ const Value t238993 = e_95812; ({ const Value t238994[] = {TX(199)}; invoke(t238993, NM(53), SITE(152638), t238994, uint32_t(1)); }); });
}
// function 144177
Value w16789(const Call& c) { (void)c;   const Value tags_95833 = c.fn->held_()[0];  Value q2_95845 = c[0]; 
return ({ const Value t239193 = tags_95833; ({ const Value t239194[] = {q2_95845}; invoke(t239193, NM(57), SITE(152791), t239194, uint32_t(1)); }); });
}
// long 144816
Value w16865(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_96149 = c[0]; 
return ({ const Value t240277 = ({ Value t240275; t240275 = ({ const Value t240276 = element(get(self, NM(3571), SITE(153846)), k_96149); if (t240276.none()) goto L240274; get(t240276, NM(77), SITE(153847)); }); L240274: t240275; }); truthy(t240277) ? t240277 : Value(1.0); });
}
// function 145643
Value w16955(const Call& c) { (void)c;   const Value b_96497 = c.fn->held_()[0];  Value q2_96508 = c[0]; 
return Value(({ Value t241631 = element(q2_96508, 0.0); equal(t241631, get(b_96497, NM(135), SITE(155168))); }));
}
// function 145858
Value w16975(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value k_96622 = c.fn->held_()[0]; const Value b_96623 = c.fn->held_()[1]; const Value a2_96607 = c.fn->held_()[2];  Value q3_96629 = c[0]; Value i_96630 = c[1]; 
return ({ const Value t241976 = get(q3_96629, NM(624), SITE(155477)); ({ const Value t241977[] = {Value((equal(k_96622, TX(817)) ? (0.8 + (0.3 * num(({ const Value t241978[] = {Value(31.0), i_96630, Value((num(get(self, NM(122), SITE(155478))) / 19.0))}; call(G.noise_225, undefined, t241978, uint32_t(3)); })))) : Jpow(10.0, Jmin(0.2, ({ double t241986 = ((-0.12) + (0.5 * num(({ const Value t241979[] = {add(Value(31.0), lengthOf(k_96622, SITE(155479))), i_96630, Value(({ double t241981 = (700.0 * num(get(b_96623, NM(2112), SITE(155480)))); (t241981 + ({ Value t241980 = get(self, NM(122), SITE(155481)); (num(t241980) / (6.5 + (2.0 * num(i_96630)))); })); }))}; call(G.noise_225, undefined, t241979, uint32_t(3)); })))); (t241986 - (1.6 * num(({ const Value t241982[] = {Value(((num(({ const Value t241983[] = {add(Value(57.0), lengthOf(k_96622, SITE(155482))), i_96630, Value(({ double t241985 = (900.0 * num(get(b_96623, NM(2112), SITE(155483)))); (t241985 + ({ Value t241984 = get(self, NM(122), SITE(155484)); (num(t241984) / (23.0 + (6.0 * num(i_96630)))); })); }))}; call(G.noise_225, undefined, t241983, uint32_t(3)); })) - 0.12) / 0.3))}; call(G.lim5_4420, undefined, t241982, uint32_t(1)); })))); }))))), a2_96607, Value(0.7)}; invoke(t241976, NM(3621), SITE(155485), t241977, uint32_t(3)); }); });
}
// names 146143
Value w17010(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if ((equal(get(get(self, NM(179), SITE(155772)), NM(907), SITE(155773)), Value(1.0)) || !truthy(lengthOf(get(self, NM(977), SITE(155774)), SITE(155775))))) {
return listed({TX(1766)});
}
if (!truthy(get(self, NM(3753), SITE(155776)))) {
{
double n3_96730 = ({ Value t242289 = ({ const Value t242286 = self; invoke(t242286, NM(1267), SITE(155777), nullptr, uint32_t(0)); }); (num(t242289) * num(({ const Value t242287 = get(self, NM(977), SITE(155778)); ({ const Value t242288[] = {Value(function(w17011, "", 2, {}, 2)), Value(0.0)}; invoke(t242287, NM(498), SITE(155779), t242288, uint32_t(2)); }); }))); }); double k_96731 = 0.0;
while ((({ double t242290 = k_96731; (t242290 < (num(lengthOf(get(self, NM(977), SITE(155780)), SITE(155781))) - 1.0)); }) && ((n3_96730 = ({ double t242292 = n3_96730; (t242292 - num(element(({ Value t242291 = get(self, NM(977), SITE(155782)); element(t242291, k_96731); }), 1.0))); })) > 0.0))) {
(k_96731 = (k_96731 + 1.0));
}
(void)({ const Value t242294 = element(({ Value t242293 = get(self, NM(977), SITE(155783)); element(t242293, k_96731); }), 0.0); set(self, NM(3753), t242294, SITE(155784)); t242294; });
}
}
return listed({TX(1766), get(self, NM(3753), SITE(155785))});
}
// function 146338
Value w17062(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_96881 = c[0]; 
return Value((1.0 + (({ Value t242705 = get(get(self, NM(179), SITE(156066)), NM(1039), SITE(156067)); (num(t242705) * num(get(c2_96881, NM(1039), SITE(156068)))); }) * 2.5)));
}
// constructor 146575
Value w17116(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_97009 = c[0]; 
(void)({ const Value t243063 = (truthy(el2_97009) ? ({ const Value t243062[] = {el2_97009, null, null}; construct(G.Surface_48, t243062, uint32_t(3)); }) : null); set(self, NM(77), t243063, SITE(156335)); t243063; });
(void)({ const Value t243064 = construct(G.Scene3_4278, nullptr, uint32_t(0)); set(self, NM(1983), t243064, SITE(156336)); t243064; });
(void)({ Value t243067 = get(self, NM(1983), SITE(156339)); ({ const bool t243066 = ({ const bool t243065 = true; set(get(self, NM(1983), SITE(156337)), NM(1197), Value(t243065), SITE(156338)); t243065; }); set(t243067, NM(870), Value(t243066), SITE(156340)); t243066; }); });
(void)({ const Value t243068 = made(SHAPE(2228), {Value(function(w17117, "X", 1, {self}, 2)), Value(0.0), Value(14.0), Value(0.0), Value(0.0)}); set(self, NM(167), t243068, SITE(156341)); t243068; });
(void)({ const double t243069 = 0.0; set(self, NM(1056), Value(t243069), SITE(156342)); t243069; });
(void)({ const double t243078 = ({ const double t243077 = ({ const double t243076 = ({ const double t243075 = ({ const double t243074 = ({ const double t243073 = ({ const double t243072 = ({ const double t243071 = ({ const double t243070 = 0.0; set(self, NM(3676), Value(t243070), SITE(156343)); t243070; }); set(self, NM(567), Value(t243071), SITE(156344)); t243071; }); set(self, NM(314), Value(t243072), SITE(156345)); t243072; }); set(self, NM(2151), Value(t243073), SITE(156346)); t243073; }); set(self, NM(490), Value(t243074), SITE(156347)); t243074; }); set(self, NM(80), Value(t243075), SITE(156348)); t243075; }); set(self, NM(123), Value(t243076), SITE(156349)); t243076; }); set(self, NM(2747), Value(t243077), SITE(156350)); t243077; }); set(self, NM(53), Value(t243078), SITE(156351)); t243078; });
(void)({ const Value t243079 = Value(array()); set(self, NM(2189), t243079, SITE(156352)); t243079; });
(void)({ const Value t243080 = Value(array()); set(self, NM(1269), t243080, SITE(156353)); t243080; });
(void)({ const Value t243082 = ({ const Value t243081[] = {Value(0.6), Value(5.0), Value(140.0)}; construct(G.Calm_51, t243081, uint32_t(3)); }); set(self, NM(757), t243082, SITE(156354)); t243082; });
(void)({ const Value t243083 = made(SHAPE(2356), {TX(941), Value(0.0), null, Value(array()), TX(2), Value(0.0), Value(0.0)}); set(self, NM(1656), t243083, SITE(156355)); t243083; });
return self;
}
// plan 146826
Value w17143(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_97117 = c[0]; Value h4_97118 = c[1]; 
Value A3_97119 = ({ Value t243407 = G.ART_1313; element(t243407, get(self, NM(110), SITE(156768))); }); Value v_97120 = get(self, NM(167), SITE(156769)); Value len2_97121 = lengthOf(A3_97119, SITE(156770)); double k_97122 = ({ double t243410 = (num(w_97117) / num(({ Value t243408 = add(len2_97121, Value(G.LEFT2_4467)); add(t243408, Value(G.RIGHT2_4468)); }))); double t243411 = ({ double t243409 = (num(h4_97118) * 0.43); (t243409 / num(get(A3_97119, NM(40), SITE(156771)))); }); Jmin(Jmin(t243410, t243411), (num(h4_97118) * 0.3)); }); double g_97123 = Jround((num(h4_97118) - num(({ const Value t243412[] = {Value((0.96 * k_97122)), Value((num(h4_97118) * 0.15)), Value((num(h4_97118) * 0.27))}; call(G.clamp22_4463, undefined, t243412, uint32_t(3)); })))); double rest5_97124 = (num(w_97117) - (k_97122 * num(({ Value t243413 = add(len2_97121, Value(G.LEFT2_4467)); add(t243413, Value(G.RIGHT2_4468)); }))));
(void)({ const double t243414 = k_97122; set(v_97120, NM(135), Value(t243414), SITE(156772)); t243414; });
(void)({ const double t243415 = g_97123; set(v_97120, NM(8), Value(t243415), SITE(156773)); t243415; });
(void)({ const Value t243416 = w_97117; set(v_97120, NM(4), t243416, SITE(156774)); t243416; });
(void)({ const Value t243417 = h4_97118; set(v_97120, NM(182), t243417, SITE(156775)); t243417; });
(void)({ const double t243419 = ({ double t243418 = ((G.LEFT2_4467 * k_97122) + (rest5_97124 * 0.47)); (t243418 - (num(get(A3_97119, NM(534), SITE(156776))) * k_97122)); }); set(self, NM(1056), Value(t243419), SITE(156777)); t243419; });
(void)({ const double t243420 = (rest5_97124 / k_97122); set(self, NM(3762), Value(t243420), SITE(156778)); t243420; });
(void)({ const double t243421 = (g_97123 - (0.3 * k_97122)); set(self, NM(533), Value(t243421), SITE(156779)); t243421; });
(void)({ const double t243422 = (g_97123 - (0.2 * k_97122)); set(self, NM(88), Value(t243422), SITE(156780)); t243422; });
Value sw_97125 = ({ const Value t243423[] = {Value((num(w_97117) * 0.42)), Value(130.0), Value(290.0)}; call(G.clamp22_4463, undefined, t243423, uint32_t(3)); });
double y02_97126 = Jmax(15.0, (num(h4_97118) * 0.1)); Value sh3_97127 = ({ const Value t243424[] = {Value((((g_97123 - (num(get(A3_97119, NM(40), SITE(156781))) * k_97122)) - 7.0) - y02_97126)), Value(38.0), Value((num(sw_97125) * 0.46))}; call(G.clamp22_4463, undefined, t243424, uint32_t(3)); });
Value E2_97128 = ({ Value t243426; t243426 = ({ const Value t243427 = get(A3_97119, NM(1047), SITE(156782)); if (t243427.none()) goto L243425; element(t243427, 0.0); }); L243425: t243426; }); double hose2_97129 = (truthy(({ const Value t243436 = ({ const Value t243434 = ({ const Value t243433 = ({ const Value t243432 = E2_97128; !truthy(t243432) ? t243432 : Value(!truthy(({ const Value t243431[] = {get(self, NM(110), SITE(156787))}; call(G.stubs_1587, undefined, t243431, uint32_t(1)); }))); }); !truthy(t243433) ? t243433 : Value(!equal(get(get(self, NM(1983), SITE(156788)), NM(56), SITE(156789)), TX(8788))); }); !truthy(t243434) ? t243434 : Value(less(get(E2_97128, NM(8), SITE(156790)), Value(1.6), 2)); }); !truthy(t243436) ? t243436 : Value(({ Value t243435 = get(E2_97128, NM(7), SITE(156791)); less(t243435, add(get(A3_97119, NM(534), SITE(156792)), Value(0.5)), 2); })); })) ? (num(({ const Value t243428 = get(self, NM(167), SITE(156783)); ({ const Value t243429[] = {Value(({ Value t243430 = get(E2_97128, NM(7), SITE(156784)); Jmin(num(t243430), num(get(A3_97119, NM(534), SITE(156785)))); }))}; invoke(t243428, NM(83), SITE(156786), t243429, uint32_t(1)); }); })) - (0.7 * k_97122)) : 0.0);
if (truthy(hose2_97129)) {
(void)(sw_97125 = ({ const Value t243437[] = {Value((num(add(({ const Value t243438 = get(self, NM(167), SITE(156793)); ({ const Value t243439[] = {get(A3_97119, NM(532), SITE(156794))}; invoke(t243438, NM(83), SITE(156795), t243439, uint32_t(1)); }); }), Value((1.95 * k_97122)))) - hose2_97129)), Value(Jmin(130.0, num(sw_97125))), sw_97125}; call(G.clamp22_4463, undefined, t243437, uint32_t(3)); }));
}
(void)({ const Value t243445 = listed({({ const Value t243440[] = {Value(Jmax(({ Value t243444 = ({ const Value t243441 = get(self, NM(167), SITE(156796)); ({ const Value t243442[] = {Value((num(({ Value t243443 = get(A3_97119, NM(534), SITE(156797)); add(t243443, get(A3_97119, NM(532), SITE(156798))); })) / 2.0))}; invoke(t243441, NM(83), SITE(156799), t243442, uint32_t(1)); }); }); (num(t243444) - (num(sw_97125) / 2.0)); }), hose2_97129)), Value(8.0), Value(((num(w_97117) - num(sw_97125)) - 8.0))}; call(G.clamp22_4463, undefined, t243440, uint32_t(3)); }), Value(y02_97126), sw_97125, sh3_97127}); set(self, NM(341), t243445, SITE(156800)); t243445; });
if (truthy(({ const Value t243447 = get(self, NM(77), SITE(156801)); !truthy(t243447) ? t243447 : ({ const Value t243446[] = {get(self, NM(110), SITE(156802))}; call(G.stubs_1587, undefined, t243446, uint32_t(1)); }); }))) {
{
double a2_97130 = (num(({ const Value t243448 = get(self, NM(167), SITE(156803)); ({ const Value t243449[] = {get(element(({ const Value t243450[] = {get(self, NM(110), SITE(156804))}; call(G.pipesOf2_1586, undefined, t243450, uint32_t(1)); }), 0.0), NM(7), SITE(156805))}; invoke(t243448, NM(83), SITE(156806), t243449, uint32_t(1)); }); })) - 8.0);
if (((a2_97130 - num(sw_97125)) < 8.0)) {
(void)(sw_97125 = Value(Jmax(100.0, (a2_97130 - 8.0))));
}
(void)({ const Value t243452 = listed({Value(Jmax(8.0, ({ Value t243451 = element(get(self, NM(341), SITE(156807)), 0.0); Jmin(num(t243451), (a2_97130 - num(sw_97125))); }))), Value(y02_97126), sw_97125, sh3_97127}); set(self, NM(341), t243452, SITE(156808)); t243452; });
}
}
return undefined;
}
// clamp24 148852
Value w17330(const Call& c) { (void)c;     Value x_98266 = c[0]; Value t246418 = c[1]; if (t246418.undef()) t246418 = Value(0.0); Value a2_98267 = t246418; Value t246419 = c[2]; if (t246419.undef()) t246419 = Value(1.0); Value b_98268 = t246419; 
return (less(x_98266, a2_98267, 0) ? a2_98267 : (less(x_98266, b_98268, 1) ? b_98268 : x_98266));
}
// filling 150051
Value f17443(Value X_98751, double Y_98752, Value x_98628, Box* fuel2_98668, Box* level2_98670) { 
(void)({ const Value t248336 = TX(14295); set(x_98628, NM(25), t248336, SITE(161599)); t248336; });
(void)({ const Value t248337 = x_98628; ({ const Value t248338[] = {fuel2_98668->v, X_98751, Value(Y_98752)}; invoke(t248337, NM(29), SITE(161600), t248338, uint32_t(3)); }); });
(void)({ const Value t248339[] = {X_98751, Value(Y_98752)}; call(level2_98670->v, undefined, t248339, uint32_t(2)); });
return undefined;
}
// function 150521
Value w17495(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_98909 = c.fn->held_()[0];  Value c2_98914 = c[0]; 
return ({ const Value t248787 = self; ({ const Value t248788[] = {p_98909, c2_98914}; invoke(t248787, NM(1628), SITE(161919), t248788, uint32_t(2)); }); });
}
// only 151596
Value w17587(const Call& c) { (void)c;     Value x_99075 = c[0]; 
return get(x_99075, NM(269), SITE(162292));
}
// act 152179
Value w17754(const Call& c) { (void)c;     Value x_99241 = c[0]; Value k_99242 = c[1]; 
(void)({ Value t249308 = get(x_99241, NM(181), SITE(162515)); ({ const double t249307 = (equal(k_99242, TX(14362)) ? 1.0 : 0.0); set(t249308, NM(1192), Value(t249307), SITE(162516)); t249307; }); });
return undefined;
}
// none 152198
Value w17760(const Call& c) { (void)c;      
return TX(15230);
}
// tease 152237
Value w17776(const Call& c) { (void)c;      
return TX(15283);
}
// bikey 152678
Value w17848(const Call& c) { Globals& G = *now_; (void)c;     Value i_99360 = c[0]; 
return Value(equal(({ const Value t249420[] = {i_99360}; call(G.kindOf6_4623, undefined, t249420, uint32_t(1)); }), TX(1226)));
}
// atHome 152929
Value w17900(const Call& c) { (void)c;     Value e_99453 = c[0]; 
return Value((!truthy(e_99453) || (!truthy(get(e_99453, NM(1445), SITE(162777))) && !equal(get(e_99453, NM(56), SITE(162778)), TX(3249)))));
}
// function 152951
Value w17912(const Call& c) { (void)c;     Value l2_99489 = c[0]; 
return Value(!looseEqual(get(l2_99489, NM(2047), SITE(162820)), null));
}
// function 153328
Value w17978(const Call& c) { Globals& G = *now_; (void)c;     Value q2_99591 = c[0]; 
return ({ const Value t249860 = G.LOWDOWN_4763; ({ const Value t249861[] = {get(q2_99591, NM(110), SITE(162961))}; invoke(t249860, NM(277), SITE(162962), t249861, uint32_t(1)); }); });
}
// sell 153768
Value w18116(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99765 = c[0]; Value id_99766 = c[1]; 
(void)({ const Value t250273[] = {s2_99765}; call(G.free2_4787, undefined, t250273, uint32_t(1)); });
Value c2_99767 = ({ const Value t250274[] = {s2_99765, id_99766}; call(G.own7_4714, undefined, t250274, uint32_t(2)); });
(void)({ const Value t250275[] = {Value(!truthy(({ Value t250277; t250277 = ({ const Value t250278 = c2_99767; if (t250278.none()) goto L250276; get(t250278, NM(1923), SITE(163297)); }); L250276: t250277; }))), TX(15457)}; call(G.need2_4786, undefined, t250275, uint32_t(2)); });
(void)({ const Value t250279[] = {({ const Value t250283 = ({ const Value t250280 = c2_99767; !truthy(t250280) ? t250280 : Value(!truthy(get(c2_99767, NM(1909), SITE(163298)))); }); !truthy(t250283) ? t250283 : Value(({ Value t250282 = get(c2_99767, NM(922), SITE(163299)); less(t250282, ({ const Value t250281[] = {s2_99765}; call(G.stamp2_4713, undefined, t250281, uint32_t(1)); }), 2); })); }), TX(15458)}; call(G.need2_4786, undefined, t250279, uint32_t(2)); });
(void)({ const Value t250284[] = {Value(!truthy(get(c2_99767, NM(2082), SITE(163300)))), ({ const Value t250285[] = {c2_99767}; call(G.NOTYOURS_4835, undefined, t250285, uint32_t(1)); })}; call(G.need2_4786, undefined, t250284, uint32_t(2)); });
Value v_99768 = ({ const Value t250286[] = {c2_99767, ({ const Value t250287[] = {c2_99767}; call(G.dealer_4737, undefined, t250287, uint32_t(1)); })}; call(G.ofWorth_4739, undefined, t250286, uint32_t(2)); });
(void)f4979(s2_99765, v_99768, TX(3240));
(void)({ const Value t250290 = ({ const Value t250288 = get(s2_99765, NM(1389), SITE(163301)); ({ const Value t250289[] = {Value(function(w18117, "", 1, {c2_99767}, 2))}; invoke(t250288, NM(52), SITE(163302), t250289, uint32_t(1)); }); }); set(s2_99765, NM(1389), t250290, SITE(163303)); t250290; });
(void)({ const Value t250293 = ({ const Value t250291 = get(s2_99765, NM(1929), SITE(163304)); ({ const Value t250292[] = {Value(function(w18118, "", 1, {c2_99767}, 2))}; invoke(t250291, NM(52), SITE(163305), t250292, uint32_t(1)); }); }); set(s2_99765, NM(1929), t250293, SITE(163306)); t250293; });
(void)({ const Value t250294[] = {s2_99765, ({ const Value t250295[] = {s2_99765, TX(4581), listed({glue({TX(2931), ({ const Value t250296[] = {get(c2_99767, NM(110), SITE(163307))}; call(G.the_4620, undefined, t250296, uint32_t(1)); }), TX(15459), ({ const Value t250297[] = {v_99768}; call(G.money_4599, undefined, t250297, uint32_t(1)); }), TX(15460)}), glue({({ const Value t250298[] = {get(c2_99767, NM(110), SITE(163308))}; call(G.The_4621, undefined, t250298, uint32_t(1)); }), TX(15461), ({ const Value t250299[] = {v_99768}; call(G.money_4599, undefined, t250299, uint32_t(1)); }), TX(15462)})})}; call(G.say2_4608, undefined, t250295, uint32_t(3)); })}; call(G.note_4676, undefined, t250294, uint32_t(2)); });
return undefined;
}
// price 154432
Value w18181(const Call& c) { (void)c;      
return Value(750.0);
}
// winterCar 155361
Value w18236(const Call& c) { Globals& G = *now_; (void)c;     Value c2_100081 = c[0]; 
return Value((((less(get(({ Value t251422 = G.CARS4_4610; element(t251422, get(c2_100081, NM(110), SITE(164184))); }), NM(2010), SITE(164185)), Value(100000.0), 0) && !truthy(get(c2_100081, NM(1923), SITE(164186)))) && !truthy(get(c2_100081, NM(1955), SITE(164187)))) && !equal(({ Value t251424; t251424 = ({ const Value t251425 = get(c2_100081, NM(1909), SITE(164188)); if (t251425.none()) goto L251423; get(t251425, NM(85), SITE(164189)); }); L251423: t251424; }), TX(2735))));
}
// function 155443
Value w18239(const Call& c) { (void)c;     Value t_100091 = c[0]; const Value t251451 = listOf(c[1]); Value a2_100092 = element(t251451, 0.0); Value b_100093 = element(t251451, 1.0); 
return ({ const Value t251452 = t_100091; ({ const Value t251453[] = {a2_100092, b_100093}; invoke(t251452, NM(1534), SITE(164202), t251453, uint32_t(2)); }); });
}
// briefing 155555
Value w18255(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100123 = c[0]; Value r_100124 = c[1]; 
return (equal(get(r_100124, NM(1017), SITE(164288)), TX(3331)) ? TX(15693) : (equal(get(r_100124, NM(56), SITE(164287)), TX(3219)) ? glue({TX(15687), ({ const Value t251509[] = {get(get(s2_100123, NM(2030), SITE(164274)), NM(754), SITE(164275)), Value(3.0)}; call(G.sec5_4601, undefined, t251509, uint32_t(2)); }), TX(2794)}) : (equal(get(r_100124, NM(56), SITE(164286)), TX(3165)) ? TX(15694) : (truthy(get(r_100124, NM(855), SITE(164285))) ? TX(15695) : (truthy(get(r_100124, NM(2048), SITE(164284))) ? glue({TX(15696), ({ const Value t251510[] = {get(r_100124, NM(2049), SITE(164276))}; call(G.sec5_4601, undefined, t251510, uint32_t(1)); }), TX(2794)}) : (equal(get(r_100124, NM(56), SITE(164283)), TX(3222)) ? (truthy(get(get(get(s2_100123, NM(2030), SITE(164280)), NM(236), SITE(164281)), NM(805), SITE(164282))) ? TX(15697) : glue({({ const Value t251511[] = {get(get(get(s2_100123, NM(2030), SITE(164277)), NM(236), SITE(164278)), NM(2062), SITE(164279))}; call(G.money_4599, undefined, t251511, uint32_t(1)); }), TX(15698)})) : TX(15695)))))));
}
// function 155594
Value w18274(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100146 = c.fn->held_()[0]; const Value refs_100150 = c.fn->held_()[1];  Value x_100164 = c[0]; 
return ({ const Value t251673[] = {get(get(x_100164, NM(551), SITE(164472)), NM(64), SITE(164473)), listed({TX(3614), get(x_100164, NM(135), SITE(164474))}), made(SHAPE(2488), {({ const Value t251675 = glue({get(get(x_100164, NM(551), SITE(164475)), NM(37), SITE(164476)), TX(197), ({ const Value t251674[] = {get(x_100164, NM(551), SITE(164477)), s2_100146}; call(G.paid_4861, undefined, t251674, uint32_t(2)); })}); invoke(t251675, NM(1054), SITE(164478), nullptr, uint32_t(0)); }), Value(Jmod(num(({ const Value t251676 = global(NM(14), SITE(164479)); ({ Arr* t251677 = array(1); spread(t251677, ({ Arr* t251678 = array(2); spread(t251678, ({ const Value t251683 = ({ const Value t251681 = ({ const Value t251679 = refs_100150; ({ const Value t251680[] = {Value(function(w18275, "", 1, {s2_100146, x_100164}, 2))}; invoke(t251679, NM(16), SITE(164480), t251680, uint32_t(1)); }); }); ({ const Value t251682[] = {Value(function(w18276, "", 1, {}, 2))}; invoke(t251681, NM(52), SITE(164481), t251682, uint32_t(1)); }); }); ({ const Value t251684[] = {Value(function(w18277, "", 1, {}, 2))}; invoke(t251683, NM(16), SITE(164482), t251684, uint32_t(1)); }); })); t251678->push(Value((truthy(get(get(x_100164, NM(551), SITE(164483)), NM(908), SITE(164484))) ? 0.0 : 1000000000.0))); Value{t251678}; })); const Value t251677r = invoke(t251676, NM(287), SITE(164485), t251677->a, uint32_t(t251677->n)); keep(t251677); t251677r; }); })), 1000000000.0))})}; call(G.go_4857, undefined, t251673, uint32_t(3)); });
}
// function 155674
Value w18313(const Call& c) { Globals& G = *now_; (void)c;     const Value t252180 = listOf(c[0]); Value k_100252 = element(t252180, 0.0); Value v_100253 = element(t252180, 1.0); 
return listed({({ const Value t252181[] = {k_100252}; call(G.cap3_4673, undefined, t252181, uint32_t(1)); }), ({ const Value t252182[] = {v_100253}; call(G.plus_4678, undefined, t252182, uint32_t(1)); })});
}
// pumping 156812
Value w18531(const Call& c) { (void)c;     Value t_100698 = c[0]; Value s2_100699 = c[1]; 
return (({ Value t253664 = get(s2_100699, NM(878), SITE(166682)); !equal(t253664, ({ 0.0; undefined; })); }) ? get(s2_100699, NM(878), SITE(166681)) : Value((Jmod(num(t_100698), 53.0) > 43.0)));
}
// sparks2 157083
Value w18559(const Call& c) { (void)c;     Value x_100810 = c[0]; Value X_100811 = c[1]; Value Y_100812 = c[2]; Value k_100813 = c[3]; Value t_100814 = c[4]; Value n3_100815 = c[5]; Value t254021 = c[6]; if (t254021.undef()) t254021 = Value(0.9); Value reach7_100816 = t254021; 
(void)({ const Value t254022 = TX(82); set(x_100810, NM(157), t254022, SITE(166986)); t254022; });
{ double i_100817 = 0.0;
for (; less(Value(i_100817), n3_100815, 0); (i_100817 = (i_100817 + 1.0))) {
{
const Value t254024 = listOf(f59(t_100814, Value(2.3), Value(i_100817), Value(5.0))); Value u_100818 = element(t254024, 0.0); Value r_100819 = element(t254024, 1.0); double vx_100820 = (((num(({ const Value t254025[] = {Value(1.0)}; call(r_100819, undefined, t254025, uint32_t(1)); })) - 0.5) * 2.4) * num(reach7_100816)); double vy_100821 = (num(({ const Value t254026[] = {Value(2.0)}; call(r_100819, undefined, t254026, uint32_t(1)); })) * 1.6); double a2_100822 = (vx_100820 * num(u_100818)); double b_100823 = ({ double t254027 = (vy_100821 * num(u_100818)); (t254027 - ((2.6 * num(u_100818)) * num(u_100818))); }); double d_100824 = 0.03;
(void)({ const Value t254028 = glue({TX(1480), Value(double(i32((200.0 - (90.0 * num(u_100818)))) | i32(0.0))), TX(1), Value(double(i32((110.0 - (80.0 * num(u_100818)))) | i32(0.0))), TX(1), Value((1.0 - num(u_100818))), TX(21)}); set(x_100810, NM(158), t254028, SITE(166987)); t254028; });
(void)({ const double t254029 = Jmax(1.0, (0.014 * num(k_100813))); set(x_100810, NM(162), Value(t254029), SITE(166988)); t254029; });
(void)({ const Value t254030 = x_100810; invoke(t254030, NM(159), SITE(166989), nullptr, uint32_t(0)); });
(void)({ const Value t254031 = x_100810; ({ const Value t254032[] = {add(X_100811, Value((a2_100822 * num(k_100813)))), Value((num(Y_100812) - (b_100823 * num(k_100813))))}; invoke(t254031, NM(166), SITE(166990), t254032, uint32_t(2)); }); });
(void)({ const Value t254033 = x_100810; ({ const Value t254034[] = {add(X_100811, Value(((a2_100822 + (vx_100820 * d_100824)) * num(k_100813)))), Value((num(Y_100812) - ((b_100823 + ((vy_100821 - (5.2 * num(u_100818))) * d_100824)) * num(k_100813))))}; invoke(t254033, NM(165), SITE(166991), t254034, uint32_t(2)); }); });
(void)({ const Value t254035 = x_100810; invoke(t254035, NM(163), SITE(166992), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 157202
Value w18565(const Call& c) { (void)c;   const Value c2_100831 = c.fn->held_()[0];  Value p_100838 = c[0]; 
return ({ const Value t254060 = p_100838; ({ const Value t254061[] = {add(TX(16229), get(get(c2_100831, NM(77), SITE(167032)), NM(3917), SITE(167033))), Value(0.0), Value(0.0), Value((11.0 / num(get(get(c2_100831, NM(2201), SITE(167034)), NM(135), SITE(167035))))), TX(3904)}; invoke(t254060, NM(122), SITE(167036), t254061, uint32_t(5)); }); });
}
// stove 157664
Value w18663(const Call& c) { Globals& G = *now_; (void)c;     Value p_100986 = c[0]; Value t_100987 = c[1]; Value t254373 = c[2]; if (t254373.undef()) t254373 = Value(object()); Value s2_100988 = t254373; 
double f3_100989 = (0.7 + ({ double t254374 = (0.3 * std::sin((num(t_100987) * 7.0))); (t254374 * std::sin((num(t_100987) * 4.3))); }));
(void)({ const Value t254375 = p_100986; ({ const Value t254376[] = {Value(0.21), Value(0.3), Value(0.55)}; invoke(t254375, NM(315), SITE(167316), t254376, uint32_t(3)); }); });
for (Walk t254377(listed({Value(0.07), Value(0.35)})); t254377.next();) { Value a2_100990 = t254377.now();
(void)({ const Value t254378 = p_100986; ({ const Value t254379[] = {listed({listed({a2_100990, Value(0.0)}), listed({add(a2_100990, Value((less(a2_100990, Value(0.2), 0) ? 0.03 : (-0.03)))), Value(0.1)})}), G.IRON_4960, Value(0.035)}; invoke(t254378, NM(183), SITE(167317), t254379, uint32_t(3)); }); });
}
(void)({ const Value t254380 = p_100986; ({ const Value t254381[] = {Value(0.05), Value(0.09), Value(0.32), Value(0.06), G.IRON_4960}; invoke(t254380, NM(126), SITE(167318), t254381, uint32_t(5)); }); });
(void)({ const Value t254382 = p_100986; ({ const Value t254383[] = {TX(16259), ({ const Value t254384 = p_100986; ({ const Value t254385[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.0), listed({Value(0.0), TX(16260)}), listed({Value(0.35), TX(16261)}), listed({Value(1.0), TX(5230)})}; invoke(t254384, NM(236), SITE(167319), t254385, uint32_t(7)); }); })}; invoke(t254382, NM(217), SITE(167320), t254383, uint32_t(2)); }); });
(void)({ const Value t254386 = p_100986; ({ const Value t254387[] = {Value(0.03), Value(0.6), Value(0.36), Value(0.04), TX(16262)}; invoke(t254386, NM(126), SITE(167321), t254387, uint32_t(5)); }); });
(void)({ const Value t254388 = p_100986; ({ const Value t254389[] = {Value(0.06), Value(0.64), Value(0.3), Value(0.1), TX(5422)}; invoke(t254388, NM(126), SITE(167322), t254389, uint32_t(5)); }); });
(void)({ const Value t254390 = p_100986; ({ const Value t254391[] = {Value(0.0), Value(0.7), Value(0.42), Value(0.04), TX(16263)}; invoke(t254390, NM(126), SITE(167323), t254391, uint32_t(5)); }); });
(void)({ const Value t254392 = p_100986; ({ const Value t254393[] = {Value(0.13), Value(0.27), Value(0.16), Value(0.17), TX(16264), Value(1.0), Value(0.02)}; invoke(t254392, NM(126), SITE(167324), t254393, uint32_t(7)); }); });
{ double n3_100991 = 0.0;
for (; (n3_100991 < 4.0); (n3_100991 = (n3_100991 + 1.0))) {
(void)({ const Value t254395 = p_100986; ({ const Value t254396[] = {Value((0.145 + (n3_100991 * 0.034))), Value(0.29), Value(0.022), Value(0.13), glue({TX(1480), Value(double(i32((130.0 + (60.0 * f3_100989))) | i32(0.0))), TX(16265), Value((0.6 + (0.4 * f3_100989))), TX(21)}), Value(0.0)}; invoke(t254395, NM(126), SITE(167325), t254396, uint32_t(6)); }); });
} }
(void)({ const Value t254397 = p_100986; ({ const Value t254398[] = {Value(0.31), Value(0.35), Value(0.012), G.BRASS_4957}; invoke(t254397, NM(112), SITE(167326), t254398, uint32_t(4)); }); });
(void)({ const Value t254399 = p_100986; ({ const Value t254400[] = {listed({listed({Value(0.1), Value(0.54)}), listed({Value(0.32), Value(0.54)})}), TX(4050), Value(0.008)}; invoke(t254399, NM(183), SITE(167327), t254400, uint32_t(3)); }); });
(void)({ const Value t254401 = p_100986; ({ const Value t254402[] = {Value(0.21), Value(0.34), Value(0.5), listed({Value(255.0), Value(140.0), Value(60.0)}), Value((0.26 * f3_100989))}; invoke(t254401, NM(314), SITE(167328), t254402, uint32_t(5)); }); });
return undefined;
}
// boiler 159259
Value w18904(const Call& c) { (void)c;     Value p_101516 = c[0]; Value t_101517 = c[1]; Value t255757 = c[2]; if (t255757.undef()) t255757 = Value(object()); Value s2_101518 = t255757; 
(void)({ const Value t255758 = p_101516; ({ const Value t255759[] = {Value(0.17), Value(0.7), Value(0.09), Value(1.2), TX(4223)}; invoke(t255758, NM(126), SITE(168364), t255759, uint32_t(5)); }); });
(void)({ const Value t255760 = p_101516; ({ const Value t255761[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.7), ({ const Value t255762 = p_101516; ({ const Value t255763[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.0), listed({Value(0.0), TX(16421)}), listed({Value(0.3), TX(16422)}), listed({Value(1.0), TX(16423)})}; invoke(t255762, NM(236), SITE(168365), t255763, uint32_t(7)); }); }), Value(1.0), Value(0.02)}; invoke(t255760, NM(126), SITE(168366), t255761, uint32_t(7)); }); });
(void)({ const Value t255764 = p_101516; ({ const Value t255765[] = {Value(0.13), Value(0.1), Value(0.16), Value(0.07), TX(16424), Value(1.0), Value(0.01)}; invoke(t255764, NM(126), SITE(168367), t255765, uint32_t(7)); }); });
{ double n3_101520 = 0.0;
for (; (n3_101520 < 4.0); (n3_101520 = (n3_101520 + 1.0))) {
{
double f3_101521 = (0.02 + (0.014 * std::fabs(std::sin(({ double t255767 = (num(t_101517) * 9.0); (t255767 + (n3_101520 * 1.7)); })))));
(void)({ const Value t255768 = p_101516; ({ const Value t255769[] = {listed({listed({Value((0.145 + (n3_101520 * 0.036))), Value(0.108)}), listed({Value((0.16 + (n3_101520 * 0.036))), Value((0.108 + f3_101521))}), listed({Value((0.172 + (n3_101520 * 0.036))), Value(0.108)})}), TX(16425), Value(0.0)}; invoke(t255768, NM(221), SITE(168368), t255769, uint32_t(3)); }); });
}
} }
(void)({ const Value t255770 = p_101516; ({ const Value t255771[] = {Value(0.32), Value(0.24), Value(0.045), TX(16416)}; invoke(t255770, NM(112), SITE(168369), t255771, uint32_t(4)); }); });
double v_101519 = (1.4 + (0.1 * std::sin((num(t_101517) * 0.7))));
(void)({ const Value t255772 = p_101516; ({ const Value t255773[] = {listed({listed({Value(0.32), Value(0.24)}), listed({Value((0.32 + (0.035 * std::cos(v_101519)))), Value((0.24 + (0.035 * std::sin(v_101519))))})}), TX(3902), Value(0.006)}; invoke(t255772, NM(183), SITE(168370), t255773, uint32_t(3)); }); });
(void)({ const Value t255774 = p_101516; ({ const Value t255775[] = {Value(0.05), Value(0.4), Value(0.26), Value(0.14), TX(16426), Value(0.0)}; invoke(t255774, NM(126), SITE(168371), t255775, uint32_t(6)); }); });
(void)({ const Value t255776 = p_101516; ({ const Value t255777[] = {TX(16427), Value(0.18), Value(0.485), Value(0.05), TX(16428)}; invoke(t255776, NM(122), SITE(168372), t255777, uint32_t(5)); }); });
(void)({ const Value t255778 = p_101516; ({ const Value t255779[] = {TX(16429), Value(0.18), Value(0.425), Value(0.05), TX(16428)}; invoke(t255778, NM(122), SITE(168373), t255779, uint32_t(5)); }); });
for (Walk t255780(listed({Value(0.08), Value(0.2), Value(0.32)})); t255780.next();) { Value a2_101522 = t255780.now();
(void)({ const Value t255781 = p_101516; ({ const Value t255782[] = {listed({listed({a2_101522, Value(0.0)}), listed({a2_101522, Value((-0.32))})}), TX(4228), Value(0.022)}; invoke(t255781, NM(255), SITE(168374), t255782, uint32_t(3)); }); });
}
return undefined;
}
// function 159312
Value w18910(const Call& c) { (void)c;   const Value p_101535 = c.fn->held_()[0];  const Value t255853 = listOf(c[0]); Value a2_101537 = element(t255853, 0.0); Value c2_101538 = element(t255853, 1.0); Value q2_101539 = element(t255853, 2.0); Value n3_101540 = c[1]; 
(void)({ const Value t255854 = p_101535; ({ const Value t255855[] = {a2_101537, Value(0.0), Value(0.18), Value(0.19), TX(5524), Value(1.0), Value(0.01)}; invoke(t255854, NM(126), SITE(168408), t255855, uint32_t(7)); }); });
(void)({ const Value t255856 = p_101535; ({ const Value t255857[] = {a2_101537, Value(0.05), Value(0.18), Value(0.09), c2_101538, Value(0.0)}; invoke(t255856, NM(126), SITE(168409), t255857, uint32_t(6)); }); });
(void)({ const Value t255858 = p_101535; ({ const Value t255859[] = {q2_101539, add(a2_101537, Value(0.09)), Value(0.075), Value(0.036), (equal(n3_101540, Value(1.0)) ? TX(4125) : TX(4170))}; invoke(t255858, NM(122), SITE(168410), t255859, uint32_t(5)); }); });
(void)({ const Value t255860 = p_101535; ({ const Value t255861[] = {listed({listed({add(a2_101537, Value(0.02)), Value(0.19)}), listed({add(a2_101537, Value(0.03)), Value(0.15)})}), c2_101538, Value(0.012)}; invoke(t255860, NM(183), SITE(168411), t255861, uint32_t(3)); }); });
return undefined;
}
// function 159818
Value w18948(const Call& c) { (void)c;     Value c2_101643 = c[0]; 
return ({ const Value t256178 = c2_101643; ({ const Value t256179[] = {TX(4180), Value(function(w18949, "", 1, {c2_101643}, 2))}; invoke(t256178, NM(2207), SITE(168597), t256179, uint32_t(2)); }); });
}
// at 160013
Value w18981(const Call& c) { Globals& G = *now_; (void)c;   const Value g_101712 = c.fn->held_()[0]; const Value t0_101714 = c.fn->held_()[1]; const Value t1_101715 = c.fn->held_()[2]; const double x_101711 = num(c.fn->held_()[3]); const Value P14_101710 = c.fn->held_()[4]; const Value h4_101713 = c.fn->held_()[5];  Value t_101716 = c[0]; 
Value m3_101717 = ({ const Value t256384 = g_101712; ({ const Value t256385[] = {t_101716}; invoke(t256384, NM(53), SITE(168794), t256385, uint32_t(1)); }); }); Value run9_101718 = ({ const Value t256386[] = {t_101716, add(t0_101714, Value(5.9)), add(t0_101714, Value(10.0))}; call(G.on5_5036, undefined, t256386, uint32_t(3)); }); Value a2_101719 = (less(t_101716, t0_101714, 0) ? (truthy(m3_101717) ? add(get(m3_101717, NM(7), SITE(168795)), Value(0.86)) : Value((-99.0))) : Value((less(t_101716, t1_101715, 0) ? (Jmax((x_101711 - 0.35), num(add(get(P14_101710, NM(12), SITE(168796)), Value(0.42)))) + 0.86) : (truthy(m3_101717) ? (num(get(m3_101717, NM(7), SITE(168797))) - 0.86) : (-99.0)))));
return made(SHAPE(2593), {({ const Value t256387 = h4_101713; ({ const Value t256388[] = {t_101716}; invoke(t256387, NM(53), SITE(168798), t256388, uint32_t(1)); }); }), listed({m3_101717}), made(SHAPE(191), {run9_101718}), (less(a2_101719, Value((-90.0)), 1) ? listed({Value(function(w18982, "", 1, {a2_101719, t_101716, run9_101718, t1_101715}, 2))}) : Value(array()))});
}
// brought 160694
Value w19117(const Call& c) { (void)c;     Value d_102087 = c[0]; 
return made(SHAPE(2606), {TX(14970), listed({({ Obj* t257456 = object(6); copyInto(t257456, d_102087); t257456->put(NM(419), TX(2201)); t257456->put(NM(927), TX(3328)); t257456->put(NM(102), Value(3.4)); t257456->put(NM(488), Value(0.0)); t257456->put(NM(888), Value(function(w19118, "play", 1, {d_102087}, 2))); Value{t257456}; }), ({ Obj* t257457 = object(6); copyInto(t257457, d_102087); t257457->put(NM(419), TX(2201)); t257457->put(NM(927), TX(3328)); t257457->put(NM(102), Value(7.6)); t257457->put(NM(488), Value(0.0)); t257457->put(NM(888), Value(function(w19119, "play", 1, {d_102087}, 2))); Value{t257457}; })})});
}
// function 161315
Value w19166(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_102206 = c.fn->held_()[0]; const Value col_102209 = c.fn->held_()[1]; const Value to_102207 = c.fn->held_()[2]; const Value y_102208 = c.fn->held_()[3];  Value p_102210 = c[0]; 
double hx7_102211 = (num(({ Value t257663 = get(m3_102206, NM(7), SITE(169548)); add(t257663, Value(({ Value t257662 = ({ Value t257660 = element(get(get(m3_102206, NM(630), SITE(169549)), NM(90), SITE(169550)), 0.0); add(t257660, Value((std::sin(((num(get(get(m3_102206, NM(630), SITE(169551)), NM(636), SITE(169552))) * 0.6) + 0.04)) * 0.52))); }); (num(t257662) * num(({ const Value t257661 = get(m3_102206, NM(135), SITE(169553)); truthy(t257661) ? t257661 : Value(1.0); }))); }))); })) - 0.02); double hy2_102212 = (num(({ double t257666 = ({ double t257665 = (num(({ const Value t257664 = get(m3_102206, NM(631), SITE(169554)); truthy(t257664) ? t257664 : Value(0.9); })) - 0.02); (t257665 + (std::cos(((num(get(get(m3_102206, NM(630), SITE(169555)), NM(636), SITE(169556))) * 0.6) + 0.04)) * 0.52)); }); add(Value(t257666), element(get(get(m3_102206, NM(630), SITE(169557)), NM(90), SITE(169558)), 1.0)); })) - 0.09); Value X_102213 = get(p_102210, NM(7), SITE(169559));
for (Walk t257667(listed({listed({G.INK3_1489, Value(0.028)}), listed({col_102209, Value(0.016)})})); t257667.next();) { const Value t257668 = listOf(t257667.now()); Value c2_102214 = element(t257668, 0.0); Value w_102215 = element(t257668, 1.0);
{
(void)({ const Value t257669 = c2_102214; set(X_102213, NM(158), t257669, SITE(169560)); t257669; });
(void)({ const Value t257672 = ({ const Value t257670 = p_102210; ({ const Value t257671[] = {w_102215}; invoke(t257670, NM(4), SITE(169561), t257671, uint32_t(1)); }); }); set(X_102213, NM(162), t257672, SITE(169562)); t257672; });
(void)({ const Value t257673 = X_102213; invoke(t257673, NM(159), SITE(169563), nullptr, uint32_t(0)); });
(void)({ const Value t257674 = X_102213; ({ const Value t257675[] = {Value(hx7_102211), Value(hy2_102212)}; invoke(t257674, NM(166), SITE(169564), t257675, uint32_t(2)); }); });
(void)({ const Value t257676 = X_102213; ({ const Value t257677[] = {Value((hx7_102211 - 0.1)), Value(0.25), Value((num(get(m3_102206, NM(7), SITE(169565))) - 0.15)), Value(0.02), Value((num(get(m3_102206, NM(7), SITE(169566))) - 0.7)), Value(0.012)}; invoke(t257676, NM(213), SITE(169567), t257677, uint32_t(6)); }); });
(void)({ const Value t257678 = X_102213; ({ const Value t257679[] = {Value((num(get(m3_102206, NM(7), SITE(169568))) - 1.4)), Value(0.0), add(to_102207, Value(0.5)), Value(0.02), to_102207, y_102208}; invoke(t257678, NM(213), SITE(169569), t257679, uint32_t(6)); }); });
(void)({ const Value t257680 = X_102213; invoke(t257680, NM(163), SITE(169570), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// at 162346
Value w19253(const Call& c) { Globals& G = *now_; (void)c;   const Value w_102434 = c.fn->held_()[0]; const Value x_102433 = c.fn->held_()[1]; const Value G16_102432 = c.fn->held_()[2]; const Value t0_102435 = c.fn->held_()[3];  Value t_102436 = c[0]; 
Value m3_102437 = ({ const Value t258083 = w_102434; ({ const Value t258084[] = {t_102436}; invoke(t258083, NM(53), SITE(169897), t258084, uint32_t(1)); }); });
if (equal(get(m3_102437, NM(113), SITE(169898)), TX(692))) {
(void)({ double t258086 = (num(x_102433) - 0.42); f5321(m3_102437, Value(t258086), Value(({ double t258085 = Jmin(1.25, (num(get(G16_102432, NM(428), SITE(169899))) * 0.72)); (t258085 + (0.06 * std::sin((num(t_102436) * 5.0)))); })), undefined); });
}
return made(SHAPE(2584), {m3_102437, (truthy(({ const Value t258087[] = {t_102436, add(t0_102435, Value(3.2)), add(t0_102435, Value(4.0))}; call(G.on9_5169, undefined, t258087, uint32_t(3)); })) ? listed({Value(function(w19254, "", 1, {t_102436, t0_102435, x_102433, G16_102432}, 2))}) : Value(array()))});
}
// function 162507
Value w19296(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102571 = c[0]; 
Value w_102572 = ({ const Value t258460[] = {TX(2879), get(get(c2_102571, NM(630), SITE(170190)), NM(447), SITE(170191))}; construct(G.Way2_4924, t258460, uint32_t(2)); });
(void)({ const Value t258467 = ({ const Value t258465 = ({ const Value t258463 = ({ const Value t258461 = w_102572; ({ const Value t258462[] = {Value((-1.0))}; invoke(t258461, NM(641), SITE(170192), t258462, uint32_t(1)); }); }); ({ const Value t258464[] = {TX(735), Value(5.4), made(SHAPE(104), {TX(59)})}; invoke(t258463, NM(920), SITE(170193), t258464, uint32_t(3)); }); }); ({ const Value t258466[] = {TX(920), Value(2.0), made(SHAPE(107), {TX(4308), TX(420)})}; invoke(t258465, NM(920), SITE(170194), t258466, uint32_t(3)); }); }); invoke(t258467, NM(75), SITE(170195), nullptr, uint32_t(0)); });
return made(SHAPE(2574), {get(w_102572, NM(122), SITE(170196)), listed({listed({Value(1.4), TX(2879), TX(16701)})}), Value(array()), Value(function(w19297, "at", 1, {w_102572}, 2))});
}
// turn 162790
Value w19348(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_102684 = c[0]; Value db5_102685 = c[1]; Value t_102686 = c[2]; Value len2_102687 = c[3]; 
if (!truthy(get(p_102684, NM(3645), SITE(170454)))) {
return undefined;
}
Value d_102688 = ({ const Value t258765 = self; invoke(t258765, NM(1267), SITE(170455), nullptr, uint32_t(0)); });
(void)({ const Value t258766 = p_102684; ({ const Value t258767[] = {Value((num(db5_102685) - (5.0 * num(d_102688)))), t_102686}; invoke(t258766, NM(3644), SITE(170456), t258767, uint32_t(2)); }); });
{ Value q2_102689 = add(Value(0.5), ({ const Value t258771 = self; invoke(t258771, NM(1267), SITE(170458), nullptr, uint32_t(0)); }));
for (; less(q2_102689, len2_102687, 0); (void)(q2_102689 = ({ Value t258769 = q2_102689; add(t258769, Value((0.8 + (1.2 * num(({ const Value t258768 = self; invoke(t258768, NM(1267), SITE(170457), nullptr, uint32_t(0)); })))))); }))) {
{
Value w_102690 = (less(({ const Value t258773 = self; invoke(t258773, NM(1267), SITE(170460), nullptr, uint32_t(0)); }), Value(0.35), 0) ? d_102688 : ({ const Value t258772 = self; invoke(t258772, NM(1267), SITE(170459), nullptr, uint32_t(0)); }));
(void)({ const Value t258774 = p_102684; ({ const Value t258775[] = {Value((num(db5_102685) - (5.0 * num(d_102688)))), add(t_102686, q2_102689)}; invoke(t258774, NM(3645), SITE(170461), t258775, uint32_t(2)); }); });
(void)({ const Value t258776 = p_102684; ({ const Value t258777[] = {Value((num(db5_102685) - (5.0 * num(w_102690)))), add(add(t_102686, q2_102689), Value(0.3))}; invoke(t258776, NM(3645), SITE(170462), t258777, uint32_t(2)); }); });
(void)(d_102688 = w_102690);
}
} }
return undefined;
}
// duck 162993
Value w19365(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(get(G.voice2_5189, NM(101), SITE(170569)), NM(177), SITE(170570))) ? ({ const Value t258878[] = {Value(G.UNDER3_5198)}; call(G.db4_5194, undefined, t258878, uint32_t(1)); }) : Value(1.0));
}
// begin 163125
Value w19391(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_102803 = c[0]; Value v_102804 = c[1]; 
Value lag_102805 = ({ const Value t259113 = ({ const Value t259112 = get(c2_102803, NM(3963), SITE(170748)); truthy(t259112) ? t259112 : get(c2_102803, NM(3964), SITE(170749)); }); truthy(t259113) ? t259113 : Value(0.0); }); double w_102806 = (({ Value t259115 = ({ const Value t259114 = v_102804; invoke(t259114, NM(2706), SITE(170750), nullptr, uint32_t(0)); }); (num(t259115) - num(get(get(v_102804, NM(551), SITE(170751)), NM(182), SITE(170752)))); }) - num(lag_102805)); Value g_102807 = ({ const Value t259116 = c2_102803; invoke(t259116, NM(3637), SITE(170753), nullptr, uint32_t(0)); }); Value p_102808 = ({ Value t259118; t259118 = ({ const Value t259119 = c2_102803; const Value t259120 = get(t259119, NM(3647), SITE(170754)); if (t259120.none()) goto L259117; call(t259120, t259119, nullptr, uint32_t(0)); }); L259117: t259118; }); Value s2_102809 = ({ const Value t259121 = c2_102803; invoke(t259121, NM(3642), SITE(170755), nullptr, uint32_t(0)); }); double from3_102810 = Jmax(0.0, (-w_102806)); Value a2_102811 = add(get(c2_102803, NM(3619), SITE(170756)), Value(Jmax(0.0, w_102806)));
(void)({ const Value t259124 = ({ const Value t259122 = get(self, NM(3959), SITE(170757)); ({ const Value t259123[] = {get(v_102804, NM(115), SITE(170758))}; invoke(t259122, NM(176), SITE(170759), t259123, uint32_t(1)); }); }); set(s2_102809, NM(1659), t259124, SITE(170760)); t259124; });
if (truthy(get(get(v_102804, NM(551), SITE(170761)), NM(935), SITE(170762)))) {
{
(void)({ const bool t259125 = true; set(s2_102809, NM(935), Value(t259125), SITE(170763)); t259125; });
(void)({ const Value t259126 = get(get(v_102804, NM(551), SITE(170766)), NM(935), SITE(170767)); const Value t259127 = listOf(t259126); ({ const Value t259128 = element(t259127, 0.0); set(s2_102809, NM(3651), t259128, SITE(170764)); t259128; }); ({ const Value t259129 = element(t259127, 1.0); set(s2_102809, NM(3652), t259129, SITE(170765)); t259129; }); t259126; });
}
}
if ((!truthy(get(get(v_102804, NM(551), SITE(170768)), NM(935), SITE(170769))) && less(Value(from3_102810), get(get(v_102804, NM(551), SITE(170770)), NM(77), SITE(170771)), 3))) {
{
(void)({ const bool t259130 = true; set(v_102804, NM(926), Value(t259130), SITE(170772)); t259130; });
(void)({ const Value t259131 = null; set(v_102804, NM(843), t259131, SITE(170773)); t259131; });
return undefined;
}
}
Value mid5_102812 = ({ const bool t259132 = (from3_102810 > 0.02); t259132 ? Value(t259132) : get(get(v_102804, NM(551), SITE(170774)), NM(935), SITE(170775)); });
(void)({ const Value t259133 = get(g_102807, NM(624), SITE(170776)); ({ const Value t259134[] = {(truthy(mid5_102812) ? Value(0.0) : get(v_102804, NM(474), SITE(170777))), a2_102811}; invoke(t259133, NM(3644), SITE(170778), t259134, uint32_t(2)); }); });
if (truthy(mid5_102812)) {
(void)({ const Value t259135 = get(g_102807, NM(624), SITE(170779)); ({ const Value t259136[] = {get(v_102804, NM(474), SITE(170780)), add(a2_102811, Value(0.03))}; invoke(t259135, NM(3645), SITE(170781), t259136, uint32_t(2)); }); });
}
if (truthy(get(get(v_102804, NM(112), SITE(170782)), NM(542), SITE(170783)))) {
{
Value f3_102814 = ({ const Value t259137 = c2_102803; invoke(t259137, NM(3638), SITE(170784), nullptr, uint32_t(0)); });
(void)({ const Value t259138 = TX(13989); set(f3_102814, NM(89), t259138, SITE(170785)); t259138; });
(void)({ Value t259140 = get(f3_102814, NM(3639), SITE(170788)); ({ const double t259139 = ((5200.0 * (1.0 - num(get(get(v_102804, NM(112), SITE(170786)), NM(542), SITE(170787))))) + 700.0); set(t259140, NM(495), Value(t259139), SITE(170789)); t259139; }); });
(void)({ const double t259141 = 0.5; set(get(f3_102814, NM(1152), SITE(170790)), NM(495), Value(t259141), SITE(170791)); t259141; });
(void)({ const Value t259142 = s2_102809; ({ const Value t259143[] = {f3_102814}; invoke(t259142, NM(3629), SITE(170792), t259143, uint32_t(1)); }); });
(void)({ const Value t259144 = f3_102814; ({ const Value t259145[] = {g_102807}; invoke(t259144, NM(3629), SITE(170793), t259145, uint32_t(1)); }); });
}
} else {
(void)({ const Value t259146 = s2_102809; ({ const Value t259147[] = {g_102807}; invoke(t259146, NM(3629), SITE(170794), t259147, uint32_t(1)); }); });
}
Value to_102813 = ({ const Value t259148 = self; ({ const Value t259149[] = {c2_102803}; invoke(t259148, NM(922), SITE(170795), t259149, uint32_t(1)); }); });
if (truthy(p_102808)) {
{
(void)({ Value t259151 = get(p_102808, NM(738), SITE(170797)); ({ const Value t259150 = get(v_102804, NM(53), SITE(170796)); set(t259151, NM(495), t259150, SITE(170798)); t259150; }); });
(void)({ const Value t259152 = g_102807; ({ const Value t259153[] = {p_102808}; invoke(t259152, NM(3629), SITE(170799), t259153, uint32_t(1)); }); });
}
}
(void)({ const Value t259155 = ({ const Value t259154 = p_102808; truthy(t259154) ? t259154 : g_102807; }); ({ const Value t259156[] = {get(to_102813, NM(350), SITE(170800))}; invoke(t259155, NM(3629), SITE(170801), t259156, uint32_t(1)); }); });
if (truthy(get(to_102813, NM(488), SITE(170802)))) {
(void)({ const Value t259157 = g_102807; ({ const Value t259158[] = {get(to_102813, NM(488), SITE(170803))}; invoke(t259157, NM(3629), SITE(170804), t259158, uint32_t(1)); }); });
}
(void)({ const Value t259159 = Value(function(w19392, "", 0, {v_102804, s2_102809, g_102807, p_102808}, 2)); set(s2_102809, NM(3649), t259159, SITE(170805)); t259159; });
(void)({ const Value t259160 = s2_102809; ({ const Value t259161[] = {a2_102811, Value(from3_102810)}; invoke(t259160, NM(930), SITE(170806), t259161, uint32_t(2)); }); });
(void)({ const Value t259162 = global(NM(50), SITE(170807)); ({ const Value t259163[] = {v_102804, made(SHAPE(2650), {s2_102809, g_102807, a2_102811, Value(from3_102810), c2_102803})}; invoke(t259162, NM(427), SITE(170808), t259163, uint32_t(2)); }); });
return undefined;
}
// function 163628
Value w19460(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value id_102984 = c[0]; 
return ({ const Value t260001 = ({ Value t259999; t259999 = ({ const Value t260000 = element(get(self, NM(1324), SITE(171695)), id_102984); if (t260000.none()) goto L259998; get(t260000, NM(115), SITE(171696)); }); L259998: t259999; }); truthy(t260001) ? t260001 : Value(0.0); });
}
// smoke 163851
Value w19495(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103129 = c[0]; Value V3_103130 = c[1]; Value q2_103131 = c[2]; 
Value k_103132 = get(V3_103130, NM(135), SITE(172137)); Value G16_103133 = get(self, NM(425), SITE(172138)); Value all6_103134 = ({ const Value t260442[] = {get(get(self, NM(551), SITE(172139)), NM(110), SITE(172140))}; call(G.pipesOf2_1586, undefined, t260442, uint32_t(1)); }); Value up6_103135 = ({ const Value t260443[] = {get(get(self, NM(551), SITE(172141)), NM(110), SITE(172142))}; call(G.stubs_1587, undefined, t260443, uint32_t(1)); });
{ double n3_103136 = 0.0;
for (; ({ double t260445 = n3_103136; (t260445 < (truthy(up6_103135) ? 18.0 : 9.0)); }); (n3_103136 = (n3_103136 + 1.0))) {
{
Value E2_103137 = (truthy(up6_103135) ? element(all6_103134, ({ double t260446 = n3_103136; Jmod(t260446, num(lengthOf(all6_103134, SITE(172143)))); })) : ({ Value t260448; t260448 = ({ const Value t260449 = all6_103134; if (t260449.none()) goto L260447; element(t260449, 0.0); }); L260447: t260448; })); Value ex_103138 = (truthy(E2_103137) ? get(E2_103137, NM(7), SITE(172144)) : get(G16_103133, NM(534), SITE(172145))); Value ey_103139 = (truthy(E2_103137) ? get(E2_103137, NM(8), SITE(172146)) : Value(0.3));
double f3_103140 = ({ double t260450 = (num(get(q2_103131, NM(122), SITE(172147))) * 0.55); (t260450 - ((truthy(up6_103135) ? double(i32(n3_103136) >> (u32(1.0) & 31)) : n3_103136) * 0.09)); });
if (((f3_103140 < 0.0) || (f3_103140 > 1.4))) {
continue;
}
(void)({ double t260455 = ({ Value t260453 = ({ const Value t260451 = V3_103130; ({ const Value t260452[] = {ex_103138}; invoke(t260451, NM(83), SITE(172148), t260452, uint32_t(1)); }); }); (num(t260453) - ((0.15 + (f3_103140 * 1.1)) * num(k_103132))); }); double t260456 = ({ Value t260454 = get(V3_103130, NM(8), SITE(172149)); (num(t260454) - (num(add(ey_103139, Value((f3_103140 * 0.55)))) * num(k_103132))); }); double t260457 = ((0.1 + (f3_103140 * 0.42)) * num(k_103132)); Value t260458 = listed({Value(190.0), Value(192.0), Value(190.0)}); f66(x_103129, Value(t260455), Value(t260456), t260457, t260458, Value((0.5 * (1.0 - (f3_103140 / 1.4)))), Value(n3_103136)); });
}
} }
return undefined;
}
// function 164032
Value w19546(const Call& c) { (void)c;   const Value id_103239 = c.fn->held_()[0];  Value c3_103254 = c[0]; 
return Value(({ Value t260827 = get(c3_103254, NM(49), SITE(172485)); equal(t260827, Value(num(id_103239))); }));
}
// step 164707
Value w19646(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value dt_103502 = c[0]; 
if (!truthy(({ const Value t261316 = self; invoke(t261316, NM(1186), SITE(172904), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value r_103503 = get(self, NM(336), SITE(172905)); Value a2_103504 = get(r_103503, NM(851), SITE(172906));
(void)({ const Value t261317[] = {dt_103502}; call(superGet(HOMECLASS, NM(397), false, self), self, t261317, uint32_t(1)); });
if (truthy(({ const Value t261320 = ({ const Value t261318 = get(r_103503, NM(942), SITE(172907)); !truthy(t261318) ? t261318 : Value(less(a2_103504, get(r_103503, NM(942), SITE(172908)), 0)); }); !truthy(t261320) ? t261320 : Value(({ Value t261319 = get(r_103503, NM(851), SITE(172909)); less(t261319, get(r_103503, NM(942), SITE(172910)), 3); })); }))) {
(void)({ Value t261322; t261322 = ({ const Value t261323 = get(self, NM(3616), SITE(172911)); const Value t261324 = get(t261323, NM(1834), SITE(172912)); if (t261324.none()) goto L261321; ({ const Value t261325[] = {Value(false)}; call(t261324, t261323, t261325, uint32_t(1)); }); }); L261321: t261322; });
}
return undefined;
}
// way 165502
Value w19756(const Call& c) { Globals& G = *now_; (void)c;     Value c2_103958 = c[0]; 
Value t_103959 = get(c2_103958, NM(122), SITE(173591)); Value A3_103960 = ({ Value t262524 = G.ART_1313; element(t262524, get(get(get(c2_103958, NM(217), SITE(173592)), NM(1954), SITE(173593)), NM(110), SITE(173594))); }); double wb_103961 = ({ Value t262525 = get(element(get(A3_103960, NM(580), SITE(173595)), 1.0), NM(7), SITE(173596)); (num(t262525) - num(get(element(get(A3_103960, NM(580), SITE(173597)), 0.0), NM(7), SITE(173598)))); }); double X12_103962 = ({ Value t262528 = ({ Value t262526 = add(get(G.TRUCK2_5327, NM(997), SITE(173599)), Value(wb_103961)); add(t262526, get(element(get(A3_103960, NM(580), SITE(173600)), 0.0), NM(7), SITE(173601))); }); (num(t262528) - (num(({ Value t262527 = get(A3_103960, NM(534), SITE(173602)); add(t262527, get(A3_103960, NM(532), SITE(173603))); })) / 2.0)); }); double X02_103963 = ((X12_103962 - (num(get(c2_103958, NM(167), SITE(173604))) / 2.0)) - 9.0); Value u_103964 = ({ const Value t262529[] = {Value(({ double t262531 = (num(t_103959) - G.COME_5322); (t262531 / ({ double t262530 = G.STOP2_5323; (t262530 - G.COME_5322); })); }))}; call(G.clamp46_5280, undefined, t262529, uint32_t(1)); }); Value v_103965 = ({ const Value t262532[] = {Value(({ double t262534 = (num(t_103959) - G.GO4_5325); (t262534 / ({ double t262533 = G.OFF2_5326; (t262533 - G.GO4_5325); })); }))}; call(G.clamp46_5280, undefined, t262532, uint32_t(1)); }); Value X_103966 = (less(t_103959, Value(G.GO4_5325), 0) ? ({ const Value t262535[] = {Value(X02_103963), Value(X12_103962), Value((1.0 - Jpow((1.0 - num(u_103964)), 2.3)))}; call(G.mix34_5281, undefined, t262535, uint32_t(3)); }) : Value((X12_103962 + ({ double t262536 = ((num(get(c2_103958, NM(167), SITE(173605))) / 2.0) + 6.0); (t262536 * Jpow(num(v_103965), 2.1)); })))); double lift6_103967 = ((0.34 * (1.0 - num(({ const Value t262537[] = {t_103959, Value((G.STOP2_5323 + 0.35)), Value(G.DOWN2_5324)}; call(G.st_5283, undefined, t262537, uint32_t(3)); })))) + 0.09); double arm3_103968 = ({ double t262539 = (lift6_103967 * (less(t_103959, Value(G.DOWN2_5324), 0) ? 1.0 : 1.0)); (t262539 + (0.12 * num(({ const Value t262538[] = {t_103959, Value((G.GO4_5325 - 0.5)), Value((G.GO4_5325 + 0.3))}; call(G.st_5283, undefined, t262538, uint32_t(3)); })))); });
return made(SHAPE(2699), {A3_103960, Value(wb_103961), X_103966, Value(X12_103962), Value(X02_103963), Value(arm3_103968), Value(Jmax(0.0, (lift6_103967 - 0.09))), Value(less(t_103959, Value(G.DOWN2_5324), 1)), Value((less(t_103959, Value(G.COME_5322), 1) && less(t_103959, Value((G.OFF2_5326 + 0.2)), 0)))});
}
// function 165913
Value w19810(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value L3_104097 = c.fn->held_()[0]; const bool low9_104094 = truthy(c.fn->held_()[1]); const double col_104096 = num(c.fn->held_()[2]); const Value h4_104092 = c.fn->held_()[3]; const double foot8_104098 = num(c.fn->held_()[4]);  Value id_104108 = c[0]; Value i_104109 = c[1]; 
Value s2_104110 = get(element(get(self, NM(3985), SITE(174112)), id_104108), NM(22), SITE(174113)); double y02_104111 = (num(get(L3_104097, NM(13), SITE(174114))) - (low9_104094 ? 2.0 : 8.0));
(void)({ const Value t263073 = global(NM(50), SITE(174115)); ({ const Value t263074[] = {s2_104110, made(SHAPE(2708), {add(Value(((num(i_104109) * col_104096) + 3.0)), TX(8)), add(Value((col_104096 - 6.0)), TX(8)), add(Value(y02_104111), TX(8)), add(Value((((num(h4_104092) - foot8_104098) - y02_104111) - 2.0)), TX(8))})}; invoke(t263073, NM(427), SITE(174116), t263074, uint32_t(2)); }); });
return undefined;
}
// function 166475
Value w19882(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value u_104497 = c.fn->held_()[0];  Value p2_104536 = c[0]; 
(void)({ const Value t264040 = ({ const Value t264039[] = {p2_104536, G.NAME_5354, u_104497, TX(17148), Value(0.0026)}; call(G.inked_5352, undefined, t264039, uint32_t(5)); }); set(self, NM(239), t264040, SITE(174897)); t264040; });
return undefined;
}
// slips 166880
Value w19933(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104674 = c[0]; 
Value l_104675 = (truthy(lengthOf(get(get(self, NM(630), SITE(175257)), NM(1988), SITE(175258)), SITE(175259))) ? get(get(self, NM(630), SITE(175251)), NM(1988), SITE(175252)) : (truthy(get(get(self, NM(217), SITE(175255)), NM(3812), SITE(175256))) ? listed({listed({Value((-9.0)), TX(17192), Value((-num(get(get(self, NM(217), SITE(175253)), NM(3812), SITE(175254)))))})}) : Value(array()))); Value n3_104676 = lengthOf(l_104675, SITE(175260)); double gap3_104677 = Jmin(0.185, ((G.WIDE13_5367 - 0.03) / Jmax(1.0, num(n3_104676)))); Value size2_104678 = ({ const Value t264469[] = {Value(({ double t264471 = (14.0 * Jmin(2.0, num(({ const Value t264470 = get(self, NM(2587), SITE(175261)); truthy(t264470) ? t264470 : Value(1.0); })))); (t264471 / num(get(self, NM(135), SITE(175262)))); })), Value(0.03), Value(0.042)}; call(G.clamp48_5362, undefined, t264469, uint32_t(3)); });
(void)({ const Value t264472 = l_104675; ({ const Value t264473[] = {Value(function(w19934, "", 2, {n3_104676, Value(gap3_104677), p_104674, size2_104678, self}, 2))}; invoke(t264472, NM(21), SITE(175263), t264473, uint32_t(1)); }); });
return undefined;
}
// function 167542
Value w20028(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105127 = c.fn->held_()[0];  Value p2_105139 = c[0]; 
return ({ const Value t265501 = p2_105139; ({ const Value t265502[] = {get(q2_105127, NM(110), SITE(175838)), Value(((-num(({ const Value t265503[] = {q2_105127}; call(G.mid4_5421, undefined, t265503, uint32_t(1)); }))) * 1.05)), Value((-0.04)), Value(1.06), made(SHAPE(825), {Value(0.0), Value(1.0)})}; invoke(t265501, NM(928), SITE(175839), t265502, uint32_t(5)); }); });
}
// function 168298
Value w20147(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105443 = c[0]; 
(void)({ const Value t266367 = p2_105443; ({ const Value t266368[] = {Value((-0.2)), Value(0.0), Value(0.42), Value(0.36), TX(17374), G.INK20_5408, Value(0.01)}; invoke(t266367, NM(126), SITE(176184), t266368, uint32_t(7)); }); });
(void)({ const Value t266369 = p2_105443; ({ const Value t266370[] = {Value((-0.17)), Value(0.1), Value(0.36), Value(0.04), TX(4104), Value(0.0)}; invoke(t266369, NM(126), SITE(176185), t266370, uint32_t(6)); }); });
return undefined;
}
// function 168760
Value w20228(const Call& c) { (void)c;   const Value E2_105653 = c.fn->held_()[0]; const Value t_105655 = c.fn->held_()[1];  Value p2_105662 = c[0]; 
return ({ const Value t267008 = E2_105653; ({ const Value t267009[] = {p2_105662, t_105655}; invoke(t267008, NM(479), SITE(176513), t267009, uint32_t(2)); }); });
}
// tower 169656
Value w20347(const Call& c) { (void)c;      
return made(SHAPE(2782), {Value(5.8), Value(0.5), listed({Value(226.0), Value(218.0), Value(206.0)}), listed({listed({Value(0.6), TX(4586), Value((-15.0)), Value(0.8), Value(0.8)}), listed({Value(2.6), TX(4719), Value((-13.0)), Value(0.8), Value(0.7)})}), Value(function(w20348, "back", 3, {}, 2)), Value(function(w20349, "live", 3, {}, 2)), Value(function(w20350, "over", 1, {}, 2))});
}
// live 169781
Value w20368(const Call& c) { Globals& G = *now_; (void)c;     Value p_106104 = c[0]; Value t_106105 = c[1]; Value q2_106106 = c[2]; 
(void)({ const Value t268163 = q2_106106; ({ const Value t268164[] = {p_106104, t_106105, TX(14545), Value(0.72), made(SHAPE(2789), {Value(1.0), TX(1009), TX(623)}), Value((-0.02))}; invoke(t268163, NM(1971), SITE(177042), t268164, uint32_t(6)); }); });
(void)({ const Value t268165 = q2_106106; ({ const Value t268166[] = {p_106104, t_106105, TX(14541), Value(2.68), made(SHAPE(2790), {Value((-1.0)), Value(1.0), TX(866)})}; invoke(t268165, NM(1971), SITE(177043), t268166, uint32_t(5)); }); });
(void)({ const Value t268167[] = {p_106104, t_106105, Value(1.88), Value(0.88), Value(2.0)}; call(G.steam3_5426, undefined, t268167, uint32_t(5)); });
(void)({ const Value t268168[] = {p_106104, t_106105, Value(3.98), Value(1.02), Value(3.0)}; call(G.steam3_5426, undefined, t268168, uint32_t(5)); });
return undefined;
}
// tint 169954
Value w20398(const Call& c) { (void)c;     Value c2_106182 = c[0]; 
return c2_106182;
}
// lineday 170022
Value w20411(const Call& c) { (void)c;      
return made(SHAPE(2786), {listed({Value(1.1), Value(0.55), Value(0.36)}), Value(8.6), Value(0.7), listed({Value(240.0), Value(232.0), Value(216.0)}), listed({listed({Value(1.0), TX(17788), Value((-16.0)), Value(0.3), Value(0.8)})}), Value(function(w20412, "back", 3, {}, 2)), Value(function(w20413, "live", 3, {}, 2))});
}
// at14 170224
Value f20442(Value i_106292, Value back5_106288) { Globals& G = *now_; 
return ({ const Value t268781[] = {Value(1.6), Value(5.7), Value((less(lengthOf(back5_106288, SITE(177302)), Value(1.0), 1) ? (num(i_106292) / (num(lengthOf(back5_106288, SITE(177301))) - 1.0)) : 0.5))}; call(G.mix39_5465, undefined, t268781, uint32_t(3)); });
}
// function 170681
Value w20528(const Call& c) { Globals& G = *now_; (void)c;   const Value t_106570 = c.fn->held_()[0];  Value p2_106574 = c[0]; Value h4_106575 = c[1]; 
return ({ const Value t269439[] = {p2_106574, add(element(h4_106575, 0.0), Value(0.1)), element(h4_106575, 1.0), Value(0.95), t_106570, Value(1.0)}; call(G.helmet2_5521, undefined, t269439, uint32_t(6)); });
}
// live 170794
Value w20555(const Call& c) { Globals& G = *now_; (void)c;     Value p_106654 = c[0]; Value t_106655 = c[1]; Value q3_106656 = c[2]; 
double y_106657 = (num(get(q3_106656, NM(200), SITE(177698))) * 0.22); bool fence_106658 = (equal(get(q3_106656, NM(917), SITE(177699)), TX(13714)) && less(({ const Value t269608[] = {q3_106656, t_106655}; call(G.now3_5512, undefined, t269608, uint32_t(2)); }), Value(0.4), 1)); Value what_106659 = (equal(get(q3_106656, NM(917), SITE(177700)), TX(8774)) ? ({ const Value t269609[] = {({ const Value t269610[] = {q3_106656, t_106655}; call(G.now3_5512, undefined, t269610, uint32_t(2)); }), Value(0.3), Value(0.9)}; call(G.st3_5365, undefined, t269609, uint32_t(3)); }) : Value(0.0));
(void)({ const Value t269611[] = {p_106654, Value(1.24), Value((y_106657 - 0.1)), Value((-0.12)), Value(function(w20556, "", 1, {}, 2))}; call(G.slipOf_5522, undefined, t269611, uint32_t(5)); });
(void)({ double t269617 = (num(({ const Value t269612[] = {q3_106656, Value(1.25)}; call(G.pit2_5510, undefined, t269612, uint32_t(2)); })) - 0.04); f5983(p_106654, TX(2451), 0.56, Value(t269617), 1.25, made(SHAPE(2841), {t_106655, TX(919), (fence_106658 ? listed({Value(0.1), Value((-0.5))}) : listed({Value(0.24), Value((-0.34))})), TX(4673), (fence_106658 ? Value(0.0) : Value(function(w20557, "", 2, {}, 2))), ({ const Value t269613 = q3_106656; ({ const Value t269614[] = {TX(2451), t_106655}; invoke(t269613, NM(2281), SITE(177701), t269614, uint32_t(2)); }); }), (fence_106658 ? TX(2) : (truthy(({ const Value t269615 = q3_106656; ({ const Value t269616[] = {TX(2451), t_106655}; invoke(t269615, NM(2281), SITE(177702), t269616, uint32_t(2)); }); })) ? TX(2) : TX(2717))), Value((truthy(what_106659) ? 1.0 : (-0.2))), (truthy(what_106659) ? TX(4646) : TX(4645)), Value((fence_106658 ? (-0.06) : 0.05))})); });
if (truthy(what_106659)) {
(void)({ const Value t269618 = p_106654; ({ const Value t269619[] = {Value(1.52), Value(((y_106657 - 0.02) + (0.3 * (1.0 - num(what_106659))))), Value(function(w20559, "", 1, {}, 2))}; invoke(t269618, NM(431), SITE(177703), t269619, uint32_t(3)); }); });
}
(void)({ const Value t269620[] = {p_106654, t_106655, Value(0.98), Value((num(get(q3_106656, NM(200), SITE(177704))) - 0.12)), Value(0.12), Value(1.4)}; call(G.moth_5460, undefined, t269620, uint32_t(6)); });
return undefined;
}
// function 170965
Value w20589(const Call& c) { Globals& G = *now_; (void)c;     Value p_106763 = c[0]; Value w_106764 = c[1]; Value h4_106765 = c[2]; 
(void)({ const Value t269878[] = {p_106763, w_106764, h4_106765, TX(17748), TX(18002)}; call(G.night10_5427, undefined, t269878, uint32_t(5)); });
for (Walk t269879(listed({listed({Value(0.1), Value(0.7), Value(0.06)}), listed({Value(0.62), Value(0.8), Value(0.04)}), listed({Value(0.58), Value(0.3), Value(0.07)})})); t269879.next();) { const Value t269880 = listOf(t269879.now()); Value a2_106766 = element(t269880, 0.0); Value b_106767 = element(t269880, 1.0); Value r_106768 = element(t269880, 2.0);
(void)({ const Value t269881 = p_106763; ({ const Value t269882[] = {a2_106766, Value((num(h4_106765) * num(b_106767))), r_106768, TX(18003), Value(0.0)}; invoke(t269881, NM(112), SITE(177828), t269882, uint32_t(5)); }); });
}
return undefined;
}
// function 171448
Value w20673(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_107019 = c.fn->held_()[0];  const Value t270573 = listOf(c[0]); Value w_107020 = element(t270573, 0.0); Value t_107021 = element(t270573, 1.0); 
return glue({TX(2700), (truthy(w_107020) ? glue({TX(13848), ({ const Value t270574[] = {({ const Value t270575[] = {w_107020}; call(G.NAME2_5530, undefined, t270575, uint32_t(1)); })}; call(h4_107019, undefined, t270574, uint32_t(1)); }), TX(18069)}) : TX(2)), ({ const Value t270576[] = {t_107021}; call(h4_107019, undefined, t270576, uint32_t(1)); }), TX(2642)});
}
// function 171531
Value w20685(const Call& c) { (void)c;   const Value k_107038 = c.fn->held_()[0];  Value c3_107040 = c[0]; 
return Value(equal(get(c3_107040, NM(135), SITE(178521)), k_107038));
}
// seen 171811
Value w20735(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_107104 = c[0]; Value was_107105 = c[1]; Value next3_107106 = c[2]; Value show4_107107 = c[3]; 
Value l_107108 = f5969(a2_107104, was_107105, next3_107106, show4_107107);
for (Walk t271063(l_107108); t271063.next();) { Value f3_107109 = t271063.now();
(void)f5975(get(get(self, NM(3520), SITE(178866)), NM(1516), SITE(178867)), next3_107106, f3_107109);
}
if (truthy(lengthOf(l_107108, SITE(178868)))) {
(void)({ const Value t271064 = l_107108; set(self, NM(494), t271064, SITE(178869)); t271064; });
}
return l_107108;
}
// pics 172030
Value w20756(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t271367 = ({ const Value t271365 = get(self, NM(324), SITE(179252)); ({ const Value t271366[] = {TX(18135)}; invoke(t271365, NM(2369), SITE(179253), t271366, uint32_t(1)); }); }); ({ const Value t271368[] = {Value(function(w20757, "", 1, {}, 2))}; invoke(t271367, NM(21), SITE(179254), t271368, uint32_t(1)); }); });
return undefined;
}
// function 172147
Value w20817(const Call& c) { (void)c;     Value g_107288 = c[0]; 
return Value(!truthy(get(g_107288, NM(2049), SITE(179778))));
}
// function 172287
Value w20890(const Call& c) { (void)c;     Value f3_107448 = c[0]; 
return Value(!equal(element(f3_107448, 0.0), TX(3646)));
}
// function 172860
Value w20961(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t272874 = G.pa_5561; ({ const Value t272875[] = {Value(0.0), TX(62)}; invoke(t272874, NM(965), SITE(180711), t272875, uint32_t(2)); }); });
}
// nosOn 173205
Value w20975(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((less(get(get(get(G.S36_5579, NM(928), SITE(180843)), NM(2112), SITE(180844)), NM(2046), SITE(180845)), Value(0.0), 1) && !truthy(call(G.off2_5712, undefined, nullptr, uint32_t(0)))) && !(equal(get(G.S36_5579, NM(1017), SITE(180846)), TX(38)) && equal(call(G.phase_5739, undefined, nullptr, uint32_t(0)), Value(0.0)))));
}
// function 173799
Value w21077(const Call& c) { Globals& G = *now_; (void)c;   Box* x02_107673 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* y02_107674 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* t0_107675 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value e_107676 = c[0]; 
(void)(x02_107673->v = get(e_107676, NM(2349), SITE(181317)));
(void)(y02_107674->v = get(e_107676, NM(2350), SITE(181318)));
(void)(t0_107675->v = ({ const Value t273477[] = {e_107676}; call(G.fingerTime_46, undefined, t273477, uint32_t(1)); }));
return undefined;
}
// function 174249
Value w21208(const Call& c) { Globals& G = *now_; (void)c;     Value k_107836 = c[0]; 
return ({ const Value t274171 = ({ const Value t274168 = G.TOUCH_5813; ({ const Value t274169[] = {k_107836}; invoke(t274168, NM(277), SITE(181995), t274169, uint32_t(1)); }); }); truthy(t274171) ? t274171 : Value(({ Value t274170 = element(get(G.S36_5579, NM(2357), SITE(181996)), k_107836); equal(t274170, element(G.CONTROLS_5577, k_107836)); })); });
}
// point 174805
Value w21289(const Call& c) { Globals& G = *now_; (void)c;     Value e_107906 = c[0]; 
(void)({ Value t274593; t274593 = ({ const Value t274595 = ({ const Value t274594 = G.focusOn_5838; if (t274594.none()) goto L274592; get(t274594, NM(18), SITE(182359)); }); ({ const Value t274596[] = {TX(93)}; invoke(t274595, NM(2372), SITE(182360), t274596, uint32_t(1)); }); }); L274592: t274593; });
(void)(G.focusOn_5838 = e_107906);
if (truthy(e_107906)) {
{
(void)({ const Value t274597 = get(e_107906, NM(18), SITE(182361)); ({ const Value t274598[] = {TX(93)}; invoke(t274597, NM(232), SITE(182362), t274598, uint32_t(1)); }); });
(void)({ const Value t274599 = e_107906; ({ const Value t274600[] = {made(SHAPE(2691), {Value(true)})}; invoke(t274599, NM(3409), SITE(182363), t274600, uint32_t(1)); }); });
(void)({ const Value t274601 = e_107906; ({ const Value t274602[] = {made(SHAPE(2255), {TX(13842), TX(13842)})}; invoke(t274601, NM(3551), SITE(182364), t274602, uint32_t(1)); }); });
}
}
return undefined;
}
// function 175616
Value w21359(const Call& c) { (void)c;     Value q2_107967 = c[0]; 
return (truthy(({ Value t274810; t274810 = ({ const Value t274811 = get(q2_107967, NM(1472), SITE(182580)); if (t274811.none()) goto L274809; get(t274811, NM(2401), SITE(182581)); }); L274809: t274810; })) ? get(get(get(q2_107967, NM(1472), SITE(182574)), NM(480), SITE(182575)), NM(3), SITE(182576)) : get(get(get(q2_107967, NM(77), SITE(182577)), NM(480), SITE(182578)), NM(3), SITE(182579)));
}
void endOf46() {}
extern const Place PLACES46[] = {{(const void*)w100, "leafwork.js:36 function"},
{(const void*)f224, "germanydom.js:35 narrow"},
{(const void*)w281, "germanyland.js:114 r"},
{(const void*)w287, "germanyland.js:128 function"},
{(const void*)f321, "road.js:121 place9"},
{(const void*)f363, "road.js:20 keep4"},
{(const void*)f364, "road.js:23 order3"},
{(const void*)f389, "road.js:46 joint3"},
{(const void*)f417, "road.js:183 made4"}, {(const void*)w417, "road.js:183 made4"},
{(const void*)f465, "roadfine.js:65 bone2"},
{(const void*)w588, "figure.js:210 rag"},
{(const void*)f669, "fauna.js:183 head6"},
{(const void*)w738, "roadbeasts.js:46 function"},
{(const void*)w790, "stationroom.js:97 function"},
{(const void*)g894, "stationlocal.js:13 hop"}, {(const void*)w894, "stationlocal.js:13 hop"},
{(const void*)g907, "stationlocal.js:56 function"}, {(const void*)w907, "stationlocal.js:56 function"},
{(const void*)w942, "stationlocal.js:71 function"},
{(const void*)g1055, "stationlocal.js:142 function"}, {(const void*)w1055, "stationlocal.js:142 function"},
{(const void*)g1136, "stationwild.js:30 function"}, {(const void*)w1136, "stationwild.js:30 function"},
{(const void*)g1248, "stationrest.js:44 each"}, {(const void*)w1248, "stationrest.js:44 each"},
{(const void*)g1314, "stationrest.js:73 function"}, {(const void*)w1314, "stationrest.js:73 function"},
{(const void*)g1419, "stationmoon.js:23 function"}, {(const void*)w1419, "stationmoon.js:23 function"},
{(const void*)f1570, "carart.js:1178 trace2"},
{(const void*)f1576, "carart.js:1193 at14"},
{(const void*)w1695, "carart.js:1483 function"},
{(const void*)f1837, "roadpaint.js:15 surface"},
{(const void*)f2023, "roadview.js:369 dim12"},
{(const void*)w2112, "roadview.js:531 function"},
{(const void*)f2145, "roadview.js:608 cutOf"},
{(const void*)w2148, "roadview.js:612 function"},
{(const void*)f2197, "roadview.js:718 curb2"},
{(const void*)f2216, "roadview.js:160 PX"}, {(const void*)w2216, "roadview.js:160 PX"},
{(const void*)f2221, "roadview.js:166 part"},
{(const void*)f2261, "roadview.js:258 signAt"},
{(const void*)f2267, "roadview.js:264 blocked"}, {(const void*)w2267, "roadview.js:264 blocked"},
{(const void*)w2276, "roadview.js:272 function"},
{(const void*)w2349, "roadview.js:798 function"},
{(const void*)f2375, "alpsland.js:46 gab"},
{(const void*)f2444, "nevadaview.js:317 boards11"},
{(const void*)f2574, "nevadacity.js:154 mk"}, {(const void*)w2574, "nevadacity.js:154 mk"},
{(const void*)w2595, "africahouses.js:20 function"},
{(const void*)w2622, "africalittles.js:107 function"},
{(const void*)f2633, "africaview.js:95 fronts6"}, {(const void*)w2633, "africaview.js:95 fronts6"},
{(const void*)w2821, "asiaplaces.js:125 function"},
{(const void*)w2847, "africaplaces.js:52 function"},
{(const void*)f3061, "mooncity.js:52 y"},
{(const void*)w3079, "mooncity.js:82 function"},
{(const void*)f3184, "mooncity.js:192 G16"},
{(const void*)w3218, "mooncity.js:231 function"},
{(const void*)w3247, "moonsky.js:37 night7"},
{(const void*)w3417, "japantokyo.js:15 function"},
{(const void*)w3443, "japantokyo.js:85 function"},
{(const void*)f3478, "japantokyo.js:146 screen2"},
{(const void*)f3576, "japansights.js:42 plaza"}, {(const void*)w3576, "japansights.js:42 plaza"},
{(const void*)f3582, "japansights.js:51 pagodas"}, {(const void*)w3582, "japansights.js:51 pagodas"},
{(const void*)w3630, "japanroad.js:24 function"},
{(const void*)w3892, "mend.js:27 function"},
{(const void*)f4024, "form3.js:131 yy"},
{(const void*)w4028, "form3.js:132 function"},
{(const void*)w4048, "form3.js:183 function"},
{(const void*)w4059, "form3.js:196 function"},
{(const void*)f4080, "houses.js:27 at14"}, {(const void*)w4080, "houses.js:27 at14"},
{(const void*)w4106, "houses.js:52 function"},
{(const void*)f4125, "loose.js:32 hash3"},
{(const void*)f4229, "meet.js:128 P14"},
{(const void*)w4262, "tokyo.js:35 function"},
{(const void*)f4267, "tokyo.js:41 O2"},
{(const void*)w4409, "solid.js:46 function"},
{(const void*)f4421, "solid.js:58 card3"},
{(const void*)w4441, "solid.js:68 function"},
{(const void*)w4446, "solid.js:68 f3"},
{(const void*)w4501, "solid.js:102 function"},
{(const void*)w4514, "solid.js:129 function"},
{(const void*)w4546, "solid.js:151 function"},
{(const void*)w4655, "moonview.js:38 function"},
{(const void*)w4664, "rear.js:25 function"},
{(const void*)f4743, "order.js:10 fun"}, {(const void*)w4743, "order.js:10 fun"},
{(const void*)w4768, "ground.js:34 function"},
{(const void*)f4864, "builder.js:15 dream2"},
{(const void*)w5007, "career.js:352 function"},
{(const void*)f5235, "shopyard.js:23 rick"},
{(const void*)w5325, "shopunder.js:19 function"},
{(const void*)w5363, "shopollie.js:55 function"},
{(const void*)w5397, "shopollie.js:89 function"},
{(const void*)w5496, "shophome.js:55 function"},
{(const void*)w5508, "shophome.js:59 function"},
{(const void*)w5575, "shopshed.js:128 at"},
{(const void*)w5753, "shoppaint.js:52 function"},
{(const void*)w5803, "shopacts.js:73 at"},
{(const void*)w5808, "shopacts.js:76 function"},
{(const void*)f5992, "storynear.js:89 T4"},
{(const void*)f6015, "main.js:58 applyCar"}, {(const void*)w6015, "main.js:58 applyCar"},
{(const void*)f6051, "main.js:313 screenful"}, {(const void*)w6051, "main.js:313 screenful"},
{(const void*)w6091, "main.js:635 send"},
{(const void*)g6095, "main.js:658 begin3"}, {(const void*)w6095, "main.js:658 begin3"},
{(const void*)w6132, "draw.js:6 F"},
{(const void*)w6174, "draw.js:123 function"},
{(const void*)w6297, "dials2.js:100 live"},
{(const void*)f6314, "dials2.js:152 cut3"},
{(const void*)w6331, "dials2.js:194 function"},
{(const void*)w6416, "dials2.js:400 function"},
{(const void*)w6432, "dials2.js:438 live"},
{(const void*)w6508, "dials.js:129 two6"},
{(const void*)w6531, "dials.js:151 oilP"},
{(const void*)w6572, "dials.js:252 live"},
{(const void*)w6804, "clocks.js:201 norm"},
{(const void*)f6846, "clocks.js:241 ink"}, {(const void*)w6846, "clocks.js:241 ink"},
{(const void*)w6889, "report.js:10 clear"},
{(const void*)w6906, "report.js:22 turn"},
{(const void*)w6913, "report.js:36 look7"},
{(const void*)w7022, "built.js:21 homeAt"},
{(const void*)w7032, "townfolk.js:30 townOf"},
{(const void*)w7201, "germanchurches.js:9 apse"},
{(const void*)w7357, "alpsview.js:130 function"},
{(const void*)w7396, "germanysights.js:6 cooling"},
{(const void*)w7570, "germanyregions.js:7 day"},
{(const void*)w7611, "germanylittles.js:41 disc"},
{(const void*)w7683, "road.js:7 function"},
{(const void*)w7700, "roadfine.js:44 row2"},
{(const void*)w7763, "roaddrivers.js:70 bell"},
{(const void*)w7815, "roadfast.js:82 function"},
{(const void*)w7893, "roadroom.js:42 at14"},
{(const void*)w7914, "roadhand.js:13 lane"},
{(const void*)w7992, "traffic.js:45 fits"},
{(const void*)w8055, "figure.js:30 yawn"},
{(const void*)w8093, "figure.js:69 cheer"},
{(const void*)w8125, "figure.js:101 cradle"},
{(const void*)w8363, "roadstop.js:116 function"},
{(const void*)g8422, "stationlocal.js:9 function"}, {(const void*)w8422, "stationlocal.js:9 function"},
{(const void*)w8571, "stationmoon.js:6 moonFits"},
{(const void*)w8637, "stationlife.js:105 start"},
{(const void*)w8699, "stationlife.js:182 spot"},
{(const void*)w8776, "stationlife.js:262 cooler"},
{(const void*)w8830, "roadsky.js:70 paraglider"},
{(const void*)w8871, "roadherd.js:63 function"},
{(const void*)w9020, "shopwrecks.js:1 pen"},
{(const void*)w9114, "roadage.js:69 lane"},
{(const void*)w9122, "roadage.js:78 function"},
{(const void*)w9126, "roadage.js:81 function"},
{(const void*)w9128, "roadage.js:81 function"},
{(const void*)w9134, "roadage.js:90 free4"},
{(const void*)w9167, "roadage.js:137 bite"},
{(const void*)w9247, "cloudpaint.js:180 rad"},
{(const void*)w9326, "wild.js:8 when"},
{(const void*)w9533, "shopthings.js:95 function"},
{(const void*)w9544, "shopthings.js:106 function"},
{(const void*)w9564, "shopthings.js:124 dog"},
{(const void*)w9661, "roaddust.js:32 step"},
{(const void*)w9720, "light.js:195 real"},
{(const void*)w9777, "roadview.js:120 function"},
{(const void*)w9811, "alpssights.js:24 tower2"},
{(const void*)w9872, "alpsvillage.js:7 out3"},
{(const void*)w9919, "alpsvillage.js:84 regions3"},
{(const void*)w9934, "alpsland.js:18 single"},
{(const void*)w10141, "nevadaview.js:163 function"},
{(const void*)f10182, "nevadaview.js:251 d"},
{(const void*)w10436, "nevadasights.js:79 localcasino"},
{(const void*)w10440, "nevadasights.js:81 function"},
{(const void*)w10576, "nevadalittles.js:80 function"},
{(const void*)w10868, "africalittles.js:44 each"},
{(const void*)w10877, "africalittles.js:49 oryxes"},
{(const void*)w10926, "africalittles.js:94 whalebones"},
{(const void*)w10966, "africaview.js:33 shops"},
{(const void*)w11094, "africamarket.js:28 function"},
{(const void*)w11277, "asiaview.js:354 tiger"},
{(const void*)w11326, "asiaplaces.js:142 function"},
{(const void*)w11417, "africaplaces.js:7 PT2"},
{(const void*)w11506, "africaplaces.js:190 woolstore"},
{(const void*)f11510, "africaplaces.js:198 f3"},
{(const void*)w11536, "africaplaces.js:233 woolmules"},
{(const void*)w11569, "africa.js:47 snow"},
{(const void*)w11585, "africa.js:102 species"},
{(const void*)w11650, "asiabazaar.js:41 each2"},
{(const void*)w11682, "asia.js:5 night5"},
{(const void*)w11692, "asia.js:17 softly"},
{(const void*)w11724, "asia.js:144 function"},
{(const void*)w11760, "floridaview.js:31 seaoats"},
{(const void*)w11783, "floridaview.js:154 bannerplane"},
{(const void*)w11804, "floridaview.js:178 function"},
{(const void*)w11842, "floridaview.js:228 shades"},
{(const void*)w11894, "floridaview.js:281 tortoise"},
{(const void*)w12008, "floridaplaces.js:204 oakcamp"},
{(const void*)w12039, "floridaplaces.js:229 assembly"},
{(const void*)f12055, "floridaplaces.js:240 Q2"},
{(const void*)f12130, "floridacity.js:48 r"},
{(const void*)w12211, "moonlock.js:25 roomAt"},
{(const void*)w12233, "moonplace.js:30 roofOver"},
{(const void*)f12295, "moonstamp.js:82 r"},
{(const void*)w12571, "moonstation.js:68 lampsUnder"},
{(const void*)w12621, "dreamview.js:116 habitat"},
{(const void*)w12736, "japankit.js:96 function"},
{(const void*)f12776, "japantokyo.js:22 y"},
{(const void*)w12796, "japantokyo.js:153 function"},
{(const void*)w12799, "japantokyo.js:154 function"},
{(const void*)w13143, "track.js:16 back"},
{(const void*)f13231, "rails.js:28 end"},
{(const void*)w13252, "rails.js:74 function"},
{(const void*)f13257, "rails.js:76 box10"},
{(const void*)w13392, "sites.js:148 function"},
{(const void*)w13415, "sites.js:213 up"},
{(const void*)w13476, "backs.js:12 japan"},
{(const void*)w13491, "close.js:19 plant"},
{(const void*)f13493, "close.js:19 see3"}, {(const void*)w13493, "close.js:19 see3"},
{(const void*)w13510, "close.js:41 function"},
{(const void*)w13513, "moon.js:8 fogAt"},
{(const void*)w13523, "moon.js:26 narrow"},
{(const void*)w13524, "moon.js:26 function"},
{(const void*)f13539, "moon.js:46 pt"}, {(const void*)w13539, "moon.js:46 pt"},
{(const void*)f13605, "moon.js:111 r0"}, {(const void*)w13605, "moon.js:111 r0"},
{(const void*)w13660, "moon.js:150 height"},
{(const void*)w13689, "moon.js:158 molten"},
{(const void*)f13731, "moon.js:170 P14"},
{(const void*)w13791, "form3.js:9 span22"},
{(const void*)w13828, "houses.js:8 function"},
{(const void*)w13862, "lineup.js:27 constructor"},
{(const void*)w13891, "cast.js:15 constructor"},
{(const void*)w13967, "scene.js:72 sheet"},
{(const void*)w14041, "scene.js:130 function"},
{(const void*)f14048, "scene.js:135 put6"},
{(const void*)f14076, "scene.js:161 g"},
{(const void*)w14131, "scene.js:220 things"},
{(const void*)w14193, "scene.js:303 function"},
{(const void*)w14236, "sky.js:37 tend"},
{(const void*)w14362, "traffic.js:132 over"},
{(const void*)w14439, "traffic.js:275 nose"},
{(const void*)w14447, "traffic.js:284 back"},
{(const void*)w14611, "traffic.js:578 first"},
{(const void*)w14632, "traffic.js:612 back"},
{(const void*)w14664, "traffic.js:654 nose"},
{(const void*)w14715, "eight.js:123 front"},
{(const void*)w14928, "street.js:318 function"},
{(const void*)w14944, "street.js:484 rear"},
{(const void*)w14966, "icons.js:15 function"},
{(const void*)w15020, "icons.js:576 draw"},
{(const void*)f15077, "cars3.js:292 strip5"},
{(const void*)w15082, "cars3.js:338 rear"},
{(const void*)w15131, "cars2.js:356 front"},
{(const void*)w15160, "groupc.js:123 dash"},
{(const void*)w15188, "hoods.js:34 draw"},
{(const void*)w15218, "hoods.js:80 draw"},
{(const void*)w15317, "maker.js:10 free"},
{(const void*)w15424, "moonview.js:59 far"},
{(const void*)w15488, "others.js:34 ask"},
{(const void*)w15543, "hall.js:9 function"},
{(const void*)w15629, "view.js:134 far_"},
{(const void*)w15854, "crash.js:1 Wreck"},
{(const void*)w15866, "heat.js:12 function"},
{(const void*)w15924, "scene.js:163 plan"},
{(const void*)w16138, "ride.js:56 ahead"},
{(const void*)w16168, "strip.js:39 draw"},
{(const void*)w16212, "profile.js:4 pre"},
{(const void*)w16275, "garage.js:69 naming"},
{(const void*)w16368, "crowd.js:241 function"},
{(const void*)w16381, "crowd.js:260 function"},
{(const void*)w16426, "surroundlife.js:22 function"},
{(const void*)w16514, "surroundlife.js:114 function"},
{(const void*)w16516, "surroundlife.js:116 function"},
{(const void*)w16617, "surroundlife.js:210 function"},
{(const void*)w16637, "surround.js:6 up4"},
{(const void*)w16657, "surround.js:54 function"},
{(const void*)w16726, "surround.js:126 function"},
{(const void*)w16729, "surround.js:130 function"},
{(const void*)w16776, "surround.js:166 function"},
{(const void*)w16789, "surround.js:186 function"},
{(const void*)w16865, "station.js:37 long"},
{(const void*)w16955, "station.js:207 function"},
{(const void*)w16975, "station.js:240 function"},
{(const void*)w17010, "announcer.js:29 names"},
{(const void*)w17062, "announcer.js:82 function"},
{(const void*)w17116, "stage.js:21 constructor"},
{(const void*)w17143, "stage.js:76 plan"},
{(const void*)w17330, "roadaid.js:8 clamp24"},
{(const void*)f17443, "tour.js:202 filling"},
{(const void*)w17495, "pad.js:32 function"},
{(const void*)w17587, "story.js:115 only"},
{(const void*)w17754, "story.js:403 act"},
{(const void*)w17760, "story.js:415 none"},
{(const void*)w17776, "story.js:435 tease"},
{(const void*)w17848, "career.js:81 bikey"},
{(const void*)w17900, "career.js:237 atHome"},
{(const void*)w17912, "career.js:245 function"},
{(const void*)w17978, "career.js:407 function"},
{(const void*)w18116, "career.js:562 sell"},
{(const void*)w18181, "career.js:638 price"},
{(const void*)w18236, "career.js:884 winterCar"},
{(const void*)w18239, "career.js:895 function"},
{(const void*)w18255, "career.js:944 briefing"},
{(const void*)w18274, "career.js:966 function"},
{(const void*)w18313, "career.js:1006 function"},
{(const void*)w18531, "shoprudy.js:76 pumping"},
{(const void*)w18559, "shopcar.js:55 sparks2"},
{(const void*)w18565, "shopmarta.js:33 function"},
{(const void*)w18663, "shopollie.js:30 stove"},
{(const void*)w18904, "shophome.js:26 boiler"},
{(const void*)w18910, "shophome.js:29 function"},
{(const void*)w18948, "shophome.js:92 function"},
{(const void*)w18981, "shophome.js:130 at"},
{(const void*)w19117, "shopshed.js:113 brought"},
{(const void*)w19166, "shoppaint.js:23 function"},
{(const void*)w19253, "shoplife.js:34 at"},
{(const void*)w19296, "shoplife.js:47 function"},
{(const void*)w19348, "shopvoice.js:64 turn"},
{(const void*)w19365, "shopsound.js:23 duck"},
{(const void*)w19391, "shopsound.js:49 begin"},
{(const void*)w19460, "shop.js:73 function"},
{(const void*)w19495, "shop.js:108 smoke"},
{(const void*)w19546, "shopview.js:44 function"},
{(const void*)w19646, "shopfilm.js:29 step"},
{(const void*)w19756, "firstplaces.js:154 way"},
{(const void*)w19810, "firstevening.js:85 function"},
{(const void*)w19882, "firstevening.js:187 function"},
{(const void*)w19933, "tin.js:95 slips"},
{(const void*)w20028, "weekcard.js:58 function"},
{(const void*)w20147, "weekcard.js:152 function"},
{(const void*)w20228, "weekcard.js:214 function"},
{(const void*)w20347, "storyart.js:102 tower"},
{(const void*)w20368, "storyart.js:116 live"},
{(const void*)w20398, "storyart.js:130 tint"},
{(const void*)w20411, "storyart.js:134 lineday"},
{(const void*)f20442, "storyart.js:145 at14"},
{(const void*)w20528, "storyart.js:194 function"},
{(const void*)w20555, "storyart.js:204 live"},
{(const void*)w20589, "storyart.js:214 function"},
{(const void*)w20673, "storyview.js:40 function"},
{(const void*)w20685, "storyview.js:62 function"},
{(const void*)w20735, "careerview.js:100 seen"},
{(const void*)w20756, "careerview.js:136 pics"},
{(const void*)w20817, "careerview.js:197 function"},
{(const void*)w20890, "careerview.js:264 function"},
{(const void*)w20961, "main.js:132 function"},
{(const void*)w20975, "main.js:216 nosOn"},
{(const void*)w21077, "main.js:299 function"},
{(const void*)w21208, "main.js:411 function"},
{(const void*)w21289, "main.js:492 point"},
{(const void*)w21359, "main.js:653 function"},
{(const void*)endOf46, nullptr}};
extern const size_t PLACED46 = sizeof PLACES46 / sizeof(Place);
