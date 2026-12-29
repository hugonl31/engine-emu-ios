#include "game.hpp"
// crest2 11735
double f207(double u_7904, double H5_7892, Value i_7879) { Globals& G = *now_; 
return ((u_7904 < 1.0) ? (((H5_7892 * Jpow(Jmax(0.0, u_7904), 1.15)) - 3.0) + ((4.0 * num(({ const Value t3069[] = {get(i_7879, NM(72), SITE(1967)), Value(21.0), Value((u_7904 * 5.0))}; call(G.noise_30, undefined, t3069, uint32_t(3)); }))) * Jmin(1.0, (u_7904 * 4.0)))) : (((H5_7892 - 3.0) * (0.5 + (0.5 * std::cos((M_PI * Jmin(1.0, ((u_7904 - 1.0) / 1.5))))))) + ((5.0 * num(({ const Value t3070[] = {get(i_7879, NM(72), SITE(1968)), Value(21.0), Value((u_7904 * 5.0))}; call(G.noise_30, undefined, t3070, uint32_t(3)); }))) * Jmax(0.0, (1.0 - ((u_7904 - 1.0) / 1.5))))));
}
// foot7 11814
double f211(double q2_7939, Value a2_7933, Value y_7887, double W6_7891, Value m3_7885, double H5_7892, Value i_7879) { 
return ((({ Value t3078 = element(a2_7933, 1.0); (num(t3078) - (num(y_7887) - (f207((1.0 + (q2_7939 / W6_7891)), H5_7892, i_7879) * num(m3_7885)))); }) / num(m3_7885)) - 2.0);
}
// function 17195
Value w393(const Call& c) { (void)c;   const double x_8870 = num(c.fn->held_()[0]);  Value w_8871 = c[0]; 
return Value((less(Value(x_8870), get(w_8871, NM(0), SITE(3143)), 3) && less(Value(x_8870), get(w_8871, NM(82), SITE(3144)), 0)));
}
// function 17865
Value w429(const Call& c) { (void)c;     Value x_9176 = c[0]; 
return x_9176;
}
// function 23353
Value w612(const Call& c) { (void)c;   const Value face4_9898 = c.fn->held_()[0]; const Value q2_9830 = c.fn->held_()[1]; const Value hcol_9850 = c.fn->held_()[2]; const double flick22_9860 = num(c.fn->held_()[3]); const double flick3_9859 = num(c.fn->held_()[4]); const Value ha_9892 = c.fn->held_()[5]; const bool step3_9838 = truthy(c.fn->held_()[6]); const double ph_9864 = num(c.fn->held_()[7]); const Value eat_9863 = c.fn->held_()[8]; Box* c2_9824 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const bool near11_9840 = truthy(c.fn->held_()[10]); const Value al_9862 = c.fn->held_()[11]; const Value line8_9843 = c.fn->held_()[12]; const double lw_9842 = num(c.fn->held_()[13]); const double hs_9889 = num(c.fn->held_()[14]); const bool young_9835 = truthy(c.fn->held_()[15]); const Value o_9829 = c.fn->held_()[16]; const double m3_9833 = num(c.fn->held_()[17]); const bool close3_9841 = truthy(c.fn->held_()[18]); const Value id_9836 = c.fn->held_()[19];   
if (truthy(face4_9898)) {
return undefined;
}
if (truthy(get(q2_9830, NM(764), SITE(5386)))) {
(void)f596(get(q2_9830, NM(764), SITE(5387)), true, undefined, undefined, hcol_9850, flick22_9860, flick3_9859, face4_9898, ha_9892, step3_9838, ph_9864, eat_9863, c2_9824, near11_9840, al_9862, line8_9843, lw_9842, hs_9889);
}
(void)f597(true, q2_9830, young_9835, o_9829, near11_9840, m3_9833, c2_9824, close3_9841, face4_9898, id_9836);
return undefined;
}
// function 26442
Value w699(const Call& c) { (void)c;   const Value o2_10900 = c.fn->held_()[0]; const double k_10901 = num(c.fn->held_()[1]); const Value v_10899 = c.fn->held_()[2]; const Value n3_10883 = c.fn->held_()[3];  Value e_10902 = c[0]; 
return Value(({ double t11697 = ((num(element(o2_10900, e_10902)) * 0.62) * (1.0 - k_10901)); (t11697 + ({ double t11696 = (({ Value t11695 = element(v_10899, e_10902); (num(t11695) * num(element(listed({Value(0.98), Value(0.9), Value(0.76)}), e_10902))); }) * k_10901); (t11696 * (0.86 + (0.1 * num(n3_10883)))); })); }));
}
// function 26553
Value w714(const Call& c) { (void)c;     Value v_10990 = c[0]; 
return Value((num(v_10990) * 0.8));
}
// far6 26711
Value f726(Value X_11073, Value i_11049) { Globals& G = *now_; 
double d_11074 = std::fabs((num(X_11073) - num(get(i_11049, NM(81), SITE(7602)))));
return ({ const Value t11838[] = {Value(25.3), Value(Jmin(28.1, num(({ Value t11841 = ({ const Value t11839[] = {Value(d_11074), get(G.STOP_527, NM(820), SITE(7603))}; call(G.laneZ_871, undefined, t11839, uint32_t(2)); }); add(t11841, ({ const Value t11840[] = {Value(d_11074)}; call(G.inner_820, undefined, t11840, uint32_t(1)); })); })))), ({ const Value t11842[] = {Value(d_11074), Value(54.0), Value(74.0)}; call(G.ease_28, undefined, t11842, uint32_t(3)); })}; call(G.mix_26, undefined, t11838, uint32_t(3)); });
}
Value w726(const Call& c) { (void)c; const Value i_11049 = c.fn->held_()[0]; return Value(f726(c[0], i_11049)); }
// function 27594
Value w802(const Call& c) { (void)c;   const Value name_11406 = c.fn->held_()[0]; const Value X_11410 = c.fn->held_()[1]; const Value h4_11409 = c.fn->held_()[2]; const Value q2_11405 = c.fn->held_()[3]; const Value i_11333 = c.fn->held_()[4];  Value K2_11412 = c[0]; Value B8_11413 = c[1]; 
return f803(K2_11412, B8_11413, name_11406, X_11410, h4_11409, add(q2_11405, ({ const Value t12537 = get(i_11333, NM(72), SITE(8060)); truthy(t12537) ? t12537 : Value(0.0); })));
}
// function 28406
static Sleeper g896(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11705 = c[0]; 
Value a2_11706 = ({ const Value t13922 = S37_11705; ({ const Value t13923[] = {({ Obj* t13924 = object(12); copyInto(t13924, ({ const Value t13925 = S37_11705; ({ const Value t13926[] = {TX(653)}; invoke(t13925, NM(877), SITE(8860), t13926, uint32_t(1)); }); })); t13924->put(NM(102), TX(974)); t13924->put(NM(103), TX(974)); t13924->put(NM(625), TX(307)); t13924->put(NM(617), TX(974)); t13924->put(NM(631), Value(1.0)); t13924->put(NM(104), TX(466)); t13924->put(NM(115), Value(0.0)); t13924->put(NM(630), Value(0.0)); t13924->put(NM(111), Value(0.0)); t13924->put(NM(112), Value(0.0)); t13924->put(NM(113), Value(0.0)); Value{t13924}; }), TX(668)}; invoke(t13922, NM(888), SITE(8861), t13923, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t13927 = a2_11706; ({ const Value t13928[] = {get(S37_11705, NM(0), SITE(8862)), get(S37_11705, NM(74), SITE(8863))}; invoke(t13927, NM(886), SITE(8864), t13928, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13929 = a2_11706; ({ const Value t13930[] = {TX(956), Value(4.0)}; invoke(t13929, NM(890), SITE(8865), t13930, uint32_t(2)); }); })});
(void)({ const Value t13931 = S37_11705; ({ const Value t13932[] = {TX(718), Value((-14.0)), a2_11706}; invoke(t13931, NM(870), SITE(8866), t13932, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13933 = a2_11706; ({ const Value t13934[] = {TX(452), Value(1.6)}; invoke(t13933, NM(890), SITE(8867), t13934, uint32_t(2)); }); })});
Value l_11707 = ({ const Value t13935[] = {S37_11705, listed({TX(867), TX(652), TX(699)}), Value(2.0), TX(32)}; call(G.group_920, undefined, t13935, uint32_t(4)); });
(void)(co_await Each{({ const Value t13936 = S37_11705; ({ Arr* t13937 = array(1); spread(t13937, ({ const Value t13938 = l_11707; ({ const Value t13939[] = {Value(function(w897, "", 2, {S37_11705}, 2))}; invoke(t13938, NM(41), SITE(8868), t13939, uint32_t(1)); }); })); const Value t13937r = invoke(t13936, NM(232), SITE(8869), t13937->a, uint32_t(t13937->n)); keep(t13937); t13937r; }); })});
(void)({ const Value t13940 = l_11707; ({ const Value t13941[] = {Value(function(w898, "", 1, {}, 2))}; invoke(t13940, NM(12), SITE(8870), t13941, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t13942 = S37_11705; ({ Arr* t13943 = array(2); t13943->push(({ const Value t13944 = a2_11706; ({ const Value t13945[] = {TX(717), Value(7.0), made(SHAPE(92), {TX(975)})}; invoke(t13944, NM(890), SITE(8871), t13945, uint32_t(3)); }); })); spread(t13943, ({ const Value t13946 = l_11707; ({ const Value t13947[] = {Value(function(w899, "", 1, {S37_11705}, 2))}; invoke(t13946, NM(41), SITE(8872), t13947, uint32_t(1)); }); })); const Value t13943r = invoke(t13942, NM(232), SITE(8873), t13943->a, uint32_t(t13943->n)); keep(t13943); t13943r; }); })});
(void)({ const Value t13948 = S37_11705; ({ const Value t13949[] = {TX(772), Value((-14.0)), element(l_11707, 0.0)}; invoke(t13948, NM(870), SITE(8874), t13949, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13950 = a2_11706; ({ const Value t13951[] = {TX(889), Value(2.0)}; invoke(t13950, NM(890), SITE(8875), t13951, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13952 = S37_11705; ({ Arr* t13953 = array(2); t13953->push(({ const Value t13954 = a2_11706; ({ const Value t13955[] = {Value((-1.0))}; invoke(t13954, NM(892), SITE(8876), t13955, uint32_t(1)); }); })); spread(t13953, ({ const Value t13956 = l_11707; ({ const Value t13957[] = {Value(function(w900, "", 1, {}, 2))}; invoke(t13956, NM(41), SITE(8877), t13957, uint32_t(1)); }); })); const Value t13953r = invoke(t13952, NM(232), SITE(8878), t13953->a, uint32_t(t13953->n)); keep(t13953); t13953r; }); })});
co_return undefined;
}
Value w896(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g896(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// h4 28551
Value f914(Value S37_11740) { 
return ({ const Value t14223 = S37_11740; ({ const Value t14224[] = {listed({TX(847)}), listed({TX(990), TX(606)}), listed({TX(991)}), listed({TX(992)}), listed({TX(847), TX(993)})}; invoke(t14223, NM(887), SITE(9076), t14224, uint32_t(5)); }); });
}
// function 28822
Value w964(const Call& c) { (void)c;   const Value S37_11839 = c.fn->held_()[0];  Value d_11846 = c[0]; 
return ({ const Value t14805 = Value(function(w965, "", 0, {d_11846, S37_11839}, 0)); call(t14805, undefined, nullptr, uint32_t(0)); });
}
// function 29404
Value w1052(const Call& c) { (void)c;   const Value p_12037 = c.fn->held_()[0];  Value b_12038 = c[0]; 
return ({ const Value t16173 = b_12038; ({ const Value t16174[] = {p_12037, Value(3.0)}; invoke(t16173, NM(890), SITE(10362), t16174, uint32_t(2)); }); });
}
// function 30396
Value w1165(const Call& c) { (void)c;     Value a2_12284 = c[0]; 
return ({ const Value t18237 = TX(771); set(a2_12284, NM(84), t18237, SITE(11830)); t18237; });
}
// function 30869
Value w1223(const Call& c) { (void)c;     Value q2_12440 = c[0]; 
return Value(({ const bool t19139 = true; set(q2_12440, NM(896), Value(t19139), SITE(12375)); t19139; }));
}
// wc2 31172
Value f1253(Value S37_12551) { Globals& G = *now_; 
return made(SHAPE(185), {get(G.WC_898, NM(826), SITE(12783)), Value(24.2)});
}
// bound 32916
static Sleeper g1313(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_12766 = c[0]; Value a2_12767 = c[1]; Value x_12768 = c[2]; Value t21278 = c[3]; if (t21278.undef()) t21278 = Value(0.34); Value high4_12769 = t21278; 
double d_12770 = (less(x_12768, get(a2_12767, NM(0), SITE(13757)), 1) ? 1.0 : (-1.0));
(void)({ const double t21279 = d_12770; set(a2_12767, NM(85), Value(t21279), SITE(13758)); t21279; });
while ((((num(x_12768) - num(get(a2_12767, NM(0), SITE(13759)))) * d_12770) > 0.05)) {
{
{ double n3_12775 = 0.0;
for (; truthy(({ const bool t21284 = (n3_12775 < 600.0); !t21284 ? Value(t21284) : ({ const Value t21281 = get(S37_12766, NM(839), SITE(13760)); ({ const Value t21282[] = {({ Value t21283 = get(a2_12767, NM(0), SITE(13761)); add(t21283, Value((d_12770 * Jmin(1.8, (std::fabs((num(x_12768) - num(get(a2_12767, NM(0), SITE(13762))))) + 0.3))))); }), get(a2_12767, NM(74), SITE(13763)), get(a2_12767, NM(0), SITE(13764)), get(a2_12767, NM(74), SITE(13765))}; invoke(t21281, NM(909), SITE(13766), t21282, uint32_t(4)); }); }); })); (n3_12775 = (n3_12775 + 1.0))) {
(void)(co_await Rest{undefined});
} }
double t_12771 = 0.0;
Value x02_12772 = get(a2_12767, NM(0), SITE(13767)); double w_12773 = Jmin(1.5, std::fabs((num(x_12768) - num(x02_12772)))); double T4_12774 = (2.0 * std::sqrt(((2.0 * num(high4_12769)) / 1.62)));
(void)({ const Value t21285 = TX(931); set(a2_12767, NM(84), t21285, SITE(13768)); t21285; });
while ((t_12771 < 1.0)) {
{
(void)(t_12771 = Jmin(1.0, ({ double t21286 = t_12771; (t21286 + (num((co_await Rest{undefined})) / T4_12774)); })));
(void)({ const Value t21287 = add(x02_12772, Value(((d_12770 * w_12773) * t_12771))); set(a2_12767, NM(0), t21287, SITE(13769)); t21287; });
(void)({ const double t21290 = ({ double t21289 = ({ double t21288 = (4.0 * num(high4_12769)); (t21288 * t_12771); }); (t21289 * (1.0 - t_12771)); }); set(a2_12767, NM(603), Value(t21290), SITE(13770)); t21290; });
}
}
(void)({ const double t21291 = 0.0; set(a2_12767, NM(603), Value(t21291), SITE(13771)); t21291; });
(void)({ const Value t21292 = TX(48); set(a2_12767, NM(84), t21292, SITE(13772)); t21292; });
(void)(co_await Each{({ const Value t21293 = S37_12766; ({ const Value t21294[] = {Value(0.16)}; invoke(t21293, NM(822), SITE(13773), t21294, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1313(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1313(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32992
Value w1323(const Call& c) { (void)c;     Value a2_12811 = c[0]; 
return Value(({ const double t21491 = (-1.0); set(a2_12811, NM(85), Value(t21491), SITE(13887)); t21491; }));
}
// function 37339
Value w1452(const Call& c) { (void)c;     Value l_13412 = c[0]; 
return Value(less(lengthOf(l_13412, SITE(15489)), Value(2.0), 1));
}
// function 38250
Value w1486(const Call& c) { (void)c;     Value a2_13788 = c[0]; Value b_13789 = c[1]; 
return add(a2_13788, b_13789);
}
// function 40826
Value w1507(const Call& c) { (void)c;     Value t_13975 = c[0]; 
return ({ const Value t24494 = t_13975; invoke(t24494, NM(1025), SITE(16111), nullptr, uint32_t(0)); });
}
// meet2 40835
double f1512(Value P14_13996, Value Q_13997, Value U2_13998, Value V3_13999) { 
double ux_14000 = ({ Value t24511 = element(Q_13997, 0.0); (num(t24511) - num(element(P14_13996, 0.0))); }); double uy_14001 = ({ Value t24512 = element(Q_13997, 1.0); (num(t24512) - num(element(P14_13996, 1.0))); }); double vx_14002 = ({ Value t24513 = element(V3_13999, 0.0); (num(t24513) - num(element(U2_13998, 0.0))); }); double vy_14003 = ({ Value t24514 = element(V3_13999, 1.0); (num(t24514) - num(element(U2_13998, 1.0))); });
return (({ double t24517 = (({ Value t24515 = element(U2_13998, 0.0); (num(t24515) - num(element(P14_13996, 0.0))); }) * vy_14003); (t24517 - (({ Value t24516 = element(U2_13998, 1.0); (num(t24516) - num(element(P14_13996, 1.0))); }) * vx_14002)); }) / ((ux_14000 * vy_14003) - (uy_14001 * vx_14002)));
}
// rim4 41342
Value f1570(Value q2_14349, Value P14_14272, Value lv_14268, double W6_14280, Value edge5_14288, Value ctx_14255, Value lit6_14290, double fin2_14270, double u_14281, Value base9_14283, Value topL_14286, Value footL_14287, Value lum2_14276, Value fill_14275, Value d_14262) { 
(void)f1566(q2_14349, lit6_14290, ctx_14255, W6_14280, lv_14268, fin2_14270, u_14281, base9_14283, P14_14272, topL_14286, footL_14287, lum2_14276, fill_14275, d_14262);
(void)f1560(Value((truthy(({ const Value t25306 = P14_14272; !truthy(t25306) ? t25306 : Value(less(lv_14268, Value(2.0), 0)); })) ? (W6_14280 * 0.9) : W6_14280)), Value(0.95), u_14281, ctx_14255, base9_14283);
(void)({ const Value t25307 = edge5_14288; set(ctx_14255, NM(131), t25307, SITE(16689)); t25307; });
(void)({ const Value t25308 = ctx_14255; ({ const Value t25309[] = {q2_14349}; invoke(t25308, NM(136), SITE(16690), t25309, uint32_t(1)); }); });
return undefined;
}
// kits 41556
Value f1584(Value L2_14429, Value lv_14268, bool tiny_14279, Value o_14260, double fin2_14270, double fin_14269, bool bare6_14271, double W6_14280, Value ink_14274, Value ctx_14255, Value P14_14272, Value fill_14275, Value base9_14283, Value d_14262, Value tone3_14273, Value p_14263, Value inked2_14309, double u_14281, Value grey_14294, Value edge5_14288, Value sun_14277, Value lum2_14276, Value topL_14286, Value footL_14287, Value rgb8_14293, Value night10_14307) { Globals& G = *now_; 
if (!truthy(L2_14429)) {
return undefined;
}
for (Walk t25591(L2_14429); t25591.next();) { Value q2_14430 = t25591.now();
{
if (truthy(({ const Value t25595 = ({ const bool t25593 = less(get(q2_14430, NM(1084), SITE(16922)), lv_14268, 1); t25593 ? Value(t25593) : ({ const bool t25592 = tiny_14279; !t25592 ? Value(t25592) : get(q2_14430, NM(1084), SITE(16923)); }); }); truthy(t25595) ? t25595 : ({ const Value t25594 = get(o_14260, NM(1085), SITE(16924)); !truthy(t25594) ? t25594 : get(q2_14430, NM(387), SITE(16925)); }); }))) {
continue;
}
double al_14431 = (equal(get(q2_14430, NM(1084), SITE(16927)), Value(2.0)) ? fin2_14270 : (truthy(get(q2_14430, NM(1084), SITE(16926))) ? fin_14269 : 1.0));
if ((al_14431 <= 0.0)) {
continue;
}
if (bare6_14271) {
{
(void)f1560(Value((W6_14280 * 0.8)), Value(0.8), u_14281, ctx_14255, base9_14283);
(void)({ const Value t25596 = ink_14274; set(ctx_14255, NM(131), t25596, SITE(16928)); t25596; });
(void)({ const Value t25597 = ctx_14255; ({ const Value t25598[] = {get(q2_14430, NM(571), SITE(16929))}; invoke(t25597, NM(136), SITE(16930), t25598, uint32_t(1)); }); });
continue;
}
}
if (!truthy(get(q2_14430, NM(32), SITE(16931)))) {
{
if (!truthy(P14_14272)) {
{
if (!truthy(({ const Value t25599 = regex(TX(1498), ""); ({ const Value t25600[] = {get(q2_14430, NM(1054), SITE(16932))}; invoke(t25599, NM(186), SITE(16933), t25600, uint32_t(1)); }); }))) {
(void)f1561(get(q2_14430, NM(571), SITE(16934)), fill_14275, Value((W6_14280 * 0.7)), Value((0.6 * al_14431)), base9_14283, ctx_14255, P14_14272, grey_14294, edge5_14288, ink_14274, u_14281);
}
continue;
}
}
if (equal(get(q2_14430, NM(1054), SITE(16935)), TX(1424))) {
{
(void)f1576(get(q2_14430, NM(571), SITE(16936)), (W6_14280 * 0.8), (0.9 * al_14431), undefined, P14_14272, fill_14275, base9_14283, ctx_14255, o_14260, lv_14268, d_14262, edge5_14288, grey_14294, ink_14274, u_14281, sun_14277, lum2_14276, topL_14286, footL_14287, rgb8_14293);
continue;
}
}
if (equal(get(q2_14430, NM(1054), SITE(16937)), TX(1338))) {
{
(void)({ const double t25601 = (num(base9_14283) * al_14431); set(ctx_14255, NM(151), Value(t25601), SITE(16938)); t25601; });
(void)({ const Value t25602 = TX(1499); set(ctx_14255, NM(49), t25602, SITE(16939)); t25602; });
(void)({ const Value t25603 = ctx_14255; ({ const Value t25604[] = {get(q2_14430, NM(571), SITE(16940))}; invoke(t25603, NM(134), SITE(16941), t25604, uint32_t(1)); }); });
continue;
}
}
if (truthy(({ const Value t25606 = ({ const bool t25605 = equal(element(get(q2_14430, NM(1054), SITE(16942)), 0.0), TX(1500)); !t25605 ? Value(t25605) : get(o_14260, NM(1003), SITE(16943)); }); !truthy(t25606) ? t25606 : get(d_14262, NM(233), SITE(16944)); }))) {
{
(void)({ const Value t25607 = ctx_14255; invoke(t25607, NM(54), SITE(16945), nullptr, uint32_t(0)); });
(void)({ const Value t25608 = base9_14283; set(ctx_14255, NM(151), t25608, SITE(16946)); t25608; });
(void)({ const Value t25612 = ({ const Value t25609[] = {({ const Value t25610 = get(q2_14430, NM(1054), SITE(16947)); ({ const Value t25611[] = {Value(1.0)}; invoke(t25610, NM(187), SITE(16948), t25611, uint32_t(1)); }); })}; call(tone3_14273, undefined, t25609, uint32_t(1)); }); set(ctx_14255, NM(49), t25612, SITE(16949)); t25612; });
(void)({ const Value t25613 = ctx_14255; ({ const Value t25614[] = {get(q2_14430, NM(571), SITE(16950))}; invoke(t25613, NM(134), SITE(16951), t25614, uint32_t(1)); }); });
(void)({ const Value t25615 = ctx_14255; ({ const Value t25616[] = {get(q2_14430, NM(571), SITE(16952))}; invoke(t25615, NM(254), SITE(16953), t25616, uint32_t(1)); }); });
Value m3_14436 = ({ Value t25617 = get(p_14263, NM(892), SITE(16954)); f1473(t25617, d_14262, Jmin(3.0, (1500.0 / num(get(d_14262, NM(11), SITE(16955))))), undefined, MISSING); });
if (truthy(m3_14436)) {
(void)f1572(m3_14436, 1.0, ctx_14255, base9_14283, o_14260, P14_14272, sun_14277, lum2_14276);
}
(void)({ const Value t25618 = ctx_14255; invoke(t25618, NM(61), SITE(16956), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(element(get(q2_14430, NM(1054), SITE(16957)), 0.0), TX(1500))) {
{
(void)({ Value t25622 = get(q2_14430, NM(571), SITE(16958)); f1576(t25622, (W6_14280 * 0.5), (0.35 * al_14431), ({ const Value t25619[] = {({ const Value t25620 = get(q2_14430, NM(1054), SITE(16959)); ({ const Value t25621[] = {Value(1.0)}; invoke(t25620, NM(187), SITE(16960), t25621, uint32_t(1)); }); })}; call(tone3_14273, undefined, t25619, uint32_t(1)); }), P14_14272, fill_14275, base9_14283, ctx_14255, o_14260, lv_14268, d_14262, edge5_14288, grey_14294, ink_14274, u_14281, sun_14277, lum2_14276, topL_14286, footL_14287, rgb8_14293); });
continue;
}
}
if (equal(get(q2_14430, NM(1054), SITE(16961)), TX(1501))) {
{
if (truthy(get(P14_14272, NM(423), SITE(16962)))) {
(void)({ Value t25624 = get(q2_14430, NM(571), SITE(16963)); f1576(t25624, (W6_14280 * 0.8), (0.9 * al_14431), ({ const Value t25623[] = {get(P14_14272, NM(423), SITE(16964))}; call(tone3_14273, undefined, t25623, uint32_t(1)); }), P14_14272, fill_14275, base9_14283, ctx_14255, o_14260, lv_14268, d_14262, edge5_14288, grey_14294, ink_14274, u_14281, sun_14277, lum2_14276, topL_14286, footL_14287, rgb8_14293); });
}
continue;
}
}
if (equal(get(q2_14430, NM(1054), SITE(16965)), TX(1502))) {
{
(void)({ Value t25627 = get(q2_14430, NM(571), SITE(16966)); f1576(t25627, (W6_14280 * 0.8), (0.9 * al_14431), ({ const Value t25625[] = {({ const Value t25626 = get(P14_14272, NM(1025), SITE(16967)); truthy(t25626) ? t25626 : TX(204); })}; call(tone3_14273, undefined, t25625, uint32_t(1)); }), P14_14272, fill_14275, base9_14283, ctx_14255, o_14260, lv_14268, d_14262, edge5_14288, grey_14294, ink_14274, u_14281, sun_14277, lum2_14276, topL_14286, footL_14287, rgb8_14293); });
continue;
}
}
(void)({ const double t25629 = ({ double t25628 = (num(base9_14283) * al_14431); (t25628 * (equal(get(q2_14430, NM(1054), SITE(16968)), TX(1503)) ? 0.62 : 1.0)); }); set(ctx_14255, NM(151), Value(t25629), SITE(16969)); t25629; });
(void)({ const Value t25630 = f1582(get(q2_14430, NM(1054), SITE(16970)), q2_14430, night10_14307, ctx_14255, tone3_14273); set(ctx_14255, NM(49), t25630, SITE(16971)); t25630; });
(void)({ const Value t25631 = ctx_14255; ({ const Value t25632[] = {get(q2_14430, NM(571), SITE(16972))}; invoke(t25631, NM(134), SITE(16973), t25632, uint32_t(1)); }); });
(void)({ double t25633 = (W6_14280 * (equal(get(q2_14430, NM(1084), SITE(16974)), Value(2.0)) ? 0.5 : 0.65)); f1560(Value(t25633), Value(((equal(get(q2_14430, NM(1084), SITE(16975)), Value(2.0)) ? 0.6 : 0.8) * al_14431)), u_14281, ctx_14255, base9_14283); });
(void)({ const Value t25636 = (truthy(({ const Value t25634 = regex(TX(1505), ""); ({ const Value t25635[] = {get(q2_14430, NM(1054), SITE(16976))}; invoke(t25634, NM(186), SITE(16977), t25635, uint32_t(1)); }); })) ? inked2_14309 : TX(1504)); set(ctx_14255, NM(131), t25636, SITE(16978)); t25636; });
(void)({ const Value t25637 = ctx_14255; ({ const Value t25638[] = {get(q2_14430, NM(571), SITE(16979))}; invoke(t25637, NM(136), SITE(16980), t25638, uint32_t(1)); }); });
continue;
}
}
double px4_14432 = (num(get(q2_14430, NM(32), SITE(16981))) * u_14281); Value dark4_14433 = ({ const Value t25639 = regex(TX(1505), ""); ({ const Value t25640[] = {get(q2_14430, NM(1054), SITE(16982))}; invoke(t25639, NM(186), SITE(16983), t25640, uint32_t(1)); }); }); Value T4_14434 = ({ const Value t25650 = ({ Value t25642; t25642 = ({ const Value t25644 = ({ Value t25643 = G.STUFF_1104; element(t25643, get(q2_14430, NM(1054), SITE(16984))); }); if (t25644.none()) goto L25641; element(t25644, 1.0); }); L25641: t25642; }); truthy(t25650) ? t25650 : (equal(get(q2_14430, NM(1054), SITE(16991)), TX(1424)) ? (truthy(P14_14272) ? listed({({ const Value t25645[] = {get(P14_14272, NM(99), SITE(16985)), TX(1476), Value(0.55)}; call(G.mix4_1122, undefined, t25645, uint32_t(3)); }), ({ const Value t25646[] = {get(P14_14272, NM(99), SITE(16986)), TX(1476), Value(0.12)}; call(G.mix4_1122, undefined, t25646, uint32_t(3)); }), ({ const Value t25647[] = {get(P14_14272, NM(99), SITE(16987)), TX(252), Value(0.4)}; call(G.mix4_1122, undefined, t25647, uint32_t(3)); })}) : null) : listed({({ const Value t25648[] = {get(q2_14430, NM(1054), SITE(16988)), TX(1476), Value(0.5)}; call(G.mix4_1122, undefined, t25648, uint32_t(3)); }), get(q2_14430, NM(1054), SITE(16989)), ({ const Value t25649[] = {get(q2_14430, NM(1054), SITE(16990)), TX(252), Value(0.45)}; call(G.mix4_1122, undefined, t25649, uint32_t(3)); })})); });
(void)({ const Value t25651 = (truthy(get(q2_14430, NM(40), SITE(16992))) ? TX(70) : TX(647)); set(ctx_14255, NM(130), t25651, SITE(16993)); t25651; });
(void)({ const double t25652 = (num(base9_14283) * al_14431); set(ctx_14255, NM(151), Value(t25652), SITE(16994)); t25652; });
if (!truthy(P14_14272)) {
{
if ((px4_14432 > 2.2)) {
{
(void)({ const Value t25653 = ink_14274; set(ctx_14255, NM(131), t25653, SITE(16995)); t25653; });
(void)({ const Value t25654 = get(q2_14430, NM(32), SITE(16996)); set(ctx_14255, NM(135), t25654, SITE(16997)); t25654; });
(void)({ const Value t25655 = ctx_14255; ({ const Value t25656[] = {get(q2_14430, NM(571), SITE(16998))}; invoke(t25655, NM(136), SITE(16999), t25656, uint32_t(1)); }); });
(void)({ const Value t25657 = fill_14275; set(ctx_14255, NM(131), t25657, SITE(17000)); t25657; });
(void)({ const double t25658 = (num(get(q2_14430, NM(32), SITE(17001))) - (1.2 / u_14281)); set(ctx_14255, NM(135), Value(t25658), SITE(17002)); t25658; });
(void)({ const Value t25659 = ctx_14255; ({ const Value t25660[] = {get(q2_14430, NM(571), SITE(17003))}; invoke(t25659, NM(136), SITE(17004), t25660, uint32_t(1)); }); });
}
} else {
{
(void)f1560(Value(0.8), Value((0.6 * al_14431)), u_14281, ctx_14255, base9_14283);
(void)({ const Value t25661 = ink_14274; set(ctx_14255, NM(131), t25661, SITE(17005)); t25661; });
(void)({ const Value t25662 = ctx_14255; ({ const Value t25663[] = {get(q2_14430, NM(571), SITE(17006))}; invoke(t25662, NM(136), SITE(17007), t25663, uint32_t(1)); }); });
}
}
(void)({ const Value t25664 = TX(70); set(ctx_14255, NM(130), t25664, SITE(17008)); t25664; });
continue;
}
}
if ((px4_14432 < 1.7)) {
{
(void)({ const Value t25666 = ({ const Value t25665[] = {element(T4_14434, 1.0)}; call(tone3_14273, undefined, t25665, uint32_t(1)); }); set(ctx_14255, NM(131), t25666, SITE(17009)); t25666; });
(void)({ const double t25667 = Jmax(num(get(q2_14430, NM(32), SITE(17010))), (0.55 / u_14281)); set(ctx_14255, NM(135), Value(t25667), SITE(17011)); t25667; });
(void)({ const Value t25668 = ctx_14255; ({ const Value t25669[] = {get(q2_14430, NM(571), SITE(17012))}; invoke(t25668, NM(136), SITE(17013), t25669, uint32_t(1)); }); });
(void)({ const Value t25670 = TX(70); set(ctx_14255, NM(130), t25670, SITE(17014)); t25670; });
continue;
}
}
(void)({ const Value t25672 = (truthy(dark4_14433) ? inked2_14309 : ({ const Value t25671[] = {TX(1474)}; call(tone3_14273, undefined, t25671, uint32_t(1)); })); set(ctx_14255, NM(131), t25672, SITE(17015)); t25672; });
(void)({ const Value t25673 = add(get(q2_14430, NM(32), SITE(17016)), Value(Jmin(0.5, (0.9 / u_14281)))); set(ctx_14255, NM(135), t25673, SITE(17017)); t25673; });
(void)({ const Value t25674 = ctx_14255; ({ const Value t25675[] = {get(q2_14430, NM(571), SITE(17018))}; invoke(t25674, NM(136), SITE(17019), t25675, uint32_t(1)); }); });
(void)({ const Value t25677 = ({ const Value t25676[] = {element(T4_14434, 0.0)}; call(tone3_14273, undefined, t25676, uint32_t(1)); }); set(ctx_14255, NM(131), t25677, SITE(17020)); t25677; });
(void)({ const Value t25678 = get(q2_14430, NM(32), SITE(17021)); set(ctx_14255, NM(135), t25678, SITE(17022)); t25678; });
(void)({ const Value t25679 = ctx_14255; ({ const Value t25680[] = {get(q2_14430, NM(571), SITE(17023))}; invoke(t25679, NM(136), SITE(17024), t25680, uint32_t(1)); }); });
double h4_14435 = (num(get(q2_14430, NM(32), SITE(17025))) * 0.13);
(void)({ const Value t25681 = ctx_14255; invoke(t25681, NM(54), SITE(17026), nullptr, uint32_t(0)); });
(void)({ const Value t25682 = ctx_14255; ({ const Value t25683[] = {Value((num(element(get(q2_14430, NM(86), SITE(17027)), 0.0)) * h4_14435)), Value((num(element(get(q2_14430, NM(86), SITE(17028)), 1.0)) * h4_14435))}; invoke(t25682, NM(153), SITE(17029), t25683, uint32_t(2)); }); });
(void)({ const Value t25685 = ({ const Value t25684[] = {element(T4_14434, 1.0)}; call(tone3_14273, undefined, t25684, uint32_t(1)); }); set(ctx_14255, NM(131), t25685, SITE(17030)); t25685; });
(void)({ const double t25686 = (num(get(q2_14430, NM(32), SITE(17031))) * 0.66); set(ctx_14255, NM(135), Value(t25686), SITE(17032)); t25686; });
(void)({ const Value t25687 = ctx_14255; ({ const Value t25688[] = {get(q2_14430, NM(571), SITE(17033))}; invoke(t25687, NM(136), SITE(17034), t25688, uint32_t(1)); }); });
if ((px4_14432 > 3.0)) {
{
(void)({ const Value t25689 = ctx_14255; ({ const Value t25690[] = {Value(((num(element(get(q2_14430, NM(86), SITE(17035)), 0.0)) * h4_14435) * 0.7)), Value(((num(element(get(q2_14430, NM(86), SITE(17036)), 1.0)) * h4_14435) * 0.7))}; invoke(t25689, NM(153), SITE(17037), t25690, uint32_t(2)); }); });
(void)({ const Value t25692 = ({ const Value t25691[] = {element(T4_14434, 2.0)}; call(tone3_14273, undefined, t25691, uint32_t(1)); }); set(ctx_14255, NM(131), t25692, SITE(17038)); t25692; });
(void)({ const double t25693 = (num(get(q2_14430, NM(32), SITE(17039))) * 0.24); set(ctx_14255, NM(135), Value(t25693), SITE(17040)); t25693; });
(void)({ const Value t25694 = ctx_14255; ({ const Value t25695[] = {get(q2_14430, NM(571), SITE(17041))}; invoke(t25694, NM(136), SITE(17042), t25695, uint32_t(1)); }); });
}
}
(void)({ const Value t25696 = ctx_14255; invoke(t25696, NM(61), SITE(17043), nullptr, uint32_t(0)); });
(void)({ const Value t25697 = TX(70); set(ctx_14255, NM(130), t25697, SITE(17044)); t25697; });
}
}
return undefined;
}
// cutface 42567
Value f1619(Value K_14661, Value q2_14662, Value o_14663) { Globals& G = *now_; 
const Value t26559 = K_14661; needObject(t26559); Value c2_14664 = get(t26559, NM(99), SITE(17632)); Value css11_14665 = get(t26559, NM(188), SITE(17633)); Value mixc12_14666 = get(t26559, NM(189), SITE(17634)); Value L2_14667 = get(t26559, NM(190), SITE(17635)); Value PX_14668 = get(t26559, NM(260), SITE(17636)); Value PY_14669 = get(t26559, NM(261), SITE(17637)); Value world_14670 = get(t26559, NM(90), SITE(17638)); Value frost_14671 = get(t26559, NM(245), SITE(17639)); Value white2_14672 = get(t26559, NM(300), SITE(17640)); const Value t26560 = o_14663; needObject(t26560); Value pts3_14673 = get(t26560, NM(303), SITE(17641)); Value z_14674 = get(t26560, NM(74), SITE(17642)); Value m3_14675 = get(t26560, NM(191), SITE(17643)); Value a2_14676 = get(t26560, NM(100), SITE(17644)); Value b_14677 = get(t26560, NM(169), SITE(17645)); Value top2_14678 = get(t26560, NM(38), SITE(17646)); Value col_14679 = get(t26560, NM(199), SITE(17647)); Value ground4_14680 = get(t26560, NM(336), SITE(17648)); Value sno_14681 = get(t26560, NM(1097), SITE(17649)); Value crisp_14682 = get(t26560, NM(1098), SITE(17650)); Value blur3_14683 = get(t26560, NM(1099), SITE(17651)); bool soil_14684 = ({ Value t26562 = ({ const Value t26561[] = {get(get(world_14670, NM(62), SITE(17652)), NM(1), SITE(17653)), get(q2_14662, NM(9), SITE(17654))}; call(G.soilOf2_1134, undefined, t26561, uint32_t(2)); }); !equal(t26562, ({ 0.0; undefined; })); }); Value sd_14685 = get(world_14670, NM(72), SITE(17655)); Value dip2_14687 = (soil_14684 ? Value(0.0) : get(q2_14662, NM(811), SITE(17656))); double mid6_14688 = (num(({ Value t26563 = get(q2_14662, NM(100), SITE(17657)); add(t26563, get(q2_14662, NM(169), SITE(17658))); })) / 2.0); double day17_14689 = (0.3 + (0.7 * num(get(L2_14667, NM(223), SITE(17659))))); double high4_14690 = ((num(get(q2_14662, NM(401), SITE(17660))) * 1.35) + 0.4);
double yt_14691 = 1000000000.0; double yb_14692 = (-1000000000.0);
for (Walk t26564(pts3_14673); t26564.next();) { Value p_14702 = t26564.now();
{
(void)(yt_14691 = ({ double t26566 = yt_14691; Jmin(t26566, ({ Value t26565 = element(p_14702, 1.0); (num(t26565) - num(element(p_14702, 2.0))); })); }));
(void)(yb_14692 = ({ double t26567 = yb_14692; Jmax(t26567, num(element(p_14702, 1.0))); }));
}
}
Value x02_14693 = element(element(pts3_14673, 0.0), 0.0); Value x12_14694 = element(({ const Value t26568 = pts3_14673; ({ const Value t26569[] = {Value((-1.0))}; invoke(t26568, NM(6), SITE(17661), t26569, uint32_t(1)); }); }), 0.0);
{
Value g_14703 = ({ const Value t26570 = c2_14664; ({ const Value t26571[] = {Value(0.0), Value(yt_14691), Value(0.0), Value(yb_14692)}; invoke(t26570, NM(225), SITE(17662), t26571, uint32_t(4)); }); });
(void)({ const Value t26572 = g_14703; ({ const Value t26573[] = {Value(0.0), ({ const Value t26574[] = {({ const Value t26575[] = {col_14679, listed({Value(226.0), Value(208.0), Value(176.0)}), Value(0.1)}; call(mixc12_14666, undefined, t26575, uint32_t(3)); }), Value((0.55 * day17_14689))}; call(css11_14665, undefined, t26574, uint32_t(2)); })}; invoke(t26572, NM(226), SITE(17663), t26573, uint32_t(2)); }); });
(void)({ const Value t26576 = g_14703; ({ const Value t26577[] = {Value(0.45), ({ const Value t26578[] = {col_14679, Value(0.0)}; call(css11_14665, undefined, t26578, uint32_t(2)); })}; invoke(t26576, NM(226), SITE(17664), t26577, uint32_t(2)); }); });
(void)({ const Value t26579 = g_14703; ({ const Value t26580[] = {Value(1.0), ({ const Value t26581[] = {({ const Value t26582[] = {col_14679, G.BLACK5_1132, Value(0.55)}; call(mixc12_14666, undefined, t26582, uint32_t(3)); }), Value(0.62)}; call(css11_14665, undefined, t26581, uint32_t(2)); })}; invoke(t26579, NM(226), SITE(17665), t26580, uint32_t(2)); }); });
(void)({ const Value t26583 = g_14703; set(c2_14664, NM(49), t26583, SITE(17666)); t26583; });
(void)({ const Value t26584 = c2_14664; ({ const Value t26585[] = {x02_14693, Value((yt_14691 - 1.0)), Value((num(x12_14694) - num(x02_14693))), Value((({ double t26586 = yb_14692; (t26586 - yt_14691); }) + 4.0))}; invoke(t26584, NM(235), SITE(17667), t26585, uint32_t(4)); }); });
}

if (soil_14684) {
{
double v_14710 = (1.1 + (2.2 * num(({ const Value t26587[] = {get(q2_14662, NM(78), SITE(17668)), Value(31.0)}; call(G.hash_29, undefined, t26587, uint32_t(2)); }))));
(void)({ Value t26590 = Value(function(w1623, "", 1, {Value(v_14710), sd_14685, m3_14675}, 2)); Value t26591 = Value(function(w1624, "", 1, {sd_14685}, 2)); f1621(t26590, t26591, ({ const Value t26588[] = {({ const Value t26589[] = {col_14679, listed({Value(92.0), Value(74.0), Value(58.0)}), Value(0.6)}; call(mixc12_14666, undefined, t26589, uint32_t(3)); }), Value((0.3 * day17_14689))}; call(css11_14665, undefined, t26588, uint32_t(2)); }), c2_14664, pts3_14673, m3_14675); });
if (less(({ const Value t26592[] = {get(q2_14662, NM(78), SITE(17669)), Value(32.0)}; call(G.hash_29, undefined, t26592, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ Value t26595 = Value(function(w1625, "", 1, {Value(v_14710), sd_14685, m3_14675}, 2)); Value t26596 = Value(function(w1626, "", 1, {sd_14685}, 2)); f1621(t26595, t26596, ({ const Value t26593[] = {({ const Value t26594[] = {col_14679, listed({Value(214.0), Value(180.0), Value(124.0)}), Value(0.55)}; call(mixc12_14666, undefined, t26594, uint32_t(3)); }), Value((0.3 * day17_14689))}; call(css11_14665, undefined, t26593, uint32_t(2)); }), c2_14664, pts3_14673, m3_14675); });
}
}
} else {
{ Box* e_14715 = box(Value((-9.0)));
for (bool t26597 = false;; t26597 = true) { if (t26597) { e_14715 = box(e_14715->v); (e_14715->v = Value((num(e_14715->v) + 1.0)));
 } if (!less(e_14715->v, Value(14.0), 0)) break;
{
double base9_14716 = ({ double t26599 = (num(e_14715->v) * 1.35); (t26599 + (0.7 * num(({ const Value t26598[] = {get(q2_14662, NM(78), SITE(17670)), e_14715->v}; call(G.hash_29, undefined, t26598, uint32_t(2)); })))); }); Value t_14717 = ({ const Value t26600[] = {get(q2_14662, NM(78), SITE(17671)), e_14715->v, Value(2.0)}; call(G.hash_29, undefined, t26600, uint32_t(3)); });
(void)({ Value t26604 = Value(function(w1627, "", 1, {Value(base9_14716), Value(mid6_14688), dip2_14687, sd_14685, Value(reinterpret_cast<uint64_t>(e_14715), 0), m3_14675}, 2)); Value t26605 = Value(function(w1628, "", 1, {t_14717, sd_14685, Value(reinterpret_cast<uint64_t>(e_14715), 0)}, 2)); f1621(t26604, t26605, ({ const Value t26601[] = {(less(t_14717, Value(0.5), 0) ? ({ const Value t26602[] = {col_14679, G.BLACK5_1132, Value(0.4)}; call(mixc12_14666, undefined, t26602, uint32_t(3)); }) : ({ const Value t26603[] = {col_14679, listed({Value(222.0), Value(204.0), Value(172.0)}), Value(0.42)}; call(mixc12_14666, undefined, t26603, uint32_t(3)); })), Value(((0.1 + ((0.22 * std::fabs((num(t_14717) - 0.5))) * 2.0)) * day17_14689))}; call(css11_14665, undefined, t26601, uint32_t(2)); }), c2_14664, pts3_14673, m3_14675); });
}
} }
}
double side7_14696 = ({ Value t26610 = ({ const Value t26606[] = {({ const Value t26607 = get(L2_14667, NM(77), SITE(17672)); truthy(t26607) ? t26607 : Value(0.0); }), Value((-1.0)), Value(1.0)}; call(G.clamp_25, undefined, t26606, uint32_t(3)); }); (num(t26610) * num(({ const Value t26608[] = {add(({ const Value t26609 = get(L2_14667, NM(246), SITE(17673)); truthy(t26609) ? t26609 : Value(0.0); }), Value(0.3))}; call(G.clamp_25, undefined, t26608, uint32_t(1)); }))); }); double see3_14697 = ((0.4 + (0.6 * num(crisp_14682))) * day17_14689); Value tones_14698 = listed({Value(array()), Value(array())});
if (!soil_14684) {
{
double G14_14726 = 3.4; Value joints_14727 = Value(array());
{ double e_14730 = (-9.0);
for (; (e_14730 < 14.0); (e_14730 = (e_14730 + 1.0))) {
{ double i_14731 = (std::floor((num(a2_14676) / G14_14726)) - 1.0);
for (; ({ double t26613 = i_14731; (t26613 <= (num(b_14677) / G14_14726)); }); (i_14731 = (i_14731 + 1.0))) {
{
Value R3_14732 = ({ const Value t26614[] = {get(q2_14662, NM(78), SITE(17674)), Value(e_14730), Value(i_14731)}; call(G.hash_29, undefined, t26614, uint32_t(3)); });
if (less(R3_14732, Value(0.3), 1)) {
{
if (less(R3_14732, Value(0.62), 0)) {
(void)({ const Value t26615 = joints_14727; ({ const Value t26616[] = {listed({Value((({ double t26618 = i_14731; (t26618 + (0.5 * num(({ const Value t26617[] = {add(sd_14685, Value(e_14730)), Value(1090.0), Value(i_14731)}; call(G.hash_29, undefined, t26617, uint32_t(3)); })))); }) * G14_14726)), Value(e_14730), Value(((num(({ const Value t26619[] = {add(sd_14685, Value(e_14730)), Value(1092.0), Value(i_14731)}; call(G.hash_29, undefined, t26619, uint32_t(3)); })) - 0.5) * 0.5))})}; invoke(t26615, NM(5), SITE(17675), t26616, uint32_t(1)); }); });
}
continue;
}
}
double X_14733 = (({ double t26621 = i_14731; (t26621 + (0.5 * num(({ const Value t26620[] = {add(sd_14685, Value(e_14730)), Value(1090.0), Value(i_14731)}; call(G.hash_29, undefined, t26620, uint32_t(3)); })))); }) * G14_14726); double W6_14734 = (G14_14726 * (0.45 + (0.8 * num(({ const Value t26622[] = {add(sd_14685, Value(e_14730)), Value(1091.0), Value(i_14731)}; call(G.hash_29, undefined, t26622, uint32_t(3)); }))))); double lo_14735 = f1632(Value(e_14730), Value(X_14733), q2_14662, mid6_14688, dip2_14687, sd_14685); double hi_14736 = f1632(Value((e_14730 + 1.0)), Value(X_14733), q2_14662, mid6_14688, dip2_14687, sd_14685); double lean5_14737 = ((num(({ const Value t26623[] = {add(sd_14685, Value(e_14730)), Value(1092.0), Value(i_14731)}; call(G.hash_29, undefined, t26623, uint32_t(3)); })) - 0.5) * 0.5);
if ((((hi_14736 < 0.0) || (lo_14735 > high4_14690)) || ((hi_14736 - lo_14735) < 0.4))) {
continue;
}
double mid__14738 = (X_14733 + (W6_14734 * (0.35 + (0.3 * num(({ const Value t26624[] = {add(sd_14685, Value(e_14730)), Value(1093.0), Value(i_14731)}; call(G.hash_29, undefined, t26624, uint32_t(3)); }))))));
(void)({ const Value t26625 = element(tones_14698, (less(R3_14732, Value(0.15), 0) ? 0.0 : 1.0)); ({ const Value t26626[] = {listed({f1629(Value(X_14733), Value(lo_14735), PX_14668, z_14674, m3_14675, PY_14669, world_14670), f1629(Value(mid__14738), Value(f1632(Value(e_14730), Value(mid__14738), q2_14662, mid6_14688, dip2_14687, sd_14685)), PX_14668, z_14674, m3_14675, PY_14669, world_14670), f1629(Value((X_14733 + W6_14734)), Value(f1632(Value(e_14730), Value((X_14733 + W6_14734)), q2_14662, mid6_14688, dip2_14687, sd_14685)), PX_14668, z_14674, m3_14675, PY_14669, world_14670), f1629(Value(((X_14733 + W6_14734) + lean5_14737)), Value(f1632(Value((e_14730 + 1.0)), Value(((X_14733 + W6_14734) + lean5_14737)), q2_14662, mid6_14688, dip2_14687, sd_14685)), PX_14668, z_14674, m3_14675, PY_14669, world_14670), f1629(Value((X_14733 + lean5_14737)), Value(f1632(Value((e_14730 + 1.0)), Value((X_14733 + lean5_14737)), q2_14662, mid6_14688, dip2_14687, sd_14685)), PX_14668, z_14674, m3_14675, PY_14669, world_14670)})}; invoke(t26625, NM(5), SITE(17676), t26626, uint32_t(1)); }); });
}
} }
} }
{ Box* e_14739 = box(Value((-9.0)));
for (bool t26627 = false;; t26627 = true) { if (t26627) { e_14739 = box(e_14739->v); (e_14739->v = Value((num(e_14739->v) + 1.0)));
 } if (!less(e_14739->v, Value(14.0), 0)) break;
if (less(({ const Value t26628[] = {get(q2_14662, NM(78), SITE(17677)), e_14739->v, Value(5.0)}; call(G.hash_29, undefined, t26628, uint32_t(3)); }), Value(0.7), 0)) {
{

(void)({ const Value t26629 = c2_14664; invoke(t26629, NM(132), SITE(17678), nullptr, uint32_t(0)); });
(void)({ const Value t26630 = pts3_14673; ({ const Value t26631[] = {Value(function(w1634, "", 2, {c2_14664, Value(reinterpret_cast<uint64_t>(e_14739), 0), m3_14675, q2_14662, Value(mid6_14688), dip2_14687, sd_14685}, 2))}; invoke(t26630, NM(12), SITE(17679), t26631, uint32_t(1)); }); });
{ Value i_14744 = lengthOf(pts3_14673, SITE(17680));
for (; truthy(({ const double t26633 = num(i_14744); i_14744 = Value((t26633 - 1.0)); t26633; })); ) {
(void)({ const Value t26634 = c2_14664; ({ const Value t26635[] = {element(element(pts3_14673, i_14744), 0.0), Value(({ Value t26638 = element(element(pts3_14673, i_14744), 1.0); (num(t26638) - (({ double t26637 = ({ Value t26636 = e_14739->v; f1632(t26636, element(element(pts3_14673, i_14744), 3.0), q2_14662, mid6_14688, dip2_14687, sd_14685); }); (t26637 - f1633(element(element(pts3_14673, i_14744), 3.0), sd_14685, e_14739)); }) * num(m3_14675))); }))}; invoke(t26634, NM(138), SITE(17681), t26635, uint32_t(2)); }); });
} }
(void)({ const Value t26639 = c2_14664; invoke(t26639, NM(137), SITE(17682), nullptr, uint32_t(0)); });
(void)({ const Value t26642 = ({ const Value t26640[] = {({ const Value t26641[] = {col_14679, G.BLACK5_1132, Value(0.6)}; call(mixc12_14666, undefined, t26641, uint32_t(3)); }), Value((0.55 * see3_14697))}; call(css11_14665, undefined, t26640, uint32_t(2)); }); set(c2_14664, NM(49), t26642, SITE(17683)); t26642; });
(void)({ const Value t26643 = c2_14664; invoke(t26643, NM(134), SITE(17684), nullptr, uint32_t(0)); });
}
}
} }
(void)({ const Value t26644 = c2_14664; invoke(t26644, NM(132), SITE(17685), nullptr, uint32_t(0)); });
for (Walk t26645(joints_14727); t26645.next();) { const Value t26646 = listOf(t26645.now()); Value X_14745 = element(t26646, 0.0); Value e_14746 = element(t26646, 1.0); Value lean5_14747 = element(t26646, 2.0);
{
double v_14748 = f1632(e_14746, X_14745, q2_14662, mid6_14688, dip2_14687, sd_14685); double v2_14749 = ({ Value t26647 = add(e_14746, Value(1.0)); f1632(t26647, add(X_14745, lean5_14747), q2_14662, mid6_14688, dip2_14687, sd_14685); });
if (((v2_14749 < 0.0) || (v_14748 > high4_14690))) {
continue;
}
Value p_14750 = f1629(X_14745, Value(v_14748), PX_14668, z_14674, m3_14675, PY_14669, world_14670); Value q__14751 = f1629(add(add(X_14745, Value((num(lean5_14747) * 0.3))), Value(0.12)), Value(((v_14748 + v2_14749) / 2.0)), PX_14668, z_14674, m3_14675, PY_14669, world_14670); Value n3_14752 = f1629(add(X_14745, lean5_14747), Value(v2_14749), PX_14668, z_14674, m3_14675, PY_14669, world_14670);
(void)({ const Value t26648 = c2_14664; ({ const Value t26649[] = {element(p_14750, 0.0), element(p_14750, 1.0)}; invoke(t26648, NM(139), SITE(17686), t26649, uint32_t(2)); }); });
(void)({ const Value t26650 = c2_14664; ({ const Value t26651[] = {element(q__14751, 0.0), element(q__14751, 1.0)}; invoke(t26650, NM(138), SITE(17687), t26651, uint32_t(2)); }); });
(void)({ const Value t26652 = c2_14664; ({ const Value t26653[] = {element(n3_14752, 0.0), element(n3_14752, 1.0)}; invoke(t26652, NM(138), SITE(17688), t26653, uint32_t(2)); }); });
}
}
(void)({ const Value t26656 = ({ const Value t26654[] = {({ const Value t26655[] = {col_14679, G.BLACK5_1132, Value(0.5)}; call(mixc12_14666, undefined, t26655, uint32_t(3)); }), Value((0.5 * see3_14697))}; call(css11_14665, undefined, t26654, uint32_t(2)); }); set(c2_14664, NM(131), t26656, SITE(17689)); t26656; });
(void)({ const double t26657 = Jmax(0.6, (0.05 * num(m3_14675))); set(c2_14664, NM(135), Value(t26657), SITE(17690)); t26657; });
(void)({ const Value t26658 = c2_14664; invoke(t26658, NM(136), SITE(17691), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t26659 = c2_14664; invoke(t26659, NM(132), SITE(17692), nullptr, uint32_t(0)); });
double G14_14753 = 4.4;
{ double i_14754 = (std::floor((num(a2_14676) / G14_14753)) - 1.0);
for (; ({ double t26661 = i_14754; (t26661 <= ((num(b_14677) / G14_14753) + 1.0)); }); (i_14754 = (i_14754 + 1.0))) {
{
if (less(({ const Value t26662[] = {get(q2_14662, NM(78), SITE(17693)), Value(i_14754), Value(7.0)}; call(G.hash_29, undefined, t26662, uint32_t(3)); }), Value(0.55), 1)) {
continue;
}
double X_14755 = (({ double t26664 = i_14754; (t26664 + (0.7 * num(({ const Value t26663[] = {sd_14685, Value(1095.0), Value(i_14754)}; call(G.hash_29, undefined, t26663, uint32_t(3)); })))); }) * G14_14753); Value t_14756 = ({ const Value t26665[] = {Value(X_14755)}; call(top2_14678, undefined, t26665, uint32_t(1)); }); Value h4_14757 = ({ const Value t26666[] = {sd_14685, Value(1096.0), Value(i_14754)}; call(G.hash_29, undefined, t26666, uint32_t(3)); }); double H5_14758 = (num(t_14756) * (0.4 + (0.42 * num(({ const Value t26667[] = {sd_14685, Value(1097.0), Value(i_14754)}; call(G.hash_29, undefined, t26667, uint32_t(3)); }))))); double sw_14759 = (num(({ const Value t26668[] = {sd_14685, Value(1098.0), Value(i_14754)}; call(G.hash_29, undefined, t26668, uint32_t(3)); })) - 0.5); double w_14760 = (0.05 + (0.09 * num(h4_14757)));
if (less(t_14756, Value(2.0), 0)) {
continue;
}
Value P14_14761 = ({ const Value t26669 = listed({listed({Value((sw_14759 * 0.9)), Value(H5_14758)}), listed({Value(((sw_14759 * 0.5) + 0.16)), Value((H5_14758 * 0.74))}), listed({Value(((sw_14759 * 0.5) - 0.1)), Value((H5_14758 * 0.5))}), listed({Value(((sw_14759 * 0.1) + 0.12)), Value((H5_14758 * 0.25))}), listed({Value(0.0), Value(0.0)})}); ({ const Value t26670[] = {Value(function(w1635, "", 1, {Value(X_14755)}, 2))}; invoke(t26669, NM(41), SITE(17694), t26670, uint32_t(1)); }); });
(void)({ const Value t26671 = P14_14761; ({ const Value t26672[] = {Value(function(w1636, "", 2, {Value(w_14760), c2_14664, PX_14668, z_14674, m3_14675, PY_14669, world_14670}, 2))}; invoke(t26671, NM(12), SITE(17695), t26672, uint32_t(1)); }); });
{ double e_14768 = 4.0;
for (; (e_14768 >= 0.0); (e_14768 = (e_14768 - 1.0))) {
{
Value g_14769 = ({ Value t26675 = ({ Value t26674 = element(element(P14_14761, e_14768), 0.0); add(t26674, Value(((w_14760 * e_14768) / 4.0))); }); f1629(t26675, element(element(P14_14761, e_14768), 1.0), PX_14668, z_14674, m3_14675, PY_14669, world_14670); });
(void)({ const Value t26676 = c2_14664; ({ const Value t26677[] = {element(g_14769, 0.0), element(g_14769, 1.0)}; invoke(t26676, NM(138), SITE(17696), t26677, uint32_t(2)); }); });
}
} }
if (less(h4_14757, Value(0.45), 1)) {
{
Value u_14770 = ({ Value t26678 = element(element(P14_14761, 2.0), 0.0); f1629(t26678, element(element(P14_14761, 2.0), 1.0), PX_14668, z_14674, m3_14675, PY_14669, world_14670); }); Value v_14771 = f1629(Value((X_14755 + (((sw_14759 > 0.0) ? (-1.0) : 1.0) * (0.5 + (0.4 * num(h4_14757)))))), Value((H5_14758 * 0.8)), PX_14668, z_14674, m3_14675, PY_14669, world_14670); Value k_14772 = ({ Value t26679 = add(element(element(P14_14761, 2.0), 0.0), Value(0.1)); f1629(t26679, Value((num(element(element(P14_14761, 2.0), 1.0)) - 0.3)), PX_14668, z_14674, m3_14675, PY_14669, world_14670); });
(void)({ const Value t26680 = c2_14664; ({ const Value t26681[] = {element(u_14770, 0.0), element(u_14770, 1.0)}; invoke(t26680, NM(139), SITE(17697), t26681, uint32_t(2)); }); });
(void)({ const Value t26682 = c2_14664; ({ const Value t26683[] = {element(v_14771, 0.0), element(v_14771, 1.0)}; invoke(t26682, NM(138), SITE(17698), t26683, uint32_t(2)); }); });
(void)({ const Value t26684 = c2_14664; ({ const Value t26685[] = {element(k_14772, 0.0), element(k_14772, 1.0)}; invoke(t26684, NM(138), SITE(17699), t26685, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t26688 = ({ const Value t26686[] = {({ const Value t26687[] = {col_14679, G.BLACK5_1132, Value(0.45)}; call(mixc12_14666, undefined, t26687, uint32_t(3)); }), Value((0.38 * see3_14697))}; call(css11_14665, undefined, t26686, uint32_t(2)); }); set(c2_14664, NM(49), t26688, SITE(17700)); t26688; });
(void)({ const Value t26689 = c2_14664; invoke(t26689, NM(134), SITE(17701), nullptr, uint32_t(0)); });
for (Walk t26690(listed({Value(0.0), Value(1.0)})); t26690.next();) { Value o2_14773 = t26690.now();
{
(void)({ const Value t26691 = c2_14664; invoke(t26691, NM(132), SITE(17702), nullptr, uint32_t(0)); });
double G22_14774 = 7.5;
{ double i_14775 = (std::floor((num(a2_14676) / G22_14774)) - 1.0);
for (; ({ double t26693 = i_14775; (t26693 <= ((num(b_14677) / G22_14774) + 1.0)); }); (i_14775 = (i_14775 + 1.0))) {
{
if (less(({ const Value t26694[] = {get(q2_14662, NM(78), SITE(17703)), Value(i_14775), Value(8.0)}; call(G.hash_29, undefined, t26694, uint32_t(3)); }), Value(0.5), 1)) {
continue;
}
double X_14776 = (({ double t26696 = i_14775; (t26696 + (0.6 * num(({ const Value t26695[] = {sd_14685, Value(1099.0), Value(i_14775)}; call(G.hash_29, undefined, t26695, uint32_t(3)); })))); }) * G22_14774); Value t_14777 = ({ const Value t26697[] = {Value(X_14776)}; call(top2_14678, undefined, t26697, uint32_t(1)); }); double W6_14778 = (1.6 + (2.4 * num(({ const Value t26698[] = {sd_14685, Value(1100.0), Value(i_14775)}; call(G.hash_29, undefined, t26698, uint32_t(3)); })))); double H5_14779 = ({ double t26700 = (num(t_14777) * 0.5); Jmin(t26700, (W6_14778 * (0.24 + (0.16 * num(({ const Value t26699[] = {sd_14685, Value(1101.0), Value(i_14775)}; call(G.hash_29, undefined, t26699, uint32_t(3)); })))))); }); Value l_14780 = f1629(Value((X_14776 - W6_14778)), Value((-0.1)), PX_14668, z_14674, m3_14675, PY_14669, world_14670); Value r__14781 = f1629(Value((X_14776 + W6_14778)), Value((-0.1)), PX_14668, z_14674, m3_14675, PY_14669, world_14670); Value h4_14782 = f1629(Value(X_14776), Value(H5_14779), PX_14668, z_14674, m3_14675, PY_14669, world_14670); Value f__14783 = f1629(Value((X_14776 + (0.25 * W6_14778))), Value((-0.1)), PX_14668, z_14674, m3_14675, PY_14669, world_14670);
if (less(t_14777, Value(2.0), 0)) {
continue;
}
(void)({ const Value t26701 = c2_14664; ({ const Value t26702[] = {element(h4_14782, 0.0), element(h4_14782, 1.0)}; invoke(t26701, NM(139), SITE(17704), t26702, uint32_t(2)); }); });
if (equal(o2_14773, Value(((side7_14696 >= 0.0) ? 0.0 : 1.0)))) {
{
(void)({ const Value t26703 = c2_14664; ({ const Value t26704[] = {Value(({ Value t26705 = element(h4_14782, 0.0); (num(t26705) - ((W6_14778 * 0.42) * num(m3_14675))); })), element(h4_14782, 1.0), Value(({ Value t26706 = element(h4_14782, 0.0); (num(t26706) - ((W6_14778 * 0.55) * num(m3_14675))); })), ({ Value t26707 = element(h4_14782, 1.0); add(t26707, Value(((H5_14779 * 0.92) * num(m3_14675)))); }), element(l_14780, 0.0), element(l_14780, 1.0)}; invoke(t26703, NM(334), SITE(17705), t26704, uint32_t(6)); }); });
(void)({ const Value t26708 = c2_14664; ({ const Value t26709[] = {element(f__14783, 0.0), element(f__14783, 1.0)}; invoke(t26708, NM(138), SITE(17706), t26709, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t26710 = c2_14664; ({ const Value t26711[] = {({ Value t26712 = element(h4_14782, 0.0); add(t26712, Value(((W6_14778 * 0.42) * num(m3_14675)))); }), element(h4_14782, 1.0), ({ Value t26713 = element(h4_14782, 0.0); add(t26713, Value(((W6_14778 * 0.55) * num(m3_14675)))); }), ({ Value t26714 = element(h4_14782, 1.0); add(t26714, Value(((H5_14779 * 0.92) * num(m3_14675)))); }), element(r__14781, 0.0), element(r__14781, 1.0)}; invoke(t26710, NM(334), SITE(17707), t26711, uint32_t(6)); }); });
(void)({ const Value t26715 = c2_14664; ({ const Value t26716[] = {element(f__14783, 0.0), element(f__14783, 1.0)}; invoke(t26715, NM(138), SITE(17708), t26716, uint32_t(2)); }); });
}
}
(void)({ const Value t26717 = c2_14664; invoke(t26717, NM(137), SITE(17709), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t26721 = ({ const Value t26718[] = {(truthy(o2_14773) ? ({ const Value t26719[] = {col_14679, G.BLACK5_1132, Value(0.16)}; call(mixc12_14666, undefined, t26719, uint32_t(3)); }) : ({ const Value t26720[] = {col_14679, listed({Value(226.0), Value(204.0), Value(168.0)}), Value((0.13 * day17_14689))}; call(mixc12_14666, undefined, t26720, uint32_t(3)); })), Value(0.92)}; call(css11_14665, undefined, t26718, uint32_t(2)); }); set(c2_14664, NM(49), t26721, SITE(17710)); t26721; });
(void)({ const Value t26722 = c2_14664; invoke(t26722, NM(134), SITE(17711), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t26723 = tones_14698; ({ const Value t26724[] = {Value(function(w1637, "", 2, {Value(side7_14696), Value(see3_14697), c2_14664, css11_14665, mixc12_14666, col_14679}, 2))}; invoke(t26723, NM(12), SITE(17712), t26724, uint32_t(1)); }); });
if (less(crisp_14682, Value(0.04), 1)) {
{
Value deep4_14789 = ({ const Value t26725[] = {col_14679, G.BLACK5_1132, Value(0.52)}; call(mixc12_14666, undefined, t26725, uint32_t(3)); }); Value up6_14790 = listed({Value(226.0), Value(214.0), Value(190.0)});
if (!soil_14684) {
for (Walk t26726(listed({Value(0.0), Value(1.0)})); t26726.next();) { Value lit6_14802 = t26726.now();
{
(void)({ const Value t26727 = c2_14664; invoke(t26727, NM(132), SITE(17713), nullptr, uint32_t(0)); });
(void)f1639(3.1, 1020.0, 0.34, Value(function(w1640, "", 3, {sd_14685, m3_14675, lit6_14802, dip2_14687, c2_14664, PX_14668, z_14674, PY_14669, world_14670}, 2)), a2_14676, b_14677, sd_14685, top2_14678, q2_14662);
(void)({ const Value t26730 = ({ const Value t26728[] = {(truthy(lit6_14802) ? ({ const Value t26729[] = {col_14679, up6_14790, Value((0.4 * day17_14689))}; call(mixc12_14666, undefined, t26729, uint32_t(3)); }) : deep4_14789), Value(((truthy(lit6_14802) ? 0.35 : 0.62) * num(crisp_14682)))}; call(css11_14665, undefined, t26728, uint32_t(2)); }); set(c2_14664, NM(49), t26730, SITE(17714)); t26730; });
(void)({ const Value t26731 = c2_14664; invoke(t26731, NM(134), SITE(17715), nullptr, uint32_t(0)); });
}
}
}
if (soil_14684) {
{
Value S37_14813 = Value(array()); double line8_14814 = (1.1 + (2.2 * num(({ const Value t26732[] = {get(q2_14662, NM(78), SITE(17716)), Value(31.0)}; call(G.hash_29, undefined, t26732, uint32_t(2)); }))));
(void)f1639(0.62, 1030.0, 0.5, Value(function(w1641, "", 3, {sd_14685, Value(line8_14814), S37_14813}, 2)), a2_14676, b_14677, sd_14685, top2_14678, q2_14662);
(void)f1639(1.25, 1040.0, 0.55, Value(function(w1642, "", 3, {sd_14685, S37_14813}, 2)), a2_14676, b_14677, sd_14685, top2_14678, q2_14662);
Value tint4_14816 = listed({({ const Value t26733[] = {({ const Value t26734[] = {({ const Value t26735 = L2_14667; ({ const Value t26736[] = {listed({Value(150.0), Value(142.0), Value(128.0)})}; invoke(t26735, NM(229), SITE(17717), t26736, uint32_t(1)); }); }), Value(0.2)}; call(frost_14671, undefined, t26734, uint32_t(2)); }), col_14679, Value(0.35)}; call(mixc12_14666, undefined, t26733, uint32_t(3)); }), ({ const Value t26737[] = {({ const Value t26738[] = {({ const Value t26739 = L2_14667; ({ const Value t26740[] = {listed({Value(120.0), Value(112.0), Value(100.0)})}; invoke(t26739, NM(229), SITE(17718), t26740, uint32_t(1)); }); }), Value(0.2)}; call(frost_14671, undefined, t26738, uint32_t(2)); }), col_14679, Value(0.35)}; call(mixc12_14666, undefined, t26737, uint32_t(3)); })});
(void)({ const Value t26741 = c2_14664; invoke(t26741, NM(132), SITE(17719), nullptr, uint32_t(0)); });
for (Walk t26742(S37_14813); t26742.next();) { Value s2_14843 = t26742.now();
(void)f1643(s2_14843, 0.0, (num(element(s2_14843, 2.0)) * 0.28), 1.18, m3_14675, c2_14664, PX_14668, z_14674, PY_14669, world_14670);
}
(void)({ const Value t26744 = ({ const Value t26743[] = {deep4_14789, Value((0.55 * num(crisp_14682)))}; call(css11_14665, undefined, t26743, uint32_t(2)); }); set(c2_14664, NM(49), t26744, SITE(17720)); t26744; });
(void)({ const Value t26745 = c2_14664; invoke(t26745, NM(134), SITE(17721), nullptr, uint32_t(0)); });
for (Walk t26746(listed({Value(0.0), Value(1.0)})); t26746.next();) { Value e_14844 = t26746.now();
{
(void)({ const Value t26747 = c2_14664; invoke(t26747, NM(132), SITE(17722), nullptr, uint32_t(0)); });
for (Walk t26748(S37_14813); t26748.next();) { Value s2_14845 = t26748.now();
if (equal(Value(double(i32(num(element(s2_14845, 3.0))) & i32(1.0))), e_14844)) {
(void)f1643(s2_14845, 0.0, 0.0, 1.0, m3_14675, c2_14664, PX_14668, z_14674, PY_14669, world_14670);
}
}
(void)({ const Value t26750 = ({ const Value t26749[] = {element(tint4_14816, e_14844), crisp_14682}; call(css11_14665, undefined, t26749, uint32_t(2)); }); set(c2_14664, NM(49), t26750, SITE(17723)); t26750; });
(void)({ const Value t26751 = c2_14664; invoke(t26751, NM(134), SITE(17724), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t26752 = c2_14664; invoke(t26752, NM(132), SITE(17725), nullptr, uint32_t(0)); });
for (Walk t26753(S37_14813); t26753.next();) { Value s2_14846 = t26753.now();
(void)({ double t26754 = ((-0.12) * num(element(s2_14846, 2.0))); f1643(s2_14846, t26754, ((-0.26) * num(element(s2_14846, 2.0))), 0.6, m3_14675, c2_14664, PX_14668, z_14674, PY_14669, world_14670); });
}
(void)({ const Value t26757 = ({ const Value t26755[] = {({ const Value t26756[] = {element(tint4_14816, 0.0), up6_14790, Value((0.5 * day17_14689))}; call(mixc12_14666, undefined, t26756, uint32_t(3)); }), Value((0.5 * num(crisp_14682)))}; call(css11_14665, undefined, t26755, uint32_t(2)); }); set(c2_14664, NM(49), t26757, SITE(17726)); t26757; });
(void)({ const Value t26758 = c2_14664; invoke(t26758, NM(134), SITE(17727), nullptr, uint32_t(0)); });
}
}
if (soil_14684) {
{
for (Walk t26759(listed({listed({Value(1.0), Value(0.34)}), listed({Value(0.62), Value(0.5)})})); t26759.next();) { const Value t26760 = listOf(t26759.now()); Value d_14847 = element(t26760, 0.0); Value al_14848 = element(t26760, 1.0);
{
(void)({ const Value t26761 = c2_14664; invoke(t26761, NM(132), SITE(17728), nullptr, uint32_t(0)); });
(void)({ const Value t26762 = pts3_14673; ({ const Value t26763[] = {Value(function(w1644, "", 2, {c2_14664}, 2))}; invoke(t26762, NM(12), SITE(17729), t26763, uint32_t(1)); }); });
{ Value i_14851 = lengthOf(pts3_14673, SITE(17730));
for (; truthy(({ const double t26765 = num(i_14851); i_14851 = Value((t26765 - 1.0)); t26765; })); ) {
{
Value p_14852 = element(pts3_14673, i_14851); Value X_14853 = element(p_14852, 3.0);
(void)({ const Value t26766 = c2_14664; ({ const Value t26767[] = {element(p_14852, 0.0), Value(({ double t26773 = ({ Value t26768 = element(p_14852, 1.0); (num(t26768) - num(element(p_14852, 2.0))); }); (t26773 + ({ Value t26772 = element(p_14852, 2.0); Jmin(num(t26772), ((num(d_14847) * ({ double t26771 = (0.62 + (0.22 * num(({ const Value t26769[] = {sd_14685, Value(987.0), Value((num(X_14853) / 2.6))}; call(G.noise_30, undefined, t26769, uint32_t(3)); })))); (t26771 + (0.16 * num(({ const Value t26770[] = {sd_14685, Value(988.0), Value((num(X_14853) / 0.9))}; call(G.noise_30, undefined, t26770, uint32_t(3)); })))); })) * num(m3_14675))); })); }))}; invoke(t26766, NM(138), SITE(17731), t26767, uint32_t(2)); }); });
}
} }
(void)({ const Value t26774 = c2_14664; invoke(t26774, NM(137), SITE(17732), nullptr, uint32_t(0)); });
(void)({ const Value t26777 = ({ const Value t26775[] = {({ const Value t26776[] = {col_14679, listed({Value(44.0), Value(34.0), Value(26.0)}), Value(0.72)}; call(mixc12_14666, undefined, t26776, uint32_t(3)); }), al_14848}; call(css11_14665, undefined, t26775, uint32_t(2)); }); set(c2_14664, NM(49), t26777, SITE(17733)); t26777; });
(void)({ const Value t26778 = c2_14664; invoke(t26778, NM(134), SITE(17734), nullptr, uint32_t(0)); });
}
}
if ((less(white2_14672, Value(0.4), 2) && less(m3_14675, Value(6.0), 1))) {
{
(void)({ const Value t26779 = c2_14664; invoke(t26779, NM(132), SITE(17735), nullptr, uint32_t(0)); });
(void)f1639(0.8, 1050.0, 0.5, Value(function(w1645, "", 3, {sd_14685, c2_14664, m3_14675, PX_14668, z_14674, PY_14669, world_14670}, 2)), a2_14676, b_14677, sd_14685, top2_14678, q2_14662);
(void)({ const Value t26782 = ({ const Value t26780[] = {({ const Value t26781[] = {col_14679, listed({Value(58.0), Value(44.0), Value(32.0)}), Value(0.75)}; call(mixc12_14666, undefined, t26781, uint32_t(3)); }), Value((0.6 * num(crisp_14682)))}; call(css11_14665, undefined, t26780, uint32_t(2)); }); set(c2_14664, NM(131), t26782, SITE(17736)); t26782; });
(void)({ const double t26783 = Jmax(0.7, (0.045 * num(m3_14675))); set(c2_14664, NM(135), Value(t26783), SITE(17737)); t26783; });
(void)({ const Value t26784 = c2_14664; invoke(t26784, NM(136), SITE(17738), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t26785 = c2_14664; invoke(t26785, NM(132), SITE(17739), nullptr, uint32_t(0)); });
(void)f1639(2.3, 1060.0, 0.42, Value(function(w1646, "", 3, {sd_14685, c2_14664, m3_14675, PX_14668, z_14674, PY_14669, world_14670}, 2)), a2_14676, b_14677, sd_14685, top2_14678, q2_14662);
(void)({ const Value t26788 = ({ const Value t26786[] = {({ const Value t26787[] = {ground4_14680, G.BLACK5_1132, Value(0.12)}; call(mixc12_14666, undefined, t26787, uint32_t(3)); }), Value((0.9 * num(crisp_14682)))}; call(css11_14665, undefined, t26786, uint32_t(2)); }); set(c2_14664, NM(49), t26788, SITE(17740)); t26788; });
(void)({ const Value t26789 = c2_14664; invoke(t26789, NM(134), SITE(17741), nullptr, uint32_t(0)); });
}
}
}
}
if (less(white2_14672, Value(0.4), 1)) {
{
(void)({ const Value t26790 = c2_14664; invoke(t26790, NM(132), SITE(17742), nullptr, uint32_t(0)); });
{ double e_14869 = (-9.0);
for (; (e_14869 < 14.0); (e_14869 = (e_14869 + 1.0))) {
{
double base9_14870 = (soil_14684 ? (0.6 + ((e_14869 + 9.0) * 1.5)) : ({ double t26793 = (e_14869 * 1.35); (t26793 + (0.7 * num(({ const Value t26792[] = {get(q2_14662, NM(78), SITE(17743)), Value(e_14869)}; call(G.hash_29, undefined, t26792, uint32_t(2)); })))); })); double th_14871 = ((0.12 + (0.26 * num(({ const Value t26794[] = {get(q2_14662, NM(78), SITE(17744)), Value(e_14869), Value(3.0)}; call(G.hash_29, undefined, t26794, uint32_t(3)); })))) * num(white2_14672));
if ((soil_14684 && (base9_14870 > high4_14690))) {
break;
}
Value run9_14873 = Value(array()); double was_14874 = 0.0; Value last3_14875 = null;
for (Walk t26795(pts3_14673); t26795.next();) { Value p_14882 = t26795.now();
{
Value X_14883 = element(p_14882, 3.0); double on13_14884 = (num(({ const Value t26796[] = {sd_14685, Value((996.0 + double(i32(e_14869) & i32(3.0)))), Value(({ double t26797 = (num(X_14883) / (soil_14684 ? 2.4 : 5.0)); (t26797 + (e_14869 * 3.0)); }))}; call(G.noise_30, undefined, t26796, uint32_t(3)); })) - (soil_14684 ? 0.42 : (-0.06))); double y_14885 = ({ Value t26802 = element(p_14882, 1.0); (num(t26802) - (({ double t26801 = (base9_14870 + ((num(X_14883) - mid6_14688) * num(dip2_14687))); (t26801 + (soil_14684 ? (1.1 * num(({ const Value t26798[] = {sd_14685, Value((1070.0 + double(i32(e_14869) & i32(7.0)))), Value((num(X_14883) / 4.0))}; call(G.noise_30, undefined, t26798, uint32_t(3)); }))) : (0.5 * num(({ const Value t26799[] = {sd_14685, Value(995.0), Value(({ double t26800 = (num(X_14883) / 14.0); (t26800 + (e_14869 * 0.3)); }))}; call(G.noise_30, undefined, t26799, uint32_t(3)); }))))); }) * num(m3_14675))); });
if (truthy(({ const Value t26803 = last3_14875; !truthy(t26803) ? t26803 : Value(!((on13_14884 > 0.0) == (was_14874 > 0.0))); }))) {
{
double u_14886 = ({ double t26804 = was_14874; (t26804 / (was_14874 - on13_14884)); });
(void)({ const Value t26805 = run9_14873; ({ const Value t26806[] = {listed({({ const Value t26807[] = {element(last3_14875, 0.0), element(p_14882, 0.0), Value(u_14886)}; call(G.mix_26, undefined, t26807, uint32_t(3)); }), ({ const Value t26808[] = {element(last3_14875, 1.0), Value(y_14885), Value(u_14886)}; call(G.mix_26, undefined, t26808, uint32_t(3)); }), Value(0.0)})}; invoke(t26805, NM(5), SITE(17745), t26806, uint32_t(1)); }); });
if ((on13_14884 <= 0.0)) {
{
(void)f1647(run9_14873, c2_14664);
(void)(run9_14873 = Value(array()));
}
}
}
}
if ((on13_14884 > 0.0)) {
(void)({ const Value t26809 = run9_14873; ({ const Value t26810[] = {listed({element(p_14882, 0.0), Value(y_14885), Value(({ double t26812 = (th_14871 * num(m3_14675)); (t26812 * num(({ const Value t26811[] = {Value(on13_14884), Value(0.0), Value(0.4)}; call(G.ease_28, undefined, t26811, uint32_t(3)); }))); }))})}; invoke(t26809, NM(5), SITE(17746), t26810, uint32_t(1)); }); });
}
(void)(was_14874 = on13_14884);
(void)(last3_14875 = listed({element(p_14882, 0.0), Value(y_14885)}));
}
}
(void)f1647(run9_14873, c2_14664);
}
} }
(void)({ const Value t26814 = ({ const Value t26813[] = {sno_14681, Value(0.85)}; call(css11_14665, undefined, t26813, uint32_t(2)); }); set(c2_14664, NM(49), t26814, SITE(17747)); t26814; });
(void)({ const Value t26815 = c2_14664; invoke(t26815, NM(134), SITE(17748), nullptr, uint32_t(0)); });
}
}
{

(void)({ const Value t26816 = c2_14664; invoke(t26816, NM(132), SITE(17749), nullptr, uint32_t(0)); });
(void)({ const Value t26817 = c2_14664; ({ const Value t26818[] = {x02_14693, Value((yb_14692 + 4.0))}; invoke(t26817, NM(139), SITE(17750), t26818, uint32_t(2)); }); });
for (Walk t26819(pts3_14673); t26819.next();) { Value p_14889 = t26819.now();
(void)({ const Value t26820 = c2_14664; ({ const Value t26821[] = {element(p_14889, 0.0), Value(({ Value t26823 = element(p_14889, 1.0); (num(t26823) - ({ Value t26822 = element(p_14889, 2.0); Jmin(num(t26822), (f1649(element(p_14889, 3.0), sd_14685) * num(m3_14675))); })); }))}; invoke(t26820, NM(138), SITE(17751), t26821, uint32_t(2)); }); });
}
(void)({ const Value t26824 = c2_14664; ({ const Value t26825[] = {x12_14694, Value((yb_14692 + 4.0))}; invoke(t26824, NM(138), SITE(17752), t26825, uint32_t(2)); }); });
(void)({ const Value t26826 = c2_14664; invoke(t26826, NM(137), SITE(17753), nullptr, uint32_t(0)); });
(void)({ const Value t26829 = ({ const Value t26827[] = {(less(white2_14672, Value(0.4), 1) ? sno_14681 : ({ const Value t26828[] = {col_14679, G.BLACK5_1132, Value(0.18)}; call(mixc12_14666, undefined, t26828, uint32_t(3)); })), Value((less(white2_14672, Value(0.4), 1) ? 0.9 : 0.8))}; call(css11_14665, undefined, t26827, uint32_t(2)); }); set(c2_14664, NM(49), t26829, SITE(17754)); t26829; });
(void)({ const Value t26830 = c2_14664; invoke(t26830, NM(134), SITE(17755), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 42886
Value w1657(const Call& c) { (void)c;   const Value c2_14895 = c.fn->held_()[0];  Value p_14987 = c[0]; Value x_14988 = c[1]; Value y_14989 = c[2]; Value k_14990 = c[3]; 
if (equal(get(p_14987, NM(107), SITE(17898)), TX(1569))) {
(void)f1656(p_14987, x_14988, y_14989, k_14990, ((-0.08) * num(k_14990)), 1.06, c2_14895);
}
return undefined;
}
// h4 43822
Value f1699(double e_15247, Value hash3_15198, Value sd_15203, Box* i_15241) { 
return ({ const Value t27553[] = {sd_15203, Value((1762.0 + e_15247)), i_15241->v}; call(hash3_15198, undefined, t27553, uint32_t(3)); });
}
// function 43914
Value w1722(const Call& c) { Globals& G = *now_; (void)c;   Box* l_15362 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_15363 = c[0]; 
return ({ Value t27741 = ({ const Value t27739[] = {q2_15363}; call(G.base_39, undefined, t27739, uint32_t(1)); }); add(t27741, Value(({ double t27740 = G.LANE_32; (t27740 * (num(l_15362->v) - 0.5)); }))); });
}
// pace 46510
Value f1823(Value world_16538, Value kind3_16539, Value t_16540) { Globals& G = *now_; 
if (!equal(kind3_16539, Value(4.0))) {
return ({ const Value t29607 = element(G.RATES_1285, kind3_16539); !t29607.none() ? t29607 : Value(1.0); });
}
double day17_16541 = std::floor((num(t_16540) / 24.0)); double h4_16542 = (num(t_16540) - (day17_16541 * 24.0)); Value m3_16543 = ({ const Value t29608 = G.SUNS_1286; ({ const Value t29609[] = {world_16538}; invoke(t29608, NM(147), SITE(19378), t29609, uint32_t(1)); }); }); const Value t29615 = listOf((equal(({ Value t29613; t29613 = ({ const Value t29614 = m3_16543; if (t29614.none()) goto L29612; get(t29614, NM(223), SITE(19380)); }); L29612: t29613; }), Value(day17_16541)) ? get(m3_16543, NM(156), SITE(19379)) : ({ const Value t29610 = Value(function(w1824, "", 1, {world_16538, Value(day17_16541)}, 2)); ({ const Value t29611[] = {f1818(world_16538, day17_16541, 2.0)}; call(t29610, undefined, t29611, uint32_t(1)); }); }))); Value a2_16544 = element(t29615, 0.0); Value b_16545 = element(t29615, 1.0);
if ((equal(a2_16544, null) || equal(b_16545, null))) {
return Value(72.0);
}
Value night10_16546 = add(Value((24.0 - num(b_16545))), a2_16544);
return Value(((less(Value(h4_16542), b_16545, 1) || less(Value(h4_16542), a2_16544, 0)) ? (num(night10_16546) * 6.0) : 30.0));
}
// tarOf 50742
Value f1896(Box* frost_17176, Box* L2_17146, Box* snowy7_17175, Box* white2_17140) { Globals& G = *now_; 
return ({ const Value t32481[] = {f2110(({ const Value t32482 = L2_17146->v; ({ const Value t32483[] = {listed({Value(92.0), Value(95.0), Value(98.0)})}; invoke(t32482, NM(229), SITE(21112), t32483, uint32_t(1)); }); }), Value(0.3), snowy7_17175, white2_17140), get(L2_17146->v, NM(195), SITE(21113)), Value((0.1 + (0.06 * (1.0 - num(get(L2_17146->v, NM(292), SITE(21114)))))))}; call(G.mixc_1313, undefined, t32481, uint32_t(3)); });
}
// laneTxt 52908
Value f2051(Value t_18703, Value x_18704, Value y_18705, Value col_18706, Value size2_18707, Value w2_18708, Box* c2_17093) { Globals& G = *now_; 
(void)({ Value t35734 = c2_17093->v; ({ const Value t35733 = ({ const Value t35732[] = {size2_18707, w2_18708}; call(G.F_114, undefined, t35732, uint32_t(2)); }); set(t35734, NM(48), t35733, SITE(22920)); t35733; }); });
(void)({ const Value t35735 = TX(34); set(c2_17093->v, NM(52), t35735, SITE(22921)); t35735; });
(void)({ const Value t35736 = col_18706; set(c2_17093->v, NM(49), t35736, SITE(22922)); t35736; });
(void)({ const Value t35737 = c2_17093->v; ({ const Value t35738[] = {t_18703, x_18704, y_18705}; invoke(t35737, NM(53), SITE(22923), t35738, uint32_t(3)); }); });
(void)({ const Value t35739 = TX(35); set(c2_17093->v, NM(52), t35739, SITE(22924)); t35739; });
return undefined;
}
Value w2051(const Call& c) { (void)c; Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2051(c[0], c[1], c[2], c[3], c[4], c[5], c2_17093)); }
// txt 52920
Value f2055(Value t_18722, Value x_18723, Value y_18724, Value col_18725, double size2_18726, double w2_18727, Box* c2_17093) { Globals& G = *now_; if (missing(size2_18726)) size2_18726 = 11.0; if (missing(w2_18727)) w2_18727 = 600.0; 
(void)({ Value t35892 = c2_17093->v; ({ const Value t35891 = ({ const Value t35890[] = {Value(size2_18726), Value(w2_18727)}; call(G.F_114, undefined, t35890, uint32_t(2)); }); set(t35892, NM(48), t35891, SITE(23048)); t35891; }); });
(void)({ const Value t35893 = TX(34); set(c2_17093->v, NM(52), t35893, SITE(23049)); t35893; });
(void)({ const Value t35894 = col_18725; set(c2_17093->v, NM(49), t35894, SITE(23050)); t35894; });
(void)({ const Value t35895 = c2_17093->v; ({ const Value t35896[] = {t_18722, x_18723, y_18724}; invoke(t35895, NM(53), SITE(23051), t35896, uint32_t(3)); }); });
(void)({ const Value t35897 = TX(35); set(c2_17093->v, NM(52), t35897, SITE(23052)); t35897; });
return undefined;
}
// dim6 55202
Value f2226(Value q2_19709, Value css11_19691, Value mixc12_19692, Value K_19685, Value o_19689, Value L2_19693) { 
return ({ const Value t37674[] = {({ const Value t37675[] = {({ const Value t37676 = K_19685; ({ const Value t37677[] = {get(o_19689, NM(74), SITE(24214)), ({ const Value t37678 = L2_19693; ({ const Value t37679[] = {q2_19709}; invoke(t37678, NM(229), SITE(24215), t37679, uint32_t(1)); }); })}; invoke(t37676, NM(248), SITE(24216), t37677, uint32_t(2)); }); }), get(L2_19693, NM(62), SITE(24217)), Value((0.2 + (0.5 * (1.0 - num(get(L2_19693, NM(223), SITE(24218)))))))}; call(mixc12_19692, undefined, t37675, uint32_t(3)); })}; call(css11_19691, undefined, t37674, uint32_t(1)); });
}
Value w2226(const Call& c) { (void)c; const Value css11_19691 = c.fn->held_()[0]; const Value mixc12_19692 = c.fn->held_()[1]; const Value K_19685 = c.fn->held_()[2]; const Value o_19689 = c.fn->held_()[3]; const Value L2_19693 = c.fn->held_()[4]; return Value(f2226(c[0], css11_19691, mixc12_19692, K_19685, o_19689, L2_19693)); }
// function 56918
Value w2264(const Call& c) { (void)c;     Value q2_19910 = c[0]; 
return ({ const Value t38080 = get(q2_19910, NM(1475), SITE(24496)); truthy(t38080) ? t38080 : Value(0.0); });
}
// free4 57100
Value f2285(double X_20077, Value busy3_20067) { 
return ({ const Value t38355 = busy3_20067; ({ const Value t38356[] = {Value(function(w2286, "", 2, {Value(X_20077)}, 2)), Value(1.0)}; invoke(t38355, NM(473), SITE(24680), t38356, uint32_t(2)); }); });
}
// function 58643
Value w2332(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_20438 = c.fn->held_()[0]; const Value x02_20434 = c.fn->held_()[1]; const Value SP_20436 = c.fn->held_()[2]; const Value Y_20437 = c.fn->held_()[3]; const Value d_20444 = c.fn->held_()[4]; const Value sd_20441 = c.fn->held_()[5]; const Value i0_20432 = c.fn->held_()[6]; const double m3_20442 = num(c.fn->held_()[7]); const Value K_20429 = c.fn->held_()[8]; const Value z_20431 = c.fn->held_()[9];  Value a2_20448 = c[0]; Value b_20449 = c[1]; 
{ Value e_20450 = a2_20448;
for (; less(e_20450, b_20449, 2); (e_20450 = Value((num(e_20450) + 1.0)))) {
(void)({ const Value t39113 = c2_20438; const Value t39114 = element(t39113, (equal(e_20450, a2_20448) ? TX(88) : TX(87))); ({ const Value t39115[] = {add(x02_20434, Value((num(e_20450) * num(SP_20436)))), Value(({ Value t39118 = element(Y_20437, e_20450); (num(t39118) - (({ double t39117 = Jmin(1.0, (num(element(d_20444, e_20450)) * 5.0)); (t39117 * (9.0 + (17.0 * num(({ const Value t39116[] = {sd_20441, Value(1826.0), add(i0_20432, e_20450)}; call(G.hash_29, undefined, t39116, uint32_t(3)); }))))); }) * m3_20442)); }))}; call(t39114, t39113, t39115, uint32_t(2)); }); });
} }
{ Value e_20451 = b_20449;
for (; less(e_20451, a2_20448, 3); (e_20451 = Value((num(e_20451) - 1.0)))) {
(void)({ const Value t39120 = c2_20438; ({ const Value t39121[] = {add(x02_20434, Value((num(e_20451) * num(SP_20436)))), Value(({ Value t39125 = ({ const Value t39122 = K_20429; ({ const Value t39123[] = {add(get(G.LEVEL4_1621, NM(1489), SITE(25120)), Value(1.5)), z_20431}; invoke(t39122, NM(261), SITE(25121), t39123, uint32_t(2)); }); }); Jmin(num(t39125), num(({ Value t39124 = element(Y_20437, e_20451); add(t39124, Value((((Jmin(1.0, (num(element(d_20444, e_20451)) * 2.0)) * num(z_20431)) * 0.1) * m3_20442))); }))); }))}; invoke(t39120, NM(138), SITE(25122), t39121, uint32_t(2)); }); });
} }
(void)({ const Value t39126 = c2_20438; invoke(t39126, NM(137), SITE(25123), nullptr, uint32_t(0)); });
return undefined;
}
// halo3 63672
Value f2421(Value K_21013) { Globals& G = *now_; 
double v_21014 = ({ Value t40422 = get(get(K_21013, NM(190), SITE(25858)), NM(179), SITE(25859)); (num(t40422) * num(({ const Value t40420 = get(K_21013, NM(90), SITE(25860)); ({ const Value t40421[] = {get(K_21013, NM(81), SITE(25861)), call(G.LIGHTS_1778, undefined, nullptr, uint32_t(0))}; invoke(t40420, NM(266), SITE(25862), t40421, uint32_t(2)); }); }))); });
if ((v_21014 < 0.03)) {
return undefined;
}
const Value t40423 = K_21013; needObject(t40423); Value c2_21015 = get(t40423, NM(99), SITE(25863)); Value L2_21016 = get(t40423, NM(190), SITE(25864)); Value y_21017 = ({ const Value t40424 = K_21013; ({ const Value t40425[] = {({ const Value t40426 = get(K_21013, NM(90), SITE(25865)); ({ const Value t40427[] = {get(K_21013, NM(81), SITE(25866))}; invoke(t40426, NM(338), SITE(25867), t40427, uint32_t(1)); }); }), Value(900.0)}; invoke(t40424, NM(261), SITE(25868), t40425, uint32_t(2)); }); }); double H5_21018 = (truthy(get(get(K_21013, NM(204), SITE(25871)), NM(155), SITE(25872))) ? (num(get(get(K_21013, NM(204), SITE(25869)), NM(155), SITE(25870))) * 0.42) : 340.0); Value g_21019 = ({ const Value t40428 = c2_21015; ({ const Value t40429[] = {Value(0.0), Value((num(y_21017) - H5_21018)), Value(0.0), y_21017}; invoke(t40428, NM(225), SITE(25873), t40429, uint32_t(4)); }); });
(void)({ const Value t40430 = g_21019; ({ const Value t40431[] = {Value(0.0), ({ const Value t40432 = K_21013; ({ const Value t40433[] = {listed({Value(150.0), Value(96.0), Value(120.0)}), Value(0.0)}; invoke(t40432, NM(188), SITE(25874), t40433, uint32_t(2)); }); })}; invoke(t40430, NM(226), SITE(25875), t40431, uint32_t(2)); }); });
(void)({ const Value t40434 = g_21019; ({ const Value t40435[] = {Value(0.55), ({ const Value t40436 = K_21013; ({ const Value t40437[] = {listed({Value(176.0), Value(112.0), Value(112.0)}), Value((0.1 * v_21014))}; invoke(t40436, NM(188), SITE(25876), t40437, uint32_t(2)); }); })}; invoke(t40434, NM(226), SITE(25877), t40435, uint32_t(2)); }); });
(void)({ const Value t40438 = g_21019; ({ const Value t40439[] = {Value(1.0), ({ const Value t40440 = K_21013; ({ const Value t40441[] = {listed({Value(255.0), Value(186.0), Value(124.0)}), Value((0.34 * v_21014))}; invoke(t40440, NM(188), SITE(25878), t40441, uint32_t(2)); }); })}; invoke(t40438, NM(226), SITE(25879), t40439, uint32_t(2)); }); });
(void)({ const Value t40442 = g_21019; set(c2_21015, NM(49), t40442, SITE(25880)); t40442; });
(void)({ const Value t40443 = c2_21015; ({ const Value t40444[] = {get(get(K_21013, NM(204), SITE(25881)), NM(0), SITE(25882)), Value((num(y_21017) - H5_21018)), Value(({ Value t40445 = get(K_21013, NM(264), SITE(25883)); (num(t40445) - num(get(get(K_21013, NM(204), SITE(25884)), NM(0), SITE(25885)))); })), Value((H5_21018 + 4.0))}; invoke(t40443, NM(235), SITE(25886), t40444, uint32_t(4)); }); });
(void)({ L2_21016; undefined; });
return undefined;
}
// tarp 66634
Value w2519(const Call& c) { (void)c;     Value S37_21725 = c[0]; Value x_21726 = c[1]; Value w_21727 = c[2]; Value h4_21728 = c[3]; Value col_21729 = c[4]; Value t41918 = c[5]; if (t41918.undef()) t41918 = Value(object()); const Value t41919 = t41918; needObject(t41919); Value stripe_21730 = get(t41919, NM(549), SITE(26865)); Value t41920 = get(t41919, NM(391), SITE(26866)); if (t41920.undef()) t41920 = Value(0.25); Value slope2_21731 = t41920; 
const Value t41921 = S37_21725; needObject(t41921); Value P14_21732 = get(t41921, NM(601), SITE(26867)); Value mat5_21733 = get(t41921, NM(197), SITE(26868)); Value r_21734 = get(t41921, NM(97), SITE(26869));
(void)({ const Value t41922 = P14_21732; ({ const Value t41923[] = {listed({listed({listed({Value(((num(x_21726) - (num(w_21727) / 2.0)) + 0.1)), Value(0.0)}), listed({Value(((num(x_21726) - (num(w_21727) / 2.0)) + 0.1)), h4_21728})}), listed({listed({Value((num(add(x_21726, Value((num(w_21727) / 2.0)))) - 0.1)), Value(0.0)}), listed({Value((num(add(x_21726, Value((num(w_21727) / 2.0)))) - 0.1)), add(h4_21728, slope2_21731)})})}), get(S37_21725, NM(583), SITE(26870)), get(S37_21725, NM(781), SITE(26871))}; invoke(t41922, NM(205), SITE(26872), t41923, uint32_t(3)); }); });
Value top2_21735 = listed({listed({Value(((num(x_21726) - (num(w_21727) / 2.0)) - 0.3)), Value((num(h4_21728) - 0.16))}), listed({Value((num(x_21726) - (num(w_21727) / 2.0))), add(h4_21728, Value(0.12))}), listed({add(x_21726, Value((num(w_21727) * 0.1))), Value((num(add(h4_21728, Value((num(slope2_21731) * 0.6)))) - 0.05))}), listed({add(add(x_21726, Value((num(w_21727) / 2.0))), Value(0.1)), add(add(h4_21728, slope2_21731), Value(0.12))}), listed({add(add(x_21726, Value((num(w_21727) / 2.0))), Value(0.35)), Value((num(add(h4_21728, slope2_21731)) - 0.2))})}); Value low9_21736 = Value(array());
{ double e_21737 = 6.0;
for (; (e_21737 >= 0.0); (e_21737 = (e_21737 - 1.0))) {
(void)({ const Value t41925 = low9_21736; ({ const Value t41926[] = {listed({Value(({ double t41928 = ((num(x_21726) - (num(w_21727) / 2.0)) - 0.3); (t41928 + (({ Value t41927 = add(w_21727, Value(0.65)); (num(t41927) * e_21737); }) / 6.0)); })), Value(({ double t41932 = ({ double t41930 = ({ double t41929 = (num(h4_21728) - 0.18); (t41929 + (((num(slope2_21731) * e_21737) / 6.0) * 0.9)); }); (t41930 - (truthy(double(i32(e_21737) & i32(1.0))) ? 0.0 : 0.13)); }); (t41932 - (0.04 * num(({ const Value t41931[] = {Value((40.0 + e_21737))}; call(r_21734, undefined, t41931, uint32_t(1)); })))); }))})}; invoke(t41925, NM(5), SITE(26873), t41926, uint32_t(1)); }); });
} }
(void)({ const Value t41933 = P14_21732; ({ const Value t41934[] = {({ Arr* t41935 = array(2); spread(t41935, top2_21735); spread(t41935, low9_21736); Value{t41935}; }), ({ const Value t41936[] = {col_21729}; call(mat5_21733, undefined, t41936, uint32_t(1)); })}; invoke(t41933, NM(203), SITE(26874), t41934, uint32_t(2)); }); });
if (truthy(stripe_21730)) {
{ double e_21738 = 0.0;
for (; (e_21738 < 3.0); (e_21738 = (e_21738 + 1.0))) {
{
double a2_21739 = ({ double t41938 = (num(x_21726) - (num(w_21727) / 2.0)); (t41938 + (num(w_21727) * (0.08 + (e_21738 * 0.33)))); }); double b_21740 = (num(w_21727) * 0.15); Value y_21741 = add(h4_21728, Value((num(slope2_21731) * (0.08 + (e_21738 * 0.33)))));
(void)({ const Value t41939 = P14_21732; ({ const Value t41940[] = {listed({listed({Value(a2_21739), add(y_21741, Value(0.08))}), listed({Value((a2_21739 + b_21740)), add(y_21741, Value(0.1))}), listed({Value(((a2_21739 + b_21740) + 0.06)), Value((num(y_21741) - 0.24))}), listed({Value((a2_21739 - 0.04)), Value((num(y_21741) - 0.24))})}), ({ const Value t41941[] = {stripe_21730}; call(mat5_21733, undefined, t41941, uint32_t(1)); }), Value(false)}; invoke(t41939, NM(203), SITE(26875), t41940, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// function 66704
Value w2529(const Call& c) { (void)c;   const double X_21826 = num(c.fn->held_()[0]); const Value o_21812 = c.fn->held_()[1]; const Value G14_21820 = c.fn->held_()[2];  Value q2_21838 = c[0]; 
return Value(((equal(get(q2_21838, NM(9), SITE(26972)), TX(159)) && less(get(q2_21838, NM(74), SITE(26973)), Value(70.0), 0)) && ({ double t42070 = std::fabs((X_21826 - num(get(q2_21838, NM(81), SITE(26974))))); less(Value(t42070), ({ Value t42069 = ({ const Value t42068 = get(o_21812, NM(267), SITE(26975)); !t42068.none() ? t42068 : Value(9.0); }); add(t42069, Value((num(G14_21820) / 2.0))); }), 0); })));
}
// r 67717
Value f2567(Value e_22066, Value sd_22055, Value n3_22041, Box* i_22059) { Globals& G = *now_; 
return ({ const Value t42565[] = {sd_22055, add(Value((1920.0 + (num(n3_22041) * 20.0))), e_22066), i_22059->v}; call(G.hash_29, undefined, t42565, uint32_t(3)); });
}
Value w2567(const Call& c) { (void)c; const Value sd_22055 = c.fn->held_()[0]; const Value n3_22041 = c.fn->held_()[1]; Box* i_22059 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2567(c[0], sd_22055, n3_22041, i_22059)); }
// H5 68073
Value f2612(Value X_22399, Value world_22377) { 
return ({ const Value t43307 = world_22377; ({ const Value t43308[] = {X_22399}; invoke(t43307, NM(338), SITE(27721), t43308, uint32_t(1)); }); });
}
// at11 71694
Value f2690(Value X_23148, Value z_23149, Value PX_23141, Value PY_23142, Value H5_23145) { 
return listed({({ const Value t44968[] = {X_23148, z_23149}; call(PX_23141, undefined, t44968, uint32_t(2)); }), ({ const Value t44969[] = {H5_23145, z_23149}; call(PY_23142, undefined, t44969, uint32_t(2)); })});
}
// lockWord 81802
Value f2871(Value w_24819, Value s2_24820) { Globals& G = *now_; 
Value q2_24821 = ({ const Value t48647[] = {w_24819, s2_24820}; call(G.lockAt_2322, undefined, t48647, uint32_t(2)); });
if (!truthy(q2_24821)) {
return TX(26);
}
Value S37_24822 = ({ const Value t48648[] = {w_24819, q2_24821}; call(G.lockState_2330, undefined, t48648, uint32_t(2)); }); Value i_24823 = ({ const Value t48649[] = {q2_24821, s2_24820}; call(G.roomAt_2326, undefined, t48649, uint32_t(2)); });
if (!truthy(get(q2_24821, NM(77), SITE(30723)))) {
return TX(1959);
}
double h4_24824 = Jround((1013.0 * num(f2850(w_24819, s2_24820, undefined))));
return ((less(i_24823, Value(0.0), 0) || less(i_24823, get(q2_24821, NM(1548), SITE(30726)), 3)) ? TX(26) : ({ Value t48650 = glue({TX(1960), Value(h4_24824), TX(1961)}); add(t48650, (less(element(get(S37_24822, NM(755), SITE(30725)), i_24823), Value(0.02), 1) ? TX(1962) : (less(element(get(S37_24822, NM(755), SITE(30724)), i_24823), Value((-0.02)), 0) ? TX(1963) : TX(26)))); }));
}
Value w2871(const Call& c) { (void)c;  return Value(f2871(c[0], c[1])); }
// heap4 84085
Value f2992(Value K_25534, Value Q_25535, Value U2_25536, Value X_25537, Value i_25538) { Globals& G = *now_; 
if (truthy(get(K_25534, NM(1557), SITE(31727)))) {
return ({ const Value t50236[] = {K_25534, Q_25535, TX(1600), G.heap4_5656, X_25537, Value(55.0), i_25538, Value(22.0), Value(7.0)}; call(G.still4_2447, undefined, t50236, uint32_t(9)); });
}
double z_25539 = 55.0; const Value t50238 = listOf(({ const Value t50237[] = {K_25534, Q_25535, U2_25536, X_25537, Value(z_25539)}; call(G.spot3_2448, undefined, t50237, uint32_t(5)); })); Value P14_25540 = element(t50238, 0.0); Value m3_25541 = element(t50238, 1.0); Value t_25542 = element(t50238, 2.0); const Value t50239 = K_25534; needObject(t50239); Value time_25543 = get(t50239, NM(94), SITE(31728)); double u_25544 = Jmod(num(({ double t50241 = (num(time_25543) * 0.09); add(Value(t50241), ({ const Value t50240[] = {i_25538, Value(4.0)}; call(G.hash_29, undefined, t50240, uint32_t(2)); })); })), 1.0); Value reach5_25545 = ((u_25544 < 0.5) ? ({ const Value t50242[] = {Value(u_25544), Value(0.04), Value(0.4)}; call(G.ease_28, undefined, t50242, uint32_t(3)); }) : Value((1.0 - num(({ const Value t50243[] = {Value(u_25544), Value(0.55), Value(0.92)}; call(G.ease_28, undefined, t50243, uint32_t(3)); }))))); bool full_25546 = ((u_25544 > 0.3) && (u_25544 < 0.88));
(void)({ const Value t50244 = P14_25540; ({ const Value t50245[] = {listed({listed({Value(1.0), Value(0.0)}), listed({Value(2.4), Value(1.6)}), listed({Value(4.4), Value(3.0)}), listed({Value(6.4), Value(2.4)}), listed({Value(8.4), Value(0.9)}), listed({Value(9.4), Value(0.0)})}), ({ const Value t50246[] = {listed({Value(120.0), Value(110.0), Value(104.0)})}; call(t_25542, undefined, t50246, uint32_t(1)); })}; invoke(t50244, NM(203), SITE(31729), t50245, uint32_t(2)); }); });
{ double e2_25550 = 0.0;
for (; (e2_25550 < 14.0); (e2_25550 = (e2_25550 + 1.0))) {
(void)({ const Value t50248 = P14_25540; ({ const Value t50249[] = {Value((1.8 + (6.4 * num(({ const Value t50250[] = {i_25538, Value(e2_25550)}; call(G.hash_29, undefined, t50250, uint32_t(2)); }))))), Value((0.2 + ({ double t50253 = (1.6 * num(({ const Value t50251[] = {i_25538, Value(e2_25550), Value(2.0)}; call(G.hash_29, undefined, t50251, uint32_t(3)); }))); (t50253 * (1.0 - (std::fabs((num(({ const Value t50252[] = {i_25538, Value(e2_25550)}; call(G.hash_29, undefined, t50252, uint32_t(2)); })) - 0.45)) * 1.4))); }))), Value((0.16 + (0.2 * num(({ const Value t50254[] = {i_25538, Value(e2_25550), Value(3.0)}; call(G.hash_29, undefined, t50254, uint32_t(3)); }))))), ({ const Value t50255[] = {(truthy(Jmod(e2_25550, 5.0)) ? listed({Value(146.0), Value(134.0), Value(126.0)}) : listed({Value(110.0), Value(160.0), Value(176.0)}))}; call(t_25542, undefined, t50255, uint32_t(1)); }), Value(true)}; invoke(t50248, NM(207), SITE(31730), t50249, uint32_t(5)); }); });
} }
(void)({ const Value t50256 = P14_25540; ({ const Value t50257[] = {Value((-4.6)), Value(0.0), Value(4.0), Value(0.8), ({ const Value t50258[] = {listed({Value(44.0), Value(46.0), Value(50.0)})}; call(t_25542, undefined, t50258, uint32_t(1)); }), Value(true)}; invoke(t50256, NM(204), SITE(31731), t50257, uint32_t(6)); }); });
(void)({ const Value t50259 = P14_25540; ({ const Value t50260[] = {Value((-4.4)), Value(0.8), Value(3.4), Value(0.5), ({ const Value t50261[] = {listed({Value(204.0), Value(118.0), Value(44.0)})}; call(t_25542, undefined, t50261, uint32_t(1)); }), Value(true)}; invoke(t50259, NM(204), SITE(31732), t50260, uint32_t(6)); }); });
(void)({ const Value t50262 = P14_25540; ({ const Value t50263[] = {Value((-4.2)), Value(1.3), Value(1.9), Value(1.7), ({ const Value t50264[] = {listed({Value(226.0), Value(140.0), Value(50.0)})}; call(t_25542, undefined, t50264, uint32_t(1)); }), Value(true)}; invoke(t50262, NM(204), SITE(31733), t50263, uint32_t(6)); }); });
(void)({ const Value t50265 = P14_25540; ({ const Value t50266[] = {Value((-3.4)), Value(1.9), Value(1.0), Value(0.9), ({ const Value t50267 = K_25534; ({ const Value t50268[] = {listed({Value(190.0), Value(220.0), Value(230.0)}), Value(0.8)}; invoke(t50267, NM(188), SITE(31734), t50268, uint32_t(2)); }); }), Value(true)}; invoke(t50265, NM(204), SITE(31735), t50266, uint32_t(6)); }); });
Value a2_25547 = ({ const Value t50269[] = {Value(1.15), Value(0.5), reach5_25545}; call(G.mix_26, undefined, t50269, uint32_t(3)); }); Value e_25548 = listed({Value(((-1.8) + (std::cos(num(a2_25547)) * 3.0))), Value((1.5 + (std::sin(num(a2_25547)) * 3.0)))}); Value q2_25549 = listed({({ Value t50271 = element(e_25548, 0.0); add(t50271, ({ const Value t50270[] = {Value(0.5), Value(2.0), reach5_25545}; call(G.mix_26, undefined, t50270, uint32_t(3)); })); }), Value(({ Value t50273 = element(e_25548, 1.0); (num(t50273) - num(({ const Value t50272[] = {Value(1.2), Value(2.2), reach5_25545}; call(G.mix_26, undefined, t50272, uint32_t(3)); }))); }))});
(void)({ const Value t50274 = P14_25540; ({ const Value t50275[] = {listed({listed({listed({Value((-1.8)), Value(1.5)}), e_25548, q2_25549})}), ({ const Value t50276[] = {listed({Value(226.0), Value(140.0), Value(50.0)})}; call(t_25542, undefined, t50276, uint32_t(1)); }), Value(Jmax(2.0, (0.36 * num(m3_25541))))}; invoke(t50274, NM(205), SITE(31736), t50275, uint32_t(3)); }); });
(void)({ const Value t50277 = P14_25540; ({ const Value t50278[] = {listed({listed({Value((num(element(q2_25549, 0.0)) - 0.5)), add(element(q2_25549, 1.0), Value(0.1))}), listed({Value((num(element(q2_25549, 0.0)) - 0.35)), Value((num(element(q2_25549, 1.0)) - 0.75))}), listed({add(element(q2_25549, 0.0), Value(0.5)), Value((num(element(q2_25549, 1.0)) - 0.8))}), listed({add(element(q2_25549, 0.0), Value(0.6)), element(q2_25549, 1.0)})}), ({ const Value t50279[] = {listed({Value(80.0), Value(84.0), Value(90.0)})}; call(t_25542, undefined, t50279, uint32_t(1)); })}; invoke(t50277, NM(203), SITE(31737), t50278, uint32_t(2)); }); });
if (full_25546) {
(void)({ const Value t50280 = P14_25540; ({ const Value t50281[] = {add(element(q2_25549, 0.0), Value(0.05)), add(element(q2_25549, 1.0), Value(0.05)), Value(0.4), ({ const Value t50282[] = {listed({Value(146.0), Value(134.0), Value(126.0)})}; call(t_25542, undefined, t50282, uint32_t(1)); }), Value(true)}; invoke(t50280, NM(207), SITE(31738), t50281, uint32_t(5)); }); });
}
(void)({ const Value t50283[] = {K_25534, P14_25540, Value(2.6), Value(0.8), Value(1.6), m3_25541, add(i_25538, Value(7.0)), Value(4.0)}; call(G.dusty_2449, undefined, t50283, uint32_t(8)); });
if (less(({ const Value t50284[] = {i_25538, Value(6.0)}; call(G.hash_29, undefined, t50284, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ double t50288 = (num(X_25537) - 6.2); f2919(K_25534, Value(t50288), Value((z_25539 - 0.1)), ({ Obj* t50285 = object(4); copyInto(t50285, ({ const Value t50286 = get(G.LOOKS2_2445, NM(1581), SITE(31739)); ({ const Value t50287[] = {Value(((num(i_25538) * 17.0) + 3.0))}; invoke(t50286, NM(351), SITE(31740), t50287, uint32_t(1)); }); })); t50285->put(NM(84), element(listed({TX(452), TX(743), TX(1998)}), Jmod(std::fabs(num(i_25538)), 3.0))); t50285->put(NM(85), Value(1.0)); t50285->put(NM(1), Value(double(i32(num(i_25538)) & i32(31.0)))); Value{t50285}; }), MISSING); });
}
return undefined;
}
Value w2992(const Call& c) { (void)c;  return Value(f2992(c[0], c[1], c[2], c[3], c[4])); }
// inside5 84204
Value f3000(Value K_25614, Value Q_25615) { Globals& G = *now_; 
const Value t50538 = Q_25615; needObject(t50538); Value h4_25616 = get(t50538, NM(155), SITE(31880)); const Value t50539 = K_25614; needObject(t50539); Value L2_25617 = get(t50539, NM(190), SITE(31881)); Value css11_25618 = get(t50539, NM(188), SITE(31882)); Value mixc12_25619 = get(t50539, NM(189), SITE(31883)); Value box10_25620 = get(t50539, NM(204), SITE(31884)); Value right_25621 = get(t50539, NM(264), SITE(31885)); Value bot_25622 = get(t50539, NM(258), SITE(31886)); Value yh_25623 = get(t50539, NM(574), SITE(31887)); Value c2_25624 = get(t50539, NM(99), SITE(31888)); Value time_25625 = get(t50539, NM(94), SITE(31889)); Value day17_25626 = ({ const Value t50540[] = {get(K_25614, NM(68), SITE(31890))}; call(G.lampDay_2415, undefined, t50540, uint32_t(1)); }); Value D9_25627 = get(h4_25616, NM(98), SITE(31891)); Value warm14_25630 = ({ Value t50541 = made(SHAPE(460), {listed({Value(150.0), Value(140.0), Value(134.0)}), listed({Value(120.0), Value(144.0), Value(154.0)}), listed({Value(96.0), Value(92.0), Value(130.0)}), listed({Value(160.0), Value(122.0), Value(92.0)})}); element(t50541, get(h4_25616, NM(9), SITE(31892))); }); Value fog_25631 = ({ const Value t50542[] = {({ const Value t50543[] = {warm14_25630, listed({Value(18.0), Value(24.0), Value(44.0)}), Value(0.62)}; call(mixc12_25619, undefined, t50543, uint32_t(3)); }), warm14_25630, day17_25626}; call(mixc12_25619, undefined, t50542, uint32_t(3)); });
Value back4_25634 = ({ const Value t50544[] = {f3001(0.9, mixc12_25619, day17_25626), fog_25631, Value(0.5)}; call(mixc12_25619, undefined, t50544, uint32_t(3)); });
(void)({ const Value t50546 = ({ const Value t50545[] = {back4_25634}; call(css11_25618, undefined, t50545, uint32_t(1)); }); set(c2_25624, NM(49), t50546, SITE(31893)); t50546; });
(void)({ const Value t50547 = c2_25624; ({ const Value t50548[] = {get(box10_25620, NM(0), SITE(31894)), get(box10_25620, NM(33), SITE(31895)), Value((num(right_25621) - num(get(box10_25620, NM(0), SITE(31896))))), Value((num(bot_25622) - num(get(box10_25620, NM(33), SITE(31897)))))}; invoke(t50547, NM(235), SITE(31898), t50548, uint32_t(4)); }); });
(void)({ yh_25623; undefined; });
{
Value z_25642 = D9_25627; double T4_25643 = 150.0; const Value t50550 = listOf(({ const Value t50549[] = {K_25614, z_25642, Value(T4_25643)}; call(G.span3_2414, undefined, t50549, uint32_t(3)); })); Value x02_25644 = element(t50550, 0.0); Value x12_25645 = element(t50550, 1.0); double hi_25646 = Jmin(num(({ const Value t50551[] = {K_25614, z_25642}; call(G.up2_2427, undefined, t50551, uint32_t(2)); })), 240.0);
{ double i_25647 = std::floor((num(x02_25644) / T4_25643));
for (; ({ double t50553 = i_25647; (t50553 <= std::ceil((num(x12_25645) / T4_25643))); }); (i_25647 = (i_25647 + 1.0))) {
{
double v_25648 = std::floor((num(({ const Value t50554[] = {get(h4_25616, NM(72), SITE(31899)), Value(7500.0), Value(i_25647)}; call(G.hash_29, undefined, t50554, uint32_t(3)); })) * 4.0)); double X_25649 = ((i_25647 + 0.5) * T4_25643);
(void)({ const Value t50555[] = {K_25614, glue({TX(2002), get(h4_25616, NM(9), SITE(31900)), TX(470), get(h4_25616, NM(72), SITE(31901)), TX(470), Value(v_25648), TX(470), Value(hi_25646)}), Value((T4_25643 + 1.0)), Value((-4.0)), Value(hi_25646), ({ const Value t50556 = K_25614; ({ const Value t50557[] = {Value(X_25649), z_25642}; invoke(t50556, NM(260), SITE(31902), t50557, uint32_t(2)); }); }), ({ const Value t50558 = K_25614; ({ const Value t50559[] = {({ const Value t50560 = Q_25615; ({ const Value t50561[] = {Value(X_25649)}; invoke(t50560, NM(336), SITE(31903), t50561, uint32_t(1)); }); }), z_25642}; invoke(t50558, NM(261), SITE(31904), t50559, uint32_t(2)); }); }), Value(({ Value t50562 = get(K_25614, NM(154), SITE(31905)); (num(t50562) / num(add(z_25642, get(K_25614, NM(249), SITE(31906))))); })), Value(function(w3005, "", 1, {Value(T4_25643), h4_25616, Value(v_25648)}, 2))}; call(G.lay_5622, undefined, t50555, uint32_t(9)); });
}
} }
}
(void)({ Value t50565 = ({ const Value t50563[] = {f3001(0.8, mixc12_25619, day17_25626), fog_25631, Value(0.4)}; call(mixc12_25619, undefined, t50563, uint32_t(3)); }); f2906(K_25614, Q_25615, D9_25627, t50565, ({ const Value t50564[] = {f3002(0.8, mixc12_25619, day17_25626), fog_25631, Value(0.3)}; call(mixc12_25619, undefined, t50564, uint32_t(3)); })); });

if (equal(get(h4_25616, NM(9), SITE(31907)), TX(138))) {
{
{ double i_25653 = 0.0;
for (; (i_25653 < 3.0); (i_25653 = (i_25653 + 1.0))) {
(void)({ Value t50573 = ({ Value t50571 = get(h4_25616, NM(100), SITE(31908)); add(t50571, Value(({ double t50570 = ({ Value t50567 = get(h4_25616, NM(169), SITE(31909)); (num(t50567) - num(get(h4_25616, NM(100), SITE(31910)))); }); (t50570 * ({ double t50569 = (0.2 + (0.3 * i_25653)); (t50569 + (0.08 * num(({ const Value t50568[] = {get(h4_25616, NM(72), SITE(31911)), Value(i_25653)}; call(G.hash_29, undefined, t50568, uint32_t(2)); })))); })); }))); }); double t50574 = (num(D9_25627) - 6.0); f2914(K_25614, Q_25615, t50573, t50574, 22.0, 120.0, ({ Value t50572 = get(h4_25616, NM(72), SITE(31912)); add(t50572, Value(i_25653)); })); });
} }
(void)({ const Value t50575[] = {K_25614, fog_25631, Value(0.2)}; call(G.haze_2428, undefined, t50575, uint32_t(3)); });
(void)f2903(K_25614, Q_25615, Value(690.0), f3004(690.0, listed({Value(120.0), Value(118.0), Value(116.0)}), 0.55, mixc12_25619, fog_25631, L2_25617), MISSING);
(void)f2902(K_25614, Q_25615, 690.0, made(SHAPE(461), {Value(330.0), Value(0.5)}));
(void)f2894(K_25614, Q_25615, Value(680.0), made(SHAPE(462), {Value(44.0), Value(0.92), listed({Value(60.0), Value(190.0)}), Value(0.14)}));
(void)f2899(K_25614, Q_25615, 624.0, made(SHAPE(463), {Value(90.0), listed({Value(50.0), Value(100.0)}), Value(0.5)}));
(void)f3006(620.0, 0.7, K_25614, Q_25615, mixc12_25619, fog_25631, day17_25626);
(void)f2909(K_25614, Q_25615, 600.0, 190.0, day17_25626, MISSING);
(void)({ const Value t50576[] = {K_25614, fog_25631, Value(0.16)}; call(G.haze_2428, undefined, t50576, uint32_t(3)); });
(void)f2903(K_25614, Q_25615, Value(500.0), f3004(500.0, listed({Value(112.0), Value(114.0), Value(112.0)}), 0.42, mixc12_25619, fog_25631, L2_25617), MISSING);
(void)f2910(K_25614, Q_25615, Value(505.0), MISSING);
(void)f2894(K_25614, Q_25615, Value(480.0), made(SHAPE(462), {Value(40.0), Value(0.86), listed({Value(40.0), Value(150.0)}), Value(0.14)}));
(void)f2899(K_25614, Q_25615, 424.0, made(SHAPE(463), {Value(84.0), listed({Value(40.0), Value(90.0)}), Value(0.42)}));
(void)f2911(K_25614, Q_25615, 430.0, 44.0, undefined);
(void)f3006(420.0, 0.5, K_25614, Q_25615, mixc12_25619, fog_25631, day17_25626);
(void)f2909(K_25614, Q_25615, 400.0, 170.0, day17_25626, MISSING);
(void)({ const Value t50577[] = {K_25614, fog_25631, Value(0.13)}; call(G.haze_2428, undefined, t50577, uint32_t(3)); });
(void)f2903(K_25614, Q_25615, Value(350.0), f3004(350.0, listed({Value(104.0), Value(108.0), Value(104.0)}), 0.3, mixc12_25619, fog_25631, L2_25617), MISSING);
(void)f2902(K_25614, Q_25615, 345.0, made(SHAPE(461), {Value(260.0), Value(0.42)}));
(void)f2894(K_25614, Q_25615, Value(330.0), made(SHAPE(462), {Value(38.0), Value(0.74), listed({Value(26.0), Value(110.0)}), Value(0.16)}));
(void)f2899(K_25614, Q_25615, 294.0, made(SHAPE(463), {Value(96.0), listed({Value(40.0), Value(80.0)}), Value(0.4)}));
(void)f3006(290.0, 0.35, K_25614, Q_25615, mixc12_25619, fog_25631, day17_25626);
(void)f2909(K_25614, Q_25615, 270.0, 150.0, day17_25626, MISSING);
(void)({ const Value t50578[] = {K_25614, fog_25631, Value(0.1)}; call(G.haze_2428, undefined, t50578, uint32_t(3)); });
(void)f2903(K_25614, Q_25615, Value(235.0), f3004(235.0, listed({Value(100.0), Value(104.0), Value(100.0)}), 0.2, mixc12_25619, fog_25631, L2_25617), MISSING);
(void)f2910(K_25614, Q_25615, Value(240.0), 0.7);
(void)f2894(K_25614, Q_25615, Value(220.0), made(SHAPE(462), {Value(36.0), Value(0.6), listed({Value(16.0), Value(74.0)}), Value(0.16)}));
(void)f2899(K_25614, Q_25615, 173.0, made(SHAPE(464), {Value(120.0), listed({Value(26.0), Value(60.0)}), Value(0.34), Value(40.0)}));
(void)f3006(170.0, 0.22, K_25614, Q_25615, mixc12_25619, fog_25631, day17_25626);
(void)({ const Value t50579[] = {K_25614, fog_25631, Value(0.06)}; call(G.haze_2428, undefined, t50579, uint32_t(3)); });
(void)f2903(K_25614, Q_25615, Value(160.0), f3004(160.0, listed({Value(92.0), Value(112.0), Value(80.0)}), 0.14, mixc12_25619, fog_25631, L2_25617), MISSING);
(void)f3009(K_25614, Q_25615, 150.0, 0.7);
(void)f2894(K_25614, Q_25615, Value(140.0), made(SHAPE(465), {Value(40.0), Value(0.5), listed({Value(12.0), Value(40.0)})}));
(void)f2911(K_25614, Q_25615, 112.0, 15.0, made(SHAPE(466), {Value(1.0)}));
(void)f2903(K_25614, Q_25615, Value(105.0), f3004(105.0, listed({Value(98.0), Value(102.0), Value(98.0)}), 0.08, mixc12_25619, fog_25631, L2_25617), MISSING);
(void)f2910(K_25614, Q_25615, Value(104.0), 0.75);
(void)f2894(K_25614, Q_25615, Value(92.0), made(SHAPE(467), {TX(166), Value(46.0), Value(0.7), listed({Value(9.0), Value(17.0)})}));
(void)f3009(K_25614, Q_25615, 78.0, 0.6);
}
} else {
if (equal(get(h4_25616, NM(9), SITE(31913)), TX(167))) {
{
{ double i_25654 = 0.0;
for (; (i_25654 < 5.0); (i_25654 = (i_25654 + 1.0))) {
(void)({ Value t50589 = ({ Value t50585 = get(h4_25616, NM(100), SITE(31914)); add(t50585, Value(({ double t50584 = ({ Value t50581 = get(h4_25616, NM(169), SITE(31915)); (num(t50581) - num(get(h4_25616, NM(100), SITE(31916)))); }); (t50584 * ({ double t50583 = (0.1 + (0.2 * i_25654)); (t50583 + (0.08 * num(({ const Value t50582[] = {get(h4_25616, NM(72), SITE(31917)), Value(i_25654)}; call(G.hash_29, undefined, t50582, uint32_t(2)); })))); })); }))); }); double t50590 = (num(D9_25627) - 6.0); double t50591 = (10.0 + (16.0 * num(({ const Value t50586[] = {get(h4_25616, NM(72), SITE(31918)), Value(i_25654), Value(2.0)}; call(G.hash_29, undefined, t50586, uint32_t(3)); })))); double t50592 = (60.0 + (40.0 * num(({ const Value t50587[] = {get(h4_25616, NM(72), SITE(31919)), Value(i_25654), Value(3.0)}; call(G.hash_29, undefined, t50587, uint32_t(3)); })))); f2914(K_25614, Q_25615, t50589, t50590, t50591, t50592, ({ Value t50588 = get(h4_25616, NM(72), SITE(31920)); add(t50588, Value(i_25654)); })); });
} }
(void)({ const Value t50593[] = {K_25614, fog_25631, Value(0.2)}; call(G.haze_2428, undefined, t50593, uint32_t(3)); });
(void)f2903(K_25614, Q_25615, Value(600.0), f3004(600.0, listed({Value(98.0), Value(114.0), Value(92.0)}), 0.5, mixc12_25619, fog_25631, L2_25617), MISSING);
(void)f2894(K_25614, Q_25615, Value(585.0), made(SHAPE(462), {Value(52.0), Value(0.7), listed({Value(18.0), Value(80.0)}), Value(0.1)}));
(void)f2899(K_25614, Q_25615, 544.0, made(SHAPE(463), {Value(150.0), listed({Value(30.0), Value(60.0)}), Value(0.3)}));
(void)f3006(540.0, 0.65, K_25614, Q_25615, mixc12_25619, fog_25631, day17_25626);
(void)f2909(K_25614, Q_25615, 520.0, 200.0, day17_25626, MISSING);
(void)({ const Value t50594[] = {K_25614, fog_25631, Value(0.12)}; call(G.haze_2428, undefined, t50594, uint32_t(3)); });
(void)f3009(K_25614, Q_25615, 500.0, 0.6);
(void)f3012(K_25614, Q_25615, day17_25626, fog_25631);
for (Walk t50595(listed({Value(330.0), Value(205.0)})); t50595.next();) { Value z_25655 = t50595.now();
{
(void)f3014(K_25614, Q_25615, z_25655, fog_25631);
(void)({ double t50596 = (num(z_25655) - 30.0); f3006(t50596, (num(z_25655) / 700.0), K_25614, Q_25615, mixc12_25619, fog_25631, day17_25626); });
(void)f2909(K_25614, Q_25615, (num(z_25655) - 40.0), 170.0, day17_25626, MISSING);
}
}
(void)f3018(K_25614, Q_25615, 255.0);
(void)f3020(K_25614, Q_25615);
(void)f3024(K_25614, Q_25615);
(void)f2903(K_25614, Q_25615, Value(62.0), f3003(listed({Value(110.0), Value(108.0), Value(104.0)}), mixc12_25619, L2_25617), MISSING);
}
} else {
if (equal(get(h4_25616, NM(9), SITE(31921)), TX(1964))) {
{
(void)({ const Value t50597[] = {K_25614, fog_25631, Value(0.16)}; call(G.haze_2428, undefined, t50597, uint32_t(3)); });

(void)f2903(K_25614, Q_25615, Value(330.0), f3004(330.0, listed({Value(70.0), Value(68.0), Value(80.0)}), 0.3, mixc12_25619, fog_25631, L2_25617), MISSING);
(void)f3007(325.0, 46.0, K_25614, Q_25615);
(void)f3008(300.0, 60.0, 26.0, 58.0, 0.8, K_25614, Q_25615);
(void)f2899(K_25614, Q_25615, 263.0, made(SHAPE(468), {TX(2003), Value(70.0), listed({Value(18.0), Value(34.0)}), Value(0.5), Value(20.0)}));
(void)f3006(260.0, 0.6, K_25614, Q_25615, mixc12_25619, fog_25631, day17_25626);
(void)({ const Value t50598[] = {K_25614, fog_25631, Value(0.12)}; call(G.haze_2428, undefined, t50598, uint32_t(3)); });
(void)f2903(K_25614, Q_25615, Value(215.0), f3004(215.0, listed({Value(66.0), Value(64.0), Value(76.0)}), 0.2, mixc12_25619, fog_25631, L2_25617), MISSING);
(void)f3008(205.0, 52.0, 18.0, 46.0, 0.7, K_25614, Q_25615);
(void)f2911(K_25614, Q_25615, 180.0, 9.0, made(SHAPE(466), {Value(1.0)}));
(void)f3006(160.0, 0.4, K_25614, Q_25615, mixc12_25619, fog_25631, day17_25626);
(void)({ const Value t50599[] = {K_25614, fog_25631, Value(0.07)}; call(G.haze_2428, undefined, t50599, uint32_t(3)); });
(void)f2903(K_25614, Q_25615, Value(142.0), f3004(142.0, listed({Value(60.0), Value(60.0), Value(72.0)}), 0.1, mixc12_25619, fog_25631, L2_25617), MISSING);
(void)f3007(140.0, 11.0, K_25614, Q_25615);
(void)f3025(K_25614, Q_25615, 120.0);
(void)f3008(108.0, 44.0, 8.0, 26.0, 0.6, K_25614, Q_25615);
(void)f2894(K_25614, Q_25615, Value(100.0), made(SHAPE(467), {TX(166), Value(130.0), Value(0.4), listed({Value(5.0), Value(8.0)})}));
(void)f2903(K_25614, Q_25615, Value(84.0), f3003(listed({Value(64.0), Value(62.0), Value(70.0)}), mixc12_25619, L2_25617), MISSING);
(void)f3008(72.0, 38.0, 3.0, 12.0, 0.6, K_25614, Q_25615);
(void)f3006(66.0, 0.15, K_25614, Q_25615, mixc12_25619, fog_25631, day17_25626);
}
} else {
{
(void)({ const Value t50600[] = {K_25614, fog_25631, Value(0.2)}; call(G.haze_2428, undefined, t50600, uint32_t(3)); });
(void)f2903(K_25614, Q_25615, Value(420.0), f3004(420.0, listed({Value(96.0), Value(92.0), Value(90.0)}), 0.4, mixc12_25619, fog_25631, L2_25617), MISSING);
(void)f2894(K_25614, Q_25615, Value(410.0), made(SHAPE(465), {Value(46.0), Value(0.95), listed({Value(30.0), Value(84.0)})}));
(void)f3006(360.0, 0.6, K_25614, Q_25615, mixc12_25619, fog_25631, day17_25626);
(void)f2909(K_25614, Q_25615, 350.0, 120.0, Value((0.5 + (0.5 * num(day17_25626)))), 0.3);
(void)({ const Value t50601[] = {K_25614, fog_25631, Value(0.14)}; call(G.haze_2428, undefined, t50601, uint32_t(3)); });
(void)f2903(K_25614, Q_25615, Value(290.0), f3004(290.0, listed({Value(92.0), Value(90.0), Value(88.0)}), 0.26, mixc12_25619, fog_25631, L2_25617), MISSING);
(void)f2894(K_25614, Q_25615, Value(280.0), made(SHAPE(465), {Value(44.0), Value(0.8), listed({Value(22.0), Value(64.0)})}));
(void)f3026(K_25614, Q_25615, 240.0, 46.0);
(void)f3006(210.0, 0.35, K_25614, Q_25615, mixc12_25619, fog_25631, day17_25626);
(void)({ const Value t50602[] = {K_25614, fog_25631, Value(0.08)}; call(G.haze_2428, undefined, t50602, uint32_t(3)); });
(void)f2903(K_25614, Q_25615, Value(190.0), f3004(190.0, listed({Value(88.0), Value(86.0), Value(84.0)}), 0.14, mixc12_25619, fog_25631, L2_25617), MISSING);
(void)f2894(K_25614, Q_25615, Value(180.0), made(SHAPE(465), {Value(48.0), Value(0.66), listed({Value(16.0), Value(40.0)})}));
(void)f3029(K_25614, Q_25615, 140.0);
(void)f2903(K_25614, Q_25615, Value(122.0), f3003(listed({Value(84.0), Value(84.0), Value(84.0)}), mixc12_25619, L2_25617), MISSING);
(void)f2910(K_25614, Q_25615, Value(126.0), 0.5);
(void)f2894(K_25614, Q_25615, Value(104.0), made(SHAPE(465), {Value(52.0), Value(0.6), listed({Value(10.0), Value(22.0)})}));
(void)f3026(K_25614, Q_25615, 88.0, 19.0);
(void)({ double t50605 = (Jround((num(get(K_25614, NM(81), SITE(31922))) / 70.0)) * 70.0); f2915(K_25614, t50605, 104.0, add(({ const Value t50603 = Q_25615; ({ const Value t50604[] = {get(K_25614, NM(81), SITE(31923))}; invoke(t50603, NM(336), SITE(31924), t50604, uint32_t(1)); }); }), Value(10.0)), 1.4, 5.0); });
}
}
}
}
if (truthy(get(K_25614, NM(1557), SITE(31925)))) {
return undefined;
}
(void)f2932(K_25614, Q_25615);
(void)({ Value t50607 = ({ const Value t50606[] = {f3001(0.0, mixc12_25619, day17_25626), G.BLACK15_2412, Value(0.12)}; call(mixc12_25619, undefined, t50606, uint32_t(3)); }); f2906(K_25614, Q_25615, Value(41.0), t50607, f3002(0.0, mixc12_25619, day17_25626)); });
return undefined;
}
// function 84332
Value w3011(const Call& c) { Globals& G = *now_; (void)c;   const double w_25676 = num(c.fn->held_()[0]); const double h4_25677 = num(c.fn->held_()[1]); const double sd_25675 = num(c.fn->held_()[2]);  Value B8_25679 = c[0]; 
return ({ const Value t50638 = G.TOWER2_2374; ({ const Value t50639[] = {B8_25679, Value(w_25676), Value(h4_25677), Value(sd_25675)}; invoke(t50638, NM(221), SITE(31938), t50639, uint32_t(4)); }); });
}
// function 87949
Value w3222(const Call& c) { (void)c;   const Value u_27249 = c.fn->held_()[0];  Value __27250 = c[0]; Value e_27251 = c[1]; 
double a2_27252 = ((M_PI * num(e_27251)) / 12.0);
return listed({Value((9.0 + ((std::cos(a2_27252) * 9.0) * num(u_27249)))), Value(((std::sin(a2_27252) * 9.2) * num(u_27249)))});
}
// function 88861
Value w3236(const Call& c) { (void)c;     Value q2_27383 = c[0]; 
return Value((truthy(get(q2_27383, NM(1513), SITE(34330))) ? 1.0 : 0.0));
}
// greenboard 90016
Value f3351(Value K_28216, Value P14_28217, double a2_28218, double b_28219, double w_28220, double h4_28221, double X_28222, Value two6_28223) { Globals& G = *now_; if (missing(two6_28223)) two6_28223 = Value(false); 
Value f3_28224 = ({ const Value t56350[] = {K_28216}; call(G.near6_1913, undefined, t56350, uint32_t(1)); }); Value q2_28225 = ({ const Value t56351[] = {listed({Value(18.0), Value(104.0), Value(66.0)})}; call(f3_28224, undefined, t56351, uint32_t(1)); }); double k_28226 = std::fabs(Jround((X_28222 / 119.0))); Value ink_28227 = ({ const Value t56352 = K_28216; ({ const Value t56353[] = {({ const Value t56354 = K_28216; ({ const Value t56355[] = {({ const Value t56356 = get(K_28216, NM(190), SITE(35287)); ({ const Value t56357[] = {listed({Value(240.0), Value(244.0), Value(240.0)})}; invoke(t56356, NM(229), SITE(35288), t56357, uint32_t(1)); }); }), G.WHITE23_2619, Value((0.5 * num(({ const Value t56358[] = {K_28216}; call(G.eve3_2639, undefined, t56358, uint32_t(1)); }))))}; invoke(t56354, NM(189), SITE(35289), t56355, uint32_t(3)); }); }), Value(0.97)}; invoke(t56352, NM(188), SITE(35290), t56353, uint32_t(2)); }); });
(void)({ const Value t56359 = P14_28217; ({ const Value t56360[] = {Value(a2_28218), Value(b_28219), Value(w_28220), Value(h4_28221), q2_28225}; invoke(t56359, NM(204), SITE(35291), t56360, uint32_t(5)); }); });
(void)({ const Value t56361 = P14_28217; ({ const Value t56362[] = {listed({listed({listed({Value((a2_28218 + 0.12)), Value((b_28219 + 0.12))}), listed({Value(((a2_28218 + w_28220) - 0.12)), Value((b_28219 + 0.12))}), listed({Value(((a2_28218 + w_28220) - 0.12)), Value(((b_28219 + h4_28221) - 0.12))}), listed({Value((a2_28218 + 0.12)), Value(((b_28219 + h4_28221) - 0.12))}), listed({Value((a2_28218 + 0.12)), Value((b_28219 + 0.12))})})}), ink_28227, Value(Jmax(0.8, (0.05 * num(get(P14_28217, NM(191), SITE(35292))))))}; invoke(t56361, NM(205), SITE(35293), t56362, uint32_t(3)); }); });
Value n3_28228 = element(G.EXITS_2725, Jmod(k_28226, 12.0));
(void)({ const Value t56363 = P14_28217; ({ const Value t56364[] = {n3_28228, Value((a2_28218 + (w_28220 * 0.56))), Value((b_28219 + (h4_28221 * (truthy(two6_28223) ? 0.56 : 0.42)))), Value(Jmin((h4_28221 * 0.4), ((w_28220 * 0.62) / num(lengthOf(n3_28228, SITE(35294)))))), ink_28227}; invoke(t56363, NM(60), SITE(35295), t56364, uint32_t(5)); }); });
if (truthy(two6_28223)) {
(void)({ const Value t56365 = P14_28217; ({ const Value t56366[] = {element(G.EXITS_2725, Jmod((k_28226 + 5.0), 12.0)), Value((a2_28218 + (w_28220 * 0.56))), Value((b_28219 + (h4_28221 * 0.14))), Value(Jmin((h4_28221 * 0.3), ((w_28220 * 0.5) / 3.0))), ink_28227}; invoke(t56365, NM(60), SITE(35296), t56366, uint32_t(5)); }); });
}
(void)({ const Value t56367 = P14_28217; ({ const Value t56368[] = {Value((a2_28218 + 0.3)), Value((b_28219 + (h4_28221 * 0.62))), Value((w_28220 * 0.16)), Value((h4_28221 * 0.24)), ({ const Value t56369 = K_28216; ({ const Value t56370[] = {({ const Value t56371 = get(K_28216, NM(190), SITE(35297)); ({ const Value t56372[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; invoke(t56371, NM(229), SITE(35298), t56372, uint32_t(1)); }); })}; invoke(t56369, NM(188), SITE(35299), t56370, uint32_t(1)); }); })}; invoke(t56367, NM(204), SITE(35300), t56368, uint32_t(5)); }); });
(void)({ const Value t56373 = P14_28217; ({ const Value t56374[] = {Value(toStr(Value((Jmod(k_28226, 28.0) + 1.0)))), Value(((a2_28218 + 0.3) + (w_28220 * 0.08))), Value((b_28219 + (h4_28221 * 0.66))), Value((h4_28221 * 0.18)), ({ const Value t56375 = K_28216; ({ const Value t56376[] = {listed({Value(20.0), Value(40.0), Value(30.0)})}; invoke(t56375, NM(188), SITE(35301), t56376, uint32_t(1)); }); })}; invoke(t56373, NM(60), SITE(35302), t56374, uint32_t(5)); }); });
(void)({ const Value t56377 = P14_28217; ({ const Value t56378[] = {listed({listed({Value((a2_28218 + (w_28220 * 0.1))), Value((b_28219 + (h4_28221 * 0.14)))}), listed({Value((a2_28218 + (w_28220 * 0.1))), Value((b_28219 + (h4_28221 * 0.34)))}), listed({Value((a2_28218 + (w_28220 * 0.06))), Value((b_28219 + (h4_28221 * 0.34)))}), listed({Value((a2_28218 + (w_28220 * 0.12))), Value((b_28219 + (h4_28221 * 0.5)))}), listed({Value((a2_28218 + (w_28220 * 0.18))), Value((b_28219 + (h4_28221 * 0.34)))}), listed({Value((a2_28218 + (w_28220 * 0.14))), Value((b_28219 + (h4_28221 * 0.34)))}), listed({Value((a2_28218 + (w_28220 * 0.14))), Value((b_28219 + (h4_28221 * 0.14)))})}), ink_28227, Value(false)}; invoke(t56377, NM(203), SITE(35303), t56378, uint32_t(3)); }); });
return undefined;
}
// steephouse 92224
Value f3463(Value K_29117, Value P14_29118, Value x_29119, Value k_29120, Value s2_29121) { Globals& G = *now_; 
Value f3_29122 = ({ const Value t58990[] = {K_29117}; call(G.near6_1913, undefined, t58990, uint32_t(1)); }); bool end_29123 = less(({ const Value t58991[] = {s2_29121, Value(3.0)}; call(G.hash_29, undefined, t58991, uint32_t(2)); }), Value(0.5), 0); bool white2_29124 = less(get(K_29117, NM(300), SITE(36580)), Value(0.45), 1); Value thatch_29125 = ({ const Value t58992[] = {(white2_29124 ? listed({Value(228.0), Value(232.0), Value(238.0)}) : G.THATCH2_2758)}; call(f3_29122, undefined, t58992, uint32_t(1)); }); Value wood4_29126 = ({ const Value t58993[] = {element(G.WOOD2_2732, 1.0)}; call(f3_29122, undefined, t58993, uint32_t(1)); }); double w_29127 = ((end_29123 ? 10.0 : 18.0) * num(k_29120)); double h4_29128 = (3.0 * num(k_29120)); double R3_29129 = (10.5 * num(k_29120));
(void)({ const Value t58994 = P14_29118; ({ const Value t58995[] = {Value((num(x_29119) - (w_29127 / 2.0))), Value(0.0), Value(w_29127), Value(h4_29128), ({ const Value t58996[] = {listed({Value(126.0), Value(98.0), Value(74.0)})}; call(f3_29122, undefined, t58996, uint32_t(1)); })}; invoke(t58994, NM(204), SITE(36581), t58995, uint32_t(5)); }); });
(void)({ const Value t58997[] = {K_29117, P14_29118, Value((num(x_29119) - (w_29127 * 0.42))), Value((0.5 * num(k_29120))), Value((w_29127 * 0.36)), Value((1.9 * num(k_29120))), wood4_29126, s2_29121}; call(G.lattice2_2736, undefined, t58997, uint32_t(8)); });
(void)({ const Value t58998[] = {K_29117, P14_29118, add(x_29119, Value((w_29127 * 0.04))), Value((0.5 * num(k_29120))), Value((w_29127 * 0.36)), Value((1.9 * num(k_29120))), Value(5.0), add(s2_29121, Value(1.0)), wood4_29126}; call(G.shoji_2735, undefined, t58998, uint32_t(9)); });
if (end_29123) {
{
double e_29130 = ((w_29127 / 2.0) + (1.1 * num(k_29120)));
(void)({ const Value t58999 = P14_29118; ({ const Value t59000[] = {listed({listed({Value((num(x_29119) - e_29130)), Value((h4_29128 - (0.5 * num(k_29120))))}), listed({x_29119, Value(((h4_29128 + R3_29129) + (0.6 * num(k_29120))))}), listed({add(x_29119, Value(e_29130)), Value((h4_29128 - (0.5 * num(k_29120))))})}), thatch_29125}; invoke(t58999, NM(203), SITE(36582), t59000, uint32_t(2)); }); });
(void)({ const Value t59001 = P14_29118; ({ const Value t59002[] = {listed({listed({Value(({ double t59003 = (num(x_29119) - e_29130); (t59003 + (1.5 * num(k_29120))); })), Value((h4_29128 - (0.2 * num(k_29120))))}), listed({x_29119, Value(((h4_29128 + R3_29129) - (1.8 * num(k_29120))))}), listed({Value(({ Value t59004 = add(x_29119, Value(e_29130)); (num(t59004) - (1.5 * num(k_29120))); })), Value((h4_29128 - (0.2 * num(k_29120))))})}), ({ const Value t59005[] = {listed({Value(150.0), Value(118.0), Value(86.0)})}; call(f3_29122, undefined, t59005, uint32_t(1)); })}; invoke(t59001, NM(203), SITE(36583), t59002, uint32_t(2)); }); });
for (Walk t59006(listed({listed({Value(1.0), Value(3.0)}), listed({Value(4.0), Value(2.0)}), listed({Value(6.6), Value(1.0)})})); t59006.next();) { const Value t59007 = listOf(t59006.now()); Value y_29131 = element(t59007, 0.0); Value n3_29132 = element(t59007, 1.0);
{ double q2_29133 = 0.0;
for (; less(Value(q2_29133), n3_29132, 0); (q2_29133 = (q2_29133 + 1.0))) {
(void)({ const Value t59009[] = {K_29117, P14_29118, ({ Value t59011 = add(x_29119, Value(((({ double t59010 = q2_29133; (t59010 - (num(n3_29132) / 2.0)); }) * 1.9) * num(k_29120)))); add(t59011, Value((0.15 * num(k_29120)))); }), Value((h4_29128 + (num(y_29131) * num(k_29120)))), Value((1.6 * num(k_29120))), Value((1.5 * num(k_29120))), Value(3.0), ({ Value t59012 = add(s2_29121, y_29131); add(t59012, Value(q2_29133)); }), wood4_29126}; call(G.shoji_2735, undefined, t59009, uint32_t(9)); });
} }
}
}
} else {
{
double e_29134 = ((w_29127 / 2.0) + (0.9 * num(k_29120)));
(void)({ const Value t59013 = P14_29118; ({ const Value t59014[] = {listed({listed({Value((num(x_29119) - e_29134)), Value((h4_29128 - (0.5 * num(k_29120))))}), listed({Value(({ double t59015 = (num(x_29119) - e_29134); (t59015 + (0.7 * num(k_29120))); })), Value((h4_29128 + R3_29129))}), listed({Value(({ Value t59016 = add(x_29119, Value(e_29134)); (num(t59016) - (0.7 * num(k_29120))); })), Value((h4_29128 + R3_29129))}), listed({add(x_29119, Value(e_29134)), Value((h4_29128 - (0.5 * num(k_29120))))})}), thatch_29125}; invoke(t59013, NM(203), SITE(36584), t59014, uint32_t(2)); }); });
if (!white2_29124) {
(void)({ const Value t59017 = P14_29118; ({ const Value t59018[] = {({ const Value t59019 = global(NM(126), SITE(36585)); ({ const Value t59020[] = {made(SHAPE(9), {Value(9.0)}), Value(function(w3464, "", 2, {x_29119, Value(e_29134), Value(h4_29128), Value(R3_29129)}, 2))}; invoke(t59019, NM(127), SITE(36586), t59020, uint32_t(2)); }); }), ({ const Value t59021[] = {K_29117, Value(0.1)}; call(G.shade7_2647, undefined, t59021, uint32_t(2)); }), Value(0.8)}; invoke(t59017, NM(205), SITE(36587), t59018, uint32_t(3)); }); });
}
(void)({ const Value t59022 = P14_29118; ({ const Value t59023[] = {Value(({ double t59024 = (num(x_29119) - e_29134); (t59024 + (0.5 * num(k_29120))); })), Value(((h4_29128 + R3_29129) - (0.2 * num(k_29120)))), Value(((2.0 * e_29134) - num(k_29120))), Value((0.7 * num(k_29120))), ({ const Value t59025[] = {(white2_29124 ? listed({Value(236.0), Value(240.0), Value(244.0)}) : listed({Value(96.0), Value(82.0), Value(62.0)}))}; call(f3_29122, undefined, t59025, uint32_t(1)); })}; invoke(t59022, NM(204), SITE(36588), t59023, uint32_t(5)); }); });
}
}
if (less(({ const Value t59026[] = {K_29117}; call(G.eve3_2639, undefined, t59026, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t59027[] = {K_29117, ({ const Value t59028 = P14_29118; ({ const Value t59029[] = {x_29119}; invoke(t59028, NM(76), SITE(36589), t59029, uint32_t(1)); }); }), ({ const Value t59030 = P14_29118; ({ const Value t59031[] = {Value(1.6)}; invoke(t59030, NM(198), SITE(36590), t59031, uint32_t(1)); }); }), Value(({ double t59032 = (6.0 * num(k_29120)); (t59032 * num(get(P14_29118, NM(191), SITE(36591)))); })), G.WARM21_2620, Value((0.4 * num(({ const Value t59033[] = {K_29117}; call(G.eve3_2639, undefined, t59033, uint32_t(1)); }))))}; call(G.glow2_1917, undefined, t59027, uint32_t(6)); });
}
return undefined;
}
// ellipse 94910
Value w3500(const Call& c) { (void)c; Value self = c.self;  Box* NEW_29351 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_29342 = c.fn->held_()[1];  Value x_29409 = c[0]; Value y_29410 = c[1]; Value r_29411 = c[2]; Value s2_29412 = c[3]; Value t_29413 = c[4]; Value a2_29414 = c[5]; Value b_29415 = c[6]; Value q2_29416 = c[7]; 
(void)({ const Value t59637 = get(get(NEW_29351->v, NM(133), SITE(36942)), NM(171), SITE(36943)); ({ const Value t59638[] = {self, x_29409, y_29410, r_29411, s2_29412, t_29413, a2_29414, b_29415, q2_29416}; invoke(t59637, NM(272), SITE(36944), t59638, uint32_t(9)); }); });
(void)({ const Value t59639 = get(own8_29342, NM(133), SITE(36945)); ({ const Value t59640[] = {self, x_29409, y_29410, r_29411, s2_29412, t_29413, a2_29414, b_29415, q2_29416}; invoke(t59639, NM(272), SITE(36946), t59640, uint32_t(9)); }); });
return undefined;
}
// function 95910
Value w3537(const Call& c) { (void)c;     Value x_29644 = c[0]; Value y_29645 = c[1]; 
return Value((num(x_29644) - num(y_29645)));
}
// function 98238
Value w3616(const Call& c) { (void)c;   const Value z_30186 = c.fn->held_()[0]; const double ha_30197 = num(c.fn->held_()[1]); const double hb_30198 = num(c.fn->held_()[2]); const Value a2_30195 = c.fn->held_()[3]; const Value b_30196 = c.fn->held_()[4];  Value v_30209 = c[0]; 
return listed({element(v_30209, 0.0), element(v_30209, 1.0), add(z_30186, f3614(element(v_30209, 0.0), ha_30197, hb_30198, a2_30195, b_30196))});
}
// at_ 98257
double f3625(Value y2_30255, Value p_30231, Value q2_30232) { Globals& G = *now_; 
Value g_30256 = ({ const Value t61385[] = {p_30231, ({ const Value t61386[] = {y2_30255, add(get(q2_30232, NM(598), SITE(38287)), Value(0.02)), Value((num(get(q2_30232, NM(599), SITE(38288))) - 0.02))}; call(G.clamp_25, undefined, t61386, uint32_t(3)); })}; call(G.span5_2980, undefined, t61385, uint32_t(2)); });
return (truthy(g_30256) ? (({ Value t61387 = element(g_30256, 1.0); (num(t61387) - num(element(g_30256, 0.0))); }) / 2.0) : 0.0);
}
// U2 98823
double f3727(Value x_30815, Value c2_30808) { 
return ({ double t62063 = (num(x_30815) - num(get(c2_30808, NM(297), SITE(38882)))); (t62063 / ({ Value t62062 = get(c2_30808, NM(597), SITE(38883)); (num(t62062) - num(get(c2_30808, NM(297), SITE(38884)))); })); });
}
// wallfront 104946
Value f4061(Value P14_32659, Value s2_32660, Value unit2_32661) { Globals& G = *now_; 
Value w_32662 = element(element(s2_32660, 1.0), 0.0); Value h4_32663 = element(element(s2_32660, (num(lengthOf(s2_32660, SITE(40481))) - 1.0)), 1.0);
(void)({ const Value t65157 = P14_32659; ({ const Value t65158[] = {({ const Value t65159[] = {Value(30.0), Value(88.0), Value(46.0), Value(118.0)}; call(G.bx_3162, undefined, t65159, uint32_t(4)); }), TX(2304)}; invoke(t65157, NM(169), SITE(40482), t65158, uint32_t(2)); }); });
for (Walk t65160(listed({Value(40.0), Value(80.0)})); t65160.next();) { Value x_32664 = t65160.now();
(void)({ const Value t65161 = P14_32659; ({ const Value t65162[] = {glue({TX(2295), x_32664, TX(2320), x_32664, TX(25), Value((num(h4_32663) - 12.0))}), Value(0.8), TX(2299), Value(0.4)}; invoke(t65161, NM(1709), SITE(40483), t65162, uint32_t(4)); }); });
}
(void)({ const Value t65163[] = {P14_32659, Value((num(w_32662) - 12.0)), Value((num(h4_32663) - 9.0)), TX(1591)}; call(G.tops_3241, undefined, t65163, uint32_t(4)); });
if (truthy(unit2_32661)) {
{
Value d_32665 = ({ const Value t65164[] = {Value(250.0), Value(96.0), Value(376.0), Value(92.0), Value(10.0), Value(0.0), Value(2.0)}; call(G.pan_3164, undefined, t65164, uint32_t(7)); });
(void)({ const Value t65165 = P14_32659; ({ const Value t65166[] = {d_32665, listed({Value(214.0), Value(218.0), Value(218.0)})}; invoke(t65165, NM(154), SITE(40484), t65166, uint32_t(2)); }); });
(void)({ const Value t65167 = P14_32659; ({ const Value t65168[] = {d_32665, Value(250.0), Value(378.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.5), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t65167, NM(192), SITE(40485), t65168, uint32_t(4)); }); });
(void)({ const Value t65169 = P14_32659; ({ const Value t65170[] = {d_32665, Value(0.7), TX(1408), Value(0.7)}; invoke(t65169, NM(156), SITE(40486), t65170, uint32_t(4)); }); });
(void)({ const Value t65171[] = {P14_32659, Value((-80.0)), Value(80.0), Value(262.0), Value(310.0), Value(9.0)}; call(G.vents_3225, undefined, t65171, uint32_t(6)); });
(void)({ const Value t65172[] = {P14_32659, Value((-76.0)), Value(76.0), Value(330.0), Value(362.0), Value(6.0)}; call(G.vents_3225, undefined, t65172, uint32_t(6)); });
}
}
return undefined;
}
// steer 121597
Value f4116(Value g_32979, Value S37_32980, Value Y_32981, Value dir_32982, double b_32983, Value dt_32984, double pull2_32985, Value a2_32986, Value two6_32987, Value trailer2_32988) { Globals& G = *now_; if (missing(pull2_32985)) pull2_32985 = 0.0; if (missing(a2_32986)) a2_32986 = Value(0.0); if (missing(two6_32987)) two6_32987 = Value(false); if (missing(trailer2_32988)) trailer2_32988 = null; 
double ds_32989 = ((num(S37_32980) - num(get(g_32979, NM(616), SITE(40857)))) * num(dir_32982)); double dy_32990 = ((num(Y_32981) - num(get(g_32979, NM(198), SITE(40858)))) * num(dir_32982));
if (!((std::fabs(ds_32989) < 8.0) && (std::fabs(dy_32990) < 1.6))) {
(void)({ const Value t65928 = global(NM(2), SITE(40859)); ({ const Value t65929[] = {g_32979, made(SHAPE(603), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t65928, NM(400), SITE(40860), t65929, uint32_t(2)); }); });
} else {
if (less(dt_32984, Value(0.0), 1)) {
{
if ((ds_32989 >= 0.0)) {
(void)({ const Value t65932 = ({ const Value t65930[] = {Value(({ double t65931 = ((b_32983 * std::sin(num(get(g_32979, NM(819), SITE(40861))))) + dy_32990); std::atan2(t65931, ((b_32983 * std::cos(num(get(g_32979, NM(819), SITE(40862))))) + ds_32989)); })), Value((-0.6)), Value(0.6)}; call(G.clamp_25, undefined, t65930, uint32_t(3)); }); set(g_32979, NM(819), t65932, SITE(40863)); t65932; });
} else {
(void)({ const Value t65933 = g_32979; const Value t65935 = get(t65933, NM(819), SITE(40864)); const double t65936 = (num(t65935) * std::exp((ds_32989 / 2.0))); set(t65933, NM(819), Value(t65936), SITE(40865)); t65936; });
}
Value vy_32991 = ({ const Value t65937[] = {Value((dy_32990 / num(dt_32984))), Value((-9.0)), Value(9.0)}; call(G.clamp_25, undefined, t65937, uint32_t(3)); }); Value v2_32992 = ({ Value t65939 = get(g_32979, NM(1730), SITE(40866)); add(t65939, Value(({ double t65938 = (num(vy_32991) - num(get(g_32979, NM(1730), SITE(40867)))); (t65938 * Jmin(1.0, (num(dt_32984) * 12.0))); }))); });
(void)({ const Value t65940 = g_32979; const Value t65942 = get(t65940, NM(1731), SITE(40868)); const Value t65943 = add(t65942, Value(({ double t65946 = ({ Value t65945 = ({ const Value t65944[] = {Value(((num(v2_32992) - num(get(g_32979, NM(1730), SITE(40869)))) / num(dt_32984))), Value((-9.0)), Value(9.0)}; call(G.clamp_25, undefined, t65944, uint32_t(3)); }); (num(t65945) - num(get(g_32979, NM(1731), SITE(40870)))); }); (t65946 * Jmin(1.0, (num(dt_32984) * 10.0))); }))); set(t65940, NM(1731), t65943, SITE(40871)); t65943; });
(void)({ const Value t65947 = v2_32992; set(g_32979, NM(1730), t65947, SITE(40872)); t65947; });
Value side7_32993 = ({ Value t65949 = get(g_32979, NM(1731), SITE(40873)); add(t65949, ({ const Value t65948[] = {Value(pull2_32985), Value((-8.0)), Value(8.0)}; call(G.clamp_25, undefined, t65948, uint32_t(3)); })); });
(void)({ const Value t65950 = g_32979; const Value t65952 = get(t65950, NM(516), SITE(40874)); const Value t65953 = add(t65952, Value(({ double t65957 = ({ Value t65956 = (truthy(two6_32987) ? Value((-num(({ const Value t65954[] = {Value(std::atan((num(side7_32993) / 9.8))), Value((-0.6)), Value(0.6)}; call(G.clamp_25, undefined, t65954, uint32_t(3)); })))) : ({ const Value t65955[] = {Value((num(side7_32993) * 0.0052)), Value((-0.05)), Value(0.05)}; call(G.clamp_25, undefined, t65955, uint32_t(3)); })); (num(t65956) - num(get(g_32979, NM(516), SITE(40875)))); }); (t65957 * Jmin(1.0, (num(dt_32984) * (truthy(two6_32987) ? 9.0 : 7.0)))); }))); set(t65950, NM(516), t65953, SITE(40876)); t65953; });
(void)({ const Value t65958 = g_32979; const Value t65960 = get(t65958, NM(608), SITE(40877)); const Value t65961 = add(t65960, Value(({ double t65965 = ({ double t65964 = ({ Value t65963 = ({ const Value t65962[] = {Value((num(a2_32986) * 0.0034)), Value((-0.034)), Value(0.02)}; call(G.clamp_25, undefined, t65962, uint32_t(3)); }); (num(t65963) * (truthy(two6_32987) ? 0.6 : 1.0)); }); (t65964 - num(get(g_32979, NM(608), SITE(40878)))); }); (t65965 * Jmin(1.0, (num(dt_32984) * 6.0))); }))); set(t65958, NM(608), t65961, SITE(40879)); t65961; });
if (truthy(trailer2_32988)) {
{
double h4_32994 = Jmax(1.0, (b_32983 * 1.8)); double L2_32995 = (num(get(trailer2_32988, NM(11), SITE(40880))) * 0.75); double y12_32996 = ((-std::sin(num(get(g_32979, NM(819), SITE(40881))))) * h4_32994); Value y02_32997 = ({ const Value t65966 = get(g_32979, NM(1732), SITE(40882)); !t65966.none() ? t65966 : Value(y12_32996); }); double dh_32998 = ((dy_32990 + y12_32996) - num(y02_32997));
(void)({ const double t65967 = y12_32996; set(g_32979, NM(1732), Value(t65967), SITE(40883)); t65967; });
if ((ds_32989 >= 0.0)) {
(void)({ const Value t65970 = ({ const Value t65968[] = {Value(({ double t65969 = ((L2_32995 * std::sin(num(get(g_32979, NM(1729), SITE(40884))))) + dh_32998); std::atan2(t65969, ((L2_32995 * std::cos(num(get(g_32979, NM(1729), SITE(40885))))) + ds_32989)); })), Value((-0.6)), Value(0.6)}; call(G.clamp_25, undefined, t65968, uint32_t(3)); }); set(g_32979, NM(1729), t65970, SITE(40886)); t65970; });
} else {
(void)({ const Value t65971 = g_32979; const Value t65973 = get(t65971, NM(1729), SITE(40887)); const double t65974 = (num(t65973) * std::exp((ds_32989 / 4.0))); set(t65971, NM(1729), Value(t65974), SITE(40888)); t65974; });
}
(void)({ const double t65976 = (y12_32996 - (({ double t65975 = std::sin(num(get(g_32979, NM(1729), SITE(40889)))); (t65975 * num(get(trailer2_32988, NM(11), SITE(40890)))); }) / 2.0)); set(g_32979, NM(509), Value(t65976), SITE(40891)); t65976; });
}
}
}
}
}
(void)({ const Value t65977 = S37_32980; set(g_32979, NM(616), t65977, SITE(40892)); t65977; });
(void)({ const Value t65978 = Y_32981; set(g_32979, NM(198), t65978, SITE(40893)); t65978; });
return g_32979;
}
// function 130746
Value w4180(const Call& c) { (void)c;   const Value x_33444 = c.fn->held_()[0]; const Value P14_33459 = c.fn->held_()[1];  Value p_33480 = c[0]; Value n3_33481 = c[1]; 
return ({ const Value t67136 = x_33444; const Value t67137 = element(t67136, (truthy(n3_33481) ? TX(87) : TX(88))); ({ Arr* t67138 = array(1); spread(t67138, ({ Arr* t67139 = array(1); spread(t67139, p_33480); const Value t67139r = call(P14_33459, undefined, t67139->a, uint32_t(t67139->n)); keep(t67139); t67139r; })); const Value t67138r = call(t67137, t67136, t67138->a, uint32_t(t67138->n)); keep(t67138); t67138r; }); });
}
// function 132118
Value w4218(const Call& c) { (void)c;   const Value finish2_33678 = c.fn->held_()[0];  Value p2_33685 = c[0]; 
return Value(less(p2_33685, finish2_33678, 3));
}
// week2 139406
Value f4264(Value s2_33968, Box* stamp3_33836, Box* die2_33842, Box* own8_33837, Box* fell_33892, Box* note2_33829, Box* cap3_33854, Box* RIVALS2_33828, Box* he2_33852, Box* his2_33853, Box* a2_33850) { Globals& G = *now_; 
Value now3_33969 = ({ const Value t67970[] = {s2_33968}; call(stamp3_33836->v, undefined, t67970, uint32_t(1)); }); Value f3_33970 = get(s2_33968, NM(1815), SITE(42193)); Value d_33971 = get(f3_33970, NM(1818), SITE(42194));
if (truthy(d_33971)) {
{
Value D9_33975 = ({ Value t67971 = G.DOOMED_162; element(t67971, get(d_33971, NM(107), SITE(42195))); }); Value c2_33976 = ({ const Value t67972[] = {s2_33968, get(d_33971, NM(1), SITE(42196))}; call(own8_33837->v, undefined, t67972, uint32_t(2)); });
if (truthy(({ const Value t67977 = ({ const Value t67976 = ({ Value t67974; t67974 = ({ const Value t67975 = c2_33976; if (t67975.none()) goto L67973; get(t67975, NM(1818), SITE(42197)); }); L67973: t67974; }); !truthy(t67976) ? t67976 : Value(equal(get(d_33971, NM(1459), SITE(42198)), TX(643))); }); !truthy(t67977) ? t67977 : Value((less(get(c2_33976, NM(1780), SITE(42199)), Value(0.0), 2) || less(get(c2_33976, NM(1800), SITE(42200)), Value(0.0), 2))); }))) {
(void)f4257(s2_33968, c2_33976, TX(2607), stamp3_33836, note2_33829);
}
if ((!truthy(c2_33976) && !equal(get(d_33971, NM(1459), SITE(42201)), TX(2603)))) {
{
if ((equal(get(d_33971, NM(1459), SITE(42202)), TX(643)) || equal(get(d_33971, NM(1459), SITE(42203)), TX(2573)))) {
(void)f4258(s2_33968, get(d_33971, NM(107), SITE(42204)));
} else {
(void)({ const Value t67978 = null; set(f3_33970, NM(1818), t67978, SITE(42205)); t67978; });
}
}
} else {
if (equal(get(d_33971, NM(1459), SITE(42206)), TX(2573))) {
(void)({ const Value t67979 = made(SHAPE(628), {TX(2602), get(d_33971, NM(107), SITE(42207)), get(D9_33975, NM(1831), SITE(42208)), get(D9_33975, NM(1832), SITE(42209)), listed({TX(2608), TX(2609)}), listed({TX(2610), TX(2611)})}); set(s2_33968, NM(735), t67979, SITE(42210)); t67979; });
} else {
if (truthy(({ const bool t67980 = ((equal(get(d_33971, NM(1459), SITE(42211)), TX(2612)) && less(get(d_33971, NM(6), SITE(42212)), now3_33969, 2)) && !truthy(get(s2_33968, NM(735), SITE(42213)))); !t67980 ? Value(t67980) : f4351(s2_33968, own8_33837, stamp3_33836); }))) {
(void)({ const Value t67981 = made(SHAPE(628), {TX(2587), get(d_33971, NM(107), SITE(42214)), (equal(get(D9_33975, NM(1752), SITE(42215)), TX(2615)) ? TX(2613) : TX(2614)), get(D9_33975, NM(1833), SITE(42216)), listed({TX(2616), get(D9_33975, NM(1834), SITE(42217))}), listed({TX(2617), TX(2618)})}); set(s2_33968, NM(735), t67981, SITE(42218)); t67981; });
} else {
if ((equal(get(d_33971, NM(1459), SITE(42219)), TX(2603)) && less(get(d_33971, NM(6), SITE(42220)), now3_33969, 2))) {
{
Value l_33977 = ({ const Value t67984 = ({ const Value t67982 = global(NM(2), SITE(42221)); ({ const Value t67983[] = {get(s2_33968, NM(1835), SITE(42222))}; invoke(t67982, NM(1114), SITE(42223), t67983, uint32_t(1)); }); }); invoke(t67984, NM(605), SITE(42224), nullptr, uint32_t(0)); }); Value n3_33978 = ({ const Value t67989 = ({ Value t67986; t67986 = ({ const Value t67988 = element(l_33977, std::floor(({ Value t67987 = f4265(Value(5.0), die2_33842, s2_33968, now3_33969); (num(t67987) * num(lengthOf(l_33977, SITE(42225)))); }))); if (t67988.none()) goto L67985; get(t67988, NM(86), SITE(42226)); }); L67985: t67986; }); truthy(t67989) ? t67989 : TX(2619); });
(void)({ const Value t67990[] = {s2_33968, glue({TX(2620), n3_33978, TX(2582), ({ const Value t67991[] = {get(D9_33975, NM(112), SITE(42227))}; call(cap3_33854->v, undefined, t67991, uint32_t(1)); }), TX(183), get(D9_33975, NM(1836), SITE(42228)), TX(2621)})}; call(note2_33829->v, undefined, t67990, uint32_t(2)); });
(void)f4258(s2_33968, get(d_33971, NM(107), SITE(42229)));
}
}
}
}
}
}
}
Value t_33973 = ({ Value t67993; t67993 = ({ const Value t67994 = get(f3_33970, NM(1826), SITE(42230)); if (t67994.none()) goto L67992; ({ const Value t67995[] = {Value(function(w4266, "", 1, {now3_33969}, 2))}; invoke(t67994, NM(326), SITE(42231), t67995, uint32_t(1)); }); }); L67992: t67993; });
if (truthy(t_33973)) {
{
(void)({ const Value t67996[] = {s2_33968, ({ Value t68002 = get(({ Value t67997 = G.DOOMED_162; element(t67997, get(t_33973, NM(107), SITE(42232))); }), NM(1837), SITE(42233)); element(t68002, ({ const Value t67998 = t_33973; const double t68000 = num(get(t67998, NM(86), SITE(42234))); const double t68001 = (t68000 + 1.0); set(t67998, NM(86), Value(t68001), SITE(42235)); t68000; })); })}; call(note2_33829->v, undefined, t67996, uint32_t(2)); });
(void)({ const Value t68004 = ({ Value t68003 = add(now3_33969, Value(5.0)); add(t68003, Value(std::floor((num(f4265(Value(6.0), die2_33842, s2_33968, now3_33969)) * 6.0)))); }); set(t_33973, NM(6), t68004, SITE(42236)); t68004; });
}
}
if ((!truthy(get(s2_33968, NM(735), SITE(42237))) && less(now3_33969, Value(3.0), 1))) {
for (Keys t68005(G.KITS_161); t68005.next();) { Value k_33980 = t68005.now();
{
if (truthy(({ const Value t68012 = ({ const Value t68010 = element(f4299(s2_33968), k_33980); truthy(t68010) ? t68010 : Value(less(({ const Value t68009 = ({ Value t68007; t68007 = ({ const Value t68008 = get(f3_33970, NM(1828), SITE(42238)); if (t68008.none()) goto L68006; element(t68008, k_33980); }); L68006: t68007; }); truthy(t68009) ? t68009 : Value(0.0); }), now3_33969, 1)); }); truthy(t68012) ? t68012 : Value(({ Value t68011 = get(s2_33968, NM(18), SITE(42239)); less(t68011, Value((12.0 * num(get(element(G.KITS_161, k_33980), NM(1838), SITE(42240))))), 0); })); }))) {
continue;
}
Value mine4_33981 = ({ const Value t68013 = get(s2_33968, NM(1363), SITE(42241)); ({ const Value t68014[] = {Value(function(w4267, "", 1, {k_33980}, 2))}; invoke(t68013, NM(8), SITE(42242), t68014, uint32_t(1)); }); });
if (({ Value t68017 = f4265(get(element(G.KITS_161, k_33980), NM(31), SITE(42243)), die2_33842, s2_33968, now3_33969); less(t68017, Value((truthy(mine4_33981) ? 0.4 : (0.25 / num(lengthOf(({ const Value t68015 = global(NM(2), SITE(42244)); ({ const Value t68016[] = {G.KITS_161}; invoke(t68015, NM(415), SITE(42245), t68016, uint32_t(1)); }); }), SITE(42246)))))), 1); })) {
continue;
}
Value r_33982 = ({ const Value t68020 = ({ const Value t68018 = global(NM(2), SITE(42247)); ({ const Value t68019[] = {RIVALS2_33828->v}; invoke(t68018, NM(415), SITE(42248), t68019, uint32_t(1)); }); }); ({ const Value t68021[] = {Value(function(w4268, "", 1, {s2_33968}, 2))}; invoke(t68020, NM(4), SITE(42249), t68021, uint32_t(1)); }); }); Value ways2_33983 = ({ Arr* t68022 = array(4); t68022->push(TX(2248)); spread(t68022, (less(get(get(s2_33968, NM(1839), SITE(42250)), NM(1840), SITE(42251)), Value(0.0), 0) ? listed({TX(1117)}) : Value(array()))); spread(t68022, (truthy(lengthOf(get(s2_33968, NM(1363), SITE(42252)), SITE(42253))) ? listed({TX(190)}) : Value(array()))); spread(t68022, (truthy(lengthOf(r_33982, SITE(42254))) ? listed({TX(2622)}) : Value(array()))); Value{t68022}; }); Value w_33984 = element(ways2_33983, std::floor(({ Value t68023 = f4265(Value(9.0), die2_33842, s2_33968, now3_33969); (num(t68023) * num(lengthOf(ways2_33983, SITE(42255)))); }))); Value R3_33985 = element(RIVALS2_33828->v, element(r_33982, std::floor(({ Value t68024 = f4265(Value(11.0), die2_33842, s2_33968, now3_33969); (num(t68024) * num(lengthOf(r_33982, SITE(42256)))); })))); const Value t68025 = listOf(element(get(element(G.KITS_161, k_33980), NM(1784), SITE(42257)), w_33984)); Value title_33987 = element(t68025, 0.0); Value text2_33988 = element(t68025, 1.0);
(void)({ const Value t68027 = made(SHAPE(630), {TX(2583), k_33980, f4269(title_33987, R3_33985, he2_33852, his2_33853), f4269(text2_33988, R3_33985, he2_33852, his2_33853), listed({TX(2623), (truthy(mine4_33981) ? TX(2624) : glue({TX(2625), ({ const Value t68026[] = {get(element(G.KITS_161, k_33980), NM(31), SITE(42258))}; call(a2_33850->v, undefined, t68026, uint32_t(1)); }), TX(2621)}))}), listed({TX(2626), TX(2627)})}); set(s2_33968, NM(735), t68027, SITE(42259)); t68027; });
break;
}
}
}
return undefined;
}
Value w4264(const Call& c) { (void)c; Box* stamp3_33836 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* die2_33842 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* own8_33837 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* fell_33892 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* note2_33829 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* cap3_33854 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* RIVALS2_33828 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* he2_33852 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* his2_33853 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* a2_33850 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f4264(c[0], stamp3_33836, die2_33842, own8_33837, fell_33892, note2_33829, cap3_33854, RIVALS2_33828, he2_33852, his2_33853, a2_33850)); }
// function 139492
Value w4287(const Call& c) { (void)c;   const Value b_34040 = c.fn->held_()[0];  Value x2_34047 = c[0]; 
return Value(!truthy(({ const Value t68234 = get(b_34040, NM(825), SITE(42483)); ({ const Value t68235[] = {get(x2_34047, NM(1), SITE(42484))}; invoke(t68234, NM(241), SITE(42485), t68235, uint32_t(1)); }); })));
}
// function 139174
Value w4323(const Call& c) { (void)c;   const Value mine4_34134 = c.fn->held_()[0]; Box* FAULTS2_33826 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value x_34136 = c[0]; 
return Value(!truthy(f4322(x_34136, FAULTS2_33826)));
}
// q2 139788
Value f4382(Value wear3_34283, Value s2_34281) { Globals& G = *now_; 
return ({ const Value t68918[] = {Value(({ double t68920 = (100.0 - (num(wear3_34283) * num(({ const Value t68919[] = {s2_34281, Value(35.0), Value(85.0)}; call(G.between5_4138, undefined, t68919, uint32_t(3)); })))); (t68920 - (5.0 * f4367(s2_34281))); })), Value(12.0), Value(97.0)}; call(G.clamp28_4128, undefined, t68918, uint32_t(3)); });
}
// function 140062
Value w4412(const Call& c) { (void)c;   const Value s2_34392 = c.fn->held_()[0];  Value id2_34404 = c[0]; 
return Value(!truthy(get(element(get(s2_34392, NM(1841), SITE(43346)), id2_34404), NM(1094), SITE(43347))));
}
// driveOffers 140302
Value f4446(Value s2_34519) { Globals& G = *now_; 
if ((less(get(s2_34519, NM(18), SITE(43726)), Value(30.0), 0) || !truthy(({ const Value t69670[] = {s2_34519, Value((0.22 + (num(get(s2_34519, NM(18), SITE(43727))) / 300.0)))}; call(G.hit_4139, undefined, t69670, uint32_t(2)); })))) {
return Value(array());
}
Value sat_34520 = ({ const Value t69671[] = {get(s2_34519, NM(1789), SITE(43728))}; call(G.SATURDAY_4178, undefined, t69671, uint32_t(1)); }); Value o_34521 = Value(array());
if (truthy(({ const Value t69672 = sat_34520; ({ const Value t69673[] = {TX(2925)}; invoke(t69672, NM(241), SITE(43729), t69673, uint32_t(1)); }); }))) {
(void)({ const Value t69674 = o_34521; ({ Arr* t69675 = array(3); spread(t69675, (less(get(s2_34519, NM(18), SITE(43730)), Value(45.0), 3) ? listed({made(SHAPE(695), {({ const Value t69676[] = {s2_34519, listed({Value(2.0), Value(3.0), Value(4.0)})}; call(G.pick4_4137, undefined, t69676, uint32_t(2)); }), TX(2926), TX(2927)})}) : Value(array()))); spread(t69675, (less(get(s2_34519, NM(18), SITE(43731)), Value(38.0), 3) ? listed({made(SHAPE(695), {Value(1.0), TX(2928), TX(2929)})}) : Value(array()))); t69675->push(made(SHAPE(695), {Value(7.0), TX(2930), TX(2931)})); const Value t69675r = invoke(t69674, NM(5), SITE(43732), t69675->a, uint32_t(t69675->n)); keep(t69675); t69675r; }); });
}
if (truthy(({ const Value t69679 = ({ const Value t69677 = sat_34520; ({ const Value t69678[] = {TX(511)}; invoke(t69677, NM(241), SITE(43733), t69678, uint32_t(1)); }); }); !truthy(t69679) ? t69679 : Value(less(get(s2_34519, NM(18), SITE(43734)), Value(40.0), 3)); }))) {
(void)({ const Value t69680 = o_34521; ({ const Value t69681[] = {made(SHAPE(695), {Value(1.0), TX(2928), TX(2932)}), made(SHAPE(695), {Value(13.0), TX(2933), TX(2932)})}; invoke(t69680, NM(5), SITE(43735), t69681, uint32_t(2)); }); });
}
Value d_34522 = ({ const Value t69682[] = {s2_34519, (truthy(lengthOf(o_34521, SITE(43736))) ? o_34521 : listed({null}))}; call(G.pick4_4137, undefined, t69682, uint32_t(2)); });
if ((!truthy(d_34522) || ({ Value t69685 = get(({ Value t69683 = get(s2_34519, NM(1841), SITE(43737)); element(t69683, get(d_34522, NM(1682), SITE(43738))); }), NM(892), SITE(43739)); less(t69685, ({ const Value t69684[] = {s2_34519}; call(G.stamp2_4225, undefined, t69684, uint32_t(1)); }), 1); }))) {
return Value(array());
}
return listed({({ Obj* t69686 = object(3); copyInto(t69686, d_34522); t69686->put(NM(14), Value(0.4)); t69686->put(NM(1891), ({ const Value t69687[] = {Value(Jmin(2500.0, (num(get(({ Value t69688 = G.CARS3_4143; element(t69688, get(d_34522, NM(78), SITE(43740))); }), NM(1878), SITE(43741))) * 0.03)))}; call(G.round52_4133, undefined, t69687, uint32_t(1)); })); Value{t69686}; })});
}
// crash 141775
Value f4513(Value s2_34771, Value e_34772, Value car3_34773, double kmh_34774, Value notes_34775, Value out7_34776) { Globals& G = *now_; 
Value c2_34777 = ({ Value t70675 = G.CARS3_4143; element(t70675, get(car3_34773, NM(78), SITE(44792))); }); Value part_34778 = ({ const Value t70676[] = {Value(Jpow((kmh_34774 / 150.0), 1.5)), Value(0.02), Value(1.0)}; call(G.clamp28_4128, undefined, t70676, uint32_t(3)); }); double v0_34779 = (truthy(c2_34777) ? f4383(car3_34773) : 0.0); Value body0_34780 = get(car3_34773, NM(31), SITE(44793)); Value cost_34781 = (truthy(c2_34777) ? ({ const Value t70677[] = {({ Value t70679 = ({ const Value t70678[] = {get(car3_34773, NM(78), SITE(44794)), Value((90.0 * num(part_34778)))}; call(G.bodyBill_4216, undefined, t70678, uint32_t(2)); }); add(t70679, Value(((num(part_34778) * num(get(c2_34777, NM(1878), SITE(44795)))) * 0.15))); })}; call(G.round52_4133, undefined, t70677, uint32_t(1)); }) : Value(0.0)); bool tot_34782 = (truthy(c2_34777) ? less(cost_34781, Value((v0_34779 * 0.75)), 1) : less(part_34778, Value(0.5), 1));
(void)({ const Value t70680[] = {s2_34771, Value((tot_34782 ? (-3.0) : (-1.0)))}; call(G.known2_4203, undefined, t70680, uint32_t(2)); });
(void)f4451(s2_34771, TX(1667), undefined);
(void)({ const bool t70681 = true; set(out7_34776, NM(1412), Value(t70681), SITE(44796)); t70681; });
(void)({ const double t70683 = Jmax((tot_34782 ? 5.0 : 30.0), ({ Value t70682 = get(car3_34773, NM(31), SITE(44797)); (num(t70682) - (90.0 * num(part_34778))); })); set(car3_34773, NM(31), Value(t70683), SITE(44798)); t70683; });
if ((less(part_34778, Value(0.25), 1) || tot_34782)) {
(void)({ const Value t70685 = out7_34776; Value t70684 = get(t70685, NM(1993), SITE(44799)); if (!truthy(t70684)) { t70684 = (tot_34782 ? TX(3101) : TX(3102)); set(t70685, NM(1993), t70684, SITE(44800)); } t70684; });
}
(void)({ const Value t70686 = get(e_34772, NM(1904), SITE(44801)); ({ const Value t70687[] = {(tot_34782 ? TX(3103) : TX(3104))}; invoke(t70686, NM(5), SITE(44802), t70687, uint32_t(1)); }); });
if (truthy(({ const Value t70688 = get(e_34772, NM(878), SITE(44803)); !truthy(t70688) ? t70688 : Value(!truthy(get(e_34772, NM(14), SITE(44804)))); }))) {
{
(void)({ const Value t70689 = notes_34775; ({ const Value t70690[] = {TX(3105)}; invoke(t70689, NM(5), SITE(44805), t70690, uint32_t(1)); }); });
(void)({ const Value t70691[] = {s2_34771, Value((-12.0))}; call(G.known2_4203, undefined, t70691, uint32_t(2)); });
return undefined;
}
}
if (truthy(get(car3_34773, NM(1842), SITE(44806)))) {
{
Value bill_34783 = ({ const Value t70692[] = {Value(Jmin(num(get(car3_34773, NM(1891), SITE(44807))), num(cost_34781)))}; call(G.round52_4133, undefined, t70692, uint32_t(1)); });
(void)f4379(s2_34771, Value((-num(bill_34783))), TX(2881));
(void)({ const Value t70693 = notes_34775; ({ const Value t70694[] = {glue({({ const Value t70695[] = {bill_34783}; call(G.money_4132, undefined, t70695, uint32_t(1)); }), TX(3106)})}; invoke(t70693, NM(5), SITE(44808), t70694, uint32_t(1)); }); });
(void)({ const Value t70696[] = {s2_34771, glue({TX(3107), (truthy(get(e_34772, NM(14), SITE(44811))) ? glue({get(({ Value t70697 = G.RIVALS_4186; element(t70697, get(e_34772, NM(924), SITE(44809))); }), NM(86), SITE(44810)), TX(3108)}) : TX(3109)), TX(183), ({ const Value t70698[] = {get(car3_34773, NM(78), SITE(44812))}; call(G.carName_4149, undefined, t70698, uint32_t(1)); }), TX(3110), Value(Jround(kmh_34774)), TX(3111), ({ const Value t70699[] = {bill_34783}; call(G.money_4132, undefined, t70699, uint32_t(1)); }), TX(2621)}), TX(2574)}; call(G.note_4199, undefined, t70696, uint32_t(3)); });
return undefined;
}
}
if (truthy(({ const Value t70700 = get(e_34772, NM(816), SITE(44813)); !truthy(t70700) ? t70700 : Value(!truthy(get(e_34772, NM(2000), SITE(44814)))); }))) {
{
({ const Value t70701 = s2_34771; const Value t70703 = get(t70701, NM(1892), SITE(44815)); const double t70704 = (num(t70703) + 1.0); set(t70701, NM(1892), Value(t70704), SITE(44816)); t70704; });
(void)({ const double t70705 = 0.0; set(s2_34771, NM(1893), Value(t70705), SITE(44817)); t70705; });
(void)({ const double t70706 = Jmin(5.0, num(add(get(s2_34771, NM(1891), SITE(44818)), Value(1.0)))); set(s2_34771, NM(1891), Value(t70706), SITE(44819)); t70706; });
if (less(get(s2_34771, NM(1892), SITE(44820)), Value(3.0), 3)) {
{
(void)({ const Value t70708 = add(({ const Value t70707[] = {s2_34771}; call(G.stamp2_4225, undefined, t70707, uint32_t(1)); }), Value(12.0)); set(s2_34771, NM(1894), t70708, SITE(44821)); t70708; });
}
}
if (tot_34782) {
{
double v_34784 = (truthy(get(car3_34773, NM(1955), SITE(44824))) ? 0.0 : Jmax(0.0, ({ Value t70709 = get(e_34772, NM(1972), SITE(44822)); (num(t70709) - num(get(e_34772, NM(1115), SITE(44823)))); })));
(void)f4379(s2_34771, Value(v_34784), TX(3063));
(void)({ const Value t70712 = ({ const Value t70710 = get(s2_34771, NM(1363), SITE(44825)); ({ const Value t70711[] = {Value(function(w4514, "", 1, {car3_34773}, 2))}; invoke(t70710, NM(4), SITE(44826), t70711, uint32_t(1)); }); }); set(s2_34771, NM(1363), t70712, SITE(44827)); t70712; });
(void)({ const bool t70714 = ({ const bool t70713 = true; set(e_34772, NM(1412), Value(t70713), SITE(44828)); t70713; }); set(e_34772, NM(896), Value(t70714), SITE(44829)); t70714; });
(void)({ const Value t70715 = notes_34775; ({ const Value t70716[] = {(truthy(get(car3_34773, NM(1955), SITE(44830))) ? TX(3112) : glue({TX(3113), ({ const Value t70717[] = {Value(v_34784)}; call(G.money_4132, undefined, t70717, uint32_t(1)); }), TX(3114)}))}; invoke(t70715, NM(5), SITE(44831), t70716, uint32_t(1)); }); });
(void)({ const Value t70718[] = {s2_34771, glue({TX(3115), ({ const Value t70719[] = {get(car3_34773, NM(78), SITE(44832)), ({ const Value t70720[] = {e_34772, car3_34773}; call(G.foreign_4155, undefined, t70720, uint32_t(2)); })}; call(G.the_4153, undefined, t70719, uint32_t(2)); }), TX(3110), Value(Jround(kmh_34774)), TX(3116), ({ const Value t70721[] = {Value(v_34784)}; call(G.money_4132, undefined, t70721, uint32_t(1)); }), TX(3117)}), TX(2574)}; call(G.note_4199, undefined, t70718, uint32_t(3)); });
}
} else {
{
double v_34786 = Jmax(0.0, (num(cost_34781) - num(get(e_34772, NM(1115), SITE(44833)))));
(void)f4379(s2_34771, Value((-Jmin(num(cost_34781), num(get(e_34772, NM(1115), SITE(44834)))))), TX(2881));
(void)({ const Value t70722 = body0_34780; set(car3_34773, NM(31), t70722, SITE(44835)); t70722; });
(void)({ const Value t70724 = add(({ const Value t70723[] = {s2_34771}; call(G.stamp2_4225, undefined, t70723, uint32_t(1)); }), Value(1.0)); set(car3_34773, NM(892), t70724, SITE(44836)); t70724; });
(void)({ const Value t70727 = glue({({ const Value t70725[] = {get(car3_34773, NM(78), SITE(44837)), ({ const Value t70726[] = {e_34772, car3_34773}; call(G.foreign_4155, undefined, t70726, uint32_t(2)); })}; call(G.The_4154, undefined, t70725, uint32_t(2)); }), TX(3118)}); set(car3_34773, NM(1765), t70727, SITE(44838)); t70727; });
(void)({ const Value t70728 = notes_34775; ({ const Value t70729[] = {glue({TX(3119), ({ const Value t70730[] = {Value(v_34786)}; call(G.money_4132, undefined, t70730, uint32_t(1)); }), TX(3120), ({ const Value t70731[] = {Value(Jmin(num(cost_34781), num(get(e_34772, NM(1115), SITE(44839)))))}; call(G.money_4132, undefined, t70731, uint32_t(1)); }), TX(2621)})}; invoke(t70728, NM(5), SITE(44840), t70729, uint32_t(1)); }); });
(void)({ const Value t70732[] = {s2_34771, glue({TX(3121), Value(Jround(kmh_34774)), TX(3122), ({ const Value t70733[] = {Value(v_34786)}; call(G.money_4132, undefined, t70733, uint32_t(1)); }), TX(3123)}), TX(2574)}; call(G.note_4199, undefined, t70732, uint32_t(3)); });
}
}
}
} else {
{
(void)({ const Value t70734 = notes_34775; ({ const Value t70735[] = {(truthy(get(e_34772, NM(816), SITE(44841))) ? TX(3124) : TX(3125))}; invoke(t70734, NM(5), SITE(44842), t70735, uint32_t(1)); }); });
(void)({ const Value t70736[] = {s2_34771, (tot_34782 ? glue({TX(3115), ({ const Value t70737[] = {get(car3_34773, NM(78), SITE(44843)), ({ const Value t70738[] = {e_34772, car3_34773}; call(G.foreign_4155, undefined, t70738, uint32_t(2)); })}; call(G.the_4153, undefined, t70737, uint32_t(2)); }), TX(3110), Value(Jround(kmh_34774)), TX(3126), (truthy(get(e_34772, NM(816), SITE(44844))) ? TX(3127) : TX(3128))}) : glue({TX(3121), Value(Jround(kmh_34774)), TX(3129), ({ const Value t70739[] = {get(car3_34773, NM(78), SITE(44845)), ({ const Value t70740[] = {e_34772, car3_34773}; call(G.foreign_4155, undefined, t70740, uint32_t(2)); })}; call(G.the_4153, undefined, t70739, uint32_t(2)); }), TX(2582), (truthy(get(e_34772, NM(816), SITE(44846))) ? TX(3130) : TX(3131))})), TX(2574)}; call(G.note_4199, undefined, t70736, uint32_t(3)); });
if (tot_34782) {
{
Value v_34787 = (truthy(get(car3_34773, NM(1955), SITE(44849))) ? Value(0.0) : ({ const Value t70741[] = {Value((num(get(({ Value t70742 = G.CARS3_4143; element(t70742, get(car3_34773, NM(78), SITE(44847))); }), NM(1874), SITE(44848))) * 0.12))}; call(G.round52_4133, undefined, t70741, uint32_t(1)); }));
(void)f4379(s2_34771, v_34787, TX(3132));
(void)({ const Value t70745 = ({ const Value t70743 = get(s2_34771, NM(1363), SITE(44850)); ({ const Value t70744[] = {Value(function(w4515, "", 1, {car3_34773}, 2))}; invoke(t70743, NM(4), SITE(44851), t70744, uint32_t(1)); }); }); set(s2_34771, NM(1363), t70745, SITE(44852)); t70745; });
(void)({ const bool t70747 = ({ const bool t70746 = true; set(e_34772, NM(1412), Value(t70746), SITE(44853)); t70746; }); set(e_34772, NM(896), Value(t70747), SITE(44854)); t70747; });
(void)({ const Value t70748 = notes_34775; ({ const Value t70749[] = {(truthy(get(car3_34773, NM(1955), SITE(44855))) ? TX(3133) : glue({TX(3134), ({ const Value t70750[] = {v_34787}; call(G.money_4132, undefined, t70750, uint32_t(1)); }), TX(2621)}))}; invoke(t70748, NM(5), SITE(44856), t70749, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 141982
Value w4526(const Call& c) { (void)c;     Value x_34836 = c[0]; 
return ({ const Value t71049 = regex(TX(3229), ""); ({ const Value t71050[] = {x_34836}; invoke(t71049, NM(186), SITE(45172), t71050, uint32_t(1)); }); });
}
// function 142271
Value w4587(const Call& c) { (void)c;   const Value s2_34929 = c.fn->held_()[0];  Value g_34980 = c[0]; 
return ({ Obj* t71605 = object(2); copyInto(t71605, g_34980); t71605->put(NM(1843), ({ const Value t71606 = get(g_34980, NM(1843), SITE(45709)); ({ const Value t71607[] = {Value(function(w4588, "", 1, {s2_34929}, 2))}; invoke(t71606, NM(41), SITE(45710), t71607, uint32_t(1)); }); })); Value{t71605}; });
}
// function 144518
Value w4747(const Call& c) { (void)c;     Value p2_35612 = c[0]; 
(void)({ const Value t72979 = p2_35612; ({ const Value t72980[] = {TX(3696), TX(3579), TX(3697), Value(0.006)}; invoke(t72979, NM(755), SITE(46571), t72980, uint32_t(4)); }); });
return undefined;
}
// function 145004
Value w4792(const Call& c) { (void)c;     Value p3_35733 = c[0]; 
for (Walk t73318(listed({Value((-0.03)), Value(0.03)})); t73318.next();) { Value a2_35734 = t73318.now();
(void)({ const Value t73319 = p3_35733; ({ const Value t73320[] = {a2_35734, Value(0.018), Value(0.024), TX(3788), TX(3720), Value(0.006)}; invoke(t73319, NM(80), SITE(46751), t73320, uint32_t(6)); }); });
}
(void)({ const Value t73321 = p3_35733; ({ const Value t73322[] = {listed({listed({Value((-0.007)), Value(0.02)}), listed({Value(0.007), Value(0.02)})}), TX(3720), Value(0.006)}; invoke(t73321, NM(156), SITE(46752), t73322, uint32_t(3)); }); });
return undefined;
}
// function 145595
Value w4850(const Call& c) { (void)c;   const Value dim6_35845 = c.fn->held_()[0]; const Value D9_35843 = c.fn->held_()[1]; const Value s2_35834 = c.fn->held_()[2];  Value p2_35954 = c[0]; 
(void)({ const Value t74021 = p2_35954; ({ const Value t74022[] = {Value(0.28), Value(0.34), Value(0.5)}; invoke(t74021, NM(281), SITE(47089), t74022, uint32_t(3)); }); });
(void)({ const Value t74023 = p2_35954; ({ const Value t74024[] = {listed({listed({Value(0.06), Value(0.06)}), listed({Value(0.5), Value(0.06)}), listed({Value(0.55), Value(0.96)}), listed({Value(0.01), Value(0.96)})}), ({ const Value t74025[] = {TX(3879)}; call(dim6_35845, undefined, t74025, uint32_t(1)); })}; invoke(t74023, NM(571), SITE(47090), t74024, uint32_t(2)); }); });
(void)({ const Value t74026 = p2_35954; ({ const Value t74027[] = {listed({listed({Value((-0.02)), Value(0.96)}), listed({Value(0.58), Value(0.96)}), listed({Value(0.52), Value(1.06)}), listed({Value(0.08), Value(1.06)})}), ({ const Value t74028[] = {TX(3880)}; call(dim6_35845, undefined, t74028, uint32_t(1)); })}; invoke(t74026, NM(571), SITE(47091), t74027, uint32_t(2)); }); });
(void)({ const Value t74029 = p2_35954; ({ const Value t74030[] = {Value(0.1), Value(0.08), Value(0.08), TX(2477)}; invoke(t74029, NM(80), SITE(47092), t74030, uint32_t(4)); }); });
(void)({ const Value t74031 = p2_35954; ({ const Value t74032[] = {get(D9_35843, NM(1192), SITE(47093)), Value(0.28), Value(0.5), Value(0.2), ({ const Value t74033[] = {TX(3869)}; call(dim6_35845, undefined, t74033, uint32_t(1)); })}; invoke(t74031, NM(93), SITE(47094), t74032, uint32_t(5)); }); });
(void)({ const Value t74034 = p2_35954; ({ const Value t74035[] = {(truthy(get(s2_35834, NM(2081), SITE(47095))) ? TX(3881) : TX(3882)), Value(0.28), Value(0.38), Value(0.06), ({ const Value t74036[] = {TX(3869)}; call(dim6_35845, undefined, t74036, uint32_t(1)); })}; invoke(t74034, NM(93), SITE(47096), t74035, uint32_t(5)); }); });
return undefined;
}
// function 146219
Value w4879(const Call& c) { (void)c;     Value p2_36058 = c[0]; 
(void)({ const Value t74391 = p2_36058; ({ const Value t74392[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.2), TX(3958)}; invoke(t74391, NM(97), SITE(47303), t74392, uint32_t(5)); }); });
(void)({ const Value t74393 = p2_36058; ({ const Value t74394[] = {TX(3959), Value(0.15), Value(0.11), Value(0.07), TX(3928)}; invoke(t74393, NM(93), SITE(47304), t74394, uint32_t(5)); }); });
(void)({ const Value t74395 = p2_36058; ({ const Value t74396[] = {TX(3960), Value(0.15), Value(0.05), Value(0.05), TX(3928)}; invoke(t74395, NM(93), SITE(47305), t74396, uint32_t(5)); }); });
return undefined;
}
// function 146884
Value w4940(const Call& c) { Globals& G = *now_; (void)c;   const Value u_36205 = c.fn->held_()[0]; const Value n3_36210 = c.fn->held_()[1]; const double x_36206 = num(c.fn->held_()[2]); const Value t_36208 = c.fn->held_()[3]; const double y_36207 = num(c.fn->held_()[4]);  const Value t74849 = listOf(c[0]); Value a2_36212 = element(t74849, 0.0); Value b_36213 = element(t74849, 1.0); Value i_36214 = c[1]; 
Value e_36215 = ({ const Value t74850[] = {Value(({ double t74851 = (num(u_36205) * 1.6); (t74851 - ((1.0 - (less(i_36214, Value(9.0), 0) ? (num(i_36214) / 8.0) : ((num(n3_36210) - num(i_36214)) / 5.0))) * 0.6)); }))}; call(G.clamp37_4560, undefined, t74850, uint32_t(1)); }); double g_36216 = ((num(i_36214) * num(G.TAU71_4562)) / num(n3_36210)); Value f3_36217 = ({ const Value t74852[] = {e_36215}; call(G.ease16_4561, undefined, t74852, uint32_t(1)); });
return listed({({ Value t74855 = ({ const Value t74853[] = {a2_36212, Value((x_36206 + (0.17 * std::cos(g_36216)))), f3_36217}; call(G.mix24_4559, undefined, t74853, uint32_t(3)); }); add(t74855, Value((({ double t74854 = ((0.02 * std::sin(num(add(Value((num(t_36208) * 7.0)), i_36214)))) * num(u_36205)); (t74854 * (1.0 - num(u_36205))); }) * 4.0))); }), ({ Value t74857 = ({ const Value t74856[] = {b_36213, Value(((y_36207 - 0.16) + ((0.3 * std::sin(g_36216)) * 0.8))), f3_36217}; call(G.mix24_4559, undefined, t74856, uint32_t(3)); }); add(t74857, Value((0.34 * std::sin((M_PI * num(f3_36217)))))); })});
}
// hot3 147634
double f5013(Value t_36428, double dies_36423) { Globals& G = *now_; 
return ({ double t75327 = (0.9 * num(({ const Value t75325[] = {t_36428, Value(2.6), Value(dies_36423)}; call(G.S19_4564, undefined, t75325, uint32_t(3)); }))); (t75327 * (1.0 - (0.75 * num(({ const Value t75326[] = {t_36428, Value(dies_36423), Value((dies_36423 + 5.0))}; call(G.S19_4564, undefined, t75326, uint32_t(3)); }))))); });
}
// function 147837
Value w5095(const Call& c) { Globals& G = *now_; (void)c;   const bool v_36651 = truthy(c.fn->held_()[0]);  Value p2_36660 = c[0]; 
if (v_36651) {
{
(void)({ const Value t75706 = p2_36660; ({ const Value t75707[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.16), TX(4154), G.INK14_4563, Value(0.02)}; invoke(t75706, NM(97), SITE(48102), t75707, uint32_t(7)); }); });
(void)({ const Value t75708 = p2_36660; ({ const Value t75709[] = {Value((-0.075)), Value(0.15), Value(0.15), Value(0.03), TX(4155)}; invoke(t75708, NM(97), SITE(48103), t75709, uint32_t(5)); }); });
(void)({ const Value t75710 = p2_36660; ({ const Value t75711[] = {Value((-0.03)), Value(0.03), Value(0.018), TX(2428)}; invoke(t75710, NM(80), SITE(48104), t75711, uint32_t(4)); }); });
(void)({ const Value t75712 = p2_36660; ({ const Value t75713[] = {Value(0.01), Value(0.012), Value(0.035), Value(0.035), TX(2427), G.INK14_4563, Value(0.004)}; invoke(t75712, NM(97), SITE(48105), t75713, uint32_t(7)); }); });
(void)({ const Value t75714 = p2_36660; ({ const Value t75715[] = {listed({listed({Value((-0.05)), Value(0.06)}), listed({Value((-0.01)), Value(0.06)}), listed({Value((-0.03)), Value(0.1)})}), TX(2393), G.INK14_4563, Value(0.004)}; invoke(t75714, NM(571), SITE(48106), t75715, uint32_t(4)); }); });
(void)({ const Value t75716 = p2_36660; ({ const Value t75717[] = {TX(4156), Value(0.0), TX(2404), Value(0.009)}; invoke(t75716, NM(755), SITE(48107), t75717, uint32_t(4)); }); });
(void)({ const Value t75718 = p2_36660; ({ const Value t75719[] = {TX(4157), Value(0.0), Value(0.115), Value(0.026), TX(2477)}; invoke(t75718, NM(93), SITE(48108), t75719, uint32_t(5)); }); });
}
} else {
for (Walk t75720(listed({Value((-0.04)), Value(0.03)})); t75720.next();) { Value a2_36661 = t75720.now();
{
(void)({ const Value t75721 = p2_36660; ({ const Value t75722[] = {a2_36661, Value(0.0), Value(0.02), Value(0.09), TX(2464), G.INK14_4563, Value(0.004)}; invoke(t75721, NM(97), SITE(48109), t75722, uint32_t(7)); }); });
(void)({ const Value t75723 = p2_36660; ({ const Value t75724[] = {Value((num(a2_36661) - 0.01)), Value(0.085), Value(0.04), Value(0.02), TX(2428), G.INK14_4563, Value(0.004)}; invoke(t75723, NM(97), SITE(48110), t75724, uint32_t(7)); }); });
}
}
}
return undefined;
}
// function 150951
Value w5274(const Call& c) { (void)c;   const double w_37442 = num(c.fn->held_()[0]);  Value p2_37444 = c[0]; 
(void)({ const Value t77141 = p2_37444; ({ const Value t77142[] = {Value(0.0), Value(0.0), Value(1.66), Value((2.03 * w_37442)), TX(1549), Value(0.0)}; invoke(t77141, NM(97), SITE(49025), t77142, uint32_t(6)); }); });
if ((w_37442 > 0.3)) {
{
(void)({ const Value t77143 = p2_37444; ({ const Value t77144[] = {Value(0.2), Value((0.9 * w_37442)), Value(1.2), Value(0.05), TX(2404), Value(0.0)}; invoke(t77143, NM(97), SITE(49026), t77144, uint32_t(6)); }); });
{ double n3_37445 = 0.0;
for (; (n3_37445 < 5.0); (n3_37445 = (n3_37445 + 1.0))) {
(void)({ const Value t77146 = p2_37444; ({ const Value t77147[] = {Value((0.26 + (n3_37445 * 0.22))), Value(((0.9 * w_37442) + 0.05)), Value(0.1), Value((0.16 * w_37442)), ({ Value t77148 = listed({TX(3851), TX(3561), TX(3852), TX(2398), TX(3579)}); element(t77148, n3_37445); }), Value(0.0)}; invoke(t77146, NM(97), SITE(49027), t77147, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t77149 = p2_37444; ({ const Value t77150[] = {Value(0.0), Value((2.03 * w_37442)), Value(1.66), Value(0.05), TX(3858), Value(0.0)}; invoke(t77149, NM(97), SITE(49028), t77150, uint32_t(6)); }); });
return undefined;
}
// function 156143
Value w5368(const Call& c) { Globals& G = *now_; (void)c;     const Value t77848 = listOf(c[0]); Value k_37804 = element(t77848, 0.0); Value v_37805 = element(t77848, 1.0); 
return ({ const Value t77849 = G.host3_4947; ({ const Value t77850[] = {TX(2552), made(SHAPE(946), {k_37804, v_37805})}; invoke(t77849, NM(2174), SITE(49637), t77850, uint32_t(2)); }); });
}
// setRival 156297
Value f5382() { Globals& G = *now_; 
Value b_37827 = ({ const Value t77973[] = {get(G.S36_4966, NM(78), SITE(49810))}; call(G.best_4988, undefined, t77973, uint32_t(1)); }); Value c2_37828 = ({ Value t77974 = G.cars5_4944; element(t77974, get(G.S36_4966, NM(78), SITE(49811))); }); Value tr_37829 = ({ const Value t77975[] = {get(G.S36_4966, NM(78), SITE(49812))}; call(G.track2_4967, undefined, t77975, uint32_t(1)); }); Value mine4_37830 = ({ const Value t77977 = ({ const bool t77976 = equal(get(G.S36_4966, NM(1682), SITE(49813)), TX(4356)); !t77976 ? Value(t77976) : b_37827; }); !truthy(t77977) ? t77977 : get(G.venue_5130, NM(319), SITE(49814)); });
(void)({ const Value t77978 = null; set(G.S36_4966, NM(2204), t77978, SITE(49815)); t77978; });
if ((!equal(get(G.S36_4966, NM(988), SITE(49816)), TX(15)) || equal(get(G.S36_4966, NM(1682), SITE(49817)), TX(2984)))) {
{
(void)({ const Value t77979 = G.host3_4947; ({ const Value t77980[] = {TX(2622), made(SHAPE(956), {Value((-1.0))})}; invoke(t77979, NM(2174), SITE(49818), t77980, uint32_t(2)); }); });
return undefined;
}
}
if (truthy(get(G.S36_4966, NM(2158), SITE(49819)))) {
{
Value r_37836 = ({ Value t77983 = G.S36_4966; ({ const Value t77982 = ({ const Value t77981 = G.runs3_5135; invoke(t77981, NM(1682), SITE(49820), nullptr, uint32_t(0)); }); set(t77983, NM(2204), t77982, SITE(49821)); t77982; }); });
if (truthy(r_37836)) {
(void)({ const Value t77985 = ({ const Value t77984[] = {get(r_37836, NM(78), SITE(49822))}; call(G.shape10_3912, undefined, t77984, uint32_t(1)); }); set(r_37836, NM(9), t77985, SITE(49823)); t77985; });
}
(void)({ const Value t77986 = G.host3_4947; ({ const Value t77987[] = {TX(2622), (truthy(r_37836) ? get(r_37836, NM(2174), SITE(49824)) : made(SHAPE(956), {Value((-1.0))}))}; invoke(t77986, NM(2174), SITE(49825), t77987, uint32_t(2)); }); });
return undefined;
}
}
Value g_37831 = (truthy(mine4_37830) ? f4212(get(b_37827, NM(950), SITE(49826)), MISSING) : ({ const Value t77988 = G.venue_5130; ({ const Value t77989[] = {({ const Value t77990[] = {f4212(get(c2_37828, NM(950), SITE(49827)), MISSING), ({ Value t77991 = G.SKILL_4991; element(t77991, get(G.S36_4966, NM(2205), SITE(49828))); })}; call(G.paced_4992, undefined, t77990, uint32_t(2)); })}; invoke(t77988, NM(498), SITE(49829), t77989, uint32_t(1)); }); })); Value car3_37832 = f5362(get(G.S36_4966, NM(78), SITE(49830)), TX(15)); Value own8_37833 = (truthy(mine4_37830) ? car3_37832 : ({ Obj* t77992 = object(3); copyInto(t77992, car3_37832); t77992->put(NM(1750), get(get(c2_37828, NM(1175), SITE(49831)), NM(1750), SITE(49832))); t77992->put(NM(2159), get(c2_37828, NM(2159), SITE(49833))); Value{t77992}; })); Value pos_37834 = ({ Value t77994 = get(tr_37829, NM(1668), SITE(49834)); f4217(g_37831, t77994, ({ Value t77993 = get(tr_37829, NM(1668), SITE(49835)); add(t77993, get(tr_37829, NM(2203), SITE(49836))); })); }); Value v_37835 = (truthy(({ const Value t77997 = mine4_37830; !truthy(t77997) ? t77997 : get(b_37827, NM(28), SITE(49842)); })) ? made(SHAPE(612), {get(b_37827, NM(28), SITE(49837)), get(b_37827, NM(1751), SITE(49838))}) : ({ Value t77995 = get(own8_37833, NM(2159), SITE(49839)); Value t77996 = get(c2_37828, NM(2206), SITE(49840)); f4219(own8_37833, t77995, t77996, pos_37834, get(tr_37829, NM(1668), SITE(49841))); }));
(void)({ Value t78001 = G.S36_4966; ({ const Value t78000 = made(SHAPE(957), {(truthy(mine4_37830) ? TX(4357) : TX(4358)), pos_37834, ({ const Value t77998[] = {get(G.S36_4966, NM(78), SITE(49843))}; call(G.shape10_3912, undefined, t77998, uint32_t(1)); }), ({ const Value t77999[] = {pos_37834, get(tr_37829, NM(1668), SITE(49844))}; call(G.crossing_3950, undefined, t77999, uint32_t(2)); })}); set(t78001, NM(2204), t78000, SITE(49845)); t78000; }); });
(void)({ const Value t78002 = G.host3_4947; ({ const Value t78003[] = {TX(2622), made(SHAPE(958), {get(G.S36_4966, NM(78), SITE(49846)), ({ Value t78006 = get(own8_37833, NM(1748), SITE(49847)); add(t78006, Value(({ Value t78005 = get(c2_37828, NM(2206), SITE(49848)); (num(t78005) * ({ Value t78004 = get(own8_37833, NM(1749), SITE(49849)); (num(t78004) - num(get(own8_37833, NM(1748), SITE(49850)))); })); }))); }), pos_37834, get(v_37835, NM(28), SITE(49851)), get(v_37835, NM(1751), SITE(49852))})}; invoke(t78002, NM(2174), SITE(49853), t78003, uint32_t(2)); }); });
return undefined;
}
// function 156570
Value w5387(const Call& c) { (void)c;     Value n3_37874 = c[0]; 
return add(n3_37874, TX(2621));
}
// tracksOf 603
Value w5533(const Call& c) { (void)c;     Value q2_38244 = c[0]; 
return Value((2.0 * ({ double t79903 = Jround(num(add(get(q2_38244, NM(86), SITE(51822)), Value(0.3)))); (t79903 + Jround(num(add(get(q2_38244, NM(191), SITE(51823)), Value(0.3))))); })));
}
// function 1195
Value w5582(const Call& c) { (void)c;   const double a2_38667 = num(c.fn->held_()[0]); const double b_38668 = num(c.fn->held_()[1]); const Value n3_38666 = c.fn->held_()[2];  Value __38669 = c[0]; Value i_38670 = c[1]; 
return Value((a2_38667 + ({ double t80714 = ((b_38668 - a2_38667) * num(i_38670)); (t80714 / (num(n3_38666) - 1.0)); })));
}
// passOn 1371
Value w5591(const Call& c) { (void)c;     Value F6_38693 = c[0]; 
for (Walk t80885(listed({TX(4418), TX(4419), TX(4420), TX(4421), TX(4120), TX(4652)})); t80885.next();) { Value k_38694 = t80885.now();
(void)({ const Value t80886 = get(F6_38693, NM(596), SITE(52666)); ({ const Value t80887[] = {k_38694, Value(function(w5592, "", 1, {F6_38693, k_38694}, 2))}; invoke(t80886, NM(2215), SITE(52667), t80887, uint32_t(2)); }); });
}
return undefined;
}
// function 1756
Value w5651(const Call& c) { (void)c;   const double cols_38911 = num(c.fn->held_()[0]); const Value cw_38915 = c.fn->held_()[1]; const double y02_38922 = num(c.fn->held_()[2]); const double ch2_38920 = num(c.fn->held_()[3]);  Value i_38924 = c[0]; 
return listed({Value(({ double t81423 = Jmod(num(i_38924), cols_38911); (t81423 * num(add(cw_38915, Value(14.0)))); })), Value((y02_38922 + (double(i32((num(i_38924) / cols_38911)) | i32(0.0)) * ch2_38920)))});
}
// back 3323
Value w5797(const Call& c) { (void)c; Value self = c.self;  const Value figured_39138 = c.fn->held_()[0]; const Value U2_39121 = c.fn->held_()[1]; const Value clk2_39110 = c.fn->held_()[2];  Value p_39849 = c[0]; Value S37_39850 = c[1]; Value D9_39851 = c[2]; 
Value W6_39852 = TX(5207); Value st4_39853 = made(SHAPE(995), {Value(0.58), Value(0.13), Value(1.0)});
(void)({ const Value t83671 = p_39849; ({ const Value t83672[] = {row({-190.0, 40.0, -184.0, -24.0, -150.0, -66.0, -70.0, -90.0, 40.0, -92.0, 140.0, -78.0, 186.0, -40.0, 192.0, 20.0, 176.0, 62.0, 110.0, 86.0, -110.0, 88.0, -172.0, 72.0}), row({30.0, 40.0, 54.0, 60.0, 60.0, 54.0, 44.0, 40.0, 34.0, 40.0, 40.0, 30.0}), ({ const Value t83673 = p_39849; ({ const Value t83674[] = {Value(0.0), Value((-92.0)), Value(0.0), Value(88.0), TX(5208), TX(3849), TX(2477)}; invoke(t83673, NM(1031), SITE(54592), t83674, uint32_t(7)); }); }), TX(5149), Value(1.4)}; invoke(t83671, NM(242), SITE(54593), t83672, uint32_t(5)); }); });
(void)({ const Value t83675 = p_39849; ({ const Value t83676[] = {row({-181.0, 38.0, -175.0, -20.0, -144.0, -57.0, -68.0, -80.0, 40.0, -82.0, 135.0, -69.0, 177.0, -36.0, 182.0, 18.0, 168.0, 54.0, 107.0, 77.0, -107.0, 79.0, -165.0, 64.0}), row({26.0, 36.0, 50.0, 56.0, 56.0, 50.0, 40.0, 36.0, 30.0, 36.0, 36.0, 26.0}), TX(4883), TX(4905), Value(1.0)}; invoke(t83675, NM(242), SITE(54594), t83676, uint32_t(5)); }); });
(void)({ const Value t83677[] = {p_39849, Value((-58.0)), Value(2.0), Value(55.0), Value(f5694(D9_39851)), made(SHAPE(1046), {Value((-132.0)), Value(132.0), Value(40.0), Value(8.8), st4_39853, listed({Value(0.14), Value(0.085)}), listed({Value(2.6), Value(1.5)}), Value(0.73), Value(0.3)})}; call(figured_39138, undefined, t83677, uint32_t(6)); });
(void)({ const Value t83678 = p_39849; ({ const Value t83679[] = {get(U2_39121, NM(86), SITE(54595)), Value((-58.0)), Value((-20.0)), Value(6.4), TX(5209)}; invoke(t83678, NM(565), SITE(54596), t83679, uint32_t(5)); }); });
(void)({ const Value t83680 = p_39849; ({ const Value t83681[] = {S37_39850, get(S37_39850, NM(1067), SITE(54597)), get(S37_39850, NM(252), SITE(54598)), Value(52.6), Value(3.8), TX(5210)}; invoke(t83680, NM(869), SITE(54599), t83681, uint32_t(6)); }); });
(void)({ const Value t83682 = p_39849; ({ const Value t83683[] = {S37_39850, Value(55.0), made(SHAPE(1047), {listed({Value(8.2), Value(5.0), Value(3.0)}), listed({Value(2.6), Value(1.5), Value(0.8)}), listed({W6_39852, W6_39852, TX(5211)}), Value(5.0), TX(5053)})}; invoke(t83682, NM(2431), SITE(54600), t83683, uint32_t(3)); }); });
(void)({ const Value t83684 = p_39849; ({ const Value t83685[] = {S37_39850, Value(40.0), Value(11.2), W6_39852, made(SHAPE(1021), {st4_39853, TX(5053)})}; invoke(t83684, NM(2432), SITE(54601), t83685, uint32_t(5)); }); });
(void)({ const Value t83686 = p_39849; ({ const Value t83687[] = {add(add(TX(4794), get(S37_39850, NM(2433), SITE(54602))), TX(5212)), Value(58.0), Value((-20.0)), Value(6.0), TX(5209), made(SHAPE(1024), {Value(44.0)})}; invoke(t83686, NM(565), SITE(54603), t83687, uint32_t(6)); }); });
{ double k_39854 = 0.0;
for (; (k_39854 <= 4.0); (k_39854 = (k_39854 + 1.0))) {
{
Value w_39855 = ({ const Value t83689[] = {Value((212.0 - (16.0 * k_39854)))}; call(clk2_39110, undefined, t83689, uint32_t(1)); }); double c2_39856 = std::cos(num(w_39855)); double s2_39857 = std::sin(num(w_39855));
(void)({ const Value t83690 = p_39849; ({ const Value t83691[] = {((k_39854 > 3.0) ? TX(5213) : W6_39852), Value((truthy(Jmod(k_39854, 2.0)) ? 1.0 : 1.8)), Value((58.0 + (c2_39856 * 55.0))), Value((2.0 + (s2_39857 * 55.0))), Value((58.0 + (c2_39856 * 50.5))), Value((2.0 + (s2_39857 * 50.5)))}; invoke(t83690, NM(195), SITE(54604), t83691, uint32_t(6)); }); });
}
} }
(void)({ const Value t83692 = p_39849; ({ const Value t83693[] = {TX(2805), Value(58.0), Value(64.0), Value(5.4), TX(5209), made(SHAPE(96), {Value(5.0)})}; invoke(t83692, NM(565), SITE(54605), t83693, uint32_t(6)); }); });
for (Walk t83694(get(self, NM(1121), SITE(54606))); t83694.next();) { const Value t83695 = listOf(t83694.now()); Value X_39858 = element(t83695, 0.0); Value y_39859 = element(t83695, 1.0);
for (Walk t83696(listed({Value((-1.0)), Value(1.0)})); t83696.next();) { Value d_39860 = t83696.now();
{
{ double k_39861 = 0.0;
for (; (k_39861 <= 4.0); (k_39861 = (k_39861 + 1.0))) {
{
Value w_39862 = ({ const Value t83698[] = {Value((num(d_39860) * (130.0 - (20.0 * k_39861))))}; call(clk2_39110, undefined, t83698, uint32_t(1)); }); double c2_39863 = std::cos(num(w_39862)); double s2_39864 = std::sin(num(w_39862)); bool hot3_39865 = (less(X_39858, Value(0.0), 0) ? (less(d_39860, Value(0.0), 0) ? (k_39861 == 4.0) : (k_39861 == 0.0)) : (k_39861 == 0.0));
(void)({ const Value t83699 = p_39849; ({ const Value t83700[] = {(hot3_39865 ? TX(5213) : W6_39852), Value((truthy(Jmod(k_39861, 2.0)) ? 1.0 : 2.0)), add(X_39858, Value((c2_39863 * 27.0))), add(y_39859, Value((s2_39864 * 27.0))), add(X_39858, Value((c2_39863 * (truthy(Jmod(k_39861, 2.0)) ? 23.4 : 21.0)))), add(y_39859, Value((s2_39864 * (truthy(Jmod(k_39861, 2.0)) ? 23.4 : 21.0))))}; invoke(t83699, NM(195), SITE(54607), t83700, uint32_t(6)); }); });
}
} }
(void)({ const Value t83701 = p_39849; ({ const Value t83702[] = {(less(X_39858, Value(0.0), 0) ? (less(d_39860, Value(0.0), 0) ? TX(4754) : TX(4751)) : (less(d_39860, Value(0.0), 0) ? TX(3546) : TX(2390))), add(X_39858, Value((num(d_39860) * 11.0))), Value((num(y_39859) - 28.0)), Value(5.2), TX(5209), made(SHAPE(1038), {Value(20.0), Value(5.0)})}; invoke(t83701, NM(565), SITE(54608), t83702, uint32_t(6)); }); });
}
}
}
return undefined;
}
// max 3377
Value w5801(const Call& c) { (void)c;     Value r_39891 = c[0]; 
return Value((std::ceil(((num(r_39891) * 1.1) / 1000.0)) * 1000.0));
}
// function 3477
Value w5810(const Call& c) { (void)c;   const Value p_39946 = c.fn->held_()[0]; const Value v_39949 = c.fn->held_()[1]; const Value on13_39953 = c.fn->held_()[2];  const Value t83953 = listOf(c[0]); Value x_39954 = element(t83953, 0.0); Value y_39955 = element(t83953, 1.0); Value c2_39956 = element(t83953, 2.0); Value i_39957 = c[1]; 
(void)({ const Value t83954 = p_39946; ({ const Value t83955[] = {x_39954, y_39955, Value(7.4), TX(4241)}; invoke(t83954, NM(207), SITE(54753), t83955, uint32_t(4)); }); });
(void)({ const Value t83956 = p_39946; ({ const Value t83957[] = {x_39954, y_39955, Value(6.0), c2_39956, ({ const Value t83958 = get(v_39949, NM(186), SITE(54754)); truthy(t83958) ? t83958 : element(on13_39953, i_39957); }), TX(5242)}; invoke(t83956, NM(217), SITE(54755), t83957, uint32_t(6)); }); });
return undefined;
}
// function 3938
Value w5856(const Call& c) { (void)c;   const Value p_40247 = c.fn->held_()[0];  const Value t84665 = listOf(c[0]); Value c2_40258 = element(t84665, 0.0); Value on13_40259 = element(t84665, 1.0); Value i_40260 = c[1]; 
(void)({ const Value t84666 = p_40247; ({ const Value t84667[] = {Value((-6.0)), Value(((-64.0) + (num(i_40260) * 21.0))), Value(12.0), Value(14.0), Value(2.0), (truthy(on13_40259) ? c2_40258 : TX(234))}; invoke(t84666, NM(204), SITE(55157), t84667, uint32_t(6)); }); });
return undefined;
}
// disc 4846
Value w5893(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_40546 = c[0]; Value py2_40547 = c[1]; Value r_40548 = c[2]; Value c2_40549 = c[3]; 
Value x_40550 = get(self, NM(0), SITE(55461));
(void)({ const Value t85164 = c2_40549; set(x_40550, NM(49), t85164, SITE(55462)); t85164; });
(void)({ const Value t85165 = x_40550; invoke(t85165, NM(132), SITE(55463), nullptr, uint32_t(0)); });
(void)({ const Value t85166 = x_40550; ({ const Value t85167[] = {px3_40546, py2_40547, r_40548, Value(0.0), Value(G.TAU3_166)}; invoke(t85166, NM(146), SITE(55464), t85167, uint32_t(5)); }); });
(void)({ const Value t85168 = x_40550; invoke(t85168, NM(134), SITE(55465), nullptr, uint32_t(0)); });
return undefined;
}
// back 5869
Value w5983(const Call& c) { Globals& G = *now_; (void)c;     Value p_41054 = c[0]; Value S37_41055 = c[1]; 
double q2_41056 = 97.0; double c2_41057 = 44.0; Value O2_41058 = listed({Value((-c2_41057)), Value((-q2_41056)), Value(c2_41057), Value((-q2_41056)), Value(q2_41056), Value((-c2_41057)), Value(q2_41056), Value(c2_41057), Value(c2_41057), Value(q2_41056), Value((-c2_41057)), Value(q2_41056), Value((-q2_41056)), Value(c2_41057), Value((-q2_41056)), Value((-c2_41057))});
(void)({ const Value t86700 = p_41054; ({ const Value t86701[] = {O2_41058, Value(7.0), TX(5082), TX(5285), Value(1.4)}; invoke(t86700, NM(242), SITE(56440), t86701, uint32_t(5)); }); });
(void)({ const Value t86702 = p_41054; ({ const Value t86703[] = {Value((-97.0)), Value((-97.0)), Value(194.0), Value(194.0), TX(5638)}; invoke(t86702, NM(2442), SITE(56441), t86703, uint32_t(5)); }); });
for (Walk t86704(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t86704.next();) { const Value t86705 = listOf(t86704.now()); Value a2_41059 = element(t86705, 0.0); Value b_41060 = element(t86705, 1.0);
{
(void)({ const Value t86706 = p_41054; ({ const Value t86707[] = {Value((num(a2_41059) * 68.0)), Value((num(b_41060) * 68.0)), Value(8.6), TX(5573)}; invoke(t86706, NM(207), SITE(56442), t86707, uint32_t(4)); }); });
(void)({ const Value t86708 = p_41054; ({ const Value t86709[] = {Value((num(a2_41059) * 68.0)), Value((num(b_41060) * 68.0)), Value(6.4), Value(((num(a2_41059) * num(b_41060)) * 0.8))}; invoke(t86708, NM(2446), SITE(56443), t86709, uint32_t(4)); }); });
}
}
(void)({ const Value t86710 = p_41054; ({ const Value t86711[] = {Value(0.0), Value(0.0), Value(87.0), TX(4777)}; invoke(t86710, NM(207), SITE(56444), t86711, uint32_t(4)); }); });
(void)({ const Value t86712 = p_41054; ({ const Value t86713[] = {Value(0.0), Value(0.0), Value(86.0), Value(1.6), TX(5031)}; invoke(t86712, NM(306), SITE(56445), t86713, uint32_t(5)); }); });
(void)({ const Value t86714 = p_41054; ({ const Value t86715[] = {Value(0.0), Value(0.0), Value(83.0), TX(5639), TX(5640)}; invoke(t86714, NM(650), SITE(56446), t86715, uint32_t(5)); }); });
(void)({ const Value t86716 = p_41054; ({ const Value t86717[] = {S37_41055, Value(77.0), made(SHAPE(1074), {Value(5.0), Value(5.0), listed({Value(13.0), Value(0.0), Value(8.0)}), listed({Value(4.0), Value(0.0), Value(1.6)}), listed({TX(5641), Value(0.0), TX(5642)})})}; invoke(t86716, NM(2431), SITE(56447), t86717, uint32_t(3)); }); });
(void)({ const Value t86718 = p_41054; ({ const Value t86719[] = {S37_41055, Value(50.0), Value(18.0), TX(5641), made(SHAPE(1034), {G.AIR2_194})}; invoke(t86718, NM(2432), SITE(56448), t86719, uint32_t(5)); }); });
(void)({ const Value t86720 = p_41054; ({ const Value t86721[] = {TX(5643), Value((-4.0)), Value(27.0), Value(10.5), TX(5641), made(SHAPE(1062), {TX(5235), Value(700.0), Value(44.0)})}; invoke(t86720, NM(60), SITE(56449), t86721, uint32_t(6)); }); });
(void)({ const Value t86722 = p_41054; ({ const Value t86723[] = {(equal(get(S37_41055, NM(2433), SITE(56450)), Value(100.0)) ? TX(5644) : TX(5645)), Value((-5.0)), Value(38.5), Value(6.4), TX(5642), made(SHAPE(1081), {TX(5235), Value(700.0), Value(6.0), Value(34.0)})}; invoke(t86722, NM(565), SITE(56451), t86723, uint32_t(6)); }); });
(void)({ const Value t86724 = p_41054; ({ const Value t86725[] = {Value((-29.0)), Value(50.0), Value(58.0), Value(25.0), Value(2.0), TX(4266), TX(5646)}; invoke(t86724, NM(204), SITE(56452), t86725, uint32_t(7)); }); });
return undefined;
}
// live 6635
Value w6061(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41414 = c[0]; Value S37_41415 = c[1]; Value D9_41416 = c[2]; Value v_41417 = c[3]; 
(void)({ const Value t87771[] = {Value(40.0), Value(function(w6062, "", 2, {v_41417, S37_41415, p_41414, self}, 2))}; call(G.rowOf_198, undefined, t87771, uint32_t(2)); });
if (truthy(get(v_41417, NM(171), SITE(57124)))) {
{
(void)({ const double t87772 = 0.12; set(get(p_41414, NM(0), SITE(57125)), NM(151), Value(t87772), SITE(57126)); t87772; });
(void)({ const Value t87773 = p_41414; ({ const Value t87774[] = {get(v_41417, NM(867), SITE(57127)), Value(1.5), Value(47.5), Value(44.0), TX(5839), Value(0.0), made(SHAPE(1090), {Value(3.0), Value(0.19), Value(96.0), Value(1.0)})}; invoke(t87773, NM(2438), SITE(57128), t87774, uint32_t(7)); }); });
(void)({ const double t87775 = 1.0; set(get(p_41414, NM(0), SITE(57129)), NM(151), Value(t87775), SITE(57130)); t87775; });
}
}
(void)({ const Value t87776 = p_41414; ({ const Value t87777[] = {get(v_41417, NM(867), SITE(57131)), Value(0.0), Value(46.0), Value(42.0), TX(5843), TX(5844), made(SHAPE(1025), {Value(3.0), Value(94.0)})}; invoke(t87776, NM(2438), SITE(57132), t87777, uint32_t(7)); }); });
(void)({ const Value t87778 = p_41414; ({ const Value t87779[] = {get(v_41417, NM(2439), SITE(57133)), Value(72.0), Value(60.0), Value(9.6), TX(5840), made(SHAPE(1024), {Value(34.0)})}; invoke(t87778, NM(60), SITE(57134), t87779, uint32_t(6)); }); });
(void)({ const Value t87780 = p_41414; ({ const Value t87781[] = {get(v_41417, NM(57), SITE(57135)), Value((-80.0)), Value(50.0), Value(29.0), ({ const Value t87782 = v_41417; ({ const Value t87783[] = {TX(5843), TX(5845)}; invoke(t87782, NM(196), SITE(57136), t87783, uint32_t(2)); }); }), TX(5844), made(SHAPE(1024), {Value(28.0)})}; invoke(t87780, NM(2438), SITE(57137), t87781, uint32_t(7)); }); });
return undefined;
}
// function 7054
Value w6108(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value L2_41623 = c.fn->held_()[0]; const Value D9_41615 = c.fn->held_()[1]; const Value S37_41616 = c.fn->held_()[2];  Value b_41637 = c[0]; 
(void)({ const Value t88520 = b_41637; ({ const Value t88521[] = {get(L2_41623, NM(1027), SITE(57699)), get(L2_41623, NM(1026), SITE(57700))}; invoke(t88520, NM(153), SITE(57701), t88521, uint32_t(2)); }); });
(void)({ const Value t88522 = b_41637; ({ const Value t88523[] = {get(L2_41623, NM(107), SITE(57702)), get(L2_41623, NM(107), SITE(57703))}; invoke(t88522, NM(128), SITE(57704), t88523, uint32_t(2)); }); });
(void)({ const Value t88524 = get(D9_41615, NM(508), SITE(57705)); ({ const Value t88525[] = {D9_41615, ({ const Value t88526[] = {b_41637, get(L2_41623, NM(107), SITE(57706))}; construct(G.Pen_176, t88526, uint32_t(2)); }), S37_41616, self}; invoke(t88524, NM(272), SITE(57707), t88525, uint32_t(4)); }); });
return undefined;
}
// ink 7111
Value w6109(const Call& c) { (void)c;   const Value t_41611 = c.fn->held_()[0];  Value a2_41648 = c[0]; Value b_41649 = c[1]; 
return (truthy(get(t_41611, NM(2248), SITE(57708))) ? b_41649 : a2_41648);
}
// solid 8630
Value w6166(const Call& c) { Globals& G = *now_; (void)c;     Value s2_41903 = c[0]; 
Value r_41904 = undefined; Value g_41905 = undefined;
if (equal(lengthOf(s2_41903, SITE(58014)), Value(7.0))) {
{
(void)(r_41904 = ({ const Value t88916[] = {({ const Value t88917 = s2_41903; ({ const Value t88918[] = {Value(1.0), Value(3.0)}; invoke(t88917, NM(187), SITE(58016), t88918, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(58015)), undefined, t88916, uint32_t(2)); }));
(void)(g_41905 = ({ const Value t88919[] = {({ const Value t88920 = s2_41903; ({ const Value t88921[] = {Value(3.0), Value(5.0)}; invoke(t88920, NM(187), SITE(58018), t88921, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(58017)), undefined, t88919, uint32_t(2)); }));
}
} else {
{
if ((!equal(element(s2_41903, 0.0), TX(1374)) || (num(({ const Value t88922 = s2_41903; ({ const Value t88923[] = {add(({ const Value t88924 = s2_41903; ({ const Value t88925[] = {TX(25)}; invoke(t88924, NM(1000), SITE(58019), t88925, uint32_t(1)); }); }), Value(1.0)), Value((-1.0))}; invoke(t88922, NM(187), SITE(58020), t88923, uint32_t(2)); }); })) < 0.85))) {
return Value(false);
}
Value q2_41906 = ({ const Value t88928 = ({ const Value t88926 = s2_41903; ({ const Value t88927[] = {Value(5.0)}; invoke(t88926, NM(187), SITE(58021), t88927, uint32_t(1)); }); }); ({ const Value t88929[] = {TX(25)}; invoke(t88928, NM(45), SITE(58022), t88929, uint32_t(1)); }); });
(void)(r_41904 = Value(num(element(q2_41906, 0.0))));
(void)(g_41905 = Value(num(element(q2_41906, 1.0))));
}
}
return Value(({ double t88931 = ({ Value t88930 = r_41904; Jmax(num(t88930), num(g_41905)); }); less(Value(t88931), get(G.S3_281, NM(280), SITE(58023)), 2); }));
}
// transform 8774
Value w6185(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_41951 = c[0]; Value b_41952 = c[1]; Value d_41953 = c[2]; Value e_41954 = c[3]; Value x_41955 = c[4]; Value y_41956 = c[5]; 
if (G.held2_290) {
(void)call(G.flush_301, undefined, nullptr, uint32_t(0));
}
(void)(G.has_289 = false);
(void)(G.kx_284 = Value((num(G.kx_284) * Jhypot(num(a2_41951), num(b_41952)))));
(void)(G.ky_285 = Value((num(G.ky_285) * Jhypot(num(d_41953), num(e_41954)))));
(void)({ const Value t88987 = get(G.P_274, NM(1462), SITE(58065)); ({ const Value t88988[] = {self, a2_41951, b_41952, d_41953, e_41954, x_41955, y_41956}; invoke(t88987, NM(272), SITE(58066), t88988, uint32_t(7)); }); });
return undefined;
}
// spikes 10296
Value w6312(const Call& c) { (void)c;     Value P14_42673 = c[0]; Value l_42674 = c[1]; Value q2_42675 = c[2]; 
const Value t90735 = P14_42673; needObject(t90735); Value c2_42676 = get(t90735, NM(99), SITE(59227));
(void)({ const Value t90736 = c2_42676; invoke(t90736, NM(132), SITE(59228), nullptr, uint32_t(0)); });
for (Walk t90737(l_42674); t90737.next();) { const Value t90738 = listOf(t90737.now()); Value a2_42677 = element(t90738, 0.0); Value b_42678 = element(t90738, 1.0); Value w_42679 = element(t90738, 2.0); Value h4_42680 = element(t90738, 3.0);
{
(void)({ const Value t90739 = c2_42676; ({ const Value t90740[] = {({ const Value t90741 = P14_42673; ({ const Value t90742[] = {Value((num(a2_42677) - (num(w_42679) / 2.0)))}; invoke(t90741, NM(76), SITE(59229), t90742, uint32_t(1)); }); }), ({ const Value t90743 = P14_42673; ({ const Value t90744[] = {b_42678}; invoke(t90743, NM(198), SITE(59230), t90744, uint32_t(1)); }); })}; invoke(t90739, NM(139), SITE(59231), t90740, uint32_t(2)); }); });
(void)({ const Value t90745 = c2_42676; ({ const Value t90746[] = {({ const Value t90747 = P14_42673; ({ const Value t90748[] = {Value((num(a2_42677) - (num(w_42679) * 0.4)))}; invoke(t90747, NM(76), SITE(59232), t90748, uint32_t(1)); }); }), ({ const Value t90749 = P14_42673; ({ const Value t90750[] = {add(b_42678, Value((num(h4_42680) * 0.34)))}; invoke(t90749, NM(198), SITE(59233), t90750, uint32_t(1)); }); })}; invoke(t90745, NM(138), SITE(59234), t90746, uint32_t(2)); }); });
(void)({ const Value t90751 = c2_42676; ({ const Value t90752[] = {({ const Value t90753 = P14_42673; ({ const Value t90754[] = {Value((num(a2_42677) - (num(w_42679) * 0.62)))}; invoke(t90753, NM(76), SITE(59235), t90754, uint32_t(1)); }); }), ({ const Value t90755 = P14_42673; ({ const Value t90756[] = {add(b_42678, Value((num(h4_42680) * 0.36)))}; invoke(t90755, NM(198), SITE(59236), t90756, uint32_t(1)); }); })}; invoke(t90751, NM(138), SITE(59237), t90752, uint32_t(2)); }); });
(void)({ const Value t90757 = c2_42676; ({ const Value t90758[] = {({ const Value t90759 = P14_42673; ({ const Value t90760[] = {a2_42677}; invoke(t90759, NM(76), SITE(59238), t90760, uint32_t(1)); }); }), ({ const Value t90761 = P14_42673; ({ const Value t90762[] = {add(b_42678, h4_42680)}; invoke(t90761, NM(198), SITE(59239), t90762, uint32_t(1)); }); })}; invoke(t90757, NM(138), SITE(59240), t90758, uint32_t(2)); }); });
(void)({ const Value t90763 = c2_42676; ({ const Value t90764[] = {({ const Value t90765 = P14_42673; ({ const Value t90766[] = {add(a2_42677, Value((num(w_42679) * 0.62)))}; invoke(t90765, NM(76), SITE(59241), t90766, uint32_t(1)); }); }), ({ const Value t90767 = P14_42673; ({ const Value t90768[] = {add(b_42678, Value((num(h4_42680) * 0.36)))}; invoke(t90767, NM(198), SITE(59242), t90768, uint32_t(1)); }); })}; invoke(t90763, NM(138), SITE(59243), t90764, uint32_t(2)); }); });
(void)({ const Value t90769 = c2_42676; ({ const Value t90770[] = {({ const Value t90771 = P14_42673; ({ const Value t90772[] = {add(a2_42677, Value((num(w_42679) * 0.4)))}; invoke(t90771, NM(76), SITE(59244), t90772, uint32_t(1)); }); }), ({ const Value t90773 = P14_42673; ({ const Value t90774[] = {add(b_42678, Value((num(h4_42680) * 0.34)))}; invoke(t90773, NM(198), SITE(59245), t90774, uint32_t(1)); }); })}; invoke(t90769, NM(138), SITE(59246), t90770, uint32_t(2)); }); });
(void)({ const Value t90775 = c2_42676; ({ const Value t90776[] = {({ const Value t90777 = P14_42673; ({ const Value t90778[] = {add(a2_42677, Value((num(w_42679) / 2.0)))}; invoke(t90777, NM(76), SITE(59247), t90778, uint32_t(1)); }); }), ({ const Value t90779 = P14_42673; ({ const Value t90780[] = {b_42678}; invoke(t90779, NM(198), SITE(59248), t90780, uint32_t(1)); }); })}; invoke(t90775, NM(138), SITE(59249), t90776, uint32_t(2)); }); });
(void)({ const Value t90781 = c2_42676; invoke(t90781, NM(137), SITE(59250), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t90784 = ({ const Value t90782 = P14_42673; ({ const Value t90783[] = {q2_42675}; invoke(t90782, NM(199), SITE(59251), t90783, uint32_t(1)); }); }); set(c2_42676, NM(49), t90784, SITE(59252)); t90784; });
(void)({ const Value t90785 = c2_42676; invoke(t90785, NM(134), SITE(59253), nullptr, uint32_t(0)); });
if (less(get(P14_42673, NM(191), SITE(59254)), Value(1.2), 1)) {
{
(void)({ const Value t90786 = get(P14_42673, NM(329), SITE(59255)); set(c2_42676, NM(131), t90786, SITE(59256)); t90786; });
(void)({ const double t90787 = 0.7; set(c2_42676, NM(135), Value(t90787), SITE(59257)); t90787; });
(void)({ const Value t90788 = c2_42676; invoke(t90788, NM(136), SITE(59258), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// has 10536
Value w6331(const Call& c) { (void)c;     Value R3_42756 = c[0]; 
return get(R3_42756, NM(2474), SITE(59371));
}
// sawmill 11491
Value w6408(const Call& c) { Globals& G = *now_; (void)c;     Value K_43258 = c[0]; Value i_43259 = c[1]; Value T4_43260 = c[2]; 
const Value t92197 = K_43258; needObject(t92197); Value c2_43261 = get(t92197, NM(99), SITE(60236)); const Value t92198 = T4_43260; needObject(t92198); Value m3_43262 = get(t92198, NM(191), SITE(60237)); Value X_43263 = get(t92198, NM(76), SITE(60238)); Value y_43264 = get(t92198, NM(33), SITE(60239)); Value mat5_43265 = get(t92198, NM(197), SITE(60240));
(void)({ const Value t92199 = get(T4_43260, NM(195), SITE(60241)); set(c2_43261, NM(131), t92199, SITE(60242)); t92199; });
(void)({ const double t92200 = 0.8; set(c2_43261, NM(135), Value(t92200), SITE(60243)); t92200; });
(void)({ const Value t92201 = c2_43261; invoke(t92201, NM(132), SITE(60244), nullptr, uint32_t(0)); });
(void)({ const Value t92202 = c2_43261; ({ const Value t92203[] = {X_43263, Value((num(y_43264) - (5.0 * num(m3_43262)))), Value((24.0 * num(m3_43262))), Value((5.4 * num(m3_43262)))}; invoke(t92202, NM(227), SITE(60245), t92203, uint32_t(4)); }); });
(void)({ const Value t92205 = ({ const Value t92204[] = {listed({Value(124.0), Value(92.0), Value(64.0)})}; call(mat5_43265, undefined, t92204, uint32_t(1)); }); set(c2_43261, NM(49), t92205, SITE(60246)); t92205; });
(void)({ const Value t92206 = c2_43261; invoke(t92206, NM(134), SITE(60247), nullptr, uint32_t(0)); });
(void)({ const Value t92207 = c2_43261; invoke(t92207, NM(136), SITE(60248), nullptr, uint32_t(0)); });
(void)({ const Value t92208 = c2_43261; invoke(t92208, NM(132), SITE(60249), nullptr, uint32_t(0)); });
(void)({ const Value t92209 = c2_43261; ({ const Value t92210[] = {Value((num(X_43263) - num(m3_43262))), Value((num(y_43264) - (4.8 * num(m3_43262))))}; invoke(t92209, NM(139), SITE(60250), t92210, uint32_t(2)); }); });
(void)({ const Value t92211 = c2_43261; ({ const Value t92212[] = {add(X_43263, Value((2.0 * num(m3_43262)))), Value((num(y_43264) - (8.4 * num(m3_43262))))}; invoke(t92211, NM(138), SITE(60251), t92212, uint32_t(2)); }); });
(void)({ const Value t92213 = c2_43261; ({ const Value t92214[] = {add(X_43263, Value((22.0 * num(m3_43262)))), Value((num(y_43264) - (8.4 * num(m3_43262))))}; invoke(t92213, NM(138), SITE(60252), t92214, uint32_t(2)); }); });
(void)({ const Value t92215 = c2_43261; ({ const Value t92216[] = {add(X_43263, Value((25.0 * num(m3_43262)))), Value((num(y_43264) - (4.8 * num(m3_43262))))}; invoke(t92215, NM(138), SITE(60253), t92216, uint32_t(2)); }); });
(void)({ const Value t92217 = c2_43261; invoke(t92217, NM(137), SITE(60254), nullptr, uint32_t(0)); });
(void)({ const Value t92220 = (less(get(K_43258, NM(300), SITE(60255)), Value(0.3), 1) ? ({ const Value t92218[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_43265, undefined, t92218, uint32_t(1)); }) : ({ const Value t92219[] = {listed({Value(116.0), Value(112.0), Value(108.0)})}; call(mat5_43265, undefined, t92219, uint32_t(1)); })); set(c2_43261, NM(49), t92220, SITE(60256)); t92220; });
(void)({ const Value t92221 = c2_43261; invoke(t92221, NM(134), SITE(60257), nullptr, uint32_t(0)); });
(void)({ const Value t92222 = c2_43261; invoke(t92222, NM(136), SITE(60258), nullptr, uint32_t(0)); });
(void)({ const Value t92224 = ({ const Value t92223[] = {listed({Value(44.0), Value(38.0), Value(34.0)})}; call(mat5_43265, undefined, t92223, uint32_t(1)); }); set(c2_43261, NM(49), t92224, SITE(60259)); t92224; });
(void)({ const Value t92225 = c2_43261; ({ const Value t92226[] = {add(X_43263, Value((3.0 * num(m3_43262)))), Value((num(y_43264) - (3.8 * num(m3_43262)))), Value((9.0 * num(m3_43262))), Value((4.0 * num(m3_43262)))}; invoke(t92225, NM(235), SITE(60260), t92226, uint32_t(4)); }); });
for (Walk t92227(listed({listed({Value(28.0), Value(6.0)}), listed({Value(42.0), Value(5.0)}), listed({Value((-14.0)), Value(5.0)})})); t92227.next();) { const Value t92228 = listOf(t92227.now()); Value a2_43266 = element(t92228, 0.0); Value n3_43267 = element(t92228, 1.0);
{ double b_43268 = 0.0;
for (; (b_43268 < 4.0); (b_43268 = (b_43268 + 1.0))) {
{ double e_43269 = 0.0;
for (; ({ double t92231 = e_43269; (t92231 < (num(n3_43267) - b_43268)); }); (e_43269 = (e_43269 + 1.0))) {
{
(void)({ const Value t92232 = c2_43261; invoke(t92232, NM(132), SITE(60261), nullptr, uint32_t(0)); });
(void)({ const Value t92233 = c2_43261; ({ const Value t92234[] = {add(X_43263, Value((num(add(a2_43266, Value((({ double t92235 = e_43269; (t92235 + (b_43268 / 2.0)); }) * 1.05)))) * num(m3_43262)))), Value((num(y_43264) - ((0.5 + (b_43268 * 0.9)) * num(m3_43262)))), Value((0.5 * num(m3_43262))), Value(0.0), Value(G.TAU10_407)}; invoke(t92233, NM(146), SITE(60262), t92234, uint32_t(5)); }); });
(void)({ const Value t92238 = ({ const Value t92236[] = {(truthy(double(i32(({ double t92237 = e_43269; (t92237 + b_43268); })) & i32(1.0))) ? listed({Value(176.0), Value(132.0), Value(88.0)}) : listed({Value(156.0), Value(114.0), Value(76.0)}))}; call(mat5_43265, undefined, t92236, uint32_t(1)); }); set(c2_43261, NM(49), t92238, SITE(60263)); t92238; });
(void)({ const Value t92239 = c2_43261; invoke(t92239, NM(134), SITE(60264), nullptr, uint32_t(0)); });
(void)({ const Value t92240 = c2_43261; invoke(t92240, NM(136), SITE(60265), nullptr, uint32_t(0)); });
}
} }
} }
}
return undefined;
}
// foot7 11520
double f6412(Value a2_43297, Value i_43271, Value K_43270, double w_43281) { Globals& G = *now_; 
return (({ double t92378 = f6411(a2_43297, K_43270, i_43271, w_43281); (t92378 + (1.5 * num(({ const Value t92377[] = {get(i_43271, NM(72), SITE(60363)), Value(7.0), Value((num(a2_43297) * 6.0))}; call(G.noise_30, undefined, t92377, uint32_t(3)); })))); }) - 1.0);
}
Value w6412(const Call& c) { (void)c; const Value i_43271 = c.fn->held_()[0]; const Value K_43270 = c.fn->held_()[1]; const double w_43281 = num(c.fn->held_()[2]); return Value(f6412(c[0], i_43271, K_43270, w_43281)); }
// drydock 13066
Value w6494(const Call& c) { Globals& G = *now_; (void)c;     Value K_43967 = c[0]; Value i_43968 = c[1]; Value T4_43969 = c[2]; 
Value R3_43970 = ({ const Value t94481[] = {K_43967}; call(G.river2_428, undefined, t94481, uint32_t(1)); }); Value y_43971 = (truthy(R3_43970) ? ({ const Value t94482 = K_43967; ({ const Value t94483[] = {get(R3_43970, NM(395), SITE(61905)), get(i_43968, NM(74), SITE(61906))}; invoke(t94482, NM(261), SITE(61907), t94483, uint32_t(2)); }); }) : get(T4_43969, NM(33), SITE(61908))); Value P14_43972 = ({ Value t94487 = ({ Obj* t94484 = object(2); copyInto(t94484, T4_43969); t94484->put(NM(33), y_43971); Value{t94484}; }); f89(K_43967, t94487, made(SHAPE(171), {Value((less(({ const Value t94485 = T4_43969; ({ const Value t94486[] = {Value(1.0)}; invoke(t94485, NM(97), SITE(61909), t94486, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); Value hu_43973 = ({ Value t94490 = listed({listed({Value(54.0), Value(76.0), Value(104.0)}), listed({Value(150.0), Value(58.0), Value(50.0)}), listed({Value(70.0), Value(74.0), Value(78.0)})}); element(t94490, double(i32((num(({ const Value t94488 = T4_43969; ({ const Value t94489[] = {Value(2.0)}; invoke(t94488, NM(97), SITE(61910), t94489, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t94491 = P14_43972; ({ const Value t94492[] = {Value((-104.0)), Value((-1.0)), Value(208.0), Value(7.0), listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t94491, NM(204), SITE(61911), t94492, uint32_t(5)); }); });
for (Walk t94493(listed({Value((-44.0)), Value(34.0)})); t94493.next();) { Value a2_43974 = t94493.now();
(void)({ const Value t94494 = P14_43972; ({ const Value t94495[] = {listed({listed({Value((num(a2_43974) - 2.4)), Value(11.0)}), listed({Value((num(a2_43974) - 2.4)), Value(35.0)})}), listed({listed({add(a2_43974, Value(2.4)), Value(11.0)}), listed({add(a2_43974, Value(2.4)), Value(35.0)})}), Value(5.0), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(0.8)}; invoke(t94494, NM(216), SITE(61912), t94495, uint32_t(5)); }); });
}
(void)({ const Value t94496 = P14_43972; ({ const Value t94497[] = {listed({listed({Value((-84.0)), Value(9.0)}), listed({Value((-86.0)), Value(27.0)}), listed({Value(78.0), Value(27.6)}), listed({Value(92.0), Value(34.0)}), listed({Value(82.0), Value(9.0)})}), hu_43973}; invoke(t94496, NM(203), SITE(61913), t94497, uint32_t(2)); }); });
(void)({ const Value t94498 = P14_43972; ({ const Value t94499[] = {listed({listed({Value((-84.0)), Value(7.0)}), listed({Value((-84.6)), Value(13.0)}), listed({Value(80.0), Value(13.0)}), listed({Value(82.0), Value(7.0)})}), listed({Value(150.0), Value(60.0), Value(50.0)}), Value(false)}; invoke(t94498, NM(203), SITE(61914), t94499, uint32_t(3)); }); });
(void)({ const Value t94500 = P14_43972; ({ const Value t94501[] = {Value((-76.0)), Value(27.0), Value(22.0), Value(17.0), listed({Value(214.0), Value(212.0), Value(204.0)})}; invoke(t94500, NM(204), SITE(61915), t94501, uint32_t(5)); }); });
(void)({ const Value t94502 = P14_43972; ({ const Value t94503[] = {Value((-74.0)), Value(30.0), Value(5.0), Value(4.0), Value(4.0), Value(3.6), Value(2.0), Value(1.5), get(i_43968, NM(72), SITE(61916))}; invoke(t94502, NM(214), SITE(61917), t94503, uint32_t(9)); }); });
(void)({ const Value t94504 = P14_43972; ({ const Value t94505[] = {Value((-50.0)), Value(27.0), Value(100.0), Value(3.0), listed({Value(130.0), Value(128.0), Value(122.0)})}; invoke(t94504, NM(204), SITE(61918), t94505, uint32_t(5)); }); });
for (Walk t94506(listed({listed({Value((-104.0)), Value(14.0)}), listed({Value(90.0), Value(14.0)})})); t94506.next();) { const Value t94507 = listOf(t94506.now()); Value a2_43975 = element(t94507, 0.0); Value w_43976 = element(t94507, 1.0);
{
(void)({ const Value t94508 = P14_43972; ({ const Value t94509[] = {a2_43975, Value(5.0), w_43976, Value(30.0), listed({Value(96.0), Value(106.0), Value(110.0)})}; invoke(t94508, NM(204), SITE(61919), t94509, uint32_t(5)); }); });
(void)({ const Value t94510 = P14_43972; ({ const Value t94511[] = {add(a2_43975, Value(3.0)), Value(10.0), Value(2.0), Value(5.0), Value(6.0), Value(5.0), Value(2.0), Value(1.4), add(get(i_43968, NM(72), SITE(61920)), a2_43975)}; invoke(t94510, NM(214), SITE(61921), t94511, uint32_t(9)); }); });
}
}
for (Walk t94512(listed({listed({Value((-44.0)), Value(1.0), Value(56.0)}), listed({Value(34.0), Value(1.0), Value(44.0)})})); t94512.next();) { const Value t94513 = listOf(t94512.now()); Value a2_43977 = element(t94513, 0.0); Value d_43978 = element(t94513, 1.0); Value hook_43979 = element(t94513, 2.0);
{
(void)({ const Value t94514 = P14_43972; ({ const Value t94515[] = {listed({listed({Value((num(a2_43977) - 2.4)), Value(35.0)}), listed({Value((num(a2_43977) - 1.4)), Value(78.0)})}), listed({listed({add(a2_43977, Value(2.4)), Value(35.0)}), listed({add(a2_43977, Value(1.4)), Value(78.0)})}), Value(7.0), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(0.8)}; invoke(t94514, NM(216), SITE(61922), t94515, uint32_t(5)); }); });
(void)({ const Value t94516 = P14_43972; ({ const Value t94517[] = {listed({listed({listed({Value((num(a2_43977) - (14.0 * num(d_43978)))), Value(72.0)}), listed({a2_43977, Value(78.0)}), listed({add(a2_43977, Value((52.0 * num(d_43978)))), Value(90.0)})}), listed({listed({Value((num(a2_43977) - (14.0 * num(d_43978)))), Value(72.0)}), listed({a2_43977, Value(90.0)}), listed({add(a2_43977, Value((52.0 * num(d_43978)))), Value(90.0)})}), listed({listed({a2_43977, Value(78.0)}), listed({a2_43977, Value(90.0)})})}), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(Jmax(1.0, (0.8 * num(get(T4_43969, NM(191), SITE(61923))))))}; invoke(t94516, NM(205), SITE(61924), t94517, uint32_t(3)); }); });
(void)({ const Value t94518 = P14_43972; ({ const Value t94519[] = {listed({listed({listed({add(a2_43977, Value((48.0 * num(d_43978)))), Value(90.0)}), listed({add(a2_43977, Value((48.0 * num(d_43978)))), hook_43979})})}), get(P14_43972, NM(196), SITE(61925)), Value(0.7)}; invoke(t94518, NM(205), SITE(61926), t94519, uint32_t(3)); }); });
(void)({ const Value t94520 = P14_43972; ({ const Value t94521[] = {add(a2_43977, Value((47.2 * num(d_43978)))), Value((num(hook_43979) - 2.0)), Value(1.6), Value(2.0), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(false)}; invoke(t94520, NM(204), SITE(61927), t94521, uint32_t(6)); }); });
(void)({ const Value t94522 = P14_43972; ({ const Value t94523[] = {a2_43977, Value(91.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t94522, NM(217), SITE(61928), t94523, uint32_t(4)); }); });
}
}
(void)({ const Value t94524 = P14_43972; ({ const Value t94525[] = {Value((-104.0)), Value(5.0), Value(208.0), Value(1.4), listed({Value(70.0), Value(78.0), Value(82.0)})}; invoke(t94524, NM(204), SITE(61929), t94525, uint32_t(5)); }); });
(void)({ const Value t94526 = P14_43972; ({ const Value t94527[] = {Value((-92.0)), Value(5.0), Value(184.0), Value(22.0), null, Value(false)}; invoke(t94526, NM(204), SITE(61930), t94527, uint32_t(6)); }); });
if ((less(get(get(K_43967, NM(190), SITE(61931)), NM(179), SITE(61932)), Value(0.3), 1) && (std::sin((num(get(K_43967, NM(94), SITE(61933))) * 17.0)) > 0.55))) {
(void)({ const Value t94528 = P14_43972; ({ const Value t94529[] = {Value((40.0 + (20.0 * std::sin((num(get(K_43967, NM(94), SITE(61934))) * 0.05))))), Value(18.0), Value(2.4), listed({Value(190.0), Value(220.0), Value(255.0)}), Value(1.0)}; invoke(t94528, NM(217), SITE(61935), t94529, uint32_t(5)); }); });
}
(void)({ const Value t94530[] = {K_43967, P14_43972, Value((-104.0)), Value(104.0), Value(4.0)}; call(G.mirror_273, undefined, t94530, uint32_t(5)); });
return undefined;
}
// function 13454
Value w6517(const Call& c) { (void)c;     const Value t95200 = listOf(c[0]); Value a2_44194 = element(t95200, 0.0); Value b_44195 = element(t95200, 1.0); 
return listed({a2_44194, Value((num(b_44195) - 7.0))});
}
// function 13901
Value w6547(const Call& c) { (void)c;     Value p_44449 = c[0]; Value q2_44450 = c[1]; 
return Value(({ Value t96016 = element(q2_44450, 1.0); (num(t96016) - num(element(p_44449, 1.0))); }));
}
// function 13930
Value w6551(const Call& c) { Globals& G = *now_; (void)c;     Value K_44465 = c[0]; Value i_44466 = c[1]; Value T4_44467 = c[2]; 
double g_44468 = (num(({ const Value t96095 = K_44465; ({ const Value t96096[] = {Value(0.55), get(T4_44467, NM(191), SITE(62869))}; invoke(t96095, NM(349), SITE(62870), t96096, uint32_t(2)); }); })) * 1.15); Value B8_44469 = f89(K_44465, T4_44467, made(SHAPE(1143), {Value(g_44468)})); double up6_44470 = 30.0; double k_44471 = double(i32((num(({ const Value t96097 = T4_44467; ({ const Value t96098[] = {Value(1.0)}; invoke(t96097, NM(97), SITE(62871), t96098, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); double dir_44472 = (less(({ const Value t96099 = T4_44467; ({ const Value t96100[] = {Value(2.0)}; invoke(t96099, NM(97), SITE(62872), t96100, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P14_44473 = f89(K_44465, T4_44467, made(SHAPE(1147), {Value(g_44468), Value(up6_44470), Value(dir_44472)})); Value wall4_44474 = ({ Value t96103 = listed({listed({Value(186.0), Value(170.0), Value(142.0)}), listed({Value(176.0), Value(160.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(146.0)})}); element(t96103, double(i32((num(({ const Value t96101 = T4_44467; ({ const Value t96102[] = {Value(3.0)}; invoke(t96101, NM(97), SITE(62873), t96102, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value shade8_44475 = ({ const Value t96104 = wall4_44474; ({ const Value t96105[] = {Value(function(w6552, "", 1, {}, 2))}; invoke(t96104, NM(41), SITE(62874), t96105, uint32_t(1)); }); }); Value roof4_44476 = (less(({ const Value t96106 = T4_44467; ({ const Value t96107[] = {Value(4.0)}; invoke(t96106, NM(97), SITE(62875), t96107, uint32_t(1)); }); }), Value(0.7), 0) ? G.TILE_266 : G.SLATE_265);
(void)({ const Value t96108 = B8_44469; ({ const Value t96109[] = {listed({listed({Value((-112.0)), Value((-8.0))}), listed({Value((-70.0)), Value(9.0)}), listed({Value((-48.0)), Value(24.0)}), listed({Value((-38.0)), Value((up6_44470 + 1.0))}), listed({Value(44.0), Value((up6_44470 + 1.0))}), listed({Value(58.0), Value(20.0)}), listed({Value(82.0), Value(6.0)}), listed({Value(118.0), Value((-8.0))})}), get(T4_44467, NM(1106), SITE(62876))}; invoke(t96108, NM(203), SITE(62877), t96109, uint32_t(2)); }); });
(void)({ const Value t96110 = B8_44469; ({ const Value t96111[] = {listed({listed({Value(30.0), Value(up6_44470)}), listed({Value(44.0), Value((up6_44470 + 1.0))}), listed({Value(58.0), Value(20.0)}), listed({Value(82.0), Value(6.0)}), listed({Value(118.0), Value((-8.0))}), listed({Value(46.0), Value((-8.0))})}), Value(0.1)}; invoke(t96110, NM(210), SITE(62878), t96111, uint32_t(2)); }); });
{ double e_44486 = 0.0;
for (; (e_44486 < 9.0); (e_44486 = (e_44486 + 1.0))) {
{
double a2_44487 = ({ double t96115 = ((-92.0) + (e_44486 * 23.0)); (t96115 + (9.0 * num(({ const Value t96113 = T4_44467; ({ const Value t96114[] = {Value(5.0), Value(e_44486)}; invoke(t96113, NM(97), SITE(62879), t96114, uint32_t(2)); }); })))); }); double b_44488 = ((std::fabs(a2_44487) < 44.0) ? (10.0 + (8.0 * num(({ const Value t96116 = T4_44467; ({ const Value t96117[] = {Value(6.0), Value(e_44486)}; invoke(t96116, NM(97), SITE(62880), t96117, uint32_t(2)); }); })))) : (Jmax(0.0, (24.0 - ((std::fabs(a2_44487) - 46.0) * 0.5))) * 0.7));
(void)({ const Value t96118 = B8_44469; ({ const Value t96119[] = {Value(a2_44487), Value(b_44488), Value((9.0 + (6.0 * num(({ const Value t96120 = T4_44467; ({ const Value t96121[] = {Value(7.0), Value(e_44486)}; invoke(t96120, NM(97), SITE(62881), t96121, uint32_t(2)); }); }))))), (less(({ const Value t96122 = T4_44467; ({ const Value t96123[] = {Value(8.0), Value(e_44486)}; invoke(t96122, NM(97), SITE(62882), t96123, uint32_t(2)); }); }), Value(0.4), 0) ? TX(90) : TX(70)), Value(e_44486)}; invoke(t96118, NM(221), SITE(62883), t96119, uint32_t(5)); }); });
}
} }
(void)({ const Value t96124 = P14_44473; ({ const Value t96125[] = {listed({listed({Value((-41.0)), Value((-6.0))}), listed({Value((-37.0)), Value(3.0)}), listed({Value(42.0), Value(3.0)}), listed({Value(47.0), Value((-6.0))})}), listed({Value(138.0), Value(130.0), Value(116.0)})}; invoke(t96124, NM(203), SITE(62884), t96125, uint32_t(2)); }); });
if ((k_44471 == 0.0)) {
{
(void)({ const Value t96126 = P14_44473; ({ const Value t96127[] = {Value((-6.0)), Value(0.0), Value(9.0), Value(31.0), shade8_44475}; invoke(t96126, NM(215), SITE(62885), t96127, uint32_t(5)); }); });
(void)({ const Value t96128 = P14_44473; ({ const Value t96129[] = {listed({listed({Value((-7.0)), Value(30.8)}), listed({Value((-1.5)), Value(41.0)}), listed({Value(4.0), Value(30.8)})}), ({ const Value t96130 = P14_44473; ({ const Value t96131[] = {roof4_44476}; invoke(t96130, NM(209), SITE(62886), t96131, uint32_t(1)); }); })}; invoke(t96128, NM(203), SITE(62887), t96129, uint32_t(2)); }); });
(void)({ const Value t96132 = P14_44473; ({ const Value t96133[] = {Value((-2.2)), Value(24.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.4), Value(2.2), get(i_44466, NM(72), SITE(62888))}; invoke(t96132, NM(214), SITE(62889), t96133, uint32_t(9)); }); });
}
} else {
{
(void)({ const Value t96134 = P14_44473; ({ const Value t96135[] = {Value((-7.0)), Value(0.0), Value(11.0), Value(((k_44471 == 1.0) ? 29.0 : 32.0)), shade8_44475}; invoke(t96134, NM(204), SITE(62890), t96135, uint32_t(5)); }); });
(void)({ const Value t96136 = P14_44473; ({ const Value t96137[] = {Value((-3.0)), Value(13.0), Value(1.0), Value(2.0), Value(0.0), Value(9.0), Value(1.5), Value(2.6), get(i_44466, NM(72), SITE(62891))}; invoke(t96136, NM(214), SITE(62892), t96137, uint32_t(9)); }); });
if ((k_44471 == 1.0)) {
(void)({ const Value t96138 = P14_44473; ({ const Value t96139[] = {listed({listed({Value((-8.0)), Value(28.8)}), listed({Value((-4.0)), Value(38.0)}), listed({Value(1.0), Value(38.0)}), listed({Value(5.0), Value(28.8)})}), ({ const Value t96140 = P14_44473; ({ const Value t96141[] = {roof4_44476}; invoke(t96140, NM(209), SITE(62893), t96141, uint32_t(1)); }); })}; invoke(t96138, NM(203), SITE(62894), t96139, uint32_t(2)); }); });
} else {
{
(void)({ const Value t96142 = P14_44473; ({ const Value t96143[] = {Value((-7.8)), Value(30.4), Value(12.6), Value(2.0), shade8_44475}; invoke(t96142, NM(204), SITE(62895), t96143, uint32_t(5)); }); });
(void)f6553((-7.8), 32.4, 12.6, shade8_44475, P14_44473, T4_44467, g_44468);
}
}
}
}
(void)({ const Value t96144 = P14_44473; ({ const Value t96145[] = {Value(8.0), Value(0.0), Value(25.0), Value(16.0), Value(8.0), wall4_44474, roof4_44476, Value(1.5)}; invoke(t96144, NM(123), SITE(62896), t96145, uint32_t(8)); }); });
(void)({ const Value t96146 = P14_44473; ({ const Value t96147[] = {Value(10.4), Value(9.4), Value(6.0), Value(1.0), Value(3.8), Value(0.0), Value(1.6), Value(2.6), add(get(i_44466, NM(72), SITE(62897)), Value(1.0))}; invoke(t96146, NM(214), SITE(62898), t96147, uint32_t(9)); }); });
(void)({ const Value t96148 = P14_44473; ({ const Value t96149[] = {Value(10.4), Value(4.6), Value(6.0), Value(1.0), Value(3.8), Value(0.0), Value(1.3), Value(1.8), add(get(i_44466, NM(72), SITE(62899)), Value(2.0))}; invoke(t96148, NM(214), SITE(62900), t96149, uint32_t(9)); }); });
(void)({ const Value t96150 = P14_44473; ({ const Value t96151[] = {Value((-30.0)), Value(0.0), Value(17.0), Value(11.0), Value(6.0), wall4_44474, roof4_44476, Value(1.0)}; invoke(t96150, NM(123), SITE(62901), t96151, uint32_t(8)); }); });
(void)({ const Value t96152 = P14_44473; ({ const Value t96153[] = {Value((-28.0)), Value(6.0), Value(4.0), Value(1.0), Value(3.9), Value(0.0), Value(1.4), Value(2.0), add(get(i_44466, NM(72), SITE(62902)), Value(3.0))}; invoke(t96152, NM(214), SITE(62903), t96153, uint32_t(9)); }); });
(void)({ const Value t96154 = P14_44473; ({ const Value t96155[] = {Value((-38.0)), Value((-4.0)), Value(80.0), Value(9.6), wall4_44474}; invoke(t96154, NM(204), SITE(62904), t96155, uint32_t(5)); }); });
(void)f6553((-38.0), 5.6, 80.0, wall4_44474, P14_44473, T4_44467, g_44468);
(void)({ const Value t96156 = P14_44473; ({ const Value t96157[] = {Value((-33.0)), Value(1.4), Value(9.0), Value(1.0), Value(8.0), Value(0.0), Value(0.7), Value(1.8), add(get(i_44466, NM(72), SITE(62905)), Value(5.0)), made(SHAPE(1153), {Value(1.0), Value(0.0), listed({Value(70.0), Value(66.0), Value(62.0)})})}; invoke(t96156, NM(214), SITE(62906), t96157, uint32_t(10)); }); });
for (Walk t96158(listed({listed({Value((-41.0)), Value(15.0)}), listed({Value(35.0), Value(13.0)})})); t96158.next();) { const Value t96159 = listOf(t96158.now()); Value a2_44489 = element(t96159, 0.0); Value h4_44490 = element(t96159, 1.0);
{
(void)({ const Value t96160 = P14_44473; ({ const Value t96161[] = {a2_44489, Value((-5.0)), Value(8.0), add(h4_44490, Value(5.0)), wall4_44474}; invoke(t96160, NM(215), SITE(62907), t96161, uint32_t(5)); }); });
(void)({ const Value t96162 = P14_44473; ({ const Value t96163[] = {listed({listed({Value((num(a2_44489) - 0.7)), Value((num(h4_44490) - 0.2))}), listed({add(a2_44489, Value(4.0)), add(h4_44490, Value(8.0))}), listed({add(a2_44489, Value(8.7)), Value((num(h4_44490) - 0.2))})}), ({ const Value t96164 = P14_44473; ({ const Value t96165[] = {roof4_44476}; invoke(t96164, NM(209), SITE(62908), t96165, uint32_t(1)); }); })}; invoke(t96162, NM(203), SITE(62909), t96163, uint32_t(2)); }); });
(void)({ const Value t96166 = P14_44473; ({ const Value t96167[] = {add(a2_44489, Value(3.3)), Value((num(h4_44490) - 5.0)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.3), Value(2.0), add(get(i_44466, NM(72), SITE(62910)), a2_44489)}; invoke(t96166, NM(214), SITE(62911), t96167, uint32_t(9)); }); });
}
}
(void)({ const Value t96168 = P14_44473; ({ const Value t96169[] = {Value((-17.0)), Value((-4.0)), Value(9.0), Value(14.0), wall4_44474}; invoke(t96168, NM(204), SITE(62912), t96169, uint32_t(5)); }); });
(void)({ const Value t96170 = P14_44473; ({ const Value t96171[] = {listed({listed({Value((-17.7)), Value(9.8)}), listed({Value((-15.0)), Value(14.4)}), listed({Value((-10.0)), Value(14.4)}), listed({Value((-7.3)), Value(9.8)})}), ({ const Value t96172 = P14_44473; ({ const Value t96173[] = {roof4_44476}; invoke(t96172, NM(209), SITE(62913), t96173, uint32_t(1)); }); })}; invoke(t96170, NM(203), SITE(62914), t96171, uint32_t(2)); }); });
(void)({ const Value t96174 = P14_44473; ({ const Value t96175[] = {listed({listed({Value((-14.8)), Value((-3.0))}), listed({Value((-14.8)), Value(1.6)}), listed({Value((-12.5)), Value(3.6)}), listed({Value((-10.2)), Value(1.6)}), listed({Value((-10.2)), Value((-3.0))})}), listed({Value(70.0), Value(58.0), Value(50.0)})}; invoke(t96174, NM(203), SITE(62915), t96175, uint32_t(2)); }); });
(void)({ const Value t96176 = P14_44473; ({ const Value t96177[] = {listed({listed({listed({Value((-1.5)), element(listed({Value(41.0), Value(38.0), Value(32.0)}), k_44471)}), listed({Value((-1.5)), element(listed({Value(48.0), Value(45.0), Value(41.0)}), k_44471)})})}), get(P14_44473, NM(196), SITE(62916)), Value(0.9)}; invoke(t96176, NM(205), SITE(62917), t96177, uint32_t(3)); }); });
Value f3_44478 = element(listed({Value(47.6), Value(44.6), Value(40.6)}), k_44471); double t_44479 = (num(get(K_44465, NM(94), SITE(62918))) * 2.6);
(void)({ const Value t96178 = P14_44473; ({ const Value t96179[] = {listed({listed({Value((-1.5)), f3_44478}), listed({Value(2.6), Value(((num(f3_44478) - 0.4) + (0.3 * std::sin(t_44479))))}), listed({Value(2.6), Value(((num(f3_44478) - 2.2) + (0.3 * std::sin(t_44479))))}), listed({Value((-1.5)), Value((num(f3_44478) - 2.0))})}), listed({Value(178.0), Value(62.0), Value(52.0)})}; invoke(t96178, NM(203), SITE(62919), t96179, uint32_t(2)); }); });
(void)({ const Value t96180 = P14_44473; ({ const Value t96181[] = {listed({listed({Value((-38.0)), Value((-4.0))}), listed({Value((-38.0)), Value(6.0)}), listed({Value(42.0), Value(6.0)}), listed({Value(42.0), Value((-4.0))})}), Value(0.42), Value(0.15)}; invoke(t96180, NM(212), SITE(62920), t96181, uint32_t(3)); }); });
(void)({ const Value t96182 = P14_44473; ({ const Value t96183[] = {listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(30.0)}), listed({Value(4.0), Value(30.0)}), listed({Value(4.0), Value(0.0)})}), Value(0.4), Value(0.15)}; invoke(t96182, NM(212), SITE(62921), t96183, uint32_t(3)); }); });
(void)({ const Value t96184 = P14_44473; ({ const Value t96185[] = {listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(16.0)}), listed({Value(33.0), Value(16.0)}), listed({Value(33.0), Value(0.0)})}), Value(0.3), Value(0.15)}; invoke(t96184, NM(212), SITE(62922), t96185, uint32_t(3)); }); });
return undefined;
}
// function 14108
Value w6573(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_44610 = c.fn->held_()[0];  Value _2_44611 = c[0]; Value e_44612 = c[1]; 
double a2_44613 = ({ double t96439 = (num(e_44612) / 30.0); (t96439 * G.TAU6_260); }); double r_44614 = ({ double t96444 = ({ double t96442 = (0.86 + ({ double t96441 = (0.14 * std::sin(((a2_44613 * 3.0) + (num(s2_44610) * 1.9)))); (t96441 * num(({ const Value t96440[] = {s2_44610, Value(41.0)}; call(G.hash_29, undefined, t96440, uint32_t(2)); }))); })); (t96442 + (0.1 * std::fabs(std::sin(num(add(Value((a2_44613 * 5.5)), s2_44610)))))); }); (t96444 + (0.05 * num(({ const Value t96443[] = {s2_44610, e_44612}; call(G.hash_29, undefined, t96443, uint32_t(2)); })))); });
return listed({Value(((std::cos(a2_44613) * 0.95) * r_44614)), Value((1.85 + ((std::sin(a2_44613) * ((std::sin(a2_44613) < 0.0) ? 0.95 : 1.2)) * r_44614)))});
}
// fountain 14793
Value w6624(const Call& c) { Globals& G = *now_; (void)c;     Value K_44916 = c[0]; Value X_44917 = c[1]; Value z_44918 = c[2]; Value h4_44919 = c[3]; 
double m3_44920 = ({ Value t97063 = get(K_44916, NM(154), SITE(63427)); (num(t97063) / num(add(z_44918, get(K_44916, NM(249), SITE(63428))))); }); Value P14_44921 = f89(K_44916, made(SHAPE(29), {({ const Value t97064 = K_44916; ({ const Value t97065[] = {X_44917, z_44918}; invoke(t97064, NM(260), SITE(63429), t97065, uint32_t(2)); }); }), add(({ const Value t97066 = K_44916; ({ const Value t97067[] = {({ const Value t97068 = get(K_44916, NM(90), SITE(63430)); ({ const Value t97069[] = {X_44917}; invoke(t97068, NM(338), SITE(63431), t97069, uint32_t(1)); }); }), z_44918}; invoke(t97066, NM(261), SITE(63432), t97067, uint32_t(2)); }); }), Value(2.0)), Value(m3_44920), ({ const Value t97070[] = {K_44916}; call(G.near_332, undefined, t97070, uint32_t(1)); }), get(K_44916, NM(196), SITE(63433)), Value(function(w6625, "r", 0, {h4_44919}, 2))}), undefined);
(void)({ const Value t97071 = P14_44921; ({ const Value t97072[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(1.1), listed({Value(176.0), Value(150.0), Value(126.0)})}; invoke(t97071, NM(204), SITE(63434), t97072, uint32_t(5)); }); });
(void)({ const Value t97073 = P14_44921; ({ const Value t97074[] = {Value((-0.5)), Value(1.0), Value(1.0), Value(5.0), listed({Value(186.0), Value(158.0), Value(130.0)})}; invoke(t97073, NM(215), SITE(63435), t97074, uint32_t(5)); }); });
(void)({ const Value t97075 = P14_44921; ({ const Value t97076[] = {Value((-0.75)), Value(5.9), Value(1.5), Value(0.35), listed({Value(176.0), Value(150.0), Value(126.0)})}; invoke(t97075, NM(204), SITE(63436), t97076, uint32_t(5)); }); });
(void)({ const Value t97077 = P14_44921; ({ const Value t97078[] = {listed({listed({listed({Value(0.62), Value(6.2)}), listed({Value(0.62), Value(9.3)})})}), listed({Value(92.0), Value(120.0), Value(106.0)}), Value(Jmax(1.0, (0.1 * m3_44920)))}; invoke(t97077, NM(205), SITE(63437), t97078, uint32_t(3)); }); });
(void)({ const Value t97079 = P14_44921; ({ const Value t97080[] = {listed({listed({Value(0.62), Value(9.2)}), listed({Value(1.7), Value(9.05)}), listed({Value(1.45), Value(8.75)}), listed({Value(1.7), Value(8.45)}), listed({Value(0.62), Value(8.35)})}), listed({Value(92.0), Value(126.0), Value(110.0)})}; invoke(t97079, NM(203), SITE(63438), t97080, uint32_t(2)); }); });
(void)({ const Value t97081 = P14_44921; ({ const Value t97082[] = {listed({listed({Value((-0.4)), Value(6.2)}), listed({Value((-0.3)), Value(7.2)}), listed({Value((-0.46)), Value(7.5)}), listed({Value((-0.28)), Value(7.95)}), listed({Value(0.28), Value(7.95)}), listed({Value(0.64), Value(7.4)}), listed({Value(0.34), Value(7.2)}), listed({Value(0.42), Value(6.2)})}), listed({Value(96.0), Value(130.0), Value(114.0)})}; invoke(t97081, NM(203), SITE(63439), t97082, uint32_t(2)); }); });
(void)({ const Value t97083 = P14_44921; ({ const Value t97084[] = {Value(0.0), Value(8.2), Value(0.25), listed({Value(96.0), Value(130.0), Value(114.0)})}; invoke(t97083, NM(207), SITE(63440), t97084, uint32_t(4)); }); });
if (less(get(get(K_44916, NM(91), SITE(63441)), NM(70), SITE(63442)), Value(1.0), 1)) {
for (Walk t97085(listed({Value((-1.0)), Value(1.0)})); t97085.next();) { Value d_44922 = t97085.now();
{
(void)({ const Value t97086 = get(P14_44921, NM(99), SITE(63443)); invoke(t97086, NM(132), SITE(63444), nullptr, uint32_t(0)); });
(void)({ const Value t97087 = get(P14_44921, NM(99), SITE(63445)); ({ const Value t97088[] = {({ const Value t97089 = P14_44921; ({ const Value t97090[] = {Value((num(d_44922) * 0.5))}; invoke(t97089, NM(76), SITE(63446), t97090, uint32_t(1)); }); }), ({ const Value t97091 = P14_44921; ({ const Value t97092[] = {Value(3.6)}; invoke(t97091, NM(198), SITE(63447), t97092, uint32_t(1)); }); })}; invoke(t97087, NM(139), SITE(63448), t97088, uint32_t(2)); }); });
(void)({ const Value t97093 = get(P14_44921, NM(99), SITE(63449)); ({ const Value t97094[] = {({ const Value t97095 = P14_44921; ({ const Value t97096[] = {Value((num(d_44922) * 1.7))}; invoke(t97095, NM(76), SITE(63450), t97096, uint32_t(1)); }); }), ({ const Value t97097 = P14_44921; ({ const Value t97098[] = {Value(3.8)}; invoke(t97097, NM(198), SITE(63451), t97098, uint32_t(1)); }); }), ({ const Value t97099 = P14_44921; ({ const Value t97100[] = {Value((num(d_44922) * 2.1))}; invoke(t97099, NM(76), SITE(63452), t97100, uint32_t(1)); }); }), ({ const Value t97101 = P14_44921; ({ const Value t97102[] = {Value(1.1)}; invoke(t97101, NM(198), SITE(63453), t97102, uint32_t(1)); }); })}; invoke(t97093, NM(322), SITE(63454), t97094, uint32_t(4)); }); });
(void)({ Value t97108 = get(P14_44921, NM(99), SITE(63459)); ({ const Value t97107 = ({ const Value t97103 = K_44916; ({ const Value t97104[] = {({ const Value t97105 = K_44916; ({ const Value t97106[] = {get(get(K_44916, NM(190), SITE(63455)), NM(238), SITE(63456)), G.WHITE2_261, Value(0.5)}; invoke(t97105, NM(189), SITE(63457), t97106, uint32_t(3)); }); }), Value(0.7)}; invoke(t97103, NM(188), SITE(63458), t97104, uint32_t(2)); }); }); set(t97108, NM(131), t97107, SITE(63460)); t97107; }); });
(void)({ const double t97109 = 1.2; set(get(P14_44921, NM(99), SITE(63461)), NM(135), Value(t97109), SITE(63462)); t97109; });
(void)({ const Value t97110 = get(P14_44921, NM(99), SITE(63463)); invoke(t97110, NM(136), SITE(63464), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// pigeons 15428
Value w6677(const Call& c) { Globals& G = *now_; (void)c;     Value K_45081 = c[0]; Value q2_45082 = c[1]; Value T4_45083 = c[2]; 
Value P14_45084 = f89(K_45081, T4_45083, undefined);
(void)({ const Value t97398 = P14_45084; ({ const Value t97399[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(2.6), Value(1.0), listed({Value(150.0), Value(116.0), Value(84.0)}), listed({Value(104.0), Value(100.0), Value(96.0)}), Value(0.35)}; invoke(t97398, NM(213), SITE(63660), t97399, uint32_t(8)); }); });
(void)({ const Value t97400 = P14_45084; ({ const Value t97401[] = {Value((-1.6)), Value(1.5), Value(4.0), Value(1.0), Value(0.9), Value(0.0), Value(0.6), Value(0.6), get(q2_45082, NM(78), SITE(63661))}; invoke(t97400, NM(214), SITE(63662), t97401, uint32_t(9)); }); });
if (!truthy(({ const Value t97402[] = {K_45081}; call(G.out_496, undefined, t97402, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t97403[] = {K_45081, q2_45082, Value(3.4), made(SHAPE(1164), {TX(940), Value((-1.0)), Value(1.0), TX(6084)})}; call(G.one2_498, undefined, t97403, uint32_t(4)); });
const Value t97404 = K_45081; needObject(t97404); Value c2_45085 = get(t97404, NM(99), SITE(63663));
(void)({ const Value t97405 = c2_45085; invoke(t97405, NM(132), SITE(63664), nullptr, uint32_t(0)); });
{ double e_45086 = 0.0;
for (; (e_45086 < 14.0); (e_45086 = (e_45086 + 1.0))) {
{
double a2_45087 = ({ double t97408 = ({ double t97407 = (num(get(K_45081, NM(94), SITE(63665))) * 0.7); (t97407 + (e_45086 * 0.19)); }); (t97408 + (0.3 * std::sin((e_45086 * 3.0)))); }); double R3_45088 = (7.0 + (1.6 * std::sin((e_45086 * 2.1))));
(void)({ const Value t97409 = K_45081; ({ const Value t97410[] = {c2_45085, ({ const Value t97411 = P14_45084; ({ const Value t97412[] = {Value((std::cos(a2_45087) * R3_45088))}; invoke(t97411, NM(76), SITE(63666), t97412, uint32_t(1)); }); }), ({ const Value t97413 = P14_45084; ({ const Value t97414[] = {Value((9.0 + (2.4 * std::sin(((a2_45087 * 1.02) + (e_45086 * 0.1))))))}; invoke(t97413, NM(198), SITE(63667), t97414, uint32_t(1)); }); }), Value(Jmax(1.6, (0.34 * num(get(P14_45084, NM(191), SITE(63668)))))), Value(({ double t97415 = (num(get(K_45081, NM(94), SITE(63669))) * 35.0); (t97415 + (e_45086 * 1.7)); })), Value(1.0), Value(0.0), Value(0.0)}; invoke(t97409, NM(1450), SITE(63670), t97410, uint32_t(8)); }); });
}
} }
(void)({ const Value t97416 = get(T4_45083, NM(196), SITE(63671)); set(c2_45085, NM(131), t97416, SITE(63672)); t97416; });
(void)({ const double t97417 = 1.0; set(c2_45085, NM(135), Value(t97417), SITE(63673)); t97417; });
(void)({ const Value t97418 = c2_45085; invoke(t97418, NM(136), SITE(63674), nullptr, uint32_t(0)); });
return undefined;
}
// cyclists 15525
Value w6684(const Call& c) { Globals& G = *now_; (void)c;     Value K_45127 = c[0]; Value q2_45128 = c[1]; Value T4_45129 = c[2]; 
if (((less(get(get(K_45127, NM(190), SITE(63765)), NM(321), SITE(63766)), Value((-3.0)), 0) || less(get(get(K_45127, NM(91), SITE(63767)), NM(69), SITE(63768)), Value(0.3), 1)) || less(get(get(K_45127, NM(91), SITE(63769)), NM(70), SITE(63770)), Value(3.0), 0))) {
return undefined;
}
Value g_45130 = ({ const Value t97547[] = {K_45127, Value(110.0), Value(4.4), Value((num(({ const Value t97548 = T4_45129; ({ const Value t97549[] = {Value(1.0)}; invoke(t97548, NM(97), SITE(63771), t97549, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t97547, uint32_t(4)); });
{ double e_45131 = 0.0;
for (; ({ double t97553 = e_45131; (t97553 < (3.0 + double(i32((num(({ const Value t97551 = T4_45129; ({ const Value t97552[] = {Value(2.0)}; invoke(t97551, NM(97), SITE(63772), t97552, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))); }); (e_45131 = (e_45131 + 1.0))) {
(void)({ const Value t97554[] = {K_45127, q2_45128, Value(({ Value t97557 = ({ Value t97555 = get(q2_45128, NM(81), SITE(63773)); add(t97555, get(g_45130, NM(0), SITE(63774))); }); (num(t97557) - (({ Value t97556 = get(g_45130, NM(85), SITE(63775)); (num(t97556) * e_45131); }) * 3.4)); })), get(g_45130, NM(85), SITE(63776)), ({ Value t97558 = get(g_45130, NM(1204), SITE(63777)); add(t97558, Value(e_45131)); }), Value(({ double t97559 = e_45131; (t97559 + double(i32(num(get(q2_45128, NM(78), SITE(63778)))) & i32(3.0))); }))}; call(G.cyc_499, undefined, t97554, uint32_t(6)); });
} }
return undefined;
}
// juniper 16170
Value w6740(const Call& c) { (void)c;     Value set7_45501 = c[0]; Value h4_45502 = c[1]; 
return ({ const Value t98621[] = {Value(5.0), Value(function(w6741, "", 1, {h4_45502}, 2))}; call(set7_45501, undefined, t98621, uint32_t(2)); });
}
// honk 18375
Value w6815(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_45691 = c[0]; Value how_45692 = c[1]; Value why_45693 = c[2]; 
Value c2_45694 = ({ const Value t98930[] = {o_45691}; call(G.classOf_595, undefined, t98930, uint32_t(1)); });
if (truthy(({ const Value t98931 = G.SILENT_594; ({ const Value t98932[] = {get(o_45691, NM(107), SITE(64595))}; invoke(t98931, NM(10), SITE(64596), t98932, uint32_t(1)); }); }))) {
return Value(false);
}
Value own8_45695 = ({ const Value t98936 = ({ Value t98934; t98934 = ({ const Value t98935 = get(get(self, NM(1121), SITE(64597)), NM(1510), SITE(64598)); if (t98935.none()) goto L98933; element(t98935, c2_45694); }); L98933: t98934; }); truthy(t98936) ? t98936 : element(G.SETS_592, c2_45694); });
Value name_45696 = element(own8_45695, ({ Value t98937 = get(o_45691, NM(1), SITE(64599)); Jmod(num(t98937), num(lengthOf(own8_45695, SITE(64600)))); }));
if (({ Value t98938 = name_45696; equal(t98938, get(self, NM(1276), SITE(64601))); })) {
(void)(name_45696 = element(own8_45695, ({ Value t98939 = add(get(o_45691, NM(1), SITE(64602)), Value(1.0)); Jmod(num(t98939), num(lengthOf(own8_45695, SITE(64603)))); })));
}
if (({ Value t98940 = name_45696; equal(t98940, get(self, NM(1276), SITE(64604))); })) {
return Value(false);
}
if (truthy(({ const Value t98944 = ({ const bool t98943 = (equal(c2_45694, TX(1268)) && equal(how_45692, Value(G.LONG_600))); !t98943 ? Value(t98943) : ({ const Value t98941 = own8_45695; ({ const Value t98942[] = {TX(6144)}; invoke(t98941, NM(241), SITE(64605), t98942, uint32_t(1)); }); }); }); !truthy(t98944) ? t98944 : Value(!equal(get(self, NM(1276), SITE(64606)), TX(6144))); }))) {
(void)(name_45696 = TX(6144));
}
(void)({ const Value t98945 = name_45696; set(self, NM(1276), t98945, SITE(64607)); t98945; });
(void)({ Value t98948 = get(self, NM(2147), SITE(64609)); ({ const Value t98947 = add(({ const Value t98946 = element(get(self, NM(2147), SITE(64608)), why_45693); truthy(t98946) ? t98946 : Value(0.0); }), Value(1.0)); put(t98948, why_45693, t98947); t98947; }); });
(void)({ const Value t98949 = get(self, NM(798), SITE(64610)); ({ const Value t98950[] = {made(SHAPE(1184), {TX(293), ({ Value t98951 = G.number_590; element(t98951, name_45696); }), name_45696, how_45692, Value(({ Value t98952 = get(o_45691, NM(81), SITE(64611)); (num(t98952) - num(get(get(self, NM(798), SITE(64612)), NM(81), SITE(64613)))); })), ({ const Value t98953 = self; ({ const Value t98954[] = {o_45691}; invoke(t98953, NM(77), SITE(64614), t98954, uint32_t(1)); }); }), Value(({ Value t98955 = get(o_45691, NM(141), SITE(64615)); (num(t98955) * num(get(o_45691, NM(85), SITE(64616)))); })), why_45693}), Value(true)}; invoke(t98949, NM(5), SITE(64617), t98950, uint32_t(2)); }); });
return Value(true);
}
// function 19306
Value w6900(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46064 = c.fn->held_()[0]; const Value v_46065 = c.fn->held_()[1];  Value o_46090 = c[0]; 
return Value((((!truthy(get(o_46090, NM(497), SITE(65840))) && ({ Value t100077 = get(o_46090, NM(81), SITE(65841)); less(t100077, Value((num(s2_46064) - 30.0)), 1); })) && ({ double t100079 = (num(get(o_46090, NM(81), SITE(65842))) - num(s2_46064)); (t100079 < ({ double t100078 = G.FAR_625; (t100078 + (num(v_46065) * 9.0)); })); })) && (less(get(o_46090, NM(85), SITE(65845)), Value(0.0), 1) ? ({ double t100080 = (num(get(o_46090, NM(81), SITE(65843))) - num(s2_46064)); (t100080 < (num(v_46065) * 9.0)); }) : ((num(get(o_46090, NM(81), SITE(65844))) - num(s2_46064)) > 0.0))));
}
// constructor 19507
Value w6920(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T4_46197 = c[0]; 
(void)({ const Value t100340 = T4_46197; set(self, NM(798), t100340, SITE(66128)); t100340; });
(void)({ const Value t100341 = construct(global(NM(369), SITE(66129)), nullptr, uint32_t(0)); set(self, NM(445), t100341, SITE(66130)); t100341; });
(void)({ const Value t100342 = Value(array()); set(self, NM(156), t100342, SITE(66131)); t100342; });
Value w_46198 = get(T4_46197, NM(32), SITE(66132));
(void)({ const Value t100343 = Value(function(w6921, "", 1, {w_46198, T4_46197}, 2)); set(w_46198, NM(1617), t100343, SITE(66133)); t100343; });
return self;
}
// rate 19639
Value w6932(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46242 = c[0]; 
return Value(({ double t100487 = ({ double t100486 = (1.25 * num(get(self, NM(611), SITE(66272)))); (t100486 * (truthy(get(o_46242, NM(562), SITE(66273))) ? 0.78 : 1.0)); }); Jmin(t100487, (0.1 + (num(get(o_46242, NM(141), SITE(66274))) * 0.14))); }));
}
// hug 21784
Value w7130(const Call& c) { Globals& G = *now_; (void)c;     Value t_47165 = c[0]; 
return made(SHAPE(566), {listed({Value(0.34), Value(((-0.06) + (0.03 * num(({ const Value t103114[] = {Value((num(t_47165) * 5.0))}; call(G.sin2_668, undefined, t103114, uint32_t(1)); })))))}), listed({Value(0.32), Value((-0.16))}), Value(0.1)});
}
// golf 21795
Value w7138(const Call& c) { Globals& G = *now_; (void)c;     Value t_47173 = c[0]; 
double u_47174 = Jmod(num(t_47173), 5.0); double a2_47175 = ({ Value t103126 = ({ const Value t103124[] = {Value(u_47174), Value(0.8), Value(1.8)}; call(G.ease2_678, undefined, t103124, uint32_t(3)); }); (num(t103126) * (1.0 - num(({ const Value t103125[] = {Value(u_47174), Value(2.1), Value(2.3)}; call(G.ease2_678, undefined, t103125, uint32_t(3)); })))); }); double b_47176 = ({ Value t103129 = ({ const Value t103127[] = {Value(u_47174), Value(2.1), Value(2.5)}; call(G.ease2_678, undefined, t103127, uint32_t(3)); }); (num(t103129) * (1.0 - num(({ const Value t103128[] = {Value(u_47174), Value(3.6), Value(4.4)}; call(G.ease2_678, undefined, t103128, uint32_t(3)); })))); });
return made(SHAPE(1238), {Value(0.28), Value(0.86), listed({Value(((0.3 - (0.55 * a2_47175)) + (0.25 * b_47176))), Value((((-0.4) + (0.55 * a2_47175)) + (0.6 * b_47176)))}), listed({Value(((0.28 - (0.5 * a2_47175)) + (0.25 * b_47176))), Value((((-0.38) + (0.5 * a2_47175)) + (0.58 * b_47176)))}), Value((0.25 - (0.4 * b_47176)))});
}
// juggle 21811
Value w7145(const Call& c) { Globals& G = *now_; (void)c;     Value t_47184 = c[0]; 
return made(SHAPE(1233), {listed({Value(0.3), Value(((-0.22) + (0.08 * num(({ const Value t103144[] = {Value((num(t_47184) * 9.0))}; call(G.sin2_668, undefined, t103144, uint32_t(1)); })))))}), listed({Value(0.18), Value(((-0.22) - (0.08 * num(({ const Value t103145[] = {Value((num(t_47184) * 9.0))}; call(G.sin2_668, undefined, t103145, uint32_t(1)); })))))}), Value((-0.3))});
}
// monkeyWalk 25315
Value w7213(const Call& c) { Globals& G = *now_; (void)c;     Value c2_47429 = c[0]; Value x_47430 = c[1]; Value y_47431 = c[2]; Value m3_47432 = c[3]; Value o_47433 = c[4]; 
return f649(c2_47429, x_47430, y_47431, m3_47432, o_47433, get(G.KINDS3_758, NM(2608), SITE(69260)), 1.0);
}
// spot 25871
Value w7264(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_47652 = c[0]; Value side7_47653 = c[1]; Value town2_47654 = c[2]; 
return ({ const Value t103981[] = {({ Value t103983 = get(self, NM(766), SITE(69574)); element(t103983, ({ double t103982 = (less(side7_47653, Value(0.0), 1) ? 1.0 : 0.0); (t103982 + (truthy(town2_47654) ? 2.0 : 0.0)); })); }), n3_47652, Value(function(w7265, "", 0, {town2_47654, side7_47653, n3_47652, self}, 2))}; call(G.keep_806, undefined, t103981, uint32_t(3)); });
}
// function 26086
Value w7293(const Call& c) { (void)c;   const double mid6_47743 = num(c.fn->held_()[0]);  Value t_47759 = c[0]; 
return ({ Obj* t104210 = object(2); copyInto(t104210, t_47759); t104210->put(NM(204), ({ Obj* t104211 = object(3); copyInto(t104211, get(t_47759, NM(204), SITE(69742))); t104211->put(NM(0), Value(((2.0 * mid6_47743) - num(get(get(t_47759, NM(204), SITE(69743)), NM(0), SITE(69744)))))); t104211->put(NM(81), Value((-num(get(get(t_47759, NM(204), SITE(69745)), NM(81), SITE(69746)))))); Value{t104211}; })); Value{t104210}; });
}
// shop 27017
Value w7357(const Call& c) { Globals& G = *now_; (void)c;     Value K_47941 = c[0]; Value i_47942 = c[1]; Value B8_47943 = c[2]; Value T4_47944 = c[3]; 
(void)({ const Value t104886 = B8_47943; ({ const Value t104887[] = {Value((-5.0)), Value(0.0), Value(14.0), Value(3.1), ({ const Value t104888 = T4_47944; ({ const Value t104889[] = {listed({Value(206.0), Value(198.0), Value(178.0)})}; invoke(t104888, NM(601), SITE(70261), t104889, uint32_t(1)); }); })}; invoke(t104886, NM(227), SITE(70262), t104887, uint32_t(5)); }); });
(void)({ const Value t104890 = B8_47943; ({ const Value t104891[] = {listed({listed({Value((-5.6)), Value(3.0)}), listed({Value((-4.2)), Value(4.7)}), listed({Value(8.2), Value(4.7)}), listed({Value(9.6), Value(3.0)})}), ({ const Value t104892 = T4_47944; ({ const Value t104893[] = {listed({Value(150.0), Value(78.0), Value(60.0)})}; invoke(t104892, NM(601), SITE(70263), t104893, uint32_t(1)); }); })}; invoke(t104890, NM(242), SITE(70264), t104891, uint32_t(2)); }); });
(void)({ const Value t104894 = T4_47944; ({ const Value t104895[] = {B8_47943}; invoke(t104894, NM(392), SITE(70265), t104895, uint32_t(1)); }); });
(void)({ const Value t104896 = B8_47943; ({ const Value t104897[] = {Value(10.0), Value(0.0), Value(1.3), Value(1.2), ({ const Value t104898 = T4_47944; ({ const Value t104899[] = {listed({Value(90.0), Value(120.0), Value(96.0)})}; invoke(t104898, NM(601), SITE(70266), t104899, uint32_t(1)); }); })}; invoke(t104896, NM(227), SITE(70267), t104897, uint32_t(5)); }); });
(void)({ const Value t104900 = B8_47943; ({ const Value t104901[] = {TX(6212), Value(3.15), Value(3.5), Value(0.6), ({ const Value t104902 = K_47941; ({ const Value t104903[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.9)}; invoke(t104902, NM(188), SITE(70268), t104903, uint32_t(2)); }); }), Value(700.0), TX(34)}; invoke(t104900, NM(60), SITE(70269), t104901, uint32_t(7)); }); });
(void)({ const Value t104904[] = {B8_47943, T4_47944, listed({listed({TX(4426), Value((-7.0))}), listed({TX(6209), Value((-4.9))}), listed({TX(911), Value(4.02)}), listed({TX(621), Value(8.1)})})}; call(G.front_877, undefined, t104904, uint32_t(3)); });
return undefined;
}
// shop 27025
Value w7358(const Call& c) { Globals& G = *now_; (void)c;     Value K_47945 = c[0]; Value i_47946 = c[1]; Value B8_47947 = c[2]; Value T4_47948 = c[3]; 
(void)({ const Value t104905 = B8_47947; ({ const Value t104906[] = {Value((-6.0)), Value(0.0), Value(9.0), Value(3.6), ({ const Value t104907 = T4_47948; ({ const Value t104908[] = {listed({Value(196.0), Value(188.0), Value(170.0)})}; invoke(t104907, NM(601), SITE(70270), t104908, uint32_t(1)); }); })}; invoke(t104905, NM(227), SITE(70271), t104906, uint32_t(5)); }); });
(void)({ const Value t104909 = B8_47947; ({ const Value t104910[] = {listed({listed({Value((-6.4)), Value(3.5)}), listed({Value((-1.5)), Value(6.0)}), listed({Value(3.4), Value(3.5)})}), ({ const Value t104911 = T4_47948; ({ const Value t104912[] = {listed({Value(134.0), Value(78.0), Value(62.0)})}; invoke(t104911, NM(601), SITE(70272), t104912, uint32_t(1)); }); })}; invoke(t104909, NM(242), SITE(70273), t104910, uint32_t(2)); }); });
(void)({ const Value t104913 = B8_47947; ({ const Value t104914[] = {Value((-5.2)), Value(0.0), Value(3.4), Value(2.7), ({ const Value t104915 = T4_47948; ({ const Value t104916[] = {listed({Value(92.0), Value(104.0), Value(112.0)})}; invoke(t104915, NM(601), SITE(70274), t104916, uint32_t(1)); }); })}; invoke(t104913, NM(227), SITE(70275), t104914, uint32_t(5)); }); });
(void)({ const Value t104917 = B8_47947; ({ const Value t104918[] = {({ const Value t104919 = listed({Value(0.55), Value(1.1), Value(1.65), Value(2.2)}); ({ const Value t104920[] = {Value(function(w7359, "", 1, {}, 2))}; invoke(t104919, NM(41), SITE(70276), t104920, uint32_t(1)); }); })}; invoke(t104917, NM(205), SITE(70277), t104918, uint32_t(1)); }); });
(void)({ const Value t104921 = B8_47947; ({ const Value t104922[] = {Value(3.0), Value(0.0), Value(8.0), Value(2.9), ({ const Value t104923 = T4_47948; ({ const Value t104924[] = {listed({Value(160.0), Value(150.0), Value(134.0)})}; invoke(t104923, NM(601), SITE(70278), t104924, uint32_t(1)); }); })}; invoke(t104921, NM(227), SITE(70279), t104922, uint32_t(5)); }); });
(void)({ const Value t104925 = B8_47947; ({ const Value t104926[] = {Value(2.8), Value(2.9), Value(8.4), Value(0.35), ({ const Value t104927 = T4_47948; ({ const Value t104928[] = {listed({Value(84.0), Value(86.0), Value(88.0)})}; invoke(t104927, NM(601), SITE(70280), t104928, uint32_t(1)); }); })}; invoke(t104925, NM(227), SITE(70281), t104926, uint32_t(5)); }); });
(void)({ const Value t104929 = T4_47948; ({ const Value t104930[] = {B8_47947}; invoke(t104929, NM(392), SITE(70282), t104930, uint32_t(1)); }); });
(void)({ const Value t104931 = B8_47947; ({ const Value t104932[] = {TX(6213), Value((-4.9)), Value(2.95), Value(0.55), ({ const Value t104933 = K_47945; ({ const Value t104934[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.9)}; invoke(t104933, NM(188), SITE(70283), t104934, uint32_t(2)); }); })}; invoke(t104931, NM(60), SITE(70284), t104932, uint32_t(5)); }); });
{ double q2_47950 = 0.0;
for (; (q2_47950 < 4.0); (q2_47950 = (q2_47950 + 1.0))) {
(void)({ const Value t104936 = B8_47947; ({ const Value t104937[] = {Value(11.6), Value((q2_47950 * 0.24)), Value(0.8), Value(0.24), ({ const Value t104938 = T4_47948; ({ const Value t104939[] = {listed({Value(36.0), Value(38.0), Value(40.0)})}; invoke(t104938, NM(601), SITE(70285), t104939, uint32_t(1)); }); })}; invoke(t104936, NM(227), SITE(70286), t104937, uint32_t(5)); }); });
} }
(void)({ const Value t104940[] = {B8_47947, T4_47948, listed({listed({TX(6210), Value((-7.4))}), listed({TX(6209), Value(2.3)}), listed({TX(911), Value(5.0)})})}; call(G.front_877, undefined, t104940, uint32_t(3)); });
return undefined;
}
// function 27942
static Sleeper g7442(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value o_48256 = c.fn->held_()[0]; Value S37_48257 = c[0]; 
Value n3_48258 = ({ const Value t106180 = S37_48257; ({ const Value t106181[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t106180, NM(887), SITE(71475), t106181, uint32_t(3)); }); }); Value t_48259 = ({ const Value t106182[] = {S37_48257}; call(G.table3_918, undefined, t106182, uint32_t(1)); }); Value l_48260 = Value(array()); Value c2_48261 = ({ const Value t106183 = S37_48257; ({ const Value t106184[] = {TX(1281), Value((num(get(S37_48257, NM(0), SITE(71476))) - 1.8)), get(S37_48257, NM(74), SITE(71477)), made(SHAPE(177), {({ const Value t106185 = S37_48257; ({ const Value t106186[] = {TX(942), TX(810), TX(111)}; invoke(t106185, NM(887), SITE(71478), t106186, uint32_t(3)); }); })})}; invoke(t106183, NM(895), SITE(71479), t106184, uint32_t(4)); }); });
(void)({ const bool t106188 = ({ const bool t106187 = true; set(c2_48261, NM(919), Value(t106187), SITE(71480)); t106187; }); set(t_48259, NM(919), Value(t106188), SITE(71481)); t106188; });
{ double i_48264 = 0.0;
for (; less(Value(i_48264), n3_48258, 0); (i_48264 = (i_48264 + 1.0))) {
{
Value a2_48265 = ({ const Value t106190 = S37_48257; ({ const Value t106191[] = {({ const Value t106192 = S37_48257; ({ const Value t106193[] = {({ const Value t106194 = get(o_48256, NM(877), SITE(71482)); truthy(t106194) ? t106194 : listed({TX(653), TX(867), TX(925), TX(702), TX(16), TX(652)}); })}; invoke(t106192, NM(887), SITE(71483), t106193, uint32_t(1)); }); }), TX(35)}; invoke(t106190, NM(888), SITE(71484), t106191, uint32_t(2)); }); });
(void)({ const Value t106195 = a2_48265; const Value t106197 = get(t106195, NM(0), SITE(71485)); const double t106198 = (num(t106197) - (i_48264 * 0.9)); set(t106195, NM(0), Value(t106198), SITE(71486)); t106198; });
(void)({ const Value t106199 = l_48260; ({ const Value t106200[] = {a2_48265}; invoke(t106199, NM(5), SITE(71487), t106200, uint32_t(1)); }); });
}
} }
Value X_48262 = listed({Value((-1.05)), Value(1.05), Value((-0.5)), Value(0.5)});
(void)(co_await Each{({ const Value t106201 = S37_48257; ({ Arr* t106202 = array(1); spread(t106202, ({ const Value t106203 = l_48260; ({ const Value t106204[] = {Value(function(w7443, "", 2, {S37_48257, X_48262}, 2))}; invoke(t106203, NM(41), SITE(71488), t106204, uint32_t(1)); }); })); const Value t106202r = invoke(t106201, NM(232), SITE(71489), t106202->a, uint32_t(t106202->n)); keep(t106202); t106202r; }); })});
(void)(co_await Each{({ const Value t106205 = element(l_48260, 0.0); ({ const Value t106206[] = {TX(166), Value(2.4)}; invoke(t106205, NM(890), SITE(71490), t106206, uint32_t(2)); }); })});
(void)({ const bool t106208 = ({ const bool t106207 = false; set(c2_48261, NM(919), Value(t106207), SITE(71491)); t106207; }); set(t_48259, NM(919), Value(t106208), SITE(71492)); t106208; });
Value seats2_48263 = ({ const Value t106209 = l_48260; ({ const Value t106210[] = {Value(function(w7444, "", 2, {X_48262, S37_48257}, 2))}; invoke(t106209, NM(41), SITE(71493), t106210, uint32_t(1)); }); });
{ double r_48270 = 0.0;
for (; ({ double t106214 = r_48270; less(Value(t106214), ({ const Value t106212 = S37_48257; ({ const Value t106213[] = {Value(4.0), Value(5.0), Value(7.0)}; invoke(t106212, NM(887), SITE(71494), t106213, uint32_t(3)); }); }), 0); }); (r_48270 = (r_48270 + 1.0))) {
{
(void)(co_await Each{({ const Value t106215 = S37_48257; ({ Arr* t106216 = array(1); spread(t106216, ({ const Value t106217 = l_48260; ({ const Value t106218[] = {Value(function(w7445, "", 1, {S37_48257, o_48256}, 2))}; invoke(t106217, NM(41), SITE(71495), t106218, uint32_t(1)); }); })); const Value t106216r = invoke(t106215, NM(232), SITE(71496), t106216->a, uint32_t(t106216->n)); keep(t106216); t106216r; }); })});
if (truthy(({ const Value t106219 = S37_48257; ({ const Value t106220[] = {Value(0.35)}; invoke(t106219, NM(571), SITE(71497), t106220, uint32_t(1)); }); }))) {
(void)({ const Value t106221 = S37_48257; ({ const Value t106222[] = {({ const Value t106223 = S37_48257; ({ const Value t106224[] = {TX(713), TX(1015), TX(939)}; invoke(t106223, NM(887), SITE(71498), t106224, uint32_t(3)); }); }), Value((-22.0)), element(l_48260, 0.0)}; invoke(t106221, NM(870), SITE(71499), t106222, uint32_t(3)); }); });
}
if (truthy(({ const Value t106225 = S37_48257; ({ const Value t106226[] = {Value(0.12)}; invoke(t106225, NM(571), SITE(71500), t106226, uint32_t(1)); }); }))) {
(void)({ const Value t106227 = S37_48257; ({ const Value t106228[] = {TX(917), Value((-24.0)), element(l_48260, 0.0)}; invoke(t106227, NM(870), SITE(71501), t106228, uint32_t(3)); }); });
}
if (truthy(({ const Value t106231 = get(o_48256, NM(534), SITE(71502)); !truthy(t106231) ? t106231 : ({ const Value t106229 = S37_48257; ({ const Value t106230[] = {Value(0.3)}; invoke(t106229, NM(571), SITE(71503), t106230, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t106232 = o_48256; ({ const Value t106233[] = {S37_48257, l_48260}; invoke(t106232, NM(534), SITE(71504), t106233, uint32_t(2)); }); })});
}
}
} }
(void)({ const Value t106234 = l_48260; ({ const Value t106235[] = {Value(function(w7446, "", 1, {}, 2))}; invoke(t106234, NM(12), SITE(71505), t106235, uint32_t(1)); }); });
(void)({ const Value t106236 = seats2_48263; ({ const Value t106237[] = {Value(function(w7447, "", 1, {}, 2))}; invoke(t106236, NM(12), SITE(71506), t106237, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t106238 = S37_48257; ({ Arr* t106239 = array(2); t106239->push(({ const Value t106240 = element(l_48260, 0.0); ({ const Value t106241[] = {TX(166), Value(3.0)}; invoke(t106240, NM(890), SITE(71507), t106241, uint32_t(2)); }); })); spread(t106239, ({ const Value t106244 = ({ const Value t106242 = l_48260; ({ const Value t106243[] = {Value(1.0)}; invoke(t106242, NM(187), SITE(71508), t106243, uint32_t(1)); }); }); ({ const Value t106245[] = {Value(function(w7448, "", 1, {S37_48257}, 2))}; invoke(t106244, NM(41), SITE(71509), t106245, uint32_t(1)); }); })); const Value t106239r = invoke(t106238, NM(232), SITE(71510), t106239->a, uint32_t(t106239->n)); keep(t106239); t106239r; }); })});
(void)({ const bool t106247 = ({ const bool t106246 = true; set(c2_48261, NM(896), Value(t106246), SITE(71511)); t106246; }); set(t_48259, NM(896), Value(t106247), SITE(71512)); t106247; });
(void)(co_await Each{({ const Value t106248 = S37_48257; ({ Arr* t106249 = array(1); spread(t106249, ({ const Value t106250 = l_48260; ({ const Value t106251[] = {Value(function(w7449, "", 1, {}, 2))}; invoke(t106250, NM(41), SITE(71513), t106251, uint32_t(1)); }); })); const Value t106249r = invoke(t106248, NM(232), SITE(71514), t106249->a, uint32_t(t106249->n)); keep(t106249); t106249r; }); })});
co_return undefined;
}
Value w7442(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7442(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30465
Value w7460(const Call& c) { (void)c;   const Value S37_48302 = c.fn->held_()[0]; const Value o_48301 = c.fn->held_()[1]; const Value from3_48305 = c.fn->held_()[2];  Value __48311 = c[0]; Value i_48312 = c[1]; 
Value a2_48313 = ({ const Value t106421 = S37_48302; ({ const Value t106422[] = {({ const Value t106423 = S37_48302; ({ const Value t106424[] = {({ const Value t106425 = get(o_48301, NM(877), SITE(71638)); truthy(t106425) ? t106425 : listed({TX(653), TX(867), TX(925), TX(702), TX(16), TX(652), TX(699)}); })}; invoke(t106423, NM(887), SITE(71639), t106424, uint32_t(1)); }); }), from3_48305}; invoke(t106421, NM(888), SITE(71640), t106422, uint32_t(2)); }); });
(void)({ const Value t106426 = a2_48313; const Value t106428 = get(t106426, NM(0), SITE(71641)); const double t106429 = (num(t106428) - ((num(get(a2_48313, NM(85), SITE(71642))) * num(i_48312)) * 0.9)); set(t106426, NM(0), Value(t106429), SITE(71643)); t106429; });
return a2_48313;
}
// function 31985
static Sleeper g7488(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_48373 = c.fn->held_()[0]; const Value c2_48374 = c.fn->held_()[1];  
while ((!truthy(get(a2_48373, NM(896), SITE(71824))) && !truthy(get(a2_48373, NM(919), SITE(71825))))) {
{
(void)({ const Value t106671 = ({ Value t106670 = get(a2_48373, NM(0), SITE(71826)); add(t106670, Value((num(get(a2_48373, NM(85), SITE(71827))) * 0.5))); }); set(c2_48374, NM(0), t106671, SITE(71828)); t106671; });
(void)({ const Value t106672 = get(a2_48373, NM(85), SITE(71829)); set(c2_48374, NM(85), t106672, SITE(71830)); t106672; });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w7488(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7488(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// mower 35067
Value w7810(const Call& c) { Globals& G = *now_; (void)c;     Value K_49691 = c[0]; Value a2_49692 = c[1]; Value x_49693 = c[2]; Value y_49694 = c[3]; Value m3_49695 = c[4]; Value t_49696 = c[5]; Value line8_49697 = c[6]; 
Value P14_49698 = ({ const Value t110894[] = {K_49691, a2_49692, x_49693, y_49694, m3_49695, line8_49697}; call(G.pen2_997, undefined, t110894, uint32_t(6)); });
(void)({ const Value t110895 = P14_49698; ({ const Value t110896[] = {Value((-0.3)), Value(0.12), Value(0.6), Value(0.2), ({ const Value t110897[] = {TX(810)}; call(t_49696, undefined, t110897, uint32_t(1)); })}; invoke(t110895, NM(204), SITE(75007), t110896, uint32_t(5)); }); });
(void)({ const Value t110898[] = {P14_49698, t_49696, Value((-0.26)), Value(0.11)}; call(G.wheel2_998, undefined, t110898, uint32_t(4)); });
(void)({ const Value t110899[] = {P14_49698, t_49696, Value(0.26), Value(0.11)}; call(G.wheel2_998, undefined, t110899, uint32_t(4)); });
(void)({ const Value t110900 = P14_49698; ({ const Value t110901[] = {listed({listed({Value((-0.3)), Value(0.3)}), listed({Value((-0.85)), Value(1.0)})}), ({ const Value t110902[] = {TX(69)}; call(t_49696, undefined, t110902, uint32_t(1)); }), Value(0.035)}; invoke(t110900, NM(195), SITE(75008), t110901, uint32_t(3)); }); });
return undefined;
}
// quadraticCurveTo 36616
Value w7881(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_50064 = c[0]; Value b_50065 = c[1]; Value x_50066 = c[2]; Value y_50067 = c[3]; 
const Value t111975 = listOf(get(self, NM(6), SITE(75919))); Value X_50068 = element(t111975, 0.0); Value Y_50069 = element(t111975, 1.0);
(void)({ const Value t111976 = self; ({ const Value t111977[] = {add(X_50068, Value((((num(a2_50064) - num(X_50068)) * 2.0) / 3.0))), add(Y_50069, Value((((num(b_50065) - num(Y_50069)) * 2.0) / 3.0))), add(x_50066, Value((((num(a2_50064) - num(x_50066)) * 2.0) / 3.0))), add(y_50067, Value((((num(b_50065) - num(y_50067)) * 2.0) / 3.0))), x_50066, y_50067}; invoke(t111976, NM(334), SITE(75920), t111977, uint32_t(6)); }); });
return undefined;
}
// first 38033
Value w7919(const Call& c) { Globals& G = *now_; (void)c;     Value i_50267 = c[0]; 
return ({ const Value t112331 = element(G.FIRST_1074, i_50267); !t112331.none() ? t112331 : Value(0.0); });
}
// h 43197
Value w8010(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_50619 = c[0]; Value i_50620 = c[1]; Value t113074 = c[2]; if (t113074.undef()) t113074 = Value(0.0); Value j_50621 = t113074; 
return ({ const Value t113075[] = {get(self, NM(72), SITE(76601)), add(Value(G.SALT_1147), e_50619), i_50620, j_50621}; call(G.hash_29, undefined, t113075, uint32_t(4)); });
}
// h4 43220
Value w8023(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value side7_50636 = c.fn->held_()[0]; const Value i_50642 = c.fn->held_()[1];  Value e_50656 = c[0]; 
return ({ const Value t113153 = self; ({ const Value t113154[] = {add(e_50656, Value((less(side7_50636, Value(0.0), 0) ? 20.0 : 0.0))), i_50642}; invoke(t113153, NM(155), SITE(76650), t113154, uint32_t(2)); }); });
}
// function 43424
Value w8066(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_50729 = num(c.fn->held_()[0]); const Value someLane_50743 = c.fn->held_()[1]; const Value on13_50752 = c.fn->held_()[2]; const Value j_50725 = c.fn->held_()[3]; const Value line8_50736 = c.fn->held_()[4]; const double wide3_50819 = num(c.fn->held_()[5]); const Value w_50727 = c.fn->held_()[6]; const Value free4_50737 = c.fn->held_()[7]; const Value N8_50730 = c.fn->held_()[8]; const Value out7_50726 = c.fn->held_()[9];  Value h4_50870 = c[0]; 
double X02_50871 = (S03_50729 + ({ Value t113574 = ({ const Value t113573[] = {Value(0.0)}; call(h4_50870, undefined, t113573, uint32_t(1)); }); (num(t113574) * G.CELL7_1145); })); double l_50872 = (9.0 + (30.0 * Jpow(num(({ const Value t113575[] = {Value(1.0)}; call(h4_50870, undefined, t113575, uint32_t(1)); })), 1.3))); double c2_50873 = f8055(Value(X02_50871), ({ const Value t113576[] = {Value(2.0)}; call(h4_50870, undefined, t113576, uint32_t(1)); }), w_50727); double o0_50874 = (c2_50873 + (less(({ const Value t113580[] = {Value(3.0)}; call(h4_50870, undefined, t113580, uint32_t(1)); }), Value(0.5), 0) ? 1.78 : ({ double t113579 = (less(({ const Value t113577[] = {Value(4.0)}; call(h4_50870, undefined, t113577, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t113579 * (1.0 + (0.25 * num(({ const Value t113578[] = {Value(5.0)}; call(h4_50870, undefined, t113578, uint32_t(1)); }))))); })));
if (!truthy(f8057(Value(X02_50871), Value((X02_50871 + l_50872)), free4_50737, N8_50730))) {
return undefined;
}
Value p_50875 = Value(array());
double o_50876 = o0_50874;
{ double s2_50877 = 0.0;
for (; (s2_50877 <= l_50872); (void)(s2_50877 = ({ double t113586 = s2_50877; (t113586 + (1.6 + (1.4 * num(({ const Value t113581 = self; ({ const Value t113582[] = {Value(202.0), ({ double t113583 = (num(j_50725) * 8.0); add(Value(t113583), lengthOf(p_50875, SITE(76833))); }), ({ const Value t113584[] = {Value((num(({ const Value t113585[] = {Value(6.0)}; call(h4_50870, undefined, t113585, uint32_t(1)); })) * 999.0))}; call(G.floor4_1149, undefined, t113584, uint32_t(1)); })}; invoke(t113581, NM(155), SITE(76834), t113582, uint32_t(3)); }); }))))); }))) {
{
(void)({ const Value t113588 = p_50875; ({ const Value t113589[] = {listed({Value((X02_50871 + s2_50877)), Value(o_50876)})}; invoke(t113588, NM(5), SITE(76835), t113589, uint32_t(1)); }); });
(void)(o_50876 = (o0_50874 + ({ double t113596 = (num(({ const Value t113590 = self; ({ const Value t113591[] = {Value(203.0), ({ double t113592 = (num(j_50725) * 8.0); add(Value(t113592), lengthOf(p_50875, SITE(76836))); }), ({ const Value t113593[] = {Value((num(({ const Value t113594[] = {Value(6.0)}; call(h4_50870, undefined, t113594, uint32_t(1)); })) * 999.0))}; call(G.floor4_1149, undefined, t113593, uint32_t(1)); })}; invoke(t113590, NM(155), SITE(76837), t113591, uint32_t(3)); }); })) - 0.5); (t113596 * (less(({ const Value t113595[] = {Value(3.0)}; call(h4_50870, undefined, t113595, uint32_t(1)); }), Value(0.5), 0) ? 0.1 : 0.34)); })));
}
} }
(void)f8046(p_50875, Value(wide3_50819), Value(0.5), undefined, out7_50726);
return undefined;
}
// dirt2 43510
Value w8080(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_50970 = c[0]; 
return Value(equal(get(({ const Value t113720 = self; ({ const Value t113721[] = {X_50970}; invoke(t113720, NM(351), SITE(76865), t113721, uint32_t(1)); }); }), NM(9), SITE(76866)), TX(5)));
}
// place2 44955
Value w8175(const Call& c) { Globals& G = *now_; (void)c;     Value K_51724 = c[0]; 
double d_51725 = ({ Value t114735 = get(get(get(K_51724, NM(287), SITE(77024)), NM(222), SITE(77025)), NM(293), SITE(77026)); (num(t114735) - num(get(K_51724, NM(288), SITE(77027)))); });
(void)(d_51725 = ({ double t114738 = d_51725; (t114738 - ({ double t114737 = G.TAU24_1221; (t114737 * Jround(({ double t114736 = d_51725; (t114736 / G.TAU24_1221); }))); })); }));
Value q2_51726 = ({ const Value t114739[] = {Value(d_51725), Value((-1.25)), Value(1.25)}; call(G.clamp_25, undefined, t114739, uint32_t(3)); }); Value round13_51727 = get(get(K_51724, NM(92), SITE(77028)), NM(40), SITE(77029));
return made(SHAPE(1395), {Value(d_51725), ({ Value t114743 = ({ Value t114741 = get(get(K_51724, NM(204), SITE(77030)), NM(0), SITE(77031)); add(t114741, Value((({ Value t114740 = get(K_51724, NM(264), SITE(77032)); (num(t114740) - num(get(get(K_51724, NM(204), SITE(77033)), NM(0), SITE(77034)))); }) / 2.0))); }); add(t114743, Value(({ Value t114742 = get(K_51724, NM(154), SITE(77035)); (num(t114742) * (truthy(round13_51727) ? d_51725 : std::tan(num(q2_51726)))); }))); }), Value(({ Value t114747 = get(K_51724, NM(574), SITE(77036)); (num(t114747) - ({ double t114746 = ({ Value t114745 = get(K_51724, NM(154), SITE(77037)); (num(t114745) * std::tan(num(({ const Value t114744[] = {get(get(get(K_51724, NM(287), SITE(77038)), NM(222), SITE(77039)), NM(290), SITE(77040)), Value((-0.1)), Value(1.3)}; call(G.clamp_25, undefined, t114744, uint32_t(3)); })))); }); (t114746 / (truthy(round13_51727) ? 1.0 : std::cos(num(q2_51726)))); })); })), Value((1.0 - num(({ const Value t114748[] = {Value(std::fabs(d_51725)), Value(0.8), Value(1.35)}; call(G.ease_28, undefined, t114748, uint32_t(3)); }))))});
}
// day_ 45218
Value w8178(const Call& c) { Globals& G = *now_; (void)c;     Value h4_51731 = c[0]; 
return Value(({ Value t114752 = ({ const Value t114750[] = {h4_51731, Value(8.4), Value(12.2)}; call(G.ease_28, undefined, t114750, uint32_t(3)); }); (num(t114752) * (1.0 - num(({ const Value t114751[] = {h4_51731, Value(17.6), Value(20.4)}; call(G.ease_28, undefined, t114751, uint32_t(3)); })))); }));
}
// mmh 45998
Value w8206(const Call& c) { Globals& G = *now_; (void)c;     Value r_51892 = c[0]; 
return Value((60.0 * Jpow(num(({ const Value t115229[] = {r_51892}; call(G.clamp_25, undefined, t115229, uint32_t(1)); })), 2.6)));
}
// put 46054
Value w8212(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value choice_51911 = c[0]; Value t115294 = c[1]; if (t115294.undef()) t115294 = Value(false); Value at11_51912 = t115294; 
(void)({ const Value t115295 = (truthy(element(G.WEATHERS_1260, choice_51911)) ? choice_51911 : Value(0.0)); set(self, NM(2683), t115295, SITE(77644)); t115295; });
if (({ Value t115296 = get(self, NM(2683), SITE(77645)); equal(t115296, Value(G.RANDOM_1262)); })) {
{
(void)({ const Value t115299 = ({ Value t115298 = get(self, NM(94), SITE(77646)); add(t115298, Value((60.0 * (5.0 + (10.0 * num(({ const Value t115297 = self; invoke(t115297, NM(1274), SITE(77647), nullptr, uint32_t(0)); }))))))); }); set(self, NM(469), t115299, SITE(77648)); t115299; });
(void)({ const Value t115300 = self; ({ const Value t115301[] = {({ const Value t115302 = self; invoke(t115302, NM(271), SITE(77649), nullptr, uint32_t(0)); }), Value((truthy(at11_51912) ? 0.0 : 20.0))}; invoke(t115300, NM(335), SITE(77650), t115301, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t115303 = self; ({ const Value t115304[] = {(({ Value t115306 = get(self, NM(2683), SITE(77653)); equal(t115306, Value(G.LIVE2_1261)); }) ? (truthy(get(self, NM(757), SITE(77651))) ? TX(6424) : TX(6423)) : ({ Value t115305 = G.WEATHERS_1260; element(t115305, get(self, NM(2683), SITE(77652))); })), Value((truthy(at11_51912) ? 0.0 : 9.0))}; invoke(t115303, NM(335), SITE(77654), t115304, uint32_t(2)); }); });
return undefined;
}
// stones 48292
Value w8386(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_53228 = c[0]; Value A3_53229 = c[1]; 
const Value t118752 = K_53228; needObject(t118752); Value c2_53230 = get(t118752, NM(99), SITE(80566)); Value box10_53231 = get(t118752, NM(204), SITE(80567)); Value css11_53232 = get(t118752, NM(188), SITE(80568)); Value mixc12_53233 = get(t118752, NM(189), SITE(80569)); Value L2_53234 = get(t118752, NM(190), SITE(80570)); Value here3_53235 = get(t118752, NM(91), SITE(80571)); Value f3_53236 = get(t118752, NM(154), SITE(80572)); Value dz_53237 = get(t118752, NM(249), SITE(80573)); Value WHITE30_53238 = get(t118752, NM(992), SITE(80574)); Value PX_53239 = get(t118752, NM(260), SITE(80575)); Value PY_53240 = get(t118752, NM(261), SITE(80576)); Value world_53241 = get(t118752, NM(90), SITE(80577)); Value time_53242 = get(t118752, NM(94), SITE(80578)); Value h4_53243 = get(here3_53235, NM(1260), SITE(80579)); Value own8_53244 = ({ const Value t118753 = get(get(K_53228, NM(92), SITE(80580)), NM(141), SITE(80581)); truthy(t118753) ? t118753 : Value(0.0); }); Value speed_53245 = ({ Value t118756 = ({ const Value t118754 = self; ({ const Value t118755[] = {own8_53244}; invoke(t118754, NM(1094), SITE(80582), t118755, uint32_t(1)); }); }); add(t118756, get(here3_53235, NM(237), SITE(80583))); }); double climb_53246 = (num(own8_53244) * num(({ const Value t118757 = get(here3_53235, NM(364), SITE(80584)); truthy(t118757) ? t118757 : Value(0.0); }))); Value sky2_53247 = ({ const Value t118758 = self; ({ const Value t118759[] = {K_53228}; invoke(t118758, NM(2738), SITE(80585), t118759, uint32_t(1)); }); }); double big3_53248 = ({ double t118761 = std::sqrt((({ Value t118760 = get(box10_53231, NM(32), SITE(80586)); (num(t118760) * num(get(box10_53231, NM(155), SITE(80587)))); }) / 100000.0)); (t118761 * num(get(self, NM(863), SITE(80588)))); }); double fall2_53249 = 14.0; double fast_53250 = (fall2_53249 / 8.5); Value expo_53251 = ({ const Value t118762[] = {Value((1.15 * num(({ const Value t118763 = get(self, NM(925), SITE(80589)); truthy(t118763) ? t118763 : Value(0.0); })))), Value(0.012), Value(0.02)}; call(G.clamp_25, undefined, t118762, uint32_t(3)); }); Value ice_53252 = ({ const Value t118764[] = {get(L2_53234, NM(195), SITE(80590)), WHITE30_53238, Value(0.75)}; call(mixc12_53233, undefined, t118764, uint32_t(3)); });
(void)({ const Value t118765 = TX(70); set(c2_53230, NM(130), t118765, SITE(80591)); t118765; });
for (Walk t118766(listed({listed({Value(((120.0 * num(h4_53243)) * big3_53248)), Value(36.0), Value(80.0), Value(0.8), Value(0.55)}), listed({Value(((80.0 * num(h4_53243)) * big3_53248)), Value(14.0), Value(35.0), Value(1.35), Value(0.8)})})); t118766.next();) { const Value t118767 = listOf(t118766.now()); Value n3_53256 = element(t118767, 0.0); Value z0_53257 = element(t118767, 1.0); Value z1_53258 = element(t118767, 2.0); Value w_53259 = element(t118767, 3.0); Value al_53260 = element(t118767, 4.0);
{
(void)({ const Value t118768 = c2_53230; invoke(t118768, NM(132), SITE(80592), nullptr, uint32_t(0)); });
double N8_53261 = Jround((num(n3_53256) * num(({ const Value t118769 = sky2_53247; ({ const Value t118770[] = {Value((num(add(z0_53257, z1_53258)) / 2.0))}; invoke(t118769, NM(1577), SITE(80593), t118770, uint32_t(1)); }); }))));
{ double i_53262 = 0.0;
for (; (i_53262 < N8_53261); (i_53262 = (i_53262 + 1.0))) {
{
double k_53263 = (0.75 + (0.5 * num(({ const Value t118772[] = {Value(63.0), Value(i_53262), z0_53257}; call(G.hash_29, undefined, t118772, uint32_t(3)); })))); Value p_53264 = ({ const Value t118773 = sky2_53247; ({ const Value t118774[] = {add(z0_53257, Value(({ double t118776 = (num(z1_53258) - num(z0_53257)); (t118776 * num(({ const Value t118775[] = {Value(61.0), Value(i_53262), z0_53257}; call(G.hash_29, undefined, t118775, uint32_t(3)); }))); }))), ({ const Value t118777[] = {Value(62.0), Value(i_53262), z0_53257}; call(G.hash_29, undefined, t118777, uint32_t(3)); }), add(add(Value((i_53262 * 200.0)), z0_53257), Value(13.0)), Value((fast_53250 * k_53263)), Value(0.0), Value(0.0)}; invoke(t118773, NM(6), SITE(80594), t118774, uint32_t(6)); }); });
if (!truthy(p_53264)) {
continue;
}
double dx_53265 = ({ double t118778 = (num(speed_53245) * num(expo_53251)); (t118778 * num(get(p_53264, NM(191), SITE(80595)))); }); double dy_53266 = ({ double t118779 = (((fall2_53249 * k_53263) + climb_53246) * num(expo_53251)); (t118779 * num(get(p_53264, NM(191), SITE(80596)))); }); Value l_53267 = ({ const Value t118780[] = {Value(dx_53265), Value(dy_53266), Value(34.0)}; call(G.cut_1295, undefined, t118780, uint32_t(3)); });
(void)({ const Value t118781 = c2_53230; ({ const Value t118782[] = {get(p_53264, NM(0), SITE(80597)), get(p_53264, NM(33), SITE(80598))}; invoke(t118781, NM(139), SITE(80599), t118782, uint32_t(2)); }); });
(void)({ const Value t118783 = c2_53230; ({ const Value t118784[] = {({ Value t118785 = get(p_53264, NM(0), SITE(80600)); add(t118785, Value((dx_53265 * num(l_53267)))); }), Value(({ Value t118786 = get(p_53264, NM(33), SITE(80601)); (num(t118786) - (dy_53266 * num(l_53267))); }))}; invoke(t118783, NM(138), SITE(80602), t118784, uint32_t(2)); }); });
}
} }
(void)({ const Value t118788 = ({ const Value t118787[] = {ice_53252, Value((num(al_53260) * (0.5 + (0.5 * num(get(L2_53234, NM(223), SITE(80603)))))))}; call(css11_53232, undefined, t118787, uint32_t(2)); }); set(c2_53230, NM(131), t118788, SITE(80604)); t118788; });
(void)({ const Value t118789 = w_53259; set(c2_53230, NM(135), t118789, SITE(80605)); t118789; });
(void)({ const Value t118790 = c2_53230; invoke(t118790, NM(136), SITE(80606), nullptr, uint32_t(0)); });
}
}
double P14_53253 = (((num(get(box10_53231, NM(32), SITE(80607))) * 62.0) / num(f3_53236)) + 6.0);
(void)({ const Value t118791 = c2_53230; invoke(t118791, NM(132), SITE(80608), nullptr, uint32_t(0)); });
{ double i_53271 = 0.0; double n3_53272 = Jround(({ double t118794 = ((90.0 * num(h4_53243)) * big3_53248); (t118794 * Jmax(1.0, (P14_53253 / ({ Value t118793 = get(K_53228, NM(89), SITE(80609)); (num(t118793) - num(get(K_53228, NM(88), SITE(80610)))); })))); }));
for (; (i_53271 < n3_53272); (i_53271 = (i_53271 + 1.0))) {
{
double top2_53273 = (0.06 + (0.42 * Jpow(num(({ const Value t118795[] = {Value(64.0), Value(i_53271)}; call(G.hash_29, undefined, t118795, uint32_t(2)); })), 2.0))); double T4_53274 = (2.0 * std::sqrt(((2.0 * top2_53273) / 9.81))); Value u_53275 = ({ double t118797 = (num(time_53242) / (T4_53274 + 0.25)); add(Value(t118797), ({ const Value t118796[] = {Value(65.0), Value(i_53271)}; call(G.hash_29, undefined, t118796, uint32_t(2)); })); }); double j_53276 = std::floor(num(u_53275)); double t_53277 = ((num(u_53275) - j_53276) * (T4_53274 + 0.25));
if ((t_53277 > T4_53274)) {
continue;
}
double z_53278 = (23.0 + (16.0 * num(({ const Value t118798[] = {Value(66.0), Value(i_53271), Value(j_53276)}; call(G.hash_29, undefined, t118798, uint32_t(3)); })))); Value X_53279 = ({ Value t118804 = ({ Value t118801 = get(K_53228, NM(88), SITE(80611)); add(t118801, Value(Jmod((Jmod(({ double t118800 = (num(({ const Value t118799[] = {Value(67.0), Value(i_53271), Value(j_53276)}; call(G.hash_29, undefined, t118799, uint32_t(3)); })) * P14_53253); (t118800 - num(get(K_53228, NM(88), SITE(80612)))); }), P14_53253) + P14_53253), P14_53253))); }); add(t118804, Value((({ double t118803 = (num(({ const Value t118802[] = {Value(68.0), Value(i_53271), Value(j_53276)}; call(G.hash_29, undefined, t118802, uint32_t(3)); })) - 0.5); (t118803 + (num(get(here3_53235, NM(237), SITE(80613))) * 0.04)); }) * t_53277))); }); double m3_53280 = (num(f3_53236) / num(add(Value(z_53278), dz_53237)));
(void)({ Value t118809 = ({ const Value t118805[] = {X_53279, Value(z_53278)}; call(PX_53239, undefined, t118805, uint32_t(2)); }); f8387(t118809, ({ const Value t118806[] = {Value((num(add(({ const Value t118807 = world_53241; ({ const Value t118808[] = {X_53279}; invoke(t118807, NM(338), SITE(80614), t118808, uint32_t(1)); }); }), Value((std::sqrt(((2.0 * 9.81) * top2_53273)) * t_53277)))) - ((4.905 * t_53277) * t_53277))), Value(z_53278)}; call(PY_53240, undefined, t118806, uint32_t(2)); }), Jmax(0.55, (0.014 * m3_53280)), c2_53230); });
}
} }
Value B8_53255 = ({ Value t118810 = G.ART_1119; element(t118810, get(get(K_53228, NM(92), SITE(80615)), NM(9), SITE(80616))); });
if (truthy(({ const Value t118811 = B8_53255; !truthy(t118811) ? t118811 : Value(less(lengthOf(B8_53255, SITE(80617)), Value(2.9), 1)); }))) {
{ double i_53281 = 0.0; double n3_53282 = Jround((16.0 * num(h4_53243)));
for (; (i_53281 < n3_53282); (i_53281 = (i_53281 + 1.0))) {
{
double top2_53283 = (0.1 + (0.5 * num(({ const Value t118813[] = {Value(71.0), Value(i_53281)}; call(G.hash_29, undefined, t118813, uint32_t(2)); })))); double vy_53284 = std::sqrt(((2.0 * 9.81) * top2_53283)); double T4_53285 = (0.42 + (0.2 * num(({ const Value t118814[] = {Value(72.0), Value(i_53281)}; call(G.hash_29, undefined, t118814, uint32_t(2)); })))); Value u_53286 = ({ double t118816 = (num(time_53242) / T4_53285); add(Value(t118816), ({ const Value t118815[] = {Value(73.0), Value(i_53281)}; call(G.hash_29, undefined, t118815, uint32_t(2)); })); }); double j_53287 = std::floor(num(u_53286)); double t_53288 = ((num(u_53286) - j_53287) * T4_53285); double q2_53289 = (num(({ const Value t118817[] = {Value(74.0), Value(i_53281), Value(j_53287)}; call(G.hash_29, undefined, t118817, uint32_t(3)); })) - 0.5); double y_53290 = ({ Value t118819 = get(B8_53255, NM(338), SITE(80618)); (num(t118819) * num(((q2_53289 > 0.2) ? ({ const Value t118818[] = {Value(0.7), Value(0.56), Value(((q2_53289 - 0.2) / 0.3))}; call(G.mix_26, undefined, t118818, uint32_t(3)); }) : Value(((q2_53289 > 0.08) ? 0.84 : ((q2_53289 < (-0.4)) ? 0.72 : 0.97)))))); });
(void)({ Value t118826 = ({ Value t118824 = get(A3_53229, NM(1102), SITE(80619)); add(t118824, Value(({ double t118823 = ({ double t118822 = ({ double t118821 = (q2_53289 * num(get(A3_53229, NM(11), SITE(80620)))); (t118821 + (((num(({ const Value t118820[] = {Value(75.0), Value(i_53281), Value(j_53287)}; call(G.hash_29, undefined, t118820, uint32_t(3)); })) - 0.5) * 1.6) * t_53288)); }); (t118822 - (((num(speed_53245) * 0.35) * t_53288) * t_53288)); }); (t118823 * num(get(A3_53229, NM(815), SITE(80621)))); }))); }); double t118827 = ({ Value t118825 = get(A3_53229, NM(1375), SITE(80622)); (num(t118825) - (Jmax(0.0, ((y_53290 + (vy_53284 * t_53288)) - ((4.905 * t_53288) * t_53288))) * num(get(A3_53229, NM(815), SITE(80623))))); }); f8387(t118826, Value(t118827), Jmax(0.6, (0.015 * num(get(A3_53229, NM(815), SITE(80624))))), c2_53230); });
}
} }
}
(void)({ const Value t118829 = ({ const Value t118828[] = {ice_53252, Value((0.9 * (0.45 + (0.55 * num(get(L2_53234, NM(223), SITE(80625)))))))}; call(css11_53232, undefined, t118828, uint32_t(2)); }); set(c2_53230, NM(49), t118829, SITE(80626)); t118829; });
(void)({ const Value t118830 = c2_53230; invoke(t118830, NM(134), SITE(80627), nullptr, uint32_t(0)); });
(void)({ const Value t118831 = c2_53230; invoke(t118831, NM(132), SITE(80628), nullptr, uint32_t(0)); });
for (Walk t118832(listed({Value(24.0), Value(26.0), Value(28.6), Value(31.9), Value(34.9), Value(37.0), Value(40.0)})); t118832.next();) { Value z_53291 = t118832.now();
{
double m3_53292 = (num(f3_53236) / num(add(z_53291, dz_53237))); double G14_53293 = 0.42;
if (less(get(K_53228, NM(343), SITE(80629)), Value(14.0), 1)) {
break;
}
{ double i_53294 = std::floor((num(get(K_53228, NM(88), SITE(80630))) / G14_53293));
for (; ({ double t118834 = i_53294; (t118834 <= (num(get(K_53228, NM(89), SITE(80631))) / G14_53293)); }); (i_53294 = (i_53294 + 1.0))) {
{
Value q2_53295 = ({ const Value t118835[] = {get(world_53241, NM(72), SITE(80632)), Value(double(i32((2150.0 + (num(z_53291) * 10.0))) | i32(0.0))), Value(i_53294)}; call(G.hash_29, undefined, t118835, uint32_t(3)); });
if (less(q2_53295, Value((0.75 * num(h4_53243))), 1)) {
continue;
}
double X_53296 = ({ double t118836 = (i_53294 * G14_53293); (t118836 + ((G14_53293 * num(q2_53295)) * 1.3)); }); double r_53297 = Jmax(0.45, (0.012 * m3_53292));
(void)({ const Value t118837 = c2_53230; ({ const Value t118838[] = {Value((num(({ const Value t118839[] = {Value(X_53296), z_53291}; call(PX_53239, undefined, t118839, uint32_t(2)); })) - r_53297)), Value((num(({ const Value t118840[] = {({ const Value t118841 = world_53241; ({ const Value t118842[] = {Value(X_53296)}; invoke(t118841, NM(338), SITE(80633), t118842, uint32_t(1)); }); }), add(z_53291, Value((0.8 * (num(({ const Value t118843[] = {get(world_53241, NM(72), SITE(80634)), Value(2151.0), Value(i_53294), z_53291}; call(G.hash_29, undefined, t118843, uint32_t(4)); })) - 0.5))))}; call(PY_53240, undefined, t118840, uint32_t(2)); })) - r_53297)), Value((2.0 * r_53297)), Value((1.6 * r_53297))}; invoke(t118837, NM(227), SITE(80635), t118838, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t118845 = ({ const Value t118844[] = {ice_53252, Value((0.55 * (0.45 + (0.55 * num(get(L2_53234, NM(223), SITE(80636)))))))}; call(css11_53232, undefined, t118844, uint32_t(2)); }); set(c2_53230, NM(49), t118845, SITE(80637)); t118845; });
(void)({ const Value t118846 = c2_53230; invoke(t118846, NM(134), SITE(80638), nullptr, uint32_t(0)); });
(void)({ const Value t118847 = TX(647); set(c2_53230, NM(130), t118847, SITE(80639)); t118847; });
return undefined;
}
// window_ 48827
Value w8418(const Call& c) { Globals& G = *now_; (void)c;     Value L2_53489 = c[0]; Value h4_53490 = c[1]; Value r_53491 = c[2]; Value p_53492 = c[3]; 
(void)(h4_53490 = Value(Jmod((Jmod(num(h4_53490), 24.0) + 24.0), 24.0)));
Value d_53493 = ({ const Value t119135[] = {get(L2_53489, NM(321), SITE(80746)), p_53492, Value(1.5), Value((-3.5)), Value(0.3)}; call(G.lampAt_1348, undefined, t119135, uint32_t(5)); });
if (less(d_53493, Value(0.0), 2)) {
return Value(0.0);
}
if (less(r_53491, Value(0.968), 1)) {
return d_53493;
}
if (less(r_53491, Value(0.8), 1)) {
return Value(0.0);
}
double w_53494 = (1.0 / 50.0); double on13_53495 = (16.4 + (3.6 * num(({ const Value t119136[] = {Value(({ double t119137 = (num(r_53491) * 7.31); (t119137 + (num(p_53492) * 0.37)); }))}; call(G.frac3_1354, undefined, t119136, uint32_t(1)); })))); double off3_53496 = (21.0 + (3.1 * num(({ const Value t119138[] = {({ const Value t119139[] = {Value(({ double t119140 = (num(p_53492) * 5.17); (t119140 + (num(r_53491) * 2.3)); }))}; call(G.frac3_1354, undefined, t119139, uint32_t(1)); })}; call(G.S5_1349, undefined, t119138, uint32_t(1)); })))); double e_53497 = ({ double t119147 = ({ Value t119143 = ({ const Value t119141[] = {Value(((num(h4_53490) - on13_53495) / w_53494))}; call(G.clamp_25, undefined, t119141, uint32_t(1)); }); (num(t119143) * num(({ const Value t119142[] = {Value(((off3_53496 - num(h4_53490)) / w_53494))}; call(G.clamp_25, undefined, t119142, uint32_t(1)); }))); }); (t119147 + ({ Value t119146 = ({ const Value t119144[] = {Value(((num(add(h4_53490, Value(24.0))) - on13_53495) / w_53494))}; call(G.clamp_25, undefined, t119144, uint32_t(1)); }); (num(t119146) * num(({ const Value t119145[] = {Value((((off3_53496 - num(h4_53490)) - 24.0) / w_53494))}; call(G.clamp_25, undefined, t119145, uint32_t(1)); }))); })); }); double m0_53498 = (4.9 + (2.2 * num(({ const Value t119148[] = {Value((num(r_53491) * 13.7))}; call(G.frac3_1354, undefined, t119148, uint32_t(1)); })))); double m3_53499 = ((Jmod((num(r_53491) * 10.0), 1.0) < 0.62) ? ({ Value t119152 = ({ const Value t119149[] = {Value(((num(h4_53490) - m0_53498) / w_53494))}; call(G.clamp_25, undefined, t119149, uint32_t(1)); }); (num(t119152) * num(({ const Value t119150[] = {Value((({ double t119151 = ((m0_53498 + 0.5) + (1.4 * num(p_53492))); (t119151 - num(h4_53490)); }) / w_53494))}; call(G.clamp_25, undefined, t119150, uint32_t(1)); }))); }) : 0.0);
return Value((num(d_53493) * Jmax(e_53497, m3_53499)));
}
// kept4 48996
Value w8433(const Call& c) { (void)c;     Value K_53534 = c[0]; Value key7_53535 = c[1]; Value x_53536 = c[2]; Value y_53537 = c[3]; Value m3_53538 = c[4]; Value box10_53539 = c[5]; Value paint4_53540 = c[6]; Value mk_53541 = c[7]; 
return (truthy(get(K_53534, NM(606), SITE(80824))) ? ({ const Value t119258 = K_53534; ({ const Value t119259[] = {key7_53535, x_53536, y_53537, m3_53538, box10_53539, paint4_53540, mk_53541}; invoke(t119258, NM(606), SITE(80823), t119259, uint32_t(7)); }); }) : ({ const Value t119260[] = {K_53534, ({ const Value t119261[] = {K_53534}; call(mk_53541, undefined, t119261, uint32_t(1)); })}; call(paint4_53540, undefined, t119260, uint32_t(2)); }));
}
// shore 49384
Value w8449(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_53616 = c[0]; Value z_53617 = c[1]; Value h4_53618 = c[2]; 
Value w_53619 = get(self, NM(32), SITE(81024));
if ((({ Value t119463 = get(self, NM(1148), SITE(81025)); equal(t119463, ({ 0.0; undefined; })); }) || (std::fabs((num(X_53616) - num(get(self, NM(1148), SITE(81026))))) > 2000.0))) {
{
(void)({ const Value t119464 = X_53616; set(self, NM(1148), t119464, SITE(81027)); t119464; });
Value l_53620 = ({ const Value t119465 = w_53619; ({ const Value t119466[] = {Value((num(X_53616) - 5200.0)), add(X_53616, Value(5200.0)), TX(159)}; invoke(t119465, NM(83), SITE(81028), t119466, uint32_t(3)); }); });
(void)({ const Value t119469 = ({ const Value t119467 = l_53620; ({ const Value t119468[] = {Value(function(w8450, "", 1, {}, 2))}; invoke(t119467, NM(4), SITE(81029), t119468, uint32_t(1)); }); }); set(self, NM(1536), t119469, SITE(81030)); t119469; });
(void)({ const Value t119472 = ({ const Value t119470 = l_53620; ({ const Value t119471[] = {Value(function(w8451, "", 1, {}, 2))}; invoke(t119470, NM(4), SITE(81031), t119471, uint32_t(1)); }); }); set(self, NM(149), t119472, SITE(81032)); t119472; });
}
}
if (truthy(({ const bool t119473 = less(z_53617, Value(620.0), 0); !t119473 ? Value(t119473) : get(get(w_53619, NM(62), SITE(81033)), NM(1308), SITE(81034)); }))) {
for (Walk t119474(get(self, NM(1536), SITE(81035))); t119474.next();) { Value i_53623 = t119474.now();
{
double q2_53624 = (1.0 - num(({ const Value t119475[] = {Value(std::fabs((num(X_53616) - num(get(i_53623, NM(81), SITE(81036)))))), Value(330.0), Value(760.0)}; call(G.ease_28, undefined, t119475, uint32_t(3)); })));
if ((q2_53624 > 0.0)) {
(void)(h4_53618 = ({ const Value t119476[] = {h4_53618, Value(({ Value t119480 = h4_53618; Jmin(num(t119480), ({ double t119479 = (num(({ const Value t119477 = w_53619; ({ const Value t119478[] = {get(i_53623, NM(81), SITE(81037))}; invoke(t119477, NM(338), SITE(81038), t119478, uint32_t(1)); }); })) - 2.2); (t119479 - (num(z_53617) * 0.0155)); })); })), Value(q2_53624)}; call(G.mix_26, undefined, t119476, uint32_t(3)); }));
}
}
}
}
return h4_53618;
}
// cuts 49524
Value w8462(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_53712 = c[0]; Value b_53713 = c[1]; 
Value w_53714 = get(self, NM(32), SITE(81190)); double G14_53715 = 420.0; Value out7_53716 = Value(array());
{ double i_53717 = (std::floor((num(a2_53712) / G14_53715)) - 1.0);
for (; ({ double t119694 = i_53717; (t119694 <= (std::floor((num(b_53713) / G14_53715)) + 1.0)); }); (i_53717 = (i_53717 + 1.0))) {
{
Value q2_53718 = ({ const Value t119696 = self; Value t119695 = get(t119696, NM(1657), SITE(81191)); if (!truthy(t119695)) { t119695 = construct(global(NM(369), SITE(81193)), nullptr, uint32_t(0)); set(t119696, NM(1657), t119695, SITE(81192)); } t119695; });
Value c2_53719 = ({ const Value t119697 = q2_53718; ({ const Value t119698[] = {Value(i_53717)}; invoke(t119697, NM(147), SITE(81194), t119698, uint32_t(1)); }); });
if (({ Value t119699 = c2_53719; equal(t119699, ({ 0.0; undefined; })); })) {
{
double X_53720 = ((i_53717 + 0.5) * G14_53715); Value r_53721 = ({ const Value t119700 = w_53714; ({ const Value t119701[] = {Value(X_53720), Value(12.0)}; invoke(t119700, NM(6), SITE(81195), t119701, uint32_t(2)); }); }); Value R3_53722 = ({ Value t119702 = get(self, NM(344), SITE(81196)); element(t119702, get(r_53721, NM(348), SITE(81197))); }); Value p_53723 = ({ const Value t119703 = get(R3_53722, NM(1321), SITE(81198)); truthy(t119703) ? t119703 : Value(0.0); }); double half5_53724 = (60.0 + (135.0 * num(({ const Value t119704[] = {get(w_53714, NM(72), SITE(81199)), Value(981.0), Value(i_53717)}; call(G.hash_29, undefined, t119704, uint32_t(3)); }))));
(void)(c2_53719 = null);
if (less(({ const Value t119705[] = {get(w_53714, NM(72), SITE(81200)), Value(980.0), Value(i_53717)}; call(G.hash_29, undefined, t119705, uint32_t(3)); }), p_53723, 0)) {
{
(void)(c2_53719 = made(SHAPE(1432), {Value((X_53720 - half5_53724)), Value((X_53720 + half5_53724)), Value(({ double t119707 = (truthy(get(R3_53722, NM(2748), SITE(81201))) ? 4.5 : 3.5); (t119707 + (5.5 * Jpow(num(({ const Value t119706[] = {get(w_53714, NM(72), SITE(81202)), Value(982.0), Value(i_53717)}; call(G.hash_29, undefined, t119706, uint32_t(3)); })), 2.0))); })), get(r_53721, NM(348), SITE(81203)), Value(((num(({ const Value t119708[] = {get(w_53714, NM(72), SITE(81204)), Value(983.0), Value(i_53717)}; call(G.hash_29, undefined, t119708, uint32_t(3)); })) - 0.5) * 0.34)), Value(less(({ const Value t119709[] = {get(w_53714, NM(72), SITE(81205)), Value(984.0), Value(i_53717)}; call(G.hash_29, undefined, t119709, uint32_t(3)); }), Value(0.5), 0)), Value(i_53717)}));
for (Walk t119710(({ const Value t119711 = w_53714; ({ const Value t119712[] = {Value((num(get(c2_53719, NM(100), SITE(81206))) - 90.0)), add(get(c2_53719, NM(169), SITE(81207)), Value(90.0))}; invoke(t119711, NM(83), SITE(81208), t119712, uint32_t(2)); }); })); t119710.next();) { Value o_53725 = t119710.now();
if (truthy(({ const bool t119717 = ((((equal(get(o_53725, NM(9), SITE(81209)), TX(41)) || equal(get(o_53725, NM(9), SITE(81210)), TX(43))) || equal(get(o_53725, NM(9), SITE(81211)), TX(42))) || equal(get(o_53725, NM(9), SITE(81212)), TX(17))) || equal(get(o_53725, NM(9), SITE(81213)), TX(97))); t119717 ? Value(t119717) : ({ const Value t119716 = ({ const bool t119715 = equal(get(o_53725, NM(9), SITE(81214)), TX(159)); !t119715 ? Value(t119715) : ({ const Value t119714 = ({ const Value t119713 = get(R3_53722, NM(434), SITE(81215)); truthy(t119713) ? t119713 : get(R3_53722, NM(625), SITE(81216)); }); truthy(t119714) ? t119714 : Value(less(get(o_53725, NM(74), SITE(81217)), Value(260.0), 0)); }); }); !truthy(t119716) ? t119716 : Value((std::fabs((num(get(o_53725, NM(81), SITE(81218))) - X_53720)) < (half5_53724 + 60.0))); }); }))) {
(void)(c2_53719 = null);
}
}
}
}
if (truthy(({ const Value t119722 = c2_53719; !truthy(t119722) ? t119722 : ({ const Value t119720 = ({ const Value t119718 = get(self, NM(302), SITE(81219)); ({ const Value t119719[] = {Value((num(get(c2_53719, NM(100), SITE(81220))) - 200.0)), add(get(c2_53719, NM(169), SITE(81221)), Value(200.0))}; invoke(t119718, NM(83), SITE(81222), t119719, uint32_t(2)); }); }); ({ const Value t119721[] = {Value(function(w8463, "", 1, {Value(X_53720), Value(half5_53724)}, 2))}; invoke(t119720, NM(8), SITE(81223), t119721, uint32_t(1)); }); }); }))) {
(void)(c2_53719 = null);
}
if (less(get(q2_53718, NM(148), SITE(81224)), Value(60.0), 1)) {
(void)({ const Value t119723 = q2_53718; invoke(t119723, NM(149), SITE(81225), nullptr, uint32_t(0)); });
}
(void)({ const Value t119724 = q2_53718; ({ const Value t119725[] = {Value(i_53717), c2_53719}; invoke(t119724, NM(150), SITE(81226), t119725, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t119727 = ({ const Value t119726 = c2_53719; !truthy(t119726) ? t119726 : Value(less(get(c2_53719, NM(169), SITE(81227)), a2_53712, 1)); }); !truthy(t119727) ? t119727 : Value(less(get(c2_53719, NM(100), SITE(81228)), b_53713, 0)); }))) {
(void)({ const Value t119728 = out7_53716; ({ const Value t119729[] = {c2_53719}; invoke(t119728, NM(5), SITE(81229), t119729, uint32_t(1)); }); });
}
}
} }
return out7_53716;
}
// spotOf 49739
Value w8493(const Call& c) { Globals& G = *now_; (void)c;     Value w_53893 = c[0]; Value s2_53894 = c[1]; Value t_53895 = c[2]; Value d_53896 = c[3]; Value el2_53897 = c[4]; Value here3_53898 = c[5]; 
Value a2_53899 = ({ Value t119944; t119944 = ({ const Value t119946 = get(({ const Value t119945[] = {w_53893}; call(G.heavenOf_1258, undefined, t119945, uint32_t(1)); }), NM(65), SITE(81306)); if (t119946.none()) goto L119943; get(t119946, NM(100), SITE(81307)); }); L119943: t119944; });
if (truthy(({ const Value t119948 = ({ const bool t119947 = !truthy(a2_53899); t119947 ? Value(t119947) : get(get(w_53893, NM(62), SITE(81308)), NM(1308), SITE(81309)); }); truthy(t119948) ? t119948 : Value(less(el2_53897, Value(3.0), 0)); }))) {
return Value(0.0);
}
Value dark4_53900 = ({ const Value t119949[] = {Value(({ const double t119952 = ({ Value t119950 = get(a2_53899, NM(537), SITE(81310)); Value t119951 = get(a2_53899, NM(146), SITE(81311)); Jmax(Jmax(num(t119950), num(t119951)), (0.8 * num(get(a2_53899, NM(1176), SITE(81312))))); }); truthy(t119952) ? t119952 : 0.0; }))}; call(G.clamp_25, undefined, t119949, uint32_t(1)); }); double back4_53901 = ({ Value t119955 = ({ const Value t119953[] = {Value((-std::cos(num(d_53896)))), Value((-0.2)), Value(0.5)}; call(G.ease_28, undefined, t119953, uint32_t(3)); }); Jmax(Jmax(num(t119955), (0.85 * num(({ const Value t119954[] = {el2_53897, Value(26.0), Value(44.0)}; call(G.ease_28, undefined, t119954, uint32_t(3)); })))), 0.55); });
return Value(({ double t119964 = ({ double t119961 = ({ double t119957 = (num(dark4_53900) * back4_53901); (t119957 * num(({ const Value t119956[] = {el2_53897, Value(3.0), Value(10.0)}; call(G.ease_28, undefined, t119956, uint32_t(3)); }))); }); (t119961 * num(({ const Value t119958[] = {({ const Value t119959[] = {get(w_53893, NM(72), SITE(81313)), Value(884.0), Value(({ double t119960 = (num(s2_53894) / 7000.0); (t119960 + (num(t_53895) * 0.8)); }))}; call(G.noise_30, undefined, t119959, uint32_t(3)); }), Value((-0.25)), Value(0.12)}; call(G.ease_28, undefined, t119958, uint32_t(3)); }))); }); (t119964 * (1.0 - num(({ const Value t119962[] = {({ const Value t119963 = get(here3_53898, NM(69), SITE(81314)); truthy(t119963) ? t119963 : Value(0.0); }), Value(0.02), Value(0.2)}; call(G.ease_28, undefined, t119962, uint32_t(3)); })))); }));
}
// river3 53795
Value w8505(const Call& c) { (void)c;     Value K_53941 = c[0]; 
return ({ const Value t120116 = get(({ Value t120114 = get(K_53941, NM(344), SITE(81404)); element(t120114, get(K_53941, NM(345), SITE(81405))); }), NM(394), SITE(81406)); truthy(t120116) ? t120116 : get(({ Value t120115 = get(K_53941, NM(344), SITE(81407)); element(t120115, get(K_53941, NM(347), SITE(81408))); }), NM(394), SITE(81409)); });
}
// function 54608
Value w8567(const Call& c) { (void)c;   const double a2_54492 = num(c.fn->held_()[0]); const double W6_54493 = num(c.fn->held_()[1]); Box* e_54491 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_54494 = c[0]; 
return listed({listed({Value((a2_54492 + ((W6_54493 * num(add(q2_54494, Value(0.5)))) / 4.0))), Value(((num(e_54491->v) * 13.0) - 3.0))}), listed({Value((a2_54492 + ((W6_54493 * num(add(q2_54494, Value(0.5)))) / 4.0))), Value(((num(e_54491->v) * 13.0) + 9.0))})});
}
// function 54887
Value w8607(const Call& c) { (void)c;   const Value a2_54654 = c.fn->held_()[0];  Value __54657 = c[0]; Value e_54658 = c[1]; 
return listed({listed({({ Value t122099 = add(a2_54654, Value(0.44)); add(t122099, Value((num(e_54658) * 0.62))); }), Value(0.0)}), listed({({ Value t122100 = add(a2_54654, Value(0.4)); add(t122100, Value((num(e_54658) * 0.62))); }), Value(1.66)})});
}
// autumn 55389
Value w8676(const Call& c) { Globals& G = *now_; (void)c;     Value e_54964 = c[0]; 
return ({ const bool t122701 = (less(get(e_54964, NM(301), SITE(82990)), Value(250.0), 1) && less(get(e_54964, NM(301), SITE(82991)), Value(310.0), 0)); !t122701 ? Value(t122701) : ({ const Value t122700[] = {e_54964}; call(G.day2_1518, undefined, t122700, uint32_t(1)); }); });
}
// function 55975
Value w8736(const Call& c) { (void)c;   const Value l_55200 = c.fn->held_()[0]; const Value c2_55201 = c.fn->held_()[1]; const Value T4_55197 = c.fn->held_()[2];  const Value t123167 = listOf(c[0]); Value x_55206 = element(t123167, 0.0); Value y_55207 = element(t123167, 1.0); Value e_55208 = c[1]; 
if (truthy(e_55208)) {
{
const Value t123168 = listOf(element(l_55200, (num(e_55208) - 1.0))); Value a2_55209 = element(t123168, 0.0); Value b_55210 = element(t123168, 1.0);
(void)({ const Value t123169 = c2_55201; ({ const Value t123170[] = {Value((num(add(a2_55209, x_55206)) / 2.0)), Value(({ double t123171 = (num(add(b_55210, y_55207)) / 2.0); (t123171 + (0.3 * num(get(T4_55197, NM(191), SITE(83288))))); })), x_55206, y_55207}; invoke(t123169, NM(322), SITE(83289), t123170, uint32_t(4)); }); });
}
} else {
(void)({ const Value t123172 = c2_55201; ({ const Value t123173[] = {x_55206, y_55207}; invoke(t123172, NM(139), SITE(83290), t123173, uint32_t(2)); }); });
}
return undefined;
}
// low3 56659
Value w8805(const Call& c) { (void)c;     Value g_55475 = c[0]; Value w_55476 = c[1]; 
(void)({ const Value t123760 = listed({listed({Value(((-0.1) * num(w_55476))), Value(0.0)}), listed({Value(((-0.7) * num(w_55476))), Value(0.34)}), listed({Value(((-0.62) * num(w_55476))), Value(0.68)}), listed({Value(((-0.2) * num(w_55476))), Value(0.95)}), listed({Value((0.24 * num(w_55476))), Value(1.0)}), listed({Value((0.66 * num(w_55476))), Value(0.7)}), listed({Value((0.72 * num(w_55476))), Value(0.36)}), listed({Value((0.1 * num(w_55476))), Value(0.0)})}); set(g_55475, NM(305), t123760, SITE(83660)); t123760; });
return g_55475;
}
// paloverde 56692
Value w8810(const Call& c) { Globals& G = *now_; (void)c;     Value s2_55510 = c[0]; 
Value m3_55511 = listed({({ const Value t123788[] = {Value(0.0), Value(0.0), Value((-0.06)), Value(0.3), Value(0.02), Value(0.014)}; call(G.stick_1577, undefined, t123788, uint32_t(6)); }), ({ const Value t123789[] = {Value(0.0), Value(0.02), Value(0.08), Value(0.34), Value(0.018), Value(0.012)}; call(G.stick_1577, undefined, t123789, uint32_t(6)); })});
{ double i_55512 = 0.0;
for (; (i_55512 < 6.0); (i_55512 = (i_55512 + 1.0))) {
{
double x_55513 = ((num(({ const Value t123791[] = {s2_55510, Value(i_55512)}; call(G.hash_29, undefined, t123791, uint32_t(2)); })) - 0.5) * 0.74); double y_55514 = ((0.5 + (0.3 * num(({ const Value t123792[] = {s2_55510, Value(i_55512), Value(2.0)}; call(G.hash_29, undefined, t123792, uint32_t(3)); })))) - (std::fabs(x_55513) * 0.3)); Value l_55515 = Value(array());
{ double e_55516 = 0.0;
for (; (e_55516 < 13.0); (e_55516 = (e_55516 + 1.0))) {
{
double a2_55517 = ({ double t123794 = (e_55516 / 13.0); (t123794 * G.TAU31_1561); }); double r_55518 = (truthy(double(i32(e_55516) & i32(1.0))) ? 0.8 : 1.05);
(void)({ const Value t123795 = l_55515; ({ const Value t123796[] = {listed({Value((x_55513 + ((std::cos(a2_55517) * 0.24) * r_55518))), Value((y_55514 + ((std::sin(a2_55517) * 0.15) * r_55518)))})}; invoke(t123795, NM(5), SITE(83665), t123796, uint32_t(1)); }); });
}
} }
(void)({ const Value t123797 = m3_55511; ({ const Value t123798[] = {l_55515}; invoke(t123797, NM(5), SITE(83666), t123798, uint32_t(1)); }); });
}
} }
return ({ const Value t123799[] = {m3_55511}; call(G.many_1575, undefined, t123799, uint32_t(1)); });
}
// function 57489
Value w8855(const Call& c) { (void)c;   const Value K_55773 = c.fn->held_()[0]; const Value i_55774 = c.fn->held_()[1]; Box* e_55790 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value r_55776 = c.fn->held_()[3];   
return ({ const Value t124621 = K_55773; ({ const Value t124622[] = {TX(958), ({ Value t124625 = ({ Value t124623 = add(get(i_55774, NM(81), SITE(84126)), Value(24.0)); add(t124623, Value((num(e_55790->v) * 6.0))); }); add(t124625, Value((2.0 * std::sin(num(({ double t124624 = (num(get(K_55773, NM(94), SITE(84127))) * 0.05); add(Value(t124624), e_55790->v); })))))); }), Value((num(get(i_55774, NM(74), SITE(84128))) - 1.0)), made(SHAPE(1470), {Value((less(({ const Value t124626[] = {add(Value(70.0), e_55790->v)}; call(r_55776, undefined, t124626, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t124627 = (num(get(K_55773, NM(94), SITE(84129))) * 0.2); (t124627 + (num(e_55790->v) * 2.0)); })) > 0.0) ? 1.0 : 0.0)), ({ Value t124628 = listed({TX(6640), TX(6641), TX(6642)}); element(t124628, e_55790->v); }), TX(553), ({ double t124629 = (num(get(K_55773, NM(94), SITE(84130))) * 1.3); add(Value(t124629), e_55790->v); })})}; invoke(t124621, NM(914), SITE(84131), t124622, uint32_t(4)); }); });
}
// function 57715
Value w8875(const Call& c) { (void)c;   const Value K_55903 = c.fn->held_()[0]; const Value i_55904 = c.fn->held_()[1];  Value X_55912 = c[0]; 
return ({ const Value t125173 = get(K_55903, NM(62), SITE(84479)); ({ const Value t125174[] = {X_55912, Value((num(get(i_55904, NM(74), SITE(84480))) - 2.0))}; invoke(t125173, NM(6), SITE(84481), t125174, uint32_t(2)); }); });
}
// function 61003
Value w9157(const Call& c) { Globals& G = *now_; (void)c;   const Value K_57267 = c.fn->held_()[0]; const Value T4_57269 = c.fn->held_()[1]; const Value i_57268 = c.fn->held_()[2];   
Value P14_57270 = ({ const Value t128290[] = {K_57267, T4_57269}; call(G.kit3_1717, undefined, t128290, uint32_t(2)); }); Value log_57271 = listed({Value(126.0), Value(86.0), Value(58.0)});
(void)({ const Value t128291 = P14_57270; ({ const Value t128292[] = {Value((-24.0)), Value((-1.0)), Value(22.0), Value(7.0), Value(4.6), log_57271, listed({Value(96.0), Value(108.0), Value(96.0)}), Value(0.0), Value(1.0)}; invoke(t128291, NM(123), SITE(86430), t128292, uint32_t(9)); }); });
(void)({ const Value t128293 = P14_57270; ({ const Value t128294[] = {Value((-4.0)), Value((-1.0)), Value(16.0), Value(8.4), Value(6.0), log_57271, listed({Value(96.0), Value(108.0), Value(96.0)}), Value(1.2)}; invoke(t128293, NM(213), SITE(86431), t128294, uint32_t(8)); }); });
(void)({ const Value t128295 = P14_57270; ({ const Value t128296[] = {listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(9.0)}), listed({Value(4.0), Value(11.4)}), listed({Value(6.0), Value(9.0)}), listed({Value(6.0), Value(0.0)})}), ({ const Value t128297 = K_57267; ({ const Value t128298[] = {({ const Value t128299 = K_57267; ({ const Value t128300[] = {({ const Value t128301 = get(K_57267, NM(190), SITE(86432)); ({ const Value t128302[] = {listed({Value(84.0), Value(100.0), Value(106.0)})}; invoke(t128301, NM(229), SITE(86433), t128302, uint32_t(1)); }); }), G.WARM3_262, Value((0.85 * num(({ const Value t128303 = get(K_57267, NM(190), SITE(86434)); ({ const Value t128304[] = {Value(0.3), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t128303, NM(171), SITE(86435), t128304, uint32_t(4)); }); }))))}; invoke(t128299, NM(189), SITE(86436), t128300, uint32_t(3)); }); })}; invoke(t128297, NM(188), SITE(86437), t128298, uint32_t(1)); }); })}; invoke(t128295, NM(203), SITE(86438), t128296, uint32_t(2)); }); });
(void)({ const Value t128305 = P14_57270; ({ const Value t128306[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(11.0)})}), listed({listed({Value(2.0), Value(4.0)}), listed({Value(6.0), Value(4.0)})}), listed({listed({Value(2.0), Value(7.4)}), listed({Value(6.0), Value(7.4)})})}), log_57271, Value(1.4)}; invoke(t128305, NM(205), SITE(86439), t128306, uint32_t(3)); }); });
(void)({ const Value t128307 = P14_57270; ({ const Value t128308[] = {Value(8.4), Value((-1.0)), Value(2.4), Value(17.0), listed({Value(148.0), Value(142.0), Value(134.0)})}; invoke(t128307, NM(204), SITE(86440), t128308, uint32_t(5)); }); });
(void)({ const Value t128309 = P14_57270; ({ const Value t128310[] = {Value((-22.0)), Value(1.0), Value(5.0), Value(2.0), Value(3.8), Value(3.2), Value(1.7), Value(1.6), get(i_57268, NM(72), SITE(86441))}; invoke(t128309, NM(214), SITE(86442), t128310, uint32_t(9)); }); });
(void)({ const Value t128311 = P14_57270; ({ const Value t128312[] = {Value(9.6), Value(16.4), Value(0.5), Value(2.2), Value(12.0), Value(0.4), Value(11.0)}; invoke(t128311, NM(220), SITE(86443), t128312, uint32_t(7)); }); });
(void)({ const Value t128313 = P14_57270; ({ const Value t128314[] = {listed({listed({listed({Value(2.6), Value(9.9)}), listed({Value(1.4), Value(11.4)})}), listed({listed({Value(2.0), Value(10.6)}), listed({Value(1.2), Value(10.7)})}), listed({listed({Value(5.4), Value(9.9)}), listed({Value(6.6), Value(11.4)})}), listed({listed({Value(6.0), Value(10.6)}), listed({Value(6.8), Value(10.7)})})}), listed({Value(226.0), Value(214.0), Value(190.0)}), Value(1.2)}; invoke(t128313, NM(205), SITE(86444), t128314, uint32_t(3)); }); });
for (Walk t128315(listed({listed({Value((-32.0)), Value(15.0)}), listed({Value((-28.0)), Value(12.0)}), listed({Value(16.0), Value(16.0)}), listed({Value(21.0), Value(13.0)}), listed({Value(25.0), Value(10.0)})})); t128315.next();) { const Value t128316 = listOf(t128315.now()); Value a2_57272 = element(t128316, 0.0); Value h4_57273 = element(t128316, 1.0);
(void)({ const Value t128317 = P14_57270; ({ const Value t128318[] = {a2_57272, Value((-1.0)), h4_57273, TX(90), Value(double(i32(num(a2_57272)) & i32(7.0)))}; invoke(t128317, NM(221), SITE(86445), t128318, uint32_t(5)); }); });
}
return undefined;
}
// bale 61493
Value f9202(double a2_57577, double b_57578, double w_57579, double H5_57580, Value P14_57574) { 
(void)({ const Value t129174 = P14_57574; ({ const Value t129175[] = {Value(a2_57577), Value(b_57578), Value(w_57579), Value(H5_57580), listed({Value(186.0), Value(170.0), Value(98.0)})}; invoke(t129174, NM(204), SITE(86931), t129175, uint32_t(5)); }); });
Value l_57581 = Value(array());
{ double y_57582 = (b_57578 + 1.2);
for (; (y_57582 < (b_57578 + H5_57580)); (void)(y_57582 = (y_57582 + 1.2))) {
(void)({ const Value t129177 = l_57581; ({ const Value t129178[] = {listed({listed({Value(a2_57577), Value(y_57582)}), listed({Value((a2_57577 + w_57579)), Value(y_57582)})})}; invoke(t129177, NM(5), SITE(86932), t129178, uint32_t(1)); }); });
} }
{ double x_57583 = (a2_57577 + 2.4);
for (; (x_57583 < (a2_57577 + w_57579)); (void)(x_57583 = (x_57583 + 2.4))) {
(void)({ const Value t129180 = l_57581; ({ const Value t129181[] = {listed({listed({Value(x_57583), Value(b_57578)}), listed({Value(x_57583), Value((b_57578 + H5_57580))})})}; invoke(t129180, NM(5), SITE(86933), t129181, uint32_t(1)); }); });
} }
(void)({ const Value t129182 = P14_57574; ({ const Value t129183[] = {l_57581, listed({Value(146.0), Value(130.0), Value(72.0)}), Value(0.8)}; invoke(t129182, NM(205), SITE(86934), t129183, uint32_t(3)); }); });
return undefined;
}
// newlyweds 62058
Value w9276(const Call& c) { Globals& G = *now_; (void)c;     Value K_57964 = c[0]; Value q2_57965 = c[1]; Value T4_57966 = c[2]; 
if (less(get(get(K_57964, NM(91), SITE(87543)), NM(69), SITE(87544)), Value(0.4), 1)) {
return undefined;
}
Value P14_57967 = f89(K_57964, T4_57966, undefined);
(void)({ const Value t130061[] = {K_57964, q2_57965, Value((-0.5)), made(SHAPE(1518), {Value(1.0), TX(6727), TX(6727)})}; call(G.one4_1743, undefined, t130061, uint32_t(4)); });
(void)({ const Value t130062[] = {K_57964, q2_57965, Value(0.5), made(SHAPE(1519), {Value((-1.0)), TX(7036), TX(7036), TX(365)}), Value(1.0)}; call(G.one4_1743, undefined, t130062, uint32_t(5)); });
(void)({ const Value t130063 = P14_57967; ({ const Value t130064[] = {listed({listed({Value(0.24), Value(0.0)}), listed({Value(0.36), Value(1.0)}), listed({Value(0.66), Value(1.0)}), listed({Value(1.05), Value(0.0)})}), listed({Value(240.0), Value(238.0), Value(232.0)})}; invoke(t130063, NM(203), SITE(87545), t130064, uint32_t(2)); }); });
(void)({ const Value t130065 = P14_57967; ({ const Value t130066[] = {listed({listed({Value(0.42), Value(1.76)}), listed({Value(0.62), Value(1.74)}), listed({Value(1.0), Value(0.7)}), listed({Value(0.7), Value(0.8)})}), ({ const Value t130067 = K_57964; ({ const Value t130068[] = {({ const Value t130069 = get(K_57964, NM(190), SITE(87546)); ({ const Value t130070[] = {listed({Value(246.0), Value(244.0), Value(240.0)})}; invoke(t130069, NM(229), SITE(87547), t130070, uint32_t(1)); }); }), Value(0.6)}; invoke(t130067, NM(188), SITE(87548), t130068, uint32_t(2)); }); }), Value(false)}; invoke(t130065, NM(203), SITE(87549), t130066, uint32_t(3)); }); });
(void)({ const Value t130071[] = {K_57964, q2_57965, Value(2.0), made(SHAPE(1520), {Value((-1.0)), TX(340), TX(340), TX(7037), TX(608)}), Value(2.0)}; call(G.one4_1743, undefined, t130071, uint32_t(5)); });
{ double e_57968 = 0.0;
for (; (e_57968 < 3.0); (e_57968 = (e_57968 + 1.0))) {
(void)({ const Value t130073[] = {K_57964, q2_57965, Value(((-2.4) - (e_57968 * 0.9))), made(SHAPE(1455), {Value(1.0), (truthy(e_57968) ? TX(940) : TX(48)), (truthy(e_57968) ? ({ 0.0; undefined; }) : TX(607))}), Value((3.0 + e_57968))}; call(G.one4_1743, undefined, t130073, uint32_t(5)); });
} }
if (truthy(({ const Value t130074[] = {K_57964}; call(G.day7_1742, undefined, t130074, uint32_t(1)); }))) {
{ double e_57969 = 0.0;
for (; (e_57969 < 12.0); (e_57969 = (e_57969 + 1.0))) {
{
Value u_57970 = ({ Value t130076 = get(K_57964, NM(94), SITE(87550)); f45(t130076, 0.4, e_57969, Value(12.0), undefined); });
(void)({ const Value t130077 = P14_57967; ({ const Value t130078[] = {Value(((-1.4) + (2.8 * num(({ const Value t130079[] = {Value(e_57969), Value(5.0)}; call(G.hash_29, undefined, t130079, uint32_t(2)); }))))), Value((2.4 - (2.2 * num(u_57970)))), Value(0.04), ({ Value t130080 = listed({listed({Value(230.0), Value(120.0), Value(140.0)}), listed({Value(240.0), Value(236.0), Value(226.0)})}); element(t130080, double(i32(e_57969) & i32(1.0))); }), Value(false)}; invoke(t130077, NM(207), SITE(87551), t130078, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// swather 62677
Value w9346(const Call& c) { Globals& G = *now_; (void)c;     Value K_58343 = c[0]; Value q2_58344 = c[1]; Value T4_58345 = c[2]; 
Value g_58346 = ({ const Value t131015[] = {K_58343, Value(150.0), Value(1.9), Value((num(({ const Value t131016 = T4_58345; ({ const Value t131017[] = {Value(1.0)}; invoke(t131016, NM(97), SITE(88111), t131017, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t131015, uint32_t(4)); }); Value d_58347 = ({ const Value t131018 = get(g_58346, NM(85), SITE(88112)); truthy(t131018) ? t131018 : Value(1.0); }); Value X_58348 = ({ Value t131019 = get(q2_58344, NM(81), SITE(88113)); add(t131019, get(g_58346, NM(0), SITE(88114))); }); const Value t131022 = listOf(({ const Value t131020 = T4_58345; ({ const Value t131021[] = {X_58348}; invoke(t131020, NM(6), SITE(88115), t131021, uint32_t(1)); }); })); Value x_58349 = element(t131022, 0.0); Value y_58350 = element(t131022, 1.0); Value P14_58351 = ({ Value t131024 = ({ Obj* t131023 = object(3); copyInto(t131023, T4_58345); t131023->put(NM(0), x_58349); t131023->put(NM(33), y_58350); Value{t131023}; }); f89(K_58343, t131024, made(SHAPE(171), {d_58347})); });
(void)({ const Value t131025 = T4_58345; ({ const Value t131026[] = {x_58349, y_58350, Value(3.0)}; invoke(t131025, NM(281), SITE(88116), t131026, uint32_t(3)); }); });
(void)({ const Value t131027 = P14_58351; ({ const Value t131028[] = {Value((-2.6)), Value(0.9), Value(3.6), Value(1.3), listed({Value(60.0), Value(120.0), Value(66.0)})}; invoke(t131027, NM(204), SITE(88117), t131028, uint32_t(5)); }); });
(void)({ const Value t131029 = P14_58351; ({ const Value t131030[] = {Value((-0.6)), Value(2.2), Value(1.7), Value(1.5), listed({Value(70.0), Value(92.0), Value(100.0)})}; invoke(t131029, NM(204), SITE(88118), t131030, uint32_t(5)); }); });
(void)({ const Value t131031 = P14_58351; ({ const Value t131032[] = {Value((-0.8)), Value(3.7), Value(2.1), Value(0.2), listed({Value(60.0), Value(120.0), Value(66.0)})}; invoke(t131031, NM(204), SITE(88119), t131032, uint32_t(5)); }); });
(void)({ const Value t131033 = P14_58351; ({ const Value t131034[] = {Value(0.6), Value(0.9), Value(0.9), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t131033, NM(207), SITE(88120), t131034, uint32_t(4)); }); });
(void)({ const Value t131035 = P14_58351; ({ const Value t131036[] = {Value((-2.0)), Value(0.5), Value(0.5), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t131035, NM(207), SITE(88121), t131036, uint32_t(4)); }); });
(void)({ const Value t131037 = P14_58351; ({ const Value t131038[] = {Value(1.4), Value(0.15), Value(1.4), Value(0.9), listed({Value(196.0), Value(160.0), Value(60.0)})}; invoke(t131037, NM(204), SITE(88122), t131038, uint32_t(5)); }); });
double w_58352 = (num(get(K_58343, NM(94), SITE(88123))) * 3.0);
(void)({ const Value t131039 = P14_58351; ({ const Value t131040[] = {({ const Value t131041 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t131042[] = {Value(function(w9347, "", 1, {Value(w_58352)}, 2))}; invoke(t131041, NM(41), SITE(88124), t131042, uint32_t(1)); }); }), listed({Value(170.0), Value(60.0), Value(50.0)}), Value(1.0)}; invoke(t131039, NM(205), SITE(88125), t131040, uint32_t(3)); }); });
return undefined;
}
// ring 62927
Value w9381(const Call& c) { (void)c;     Value n3_58533 = c[0]; Value f3_58534 = c[1]; 
return ({ const Value t131443 = global(NM(126), SITE(88396)); ({ const Value t131444[] = {made(SHAPE(9), {add(n3_58533, Value(1.0))}), Value(function(w9382, "", 2, {f3_58534, n3_58533}, 2))}; invoke(t131443, NM(127), SITE(88397), t131444, uint32_t(2)); }); });
}
// outlets 63347
Value w9410(const Call& c) { Globals& G = *now_; (void)c;     Value K_58771 = c[0]; Value i_58772 = c[1]; Value T4_58773 = c[2]; 
Value P14_58774 = ({ const Value t132219[] = {K_58771, T4_58773}; call(G.kit4_1759, undefined, t132219, uint32_t(2)); }); Value q2_58775 = listed({listed({Value(226.0), Value(204.0), Value(170.0)}), listed({Value(206.0), Value(172.0), Value(136.0)}), listed({Value(214.0), Value(190.0), Value(158.0)})});
{ double e_58776 = 0.0;
for (; (e_58776 < 6.0); (e_58776 = (e_58776 + 1.0))) {
{
double a2_58777 = ((-48.0) + (e_58776 * 16.0)); double h4_58778 = (6.0 + (2.0 * num(({ const Value t132221[] = {get(i_58772, NM(72), SITE(88845)), Value(e_58776)}; call(G.hash_29, undefined, t132221, uint32_t(2)); }))));
(void)({ const Value t132222 = P14_58774; ({ const Value t132223[] = {Value(a2_58777), Value((-3.0)), Value(16.0), Value((h4_58778 + 3.0)), element(q2_58775, Jmod(e_58776, 3.0))}; invoke(t132222, NM(204), SITE(88846), t132223, uint32_t(5)); }); });
(void)({ const Value t132224 = P14_58774; ({ const Value t132225[] = {Value((a2_58777 - 0.3)), Value(h4_58778), Value(16.6), Value(0.8), listed({Value(176.0), Value(132.0), Value(100.0)})}; invoke(t132224, NM(204), SITE(88847), t132225, uint32_t(5)); }); });
(void)({ const Value t132226 = P14_58774; ({ const Value t132227[] = {Value((a2_58777 + 1.4)), Value(0.8), Value(3.0), Value(1.0), Value(4.6), Value(0.0), Value(3.6), Value(2.6), ({ Value t132228 = get(i_58772, NM(72), SITE(88848)); add(t132228, Value(e_58776)); }), made(SHAPE(405), {Value(1.0), Value(0.8)})}; invoke(t132226, NM(214), SITE(88849), t132227, uint32_t(10)); }); });
(void)({ const Value t132229 = P14_58774; ({ const Value t132230[] = {({ Value t132232 = listed({TX(7124), TX(7125), TX(7126), TX(1937), TX(7127), TX(7128)}); element(t132232, Jmod(num(({ double t132231 = e_58776; add(Value(t132231), get(i_58772, NM(72), SITE(88850))); })), 6.0)); }), Value((a2_58777 + 8.0)), Value((h4_58778 - 1.7)), Value(1.3), listed({Value(120.0), Value(60.0), Value(50.0)})}; invoke(t132229, NM(60), SITE(88851), t132230, uint32_t(5)); }); });
}
} }
(void)({ const Value t132233 = P14_58774; ({ const Value t132234[] = {Value((-6.0)), Value((-3.0)), Value(9.0), Value(15.0), listed({Value(214.0), Value(176.0), Value(136.0)})}; invoke(t132233, NM(204), SITE(88852), t132234, uint32_t(5)); }); });
(void)({ const Value t132235 = P14_58774; ({ const Value t132236[] = {listed({listed({Value((-7.0)), Value(12.0)}), listed({Value((-1.5)), Value(15.6)}), listed({Value(4.0), Value(12.0)})}), ({ const Value t132237 = P14_58774; ({ const Value t132238[] = {listed({Value(172.0), Value(104.0), Value(80.0)})}; invoke(t132237, NM(209), SITE(88853), t132238, uint32_t(1)); }); })}; invoke(t132235, NM(203), SITE(88854), t132236, uint32_t(2)); }); });
for (Walk t132239(listed({listed({Value((-34.0)), TX(1913), TX(1820)}), listed({Value((-27.0)), TX(1816), TX(341), Value((-1.0))}), listed({Value((-14.0)), TX(1267), TX(6630)}), listed({Value(8.0), TX(927), TX(344)}), listed({Value(16.0), TX(1913), TX(1817), Value((-1.0))}), listed({Value(30.0), TX(1816), TX(6059)})})); t132239.next();) { const Value t132240 = listOf(t132239.now()); Value d_58779 = element(t132240, 0.0); Value k_58780 = element(t132240, 1.0); Value paint4_58781 = element(t132240, 2.0); Value dir_58782 = element(t132240, 3.0);
(void)({ const Value t132241 = K_58771; ({ const Value t132242[] = {made(SHAPE(415), {k_58780, add(get(i_58772, NM(81), SITE(88855)), d_58779), ({ const Value t132243 = dir_58782; truthy(t132243) ? t132243 : Value(1.0); }), Value(0.0), Value(4.7), paint4_58781, Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_58772, NM(74), SITE(88856))) - 1.0)), Value(function(w9411, "", 1, {K_58771, i_58772}, 2))}; invoke(t132241, NM(1442), SITE(88857), t132242, uint32_t(3)); }); });
}
for (Walk t132244(listed({Value((-44.0)), Value((-20.0)), Value(22.0), Value(44.0)})); t132244.next();) { Value a2_58784 = t132244.now();
(void)({ const Value t132245[] = {P14_58774, a2_58784, Value((-2.7)), Value(9.0), Value(double(i32(num(a2_58784)) & i32(15.0)))}; call(G.palm_1452, undefined, t132245, uint32_t(5)); });
}
return undefined;
}
// many2 64192
Value w9454(const Call& c) { (void)c;     Value l_58961 = c[0]; Value wood4_58962 = c[1]; 
return ({ const Value t132629 = global(NM(2), SITE(89114)); ({ const Value t132630[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(1558), {l_58961, wood4_58962})}; invoke(t132629, NM(400), SITE(89115), t132630, uint32_t(2)); }); });
}
// mopane 64404
Value w9506(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t132922[] = {Value(6.0), G.mopane_1809}; call(G.set5_1792, undefined, t132922, uint32_t(2)); });
}
// window2 64433
Value w9516(const Call& c) { Globals& G = *now_; (void)c;     Value K_59210 = c[0]; Value P14_59211 = c[1]; Value x_59212 = c[2]; Value y_59213 = c[3]; Value w_59214 = c[4]; Value h4_59215 = c[5]; Value col_59216 = c[6]; Value s2_59217 = c[7]; Value lit6_59218 = c[8]; Value line8_59219 = c[9]; 
(void)({ const Value t132942 = P14_59211; ({ const Value t132943[] = {x_59212, y_59213, w_59214, h4_59215, col_59216, line8_59219}; invoke(t132942, NM(204), SITE(89179), t132943, uint32_t(6)); }); });
double a2_59220 = (less(lit6_59218, Value(0.0), 1) ? (num(lit6_59218) * num(({ const Value t132944 = get(K_59210, NM(190), SITE(89180)); ({ const Value t132945[] = {({ const Value t132946[] = {s2_59217, Value(773.0)}; call(G.hash_29, undefined, t132946, uint32_t(2)); }), ({ const Value t132947[] = {s2_59217, Value(774.0)}; call(G.hash_29, undefined, t132947, uint32_t(2)); })}; invoke(t132944, NM(231), SITE(89181), t132945, uint32_t(2)); }); }))) : 0.0);
if ((a2_59220 > 0.01)) {
(void)({ const Value t132948 = P14_59211; ({ const Value t132949[] = {x_59212, y_59213, w_59214, h4_59215, ({ const Value t132950 = K_59210; ({ const Value t132951[] = {G.WARM9_1825, Value((0.92 * a2_59220))}; invoke(t132950, NM(188), SITE(89182), t132951, uint32_t(2)); }); }), Value(false)}; invoke(t132948, NM(204), SITE(89183), t132949, uint32_t(6)); }); });
}
return undefined;
}
// panes3 64594
Value w9523(const Call& c) { (void)c;     Value a2_59245 = c[0]; Value b_59246 = c[1]; Value n3_59247 = c[2]; Value y02_59248 = c[3]; Value y12_59249 = c[4]; Value t132994 = c[5]; if (t132994.undef()) t132994 = Value(0.08); Value gap3_59250 = t132994; 
Value t_59251 = TX(26);
double w_59252 = (({ double t132995 = (num(b_59246) - num(a2_59245)); (t132995 - (num(gap3_59250) * (num(n3_59247) - 1.0))); }) / num(n3_59247));
{ double i_59253 = 0.0;
for (; less(Value(i_59253), n3_59247, 0); (i_59253 = (i_59253 + 1.0))) {
{
Value x_59254 = add(a2_59245, Value(({ double t132997 = i_59253; (t132997 * num(add(Value(w_59252), gap3_59250))); })));
(void)(t_59251 = ({ Value t133002 = t_59251; add(t133002, glue({TX(2295), ({ const Value t132998 = x_59254; ({ const Value t132999[] = {Value(2.0)}; invoke(t132998, NM(145), SITE(89206), t132999, uint32_t(1)); }); }), TX(183), y02_59248, TX(2390), y12_59249, TX(1748), ({ const Value t133000 = add(x_59254, Value(w_59252)); ({ const Value t133001[] = {Value(2.0)}; invoke(t133000, NM(145), SITE(89207), t133001, uint32_t(1)); }); }), TX(2390), y02_59248, TX(3404)})); }));
}
} }
return t_59251;
}
// busstop 64946
Value w9591(const Call& c) { Globals& G = *now_; (void)c;     Value K_59554 = c[0]; Value q2_59555 = c[1]; Value T4_59556 = c[2]; 
Value P14_59557 = ({ const Value t133514[] = {K_59554, q2_59555, T4_59556}; call(G.straight2_1836, undefined, t133514, uint32_t(3)); });
(void)({ const Value t133515[] = {K_59554, P14_59557, Value(0.0), Value(3.4), Value(2.3), ({ const Value t133516 = T4_59556; ({ const Value t133517[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; invoke(t133516, NM(134), SITE(89507), t133517, uint32_t(1)); }); })}; call(G.shade4_1846, undefined, t133515, uint32_t(6)); });
(void)({ const Value t133518 = P14_59557; ({ const Value t133519[] = {Value((-1.3)), Value(0.42), Value(2.6), Value(0.08), ({ const Value t133520 = T4_59556; ({ const Value t133521[] = {listed({Value(134.0), Value(104.0), Value(80.0)})}; invoke(t133520, NM(134), SITE(89508), t133521, uint32_t(1)); }); })}; invoke(t133518, NM(204), SITE(89509), t133519, uint32_t(5)); }); });
{ double j_59558 = 0.0;
for (; ({ double t133524 = j_59558; less(Value(t133524), ({ const Value t133523[] = {T4_59556, Value(1.0), Value(2.0), Value(4.0)}; call(G.some_1837, undefined, t133523, uint32_t(4)); }), 0); }); (j_59558 = (j_59558 + 1.0))) {
if ((j_59558 < 2.0)) { (void)({ const Value t133525 = K_59554; ({ const Value t133526[] = {Value(({ double t133527 = (num(get(q2_59555, NM(81), SITE(89510))) - 0.9); (t133527 + (j_59558 * 1.1)); })), get(q2_59555, NM(74), SITE(89511)), ({ Obj* t133528 = object(2); copyInto(t133528, ({ const Value t133529 = K_59554; ({ const Value t133530[] = {({ Value t133531 = get(q2_59555, NM(78), SITE(89512)); add(t133531, Value(j_59558)); })}; invoke(t133529, NM(323), SITE(89513), t133530, uint32_t(1)); }); })); t133528->put(NM(84), TX(847)); Value{t133528}; })}; invoke(t133525, NM(96), SITE(89514), t133526, uint32_t(3)); }); });
 } else { if ((j_59558 == 2.0)) { (void)({ Value t133533 = add(get(q2_59555, NM(81), SITE(89515)), Value(2.3)); Value t133534 = get(q2_59555, NM(74), SITE(89516)); Value t133535 = ({ Value t133532 = get(q2_59555, NM(78), SITE(89517)); add(t133532, Value(j_59558)); }); f2462(K_59554, t133533, t133534, t133535, made(SHAPE(171), {Value(1.0)})); });
 } else { (void)({ const Value t133536 = K_59554; ({ const Value t133537[] = {Value((num(get(q2_59555, NM(81), SITE(89518))) - 2.4)), get(q2_59555, NM(74), SITE(89519)), ({ Obj* t133538 = object(2); copyInto(t133538, ({ const Value t133539 = K_59554; ({ const Value t133540[] = {({ Value t133541 = get(q2_59555, NM(78), SITE(89520)); add(t133541, Value(j_59558)); })}; invoke(t133539, NM(323), SITE(89521), t133540, uint32_t(1)); }); })); t133538->put(NM(84), ((std::sin((num(get(K_59554, NM(94), SITE(89522))) * 0.4)) > 0.4) ? TX(46) : TX(48))); Value{t133538}; })}; invoke(t133536, NM(96), SITE(89523), t133537, uint32_t(3)); }); });
 }
 }
} }
if (((std::fabs(({ Value t133542 = get(q2_59555, NM(81), SITE(89524)); (num(t133542) - num(get(K_59554, NM(81), SITE(89525)))); })) < 60.0) && less(({ const Value t133543 = T4_59556; ({ const Value t133544[] = {Value(5.0)}; invoke(t133543, NM(97), SITE(89526), t133544, uint32_t(1)); }); }), Value(0.5), 0))) {
(void)({ const Value t133545 = K_59554; ({ const Value t133546[] = {add(get(q2_59555, NM(81), SITE(89527)), Value(3.2)), Value((num(get(q2_59555, NM(74), SITE(89528))) - 0.4)), ({ Obj* t133547 = object(2); copyInto(t133547, ({ const Value t133548 = K_59554; ({ const Value t133549[] = {add(get(q2_59555, NM(78), SITE(89529)), Value(8.0))}; invoke(t133548, NM(323), SITE(89530), t133549, uint32_t(1)); }); })); t133547->put(NM(84), TX(940)); Value{t133547}; })}; invoke(t133545, NM(96), SITE(89531), t133546, uint32_t(3)); }); });
}
(void)({ const Value t133550 = P14_59557; ({ const Value t133551[] = {Value(2.7), Value(0.0), Value(0.7), Value(0.45), ({ const Value t133552 = T4_59556; ({ const Value t133553[] = {listed({Value(70.0), Value(92.0), Value(130.0)})}; invoke(t133552, NM(134), SITE(89532), t133553, uint32_t(1)); }); })}; invoke(t133550, NM(204), SITE(89533), t133551, uint32_t(5)); }); });
return undefined;
}
// baobab 65404
Value w9647(const Call& c) { Globals& G = *now_; (void)c;     Value K_59861 = c[0]; Value i_59862 = c[1]; Value T4_59863 = c[2]; 
if (!truthy(({ const Value t134480[] = {K_59861, i_59862, Value((-14.0)), Value(14.0)}; call(G.wide2_1857, undefined, t134480, uint32_t(4)); }))) {
return undefined;
}
Value P14_59864 = ({ const Value t134481[] = {K_59861, i_59862, T4_59863}; call(G.at5_1856, undefined, t134481, uint32_t(3)); }); double h4_59865 = (11.0 + (4.0 * num(({ const Value t134482 = T4_59863; ({ const Value t134483[] = {Value(1.0)}; invoke(t134482, NM(97), SITE(90130), t134483, uint32_t(1)); }); })))); double w_59866 = (2.1 + (0.8 * num(({ const Value t134484 = T4_59863; ({ const Value t134485[] = {Value(2.0)}; invoke(t134484, NM(97), SITE(90131), t134485, uint32_t(1)); }); })))); Value bark2_59867 = ({ const Value t134486 = T4_59863; ({ const Value t134487[] = {listed({Value(164.0), Value(132.0), Value(114.0)})}; invoke(t134486, NM(197), SITE(90132), t134487, uint32_t(1)); }); }); Value ends4_59869 = Value(array());
(void)({ Value t134489; t134489 = ({ const Value t134490 = T4_59863; const Value t134491 = get(t134490, NM(281), SITE(90133)); if (t134491.none()) goto L134488; ({ const Value t134492[] = {({ const Value t134493 = P14_59864; ({ const Value t134494[] = {Value(0.0)}; invoke(t134493, NM(76), SITE(90134), t134494, uint32_t(1)); }); }), ({ const Value t134495 = P14_59864; ({ const Value t134496[] = {Value(0.0)}; invoke(t134495, NM(198), SITE(90135), t134496, uint32_t(1)); }); }), Value(4.0)}; call(t134491, t134490, t134492, uint32_t(3)); }); }); L134488: t134489; });
for (Walk t134497(listed({Value((-1.05)), Value((-0.55)), Value((-0.12)), Value(0.34), Value(0.8), Value(1.15)})); t134497.next();) { Value a2_59880 = t134497.now();
(void)f9648(((num(a2_59880) * w_59866) * 0.62), (h4_59865 * 0.56), a2_59880, ((h4_59865 * 0.24) * (1.1 - (0.3 * std::fabs(num(a2_59880))))), 0.62, 2.0, P14_59864, bark2_59867, T4_59863, ends4_59869);
}
(void)({ const Value t134498 = P14_59864; ({ const Value t134499[] = {listed({listed({Value(((-w_59866) * 1.3)), Value(0.0)}), listed({Value((-w_59866)), Value((h4_59865 * 0.06))}), listed({Value(((-w_59866) * 0.92)), Value((h4_59865 * 0.2))}), listed({Value(((-w_59866) * 0.98)), Value((h4_59865 * 0.36))}), listed({Value(((-w_59866) * 0.8)), Value((h4_59865 * 0.5))}), listed({Value(((-w_59866) * 0.5)), Value((h4_59865 * 0.6))}), listed({Value(((-w_59866) * 0.16)), Value((h4_59865 * 0.57))}), listed({Value((w_59866 * 0.2)), Value((h4_59865 * 0.61))}), listed({Value((w_59866 * 0.58)), Value((h4_59865 * 0.57))}), listed({Value((w_59866 * 0.84)), Value((h4_59865 * 0.48))}), listed({Value((w_59866 * 1.02)), Value((h4_59865 * 0.33))}), listed({Value((w_59866 * 0.94)), Value((h4_59865 * 0.16))}), listed({Value((w_59866 * 1.04)), Value((h4_59865 * 0.05))}), listed({Value((w_59866 * 1.36)), Value(0.0)})}), bark2_59867}; invoke(t134498, NM(203), SITE(90136), t134499, uint32_t(2)); }); });
(void)({ const Value t134500 = P14_59864; ({ const Value t134501[] = {listed({listed({Value((w_59866 * 0.3)), Value(0.0)}), listed({Value((w_59866 * 0.42)), Value((h4_59865 * 0.3))}), listed({Value((w_59866 * 0.34)), Value((h4_59865 * 0.59))}), listed({Value((w_59866 * 0.58)), Value((h4_59865 * 0.57))}), listed({Value((w_59866 * 0.84)), Value((h4_59865 * 0.48))}), listed({Value((w_59866 * 1.02)), Value((h4_59865 * 0.33))}), listed({Value((w_59866 * 0.94)), Value((h4_59865 * 0.16))}), listed({Value((w_59866 * 1.04)), Value((h4_59865 * 0.05))}), listed({Value((w_59866 * 1.36)), Value(0.0)})}), ({ const Value t134502 = K_59861; ({ const Value t134503[] = {G.BLACK8_1826, Value(0.14)}; invoke(t134502, NM(188), SITE(90137), t134503, uint32_t(2)); }); }), Value(false)}; invoke(t134500, NM(203), SITE(90138), t134501, uint32_t(3)); }); });
if (less(get(P14_59864, NM(191), SITE(90139)), Value(3.0), 1)) {
(void)({ const Value t134504 = P14_59864; ({ const Value t134505[] = {({ const Value t134506 = listed({Value((-0.7)), Value((-0.35)), Value(0.05), Value(0.5)}); ({ const Value t134507[] = {Value(function(w9649, "", 1, {Value(w_59866), Value(h4_59865)}, 2))}; invoke(t134506, NM(41), SITE(90140), t134507, uint32_t(1)); }); }), ({ const Value t134508 = K_59861; ({ const Value t134509[] = {G.BLACK8_1826, Value(0.2)}; invoke(t134508, NM(188), SITE(90141), t134509, uint32_t(2)); }); }), Value(0.8)}; invoke(t134504, NM(205), SITE(90142), t134505, uint32_t(3)); }); });
}
Value g_59870 = ({ const Value t134510[] = {K_59861}; call(G.green_1866, undefined, t134510, uint32_t(1)); });
if (less(g_59870, Value(0.15), 1)) {
{
for (Walk t134511(ends4_59869); t134511.next();) { const Value t134512 = listOf(t134511.now()); Value a2_59882 = element(t134512, 0.0); Value b_59883 = element(t134512, 1.0);
if (less(b_59883, Value((h4_59865 * 0.74)), 1)) {
{
(void)({ const Value t134513 = P14_59864; ({ const Value t134514[] = {listed({listed({Value((num(a2_59882) - 1.1)), b_59883}), listed({Value((num(a2_59882) - 0.7)), add(b_59883, Value(0.7))}), listed({a2_59882, add(b_59883, Value(0.9))}), listed({add(a2_59882, Value(0.8)), add(b_59883, Value(0.6))}), listed({add(a2_59882, Value(1.1)), b_59883}), listed({a2_59882, Value((num(b_59883) - 0.3))})}), ({ const Value t134515 = T4_59863; ({ const Value t134516[] = {listed({Value(112.0), Value(138.0), Value(74.0)}), Value((0.9 * num(g_59870)))}; invoke(t134515, NM(197), SITE(90143), t134516, uint32_t(2)); }); }), Value(false)}; invoke(t134513, NM(203), SITE(90144), t134514, uint32_t(3)); }); });
}
}
}
}
}
(void)({ const Value t134517 = K_59861; ({ const Value t134518[] = {Value((num(get(i_59862, NM(81), SITE(90145))) - 3.4)), Value((num(get(i_59862, NM(74), SITE(90146))) - 1.0)), ({ Obj* t134519 = object(3); copyInto(t134519, ({ const Value t134520 = K_59861; ({ const Value t134521[] = {Value(Jmod(num(get(i_59862, NM(72), SITE(90147))), 97.0))}; invoke(t134520, NM(323), SITE(90148), t134521, uint32_t(1)); }); })); t134519->put(NM(84), TX(847)); t134519->put(NM(512), TX(1833)); Value{t134519}; })}; invoke(t134517, NM(96), SITE(90149), t134518, uint32_t(3)); }); });
(void)({ const Value t134522 = K_59861; ({ const Value t134523[] = {Value((num(get(i_59862, NM(81), SITE(90150))) - 4.6)), Value((num(get(i_59862, NM(74), SITE(90151))) - 1.0)), ({ Obj* t134524 = object(4); copyInto(t134524, ({ const Value t134525 = K_59861; ({ const Value t134526[] = {Value(Jmod(num(get(i_59862, NM(72), SITE(90152))), 91.0))}; invoke(t134525, NM(323), SITE(90153), t134526, uint32_t(1)); }); })); t134524->put(NM(84), TX(847)); t134524->put(NM(512), TX(1833)); t134524->put(NM(85), Value(1.0)); Value{t134524}; })}; invoke(t134522, NM(96), SITE(90154), t134523, uint32_t(3)); }); });
return undefined;
}
// stool 68933
Value w9941(const Call& c) { (void)c;     Value P14_61491 = c[0]; Value a2_61492 = c[1]; Value q2_61493 = c[2]; 
(void)({ const Value t139273 = P14_61491; ({ const Value t139274[] = {listed({listed({Value((num(a2_61492) - 0.16)), Value(0.0)}), listed({Value((num(a2_61492) - 0.12)), Value(0.34)}), listed({add(a2_61492, Value(0.12)), Value(0.34)}), listed({add(a2_61492, Value(0.16)), Value(0.0)})}), q2_61493, Value(false)}; invoke(t139273, NM(203), SITE(93181), t139274, uint32_t(3)); }); });
(void)({ const Value t139275 = P14_61491; ({ const Value t139276[] = {Value((num(a2_61492) - 0.17)), Value(0.3), Value(0.34), Value(0.08), q2_61493, Value(false)}; invoke(t139275, NM(204), SITE(93182), t139276, uint32_t(6)); }); });
return undefined;
}
// pupils 69105
Value w9957(const Call& c) { Globals& G = *now_; (void)c;     Value K_61617 = c[0]; Value q2_61618 = c[1]; Value T4_61619 = c[2]; 
double dir_61620 = (less(({ const Value t139660 = T4_61619; ({ const Value t139661[] = {Value(3.0)}; invoke(t139660, NM(97), SITE(93452), t139661, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_61621 = (Jmod(({ double t139664 = (num(get(K_61617, NM(94), SITE(93453))) * 2.6); (t139664 + (num(({ const Value t139662 = T4_61619; ({ const Value t139663[] = {Value(1.0)}; invoke(t139662, NM(97), SITE(93454), t139663, uint32_t(1)); }); })) * 400.0)); }), 120.0) - 60.0); double n3_61622 = (3.0 + double(i32((num(({ const Value t139665 = T4_61619; ({ const Value t139666[] = {Value(2.0)}; invoke(t139665, NM(97), SITE(93455), t139666, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double k_61623 = double(i32((num(({ const Value t139667 = T4_61619; ({ const Value t139668[] = {Value(5.0)}; invoke(t139667, NM(97), SITE(93456), t139668, uint32_t(1)); }); })) * 7.0)) | i32(0.0));
{ double j_61624 = 0.0;
for (; (j_61624 < n3_61622); (j_61624 = (j_61624 + 1.0))) {
{
Value X_61625 = ({ Value t139672 = ({ Value t139670 = add(get(q2_61618, NM(81), SITE(93457)), Value((dir_61620 * u_61621))); add(t139670, Value((j_61624 * 2.3))); }); add(t139672, Value((0.4 * std::sin(({ double t139671 = (num(get(K_61617, NM(94), SITE(93458))) * 0.4); (t139671 + j_61624); }))))); }); Value z_61626 = ({ Value t139673 = get(q2_61618, NM(74), SITE(93459)); add(t139673, Value((double(i32(j_61624) & i32(1.0)) * 0.5))); });
(void)({ const Value t139674 = K_61617; ({ const Value t139675[] = {made(SHAPE(1624), {TX(1826), X_61625, Value(dir_61620), Value(2.6), Value(1.8), ({ Value t139676 = G.BIKES_1969; element(t139676, Jmod((k_61623 + j_61624), 7.0)); }), TX(6995), Value(u_61621), Value(1.0), Value(1.0)}), z_61626, get(get(K_61617, NM(90), SITE(93460)), NM(338), SITE(93461))}; invoke(t139674, NM(1442), SITE(93462), t139675, uint32_t(3)); }); });
const Value t139678 = listOf(({ const Value t139677[] = {K_61617, X_61625, z_61626}; call(G.foot4_1958, undefined, t139677, uint32_t(3)); })); Value x_61627 = element(t139678, 0.0); Value y_61628 = element(t139678, 1.0); Value m3_61629 = element(t139678, 2.0); Value P14_61630 = ({ const Value t139679[] = {K_61617, x_61627, y_61628, m3_61629, get(T4_61619, NM(196), SITE(93463)), Value(dir_61620)}; call(G.pen4_1916, undefined, t139679, uint32_t(6)); }); double fl_61631 = (0.1 * std::sin(({ double t139680 = (num(get(K_61617, NM(94), SITE(93464))) * 7.0); (t139680 + j_61624); })));
if (less(m3_61629, Value(4.0), 1)) {
{
(void)({ const Value t139681 = P14_61630; ({ const Value t139682[] = {listed({listed({Value((-0.46)), Value(1.0)}), listed({Value((-0.9)), Value((0.72 + fl_61631))}), listed({Value((-0.86)), Value((0.5 + fl_61631))}), listed({Value((-0.34)), Value(0.78)})}), ({ const Value t139683 = T4_61619; ({ const Value t139684[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t139683, NM(134), SITE(93465), t139684, uint32_t(1)); }); })}; invoke(t139681, NM(203), SITE(93466), t139682, uint32_t(2)); }); });
if ((Jmod(j_61624, 2.0) == 0.0)) {
(void)({ const Value t139685[] = {K_61617, add(x_61627, Value(((0.1 * num(m3_61629)) * dir_61620))), y_61628, m3_61629, Value(1.72), Value(0.24)}; call(G.cone4_1957, undefined, t139685, uint32_t(6)); });
}
}
}
}
} }
return undefined;
}
// buffalojam 69265
Value w9969(const Call& c) { Globals& G = *now_; (void)c;     Value K_61745 = c[0]; Value q2_61746 = c[1]; Value T4_61747 = c[2]; 
double dir_61748 = (less(({ const Value t140011 = T4_61747; ({ const Value t140012[] = {Value(1.0)}; invoke(t140011, NM(97), SITE(93691), t140012, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_61749 = (Jmod(({ double t140015 = (num(get(K_61745, NM(94), SITE(93692))) * 0.7); (t140015 + (num(({ const Value t140013 = T4_61747; ({ const Value t140014[] = {Value(2.0)}; invoke(t140013, NM(97), SITE(93693), t140014, uint32_t(1)); }); })) * 50.0)); }), 60.0) - 22.0);
{ double j_61750 = 6.0;
for (; (j_61750 >= 0.0); (j_61750 = (j_61750 - 1.0))) {
(void)({ const Value t140017 = K_61745; ({ const Value t140018[] = {TX(1087), ({ Value t140022 = get(q2_61746, NM(81), SITE(93694)); add(t140022, Value((dir_61748 * ({ double t140021 = (u_61749 - (j_61750 * 2.7)); (t140021 + (0.5 * num(({ const Value t140019 = T4_61747; ({ const Value t140020[] = {Value((5.0 + j_61750))}; invoke(t140019, NM(97), SITE(93695), t140020, uint32_t(1)); }); })))); })))); }), Value(({ Value t140023 = get(q2_61746, NM(74), SITE(93696)); (num(t140023) - (0.5 * Jmod(j_61750, 2.0))); })), made(SHAPE(1630), {Value(dir_61748), Value(((u_61749 * 1.7) + (j_61750 * 1.3))), ((Jmod(j_61750, 4.0) == 3.0) ? TX(7296) : TX(7297)), Value(({ double t140024 = (num(get(K_61745, NM(94), SITE(93697))) * 1.5); (t140024 + j_61750); })), TX(7287)})}; invoke(t140017, NM(914), SITE(93698), t140018, uint32_t(4)); }); });
} }
(void)({ const Value t140025[] = {K_61745, add(get(q2_61746, NM(81), SITE(93699)), Value((dir_61748 * (u_61749 - 21.0)))), get(q2_61746, NM(74), SITE(93700)), get(q2_61746, NM(78), SITE(93701)), made(SHAPE(1631), {Value((num(get(K_61745, NM(94), SITE(93702))) * 3.0)), Value(dir_61748), Value(0.7), TX(915)})}; call(G.farmer_1959, undefined, t140025, uint32_t(5)); });
return undefined;
}
// function 71000
Value w10066(const Call& c) { (void)c;     Value __62449 = c[0]; Value e_62450 = c[1]; 
return listed({listed({Value(((-19.0) + (num(e_62450) * 2.92))), Value(0.0)}), listed({Value(((-19.0) + (num(e_62450) * 2.92))), Value(2.6)})});
}
// boma 72320
Value w10163(const Call& c) { Globals& G = *now_; (void)c;     Value K_63168 = c[0]; Value i_63169 = c[1]; Value T4_63170 = c[2]; 
const Value t143996 = T4_63170; needObject(t143996); Value r_63171 = get(t143996, NM(97), SITE(96136)); Value P14_63172 = ({ const Value t143997[] = {K_63168, T4_63170}; call(G.P02_2024, undefined, t143997, uint32_t(2)); }); Value mud_63173 = ({ const Value t143998 = T4_63170; ({ const Value t143999[] = {listed({Value(150.0), Value(124.0), Value(100.0)})}; invoke(t143998, NM(197), SITE(96137), t143999, uint32_t(1)); }); });
{ double e_63176 = 0.0;
for (; (e_63176 < 5.0); (e_63176 = (e_63176 + 1.0))) {
{
double a2_63177 = ({ double t144002 = ((-24.0) + (e_63176 * 11.0)); (t144002 + (2.0 * num(({ const Value t144001[] = {Value(e_63176)}; call(r_63171, undefined, t144001, uint32_t(1)); })))); });
(void)({ const Value t144003 = P14_63172; ({ const Value t144004[] = {listed({listed({Value(a2_63177), Value(0.0)}), listed({Value(a2_63177), Value(1.2), Value((a2_63177 + 0.8)), Value(1.5)}), listed({Value((a2_63177 + 3.0)), Value(1.9), Value((a2_63177 + 5.6)), Value(1.5)}), listed({Value((a2_63177 + 6.4)), Value(1.2), Value((a2_63177 + 6.4)), Value(0.0)})}), mud_63173}; invoke(t144003, NM(456), SITE(96138), t144004, uint32_t(2)); }); });
(void)({ const Value t144005 = P14_63172; ({ const Value t144006[] = {listed({listed({Value((a2_63177 + 2.4)), Value(0.0)}), listed({Value((a2_63177 + 2.4)), Value(1.1)}), listed({Value((a2_63177 + 3.2)), Value(1.1)}), listed({Value((a2_63177 + 3.2)), Value(0.0)})}), ({ const Value t144007[] = {K_63168, Value(0.6)}; call(G.shade6_2026, undefined, t144007, uint32_t(2)); })}; invoke(t144005, NM(203), SITE(96139), t144006, uint32_t(2)); }); });
if (less(get(T4_63170, NM(191), SITE(96140)), Value(3.0), 1)) {
(void)({ const Value t144008 = P14_63172; ({ const Value t144009[] = {listed({listed({listed({Value((a2_63177 + 0.4)), Value(0.7)}), listed({Value((a2_63177 + 6.0)), Value(0.8)})}), listed({listed({Value((a2_63177 + 1.0)), Value(1.2)}), listed({Value((a2_63177 + 5.6)), Value(1.2)})})}), ({ const Value t144010[] = {K_63168, Value(0.12)}; call(G.shade6_2026, undefined, t144010, uint32_t(2)); }), Value(0.7)}; invoke(t144008, NM(205), SITE(96141), t144009, uint32_t(3)); }); });
}
}
} }
Value d_63174 = ({ const Value t144011[] = {K_63168, get(i_63169, NM(72), SITE(96142))}; call(G.day10_1819, undefined, t144011, uint32_t(2)); }); Value l_63175 = Value(array());
{ double e_63178 = 0.0;
for (; (e_63178 < 5.0); (e_63178 = (e_63178 + 1.0))) {
(void)({ const Value t144013 = K_63168; ({ const Value t144014[] = {((e_63178 == 3.0) ? TX(677) : TX(1139)), Value(({ double t144015 = (num(get(i_63169, NM(81), SITE(96143))) - 14.0); (t144015 + (e_63178 * 6.4)); })), Value((num(get(i_63169, NM(74), SITE(96144))) - 1.0)), made(SHAPE(1641), {Value((truthy(double(i32(e_63178) & i32(1.0))) ? 1.0 : (-1.0))), Value((truthy(double(i32(e_63178) & i32(1.0))) ? 0.8 : 0.0)), ({ Value t144016 = get(K_63168, NM(94), SITE(96145)); add(t144016, Value(e_63178)); }), TX(6647), Value(double(i32(e_63178) & i32(3.0)))})}; invoke(t144013, NM(914), SITE(96146), t144014, uint32_t(4)); }); });
} }
{ double e_63179 = 0.0;
for (; (e_63179 < 40.0); (e_63179 = (e_63179 + 1.0))) {
{
double a2_63180 = ((-31.0) + (e_63179 * 1.6));
(void)({ const Value t144018 = l_63175; ({ const Value t144019[] = {listed({listed({Value(a2_63180), Value(0.0)}), listed({Value((a2_63180 + (1.3 * (num(({ const Value t144020[] = {get(i_63169, NM(72), SITE(96147)), Value(e_63179)}; call(G.hash_29, undefined, t144020, uint32_t(2)); })) - 0.3)))), Value((1.1 + (0.5 * num(({ const Value t144021[] = {Value(e_63179), get(i_63169, NM(72), SITE(96148))}; call(G.hash_29, undefined, t144021, uint32_t(2)); })))))})}), listed({listed({Value((a2_63180 + 0.6)), Value(0.0)}), listed({Value((a2_63180 - 0.5)), Value(0.9)})})}; invoke(t144018, NM(5), SITE(96149), t144019, uint32_t(2)); }); });
}
} }
(void)({ const Value t144022 = P14_63172; ({ const Value t144023[] = {l_63175, ({ const Value t144024 = T4_63170; ({ const Value t144025[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; invoke(t144024, NM(197), SITE(96150), t144025, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T4_63170, NM(191), SITE(96151))))))}; invoke(t144022, NM(205), SITE(96152), t144023, uint32_t(3)); }); });
(void)({ const Value t144026[] = {K_63168, d_63174, Value(function(w10164, "", 0, {K_63168, i_63169}, 2))}; call(G.show_1821, undefined, t144026, uint32_t(3)); });
if (less(get(get(K_63168, NM(190), SITE(96153)), NM(179), SITE(96154)), Value(0.01), 1)) {
(void)({ const Value t144027[] = {K_63168, Value((1.0 - num(d_63174))), Value(function(w10165, "", 0, {K_63168, P14_63172}, 2))}; call(G.show_1821, undefined, t144027, uint32_t(3)); });
}
return undefined;
}
// goattree 72863
Value w10220(const Call& c) { Globals& G = *now_; (void)c;     Value K_63568 = c[0]; Value q2_63569 = c[1]; Value T4_63570 = c[2]; 
Value f3_63571 = get(T4_63570, NM(134), SITE(96879)); double h4_63572 = 5.4; Value P14_63573 = ({ const Value t145259[] = {K_63568, get(T4_63570, NM(0), SITE(96880)), get(T4_63570, NM(33), SITE(96881)), get(T4_63570, NM(191), SITE(96882)), get(T4_63570, NM(196), SITE(96883))}; call(G.pen4_1916, undefined, t145259, uint32_t(5)); });
(void)({ const Value t145260 = T4_63570; ({ const Value t145261[] = {get(T4_63570, NM(0), SITE(96884)), get(T4_63570, NM(33), SITE(96885)), Value(3.0)}; invoke(t145260, NM(281), SITE(96886), t145261, uint32_t(3)); }); });
(void)({ Value t145262 = get(q2_63569, NM(81), SITE(96887)); Value t145263 = get(q2_63569, NM(74), SITE(96888)); Value t145264 = get(q2_63569, NM(78), SITE(96889)); Value t145265 = listed({Value(122.0), Value(104.0), Value(86.0)}); f2458(K_63568, TX(7217), t145262, t145263, Value((h4_63572 * 1.15)), t145264, f3_63571, t145265, get(T4_63570, NM(33), SITE(96890))); });
(void)({ const Value t145266 = P14_63573; ({ const Value t145267[] = {listed({listed({listed({Value((-0.1)), Value(0.0)}), listed({Value(0.1), Value(1.8)}), listed({Value((-1.6)), Value(3.2)})}), listed({listed({Value(0.1), Value(1.8)}), listed({Value(1.7), Value(3.4)})}), listed({listed({Value((-1.6)), Value(3.2)}), listed({Value((-2.6)), Value(3.4)})}), listed({listed({Value(1.7), Value(3.4)}), listed({Value(2.8), Value(3.6)})})}), ({ const Value t145268[] = {listed({Value(122.0), Value(104.0), Value(86.0)})}; call(f3_63571, undefined, t145268, uint32_t(1)); }), Value(Jmax(1.6, (0.22 * num(get(T4_63570, NM(191), SITE(96891))))))}; invoke(t145266, NM(205), SITE(96892), t145267, uint32_t(3)); }); });

const Value t145269 = K_63568; needObject(t145269); Value c2_63575 = get(t145269, NM(99), SITE(96893));
(void)({ const Value t145270 = listed({listed({Value((-2.2)), Value(3.4), Value(0.74)}), listed({Value((-0.7)), Value(2.9), Value(0.74)}), listed({Value(0.8), Value(3.0), Value(0.7)}), listed({Value(2.3), Value(3.7), Value(0.72)}), listed({Value(0.2), Value(4.7), Value(0.66)})}); ({ const Value t145271[] = {Value(function(w10222, "", 2, {c2_63575, T4_63570, K_63568, q2_63569}, 2))}; invoke(t145270, NM(12), SITE(96894), t145271, uint32_t(1)); }); });
(void)f10221(Value((-3.4)), Value(0.0), Value(0.8), Value(5.0), K_63568, q2_63569);
(void)({ const Value t145272 = K_63568; ({ const Value t145273[] = {add(get(q2_63569, NM(81), SITE(96895)), Value(4.0)), get(q2_63569, NM(74), SITE(96896)), ({ Obj* t145274 = object(4); copyInto(t145274, ({ const Value t145275 = K_63568; ({ const Value t145276[] = {get(q2_63569, NM(78), SITE(96897))}; invoke(t145275, NM(323), SITE(96898), t145276, uint32_t(1)); }); })); t145274->put(NM(84), TX(847)); t145274->put(NM(512), TX(1833)); t145274->put(NM(85), Value((-1.0))); Value{t145274}; })}; invoke(t145272, NM(96), SITE(96899), t145273, uint32_t(3)); }); });
return undefined;
}
// steep 74853
Value w10388(const Call& c) { Globals& G = *now_; (void)c;     Value X_64161 = c[0]; Value z_64162 = c[1]; Value base9_64163 = c[2]; Value k_64164 = c[3]; Value sd_64165 = c[4]; 
Value n3_64166 = ({ const Value t146573[] = {sd_64165, k_64164, X_64161, Value(((num(z_64162) * 0.42) + 230.0)), Value(((num(z_64162) * 0.15) + 70.0)), Value(((num(z_64162) * 0.05) + 22.0))}; call(G.N3_2123, undefined, t146573, uint32_t(6)); }); double off3_64167 = Jmax(0.0, (num(z_64162) - 38.0)); double s2_64168 = std::tanh(((num(({ const Value t146574[] = {sd_64165, Value(610.0), Value((num(X_64161) / 3000.0))}; call(G.noise_30, undefined, t146574, uint32_t(3)); })) * 1.9) + 0.35)); Value r_64169 = ({ const Value t146575[] = {sd_64165, add(k_64164, Value(100.0)), X_64161, Value(((num(z_64162) * 0.3) + 700.0))}; call(G.ridge4_2124, undefined, t146575, uint32_t(4)); });
if (less(z_64162, Value(60.0), 0)) {
return add(base9_64163, Value(((off3_64167 * 0.1) * s2_64168)));
}
Value near11_64170 = ({ Value t146577 = add(base9_64163, Value(((s2_64168 > 0.0) ? (((Jmin(off3_64167, 1300.0) * 0.28) * s2_64168) * (0.75 + (0.6 * num(n3_64166)))) : ((Jmax(((-off3_64167) * 0.34), (-170.0)) * (-s2_64168)) + ((Jmax(0.0, (off3_64167 - 700.0)) * 0.2) * num(({ const Value t146576[] = {Value((-s2_64168)), Value(0.0), Value(0.4)}; call(G.ease_28, undefined, t146576, uint32_t(3)); }))))))); add(t146577, Value(((off3_64167 * 0.03) * num(n3_64166)))); });
return ({ const Value t146578[] = {near11_64170, ({ Value t146581 = ({ Value t146580 = ({ Value t146579 = add(base9_64163, Value(260.0)); add(t146579, Value((less(z_64162, Value(9000.0), 1) ? 420.0 : 0.0))); }); add(t146580, Value(((700.0 * num(r_64169)) * num(r_64169)))); }); add(t146581, Value((260.0 * num(n3_64166)))); }), ({ const Value t146582[] = {Value(std::log(num(z_64162))), Value(std::log(1100.0)), Value(std::log(7000.0))}; call(G.ease_28, undefined, t146582, uint32_t(3)); })}; call(G.mix_26, undefined, t146578, uint32_t(3)); });
}
// swim 75730
Value w10435(const Call& c) { Globals& G = *now_; (void)c;     Value K_64287 = c[0]; Value X_64288 = c[1]; Value z_64289 = c[2]; Value seed2_64290 = c[3]; Value t146722 = c[4]; if (t146722.undef()) t146722 = Value(object()); Value o_64291 = t146722; 
const Value t146724 = listOf(({ const Value t146723[] = {K_64287, X_64288, z_64289}; call(G.foot4_1958, undefined, t146723, uint32_t(3)); })); Value x_64292 = element(t146724, 0.0); Value y_64293 = element(t146724, 1.0); Value m3_64294 = element(t146724, 2.0); double S37_64295 = Jmod(double(u32(num(seed2_64290)) >> (u32(0.0) & 31)), 64.0); double girl_64296 = double(i32(double(i32(S37_64295) >> (u32(2.0) & 31))) & i32(1.0)); Value skin2_64297 = element(listed({TX(7433), TX(7434), TX(7435), TX(7436)}), double(i32(S37_64295) & i32(3.0))); Value col_64298 = element(listed({TX(7437), TX(7438), TX(7439), TX(6242), TX(7440), TX(7441)}), Jmod(S37_64295, 6.0)); Value f3_64299 = ({ const Value t146725[] = {K_64287}; call(G.near6_1913, undefined, t146725, uint32_t(1)); });
if (((less(x_64292, Value((num(get(get(K_64287, NM(204), SITE(97731)), NM(0), SITE(97732))) - 30.0)), 0) || less(x_64292, add(get(K_64287, NM(264), SITE(97733)), Value(30.0)), 1)) || less(get(get(K_64287, NM(91), SITE(97734)), NM(69), SITE(97735)), Value(0.25), 1))) {
return undefined;
}
const Value t146726 = K_64287; needObject(t146726); Value c2_64300 = get(t146726, NM(99), SITE(97736));
(void)({ const Value t146727 = c2_64300; invoke(t146727, NM(54), SITE(97737), nullptr, uint32_t(0)); });
if (less(get(get(K_64287, NM(190), SITE(97738)), NM(222), SITE(97739)), Value(0.05), 1)) {
{
(void)({ const Value t146730 = ({ const Value t146728 = K_64287; ({ const Value t146729[] = {G.BLACK13_2144, Value((0.28 * num(get(get(K_64287, NM(190), SITE(97740)), NM(222), SITE(97741)))))}; invoke(t146728, NM(188), SITE(97742), t146729, uint32_t(2)); }); }); set(c2_64300, NM(49), t146730, SITE(97743)); t146730; });
(void)({ const Value t146731 = c2_64300; invoke(t146731, NM(132), SITE(97744), nullptr, uint32_t(0)); });
(void)({ const Value t146732 = c2_64300; ({ const Value t146733[] = {x_64292, y_64293, Value((0.35 * num(m3_64294))), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU39_2141)}; invoke(t146732, NM(133), SITE(97745), t146733, uint32_t(7)); }); });
(void)({ const Value t146734 = c2_64300; invoke(t146734, NM(134), SITE(97746), nullptr, uint32_t(0)); });
}
}
(void)f465(c2_64300, x_64292, y_64293, m3_64294, ({ Obj* t146735 = object(12); copyInto(t146735, ({ const Value t146736 = K_64287; ({ const Value t146737[] = {Value(S37_64295)}; invoke(t146736, NM(323), SITE(97747), t146737, uint32_t(1)); }); })); t146735->put(NM(105), skin2_64297); t146735->put(NM(240), Value(1.0)); t146735->put(NM(113), Value(1.0)); t146735->put(NM(102), (truthy(girl_64296) ? col_64298 : skin2_64297)); t146735->put(NM(103), col_64298); t146735->put(NM(123), Value(girl_64296)); t146735->put(NM(106), skin2_64297); t146735->put(NM(94), get(K_64287, NM(94), SITE(97748))); t146735->put(NM(255), Value(function(w10436, "tint", 1, {f3_64299, K_64287}, 2))); t146735->put(NM(195), ({ const Value t146738 = K_64287; ({ const Value t146739[] = {get(K_64287, NM(195), SITE(97749)), Value(0.7)}; invoke(t146738, NM(188), SITE(97750), t146739, uint32_t(2)); }); })); copyInto(t146735, o_64291); Value{t146735}; }));
(void)({ const Value t146740 = c2_64300; invoke(t146740, NM(61), SITE(97751), nullptr, uint32_t(0)); });
return undefined;
}
// villa 76593
Value w10495(const Call& c) { Globals& G = *now_; (void)c;     Value K_64686 = c[0]; Value i_64687 = c[1]; Value T4_64688 = c[2]; 
Value P14_64689 = ({ const Value t147703[] = {K_64686, i_64687, T4_64688}; call(G.begin_2153, undefined, t147703, uint32_t(3)); }); Value mat5_64690 = ({ const Value t147704[] = {K_64686}; call(G.near6_1913, undefined, t147704, uint32_t(1)); }); Value q2_64691 = ({ const Value t147705[] = {listed({Value(232.0), Value(210.0), Value(176.0)})}; call(mat5_64690, undefined, t147705, uint32_t(1)); }); Value tile_64692 = ({ const Value t147706[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_64690, undefined, t147706, uint32_t(1)); }); Value dark4_64693 = ({ const Value t147707 = K_64686; ({ const Value t147708[] = {({ const Value t147709 = K_64686; ({ const Value t147710[] = {({ const Value t147711 = get(K_64686, NM(190), SITE(98279)); ({ const Value t147712[] = {listed({Value(74.0), Value(62.0), Value(54.0)})}; invoke(t147711, NM(229), SITE(98280), t147712, uint32_t(1)); }); }), G.WARM14_2143, Value((0.8 * num(({ const Value t147713 = get(K_64686, NM(190), SITE(98281)); ({ const Value t147714[] = {Value(0.4), Value(0.5)}; invoke(t147713, NM(231), SITE(98282), t147714, uint32_t(2)); }); }))))}; invoke(t147709, NM(189), SITE(98283), t147710, uint32_t(3)); }); })}; invoke(t147707, NM(188), SITE(98284), t147708, uint32_t(1)); }); });
(void)({ const Value t147715 = P14_64689; ({ const Value t147716[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(8.0), q2_64691}; invoke(t147715, NM(204), SITE(98285), t147716, uint32_t(5)); }); });
(void)({ const Value t147717 = P14_64689; ({ const Value t147718[] = {listed({listed({Value((-14.0)), Value(7.8)}), listed({Value((-12.4)), Value(9.8)}), listed({Value(12.4), Value(9.8)}), listed({Value(14.0), Value(7.8)})}), tile_64692}; invoke(t147717, NM(203), SITE(98286), t147718, uint32_t(2)); }); });
(void)({ const Value t147719 = P14_64689; ({ const Value t147720[] = {Value(6.0), Value(0.0), Value(6.4), Value(13.0), q2_64691}; invoke(t147719, NM(204), SITE(98287), t147720, uint32_t(5)); }); });
(void)({ const Value t147721 = P14_64689; ({ const Value t147722[] = {listed({listed({Value(5.2), Value(12.8)}), listed({Value(9.2), Value(15.6)}), listed({Value(13.2), Value(12.8)})}), tile_64692}; invoke(t147721, NM(203), SITE(98288), t147722, uint32_t(2)); }); });
{ double e_64694 = 0.0;
for (; (e_64694 < 5.0); (e_64694 = (e_64694 + 1.0))) {
{
double x_64695 = ((-11.6) + (e_64694 * 3.4));
(void)({ const Value t147724 = P14_64689; ({ const Value t147725[] = {listed({listed({Value(x_64695), Value(0.0)}), listed({Value(x_64695), Value(2.6)}), listed({Value(x_64695), Value(4.0), Value((x_64695 + 1.2)), Value(4.0)}), listed({Value((x_64695 + 2.4)), Value(4.0), Value((x_64695 + 2.4)), Value(2.6)}), listed({Value((x_64695 + 2.4)), Value(0.0)})}), dark4_64693}; invoke(t147724, NM(456), SITE(98289), t147725, uint32_t(2)); }); });
(void)({ const Value t147726 = P14_64689; ({ const Value t147727[] = {Value((x_64695 + 0.5)), Value(5.0), Value(1.4), Value(2.0), ({ const Value t147728[] = {K_64686, ({ const Value t147729[] = {get(i_64687, NM(72), SITE(98290)), Value(e_64694)}; call(G.hash_29, undefined, t147729, uint32_t(2)); })}; call(G.pane3_1915, undefined, t147728, uint32_t(2)); })}; invoke(t147726, NM(204), SITE(98291), t147727, uint32_t(5)); }); });
}
} }
(void)({ const Value t147730 = P14_64689; ({ const Value t147731[] = {listed({listed({Value(8.0), Value(9.4)}), listed({Value(8.0), Value(11.0)}), listed({Value(8.0), Value(12.0), Value(9.2), Value(12.0)}), listed({Value(10.4), Value(12.0), Value(10.4), Value(11.0)}), listed({Value(10.4), Value(9.4)})}), ({ const Value t147732[] = {K_64686, Value(0.3)}; call(G.pane3_1915, undefined, t147732, uint32_t(2)); })}; invoke(t147730, NM(456), SITE(98292), t147731, uint32_t(2)); }); });
(void)({ const Value t147733 = P14_64689; ({ const Value t147734[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(0.9), ({ const Value t147735[] = {listed({Value(214.0), Value(196.0), Value(164.0)})}; call(mat5_64690, undefined, t147735, uint32_t(1)); })}; invoke(t147733, NM(204), SITE(98293), t147734, uint32_t(5)); }); });
for (Walk t147736(listed({listed({Value((-16.0)), Value(11.0)}), listed({Value((-1.4)), Value(9.0)}), listed({Value(15.0), Value(12.0)})})); t147736.next();) { const Value t147737 = listOf(t147736.now()); Value x_64696 = element(t147737, 0.0); Value h4_64697 = element(t147737, 1.0);
(void)({ double t147739 = double(i32(num(add(get(i_64687, NM(72), SITE(98294)), x_64696))) | i32(0.0)); f2761(K_64686, P14_64689, x_64696, h4_64697, Value(t147739), ({ const Value t147738[] = {listed({Value(84.0), Value(116.0), Value(62.0)})}; call(mat5_64690, undefined, t147738, uint32_t(1)); }), TX(1906)); });
}
(void)({ const Value t147740[] = {K_64686, P14_64689, listed({listed({Value((-12.4)), Value(4.4)}), listed({Value(4.6), Value(4.4)})}), G.WARM14_2143}; call(G.lampRow_1966, undefined, t147740, uint32_t(4)); });
return undefined;
}
// bikesrow 77704
Value w10605(const Call& c) { Globals& G = *now_; (void)c;     Value K_65501 = c[0]; Value q2_65502 = c[1]; Value T4_65503 = c[2]; 
Value P14_65504 = ({ const Value t150362[] = {K_65501, T4_65503}; call(G.small5_2154, undefined, t150362, uint32_t(2)); });
{ double e_65505 = 0.0;
for (; (e_65505 < 6.0); (e_65505 = (e_65505 + 1.0))) {
(void)({ const Value t150364[] = {({ const Value t150365[] = {K_65501, ({ const Value t150366 = P14_65504; ({ const Value t150367[] = {Value(((-0.9) + (e_65505 * 0.92)))}; invoke(t150366, NM(76), SITE(99951), t150367, uint32_t(1)); }); }), ({ const Value t150368 = P14_65504; ({ const Value t150369[] = {Value(0.0)}; invoke(t150368, NM(198), SITE(99952), t150369, uint32_t(1)); }); }), get(P14_65504, NM(191), SITE(99953)), get(P14_65504, NM(196), SITE(99954))}; call(G.pen4_1916, undefined, t150365, uint32_t(5)); }), Value(std::fabs(num(({ Value t150370 = get(q2_65502, NM(78), SITE(99955)); add(t150370, Value((e_65505 * 2.0))); })))), get(T4_65503, NM(134), SITE(99956))}; call(G.rear_1972, undefined, t150364, uint32_t(3)); });
} }
(void)({ const Value t150371 = P14_65504; ({ const Value t150372[] = {Value((-2.6)), Value(0.0), Value(0.9), Value(1.4), ({ const Value t150373 = T4_65503; ({ const Value t150374[] = {listed({Value(236.0), Value(214.0), Value(96.0)})}; invoke(t150373, NM(134), SITE(99957), t150374, uint32_t(1)); }); })}; invoke(t150371, NM(204), SITE(99958), t150372, uint32_t(5)); }); });
(void)({ const Value t150375 = P14_65504; ({ const Value t150376[] = {TX(7556), Value((-2.15)), Value(0.8), Value(0.3), ({ const Value t150377 = K_65501; ({ const Value t150378[] = {listed({Value(40.0), Value(52.0), Value(60.0)})}; invoke(t150377, NM(188), SITE(99959), t150378, uint32_t(1)); }); })}; invoke(t150375, NM(60), SITE(99960), t150376, uint32_t(5)); }); });
return undefined;
}
// r 77955
Value f10615(Value n3_65543, Value i_65533) { Globals& G = *now_; 
return ({ const Value t150529[] = {get(i_65533, NM(72), SITE(100076)), n3_65543}; call(G.hash_29, undefined, t150529, uint32_t(2)); });
}
Value w10615(const Call& c) { (void)c; const Value i_65533 = c.fn->held_()[0]; return Value(f10615(c[0], i_65533)); }
// function 78759
Value w10653(const Call& c) { (void)c;   const Value a2_65728 = c.fn->held_()[0]; const Value b_65729 = c.fn->held_()[1]; const Value n3_65730 = c.fn->held_()[2]; const Value y02_65731 = c.fn->held_()[3]; const Value y12_65732 = c.fn->held_()[4];  Value __65733 = c[0]; Value e_65734 = c[1]; 
return listed({listed({add(a2_65728, Value((((num(b_65729) - num(a2_65728)) * num(e_65734)) / num(n3_65730)))), y02_65731}), listed({add(a2_65728, Value((((num(b_65729) - num(a2_65728)) * num(e_65734)) / num(n3_65730)))), y12_65732})});
}
// function 78963
Value w10672(const Call& c) { (void)c;     Value x_65878 = c[0]; 
return listed({x_65878, Value(3.6)});
}
// function 79029
Value w10679(const Call& c) { (void)c;     Value __65923 = c[0]; Value e_65924 = c[1]; 
return listed({listed({Value((19.0 - (num(e_65924) * 0.09))), Value((0.5 + (num(e_65924) * 0.5)))}), listed({Value((19.7 - (num(e_65924) * 0.09))), Value((0.5 + (num(e_65924) * 0.5)))})});
}
// assembly 79694
Value w10738(const Call& c) { Globals& G = *now_; (void)c;     Value K_66386 = c[0]; Value i_66387 = c[1]; Value T4_66388 = c[2]; 
Value P14_66389 = ({ const Value t153069[] = {K_66386, T4_66388}; call(G.P04_2217, undefined, t153069, uint32_t(2)); }); const Value t153070 = T4_66388; needObject(t153070); Value mat5_66390 = get(t153070, NM(197), SITE(101388)); Value m3_66391 = get(t153070, NM(191), SITE(101389)); Value w_66392 = ({ const Value t153071[] = {listed({Value(228.0), Value(230.0), Value(228.0)})}; call(mat5_66390, undefined, t153071, uint32_t(1)); }); Value g_66393 = ({ const Value t153072[] = {listed({Value(176.0), Value(182.0), Value(186.0)})}; call(mat5_66390, undefined, t153072, uint32_t(1)); }); Value dk_66394 = ({ const Value t153073[] = {listed({Value(112.0), Value(120.0), Value(128.0)})}; call(mat5_66390, undefined, t153073, uint32_t(1)); });
(void)({ const Value t153074 = P14_66389; ({ const Value t153075[] = {Value((-109.0)), Value(0.0), Value(218.0), Value(64.0), g_66393}; invoke(t153074, NM(204), SITE(101390), t153075, uint32_t(5)); }); });
(void)({ const Value t153076 = P14_66389; ({ const Value t153077[] = {Value((-79.0)), Value(0.0), Value(158.0), Value(160.0), w_66392}; invoke(t153076, NM(204), SITE(101391), t153077, uint32_t(5)); }); });
(void)({ const Value t153078 = P14_66389; ({ const Value t153079[] = {Value((-79.0)), Value(0.0), Value(158.0), Value(9.0), g_66393}; invoke(t153078, NM(204), SITE(101392), t153079, uint32_t(5)); }); });
for (Walk t153080(listed({Value((-60.0)), Value((-26.0)), Value(34.0), Value(62.0)})); t153080.next();) { Value x_66395 = t153080.now();
(void)({ const Value t153081 = P14_66389; ({ const Value t153082[] = {Value((num(x_66395) - 7.0)), Value(0.0), Value(14.0), Value(139.0), (less(x_66395, Value(0.0), 0) ? g_66393 : dk_66394), Value(less(m3_66391, Value(0.4), 1))}; invoke(t153081, NM(204), SITE(101393), t153082, uint32_t(6)); }); });
}
(void)({ const Value t153083 = P14_66389; ({ const Value t153084[] = {({ const Value t153085 = global(NM(126), SITE(101394)); ({ const Value t153086[] = {made(SHAPE(9), {Value(6.0)}), Value(function(w10739, "", 2, {}, 2))}; invoke(t153085, NM(127), SITE(101395), t153086, uint32_t(2)); }); }), w_66392, Value(1.0)}; invoke(t153083, NM(205), SITE(101396), t153084, uint32_t(3)); }); });
(void)({ const Value t153087 = P14_66389; ({ const Value t153088[] = {listed({listed({Value(60.0), Value(0.0)}), listed({Value(60.0), Value(160.0)}), listed({Value(79.0), Value(160.0)}), listed({Value(79.0), Value(0.0)})}), ({ const Value t153089[] = {K_66386, Value(0.1)}; call(G.dark2_2219, undefined, t153089, uint32_t(2)); }), Value(false)}; invoke(t153087, NM(203), SITE(101397), t153088, uint32_t(3)); }); });
(void)({ const Value t153090 = P14_66389; ({ const Value t153091[] = {Value((-2.0)), Value(118.0), Value(13.0), ({ const Value t153092[] = {listed({Value(44.0), Value(74.0), Value(132.0)})}; call(mat5_66390, undefined, t153092, uint32_t(1)); })}; invoke(t153090, NM(207), SITE(101398), t153091, uint32_t(4)); }); });
(void)({ const Value t153093 = P14_66389; ({ const Value t153094[] = {listed({listed({Value((-13.0)), Value(112.0)}), listed({Value((-2.0)), Value(124.0), Value(10.0), Value(130.0)}), listed({Value(0.0), Value(118.0), Value((-13.0)), Value(112.0)})}), ({ const Value t153095[] = {listed({Value(232.0), Value(90.0), Value(72.0)})}; call(mat5_66390, undefined, t153095, uint32_t(1)); }), Value(false)}; invoke(t153093, NM(456), SITE(101399), t153094, uint32_t(3)); }); });
(void)({ const Value t153096 = P14_66389; ({ const Value t153097[] = {Value((-6.0)), Value(124.0), Value(1.4), ({ const Value t153098[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_66390, undefined, t153098, uint32_t(1)); }), Value(false)}; invoke(t153096, NM(207), SITE(101400), t153097, uint32_t(5)); }); });
(void)({ const Value t153099 = P14_66389; ({ const Value t153100[] = {Value(4.0), Value(112.0), Value(1.0), ({ const Value t153101[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_66390, undefined, t153101, uint32_t(1)); }), Value(false)}; invoke(t153099, NM(207), SITE(101401), t153100, uint32_t(5)); }); });
(void)({ const Value t153102 = P14_66389; ({ const Value t153103[] = {Value(109.0), Value(0.0), Value(74.0), Value(13.0), w_66392}; invoke(t153102, NM(204), SITE(101402), t153103, uint32_t(5)); }); });
(void)({ const Value t153104 = P14_66389; ({ const Value t153105[] = {Value(112.0), Value(4.0), Value(66.0), Value(4.0), ({ const Value t153106[] = {K_66386, Value(0.3)}; call(G.glass_2225, undefined, t153106, uint32_t(2)); })}; invoke(t153104, NM(204), SITE(101403), t153105, uint32_t(5)); }); });
(void)({ const Value t153107 = P14_66389; ({ const Value t153108[] = {Value(150.0), Value(13.0), Value(12.0), Value(12.0), g_66393}; invoke(t153107, NM(204), SITE(101404), t153108, uint32_t(5)); }); });
if (less(get(get(K_66386, NM(190), SITE(101405)), NM(179), SITE(101406)), Value(0.01), 1)) {
{
for (Walk t153109(listed({Value((-70.0)), Value((-10.0)), Value(50.0)})); t153109.next();) { Value x_66398 = t153109.now();
(void)({ const Value t153110[] = {K_66386, ({ const Value t153111 = P14_66389; ({ const Value t153112[] = {x_66398}; invoke(t153111, NM(76), SITE(101407), t153112, uint32_t(1)); }); }), ({ const Value t153113 = P14_66389; ({ const Value t153114[] = {Value(10.0)}; invoke(t153113, NM(198), SITE(101408), t153114, uint32_t(1)); }); }), Value((70.0 * num(m3_66391))), listed({Value(255.0), Value(236.0), Value(206.0)}), Value((0.3 * num(get(get(K_66386, NM(190), SITE(101409)), NM(179), SITE(101410)))))}; call(G.glow2_1917, undefined, t153110, uint32_t(6)); });
}
(void)({ const Value t153115[] = {K_66386, P14_66389, listed({listed({Value((-79.0)), Value(161.0)}), listed({Value(79.0), Value(161.0)}), listed({Value(0.0), Value(161.0)})}), G.RED10_2212}; call(G.lampRow_1966, undefined, t153115, uint32_t(4)); });
if (truthy(double(i32(num(get(i_66387, NM(72), SITE(101411)))) & i32(1.0)))) {
(void)({ const Value t153116 = P14_66389; ({ const Value t153117[] = {Value(27.0), Value(0.0), Value(14.0), Value(139.0), ({ const Value t153118 = K_66386; ({ const Value t153119[] = {listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.8 * num(get(get(K_66386, NM(190), SITE(101412)), NM(179), SITE(101413)))))}; invoke(t153118, NM(188), SITE(101414), t153119, uint32_t(2)); }); }), Value(false)}; invoke(t153116, NM(204), SITE(101415), t153117, uint32_t(6)); }); });
}
}
}
return undefined;
}
// crawler 79716
Value w10740(const Call& c) { Globals& G = *now_; (void)c;     Value K_66399 = c[0]; Value i_66400 = c[1]; Value T4_66401 = c[2]; 
const Value t153120 = T4_66401; needObject(t153120); Value mat5_66402 = get(t153120, NM(197), SITE(101416)); Value r_66403 = get(t153120, NM(97), SITE(101417)); Value m3_66404 = get(t153120, NM(191), SITE(101418)); Value u_66405 = element(({ const Value t153121[] = {({ Value t153123 = get(K_66399, NM(94), SITE(101419)); add(t153123, Value((num(({ const Value t153122[] = {Value(1.0)}; call(r_66403, undefined, t153122, uint32_t(1)); })) * 300.0))); }), Value(0.45), Value(60.0)}; call(G.turn_2186, undefined, t153121, uint32_t(3)); }), 0.0); Value P14_66406 = ({ const Value t153124[] = {K_66399, ({ Value t153125 = get(T4_66401, NM(76), SITE(101420)); add(t153125, Value((num(u_66405) * num(m3_66404)))); }), add(get(T4_66401, NM(33), SITE(101421)), Value(1.0)), m3_66404, get(T4_66401, NM(195), SITE(101422))}; call(G.pen4_1916, undefined, t153124, uint32_t(5)); }); Value st4_66407 = ({ const Value t153126[] = {listed({Value(150.0), Value(158.0), Value(162.0)})}; call(mat5_66402, undefined, t153126, uint32_t(1)); }); Value or_66408 = ({ const Value t153127[] = {listed({Value(206.0), Value(116.0), Value(64.0)})}; call(mat5_66402, undefined, t153127, uint32_t(1)); }); Value w_66409 = ({ const Value t153128[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_66402, undefined, t153128, uint32_t(1)); });
for (Walk t153129(listed({Value((-17.0)), Value(9.0)})); t153129.next();) { Value x_66410 = t153129.now();
{
(void)({ const Value t153130 = P14_66406; ({ const Value t153131[] = {x_66410, Value(0.4), Value(9.0), Value(3.0), ({ const Value t153132[] = {listed({Value(88.0), Value(88.0), Value(86.0)})}; call(mat5_66402, undefined, t153132, uint32_t(1)); })}; invoke(t153130, NM(204), SITE(101423), t153131, uint32_t(5)); }); });
(void)({ const Value t153133 = P14_66406; ({ const Value t153134[] = {listed({listed({listed({add(x_66410, Value(0.6)), Value(1.9)}), listed({add(x_66410, Value(8.4)), Value(1.9)})})}), ({ const Value t153135[] = {listed({Value(60.0), Value(60.0), Value(60.0)})}; call(mat5_66402, undefined, t153135, uint32_t(1)); }), Value(1.4)}; invoke(t153133, NM(205), SITE(101424), t153134, uint32_t(3)); }); });
}
}
(void)({ const Value t153136 = P14_66406; ({ const Value t153137[] = {Value((-20.0)), Value(3.4), Value(40.0), Value(4.0), st4_66407}; invoke(t153136, NM(204), SITE(101425), t153137, uint32_t(5)); }); });
(void)({ const Value t153138 = P14_66406; ({ const Value t153139[] = {Value((-24.0)), Value(7.4), Value(48.0), Value(7.6), st4_66407}; invoke(t153138, NM(204), SITE(101426), t153139, uint32_t(5)); }); });
if (less(m3_66404, Value(0.7), 1)) {
(void)({ const Value t153140 = P14_66406; ({ const Value t153141[] = {({ const Value t153142[] = {P14_66406, Value((-24.0)), Value(24.0), Value(8.0), Value(7.4), Value(15.0)}; call(G.rows__2257, undefined, t153142, uint32_t(6)); }), ({ const Value t153143[] = {K_66399, Value(0.2)}; call(G.dark2_2219, undefined, t153143, uint32_t(2)); }), Value(0.8)}; invoke(t153140, NM(205), SITE(101427), t153141, uint32_t(3)); }); });
}
(void)({ const Value t153144 = P14_66406; ({ const Value t153145[] = {({ Arr* t153146 = array(4); t153146->push(listed({listed({Value((-18.0)), Value(15.0)}), listed({Value((-18.0)), Value(112.0)})})); t153146->push(listed({listed({Value((-9.0)), Value(15.0)}), listed({Value((-9.0)), Value(112.0)})})); spread(t153146, ({ const Value t153147 = global(NM(126), SITE(101428)); ({ const Value t153148[] = {made(SHAPE(9), {Value(13.0)}), Value(function(w10741, "", 2, {}, 2))}; invoke(t153147, NM(127), SITE(101429), t153148, uint32_t(2)); }); })); spread(t153146, ({ const Value t153149 = global(NM(126), SITE(101430)); ({ const Value t153150[] = {made(SHAPE(9), {Value(12.0)}), Value(function(w10742, "", 2, {}, 2))}; invoke(t153149, NM(127), SITE(101431), t153150, uint32_t(2)); }); })); Value{t153146}; }), st4_66407, Value(Jmax(1.1, (0.9 * num(m3_66404))))}; invoke(t153144, NM(205), SITE(101432), t153145, uint32_t(3)); }); });
(void)({ const Value t153151 = P14_66406; ({ const Value t153152[] = {listed({listed({listed({Value((-9.0)), Value(86.0)}), listed({Value(3.0), Value(86.0)})}), listed({listed({Value((-9.0)), Value(60.0)}), listed({Value(2.0), Value(60.0)})}), listed({listed({Value((-9.0)), Value(38.0)}), listed({Value(2.0), Value(38.0)})})}), st4_66407, Value(Jmax(1.1, (1.2 * num(m3_66404))))}; invoke(t153151, NM(205), SITE(101433), t153152, uint32_t(3)); }); });
(void)({ const Value t153153 = P14_66406; ({ const Value t153154[] = {listed({listed({Value(1.5), Value(15.0)}), listed({Value(1.5), Value(74.0)}), listed({Value(2.6), Value(80.0)}), listed({Value(10.6), Value(80.0)}), listed({Value(11.7), Value(74.0)}), listed({Value(11.7), Value(15.0)})}), or_66408}; invoke(t153153, NM(203), SITE(101434), t153154, uint32_t(2)); }); });
(void)({ const Value t153155 = P14_66406; ({ const Value t153156[] = {listed({listed({Value(2.6), Value(80.0)}), listed({Value(3.6), Value(92.0)}), listed({Value(5.2), Value(98.0)}), listed({Value(8.0), Value(98.0)}), listed({Value(9.6), Value(92.0)}), listed({Value(10.6), Value(80.0)})}), w_66409}; invoke(t153155, NM(203), SITE(101435), t153156, uint32_t(2)); }); });
(void)({ const Value t153157 = P14_66406; ({ const Value t153158[] = {listed({listed({Value(5.2), Value(98.0)}), listed({Value(6.1), Value(106.0)}), listed({Value(6.6), Value(113.0)}), listed({Value(7.1), Value(106.0)}), listed({Value(8.0), Value(98.0)})}), w_66409}; invoke(t153157, NM(203), SITE(101436), t153158, uint32_t(2)); }); });
for (Walk t153159(listed({Value((-2.6)), Value(11.9)})); t153159.next();) { Value x_66415 = t153159.now();
{
(void)({ const Value t153160 = P14_66406; ({ const Value t153161[] = {x_66415, Value(15.0), Value(3.9), Value(50.0), w_66409}; invoke(t153160, NM(204), SITE(101437), t153161, uint32_t(5)); }); });
(void)({ const Value t153162 = P14_66406; ({ const Value t153163[] = {listed({listed({x_66415, Value(65.0)}), listed({add(x_66415, Value(1.95)), Value(71.0)}), listed({add(x_66415, Value(3.9)), Value(65.0)})}), w_66409}; invoke(t153162, NM(203), SITE(101438), t153163, uint32_t(2)); }); });
(void)({ const Value t153164 = P14_66406; ({ const Value t153165[] = {x_66415, Value(40.0), Value(3.9), Value(1.4), ({ const Value t153166[] = {listed({Value(70.0), Value(74.0), Value(78.0)})}; call(mat5_66402, undefined, t153166, uint32_t(1)); }), Value(false)}; invoke(t153164, NM(204), SITE(101439), t153165, uint32_t(6)); }); });
}
}
(void)({ const Value t153167 = P14_66406; ({ const Value t153168[] = {listed({listed({Value(8.6), Value(15.0)}), listed({Value(8.6), Value(80.0)}), listed({Value(10.6), Value(80.0)}), listed({Value(11.7), Value(74.0)}), listed({Value(11.7), Value(15.0)})}), ({ const Value t153169[] = {K_66399, Value(0.1)}; call(G.dark2_2219, undefined, t153169, uint32_t(2)); }), Value(false)}; invoke(t153167, NM(203), SITE(101440), t153168, uint32_t(3)); }); });
(void)({ const Value t153170 = P14_66406; ({ const Value t153171[] = {listed({listed({Value((-60.0)), Value((-1.0))}), listed({Value((-54.0)), Value(0.5)}), listed({Value(54.0), Value(0.5)}), listed({Value(60.0), Value((-1.0))})}), ({ const Value t153172[] = {listed({Value(190.0), Value(178.0), Value(152.0)})}; call(mat5_66402, undefined, t153172, uint32_t(1)); }), Value(false)}; invoke(t153170, NM(203), SITE(101441), t153171, uint32_t(3)); }); });
if (less(get(get(K_66399, NM(190), SITE(101442)), NM(179), SITE(101443)), Value(0.01), 1)) {
{
(void)({ const Value t153173[] = {K_66399, ({ const Value t153174 = P14_66406; ({ const Value t153175[] = {Value(5.0)}; invoke(t153174, NM(76), SITE(101444), t153175, uint32_t(1)); }); }), ({ const Value t153176 = P14_66406; ({ const Value t153177[] = {Value(50.0)}; invoke(t153176, NM(198), SITE(101445), t153177, uint32_t(1)); }); }), Value((56.0 * num(m3_66404))), listed({Value(240.0), Value(240.0), Value(226.0)}), Value((0.5 * num(get(get(K_66399, NM(190), SITE(101446)), NM(179), SITE(101447)))))}; call(G.glow2_1917, undefined, t153173, uint32_t(6)); });
(void)({ const Value t153178[] = {K_66399, P14_66406, listed({listed({Value((-18.0)), Value(113.0)}), listed({Value((-24.0)), Value(15.0)}), listed({Value(24.0), Value(15.0)}), listed({Value((-13.5)), Value(60.0)})}), G.RED10_2212}; call(G.lampRow_1966, undefined, t153178, uint32_t(4)); });
}
}
return undefined;
}
// function 79861
Value w10760(const Call& c) { (void)c;     Value x_66513 = c[0]; 
return listed({listed({x_66513, Value((-0.5))}), listed({x_66513, Value(2.2)})});
}
// function 80483
Value w10825(const Call& c) { Globals& G = *now_; (void)c;   const Value K_66867 = c.fn->held_()[0]; const Value sd_66868 = c.fn->held_()[1];  Value b_66870 = c[0]; Value X02_66871 = c[1]; 
if (truthy(({ const Value t154447 = ({ const Value t154445 = ({ const Value t154443 = ({ const Value t154441[] = {K_66867, add(X02_66871, Value(72.0))}; call(G.isCity_2276, undefined, t154441, uint32_t(2)); }); !truthy(t154443) ? t154443 : ({ const Value t154442[] = {K_66867, add(X02_66871, Value(72.0)), Value(150.0)}; call(G.inTown_2275, undefined, t154442, uint32_t(3)); }); }); !truthy(t154445) ? t154445 : Value(equal(({ const Value t154444[] = {sd_66868, b_66870}; call(G.kindOf3_2274, undefined, t154444, uint32_t(2)); }), TX(7604))); }); !truthy(t154447) ? t154447 : ({ const Value t154446[] = {K_66867, add(X02_66871, Value(72.0)), Value(40.0)}; call(G.free_2278, undefined, t154446, uint32_t(3)); }); }))) {
(void)f2841(K_66867, b_66870);
}
return undefined;
}
// function 80537
Value w10831(const Call& c) { (void)c;   const double a2_66903 = num(c.fn->held_()[0]);  Value __66909 = c[0]; Value e_66910 = c[1]; 
return listed({listed({Value(((a2_66903 + 6.5) + (num(e_66910) * 6.5))), Value(4.0)}), listed({Value(((a2_66903 + 6.5) + (num(e_66910) * 6.5))), Value(31.0)})});
}
// function 80857
Value w10860(const Call& c) { Globals& G = *now_; (void)c;     Value e_66977 = c[0]; 
return ({ const Value t154655 = ({ const Value t154654[] = {e_66977}; call(G.fair3_2294, undefined, t154654, uint32_t(1)); }); !truthy(t154655) ? t154655 : Value((less(get(e_66977, NM(301), SITE(102302)), Value(290.0), 1) || less(get(e_66977, NM(301), SITE(102303)), Value(150.0), 0))); });
}
// species 80974
Value w10865(const Call& c) { (void)c;     Value r_66982 = c[0]; 
return (less(r_66982, Value(0.5), 0) ? listed({TX(1906), Value(11.0), Value(17.0)}) : (less(r_66982, Value(0.82), 0) ? listed({TX(1905), Value(7.0), Value(12.0)}) : listed({TX(1952), Value(1.6), Value(3.0)})));
}
// a 84004
Value w11143(const Call& c) { (void)c;      
return Value((-100000000.0));
}
// farcity 86112
Value w11226(const Call& c) { Globals& G = *now_; (void)c;     Value K_68347 = c[0]; Value i_68348 = c[1]; Value T4_68349 = c[2]; 
const Value t157357 = K_68347; needObject(t157357); Value c2_68350 = get(t157357, NM(99), SITE(103867)); Value L2_68351 = get(t157357, NM(190), SITE(103868)); Value m3_68352 = get(T4_68349, NM(191), SITE(103869)); Value X_68353 = get(T4_68349, NM(76), SITE(103870)); double R3_68355 = ((330.0 + (190.0 * num(f11227(1.0, i_68348)))) * num(m3_68352)); double H5_68356 = (R3_68355 * 0.42); Value y_68357 = add(get(T4_68349, NM(33), SITE(103871)), Value(2.0)); Value n3_68358 = get(L2_68351, NM(179), SITE(103872));
if ((({ Value t157358 = add(X_68353, Value((R3_68355 * 1.8))); less(t157358, get(get(K_68347, NM(204), SITE(103873)), NM(0), SITE(103874)), 0); }) || ({ double t157359 = (num(X_68353) - (R3_68355 * 1.8)); less(Value(t157359), get(K_68347, NM(264), SITE(103875)), 1); }))) {
return undefined;
}
if (less(n3_68358, Value(0.02), 1)) {
{
(void)({ const Value t157360 = c2_68350; invoke(t157360, NM(54), SITE(103876), nullptr, uint32_t(0)); });
(void)({ const Value t157361 = c2_68350; ({ const Value t157362[] = {X_68353, y_68357}; invoke(t157361, NM(153), SITE(103877), t157362, uint32_t(2)); }); });
(void)({ const Value t157363 = c2_68350; ({ const Value t157364[] = {Value(1.0), Value(0.16)}; invoke(t157363, NM(128), SITE(103878), t157364, uint32_t(2)); }); });
(void)({ const Value t157365[] = {K_68347, Value(0.0), Value(0.0), Value((R3_68355 * 1.5)), listed({Value(255.0), Value(206.0), Value(150.0)}), Value((0.5 * num(n3_68358)))}; call(G.glow2_1917, undefined, t157365, uint32_t(6)); });
(void)({ const Value t157366 = c2_68350; invoke(t157366, NM(61), SITE(103879), nullptr, uint32_t(0)); });
}
}

(void)f11228(1.0, MISSING, c2_68350, X_68353, R3_68355, y_68357, H5_68356);
(void)({ const Value t157375 = ({ const Value t157367 = K_68347; ({ const Value t157368[] = {({ const Value t157369 = K_68347; ({ const Value t157370[] = {({ const Value t157371 = K_68347; ({ const Value t157372[] = {({ const Value t157373 = L2_68351; ({ const Value t157374[] = {listed({Value(112.0), Value(130.0), Value(146.0)})}; invoke(t157373, NM(229), SITE(103880), t157374, uint32_t(1)); }); }), get(L2_68351, NM(62), SITE(103881)), Value(0.3)}; invoke(t157371, NM(189), SITE(103882), t157372, uint32_t(3)); }); }), listed({Value(96.0), Value(84.0), Value(74.0)}), Value((0.5 * num(n3_68358)))}; invoke(t157369, NM(189), SITE(103883), t157370, uint32_t(3)); }); }), Value(0.8)}; invoke(t157367, NM(188), SITE(103884), t157368, uint32_t(2)); }); }); set(c2_68350, NM(49), t157375, SITE(103885)); t157375; });
(void)({ const Value t157376 = c2_68350; invoke(t157376, NM(134), SITE(103886), nullptr, uint32_t(0)); });
(void)({ const Value t157377 = c2_68350; invoke(t157377, NM(54), SITE(103887), nullptr, uint32_t(0)); });
(void)f11228(0.985, MISSING, c2_68350, X_68353, R3_68355, y_68357, H5_68356);
(void)({ const Value t157378 = c2_68350; invoke(t157378, NM(254), SITE(103888), nullptr, uint32_t(0)); });
if (less(n3_68358, Value(0.02), 1)) {
{
Value g_68365 = ({ const Value t157379 = c2_68350; ({ const Value t157380[] = {Value(0.0), Value((num(y_68357) - H5_68356)), Value(0.0), y_68357}; invoke(t157379, NM(225), SITE(103889), t157380, uint32_t(4)); }); });
(void)({ const Value t157381 = g_68365; ({ const Value t157382[] = {Value(0.0), ({ const Value t157383 = K_68347; ({ const Value t157384[] = {listed({Value(120.0), Value(104.0), Value(92.0)}), Value((0.5 * num(n3_68358)))}; invoke(t157383, NM(188), SITE(103890), t157384, uint32_t(2)); }); })}; invoke(t157381, NM(226), SITE(103891), t157382, uint32_t(2)); }); });
(void)({ const Value t157385 = g_68365; ({ const Value t157386[] = {Value(1.0), ({ const Value t157387 = K_68347; ({ const Value t157388[] = {listed({Value(255.0), Value(200.0), Value(130.0)}), Value((0.85 * num(n3_68358)))}; invoke(t157387, NM(188), SITE(103892), t157388, uint32_t(2)); }); })}; invoke(t157385, NM(226), SITE(103893), t157386, uint32_t(2)); }); });
(void)({ const Value t157389 = g_68365; set(c2_68350, NM(49), t157389, SITE(103894)); t157389; });
(void)({ const Value t157390 = c2_68350; ({ const Value t157391[] = {Value((num(X_68353) - R3_68355)), Value((num(y_68357) - H5_68356)), Value((2.0 * R3_68355)), Value(H5_68356)}; invoke(t157390, NM(235), SITE(103895), t157391, uint32_t(4)); }); });
}
}
{ Box* e_68366 = box(Value(0.0));
for (bool t157392 = false;; t157392 = true) { if (t157392) { e_68366 = box(e_68366->v); (e_68366->v = Value((num(e_68366->v) + 1.0)));
 } if (!less(e_68366->v, Value(15.0), 0)) break;
{
double u_68367 = (((num(add(e_68366->v, Value(0.5))) / 15.0) * 1.8) - 0.9); double top2_68368 = (Jpow(std::sin(std::acos(u_68367)), 0.86) * H5_68356); double h4_68369 = Jmin((top2_68368 * 0.82), ((30.0 + ((110.0 * num(({ const Value t157393[] = {get(i_68348, NM(72), SITE(103896)), e_68366->v, Value(2.0)}; call(G.hash_29, undefined, t157393, uint32_t(3)); }))) * (1.0 - (0.5 * std::fabs(u_68367))))) * num(m3_68352))); double w_68370 = ((14.0 + (14.0 * num(({ const Value t157394[] = {get(i_68348, NM(72), SITE(103897)), e_68366->v, Value(3.0)}; call(G.hash_29, undefined, t157394, uint32_t(3)); })))) * num(m3_68352)); Value k_68371 = ({ Value t157396 = listed({TX(7758), TX(790), TX(2006), TX(2007), TX(2008)}); element(t157396, double(i32((num(({ const Value t157395[] = {get(i_68348, NM(72), SITE(103898)), e_68366->v, Value(4.0)}; call(G.hash_29, undefined, t157395, uint32_t(3)); })) * 5.0)) | i32(0.0))); }); double hm_68372 = Jmax(16.0, (Jround(((h4_68369 / num(m3_68352)) / 12.0)) * 12.0)); double wm_68373 = Jmax(12.0, (Jround(((w_68370 / num(m3_68352)) / 4.0)) * 4.0));
(void)({ const Value t157397[] = {K_68347, glue({TX(7759), k_68371, TX(470), Value(wm_68373), TX(470), Value(hm_68372), TX(470), Value(Jmod(num(e_68366->v), 5.0))}), Value((wm_68373 * 1.4)), Value((-2.0)), Value((hm_68372 + 8.0)), add(X_68353, Value((u_68367 * R3_68355))), y_68357, m3_68352, Value(function(w11229, "", 1, {k_68371, Value(wm_68373), Value(hm_68372), Value(reinterpret_cast<uint64_t>(e_68366), 0)}, 2))}; call(G.lay_5622, undefined, t157397, uint32_t(9)); });
}
} }
(void)({ const Value t157404 = ({ const Value t157398 = K_68347; ({ const Value t157399[] = {({ const Value t157400 = K_68347; ({ const Value t157401[] = {({ const Value t157402 = L2_68351; ({ const Value t157403[] = {listed({Value(92.0), Value(124.0), Value(74.0)})}; invoke(t157402, NM(229), SITE(103899), t157403, uint32_t(1)); }); }), listed({Value(120.0), Value(140.0), Value(90.0)}), Value((0.3 * num(n3_68358)))}; invoke(t157400, NM(189), SITE(103900), t157401, uint32_t(3)); }); })}; invoke(t157398, NM(188), SITE(103901), t157399, uint32_t(1)); }); }); set(c2_68350, NM(49), t157404, SITE(103902)); t157404; });
(void)({ const Value t157405 = c2_68350; ({ const Value t157406[] = {Value((num(X_68353) - R3_68355)), Value((num(y_68357) - (7.0 * num(m3_68352)))), Value((2.0 * R3_68355)), Value(9.0)}; invoke(t157405, NM(235), SITE(103903), t157406, uint32_t(4)); }); });
(void)({ const Value t157407 = c2_68350; invoke(t157407, NM(61), SITE(103904), nullptr, uint32_t(0)); });
(void)({ const Value t157414 = ({ const Value t157408 = K_68347; ({ const Value t157409[] = {({ const Value t157410 = K_68347; ({ const Value t157411[] = {({ const Value t157412 = L2_68351; ({ const Value t157413[] = {listed({Value(206.0), Value(216.0), Value(224.0)})}; invoke(t157412, NM(229), SITE(103905), t157413, uint32_t(1)); }); }), G.WHITE20_2518, Value((0.3 * num(n3_68358)))}; invoke(t157410, NM(189), SITE(103906), t157411, uint32_t(3)); }); }), Value(0.6)}; invoke(t157408, NM(188), SITE(103907), t157409, uint32_t(2)); }); }); set(c2_68350, NM(131), t157414, SITE(103908)); t157414; });
(void)({ const double t157415 = 0.9; set(c2_68350, NM(135), Value(t157415), SITE(103909)); t157415; });
(void)f11228(1.0, MISSING, c2_68350, X_68353, R3_68355, y_68357, H5_68356);
(void)({ const Value t157416 = c2_68350; invoke(t157416, NM(136), SITE(103910), nullptr, uint32_t(0)); });
(void)({ const Value t157417 = c2_68350; invoke(t157417, NM(132), SITE(103911), nullptr, uint32_t(0)); });
for (Walk t157418(listed({Value((-0.75)), Value((-0.45)), Value((-0.15)), Value(0.15), Value(0.45), Value(0.75)})); t157418.next();) { Value u_68375 = t157418.now();
{ double e_68376 = 0.0;
for (; (e_68376 <= 10.0); (e_68376 = (e_68376 + 1.0))) {
{
double a2_68377 = (((e_68376 / 10.0) * M_PI) / 2.0); Value x_68378 = add(X_68353, Value(((num(u_68375) * R3_68355) * std::cos(a2_68377)))); double yy_68379 = (num(y_68357) - (Jpow(std::sin(a2_68377), 0.86) * H5_68356));
(void)({ const Value t157420 = c2_68350; const Value t157421 = element(t157420, (truthy(e_68376) ? TX(87) : TX(88))); ({ const Value t157422[] = {x_68378, Value(yy_68379)}; call(t157421, t157420, t157422, uint32_t(2)); }); });
}
} }
}
for (Walk t157423(listed({Value(0.4), Value(0.75)})); t157423.next();) { Value v_68380 = t157423.now();
{
double h4_68381 = (Jpow(std::sin(num(v_68380)), 0.86) * H5_68356);
(void)({ const Value t157424 = c2_68350; ({ const Value t157425[] = {Value((num(X_68353) - (R3_68355 * std::cos(num(v_68380))))), Value((num(y_68357) - h4_68381))}; invoke(t157424, NM(139), SITE(103912), t157425, uint32_t(2)); }); });
(void)({ const Value t157426 = c2_68350; ({ const Value t157427[] = {add(X_68353, Value((R3_68355 * std::cos(num(v_68380))))), Value((num(y_68357) - h4_68381))}; invoke(t157426, NM(138), SITE(103913), t157427, uint32_t(2)); }); });
}
}
(void)({ const Value t157434 = ({ const Value t157428 = K_68347; ({ const Value t157429[] = {({ const Value t157430 = K_68347; ({ const Value t157431[] = {({ const Value t157432 = L2_68351; ({ const Value t157433[] = {listed({Value(206.0), Value(216.0), Value(224.0)})}; invoke(t157432, NM(229), SITE(103914), t157433, uint32_t(1)); }); }), G.WHITE20_2518, Value(0.3)}; invoke(t157430, NM(189), SITE(103915), t157431, uint32_t(3)); }); }), Value(0.3)}; invoke(t157428, NM(188), SITE(103916), t157429, uint32_t(2)); }); }); set(c2_68350, NM(131), t157434, SITE(103917)); t157434; });
(void)({ const double t157435 = 0.7; set(c2_68350, NM(135), Value(t157435), SITE(103918)); t157435; });
(void)({ const Value t157436 = c2_68350; invoke(t157436, NM(136), SITE(103919), nullptr, uint32_t(0)); });
if (less(get(L2_68351, NM(246), SITE(103920)), Value(0.1), 1)) {
{
(void)({ const Value t157439 = ({ const Value t157437 = K_68347; ({ const Value t157438[] = {G.WHITE20_2518, Value((0.7 * num(get(L2_68351, NM(246), SITE(103921)))))}; invoke(t157437, NM(188), SITE(103922), t157438, uint32_t(2)); }); }); set(c2_68350, NM(131), t157439, SITE(103923)); t157439; });
(void)({ const double t157440 = 2.0; set(c2_68350, NM(135), Value(t157440), SITE(103924)); t157440; });
(void)({ const Value t157441 = c2_68350; invoke(t157441, NM(132), SITE(103925), nullptr, uint32_t(0)); });
double a0_68382 = (less(get(L2_68351, NM(77), SITE(103926)), Value(0.0), 1) ? 0.5 : 2.2);
{ double e_68383 = 0.0;
for (; (e_68383 <= 8.0); (e_68383 = (e_68383 + 1.0))) {
{
double u_68384 = (a0_68382 + ((e_68383 / 8.0) * 0.45));
(void)({ const Value t157443 = c2_68350; ({ const Value t157444[] = {add(X_68353, Value(((std::cos(u_68384) * R3_68355) * 0.93))), Value((num(y_68357) - ((Jpow(std::sin(u_68384), 0.86) * H5_68356) * 0.93)))}; invoke(t157443, NM(138), SITE(103927), t157444, uint32_t(2)); }); });
}
} }
(void)({ const Value t157445 = c2_68350; invoke(t157445, NM(136), SITE(103928), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// lonesuit 86457
Value w11248(const Call& c) { Globals& G = *now_; (void)c;     Value K_68544 = c[0]; Value q2_68545 = c[1]; 
(void)({ const Value t158011[] = {K_68544, get(q2_68545, NM(81), SITE(104290)), get(q2_68545, NM(74), SITE(104291)), made(SHAPE(1732), {Value((-1.0)), listed({Value(236.0), Value(234.0), Value(226.0)}), element(G.HUE_2583, 1.0)})}; call(G.who_2584, undefined, t158011, uint32_t(4)); });
return undefined;
}
// room4 87042
Value w11285(const Call& c) { (void)c;     Value c2_68786 = c[0]; Value x_68787 = c[1]; 
Value s2_68788 = add(get(c2_68786, NM(324), SITE(104675)), x_68787); Value t_68789 = get(c2_68786, NM(1108), SITE(104676)); Value d_68790 = get(c2_68786, NM(813), SITE(104677));
if (truthy(({ Value t158753; t158753 = ({ const Value t158756 = ({ const Value t158755 = ({ const Value t158754 = t_68789; truthy(t158754) ? t158754 : d_68790; }); if (t158755.none()) goto L158752; get(t158755, NM(2827), SITE(104678)); }); ({ const Value t158757[] = {Value(function(w11286, "", 1, {s2_68788}, 2))}; invoke(t158756, NM(8), SITE(104679), t158757, uint32_t(1)); }); }); L158752: t158753; }))) {
return Value(false);
}
if (truthy(({ const Value t158759 = ({ const Value t158758 = t_68789; !truthy(t158758) ? t158758 : Value(less(s2_68788, Value((num(get(t_68789, NM(81), SITE(104680))) - 300.0)), 1)); }); !truthy(t158759) ? t158759 : Value(less(s2_68788, add(get(t_68789, NM(82), SITE(104681)), Value(300.0)), 0)); }))) {
return ({ const Value t158760 = get(t_68789, NM(1348), SITE(104682)); ({ const Value t158761[] = {Value(function(w11287, "", 1, {s2_68788}, 2))}; invoke(t158760, NM(8), SITE(104683), t158761, uint32_t(1)); }); });
}
if (truthy(({ const Value t158763 = ({ const Value t158762 = d_68790; !truthy(t158762) ? t158762 : Value(less(s2_68788, Value((num(get(d_68790, NM(81), SITE(104684))) - 300.0)), 1)); }); !truthy(t158763) ? t158763 : Value(less(s2_68788, add(get(d_68790, NM(82), SITE(104685)), Value(300.0)), 0)); }))) {
return Value((({ double t158764 = (num(s2_68788) - 190.0); less(Value(t158764), get(d_68790, NM(81), SITE(104686)), 1); }) && ({ Value t158765 = add(s2_68788, Value(190.0)); less(t158765, get(d_68790, NM(82), SITE(104687)), 0); })));
}
return Value(true);
}
// chigi 88480
Value w11418(const Call& c) { (void)c;     Value K_69450 = c[0]; Value P14_69451 = c[1]; Value x_69452 = c[2]; Value R3_69453 = c[3]; Value y_69454 = c[4]; Value col_69455 = c[5]; Value t160238 = c[6]; if (t160238.undef()) t160238 = Value(1.0); Value k_69456 = t160238; 
(void)({ const Value t160239 = P14_69451; ({ const Value t160240[] = {({ const Value t160241 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t160242[] = {Value(function(w11419, "", 1, {x_69452, R3_69453, k_69456, y_69454}, 2))}; invoke(t160241, NM(447), SITE(105556), t160242, uint32_t(1)); }); }), col_69455, Value(Jmax(1.0, ({ double t160243 = (0.16 * num(k_69456)); (t160243 * num(get(P14_69451, NM(191), SITE(105557)))); })))}; invoke(t160239, NM(205), SITE(105558), t160240, uint32_t(3)); }); });
double n3_69457 = 5.0;
{ double i_69459 = 0.0;
for (; (i_69459 < n3_69457); (i_69459 = (i_69459 + 1.0))) {
(void)({ const Value t160245 = P14_69451; ({ const Value t160246[] = {Value(({ Value t160247 = add(x_69452, Value((((i_69459 - ((n3_69457 - 1.0) / 2.0)) * num(R3_69453)) * 0.34))); (num(t160247) - (0.3 * num(k_69456))); })), add(y_69454, Value(0.22)), Value((0.6 * num(k_69456))), Value((0.28 * num(k_69456))), col_69455, Value(less(get(P14_69451, NM(191), SITE(105559)), Value(8.0), 1))}; invoke(t160245, NM(204), SITE(105560), t160246, uint32_t(6)); }); });
} }
return undefined;
}
// treeOf 88668
Value w11448(const Call& c) { Globals& G = *now_; (void)c;     Value k_69637 = c[0]; Value s2_69638 = c[1]; 
return ({ const Value t160534 = ({ Value t160532 = ({ const Value t160531 = ({ const Value t160529 = ({ Value t160524; t160524 = ({ const Value t160525 = G.POOL3_2673; if (t160525.none()) goto L160523; element(t160525, k_69637); }); L160523: t160524; }); truthy(t160529) ? t160529 : ({ Value t160527; t160527 = ({ const Value t160528 = element(G.HELD_2672, k_69637); if (t160528.none()) goto L160526; element(t160528, 0.0); }); L160526: t160527; }); }); truthy(t160531) ? t160531 : ({ const Value t160530[] = {Value(1.0), G.sugi_2655}; call(G.set6_1924, undefined, t160530, uint32_t(2)); }); }); element(t160532, Jmod(num(s2_69638), 6.0)); }); truthy(t160534) ? t160534 : element(({ const Value t160533[] = {Value(1.0), G.sugi_2655}; call(G.set6_1924, undefined, t160533, uint32_t(2)); }), 0.0); });
}
// villa 89888
Value w11508(const Call& c) { Globals& G = *now_; (void)c;     Value l_69942 = restArgs(c, 0); 
return ({ Arr* t161005 = array(3); t161005->push(TX(6481)); t161005->push(G.villa__5758); spread(t161005, l_69942); const Value t161005r = call(G.whole_2697, undefined, t161005->a, uint32_t(t161005->n)); keep(t161005); t161005r; });
}
// bays 90408
Value w11517(const Call& c) { Globals& G = *now_; (void)c;     Value K_69990 = c[0]; Value P14_69991 = c[1]; Value x_69992 = c[2]; Value w_69993 = c[3]; Value b_69994 = c[4]; Value h4_69995 = c[5]; Value n3_69996 = c[6]; Value red_69997 = c[7]; Value s2_69998 = c[8]; Value t161084 = c[9]; if (t161084.undef()) t161084 = Value(1.0); Value open10_69999 = t161084; 
Value f3_70000 = ({ const Value t161085[] = {K_69990}; call(G.near6_1913, undefined, t161085, uint32_t(1)); }); Value wood4_70001 = ({ const Value t161086[] = {(truthy(red_69997) ? G.VERM_2624 : element(G.WOOD2_2732, 1.0))}; call(f3_70000, undefined, t161086, uint32_t(1)); }); double W6_70002 = (num(w_69993) / num(n3_69996));
(void)({ const Value t161087 = P14_69991; ({ const Value t161088[] = {Value((num(x_69992) - (num(w_69993) / 2.0))), b_69994, w_69993, h4_69995, ({ const Value t161089[] = {G.PLASTER3_2733}; call(f3_70000, undefined, t161089, uint32_t(1)); })}; invoke(t161087, NM(204), SITE(105938), t161088, uint32_t(5)); }); });
{ double e_70003 = 0.0;
for (; less(Value(e_70003), n3_69996, 0); (e_70003 = (e_70003 + 1.0))) {
{
double a2_70004 = ({ double t161091 = (num(x_69992) - (num(w_69993) / 2.0)); (t161091 + (e_70003 * W6_70002)); }); bool mid6_70005 = less(Value(std::fabs(({ double t161092 = e_70003; (t161092 - ((num(n3_69996) - 1.0) / 2.0)); }))), open10_69999, 2);
if (mid6_70005) {
(void)({ const Value t161093[] = {K_69990, P14_69991, Value((a2_70004 + 0.1)), b_69994, Value((W6_70002 - 0.2)), Value((num(h4_69995) * 0.72)), Value(4.0), s2_69998, wood4_70001}; call(G.shoji_2735, undefined, t161093, uint32_t(9)); });
} else {
{
(void)({ const Value t161094 = P14_69991; ({ const Value t161095[] = {Value((a2_70004 + 0.1)), b_69994, Value((W6_70002 - 0.2)), Value((num(h4_69995) * 0.34)), ({ const Value t161096[] = {(truthy(red_69997) ? listed({Value(176.0), Value(60.0), Value(42.0)}) : listed({Value(120.0), Value(94.0), Value(70.0)}))}; call(f3_70000, undefined, t161096, uint32_t(1)); })}; invoke(t161094, NM(204), SITE(105939), t161095, uint32_t(5)); }); });
if (less(get(P14_69991, NM(191), SITE(105940)), Value(3.0), 1)) {
(void)({ const Value t161097 = P14_69991; ({ const Value t161098[] = {({ const Value t161099 = global(NM(126), SITE(105941)); ({ const Value t161100[] = {made(SHAPE(9), {Value(5.0)}), Value(function(w11518, "", 2, {Value(a2_70004), Value(W6_70002), b_69994, h4_69995}, 2))}; invoke(t161099, NM(127), SITE(105942), t161100, uint32_t(2)); }); }), ({ const Value t161101[] = {(truthy(red_69997) ? listed({Value(70.0), Value(110.0), Value(84.0)}) : listed({Value(92.0), Value(76.0), Value(60.0)}))}; call(f3_70000, undefined, t161101, uint32_t(1)); }), Value(1.0)}; invoke(t161097, NM(205), SITE(105943), t161098, uint32_t(3)); }); });
}
}
}
}
} }
(void)({ const Value t161102 = P14_69991; ({ const Value t161103[] = {({ const Value t161104 = global(NM(126), SITE(105944)); ({ const Value t161105[] = {made(SHAPE(9), {add(n3_69996, Value(1.0))}), Value(function(w11519, "", 2, {x_69992, w_69993, Value(W6_70002), b_69994, h4_69995}, 2))}; invoke(t161104, NM(127), SITE(105945), t161105, uint32_t(2)); }); }), wood4_70001, Value(Jmax(1.2, (0.34 * num(get(P14_69991, NM(191), SITE(105946))))))}; invoke(t161102, NM(205), SITE(105947), t161103, uint32_t(3)); }); });
(void)({ const Value t161106 = P14_69991; ({ const Value t161107[] = {Value(((num(x_69992) - (num(w_69993) / 2.0)) - 0.2)), add(b_69994, Value((num(h4_69995) * 0.74))), add(w_69993, Value(0.4)), Value(0.26), wood4_70001, Value(false)}; invoke(t161106, NM(204), SITE(105948), t161107, uint32_t(6)); }); });
(void)({ const Value t161108 = P14_69991; ({ const Value t161109[] = {Value(((num(x_69992) - (num(w_69993) / 2.0)) - 0.2)), Value((num(add(b_69994, h4_69995)) - 0.3)), add(w_69993, Value(0.4)), Value(0.3), wood4_70001, Value(false)}; invoke(t161108, NM(204), SITE(105949), t161109, uint32_t(6)); }); });
return undefined;
}
// function 91617
Value w11562(const Call& c) { (void)c;     Value __70319 = c[0]; Value e_70320 = c[1]; 
return listed({Value(((-46.0) + (num(e_70320) * 11.4))), Value(5.0), TX(2118)});
}
// surf 92276
Value w11621(const Call& c) { Globals& G = *now_; (void)c;     Value K_70801 = c[0]; Value P14_70802 = c[1]; Value a2_70803 = c[2]; Value b_70804 = c[3]; 
Value col_70805 = ({ const Value t163373 = K_70801; ({ const Value t163374[] = {({ const Value t163375 = K_70801; ({ const Value t163376[] = {get(get(K_70801, NM(190), SITE(107106)), NM(238), SITE(107107)), G.WHITE23_2619, Value(0.6)}; invoke(t163375, NM(189), SITE(107108), t163376, uint32_t(3)); }); }), Value(0.6)}; invoke(t163373, NM(188), SITE(107109), t163374, uint32_t(2)); }); }); double n3_70806 = 7.0;
{ double e_70807 = 0.0;
for (; (e_70807 < n3_70806); (e_70807 = (e_70807 + 1.0))) {
{
double u_70808 = (0.5 + (0.5 * std::sin(({ double t163378 = (num(get(K_70801, NM(94), SITE(107110))) * 0.7); (t163378 + (e_70807 * 1.7)); })))); Value x02_70809 = ({ const Value t163379[] = {a2_70803, b_70804, Value((({ double t163381 = e_70807; (t163381 + (0.3 * num(({ const Value t163380[] = {Value(e_70807), Value(3.0)}; call(G.hash_29, undefined, t163380, uint32_t(2)); })))); }) / n3_70806))}; call(G.mix_26, undefined, t163379, uint32_t(3)); }); Value x12_70810 = add(x02_70809, Value(({ double t163383 = ((num(b_70804) - num(a2_70803)) / n3_70806); (t163383 * (0.5 + (0.4 * num(({ const Value t163382[] = {Value(e_70807), Value(5.0)}; call(G.hash_29, undefined, t163382, uint32_t(2)); }))))); })));
(void)({ const Value t163384 = P14_70802; ({ const Value t163385[] = {listed({listed({x02_70809, Value((-0.5))}), listed({({ const Value t163386[] = {x02_70809, x12_70810, Value(0.5)}; call(G.mix_26, undefined, t163386, uint32_t(3)); }), Value((0.05 + ((0.7 * u_70808) * num(({ const Value t163387[] = {Value(e_70807), Value(7.0)}; call(G.hash_29, undefined, t163387, uint32_t(2)); }))))), x12_70810, Value((-0.5))}), listed({({ const Value t163388[] = {x02_70809, x12_70810, Value(0.5)}; call(G.mix_26, undefined, t163388, uint32_t(3)); }), Value((-0.3)), x02_70809, Value((-0.5))})}), col_70805, Value(false)}; invoke(t163384, NM(456), SITE(107111), t163385, uint32_t(3)); }); });
}
} }
return undefined;
}
// ring2 92539
Value w11644(const Call& c) { Globals& G = *now_; (void)c;     Value K_70921 = c[0]; Value P14_70922 = c[1]; Value a2_70923 = c[2]; Value b_70924 = c[3]; Value n3_70925 = c[4]; Value t163596 = c[5]; if (t163596.undef()) t163596 = Value(0.3); Value r_70926 = t163596; 
(void)({ const Value t163597 = P14_70922; ({ const Value t163598[] = {a2_70923, b_70924, r_70926, ({ const Value t163600 = ({ const Value t163599[] = {K_70921}; call(G.near6_1913, undefined, t163599, uint32_t(1)); }); ({ const Value t163601[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(t163600, undefined, t163601, uint32_t(1)); }); })}; invoke(t163597, NM(207), SITE(107240), t163598, uint32_t(4)); }); });
(void)({ const Value t163602 = P14_70922; ({ const Value t163603[] = {a2_70923, b_70924, Value((num(r_70926) * 0.76)), ({ const Value t163605 = ({ const Value t163604[] = {K_70921}; call(G.near6_1913, undefined, t163604, uint32_t(1)); }); ({ const Value t163606[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(t163605, undefined, t163606, uint32_t(1)); }); }), Value(false)}; invoke(t163602, NM(207), SITE(107241), t163603, uint32_t(5)); }); });
(void)({ const Value t163607 = P14_70922; ({ const Value t163608[] = {Value(toStr(n3_70925)), a2_70923, Value((num(b_70924) - (num(r_70926) * 0.36))), Value((num(r_70926) * 0.98)), ({ const Value t163610 = ({ const Value t163609[] = {K_70921}; call(G.near6_1913, undefined, t163609, uint32_t(1)); }); ({ const Value t163611[] = {listed({Value(32.0), Value(70.0), Value(160.0)})}; call(t163610, undefined, t163611, uint32_t(1)); }); })}; invoke(t163607, NM(60), SITE(107242), t163608, uint32_t(5)); }); });
return undefined;
}
// function 92696
Value w11664(const Call& c) { Globals& G = *now_; (void)c;   const Value K_71019 = c.fn->held_()[0]; const Value q2_71020 = c.fn->held_()[1]; const Value C3_71023 = c.fn->held_()[2]; Box* e_71025 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value X_71027 = c[0]; Value d_71028 = c[1]; Value u_71029 = c[2]; 
return ({ const Value t163919 = K_71019; ({ const Value t163920[] = {TX(891), X_71027, get(q2_71020, NM(74), SITE(107401)), made(SHAPE(1457), {d_71028, Value((num(u_71029) * 9.0)), element(C3_71023, ({ const Value t163921[] = {({ Value t163922 = get(q2_71020, NM(78), SITE(107402)); add(t163922, e_71025->v); }), Value(5.0)}; call(G.mod2_2693, undefined, t163921, uint32_t(2)); }))})}; invoke(t163919, NM(914), SITE(107403), t163920, uint32_t(4)); }); });
}
// function 95457
Value w11890(const Call& c) { (void)c;   const Value k_72158 = c.fn->held_()[0];  Value v_72159 = c[0]; 
return Value((num(v_72159) * num(k_72158)));
}
// function 95603
Value w11902(const Call& c) { (void)c;   const Value g_72207 = c.fn->held_()[0];  Value i_72216 = c[0]; 
return Value(({ Value t166823 = get(i_72216, NM(81), SITE(109188)); !equal(t166823, get(g_72207, NM(81), SITE(109189))); }));
}
// function 95700
Value w11921(const Call& c) { Globals& G = *now_; (void)c;   const Value b_72330 = c.fn->held_()[0]; const Value t_72331 = c.fn->held_()[1];  Value v_72332 = c[0]; Value i_72333 = c[1]; 
return ({ const Value t166994[] = {v_72332, element(b_72330, i_72333), t_72331}; call(G.mix_26, undefined, t166994, uint32_t(3)); });
}
// seamOn 95884
Value w11941(const Call& c) { (void)c;     Value f3_72482 = c[0]; 
return Value(Jmin(0.8, Jmax(0.56, (0.52 / num(f3_72482)))));
}
// lp 97020
Value f12125(Value a3_73385, Value b2_73386, Value t_73387) { Globals& G = *now_; 
return listed({({ const Value t168579[] = {element(a3_73385, 0.0), element(b2_73386, 0.0), t_73387}; call(G.mix_26, undefined, t168579, uint32_t(3)); }), ({ const Value t168580[] = {element(a3_73385, 1.0), element(b2_73386, 1.0), t_73387}; call(G.mix_26, undefined, t168580, uint32_t(3)); }), ({ const Value t168581[] = {element(a3_73385, 2.0), element(b2_73386, 2.0), t_73387}; call(G.mix_26, undefined, t168581, uint32_t(3)); })});
}
// function 97161
Value w12180(const Call& c) { (void)c;   const Value o_73604 = c.fn->held_()[0]; const Value e_73612 = c.fn->held_()[1];  Value f3_73614 = c[0]; 
return add(({ const Value t168860[] = {f3_73614}; call(o_73604, undefined, t168860, uint32_t(1)); }), e_73612);
}
// constructor 97348
Value w12224(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M6_73837 = c[0]; Value id_73838 = c[1]; Value q2_73839 = c[2]; 
(void)({ const Value t169123 = M6_73837; set(self, NM(1122), t169123, SITE(110701)); t169123; });
(void)({ const Value t169124 = id_73838; set(self, NM(1), t169124, SITE(110702)); t169124; });
(void)({ const Value t169125 = q2_73839; set(self, NM(524), t169125, SITE(110703)); t169125; });
(void)({ const double t169126 = 0.0; set(self, NM(2902), Value(t169126), SITE(110704)); t169126; });
(void)({ const double t169127 = 0.0; set(self, NM(86), Value(t169127), SITE(110705)); t169127; });
(void)({ const bool t169128 = false; set(self, NM(1765), Value(t169128), SITE(110706)); t169128; });
(void)({ const Value t169129 = null; set(self, NM(93), t169129, SITE(110707)); t169129; });
(void)({ const Value t169130 = null; set(self, NM(827), t169130, SITE(110708)); t169130; });
(void)({ const double t169131 = G.SHEET_2956; set(self, NM(2914), Value(t169131), SITE(110709)); t169131; });
(void)({ const double t169132 = G.SHEET_2956; set(self, NM(2915), Value(t169132), SITE(110710)); t169132; });
return self;
}
// function 98642
Value w12310(const Call& c) { Globals& G = *now_; (void)c;   const Value H5_74246 = c.fn->held_()[0];  Value c2_74247 = c[0]; 
Value f3_74248 = f3562(get(c2_74247, NM(1948), SITE(111319)), H5_74246);
if ((!truthy(lengthOf(get(f3_74248, NM(156), SITE(111320)), SITE(111321))) || !truthy(({ const Value t169800 = get(f3_74248, NM(156), SITE(111322)); ({ const Value t169801[] = {Value(function(w12311, "", 1, {}, 2))}; invoke(t169800, NM(8), SITE(111323), t169801, uint32_t(1)); }); })))) {
return null;
}
(void)({ const Value t169803 = ({ Value t169802 = get(c2_74247, NM(1172), SITE(111324)); f3684(t169802, c2_74247, f3_74248, G.sheet3_3011, H5_74246); }); set(f3_74248, NM(1379), t169803, SITE(111325)); t169803; });
for (Walk t169804(get(f3_74248, NM(156), SITE(111326))); t169804.next();) { Value s2_74250 = t169804.now();
for (Walk t169805(listed({s2_74250, get(s2_74250, NM(209), SITE(111327)), get(s2_74250, NM(1175), SITE(111328))})); t169805.next();) { Value q2_74251 = t169805.now();
if (truthy(q2_74251)) {
(void)({ const Value t169806 = get(q2_74251, NM(99), SITE(111329)); set(q2_74251, NM(2879), t169806, SITE(111330)); t169806; });
}
}
}
return f3_74248;
}
// gx 101665
Value w12625(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_75839 = c[0]; Value x02_75840 = c[1]; Value x12_75841 = c[2]; Value stops2_75842 = c[3]; 
(void)({ const Value t173270 = self; ({ const Value t173271[] = {element(({ const Value t173272[] = {d_75839}; call(G.path3_3142, undefined, t173272, uint32_t(1)); }), 0.0), ({ const Value t173273 = get(self, NM(99), SITE(114579)); ({ const Value t173274[] = {x02_75840, Value(0.0), x12_75841, Value(0.0)}; invoke(t173273, NM(225), SITE(114580), t173274, uint32_t(4)); }); }), stops2_75842}; invoke(t173270, NM(2995), SITE(114581), t173271, uint32_t(3)); }); });
return undefined;
}
// function 102699
Value w12651(const Call& c) { (void)c;   const double cr_75935 = num(c.fn->held_()[0]); const Value x02_75938 = c.fn->held_()[1]; const double sr_75936 = num(c.fn->held_()[2]);  Value v_75944 = c[0]; Value i_75945 = c[1]; 
return Value(({ double t173435 = (num(v_75944) * cr_75935); (t173435 - (num(element(x02_75938, i_75945)) * sr_75936)); }));
}
// drv 102778
Value w12670(const Call& c) { (void)c;     Value P14_76020 = c[0]; Value q2_76021 = c[1]; 
return Value((equal(({ const Value t173566 = ({ const Value t173565 = get(get(P14_76020, NM(80), SITE(114698)), NM(77), SITE(114699)); truthy(t173565) ? t173565 : get(q2_76021, NM(77), SITE(114700)); }); truthy(t173566) ? t173566 : TX(35); }), TX(35)) ? (-1.0) : 1.0));
}
// nose 103399
Value w12712(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76125 = c[0]; 
(void)({ Value t174017 = ({ const Value t174016[] = {listed({Value(54.0), Value(62.0), Value(3.0)}), listed({Value(88.0), Value(63.0), Value(4.0)}), listed({Value(93.5), Value(77.0), Value(6.0)}), listed({Value(58.0), Value(77.0), Value(4.0)})}; call(G.pp_3161, undefined, t174016, uint32_t(4)); }); f4036(P14_76125, t174017, Value(62.0), Value(77.0), Value(70.0), Value(69.4), 5.4, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t174018 = P14_76125; ({ const Value t174019[] = {TX(1711), ({ const Value t174020[] = {listed({Value(87.0), Value(63.0), Value(2.0)}), listed({Value(95.0), Value(65.0), Value(3.0)}), listed({Value(94.0), Value(77.0), Value(3.0)}), listed({Value(89.4), Value(77.0), Value(2.0)})}; call(G.pp_3161, undefined, t174020, uint32_t(4)); })}; invoke(t174018, NM(217), SITE(114832), t174019, uint32_t(2)); }); });
Value d_76126 = ({ const Value t174021[] = {Value(62.0), Value(45.0), Value(77.0), Value(48.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_3164, undefined, t174021, uint32_t(7)); });
(void)({ const Value t174022[] = {P14_76125, d_76126, Value(62.0), Value(77.0)}; call(G.hole2_3187, undefined, t174022, uint32_t(4)); });
(void)({ const Value t174023[] = {P14_76125, Value(63.0), Value(77.0), Value(5.0), Value(44.0), Value(47.0), TX(2336), Value(0.55), Value(0.9)}; call(G.slats_3186, undefined, t174023, uint32_t(9)); });
(void)({ const Value t174024 = P14_76125; ({ const Value t174025[] = {d_76126, Value(1.4), TX(1407), Value(0.8)}; invoke(t174024, NM(156), SITE(114833), t174025, uint32_t(4)); }); });
(void)({ const Value t174026[] = {P14_76125, ({ const Value t174027[] = {Value(28.0), Value(50.0), Value(38.0), Value(52.0), Value(3.0)}; call(G.pan_3164, undefined, t174027, uint32_t(5)); }), Value(28.0), Value(38.0)}; call(G.hole2_3187, undefined, t174026, uint32_t(4)); });
(void)({ const Value t174028 = P14_76125; ({ const Value t174029[] = {({ const Value t174030[] = {Value((-34.0)), Value(42.0), Value(34.0), Value(47.0), Value(2.0)}; call(G.bx_3162, undefined, t174030, uint32_t(5)); }), TX(2304)}; invoke(t174028, NM(154), SITE(114834), t174029, uint32_t(2)); }); });
(void)({ const Value t174031 = P14_76125; ({ const Value t174032[] = {({ const Value t174033[] = {Value(26.0), Value(32.0), Value(32.0), Value(88.0), Value(2.4)}; call(G.bx_3162, undefined, t174033, uint32_t(5)); }), TX(2304)}; invoke(t174031, NM(169), SITE(114835), t174032, uint32_t(2)); }); });
(void)({ const Value t174034 = P14_76125; ({ const Value t174035[] = {({ const Value t174036[] = {Value((-32.0)), Value(83.0), Value(32.0), Value(88.0), Value(2.0)}; call(G.bx_3162, undefined, t174036, uint32_t(5)); }), TX(2304)}; invoke(t174034, NM(154), SITE(114836), t174035, uint32_t(2)); }); });
(void)({ const Value t174037 = P14_76125; ({ const Value t174038[] = {({ const Value t174039[] = {Value(26.0), Value(32.0), Value(32.0), Value(88.0), Value(2.4)}; call(G.bx_3162, undefined, t174039, uint32_t(5)); }), Value(32.0), Value(88.0), listed({listed({Value(0.0), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.14)})})}; invoke(t174037, NM(1710), SITE(114837), t174038, uint32_t(4)); }); });
(void)({ const Value t174040 = P14_76125; ({ const Value t174041[] = {({ const Value t174042[] = {Value(82.0), Value(108.0), Value(5.0), Value(5.0)}; call(G.ov_3163, undefined, t174042, uint32_t(4)); }), TX(2336), Value(0.85)}; invoke(t174040, NM(169), SITE(114838), t174041, uint32_t(3)); }); });
(void)({ const Value t174043 = P14_76125; ({ const Value t174044[] = {TX(8059), Value(1.4), TX(2304), Value(1.0)}; invoke(t174043, NM(1709), SITE(114839), t174044, uint32_t(4)); }); });
return undefined;
}
// back 103613
Value w12729(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76178 = c[0]; 
for (Walk t174205(listed({listed({Value(70.0), Value(91.0)}), listed({Value(140.0), Value(91.0)}), listed({Value(190.0), Value(86.0)}), listed({Value(230.0), Value(81.0)})})); t174205.next();) { const Value t174206 = listOf(t174205.now()); Value y_76179 = element(t174206, 0.0); Value x_76180 = element(t174206, 1.0);
(void)({ const Value t174207 = P14_76178; ({ const Value t174208[] = {({ const Value t174209[] = {Value((num(x_76180) - 4.0)), y_76179, add(x_76180, Value(3.0)), add(y_76179, Value(6.0)), Value(1.4)}; call(G.bx_3162, undefined, t174209, uint32_t(5)); }), TX(2304), Value(0.8)}; invoke(t174207, NM(169), SITE(114891), t174208, uint32_t(3)); }); });
}
(void)({ const Value t174210 = P14_76178; ({ const Value t174211[] = {TX(8070), Value(0.9), TX(2299), Value(0.9)}; invoke(t174210, NM(156), SITE(114892), t174211, uint32_t(4)); }); });
(void)({ const Value t174212 = P14_76178; ({ const Value t174213[] = {TX(8071), Value(0.6), TX(2299), Value(0.7)}; invoke(t174212, NM(1709), SITE(114893), t174213, uint32_t(4)); }); });
(void)({ const Value t174214[] = {P14_76178, ({ const Value t174215[] = {listed({Value(8.0), Value(156.0), Value(5.0)}), listed({Value(77.0), Value(156.0), Value(5.0)}), listed({Value(72.0), Value(222.0), Value(8.0)}), listed({Value(8.0), Value(224.0), Value(5.0)})}; call(G.pp_3161, undefined, t174215, uint32_t(4)); }), Value(156.0), Value(224.0)}; call(G.pane4_3204, undefined, t174214, uint32_t(4)); });
(void)({ const Value t174216[] = {P14_76178, Value(36.0), Value(57.0), TX(2304), Value(97.0), Value(86.0), Value(0.0)}; call(G.bump2_5881, undefined, t174216, uint32_t(7)); });
(void)({ const Value t174217 = P14_76178; ({ const Value t174218[] = {({ const Value t174219[] = {Value((-44.0)), Value(56.0), Value(44.0), Value(58.4), Value(1.0)}; call(G.bx_3162, undefined, t174219, uint32_t(5)); }), TX(1408)}; invoke(t174217, NM(154), SITE(114894), t174218, uint32_t(2)); }); });
(void)({ const Value t174220[] = {P14_76178, listed({listed({Value(88.0), Value(84.0)}), listed({Value(98.5), Value(84.0)}), listed({Value(97.6), Value(134.0)}), listed({Value(89.6), Value(134.0)})}), TX(8072), Value(true), Value(1.6)}; call(G.lam_5878, undefined, t174220, uint32_t(5)); });
(void)({ const Value t174221 = P14_76178; ({ const Value t174222[] = {({ const Value t174223[] = {Value((-6.0)), Value(106.0), Value(3.0), Value(118.0), Value(2.0)}; call(G.bx_3162, undefined, t174223, uint32_t(5)); }), TX(2304)}; invoke(t174221, NM(154), SITE(114895), t174222, uint32_t(2)); }); });
(void)({ const Value t174224 = P14_76178; ({ const Value t174225[] = {({ const Value t174226[] = {Value((-59.0)), Value(86.0), Value((-2.0)), Value(104.0), Value(2.0)}; call(G.bx_3162, undefined, t174226, uint32_t(5)); }), TX(1400), Value(0.6)}; invoke(t174224, NM(154), SITE(114896), t174225, uint32_t(3)); }); });
(void)({ const Value t174227[] = {P14_76178, Value(95.0), TX(1685), Value((-30.0))}; call(G.plate3_5882, undefined, t174227, uint32_t(4)); });
(void)({ const Value t174228 = P14_76178; ({ const Value t174229[] = {TX(1405), ({ const Value t174230[] = {Value((-10.0)), Value(250.0), Value(10.0), Value(252.6), Value(1.0)}; call(G.bx_3162, undefined, t174230, uint32_t(5)); })}; invoke(t174228, NM(217), SITE(114897), t174229, uint32_t(2)); }); });
(void)({ const Value t174231[] = {P14_76178, Value((-58.0)), Value(33.0), Value(3.0)}; call(G.pipe2_3177, undefined, t174231, uint32_t(4)); });
return undefined;
}
// first 103858
Value w12744(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76226 = c[0]; 
(void)({ const Value t174481 = P14_76226; ({ const Value t174482[] = {({ const Value t174483[] = {Value(364.0), Value(48.0), Value(385.0), Value(42.0), Value(5.0)}; call(G.pan_3164, undefined, t174483, uint32_t(5)); }), listed({Value(196.0), Value(194.0), Value(186.0)})}; invoke(t174481, NM(154), SITE(114958), t174482, uint32_t(2)); }); });
(void)({ const Value t174484 = P14_76226; ({ const Value t174485[] = {({ const Value t174486[] = {Value(364.0), Value(48.0), Value(385.0), Value(42.0), Value(5.0)}; call(G.pan_3164, undefined, t174486, uint32_t(5)); }), Value(364.0), Value(385.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t174484, NM(192), SITE(114959), t174485, uint32_t(4)); }); });
(void)({ const Value t174487 = P14_76226; ({ const Value t174488[] = {({ const Value t174489[] = {Value(364.0), Value(48.0), Value(385.0), Value(42.0), Value(5.0)}; call(G.pan_3164, undefined, t174489, uint32_t(5)); }), Value(0.5), TX(2299), Value(0.5)}; invoke(t174487, NM(156), SITE(114960), t174488, uint32_t(4)); }); });
return undefined;
}
// function 104102
Value w12761(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_76258 = c.fn->held_()[0];   
(void)({ const Value t174864 = P14_76258; ({ const Value t174865[] = {({ const Value t174866[] = {Value((-54.0)), Value(292.0), Value(54.0), Value(314.0), Value(3.0)}; call(G.bx_3162, undefined, t174866, uint32_t(5)); }), listed({Value(12.0), Value(15.0), Value(17.0)})}; invoke(t174864, NM(154), SITE(115064), t174865, uint32_t(2)); }); });
for (Walk t174867(listed({Value(22.0), Value(70.0)})); t174867.next();) { Value x_76260 = t174867.now();
for (Walk t174868(listed({Value((-1.0)), Value(1.0)})); t174868.next();) { Value k_76261 = t174868.now();
(void)({ const Value t174869 = P14_76258; ({ const Value t174870[] = {({ const Value t174871[] = {Value(((num(k_76261) * num(x_76260)) - 13.0)), Value(232.0), Value(((num(k_76261) * num(x_76260)) + 13.0)), Value(262.0), Value(6.0)}; call(G.bx_3162, undefined, t174871, uint32_t(5)); }), listed({Value(20.0), Value(25.0), Value(29.0)}), Value(0.5)}; invoke(t174869, NM(154), SITE(115065), t174870, uint32_t(3)); }); });
}
}
(void)({ const Value t174872 = P14_76258; ({ const Value t174873[] = {({ const Value t174874[] = {Value((-120.0)), Value(128.0), Value(120.0), Value(146.0), Value(4.0)}; call(G.bx_3162, undefined, t174874, uint32_t(5)); }), TX(1408), Value(0.5)}; invoke(t174872, NM(154), SITE(115066), t174873, uint32_t(3)); }); });
return undefined;
}
// function 104159
Value w12765(const Call& c) { (void)c;   const Value P14_76264 = c.fn->held_()[0];   
for (Walk t174894(listed({Value((-34.0)), Value((-2.0)), Value(24.0), Value(46.0)})); t174894.next();) { Value x_76265 = t174894.now();
(void)f4025(P14_76264, x_76265, Value((152.0 + Jmod(num(x_76265), 3.0))), Value(0.62), 0.4);
}
return undefined;
}
// first 104230
Value w12770(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76272 = c[0]; 
(void)({ const Value t174936 = P14_76272; ({ const Value t174937[] = {({ const Value t174938[] = {Value((-22.0)), Value(270.0), Value(22.0), Value(276.0), Value(2.0)}; call(G.bx_3162, undefined, t174938, uint32_t(5)); }), TX(2336)}; invoke(t174936, NM(154), SITE(115080), t174937, uint32_t(2)); }); });
(void)({ const Value t174939 = P14_76272; ({ const Value t174940[] = {({ const Value t174941[] = {listed({Value(0.0), Value(270.0), Value(0.0)}), listed({Value(14.0), Value(300.0), Value(2.0)}), listed({Value((-14.0)), Value(300.0), Value(2.0)})}; call(G.pp_3161, undefined, t174941, uint32_t(3)); }), listed({Value(198.0), Value(140.0), Value(74.0)})}; invoke(t174939, NM(154), SITE(115081), t174940, uint32_t(2)); }); });
for (Walk t174942(listed({Value((-7.0)), Value(0.0), Value(7.0)})); t174942.next();) { Value x_76273 = t174942.now();
(void)({ const Value t174943 = P14_76272; ({ const Value t174944[] = {glue({TX(2295), x_76273, TX(8110), ({ const Value t174945[] = {Value((num(x_76273) * 0.3))}; call(G.N4_3159, undefined, t174945, uint32_t(1)); }), TX(8111)}), Value(0.5), listed({Value(120.0), Value(78.0), Value(36.0)}), Value(0.7)}; invoke(t174943, NM(156), SITE(115082), t174944, uint32_t(4)); }); });
}
(void)({ const Value t174946 = P14_76272; ({ const Value t174947[] = {TX(8112), listed({Value(244.0), Value(236.0), Value(220.0)})}; invoke(t174946, NM(154), SITE(115083), t174947, uint32_t(2)); }); });
(void)({ const Value t174948 = P14_76272; ({ const Value t174949[] = {TX(8112), Value(300.0), Value(322.0), listed({listed({Value(0.0), listed({Value(216.0), Value(106.0), Value(134.0)}), Value(0.75)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t174948, NM(192), SITE(115084), t174949, uint32_t(4)); }); });
return undefined;
}
// back 104294
Value w12775(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76281 = c[0]; 
(void)({ const Value t175004[] = {P14_76281, ({ const Value t175005[] = {G.OLDP_3230}; call(G.shell2_3167, undefined, t175005, uint32_t(1)); }), Value(function(w12776, "", 0, {P14_76281}, 2))}; call(G.inside7_3169, undefined, t175004, uint32_t(3)); });
for (Walk t175006(listed({Value(30.0)})); t175006.next();) { Value x_76282 = t175006.now();
(void)({ const Value t175007 = P14_76281; ({ const Value t175008[] = {glue({TX(2295), x_76282, TX(8063), x_76282, TX(8114)}), Value(1.6), TX(2304), Value(1.0)}; invoke(t175007, NM(1709), SITE(115100), t175008, uint32_t(4)); }); });
}
(void)({ const Value t175009 = P14_76281; ({ const Value t175010[] = {TX(8115), Value(3.0), TX(2304), Value(1.0)}; invoke(t175009, NM(156), SITE(115101), t175010, uint32_t(4)); }); });
(void)({ const Value t175011 = P14_76281; ({ const Value t175012[] = {TX(8116), Value(2.0), TX(2304), Value(1.0)}; invoke(t175011, NM(156), SITE(115102), t175012, uint32_t(4)); }); });
(void)({ const Value t175013[] = {P14_76281, listed({listed({Value(73.0), Value(74.0)}), listed({Value(83.0), Value(74.0)}), listed({Value(82.6), Value(104.0)}), listed({Value(73.0), Value(104.0)})}), TX(8117), Value(true), Value(1.0), TX(2304)}; call(G.lam_5878, undefined, t175013, uint32_t(6)); });
(void)({ const Value t175014 = P14_76281; ({ const Value t175015[] = {({ const Value t175016[] = {Value((-70.0)), Value(64.0), Value(70.0), Value(111.0), Value(1.0)}; call(G.bx_3162, undefined, t175016, uint32_t(5)); }), Value(0.7), TX(2299), Value(0.9)}; invoke(t175014, NM(156), SITE(115103), t175015, uint32_t(4)); }); });
for (Walk t175017(listed({Value(72.0), Value(100.0)})); t175017.next();) { Value y_76283 = t175017.now();
(void)({ const Value t175018 = P14_76281; ({ const Value t175019[] = {glue({TX(8118), y_76283, TX(8119), y_76283}), Value(0.8), TX(2299), Value(0.55)}; invoke(t175018, NM(156), SITE(115104), t175019, uint32_t(4)); }); });
}
(void)({ const Value t175020 = P14_76281; ({ const Value t175021[] = {({ const Value t175022[] = {Value(56.0), Value(104.0), Value(64.0), Value(109.0), Value(1.0)}; call(G.bx_3162, undefined, t175022, uint32_t(5)); }), TX(2304)}; invoke(t175020, NM(169), SITE(115105), t175021, uint32_t(2)); }); });
(void)({ const Value t175023 = P14_76281; ({ const Value t175024[] = {({ const Value t175025[] = {Value((-70.0)), Value(64.0), Value(70.0), Value(78.0)}; call(G.bx_3162, undefined, t175025, uint32_t(4)); }), Value(64.0), Value(78.0), listed({listed({Value(0.0), listed({Value(124.0), Value(92.0), Value(60.0)}), Value(0.35)}), listed({Value(1.0), listed({Value(124.0), Value(92.0), Value(60.0)}), Value(0.0)})})}; invoke(t175023, NM(192), SITE(115106), t175024, uint32_t(4)); }); });
return undefined;
}
// back 106066
Value w12918(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76612 = c[0]; 
(void)({ const Value t176820 = P14_76612; ({ const Value t176821[] = {({ const Value t176822[] = {Value((-114.0)), Value(92.0), Value(114.0), Value(97.0)}; call(G.bx_3162, undefined, t176822, uint32_t(4)); }), TX(1408), Value(0.25)}; invoke(t176820, NM(154), SITE(115637), t176821, uint32_t(3)); }); });
Value b_76613 = ({ const Value t176823[] = {Value((-104.0)), Value(66.0), Value(104.0), Value(84.0), Value(1.0)}; call(G.bx_3162, undefined, t176823, uint32_t(5)); });
(void)({ const Value t176824 = P14_76612; ({ const Value t176825[] = {b_76613, listed({Value(214.0), Value(210.0), Value(196.0)})}; invoke(t176824, NM(154), SITE(115638), t176825, uint32_t(2)); }); });
(void)({ const Value t176826 = P14_76612; ({ const Value t176827[] = {b_76613, Value(0.6), TX(1408), Value(0.7)}; invoke(t176826, NM(156), SITE(115639), t176827, uint32_t(4)); }); });
{ double i_76614 = 0.0;
for (; (i_76614 < 3.0); (i_76614 = (i_76614 + 1.0))) {
(void)({ const Value t176829 = P14_76612; ({ const Value t176830[] = {({ const Value t176831[] = {listed({Value((44.0 + (i_76614 * 9.0))), Value(67.0)}), listed({Value((49.0 + (i_76614 * 9.0))), Value(67.0)}), listed({Value((54.0 + (i_76614 * 9.0))), Value(83.0)}), listed({Value((49.0 + (i_76614 * 9.0))), Value(83.0)})}; call(G.pp_3161, undefined, t176831, uint32_t(4)); }), TX(22), Value(0.85)}; invoke(t176829, NM(169), SITE(115640), t176830, uint32_t(3)); }); });
} }
(void)({ const Value t176832[] = {P14_76612, listed({listed({Value(76.0), Value(69.0)}), listed({Value(101.0), Value(69.0)}), listed({Value(101.0), Value(81.0)}), listed({Value(76.0), Value(81.0)})}), TX(8214), Value(false), Value(1.4)}; call(G.lam_5878, undefined, t176832, uint32_t(5)); });
(void)({ const Value t176833 = P14_76612; ({ const Value t176834[] = {({ const Value t176835[] = {listed({Value(60.0), Value(58.0), Value(1.0)}), listed({Value(72.0), Value(58.0), Value(1.0)}), listed({Value(66.0), Value(68.0), Value(1.0)})}; call(G.pp_3161, undefined, t176835, uint32_t(3)); }), TX(22)}; invoke(t176833, NM(169), SITE(115641), t176834, uint32_t(2)); }); });
(void)({ const Value t176836[] = {P14_76612, Value(75.0)}; call(G.plate3_5882, undefined, t176836, uint32_t(2)); });
(void)({ const Value t176837 = P14_76612; ({ const Value t176838[] = {({ const Value t176839[] = {Value(60.0), Value(80.0), Value(66.0), Value(90.0)}; call(G.bx_3162, undefined, t176839, uint32_t(4)); }), TX(2304)}; invoke(t176837, NM(169), SITE(115642), t176838, uint32_t(2)); }); });
return undefined;
}
// function 109927
Value w13121(const Call& c) { (void)c;     Value t_77487 = c[0]; 
Value c2_77488 = ({ const Value t183324 = t_77487; ({ const Value t183325[] = {TX(1380)}; invoke(t183324, NM(1028), SITE(117850), t183325, uint32_t(1)); }); }); const Value t183332 = listOf(({ const Value t183330 = ({ const Value t183328 = ({ const Value t183326 = t_77487; ({ const Value t183327[] = {TX(1380), TX(26)}; invoke(t183326, NM(1497), SITE(117851), t183327, uint32_t(2)); }); }); ({ const Value t183329[] = {TX(25)}; invoke(t183328, NM(45), SITE(117852), t183329, uint32_t(1)); }); }); ({ const Value t183331[] = {global(NM(1012), SITE(117853))}; invoke(t183330, NM(41), SITE(117854), t183331, uint32_t(1)); }); })); Value x_77489 = element(t183332, 0.0); Value y_77490 = element(t183332, 1.0);
return listed({x_77489, y_77490, c2_77488});
}
// t 109967
Value f13136(Value m3_77551, Value n3_77552, Value o_77553, Value c2_77554, Value q2_77541, Value p_77540, double l_77545) { 
return (truthy(c2_77554) ? listed({Value(({ Value t183408 = element(q2_77541, 0.0); (num(t183408) - num(element(p_77540, 0.0))); })), Value(({ Value t183409 = element(q2_77541, 1.0); (num(t183409) - num(element(p_77540, 1.0))); }))}) : listed({Value((({ double t183412 = ({ Value t183410 = element(o_77553, 0.0); (num(t183410) - num(element(m3_77551, 0.0))); }); (t183412 / ({ double t183411 = f13135(m3_77551, n3_77552); (t183411 + f13135(n3_77552, o_77553)); })); }) * l_77545)), Value((({ double t183415 = ({ Value t183413 = element(o_77553, 1.0); (num(t183413) - num(element(m3_77551, 1.0))); }); (t183415 / ({ double t183414 = f13135(m3_77551, n3_77552); (t183414 + f13135(n3_77552, o_77553)); })); }) * l_77545))}));
}
// stalks 110011
Value w13146(const Call& c) { (void)c;     Value P14_77607 = c[0]; Value y_77608 = c[1]; Value t183490 = c[2]; if (t183490.undef()) t183490 = Value(24.0); Value l_77609 = t183490; Value t183491 = c[3]; if (t183491.undef()) t183491 = listed({Value(30.0), Value(33.0), Value(35.0)}); Value col_77610 = t183491; 
(void)({ const Value t183492 = P14_77607; ({ const Value t183493[] = {glue({TX(9256), y_77608, TX(2296), Value((-num(l_77609))), TX(25), add(y_77608, Value(2.6))}), Value(1.7), col_77610, Value(1.0)}; invoke(t183492, NM(156), SITE(117885), t183493, uint32_t(4)); }); });
(void)({ const Value t183494 = P14_77607; ({ const Value t183495[] = {glue({TX(9257), y_77608, TX(2296), l_77609, TX(25), add(y_77608, Value(2.6))}), Value(1.7), col_77610, Value(1.0)}; invoke(t183494, NM(156), SITE(117886), t183495, uint32_t(4)); }); });
return undefined;
}
// dash 111294
Value w13199(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77873 = c[0]; 
(void)({ const Value t186200[] = {P14_77873, Value((-1.0)), Value((-52.0)), Value((-76.0)), Value(130.0), Value(142.0)}; call(G.pillars_3332, undefined, t186200, uint32_t(6)); });
(void)({ const Value t186201 = P14_77873; ({ const Value t186202[] = {({ const Value t186203[] = {Value((-48.0)), Value(22.0), Value(25.0), Value(7.6), Value(2.0)}; call(G.box5_3321, undefined, t186203, uint32_t(5)); }), TX(1408)}; invoke(t186201, NM(154), SITE(118797), t186202, uint32_t(2)); }); });
(void)({ const Value t186204 = P14_77873; ({ const Value t186205[] = {({ const Value t186206[] = {Value((-46.6)), Value(23.2), Value(22.2), Value(5.2), Value(1.2)}; call(G.box5_3321, undefined, t186206, uint32_t(5)); }), Value(23.0), Value(29.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t186204, NM(192), SITE(118798), t186205, uint32_t(4)); }); });
(void)({ const Value t186207 = P14_77873; ({ const Value t186208[] = {({ const Value t186209[] = {Value((-37.0)), Value(29.0), Value(3.0), Value(20.0)}; call(G.box5_3321, undefined, t186209, uint32_t(4)); }), TX(1408)}; invoke(t186207, NM(154), SITE(118799), t186208, uint32_t(2)); }); });
Value d_77874 = ({ const Value t186210[] = {TX(9804)}; call(G.shut_3318, undefined, t186210, uint32_t(1)); });
(void)({ const Value t186211 = P14_77873; ({ const Value t186212[] = {d_77874, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t186211, NM(154), SITE(118800), t186212, uint32_t(2)); }); });
(void)({ const Value t186213 = P14_77873; ({ const Value t186214[] = {d_77874, Value((-31.0)), Value((-14.0)), listed({listed({Value(0.0), listed({Value(36.0), Value(39.0), Value(42.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(62.0), Value(66.0), Value(70.0)}), Value(0.75)}), listed({Value(1.0), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.85)})})}; invoke(t186213, NM(192), SITE(118801), t186214, uint32_t(4)); }); });
(void)({ const Value t186215 = P14_77873; ({ const Value t186216[] = {({ const Value t186217[] = {TX(9805)}; call(G.shut_3318, undefined, t186217, uint32_t(1)); }), Value((-50.0)), Value((-32.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(44.0), Value(47.0), Value(50.0)})})})}; invoke(t186215, NM(192), SITE(118802), t186216, uint32_t(4)); }); });
(void)({ const Value t186218[] = {P14_77873, Value((-79.6)), Value((-30.6)), Value(9.0), Value(5.2), Value(3.0), Value(2.0)}; call(G.vent2_3329, undefined, t186218, uint32_t(7)); });
(void)({ const Value t186219 = P14_77873; ({ const Value t186220[] = {({ const Value t186221[] = {TX(9806)}; call(G.shut_3318, undefined, t186221, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t186219, NM(154), SITE(118803), t186220, uint32_t(2)); }); });
(void)({ const Value t186222 = P14_77873; ({ const Value t186223[] = {({ const Value t186224[] = {TX(9807)}; call(G.run4_3319, undefined, t186224, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.6)}; invoke(t186222, NM(156), SITE(118804), t186223, uint32_t(4)); }); });
(void)({ const Value t186225 = P14_77873; ({ const Value t186226[] = {({ const Value t186227[] = {TX(9808)}; call(G.shut_3318, undefined, t186227, uint32_t(1)); }), Value((-56.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(24.0)})}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t186225, NM(192), SITE(118805), t186226, uint32_t(4)); }); });
(void)({ const Value t186228[] = {P14_77873, Value((-53.4)), Value((-33.0)), Value(19.6), Value(6.6), Value(3.0), Value(5.0)}; call(G.vent2_3329, undefined, t186228, uint32_t(7)); });
(void)({ const Value t186229 = P14_77873; ({ const Value t186230[] = {({ const Value t186231[] = {Value((-53.4)), Value((-40.0)), Value(19.6), Value(5.6), Value(0.7)}; call(G.box5_3321, undefined, t186231, uint32_t(5)); }), TX(1408)}; invoke(t186229, NM(154), SITE(118806), t186230, uint32_t(2)); }); });
for (Walk t186232(listed({Value((-51.8)), Value((-48.2)), Value((-44.6)), Value((-41.0)), Value((-37.4))})); t186232.next();) { Value x_77875 = t186232.now();
(void)({ const Value t186233 = P14_77873; ({ const Value t186234[] = {({ const Value t186235[] = {x_77875, Value((-36.8)), Value(2.6), Value(1.6), Value(0.3)}; call(G.box5_3321, undefined, t186235, uint32_t(5)); }), listed({Value(72.0), Value(76.0), Value(80.0)})}; invoke(t186233, NM(154), SITE(118807), t186234, uint32_t(2)); }); });
}
(void)({ const Value t186236 = P14_77873; ({ const Value t186237[] = {TX(9809), Value(0.4), TX(2318), Value(0.8)}; invoke(t186236, NM(156), SITE(118808), t186237, uint32_t(4)); }); });
(void)({ const Value t186238 = P14_77873; ({ const Value t186239[] = {({ const Value t186240[] = {Value((-44.0)), Value((-39.2)), Value(1.4), Value(1.4)}; call(G.box5_3321, undefined, t186240, uint32_t(4)); }), TX(2336), Value(0.8)}; invoke(t186238, NM(154), SITE(118809), t186239, uint32_t(3)); }); });
(void)({ const Value t186241 = P14_77873; ({ const Value t186242[] = {({ const Value t186243[] = {Value((-53.4)), Value((-47.6)), Value(19.6), Value(6.4), Value(0.5)}; call(G.box5_3321, undefined, t186243, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t186241, NM(154), SITE(118810), t186242, uint32_t(2)); }); });
(void)({ const Value t186244 = P14_77873; ({ const Value t186245[] = {({ const Value t186246[] = {Value((-48.4)), Value((-44.8)), Value(10.0), Value(2.2)}; call(G.box5_3321, undefined, t186246, uint32_t(4)); }), listed({Value(44.0), Value(64.0), Value(54.0)}), Value(0.8)}; invoke(t186244, NM(154), SITE(118811), t186245, uint32_t(3)); }); });
(void)({ const Value t186247 = P14_77873; ({ const Value t186248[] = {({ const Value t186249[] = {Value((-53.4)), Value((-54.0)), Value(19.6), Value(5.4), Value(0.5)}; call(G.box5_3321, undefined, t186249, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t186247, NM(154), SITE(118812), t186248, uint32_t(2)); }); });
(void)({ const Value t186250 = P14_77873; ({ const Value t186251[] = {({ const Value t186252[] = {Value((-31.8)), Value((-30.8)), Value(3.0), Value(2.4), Value(0.4)}; call(G.box5_3321, undefined, t186252, uint32_t(5)); }), TX(22), Value(0.9)}; invoke(t186250, NM(154), SITE(118813), t186251, uint32_t(3)); }); });
(void)({ const Value t186253 = P14_77873; ({ const Value t186254[] = {({ const Value t186255[] = {Value(29.6), Value((-38.4)), Value(6.0), Value(4.8), Value(0.8)}; call(G.box5_3321, undefined, t186255, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t186253, NM(154), SITE(118814), t186254, uint32_t(2)); }); });
(void)({ const Value t186256 = P14_77873; ({ const Value t186257[] = {({ const Value t186258[] = {Value(29.6), Value((-38.4)), Value(6.0), Value(4.8), Value(0.8)}; call(G.box5_3321, undefined, t186258, uint32_t(5)); }), Value(0.35), TX(2318), Value(0.5)}; invoke(t186256, NM(156), SITE(118815), t186257, uint32_t(4)); }); });
(void)({ const Value t186259 = P14_77873; ({ const Value t186260[] = {({ const Value t186261[] = {Value(29.6), Value((-44.0)), Value(6.0), Value(4.8), Value(0.8)}; call(G.box5_3321, undefined, t186261, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t186259, NM(154), SITE(118816), t186260, uint32_t(2)); }); });
(void)({ const Value t186262 = P14_77873; ({ const Value t186263[] = {({ const Value t186264[] = {Value(29.6), Value((-44.0)), Value(6.0), Value(4.8), Value(0.8)}; call(G.box5_3321, undefined, t186264, uint32_t(5)); }), Value(0.35), TX(2318), Value(0.5)}; invoke(t186262, NM(156), SITE(118817), t186263, uint32_t(4)); }); });
(void)({ const Value t186265[] = {P14_77873, Value(41.0), Value((-43.0)), Value(6.6), Value(12.4), Value(5.0), Value(1.0)}; call(G.vent2_3329, undefined, t186265, uint32_t(7)); });
return undefined;
}
// rear 115325
Value w13372(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78828 = c[0]; 
(void)({ const Value t193265 = P14_78828; ({ const Value t193266[] = {Value(78.0), Value(34.3), Value(27.0)}; invoke(t193265, NM(513), SITE(121452), t193266, uint32_t(3)); }); });
(void)({ const Value t193267 = P14_78828; ({ const Value t193268[] = {TX(11190), TX(1408)}; invoke(t193267, NM(154), SITE(121453), t193268, uint32_t(2)); }); });
(void)({ const Value t193269[] = {P14_78828, ({ const Value t193270[] = {G.S33_3427}; call(G.hull5_3400, undefined, t193270, uint32_t(1)); }), Value(92.5), Value(116.4), made(SHAPE(594), {Value(0.5)})}; call(G.shell3_3404, undefined, t193269, uint32_t(5)); });
(void)({ const Value t193271[] = {P14_78828, TX(11191), Value(46.0), Value(62.0), listed({listed({Value(0.0), TX(1400), Value(0.1)}), listed({Value(0.5), TX(1339), Value(0.4)}), listed({Value(1.0), TX(1621), Value(0.5)})})}; call(G.side4_3408, undefined, t193271, uint32_t(5)); });
Value g_78829 = TX(11192);
(void)({ const Value t193272 = P14_78828; ({ const Value t193273[] = {g_78829, TX(1408)}; invoke(t193272, NM(169), SITE(121454), t193273, uint32_t(2)); }); });
(void)({ const Value t193274 = P14_78828; ({ const Value t193275[] = {g_78829, Value(93.0), Value(110.4), listed({listed({Value(0.0), listed({Value(26.0), Value(33.0), Value(38.0)})}), listed({Value(0.5), listed({Value(46.0), Value(58.0), Value(66.0)})}), listed({Value(1.0), listed({Value(92.0), Value(106.0), Value(114.0)})})})}; invoke(t193274, NM(1710), SITE(121455), t193275, uint32_t(4)); }); });
(void)({ const Value t193276 = P14_78828; ({ const Value t193277[] = {g_78829, Value(0.8), TX(1408), Value(1.0)}; invoke(t193276, NM(1709), SITE(121456), t193277, uint32_t(4)); }); });
(void)({ const Value t193278 = P14_78828; ({ const Value t193279[] = {TX(11193), listed({Value(20.0), Value(23.0), Value(25.0)})}; invoke(t193278, NM(169), SITE(121457), t193279, uint32_t(2)); }); });
{ double x_78837 = 17.0;
for (; (x_78837 < 36.0); (void)(x_78837 = (x_78837 + 1.7))) {
(void)({ const Value t193281 = P14_78828; ({ const Value t193282[] = {glue({TX(2295), Value(x_78837), TX(11194), Value((x_78837 - 0.3)), TX(11195)}), Value(0.4), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.7)}; invoke(t193281, NM(1709), SITE(121458), t193282, uint32_t(4)); }); });
} }
Value d_78830 = TX(11196);
(void)({ const Value t193283 = P14_78828; ({ const Value t193284[] = {d_78830, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t193283, NM(154), SITE(121459), t193284, uint32_t(2)); }); });
(void)({ const Value t193285 = P14_78828; ({ const Value t193286[] = {d_78830, Value((-16.0)), Value(16.0), listed({listed({Value(0.0), TX(1408), Value(0.75)}), listed({Value(0.22), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.5)}), listed({Value(0.4), listed({Value(150.0), Value(158.0), Value(163.0)}), Value(0.55)}), listed({Value(0.56), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.4)}), listed({Value(0.8), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1408), Value(0.8)})})}; invoke(t193285, NM(1708), SITE(121460), t193286, uint32_t(4)); }); });
(void)({ const Value t193287 = P14_78828; ({ const Value t193288[] = {d_78830, Value(92.0), Value(116.4), listed({listed({Value(0.0), TX(1408), Value(0.55)}), listed({Value(0.4), TX(1408), Value(0.15)}), listed({Value(1.0), TX(1551), Value(0.12)})})}; invoke(t193287, NM(192), SITE(121461), t193288, uint32_t(4)); }); });
(void)({ const Value t193289 = P14_78828; ({ const Value t193290[] = {d_78830, Value(0.45), TX(1408), Value(0.9)}; invoke(t193289, NM(156), SITE(121462), t193290, uint32_t(4)); }); });
(void)({ const Value t193291 = P14_78828; ({ const Value t193292[] = {TX(11197), Value(0.8), TX(1408), Value(1.0)}; invoke(t193291, NM(156), SITE(121463), t193292, uint32_t(4)); }); });
(void)({ const Value t193293 = P14_78828; ({ const Value t193294[] = {TX(11198), Value(0.8), TX(1408), Value(1.0)}; invoke(t193293, NM(156), SITE(121464), t193294, uint32_t(4)); }); });
Value t_78831 = ({ const Value t193295[] = {listed({listed({Value(0.0), Value(21.0), Value(1.0)}), listed({Value(62.0), Value(21.0), Value(1.0)}), listed({Value(63.0), Value(27.0), Value(1.0)}), listed({Value(80.0), Value(28.0)}), listed({Value(88.8), Value(37.0), Value(1.0)}), listed({Value(84.0), Value(46.0)}), listed({Value(79.6), Value(54.0)}), listed({Value(79.4), Value(64.0)}), listed({Value(80.0), Value(76.0)}), listed({Value(79.0), Value(86.0)}), listed({Value(75.0), Value(91.2)}), listed({Value(69.0), Value(92.6)}), listed({Value(62.4), Value(91.2)}), listed({Value(57.4), Value(88.6), Value(1.0)}), listed({Value(22.0), Value(89.8), Value(1.0)}), listed({Value(0.0), Value(89.8)})})}; call(G.hull5_3400, undefined, t193295, uint32_t(1)); });
(void)({ const Value t193296 = P14_78828; ({ const Value t193297[] = {t_78831, listed({Value(27.0), Value(29.0), Value(32.0)})}; invoke(t193296, NM(154), SITE(121465), t193297, uint32_t(2)); }); });
(void)({ const Value t193298 = P14_78828; ({ const Value t193299[] = {t_78831, Value(21.0), Value(92.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.4), TX(1408), Value(0.1)}), listed({Value(0.9), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.5)})})}; invoke(t193298, NM(192), SITE(121466), t193299, uint32_t(4)); }); });
(void)({ const Value t193300 = P14_78828; ({ const Value t193301[] = {t_78831, Value(0.5), TX(1408), Value(0.9)}; invoke(t193300, NM(156), SITE(121467), t193301, uint32_t(4)); }); });
Value m3_78832 = TX(11199);
(void)({ const Value t193302 = P14_78828; ({ const Value t193303[] = {m3_78832, TX(1408)}; invoke(t193302, NM(169), SITE(121468), t193303, uint32_t(2)); }); });

(void)({ const Value t193304 = P14_78828; ({ const Value t193305[] = {TX(11200), listed({Value(104.0), Value(106.0), Value(106.0)}), Value(0.8)}; invoke(t193304, NM(169), SITE(121469), t193305, uint32_t(3)); }); });
(void)({ const Value t193306 = P14_78828; ({ const Value t193307[] = {TX(11201), Value(0.8), listed({Value(44.0), Value(46.0), Value(47.0)}), Value(0.8)}; invoke(t193306, NM(1709), SITE(121470), t193307, uint32_t(4)); }); });
(void)f13373(0.26, 25.0, 74.6, 67.0, 84.6, 3.9, 2.4, listed({Value(92.0), Value(98.0), Value(102.0)}), 0.75, P14_78828);
(void)f13373(0.26, 31.0, 66.0, 62.2, 66.4, 3.9, 2.4, listed({Value(92.0), Value(98.0), Value(102.0)}), 0.65, P14_78828);
(void)({ const Value t193308 = P14_78828; ({ const Value t193309[] = {TX(11202), Value(1.3), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(1.0)}; invoke(t193308, NM(1709), SITE(121471), t193309, uint32_t(4)); }); });
(void)({ const Value t193310 = P14_78828; ({ const Value t193311[] = {TX(11203), Value(0.5), listed({Value(138.0), Value(145.0), Value(150.0)}), Value(0.8)}; invoke(t193310, NM(1709), SITE(121472), t193311, uint32_t(4)); }); });
(void)({ const Value t193312 = P14_78828; ({ const Value t193313[] = {({ const Value t193314[] = {Value(30.6), Value(79.0), Value(4.8)}; call(G.el_3403, undefined, t193314, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t193312, NM(169), SITE(121473), t193313, uint32_t(2)); }); });
(void)({ const Value t193315 = P14_78828; ({ const Value t193316[] = {({ const Value t193317[] = {Value(30.6), Value(79.0), Value(4.4)}; call(G.el_3403, undefined, t193317, uint32_t(3)); }), listed({Value(188.0), Value(180.0), Value(160.0)})}; invoke(t193315, NM(169), SITE(121474), t193316, uint32_t(2)); }); });
(void)({ const Value t193318 = P14_78828; ({ const Value t193319[] = {({ const Value t193320[] = {Value(30.6), Value(79.0), Value(3.7)}; call(G.el_3403, undefined, t193320, uint32_t(3)); }), TX(1408)}; invoke(t193318, NM(169), SITE(121475), t193319, uint32_t(2)); }); });
(void)({ const Value t193321 = P14_78828; ({ const Value t193322[] = {TX(11204), listed({Value(90.0), Value(84.0), Value(72.0)}), Value(0.7)}; invoke(t193321, NM(169), SITE(121476), t193322, uint32_t(3)); }); });
(void)({ const Value t193323 = P14_78828; ({ const Value t193324[] = {({ const Value t193325[] = {Value(69.4), Value(83.0), Value(8.6)}; call(G.el_3403, undefined, t193325, uint32_t(3)); }), TX(1408)}; invoke(t193323, NM(169), SITE(121477), t193324, uint32_t(2)); }); });
(void)({ const Value t193326 = P14_78828; ({ const Value t193327[] = {({ const Value t193328[] = {Value(69.4), Value(83.0), Value(5.8), Value(7.8), Value(0.0), Value(359.9)}; call(G.arc_3418, undefined, t193328, uint32_t(6)); }), listed({Value(56.0), Value(30.0), Value(32.0)})}; invoke(t193326, NM(169), SITE(121478), t193327, uint32_t(2)); }); });
for (Walk t193329(listed({listed({Value(48.0), Value(132.0)}), listed({Value(142.0), Value(264.0)}), listed({Value(276.0), Value(398.0)})})); t193329.next();) { const Value t193330 = listOf(t193329.now()); Value a2_78855 = element(t193330, 0.0); Value b_78856 = element(t193330, 1.0);
(void)({ const Value t193331 = P14_78828; ({ const Value t193332[] = {TX(23), ({ const Value t193333[] = {Value(69.4), Value(83.0), Value(6.2), Value(7.5), a2_78855, b_78856}; call(G.arc_3418, undefined, t193333, uint32_t(6)); }), listed({Value(146.0), Value(26.0), Value(28.0)})}; invoke(t193331, NM(217), SITE(121479), t193332, uint32_t(3)); }); });
}
(void)({ const Value t193334 = P14_78828; ({ const Value t193335[] = {TX(1711), ({ const Value t193336[] = {Value(69.4), Value(83.0), Value(4.7), Value(5.6), Value(0.0), Value(359.9)}; call(G.arc_3418, undefined, t193336, uint32_t(6)); }), listed({Value(92.0), Value(82.0), Value(72.0)})}; invoke(t193334, NM(217), SITE(121480), t193335, uint32_t(3)); }); });
(void)({ const Value t193337 = P14_78828; ({ const Value t193338[] = {TX(2329), ({ const Value t193339[] = {Value(69.4), Value(83.0), Value(4.3)}; call(G.el_3403, undefined, t193339, uint32_t(3)); }), listed({Value(84.0), Value(92.0), Value(97.0)})}; invoke(t193337, NM(217), SITE(121481), t193338, uint32_t(3)); }); });
(void)({ const Value t193340 = P14_78828; ({ const Value t193341[] = {({ const Value t193342[] = {Value(69.4), Value(83.0), Value(2.4)}; call(G.el_3403, undefined, t193342, uint32_t(3)); }), listed({Value(40.0), Value(45.0), Value(49.0)}), Value(0.7)}; invoke(t193340, NM(169), SITE(121482), t193341, uint32_t(3)); }); });
(void)({ const Value t193343 = P14_78828; ({ const Value t193344[] = {TX(11205), TX(1551), Value(0.3)}; invoke(t193343, NM(169), SITE(121483), t193344, uint32_t(3)); }); });
(void)({ const Value t193345 = P14_78828; ({ const Value t193346[] = {({ const Value t193347[] = {Value(0.0), Value(79.4), Value(18.4)}; call(G.el_3403, undefined, t193347, uint32_t(3)); }), TX(1408)}; invoke(t193345, NM(154), SITE(121484), t193346, uint32_t(2)); }); });
(void)({ const Value t193348 = P14_78828; ({ const Value t193349[] = {({ const Value t193350[] = {Value(0.0), Value(79.4), Value(17.9)}; call(G.el_3403, undefined, t193350, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t193348, NM(154), SITE(121485), t193349, uint32_t(2)); }); });
(void)({ const Value t193351 = P14_78828; ({ const Value t193352[] = {({ const Value t193353[] = {Value(0.0), Value(79.4), Value(17.9)}; call(G.el_3403, undefined, t193353, uint32_t(3)); }), Value(61.5), Value(97.3), listed({listed({Value(0.0), listed({Value(122.0), Value(130.0), Value(135.0)}), Value(0.8)}), listed({Value(0.25), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.4)}), listed({Value(0.6), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1408), Value(0.6)})})}; invoke(t193351, NM(192), SITE(121486), t193352, uint32_t(4)); }); });
(void)({ const Value t193354 = P14_78828; ({ const Value t193355[] = {({ const Value t193356[] = {Value(0.0), Value(79.4), Value(15.7)}; call(G.el_3403, undefined, t193356, uint32_t(3)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t193354, NM(154), SITE(121487), t193355, uint32_t(2)); }); });
for (Walk t193357(listed({Value(6.4), Value(9.6), Value(12.8)})); t193357.next();) { Value r_78857 = t193357.now();
(void)({ const Value t193358 = P14_78828; ({ const Value t193359[] = {({ const Value t193360[] = {Value(0.0), Value(79.4), r_78857}; call(G.el_3403, undefined, t193360, uint32_t(3)); }), Value(0.8), listed({Value(34.0), Value(37.0), Value(40.0)}), Value(1.0)}; invoke(t193358, NM(156), SITE(121488), t193359, uint32_t(4)); }); });
}
{ double i_78858 = 0.0;
for (; (i_78858 < 8.0); (i_78858 = (i_78858 + 1.0))) {
{
double a2_78859 = ((((i_78858 * 45.0) + 14.0) * M_PI) / 180.0); double x_78860 = std::cos(a2_78859); double y_78861 = std::sin(a2_78859); double n3_78862 = 0.42;
(void)({ const Value t193362 = P14_78828; ({ const Value t193363[] = {glue({TX(2295), Value(((2.0 * x_78860) - (n3_78862 * y_78861))), TX(25), Value(((79.4 + (2.0 * y_78861)) + (n3_78862 * x_78860))), TX(2296), Value(((15.6 * x_78860) - (0.2 * y_78861))), TX(25), Value(((79.4 + (15.6 * y_78861)) + (0.2 * x_78860))), TX(2296), Value(((15.6 * x_78860) + (0.2 * y_78861))), TX(25), Value(((79.4 + (15.6 * y_78861)) - (0.2 * x_78860))), TX(2296), Value(((2.0 * x_78860) + (n3_78862 * y_78861))), TX(25), Value(((79.4 + (2.0 * y_78861)) - (n3_78862 * x_78860))), TX(2297)}), listed({Value(78.0), Value(84.0), Value(89.0)})}; invoke(t193362, NM(154), SITE(121489), t193363, uint32_t(2)); }); });
}
} }
(void)({ const Value t193364 = P14_78828; ({ const Value t193365[] = {({ const Value t193366[] = {Value(0.0), Value(79.4), Value(15.7)}; call(G.el_3403, undefined, t193366, uint32_t(3)); }), Value(0.5), TX(1408), Value(0.9)}; invoke(t193364, NM(156), SITE(121490), t193365, uint32_t(4)); }); });
(void)({ const Value t193367 = P14_78828; ({ const Value t193368[] = {({ const Value t193369[] = {Value(0.0), Value(79.4), Value(2.8)}; call(G.el_3403, undefined, t193369, uint32_t(3)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t193367, NM(154), SITE(121491), t193368, uint32_t(2)); }); });
(void)({ const Value t193370 = P14_78828; ({ const Value t193371[] = {({ const Value t193372[] = {Value((-0.6)), Value(80.3), Value(1.2)}; call(G.el_3403, undefined, t193372, uint32_t(3)); }), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.8)}; invoke(t193370, NM(154), SITE(121492), t193371, uint32_t(3)); }); });
(void)({ const Value t193373 = P14_78828; ({ const Value t193374[] = {({ const Value t193375[] = {Value((-0.7)), Value(95.8), Value(1.4), Value(4.0), Value(0.4)}; call(G.rr_3402, undefined, t193375, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t193373, NM(154), SITE(121493), t193374, uint32_t(2)); }); });
Value c2_78834 = TX(11206);
(void)({ const Value t193376 = P14_78828; ({ const Value t193377[] = {c2_78834, listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t193376, NM(154), SITE(121494), t193377, uint32_t(2)); }); });
(void)f13373(0.55, 1.4, 20.6, 35.6, 58.6, 2.9, 1.9, listed({Value(150.0), Value(152.0), Value(150.0)}), 0.75, P14_78828);
(void)({ const Value t193378 = P14_78828; ({ const Value t193379[] = {c2_78834, Value(0.6), TX(1408), Value(0.9)}; invoke(t193378, NM(156), SITE(121495), t193379, uint32_t(4)); }); });
(void)({ const Value t193380 = P14_78828; ({ const Value t193381[] = {Value(0.0), Value(46.8), Value(28.0), Value(20.0)}; invoke(t193380, NM(542), SITE(121496), t193381, uint32_t(4)); }); });
Value u_78835 = TX(11207);
(void)({ const Value t193382 = P14_78828; ({ const Value t193383[] = {u_78835, TX(1408)}; invoke(t193382, NM(169), SITE(121497), t193383, uint32_t(2)); }); });
(void)({ const Value t193384 = P14_78828; ({ const Value t193385[] = {TX(11208), Value(0.6), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.8)}; invoke(t193384, NM(1709), SITE(121498), t193385, uint32_t(4)); }); });
(void)f13373(0.22, 27.0, 57.0, 53.0, 56.0, 3.4, 2.1, listed({Value(78.0), Value(84.0), Value(88.0)}), 0.8, P14_78828);
(void)({ const Value t193386 = P14_78828; ({ const Value t193387[] = {TX(11209), listed({Value(98.0), Value(102.0), Value(104.0)})}; invoke(t193386, NM(169), SITE(121499), t193387, uint32_t(2)); }); });
(void)({ const Value t193388 = P14_78828; ({ const Value t193389[] = {TX(11209), Value(0.3), TX(1408), Value(0.8)}; invoke(t193388, NM(1709), SITE(121500), t193389, uint32_t(4)); }); });
Value f3_78836 = TX(11210);
(void)({ const Value t193390 = P14_78828; ({ const Value t193391[] = {f3_78836, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t193390, NM(154), SITE(121501), t193391, uint32_t(2)); }); });
(void)({ const Value t193392 = P14_78828; ({ const Value t193393[] = {f3_78836, Value(21.0), Value(33.6), listed({listed({Value(0.0), TX(1408), Value(0.6)}), listed({Value(1.0), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.7)})})}; invoke(t193392, NM(192), SITE(121502), t193393, uint32_t(4)); }); });
(void)({ const Value t193394 = P14_78828; ({ const Value t193395[] = {({ const Value t193396[] = {Value((-3.0)), Value(29.6), Value(6.0), Value(1.1), Value(0.4)}; call(G.rr_3402, undefined, t193396, uint32_t(5)); }), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.6)}; invoke(t193394, NM(154), SITE(121503), t193395, uint32_t(3)); }); });
(void)({ const Value t193397 = P14_78828; ({ const Value t193398[] = {({ const Value t193399[] = {Value(65.6), Value(52.0), Value(3.5)}; call(G.el_3403, undefined, t193399, uint32_t(3)); }), TX(1408)}; invoke(t193397, NM(169), SITE(121504), t193398, uint32_t(2)); }); });
(void)({ const Value t193400 = P14_78828; ({ const Value t193401[] = {({ const Value t193402[] = {Value(65.6), Value(52.0), Value(2.9)}; call(G.el_3403, undefined, t193402, uint32_t(3)); }), TX(22)}; invoke(t193400, NM(169), SITE(121505), t193401, uint32_t(2)); }); });
(void)({ const Value t193403 = P14_78828; ({ const Value t193404[] = {({ const Value t193405[] = {Value(65.6), Value(52.0), Value(2.9)}; call(G.el_3403, undefined, t193405, uint32_t(3)); }), Value(49.0), Value(55.0), listed({listed({Value(0.0), TX(1408), Value(0.25)}), listed({Value(1.0), TX(1551), Value(0.22)})})}; invoke(t193403, NM(1710), SITE(121506), t193404, uint32_t(4)); }); });
for (Walk t193406(listed({Value(44.0), Value(46.0), Value(48.0), Value(57.6), Value(59.4)})); t193406.next();) { Value y_78863 = t193406.now();
(void)({ const Value t193407 = P14_78828; ({ const Value t193408[] = {glue({TX(8292), y_78863, TX(2296), Value((less(y_78863, Value(50.0), 0) ? (82.6 - ((num(y_78863) - 44.0) * 0.5)) : 78.4)), TX(25), y_78863}), Value(0.35), TX(1408), Value(0.8)}; invoke(t193407, NM(1709), SITE(121507), t193408, uint32_t(4)); }); });
}
(void)({ const Value t193409[] = {P14_78828, TX(11211), Value(79.0), Value(92.5), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(0.35), TX(1339), Value(0.7)}), listed({Value(0.7), TX(1339), Value(0.2)}), listed({Value(1.0), TX(1621), Value(0.35)})})}; call(G.side4_3408, undefined, t193409, uint32_t(5)); });
return undefined;
}
// rear 117705
Value w13452(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79475 = c[0]; 
(void)({ const Value t197481 = P14_79475; ({ const Value t197482[] = {({ const Value t197483[] = {Value((-60.0)), Value(17.0), Value(120.0), Value(18.0)}; call(G.box5_3321, undefined, t197483, uint32_t(4)); }), TX(1408)}; invoke(t197481, NM(154), SITE(123060), t197482, uint32_t(2)); }); });
(void)({ const Value t197484 = P14_79475; ({ const Value t197485[] = {Value(69.4), Value(28.9), Value(18.5)}; invoke(t197484, NM(513), SITE(123061), t197485, uint32_t(3)); }); });
(void)({ const Value t197486 = P14_79475; ({ const Value t197487[] = {({ const Value t197488[] = {G.E55r_3456}; call(G.half2_3316, undefined, t197488, uint32_t(1)); })}; invoke(t197486, NM(154), SITE(123062), t197487, uint32_t(1)); }); });
(void)({ const Value t197489 = P14_79475; ({ const Value t197490[] = {({ const Value t197491[] = {G.E55r_3456}; call(G.half2_3316, undefined, t197491, uint32_t(1)); }), Value(25.0), Value(50.0), listed({listed({Value(0.0), TX(1621), Value(0.7)}), listed({Value(1.0), TX(1621), Value(0.1)})})}; invoke(t197489, NM(192), SITE(123063), t197490, uint32_t(4)); }); });
(void)({ const Value t197492[] = {P14_79475, get(get(P14_79475, NM(80), SITE(123064)), NM(1025), SITE(123065)), Value(function(w13453, "", 0, {P14_79475}, 2))}; call(G.dress5_3326, undefined, t197492, uint32_t(3)); });
(void)({ const Value t197493 = P14_79475; ({ const Value t197494[] = {({ const Value t197495[] = {TX(12017)}; call(G.half2_3316, undefined, t197495, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t197493, NM(154), SITE(123066), t197494, uint32_t(2)); }); });
(void)({ const Value t197496 = P14_79475; ({ const Value t197497[] = {({ const Value t197498[] = {TX(12017)}; call(G.half2_3316, undefined, t197498, uint32_t(1)); }), Value(56.0), Value(80.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.8), TX(1551), Value(0.02)}), listed({Value(1.0), TX(1551), Value(0.18)})})}; invoke(t197496, NM(192), SITE(123067), t197497, uint32_t(4)); }); });
(void)({ const Value t197499 = P14_79475; ({ const Value t197500[] = {({ const Value t197501[] = {TX(12018)}; call(G.arch_3317, undefined, t197501, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.8)}; invoke(t197499, NM(156), SITE(123068), t197500, uint32_t(4)); }); });
Value L2_79476 = ({ const Value t197502[] = {TX(12019)}; call(G.shut_3318, undefined, t197502, uint32_t(1)); });
(void)({ const Value t197503 = P14_79475; ({ const Value t197504[] = {L2_79476, listed({Value(52.0), Value(11.0), Value(14.0)})}; invoke(t197503, NM(169), SITE(123069), t197504, uint32_t(2)); }); });
(void)({ const Value t197505 = P14_79475; ({ const Value t197506[] = {TX(23), ({ const Value t197507[] = {TX(12020)}; call(G.shut_3318, undefined, t197507, uint32_t(1)); }), listed({Value(134.0), Value(20.0), Value(24.0)})}; invoke(t197505, NM(217), SITE(123070), t197506, uint32_t(3)); }); });
(void)({ const Value t197508 = P14_79475; ({ const Value t197509[] = {TX(142), ({ const Value t197510[] = {TX(12021)}; call(G.shut_3318, undefined, t197510, uint32_t(1)); }), listed({Value(122.0), Value(18.0), Value(22.0)})}; invoke(t197508, NM(217), SITE(123071), t197509, uint32_t(3)); }); });
(void)({ const Value t197511 = P14_79475; ({ const Value t197512[] = {TX(2329), ({ const Value t197513[] = {TX(12022)}; call(G.shut_3318, undefined, t197513, uint32_t(1)); }), listed({Value(172.0), Value(160.0), Value(158.0)})}; invoke(t197511, NM(217), SITE(123072), t197512, uint32_t(3)); }); });
(void)({ const Value t197514 = P14_79475; ({ const Value t197515[] = {TX(1711), ({ const Value t197516[] = {TX(12023)}; call(G.shut_3318, undefined, t197516, uint32_t(1)); }), listed({Value(186.0), Value(88.0), Value(34.0)})}; invoke(t197514, NM(217), SITE(123073), t197515, uint32_t(3)); }); });
(void)({ const Value t197517 = P14_79475; ({ const Value t197518[] = {TX(12024), Value(0.4), TX(1408), Value(0.7)}; invoke(t197517, NM(1709), SITE(123074), t197518, uint32_t(4)); }); });
for (Walk t197519(listed({Value(65.0), Value(66.8), Value(70.8), Value(72.6)})); t197519.next();) { Value y_79479 = t197519.now();
(void)({ const Value t197520 = P14_79475; ({ const Value t197521[] = {glue({TX(12025), y_79479, TX(12026)}), Value(0.22), TX(1408), Value(0.4)}; invoke(t197520, NM(1709), SITE(123075), t197521, uint32_t(4)); }); });
}
(void)({ const Value t197522 = P14_79475; ({ const Value t197523[] = {L2_79476, Value(62.0), Value(76.0), listed({listed({Value(0.0), TX(1408), Value(0.2)}), listed({Value(0.6), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.22)})})}; invoke(t197522, NM(1710), SITE(123076), t197523, uint32_t(4)); }); });
(void)({ const Value t197524 = P14_79475; ({ const Value t197525[] = {({ const Value t197526[] = {Value(27.6), Value(57.0), Value(1.2), Value(21.0), Value(0.3)}; call(G.box5_3321, undefined, t197526, uint32_t(5)); }), TX(1408), Value(0.9)}; invoke(t197524, NM(169), SITE(123077), t197525, uint32_t(3)); }); });
(void)({ const Value t197527 = P14_79475; ({ const Value t197528[] = {({ const Value t197529[] = {Value((-26.0)), Value(59.0), Value(52.0), Value(17.0), Value(1.0)}; call(G.box5_3321, undefined, t197529, uint32_t(5)); }), TX(1408), Value(0.55)}; invoke(t197527, NM(154), SITE(123078), t197528, uint32_t(3)); }); });
(void)({ const Value t197530 = P14_79475; ({ const Value t197531[] = {Value(0.0), Value(67.4), Value(33.0), Value(16.4)}; invoke(t197530, NM(542), SITE(123079), t197531, uint32_t(4)); }); });
(void)({ const Value t197532 = P14_79475; ({ const Value t197533[] = {({ const Value t197534[] = {Value(18.4), Value(63.0), Value(5.0), Value(8.6), Value(1.2)}; call(G.box5_3321, undefined, t197534, uint32_t(5)); }), TX(1408)}; invoke(t197532, NM(169), SITE(123080), t197533, uint32_t(2)); }); });
(void)({ const Value t197535 = P14_79475; ({ const Value t197536[] = {({ const Value t197537[] = {Value(18.4), Value(63.0), Value(5.0), Value(8.6), Value(1.2)}; call(G.box5_3321, undefined, t197537, uint32_t(5)); }), Value(0.3), TX(2318), Value(0.5)}; invoke(t197535, NM(1709), SITE(123081), t197536, uint32_t(4)); }); });
(void)({ const Value t197538[] = {P14_79475, get(get(P14_79475, NM(80), SITE(123082)), NM(1025), SITE(123083)), Value(function(w13454, "", 0, {P14_79475}, 2))}; call(G.dress5_3326, undefined, t197538, uint32_t(3)); });
(void)({ const Value t197539 = P14_79475; ({ const Value t197540[] = {({ const Value t197541[] = {TX(12027)}; call(G.arch_3317, undefined, t197541, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.85)}; invoke(t197539, NM(156), SITE(123084), t197540, uint32_t(4)); }); });
(void)({ const Value t197542 = P14_79475; ({ const Value t197543[] = {({ const Value t197544[] = {TX(12028)}; call(G.arch_3317, undefined, t197544, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.4)}; invoke(t197542, NM(156), SITE(123085), t197543, uint32_t(4)); }); });
(void)({ const Value t197545 = P14_79475; ({ const Value t197546[] = {({ const Value t197547[] = {TX(12029)}; call(G.half2_3316, undefined, t197547, uint32_t(1)); }), Value(33.0), Value(43.4), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.86), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1408), Value(0.8)})})}; invoke(t197545, NM(192), SITE(123086), t197546, uint32_t(4)); }); });
(void)({ const Value t197548 = P14_79475; ({ const Value t197549[] = {({ const Value t197550[] = {TX(12030)}; call(G.half2_3316, undefined, t197550, uint32_t(1)); }), TX(1408), Value(0.75)}; invoke(t197548, NM(154), SITE(123087), t197549, uint32_t(3)); }); });
(void)({ const Value t197551 = P14_79475; ({ const Value t197552[] = {({ const Value t197553[] = {TX(12031)}; call(G.arch_3317, undefined, t197553, uint32_t(1)); }), Value(0.4), TX(1339), Value(0.3)}; invoke(t197551, NM(156), SITE(123088), t197552, uint32_t(4)); }); });
(void)({ const Value t197554 = P14_79475; ({ const Value t197555[] = {({ const Value t197556[] = {Value((-56.0)), Value(20.6), Value(34.0), Value(8.0), Value(3.0)}; call(G.box5_3321, undefined, t197556, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t197554, NM(154), SITE(123089), t197555, uint32_t(2)); }); });
(void)({ const Value t197557 = P14_79475; ({ const Value t197558[] = {({ const Value t197559[] = {Value((-56.0)), Value(20.6), Value(34.0), Value(8.0), Value(3.0)}; call(G.box5_3321, undefined, t197559, uint32_t(5)); }), Value(20.0), Value(29.0), listed({listed({Value(0.0), TX(1408), Value(0.6)}), listed({Value(1.0), TX(2318), Value(0.3)})})}; invoke(t197557, NM(192), SITE(123090), t197558, uint32_t(4)); }); });
(void)({ const Value t197560 = P14_79475; ({ const Value t197561[] = {Value((-46.0)), Value(26.6), Value(3.2), Value(3.2), Value(false)}; invoke(t197560, NM(709), SITE(123091), t197561, uint32_t(5)); }); });
(void)({ const Value t197562 = P14_79475; ({ const Value t197563[] = {({ const Value t197564[] = {Value(62.6), Value(16.6), Value(13.6), Value(14.0), Value(0.6)}; call(G.box5_3321, undefined, t197564, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t197562, NM(169), SITE(123092), t197563, uint32_t(2)); }); });
(void)({ const Value t197565 = P14_79475; ({ const Value t197566[] = {({ const Value t197567[] = {TX(12032)}; call(G.run4_3319, undefined, t197567, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.7)}; invoke(t197565, NM(1709), SITE(123093), t197566, uint32_t(4)); }); });
return undefined;
}
// draw 119634
Value w13562(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80140 = c[0]; Value L2_80141 = c[1]; Value X_80142 = c[2]; 
const Value t201224 = listOf(({ const Value t201223[] = {P14_80140, L2_80141, X_80142, made(SHAPE(1895), {Value(0.8), Value(0.5), Value(12.0), Value(14.0), Value(5.0)})}; call(G.gap2_3483, undefined, t201223, uint32_t(4)); })); Value x_80143 = element(t201224, 0.0); Value y_80144 = element(t201224, 1.0);
(void)({ const Value t201225[] = {P14_80140, ({ const Value t201226[] = {Value((num(x_80143) * 0.62)), Value(0.0), Value((num(x_80143) * 0.5)), Value((num(y_80144) - 3.0)), Value(3.0)}; call(G.between4_3493, undefined, t201226, uint32_t(5)); }), Value(0.0), y_80144, Value(0.08)}; call(G.raise_3486, undefined, t201225, uint32_t(5)); });
(void)({ const Value t201227[] = {P14_80140, ({ const Value t201228[] = {Value((num(x_80143) * 0.62)), Value(0.0), Value((num(x_80143) * 0.5)), Value((num(y_80144) - 3.0)), Value(3.0)}; call(G.two5_3491, undefined, t201228, uint32_t(5)); }), Value(0.24), Value(1.6)}; call(G.fold_3485, undefined, t201227, uint32_t(4)); });
Value q2_80145 = ({ const Value t201229[] = {Value((num(L2_80141) - 28.0))}; call(X_80142, undefined, t201229, uint32_t(1)); });
(void)({ const Value t201230[] = {P14_80140, Value((num(q2_80145) * 0.84)), Value((num(q2_80145) * 0.76)), Value(0.0), add(L2_80141, Value(20.0)), Value(4.0), Value(24.0), made(SHAPE(1892), {Value(3.0)})}; call(G.wing_3481, undefined, t201230, uint32_t(8)); });
(void)({ const Value t201231[] = {P14_80140, Value((num(q2_80145) * 0.54)), Value((num(q2_80145) * 0.86)), Value((num(L2_80141) - 44.0)), Value((num(L2_80141) - 13.0))}; call(G.lid4_3489, undefined, t201231, uint32_t(5)); });
return undefined;
}
// get 120133
Value w13617(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value id_80351 = c[0]; 
return ({ const Value t201794 = get(self, NM(80), SITE(124669)); ({ const Value t201795[] = {id_80351}; invoke(t201794, NM(147), SITE(124670), t201795, uint32_t(1)); }); });
}
// VS 121297
Value w13728(const Call& c) { (void)c;     Value attr_81029 = c[0]; Value out7_81030 = c[1]; Value body3_81031 = c[2]; 
return glue({TX(12615), attr_81029, TX(12616), ({ const Value t203462 = out7_81030; ({ const Value t203463[] = {regex(TX(12617), "g"), TX(2563)}; invoke(t203462, NM(1497), SITE(126065), t203463, uint32_t(2)); }); }), TX(12618), body3_81031, TX(12619)});
}
// function 122241
Value w13808(const Call& c) { (void)c;     Value a2_81581 = c[0]; Value b_81582 = c[1]; 
return Value(({ Value t205293 = get(b_81582, NM(81), SITE(127732)); (num(t205293) - num(get(a2_81581, NM(81), SITE(127733)))); }));
}
// twice 122329
Value f13817(Value f4_81612, bool glowing_81565, Value g_81508) { 
if (!glowing_81565) {
{
(void)({ const Value t205315[] = {Value(0.0)}; call(f4_81612, undefined, t205315, uint32_t(1)); });
return undefined;
}
}
(void)({ const Value t205316[] = {Value(1.0)}; call(f4_81612, undefined, t205316, uint32_t(1)); });
(void)({ const Value t205317 = g_81508; ({ const Value t205318[] = {Value(false)}; invoke(t205317, NM(1677), SITE(127754), t205318, uint32_t(1)); }); });
(void)({ const Value t205319[] = {Value(2.0)}; call(f4_81612, undefined, t205319, uint32_t(1)); });
(void)({ const Value t205320 = g_81508; ({ const Value t205321[] = {Value(true)}; invoke(t205320, NM(1677), SITE(127755), t205321, uint32_t(1)); }); });
return undefined;
}
// function 122674
Value w13853(const Call& c) { Globals& G = *now_; (void)c;   const Value st4_81776 = c.fn->held_()[0]; const double go4_81791 = num(c.fn->held_()[1]);  const Value t205812 = listOf(c[0]); Value q2_81804 = element(t205812, 1.0); Value lit6_81805 = element(t205812, 2.0); Value i_81806 = c[1]; 
(void)({ Value t205820 = get(q2_81804, NM(80), SITE(128248)); ({ const Value t205819 = ({ Value t205818 = ({ const Value t205813 = get(get(q2_81804, NM(80), SITE(128241)), NM(3119), SITE(128242)); !t205813.none() ? t205813 : (truthy(get(st4_81776, NM(497), SITE(128243))) ? lit6_81805 : Value(0.0)); }); add(t205818, Value(({ double t205817 = ({ double t205816 = (less(i_81806, Value(3.0), 0) ? (num(lit6_81805) * (1.0 - num(({ const Value t205814[] = {get(q2_81804, NM(755), SITE(128244)), Value(150.0), Value(250.0)}; call(G.ease_28, undefined, t205814, uint32_t(3)); })))) : 0.0); (t205816 - num(({ const Value t205815 = get(get(q2_81804, NM(80), SITE(128245)), NM(3119), SITE(128246)); !t205815.none() ? t205815 : Value(0.0); }))); }); (t205817 * (truthy(get(st4_81776, NM(497), SITE(128247))) ? 1.0 : go4_81791)); }))); }); set(t205820, NM(3119), t205819, SITE(128249)); t205819; }); });
return undefined;
}
// function 122747
Value w13861(const Call& c) { (void)c;   const Value c2_81849 = c.fn->held_()[0];  Value i_81851 = c[0]; 
return ({ const Value t205905[] = {({ const Value t205906 = c2_81849; ({ const Value t205907[] = {i_81851, add(i_81851, Value(2.0))}; invoke(t205906, NM(187), SITE(128321), t205907, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(128320)), undefined, t205905, uint32_t(2)); });
}
// v 122766
Value w13870(const Call& c) { Globals& G = *now_; (void)c;     Value t_81862 = c[0]; 
return Value((truthy(get(t_81862, NM(2178), SITE(128332))) ? 13.9 : (truthy(({ const Value t205923[] = {t_81862}; call(G.lit5_3635, undefined, t205923, uint32_t(1)); })) ? 12.3 : 0.0)));
}
// a2 122907
Value f13890(double f3_81971) { Globals& G = *now_; 
return ({ const Value t206061[] = {({ const Value t206062[] = {Value((-140.0)), Value(140.0), ({ const Value t206063[] = {Value(f3_81971)}; call(G.clamp11_3597, undefined, t206063, uint32_t(1)); })}; call(G.mix8_3598, undefined, t206062, uint32_t(3)); })}; call(G.rad_3599, undefined, t206061, uint32_t(1)); });
}
// function 123247
Value w13915(const Call& c) { (void)c;     Value c2_82082 = c[0]; 
return ({ Arr* t206261 = array(4); t206261->push(get(c2_82082, NM(0), SITE(128595))); t206261->push(get(c2_82082, NM(33), SITE(128596))); t206261->push((truthy(get(c2_82082, NM(843), SITE(128598))) ? Value(1.4) : get(c2_82082, NM(97), SITE(128597)))); spread(t206261, (truthy(get(c2_82082, NM(843), SITE(128600))) ? listed({Value(0.0), Value(360.0)}) : get(c2_82082, NM(100), SITE(128599)))); Value{t206261}; });
}
// door 124574
Value w14056(const Call& c) { (void)c;     Value D9_82775 = c[0]; 
Value T4_82776 = TX(12854);
(void)({ const Value t208211 = D9_82775; ({ const Value t208212[] = {T4_82776, listed({Value(168.0), Value(108.0), Value(66.0)})}; invoke(t208211, NM(154), SITE(129964), t208212, uint32_t(2)); }); });
(void)({ const Value t208213 = D9_82775; ({ const Value t208214[] = {T4_82776, listed({listed({Value(0.0), TX(1408), Value(0.8)}), listed({Value(0.55), TX(1408), Value(0.42)}), listed({Value(1.0), TX(1408), Value(0.06)})})}; invoke(t208213, NM(192), SITE(129965), t208214, uint32_t(2)); }); });
(void)({ const Value t208215 = D9_82775; ({ const Value t208216[] = {TX(12855), Value(0.45), TX(1408), Value(0.8)}; invoke(t208215, NM(156), SITE(129966), t208216, uint32_t(4)); }); });
(void)({ const Value t208217 = D9_82775; ({ const Value t208218[] = {TX(12835), Value(0.3), listed({Value(160.0), Value(104.0), Value(66.0)}), Value(0.8)}; invoke(t208217, NM(156), SITE(129967), t208218, uint32_t(4)); }); });
(void)({ const Value t208219 = D9_82775; ({ const Value t208220[] = {({ const Value t208221 = D9_82775; ({ const Value t208222[] = {Value(9.0), Value(8.8), Value(20.0), Value(13.4), Value(2.0)}; invoke(t208221, NM(204), SITE(129968), t208222, uint32_t(5)); }); }), TX(1408)}; invoke(t208219, NM(154), SITE(129969), t208220, uint32_t(2)); }); });
(void)({ const Value t208223 = D9_82775; ({ const Value t208224[] = {TX(12856), listed({listed({Value(0.0), listed({Value(104.0), Value(110.0), Value(115.0)})}), listed({Value(1.0), listed({Value(178.0), Value(184.0), Value(188.0)})})}), Value(1.4)}; invoke(t208223, NM(192), SITE(129970), t208224, uint32_t(3)); }); });
(void)({ const Value t208225 = D9_82775; ({ const Value t208226[] = {TX(12857), listed({Value(26.0), Value(28.0), Value(31.0)}), Value(1.0), Value(4.0)}; invoke(t208225, NM(154), SITE(129971), t208226, uint32_t(4)); }); });
(void)({ const Value t208227 = D9_82775; ({ const Value t208228[] = {TX(12858), Value(0.6), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.6), Value(4.0)}; invoke(t208227, NM(156), SITE(129972), t208228, uint32_t(5)); }); });
return undefined;
}
// caliper 126033
Value w14193(const Call& c) { Globals& G = *now_; (void)c;      
return G.caliper_3718;
}
// mix11 126082
Value w14240(const Call& c) { (void)c;     Value a2_83181 = c[0]; Value b_83182 = c[1]; Value u_83183 = c[2]; 
return add(a2_83181, Value(((num(b_83182) - num(a2_83181)) * num(u_83183))));
}
// constructor 128380
Value w14475(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS;  
(void)superCall(self, c.fn, nullptr, uint32_t(0), fresh);
(void)({ const double t211875 = 2.0; set(self, NM(395), Value(t211875), SITE(132140)); t211875; });
(void)({ const Value t211876 = Value(object()); set(self, NM(1276), t211876, SITE(132141)); t211876; });
(void)({ const Value t211877 = Value(array()); set(self, NM(101), t211877, SITE(132142)); t211877; });
(void)({ const Value t211878 = made(SHAPE(1996), {Value(1.0), Value(0.0), Value(0.36), Value(0.0), Value(0.0)}); set(self, NM(1305), t211878, SITE(132143)); t211878; });
(void)({ const Value t211879 = Value(object()); set(self, NM(2159), t211879, SITE(132144)); t211879; });
(void)({ const Value t211881 = ({ const Value t211880[] = {Value(6.0)}; construct(global(NM(485), SITE(132145)), t211880, uint32_t(1)); }); set(self, NM(2925), t211881, SITE(132146)); t211881; });
(void)({ const Value t211882 = listed({Value(0.0), Value(0.0)}); set(self, NM(568), t211882, SITE(132147)); t211882; });
(void)({ const Value t211883 = construct(G.Heat_3803, nullptr, uint32_t(0)); set(self, NM(2175), t211883, SITE(132148)); t211883; });
(void)({ const Value t211884 = made(SHAPE(1997), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(true)}); set(self, NM(2268), t211884, SITE(132149)); t211884; });
(void)({ const Value t211885 = null; set(self, NM(2927), t211885, SITE(132150)); t211885; });
(void)({ const double t211886 = 0.0; set(self, NM(507), Value(t211886), SITE(132151)); t211886; });
(void)({ const double t211887 = 0.0; set(self, NM(141), Value(t211887), SITE(132152)); t211887; });
(void)({ const double t211888 = 0.0; set(self, NM(94), Value(t211888), SITE(132153)); t211888; });
(void)({ const double t211889 = (-0.5); set(self, NM(237), Value(t211889), SITE(132154)); t211889; });
(void)({ const Value t211890 = Value(object()); set(self, NM(907), t211890, SITE(132155)); t211890; });
(void)({ const Value t211891 = null; set(self, NM(3176), t211891, SITE(132156)); t211891; });
(void)({ const double t211892 = 0.0; set(self, NM(3177), Value(t211892), SITE(132157)); t211892; });
(void)({ const Value t211893 = self; invoke(t211893, NM(2869), SITE(132158), nullptr, uint32_t(0)); });
return self;
}
// riderFlies 128642
Value w14493(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_84134 = get(self, NM(2003), SITE(132579)); Value X_84135 = ({ const Value t212288 = get(self, NM(82), SITE(132580)); truthy(t212288) ? t212288 : get(self, NM(507), SITE(132581)); }); Value S37_84136 = element(get(self, NM(512), SITE(132582)), 1.0); Value l_84137 = get(get(self, NM(99), SITE(132583)), NM(607), SITE(132584)); Value x_84138 = ({ double t212289 = (num(X_84135) - num(get(get(self, NM(2927), SITE(132585)), NM(507), SITE(132586)))); add(Value(t212289), element(get(self, NM(512), SITE(132587)), 0.0)); }); Value a2_84139 = ({ const Value t212290 = self; ({ const Value t212291[] = {x_84138, Value(1.0)}; invoke(t212290, NM(1072), SITE(132588), t212291, uint32_t(2)); }); }); Value deep4_84140 = ({ const Value t212292[] = {Value(({ double t212294 = ({ Value t212293 = get(c2_84134, NM(141), SITE(132589)); (num(t212293) * num(get(c2_84134, NM(141), SITE(132590)))); }); (t212294 / ((2.0 * 11.0) * G.G11_3806)); })), Value(0.25), Value(1.9)}; call(G.clamp18_3810, undefined, t212292, uint32_t(3)); }); double T4_84141 = Jmax(0.12, ({ double t212295 = (2.0 * num(add(Value(1.2), deep4_84140))); (t212295 / Jmax(3.0, num(get(c2_84134, NM(141), SITE(132591))))); })); double land_84142 = (num(add(X_84135, deep4_84140)) - 0.25); double sit2_84143 = (num(X_84135) - 0.35); Value W6_84144 = get(get(self, NM(99), SITE(132592)), NM(174), SITE(132593));
(void)({ const bool t212296 = false; set(get(self, NM(2268), SITE(132594)), NM(1072), Value(t212296), SITE(132595)); t212296; });
(void)({ const bool t212297 = true; set(self, NM(2201), Value(t212297), SITE(132596)); t212297; });
(void)({ const Value t212298 = a2_84139; ({ const Value t212299[] = {({ Arr* t212300 = array(2); t212300->push(({ const Value t212301[] = {Value(0.0), listed({({ const Value t212302[] = {Value(0.0), x_84138, S37_84136, l_84137, Value(0.0), listed({Value(0.2), Value((num(S37_84136) - 0.55)), Value((-10.0))}), listed({Value(0.14), Value((num(S37_84136) - 0.53)), Value((-10.0))}), W6_84144, W6_84144, Value(0.0)}; call(G.key3_3854, undefined, t212302, uint32_t(10)); }), ({ const Value t212303[] = {Value((T4_84141 * 0.5)), ({ const Value t212304[] = {x_84138, Value(land_84142), Value(0.5)}; call(G.mix13_3811, undefined, t212304, uint32_t(3)); }), add(S37_84136, Value(0.2)), Value(62.0), Value((-30.0)), listed({Value((-0.55)), Value((num(S37_84136) - 0.15)), Value((-60.0))}), listed({Value((-0.45)), Value((num(S37_84136) - 0.28)), Value((-60.0))}), TX(452), TX(2563), Value(0.0)}; call(G.key3_3854, undefined, t212303, uint32_t(10)); }), ({ const Value t212305[] = {Value(T4_84141), Value(land_84142), Value(0.98), Value(40.0), Value((-10.0)), listed({Value((-0.3)), Value(0.62), Value((-40.0))}), listed({Value((-0.18)), Value(0.5), Value((-40.0))}), TX(13227), TX(922), Value(0.0)}; call(G.key3_3854, undefined, t212305, uint32_t(10)); }), ({ const Value t212306[] = {Value((T4_84141 + 0.4)), ({ const Value t212307[] = {Value(land_84142), Value(sit2_84143), Value(0.35)}; call(G.mix13_3811, undefined, t212307, uint32_t(3)); }), Value(0.86), Value(18.0), Value(18.0), listed({Value(0.05), Value(0.28), Value((-20.0))}), listed({Value(0.2), Value(0.22), Value(0.0)}), TX(2563), TX(2563), Value(40.0)}; call(G.key3_3854, undefined, t212306, uint32_t(10)); }), ({ const Value t212308[] = {Value((T4_84141 + 1.0)), Value((sit2_84143 + 0.1)), Value(0.4), Value((-8.0)), Value(20.0), listed({Value(0.4), Value(0.1), Value(20.0)}), listed({Value(0.3), Value(G.AN_3825), Value(0.0)}), TX(13229), TX(13229), Value(150.0)}; call(G.key3_3854, undefined, t212308, uint32_t(10)); }), ({ const Value t212309[] = {Value((T4_84141 + 1.3)), Value(sit2_84143), Value(0.16), Value((-14.0)), Value(8.0), listed({Value(0.62), Value(G.AN_3825), Value(34.0)}), listed({Value(0.44), Value(G.AN_3825), Value(6.0)}), TX(13229), TX(13229), Value(180.0)}; call(G.key3_3854, undefined, t212309, uint32_t(10)); })}), Value(true)}; call(G.clip_3869, undefined, t212301, uint32_t(3)); })); spread(t212300, (truthy(({ const Value t212326 = self; ({ const Value t212327[] = {get(self, NM(907), SITE(132603))}; invoke(t212326, NM(3212), SITE(132604), t212327, uint32_t(1)); }); })) ? ({ Arr* t212310 = array(3); t212310->push(({ const Value t212311[] = {TX(847), Value(0.35)}; call(G.act_3867, undefined, t212311, uint32_t(2)); })); t212310->push(({ const Value t212312[] = {Value(sit2_84143), ({ const Value t212313 = self; ({ const Value t212314[] = {Value(1.55)}; invoke(t212313, NM(3213), SITE(132597), t212314, uint32_t(1)); }); }), Value(false)}; call(G.clip_3869, undefined, t212312, uint32_t(3)); })); spread(t212310, ({ const Value t212315 = self; ({ const Value t212316[] = {TX(7680), get(self, NM(907), SITE(132598)), Value(true)}; invoke(t212315, NM(1290), SITE(132599), t212316, uint32_t(3)); }); })); Value{t212310}; }) : ({ Arr* t212317 = array(4); t212317->push(({ const Value t212318[] = {TX(847), Value((less(get(c2_84134, NM(1838), SITE(132600)), Value(1.0), 1) ? 2.1 : 1.3))}; call(G.act_3867, undefined, t212318, uint32_t(2)); })); t212317->push(({ const Value t212319[] = {Value(sit2_84143), ({ const Value t212320 = self; ({ const Value t212321[] = {Value(1.0)}; invoke(t212320, NM(3213), SITE(132601), t212321, uint32_t(1)); }); }), Value(false)}; call(G.clip_3869, undefined, t212319, uint32_t(3)); })); t212317->push(({ const Value t212322[] = {TX(1649), ({ const Value t212323[] = {Value(1.6), Value(2.6)}; call(G.between3_3053, undefined, t212323, uint32_t(2)); })}; call(G.act_3867, undefined, t212322, uint32_t(2)); })); spread(t212317, ({ const Value t212324 = self; ({ const Value t212325[] = {TX(7680)}; invoke(t212324, NM(1290), SITE(132602), t212325, uint32_t(1)); }); })); Value{t212317}; }))); Value{t212300}; })}; invoke(t212298, NM(3214), SITE(132605), t212299, uint32_t(1)); }); });
return undefined;
}
// beam 129210
Value w14533(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84426 = c[0]; Value v_84427 = c[1]; 
Value k_84428 = get(v_84427, NM(107), SITE(133512));
{ double i_84429 = 0.0;
for (; (i_84429 < 2.0); (i_84429 = (i_84429 + 1.0))) {
{
double m3_84430 = (truthy(i_84429) ? 0.0 : (-0.178)); bool on13_84431 = (less(get(self, NM(507), SITE(133513)), Value((m3_84430 - 0.02)), 3) && (({ Value t213512 = get(self, NM(507), SITE(133514)); (num(t213512) - ({ Value t213511 = get(get(self, NM(2927), SITE(133515)), NM(507), SITE(133516)); (num(t213511) - num(get(get(self, NM(2927), SITE(133517)), NM(509), SITE(133518)))); })); }) < m3_84430)); Value p_84432 = ({ const Value t213513 = v_84427; ({ const Value t213514[] = {Value(m3_84430)}; invoke(t213513, NM(76), SITE(133519), t213514, uint32_t(1)); }); }); double h4_84433 = Jmax(4.0, (0.1 * num(k_84428)));
(void)({ const Value t213515 = TX(4714); set(x_84426, NM(131), t213515, SITE(133520)); t213515; });
(void)({ const double t213516 = 1.0; set(x_84426, NM(135), Value(t213516), SITE(133521)); t213516; });
(void)({ const Value t213517 = x_84426; invoke(t213517, NM(132), SITE(133522), nullptr, uint32_t(0)); });
(void)({ const Value t213518 = x_84426; ({ const Value t213519[] = {p_84432, get(v_84427, NM(33), SITE(133523))}; invoke(t213518, NM(139), SITE(133524), t213519, uint32_t(2)); }); });
(void)({ const Value t213520 = x_84426; ({ const Value t213521[] = {p_84432, Value((num(get(v_84427, NM(33), SITE(133525))) - h4_84433))}; invoke(t213520, NM(138), SITE(133526), t213521, uint32_t(2)); }); });
(void)({ const Value t213522 = x_84426; invoke(t213522, NM(136), SITE(133527), nullptr, uint32_t(0)); });
(void)({ const Value t213523 = (on13_84431 ? TX(1445) : TX(2254)); set(x_84426, NM(49), t213523, SITE(133528)); t213523; });
(void)({ const Value t213524 = x_84426; invoke(t213524, NM(132), SITE(133529), nullptr, uint32_t(0)); });
(void)({ const Value t213525 = x_84426; ({ const Value t213526[] = {p_84432, Value((num(get(v_84427, NM(33), SITE(133530))) - h4_84433)), Value(Jmax(1.1, (0.04 * num(k_84428)))), Value(0.0), Value(G.TAU60_3804)}; invoke(t213525, NM(146), SITE(133531), t213526, uint32_t(5)); }); });
(void)({ const Value t213527 = x_84426; invoke(t213527, NM(134), SITE(133532), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 129468
Value w14543(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value n3_84533 = c.fn->held_()[0]; const Value g_84538 = c.fn->held_()[1]; const Value o_84537 = c.fn->held_()[2];  Value p_84540 = c[0]; 
return ({ const Value t213837 = get(G.WRECKS_3886, NM(1747), SITE(133824)); const Value t213838 = element(t213837, n3_84533); ({ const Value t213839[] = {p_84540, made(SHAPE(610), {get(g_84538, NM(507), SITE(133825)), get(g_84538, NM(509), SITE(133826)), get(g_84538, NM(97), SITE(133827))}), ({ const Value t213840 = get(o_84537, NM(143), SITE(133828)); truthy(t213840) ? t213840 : Value(0.0); }), Value(0.0), made(SHAPE(611), {Value(less(({ const Value t213841 = get(get(self, NM(907), SITE(133829)), NM(28), SITE(133830)); truthy(t213841) ? t213841 : Value(0.0); }), Value(100.0), 1)), Value((num(({ const Value t213842 = global(NM(997), SITE(133831)); invoke(t213842, NM(907), SITE(133832), nullptr, uint32_t(0)); })) / 1000.0)), Value(1.0)})}; call(t213838, t213837, t213839, uint32_t(5)); }); });
}
// function 129759
Value w14561(const Call& c) { (void)c;   const Value x_84704 = c.fn->held_()[0]; const Value P14_84712 = c.fn->held_()[1]; const Value k_84707 = c.fn->held_()[2]; const Value hx7_84717 = c.fn->held_()[3]; const double C1_84715 = num(c.fn->held_()[4]); const double S110_84716 = num(c.fn->held_()[5]); const double hy2_84718 = num(c.fn->held_()[6]);  Value p_84730 = c[0]; Value i_84731 = c[1]; 
return ({ const Value t214265 = x_84704; ({ Arr* t214266 = array(1); spread(t214266, f14559(p_84730, 0.0, P14_84712, k_84707, hx7_84717, C1_84715, S110_84716, hy2_84718)); const Value t214266r = invoke(t214265, NM(138), SITE(134226), t214266->a, uint32_t(t214266->n)); keep(t214266); t214266r; }); });
}
// strip4 130509
Value w14612(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  Box* j_85115 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value l_85111 = c.fn->held_()[1]; const Value A3_85106 = c.fn->held_()[2]; const Value q2_85107 = c.fn->held_()[3]; const Value e_85112 = c.fn->held_()[4];  Value x02_85120 = c[0]; Value z0_85121 = c[1]; Value x12_85122 = c[2]; Value z1_85123 = c[3]; Value w_85124 = c[4]; Value c2_85125 = c[5]; Value a2_85126 = c[6]; 
if (({ Value t215399 = add(j_85115->v, Value(54.0)); less(t215399, lengthOf(l_85111, SITE(135249)), 1); })) {
return undefined;
}
double n3_85127 = ({ const double t215401 = ({ double t215400 = (num(x12_85122) - num(x02_85120)); Jhypot(t215400, (num(z1_85123) - num(z0_85121))); }); truthy(t215401) ? t215401 : 1.0; }); double ox_85128 = (((-(num(z1_85123) - num(z0_85121))) / n3_85127) * num(w_85124)); double oz_85129 = (((num(x12_85122) - num(x02_85120)) / n3_85127) * num(w_85124)); Value p_85130 = listed({({ const Value t215402 = self; ({ const Value t215403[] = {A3_85106, q2_85107, Value((num(x02_85120) - ox_85128)), Value((num(z0_85121) - oz_85129)), Value(0.022)}; invoke(t215402, NM(6), SITE(135250), t215403, uint32_t(5)); }); }), ({ const Value t215404 = self; ({ const Value t215405[] = {A3_85106, q2_85107, Value((num(x12_85122) - ox_85128)), Value((num(z1_85123) - oz_85129)), Value(0.022)}; invoke(t215404, NM(6), SITE(135251), t215405, uint32_t(5)); }); }), ({ const Value t215406 = self; ({ const Value t215407[] = {A3_85106, q2_85107, add(x12_85122, Value(ox_85128)), add(z1_85123, Value(oz_85129)), Value(0.022)}; invoke(t215406, NM(6), SITE(135252), t215407, uint32_t(5)); }); }), ({ const Value t215408 = self; ({ const Value t215409[] = {A3_85106, q2_85107, add(x02_85120, Value(ox_85128)), add(z0_85121, Value(oz_85129)), Value(0.022)}; invoke(t215408, NM(6), SITE(135253), t215409, uint32_t(5)); }); })});
for (Walk t215410(listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(2.0), Value(1.0)}), listed({Value(0.0), Value((-1.0))}), listed({Value(2.0), Value(1.0)}), listed({Value(3.0), Value(1.0)})})); t215410.next();) { const Value t215411 = listOf(t215410.now()); Value i_85131 = element(t215411, 0.0); Value v_85132 = element(t215411, 1.0);
{
(void)({ double t215415 = ({ const double t215413 = num(j_85115->v); j_85115->v = Value((t215413 + 1.0)); t215413; }); ({ const double t215414 = ({ Value t215412 = element(element(p_85130, i_85131), 0.0); (num(t215412) - num(element(e_85112, 0.0))); }); put(l_85111, Value(t215415), Value(t215414)); t215414; }); });
(void)({ double t215419 = ({ const double t215417 = num(j_85115->v); j_85115->v = Value((t215417 + 1.0)); t215417; }); ({ const double t215418 = ({ Value t215416 = element(element(p_85130, i_85131), 1.0); (num(t215416) - num(element(e_85112, 1.0))); }); put(l_85111, Value(t215419), Value(t215418)); t215418; }); });
(void)({ double t215423 = ({ const double t215421 = num(j_85115->v); j_85115->v = Value((t215421 + 1.0)); t215421; }); ({ const double t215422 = ({ Value t215420 = element(element(p_85130, i_85131), 2.0); (num(t215420) - num(element(e_85112, 2.0))); }); put(l_85111, Value(t215423), Value(t215422)); t215422; }); });
(void)({ const double t215425 = 0.0; put(l_85111, Value(({ const double t215424 = num(j_85115->v); j_85115->v = Value((t215424 + 1.0)); t215424; })), Value(t215425)); t215425; });
(void)({ const Value t215427 = v_85132; put(l_85111, Value(({ const double t215426 = num(j_85115->v); j_85115->v = Value((t215426 + 1.0)); t215426; })), t215427); t215427; });
(void)({ double t215430 = ({ const double t215428 = num(j_85115->v); j_85115->v = Value((t215428 + 1.0)); t215428; }); ({ const Value t215429 = element(c2_85125, 0.0); put(l_85111, Value(t215430), t215429); t215429; }); });
(void)({ double t215433 = ({ const double t215431 = num(j_85115->v); j_85115->v = Value((t215431 + 1.0)); t215431; }); ({ const Value t215432 = element(c2_85125, 1.0); put(l_85111, Value(t215433), t215432); t215432; }); });
(void)({ double t215436 = ({ const double t215434 = num(j_85115->v); j_85115->v = Value((t215434 + 1.0)); t215434; }); ({ const Value t215435 = element(c2_85125, 2.0); put(l_85111, Value(t215436), t215435); t215435; }); });
(void)({ const Value t215438 = a2_85126; put(l_85111, Value(({ const double t215437 = num(j_85115->v); j_85115->v = Value((t215437 + 1.0)); t215437; })), t215438); t215438; });
}
}
return undefined;
}
// verdict 132491
Value w14813(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t217821 = c[0]; needObject(t217821); Value t217822 = get(t217821, NM(1923), SITE(137705)); if (t217822.undef()) t217822 = null; Value margin_85910 = t217822; Value t217823 = get(t217821, NM(2212), SITE(137706)); if (t217823.undef()) t217823 = Value(false); Value record_85911 = t217823; Value t217824 = get(t217821, NM(1908), SITE(137707)); if (t217824.undef()) t217824 = null; Value best2_85912 = t217824; Value t217825 = get(t217821, NM(1919), SITE(137708)); if (t217825.undef()) t217825 = get(get(self, NM(907), SITE(137709)), NM(1919), SITE(137710)); Value et_85913 = t217825; Value t217826 = get(t217821, NM(1679), SITE(137711)); if (t217826.undef()) t217826 = Value(false); Value foul_85914 = t217826; 
Value n3_85915 = get(self, NM(907), SITE(137712)); Value p_85916 = get(self, NM(2961), SITE(137713)); Value L2_85917 = get(self, NM(3344), SITE(137714)); Value W6_85918 = get(self, NM(1010), SITE(137715)); Value I2_85919 = get(self, NM(3328), SITE(137716));
if (truthy(get(n3_85915, NM(3360), SITE(137717)))) {
return undefined;
}
(void)({ const bool t217827 = true; set(n3_85915, NM(3360), Value(t217827), SITE(137718)); t217827; });
(void)({ const double t217828 = 0.0; set(p_85916, NM(1512), Value(t217828), SITE(137719)); t217828; });
(void)({ const double t217829 = 0.0; set(self, NM(3333), Value(t217829), SITE(137720)); t217829; });
if (truthy(foul_85914)) {
{
(void)({ const Value t217830 = self; ({ const Value t217831[] = {Value(0.5), Value(1.0), listed({TX(13464), TX(13465), TX(955)}), made(SHAPE(2062), {Value(0.2)})}; invoke(t217830, NM(3346), SITE(137721), t217831, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const double t217832 = 0.0; set(p_85916, NM(3335), Value(t217832), SITE(137722)); t217832; });
(void)({ const double t217833 = 0.0; set(p_85916, NM(3337), Value(t217833), SITE(137723)); t217833; });
bool close3_85920 = (!looseEqual(margin_85910, null) && (std::fabs(num(margin_85910)) < 0.12)); bool won_85921 = (!looseEqual(margin_85910, null) && less(margin_85910, Value(0.0), 1));
if (!looseEqual(margin_85910, null)) {
(void)({ const Value t217834 = (won_85921 ? add(get(p_85916, NM(1903), SITE(137724)), Value(1.0)) : Value(0.0)); set(p_85916, NM(1903), t217834, SITE(137725)); t217834; });
}
Value big3_85922 = ({ const Value t217835[] = {Value(({ double t217840 = ({ double t217839 = ({ double t217836 = (((truthy(record_85911) ? 0.55 : 0.0) + (close3_85920 ? 0.4 : 0.0)) + (won_85921 ? 0.25 : 0.0)); (t217836 + (num(L2_85917) * 0.3)); }); (t217839 + (truthy(({ const Value t217838 = ({ const Value t217837 = best2_85912; !truthy(t217837) ? t217837 : et_85913; }); !truthy(t217838) ? t217838 : Value(less(et_85913, Value((num(best2_85912) * 1.01)), 0)); })) ? 0.15 : 0.0)); }); (t217840 + (num(get(n3_85915, NM(1357), SITE(137726))) * 0.1)); }))}; call(G.lim2_3967, undefined, t217835, uint32_t(1)); });
if (truthy(get(n3_85915, NM(1211), SITE(137727)))) {
return undefined;
}
if (truthy(get(n3_85915, NM(921), SITE(137728)))) {
{
(void)({ const Value t217841 = self; ({ const Value t217842[] = {Value(0.6), Value(2.0), TX(955), made(SHAPE(2067), {Value(0.3), Value(1.5)})}; invoke(t217841, NM(3346), SITE(137729), t217842, uint32_t(4)); }); });
return undefined;
}
}
if (truthy(get(n3_85915, NM(1384), SITE(137730)))) {
{
bool kept14_85923 = false;
for (Walk t217843(({ Arr* t217844 = array(1); spread(t217844, get(self, NM(1323), SITE(137731))); Value{t217844}; })); t217843.next();) { Value v_85924 = t217843.now();
if (equal(get(v_85924, NM(1960), SITE(137732)), TX(772))) {
{
(void)({ const Value t217845 = self; ({ const Value t217846[] = {v_85924, Value((kept14_85923 ? 0.5 : 0.95))}; invoke(t217845, NM(881), SITE(137733), t217846, uint32_t(2)); }); });
(void)(kept14_85923 = true);
}
}
}
}
} else {
(void)({ const Value t217847 = self; ({ const Value t217848[] = {Value(1.0), Value(0.6), Value(1.6)}; invoke(t217847, NM(1971), SITE(137734), t217848, uint32_t(3)); }); });
}
if (truthy(({ const Value t217849 = get(n3_85915, NM(1820), SITE(137735)); !truthy(t217849) ? t217849 : Value(!truthy(record_85911)); }))) {
{
(void)({ const Value t217850 = self; ({ const Value t217851[] = {Value(2.0), listed({TX(955), TX(772)}), made(SHAPE(2062), {Value(0.5)})}; invoke(t217850, NM(2577), SITE(137736), t217851, uint32_t(3)); }); });
return undefined;
}
}
if (less(big3_85922, Value(0.75), 1)) {
{
(void)({ const double t217852 = 1.0; set(self, NM(3332), Value(t217852), SITE(137737)); t217852; });
(void)({ const Value t217853 = self; ({ const Value t217854[] = {Value(2.0), TX(772), made(SHAPE(2068), {big3_85922, Value((truthy(get(n3_85915, NM(1384), SITE(137738))) ? 0.0 : 1.0))})}; invoke(t217853, NM(2577), SITE(137739), t217854, uint32_t(3)); }); });
(void)({ const Value t217855 = self; ({ const Value t217856[] = {Value(0.75), Value(2.0), listed({TX(772), TX(955)}), made(SHAPE(2067), {big3_85922, Value((1.6 + (num(({ const Value t217857 = self; invoke(t217857, NM(1274), SITE(137740), nullptr, uint32_t(0)); })) * 1.6)))})}; invoke(t217855, NM(3346), SITE(137741), t217856, uint32_t(4)); }); });
(void)({ const Value t217858 = self; ({ const Value t217859[] = {Value(0.7), Value(2.0), TX(13471), made(SHAPE(2064), {Value((2.6 + (1.6 * num(({ const Value t217860 = self; invoke(t217860, NM(1274), SITE(137742), nullptr, uint32_t(0)); })))))})}; invoke(t217858, NM(3346), SITE(137743), t217859, uint32_t(4)); }); });
(void)({ const Value t217861 = self; ({ const Value t217862[] = {Value((truthy(({ const Value t217863 = record_85911; truthy(t217863) ? t217863 : Value(close3_85920); })) ? 0.9 : 0.3)), Value(2.0), TX(13461), made(SHAPE(2064), {Value((7.0 + (2.5 * num(({ const Value t217864 = self; invoke(t217864, NM(1274), SITE(137744), nullptr, uint32_t(0)); })))))})}; invoke(t217861, NM(3346), SITE(137745), t217862, uint32_t(4)); }); });
(void)({ const Value t217865 = self; ({ const Value t217866[] = {Value((0.3 + (num(W6_85918) * 0.6))), Value(2.0), listed({TX(302), TX(1203), TX(13459), TX(13472)}), made(SHAPE(2064), {add(Value(1.2), ({ const Value t217867 = self; invoke(t217867, NM(1274), SITE(137746), nullptr, uint32_t(0)); }))})}; invoke(t217865, NM(3346), SITE(137747), t217866, uint32_t(4)); }); });
if (truthy(record_85911)) {
{
(void)({ const Value t217868 = self; ({ const Value t217869[] = {Value((num(W6_85918) * 0.8)), Value(2.0), listed({TX(302), TX(13472), TX(1203)}), made(SHAPE(2064), {Value((3.6 + (num(({ const Value t217870 = self; invoke(t217870, NM(1274), SITE(137748), nullptr, uint32_t(0)); })) * 2.0)))})}; invoke(t217868, NM(3346), SITE(137749), t217869, uint32_t(4)); }); });
if ((({ Value t217871 = get(self, NM(304), SITE(137750)); (num(t217871) - num(get(p_85916, NM(3338), SITE(137751)))); }) > 4.0)) {
{
(void)({ const Value t217872 = get(self, NM(304), SITE(137752)); set(p_85916, NM(3338), t217872, SITE(137753)); t217872; });
(void)({ const Value t217873 = self; ({ const Value t217874[] = {Value((num(W6_85918) * 0.5)), Value(2.0), TX(13470), made(SHAPE(2066), {Value(7.0), Value(0.7)})}; invoke(t217873, NM(3346), SITE(137754), t217874, uint32_t(4)); }); });
}
}
}
}
}
} else {
if (less(big3_85922, Value(0.35), 1)) {
{
(void)({ const double t217875 = Jmax(num(get(self, NM(3332), SITE(137755))), 0.75); set(self, NM(3332), Value(t217875), SITE(137756)); t217875; });
(void)({ const Value t217876 = self; ({ const Value t217877[] = {Value(2.0), ((close3_85920 && !won_85921) ? listed({TX(772), TX(13460)}) : listed({TX(772), TX(772), TX(955)})), made(SHAPE(2062), {big3_85922})}; invoke(t217876, NM(2577), SITE(137757), t217877, uint32_t(3)); }); });
(void)({ const Value t217878 = self; ({ const Value t217879[] = {Value(0.4), Value(2.0), TX(955), made(SHAPE(2067), {Value((num(big3_85922) * 0.8)), Value(2.4)})}; invoke(t217878, NM(3346), SITE(137758), t217879, uint32_t(4)); }); });
if ((won_85921 || looseEqual(margin_85910, null))) {
(void)({ const Value t217880 = self; ({ const Value t217881[] = {Value(0.2), Value(2.0), TX(13471), made(SHAPE(2064), {Value((2.6 + (1.6 * num(({ const Value t217882 = self; invoke(t217882, NM(1274), SITE(137759), nullptr, uint32_t(0)); })))))})}; invoke(t217880, NM(3346), SITE(137760), t217881, uint32_t(4)); }); });
} else {
(void)({ const Value t217883 = self; ({ const Value t217884[] = {Value((close3_85920 ? 0.4 : 0.15)), Value(2.0), TX(13468), made(SHAPE(2064), {Value((2.6 + (1.4 * num(({ const Value t217885 = self; invoke(t217885, NM(1274), SITE(137761), nullptr, uint32_t(0)); })))))})}; invoke(t217883, NM(3346), SITE(137762), t217884, uint32_t(4)); }); });
}
(void)({ const Value t217886 = self; ({ const Value t217887[] = {Value((num(W6_85918) * 0.4)), Value(2.0), listed({TX(1203), TX(13459), TX(302)}), made(SHAPE(2064), {Value((1.0 + (num(({ const Value t217888 = self; invoke(t217888, NM(1274), SITE(137763), nullptr, uint32_t(0)); })) * 2.0)))})}; invoke(t217886, NM(3346), SITE(137764), t217887, uint32_t(4)); }); });
}
} else {
if (truthy(({ const Value t217889 = get(self, NM(3349), SITE(137765)); !truthy(t217889) ? t217889 : Value(less(I2_85919, Value(0.2), 1)); }))) {
{
(void)({ const Value t217890 = self; ({ const Value t217891[] = {Value(2.0), listed({TX(712), TX(772), TX(955)}), made(SHAPE(2062), {Value(0.4)})}; invoke(t217890, NM(2577), SITE(137766), t217891, uint32_t(3)); }); });
(void)({ const Value t217892 = self; ({ const Value t217893[] = {Value(0.4), Value(2.0), TX(955), made(SHAPE(2067), {Value(0.2), Value(2.0)})}; invoke(t217892, NM(3346), SITE(137767), t217893, uint32_t(4)); }); });
}
} else {
if ((!looseEqual(margin_85910, null) && less(margin_85910, Value((-0.8)), 0))) {
{
(void)({ const Value t217894 = self; ({ const Value t217895[] = {Value(0.6), Value(1.0), listed({TX(955), TX(13465), TX(955)}), made(SHAPE(2062), {Value(0.15)})}; invoke(t217894, NM(3346), SITE(137768), t217895, uint32_t(4)); }); });
(void)({ const Value t217896 = self; ({ const Value t217897[] = {Value(0.12), Value(1.0), TX(13468), made(SHAPE(2064), {Value(1.2)})}; invoke(t217896, NM(3346), SITE(137769), t217897, uint32_t(4)); }); });
}
} else {
if (won_85921) {
(void)({ const Value t217898 = self; ({ const Value t217899[] = {Value(2.0), listed({TX(955), TX(955), TX(772)}), made(SHAPE(2062), {Value(0.2)})}; invoke(t217898, NM(2577), SITE(137770), t217899, uint32_t(3)); }); });
} else {
(void)({ const Value t217900 = self; ({ const Value t217901[] = {Value(0.7), Value(1.0), listed({TX(955), TX(955), TX(772)}), made(SHAPE(2062), {Value(0.2)})}; invoke(t217900, NM(3346), SITE(137771), t217901, uint32_t(4)); }); });
}
}
}
}
}
return undefined;
}
// hush 132939
Value w14865(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t218607(({ Arr* t218608 = array(1); spread(t218608, get(self, NM(1323), SITE(138464))); Value{t218608}; })); t218607.next();) { Value v_86088 = t218607.now();
(void)({ const Value t218609 = self; ({ const Value t218610[] = {v_86088, Value(0.15)}; invoke(t218609, NM(881), SITE(138465), t218610, uint32_t(2)); }); });
}
(void)({ const Value t218611 = Value(array()); set(self, NM(418), t218611, SITE(138466)); t218611; });
if (truthy(get(self, NM(540), SITE(138467)))) {
{
(void)({ const Value t218612 = self; ({ const Value t218613[] = {get(self, NM(540), SITE(138468)), Value(0.0), Value(0.15), Value(true)}; invoke(t218612, NM(952), SITE(138469), t218613, uint32_t(4)); }); });
(void)({ const Value t218614 = null; set(self, NM(540), t218614, SITE(138470)); t218614; });
}
}
for (Keys t218615(get(self, NM(465), SITE(138471))); t218615.next();) { Value k_86089 = t218615.now();
if (truthy(get(element(get(self, NM(465), SITE(138472)), k_86089), NM(169), SITE(138473)))) {
{
(void)({ const Value t218616 = self; ({ const Value t218617[] = {get(element(get(self, NM(465), SITE(138474)), k_86089), NM(169), SITE(138475)), Value(0.0), Value(0.15), Value(true)}; invoke(t218616, NM(952), SITE(138476), t218617, uint32_t(4)); }); });
(void)({ const Value t218618 = null; set(element(get(self, NM(465), SITE(138477)), k_86089), NM(169), t218618, SITE(138478)); t218618; });
}
}
}
return undefined;
}
// function 133273
Value w14932(const Call& c) { Globals& G = *now_; (void)c;     Value e_86239 = c[0]; 
return Value(({ double t219309 = (({ double t219308 = ({ Value t219305 = ({ Value t219303 = ({ const Value t219300 = e_86239; ({ const Value t219301[] = {TX(1617)}; invoke(t219300, NM(6), SITE(139031), t219301, uint32_t(1)); }); }); add(t219303, Value((0.5 * num(({ const Value t219302[] = {e_86239, TX(6068), TX(13491), TX(13487)}; call(G.at9_3975, undefined, t219302, uint32_t(4)); }))))); }); (num(t219305) * num(({ Value t219304 = get(e_86239, NM(292), SITE(139032)); add(t219304, Value((0.7 * num(get(e_86239, NM(3415), SITE(139033)))))); }))); }); (t219308 * num(add(Value(0.15), ({ const Value t219306 = e_86239; ({ const Value t219307[] = {Value(335.0), Value(100.0)}; invoke(t219306, NM(368), SITE(139034), t219307, uint32_t(2)); }); })))); }) * 0.8); (t219309 * double(less(get(e_86239, NM(155), SITE(139035)), Value(1700.0), 0))); }));
}
// function 133294
Value w14952(const Call& c) { Globals& G = *now_; (void)c;     Value e_86259 = c[0]; 
return Value((({ double t219461 = ({ Value t219458 = ({ const Value t219455[] = {e_86259, TX(1766)}; call(G.at9_3975, undefined, t219455, uint32_t(2)); }); (num(t219458) * num(({ const Value t219456 = e_86259; ({ const Value t219457[] = {Value((-1.0)), Value(4.0)}; invoke(t219456, NM(350), SITE(139109), t219457, uint32_t(2)); }); }))); }); (t219461 * num(({ const Value t219459 = e_86259; ({ const Value t219460[] = {Value(100.0), Value(200.0)}; invoke(t219459, NM(368), SITE(139110), t219460, uint32_t(2)); }); }))); }) * 0.9));
}
// function 133339
Value w14993(const Call& c) { Globals& G = *now_; (void)c;     Value e_86300 = c[0]; 
return Value((({ Value t219720 = ({ const Value t219717[] = {e_86300, TX(7215), TX(13511), TX(97), TX(1760), TX(13513), TX(13509), TX(13515), TX(13516)}; call(G.at9_3975, undefined, t219717, uint32_t(9)); }); (num(t219720) * num(({ const Value t219718 = e_86300; ({ const Value t219719[] = {Value((-3.0)), Value(2.0)}; invoke(t219718, NM(350), SITE(139237), t219719, uint32_t(2)); }); }))); }) * 0.9));
}
// function 133583
Value w15171(const Call& c) { (void)c;     Value e_86486 = c[0]; 
return Value((({ Value t220869 = ({ Value t220866 = ({ const Value t220862 = e_86486; ({ const Value t220863[] = {TX(1684), TX(177), TX(1617), TX(13493)}; invoke(t220862, NM(6), SITE(139776), t220863, uint32_t(4)); }); }); add(t220866, Value((0.3 * num(({ const Value t220864 = e_86486; ({ const Value t220865[] = {TX(1904)}; invoke(t220864, NM(6), SITE(139777), t220865, uint32_t(1)); }); }))))); }); (num(t220869) * num(({ const Value t220867 = e_86486; ({ const Value t220868[] = {Value(12.0), Value(22.0)}; invoke(t220867, NM(350), SITE(139778), t220868, uint32_t(2)); }); }))); }) * 0.5));
}
// function 133650
Value w15232(const Call& c) { (void)c;     Value e_86547 = c[0]; 
return Value((({ Value t221258 = ({ const Value t221254 = e_86547; ({ const Value t221255[] = {TX(185), TX(13503)}; invoke(t221254, NM(6), SITE(140004), t221255, uint32_t(2)); }); }); (num(t221258) * num(({ const Value t221256 = e_86547; ({ const Value t221257[] = {Value(1.0), Value(6.0)}; invoke(t221256, NM(350), SITE(140005), t221257, uint32_t(2)); }); }))); }) * 0.8));
}
// function 134255
Value w15341(const Call& c) { (void)c;     Value a2_86869 = c[0]; Value b_86870 = c[1]; 
return Value(({ Value t222649 = get(b_86870, NM(3443), SITE(141194)); (num(t222649) - num(get(a2_86869, NM(3443), SITE(141195)))); }));
}
// function 134766
Value w15393(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k2_87079 = c[0]; 
return Value(({ Value t223450 = get(element(get(self, NM(3459), SITE(141937)), k2_87079), NM(62), SITE(141938)); equal(t223450, get(self, NM(62), SITE(141939))); }));
}
// live 134932
Value w15425(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t223676 = ({ const Value t223675 = self; invoke(t223675, NM(3380), SITE(142172), nullptr, uint32_t(0)); }); !truthy(t223676) ? t223676 : Value((equal(get(get(get(self, NM(155), SITE(142173)), NM(3375), SITE(142174)), NM(494), SITE(142175)), TX(13484)) || !!truthy(get(get(self, NM(155), SITE(142176)), NM(3478), SITE(142177))))); });
}
// side7 135627
Value f15488(Value n4_87463, Value p_87464, Value c2_87448) { 
if (!truthy(get(c2_87448, NM(3404), SITE(143191)))) {
return n4_87463;
}
Value s2_87465 = ({ const Value t224707 = c2_87448; invoke(t224707, NM(3404), SITE(143192), nullptr, uint32_t(0)); });
(void)({ const Value t224708 = p_87464; set(get(s2_87465, NM(707), SITE(143193)), NM(470), t224708, SITE(143194)); t224708; });
(void)({ const Value t224709 = n4_87463; ({ const Value t224710[] = {s2_87465}; invoke(t224709, NM(3386), SITE(143195), t224710, uint32_t(1)); }); });
return s2_87465;
}
// d 138407
double f15749(Value m4_88744, bool mph_88699) { 
return (num(m4_88744) / (mph_88699 ? 1609.34 : 1000.0));
}
// send 138936
Value w15817(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_88917 = c[0]; Value w_88918 = c[1]; 
(void)({ const Value t229118 = s2_88917; set(self, NM(81), t229118, SITE(147563)); t229118; });
(void)({ const Value t229119 = w_88918; set(self, NM(32), t229119, SITE(147564)); t229119; });
const Value t229120 = listOf(get(self, NM(2288), SITE(147565))); Value a2_88919 = element(t229120, 0.0); Value b_88920 = element(t229120, 1.0); bool quiet3_88921 = (less(s2_88917, Value(0.03), 0) && less(w_88918, Value(0.03), 0)); Value n3_88922 = ({ const Value t229121 = global(NM(997), SITE(147566)); invoke(t229121, NM(907), SITE(147567), nullptr, uint32_t(0)); });
if (((quiet3_88921 && !truthy(a2_88919)) && !truthy(b_88920))) {
return undefined;
}
bool moved_88923 = ((std::fabs((num(s2_88917) - num(a2_88919))) > 0.04) || (std::fabs((num(w_88918) - num(b_88920))) > 0.04));
if ((quiet3_88921 ? false : ((num(n3_88922) - num(get(self, NM(107), SITE(147568)))) < (moved_88923 ? 45.0 : 130.0)))) {
return undefined;
}
(void)({ const Value t229122 = n3_88922; set(self, NM(107), t229122, SITE(147569)); t229122; });
(void)({ const Value t229123 = (quiet3_88921 ? listed({Value(0.0), Value(0.0)}) : listed({s2_88917, w_88918})); set(self, NM(2288), t229123, SITE(147570)); t229123; });
if (truthy(get(self, NM(3283), SITE(147571)))) {
{
{ try {
(void)({ const Value t229125 = get(self, NM(3283), SITE(147572)); ({ const Value t229126[] = {listed({(quiet3_88921 ? Value(0.0) : s2_88917), (quiet3_88921 ? Value(0.0) : w_88918)})}; invoke(t229125, NM(2300), SITE(147573), t229126, uint32_t(1)); }); });
}
 catch (Thrown& t229124) { (void)t229124; 
} }
return undefined;
}
}
Value m3_88924 = ({ Value t229128; t229128 = ({ const Value t229130 = ({ const Value t229129 = get(self, NM(705), SITE(147574)); invoke(t229129, NM(326), SITE(147575), nullptr, uint32_t(0)); }); if (t229130.none()) goto L229127; get(t229130, NM(3584), SITE(147576)); }); L229127: t229128; });
{ try {
if (quiet3_88921) {
(void)({ Value t229133; t229133 = ({ const Value t229136 = ({ const Value t229134 = m3_88924; if (t229134.none()) goto L229132; const Value t229135 = get(t229134, NM(2869), SITE(147577)); if (t229135.none()) goto L229132; call(t229135, t229134, nullptr, uint32_t(0)); }); if (t229136.none()) goto L229132; const Value t229137 = get(t229136, NM(2311), SITE(147578)); if (t229137.none()) goto L229132; ({ const Value t229138[] = {Value(function(w15818, "", 0, {}, 2))}; call(t229137, t229136, t229138, uint32_t(1)); }); }); L229132: t229133; });
} else {
(void)({ Value t229140; t229140 = ({ const Value t229144 = ({ const Value t229141 = m3_88924; if (t229141.none()) goto L229139; const Value t229142 = get(t229141, NM(3585), SITE(147579)); if (t229142.none()) goto L229139; ({ const Value t229143[] = {TX(13784), made(SHAPE(2218), {Value(190.0), s2_88917, w_88918})}; call(t229142, t229141, t229143, uint32_t(2)); }); }); if (t229144.none()) goto L229139; const Value t229145 = get(t229144, NM(2311), SITE(147580)); if (t229145.none()) goto L229139; ({ const Value t229146[] = {Value(function(w15819, "", 0, {}, 2))}; call(t229145, t229144, t229146, uint32_t(1)); }); }); L229139: t229140; });
}
}
 catch (Thrown& t229131) { (void)t229131; 
} }
return undefined;
}
// trapOf 139862
Value w15887(const Call& c) { Globals& G = *now_; (void)c;     Value car3_89056 = c[0]; Value et_89057 = c[1]; Value t229328 = c[2]; if (t229328.undef()) t229328 = Value(2.0); Value dist_89058 = t229328; 
return Value((({ Value t229331 = element(get(({ Value t229329 = G.T3_4148; element(t229329, get(car3_89056, NM(78), SITE(147706))); }), NM(1871), SITE(147707)), dist_89058); (num(t229331) * num(element(get(({ Value t229330 = G.T3_4148; element(t229330, get(car3_89056, NM(78), SITE(147708))); }), NM(1774), SITE(147709)), dist_89058))); }) / num(et_89057)));
}
// ok 140385
Value w15985(const Call& c) { (void)c;     Value s2_89209 = c[0]; 
return ({ const bool t229626 = less(get(s2_89209, NM(852), SITE(147921)), Value(300.0), 1); !t229626 ? Value(t229626) : lengthOf(get(s2_89209, NM(1363), SITE(147922)), SITE(147923)); });
}
// text 140386
Value w15990(const Call& c) { (void)c;      
return TX(13846);
}
// function 142420
Value w16257(const Call& c) { Globals& G = *now_; (void)c;     Value k2_89778 = c[0]; 
return ({ const Value t231882[] = {get(element(G.GEAR_4227, k2_89778), NM(18), SITE(149922)), listed({TX(2520), k2_89778}), made(SHAPE(2263), {get(element(G.GEAR_4227, k2_89778), NM(452), SITE(149923)), ({ const Value t231883 = get(element(G.GEAR_4227, k2_89778), NM(1849), SITE(149924)); truthy(t231883) ? t231883 : Value(0.0); }), glue({TX(14181), get(element(G.GEAR_4227, k2_89778), NM(1922), SITE(149925)), TX(2621)})})}; call(G.ch_4341, undefined, t231882, uint32_t(3)); });
}
// function 142434
Value w16266(const Call& c) { (void)c;     Value x_89789 = c[0]; 
return get(get(x_89789, NM(524), SITE(149949)), NM(500), SITE(149950));
}
// function 142446
Value w16279(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89764 = c.fn->held_()[0]; const Value c2_89767 = c.fn->held_()[1]; const Value m3_89808 = c.fn->held_()[2];  Value h4_89809 = c[0]; 
Value q2_89810 = ({ const Value t231935[] = {s2_89764, c2_89767, h4_89809}; call(G.mixJob_4297, undefined, t231935, uint32_t(3)); });
return ({ const Value t231936[] = {glue({({ const Value t231937[] = {m3_89808}; call(G.cap2_4196, undefined, t231937, uint32_t(1)); }), TX(3258), (equal(h4_89809, TX(2701)) ? TX(14392) : element(({ const Value t231938 = get(element(G.HANDS_4167, h4_89809), NM(18), SITE(150010)); ({ const Value t231939[] = {TX(183)}; invoke(t231938, NM(45), SITE(150011), t231939, uint32_t(1)); }); }), 0.0))}), listed({TX(4247), get(c2_89767, NM(1), SITE(150012)), m3_89808, h4_89809}), made(SHAPE(642), {get(q2_89810, NM(500), SITE(150013)), Value((equal(h4_89809, TX(2701)) ? 1.0 : 0.0)), ({ const Value t231941 = glue({(equal(m3_89808, TX(13798)) ? glue({TX(2648), ({ const Value t231940[] = {Value((f4384(c2_89767, undefined, undefined) * 0.006))}; call(G.sec4_4134, undefined, t231940, uint32_t(1)); }), TX(14393)}) : TX(14394)), TX(183), (equal(h4_89809, TX(2701)) ? (truthy(get(c2_89767, NM(1812), SITE(150015))) ? TX(14395) : glue({TX(14396), Value(Jround((num(get(q2_89810, NM(884), SITE(150014))) * 100.0))), TX(14397)})) : TX(26))}); invoke(t231941, NM(1025), SITE(150016), nullptr, uint32_t(0)); }), (truthy(({ const Value t231947[] = {s2_89764, c2_89767}; call(G.ready5_4223, undefined, t231947, uint32_t(2)); })) ? (truthy(({ const Value t231946 = ({ const bool t231945 = equal(({ Value t231943; t231943 = ({ const Value t231944 = get(c2_89767, NM(557), SITE(150017)); if (t231944.none()) goto L231942; get(t231944, NM(107), SITE(150018)); }); L231942: t231943; }), m3_89808); !t231945 ? Value(t231945) : get(get(c2_89767, NM(557), SITE(150019)), NM(1220), SITE(150020)); }); !truthy(t231946) ? t231946 : get(get(c2_89767, NM(557), SITE(150021)), NM(2201), SITE(150022)); })) ? TX(13954) : TX(26)) : TX(2862))})}; call(G.ch_4341, undefined, t231936, uint32_t(3)); });
}
// function 142475
Value w16301(const Call& c) { Globals& G = *now_; (void)c;     Value f3_89851 = c[0]; 
return get(element(G.FAULTS_4159, f3_89851), NM(99), SITE(150211));
}
// still 142834
Value w16387(const Call& c) { Globals& G = *now_; (void)c;      
return G.still5_6026;
}
// function 144824
Value w16607(const Call& c) { (void)c;     Value c2_90561 = c[0]; 
return ({ const Value t233981 = get(get(c2_90561, NM(601), SITE(152040)), NM(218), SITE(152041)); ({ const Value t233982[] = {Value(function(w16608, "", 2, {c2_90561}, 2))}; invoke(t233981, NM(12), SITE(152042), t233982, uint32_t(1)); }); });
}
// plan 145299
Value w16747(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan6_6053;
}
// function 145774
Value w16783(const Call& c) { (void)c;   const Value u_90896 = c.fn->held_()[0]; const Value c2_90894 = c.fn->held_()[1]; Box* n3_90895 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value p_90897 = c[0]; 
return ({ const Value t234815 = p_90897; ({ const Value t234816[] = {Value(({ double t234818 = (num(u_90896) * 0.5); (t234818 + (0.05 * std::sin(num(({ Value t234817 = get(c2_90894, NM(93), SITE(152749)); add(t234817, Value((num(n3_90895->v) * 2.0))); }))))); })), Value(0.0), Value((0.08 + (num(u_90896) * 0.2))), listed({Value(210.0), Value(214.0), Value(216.0)}), Value((0.3 * (1.0 - num(u_90896))))}; invoke(t234815, NM(280), SITE(152750), t234816, uint32_t(5)); }); });
}
// function 145834
Value w16798(const Call& c) { (void)c;     Value e_90934 = c[0]; 
return get(e_90934, NM(107), SITE(152815));
}
// function 146428
Value w16843(const Call& c) { (void)c;   const double o_91058 = num(c.fn->held_()[0]);  Value p_91060 = c[0]; 
(void)({ const Value t235326 = p_91060; ({ const Value t235327[] = {Value((-0.63)), Value((-0.05)), Value(1.26), Value(0.05), TX(5589)}; invoke(t235326, NM(97), SITE(153055), t235327, uint32_t(5)); }); });
(void)({ const Value t235328 = p_91060; ({ const Value t235329[] = {Value((-0.6)), Value((-0.085)), Value(1.2), Value(0.035), ((o_91058 > 0.5) ? TX(14855) : TX(3941)), Value(0.0)}; invoke(t235328, NM(97), SITE(153056), t235329, uint32_t(6)); }); });
if ((o_91058 > 0.3)) {
{
(void)({ const Value t235330 = p_91060; ({ const Value t235331[] = {Value(0.0), Value((-0.2)), Value(1.5), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.34 * o_91058)), Value(0.5)}; invoke(t235330, NM(280), SITE(153057), t235331, uint32_t(6)); }); });
(void)({ const Value t235332 = p_91060; ({ const Value t235333[] = {Value(0.0), Value((-1.3)), Value(1.8), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.13 * o_91058)), Value(1.2)}; invoke(t235332, NM(280), SITE(153058), t235333, uint32_t(6)); }); });
}
}
return undefined;
}
// function 146513
Value w16869(const Call& c) { (void)c;   const Value c2_91106 = c.fn->held_()[0];  Value p_91108 = c[0]; 
{ double n3_91111 = 1.0;
for (; (n3_91111 < 5.0); (n3_91111 = (n3_91111 + 1.0))) {
(void)({ const Value t235462 = p_91108; ({ const Value t235463[] = {listed({listed({Value(((-n3_91111) * 0.055)), Value(0.0)}), listed({Value(0.0), Value(((-n3_91111) * 0.055))})}), TX(14872), Value(0.003)}; invoke(t235462, NM(156), SITE(153199), t235463, uint32_t(3)); }); });
} }
double u_91109 = (0.5 + (0.5 * std::sin((num(get(c2_91106, NM(93), SITE(153200))) * 0.31)))); double y_91110 = ((-0.06) - (0.24 * u_91109));
(void)({ const Value t235464 = p_91108; ({ const Value t235465[] = {listed({listed({Value((-0.02)), Value((-0.02))}), listed({Value((-0.02)), Value(y_91110)})}), TX(14873), Value(0.003)}; invoke(t235464, NM(156), SITE(153201), t235465, uint32_t(3)); }); });
(void)({ const Value t235466 = p_91108; ({ const Value t235467[] = {Value((-0.02)), Value(y_91110), Value(0.011), TX(14874), Value(0.0)}; invoke(t235466, NM(80), SITE(153202), t235467, uint32_t(5)); }); });
for (Walk t235468(listed({Value((-1.0)), Value(1.0)})); t235468.next();) { Value d_91112 = t235468.now();
{ double n3_91113 = 0.0;
for (; (n3_91113 < 3.0); (n3_91113 = (n3_91113 + 1.0))) {
(void)({ const Value t235470 = p_91108; ({ const Value t235471[] = {listed({listed({Value((-0.02)), Value(y_91110)}), listed({Value(((-0.02) + (num(d_91112) * 0.018))), Value(((y_91110 + 0.01) - (n3_91113 * 0.009)))})}), TX(14874), Value(0.003)}; invoke(t235470, NM(156), SITE(153203), t235471, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 146627
Value w16877(const Call& c) { (void)c;     const Value t235529 = listOf(c[0]); Value t_91132 = element(t235529, 0.0); Value q2_91133 = element(t235529, 2.0); 
return listed({t_91132, TX(4050), q2_91133});
}
// rest 146798
Value w16936(const Call& c) { (void)c;      
return Value(0.0);
}
// function 146971
Value w16948(const Call& c) { (void)c;   Box* n3_91308 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_91309 = c[0]; 
(void)({ const Value t236069 = p3_91309; ({ const Value t236070[] = {Value(0.0), Value(0.0), Value(0.19), Value(0.055), TX(4051)}; invoke(t236069, NM(97), SITE(153580), t236070, uint32_t(5)); }); });
(void)({ const Value t236071 = p3_91309; ({ const Value t236072[] = {Value(0.03), Value(0.015), Value(0.09), Value(0.025), TX(14920), Value(0.0)}; invoke(t236071, NM(97), SITE(153581), t236072, uint32_t(6)); }); });
(void)({ const Value t236073 = p3_91309; ({ const Value t236074[] = {Value(0.016), Value(0.027), Value(0.01), TX(2464), Value(0.0)}; invoke(t236073, NM(80), SITE(153582), t236074, uint32_t(5)); }); });
(void)({ const Value t236075 = p3_91309; ({ const Value t236076[] = {glue({TX(14921)}), Value(0.0), ({ Value t236077 = listed({TX(2443), TX(2501), TX(2502)}); element(t236077, Jmod(num(n3_91308->v), 3.0)); }), Value(0.008)}; invoke(t236075, NM(755), SITE(153583), t236076, uint32_t(4)); }); });
return undefined;
}
// function 149928
Value w17307(const Call& c) { (void)c;   const Value x_92275 = c.fn->held_()[0]; const Value f3_92276 = c.fn->held_()[1];  Value text2_92277 = c[0]; Value X_92278 = c[1]; Value Y_92279 = c[2]; Value max13_92280 = c[3]; 
Value w_92281 = ({ const Value t238494 = get(({ const Value t238492 = x_92275; ({ const Value t238493[] = {text2_92277}; invoke(t238492, NM(50), SITE(155447), t238493, uint32_t(1)); }); }), NM(51), SITE(155448)); truthy(t238494) ? t238494 : Value(0.0); }); Value a2_92282 = get(x_92275, NM(52), SITE(155449)); Value c2_92283 = add(X_92278, Value((equal(a2_92282, TX(34)) ? 0.0 : ((equal(a2_92282, TX(32)) || equal(a2_92282, TX(7946))) ? ((-num(w_92281)) / 2.0) : (num(w_92281) / 2.0)))));
(void)({ const Value t238495 = x_92275; invoke(t238495, NM(54), SITE(155450), nullptr, uint32_t(0)); });
(void)({ const Value t238496 = x_92275; ({ const Value t238497[] = {Value((2.0 * num(c2_92283))), Value(0.0)}; invoke(t238496, NM(153), SITE(155451), t238497, uint32_t(2)); }); });
(void)({ const Value t238498 = x_92275; ({ const Value t238499[] = {Value((-1.0)), Value(1.0)}; invoke(t238498, NM(128), SITE(155452), t238499, uint32_t(2)); }); });
(void)({ const Value t238500 = f3_92276; ({ const Value t238501[] = {x_92275, text2_92277, X_92278, Y_92279}; invoke(t238500, NM(272), SITE(155453), t238501, uint32_t(4)); }); });
(void)({ const Value t238502 = x_92275; invoke(t238502, NM(61), SITE(155454), nullptr, uint32_t(0)); });
return undefined;
}
// where 150120
Value w17328(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_92336 = c[0]; 
return (truthy(({ Value t238830; t238830 = ({ const Value t238831 = get(self, NM(141), SITE(155803)); if (t238831.none()) goto L238829; get(t238831, NM(2031), SITE(155804)); }); L238829: t238830; })) ? Value((1.0 - num(({ const Value t238827 = q2_92336; !t238827.none() ? t238827 : Value(0.5); })))) : ({ const Value t238828 = q2_92336; !t238828.none() ? t238828 : Value(0.5); }));
}
// function 150199
Value w17351(const Call& c) { (void)c;     Value a2_92376 = c[0]; Value b_92377 = c[1]; 
return Value(({ Value t239013 = element(a2_92376, 0.0); (num(t239013) - num(element(b_92377, 0.0))); }));
}
// idler 150469
Value w17392(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_92539 = c[0]; 
Value m3_92540 = ({ Value t239577 = get(self, NM(392), SITE(156551)); double t239578 = Jmax(0.0, ({ Value t239576 = get(self, NM(93), SITE(156552)); (num(t239576) - num(get(self, NM(3339), SITE(156553)))); })); f5244(t239577, t239578, get(self, NM(418), SITE(156554)), s2_92539); }); double j_92541 = (({ Value t239580 = get(s2_92539, NM(2571), SITE(156557)); equal(t239580, ({ 0.0; undefined; })); }) ? 9.0 : ({ Value t239579 = get(self, NM(93), SITE(156555)); (num(t239579) - num(get(s2_92539, NM(2571), SITE(156556)))); }));
return (((j_92541 < 0.9) && equal(get(self, NM(392), SITE(156558)), TX(2705))) ? ({ Obj* t239581 = object(4); copyInto(t239581, m3_92540); t239581->put(NM(10), null); t239581->put(NM(84), TX(907)); t239581->put(NM(601), made(SHAPE(235), {Value((0.16 * std::sin((num(({ const Value t239582[] = {Value((j_92541 / 0.45))}; call(G.clamp41_4687, undefined, t239582, uint32_t(1)); })) * M_PI))))})); Value{t239581}; }) : m3_92540);
}
// function 150543
Value w17410(const Call& c) { (void)c;     Value p2_92602 = c[0]; 
for (Walk t239719(listed({Value(0.03), Value(0.022), Value(0.014)})); t239719.next();) { Value r_92603 = t239719.now();
(void)({ const Value t239720 = p2_92602; ({ const Value t239721[] = {Value(0.0), Value(0.0), Value((num(r_92603) * 0.72)), r_92603, Value(0.0), TX(15109), Value(0.006)}; invoke(t239720, NM(586), SITE(156699), t239721, uint32_t(7)); }); });
}
return undefined;
}
// function 151490
Value w17576(const Call& c) { (void)c;   const Value o_92973 = c.fn->held_()[0];  Value x_92974 = c[0]; Value k_92975 = c[1]; 
return f628(x_92974, TX(1009), Value(0.0), Value(0.0), k_92975, ({ Obj* t240715 = object(2); t240715->put(NM(32), Value(1.0)); copyInto(t240715, o_92973); Value{t240715}; }));
}
// constructor 152249
Value w17683(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_93458 = c[0]; Value take3_93459 = c[1]; 
(void)({ const Value t241833 = app_93458; set(self, NM(3283), t241833, SITE(158149)); t241833; });
(void)({ const Value t241834 = take3_93459; set(self, NM(1011), t241834, SITE(158150)); t241834; });
(void)({ const double t241835 = 40.0; set(self, NM(798), Value(t241835), SITE(158151)); t241835; });
(void)({ const Value t241836 = null; set(self, NM(171), t241836, SITE(158152)); t241836; });
(void)({ const double t241837 = 0.0; set(self, NM(93), Value(t241837), SITE(158153)); t241837; });
(void)({ const Value t241838 = null; set(self, NM(1276), t241838, SITE(158154)); t241838; });
(void)({ const Value t241839 = Value(object()); set(self, NM(3342), t241839, SITE(158155)); t241839; });
(void)({ const Value t241840 = made(SHAPE(2468), {Value(1.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1305), t241840, SITE(158156)); t241840; });
(void)({ const Value t241841 = made(SHAPE(2469), {TX(15384), null, Value(1.0)}); set(self, NM(1094), t241841, SITE(158157)); t241841; });
Value b_93460 = ({ const Value t241844 = ({ const Value t241842 = global(NM(30), SITE(158158)); ({ const Value t241843[] = {TX(15194)}; invoke(t241842, NM(591), SITE(158159), t241843, uint32_t(1)); }); }); set(self, NM(204), t241844, SITE(158160)); t241844; });
(void)({ const Value t241845 = TX(15385); set(b_93460, NM(2209), t241845, SITE(158161)); t241845; });
(void)({ const Value t241846 = b_93460; ({ const Value t241847[] = {TX(4430), TX(15386)}; invoke(t241846, NM(2217), SITE(158162), t241847, uint32_t(2)); }); });
(void)({ const Value t241848 = TX(15387); set(b_93460, NM(2214), t241848, SITE(158163)); t241848; });
(void)({ const Value t241851 = ({ const Value t241849 = b_93460; ({ const Value t241850[] = {TX(303)}; invoke(t241849, NM(2232), SITE(158164), t241850, uint32_t(1)); }); }); set(self, NM(99), t241851, SITE(158165)); t241851; });
(void)({ const Value t241854 = ({ const Value t241852 = get(self, NM(99), SITE(158166)); ({ const Value t241853[] = {TX(304)}; invoke(t241852, NM(592), SITE(158167), t241853, uint32_t(1)); }); }); set(self, NM(0), t241854, SITE(158168)); t241854; });
(void)({ const Value t241857 = ({ const Value t241855 = b_93460; ({ const Value t241856[] = {TX(2545)}; invoke(t241855, NM(2232), SITE(158169), t241856, uint32_t(1)); }); }); set(self, NM(1941), t241857, SITE(158170)); t241857; });
(void)({ const Value t241858 = Value(object()); set(self, NM(3730), t241858, SITE(158171)); t241858; });
for (Walk t241859(listed({TX(2783), TX(2782), TX(2785)})); t241859.next();) { Value id_93461 = t241859.now();
{
Value q2_93462 = ({ Value t241863 = get(self, NM(3730), SITE(158174)); ({ const Value t241862 = ({ const Value t241860 = global(NM(30), SITE(158172)); ({ const Value t241861[] = {TX(13329)}; invoke(t241860, NM(591), SITE(158173), t241861, uint32_t(1)); }); }); put(t241863, id_93461, t241862); t241862; }); });
(void)({ const Value t241864 = TX(13329); set(q2_93462, NM(67), t241864, SITE(158175)); t241864; });
(void)({ const Value t241865 = id_93461; set(get(q2_93462, NM(2224), SITE(158176)), NM(1193), t241865, SITE(158177)); t241865; });
(void)({ const Value t241866 = q2_93462; ({ const Value t241867[] = {TX(4452), TX(15388)}; invoke(t241866, NM(2217), SITE(158178), t241867, uint32_t(2)); }); });
(void)({ const Value t241868 = b_93460; ({ const Value t241869[] = {q2_93462}; invoke(t241868, NM(2208), SITE(158179), t241869, uint32_t(1)); }); });
}
}
(void)({ const Value t241872 = ({ const Value t241870 = global(NM(30), SITE(158180)); ({ const Value t241871[] = {TX(2250)}; invoke(t241870, NM(591), SITE(158181), t241871, uint32_t(1)); }); }); set(self, NM(1956), t241872, SITE(158182)); t241872; });
(void)({ const Value t241873 = get(self, NM(1956), SITE(158183)); ({ const Value t241874[] = {TX(15389), TX(15390)}; invoke(t241873, NM(2217), SITE(158184), t241874, uint32_t(2)); }); });
(void)({ const Value t241875 = b_93460; ({ const Value t241876[] = {get(self, NM(1956), SITE(158185))}; invoke(t241875, NM(2208), SITE(158186), t241876, uint32_t(1)); }); });
(void)({ const Value t241877 = b_93460; ({ const Value t241878[] = {TX(4120), Value(function(w17684, "", 1, {self}, 2))}; invoke(t241877, NM(2215), SITE(158187), t241878, uint32_t(2)); }); });
(void)({ Value t241880; t241880 = ({ const Value t241882 = ({ const Value t241881 = get(global(NM(1080), SITE(158188)), NM(30), SITE(158189)); if (t241881.none()) goto L241879; get(t241881, NM(3731), SITE(158190)); }); if (t241882.none()) goto L241879; const Value t241883 = get(t241882, NM(2215), SITE(158191)); if (t241883.none()) goto L241879; ({ const Value t241884[] = {TX(15117), Value(function(w17685, "", 0, {self}, 2))}; call(t241883, t241882, t241884, uint32_t(2)); }); }); L241879: t241880; });
return self;
}
// label 152381
Value w17696(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_93472 = ({ Value t241998; t241998 = ({ const Value t241999 = get(self, NM(2013), SITE(158313)); if (t241999.none()) goto L241997; ({ const Value t242000[] = {Value(function(w17697, "", 1, {self}, 2))}; invoke(t241999, NM(326), SITE(158314), t242000, uint32_t(1)); }); }); L241997: t241998; }); bool key7_93473 = ({ const bool t242005 = !!truthy(({ Value t242002; t242002 = get(({ const Value t242003 = get(self, NM(3283), SITE(158315)); const Value t242004 = get(t242003, NM(3744), SITE(158316)); if (t242004.none()) goto L242001; call(t242004, t242003, nullptr, uint32_t(0)); }), NM(415), SITE(158317)); L242001: t242002; })); set(self, NM(415), Value(t242005), SITE(158318)); t242005; });
for (Keys t242006(get(self, NM(3730), SITE(158319))); t242006.next();) { Value id_93475 = t242006.now();
{
(void)({ const Value t242007 = element(get(self, NM(3730), SITE(158320)), id_93475); ({ const Value t242008[] = {TX(4452), Value(toStr(Value(equal(id_93475, get(self, NM(171), SITE(158321))))))}; invoke(t242007, NM(2217), SITE(158322), t242008, uint32_t(2)); }); });
(void)({ const Value t242009 = get(element(get(self, NM(3730), SITE(158323)), id_93475), NM(43), SITE(158324)); ({ const Value t242010[] = {TX(2241), Value(equal(id_93475, ({ const Value t242011 = get(self, NM(171), SITE(158325)); truthy(t242011) ? t242011 : get(self, NM(1276), SITE(158326)); })))}; invoke(t242009, NM(44), SITE(158327), t242010, uint32_t(2)); }); });
}
}
(void)({ const Value t242012 = get(get(self, NM(204), SITE(158328)), NM(43), SITE(158329)); ({ const Value t242013[] = {TX(15394), Value(!!truthy(get(self, NM(171), SITE(158330))))}; invoke(t242012, NM(44), SITE(158331), t242013, uint32_t(2)); }); });
(void)({ const Value t242014 = get(get(self, NM(204), SITE(158332)), NM(43), SITE(158333)); ({ const Value t242015[] = {TX(15126), Value(((!!truthy(get(self, NM(171), SITE(158334))) && !truthy(get(self, NM(497), SITE(158335)))) && ({ Value t242017 = get(self, NM(93), SITE(158336)); less(t242017, ({ Value t242016 = G.END_4824; element(t242016, get(self, NM(171), SITE(158337))); }), 0); })))}; invoke(t242014, NM(44), SITE(158338), t242015, uint32_t(2)); }); });
(void)({ Value t242025 = get(self, NM(1956), SITE(158343)); ({ const Value t242024 = (truthy(s2_93472) ? glue({TX(15395), ({ const Value t242023 = ({ Value t242019; t242019 = ({ const Value t242020 = get(self, NM(3283), SITE(158339)); const Value t242021 = get(t242020, NM(1625), SITE(158340)); if (t242021.none()) goto L242018; ({ const Value t242022[] = {get(s2_93472, NM(60), SITE(158341))}; call(t242021, t242020, t242022, uint32_t(1)); }); }); L242018: t242019; }); !t242023.none() ? t242023 : get(s2_93472, NM(60), SITE(158342)); }), TX(15396), (key7_93473 ? TX(15397) : TX(15398)), TX(15399)}) : glue({TX(15400), (key7_93473 ? TX(15397) : TX(15398)), TX(15401)})); set(t242025, NM(2214), t242024, SITE(158344)); t242024; }); });
return undefined;
}
// function 153026
Value w17760(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value u_93876 = c.fn->held_()[0]; const Value v_93877 = c.fn->held_()[1]; Box* i_93874 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value m3_93871 = c.fn->held_()[3]; const Value r_93875 = c.fn->held_()[4];  Value p_93878 = c[0]; 
return ({ const Value t243079 = p_93878; ({ const Value t243080[] = {u_93876, v_93877, Value(function(w17761, "", 1, {Value(reinterpret_cast<uint64_t>(i_93874), 0), m3_93871, self}, 2)), r_93875}; invoke(t243079, NM(404), SITE(159285), t243080, uint32_t(4)); }); });
}
// cell2 153624
Value w17855(const Call& c) { Globals& G = *now_; (void)c;     Value n3_94173 = c[0]; 
const Value t243826 = listOf(G.CAL_4872); Value x_94174 = element(t243826, 0.0); Value w_94175 = element(t243826, 2.0); double W6_94176 = ((0.92 / 4.0) * num(w_94175)); double H5_94177 = ((1.06 / 5.0) * num(w_94175));
return listed({({ Value t243827 = add(x_94174, Value((0.04 * num(w_94175)))); add(t243827, Value(((Jmod(num(n3_94173), 4.0) + 0.5) * W6_94176))); }), Value(({ double t243830 = ({ Value t243829 = ({ Value t243828 = element(G.CAL_4872, 1.0); add(t243828, Value((1.42 * num(w_94175)))); }); (num(t243829) - (0.32 * num(w_94175))); }); (t243830 - ((double(i32((num(n3_94173) / 4.0)) | i32(0.0)) + 0.5) * H5_94177)); })), Value(W6_94176), Value(H5_94177)});
}
// count 153678
Value w17858(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t243845 = get(self, NM(204), SITE(159852)); ({ const bool t243844 = !truthy(get(self, NM(891), SITE(159851))); set(t243845, NM(2250), Value(t243844), SITE(159853)); t243844; }); });
return undefined;
}
// at11 153751
Value f17868(Value c2_94231, Value f3_94232, double g_94223, double w_94221, double h4_94222) { Globals& G = *now_; 
return ({ const Value t244015 = ({ const Value t244012[] = {({ const Value t244013 = c2_94231; ({ const Value t244014[] = {TX(304)}; invoke(t244013, NM(592), SITE(159940), t244014, uint32_t(1)); }); }), Value(g_94223)}; construct(G.Pen7_4862, t244012, uint32_t(2)); }); ({ const Value t244016[] = {Value((w_94221 / 2.0)), Value((h4_94222 - (G.DOWN3_4871 * g_94223))), f3_94232}; invoke(t244015, NM(6), SITE(159941), t244016, uint32_t(3)); }); });
}
// live 154703
Value w18011(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_94773 = c.fn->held_()[0];  Value p_94774 = c[0]; Value t_94775 = c[1]; 
(void)({ const Value t245233[] = {p_94774, get(q2_94773, NM(815), SITE(160521)), Value(7.0)}; call(G.auto_4900, undefined, t245233, uint32_t(3)); });
Value u_94776 = ({ const Value t245234[] = {Value((num(t_94775) / 3.0))}; call(G.clamp49_4887, undefined, t245234, uint32_t(1)); }); Value x_94777 = ({ const Value t245235[] = {Value((-1.1)), Value(2.1), u_94776}; call(G.mix37_4888, undefined, t245235, uint32_t(3)); }); double tilt2_94778 = (less(t_94775, Value(3.0), 0) ? 0.32 : (0.32 * (1.0 - num(({ const Value t245236[] = {t_94775, Value(3.0), Value(3.25)}; call(G.st3_4843, undefined, t245236, uint32_t(3)); })))));
(void)({ const Value t245237[] = {p_94774, Value((num(x_94777) - 0.72)), TX(15747), ({ Obj* t245238 = object(3); t245238->put(NM(93), t_94775); t245238->put(NM(85), Value(1.0)); copyInto(t245238, (less(t_94775, Value(3.0), 0) ? made(SHAPE(2512), {Value((num(x_94777) * 4.8)), Value(1.0), made(SHAPE(566), {listed({Value(0.4), Value((-0.34))}), listed({Value(0.36), Value((-0.36))}), Value(0.12)})}) : (less(t_94775, Value(5.8), 0) ? made(SHAPE(793), {made(SHAPE(1244), {listed({Value((0.46 + ({ double t245240 = (0.05 * num(({ const Value t245239[] = {Value((num(t_94775) * 9.0))}; call(G.sin9_4891, undefined, t245239, uint32_t(1)); }))); (t245240 * (less(t_94775, Value(4.5), 1) ? 1.0 : 0.0)); }))), Value(((-0.5) + ({ double t245242 = (0.1 * num(({ const Value t245241[] = {Value((num(t_94775) * 6.0))}; call(G.sin9_4891, undefined, t245241, uint32_t(1)); }))); (t245242 * (less(t_94775, Value(4.5), 1) ? 1.0 : 0.0)); })))}), listed({Value(0.3), Value((-0.4))}), Value(0.24), Value(0.15)})}) : made(SHAPE(793), {made(SHAPE(1233), {listed({({ const Value t245243[] = {Value(0.4), Value(0.46), ({ const Value t245244[] = {t_94775, Value(5.8), Value(6.3)}; call(G.st3_4843, undefined, t245244, uint32_t(3)); })}; call(G.mix37_4888, undefined, t245243, uint32_t(3)); }), ({ const Value t245245[] = {Value((-0.4)), Value(0.0), ({ const Value t245246[] = {t_94775, Value(5.8), Value(6.3)}; call(G.st3_4843, undefined, t245246, uint32_t(3)); })}; call(G.mix37_4888, undefined, t245245, uint32_t(3)); })}), listed({Value(0.1), Value((-0.44))}), Value((-0.05))})})))); Value{t245238}; })}; call(G.man2_4896, undefined, t245237, uint32_t(4)); });
(void)({ const Value t245247 = p_94774; ({ const Value t245248[] = {x_94777, Value(0.02), Value(function(w18012, "", 1, {}, 2)), Value(tilt2_94778)}; invoke(t245247, NM(404), SITE(160522), t245248, uint32_t(4)); }); });
return undefined;
}
// van 154979
Value w18057(const Call& c) { (void)c;     Value q2_94897 = c[0]; 
return made(SHAPE(2493), {Value(9.4), Value(8.6), listed({TX(1654), Value(3.9), Value(17.8)}), listed({Value(244.0), Value(224.0), Value(204.0)}), listed({listed({Value(1.2), TX(958), Value((-13.0)), Value(0.8)}), listed({Value(4.4), TX(1012), Value((-16.0)), Value(0.5), Value(0.3)}), listed({Value(6.2), TX(4128), Value((-11.0)), Value(0.3)})}), Value(function(w18058, "live", 2, {}, 2))});
}
// function 155266
Value w18108(const Call& c) { (void)c;     const Value t246017 = listOf(c[0]); Value t_95015 = element(t246017, 0.0); Value n3_95016 = element(t246017, 1.0); Value v_95017 = element(t246017, 2.0); Value s2_95018 = element(t246017, 3.0); Value b_95019 = element(t246017, 4.0); Value till2_95020 = element(t246017, 5.0); 
return listed({t_95015, n3_95016, Value((num(v_95017) - 3.0)), s2_95018, b_95019, till2_95020});
}
// function 156101
Value w18319(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95442 = c[0]; 
return Value(({ Value t247557 = get(c2_95442, NM(78), SITE(162459)); equal(t247557, get(G.S36_4966, NM(78), SITE(162460))); }));
}
// function 156213
Value w18328(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!truthy(call(G.racing_4983, undefined, nullptr, uint32_t(0))));
}
// function 156584
Value w18346(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t247842 = G.strip3_4958; invoke(t247842, NM(891), SITE(162694), nullptr, uint32_t(0)); }))) {
{
(void)({ const Value t247843 = G.strip3_4958; invoke(t247843, NM(1600), SITE(162695), nullptr, uint32_t(0)); });
if (truthy(get(G.S36_4966, NM(304), SITE(162696)))) {
(void)({ const Value t247845 = get(G.S36_4966, NM(304), SITE(162699)); Value t247844 = get(t247845, NM(822), SITE(162697)); if (truthy(t247844)) { t247844 = Value(1.0); set(t247845, NM(822), t247844, SITE(162698)); } t247844; });
}
}
}
return undefined;
}
// esc 157228
Value w18456(const Call& c) { (void)c;     Value s2_95569 = c[0]; 
return ({ const Value t248270 = Value(toStr(s2_95569)); ({ const Value t248271[] = {regex(TX(13321), "g"), Value(function(w18457, "", 1, {}, 2))}; invoke(t248270, NM(1497), SITE(163117), t248271, uint32_t(2)); }); });
}
// function 157346
Value w18516(const Call& c) { Globals& G = *now_; (void)c;     Value k_95654 = c[0]; 
return ({ const Value t248631 = ({ const Value t248628 = G.SKYSET_5117; ({ const Value t248629[] = {k_95654}; invoke(t248628, NM(241), SITE(163466), t248629, uint32_t(1)); }); }); truthy(t248631) ? t248631 : Value(({ Value t248630 = element(get(G.tour_5129, NM(150), SITE(163467)), k_95654); equal(t248630, element(G.TOUR_4089, k_95654)); })); });
}
// function 157426
Value w18543(const Call& c) { Globals& G = *now_; (void)c;     Value q2_95684 = c[0]; 
return Value(!equal(q2_95684, G.chosen_5104));
}
// function 157464
Value w18545(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.sureD_5123 = Value(0.0));
if (equal(G.sheet8_5089, TX(4126))) {
(void)f5406(G.sheet8_5089, Value(true));
}
return undefined;
}
// spec 157706
Value w18562(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S36_4966, NM(898), SITE(163749));
}
// controls 157787
Value w18582(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(2565), {get(get(G.S36_4966, NM(2222), SITE(163777)), NM(37), SITE(163778)), get(get(G.S36_4966, NM(2222), SITE(163779)), NM(173), SITE(163780)), ({ const Value t248970 = get(G.S36_4966, NM(2229), SITE(163781)); truthy(t248970) ? t248970 : Value(Jmax(1.0, num(get(get(G.S36_4966, NM(2184), SITE(163782)), NM(204), SITE(163783))))); }), (truthy(get(G.pad_5152, NM(171), SITE(163798))) ? made(SHAPE(2566), {({ const Value t248971 = G.pad_5152; ({ const Value t248972[] = {get(get(G.pad_5152, NM(41), SITE(163784)), NM(1803), SITE(163785))}; invoke(t248971, NM(18), SITE(163786), t248972, uint32_t(1)); }); }), ({ const Value t248973 = G.pad_5152; ({ const Value t248974[] = {get(get(G.pad_5152, NM(41), SITE(163787)), NM(510), SITE(163788))}; invoke(t248973, NM(18), SITE(163789), t248974, uint32_t(1)); }); }), ({ const Value t248975 = G.pad_5152; ({ const Value t248976[] = {get(get(G.pad_5152, NM(41), SITE(163790)), NM(1751), SITE(163791))}; invoke(t248975, NM(18), SITE(163792), t248976, uint32_t(1)); }); }), ({ const Value t248977 = G.pad_5152; ({ const Value t248978[] = {get(get(G.pad_5152, NM(41), SITE(163793)), NM(603), SITE(163794))}; invoke(t248977, NM(18), SITE(163795), t248978, uint32_t(1)); }); })}) : (truthy(get(({ const Value t248979[] = {TX(16554)}; call(global(NM(3741), SITE(163796)), undefined, t248979, uint32_t(1)); }), NM(2223), SITE(163797))) ? made(SHAPE(2566), {TX(16537), TX(7118), TX(2409), TX(6215)}) : null))});
}
// function 157808
Value w18600(const Call& c) { Globals& G = *now_; (void)c;     Value e_95726 = c[0]; 
if (truthy(({ const Value t249030 = ({ const Value t249029 = ({ const Value t249028 = ({ Value t249024; t249024 = ({ const Value t249025 = get(e_95726, NM(3299), SITE(163831)); const Value t249026 = get(t249025, NM(2223), SITE(163832)); if (t249026.none()) goto L249023; ({ const Value t249027[] = {TX(16600)}; call(t249026, t249025, t249027, uint32_t(1)); }); }); L249023: t249024; }); truthy(t249028) ? t249028 : get(e_95726, NM(3792), SITE(163833)); }); truthy(t249029) ? t249029 : get(e_95726, NM(3793), SITE(163834)); }); truthy(t249030) ? t249030 : get(e_95726, NM(3794), SITE(163835)); }))) {
return undefined;
}
Value k_95727 = get(e_95726, NM(1263), SITE(163836));
if (truthy(({ const Value t249031 = listed({TX(16601), TX(16602), TX(16603), TX(16604), TX(16537)}); ({ const Value t249032[] = {k_95727}; invoke(t249031, NM(241), SITE(163837), t249032, uint32_t(1)); }); }))) {
(void)({ const Value t249033 = e_95726; invoke(t249033, NM(2219), SITE(163838), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t249034 = G.held5_5137; ({ const Value t249035[] = {k_95727}; invoke(t249034, NM(10), SITE(163839), t249035, uint32_t(1)); }); }))) {
return undefined;
}
(void)({ const Value t249036 = G.held5_5137; ({ const Value t249037[] = {k_95727}; invoke(t249036, NM(432), SITE(163840), t249037, uint32_t(1)); }); });
if (truthy(({ const bool t249038 = !truthy(get(G.S36_4966, NM(2198), SITE(163841))); t249038 ? Value(t249038) : call(G.away2_5128, undefined, nullptr, uint32_t(0)); }))) {
return undefined;
}
if ((equal(k_95727, TX(16605)) || equal(k_95727, TX(16601)))) {
(void)({ const Value t249039[] = {Value(1.0)}; call(G.setGas_5006, undefined, t249039, uint32_t(1)); });
} else {
if ((equal(k_95727, TX(16606)) || equal(k_95727, TX(16602)))) {
(void)({ const Value t249040[] = {Value((truthy(get(e_95726, NM(3795), SITE(163842))) ? 1.0 : 0.8))}; call(G.setBrake_5007, undefined, t249040, uint32_t(1)); });
} else {
if ((equal(k_95727, TX(16607)) || equal(k_95727, TX(16604)))) {
(void)call(G.upDown_5012, undefined, nullptr, uint32_t(0));
} else {
if ((equal(k_95727, TX(16608)) || equal(k_95727, TX(16603)))) {
(void)call(G.down4_5052, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_95727, TX(16537))) {
(void)call(G.aDown_5046, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_95727, TX(16609))) {
{
(void)({ const double t249041 = 1.0; set(G.S36_4966, NM(1808), Value(t249041), SITE(163843)); t249041; });
(void)call(G.pedals_5000, undefined, nullptr, uint32_t(0));
}
} else {
if (equal(k_95727, TX(16610))) {
(void)({ const Value t249042 = G.host3_4947; ({ const Value t249043[] = {TX(2806)}; invoke(t249042, NM(2174), SITE(163844), t249043, uint32_t(1)); }); });
} else {
if (equal(k_95727, TX(16611))) {
(void)call(G.handDown_5022, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_95727, TX(16612))) {
(void)({ const Value t249044[] = {Value(true)}; call(G.horn2_5028, undefined, t249044, uint32_t(1)); });
} else {
if ((equal(k_95727, TX(16613)) && equal(get(G.S36_4966, NM(288), SITE(163845)), TX(2607)))) {
(void)f5417();
} else {
if (equal(k_95727, TX(16614))) {
(void)call(G.lampDown_5031, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_95727, TX(16615))) {
(void)call(G.togLights_5033, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_95727, TX(16616))) {
(void)({ const Value t249045 = G.tour_5129; ({ const Value t249046[] = {Value((-1.0))}; invoke(t249045, NM(2606), SITE(163846), t249046, uint32_t(1)); }); });
} else {
if (equal(k_95727, TX(16617))) {
(void)({ const Value t249047 = G.tour_5129; ({ const Value t249048[] = {Value(1.0)}; invoke(t249047, NM(2606), SITE(163847), t249048, uint32_t(1)); }); });
} else {
if ((equal(k_95727, TX(16618)) && equal(get(G.S36_4966, NM(988), SITE(163848)), TX(15)))) {
(void)f5391();
} else {
if (equal(k_95727, TX(16619))) {
(void)call(G.cycBox_5075, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_95727, TX(16620))) {
(void)call(G.togTc_5076, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_95727, TX(16621))) {
(void)call(G.togAbs_5077, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_95727, TX(16622))) {
(void)({ const Value t249049[] = {Value(!less(get(get(G.host3_4947, NM(907), SITE(163849)), NM(1366), SITE(163850)), Value(0.0), 1))}; call(G.power_5044, undefined, t249049, uint32_t(1)); });
} else {
if (equal(k_95727, TX(16623))) {
{
if (!less(get(get(G.host3_4947, NM(907), SITE(163851)), NM(1366), SITE(163852)), Value(0.0), 1)) {
(void)({ const Value t249050[] = {Value(true)}; call(G.power_5044, undefined, t249050, uint32_t(1)); });
}
(void)({ const Value t249051[] = {Value(true)}; call(G.crank6_5051, undefined, t249051, uint32_t(1)); });
}
} else {
if (equal(k_95727, TX(16624))) {
(void)call(G.cycMic_5078, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_95727, TX(16625))) {
(void)call(G.nextMuch_5072, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_95727, TX(16626))) {
(void)call(G.togThree_5073, undefined, nullptr, uint32_t(0));
} else {
if (truthy(({ const Value t249053 = ({ const bool t249052 = equal(get(G.S36_4966, NM(288), SITE(163853)), TX(2607)); !t249052 ? Value(t249052) : get(G.tour_5129, NM(2236), SITE(163854)); }); !truthy(t249053) ? t249053 : Value((equal(k_95727, TX(16627)) || equal(k_95727, TX(16628)))); }))) {
(void)({ const Value t249054 = G.tour_5129; ({ const Value t249055[] = {Value((equal(k_95727, TX(16628)) ? 1.0 : (-1.0)))}; invoke(t249054, NM(2606), SITE(163855), t249055, uint32_t(1)); }); });
} else {
if ((equal(k_95727, TX(16629)) && !equal(get(G.S36_4966, NM(988), SITE(163856)), TX(15)))) {
(void)call(G.togDemo_5079, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_95727, TX(16630))) {
(void)({ const Value t249056[] = {Value(1.0)}; call(G.next2_5059, undefined, t249056, uint32_t(1)); });
} else {
if (equal(k_95727, TX(16631))) {
(void)({ const Value t249057[] = {Value((-1.0))}; call(G.next2_5059, undefined, t249057, uint32_t(1)); });
}
}
}
}
}
}
}
}
}
}
}
}
}
}
}
}
}
}
}
}
}
}
}
}
}
}
}
return undefined;
}
// onmessage 158708
Value w18693(const Call& c) { Globals& G = *now_; (void)c;     Value e_95809 = c[0]; 
if (truthy(get(get(e_95809, NM(594), SITE(164163)), NM(1970), SITE(164164)))) {
{
(void)(G.open9_5179 = Value(({ Value t249389 = G.open9_5179; (num(t249389) - num(get(get(e_95809, NM(594), SITE(164165)), NM(1970), SITE(164166)))); })));
(void)call(G.wake5_5187, undefined, nullptr, uint32_t(0));
return undefined;
}
}
(void)(G.row6_5188 = ({ const Value t249390 = G.row6_5188; ({ const Value t249391[] = {Value(function(w18694, "", 0, {e_95809}, 2))}; invoke(t249390, NM(1224), SITE(164167), t249391, uint32_t(1)); }); }));
return undefined;
}
void endOf17() {}
extern const Place PLACES17[] = {{(const void*)f207, "alpsview.js:108 crest2"},
{(const void*)f211, "alpsview.js:114 foot7"},
{(const void*)w393, "road.js:211 function"},
{(const void*)w429, "roadcars.js:96 function"},
{(const void*)w612, "fauna.js:193 function"},
{(const void*)w699, "stationroom.js:73 function"},
{(const void*)w714, "stationroom.js:89 function"},
{(const void*)f726, "roadstop.js:16 far6"}, {(const void*)w726, "roadstop.js:16 far6"},
{(const void*)w802, "restplace.js:50 function"},
{(const void*)g896, "stationlocal.js:94 function"}, {(const void*)w896, "stationlocal.js:94 function"},
{(const void*)f914, "stationlocal.js:109 h4"},
{(const void*)w964, "stationlocal.js:131 function"},
{(const void*)w1052, "stationwild.js:24 function"},
{(const void*)w1165, "stationwild.js:65 function"},
{(const void*)w1223, "stationrest.js:63 function"},
{(const void*)f1253, "stationmoonrest.js:13 wc2"},
{(const void*)g1313, "stationmoon.js:9 bound"}, {(const void*)w1313, "stationmoon.js:9 bound"},
{(const void*)w1323, "stationmoon.js:16 function"},
{(const void*)w1452, "carforms.js:384 function"},
{(const void*)w1486, "carpipes.js:25 function"},
{(const void*)w1507, "carart.js:1217 function"},
{(const void*)f1512, "carart.js:1220 meet2"},
{(const void*)f1570, "carart.js:1346 rim4"},
{(const void*)f1584, "carart.js:1378 kits"},
{(const void*)f1619, "roadcut.js:11 cutface"},
{(const void*)w1657, "groundwork.js:19 function"},
{(const void*)f1699, "roadpaint.js:50 h4"},
{(const void*)w1722, "roadpaint.js:69 function"},
{(const void*)f1823, "weather.js:189 pace"},
{(const void*)f1896, "roadview.js:314 tarOf"},
{(const void*)f2051, "roadview.js:603 laneTxt"}, {(const void*)w2051, "roadview.js:603 laneTxt"},
{(const void*)f2055, "roadview.js:606 txt"},
{(const void*)f2226, "alpsland.js:41 dim6"}, {(const void*)w2226, "alpsland.js:41 dim6"},
{(const void*)w2264, "nevadaview.js:92 function"},
{(const void*)f2285, "nevadaview.js:128 free4"},
{(const void*)w2332, "nevadaland.js:64 function"},
{(const void*)f2421, "nevadacity.js:148 halo3"},
{(const void*)w2519, "stalls.js:36 tarp"},
{(const void*)w2529, "stalls.js:53 function"},
{(const void*)f2567, "asiaview.js:109 r"}, {(const void*)w2567, "asiaview.js:109 r"},
{(const void*)f2612, "asiaview.js:167 H5"},
{(const void*)f2690, "africaplaces.js:35 at11"},
{(const void*)f2871, "moonlock.js:79 lockWord"}, {(const void*)w2871, "moonlock.js:79 lockWord"},
{(const void*)f2992, "mooncity.js:138 heap4"}, {(const void*)w2992, "mooncity.js:138 heap4"},
{(const void*)f3000, "mooncity.js:146 inside5"},
{(const void*)w3011, "mooncity.js:172 function"},
{(const void*)w3222, "dreamview.js:179 function"},
{(const void*)w3236, "japankit.js:143 function"},
{(const void*)f3351, "japantokyo.js:184 greenboard"},
{(const void*)f3463, "japanplaces.js:90 steephouse"},
{(const void*)w3500, "mould.js:17 ellipse"},
{(const void*)w3537, "mend.js:16 function"},
{(const void*)w3616, "form3.js:132 function"},
{(const void*)f3625, "form3.js:137 at_"},
{(const void*)f3727, "houses.js:43 U2"},
{(const void*)f4061, "traffic.js:347 wallfront"},
{(const void*)f4116, "others.js:10 steer"},
{(const void*)w4180, "crash.js:132 function"},
{(const void*)w4218, "rival.js:23 function"},
{(const void*)f4264, "builder.js:81 week2"}, {(const void*)w4264, "builder.js:81 week2"},
{(const void*)w4287, "builder.js:123 function"},
{(const void*)w4323, "builder.js:41 function"},
{(const void*)f4382, "career.js:186 q2"},
{(const void*)w4412, "career.js:336 function"},
{(const void*)f4446, "career.js:409 driveOffers"},
{(const void*)f4513, "career.js:727 crash"},
{(const void*)w4526, "career.js:771 function"},
{(const void*)w4587, "career.js:848 function"},
{(const void*)w4747, "shopollie.js:62 function"},
{(const void*)w4792, "shopollie.js:132 function"},
{(const void*)w4850, "shopdrive.js:48 function"},
{(const void*)w4879, "shophome.js:56 function"},
{(const void*)w4940, "shopshed.js:30 function"},
{(const void*)f5013, "shopshed.js:215 hot3"},
{(const void*)w5095, "shopshed.js:287 function"},
{(const void*)w5274, "shopdeal.js:77 function"},
{(const void*)w5368, "main.js:64 function"},
{(const void*)f5382, "main.js:105 setRival"},
{(const void*)w5387, "main.js:168 function"},
{(const void*)w5533, "roadshape.js:84 tracksOf"},
{(const void*)w5582, "tune.js:20 function"},
{(const void*)w5591, "draw.js:38 passOn"},
{(const void*)w5651, "draw.js:173 function"},
{(const void*)w5797, "dials2.js:272 back"},
{(const void*)w5801, "dials2.js:284 max"},
{(const void*)w5810, "dials2.js:307 function"},
{(const void*)w5856, "dials2.js:405 function"},
{(const void*)w5893, "dials.js:61 disc"},
{(const void*)w5983, "dials.js:259 back"},
{(const void*)w6061, "dials.js:375 live"},
{(const void*)w6108, "dials.js:446 function"},
{(const void*)w6109, "dials.js:457 ink"},
{(const void*)w6166, "form.js:18 solid"},
{(const void*)w6185, "form.js:44 transform"},
{(const void*)w6312, "germanydom.js:11 spikes"},
{(const void*)w6331, "germanydom.js:45 has"},
{(const void*)w6408, "alpsview.js:76 sawmill"},
{(const void*)f6412, "alpsview.js:78 foot7"}, {(const void*)w6412, "alpsview.js:78 foot7"},
{(const void*)w6494, "germanysights.js:60 drydock"},
{(const void*)w6517, "germanysights.js:97 function"},
{(const void*)w6547, "germanysights.js:150 function"},
{(const void*)w6551, "germanysights.js:160 function"},
{(const void*)w6573, "germanyland.js:20 function"},
{(const void*)w6624, "germanyland.js:149 fountain"},
{(const void*)w6677, "germanylittles.js:22 pigeons"},
{(const void*)w6684, "germanylittles.js:38 cyclists"},
{(const void*)w6740, "europe.js:23 juniper"},
{(const void*)w6815, "roadhorn.js:21 honk"},
{(const void*)w6900, "roadclose.js:41 function"},
{(const void*)w6920, "roadclose.js:87 constructor"},
{(const void*)w6932, "roadroom.js:13 rate"},
{(const void*)w7130, "figure.js:94 hug"},
{(const void*)w7138, "figure.js:102 golf"},
{(const void*)w7145, "figure.js:109 juggle"},
{(const void*)w7213, "wildkin.js:137 monkeyWalk"},
{(const void*)w7264, "roadside.js:83 spot"},
{(const void*)w7293, "roadyard.js:64 function"},
{(const void*)w7357, "roadstop.js:96 shop"},
{(const void*)w7358, "roadstop.js:97 shop"},
{(const void*)g7442, "stationlocal.js:34 function"}, {(const void*)w7442, "stationlocal.js:34 function"},
{(const void*)w7460, "stationrest.js:29 function"},
{(const void*)g7488, "stationplays.js:75 function"}, {(const void*)w7488, "stationplays.js:75 function"},
{(const void*)w7810, "stationlife.js:260 mower"},
{(const void*)w7881, "carlines.js:70 quadraticCurveTo"},
{(const void*)w7919, "paint.js:93 first"},
{(const void*)w8010, "roadage.js:51 h"},
{(const void*)w8023, "roadage.js:59 h4"},
{(const void*)w8066, "roadage.js:117 function"},
{(const void*)w8080, "roadage.js:139 dirt2"},
{(const void*)w8175, "skylight.js:7 place2"},
{(const void*)w8178, "clouds.js:50 day_"},
{(const void*)w8206, "weather.js:32 mmh"},
{(const void*)w8212, "weather.js:49 put"},
{(const void*)w8386, "weatherview.js:169 stones"},
{(const void*)w8418, "light.js:148 window_"},
{(const void*)w8433, "stills.js:12 kept4"},
{(const void*)w8449, "roadview.js:54 shore"},
{(const void*)w8462, "roadview.js:87 cuts"},
{(const void*)w8493, "roadview.js:123 spotOf"},
{(const void*)w8505, "alpssights.js:4 river3"},
{(const void*)w8567, "alpssights.js:102 function"},
{(const void*)w8607, "alpsvillage.js:57 function"},
{(const void*)w8676, "alpsregions.js:5 autumn"},
{(const void*)w8736, "alpslittles.js:58 function"},
{(const void*)w8805, "nevadaview.js:26 low3"},
{(const void*)w8810, "nevadaview.js:32 paloverde"},
{(const void*)w8855, "nevadaview.js:204 function"},
{(const void*)w8875, "nevadaview.js:233 function"},
{(const void*)w9157, "nevadasights.js:102 function"},
{(const void*)f9202, "nevadasights.js:155 bale"},
{(const void*)w9276, "nevadalittles.js:82 newlyweds"},
{(const void*)w9346, "nevadalittles.js:162 swather"},
{(const void*)w9381, "nevadacity.js:14 ring"},
{(const void*)w9410, "nevadacity.js:84 outlets"},
{(const void*)w9454, "africaplants.js:3 many2"},
{(const void*)w9506, "africaplants.js:32 mopane"},
{(const void*)w9516, "africahouses.js:7 window2"},
{(const void*)w9523, "africahouses.js:40 panes3"},
{(const void*)w9591, "africalittles.js:63 busstop"},
{(const void*)w9647, "africaview.js:19 baobab"},
{(const void*)w9941, "asiaview.js:298 stool"},
{(const void*)w9957, "asiaview.js:321 pupils"},
{(const void*)w9969, "asiaview.js:342 buffalojam"},
{(const void*)w10066, "asiaplaces.js:199 function"},
{(const void*)w10163, "africaplaces.js:142 boma"},
{(const void*)w10220, "africaplaces.js:211 goattree"},
{(const void*)w10388, "asia.js:13 steep"},
{(const void*)w10435, "floridaview.js:17 swim"},
{(const void*)w10495, "floridaview.js:166 villa"},
{(const void*)w10605, "floridaview.js:291 bikesrow"},
{(const void*)f10615, "floridaview.js:350 r"}, {(const void*)w10615, "floridaview.js:350 r"},
{(const void*)w10653, "floridaplaces.js:142 function"},
{(const void*)w10672, "floridaplaces.js:161 function"},
{(const void*)w10679, "floridaplaces.js:167 function"},
{(const void*)w10738, "floridaplaces.js:229 assembly"},
{(const void*)w10740, "floridaplaces.js:231 crawler"},
{(const void*)w10760, "floridaplaces.js:245 function"},
{(const void*)w10825, "floridacity.js:43 function"},
{(const void*)w10831, "floridacity.js:52 function"},
{(const void*)w10860, "florida.js:51 function"},
{(const void*)w10865, "florida.js:64 species"},
{(const void*)w11143, "mooncity.js:127 a"},
{(const void*)w11226, "moonsights.js:8 farcity"},
{(const void*)w11248, "moonsights.js:58 lonesuit"},
{(const void*)w11285, "moonrest.js:48 room4"},
{(const void*)w11418, "japankit.js:71 chigi"},
{(const void*)w11448, "japankit.js:106 treeOf"},
{(const void*)w11508, "japantokyo.js:162 villa"},
{(const void*)w11517, "japantowns.js:12 bays"},
{(const void*)w11562, "japanplaces.js:36 function"},
{(const void*)w11621, "japanplaces.js:98 surf"},
{(const void*)w11644, "japanlittles.js:29 ring2"},
{(const void*)w11664, "japanlittles.js:59 function"},
{(const void*)w11890, "gallery.js:4 function"},
{(const void*)w11902, "rails.js:19 function"},
{(const void*)w11921, "rails.js:51 function"},
{(const void*)w11941, "mend.js:7 seamOn"},
{(const void*)f12125, "moon.js:121 lp"},
{(const void*)w12180, "moon.js:146 function"},
{(const void*)w12224, "moon.js:174 constructor"},
{(const void*)w12310, "houses.js:8 function"},
{(const void*)w12625, "pen.js:25 gx"},
{(const void*)w12651, "solid.js:129 function"},
{(const void*)w12670, "traffic.js:24 drv"},
{(const void*)w12712, "traffic.js:137 nose"},
{(const void*)w12729, "traffic.js:177 back"},
{(const void*)w12744, "traffic.js:215 first"},
{(const void*)w12761, "traffic.js:237 function"},
{(const void*)w12765, "traffic.js:249 function"},
{(const void*)w12770, "traffic.js:257 first"},
{(const void*)w12775, "traffic.js:263 back"},
{(const void*)w12918, "traffic.js:500 back"},
{(const void*)w13121, "young.js:6 function"},
{(const void*)f13136, "young.js:16 t"},
{(const void*)w13146, "young.js:28 stalks"},
{(const void*)w13199, "young.js:480 dash"},
{(const void*)w13372, "icons.js:589 rear"},
{(const void*)w13452, "cars2.js:148 rear"},
{(const void*)w13562, "hoods.js:84 draw"},
{(const void*)w13617, "mirror.js:11 get"},
{(const void*)w13728, "gl.js:50 VS"},
{(const void*)w13808, "view.js:47 function"},
{(const void*)f13817, "view.js:62 twice"},
{(const void*)w13853, "view.js:115 function"},
{(const void*)w13861, "clocks.js:7 function"},
{(const void*)w13870, "clocks.js:21 v"},
{(const void*)f13890, "clocks.js:65 a2"},
{(const void*)w13915, "clocks.js:207 function"},
{(const void*)w14056, "eight.js:48 door"},
{(const void*)w14193, "shopthings.js:1 caliper"},
{(const void*)w14240, "shopthings.js:5 mix11"},
{(const void*)w14475, "scene.js:268 constructor"},
{(const void*)w14493, "scene.js:343 riderFlies"},
{(const void*)w14533, "scene.js:515 beam"},
{(const void*)w14543, "scene.js:551 function"},
{(const void*)w14561, "scene.js:597 function"},
{(const void*)w14612, "crash.js:87 strip4"},
{(const void*)w14813, "crowd.js:111 verdict"},
{(const void*)w14865, "crowd.js:251 hush"},
{(const void*)w14932, "surroundlife.js:39 function"},
{(const void*)w14952, "surroundlife.js:60 function"},
{(const void*)w14993, "surroundlife.js:103 function"},
{(const void*)w15171, "surround.js:80 function"},
{(const void*)w15232, "surround.js:145 function"},
{(const void*)w15341, "surround.js:286 function"},
{(const void*)w15393, "station.js:126 function"},
{(const void*)w15425, "station.js:159 live"},
{(const void*)f15488, "radio.js:53 side7"},
{(const void*)f15749, "tour.js:162 d"},
{(const void*)w15817, "rumble.js:36 send"},
{(const void*)w15887, "career.js:222 trapOf"},
{(const void*)w15985, "career.js:452 ok"},
{(const void*)w15990, "career.js:453 text"},
{(const void*)w16257, "career.js:918 function"},
{(const void*)w16266, "career.js:925 function"},
{(const void*)w16279, "career.js:930 function"},
{(const void*)w16301, "career.js:947 function"},
{(const void*)w16387, "shoprudy.js:1 still"},
{(const void*)w16607, "shopollie.js:103 function"},
{(const void*)w16747, "shopdrive.js:1 plan"},
{(const void*)w16783, "shopdrive.js:65 function"},
{(const void*)w16798, "shophome.js:8 function"},
{(const void*)w16843, "shophome.js:89 function"},
{(const void*)w16869, "shophome.js:100 function"},
{(const void*)w16877, "shophome.js:122 function"},
{(const void*)w16936, "shopshed.js:5 rest"},
{(const void*)w16948, "shopshed.js:49 function"},
{(const void*)w17307, "shop.js:14 function"},
{(const void*)w17328, "shop.js:45 where"},
{(const void*)w17351, "shop.js:59 function"},
{(const void*)w17392, "shop.js:105 idler"},
{(const void*)w17410, "shop.js:116 function"},
{(const void*)w17576, "firstplaces.js:12 function"},
{(const void*)w17683, "firstevening.js:36 constructor"},
{(const void*)w17696, "firstevening.js:55 label"},
{(const void*)w17760, "firstevening.js:174 function"},
{(const void*)w17855, "lastweek.js:10 cell2"},
{(const void*)w17858, "lastweek.js:26 count"},
{(const void*)f17868, "lastweek.js:51 at11"},
{(const void*)w18011, "weekcard.js:128 live"},
{(const void*)w18057, "weekcard.js:162 van"},
{(const void*)w18108, "weekcard.js:193 function"},
{(const void*)w18319, "main.js:51 function"},
{(const void*)w18328, "main.js:83 function"},
{(const void*)w18346, "main.js:175 function"},
{(const void*)w18456, "main.js:288 esc"},
{(const void*)w18516, "main.js:337 function"},
{(const void*)w18543, "main.js:352 function"},
{(const void*)w18545, "main.js:358 function"},
{(const void*)w18562, "main.js:393 spec"},
{(const void*)w18582, "main.js:407 controls"},
{(const void*)w18600, "main.js:409 function"},
{(const void*)w18693, "makerwork.js:5 onmessage"},
{(const void*)endOf17, nullptr}};
extern const size_t PLACED17 = sizeof PLACES17 / sizeof(Place);
