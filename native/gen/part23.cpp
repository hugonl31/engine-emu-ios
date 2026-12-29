#include "game.hpp"
// function 16895
Value w292(const Call& c) { (void)c;   const Value high4_8349 = c.fn->held_()[0]; const Value e_8556 = c.fn->held_()[1]; const Value humps_8347 = c.fn->held_()[2]; const double m3_8338 = num(c.fn->held_()[3]); const Value X_8336 = c.fn->held_()[4]; const Value E2_8344 = c.fn->held_()[5]; const Value H5_8342 = c.fn->held_()[6]; const Value G14_8343 = c.fn->held_()[7];  Value u_8558 = c[0]; 
return Value(std::fabs(num(element(f266(add(e_8556, u_8558), humps_8347, m3_8338, X_8336, E2_8344, H5_8342, G14_8343), 1.0))));
}
// r 21309
Value f451(double k_9374, Value sd_9366, Value n3_9367, Value i_9368) { Globals& G = *now_; 
return ({ const Value t5974[] = {sd_9366, Value(((1200.0 + (num(n3_9367) * 16.0)) + k_9374)), i_9368}; call(G.hash_29, undefined, t5974, uint32_t(3)); });
}
// rect 22260
Value f494(Value a2_9757, Value b_9758, double W6_9759, double H5_9760, Value col_9761, Value ink_9762, Value area5_9745) { if (missing(ink_9762)) ink_9762 = Value(true); 
return ({ const Value t6938[] = {listed({listed({a2_9757, b_9758}), listed({add(a2_9757, Value(W6_9759)), b_9758}), listed({add(a2_9757, Value(W6_9759)), add(b_9758, Value(H5_9760))}), listed({a2_9757, add(b_9758, Value(H5_9760))})}), col_9761, ink_9762}; call(area5_9745, undefined, t6938, uint32_t(3)); });
}
// stick 22430
Value w536(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value line8_9743 = c.fn->held_()[3]; const Value c2_9739 = c.fn->held_()[4]; const Value w_9740 = c.fn->held_()[5];   
return ({ Value t7135 = listed({listed({Value((num(x_9750) - 0.02)), add(y_9751, Value(0.06))}), listed({add(x_9750, Value(0.1)), Value(0.02)})}); f495(t7135, 0.028, ({ const Value t7134[] = {TX(364)}; call(tint4_9742, undefined, t7134, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
}
// at11 23056
Value f599(double t_9994, Value l_9987) { 
double u_9995 = (1.0 - t_9994);
if (equal(lengthOf(l_9987, SITE(5175)), Value(3.0))) {
return listed({Value(({ double t7979 = ({ double t7978 = ((u_9995 * u_9995) * num(element(element(l_9987, 0.0), 0.0))); (t7978 + (((2.0 * u_9995) * t_9994) * num(element(element(l_9987, 1.0), 0.0)))); }); (t7979 + ((t_9994 * t_9994) * num(element(element(l_9987, 2.0), 0.0)))); })), Value(({ double t7981 = ({ double t7980 = ((u_9995 * u_9995) * num(element(element(l_9987, 0.0), 1.0))); (t7980 + (((2.0 * u_9995) * t_9994) * num(element(element(l_9987, 1.0), 1.0)))); }); (t7981 + ((t_9994 * t_9994) * num(element(element(l_9987, 2.0), 1.0)))); }))});
}
return listed({Value(({ double t7984 = ({ double t7983 = ({ double t7982 = (((u_9995 * u_9995) * u_9995) * num(element(element(l_9987, 0.0), 0.0))); (t7982 + ((((3.0 * u_9995) * u_9995) * t_9994) * num(element(element(l_9987, 1.0), 0.0)))); }); (t7983 + ((((3.0 * u_9995) * t_9994) * t_9994) * num(element(element(l_9987, 2.0), 0.0)))); }); (t7984 + (((t_9994 * t_9994) * t_9994) * num(element(element(l_9987, 3.0), 0.0)))); })), Value(({ double t7987 = ({ double t7986 = ({ double t7985 = (((u_9995 * u_9995) * u_9995) * num(element(element(l_9987, 0.0), 1.0))); (t7985 + ((((3.0 * u_9995) * u_9995) * t_9994) * num(element(element(l_9987, 1.0), 1.0)))); }); (t7986 + ((((3.0 * u_9995) * t_9994) * t_9994) * num(element(element(l_9987, 2.0), 1.0)))); }); (t7987 + (((t_9994 * t_9994) * t_9994) * num(element(element(l_9987, 3.0), 1.0)))); }))});
}
// shopBack 26707
Value f724(Value K_11048, Value i_11049) { Globals& G = *now_; 
const Value t11794 = K_11048; needObject(t11794); Value c2_11050 = get(t11794, NM(99), SITE(7552)); Value world_11051 = get(t11794, NM(90), SITE(7553)); Value css11_11052 = get(t11794, NM(188), SITE(7554)); Value mixc12_11053 = get(t11794, NM(189), SITE(7555)); Value L2_11054 = get(t11794, NM(190), SITE(7556)); Value PX_11055 = get(t11794, NM(260), SITE(7557)); Value PY_11056 = get(t11794, NM(261), SITE(7558)); Value X02_11057 = get(t11794, NM(88), SITE(7559)); Value X12_11058 = get(t11794, NM(89), SITE(7560)); Value line8_11059 = get(t11794, NM(195), SITE(7561)); Value white2_11060 = get(t11794, NM(300), SITE(7562)); double a2_11061 = Jmax((({ Value t11795 = get(i_11049, NM(81), SITE(7563)); (num(t11795) - num(get(G.STOP_527, NM(127), SITE(7564)))); }) - 30.0), num(X02_11057)); double b_11062 = Jmin(num(add(({ Value t11796 = get(i_11049, NM(81), SITE(7565)); add(t11796, get(G.STOP_527, NM(127), SITE(7566))); }), Value(30.0))), num(X12_11058));
if ((b_11062 <= a2_11061)) {
return undefined;
}
Value XS_11063 = ({ const Value t11797 = K_11048; ({ const Value t11798[] = {Value(a2_11061), Value(b_11062), Value(3.0)}; invoke(t11797, NM(339), SITE(7567), t11798, uint32_t(3)); }); }); double n3_11064 = (num(lengthOf(XS_11063, SITE(7568))) - 1.0);
Value near11_11065 = Value(function(w725, "near11", 1, {i_11049}, 2)); Value far6_11066 = Value(function(w726, "far6", 1, {i_11049}, 2));
(void)f680(K_11048, i_11049, XS_11063);
Value tar5_11068 = ({ const Value t11799[] = {({ const Value t11800 = L2_11054; ({ const Value t11801[] = {({ const Value t11805 = ({ Value t11803; t11803 = ({ const Value t11804 = get(get(get(K_11048, NM(90), SITE(7569)), NM(62), SITE(7570)), NM(496), SITE(7571)); if (t11804.none()) goto L11802; get(t11804, NM(336), SITE(7572)); }); L11802: t11803; }); truthy(t11805) ? t11805 : listed({Value(104.0), Value(106.0), Value(107.0)}); })}; invoke(t11800, NM(229), SITE(7573), t11801, uint32_t(1)); }); }), get(get(K_11048, NM(190), SITE(7574)), NM(195), SITE(7575)), Value(0.08)}; call(mixc12_11053, undefined, t11799, uint32_t(3)); });
(void)({ const Value t11806 = c2_11050; invoke(t11806, NM(132), SITE(7576), nullptr, uint32_t(0)); });
(void)f727(near11_11065, undefined, n3_11064, XS_11063, c2_11050, PX_11055, PY_11056, world_11051);
(void)f727(far6_11066, Value(true), n3_11064, XS_11063, c2_11050, PX_11055, PY_11056, world_11051);
(void)({ const Value t11807 = c2_11050; invoke(t11807, NM(137), SITE(7577), nullptr, uint32_t(0)); });
(void)({ const Value t11812 = ({ const Value t11808[] = {(less(white2_11060, Value(0.3), 1) ? ({ const Value t11809[] = {tar5_11068, ({ const Value t11810 = L2_11054; ({ const Value t11811[] = {listed({Value(180.0), Value(188.0), Value(196.0)})}; invoke(t11810, NM(229), SITE(7578), t11811, uint32_t(1)); }); }), Value((0.25 * num(white2_11060)))}; call(mixc12_11053, undefined, t11809, uint32_t(3)); }) : tar5_11068)}; call(css11_11052, undefined, t11808, uint32_t(1)); }); set(c2_11050, NM(49), t11812, SITE(7579)); t11812; });
(void)({ const Value t11813 = c2_11050; invoke(t11813, NM(134), SITE(7580), nullptr, uint32_t(0)); });
if (less(get(get(K_11048, NM(91), SITE(7581)), NM(463), SITE(7582)), Value(0.05), 1)) {
{
(void)({ const Value t11816 = ({ const Value t11814[] = {({ const Value t11815[] = {get(L2_11054, NM(238), SITE(7583)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.1)}; call(mixc12_11053, undefined, t11815, uint32_t(3)); }), Value((0.24 * num(get(get(K_11048, NM(91), SITE(7584)), NM(463), SITE(7585)))))}; call(css11_11052, undefined, t11814, uint32_t(2)); }); set(c2_11050, NM(49), t11816, SITE(7586)); t11816; });
(void)({ const Value t11817 = c2_11050; invoke(t11817, NM(134), SITE(7587), nullptr, uint32_t(0)); });
}
}
Value mark_11069 = ({ const Value t11818[] = {get(L2_11054, NM(195), SITE(7588)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.4)}; call(mixc12_11053, undefined, t11818, uint32_t(3)); });
(void)f728(Value(function(w729, "", 1, {near11_11065, i_11049}, 2)), 0.75, 1.4, c2_11050, n3_11064, XS_11063, PX_11055, PY_11056, world_11051, css11_11052, mark_11069);
(void)f728(Value(function(w730, "", 1, {far6_11066, i_11049}, 2)), 0.45, 1.0, c2_11050, n3_11064, XS_11063, PX_11055, PY_11056, world_11051, css11_11052, mark_11069);
Value slab2_11071 = Value(function(w731, "slab2", 5, {X02_11057, X12_11058, c2_11050, PX_11055, PY_11056, world_11051, css11_11052}, 2));
(void)({ double t11822 = (num(get(i_11049, NM(81), SITE(7589))) - 17.0); Value t11823 = add(get(i_11049, NM(81), SITE(7590)), Value(17.0)); f731(Value(t11822), t11823, Value(11.45), Value(23.9), ({ const Value t11819[] = {({ const Value t11820 = L2_11054; ({ const Value t11821[] = {listed({Value(134.0), Value(134.0), Value(130.0)})}; invoke(t11820, NM(229), SITE(7591), t11821, uint32_t(1)); }); }), get(L2_11054, NM(62), SITE(7592)), Value(0.1)}; call(mixc12_11053, undefined, t11819, uint32_t(3)); }), undefined, X02_11057, X12_11058, c2_11050, PX_11055, PY_11056, world_11051, css11_11052); });
if (less(get(L2_11054, NM(179), SITE(7593)), Value(0.01), 1)) {
{
(void)({ double t11824 = (num(get(i_11049, NM(81), SITE(7594))) - 19.0); Value t11825 = add(get(i_11049, NM(81), SITE(7595)), Value(19.0)); Value t11826 = listed({Value(255.0), Value(226.0), Value(178.0)}); f731(Value(t11824), t11825, Value(13.9), Value(23.4), t11826, Value((0.2 * num(get(L2_11054, NM(179), SITE(7596))))), X02_11057, X12_11058, c2_11050, PX_11055, PY_11056, world_11051, css11_11052); });
(void)({ double t11827 = (num(get(i_11049, NM(81), SITE(7597))) - 19.0); Value t11828 = add(get(i_11049, NM(81), SITE(7598)), Value(19.0)); Value t11829 = listed({Value(255.0), Value(226.0), Value(178.0)}); f731(Value(t11827), t11828, Value(11.45), Value(13.9), t11829, Value((0.1 * num(get(L2_11054, NM(179), SITE(7599))))), X02_11057, X12_11058, c2_11050, PX_11055, PY_11056, world_11051, css11_11052); });
}
}
(void)({ Value t11830 = listed({listed({Value(14.4), Value(1.0)}), listed({Value(21.4), Value(0.8)})}); f732(K_11048, i_11049, slab2_11071, mark_11069, t11830, listed({Value(12.9), Value(22.6)}), MISSING); });
{ double q2_11094 = 0.0;
for (; ({ double t11832 = q2_11094; less(Value(t11832), get(G.STOP_527, NM(842), SITE(7600)), 0); }); (q2_11094 = (q2_11094 + 1.0))) {
{
Value X_11095 = ({ const Value t11833[] = {i_11049, Value(q2_11094)}; call(G.dockAt_529, undefined, t11833, uint32_t(2)); });
for (Walk t11834(listed({listed({Value(14.6), Value(14.75)}), listed({Value(17.05), Value(17.2)})})); t11834.next();) { const Value t11835 = listOf(t11834.now()); Value za_11096 = element(t11835, 0.0); Value zb_11097 = element(t11835, 1.0);
(void)({ double t11836 = (num(X_11095) - 2.7); f731(Value(t11836), add(X_11095, Value(2.7)), za_11096, zb_11097, mark_11069, Value(0.55), X02_11057, X12_11058, c2_11050, PX_11055, PY_11056, world_11051, css11_11052); });
}
}
} }
return undefined;
}
Value w724(const Call& c) { (void)c;  return Value(f724(c[0], c[1])); }
// function 28405
Value w895(const Call& c) { (void)c;     Value S37_11704 = c[0]; 
return ({ Obj* t13919 = object(5); copyInto(t13919, ({ const Value t13920 = S37_11704; ({ const Value t13921[] = {TX(16)}; invoke(t13920, NM(877), SITE(8859), t13921, uint32_t(1)); }); })); t13919->put(NM(111), Value(2.0)); t13919->put(NM(115), Value(2.0)); t13919->put(NM(116), TX(973)); t13919->put(NM(10), ({ 0.0; undefined; })); Value{t13919}; });
}
// function 29038
static Sleeper g997(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11916 = c[0]; 
bool cold3_11917 = less(get(get(S37_11916, NM(907), SITE(9818)), NM(70), SITE(9819)), Value(14.0), 0); Value a2_11918 = ({ const Value t15287 = S37_11916; ({ const Value t15288[] = {({ const Value t15289 = S37_11916; ({ const Value t15290[] = {TX(893), TX(660), TX(670), TX(699), TX(652)}; invoke(t15289, NM(887), SITE(9820), t15290, uint32_t(5)); }); })}; invoke(t15287, NM(888), SITE(9821), t15288, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15291 = a2_11918; ({ const Value t15292[] = {get(S37_11916, NM(0), SITE(9822)), get(S37_11916, NM(74), SITE(9823))}; invoke(t15291, NM(886), SITE(9824), t15292, uint32_t(2)); }); })});
(void)({ const Value t15293 = S37_11916; ({ const Value t15294[] = {TX(1036), Value((-19.0)), a2_11918, Value(0.9)}; invoke(t15293, NM(870), SITE(9825), t15294, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t15295 = a2_11918; ({ const Value t15296[] = {TX(452), Value(1.8)}; invoke(t15295, NM(890), SITE(9826), t15296, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15297 = a2_11918; ({ const Value t15298[] = {TX(166), Value(1.4)}; invoke(t15297, NM(890), SITE(9827), t15298, uint32_t(2)); }); })});
if (cold3_11917) {
(void)(co_await Each{({ const Value t15299 = a2_11918; ({ const Value t15300[] = {TX(900), ({ const Value t15301 = S37_11916; ({ const Value t15302[] = {Value(3.0), Value(5.0)}; invoke(t15301, NM(86), SITE(9828), t15302, uint32_t(2)); }); }), made(SHAPE(92), {TX(675)})}; invoke(t15299, NM(890), SITE(9829), t15300, uint32_t(3)); }); })});
}
(void)({ const Value t15303 = S37_11916; ({ const Value t15304[] = {TX(765), Value((-21.0)), a2_11918}; invoke(t15303, NM(870), SITE(9830), t15304, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15305 = a2_11918; ({ const Value t15306[] = {TX(655), ({ const Value t15307 = S37_11916; ({ const Value t15308[] = {Value(8.0), Value(14.0)}; invoke(t15307, NM(86), SITE(9831), t15308, uint32_t(2)); }); }), made(SHAPE(92), {TX(675)})}; invoke(t15305, NM(890), SITE(9832), t15306, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15309 = a2_11918; ({ const Value t15310[] = {TX(47), Value(3.0), made(SHAPE(92), {({ 0.0; undefined; })})}; invoke(t15309, NM(890), SITE(9833), t15310, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15311 = a2_11918; ({ const Value t15312[] = {Value(1.0)}; invoke(t15311, NM(892), SITE(9834), t15312, uint32_t(1)); }); })});
co_return undefined;
}
Value w997(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g997(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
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
// function 29294
Value w1040(const Call& c) { (void)c;   const Value S37_11999 = c.fn->held_()[0];  Value b_12005 = c[0]; 
return ({ const Value t15926 = b_12005; ({ const Value t15927[] = {({ const Value t15928 = S37_11999; ({ const Value t15929[] = {TX(955), TX(47), TX(931)}; invoke(t15928, NM(887), SITE(10193), t15929, uint32_t(3)); }); }), Value(8.0)}; invoke(t15926, NM(890), SITE(10194), t15927, uint32_t(2)); }); });
}
// function 29302
Value w1044(const Call& c) { (void)c;     Value b_12009 = c[0]; 
return ({ const Value t15933 = b_12009; ({ const Value t15934[] = {Value(1.0)}; invoke(t15933, NM(892), SITE(10198), t15934, uint32_t(1)); }); });
}
// function 30887
static Sleeper g1225(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12447 = c[0]; 
Value T4_12448 = ({ const Value t19178 = get(S37_12447, NM(839), SITE(12406)); ({ const Value t19179[] = {S37_12447, get(S37_12447, NM(0), SITE(12407))}; invoke(t19178, NM(926), SITE(12408), t19179, uint32_t(2)); }); });
if (!truthy(T4_12448)) {
co_return undefined;
}
const Value t19181 = listOf(({ const Value t19180[] = {T4_12448}; call(G.seats_926, undefined, t19180, uint32_t(1)); })); Value p_12449 = element(t19181, 0.0); Value q2_12450 = element(t19181, 1.0); Value a2_12451 = ({ const Value t19182 = S37_12447; ({ const Value t19183[] = {({ const Value t19184 = S37_12447; ({ const Value t19185[] = {TX(699), TX(653)}; invoke(t19184, NM(887), SITE(12409), t19185, uint32_t(2)); }); }), TX(35)}; invoke(t19182, NM(888), SITE(12410), t19183, uint32_t(2)); }); }); Value b_12452 = ({ const Value t19186 = S37_12447; ({ const Value t19187[] = {TX(867), TX(35)}; invoke(t19186, NM(888), SITE(12411), t19187, uint32_t(2)); }); });
(void)({ const Value t19188 = b_12452; const Value t19190 = get(t19188, NM(0), SITE(12412)); const double t19191 = (num(t19190) - 0.9); set(t19188, NM(0), Value(t19191), SITE(12413)); t19191; });
(void)(co_await Each{({ const Value t19192 = S37_12447; ({ const Value t19193[] = {({ const Value t19194 = a2_12451; ({ const Value t19195[] = {element(p_12449, 0.0), element(p_12449, 1.0)}; invoke(t19194, NM(886), SITE(12414), t19195, uint32_t(2)); }); }), ({ const Value t19196 = b_12452; ({ const Value t19197[] = {element(q2_12450, 0.0), element(q2_12450, 1.0)}; invoke(t19196, NM(886), SITE(12415), t19197, uint32_t(2)); }); })}; invoke(t19192, NM(232), SITE(12416), t19193, uint32_t(2)); }); })});
(void)({ const Value t19198 = element(p_12449, 2.0); set(a2_12451, NM(85), t19198, SITE(12417)); t19198; });
(void)({ const Value t19199 = element(q2_12450, 2.0); set(b_12452, NM(85), t19199, SITE(12418)); t19199; });
(void)({ const Value t19201 = ({ const Value t19200 = TX(735); set(a2_12451, NM(84), t19200, SITE(12419)); t19200; }); set(a2_12451, NM(433), t19201, SITE(12420)); t19201; });
(void)({ const Value t19202 = TX(734); set(a2_12451, NM(10), t19202, SITE(12421)); t19202; });
(void)({ const Value t19204 = ({ const Value t19203 = TX(847); set(b_12452, NM(84), t19203, SITE(12422)); t19203; }); set(b_12452, NM(433), t19204, SITE(12423)); t19204; });
Value off3_12453 = ({ const Value t19205 = S37_12447; ({ const Value t19206[] = {TX(734), a2_12451, Value((-19.0))}; invoke(t19205, NM(905), SITE(12424), t19206, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19207 = b_12452; ({ const Value t19208[] = {TX(991), Value(8.0)}; invoke(t19207, NM(890), SITE(12425), t19208, uint32_t(2)); }); })});
Value c2_12454 = ({ const Value t19209 = S37_12447; ({ const Value t19210[] = {TX(665), TX(32)}; invoke(t19209, NM(888), SITE(12426), t19210, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19211 = c2_12454; ({ const Value t19212[] = {add(get(T4_12448, NM(0), SITE(12427)), Value(2.4)), Value(24.0)}; invoke(t19211, NM(886), SITE(12428), t19212, uint32_t(2)); }); })});
(void)({ const double t19213 = (-1.0); set(c2_12454, NM(85), Value(t19213), SITE(12429)); t19213; });
(void)(co_await Each{({ const Value t19214 = c2_12454; ({ const Value t19215[] = {TX(955), Value(6.0)}; invoke(t19214, NM(890), SITE(12430), t19215, uint32_t(2)); }); })});
if (truthy(({ const Value t19216 = S37_12447; ({ const Value t19217[] = {Value(0.6)}; invoke(t19216, NM(571), SITE(12431), t19217, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t19218 = c2_12454; ({ const Value t19219[] = {TX(954), Value(9.0)}; invoke(t19218, NM(890), SITE(12432), t19219, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t19220 = c2_12454; ({ const Value t19221[] = {TX(797), Value(1.6)}; invoke(t19220, NM(890), SITE(12433), t19221, uint32_t(2)); }); })});
(void)({ const Value t19222 = S37_12447; ({ const Value t19223[] = {({ const Value t19224 = c2_12454; ({ const Value t19225[] = {Value(1.0)}; invoke(t19224, NM(892), SITE(12434), t19225, uint32_t(1)); }); })}; invoke(t19222, NM(283), SITE(12435), t19223, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19226 = b_12452; ({ const Value t19227[] = {TX(847), ({ const Value t19228 = S37_12447; ({ const Value t19229[] = {Value(12.0), Value(26.0)}; invoke(t19228, NM(86), SITE(12436), t19229, uint32_t(2)); }); })}; invoke(t19226, NM(890), SITE(12437), t19227, uint32_t(2)); }); })});
(void)call(off3_12453, undefined, nullptr, uint32_t(0));
(void)({ const Value t19230 = ({ 0.0; undefined; }); set(a2_12451, NM(10), t19230, SITE(12438)); t19230; });
(void)({ const double t19232 = ({ const double t19231 = 0.0; set(b_12452, NM(433), Value(t19231), SITE(12439)); t19231; }); set(a2_12451, NM(433), Value(t19232), SITE(12440)); t19232; });
(void)({ const Value t19233 = S37_12447; ({ const Value t19234[] = {TX(946), Value((-24.0)), b_12452}; invoke(t19233, NM(870), SITE(12441), t19234, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19235 = S37_12447; ({ const Value t19236[] = {({ const Value t19237 = a2_12451; ({ const Value t19238[] = {TX(711), Value(2.0)}; invoke(t19237, NM(890), SITE(12442), t19238, uint32_t(2)); }); }), ({ const Value t19239 = b_12452; ({ const Value t19240[] = {TX(955), Value(2.0)}; invoke(t19239, NM(890), SITE(12443), t19240, uint32_t(2)); }); })}; invoke(t19235, NM(232), SITE(12444), t19236, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19241 = S37_12447; ({ const Value t19242[] = {({ const Value t19243 = a2_12451; ({ const Value t19244[] = {Value((-1.0))}; invoke(t19243, NM(892), SITE(12445), t19244, uint32_t(1)); }); }), ({ const Value t19245 = b_12452; ({ const Value t19246[] = {Value((-1.0))}; invoke(t19245, NM(892), SITE(12446), t19246, uint32_t(1)); }); })}; invoke(t19241, NM(232), SITE(12447), t19242, uint32_t(2)); }); })});
co_return undefined;
}
Value w1225(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1225(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31060
static Sleeper g1239(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12496 = c[0]; 
Value T4_12497 = ({ const Value t19552 = get(S37_12496, NM(839), SITE(12664)); ({ const Value t19553[] = {S37_12496, get(S37_12496, NM(0), SITE(12665))}; invoke(t19552, NM(926), SITE(12666), t19553, uint32_t(2)); }); });
if (!truthy(T4_12497)) {
co_return undefined;
}
double z_12498 = (G.TZ_897 - 0.05); Value o_12499 = ({ const Value t19554 = S37_12496; ({ const Value t19555[] = {({ const Value t19556 = S37_12496; ({ const Value t19557[] = {TX(16), TX(653), TX(702)}; invoke(t19556, NM(887), SITE(12667), t19557, uint32_t(3)); }); }), TX(35)}; invoke(t19554, NM(888), SITE(12668), t19555, uint32_t(2)); }); }); Value g_12500 = ({ const Value t19558 = S37_12496; ({ const Value t19559[] = {TX(677), null, made(SHAPE(194), {add(get(o_12499, NM(0), SITE(12669)), Value(2.4)), Value(z_12498), Value(1.0)})}; invoke(t19558, NM(889), SITE(12670), t19559, uint32_t(3)); }); });
(void)({ const Value t19560 = S37_12496; ({ const Value t19561[] = {TX(677), Value((-18.0)), g_12500}; invoke(t19560, NM(870), SITE(12671), t19561, uint32_t(3)); }); });
(void)({ const Value t19562 = S37_12496; ({ const Value t19563[] = {({ const Value t19564 = o_12499; ({ const Value t19565[] = {Value((num(get(T4_12497, NM(0), SITE(12672))) - 3.4)), Value(z_12498), made(SHAPE(169), {Value(0.75)})}; invoke(t19564, NM(886), SITE(12673), t19565, uint32_t(3)); }); })}; invoke(t19562, NM(283), SITE(12674), t19563, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19566 = g_12500; ({ const Value t19567[] = {Value((num(get(T4_12497, NM(0), SITE(12675))) - 1.75)), Value(z_12498), made(SHAPE(169), {Value(0.95)})}; invoke(t19566, NM(886), SITE(12676), t19567, uint32_t(3)); }); })});
(void)({ const double t19568 = 1.0; set(g_12500, NM(351), Value(t19568), SITE(12677)); t19568; });
(void)(co_await Each{({ const Value t19569 = S37_12496; ({ const Value t19570[] = {Value(1.6)}; invoke(t19569, NM(822), SITE(12678), t19570, uint32_t(1)); }); })});
(void)({ const Value t19571 = ({ 0.0; undefined; }); set(g_12500, NM(351), t19571, SITE(12679)); t19571; });
(void)(co_await Each{({ const Value t19572[] = {S37_12496, g_12500, Value((num(get(T4_12497, NM(0), SITE(12680))) - 0.3)), Value(0.79), Value(0.3)}; call(G.hop_5329, undefined, t19572, uint32_t(5)); })});
(void)(co_await Each{({ const Value t19573 = S37_12496; ({ const Value t19574[] = {Value(1.2)}; invoke(t19573, NM(822), SITE(12681), t19574, uint32_t(1)); }); })});
(void)({ const double t19575 = 1.0; set(g_12500, NM(351), Value(t19575), SITE(12682)); t19575; });
(void)({ const Value t19576 = S37_12496; ({ const Value t19577[] = {TX(677), Value((-14.0)), g_12500}; invoke(t19576, NM(870), SITE(12683), t19577, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19578 = S37_12496; ({ const Value t19579[] = {({ const Value t19580 = S37_12496; ({ const Value t19581[] = {Value(2.5), Value(4.0)}; invoke(t19580, NM(86), SITE(12684), t19581, uint32_t(2)); }); })}; invoke(t19578, NM(822), SITE(12685), t19579, uint32_t(1)); }); })});
(void)({ const Value t19582 = ({ 0.0; undefined; }); set(g_12500, NM(351), t19582, SITE(12686)); t19582; });
Value b_12501 = ({ const Value t19583 = S37_12496; ({ const Value t19584[] = {TX(665), TX(32)}; invoke(t19583, NM(888), SITE(12687), t19584, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19585 = b_12501; ({ const Value t19586[] = {add(get(T4_12497, NM(0), SITE(12688)), Value(2.7)), Value(z_12498)}; invoke(t19585, NM(886), SITE(12689), t19586, uint32_t(2)); }); })});
(void)({ const double t19587 = (-1.0); set(b_12501, NM(85), Value(t19587), SITE(12690)); t19587; });
(void)(co_await Each{({ const Value t19588 = S37_12496; ({ const Value t19589[] = {({ const Value t19590 = b_12501; ({ const Value t19591[] = {TX(603), ({ const Value t19592 = S37_12496; ({ const Value t19593[] = {Value(4.0), Value(7.0)}; invoke(t19592, NM(86), SITE(12691), t19593, uint32_t(2)); }); }), made(SHAPE(92), {TX(46)})}; invoke(t19590, NM(890), SITE(12692), t19591, uint32_t(3)); }); }), ({ const Value t19594 = Value(function(w1240, "", 0, {S37_12496, g_12500}, 0)); call(t19594, undefined, nullptr, uint32_t(0)); })}; invoke(t19588, NM(232), SITE(12693), t19589, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19595 = o_12499; ({ const Value t19596[] = {TX(716), Value(1.6), made(SHAPE(171), {Value(1.0)})}; invoke(t19595, NM(890), SITE(12694), t19596, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19597 = S37_12496; ({ const Value t19598[] = {({ const Value t19599 = S37_12496; ({ const Value t19600[] = {Value(2.0), Value(5.0)}; invoke(t19599, NM(86), SITE(12695), t19600, uint32_t(2)); }); })}; invoke(t19597, NM(822), SITE(12696), t19598, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t19601 = o_12499; ({ const Value t19602[] = {TX(940), Value(1.6), made(SHAPE(171), {Value(1.0)})}; invoke(t19601, NM(890), SITE(12697), t19602, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19603 = o_12499; ({ const Value t19604[] = {TX(773), Value(1.5)}; invoke(t19603, NM(890), SITE(12698), t19604, uint32_t(2)); }); })});
(void)({ const double t19605 = (-1.0); set(g_12500, NM(85), Value(t19605), SITE(12699)); t19605; });
(void)(co_await Each{({ const Value t19606 = S37_12496; ({ const Value t19607[] = {Value(0.6)}; invoke(t19606, NM(822), SITE(12700), t19607, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t19608[] = {S37_12496, g_12500, Value((num(get(T4_12497, NM(0), SITE(12701))) - 1.85)), Value(0.0), Value(0.22)}; call(G.hop_5329, undefined, t19608, uint32_t(5)); })});
(void)(co_await Each{({ const Value t19609 = S37_12496; ({ const Value t19610[] = {Value(0.5)}; invoke(t19609, NM(822), SITE(12702), t19610, uint32_t(1)); }); })});
(void)({ const Value t19611 = S37_12496; ({ const Value t19612[] = {({ const Value t19613 = b_12501; ({ const Value t19614[] = {Value(1.0)}; invoke(t19613, NM(892), SITE(12703), t19614, uint32_t(1)); }); })}; invoke(t19611, NM(283), SITE(12704), t19612, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19615 = S37_12496; ({ const Value t19616[] = {({ const Value t19617 = o_12499; ({ const Value t19618[] = {Value((-1.0)), made(SHAPE(169), {Value(0.9)})}; invoke(t19617, NM(892), SITE(12705), t19618, uint32_t(2)); }); }), ({ const Value t19619 = Value(function(w1241, "", 0, {S37_12496, g_12500}, 0)); call(t19619, undefined, nullptr, uint32_t(0)); })}; invoke(t19615, NM(232), SITE(12706), t19616, uint32_t(2)); }); })});
co_return undefined;
}
Value w1239(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1239(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31423
static Sleeper g1278(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12626 = c[0]; 
Value a2_12627 = ({ const Value t20378 = S37_12626; ({ const Value t20379[] = {({ const Value t20380 = S37_12626; ({ const Value t20381[] = {TX(653), TX(670), TX(699), TX(867)}; invoke(t20380, NM(887), SITE(13169), t20381, uint32_t(4)); }); }), ({ const Value t20382 = S37_12626; ({ const Value t20383[] = {TX(35), TX(32)}; invoke(t20382, NM(887), SITE(13170), t20383, uint32_t(2)); }); })}; invoke(t20378, NM(888), SITE(13171), t20379, uint32_t(2)); }); });
(void)({ const Value t20384 = ({ 0.0; undefined; }); set(a2_12627, NM(10), t20384, SITE(13172)); t20384; });
(void)(co_await Each{({ const Value t20385 = a2_12627; ({ const Value t20386[] = {get(S37_12626, NM(0), SITE(13173)), get(S37_12626, NM(74), SITE(13174)), G.slow_932}; invoke(t20385, NM(886), SITE(13175), t20386, uint32_t(3)); }); })});
Value b_12628 = ({ const Value t20387 = S37_12626; ({ const Value t20388[] = {TX(920), get(S37_12626, NM(0), SITE(13176)), add(get(S37_12626, NM(74), SITE(13177)), Value(0.1)), made(SHAPE(177), {({ const Value t20389 = S37_12626; ({ const Value t20390[] = {TX(1262), TX(332), TX(1263)}; invoke(t20389, NM(887), SITE(13178), t20390, uint32_t(3)); }); })})}; invoke(t20387, NM(895), SITE(13179), t20388, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t20391 = a2_12627; ({ const Value t20392[] = {TX(166), Value(1.8)}; invoke(t20391, NM(890), SITE(13180), t20392, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20393 = a2_12627; ({ const Value t20394[] = {TX(1130), Value(5.0)}; invoke(t20393, NM(890), SITE(13181), t20394, uint32_t(2)); }); })});
Value t0_12629 = get(S37_12626, NM(93), SITE(13182)); Value T4_12630 = ({ const Value t20395 = S37_12626; ({ const Value t20396[] = {Value(30.0), Value(60.0)}; invoke(t20395, NM(86), SITE(13183), t20396, uint32_t(2)); }); });
while (less(Value((num(get(S37_12626, NM(93), SITE(13184))) - num(t0_12629))), T4_12630, 0)) {
(void)(co_await Each{({ const Value t20397 = a2_12627; ({ const Value t20398[] = {TX(1199), Value(8.0)}; invoke(t20397, NM(890), SITE(13185), t20398, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t20399 = a2_12627; ({ const Value t20400[] = {TX(1130), Value(3.0)}; invoke(t20399, NM(890), SITE(13186), t20400, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20401 = a2_12627; ({ const Value t20402[] = {TX(711), Value(3.3)}; invoke(t20401, NM(890), SITE(13187), t20402, uint32_t(2)); }); })});
(void)({ const bool t20403 = true; set(b_12628, NM(896), Value(t20403), SITE(13188)); t20403; });
(void)(co_await Each{({ const Value t20404 = a2_12627; ({ const Value t20405[] = {Value(0.0), G.slow_932}; invoke(t20404, NM(892), SITE(13189), t20405, uint32_t(2)); }); })});
co_return undefined;
}
Value w1278(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1278(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33052
Value w1337(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_12838 = c.fn->held_()[0];  Value a2_12840 = c[0]; Value i_12841 = c[1]; 
return ({ const Value t21653 = a2_12840; ({ const Value t21654[] = {Value(({ double t21655 = (num(get(S37_12838, NM(0), SITE(13986))) - 1.4); (t21655 + (num(i_12841) * 1.4)); })), get(S37_12838, NM(74), SITE(13987)), G.slow2_948}; invoke(t21653, NM(886), SITE(13988), t21654, uint32_t(3)); }); });
}
// function 40730
Value w1498(const Call& c) { (void)c;   const Value items_13863 = c.fn->held_()[0];  Value t_13906 = c[0]; Value i_13907 = c[1]; 
if (!truthy(get(t_13906, NM(171), SITE(16007)))) {
return undefined;
}
Value a2_13908 = element(items_13863, (num(i_13907) - 1.0)); Value z_13909 = element(items_13863, (num(i_13907) - 2.0));
double h4_13910 = (truthy(get(a2_13908, NM(994), SITE(16013))) ? std::atan2((-1.0), 0.0) : ({ double t24370 = ({ double t24369 = ({ Value t24367 = get(a2_13908, NM(33), SITE(16008)); (num(t24367) - num(get(z_13909, NM(33), SITE(16009)))); }); std::atan2(t24369, ({ Value t24368 = get(a2_13908, NM(0), SITE(16010)); (num(t24368) - num(get(z_13909, NM(0), SITE(16011)))); })); }); (t24370 + (2.0 * std::atan(num(get(a2_13908, NM(169), SITE(16012)))))); }));
double q2_13911 = (({ double t24373 = ({ Value t24371 = get(t_13906, NM(33), SITE(16014)); (num(t24371) - num(get(a2_13908, NM(33), SITE(16015)))); }); std::atan2(t24373, ({ Value t24372 = get(t_13906, NM(0), SITE(16016)); (num(t24372) - num(get(a2_13908, NM(0), SITE(16017)))); })); }) - h4_13910);
(void)(q2_13911 = ({ double t24374 = std::sin(q2_13911); std::atan2(t24374, std::cos(q2_13911)); }));
(void)({ const double t24375 = std::tan((q2_13911 / 2.0)); set(t_13906, NM(169), Value(t24375), SITE(16018)); t24375; });
return undefined;
}
// function 40839
Value w1513(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_13969 = c.fn->held_()[0]; const Value r12_13966 = c.fn->held_()[1]; const Value p_13956 = c.fn->held_()[2]; const Value q2_13957 = c.fn->held_()[3]; const Value r0_13965 = c.fn->held_()[4];  Value A3_14004 = c[0]; Value i_14005 = c[1]; 
Value B8_14006 = element(L2_13969, ({ Value t24518 = add(i_14005, Value(1.0)); Jmod(num(t24518), num(lengthOf(L2_13969, SITE(16124)))); }));
const Value t24519 = listOf(f1510(A3_14004, 1.0, r0_13965, r12_13966)); Value a0_14007 = element(t24519, 0.0); Value a1_14008 = element(t24519, 1.0); const Value t24520 = listOf(f1510(B8_14006, (-1.0), r0_13965, r12_13966)); Value b0_14009 = element(t24520, 0.0); Value b1_14010 = element(t24520, 1.0); Value am_14011 = f1511(A3_14004, 1.0); Value bm_14012 = f1511(B8_14006, (-1.0));
if (truthy(({ const Value t24521 = am_14011; !truthy(t24521) ? t24521 : bm_14012; }))) {
{
double t2_14029 = ({ Value t24522 = am_14011; f1512(t24522, a1_14008, bm_14012, b1_14010); });
if (((t2_14029 > 0.0) && (t2_14029 < 0.95))) {
{
(void)(a0_14007 = am_14011);
(void)(b0_14009 = bm_14012);
(void)(am_14011 = (bm_14012 = null));
}
}
}
}
Value ea_14013 = ({ const Value t24523 = am_14011; truthy(t24523) ? t24523 : a1_14008; }); Value eb_14014 = ({ const Value t24524 = bm_14012; truthy(t24524) ? t24524 : b1_14010; }); double ux_14015 = ({ Value t24525 = element(ea_14013, 0.0); (num(t24525) - num(element(a0_14007, 0.0))); }); double uy_14016 = ({ Value t24526 = element(ea_14013, 1.0); (num(t24526) - num(element(a0_14007, 1.0))); }); double t_14017 = ({ Value t24527 = a0_14007; f1512(t24527, ea_14013, b0_14009, eb_14014); }); bool one7_14018 = ((t_14017 > 0.0) && (t_14017 < 0.95));
if (one7_14018) {
(void)(a0_14007 = (b0_14009 = listed({add(element(a0_14007, 0.0), Value((ux_14015 * t_14017))), add(element(a0_14007, 1.0), Value((uy_14016 * t_14017)))})));
}
double w_14019 = ({ double t24530 = ({ Value t24528 = element(b1_14010, 0.0); (num(t24528) - num(element(a1_14008, 0.0))); }); Jhypot(t24530, ({ Value t24529 = element(b1_14010, 1.0); (num(t24529) - num(element(a1_14008, 1.0))); })); }); double c2_14020 = Jmin(0.09, (w_14019 * 0.22));
Value p0_14022 = ({ Value t24532 = a0_14007; f1514(t24532, ({ const Value t24531 = am_14011; truthy(t24531) ? t24531 : a1_14008; }), c2_14020); }); Value p1_14023 = f1514(a1_14008, ({ const Value t24533 = am_14011; truthy(t24533) ? t24533 : a0_14007; }), c2_14020); Value p2_14024 = f1514(b1_14010, ({ const Value t24534 = bm_14012; truthy(t24534) ? t24534 : b0_14009; }), c2_14020); Value p3_14025 = ({ Value t24536 = b0_14009; f1514(t24536, ({ const Value t24535 = bm_14012; truthy(t24535) ? t24535 : b1_14010; }), c2_14020); }); double g0_14026 = ({ double t24538 = ({ Value t24537 = element(a1_14008, 1.0); std::atan2(num(t24537), num(element(a1_14008, 0.0))); }); (t24538 + (c2_14020 / num(r12_13966))); }); double g1_14027 = ({ double t24540 = ({ Value t24539 = element(b1_14010, 1.0); std::atan2(num(t24539), num(element(b1_14010, 0.0))); }); (t24540 - (c2_14020 / num(r12_13966))); });
(void)({ const Value t24541 = p_13956; ({ Arr* t24542 = array(1); spread(t24542, p0_14022); const Value t24542r = invoke(t24541, NM(139), SITE(16125), t24542->a, uint32_t(t24542->n)); keep(t24542); t24542r; }); });
if (truthy(am_14011)) {
{
(void)({ const Value t24543 = p_13956; ({ Arr* t24544 = array(1); spread(t24544, ({ Value t24545 = am_14011; f1514(t24545, a0_14007, (c2_14020 * 0.5)); })); const Value t24544r = invoke(t24543, NM(138), SITE(16126), t24544->a, uint32_t(t24544->n)); keep(t24544); t24544r; }); });
(void)({ const Value t24546 = p_13956; ({ Arr* t24547 = array(2); spread(t24547, am_14011); spread(t24547, f1514(am_14011, a1_14008, (c2_14020 * 0.5))); const Value t24547r = invoke(t24546, NM(322), SITE(16127), t24547->a, uint32_t(t24547->n)); keep(t24547); t24547r; }); });
}
}
(void)({ const Value t24548 = p_13956; ({ Arr* t24549 = array(1); spread(t24549, p1_14023); const Value t24549r = invoke(t24548, NM(138), SITE(16128), t24549->a, uint32_t(t24549->n)); keep(t24549); t24549r; }); });
(void)({ const Value t24550 = p_13956; ({ Arr* t24551 = array(3); spread(t24551, a1_14008); t24551->push(Value((num(r12_13966) * std::cos(g0_14026)))); t24551->push(Value((num(r12_13966) * std::sin(g0_14026)))); const Value t24551r = invoke(t24550, NM(322), SITE(16129), t24551->a, uint32_t(t24551->n)); keep(t24551); t24551r; }); });
double d_14028 = (g1_14027 - g0_14026);
while ((d_14028 < 0.0)) {
(void)(d_14028 = ({ double t24552 = d_14028; (t24552 + G.TAU21_1091); }));
}
if ((d_14028 < 2.0)) {
(void)({ const Value t24553 = p_13956; ({ const Value t24554[] = {Value(0.0), Value(0.0), r12_13966, Value(g0_14026), Value((g0_14026 + d_14028))}; invoke(t24553, NM(146), SITE(16130), t24554, uint32_t(5)); }); });
}
(void)({ const Value t24555 = p_13956; ({ Arr* t24556 = array(2); spread(t24556, b1_14010); spread(t24556, p2_14024); const Value t24556r = invoke(t24555, NM(322), SITE(16131), t24556->a, uint32_t(t24556->n)); keep(t24556); t24556r; }); });
if (truthy(bm_14012)) {
{
(void)({ const Value t24557 = p_13956; ({ Arr* t24558 = array(1); spread(t24558, f1514(bm_14012, b1_14010, (c2_14020 * 0.5))); const Value t24558r = invoke(t24557, NM(138), SITE(16132), t24558->a, uint32_t(t24558->n)); keep(t24558); t24558r; }); });
(void)({ const Value t24559 = p_13956; ({ Arr* t24560 = array(2); spread(t24560, bm_14012); spread(t24560, ({ Value t24561 = bm_14012; f1514(t24561, b0_14009, (c2_14020 * 0.5)); })); const Value t24560r = invoke(t24559, NM(322), SITE(16133), t24560->a, uint32_t(t24560->n)); keep(t24560); t24560r; }); });
}
}
(void)({ const Value t24562 = p_13956; ({ Arr* t24563 = array(1); spread(t24563, p3_14025); const Value t24563r = invoke(t24562, NM(138), SITE(16134), t24563->a, uint32_t(t24563->n)); keep(t24563); t24563r; }); });
if (one7_14018) {
(void)({ const Value t24564 = p_13956; ({ Arr* t24565 = array(2); spread(t24565, a0_14007); spread(t24565, p0_14022); const Value t24565r = invoke(t24564, NM(322), SITE(16135), t24565->a, uint32_t(t24565->n)); keep(t24565); t24565r; }); });
} else {
{
Value k_14035 = ({ Value t24566 = b0_14009; f1514(t24566, a0_14007, c2_14020); }); Value h4_14036 = ({ Value t24567 = a0_14007; f1514(t24567, b0_14009, c2_14020); });
(void)({ const Value t24568 = p_13956; ({ Arr* t24569 = array(2); spread(t24569, b0_14009); spread(t24569, k_14035); const Value t24569r = invoke(t24568, NM(322), SITE(16136), t24569->a, uint32_t(t24569->n)); keep(t24569); t24569r; }); });
(void)({ const Value t24570 = p_13956; ({ Arr* t24571 = array(1); spread(t24571, h4_14036); const Value t24571r = invoke(t24570, NM(138), SITE(16137), t24571->a, uint32_t(t24571->n)); keep(t24571); t24571r; }); });
(void)({ const Value t24572 = p_13956; ({ Arr* t24573 = array(2); spread(t24573, a0_14007); spread(t24573, p0_14022); const Value t24573r = invoke(t24572, NM(322), SITE(16138), t24573->a, uint32_t(t24573->n)); keep(t24573); t24573r; }); });
}
}
(void)({ const Value t24574 = p_13956; invoke(t24574, NM(137), SITE(16139), nullptr, uint32_t(0)); });
if ((less(lengthOf(L2_13969, SITE(16140)), Value(14.0), 2) || (Jmod(num(i_14005), 2.0) == 0.0))) {
{
(void)({ const Value t24575 = q2_13957; ({ Arr* t24576 = array(1); spread(t24576, f1509(A3_14004, Value(0.15), Value(0.0))); const Value t24576r = invoke(t24575, NM(139), SITE(16141), t24576->a, uint32_t(t24576->n)); keep(t24576); t24576r; }); });
(void)({ const Value t24577 = q2_13957; ({ Arr* t24578 = array(1); spread(t24578, f1509(A3_14004, Value(0.95), get(A3_14004, NM(607), SITE(16142)))); const Value t24578r = invoke(t24577, NM(138), SITE(16143), t24578->a, uint32_t(t24578->n)); keep(t24578); t24578r; }); });
}
}
return undefined;
}
// function 41199
Value w1550(const Call& c) { (void)c;     Value p_14236 = c[0]; 
return element(p_14236, 1.0);
}
// function 41329
Value w1565(const Call& c) { (void)c;     Value h4_14343 = c[0]; 
return ({ const Value t25284[] = {h4_14343, Value(16.0)}; call(global(NM(1075), SITE(16680)), undefined, t25284, uint32_t(2)); });
}
// function 42379
Value w1613(const Call& c) { (void)c;   const Value ctx_14255 = c.fn->held_()[0]; const Value rgb8_14293 = c.fn->held_()[1]; const Value base9_14283 = c.fn->held_()[2]; const double fin2_14270 = num(c.fn->held_()[3]); const double u_14281 = num(c.fn->held_()[4]);  Value q2_14613 = c[0]; 
return f1580(q2_14613, 0.0, ctx_14255, rgb8_14293, base9_14283, fin2_14270, u_14281);
}
// function 42642
Value w1636(const Call& c) { (void)c;   const double w_14760 = num(c.fn->held_()[0]); const Value c2_14664 = c.fn->held_()[1]; const Value PX_14668 = c.fn->held_()[2]; const Value z_14674 = c.fn->held_()[3]; const Value m3_14675 = c.fn->held_()[4]; const Value PY_14669 = c.fn->held_()[5]; const Value world_14670 = c.fn->held_()[6];  const Value t26887 = listOf(c[0]); Value x_14764 = element(t26887, 0.0); Value v_14765 = element(t26887, 1.0); Value e_14766 = c[1]; 
Value g_14767 = f1629(Value((num(x_14764) - ((w_14760 * num(e_14766)) / 4.0))), v_14765, PX_14668, z_14674, m3_14675, PY_14669, world_14670);
(void)({ const Value t26888 = c2_14664; const Value t26889 = element(t26888, (truthy(e_14766) ? TX(87) : TX(88))); ({ const Value t26890[] = {element(g_14767, 0.0), element(g_14767, 1.0)}; call(t26889, t26888, t26890, uint32_t(2)); }); });
return undefined;
}
// put5 43643
Value f1672(Value x_15079, Value o_15080, Value PY_15053, Value H5_15061) { Globals& G = *now_; 
return ({ const Value t27353[] = {({ const Value t27354[] = {x_15079}; call(H5_15061, undefined, t27354, uint32_t(1)); }), add(Value(G.OURS_33), o_15080)}; call(PY_15053, undefined, t27353, uint32_t(2)); });
}
// function 43646
Value w1673(const Call& c) { Globals& G = *now_; (void)c;   const Value near11_15068 = c.fn->held_()[0]; const Value world_15054 = c.fn->held_()[1];  Value X_15084 = c[0]; 
return Value(({ Value t27355 = f1668(X_15084, world_15054); (num(t27355) - G.OURS_33); }));
}
// function 46508
Value w1822(const Call& c) { (void)c;     Value d_16537 = c[0]; 
return ({ Value t29606 = ({ const Value t29604 = d_16537; invoke(t29604, NM(1272), SITE(19376), nullptr, uint32_t(0)); }); add(t29606, Value((num(({ const Value t29605 = d_16537; invoke(t29605, NM(1273), SITE(19377), nullptr, uint32_t(0)); })) / 60.0))); });
}
// function 51045
Value w1924(const Call& c) { (void)c;   Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t33027 = c2_17093->v; invoke(t33027, NM(134), SITE(21381), nullptr, uint32_t(0)); });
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
// tone 52214
Value w1998(const Call& c) { Globals& G = *now_; (void)c;   Box* tone3_17186 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_18360 = c.fn->held_()[1]; Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st4_17096 = c.fn->held_()[5]; Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value v2_18371 = c[0]; 
return ({ const Value t34853[] = {({ const Value t34854[] = {f2114(z_18360, ({ const Value t34855 = L2_17146->v; ({ const Value t34856[] = {v2_18371}; invoke(t34855, NM(229), SITE(22468), t34856, uint32_t(1)); }); }), ground4_17179, L2_17146, airy2_17184, st4_17096, here3_17117), get(L2_17146->v, NM(62), SITE(22469)), Value((0.35 * num(get(L2_17146->v, NM(179), SITE(22470)))))}; call(G.mixc_1313, undefined, t34854, uint32_t(3)); })}; call(G.css_1312, undefined, t34853, uint32_t(1)); });
}
// keep4 49937
Value f2127(Value key7_19132, Value x_19133, Value y_19134, Value m3_19135, Value b_19136, Value paint4_19137, Value mk_19138, Value STILL_17195, Box* c2_17093, Value still__17196, Value box10_17094, Box* keep4_17197, Box* big3_17190, Box* turn4_17110, Box* sunX_17131, Box* view10_17127, Box* along3_17294, Box* inTunnel_17203, Box* right_17124, Value world_17095, Box* land_17111, Value st4_17096, Box* s2_17116, Box* v_17103, Box* vel_17102, Box* f3_17114, Box* k_17113, Box* dz_17106, Box* PX_17125, Box* PY_17126, Box* H0_17119, Box* yh_17122, Box* bot_17123, Box* X02_17221, Box* X12_17222, Box* L2_17146, Box* line8_17182, Box* pale2_17181, Box* white2_17140, Box* here3_17117, Box* time_17108, Box* sky2_17128, Box* lamps3_17159, Box* lampK_17156, Box* glare_17161, Box* thick_17163, Box* win3_17166, Box* hour_17162, Box* dew_17189, Box* doy_17135, Box* sunEl_17129, Box* bare6_17137, Box* autumn2_17136, Box* snow2_17138, Box* ra_17141, Box* rb_17142, Box* rt_17143, Box* RG_17107, Box* now3_17168, Box* own8_17101, Box* len_17112, Box* water5_17202, Box* seaNow_17211, Box* FARS2_17216, Box* motor_17217, Box* tone3_17186, Box* across2_17255, Box* airy2_17184, Box* frost_17176, Box* dry6_17177, Box* ground4_17179, Box* rock2_17180, Box* smear_17187, Box* ride4_17329, Box* veh_17331, Box* folk3_17287, Box* lives_17283, Box* herd_17291, Box* animal_17289, Box* stroll2_17288, Box* looks_17286, Box* dust2_17292, Box* blinkOn_17293, Box* headlamp_17333, Box* near11_17229, Box* clearOf_17236, Box* kit__17193) { 

return (truthy(STILL_17195) ? ({ const Value t36765 = STILL_17195; ({ const Value t36766[] = {c2_17093->v, key7_19132, x_19133, y_19134, m3_19135, b_19136, still__17196, Value(function(w2129, "", 1, {Value(reinterpret_cast<uint64_t>(keep4_17197), 0), Value(reinterpret_cast<uint64_t>(big3_17190), 0), Value(reinterpret_cast<uint64_t>(turn4_17110), 0), Value(reinterpret_cast<uint64_t>(sunX_17131), 0), Value(reinterpret_cast<uint64_t>(view10_17127), 0), Value(reinterpret_cast<uint64_t>(along3_17294), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17203), 0), Value(reinterpret_cast<uint64_t>(c2_17093), 0), box10_17094, Value(reinterpret_cast<uint64_t>(right_17124), 0), world_17095, Value(reinterpret_cast<uint64_t>(land_17111), 0), st4_17096, Value(reinterpret_cast<uint64_t>(s2_17116), 0), Value(reinterpret_cast<uint64_t>(v_17103), 0), Value(reinterpret_cast<uint64_t>(vel_17102), 0), Value(reinterpret_cast<uint64_t>(f3_17114), 0), Value(reinterpret_cast<uint64_t>(k_17113), 0), Value(reinterpret_cast<uint64_t>(dz_17106), 0), Value(reinterpret_cast<uint64_t>(PX_17125), 0), Value(reinterpret_cast<uint64_t>(PY_17126), 0), Value(reinterpret_cast<uint64_t>(H0_17119), 0), Value(reinterpret_cast<uint64_t>(yh_17122), 0), Value(reinterpret_cast<uint64_t>(bot_17123), 0), Value(reinterpret_cast<uint64_t>(X02_17221), 0), Value(reinterpret_cast<uint64_t>(X12_17222), 0), Value(reinterpret_cast<uint64_t>(L2_17146), 0), Value(reinterpret_cast<uint64_t>(line8_17182), 0), Value(reinterpret_cast<uint64_t>(pale2_17181), 0), Value(reinterpret_cast<uint64_t>(white2_17140), 0), Value(reinterpret_cast<uint64_t>(here3_17117), 0), Value(reinterpret_cast<uint64_t>(time_17108), 0), Value(reinterpret_cast<uint64_t>(sky2_17128), 0), Value(reinterpret_cast<uint64_t>(lamps3_17159), 0), Value(reinterpret_cast<uint64_t>(lampK_17156), 0), Value(reinterpret_cast<uint64_t>(glare_17161), 0), Value(reinterpret_cast<uint64_t>(thick_17163), 0), Value(reinterpret_cast<uint64_t>(win3_17166), 0), Value(reinterpret_cast<uint64_t>(hour_17162), 0), Value(reinterpret_cast<uint64_t>(dew_17189), 0), Value(reinterpret_cast<uint64_t>(doy_17135), 0), Value(reinterpret_cast<uint64_t>(sunEl_17129), 0), Value(reinterpret_cast<uint64_t>(bare6_17137), 0), Value(reinterpret_cast<uint64_t>(autumn2_17136), 0), Value(reinterpret_cast<uint64_t>(snow2_17138), 0), Value(reinterpret_cast<uint64_t>(ra_17141), 0), Value(reinterpret_cast<uint64_t>(rb_17142), 0), Value(reinterpret_cast<uint64_t>(rt_17143), 0), Value(reinterpret_cast<uint64_t>(RG_17107), 0), Value(reinterpret_cast<uint64_t>(now3_17168), 0), Value(reinterpret_cast<uint64_t>(own8_17101), 0), Value(reinterpret_cast<uint64_t>(len_17112), 0), Value(reinterpret_cast<uint64_t>(water5_17202), 0), Value(reinterpret_cast<uint64_t>(seaNow_17211), 0), Value(reinterpret_cast<uint64_t>(FARS2_17216), 0), Value(reinterpret_cast<uint64_t>(motor_17217), 0), Value(reinterpret_cast<uint64_t>(tone3_17186), 0), Value(reinterpret_cast<uint64_t>(across2_17255), 0), Value(reinterpret_cast<uint64_t>(airy2_17184), 0), Value(reinterpret_cast<uint64_t>(frost_17176), 0), Value(reinterpret_cast<uint64_t>(dry6_17177), 0), Value(reinterpret_cast<uint64_t>(ground4_17179), 0), Value(reinterpret_cast<uint64_t>(rock2_17180), 0), Value(reinterpret_cast<uint64_t>(smear_17187), 0), Value(reinterpret_cast<uint64_t>(ride4_17329), 0), Value(reinterpret_cast<uint64_t>(veh_17331), 0), Value(reinterpret_cast<uint64_t>(folk3_17287), 0), Value(reinterpret_cast<uint64_t>(lives_17283), 0), Value(reinterpret_cast<uint64_t>(herd_17291), 0), Value(reinterpret_cast<uint64_t>(animal_17289), 0), Value(reinterpret_cast<uint64_t>(stroll2_17288), 0), Value(reinterpret_cast<uint64_t>(looks_17286), 0), Value(reinterpret_cast<uint64_t>(dust2_17292), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17293), 0), Value(reinterpret_cast<uint64_t>(headlamp_17333), 0), Value(reinterpret_cast<uint64_t>(near11_17229), 0), Value(reinterpret_cast<uint64_t>(clearOf_17236), 0), Value(reinterpret_cast<uint64_t>(kit__17193), 0), paint4_19137, mk_19138}, 2)), Value(function(w2130, "", 1, {mk_19138, Value(reinterpret_cast<uint64_t>(keep4_17197), 0), Value(reinterpret_cast<uint64_t>(big3_17190), 0), Value(reinterpret_cast<uint64_t>(turn4_17110), 0), Value(reinterpret_cast<uint64_t>(sunX_17131), 0), Value(reinterpret_cast<uint64_t>(view10_17127), 0), Value(reinterpret_cast<uint64_t>(along3_17294), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17203), 0), Value(reinterpret_cast<uint64_t>(c2_17093), 0), box10_17094, Value(reinterpret_cast<uint64_t>(right_17124), 0), world_17095, Value(reinterpret_cast<uint64_t>(land_17111), 0), st4_17096, Value(reinterpret_cast<uint64_t>(s2_17116), 0), Value(reinterpret_cast<uint64_t>(v_17103), 0), Value(reinterpret_cast<uint64_t>(vel_17102), 0), Value(reinterpret_cast<uint64_t>(f3_17114), 0), Value(reinterpret_cast<uint64_t>(k_17113), 0), Value(reinterpret_cast<uint64_t>(dz_17106), 0), Value(reinterpret_cast<uint64_t>(PX_17125), 0), Value(reinterpret_cast<uint64_t>(PY_17126), 0), Value(reinterpret_cast<uint64_t>(H0_17119), 0), Value(reinterpret_cast<uint64_t>(yh_17122), 0), Value(reinterpret_cast<uint64_t>(bot_17123), 0), Value(reinterpret_cast<uint64_t>(X02_17221), 0), Value(reinterpret_cast<uint64_t>(X12_17222), 0), Value(reinterpret_cast<uint64_t>(L2_17146), 0), Value(reinterpret_cast<uint64_t>(line8_17182), 0), Value(reinterpret_cast<uint64_t>(pale2_17181), 0), Value(reinterpret_cast<uint64_t>(white2_17140), 0), Value(reinterpret_cast<uint64_t>(here3_17117), 0), Value(reinterpret_cast<uint64_t>(time_17108), 0), Value(reinterpret_cast<uint64_t>(sky2_17128), 0), Value(reinterpret_cast<uint64_t>(lamps3_17159), 0), Value(reinterpret_cast<uint64_t>(lampK_17156), 0), Value(reinterpret_cast<uint64_t>(glare_17161), 0), Value(reinterpret_cast<uint64_t>(thick_17163), 0), Value(reinterpret_cast<uint64_t>(win3_17166), 0), Value(reinterpret_cast<uint64_t>(hour_17162), 0), Value(reinterpret_cast<uint64_t>(dew_17189), 0), Value(reinterpret_cast<uint64_t>(doy_17135), 0), Value(reinterpret_cast<uint64_t>(sunEl_17129), 0), Value(reinterpret_cast<uint64_t>(bare6_17137), 0), Value(reinterpret_cast<uint64_t>(autumn2_17136), 0), Value(reinterpret_cast<uint64_t>(snow2_17138), 0), Value(reinterpret_cast<uint64_t>(ra_17141), 0), Value(reinterpret_cast<uint64_t>(rb_17142), 0), Value(reinterpret_cast<uint64_t>(rt_17143), 0), Value(reinterpret_cast<uint64_t>(RG_17107), 0), Value(reinterpret_cast<uint64_t>(now3_17168), 0), Value(reinterpret_cast<uint64_t>(own8_17101), 0), Value(reinterpret_cast<uint64_t>(len_17112), 0), Value(reinterpret_cast<uint64_t>(water5_17202), 0), Value(reinterpret_cast<uint64_t>(seaNow_17211), 0), Value(reinterpret_cast<uint64_t>(FARS2_17216), 0), Value(reinterpret_cast<uint64_t>(motor_17217), 0), Value(reinterpret_cast<uint64_t>(tone3_17186), 0), Value(reinterpret_cast<uint64_t>(across2_17255), 0), Value(reinterpret_cast<uint64_t>(airy2_17184), 0), Value(reinterpret_cast<uint64_t>(frost_17176), 0), Value(reinterpret_cast<uint64_t>(dry6_17177), 0), Value(reinterpret_cast<uint64_t>(ground4_17179), 0), Value(reinterpret_cast<uint64_t>(rock2_17180), 0), Value(reinterpret_cast<uint64_t>(smear_17187), 0), Value(reinterpret_cast<uint64_t>(ride4_17329), 0), Value(reinterpret_cast<uint64_t>(veh_17331), 0), Value(reinterpret_cast<uint64_t>(folk3_17287), 0), Value(reinterpret_cast<uint64_t>(lives_17283), 0), Value(reinterpret_cast<uint64_t>(herd_17291), 0), Value(reinterpret_cast<uint64_t>(animal_17289), 0), Value(reinterpret_cast<uint64_t>(stroll2_17288), 0), Value(reinterpret_cast<uint64_t>(looks_17286), 0), Value(reinterpret_cast<uint64_t>(dust2_17292), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17293), 0), Value(reinterpret_cast<uint64_t>(headlamp_17333), 0), Value(reinterpret_cast<uint64_t>(near11_17229), 0), Value(reinterpret_cast<uint64_t>(clearOf_17236), 0), Value(reinterpret_cast<uint64_t>(kit__17193), 0)}, 2)), Value(((num(y_19134) - num(get(box10_17094, NM(33), SITE(23553)))) / num(m3_19135)))}; invoke(t36765, NM(271), SITE(23554), t36766, uint32_t(10)); }); }) : f2128(f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193), paint4_19137, mk_19138));
}
Value w2127(const Call& c) { (void)c; const Value STILL_17195 = c.fn->held_()[0]; Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value still__17196 = c.fn->held_()[2]; const Value box10_17094 = c.fn->held_()[3]; Box* keep4_17197 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* big3_17190 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* turn4_17110 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* sunX_17131 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* view10_17127 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* along3_17294 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* inTunnel_17203 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* right_17124 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_17095 = c.fn->held_()[12]; Box* land_17111 = reinterpret_cast<Box*>(c.fn->held_()[13].b); const Value st4_17096 = c.fn->held_()[14]; Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* v_17103 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* vel_17102 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* k_17113 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* bot_17123 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X02_17221 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* X12_17222 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* line8_17182 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* pale2_17181 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* white2_17140 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_17108 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky2_17128 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps3_17159 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_17156 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare_17161 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_17163 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_17166 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_17162 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_17189 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_17135 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_17129 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_17137 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_17136 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_17138 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_17141 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_17142 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_17143 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_17107 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now3_17168 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own8_17101 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len_17112 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_17202 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_17211 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_17216 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_17217 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_17186 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across2_17255 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_17176 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_17177 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock2_17180 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_17187 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride4_17329 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_17331 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk3_17287 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_17283 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_17291 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_17289 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_17288 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_17286 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_17292 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_17293 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_17333 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near11_17229 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_17236 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__17193 = reinterpret_cast<Box*>(c.fn->held_()[79].b); return Value(f2127(c[0], c[1], c[2], c[3], c[4], c[5], c[6], STILL_17195, c2_17093, still__17196, box10_17094, keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193)); }
// slipNear 50384
Value f2144(double X_19237, Box* stop2_17233) { Globals& G = *now_; 
return (truthy(({ const Value t36946 = stop2_17233->v; !truthy(t36946) ? t36946 : Value(({ double t36945 = std::fabs((X_19237 - num(get(stop2_17233->v, NM(81), SITE(23662))))); less(Value(t36945), add(get(G.STOP_527, NM(127), SITE(23663)), Value(36.0)), 0); })); })) ? ({ const Value t36944[] = {Value((X_19237 - num(get(stop2_17233->v, NM(81), SITE(23661)))))}; call(G.verge_824, undefined, t36944, uint32_t(1)); }) : Value(99.0));
}
// fronts3 55307
Value f2233(Value K_19731) { Globals& G = *now_; 
(void)({ const Value t37705[] = {K_19731}; call(G.squares2_1487, undefined, t37705, uint32_t(1)); });
const Value t37706 = K_19731; needObject(t37706); Value world_19732 = get(t37706, NM(90), SITE(24233)); Value items_19733 = get(t37706, NM(173), SITE(24234)); Value f3_19734 = get(t37706, NM(154), SITE(24235)); Value dz_19735 = get(t37706, NM(249), SITE(24236)); double z_19736 = 60.0; double m3_19737 = (num(f3_19734) / num(add(Value(z_19736), dz_19735))); Value sd_19738 = get(world_19732, NM(72), SITE(24237)); double G14_19739 = 60.0; Value towns2_19740 = ({ const Value t37707 = items_19733; ({ const Value t37708[] = {Value(function(w2234, "", 1, {}, 2))}; invoke(t37707, NM(4), SITE(24238), t37708, uint32_t(1)); }); });
if (!truthy(lengthOf(towns2_19740, SITE(24239)))) {
return undefined;
}
Value looks_19741 = ({ const Value t37709 = towns2_19740; ({ const Value t37710[] = {Value(function(w2235, "", 1, {world_19732}, 2))}; invoke(t37709, NM(41), SITE(24240), t37710, uint32_t(1)); }); });
if (truthy(({ const Value t37711 = looks_19741; ({ const Value t37712[] = {Value(function(w2236, "", 1, {}, 2))}; invoke(t37711, NM(268), SITE(24241), t37712, uint32_t(1)); }); }))) {
return ({ const Value t37713 = G.view2_427; ({ const Value t37714[] = {K_19731}; invoke(t37713, NM(1332), SITE(24242), t37714, uint32_t(1)); }); });
}
(void)({ const Value t37715 = towns2_19740; ({ const Value t37716[] = {Value(function(w2237, "", 2, {looks_19741, Value(G14_19739), K_19731, f3_19734, dz_19735, sd_19738}, 2))}; invoke(t37715, NM(12), SITE(24243), t37716, uint32_t(1)); }); });
double a2_19742 = std::floor(((({ Value t37718 = get(K_19731, NM(81), SITE(24244)); (num(t37718) - (({ Value t37717 = get(K_19731, NM(81), SITE(24245)); (num(t37717) - num(get(K_19731, NM(88), SITE(24246)))); }) * 1.4)); }) - 40.0) / G14_19739)); double b_19743 = std::ceil((num(({ Value t37720 = get(K_19731, NM(81), SITE(24247)); add(t37720, Value((({ Value t37719 = get(K_19731, NM(89), SITE(24248)); (num(t37719) - num(get(K_19731, NM(81), SITE(24249)))); }) * 1.4))); })) / G14_19739));
{ Box* g_19757 = box(Value(a2_19742));
for (bool t37721 = false;; t37721 = true) { if (t37721) { g_19757 = box(g_19757->v); (g_19757->v = Value((num(g_19757->v) + 1.0)));
 } if (!less(g_19757->v, Value(b_19743), 2)) break;
{
double A3_19758 = (num(g_19757->v) * G14_19739); Value j_19759 = ({ const Value t37722 = towns2_19740; ({ const Value t37723[] = {Value(function(w2240, "", 1, {Value(A3_19758), Value(G14_19739)}, 2))}; invoke(t37722, NM(475), SITE(24250), t37723, uint32_t(1)); }); }); Value t_19760 = element(towns2_19740, j_19759); Value look7_19761 = element(looks_19741, j_19759);
if ((!truthy(t_19760) || !truthy(({ const Value t37724 = K_19731; ({ const Value t37725[] = {Value((A3_19758 + (G14_19739 / 2.0))), Value(46.0)}; invoke(t37724, NM(269), SITE(24251), t37725, uint32_t(2)); }); })))) {
continue;
}
Value ski_19763 = ({ const Value t37728 = get(({ Value t37726 = get(K_19731, NM(344), SITE(24252)); element(t37726, get(K_19731, NM(345), SITE(24253))); }), NM(1470), SITE(24254)); truthy(t37728) ? t37728 : get(({ Value t37727 = get(K_19731, NM(344), SITE(24255)); element(t37727, get(K_19731, NM(347), SITE(24256))); }), NM(1470), SITE(24257)); });
double mid6_19764 = Jround(((num(({ Value t37729 = get(t_19760, NM(81), SITE(24258)); add(t37729, get(t_19760, NM(82), SITE(24259))); })) / 2.0) / G14_19739)); bool dense_19765 = equal(look7_19761, TX(1729));
if ((!truthy(ski_19763) && equal(g_19757->v, Value(mid6_19764)))) {
continue;
}
double at11_19767 = (A3_19758 + (dense_19765 ? 0.0 : (3.0 * num(f2243(3.0, sd_19738, g_19757))))); Box* e_19768 = box(Value(0.0));
while ((at11_19767 < ((A3_19758 + G14_19739) - 7.0))) {
{
Value r_19773 = Value(function(w2244, "r", 1, {sd_19738, Value(reinterpret_cast<uint64_t>(g_19757), 0), Value(reinterpret_cast<uint64_t>(e_19768), 0)}, 2)); bool big3_19774 = equal(look7_19761, TX(1730)); double w_19775 = ({ double t37732 = ((A3_19758 + G14_19739) - at11_19767); Jmin(t37732, ({ double t37731 = (truthy(ski_19763) ? 10.0 : (big3_19774 ? 14.0 : (dense_19765 ? 7.6 : (equal(look7_19761, TX(1731)) ? 11.5 : 9.0)))); (t37731 + ({ double t37730 = ((big3_19774 && !truthy(ski_19763)) ? 8.0 : 4.6); (t37730 * num(f2244(Value(2.0), sd_19738, g_19757, e_19768))); })); })); }); Value x_19776 = ({ const Value t37733 = K_19731; ({ const Value t37734[] = {Value(at11_19767), Value(z_19736)}; invoke(t37733, NM(260), SITE(24260), t37734, uint32_t(2)); }); }); Value y_19777 = add(({ const Value t37735 = K_19731; ({ const Value t37736[] = {({ const Value t37737 = world_19732; ({ const Value t37738[] = {Value((at11_19767 + (w_19775 / 2.0)))}; invoke(t37737, NM(338), SITE(24261), t37738, uint32_t(1)); }); }), Value(z_19736)}; invoke(t37735, NM(261), SITE(24262), t37736, uint32_t(2)); }); }), Value(2.0));
if ((w_19775 < 6.4)) {
break;
}
(e_19768->v = Value((num(e_19768->v) + 1.0)));
double gap3_19778 = (dense_19765 ? (less(f2244(Value(3.0), sd_19738, g_19757, e_19768), Value(0.1), 0) ? 8.0 : 0.0) : (truthy(ski_19763) ? (0.9 + ({ double t37739 = (less(f2244(Value(3.0), sd_19738, g_19757, e_19768), Value(0.16), 0) ? 6.0 : 1.4); (t37739 * num(f2244(Value(4.0), sd_19738, g_19757, e_19768))); })) : (1.6 + (4.0 * num(f2244(Value(4.0), sd_19738, g_19757, e_19768)))))); Value seed2_19779 = add(Value(({ double t37740 = (num(g_19757->v) * 31.0); (t37740 + (num(e_19768->v) * 7.0)); })), sd_19738);
(void)(at11_19767 = (at11_19767 + (w_19775 + gap3_19778)));
if (truthy(({ const bool t37742 = (less(x_19776, add(get(K_19731, NM(264), SITE(24263)), Value(10.0)), 1) || ({ Value t37741 = add(x_19776, Value(((w_19775 + 4.0) * m3_19737))); less(t37741, Value((num(get(get(K_19731, NM(204), SITE(24264)), NM(0), SITE(24265))) - 10.0)), 0); })); t37742 ? Value(t37742) : f2241(((at11_19767 - gap3_19778) - (w_19775 / 2.0)), items_19733); }))) {
continue;
}

if (equal(look7_19761, TX(1731))) {
(void)({ const Value t37743[] = {K_19731, x_19776, y_19777, Value(m3_19737), made(SHAPE(395), {Value(w_19775), seed2_19779, ({ double t37744 = (num(g_19757->v) * 5.0); add(Value(t37744), e_19768->v); }), Value(less(f2244(Value(8.0), sd_19738, g_19757, e_19768), Value(0.3), 0))})}; call(G.engadin_1512, undefined, t37743, uint32_t(5)); });
} else {
if (big3_19774) {
{
(void)f194(K_19731, x_19776, y_19777, Value(m3_19737), made(SHAPE(27), {Value(w_19775), Value((2.0 + double(i32((num(f2244(Value(1.0), sd_19738, g_19757, e_19768)) * 2.6)) | i32(0.0)))), seed2_19779, Value(({ Value t37745 = f2244(Value(7.0), sd_19738, g_19757, e_19768); less(t37745, Value((truthy(ski_19763) ? 0.88 : 0.8)), 0); })), Value(less(f2244(Value(8.0), sd_19738, g_19757, e_19768), Value(0.6), 0))}));
if (less(f2244(Value(8.0), sd_19738, g_19757, e_19768), Value(0.6), 0)) {
{
Value l_19782 = get(get(G.DIALECT_469, NM(1471), SITE(24266)), NM(1472), SITE(24267)); Value t2_19783 = element(l_19782, ({ Value t37749 = ({ double t37748 = ({ Value t37747 = ({ double t37746 = (num(g_19757->v) * 6.0); add(Value(t37746), e_19768->v); }); Jmod(num(t37747), num(lengthOf(l_19782, SITE(24268)))); }); add(Value(t37748), lengthOf(l_19782, SITE(24269))); }); Jmod(num(t37749), num(lengthOf(l_19782, SITE(24270)))); }));
(void)({ const Value t37750[] = {K_19731, f2245(K_19731, x_19776, y_19777, m3_19737, r_19773), t2_19783, Value(w_19775), Value(2.5)}; call(G.sign2_1511, undefined, t37750, uint32_t(5)); });
if (truthy(({ const Value t37753 = ski_19763; !truthy(t37753) ? t37753 : ({ const Value t37751 = regex(TX(1732), ""); ({ const Value t37752[] = {t2_19783}; invoke(t37751, NM(186), SITE(24271), t37752, uint32_t(1)); }); }); }))) {
(void)({ const Value t37754[] = {K_19731, f2245(K_19731, x_19776, y_19777, m3_19737, r_19773), Value(w_19775), r_19773}; call(G.outside2_1488, undefined, t37754, uint32_t(4)); });
}
}
}
if ((less(get(get(K_19731, NM(190), SITE(24272)), NM(179), SITE(24273)), Value(0.01), 1) && less(get(K_19731, NM(300), SITE(24274)), Value(0.5), 1))) {
{
Value Q_19784 = f2245(K_19731, x_19776, y_19777, m3_19737, r_19773);
{ double q2_19785 = 0.0;
for (; (q2_19785 <= 14.0); (q2_19785 = (q2_19785 + 1.0))) {
(void)({ const Value t37756 = Q_19784; ({ const Value t37757[] = {Value(((w_19775 * q2_19785) / 14.0)), Value((3.0 - (0.3 * std::sin((q2_19785 * 1.05))))), Value(1.5), listed({Value(255.0), Value(214.0), Value(130.0)}), Value(0.9), Value(0.5)}; invoke(t37756, NM(217), SITE(24275), t37757, uint32_t(6)); }); });
} }
}
}
}
} else {
if ((equal(look7_19761, TX(78)) && less(f2244(Value(7.0), sd_19738, g_19757, e_19768), Value(0.45), 0))) {
{
Value Q_19786 = f2245(K_19731, x_19776, y_19777, m3_19737, r_19773);
(void)({ const Value t37758 = Q_19786; ({ const Value t37759[] = {Value(0.6), Value(0.9), Value((w_19775 - 1.2)), Value(5.4), listed({Value(104.0), Value(74.0), Value(54.0)})}; invoke(t37758, NM(204), SITE(24276), t37759, uint32_t(5)); }); });
for (Walk t37760(listed({Value(0.9), Value((w_19775 * 0.5)), Value((w_19775 - 1.2))})); t37760.next();) { Value u_19787 = t37760.now();
{
(void)({ const Value t37761 = Q_19786; ({ const Value t37762[] = {Value((num(u_19787) - 0.15)), Value(0.0), Value(0.3), Value(0.6), listed({Value(150.0), Value(144.0), Value(134.0)})}; invoke(t37761, NM(204), SITE(24277), t37762, uint32_t(5)); }); });
(void)({ const Value t37763 = Q_19786; ({ const Value t37764[] = {Value((num(u_19787) - 0.55)), Value(0.6), Value(1.1), Value(0.3), listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t37763, NM(204), SITE(24278), t37764, uint32_t(5)); }); });
}
}
(void)({ const Value t37765 = Q_19786; ({ const Value t37766[] = {({ const Value t37767 = global(NM(126), SITE(24279)); ({ const Value t37768[] = {made(SHAPE(9), {Value(12.0)}), Value(function(w2246, "", 2, {Value(w_19775)}, 2))}; invoke(t37767, NM(127), SITE(24280), t37768, uint32_t(2)); }); }), ({ const Value t37769 = K_19731; ({ const Value t37770[] = {G.BLACK2_263, Value(0.3)}; invoke(t37769, NM(188), SITE(24281), t37770, uint32_t(2)); }); }), Value(0.6)}; invoke(t37765, NM(205), SITE(24282), t37766, uint32_t(3)); }); });
(void)({ const Value t37771 = Q_19786; ({ const Value t37772[] = {listed({listed({Value(0.0), Value(6.0)}), listed({Value((w_19775 / 2.0)), Value((6.0 + (w_19775 * 0.24)))}), listed({Value(w_19775), Value(6.0)}), listed({Value((w_19775 + 0.7)), Value(6.1)}), listed({Value((w_19775 / 2.0)), Value((6.8 + (w_19775 * 0.24)))}), listed({Value((-0.7)), Value(6.1)})}), ({ const Value t37773 = Q_19786; ({ const Value t37774[] = {listed({Value(128.0), Value(118.0), Value(108.0)})}; invoke(t37773, NM(209), SITE(24283), t37774, uint32_t(1)); }); })}; invoke(t37771, NM(203), SITE(24284), t37772, uint32_t(2)); }); });
(void)({ const Value t37775 = Q_19786; ({ const Value t37776[] = {Value((w_19775 * 0.25)), Value(3.0), Value(2.0), Value(1.0), Value((w_19775 * 0.3)), Value(0.0), Value(0.8), Value(0.9), seed2_19779}; invoke(t37775, NM(214), SITE(24285), t37776, uint32_t(9)); }); });
}
} else {
if (equal(look7_19761, TX(1733))) {
(void)f194(K_19731, x_19776, y_19777, Value(m3_19737), made(SHAPE(396), {Value(w_19775), Value((1.0 + (less(f2244(Value(1.0), sd_19738, g_19757, e_19768), Value(0.5), 0) ? 1.0 : 0.0))), seed2_19779, Value(less(f2244(Value(7.0), sd_19738, g_19757, e_19768), Value(0.6), 0))}));
} else {
(void)f230(K_19731, x_19776, y_19777, m3_19737, made(SHAPE(397), {(equal(look7_19761, TX(78)) ? TX(1734) : look7_19761), Value((w_19775 - (dense_19765 ? 0.0 : 0.2))), Value((dense_19765 ? (3.0 + double(i32((num(f2244(Value(1.0), sd_19738, g_19757, e_19768)) * 2.0)) | i32(0.0))) : (2.0 + double(i32((num(f2244(Value(1.0), sd_19738, g_19757, e_19768)) * 2.0)) | i32(0.0))))), seed2_19779, ({ double t37777 = (num(g_19757->v) * 7.0); add(Value(t37777), e_19768->v); }), ({ Value t37779 = element(made(SHAPE(398), {listed({TX(145), TX(1735), TX(145), TX(144)}), listed({TX(140), TX(1735), TX(141), TX(140)}), listed({TX(140), TX(1735)})}), look7_19761); element(t37779, double(i32(({ Value t37778 = f2244(Value(7.0), sd_19738, g_19757, e_19768); (num(t37778) * (equal(look7_19761, TX(78)) ? 2.0 : 4.0)); })) | i32(0.0))); }), Value(less(f2244(Value(8.0), sd_19738, g_19757, e_19768), Value((dense_19765 ? 0.6 : 0.34)), 0)), Value(0.85), (dense_19765 ? add(Value(1.5), f2244(Value(3.0), sd_19738, g_19757, e_19768)) : Value(0.0))}));
}
}
}
}
if (((gap3_19778 > 3.0) && less(f2244(Value(9.0), sd_19738, g_19757, e_19768), Value(0.7), 0))) {
{
Value Q_19790 = ({ const Value t37780 = global(NM(2), SITE(24286)); ({ const Value t37781[] = {f2245(K_19731, x_19776, y_19777, m3_19737, r_19773), made(SHAPE(399), {K_19731})}; invoke(t37780, NM(400), SITE(24287), t37781, uint32_t(2)); }); });
if (equal(look7_19761, TX(1729))) {
(void)({ const Value t37782[] = {Q_19790, Value((w_19775 + (gap3_19778 / 2.0))), Value(0.0), Value(13.0), e_19768->v}; call(G.cypress_1451, undefined, t37782, uint32_t(5)); });
} else {
if ((equal(look7_19761, TX(1731)) || big3_19774)) {
(void)({ const Value t37783 = Q_19790; ({ const Value t37784[] = {Value((w_19775 + (gap3_19778 / 2.0))), Value(0.0), Value((8.0 + (4.0 * num(f2244(Value(1.0), sd_19738, g_19757, e_19768))))), TX(90), e_19768->v}; invoke(t37783, NM(221), SITE(24288), t37784, uint32_t(5)); }); });
} else {
(void)({ const Value t37785 = Q_19790; ({ const Value t37786[] = {Value((w_19775 + (gap3_19778 / 2.0))), Value(0.0), Value((6.0 + (4.0 * num(f2244(Value(1.0), sd_19738, g_19757, e_19768))))), TX(70), e_19768->v}; invoke(t37785, NM(221), SITE(24289), t37786, uint32_t(5)); }); });
}
}
}
}
}
}
}
} }
return undefined;
}
Value w2233(const Call& c) { (void)c;  return Value(f2233(c[0])); }
// function 58643
Value w2331(const Call& c) { (void)c;   const Value d_20444 = c.fn->held_()[0];  Value i_20447 = c[0]; 
return Value(less(element(d_20444, i_20447), Value(0.03), 1));
}
// Yb 58713
double f2341(Value b_20509, Value y_20490, Value m3_20491) { 
return (num(y_20490) - (num(b_20509) * num(m3_20491)));
}
// on13 63708
double f2424(double X_21055, Value K_21038, Value zr_21039) { 
Value w_21056 = get(K_21038, NM(90), SITE(25972)); Value c2_21057 = ({ const Value t40540 = w_21056; ({ const Value t40541[] = {Value(X_21055)}; invoke(t40540, NM(64), SITE(25973), t40541, uint32_t(1)); }); }); Value R3_21058 = ({ Value t40542 = get(K_21038, NM(344), SITE(25974)); element(t40542, get(c2_21057, NM(67), SITE(25975))); });
if (!truthy(get(R3_21058, NM(1500), SITE(25976)))) {
return 0.0;
}
if (less(get(R3_21058, NM(1500), SITE(25977)), zr_21039, 2)) {
return 1.0;
}
if (!truthy(get(R3_21058, NM(387), SITE(25978)))) {
return 0.0;
}
Value CITY2_21059 = listed({TX(15), TX(1779), TX(1763)}); double d_21060 = (truthy(({ const Value t40547 = CITY2_21059; ({ const Value t40548[] = {get(({ const Value t40549 = w_21056; ({ const Value t40550[] = {add(get(c2_21057, NM(82), SITE(25985)), Value(1.0))}; invoke(t40549, NM(64), SITE(25986), t40550, uint32_t(1)); }); }), NM(67), SITE(25987))}; invoke(t40547, NM(241), SITE(25988), t40548, uint32_t(1)); }); })) ? (num(get(c2_21057, NM(82), SITE(25979))) - X_21055) : (truthy(({ const Value t40543 = CITY2_21059; ({ const Value t40544[] = {get(({ const Value t40545 = w_21056; ({ const Value t40546[] = {Value((num(get(c2_21057, NM(324), SITE(25981))) - 1.0))}; invoke(t40545, NM(64), SITE(25982), t40546, uint32_t(1)); }); }), NM(67), SITE(25983))}; invoke(t40543, NM(241), SITE(25984), t40544, uint32_t(1)); }); })) ? (X_21055 - num(get(c2_21057, NM(324), SITE(25980)))) : 1000000000.0));
return (less(Value(d_21060), element(made(SHAPE(412), {Value(5200.0), Value(1700.0)}), zr_21039), 0) ? 1.0 : 0.0);
}
// kraalRing 64495
Value f2453(Value K_21193, Value P14_21194, Value mat5_21195, double x_21196, double r_21197, Value s2_21198) { 
Value wood4_21199 = ({ const Value t40833[] = {listed({Value(132.0), Value(108.0), Value(86.0)})}; call(mat5_21195, undefined, t40833, uint32_t(1)); });
return made(SHAPE(414), {Value(function(w2455, "back", 0, {Value(x_21196), Value(r_21197), s2_21198, P14_21194, wood4_21199}, 2)), Value(function(w2456, "front", 0, {Value(x_21196), Value(r_21197), s2_21198, P14_21194, wood4_21199}, 2))});
}
// function 66132
Value w2489(const Call& c) { Globals& G = *now_; (void)c;   const Value K_21400 = c.fn->held_()[0]; const Value P14_21422 = c.fn->held_()[1]; const double X_21419 = num(c.fn->held_()[2]); const double z_21411 = num(c.fn->held_()[3]); Box* i_21418 = reinterpret_cast<Box*>(c.fn->held_()[4].b);   
(void)({ const Value t41339 = get(K_21400, NM(99), SITE(26452)); invoke(t41339, NM(54), SITE(26453), nullptr, uint32_t(0)); });
(void)({ const Value t41340 = get(K_21400, NM(99), SITE(26454)); ({ const Value t41341[] = {Value(0.0), Value(({ Value t41345 = ({ const Value t41342 = P14_21422; ({ const Value t41343[] = {Value(0.0)}; invoke(t41342, NM(198), SITE(26455), t41343, uint32_t(1)); }); }); (num(t41345) - num(({ const Value t41344[] = {K_21400, Value((X_21419 + 6.0)), Value((z_21411 - 1.0))}; call(G.floor5_1829, undefined, t41344, uint32_t(3)); }))); }))}; invoke(t41340, NM(153), SITE(26456), t41341, uint32_t(2)); }); });
{ double j_21426 = 0.0;
for (; (j_21426 < 3.0); (j_21426 = (j_21426 + 1.0))) {
(void)({ const Value t41347 = K_21400; ({ const Value t41348[] = {Value(((X_21419 + 4.0) + (j_21426 * 1.7))), Value((z_21411 - 1.0)), ({ Obj* t41349 = object(4); copyInto(t41349, ({ const Value t41350 = K_21400; ({ const Value t41351[] = {({ Value t41352 = i_21418->v; add(t41352, Value(j_21426)); })}; invoke(t41350, NM(323), SITE(26457), t41351, uint32_t(1)); }); })); t41349->put(NM(84), TX(847)); t41349->put(NM(512), TX(909)); t41349->put(NM(85), Value((truthy(j_21426) ? (-1.0) : 1.0))); Value{t41349}; })}; invoke(t41347, NM(96), SITE(26458), t41348, uint32_t(3)); }); });
} }
(void)({ const Value t41353 = get(K_21400, NM(99), SITE(26459)); invoke(t41353, NM(61), SITE(26460), nullptr, uint32_t(0)); });
return undefined;
}
// function 66169
Value w2495(const Call& c) { (void)c;     Value q2_21474 = c[0]; 
return element(q2_21474, 1.0);
}
// put5 67751
Value f2574(Value key7_22118, Value p_22119, Value G14_22098) { 
Value l_22120 = ({ const Value t42671 = G14_22098; ({ const Value t42672[] = {key7_22118}; invoke(t42671, NM(147), SITE(27319), t42672, uint32_t(1)); }); });
if (!truthy(l_22120)) {
(void)({ const Value t42673 = G14_22098; ({ const Value t42674[] = {key7_22118, (l_22120 = Value(array()))}; invoke(t42673, NM(150), SITE(27320), t42674, uint32_t(2)); }); });
}
(void)({ const Value t42675 = l_22120; ({ const Value t42676[] = {p_22119}; invoke(t42675, NM(5), SITE(27321), t42676, uint32_t(1)); }); });
return undefined;
}
// function 67853
Value w2582(const Call& c) { (void)c;   const Value c2_22150 = c.fn->held_()[0];  const Value t42807 = listOf(c[0]); Value x_22181 = element(t42807, 0.0); Value y_22182 = element(t42807, 1.0); Value e_22183 = c[1]; 
return ({ const Value t42808 = c2_22150; const Value t42809 = element(t42808, (truthy(e_22183) ? TX(87) : TX(88))); ({ const Value t42810[] = {x_22181, y_22182}; call(t42809, t42808, t42810, uint32_t(2)); }); });
}
// ring5 68094
Value f2613(double k_22411, double dy_22412, double more7_22413, Value c2_22373, Value holes2_22395, Value f3_22383, Value dz_22384, Value PX_22378, Value PY_22379, double sm_22391, Value world_22377) { Globals& G = *now_; if (missing(more7_22413)) more7_22413 = 0.0; 
(void)({ const Value t43309 = c2_22373; invoke(t43309, NM(132), SITE(27722), nullptr, uint32_t(0)); });
for (Walk t43310(holes2_22395); t43310.next();) { const Value t43311 = listOf(t43310.now()); Value X_22414 = element(t43311, 0.0); Value z_22415 = element(t43311, 1.0); Value r_22416 = element(t43311, 2.0);
{
double m3_22417 = (num(f3_22383) / num(add(z_22415, dz_22384))); Value x_22418 = ({ const Value t43312[] = {X_22414, z_22415}; call(PX_22378, undefined, t43312, uint32_t(2)); }); Value y_22419 = add(({ const Value t43313[] = {f2612(X_22414, world_22377), z_22415}; call(PY_22379, undefined, t43313, uint32_t(2)); }), Value(dy_22412)); double R3_22420 = ((num(r_22416) * (1.0 + more7_22413)) * m3_22417);
(void)({ const Value t43314 = c2_22373; ({ const Value t43315[] = {add(add(x_22418, Value(R3_22420)), Value(((sm_22391 * m3_22417) * 0.5))), y_22419}; invoke(t43314, NM(139), SITE(27723), t43315, uint32_t(2)); }); });
(void)({ const Value t43316 = c2_22373; ({ const Value t43317[] = {x_22418, y_22419, Value(((R3_22420 * k_22411) + ((sm_22391 * m3_22417) * 0.5))), Value(Jmax(1.0, ((R3_22420 * k_22411) * 0.19))), Value(0.0), Value(0.0), Value(G.TAU36_1905)}; invoke(t43316, NM(133), SITE(27724), t43317, uint32_t(7)); }); });
}
}
return undefined;
}
// plume 69929
Value f2631(Value K_22626) { Globals& G = *now_; 
const Value t43828 = K_22626; needObject(t43828); Value c2_22627 = get(t43828, NM(99), SITE(27993)); Value L2_22628 = get(t43828, NM(190), SITE(27994)); Value css11_22629 = get(t43828, NM(188), SITE(27995)); Value mixc12_22630 = get(t43828, NM(189), SITE(27996));
for (Walk t43829(({ const Value t43831[] = {get(get(K_22626, NM(90), SITE(27997)), NM(72), SITE(27998)), get(K_22626, NM(81), SITE(27999))}; call(G.cones_1996, undefined, t43831, uint32_t(2)); })); t43829.next();) { const Value t43830 = listOf(t43829.now()); Value cx_22631 = element(t43830, 0.0); Value H5_22632 = element(t43830, 1.0);
{
double on13_22633 = ({ Value t43836 = ({ const Value t43832 = get(K_22626, NM(90), SITE(28000)); ({ const Value t43833[] = {({ const Value t43834[] = {cx_22631, Value((num(get(K_22626, NM(81), SITE(28001))) - 9000.0)), add(get(K_22626, NM(81), SITE(28002)), Value(9000.0))}; call(G.clamp_25, undefined, t43834, uint32_t(3)); }), Value(function(w2632, "", 1, {}, 2))}; invoke(t43832, NM(266), SITE(28003), t43833, uint32_t(2)); }); }); (num(t43836) * num(({ const Value t43835[] = {Value(std::fabs((num(cx_22631) - num(get(K_22626, NM(81), SITE(28004)))))), Value(13000.0), Value(9000.0)}; call(G.ease_28, undefined, t43835, uint32_t(3)); }))); }); Value x_22634 = ({ const Value t43837 = K_22626; ({ const Value t43838[] = {cx_22631, Value(G.PEAK2_1995)}; invoke(t43837, NM(260), SITE(28005), t43838, uint32_t(2)); }); }); double m3_22635 = ({ Value t43840 = get(K_22626, NM(154), SITE(28006)); (num(t43840) / num(({ double t43839 = G.PEAK2_1995; add(Value(t43839), get(K_22626, NM(249), SITE(28007))); }))); });
if ((((on13_22633 < 0.02) || less(x_22634, Value((num(get(get(K_22626, NM(204), SITE(28008)), NM(0), SITE(28009))) - 90.0)), 0)) || less(x_22634, add(get(K_22626, NM(264), SITE(28010)), Value(90.0)), 1))) {
continue;
}
Value y_22636 = ({ const Value t43841 = K_22626; ({ const Value t43842[] = {({ Value t43845 = ({ const Value t43843 = get(K_22626, NM(62), SITE(28011)); ({ const Value t43844[] = {cx_22631, Value(G.PEAK2_1995)}; invoke(t43843, NM(6), SITE(28012), t43844, uint32_t(2)); }); }); add(t43845, Value((num(H5_22632) * 0.03))); }), Value(G.PEAK2_1995)}; invoke(t43841, NM(261), SITE(28013), t43842, uint32_t(2)); }); }); double T4_22637 = (num(get(K_22626, NM(94), SITE(28014))) * 0.011); double burst_22638 = Jmod(num(({ Value t43847 = get(K_22626, NM(94), SITE(28015)); add(t43847, Value((977.0 * num(({ const Value t43846[] = {get(get(K_22626, NM(90), SITE(28016)), NM(72), SITE(28017)), Value(2305.0)}; call(G.hash_29, undefined, t43846, uint32_t(2)); }))))); })), 260.0); double k_22639 = ((burst_22638 < 26.0) ? std::sin(((burst_22638 / 26.0) * M_PI)) : 0.0);
{ double i_22641 = 0.0;
for (; (i_22641 < 17.0); (i_22641 = (i_22641 + 1.0))) {
{
double u_22642 = Jmod(((i_22641 / 17.0) + T4_22637), 1.0); double w_22643 = (2.0 * num(({ const Value t43849[] = {get(get(K_22626, NM(90), SITE(28018)), NM(72), SITE(28019)), Value(2302.0), Value(((u_22642 * 3.0) + (i_22641 * 0.7)))}; call(G.noise_30, undefined, t43849, uint32_t(3)); }))); double X_22644 = (((90.0 * w_22643) + ((1500.0 * u_22642) * u_22642)) * m3_22635); double Y_22645 = ((90.0 + ((1150.0 * Jpow(u_22642, 0.8)) * (1.0 + (0.3 * k_22639)))) * m3_22635); double R3_22646 = (((120.0 + (430.0 * u_22642)) * m3_22635) * (1.0 + (0.25 * k_22639)));
(void)({ Value t43854 = add(x_22634, Value(X_22644)); double t43855 = (num(y_22636) - Y_22645); Value t43856 = ({ const Value t43850[] = {({ const Value t43851[] = {get(L2_22628, NM(238), SITE(28020)), G.WHITE13_1982, Value((0.5 * num(get(L2_22628, NM(223), SITE(28021)))))}; call(mixc12_22630, undefined, t43851, uint32_t(3)); }), listed({Value(92.0), Value(86.0), Value(84.0)}), Value((0.22 + ((0.3 * k_22639) * (1.0 - u_22642))))}; call(mixc12_22630, undefined, t43850, uint32_t(3)); }); double t43857 = ({ double t43853 = (((on13_22633 * 0.8) * (1.0 - u_22642)) * num(({ const Value t43852[] = {Value(u_22642), Value(0.0), Value(0.06)}; call(G.ease_28, undefined, t43852, uint32_t(3)); }))); (t43853 * ((0.5 + (0.5 * num(get(L2_22628, NM(223), SITE(28022))))) + (0.4 * k_22639))); }); f52(c2_22627, t43854, Value(t43855), R3_22646, t43856, Value(t43857), Value(i_22641)); });
}
} }
if (less(get(L2_22628, NM(179), SITE(28023)), Value(0.01), 1)) {
{
(void)({ const Value t43858[] = {K_22626, x_22634, Value((num(y_22636) - (90.0 * m3_22635))), Value(((520.0 + (500.0 * k_22639)) * m3_22635)), listed({Value(255.0), Value(96.0), Value(44.0)}), Value(({ double t43859 = (on13_22633 * num(get(L2_22628, NM(179), SITE(28024)))); (t43859 * ((0.55 + (0.12 * std::sin((num(get(K_22626, NM(94), SITE(28025))) * 0.9)))) + (0.3 * k_22639))); }))}; call(G.glow2_1917, undefined, t43858, uint32_t(6)); });
if ((k_22639 > 0.02)) {
{
(void)({ const Value t43860 = c2_22627; invoke(t43860, NM(132), SITE(28026), nullptr, uint32_t(0)); });
{ double i_22647 = 0.0;
for (; (i_22647 < 18.0); (i_22647 = (i_22647 + 1.0))) {
{
const Value t43863 = listOf(({ Value t43862 = get(K_22626, NM(94), SITE(28027)); f46(t43862, Value(0.16), Value(i_22647), Value(23.0)); })); Value u_22648 = element(t43863, 0.0); Value r_22649 = element(t43863, 1.0); double a2_22650 = ((num(({ const Value t43864[] = {Value(1.0)}; call(r_22649, undefined, t43864, uint32_t(1)); })) - 0.5) * 2.0);
Value px3_22651 = add(x_22634, Value((((a2_22650 * 520.0) * num(u_22648)) * m3_22635))); double py2_22652 = (num(y_22636) - ({ double t43867 = (({ double t43865 = (900.0 * num(u_22648)); (t43865 - ((1050.0 * num(u_22648)) * num(u_22648))); }) * m3_22635); (t43867 * (0.6 + (0.6 * num(({ const Value t43866[] = {Value(2.0)}; call(r_22649, undefined, t43866, uint32_t(1)); }))))); }));
(void)({ const Value t43868 = c2_22627; ({ const Value t43869[] = {px3_22651, Value(py2_22652), Value(1.3), Value(1.3)}; invoke(t43868, NM(227), SITE(28028), t43869, uint32_t(4)); }); });
}
} }
(void)({ const Value t43871 = ({ const Value t43870[] = {listed({Value(255.0), Value(160.0), Value(90.0)}), Value(((on13_22633 * k_22639) * num(get(L2_22628, NM(179), SITE(28029)))))}; call(css11_22629, undefined, t43870, uint32_t(2)); }); set(c2_22627, NM(49), t43871, SITE(28030)); t43871; });
(void)({ const Value t43872 = c2_22627; invoke(t43872, NM(134), SITE(28031), nullptr, uint32_t(0)); });
}
}
}
}
}
}
return undefined;
}
// grid2 71962
Value f2715(double a2_23402, double y_23403, double ww_23404, double h4_23405, double n3_23406, double fl_23407, Value dark4_23408, double k0_23409, Value i_23389, Value c2_23393, Value P14_23386, Value K_23385, Value L2_23392) { Globals& G = *now_; 
Value g_23410 = Value(object());
{ double e_23411 = 0.0;
for (; (e_23411 < fl_23407); (e_23411 = (e_23411 + 1.0))) {
{ double k_23412 = 0.0;
for (; (k_23412 < n3_23406); (k_23412 = (k_23412 + 1.0))) {
(void)({ const Value t45521 = ({ const Value t45518 = g_23410; const Value t45519 = Value(std::floor((num(({ const Value t45520[] = {i_23389, Value(((e_23411 * 19.0) + k0_23409)), Value(k_23412)}; call(G.hash_29, undefined, t45520, uint32_t(3)); })) * 6.0))); Value t45517 = element(t45518, t45519); if (!truthy(t45517)) { t45517 = Value(array()); put(t45518, t45519, t45517); } t45517; }); ({ const Value t45522[] = {listed({Value((a2_23402 + (((k_23412 + 0.16) * ww_23404) / n3_23406))), Value((y_23403 + (((e_23411 + 0.22) * h4_23405) / fl_23407)))})}; invoke(t45521, NM(5), SITE(28898), t45522, uint32_t(1)); }); });
} }
} }
for (Keys t45523(g_23410); t45523.next();) { Value key7_23413 = t45523.now();
{
(void)({ const Value t45524 = c2_23393; invoke(t45524, NM(132), SITE(28899), nullptr, uint32_t(0)); });
for (Walk t45525(element(g_23410, key7_23413)); t45525.next();) { const Value t45526 = listOf(t45525.now()); Value x_23414 = element(t45526, 0.0); Value b_23415 = element(t45526, 1.0);
(void)({ const Value t45527 = c2_23393; ({ const Value t45528[] = {({ const Value t45529 = P14_23386; ({ const Value t45530[] = {x_23414}; invoke(t45529, NM(76), SITE(28900), t45530, uint32_t(1)); }); }), ({ const Value t45531 = P14_23386; ({ const Value t45532[] = {add(b_23415, Value(((h4_23405 / fl_23407) * 0.58)))}; invoke(t45531, NM(198), SITE(28901), t45532, uint32_t(1)); }); }), Value((((ww_23404 / n3_23406) * 0.68) * num(get(P14_23386, NM(191), SITE(28902))))), Value((((h4_23405 / fl_23407) * 0.58) * num(get(P14_23386, NM(191), SITE(28903)))))}; invoke(t45527, NM(227), SITE(28904), t45528, uint32_t(4)); }); });
}
(void)({ const Value t45543 = ({ const Value t45533 = K_23385; ({ const Value t45534[] = {({ const Value t45535 = K_23385; ({ const Value t45536[] = {({ const Value t45537 = K_23385; ({ const Value t45538[] = {({ const Value t45539 = L2_23392; ({ const Value t45540[] = {dark4_23408}; invoke(t45539, NM(229), SITE(28905), t45540, uint32_t(1)); }); }), get(L2_23392, NM(238), SITE(28906)), Value((0.16 + (0.05 * num(key7_23413))))}; invoke(t45537, NM(189), SITE(28907), t45538, uint32_t(3)); }); }), ((Jmod(num(key7_23413), 3.0) == 2.0) ? listed({Value(206.0), Value(226.0), Value(255.0)}) : G.WARM13_2020), Value((0.9 * num(({ const Value t45541 = L2_23392; ({ const Value t45542[] = {Value(((num(key7_23413) + 0.5) / 6.0)), Value((0.37 + (0.1 * num(key7_23413))))}; invoke(t45541, NM(231), SITE(28908), t45542, uint32_t(2)); }); }))))}; invoke(t45535, NM(189), SITE(28909), t45536, uint32_t(3)); }); })}; invoke(t45533, NM(188), SITE(28910), t45534, uint32_t(1)); }); }); set(c2_23393, NM(49), t45543, SITE(28911)); t45543; });
(void)({ const Value t45544 = c2_23393; invoke(t45544, NM(134), SITE(28912), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// r 80411
Value f2842(double n4_24605, Value sd_24595, Value b_24594) { Globals& G = *now_; 
return ({ const Value t48098[] = {sd_24595, Value((2740.0 + n4_24605)), b_24594}; call(G.hash_29, undefined, t48098, uint32_t(3)); });
}
// t 83599
Value f2922(Value q2_25228, Value K_25216) { 
return ({ const Value t49489 = K_25216; ({ const Value t49490[] = {({ const Value t49491 = K_25216; ({ const Value t49492[] = {({ const Value t49493 = get(K_25216, NM(190), SITE(31316)); ({ const Value t49494[] = {q2_25228}; invoke(t49493, NM(229), SITE(31317), t49494, uint32_t(1)); }); }), get(get(K_25216, NM(190), SITE(31318)), NM(62), SITE(31319)), Value(0.1)}; invoke(t49491, NM(189), SITE(31320), t49492, uint32_t(3)); }); })}; invoke(t49489, NM(188), SITE(31321), t49490, uint32_t(1)); }); });
}
// y 84406
Value f3019(Value X_25758, double h4_25759, Value K_25741, Value Q_25742, double z_25743) { 
return ({ const Value t50896 = K_25741; ({ const Value t50897[] = {add(({ const Value t50898 = Q_25742; ({ const Value t50899[] = {X_25758}; invoke(t50898, NM(336), SITE(32089), t50899, uint32_t(1)); }); }), Value(h4_25759)), Value(z_25743)}; invoke(t50896, NM(261), SITE(32090), t50897, uint32_t(2)); }); });
}
// P14 84642
Value f3044(Value q2_25929, Value K_25909) { 
return ({ const Value t51336 = K_25909; ({ const Value t51337[] = {({ const Value t51338 = K_25909; ({ const Value t51339[] = {q2_25929, listed({Value(8.0), Value(9.0), Value(12.0)}), Value(0.35)}; invoke(t51338, NM(189), SITE(32363), t51339, uint32_t(3)); }); })}; invoke(t51336, NM(188), SITE(32364), t51337, uint32_t(1)); }); });
}
// fb2 85165
double f3103(double k_26282, double x_26283, double y_26284, Value sd_26275) { Globals& G = *now_; 
double v_26285 = 0.0; double a2_26286 = 0.55;
{ double o_26287 = 0.0;
for (; (o_26287 < 4.0); (o_26287 = (o_26287 + 1.0))) {
{
double q3_26288 = Jpow(2.0, o_26287); double u_26289 = ((std::cos(x_26283) * 2.1) * q3_26288); double z_26290 = ((std::sin(x_26283) * 2.1) * q3_26288);
(void)(v_26285 = ({ double t52042 = v_26285; (t52042 + (({ double t52041 = a2_26286; (t52041 * num(({ Value t52040 = ({ const Value t52038[] = {sd_26275, Value((k_26282 + o_26287)), Value(((u_26289 * 1.7) + ((y_26284 * 2.3) * q3_26288)))}; call(G.noise_30, undefined, t52038, uint32_t(3)); }); add(t52040, ({ const Value t52039[] = {sd_26275, Value(((k_26282 + o_26287) + 9.0)), Value((((z_26290 * 1.9) - ((y_26284 * 1.7) * q3_26288)) + 40.0))}; call(G.noise_30, undefined, t52039, uint32_t(3)); })); }))); }) * 0.7)); }));
(void)(a2_26286 = (a2_26286 * 0.5));
}
} }
return v_26285;
}
// function 86535
Value w3159(const Call& c) { (void)c;   const Value K_26779 = c.fn->held_()[0]; const Value L2_26784 = c.fn->held_()[1];  Value cc_26792 = c[0]; 
(void)({ const Value t53103 = ({ const Value t53101 = K_26779; ({ const Value t53102[] = {listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.8 * num(get(L2_26784, NM(179), SITE(33479)))))}; invoke(t53101, NM(188), SITE(33480), t53102, uint32_t(2)); }); }); set(cc_26792, NM(49), t53103, SITE(33481)); t53103; });
for (Walk t53104(listed({Value((-1.9)), Value((-0.9))})); t53104.next();) { Value x_26793 = t53104.now();
{
(void)({ const Value t53105 = cc_26792; invoke(t53105, NM(132), SITE(33482), nullptr, uint32_t(0)); });
(void)({ const Value t53106 = cc_26792; ({ const Value t53107[] = {x_26793, Value(2.165), Value(0.22), Value(0.0), Value(7.0)}; invoke(t53106, NM(146), SITE(33483), t53107, uint32_t(5)); }); });
(void)({ const Value t53108 = cc_26792; invoke(t53108, NM(134), SITE(33484), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 88952
Value w3245(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_27424 = c.fn->held_()[0]; const Value o_27440 = c.fn->held_()[1]; const Value Y_27404 = c.fn->held_()[2]; const Value H22_27417 = c.fn->held_()[3]; const Value c2_27405 = c.fn->held_()[4]; const Value x02_27401 = c.fn->held_()[5]; const Value SP_27403 = c.fn->held_()[6]; const Value sd_27414 = c.fn->held_()[7]; const Value n3_27397 = c.fn->held_()[8]; const Value i0_27399 = c.fn->held_()[9]; const Value dx_27402 = c.fn->held_()[10]; const Value z_27398 = c.fn->held_()[11];  Value l_27443 = c[0]; 
{ double r_27444 = 1.0;
for (; less(Value(r_27444), G14_27424, 0); (r_27444 = (r_27444 + 1.0))) {
{
bool pen__27445 = false;
for (Walk t54534(l_27443); t54534.next();) { Value i_27446 = t54534.now();
{
double v_27447 = (num(({ Value t54535 = add(Value(r_27444), o_27440); add(t54535, Value(f3244(i_27446, sd_27414, n3_27397, i0_27399, dx_27402, z_27398))); })) / num(G14_27424)); Value y_27448 = ({ const Value t54536[] = {element(Y_27404, i_27446), element(H22_27417, i_27446), Value((((v_27447 * v_27447) * 0.45) + (v_27447 * 0.55)))}; call(G.mix_26, undefined, t54536, uint32_t(3)); }); double g_27449 = (({ Value t54537 = element(H22_27417, i_27446); (num(t54537) - num(element(Y_27404, i_27446))); }) / num(G14_27424));
if ((((v_27447 < 0.0) || (v_27447 > 1.0)) || (g_27449 < 1.3))) {
{
(void)(pen__27445 = false);
continue;
}
}
(void)({ const Value t54538 = c2_27405; const Value t54539 = element(t54538, (pen__27445 ? TX(87) : TX(88))); ({ const Value t54540[] = {add(x02_27401, Value((num(i_27446) * num(SP_27403)))), y_27448}; call(t54539, t54538, t54540, uint32_t(2)); }); });
(void)(pen__27445 = true);
}
}
}
} }
return undefined;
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
// function 97710
Value w3563(const Call& c) { Globals& G = *now_; (void)c;   const Value H5_29929 = c.fn->held_()[0];  Value q2_29936 = c[0]; 
if (truthy(({ const Value t60616 = get(H5_29929, NM(314), SITE(37491)); !truthy(t60616) ? t60616 : Value((({ Value t60614 = get(q2_29936, NM(297), SITE(37492)); less(t60614, add(get(H5_29929, NM(314), SITE(37493)), Value(1.0)), 1); }) || ({ Value t60615 = get(q2_29936, NM(597), SITE(37494)); less(t60615, Value(((-num(get(H5_29929, NM(314), SITE(37495)))) - 1.0)), 0); }))); }))) {
return Value(false);
}
(void)({ const double t60618 = ({ Value t60617 = get(q2_29936, NM(597), SITE(37496)); (num(t60617) - num(get(q2_29936, NM(297), SITE(37497)))); }); set(q2_29936, NM(32), Value(t60618), SITE(37498)); t60618; });
(void)({ const double t60620 = ({ Value t60619 = get(q2_29936, NM(599), SITE(37499)); (num(t60619) - num(get(q2_29936, NM(598), SITE(37500)))); }); set(q2_29936, NM(155), Value(t60620), SITE(37501)); t60620; });
(void)({ const Value t60623 = ({ const Value t60621[] = {({ const Value t60622[] = {get(q2_29936, NM(571), SITE(37502))}; call(G.area4_2979, undefined, t60622, uint32_t(1)); })}; call(G.abs10_2978, undefined, t60621, uint32_t(1)); }); set(q2_29936, NM(616), t60623, SITE(37503)); t60623; });
(void)({ const double t60626 = ({ Value t60625 = get(q2_29936, NM(616), SITE(37504)); (num(t60625) / Jmax(0.01, ({ Value t60624 = get(q2_29936, NM(32), SITE(37505)); (num(t60624) * num(get(q2_29936, NM(155), SITE(37506)))); }))); }); set(q2_29936, NM(134), Value(t60626), SITE(37507)); t60626; });
return Value((less(get(q2_29936, NM(32), SITE(37508)), Value(0.3), 1) && less(get(q2_29936, NM(155), SITE(37509)), Value(0.3), 1)));
}
// bb 98199
double f3603(Value y_30153, Box* B8_30124, Box* D9_30125, Value o_30139, Value r4_30133, Value rise_30140, Value rear2_30142) { Globals& G = *now_; 
return ({ Value t61289 = add(add(B8_30124->v, D9_30125->v), o_30139); (num(t61289) - (num(({ const Value t61288[] = {Value(((num(y_30153) - num(get(r4_30133, NM(598), SITE(38231)))) / num(rise_30140)))}; call(G.clamp_25, undefined, t61288, uint32_t(1)); })) * num(rear2_30142))); });
}
Value w3603(const Call& c) { (void)c; Box* B8_30124 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D9_30125 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value o_30139 = c.fn->held_()[2]; const Value r4_30133 = c.fn->held_()[3]; const Value rise_30140 = c.fn->held_()[4]; const Value rear2_30142 = c.fn->held_()[5]; return Value(f3603(c[0], B8_30124, D9_30125, o_30139, r4_30133, rise_30140, rear2_30142)); }
// function 98237
Value w3615(const Call& c) { (void)c;   const Value z_30186 = c.fn->held_()[0]; const double ha_30197 = num(c.fn->held_()[1]); const double hb_30198 = num(c.fn->held_()[2]); const Value a2_30195 = c.fn->held_()[3]; const Value b_30196 = c.fn->held_()[4];  Value v_30208 = c[0]; 
return listed({element(v_30208, 0.0), element(v_30208, 1.0), Value((num(z_30186) - num(f3614(element(v_30208, 0.0), ha_30197, hb_30198, a2_30195, b_30196))))});
}
// p 98253
Value f3618(double t_30229, Value y_30230, double x_30222, Value w_30217, Value z_30223) { 
return listed({Value((x_30222 + ((num(w_30217) / 2.0) * std::sin(t_30229)))), y_30230, Value((num(z_30223) - ((num(w_30217) / 2.0) * std::cos(t_30229))))});
}
// street7 98760
Value f3713(Value sc_30727, Value i_30728, Value out7_30729, Value W6_30730, Value off3_30731, Value ground4_30732, Value drawn_30733) { 
Value f3_30734 = get(i_30728, NM(355), SITE(38778)); Value sg_30735 = get(i_30728, NM(77), SITE(38779)); Value M6_30736 = ({ Value t61959 = get(i_30728, NM(76), SITE(38780)); add(t61959, Value((num(W6_30730) / 2.0))); }); Value cols_30737 = construct(global(NM(369), SITE(38781)), nullptr, uint32_t(0)); Value at11_30739 = Value(function(w3715, "at11", 2, {off3_30731, sg_30735, cols_30737, sc_30727, M6_30736, out7_30729}, 2));
(void)f3694(f3_30734);
Value lots_30741 = construct(global(NM(369), SITE(38782)), nullptr, uint32_t(0)); Value mid6_30743 = construct(global(NM(369), SITE(38783)), nullptr, uint32_t(0));
for (Walk t61960(get(f3_30734, NM(156), SITE(38784))); t61960.next();) { Value s2_30760 = t61960.now();
if (!truthy(get(s2_30760, NM(1108), SITE(38785)))) {
{
Value e_30761 = ({ const Value t61961 = mid6_30743; ({ const Value t61962[] = {get(s2_30760, NM(1654), SITE(38786))}; invoke(t61961, NM(147), SITE(38787), t61962, uint32_t(1)); }); });
if (!truthy(e_30761)) {
(void)({ const Value t61963 = mid6_30743; ({ const Value t61964[] = {get(s2_30760, NM(1654), SITE(38788)), listed({get(s2_30760, NM(297), SITE(38789)), get(s2_30760, NM(597), SITE(38790))})}; invoke(t61963, NM(150), SITE(38791), t61964, uint32_t(2)); }); });
} else {
{
(void)({ const double t61966 = ({ Value t61965 = element(e_30761, 0.0); Jmin(num(t61965), num(get(s2_30760, NM(297), SITE(38792)))); }); put(e_30761, Value(0.0), Value(t61966)); t61966; });
(void)({ const double t61968 = ({ Value t61967 = element(e_30761, 1.0); Jmax(num(t61967), num(get(s2_30760, NM(597), SITE(38793)))); }); put(e_30761, Value(1.0), Value(t61968)); t61968; });
}
}
}
}
}
Value p0_30745 = f3714(Value(0.0), cols_30737, sc_30727, M6_30736, sg_30735, out7_30729); Value side7_30746 = listed({get(p0_30745, NM(99), SITE(38794)), get(p0_30745, NM(86), SITE(38795))});
return made(SHAPE(563), {Value(std::fabs(num(({ const Value t61969[] = {p0_30745}; call(off3_30731, undefined, t61969, uint32_t(1)); })))), listed({Value(((-num(W6_30730)) / 2.0)), Value((num(W6_30730) / 2.0))}), side7_30746, listed({Value(0.0), Value(0.0)}), listed({Value(({ double t61970 = (-num(sg_30735)); (t61970 * num(get(p0_30745, NM(86), SITE(38796)))); })), Value((num(sg_30735) * num(get(p0_30745, NM(99), SITE(38797)))))}), listed({Value((num(sg_30735) * num(get(p0_30745, NM(99), SITE(38798))))), Value((num(sg_30735) * num(get(p0_30745, NM(86), SITE(38799)))))}), Value(function(w3719, "body", 1, {at11_30739, out7_30729, sg_30735, lots_30741, drawn_30733, ground4_30732, off3_30731, M6_30736, cols_30737, sc_30727}, 2)), at11_30739, Value(function(w3721, "sheet", 2, {at11_30739, out7_30729, off3_30731, sg_30735, cols_30737, sc_30727, M6_30736, lots_30741, drawn_30733, ground4_30732}, 2))});
}
// deep4 102024
double f3876(Value q2_31718, double k_31697) { 
return (({ Value t63447 = element(q2_31718, 1.0); (num(t63447) - num(element(q2_31718, 0.0))); }) / k_31697);
}
// soft9 102193
double f3904(Value t_31851) { Globals& G = *now_; 
return ({ (t_31851 = ({ const Value t64170[] = {t_31851}; call(G.clamp_25, undefined, t64170, uint32_t(1)); })); (({ double t64172 = ({ Value t64171 = t_31851; (num(t64171) * num(t_31851)); }); (t64172 * (3.0 - (2.0 * num(t_31851)))); })); });
}
// function 102249
Value w3914(const Call& c) { (void)c;   const Value P05_31913 = c.fn->held_()[0];  Value a2_31924 = c[0]; Value i_31925 = c[1]; 
return Value(std::fabs((num(a2_31924) - num(element(P05_31913, i_31925)))));
}
// function 102659
Value w4012(const Call& c) { (void)c;   const Value liftH_31796 = c.fn->held_()[0]; const double d_32485 = num(c.fn->held_()[1]);  Value x_32486 = c[0]; 
return ({ const Value t64581[] = {x_32486, Value((d_32485 + 14.0))}; call(liftH_31796, undefined, t64581, uint32_t(2)); });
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
// function 127019
Value w4146(const Call& c) { Globals& G = *now_; (void)c;     Value p2_33217 = c[0]; 
return ({ const Value t66480[] = {p2_33217, Value(0.34)}; call(G.leaf3_3783, undefined, t66480, uint32_t(2)); });
}
// function 131529
Value w4203(const Call& c) { (void)c;     Value g_33596 = c[0]; 
return lengthOf(get(g_33596, NM(1363), SITE(41621)), SITE(41622));
}
// function 139176
Value w4324(const Call& c) { (void)c;   const Value d_34133 = c.fn->held_()[0];  Value g_34137 = c[0]; 
return Value(({ Value t68433 = get(g_34137, NM(898), SITE(42675)); !equal(t68433, get(d_34133, NM(1), SITE(42676))); }));
}
// stepOf 139516
Value w4365(const Call& c) { Globals& G = *now_; (void)c;     Value c2_34230 = c[0]; 
return ({ const Value t68724 = get(c2_34230, NM(422), SITE(42930)); !truthy(t68724) ? t68724 : ({ const Value t68722 = get(({ Value t68721 = G.KITS_161; element(t68721, get(get(c2_34230, NM(422), SITE(42931)), NM(107), SITE(42932))); }), NM(589), SITE(42933)); ({ const Value t68723[] = {Value(function(w4366, "", 1, {c2_34230}, 2))}; invoke(t68722, NM(326), SITE(42934), t68723, uint32_t(1)); }); }); });
}
// function 139740
Value w4378(const Call& c) { (void)c;   const Value s2_34260 = c.fn->held_()[0];  Value c2_34271 = c[0]; 
return ({ Value t68845 = get(s2_34260, NM(1895), SITE(43037)); ({ const Value t68844 = Value(object()); put(t68845, c2_34271, t68844); t68844; }); });
}
// settle2 141614
Value f4509(Value s0_34732, Value result_34733) { 
Value s2_34734 = ({ const Value t70453[] = {s0_34732}; call(global(NM(1865), SITE(44525)), undefined, t70453, uint32_t(1)); });
(void)f4510(s2_34734, result_34733);
return s2_34734;
}
// function 142261
Value w4578(const Call& c) { (void)c;   const Value can5_34967 = c.fn->held_()[0];  Value r_34971 = c[0]; 
return Value(!equal(r_34971, element(can5_34967, 0.0)));
}
// function 144637
Value w4769(const Call& c) { (void)c;   const Value s2_35558 = c.fn->held_()[0];  Value p2_35661 = c[0]; 
(void)({ const Value t73155 = p2_35661; ({ const Value t73156[] = {Value(0.37), Value(0.45), Value(0.5)}; invoke(t73155, NM(281), SITE(46656), t73156, uint32_t(3)); }); });
{ double r_35662 = 0.0;
for (; (r_35662 < 5.0); (r_35662 = (r_35662 + 1.0))) {
{ double c2_35663 = 0.0;
for (; ({ double t73159 = c2_35663; (t73159 < (6.0 - double(i32(r_35662) & i32(1.0)))); }); (c2_35663 = (c2_35663 + 1.0))) {
if (({ double t73162 = ({ double t73160 = (r_35662 * 6.0); (t73160 + c2_35663); }); (t73162 < (28.0 - num(({ const Value t73161 = get(s2_35558, NM(1937), SITE(46657)); truthy(t73161) ? t73161 : Value(0.0); })))); })) {
(void)({ const Value t73163 = p2_35661; ({ const Value t73164[] = {Value(({ double t73165 = (0.07 + (c2_35663 * 0.122)); (t73165 + (truthy(double(i32(r_35662) & i32(1.0))) ? 0.061 : 0.0)); })), Value((0.06 + (r_35662 * 0.105))), Value(0.058), ({ Value t73167 = listed({TX(3762), TX(3763), TX(3764)}); element(t73167, Jmod(({ double t73166 = r_35662; (t73166 + c2_35663); }), 3.0)); }), TX(3765), Value(0.014)}; invoke(t73163, NM(80), SITE(46658), t73164, uint32_t(6)); }); });
}
} }
} }
return undefined;
}
// at11 146193
Value f4869(Value id_36043, Value P14_35993) { 
return element(get(P14_35993, NM(6), SITE(47282)), id_36043);
}
// diesel 146847
Value f4935(Value p_36183, Value s2_36184) { Globals& G = *now_; if (missing(s2_36184)) s2_36184 = Value(object()); 
(void)({ const Value t74781 = p_36183; ({ const Value t74782[] = {Value(0.0), Value(0.0), Value(function(w4936, "", 1, {}, 2)), Value(0.0), Value(1.68), Value(1.78)}; invoke(t74781, NM(404), SITE(47515), t74782, uint32_t(6)); }); });
double a2_36185 = (-0.66);
{ double n3_36188 = 0.0;
for (; (n3_36188 < 9.0); (n3_36188 = (n3_36188 + 1.0))) {
(void)({ const Value t74784 = p_36183; ({ const Value t74785[] = {Value(((a2_36185 + 0.06) + (n3_36188 * 0.135))), Value(0.22), Value(0.035), Value(0.42), TX(4064), Value(0.0)}; invoke(t74784, NM(97), SITE(47516), t74785, uint32_t(6)); }); });
} }
Value R3_36186 = ({ const Value t74786[] = {Value(9.0)}; call(G.rng6_4566, undefined, t74786, uint32_t(1)); });
if (!equal(get(s2_36184, NM(941), SITE(47517)), Value(0.0))) {
{ double n3_36189 = 0.0;
for (; (n3_36189 < 4.0); (n3_36189 = (n3_36189 + 1.0))) {
{
double x_36190 = (((a2_36185 + 0.19) + (n3_36189 * 0.135)) + 0.02);
(void)({ const Value t74788 = p_36183; ({ const Value t74789[] = {Value((x_36190 - 0.012)), Value(0.24), Value(0.05), Value((0.1 + (0.05 * num(call(R3_36186, undefined, nullptr, uint32_t(0)))))), TX(4053), Value(0.0)}; invoke(t74788, NM(97), SITE(47518), t74789, uint32_t(6)); }); });
{ double e_36191 = 0.0;
for (; (e_36191 < 7.0); (e_36191 = (e_36191 + 1.0))) {
{
double q2_36192 = ((x_36190 - 0.012) + (e_36191 * 0.008)); double h4_36193 = (0.06 + (0.11 * num(call(R3_36186, undefined, nullptr, uint32_t(0)))));
(void)({ const Value t74791 = p_36183; ({ const Value t74792[] = {glue({TX(2295), Value(q2_36192), TX(4065), Value((q2_36192 + 0.01)), TX(183), Value((0.3 + (h4_36193 * 0.6))), TX(183), Value((q2_36192 + ((num(call(R3_36186, undefined, nullptr, uint32_t(0))) - 0.5) * 0.09))), TX(183), Value((0.3 + h4_36193))}), Value(0.0), (truthy(double(i32(e_36191) & i32(1.0))) ? TX(4066) : TX(4067)), Value(0.007)}; invoke(t74791, NM(755), SITE(47519), t74792, uint32_t(4)); }); });
}
} }
}
} }
}
(void)({ const Value t74793 = p_36183; ({ const Value t74794[] = {Value((a2_36185 + 0.98)), Value(0.46), Value(0.26), Value(0.1), TX(2432), Value(0.0), Value(0.01)}; invoke(t74793, NM(97), SITE(47520), t74794, uint32_t(7)); }); });
(void)({ const Value t74795 = p_36183; ({ const Value t74796[] = {glue({TX(2295), Value((a2_36185 + 1.05)), TX(4068), Value((a2_36185 + 1.17)), TX(4069)}), Value(0.0), TX(2432), Value(0.009)}; invoke(t74795, NM(755), SITE(47521), t74796, uint32_t(4)); }); });
(void)({ const Value t74797 = p_36183; ({ const Value t74798[] = {Value((a2_36185 + 0.06)), Value(0.655), Value(1.2), Value(0.012), TX(2443), Value(0.0)}; invoke(t74797, NM(97), SITE(47522), t74798, uint32_t(6)); }); });
{ double n3_36194 = 0.0;
for (; (n3_36194 < 12.0); (n3_36194 = (n3_36194 + 1.0))) {
{
double x_36195 = ((a2_36185 + 0.1) + (num(call(R3_36186, undefined, nullptr, uint32_t(0))) * 1.1)); double y_36196 = (0.675 + (num(call(R3_36186, undefined, nullptr, uint32_t(0))) * 0.035));
(void)({ const Value t74800 = p_36183; ({ const Value t74801[] = {listed({listed({Value(x_36195), Value(y_36196)}), listed({Value(((x_36195 + 0.03) + (num(call(R3_36186, undefined, nullptr, uint32_t(0))) * 0.04))), Value((y_36196 + ((num(call(R3_36186, undefined, nullptr, uint32_t(0))) - 0.5) * 0.02)))})}), TX(2431), Value(0.004)}; invoke(t74800, NM(156), SITE(47523), t74801, uint32_t(3)); }); });
}
} }
for (Walk t74802(listed({listed({Value(0.0), Value(0.1)}), listed({Value(1.0), Value(0.22)}), listed({Value(2.0), Value(0.34)}), listed({Value(3.0), Value(0.46)})})); t74802.next();) { const Value t74803 = listOf(t74802.now()); Value n3_36197 = element(t74803, 0.0); Value x_36198 = element(t74803, 1.0);
(void)({ const Value t74804 = p_36183; ({ const Value t74805[] = {add(Value(a2_36185), x_36198), Value(0.71), Value(function(w4937, "", 1, {n3_36197}, 2))}; invoke(t74804, NM(404), SITE(47524), t74805, uint32_t(3)); }); });
}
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
// view 147742
Value w5057(const Call& c) { Globals& G = *now_; (void)c;   const double half__36557 = num(c.fn->held_()[0]); const Value P14_36553 = c.fn->held_()[1];  Value t_36561 = c[0]; 
return (less(t_36561, Value(half__36557), 0) ? listed({({ const Value t75544[] = {Value((num(get(P14_36553, NM(99), SITE(47992))) - 0.5)), Value((num(get(P14_36553, NM(99), SITE(47993))) - 0.3)), ({ const Value t75545[] = {t_36561, Value(1.0), Value(4.0)}; call(G.S19_4564, undefined, t75545, uint32_t(3)); })}; call(G.mix24_4559, undefined, t75544, uint32_t(3)); }), Value(1.05), Value(1.3)}) : listed({add(get(P14_36553, NM(99), SITE(47994)), Value(0.1)), Value(1.2), Value(1.2)}));
}
// view 148470
Value w5224(const Call& c) { (void)c;   const Value X_37188 = c.fn->held_()[0]; const double s2_37191 = num(c.fn->held_()[1]); const double up6_37186 = num(c.fn->held_()[2]); const Value G14_37184 = c.fn->held_()[3];  Value t_37195 = c[0]; 
return (less(t_37195, Value(8.7), 0) ? listed({add(X_37188, Value((s2_37191 * 0.35))), Value((truthy(up6_37186) ? 1.35 : (-0.05))), Value(1.5)}) : listed({get(G14_37184, NM(99), SITE(48686)), Value(1.2), Value(1.08)}));
}
// weeks3 149199
Value f5240(Value room7_37239, Value q2_37240) { Globals& G = *now_; 
Value w_37241 = ({ const Value t76767 = get(q2_37240, NM(1789), SITE(48733)); truthy(t76767) ? t76767 : Value(1.0); }); Value s2_37242 = ({ const Value t76768 = get(q2_37240, NM(1311), SITE(48734)); truthy(t76768) ? t76768 : w_37241; }); Value L2_37243 = ({ const Value t76769[] = {Value(((num(w_37241) - 1.0) / 19.0))}; call(G.clamp40_4645, undefined, t76769, uint32_t(1)); });
if (truthy(element(G.OWN9_4603, room7_37239))) {
return ({ const Value t76775 = ({ Value t76771; t76771 = ({ const Value t76772 = element(G.OWN9_4603, room7_37239); const Value t76773 = get(t76772, NM(1853), SITE(48735)); if (t76773.none()) goto L76770; ({ const Value t76774[] = {q2_37240, s2_37242, L2_37243}; call(t76773, t76772, t76774, uint32_t(3)); }); }); L76770: t76771; }); truthy(t76775) ? t76775 : Value(object()); });
}
if (equal(room7_37239, TX(2705))) {
return made(SHAPE(904), {Value(Jmod((std::floor((((num(w_37241) - 1.0) / 20.0) * 12.0)) + 11.0), 12.0)), Value(Jmod(num(s2_37242), 9.0)), ({ Value t76776 = listed({TX(3545), TX(4249), TX(4250), TX(4251), TX(4252)}); element(t76776, Jmod(num(s2_37242), 5.0)); }), Value((((3.0 - Jmod(num(s2_37242), 4.0)) < 0.0) ? 0.0 : (3.0 - Jmod(num(s2_37242), 4.0)))), listed({Value(13.0), Value(1.0), ({ const Value t76777[] = {Value((num(s2_37242) / 14.0))}; call(G.clamp40_4645, undefined, t76777, uint32_t(1)); })}), ((Jmod(num(s2_37242), 6.0) == 5.0) ? Value(false) : ((Jmod(num(s2_37242), 6.0) == 3.0) ? TX(2563) : Value(true))), Value((Jmod(num(s2_37242), 6.0) == 4.0)), Value((Jmod(num(s2_37242), 4.0) == 3.0)), ((Jmod(num(s2_37242), 40.0) < 4.0) ? Value(object()) : ((Jmod(num(s2_37242), 40.0) < 6.0) ? made(SHAPE(905), {Value(0.0), Value(1.0)}) : made(SHAPE(906), {Value(0.0), Value(1.0)}))), ((Jmod(num(s2_37242), 20.0) == 19.0) ? TX(3526) : TX(4253))});
}
return made(SHAPE(907), {Value((7.0 + std::floor((num(s2_37242) * 1.6)))), ({ const Value t76778[] = {add(Value(0.05), L2_37243)}; call(G.clamp40_4645, undefined, t76778, uint32_t(1)); }), ({ const Value t76779[] = {Value((0.15 + (num(L2_37243) * 0.85)))}; call(G.clamp40_4645, undefined, t76779, uint32_t(1)); })});
}
// spray 156675
Value f5398(Value v_37898) { Globals& G = *now_; 
(void)(v_37898 = ({ const Value t78202 = v_37898; !truthy(t78202) ? t78202 : call(G.nosOn_5003, undefined, nullptr, uint32_t(0)); }));
if (({ Value t78203 = v_37898; equal(t78203, G.spraying_5005); })) {
return undefined;
}
(void)(G.spraying_5005 = v_37898);
(void)({ const Value t78204 = G.host3_4947; ({ const Value t78205[] = {TX(2552), made(SHAPE(946), {Value(11.0), Value(num(v_37898))})}; invoke(t78204, NM(2174), SITE(50047), t78205, uint32_t(2)); }); });
if (truthy(v_37898)) {
(void)({ const Value t78206[] = {Value(15.0)}; call(G.buzz_4994, undefined, t78206, uint32_t(1)); });
}
return undefined;
}
// constructor 283
Value w5495(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t79679 = null; set(self, NM(93), t79679, SITE(51661)); t79679; });
(void)({ const double t79680 = 0.0; set(self, NM(2273), Value(t79680), SITE(51662)); t79680; });
(void)({ const double t79681 = 0.0; set(self, NM(1276), Value(t79681), SITE(51663)); t79681; });
(void)({ const double t79682 = 0.0; set(self, NM(601), Value(t79682), SITE(51664)); t79682; });
(void)({ const Value t79683 = Value(array()); set(self, NM(431), t79683, SITE(51665)); t79683; });
(void)({ const double t79684 = 0.0; set(self, NM(863), Value(t79684), SITE(51666)); t79684; });
return self;
}
// dec 1152
Value w5575(const Call& c) { (void)c; Value self = c.self;    Value kind3_38643 = c[0]; Value t80677 = c[1]; if (t80677.undef()) t80677 = Value(0.0); Value d_38644 = t80677; 
return Value(Jmax(0.0, num(add(d_38644, ({ const Value t80678 = element(element(get(self, NM(524), SITE(52473)), kind3_38643), 3.0); truthy(t80678) ? t80678 : Value(0.0); })))));
}
// draw 1836
Value w5659(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_38963 = c[0]; 
Value x_38964 = ({ const Value t81488 = get(self, NM(81), SITE(53244)); invoke(t81488, NM(1193), SITE(53245), nullptr, uint32_t(0)); });
if ((!truthy(x_38964) || !truthy(get(self, NM(374), SITE(53246))))) {
return undefined;
}
const Value t81489 = get(self, NM(81), SITE(53247)); needObject(t81489); Value w_38965 = get(t81489, NM(32), SITE(53248)); Value h4_38966 = get(t81489, NM(155), SITE(53249)); double lh_38967 = (num(h4_38966) / num(lengthOf(get(self, NM(374), SITE(53250)), SITE(53251)))); double L2_38968 = 0.0; double R3_38969 = ((lh_38967 < 40.0) ? 84.0 : 62.0); double W6_38970 = (num(w_38965) - R3_38969);
(void)({ const Value t81490 = get(self, NM(81), SITE(53252)); ({ const Value t81491[] = {Value(function(w5660, "", 1, {Value(L2_38968), Value(lh_38967), w_38965, Value(R3_38969), Value(W6_38970), h4_38966, self}, 2))}; invoke(t81490, NM(2408), SITE(53253), t81491, uint32_t(1)); }); });
double cnt_38971 = ({ Value t81492 = get(self, NM(78), SITE(53254)); Jmin(num(t81492), num(get(self, NM(86), SITE(53255)))); }); double dx_38972 = (W6_38970 / (num(get(self, NM(86), SITE(53256))) - 1.0));
(void)({ const Value t81493 = get(self, NM(374), SITE(53257)); ({ const Value t81494[] = {Value(function(w5662, "", 2, {Value(lh_38967), x_38964, Value(cnt_38971), Value(W6_38970), Value(dx_38972), t_38963, w_38965, self}, 2))}; invoke(t81493, NM(12), SITE(53258), t81494, uint32_t(1)); }); });
return undefined;
}
// max 2901
Value w5761(const Call& c) { (void)c;      
return Value(7000.0);
}
// tape2 3381
Value f5803(Value s2_39899, Value x_39900, Value y_39901, double w_39902, Value p_39892) { if (missing(w_39902)) w_39902 = 40.0; 
(void)({ const Value t83814 = p_39892; ({ const Value t83815[] = {Value((num(x_39900) - (w_39902 / 2.0))), Value((num(y_39901) - 4.6)), Value(w_39902), Value(9.2), Value(1.0), TX(4945), TX(4984), Value(0.5)}; invoke(t83814, NM(204), SITE(54666), t83815, uint32_t(8)); }); });
(void)({ const Value t83816 = p_39892; ({ const Value t83817[] = {s2_39899, x_39900, y_39901, Value(6.0), TX(5234), made(SHAPE(1052), {TX(5235), Value(700.0), Value((w_39902 - 5.0)), Value(5.0)})}; invoke(t83816, NM(565), SITE(54667), t83817, uint32_t(6)); }); });
return undefined;
}
// function 3532
Value w5815(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_39981 = c.fn->held_()[0]; const Value clk2_39110 = c.fn->held_()[1]; const Value clamp50_39112 = c.fn->held_()[2]; const Value N8_39986 = c.fn->held_()[3]; const Value hub2_39987 = c.fn->held_()[4];  Value f3_39988 = c[0]; Value i_39989 = c[1]; 
const Value t84040 = listOf(element(get(self, NM(1121), SITE(54801)), i_39989)); Value X_39990 = element(t84040, 0.0); Value y_39991 = element(t84040, 1.0); Value r_39992 = element(t84040, 5.0); double q2_39993 = (num(r_39992) / 26.0);
(void)({ const Value t84041 = p_39981; ({ const Value t84042[] = {X_39990, y_39991, ({ const Value t84043[] = {Value(((-120.0) + (240.0 * num(({ const Value t84044[] = {f3_39988, Value((-0.02)), Value(1.02)}; call(clamp50_39112, undefined, t84044, uint32_t(3)); })))))}; call(clk2_39110, undefined, t84043, uint32_t(1)); }), TX(4797), Value((22.0 * q2_39993)), Value(1.8), N8_39986, Value(0.0), made(SHAPE(1033), {Value(1.0)})}; invoke(t84041, NM(522), SITE(54802), t84042, uint32_t(9)); }); });
(void)({ const Value t84045 = p_39981; ({ const Value t84046[] = {X_39990, y_39991, Value((5.0 * q2_39993)), hub2_39987}; invoke(t84045, NM(207), SITE(54803), t84046, uint32_t(4)); }); });
(void)({ const Value t84047 = p_39981; ({ const Value t84048[] = {X_39990, y_39991, Value((5.0 * q2_39993)), Value(0.7), TX(5274)}; invoke(t84047, NM(306), SITE(54804), t84048, uint32_t(5)); }); });
return undefined;
}
// back 4022
Value w5864(const Call& c) { (void)c; Value self = c.self;  const Value clk2_39110 = c.fn->held_()[0]; const Value figured_39138 = c.fn->held_()[1]; const Value U2_39121 = c.fn->held_()[2];  Value p_40322 = c[0]; Value S37_40323 = c[1]; Value D9_40324 = c[2]; 
Value W6_40325 = TX(5358); Value st4_40326 = made(SHAPE(995), {Value(0.98), Value(0.13), Value(0.45)});
(void)({ const Value t84762 = p_40322; ({ const Value t84763[] = {row({-174.0, 70.0, -170.0, 4.0, -136.0, -58.0, -70.0, -78.0, 70.0, -78.0, 136.0, -58.0, 170.0, 4.0, 174.0, 70.0, 160.0, 86.0, -160.0, 86.0}), row({12.0, 40.0, 50.0, 60.0, 60.0, 50.0, 40.0, 12.0, 12.0, 12.0}), ({ const Value t84764 = p_40322; ({ const Value t84765[] = {Value(0.0), Value((-78.0)), Value(0.0), Value(86.0), TX(5164), TX(5359), TX(231)}; invoke(t84764, NM(1031), SITE(55211), t84765, uint32_t(7)); }); }), TX(4804), Value(1.4)}; invoke(t84762, NM(242), SITE(55212), t84763, uint32_t(5)); }); });
(void)({ const Value t84766 = p_40322; ({ const Value t84767[] = {row({-166.0, 66.0, -161.0, 6.0, -130.0, -50.0, -68.0, -69.0, 68.0, -69.0, 130.0, -50.0, 161.0, 6.0, 166.0, 66.0, 154.0, 76.0, -154.0, 76.0}), row({10.0, 36.0, 46.0, 56.0, 56.0, 46.0, 36.0, 10.0, 9.0, 9.0}), TX(5033), TX(4778), Value(1.2)}; invoke(t84766, NM(242), SITE(55213), t84767, uint32_t(5)); }); });
Value top2_40327 = f5697(Value(240.0), U2_39121); double every_40328 = (less(top2_40327, Value(180.0), 1) ? 40.0 : 20.0);
{ double k_40329 = 0.0;
for (; ({ double t84769 = k_40329; (t84769 <= (num(top2_40327) / 2.0)); }); (k_40329 = (k_40329 + 1.0))) {
if (truthy(Jmod(k_40329, 5.0))) {
{
Value a2_40330 = ({ const Value t84770[] = {Value(((-110.0) + ((440.0 * k_40329) / num(top2_40327))))}; call(clk2_39110, undefined, t84770, uint32_t(1)); }); double c2_40331 = std::cos(num(a2_40330)); double s2_40332 = std::sin(num(a2_40330));
(void)({ const Value t84771 = p_40322; ({ const Value t84772[] = {TX(5360), Value(0.7), Value(((-62.0) + (c2_40331 * 57.0))), Value((14.0 + (s2_40332 * 57.0))), Value(((-62.0) + (c2_40331 * 53.0))), Value((14.0 + (s2_40332 * 53.0)))}; invoke(t84771, NM(195), SITE(55214), t84772, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t84773[] = {p_40322, Value((-62.0)), Value(14.0), Value(57.0), Value(240.0), made(SHAPE(1056), {Value((-110.0)), Value(110.0), Value(6.4), st4_40326, Value(every_40328), listed({Value(0.15), Value(0.09)}), listed({Value(2.2), Value(1.6)}), Value(0.7), Value(0.36)})}; call(figured_39138, undefined, t84773, uint32_t(6)); });
(void)({ const Value t84774 = p_40322; ({ const Value t84775[] = {get(U2_39121, NM(86), SITE(55215)), Value((-62.0)), Value((-7.0)), Value(6.4), W6_40325}; invoke(t84774, NM(565), SITE(55216), t84775, uint32_t(5)); }); });
{ double r_40333 = 0.0;
for (; ({ double t84777 = r_40333; less(Value(t84777), get(S37_40323, NM(252), SITE(55217)), 2); }); (void)(r_40333 = (r_40333 + 100.0))) {
if (truthy(Jmod(r_40333, 500.0))) {
{
Value a2_40334 = ({ const Value t84778 = p_40322; ({ const Value t84779[] = {S37_40323, Value(r_40333)}; invoke(t84778, NM(1353), SITE(55218), t84779, uint32_t(2)); }); }); double c2_40335 = std::cos(num(a2_40334)); double s2_40336 = std::sin(num(a2_40334));
(void)({ const Value t84780 = p_40322; ({ const Value t84781[] = {TX(5360), Value(0.7), Value((62.0 + (c2_40335 * 57.0))), Value((14.0 + (s2_40336 * 57.0))), Value((62.0 + (c2_40335 * 53.0))), Value((14.0 + (s2_40336 * 53.0)))}; invoke(t84780, NM(195), SITE(55219), t84781, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t84782 = p_40322; ({ const Value t84783[] = {S37_40323, Value(57.0), made(SHAPE(1023), {listed({Value(8.5), Value(5.2), Value(0.0)}), listed({Value(2.2), Value(1.6), Value(0.0)}), listed({W6_40325, W6_40325, W6_40325})})}; invoke(t84782, NM(2431), SITE(55220), t84783, uint32_t(3)); }); });
(void)({ const Value t84784 = p_40322; ({ const Value t84785[] = {S37_40323, get(S37_40323, NM(1067), SITE(55221)), get(S37_40323, NM(252), SITE(55222)), Value(47.6), Value(2.2), TX(5361)}; invoke(t84784, NM(869), SITE(55223), t84785, uint32_t(6)); }); });
(void)({ const Value t84786 = p_40322; ({ const Value t84787[] = {S37_40323, Value(40.0), Value(8.4), W6_40325, made(SHAPE(1034), {st4_40326})}; invoke(t84786, NM(2432), SITE(55224), t84787, uint32_t(5)); }); });
(void)({ const Value t84788 = p_40322; ({ const Value t84789[] = {add(add(TX(4794), get(S37_40323, NM(2433), SITE(55225))), TX(4808)), Value(62.0), Value((-7.0)), Value(6.0), W6_40325, made(SHAPE(1024), {Value(46.0)})}; invoke(t84788, NM(565), SITE(55226), t84789, uint32_t(6)); }); });
(void)({ const Value t84790 = get(self, NM(1121), SITE(55227)); ({ const Value t84791[] = {Value(function(w5865, "", 2, {clk2_39110, p_40322, W6_40325, st4_40326}, 2))}; invoke(t84790, NM(12), SITE(55228), t84791, uint32_t(1)); }); });
return undefined;
}
// A 5050
Value w5915(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_40672 = c[0]; Value v_40673 = c[1]; 
(void)(v_40673 = ({ const Value t85385[] = {v_40673, Value(((-num(get(S37_40672, NM(252), SITE(55610)))) * 0.012)), Value((num(get(S37_40672, NM(252), SITE(55611))) * 1.012))}; call(G.clamp3_167, undefined, t85385, uint32_t(3)); }));
if (truthy(get(S37_40672, NM(411), SITE(55612)))) {
{
Value b_40674 = get(S37_40672, NM(411), SITE(55613));
{ double i_40675 = 1.0;
for (; ({ double t85387 = i_40675; less(Value(t85387), lengthOf(b_40674, SITE(55614)), 0); }); (i_40675 = (i_40675 + 1.0))) {
if ((({ Value t85388 = v_40673; less(t85388, element(element(b_40674, i_40675), 0.0), 2); }) || ({ double t85389 = i_40675; (t85389 == (num(lengthOf(b_40674, SITE(55615))) - 1.0)); }))) {
return ({ const Value t85390[] = {({ Value t85396 = element(element(b_40674, (i_40675 - 1.0)), 1.0); add(t85396, Value(({ double t85395 = ({ double t85393 = ({ Value t85391 = element(element(b_40674, i_40675), 1.0); (num(t85391) - num(element(element(b_40674, (i_40675 - 1.0)), 1.0))); }); (t85393 * ({ Value t85392 = v_40673; (num(t85392) - num(element(element(b_40674, (i_40675 - 1.0)), 0.0))); })); }); (t85395 / ({ Value t85394 = element(element(b_40674, i_40675), 0.0); (num(t85394) - num(element(element(b_40674, (i_40675 - 1.0)), 0.0))); })); }))); })}; call(G.clk_168, undefined, t85390, uint32_t(1)); });
}
} }
}
}
return ({ const Value t85397[] = {({ Value t85401 = get(S37_40672, NM(2426), SITE(55616)); add(t85401, Value(({ double t85400 = ({ double t85399 = ({ Value t85398 = get(S37_40672, NM(2427), SITE(55617)); (num(t85398) - num(get(S37_40672, NM(2426), SITE(55618)))); }); (t85399 * num(v_40673)); }); (t85400 / num(get(S37_40672, NM(252), SITE(55619)))); }))); })}; call(G.clk_168, undefined, t85397, uint32_t(1)); });
}
// back 5582
Value w5964(const Call& c) { Globals& G = *now_; (void)c;     Value p_40948 = c[0]; Value S37_40949 = c[1]; 
(void)({ const Value t86226 = p_40948; ({ const Value t86227[] = {row({-135.0, 40.0, -124.0, -16.0, -78.0, -40.0, -46.0, -99.0, 46.0, -99.0, 78.0, -40.0, 124.0, -16.0, 135.0, 40.0, 108.0, 99.0, -108.0, 99.0}), row({30.0, 36.0, 20.0, 60.0, 60.0, 20.0, 36.0, 30.0, 40.0, 40.0}), TX(5554), TX(5555), Value(1.4)}; invoke(t86226, NM(242), SITE(56143), t86227, uint32_t(5)); }); });
for (Walk t86228(listed({Value((-1.0)), Value(1.0)})); t86228.next();) { Value m3_40950 = t86228.now();
{
(void)({ const Value t86229 = p_40948; ({ const Value t86230[] = {Value((num(m3_40950) * 84.0)), Value(40.0), Value(50.0), ({ const Value t86231 = p_40948; ({ const Value t86232[] = {Value((num(m3_40950) * 84.0)), Value(40.0), Value(50.0)}; invoke(t86231, NM(1016), SITE(56144), t86232, uint32_t(3)); }); })}; invoke(t86229, NM(207), SITE(56145), t86230, uint32_t(4)); }); });
(void)({ const Value t86233 = p_40948; ({ const Value t86234[] = {Value((num(m3_40950) * 84.0)), Value(40.0), Value(46.0), TX(5556)}; invoke(t86233, NM(207), SITE(56146), t86234, uint32_t(4)); }); });
{ double i_40951 = 0.0;
for (; (i_40951 <= 8.0); (i_40951 = (i_40951 + 1.0))) {
{
Value a2_40952 = ({ const Value t86236[] = {Value((less(m3_40950, Value(0.0), 1) ? (28.0 + (i_40951 * 16.5)) : (332.0 - (i_40951 * 16.5))))}; call(G.clk_168, undefined, t86236, uint32_t(1)); }); double c2_40953 = std::cos(num(a2_40952)); double s2_40954 = std::sin(num(a2_40952));
(void)({ const Value t86237 = p_40948; ({ const Value t86238[] = {TX(5236), Value((truthy(Jmod(i_40951, 2.0)) ? 1.2 : 2.6)), Value(((num(m3_40950) * 84.0) + (c2_40953 * 43.0))), Value((40.0 + (s2_40954 * 43.0))), Value(({ double t86239 = (num(m3_40950) * 84.0); (t86239 + (c2_40953 * (truthy(Jmod(i_40951, 2.0)) ? 38.0 : 35.0))); })), Value((40.0 + (s2_40954 * (truthy(Jmod(i_40951, 2.0)) ? 38.0 : 35.0))))}; invoke(t86237, NM(195), SITE(56147), t86238, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t86240 = p_40948; ({ const Value t86241[] = {Value(0.0), Value((-8.0)), Value(91.0), ({ const Value t86242 = p_40948; ({ const Value t86243[] = {Value(0.0), Value((-8.0)), Value(91.0)}; invoke(t86242, NM(1016), SITE(56148), t86243, uint32_t(3)); }); })}; invoke(t86240, NM(207), SITE(56149), t86241, uint32_t(4)); }); });
(void)({ const Value t86244 = p_40948; ({ const Value t86245[] = {Value(0.0), Value((-8.0)), Value(85.0), TX(5557)}; invoke(t86244, NM(207), SITE(56150), t86245, uint32_t(4)); }); });
(void)({ const Value t86246 = p_40948; ({ const Value t86247[] = {Value(0.0), Value((-8.0)), Value(84.0), TX(5558), TX(5556)}; invoke(t86246, NM(650), SITE(56151), t86247, uint32_t(5)); }); });
(void)({ const Value t86248 = p_40948; ({ const Value t86249[] = {S37_40949, get(S37_40949, NM(1067), SITE(56152)), get(S37_40949, NM(252), SITE(56153)), Value(80.0), Value(6.0), TX(5559)}; invoke(t86248, NM(869), SITE(56154), t86249, uint32_t(6)); }); });
(void)({ const Value t86250 = p_40948; ({ const Value t86251[] = {S37_40949, Value(83.0), made(SHAPE(1023), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(3.2), Value(1.8), Value(1.1)}), listed({TX(5560), TX(5560), TX(5561)})})}; invoke(t86250, NM(2431), SITE(56155), t86251, uint32_t(3)); }); });
(void)({ const Value t86252 = p_40948; ({ const Value t86253[] = {S37_40949, Value(58.0), Value(15.0), TX(5560), made(SHAPE(1021), {({ Obj* t86254 = object(3); copyInto(t86254, G.SANS_189); t86254->put(NM(93), Value(0.16)); t86254->put(NM(2423), Value(0.14)); Value{t86254}; }), TX(4849)})}; invoke(t86252, NM(2432), SITE(56156), t86253, uint32_t(5)); }); });
(void)({ const Value t86255 = p_40948; ({ const Value t86256[] = {add(add(TX(5514), get(S37_40949, NM(2433), SITE(56157))), TX(4702)), Value(0.0), Value(22.0), Value(8.0), TX(5562), made(SHAPE(956), {Value(1.0)})}; invoke(t86255, NM(565), SITE(56158), t86256, uint32_t(6)); }); });
(void)({ const Value t86257 = p_40948; ({ const Value t86258[] = {Value((-29.0)), Value(42.0), Value(60.0), Value(27.0), Value(3.0), TX(5563), TX(5564)}; invoke(t86257, NM(204), SITE(56159), t86258, uint32_t(7)); }); });
return undefined;
}
// up 5809
Value w5978(const Call& c) { (void)c;     Value f3_41033 = c[0]; 
return Value((22.0 * (1.0 - Jmin(1.0, (num(f3_41033) * 1.5)))));
}
// pos 6122
Value w6002(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_41161 = c[0]; Value r_41162 = c[1]; 
Value f3_41163 = ({ const Value t87034[] = {Value((num(r_41162) / num(get(S37_41161, NM(252), SITE(56648)))))}; call(G.clamp3_167, undefined, t87034, uint32_t(1)); }); const Value t87037 = listOf(({ const Value t87035 = self; ({ const Value t87036[] = {f3_41163, Value(1.0)}; invoke(t87035, NM(6), SITE(56649), t87036, uint32_t(2)); }); })); Value a2_41164 = element(t87037, 0.0); Value b_41165 = element(t87037, 1.0);
return (less(f3_41163, Value(0.34), 0) ? listed({add(a2_41164, Value(6.0)), add(b_41165, Value(4.0)), Value(0.98), Value(0.2)}) : listed({add(a2_41164, Value(3.0)), ({ Value t87038 = add(b_41165, Value(8.0)); add(t87038, Value((num(f3_41163) * 20.0))); }), Value(0.5), Value(0.86)}));
}
// function 7672
Value w6139(const Call& c) { (void)c;   const Value l_41786 = c.fn->held_()[0];  Value c2_41787 = c[0]; 
(void)({ const Value t88779 = c2_41787; invoke(t88779, NM(132), SITE(57937), nullptr, uint32_t(0)); });
for (Walk t88780(l_41786); t88780.next();) { Value p_41788 = t88780.now();
(void)({ const Value t88781 = p_41788; ({ const Value t88782[] = {Value(function(w6140, "", 2, {c2_41787}, 2))}; invoke(t88781, NM(12), SITE(57938), t88782, uint32_t(1)); }); });
}
return undefined;
}
// function 9002
Value w6203(const Call& c) { (void)c;   const Value b_42019 = c.fn->held_()[0];  Value q2_42029 = c[0]; 
return ({ Value t89104 = get(b_42019, NM(81), SITE(58185)); add(t89104, Value((num(q2_42029) * num(get(b_42019, NM(314), SITE(58186)))))); });
}
// pane 9378
Value w6231(const Call& c) { Globals& G = *now_; (void)c;     Value K_42138 = c[0]; Value h4_42139 = c[1]; 
return ({ const Value t89310 = K_42138; ({ const Value t89311[] = {({ const Value t89312 = K_42138; ({ const Value t89313[] = {({ const Value t89314 = K_42138; ({ const Value t89315[] = {({ const Value t89316 = get(K_42138, NM(190), SITE(58364)); ({ const Value t89317[] = {listed({Value(64.0), Value(78.0), Value(88.0)})}; invoke(t89316, NM(229), SITE(58365), t89317, uint32_t(1)); }); }), get(get(K_42138, NM(190), SITE(58366)), NM(62), SITE(58367)), Value(0.3)}; invoke(t89314, NM(189), SITE(58368), t89315, uint32_t(3)); }); }), G.WARM4_330, Value((0.92 * num(({ const Value t89318 = get(K_42138, NM(190), SITE(58369)); ({ const Value t89319[] = {h4_42139, Value(Jmod((num(h4_42139) * 7.31), 1.0))}; invoke(t89318, NM(231), SITE(58370), t89319, uint32_t(2)); }); }))))}; invoke(t89312, NM(189), SITE(58371), t89313, uint32_t(3)); }); })}; invoke(t89310, NM(188), SITE(58372), t89311, uint32_t(1)); }); });
}
// frisian 9597
Value w6241(const Call& c) { Globals& G = *now_; (void)c;     Value K_42276 = c[0]; Value i_42277 = c[1]; Value T4_42278 = c[2]; 
const Value t89761 = T4_42278; needObject(t89761); Value r_42279 = get(t89761, NM(97), SITE(58649)); Value m3_42280 = get(T4_42278, NM(191), SITE(58650)); Value P14_42281 = ({ const Value t89762[] = {K_42276, get(T4_42278, NM(76), SITE(58651)), add(get(T4_42278, NM(33), SITE(58652)), Value(1.0)), m3_42280, get(T4_42278, NM(195), SITE(58653)), Value((less(({ const Value t89763[] = {Value(1.0)}; call(r_42279, undefined, t89763, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen_333, undefined, t89762, uint32_t(6)); }); Value brick2_42282 = ({ const Value t89764 = T4_42278; ({ const Value t89765[] = {(less(({ const Value t89766[] = {Value(2.0)}; call(r_42279, undefined, t89766, uint32_t(1)); }), Value(0.6), 0) ? listed({Value(130.0), Value(78.0), Value(64.0)}) : listed({Value(212.0), Value(206.0), Value(194.0)}))}; invoke(t89764, NM(197), SITE(58654), t89765, uint32_t(1)); }); }); Value reed3_42283 = (less(get(K_42276, NM(300), SITE(58657)), Value(0.4), 1) ? ({ const Value t89767 = T4_42278; ({ const Value t89768[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; invoke(t89767, NM(197), SITE(58655), t89768, uint32_t(1)); }); }) : ({ const Value t89769 = T4_42278; ({ const Value t89770[] = {listed({Value(122.0), Value(112.0), Value(92.0)})}; invoke(t89769, NM(197), SITE(58656), t89770, uint32_t(1)); }); })); double w_42284 = 19.0;
(void)({ Value t89772 = get(K_42276, NM(99), SITE(58658)); ({ const double t89771 = (less(m3_42280, Value(2.5), 1) ? 1.0 : 0.8); set(t89772, NM(135), Value(t89771), SITE(58659)); t89771; }); });
(void)({ const Value t89773 = P14_42281; ({ const Value t89774[] = {Value(0.0), Value((-0.3)), Value(w_42284), Value(3.0), brick2_42282}; invoke(t89773, NM(204), SITE(58660), t89774, uint32_t(5)); }); });
(void)({ const Value t89775[] = {K_42276, P14_42281, Value(0.0), Value(w_42284), Value(2.5), Value(8.6), Value(2.6), reed3_42283, Value(0.0)}; call(G.longRoof_335, undefined, t89775, uint32_t(9)); });
(void)({ const Value t89776 = P14_42281; ({ const Value t89777[] = {listed({listed({Value(7.0), Value(2.6)}), listed({Value(7.0), Value(5.0)}), listed({Value(9.3), Value(8.0)}), listed({Value(11.6), Value(5.0)}), listed({Value(11.6), Value(2.6)})}), brick2_42282}; invoke(t89776, NM(203), SITE(58661), t89777, uint32_t(2)); }); });
(void)({ const Value t89778 = P14_42281; ({ const Value t89779[] = {listed({listed({Value(6.4), Value(4.6)}), listed({Value(9.3), Value(8.6)}), listed({Value(12.2), Value(4.6)}), listed({Value(11.6), Value(4.5)}), listed({Value(9.3), Value(7.7)}), listed({Value(7.0), Value(4.5)})}), reed3_42283}; invoke(t89778, NM(203), SITE(58662), t89779, uint32_t(2)); }); });
if (less(m3_42280, Value(0.9), 1)) {
{
(void)({ const Value t89780 = P14_42281; ({ const Value t89781[] = {Value(8.7), Value(0.0), Value(1.2), Value(2.2), ({ const Value t89782 = T4_42278; ({ const Value t89783[] = {listed({Value(52.0), Value(96.0), Value(92.0)})}; invoke(t89782, NM(197), SITE(58663), t89783, uint32_t(1)); }); })}; invoke(t89780, NM(204), SITE(58664), t89781, uint32_t(5)); }); });
for (Walk t89784(listed({Value(1.4), Value(4.2), Value(13.0), Value(15.8)})); t89784.next();) { Value a2_42285 = t89784.now();
(void)({ const Value t89785 = P14_42281; ({ const Value t89786[] = {a2_42285, Value(0.9), Value(1.4), Value(1.2), ({ const Value t89787[] = {K_42276, ({ const Value t89788[] = {Value(double(i32((num(a2_42285) * 9.0)) | i32(0.0)))}; call(r_42279, undefined, t89788, uint32_t(1)); })}; call(G.pane_334, undefined, t89787, uint32_t(2)); })}; invoke(t89785, NM(204), SITE(58665), t89786, uint32_t(5)); }); });
}
(void)({ const Value t89789 = P14_42281; ({ const Value t89790[] = {Value(8.8), Value(4.7), Value(1.0), Value(1.1), ({ const Value t89791[] = {K_42276, ({ const Value t89792[] = {Value(40.0)}; call(r_42279, undefined, t89792, uint32_t(1)); })}; call(G.pane_334, undefined, t89791, uint32_t(2)); })}; invoke(t89789, NM(204), SITE(58666), t89790, uint32_t(5)); }); });
}
}
(void)({ const Value t89793 = P14_42281; ({ const Value t89794[] = {Value(3.4), Value(8.2), Value(1.0), Value(1.6), brick2_42282}; invoke(t89793, NM(204), SITE(58667), t89794, uint32_t(5)); }); });
if (less(({ const Value t89795[] = {Value(6.0)}; call(r_42279, undefined, t89795, uint32_t(1)); }), Value(0.8), 0)) {
{
const Value t89796 = K_42276; needObject(t89796); Value c2_42286 = get(t89796, NM(99), SITE(58668));
(void)({ const Value t89801 = ({ const Value t89797 = T4_42278; ({ const Value t89798[] = {({ const Value t89799 = K_42276; ({ const Value t89800[] = {listed({Value(70.0), Value(92.0), Value(58.0)}), Value(0.45)}; invoke(t89799, NM(245), SITE(58669), t89800, uint32_t(2)); }); })}; invoke(t89797, NM(197), SITE(58670), t89798, uint32_t(1)); }); }); set(c2_42286, NM(49), t89801, SITE(58671)); t89801; });
(void)({ const Value t89802 = c2_42286; invoke(t89802, NM(132), SITE(58672), nullptr, uint32_t(0)); });
{ double e_42287 = 0.0;
for (; (e_42287 < 6.0); (e_42287 = (e_42287 + 1.0))) {
(void)({ const Value t89804 = c2_42286; ({ const Value t89805[] = {({ const Value t89806 = P14_42281; ({ const Value t89807[] = {Value(((-3.0) - (e_42287 * 2.3)))}; invoke(t89806, NM(76), SITE(58673), t89807, uint32_t(1)); }); }), ({ const Value t89808 = P14_42281; ({ const Value t89809[] = {add(Value(1.6), ({ const Value t89810[] = {Value((20.0 + e_42287))}; call(r_42279, undefined, t89810, uint32_t(1)); }))}; invoke(t89808, NM(198), SITE(58674), t89809, uint32_t(1)); }); }), Value((num(add(Value(1.5), ({ const Value t89811[] = {Value((30.0 + e_42287))}; call(r_42279, undefined, t89811, uint32_t(1)); }))) * num(m3_42280))), Value(0.0), Value(G.TAU9_328)}; invoke(t89804, NM(146), SITE(58675), t89805, uint32_t(5)); }); });
} }
(void)({ const Value t89812 = c2_42286; invoke(t89812, NM(134), SITE(58676), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// draw 10165
Value w6295(const Call& c) { Globals& G = *now_; (void)c;     Value P14_42594 = c[0]; Value r_42595 = c[1]; Value s2_42596 = c[2]; 
(void)({ const Value t90541 = P14_42594; ({ const Value t90542[] = {Value(16.0), Value((-2.0)), Value(30.0), Value(15.0), G.SAND_349}; invoke(t90541, NM(204), SITE(59124), t90542, uint32_t(5)); }); });
(void)({ const Value t90543 = P14_42594; ({ const Value t90544[] = {listed({listed({Value(15.0), Value(12.7)}), listed({Value(16.0), Value(21.0)}), listed({Value(45.0), Value(21.0)}), listed({Value(47.0), Value(12.7)})}), ({ const Value t90545 = P14_42594; ({ const Value t90546[] = {G.SLATE2_355}; invoke(t90545, NM(209), SITE(59125), t90546, uint32_t(1)); }); })}; invoke(t90543, NM(203), SITE(59126), t90544, uint32_t(2)); }); });
(void)({ const Value t90547[] = {P14_42594, Value(20.0), Value(6.0), Value(5.0), Value(5.0), Value(1.5), Value(4.0), s2_42596}; call(G.win_359, undefined, t90547, uint32_t(8)); });
(void)({ const Value t90548[] = {P14_42594, Value(42.0), Value(8.0), Value(9.0), G.SAND_349, G.SLATE2_355, add(s2_42596, Value(1.0))}; call(G.apse_362, undefined, t90548, uint32_t(7)); });
(void)({ const Value t90549 = P14_42594; ({ const Value t90550[] = {Value(0.0), Value((-2.0)), Value(17.0), Value(33.0), G.SAND_349}; invoke(t90549, NM(204), SITE(59127), t90550, uint32_t(5)); }); });
for (Walk t90551(listed({Value(12.0), Value(21.0)})); t90551.next();) { Value b_42597 = t90551.now();
(void)({ const Value t90552 = P14_42594; ({ const Value t90553[] = {listed({listed({listed({Value(0.0), b_42597}), listed({Value(17.0), b_42597})})}), listed({Value(212.0), Value(188.0), Value(154.0)}), Value(Jmax(1.0, (0.35 * num(get(P14_42594, NM(191), SITE(59128))))))}; invoke(t90552, NM(205), SITE(59129), t90553, uint32_t(3)); }); });
}
(void)({ const Value t90554 = P14_42594; ({ const Value t90555[] = {Value(2.4), Value(23.0), Value(4.0), Value(1.0), Value(3.4), Value(0.0), Value(1.8), Value(4.4), s2_42596, made(SHAPE(405), {Value(1.0), Value(0.2)})}; invoke(t90554, NM(214), SITE(59130), t90555, uint32_t(10)); }); });
(void)({ const Value t90556 = P14_42594; ({ const Value t90557[] = {Value(4.0), Value(14.0), Value(3.0), Value(1.0), Value(3.8), Value(0.0), Value(1.4), Value(3.4), add(s2_42596, Value(2.0)), made(SHAPE(405), {Value(1.0), Value(0.2)})}; invoke(t90556, NM(214), SITE(59131), t90557, uint32_t(10)); }); });
(void)({ const Value t90558 = P14_42594; ({ const Value t90559[] = {Value(6.6), Value(0.0), Value(3.8), Value(5.6), listed({Value(80.0), Value(60.0), Value(46.0)})}; invoke(t90558, NM(204), SITE(59132), t90559, uint32_t(5)); }); });
(void)({ const Value t90560 = P14_42594; ({ const Value t90561[] = {listed({listed({Value((-0.5)), Value(30.7)}), listed({Value(3.4), Value(37.5)}), listed({Value(13.6), Value(37.5)}), listed({Value(17.5), Value(30.7)})}), ({ const Value t90562 = P14_42594; ({ const Value t90563[] = {G.SLATE2_355}; invoke(t90562, NM(209), SITE(59133), t90563, uint32_t(1)); }); })}; invoke(t90560, NM(203), SITE(59134), t90561, uint32_t(2)); }); });
(void)({ const Value t90564 = P14_42594; ({ const Value t90565[] = {Value(6.8), Value(37.0), Value(3.4), Value(4.0), G.SAND_349}; invoke(t90564, NM(204), SITE(59135), t90565, uint32_t(5)); }); });
(void)({ const Value t90566[] = {P14_42594, Value(6.8), Value(40.8), Value(3.4), Value(6.0), G.SLATE2_355, Value(0.3)}; call(G.tri_358, undefined, t90566, uint32_t(7)); });
(void)({ const Value t90567[] = {P14_42594, Value(8.5), Value(46.6)}; call(G.cross_360, undefined, t90567, uint32_t(3)); });
return undefined;
}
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
// regions 10871
Value w6359(const Call& c) { Globals& G = *now_; (void)c;     Value town2_42993 = c[0]; 
return made(SHAPE(1118), {made(SHAPE(1119), {TX(5991), Value(true), Value((G.LEVEL_378 + 4.6)), Value(2600.0), Value(1.6), listed({Value(340.0), Value(460.0)}), Value(1.4), Value(4.0), Value(55.0), Value(26.0), listed({Value(420.0), Value(2200.0)}), Value(0.34), Value(9.0), Value(3.0), listed({TX(4)}), Value(70.0), Value(18.0), TX(97), Value((G.LEVEL_378 + 4.3)), Value((-0.05)), Value(true), Value(false), made(SHAPE(961), {Value(G.LEVEL_378)}), G.bank_382, Value(1.7), listed({Value(92.0), Value(98.0), Value(80.0)}), listed({listed({TX(5992), Value(3.0)}), listed({TX(5993), Value(2.0)}), listed({TX(5994), Value(1.6)}), listed({TX(5995), Value(1.4)}), listed({TX(1680), Value(1.0)})}), Value(array()), listed({listed({TX(5996), Value(242.0), Value(246.0)}), listed({TX(5997), Value(130.0), Value(165.0)}), listed({TX(5998), Value(79.0), Value(80.0)}), listed({TX(5999), Value(120.0), Value(150.0)}), listed({TX(5997), Value(140.0), Value(170.0)}), listed({TX(5996), Value(242.0), Value(246.0)}), listed({TX(5998), Value(79.0), Value(80.0)}), listed({TX(6000), Value(125.0), Value(155.0)})}), listed({Value(2100.0), Value(2500.0)}), Value(620.0), Value(700.0), listed({Value(62.0), Value(262.0)}), listed({Value(96.0), Value(102.0), Value(72.0)}), listed({listed({Value(104.0), Value(110.0), Value(74.0)})}), Value(0.0), listed({Value(118.0), Value(110.0), Value(98.0)}), listed({Value(0.01), Value(60.0)}), G.shape2_383, Value(0.0), Value(0.0), Value(0.0), Value(function(w6360, "species", 1, {}, 2)), listed({Value(128.0), Value(136.0), Value(80.0)}), listed({listed({TX(6001), Value(4.0), Value(0.0), Value(0.0), Value(false), G.day_400}), listed({TX(1666), Value(3.0), Value(0.0), Value(0.0), Value(false), G.day_400}), listed({TX(1669), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(603), Value(2.4), Value(0.0), Value(0.0), Value(false), G.day_400}), listed({TX(6002), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(1664), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(6003), Value(1.4), Value(0.0), Value(0.0), Value(false), G.day_400}), listed({TX(2365), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6004), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6005), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6006), Value(2.0), Value(0.0), Value(0.0)})}), listed({listed({TX(1050), Value(1.0), Value(0.0), Value(0.0), Value(false), G.warm_401}), listed({TX(6007), Value(2.0), Value(0.0), Value(0.0), Value(false), G.day_400}), listed({TX(2069), Value(1.0), Value(0.0), Value(0.0), Value(false), G.warm_401}), listed({TX(6008), Value(1.0), Value(0.0), Value(0.0), Value(false), G.warm_401})})}), ({ const Value t91573[] = {made(SHAPE(1120), {TX(6009), Value(true), Value(0.05), Value(620.0), Value(560.0), listed({Value(420.0), Value(640.0)}), Value(6.0), Value(1.8), Value(11.0), listed({listed({TX(103), Value(150.0), Value(154.0), Value(1.0)}), listed({TX(6010), Value(62.0), Value(64.0), Value(1.0)}), listed({TX(5970), Value(100.0), Value(106.0), Value(1.0)}), listed({TX(6011), Value(62.0), Value(64.0), Value(1.0)}), listed({TX(5969), Value(128.0), Value(136.0), Value(1.0)}), listed({TX(6010), Value(62.0), Value(64.0), Value(1.0)})}), listed({Value(98.0), Value(100.0), Value(86.0)}), Value(0.6), Value(0.3), listed({listed({TX(1648), Value(7.0), Value(53.0), Value(53.4)}), listed({TX(6002), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(6005), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6004), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(1664), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(6006), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(2365), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6003), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6012), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6013), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(6007), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6014), Value(1.0), Value(0.0), Value(0.0)})}), listed({listed({TX(6008), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(1050), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1981), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(2069), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(686), Value(1.0), Value(0.0), Value(0.0)})})})}; call(town2_42993, undefined, t91573, uint32_t(1)); })});
}
// chimney 12797
Value w6478(const Call& c) { (void)c;     Value P14_43798 = c[0]; Value a2_43799 = c[1]; Value h4_43800 = c[2]; Value w_43801 = c[3]; Value t94031 = c[4]; if (t94031.undef()) t94031 = listed({Value(184.0), Value(66.0), Value(56.0)}); Value bands_43802 = t94031; 
(void)({ const Value t94032 = P14_43798; ({ const Value t94033[] = {Value((num(a2_43799) - (num(w_43801) / 2.0))), Value(0.0), w_43801, h4_43800, listed({Value(190.0), Value(184.0), Value(174.0)}), Value((num(w_43801) * 0.62))}; invoke(t94032, NM(215), SITE(61636), t94033, uint32_t(6)); }); });
{ double e_43803 = 0.0;
for (; (e_43803 < 3.0); (e_43803 = (e_43803 + 1.0))) {
{
double u_43804 = (0.8 + (e_43803 * 0.072)); double q2_43805 = ((num(w_43801) * (1.0 - (0.38 * u_43804))) / 2.0);
(void)({ const Value t94035 = P14_43798; ({ const Value t94036[] = {Value((num(a2_43799) - q2_43805)), Value((num(h4_43800) * u_43804)), Value((q2_43805 * 2.0)), Value((num(h4_43800) * 0.036)), bands_43802, Value(false)}; invoke(t94035, NM(204), SITE(61637), t94036, uint32_t(6)); }); });
}
} }
(void)({ const Value t94037 = P14_43798; ({ const Value t94038[] = {a2_43799, add(h4_43800, Value(1.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9), Value(0.2)}; invoke(t94037, NM(217), SITE(61638), t94038, uint32_t(6)); }); });
return undefined;
}
// function 13242
Value w6505(const Call& c) { (void)c;     Value e_44074 = c[0]; 
return listed({listed({Value(7.2), add(Value(12.8), e_44074)}), listed({Value(12.8), add(Value(12.8), e_44074)})});
}
// slew 14328
Value w6588(const Call& c) { Globals& G = *now_; (void)c;     Value P14_44755 = c[0]; Value r_44756 = c[1]; Value s2_44757 = c[2]; 
for (Walk t96798(listed({Value((-30.0)), Value(6.0)})); t96798.next();) { Value a2_44758 = t96798.now();
{
double d_44759 = (less(({ const Value t96799[] = {s2_44757, a2_44758}; call(G.hash_29, undefined, t96799, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value q2_44760 = ({ Value t96801 = listed({listed({Value(70.0), Value(110.0), Value(140.0)}), listed({Value(190.0), Value(150.0), Value(60.0)}), listed({Value(90.0), Value(120.0), Value(104.0)})}); element(t96801, double(i32((num(({ const Value t96800[] = {Value(2.0)}; call(r_44756, undefined, t96800, uint32_t(1)); })) * 3.0)) | i32(0.0))); }); double u_44761 = (0.9 + (0.25 * num(({ const Value t96802[] = {s2_44757, a2_44758, Value(1.0)}; call(G.hash_29, undefined, t96802, uint32_t(3)); }))));
(void)({ const Value t96803 = P14_44755; ({ const Value t96804[] = {listed({listed({listed({Value((num(a2_44758) - 4.0)), Value(0.0)}), listed({Value((num(a2_44758) - 2.0)), Value(14.0)})}), listed({listed({add(a2_44758, Value(4.0)), Value(0.0)}), listed({add(a2_44758, Value(2.0)), Value(14.0)})})}), q2_44760, Value(Jmax(1.2, (1.2 * num(get(P14_44755, NM(191), SITE(63261))))))}; invoke(t96803, NM(205), SITE(63262), t96804, uint32_t(3)); }); });
(void)({ const Value t96805 = P14_44755; ({ const Value t96806[] = {Value((num(a2_44758) - 3.6)), Value(14.0), Value(8.0), Value(6.0), q2_44760}; invoke(t96805, NM(204), SITE(63263), t96806, uint32_t(5)); }); });
(void)({ const Value t96807 = P14_44755; ({ const Value t96808[] = {listed({listed({add(a2_44758, Value((d_44759 * 3.0))), Value(19.0)}), listed({add(a2_44758, Value((d_44759 * (3.0 + (30.0 * std::cos(u_44761)))))), Value((19.0 + (34.0 * std::sin(u_44761))))})}), listed({listed({add(a2_44758, Value((d_44759 * 5.0))), Value(17.0)}), listed({add(a2_44758, Value((d_44759 * (3.6 + (30.0 * std::cos(u_44761)))))), Value((18.0 + (34.0 * std::sin(u_44761))))})}), Value(7.0), q2_44760, Value(0.8)}; invoke(t96807, NM(216), SITE(63264), t96808, uint32_t(5)); }); });
(void)({ const Value t96809 = P14_44755; ({ const Value t96810[] = {listed({listed({listed({add(a2_44758, Value((d_44759 * (3.0 + (30.0 * std::cos(u_44761)))))), Value((19.0 + (34.0 * std::sin(u_44761))))}), listed({add(a2_44758, Value((d_44759 * (3.0 + (30.0 * std::cos(u_44761)))))), Value(11.0)})})}), get(P14_44755, NM(196), SITE(63265)), Value(0.8)}; invoke(t96809, NM(205), SITE(63266), t96810, uint32_t(3)); }); });
}
}
(void)({ const Value t96811 = P14_44755; ({ const Value t96812[] = {Value(24.0), Value((-1.0)), Value(46.0), Value(9.0), Value(2.6), listed({Value(168.0), Value(160.0), Value(146.0)}), listed({Value(120.0), Value(122.0), Value(122.0)}), Value(0.0)}; invoke(t96811, NM(123), SITE(63267), t96812, uint32_t(8)); }); });
(void)({ const Value t96813 = P14_44755; ({ const Value t96814[] = {Value(27.0), Value(1.0), Value(7.0), Value(1.0), Value(6.0), Value(0.0), Value(3.4), Value(4.6), s2_44757, made(SHAPE(413), {Value(0.5)})}; invoke(t96813, NM(214), SITE(63268), t96814, uint32_t(10)); }); });
return undefined;
}
// function 18531
Value w6829(const Call& c) { (void)c;   const Value s2_45762 = c.fn->held_()[0];  Value a2_45768 = c[0]; Value b_45769 = c[1]; 
return Value(({ double t99207 = std::fabs((num(get(a2_45768, NM(81), SITE(64896))) - num(s2_45762))); (t99207 - std::fabs((num(get(b_45769, NM(81), SITE(64897))) - num(s2_45762)))); }));
}
// wait 18796
Value w6845(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_45797 = c[0]; 
return Value((3600.0 * num(({ Value t99271 = get(q2_45797, NM(1511), SITE(64978)); add(t99271, Value(({ double t99270 = ({ Value t99268 = get(q2_45797, NM(268), SITE(64979)); (num(t99268) - num(get(q2_45797, NM(1511), SITE(64980)))); }); (t99270 * (-std::log((1.0 - (0.985 * num(({ const Value t99269 = self; invoke(t99269, NM(1274), SITE(64981), nullptr, uint32_t(0)); }))))))); }))); }))));
}
// slip 19188
Value w6895(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46024 = c[0]; Value l_46025 = c[1]; Value secs_46026 = c[2]; Value hurry_46027 = c[3]; 
if (equal(o_46024, get(self, NM(798), SITE(65630)))) {
{
(void)({ const Value t99922 = made(SHAPE(1200), {(less(l_46025, Value(0.0), 0) ? Value(({ double t99921 = G.SELF_628; Jmax(t99921, num(({ const Value t99919 = get(self, NM(798), SITE(65631)); ({ const Value t99920[] = {o_46024}; invoke(t99919, NM(392), SITE(65632), t99920, uint32_t(1)); }); }))); })) : l_46025), hurry_46027}); set(self, NM(2543), t99922, SITE(65633)); t99922; });
return undefined;
}
}
Value T4_46028 = get(self, NM(798), SITE(65634));
if ((((((less(l_46025, Value(0.0), 0) && less(get(o_46024, NM(85), SITE(65635)), Value(0.0), 1)) && less(get(T4_46028, NM(892), SITE(65636)), Value((-0.3)), 0)) && ({ Value t99923 = get(T4_46028, NM(81), SITE(65637)); less(t99923, Value((num(get(o_46024, NM(81), SITE(65638))) - 14.0)), 1); })) && ({ double t99925 = ({ Value t99924 = get(T4_46028, NM(81), SITE(65639)); (num(t99924) - num(get(o_46024, NM(81), SITE(65640)))); }); (t99925 < (40.0 + (num(get(o_46024, NM(141), SITE(65641))) * 4.0))); })) && (std::fabs(num(get(T4_46028, NM(141), SITE(65642)))) < 9.0))) {
(void)(l_46025 = Value(0.0));
}
if (((less(l_46025, Value(0.0), 0) && less(get(o_46024, NM(2544), SITE(65643)), Value(0.0), 1)) && ({ Value t99926 = get(o_46024, NM(1900), SITE(65644)); less(t99926, l_46025, 0); }))) {
(void)(l_46025 = get(o_46024, NM(1900), SITE(65645)));
}
(void)({ const Value t99927 = l_46025; set(o_46024, NM(1900), t99927, SITE(65646)); t99927; });
(void)({ const double t99929 = Jmax(num(({ const Value t99928 = get(o_46024, NM(2544), SITE(65647)); truthy(t99928) ? t99928 : Value(0.0); })), num(secs_46026)); set(o_46024, NM(2544), Value(t99929), SITE(65648)); t99929; });
(void)({ const Value t99930 = hurry_46027; set(o_46024, NM(991), t99930, SITE(65649)); t99930; });
return undefined;
}
// z 19650
Value w6935(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46247 = c[0]; 
return ({ const Value t100495 = get(get(self, NM(798), SITE(66280)), NM(32), SITE(66281)); ({ const Value t100496[] = {get(o_46247, NM(81), SITE(66282)), get(o_46247, NM(6), SITE(66283)), get(o_46247, NM(85), SITE(66284))}; invoke(t100495, NM(74), SITE(66285), t100496, uint32_t(3)); }); });
}
// function 19803
Value w6952(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value o_46372 = c.fn->held_()[0]; const Value E2_46377 = c.fn->held_()[1];  Value e_46379 = c[0]; 
return Value((((({ Value t100737 = get(e_46379, NM(524), SITE(66475)); !equal(t100737, get(self, NM(798), SITE(66476))); }) && ({ Value t100738 = get(get(e_46379, NM(524), SITE(66477)), NM(85), SITE(66478)); !equal(t100738, get(o_46372, NM(85), SITE(66479))); })) && ({ Value t100739 = get(get(e_46379, NM(524), SITE(66480)), NM(2546), SITE(66481)); !equal(t100739, ({ 0.0; undefined; })); })) && (less(get(o_46372, NM(85), SITE(66488)), Value(0.0), 1) ? ({ double t100741 = (num(({ Value t100740 = get(e_46379, NM(100), SITE(66482)); add(t100740, get(e_46379, NM(169), SITE(66483))); })) / 2.0); less(Value(t100741), get(E2_46377, NM(523), SITE(66484)), 0); }) : ({ double t100743 = (num(({ Value t100742 = get(e_46379, NM(100), SITE(66485)); add(t100742, get(e_46379, NM(169), SITE(66486))); })) / 2.0); less(Value(t100743), get(E2_46377, NM(523), SITE(66487)), 1); }))));
}
// m3 19809
Value w6954(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value r_46382 = c.fn->held_()[0]; const Value o_46372 = c.fn->held_()[1]; const Value h4_46384 = c.fn->held_()[2];  Value k_46391 = c[0]; 
return made(SHAPE(1214), {Value(({ double t100746 = (num(get(r_46382, NM(74), SITE(66489))) - num(k_46391)); Jmin(t100746, (num(({ const Value t100744 = self; ({ const Value t100745[] = {o_46372}; invoke(t100744, NM(74), SITE(66490), t100745, uint32_t(1)); }); })) - num(h4_46384))); })), Value(({ Value t100749 = add(get(r_46382, NM(74), SITE(66491)), k_46391); Jmax(num(t100749), num(add(({ const Value t100747 = self; ({ const Value t100748[] = {o_46372}; invoke(t100747, NM(74), SITE(66492), t100748, uint32_t(1)); }); }), h4_46384))); }))});
}
// y 19859
Value w6961(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out7_46396 = c[0]; Value t100793 = c[1]; if (t100793.undef()) t100793 = get(get(self, NM(798), SITE(66534)), NM(442), SITE(66535)); Value q2_46397 = t100793; 
return Value(({ Value t100795 = ({ const Value t100794[] = {q2_46397, out7_46396}; call(G.oursAt_41, undefined, t100794, uint32_t(2)); }); (num(t100795) / G.LANE_32); }));
}
// flee 20148
Value w6986(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46546 = c[0]; Value r_46547 = c[1]; Value t_46548 = c[2]; Value why_46549 = c[3]; Value how_46550 = c[4]; 
Value T4_46551 = get(self, NM(798), SITE(66924)); Value S37_46552 = get(self, NM(616), SITE(66925)); bool first3_46553 = ({ Value t101165 = get(o_46546, NM(2546), SITE(66926)); equal(t101165, ({ 0.0; undefined; })); });
if (truthy(get(r_46547, NM(283), SITE(66927)))) {
{
Value q2_46555 = get(r_46547, NM(283), SITE(66928)); Value was_46556 = get(q2_46555, NM(2546), SITE(66929));
(void)({ const Value t101166 = ({ 0.0; undefined; }); set(q2_46555, NM(1900), t101166, SITE(66930)); t101166; });
(void)({ const double t101167 = 0.0; set(q2_46555, NM(2544), Value(t101167), SITE(66931)); t101167; });
(void)({ const Value t101170 = ({ const Value t101168 = S37_46552; ({ const Value t101169[] = {q2_46555, get(r_46547, NM(479), SITE(66932))}; invoke(t101168, NM(1900), SITE(66933), t101169, uint32_t(2)); }); }); set(q2_46555, NM(2546), t101170, SITE(66934)); t101170; });
(void)({ const Value t101171 = get(T4_46551, NM(802), SITE(66935)); ({ const Value t101172[] = {q2_46555, get(q2_46555, NM(2546), SITE(66936)), Value(1.1), Value(true)}; invoke(t101171, NM(1900), SITE(66937), t101172, uint32_t(4)); }); });
if (truthy(({ const bool t101173 = equal(was_46556, ({ 0.0; undefined; })); t101173 ? Value(t101173) : get(r_46547, NM(1204), SITE(66938)); }))) {
{
({ const Value t101174 = get(self, NM(2147), SITE(66939)); const Value t101175 = (truthy(get(r_46547, NM(1204), SITE(66940))) ? TX(6167) : TX(6168)); const Value t101176 = element(t101174, t101175); const double t101177 = (num(t101176) + 1.0); put(t101174, t101175, Value(t101177)); t101177; });
(void)({ const Value t101178 = self; ({ const Value t101179[] = {q2_46555, Value(G.LONG_600), TX(6166), Value(0.15)}; invoke(t101178, NM(1980), SITE(66941), t101179, uint32_t(4)); }); });
}
}
if (truthy(get(r_46547, NM(1204), SITE(66942)))) {
(void)({ const Value t101180 = get(get(r_46547, NM(1204), SITE(66943)), NM(820), SITE(66944)); set(q2_46555, NM(820), t101180, SITE(66945)); t101180; });
}
(void)({ const Value t101181 = add(get(T4_46551, NM(94), SITE(66946)), Value(1.2)); set(q2_46555, NM(2581), t101181, SITE(66947)); t101181; });
(void)({ Value t101183; t101183 = ({ const Value t101184 = self; const Value t101185 = get(t101184, NM(1802), SITE(66948)); if (t101185.none()) goto L101182; ({ const Value t101186[] = {made(SHAPE(1219), {q2_46555, (truthy(get(r_46547, NM(1204), SITE(66949))) ? Value(9.0) : t_46548), ({ const Value t101187 = get(r_46547, NM(1204), SITE(66950)); truthy(t101187) ? t101187 : made(SHAPE(1220), {get(r_46547, NM(479), SITE(66951)), Value(false)}); }), (truthy(get(r_46547, NM(1204), SITE(66952))) ? TX(6167) : TX(6168))})}; call(t101185, t101184, t101186, uint32_t(1)); }); }); L101182: t101183; });
}
}
Value l_46554 = ({ const Value t101188 = S37_46552; ({ const Value t101189[] = {o_46546, get(r_46547, NM(74), SITE(66953))}; invoke(t101188, NM(1900), SITE(66954), t101189, uint32_t(2)); }); });
(void)({ const Value t101190 = ({ 0.0; undefined; }); set(o_46546, NM(1900), t101190, SITE(66955)); t101190; });
(void)({ const double t101191 = 0.0; set(o_46546, NM(2544), Value(t101191), SITE(66956)); t101191; });
(void)({ const Value t101192 = l_46554; set(o_46546, NM(2546), t101192, SITE(66957)); t101192; });
(void)({ const Value t101193 = get(r_46547, NM(820), SITE(66958)); set(o_46546, NM(2582), t101193, SITE(66959)); t101193; });
(void)({ const Value t101194 = (truthy(get(r_46547, NM(1276), SITE(66961))) ? get(r_46547, NM(74), SITE(66960)) : ({ 0.0; undefined; })); set(o_46546, NM(2578), t101194, SITE(66962)); t101194; });
(void)({ const Value t101195 = get(T4_46551, NM(802), SITE(66963)); ({ const Value t101196[] = {o_46546, l_46554, Value(Jmax(0.7, Jmin(3.0, num(add(t_46548, Value(0.5)))))), Value(true)}; invoke(t101195, NM(1900), SITE(66964), t101196, uint32_t(4)); }); });
if ((((!truthy(get(r_46547, NM(820), SITE(66965))) && (std::fabs((num(l_46554) - Jround(num(l_46554)))) < 0.2)) && less(l_46554, Value((-0.2)), 1)) && less(l_46554, Value((num(({ const Value t101197[] = {get(o_46546, NM(524), SITE(66966)), get(o_46546, NM(85), SITE(66967))}; call(G.lanesOf_44, undefined, t101197, uint32_t(2)); })) - 0.5)), 0))) {
{
(void)({ const double t101198 = Jround(num(l_46554)); set(o_46546, NM(493), Value(t101198), SITE(66968)); t101198; });
(void)({ const double t101199 = 0.0; set(o_46546, NM(2561), Value(t101199), SITE(66969)); t101199; });
}
}
(void)({ Value t101201; t101201 = ({ const Value t101202 = self; const Value t101203 = get(t101202, NM(1802), SITE(66970)); if (t101203.none()) goto L101200; ({ const Value t101204[] = {made(SHAPE(1219), {o_46546, t_46548, r_46547, why_46549})}; call(t101203, t101202, t101204, uint32_t(1)); }); }); L101200: t101201; });
if (!first3_46553) {
return undefined;
}
({ const Value t101205 = get(self, NM(2147), SITE(66971)); const Value t101206 = why_46549; const Value t101207 = element(t101205, t101206); const double t101208 = (num(t101207) + 1.0); put(t101205, t101206, Value(t101208)); t101208; });
(void)({ const double t101209 = 1.0; set(self, NM(2078), Value(t101209), SITE(66972)); t101209; });
(void)({ const Value t101210 = why_46549; set(self, NM(1276), t101210, SITE(66973)); t101210; });
if (!equal(how_46550, ({ 0.0; undefined; }))) {
(void)({ const Value t101211 = self; ({ const Value t101212[] = {o_46546, how_46550, TX(6166)}; invoke(t101211, NM(1980), SITE(66974), t101212, uint32_t(3)); }); });
}
return undefined;
}
// sitsip 21702
Value w7078(const Call& c) { Globals& G = *now_; (void)c;     Value t_47108 = c[0]; 
Value u_47109 = ({ const Value t103012[] = {t_47108, Value(5.0), Value(2.4)}; call(G.tog_679, undefined, t103012, uint32_t(3)); });
return made(SHAPE(1240), {Value(0.47), Value(0.03), ({ const Value t103013[] = {listed({Value(0.36), Value((-0.28))}), listed({Value(0.3), Value((-0.1))}), u_47109}; call(G.mid2_680, undefined, t103013, uint32_t(3)); }), listed({Value(0.28), Value((-0.34))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.38), Value(0.0)})}), Value((0.16 * num(u_47109)))});
}
// cuffing 21762
Value w7111(const Call& c) { Globals& G = *now_; (void)c;     Value t_47150 = c[0]; 
return made(SHAPE(566), {listed({Value(0.4), Value(((-0.36) + (0.02 * num(({ const Value t103094[] = {Value((num(t_47150) * 6.0))}; call(G.sin2_668, undefined, t103094, uint32_t(1)); })))))}), listed({Value(0.38), Value((-0.3))}), Value(0.14)});
}
// wai 21787
Value w7133(const Call& c) { Globals& G = *now_; (void)c;     Value t_47167 = c[0]; 
return made(SHAPE(1258), {listed({Value(0.2), Value((-0.08))}), listed({Value(0.19), Value((-0.09))}), Value((0.4 * num(({ const Value t103116[] = {t_47167, Value(3.0), Value(0.6), Value(0.1)}; call(G.tog_679, undefined, t103116, uint32_t(4)); })))), Value((0.1 * num(({ const Value t103117[] = {t_47167, Value(3.0), Value(0.6), Value(0.1)}; call(G.tog_679, undefined, t103117, uint32_t(4)); }))))});
}
// at2 24958
Value w7207(const Call& c) { Globals& G = *now_; (void)c;     Value l_47400 = c[0]; Value x_47401 = c[1]; 
{ double i_47402 = 0.0;
for (; ({ double t103497 = (i_47402 + 1.0); less(Value(t103497), lengthOf(l_47400, SITE(69239)), 0); }); (i_47402 = (i_47402 + 1.0))) {
{
const Value t103498 = listOf(listed({element(l_47400, i_47402), element(l_47400, (i_47402 + 1.0))})); Value a2_47403 = element(t103498, 0.0); Value b_47404 = element(t103498, 1.0);
if (((({ double t103499 = (num(x_47401) - num(element(a2_47403, 0.0))); (t103499 * (num(x_47401) - num(element(b_47404, 0.0)))); }) <= 0.0) && ({ Value t103500 = element(a2_47403, 0.0); !equal(t103500, element(b_47404, 0.0)); }))) {
return ({ const Value t103501[] = {element(a2_47403, 1.0), element(b_47404, 1.0), Value(({ double t103503 = (num(x_47401) - num(element(a2_47403, 0.0))); (t103503 / ({ Value t103502 = element(b_47404, 0.0); (num(t103502) - num(element(a2_47403, 0.0))); })); }))}; call(G.mix_26, undefined, t103501, uint32_t(3)); });
}
}
} }
return Value(0.02);
}
// g 25757
Value w7242(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value H5_47542 = c.fn->held_()[0]; const Value X_47534 = c.fn->held_()[1]; const Value side7_47535 = c.fn->held_()[2];  Value z_47547 = c[0]; 
return Value((num(H5_47542) - num(({ const Value t103763 = self; ({ const Value t103764[] = {X_47534, z_47547, side7_47535}; invoke(t103763, NM(336), SITE(69432), t103764, uint32_t(3)); }); }))));
}
// tarmac 25934
Value w7280(const Call& c) { Globals& G = *now_; (void)c;     Value d_47703 = c[0]; 
return ({ const Value t104094[] = {d_47703, Value(({ double t104097 = G.SIDE2_817; (t104097 * (1.0 - (0.54 * num(({ const Value t104095[] = {({ const Value t104096[] = {d_47703}; call(G.abs4_808, undefined, t104096, uint32_t(1)); }), add(get(G.STOP_527, NM(479), SITE(69643)), Value(6.0)), add(get(G.STOP_527, NM(479), SITE(69644)), Value(40.0))}; call(G.ease_28, undefined, t104095, uint32_t(3)); }))))); }))}; call(G.edge_822, undefined, t104094, uint32_t(2)); });
}
// function 27379
Value w7401(const Call& c) { (void)c;   const Value b_48133 = c.fn->held_()[0];  Value t_48134 = c[0]; 
return Value(f683(b_48133, get(t_48134, NM(204), SITE(71058)), Value(0.05), Value(0.05)));
}
// function 27396
Value w7406(const Call& c) { (void)c;   const Value K_48142 = c.fn->held_()[0]; const Value g_48144 = c.fn->held_()[1]; const Value z_48145 = c.fn->held_()[2]; const double k_48146 = num(c.fn->held_()[3]);   
Value X_48148 = ({ const Value t105683 = K_48142; ({ const Value t105684[] = {get(g_48144, NM(81), SITE(71096)), z_48145}; invoke(t105683, NM(260), SITE(71097), t105684, uint32_t(2)); }); });
(void)({ const Value t105685 = get(K_48142, NM(99), SITE(71098)); invoke(t105685, NM(54), SITE(71099), nullptr, uint32_t(0)); });
(void)({ const Value t105686 = get(K_48142, NM(99), SITE(71100)); ({ const Value t105687[] = {X_48148, Value(0.0)}; invoke(t105686, NM(153), SITE(71101), t105687, uint32_t(2)); }); });
(void)({ const Value t105688 = get(K_48142, NM(99), SITE(71102)); ({ const Value t105689[] = {Value(k_48146), Value(1.0)}; invoke(t105688, NM(128), SITE(71103), t105689, uint32_t(2)); }); });
(void)({ const Value t105690 = get(K_48142, NM(99), SITE(71104)); ({ const Value t105691[] = {Value((-num(X_48148))), Value(0.0)}; invoke(t105690, NM(153), SITE(71105), t105691, uint32_t(2)); }); });
(void)({ const Value t105692 = K_48142; ({ const Value t105693[] = {g_48144, z_48145}; invoke(t105692, NM(1441), SITE(71106), t105693, uint32_t(2)); }); });
(void)({ const Value t105694 = get(K_48142, NM(99), SITE(71107)); invoke(t105694, NM(61), SITE(71108), nullptr, uint32_t(0)); });
return undefined;
}
// function 27826
static Sleeper g7427(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value kind3_48213 = c.fn->held_()[0]; const Value o_48214 = c.fn->held_()[1]; Value S37_48215 = c[0]; 
Value s2_48216 = ({ const Value t105889 = S37_48215; ({ const Value t105890[] = {Value((-1.0)), Value(1.0)}; invoke(t105889, NM(887), SITE(71258), t105890, uint32_t(2)); }); }); Value X_48217 = ({ const Value t105891 = Value(function(w7428, "", 1, {S37_48215}, 2)); ({ const Value t105892[] = {Value(Jmax((-12.0), Jmin(12.0, num(get(S37_48215, NM(0), SITE(71259))))))}; call(t105891, undefined, t105892, uint32_t(1)); }); }); Value y_48218 = ({ const Value t105898 = ({ Value t105894; t105894 = ({ const Value t105895 = get(S37_48215, NM(897), SITE(71260)); const Value t105896 = get(t105895, NM(209), SITE(71261)); if (t105896.none()) goto L105893; ({ const Value t105897[] = {X_48217}; call(t105896, t105895, t105897, uint32_t(1)); }); }); L105893: t105894; }); !t105898.none() ? t105898 : Value(5.45); }); Value b_48219 = ({ const Value t105899 = S37_48215; ({ const Value t105900[] = {kind3_48213, null, made(SHAPE(1298), {Value((num(X_48217) - (num(s2_48216) * 15.0))), Value(14.25), add(y_48218, ({ const Value t105901 = S37_48215; ({ const Value t105902[] = {Value(2.5), Value(6.0)}; invoke(t105901, NM(86), SITE(71262), t105902, uint32_t(2)); }); })), s2_48216, ({ const Value t105903 = get(o_48214, NM(107), SITE(71263)); truthy(t105903) ? t105903 : Value(1.0); }), Value(0.02)})}; invoke(t105899, NM(889), SITE(71264), t105900, uint32_t(3)); }); });
(void)({ const bool t105904 = true; set(S37_48215, NM(263), Value(t105904), SITE(71265)); t105904; });
(void)(co_await Each{({ const Value t105905 = b_48219; ({ const Value t105906[] = {X_48217, y_48218, made(SHAPE(243), {Value(true)})}; invoke(t105905, NM(908), SITE(71266), t105906, uint32_t(3)); }); })});
Value T4_48220 = ({ const Value t105907 = S37_48215; ({ const Value t105908[] = {Value(18.0), Value(55.0)}; invoke(t105907, NM(86), SITE(71267), t105908, uint32_t(2)); }); });
{ double t_48222 = 0.0;
for (; less(Value(t_48222), T4_48220, 0); (void)(t_48222 = (t_48222 + 4.0))) {
{
if ((t_48222 > 13.0)) {
(void)({ const bool t105910 = false; set(S37_48215, NM(263), Value(t105910), SITE(71268)); t105910; });
}
if (truthy(({ const Value t105913 = ({ const Value t105911 = S37_48215; ({ const Value t105912[] = {Value(0.35)}; invoke(t105911, NM(571), SITE(71269), t105912, uint32_t(1)); }); }); !truthy(t105913) ? t105913 : get(o_48214, NM(870), SITE(71270)); }))) {
(void)({ const Value t105914 = S37_48215; ({ const Value t105915[] = {({ const Value t105916 = S37_48215; ({ const Value t105917[] = {get(o_48214, NM(870), SITE(71271))}; invoke(t105916, NM(887), SITE(71272), t105917, uint32_t(1)); }); }), ({ const Value t105918 = get(o_48214, NM(871), SITE(71273)); truthy(t105918) ? t105918 : Value((-16.0)); }), b_48219}; invoke(t105914, NM(870), SITE(71274), t105915, uint32_t(3)); }); });
}
if (truthy(({ const Value t105919 = S37_48215; ({ const Value t105920[] = {Value(0.3)}; invoke(t105919, NM(571), SITE(71275), t105920, uint32_t(1)); }); }))) {
(void)({ const double t105921 = (-num(get(b_48219, NM(85), SITE(71276)))); set(b_48219, NM(85), Value(t105921), SITE(71277)); t105921; });
}
(void)({ const double t105924 = (truthy(({ const Value t105922 = S37_48215; ({ const Value t105923[] = {Value(0.3)}; invoke(t105922, NM(571), SITE(71278), t105923, uint32_t(1)); }); })) ? 0.6 : 0.0); set(b_48219, NM(727), Value(t105924), SITE(71279)); t105924; });
(void)(co_await Each{({ const Value t105925 = S37_48215; ({ const Value t105926[] = {({ const Value t105927 = S37_48215; ({ const Value t105928[] = {Value(2.0), Value(5.0)}; invoke(t105927, NM(86), SITE(71280), t105928, uint32_t(2)); }); })}; invoke(t105925, NM(822), SITE(71281), t105926, uint32_t(1)); }); })});
if (truthy(({ const Value t105929 = get(get(S37_48215, NM(907), SITE(71282)), NM(753), SITE(71283)); truthy(t105929) ? t105929 : Value(less(get(get(S37_48215, NM(907), SITE(71284)), NM(915), SITE(71285)), Value(0.75), 1)); }))) {
break;
}
if (truthy(({ const Value t105930 = S37_48215; ({ const Value t105931[] = {Value(0.06)}; invoke(t105930, NM(571), SITE(71286), t105931, uint32_t(1)); }); }))) {
(void)({ const Value t105932 = S37_48215; ({ const Value t105933[] = {TX(976), get(b_48219, NM(0), SITE(71287)), Value(14.0), Value(60.0), made(SHAPE(184), {Value(0.08)})}; invoke(t105932, NM(901), SITE(71288), t105933, uint32_t(5)); }); });
}
}
} }
(void)({ const double t105934 = 0.0; set(b_48219, NM(727), Value(t105934), SITE(71289)); t105934; });
(void)(co_await Each{({ const Value t105935 = b_48219; ({ const Value t105936[] = {({ Value t105939 = get(b_48219, NM(0), SITE(71290)); add(t105939, Value((num(({ const Value t105937 = S37_48215; ({ const Value t105938[] = {Value((-1.0)), Value(1.0)}; invoke(t105937, NM(887), SITE(71291), t105938, uint32_t(2)); }); })) * 17.0))); }), add(y_48218, ({ const Value t105940 = S37_48215; ({ const Value t105941[] = {Value(3.0), Value(7.0)}; invoke(t105940, NM(86), SITE(71292), t105941, uint32_t(2)); }); })), made(SHAPE(244), {Value(false)})}; invoke(t105935, NM(908), SITE(71293), t105936, uint32_t(3)); }); })});
(void)({ const bool t105942 = true; set(b_48219, NM(896), Value(t105942), SITE(71294)); t105942; });
co_return undefined;
}
Value w7427(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7427(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32529
Value w7531(const Call& c) { (void)c;     Value a2_48510 = c[0]; 
return ({ const Value t107784 = a2_48510; ({ const Value t107785[] = {Value(1.0)}; invoke(t107784, NM(892), SITE(72610), t107785, uint32_t(1)); }); });
}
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
// look 33745
Value w7594(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at11_48715 = c[0]; 
Value X_48716 = (equal(Value(kindOf(at11_48715)), TX(1581)) ? at11_48715 : ({ Value t108777; t108777 = ({ const Value t108778 = at11_48715; if (t108778.none()) goto L108776; get(t108778, NM(0), SITE(73357)); }); L108776: t108777; }));
if ((!equal(X_48716, ({ 0.0; undefined; })) && less(({ const Value t108779[] = {Value((num(X_48716) - num(get(self, NM(0), SITE(73358)))))}; call(G.abs7_975, undefined, t108779, uint32_t(1)); }), Value(0.1), 1))) {
(void)({ const double t108780 = (less(X_48716, get(self, NM(0), SITE(73359)), 0) ? (-1.0) : 1.0); set(self, NM(85), Value(t108780), SITE(73360)); t108780; });
}
return self;
}
// function 34479
Value w7712(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_49083 = c.fn->held_()[0]; const Value P14_49075 = c.fn->held_()[1]; const Value b_49084 = c.fn->held_()[2];  const Value t109941 = c[0]; needObject(t109941); Value e_49085 = get(t109941, NM(204), SITE(74454)); 
double X_49086 = ({ Value t109942 = add(a2_49083, P14_49075); (num(t109942) - num(get(e_49085, NM(0), SITE(74455)))); }); double Y_49087 = ({ double t109943 = (30.0 - num(b_49084)); (t109943 - num(get(e_49085, NM(33), SITE(74456)))); });
return Value((({ Value t109946 = ({ const Value t109944[] = {Value(({ double t109945 = (X_49086 * num(get(e_49085, NM(99), SITE(74457)))); (t109945 + (Y_49087 * num(get(e_49085, NM(81), SITE(74458))))); }))}; call(G.abs7_975, undefined, t109944, uint32_t(1)); }); less(t109946, add(get(e_49085, NM(100), SITE(74459)), Value(0.25)), 0); }) && ({ Value t109949 = ({ const Value t109947[] = {Value(({ double t109948 = (Y_49087 * num(get(e_49085, NM(99), SITE(74460)))); (t109948 - (X_49086 * num(get(e_49085, NM(81), SITE(74461))))); }))}; call(G.abs7_975, undefined, t109947, uint32_t(1)); }); less(t109949, add(get(e_49085, NM(169), SITE(74462)), Value(0.25)), 0); })));
}
// toner 34596
Value w7737(const Call& c) { (void)c;     Value K_49172 = c[0]; Value t110164 = c[1]; if (t110164.undef()) t110164 = Value(0.0); Value k_49173 = t110164; 
return (truthy(get(K_49172, NM(838), SITE(74627))) ? Value(function(w7738, "", 1, {K_49172}, 2)) : Value(function(w7739, "", 1, {K_49172, k_49173}, 2)));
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
// jet 35494
Value w7834(const Call& c) { (void)c;     Value c2_49831 = c[0]; Value x_49832 = c[1]; Value y_49833 = c[2]; Value m3_49834 = c[3]; Value d_49835 = c[4]; Value o_49836 = c[5]; 
double k_49837 = Jmax(num(m3_49834), 0.55);
(void)({ const Value t111488 = c2_49831; invoke(t111488, NM(54), SITE(75470), nullptr, uint32_t(0)); });
(void)({ const Value t111489 = c2_49831; ({ const Value t111490[] = {x_49832, y_49833}; invoke(t111489, NM(153), SITE(75471), t111490, uint32_t(2)); }); });
(void)({ const Value t111491 = c2_49831; ({ const Value t111492[] = {Value((num(d_49835) * k_49837)), Value(k_49837)}; invoke(t111491, NM(128), SITE(75472), t111492, uint32_t(2)); }); });
(void)({ const Value t111495 = ({ const Value t111493 = o_49836; ({ const Value t111494[] = {listed({Value(96.0), Value(104.0), Value(112.0)})}; invoke(t111493, NM(199), SITE(75473), t111494, uint32_t(1)); }); }); set(c2_49831, NM(49), t111495, SITE(75474)); t111495; });
(void)({ const Value t111496 = c2_49831; invoke(t111496, NM(132), SITE(75475), nullptr, uint32_t(0)); });
(void)({ const Value t111497 = c2_49831; ({ const Value t111498[] = {Value(8.0), Value(0.0)}; invoke(t111497, NM(139), SITE(75476), t111498, uint32_t(2)); }); });
(void)({ const Value t111499 = c2_49831; ({ const Value t111500[] = {Value(5.5), Value((-0.6)), Value(4.6), Value((-0.65))}; invoke(t111499, NM(322), SITE(75477), t111500, uint32_t(4)); }); });
(void)({ const Value t111501 = c2_49831; ({ const Value t111502[] = {Value(3.4), Value((-1.5)), Value(1.9), Value((-0.85))}; invoke(t111501, NM(322), SITE(75478), t111502, uint32_t(4)); }); });
(void)({ const Value t111503 = c2_49831; ({ const Value t111504[] = {Value((-3.6)), Value((-0.8))}; invoke(t111503, NM(138), SITE(75479), t111504, uint32_t(2)); }); });
(void)({ const Value t111505 = c2_49831; ({ const Value t111506[] = {Value((-5.9)), Value((-3.1))}; invoke(t111505, NM(138), SITE(75480), t111506, uint32_t(2)); }); });
(void)({ const Value t111507 = c2_49831; ({ const Value t111508[] = {Value((-7.2)), Value((-3.1))}; invoke(t111507, NM(138), SITE(75481), t111508, uint32_t(2)); }); });
(void)({ const Value t111509 = c2_49831; ({ const Value t111510[] = {Value((-6.6)), Value((-0.6))}; invoke(t111509, NM(138), SITE(75482), t111510, uint32_t(2)); }); });
(void)({ const Value t111511 = c2_49831; ({ const Value t111512[] = {Value((-7.4)), Value((-0.5))}; invoke(t111511, NM(138), SITE(75483), t111512, uint32_t(2)); }); });
(void)({ const Value t111513 = c2_49831; ({ const Value t111514[] = {Value((-7.4)), Value(0.4)}; invoke(t111513, NM(138), SITE(75484), t111514, uint32_t(2)); }); });
(void)({ const Value t111515 = c2_49831; ({ const Value t111516[] = {Value((-1.0)), Value(0.9)}; invoke(t111515, NM(138), SITE(75485), t111516, uint32_t(2)); }); });
(void)({ const Value t111517 = c2_49831; ({ const Value t111518[] = {Value(2.6), Value(0.85)}; invoke(t111517, NM(138), SITE(75486), t111518, uint32_t(2)); }); });
(void)({ const Value t111519 = c2_49831; ({ const Value t111520[] = {Value(3.1), Value(0.4)}; invoke(t111519, NM(138), SITE(75487), t111520, uint32_t(2)); }); });
(void)({ const Value t111521 = c2_49831; invoke(t111521, NM(137), SITE(75488), nullptr, uint32_t(0)); });
(void)({ const Value t111522 = c2_49831; invoke(t111522, NM(134), SITE(75489), nullptr, uint32_t(0)); });
(void)({ const Value t111525 = ({ const Value t111523 = o_49836; ({ const Value t111524[] = {listed({Value(52.0), Value(60.0), Value(68.0)})}; invoke(t111523, NM(199), SITE(75490), t111524, uint32_t(1)); }); }); set(c2_49831, NM(49), t111525, SITE(75491)); t111525; });
(void)({ const Value t111526 = c2_49831; invoke(t111526, NM(132), SITE(75492), nullptr, uint32_t(0)); });
(void)({ const Value t111527 = c2_49831; ({ const Value t111528[] = {Value(4.5), Value((-0.68))}; invoke(t111527, NM(139), SITE(75493), t111528, uint32_t(2)); }); });
(void)({ const Value t111529 = c2_49831; ({ const Value t111530[] = {Value(3.4), Value((-1.4)), Value(2.2), Value((-0.9))}; invoke(t111529, NM(322), SITE(75494), t111530, uint32_t(4)); }); });
(void)({ const Value t111531 = c2_49831; invoke(t111531, NM(137), SITE(75495), nullptr, uint32_t(0)); });
(void)({ const Value t111532 = c2_49831; invoke(t111532, NM(134), SITE(75496), nullptr, uint32_t(0)); });
(void)({ const Value t111533 = c2_49831; invoke(t111533, NM(132), SITE(75497), nullptr, uint32_t(0)); });
(void)({ const Value t111534 = c2_49831; ({ const Value t111535[] = {Value(1.4), Value(0.1)}; invoke(t111534, NM(139), SITE(75498), t111535, uint32_t(2)); }); });
(void)({ const Value t111536 = c2_49831; ({ const Value t111537[] = {Value((-3.6)), Value(0.28)}; invoke(t111536, NM(138), SITE(75499), t111537, uint32_t(2)); }); });
(void)({ const Value t111538 = c2_49831; ({ const Value t111539[] = {Value((-3.8)), Value(0.1)}; invoke(t111538, NM(138), SITE(75500), t111539, uint32_t(2)); }); });
(void)({ const Value t111540 = c2_49831; invoke(t111540, NM(137), SITE(75501), nullptr, uint32_t(0)); });
(void)({ const Value t111541 = c2_49831; invoke(t111541, NM(134), SITE(75502), nullptr, uint32_t(0)); });
(void)({ const Value t111542 = c2_49831; invoke(t111542, NM(61), SITE(75503), nullptr, uint32_t(0)); });
return undefined;
}
// function 35878
Value w7842(const Call& c) { Globals& G = *now_; (void)c;     const Value t111616 = listOf(c[0]); Value w_49880 = element(t111616, 0.0); Value h4_49881 = element(t111616, 1.0); Value p_49882 = element(t111616, 2.0); Value col_49883 = element(t111616, 3.0); Value T4_49884 = element(t111616, 4.0); 
return listed({w_49880, h4_49881, ({ const Value t111617[] = {p_49882}; call(G.P8_1009, undefined, t111617, uint32_t(1)); }), col_49883, T4_49884});
}
// reach 36305
Value w7853(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double v_49921 = Jmax(20.0, std::fabs(num(get(self, NM(141), SITE(75606)))));
return Value(((260.0 + (v_49921 * 8.0)) + ((v_49921 * v_49921) / 6.0)));
}
// function 37882
Value w7901(const Call& c) { (void)c;   const Value r_50164 = c.fn->held_()[0];   
return listed({Value((num(call(r_50164, undefined, nullptr, uint32_t(0))) * 6.0)), Value((num(call(r_50164, undefined, nullptr, uint32_t(0))) * 6.0)), add(Value(0.6), call(r_50164, undefined, nullptr, uint32_t(0))), add(Value(0.6), call(r_50164, undefined, nullptr, uint32_t(0)))});
}
// function 41259
Value w7970(const Call& c) { (void)c;   const Value y_50435 = c.fn->held_()[0]; const Value t_50432 = c.fn->held_()[1];  Value v_50438 = c[0]; Value n3_50439 = c[1]; 
return ({ const Value t112691 = ({ const Value t112689 = Value(Jround(num(add(v_50438, Value(((num(element(y_50435, n3_50439)) - num(v_50438)) * num(t_50432))))))); ({ const Value t112690[] = {Value(16.0)}; invoke(t112689, NM(954), SITE(76283), t112690, uint32_t(1)); }); }); ({ const Value t112692[] = {Value(2.0), TX(33)}; invoke(t112691, NM(955), SITE(76284), t112692, uint32_t(2)); }); });
}
// lumOf 41287
Value w7982(const Call& c) { Globals& G = *now_; (void)c;     Value h4_50462 = c[0]; 
return ({ const Value t112767 = G.lums_1129; const Value t112768 = h4_50462; Value t112766 = element(t112767, t112768); if (t112766.none()) { t112766 = Value((({ double t112779 = ({ double t112775 = (num(({ const Value t112769[] = {({ const Value t112770 = h4_50462; ({ const Value t112771[] = {Value(1.0), Value(3.0)}; invoke(t112770, NM(187), SITE(76324), t112771, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(76323)), undefined, t112769, uint32_t(2)); })) * 0.3); (t112775 + (num(({ const Value t112772[] = {({ const Value t112773 = h4_50462; ({ const Value t112774[] = {Value(3.0), Value(5.0)}; invoke(t112773, NM(187), SITE(76326), t112774, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(76325)), undefined, t112772, uint32_t(2)); })) * 0.59)); }); (t112779 + (num(({ const Value t112776[] = {({ const Value t112777 = h4_50462; ({ const Value t112778[] = {Value(5.0), Value(7.0)}; invoke(t112777, NM(187), SITE(76328), t112778, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(76327)), undefined, t112776, uint32_t(2)); })) * 0.11)); }) / 255.0)); put(t112767, t112768, t112766); } t112766; });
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
// keep 43189
Value w8009(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_50614 = c[0]; Value k_50615 = c[1]; Value f3_50616 = c[2]; Value most_50617 = c[3]; 
Value v_50618 = ({ const Value t113068 = m3_50614; ({ const Value t113069[] = {k_50615}; invoke(t113068, NM(147), SITE(76597), t113069, uint32_t(1)); }); });
if (({ Value t113070 = v_50618; equal(t113070, ({ 0.0; undefined; })); })) {
{
if (less(get(m3_50614, NM(148), SITE(76598)), most_50617, 1)) {
(void)({ const Value t113071 = m3_50614; invoke(t113071, NM(149), SITE(76599), nullptr, uint32_t(0)); });
}
(void)({ const Value t113072 = m3_50614; ({ const Value t113073[] = {k_50615, (v_50618 = call(f3_50616, undefined, nullptr, uint32_t(0)))}; invoke(t113072, NM(150), SITE(76600), t113073, uint32_t(2)); }); });
}
}
return v_50618;
}
// throwN 43321
Value w8052(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const double busy3_50732 = num(c.fn->held_()[0]); const Value j_50725 = c.fn->held_()[1];  Value rate2_50776 = c[0]; Value e_50777 = c[1]; Value f3_50778 = c[2]; 
double u_50779 = (((num(rate2_50776) * G.CELL7_1145) / 100.0) * busy3_50732); Value n3_50780 = ({ const Value t113402[] = {add(Value(u_50779), ({ const Value t113403 = self; ({ const Value t113404[] = {add(Value(60.0), e_50777), j_50725}; invoke(t113403, NM(155), SITE(76805), t113404, uint32_t(2)); }); }))}; call(G.floor4_1149, undefined, t113402, uint32_t(1)); });
{ Box* i_50781 = box(Value(0.0));
for (bool t113405 = false;; t113405 = true) { if (t113405) { i_50781 = box(i_50781->v); (i_50781->v = Value((num(i_50781->v) + 1.0)));
 } if (!({ Value t113407 = i_50781->v; less(t113407, ({ const Value t113406[] = {n3_50780, Value(6.0)}; call(G.min9_1151, undefined, t113406, uint32_t(2)); }), 0); })) break;
(void)({ const Value t113408[] = {Value(function(w8053, "", 1, {e_50777, j_50725, Value(reinterpret_cast<uint64_t>(i_50781), 0), self}, 2)), i_50781->v}; call(f3_50778, undefined, t113408, uint32_t(2)); });
} }
return undefined;
}
// function 44759
Value w8162(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_51624 = c.fn->held_()[0]; const Value s1_51625 = c.fn->held_()[1]; const Value ph_51623 = c.fn->held_()[2];  Value U2_51626 = c[0]; Value Z5_51627 = c[1]; Value lod_51628 = c[2]; 
Value m3_51629 = ({ const Value t114602[] = {add(Value((num(U2_51626) * 0.034)), s0_51624), ({ Value t114603 = add(Value((num(Z5_51627) * 0.05)), s1_51625); add(t114603, Value((num(ph_51623) * 0.004))); })}; call(G.fb_1196, undefined, t114602, uint32_t(2)); }); Value n3_51630 = ({ const Value t114604[] = {({ Value t114605 = add(Value((num(U2_51626) * 0.1)), s1_51625); add(t114605, Value((0.1 * num(m3_51629)))); }), Value((num(Z5_51627) * 0.15))}; call(G.fb_1196, undefined, t114604, uint32_t(2)); }); Value f3_51631 = ({ const Value t114606[] = {Value(({ double t114607 = (num(U2_51626) * 0.27); (t114607 + (0.1 * num(n3_51630))); })), add(Value((num(Z5_51627) * 0.4)), s0_51624)}; call(G.fb_1196, undefined, t114606, uint32_t(2)); });
(void)(G.A_1198 = ({ const Value t114608[] = {Value((0.95 + (0.25 * num(m3_51629))))}; call(G.clamp_25, undefined, t114608, uint32_t(1)); }));
(void)(G.H2_1199 = Value(0.0));
(void)(G.O_1200 = ({ const Value t114609[] = {Value(({ double t114611 = (0.52 + (0.75 * num(m3_51629))); (t114611 + (({ double t114610 = (0.42 * num(n3_51630)); (t114610 + (0.26 * num(f3_51631))); }) * num(lod_51628))); }))}; call(G.clamp_25, undefined, t114609, uint32_t(1)); }));
return undefined;
}
// film 45999
Value w8207(const Call& c) { (void)c;     Value i_51893 = c[0]; 
return Value((0.2257 * std::sqrt(num(i_51893))));
}
// old 49030
Value w8438(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_53550 = c[0]; 
Value a2_53551 = get(e_53550, NM(2743), SITE(80866)); Value b_53552 = get(self, NM(2743), SITE(80867));
{ double i_53553 = 0.0;
for (; ({ double t119303 = i_53553; less(Value(t119303), lengthOf(b_53552, SITE(80868)), 0); }); (i_53553 = (i_53553 + 1.0))) {
if (((({ Value t119304 = element(a2_53551, i_53553); (num(t119304) - num(element(b_53552, i_53553))); }) > 1.2) || (({ Value t119305 = element(b_53552, i_53553); (num(t119305) - num(element(a2_53551, i_53553))); }) > 1.2))) {
return Value(true);
}
} }
return Value((std::fabs((({ Value t119306 = get(e_53550, NM(191), SITE(80869)); (num(t119306) / num(get(e_53550, NM(2744), SITE(80870)))); }) - 1.0)) > 0.012));
}
// at11 49580
Value f8467(double i_53764, double d_53765, double n3_53761, double w_53762, Value s2_53758) { Globals& G = *now_; 
double u_53766 = (i_53764 / n3_53761); double y_53767 = (0.055 + (0.93 * Jpow(u_53766, 0.93)));
return listed({Value(((w_53762 * Jpow((1.0 - u_53766), 0.86)) * (0.78 + (0.44 * num(({ const Value t119789[] = {s2_53758, Value(i_53764), Value(d_53765)}; call(G.hash_29, undefined, t119789, uint32_t(3)); })))))), Value(y_53767)});
}
// scrub 49669
Value w8478(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53835 = c[0]; 
Value l_53836 = listed({listed({Value((-0.1)), Value(0.0)})});
{ double i_53837 = 0.0;
for (; (i_53837 <= 12.0); (i_53837 = (i_53837 + 1.0))) {
{
double a2_53838 = ((-1.25) + ((2.5 * i_53837) / 12.0)); double r_53839 = (truthy(double(i32(i_53837) & i32(1.0))) ? 0.52 : (0.85 + (0.3 * num(({ const Value t119859[] = {s2_53835, Value(i_53837)}; call(G.hash_29, undefined, t119859, uint32_t(2)); })))));
(void)({ const Value t119860 = l_53836; ({ const Value t119861[] = {listed({Value(((std::sin(a2_53838) * r_53839) * 1.05)), Value(Jmax(0.02, (std::cos(a2_53838) * r_53839)))})}; invoke(t119860, NM(5), SITE(81276), t119861, uint32_t(1)); }); });
}
} }
(void)({ const Value t119862 = l_53836; ({ const Value t119863[] = {listed({Value(0.1), Value(0.0)})}; invoke(t119862, NM(5), SITE(81277), t119863, uint32_t(1)); }); });
return l_53836;
}
// function 54482
Value w8560(const Call& c) { (void)c;   const double N8_54417 = num(c.fn->held_()[0]); const Value i_54408 = c.fn->held_()[1]; const double z1_54415 = num(c.fn->held_()[2]); const Value K_54407 = c.fn->held_()[3]; const Value s0_54414 = c.fn->held_()[4]; const double dir_54410 = num(c.fn->held_()[5]);  Value __54426 = c[0]; Value e_54427 = c[1]; 
return f8559((num(e_54427) / N8_54417), i_54408, z1_54415, K_54407, s0_54414, dir_54410);
}
// function 55108
Value w8644(const Call& c) { (void)c;   const Value c2_54829 = c.fn->held_()[0]; const double h4_54830 = num(c.fn->held_()[1]); const double full_54831 = num(c.fn->held_()[2]);  Value p_54832 = c[0]; Value e_54833 = c[1]; 
return ({ const Value t122434 = c2_54829; const Value t122435 = element(t122434, (truthy(e_54833) ? TX(87) : TX(88))); ({ const Value t122436[] = {get(p_54832, NM(0), SITE(82830)), Value(({ Value t122437 = get(p_54832, NM(33), SITE(82831)); (num(t122437) - ((h4_54830 * (0.8 + (0.4 * num(get(p_54832, NM(155), SITE(82832)))))) * (0.4 + (0.6 * full_54831)))); }))}; call(t122435, t122434, t122436, uint32_t(2)); }); });
}
// day2 55385
Value w8672(const Call& c) { (void)c;     Value e_54960 = c[0]; 
return Value(less(get(e_54960, NM(179), SITE(82986)), Value(0.6), 0));
}
// function 57634
Value w8866(const Call& c) { (void)c;   const Value c2_55858 = c.fn->held_()[0]; const Value P14_55861 = c.fn->held_()[1];  Value p_55867 = c[0]; Value e_55868 = c[1]; 
return ({ const Value t124976 = c2_55858; const Value t124977 = element(t124976, (truthy(e_55868) ? TX(87) : TX(88))); ({ const Value t124978[] = {({ const Value t124979 = P14_55861; ({ const Value t124980[] = {element(p_55867, 0.0)}; invoke(t124979, NM(76), SITE(84344), t124980, uint32_t(1)); }); }), ({ const Value t124981 = P14_55861; ({ const Value t124982[] = {element(p_55867, 1.0)}; invoke(t124981, NM(198), SITE(84345), t124982, uint32_t(1)); }); })}; call(t124977, t124976, t124978, uint32_t(2)); }); });
}
// tortoise 57859
Value w8901(const Call& c) { (void)c;     Value K_56047 = c[0]; Value q2_56048 = c[1]; Value T4_56049 = c[2]; 
Value X_56050 = ({ Value t125495 = get(q2_56048, NM(81), SITE(84727)); add(t125495, Value((2.4 * std::sin(({ double t125494 = (num(get(K_56047, NM(94), SITE(84728))) * 0.02); (t125494 + (num(({ const Value t125492 = T4_56049; ({ const Value t125493[] = {Value(1.0)}; invoke(t125492, NM(97), SITE(84729), t125493, uint32_t(1)); }); })) * 6.0)); }))))); });
(void)({ const Value t125496 = K_56047; ({ const Value t125497[] = {TX(1002), X_56050, get(q2_56048, NM(74), SITE(84730)), made(SHAPE(1457), {Value(((std::cos(({ double t125500 = (num(get(K_56047, NM(94), SITE(84731))) * 0.02); (t125500 + (num(({ const Value t125498 = T4_56049; ({ const Value t125499[] = {Value(1.0)}; invoke(t125498, NM(97), SITE(84732), t125499, uint32_t(1)); }); })) * 6.0)); })) > 0.0) ? 1.0 : (-1.0))), Value((num(get(K_56047, NM(94), SITE(84733))) * 1.4)), TX(6700)})}; invoke(t125496, NM(914), SITE(84734), t125497, uint32_t(4)); }); });
return undefined;
}
// devil 57998
Value w8921(const Call& c) { Globals& G = *now_; (void)c;     Value K_56154 = c[0]; Value q2_56155 = c[1]; Value T4_56156 = c[2]; 
const Value t125832 = K_56154; needObject(t125832); Value c2_56157 = get(t125832, NM(99), SITE(84966)); double u_56158 = Jmod(num(({ double t125835 = (num(get(K_56154, NM(94), SITE(84967))) * 0.035); add(Value(t125835), ({ const Value t125833 = T4_56156; ({ const Value t125834[] = {Value(1.0)}; invoke(t125833, NM(97), SITE(84968), t125834, uint32_t(1)); }); })); })), 1.0); Value X_56159 = add(get(q2_56155, NM(81), SITE(84969)), Value(((u_56158 - 0.5) * 260.0))); const Value t125838 = listOf(({ const Value t125836 = T4_56156; ({ const Value t125837[] = {X_56159}; invoke(t125836, NM(6), SITE(84970), t125837, uint32_t(1)); }); })); Value x_56160 = element(t125838, 0.0); Value y_56161 = element(t125838, 1.0); double life_56162 = ({ Value t125841 = ({ const Value t125839[] = {Value(u_56158), Value(0.0), Value(0.15)}; call(G.ease_28, undefined, t125839, uint32_t(3)); }); (num(t125841) * (1.0 - num(({ const Value t125840[] = {Value(u_56158), Value(0.8), Value(1.0)}; call(G.ease_28, undefined, t125840, uint32_t(3)); })))); }); double H5_56163 = ({ double t125844 = (26.0 + (40.0 * num(({ const Value t125842 = T4_56156; ({ const Value t125843[] = {Value(2.0)}; invoke(t125842, NM(97), SITE(84971), t125843, uint32_t(1)); }); })))); (t125844 * num(get(T4_56156, NM(191), SITE(84972)))); }); Value dust2_56164 = ({ const Value t125845 = K_56154; ({ const Value t125846[] = {({ const Value t125847 = K_56154; ({ const Value t125848[] = {get(q2_56155, NM(74), SITE(84973)), ({ const Value t125849 = get(K_56154, NM(190), SITE(84974)); ({ const Value t125850[] = {listed({Value(206.0), Value(172.0), Value(130.0)})}; invoke(t125849, NM(229), SITE(84975), t125850, uint32_t(1)); }); })}; invoke(t125847, NM(248), SITE(84976), t125848, uint32_t(2)); }); }), get(get(K_56154, NM(190), SITE(84977)), NM(238), SITE(84978)), Value(0.22)}; invoke(t125845, NM(189), SITE(84979), t125846, uint32_t(3)); }); }); double n3_56165 = 26.0;
{ double j_56166 = 0.0;
for (; (j_56166 < n3_56165); (j_56166 = (j_56166 + 1.0))) {
{
double v_56167 = (j_56166 / n3_56165); double w_56168 = ({ double t125853 = ((1.6 + ((9.0 * v_56167) * v_56167)) + (1.2 * std::sin(({ double t125852 = (j_56166 * 1.7); (t125852 + (num(get(K_56154, NM(94), SITE(84980))) * 3.0)); })))); (t125853 * num(get(T4_56156, NM(191), SITE(84981)))); }); double sway_56169 = ({ double t125855 = (({ double t125854 = (std::sin(((num(get(K_56154, NM(94), SITE(84982))) * 0.7) + (v_56167 * 3.2))) * 5.0); (t125854 * num(get(T4_56156, NM(191), SITE(84983)))); }) * v_56167); (t125855 + (((v_56167 * v_56167) * 9.0) * num(get(T4_56156, NM(191), SITE(84984))))); }); double a2_56170 = ({ double t125856 = (num(get(K_56154, NM(94), SITE(84985))) * 6.0); (t125856 - (j_56166 * 0.8)); });
(void)({ const Value t125859 = ({ const Value t125857 = K_56154; ({ const Value t125858[] = {dust2_56164, Value(((0.3 * life_56162) * (1.0 - (v_56167 * 0.72))))}; invoke(t125857, NM(188), SITE(84986), t125858, uint32_t(2)); }); }); set(c2_56157, NM(49), t125859, SITE(84987)); t125859; });
(void)({ const Value t125860 = c2_56157; invoke(t125860, NM(132), SITE(84988), nullptr, uint32_t(0)); });
(void)({ const Value t125861 = c2_56157; ({ const Value t125862[] = {add(add(x_56160, Value(sway_56169)), Value(((std::cos(a2_56170) * w_56168) * 0.28))), Value((num(y_56161) - (v_56167 * H5_56163))), Value(w_56168), Value(Jmax(1.4, ((H5_56163 / n3_56165) * 1.2))), Value((0.1 * std::sin(a2_56170))), Value(0.0), Value(G.TAU31_1561)}; invoke(t125861, NM(133), SITE(84989), t125862, uint32_t(7)); }); });
(void)({ const Value t125863 = c2_56157; invoke(t125863, NM(134), SITE(84990), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t125866 = ({ const Value t125864 = K_56154; ({ const Value t125865[] = {dust2_56164, Value((0.3 * life_56162))}; invoke(t125864, NM(188), SITE(84991), t125865, uint32_t(2)); }); }); set(c2_56157, NM(49), t125866, SITE(84992)); t125866; });
(void)({ const Value t125867 = c2_56157; invoke(t125867, NM(132), SITE(84993), nullptr, uint32_t(0)); });
(void)({ const Value t125868 = c2_56157; ({ const Value t125869[] = {x_56160, y_56161, Value((7.0 * num(get(T4_56156, NM(191), SITE(84994))))), Value((1.7 * num(get(T4_56156, NM(191), SITE(84995))))), Value(0.0), Value(0.0), Value(G.TAU31_1561)}; invoke(t125868, NM(133), SITE(84996), t125869, uint32_t(7)); }); });
(void)({ const Value t125870 = c2_56157; invoke(t125870, NM(134), SITE(84997), nullptr, uint32_t(0)); });
return undefined;
}
// blob 58401
Value w8967(const Call& c) { Globals& G = *now_; (void)c;     Value s2_56391 = c[0]; Value x_56392 = c[1]; Value y_56393 = c[2]; Value rx_56394 = c[3]; Value ry_56395 = c[4]; Value t126313 = c[5]; if (t126313.undef()) t126313 = Value(11.0); Value n3_56396 = t126313; Value t126314 = c[6]; if (t126314.undef()) t126314 = Value(0.84); Value k0_56397 = t126314; 
Value l_56398 = Value(array());
{ double e_56399 = 0.0;
for (; less(Value(e_56399), n3_56396, 0); (e_56399 = (e_56399 + 1.0))) {
{
double a2_56400 = ({ double t126316 = (e_56399 / num(n3_56396)); (t126316 * G.TAU6_260); }); double r_56401 = ({ Value t126318 = (truthy(double(i32(e_56399) & i32(1.0))) ? k0_56397 : Value(1.06)); (num(t126318) * (0.92 + (0.16 * num(({ const Value t126317[] = {s2_56391, Value(e_56399), n3_56396}; call(G.hash_29, undefined, t126317, uint32_t(3)); }))))); });
(void)({ const Value t126319 = l_56398; ({ const Value t126320[] = {listed({add(x_56392, Value(((std::cos(a2_56400) * num(rx_56394)) * r_56401))), add(y_56393, Value(((std::sin(a2_56400) * num(ry_56395)) * r_56401)))})}; invoke(t126319, NM(5), SITE(85241), t126320, uint32_t(1)); }); });
}
} }
return l_56398;
}
// aspen 58460
Value w8979(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t126378[] = {Value(6.0), G.aspen_1637}; call(G.set4_1633, undefined, t126378, uint32_t(2)); });
}
// localcasino 60769
Value w9135(const Call& c) { Globals& G = *now_; (void)c;     Value K_57144 = c[0]; Value i_57145 = c[1]; Value T4_57146 = c[2]; 
(void)({ const Value t127879[] = {K_57144, i_57145, Value(function(w9136, "", 0, {K_57144, T4_57146, i_57145}, 2))}; call(G.rooted_1726, undefined, t127879, uint32_t(3)); });
(void)({ const Value t127880[] = {K_57144, i_57145, Value(Jmax(53.0, (num(get(i_57145, NM(74), SITE(86160))) - 5.0))), ({ const Value t127881 = global(NM(126), SITE(86161)); ({ const Value t127882[] = {made(SHAPE(9), {Value(7.0)}), Value(function(w9137, "", 2, {i_57145}, 2))}; invoke(t127881, NM(127), SITE(86162), t127882, uint32_t(2)); }); })}; call(G.cars2_1724, undefined, t127880, uint32_t(4)); });
return undefined;
}
// function 61250
Value w9178(const Call& c) { (void)c;     Value a2_57415 = c[0]; 
return listed({listed({Value((num(a2_57415) * 0.8)), Value(21.0)}), listed({Value((num(a2_57415) * 1.2)), Value(27.0)})});
}
// leg3 63137
Value f9392(double s2_58646, Value P14_58636, Value K_58633, Value i_58634, Value q2_58638) { Globals& G = *now_; 
Value o_58647 = ({ const Value t131846[] = {Value(8.0), Value(function(w9393, "", 1, {Value(s2_58646)}, 2))}; call(G.ring_1768, undefined, t131846, uint32_t(2)); }); Value n3_58648 = ({ const Value t131847[] = {Value(8.0), Value(function(w9394, "", 1, {Value(s2_58646)}, 2))}; call(G.ring_1768, undefined, t131847, uint32_t(2)); });
(void)({ const Value t131848 = P14_58636; ({ const Value t131849[] = {({ Arr* t131850 = array(2); spread(t131850, o_58647); spread(t131850, ({ const Value t131852 = ({ const Value t131851 = n3_58648; invoke(t131851, NM(187), SITE(88629), nullptr, uint32_t(0)); }); invoke(t131852, NM(177), SITE(88630), nullptr, uint32_t(0)); })); Value{t131850}; }), ({ const Value t131853 = K_58633; ({ const Value t131854[] = {({ const Value t131855 = K_58633; ({ const Value t131856[] = {({ const Value t131857 = K_58633; ({ const Value t131858[] = {get(i_58634, NM(74), SITE(88631)), ({ const Value t131859 = get(K_58633, NM(190), SITE(88632)); ({ const Value t131860[] = {q2_58638}; invoke(t131859, NM(229), SITE(88633), t131860, uint32_t(1)); }); })}; invoke(t131857, NM(248), SITE(88634), t131858, uint32_t(2)); }); }), get(get(K_58633, NM(190), SITE(88635)), NM(62), SITE(88636)), Value(0.3)}; invoke(t131855, NM(189), SITE(88637), t131856, uint32_t(3)); }); }), Value(0.34)}; invoke(t131853, NM(188), SITE(88638), t131854, uint32_t(2)); }); }), Value(false)}; invoke(t131848, NM(203), SITE(88639), t131849, uint32_t(3)); }); });
(void)({ const Value t131861 = P14_58636; ({ const Value t131862[] = {o_58647, n3_58648, Value(9.0), q2_58638, Value(1.0)}; invoke(t131861, NM(216), SITE(88640), t131862, uint32_t(5)); }); });
return undefined;
}
// plain2 63785
Value w9438(const Call& c) { (void)c;     const Value t132590 = c[0]; needObject(t132590); Value t132591 = get(t132590, NM(173), SITE(89103)); if (t132591.undef()) t132591 = Value(420.0); Value near11_58917 = t132591; Value t132592 = get(t132590, NM(305), SITE(89104)); if (t132592.undef()) t132592 = Value(1000.0); Value far6_58918 = t132592; Value t132593 = get(t132590, NM(2016), SITE(89105)); if (t132593.undef()) t132593 = Value(0.016); Value fan3_58919 = t132593; Value t132594 = get(t132590, NM(32), SITE(89106)); if (t132594.undef()) t132594 = Value(9000.0); Value w_58920 = t132594; Value t132595 = get(t132590, NM(19), SITE(89107)); if (t132595.undef()) t132595 = Value(1.0); Value rough_58921 = t132595; Value t132596 = get(t132590, NM(77), SITE(89108)); if (t132596.undef()) t132596 = Value(0.0); Value side7_58922 = t132596; Value t132597 = get(t132590, NM(2801), SITE(89109)); if (t132597.undef()) t132597 = Value(0.0); Value crag2_58923 = t132597; 
return Value(function(w9439, "", 5, {side7_58922, rough_58921, fan3_58919, crag2_58923, near11_58917, far6_58918, w_58920}, 2));
}
// snow 63817
Value w9440(const Call& c) { (void)c;     Value d_58943 = c[0]; 
return Value((2900.0 + (950.0 * std::cos(((((num(d_58943) - 212.0) / 365.0) * 2.0) * M_PI)))));
}
// function 64404
Value w9500(const Call& c) { Globals& G = *now_; (void)c;     Value s2_59199 = c[0]; 
return ({ const Value t132916[] = {add(s2_59199, Value(80.0)), made(SHAPE(1562), {Value(0.3), Value(0.56), Value(7.0), Value(0.06)})}; call(G.round6_1801, undefined, t132916, uint32_t(2)); });
}
// floor5 64444
Value w9517(const Call& c) { (void)c;     Value K_59221 = c[0]; Value X_59222 = c[1]; Value z_59223 = c[2]; 
return ({ Value t132958 = ({ const Value t132952 = K_59221; ({ const Value t132953[] = {(less(z_59223, Value(52.0), 0) ? ({ const Value t132954 = get(K_59221, NM(90), SITE(89184)); ({ const Value t132955[] = {X_59222}; invoke(t132954, NM(338), SITE(89185), t132955, uint32_t(1)); }); }) : ({ const Value t132956 = get(K_59221, NM(62), SITE(89186)); ({ const Value t132957[] = {X_59222, z_59223}; invoke(t132956, NM(6), SITE(89187), t132957, uint32_t(2)); }); })), z_59223}; invoke(t132952, NM(261), SITE(89188), t132953, uint32_t(2)); }); }); add(t132958, Value((less(z_59223, Value(52.0), 0) ? 0.0 : 1.0))); });
}
// add2 64590
Value w9522(const Call& c) { Globals& G = *now_; (void)c;     Value name_59242 = c[0]; Value q2_59243 = c[1]; 
for (Walk t132988(listed({TX(555), TX(6138), TX(1340), TX(6139), TX(2069), TX(6140), TX(6141)})); t132988.next();) { Value k_59244 = t132988.now();
if (equal(Value(kindOf(element(q2_59243, k_59244))), TX(86))) {
(void)({ const Value t132990 = ({ const Value t132989[] = {element(q2_59243, k_59244)}; call(G.P24_1833, undefined, t132989, uint32_t(1)); }); put(q2_59243, k_59244, t132990); t132990; });
}
}
(void)({ const Value t132992 = G.CARS_574; const Value t132993 = name_59242; Value t132991 = element(t132992, t132993); if (!truthy(t132991)) { t132991 = q2_59243; put(t132992, t132993, t132991); } t132991; });
return undefined;
}
// basin 64705
Value w9532(const Call& c) { (void)c;     Value P14_59299 = c[0]; Value col_59300 = c[1]; Value up6_59301 = c[2]; Value fill_59302 = c[3]; 
(void)({ const Value t133082 = P14_59299; ({ const Value t133083[] = {listed({listed({Value((-0.3)), add(up6_59301, Value(0.16))}), listed({Value((-0.2)), up6_59301}), listed({Value(0.2), up6_59301}), listed({Value(0.3), add(up6_59301, Value(0.16))})}), col_59300}; invoke(t133082, NM(203), SITE(89245), t133083, uint32_t(2)); }); });
if (truthy(fill_59302)) {
(void)({ const Value t133084 = P14_59299; ({ const Value t133085[] = {listed({listed({Value((-0.27)), add(up6_59301, Value(0.16))}), listed({Value((-0.1)), add(up6_59301, Value(0.32))}), listed({Value(0.12), add(up6_59301, Value(0.33))}), listed({Value(0.27), add(up6_59301, Value(0.16))})}), fill_59302}; invoke(t133084, NM(203), SITE(89246), t133085, uint32_t(2)); }); });
}
return undefined;
}
// function 64978
Value w9594(const Call& c) { (void)c;   const Value T4_59568 = c.fn->held_()[0];  Value o_59573 = c[0]; 
return ({ const Value t133606 = T4_59568; ({ const Value t133607[] = {o_59573}; invoke(t133606, NM(134), SITE(89567), t133607, uint32_t(1)); }); });
}
// function 65474
Value w9657(const Call& c) { (void)c;   const Value T4_59908 = c.fn->held_()[0]; const Value K_59906 = c.fn->held_()[1]; const Value i_59907 = c.fn->held_()[2];  const Value t134647 = listOf(c[0]); Value k_59914 = element(t134647, 0.0); Value x_59915 = element(t134647, 1.0); Value d_59916 = element(t134647, 2.0); Value j_59917 = c[1]; 
if (less(({ const Value t134648 = T4_59908; ({ const Value t134649[] = {add(Value(20.0), j_59917)}; invoke(t134648, NM(97), SITE(90242), t134649, uint32_t(1)); }); }), Value(0.82), 0)) {
(void)({ const Value t134650 = K_59906; ({ const Value t134651[] = {k_59914, add(get(i_59907, NM(81), SITE(90243)), x_59915), ({ Value t134652 = get(i_59907, NM(74), SITE(90244)); add(t134652, Value((equal(k_59914, TX(1328)) ? 5.0 : (Jmod(num(j_59917), 3.0) * 1.4)))); }), made(SHAPE(1598), {d_59916, Value(((std::sin(({ double t134653 = (num(get(K_59906, NM(94), SITE(90245))) * 0.16); (t134653 + (num(j_59917) * 1.7)); })) > (-0.35)) ? 1.0 : 0.0)), add(get(K_59906, NM(94), SITE(90246)), j_59917), Value((equal(k_59914, TX(1328)) ? 1.0 : 0.4))})}; invoke(t134650, NM(914), SITE(90247), t134651, uint32_t(4)); }); });
}
return undefined;
}
// function 65517
Value w9664(const Call& c) { (void)c;     Value a2_59940 = c[0]; 
return listed({listed({Value((num(a2_59940) * 0.6)), Value(8.0)}), listed({Value((num(a2_59940) * 1.15)), Value(3.2)})});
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
// function 65751
Value w9690(const Call& c) { (void)c;   const Value P14_60085 = c.fn->held_()[0]; const Value wood4_60080 = c.fn->held_()[1]; const Value T4_60079 = c.fn->held_()[2]; Box* e_60084 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
(void)({ const Value t135290 = P14_60085; ({ const Value t135291[] = {Value((-1.9)), Value(0.6), Value(3.8), Value(0.12), wood4_60080}; invoke(t135290, NM(204), SITE(90715), t135291, uint32_t(5)); }); });
{ double q2_60090 = 0.0;
for (; (q2_60090 < 6.0); (q2_60090 = (q2_60090 + 1.0))) {
{
Value c2_60091 = ({ const Value t135293 = T4_60079; ({ const Value t135294[] = {({ Value t135296 = listed({listed({Value(232.0), Value(146.0), Value(44.0)}), listed({Value(214.0), Value(66.0), Value(52.0)}), listed({Value(238.0), Value(204.0), Value(74.0)}), listed({Value(112.0), Value(160.0), Value(70.0)}), listed({Value(230.0), Value(222.0), Value(200.0)}), listed({Value(150.0), Value(92.0), Value(64.0)})}); element(t135296, Jmod(num(({ double t135295 = q2_60090; add(Value(t135295), e_60084->v); })), 6.0)); })}; invoke(t135293, NM(197), SITE(90716), t135294, uint32_t(1)); }); });
(void)({ const Value t135297 = P14_60085; ({ const Value t135298[] = {listed({listed({Value(((-1.8) + (q2_60090 * 0.62))), Value(0.72)}), listed({Value(((-1.62) + (q2_60090 * 0.62))), Value(1.0)}), listed({Value(((-1.4) + (q2_60090 * 0.62))), Value(1.0)}), listed({Value(((-1.24) + (q2_60090 * 0.62))), Value(0.72)})}), c2_60091, Value(less(get(P14_60085, NM(191), SITE(90717)), Value(7.0), 1))}; invoke(t135297, NM(203), SITE(90718), t135298, uint32_t(3)); }); });
}
} }
return undefined;
}
// q2 65963
Value f9706(double n3_60217, Value i_60206, Box* e_60209) { Globals& G = *now_; 
return ({ const Value t135714[] = {get(i_60206, NM(72), SITE(91001)), Value((870.0 + n3_60217)), e_60209->v}; call(G.hash_29, undefined, t135714, uint32_t(3)); });
}
// roof 66487
Value w9727(const Call& c) { Globals& G = *now_; (void)c;     Value K_60329 = c[0]; Value i_60330 = c[1]; Value B8_60331 = c[2]; Value T4_60332 = c[3]; Value box10_60333 = c[4]; 
Value k_60334 = ({ const Value t136072[] = {i_60330}; call(G.look2_1871, undefined, t136072, uint32_t(1)); }); Value P14_60335 = ({ const Value t136073[] = {K_60329, ({ const Value t136074 = B8_60331; ({ const Value t136075[] = {Value(0.0)}; invoke(t136074, NM(76), SITE(91226), t136075, uint32_t(1)); }); }), ({ const Value t136076 = B8_60331; ({ const Value t136077[] = {Value(0.0)}; invoke(t136076, NM(198), SITE(91227), t136077, uint32_t(1)); }); }), get(B8_60331, NM(191), SITE(91228)), get(T4_60332, NM(196), SITE(91229))}; call(G.pen3_1569, undefined, t136073, uint32_t(5)); }); Value F6_60336 = ({ const Value t136078[] = {Value(22.0)}; call(box10_60333, undefined, t136078, uint32_t(1)); }); double y_60337 = 4.5; const Value t136079 = K_60329; needObject(t136079); Value c2_60339 = get(t136079, NM(99), SITE(91230)); Value L2_60340 = get(t136079, NM(190), SITE(91231));
if (equal(k_60334, TX(7248))) {
{
Value wood4_60347 = f9728(listed({Value(116.0), Value(86.0), Value(64.0)}), K_60329, T4_60332);
(void)f9730(12.4, listed({Value(120.0), Value(94.0), Value(70.0)}), c2_60339, B8_60331, y_60337, F6_60336, K_60329, T4_60332, L2_60340);
for (Walk t136080(listed({Value((-11.5)), Value(11.5)})); t136080.next();) { Value a2_60349 = t136080.now();
(void)({ const Value t136081 = P14_60335; ({ const Value t136082[] = {Value((num(a2_60349) - 0.2)), Value(0.0), Value(0.4), Value(y_60337), wood4_60347}; invoke(t136081, NM(204), SITE(91232), t136082, uint32_t(5)); }); });
}
Value l_60348 = listed({listed({Value((-13.6)), Value((y_60337 - 0.35))}), listed({Value((-8.6)), Value((y_60337 + 2.6))}), listed({Value(0.0), Value((y_60337 + 3.5))}), listed({Value(8.6), Value((y_60337 + 2.6))}), listed({Value(13.6), Value((y_60337 - 0.35))})});
{ double e_60350 = 0.0;
for (; (e_60350 <= 26.0); (e_60350 = (e_60350 + 1.0))) {
(void)({ const Value t136084 = l_60348; ({ const Value t136085[] = {listed({Value((13.2 - (e_60350 * 1.02))), Value(((y_60337 - 0.1) - (truthy(double(i32(e_60350) & i32(1.0))) ? 0.2 : 0.0)))})}; invoke(t136084, NM(5), SITE(91233), t136085, uint32_t(1)); }); });
} }
(void)({ const Value t136086 = P14_60335; ({ const Value t136087[] = {l_60348, f9728(listed({Value(176.0), Value(146.0), Value(96.0)}), K_60329, T4_60332)}; invoke(t136086, NM(203), SITE(91234), t136087, uint32_t(2)); }); });
(void)({ const Value t136088 = P14_60335; ({ const Value t136089[] = {({ const Value t136090 = listed({Value((-11.0)), Value((-7.0)), Value((-3.0)), Value(1.0), Value(5.0), Value(9.0)}); ({ const Value t136091[] = {Value(function(w9731, "", 1, {Value(y_60337)}, 2))}; invoke(t136090, NM(41), SITE(91235), t136091, uint32_t(1)); }); }), ({ const Value t136092 = K_60329; ({ const Value t136093[] = {G.BLACK8_1826, Value(0.15)}; invoke(t136092, NM(188), SITE(91236), t136093, uint32_t(2)); }); }), Value(0.8)}; invoke(t136088, NM(205), SITE(91237), t136089, uint32_t(3)); }); });
(void)({ const Value t136094 = P14_60335; ({ const Value t136095[] = {listed({listed({Value((-3.0)), Value((y_60337 + 3.1))}), listed({Value((-2.6)), Value((y_60337 + 3.7))}), listed({Value(2.6), Value((y_60337 + 3.7))}), listed({Value(3.0), Value((y_60337 + 3.1))})}), f9728(listed({Value(134.0), Value(104.0), Value(70.0)}), K_60329, T4_60332)}; invoke(t136094, NM(203), SITE(91238), t136095, uint32_t(2)); }); });
}
} else {
if (equal(k_60334, TX(1654))) {
{
(void)f9730(12.4, listed({Value(176.0), Value(172.0), Value(158.0)}), c2_60339, B8_60331, y_60337, F6_60336, K_60329, T4_60332, L2_60340);
for (Walk t136096(listed({Value((-11.5)), Value(11.5)})); t136096.next();) { Value a2_60353 = t136096.now();
(void)({ const Value t136097 = P14_60335; ({ const Value t136098[] = {Value((num(a2_60353) - 0.16)), Value(0.0), Value(0.32), Value(y_60337), f9728(listed({Value(214.0), Value(206.0), Value(186.0)}), K_60329, T4_60332)}; invoke(t136097, NM(204), SITE(91239), t136098, uint32_t(5)); }); });
}
(void)({ const Value t136099 = P14_60335; ({ const Value t136100[] = {listed({listed({Value((-13.4)), Value((y_60337 - 0.1))}), listed({Value((-12.2)), Value((y_60337 + 1.5))}), listed({Value(12.2), Value((y_60337 + 1.5))}), listed({Value(13.4), Value((y_60337 - 0.1))})}), f9728(listed({Value(150.0), Value(82.0), Value(62.0)}), K_60329, T4_60332)}; invoke(t136099, NM(203), SITE(91240), t136100, uint32_t(2)); }); });
Value l_60352 = Value(array());
{ double a2_60354 = (-12.6);
for (; (a2_60354 < 12.8); (void)(a2_60354 = (a2_60354 + 0.9))) {
(void)({ const Value t136102 = l_60352; ({ const Value t136103[] = {listed({listed({Value((a2_60354 * 1.03)), Value(y_60337)}), listed({Value((a2_60354 * 0.95)), Value((y_60337 + 1.45))})})}; invoke(t136102, NM(5), SITE(91241), t136103, uint32_t(1)); }); });
} }
(void)({ const Value t136104 = P14_60335; ({ const Value t136105[] = {l_60352, ({ const Value t136106 = K_60329; ({ const Value t136107[] = {G.BLACK8_1826, Value(0.16)}; invoke(t136106, NM(188), SITE(91242), t136107, uint32_t(2)); }); }), Value(0.7)}; invoke(t136104, NM(205), SITE(91243), t136105, uint32_t(3)); }); });
}
} else {
{
Value w_60355 = f9728(listed({Value(232.0), Value(224.0), Value(202.0)}), K_60329, T4_60332);
for (Walk t136108(listed({Value((-11.5)), Value(11.5)})); t136108.next();) { Value a2_60357 = t136108.now();
{
(void)({ const Value t136109 = P14_60335; ({ const Value t136110[] = {Value((num(a2_60357) - 0.3)), Value(0.0), Value(0.6), Value(y_60337), w_60355}; invoke(t136109, NM(204), SITE(91244), t136110, uint32_t(5)); }); });
(void)({ const Value t136111 = P14_60335; ({ const Value t136112[] = {Value((num(a2_60357) - 0.3)), Value(0.0), Value(0.6), Value(1.2), f9728(get(T4_60332, NM(833), SITE(91245)), K_60329, T4_60332), Value(false)}; invoke(t136111, NM(204), SITE(91246), t136112, uint32_t(6)); }); });
}
}
(void)f9730(13.0, listed({Value(206.0), Value(200.0), Value(184.0)}), c2_60339, B8_60331, y_60337, F6_60336, K_60329, T4_60332, L2_60340);
(void)({ const Value t136113 = P14_60335; ({ const Value t136114[] = {Value((-13.5)), Value((y_60337 - 0.1)), Value(27.0), Value(1.35), w_60355}; invoke(t136113, NM(204), SITE(91247), t136114, uint32_t(5)); }); });
(void)({ const Value t136115 = P14_60335; ({ const Value t136116[] = {Value((-13.5)), Value((y_60337 - 0.1)), Value(27.0), Value(0.34), f9728(get(T4_60332, NM(833), SITE(91248)), K_60329, T4_60332), Value(false)}; invoke(t136115, NM(204), SITE(91249), t136116, uint32_t(6)); }); });
double n3_60356 = 18.0;
{ double e_60358 = 0.0;
for (; (e_60358 < n3_60356); (e_60358 = (e_60358 + 1.0))) {
{
double a2_60359 = ((-13.5) + ((27.0 * e_60358) / n3_60356));
(void)({ const Value t136118 = P14_60335; ({ const Value t136119[] = {listed({listed({Value(a2_60359), Value((y_60337 + 0.34))}), listed({Value((a2_60359 + 0.75)), Value((y_60337 + 1.02))}), listed({Value((a2_60359 + 1.5)), Value((y_60337 + 0.34))})}), f9728(((Jmod(e_60358, 3.0) == 0.0) ? listed({Value(58.0), Value(116.0), Value(120.0)}) : ((Jmod(e_60358, 3.0) == 1.0) ? listed({Value(220.0), Value(158.0), Value(56.0)}) : listed({Value(190.0), Value(76.0), Value(56.0)}))), K_60329, T4_60332), Value(false)}; invoke(t136118, NM(203), SITE(91250), t136119, uint32_t(3)); }); });
}
} }
}
}
}
if (less(get(L2_60340, NM(179), SITE(91251)), Value(0.01), 1)) {
for (Walk t136120(listed({Value((-8.0)), Value(0.0), Value(8.0)})); t136120.next();) { Value a2_60360 = t136120.now();
(void)({ const Value t136121[] = {K_60329, ({ const Value t136122 = P14_60335; ({ const Value t136123[] = {a2_60360}; invoke(t136122, NM(76), SITE(91252), t136123, uint32_t(1)); }); }), ({ const Value t136124 = P14_60335; ({ const Value t136125[] = {Value((y_60337 - 0.3))}; invoke(t136124, NM(198), SITE(91253), t136125, uint32_t(1)); }); }), Value((5.0 * num(get(B8_60331, NM(191), SITE(91254))))), G.WARM9_1825, Value((0.34 * num(get(L2_60340, NM(179), SITE(91255)))))}; call(G.glow_1570, undefined, t136121, uint32_t(6)); });
}
}
return undefined;
}
// cloth 66787
Value w9776(const Call& c) { Globals& G = *now_; (void)c;     Value S37_60489 = c[0]; 
const Value t136470 = S37_60489; needObject(t136470); Value P14_60490 = get(t136470, NM(601), SITE(91467));
(void)({ const Value t136471 = P14_60490; ({ const Value t136472[] = {listed({listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(2.3)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(2.3)})}), listed({listed({Value((-2.1)), Value(2.25)}), listed({Value(2.1), Value(2.25)})}), listed({listed({Value((-2.1)), Value(1.3)}), listed({Value(2.1), Value(1.3)})})}), get(S37_60489, NM(583), SITE(91468)), get(S37_60489, NM(781), SITE(91469))}; invoke(t136471, NM(205), SITE(91470), t136472, uint32_t(3)); }); });
(void)({ const Value t136473 = S37_60489; ({ const Value t136474[] = {Value(function(w9777, "", 0, {S37_60489}, 2))}; invoke(t136473, NM(1003), SITE(91471), t136474, uint32_t(1)); }); });
(void)({ const Value t136475[] = {S37_60489, Value(2.6)}; call(G.seller_1893, undefined, t136475, uint32_t(2)); });
(void)({ const Value t136476[] = {S37_60489, listed({Value((-1.0)), Value(0.8)})}; call(G.buyers_1894, undefined, t136476, uint32_t(2)); });
(void)({ const Value t136477 = S37_60489; ({ const Value t136478[] = {Value(0.0), Value(2.3)}; invoke(t136477, NM(1509), SITE(91472), t136478, uint32_t(2)); }); });
return undefined;
}
// dayOf 67237
Value w9834(const Call& c) { (void)c;     Value K_60674 = c[0]; 
return Value(Jmod(num(({ Value t137090 = get(get(K_60674, NM(90), SITE(91843)), NM(320), SITE(91844)); add(t137090, Value((num(get(get(K_60674, NM(92), SITE(91845)), NM(93), SITE(91846))) / 24.0))); })), 365.0));
}
// express 68609
Value w9918(const Call& c) { Globals& G = *now_; (void)c;     Value K_61247 = c[0]; Value i_61248 = c[1]; Value T4_61249 = c[2]; 
const Value t138518 = T4_61249; needObject(t138518); Value r_61250 = get(t138518, NM(97), SITE(92699)); const Value t138519 = f50(i_61248, get(K_61247, NM(94), SITE(92700))); needObject(t138519); Value X02_61251 = get(t138519, NM(0), SITE(92701)); Value dir_61252 = get(t138519, NM(85), SITE(92702)); Value n3_61253 = get(t138519, NM(86), SITE(92703)); Value span6_61254 = get(t138519, NM(142), SITE(92704)); Value z_61255 = get(i_61248, NM(74), SITE(92705)); double m3_61256 = ({ Value t138520 = get(K_61247, NM(154), SITE(92706)); (num(t138520) / num(add(z_61255, get(K_61247, NM(249), SITE(92707))))); }); double L1_61257 = 20.0; const Value t138521 = K_61247; needObject(t138521); Value c2_61258 = get(t138521, NM(99), SITE(92708)); Value css11_61259 = get(t138521, NM(188), SITE(92709)); Value L2_61260 = get(t138521, NM(190), SITE(92710)); Value blue2_61261 = ({ const Value t138522 = T4_61249; ({ const Value t138523[] = {listed({Value(54.0), Value(86.0), Value(140.0)})}; invoke(t138522, NM(197), SITE(92711), t138523, uint32_t(1)); }); }); Value red_61262 = ({ const Value t138524 = T4_61249; ({ const Value t138525[] = {listed({Value(176.0), Value(62.0), Value(50.0)})}; invoke(t138524, NM(197), SITE(92712), t138525, uint32_t(1)); }); }); Value pale2_61263 = ({ const Value t138526 = T4_61249; ({ const Value t138527[] = {listed({Value(206.0), Value(204.0), Value(192.0)})}; invoke(t138526, NM(197), SITE(92713), t138527, uint32_t(1)); }); }); Value dark4_61264 = ({ const Value t138528 = T4_61249; ({ const Value t138529[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t138528, NM(197), SITE(92714), t138529, uint32_t(1)); }); });
(void)({ const double t138530 = 0.8; set(c2_61258, NM(135), Value(t138530), SITE(92715)); t138530; });
{ double j_61265 = 0.0;
for (; less(Value(j_61265), n3_61253, 0); (j_61265 = (j_61265 + 1.0))) {
{
double wx_61266 = (num(X02_61251) - ((num(dir_61252) * j_61265) * (L1_61257 + 0.8))); Value x_61267 = ({ const Value t138532 = K_61247; ({ const Value t138533[] = {Value(wx_61266), z_61255}; invoke(t138532, NM(260), SITE(92716), t138533, uint32_t(2)); }); }); double W6_61268 = (L1_61257 * m3_61256);
if (((less(x_61267, Value((num(get(get(K_61247, NM(204), SITE(92717)), NM(0), SITE(92718))) - W6_61268)), 0) || less(x_61267, add(get(K_61247, NM(264), SITE(92719)), Value(W6_61268)), 1)) || ({ double t138534 = std::fabs((wx_61266 - num(get(i_61248, NM(81), SITE(92720))))); (t138534 > ((num(span6_61254) / 2.0) - 40.0)); }))) {
continue;
}
if (less(({ const Value t138535 = get(K_61247, NM(90), SITE(92721)); ({ const Value t138536[] = {Value(wx_61266), Value(function(w9919, "", 1, {}, 2))}; invoke(t138535, NM(266), SITE(92722), t138536, uint32_t(2)); }); }), Value(0.5), 0)) {
continue;
}
(void)({ const double t138538 = (1.0 - num(({ const Value t138537[] = {Value(std::fabs((wx_61266 - num(get(i_61248, NM(81), SITE(92723)))))), Value(((num(span6_61254) / 2.0) - 440.0)), Value(((num(span6_61254) / 2.0) - 40.0))}; call(G.ease_28, undefined, t138537, uint32_t(3)); }))); set(c2_61258, NM(151), Value(t138538), SITE(92724)); t138538; });
Value P14_61269 = ({ const Value t138539[] = {K_61247, x_61267, Value((num(({ const Value t138540 = K_61247; ({ const Value t138541[] = {({ const Value t138542 = get(K_61247, NM(62), SITE(92725)); ({ const Value t138543[] = {Value(wx_61266), z_61255}; invoke(t138542, NM(6), SITE(92726), t138543, uint32_t(2)); }); }), z_61255}; invoke(t138540, NM(261), SITE(92727), t138541, uint32_t(2)); }); })) - (0.8 * m3_61256))), Value(m3_61256), get(T4_61249, NM(195), SITE(92728)), dir_61252}; call(G.pen4_1916, undefined, t138539, uint32_t(6)); }); double h4_61270 = (L1_61257 / 2.0);
(void)({ const Value t138544 = P14_61269; ({ const Value t138545[] = {Value(((-h4_61270) + 0.4)), Value(0.3), Value((L1_61257 - 0.8)), Value(0.7), dark4_61264, Value(false)}; invoke(t138544, NM(204), SITE(92729), t138545, uint32_t(6)); }); });
if (!truthy(j_61265)) {
{
(void)({ const Value t138546 = P14_61269; ({ const Value t138547[] = {listed({listed({Value((-h4_61270)), Value(1.0)}), listed({Value((-h4_61270)), Value(3.9)}), listed({Value((h4_61270 - 2.6)), Value(3.9)}), listed({Value((h4_61270 - 0.9)), Value(3.0)}), listed({Value(h4_61270), Value(2.4)}), listed({Value(h4_61270), Value(1.0)})}), red_61262}; invoke(t138546, NM(203), SITE(92730), t138547, uint32_t(2)); }); });
(void)({ const Value t138548 = P14_61269; ({ const Value t138549[] = {Value((-h4_61270)), Value(1.5), Value(L1_61257), Value(0.5), ({ const Value t138550 = T4_61249; ({ const Value t138551[] = {listed({Value(222.0), Value(186.0), Value(84.0)})}; invoke(t138550, NM(197), SITE(92731), t138551, uint32_t(1)); }); }), Value(false)}; invoke(t138548, NM(204), SITE(92732), t138549, uint32_t(6)); }); });
(void)({ const Value t138552 = P14_61269; ({ const Value t138553[] = {Value((h4_61270 - 3.4)), Value(2.7), Value(1.6), Value(0.8), ({ const Value t138554[] = {G.BLACK10_1908, Value(0.7)}; call(css11_61259, undefined, t138554, uint32_t(2)); }), Value(false)}; invoke(t138552, NM(204), SITE(92733), t138553, uint32_t(6)); }); });
(void)({ const Value t138556 = ({ const Value t138555[] = {listed({Value(255.0), Value(240.0), Value(206.0)}), Value((0.5 + (0.5 * num(get(L2_61260, NM(179), SITE(92734))))))}; call(css11_61259, undefined, t138555, uint32_t(2)); }); set(c2_61258, NM(49), t138556, SITE(92735)); t138556; });
(void)({ const Value t138557 = c2_61258; ({ const Value t138558[] = {Value((num(({ const Value t138559 = P14_61269; ({ const Value t138560[] = {Value((h4_61270 - 0.2))}; invoke(t138559, NM(76), SITE(92736), t138560, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t138561 = P14_61269; ({ const Value t138562[] = {Value(2.0)}; invoke(t138561, NM(198), SITE(92737), t138562, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t138557, NM(235), SITE(92738), t138558, uint32_t(4)); }); });
if (less(get(L2_61260, NM(179), SITE(92739)), Value(0.01), 1)) {
(void)({ const Value t138563[] = {K_61247, ({ const Value t138564 = P14_61269; ({ const Value t138565[] = {Value(h4_61270)}; invoke(t138564, NM(76), SITE(92740), t138565, uint32_t(1)); }); }), ({ const Value t138566 = P14_61269; ({ const Value t138567[] = {Value(2.0)}; invoke(t138566, NM(198), SITE(92741), t138567, uint32_t(1)); }); }), Value(24.0), listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.5 * num(get(L2_61260, NM(179), SITE(92742)))))}; call(G.glow2_1917, undefined, t138563, uint32_t(6)); });
}
continue;
}
}
(void)({ const Value t138568 = P14_61269; ({ const Value t138569[] = {Value((-h4_61270)), Value(1.0), Value(L1_61257), Value(2.7), blue2_61261}; invoke(t138568, NM(204), SITE(92743), t138569, uint32_t(5)); }); });
(void)({ const Value t138570 = P14_61269; ({ const Value t138571[] = {Value((-h4_61270)), Value(2.05), Value(L1_61257), Value(1.0), pale2_61263, Value(false)}; invoke(t138570, NM(204), SITE(92744), t138571, uint32_t(6)); }); });
(void)({ const Value t138572 = P14_61269; ({ const Value t138573[] = {Value((-h4_61270)), Value(1.2), Value(L1_61257), Value(0.22), red_61262, Value(false)}; invoke(t138572, NM(204), SITE(92745), t138573, uint32_t(6)); }); });
(void)({ const Value t138574 = P14_61269; ({ const Value t138575[] = {listed({listed({Value((-h4_61270)), Value(3.7)}), listed({Value(((-h4_61270) + 0.6)), Value(4.1)}), listed({Value((h4_61270 - 0.6)), Value(4.1)}), listed({Value(h4_61270), Value(3.7)})}), dark4_61264}; invoke(t138574, NM(203), SITE(92746), t138575, uint32_t(2)); }); });
Value win3_61271 = ({ const Value t138576[] = {({ const Value t138577 = K_61247; ({ const Value t138578[] = {({ const Value t138579 = K_61247; ({ const Value t138580[] = {({ const Value t138581 = L2_61260; ({ const Value t138582[] = {listed({Value(54.0), Value(62.0), Value(70.0)})}; invoke(t138581, NM(229), SITE(92747), t138582, uint32_t(1)); }); }), get(L2_61260, NM(62), SITE(92748)), Value(0.3)}; invoke(t138579, NM(189), SITE(92749), t138580, uint32_t(3)); }); }), G.WARM11_1907, Value((0.9 * num(get(L2_61260, NM(179), SITE(92750)))))}; invoke(t138577, NM(189), SITE(92751), t138578, uint32_t(3)); }); })}; call(css11_61259, undefined, t138576, uint32_t(1)); });
{ double e_61273 = 0.0;
for (; (e_61273 < 8.0); (e_61273 = (e_61273 + 1.0))) {
(void)({ const Value t138584 = P14_61269; ({ const Value t138585[] = {Value((((-h4_61270) + 1.4) + (e_61273 * 2.24))), Value(2.15), Value(1.35), Value(0.8), win3_61271, Value(false)}; invoke(t138584, NM(204), SITE(92752), t138585, uint32_t(6)); }); });
} }
if ((m3_61256 > 2.6)) {
{
{ double e_61274 = 0.0;
for (; (e_61274 < 8.0); (e_61274 = (e_61274 + 1.0))) {
if (less(({ const Value t138587[] = {Value(({ double t138588 = (40.0 + e_61274); (t138588 + (j_61265 * 8.0)); }))}; call(r_61250, undefined, t138587, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t138589 = P14_61269; ({ const Value t138590[] = {Value((((-h4_61270) + 2.1) + (e_61274 * 2.24))), Value(2.4), Value(0.2), ({ const Value t138591 = T4_61249; ({ const Value t138592[] = {listed({Value(140.0), Value(104.0), Value(80.0)})}; invoke(t138591, NM(197), SITE(92753), t138592, uint32_t(1)); }); }), Value(false)}; invoke(t138589, NM(207), SITE(92754), t138590, uint32_t(5)); }); });
}
} }
}
}
}
} }
(void)({ const double t138593 = 1.0; set(c2_61258, NM(151), Value(t138593), SITE(92755)); t138593; });
return undefined;
}
// bay 68641
Value w9920(const Call& c) { Globals& G = *now_; (void)c;     Value K_61275 = c[0]; Value i_61276 = c[1]; Value T4_61277 = c[2]; 
const Value t138595 = K_61275; needObject(t138595); Value c2_61278 = get(t138595, NM(99), SITE(92758)); Value css11_61279 = get(t138595, NM(188), SITE(92759)); Value mixc12_61280 = get(t138595, NM(189), SITE(92760)); Value L2_61281 = get(t138595, NM(190), SITE(92761)); const Value t138596 = T4_61277; needObject(t138596); Value r_61282 = get(t138596, NM(97), SITE(92762)); double m3_61283 = Jmax(num(get(T4_61277, NM(191), SITE(92763))), 0.1); double y_61284 = ({ Value t138599 = add(get(K_61275, NM(574), SITE(92764)), Value(1.2)); Jmax(num(t138599), num(({ const Value t138597 = K_61275; ({ const Value t138598[] = {Value(4.0), get(i_61276, NM(74), SITE(92765))}; invoke(t138597, NM(261), SITE(92766), t138598, uint32_t(2)); }); }))); }); Value P14_61285 = ({ const Value t138600[] = {K_61275, get(T4_61277, NM(76), SITE(92767)), Value(y_61284), Value(m3_61283), get(T4_61277, NM(195), SITE(92768))}; call(G.pen4_1916, undefined, t138600, uint32_t(5)); }); Value n3_61286 = get(L2_61281, NM(179), SITE(92769)); Value body3_61287 = ({ const Value t138601[] = {({ const Value t138602[] = {({ const Value t138603[] = {({ const Value t138604 = K_61275; ({ const Value t138605[] = {get(i_61276, NM(74), SITE(92770))}; invoke(t138604, NM(248), SITE(92771), t138605, uint32_t(1)); }); }), get(L2_61281, NM(238), SITE(92772)), Value(0.35)}; call(mixc12_61280, undefined, t138603, uint32_t(3)); }), (less(get(L2_61281, NM(223), SITE(92774)), Value(0.4), 1) ? listed({Value(214.0), Value(206.0), Value(196.0)}) : get(L2_61281, NM(62), SITE(92773))), Value(0.4)}; call(mixc12_61280, undefined, t138602, uint32_t(3)); })}; call(css11_61279, undefined, t138601, uint32_t(1)); });
(void)({ const double t138606 = 0.7; set(c2_61278, NM(135), Value(t138606), SITE(92775)); t138606; });
if (less(n3_61286, Value(0.05), 1)) {
{
(void)({ const Value t138607 = c2_61278; invoke(t138607, NM(54), SITE(92776), nullptr, uint32_t(0)); });
(void)({ const Value t138608 = c2_61278; ({ const Value t138609[] = {get(T4_61277, NM(76), SITE(92777)), Value(y_61284)}; invoke(t138608, NM(153), SITE(92778), t138609, uint32_t(2)); }); });
(void)({ const Value t138610 = c2_61278; ({ const Value t138611[] = {Value(1.0), Value(0.25)}; invoke(t138610, NM(128), SITE(92779), t138611, uint32_t(2)); }); });
(void)({ const Value t138612[] = {K_61275, Value(0.0), Value(0.0), Value((1500.0 * m3_61283)), listed({Value(255.0), Value(190.0), Value(126.0)}), Value((0.55 * num(n3_61286)))}; call(G.glow2_1917, undefined, t138612, uint32_t(6)); });
(void)({ const Value t138613 = c2_61278; invoke(t138613, NM(61), SITE(92780), nullptr, uint32_t(0)); });
}
}
Value win3_61288 = Value(array());
{ double j_61289 = 0.0;
for (; (j_61289 < 34.0); (j_61289 = (j_61289 + 1.0))) {
{
double a2_61290 = ({ double t138616 = ((j_61289 - 17.0) * 42.0); (t138616 + (24.0 * num(({ const Value t138615[] = {Value(1.0), Value(j_61289)}; call(r_61282, undefined, t138615, uint32_t(2)); })))); }); double mid6_61291 = Jmax(0.0, (1.0 - (std::fabs((j_61289 - 20.0)) / 12.0))); double h4_61292 = ({ double t138619 = (14.0 + (24.0 * num(({ const Value t138617[] = {Value(2.0), Value(j_61289)}; call(r_61282, undefined, t138617, uint32_t(2)); })))); (t138619 + ((90.0 * mid6_61291) * Jpow(num(({ const Value t138618[] = {Value(3.0), Value(j_61289)}; call(r_61282, undefined, t138618, uint32_t(2)); })), 2.0))); }); double w_61293 = (20.0 + (22.0 * num(({ const Value t138620[] = {Value(4.0), Value(j_61289)}; call(r_61282, undefined, t138620, uint32_t(2)); }))));
(void)({ const Value t138621 = P14_61285; ({ const Value t138622[] = {Value(a2_61290), Value((-8.0)), Value(w_61293), Value((h4_61292 + 8.0)), body3_61287, Value((m3_61283 > 0.14))}; invoke(t138621, NM(204), SITE(92781), t138622, uint32_t(6)); }); });
{ double e_61294 = 0.0;
for (; (e_61294 < 3.0); (e_61294 = (e_61294 + 1.0))) {
(void)({ const Value t138624 = win3_61288; ({ const Value t138625[] = {listed({Value((a2_61290 + (w_61293 * num(({ const Value t138626[] = {Value((20.0 + e_61294)), Value(j_61289)}; call(r_61282, undefined, t138626, uint32_t(2)); }))))), Value((h4_61292 * num(({ const Value t138627[] = {Value((30.0 + e_61294)), Value(j_61289)}; call(r_61282, undefined, t138627, uint32_t(2)); })))), ({ const Value t138628[] = {Value((40.0 + e_61294)), Value(j_61289)}; call(r_61282, undefined, t138628, uint32_t(2)); })})}; invoke(t138624, NM(5), SITE(92782), t138625, uint32_t(1)); }); });
} }
}
} }
(void)({ const Value t138629 = c2_61278; invoke(t138629, NM(132), SITE(92783), nullptr, uint32_t(0)); });
(void)({ const Value t138630 = c2_61278; ({ const Value t138631[] = {({ const Value t138632 = P14_61285; ({ const Value t138633[] = {Value((-560.0))}; invoke(t138632, NM(76), SITE(92784), t138633, uint32_t(1)); }); }), ({ const Value t138634 = P14_61285; ({ const Value t138635[] = {Value(58.0)}; invoke(t138634, NM(198), SITE(92785), t138635, uint32_t(1)); }); }), Value((56.0 * m3_61283)), Value(0.0), Value(G.TAU36_1905)}; invoke(t138630, NM(146), SITE(92786), t138631, uint32_t(5)); }); });
(void)({ const Value t138639 = (less(n3_61286, Value(0.2), 1) ? ({ const Value t138636[] = {({ Value t138638 = G.NEON3_1911; element(t138638, ({ Value t138637 = G.COLS3_1912; element(t138637, Jmod(std::floor((num(get(K_61275, NM(94), SITE(92787))) / 4.0)), 7.0)); })); }), Value((0.9 * num(n3_61286)))}; call(css11_61279, undefined, t138636, uint32_t(2)); }) : get(T4_61277, NM(195), SITE(92788))); set(c2_61278, NM(131), t138639, SITE(92789)); t138639; });
(void)({ const Value t138640 = c2_61278; invoke(t138640, NM(136), SITE(92790), nullptr, uint32_t(0)); });
if (less(n3_61286, Value(0.1), 1)) {
{
for (Walk t138641(win3_61288); t138641.next();) { const Value t138642 = listOf(t138641.now()); Value a2_61295 = element(t138642, 0.0); Value b_61296 = element(t138642, 1.0); Value q2_61297 = element(t138642, 2.0);
{
(void)({ const Value t138647 = ({ const Value t138643[] = {(less(q2_61297, Value(0.16), 0) ? ({ const Value t138646 = ({ Value t138645 = G.NEON3_1911; element(t138645, ({ Value t138644 = G.COLS3_1912; element(t138644, double(i32((num(q2_61297) * 40.0)) | i32(0.0))); })); }); truthy(t138646) ? t138646 : G.WARM11_1907; }) : G.WARM11_1907), Value((0.85 * num(n3_61286)))}; call(css11_61279, undefined, t138643, uint32_t(2)); }); set(c2_61278, NM(49), t138647, SITE(92791)); t138647; });
(void)({ const Value t138648 = c2_61278; ({ const Value t138649[] = {({ const Value t138650 = P14_61285; ({ const Value t138651[] = {a2_61295}; invoke(t138650, NM(76), SITE(92792), t138651, uint32_t(1)); }); }), ({ const Value t138652 = P14_61285; ({ const Value t138653[] = {b_61296}; invoke(t138652, NM(198), SITE(92793), t138653, uint32_t(1)); }); }), Value((less(q2_61297, Value(0.3), 0) ? 1.5 : 1.1)), Value(1.1)}; invoke(t138648, NM(235), SITE(92794), t138649, uint32_t(4)); }); });
}
}
{ double j_61298 = 0.0;
for (; (j_61298 < 26.0); (j_61298 = (j_61298 + 1.0))) {
{
Value x_61299 = ({ const Value t138655 = P14_61285; ({ const Value t138656[] = {Value(({ double t138658 = ((j_61298 - 13.0) * 56.0); (t138658 + (20.0 * num(({ const Value t138657[] = {Value(50.0), Value(j_61298)}; call(r_61282, undefined, t138657, uint32_t(2)); })))); }))}; invoke(t138655, NM(76), SITE(92795), t138656, uint32_t(1)); }); }); double l_61300 = (5.0 + (12.0 * num(({ const Value t138659[] = {Value(51.0), Value(j_61298)}; call(r_61282, undefined, t138659, uint32_t(2)); }))));
(void)({ const Value t138665 = ({ const Value t138660[] = {(less(({ const Value t138664[] = {Value(52.0), Value(j_61298)}; call(r_61282, undefined, t138664, uint32_t(2)); }), Value(0.2), 0) ? ({ Value t138663 = G.NEON3_1911; element(t138663, ({ Value t138662 = G.COLS3_1912; element(t138662, double(i32((num(({ const Value t138661[] = {Value(53.0), Value(j_61298)}; call(r_61282, undefined, t138661, uint32_t(2)); })) * 7.0)) | i32(0.0))); })); }) : G.WARM11_1907), Value((0.28 * num(n3_61286)))}; call(css11_61279, undefined, t138660, uint32_t(2)); }); set(c2_61278, NM(49), t138665, SITE(92796)); t138665; });
(void)({ const Value t138666 = c2_61278; ({ const Value t138667[] = {add(x_61299, Value((std::sin(({ double t138668 = (num(get(K_61275, NM(94), SITE(92797))) * 1.3); (t138668 + j_61298); })) * 0.6))), Value((y_61284 + 1.0)), Value(1.2), Value(l_61300)}; invoke(t138666, NM(235), SITE(92798), t138667, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// ledboards 68880
Value w9939(const Call& c) { Globals& G = *now_; (void)c;     Value K_61458 = c[0]; Value i_61459 = c[1]; Value T4_61460 = c[2]; 
const Value t139175 = T4_61460; needObject(t139175); Value r_61461 = get(t139175, NM(97), SITE(93121)); Value P14_61462 = ({ const Value t139176[] = {K_61458, get(T4_61460, NM(76), SITE(93122)), add(get(T4_61460, NM(33), SITE(93123)), Value(1.0)), get(T4_61460, NM(191), SITE(93124)), get(T4_61460, NM(195), SITE(93125))}; call(G.pen4_1916, undefined, t139176, uint32_t(5)); }); Value mat5_61463 = ({ const Value t139177[] = {K_61458}; call(G.near6_1913, undefined, t139177, uint32_t(1)); }); const Value t139178 = K_61458; needObject(t139178); Value c2_61464 = get(t139178, NM(99), SITE(93126)); Value css11_61465 = get(t139178, NM(188), SITE(93127)); Value L2_61466 = get(t139178, NM(190), SITE(93128)); Value time_61467 = get(t139178, NM(94), SITE(93129)); Value q2_61468 = ({ Value t139180 = G.NEON3_1911; element(t139180, ({ Value t139179 = G.COLS3_1912; element(t139179, Jmod(num(get(i_61459, NM(72), SITE(93130))), 7.0)); })); }); Value q22_61469 = ({ Value t139182 = G.NEON3_1911; element(t139182, ({ Value t139181 = G.COLS3_1912; element(t139181, Jmod(num(add(get(i_61459, NM(72), SITE(93131)), Value(3.0))), 7.0)); })); }); double H5_61470 = 9.0; double W6_61471 = 15.0; double on13_61472 = (0.45 + (0.55 * num(get(L2_61466, NM(179), SITE(93132)))));
(void)({ const double t139183 = 1.0; set(c2_61464, NM(135), Value(t139183), SITE(93133)); t139183; });
(void)({ const Value t139184 = P14_61462; ({ const Value t139185[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(H5_61470), ({ const Value t139186[] = {listed({Value(130.0), Value(134.0), Value(136.0)})}; call(mat5_61463, undefined, t139186, uint32_t(1)); })}; invoke(t139184, NM(204), SITE(93134), t139185, uint32_t(5)); }); });
(void)({ const Value t139187 = P14_61462; ({ const Value t139188[] = {Value((((-W6_61471) / 2.0) - 0.3)), Value((H5_61470 - 0.3)), Value((W6_61471 + 0.6)), Value(7.6), ({ const Value t139189[] = {listed({Value(44.0), Value(48.0), Value(52.0)})}; call(mat5_61463, undefined, t139189, uint32_t(1)); })}; invoke(t139187, NM(204), SITE(93135), t139188, uint32_t(5)); }); });
(void)({ const Value t139190[] = {K_61458, ({ const Value t139191 = P14_61462; ({ const Value t139192[] = {Value(0.0)}; invoke(t139191, NM(76), SITE(93136), t139192, uint32_t(1)); }); }), ({ const Value t139193 = P14_61462; ({ const Value t139194[] = {Value((H5_61470 + 3.5))}; invoke(t139193, NM(198), SITE(93137), t139194, uint32_t(1)); }); }), Value((17.0 * num(get(T4_61460, NM(191), SITE(93138))))), q2_61468, Value((0.3 * num(get(L2_61466, NM(179), SITE(93139)))))}; call(G.glow2_1917, undefined, t139190, uint32_t(6)); });
(void)({ const Value t139195 = c2_61464; invoke(t139195, NM(54), SITE(93140), nullptr, uint32_t(0)); });
(void)({ const Value t139196 = c2_61464; invoke(t139196, NM(132), SITE(93141), nullptr, uint32_t(0)); });
(void)({ const Value t139197 = c2_61464; ({ const Value t139198[] = {({ const Value t139199 = P14_61462; ({ const Value t139200[] = {Value(((-W6_61471) / 2.0))}; invoke(t139199, NM(76), SITE(93142), t139200, uint32_t(1)); }); }), ({ const Value t139201 = P14_61462; ({ const Value t139202[] = {Value((H5_61470 + 7.0))}; invoke(t139201, NM(198), SITE(93143), t139202, uint32_t(1)); }); }), Value((W6_61471 * num(get(T4_61460, NM(191), SITE(93144))))), Value((7.0 * num(get(T4_61460, NM(191), SITE(93145)))))}; invoke(t139197, NM(227), SITE(93146), t139198, uint32_t(4)); }); });
(void)({ const Value t139203 = c2_61464; invoke(t139203, NM(254), SITE(93147), nullptr, uint32_t(0)); });
(void)({ const Value t139207 = ({ const Value t139204[] = {({ const Value t139205 = K_61458; ({ const Value t139206[] = {G.BLACK10_1908, q2_61468, Value((0.16 * on13_61472))}; invoke(t139205, NM(189), SITE(93148), t139206, uint32_t(3)); }); })}; call(css11_61465, undefined, t139204, uint32_t(1)); }); set(c2_61464, NM(49), t139207, SITE(93149)); t139207; });
(void)({ const Value t139208 = c2_61464; ({ const Value t139209[] = {({ const Value t139210 = P14_61462; ({ const Value t139211[] = {Value(((-W6_61471) / 2.0))}; invoke(t139210, NM(76), SITE(93150), t139211, uint32_t(1)); }); }), ({ const Value t139212 = P14_61462; ({ const Value t139213[] = {Value((H5_61470 + 7.0))}; invoke(t139212, NM(198), SITE(93151), t139213, uint32_t(1)); }); }), Value((W6_61471 * num(get(T4_61460, NM(191), SITE(93152))))), Value((7.0 * num(get(T4_61460, NM(191), SITE(93153)))))}; invoke(t139208, NM(235), SITE(93154), t139209, uint32_t(4)); }); });
double k_61473 = Jmod(std::floor(num(({ double t139214 = (num(time_61467) / 7.0); add(Value(t139214), get(i_61459, NM(72), SITE(93155))); }))), 3.0); double u_61474 = Jmod((num(time_61467) / 7.0), 1.0);
if ((k_61473 == 0.0)) {
{
Value x_61475 = ({ const Value t139215[] = {Value((-10.0)), Value(10.0), Value(u_61474)}; call(G.mix_26, undefined, t139215, uint32_t(3)); });
(void)({ const Value t139216 = P14_61462; ({ const Value t139217[] = {listed({listed({Value((num(x_61475) - 3.0)), Value((H5_61470 + 3.5))}), listed({Value((num(x_61475) - 1.0)), Value((H5_61470 + 6.2)), add(x_61475, Value(2.4)), Value((H5_61470 + 3.6))}), listed({Value((num(x_61475) - 1.0)), Value((H5_61470 + 1.0)), Value((num(x_61475) - 3.0)), Value((H5_61470 + 3.5))})}), ({ const Value t139218[] = {q22_61469, Value(on13_61472)}; call(css11_61465, undefined, t139218, uint32_t(2)); }), Value(false)}; invoke(t139216, NM(456), SITE(93156), t139217, uint32_t(3)); }); });
(void)({ const Value t139219 = P14_61462; ({ const Value t139220[] = {listed({listed({Value((num(x_61475) - 2.6)), Value((H5_61470 + 3.5))}), listed({Value((num(x_61475) - 4.6)), Value((H5_61470 + 5.2))}), listed({Value((num(x_61475) - 4.2)), Value((H5_61470 + 3.5))}), listed({Value((num(x_61475) - 4.6)), Value((H5_61470 + 1.9))})}), ({ const Value t139221[] = {q22_61469, Value(on13_61472)}; call(css11_61465, undefined, t139221, uint32_t(2)); }), Value(false)}; invoke(t139219, NM(203), SITE(93157), t139220, uint32_t(3)); }); });
(void)({ const Value t139222 = P14_61462; ({ const Value t139223[] = {add(x_61475, Value(1.2)), Value((H5_61470 + 4.0)), Value(0.3), ({ const Value t139224[] = {G.BLACK10_1908, Value(0.9)}; call(css11_61465, undefined, t139224, uint32_t(2)); })}; invoke(t139222, NM(207), SITE(93158), t139223, uint32_t(4)); }); });
{ double e_61476 = 0.0;
for (; (e_61476 < 6.0); (e_61476 = (e_61476 + 1.0))) {
{
const Value t139226 = listOf(f46(time_61467, Value(0.13), Value(e_61476), Value(53.0))); Value u2_61477 = element(t139226, 0.0); Value r4_61478 = element(t139226, 1.0);
(void)({ const Value t139227 = P14_61462; ({ const Value t139228[] = {Value(((-7.0) + (14.0 * num(({ const Value t139229[] = {Value(1.0)}; call(r4_61478, undefined, t139229, uint32_t(1)); }))))), Value((H5_61470 + (7.0 * num(u2_61477)))), Value((0.14 + (0.14 * num(({ const Value t139230[] = {Value(2.0)}; call(r4_61478, undefined, t139230, uint32_t(1)); }))))), ({ const Value t139231[] = {G.WHITE12_1906, Value((0.5 * on13_61472))}; call(css11_61465, undefined, t139231, uint32_t(2)); })}; invoke(t139227, NM(207), SITE(93159), t139228, uint32_t(4)); }); });
}
} }
}
} else {
if ((k_61473 == 1.0)) {
{
double o_61479 = std::sin((u_61474 * M_PI));
{ double e_61480 = 0.0;
for (; (e_61480 < 8.0); (e_61480 = (e_61480 + 1.0))) {
{
double a2_61481 = ({ double t139234 = (({ double t139233 = e_61480; (t139233 * G.TAU36_1905); }) / 8.0); (t139234 + (num(time_61467) * 0.2)); });
(void)({ const Value t139235 = P14_61462; ({ const Value t139236[] = {listed({listed({Value(0.0), Value((H5_61470 + 3.5))}), listed({Value(((std::cos((a2_61481 - 0.3)) * 3.0) * o_61479)), Value(((H5_61470 + 3.5) + ((std::sin((a2_61481 - 0.3)) * 3.0) * o_61479))), Value(((std::cos(a2_61481) * 3.4) * o_61479)), Value(((H5_61470 + 3.5) + ((std::sin(a2_61481) * 3.4) * o_61479)))}), listed({Value(((std::cos((a2_61481 + 0.3)) * 3.0) * o_61479)), Value(((H5_61470 + 3.5) + ((std::sin((a2_61481 + 0.3)) * 3.0) * o_61479))), Value(0.0), Value((H5_61470 + 3.5))})}), ({ const Value t139237[] = {(truthy(double(i32(e_61480) & i32(1.0))) ? q2_61468 : q22_61469), Value(on13_61472)}; call(css11_61465, undefined, t139237, uint32_t(2)); }), Value(false)}; invoke(t139235, NM(456), SITE(93160), t139236, uint32_t(3)); }); });
}
} }
(void)({ const Value t139238 = P14_61462; ({ const Value t139239[] = {Value(0.0), Value((H5_61470 + 3.5)), Value(0.8), ({ const Value t139240[] = {get(G.NEON3_1911, NM(864), SITE(93161)), Value(on13_61472)}; call(css11_61465, undefined, t139240, uint32_t(2)); })}; invoke(t139238, NM(207), SITE(93162), t139239, uint32_t(4)); }); });
}
} else {
{
Value t_61482 = ({ Value t139241 = get(G.SIGNS2_1952, NM(331), SITE(93163)); element(t139241, Jmod(num(get(i_61459, NM(72), SITE(93164))), 12.0)); });
(void)({ const Value t139242 = P14_61462; ({ const Value t139243[] = {t_61482, ({ const Value t139244[] = {Value(12.0), Value((-12.0)), Value(u_61474)}; call(G.mix_26, undefined, t139244, uint32_t(3)); }), Value((H5_61470 + 2.2)), Value(3.4), ({ const Value t139245[] = {({ const Value t139246 = K_61458; ({ const Value t139247[] = {q2_61468, G.WHITE12_1906, Value(0.4)}; invoke(t139246, NM(189), SITE(93165), t139247, uint32_t(3)); }); }), Value(on13_61472)}; call(css11_61465, undefined, t139245, uint32_t(2)); })}; invoke(t139242, NM(60), SITE(93166), t139243, uint32_t(5)); }); });
(void)({ const Value t139248 = P14_61462; ({ const Value t139249[] = {Value(((-W6_61471) / 2.0)), Value((H5_61470 + 1.0)), Value((W6_61471 * u_61474)), Value(0.4), ({ const Value t139250[] = {q22_61469, Value(on13_61472)}; call(css11_61465, undefined, t139250, uint32_t(2)); }), Value(false)}; invoke(t139248, NM(204), SITE(93167), t139249, uint32_t(6)); }); });
}
}
}
if (less(get(T4_61460, NM(191), SITE(93168)), Value(4.0), 1)) {
{
(void)({ const Value t139251 = c2_61464; invoke(t139251, NM(132), SITE(93169), nullptr, uint32_t(0)); });
{ double e_61483 = 1.0;
for (; (e_61483 < 30.0); (e_61483 = (e_61483 + 1.0))) {
{
(void)({ const Value t139253 = c2_61464; ({ const Value t139254[] = {({ const Value t139255 = P14_61462; ({ const Value t139256[] = {Value((((-W6_61471) / 2.0) + (e_61483 * 0.5)))}; invoke(t139255, NM(76), SITE(93170), t139256, uint32_t(1)); }); }), ({ const Value t139257 = P14_61462; ({ const Value t139258[] = {Value(H5_61470)}; invoke(t139257, NM(198), SITE(93171), t139258, uint32_t(1)); }); })}; invoke(t139253, NM(139), SITE(93172), t139254, uint32_t(2)); }); });
(void)({ const Value t139259 = c2_61464; ({ const Value t139260[] = {({ const Value t139261 = P14_61462; ({ const Value t139262[] = {Value((((-W6_61471) / 2.0) + (e_61483 * 0.5)))}; invoke(t139261, NM(76), SITE(93173), t139262, uint32_t(1)); }); }), ({ const Value t139263 = P14_61462; ({ const Value t139264[] = {Value((H5_61470 + 7.0))}; invoke(t139263, NM(198), SITE(93174), t139264, uint32_t(1)); }); })}; invoke(t139259, NM(138), SITE(93175), t139260, uint32_t(2)); }); });
}
} }
(void)({ const Value t139266 = ({ const Value t139265[] = {G.BLACK10_1908, Value(0.28)}; call(css11_61465, undefined, t139265, uint32_t(2)); }); set(c2_61464, NM(131), t139266, SITE(93176)); t139266; });
(void)({ const double t139267 = 0.6; set(c2_61464, NM(135), Value(t139267), SITE(93177)); t139267; });
(void)({ const Value t139268 = c2_61464; invoke(t139268, NM(136), SITE(93178), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t139269 = c2_61464; invoke(t139269, NM(61), SITE(93179), nullptr, uint32_t(0)); });
(void)({ r_61461; undefined; });
return undefined;
}
// nightmarket 71158
Value w10080(const Call& c) { Globals& G = *now_; (void)c;     Value K_62560 = c[0]; Value i_62561 = c[1]; Value T4_62562 = c[2]; 
const Value t142362 = T4_62562; needObject(t142362); Value r_62563 = get(t142362, NM(97), SITE(95147)); Value P14_62564 = ({ const Value t142363[] = {K_62560, i_62561, T4_62562}; call(G.PT_1988, undefined, t142363, uint32_t(3)); }); const Value t142364 = K_62560; needObject(t142364); Value L2_62565 = get(t142364, NM(190), SITE(95148)); Value c2_62566 = get(t142364, NM(99), SITE(95149)); Value time_62567 = get(t142364, NM(94), SITE(95150)); double t_62568 = Jmod((Jmod(num(get(get(K_62560, NM(92), SITE(95151)), NM(93), SITE(95152))), 24.0) + 24.0), 24.0); Value open10_62569 = ({ Value t142367 = ({ const Value t142365[] = {Value(t_62568), Value(16.2), Value(17.6)}; call(G.ease_28, undefined, t142365, uint32_t(3)); }); add(t142367, Value(((1.0 - num(({ const Value t142366[] = {Value(t_62568), Value(1.0), Value(2.4)}; call(G.ease_28, undefined, t142366, uint32_t(3)); }))) * ((t_62568 < 12.0) ? 1.0 : 0.0)))); }); Value q2_62570 = listed({listed({Value(206.0), Value(70.0), Value(58.0)}), listed({Value(70.0), Value(122.0), Value(176.0)}), listed({Value(226.0), Value(180.0), Value(76.0)}), listed({Value(92.0), Value(150.0), Value(104.0)}), listed({Value(222.0), Value(214.0), Value(198.0)})});
{ double y_62571 = 2.0;
for (; (y_62571 >= 0.0); (y_62571 = (y_62571 - 1.0))) {
{ double e_62572 = 0.0;
for (; (e_62572 < 11.0); (e_62572 = (e_62572 + 1.0))) {
{
double a2_62573 = ({ double t142370 = ((-24.0) + (e_62572 * 4.4)); (t142370 + (double(i32(y_62571) & i32(1.0)) * 2.2)); }); double b_62574 = (y_62571 * 0.5);
(void)({ const Value t142371 = P14_62564; ({ const Value t142372[] = {listed({listed({Value(a2_62573), Value((b_62574 + 2.1))}), listed({Value((a2_62573 + 2.0)), Value((b_62574 + 3.3))}), listed({Value((a2_62573 + 4.0)), Value((b_62574 + 2.1))})}), ({ const Value t142373 = T4_62562; ({ const Value t142374[] = {element(q2_62570, Jmod(num(({ double t142376 = ({ double t142375 = (e_62572 * 3.0); (t142375 + y_62571); }); add(Value(t142376), get(i_62561, NM(72), SITE(95153))); })), 5.0))}; invoke(t142373, NM(197), SITE(95154), t142374, uint32_t(1)); }); })}; invoke(t142371, NM(203), SITE(95155), t142372, uint32_t(2)); }); });
(void)({ const Value t142377 = P14_62564; ({ const Value t142378[] = {listed({listed({listed({Value((a2_62573 + 0.1)), Value(b_62574)}), listed({Value((a2_62573 + 0.1)), Value((b_62574 + 2.1))})}), listed({listed({Value((a2_62573 + 3.9)), Value(b_62574)}), listed({Value((a2_62573 + 3.9)), Value((b_62574 + 2.1))})})}), ({ const Value t142379 = T4_62562; ({ const Value t142380[] = {listed({Value(190.0), Value(188.0), Value(180.0)})}; invoke(t142379, NM(197), SITE(95156), t142380, uint32_t(1)); }); }), Value(Jmax(1.0, (0.09 * num(get(T4_62562, NM(191), SITE(95157))))))}; invoke(t142377, NM(205), SITE(95158), t142378, uint32_t(3)); }); });
if ((y_62571 == 0.0)) {
{
(void)({ const Value t142381 = P14_62564; ({ const Value t142382[] = {Value((a2_62573 + 0.4)), Value(0.0), Value(3.2), Value(0.95), ({ const Value t142383 = T4_62562; ({ const Value t142384[] = {listed({Value(176.0), Value(150.0), Value(116.0)})}; invoke(t142383, NM(197), SITE(95159), t142384, uint32_t(1)); }); })}; invoke(t142381, NM(204), SITE(95160), t142382, uint32_t(5)); }); });
if (less(open10_62569, Value(0.5), 1)) {
{ double k_62575 = 0.0;
for (; (k_62575 < 6.0); (k_62575 = (k_62575 + 1.0))) {
(void)({ const Value t142386 = P14_62564; ({ const Value t142387[] = {Value(((a2_62573 + 0.7) + (k_62575 * 0.5))), Value(1.05), Value(0.18), ({ const Value t142388 = T4_62562; ({ const Value t142389[] = {({ Value t142391 = G.FRUIT3_1968; element(t142391, Jmod(({ double t142390 = e_62572; (t142390 + k_62575); }), 5.0)); })}; invoke(t142388, NM(197), SITE(95161), t142389, uint32_t(1)); }); }), Value(false)}; invoke(t142386, NM(207), SITE(95162), t142387, uint32_t(5)); }); });
} }
}
}
}
if ((less(open10_62569, Value(0.02), 1) && less(get(L2_62565, NM(179), SITE(95163)), Value(0.01), 1))) {
{
(void)({ const Value t142395 = ({ const Value t142392 = K_62560; ({ const Value t142393[] = {G.WARM12_1983, Value(({ double t142394 = (0.34 * num(open10_62569)); (t142394 * num(get(L2_62565, NM(179), SITE(95164)))); }))}; invoke(t142392, NM(188), SITE(95165), t142393, uint32_t(2)); }); }); set(c2_62566, NM(49), t142395, SITE(95166)); t142395; });
(void)({ const Value t142396 = c2_62566; invoke(t142396, NM(132), SITE(95167), nullptr, uint32_t(0)); });
(void)({ const Value t142397 = c2_62566; ({ const Value t142398[] = {({ const Value t142399 = P14_62564; ({ const Value t142400[] = {Value(a2_62573)}; invoke(t142399, NM(76), SITE(95168), t142400, uint32_t(1)); }); }), ({ const Value t142401 = P14_62564; ({ const Value t142402[] = {Value((b_62574 + 2.1))}; invoke(t142401, NM(198), SITE(95169), t142402, uint32_t(1)); }); })}; invoke(t142397, NM(139), SITE(95170), t142398, uint32_t(2)); }); });
(void)({ const Value t142403 = c2_62566; ({ const Value t142404[] = {({ const Value t142405 = P14_62564; ({ const Value t142406[] = {Value((a2_62573 + 4.0))}; invoke(t142405, NM(76), SITE(95171), t142406, uint32_t(1)); }); }), ({ const Value t142407 = P14_62564; ({ const Value t142408[] = {Value((b_62574 + 2.1))}; invoke(t142407, NM(198), SITE(95172), t142408, uint32_t(1)); }); })}; invoke(t142403, NM(138), SITE(95173), t142404, uint32_t(2)); }); });
(void)({ const Value t142409 = c2_62566; ({ const Value t142410[] = {({ const Value t142411 = P14_62564; ({ const Value t142412[] = {Value((a2_62573 + 4.0))}; invoke(t142411, NM(76), SITE(95174), t142412, uint32_t(1)); }); }), ({ const Value t142413 = P14_62564; ({ const Value t142414[] = {Value(b_62574)}; invoke(t142413, NM(198), SITE(95175), t142414, uint32_t(1)); }); })}; invoke(t142409, NM(138), SITE(95176), t142410, uint32_t(2)); }); });
(void)({ const Value t142415 = c2_62566; ({ const Value t142416[] = {({ const Value t142417 = P14_62564; ({ const Value t142418[] = {Value(a2_62573)}; invoke(t142417, NM(76), SITE(95177), t142418, uint32_t(1)); }); }), ({ const Value t142419 = P14_62564; ({ const Value t142420[] = {Value(b_62574)}; invoke(t142419, NM(198), SITE(95178), t142420, uint32_t(1)); }); })}; invoke(t142415, NM(138), SITE(95179), t142416, uint32_t(2)); }); });
(void)({ const Value t142421 = c2_62566; invoke(t142421, NM(134), SITE(95180), nullptr, uint32_t(0)); });
}
}
}
} }
} }
if (less(open10_62569, Value(0.3), 1)) {
{
{ double e_62576 = 0.0;
for (; (e_62576 < 9.0); (e_62576 = (e_62576 + 1.0))) {
(void)({ const Value t142423 = K_62560; ({ const Value t142424[] = {Value(({ double t142427 = ({ double t142425 = (num(get(i_62561, NM(81), SITE(95181))) - 22.0); (t142425 + (e_62576 * 5.2)); }); (t142427 + (2.0 * std::sin(({ double t142426 = (num(time_62567) * 0.15); (t142426 + (e_62576 * 2.0)); })))); })), Value((num(get(i_62561, NM(74), SITE(95182))) - 1.8)), ({ Obj* t142428 = object(5); copyInto(t142428, ({ const Value t142429 = K_62560; ({ const Value t142430[] = {Value(({ double t142431 = Jmod(num(get(i_62561, NM(72), SITE(95183))), 60.0); (t142431 + e_62576); }))}; invoke(t142429, NM(323), SITE(95184), t142430, uint32_t(1)); }); })); t142428->put(NM(85), Value(((std::cos(({ double t142432 = (num(time_62567) * 0.15); (t142432 + (e_62576 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)))); t142428->put(NM(79), (truthy(Jmod(e_62576, 3.0)) ? Value(({ double t142433 = (num(time_62567) * 2.4); (t142433 + e_62576); })) : ({ 0.0; undefined; }))); t142428->put(NM(10), ((Jmod(e_62576, 4.0) == 0.0) ? TX(606) : ({ 0.0; undefined; }))); t142428->put(NM(107), Value(((Jmod(e_62576, 5.0) == 4.0) ? 0.66 : 1.0))); Value{t142428}; })}; invoke(t142423, NM(96), SITE(95185), t142424, uint32_t(3)); }); });
} }
{ double j_62577 = 0.0;
for (; (j_62577 < 3.0); (j_62577 = (j_62577 + 1.0))) {
{ double e_62578 = 0.0;
for (; (e_62578 < 4.0); (e_62578 = (e_62578 + 1.0))) {
{
Value u_62579 = ({ double t142436 = e_62578; f45(time_62567, 0.2, t142436, Value(4.0), Value((j_62577 * 0.1))); });
(void)({ Value t142445 = ({ const Value t142437 = P14_62564; ({ const Value t142438[] = {add(Value(((-15.0) + (j_62577 * 14.0))), u_62579)}; invoke(t142437, NM(76), SITE(95186), t142438, uint32_t(1)); }); }); Value t142446 = ({ const Value t142439 = P14_62564; ({ const Value t142440[] = {Value((1.4 + (4.4 * num(u_62579))))}; invoke(t142439, NM(198), SITE(95187), t142440, uint32_t(1)); }); }); double t142447 = ({ double t142441 = (0.3 + (1.2 * num(u_62579))); (t142441 * num(get(T4_62562, NM(191), SITE(95188)))); }); Value t142448 = ({ const Value t142442 = K_62560; ({ const Value t142443[] = {get(L2_62565, NM(238), SITE(95189)), G.WARM12_1983, Value((0.3 * num(get(L2_62565, NM(179), SITE(95190)))))}; invoke(t142442, NM(189), SITE(95191), t142443, uint32_t(3)); }); }); double t142449 = ({ double t142444 = (0.34 * num(open10_62569)); (t142444 * (1.0 - num(u_62579))); }); f52(c2_62566, t142445, t142446, t142447, t142448, Value(t142449), Value(e_62578)); });
}
} }
} }
if (less(get(L2_62565, NM(179), SITE(95192)), Value(0.01), 1)) {
{
(void)({ const Value t142450[] = {K_62560, P14_62564, ({ const Value t142451 = global(NM(126), SITE(95193)); ({ const Value t142452[] = {made(SHAPE(9), {Value(11.0)}), Value(function(w10081, "", 2, {}, 2))}; invoke(t142451, NM(127), SITE(95194), t142452, uint32_t(2)); }); }), G.WARM12_1983, open10_62569, Value(2.2)}; call(G.lampRow_1966, undefined, t142450, uint32_t(6)); });
(void)({ const Value t142453[] = {K_62560, ({ const Value t142454 = P14_62564; ({ const Value t142455[] = {Value(0.0)}; invoke(t142454, NM(76), SITE(95195), t142455, uint32_t(1)); }); }), ({ const Value t142456 = P14_62564; ({ const Value t142457[] = {Value(3.0)}; invoke(t142456, NM(198), SITE(95196), t142457, uint32_t(1)); }); }), Value((27.0 * num(get(T4_62562, NM(191), SITE(95197))))), G.WARM12_1983, Value(((0.3 * num(get(L2_62565, NM(179), SITE(95198)))) * num(open10_62569)))}; call(G.glow2_1917, undefined, t142453, uint32_t(6)); });
}
}
}
}
(void)({ r_62563; undefined; });
return undefined;
}
// cabbages 71303
Value w10093(const Call& c) { Globals& G = *now_; (void)c;     Value K_62672 = c[0]; Value q2_62673 = c[1]; Value T4_62674 = c[2]; 
Value f3_62675 = get(T4_62674, NM(134), SITE(95357)); const Value t142688 = K_62672; needObject(t142688); Value c2_62676 = get(t142688, NM(99), SITE(95358));
{ double j_62678 = 5.0;
for (; (j_62678 >= 0.0); (j_62678 = (j_62678 - 1.0))) {
{
Value z_62679 = ({ Value t142690 = get(q2_62673, NM(74), SITE(95359)); add(t142690, Value((j_62678 * 1.5))); }); const Value t142692 = listOf(({ const Value t142691[] = {K_62672, get(q2_62673, NM(81), SITE(95360)), z_62679}; call(G.foot4_1958, undefined, t142691, uint32_t(3)); })); Value x_62680 = element(t142692, 0.0); Value y_62681 = element(t142692, 1.0); Value m3_62682 = element(t142692, 2.0); bool on13_62683 = (Jmod(j_62678, 3.0) == 2.0); double w_62684 = (9.0 - (0.3 * j_62678));
(void)({ const Value t142694 = ({ const Value t142693[] = {listed({Value(86.0), Value(72.0), Value(60.0)})}; call(f3_62675, undefined, t142693, uint32_t(1)); }); set(c2_62676, NM(49), t142694, SITE(95361)); t142694; });
(void)({ const Value t142695 = c2_62676; ({ const Value t142696[] = {Value((num(x_62680) - (w_62684 * num(m3_62682)))), Value((num(y_62681) - (0.16 * num(m3_62682)))), Value(((w_62684 * 2.0) * num(m3_62682))), Value(((0.3 * num(m3_62682)) + 1.0))}; invoke(t142695, NM(235), SITE(95362), t142696, uint32_t(4)); }); });
(void)({ const Value t142697 = c2_62676; invoke(t142697, NM(132), SITE(95363), nullptr, uint32_t(0)); });
{ double e_62685 = 0.0;
for (; (e_62685 < 26.0); (e_62685 = (e_62685 + 1.0))) {
{
Value px3_62686 = add(x_62680, Value(((((-w_62684) + 0.4) + ((e_62685 * ((2.0 * w_62684) - 0.8)) / 25.0)) * num(m3_62682))));
if (on13_62683) {
{
(void)({ const Value t142699 = c2_62676; ({ const Value t142700[] = {px3_62686, y_62681}; invoke(t142699, NM(139), SITE(95364), t142700, uint32_t(2)); }); });
(void)({ const Value t142701 = c2_62676; ({ const Value t142702[] = {Value((num(px3_62686) - (0.1 * num(m3_62682)))), Value((num(y_62681) - (0.5 * num(m3_62682))))}; invoke(t142701, NM(138), SITE(95365), t142702, uint32_t(2)); }); });
(void)({ const Value t142703 = c2_62676; ({ const Value t142704[] = {px3_62686, y_62681}; invoke(t142703, NM(139), SITE(95366), t142704, uint32_t(2)); }); });
(void)({ const Value t142705 = c2_62676; ({ const Value t142706[] = {add(px3_62686, Value((0.12 * num(m3_62682)))), Value((num(y_62681) - (0.46 * num(m3_62682))))}; invoke(t142705, NM(138), SITE(95367), t142706, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t142707 = c2_62676; ({ const Value t142708[] = {add(px3_62686, Value((0.26 * num(m3_62682)))), Value((num(y_62681) - (0.16 * num(m3_62682))))}; invoke(t142707, NM(139), SITE(95368), t142708, uint32_t(2)); }); });
(void)({ const Value t142709 = c2_62676; ({ const Value t142710[] = {px3_62686, Value((num(y_62681) - (0.16 * num(m3_62682)))), Value((0.26 * num(m3_62682))), Value((0.18 * num(m3_62682))), Value(0.0), Value(0.0), Value(G.TAU37_1981)}; invoke(t142709, NM(133), SITE(95369), t142710, uint32_t(7)); }); });
}
}
}
} }
if (on13_62683) {
{
(void)({ const Value t142712 = ({ const Value t142711[] = {listed({Value(124.0), Value(164.0), Value(84.0)})}; call(f3_62675, undefined, t142711, uint32_t(1)); }); set(c2_62676, NM(131), t142712, SITE(95370)); t142712; });
(void)({ const double t142713 = Jmax(1.0, (0.07 * num(m3_62682))); set(c2_62676, NM(135), Value(t142713), SITE(95371)); t142713; });
(void)({ const Value t142714 = c2_62676; invoke(t142714, NM(136), SITE(95372), nullptr, uint32_t(0)); });
(void)({ const double t142715 = 0.9; set(c2_62676, NM(135), Value(t142715), SITE(95373)); t142715; });
}
} else {
{
(void)({ const Value t142717 = ({ const Value t142716[] = {listed({Value(132.0), Value(168.0), Value(106.0)})}; call(f3_62675, undefined, t142716, uint32_t(1)); }); set(c2_62676, NM(49), t142717, SITE(95374)); t142717; });
(void)({ const Value t142718 = c2_62676; invoke(t142718, NM(134), SITE(95375), nullptr, uint32_t(0)); });
}
}
}
} }
{ double e_62687 = 0.0;
for (; (e_62687 < 2.0); (e_62687 = (e_62687 + 1.0))) {
(void)({ const Value t142720[] = {K_62672, Value(({ double t142721 = (num(get(q2_62673, NM(81), SITE(95376))) - 4.0); (t142721 + (e_62687 * 7.0)); })), Value((num(get(q2_62673, NM(74), SITE(95377))) - 0.4)), ({ Value t142722 = get(q2_62673, NM(78), SITE(95378)); add(t142722, Value(e_62687)); }), made(SHAPE(2), {TX(608), Value((truthy(e_62687) ? (-1.0) : 1.0))})}; call(G.farmer_1959, undefined, t142720, uint32_t(5)); });
} }
Value P14_62677 = ({ const Value t142723[] = {K_62672, ({ Value t142724 = get(T4_62674, NM(0), SITE(95379)); add(t142724, Value((1.2 * num(get(T4_62674, NM(191), SITE(95380)))))); }), get(T4_62674, NM(33), SITE(95381)), get(T4_62674, NM(191), SITE(95382)), get(T4_62674, NM(196), SITE(95383))}; call(G.pen4_1916, undefined, t142723, uint32_t(5)); });
(void)({ const Value t142725 = P14_62677; ({ const Value t142726[] = {listed({listed({Value((-0.5)), Value(0.55)}), listed({Value((-0.4)), Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.4), Value(0.0), Value(0.5), Value(0.55)})}), ({ const Value t142727[] = {listed({Value(176.0), Value(142.0), Value(96.0)})}; call(f3_62675, undefined, t142727, uint32_t(1)); })}; invoke(t142725, NM(456), SITE(95384), t142726, uint32_t(2)); }); });
(void)({ const Value t142728 = P14_62677; ({ const Value t142729[] = {({ const Value t142730[] = {get(q2_62673, NM(78), SITE(95385)), Value(0.0), Value(0.62), Value(0.46), Value(0.2), Value(9.0), Value(0.4)}; call(G.blob2_1930, undefined, t142730, uint32_t(7)); }), ({ const Value t142731[] = {listed({Value(132.0), Value(168.0), Value(106.0)})}; call(f3_62675, undefined, t142731, uint32_t(1)); })}; invoke(t142728, NM(203), SITE(95386), t142729, uint32_t(2)); }); });
return undefined;
}
// whales 72174
Value w10147(const Call& c) { Globals& G = *now_; (void)c;     Value K_63056 = c[0]; Value i_63057 = c[1]; Value T4_63058 = c[2]; 
const Value t143632 = K_63056; needObject(t143632); Value c2_63059 = get(t143632, NM(99), SITE(95923)); Value L2_63060 = get(t143632, NM(190), SITE(95924)); const Value t143633 = T4_63058; needObject(t143633); Value r_63061 = get(t143633, NM(97), SITE(95925));
{ double j_63062 = 0.0;
for (; (j_63062 < 2.0); (j_63062 = (j_63062 + 1.0))) {
{
double u_63063 = Jmod(num(({ Value t143637 = ({ double t143636 = (num(get(K_63056, NM(94), SITE(95926))) / 17.0); add(Value(t143636), ({ const Value t143635[] = {Value(j_63062)}; call(r_63061, undefined, t143635, uint32_t(1)); })); }); add(t143637, Value((j_63062 * 0.4))); })), 1.0); Value x_63064 = ({ const Value t143638 = K_63056; ({ const Value t143639[] = {Value((num(({ Value t143640 = get(i_63057, NM(81), SITE(95927)); add(t143640, Value((j_63062 * 60.0))); })) - 30.0)), get(i_63057, NM(74), SITE(95928))}; invoke(t143638, NM(260), SITE(95929), t143639, uint32_t(2)); }); }); Value y_63065 = ({ const Value t143641 = K_63056; ({ const Value t143642[] = {Value(0.0), get(i_63057, NM(74), SITE(95930))}; invoke(t143641, NM(261), SITE(95931), t143642, uint32_t(2)); }); }); Value m3_63066 = get(T4_63058, NM(191), SITE(95932)); double a2_63067 = std::sin((Jmin(1.0, (u_63063 * 1.6)) * M_PI));
if ((a2_63067 <= 0.02)) {
continue;
}
Value P14_63068 = ({ const Value t143643[] = {K_63056, x_63064, y_63065, m3_63066, get(T4_63058, NM(195), SITE(95933)), Value((truthy(j_63062) ? 1.0 : (-1.0)))}; call(G.pen4_1916, undefined, t143643, uint32_t(6)); }); Value q2_63069 = ({ const Value t143644 = T4_63058; ({ const Value t143645[] = {listed({Value(54.0), Value(60.0), Value(68.0)})}; invoke(t143644, NM(197), SITE(95934), t143645, uint32_t(1)); }); });
(void)({ const Value t143646 = c2_63059; invoke(t143646, NM(54), SITE(95935), nullptr, uint32_t(0)); });
(void)({ const Value t143647 = c2_63059; invoke(t143647, NM(132), SITE(95936), nullptr, uint32_t(0)); });
(void)({ const Value t143648 = c2_63059; ({ const Value t143649[] = {Value((num(x_63064) - (14.0 * num(m3_63066)))), Value((num(y_63065) - (20.0 * num(m3_63066)))), Value((28.0 * num(m3_63066))), Value((20.0 * num(m3_63066)))}; invoke(t143648, NM(227), SITE(95937), t143649, uint32_t(4)); }); });
(void)({ const Value t143650 = c2_63059; invoke(t143650, NM(254), SITE(95938), nullptr, uint32_t(0)); });
if ((u_63063 < 0.36)) {
(void)({ const Value t143651 = P14_63068; ({ const Value t143652[] = {listed({listed({Value((-7.0)), Value((-0.4))}), listed({Value((-5.0)), Value((2.2 * a2_63067)), Value(0.0), Value((2.4 * a2_63067))}), listed({Value(5.0), Value((2.2 * a2_63067)), Value(7.0), Value((-0.4))})}), q2_63069}; invoke(t143651, NM(456), SITE(95939), t143652, uint32_t(2)); }); });
} else {
{
(void)({ const Value t143653 = P14_63068; ({ const Value t143654[] = {listed({listed({Value((-0.7)), Value((-0.4))}), listed({Value((-0.5)), Value((2.0 * a2_63067)), Value((-0.3)), Value((3.2 * a2_63067))}), listed({Value((-2.0)), Value((4.0 * a2_63067)), Value((-3.2)), Value((4.6 * a2_63067))}), listed({Value((-1.4)), Value((5.0 * a2_63067)), Value(0.0), Value((3.9 * a2_63067))}), listed({Value(1.4), Value((5.0 * a2_63067)), Value(3.2), Value((4.6 * a2_63067))}), listed({Value(2.0), Value((4.0 * a2_63067)), Value(0.3), Value((3.2 * a2_63067))}), listed({Value(0.5), Value((2.0 * a2_63067)), Value(0.7), Value((-0.4))})}), q2_63069}; invoke(t143653, NM(456), SITE(95940), t143654, uint32_t(2)); }); });
}
}
(void)({ const Value t143655 = c2_63059; invoke(t143655, NM(61), SITE(95941), nullptr, uint32_t(0)); });
if ((u_63063 < 0.3)) {
{ double e_63070 = 0.0;
for (; (e_63070 < 5.0); (e_63070 = (e_63070 + 1.0))) {
(void)({ Value t143659 = add(x_63064, Value((((e_63070 - 2.0) * 0.5) * num(m3_63066)))); double t143660 = (num(y_63065) - ((2.4 + (((5.4 * u_63063) / 0.3) * (0.6 + (0.1 * e_63070)))) * num(m3_63066))); double t143661 = ((0.7 + (3.0 * u_63063)) * num(m3_63066)); Value t143662 = ({ const Value t143657 = K_63056; ({ const Value t143658[] = {get(L2_63060, NM(238), SITE(95942)), G.WHITE14_2019, Value(0.6)}; invoke(t143657, NM(189), SITE(95943), t143658, uint32_t(3)); }); }); f52(c2_63059, t143659, Value(t143660), t143661, t143662, Value((0.6 * (1.0 - (u_63063 / 0.3)))), Value(e_63070)); });
} }
}
(void)({ const Value t143663 = P14_63068; ({ const Value t143664[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.0)})}), listed({listed({Value(6.0), Value(0.0)}), listed({Value(9.0), Value(0.0)})})}), ({ const Value t143665 = K_63056; ({ const Value t143666[] = {G.WHITE14_2019, Value(((0.5 * num(get(L2_63060, NM(223), SITE(95944)))) + 0.1))}; invoke(t143665, NM(188), SITE(95945), t143666, uint32_t(2)); }); }), Value(1.0)}; invoke(t143663, NM(205), SITE(95946), t143664, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 72686
Value w10199(const Call& c) { (void)c;     Value __63446 = c[0]; Value e_63447 = c[1]; 
return listed({Value(((-21.8) + (num(e_63447) * 5.0))), Value(2.0)});
}
// reeflight 76635
Value w10498(const Call& c) { Globals& G = *now_; (void)c;     Value K_64716 = c[0]; Value i_64717 = c[1]; Value T4_64718 = c[2]; 
Value P14_64719 = ({ const Value t147817[] = {K_64716, i_64717, T4_64718}; call(G.float_2155, undefined, t147817, uint32_t(3)); }); Value q2_64720 = ({ const Value t147818 = T4_64718; ({ const Value t147819[] = {listed({Value(164.0), Value(96.0), Value(80.0)})}; invoke(t147818, NM(197), SITE(98334), t147819, uint32_t(1)); }); }); const Value t147820 = K_64716; needObject(t147820); Value L2_64721 = get(t147820, NM(190), SITE(98335)); Value time_64722 = get(t147820, NM(94), SITE(98336));
(void)({ const Value t147821 = P14_64719; ({ const Value t147822[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-2.0)), Value(28.0)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(2.0), Value(28.0)})}), listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-1.0)), Value(28.0)})}), listed({listed({Value(4.0), Value(0.0)}), listed({Value(1.0), Value(28.0)})}), listed({listed({Value((-8.0)), Value(5.0)}), listed({Value(8.0), Value(5.0)})}), listed({listed({Value((-6.4)), Value(11.0)}), listed({Value(6.4), Value(11.0)})}), listed({listed({Value((-4.6)), Value(18.0)}), listed({Value(4.6), Value(18.0)})}), listed({listed({Value((-8.0)), Value(5.0)}), listed({Value(6.4), Value(11.0)})}), listed({listed({Value(8.0), Value(5.0)}), listed({Value((-6.4)), Value(11.0)})}), listed({listed({Value((-6.4)), Value(11.0)}), listed({Value(4.6), Value(18.0)})}), listed({listed({Value(6.4), Value(11.0)}), listed({Value((-4.6)), Value(18.0)})})}), q2_64720, Value(1.1)}; invoke(t147821, NM(205), SITE(98337), t147822, uint32_t(3)); }); });
(void)({ const Value t147823 = P14_64719; ({ const Value t147824[] = {Value((-5.0)), Value(11.0), Value(10.0), Value(4.0), ({ const Value t147825 = T4_64718; ({ const Value t147826[] = {listed({Value(222.0), Value(214.0), Value(200.0)})}; invoke(t147825, NM(197), SITE(98338), t147826, uint32_t(1)); }); })}; invoke(t147823, NM(204), SITE(98339), t147824, uint32_t(5)); }); });
(void)({ const Value t147827 = P14_64719; ({ const Value t147828[] = {Value((-2.4)), Value(28.0), Value(4.8), Value(3.4), ({ const Value t147829 = K_64716; ({ const Value t147830[] = {({ const Value t147831 = K_64716; ({ const Value t147832[] = {({ const Value t147833 = L2_64721; ({ const Value t147834[] = {listed({Value(170.0), Value(180.0), Value(176.0)})}; invoke(t147833, NM(229), SITE(98340), t147834, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.9 * num(get(L2_64721, NM(179), SITE(98341)))))}; invoke(t147831, NM(189), SITE(98342), t147832, uint32_t(3)); }); })}; invoke(t147829, NM(188), SITE(98343), t147830, uint32_t(1)); }); })}; invoke(t147827, NM(204), SITE(98344), t147828, uint32_t(5)); }); });
(void)({ const Value t147835 = P14_64719; ({ const Value t147836[] = {listed({listed({Value((-3.0)), Value(31.4)}), listed({Value(0.0), Value(34.0)}), listed({Value(3.0), Value(31.4)})}), q2_64720}; invoke(t147835, NM(203), SITE(98345), t147836, uint32_t(2)); }); });
double a2_64723 = Jpow(Jmax(0.0, std::sin(num(({ double t147837 = (num(time_64722) * 0.9); add(Value(t147837), get(i_64717, NM(72), SITE(98346))); })))), 10.0);
(void)({ const Value t147838[] = {K_64716, ({ const Value t147839 = P14_64719; ({ const Value t147840[] = {Value(0.0)}; invoke(t147839, NM(76), SITE(98347), t147840, uint32_t(1)); }); }), ({ const Value t147841 = P14_64719; ({ const Value t147842[] = {Value(30.0)}; invoke(t147841, NM(198), SITE(98348), t147842, uint32_t(1)); }); }), Value((12.0 + (20.0 * a2_64723))), listed({Value(255.0), Value(238.0), Value(196.0)}), Value(((0.2 + (0.75 * a2_64723)) * num(get(L2_64721, NM(179), SITE(98349)))))}; call(G.glow2_1917, undefined, t147838, uint32_t(6)); });
return undefined;
}
// strollers 77226
Value w10546(const Call& c) { Globals& G = *now_; (void)c;     Value K_65093 = c[0]; Value q2_65094 = c[1]; Value T4_65095 = c[2]; 
const Value t149222 = T4_65095; needObject(t149222); Value r_65096 = get(t149222, NM(97), SITE(99149)); const Value t149226 = listOf(({ const Value t149223[] = {({ Value t149225 = get(K_65093, NM(94), SITE(99150)); add(t149225, Value((num(({ const Value t149224[] = {Value(2.0)}; call(r_65096, undefined, t149224, uint32_t(1)); })) * 120.0))); }), Value(1.1), Value(34.0)}; call(G.turn_2186, undefined, t149223, uint32_t(3)); })); Value at11_65097 = element(t149226, 0.0); Value dir_65098 = element(t149226, 1.0); double u_65099 = (num(at11_65097) * num(dir_65098)); double k_65100 = double(i32(num(get(q2_65094, NM(78), SITE(99151)))) & i32(63.0)); bool onsand_65101 = less(get(q2_65094, NM(74), SITE(99152)), Value(60.0), 1);
if (onsand_65101) {
{
(void)({ const Value t149227[] = {K_65093, ({ Value t149228 = get(q2_65094, NM(81), SITE(99153)); add(t149228, Value((num(dir_65098) * u_65099))); }), get(q2_65094, NM(74), SITE(99154)), Value(k_65100), made(SHAPE(1114), {dir_65098, Value((((num(get(K_65093, NM(94), SITE(99155))) * 1.15) + k_65100) * 4.6))})}; call(G.swim_2160, undefined, t149227, uint32_t(5)); });
(void)({ const Value t149229[] = {K_65093, ({ Value t149230 = add(get(q2_65094, NM(81), SITE(99156)), Value(0.8)); add(t149230, Value((num(dir_65098) * u_65099))); }), Value((num(get(q2_65094, NM(74), SITE(99157))) - 0.2)), Value((k_65100 + 5.0)), made(SHAPE(1662), {dir_65098, Value(0.97), Value(((((num(get(K_65093, NM(94), SITE(99158))) * 1.15) + k_65100) + 5.0) * 4.6))})}; call(G.swim_2160, undefined, t149229, uint32_t(5)); });
}
} else {
{
(void)({ const Value t149231[] = {K_65093, get(q2_65094, NM(81), SITE(99159)), get(q2_65094, NM(74), SITE(99160)), Value(k_65100), dir_65098, Value(u_65099)}; call(G.walk_2159, undefined, t149231, uint32_t(6)); });
(void)({ const Value t149232[] = {K_65093, add(get(q2_65094, NM(81), SITE(99161)), Value(0.8)), Value((num(get(q2_65094, NM(74), SITE(99162))) - 0.2)), Value((k_65100 + 5.0)), dir_65098, Value(u_65099), made(SHAPE(1663), {Value(2.0), TX(7343)})}; call(G.walk_2159, undefined, t149232, uint32_t(7)); });
}
}
if (less(({ const Value t149233[] = {Value(3.0)}; call(r_65096, undefined, t149233, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t149234 = K_65093; ({ const Value t149235[] = {TX(495), ({ Value t149236 = get(q2_65094, NM(81), SITE(99163)); add(t149236, Value((num(dir_65098) * (u_65099 + 1.8)))); }), Value((num(get(q2_65094, NM(74), SITE(99164))) - 0.3)), made(SHAPE(1457), {dir_65098, Value((num(get(K_65093, NM(94), SITE(99165))) * 8.0)), element(listed({TX(1834), TX(7507), TX(6972)}), Jmod(k_65100, 3.0))})}; invoke(t149234, NM(914), SITE(99166), t149235, uint32_t(4)); }); });
}
return undefined;
}
// mat5 77976
Value f10618(Value q2_65556, Value K_65545, Value T4_65548) { 
return ({ const Value t150607 = K_65545; ({ const Value t150608[] = {({ const Value t150609 = T4_65548; ({ const Value t150610[] = {q2_65556}; invoke(t150609, NM(601), SITE(100124), t150610, uint32_t(1)); }); })}; invoke(t150607, NM(188), SITE(100125), t150608, uint32_t(1)); }); });
}
// cigarworks 78966
Value w10673(const Call& c) { Globals& G = *now_; (void)c;     Value K_65879 = c[0]; Value i_65880 = c[1]; Value T4_65881 = c[2]; 
Value P14_65882 = ({ const Value t151332[] = {K_65879, i_65880, T4_65881}; call(G.PT3_2218, undefined, t151332, uint32_t(3)); }); const Value t151333 = T4_65881; needObject(t151333); Value mat5_65883 = get(t151333, NM(197), SITE(100516)); Value br_65884 = ({ const Value t151334[] = {listed({Value(172.0), Value(92.0), Value(74.0)})}; call(mat5_65883, undefined, t151334, uint32_t(1)); }); Value pale2_65885 = ({ const Value t151335[] = {listed({Value(222.0), Value(208.0), Value(182.0)})}; call(mat5_65883, undefined, t151335, uint32_t(1)); }); double h4_65886 = 14.0;
(void)({ const Value t151336 = P14_65882; ({ const Value t151337[] = {Value((-34.0)), Value(0.0), Value(60.0), Value(h4_65886), br_65884}; invoke(t151336, NM(204), SITE(100517), t151337, uint32_t(5)); }); });
(void)({ const Value t151338 = P14_65882; ({ const Value t151339[] = {Value((-34.6)), Value((h4_65886 - 0.3)), Value(61.2), Value(0.8), pale2_65885}; invoke(t151338, NM(204), SITE(100518), t151339, uint32_t(5)); }); });
(void)({ const Value t151340 = P14_65882; ({ const Value t151341[] = {Value((-34.0)), Value(4.6), Value(60.0), Value(0.3), pale2_65885, Value(false)}; invoke(t151340, NM(204), SITE(100519), t151341, uint32_t(6)); }); });
{ double f3_65888 = 0.0;
for (; (f3_65888 < 3.0); (f3_65888 = (f3_65888 + 1.0))) {
{ double e_65889 = 0.0;
for (; (e_65889 < 17.0); (e_65889 = (e_65889 + 1.0))) {
{
double x_65890 = ((-32.4) + (e_65889 * 3.45));
(void)({ const Value t151344 = P14_65882; ({ const Value t151345[] = {listed({listed({Value((x_65890 - 0.9)), Value((1.0 + (f3_65888 * 4.5)))}), listed({Value((x_65890 - 0.9)), Value((3.2 + (f3_65888 * 4.5)))}), listed({Value(x_65890), Value((4.1 + (f3_65888 * 4.5))), Value((x_65890 + 0.9)), Value((3.2 + (f3_65888 * 4.5)))}), listed({Value((x_65890 + 0.9)), Value((1.0 + (f3_65888 * 4.5)))})}), ({ const Value t151346[] = {K_65879, ({ const Value t151347[] = {get(i_65880, NM(72), SITE(100520)), Value(e_65889), Value(f3_65888)}; call(G.hash_29, undefined, t151347, uint32_t(3)); })}; call(G.pane3_1915, undefined, t151346, uint32_t(2)); }), Value(less(get(P14_65882, NM(191), SITE(100521)), Value(2.0), 1))}; invoke(t151344, NM(456), SITE(100522), t151345, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t151348 = P14_65882; ({ const Value t151349[] = {Value(26.0), Value(0.0), Value(9.0), Value(25.0), br_65884}; invoke(t151348, NM(204), SITE(100523), t151349, uint32_t(5)); }); });
(void)({ const Value t151350 = P14_65882; ({ const Value t151351[] = {Value(25.6), Value(19.0), Value(9.8), Value(0.6), pale2_65885}; invoke(t151350, NM(204), SITE(100524), t151351, uint32_t(5)); }); });
(void)({ const Value t151352 = P14_65882; ({ const Value t151353[] = {Value(30.5), Value(21.8), Value(2.0), pale2_65885}; invoke(t151352, NM(207), SITE(100525), t151353, uint32_t(4)); }); });
Value t_65887 = get(get(K_65879, NM(92), SITE(100526)), NM(93), SITE(100527));
(void)({ const Value t151354 = P14_65882; ({ const Value t151355[] = {listed({listed({listed({Value(30.5), Value(21.8)}), listed({Value((30.5 + (std::sin(((num(t_65887) / 6.0) * M_PI)) * 1.0))), Value((21.8 + (std::cos(((num(t_65887) / 6.0) * M_PI)) * 1.0)))})}), listed({listed({Value(30.5), Value(21.8)}), listed({Value((30.5 + (std::sin(({ double t151356 = Jmod(num(t_65887), 1.0); (t151356 * G.TAU40_2208); })) * 1.5))), Value((21.8 + (std::cos(({ double t151357 = Jmod(num(t_65887), 1.0); (t151357 * G.TAU40_2208); })) * 1.5)))})})}), ({ const Value t151358[] = {listed({Value(54.0), Value(48.0), Value(46.0)})}; call(mat5_65883, undefined, t151358, uint32_t(1)); }), Value(1.2)}; invoke(t151354, NM(205), SITE(100528), t151355, uint32_t(3)); }); });
(void)({ const Value t151359 = P14_65882; ({ const Value t151360[] = {listed({listed({Value(25.4), Value(25.0)}), listed({Value(30.5), Value(31.0)}), listed({Value(35.6), Value(25.0)})}), ({ const Value t151361[] = {listed({Value(112.0), Value(118.0), Value(114.0)})}; call(mat5_65883, undefined, t151361, uint32_t(1)); })}; invoke(t151359, NM(203), SITE(100529), t151360, uint32_t(2)); }); });
(void)({ const Value t151362 = P14_65882; ({ const Value t151363[] = {Value(29.4), Value(0.0), Value(2.2), Value(3.6), ({ const Value t151364[] = {listed({Value(84.0), Value(64.0), Value(54.0)})}; call(mat5_65883, undefined, t151364, uint32_t(1)); })}; invoke(t151362, NM(204), SITE(100530), t151363, uint32_t(5)); }); });
(void)({ const Value t151365 = P14_65882; ({ const Value t151366[] = {Value((-24.0)), Value(9.6), Value(26.0), Value(2.0), pale2_65885}; invoke(t151365, NM(204), SITE(100531), t151366, uint32_t(5)); }); });
(void)({ const Value t151367 = P14_65882; ({ const Value t151368[] = {TX(7571), Value((-11.0)), Value(10.0), Value(1.3), ({ const Value t151369[] = {listed({Value(122.0), Value(52.0), Value(46.0)})}; call(mat5_65883, undefined, t151369, uint32_t(1)); })}; invoke(t151367, NM(60), SITE(100532), t151368, uint32_t(5)); }); });
(void)({ const Value t151370 = P14_65882; ({ const Value t151371[] = {listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(h4_65886)}), listed({Value(26.0), Value(h4_65886)}), listed({Value(26.0), Value(0.0)})}), ({ const Value t151372[] = {K_65879, Value(0.05)}; call(G.dark2_2219, undefined, t151372, uint32_t(2)); }), Value(false)}; invoke(t151370, NM(203), SITE(100533), t151371, uint32_t(3)); }); });
if (less(get(get(K_65879, NM(190), SITE(100534)), NM(179), SITE(100535)), Value(0.01), 1)) {
(void)({ const Value t151373[] = {K_65879, ({ const Value t151374 = P14_65882; ({ const Value t151375[] = {Value(30.5)}; invoke(t151374, NM(76), SITE(100536), t151375, uint32_t(1)); }); }), ({ const Value t151376 = P14_65882; ({ const Value t151377[] = {Value(21.8)}; invoke(t151376, NM(198), SITE(100537), t151377, uint32_t(1)); }); }), Value((6.0 * num(get(P14_65882, NM(191), SITE(100538))))), G.WARM15_2210, Value((0.5 * num(get(get(K_65879, NM(190), SITE(100539)), NM(179), SITE(100540)))))}; call(G.glow2_1917, undefined, t151373, uint32_t(6)); });
}
for (Walk t151378(listed({Value((-40.0)), Value(40.0)})); t151378.next();) { Value x_65891 = t151378.now();
(void)({ double t151380 = double(i32(num(add(get(i_65880, NM(72), SITE(100541)), x_65891))) & i32(1023.0)); f2761(K_65879, P14_65882, x_65891, Value(13.0), Value(t151380), ({ const Value t151379[] = {G.LEAF2_2213}; call(mat5_65883, undefined, t151379, uint32_t(1)); }), TX(1906)); });
}
return undefined;
}
// stonefort 79036
Value w10680(const Call& c) { Globals& G = *now_; (void)c;     Value K_65925 = c[0]; Value i_65926 = c[1]; Value T4_65927 = c[2]; 
Value P14_65928 = ({ const Value t151498[] = {K_65925, T4_65927}; call(G.P04_2217, undefined, t151498, uint32_t(2)); }); const Value t151499 = T4_65927; needObject(t151499); Value mat5_65929 = get(t151499, NM(197), SITE(100597)); Value r_65930 = get(t151499, NM(97), SITE(100598)); Value st4_65931 = ({ const Value t151500[] = {listed({Value(188.0), Value(178.0), Value(156.0)})}; call(mat5_65929, undefined, t151500, uint32_t(1)); }); Value dk_65932 = ({ const Value t151501[] = {listed({Value(150.0), Value(142.0), Value(124.0)})}; call(mat5_65929, undefined, t151501, uint32_t(1)); }); Value g_65933 = ({ const Value t151502[] = {listed({Value(124.0), Value(142.0), Value(84.0)})}; call(mat5_65929, undefined, t151502, uint32_t(1)); });
(void)({ const Value t151503 = P14_65928; ({ const Value t151504[] = {listed({listed({Value((-64.0)), Value((-1.2))}), listed({Value((-58.0)), Value(1.6)}), listed({Value(58.0), Value(1.6)}), listed({Value(64.0), Value((-1.2))})}), g_65933, Value(false)}; invoke(t151503, NM(203), SITE(100599), t151504, uint32_t(3)); }); });
(void)({ const Value t151505 = P14_65928; ({ const Value t151506[] = {listed({listed({Value((-46.0)), Value(0.6)}), listed({Value((-44.0)), Value(9.6)}), listed({Value(44.0), Value(9.6)}), listed({Value(46.0), Value(0.6)})}), dk_65932}; invoke(t151505, NM(203), SITE(100600), t151506, uint32_t(2)); }); });
for (Walk t151507(listed({Value((-1.0)), Value(1.0)})); t151507.next();) { Value d_65935 = t151507.now();
{
(void)({ const Value t151508 = P14_65928; ({ const Value t151509[] = {listed({listed({Value((num(d_65935) * 24.0)), Value(0.4)}), listed({Value((num(d_65935) * 27.0)), Value(10.0)}), listed({Value((num(d_65935) * 50.0)), Value(10.0)}), listed({Value((num(d_65935) * 55.0)), Value(0.4)})}), st4_65931}; invoke(t151508, NM(203), SITE(100601), t151509, uint32_t(2)); }); });
(void)({ const Value t151510 = P14_65928; ({ const Value t151511[] = {listed({listed({Value((num(d_65935) * 50.0)), Value(10.0)}), listed({Value((num(d_65935) * 55.0)), Value(0.4)}), listed({Value((num(d_65935) * 58.0)), Value(0.4)}), listed({Value((num(d_65935) * 53.0)), Value(10.0)})}), dk_65932}; invoke(t151510, NM(203), SITE(100602), t151511, uint32_t(2)); }); });
(void)({ const Value t151512 = P14_65928; ({ const Value t151513[] = {Value((less(d_65935, Value(0.0), 1) ? 27.0 : (-50.0))), Value(9.8), Value(23.0), Value(0.5), dk_65932}; invoke(t151512, NM(204), SITE(100603), t151513, uint32_t(5)); }); });
(void)({ const Value t151514 = P14_65928; ({ const Value t151515[] = {({ const Value t151516[] = {P14_65928, Value((num(d_65935) * 29.0)), Value((num(d_65935) * 48.0)), Value(5.0), Value(9.9), Value(11.0)}; call(G.rows__2257, undefined, t151516, uint32_t(6)); }), st4_65931, Value(Jmax(1.6, (1.8 * num(get(P14_65928, NM(191), SITE(100604))))))}; invoke(t151514, NM(205), SITE(100605), t151515, uint32_t(3)); }); });
double x_65936 = (num(d_65935) * 50.6);
(void)({ const Value t151517 = P14_65928; ({ const Value t151518[] = {Value((x_65936 - 1.5)), Value(9.4), Value(3.0), Value(3.6), st4_65931}; invoke(t151517, NM(204), SITE(100606), t151518, uint32_t(5)); }); });
(void)({ const Value t151519 = P14_65928; ({ const Value t151520[] = {Value((x_65936 - 0.3)), Value(11.0), Value(0.6), Value(0.9), ({ const Value t151521[] = {listed({Value(62.0), Value(58.0), Value(54.0)})}; call(mat5_65929, undefined, t151521, uint32_t(1)); }), Value(false)}; invoke(t151519, NM(204), SITE(100607), t151520, uint32_t(6)); }); });
(void)({ const Value t151522 = P14_65928; ({ const Value t151523[] = {listed({listed({Value((x_65936 - 1.8)), Value(13.0)}), listed({Value((x_65936 - 1.4)), Value(15.0), Value(x_65936), Value(15.2)}), listed({Value((x_65936 + 1.4)), Value(15.0), Value((x_65936 + 1.8)), Value(13.0)})}), st4_65931}; invoke(t151522, NM(456), SITE(100608), t151523, uint32_t(2)); }); });
(void)({ const Value t151524 = P14_65928; ({ const Value t151525[] = {Value(x_65936), Value(15.5), Value(0.35), st4_65931}; invoke(t151524, NM(207), SITE(100609), t151525, uint32_t(4)); }); });
}
}
(void)({ const Value t151526 = P14_65928; ({ const Value t151527[] = {({ const Value t151528[] = {P14_65928, Value((-21.0)), Value(21.0), Value(8.0), Value(9.6), Value(10.9)}; call(G.rows__2257, undefined, t151528, uint32_t(6)); }), dk_65932, Value(Jmax(1.6, (1.8 * num(get(P14_65928, NM(191), SITE(100610))))))}; invoke(t151526, NM(205), SITE(100611), t151527, uint32_t(3)); }); });
if (less(get(P14_65928, NM(191), SITE(100612)), Value(1.0), 1)) {
{ double e_65937 = 0.0;
for (; (e_65937 < 22.0); (e_65937 = (e_65937 + 1.0))) {
{
double x_65938 = ((num(({ const Value t151530[] = {Value(e_65937)}; call(r_65930, undefined, t151530, uint32_t(1)); })) - 0.5) * 96.0);
(void)({ const Value t151531 = P14_65928; ({ const Value t151532[] = {listed({listed({listed({Value(x_65938), Value((1.0 + (7.0 * num(({ const Value t151533[] = {Value((e_65937 + 30.0))}; call(r_65930, undefined, t151533, uint32_t(1)); })))))}), listed({Value((x_65938 + 2.4)), Value((1.0 + (7.0 * num(({ const Value t151534[] = {Value((e_65937 + 30.0))}; call(r_65930, undefined, t151534, uint32_t(1)); })))))})})}), ({ const Value t151535[] = {K_65925, Value(0.12)}; call(G.dark2_2219, undefined, t151535, uint32_t(2)); }), Value(0.9)}; invoke(t151531, NM(205), SITE(100613), t151532, uint32_t(3)); }); });
}
} }
}
(void)({ const Value t151536 = P14_65928; ({ const Value t151537[] = {Value((-3.0)), Value(0.4), Value(6.0), Value(5.4), ({ const Value t151538[] = {listed({Value(96.0), Value(84.0), Value(72.0)})}; call(mat5_65929, undefined, t151538, uint32_t(1)); })}; invoke(t151536, NM(204), SITE(100614), t151537, uint32_t(5)); }); });
(void)({ const Value t151539 = P14_65928; ({ const Value t151540[] = {listed({listed({Value((-3.6)), Value(5.8)}), listed({Value(0.0), Value(7.8)}), listed({Value(3.6), Value(5.8)})}), st4_65931}; invoke(t151539, NM(203), SITE(100615), t151540, uint32_t(2)); }); });
(void)({ const Value t151541 = P14_65928; ({ const Value t151542[] = {Value((-5.0)), Value(0.2), Value(10.0), Value(0.5), ({ const Value t151543[] = {listed({Value(140.0), Value(112.0), Value(84.0)})}; call(mat5_65929, undefined, t151543, uint32_t(1)); })}; invoke(t151541, NM(204), SITE(100616), t151542, uint32_t(5)); }); });
(void)({ const Value t151544 = P14_65928; ({ const Value t151545[] = {listed({listed({listed({Value(12.0), Value(9.6)}), listed({Value(12.0), Value(21.0)})})}), ({ const Value t151546[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_65929, undefined, t151546, uint32_t(1)); }), Value(1.5)}; invoke(t151544, NM(205), SITE(100617), t151545, uint32_t(3)); }); });
double s2_65934 = (0.3 * std::sin((num(get(K_65925, NM(94), SITE(100618))) * 2.2)));
(void)({ const Value t151547 = P14_65928; ({ const Value t151548[] = {listed({listed({Value(12.0), Value(20.8)}), listed({Value(15.0), Value((20.8 + s2_65934))}), listed({Value(18.0), Value((20.8 - (s2_65934 * 0.4)))}), listed({Value(18.0), Value((17.0 - (s2_65934 * 0.4)))}), listed({Value(15.0), Value((17.0 + s2_65934))}), listed({Value(12.0), Value(17.0)})}), ({ const Value t151549[] = {listed({Value(242.0), Value(238.0), Value(226.0)})}; call(mat5_65929, undefined, t151549, uint32_t(1)); })}; invoke(t151547, NM(203), SITE(100619), t151548, uint32_t(2)); }); });
(void)({ const Value t151550 = P14_65928; ({ const Value t151551[] = {listed({listed({listed({Value(12.3), Value(20.5)}), listed({Value(17.7), Value(17.2)})}), listed({listed({Value(12.3), Value(17.3)}), listed({Value(17.7), Value(20.5)})})}), ({ const Value t151552[] = {listed({Value(184.0), Value(60.0), Value(52.0)})}; call(mat5_65929, undefined, t151552, uint32_t(1)); }), Value(Jmax(1.0, (0.5 * num(get(P14_65928, NM(191), SITE(100620))))))}; invoke(t151550, NM(205), SITE(100621), t151551, uint32_t(3)); }); });
for (Walk t151553(listed({Value((-34.0)), Value((-30.0)), Value(33.0)})); t151553.next();) { Value x_65939 = t151553.now();
(void)({ const Value t151554 = P14_65928; ({ const Value t151555[] = {listed({listed({listed({x_65939, Value(10.6)}), listed({add(x_65939, Value(2.6)), Value(11.2)})})}), ({ const Value t151556[] = {listed({Value(74.0), Value(80.0), Value(78.0)})}; call(mat5_65929, undefined, t151556, uint32_t(1)); }), Value(Jmax(1.6, (0.6 * num(get(P14_65928, NM(191), SITE(100622))))))}; invoke(t151554, NM(205), SITE(100623), t151555, uint32_t(3)); }); });
}
(void)({ const Value t151557[] = {K_65925, P14_65928, listed({listed({Value((-3.4)), Value(4.6)}), listed({Value(3.4), Value(4.6)})}), G.WARM15_2210, Value(1.0), Value(3.0)}; call(G.lampRow_1966, undefined, t151557, uint32_t(6)); });
if (less(get(get(K_65925, NM(190), SITE(100624)), NM(179), SITE(100625)), Value(0.01), 1)) {
for (Walk t151558(listed({Value((-38.0)), Value(0.0), Value(38.0)})); t151558.next();) { Value x_65940 = t151558.now();
(void)({ const Value t151559[] = {K_65925, ({ const Value t151560 = P14_65928; ({ const Value t151561[] = {x_65940}; invoke(t151560, NM(76), SITE(100626), t151561, uint32_t(1)); }); }), ({ const Value t151562 = P14_65928; ({ const Value t151563[] = {Value(4.0)}; invoke(t151562, NM(198), SITE(100627), t151563, uint32_t(1)); }); }), Value((16.0 * num(get(P14_65928, NM(191), SITE(100628))))), listed({Value(255.0), Value(190.0), Value(120.0)}), Value((0.26 * num(get(get(K_65925, NM(190), SITE(100629)), NM(179), SITE(100630)))))}; call(G.glow2_1917, undefined, t151559, uint32_t(6)); });
}
}
if (truthy(({ const Value t151564[] = {K_65925}; call(G.day13_2222, undefined, t151564, uint32_t(1)); }))) {
{ double e_65941 = 0.0;
for (; (e_65941 < 5.0); (e_65941 = (e_65941 + 1.0))) {
(void)({ const Value t151566 = K_65925; ({ const Value t151567[] = {Value(({ double t151570 = (num(get(i_65926, NM(81), SITE(100631))) - 14.0); (t151570 + ({ double t151569 = (e_65941 * 6.0); (t151569 * num(({ const Value t151568[] = {Value((70.0 + e_65941))}; call(r_65930, undefined, t151568, uint32_t(1)); }))); })); })), Value(({ double t151571 = (num(get(i_65926, NM(74), SITE(100632))) - 3.0); (t151571 - e_65941); })), ({ Obj* t151572 = object(3); copyInto(t151572, ({ const Value t151573 = K_65925; ({ const Value t151574[] = {({ Value t151575 = get(i_65926, NM(72), SITE(100633)); add(t151575, Value(e_65941)); })}; invoke(t151573, NM(323), SITE(100634), t151574, uint32_t(1)); }); })); t151572->put(NM(85), Value((less(({ const Value t151576[] = {Value((80.0 + e_65941))}; call(r_65930, undefined, t151576, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); t151572->put(NM(10), ((e_65941 == 2.0) ? TX(607) : ({ 0.0; undefined; }))); Value{t151572}; })}; invoke(t151566, NM(96), SITE(100635), t151567, uint32_t(3)); }); });
} }
}
return undefined;
}
// r 80396
Value f10814(double n3_66840, Value K_66831, Value i_66833) { Globals& G = *now_; 
return ({ const Value t154378[] = {get(get(K_66831, NM(90), SITE(102141)), NM(72), SITE(102142)), Value((2720.0 + n3_66840)), i_66833}; call(G.hash_29, undefined, t154378, uint32_t(3)); });
}
// yachtrow 80500
Value w10828(const Call& c) { Globals& G = *now_; (void)c;     Value K_66878 = c[0]; Value i_66879 = c[1]; Value T4_66880 = c[2]; 
Value mat5_66881 = ({ const Value t154475[] = {K_66878}; call(G.near6_1913, undefined, t154475, uint32_t(1)); }); Value z_66882 = get(i_66879, NM(74), SITE(102200)); double m3_66883 = ({ Value t154476 = get(K_66878, NM(154), SITE(102201)); (num(t154476) / num(add(z_66882, get(K_66878, NM(249), SITE(102202))))); }); const Value t154477 = K_66878; needObject(t154477); Value L2_66884 = get(t154477, NM(190), SITE(102203)); Value night10_66885 = ({ const Value t154478 = L2_66884; ({ const Value t154479[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t154478, NM(171), SITE(102204), t154479, uint32_t(4)); }); });
{ Box* e_66886 = box(Value(3.0));
for (bool t154480 = false;; t154480 = true) { if (t154480) { e_66886 = box(e_66886->v); (e_66886->v = Value((num(e_66886->v) - 1.0)));
 } if (!less(e_66886->v, Value(0.0), 3)) break;
{
double len_66888 = (30.0 + (26.0 * num(f10829(1.0, i_66879, e_66886)))); double a2_66889 = ((-96.0) + (num(e_66886->v) * 58.0)); double h4_66890 = (len_66888 / 34.0); Value P14_66891 = ({ const Value t154481[] = {K_66878, ({ const Value t154482 = K_66878; ({ const Value t154483[] = {add(get(i_66879, NM(81), SITE(102205)), Value(a2_66889)), z_66882}; invoke(t154482, NM(260), SITE(102206), t154483, uint32_t(2)); }); }), ({ const Value t154484 = K_66878; ({ const Value t154485[] = {Value((0.08 * std::sin(num(({ double t154486 = (num(get(K_66878, NM(94), SITE(102207))) * 0.7); add(Value(t154486), e_66886->v); }))))), z_66882}; invoke(t154484, NM(261), SITE(102208), t154485, uint32_t(2)); }); }), Value(m3_66883), get(T4_66880, NM(195), SITE(102209)), Value((truthy(double(i32(num(e_66886->v)) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen4_1916, undefined, t154481, uint32_t(6)); }); Value hull6_66892 = ({ const Value t154487[] = {(less(f10829(2.0, i_66879, e_66886), Value(0.7), 0) ? listed({Value(240.0), Value(240.0), Value(236.0)}) : (less(f10829(2.0, i_66879, e_66886), Value(0.85), 0) ? listed({Value(40.0), Value(56.0), Value(78.0)}) : listed({Value(92.0), Value(100.0), Value(108.0)})))}; call(mat5_66881, undefined, t154487, uint32_t(1)); }); Value white2_66893 = ({ const Value t154488[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(mat5_66881, undefined, t154488, uint32_t(1)); }); Value win3_66894 = ({ const Value t154489 = K_66878; ({ const Value t154490[] = {({ const Value t154491 = K_66878; ({ const Value t154492[] = {({ const Value t154493 = L2_66884; ({ const Value t154494[] = {listed({Value(48.0), Value(62.0), Value(72.0)})}; invoke(t154493, NM(229), SITE(102210), t154494, uint32_t(1)); }); }), listed({Value(255.0), Value(216.0), Value(160.0)}), Value((0.8 * num(night10_66885)))}; invoke(t154491, NM(189), SITE(102211), t154492, uint32_t(3)); }); })}; invoke(t154489, NM(188), SITE(102212), t154490, uint32_t(1)); }); });
(void)({ const double t154495 = 0.9; set(get(K_66878, NM(99), SITE(102213)), NM(135), Value(t154495), SITE(102214)); t154495; });
if ((({ Value t154498 = ({ const Value t154496 = P14_66891; ({ const Value t154497[] = {Value((-60.0))}; invoke(t154496, NM(76), SITE(102215), t154497, uint32_t(1)); }); }); less(t154498, add(get(K_66878, NM(264), SITE(102216)), Value(300.0)), 1); }) || ({ Value t154501 = ({ const Value t154499 = P14_66891; ({ const Value t154500[] = {Value(60.0)}; invoke(t154499, NM(76), SITE(102217), t154500, uint32_t(1)); }); }); less(t154501, Value((num(get(get(K_66878, NM(204), SITE(102218)), NM(0), SITE(102219))) - 300.0)), 0); }))) {
continue;
}
(void)({ const Value t154502 = P14_66891; ({ const Value t154503[] = {listed({listed({Value(((-len_66888) / 2.0)), Value((-0.4))}), listed({Value((((-len_66888) / 2.0) - 0.4)), Value((2.4 * h4_66890))}), listed({Value((len_66888 * 0.28)), Value((2.8 * h4_66890))}), listed({Value((len_66888 / 2.0)), Value((4.0 * h4_66890))}), listed({Value((len_66888 * 0.4)), Value(0.4)}), listed({Value((len_66888 * 0.36)), Value((-0.4))})}), hull6_66892}; invoke(t154502, NM(203), SITE(102220), t154503, uint32_t(2)); }); });
(void)({ const Value t154504 = P14_66891; ({ const Value t154505[] = {listed({listed({listed({Value(((-len_66888) / 2.0)), Value(0.5)}), listed({Value((len_66888 * 0.39)), Value(0.7)})})}), ({ const Value t154506[] = {listed({Value(176.0), Value(60.0), Value(52.0)})}; call(mat5_66881, undefined, t154506, uint32_t(1)); }), Value(1.0)}; invoke(t154504, NM(205), SITE(102221), t154505, uint32_t(3)); }); });
(void)({ const Value t154507 = P14_66891; ({ const Value t154508[] = {listed({listed({listed({Value(((-len_66888) * 0.4)), Value((1.6 * h4_66890))}), listed({Value((len_66888 * 0.26)), Value((1.9 * h4_66890))})})}), win3_66894, Value(Jmax(1.2, (0.5 * m3_66883)))}; invoke(t154507, NM(205), SITE(102222), t154508, uint32_t(3)); }); });
(void)({ const Value t154509 = P14_66891; ({ const Value t154510[] = {listed({listed({Value(((-len_66888) * 0.42)), Value((2.5 * h4_66890))}), listed({Value(((-len_66888) * 0.4)), Value((4.7 * h4_66890))}), listed({Value((len_66888 * 0.16)), Value((4.7 * h4_66890))}), listed({Value((len_66888 * 0.27)), Value((2.8 * h4_66890))})}), white2_66893}; invoke(t154509, NM(203), SITE(102223), t154510, uint32_t(2)); }); });
(void)({ const Value t154511 = P14_66891; ({ const Value t154512[] = {listed({listed({Value(((-len_66888) * 0.36)), Value((3.0 * h4_66890))}), listed({Value(((-len_66888) * 0.36)), Value((4.2 * h4_66890))}), listed({Value((len_66888 * 0.14)), Value((4.2 * h4_66890))}), listed({Value((len_66888 * 0.22)), Value((3.1 * h4_66890))})}), win3_66894}; invoke(t154511, NM(203), SITE(102224), t154512, uint32_t(2)); }); });
(void)({ const Value t154513 = P14_66891; ({ const Value t154514[] = {listed({listed({Value(((-len_66888) * 0.3)), Value((4.7 * h4_66890))}), listed({Value(((-len_66888) * 0.28)), Value((6.7 * h4_66890))}), listed({Value((len_66888 * 0.04)), Value((6.7 * h4_66890))}), listed({Value((len_66888 * 0.13)), Value((4.7 * h4_66890))})}), white2_66893}; invoke(t154513, NM(203), SITE(102225), t154514, uint32_t(2)); }); });
(void)({ const Value t154515 = P14_66891; ({ const Value t154516[] = {listed({listed({Value(((-len_66888) * 0.22)), Value((5.1 * h4_66890))}), listed({Value(((-len_66888) * 0.22)), Value((6.2 * h4_66890))}), listed({Value((len_66888 * 0.02)), Value((6.2 * h4_66890))}), listed({Value((len_66888 * 0.09)), Value((5.1 * h4_66890))})}), win3_66894}; invoke(t154515, NM(203), SITE(102226), t154516, uint32_t(2)); }); });
if ((len_66888 > 42.0)) {
{
(void)({ const Value t154517 = P14_66891; ({ const Value t154518[] = {listed({listed({Value(((-len_66888) * 0.2)), Value((6.7 * h4_66890))}), listed({Value(((-len_66888) * 0.18)), Value((8.2 * h4_66890))}), listed({Value(((-len_66888) * 0.02)), Value((8.2 * h4_66890))}), listed({Value((len_66888 * 0.02)), Value((6.7 * h4_66890))})}), white2_66893}; invoke(t154517, NM(203), SITE(102227), t154518, uint32_t(2)); }); });
}
}
(void)({ const Value t154519 = P14_66891; ({ const Value t154520[] = {listed({listed({listed({Value(((-len_66888) * 0.1)), Value((6.7 * h4_66890))}), listed({Value(((-len_66888) * 0.13)), Value((11.0 * h4_66890))})}), listed({listed({Value(((-len_66888) * 0.16)), Value((9.4 * h4_66890))}), listed({Value(((-len_66888) * 0.08)), Value((9.4 * h4_66890))})})}), white2_66893, Value(1.4)}; invoke(t154519, NM(205), SITE(102228), t154520, uint32_t(3)); }); });
(void)({ const Value t154521 = P14_66891; ({ const Value t154522[] = {Value(((-len_66888) * 0.13)), Value((11.0 * h4_66890)), Value(0.2), ({ const Value t154523 = K_66878; ({ const Value t154524[] = {listed({Value(255.0), Value(250.0), Value(236.0)}), get(L2_66884, NM(179), SITE(102229))}; invoke(t154523, NM(188), SITE(102230), t154524, uint32_t(2)); }); }), Value(false)}; invoke(t154521, NM(207), SITE(102231), t154522, uint32_t(5)); }); });
if (less(night10_66885, Value(0.02), 1)) {
{
(void)({ const Value t154525 = P14_66891; ({ const Value t154526[] = {Value(((-len_66888) * 0.45)), Value((-0.5)), Value((len_66888 * 0.8)), Value(0.5), ({ const Value t154527 = K_66878; ({ const Value t154528[] = {listed({Value(88.0), Value(200.0), Value(230.0)}), Value((0.5 * num(night10_66885)))}; invoke(t154527, NM(188), SITE(102232), t154528, uint32_t(2)); }); }), Value(false)}; invoke(t154525, NM(204), SITE(102233), t154526, uint32_t(6)); }); });
(void)({ const Value t154529[] = {K_66878, ({ const Value t154530 = P14_66891; ({ const Value t154531[] = {Value(0.0)}; invoke(t154530, NM(76), SITE(102234), t154531, uint32_t(1)); }); }), ({ const Value t154532 = P14_66891; ({ const Value t154533[] = {Value((-0.4))}; invoke(t154532, NM(198), SITE(102235), t154533, uint32_t(1)); }); }), Value(((len_66888 * 0.4) * m3_66883)), listed({Value(70.0), Value(190.0), Value(226.0)}), Value((0.24 * num(night10_66885)))}; call(G.glow2_1917, undefined, t154529, uint32_t(6)); });
}
}
}
} }
return undefined;
}
// day15 80601
Value w10836(const Call& c) { (void)c;     Value e_66918 = c[0]; 
return Value(less(get(e_66918, NM(179), SITE(102279)), Value(0.6), 0));
}
// N32 80606
Value w10840(const Call& c) { Globals& G = *now_; (void)c;     Value sd_66922 = c[0]; Value k_66923 = c[1]; Value X_66924 = c[2]; Value a2_66925 = c[3]; Value b_66926 = c[4]; Value c2_66927 = c[5]; 
return Value(({ double t154615 = ({ double t154613 = (num(({ const Value t154611[] = {sd_66922, k_66923, Value((num(X_66924) / num(a2_66925)))}; call(G.noise_30, undefined, t154611, uint32_t(3)); })) * 0.6); (t154613 + (num(({ const Value t154612[] = {sd_66922, add(k_66923, Value(40.0)), Value((num(X_66924) / num(b_66926)))}; call(G.noise_30, undefined, t154612, uint32_t(3)); })) * 0.27)); }); (t154615 + (num(({ const Value t154614[] = {sd_66922, add(k_66923, Value(80.0)), Value((num(X_66924) / num(c2_66927)))}; call(G.noise_30, undefined, t154614, uint32_t(3)); })) * 0.13)); }));
}
// function 80818
Value w10858(const Call& c) { (void)c;     Value e_66975 = c[0]; 
return Value(less(get(e_66975, NM(179), SITE(102301)), Value(0.3), 1));
}
// species 81262
Value w10885(const Call& c) { (void)c;     Value r_67002 = c[0]; 
return (less(r_67002, Value(0.34), 0) ? listed({TX(1907), Value(11.0), Value(19.0)}) : (less(r_67002, Value(0.62), 0) ? listed({TX(1916), Value(8.0), Value(16.0)}) : (less(r_67002, Value(0.84), 0) ? listed({TX(7629), Value(16.0), Value(26.0)}) : listed({TX(7593), Value(13.0), Value(22.0)}))));
}
// function 81872
Value w10931(const Call& c) { (void)c;   const Value s2_67138 = c.fn->held_()[0];  Value h4_67139 = c[0]; 
return Value((less(s2_67138, get(h4_67139, NM(100), SITE(102515)), 3) && less(s2_67138, get(h4_67139, NM(169), SITE(102516)), 2)));
}
// text 82064
Value w10958(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_67283 = c[0]; Value x_67284 = c[1]; Value y_67285 = c[2]; Value h4_67286 = c[3]; Value v_67287 = c[4]; Value t155110 = c[5]; if (t155110.undef()) t155110 = Value(700.0); Value w_67288 = t155110; Value t155111 = c[6]; if (t155111.undef()) t155111 = TX(34); Value al_67289 = t155111; 
const Value t155112 = self; needObject(t155112); Value c2_67290 = get(t155112, NM(99), SITE(102663));
(void)({ const Value t155113 = c2_67290; invoke(t155113, NM(54), SITE(102664), nullptr, uint32_t(0)); });
(void)({ const Value t155114 = c2_67290; ({ const Value t155115[] = {x_67284, y_67285}; invoke(t155114, NM(153), SITE(102665), t155115, uint32_t(2)); }); });
(void)({ const Value t155116 = c2_67290; ({ const Value t155117[] = {Value(1.0), Value((-1.0))}; invoke(t155116, NM(128), SITE(102666), t155117, uint32_t(2)); }); });
(void)({ const Value t155118 = glue({w_67288, TX(183), h4_67286, TX(4649)}); set(c2_67290, NM(48), t155118, SITE(102667)); t155118; });
(void)({ const Value t155119 = al_67289; set(c2_67290, NM(52), t155119, SITE(102668)); t155119; });
if (truthy(get(self, NM(86), SITE(102669)))) {
{
(void)({ const Value t155121 = ({ const Value t155120[] = {v_67287, Value(0.8)}; call(G.css2_2355, undefined, t155120, uint32_t(2)); }); set(c2_67290, NM(55), t155121, SITE(102670)); t155121; });
(void)({ const double t155122 = 5.0; set(c2_67290, NM(56), Value(t155122), SITE(102671)); t155122; });
}
}
(void)({ const Value t155125 = ({ const Value t155123 = self; ({ const Value t155124[] = {v_67287, Value(1.0), Value(0.8)}; invoke(t155123, NM(171), SITE(102672), t155124, uint32_t(3)); }); }); set(c2_67290, NM(49), t155125, SITE(102673)); t155125; });
(void)({ const Value t155126 = c2_67290; ({ const Value t155127[] = {t_67283, Value(0.0), Value(0.0)}; invoke(t155126, NM(53), SITE(102674), t155127, uint32_t(3)); }); });
(void)({ const Value t155128 = c2_67290; invoke(t155128, NM(61), SITE(102675), nullptr, uint32_t(0)); });
return undefined;
}
// tree 82397
Value w10993(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67489 = c[0]; Value w_67490 = c[1]; Value h4_67491 = c[2]; Value sd_67492 = c[3]; 
double k_67494 = Jmod(num(sd_67492), 3.0); Value tr_67495 = listed({Value(104.0), Value(84.0), Value(64.0)});
(void)({ const Value t155503 = B8_67489; ({ const Value t155504[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(((0.1 * (num(f10994(1.0, sd_67492)) - 0.5)) * num(w_67490))), Value((num(h4_67491) * 0.5))})}), tr_67495, Value((num(h4_67491) * 0.045))}; invoke(t155503, NM(195), SITE(102819), t155504, uint32_t(3)); }); });
if ((k_67494 == 2.0)) {
{
{ double i_67497 = 0.0;
for (; (i_67497 < 7.0); (i_67497 = (i_67497 + 1.0))) {
{
double y_67498 = (num(h4_67491) * (0.2 + (0.11 * i_67497))); double W6_67499 = ({ double t155506 = (num(w_67490) * 0.42); (t155506 * (1.0 - (i_67497 / 8.0))); });
(void)({ const Value t155507 = B8_67489; ({ const Value t155508[] = {listed({listed({Value((-W6_67499)), Value(y_67498)}), listed({Value(((-W6_67499) * 0.3)), Value((y_67498 + (num(h4_67491) * 0.2)))}), listed({Value((W6_67499 * 0.3)), Value((y_67498 + (num(h4_67491) * 0.2)))}), listed({Value(W6_67499), Value(y_67498)})}), element(G.LEAFS_2363, 2.0), Value(0.16)}; invoke(t155507, NM(203), SITE(102820), t155508, uint32_t(3)); }); });
}
} }
return undefined;
}
}
for (Walk t155509(listed({Value((-0.2)), Value(0.22)})); t155509.next();) { Value x_67500 = t155509.now();
(void)({ const Value t155510 = B8_67489; ({ const Value t155511[] = {listed({listed({Value(0.0), Value((num(h4_67491) * 0.34))}), listed({Value((num(x_67500) * num(w_67490))), Value((num(h4_67491) * 0.6))})}), tr_67495, Value((num(h4_67491) * 0.025))}; invoke(t155510, NM(195), SITE(102821), t155511, uint32_t(3)); }); });
}
{ double e_67501 = 0.0;
for (; (e_67501 < 3.0); (e_67501 = (e_67501 + 1.0))) {
{
Value c2_67502 = get(B8_67489, NM(99), SITE(102822));
(void)({ const Value t155513 = c2_67502; invoke(t155513, NM(132), SITE(102823), nullptr, uint32_t(0)); });
{ double i_67503 = 0.0;
for (; (i_67503 < 9.0); (i_67503 = (i_67503 + 1.0))) {
{
double a2_67504 = ({ double t155515 = (i_67503 / 9.0); (t155515 * G.TAU42_2353); }); double R3_67505 = (num(w_67490) * (0.13 + (0.07 * num(f10994(({ double t155516 = i_67503; (t155516 + (e_67501 * 9.0)); }), sd_67492))))); double X_67506 = ({ double t155518 = ({ double t155517 = (std::cos(a2_67504) * num(w_67490)); (t155517 * (0.27 - (0.06 * e_67501))); }); (t155518 + (((e_67501 - 1.0) * 0.04) * num(w_67490))); }); double Y_67507 = ({ double t155520 = (num(h4_67491) * (0.66 + (0.03 * e_67501))); (t155520 + ({ double t155519 = (std::sin(a2_67504) * num(h4_67491)); (t155519 * (0.19 - (0.05 * e_67501))); })); });
(void)({ const Value t155521 = c2_67502; ({ const Value t155522[] = {Value((X_67506 + R3_67505)), Value(Y_67507)}; invoke(t155521, NM(139), SITE(102824), t155522, uint32_t(2)); }); });
(void)({ const Value t155523 = c2_67502; ({ const Value t155524[] = {Value(X_67506), Value(Y_67507), Value(R3_67505), Value(0.0), Value(G.TAU42_2353)}; invoke(t155523, NM(146), SITE(102825), t155524, uint32_t(5)); }); });
}
} }
(void)({ const Value t155529 = ({ const Value t155525 = B8_67489; ({ const Value t155526[] = {({ const Value t155527[] = {({ Value t155528 = G.LEAFS_2363; element(t155528, double(i32(num(add(sd_67492, Value(k_67494)))) & i32(3.0))); }), (truthy(e_67501) ? listed({Value(186.0), Value(196.0), Value(120.0)}) : listed({Value(36.0), Value(60.0), Value(42.0)})), Value((truthy(e_67501) ? (0.1 * e_67501) : 0.3))}; call(G.mixc2_2356, undefined, t155527, uint32_t(3)); })}; invoke(t155525, NM(524), SITE(102826), t155526, uint32_t(1)); }); }); set(c2_67502, NM(49), t155529, SITE(102827)); t155529; });
(void)({ const Value t155530 = c2_67502; invoke(t155530, NM(134), SITE(102828), nullptr, uint32_t(0)); });
}
} }
return undefined;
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
// PX 84004
Value w11137(const Call& c) { (void)c;   const double S37_68065 = num(c.fn->held_()[0]);  Value x_68068 = c[0]; 
return Value((num(x_68068) * S37_68065));
}
// racks 85543
Value w11192(const Call& c) { Globals& G = *now_; (void)c;     Value B8_68224 = c[0]; Value w_68225 = c[1]; Value h4_68226 = c[2]; Value sd_68227 = c[3]; 
(void)({ const Value t157126[] = {B8_68224, listed({Value(206.0), Value(190.0), Value(164.0)}), listed({Value(150.0), Value(112.0), Value(78.0)})}; call(G.base5_2496, undefined, t157126, uint32_t(3)); });
(void)({ const Value t157127 = B8_68224; ({ const Value t157128[] = {Value((-5.2)), Value(1.0), Value(10.4), Value(0.12), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t157127, NM(204), SITE(103759), t157128, uint32_t(5)); }); });
(void)({ const Value t157129 = B8_68224; ({ const Value t157130[] = {Value((-5.2)), Value(0.5), Value(10.4), Value(0.1), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t157129, NM(204), SITE(103760), t157130, uint32_t(5)); }); });
(void)({ const Value t157131 = B8_68224; ({ const Value t157132[] = {listed({listed({Value((-5.2)), Value(3.5)}), listed({Value(5.2), Value(3.5)})}), listed({Value(110.0), Value(116.0), Value(122.0)}), Value(0.09)}; invoke(t157131, NM(195), SITE(103761), t157132, uint32_t(3)); }); });
Value C3_68228 = listed({listed({Value(184.0), Value(88.0), Value(60.0)}), listed({Value(76.0), Value(122.0), Value(148.0)}), listed({Value(200.0), Value(154.0), Value(62.0)}), listed({Value(111.0), Value(140.0), Value(98.0)}), listed({Value(160.0), Value(96.0), Value(108.0)}), listed({Value(201.0), Value(189.0), Value(164.0)}), listed({Value(90.0), Value(111.0), Value(156.0)})});
{ double i_68229 = 0.0;
for (; (i_68229 < 9.0); (i_68229 = (i_68229 + 1.0))) {
{
if (less(({ const Value t157134[] = {sd_68227, Value(7.0), Value(i_68229)}; call(G.hash_29, undefined, t157134, uint32_t(3)); }), Value(0.2), 0)) {
continue;
}
double x_68230 = ((-4.7) + (i_68229 * 1.16)); Value q2_68231 = element(C3_68228, Jmod(num(add(sd_68227, Value((i_68229 * 3.0)))), 7.0)); double k_68232 = (less(({ const Value t157135[] = {sd_68227, Value(9.0), Value(i_68229)}; call(G.hash_29, undefined, t157135, uint32_t(3)); }), Value(0.2), 0) ? 0.7 : 1.0);
(void)({ const Value t157136 = B8_68224; ({ const Value t157137[] = {listed({listed({Value(x_68230), Value(3.5)}), listed({Value(x_68230), Value(3.4)})}), listed({Value(90.0), Value(96.0), Value(102.0)}), Value(0.05)}; invoke(t157136, NM(195), SITE(103762), t157137, uint32_t(3)); }); });
(void)({ const Value t157138 = B8_68224; ({ const Value t157139[] = {listed({listed({Value((x_68230 - (0.3 * k_68232))), Value(3.3)}), listed({Value((x_68230 - (0.4 * k_68232))), Value((3.3 - (0.8 * k_68232)))}), listed({Value((x_68230 - (0.24 * k_68232))), Value((3.3 - (0.8 * k_68232)))}), listed({Value((x_68230 - (0.2 * k_68232))), Value((3.3 - (0.7 * k_68232)))}), listed({Value((x_68230 - (0.2 * k_68232))), Value((3.3 - (1.9 * k_68232)))}), listed({Value((x_68230 - 0.02)), Value((3.3 - (1.9 * k_68232)))}), listed({Value(x_68230), Value((3.3 - (1.1 * k_68232)))}), listed({Value((x_68230 + 0.02)), Value((3.3 - (1.9 * k_68232)))}), listed({Value((x_68230 + (0.2 * k_68232))), Value((3.3 - (1.9 * k_68232)))}), listed({Value((x_68230 + (0.2 * k_68232))), Value((3.3 - (0.7 * k_68232)))}), listed({Value((x_68230 + (0.24 * k_68232))), Value((3.3 - (0.8 * k_68232)))}), listed({Value((x_68230 + (0.4 * k_68232))), Value((3.3 - (0.8 * k_68232)))}), listed({Value((x_68230 + (0.3 * k_68232))), Value(3.3)})}), q2_68231, Value(0.3)}; invoke(t157138, NM(203), SITE(103763), t157139, uint32_t(3)); }); });
(void)({ const Value t157140 = B8_68224; ({ const Value t157141[] = {Value(x_68230), Value(1.3), Value(0.19), (truthy(get(B8_68224, NM(86), SITE(103764))) ? listed({Value(150.0), Value(170.0), Value(180.0)}) : listed({Value(206.0), Value(226.0), Value(234.0)})), Value(0.5)}; invoke(t157140, NM(207), SITE(103765), t157141, uint32_t(5)); }); });
(void)({ const Value t157142 = B8_68224; ({ const Value t157143[] = {Value((x_68230 - 0.16)), Value(0.62), Value(0.14), Value(0.2), listed({Value(70.0), Value(60.0), Value(52.0)})}; invoke(t157142, NM(204), SITE(103766), t157143, uint32_t(5)); }); });
(void)({ const Value t157144 = B8_68224; ({ const Value t157145[] = {Value((x_68230 + 0.04)), Value(0.62), Value(0.14), Value(0.2), listed({Value(70.0), Value(60.0), Value(52.0)})}; invoke(t157144, NM(204), SITE(103767), t157145, uint32_t(5)); }); });
}
} }
(void)({ const Value t157146 = B8_68224; ({ const Value t157147[] = {(less(sd_68227, Value(15.0), 1) ? TX(7747) : (less(sd_68227, Value(7.0), 1) ? TX(7748) : TX(7749))), Value(0.0), Value(4.1), Value(0.62), listed({Value(110.0), Value(74.0), Value(48.0)})}; invoke(t157146, NM(60), SITE(103768), t157147, uint32_t(5)); }); });
(void)({ const Value t157148 = B8_68224; ({ const Value t157149[] = {Value((-5.6)), Value(5.1), Value(11.2), Value(0.7), sd_68227, Value(0.8)}; invoke(t157148, NM(25), SITE(103769), t157149, uint32_t(6)); }); });
(void)({ const Value t157150[] = {B8_68224, listed({Value(168.0), Value(136.0), Value(100.0)})}; call(G.ribs_2495, undefined, t157150, uint32_t(2)); });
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
// massdriver 87489
Value w11314(const Call& c) { Globals& G = *now_; (void)c;     Value K_68892 = c[0]; Value i_68893 = c[1]; Value T4_68894 = c[2]; 
Value P14_68895 = ({ const Value t159007[] = {K_68892, i_68893, T4_68894}; call(G.begin2_2574, undefined, t159007, uint32_t(3)); }); Value mat5_68896 = ({ const Value t159008[] = {K_68892, T4_68894}; call(G.matOf_2591, undefined, t159008, uint32_t(2)); }); const Value t159009 = K_68892; needObject(t159009); Value L2_68897 = get(t159009, NM(190), SITE(104858)); Value c2_68898 = get(t159009, NM(99), SITE(104859)); double W6_68899 = 360.0; Value l_68901 = ({ const Value t159010 = global(NM(126), SITE(104860)); ({ const Value t159011[] = {made(SHAPE(9), {Value(31.0)}), Value(function(w11316, "", 2, {Value(W6_68899)}, 2))}; invoke(t159010, NM(127), SITE(104861), t159011, uint32_t(2)); }); });
(void)({ const Value t159012 = P14_68895; ({ const Value t159013[] = {({ const Value t159016 = ({ const Value t159014 = l_68901; ({ const Value t159015[] = {Value(function(w11317, "", 2, {}, 2))}; invoke(t159014, NM(4), SITE(104862), t159015, uint32_t(1)); }); }); ({ const Value t159017[] = {Value(function(w11318, "", 1, {}, 2))}; invoke(t159016, NM(447), SITE(104863), t159017, uint32_t(1)); }); }), null, Value(0.8)}; invoke(t159012, NM(205), SITE(104864), t159013, uint32_t(3)); }); });
(void)({ const Value t159018 = P14_68895; ({ const Value t159019[] = {listed({l_68901}), ({ const Value t159020 = T4_68894; ({ const Value t159021[] = {listed({Value(190.0), Value(194.0), Value(200.0)})}; invoke(t159020, NM(197), SITE(104865), t159021, uint32_t(1)); }); }), Value(Jmax(2.4, (5.0 * num(get(P14_68895, NM(191), SITE(104866))))))}; invoke(t159018, NM(205), SITE(104867), t159019, uint32_t(3)); }); });
(void)({ const Value t159022 = P14_68895; ({ const Value t159023[] = {listed({l_68901}), null, Value(0.8)}; invoke(t159022, NM(205), SITE(104868), t159023, uint32_t(3)); }); });
for (Walk t159024(l_68901); t159024.next();) { const Value t159025 = listOf(t159024.now()); Value x_68911 = element(t159025, 0.0); Value y_68912 = element(t159025, 1.0);
{
(void)({ const Value t159026 = P14_68895; ({ const Value t159027[] = {Value((num(x_68911) - 1.4)), Value((num(y_68912) - 4.6)), Value(2.8), Value(9.2), ({ const Value t159028[] = {listed({Value(150.0), Value(154.0), Value(164.0)})}; call(mat5_68896, undefined, t159028, uint32_t(1)); })}; invoke(t159026, NM(204), SITE(104869), t159027, uint32_t(5)); }); });
}
}
double u_68902 = (Jmod(num(({ Value t159029 = get(K_68892, NM(94), SITE(104870)); add(t159029, Value(Jmod(num(get(i_68893, NM(72), SITE(104871))), 17.0))); })), 17.0) / 2.4);
if ((u_68902 < 1.0)) {
{
double x_68913 = ((-W6_68899) + (((2.0 * W6_68899) * u_68902) * u_68902)); double y_68914 = f11315(x_68913, W6_68899);
(void)({ const Value t159032 = ({ const Value t159030 = K_68892; ({ const Value t159031[] = {G.CYAN2_2566, Value(0.95)}; invoke(t159030, NM(188), SITE(104872), t159031, uint32_t(2)); }); }); set(c2_68898, NM(49), t159032, SITE(104873)); t159032; });
(void)({ const Value t159033 = c2_68898; ({ const Value t159034[] = {Value((num(({ const Value t159035 = P14_68895; ({ const Value t159036[] = {Value(x_68913)}; invoke(t159035, NM(76), SITE(104874), t159036, uint32_t(1)); }); })) - 3.0)), Value((num(({ const Value t159037 = P14_68895; ({ const Value t159038[] = {Value(y_68914)}; invoke(t159037, NM(198), SITE(104875), t159038, uint32_t(1)); }); })) - 1.0)), Value(6.0), Value(2.0)}; invoke(t159033, NM(235), SITE(104876), t159034, uint32_t(4)); }); });
(void)({ const Value t159039[] = {K_68892, ({ const Value t159040 = P14_68895; ({ const Value t159041[] = {Value(x_68913)}; invoke(t159040, NM(76), SITE(104877), t159041, uint32_t(1)); }); }), ({ const Value t159042 = P14_68895; ({ const Value t159043[] = {Value(y_68914)}; invoke(t159042, NM(198), SITE(104878), t159043, uint32_t(1)); }); }), Value(16.0), G.CYAN2_2566, Value(0.7)}; call(G.glow2_1917, undefined, t159039, uint32_t(6)); });
}
} else {
if ((u_68902 < 1.9)) {
{
double q2_68915 = (u_68902 - 1.0); double x_68916 = (W6_68899 + (q2_68915 * 900.0)); double y_68917 = (f11315(W6_68899, W6_68899) + (q2_68915 * 420.0));
(void)({ const Value t159046 = ({ const Value t159044 = K_68892; ({ const Value t159045[] = {G.WHITE22_2564, Value((1.0 - q2_68915))}; invoke(t159044, NM(188), SITE(104879), t159045, uint32_t(2)); }); }); set(c2_68898, NM(49), t159046, SITE(104880)); t159046; });
(void)({ const Value t159047 = c2_68898; ({ const Value t159048[] = {Value((num(({ const Value t159049 = P14_68895; ({ const Value t159050[] = {Value(x_68916)}; invoke(t159049, NM(76), SITE(104881), t159050, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t159051 = P14_68895; ({ const Value t159052[] = {Value(y_68917)}; invoke(t159051, NM(198), SITE(104882), t159052, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t159047, NM(235), SITE(104883), t159048, uint32_t(4)); }); });
}
}
}
(void)({ const Value t159053 = P14_68895; ({ const Value t159054[] = {Value(((-W6_68899) - 26.0)), Value(0.0), Value(40.0), Value(14.0), ({ const Value t159055[] = {listed({Value(180.0), Value(182.0), Value(180.0)})}; call(mat5_68896, undefined, t159055, uint32_t(1)); })}; invoke(t159053, NM(204), SITE(104884), t159054, uint32_t(5)); }); });
(void)({ L2_68897; undefined; });
return undefined;
}
// rocks 87982
Value w11354(const Call& c) { (void)c;     Value q2_69199 = c[0]; 
return ({ const Value t159831 = global(NM(2), SITE(105381)); ({ const Value t159832[] = {({ const Value t159833[] = {Value(6.0), Value(function(w11355, "", 1, {}, 2))}; call(q2_69199, undefined, t159833, uint32_t(2)); }), made(SHAPE(771), {Value(true)})}; invoke(t159831, NM(400), SITE(105382), t159832, uint32_t(2)); }); });
}
// S11 88031
Value w11362(const Call& c) { (void)c;     Value u_69216 = c[0]; 
return Value(({ double t159842 = (num(u_69216) * num(u_69216)); (t159842 * (3.0 - (2.0 * num(u_69216)))); }));
}
// pair 89797
Value w11491(const Call& c) { (void)c;     Value K_69888 = c[0]; Value X_69889 = c[1]; Value G14_69890 = c[2]; Value p_69891 = c[3]; Value q2_69892 = c[4]; 
if (({ Value t160959 = add(X_69889, Value((num(G14_69890) / 2.0))); less(t160959, get(K_69888, NM(81), SITE(105898)), 0); })) {
{
(void)call(p_69891, undefined, nullptr, uint32_t(0));
(void)call(q2_69892, undefined, nullptr, uint32_t(0));
}
} else {
{
(void)call(q2_69892, undefined, nullptr, uint32_t(0));
(void)call(p_69891, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// lovehotel 91619
Value w11563(const Call& c) { Globals& G = *now_; (void)c;     Value K_70321 = c[0]; Value i_70322 = c[1]; Value T4_70323 = c[2]; 
Value P14_70324 = ({ const Value t161910[] = {K_70321, T4_70323}; call(G.at6_2743, undefined, t161910, uint32_t(2)); }); Value f3_70325 = ({ const Value t161911[] = {K_70321}; call(G.near6_1913, undefined, t161911, uint32_t(1)); }); Value s2_70326 = get(i_70322, NM(72), SITE(106370)); Value q2_70327 = ({ Value t161913 = listed({listed({Value(236.0), Value(90.0), Value(150.0)}), listed({Value(110.0), Value(130.0), Value(236.0)}), listed({Value(240.0), Value(170.0), Value(70.0)})}); element(t161913, ({ const Value t161912[] = {s2_70326, Value(3.0)}; call(G.mod2_2693, undefined, t161912, uint32_t(2)); })); }); Value wall4_70328 = ({ const Value t161914[] = {listed({Value(230.0), Value(214.0), Value(212.0)})}; call(f3_70325, undefined, t161914, uint32_t(1)); }); Value top2_70329 = ({ const Value t161915[] = {listed({Value(150.0), Value(88.0), Value(120.0)})}; call(f3_70325, undefined, t161915, uint32_t(1)); });
(void)({ const Value t161916 = P14_70324; ({ const Value t161917[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(13.0), wall4_70328}; invoke(t161916, NM(204), SITE(106371), t161917, uint32_t(5)); }); });
(void)({ const Value t161918[] = {K_70321, P14_70324, Value((-12.0)), Value(2.0), Value(24.0), Value(10.0), Value(6.0), Value(3.0), s2_70326, made(SHAPE(515), {Value(0.34), Value(0.5)})}; call(G.panes4_2646, undefined, t161918, uint32_t(10)); });
for (Walk t161919(listed({Value((-13.0)), Value(13.0)})); t161919.next();) { Value x_70330 = t161919.now();
{
(void)({ const Value t161920 = P14_70324; ({ const Value t161921[] = {Value((num(x_70330) - 2.4)), Value(0.0), Value(4.8), Value(17.0), wall4_70328}; invoke(t161920, NM(204), SITE(106372), t161921, uint32_t(5)); }); });
(void)({ const Value t161922 = P14_70324; ({ const Value t161923[] = {listed({listed({Value((num(x_70330) - 3.0)), Value(17.0)}), listed({x_70330, Value(24.0)}), listed({add(x_70330, Value(3.0)), Value(17.0)})}), top2_70329}; invoke(t161922, NM(203), SITE(106373), t161923, uint32_t(2)); }); });
}
}
(void)({ const Value t161924 = P14_70324; ({ const Value t161925[] = {Value((-3.0)), Value(13.0), Value(6.0), Value(6.0), wall4_70328}; invoke(t161924, NM(204), SITE(106374), t161925, uint32_t(5)); }); });
(void)({ const Value t161926 = P14_70324; ({ const Value t161927[] = {listed({listed({Value((-3.8)), Value(19.0)}), listed({Value(0.0), Value(26.0)}), listed({Value(3.8), Value(19.0)})}), top2_70329}; invoke(t161926, NM(203), SITE(106375), t161927, uint32_t(2)); }); });
{ double e_70331 = 0.0;
for (; (e_70331 < 8.0); (e_70331 = (e_70331 + 1.0))) {
(void)({ const Value t161929 = P14_70324; ({ const Value t161930[] = {Value(((-12.0) + (e_70331 * 3.2))), Value(13.0), Value(1.5), Value(1.3), wall4_70328, Value(false)}; invoke(t161929, NM(204), SITE(106376), t161930, uint32_t(6)); }); });
} }
(void)({ const Value t161931[] = {K_70321, P14_70324, Value((-6.0)), Value(9.4), Value(12.0), Value(2.6), TX(7815), q2_70327, Value(object())}; call(G.plate2_2645, undefined, t161931, uint32_t(9)); });
(void)({ const Value t161932[] = {K_70321, P14_70324, listed({listed({listed({Value((-15.0)), Value(17.0)}), listed({Value((-13.0)), Value(24.4)}), listed({Value((-10.4)), Value(17.0)})}), listed({listed({Value((-3.6)), Value(19.0)}), listed({Value(0.0), Value(26.4)}), listed({Value(3.6), Value(19.0)})}), listed({listed({Value(10.4), Value(17.0)}), listed({Value(13.0), Value(24.4)}), listed({Value(15.6), Value(17.0)})})}), q2_70327, Value(1.4)}; call(G.tube4_1918, undefined, t161932, uint32_t(5)); });
return undefined;
}
// squidboats 91922
Value w11589(const Call& c) { Globals& G = *now_; (void)c;     Value K_70553 = c[0]; Value i_70554 = c[1]; Value T4_70555 = c[2]; 
const Value t162600 = K_70553; needObject(t162600); Value L2_70556 = get(t162600, NM(190), SITE(106728)); Value y_70557 = ({ const Value t162601 = K_70553; ({ const Value t162602[] = {Value(0.0), get(i_70554, NM(74), SITE(106729))}; invoke(t162601, NM(261), SITE(106730), t162602, uint32_t(2)); }); }); double n3_70558 = 7.0;
{ double e_70559 = 0.0;
for (; (e_70559 < n3_70558); (e_70559 = (e_70559 + 1.0))) {
{
Value x_70560 = ({ Value t162608 = get(T4_70555, NM(76), SITE(106731)); add(t162608, Value(({ double t162607 = ({ double t162606 = ((e_70559 - (n3_70558 / 2.0)) * 230.0); (t162606 + (170.0 * num(({ const Value t162604 = T4_70555; ({ const Value t162605[] = {Value(e_70559)}; invoke(t162604, NM(97), SITE(106732), t162605, uint32_t(1)); }); })))); }); (t162607 * num(get(T4_70555, NM(191), SITE(106733)))); }))); });
if (less(({ const Value t162609[] = {K_70553}; call(G.eve3_2639, undefined, t162609, uint32_t(1)); }), Value(0.9), 0)) {
{
(void)({ Value t162613 = get(K_70553, NM(99), SITE(106735)); ({ const Value t162612 = ({ const Value t162610 = T4_70555; ({ const Value t162611[] = {listed({Value(110.0), Value(118.0), Value(126.0)})}; invoke(t162610, NM(197), SITE(106734), t162611, uint32_t(1)); }); }); set(t162613, NM(49), t162612, SITE(106736)); t162612; }); });
(void)({ const Value t162614 = get(K_70553, NM(99), SITE(106737)); ({ const Value t162615[] = {Value((num(x_70560) - 2.6)), Value((num(y_70557) - 1.8)), Value(5.2), Value(1.8)}; invoke(t162614, NM(235), SITE(106738), t162615, uint32_t(4)); }); });
}
}
if (less(({ const Value t162616[] = {K_70553}; call(G.eve3_2639, undefined, t162616, uint32_t(1)); }), Value(0.15), 1)) {
{
(void)({ const Value t162617[] = {K_70553, x_70560, Value((num(y_70557) - 2.0)), Value(13.0), listed({Value(226.0), Value(250.0), Value(255.0)}), Value((0.7 * num(({ const Value t162618[] = {K_70553}; call(G.eve3_2639, undefined, t162618, uint32_t(1)); }))))}; call(G.glow2_1917, undefined, t162617, uint32_t(6)); });
(void)({ Value t162623 = get(K_70553, NM(99), SITE(106740)); ({ const Value t162622 = ({ const Value t162619 = K_70553; ({ const Value t162620[] = {listed({Value(240.0), Value(252.0), Value(255.0)}), ({ const Value t162621[] = {K_70553}; call(G.eve3_2639, undefined, t162621, uint32_t(1)); })}; invoke(t162619, NM(188), SITE(106739), t162620, uint32_t(2)); }); }); set(t162623, NM(49), t162622, SITE(106741)); t162622; }); });
(void)({ const Value t162624 = get(K_70553, NM(99), SITE(106742)); ({ const Value t162625[] = {Value((num(x_70560) - 2.4)), Value((num(y_70557) - 2.8)), Value(4.8), Value(1.4)}; invoke(t162624, NM(235), SITE(106743), t162625, uint32_t(4)); }); });
(void)({ Value t162630 = get(K_70553, NM(99), SITE(106745)); ({ const Value t162629 = ({ const Value t162626 = K_70553; ({ const Value t162627[] = {listed({Value(200.0), Value(236.0), Value(250.0)}), Value((0.25 * num(({ const Value t162628[] = {K_70553}; call(G.eve3_2639, undefined, t162628, uint32_t(1)); }))))}; invoke(t162626, NM(188), SITE(106744), t162627, uint32_t(2)); }); }); set(t162630, NM(49), t162629, SITE(106746)); t162629; }); });
(void)({ const Value t162631 = get(K_70553, NM(99), SITE(106747)); ({ const Value t162632[] = {Value((num(x_70560) - 1.2)), y_70557, Value(2.4), Value(5.0)}; invoke(t162631, NM(235), SITE(106748), t162632, uint32_t(4)); }); });
}
}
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
// band2 92345
Value w11628(const Call& c) { (void)c;     Value K_70841 = c[0]; Value a2_70842 = c[1]; Value b_70843 = c[2]; Value z_70844 = c[3]; Value h0_70845 = c[4]; Value h1_70846 = c[5]; Value col_70847 = c[6]; 
const Value t163455 = K_70841; needObject(t163455); Value c2_70848 = get(t163455, NM(99), SITE(107157)); Value PX_70849 = get(t163455, NM(260), SITE(107158)); Value PY_70850 = get(t163455, NM(261), SITE(107159)); Value world_70851 = get(t163455, NM(90), SITE(107160));
(void)({ const Value t163456 = c2_70848; invoke(t163456, NM(132), SITE(107161), nullptr, uint32_t(0)); });
{ Value X_70852 = a2_70842;
for (; less(X_70852, b_70843, 2); (void)(X_70852 = add(X_70852, Value(10.0)))) {
(void)({ const Value t163458 = c2_70848; ({ const Value t163459[] = {({ const Value t163460[] = {X_70852, z_70844}; call(PX_70849, undefined, t163460, uint32_t(2)); }), ({ const Value t163461[] = {add(({ const Value t163462 = world_70851; ({ const Value t163463[] = {X_70852}; invoke(t163462, NM(338), SITE(107162), t163463, uint32_t(1)); }); }), h1_70846), z_70844}; call(PY_70850, undefined, t163461, uint32_t(2)); })}; invoke(t163458, NM(138), SITE(107163), t163459, uint32_t(2)); }); });
} }
(void)({ const Value t163464 = c2_70848; ({ const Value t163465[] = {({ const Value t163466[] = {b_70843, z_70844}; call(PX_70849, undefined, t163466, uint32_t(2)); }), ({ const Value t163467[] = {add(({ const Value t163468 = world_70851; ({ const Value t163469[] = {b_70843}; invoke(t163468, NM(338), SITE(107164), t163469, uint32_t(1)); }); }), h1_70846), z_70844}; call(PY_70850, undefined, t163467, uint32_t(2)); })}; invoke(t163464, NM(138), SITE(107165), t163465, uint32_t(2)); }); });
{ Value X_70853 = b_70843;
for (; less(X_70853, a2_70842, 3); (void)(X_70853 = Value((num(X_70853) - 10.0)))) {
(void)({ const Value t163471 = c2_70848; ({ const Value t163472[] = {({ const Value t163473[] = {X_70853, z_70844}; call(PX_70849, undefined, t163473, uint32_t(2)); }), ({ const Value t163474[] = {add(({ const Value t163475 = world_70851; ({ const Value t163476[] = {X_70853}; invoke(t163475, NM(338), SITE(107166), t163476, uint32_t(1)); }); }), h0_70845), z_70844}; call(PY_70850, undefined, t163474, uint32_t(2)); })}; invoke(t163471, NM(138), SITE(107167), t163472, uint32_t(2)); }); });
} }
(void)({ const Value t163477 = c2_70848; ({ const Value t163478[] = {({ const Value t163479[] = {a2_70842, z_70844}; call(PX_70849, undefined, t163479, uint32_t(2)); }), ({ const Value t163480[] = {add(({ const Value t163481 = world_70851; ({ const Value t163482[] = {a2_70842}; invoke(t163481, NM(338), SITE(107168), t163482, uint32_t(1)); }); }), h0_70845), z_70844}; call(PY_70850, undefined, t163480, uint32_t(2)); })}; invoke(t163477, NM(138), SITE(107169), t163478, uint32_t(2)); }); });
(void)({ const Value t163483 = c2_70848; invoke(t163483, NM(137), SITE(107170), nullptr, uint32_t(0)); });
(void)({ const Value t163484 = col_70847; set(c2_70848, NM(49), t163484, SITE(107171)); t163484; });
(void)({ const Value t163485 = c2_70848; invoke(t163485, NM(134), SITE(107172), nullptr, uint32_t(0)); });
return undefined;
}
// kiosk 92997
Value w11695(const Call& c) { Globals& G = *now_; (void)c;     Value K_71259 = c[0]; Value q2_71260 = c[1]; Value T4_71261 = c[2]; 
(void)({ const Value t164607[] = {K_71259, ({ const Value t164608[] = {K_71259, T4_71261}; call(G.at7_2782, undefined, t164608, uint32_t(2)); }), Value(3.0), TX(7884), listed({Value(36.0), Value(92.0), Value(150.0)}), listed({listed({Value(240.0), Value(240.0), Value(236.0)}), listed({Value(206.0), Value(70.0), Value(60.0)}), listed({Value(236.0), Value(190.0), Value(60.0)})}), get(q2_71260, NM(78), SITE(107816))}; call(G.stand3_2789, undefined, t164607, uint32_t(7)); });
return undefined;
}
// deliveryman 93025
Value w11700(const Call& c) { Globals& G = *now_; (void)c;     Value K_71287 = c[0]; Value q2_71288 = c[1]; Value T4_71289 = c[2]; 
(void)({ const Value t164669[] = {K_71287, get(q2_71288, NM(81), SITE(107855)), get(q2_71288, NM(74), SITE(107856)), get(q2_71288, NM(78), SITE(107857)), Value(36.0), Value(1.3), Value(object()), Value(function(w11701, "", 3, {K_71287, q2_71288, T4_71289}, 2))}; call(G.goes_2747, undefined, t164669, uint32_t(8)); });
return undefined;
}
// price 93742
Value w11774(const Call& c) { Globals& G = *now_; (void)c;     Value K_71750 = c[0]; Value i_71751 = c[1]; Value B8_71752 = c[2]; Value T4_71753 = c[3]; Value x_71754 = c[4]; 
Value P14_71755 = ({ const Value t166060[] = {K_71750, ({ const Value t166061 = B8_71752; ({ const Value t166062[] = {x_71754}; invoke(t166061, NM(76), SITE(108634), t166062, uint32_t(1)); }); }), ({ const Value t166063 = B8_71752; ({ const Value t166064[] = {Value(0.0), x_71754}; invoke(t166063, NM(198), SITE(108635), t166064, uint32_t(2)); }); }), get(B8_71752, NM(191), SITE(108636)), get(T4_71753, NM(196), SITE(108637))}; call(G.pen5_2630, undefined, t166060, uint32_t(5)); }); Value n3_71757 = ({ const Value t166065 = get(i_71751, NM(452), SITE(108638)); truthy(t166065) ? t166065 : Value(1.7); });
(void)({ const Value t166066 = P14_71755; ({ const Value t166067[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(7.4)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(7.4)})})}), f11775(listed({Value(170.0), Value(174.0), Value(176.0)}), K_71750, T4_71753), Value(Jmax(1.6, (0.16 * num(get(P14_71755, NM(191), SITE(108639))))))}; invoke(t166066, NM(205), SITE(108640), t166067, uint32_t(3)); }); });
(void)({ const Value t166068[] = {K_71750, P14_71755, Value((-1.7)), Value(6.1), Value(3.4), Value(1.7), TX(7932), get(T4_71753, NM(833), SITE(108641)), made(SHAPE(509), {Value(1.0)})}; call(G.plate2_2645, undefined, t166068, uint32_t(9)); });
(void)({ const Value t166069 = listed({listed({TX(7939), n3_71757, element(G.HOSE_2809, 0.0)}), listed({TX(7940), add(n3_71757, Value(0.11)), element(G.HOSE_2809, 1.0)}), listed({TX(7941), Value((num(n3_71757) - 0.2)), element(G.HOSE_2809, 2.0)})}); ({ const Value t166070[] = {Value(function(w11777, "", 2, {P14_71755, K_71750, T4_71753}, 2))}; invoke(t166069, NM(12), SITE(108642), t166070, uint32_t(1)); }); });
return undefined;
}
// ridge5 93971
Value w11796(const Call& c) { Globals& G = *now_; (void)c;     Value sd_71801 = c[0]; Value k_71802 = c[1]; Value X_71803 = c[2]; Value a2_71804 = c[3]; 
return Value((1.2 - Jhypot(num(({ const Value t166108[] = {sd_71801, k_71802, Value((num(X_71803) / num(a2_71804)))}; call(G.noise_30, undefined, t166108, uint32_t(3)); })), 0.3)));
}
// with 95006
Value w11851(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_71989 = c[0]; Value w_71990 = c[1]; Value h4_71991 = c[2]; Value st4_71992 = c[3]; Value f3_71993 = c[4]; 
return ({ Value t166423 = made(SHAPE(1779), {Value(0.0), Value(0.0), w_71990, h4_71991}); Value t166424 = get(self, NM(32), SITE(108845)); f1872(c2_71989, t166423, t166424, ({ Obj* t166421 = object(9); t166421->put(NM(6), Value(0.5)); t166421->put(NM(141), Value(0.0)); t166421->put(NM(555), Value(0.0)); t166421->put(NM(26), Value(0.0)); t166421->put(NM(94), get(self, NM(94), SITE(108846))); t166421->put(NM(93), ({ const Value t166422 = get(self, NM(68), SITE(108847)); !t166422.none() ? t166422 : Value(13.0); })); t166421->put(NM(423), Value(0.8)); copyInto(t166421, st4_71992); t166421->put(NM(1311), f3_71993); Value{t166421}; })); });
}
// function 95231
Value w11881(const Call& c) { (void)c;   const Value id_72133 = c.fn->held_()[0]; const Value v_72134 = c.fn->held_()[1];   
return made(SHAPE(299), {id_72133, v_72134});
}
// function 96978
Value w12110(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_73317 = c.fn->held_()[0];  Value i_73318 = c[0]; 
return Value(({ double t168536 = std::fabs((num(get(i_73318, NM(81), SITE(110264))) - num(s2_73317))); less(Value(t168536), add(get(G.STOP_527, NM(127), SITE(110265)), Value(30.0)), 0); }));
}
// rib 97004
Value f12123(Value p_73358, Value q2_73359, double wd_73360, Value col_73361, Value C3_73307, Value d_73286, Value L2_73288) { Globals& G = *now_; 
Value m3_73362 = listed({Value((num(({ Value t168571 = element(p_73358, 0.0); add(t168571, element(q2_73359, 0.0)); })) / 2.0)), Value((num(({ Value t168572 = element(p_73358, 1.0); add(t168572, element(q2_73359, 1.0)); })) / 2.0)), Value((num(({ Value t168573 = element(p_73358, 2.0); add(t168573, element(q2_73359, 2.0)); })) / 2.0))}); Value n3_73363 = f12118(f12116(m3_73362, listed({element(C3_73307, 0.0), Value(({ Value t168574 = element(C3_73307, 1.0); (num(t168574) - (num(get(d_73286, NM(401), SITE(110286))) * 0.4)); })), element(C3_73307, 2.0)}))); Value t_73364 = f12118(f12117(f12116(q2_73359, p_73358), n3_73363)); double h4_73365 = (wd_73360 / 2.0);
(void)f12124(t_73364, col_73361, L2_73288, p_73358, h4_73365, q2_73359);
(void)({ Value t168576 = f12120(n3_73363, t_73364, 0.001); f12124(t168576, ({ const Value t168575[] = {col_73361, Value(0.74)}; call(G.dim3_2958, undefined, t168575, uint32_t(2)); }), L2_73288, p_73358, h4_73365, q2_73359); });
return undefined;
}
// ease5 99038
Value w12331(const Call& c) { Globals& G = *now_; (void)c;     Value x_74259 = c[0]; 
(void)(x_74259 = ({ const Value t169810[] = {x_74259}; call(G.clamp9_3029, undefined, t169810, uint32_t(1)); }));
return Value(({ double t169812 = ({ Value t169811 = x_74259; (num(t169811) * num(x_74259)); }); (t169812 * (3.0 - (2.0 * num(x_74259)))); }));
}
// function 100344
Value w12428(const Call& c) { (void)c;   const double s0_74694 = num(c.fn->held_()[0]); const double S03_74604 = num(c.fn->held_()[1]);  Value e_74723 = c[0]; 
return listed({Value(({ double t170922 = (num(add(Value(s0_74694), get(e_74723, NM(81), SITE(112180)))) - S03_74604); (t170922 + (0.35 * num(get(e_74723, NM(74), SITE(112181))))); })), get(e_74723, NM(155), SITE(112182))});
}
// structures 100436
Value w12454(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L2_74811 = c[0]; Value P14_74812 = c[1]; Value at11_74813 = c[2]; Value out7_74814 = c[3]; const Value t171015 = c[4]; needObject(t171015); Value tun_74815 = get(t171015, NM(2655), SITE(112297)); Value bri_74816 = get(t171015, NM(2656), SITE(112298)); Value town2_74817 = get(t171015, NM(66), SITE(112299)); Value stops2_74818 = get(t171015, NM(2907), SITE(112300)); Value step3_74819 = get(t171015, NM(370), SITE(112301)); Value N8_74820 = get(t171015, NM(296), SITE(112302)); Value M6_74821 = get(t171015, NM(1122), SITE(112303)); 
Value w_74822 = get(self, NM(32), SITE(112304)); Value R02_74823 = Value(function(w12455, "R02", 3, {at11_74813}, 2));
if (truthy(get(w_74822, NM(63), SITE(112305)))) {
{
(void)f3776(self, L2_74811, out7_74814);
return undefined;
}
}
{ double i_74830 = 0.0;
for (; less(Value(i_74830), N8_74820, 0); (i_74830 = (i_74830 + 1.0))) {
{
Value a2_74831 = element(P14_74812, i_74830); Value b_74832 = element(P14_74812, (i_74830 + 1.0)); Value s2_74833 = get(a2_74831, NM(81), SITE(112306)); Value B8_74834 = ({ const Value t171017 = bri_74816; ({ const Value t171018[] = {Value(function(w12456, "", 1, {s2_74833, step3_74819}, 2))}; invoke(t171017, NM(326), SITE(112307), t171018, uint32_t(1)); }); });
if ((less(get(get(a2_74831, NM(524), SITE(112308)), NM(480), SITE(112309)), Value(0.6), 1) && !truthy(get(a2_74831, NM(2655), SITE(112310))))) {
for (Walk t171019(listed({Value((-0.35)), Value(0.35)})); t171019.next();) { Value e_74843 = t171019.now();
{

(void)({ Value t171020 = f12458(a2_74831, e_74843); Value t171021 = f12458(b_74832, e_74843); f12457(t171020, t171021, 0.42, 0.74, G.STEEL5_3114, MISSING, L2_74811, R02_74823, a2_74831, b_74832); });
(void)({ Value t171022 = f12458(a2_74831, e_74843); Value t171023 = f12458(b_74832, e_74843); f12457(t171022, t171023, 0.74, 0.78, G.WHITE27_3116, MISSING, L2_74811, R02_74823, a2_74831, b_74832); });
if (less(e_74843, Value(0.0), 1)) {
(void)({ const Value t171024 = self; ({ const Value t171025[] = {L2_74811, a2_74831, at11_74813, f12458(a2_74831, e_74843), Value(0.1), Value(0.5), Value(0.1), G.POLE3_3115}; invoke(t171024, NM(849), SITE(112311), t171025, uint32_t(8)); }); });
}
}
}
}
if (truthy(B8_74834)) {
for (Walk t171026(listed({Value((-1.0)), Value(1.0)})); t171026.next();) { Value side7_74846 = t171026.now();
{

(void)({ const Value t171027 = L2_74811; ({ const Value t171028[] = {({ const Value t171029[] = {a2_74831, Value(f12459(a2_74831, side7_74846)), Value((-0.9))}; call(R02_74823, undefined, t171029, uint32_t(3)); }), ({ const Value t171030[] = {b_74832, Value(f12459(b_74832, side7_74846)), Value((-0.9))}; call(R02_74823, undefined, t171030, uint32_t(3)); }), ({ const Value t171031[] = {b_74832, Value(f12459(b_74832, side7_74846)), Value(0.12)}; call(R02_74823, undefined, t171031, uint32_t(3)); }), ({ const Value t171032[] = {a2_74831, Value(f12459(a2_74831, side7_74846)), Value(0.12)}; call(R02_74823, undefined, t171032, uint32_t(3)); }), listed({Value((num(element(G.CONCRETE2_3113, 0.0)) * 0.8)), Value((num(element(G.CONCRETE2_3113, 1.0)) * 0.8)), Value((num(element(G.CONCRETE2_3113, 2.0)) * 0.8))}), Value(3.0), G.DECK2_3100, G.DECK2_3100, G.DECK2_3100, G.DECK2_3100}; invoke(t171027, NM(1588), SITE(112312), t171028, uint32_t(10)); }); });
(void)({ const Value t171033 = L2_74811; ({ const Value t171034[] = {({ const Value t171035[] = {a2_74831, Value(f12459(a2_74831, side7_74846)), Value(0.12)}; call(R02_74823, undefined, t171035, uint32_t(3)); }), ({ const Value t171036[] = {b_74832, Value(f12459(b_74832, side7_74846)), Value(0.12)}; call(R02_74823, undefined, t171036, uint32_t(3)); }), ({ const Value t171037[] = {b_74832, Value(({ double t171038 = f12459(b_74832, side7_74846); (t171038 - (num(side7_74846) * 0.5)); })), Value(0.12)}; call(R02_74823, undefined, t171037, uint32_t(3)); }), ({ const Value t171039[] = {a2_74831, Value(({ double t171040 = f12459(a2_74831, side7_74846); (t171040 - (num(side7_74846) * 0.5)); })), Value(0.12)}; call(R02_74823, undefined, t171039, uint32_t(3)); }), G.CONCRETE2_3113}; invoke(t171033, NM(1588), SITE(112313), t171034, uint32_t(5)); }); });
(void)({ double t171041 = f12459(a2_74831, side7_74846); double t171042 = f12459(b_74832, side7_74846); f12457(Value(t171041), Value(t171042), 0.5, 0.58, G.STEEL5_3114, MISSING, L2_74811, R02_74823, a2_74831, b_74832); });
(void)({ double t171043 = f12459(a2_74831, side7_74846); double t171044 = f12459(b_74832, side7_74846); f12457(Value(t171043), Value(t171044), 1.02, 1.1, G.STEEL5_3114, MISSING, L2_74811, R02_74823, a2_74831, b_74832); });
(void)({ const Value t171045 = self; ({ const Value t171046[] = {L2_74811, a2_74831, at11_74813, Value(f12459(a2_74831, side7_74846)), Value(0.09), Value(1.1), Value(0.09), G.POLE3_3115}; invoke(t171045, NM(849), SITE(112314), t171046, uint32_t(8)); }); });
}
}
}
if (truthy(({ const Value t171048 = ({ const Value t171047 = get(a2_74831, NM(2655), SITE(112315)); !truthy(t171047) ? t171047 : get(b_74832, NM(2655), SITE(112316)); }); !truthy(t171048) ? t171048 : Value(!truthy(M6_74821)); }))) {
{
Value W6_74849 = listed({Value(118.0), Value(116.0), Value(108.0)}); double hi_74850 = 5.3; Value A3_74852 = f12460(a2_74831, hi_74850); Value C3_74853 = f12460(b_74832, hi_74850);
{ double j_74856 = 0.0;
for (; (j_74856 < 6.0); (j_74856 = (j_74856 + 1.0))) {
{
Value k_74857 = ({ Value t171050 = listed({Value(0.4), Value(0.3), Value(0.2), Value(0.2), Value(0.3), Value(0.4)}); element(t171050, j_74856); }); Value c2_74858 = listed({Value((num(element(W6_74849, 0.0)) * num(k_74857))), Value((num(element(W6_74849, 1.0)) * num(k_74857))), Value((num(element(W6_74849, 2.0)) * num(k_74857)))});
(void)({ const Value t171051 = L2_74811; ({ const Value t171052[] = {({ Arr* t171053 = array(2); t171053->push(a2_74831); spread(t171053, element(A3_74852, j_74856)); const Value t171053r = call(R02_74823, undefined, t171053->a, uint32_t(t171053->n)); keep(t171053); t171053r; }), ({ Arr* t171054 = array(2); t171054->push(b_74832); spread(t171054, element(C3_74853, j_74856)); const Value t171054r = call(R02_74823, undefined, t171054->a, uint32_t(t171054->n)); keep(t171054); t171054r; }), ({ Arr* t171055 = array(2); t171055->push(b_74832); spread(t171055, element(C3_74853, (j_74856 + 1.0))); const Value t171055r = call(R02_74823, undefined, t171055->a, uint32_t(t171055->n)); keep(t171055); t171055r; }), ({ Arr* t171056 = array(2); t171056->push(a2_74831); spread(t171056, element(A3_74852, (j_74856 + 1.0))); const Value t171056r = call(R02_74823, undefined, t171056->a, uint32_t(t171056->n)); keep(t171056); t171056r; }), c2_74858, Value(2.0)}; invoke(t171051, NM(1588), SITE(112317), t171052, uint32_t(6)); }); });
}
} }
for (Walk t171057(listed({Value((-1.0)), Value(1.0)})); t171057.next();) { Value e_74859 = t171057.now();
{

(void)({ const Value t171058 = L2_74811; ({ const Value t171059[] = {({ const Value t171060[] = {a2_74831, f12461(a2_74831, e_74859), Value(0.0)}; call(R02_74823, undefined, t171060, uint32_t(3)); }), ({ const Value t171061[] = {b_74832, f12461(b_74832, e_74859), Value(0.0)}; call(R02_74823, undefined, t171061, uint32_t(3)); }), ({ const Value t171062[] = {b_74832, Value(({ Value t171063 = f12461(b_74832, e_74859); (num(t171063) - (num(e_74859) * 1.2)); })), Value(0.02)}; call(R02_74823, undefined, t171062, uint32_t(3)); }), ({ const Value t171064[] = {a2_74831, Value(({ Value t171065 = f12461(a2_74831, e_74859); (num(t171065) - (num(e_74859) * 1.2)); })), Value(0.02)}; call(R02_74823, undefined, t171064, uint32_t(3)); }), listed({Value(50.0), Value(50.0), Value(48.0)}), Value(2.0)}; invoke(t171058, NM(1588), SITE(112318), t171059, uint32_t(6)); }); });
(void)({ const Value t171066 = L2_74811; ({ const Value t171067[] = {({ const Value t171068[] = {a2_74831, Value(({ Value t171069 = f12461(a2_74831, e_74859); (num(t171069) - (num(e_74859) * 0.02)); })), Value(1.1)}; call(R02_74823, undefined, t171068, uint32_t(3)); }), ({ const Value t171070[] = {b_74832, Value(({ Value t171071 = f12461(b_74832, e_74859); (num(t171071) - (num(e_74859) * 0.02)); })), Value(1.1)}; call(R02_74823, undefined, t171070, uint32_t(3)); }), ({ const Value t171072[] = {b_74832, Value(({ Value t171073 = f12461(b_74832, e_74859); (num(t171073) - (num(e_74859) * 0.02)); })), Value(1.25)}; call(R02_74823, undefined, t171072, uint32_t(3)); }), ({ const Value t171074[] = {a2_74831, Value(({ Value t171075 = f12461(a2_74831, e_74859); (num(t171075) - (num(e_74859) * 0.02)); })), Value(1.25)}; call(R02_74823, undefined, t171074, uint32_t(3)); }), listed({Value(92.0), Value(88.0), Value(70.0)}), Value(2.0)}; invoke(t171066, NM(1588), SITE(112319), t171067, uint32_t(6)); }); });
}
}

if ((Jmod(Jround((num(get(a2_74831, NM(81), SITE(112320))) / num(step3_74819))), 2.0) == 0.0)) {
{
(void)({ const Value t171076 = L2_74811; ({ const Value t171077[] = {({ const Value t171078[] = {a2_74831, Value((f12462(a2_74831) - 0.35)), Value((hi_74850 + 0.2))}; call(R02_74823, undefined, t171078, uint32_t(3)); }), ({ const Value t171079[] = {a2_74831, Value((f12462(a2_74831) + 0.35)), Value((hi_74850 + 0.2))}; call(R02_74823, undefined, t171079, uint32_t(3)); }), (truthy(lengthOf(listed({b_74832, Value(0.0)}), SITE(112321))) ? ({ const Value t171080[] = {({ const Value t171081[] = {a2_74831, Value((f12462(a2_74831) + 0.35)), Value((hi_74850 + 0.2))}; call(R02_74823, undefined, t171081, uint32_t(3)); }), ({ const Value t171082[] = {b_74832, Value((f12462(b_74832) + 0.35)), Value((hi_74850 + 0.2))}; call(R02_74823, undefined, t171082, uint32_t(3)); }), Value(0.5)}; call(G.mid4_3126, undefined, t171080, uint32_t(3)); }) : Value(0.0)), ({ const Value t171083[] = {({ const Value t171084[] = {a2_74831, Value((f12462(a2_74831) - 0.35)), Value((hi_74850 + 0.2))}; call(R02_74823, undefined, t171084, uint32_t(3)); }), ({ const Value t171085[] = {b_74832, Value((f12462(b_74832) - 0.35)), Value((hi_74850 + 0.2))}; call(R02_74823, undefined, t171085, uint32_t(3)); }), Value(0.5)}; call(G.mid4_3126, undefined, t171083, uint32_t(3)); }), listed({Value(255.0), Value(224.0), Value(170.0)}), Value(2.0)}; invoke(t171076, NM(1588), SITE(112322), t171077, uint32_t(6)); }); });
(void)({ const Value t171086 = get(out7_74814, NM(218), SITE(112323)); ({ const Value t171087[] = {made(SHAPE(1803), {({ const Value t171088[] = {a2_74831, Value(f12462(a2_74831)), Value(hi_74850)}; call(R02_74823, undefined, t171088, uint32_t(3)); }), Value(2.6), listed({Value(1.0), Value(0.84), Value(0.6)}), Value(0.5), Value(1.0)})}; invoke(t171086, NM(5), SITE(112324), t171087, uint32_t(1)); }); });
}
}
(void)({ const Value t171089 = L2_74811; ({ const Value t171090[] = {({ const Value t171091[] = {a2_74831, Value(((-num(get(a2_74831, NM(1628), SITE(112325)))) - 1.0)), add(get(a2_74831, NM(176), SITE(112326)), Value(9.5))}; call(at11_74813, undefined, t171091, uint32_t(3)); }), ({ const Value t171092[] = {a2_74831, add(get(a2_74831, NM(1655), SITE(112327)), Value(1.0)), add(get(a2_74831, NM(176), SITE(112328)), Value(9.5))}; call(at11_74813, undefined, t171092, uint32_t(3)); }), ({ const Value t171093[] = {b_74832, add(get(b_74832, NM(1655), SITE(112329)), Value(1.0)), add(get(b_74832, NM(176), SITE(112330)), Value(9.5))}; call(at11_74813, undefined, t171093, uint32_t(3)); }), ({ const Value t171094[] = {b_74832, Value(((-num(get(b_74832, NM(1628), SITE(112331)))) - 1.0)), add(get(b_74832, NM(176), SITE(112332)), Value(9.5))}; call(at11_74813, undefined, t171094, uint32_t(3)); }), ({ const Value t171095 = self; ({ const Value t171096[] = {G.ROCK2_3118}; invoke(t171095, NM(245), SITE(112333), t171096, uint32_t(1)); }); }), Value(0.0)}; invoke(t171089, NM(1588), SITE(112334), t171090, uint32_t(6)); }); });
}
}
}
} }
for (Walk t171097(tun_74815); t171097.next();) { Value t_74863 = t171097.now();
for (Walk t171098(listed({listed({get(t_74863, NM(81), SITE(112335)), Value(1.0)}), listed({get(t_74863, NM(82), SITE(112336)), Value((-1.0))})})); t171098.next();) { const Value t171099 = listOf(t171098.now()); Value s2_74864 = element(t171099, 0.0); Value dir_74865 = element(t171099, 1.0);
if ((less(s2_74864, get(out7_74814, NM(81), SITE(112337)), 3) && less(s2_74864, ({ Value t171100 = get(out7_74814, NM(81), SITE(112338)); add(t171100, get(out7_74814, NM(11), SITE(112339))); }), 0))) {
{
Value c2_74866 = ({ const Value t171101 = get(self, NM(93), SITE(112340)); ({ const Value t171102[] = {s2_74864, Value(object())}; invoke(t171101, NM(6), SITE(112341), t171102, uint32_t(2)); }); }); Value q2_74867 = ({ const Value t171103 = w_74822; ({ const Value t171104[] = {s2_74864}; invoke(t171103, NM(87), SITE(112342), t171104, uint32_t(1)); }); }); Value p_74868 = made(SHAPE(1826), {s2_74864, Value(({ Value t171105 = get(c2_74866, NM(0), SITE(112343)); (num(t171105) - num(get(out7_74814, NM(0), SITE(112344)))); })), Value(({ Value t171106 = get(c2_74866, NM(33), SITE(112345)); (num(t171106) - num(get(out7_74814, NM(33), SITE(112346)))); })), Value(({ Value t171107 = get(c2_74866, NM(74), SITE(112347)); (num(t171107) - num(get(out7_74814, NM(74), SITE(112348)))); })), Value(std::cos(num(get(c2_74866, NM(100), SITE(112349))))), Value(std::sin(num(get(c2_74866, NM(100), SITE(112350))))), get(c2_74866, NM(33), SITE(112351))}); double eL_74869 = (num(({ const Value t171108[] = {q2_74867}; call(G.farOf_43, undefined, t171108, uint32_t(1)); })) - 30.0); double eR_74870 = (30.0 - num(({ const Value t171109[] = {q2_74867}; call(G.nearOf_42, undefined, t171109, uint32_t(1)); }))); Value col_74871 = listed({Value(142.0), Value(138.0), Value(128.0)}); double top2_74872 = 10.6;
double l_74874 = (truthy(M6_74821) ? (-8.3) : ((-eL_74869) - 1.1)); double r_74875 = (eR_74870 + (truthy(M6_74821) ? 1.4 : 1.1));
if (!truthy(M6_74821)) {
{
(void)f12463((l_74874 - 16.0), Value(l_74874), (-1.0), top2_74872, undefined, col_74871, L2_74811, R02_74823, p_74868);
(void)f12463(r_74875, Value((r_74875 + 16.0)), (-1.0), top2_74872, undefined, col_74871, L2_74811, R02_74823, p_74868);
}
}
if (truthy(M6_74821)) {
{
(void)f12463((l_74874 - 0.7), Value(l_74874), (-1.0), top2_74872, undefined, col_74871, L2_74811, R02_74823, p_74868);
(void)f12463(r_74875, Value((r_74875 + 0.7)), (-1.0), top2_74872, undefined, col_74871, L2_74811, R02_74823, p_74868);
Value m3_74882 = ({ const Value t171110 = G.Moon_2975; ({ const Value t171111[] = {made(SHAPE(1827), {Value(eR_74870)})}; invoke(t171110, NM(2908), SITE(112352), t171111, uint32_t(1)); }); });
(void)f12463(l_74874, Value(r_74875), 6.1, top2_74872, undefined, col_74871, L2_74811, R02_74823, p_74868);
(void)({ const Value t171112 = L2_74811; ({ const Value t171113[] = {({ Arr* t171114 = array(2); t171114->push(p_74868); spread(t171114, element(m3_74882, 1.0)); const Value t171114r = call(R02_74823, undefined, t171114->a, uint32_t(t171114->n)); keep(t171114); t171114r; }), ({ Arr* t171115 = array(2); t171115->push(p_74868); spread(t171115, element(m3_74882, 2.0)); const Value t171115r = call(R02_74823, undefined, t171115->a, uint32_t(t171115->n)); keep(t171115); t171115r; }), ({ Arr* t171116 = array(2); t171116->push(p_74868); spread(t171116, element(m3_74882, 2.0)); const Value t171116r = call(R02_74823, undefined, t171116->a, uint32_t(t171116->n)); keep(t171116); t171116r; }), ({ const Value t171117[] = {p_74868, Value(l_74874), Value(6.1)}; call(R02_74823, undefined, t171117, uint32_t(3)); }), col_74871}; invoke(t171112, NM(1588), SITE(112353), t171113, uint32_t(5)); }); });
(void)({ const Value t171118 = L2_74811; ({ const Value t171119[] = {({ Arr* t171120 = array(2); t171120->push(p_74868); spread(t171120, element(m3_74882, 3.0)); const Value t171120r = call(R02_74823, undefined, t171120->a, uint32_t(t171120->n)); keep(t171120); t171120r; }), ({ Arr* t171121 = array(2); t171121->push(p_74868); spread(t171121, element(m3_74882, 4.0)); const Value t171121r = call(R02_74823, undefined, t171121->a, uint32_t(t171121->n)); keep(t171121); t171121r; }), ({ const Value t171122[] = {p_74868, Value(r_74875), Value(6.1)}; call(R02_74823, undefined, t171122, uint32_t(3)); }), ({ const Value t171123[] = {p_74868, Value(r_74875), Value(6.1)}; call(R02_74823, undefined, t171123, uint32_t(3)); }), col_74871}; invoke(t171118, NM(1588), SITE(112354), t171119, uint32_t(5)); }); });
(void)f12463((l_74874 - 1.0), Value((r_74875 + 1.0)), top2_74872, (top2_74872 + 0.8), listed({Value(170.0), Value(166.0), Value(156.0)}), col_74871, L2_74811, R02_74823, p_74868);
(void)({ const Value t171124 = L2_74811; ({ const Value t171125[] = {({ const Value t171126[] = {p_74868, Value((l_74874 - 1.0)), Value((top2_74872 + 0.8))}; call(R02_74823, undefined, t171126, uint32_t(3)); }), ({ const Value t171127[] = {p_74868, Value((r_74875 + 1.0)), Value((top2_74872 + 0.8))}; call(R02_74823, undefined, t171127, uint32_t(3)); }), ({ const Value t171128[] = {({ const Value t171129 = self; ({ const Value t171130[] = {p_74868, Value((num(dir_74865) * 3.0))}; invoke(t171129, NM(508), SITE(112355), t171130, uint32_t(2)); }); }), Value((r_74875 + 1.0)), Value((top2_74872 + 0.8))}; call(R02_74823, undefined, t171128, uint32_t(3)); }), ({ const Value t171131[] = {({ const Value t171132 = self; ({ const Value t171133[] = {p_74868, Value((num(dir_74865) * 3.0))}; invoke(t171132, NM(508), SITE(112356), t171133, uint32_t(2)); }); }), Value((l_74874 - 1.0)), Value((top2_74872 + 0.8))}; call(R02_74823, undefined, t171131, uint32_t(3)); }), listed({Value(176.0), Value(172.0), Value(162.0)})}; invoke(t171124, NM(1588), SITE(112357), t171125, uint32_t(5)); }); });
for (Walk t171134(listed({Value((l_74874 + 0.7)), Value(((l_74874 + r_74875) / 2.0)), Value((r_74875 - 0.7))})); t171134.next();) { Value o_74883 = t171134.now();
(void)({ double t171135 = (num(o_74883) - 0.12); Value t171136 = add(o_74883, Value(0.12)); f12463(t171135, t171136, 7.0, top2_74872, listed({Value(118.0), Value(114.0), Value(106.0)}), col_74871, L2_74811, R02_74823, p_74868); });
}
continue;
}
}
(void)f12463(l_74874, Value(r_74875), 5.5, top2_74872, undefined, col_74871, L2_74811, R02_74823, p_74868);
Value A3_74876 = listed({listed({Value(l_74874), Value(3.0)}), listed({Value(((l_74874 * 0.72) - 0.3)), Value(4.8)}), listed({Value(((l_74874 + r_74875) / 2.0)), Value(5.7)}), listed({Value(((r_74875 * 0.72) + 0.3)), Value(4.8)}), listed({Value(r_74875), Value(3.0)})});
{ double j_74884 = 0.0;
for (; (j_74884 < 4.0); (j_74884 = (j_74884 + 1.0))) {
(void)({ const Value t171138 = L2_74811; ({ const Value t171139[] = {({ const Value t171140[] = {p_74868, element(element(A3_74876, j_74884), 0.0), element(element(A3_74876, j_74884), 1.0)}; call(R02_74823, undefined, t171140, uint32_t(3)); }), ({ const Value t171141[] = {p_74868, element(element(A3_74876, (j_74884 + 1.0)), 0.0), element(element(A3_74876, (j_74884 + 1.0)), 1.0)}; call(R02_74823, undefined, t171141, uint32_t(3)); }), ({ const Value t171142[] = {p_74868, element(element(A3_74876, (j_74884 + 1.0)), 0.0), Value(5.8)}; call(R02_74823, undefined, t171142, uint32_t(3)); }), ({ const Value t171143[] = {p_74868, element(element(A3_74876, j_74884), 0.0), Value(5.8)}; call(R02_74823, undefined, t171143, uint32_t(3)); }), col_74871}; invoke(t171138, NM(1588), SITE(112358), t171139, uint32_t(5)); }); });
} }
(void)f12463((l_74874 - 16.0), Value((r_74875 + 16.0)), top2_74872, (top2_74872 + 0.7), listed({Value(170.0), Value(166.0), Value(156.0)}), col_74871, L2_74811, R02_74823, p_74868);
(void)f12463((l_74874 - 0.5), Value(l_74874), 0.0, 3.2, listed({Value(96.0), Value(94.0), Value(88.0)}), col_74871, L2_74811, R02_74823, p_74868);
(void)f12463(r_74875, Value((r_74875 + 0.5)), 0.0, 3.2, listed({Value(96.0), Value(94.0), Value(88.0)}), col_74871, L2_74811, R02_74823, p_74868);
(void)({ dir_74865; undefined; });
}
}
}
}
for (Walk t171144(town2_74817); t171144.next();) { Value t_74885 = t171144.now();
{ Box* X_74886 = box(Value((std::ceil((({ Value t171146 = add(get(t_74885, NM(81), SITE(112359)), Value(20.0)); Jmax(num(t171146), num(get(out7_74814, NM(81), SITE(112360)))); }) / 35.0)) * 35.0)));
for (bool t171145 = false;; t171145 = true) { if (t171145) { X_74886 = box(X_74886->v); (void)(X_74886->v = add(X_74886->v, Value(35.0)));
 } if (!({ Value t171149 = X_74886->v; less(t171149, Value(({ double t171148 = (num(get(t_74885, NM(82), SITE(112361))) - 20.0); Jmin(t171148, num(({ Value t171147 = get(out7_74814, NM(81), SITE(112362)); add(t171147, get(out7_74814, NM(11), SITE(112363))); }))); })), 0); })) break;
{
if (truthy(({ const Value t171154 = ({ const Value t171150 = tun_74815; ({ const Value t171151[] = {Value(function(w12464, "", 1, {Value(reinterpret_cast<uint64_t>(X_74886), 0)}, 2))}; invoke(t171150, NM(8), SITE(112364), t171151, uint32_t(1)); }); }); truthy(t171154) ? t171154 : ({ const Value t171152 = bri_74816; ({ const Value t171153[] = {Value(function(w12465, "", 1, {Value(reinterpret_cast<uint64_t>(X_74886), 0)}, 2))}; invoke(t171152, NM(8), SITE(112365), t171153, uint32_t(1)); }); }); }))) {
continue;
}
Value p_74887 = ({ const Value t171155 = self; ({ const Value t171156[] = {X_74886->v, out7_74814}; invoke(t171155, NM(199), SITE(112366), t171156, uint32_t(2)); }); });
for (Walk t171157(listed({Value((-1.0)), Value(1.0)})); t171157.next();) { Value side7_74890 = t171157.now();
{
double o_74891 = (num(side7_74890) * num(add(({ Value t171158 = (less(side7_74890, Value(0.0), 0) ? get(p_74887, NM(1628), SITE(112367)) : get(p_74887, NM(1655), SITE(112368))); add(t171158, Value(G.KERB_795)); }), Value(0.08))));
if ((less(side7_74890, Value(0.0), 1) && less(get(p_74887, NM(1655), SITE(112369)), Value(8.0), 1))) {
continue;
}
(void)({ const Value t171159 = self; ({ const Value t171160[] = {L2_74811, p_74887, at11_74813, Value(o_74891), Value(0.16), Value(8.0), Value(0.16), G.POLE3_3115}; invoke(t171159, NM(849), SITE(112370), t171160, uint32_t(8)); }); });
{
Value e_74892 = ({ const Value t171161[] = {Value((({ Value t171166 = ({ const Value t171162 = w_74822; ({ const Value t171163[] = {add(X_74886->v, Value(6.0))}; invoke(t171162, NM(338), SITE(112371), t171163, uint32_t(1)); }); }); (num(t171166) - num(({ const Value t171164 = w_74822; ({ const Value t171165[] = {Value((num(X_74886->v) - 6.0))}; invoke(t171164, NM(338), SITE(112372), t171165, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp_25, undefined, t171161, uint32_t(3)); }); Value V3_74893 = ({ const Value t171168 = out7_74814; Value t171167 = get(t171168, NM(2934), SITE(112373)); if (!truthy(t171167)) { t171167 = Value(array()); set(t171168, NM(2934), t171167, SITE(112374)); } t171167; }); Value f3_74894 = ({ const Value t171169[] = {p_74887, Value(o_74891), get(p_74887, NM(176), SITE(112375))}; call(at11_74813, undefined, t171169, uint32_t(3)); });
for (Walk t171170(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t171170.next();) { const Value t171171 = listOf(t171170.now()); Value m3_74895 = element(t171171, 0.0); Value t2_74896 = element(t171171, 1.0);
(void)({ const Value t171172 = V3_74893; ({ Arr* t171173 = array(7); spread(t171173, f3_74894); t171173->push(Value((-1.0))); t171173->push(Value((-1.0))); t171173->push(Value((num(m3_74895) * 0.09))); t171173->push(Value((num(t2_74896) * 8.0))); t171173->push(Value((num(get(p_74887, NM(86), SITE(112376))) * num(e_74892)))); t171173->push(Value(((-num(get(p_74887, NM(99), SITE(112377)))) * num(e_74892)))); const Value t171173r = invoke(t171172, NM(5), SITE(112378), t171173->a, uint32_t(t171173->n)); keep(t171173); t171173r; }); });
}
}
(void)({ const Value t171174 = self; ({ const Value t171175[] = {L2_74811, p_74887, at11_74813, Value((o_74891 - (num(side7_74890) * 0.9))), Value(1.9), Value(0.1), Value(0.12), G.POLE3_3115, Value(7.95)}; invoke(t171174, NM(849), SITE(112379), t171175, uint32_t(9)); }); });
(void)({ const Value t171176 = self; ({ const Value t171177[] = {L2_74811, p_74887, at11_74813, Value((o_74891 - (num(side7_74890) * 1.7))), Value(0.8), Value(0.12), Value(0.3), listed({Value(190.0), Value(194.0), Value(194.0)}), Value(7.84)}; invoke(t171176, NM(849), SITE(112380), t171177, uint32_t(9)); }); });
(void)({ const Value t171178 = get(out7_74814, NM(218), SITE(112381)); ({ const Value t171179[] = {made(SHAPE(552), {({ const Value t171180[] = {p_74887, Value((o_74891 - (num(side7_74890) * 1.7))), add(get(p_74887, NM(176), SITE(112382)), Value(7.8))}; call(at11_74813, undefined, t171180, uint32_t(3)); }), Value(3.4), listed({Value(1.0), Value(0.78), Value(0.48)}), Value(0.75), Value(({ double t171181 = (Jround((num(X_74886->v) / 35.0)) * 2.0); (t171181 + (less(side7_74890, Value(0.0), 1) ? 1.0 : 0.0)); })), ({ const Value t171182[] = {p_74887, Value((o_74891 - (num(side7_74890) * 1.7))), add(get(p_74887, NM(176), SITE(112383)), Value(0.05))}; call(at11_74813, undefined, t171182, uint32_t(3)); })})}; invoke(t171178, NM(5), SITE(112384), t171179, uint32_t(1)); }); });
}
}
}
} }
}
(void)({ const Value t171183 = self; ({ const Value t171184[] = {L2_74811, at11_74813, out7_74814}; invoke(t171183, NM(1435), SITE(112385), t171184, uint32_t(3)); }); });
Value kind3_74824 = ({ Value t171187 = get(get(get(self, NM(32), SITE(112386)), NM(62), SITE(112387)), NM(365), SITE(112388)); element(t171187, element(({ const Value t171185 = w_74822; ({ const Value t171186[] = {add(get(out7_74814, NM(81), SITE(112389)), Value(50.0))}; invoke(t171185, NM(373), SITE(112390), t171186, uint32_t(1)); }); }), 0.0)); });
Value what_74825 = ({ const Value t171189 = ({ const Value t171188 = get(kind3_74824, NM(848), SITE(112391)); !t171188.none() ? t171188 : get(get(w_74822, NM(62), SITE(112392)), NM(848), SITE(112393)); }); !t171189.none() ? t171189 : TX(1685); }); double every_74826 = (equal(what_74825, TX(1685)) ? 50.0 : (equal(what_74825, TX(1583)) ? 100.0 : (equal(what_74825, TX(78)) ? 10.0 : 0.0)));
if (truthy(({ const double t171190 = every_74826; !truthy(t171190) ? Value(t171190) : Value(!truthy(get(kind3_74824, NM(66), SITE(112394)))); }))) {
{ Box* X_74897 = box(Value((std::ceil((num(get(out7_74814, NM(81), SITE(112395))) / every_74826)) * every_74826)));
for (bool t171191 = false;; t171191 = true) { if (t171191) { X_74897 = box(X_74897->v); (void)(X_74897->v = add(X_74897->v, Value(every_74826)));
 } if (!({ Value t171193 = X_74897->v; less(t171193, ({ Value t171192 = get(out7_74814, NM(81), SITE(112396)); add(t171192, get(out7_74814, NM(11), SITE(112397))); }), 0); })) break;
{
if (truthy(({ const Value t171215 = ({ const Value t171212 = ({ const Value t171210 = ({ const Value t171207 = ({ const Value t171201 = ({ const Value t171194 = town2_74817; ({ const Value t171195[] = {Value(function(w12466, "", 1, {Value(reinterpret_cast<uint64_t>(X_74897), 0)}, 2))}; invoke(t171194, NM(8), SITE(112398), t171195, uint32_t(1)); }); }); truthy(t171201) ? t171201 : ({ Value t171197; t171197 = ({ const Value t171199 = ({ const Value t171198 = M6_74821; if (t171198.none()) goto L171196; get(t171198, NM(2827), SITE(112399)); }); ({ const Value t171200[] = {Value(function(w12467, "", 1, {Value(reinterpret_cast<uint64_t>(X_74897), 0)}, 2))}; invoke(t171199, NM(8), SITE(112400), t171200, uint32_t(1)); }); }); L171196: t171197; }); }); truthy(t171207) ? t171207 : ({ Value t171203; t171203 = ({ const Value t171205 = ({ const Value t171204 = M6_74821; if (t171204.none()) goto L171202; get(t171204, NM(2898), SITE(112401)); }); ({ const Value t171206[] = {Value(function(w12468, "", 1, {Value(reinterpret_cast<uint64_t>(X_74897), 0)}, 2))}; invoke(t171205, NM(8), SITE(112402), t171206, uint32_t(1)); }); }); L171202: t171203; }); }); truthy(t171210) ? t171210 : ({ const Value t171208 = tun_74815; ({ const Value t171209[] = {Value(function(w12469, "", 1, {Value(reinterpret_cast<uint64_t>(X_74897), 0)}, 2))}; invoke(t171208, NM(8), SITE(112403), t171209, uint32_t(1)); }); }); }); truthy(t171212) ? t171212 : ({ const Value t171211[] = {w_74822, X_74897->v}; call(G.roofed_2891, undefined, t171211, uint32_t(2)); }); }); truthy(t171215) ? t171215 : ({ const Value t171213 = bri_74816; ({ const Value t171214[] = {Value(function(w12470, "", 1, {Value(reinterpret_cast<uint64_t>(X_74897), 0)}, 2))}; invoke(t171213, NM(8), SITE(112404), t171214, uint32_t(1)); }); }); }))) {
continue;
}
Value p_74898 = ({ const Value t171216 = self; ({ const Value t171217[] = {X_74897->v, out7_74814}; invoke(t171216, NM(199), SITE(112405), t171217, uint32_t(2)); }); });
for (Walk t171218(listed({Value((-1.0)), Value(1.0)})); t171218.next();) { Value side7_74904 = t171218.now();
{
if (((less(side7_74904, Value(0.0), 1) && less(get(p_74898, NM(1655), SITE(112406)), Value(8.0), 1)) || ((equal(what_74825, TX(78)) && !truthy(get(kind3_74824, NM(390), SITE(112407)))) && less(({ const Value t171219[] = {get(w_74822, NM(72), SITE(112408)), Value(623.0), Value((num(X_74897->v) / 260.0))}; call(G.noise_30, undefined, t171219, uint32_t(3)); }), Value(0.12), 0)))) {
continue;
}
if (less(({ const Value t171220 = get(self, NM(77), SITE(112409)); ({ const Value t171221[] = {X_74897->v, side7_74904}; invoke(t171220, NM(1352), SITE(112410), t171221, uint32_t(2)); }); }), Value(0.3), 1)) {
continue;
}
Value Q_74905 = ({ const Value t171222 = w_74822; ({ const Value t171223[] = {X_74897->v}; invoke(t171222, NM(87), SITE(112411), t171223, uint32_t(1)); }); }); Value on13_74906 = ({ const Value t171224 = get(self, NM(77), SITE(112412)); ({ const Value t171225[] = {X_74897->v, side7_74904}; invoke(t171224, NM(480), SITE(112413), t171225, uint32_t(2)); }); }); double o_74907 = (num(side7_74904) * num(({ Value t171228 = (less(side7_74904, Value(0.0), 0) ? get(p_74898, NM(1628), SITE(112414)) : get(p_74898, NM(1655), SITE(112415))); add(t171228, (truthy(on13_74906) ? Value((num(({ const Value t171226[] = {Q_74905, side7_74904}; call(G.railOff_797, undefined, t171226, uint32_t(2)); })) - 0.12)) : ({ const Value t171227[] = {Q_74905, side7_74904}; call(G.postOff_798, undefined, t171227, uint32_t(2)); }))); })));
if (equal(what_74825, TX(1583))) {
{
(void)({ const Value t171229 = self; ({ const Value t171230[] = {L2_74811, p_74898, at11_74813, Value(o_74907), Value(0.07), Value(1.2), Value(0.05), G.STEEL5_3114}; invoke(t171229, NM(849), SITE(112416), t171230, uint32_t(8)); }); });
(void)({ const Value t171231 = self; ({ const Value t171232[] = {L2_74811, ({ const Value t171233 = self; ({ const Value t171234[] = {p_74898, Value(0.03)}; invoke(t171233, NM(508), SITE(112417), t171234, uint32_t(2)); }); }), at11_74813, Value(o_74907), Value(0.11), Value(0.13), Value(0.06), G.WHITE27_3116, Value(1.05)}; invoke(t171231, NM(849), SITE(112418), t171232, uint32_t(9)); }); });
(void)({ const Value t171235 = get(out7_74814, NM(848), SITE(112419)); ({ const Value t171236[] = {made(SHAPE(1828), {({ const Value t171237[] = {p_74898, Value(o_74907), add(get(p_74898, NM(176), SITE(112420)), Value(1.12))}; call(at11_74813, undefined, t171237, uint32_t(3)); }), side7_74904})}; invoke(t171235, NM(5), SITE(112421), t171236, uint32_t(1)); }); });
continue;
}
}
if (equal(what_74825, TX(78))) {
{
(void)({ const Value t171238 = self; ({ const Value t171239[] = {L2_74811, p_74898, at11_74813, Value(o_74907), Value(0.2), Value(0.54), Value(0.2), G.WHITE27_3116}; invoke(t171238, NM(849), SITE(112422), t171239, uint32_t(8)); }); });
(void)({ const Value t171240 = self; ({ const Value t171241[] = {L2_74811, p_74898, at11_74813, Value(o_74907), Value(0.2), Value(0.2), Value(0.2), listed({Value(182.0), Value(50.0), Value(42.0)}), Value(0.54)}; invoke(t171240, NM(849), SITE(112423), t171241, uint32_t(9)); }); });
(void)({ const Value t171242 = get(out7_74814, NM(848), SITE(112424)); ({ const Value t171243[] = {made(SHAPE(1828), {({ const Value t171244[] = {p_74898, Value(o_74907), add(get(p_74898, NM(176), SITE(112425)), Value(0.62))}; call(at11_74813, undefined, t171244, uint32_t(3)); }), side7_74904})}; invoke(t171242, NM(5), SITE(112426), t171243, uint32_t(1)); }); });
continue;
}
}
(void)({ const Value t171245 = self; ({ const Value t171246[] = {L2_74811, p_74898, at11_74813, Value(o_74907), Value(0.13), Value(1.0), Value(0.1), G.WHITE27_3116}; invoke(t171245, NM(849), SITE(112427), t171246, uint32_t(8)); }); });
(void)({ const Value t171247 = self; ({ const Value t171248[] = {L2_74811, ({ const Value t171249 = self; ({ const Value t171250[] = {p_74898, Value(0.03)}; invoke(t171249, NM(508), SITE(112428), t171250, uint32_t(2)); }); }), at11_74813, Value(o_74907), Value(0.17), Value(0.22), Value(0.16), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(0.68)}; invoke(t171247, NM(849), SITE(112429), t171248, uint32_t(9)); }); });
(void)({ const Value t171251 = get(out7_74814, NM(848), SITE(112430)); ({ const Value t171252[] = {made(SHAPE(1828), {({ const Value t171253[] = {p_74898, Value(o_74907), add(get(p_74898, NM(176), SITE(112431)), Value(0.79))}; call(at11_74813, undefined, t171253, uint32_t(3)); }), side7_74904})}; invoke(t171251, NM(5), SITE(112432), t171252, uint32_t(1)); }); });
}
}
}
} }
}
for (Walk t171254(stops2_74818); t171254.next();) { Value i_74908 = t171254.now();
{
if (({ double t171258 = std::fabs(({ double t171256 = ({ Value t171255 = get(i_74908, NM(81), SITE(112433)); (num(t171255) - num(get(out7_74814, NM(81), SITE(112434)))); }); (t171256 - (num(get(out7_74814, NM(11), SITE(112435))) / 2.0)); })); less(Value(t171258), ({ Value t171257 = add(get(G.STOP_527, NM(127), SITE(112436)), Value(40.0)); add(t171257, Value((num(get(out7_74814, NM(11), SITE(112437))) / 2.0))); }), 0); })) {
(void)f3545(self, L2_74811, i_74908, at11_74813, out7_74814);
}
if ((({ Value t171259 = get(i_74908, NM(81), SITE(112438)); less(t171259, get(out7_74814, NM(81), SITE(112439)), 3); }) && ({ Value t171261 = get(i_74908, NM(81), SITE(112440)); less(t171261, ({ Value t171260 = get(out7_74814, NM(81), SITE(112441)); add(t171260, get(out7_74814, NM(11), SITE(112442))); }), 0); }))) {
(void)f3551(self, L2_74811, i_74908, at11_74813, out7_74814);
}
}
}
for (Walk t171262(({ const Value t171263 = w_74822; ({ const Value t171264[] = {get(out7_74814, NM(81), SITE(112443)), ({ Value t171265 = get(out7_74814, NM(81), SITE(112444)); add(t171265, get(out7_74814, NM(11), SITE(112445))); }), TX(182)}; invoke(t171263, NM(83), SITE(112446), t171264, uint32_t(3)); }); })); t171262.next();) { Value i_74909 = t171262.now();
(void)({ const Value t171266 = self; ({ const Value t171267[] = {L2_74811, i_74909, at11_74813, out7_74814}; invoke(t171266, NM(1216), SITE(112447), t171267, uint32_t(4)); }); });
}
return undefined;
}
// o 100467
Value f12461(Value q2_74861, Value e_74859) { 
return (less(e_74859, Value(0.0), 0) ? Value(((-num(get(q2_74861, NM(1628), SITE(112466)))) - 1.0)) : add(get(q2_74861, NM(1655), SITE(112467)), Value(1.0)));
}
// pts3 100577
Value f12479(double x02_74941, double x12_74942, double d_74943) { 
Value l_74944 = listed({Value(x02_74941)});
{ double X_74945 = ((std::floor(((x02_74941 / d_74943) + 0.000001)) * d_74943) + d_74943);
for (; (X_74945 < (x12_74942 - 0.01)); (void)(X_74945 = (X_74945 + d_74943))) {
(void)({ const Value t171426 = l_74944; ({ const Value t171427[] = {Value(X_74945)}; invoke(t171426, NM(5), SITE(112588), t171427, uint32_t(1)); }); });
} }
(void)({ const Value t171428 = l_74944; ({ const Value t171429[] = {Value(x12_74942)}; invoke(t171428, NM(5), SITE(112589), t171429, uint32_t(1)); }); });
return l_74944;
}
// function 101558
Value w12602(const Call& c) { (void)c;   const Value gl_75733 = c.fn->held_()[0];   
Value l_75757 = Value(array()); double n3_75758 = 14.0;
{ double i_75759 = 0.0;
for (; (i_75759 < n3_75758); (i_75759 = (i_75759 + 1.0))) {
(void)({ const Value t173166 = l_75757; ({ const Value t173167[] = {Value((i_75759 / n3_75758)), Value(0.0), Value(((i_75759 + 1.0) / n3_75758)), Value(0.0), Value(((i_75759 + 1.0) / n3_75758)), Value(1.0), Value((i_75759 / n3_75758)), Value(0.0), Value(((i_75759 + 1.0) / n3_75758)), Value(1.0), Value((i_75759 / n3_75758)), Value(1.0)}; invoke(t173166, NM(5), SITE(114515), t173167, uint32_t(12)); }); });
} }
return ({ const Value t173168 = gl_75733; ({ const Value t173169[] = {TX(6437), ({ const Value t173170[] = {l_75757}; construct(global(NM(485), SITE(114516)), t173170, uint32_t(1)); })}; invoke(t173168, NM(1659), SITE(114517), t173169, uint32_t(2)); }); });
}
// turnOf2 102697
Value w12649(const Call& c) { (void)c;     Value a2_75928 = c[0]; Value t173426 = c[1]; if (t173426.undef()) t173426 = Value(0.0); Value pitch_75929 = t173426; Value t173427 = c[2]; if (t173427.undef()) t173427 = Value(0.0); Value roll4_75930 = t173427; 
double ca_75931 = std::cos(num(a2_75928)); double sa_75932 = std::sin(num(a2_75928)); double cp_75933 = std::cos(num(pitch_75929)); double sp_75934 = std::sin(num(pitch_75929)); double cr_75935 = std::cos(num(roll4_75930)); double sr_75936 = std::sin(num(roll4_75930));
Value f3_75937 = listed({Value((sa_75932 * cp_75933)), Value(sp_75934), Value(((-ca_75931) * cp_75933))}); Value x02_75938 = listed({Value(ca_75931), Value(0.0), Value(sa_75932)}); Value y02_75939 = listed({Value(((-sa_75932) * sp_75934)), Value(cp_75933), Value((ca_75931 * sp_75934))}); Value x_75940 = ({ const Value t173428 = x02_75938; ({ const Value t173429[] = {Value(function(w12650, "", 2, {Value(cr_75935), y02_75939, Value(sr_75936)}, 2))}; invoke(t173428, NM(41), SITE(114663), t173429, uint32_t(1)); }); }); Value y_75941 = ({ const Value t173430 = y02_75939; ({ const Value t173431[] = {Value(function(w12651, "", 2, {Value(cr_75935), x02_75938, Value(sr_75936)}, 2))}; invoke(t173430, NM(41), SITE(114664), t173431, uint32_t(1)); }); });
return ({ const Value t173432[] = {({ Arr* t173433 = array(12); spread(t173433, x_75940); t173433->push(Value(0.0)); spread(t173433, y_75941); t173433->push(Value(0.0)); t173433->push(Value((-num(element(f3_75937, 0.0))))); t173433->push(Value((-num(element(f3_75937, 1.0))))); t173433->push(Value((-num(element(f3_75937, 2.0))))); t173433->push(Value(0.0)); t173433->push(Value(0.0)); t173433->push(Value(0.0)); t173433->push(Value(0.0)); t173433->push(Value(1.0)); Value{t173433}; })}; construct(global(NM(485), SITE(114665)), t173432, uint32_t(1)); });
}
// I 102705
Value w12653(const Call& c) { (void)c;     Value a2_75947 = c[0]; Value b_75948 = c[1]; Value t_75949 = c[2]; 
return add(a2_75947, Value(((num(b_75948) - num(a2_75947)) * num(t_75949))));
}
// nose 107526
Value w13021(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76895 = c[0]; 
(void)({ const Value t178636[] = {P14_76895, Value((-130.0)), Value(128.0), Value(130.0), Value(160.0)}; call(G.dust_3284, undefined, t178636, uint32_t(5)); });
(void)({ const Value t178637[] = {P14_76895, ({ const Value t178638[] = {Value((-124.0)), Value(134.0), Value(124.0), Value(172.0)}; call(G.bx_3162, undefined, t178638, uint32_t(4)); }), Value(function(w13022, "", 0, {P14_76895}, 2))}; call(G.inside7_3169, undefined, t178637, uint32_t(3)); });
(void)({ const Value t178639[] = {P14_76895, TX(166), ({ const Value t178640[] = {Value(84.0), Value(148.0), Value(118.0), Value(160.0), Value(3.0)}; call(G.bx_3162, undefined, t178640, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178639, uint32_t(3)); });
(void)({ const Value t178641[] = {P14_76895, TX(1711), ({ const Value t178642[] = {Value(84.0), Value(162.0), Value(98.0), Value(169.0), Value(2.0)}; call(G.bx_3162, undefined, t178642, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178641, uint32_t(3)); });
return undefined;
}
// q2 108730
Value f13085(Value t_77189, Value k_77187) { Globals& G = *now_; 
return ({ const Value t180957[] = {({ const Value t180962 = ({ const Value t180960 = ({ const Value t180958 = t_77189; ({ const Value t180959[] = {TX(183)}; invoke(t180958, NM(45), SITE(117011), t180959, uint32_t(1)); }); }); ({ const Value t180961[] = {Value(function(w13086, "", 1, {k_77187}, 2))}; invoke(t180960, NM(41), SITE(117012), t180961, uint32_t(1)); }); }); ({ const Value t180963[] = {TX(183)}; invoke(t180962, NM(42), SITE(117013), t180963, uint32_t(1)); }); })}; call(G.s_3291, undefined, t180957, uint32_t(1)); });
}
// front 110433
Value w13169(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77741 = c[0]; 
(void)({ const Value t184326 = P14_77741; ({ const Value t184327[] = {({ const Value t184328[] = {Value((-60.0)), Value(14.0), Value(120.0), Value(14.0)}; call(G.box5_3321, undefined, t184328, uint32_t(4)); }), TX(1408)}; invoke(t184326, NM(154), SITE(118183), t184327, uint32_t(2)); }); });
(void)({ const Value t184329 = P14_77741; ({ const Value t184330[] = {Value(75.3), Value(29.3), Value(20.5)}; invoke(t184329, NM(513), SITE(118184), t184330, uint32_t(3)); }); });
(void)({ const Value t184331[] = {P14_77741, ({ const Value t184332[] = {G.E53f_3349}; call(G.half2_3316, undefined, t184332, uint32_t(1)); }), Value(177.0), Value(19.0), Value(131.7), Value(84.0)}; call(G.paint2_3323, undefined, t184331, uint32_t(6)); });
(void)({ const Value t184333[] = {P14_77741, ({ const Value t184334[] = {TX(9411)}; call(G.half2_3316, undefined, t184334, uint32_t(1)); }), ({ const Value t184335[] = {TX(9412)}; call(G.half2_3316, undefined, t184335, uint32_t(1)); }), Value(90.0), Value(125.0)}; call(G.pane5_3325, undefined, t184333, uint32_t(5)); });
(void)({ const Value t184336 = P14_77741; ({ const Value t184337[] = {({ const Value t184338[] = {Value((-12.0)), Value(114.6), Value(24.0), Value(6.2), Value(1.6)}; call(G.box5_3321, undefined, t184338, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t184336, NM(154), SITE(118185), t184337, uint32_t(3)); }); });
(void)({ const Value t184339 = P14_77741; ({ const Value t184340[] = {({ const Value t184341[] = {TX(9413)}; call(G.run4_3319, undefined, t184341, uint32_t(1)); }), Value(1.1), TX(1408), Value(0.95)}; invoke(t184339, NM(156), SITE(118186), t184340, uint32_t(4)); }); });
(void)({ const Value t184342 = P14_77741; ({ const Value t184343[] = {({ const Value t184344[] = {TX(9414)}; call(G.run4_3319, undefined, t184344, uint32_t(1)); }), Value(1.1), TX(1408), Value(0.95)}; invoke(t184342, NM(156), SITE(118187), t184343, uint32_t(4)); }); });
(void)({ const Value t184345 = P14_77741; ({ const Value t184346[] = {({ const Value t184347[] = {TX(9415)}; call(G.half2_3316, undefined, t184347, uint32_t(1)); }), Value(74.0), Value(89.0), listed({listed({Value(0.0), TX(1339), Value(0.46)}), listed({Value(0.55), TX(1339), Value(0.22)}), listed({Value(1.0), TX(1400), Value(0.12)})})}; invoke(t184345, NM(192), SITE(118188), t184346, uint32_t(4)); }); });
(void)({ const Value t184348 = P14_77741; ({ const Value t184349[] = {({ const Value t184350[] = {TX(9416)}; call(G.run4_3319, undefined, t184350, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.8)}; invoke(t184348, NM(1709), SITE(118189), t184349, uint32_t(4)); }); });
(void)({ const Value t184351 = P14_77741; ({ const Value t184352[] = {({ const Value t184353[] = {TX(9417)}; call(G.half2_3316, undefined, t184353, uint32_t(1)); }), Value(75.0), Value(89.0), listed({listed({Value(0.0), TX(1339), Value(0.06)}), listed({Value(1.0), TX(1339), Value(0.26)})})}; invoke(t184351, NM(192), SITE(118190), t184352, uint32_t(4)); }); });
(void)({ const Value t184354 = P14_77741; ({ const Value t184355[] = {({ const Value t184356[] = {TX(9418)}; call(G.run4_3319, undefined, t184356, uint32_t(1)); }), Value(0.55), TX(1400), Value(0.75)}; invoke(t184354, NM(1709), SITE(118191), t184355, uint32_t(4)); }); });
(void)({ const Value t184357 = P14_77741; ({ const Value t184358[] = {({ const Value t184359[] = {TX(9419)}; call(G.run4_3319, undefined, t184359, uint32_t(1)); }), Value(0.35), TX(1339), Value(0.6)}; invoke(t184357, NM(1709), SITE(118192), t184358, uint32_t(4)); }); });
for (Walk t184360(listed({listed({Value(79.4), Value(27.6)}), listed({Value(80.6), Value(28.0)}), listed({Value(81.7), Value(28.4)}), listed({Value(82.7), Value(28.7)})})); t184360.next();) { const Value t184361 = listOf(t184360.now()); Value y_77746 = element(t184361, 0.0); Value w_77747 = element(t184361, 1.0);
{
(void)({ const Value t184362 = P14_77741; ({ const Value t184363[] = {glue({TX(2295), Value((-num(w_77747))), TX(25), y_77746, TX(8427), w_77747}), Value(0.6), TX(1408), Value(0.85)}; invoke(t184362, NM(156), SITE(118193), t184363, uint32_t(4)); }); });
(void)({ const Value t184364 = P14_77741; ({ const Value t184365[] = {glue({TX(2295), Value((-num(w_77747))), TX(25), Value((num(y_77746) - 0.45)), TX(8427), w_77747}), Value(0.25), TX(1339), Value(0.7)}; invoke(t184364, NM(156), SITE(118194), t184365, uint32_t(4)); }); });
}
}
for (Walk t184366(listed({Value(79.6), Value(80.8), Value(81.9)})); t184366.next();) { Value y_77748 = t184366.now();
(void)({ const Value t184367 = P14_77741; ({ const Value t184368[] = {glue({TX(9420), y_77748, TX(9421)}), Value(0.55), TX(1408), Value(0.8)}; invoke(t184367, NM(1709), SITE(118195), t184368, uint32_t(4)); }); });
}
Value F6_77742 = ({ const Value t184369[] = {TX(9422)}; call(G.half2_3316, undefined, t184369, uint32_t(1)); });
(void)({ const Value t184370 = P14_77741; ({ const Value t184371[] = {F6_77742, TX(1408)}; invoke(t184370, NM(154), SITE(118196), t184371, uint32_t(2)); }); });
(void)({ const Value t184372 = P14_77741; ({ const Value t184373[] = {F6_77742, Value(0.4), TX(2299), Value(0.8)}; invoke(t184372, NM(156), SITE(118197), t184373, uint32_t(4)); }); });
(void)({ const Value t184374 = P14_77741; ({ const Value t184375[] = {({ const Value t184376[] = {TX(9423)}; call(G.half2_3316, undefined, t184376, uint32_t(1)); }), Value(55.8), Value(58.4), listed({listed({Value(0.0), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.8)}), listed({Value(1.0), TX(1408), Value(0.0)})})}; invoke(t184374, NM(192), SITE(118198), t184375, uint32_t(4)); }); });
for (Walk t184377(listed({listed({Value(66.8), TX(166)}), listed({Value(52.4), TX(8000)})})); t184377.next();) { const Value t184378 = listOf(t184377.now()); Value x_77749 = element(t184378, 0.0); Value k_77750 = element(t184378, 1.0);
{
(void)({ const Value t184379 = P14_77741; ({ const Value t184380[] = {({ const Value t184381[] = {x_77749, Value(64.6), Value(7.0)}; call(G.ov2_3320, undefined, t184381, uint32_t(3)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t184379, NM(169), SITE(118199), t184380, uint32_t(2)); }); });
(void)({ const Value t184382 = P14_77741; ({ const Value t184383[] = {({ const Value t184384[] = {x_77749, Value(64.6), Value(6.4)}; call(G.ov2_3320, undefined, t184384, uint32_t(3)); }), listed({Value(120.0), Value(128.0), Value(133.0)})}; invoke(t184382, NM(169), SITE(118200), t184383, uint32_t(2)); }); });
if (equal(k_77750, TX(166))) { (void)({ const Value t184385 = P14_77741; ({ const Value t184386[] = {TX(166), ({ const Value t184387[] = {x_77749, Value(64.6), Value(5.9)}; call(G.ov2_3320, undefined, t184387, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(163.0)})}; invoke(t184385, NM(217), SITE(118201), t184386, uint32_t(3)); }); });
 } else { (void)({ const Value t184388 = P14_77741; ({ const Value t184389[] = {({ const Value t184390[] = {x_77749, Value(64.6), Value(5.9)}; call(G.ov2_3320, undefined, t184390, uint32_t(3)); }), listed({Value(186.0), Value(193.0), Value(197.0)})}; invoke(t184388, NM(169), SITE(118202), t184389, uint32_t(2)); }); });
 }
(void)({ const Value t184391 = P14_77741; ({ const Value t184392[] = {({ const Value t184393[] = {x_77749, Value(64.6), Value(5.9)}; call(G.ov2_3320, undefined, t184393, uint32_t(3)); }), Value(58.6), Value(70.5), listed({listed({Value(0.0), TX(1408), Value(0.34)}), listed({Value(0.5), TX(1408), Value(0.04)}), listed({Value(1.0), TX(1551), Value(0.38)})})}; invoke(t184391, NM(1710), SITE(118203), t184392, uint32_t(4)); }); });
if (equal(k_77750, TX(166))) {
{
(void)({ const Value t184394 = P14_77741; ({ const Value t184395[] = {({ const Value t184396[] = {x_77749, Value(64.6), Value(2.9)}; call(G.ov2_3320, undefined, t184396, uint32_t(3)); }), listed({Value(58.0), Value(65.0), Value(70.0)}), Value(0.85)}; invoke(t184394, NM(169), SITE(118204), t184395, uint32_t(3)); }); });
(void)({ const Value t184397 = P14_77741; ({ const Value t184398[] = {({ const Value t184399[] = {x_77749, Value(64.6), Value(2.9)}; call(G.ov2_3320, undefined, t184399, uint32_t(3)); }), Value(0.4), TX(1551), Value(0.4)}; invoke(t184397, NM(1709), SITE(118205), t184398, uint32_t(4)); }); });
(void)({ const Value t184400 = P14_77741; ({ const Value t184401[] = {({ const Value t184402[] = {Value((num(x_77749) - 0.9)), Value(65.8), Value(0.9)}; call(G.ov2_3320, undefined, t184402, uint32_t(3)); }), TX(1551), Value(0.6)}; invoke(t184400, NM(169), SITE(118206), t184401, uint32_t(3)); }); });
}
} else {
for (Walk t184403(listed({Value((-3.4)), Value((-1.7)), Value(0.0), Value(1.7), Value(3.4)})); t184403.next();) { Value q2_77751 = t184403.now();
(void)({ const Value t184404 = P14_77741; ({ const Value t184405[] = {glue({TX(2295), ({ const Value t184406[] = {add(x_77749, q2_77751)}; call(G.R_3312, undefined, t184406, uint32_t(1)); }), TX(25), ({ const Value t184407[] = {Value((64.6 - std::sqrt((33.0 - (num(q2_77751) * num(q2_77751))))))}; call(G.R_3312, undefined, t184407, uint32_t(1)); }), TX(8771), ({ const Value t184408[] = {Value((64.6 + std::sqrt((33.0 - (num(q2_77751) * num(q2_77751))))))}; call(G.R_3312, undefined, t184408, uint32_t(1)); })}), Value(0.22), TX(2304), Value(0.35)}; invoke(t184404, NM(1709), SITE(118207), t184405, uint32_t(4)); }); });
}
}
(void)({ const Value t184409 = P14_77741; ({ const Value t184410[] = {({ const Value t184411[] = {x_77749, Value(64.6), Value(6.2)}; call(G.ov2_3320, undefined, t184411, uint32_t(3)); }), Value(0.45), TX(2336), Value(0.8)}; invoke(t184409, NM(1709), SITE(118208), t184410, uint32_t(4)); }); });
}
}
Value G14_77743 = ({ const Value t184412[] = {TX(9424)}; call(G.half2_3316, undefined, t184412, uint32_t(1)); });
(void)({ const Value t184413 = P14_77741; ({ const Value t184414[] = {G14_77743, TX(1407)}; invoke(t184413, NM(154), SITE(118209), t184414, uint32_t(2)); }); });
(void)({ const Value t184415 = P14_77741; ({ const Value t184416[] = {G14_77743, Value(56.4), Value(73.2), listed({listed({Value(0.0), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.8)}), listed({Value(0.25), TX(1551), Value(0.25)}), listed({Value(0.7), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.6)})})}; invoke(t184415, NM(192), SITE(118210), t184416, uint32_t(4)); }); });
(void)({ const Value t184417 = P14_77741; ({ const Value t184418[] = {G14_77743, Value(0.4), TX(1408), Value(0.8)}; invoke(t184417, NM(156), SITE(118211), t184418, uint32_t(4)); }); });
Value I2_77744 = ({ const Value t184419[] = {TX(9425)}; call(G.shut_3318, undefined, t184419, uint32_t(1)); });
(void)({ const Value t184420 = P14_77741; ({ const Value t184421[] = {I2_77744, TX(1408)}; invoke(t184420, NM(169), SITE(118212), t184421, uint32_t(2)); }); });
{ double x_77752 = 4.4;
for (; (x_77752 < 41.0); (void)(x_77752 = (x_77752 + 1.9))) {
(void)({ const Value t184423 = P14_77741; ({ const Value t184424[] = {glue({TX(2295), ({ const Value t184425[] = {Value(x_77752)}; call(G.R_3312, undefined, t184425, uint32_t(1)); }), TX(9426), Value(((x_77752 < 7.0) ? 66.0 : 70.6))}), Value(0.5), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(0.85)}; invoke(t184423, NM(1709), SITE(118213), t184424, uint32_t(4)); }); });
} }
(void)({ const Value t184426 = P14_77741; ({ const Value t184427[] = {I2_77744, Value(0.55), listed({Value(206.0), Value(44.0), Value(30.0)}), Value(1.0)}; invoke(t184426, NM(1709), SITE(118214), t184427, uint32_t(4)); }); });
(void)({ const Value t184428 = P14_77741; ({ const Value t184429[] = {({ const Value t184430[] = {TX(9427)}; call(G.half2_3316, undefined, t184430, uint32_t(1)); }), TX(2336)}; invoke(t184428, NM(154), SITE(118215), t184429, uint32_t(2)); }); });
(void)({ const Value t184431 = P14_77741; ({ const Value t184432[] = {({ const Value t184433[] = {TX(9428)}; call(G.half2_3316, undefined, t184433, uint32_t(1)); }), listed({Value(36.0), Value(60.0), Value(118.0)})}; invoke(t184431, NM(154), SITE(118216), t184432, uint32_t(2)); }); });
Value B8_77745 = ({ const Value t184434[] = {TX(9429)}; call(G.half2_3316, undefined, t184434, uint32_t(1)); });
(void)({ const Value t184435 = P14_77741; ({ const Value t184436[] = {B8_77745}; invoke(t184435, NM(154), SITE(118217), t184436, uint32_t(1)); }); });
(void)({ const Value t184437 = P14_77741; ({ const Value t184438[] = {B8_77745, Value(19.0), Value(55.4), listed({listed({Value(0.0), TX(1621), Value(0.75)}), listed({Value(0.56), TX(1400), Value(0.32)}), listed({Value(0.62), TX(1400), Value(0.12)}), listed({Value(0.85), TX(1339), Value(0.06)}), listed({Value(0.87), TX(1339), Value(0.5)}), listed({Value(1.0), TX(1339), Value(0.62)})})}; invoke(t184437, NM(192), SITE(118218), t184438, uint32_t(4)); }); });
(void)({ const Value t184439 = P14_77741; ({ const Value t184440[] = {({ const Value t184441[] = {TX(9430)}; call(G.arch_3317, undefined, t184441, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.9)}; invoke(t184439, NM(156), SITE(118219), t184440, uint32_t(4)); }); });
(void)({ const Value t184442 = P14_77741; ({ const Value t184443[] = {({ const Value t184444[] = {TX(9431)}; call(G.run4_3319, undefined, t184444, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.6)}; invoke(t184442, NM(1709), SITE(118220), t184443, uint32_t(4)); }); });
(void)({ const Value t184445 = P14_77741; ({ const Value t184446[] = {({ const Value t184447[] = {TX(9432)}; call(G.run4_3319, undefined, t184447, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.5)}; invoke(t184445, NM(1709), SITE(118221), t184446, uint32_t(4)); }); });
(void)({ const Value t184448 = P14_77741; ({ const Value t184449[] = {({ const Value t184450[] = {TX(9433)}; call(G.half2_3316, undefined, t184450, uint32_t(1)); }), TX(1408)}; invoke(t184448, NM(154), SITE(118222), t184449, uint32_t(2)); }); });
(void)({ const Value t184451 = P14_77741; ({ const Value t184452[] = {({ const Value t184453[] = {TX(9434)}; call(G.shut_3318, undefined, t184453, uint32_t(1)); }), TX(1408)}; invoke(t184451, NM(169), SITE(118223), t184452, uint32_t(2)); }); });
{ double x_77753 = 45.0;
for (; (x_77753 < 63.0); (void)(x_77753 = (x_77753 + 1.6))) {
(void)({ const Value t184455 = P14_77741; ({ const Value t184456[] = {glue({TX(2295), ({ const Value t184457[] = {Value(x_77753)}; call(G.R_3312, undefined, t184457, uint32_t(1)); }), TX(9435)}), Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.6)}; invoke(t184455, NM(1709), SITE(118224), t184456, uint32_t(4)); }); });
} }
for (Walk t184458(listed({Value(44.4), Value(46.0), Value(47.6)})); t184458.next();) { Value y_77754 = t184458.now();
(void)({ const Value t184459 = P14_77741; ({ const Value t184460[] = {glue({TX(9436), y_77754, TX(9437)}), Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.6)}; invoke(t184459, NM(1709), SITE(118225), t184460, uint32_t(4)); }); });
}
(void)({ const Value t184461 = P14_77741; ({ const Value t184462[] = {({ const Value t184463[] = {TX(9433)}; call(G.half2_3316, undefined, t184463, uint32_t(1)); }), Value(0.35), TX(1339), Value(0.4)}; invoke(t184461, NM(156), SITE(118226), t184462, uint32_t(4)); }); });
(void)({ const Value t184464 = P14_77741; ({ const Value t184465[] = {TX(1711), ({ const Value t184466[] = {TX(9438)}; call(G.shut_3318, undefined, t184466, uint32_t(1)); }), listed({Value(214.0), Value(116.0), Value(30.0)})}; invoke(t184464, NM(217), SITE(118227), t184465, uint32_t(3)); }); });
for (Walk t184467(listed({Value(67.0), Value(70.0), Value(73.0), Value(76.0)})); t184467.next();) { Value x_77755 = t184467.now();
(void)({ const Value t184468 = P14_77741; ({ const Value t184469[] = {glue({TX(2295), x_77755, TX(9439)}), Value(0.22), TX(1408), Value(0.3)}; invoke(t184468, NM(1709), SITE(118228), t184469, uint32_t(4)); }); });
}
(void)({ const Value t184470 = P14_77741; ({ const Value t184471[] = {Value(0.0), Value(44.0), Value(52.0), Value(11.0)}; invoke(t184470, NM(542), SITE(118229), t184471, uint32_t(4)); }); });
(void)({ const Value t184472 = P14_77741; ({ const Value t184473[] = {({ const Value t184474[] = {TX(9440)}; call(G.half2_3316, undefined, t184474, uint32_t(1)); }), TX(1408)}; invoke(t184472, NM(154), SITE(118230), t184473, uint32_t(2)); }); });
for (Walk t184475(listed({Value(29.4), Value(32.6)})); t184475.next();) { Value y_77756 = t184475.now();
{
(void)({ const Value t184476 = P14_77741; ({ const Value t184477[] = {glue({TX(9441), y_77756, TX(9442)}), Value(1.1), TX(1400)}; invoke(t184476, NM(156), SITE(118231), t184477, uint32_t(3)); }); });
(void)({ const Value t184478 = P14_77741; ({ const Value t184479[] = {glue({TX(9441), add(y_77756, Value(0.3)), TX(9442)}), Value(0.4), TX(1339), Value(0.6)}; invoke(t184478, NM(156), SITE(118232), t184479, uint32_t(4)); }); });
}
}
for (Walk t184480(listed({Value(9.6), Value(28.8)})); t184480.next();) { Value x_77757 = t184480.now();
(void)({ const Value t184481 = P14_77741; ({ const Value t184482[] = {glue({TX(2295), x_77757, TX(9443)}), Value(1.1), TX(1400)}; invoke(t184481, NM(1709), SITE(118233), t184482, uint32_t(3)); }); });
}
(void)({ const Value t184483 = P14_77741; ({ const Value t184484[] = {({ const Value t184485[] = {TX(9444)}; call(G.shut_3318, undefined, t184485, uint32_t(1)); }), TX(1408)}; invoke(t184483, NM(169), SITE(118234), t184484, uint32_t(2)); }); });
(void)({ const Value t184486 = P14_77741; ({ const Value t184487[] = {({ const Value t184488[] = {Value(53.0), Value(28.2), Value(8.0), Value(6.0), Value(0.6)}; call(G.box5_3321, undefined, t184488, uint32_t(5)); }), listed({Value(128.0), Value(136.0), Value(141.0)})}; invoke(t184486, NM(169), SITE(118235), t184487, uint32_t(2)); }); });
(void)({ const Value t184489 = P14_77741; ({ const Value t184490[] = {({ const Value t184491[] = {Value(53.0), Value(28.2), Value(8.0), Value(6.0), Value(0.6)}; call(G.box5_3321, undefined, t184491, uint32_t(5)); }), Value(0.35), TX(2336), Value(0.7)}; invoke(t184489, NM(1709), SITE(118236), t184490, uint32_t(4)); }); });
(void)({ const Value t184492 = P14_77741; ({ const Value t184493[] = {TX(9445), Value(0.25), TX(2304), Value(0.6)}; invoke(t184492, NM(1709), SITE(118237), t184493, uint32_t(4)); }); });
(void)({ const Value t184494 = P14_77741; ({ const Value t184495[] = {({ const Value t184496[] = {TX(9446)}; call(G.run4_3319, undefined, t184496, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.7)}; invoke(t184494, NM(1709), SITE(118238), t184495, uint32_t(4)); }); });
(void)({ const Value t184497 = P14_77741; ({ const Value t184498[] = {({ const Value t184499[] = {TX(9447)}; call(G.run4_3319, undefined, t184499, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.5)}; invoke(t184497, NM(1709), SITE(118239), t184498, uint32_t(4)); }); });
(void)({ const Value t184500 = P14_77741; ({ const Value t184501[] = {({ const Value t184502[] = {TX(9448)}; call(G.shut_3318, undefined, t184502, uint32_t(1)); }), Value(57.0), Value(72.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t184500, NM(1710), SITE(118240), t184501, uint32_t(4)); }); });
return undefined;
}
// sym 112342
Value w13235(const Call& c) { Globals& G = *now_; (void)c;     Value d_78056 = c[0]; 
Value s2_78057 = ({ const Value t188213[] = {d_78056}; call(G.cut2_3367, undefined, t188213, uint32_t(1)); });
Value e_78058 = d_78056;
{ double i_78059 = (num(lengthOf(s2_78057, SITE(119464))) - 1.0);
for (; (i_78059 > 0.0); (i_78059 = (i_78059 - 1.0))) {
{
Value pts3_78060 = ({ Arr* t188215 = array(2); spread(t188215, ({ const Value t188216 = element(element(s2_78057, (i_78059 - 1.0)), 1.0); ({ const Value t188217[] = {Value((-2.0))}; invoke(t188216, NM(187), SITE(119465), t188217, uint32_t(1)); }); })); spread(t188215, element(element(s2_78057, i_78059), 1.0)); Value{t188215}; }); Value r_78061 = Value(array());
{ double k_78062 = (num(lengthOf(pts3_78060, SITE(119466))) - 4.0);
for (; (k_78062 >= 0.0); (void)(k_78062 = (k_78062 - 2.0))) {
(void)({ const Value t188219 = r_78061; ({ const Value t188220[] = {Value((-num(element(pts3_78060, k_78062)))), element(pts3_78060, (k_78062 + 1.0))}; invoke(t188219, NM(5), SITE(119467), t188220, uint32_t(2)); }); });
} }
(void)(e_78058 = ({ Value t188223 = e_78058; add(t188223, glue({TX(183), element(element(s2_78057, i_78059), 0.0), ({ const Value t188221 = r_78061; ({ const Value t188222[] = {TX(183)}; invoke(t188221, NM(42), SITE(119468), t188222, uint32_t(1)); }); })})); }));
}
} }
return add(e_78058, TX(2297));
}
// s2 114929
Value f13360(Value d_78748, Value P14_78745, Value c2_78746) { 
(void)({ const Value t192651 = P14_78745; ({ const Value t192652[] = {d_78748, c2_78746}; invoke(t192651, NM(169), SITE(121208), t192652, uint32_t(2)); }); });
(void)({ const Value t192653 = P14_78745; ({ const Value t192654[] = {d_78748, Value(0.35), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5)}; invoke(t192653, NM(1709), SITE(121209), t192654, uint32_t(4)); }); });
return undefined;
}
// q2 117014
Value f13430(Value p_79314, Value s2_79311) { 
return ({ const Value t196340 = p_79314; ({ const Value t196341[] = {Value(function(w13431, "", 1, {s2_79311}, 2))}; invoke(t196340, NM(41), SITE(122655), t196341, uint32_t(1)); }); });
}
// function 117299
Value w13440(const Call& c) { (void)c;   const Value s2_79399 = c.fn->held_()[0];  const Value t196760 = listOf(c[0]); Value x_79403 = element(t196760, 0.0); Value y_79404 = element(t196760, 1.0); 
return glue({Value((num(s2_79399) * num(x_79403))), TX(25), y_79404});
}
// function 117794
Value w13459(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_79481 = c.fn->held_()[0];   
Value c2_79484 = ({ const Value t197739[] = {TX(12073)}; call(G.shut_3318, undefined, t197739, uint32_t(1)); });
(void)({ const Value t197740 = P14_79481; ({ const Value t197741[] = {c2_79484}; invoke(t197740, NM(169), SITE(123157), t197741, uint32_t(1)); }); });
(void)({ const Value t197742 = P14_79481; ({ const Value t197743[] = {c2_79484, Value(46.0), Value(55.0), listed({listed({Value(0.0), TX(1400), Value(0.35)}), listed({Value(1.0), TX(1339), Value(0.1)})})}; invoke(t197742, NM(1710), SITE(123158), t197743, uint32_t(4)); }); });
return undefined;
}
// function 119831
Value w13581(const Call& c) { (void)c;   const Value s2_80247 = c.fn->held_()[0];  Value i_80248 = c[0]; 
return ({ const Value t201463[] = {({ const Value t201464 = s2_80247; ({ const Value t201465[] = {i_80248, add(i_80248, Value(2.0))}; invoke(t201464, NM(187), SITE(124261), t201465, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(124260)), undefined, t201463, uint32_t(2)); });
}
// function 120401
Value w13643(const Call& c) { Globals& G = *now_; (void)c;   const Value r_80423 = c.fn->held_()[0];  const Value t202091 = listOf(c[0]); Value k_80425 = element(t202091, 0.0); Value n3_80426 = element(t202091, 3.0); 
return listed({n3_80426, (truthy(({ const Value t202093 = listed({TX(1091), TX(12607), TX(2863)}); ({ const Value t202094[] = {k_80425}; invoke(t202093, NM(241), SITE(124951), t202094, uint32_t(1)); }); })) ? ({ Value t202092 = G.DAMAGE_3515; element(t202092, element(r_80423, k_80425)); }) : (equal(k_80425, TX(17)) ? Value((1.0 - num(element(r_80423, k_80425)))) : element(r_80423, k_80425)))});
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
// function 121744
Value w13758(const Call& c) { (void)c;   const Value was_81205 = c.fn->held_()[0]; const Value i_81203 = c.fn->held_()[1]; const Value v_81204 = c.fn->held_()[2];  Value q2_81208 = c[0]; Value n3_81209 = c[1]; 
return ({ const Value t204101 = global(NM(2), SITE(126665)); ({ const Value t204102[] = {({ const Value t204103 = element(was_81205, n3_81209); truthy(t204103) ? t204103 : Value(object()); }), element(q2_81208, 3.0), made(SHAPE(1943), {Value(({ Value t204105 = ({ Value t204104 = get(i_81203, NM(76), SITE(126666)); add(t204104, element(q2_81208, 1.0)); }); (num(t204105) - num(get(v_81204, NM(81), SITE(126667)))); })), get(v_81204, NM(77), SITE(126668)), add(Value((num(get(v_81204, NM(78), SITE(126669))) * 8.0)), n3_81209), Value(0.0), ({ const Value t204106 = get(element(q2_81208, 3.0), NM(820), SITE(126670)); truthy(t204106) ? t204106 : Value(1.0); })})}; invoke(t204101, NM(400), SITE(126671), t204102, uint32_t(3)); }); });
}
// farSpot 122710
Value w13856(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_81829 = c[0]; Value e_81830 = c[1]; 
Value T4_81831 = get(self, NM(1405), SITE(128269));
if ((!equal(get(q2_81829, NM(171), SITE(128270)), T4_81831) || ({ Value t205859 = get(q2_81829, NM(324), SITE(128271)); !equal(t205859, get(T4_81831, NM(324), SITE(128272))); }))) {
{
Value p_81832 = ({ const Value t205860 = T4_81831; ({ const Value t205861[] = {get(q2_81829, NM(76), SITE(128273)), Value(object())}; invoke(t205860, NM(6), SITE(128274), t205861, uint32_t(2)); }); }); Value l_81833 = ({ const Value t205862[] = {({ const Value t205863 = T4_81831; ({ const Value t205864[] = {get(q2_81829, NM(76), SITE(128275)), Value(object())}; invoke(t205863, NM(949), SITE(128276), t205864, uint32_t(2)); }); }), Value((30.0 - num(get(q2_81829, NM(74), SITE(128277)))))}; call(G.bow2_2864, undefined, t205862, uint32_t(2)); });
(void)({ const Value t205865 = T4_81831; set(q2_81829, NM(171), t205865, SITE(128278)); t205865; });
(void)({ const Value t205866 = get(T4_81831, NM(324), SITE(128279)); set(q2_81829, NM(324), t205866, SITE(128280)); t205866; });
(void)({ const Value t205867 = get(p_81832, NM(100), SITE(128281)); set(q2_81829, NM(100), t205867, SITE(128282)); t205867; });
(void)({ const Value t205869 = ({ Value t205868 = get(p_81832, NM(0), SITE(128283)); add(t205868, Value((std::cos(num(get(p_81832, NM(100), SITE(128284)))) * num(l_81833)))); }); set(q2_81829, NM(0), t205869, SITE(128285)); t205869; });
(void)({ const Value t205871 = ({ Value t205870 = get(p_81832, NM(74), SITE(128286)); add(t205870, Value((std::sin(num(get(p_81832, NM(100), SITE(128287)))) * num(l_81833)))); }); set(q2_81829, NM(1105), t205871, SITE(128288)); t205871; });
if (truthy(get(q2_81829, NM(605), SITE(128289)))) {
{
double R3_81834 = Jmax(400.0, (({ Value t205872 = get(q2_81829, NM(597), SITE(128290)); (num(t205872) - num(get(q2_81829, NM(297), SITE(128291)))); }) * 0.4)); Value A3_81835 = ({ const Value t205873 = T4_81831; ({ const Value t205874[] = {Value((num(get(q2_81829, NM(76), SITE(128292))) - R3_81834)), Value(object())}; invoke(t205873, NM(6), SITE(128293), t205874, uint32_t(2)); }); }); Value B8_81836 = ({ const Value t205875 = T4_81831; ({ const Value t205876[] = {add(get(q2_81829, NM(76), SITE(128294)), Value(R3_81834)), Value(object())}; invoke(t205875, NM(6), SITE(128295), t205876, uint32_t(2)); }); }); double a2_81837 = ({ const double t205880 = ({ double t205879 = ({ Value t205877 = get(B8_81836, NM(0), SITE(128296)); (num(t205877) - num(get(A3_81835, NM(0), SITE(128297)))); }); std::atan2(t205879, ({ Value t205878 = get(A3_81835, NM(74), SITE(128298)); (num(t205878) - num(get(B8_81836, NM(74), SITE(128299)))); })); }); set(q2_81829, NM(100), Value(t205880), SITE(128300)); t205880; });
double far6_81838 = 0.0;
{ double e2_81840 = (-1.0);
for (; (e2_81840 <= 1.0); (void)(e2_81840 = (e2_81840 + 0.1))) {
{
Value w_81841 = ({ const Value t205882 = T4_81831; ({ const Value t205883[] = {({ Value t205884 = get(q2_81829, NM(76), SITE(128301)); add(t205884, Value((e2_81840 * R3_81834))); }), Value(object())}; invoke(t205882, NM(6), SITE(128302), t205883, uint32_t(2)); }); });
(void)(far6_81838 = ({ double t205888 = far6_81838; Jmin(t205888, ({ double t205887 = (({ Value t205885 = get(w_81841, NM(0), SITE(128303)); (num(t205885) - num(get(p_81832, NM(0), SITE(128304)))); }) * std::cos(a2_81837)); (t205887 + (({ Value t205886 = get(w_81841, NM(74), SITE(128305)); (num(t205886) - num(get(p_81832, NM(74), SITE(128306)))); }) * std::sin(a2_81837))); })); }));
}
} }
double o_81839 = ({ double t205889 = (30.0 - num(get(q2_81829, NM(74), SITE(128307)))); Jmin(t205889, (far6_81838 - 300.0)); });
(void)({ const Value t205890 = add(get(p_81832, NM(0), SITE(128308)), Value((std::cos(a2_81837) * o_81839))); set(q2_81829, NM(0), t205890, SITE(128309)); t205890; });
(void)({ const Value t205891 = add(get(p_81832, NM(74), SITE(128310)), Value((std::sin(a2_81837) * o_81839))); set(q2_81829, NM(1105), t205891, SITE(128311)); t205891; });
}
}
}
}
return listed({Value(({ Value t205892 = get(q2_81829, NM(0), SITE(128312)); (num(t205892) - num(element(e_81830, 0.0))); })), Value(({ Value t205893 = get(q2_81829, NM(176), SITE(128313)); (num(t205893) - num(element(e_81830, 1.0))); })), Value(({ Value t205894 = get(q2_81829, NM(1105), SITE(128314)); (num(t205894) - num(element(e_81830, 2.0))); }))});
}
// side7 123119
Value f13906(Value v_82043, Value p_82042) { 
(void)({ const Value t206202 = listed({listed({TX(12662), Value(((num(get(v_82043, NM(1439), SITE(128555))) - 40.0) / 90.0)), Value(less(get(v_82043, NM(1439), SITE(128556)), Value(116.0), 1)), Value((-1.0))}), listed({TX(190), get(v_82043, NM(414), SITE(128557)), Value(less(get(v_82043, NM(414), SITE(128558)), Value(0.12), 0)), Value(1.0)})}); ({ const Value t206203[] = {Value(function(w13907, "", 1, {p_82042}, 2))}; invoke(t206202, NM(12), SITE(128559), t206203, uint32_t(1)); }); });
return undefined;
}
// function 123308
Value w13930(const Call& c) { (void)c;     Value c2_82136 = c[0]; 
return ({ const bool t206374 = (equal(get(c2_82136, NM(107), SITE(128713)), TX(12706)) || equal(get(c2_82136, NM(107), SITE(128714)), TX(12707))); t206374 ? Value(t206374) : get(c2_82136, NM(2463), SITE(128715)); });
}
// pane 125994
Value w14164(const Call& c) { Globals& G = *now_; (void)c;      
return G.pane8_5939;
}
// chain 126035
Value w14195(const Call& c) { Globals& G = *now_; (void)c;      
return G.chain_3735;
}
// tube 126193
Value w14252(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_83223 = c[0]; Value s2_83224 = c[1]; Value w_83225 = c[2]; 
(void)({ const Value t209908 = self; ({ const Value t209909[] = {q2_83223, G.INK5_3704, add(w_83225, Value((1.6 / num(get(self, NM(107), SITE(131036))))))}; invoke(t209908, NM(156), SITE(131037), t209909, uint32_t(3)); }); });
(void)({ const Value t209910 = self; ({ const Value t209911[] = {q2_83223, s2_83224, w_83225}; invoke(t209910, NM(156), SITE(131038), t209911, uint32_t(3)); }); });
return undefined;
}
// function 126249
Value w14260(const Call& c) { (void)c;   const Value q2_83267 = c.fn->held_()[0];  const Value t209961 = listOf(c[0]); Value u_83268 = element(t209961, 0.0); Value v_83269 = element(t209961, 1.0); 
return ({ const Value t209962 = q2_83267; ({ const Value t209963[] = {u_83268, v_83269}; invoke(t209962, NM(226), SITE(131074), t209963, uint32_t(2)); }); });
}
// extinguisher 126765
Value w14311(const Call& c) { Globals& G = *now_; (void)c;     Value p_83466 = c[0]; Value t210589 = c[1]; if (t210589.undef()) t210589 = Value(object()); Value s2_83467 = t210589; 
(void)({ const Value t210590 = p_83466; ({ const Value t210591[] = {Value(0.0), Value(0.0), Value(0.155), Value(0.43), TX(3394), Value(1.0), Value(0.035)}; invoke(t210590, NM(97), SITE(131422), t210591, uint32_t(7)); }); });
(void)({ const Value t210592 = p_83466; ({ const Value t210593[] = {Value(0.05), Value(0.43), Value(0.055), Value(0.05), G.BLACK21_3714}; invoke(t210592, NM(97), SITE(131423), t210593, uint32_t(5)); }); });
(void)({ const Value t210594 = p_83466; ({ const Value t210595[] = {TX(13092), Value(0.0), G.BLACK21_3714, Value(0.018)}; invoke(t210594, NM(755), SITE(131424), t210595, uint32_t(4)); }); });
(void)({ const Value t210596 = p_83466; ({ const Value t210597[] = {Value(0.03), Value(0.16), Value(0.095), Value(0.11), TX(2275), Value(0.7)}; invoke(t210596, NM(97), SITE(131425), t210597, uint32_t(6)); }); });
(void)({ const Value t210598 = p_83466; ({ const Value t210599[] = {({ const Value t210600 = get(s2_83467, NM(60), SITE(131426)); truthy(t210600) ? t210600 : TX(13093); }), Value(0.078), Value(0.225), Value(0.02), TX(3534), TX(34), Value(600.0)}; invoke(t210598, NM(93), SITE(131427), t210599, uint32_t(7)); }); });
(void)({ const Value t210601 = p_83466; ({ const Value t210602[] = {({ const Value t210603 = get(s2_83467, NM(368), SITE(131428)); truthy(t210603) ? t210603 : TX(13094); }), Value(0.078), Value(0.18), Value(0.036), G.RED16_3715}; invoke(t210601, NM(93), SITE(131429), t210602, uint32_t(5)); }); });
return undefined;
}
// rest 126944
Value w14346(const Call& c) { (void)c;      
return Value(0.0);
}
// function 127111
Value w14359(const Call& c) { (void)c;   const Value s2_83585 = c.fn->held_()[0];  Value p2_83587 = c[0]; 
return f4156(p2_83587, s2_83585);
}
// behind 129184
Value w14532(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84415 = c[0]; Value v_84416 = c[1]; 
if ((!truthy(get(self, NM(395), SITE(133479))) || !truthy(get(self, NM(2927), SITE(133480))))) {
return undefined;
}
Value y_84417 = get(v_84416, NM(33), SITE(133481)); Value X_84418 = get(v_84416, NM(76), SITE(133482)); Value M6_84419 = get(self, NM(1122), SITE(133483));
(void)({ const Value t213476 = x_84415; invoke(t213476, NM(54), SITE(133484), nullptr, uint32_t(0)); });
(void)({ const Value t213477 = TX(647); set(x_84415, NM(130), t213477, SITE(133485)); t213477; });
(void)({ const Value t213478 = TX(70); set(x_84415, NM(129), t213478, SITE(133486)); t213478; });
{ double i_84420 = 0.0;
for (; ({ double t213480 = i_84420; (t213480 < (G.NM3_3058 * 4.0)); }); (void)(i_84420 = (i_84420 + 4.0))) {
if (truthy(element(M6_84419, (i_84420 + 3.0)))) {
{
Value a2_84421 = ({ const Value t213481[] = {element(M6_84419, i_84420)}; call(X_84418, undefined, t213481, uint32_t(1)); }); Value b_84422 = ({ const Value t213482[] = {element(M6_84419, (i_84420 + 1.0))}; call(X_84418, undefined, t213482, uint32_t(1)); });
if ((less(b_84422, Value(0.0), 0) || less(a2_84421, get(v_84416, NM(32), SITE(133487)), 1))) {
continue;
}
bool oil3_84423 = equal(element(M6_84419, (i_84420 + 3.0)), Value(2.0));
(void)({ const Value t213483 = element(M6_84419, (i_84420 + 2.0)); set(x_84415, NM(151), t213483, SITE(133488)); t213483; });
(void)({ const Value t213488 = (truthy(get(self, NM(248), SITE(133490))) ? ({ const Value t213484 = self; ({ const Value t213485[] = {({ Value t213486 = G.MARKR_3884; element(t213486, (num(element(M6_84419, (i_84420 + 3.0))) - 1.0)); })}; invoke(t213484, NM(248), SITE(133489), t213485, uint32_t(1)); }); }) : ({ Value t213487 = G.MARK2_3883; element(t213487, (num(element(M6_84419, (i_84420 + 3.0))) - 1.0)); })); set(x_84415, NM(49), t213488, SITE(133491)); t213488; });
(void)({ const Value t213489 = x_84415; ({ const Value t213490[] = {a2_84421, add(y_84417, Value((oil3_84423 ? 1.0 : 0.0))), Value(Jmax(1.0, (num(b_84422) - num(a2_84421)))), Value((oil3_84423 ? 1.5 : 2.0))}; invoke(t213489, NM(235), SITE(133492), t213490, uint32_t(4)); }); });
}
}
} }
(void)({ const double t213491 = 1.0; set(x_84415, NM(151), Value(t213491), SITE(133493)); t213491; });
if (truthy(get(self, NM(82), SITE(133494)))) {
{
Value p_84424 = ({ const Value t213492[] = {get(self, NM(82), SITE(133495))}; call(X_84418, undefined, t213492, uint32_t(1)); });
if ((less(p_84424, add(get(v_84416, NM(32), SITE(133496)), Value(20.0)), 0) && less(p_84424, Value((-400.0)), 1))) {
(void)({ const Value t213493 = self; ({ const Value t213494[] = {x_84415, v_84416, p_84424}; invoke(t213493, NM(310), SITE(133497), t213494, uint32_t(3)); }); });
}
if ((less(get(self, NM(507), SITE(133498)), Value(25.0), 0) && less(get(get(self, NM(907), SITE(133499)), NM(1681), SITE(133500)), Value(3.0), 0))) {
(void)({ const Value t213495 = self; ({ const Value t213496[] = {x_84415, v_84416}; invoke(t213495, NM(206), SITE(133501), t213496, uint32_t(2)); }); });
}
}
}
(void)({ const Value t213497 = self; ({ const Value t213498[] = {x_84415, v_84416}; invoke(t213497, NM(3147), SITE(133502), t213498, uint32_t(2)); }); });
(void)({ const Value t213499 = self; ({ const Value t213500[] = {x_84415, v_84416}; invoke(t213499, NM(2100), SITE(133503), t213500, uint32_t(2)); }); });
(void)({ const Value t213501 = self; ({ const Value t213502[] = {x_84415, v_84416, Value(0.0)}; invoke(t213501, NM(2654), SITE(133504), t213502, uint32_t(3)); }); });
{ double i_84425 = 0.0;
for (; ({ double t213504 = i_84425; less(Value(t213504), lengthOf(get(self, NM(101), SITE(133505)), SITE(133506)), 0); }); (i_84425 = (i_84425 + 1.0))) {
if (!truthy(get(({ Value t213505 = get(self, NM(101), SITE(133507)); element(t213505, i_84425); }), NM(2408), SITE(133508)))) {
(void)({ const Value t213506 = self; ({ const Value t213507[] = {x_84415, v_84416, ({ Value t213508 = get(self, NM(101), SITE(133509)); element(t213508, i_84425); })}; invoke(t213506, NM(817), SITE(133510), t213507, uint32_t(3)); }); });
}
} }
(void)({ const Value t213509 = x_84415; invoke(t213509, NM(61), SITE(133511), nullptr, uint32_t(0)); });
return undefined;
}
// outside 130279
Value w14599(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((equal(get(self, NM(9), SITE(134851)), TX(13276)) && less(get(get(self, NM(571), SITE(134852)), NM(143), SITE(134853)), Value(0.8), 1)));
}
// waits 130886
Value w14638(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(1993), SITE(135569)))) {
return made(SHAPE(2022), {get(self, NM(1993), SITE(135570))});
}
if ((!truthy(({ const Value t215805 = self; invoke(t215805, NM(1376), SITE(135571), nullptr, uint32_t(0)); })) && less(get(self, NM(107), SITE(135572)), Value(0.0), 2))) {
return null;
}
Value A3_85343 = get(self, NM(1353), SITE(135573));
if (truthy(({ const Value t215808 = ({ const Value t215807 = ({ const Value t215806 = A3_85343; !truthy(t215806) ? t215806 : Value(less(get(self, NM(107), SITE(135574)), Value(1.0), 3)); }); !truthy(t215807) ? t215807 : get(self, NM(1878), SITE(135575)); }); !truthy(t215808) ? t215808 : get(get(A3_85343, NM(947), SITE(135576)), NM(815), SITE(135577)); }))) {
return made(SHAPE(509), {Value(1.0)});
}
if (!truthy(({ const Value t215809 = self; invoke(t215809, NM(1376), SITE(135578), nullptr, uint32_t(0)); }))) {
return null;
}
return made(SHAPE(1921), {({ const Value t215810[] = {A3_85343, ({ const Value t215811 = get(self, NM(3263), SITE(135579)); truthy(t215811) ? t215811 : Value(0.0); }), get(self, NM(167), SITE(135580))}; call(G.parts_23, undefined, t215810, uint32_t(3)); })});
}
// function 133262
Value w14921(const Call& c) { Globals& G = *now_; (void)c;     Value e_86228 = c[0]; 
return Value(({ double t219207 = ({ double t219205 = ({ Value t219202 = ({ Value t219199 = ({ const Value t219196[] = {e_86228, TX(1879)}; call(G.at9_3975, undefined, t219196, uint32_t(2)); }); add(t219199, Value(({ double t219198 = (0.6 * num(({ const Value t219197[] = {e_86228, TX(13489), TX(148)}; call(G.at9_3975, undefined, t219197, uint32_t(3)); }))); (t219198 * num(get(e_86228, NM(1582), SITE(138983)))); }))); }); (num(t219202) * num(({ Value t219201 = ({ double t219200 = (num(get(e_86228, NM(3415), SITE(138984))) * 1.2); add(Value(t219200), get(e_86228, NM(292), SITE(138985))); }); add(t219201, Value((0.25 * num(get(e_86228, NM(223), SITE(138986)))))); }))); }); (t219205 * num(({ const Value t219203 = e_86228; ({ const Value t219204[] = {Value(105.0), Value(190.0), Value(8.0)}; invoke(t219203, NM(368), SITE(138987), t219204, uint32_t(3)); }); }))); }); (t219207 * num(({ const Value t219206[] = {get(e_86228, NM(70), SITE(138988)), Value(10.0), Value(15.0)}; call(G.up3_3973, undefined, t219206, uint32_t(3)); }))); }));
}
// function 133549
Value w15138(const Call& c) { (void)c;     Value e_86453 = c[0]; 
return Value(({ double t220616 = ({ double t220615 = ({ double t220612 = (num(({ const Value t220608 = e_86453; ({ const Value t220609[] = {TX(191), TX(1654), TX(13490), TX(97), TX(1708)}; invoke(t220608, NM(6), SITE(139641), t220609, uint32_t(5)); }); })) * 0.35); (t220612 + (0.9 * num(({ const Value t220610 = e_86453; ({ const Value t220611[] = {Value(300.0), Value(60.0), Value(25.0)}; invoke(t220610, NM(368), SITE(139642), t220611, uint32_t(3)); }); })))); }); (t220615 * num(({ const Value t220613 = e_86453; ({ const Value t220614[] = {Value((-4.0)), Value(1.0)}; invoke(t220613, NM(350), SITE(139643), t220614, uint32_t(2)); }); }))); }); (t220616 * double(less(get(e_86453, NM(155), SITE(139644)), Value(1700.0), 0))); }));
}
// function 133562
Value w15151(const Call& c) { (void)c;     Value e_86466 = c[0]; 
return Value((({ Value t220708 = ({ Value t220705 = ({ Value t220702 = ({ const Value t220698 = e_86466; ({ const Value t220699[] = {TX(13492), TX(1617)}; invoke(t220698, NM(6), SITE(139687), t220699, uint32_t(2)); }); }); add(t220702, Value((0.5 * num(({ const Value t220700 = e_86466; ({ const Value t220701[] = {TX(177), TX(1684), TX(13493)}; invoke(t220700, NM(6), SITE(139688), t220701, uint32_t(3)); }); }))))); }); add(t220705, Value((equal(get(e_86466, NM(62), SITE(139690)), TX(12)) ? (0.12 * num(({ const Value t220703 = e_86466; ({ const Value t220704[] = {TX(1708)}; invoke(t220703, NM(6), SITE(139689), t220704, uint32_t(1)); }); }))) : 0.0))); }); (num(t220708) * num(({ const Value t220706 = e_86466; ({ const Value t220707[] = {Value((-1.0)), Value(4.0)}; invoke(t220706, NM(350), SITE(139691), t220707, uint32_t(2)); }); }))); }) * 0.8));
}
// function 133602
Value w15188(const Call& c) { (void)c;     Value e_86503 = c[0]; 
return Value((({ double t220977 = ({ Value t220974 = ({ const Value t220970 = e_86503; ({ const Value t220971[] = {TX(77), TX(168), TX(1760), TX(1708)}; invoke(t220970, NM(6), SITE(139835), t220971, uint32_t(4)); }); }); (num(t220974) * num(add(({ const Value t220972 = e_86503; ({ const Value t220973[] = {Value((-6.0)), Value(0.0)}; invoke(t220972, NM(350), SITE(139836), t220973, uint32_t(2)); }); }), Value(0.3)))); }); (t220977 * num(({ const Value t220975 = e_86503; ({ const Value t220976[] = {Value(280.0), Value(25.0), Value(15.0)}; invoke(t220975, NM(368), SITE(139837), t220976, uint32_t(3)); }); }))); }) * 1.2));
}
// constructor 133680
Value w15272(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host4_86588 = c[0]; Value t221535 = c[1]; if (t221535.undef()) t221535 = Value(object()); const Value t221536 = t221535; needObject(t221536); Value t221537 = get(t221536, NM(1275), SITE(140160)); if (t221537.undef()) t221537 = get(global(NM(39), SITE(140161)), NM(1275), SITE(140162)); Value random_86589 = t221537; Value t221538 = get(t221536, NM(1802), SITE(140163)); if (t221538.undef()) t221538 = null; Value log_86590 = t221538; 
(void)({ const Value t221539 = host4_86588; set(self, NM(80), t221539, SITE(140164)); t221539; });
(void)({ const Value t221540 = random_86589; set(self, NM(1274), t221540, SITE(140165)); t221540; });
(void)({ const Value t221541 = log_86590; set(self, NM(1802), t221541, SITE(140166)); t221541; });
(void)({ const Value t221542 = self; invoke(t221542, NM(149), SITE(140167), nullptr, uint32_t(0)); });
return self;
}
// function 133963
Value w15307(const Call& c) { (void)c;   const Value r_86704 = c.fn->held_()[0]; const Value m3_86707 = c.fn->held_()[1];  Value q2_86720 = c[0]; 
return Value((({ Value t222162 = get(q2_86720, NM(141), SITE(140742)); equal(t222162, get(r_86704, NM(141), SITE(140743))); }) && !truthy(get(m3_86707, NM(3440), SITE(140744)))));
}
// function 134024
Value w15316(const Call& c) { (void)c;   const Value old2_86739 = c.fn->held_()[0];  Value k2_86752 = c[0]; 
return Value(less(({ const Value t222230[] = {k2_86752}; call(old2_86739, undefined, t222230, uint32_t(1)); }), Value(64.0), 1));
}
// one7 134128
Value w15333(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value k_86812 = c.fn->held_()[0]; const double L2_86814 = num(c.fn->held_()[1]);  Value x_86823 = c[0]; Value z2_86824 = c[1]; Value wait_86825 = c[2]; 
return ({ const Value t222413 = get(self, NM(1837), SITE(140973)); ({ const Value t222414[] = {made(SHAPE(2092), {add(get(self, NM(93), SITE(140974)), wait_86825), Value(function(w15334, "do", 0, {k_86812, x_86823, z2_86824, Value(L2_86814), self}, 2))})}; invoke(t222413, NM(5), SITE(140975), t222414, uint32_t(1)); }); });
}
// scene 134450
Value w15368(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t222862 = c[0]; if (t222862.undef()) t222862 = Value(object()); const Value t222863 = t222862; needObject(t222863); Value land_86942 = get(t222863, NM(62), SITE(141415)); Value t222864 = get(t222863, NM(173), SITE(141416)); if (t222864.undef()) t222864 = Value(0.0); Value near11_86943 = t222864; Value t222865 = get(t222863, NM(494), SITE(141417)); if (t222865.undef()) t222865 = TX(189); Value state4_86944 = t222865; Value t222866 = get(t222863, NM(3465), SITE(141418)); if (t222866.undef()) t222866 = Value(false); Value filling_86945 = t222866; Value t222867 = get(t222863, NM(495), SITE(141419)); if (t222867.undef()) t222867 = Value(0.0); Value litres_86946 = t222867; Value t222868 = get(t222863, NM(1739), SITE(141420)); if (t222868.undef()) t222868 = Value(0.0); Value kmh_86947 = t222868; Value t222869 = get(t222863, NM(69), SITE(141421)); if (t222869.undef()) t222869 = null; Value rain2_86948 = t222869; Value t222870 = get(t222863, NM(179), SITE(141422)); if (t222870.undef()) t222870 = Value(0.0); Value dark4_86949 = t222870; Value t222871 = get(t222863, NM(70), SITE(141423)); if (t222871.undef()) t222871 = Value(15.0); Value temp_86950 = t222871; Value t222872 = get(t222863, NM(434), SITE(141424)); if (t222872.undef()) t222872 = Value(false); Value sea_86951 = t222872; Value t222873 = get(t222863, NM(1370), SITE(141425)); if (t222873.undef()) t222873 = null; Value guests2_86952 = t222873; Value t222874 = get(t222863, NM(427), SITE(141426)); if (t222874.undef()) t222874 = Value(false); Value tunnel_86953 = t222874; Value t222875 = get(t222863, NM(820), SITE(141427)); if (t222875.undef()) t222875 = Value(false); Value off3_86954 = t222875; Value t222876 = get(t222863, NM(90), SITE(141428)); if (t222876.undef()) t222876 = null; Value world_86955 = t222876; Value t222877 = get(t222863, NM(1680), SITE(141429)); if (t222877.undef()) t222877 = null; Value pos_86956 = t222877; Value t222878 = get(t222863, NM(68), SITE(141430)); if (t222878.undef()) t222878 = null; Value hour_86957 = t222878; Value t222879 = get(t222863, NM(223), SITE(141431)); if (t222879.undef()) t222879 = null; Value day17_86958 = t222879; Value t222880 = get(t222863, NM(465), SITE(141432)); if (t222880.undef()) t222880 = null; Value air_86959 = t222880; Value t222881 = get(t222863, NM(94), SITE(141433)); if (t222881.undef()) t222881 = null; Value time_86960 = t222881; Value t222882 = get(t222863, NM(753), SITE(141434)); if (t222882.undef()) t222882 = Value(false); Value horn3_86961 = t222882; Value t222883 = get(t222863, NM(2267), SITE(141435)); if (t222883.undef()) t222883 = null; Value vehicles_86962 = t222883; Value t222884 = c[1]; if (t222884.undef()) t222884 = null; Value dt_86963 = t222884; 
if (truthy(off3_86954)) {
{
if (!truthy(get(self, NM(820), SITE(141436)))) {
{
(void)({ const Value t222885 = self; invoke(t222885, NM(2242), SITE(141437), nullptr, uint32_t(0)); });
(void)({ const double t222886 = 0.0; set(self, NM(173), Value(t222886), SITE(141438)); t222886; });
}
}
(void)({ const bool t222887 = true; set(self, NM(820), Value(t222887), SITE(141439)); t222887; });
return undefined;
}
}
(void)({ const bool t222888 = false; set(self, NM(820), Value(t222888), SITE(141440)); t222888; });
double wall4_86964 = (!equal(Value(kindOf(globalOr(NM(997)))), TX(24)) ? (num(({ const Value t222889 = global(NM(997), SITE(141441)); invoke(t222889, NM(907), SITE(141442), nullptr, uint32_t(0)); })) / 1000.0) : 0.0);
if (equal(dt_86963, null)) {
{
(void)(dt_86963 = Value((equal(get(self, NM(1276), SITE(141444)), null) ? 0.0 : (wall4_86964 - num(get(self, NM(1276), SITE(141443)))))));
(void)({ const double t222890 = wall4_86964; set(self, NM(1276), Value(t222890), SITE(141445)); t222890; });
}
}
if (less(dt_86963, Value(1.5), 1)) {
(void)({ const Value t222891 = self; invoke(t222891, NM(2242), SITE(141446), nullptr, uint32_t(0)); });
}
(void)(dt_86963 = ({ const Value t222892[] = {dt_86963, Value(0.0), Value(0.25)}; call(G.lim5_4007, undefined, t222892, uint32_t(3)); }));
(void)({ const Value t222893 = self; const Value t222895 = get(t222893, NM(93), SITE(141447)); const Value t222896 = add(t222895, dt_86963); set(t222893, NM(93), t222896, SITE(141448)); t222896; });
if (((!truthy(get(self, NM(62), SITE(141449))) || (!looseEqual(land_86942, null) && ({ Value t222898 = ({ const Value t222897[] = {land_86942}; call(G.landOf2_4014, undefined, t222897, uint32_t(1)); }); !equal(t222898, get(self, NM(62), SITE(141450))); }))) || (!truthy(get(self, NM(1765), SITE(141451))) && !truthy(get(self, NM(1854), SITE(141452)))))) {
(void)({ const Value t222899 = self; ({ const Value t222900[] = {({ const Value t222901 = land_86942; !t222901.none() ? t222901 : get(self, NM(62), SITE(141453)); })}; invoke(t222899, NM(539), SITE(141454), t222900, uint32_t(1)); }); });
}
if (!truthy(get(self, NM(1765), SITE(141455)))) {
return undefined;
}
(void)({ const double t222903 = std::fabs(num(({ const Value t222902 = kmh_86947; truthy(t222902) ? t222902 : Value(0.0); }))); set(self, NM(1739), Value(t222903), SITE(141456)); t222903; });
(void)({ const Value t222906 = ({ const Value t222904[] = {Value(({ const double t222905 = num(near11_86943); truthy(t222905) ? t222905 : 0.0; }))}; call(G.lim5_4007, undefined, t222904, uint32_t(1)); }); set(self, NM(173), t222906, SITE(141457)); t222906; });
if (!looseEqual(rain2_86948, null)) {
{
(void)({ const Value t222908 = ({ const Value t222907[] = {Value(num(rain2_86948))}; call(G.lim5_4007, undefined, t222907, uint32_t(1)); }); set(self, NM(69), t222908, SITE(141458)); t222908; });
(void)({ const Value t222909 = get(self, NM(93), SITE(141459)); set(self, NM(2729), t222909, SITE(141460)); t222909; });
}
} else {
if ((({ Value t222910 = get(self, NM(93), SITE(141461)); (num(t222910) - num(get(self, NM(2729), SITE(141462)))); }) > 2.0)) {
(void)({ const double t222911 = 0.0; set(self, NM(69), Value(t222911), SITE(141463)); t222911; });
}
}
(void)({ const bool t222916 = !!truthy(({ Value t222913; t222913 = ({ const Value t222915 = ({ const Value t222914 = world_86955; if (t222914.none()) goto L222912; get(t222914, NM(383), SITE(141464)); }); if (t222915.none()) goto L222912; get(t222915, NM(2696), SITE(141465)); }); L222912: t222913; })); set(self, NM(1662), Value(t222916), SITE(141466)); t222916; });
{ Value i_86969 = lengthOf(get(self, NM(1323), SITE(141467)), SITE(141468));
for (; truthy(({ const double t222918 = num(i_86969); i_86969 = Value((t222918 - 1.0)); t222918; })); ) {
if (({ Value t222920 = get(({ Value t222919 = get(self, NM(1323), SITE(141469)); element(t222919, i_86969); }), NM(479), SITE(141470)); less(t222920, get(self, NM(93), SITE(141471)), 2); })) {
(void)({ const Value t222921 = get(self, NM(1323), SITE(141472)); ({ const Value t222922[] = {i_86969, Value(1.0)}; invoke(t222921, NM(284), SITE(141473), t222922, uint32_t(2)); }); });
}
} }
Value room7_86965 = (equal(get(self, NM(62), SITE(141476)), TX(1553)) ? ({ const Value t222930 = ({ Value t222924; t222924 = ({ const Value t222926 = ({ const Value t222925 = world_86955; if (t222925.none()) goto L222923; get(t222925, NM(62), SITE(141474)); }); if (t222926.none()) goto L222923; const Value t222927 = get(t222926, NM(1753), SITE(141475)); if (t222927.none()) goto L222923; ({ const Value t222928[] = {world_86955, ({ const Value t222929 = pos_86956; !t222929.none() ? t222929 : Value(0.0); })}; call(t222927, t222926, t222928, uint32_t(2)); }); }); L222923: t222924; }); truthy(t222930) ? t222930 : TX(26); }) : null);
(void)({ const bool t222931 = equal(room7_86965, TX(26)); set(self, NM(885), Value(t222931), SITE(141477)); t222931; });
(void)({ const Value t222936 = (equal(room7_86965, TX(26)) ? Value(0.0) : (equal(room7_86965, TX(636)) ? ({ const Value t222932[] = {({ const Value t222933 = get(world_86955, NM(62), SITE(141478)); ({ const Value t222934[] = {world_86955, ({ const Value t222935 = pos_86956; !t222935.none() ? t222935 : Value(0.0); })}; invoke(t222933, NM(1755), SITE(141479), t222934, uint32_t(2)); }); })}; call(G.lim5_4007, undefined, t222932, uint32_t(1)); }) : Value(1.0))); set(self, NM(313), t222936, SITE(141480)); t222936; });
if (equal(room7_86965, TX(636))) {
for (Walk t222937(({ const Value t222938 = get(world_86955, NM(62), SITE(141481)); ({ const Value t222939[] = {world_86955, ({ const Value t222940 = pos_86956; !t222940.none() ? t222940 : Value(0.0); })}; invoke(t222938, NM(3466), SITE(141482), t222939, uint32_t(2)); }); })); t222937.next();) { Value l_86970 = t222937.now();
{
Value all6_86971 = ({ const Value t222941 = self; ({ const Value t222942[] = {get(l_86970, NM(107), SITE(141483))}; invoke(t222941, NM(872), SITE(141484), t222942, uint32_t(1)); }); });
if (truthy(lengthOf(all6_86971, SITE(141485)))) {
(void)({ const Value t222943 = self; ({ const Value t222944[] = {element(all6_86971, double(i32(({ Value t222946 = ({ const Value t222945 = self; invoke(t222945, NM(1274), SITE(141486), nullptr, uint32_t(0)); }); (num(t222946) * num(lengthOf(all6_86971, SITE(141487)))); })) | i32(0.0))), ({ const Value t222947 = get(l_86970, NM(822), SITE(141488)); truthy(t222947) ? t222947 : Value(0.0); }), get(l_86970, NM(871), SITE(141489)), made(SHAPE(2117), {get(l_86970, NM(707), SITE(141490)), get(l_86970, NM(1552), SITE(141491)), Value(0.2), Value(2.0)})}; invoke(t222943, NM(3372), SITE(141492), t222944, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t222948 = room7_86965; !truthy(t222948) ? t222948 : Value(!equal(room7_86965, TX(636))); }))) {
(void)(tunnel_86953 = Value(false));
}
(void)({ const Value t222949 = self; ({ const Value t222950[] = {state4_86944, filling_86945, Value(({ const double t222951 = num(litres_86946); truthy(t222951) ? t222951 : 0.0; }))}; invoke(t222949, NM(847), SITE(141493), t222950, uint32_t(3)); }); });
(void)({ const Value t222952 = self; ({ const Value t222953[] = {guests2_86952, state4_86944}; invoke(t222952, NM(1370), SITE(141494), t222953, uint32_t(2)); }); });
(void)({ const Value t222954 = self; ({ const Value t222955[] = {state4_86944}; invoke(t222954, NM(1983), SITE(141495), t222955, uint32_t(1)); }); });
Value q2_86966 = ({ const Value t222959 = ({ Value t222957; t222957 = ({ const Value t222958 = get(self, NM(155), SITE(141496)); if (t222958.none()) goto L222956; get(t222958, NM(907), SITE(141497)); }); L222956: t222957; }); truthy(t222959) ? t222959 : Value(object()); }); bool run9_86967 = (less(get(q2_86966, NM(2178), SITE(141498)), Value(0.0), 1) || equal(get(q2_86966, NM(2178), SITE(141499)), Value(true))); double loud_86968 = (run9_86967 ? ({ Value t222966 = ({ const Value t222960[] = {Value(((({ Value t222963 = ({ const Value t222961 = get(q2_86966, NM(28), SITE(141500)); truthy(t222961) ? t222961 : Value(0.0); }); (num(t222963) / num(({ const Value t222962 = get(q2_86966, NM(1749), SITE(141501)); truthy(t222962) ? t222962 : Value(7000.0); }))); }) * 1.15) - 0.1))}; call(G.lim5_4007, undefined, t222960, uint32_t(1)); }); (num(t222966) * (0.35 + (0.65 * num(({ const Value t222964[] = {({ const Value t222965 = get(q2_86966, NM(2362), SITE(141502)); truthy(t222965) ? t222965 : Value(0.0); })}; call(G.lim5_4007, undefined, t222964, uint32_t(1)); }))))); }) : 0.0);
(void)({ const double t222972 = ({ double t222971 = ({ double t222968 = Jpow(num(({ const Value t222967[] = {Value((1.0 - (num(get(self, NM(1739), SITE(141503))) / 62.0)))}; call(G.lim5_4007, undefined, t222967, uint32_t(1)); })), 1.25); (t222968 * (truthy(tunnel_86953) ? 0.0 : 1.0)); }); (t222971 * (1.0 - ({ double t222970 = (0.55 * num(({ const Value t222969[] = {Value((num(get(self, NM(173), SITE(141504))) * 1.2))}; call(G.lim5_4007, undefined, t222969, uint32_t(1)); }))); (t222970 * (truthy(get(self, NM(907), SITE(141505))) ? 1.0 : 0.3)); }))); }); set(self, NM(816), Value(t222972), SITE(141506)); t222972; });
(void)({ const Value t222973 = get(self, NM(3463), SITE(141507)); ({ const Value t222974[] = {made(SHAPE(2118), {get(self, NM(62), SITE(141508)), world_86955, ({ const Value t222975 = pos_86956; !t222975.none() ? t222975 : ({ 0.0; undefined; }); }), ({ const Value t222976 = hour_86957; !t222976.none() ? t222976 : Value((less(dark4_86949, Value(0.55), 1) ? 23.2 : 10.7)); }), ({ const Value t222981 = ({ const Value t222980 = day17_86958; !t222980.none() ? t222980 : ({ Value t222978; t222978 = ({ const Value t222979 = world_86955; if (t222979.none()) goto L222977; get(t222979, NM(320), SITE(141509)); }); L222977: t222978; }); }); !t222981.none() ? t222981 : Value(150.0); }), ({ Value t222983; t222983 = ({ const Value t222984 = world_86955; if (t222984.none()) goto L222982; get(t222984, NM(368), SITE(141510)); }); L222982: t222983; }), dark4_86949, temp_86950, get(self, NM(69), SITE(141511)), ({ const Value t222986 = air_86959; truthy(t222986) ? t222986 : made(SHAPE(2119), {temp_86950, get(self, NM(69), SITE(141512)), tunnel_86953, (truthy(sea_86951) ? ({ Value t222985 = made(SHAPE(2120), {TX(137), TX(1881), TX(137), TX(137), TX(137)}); element(t222985, get(self, NM(62), SITE(141513))); }) : ({ 0.0; undefined; }))}); }), time_86960, get(self, NM(1739), SITE(141514)), Value(loud_86968), Value(run9_86967), horn3_86961, get(self, NM(173), SITE(141515)), Value(!!truthy(({ Value t222988; t222988 = ({ const Value t222989 = vehicles_86962; if (t222989.none()) goto L222987; ({ const Value t222990[] = {Value(function(w15369, "", 1, {}, 2))}; invoke(t222989, NM(8), SITE(141516), t222990, uint32_t(1)); }); }); L222987: t222988; })))}), dt_86963}; invoke(t222973, NM(370), SITE(141517), t222974, uint32_t(2)); }); });
{ Value i_86973 = lengthOf(get(self, NM(418), SITE(141518)), SITE(141519));
for (; truthy(({ const double t222992 = num(i_86973); i_86973 = Value((t222992 - 1.0)); t222992; })); ) {
if (({ Value t222994 = get(({ Value t222993 = get(self, NM(418), SITE(141520)); element(t222993, i_86973); }), NM(2524), SITE(141521)); less(t222994, get(self, NM(93), SITE(141522)), 2); })) {
(void)({ const Value t222995 = self; ({ const Value t222996[] = {element(({ const Value t222997 = get(self, NM(418), SITE(141523)); ({ const Value t222998[] = {i_86973, Value(1.0)}; invoke(t222997, NM(284), SITE(141524), t222998, uint32_t(2)); }); }), 0.0)}; invoke(t222995, NM(900), SITE(141525), t222996, uint32_t(1)); }); });
}
} }
(void)({ const Value t222999 = self; ({ const Value t223000[] = {dt_86963}; invoke(t222999, NM(557), SITE(141526), t223000, uint32_t(1)); }); });
return undefined;
}
// function 134770
Value w15398(const Call& c) { (void)c;   const Value H5_87068 = c.fn->held_()[0];  Value a2_87085 = c[0]; Value b_87086 = c[1]; 
return Value(({ Value t223451 = element(element(H5_87068, b_87086), 1.0); (num(t223451) - num(element(element(H5_87068, a2_87085), 1.0))); }));
}
// make6 135330
Value f15456(double sec6_87343, Value f3_87344, Value c2_87322) { 
double n3_87345 = double(i32((num(get(c2_87322, NM(3497), SITE(142795))) * sec6_87343)) | i32(0.0)); double h4_87346 = double(i32((num(get(c2_87322, NM(3497), SITE(142796))) * 0.4)) | i32(0.0)); Value b_87347 = ({ const Value t224317 = c2_87322; ({ const Value t224318[] = {Value(2.0), Value(n3_87345), get(c2_87322, NM(3497), SITE(142797))}; invoke(t224317, NM(3498), SITE(142798), t224318, uint32_t(3)); }); });
{ double ch2_87349 = 0.0;
for (; (ch2_87349 < 2.0); (ch2_87349 = (ch2_87349 + 1.0))) {
{
Value x_87350 = ({ const Value t224320 = b_87347; ({ const Value t224321[] = {Value(ch2_87349)}; invoke(t224320, NM(3499), SITE(142799), t224321, uint32_t(1)); }); });
(void)({ const Value t224322[] = {x_87350, Value(n3_87345)}; call(f3_87344, undefined, t224322, uint32_t(2)); });
{ double i_87351 = 0.0;
for (; (i_87351 < h4_87346); (i_87351 = (i_87351 + 1.0))) {
{
double w_87352 = (i_87351 / h4_87346);
(void)({ double t224326 = i_87351; ({ const double t224325 = ({ double t224324 = (num(element(x_87350, i_87351)) * std::sqrt(w_87352)); (t224324 + (num(element(x_87350, ((n3_87345 - h4_87346) + i_87351))) * std::sqrt((1.0 - w_87352)))); }); put(x_87350, Value(t224326), Value(t224325)); t224325; }); });
}
} }
}
} }
Value s2_87348 = ({ const Value t224327 = c2_87322; invoke(t224327, NM(3399), SITE(142800), nullptr, uint32_t(0)); });
(void)({ const Value t224328 = b_87347; set(s2_87348, NM(1626), t224328, SITE(142801)); t224328; });
(void)({ const bool t224329 = true; set(s2_87348, NM(905), Value(t224329), SITE(142802)); t224329; });
(void)({ const double t224330 = (sec6_87343 - 0.4); set(s2_87348, NM(3409), Value(t224330), SITE(142803)); t224330; });
(void)({ const Value t224331 = s2_87348; invoke(t224331, NM(900), SITE(142804), nullptr, uint32_t(0)); });
return s2_87348;
}
// function 135814
Value w15523(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* who4_87565 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c2_87574 = c[0]; 
return Value(!truthy(element(({ Value t224987 = get(self, NM(141), SITE(143409)); element(t224987, who4_87565->v); }), c2_87574)));
}
// function 135814
Value w15525(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value q2_87575 = c.fn->held_()[0];  Value c2_87576 = c[0]; 
return element(element(get(self, NM(141), SITE(143411)), q2_87575), c2_87576);
}
// function 135856
Value w15538(const Call& c) { (void)c;     Value c2_87608 = c[0]; 
return listed({TX(1475), c2_87608});
}
// hush 135872
Value w15543(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t225093 = get(self, NM(155), SITE(143506)); ({ const Value t225094[] = {TX(13619)}; invoke(t225093, NM(2174), SITE(143507), t225094, uint32_t(1)); }); });
(void)({ const double t225095 = 0.0; set(self, NM(903), Value(t225095), SITE(143508)); t225095; });
return undefined;
}
// plan 136222
Value w15579(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_87750 = c[0]; Value h4_87751 = c[1]; 
Value A3_87752 = ({ Value t225467 = G.ART_1119; element(t225467, get(self, NM(78), SITE(143953))); }); Value v_87753 = get(self, NM(141), SITE(143954)); Value len_87754 = lengthOf(A3_87752, SITE(143955)); double k_87755 = ({ double t225470 = (num(w_87750) / num(({ Value t225468 = add(len_87754, Value(G.LEFT2_4048)); add(t225468, Value(G.RIGHT2_4049)); }))); double t225471 = ({ double t225469 = (num(h4_87751) * 0.43); (t225469 / num(get(A3_87752, NM(338), SITE(143956)))); }); Jmin(Jmin(t225470, t225471), (num(h4_87751) * 0.3)); }); double g_87756 = Jround((num(h4_87751) - num(({ const Value t225472[] = {Value((0.96 * k_87755)), Value((num(h4_87751) * 0.15)), Value((num(h4_87751) * 0.27))}; call(G.clamp22_4044, undefined, t225472, uint32_t(3)); })))); double rest5_87757 = (num(w_87750) - (k_87755 * num(({ Value t225473 = add(len_87754, Value(G.LEFT2_4048)); add(t225473, Value(G.RIGHT2_4049)); }))));
(void)({ const double t225474 = k_87755; set(v_87753, NM(107), Value(t225474), SITE(143957)); t225474; });
(void)({ const double t225475 = g_87756; set(v_87753, NM(33), Value(t225475), SITE(143958)); t225475; });
(void)({ const Value t225476 = w_87750; set(v_87753, NM(32), t225476, SITE(143959)); t225476; });
(void)({ const Value t225477 = h4_87751; set(v_87753, NM(155), t225477, SITE(143960)); t225477; });
(void)({ const double t225479 = ({ double t225478 = ((G.LEFT2_4048 * k_87755) + (rest5_87757 * 0.47)); (t225478 - (num(get(A3_87752, NM(509), SITE(143961))) * k_87755)); }); set(self, NM(1027), Value(t225479), SITE(143962)); t225479; });
(void)({ const double t225480 = (rest5_87757 / k_87755); set(self, NM(3517), Value(t225480), SITE(143963)); t225480; });
(void)({ const double t225481 = (g_87756 - (0.3 * k_87755)); set(self, NM(508), Value(t225481), SITE(143964)); t225481; });
(void)({ const double t225482 = (g_87756 - (0.2 * k_87755)); set(self, NM(799), Value(t225482), SITE(143965)); t225482; });
Value sw_87758 = ({ const Value t225483[] = {Value((num(w_87750) * 0.42)), Value(130.0), Value(290.0)}; call(G.clamp22_4044, undefined, t225483, uint32_t(3)); });
double y02_87759 = Jmax(15.0, (num(h4_87751) * 0.1)); Value sh2_87760 = ({ const Value t225484[] = {Value((((g_87756 - (num(get(A3_87752, NM(338), SITE(143966))) * k_87755)) - 7.0) - y02_87759)), Value(38.0), Value((num(sw_87758) * 0.46))}; call(G.clamp22_4044, undefined, t225484, uint32_t(3)); });
Value E2_87761 = ({ Value t225486; t225486 = ({ const Value t225487 = get(A3_87752, NM(1018), SITE(143967)); if (t225487.none()) goto L225485; element(t225487, 0.0); }); L225485: t225486; }); double hose2_87762 = (truthy(({ const Value t225494 = ({ const Value t225492 = ({ const Value t225491 = E2_87761; !truthy(t225491) ? t225491 : Value(!equal(get(get(self, NM(2108), SITE(143972)), NM(9), SITE(143973)), TX(7982))); }); !truthy(t225492) ? t225492 : Value(less(get(E2_87761, NM(33), SITE(143974)), Value(1.6), 2)); }); !truthy(t225494) ? t225494 : Value(({ Value t225493 = get(E2_87761, NM(0), SITE(143975)); less(t225493, add(get(A3_87752, NM(509), SITE(143976)), Value(0.5)), 2); })); })) ? (num(({ const Value t225488 = get(self, NM(141), SITE(143968)); ({ const Value t225489[] = {Value(({ Value t225490 = get(E2_87761, NM(0), SITE(143969)); Jmin(num(t225490), num(get(A3_87752, NM(509), SITE(143970)))); }))}; invoke(t225488, NM(76), SITE(143971), t225489, uint32_t(1)); }); })) - (0.7 * k_87755)) : 0.0);
if (truthy(hose2_87762)) {
(void)(sw_87758 = ({ const Value t225495[] = {Value((num(add(({ const Value t225496 = get(self, NM(141), SITE(143977)); ({ const Value t225497[] = {get(A3_87752, NM(507), SITE(143978))}; invoke(t225496, NM(76), SITE(143979), t225497, uint32_t(1)); }); }), Value((1.95 * k_87755)))) - hose2_87762)), Value(Jmin(130.0, num(sw_87758))), sw_87758}; call(G.clamp22_4044, undefined, t225495, uint32_t(3)); }));
}
(void)({ const Value t225503 = listed({({ const Value t225498[] = {Value(Jmax(({ Value t225502 = ({ const Value t225499 = get(self, NM(141), SITE(143980)); ({ const Value t225500[] = {Value((num(({ Value t225501 = get(A3_87752, NM(509), SITE(143981)); add(t225501, get(A3_87752, NM(507), SITE(143982))); })) / 2.0))}; invoke(t225499, NM(76), SITE(143983), t225500, uint32_t(1)); }); }); (num(t225502) - (num(sw_87758) / 2.0)); }), hose2_87762)), Value(8.0), Value(((num(w_87750) - num(sw_87758)) - 8.0))}; call(G.clamp22_4044, undefined, t225498, uint32_t(3)); }), Value(y02_87759), sw_87758, sh2_87760}); set(self, NM(310), t225503, SITE(143984)); t225503; });
return undefined;
}
// function 137075
Value w15619(const Call& c) { (void)c;     Value h4_88113 = c[0]; 
return ({ const Value t226601 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t226602[] = {Value(function(w15620, "", 1, {h4_88113}, 2))}; invoke(t226601, NM(41), SITE(144791), t226602, uint32_t(1)); }); });
}
// function 137802
Value w15679(const Call& c) { (void)c;     Value l_88500 = c[0]; 
return get(l_88500, NM(18), SITE(145763));
}
// go4 138097
Value f15718(Value a2_88562, Value b_88563, double T4_88564, Value dt_88554) { 
double d_88565 = (num(b_88563) - num(a2_88562));
return ((std::fabs(d_88565) < 0.001) ? b_88563 : add(a2_88562, Value((d_88565 * (1.0 - std::exp(((-num(dt_88554)) / T4_88564)))))));
}
// word_ 138283
Value w15735(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_88647 = c[0]; 
Value f3_88648 = get(self, NM(414), SITE(146569)); Value d_88649 = Value(function(w15736, "d", 1, {}, 2)); bool full_88650 = ({ Value t228269 = get(t_88647, NM(2243), SITE(146570)); less(t228269, Value((num(({ const Value t228268 = get(self, NM(3283), SITE(146571)); invoke(t228268, NM(1938), SITE(146572), nullptr, uint32_t(0)); })) - 0.3)), 1); });
Value n3_88651 = add(({ const Value t228270 = get(f3_88648, NM(850), SITE(146573)); !t228270.none() ? t228270 : Value(0.0); }), Value(1.0));
Value self2_88653 = ({ const bool t228274 = !!truthy(({ Value t228272; t228272 = ({ const Value t228273 = get(self, NM(3544), SITE(146574)); if (t228273.none()) goto L228271; get(t228273, NM(1657), SITE(146575)); }); L228271: t228272; })); !t228274 ? Value(t228274) : get(get(self, NM(850), SITE(146576)), NM(404), SITE(146577)); }); bool quiet3_88654 = equal(({ Value t228276; t228276 = ({ const Value t228278 = get(({ const Value t228277 = get(self, NM(3283), SITE(146578)); invoke(t228277, NM(3540), SITE(146579), nullptr, uint32_t(0)); }), NM(2184), SITE(146580)); if (t228278.none()) goto L228275; get(t228278, NM(831), SITE(146581)); }); L228275: t228276; }), Value(2.0));
if (truthy(({ const Value t228282 = ({ const Value t228281 = ({ const Value t228280 = ({ const Value t228279 = self2_88653; !truthy(t228279) ? t228279 : Value(!equal(get(f3_88648, NM(494), SITE(146582)), TX(18))); }); !truthy(t228280) ? t228280 : Value(!equal(get(f3_88648, NM(494), SITE(146583)), TX(638))); }); !truthy(t228281) ? t228281 : Value(!equal(get(f3_88648, NM(494), SITE(146584)), TX(639))); }); !truthy(t228282) ? t228282 : Value((std::fabs(num(get(t_88647, NM(1739), SITE(146585)))) > 0.5)); }))) {
return (quiet3_88654 ? null : listed({(less(get(({ const Value t228283 = get(self, NM(3283), SITE(146586)); invoke(t228283, NM(3540), SITE(146587), nullptr, uint32_t(0)); }), NM(1751), SITE(146588)), Value(0.05), 1) ? TX(13715) : TX(13716)), TX(2606)}));
}
{
Value w_88661 = ({ const Value t228288 = ({ const bool t228284 = !truthy(get(self, NM(892), SITE(146589))); !t228284 ? Value(t228284) : get(self, NM(90), SITE(146590)); }); !truthy(t228288) ? t228288 : ({ const Value t228286 = get(get(({ const Value t228285[] = {get(self, NM(90), SITE(146591))}; call(G.liveOf_1422, undefined, t228285, uint32_t(1)); }), NM(555), SITE(146592)), NM(522), SITE(146593)); ({ const Value t228287[] = {d_88649, (truthy(get(self, NM(2236), SITE(146595))) ? (truthy(get(self, NM(2263), SITE(146594))) ? TX(35) : TX(32)) : TX(26))}; invoke(t228286, NM(1476), SITE(146596), t228287, uint32_t(2)); }); }); });
if (truthy(w_88661)) {
return w_88661;
}
}
bool rest5_88655 = equal(({ Value t228290; t228290 = ({ const Value t228291 = get(f3_88648, NM(496), SITE(146597)); if (t228291.none()) goto L228289; get(t228291, NM(9), SITE(146598)); }); L228289: t228290; }), TX(18)); Value key7_88656 = ({ const Value t228296 = ({ Value t228293; t228293 = ({ const Value t228294 = get(self, NM(3283), SITE(146599)); const Value t228295 = get(t228294, NM(167), SITE(146600)); if (t228295.none()) goto L228292; call(t228295, t228294, nullptr, uint32_t(0)); }); L228292: t228293; }); truthy(t228296) ? t228296 : TX(4587); }); bool low__88657 = less(get(t_88647, NM(2249), SITE(146601)), Value(30.0), 0);
if (truthy(get(self, NM(892), SITE(146602)))) {
return (equal(get(get(self, NM(892), SITE(146605)), NM(9), SITE(146606)), TX(1146)) ? listed({TX(13717), TX(26)}) : (truthy(get(get(self, NM(892), SITE(146603)), NM(928), SITE(146604))) ? listed({TX(13718), TX(26)}) : listed({glue({TX(13719), key7_88656, TX(13720)}), TX(2606)})));
}
if ((rest5_88655 && !equal(get(f3_88648, NM(494), SITE(146607)), TX(189)))) {
{
if (equal(get(f3_88648, NM(494), SITE(146608)), TX(18))) {
return listed({glue({key7_88656, TX(13721), key7_88656, TX(13722)}), TX(2606)});
}
if (equal(get(f3_88648, NM(494), SITE(146609)), TX(3))) {
return ((less(get(f3_88648, NM(3526), SITE(146614)), Value((-3.0)), 0) && less(get(t_88647, NM(1739), SITE(146615)), Value(12.0), 1)) ? null : (less(get(f3_88648, NM(3526), SITE(146613)), Value(3.0), 1) ? listed({glue({TX(13723), f15737(get(f3_88648, NM(3526), SITE(146610)))}), TX(2606)}) : (less(get(f3_88648, NM(3526), SITE(146612)), Value((-3.0)), 0) ? listed({glue({TX(13724), f15737(get(f3_88648, NM(3526), SITE(146611))), TX(13725)}), TX(4563)}) : listed({TX(13726), TX(2606)}))));
}
if (equal(get(f3_88648, NM(494), SITE(146616)), TX(2568))) {
return listed({TX(13703), TX(2606)});
}
if (equal(get(f3_88648, NM(494), SITE(146617)), TX(13451))) {
return listed({TX(13727), TX(4563)});
}
if (truthy(({ const Value t228297 = get(get(self, NM(850), SITE(146618)), NM(404), SITE(146619)); truthy(t228297) ? t228297 : Value(less(get(f3_88648, NM(3526), SITE(146620)), Value(0.0), 0)); }))) {
return null;
}
if (truthy(get(get(self, NM(850), SITE(146621)), NM(335), SITE(146622)))) {
return null;
}
if ((((less(get(t_88647, NM(2243), SITE(146623)), Value(0.0), 1) && !low__88657) && !truthy(({ Value t228299; t228299 = ({ const Value t228300 = get(get(self, NM(90), SITE(146624)), NM(1362), SITE(146625)); if (t228300.none()) goto L228298; ({ const Value t228301[] = {get(self, NM(1680), SITE(146626)), d_88649}; invoke(t228300, NM(1476), SITE(146627), t228301, uint32_t(2)); }); }); L228298: t228299; }))) && (equal(get(f3_88648, NM(494), SITE(146628)), TX(191)) || equal(get(f3_88648, NM(494), SITE(146629)), TX(192))))) {
return listed({glue({TX(13728), f15736(get(f3_88648, NM(3526), SITE(146630))), TX(2582), (equal(key7_88656, TX(4587)) ? TX(13729) : key7_88656), TX(13730)}), TX(26)});
}
}
}
if ((rest5_88655 && !equal(get(f3_88648, NM(494), SITE(146631)), TX(189)))) {
{
if (less(get(t_88647, NM(2243), SITE(146632)), Value(0.0), 2)) {
return (less(get(t_88647, NM(1739), SITE(146633)), Value(2.0), 0) ? listed({TX(13731), TX(2574)}) : listed({TX(13732), TX(2574)}));
}
Value h4_88662 = ({ Value t228303; t228303 = ({ const Value t228304 = get(get(self, NM(90), SITE(146634)), NM(1362), SITE(146635)); if (t228304.none()) goto L228302; ({ const Value t228305[] = {get(self, NM(1680), SITE(146636)), d_88649}; invoke(t228304, NM(1476), SITE(146637), t228305, uint32_t(2)); }); }); L228302: t228303; });
if (truthy(h4_88662)) {
return h4_88662;
}
if (low__88657) {
{
Value n4_88663 = ({ const Value t228306 = get(self, NM(90), SITE(146638)); ({ const Value t228307[] = {get(self, NM(1680), SITE(146639)), TX(17)}; invoke(t228306, NM(371), SITE(146640), t228307, uint32_t(2)); }); });
return (truthy(n4_88663) ? listed({glue({TX(13733), f15736(Value(({ Value t228308 = get(n4_88663, NM(81), SITE(146641)); (num(t228308) - num(get(self, NM(1680), SITE(146642)))); })))}), TX(4563)}) : null);
}
}
return null;
}
}
if (truthy(({ const Value t228310 = ({ const Value t228309 = get(get(self, NM(850), SITE(146643)), NM(335), SITE(146644)); !truthy(t228309) ? t228309 : Value(!truthy(get(get(self, NM(850), SITE(146645)), NM(404), SITE(146646)))); }); !truthy(t228310) ? t228310 : Value((equal(get(f3_88648, NM(494), SITE(146647)), TX(191)) || equal(get(f3_88648, NM(494), SITE(146648)), TX(192)))); }))) {
return null;
}
if (equal(get(f3_88648, NM(494), SITE(146649)), TX(637))) {
return listed({TX(13734), TX(2606)});
}
if (truthy(({ const Value t228316 = ({ const bool t228311 = equal(get(f3_88648, NM(494), SITE(146650)), TX(3)); !t228311 ? Value(t228311) : get(get(self, NM(850), SITE(146651)), NM(404), SITE(146652)); }); !truthy(t228316) ? t228316 : ({ Value t228313; t228313 = ({ const Value t228315 = get(({ const Value t228314 = get(self, NM(3283), SITE(146653)); invoke(t228314, NM(3540), SITE(146654), nullptr, uint32_t(0)); }), NM(2184), SITE(146655)); if (t228315.none()) goto L228312; get(t228315, NM(850), SITE(146656)); }); L228312: t228313; }); }))) {
return (less(get(f3_88648, NM(3526), SITE(146660)), Value(1.5), 1) ? listed({glue({TX(13735), n3_88651, TX(3203), f15737(get(f3_88648, NM(3526), SITE(146657)))}), TX(2606)}) : (less(get(f3_88648, NM(3526), SITE(146659)), Value((-1.5)), 0) ? listed({glue({TX(13724), f15737(get(f3_88648, NM(3526), SITE(146658))), TX(13736), n3_88651}), TX(4563)}) : listed({glue({TX(13737), n3_88651}), TX(2606)})));
}
if (equal(get(f3_88648, NM(494), SITE(146661)), TX(2568))) {
return listed({(truthy(({ Value t228318; t228318 = ({ const Value t228320 = get(({ const Value t228319 = get(self, NM(3283), SITE(146662)); invoke(t228319, NM(3540), SITE(146663), nullptr, uint32_t(0)); }), NM(2184), SITE(146664)); if (t228320.none()) goto L228317; get(t228320, NM(850), SITE(146665)); }); L228317: t228318; })) ? TX(13704) : TX(13738)), TX(2606)});
}
if (equal(get(f3_88648, NM(494), SITE(146666)), TX(639))) {
return listed({TX(13739), TX(2606)});
}
if ((equal(get(f3_88648, NM(494), SITE(146667)), TX(638)) && !less(get(self, NM(1970), SITE(146668)), Value(1.0), 3))) {
return listed({TX(4665), TX(2606)});
}
if (equal(get(f3_88648, NM(494), SITE(146669)), TX(13451))) {
return listed({TX(13727), TX(4563)});
}
if (less(get(t_88647, NM(2243), SITE(146670)), Value(0.0), 2)) {
return (less(get(t_88647, NM(1739), SITE(146671)), Value(2.0), 0) ? listed({TX(13731), TX(2574)}) : listed({TX(13732), TX(2574)}));
}
{
Value h4_88664 = ({ Value t228322; t228322 = ({ const Value t228323 = get(get(self, NM(90), SITE(146672)), NM(1362), SITE(146673)); if (t228323.none()) goto L228321; ({ const Value t228324[] = {get(self, NM(1680), SITE(146674)), d_88649}; invoke(t228323, NM(1476), SITE(146675), t228324, uint32_t(2)); }); }); L228321: t228322; });
if (truthy(h4_88664)) {
return h4_88664;
}
Value l_88665 = ({ Value t228326; t228326 = ({ const Value t228327 = get(get(self, NM(90), SITE(146676)), NM(62), SITE(146677)); const Value t228328 = get(t228327, NM(3554), SITE(146678)); if (t228328.none()) goto L228325; ({ const Value t228329[] = {get(self, NM(90), SITE(146679)), get(self, NM(1680), SITE(146680))}; call(t228328, t228327, t228329, uint32_t(2)); }); }); L228325: t228326; });
if (truthy(l_88665)) {
return listed({l_88665, TX(26)});
}
}
if (less(get(self, NM(1970), SITE(146681)), Value(0.0), 1)) {
return (full_88650 ? listed({TX(13739), TX(2606)}) : listed({glue({({ const Value t228330 = G.U_107; ({ const Value t228331[] = {TX(4683), get(self, NM(1970), SITE(146682))}; invoke(t228330, NM(81), SITE(146683), t228331, uint32_t(2)); }); }), TX(13740)}), TX(2606)}));
}
if (full_88650) {
return null;
}
bool low9_88658 = less(get(t_88647, NM(2249), SITE(146684)), Value(30.0), 0);
if (truthy(({ const Value t228336 = ({ Value t228333; t228333 = ({ const Value t228335 = get(({ const Value t228334 = get(self, NM(3283), SITE(146685)); invoke(t228334, NM(3540), SITE(146686), nullptr, uint32_t(0)); }), NM(2184), SITE(146687)); if (t228335.none()) goto L228332; get(t228335, NM(850), SITE(146688)); }); L228332: t228333; }); !truthy(t228336) ? t228336 : Value((equal(get(f3_88648, NM(494), SITE(146689)), TX(191)) || equal(get(f3_88648, NM(494), SITE(146690)), TX(192)))); }))) {
return listed({glue({TX(13741), f15736(get(f3_88648, NM(3526), SITE(146691))), TX(13742), (truthy(get(self, NM(2236), SITE(146693))) ? glue({TX(13743), (truthy(get(self, NM(2263), SITE(146692))) ? TX(35) : TX(32))}) : TX(26)), TX(13744)}), (low9_88658 ? TX(4563) : TX(26))});
}
if (((equal(get(f3_88648, NM(494), SITE(146694)), TX(191)) || equal(get(f3_88648, NM(494), SITE(146695)), TX(3))) || equal(get(f3_88648, NM(494), SITE(146696)), TX(190)))) {
return (truthy(get(get(self, NM(850), SITE(146701)), NM(404), SITE(146702))) ? listed({TX(13745), TX(2606)}) : (equal(get(f3_88648, NM(494), SITE(146700)), TX(191)) ? listed({glue({TX(13741), f15736(get(f3_88648, NM(3526), SITE(146697))), TX(13742), (truthy(get(self, NM(2236), SITE(146699))) ? glue({TX(13743), (truthy(get(self, NM(2263), SITE(146698))) ? TX(35) : TX(32))}) : TX(26)), TX(13744)}), (low9_88658 ? TX(4563) : TX(26))}) : null));
}
if (equal(get(f3_88648, NM(494), SITE(146703)), TX(192))) {
return listed({glue({TX(13741), f15736(get(f3_88648, NM(3526), SITE(146704))), TX(13742), (truthy(get(self, NM(2236), SITE(146706))) ? glue({TX(13743), (truthy(get(self, NM(2263), SITE(146705))) ? TX(35) : TX(32))}) : TX(26)), TX(13744)}), (low9_88658 ? TX(4563) : TX(26))});
}
if (low9_88658) {
{
Value n4_88666 = ({ const Value t228337 = get(self, NM(90), SITE(146707)); ({ const Value t228338[] = {get(self, NM(1680), SITE(146708)), TX(17)}; invoke(t228337, NM(371), SITE(146709), t228338, uint32_t(2)); }); });
return (truthy(n4_88666) ? listed({glue({TX(13733), f15736(Value(({ Value t228339 = get(n4_88666, NM(81), SITE(146710)); (num(t228339) - num(get(self, NM(1680), SITE(146711)))); })))}), TX(4563)}) : null);
}
}
return null;
}
// hit 139540
Value w15836(const Call& c) { (void)c;     Value s2_88950 = c[0]; Value p_88951 = c[1]; 
return Value(less(Value(f4367(s2_88950)), p_88951, 0));
}
// function 140000
Value w15935(const Call& c) { (void)c;     Value q2_89142 = c[0]; 
return get(q2_89142, NM(500), SITE(147824));
}
// function 141148
Value w16113(const Call& c) { (void)c;     Value x_89464 = c[0]; 
return Value(!truthy(get(x_89464, NM(1784), SITE(148690))));
}
// function 142464
Value w16289(const Call& c) { (void)c;   const Value c2_89819 = c.fn->held_()[0]; const Value now3_89820 = c.fn->held_()[1]; const Value s2_89817 = c.fn->held_()[2];  Value p_89828 = c[0]; 
return ({ Value t231979 = get(p_89828, NM(99), SITE(150053)); f16286(t231979, get(p_89828, NM(86), SITE(150054)), c2_89819, now3_89820, s2_89817); });
}
// things 144067
Value w16541(const Call& c) { Globals& G = *now_; (void)c;      
return G.things16_4474;
}
// soles 144118
Value w16553(const Call& c) { (void)c;     Value x_90388 = c[0]; Value t_90389 = c[1]; Value t233462 = c[2]; if (t233462.undef()) t233462 = Value(0.0); Value pull2_90390 = t233462; 
return Value(function(w16554, "", 1, {x_90388, pull2_90390}, 2));
}
// function 144836
Value w16612(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_90568 = c.fn->held_()[0];  Value p_90569 = c[0]; 
return ({ const Value t234010[] = {p_90569, get(c2_90568, NM(93), SITE(152061)), get(c2_90568, NM(81), SITE(152062))}; call(G.stove_4447, undefined, t234010, uint32_t(3)); });
}
// act 145268
Value w16721(const Call& c) { Globals& G = *now_; (void)c;      
return G.act4_6059;
}
// function 146494
Value w16864(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91096 = c[0]; 
double u_91097 = Jmod((num(get(c2_91096, NM(93), SITE(153145))) * 0.13), 1.0); Value a2_91098 = ({ const Value t235429[] = {Value((num(get(get(c2_91096, NM(601), SITE(153146)), NM(37), SITE(153147))) - 0.1)), add(get(get(c2_91096, NM(601), SITE(153148)), NM(37), SITE(153149)), Value(0.9)), Value(((u_91097 < 0.7) ? (u_91097 / 0.7) : 1.0))}; call(G.mix23_4512, undefined, t235429, uint32_t(3)); });
if ((!equal(get(get(c2_91096, NM(81), SITE(153150)), NM(1309), SITE(153151)), TX(3770)) && !equal(get(get(c2_91096, NM(81), SITE(153152)), NM(1309), SITE(153153)), TX(3773)))) {
return undefined;
}
(void)({ const Value t235430 = get(c2_91096, NM(571), SITE(153154)); ({ const Value t235431[] = {({ const Value t235432 = c2_91096; ({ const Value t235433[] = {a2_91098}; invoke(t235432, NM(76), SITE(153155), t235433, uint32_t(1)); }); }), Value(({ Value t235435 = get(get(c2_91096, NM(2067), SITE(153156)), NM(33), SITE(153157)); (num(t235435) - ({ double t235434 = (0.03 + ((0.06 * std::fabs(std::sin((num(get(c2_91096, NM(93), SITE(153158))) * 2.0)))) * ((u_91097 < 0.7) ? 1.0 : 0.0))); (t235434 * num(get(get(c2_91096, NM(2067), SITE(153159)), NM(107), SITE(153160)))); })); })), Value(function(w16865, "", 1, {c2_91096, Value(u_91097)}, 2))}; invoke(t235430, NM(6), SITE(153161), t235431, uint32_t(3)); }); });
return undefined;
}
// function 146685
Value w16890(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91170 = c[0]; 
const Value t235630 = c2_91170; needObject(t235630); Value P14_91171 = get(t235630, NM(601), SITE(153314)); Value w_91172 = ({ const Value t235631[] = {TX(2701), get(P14_91171, NM(420), SITE(153315)), made(SHAPE(801), {made(SHAPE(455), {Value(1.0)})})}; construct(G.Way2_4405, t235631, uint32_t(3)); }); double x_91173 = (num(get(P14_91171, NM(1554), SITE(153316))) - 0.62);
(void)({ const Value t235636 = ({ const Value t235634 = ({ const Value t235632 = w_91172; ({ const Value t235633[] = {TX(48), Value(3.0)}; invoke(t235632, NM(890), SITE(153317), t235633, uint32_t(2)); }); }); ({ const Value t235635[] = {Value(x_91173), Value(1.3)}; invoke(t235634, NM(886), SITE(153318), t235635, uint32_t(2)); }); }); ({ const Value t235637[] = {Value(1.0)}; invoke(t235636, NM(613), SITE(153319), t235637, uint32_t(1)); }); });
Value t0_91174 = get(w_91172, NM(93), SITE(153320));
(void)({ const Value t235646 = ({ const Value t235644 = ({ const Value t235642 = ({ const Value t235640 = ({ const Value t235638 = w_91172; ({ const Value t235639[] = {TX(1128), Value(2.4)}; invoke(t235638, NM(890), SITE(153321), t235639, uint32_t(2)); }); }); ({ const Value t235641[] = {TX(743), Value(1.8)}; invoke(t235640, NM(890), SITE(153322), t235641, uint32_t(2)); }); }); ({ const Value t235643[] = {TX(452), Value(1.2)}; invoke(t235642, NM(890), SITE(153323), t235643, uint32_t(2)); }); }); ({ const Value t235645[] = {get(P14_91171, NM(420), SITE(153324)), Value(1.1)}; invoke(t235644, NM(886), SITE(153325), t235645, uint32_t(2)); }); }); invoke(t235646, NM(82), SITE(153326), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_91172, NM(93), SITE(153327)), Value(array()), listed({listed({Value(0.0), TX(3896), Value(0.0), Value(0.85), add(t0_91174, Value(0.4))}), listed({add(t0_91174, Value(0.4)), TX(965), Value((-3.0)), Value(0.85)})}), Value(function(w16891, "at", 1, {w_91172, t0_91174}, 2))});
}
// function 147100
Value w16969(const Call& c) { (void)c;     Value p2_91352 = c[0]; 
return ({ const Value t236237 = p2_91352; ({ const Value t236238[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.03), Value(0.0)}), listed({Value(0.012), Value(0.02)})}), TX(4167), Value(0.0)}; invoke(t236237, NM(571), SITE(153686), t236238, uint32_t(3)); }); });
}
// function 147308
Value w17000(const Call& c) { (void)c;     Value q2_91483 = c[0]; 
return ({ const Value t236584 = ({ const Value t236582 = ({ Arr* t236579 = array(1); spread(t236579, ({ const Value t236580 = Value(toStr(q2_91483)); ({ const Value t236581[] = {regex(TX(4270), "g")}; invoke(t236580, NM(2138), SITE(153885), t236581, uint32_t(1)); }); })); Value{t236579}; }); ({ const Value t236583[] = {Value(function(w17001, "", 1, {}, 2))}; invoke(t236582, NM(41), SITE(153886), t236583, uint32_t(1)); }); }); ({ const Value t236585[] = {Value(function(w17002, "", 1, {}, 2))}; invoke(t236584, NM(4), SITE(153887), t236585, uint32_t(1)); }); });
}
// arch2 148252
Value w17075(const Call& c) { Globals& G = *now_; (void)c;     Value G14_91667 = c[0]; 
Value d_91668 = ({ const Value t236888[] = {G14_91667}; call(G.side6_4629, undefined, t236888, uint32_t(1)); }); double post2_91669 = (truthy(get(G14_91667, NM(525), SITE(154078))) ? ({ double t236889 = (num(get(G14_91667, NM(1805), SITE(154074))) - 1.32); Jmin(t236889, (num(get(G14_91667, NM(509), SITE(154075))) - 0.14)); }) : ({ Value t236890 = add(get(G14_91667, NM(1805), SITE(154076)), Value(1.32)); Jmax(num(t236890), num(add(get(G14_91667, NM(507), SITE(154077)), Value(0.14)))); })); double out7_91670 = std::fabs((post2_91669 - num(get(G14_91667, NM(1805), SITE(154079)))));
return made(SHAPE(2378), {d_91668, Value(post2_91669), Value(out7_91670)});
}
// function 149056
Value w17175(const Call& c) { Globals& G = *now_; (void)c;     Value p3_91931 = c[0]; 
return ({ const Value t237450[] = {p3_91931, Value(0.17), TX(3466)}; call(G.spanner_3742, undefined, t237450, uint32_t(3)); });
}
// function 149189
Value w17221(const Call& c) { (void)c;      
return Value(1.0);
}
// quiet2 149516
Value w17258(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t238027[] = {G.soon_4672}; call(global(NM(1219), SITE(155013)), undefined, t238027, uint32_t(1)); });
(void)(G.until_4671 = Value(0.0));
(void)({ const Value t238028 = G.voice2_4670; invoke(t238028, NM(912), SITE(155014), nullptr, uint32_t(0)); });
return undefined;
}
// h 150170
Value w17342(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t238933 = ({ const Value t238932 = ({ Value t238927; t238927 = ({ const Value t238928 = get(self, NM(81), SITE(155897)); if (t238928.none()) goto L238926; get(t238928, NM(155), SITE(155898)); }); L238926: t238927; }); truthy(t238932) ? t238932 : ({ Value t238930; t238930 = ({ const Value t238931 = get(self, NM(148), SITE(155899)); if (t238931.none()) goto L238929; element(t238931, 1.0); }); L238929: t238930; }); }); truthy(t238933) ? t238933 : Value(0.0); });
}
// function 150633
Value w17434(const Call& c) { (void)c;   const Value room7_92636 = c.fn->held_()[0];  Value b_92637 = c[0]; 
return ({ const Value t239880 = b_92637; ({ const Value t239881[] = {TX(4452), Value(equal(get(get(b_92637, NM(2224), SITE(156848)), NM(392), SITE(156849)), room7_92636))}; invoke(t239880, NM(2217), SITE(156850), t239881, uint32_t(2)); }); });
}
// carton 150835
Value w17468(const Call& c) { (void)c;     Value p_92733 = c[0]; Value x_92734 = c[1]; Value y_92735 = c[2]; Value w_92736 = c[3]; Value h4_92737 = c[4]; Value s2_92738 = c[5]; 
return ({ const Value t240129 = p_92733; ({ const Value t240130[] = {x_92734, y_92735, Value(function(w17469, "", 1, {w_92736, h4_92737, s2_92738}, 2))}; invoke(t240129, NM(404), SITE(157097), t240130, uint32_t(3)); }); });
}
// function 150965
Value w17501(const Call& c) { Globals& G = *now_; (void)c;     Value p3_92818 = c[0]; 
return ({ const Value t240257 = p3_92818; ({ const Value t240258[] = {Value((-0.08)), Value(0.0), Value(0.16), Value(0.07), G.cash2_4720, G.INK15_4707, Value(0.005)}; invoke(t240257, NM(97), SITE(157194), t240258, uint32_t(7)); }); });
}
// planks2 151493
Value w17581(const Call& c) { (void)c;     Value p_92991 = c[0]; Value a2_92992 = c[1]; Value b_92993 = c[2]; Value w_92994 = c[3]; Value h4_92995 = c[4]; Value step3_92996 = c[5]; Value col_92997 = c[6]; Value R3_92998 = c[7]; Value t240720 = c[8]; if (t240720.undef()) t240720 = Value(0.22); Value dark4_92999 = t240720; 
(void)({ const Value t240721 = p_92991; ({ const Value t240722[] = {a2_92992, b_92993, w_92994, h4_92995, col_92997, Value(0.0)}; invoke(t240721, NM(97), SITE(157557), t240722, uint32_t(6)); }); });
{ Value q2_93000 = a2_92992;
for (; ({ Value t240724 = q2_93000; less(t240724, Value((num(add(a2_92992, w_92994)) - 0.01)), 0); }); (void)(q2_93000 = add(q2_93000, step3_92996))) {
{
double e_93001 = Jmin(num(step3_92996), ({ Value t240725 = add(a2_92992, w_92994); (num(t240725) - num(q2_93000)); }));
(void)({ const Value t240726 = p_92991; ({ const Value t240727[] = {q2_93000, b_92993, Value(e_93001), h4_92995, glue({TX(15197), ({ const Value t240728 = Value((num(call(R3_92998, undefined, nullptr, uint32_t(0))) * num(dark4_92999))); ({ const Value t240729[] = {Value(3.0)}; invoke(t240728, NM(145), SITE(157558), t240729, uint32_t(1)); }); }), TX(74)}), Value(0.0)}; invoke(t240726, NM(97), SITE(157559), t240727, uint32_t(6)); }); });
(void)({ const Value t240730 = p_92991; ({ const Value t240731[] = {listed({listed({q2_93000, b_92993}), listed({q2_93000, add(b_92993, h4_92995)})}), TX(15198), Value(0.014)}; invoke(t240730, NM(156), SITE(157560), t240731, uint32_t(3)); }); });
if (less(call(R3_92998, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) {
(void)({ const Value t240732 = p_92991; ({ const Value t240733[] = {listed({listed({add(q2_93000, Value((e_93001 * 0.5))), add(b_92993, Value((num(h4_92995) * num(call(R3_92998, undefined, nullptr, uint32_t(0))))))}), listed({({ Value t240734 = q2_93000; add(t240734, Value((e_93001 * (0.45 + (0.1 * num(call(R3_92998, undefined, nullptr, uint32_t(0)))))))); }), add(b_92993, Value((num(h4_92995) * num(call(R3_92998, undefined, nullptr, uint32_t(0))))))})}), TX(15199), Value(0.01)}; invoke(t240732, NM(156), SITE(157561), t240733, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// sleep 152357
Value w17693(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(171), SITE(158294)))) {
return Value(false);
}
(void)({ const Value t241976 = self; invoke(t241976, NM(1971), SITE(158295), nullptr, uint32_t(0)); });
(void)({ const Value t241977 = null; set(self, NM(171), t241977, SITE(158296)); t241977; });
(void)({ const Value t241978 = self; ({ const Value t241979[] = {TX(15384)}; invoke(t241978, NM(1003), SITE(158297), t241979, uint32_t(1)); }); });
(void)({ const bool t241980 = true; set(self, NM(1313), Value(t241980), SITE(158298)); t241980; });
(void)({ const Value t241981 = self; invoke(t241981, NM(1844), SITE(158299), nullptr, uint32_t(0)); });
return Value(true);
}
// function 152747
Value w17723(const Call& c) { (void)c;   const Value q2_93641 = c.fn->held_()[0]; const Value c2_93644 = c.fn->held_()[1];  Value p2_93658 = c[0]; 
return ({ const Value t242640 = q2_93641; ({ const Value t242641[] = {p2_93658, c2_93644}; invoke(t242640, NM(757), SITE(158987), t242641, uint32_t(2)); }); });
}
// function 152982
Value w17752(const Call& c) { Globals& G = *now_; (void)c;     Value p2_93836 = c[0]; 
(void)({ const Value t242977 = p2_93836; ({ const Value t242978[] = {listed({listed({Value(0.026), Value((-0.0045))}), listed({Value(0.074), Value((-0.0045))}), listed({Value(0.079), Value(0.0)}), listed({Value(0.074), Value(0.0045)}), listed({Value(0.026), Value(0.0045)})}), ({ const Value t242979 = p2_93836; ({ const Value t242980[] = {Value(0.0), Value((-0.005)), Value(0.0), Value(0.005), listed({Value(0.0), TX(5291)}), listed({Value(0.5), TX(15474)}), listed({Value(1.0), TX(2401)})}; invoke(t242979, NM(192), SITE(159245), t242980, uint32_t(7)); }); }), Value(1.0), Value(0.001)}; invoke(t242977, NM(571), SITE(159246), t242978, uint32_t(4)); }); });
{ double i_93837 = 0.0;
for (; (i_93837 < 5.0); (i_93837 = (i_93837 + 1.0))) {
(void)({ const Value t242982 = p2_93836; ({ const Value t242983[] = {listed({listed({Value((0.036 + (i_93837 * 0.0075))), Value((-0.0048))}), listed({Value((0.0385 + (i_93837 * 0.0075))), Value(((-0.0018) - (0.0012 * Jmod(i_93837, 2.0))))}), listed({Value((0.041 + (i_93837 * 0.0075))), Value((-0.0048))})}), TX(13046), Value(0.0)}; invoke(t242982, NM(571), SITE(159247), t242983, uint32_t(3)); }); });
} }
(void)({ const Value t242984 = p2_93836; ({ const Value t242985[] = {listed({listed({Value(0.03), Value(0.001)}), listed({Value(0.072), Value(0.001)})}), TX(2465), Value(0.0014)}; invoke(t242984, NM(156), SITE(159248), t242985, uint32_t(3)); }); });
(void)({ const Value t242986 = p2_93836; ({ const Value t242987[] = {TX(15475), TX(197)}; invoke(t242986, NM(755), SITE(159249), t242987, uint32_t(2)); }); });
(void)({ const Value t242988 = p2_93836; ({ const Value t242989[] = {Value(0.002), Value(0.0), Value(0.0042), TX(13046), G.INK18_4814, Value(0.001)}; invoke(t242988, NM(80), SITE(159250), t242989, uint32_t(6)); }); });
(void)({ const Value t242990 = p2_93836; ({ const Value t242991[] = {TX(15476), TX(5480), Value(0.0)}; invoke(t242990, NM(755), SITE(159251), t242991, uint32_t(3)); }); });
(void)({ const Value t242992 = p2_93836; ({ const Value t242993[] = {listed({listed({Value(0.004), Value(0.0125)}), listed({Value(0.02), Value(0.0135)})}), TX(15477), Value(0.0014)}; invoke(t242992, NM(156), SITE(159252), t242993, uint32_t(3)); }); });
return undefined;
}
// constructor 153217
Value w17798(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_93988 = c[0]; Value name_93989 = c[1]; Value heard_93990 = c[2]; 
(void)({ const Value t243227 = app_93988; set(self, NM(3283), t243227, SITE(159353)); t243227; });
(void)({ const Value t243228 = heard_93990; set(self, NM(1784), t243228, SITE(159354)); t243228; });
Value b_93991 = ({ const Value t243231 = ({ const Value t243229 = global(NM(30), SITE(159355)); ({ const Value t243230[] = {TX(13329)}; invoke(t243229, NM(591), SITE(159356), t243230, uint32_t(1)); }); }); set(self, NM(204), t243231, SITE(159357)); t243231; });
(void)({ const Value t243232 = TX(13329); set(b_93991, NM(67), t243232, SITE(159358)); t243232; });
(void)({ const Value t243233 = name_93989; set(b_93991, NM(2209), t243233, SITE(159359)); t243233; });
(void)({ const Value t243234 = TX(15514); set(b_93991, NM(2214), t243234, SITE(159360)); t243234; });
(void)({ const Value t243235 = get(b_93991, NM(3296), SITE(159361)); set(self, NM(99), t243235, SITE(159362)); t243235; });
(void)({ const Value t243238 = ({ const Value t243236 = get(self, NM(99), SITE(159363)); ({ const Value t243237[] = {TX(304)}; invoke(t243236, NM(592), SITE(159364), t243237, uint32_t(1)); }); }); set(self, NM(0), t243238, SITE(159365)); t243238; });
(void)({ const double t243239 = 0.0; set(self, NM(93), Value(t243239), SITE(159366)); t243239; });
(void)({ Value t243241; t243241 = ({ const Value t243243 = ({ const Value t243242 = get(global(NM(1080), SITE(159367)), NM(30), SITE(159368)); if (t243242.none()) goto L243240; get(t243242, NM(3731), SITE(159369)); }); if (t243243.none()) goto L243240; const Value t243244 = get(t243243, NM(2215), SITE(159370)); if (t243244.none()) goto L243240; ({ const Value t243245[] = {TX(15117), Value(function(w17799, "", 0, {self}, 2))}; call(t243244, t243243, t243245, uint32_t(2)); }); }); L243240: t243241; });
return self;
}
// begin 153238
Value w17802(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_93992 = c[0]; Value P14_93993 = c[1]; Value runs4_93994 = c[2]; 
(void)({ const Value t243259 = d_93992; set(self, NM(755), t243259, SITE(159382)); t243259; });
(void)({ const Value t243260 = P14_93993; set(self, NM(601), t243260, SITE(159383)); t243260; });
(void)({ const Value t243262 = (truthy(({ const Value t243261 = runs4_93994; !truthy(t243261) ? t243261 : Value(!truthy(get(self, NM(497), SITE(159385)))); })) ? Value(0.0) : get(P14_93993, NM(82), SITE(159384))); set(self, NM(93), t243262, SITE(159386)); t243262; });
(void)({ const double t243263 = 0.0; set(self, NM(3372), Value(t243263), SITE(159387)); t243263; });
(void)({ const Value t243264 = get(P14_93993, NM(1982), SITE(159388)); ({ const Value t243265[] = {Value(function(w17803, "", 2, {}, 2))}; invoke(t243264, NM(21), SITE(159389), t243265, uint32_t(1)); }); });
(void)({ const Value t243266 = null; set(self, NM(799), t243266, SITE(159390)); t243266; });
(void)({ const bool t243267 = true; set(self, NM(1313), Value(t243267), SITE(159391)); t243267; });
(void)({ const Value t243268 = self; invoke(t243268, NM(2147), SITE(159392), nullptr, uint32_t(0)); });
return undefined;
}
// constructor 153382
Value w17817(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_94051 = c[0]; 
(void)({ const Value t243440[] = {app_94051, TX(15531), listed({TX(674), TX(932), TX(654), TX(4120), TX(4115)})}; superCall(self, c.fn, t243440, uint32_t(3), fresh); });
return self;
}
// f3 153869
Value f17883(Value s2_94341, Value a2_94329, double e_94336, double v_94337, Value b_94330) { 
double z_94342 = (1.0 - std::exp(((-3.1) * num(s2_94341))));
return listed({add(a2_94329, Value(((std::cos(e_94336) * v_94337) * z_94342))), Value(({ Value t244205 = add(b_94330, Value(((std::sin(e_94336) * v_94337) * z_94342))); (num(t244205) - ((0.34 * num(s2_94341)) * num(s2_94341))); }))});
}
// function 154201
Value w17930(const Call& c) { Globals& G = *now_; (void)c;   const double C3_94562 = num(c.fn->held_()[0]); const Value q2_94558 = c.fn->held_()[1];  Value p2_94577 = c[0]; 
(void)({ const Value t244729 = p2_94577; ({ const Value t244730[] = {Value((-2.35)), Value(0.16), Value(4.7), Value(0.13), TX(2404)}; invoke(t244729, NM(97), SITE(160307), t244730, uint32_t(5)); }); });
{ double a2_94578 = (-2.2);
for (; (a2_94578 < 2.2); (void)(a2_94578 = (a2_94578 + 0.5))) {
(void)({ const Value t244732 = p2_94577; ({ const Value t244733[] = {Value(a2_94578), Value(0.19), Value(0.3), Value(0.04), ((a2_94578 > 1.6) ? TX(15688) : TX(473)), Value(0.0)}; invoke(t244732, NM(97), SITE(160308), t244733, uint32_t(6)); }); });
} }
(void)({ const Value t244734 = p2_94577; ({ const Value t244735[] = {listed({listed({Value(2.3), Value(0.2)}), listed({Value(3.35), Value(0.1)}), listed({Value(3.35), Value(0.17)}), listed({Value(2.3), Value(0.28)})}), TX(13003)}; invoke(t244734, NM(571), SITE(160309), t244735, uint32_t(2)); }); });
(void)({ const Value t244736 = p2_94577; ({ const Value t244737[] = {Value(3.1), Value((-0.24)), Value(0.05), Value(0.4), TX(2393)}; invoke(t244736, NM(97), SITE(160310), t244737, uint32_t(5)); }); });
if (truthy(C3_94562)) {
(void)({ const Value t244738[] = {p2_94577, get(q2_94558, NM(3004), SITE(160311)), Value((-0.15)), Value(1.0), Value(object()), Value(0.29)}; call(G.auto_4900, undefined, t244738, uint32_t(6)); });
} else {
{
for (Walk t244739(listed({Value((-2.3)), Value(2.28)})); t244739.next();) { Value a2_94579 = t244739.now();
(void)({ const Value t244740 = p2_94577; ({ const Value t244741[] = {a2_94579, Value(0.28), Value(0.05), Value(0.5), TX(2404)}; invoke(t244740, NM(97), SITE(160312), t244741, uint32_t(5)); }); });
}
}
}
return undefined;
}
// heardcard 154358
Value w17948(const Call& c) { (void)c;     Value q2_94621 = c[0]; 
return made(SHAPE(2498), {Value(6.2), Value((-0.12)), Value(7.6), listed({TX(3061), Value(2.2), Value(16.0)}), listed({Value(226.0), Value(218.0), Value(204.0)}), listed({listed({Value(1.7), TX(674), Value((-2.0)), Value(0.4)}), listed({Value(4.4), TX(674), Value((-4.0)), Value(0.4)}), listed({Value(0.6), TX(4307), Value((-15.0)), Value(0.8), Value(0.9)})}), Value(function(w17949, "back", 1, {}, 2)), Value(function(w17951, "live", 2, {}, 2))});
}
// live 154427
Value w17963(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_94642 = c.fn->held_()[0];  Value p_94650 = c[0]; Value t_94651 = c[1]; 
(void)({ const Value t244948 = p_94650; ({ const Value t244949[] = {Value(0.5), Value(0.02), Value(function(w17964, "", 1, {q2_94642}, 2))}; invoke(t244948, NM(404), SITE(160393), t244949, uint32_t(3)); }); });
(void)({ const Value t244950[] = {p_94650, Value(2.55), TX(2707), made(SHAPE(2502), {t_94651, (less(t_94651, Value(3.4), 0) ? TX(608) : TX(45)), Value((less(t_94651, Value(3.4), 0) ? (-1.0) : 1.0))})}; call(G.man2_4896, undefined, t244950, uint32_t(4)); });
(void)({ const Value t244951[] = {p_94650, Value(3.75), TX(2701), made(SHAPE(2503), {add(t_94651, Value(1.0)), Value((-1.0)), TX(47)})}; call(G.man2_4896, undefined, t244951, uint32_t(4)); });
return undefined;
}
// live 154509
Value w17983(const Call& c) { Globals& G = *now_; (void)c;     Value p_94698 = c[0]; Value t_94699 = c[1]; 
Value u_94700 = ({ const Value t245008[] = {t_94699, Value(2.6), Value(3.6)}; call(G.st3_4843, undefined, t245008, uint32_t(3)); }); Value v_94701 = ({ const Value t245009[] = {t_94699, Value(4.0), Value(4.8)}; call(G.st3_4843, undefined, t245009, uint32_t(3)); }); Value x_94702 = ({ const Value t245010[] = {Value(3.05), Value(2.35), u_94700}; call(G.mix37_4888, undefined, t245010, uint32_t(3)); });
(void)({ const Value t245011[] = {p_94698, x_94702, TX(15727), made(SHAPE(2510), {t_94699, Value((less(t_94699, Value(2.5), 0) ? 1.0 : (-1.0))), (less(t_94699, Value(2.5), 0) ? made(SHAPE(1233), {listed({Value(0.4), Value((-0.28))}), listed({Value(0.1), Value((-0.4))}), Value(0.2)}) : (less(t_94699, Value(5.0), 0) ? made(SHAPE(1233), {listed({({ const Value t245012[] = {Value(0.3), Value(0.46), v_94701}; call(G.mix37_4888, undefined, t245012, uint32_t(3)); }), Value((-0.32))}), listed({Value(0.24), Value((-0.36))}), Value(0.1)}) : made(SHAPE(1244), {listed({Value(0.14), Value(((-0.02) + (0.03 * num(({ const Value t245013[] = {Value((num(t_94699) * 5.0))}; call(G.sin9_4891, undefined, t245013, uint32_t(1)); })))))}), listed({Value(0.22), Value((-0.38))}), Value(0.14), Value((0.06 * num(({ const Value t245014[] = {Value((num(t_94699) * 2.0))}; call(G.sin9_4891, undefined, t245014, uint32_t(1)); }))))})))})}; call(G.man2_4896, undefined, t245011, uint32_t(4)); });
(void)({ const Value t245015[] = {p_94698, Value(5.0), Value(0.6)}; call(G.bar2_4913, undefined, t245015, uint32_t(3)); });
(void)({ const Value t245016[] = {p_94698, Value(0.75)}; call(G.till_4914, undefined, t245016, uint32_t(2)); });
if (less(t_94699, Value(2.5), 0)) {
(void)({ const Value t245017[] = {p_94698, Value(3.5), Value(1.09), TX(2505)}; call(G.cup3_4906, undefined, t245017, uint32_t(4)); });
} else {
if (less(t_94699, Value(4.8), 0)) {
(void)({ const Value t245018[] = {p_94698, Value((num(x_94702) - num(({ const Value t245019[] = {Value(0.32), Value(0.48), v_94701}; call(G.mix37_4888, undefined, t245019, uint32_t(3)); })))), Value((0.99 + (0.1 * (1.0 - num(v_94701))))), TX(2505)}; call(G.cup3_4906, undefined, t245018, uint32_t(4)); });
}
}
Value c2_94703 = (less(t_94699, Value(4.8), 0) ? Value(array()) : listed({Value(1.87)}));
for (Walk t245020(({ Arr* t245021 = array(2); spread(t245021, c2_94703); t245021->push(Value(1.66)); Value{t245021}; })); t245020.next();) { Value a2_94704 = t245020.now();
(void)({ const Value t245022[] = {p_94698, a2_94704, Value(0.99), TX(2505)}; call(G.cup3_4906, undefined, t245022, uint32_t(4)); });
}
for (Walk t245023(({ Arr* t245024 = array(2); spread(t245024, c2_94703); t245024->push(Value(1.66)); Value{t245024}; })); t245023.next();) { Value a2_94705 = t245023.now();
(void)({ const Value t245025[] = {p_94698, t_94699, a2_94705, Value(1.12)}; call(G.steam2_4904, undefined, t245025, uint32_t(4)); });
}
return undefined;
}
// function 155194
Value w18096(const Call& c) { Globals& G = *now_; (void)c;   const double W6_94983 = num(c.fn->held_()[0]); const double H5_94984 = num(c.fn->held_()[1]);  Value p3_94993 = c[0]; 
(void)({ const Value t245924 = p3_94993; ({ const Value t245925[] = {TX(15846), Value((W6_94983 / 2.0)), Value((H5_94984 - 0.052)), Value(0.026), TX(15847)}; invoke(t245924, NM(93), SITE(160754), t245925, uint32_t(5)); }); });
for (Walk t245926(listed({Value(0.02), Value(0.19), Value(0.36)})); t245926.next();) { Value a2_94994 = t245926.now();
(void)({ const Value t245927[] = {p3_94993, a2_94994, Value((H5_94984 - 0.075)), Value(0.14), Value(27.0)}; call(G.lines_4918, undefined, t245927, uint32_t(5)); });
}
return undefined;
}
// put 155263
Value w18107(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_95012 = c[0]; 
(void)({ const Value t245994 = get(self, NM(204), SITE(160787)); ({ const Value t245995[] = {TX(4430), get(d_95012, NM(60), SITE(160788))}; invoke(t245994, NM(2217), SITE(160789), t245995, uint32_t(2)); }); });
if (({ Value t245999 = ({ Value t245997; t245997 = ({ const Value t245998 = get(self, NM(755), SITE(160790)); if (t245998.none()) goto L245996; get(t245998, NM(167), SITE(160791)); }); L245996: t245997; }); equal(t245999, get(d_95012, NM(167), SITE(160792))); })) {
return undefined;
}
Value E2_95013 = ({ const Value t246004 = ({ const Value t246000 = G.SHOW2_4920; const Value t246001 = element(t246000, ({ const Value t246002[] = {d_95012}; call(G.pick5_4921, undefined, t246002, uint32_t(1)); })); ({ const Value t246003[] = {d_95012}; call(t246001, t246000, t246003, uint32_t(1)); }); }); set(self, NM(399), t246004, SITE(160793)); t246004; }); Value P14_95014 = made(SHAPE(2527), {add(get(E2_95013, NM(82), SITE(160794)), Value(0.5)), ({ const Value t246006 = ({ const Value t246005 = get(E2_95013, NM(1982), SITE(160795)); truthy(t246005) ? t246005 : Value(array()); }); ({ const Value t246007[] = {Value(function(w18108, "", 1, {}, 2))}; invoke(t246006, NM(41), SITE(160796), t246007, uint32_t(1)); }); }), ({ const Value t246008 = get(E2_95013, NM(522), SITE(160797)); truthy(t246008) ? t246008 : Value(array()); }), listed({listed({Value(0.0), ({ const Value t246009 = get(E2_95013, NM(877), SITE(160798)); truthy(t246009) ? t246009 : TX(2701); })})})});
(void)({ const Value t246014 = ({ Arr* t246010 = array(1); spread(t246010, ({ const Value t246011[] = {({ const Value t246012 = get(P14_95014, NM(1982), SITE(160799)); ({ const Value t246013[] = {Value(function(w18109, "", 1, {}, 2))}; invoke(t246012, NM(41), SITE(160800), t246013, uint32_t(1)); }); })}; construct(global(NM(428), SITE(160801)), t246011, uint32_t(1)); })); Value{t246010}; }); set(self, NM(1784), t246014, SITE(160802)); t246014; });
(void)({ const Value t246015 = self; ({ const Value t246016[] = {d_95012, P14_95014, Value(true)}; invoke(t246015, NM(1193), SITE(160803), t246016, uint32_t(3)); }); });
return undefined;
}
// function 155854
Value w18240(const Call& c) { (void)c;     Value f3_95281 = c[0]; 
return Value(!equal(element(f3_95281, 0.0), TX(3361)));
}
// steps 155898
Value w18258(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_95320 = c[0]; 
Value c2_95321 = ({ const Value t247171 = ({ Value t247168; t247168 = ({ const Value t247169 = get(self, NM(3283), SITE(162045)); const Value t247170 = get(t247169, NM(3744), SITE(162046)); if (t247170.none()) goto L247167; call(t247170, t247169, nullptr, uint32_t(0)); }); L247167: t247168; }); truthy(t247171) ? t247171 : Value(object()); }); Value keys3_95322 = get(c2_95321, NM(415), SITE(162047)); Value k_95323 = (truthy(keys3_95322) ? Value(function(w18259, "", 1, {keys3_95322}, 2)) : Value(function(w18260, "", 0, {}, 2))); bool pro2_95324 = equal(get(r_95320, NM(221), SITE(162048)), TX(3079)); bool shift_95325 = less(get(c2_95321, NM(204), SITE(162049)), Value(0.0), 1); Value l_95326 = listed({listed({TX(13475), glue({TX(16035), ({ const Value t247172[] = {TX(13475)}; call(k_95323, undefined, t247172, uint32_t(1)); }), TX(16036)})}), listed({TX(23), glue({TX(16037), ({ const Value t247173[] = {TX(4490)}; call(k_95323, undefined, t247173, uint32_t(1)); }), TX(16038), ({ const Value t247174[] = {TX(4426)}; call(k_95323, undefined, t247174, uint32_t(1)); }), TX(16039), (equal(get(c2_95321, NM(204), SITE(162050)), Value(2.0)) ? glue({TX(16040), ({ const Value t247175[] = {TX(771)}; call(k_95323, undefined, t247175, uint32_t(1)); }), TX(2621)}) : TX(26))})}), listed({TX(13463), glue({TX(16041), (pro2_95324 ? TX(16042) : TX(16043)), TX(16044)})}), listed({TX(2277), glue({(shift_95325 ? glue({TX(16045), ({ const Value t247176[] = {TX(771)}; call(k_95323, undefined, t247176, uint32_t(1)); }), TX(16046)}) : TX(26)), TX(16047)})})});
return glue({TX(16048), ({ const Value t247179 = ({ const Value t247177 = l_95326; ({ const Value t247178[] = {Value(function(w18261, "", 1, {keys3_95322, c2_95321, Value(shift_95325), self}, 2))}; invoke(t247177, NM(41), SITE(162051), t247178, uint32_t(1)); }); }); ({ const Value t247180[] = {TX(26)}; invoke(t247179, NM(42), SITE(162052), t247180, uint32_t(1)); }); }), TX(4392)});
}
// plain 155955
Value w18292(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_95398 = c[0]; 
Value s2_95399 = get(self, NM(81), SITE(162244)); Value out7_95400 = listed({({ const Value t247344 = self; invoke(t247344, NM(1941), SITE(162245), nullptr, uint32_t(0)); })}); Value main_95401 = ({ const Value t247347 = ({ const Value t247345 = get(v_95398, NM(1847), SITE(162246)); ({ const Value t247346[] = {Value(function(w18293, "", 1, {}, 2))}; invoke(t247345, NM(447), SITE(162247), t247346, uint32_t(1)); }); }); ({ const Value t247348[] = {Value(function(w18294, "", 1, {}, 2))}; invoke(t247347, NM(326), SITE(162248), t247348, uint32_t(1)); }); });
Value shop2_95402 = ({ const Value t247353 = ({ const Value t247349 = G.ShopView_4702; ({ const Value t247350[] = {v_95398}; invoke(t247349, NM(3772), SITE(162249), t247350, uint32_t(1)); }); }); !truthy(t247353) ? t247353 : ({ const Value t247351 = get(self, NM(331), SITE(162250)); ({ const Value t247352[] = {s2_95399, element(get(self, NM(6), SITE(162251)), 1.0), get(get(get(self, NM(331), SITE(162252)), NM(204), SITE(162253)), NM(1746), SITE(162254))}; invoke(t247351, NM(421), SITE(162255), t247352, uint32_t(3)); }); }); });
if (truthy(shop2_95402)) {
(void)({ const Value t247354 = out7_95400; ({ const Value t247355[] = {({ const Value t247356 = get(self, NM(331), SITE(162256)); invoke(t247356, NM(1548), SITE(162257), nullptr, uint32_t(0)); })}; invoke(t247354, NM(5), SITE(162258), t247355, uint32_t(1)); }); });
} else {
if (!looseEqual(get(v_95398, NM(78), SITE(162259)), null)) {
(void)({ const Value t247357 = out7_95400; ({ const Value t247358[] = {glue({TX(16113), ({ const Value t247359[] = {v_95398}; call(G.pic_4924, undefined, t247359, uint32_t(1)); }), TX(4392)})}; invoke(t247357, NM(5), SITE(162260), t247358, uint32_t(1)); }); });
}
}
if (equal(get(v_95398, NM(1845), SITE(162261)), TX(2793))) {
(void)({ const Value t247360 = out7_95400; ({ const Value t247361[] = {({ const Value t247362 = self; ({ const Value t247363[] = {glue({TX(16114), get(s2_95399, NM(852), SITE(162262)), TX(183), ({ Value t247365; t247365 = ({ const Value t247366 = get(s2_95399, NM(1851), SITE(162263)); if (t247366.none()) goto L247364; get(t247366, NM(37), SITE(162264)); }); L247364: t247365; })}), Value(array())}; invoke(t247362, NM(836), SITE(162265), t247363, uint32_t(2)); }); })}; invoke(t247360, NM(5), SITE(162266), t247361, uint32_t(1)); }); });
}
if (truthy(({ const Value t247367 = get(v_95398, NM(60), SITE(162267)); !truthy(t247367) ? t247367 : Value(!equal(get(v_95398, NM(1845), SITE(162268)), TX(2607))); }))) {
(void)({ const Value t247368 = out7_95400; ({ const Value t247369[] = {glue({TX(15989), ({ const Value t247370[] = {get(v_95398, NM(60), SITE(162269))}; call(G.h3_4931, undefined, t247370, uint32_t(1)); }), TX(4446)})}; invoke(t247368, NM(5), SITE(162270), t247369, uint32_t(1)); }); });
}
if (truthy(({ const Value t247371 = get(v_95398, NM(1863), SITE(162271)); !truthy(t247371) ? t247371 : Value(equal(get(v_95398, NM(1845), SITE(162272)), TX(2607))); }))) {
(void)({ const Value t247372 = out7_95400; ({ const Value t247373[] = {({ const Value t247374 = self; ({ const Value t247375[] = {get(v_95398, NM(1863), SITE(162273))}; invoke(t247374, NM(1863), SITE(162274), t247375, uint32_t(1)); }); })}; invoke(t247372, NM(5), SITE(162275), t247373, uint32_t(1)); }); });
}
if (truthy(({ const Value t247379 = ({ Value t247377; t247377 = ({ const Value t247378 = get(v_95398, NM(1846), SITE(162276)); if (t247378.none()) goto L247376; lengthOf(t247378, SITE(162277)); }); L247376: t247377; }); !truthy(t247379) ? t247379 : Value(!truthy(get(v_95398, NM(3626), SITE(162278)))); }))) {
(void)({ const Value t247380 = out7_95400; ({ const Value t247381[] = {({ const Value t247382 = self; ({ const Value t247383[] = {({ const Value t247384 = get(v_95398, NM(1846), SITE(162279)); ({ const Value t247385[] = {Value(function(w18295, "", 1, {}, 2))}; invoke(t247384, NM(4), SITE(162280), t247385, uint32_t(1)); }); })}; invoke(t247382, NM(1846), SITE(162281), t247383, uint32_t(1)); }); })}; invoke(t247380, NM(5), SITE(162282), t247381, uint32_t(1)); }); });
}
if (truthy(({ const Value t247386 = get(v_95398, NM(1855), SITE(162283)); !truthy(t247386) ? t247386 : Value(!looseEqual(get(v_95398, NM(1856), SITE(162284)), null)); }))) {
(void)({ const Value t247387 = out7_95400; ({ const Value t247388[] = {(({ Value t247393 = get(self, NM(171), SITE(162290)); equal(t247393, get(v_95398, NM(1856), SITE(162291))); }) ? glue({TX(16115), ({ const Value t247389 = global(NM(2313), SITE(162285)); ({ const Value t247390[] = {get(self, NM(6), SITE(162286))}; invoke(t247389, NM(2314), SITE(162287), t247390, uint32_t(1)); }); }), TX(16116)}) : glue({TX(16117), get(v_95398, NM(1856), SITE(162288)), TX(16118), ({ const Value t247391[] = {({ const Value t247392 = get(v_95398, NM(1857), SITE(162289)); truthy(t247392) ? t247392 : TX(26); })}; call(G.h3_4931, undefined, t247391, uint32_t(1)); }), TX(16119)}))}; invoke(t247387, NM(5), SITE(162292), t247388, uint32_t(1)); }); });
}
if ((!looseEqual(get(v_95398, NM(1856), SITE(162293)), null) && !equal(({ Value t247395; t247395 = ({ const Value t247396 = get(self, NM(3283), SITE(162294)); const Value t247397 = get(t247396, NM(2230), SITE(162295)); if (t247397.none()) goto L247394; call(t247397, t247396, nullptr, uint32_t(0)); }); L247394: t247395; }), Value(0.0)))) {
(void)({ const Value t247398 = out7_95400; ({ const Value t247399[] = {TX(16120)}; invoke(t247398, NM(5), SITE(162296), t247399, uint32_t(1)); }); });
}
(void)({ const Value t247400 = get(v_95398, NM(1847), SITE(162297)); ({ const Value t247401[] = {Value(function(w18296, "", 2, {out7_95400, main_95401, v_95398, self}, 2))}; invoke(t247400, NM(12), SITE(162298), t247401, uint32_t(1)); }); });
if (truthy(({ const bool t247402 = equal(get(v_95398, NM(1845), SITE(162299)), TX(2607)); !t247402 ? Value(t247402) : lengthOf(get(v_95398, NM(1791), SITE(162300)), SITE(162301)); }))) {
(void)({ const Value t247403 = out7_95400; ({ const Value t247404[] = {glue({TX(16121), ({ const Value t247405 = self; ({ const Value t247406[] = {get(v_95398, NM(1791), SITE(162302))}; invoke(t247405, NM(2299), SITE(162303), t247406, uint32_t(1)); }); })})}; invoke(t247403, NM(5), SITE(162304), t247404, uint32_t(1)); }); });
}
if (equal(get(v_95398, NM(1845), SITE(162305)), TX(2793))) {
(void)({ const Value t247407 = out7_95400; ({ const Value t247408[] = {glue({TX(16122), (equal(get(self, NM(265), SITE(162306)), TX(4525)) ? TX(15938) : TX(26)), TX(16123), (equal(get(self, NM(265), SITE(162307)), TX(4525)) ? TX(15941) : TX(16124)), TX(16125)})}; invoke(t247407, NM(5), SITE(162308), t247408, uint32_t(1)); }); });
}
return made(SHAPE(2553), {get(v_95398, NM(1829), SITE(162309)), get(v_95398, NM(1477), SITE(162310)), get(v_95398, NM(1301), SITE(162311)), ({ const Value t247409 = get(v_95398, NM(508), SITE(162312)); truthy(t247409) ? t247409 : listed({TX(2713)}); }), ({ const Value t247410 = out7_95400; ({ const Value t247411[] = {TX(26)}; invoke(t247410, NM(42), SITE(162313), t247411, uint32_t(1)); }); }), shop2_95402, (truthy(main_95401) ? ({ const Value t247412 = self; ({ const Value t247413[] = {main_95401, get(main_95401, NM(451), SITE(162314))}; invoke(t247412, NM(1852), SITE(162315), t247413, uint32_t(2)); }); }) : TX(26))});
}
// function 156006
Value w18303(const Call& c) { (void)c;     Value r_95417 = c[0]; 
return ({ const Value t247485 = r_95417; invoke(t247485, NM(1221), SITE(162381), nullptr, uint32_t(0)); });
}
// nosOn 156672
Value w18350(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((less(get(get(get(G.S36_4966, NM(898), SITE(162719)), NM(1983), SITE(162720)), NM(1918), SITE(162721)), Value(0.0), 1) && !truthy(call(G.off2_5043, undefined, nullptr, uint32_t(0)))) && !(equal(get(G.S36_4966, NM(988), SITE(162722)), TX(15)) && equal(call(G.phase_5058, undefined, nullptr, uint32_t(0)), Value(0.0)))));
}
// function 157975
Value w18653(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(call(G.still10_5149, undefined, nullptr, uint32_t(0))) ? ({ const Value t249178[] = {Value(1.0)}; call(G.next2_5059, undefined, t249178, uint32_t(1)); }) : ({ const Value t249180 = ({ const bool t249179 = equal(get(G.S36_4966, NM(288), SITE(163935)), TX(2607)); !t249179 ? Value(t249179) : get(G.tour_5129, NM(2236), SITE(163936)); }); !truthy(t249180) ? t249180 : call(G.togDemo_5079, undefined, nullptr, uint32_t(0)); }));
}
// onmessage 158757
static Sleeper g18697(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value e_95814 = c[0]; 
Value d_95815 = get(e_95814, NM(594), SITE(164205)); double id_95816 = (G.job2_5190 = (G.job2_5190 + 1.0)); Value rpm_95817 = ({ const Value t249427[] = {get(d_95815, NM(1748), SITE(164206)), get(d_95815, NM(1749), SITE(164207)), get(get(d_95815, NM(1983), SITE(164208)), NM(2160), SITE(164209))}; call(G.dynoGrid_109, undefined, t249427, uint32_t(3)); });
(void)({ const Value t249428[] = {get(d_95815, NM(78), SITE(164211)), get(get(d_95815, NM(1983), SITE(164212)), NM(1803), SITE(164213)), get(get(d_95815, NM(1983), SITE(164214)), NM(2160), SITE(164215))}; call(global(NM(3806), SITE(164210)), undefined, t249428, uint32_t(3)); });
Value out7_95818 = made(SHAPE(2574), {Value(array()), Value(array()), Value(array()), Value(array())});
{ double k_95819 = 0.0;
for (; ({ double t249430 = k_95819; less(Value(t249430), lengthOf(rpm_95817, SITE(164216)), 0); }); (k_95819 = (k_95819 + 1.0))) {
{
Value p_95820 = ({ const Value t249431[] = {element(rpm_95817, k_95819), Value((truthy(k_95819) ? 0.22 : 1.0)), Value(0.14)}; call(global(NM(3807), SITE(164217)), undefined, t249431, uint32_t(3)); });
(void)({ const Value t249432 = get(out7_95818, NM(28), SITE(164218)); ({ const Value t249433[] = {Value(Jround(num(element(rpm_95817, k_95819))))}; invoke(t249432, NM(5), SITE(164219), t249433, uint32_t(1)); }); });
(void)({ const Value t249434 = get(out7_95818, NM(29), SITE(164220)); ({ const Value t249435[] = {element(p_95820, 0.0)}; invoke(t249434, NM(5), SITE(164221), t249435, uint32_t(1)); }); });
(void)({ const Value t249436 = get(out7_95818, NM(1803), SITE(164222)); ({ const Value t249437[] = {element(p_95820, 1.0)}; invoke(t249436, NM(5), SITE(164223), t249437, uint32_t(1)); }); });
(void)({ const Value t249438 = get(out7_95818, NM(2164), SITE(164224)); ({ const Value t249439[] = {element(p_95820, 2.0)}; invoke(t249438, NM(5), SITE(164225), t249439, uint32_t(1)); }); });
(void)({ const Value t249440[] = {made(SHAPE(2575), {get(d_95815, NM(167), SITE(164227)), get(d_95815, NM(78), SITE(164228)), out7_95818, Value(({ double t249441 = k_95819; (t249441 == (num(lengthOf(rpm_95817, SITE(164229))) - 1.0)); }))})}; call(global(NM(2300), SITE(164226)), undefined, t249440, uint32_t(1)); });
(void)(co_await Wait{({ const Value t249442[] = {Value(function(w18698, "", 1, {}, 2))}; construct(global(NM(1742), SITE(164230)), t249442, uint32_t(1)); })});
if (!(id_95816 == G.job2_5190)) {
co_return undefined;
}
}
} }
co_return undefined;
}
Value w18697(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g18697(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
void endOf23() {}
extern const Place PLACES23[] = {{(const void*)w292, "road.js:138 function"},
{(const void*)f451, "massif.js:7 r"},
{(const void*)f494, "figure.js:187 rect"},
{(const void*)w536, "figure.js:196 stick"},
{(const void*)f599, "fauna.js:159 at11"},
{(const void*)f724, "roadstop.js:14 shopBack"}, {(const void*)w724, "roadstop.js:14 shopBack"},
{(const void*)w895, "stationlocal.js:93 function"},
{(const void*)g997, "stationlocal.js:157 function"}, {(const void*)w997, "stationlocal.js:157 function"},
{(const void*)g1007, "stationlocal.js:161 function"}, {(const void*)w1007, "stationlocal.js:161 function"},
{(const void*)w1040, "stationwild.js:19 function"},
{(const void*)w1044, "stationwild.js:19 function"},
{(const void*)g1225, "stationrest.js:65 function"}, {(const void*)w1225, "stationrest.js:65 function"},
{(const void*)g1239, "stationrest.js:73 function"}, {(const void*)w1239, "stationrest.js:73 function"},
{(const void*)g1278, "stationmoonrest.js:37 function"}, {(const void*)w1278, "stationmoonrest.js:37 function"},
{(const void*)w1337, "stationmoon.js:20 function"},
{(const void*)w1498, "carart.js:1188 function"},
{(const void*)w1513, "carart.js:1221 function"},
{(const void*)w1550, "carart.js:1299 function"},
{(const void*)w1565, "carart.js:1343 function"},
{(const void*)w1613, "carart.js:1453 function"},
{(const void*)w1636, "roadcut.js:30 function"},
{(const void*)f1672, "roadpaint.js:17 put5"},
{(const void*)w1673, "roadpaint.js:18 function"},
{(const void*)w1822, "weather.js:186 function"},
{(const void*)w1924, "roadview.js:355 function"},
{(const void*)f1934, "roadview.js:388 body3"},
{(const void*)w1998, "roadview.js:488 tone"},
{(const void*)f2127, "roadview.js:174 keep4"}, {(const void*)w2127, "roadview.js:174 keep4"},
{(const void*)f2144, "roadview.js:252 slipNear"},
{(const void*)f2233, "alpsland.js:64 fronts3"}, {(const void*)w2233, "alpsland.js:64 fronts3"},
{(const void*)w2331, "nevadaland.js:64 function"},
{(const void*)f2341, "nevadaland.js:86 Yb"},
{(const void*)f2424, "nevadacity.js:153 on13"},
{(const void*)f2453, "africahouses.js:31 kraalRing"},
{(const void*)w2489, "africaview.js:97 function"},
{(const void*)w2495, "africaview.js:109 function"},
{(const void*)f2574, "asiaview.js:117 put5"},
{(const void*)w2582, "asiaview.js:128 function"},
{(const void*)f2613, "asiaview.js:172 ring5"},
{(const void*)f2631, "asiaplaces.js:32 plume"},
{(const void*)f2715, "africaplaces.js:93 grid2"},
{(const void*)f2842, "floridacity.js:28 r"},
{(const void*)f2922, "mooncity.js:66 t"},
{(const void*)f3019, "mooncity.js:179 y"},
{(const void*)f3044, "mooncity.js:199 P14"},
{(const void*)f3103, "moonsky.js:56 fb2"},
{(const void*)w3159, "mooncars.js:31 function"},
{(const void*)w3245, "japankit.js:156 function"},
{(const void*)f3536, "mend.js:16 area5"},
{(const void*)w3563, "form3.js:15 function"},
{(const void*)f3603, "form3.js:123 bb"}, {(const void*)w3603, "form3.js:123 bb"},
{(const void*)w3615, "form3.js:132 function"},
{(const void*)f3618, "form3.js:135 p"},
{(const void*)f3713, "houses.js:31 street7"},
{(const void*)f3876, "solid.js:18 deep4"},
{(const void*)f3904, "solid.js:43 soft9"},
{(const void*)w3914, "solid.js:49 function"},
{(const void*)w4012, "solid.js:120 function"},
{(const void*)w4052, "traffic.js:152 rear"},
{(const void*)w4146, "shopwrecks.js:31 function"},
{(const void*)w4203, "order.js:13 function"},
{(const void*)w4324, "builder.js:41 function"},
{(const void*)w4365, "builder.js:136 stepOf"},
{(const void*)w4378, "career.js:170 function"},
{(const void*)f4509, "career.js:701 settle2"},
{(const void*)w4578, "career.js:843 function"},
{(const void*)w4769, "shopollie.js:72 function"},
{(const void*)f4869, "shophome.js:53 at11"},
{(const void*)f4935, "shopshed.js:22 diesel"},
{(const void*)f4939, "shopshed.js:29 blanket"},
{(const void*)w5057, "shopshed.js:259 view"},
{(const void*)w5224, "shopacts.js:158 view"},
{(const void*)f5240, "shoplife.js:63 weeks3"},
{(const void*)f5398, "main.js:195 spray"},
{(const void*)w5495, "beat.js:9 constructor"},
{(const void*)w5575, "units.js:21 dec"},
{(const void*)w5659, "draw.js:191 draw"},
{(const void*)w5761, "dials2.js:179 max"},
{(const void*)f5803, "dials2.js:286 tape2"},
{(const void*)w5815, "dials2.js:319 function"},
{(const void*)w5864, "dials2.js:423 back"},
{(const void*)w5915, "dials.js:93 A"},
{(const void*)w5964, "dials.js:208 back"},
{(const void*)w5978, "dials.js:247 up"},
{(const void*)w6002, "dials.js:297 pos"},
{(const void*)w6139, "sightnames.js:48 function"},
{(const void*)w6203, "water.js:57 function"},
{(const void*)w6231, "germanyview.js:7 pane"},
{(const void*)w6241, "germanyview.js:71 frisian"},
{(const void*)w6295, "germanchurches.js:36 draw"},
{(const void*)w6328, "germanydom.js:43 function"},
{(const void*)w6359, "germanydom.js:102 regions"},
{(const void*)w6478, "germanysights.js:7 chimney"},
{(const void*)w6505, "germanysights.js:77 function"},
{(const void*)w6588, "germanyland.js:42 slew"},
{(const void*)w6829, "roadhorn.js:67 function"},
{(const void*)w6845, "roadfast.js:13 wait"},
{(const void*)w6895, "roadclose.js:14 slip"},
{(const void*)w6935, "roadroom.js:16 z"},
{(const void*)w6952, "roadroom.js:56 function"},
{(const void*)w6954, "roadroom.js:56 m3"},
{(const void*)w6961, "roadhand.js:14 y"},
{(const void*)w6986, "roadhand.js:71 flee"},
{(const void*)w7078, "figure.js:42 sitsip"},
{(const void*)w7111, "figure.js:75 cuffing"},
{(const void*)w7133, "figure.js:97 wai"},
{(const void*)w7207, "wildkin.js:89 at2"},
{(const void*)w7242, "roadside.js:42 g"},
{(const void*)w7280, "roadyard.js:14 tarmac"},
{(const void*)w7401, "roadstop.js:180 function"},
{(const void*)w7406, "roadstop.js:183 function"},
{(const void*)g7427, "stationlocal.js:15 function"}, {(const void*)w7427, "stationlocal.js:15 function"},
{(const void*)w7531, "stationplays.js:101 function"},
{(const void*)g7593, "stationlife.js:49 do"}, {(const void*)w7593, "stationlife.js:49 do"},
{(const void*)w7594, "stationlife.js:50 look"},
{(const void*)w7712, "stationlife.js:194 function"},
{(const void*)w7737, "stationlife.js:222 toner"},
{(const void*)w7755, "stationlife.js:245 stone"},
{(const void*)w7834, "roadsky.js:77 jet"},
{(const void*)w7842, "africabeasts.js:78 function"},
{(const void*)w7853, "roadherd.js:20 reach"},
{(const void*)w7901, "paint.js:76 function"},
{(const void*)w7970, "carart.js:1321 function"},
{(const void*)w7982, "carart.js:1333 lumOf"},
{(const void*)w8007, "roadage.js:49 constructor"},
{(const void*)w8009, "roadage.js:50 keep"},
{(const void*)w8052, "roadage.js:91 throwN"},
{(const void*)w8162, "cloudpaint.js:173 function"},
{(const void*)w8207, "weather.js:33 film"},
{(const void*)w8438, "stills.js:23 old"},
{(const void*)f8467, "roadview.js:96 at11"},
{(const void*)w8478, "roadview.js:108 scrub"},
{(const void*)w8560, "alpssights.js:91 function"},
{(const void*)w8644, "alpsland.js:20 function"},
{(const void*)w8672, "alpsregions.js:5 day2"},
{(const void*)w8866, "nevadaview.js:225 function"},
{(const void*)w8901, "nevadaview.js:269 tortoise"},
{(const void*)w8921, "nevadaview.js:287 devil"},
{(const void*)w8967, "nevadaland.js:26 blob"},
{(const void*)w8979, "nevadaland.js:31 aspen"},
{(const void*)w9135, "nevadasights.js:79 localcasino"},
{(const void*)w9178, "nevadasights.js:128 function"},
{(const void*)f9392, "nevadacity.js:51 leg3"},
{(const void*)w9438, "nevada.js:7 plain2"},
{(const void*)w9440, "nevada.js:22 snow"},
{(const void*)w9500, "africaplants.js:32 function"},
{(const void*)w9517, "africahouses.js:10 floor5"},
{(const void*)w9522, "africahouses.js:39 add2"},
{(const void*)w9532, "africalittles.js:17 basin"},
{(const void*)w9594, "africalittles.js:65 function"},
{(const void*)w9657, "africaview.js:29 function"},
{(const void*)w9664, "africaview.js:32 function"},
{(const void*)w9677, "africaview.js:45 sheepfold"},
{(const void*)w9690, "africaview.js:57 function"},
{(const void*)f9706, "africaview.js:70 q2"},
{(const void*)w9727, "africaview.js:159 roof"},
{(const void*)w9776, "africamarket.js:17 cloth"},
{(const void*)w9834, "asiaview.js:9 dayOf"},
{(const void*)w9918, "asiaview.js:259 express"},
{(const void*)w9920, "asiaview.js:265 bay"},
{(const void*)w9939, "asiaview.js:292 ledboards"},
{(const void*)w10080, "asiaplaces.js:212 nightmarket"},
{(const void*)w10093, "asiaplaces.js:229 cabbages"},
{(const void*)w10147, "africaplaces.js:126 whales"},
{(const void*)w10199, "africaplaces.js:180 function"},
{(const void*)w10498, "floridaview.js:171 reeflight"},
{(const void*)w10546, "floridaview.js:228 strollers"},
{(const void*)f10618, "floridaview.js:351 mat5"},
{(const void*)w10673, "floridaplaces.js:163 cigarworks"},
{(const void*)w10680, "floridaplaces.js:170 stonefort"},
{(const void*)f10814, "floridacity.js:23 r"},
{(const void*)w10828, "floridacity.js:48 yachtrow"},
{(const void*)w10836, "florida.js:5 day15"},
{(const void*)w10840, "florida.js:7 N32"},
{(const void*)w10858, "florida.js:46 function"},
{(const void*)w10885, "florida.js:93 species"},
{(const void*)w10931, "moonplace.js:28 function"},
{(const void*)w10958, "moonstamp.js:30 text"},
{(const void*)w10993, "moonstamp.js:82 tree"},
{(const void*)w11002, "moontown.js:14 win2"},
{(const void*)w11137, "mooncity.js:127 PX"},
{(const void*)w11192, "moonlockview.js:27 racks"},
{(const void*)w11245, "moonsights.js:52 cablelayer"},
{(const void*)w11314, "dreamview.js:109 massdriver"},
{(const void*)w11354, "dreamview.js:186 rocks"},
{(const void*)w11362, "dream.js:6 S11"},
{(const void*)w11491, "japantokyo.js:150 pair"},
{(const void*)w11563, "japanplaces.js:37 lovehotel"},
{(const void*)w11589, "japanplaces.js:63 squidboats"},
{(const void*)w11612, "japanplaces.js:83 monkeybath"},
{(const void*)w11628, "japanroad.js:12 band2"},
{(const void*)w11695, "japanlittles.js:88 kiosk"},
{(const void*)w11700, "japanlittles.js:91 deliveryman"},
{(const void*)w11774, "japancars.js:40 price"},
{(const void*)w11796, "japan.js:6 ridge5"},
{(const void*)w11851, "stamps.js:13 with"},
{(const void*)w11881, "stamps.js:51 function"},
{(const void*)w12110, "moon.js:114 function"},
{(const void*)f12123, "moon.js:119 rib"},
{(const void*)w12331, "lineup.js:5 ease5"},
{(const void*)w12428, "scene.js:83 function"},
{(const void*)w12454, "scene.js:100 structures"},
{(const void*)f12461, "scene.js:106 o"},
{(const void*)f12479, "scene.js:125 pts3"},
{(const void*)w12602, "sky.js:66 function"},
{(const void*)w12649, "solid.js:129 turnOf2"},
{(const void*)w12653, "traffic.js:6 I"},
{(const void*)w13021, "traffic.js:663 nose"},
{(const void*)f13085, "eight.js:378 q2"},
{(const void*)w13169, "young.js:166 front"},
{(const void*)w13235, "street.js:4 sym"},
{(const void*)f13360, "icons.js:445 s2"},
{(const void*)f13430, "cars3.js:381 q2"},
{(const void*)w13440, "cars3.js:459 function"},
{(const void*)w13459, "cars2.js:183 function"},
{(const void*)w13581, "ends.js:4 function"},
{(const void*)w13643, "rules.js:40 function"},
{(const void*)w13710, "moonview.js:96 function"},
{(const void*)w13758, "others.js:52 function"},
{(const void*)w13856, "view.js:122 farSpot"},
{(const void*)f13906, "clocks.js:155 side7"},
{(const void*)w13930, "clocks.js:221 function"},
{(const void*)w14164, "crash.js:1 pane"},
{(const void*)w14195, "shopthings.js:1 chain"},
{(const void*)w14252, "shopthings.js:27 tube"},
{(const void*)w14260, "shopthings.js:33 function"},
{(const void*)w14311, "shopthings.js:115 extinguisher"},
{(const void*)w14346, "shopwrecks.js:4 rest"},
{(const void*)w14359, "shopwrecks.js:62 function"},
{(const void*)w14532, "scene.js:509 behind"},
{(const void*)w14599, "crash.js:42 outside"},
{(const void*)w14638, "ride.js:14 waits"},
{(const void*)w14921, "surroundlife.js:28 function"},
{(const void*)w15138, "surround.js:46 function"},
{(const void*)w15151, "surround.js:59 function"},
{(const void*)w15188, "surround.js:98 function"},
{(const void*)w15272, "surround.js:176 constructor"},
{(const void*)w15307, "surround.js:229 function"},
{(const void*)w15316, "surround.js:241 function"},
{(const void*)w15333, "surround.js:263 one7"},
{(const void*)w15368, "station.js:53 scene"},
{(const void*)w15398, "station.js:127 function"},
{(const void*)f15456, "station.js:225 make6"},
{(const void*)w15523, "announcer.js:58 function"},
{(const void*)w15525, "announcer.js:58 function"},
{(const void*)w15538, "announcer.js:72 function"},
{(const void*)w15543, "announcer.js:77 hush"},
{(const void*)w15579, "stage.js:75 plan"},
{(const void*)w15619, "venue.js:7 function"},
{(const void*)w15679, "tour.js:4 function"},
{(const void*)f15718, "tour.js:71 go4"},
{(const void*)w15735, "tour.js:114 word_"},
{(const void*)w15836, "career.js:19 hit"},
{(const void*)w15935, "career.js:300 function"},
{(const void*)w16113, "career.js:576 function"},
{(const void*)w16289, "career.js:939 function"},
{(const void*)w16541, "shopollie.js:1 things"},
{(const void*)w16553, "shopunder.js:23 soles"},
{(const void*)w16612, "shopollie.js:104 function"},
{(const void*)w16721, "shophome.js:1 act"},
{(const void*)w16864, "shophome.js:98 function"},
{(const void*)w16890, "shophome.js:132 function"},
{(const void*)w16969, "shopshed.js:58 function"},
{(const void*)w17000, "shopshed.js:101 function"},
{(const void*)w17075, "shopacts.js:60 arch2"},
{(const void*)w17175, "shoplife.js:38 function"},
{(const void*)w17221, "shoplife.js:57 function"},
{(const void*)w17258, "shopvoice.js:81 quiet2"},
{(const void*)w17342, "shop.js:56 h"},
{(const void*)w17434, "shopview.js:30 function"},
{(const void*)w17468, "shopdeal.js:39 carton"},
{(const void*)w17501, "shopdeal.js:83 function"},
{(const void*)w17581, "firstplaces.js:14 planks2"},
{(const void*)w17693, "firstevening.js:52 sleep"},
{(const void*)w17723, "firstevening.js:126 function"},
{(const void*)w17752, "firstevening.js:167 function"},
{(const void*)w17798, "tin.js:38 constructor"},
{(const void*)w17802, "tin.js:43 begin"},
{(const void*)w17817, "tin.js:68 constructor"},
{(const void*)f17883, "lastweek.js:77 f3"},
{(const void*)w17930, "weekcard.js:65 function"},
{(const void*)w17948, "weekcard.js:90 heardcard"},
{(const void*)w17963, "weekcard.js:99 live"},
{(const void*)w17983, "weekcard.js:109 live"},
{(const void*)w18096, "weekcard.js:184 function"},
{(const void*)w18107, "weekcard.js:193 put"},
{(const void*)w18240, "careerview.js:187 function"},
{(const void*)w18258, "careerview.js:206 steps"},
{(const void*)w18292, "careerview.js:242 plain"},
{(const void*)w18303, "main.js:20 function"},
{(const void*)w18350, "main.js:194 nosOn"},
{(const void*)w18653, "main.js:430 function"},
{(const void*)g18697, "dyno.worker.js:4 onmessage"}, {(const void*)w18697, "dyno.worker.js:4 onmessage"},
{(const void*)endOf23, nullptr}};
extern const size_t PLACED23 = sizeof PLACES23 / sizeof(Place);
