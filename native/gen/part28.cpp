#include "game.hpp"
// function 9307
Value w36(const Call& c) { (void)c;   const double x02_7263 = num(c.fn->held_()[0]); const double x12_7264 = num(c.fn->held_()[1]);  Value t_7282 = c[0]; 
return Value(((x02_7263 > (num(get(t_7282, NM(95), SITE(287))) - 4.0)) && less(Value(x12_7264), add(get(t_7282, NM(96), SITE(288)), Value(4.0)), 0)));
}
// mast 13104
Value f229(Value K_8810, Value P14_8811, Value a2_8812, double H6_8813, double on13_8814) { 
(void)({ const Value t2853 = P14_8811; ({ const Value t2854[] = {listed({listed({Value((num(a2_8812) - 2.6)), Value((-1.0))}), listed({Value((num(a2_8812) - 1.6)), Value(H6_8813)})}), listed({listed({add(a2_8812, Value(2.6)), Value((-1.0))}), listed({add(a2_8812, Value(1.6)), Value(H6_8813)})}), Value(16.0), listed({Value(168.0), Value(174.0), Value(176.0)}), Value(Jmax(0.9, (0.3 * num(get(P14_8811, NM(235), SITE(1830))))))}; invoke(t2853, NM(256), SITE(1831), t2854, uint32_t(5)); }); });
(void)({ const Value t2855 = P14_8811; ({ const Value t2856[] = {listed({listed({listed({Value((num(a2_8812) - 2.6)), Value((-1.0))}), listed({Value((num(a2_8812) - 1.6)), Value(H6_8813)})}), listed({listed({add(a2_8812, Value(2.6)), Value((-1.0))}), listed({add(a2_8812, Value(1.6)), Value(H6_8813)})})}), listed({Value(168.0), Value(174.0), Value(176.0)}), Value(Jmax(1.1, (0.5 * num(get(P14_8811, NM(235), SITE(1832))))))}; invoke(t2855, NM(246), SITE(1833), t2856, uint32_t(3)); }); });
(void)({ const Value t2857 = P14_8811; ({ const Value t2858[] = {Value((num(a2_8812) - 5.0)), Value(H6_8813), Value(10.0), Value(5.0), listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t2857, NM(82), SITE(1834), t2858, uint32_t(5)); }); });
if ((on13_8814 > 0.02)) {
{
(void)({ const Value t2859 = P14_8811; ({ const Value t2860[] = {Value((num(a2_8812) - 4.6)), Value((H6_8813 + 0.4)), Value(9.2), Value(4.2), ({ const Value t2861 = K_8810; ({ const Value t2862[] = {listed({Value(244.0), Value(248.0), Value(255.0)}), Value(Jmin(1.0, on13_8814))}; invoke(t2861, NM(233), SITE(1835), t2862, uint32_t(2)); }); }), Value(false)}; invoke(t2859, NM(82), SITE(1836), t2860, uint32_t(6)); }); });
Value c2_8815 = get(K_8810, NM(128), SITE(1837)); double r_8816 = (26.0 * num(get(P14_8811, NM(235), SITE(1838)))); Value x_8817 = ({ const Value t2863 = P14_8811; ({ const Value t2864[] = {a2_8812}; invoke(t2863, NM(83), SITE(1839), t2864, uint32_t(1)); }); }); Value y_8818 = ({ const Value t2865 = P14_8811; ({ const Value t2866[] = {Value((H6_8813 + 2.5))}; invoke(t2865, NM(241), SITE(1840), t2866, uint32_t(1)); }); }); Value g_8819 = ({ const Value t2867 = c2_8815; ({ const Value t2868[] = {x_8817, y_8818, Value(0.0), x_8817, y_8818, Value(r_8816)}; invoke(t2867, NM(42), SITE(1841), t2868, uint32_t(6)); }); });
(void)({ const Value t2869 = g_8819; ({ const Value t2870[] = {Value(0.0), ({ const Value t2871 = K_8810; ({ const Value t2872[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.42 * on13_8814))}; invoke(t2871, NM(233), SITE(1842), t2872, uint32_t(2)); }); })}; invoke(t2869, NM(43), SITE(1843), t2870, uint32_t(2)); }); });
(void)({ const Value t2873 = g_8819; ({ const Value t2874[] = {Value(0.25), ({ const Value t2875 = K_8810; ({ const Value t2876[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.16 * on13_8814))}; invoke(t2875, NM(233), SITE(1844), t2876, uint32_t(2)); }); })}; invoke(t2873, NM(43), SITE(1845), t2874, uint32_t(2)); }); });
(void)({ const Value t2877 = g_8819; ({ const Value t2878[] = {Value(0.6), ({ const Value t2879 = K_8810; ({ const Value t2880[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.04 * on13_8814))}; invoke(t2879, NM(233), SITE(1846), t2880, uint32_t(2)); }); })}; invoke(t2877, NM(43), SITE(1847), t2878, uint32_t(2)); }); });
(void)({ const Value t2881 = g_8819; ({ const Value t2882[] = {Value(1.0), ({ const Value t2883 = K_8810; ({ const Value t2884[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value(0.0)}; invoke(t2883, NM(233), SITE(1848), t2884, uint32_t(2)); }); })}; invoke(t2881, NM(43), SITE(1849), t2882, uint32_t(2)); }); });
(void)({ const Value t2885 = g_8819; set(c2_8815, NM(25), t2885, SITE(1850)); t2885; });
(void)({ const Value t2886 = c2_8815; ({ const Value t2887[] = {Value((num(x_8817) - r_8816)), Value((num(y_8818) - r_8816)), Value((2.0 * r_8816)), Value((2.0 * r_8816))}; invoke(t2886, NM(44), SITE(1851), t2887, uint32_t(4)); }); });
}
}
return undefined;
}
// function 19363
Value w349(const Call& c) { Globals& G = *now_; (void)c;   const Value r_9490 = c.fn->held_()[0]; const Value R3_9489 = c.fn->held_()[1];  Value q2_9746 = c[0]; Value i_9747 = c[1]; 
if (truthy(({ const Value t4937 = i_9747; !truthy(t4937) ? t4937 : ({ const Value t4935 = r_9490; ({ const Value t4936[] = {Value((num(get(R3_9489, NM(466), SITE(3080))) * 0.5))}; invoke(t4935, NM(430), SITE(3081), t4936, uint32_t(1)); }); }); }))) {
(void)({ const Value t4938 = global(NM(50), SITE(3082)); ({ const Value t4939[] = {q2_9746, G.GRAVEL_667}; invoke(t4938, NM(427), SITE(3083), t4939, uint32_t(2)); }); });
}
return undefined;
}
// follow 22127
Value f502(Value T4_10553, Value o_10554, Value dt_10555) { Globals& G = *now_; 
Value p_10556 = ({ const Value t6561[] = {o_10554}; call(G.partsOf_787, undefined, t6561, uint32_t(1)); }); double y_10557 = (-(num(({ const Value t6562 = get(T4_10553, NM(4), SITE(4398)); ({ const Value t6563[] = {get(o_10554, NM(77), SITE(4399)), get(o_10554, NM(53), SITE(4400)), get(o_10554, NM(114), SITE(4401))}; invoke(t6562, NM(108), SITE(4402), t6563, uint32_t(3)); }); })) - 30.0));
(void)({ Value t6572 = ({ const Value t6565 = o_10554; Value t6564 = get(t6565, NM(608), SITE(4403)); if (!truthy(t6564)) { t6564 = Value(object()); set(t6565, NM(608), t6564, SITE(4404)); } t6564; }); Value t6573 = get(o_10554, NM(77), SITE(4405)); Value t6574 = get(o_10554, NM(114), SITE(4406)); double t6575 = (0.28 * num((truthy(p_10556) ? get(element(p_10556, 0.0), NM(58), SITE(4407)) : get(o_10554, NM(58), SITE(4408))))); Value t6576 = ({ const Value t6566 = G.TWO_785; ({ const Value t6567[] = {get(o_10554, NM(135), SITE(4409))}; invoke(t6566, NM(57), SITE(4410), t6567, uint32_t(1)); }); }); f501(t6572, t6573, Value(y_10557), t6574, t6575, dt_10555, 0.0, Value(0.0), t6576, ({ const Value t6571 = ({ Value t6569; t6569 = ({ const Value t6570 = p_10556; if (t6570.none()) goto L6568; element(t6570, 1.0); }); L6568: t6569; }); truthy(t6571) ? t6571 : null; })); });
return get(o_10554, NM(608), SITE(4411));
}
// R3 27392
Value f696(Value u_11518, Value v_11519, Value bx2_11458, Value ct_11467, Value st4_11468, double by3_11465) { 
return listed({Value(({ Value t10193 = add(bx2_11458, Value((num(u_11518) * num(ct_11467)))); (num(t10193) - (num(v_11519) * num(st4_11468))); })), Value(({ double t10194 = (by3_11465 + (num(u_11518) * num(st4_11468))); (t10194 + (num(v_11519) * num(ct_11467))); }))});
}
// hits 29345
bool f755(Value p_12046, Value q2_12047, Value m3_12048, Value n3_12049) { Globals& G = *now_; if (missing(m3_12048)) m3_12048 = Value(0.0); if (missing(n3_12049)) n3_12049 = m3_12048; 
double X_12050 = ({ Value t11896 = get(q2_12047, NM(7), SITE(7631)); (num(t11896) - num(get(p_12046, NM(7), SITE(7632)))); }); double Y_12051 = ({ Value t11897 = get(q2_12047, NM(8), SITE(7633)); (num(t11897) - num(get(p_12046, NM(8), SITE(7634)))); }); Value a2_12052 = add(get(p_12046, NM(95), SITE(7635)), n3_12049); Value b_12053 = add(get(p_12046, NM(96), SITE(7636)), m3_12048);
if ((((X_12050 * X_12050) + (Y_12051 * Y_12051)) > Jpow(num(({ Value t11899 = ({ Value t11898 = add(a2_12052, b_12053); add(t11898, get(q2_12047, NM(95), SITE(7637))); }); add(t11899, get(q2_12047, NM(96), SITE(7638))); })), 2.0))) {
return false;
}
Value C5_12054 = ({ const Value t11900[] = {Value(({ double t11903 = ({ Value t11901 = get(p_12046, NM(128), SITE(7639)); (num(t11901) * num(get(q2_12047, NM(128), SITE(7640)))); }); (t11903 + ({ Value t11902 = get(p_12046, NM(77), SITE(7641)); (num(t11902) * num(get(q2_12047, NM(77), SITE(7642)))); })); }))}; call(G.abs4_992, undefined, t11900, uint32_t(1)); }); Value S37_12055 = ({ const Value t11904[] = {Value(({ double t11907 = ({ Value t11905 = get(p_12046, NM(128), SITE(7643)); (num(t11905) * num(get(q2_12047, NM(77), SITE(7644)))); }); (t11907 - ({ Value t11906 = get(p_12046, NM(77), SITE(7645)); (num(t11906) * num(get(q2_12047, NM(128), SITE(7646)))); })); }))}; call(G.abs4_992, undefined, t11904, uint32_t(1)); });
return (((({ Value t11911 = ({ const Value t11908[] = {Value(({ double t11909 = (X_12050 * num(get(p_12046, NM(128), SITE(7647)))); (t11909 + (Y_12051 * num(get(p_12046, NM(77), SITE(7648))))); }))}; call(G.abs4_992, undefined, t11908, uint32_t(1)); }); less(t11911, ({ Value t11910 = add(a2_12052, Value((num(get(q2_12047, NM(95), SITE(7649))) * num(C5_12054)))); add(t11910, Value((num(get(q2_12047, NM(96), SITE(7650))) * num(S37_12055)))); }), 0); }) && ({ Value t11915 = ({ const Value t11912[] = {Value(({ double t11913 = ((-X_12050) * num(get(p_12046, NM(77), SITE(7651)))); (t11913 + (Y_12051 * num(get(p_12046, NM(128), SITE(7652))))); }))}; call(G.abs4_992, undefined, t11912, uint32_t(1)); }); less(t11915, ({ Value t11914 = add(b_12053, Value((num(get(q2_12047, NM(95), SITE(7653))) * num(S37_12055)))); add(t11914, Value((num(get(q2_12047, NM(96), SITE(7654))) * num(C5_12054)))); }), 0); })) && ({ Value t11920 = ({ const Value t11916[] = {Value(({ double t11917 = (X_12050 * num(get(q2_12047, NM(128), SITE(7655)))); (t11917 + (Y_12051 * num(get(q2_12047, NM(77), SITE(7656))))); }))}; call(G.abs4_992, undefined, t11916, uint32_t(1)); }); less(t11920, ({ Value t11919 = ({ Value t11918 = get(q2_12047, NM(95), SITE(7657)); add(t11918, Value((num(a2_12052) * num(C5_12054)))); }); add(t11919, Value((num(b_12053) * num(S37_12055)))); }), 0); })) && ({ Value t11925 = ({ const Value t11921[] = {Value(({ double t11922 = ((-X_12050) * num(get(q2_12047, NM(77), SITE(7658)))); (t11922 + (Y_12051 * num(get(q2_12047, NM(128), SITE(7659))))); }))}; call(G.abs4_992, undefined, t11921, uint32_t(1)); }); less(t11925, ({ Value t11924 = ({ Value t11923 = get(q2_12047, NM(96), SITE(7660)); add(t11923, Value((num(a2_12052) * num(S37_12055)))); }); add(t11924, Value((num(b_12053) * num(C5_12054)))); }), 0); }));
}
// look 29375
Value f757(Value o_12074, Value U2_12075, Value mid5_12076, Value things20_12077, Value far7_12078, double back5_12079, Value tightest_12080, Value rec_12081, Value thin2_12082) { Globals& G = *now_; if (missing(far7_12078)) far7_12078 = Value(60.0); if (missing(back5_12079)) back5_12079 = 0.0; if (missing(rec_12081)) rec_12081 = null; if (missing(thin2_12082)) thin2_12082 = Value(false); 
Value q2_12083 = G.probe_1018; Value w_12084 = ({ const Value t11970[] = {o_12074}; call(G.width_1011, undefined, t11970, uint32_t(1)); }); Value me_12085 = made(SHAPE(89), {Value(0.0), Value(0.0), Value((num(get(o_12074, NM(58), SITE(7675))) / 2.0)), Value((num(w_12084) / 2.0)), Value(1.0), Value(0.0)});
Value u0_12087 = ({ const Value t11971 = get(o_12074, NM(853), SITE(7676)); !t11971.none() ? t11971 : get(o_12074, NM(854), SITE(7677)); });
(void)({ const Value t11972 = get(o_12074, NM(77), SITE(7678)); set(q2_12083, NM(77), t11972, SITE(7679)); t11972; });
(void)({ const Value t11973 = u0_12087; set(q2_12083, NM(853), t11973, SITE(7680)); t11973; });
(void)({ const Value t11975 = ({ const Value t11974 = get(o_12074, NM(602), SITE(7681)); truthy(t11974) ? t11974 : Value(0.0); }); set(q2_12083, NM(602), t11975, SITE(7682)); t11975; });
if (truthy(back5_12079)) {
(void)f756(q2_12083, u0_12087, Value((-back5_12079)), Value(1.0), get(o_12074, NM(58), SITE(7683)), undefined, undefined);
}
Value from3_12088 = get(q2_12083, NM(77), SITE(7684));
(void)f758(q2_12083, me_12085, mid5_12076);
Value l_12089 = Value(array());
for (Walk t11976(things20_12077); t11976.next();) { Value t_12093 = t11976.now();
{
if ((({ Value t11978 = add(({ Value t11977 = get(get(t_12093, NM(82), SITE(7685)), NM(7), SITE(7686)); add(t11977, get(get(t_12093, NM(82), SITE(7687)), NM(95), SITE(7688))); }), Value(1.0)); less(t11978, Value(((num(from3_12088) - (num(get(o_12074, NM(58), SITE(7689))) / 2.0)) - 0.5)), 0); }) || ({ double t11981 = ({ Value t11979 = get(get(t_12093, NM(82), SITE(7690)), NM(7), SITE(7691)); (num(t11979) - num(get(get(t_12093, NM(82), SITE(7692)), NM(95), SITE(7693)))); }); less(Value(t11981), ({ Value t11980 = add(from3_12088, far7_12078); add(t11980, get(o_12074, NM(58), SITE(7694))); }), 1); }))) {
continue;
}
for (Walk t11982((truthy(get(t_12093, NM(857), SITE(7698))) ? (truthy(({ const bool t11987 = less(({ const Value t11986 = get(o_12074, NM(855), SITE(7696)); truthy(t11986) ? t11986 : get(o_12074, NM(856), SITE(7697)); }), Value(7.0), 1); t11987 ? Value(t11987) : thin2_12082; })) ? ({ const Value t11984 = G.SOFT2_1017; ({ const Value t11985[] = {Value(1.0)}; invoke(t11984, NM(211), SITE(7695), t11985, uint32_t(1)); }); }) : G.SOFT2_1017) : (truthy(thin2_12082) ? G.THIN3_1015 : G.HARD2_1016))); t11982.next();) { const Value t11983 = listOf(t11982.now()); Value m3_12094 = element(t11983, 0.0); Value n3_12095 = element(t11983, 1.0);
if (!f755(me_12085, get(t_12093, NM(82), SITE(7699)), m3_12094, n3_12095)) {
{
(void)({ const Value t11988 = l_12089; ({ const Value t11989[] = {listed({t_12093, m3_12094, n3_12095})}; invoke(t11988, NM(2), SITE(7700), t11989, uint32_t(1)); }); });
break;
}
}
}
}
}
double gone2_12090 = 0.0; Value done2_12091 = undefined;
if (truthy(rec_12081)) {
(void)({ const Value t11990 = rec_12081; ({ const Value t11991[] = {made(SHAPE(90), {({ Obj* t11992 = object(1); copyInto(t11992, me_12085); Value{t11992}; }), Value(0.0)})}; invoke(t11990, NM(2), SITE(7701), t11991, uint32_t(1)); }); });
}
while (less(Value(gone2_12090), far7_12078, 0)) {
{
double ds_12096 = ((gone2_12090 < 12.0) ? 0.15 : ((gone2_12090 < 20.0) ? 0.4 : 1.0));
(void)({ Value t11994 = ({ const Value t11993[] = {Value(1.5), get(o_12074, NM(167), SITE(7702))}; call(G.max5_996, undefined, t11993, uint32_t(2)); }); f756(q2_12083, U2_12075, Value(ds_12096), t11994, get(o_12074, NM(58), SITE(7703)), Value(2.5), tightest_12080); });
(void)(gone2_12090 = (gone2_12090 + ds_12096));
(void)f758(q2_12083, me_12085, mid5_12076);
for (Walk t11995(l_12089); t11995.next();) { const Value t11996 = listOf(t11995.now()); Value t_12097 = element(t11996, 0.0); Value m3_12098 = element(t11996, 1.0); Value n3_12099 = element(t11996, 2.0);
if (f755(me_12085, get(t_12097, NM(82), SITE(7704)), m3_12098, n3_12099)) {
return made(SHAPE(91), {Value((gone2_12090 - ds_12096)), t_12097, get(q2_12083, NM(853), SITE(7705)), U2_12075, done2_12091, get(q2_12083, NM(77), SITE(7706))});
}
}
if (({ Value t11997 = done2_12091; equal(t11997, ({ 0.0; undefined; })); })) {
{
if (truthy(({ const Value t12001 = rec_12081; !truthy(t12001) ? t12001 : Value(({ double t12000 = gone2_12090; less(Value(t12000), add(get(({ const Value t11998 = rec_12081; ({ const Value t11999[] = {Value((-1.0))}; invoke(t11998, NM(53), SITE(7707), t11999, uint32_t(1)); }); }), NM(53), SITE(7708)), Value(0.7)), 1); })); }))) {
(void)({ const Value t12002 = rec_12081; ({ const Value t12003[] = {made(SHAPE(90), {({ Obj* t12004 = object(1); copyInto(t12004, me_12085); Value{t12004}; }), Value(gone2_12090)})}; invoke(t12002, NM(2), SITE(7709), t12003, uint32_t(1)); }); });
}
if (truthy(({ const Value t12005[] = {Value((num(get(q2_12083, NM(853), SITE(7710))) - num(U2_12075))), get(q2_12083, NM(602), SITE(7711))}; call(G.inLane_1019, undefined, t12005, uint32_t(2)); }))) {
{
(void)(done2_12091 = Value(gone2_12090));
if (truthy(rec_12081)) {
{
(void)({ const Value t12006 = rec_12081; ({ const Value t12007[] = {made(SHAPE(90), {({ Obj* t12008 = object(1); copyInto(t12008, me_12085); Value{t12008}; }), Value(gone2_12090)})}; invoke(t12006, NM(2), SITE(7712), t12007, uint32_t(1)); }); });
(void)({ const Value t12009 = get(q2_12083, NM(77), SITE(7713)); set(rec_12081, NM(75), t12009, SITE(7714)); t12009; });
}
}
}
}
}
}
}
}
return made(SHAPE(91), {far7_12078, null, get(q2_12083, NM(853), SITE(7715)), U2_12075, done2_12091, get(q2_12083, NM(77), SITE(7716))});
}
// restCard 30999
Value f876(Value K_12703, Value i_12704, Value level2_12705) { Globals& G = *now_; 
const Value t13412 = K_12703; needObject(t13412); Value c2_12706 = get(t13412, NM(128), SITE(8609)); Value world_12707 = get(t13412, NM(119), SITE(8610)); Value css12_12708 = get(t13412, NM(233), SITE(8611)); Value mixc16_12709 = get(t13412, NM(234), SITE(8612)); Value L3_12710 = get(t13412, NM(171), SITE(8613)); Value line8_12711 = get(t13412, NM(48), SITE(8614)); Value ink_12712 = ({ const Value t13413[] = {({ const Value t13414[] = {line8_12711, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc16_12709, undefined, t13414, uint32_t(3)); }), Value(0.9)}; call(css12_12708, undefined, t13413, uint32_t(2)); }); Value look7_12713 = ({ Obj* t13415 = object(3); copyInto(t13415, ({ const Value t13416[] = {world_12707, i_12704}; call(G.lookOf3_1089, undefined, t13416, uint32_t(2)); })); t13415->put(NM(243), get(K_12703, NM(332), SITE(8615))); t13415->put(NM(889), ({ const Value t13417[] = {get(L3_12710, NM(78), SITE(8616)), listed({Value(214.0), Value(223.0), Value(231.0)}), Value(({ double t13418 = (0.2 + (0.16 * num(get(L3_12710, NM(325), SITE(8617))))); (t13418 + (0.64 * num(get(L3_12710, NM(263), SITE(8618))))); }))}; call(mixc16_12709, undefined, t13417, uint32_t(3)); })); Value{t13415}; }); Value n3_12714 = get(L3_12710, NM(203), SITE(8619));
(void)({ const Value t13419 = c2_12706; invoke(t13419, NM(31), SITE(8620), nullptr, uint32_t(0)); });
(void)({ const Value t13421 = ({ const Value t13420 = get(look7_12713, NM(444), SITE(8621)); truthy(t13420) ? t13420 : G.house_6049; }); ({ const Value t13422[] = {K_12703, ({ const Value t13423 = f807(K_12703, i_12704, ink_12712, level2_12705); ({ const Value t13424[] = {get(G.WC_1083, NM(108), SITE(8622))}; call(t13423, undefined, t13424, uint32_t(1)); }); }), look7_12713, ({ const Value t13425[] = {K_12703}; call(G.paintOf_1092, undefined, t13425, uint32_t(1)); }), Value(function(w877, "", 0, {css12_12708, n3_12714}, 2)), i_12704, G.WC_1083}; call(t13421, undefined, t13422, uint32_t(7)); }); });
(void)({ const Value t13426 = c2_12706; invoke(t13426, NM(38), SITE(8623), nullptr, uint32_t(0)); });
return undefined;
}
// dark5 31021
Value f879(Value q2_12745, Value mixc16_12724, Value L3_12725) { 
return ({ const Value t13516[] = {q2_12745, get(L3_12725, NM(78), SITE(8698)), Value((0.5 * (1.0 - num(get(L3_12725, NM(263), SITE(8699))))))}; call(mixc16_12724, undefined, t13516, uint32_t(3)); });
}
// when 31614
Value w923(const Call& c) { (void)c;     Value N8_12922 = c[0]; 
return Value((less(get(N8_12922, NM(263), SITE(9115)), Value(325.0), 1) || less(get(N8_12922, NM(263), SITE(9116)), Value(10.0), 0)));
}
// function 31632
Value w928(const Call& c) { (void)c;   const Value S37_12923 = c.fn->held_()[0];   
return ({ const Value t14391 = get(S37_12923, NM(183), SITE(9147)); ({ const Value t14392[] = {Value(function(w929, "", 1, {}, 2))}; invoke(t14391, NM(304), SITE(9148), t14392, uint32_t(1)); }); });
}
// function 32501
Value w1085(const Call& c) { (void)c;   const Value S37_13238 = c.fn->held_()[0];  Value a2_13242 = c[0]; Value i_13243 = c[1]; 
return ({ const Value t16341 = a2_13242; ({ const Value t16342[] = {element(listed({TX(955), TX(675), TX(674)}), i_13243), ({ const Value t16343 = S37_13238; ({ const Value t16344[] = {Value(9.0), Value(14.0)}; invoke(t16343, NM(115), SITE(10474), t16344, uint32_t(2)); }); }), made(SHAPE(104), {element(listed({TX(546), TX(676), TX(694)}), i_13243)})}; invoke(t16341, NM(922), SITE(10475), t16342, uint32_t(3)); }); });
}
// function 34801
static Sleeper g1348(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13918 = c[0]; 
Value a2_13919 = ({ const Value t21134 = S37_13918; ({ const Value t21135[] = {({ const Value t21136 = S37_13918; ({ const Value t21137[] = {TX(721), TX(39), TX(672), TX(944)}; invoke(t21136, NM(919), SITE(13656), t21137, uint32_t(4)); }); }), TX(12)}; invoke(t21134, NM(920), SITE(13657), t21135, uint32_t(2)); }); }); Value b_13920 = ({ const Value t21138 = S37_13918; ({ const Value t21139[] = {({ const Value t21140 = S37_13918; ({ const Value t21141[] = {TX(886), TX(672)}; invoke(t21140, NM(919), SITE(13658), t21141, uint32_t(2)); }); }), TX(12)}; invoke(t21138, NM(920), SITE(13659), t21139, uint32_t(2)); }); });
(void)({ const Value t21143 = ({ const Value t21142 = ({ 0.0; undefined; }); set(b_13920, NM(57), t21142, SITE(13660)); t21142; }); set(a2_13919, NM(57), t21143, SITE(13661)); t21143; });
(void)({ const Value t21144 = b_13920; const Value t21146 = get(t21144, NM(7), SITE(13662)); const double t21147 = (num(t21146) - 1.0); set(t21144, NM(7), Value(t21147), SITE(13663)); t21147; });
(void)({ const Value t21148 = S37_13918; ({ const Value t21149[] = {({ const Value t21150 = b_13920; ({ const Value t21151[] = {Value((G.SCOPE_1087 + 1.7)), Value(26.8), G.slow2_1119}; invoke(t21150, NM(918), SITE(13664), t21151, uint32_t(3)); }); })}; invoke(t21148, NM(317), SITE(13665), t21149, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21152 = a2_13919; ({ const Value t21153[] = {Value((G.SCOPE_1087 - 0.55)), Value(27.35), G.slow2_1119}; invoke(t21152, NM(918), SITE(13666), t21153, uint32_t(3)); }); })});
(void)({ const double t21154 = 1.0; set(a2_13919, NM(114), Value(t21154), SITE(13667)); t21154; });
(void)(co_await Each{({ const Value t21155 = a2_13919; ({ const Value t21156[] = {TX(960), ({ const Value t21157 = S37_13918; ({ const Value t21158[] = {Value(9.0), Value(16.0)}; invoke(t21157, NM(115), SITE(13668), t21158, uint32_t(2)); }); })}; invoke(t21155, NM(922), SITE(13669), t21156, uint32_t(2)); }); })});
(void)({ const double t21159 = (-1.0); set(b_13920, NM(114), Value(t21159), SITE(13670)); t21159; });
(void)(co_await Each{({ const Value t21160 = S37_13918; ({ const Value t21161[] = {({ const Value t21162 = a2_13919; ({ const Value t21163[] = {TX(470), Value(2.6)}; invoke(t21162, NM(922), SITE(13671), t21163, uint32_t(2)); }); }), ({ const Value t21164 = b_13920; ({ const Value t21165[] = {TX(682), Value(2.6)}; invoke(t21164, NM(922), SITE(13672), t21165, uint32_t(2)); }); })}; invoke(t21160, NM(270), SITE(13673), t21161, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21166 = a2_13919; ({ const Value t21167[] = {Value((G.SCOPE_1087 + 0.9)), Value(26.4), G.slow2_1119}; invoke(t21166, NM(918), SITE(13674), t21167, uint32_t(3)); }); })});
(void)({ const Value t21168 = S37_13918; ({ const Value t21169[] = {({ const Value t21170 = a2_13919; ({ const Value t21171[] = {Value((G.SCOPE_1087 + 2.2)), Value(26.6), G.slow2_1119}; invoke(t21170, NM(918), SITE(13675), t21171, uint32_t(3)); }); })}; invoke(t21168, NM(317), SITE(13676), t21169, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21172 = b_13920; ({ const Value t21173[] = {Value((G.SCOPE_1087 - 0.55)), Value(27.3), G.slow2_1119}; invoke(t21172, NM(918), SITE(13677), t21173, uint32_t(3)); }); })});
(void)({ const double t21174 = 1.0; set(b_13920, NM(114), Value(t21174), SITE(13678)); t21174; });
(void)({ const double t21175 = 1.0; set(a2_13919, NM(114), Value(t21175), SITE(13679)); t21175; });
(void)(co_await Each{({ const Value t21176 = S37_13918; ({ const Value t21177[] = {({ const Value t21178 = b_13920; ({ const Value t21179[] = {TX(960), ({ const Value t21180 = S37_13918; ({ const Value t21181[] = {Value(7.0), Value(12.0)}; invoke(t21180, NM(115), SITE(13680), t21181, uint32_t(2)); }); })}; invoke(t21178, NM(922), SITE(13681), t21179, uint32_t(2)); }); }), ({ const Value t21182 = a2_13919; ({ const Value t21183[] = {TX(60), Value(8.0)}; invoke(t21182, NM(922), SITE(13682), t21183, uint32_t(2)); }); })}; invoke(t21176, NM(270), SITE(13683), t21177, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21184 = S37_13918; ({ const Value t21185[] = {({ const Value t21186 = a2_13919; ({ const Value t21187[] = {Value((G.SCOPE_1087 + 4.8)), Value(26.4), G.slow2_1119}; invoke(t21186, NM(918), SITE(13684), t21187, uint32_t(3)); }); }), ({ const Value t21188 = b_13920; ({ const Value t21189[] = {Value((G.SCOPE_1087 + 3.9)), Value(26.5), G.slow2_1119}; invoke(t21188, NM(918), SITE(13685), t21189, uint32_t(3)); }); })}; invoke(t21184, NM(270), SITE(13686), t21185, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21190[] = {S37_13918, a2_13919, b_13920, ({ const Value t21191 = S37_13918; ({ const Value t21192[] = {Value(8.0), Value(14.0)}; invoke(t21191, NM(115), SITE(13687), t21192, uint32_t(2)); }); })}; call(G.chat_6073, undefined, t21190, uint32_t(4)); })});
(void)(co_await Each{({ const Value t21193 = S37_13918; ({ const Value t21194[] = {({ const Value t21195 = a2_13919; ({ const Value t21196[] = {TX(682), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t21195, NM(922), SITE(13688), t21196, uint32_t(3)); }); }), ({ const Value t21197 = b_13920; ({ const Value t21198[] = {TX(470), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t21197, NM(922), SITE(13689), t21198, uint32_t(3)); }); })}; invoke(t21193, NM(270), SITE(13690), t21194, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21199 = S37_13918; ({ const Value t21200[] = {({ const Value t21201 = a2_13919; ({ const Value t21202[] = {Value(1.0), G.slow2_1119}; invoke(t21201, NM(924), SITE(13691), t21202, uint32_t(2)); }); }), ({ const Value t21203 = b_13920; ({ const Value t21204[] = {Value(1.0), G.slow2_1119}; invoke(t21203, NM(924), SITE(13692), t21204, uint32_t(2)); }); })}; invoke(t21199, NM(270), SITE(13693), t21200, uint32_t(2)); }); })});
co_return undefined;
}
Value w1348(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1348(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34829
Value w1351(const Call& c) { Globals& G = *now_; (void)c;     Value a2_13924 = c[0]; 
return ({ const Value t21243 = a2_13924; ({ const Value t21244[] = {Value(0.0), G.slow2_1119}; invoke(t21243, NM(924), SITE(13717), t21244, uint32_t(2)); }); });
}
// side7 36836
Value f1472(Value q2_14303) { Globals& G = *now_; 
return (less(q2_14303, Value((num(({ Value t23250 = get(G.H_1152, NM(95), SITE(15037)); add(t23250, get(G.H_1152, NM(96), SITE(15038))); })) / 2.0)), 0) ? get(G.H_1152, NM(95), SITE(15035)) : get(G.H_1152, NM(96), SITE(15036)));
}
// function 41705
Value w1558(const Call& c) { (void)c;     Value q2_15085 = c[0]; 
return element(q2_15085, 1.0);
}
// function 44649
Value w1623(const Call& c) { (void)c;     Value t_15531 = c[0]; 
return ({ const Value t25857 = t_15531; invoke(t25857, NM(1056), SITE(16933), nullptr, uint32_t(0)); });
}
// anvil 46986
Value w1707(const Call& c) { Globals& G = *now_; (void)c;     Value body3_16171 = c[0]; Value W8_16172 = c[1]; Value seed2_16173 = c[2]; Value ph_16174 = c[3]; Value p_16175 = c[4]; const Value t27764 = c[5]; needObject(t27764); Value cx_16176 = get(t27764, NM(7), SITE(18296)); Value wa_16177 = get(t27764, NM(1135), SITE(18297)); Value k_16178 = get(t27764, NM(135), SITE(18298)); Value foot8_16179 = get(t27764, NM(188), SITE(18299)); 
Value r_16180 = ({ const Value t27765[] = {seed2_16173, Value(32.0)}; call(G.dice3_1382, undefined, t27765, uint32_t(2)); }); Value age2_16181 = ({ const Value t27769 = ({ Value t27767; t27767 = ({ const Value t27768 = p_16175; if (t27768.none()) goto L27766; get(t27768, NM(1136), SITE(18300)); }); L27766: t27767; }); !t27769.none() ? t27769 : Value(1.0); }); Value s1_16182 = ({ const Value t27770[] = {seed2_16173, Value(21.0)}; call(G.hash_224, undefined, t27770, uint32_t(2)); }); Value s2_16183 = ({ const Value t27771[] = {seed2_16173, Value(22.0)}; call(G.hash_224, undefined, t27771, uint32_t(2)); }); Value ice_16184 = ({ const Value t27772[] = {age2_16181, Value(0.3), Value(0.8)}; call(G.ease_223, undefined, t27772, uint32_t(3)); }); Value gone2_16185 = ({ const Value t27773[] = {age2_16181, Value(1.25), Value(1.9)}; call(G.ease_223, undefined, t27773, uint32_t(3)); }); double al_16186 = ({ double t27775 = (num(cx_16176) - (num(W8_16172) * 0.05)); Jmin(t27775, (num(W8_16172) * num(({ const Value t27774[] = {Value(0.4), Value(0.54)}; call(r_16180, undefined, t27774, uint32_t(2)); })))); }); double ar_16187 = ({ double t27777 = ((num(W8_16172) * 0.94) - num(cx_16176)); Jmin(t27777, (num(wa_16177) * num(({ const Value t27776[] = {Value(1.5), Value(2.1)}; call(r_16180, undefined, t27776, uint32_t(2)); })))); }); Value top0_16188 = ({ const Value t27778[] = {Value(0.885), Value(0.915)}; call(r_16180, undefined, t27778, uint32_t(2)); }); double dome3_16189 = ({ Value t27780 = ({ const Value t27779[] = {Value(0.018), Value(0.05)}; call(r_16180, undefined, t27779, uint32_t(2)); }); (num(t27780) * (1.0 - num(gone2_16185))); }); Value droop_16190 = ({ const Value t27781[] = {Value(0.02), Value(0.06)}; call(r_16180, undefined, t27781, uint32_t(2)); }); Value thin2_16191 = ({ const Value t27782[] = {Value(0.03), Value(0.05)}; call(r_16180, undefined, t27782, uint32_t(2)); }); double rain2_16192 = ({ Value t27787 = ({ const Value t27786 = ({ Value t27784; t27784 = ({ const Value t27785 = p_16175; if (t27785.none()) goto L27783; get(t27785, NM(103), SITE(18301)); }); L27783: t27784; }); !t27786.none() ? t27786 : Value(1.0); }); (num(t27787) * (1.0 - (0.5 * num(gone2_16185)))); }); double rx_16193 = (num(cx_16176) - (num(wa_16177) * num(({ const Value t27788[] = {Value(0.1), Value(0.5)}; call(r_16180, undefined, t27788, uint32_t(2)); })))); double rw_16194 = (num(wa_16177) * num(({ const Value t27789[] = {Value(0.6), Value(0.95)}; call(r_16180, undefined, t27789, uint32_t(2)); })));
return Value(function(w1708, "", 3, {body3_16171, cx_16176, Value(ar_16187), Value(al_16186), ice_16184, s1_16182, s2_16183, k_16178, gone2_16185, ph_16174, wa_16177, top0_16188, Value(dome3_16189), thin2_16191, droop_16190, foot8_16179, Value(rain2_16192), Value(rx_16193), Value(rw_16194)}, 2));
}
// h4 48402
Value f1741(double q3_16853, Value H6_16820, Box* i_16842, Value z_16819) { Globals& G = *now_; 
return ({ const Value t28984[] = {get(H6_16820, NM(106), SITE(18947)), Value((3400.0 + q3_16853)), i_16842->v, z_16819}; call(G.hash_224, undefined, t28984, uint32_t(4)); });
}
// function 52659
Value w1830(const Call& c) { (void)c;   const Value c2_17357 = c.fn->held_()[0];  Value p_17470 = c[0]; Value x_17471 = c[1]; Value y_17472 = c[2]; Value k_17473 = c[3]; 
if (equal(get(p_17470, NM(135), SITE(19592)), TX(89))) {
(void)f1829(p_17470, x_17471, y_17472, k_17473, 0.0, c2_17357);
}
return undefined;
}
// e0 53078
double f1861(Value X_17679, Value world_17655, Value noise3_17664, Value sd_17668, Value calm2_17674) { Globals& G = *now_; 
return ({ double t30602 = ({ double t30600 = (num(({ const Value t30596[] = {({ const Value t30597 = world_17655; ({ const Value t30598[] = {X_17679}; invoke(t30597, NM(116), SITE(19906), t30598, uint32_t(1)); }); })}; call(G.nearOf_237, undefined, t30596, uint32_t(1)); })) - 0.25); (t30600 - (0.55 * num(({ const Value t30599[] = {sd_17668, Value(1741.0), Value((num(X_17679) / 7.0))}; call(noise3_17664, undefined, t30599, uint32_t(3)); })))); }); (t30602 - ((0.3 * num(({ const Value t30601[] = {sd_17668, Value(1742.0), Value((num(X_17679) / 1.9))}; call(noise3_17664, undefined, t30601, uint32_t(3)); }))) * num(calm2_17674))); });
}
Value w1861(const Call& c) { (void)c; const Value world_17655 = c.fn->held_()[0]; const Value noise3_17664 = c.fn->held_()[1]; const Value sd_17668 = c.fn->held_()[2]; const Value calm2_17674 = c.fn->held_()[3]; return Value(f1861(c[0], world_17655, noise3_17664, sd_17668, calm2_17674)); }
// function 53249
Value w1912(const Call& c) { (void)c;   const Value z0_17867 = c.fn->held_()[0]; const Value Q2_17727 = c.fn->held_()[1]; const Value c2_17715 = c.fn->held_()[2]; const Value PX_17716 = c.fn->held_()[3]; const Value X02_17729 = c.fn->held_()[4]; const Value dX_17731 = c.fn->held_()[5]; const Value PY_17717 = c.fn->held_()[6]; const Value P14_17732 = c.fn->held_()[7]; const double a2_17869 = num(c.fn->held_()[8]);  Value i_17873 = c[0]; Value n3_17874 = c[1]; 
Value z_17875 = ({ const Value t30832[] = {element(Q2_17727, i_17873)}; call(z0_17867, undefined, t30832, uint32_t(1)); });
(void)({ const Value t30833 = c2_17715; const Value t30834 = element(t30833, (truthy(n3_17874) ? TX(102) : TX(103))); ({ const Value t30835[] = {({ const Value t30836[] = {add(X02_17729, Value((num(i_17873) * num(dX_17731)))), z_17875}; call(PX_17716, undefined, t30836, uint32_t(2)); }), ({ const Value t30837[] = {add(element(P14_17732, i_17873), Value(a2_17869)), z_17875}; call(PY_17717, undefined, t30837, uint32_t(2)); })}; call(t30834, t30833, t30835, uint32_t(2)); }); });
return undefined;
}
// grass3 53265
bool f1913(Value q2_17879) { 
return (less(get(q2_17879, NM(505), SITE(20055)), Value(0.55), 1) && less(get(q2_17879, NM(1308), SITE(20056)), Value(3.4), 1));
}
Value w1913(const Call& c) { (void)c;  return Value(f1913(c[0])); }
// function 53849
Value w1944(const Call& c) { Globals& G = *now_; (void)c;   const double b_18263 = num(c.fn->held_()[0]);  Value u_18267 = c[0]; 
double o_18268 = (({ double t31655 = Jround(({ Value t31654 = ({ const Value t31653[] = {u_18267}; call(G.clamp4_220, undefined, t31653, uint32_t(1)); }); (num(t31654) * (G.TX_1656 - 1.0)); })); (t31655 * num(G.NV_1630)); }) * 3.0);
return ({ Value t31656 = f1939(o_18268, Value(0.8), undefined); f1943(t31656, f1939(o_18268, Value(13.0), undefined), b_18263); });
}
// ok2 57773
bool f2118(double X_20013, Box* near13_18709, Box* blocked_18715, Value bridges_18710, Box* stop2_18713, Box* tunnels_18711, Box* stations_18712) { Globals& G = *now_; 
return ((((!truthy(({ const Value t36666 = near13_18709->v; ({ const Value t36667[] = {Value(function(w2119, "", 1, {Value(X_20013)}, 2))}; invoke(t36666, NM(55), SITE(23495), t36667, uint32_t(1)); }); })) && !f2267(Value(X_20013), tunnels_18711, stations_18712)) && !truthy(({ const Value t36668 = bridges_18710; ({ const Value t36669[] = {Value(function(w2120, "", 1, {Value(X_20013)}, 2))}; invoke(t36668, NM(55), SITE(23496), t36669, uint32_t(1)); }); }))) && !truthy(({ const Value t36671 = stop2_18713->v; !truthy(t36671) ? t36671 : Value(({ double t36670 = std::fabs((X_20013 - num(get(stop2_18713->v, NM(77), SITE(23497))))); less(Value(t36670), add(get(G.STOP_672, NM(100), SITE(23498)), Value(10.0)), 0); })); }))) && !truthy(({ const Value t36672 = near13_18709->v; ({ const Value t36673[] = {Value(function(w2121, "", 1, {Value(X_20013)}, 2))}; invoke(t36672, NM(55), SITE(23499), t36673, uint32_t(1)); }); })));
}
// w2 57882
double f2136(Value X_20086, Value q2_20081) { Globals& G = *now_; 
return ({ Value t36857 = get(G.BAY_970, NM(299), SITE(23595)); (num(t36857) * ({ Value t36856 = ({ const Value t36852[] = {X_20086, get(q2_20081, NM(95), SITE(23596)), ({ Value t36853 = get(q2_20081, NM(95), SITE(23597)); add(t36853, get(G.BAY_970, NM(336), SITE(23598))); })}; call(G.ease_223, undefined, t36852, uint32_t(3)); }); Jmin(num(t36856), (1.0 - num(({ const Value t36854[] = {X_20086, Value(({ Value t36855 = get(q2_20081, NM(96), SITE(23599)); (num(t36855) - num(get(G.BAY_970, NM(336), SITE(23600)))); })), get(q2_20081, NM(96), SITE(23601))}; call(G.ease_223, undefined, t36854, uint32_t(3)); })))); })); });
}
// function 55539
Value w2273(const Call& c) { (void)c;   Box* land_18585 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* eye4_18596 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_20894 = c[0]; 
return ({ const Value t38790 = land_18585->v; ({ const Value t38791[] = {i_20894, eye4_18596->v}; invoke(t38790, NM(1492), SITE(24750), t38791, uint32_t(2)); }); });
}
// function 60801
Value w2385(const Call& c) { Globals& G = *now_; (void)c;   const double X_21499 = num(c.fn->held_()[0]);  Value q2_21500 = c[0]; 
return ({ const Value t39772 = ({ const bool t39769 = equal(get(q2_21500, NM(56), SITE(25477)), TX(172)); !t39769 ? Value(t39769) : ({ Value t39768 = G.ROOM3_1792; element(t39768, get(q2_21500, NM(85), SITE(25478))); }); }); !truthy(t39772) ? t39772 : Value(({ double t39771 = std::fabs((X_21499 - num(get(q2_21500, NM(77), SITE(25479))))); less(Value(t39771), add(({ Value t39770 = G.ROOM3_1792; element(t39770, get(q2_21500, NM(85), SITE(25480))); }), Value(8.0)), 0); })); });
}
// outline3 62302
Value f2403(Value c2_21556, Value Q2_21569, Value o_21555, Value y_21552) { 
(void)({ const Value t39991 = c2_21556; invoke(t39991, NM(159), SITE(25628), nullptr, uint32_t(0)); });
(void)({ const Value t39992 = Q2_21569; ({ const Value t39993[] = {Value(function(w2404, "", 2, {c2_21556}, 2))}; invoke(t39992, NM(21), SITE(25629), t39993, uint32_t(1)); }); });
(void)({ const Value t39994 = c2_21556; ({ const Value t39995[] = {({ Value t39999 = element(({ const Value t39996 = Q2_21569; ({ const Value t39997[] = {Value((-1.0))}; invoke(t39996, NM(53), SITE(25630), t39997, uint32_t(1)); }); }), 0.0); add(t39999, ({ const Value t39998 = get(o_21555, NM(1117), SITE(25631)); truthy(t39998) ? t39998 : Value(0.0); })); }), ({ Value t40001 = add(y_21552, Value(5.0)); add(t40001, ({ const Value t40000 = get(o_21555, NM(1117), SITE(25632)); truthy(t40000) ? t40000 : Value(0.0); })); })}; invoke(t39994, NM(165), SITE(25633), t39995, uint32_t(2)); }); });
(void)({ const Value t40002 = c2_21556; ({ const Value t40003[] = {Value(({ Value t40005 = element(element(Q2_21569, 0.0), 0.0); (num(t40005) - num(({ const Value t40004 = get(o_21555, NM(1117), SITE(25634)); truthy(t40004) ? t40004 : Value(0.0); }))); })), ({ Value t40007 = add(y_21552, Value(5.0)); add(t40007, ({ const Value t40006 = get(o_21555, NM(1117), SITE(25635)); truthy(t40006) ? t40006 : Value(0.0); })); })}; invoke(t40002, NM(165), SITE(25636), t40003, uint32_t(2)); }); });
(void)({ const Value t40008 = c2_21556; invoke(t40008, NM(164), SITE(25637), nullptr, uint32_t(0)); });
return undefined;
}
// faint 62483
Value f2413(Value f3_21718, Value steep2_21715, Value c2_21711) { 
if (less(steep2_21715, Value(0.02), 0)) {
return undefined;
}
Value was_21719 = get(c2_21711, NM(45), SITE(25787));
(void)({ const double t40230 = (num(was_21719) * num(steep2_21715)); set(c2_21711, NM(45), Value(t40230), SITE(25788)); t40230; });
(void)call(f3_21718, undefined, nullptr, uint32_t(0));
(void)({ const Value t40231 = was_21719; set(c2_21711, NM(45), t40231, SITE(25789)); t40231; });
return undefined;
}
// function 63755
Value w2451(const Call& c) { (void)c;     Value e_21963 = c[0]; 
return listed({listed({Value(((-5.0) - (std::cos((num(e_21963) * 0.785)) * 0.7))), Value((0.7 - (std::sin((num(e_21963) * 0.785)) * 0.7)))}), listed({Value(((-5.0) + (std::cos((num(e_21963) * 0.785)) * 0.7))), Value((0.7 + (std::sin((num(e_21963) * 0.785)) * 0.7)))})});
}
// h4 64230
Value f2485(double q2_22262, Value K_22245, Value o_22249) { Globals& G = *now_; 
return ({ const Value t41249[] = {get(get(K_22245, NM(119), SITE(26379)), NM(106), SITE(26380)), Value((763.0 + q2_22262)), get(o_22249, NM(110), SITE(26381)), get(o_22249, NM(115), SITE(26382))}; call(G.hash_224, undefined, t41249, uint32_t(4)); });
}
// function 64598
Value w2521(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_22416 = c.fn->held_()[0]; const Value d_22417 = c.fn->held_()[1]; const Value i_22420 = c.fn->held_()[2];  Value K3_22448 = c[0]; Value P15_22449 = c[1]; 
{ double e_22450 = 0.0;
for (; (e_22450 < 5.0); (e_22450 = (e_22450 + 1.0))) {
{
double a2_22451 = (3.0 + (e_22450 * 4.0)); double h4_22452 = ({ double t41734 = (2.6 + (1.1 * std::sin(({ double t41733 = (num(get(K3_22448, NM(123), SITE(26648))) * 0.9); (t41733 + (e_22450 * 1.3)); })))); (t41734 * (0.6 + (0.4 * Jmod(e_22450, 2.0)))); }); double g_22453 = 5.0; Value w_22454 = Value(array());
{ double q2_22455 = 0.0;
for (; (q2_22455 <= g_22453); (q2_22455 = (q2_22455 + 1.0))) {
{
double u_22456 = (((q2_22455 / g_22453) * 2.0) - 1.0);
(void)({ const Value t41736 = w_22454; ({ const Value t41737[] = {listed({Value((a2_22451 + (u_22456 * 0.7))), Value((0.9 + (h4_22452 * (1.0 - (u_22456 * u_22456)))))})}; invoke(t41736, NM(2), SITE(26649), t41737, uint32_t(1)); }); });
}
} }
(void)({ const Value t41738 = P15_22449; ({ const Value t41739[] = {listed({w_22454, ({ const Value t41740 = w_22454; ({ const Value t41741[] = {Value(function(w2522, "", 1, {Value(a2_22451)}, 2))}; invoke(t41740, NM(16), SITE(26650), t41741, uint32_t(1)); }); })}), ({ const Value t41742 = K3_22448; ({ const Value t41743[] = {({ const Value t41744 = K3_22448; ({ const Value t41745[] = {get(L3_22416, NM(78), SITE(26651)), listed({Value(230.0), Value(240.0), Value(246.0)}), Value((0.35 + (0.5 * num(get(L3_22416, NM(263), SITE(26652))))))}; invoke(t41744, NM(234), SITE(26653), t41745, uint32_t(3)); }); }), Value(0.34)}; invoke(t41742, NM(233), SITE(26654), t41743, uint32_t(2)); }); }), Value(Jmax(1.6, (0.3 * num(get(P15_22449, NM(235), SITE(26655))))))}; invoke(t41738, NM(246), SITE(26656), t41739, uint32_t(3)); }); });
if (less(d_22417, Value(0.02), 1)) {
(void)({ const Value t41746 = P15_22449; ({ const Value t41747[] = {Value(a2_22451), Value(1.2), Value(3.4), ({ const Value t41748[] = {K3_22448, Value(double(i32(num(add(i_22420, Value(e_22450)))) & i32(15.0))), Value(12.0)}; call(G.hue2_1973, undefined, t41748, uint32_t(3)); }), Value(0.3)}; invoke(t41746, NM(259), SITE(26657), t41747, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// function 69107
Value w2563(const Call& c) { (void)c;     Value a2_22743 = c[0]; Value b_22744 = c[1]; 
return Value(({ Value t42429 = lengthOf(b_22744, SITE(27049)); (num(t42429) - num(lengthOf(a2_22743, SITE(27050)))); }));
}
// function 71720
Value w2644(const Call& c) { (void)c;   const Value c2_23201 = c.fn->held_()[0];  const Value t43516 = listOf(c[0]); Value x_23237 = element(t43516, 0.0); Value y_23238 = element(t43516, 1.0); Value e_23239 = c[1]; 
return ({ const Value t43517 = c2_23201; const Value t43518 = element(t43517, (truthy(e_23239) ? TX(102) : TX(103))); ({ const Value t43519[] = {x_23237, y_23238}; call(t43518, t43517, t43519, uint32_t(2)); }); });
}
// function 72167
Value w2669(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_23479 = c.fn->held_()[0]; const double out10_23481 = num(c.fn->held_()[1]); const Value P14_23476 = c.fn->held_()[2]; const Value K_23468 = c.fn->held_()[3]; const double m3_23473 = num(c.fn->held_()[4]);  Value x_23502 = c[0]; Value b_23503 = c[1]; Value t43998 = c[2]; if (t43998.undef()) t43998 = Value(2.6); Value R3_23504 = t43998; Value t43999 = c[3]; if (t43999.undef()) t43999 = G.WARM11_2197; Value col_23505 = t43999; 
if (less(get(L3_23479, NM(203), SITE(28076)), Value(0.03), 0)) {
return undefined;
}
double v_23506 = (num(get(L3_23479, NM(203), SITE(28077))) * (0.35 + (0.65 * out10_23481)));
(void)({ const Value t44000 = P14_23476; ({ const Value t44001[] = {x_23502, b_23503, Value(0.1), ({ const Value t44002 = K_23468; ({ const Value t44003[] = {col_23505, Value((0.95 * v_23506))}; invoke(t44002, NM(233), SITE(28078), t44003, uint32_t(2)); }); }), Value(false)}; invoke(t44000, NM(231), SITE(28079), t44001, uint32_t(5)); }); });
(void)({ const Value t44004[] = {K_23468, ({ const Value t44005 = P14_23476; ({ const Value t44006[] = {x_23502}; invoke(t44005, NM(83), SITE(28080), t44006, uint32_t(1)); }); }), ({ const Value t44007 = P14_23476; ({ const Value t44008[] = {b_23503}; invoke(t44007, NM(241), SITE(28081), t44008, uint32_t(1)); }); }), Value((num(R3_23504) * m3_23473)), col_23505, Value((0.34 * v_23506))}; call(G.glow_1890, undefined, t44004, uint32_t(6)); });
return undefined;
}
// function 73518
Value w2747(const Call& c) { (void)c;     Value q2_24084 = c[0]; 
return ({ const Value t45136 = get(q2_24084, NM(1557), SITE(28778)); truthy(t45136) ? t45136 : Value(0.0); });
}
// function 73564
Value w2752(const Call& c) { (void)c;   const Value c2_24095 = c.fn->held_()[0];  Value p_24124 = c[0]; Value i_24125 = c[1]; 
return ({ const Value t45241 = c2_24095; const Value t45242 = element(t45241, (truthy(i_24125) ? TX(102) : TX(103))); ({ const Value t45243[] = {element(p_24124, 0.0), element(p_24124, 1.0)}; call(t45242, t45241, t45243, uint32_t(2)); }); });
}
// function 75150
Value w2775(const Call& c) { (void)c;   const double X_24335 = num(c.fn->held_()[0]); const Value wide4_24333 = c.fn->held_()[1];  Value q2_24339 = c[0]; 
return Value(((equal(get(q2_24339, NM(56), SITE(29109)), TX(172)) && less(get(q2_24339, NM(108), SITE(29110)), Value(90.0), 0)) && ({ double t45713 = std::fabs(((X_24335 + 2.6) - num(get(q2_24339, NM(77), SITE(29111))))); less(Value(t45713), ({ const Value t45712 = element(wide4_24333, get(q2_24339, NM(85), SITE(29112))); truthy(t45712) ? t45712 : Value(9.0); }), 0); })));
}
// function 75552
Value w2787(const Call& c) { (void)c;   const Value z_24468 = c.fn->held_()[0];  Value q2_24491 = c[0]; 
return Value(((((equal(get(q2_24491, NM(56), SITE(29312)), TX(172)) && ({ Value t46085 = get(q2_24491, NM(108), SITE(29313)); less(t46085, add(z_24468, Value(60.0)), 0); })) && ({ Value t46086 = get(q2_24491, NM(108), SITE(29314)); less(t46086, Value((num(z_24468) - 60.0)), 1); })) || equal(get(q2_24491, NM(56), SITE(29315)), TX(40))) || equal(get(q2_24491, NM(56), SITE(29316)), TX(41))));
}
// clayhouse 77641
Value f2874(Value K_25282, Value P14_25283, Value r_25284, Value mat5_25285, Value i_25286, Value W8_25287, Value X_25288) { Globals& G = *now_; 
if (less(({ const Value t47762[] = {Value(1.0)}; call(r_25284, undefined, t47762, uint32_t(1)); }), Value(0.9), 1)) {
{
(void)({ Value t47767 = (less(({ const Value t47763[] = {Value(2.0)}; call(r_25284, undefined, t47763, uint32_t(1)); }), Value(0.5), 0) ? TX(2037) : TX(1979)); Value t47768 = add(X_25288, Value(4.0)); double t47769 = (6.0 + (2.0 * num(({ const Value t47764[] = {Value(3.0)}; call(r_25284, undefined, t47764, uint32_t(1)); })))); double t47770 = double(i32(num(i_25286)) & i32(15.0)); Value t47771 = ({ 0.0; undefined; }); f2606(K_25282, t47767, t47768, Value(61.0), Value(t47769), Value(t47770), mat5_25285, t47771, ({ const Value t47765 = P14_25283; ({ const Value t47766[] = {Value(0.0)}; invoke(t47765, NM(241), SITE(30181), t47766, uint32_t(1)); }); })); });
return undefined;
}
}
Value w_25289 = (less(({ const Value t47774[] = {Value(4.0)}; call(r_25284, undefined, t47774, uint32_t(1)); }), Value(0.6), 0) ? add(W8_25287, Value(0.03)) : Value(({ double t47773 = (num(W8_25287) - 0.6); (t47773 - (1.4 * num(({ const Value t47772[] = {Value(4.0)}; call(r_25284, undefined, t47772, uint32_t(1)); })))); }))); Value h4_25290 = (truthy(({ const double t47778 = double(i32(num(i_25286)) & i32(1.0)); !truthy(t47778) ? Value(t47778) : Value(less(({ const Value t47777[] = {Value(5.0)}; call(r_25284, undefined, t47777, uint32_t(1)); }), Value(0.56), 0)); })) ? add(Value(6.4), ({ const Value t47775[] = {Value(6.0)}; call(r_25284, undefined, t47775, uint32_t(1)); })) : Value((3.6 + (0.7 * num(({ const Value t47776[] = {Value(6.0)}; call(r_25284, undefined, t47776, uint32_t(1)); })))))); Value Q2_25291 = ({ Obj* t47779 = object(3); copyInto(t47779, P14_25283); t47779->put(NM(83), Value(function(w2875, "X", 1, {P14_25283, w_25289}, 2))); t47779->put(NM(241), get(P14_25283, NM(241), SITE(30182))); Value{t47779}; });
(void)({ Q2_25291; undefined; });
if (less(({ const Value t47780[] = {Value(7.0)}; call(r_25284, undefined, t47780, uint32_t(1)); }), Value(0.42), 0)) {
{
(void)f2682(K_25282, P14_25283, Value(function(w2876, "", 1, {r_25284}, 2)), mat5_25285, i_25286, w_25289, X_25288, TX(2038));
return undefined;
}
}
Value q2_25292 = ({ const Value t47781[] = {K_25282, ({ const Value t47782 = P14_25283; ({ const Value t47783[] = {Value((num(w_25289) / 2.0))}; invoke(t47782, NM(83), SITE(30183), t47783, uint32_t(1)); }); }), ({ const Value t47784 = P14_25283; ({ const Value t47785[] = {Value(0.0)}; invoke(t47784, NM(241), SITE(30184), t47785, uint32_t(1)); }); }), get(P14_25283, NM(235), SITE(30185)), get(P14_25283, NM(239), SITE(30186))}; call(G.pen5_2238, undefined, t47781, uint32_t(5)); });
(void)({ Value t47788 = ({ Value t47787 = G.MUD_2364; element(t47787, double(i32((num(({ const Value t47786[] = {Value(20.0)}; call(r_25284, undefined, t47786, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); f2853(K_25282, q2_25292, mat5_25285, r_25284, w_25289, h4_25290, t47788, less(get(P14_25283, NM(235), SITE(30187)), Value(3.0), 1)); });
if (less(h4_25290, Value(6.0), 1)) {
{
{ double e_25295 = 0.0;
for (; (e_25295 < 4.0); (e_25295 = (e_25295 + 1.0))) {
{
(void)({ const Value t47790 = q2_25292; ({ const Value t47791[] = {listed({listed({Value(({ double t47793 = (((-num(w_25289)) / 2.0) + 0.5); (t47793 + (({ double t47792 = e_25295; (t47792 * (num(w_25289) - 1.4)); }) / 3.0)); })), Value(0.0)}), listed({Value(({ double t47795 = (((-num(w_25289)) / 2.0) + 0.6); (t47795 + (({ double t47794 = e_25295; (t47794 * (num(w_25289) - 1.4)); }) / 3.0)); })), add(h4_25290, Value(0.9))}), listed({Value(({ double t47797 = (((-num(w_25289)) / 2.0) + 0.9); (t47797 + (({ double t47796 = e_25295; (t47796 * (num(w_25289) - 1.4)); }) / 3.0)); })), add(h4_25290, Value(1.2))}), listed({Value(({ double t47799 = (((-num(w_25289)) / 2.0) + 1.0); (t47799 + (({ double t47798 = e_25295; (t47798 * (num(w_25289) - 1.4)); }) / 3.0)); })), add(h4_25290, Value(0.9))}), listed({Value(({ double t47801 = (((-num(w_25289)) / 2.0) + 1.1); (t47801 + (({ double t47800 = e_25295; (t47800 * (num(w_25289) - 1.4)); }) / 3.0)); })), Value(0.0)})}), ({ const Value t47802[] = {({ const Value t47805 = ({ Value t47804 = G.MUD_2364; element(t47804, double(i32((num(({ const Value t47803[] = {Value(20.0)}; call(r_25284, undefined, t47803, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); ({ const Value t47806[] = {Value(function(w2877, "", 1, {}, 2))}; invoke(t47805, NM(16), SITE(30188), t47806, uint32_t(1)); }); })}; call(mat5_25285, undefined, t47802, uint32_t(1)); }), Value(less(get(P14_25283, NM(235), SITE(30189)), Value(3.0), 1))}; invoke(t47790, NM(245), SITE(30190), t47791, uint32_t(3)); }); });
{ double k_25297 = 0.0;
for (; (k_25297 < 2.0); (k_25297 = (k_25297 + 1.0))) {
(void)({ const Value t47808 = q2_25292; ({ const Value t47809[] = {listed({listed({listed({Value(({ double t47811 = (((-num(w_25289)) / 2.0) + 0.5); (t47811 + (({ double t47810 = e_25295; (t47810 * (num(w_25289) - 1.4)); }) / 3.0)); })), Value((num(h4_25290) * (0.5 + (0.3 * k_25297))))}), listed({Value(({ double t47813 = (((-num(w_25289)) / 2.0) + 1.5); (t47813 + (({ double t47812 = e_25295; (t47812 * (num(w_25289) - 1.4)); }) / 3.0)); })), Value((num(h4_25290) * (0.5 + (0.3 * k_25297))))})})}), ({ const Value t47814[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; call(mat5_25285, undefined, t47814, uint32_t(1)); }), Value(1.3)}; invoke(t47808, NM(246), SITE(30191), t47809, uint32_t(3)); }); });
} }
}
} }
}
}
return undefined;
}
Value w2874(const Call& c) { (void)c;  return Value(f2874(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// p 84262
Value f2977(double x_26286, double y_26287, Value a2_26280, double k_26283) { 
return listed({add(a2_26280, Value((x_26286 * k_26283))), Value((y_26287 * k_26283))});
}
// function 87265
Value w3006(const Call& c) { (void)c;   const Value me_26487 = c.fn->held_()[0];  Value o2_26552 = c[0]; 
return Value(((less(get(o2_26552, NM(114), SITE(31925)), Value(0.0), 1) && ({ Value t50800 = get(o2_26552, NM(77), SITE(31926)); less(t50800, get(me_26487, NM(77), SITE(31927)), 0); })) && less(get(o2_26552, NM(167), SITE(31928)), Value(1.5), 0)));
}
// function 88964
Value w3050(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_26841 = c.fn->held_()[0];  Value B12_26843 = c[0]; 
return ({ const Value t51230 = G.TOWER2_2697; const Value t51231 = element(t51230, get(D9_26841, NM(56), SITE(32244))); ({ const Value t51232[] = {B12_26843, get(D9_26841, NM(4), SITE(32245)), get(D9_26841, NM(182), SITE(32246)), get(D9_26841, NM(1598), SITE(32247))}; call(t51231, t51230, t51232, uint32_t(4)); }); });
}
// r 89957
Value f3162(double n3_27511, Value Q2_27491, double z_27504, Box* i_27507) { Globals& G = *now_; 
return ({ const Value t52907[] = {get(Q2_27491, NM(106), SITE(33219)), Value((7120.0 + n3_27511)), Value(z_27504), i_27507->v}; call(G.hash_224, undefined, t52907, uint32_t(4)); });
}
// crane 90124
Value f3175(Value K_27626, Value Q2_27627, double z_27628, double H6_27629) { Globals& G = *now_; 
if (truthy(get(K_27626, NM(1594), SITE(33416)))) {
{
(void)({ const Value t53229 = K_27626; ({ const Value t53230[] = {TX(2155), made(SHAPE(478), {Value(z_27628), Value(H6_27629)})}; invoke(t53229, NM(1594), SITE(33417), t53230, uint32_t(2)); }); });
return undefined;
}
}
const Value t53231 = K_27626; needObject(t53231); Value c2_27630 = get(t53231, NM(128), SITE(33418)); Value f3_27631 = get(t53231, NM(181), SITE(33419)); Value dz_27632 = get(t53231, NM(285), SITE(33420)); Value time_27633 = get(t53231, NM(123), SITE(33421)); double m3_27634 = (num(f3_27631) / num(add(Value(z_27628), dz_27632))); const Value t53233 = listOf(({ const Value t53232[] = {K_27626, Value(z_27628), Value(40.0)}; call(G.span3_2737, undefined, t53232, uint32_t(3)); })); Value x02_27635 = element(t53233, 0.0); Value x12_27636 = element(t53233, 1.0); double a2_27637 = Jmax(num(x02_27635), num(add(({ const Value t53234 = Q2_27627; ({ const Value t53235[] = {Value(z_27628)}; invoke(t53234, NM(95), SITE(33422), t53235, uint32_t(1)); }); }), Value(4.0)))); double b_27638 = Jmin(num(x12_27636), (num(({ const Value t53236 = Q2_27627; ({ const Value t53237[] = {Value(z_27628)}; invoke(t53236, NM(96), SITE(33423), t53237, uint32_t(1)); }); })) - 4.0));
if ((b_27638 <= a2_27637)) {
return undefined;
}

(void)({ const Value t53238 = f3177(listed({Value(146.0), Value(148.0), Value(148.0)}), K_27626); set(c2_27630, NM(158), t53238, SITE(33424)); t53238; });
(void)({ const double t53239 = Jmax(1.4, (1.5 * m3_27634)); set(c2_27630, NM(162), Value(t53239), SITE(33425)); t53239; });
(void)({ const Value t53240 = c2_27630; invoke(t53240, NM(159), SITE(33426), nullptr, uint32_t(0)); });
(void)({ const Value t53241 = c2_27630; ({ const Value t53242[] = {({ const Value t53243 = K_27626; ({ const Value t53244[] = {Value(a2_27637), Value(z_27628)}; invoke(t53243, NM(296), SITE(33427), t53244, uint32_t(2)); }); }), f3176(a2_27637, H6_27629, K_27626, Q2_27627, z_27628)}; invoke(t53241, NM(166), SITE(33428), t53242, uint32_t(2)); }); });
(void)({ const Value t53245 = c2_27630; ({ const Value t53246[] = {({ const Value t53247 = K_27626; ({ const Value t53248[] = {Value(b_27638), Value(z_27628)}; invoke(t53247, NM(296), SITE(33429), t53248, uint32_t(2)); }); }), f3176(b_27638, H6_27629, K_27626, Q2_27627, z_27628)}; invoke(t53245, NM(165), SITE(33430), t53246, uint32_t(2)); }); });
{ double X_27645 = (std::ceil((a2_27637 / 64.0)) * 64.0);
for (; (X_27645 < b_27638); (void)(X_27645 = (X_27645 + 64.0))) {
{
(void)({ const Value t53250 = c2_27630; ({ const Value t53251[] = {({ const Value t53252 = K_27626; ({ const Value t53253[] = {Value(X_27645), Value(z_27628)}; invoke(t53252, NM(296), SITE(33431), t53253, uint32_t(2)); }); }), f3176(X_27645, H6_27629, K_27626, Q2_27627, z_27628)}; invoke(t53250, NM(166), SITE(33432), t53251, uint32_t(2)); }); });
(void)({ const Value t53254 = c2_27630; ({ const Value t53255[] = {({ const Value t53256 = K_27626; ({ const Value t53257[] = {Value(X_27645), Value(z_27628)}; invoke(t53256, NM(296), SITE(33433), t53257, uint32_t(2)); }); }), f3176(X_27645, 0.0, K_27626, Q2_27627, z_27628)}; invoke(t53254, NM(165), SITE(33434), t53255, uint32_t(2)); }); });
}
} }
(void)({ const Value t53258 = c2_27630; invoke(t53258, NM(163), SITE(33435), nullptr, uint32_t(0)); });
double G16_27641 = 230.0;
{ double i_27646 = std::floor((num(x02_27635) / G16_27641));
for (; ({ double t53260 = i_27646; (t53260 <= std::ceil((num(x12_27636) / G16_27641))); }); (i_27646 = (i_27646 + 1.0))) {
{
Value r_27647 = ({ const Value t53261[] = {get(Q2_27627, NM(106), SITE(33436)), Value(7670.0), Value(double(i32(z_27628) | i32(0.0))), Value(i_27646)}; call(G.hash_224, undefined, t53261, uint32_t(4)); }); double u_27648 = std::sin(({ double t53262 = (num(time_27633) * 0.07); (t53262 + (num(r_27647) * 20.0)); })); double X_27649 = (((i_27646 + 0.5) * G16_27641) + (74.0 * u_27648)); double drop3_27650 = (H6_27629 * (0.3 + (0.4 * (0.5 + (0.5 * std::sin(({ double t53263 = (num(time_27633) * 0.11); (t53263 + (num(r_27647) * 9.0)); })))))));
if ((less(Value(X_27649), add(({ const Value t53264 = Q2_27627; ({ const Value t53265[] = {Value(z_27628)}; invoke(t53264, NM(95), SITE(33437), t53265, uint32_t(1)); }); }), Value(12.0)), 0) || (X_27649 > (num(({ const Value t53266 = Q2_27627; ({ const Value t53267[] = {Value(z_27628)}; invoke(t53266, NM(96), SITE(33438), t53267, uint32_t(1)); }); })) - 12.0)))) {
continue;
}
Value P14_27651 = ({ const Value t53268[] = {K_27626, ({ const Value t53269 = K_27626; ({ const Value t53270[] = {Value(X_27649), Value(z_27628)}; invoke(t53269, NM(296), SITE(33439), t53270, uint32_t(2)); }); }), f3176(X_27649, H6_27629, K_27626, Q2_27627, z_27628), Value(m3_27634), ({ const Value t53271 = K_27626; ({ const Value t53272[] = {get(K_27626, NM(48), SITE(33440)), Value(0.7)}; invoke(t53271, NM(233), SITE(33441), t53272, uint32_t(2)); }); })}; call(G.pen5_2238, undefined, t53268, uint32_t(5)); });
(void)({ const double t53273 = 0.8; set(c2_27630, NM(162), Value(t53273), SITE(33442)); t53273; });
(void)({ const Value t53274 = P14_27651; ({ const Value t53275[] = {Value((-5.0)), Value((-1.4)), Value(10.0), Value(2.8), f3177(listed({Value(222.0), Value(160.0), Value(62.0)}), K_27626)}; invoke(t53274, NM(82), SITE(33443), t53275, uint32_t(5)); }); });
(void)({ const Value t53276 = P14_27651; ({ const Value t53277[] = {listed({listed({listed({Value((-2.4)), Value((-1.4))}), listed({Value((-2.0)), Value((-drop3_27650))})}), listed({listed({Value(2.4), Value((-1.4))}), listed({Value(2.0), Value((-drop3_27650))})})}), null, Value(1.0)}; invoke(t53276, NM(246), SITE(33444), t53277, uint32_t(3)); }); });
(void)({ const Value t53278 = P14_27651; ({ const Value t53279[] = {Value((-3.4)), Value(((-drop3_27650) - 2.8)), Value(6.8), Value(2.8), f3177(({ Value t53280 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(214.0), Value(206.0)})}); element(t53280, Jmod(std::fabs(i_27646), 3.0)); }), K_27626)}; invoke(t53278, NM(82), SITE(33445), t53279, uint32_t(5)); }); });
bool on__27652 = (Jmod(num(add(Value((num(time_27633) * 0.8)), r_27647)), 1.0) < 0.3);
(void)({ const Value t53283 = ({ const Value t53281 = K_27626; ({ const Value t53282[] = {G.AMBER_2684, Value((on__27652 ? 1.0 : 0.3))}; invoke(t53281, NM(233), SITE(33446), t53282, uint32_t(2)); }); }); set(c2_27630, NM(25), t53283, SITE(33447)); t53283; });
(void)({ const Value t53284 = c2_27630; ({ const Value t53285[] = {Value((num(({ const Value t53286 = P14_27651; ({ const Value t53287[] = {Value(0.0)}; invoke(t53286, NM(83), SITE(33448), t53287, uint32_t(1)); }); })) - 1.2)), ({ const Value t53288 = P14_27651; ({ const Value t53289[] = {Value(1.8)}; invoke(t53288, NM(241), SITE(33449), t53289, uint32_t(1)); }); }), Value(2.4), Value(2.4)}; invoke(t53284, NM(44), SITE(33450), t53285, uint32_t(4)); }); });
if (on__27652) {
(void)({ const Value t53290[] = {K_27626, ({ const Value t53291 = P14_27651; ({ const Value t53292[] = {Value(0.0)}; invoke(t53291, NM(83), SITE(33451), t53292, uint32_t(1)); }); }), ({ const Value t53293 = P14_27651; ({ const Value t53294[] = {Value(1.8)}; invoke(t53293, NM(241), SITE(33452), t53294, uint32_t(1)); }); }), Value(9.0), G.AMBER_2684, Value(0.6)}; call(G.glow2_2239, undefined, t53290, uint32_t(6)); });
}
}
} }
return undefined;
}
// run9 94563
Value f3391(Value f3_29263, Value N8_29229, Value ok2_29247) { 
Value l_29264 = Value(array());
{ double i_29265 = 0.0;
for (; less(Value(i_29265), N8_29229, 2); (i_29265 = (i_29265 + 1.0))) {
{
if ((less(Value(i_29265), N8_29229, 0) && less(element(ok2_29247, i_29265), Value(0.5), 1))) {
(void)({ const Value t56734 = l_29264; ({ const Value t56735[] = {Value(i_29265)}; invoke(t56734, NM(2), SITE(35632), t56735, uint32_t(1)); }); });
} else {
{
if (less(lengthOf(l_29264, SITE(35633)), Value(2.0), 1)) {
(void)({ const Value t56736[] = {l_29264}; call(f3_29263, undefined, t56736, uint32_t(1)); });
}
(void)(l_29264 = Value(array()));
}
}
}
} }
return undefined;
}
// function 98043
Value w3628(const Call& c) { Globals& G = *now_; (void)c;   const Value K_31033 = c.fn->held_()[0];  Value X_31040 = c[0]; 
return ({ const Value t61443[] = {K_31033, X_31040}; call(G.deckAt2_3100, undefined, t61443, uint32_t(2)); });
}
// fieldAt 101000
Value f3676(Value sc_31411, Value X_31412, Value z_31413, Value side7_31414) { Globals& G = *now_; 
Value n3_31415 = ({ const Value t62037[] = {z_31413}; call(G.rowOf2_3203, undefined, t62037, uint32_t(1)); }); Value w_31416 = get(sc_31411, NM(4), SITE(38232)); Value RG_31417 = get(get(sc_31411, NM(78), SITE(38233)), NM(372), SITE(38234)); Value T4_31418 = ({ const Value t62038 = f3654(sc_31411, X_31412, z_31413, n3_31415, side7_31414); truthy(t62038) ? t62038 : f3672(sc_31411, X_31412, z_31413, side7_31414); });
if (truthy(T4_31418)) {
return T4_31418;
}
Value r_31419 = f3651(sc_31411, X_31412, n3_31415, side7_31414);
if (truthy(r_31419)) {
return made(SHAPE(569), {element(r_31419, 0.0), element(r_31419, 1.0), Value(1.0)});
}
if (less(element(G.Z4_3199, n3_31415), Value(1000.0), 3)) {
return null;
}
double W8_31420 = ((num(element(G.Z4_3199, n3_31415)) * 0.42) + 26.0); double off3_31421 = (W8_31420 * num(({ const Value t62039[] = {get(w_31416, NM(106), SITE(38235)), Value(949.0), n3_31415}; call(G.hash_224, undefined, t62039, uint32_t(3)); }))); double i_31422 = std::floor(((num(X_31412) - off3_31421) / W8_31420)); double k_31423 = (i_31422 + (less(side7_31414, Value(0.0), 1) ? G.OTHER_3200 : 0.0)); double X02_31424 = ((i_31422 * W8_31420) + off3_31421); const Value t62042 = listOf(({ const Value t62040 = w_31416; ({ const Value t62041[] = {Value(X02_31424)}; invoke(t62040, NM(400), SITE(38236), t62041, uint32_t(1)); }); })); Value ka_31425 = element(t62042, 0.0); Value kb_31426 = element(t62042, 1.0); Value t_31427 = element(t62042, 2.0); Value R3_31428 = element(RG_31417, (less(({ const Value t62043[] = {get(w_31416, NM(106), SITE(38237)), Value(951.0), Value(k_31423), n3_31415}; call(G.hash_224, undefined, t62043, uint32_t(4)); }), t_31427, 0) ? kb_31426 : ka_31425)); Value l_31429 = get(R3_31428, NM(850), SITE(38238));
if ((!truthy(({ Value t62045; t62045 = ({ const Value t62046 = l_31429; if (t62046.none()) goto L62044; lengthOf(t62046, SITE(38239)); }); L62044: t62045; })) || ({ Value t62048 = ({ const Value t62047[] = {get(w_31416, NM(106), SITE(38240)), add(Value(950.0), n3_31415), Value(k_31423)}; call(G.hash_224, undefined, t62047, uint32_t(3)); }); less(t62048, get(R3_31428, NM(1409), SITE(38241)), 1); }))) {
return null;
}
if (({ double t62050 = (num(X_31412) - X02_31424); (t62050 > (W8_31420 * (less(({ const Value t62049[] = {get(w_31416, NM(106), SITE(38242)), Value(955.0), Value(k_31423), n3_31415}; call(G.hash_224, undefined, t62049, uint32_t(4)); }), Value(0.75), 0) ? 1.0 : 0.55))); })) {
return null;
}
Value q2_31430 = ({ const Value t62051 = sc_31411; ({ const Value t62052[] = {element(l_31429, double(i32(({ Value t62054 = ({ const Value t62053[] = {get(w_31416, NM(106), SITE(38243)), Value(952.0), Value(k_31423), n3_31415}; call(G.hash_224, undefined, t62053, uint32_t(4)); }); (num(t62054) * num(lengthOf(l_31429, SITE(38244)))); })) | i32(0.0)))}; invoke(t62051, NM(939), SITE(38245), t62052, uint32_t(1)); }); });
return (truthy(({ const Value t62057 = global(NM(154), SITE(38247)); ({ const Value t62058[] = {q2_31430}; invoke(t62057, NM(1466), SITE(38248), t62058, uint32_t(1)); }); })) ? made(SHAPE(570), {({ const Value t62055 = sc_31411; ({ const Value t62056[] = {q2_31430}; invoke(t62055, NM(350), SITE(38246), t62056, uint32_t(1)); }); })}) : null);
}
// function 101342
Value w3702(const Call& c) { (void)c;   const Value ro_31640 = c.fn->held_()[0];  Value p2_31664 = c[0]; 
return add(f3698(p2_31664), Value(0.4));
}
// frameOf 102714
double f3815(Value time_32588, Value die2_32589, Value cheer_32590) { 
double t_32591 = ({ double t63755 = (num(time_32588) * (0.45 + (0.5 * num(die2_32589)))); (t63755 + (num(die2_32589) * 37.0)); }); double k_32592 = std::floor(t_32591); double r_32593 = Jmod(std::fabs((std::sin(((k_32592 * 12.9898) + (num(die2_32589) * 78.233))) * 43758.5453)), 1.0);
if ((r_32593 > (0.1 + (0.86 * num(cheer_32590))))) {
return 0.0;
}
double q2_32594 = Jmod((r_32593 * 7.3), 1.0);
return ((q2_32594 < 0.3) ? 3.0 : (1.0 + Jmod(std::floor(({ double t63756 = (num(time_32588) * (3.2 + (2.2 * num(die2_32589)))); (t63756 + (num(die2_32589) * 9.0)); })), 2.0)));
}
// free4 104923
bool f3865(Value s3_32919, Value w_32914) { 
{ double a2_32920 = (-500.0);
for (; (a2_32920 <= 2100.0); (void)(a2_32920 = (a2_32920 + 260.0))) {
{
Value q2_32921 = ({ const Value t64305 = w_32914; ({ const Value t64306[] = {add(s3_32919, Value(a2_32920)), Value(12.0)}; invoke(t64305, NM(53), SITE(39281), t64306, uint32_t(2)); }); });
if (truthy(({ const Value t64307 = get(q2_32921, NM(453), SITE(39282)); truthy(t64307) ? t64307 : get(q2_32921, NM(485), SITE(39283)); }))) {
return false;
}
}
} }
return true;
}
// rest2 107331
Value f3946(Value s2_33522) { Globals& G = *now_; 
Value u_33523 = get(s2_33522, NM(1290), SITE(40296));
if ((equal(get(u_33523, NM(1713), SITE(40297)), TX(2415)) && !truthy(get(u_33523, NM(179), SITE(40298))))) {
(void)f3946(u_33523);
}
(void)({ const bool t65589 = true; set(s2_33522, NM(179), Value(t65589), SITE(40299)); t65589; });
bool small11_33524 = (less(get(s2_33522, NM(4), SITE(40300)), Value(1.7), 0) && !truthy(get(s2_33522, NM(249), SITE(40301)))); Value mid5_33525 = ({ Value t65590 = get(u_33523, NM(96), SITE(40302)); add(t65590, Value((num(get(u_33523, NM(862), SITE(40303))) / 2.0))); });
if (small11_33524) {
{
(void)({ const double t65591 = Jmin(num(get(s2_33522, NM(4), SITE(40304))), 1.2); set(s2_33522, NM(862), Value(t65591), SITE(40305)); t65591; });
(void)({ const Value t65597 = ({ const Value t65592[] = {({ const Value t65593[] = {u_33523, Value(({ Value t65594 = add(get(s2_33522, NM(224), SITE(40306)), Value(0.3)); Jmin(num(t65594), num((truthy(get(u_33523, NM(249), SITE(40309))) ? get(get(u_33523, NM(249), SITE(40307)), NM(225), SITE(40308)) : Value(0.0)))); }))}; call(G.lean2_3416, undefined, t65593, uint32_t(2)); }), get(u_33523, NM(96), SITE(40310)), Value(({ Value t65596 = ({ Value t65595 = get(u_33523, NM(96), SITE(40311)); add(t65595, get(u_33523, NM(862), SITE(40312))); }); (num(t65596) - num(get(s2_33522, NM(862), SITE(40313)))); }))}; call(G.clamp4_220, undefined, t65592, uint32_t(3)); }); set(s2_33522, NM(96), t65597, SITE(40314)); t65597; });
if (truthy(({ const Value t65599 = get(u_33523, NM(249), SITE(40315)); !truthy(t65599) ? t65599 : Value(({ Value t65598 = get(s2_33522, NM(224), SITE(40316)); less(t65598, Value((num(get(get(u_33523, NM(249), SITE(40317)), NM(225), SITE(40318))) - 0.8)), 1); })); }))) {
(void)({ const double t65600 = (num(mid5_33525) - (num(get(s2_33522, NM(862), SITE(40319))) / 2.0)); set(s2_33522, NM(96), Value(t65600), SITE(40320)); t65600; });
}
if (!truthy(get(u_33523, NM(249), SITE(40321)))) {
(void)({ const double t65601 = (num(mid5_33525) - (num(get(s2_33522, NM(862), SITE(40322))) / 2.0)); set(s2_33522, NM(96), Value(t65601), SITE(40323)); t65601; });
}
return undefined;
}
}
if (truthy(({ const Value t65606 = ({ const Value t65605 = ({ const Value t65603 = get(u_33523, NM(249), SITE(40324)); !truthy(t65603) ? t65603 : Value(({ Value t65602 = get(s2_33522, NM(224), SITE(40325)); less(t65602, Value((num(get(get(u_33523, NM(249), SITE(40326)), NM(225), SITE(40327))) - 0.3)), 0); })); }); !truthy(t65605) ? t65605 : Value(({ Value t65604 = get(s2_33522, NM(4), SITE(40328)); less(t65604, Value((0.7 * num(get(u_33523, NM(4), SITE(40329))))), 0); })); }); !truthy(t65606) ? t65606 : Value(!equal(get(get(u_33523, NM(249), SITE(40330)), NM(56), SITE(40331)), TX(1857))); }))) {
{
(void)({ const double t65609 = ({ Value t65608 = get(u_33523, NM(96), SITE(40332)); Jmax(num(t65608), num(({ const Value t65607[] = {u_33523, get(s2_33522, NM(224), SITE(40333))}; call(G.lean2_3416, undefined, t65607, uint32_t(2)); }))); }); set(s2_33522, NM(96), Value(t65609), SITE(40334)); t65609; });
(void)({ const double t65610 = Jmax(0.5, (num(mid5_33525) - num(get(s2_33522, NM(96), SITE(40335))))); set(s2_33522, NM(862), Value(t65610), SITE(40336)); t65610; });
(void)({ const bool t65611 = true; set(s2_33522, NM(1720), Value(t65611), SITE(40337)); t65611; });
return undefined;
}
}
if (({ Value t65612 = get(s2_33522, NM(4), SITE(40338)); less(t65612, Value((0.82 * num(get(u_33523, NM(4), SITE(40339))))), 0); })) {
{
(void)({ const double t65615 = ({ Value t65614 = get(s2_33522, NM(862), SITE(40340)); Jmin(num(t65614), ({ Value t65613 = get(u_33523, NM(862), SITE(40341)); (num(t65613) * (less(get(s2_33522, NM(4), SITE(40342)), Value(10.0), 1) ? 0.9 : 1.2)); })); }); set(s2_33522, NM(862), Value(t65615), SITE(40343)); t65615; });
(void)({ const double t65616 = (num(mid5_33525) - (num(get(s2_33522, NM(862), SITE(40344))) / 2.0)); set(s2_33522, NM(96), Value(t65616), SITE(40345)); t65616; });
}
} else {
{
(void)({ const Value t65617 = get(u_33523, NM(862), SITE(40346)); set(s2_33522, NM(862), t65617, SITE(40347)); t65617; });
(void)({ const Value t65618 = get(u_33523, NM(96), SITE(40348)); set(s2_33522, NM(96), t65618, SITE(40349)); t65618; });
}
}
return undefined;
}
// function 107672
Value w3998(const Call& c) { (void)c;   Box* B12_33591 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D9_33592 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_33816 = c[0]; 
return listed({element(q2_33816, 0.0), element(q2_33816, 1.0), add(B12_33591->v, D9_33592->v)});
}
// slope2 108142
Value f4075(double dx_34237, double dz_34238, Value swim2_34173, Value sc_34168, Value out10_34170, Value X_34193, Value ex_34199, Value eb_34200, Value Z6_34194, Value i_34169, Value sg_34176, double cs2_34185, double sn_34186) { Globals& G = *now_; 
return ({ const Value t66693[] = {Value((({ Value t66694 = f4073(Value(dx_34237), Value(dz_34238), swim2_34173, sc_34168, out10_34170, X_34193, ex_34199, eb_34200, Z6_34194, i_34169, sg_34176, cs2_34185, sn_34186); (num(t66694) - num(f4073(Value((-dx_34237)), Value((-dz_34238)), swim2_34173, sc_34168, out10_34170, X_34193, ex_34199, eb_34200, Z6_34194, i_34169, sg_34176, cs2_34185, sn_34186))); }) / 8.0)), Value((-0.3)), Value(0.3)}; call(G.clamp4_220, undefined, t66693, uint32_t(3)); });
}
// carla 108952
Value w4132(const Call& c) { Globals& G = *now_; (void)c;     Value K_34601 = c[0]; const Value t67285 = c[1]; needObject(t67285); Value X_34602 = get(t67285, NM(83), SITE(41690)); Value d_34603 = get(t67285, NM(217), SITE(41691)); 
(void)({ const Value t67286 = K_34601; ({ const Value t67287[] = {X_34602, d_34603}; invoke(t67286, NM(53), SITE(41692), t67287, uint32_t(2)); }); });

(void)({ Value t67288 = listed({listed({Value((-0.03)), Value(0.86)}), listed({Value(0.12), Value(0.86)}), listed({Value(0.05), Value(0.05)}), listed({Value((-0.09)), Value(0.05)})}); f4133(t67288, get(G.C3_3485, NM(131), SITE(41693)), MISSING, K_34601, X_34602, d_34603); });
(void)({ Value t67290 = listed({listed({Value(0.02), Value(0.88)}), listed({Value(0.15), Value(0.84)}), listed({Value(0.24), Value(0.46)}), listed({Value(0.13), Value(0.46)})}); f4133(t67290, ({ const Value t67289[] = {get(G.C3_3485, NM(131), SITE(41694)), Value(0.9)}; call(G.dim8_3484, undefined, t67289, uint32_t(2)); }), MISSING, K_34601, X_34602, d_34603); });
(void)({ Value t67292 = listed({listed({Value(0.13), Value(0.47)}), listed({Value(0.24), Value(0.47)}), listed({Value(0.2), Value(0.05)}), listed({Value(0.1), Value(0.05)})}); f4133(t67292, ({ const Value t67291[] = {get(G.C3_3485, NM(131), SITE(41695)), Value(0.9)}; call(G.dim8_3484, undefined, t67291, uint32_t(2)); }), MISSING, K_34601, X_34602, d_34603); });
(void)({ Value t67293 = listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.06), Value(0.0)}), listed({Value(0.05), Value(0.09)}), listed({Value((-0.1)), Value(0.09)})}); f4133(t67293, get(G.C3_3485, NM(1740), SITE(41696)), MISSING, K_34601, X_34602, d_34603); });
(void)({ Value t67294 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.22), Value(0.0)}), listed({Value(0.21), Value(0.09)}), listed({Value(0.09), Value(0.09)})}); f4133(t67294, get(G.C3_3485, NM(1740), SITE(41697)), MISSING, K_34601, X_34602, d_34603); });
(void)({ Value t67295 = listed({listed({Value((-0.16)), Value(0.74)}), listed({Value(0.19), Value(0.74)}), listed({Value(0.17), Value(1.12)}), listed({Value(0.18), Value(1.4)}), listed({Value(0.05), Value(1.49)}), listed({Value((-0.08)), Value(1.46)}), listed({Value((-0.15)), Value(1.2)})}); f4133(t67295, get(G.C3_3485, NM(1021), SITE(41698)), 0.01, K_34601, X_34602, d_34603); });
(void)({ Value t67296 = listed({listed({Value((-0.16)), Value(0.76)}), listed({Value((-0.1)), Value(0.76)}), listed({Value((-0.05)), Value(1.44)}), listed({Value((-0.09)), Value(1.45)}), listed({Value((-0.15)), Value(1.2)})}); f4133(t67296, get(G.C3_3485, NM(130), SITE(41699)), 0.015, K_34601, X_34602, d_34603); });
(void)({ Value t67298 = listed({listed({Value(0.02), Value(1.4)}), listed({Value(0.17), Value(1.38)}), listed({Value(0.22), Value(1.12)}), listed({Value(0.08), Value(1.14)})}); f4133(t67298, ({ const Value t67297[] = {get(G.C3_3485, NM(1021), SITE(41700)), Value(0.84)}; call(G.dim8_3484, undefined, t67297, uint32_t(2)); }), 0.02, K_34601, X_34602, d_34603); });
(void)({ Value t67300 = listed({listed({Value(0.08), Value(1.16)}), listed({Value(0.22), Value(1.12)}), listed({Value(0.02), Value(0.86)}), listed({Value((-0.05)), Value(0.95)})}); f4133(t67300, ({ const Value t67299[] = {get(G.C3_3485, NM(1021), SITE(41701)), Value(0.9)}; call(G.dim8_3484, undefined, t67299, uint32_t(2)); }), 0.025, K_34601, X_34602, d_34603); });
(void)({ const Value t67301 = K_34601; ({ const Value t67302[] = {add(X_34602, Value(0.11)), Value(1.27), Value(0.045), Value((num(d_34603) - 0.035)), get(G.C3_3485, NM(657), SITE(41702))}; invoke(t67301, NM(231), SITE(41703), t67302, uint32_t(5)); }); });
(void)({ Value t67304 = listed({listed({Value((-0.05)), Value(1.44)}), listed({Value(0.07), Value(1.44)}), listed({Value(0.06), Value(1.55)}), listed({Value((-0.04)), Value(1.55)})}); f4133(t67304, ({ const Value t67303[] = {get(G.C3_3485, NM(133), SITE(41704)), Value(0.85)}; call(G.dim8_3484, undefined, t67303, uint32_t(2)); }), 0.01, K_34601, X_34602, d_34603); });
(void)({ const Value t67305 = K_34601; ({ const Value t67306[] = {add(X_34602, Value(0.06)), Value(1.65), Value(0.125), Value((num(d_34603) - 0.012)), get(G.C3_3485, NM(132), SITE(41705))}; invoke(t67305, NM(231), SITE(41706), t67306, uint32_t(5)); }); });
(void)({ const Value t67307 = K_34601; ({ const Value t67308[] = {Value((num(X_34602) - 0.01)), Value(1.63), Value(0.105), Value((num(d_34603) - 0.02)), get(G.C3_3485, NM(133), SITE(41707))}; invoke(t67307, NM(231), SITE(41708), t67308, uint32_t(5)); }); });
(void)({ Value t67309 = listed({listed({Value((-0.12)), Value(1.68)}), listed({Value((-0.09)), Value(1.72)}), listed({Value(0.1), Value(1.76)}), listed({Value(0.12), Value(1.64)}), listed({Value(0.0), Value(1.67)})}); f4133(t67309, get(G.C3_3485, NM(132), SITE(41709)), 0.03, K_34601, X_34602, d_34603); });
(void)({ Value t67311 = listed({listed({Value(0.15), Value(1.7)}), listed({Value(0.19), Value(1.62)}), listed({Value(0.29), Value(1.42)}), listed({Value(0.22), Value(1.44)}), listed({Value(0.13), Value(1.6)})}); f4133(t67311, ({ const Value t67310[] = {get(G.C3_3485, NM(132), SITE(41710)), Value(0.9)}; call(G.dim8_3484, undefined, t67310, uint32_t(2)); }), 0.008, K_34601, X_34602, d_34603); });
return undefined;
}
// function 109046
Value w4140(const Call& c) { (void)c;     Value f3_34659 = c[0]; Value i_34660 = c[1]; 
return ({ const Value t67459 = i_34660; set(f3_34659, NM(110), t67459, SITE(41822)); t67459; });
}
// function 109070
Value w4146(const Call& c) { (void)c;   const Value c2_34651 = c.fn->held_()[0]; const Value V3_34652 = c.fn->held_()[1]; const Value q2_34665 = c.fn->held_()[2];  Value v_34682 = c[0]; Value i_34683 = c[1]; 
return ({ const Value t67473 = c2_34651; const Value t67474 = element(t67473, (truthy(i_34683) ? TX(102) : TX(103))); ({ const Value t67475[] = {({ Value t67476 = element(v_34682, 0.0); f4145(t67476, element(v_34682, 2.0), V3_34652, q2_34665); }), Value(({ Value t67477 = element(v_34682, 1.0); f4144(t67477, element(v_34682, 2.0), V3_34652); }))}; call(t67474, t67473, t67475, uint32_t(2)); }); });
}
// function 109659
Value w4200(const Call& c) { (void)c;   const double f3_35012 = num(c.fn->held_()[0]);  Value v_35013 = c[0]; 
return Value((num(v_35013) * f3_35012));
}
// wetland 110248
Value f4287(Value sc_35559, Value L3_35560, Value P14_35561, Value at14_35562, Value out10_35563, Value fine_35564, Value free4_35565) { Globals& G = *now_; 
Value w_35566 = get(sc_35559, NM(4), SITE(42783)); Value sd_35567 = get(w_35566, NM(106), SITE(42784)); Value S03_35568 = get(out10_35563, NM(77), SITE(42785)); Value S110_35569 = add(S03_35568, get(out10_35563, NM(58), SITE(42786)));

for (Keys t69016(G.STRIP3_3554); t69016.next();) { Value k_35616 = t69016.now();
if (f4295(k_35616, S03_35568, S110_35569, w_35566)) {
{
const Value t69017 = listOf(element(G.STRIP3_3554, k_35616)); Value z0_35617 = element(t69017, 0.0); Value z1_35618 = element(t69017, 1.0); Value near13_35619 = element(t69017, 2.0); Value far7_35620 = element(t69017, 3.0);
{ double i_35626 = 0.0;
for (; ({ double t69019 = (i_35626 + 1.0); less(Value(t69019), lengthOf(P14_35561, SITE(42787)), 0); }); (i_35626 = (i_35626 + 1.0))) {
{
Value a2_35627 = element(P14_35561, i_35626); Value b_35628 = element(P14_35561, (i_35626 + 1.0));
if (truthy(({ const Value t69021 = ({ const bool t69020 = (less(f4293(get(a2_35627, NM(77), SITE(42788)), k_35616, w_35566), Value(0.6), 0) || less(f4293(get(b_35628, NM(77), SITE(42789)), k_35616, w_35566), Value(0.6), 0)); t69020 ? Value(t69020) : get(a2_35627, NM(1780), SITE(42790)); }); truthy(t69021) ? t69021 : get(b_35628, NM(1780), SITE(42791)); }))) {
continue;
}
Value m3_35629 = ({ const Value t69022[] = {z0_35617, z1_35618, Value(0.55)}; call(G.mix3_221, undefined, t69022, uint32_t(3)); }); Value mid5_35631 = ({ const Value t69023 = near13_35619; ({ const Value t69024[] = {Value(function(w4301, "", 2, {far7_35620}, 2))}; invoke(t69023, NM(16), SITE(42792), t69024, uint32_t(1)); }); });
(void)({ const Value t69025 = L3_35560; ({ const Value t69026[] = {f4300(a2_35627, z0_35617, at14_35562, sc_35559), f4300(b_35628, z0_35617, at14_35562, sc_35559), f4300(b_35628, m3_35629, at14_35562, sc_35559), f4300(a2_35627, m3_35629, at14_35562, sc_35559), near13_35619, Value(1.0), f4299(a2_35627, z0_35617, S03_35568), f4299(b_35628, z0_35617, S03_35568), f4299(b_35628, m3_35629, S03_35568), f4299(a2_35627, m3_35629, S03_35568), mid5_35631}; invoke(t69025, NM(1625), SITE(42793), t69026, uint32_t(11)); }); });
(void)({ const Value t69027 = L3_35560; ({ const Value t69028[] = {f4300(a2_35627, m3_35629, at14_35562, sc_35559), f4300(b_35628, m3_35629, at14_35562, sc_35559), f4300(b_35628, z1_35618, at14_35562, sc_35559), f4300(a2_35627, z1_35618, at14_35562, sc_35559), mid5_35631, Value(1.0), f4299(a2_35627, m3_35629, S03_35568), f4299(b_35628, m3_35629, S03_35568), f4299(b_35628, z1_35618, S03_35568), f4299(a2_35627, z1_35618, S03_35568), far7_35620}; invoke(t69027, NM(1625), SITE(42794), t69028, uint32_t(11)); }); });
}
} }
}
}
}

Value weed_35574 = ({ const Value t69029 = sc_35559; ({ const Value t69030[] = {listed({Value(104.0), Value(118.0), Value(74.0)})}; invoke(t69029, NM(281), SITE(42795), t69030, uint32_t(1)); }); });
if (truthy(fine_35564)) {
{
for (Keys t69031(G.POOLS2_3555); t69031.next();) { Value k_35665 = t69031.now();
if (f4295(k_35665, S03_35568, S110_35569, w_35566)) {
for (Walk t69032(listed({Value((-1.0)), Value(1.0)})); t69032.next();) { Value side7_35666 = t69032.now();
for (Keys t69033(element(G.POOLS2_3555, k_35665)); t69033.next();) { Value key7_35667 = t69033.now();
{
double z_35668 = num(key7_35667); Value G16_35669 = element(element(G.POOLS2_3555, k_35665), z_35668); Value n3_35670 = ({ const Value t69034[] = {Value(z_35668)}; call(G.rowOf2_3203, undefined, t69034, uint32_t(1)); }); bool swamp2_35671 = equal(k_35665, TX(2060));
{ double i_35672 = (std::floor((num(S03_35568) / num(G16_35669))) - 1.0);
for (; less(Value((i_35672 * num(G16_35669))), S110_35569, 0); (i_35672 = (i_35672 + 1.0))) {
{
double j_35673 = ({ double t69036 = i_35672; (t69036 + (less(side7_35666, Value(0.0), 1) ? G.OTHER2_3557 : 0.0)); });
if (less(f4306(0.0, sd_35567, swamp2_35671, n3_35670, j_35673), Value((swamp2_35671 ? 0.84 : 0.5)), 1)) {
continue;
}
double X_35675 = (num(({ double t69037 = i_35672; add(Value(t69037), f4306(1.0, sd_35567, swamp2_35671, n3_35670, j_35673)); })) * num(G16_35669));
if ((((less(Value(X_35675), S03_35568, 0) || less(Value(X_35675), S110_35569, 3)) || less(f4293(Value(X_35675), k_35665, w_35566), Value((swamp2_35671 ? 0.5 : 0.8)), 0)) || !truthy(({ const Value t69038[] = {Value(X_35675), Value(30.0)}; call(free4_35565, undefined, t69038, uint32_t(2)); })))) {
continue;
}
double wide4_35676 = (num(G16_35669) * (swamp2_35671 ? (0.4 + (0.4 * num(f4306(2.0, sd_35567, swamp2_35671, n3_35670, j_35673)))) : (0.22 + (0.3 * num(f4306(2.0, sd_35567, swamp2_35671, n3_35670, j_35673)))))); double v_35677 = (z_35668 * (swamp2_35671 ? (0.97 - (0.14 * num(f4306(3.0, sd_35567, swamp2_35671, n3_35670, j_35673)))) : (0.9 - (0.1 * num(f4306(3.0, sd_35567, swamp2_35671, n3_35670, j_35673)))))); Value s2_35678 = f4296(X_35675, Value(v_35677), side7_35666, sc_35559, out10_35563);
if ((({ double t69040 = std::fabs(num(({ const Value t69039[] = {get(s2_35678, NM(221), SITE(42796)), Value((num(side7_35666) * num(get(s2_35678, NM(112), SITE(42797)))))}; call(G.bow2_3190, undefined, t69039, uint32_t(2)); }))); (t69040 < (num(get(s2_35678, NM(112), SITE(42798))) * 0.7)); }) || less(get(s2_35678, NM(182), SITE(42799)), Value(1.5), 0))) {
continue;
}
(void)f4302(X_35675, v_35677, side7_35666, wide4_35676, Jmin((z_35668 * 0.085), (wide4_35676 * 0.7)), (swamp2_35671 ? listed({Value(50.0), Value(54.0), Value(44.0)}) : listed({Value(96.0), Value(118.0), Value(118.0)})), weed_35574, L3_35560, sc_35559, out10_35563);
}
} }
}
}
}
}
}
}
}
if (f4295(TX(2046), S03_35568, S110_35569, w_35566)) {
for (Walk t69041(listed({Value((-1.0)), Value(1.0)})); t69041.next();) { Value side7_35680 = t69041.now();
for (Keys t69042(G.DOME2_3556); t69042.next();) { Value key7_35681 = t69042.now();
{
double z_35682 = num(key7_35681); Value G16_35683 = element(G.DOME2_3556, z_35682); Value n3_35684 = ({ const Value t69043[] = {Value(z_35682)}; call(G.rowOf2_3203, undefined, t69043, uint32_t(1)); });
{ double i_35685 = (std::floor((num(S03_35568) / num(G16_35683))) - 1.0);
for (; less(Value((i_35685 * num(G16_35683))), S110_35569, 0); (i_35685 = (i_35685 + 1.0))) {
{
double j_35686 = ({ double t69045 = i_35685; (t69045 + (less(side7_35680, Value(0.0), 1) ? G.OTHER2_3557 : 0.0)); });
if (less(f4307(0.0, sd_35567, n3_35684, j_35686), Value(0.52), 1)) {
continue;
}
double X_35688 = (num(({ double t69046 = i_35685; add(Value(t69046), f4307(1.0, sd_35567, n3_35684, j_35686)); })) * num(G16_35683));
if (((less(Value(X_35688), S03_35568, 0) || less(Value(X_35688), S110_35569, 3)) || less(f4293(Value(X_35688), TX(2046), w_35566), Value(0.5), 0))) {
continue;
}
Value s2_35689 = f4296(X_35688, Value(z_35682), side7_35680, sc_35559, out10_35563);
if (({ double t69048 = std::fabs(num(({ const Value t69047[] = {get(s2_35689, NM(221), SITE(42800)), Value((num(side7_35680) * num(get(s2_35689, NM(112), SITE(42801)))))}; call(G.bow2_3190, undefined, t69047, uint32_t(2)); }))); (t69048 < (num(get(s2_35689, NM(112), SITE(42802))) * 0.7)); })) {
continue;
}
(void)({ double t69049 = (num(G16_35683) * (0.16 + (0.26 * num(f4307(2.0, sd_35567, n3_35684, j_35686))))); double t69050 = ((z_35682 > 1000.0) ? 17.0 : (9.0 + (6.0 * num(f4307(3.0, sd_35567, n3_35684, j_35686))))); f4288(X_35688, z_35682, side7_35680, t69049, t69050, add(Value((j_35686 * 7.0)), n3_35684), sc_35559, L3_35560, out10_35563); });
}
} }
}
}
}
}
if (truthy(({ const Value t69051 = fine_35564; !truthy(t69051) ? t69051 : Value(f4295(TX(2063), S03_35568, S110_35569, w_35566)); }))) {
for (Walk t69052(listed({Value((-1.0)), Value(1.0)})); t69052.next();) { Value side7_35691 = t69052.now();
for (Walk t69053(listed({Value(68.0), Value(150.0)})); t69053.next();) { Value z_35692 = t69053.now();
{
Value n3_35693 = ({ const Value t69054[] = {z_35692}; call(G.rowOf2_3203, undefined, t69054, uint32_t(1)); }); double D9_35694 = 5.0;
{ double X_35698 = (std::ceil((num(S03_35568) / D9_35694)) * D9_35694);
for (; less(Value(X_35698), S110_35569, 0); (void)(X_35698 = (X_35698 + D9_35694))) {
{
double q2_35699 = f4308(X_35698, side7_35691, sd_35567, n3_35693, free4_35565, sc_35559, z_35692, w_35566);
if (!truthy(q2_35699)) {
continue;
}
Value col_35700 = ({ const Value t69056 = sc_35559; ({ const Value t69057[] = {((q2_35699 == 1.0) ? listed({Value(226.0), Value(226.0), Value(220.0)}) : listed({Value(58.0), Value(54.0), Value(52.0)})), Value(0.2)}; invoke(t69056, NM(281), SITE(42803), t69057, uint32_t(2)); }); }); Value a2_35701 = f4296(X_35698, z_35692, side7_35691, sc_35559, out10_35563); Value post2_35702 = ({ Obj* t69058 = object(2); copyInto(t69058, get(a2_35701, NM(221), SITE(42804))); t69058->put(NM(200), get(a2_35701, NM(182), SITE(42805))); Value{t69058}; });
(void)({ const Value t69059 = sc_35559; ({ const Value t69060[] = {L3_35560, post2_35702, at14_35562, Value((num(side7_35691) * num(get(a2_35701, NM(112), SITE(42806))))), Value(0.16), Value(1.5), Value(0.16), col_35700}; invoke(t69059, NM(882), SITE(42807), t69060, uint32_t(8)); }); });
if (!(f4308((X_35698 + D9_35694), side7_35691, sd_35567, n3_35693, free4_35565, sc_35559, z_35692, w_35566) == q2_35699)) {
continue;
}
Value b_35703 = f4296((X_35698 + D9_35694), z_35692, side7_35691, sc_35559, out10_35563);
for (Walk t69061((less(z_35692, Value(100.0), 1) ? listed({Value(0.62), Value(1.25)}) : listed({Value(0.35), Value(0.7), Value(1.05), Value(1.4)}))); t69061.next();) { Value h4_35704 = t69061.now();
(void)({ const Value t69062 = L3_35560; ({ const Value t69063[] = {({ const Value t69064 = a2_35701; ({ const Value t69065[] = {Value((num(add(get(a2_35701, NM(182), SITE(42808)), h4_35704)) - 0.08))}; invoke(t69064, NM(216), SITE(42809), t69065, uint32_t(1)); }); }), ({ const Value t69066 = b_35703; ({ const Value t69067[] = {Value((num(add(get(b_35703, NM(182), SITE(42810)), h4_35704)) - 0.08))}; invoke(t69066, NM(216), SITE(42811), t69067, uint32_t(1)); }); }), ({ const Value t69068 = b_35703; ({ const Value t69069[] = {add(add(get(b_35703, NM(182), SITE(42812)), h4_35704), Value(0.08))}; invoke(t69068, NM(216), SITE(42813), t69069, uint32_t(1)); }); }), ({ const Value t69070 = a2_35701; ({ const Value t69071[] = {add(add(get(a2_35701, NM(182), SITE(42814)), h4_35704), Value(0.08))}; invoke(t69070, NM(216), SITE(42815), t69071, uint32_t(1)); }); }), ({ const Value t69072 = col_35700; ({ const Value t69073[] = {Value(function(w4309, "", 1, {}, 2))}; invoke(t69072, NM(16), SITE(42816), t69073, uint32_t(1)); }); }), Value(3.0)}; invoke(t69062, NM(1625), SITE(42817), t69063, uint32_t(6)); }); });
}
}
} }
}
}
}
}
return undefined;
}
// function 112867
Value w4349(const Call& c) { (void)c;     Value l2_35931 = c[0]; 
return ({ const Value t69503 = l2_35931; ({ const Value t69504[] = {Value(function(w4350, "", 1, {}, 2))}; invoke(t69503, NM(16), SITE(43016), t69504, uint32_t(1)); }); });
}
// sideOf 112944
Value f4357(Value o_35993) { Globals& G = *now_; 
if (({ Value t69505 = get(o_35993, NM(1393), SITE(43019)); !equal(t69505, ({ 0.0; undefined; })); })) {
{
Value A3_36001 = ({ Value t69506 = G.ART_1313; element(t69506, get(o_35993, NM(1393), SITE(43020))); });
return made(SHAPE(634), {Value(true), Value((({ Value t69507 = get(A3_36001, NM(532), SITE(43021)); (num(t69507) - num(get(A3_36001, NM(534), SITE(43022)))); }) * 100.0)), ({ const Value t69508 = get(A3_36001, NM(583), SITE(43023)); ({ const Value t69509[] = {Value(function(w4358, "", 1, {A3_36001}, 2))}; invoke(t69508, NM(16), SITE(43024), t69509, uint32_t(1)); }); }), get(A3_36001, NM(371), SITE(43025)), (truthy(({ const Value t69515 = ({ const Value t69514 = get(A3_36001, NM(550), SITE(43042)); !truthy(t69514) ? t69514 : Value(!truthy(get(A3_36001, NM(1784), SITE(43043)))); }); !truthy(t69515) ? t69515 : Value(!truthy(get(o_35993, NM(540), SITE(43044)))); })) ? made(SHAPE(635), {Value((({ Value t69510 = element(get(A3_36001, NM(550), SITE(43026)), 0.0); (num(t69510) - num(get(A3_36001, NM(534), SITE(43027)))); }) * 100.0)), Value((num(element(get(A3_36001, NM(550), SITE(43028)), 1.0)) * 100.0)), get(A3_36001, NM(420), SITE(43029))}) : (truthy(({ const Value t69513 = get(A3_36001, NM(1092), SITE(43040)); !truthy(t69513) ? t69513 : Value(!truthy(get(o_35993, NM(540), SITE(43041)))); })) ? made(SHAPE(636), {Value(({ double t69511 = (num(element(get(A3_36001, NM(1658), SITE(43030)), 0.0)) * 100.0); (t69511 - (num(get(A3_36001, NM(534), SITE(43031))) * 100.0)); })), (truthy(get(o_35993, NM(1783), SITE(43037))) ? get(({ const Value t69512[] = {get(o_35993, NM(1393), SITE(43032)), get(get(o_35993, NM(267), SITE(43033)), NM(128), SITE(43034))}; call(G.racer_1334, undefined, t69512, uint32_t(2)); }), NM(161), SITE(43035)) : get(G.DRIVES_1335, NM(161), SITE(43036))), Value((num(element(get(A3_36001, NM(1658), SITE(43038)), 1.0)) * 100.0)), Value(!truthy(get(o_35993, NM(1783), SITE(43039)))), Value(true)}) : null)), Value(function(w4359, "wing", 1, {A3_36001}, 2)), Value(function(w4360, "draw", 3, {o_35993, A3_36001}, 2))});
}
}
if (({ Value t69516 = get(o_35993, NM(1785), SITE(43045)); !equal(t69516, ({ 0.0; undefined; })); })) {
{
Value K2_36008 = ({ Value t69517 = get(o_35993, NM(56), SITE(43046)); f470(t69517, get(o_35993, NM(555), SITE(43047))); }); Value p2_36009 = ({ Value t69518 = get(K2_36008, NM(531), SITE(43048)); element(t69518, get(o_35993, NM(1785), SITE(43049))); }); double tail3_36010 = (truthy(get(o_35993, NM(1785), SITE(43053))) ? 0.0 : ({ Value t69520 = get(p2_36009, NM(533), SITE(43050)); (num(t69520) - ({ Value t69519 = get(K2_36008, NM(553), SITE(43051)); (num(t69519) - (num(get(K2_36008, NM(58), SITE(43052))) / 2.0)); })); })); Value all6_36011 = f4357(({ Obj* t69521 = object(3); copyInto(t69521, o_35993); t69521->put(NM(1785), ({ 0.0; undefined; })); t69521->put(NM(112), ({ Obj* t69522 = object(2); copyInto(t69522, get(o_35993, NM(112), SITE(43054))); t69522->put(NM(295), get(o_35993, NM(1785), SITE(43055))); Value{t69522}; })); Value{t69521}; }));
return made(SHAPE(637), {Value((({ Value t69523 = get(p2_36009, NM(532), SITE(43056)); (num(t69523) - num(get(p2_36009, NM(533), SITE(43057)))); }) * 100.0)), Value((num(get(p2_36009, NM(428), SITE(43058))) * 100.0)), Value(true), ({ const Value t69524 = get(p2_36009, NM(4), SITE(43059)); ({ const Value t69525[] = {Value(function(w4362, "", 1, {p2_36009}, 2))}; invoke(t69524, NM(16), SITE(43060), t69525, uint32_t(1)); }); }), Value(function(w4363, "draw", 2, {Value(tail3_36010), all6_36011}, 2))});
}
}
Value K_35994 = ({ Value t69526 = get(o_35993, NM(56), SITE(43061)); f470(t69526, get(o_35993, NM(555), SITE(43062))); }); double len2_35995 = (num(get(K_35994, NM(58), SITE(43063))) * 100.0); double back5_35996 = ((num(get(K_35994, NM(553), SITE(43064))) * 100.0) - (len2_35995 / 2.0)); Value axles_35997 = ({ const Value t69527 = get(K_35994, NM(531), SITE(43065)); ({ const Value t69528[] = {Value(function(w4364, "", 2, {K_35994, Value(back5_35996)}, 2))}; invoke(t69527, NM(472), SITE(43066), t69528, uint32_t(1)); }); });
Value p_35999 = ({ const Value t69529 = get(o_35993, NM(1086), SITE(43067)); truthy(t69529) ? t69529 : TX(1848); });
Value wear4_36000 = ({ Value t69531 = made(SHAPE(638), {made(SHAPE(639), {p_35999, TX(2493), TX(2494)}), made(SHAPE(640), {TX(2495), TX(2495), p_35999}), made(SHAPE(640), {TX(2495), TX(2495), TX(2496)}), made(SHAPE(641), {({ const Value t69530 = get(o_35993, NM(1789), SITE(43068)); truthy(t69530) ? t69530 : p_35999; }), TX(2497), TX(2498), TX(2499)})}); element(t69531, get(o_35993, NM(56), SITE(43069))); });
return made(SHAPE(642), {Value(len2_35995), axles_35997, Value((num(get(K_35994, NM(428), SITE(43070))) * 100.0)), get(element(get(K_35994, NM(531), SITE(43071)), 0.0), NM(344), SITE(43072)), Value(function(w4368, "draw", 2, {o_35993, wear4_36000, p_35999, K_35994}, 2))});
}
// function 112955
Value w4362(const Call& c) { (void)c;   const Value p2_36009 = c.fn->held_()[0];  Value w_36012 = c[0]; 
return made(SHAPE(643), {Value((({ Value t69542 = element(w_36012, 0.0); (num(t69542) - num(get(p2_36009, NM(533), SITE(43089)))); }) * 100.0)), Value((num(element(w_36012, 1.0)) * 100.0))});
}
// paint4 113260
Value f4416(Value z_36283, double y_36284, double sideY_36106, double kS_36105, double y02_36278, double wide4_36277, Value seen2_36279, Value P05_36276) { 
double q2_36285 = ((((Jround(((sideY_36106 - 3.0) - (y_36284 * kS_36105))) - y02_36278) * wide4_36277) + Jround((num(add(Value(3.0), z_36283)) * kS_36105))) * 4.0); Value v_36286 = listed({element(seen2_36279, q2_36285), element(seen2_36279, (q2_36285 + 1.0)), element(seen2_36279, (q2_36285 + 2.0))});
return (less(({ const Value t70631 = global(NM(14), SITE(43701)); ({ Arr* t70632 = array(1); spread(t70632, ({ const Value t70633 = v_36286; ({ const Value t70634[] = {Value(function(w4417, "", 2, {P05_36276}, 2))}; invoke(t70633, NM(16), SITE(43702), t70634, uint32_t(1)); }); })); const Value t70632r = invoke(t70631, NM(288), SITE(43703), t70632->a, uint32_t(t70632->n)); keep(t70632); t70632r; }); }), Value(30.0), 0) ? v_36286 : null);
}
// function 113786
Value w4534(const Call& c) { (void)c;   const Value liftH_36135 = c.fn->held_()[0]; const double d_37005 = num(c.fn->held_()[1]);  Value x_37006 = c[0]; 
return ({ const Value t71105[] = {x_37006, Value((d_37005 + 14.0))}; call(liftH_36135, undefined, t71105, uint32_t(2)); });
}
// line8 133582
Value f4663(Value Z6_37656, double d_37657, double h4_37658, Value b_37644, double z_37641) { if (missing(h4_37658)) h4_37658 = 0.07; 
return ({ const Value t72757 = b_37644; ({ const Value t72758[] = {Value((z_37641 - num(Z6_37656))), Value(h4_37658), Value(d_37657)}; invoke(t72757, NM(2), SITE(44737), t72758, uint32_t(3)); }); });
}
// arch4 133745
Value f4673(double d_37698, Value c2_37699, Value x_37675, Value X_37677, Value T4_37681, double m3_37685, double r_37686, Value Y_37678, double F6_37679) { Globals& G = *now_; 
(void)({ const Value t72817 = ({ const Value t72816[] = {c2_37699}; call(G.css6_4101, undefined, t72816, uint32_t(1)); }); set(x_37675, NM(25), t72817, SITE(44784)); t72817; });
(void)({ const Value t72818 = x_37675; invoke(t72818, NM(159), SITE(44785), nullptr, uint32_t(0)); });
(void)({ const Value t72819 = x_37675; ({ const Value t72820[] = {({ const Value t72821[] = {get(T4_37681, NM(183), SITE(44786)), Value(d_37698)}; call(X_37677, undefined, t72821, uint32_t(2)); }), f4671(d_37698, 0.0, Y_37678, F6_37679)}; invoke(t72819, NM(166), SITE(44787), t72820, uint32_t(2)); }); });
{ double i_37700 = 0.0;
for (; (i_37700 <= 12.0); (i_37700 = (i_37700 + 1.0))) {
{
double a2_37701 = ((M_PI * i_37700) / 12.0);
(void)({ const Value t72823 = x_37675; ({ const Value t72824[] = {({ const Value t72825[] = {Value((m3_37685 + (((({ Value t72826 = get(T4_37681, NM(183), SITE(44788)); less(t72826, get(T4_37681, NM(126), SITE(44789)), 0); }) ? (-1.0) : 1.0) * r_37686) * std::cos(a2_37701)))), Value(d_37698)}; call(X_37677, undefined, t72825, uint32_t(2)); }), f4671(d_37698, (2.75 + (2.95 * std::sin(a2_37701))), Y_37678, F6_37679)}; invoke(t72823, NM(165), SITE(44790), t72824, uint32_t(2)); }); });
}
} }
(void)({ const Value t72827 = x_37675; ({ const Value t72828[] = {({ const Value t72829[] = {get(T4_37681, NM(126), SITE(44791)), Value(d_37698)}; call(X_37677, undefined, t72829, uint32_t(2)); }), f4671(d_37698, 0.0, Y_37678, F6_37679)}; invoke(t72827, NM(165), SITE(44792), t72828, uint32_t(2)); }); });
(void)({ const Value t72830 = x_37675; invoke(t72830, NM(164), SITE(44793), nullptr, uint32_t(0)); });
(void)({ const Value t72831 = x_37675; invoke(t72831, NM(161), SITE(44794), nullptr, uint32_t(0)); });
return undefined;
}
// show2 133771
Value f4675(Value x_37708, Value glasses2_37709, Value R3_37710, Value B12_37711, double turn5_37712) { Globals& G = *now_; if (missing(turn5_37712)) turn5_37712 = 1.0; 
if ((!truthy(R3_37710) || !truthy(B12_37711))) {
return undefined;
}
double hand7_37713 = (num(get(R3_37710, NM(552), SITE(44796))) * turn5_37712); Value road6_37714 = (truthy(get(B12_37711, NM(431), SITE(44800))) ? ({ const Value t72835 = ({ Value t72833; t72833 = ({ const Value t72834 = get(R3_37710, NM(1825), SITE(44797)); if (t72834.none()) goto L72832; get(t72834, NM(412), SITE(44798)); }); L72832: t72833; }); truthy(t72835) ? t72835 : listed({Value(74.0), Value(68.0), Value(58.0)}); }) : get(B12_37711, NM(412), SITE(44799))); Value white2_37715 = ({ const Value t72836 = get(R3_37710, NM(267), SITE(44801)); !truthy(t72836) ? t72836 : (truthy(get(B12_37711, NM(431), SITE(44803))) ? listed({Value(176.0), Value(168.0), Value(148.0)}) : get(R3_37710, NM(267), SITE(44802))); }); Value run9_37716 = ({ const Value t72837[] = {get(R3_37710, NM(167), SITE(44804)), Value(22.0), Value(60.0)}; call(G.ease_223, undefined, t72837, uint32_t(3)); });
for (Walk t72838(glasses2_37709); t72838.next();) { Value G16_37717 = t72838.now();
{
double F6_37718 = ({ Value t72839 = get(G16_37717, NM(4), SITE(44805)); (num(t72839) * (truthy(get(G16_37717, NM(1747), SITE(44806))) ? 1.05 : 1.25)); }); double h4_37719 = (truthy(get(G16_37717, NM(1747), SITE(44807))) ? 1.2 : 1.05); double off3_37720 = ({ double t72840 = (num(get(G16_37717, NM(84), SITE(44808))) * turn5_37712); (t72840 * (truthy(get(G16_37717, NM(1747), SITE(44809))) ? 0.42 : 0.98)); }); Value X_37721 = Value(function(w4676, "X", 2, {G16_37717, Value(F6_37718), Value(hand7_37713), R3_37710, Value(off3_37720)}, 2)); Value Y_37722 = Value(function(w4677, "Y", 1, {G16_37717, Value(F6_37718), R3_37710, Value(h4_37719)}, 2));
(void)({ const Value t72841 = x_37708; invoke(t72841, NM(31), SITE(44810), nullptr, uint32_t(0)); });
(void)({ const Value t72842 = x_37708; ({ const Value t72843[] = {({ const Value t72845 = G16_37717; Value t72844 = get(t72845, NM(244), SITE(44811)); if (!truthy(t72844)) { t72844 = ({ const Value t72846[] = {G16_37717}; call(G.glassOf_4100, undefined, t72846, uint32_t(1)); }); set(t72845, NM(244), t72844, SITE(44812)); } t72844; })}; invoke(t72842, NM(290), SITE(44813), t72843, uint32_t(1)); }); });
if (truthy(get(G16_37717, NM(1081), SITE(44814)))) {
(void)({ const Value t72847 = x_37708; ({ const Value t72848[] = {({ const Value t72850 = G16_37717; Value t72849 = get(t72850, NM(950), SITE(44815)); if (!truthy(t72849)) { t72849 = ({ const Value t72851[] = {add(TX(2601), get(G16_37717, NM(1081), SITE(44817)))}; construct(global(NM(369), SITE(44818)), t72851, uint32_t(1)); }); set(t72850, NM(950), t72849, SITE(44816)); } t72849; }), TX(207)}; invoke(t72847, NM(290), SITE(44819), t72848, uint32_t(2)); }); });
}
if (!truthy(get(B12_37711, NM(431), SITE(44820)))) {
{
(void)({ const Value t72853 = ({ const Value t72852[] = {get(B12_37711, NM(78), SITE(44821))}; call(G.css6_4101, undefined, t72852, uint32_t(1)); }); set(x_37708, NM(25), t72853, SITE(44822)); t72853; });
(void)({ const Value t72854 = x_37708; invoke(t72854, NM(159), SITE(44823), nullptr, uint32_t(0)); });
{ double i_37726 = 0.0;
for (; ({ double t72856 = i_37726; less(Value(t72856), lengthOf(G.AT2_4081, SITE(44824)), 0); }); (i_37726 = (i_37726 + 1.0))) {
(void)({ const Value t72857 = x_37708; const Value t72858 = element(t72857, (truthy(i_37726) ? TX(102) : TX(103))); ({ const Value t72859[] = {({ Value t72861 = add(element(get(R3_37710, NM(80), SITE(44825)), 0.0), Value(40.0)); f4676(t72861, ({ Value t72860 = G.AT2_4081; element(t72860, i_37726); }), G16_37717, F6_37718, hand7_37713, R3_37710, off3_37720); }), f4677(({ Value t72862 = G.AT2_4081; element(t72862, i_37726); }), G16_37717, F6_37718, R3_37710, h4_37719)}; call(t72858, t72857, t72859, uint32_t(2)); }); });
} }
{ Value i_37727 = lengthOf(G.AT2_4081, SITE(44826));
for (; truthy(({ const double t72864 = num(i_37727); i_37727 = Value((t72864 - 1.0)); t72864; })); ) {
(void)({ const Value t72865 = x_37708; ({ const Value t72866[] = {({ double t72868 = (num(element(get(R3_37710, NM(80), SITE(44827)), 1.0)) - 40.0); f4676(Value(t72868), ({ Value t72867 = G.AT2_4081; element(t72867, i_37727); }), G16_37717, F6_37718, hand7_37713, R3_37710, off3_37720); }), f4677(({ Value t72869 = G.AT2_4081; element(t72869, i_37727); }), G16_37717, F6_37718, R3_37710, h4_37719)}; invoke(t72865, NM(165), SITE(44828), t72866, uint32_t(2)); }); });
} }
(void)({ const Value t72870 = x_37708; invoke(t72870, NM(164), SITE(44829), nullptr, uint32_t(0)); });
(void)({ const Value t72871 = x_37708; invoke(t72871, NM(161), SITE(44830), nullptr, uint32_t(0)); });
(void)({ const Value t72872[] = {x_37708, R3_37710, X_37721, Y_37722, Value(F6_37718)}; call(G.sides_4103, undefined, t72872, uint32_t(5)); });
}
}
if (truthy(({ const Value t72873 = get(B12_37711, NM(431), SITE(44831)); !truthy(t72873) ? t72873 : get(R3_37710, NM(1825), SITE(44832)); }))) {
(void)f4670(x_37708, R3_37710, X_37721, Y_37722, F6_37718, G16_37717);
}
(void)({ const Value t72877 = ({ const Value t72874[] = {({ const Value t72875 = road6_37714; ({ const Value t72876[] = {Value(function(w4678, "", 1, {}, 2))}; invoke(t72875, NM(16), SITE(44833), t72876, uint32_t(1)); }); })}; call(G.css6_4101, undefined, t72874, uint32_t(1)); }); set(x_37708, NM(25), t72877, SITE(44834)); t72877; });
(void)({ const Value t72878 = x_37708; invoke(t72878, NM(159), SITE(44835), nullptr, uint32_t(0)); });
{ double i_37729 = 0.0;
for (; ({ double t72880 = i_37729; less(Value(t72880), lengthOf(G.AT2_4081, SITE(44836)), 0); }); (i_37729 = (i_37729 + 1.0))) {
(void)({ const Value t72881 = x_37708; const Value t72882 = element(t72881, (truthy(i_37729) ? TX(102) : TX(103))); ({ const Value t72883[] = {({ Value t72885 = element(get(R3_37710, NM(80), SITE(44837)), 0.0); f4676(t72885, ({ Value t72884 = G.AT2_4081; element(t72884, i_37729); }), G16_37717, F6_37718, hand7_37713, R3_37710, off3_37720); }), f4677(({ Value t72886 = G.AT2_4081; element(t72886, i_37729); }), G16_37717, F6_37718, R3_37710, h4_37719)}; call(t72882, t72881, t72883, uint32_t(2)); }); });
} }
{ Value i_37730 = lengthOf(G.AT2_4081, SITE(44838));
for (; truthy(({ const double t72888 = num(i_37730); i_37730 = Value((t72888 - 1.0)); t72888; })); ) {
(void)({ const Value t72889 = x_37708; ({ const Value t72890[] = {({ Value t72892 = element(get(R3_37710, NM(80), SITE(44839)), 1.0); f4676(t72892, ({ Value t72891 = G.AT2_4081; element(t72891, i_37730); }), G16_37717, F6_37718, hand7_37713, R3_37710, off3_37720); }), f4677(({ Value t72893 = G.AT2_4081; element(t72893, i_37730); }), G16_37717, F6_37718, R3_37710, h4_37719)}; invoke(t72889, NM(165), SITE(44840), t72890, uint32_t(2)); }); });
} }
(void)({ const Value t72894 = x_37708; invoke(t72894, NM(164), SITE(44841), nullptr, uint32_t(0)); });
(void)({ const Value t72895 = x_37708; invoke(t72895, NM(161), SITE(44842), nullptr, uint32_t(0)); });
if (truthy(white2_37715)) {
{

const Value t72896 = listOf(get(R3_37710, NM(955), SITE(44843))); Value on13_37732 = element(t72896, 0.0); Value gap3_37733 = element(t72896, 1.0); Value all6_37734 = add(on13_37732, gap3_37733); double ph_37735 = Jmod(num(add(Value(Jmod(num(get(R3_37710, NM(77), SITE(44844))), num(all6_37734))), all6_37734)), num(all6_37734));
(void)({ const Value t72898 = ({ const Value t72897[] = {white2_37715, Value(0.82)}; call(G.css6_4101, undefined, t72897, uint32_t(2)); }); set(x_37708, NM(25), t72898, SITE(44845)); t72898; });
(void)({ const Value t72899 = x_37708; invoke(t72899, NM(159), SITE(44846), nullptr, uint32_t(0)); });
{ double i_37746 = 0.0;
for (; ({ double t72901 = i_37746; less(Value(t72901), lengthOf(get(R3_37710, NM(839), SITE(44847)), SITE(44848)), 0); }); (void)(i_37746 = (i_37746 + 3.0))) {
if (!truthy(({ Value t72902 = get(R3_37710, NM(839), SITE(44849)); element(t72902, (i_37746 + 2.0)); }))) {
(void)({ Value t72905 = ({ Value t72903 = get(R3_37710, NM(839), SITE(44850)); element(t72903, i_37746); }); f4679(t72905, ({ Value t72904 = get(R3_37710, NM(839), SITE(44851)); element(t72904, (i_37746 + 1.0)); }), 2.2, Value(60.0), Y_37722, x_37708, X_37721, G16_37717, F6_37718, R3_37710, h4_37719, hand7_37713, off3_37720); });
}
} }
if (less(run9_37716, Value(0.98), 0)) {
{
{ double i_37747 = 0.0;
for (; ({ double t72907 = i_37747; less(Value(t72907), lengthOf(get(R3_37710, NM(839), SITE(44852)), SITE(44853)), 0); }); (void)(i_37747 = (i_37747 + 3.0))) {
if (truthy(({ Value t72908 = get(R3_37710, NM(839), SITE(44854)); element(t72908, (i_37747 + 2.0)); }))) {
{
{ Value d_37748 = Value((ph_37735 - num(on13_37732)));
for (; less(d_37748, Value(48.0), 0); (void)(d_37748 = add(d_37748, all6_37734))) {
if (less(add(d_37748, on13_37732), Value(2.3), 1)) {
(void)({ Value t72912 = ({ Value t72910 = get(R3_37710, NM(839), SITE(44855)); element(t72910, i_37747); }); double t72913 = (num(({ Value t72911 = get(R3_37710, NM(839), SITE(44856)); element(t72911, (i_37747 + 1.0)); })) * 1.1); double t72914 = Jmax(2.2, num(d_37748)); f4679(t72912, Value(t72913), t72914, add(d_37748, on13_37732), Y_37722, x_37708, X_37721, G16_37717, F6_37718, R3_37710, h4_37719, hand7_37713, off3_37720); });
}
} }
}
}
} }
}
}
(void)({ const Value t72915 = x_37708; invoke(t72915, NM(161), SITE(44857), nullptr, uint32_t(0)); });
if (less(run9_37716, Value(0.02), 1)) {
{
(void)({ const Value t72917 = ({ const Value t72916[] = {white2_37715, Value((0.4 * num(run9_37716)))}; call(G.css6_4101, undefined, t72916, uint32_t(2)); }); set(x_37708, NM(25), t72917, SITE(44858)); t72917; });
(void)({ const Value t72918 = x_37708; invoke(t72918, NM(159), SITE(44859), nullptr, uint32_t(0)); });
{ double i_37749 = 0.0;
for (; ({ double t72920 = i_37749; less(Value(t72920), lengthOf(get(R3_37710, NM(839), SITE(44860)), SITE(44861)), 0); }); (void)(i_37749 = (i_37749 + 3.0))) {
if (truthy(({ Value t72921 = get(R3_37710, NM(839), SITE(44862)); element(t72921, (i_37749 + 2.0)); }))) {
(void)({ Value t72924 = ({ Value t72922 = get(R3_37710, NM(839), SITE(44863)); element(t72922, i_37749); }); f4679(t72924, ({ Value t72923 = get(R3_37710, NM(839), SITE(44864)); element(t72923, (i_37749 + 1.0)); }), 2.2, Value(60.0), Y_37722, x_37708, X_37721, G16_37717, F6_37718, R3_37710, h4_37719, hand7_37713, off3_37720); });
}
} }
(void)({ const Value t72925 = x_37708; invoke(t72925, NM(161), SITE(44865), nullptr, uint32_t(0)); });
}
}
}
}
for (Walk t72926(get(R3_37710, NM(1391), SITE(44866))); t72926.next();) { Value o_37750 = t72926.now();
{
Value cx_37751 = ({ Value t72927 = get(o_37750, NM(7), SITE(44867)); f4676(t72927, get(o_37750, NM(217), SITE(44868)), G16_37717, F6_37718, hand7_37713, R3_37710, off3_37720); }); Value y_37752 = f4677(get(o_37750, NM(217), SITE(44869)), G16_37717, F6_37718, R3_37710, h4_37719); double k_37753 = (F6_37718 / num(get(o_37750, NM(217), SITE(44870)))); double W8_37754 = (num(get(o_37750, NM(4), SITE(44871))) * k_37753); double H6_37755 = (num(get(o_37750, NM(182), SITE(44872))) * k_37753);
if ((({ Value t72929 = add(cx_37751, Value(W8_37754)); less(t72929, Value(({ Value t72928 = get(G16_37717, NM(7), SITE(44873)); (num(t72928) - (num(get(G16_37717, NM(4), SITE(44874))) * 1.4)); })), 0); }) || ({ double t72931 = (num(cx_37751) - W8_37754); less(Value(t72931), ({ Value t72930 = get(G16_37717, NM(7), SITE(44875)); add(t72930, Value((num(get(G16_37717, NM(4), SITE(44876))) * 1.4))); }), 1); }))) {
continue;
}
if (truthy(get(o_37750, NM(773), SITE(44877)))) {
{
(void)({ const Value t72933 = ({ const Value t72932[] = {get(R3_37710, NM(1290), SITE(44878))}; call(G.css6_4101, undefined, t72932, uint32_t(1)); }); set(x_37708, NM(25), t72933, SITE(44879)); t72933; });
(void)({ const Value t72934 = x_37708; ({ const Value t72935[] = {Value((num(cx_37751) - (W8_37754 * 0.3))), y_37752, Value((W8_37754 * 0.6)), Value((H6_37755 * 0.45))}; invoke(t72934, NM(44), SITE(44880), t72935, uint32_t(4)); }); });
(void)({ const Value t72937 = ({ const Value t72936[] = {get(o_37750, NM(128), SITE(44881))}; call(G.css6_4101, undefined, t72936, uint32_t(1)); }); set(x_37708, NM(25), t72937, SITE(44882)); t72937; });
(void)({ const Value t72938 = x_37708; ({ const Value t72939[] = {Value((num(cx_37751) - W8_37754)), add(y_37752, Value((H6_37755 * 0.32))), Value((2.0 * W8_37754)), Value((H6_37755 * 0.5))}; invoke(t72938, NM(44), SITE(44883), t72939, uint32_t(4)); }); });
(void)({ const Value t72941 = ({ const Value t72940[] = {get(R3_37710, NM(1290), SITE(44884))}; call(G.css6_4101, undefined, t72940, uint32_t(1)); }); set(x_37708, NM(25), t72941, SITE(44885)); t72941; });
(void)({ const Value t72942 = x_37708; invoke(t72942, NM(159), SITE(44886), nullptr, uint32_t(0)); });
(void)({ const Value t72943 = x_37708; ({ const Value t72944[] = {cx_37751, add(y_37752, Value((H6_37755 * 0.9))), Value((H6_37755 * 0.1)), Value(0.0), Value(7.0)}; invoke(t72943, NM(175), SITE(44887), t72944, uint32_t(5)); }); });
(void)({ const Value t72945 = x_37708; invoke(t72945, NM(161), SITE(44888), nullptr, uint32_t(0)); });
}
} else {
{
bool big3_37760 = less(get(o_37750, NM(182), SITE(44889)), Value(2.0), 1);
(void)({ const Value t72947 = ({ const Value t72946[] = {get(R3_37710, NM(1290), SITE(44890))}; call(G.css6_4101, undefined, t72946, uint32_t(1)); }); set(x_37708, NM(25), t72947, SITE(44891)); t72947; });
(void)({ const Value t72948 = x_37708; ({ const Value t72949[] = {Value((num(cx_37751) - (W8_37754 * 0.92))), y_37752, Value((W8_37754 * 1.84)), Value((H6_37755 * 0.2))}; invoke(t72948, NM(44), SITE(44892), t72949, uint32_t(4)); }); });
(void)({ const Value t72951 = ({ const Value t72950[] = {get(o_37750, NM(128), SITE(44893))}; call(G.css6_4101, undefined, t72950, uint32_t(1)); }); set(x_37708, NM(25), t72951, SITE(44894)); t72951; });
double s2_37761 = (big3_37760 ? 0.98 : 0.76); double r4_37762 = (big3_37760 ? 0.5 : 0.56);
(void)({ const Value t72952 = x_37708; invoke(t72952, NM(159), SITE(44895), nullptr, uint32_t(0)); });
(void)({ const Value t72953 = x_37708; ({ const Value t72954[] = {Value((num(cx_37751) - W8_37754)), add(y_37752, Value((H6_37755 * 0.13)))}; invoke(t72953, NM(166), SITE(44896), t72954, uint32_t(2)); }); });
(void)({ const Value t72955 = x_37708; ({ const Value t72956[] = {Value((num(cx_37751) - W8_37754)), add(y_37752, Value((H6_37755 * r4_37762)))}; invoke(t72955, NM(165), SITE(44897), t72956, uint32_t(2)); }); });
(void)({ const Value t72957 = x_37708; ({ const Value t72958[] = {Value((num(cx_37751) - (W8_37754 * s2_37761))), add(y_37752, Value((H6_37755 * 0.96)))}; invoke(t72957, NM(165), SITE(44898), t72958, uint32_t(2)); }); });
(void)({ const Value t72959 = x_37708; ({ const Value t72960[] = {Value((num(cx_37751) - ((W8_37754 * s2_37761) * 0.9))), add(y_37752, Value(H6_37755))}; invoke(t72959, NM(165), SITE(44899), t72960, uint32_t(2)); }); });
(void)({ const Value t72961 = x_37708; ({ const Value t72962[] = {add(cx_37751, Value(((W8_37754 * s2_37761) * 0.9))), add(y_37752, Value(H6_37755))}; invoke(t72961, NM(165), SITE(44900), t72962, uint32_t(2)); }); });
(void)({ const Value t72963 = x_37708; ({ const Value t72964[] = {add(cx_37751, Value((W8_37754 * s2_37761))), add(y_37752, Value((H6_37755 * 0.96)))}; invoke(t72963, NM(165), SITE(44901), t72964, uint32_t(2)); }); });
(void)({ const Value t72965 = x_37708; ({ const Value t72966[] = {add(cx_37751, Value(W8_37754)), add(y_37752, Value((H6_37755 * r4_37762)))}; invoke(t72965, NM(165), SITE(44902), t72966, uint32_t(2)); }); });
(void)({ const Value t72967 = x_37708; ({ const Value t72968[] = {add(cx_37751, Value(W8_37754)), add(y_37752, Value((H6_37755 * 0.13)))}; invoke(t72967, NM(165), SITE(44903), t72968, uint32_t(2)); }); });
(void)({ const Value t72969 = x_37708; invoke(t72969, NM(164), SITE(44904), nullptr, uint32_t(0)); });
(void)({ const Value t72970 = x_37708; invoke(t72970, NM(161), SITE(44905), nullptr, uint32_t(0)); });
(void)({ const Value t72972 = ({ const Value t72971[] = {get(R3_37710, NM(266), SITE(44906))}; call(G.css6_4101, undefined, t72971, uint32_t(1)); }); set(x_37708, NM(25), t72972, SITE(44907)); t72972; });
double t_37763 = (big3_37760 ? 0.86 : 0.93); double e_37764 = (truthy(({ const bool t72973 = big3_37760; !t72973 ? Value(t72973) : get(o_37750, NM(504), SITE(44908)); })) ? 0.5 : r4_37762);
(void)({ const Value t72974 = x_37708; invoke(t72974, NM(159), SITE(44909), nullptr, uint32_t(0)); });
(void)({ const Value t72975 = x_37708; ({ const Value t72976[] = {Value((num(cx_37751) - (W8_37754 * 0.9))), add(y_37752, Value((H6_37755 * e_37764)))}; invoke(t72975, NM(166), SITE(44910), t72976, uint32_t(2)); }); });
(void)({ const Value t72977 = x_37708; ({ const Value t72978[] = {Value((num(cx_37751) - ((W8_37754 * s2_37761) * 0.88))), add(y_37752, Value((H6_37755 * t_37763)))}; invoke(t72977, NM(165), SITE(44911), t72978, uint32_t(2)); }); });
(void)({ const Value t72979 = x_37708; ({ const Value t72980[] = {add(cx_37751, Value(((W8_37754 * s2_37761) * 0.88))), add(y_37752, Value((H6_37755 * t_37763)))}; invoke(t72979, NM(165), SITE(44912), t72980, uint32_t(2)); }); });
(void)({ const Value t72981 = x_37708; ({ const Value t72982[] = {add(cx_37751, Value((W8_37754 * 0.9))), add(y_37752, Value((H6_37755 * e_37764)))}; invoke(t72981, NM(165), SITE(44913), t72982, uint32_t(2)); }); });
(void)({ const Value t72983 = x_37708; invoke(t72983, NM(164), SITE(44914), nullptr, uint32_t(0)); });
(void)({ const Value t72984 = x_37708; invoke(t72984, NM(161), SITE(44915), nullptr, uint32_t(0)); });
}
}
bool lit6_37756 = less(get(R3_37710, NM(203), SITE(44916)), Value(0.12), 1); double r_37757 = Jmax(0.1, ((truthy(get(o_37750, NM(504), SITE(44917))) ? 0.12 : 0.1) * k_37753)); Value yl_37758 = add(y_37752, Value(((truthy(get(o_37750, NM(773), SITE(44919))) ? 0.62 : (less(get(o_37750, NM(182), SITE(44918)), Value(2.8), 1) ? 0.28 : 0.42)) * H6_37755))); Value spots_37759 = (truthy(get(o_37750, NM(773), SITE(44920))) ? listed({Value(0.0)}) : listed({Value((-0.74)), Value(0.74)}));
for (Walk t72985(spots_37759); t72985.next();) { Value u_37765 = t72985.now();
{
if ((truthy(get(o_37750, NM(504), SITE(44922))) ? lit6_37756 : (lit6_37756 || less(get(o_37750, NM(535), SITE(44921)), Value(0.1), 1)))) {
{
Value c2_37766 = (truthy(get(o_37750, NM(504), SITE(44923))) ? listed({Value(255.0), Value(244.0), Value(220.0)}) : listed({Value(255.0), Value(46.0), Value(30.0)}));
(void)({ const Value t72987 = ({ const Value t72986[] = {c2_37766, Value(0.22)}; call(G.css6_4101, undefined, t72986, uint32_t(2)); }); set(x_37708, NM(25), t72987, SITE(44924)); t72987; });
(void)({ const Value t72988 = x_37708; invoke(t72988, NM(159), SITE(44925), nullptr, uint32_t(0)); });
(void)({ const Value t72989 = x_37708; ({ const Value t72990[] = {add(cx_37751, Value((num(u_37765) * W8_37754))), yl_37758, Value((r_37757 * (truthy(get(o_37750, NM(504), SITE(44926))) ? 3.2 : 2.2))), Value(0.0), Value(7.0)}; invoke(t72989, NM(175), SITE(44927), t72990, uint32_t(5)); }); });
(void)({ const Value t72991 = x_37708; invoke(t72991, NM(161), SITE(44928), nullptr, uint32_t(0)); });
(void)({ const Value t72993 = ({ const Value t72992[] = {c2_37766, Value(0.95)}; call(G.css6_4101, undefined, t72992, uint32_t(2)); }); set(x_37708, NM(25), t72993, SITE(44929)); t72993; });
}
} else {
(void)({ const Value t72996 = ({ const Value t72994[] = {(truthy(get(o_37750, NM(504), SITE(44931))) ? ({ const Value t72995 = get(R3_37710, NM(267), SITE(44930)); truthy(t72995) ? t72995 : listed({Value(200.0), Value(204.0), Value(206.0)}); }) : listed({Value(120.0), Value(30.0), Value(26.0)}))}; call(G.css6_4101, undefined, t72994, uint32_t(1)); }); set(x_37708, NM(25), t72996, SITE(44932)); t72996; });
}
(void)({ const Value t72997 = x_37708; invoke(t72997, NM(159), SITE(44933), nullptr, uint32_t(0)); });
(void)({ const Value t72998 = x_37708; ({ const Value t72999[] = {add(cx_37751, Value((num(u_37765) * W8_37754))), yl_37758, Value(r_37757), Value(0.0), Value(7.0)}; invoke(t72998, NM(175), SITE(44934), t72999, uint32_t(5)); }); });
(void)({ const Value t73000 = x_37708; invoke(t73000, NM(161), SITE(44935), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_37750, NM(1824), SITE(44936)))) {
{
(void)({ const Value t73001 = TX(2602); set(x_37708, NM(25), t73001, SITE(44937)); t73001; });
(void)({ const Value t73002 = x_37708; invoke(t73002, NM(159), SITE(44938), nullptr, uint32_t(0)); });
(void)({ const Value t73003 = x_37708; ({ const Value t73004[] = {add(cx_37751, Value(({ double t73005 = ((((less(get(o_37750, NM(1824), SITE(44939)), Value(0.0), 1) ? 1.0 : (-1.0)) * hand7_37713) * W8_37754) * 0.92); (t73005 * (truthy(get(o_37750, NM(504), SITE(44940))) ? 1.0 : (-1.0))); }))), yl_37758, Value((r_37757 * 1.1)), Value(0.0), Value(7.0)}; invoke(t73003, NM(175), SITE(44941), t73004, uint32_t(5)); }); });
(void)({ const Value t73006 = x_37708; invoke(t73006, NM(161), SITE(44942), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t73007 = x_37708; invoke(t73007, NM(38), SITE(44943), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// y 138191
double f4713(double u_38071, double bow4_38064) { 
return ((-bow4_38064) * (1.0 - ((4.0 * u_38071) * u_38071)));
}
// P14 140751
Value w4717(const Call& c) { (void)c;   const Value cx_38109 = c.fn->held_()[0]; const Value k_38108 = c.fn->held_()[1]; const Value cy_38110 = c.fn->held_()[2];  Value X_38124 = c[0]; Value Y_38125 = c[1]; 
return listed({add(cx_38109, Value((num(X_38124) * num(k_38108)))), Value((num(cy_38110) - (num(Y_38125) * num(k_38108))))});
}
// slowed 142410
Value w4761(const Call& c) { Globals& G = *now_; (void)c;     Value g_38324 = c[0]; Value G16_38325 = c[1]; Value t74160 = c[2]; if (t74160.undef()) t74160 = Value(object()); const Value t74161 = t74160; needObject(t74161); Value t74162 = get(t74161, NM(110), SITE(45674)); if (t74162.undef()) t74162 = Value((-1.0)); Value i_38326 = t74162; Value t74163 = get(t74161, NM(60), SITE(45675)); if (t74163.undef()) t74163 = null; Value share6_38327 = t74163; Value t74164 = get(t74161, NM(273), SITE(45676)); if (t74164.undef()) t74164 = Value(0.0); Value wind_38328 = t74164; Value t74165 = get(t74161, NM(1856), SITE(45677)); if (t74165.undef()) t74165 = Value(0.0); Value mm_38329 = t74165; Value t74166 = get(t74161, NM(1857), SITE(45678)); if (t74166.undef()) t74166 = Value(false); Value through_38330 = t74166; 
if (((!truthy(g_38324) || less(lengthOf(g_38324, SITE(45679)), Value(20.0), 0)) || ((((!truthy(through_38330) && !truthy(share6_38327)) && !truthy(wind_38328)) && !truthy(get(G16_38325, NM(1858), SITE(45680)))) && equal(get(G16_38325, NM(642), SITE(45681)), Value(1.0))))) {
return g_38324;
}
Value n3_38331 = lengthOf(g_38324, SITE(45682)); Value V3_38332 = Value(array()); Value A3_38333 = Value(array());
{ double k2_38342 = 0.0;
for (; less(Value(k2_38342), n3_38331, 0); (k2_38342 = (k2_38342 + 1.0))) {
(void)({ const Value t74168 = V3_38332; ({ const Value t74169[] = {Value((({ double t74174 = ({ Value t74171 = element(g_38324, ({ double t74170 = (num(n3_38331) - 1.0); Jmin(t74170, (k2_38342 + 2.0)); })); (num(t74171) - num(element(g_38324, Jmax(0.0, (k2_38342 - 2.0))))); }); (t74174 / ({ double t74173 = ({ double t74172 = (num(n3_38331) - 1.0); Jmin(t74172, (k2_38342 + 2.0)); }); (t74173 - Jmax(0.0, (k2_38342 - 2.0))); })); }) * 10.0))}; invoke(t74168, NM(2), SITE(45683), t74169, uint32_t(1)); }); });
} }
{ double k2_38343 = 0.0;
for (; less(Value(k2_38343), n3_38331, 0); (k2_38343 = (k2_38343 + 1.0))) {
{
double a2_38344 = Jmax(0.0, (k2_38343 - 2.0)); double b_38345 = ({ double t74176 = (num(n3_38331) - 1.0); Jmin(t74176, (k2_38343 + 2.0)); });
(void)({ const Value t74177 = A3_38333; ({ const Value t74178[] = {Value(((({ Value t74179 = element(V3_38332, b_38345); (num(t74179) - num(element(V3_38332, a2_38344))); }) / (b_38345 - a2_38344)) * 10.0))}; invoke(t74177, NM(2), SITE(45684), t74178, uint32_t(1)); }); });
}
} }
double top2_38334 = num(({ const Value t74180 = global(NM(14), SITE(45685)); ({ Arr* t74181 = array(2); t74181->push(Value(5.2)); spread(t74181, ({ const Value t74182 = A3_38333; ({ const Value t74183[] = {Value(0.0), Value(40.0)}; invoke(t74182, NM(211), SITE(45686), t74183, uint32_t(2)); }); })); const Value t74181r = invoke(t74180, NM(288), SITE(45687), t74181->a, uint32_t(t74181->n)); keep(t74181); t74181r; }); })); double go4_38335 = Jmax(0.0, num(({ const Value t74184 = g_38324; ({ const Value t74185[] = {Value(function(w4762, "", 1, {}, 2))}; invoke(t74184, NM(500), SITE(45688), t74185, uint32_t(1)); }); }))); Value out10_38336 = ({ const Value t74186 = g_38324; ({ const Value t74187[] = {Value(0.0), Value((go4_38335 + 1.0))}; invoke(t74186, NM(211), SITE(45689), t74187, uint32_t(2)); }); }); Value end_38337 = element(g_38324, (num(n3_38331) - 1.0));
Value p_38338 = ({ const Value t74188 = element(out10_38336, go4_38335); !t74188.none() ? t74188 : Value(0.0); }); Value v_38339 = ({ const Value t74189 = element(V3_38332, go4_38335); truthy(t74189) ? t74189 : Value(0.0); }); double k_38340 = go4_38335;
Value lay3_38341 = (truthy(get(G16_38325, NM(1858), SITE(45691))) ? ({ const Value t74190 = Value(function(w4763, "", 1, {Value(top2_38334)}, 2)); ({ const Value t74191[] = {Value((({ double t74194 = ({ Value t74192 = get(G16_38325, NM(1858), SITE(45690)); (num(t74192) * G.HOLD_4354); }); (t74194 * num(({ const Value t74193[] = {i_38326}; call(G.bears2_4355, undefined, t74193, uint32_t(1)); }))); }) * 9.81))}; call(t74190, undefined, t74191, uint32_t(1)); }); }) : Value(function(w4765, "", 2, {Value(top2_38334), G16_38325}, 2)));
while ((less(p_38338, end_38337, 0) && less(lengthOf(out10_38336, SITE(45692)), Value(1800.0), 0))) {
{
{ double e_38352 = 0.0;
for (; (e_38352 < 5.0); (e_38352 = (e_38352 + 1.0))) {
{
while ((({ double t74196 = k_38340; (t74196 < (num(n3_38331) - 2.0)); }) && ({ Value t74197 = element(V3_38332, k_38340); less(t74197, v_38339, 0); }))) {
(k_38340 = (k_38340 + 1.0));
}
double a2_38353 = ({ double t74206 = ({ double t74204 = ({ double t74200 = Jmax(num(element(A3_38333, k_38340)), 0.05); Jmin(t74200, num(({ const Value t74198[] = {p_38338, (truthy(share6_38327) ? ({ const Value t74199[] = {v_38339}; call(share6_38327, undefined, t74199, uint32_t(1)); }) : Value(1.0))}; call(lay3_38341, undefined, t74198, uint32_t(2)); }))); }); (t74204 - (0.00035 * ({ double t74203 = ({ Value t74201 = add(v_38339, wind_38328); (num(t74201) * std::fabs(num(add(v_38339, wind_38328)))); }); (t74203 - ({ Value t74202 = v_38339; (num(t74202) * num(v_38339)); })); }))); }); (t74206 - ({ double t74205 = ((0.000105 * Jmax(0.0, (Jmin(200.0, num(mm_38329)) - 1.0))) * num(v_38339)); (t74205 * num(v_38339)); })); });
(void)(v_38339 = Value(Jmax(1.0, num(add(v_38339, Value((a2_38353 * 0.02)))))));
(void)(p_38338 = ({ Value t74207 = p_38338; add(t74207, Value((num(v_38339) * 0.02))); }));
}
} }
(void)({ const Value t74208 = out10_38336; ({ const Value t74209[] = {p_38338}; invoke(t74208, NM(2), SITE(45693), t74209, uint32_t(1)); }); });
}
}
return out10_38336;
}
// function 151375
Value w4845(const Call& c) { (void)c;   Box* ch2_38575 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ours3_38579 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_38756 = c.fn->held_()[2]; const Value k_38757 = c.fn->held_()[3]; const Value q2_38759 = c.fn->held_()[4]; const Value s2_38755 = c.fn->held_()[5]; const Value off3_38761 = c.fn->held_()[6];  Value d_38768 = c[0]; 
return ({ const Value t74989[] = {glue({TX(2859), ({ const Value t74990[] = {get(d_38768, NM(110), SITE(46408))}; call(ours3_38579->v, undefined, t74990, uint32_t(1)); })}), listed({TX(1110), get(c2_38756, NM(49), SITE(46409)), k_38757, add(TX(2860), get(d_38768, NM(49), SITE(46410)))}), made(SHAPE(714), {Value(1.0), ({ const Value t74994 = ({ Value t74992; t74992 = ({ const Value t74993 = get(get(q2_38759, NM(100), SITE(46411)), NM(94), SITE(46412)); if (t74993.none()) goto L74991; get(t74993, NM(476), SITE(46413)); }); L74991: t74992; }); truthy(t74994) ? t74994 : TX(2); }), (!truthy(get(get(q2_38759, NM(100), SITE(46415)), NM(94), SITE(46416))) ? TX(2861) : (less(lengthOf(f4852(s2_38755), SITE(46414)), Value(1.0), 1) ? TX(2858) : off3_38761))})}; call(ch2_38575->v, undefined, t74989, uint32_t(3)); });
}
// put6 152517
Value f4947(Value ok2_39065, Value t_39066, Value l_39061) { 
if (truthy(ok2_39065)) {
(void)({ const Value t75721 = l_39061; ({ const Value t75722[] = {t_39066}; invoke(t75721, NM(2), SITE(47136), t75722, uint32_t(1)); }); });
}
return undefined;
}
// heard 152498
Value f4960(Value s2_39105) { Globals& G = *now_; 
Value t_39106 = ({ const Value t75793 = ({ Value t75789; t75789 = ({ const Value t75790 = get(s2_39105, NM(1983), SITE(47205)); if (t75790.none()) goto L75788; get(t75790, NM(967), SITE(47206)); }); L75788: t75789; }); !truthy(t75793) ? t75793 : ({ const Value t75791 = G.TALK2_4586; ({ const Value t75792[] = {Value(function(w4961, "", 1, {s2_39105}, 2))}; invoke(t75791, NM(355), SITE(47207), t75792, uint32_t(1)); }); }); });
return (truthy(t_39106) ? made(SHAPE(744), {element(t_39106, 0.0), element(t_39106, 3.0), element(t_39106, 4.0)}) : null);
}
Value w4960(const Call& c) { (void)c;  return Value(f4960(c[0])); }
// within3 153314
Value f5031(Value l_39359, double most_39360) { 
Value c2_39361 = get(l_39359, NM(930), SITE(47901));
while ((((f4983(c2_39361) * 1.06) > most_39360) && less(get(c2_39361, NM(6), SITE(47902)), Value(40.0), 1))) {
(void)({ const Value t76636 = c2_39361; const Value t76638 = get(t76636, NM(6), SITE(47903)); const double t76639 = (num(t76638) - 4.0); set(t76636, NM(6), Value(t76639), SITE(47904)); t76639; });
}
while ((((f4983(c2_39361) * 1.06) > most_39360) && less(get(c2_39361, NM(1846), SITE(47905)), Value(30.0), 1))) {
(void)({ const Value t76640 = c2_39361; const Value t76642 = get(t76640, NM(1846), SITE(47906)); const double t76643 = (num(t76642) - 4.0); set(t76640, NM(1846), Value(t76643), SITE(47907)); t76643; });
}
while ((((f4983(c2_39361) * 1.06) > most_39360) && less(get(c2_39361, NM(1839), SITE(47908)), Value(30.0), 1))) {
(void)({ const Value t76644 = c2_39361; const Value t76646 = get(t76644, NM(1839), SITE(47909)); const double t76647 = (num(t76646) - 4.0); set(t76644, NM(1839), Value(t76647), SITE(47910)); t76647; });
}
(void)({ const double t76648 = Jmin(num(get(l_39359, NM(517), SITE(47911))), most_39360); set(l_39359, NM(517), Value(t76648), SITE(47912)); t76648; });
return l_39359;
}
// function 154651
Value w5091(const Call& c) { (void)c;     Value x_39567 = c[0]; 
return get(x_39567, NM(115), SITE(48651));
}
// nextRun 154792
Value f5121(Value s2_39654) { Globals& G = *now_; 
Value e_39655 = get(s2_39654, NM(2034), SITE(48907));
if ((!truthy(e_39655) || !equal(get(e_39655, NM(1755), SITE(48908)), TX(512)))) {
return null;
}
Value car3_39656 = ({ const Value t77671[] = {s2_39654}; call(G.carOf_4810, undefined, t77671, uint32_t(1)); }); Value race_39657 = ({ const bool t77672 = equal(get(e_39655, NM(1019), SITE(48909)), TX(3025)); !t77672 ? Value(t77672) : get(e_39655, NM(2099), SITE(48910)); }); Value t_39658 = (truthy(race_39657) ? get(e_39655, NM(1982), SITE(48911)) : null); double w_39659 = (truthy(({ const Value t77674 = race_39657; !truthy(t77674) ? t77674 : get(e_39655, NM(2052), SITE(48914)); })) ? ({ Value t77673 = get(e_39655, NM(2053), SITE(48912)); Jmax(num(t77673), num(get(t_39658, NM(2053), SITE(48913)))); }) : 0.0);
return ({ Obj* t77675 = object(23); t77675->put(NM(56), get(e_39655, NM(56), SITE(48915))); t77675->put(NM(263), ({ const Value t77676[] = {s2_39654}; call(G.dayOf3_4844, undefined, t77676, uint32_t(1)); })); t77675->put(NM(929), made(SHAPE(802), {({ const Value t77677 = get(e_39655, NM(1447), SITE(48916)); truthy(t77677) ? t77677 : TX(2); }), ({ const Value t77678 = get(e_39655, NM(1745), SITE(48917)); truthy(t77678) ? t77678 : (truthy(get(e_39655, NM(1447), SITE(48921))) ? null : (equal(get(e_39655, NM(56), SITE(48920)), TX(3226)) ? TX(3334) : (equal(get(e_39655, NM(56), SITE(48919)), TX(3256)) ? (equal(get(e_39655, NM(193), SITE(48918)), TX(3281)) ? TX(2024) : TX(3334)) : TX(3335)))); })})); copyInto(t77675, (truthy(({ const Value t77679[] = {s2_39654, e_39655, get(e_39655, NM(1337), SITE(48922))}; call(G.flat8_4704, undefined, t77679, uint32_t(3)); })) ? made(SHAPE(612), {Value(400.0)}) : Value(object()))); t77675->put(NM(909), (((!truthy(get(e_39655, NM(1447), SITE(48925))) && !truthy(get(e_39655, NM(1745), SITE(48926)))) && !truthy(({ const Value t77683 = listed({TX(3226), TX(3256)}); ({ const Value t77684[] = {get(e_39655, NM(56), SITE(48927))}; invoke(t77683, NM(277), SITE(48928), t77684, uint32_t(1)); }); }))) ? ({ const Value t77680 = G.TALE_4866; ({ const Value t77681[] = {s2_39654, made(SHAPE(803), {({ const Value t77682[] = {s2_39654}; call(G.dayOf3_4844, undefined, t77682, uint32_t(1)); }), (truthy(race_39657) ? get(e_39655, NM(2099), SITE(48923)) : TX(2))})}; invoke(t77680, NM(1990), SITE(48924), t77681, uint32_t(2)); }); }) : TX(2))); t77675->put(NM(321), ({ Obj* t77685 = object(5); copyInto(t77685, ({ const Value t77686[] = {e_39655}; call(G.skyAt_4805, undefined, t77686, uint32_t(1)); })); t77685->put(NM(263), ({ const Value t77687[] = {get(s2_39654, NM(1900), SITE(48929)), ({ const Value t77690 = ({ Value t77689 = made(SHAPE(804), {Value(4.0), Value(5.0), Value(6.0)}); element(t77689, ({ const Value t77688[] = {s2_39654}; call(G.dayOf3_4844, undefined, t77688, uint32_t(1)); })); }); truthy(t77690) ? t77690 : Value(0.0); })}; call(G.yearDay_4562, undefined, t77687, uint32_t(2)); })); t77685->put(NM(106), ({ const Value t77691[] = {s2_39654}; call(G.landSeed_4806, undefined, t77691, uint32_t(1)); })); t77685->put(NM(916), Value(std::floor((num(({ const Value t77692[] = {({ const Value t77693 = get(s2_39654, NM(106), SITE(48930)); truthy(t77693) ? t77693 : Value(1.0); }), ({ const Value t77694[] = {s2_39654}; call(G.stamp2_4713, undefined, t77694, uint32_t(1)); }), lengthOf(get(e_39655, NM(193), SITE(48931)), SITE(48932)), Value(5.0)}; call(G.hash_224, undefined, t77692, uint32_t(4)); })) * 1000000.0)))); t77685->put(NM(53), Value(1.0)); Value{t77685}; })); t77675->put(NM(2127), Value(!!truthy(get(e_39655, NM(488), SITE(48933))))); t77675->put(NM(2012), Value(({ Value t77698 = ({ const Value t77695[] = {get(car3_39656, NM(110), SITE(48934)), get(e_39655, NM(1337), SITE(48935)), ({ const Value t77696[] = {e_39655}; call(G.groundOf_4700, undefined, t77696, uint32_t(1)); })}; call(G.over19_4699, undefined, t77695, uint32_t(3)); }); (num(t77698) * num(({ const Value t77697[] = {s2_39654, e_39655, get(car3_39656, NM(110), SITE(48936)), get(e_39655, NM(1337), SITE(48937))}; call(G.flatK_4705, undefined, t77697, uint32_t(4)); }))); }))); t77675->put(NM(1019), get(e_39655, NM(1019), SITE(48938))); t77675->put(NM(1337), get(e_39655, NM(1337), SITE(48939))); t77675->put(NM(261), (truthy(get(e_39655, NM(1737), SITE(48940))) ? TX(3336) : TX(658))); t77675->put(NM(930), f5112(s2_39654, car3_39656)); t77675->put(NM(2053), (truthy(({ const Value t77699 = get(e_39655, NM(2052), SITE(48942)); !truthy(t77699) ? t77699 : race_39657; })) ? get(e_39655, NM(2053), SITE(48941)) : null)); t77675->put(NM(422), get(s2_39654, NM(422), SITE(48943))); t77675->put(NM(457), Value(!truthy(lengthOf(get(e_39655, NM(1912), SITE(48944)), SITE(48945))))); t77675->put(NM(2128), Value((truthy(get(e_39655, NM(1324), SITE(48947))) ? (truthy(get(e_39655, NM(2110), SITE(48946))) ? 30.0 : 12.0) : 45.0))); t77675->put(NM(2129), Value(!truthy(get(e_39655, NM(2102), SITE(48948))))); t77675->put(NM(226), f5116(s2_39654)); t77675->put(NM(2052), get(e_39655, NM(2052), SITE(48949))); t77675->put(NM(857), Value(!!truthy(get(e_39655, NM(857), SITE(48950))))); t77675->put(NM(926), get(e_39655, NM(926), SITE(48951))); t77675->put(NM(856), (truthy(race_39657) ? made(SHAPE(805), {({ const Value t77700[] = {Value((truthy(get(e_39655, NM(2052), SITE(48954))) ? (w_39659 - num(get(e_39655, NM(2053), SITE(48952)))) : Jmax(0.0, (-num(get(e_39655, NM(926), SITE(48953)))))))}; call(G.r2_4596, undefined, t77700, uint32_t(1)); }), ({ const Value t77701[] = {Value((truthy(get(e_39655, NM(2052), SITE(48957))) ? (w_39659 - num(get(t_39658, NM(2053), SITE(48955)))) : Jmax(0.0, num(get(e_39655, NM(926), SITE(48956))))))}; call(G.r2_4596, undefined, t77701, uint32_t(1)); })}) : made(SHAPE(805), {Value(0.0), Value(0.0)}))); t77675->put(NM(1982), (truthy(race_39657) ? made(SHAPE(806), {get(e_39655, NM(2099), SITE(48958)), (truthy(get(e_39655, NM(2107), SITE(48961))) ? ({ const Value t77702[] = {get(e_39655, NM(2107), SITE(48959))}; call(G.carName_4616, undefined, t77702, uint32_t(1)); }) : ({ const Value t77703[] = {s2_39654, get(e_39655, NM(2099), SITE(48960))}; call(G.nameOf_4719, undefined, t77703, uint32_t(2)); })), get(t_39658, NM(110), SITE(48962)), get(t_39658, NM(1470), SITE(48963)), get(t_39658, NM(2051), SITE(48964)), get(t_39658, NM(2053), SITE(48965)), (truthy(get(t_39658, NM(2051), SITE(48974))) ? ({ const Value t77704[] = {Value(({ double t77712 = ({ double t77710 = ({ Value t77707 = get(t_39658, NM(2051), SITE(48966)); (num(t77707) / num(({ Value t77706 = get(({ Value t77705 = G.T3_4615; element(t77705, get(t_39658, NM(110), SITE(48967))); }), NM(1860), SITE(48968)); element(t77706, get(e_39655, NM(1337), SITE(48969))); }))); }); (t77710 / num(({ const Value t77708[] = {get(t_39658, NM(110), SITE(48970)), get(e_39655, NM(1337), SITE(48971)), ({ const Value t77709[] = {e_39655}; call(G.groundOf_4700, undefined, t77709, uint32_t(1)); })}; call(G.over19_4699, undefined, t77708, uint32_t(3)); }))); }); (t77712 / num(({ const Value t77711[] = {s2_39654, e_39655, get(t_39658, NM(110), SITE(48972)), get(e_39655, NM(1337), SITE(48973))}; call(G.flatK_4705, undefined, t77711, uint32_t(4)); }))); }))}; call(G.r3_4597, undefined, t77704, uint32_t(1)); }) : Value(1.0))}) : null)); Value{t77675}; });
}
// function 155232
Value w5143(const Call& c) { (void)c;     Value l_39777 = c[0]; 
return Value(equal(get(l_39777, NM(1019), SITE(49695)), TX(3025)));
}
// function 158995
Value w5477(const Call& c) { (void)c;   const double L3_40813 = num(c.fn->held_()[0]); const Value R3_40807 = c.fn->held_()[1]; const Value dim12_40810 = c.fn->held_()[2]; const bool sn_40814 = truthy(c.fn->held_()[3]);  Value p2_40926 = c[0]; 
{ double a2_40927 = 0.0;
for (; (a2_40927 < L3_40813); (void)(a2_40927 = (a2_40927 + 0.05))) {
if (less(call(R3_40807, undefined, nullptr, uint32_t(0)), Value(0.55), 0)) {
(void)({ const Value t81528 = p2_40926; ({ const Value t81529[] = {listed({listed({Value(a2_40927), Value((-0.01))}), listed({Value(({ double t81530 = a2_40927; (t81530 + (0.02 * (num(call(R3_40807, undefined, nullptr, uint32_t(0))) - 0.5))); })), Value((0.03 + (0.05 * num(call(R3_40807, undefined, nullptr, uint32_t(0))))))})}), ({ const Value t81531[] = {(sn_40814 ? TX(4104) : listed({Value(104.0), Value(134.0), Value(70.0)}))}; call(dim12_40810, undefined, t81531, uint32_t(1)); }), Value(0.008)}; invoke(t81528, NM(183), SITE(51743), t81529, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 161000
Value w5640(const Call& c) { (void)c;   const Value G16_41386 = c.fn->held_()[0];  Value q2_41403 = c[0]; 
return Value(function(w5641, "", 1, {G16_41386}, 2));
}
// fx 161084
Value w5677(const Call& c) { (void)c;   const double hit2_41490 = num(c.fn->held_()[0]); const Value t_41498 = c.fn->held_()[1]; const Value G16_41489 = c.fn->held_()[2]; const Value P14_41488 = c.fn->held_()[3];  Value x__41510 = c[0]; Value V3_41511 = c[1]; 
{ double n3_41512 = 0.0;
for (; (n3_41512 < 9.0); (n3_41512 = (n3_41512 + 1.0))) {
{
double s2_41513 = ((n3_41512 / 9.0) * hit2_41490); double u_41514 = ((num(t_41498) - s2_41513) / 1.8);
if (((u_41514 > 0.0) && (u_41514 < 1.0))) {
(void)({ Value t82980 = ({ const Value t82976 = V3_41511; ({ const Value t82977[] = {add(({ Value t82978 = get(G16_41489, NM(128), SITE(52608)); add(t82978, f5669(Value(s2_41513), hit2_41490)); }), Value(0.5))}; invoke(t82976, NM(83), SITE(52609), t82977, uint32_t(1)); }); }); double t82981 = ({ Value t82979 = get(V3_41511, NM(8), SITE(52610)); (num(t82979) - ((0.15 + (u_41514 * 0.7)) * num(get(V3_41511, NM(135), SITE(52611))))); }); double t82982 = ((0.2 + (u_41514 * 0.6)) * num(get(V3_41511, NM(135), SITE(52612)))); Value t82983 = listed({Value(196.0), Value(186.0), Value(164.0)}); f66(x__41510, t82980, Value(t82981), t82982, t82983, Value((0.55 * (1.0 - u_41514))), Value(n3_41512)); });
}
}
} }
if (less(t_41498, Value(hit2_41490), 1)) {
{ double n3_41515 = 0.0;
for (; (n3_41515 < 14.0); (n3_41515 = (n3_41515 + 1.0))) {
{
double u_41516 = ({ double t82985 = ((num(t_41498) - hit2_41490) * 1.4); (t82985 - (n3_41515 * 0.02)); });
if (((u_41516 < 0.0) || (u_41516 > 1.0))) {
continue;
}
(void)({ const Value t82986 = TX(4420); set(x__41510, NM(25), t82986, SITE(52613)); t82986; });
(void)({ const Value t82987 = x__41510; ({ const Value t82988[] = {({ const Value t82989 = V3_41511; ({ const Value t82990[] = {({ Value t82991 = add(get(P14_41488, NM(341), SITE(52614)), Value(0.6)); add(t82991, Value((((Jmod(n3_41515, 7.0) - 3.0) * 0.22) * u_41516))); })}; invoke(t82989, NM(83), SITE(52615), t82990, uint32_t(1)); }); }), Value(({ Value t82993 = get(V3_41511, NM(8), SITE(52616)); (num(t82993) - ({ double t82992 = ((((1.5 * u_41516) - ((1.6 * u_41516) * u_41516)) + 0.1) * (0.6 + (Jmod(n3_41515, 4.0) * 0.3))); (t82992 * num(get(V3_41511, NM(135), SITE(52617)))); })); })), Value(3.0), Value(3.0)}; invoke(t82987, NM(44), SITE(52618), t82988, uint32_t(4)); }); });
}
} }
}
return undefined;
}
// function 161181
Value w5713(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41610 = c[0]; 
return ({ const Value t83140[] = {p2_41610, Value(0.28)}; call(G.cheese_5088, undefined, t83140, uint32_t(2)); });
}
// on52 161490
Value f5762(double n4_41855, bool one8_41834) { Globals& G = *now_; 
return (one8_41834 ? listed({Value(0.0), Value(0.0)}) : ({ const Value t83621[] = {({ Value t83623 = G.STAR2_5146; element(t83623, double(i32(num(({ const Value t83622[] = {Value(n4_41855), Value(0.0), Value(4.0)}; call(G.clamp40_5138, undefined, t83622, uint32_t(3)); }))) | i32(0.0))); })}; call(G.nutAt_5145, undefined, t83621, uint32_t(1)); }));
}
// function 161514
Value w5767(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_41824 = c.fn->held_()[0]; const Value n3_41825 = c.fn->held_()[1]; const Value nx_41850 = c.fn->held_()[2]; const double wait_41833 = num(c.fn->held_()[3]); const Value r_41830 = c.fn->held_()[4]; const Value c2_41823 = c.fn->held_()[5];  Value p2_41863 = c[0]; 
return ({ const Value t83639[] = {p2_41863, get(G16_41824, NM(110), SITE(53040)), n3_41825, Value(((-(num(nx_41850) - wait_41833)) / num(r_41830))), get(c2_41823, NM(1021), SITE(53041))}; call(G.wheel3_1501, undefined, t83639, uint32_t(5)); });
}
// function 164390
Value w5909(const Call& c) { Globals& G = *now_; (void)c;     Value p2_42475 = c[0]; 
(void)({ const Value t84727 = p2_42475; ({ const Value t84728[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.24), TX(4582), G.INK14_5226, Value(0.02)}; invoke(t84727, NM(126), SITE(53762), t84728, uint32_t(7)); }); });
(void)({ const Value t84729 = p2_42475; ({ const Value t84730[] = {Value(0.1), Value(0.24), Value(0.1), Value(0.03), TX(4583), G.INK14_5226, Value(0.01)}; invoke(t84729, NM(126), SITE(53763), t84730, uint32_t(7)); }); });
return undefined;
}
// max 2454
Value w6367(const Call& c) { (void)c;     Value r_44502 = c[0]; 
return Value((std::ceil(((num(r_44502) * 1.1) / 1000.0)) * 1000.0));
}
// function 2915
Value w6410(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_44792 = c.fn->held_()[0]; const Value clk2_43684 = c.fn->held_()[1]; const Value clamp52_43686 = c.fn->held_()[2]; const Value N8_44797 = c.fn->held_()[3]; const Value hub2_44798 = c.fn->held_()[4];  Value f3_44799 = c[0]; Value i_44800 = c[1]; 
const Value t91371 = listOf(element(get(self, NM(1154), SITE(59250)), i_44800)); Value X_44801 = element(t91371, 0.0); Value y_44802 = element(t91371, 1.0);
(void)({ const Value t91372 = p_44792; ({ const Value t91373[] = {X_44801, y_44802, ({ const Value t91374[] = {Value(((-56.0) + (112.0 * num(({ const Value t91375[] = {f3_44799, Value((-0.02)), Value(1.02)}; call(clamp52_43686, undefined, t91375, uint32_t(3)); })))))}; call(clk2_43684, undefined, t91374, uint32_t(1)); }), TX(5207), Value(19.0), Value(2.4), N8_44797, Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t91372, NM(552), SITE(59251), t91373, uint32_t(9)); }); });
(void)({ const Value t91376 = p_44792; ({ const Value t91377[] = {X_44801, y_44802, Value(5.4), hub2_44798}; invoke(t91376, NM(231), SITE(59252), t91377, uint32_t(4)); }); });
return undefined;
}
// function 2960
Value w6414(const Call& c) { (void)c;   const Value clk2_43684 = c.fn->held_()[0]; const Value p_44809 = c.fn->held_()[1]; const Value W8_44812 = c.fn->held_()[2]; const Value dim12_44814 = c.fn->held_()[3];  const Value t91422 = listOf(c[0]); Value X_44824 = element(t91422, 0.0); Value y_44825 = element(t91422, 1.0); Value i_44826 = c[1]; 
{ double k_44827 = 0.0;
for (; (k_44827 <= 4.0); (k_44827 = (k_44827 + 1.0))) {
{
Value w_44828 = ({ const Value t91424[] = {Value(((-52.0) + (k_44827 * 26.0)))}; call(clk2_43684, undefined, t91424, uint32_t(1)); }); double c2_44829 = std::cos(num(w_44828)); double s2_44830 = std::sin(num(w_44828));
(void)({ const Value t91425 = p_44809; ({ const Value t91426[] = {((truthy(i_44826) ? (k_44827 == 0.0) : (k_44827 == 4.0)) ? TX(5720) : W8_44812), Value((truthy(Jmod(k_44827, 2.0)) ? 1.0 : 2.0)), add(X_44824, Value((c2_44829 * 24.0))), add(add(y_44825, Value(5.0)), Value((s2_44830 * 24.0))), add(X_44824, Value((c2_44829 * 18.5))), add(add(y_44825, Value(5.0)), Value((s2_44830 * 18.5)))}; invoke(t91425, NM(48), SITE(59276), t91426, uint32_t(6)); }); });
}
} }
(void)({ const Value t91427 = p_44809; ({ const Value t91428[] = {(truthy(i_44826) ? TX(5131) : TX(5134)), X_44824, add(y_44825, Value(17.0)), Value(6.0), dim12_44814}; invoke(t91427, NM(596), SITE(59277), t91428, uint32_t(5)); }); });
return undefined;
}
// lin 4448
Value w6524(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value x02_45509 = c[0]; Value y02_45510 = c[1]; Value x12_45511 = c[2]; Value y12_45512 = c[3]; Value s2_45513 = restArgs(c, 4); 
Value g_45514 = ({ Arr* t92650 = array(5); t92650->push(x02_45509); t92650->push(y02_45510); t92650->push(x12_45511); t92650->push(y12_45512); spread(t92650, s2_45513); const Value t92650r = call(superGet(HOMECLASS, NM(1062), false, self), self, t92650->a, uint32_t(t92650->n)); keep(t92650); t92650r; });
Value h4_45515 = ({ const Value t92651[] = {element(s2_45513, 0.0)}; call(G.hue_109, undefined, t92651, uint32_t(1)); });
if (truthy(({ const Value t92652 = self; ({ const Value t92653[] = {element(s2_45513, 0.0)}; invoke(t92652, NM(1620), SITE(60069), t92653, uint32_t(1)); }); }))) {
(void)({ const Value t92654 = g_45514; set(self, NM(2536), t92654, SITE(60070)); t92654; });
} else {
if ((less(get(h4_45515, NM(183), SITE(60071)), Value(0.9), 1) && (({ Value t92655 = get(h4_45515, NM(126), SITE(60072)); (num(t92655) - num(get(h4_45515, NM(96), SITE(60073)))); }) > 6.0))) {
(void)({ const Value t92656 = g_45514; set(self, NM(700), t92656, SITE(60074)); t92656; });
}
}
return g_45514;
}
// back 5470
Value w6607(const Call& c) { (void)c; Value self = c.self;    Value p_45920 = c[0]; Value S37_45921 = c[1]; 
(void)({ const Value t94179 = p_45920; ({ const Value t94180[] = {row({-145.0, -14.0, -112.0, -90.0, 112.0, -90.0, 145.0, -14.0, 104.0, 90.0, -104.0, 90.0}), Value(14.0), TX(245), TX(5835), Value(1.6)}; invoke(t94179, NM(278), SITE(61025), t94180, uint32_t(5)); }); });
(void)({ const Value t94181 = p_45920; ({ const Value t94182[] = {row({-136.0, -14.0, -106.0, -82.0, 106.0, -82.0, 136.0, -14.0, 98.0, 81.0, -98.0, 81.0}), Value(10.0), TX(5490), TX(5985)}; invoke(t94181, NM(278), SITE(61026), t94182, uint32_t(4)); }); });
for (Walk t94183(listed({Value((-1.0)), Value(1.0)})); t94183.next();) { Value m3_45923 = t94183.now();
{
(void)({ const Value t94184 = self; ({ const Value t94185[] = {p_45920, m3_45923, Value(0.0), Value(1.0), TX(6086)}; invoke(t94184, NM(581), SITE(61027), t94185, uint32_t(5)); }); });
(void)({ const Value t94186 = self; ({ const Value t94187[] = {p_45920, m3_45923, Value(({ Value t94188 = get(S37_45921, NM(1097), SITE(61028)); (num(t94188) / num(get(S37_45921, NM(288), SITE(61029)))); })), Value(1.0), TX(6087)}; invoke(t94186, NM(581), SITE(61030), t94187, uint32_t(5)); }); });
}
}
double st4_45922 = ({ Value t94191 = get(S37_45921, NM(2534), SITE(61031)); (num(t94191) * ((({ Value t94190 = get(S37_45921, NM(288), SITE(61036)); (num(t94190) / num(get(S37_45921, NM(2534), SITE(61037)))); }) > 9.0) ? (less(get(p_45920, NM(135), SITE(61032)), Value(0.6), 0) ? 4.0 : 2.0) : (((({ Value t94189 = get(S37_45921, NM(288), SITE(61033)); (num(t94189) / num(get(S37_45921, NM(2534), SITE(61034)))); }) > 6.0) && less(get(p_45920, NM(135), SITE(61035)), Value(0.6), 0)) ? 2.0 : 1.0))); });
{ double v_45924 = 0.0;
for (; ({ double t94193 = v_45924; less(Value(t94193), get(S37_45921, NM(288), SITE(61038)), 2); }); (void)(v_45924 = (v_45924 + st4_45922))) {
{
double f3_45925 = ({ double t94194 = v_45924; (t94194 / num(get(S37_45921, NM(288), SITE(61039)))); }); const Value t94197 = listOf(({ const Value t94195 = self; ({ const Value t94196[] = {Value(f3_45925), Value(1.0)}; invoke(t94195, NM(53), SITE(61040), t94196, uint32_t(2)); }); })); Value a2_45926 = element(t94197, 0.0); Value b_45927 = element(t94197, 1.0); Value z_45928 = (({ double t94198 = v_45924; less(Value(t94198), get(S37_45921, NM(1097), SITE(61041)), 3); }) ? TX(1449) : TX(265));
(void)({ const Value t94199 = p_45920; ({ const Value t94200[] = {Value(toStr(Value(({ double t94201 = v_45924; (t94201 / num(get(S37_45921, NM(2510), SITE(61042)))); })))), ((f3_45925 < 0.4) ? Value((num(a2_45926) - 9.0)) : a2_45926), ((f3_45925 < 0.4) ? add(b_45927, Value(((f3_45925 > 0.3) ? 7.0 : 2.0))) : Value((num(b_45927) - 9.5))), Value((9.6 + (f3_45925 * 2.0))), z_45928, made(SHAPE(1127), {Value(700.0)})}; invoke(t94199, NM(37), SITE(61043), t94200, uint32_t(6)); }); });
(void)({ const Value t94202 = p_45920; ({ const Value t94203[] = {Value(toStr(Value(({ double t94204 = v_45924; (t94204 / num(get(S37_45921, NM(2510), SITE(61044)))); })))), Value(((f3_45925 < 0.4) ? (9.0 - num(a2_45926)) : (-num(a2_45926)))), ((f3_45925 < 0.4) ? add(b_45927, Value(((f3_45925 > 0.3) ? 7.0 : 2.0))) : Value((num(b_45927) - 9.5))), Value((9.6 + (f3_45925 * 2.0))), z_45928, made(SHAPE(1127), {Value(700.0)})}; invoke(t94202, NM(37), SITE(61045), t94203, uint32_t(6)); }); });
}
} }
(void)({ const Value t94205 = p_45920; ({ const Value t94206[] = {add(add(TX(5175), get(S37_45921, NM(2510), SITE(61046))), TX(6088)), Value(0.0), Value((-70.0)), Value(7.6), TX(6089)}; invoke(t94205, NM(596), SITE(61047), t94206, uint32_t(5)); }); });
return undefined;
}
// parts 6890
Value w6757(const Call& c) { Globals& G = *now_; (void)c;     Value s2_46641 = c[0]; 
Value q2_46642 = ({ const Value t96165 = G.RGBA_154; ({ const Value t96166[] = {s2_46641}; invoke(t96165, NM(176), SITE(62622), t96166, uint32_t(1)); }); });
if (!truthy(q2_46642)) {
{
if (less(get(G.RGBA_154, NM(177), SITE(62623)), Value(4000.0), 1)) {
(void)({ const Value t96167 = G.RGBA_154; invoke(t96167, NM(178), SITE(62624), nullptr, uint32_t(0)); });
}
(void)({ const Value t96168 = G.RGBA_154; ({ const Value t96169[] = {s2_46641, (q2_46642 = (equal(element(s2_46641, 0.0), TX(1341)) ? ({ Arr* t96170 = array(2); spread(t96170, ({ const Value t96171[] = {s2_46641}; call(G.rgb_152, undefined, t96171, uint32_t(1)); })); t96170->push(Value(1.0)); Value{t96170}; }) : ({ const Value t96178 = ({ const Value t96176 = ({ const Value t96172 = s2_46641; ({ const Value t96173[] = {add(({ const Value t96174 = s2_46641; ({ const Value t96175[] = {TX(1394)}; invoke(t96174, NM(357), SITE(62625), t96175, uint32_t(1)); }); }), Value(1.0)), Value((-1.0))}; invoke(t96172, NM(211), SITE(62626), t96173, uint32_t(2)); }); }); ({ const Value t96177[] = {TX(1)}; invoke(t96176, NM(20), SITE(62627), t96177, uint32_t(1)); }); }); ({ const Value t96179[] = {global(NM(1043), SITE(62628))}; invoke(t96178, NM(16), SITE(62629), t96179, uint32_t(1)); }); })))}; invoke(t96168, NM(179), SITE(62630), t96169, uint32_t(2)); }); });
}
}
return q2_46642;
}
// function 8178
Value w6914(const Call& c) { (void)c;     Value a2_47310 = c[0]; Value b_47311 = c[1]; 
return Value(({ Value t97772 = element(b_47311, 1.0); (num(t97772) - num(element(a2_47310, 1.0))); }));
}
// fillRect 11053
Value w7110(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_48209 = c[0]; Value y_48210 = c[1]; Value w_48211 = c[2]; Value h4_48212 = c[3]; 
(void)({ const Value t99385 = get(G.P2_404, NM(44), SITE(65420)); ({ const Value t99386[] = {self, x_48209, y_48210, w_48211, h4_48212}; invoke(t99385, NM(226), SITE(65421), t99386, uint32_t(5)); }); });
if (truthy(({ const double t99387 = G.off_412; truthy(t99387) ? Value(t99387) : Value((((num(h4_48212) * num(G.ky_415)) < 6.0) && ((num(h4_48212) * num(G.ky_415)) > (-6.0)))); }))) {
return undefined;
}
Value a2_48213 = G.x0_407; Value b_48214 = G.y0_408; Value d_48215 = G.x1_409; Value e_48216 = G.y1_410;
(void)(G.x0_407 = Value(Jmin(num(x_48209), num(add(x_48209, w_48211)))));
(void)(G.y0_408 = Value(Jmin(num(y_48210), num(add(y_48210, h4_48212)))));
(void)(G.x1_409 = add(G.x0_407, Value(std::fabs(num(w_48211)))));
(void)(G.y1_410 = add(G.y0_408, Value(std::fabs(num(h4_48212)))));
(void)f166(true);
(void)(G.x0_407 = a2_48213);
(void)(G.y0_408 = b_48214);
(void)(G.x1_409 = d_48215);
(void)(G.y1_410 = e_48216);
return undefined;
}
// blackfarm 11810
Value w7159(const Call& c) { Globals& G = *now_; (void)c;     Value K_48502 = c[0]; Value i_48503 = c[1]; Value T4_48504 = c[2]; 
const Value t100048 = T4_48504; needObject(t100048); Value r_48505 = get(t100048, NM(126), SITE(65933)); double m3_48506 = (num(get(T4_48504, NM(235), SITE(65934))) * 1.05); double dir_48507 = (less(({ const Value t100049[] = {Value(1.0)}; call(r_48505, undefined, t100049, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P14_48508 = ({ const Value t100050[] = {K_48502, get(T4_48504, NM(83), SITE(65935)), add(get(T4_48504, NM(8), SITE(65936)), Value(1.0)), Value(m3_48506), get(T4_48504, NM(48), SITE(65937)), Value(dir_48507)}; call(G.pen_463, undefined, t100050, uint32_t(6)); }); Value wood4_48509 = ({ const Value t100051 = T4_48504; ({ const Value t100052[] = {({ Value t100054 = listed({listed({Value(88.0), Value(62.0), Value(46.0)}), listed({Value(74.0), Value(56.0), Value(46.0)}), listed({Value(102.0), Value(74.0), Value(54.0)})}); element(t100054, double(i32((num(({ const Value t100053[] = {Value(2.0)}; call(r_48505, undefined, t100053, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t100051, NM(240), SITE(65938), t100052, uint32_t(1)); }); }); Value roof4_48510 = (less(get(K_48502, NM(332), SITE(65941)), Value(0.4), 1) ? ({ const Value t100055 = T4_48504; ({ const Value t100056[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; invoke(t100055, NM(240), SITE(65939), t100056, uint32_t(1)); }); }) : ({ const Value t100057 = T4_48504; ({ const Value t100058[] = {({ Value t100060 = listed({listed({Value(104.0), Value(84.0), Value(74.0)}), listed({Value(92.0), Value(82.0), Value(78.0)}), listed({Value(128.0), Value(82.0), Value(64.0)})}); element(t100060, double(i32((num(({ const Value t100059[] = {Value(3.0)}; call(r_48505, undefined, t100059, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t100057, NM(240), SITE(65940), t100058, uint32_t(1)); }); })); double w_48511 = 24.0; Value white2_48512 = ({ const Value t100061 = T4_48504; ({ const Value t100062[] = {listed({Value(214.0), Value(208.0), Value(194.0)})}; invoke(t100061, NM(240), SITE(65942), t100062, uint32_t(1)); }); });
(void)({ const double t100063 = ((m3_48506 > 2.5) ? 1.0 : 0.8); set(get(K_48502, NM(128), SITE(65943)), NM(162), Value(t100063), SITE(65944)); t100063; });
(void)({ const Value t100064 = P14_48508; ({ const Value t100065[] = {Value(0.0), Value((-0.5)), Value(w_48511), Value(2.8), white2_48512}; invoke(t100064, NM(82), SITE(65945), t100065, uint32_t(5)); }); });
(void)({ const Value t100066 = P14_48508; ({ const Value t100067[] = {Value(0.0), Value(2.3), Value(w_48511), Value(5.4), wood4_48509}; invoke(t100066, NM(82), SITE(65946), t100067, uint32_t(5)); }); });
if ((m3_48506 > 1.4)) {
{
{ double f3_48513 = 0.0;
for (; (f3_48513 < 2.0); (f3_48513 = (f3_48513 + 1.0))) {
{ double e_48514 = 0.0;
for (; (e_48514 < 4.0); (e_48514 = (e_48514 + 1.0))) {
{ double q2_48515 = 0.0;
for (; (q2_48515 < 2.0); (q2_48515 = (q2_48515 + 1.0))) {
(void)({ const Value t100071 = P14_48508; ({ const Value t100072[] = {Value(({ double t100073 = (1.5 + (e_48514 * 3.1)); (t100073 + (q2_48515 * 1.05)); })), Value((3.0 + (f3_48513 * 2.6))), Value(0.85), Value(1.0), ({ const Value t100074[] = {K_48502, ({ const Value t100075[] = {get(i_48503, NM(106), SITE(65947)), Value(f3_48513), Value(e_48514)}; call(G.hash_224, undefined, t100075, uint32_t(3)); })}; call(G.pane_464, undefined, t100074, uint32_t(2)); }), Value((m3_48506 > 3.0))}; invoke(t100071, NM(82), SITE(65948), t100072, uint32_t(6)); }); });
} }
} }
} }
(void)({ const Value t100076 = P14_48508; ({ const Value t100077[] = {Value((-0.4)), Value(4.9), Value(14.6), Value(0.8), ({ const Value t100078 = T4_48504; ({ const Value t100079[] = {listed({Value(70.0), Value(48.0), Value(36.0)})}; invoke(t100078, NM(240), SITE(65949), t100079, uint32_t(1)); }); })}; invoke(t100076, NM(82), SITE(65950), t100077, uint32_t(5)); }); });
if ((less(get(K_48502, NM(332), SITE(65951)), Value(0.3), 0) && less(get(get(K_48502, NM(171), SITE(65952)), NM(263), SITE(65953)), Value(0.1), 1))) {
(void)({ const Value t100080 = P14_48508; ({ const Value t100081[] = {Value((-0.3)), Value(5.7), Value(14.4), Value(0.3), ({ const Value t100082 = T4_48504; ({ const Value t100083[] = {listed({Value(190.0), Value(58.0), Value(58.0)})}; invoke(t100082, NM(240), SITE(65954), t100083, uint32_t(1)); }); }), Value(false)}; invoke(t100080, NM(82), SITE(65955), t100081, uint32_t(6)); }); });
}
{ double e_48516 = 0.0;
for (; (e_48516 < 4.0); (e_48516 = (e_48516 + 1.0))) {
(void)({ const Value t100085 = P14_48508; ({ const Value t100086[] = {Value((1.8 + (e_48516 * 3.1))), Value(0.7), Value(1.0), Value(0.9), ({ const Value t100087[] = {K_48502, ({ const Value t100088[] = {get(i_48503, NM(106), SITE(65956)), Value(7.0), Value(e_48516)}; call(G.hash_224, undefined, t100088, uint32_t(3)); })}; call(G.pane_464, undefined, t100087, uint32_t(2)); }), Value(false)}; invoke(t100085, NM(82), SITE(65957), t100086, uint32_t(6)); }); });
} }
(void)({ const Value t100089 = P14_48508; ({ const Value t100090[] = {Value(17.0), Value((-0.3)), Value(2.6), Value(2.5), ({ const Value t100091 = T4_48504; ({ const Value t100092[] = {listed({Value(64.0), Value(46.0), Value(38.0)})}; invoke(t100091, NM(240), SITE(65958), t100092, uint32_t(1)); }); })}; invoke(t100089, NM(82), SITE(65959), t100090, uint32_t(5)); }); });
}
}
(void)({ const Value t100093 = P14_48508; ({ const Value t100094[] = {listed({listed({Value((-3.0)), Value(5.9)}), listed({Value((-1.6)), Value(8.6)}), listed({Value(4.0), Value(13.6)}), listed({Value((w_48511 - 4.0)), Value(13.6)}), listed({Value((w_48511 + 1.2)), Value(8.6)}), listed({Value((w_48511 + 3.0)), Value(3.4)}), listed({Value((w_48511 - 1.0)), Value(4.6)}), listed({Value(15.4), Value(7.0)}), listed({Value((-0.4)), Value(7.4)})}), roof4_48510}; invoke(t100093, NM(245), SITE(65960), t100094, uint32_t(2)); }); });
if ((m3_48506 > 1.6)) {
(void)({ const Value t100095 = P14_48508; ({ const Value t100096[] = {listed({listed({listed({Value((-2.2)), Value(7.5)}), listed({Value((w_48511 + 1.6)), Value(6.9)})}), listed({listed({Value((-0.4)), Value(9.7)}), listed({Value((w_48511 + 0.3)), Value(9.4)})}), listed({listed({Value(1.7), Value(11.6)}), listed({Value((w_48511 - 1.8)), Value(11.6)})})}), ({ const Value t100097 = K_48502; ({ const Value t100098[] = {({ const Value t100099 = K_48502; ({ const Value t100100[] = {get(get(K_48502, NM(171), SITE(65961)), NM(78), SITE(65962)), G.BLACK4_461, Value(0.4)}; invoke(t100099, NM(234), SITE(65963), t100100, uint32_t(3)); }); }), Value(0.28)}; invoke(t100097, NM(233), SITE(65964), t100098, uint32_t(2)); }); }), Value(0.6)}; invoke(t100095, NM(246), SITE(65965), t100096, uint32_t(3)); }); });
}
(void)({ const Value t100101 = P14_48508; ({ const Value t100102[] = {Value(8.0), Value(13.4), Value(1.1), Value(1.9), ({ const Value t100103 = T4_48504; ({ const Value t100104[] = {listed({Value(168.0), Value(158.0), Value(146.0)})}; invoke(t100103, NM(240), SITE(65966), t100104, uint32_t(1)); }); })}; invoke(t100101, NM(82), SITE(65967), t100102, uint32_t(5)); }); });
if (less(({ const Value t100105[] = {Value(5.0)}; call(r_48505, undefined, t100105, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t100106 = P14_48508; ({ const Value t100107[] = {Value((w_48511 + 6.0)), Value((-0.3)), Value(5.0), Value(3.2), wood4_48509}; invoke(t100106, NM(82), SITE(65968), t100107, uint32_t(5)); }); });
(void)({ const Value t100108 = P14_48508; ({ const Value t100109[] = {listed({listed({Value((w_48511 + 5.0)), Value(2.8)}), listed({Value((w_48511 + 8.5)), Value(5.4)}), listed({Value((w_48511 + 12.0)), Value(2.8)})}), roof4_48510}; invoke(t100108, NM(245), SITE(65969), t100109, uint32_t(2)); }); });
}
}
if (less(({ const Value t100110[] = {Value(6.0)}; call(r_48505, undefined, t100110, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_48517 = 0.0;
for (; (e_48517 < 3.0); (e_48517 = (e_48517 + 1.0))) {
(void)({ const Value t100112 = get(K_48502, NM(128), SITE(65970)); ({ const Value t100113[] = {({ const Value t100114 = P14_48508; ({ const Value t100115[] = {Value(((-7.0) + (e_48517 * 1.5)))}; invoke(t100114, NM(83), SITE(65971), t100115, uint32_t(1)); }); }), ({ const Value t100116 = P14_48508; ({ const Value t100117[] = {Value(1.1)}; invoke(t100116, NM(241), SITE(65972), t100117, uint32_t(1)); }); }), Value((m3_48506 * 1.3)), Value((m3_48506 * 1.1))}; invoke(t100112, NM(44), SITE(65973), t100113, uint32_t(4)); }); });
} }
}
return undefined;
}
// pit 16436
Value w7486(const Call& c) { Globals& G = *now_; (void)c;     Value sd_50798 = c[0]; Value X_50799 = c[1]; 
return ({ const Value t106755[] = {({ const Value t106756[] = {sd_50798, Value(1680.0), Value((num(X_50799) / 2900.0))}; call(G.noise_225, undefined, t106756, uint32_t(3)); }), Value((-0.1)), Value(0.06)}; call(G.ease_223, undefined, t106755, uint32_t(3)); });
}
// function 16787
Value w7524(const Call& c) { (void)c;   const Value l_51073 = c.fn->held_()[0]; const Value T4_51074 = c.fn->held_()[1];  Value p_51078 = c[0]; 
return listed({listed({Value(({ double t107333 = ({ Value t107332 = get(p_51078, NM(7), SITE(70714)); (num(t107332) - num(get(element(l_51073, 0.0), NM(7), SITE(70715)))); }); (t107333 / num(get(T4_51074, NM(235), SITE(70716)))); })), Value((-0.2))}), listed({Value(({ double t107335 = ({ Value t107334 = get(p_51078, NM(7), SITE(70717)); (num(t107334) - num(get(element(l_51073, 0.0), NM(7), SITE(70718)))); }); (t107335 / num(get(T4_51074, NM(235), SITE(70719)))); })), Value(1.0)})});
}
// heartsOf 17134
Value w7548(const Call& c) { Globals& G = *now_; (void)c;     Value world_51189 = c[0]; Value t_51190 = c[1]; 
if (({ Value t107482 = get(t_51190, NM(2671), SITE(70796)); equal(t107482, ({ 0.0; undefined; })); })) {
(void)({ const Value t107484 = ({ const Value t107483[] = {world_51189, t_51190}; call(G.church2_620, undefined, t107483, uint32_t(2)); }); set(t_51190, NM(2671), t107484, SITE(70797)); t107484; });
}
return (truthy(get(t_51190, NM(2671), SITE(70799))) ? listed({get(t_51190, NM(2671), SITE(70798))}) : Value(array()));
}
// farmshop 18145
Value w7627(const Call& c) { Globals& G = *now_; (void)c;     Value K_51523 = c[0]; Value q2_51524 = c[1]; Value T4_51525 = c[2]; 
Value P14_51526 = f126(K_51523, T4_51525, undefined);
(void)({ const Value t108263 = P14_51526; ({ const Value t108264[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(2.8), Value(1.8), listed({Value(146.0), Value(84.0), Value(64.0)}), G.TILE_396, Value(0.5)}; invoke(t108263, NM(253), SITE(71308), t108264, uint32_t(8)); }); });
(void)({ const Value t108265 = P14_51526; ({ const Value t108266[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(2.2), listed({Value(70.0), Value(96.0), Value(78.0)})}; invoke(t108265, NM(82), SITE(71309), t108266, uint32_t(5)); }); });
(void)({ const Value t108267 = P14_51526; ({ const Value t108268[] = {Value((-2.5)), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.3), Value(1.1), get(q2_51524, NM(110), SITE(71310))}; invoke(t108267, NM(254), SITE(71311), t108268, uint32_t(9)); }); });
(void)({ const Value t108269 = P14_51526; ({ const Value t108270[] = {Value(1.2), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.3), Value(1.1), add(get(q2_51524, NM(110), SITE(71312)), Value(1.0))}; invoke(t108269, NM(254), SITE(71313), t108270, uint32_t(9)); }); });
(void)({ const Value t108271 = P14_51526; ({ const Value t108272[] = {Value((-2.0)), Value(3.0), Value(4.0), Value(0.7), listed({Value(64.0), Value(92.0), Value(72.0)})}; invoke(t108271, NM(82), SITE(71314), t108272, uint32_t(5)); }); });
(void)({ const Value t108273 = P14_51526; ({ const Value t108274[] = {TX(6613), Value(0.0), Value(3.17), Value(0.56)}; invoke(t108273, NM(37), SITE(71315), t108274, uint32_t(4)); }); });
bool fall3_51527 = (less(({ const Value t108275[] = {K_51523}; call(G.doyOf_400, undefined, t108275, uint32_t(1)); }), Value(244.0), 1) && less(({ const Value t108276[] = {K_51523}; call(G.doyOf_400, undefined, t108276, uint32_t(1)); }), Value(325.0), 0));
{ double e_51528 = 0.0;
for (; (e_51528 < 5.0); (e_51528 = (e_51528 + 1.0))) {
if (fall3_51527) {
(void)({ const Value t108278 = P14_51526; ({ const Value t108279[] = {Value((3.7 + (e_51528 * 0.75))), Value(0.32), Value(0.4), Value(0.32), ({ Value t108280 = listed({listed({Value(220.0), Value(128.0), Value(40.0)}), listed({Value(226.0), Value(160.0), Value(60.0)})}); element(t108280, double(i32(e_51528) & i32(1.0))); })}; invoke(t108278, NM(248), SITE(71316), t108279, uint32_t(5)); }); });
} else {
if ((e_51528 < 3.0)) {
{
(void)({ const Value t108281 = P14_51526; ({ const Value t108282[] = {Value((3.4 + (e_51528 * 1.15))), Value(0.0), Value(1.0), Value(0.55), listed({Value(170.0), Value(138.0), Value(94.0)})}; invoke(t108281, NM(82), SITE(71317), t108282, uint32_t(5)); }); });
(void)({ const Value t108283[] = {({ Obj* t108284 = object(2); copyInto(t108284, P14_51526); t108284->put(NM(231), Value(function(w7628, "disc", 5, {P14_51526}, 2))); Value{t108284}; }), Value((3.52 + (e_51528 * 1.15))), Value(0.78), Value(6.0), ({ Value t108285 = listed({listed({listed({Value(196.0), Value(178.0), Value(130.0)}), listed({Value(168.0), Value(140.0), Value(96.0)})}), listed({listed({Value(96.0), Value(134.0), Value(70.0)}), listed({Value(126.0), Value(156.0), Value(84.0)})}), listed({listed({Value(196.0), Value(66.0), Value(50.0)}), listed({Value(214.0), Value(120.0), Value(60.0)})})}); element(t108285, e_51528); }), Value(0.11)}; call(G.heap_649, undefined, t108283, uint32_t(6)); });
}
}
}
} }
(void)({ const Value t108286 = P14_51526; ({ const Value t108287[] = {listed({listed({Value((-4.1)), Value(0.0)}), listed({Value((-4.1)), Value(0.75)}), listed({Value((-3.95)), Value(0.95)}), listed({Value((-3.95)), Value(1.12)}), listed({Value((-3.65)), Value(1.12)}), listed({Value((-3.65)), Value(0.95)}), listed({Value((-3.5)), Value(0.75)}), listed({Value((-3.5)), Value(0.0)})}), listed({Value(178.0), Value(182.0), Value(180.0)})}; invoke(t108286, NM(245), SITE(71318), t108287, uint32_t(2)); }); });
(void)({ const Value t108288 = P14_51526; ({ const Value t108289[] = {listed({listed({listed({Value((-4.0)), Value(1.12)}), listed({Value((-3.6)), Value(1.12)})}), listed({listed({Value((-4.1)), Value(0.72)}), listed({Value((-3.5)), Value(0.72)})})}), get(P14_51526, NM(239), SITE(71319)), Value(0.9)}; invoke(t108288, NM(246), SITE(71320), t108289, uint32_t(3)); }); });
if (truthy(({ const Value t108290[] = {K_51523}; call(G.out_640, undefined, t108290, uint32_t(1)); }))) {
{
(void)({ const Value t108291[] = {K_51523, q2_51524, Value(2.2), made(SHAPE(187), {Value((-1.0)), TX(623)})}; call(G.one2_642, undefined, t108291, uint32_t(4)); });
if (less(({ const Value t108292 = T4_51525; ({ const Value t108293[] = {Value(3.0)}; invoke(t108292, NM(126), SITE(71321), t108293, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t108294[] = {K_51523, q2_51524, Value((-4.8)), made(SHAPE(183), {Value(1.0)}), Value(2.0)}; call(G.one2_642, undefined, t108294, uint32_t(5)); });
}
}
}
return undefined;
}
// adcolumn 18211
Value w7631(const Call& c) { Globals& G = *now_; (void)c;     Value K_51559 = c[0]; Value q2_51560 = c[1]; Value T4_51561 = c[2]; 
Value P14_51562 = f126(K_51559, T4_51561, undefined);
(void)({ const Value t108375 = T4_51561; ({ const Value t108376[] = {get(T4_51561, NM(7), SITE(71378)), get(T4_51561, NM(8), SITE(71379)), Value(1.0)}; invoke(t108375, NM(315), SITE(71380), t108376, uint32_t(3)); }); });
(void)({ const Value t108377 = P14_51562; ({ const Value t108378[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(3.0), listed({Value(206.0), Value(200.0), Value(184.0)})}; invoke(t108377, NM(255), SITE(71381), t108378, uint32_t(5)); }); });
{ double e_51563 = 0.0;
for (; (e_51563 < 5.0); (e_51563 = (e_51563 + 1.0))) {
(void)({ const Value t108380 = P14_51562; ({ const Value t108381[] = {Value(((-0.62) + (Jmod(e_51563, 2.0) * 0.6))), Value((0.35 + (double(i32(e_51563) >> (u32(1.0) & 31)) * 0.85))), Value(0.56), Value(0.75), ({ Value t108383 = listed({listed({Value(196.0), Value(70.0), Value(54.0)}), listed({Value(70.0), Value(110.0), Value(150.0)}), listed({Value(222.0), Value(188.0), Value(80.0)}), listed({Value(120.0), Value(150.0), Value(110.0)}), listed({Value(226.0), Value(222.0), Value(212.0)})}); element(t108383, Jmod(double(i32(num(({ double t108382 = e_51563; add(Value(t108382), get(q2_51560, NM(110), SITE(71382))); }))) & i32(7.0)), 5.0)); }), Value(false)}; invoke(t108380, NM(82), SITE(71383), t108381, uint32_t(6)); }); });
} }
(void)({ const Value t108384 = P14_51562; ({ const Value t108385[] = {listed({listed({Value((-0.85)), Value(3.0)}), listed({Value((-0.7)), Value(3.3)}), listed({Value(0.0), Value(3.7)}), listed({Value(0.7), Value(3.3)}), listed({Value(0.85), Value(3.0)})}), listed({Value(92.0), Value(112.0), Value(100.0)})}; invoke(t108384, NM(245), SITE(71384), t108385, uint32_t(2)); }); });
if (truthy(({ const Value t108386[] = {K_51559}; call(G.out_640, undefined, t108386, uint32_t(1)); }))) {
(void)({ const Value t108387 = K_51559; ({ const Value t108388[] = {({ Obj* t108389 = object(2); copyInto(t108389, q2_51560); t108389->put(NM(77), add(get(q2_51560, NM(77), SITE(71385)), Value(3.0))); Value{t108389}; }), Value(26.0), Value(1.2), ({ const Value t108390 = K_51559; ({ const Value t108391[] = {get(q2_51560, NM(110), SITE(71386))}; invoke(t108390, NM(353), SITE(71387), t108391, uint32_t(1)); }); }), TX(513), null}; invoke(t108387, NM(1477), SITE(71388), t108388, uint32_t(6)); }); });
}
return undefined;
}
// breakdown 18485
Value w7653(const Call& c) { Globals& G = *now_; (void)c;     Value K_51721 = c[0]; Value q2_51722 = c[1]; Value T4_51723 = c[2]; 
(void)({ const Value t108903 = K_51721; ({ const Value t108904[] = {made(SHAPE(434), {({ Value t108905 = listed({TX(2058), TX(2255), TX(2057), TX(6552)}); element(t108905, Jmod(std::fabs(num(get(q2_51722, NM(110), SITE(71731)))), 4.0)); }), get(q2_51722, NM(77), SITE(71732)), Value(1.0), Value(0.0), Value(4.3), ({ Value t108906 = listed({TX(6630), TX(238), TX(6631), TX(6632)}); element(t108906, Jmod(std::fabs(num(get(q2_51722, NM(110), SITE(71733)))), 4.0)); }), Value(0.0), Value(1.0), Value(true)}), get(q2_51722, NM(108), SITE(71734)), get(T4_51723, NM(1434), SITE(71735))}; invoke(t108903, NM(1475), SITE(71736), t108904, uint32_t(3)); }); });
Value P14_51724 = f126(K_51721, T4_51723, undefined);
{
Value d_51725 = ({ Value t108908 = made(SHAPE(1306), {Value(0.85), Value(1.05), Value(1.05), Value(0.8)}); element(t108908, ({ Value t108907 = listed({TX(2058), TX(2255), TX(2057), TX(6552)}); element(t108907, Jmod(std::fabs(num(get(q2_51722, NM(110), SITE(71737)))), 4.0)); })); });
(void)({ const Value t108909 = P14_51724; ({ const Value t108910[] = {listed({listed({d_51725, Value(1.02)}), listed({add(d_51725, Value(0.72)), Value(1.82)}), listed({add(d_51725, Value(0.8)), Value(1.76)}), listed({add(d_51725, Value(0.1)), Value(0.96)})}), ({ const Value t108914 = ({ const Value t108912 = ({ Value t108911 = listed({TX(6630), TX(238), TX(6631), TX(6632)}); element(t108911, Jmod(std::fabs(num(get(q2_51722, NM(110), SITE(71738)))), 4.0)); }); ({ const Value t108913[] = {regex(TX(6633), "g")}; invoke(t108912, NM(1045), SITE(71739), t108913, uint32_t(1)); }); }); ({ const Value t108915[] = {Value(function(w7654, "", 1, {}, 2))}; invoke(t108914, NM(16), SITE(71740), t108915, uint32_t(1)); }); })}; invoke(t108909, NM(245), SITE(71741), t108910, uint32_t(2)); }); });
(void)({ const Value t108916 = P14_51724; ({ const Value t108917[] = {listed({listed({listed({add(d_51725, Value(0.62)), Value(1.68)}), listed({add(d_51725, Value(0.85)), Value(0.92)})})}), get(P14_51724, NM(239), SITE(71742)), Value(0.8)}; invoke(t108916, NM(246), SITE(71743), t108917, uint32_t(3)); }); });
}
(void)({ const Value t108918 = P14_51724; ({ const Value t108919[] = {listed({listed({Value((-9.3)), Value(0.0)}), listed({Value((-9.0)), Value(0.55)}), listed({Value((-8.7)), Value(0.0)})}), listed({Value(206.0), Value(50.0), Value(44.0)})}; invoke(t108918, NM(245), SITE(71744), t108919, uint32_t(2)); }); });
(void)({ const Value t108920 = P14_51724; ({ const Value t108921[] = {Value(1.9), Value(1.2), Value(0.1), Value(0.7), Value(2.6), Value(0.3), Value(6.0)}; invoke(t108920, NM(260), SITE(71745), t108921, uint32_t(7)); }); });
(void)({ const Value t108922[] = {K_51721, q2_51722, Value(3.0), made(SHAPE(1307), {TX(59), Value((-1.0)), TX(6615)})}; call(G.one2_642, undefined, t108922, uint32_t(4)); });
if (less(({ const Value t108923 = T4_51723; ({ const Value t108924[] = {Value(3.0)}; invoke(t108923, NM(126), SITE(71746), t108924, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t108925[] = {K_51721, q2_51722, Value((-3.2)), made(SHAPE(1307), {TX(61), Value(1.0), TX(6615)}), Value(1.0)}; call(G.one2_642, undefined, t108925, uint32_t(5)); });
}
if ((std::sin((num(get(K_51721, NM(123), SITE(71747))) * 5.0)) > 0.0)) {
{
(void)({ const Value t108926 = P14_51724; ({ const Value t108927[] = {Value(2.1), Value(0.7), Value(2.4), listed({Value(255.0), Value(170.0), Value(50.0)}), Value(1.0), Value(0.9)}; invoke(t108926, NM(257), SITE(71748), t108927, uint32_t(6)); }); });
(void)({ const Value t108928 = P14_51724; ({ const Value t108929[] = {Value((-2.1)), Value(0.75), Value(2.4), listed({Value(255.0), Value(170.0), Value(50.0)}), Value(1.0), Value(0.9)}; invoke(t108928, NM(257), SITE(71749), t108929, uint32_t(6)); }); });
}
}
return undefined;
}
// altaz 19651
Value w7688(const Call& c) { Globals& G = *now_; (void)c;     Value ha_51831 = c[0]; Value dec_51832 = c[1]; Value lat2_51833 = c[2]; 
double s2_51834 = ((std::sin(num(lat2_51833)) * std::sin(num(dec_51832))) + ((std::cos(num(lat2_51833)) * std::cos(num(dec_51832))) * std::cos(num(ha_51831)))); double el2_51835 = std::asin(num(({ const Value t109100[] = {Value(s2_51834), Value((-1.0)), Value(1.0)}; call(G.clamp4_220, undefined, t109100, uint32_t(3)); })));
return made(SHAPE(1310), {Value(el2_51835), Value(std::atan2(((-std::cos(num(dec_51832))) * std::sin(num(ha_51831))), ((std::sin(num(dec_51832)) * std::cos(num(lat2_51833))) - ((std::cos(num(dec_51832)) * std::sin(num(lat2_51833))) * std::cos(num(ha_51831))))))});
}
// function 19714
Value w7698(const Call& c) { (void)c;   const Value c2_51854 = c.fn->held_()[0];  Value q2_51856 = c[0]; Value i_51857 = c[1]; 
return ({ const Value t109122 = c2_51854; const Value t109123 = element(t109122, (truthy(i_51857) ? TX(102) : TX(103))); ({ const Value t109124[] = {element(q2_51856, 0.0), element(q2_51856, 1.0)}; call(t109123, t109122, t109124, uint32_t(2)); }); });
}
// dance 24914
Value w8080(const Call& c) { Globals& G = *now_; (void)c;     Value t_53759 = c[0]; 
double b_53760 = (num(t_53759) * 5.2);
return made(SHAPE(1380), {Value((0.87 + (0.03 * num(({ const Value t114586[] = {Value((b_53760 * 2.0))}; call(G.cos2_845, undefined, t114586, uint32_t(1)); }))))), Value((0.06 * num(({ const Value t114587[] = {Value(b_53760)}; call(G.sin2_844, undefined, t114587, uint32_t(1)); })))), Value((0.08 * num(({ const Value t114588[] = {Value(b_53760)}; call(G.sin2_844, undefined, t114588, uint32_t(1)); })))), listed({Value(0.26), Value(((-0.14) + (0.2 * num(({ const Value t114589[] = {Value(b_53760)}; call(G.sin2_844, undefined, t114589, uint32_t(1)); })))))}), listed({Value(0.18), Value(((-0.14) - (0.2 * num(({ const Value t114590[] = {Value(b_53760)}; call(G.sin2_844, undefined, t114590, uint32_t(1)); })))))}), listed({listed({Value(0.12), Value((0.1 * num(({ const Value t114591[] = {Value(0.0), ({ const Value t114592[] = {Value(b_53760)}; call(G.sin2_844, undefined, t114592, uint32_t(1)); })}; call(G.max2_847, undefined, t114591, uint32_t(2)); }))))}), listed({Value((-0.1)), Value((0.1 * num(({ const Value t114593[] = {Value(0.0), Value((-num(({ const Value t114594[] = {Value(b_53760)}; call(G.sin2_844, undefined, t114594, uint32_t(1)); }))))}; call(G.max2_847, undefined, t114593, uint32_t(2)); }))))})})});
}
// inside12 29723
Value f8330(Value S37_54500, Value k_54503) { 
return lengthOf(({ const Value t116090 = get(S37_54500, NM(183), SITE(78589)); ({ const Value t116091[] = {Value(function(w8331, "", 1, {k_54503}, 2))}; invoke(t116090, NM(52), SITE(78590), t116091, uint32_t(1)); }); }), SITE(78591));
}
// function 30928
Value w8411(const Call& c) { Globals& G = *now_; (void)c;   const Value b_54812 = c.fn->held_()[0]; const Value u_54813 = c.fn->held_()[1];  Value v_54814 = c[0]; Value q2_54815 = c[1]; 
return add(v_54814, Value(({ double t117298 = (num(element(b_54812, q2_54815)) - num(v_54814)); (t117298 * num(({ const Value t117297[] = {u_54813}; call(G.clamp4_220, undefined, t117297, uint32_t(1)); }))); })));
}
// function 35946
Value w8530(const Call& c) { (void)c;     Value a2_55173 = c[0]; 
return ({ const Value t119377 = a2_55173; ({ const Value t119378[] = {Value(1.0)}; invoke(t119377, NM(924), SITE(81181), t119378, uint32_t(1)); }); });
}
// all 37431
static Sleeper g8623(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value gens_55493 = restArgs(c, 0); 
Value l_55494 = ({ const Value t120752 = gens_55493; ({ const Value t120753[] = {Value(function(w8624, "", 1, {self}, 2))}; invoke(t120752, NM(16), SITE(82245), t120753, uint32_t(1)); }); });
while (truthy(({ const Value t120754 = l_55494; ({ const Value t120755[] = {Value(function(w8625, "", 1, {}, 2))}; invoke(t120754, NM(55), SITE(82246), t120755, uint32_t(1)); }); }))) {
(void)(co_await Rest{undefined});
}
co_return undefined;
}
Value w8623(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8623(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37841
Value w8696(const Call& c) { (void)c;   const Value late3_55669 = c.fn->held_()[0];  Value q2_55684 = c[0]; 
return Value(!truthy(({ const Value t121458 = late3_55669; ({ const Value t121459[] = {q2_55684}; invoke(t121458, NM(57), SITE(82932), t121459, uint32_t(1)); }); })));
}
// function 39915
Value w8872(const Call& c) { (void)c;   const Value K_56708 = c.fn->held_()[0]; const Value p_56715 = c.fn->held_()[1]; const Value q2_56714 = c.fn->held_()[2];   
return ({ const Value t123587 = K_56708; ({ const Value t123588[] = {get(p_56715, NM(135), SITE(84511)), get(q2_56714, NM(83), SITE(84512)), get(q2_56714, NM(108), SITE(84513)), get(p_56715, NM(112), SITE(84514))}; invoke(t123587, NM(946), SITE(84515), t123588, uint32_t(4)); }); });
}
// draw 41463
Value w8916(const Call& c) { (void)c;     Value x_56932 = c[0]; Value w_56933 = c[1]; Value h4_56934 = c[2]; 
Value g_56935 = ({ const Value t123968 = x_56932; ({ const Value t123969[] = {Value(0.0), h4_56934, w_56933, Value(0.0)}; invoke(t123968, NM(265), SITE(84713), t123969, uint32_t(4)); }); });
{ double i_56936 = 0.0;
for (; (i_56936 <= 12.0); (i_56936 = (i_56936 + 1.0))) {
(void)({ const Value t123971 = g_56935; ({ const Value t123972[] = {Value((i_56936 / 12.0)), glue({TX(6903), Value((i_56936 * 30.0)), TX(6908)})}; invoke(t123971, NM(43), SITE(84714), t123972, uint32_t(2)); }); });
} }
(void)({ const Value t123973 = g_56935; set(x_56932, NM(25), t123973, SITE(84715)); t123973; });
(void)({ const Value t123974 = x_56932; ({ const Value t123975[] = {Value(0.0), Value(0.0), w_56933, h4_56934}; invoke(t123974, NM(44), SITE(84716), t123975, uint32_t(4)); }); });
return undefined;
}
// kitOf3 44498
Value w8944(const Call& c) { (void)c;     Value L3_57037 = c[0]; Value ax2_57038 = c[1]; 
return ({ const Value t124196 = L3_57037; !truthy(t124196) ? t124196 : ({ const Value t124194 = ({ const Value t124192 = Value(array()); ({ const Value t124193[] = {L3_57037}; invoke(t124192, NM(386), SITE(84804), t124193, uint32_t(1)); }); }); ({ const Value t124195[] = {Value(function(w8945, "", 1, {ax2_57038}, 2))}; invoke(t124194, NM(16), SITE(84805), t124195, uint32_t(1)); }); }); });
}
// function 44756
Value w8995(const Call& c) { (void)c;     Value q2_57163 = c[0]; 
return ({ const Value t124489[] = {q2_57163, Value(16.0)}; call(global(NM(1106), SITE(84994)), undefined, t124489, uint32_t(2)); });
}
// star 46115
Value w9025(const Call& c) { Globals& G = *now_; (void)c;      
return G.star_6151;
}
// pick3 46213
Value w9086(const Call& c) { Globals& G = *now_; (void)c;     Value l_57217 = c[0]; Value u_57218 = c[1]; 
return element(l_57217, ({ const Value t124580[] = {Value((num(lengthOf(l_57217, SITE(85034))) - 1.0)), Value(double(i32((num(u_57218) * num(lengthOf(l_57217, SITE(85035))))) | i32(0.0)))}; call(G.min9_1344, undefined, t124580, uint32_t(2)); }));
}
// st 47252
Value w9241(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58193 = c[0]; Value ph_58194 = c[1]; 
Value s0_58195 = ({ const Value t126105[] = {s2_58193, Value(7.0)}; call(G.hash_224, undefined, t126105, uint32_t(2)); }); Value s1_58196 = ({ const Value t126106[] = {s2_58193, Value(8.0)}; call(G.hash_224, undefined, t126106, uint32_t(2)); });
return Value(function(w9242, "", 3, {s0_58195, s1_58196, ph_58194}, 2));
}
// turn 48594
Value w9295(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_58486 = c[0]; Value seconds_58487 = c[1]; 
(void)({ const double t126835 = 0.0; set(self, NM(2891), Value(t126835), SITE(86112)); t126835; });
if (equal(name_58486, get(self, NM(939), SITE(86113)))) {
{
if ((!truthy(seconds_58487) && less(get(self, NM(853), SITE(86114)), Value(1.0), 0))) {
{
(void)({ const double t126836 = 1.0; set(self, NM(853), Value(t126836), SITE(86115)); t126836; });
(void)({ const bool t126837 = true; set(self, NM(1273), Value(t126837), SITE(86116)); t126837; });
}
}
return undefined;
}
}
Value from3_58488 = get(self, NM(939), SITE(86117));
(void)({ const Value t126838 = from3_58488; set(self, NM(1200), t126838, SITE(86118)); t126838; });
(void)({ const Value t126839 = name_58486; set(self, NM(939), t126839, SITE(86119)); t126839; });
(void)({ const double t126840 = (truthy(seconds_58487) ? 0.0 : 1.0); set(self, NM(853), Value(t126840), SITE(86120)); t126840; });
(void)({ const Value t126842 = ({ const Value t126841 = seconds_58487; truthy(t126841) ? t126841 : Value(1.0); }); set(self, NM(168), t126842, SITE(86121)); t126842; });
(void)({ const double t126843 = 0.0; set(self, NM(1136), Value(t126843), SITE(86122)); t126843; });
(void)({ const double t126845 = (truthy(seconds_58487) ? ({ Value t126844 = get(self, NM(949), SITE(86123)); Jmax(num(t126844), (less(seconds_58487, Value(30.0), 0) ? 40.0 : 0.0)); }) : 0.0); set(self, NM(949), Value(t126845), SITE(86124)); t126845; });
if (!truthy(seconds_58487)) {
(void)({ const bool t126846 = true; set(self, NM(1273), Value(t126846), SITE(86125)); t126846; });
}
return undefined;
}
// function 48651
Value w9302(const Call& c) { (void)c;     Value e_58508 = c[0]; 
return Value(less(element(e_58508, 1.0), Value(0.0), 1));
}
// bend 50224
Value w9423(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_59162 = c[0]; Value i_59163 = c[1]; Value name_59164 = c[2]; 
Value b_59165 = get(self, NM(2267), SITE(88085));
if ((less(b_59165, Value(0.035), 0) && less(b_59165, Value((-0.035)), 1))) {
return Value(0.0);
}
Value t_59166 = get(self, NM(123), SITE(88086)); double wave_59167 = ({ double t129216 = (0.72 + (0.38 * std::sin(num(({ double t129214 = ({ double t129213 = (num(x_59162) * 0.013); (t129213 + (num(t_59166) * (less(b_59165, Value(0.0), 0) ? 1.7 : (-1.7)))); }); add(Value(t129214), get(get(self, NM(770), SITE(88087)), NM(236), SITE(88088))); }))))); (t129216 + (0.14 * std::sin(({ double t129215 = (num(t_59166) * 5.1); (t129215 + (num(i_59163) * 2.3)); })))); });
return Value(({ double t129218 = ((num(b_59165) * 0.62) * wave_59167); (t129218 * num(({ const Value t129217 = element(G.STIFF_1480, name_59164); !t129217.none() ? t129217 : Value(0.8); }))); }));
}
// track3 50390
Value f9438(Value z_59322, double w_59323, Value c2_59302, Value R3_59301) { 
(void)({ const Value t129571 = c2_59302; invoke(t129571, NM(159), SITE(88430), nullptr, uint32_t(0)); });
(void)({ const Value t129572 = R3_59301; ({ const Value t129573[] = {({ const Value t129574 = z_59322; ({ const Value t129575[] = {Value(function(w9439, "", 1, {Value(w_59323)}, 2))}; invoke(t129574, NM(16), SITE(88431), t129575, uint32_t(1)); }); })}; invoke(t129572, NM(187), SITE(88432), t129573, uint32_t(1)); }); });
(void)({ const Value t129576 = R3_59301; ({ const Value t129577[] = {({ const Value t129578 = z_59322; ({ const Value t129579[] = {Value(function(w9440, "", 1, {Value(w_59323)}, 2))}; invoke(t129578, NM(16), SITE(88433), t129579, uint32_t(1)); }); })}; invoke(t129576, NM(533), SITE(88434), t129577, uint32_t(1)); }); });
(void)({ const Value t129580 = c2_59302; invoke(t129580, NM(164), SITE(88435), nullptr, uint32_t(0)); });
return undefined;
}
// flood 50549
Value w9454(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59453 = c[0]; Value R3_59454 = c[1]; 
const Value t129726 = K_59453; needObject(t129726); Value c2_59455 = get(t129726, NM(128), SITE(88536)); Value css12_59456 = get(t129726, NM(233), SITE(88537)); Value mixc16_59457 = get(t129726, NM(234), SITE(88538)); Value L3_59458 = get(t129726, NM(171), SITE(88539)); Value PX_59459 = get(t129726, NM(296), SITE(88540)); Value PY_59460 = get(t129726, NM(297), SITE(88541)); Value world_59461 = get(t129726, NM(119), SITE(88542)); Value f3_59462 = get(t129726, NM(181), SITE(88543)); Value dz_59463 = get(t129726, NM(285), SITE(88544)); Value WHITE32_59464 = get(t129726, NM(1023), SITE(88545)); Value time_59465 = get(t129726, NM(123), SITE(88546)); Value l_59466 = ({ const Value t129729 = ({ const Value t129727 = get(self, NM(770), SITE(88547)); ({ const Value t129728[] = {Value((num(get(K_59453, NM(117), SITE(88548))) - 90.0)), add(get(K_59453, NM(118), SITE(88549)), Value(90.0))}; invoke(t129727, NM(2911), SITE(88550), t129728, uint32_t(2)); }); }); set(self, NM(2650), t129729, SITE(88551)); t129729; });
if (!truthy(lengthOf(l_59466, SITE(88552)))) {
return undefined;
}
for (Walk t129730(l_59466); t129730.next();) { Value q2_59467 = t129730.now();
{
if ((({ Value t129731 = get(q2_59467, NM(504), SITE(88553)); less(t129731, get(K_59453, NM(117), SITE(88554)), 0); }) || ({ Value t129732 = get(q2_59467, NM(100), SITE(88555)); less(t129732, get(K_59453, NM(118), SITE(88556)), 1); }))) {
continue;
}
Value back5_59468 = add(get(R3_59454, NM(1472), SITE(88557)), Value(9.0)); double low9_59469 = 23.0; Value y02_59470 = ({ const Value t129733[] = {get(q2_59467, NM(13), SITE(88558)), back5_59468}; call(PY_59460, undefined, t129733, uint32_t(2)); }); Value y12_59471 = ({ const Value t129734[] = {get(q2_59467, NM(13), SITE(88559)), Value(low9_59469)}; call(PY_59460, undefined, t129734, uint32_t(2)); }); Value g_59472 = ({ const Value t129735 = c2_59455; ({ const Value t129736[] = {Value(0.0), y02_59470, Value(0.0), y12_59471}; invoke(t129735, NM(265), SITE(88560), t129736, uint32_t(4)); }); }); Value mud_59473 = ({ const Value t129737[] = {({ const Value t129738 = L3_59458; ({ const Value t129739[] = {listed({Value(128.0), Value(112.0), Value(86.0)})}; invoke(t129738, NM(267), SITE(88561), t129739, uint32_t(1)); }); }), get(L3_59458, NM(274), SITE(88562)), Value(0.3)}; call(mixc16_59457, undefined, t129737, uint32_t(3)); });
(void)({ const Value t129740 = g_59472; ({ const Value t129741[] = {Value(0.0), ({ const Value t129742[] = {({ const Value t129743[] = {get(L3_59458, NM(274), SITE(88563)), WHITE32_59464, Value((0.12 * num(get(L3_59458, NM(263), SITE(88564)))))}; call(mixc16_59457, undefined, t129743, uint32_t(3)); }), Value(0.95)}; call(css12_59456, undefined, t129742, uint32_t(2)); })}; invoke(t129740, NM(43), SITE(88565), t129741, uint32_t(2)); }); });
(void)({ const Value t129744 = g_59472; ({ const Value t129745[] = {Value(0.45), ({ const Value t129746[] = {({ const Value t129747[] = {mud_59473, get(L3_59458, NM(274), SITE(88566)), Value(0.45)}; call(mixc16_59457, undefined, t129747, uint32_t(3)); }), Value(0.94)}; call(css12_59456, undefined, t129746, uint32_t(2)); })}; invoke(t129744, NM(43), SITE(88567), t129745, uint32_t(2)); }); });
(void)({ const Value t129748 = g_59472; ({ const Value t129749[] = {Value(0.66), ({ const Value t129750[] = {mud_59473, Value(0.88)}; call(css12_59456, undefined, t129750, uint32_t(2)); })}; invoke(t129748, NM(43), SITE(88568), t129749, uint32_t(2)); }); });
(void)({ const Value t129751 = g_59472; ({ const Value t129752[] = {Value(1.0), ({ const Value t129753[] = {mud_59473, Value(0.0)}; call(css12_59456, undefined, t129753, uint32_t(2)); })}; invoke(t129751, NM(43), SITE(88569), t129752, uint32_t(2)); }); });
Value a2_59474 = get(q2_59467, NM(100), SITE(88570)); Value b_59475 = get(q2_59467, NM(504), SITE(88571)); double e_59476 = 5.0;
(void)({ const Value t129754 = c2_59455; invoke(t129754, NM(159), SITE(88572), nullptr, uint32_t(0)); });
(void)({ const Value t129755 = c2_59455; ({ const Value t129756[] = {({ const Value t129757[] = {a2_59474, Value(32.0)}; call(PX_59459, undefined, t129757, uint32_t(2)); }), ({ const Value t129758[] = {get(q2_59467, NM(13), SITE(88573)), Value(32.0)}; call(PY_59460, undefined, t129758, uint32_t(2)); })}; invoke(t129755, NM(166), SITE(88574), t129756, uint32_t(2)); }); });
(void)({ const Value t129759 = c2_59455; ({ const Value t129760[] = {({ const Value t129761[] = {add(a2_59474, Value(e_59476)), back5_59468}; call(PX_59459, undefined, t129761, uint32_t(2)); }), y02_59470, ({ const Value t129762[] = {add(a2_59474, Value((e_59476 * 3.0))), back5_59468}; call(PX_59459, undefined, t129762, uint32_t(2)); }), y02_59470}; invoke(t129759, NM(212), SITE(88575), t129760, uint32_t(4)); }); });
(void)({ const Value t129763 = c2_59455; ({ const Value t129764[] = {({ const Value t129765[] = {Value((num(b_59475) - (e_59476 * 3.0))), back5_59468}; call(PX_59459, undefined, t129765, uint32_t(2)); }), y02_59470}; invoke(t129763, NM(165), SITE(88576), t129764, uint32_t(2)); }); });
(void)({ const Value t129766 = c2_59455; ({ const Value t129767[] = {({ const Value t129768[] = {Value((num(b_59475) - e_59476)), back5_59468}; call(PX_59459, undefined, t129768, uint32_t(2)); }), y02_59470, ({ const Value t129769[] = {b_59475, Value(32.0)}; call(PX_59459, undefined, t129769, uint32_t(2)); }), ({ const Value t129770[] = {get(q2_59467, NM(13), SITE(88577)), Value(32.0)}; call(PY_59460, undefined, t129770, uint32_t(2)); })}; invoke(t129766, NM(212), SITE(88578), t129767, uint32_t(4)); }); });
(void)({ const Value t129771 = c2_59455; ({ const Value t129772[] = {({ const Value t129773[] = {Value((num(b_59475) - e_59476)), Value(low9_59469)}; call(PX_59459, undefined, t129773, uint32_t(2)); }), y12_59471, ({ const Value t129774[] = {Value((num(b_59475) - (e_59476 * 3.0))), Value(low9_59469)}; call(PX_59459, undefined, t129774, uint32_t(2)); }), y12_59471}; invoke(t129771, NM(212), SITE(88579), t129772, uint32_t(4)); }); });
(void)({ const Value t129775 = c2_59455; ({ const Value t129776[] = {({ const Value t129777[] = {add(a2_59474, Value((e_59476 * 3.0))), Value(low9_59469)}; call(PX_59459, undefined, t129777, uint32_t(2)); }), y12_59471}; invoke(t129775, NM(165), SITE(88580), t129776, uint32_t(2)); }); });
(void)({ const Value t129778 = c2_59455; ({ const Value t129779[] = {({ const Value t129780[] = {add(a2_59474, Value(e_59476)), Value(low9_59469)}; call(PX_59459, undefined, t129780, uint32_t(2)); }), y12_59471, ({ const Value t129781[] = {a2_59474, Value(32.0)}; call(PX_59459, undefined, t129781, uint32_t(2)); }), ({ const Value t129782[] = {get(q2_59467, NM(13), SITE(88581)), Value(32.0)}; call(PY_59460, undefined, t129782, uint32_t(2)); })}; invoke(t129778, NM(212), SITE(88582), t129779, uint32_t(4)); }); });
(void)({ const Value t129783 = g_59472; set(c2_59455, NM(25), t129783, SITE(88583)); t129783; });
(void)({ const Value t129784 = c2_59455; invoke(t129784, NM(161), SITE(88584), nullptr, uint32_t(0)); });
(void)({ const Value t129785 = c2_59455; invoke(t129785, NM(159), SITE(88585), nullptr, uint32_t(0)); });
{ double i_59477 = 0.0;
for (; (i_59477 < 26.0); (i_59477 = (i_59477 + 1.0))) {
{
Value z_59478 = ({ const Value t129787[] = {Value((low9_59469 + 1.0)), Value((num(back5_59468) - 1.0)), ({ const Value t129788[] = {Value(5.0), Value(i_59477)}; call(G.hash_224, undefined, t129788, uint32_t(2)); })}; call(G.mix3_221, undefined, t129787, uint32_t(3)); }); Value X_59479 = ({ Value t129792 = ({ const Value t129789[] = {add(a2_59474, Value(6.0)), Value((num(b_59475) - 6.0)), ({ const Value t129790[] = {Value(6.0), Value(i_59477)}; call(G.hash_224, undefined, t129790, uint32_t(2)); })}; call(G.mix3_221, undefined, t129789, uint32_t(3)); }); add(t129792, Value((std::sin(({ double t129791 = (num(time_59465) * 0.7); (t129791 + i_59477); })) * 0.8))); }); double w_59480 = ({ double t129794 = ((0.5 + (1.4 * num(({ const Value t129793[] = {Value(7.0), Value(i_59477)}; call(G.hash_224, undefined, t129793, uint32_t(2)); })))) * num(f3_59462)); (t129794 / num(add(z_59478, dz_59463))); }); Value x_59481 = ({ const Value t129795[] = {X_59479, z_59478}; call(PX_59459, undefined, t129795, uint32_t(2)); }); Value y_59482 = ({ const Value t129796[] = {get(q2_59467, NM(13), SITE(88586)), z_59478}; call(PY_59460, undefined, t129796, uint32_t(2)); });
(void)({ const Value t129797 = c2_59455; ({ const Value t129798[] = {Value((num(x_59481) - w_59480)), y_59482}; invoke(t129797, NM(166), SITE(88587), t129798, uint32_t(2)); }); });
(void)({ const Value t129799 = c2_59455; ({ const Value t129800[] = {x_59481, Value((num(y_59482) - 0.9)), add(x_59481, Value(w_59480)), y_59482}; invoke(t129799, NM(212), SITE(88588), t129800, uint32_t(4)); }); });
}
} }
(void)({ const Value t129803 = ({ const Value t129801[] = {({ const Value t129802[] = {get(L3_59458, NM(274), SITE(88589)), WHITE32_59464, Value(0.5)}; call(mixc16_59457, undefined, t129802, uint32_t(3)); }), Value(0.4)}; call(css12_59456, undefined, t129801, uint32_t(2)); }); set(c2_59455, NM(158), t129803, SITE(88590)); t129803; });
(void)({ const double t129804 = 0.8; set(c2_59455, NM(162), Value(t129804), SITE(88591)); t129804; });
(void)({ const Value t129805 = c2_59455; invoke(t129805, NM(163), SITE(88592), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// turbo 51442
Value w9524(const Call& c) { Globals& G = *now_; (void)c;     Value p_60173 = c[0]; Value t130961 = c[1]; if (t130961.undef()) t130961 = Value(object()); Value s2_60174 = t130961; 
Value C5_60175 = (truthy(get(s2_60174, NM(1273), SITE(89509))) ? TX(1631) : TX(6999)); Value H6_60176 = (truthy(get(s2_60174, NM(1273), SITE(89510))) ? TX(7000) : G.RUST_1495);
(void)({ const Value t130962 = p_60173; ({ const Value t130963[] = {TX(7001), H6_60176}; invoke(t130962, NM(217), SITE(89511), t130963, uint32_t(2)); }); });
(void)({ const Value t130964 = p_60173; ({ const Value t130965[] = {Value((-0.115)), Value(0.1), Value(0.035), TX(7002)}; invoke(t130964, NM(112), SITE(89512), t130965, uint32_t(4)); }); });
(void)({ const Value t130966 = p_60173; ({ const Value t130967[] = {Value((-0.05)), Value(0.06), Value(0.07), Value(0.08), TX(1636)}; invoke(t130966, NM(126), SITE(89513), t130967, uint32_t(5)); }); });
(void)({ const Value t130968 = p_60173; ({ const Value t130969[] = {Value(0.085), Value(0.1), Value(0.085), C5_60175}; invoke(t130968, NM(112), SITE(89514), t130969, uint32_t(4)); }); });
(void)({ const Value t130970 = p_60173; ({ const Value t130971[] = {Value(0.085), Value(0.1), Value(0.045), TX(1629)}; invoke(t130970, NM(112), SITE(89515), t130971, uint32_t(4)); }); });
(void)({ const Value t130972 = p_60173; ({ const Value t130973[] = {Value(0.085), Value(0.1), Value(function(w9525, "", 1, {}, 2)), ({ const Value t130974 = get(s2_60174, NM(530), SITE(89516)); truthy(t130974) ? t130974 : Value(0.0); })}; invoke(t130972, NM(431), SITE(89517), t130973, uint32_t(4)); }); });
(void)({ const Value t130975 = p_60173; ({ const Value t130976[] = {listed({listed({Value(0.13), Value(0.17)}), listed({Value(0.2), Value(0.15)}), listed({Value(0.2), Value(0.22)}), listed({Value(0.15), Value(0.23)})}), C5_60175}; invoke(t130975, NM(221), SITE(89518), t130976, uint32_t(2)); }); });
return undefined;
}
// drum 51608
Value w9545(const Call& c) { (void)c;     Value p_60243 = c[0]; Value t131233 = c[1]; if (t131233.undef()) t131233 = Value(object()); Value s2_60244 = t131233; 
(void)({ const Value t131234 = p_60243; ({ const Value t131235[] = {Value(0.29), Value(0.36), Value(0.55)}; invoke(t131234, NM(315), SITE(89649), t131235, uint32_t(3)); }); });
Value C5_60245 = ({ const Value t131236 = get(s2_60244, NM(128), SITE(89650)); truthy(t131236) ? t131236 : TX(7035); });
(void)({ const Value t131237 = p_60243; ({ const Value t131238[] = {Value(0.0), Value(0.0), Value(0.585), Value(0.88), ({ const Value t131239 = p_60243; ({ const Value t131240[] = {Value(0.0), Value(0.0), Value(0.585), Value(0.0), listed({Value(0.0), TX(7036)}), listed({Value(0.3), C5_60245}), listed({Value(0.42), TX(3855)}), listed({Value(1.0), TX(7037)})}; invoke(t131239, NM(236), SITE(89651), t131240, uint32_t(8)); }); }), Value(1.0), Value(0.015)}; invoke(t131237, NM(126), SITE(89652), t131238, uint32_t(7)); }); });
for (Walk t131241(listed({Value(0.29), Value(0.59)})); t131241.next();) { Value y_60246 = t131241.now();
{
(void)({ const Value t131242 = p_60243; ({ const Value t131243[] = {listed({listed({Value(0.0), y_60246}), listed({Value(0.585), y_60246})}), TX(7038), Value(0.022)}; invoke(t131242, NM(183), SITE(89653), t131243, uint32_t(3)); }); });
(void)({ const Value t131244 = p_60243; ({ const Value t131245[] = {listed({listed({Value(0.01), add(y_60246, Value(0.012))}), listed({Value(0.575), add(y_60246, Value(0.012))})}), TX(7039), Value(0.008)}; invoke(t131244, NM(183), SITE(89654), t131245, uint32_t(3)); }); });
}
}
if (truthy(get(s2_60244, NM(1186), SITE(89655)))) {
{
(void)({ const Value t131246 = p_60243; ({ const Value t131247[] = {TX(7040), Value(0.29), Value(0.5), Value(0.05), TX(7041), TX(11), Value(600.0)}; invoke(t131246, NM(122), SITE(89656), t131247, uint32_t(7)); }); });
double l_60247 = (less(lengthOf(get(s2_60244, NM(1186), SITE(89657)), SITE(89658)), Value(15.0), 1) ? 0.042 : 0.062);
(void)({ const Value t131248 = p_60243; ({ const Value t131249[] = {get(s2_60244, NM(1186), SITE(89659)), Value(0.29), Value(0.42), Value(l_60247), TX(7041)}; invoke(t131248, NM(122), SITE(89660), t131249, uint32_t(5)); }); });
}
}
(void)({ const Value t131250 = p_60243; ({ const Value t131251[] = {TX(7042), TX(7043), Value(0.0)}; invoke(t131250, NM(217), SITE(89661), t131251, uint32_t(3)); }); });
return undefined;
}
// clamp11 52896
Value w9671(const Call& c) { (void)c;     Value x_60704 = c[0]; Value t132332 = c[1]; if (t132332.undef()) t132332 = Value(0.0); Value a2_60705 = t132332; Value t132333 = c[2]; if (t132333.undef()) t132333 = Value(1.0); Value b_60706 = t132333; 
return (less(x_60704, a2_60705, 0) ? a2_60705 : (less(x_60704, b_60706, 1) ? b_60706 : x_60704));
}
// function 53600
Value w9701(const Call& c) { (void)c;     Value r_60864 = c[0]; 
return element(r_60864, 0.0);
}
// dyke 54484
Value w9740(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_61014 = c[0]; 
return ({ const Value t132915[] = {({ const Value t132916[] = {get(get(self, NM(4), SITE(90717)), NM(106), SITE(90718)), Value(625.0), Value((num(X_61014) / 2100.0))}; call(G.noise_225, undefined, t132916, uint32_t(3)); }), Value((-0.32)), Value((-0.18))}; call(G.ease_223, undefined, t132915, uint32_t(3)); });
}
// dodges 54966
Value w9796(const Call& c) { Globals& G = *now_; (void)c;      
if (({ Value t133565 = G.fine__1753; !equal(t133565, ({ 0.0; undefined; })); })) {
return G.fine__1753;
}
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return (G.fine__1753 = Value(true));
}
{ try {
Value e_61345 = ({ const Value t133567 = global(NM(5), SITE(91095)); ({ const Value t133568[] = {TX(18)}; invoke(t133567, NM(39), SITE(91096), t133568, uint32_t(1)); }); });
(void)({ const double t133570 = ({ const double t133569 = 512.0; set(e_61345, NM(40), Value(t133569), SITE(91097)); t133569; }); set(e_61345, NM(27), Value(t133570), SITE(91098)); t133570; });
Value x_61346 = ({ const Value t133571 = e_61345; ({ const Value t133572[] = {TX(19)}; invoke(t133571, NM(41), SITE(91099), t133572, uint32_t(1)); }); }); Value g_61347 = ({ const Value t133573 = x_61346; ({ const Value t133574[] = {Value(0.0), Value(0.0), Value(512.0), Value(0.0)}; invoke(t133573, NM(265), SITE(91100), t133574, uint32_t(4)); }); });
(void)({ const Value t133575 = g_61347; ({ const Value t133576[] = {Value(0.0), TX(544)}; invoke(t133575, NM(43), SITE(91101), t133576, uint32_t(2)); }); });
(void)({ const Value t133577 = g_61347; ({ const Value t133578[] = {Value(0.5), TX(544)}; invoke(t133577, NM(43), SITE(91102), t133578, uint32_t(2)); }); });
(void)({ const Value t133579 = g_61347; ({ const Value t133580[] = {Value(0.5), TX(14)}; invoke(t133579, NM(43), SITE(91103), t133580, uint32_t(2)); }); });
(void)({ const Value t133581 = g_61347; ({ const Value t133582[] = {Value(1.0), TX(14)}; invoke(t133581, NM(43), SITE(91104), t133582, uint32_t(2)); }); });
(void)({ const Value t133583 = TX(7232); set(x_61346, NM(25), t133583, SITE(91105)); t133583; });
(void)({ const Value t133584 = x_61346; ({ const Value t133585[] = {Value(0.0), Value(0.0), Value(512.0), Value(512.0)}; invoke(t133584, NM(44), SITE(91106), t133585, uint32_t(4)); }); });
(void)({ const Value t133586 = TX(1867); set(x_61346, NM(220), t133586, SITE(91107)); t133586; });
(void)({ const Value t133587 = g_61347; set(x_61346, NM(25), t133587, SITE(91108)); t133587; });
(void)({ const Value t133588 = x_61346; ({ const Value t133589[] = {Value(0.0), Value(0.0), Value(512.0), Value(512.0)}; invoke(t133588, NM(44), SITE(91109), t133589, uint32_t(4)); }); });
Value a2_61348 = element(get(({ const Value t133590 = x_61346; ({ const Value t133591[] = {Value(100.0), Value(100.0), Value(1.0), Value(1.0)}; invoke(t133590, NM(1040), SITE(91110), t133591, uint32_t(4)); }); }), NM(629), SITE(91111)), 0.0); Value b_61349 = element(get(({ const Value t133592 = x_61346; ({ const Value t133593[] = {Value(400.0), Value(100.0), Value(1.0), Value(1.0)}; invoke(t133592, NM(1040), SITE(91112), t133593, uint32_t(4)); }); }), NM(629), SITE(91113)), 0.0);
(void)(G.fine__1753 = Value(((std::fabs((num(a2_61348) - 120.0)) < 5.0) && (std::fabs((num(b_61349) - 60.0)) < 3.0))));
(void)({ const double t133595 = ({ const double t133594 = 0.0; set(e_61345, NM(40), Value(t133594), SITE(91114)); t133594; }); set(e_61345, NM(27), Value(t133595), SITE(91115)); t133595; });
}
 catch (Thrown& t133566) { (void)t133566; 
(void)(G.fine__1753 = Value(false));
} }
return G.fine__1753;
}
// w 60208
Value w9893(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_62040 = c.fn->held_()[0];  Value z_62042 = c[0]; 
return Value(({ double t135399 = (34.0 + (10.0 * std::sin(num(add(Value((num(z_62042) / 90.0)), sd_62040))))); (t135399 - (10.0 * num(({ const Value t135398[] = {Value(((num(z_62042) - 90.0) / 160.0))}; call(G.clamp4_220, undefined, t135398, uint32_t(1)); })))); }));
}
// dolomites 60523
Value w9928(const Call& c) { Globals& G = *now_; (void)c;     Value X_62197 = c[0]; Value z_62198 = c[1]; Value base10_62199 = c[2]; Value k_62200 = c[3]; Value sd_62201 = c[4]; 
double off3_62202 = Jmax(0.0, (num(z_62198) - 36.0)); Value R3_62203 = ({ const Value t135840[] = {sd_62201, add(Value(1430.0), k_62200), Value((num(X_62197) / ((num(z_62198) * 0.9) + 300.0)))}; call(G.noise_225, undefined, t135840, uint32_t(3)); }); Value q2_62204 = ({ const Value t135841[] = {sd_62201, add(Value(1440.0), k_62200), Value((num(X_62197) / ((num(z_62198) * 0.2) + 60.0)))}; call(G.noise_225, undefined, t135841, uint32_t(3)); });
if (less(z_62198, Value(620.0), 0)) {
return Value(({ Value t135844 = add(base10_62199, Value((off3_62202 * ({ double t135842 = (0.018 + (0.034 * num(R3_62203))); (t135842 + (0.012 * num(q2_62204))); })))); (num(t135844) - (2.4 * num(({ const Value t135843[] = {Value(off3_62202), Value(0.0), Value(30.0)}; call(G.ease_223, undefined, t135843, uint32_t(3)); })))); }));
}
Value M7_62205 = ({ const Value t135845[] = {sd_62201, X_62197, z_62198}; call(G.crag_1816, undefined, t135845, uint32_t(3)); }); Value jag_62206 = ({ const Value t135846[] = {sd_62201, k_62200, X_62197, z_62198}; call(G.jags_1815, undefined, t135846, uint32_t(4)); });
return ({ Value t135849 = add(base10_62199, Value((less(z_62198, Value(1200.0), 0) ? ({ double t135847 = (16.0 + (26.0 * num(R3_62203))); (t135847 + (num(M7_62205) * (40.0 + (46.0 * num(jag_62206))))); }) : ({ double t135848 = (34.0 + (44.0 * num(R3_62203))); (t135848 + (num(M7_62205) * (84.0 + (116.0 * num(jag_62206))))); })))); add(t135849, Value((5.0 * num(q2_62204)))); });
}
// snowy3 61135
Value w10000(const Call& c) { (void)c;     Value K_62448 = c[0]; 
return Value(less(get(K_62448, NM(332), SITE(92783)), Value(0.4), 1));
}
// function 62006
Value w10081(const Call& c) { (void)c;   const Value dx_62830 = c.fn->held_()[0];  Value __62831 = c[0]; Value k_62832 = c[1]; Value a2_62833 = c[2]; 
Value n3_62834 = ({ const Value t137127 = ({ const Value t137126 = ({ const Value t137124 = a2_62833; ({ const Value t137125[] = {regex(TX(6700), "g")}; invoke(t137124, NM(1045), SITE(93293), t137125, uint32_t(1)); }); }); truthy(t137126) ? t137126 : Value(array()); }); ({ const Value t137128[] = {global(NM(1043), SITE(93294))}; invoke(t137127, NM(16), SITE(93295), t137128, uint32_t(1)); }); });
(void)({ const Value t137129 = n3_62834; ({ const Value t137130[] = {Value(function(w10082, "", 2, {k_62832, dx_62830, n3_62834}, 2))}; invoke(t137129, NM(21), SITE(93296), t137130, uint32_t(1)); }); });
return add(k_62832, ({ const Value t137131 = n3_62834; ({ const Value t137132[] = {TX(197)}; invoke(t137131, NM(17), SITE(93297), t137132, uint32_t(1)); }); }));
}
// lines 62070
Value w10094(const Call& c) { (void)c;   const Value c2_62852 = c.fn->held_()[0]; const Value X_62853 = c.fn->held_()[1]; const Value Y_62854 = c.fn->held_()[2]; const Value ink_62850 = c.fn->held_()[3]; const Value x_62847 = c.fn->held_()[4]; const Value m3_62849 = c.fn->held_()[5]; const Value dir_62851 = c.fn->held_()[6]; const Value y_62848 = c.fn->held_()[7];  Value l_62861 = c[0]; Value col_62862 = c[1]; Value w_62863 = c[2]; 
(void)({ const Value t137175 = c2_62852; invoke(t137175, NM(159), SITE(93326), nullptr, uint32_t(0)); });
for (Walk t137176(l_62861); t137176.next();) { Value q2_62865 = t137176.now();
{ double i_62866 = 0.0;
for (; ({ double t137178 = i_62866; less(Value(t137178), lengthOf(q2_62865, SITE(93327)), 0); }); (i_62866 = (i_62866 + 1.0))) {
(void)({ const Value t137179 = c2_62852; const Value t137180 = element(t137179, (truthy(i_62866) ? TX(102) : TX(103))); ({ const Value t137181[] = {f10091(element(element(q2_62865, i_62866), 0.0), x_62847, m3_62849, dir_62851), Value(f10092(element(element(q2_62865, i_62866), 1.0), y_62848, m3_62849))}; call(t137180, t137179, t137181, uint32_t(2)); }); });
} }
}
(void)({ const Value t137183 = ({ const Value t137182 = col_62862; truthy(t137182) ? t137182 : ink_62850; }); set(c2_62852, NM(158), t137183, SITE(93328)); t137183; });
Value o_62864 = get(c2_62852, NM(162), SITE(93329));
(void)({ const Value t137185 = ({ const Value t137184 = w_62863; truthy(t137184) ? t137184 : o_62864; }); set(c2_62852, NM(162), t137185, SITE(93330)); t137185; });
(void)({ const Value t137186 = c2_62852; invoke(t137186, NM(163), SITE(93331), nullptr, uint32_t(0)); });
(void)({ const Value t137187 = o_62864; set(c2_62852, NM(162), t137187, SITE(93332)); t137187; });
return undefined;
}
// saguaro 62158
Value w10108(const Call& c) { Globals& G = *now_; (void)c;     Value s2_62940 = c[0]; 
Value m3_62941 = listed({({ const Value t137302[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.046)}; call(G.trunk_1898, undefined, t137302, uint32_t(4)); })}); double n3_62942 = (1.0 + double(i32((num(({ const Value t137303[] = {s2_62940, Value(1.0)}; call(G.hash_224, undefined, t137303, uint32_t(2)); })) * 3.4)) | i32(0.0)));
{ double i_62943 = 0.0;
for (; (i_62943 < n3_62942); (i_62943 = (i_62943 + 1.0))) {
{
double d_62944 = (truthy(double(i32(i_62943) & i32(1.0))) ? 1.0 : (-1.0)); double y_62945 = (0.3 + (0.26 * num(({ const Value t137305[] = {s2_62940, Value(i_62943), Value(2.0)}; call(G.hash_224, undefined, t137305, uint32_t(3)); })))); double r_62946 = (0.1 + (0.05 * num(({ const Value t137306[] = {s2_62940, Value(i_62943), Value(3.0)}; call(G.hash_224, undefined, t137306, uint32_t(3)); })))); double top2_62947 = Jmin(0.94, ((y_62945 + 0.22) + (0.3 * num(({ const Value t137307[] = {s2_62940, Value(i_62943), Value(4.0)}; call(G.hash_224, undefined, t137307, uint32_t(3)); }))))); double w_62948 = 0.031;
(void)({ const Value t137308 = m3_62941; ({ const Value t137309[] = {listed({listed({Value(0.0), Value((y_62945 - w_62948))}), listed({Value(((d_62944 * r_62946) * 0.7)), Value((y_62945 - w_62948))}), listed({Value((d_62944 * (r_62946 + w_62948))), Value((y_62945 + 0.06))}), listed({Value((d_62944 * (r_62946 + w_62948))), Value((top2_62947 - w_62948))}), listed({Value((d_62944 * (r_62946 + (w_62948 * 0.6)))), Value(top2_62947)}), listed({Value((d_62944 * (r_62946 - (w_62948 * 0.6)))), Value(top2_62947)}), listed({Value((d_62944 * (r_62946 - w_62948))), Value((top2_62947 - w_62948))}), listed({Value((d_62944 * (r_62946 - w_62948))), Value((y_62945 + 0.07))}), listed({Value(((d_62944 * r_62946) * 0.5)), Value((y_62945 + w_62948))}), listed({Value(0.0), Value((y_62945 + w_62948))})})}; invoke(t137308, NM(2), SITE(93406), t137309, uint32_t(1)); }); });
}
} }
return ({ const Value t137310[] = {m3_62941}; call(G.many_1895, undefined, t137310, uint32_t(1)); });
}
// city 62844
Value w10149(const Call& c) { Globals& G = *now_; (void)c;     Value K_63159 = c[0]; Value i_63160 = c[1]; Value T4_63161 = c[2]; 
const Value t137849 = K_63159; needObject(t137849); Value c2_63162 = get(t137849, NM(128), SITE(93682)); Value css12_63163 = get(t137849, NM(233), SITE(93683)); Value mixc16_63164 = get(t137849, NM(234), SITE(93684)); Value L3_63165 = get(t137849, NM(171), SITE(93685)); Value time_63166 = get(t137849, NM(123), SITE(93686)); const Value t137850 = T4_63161; needObject(t137850); Value r_63167 = get(t137850, NM(126), SITE(93687)); double m3_63168 = Jmax((num(get(T4_63161, NM(235), SITE(93688))) * 1.1), 0.085); double y_63169 = (({ Value t137851 = get(T4_63161, NM(8), SITE(93689)); Jmin(num(t137851), num(add(get(K_63159, NM(612), SITE(93690)), Value(1.0)))); }) + 1.0); Value P14_63170 = ({ const Value t137852[] = {K_63159, get(T4_63161, NM(83), SITE(93691)), Value(y_63169), Value(m3_63168), get(T4_63161, NM(48), SITE(93692))}; call(G.pen4_1889, undefined, t137852, uint32_t(5)); }); Value n3_63171 = get(L3_63165, NM(326), SITE(93693)); Value hz_63172 = get(T4_63161, NM(365), SITE(93694));
if (less(n3_63171, Value(0.05), 1)) {
{
double R3_63175 = (1500.0 * m3_63168); Value g_63176 = ({ const Value t137853 = c2_63162; ({ const Value t137854[] = {get(T4_63161, NM(83), SITE(93695)), Value(y_63169), Value(0.0), get(T4_63161, NM(83), SITE(93696)), Value(y_63169), Value(R3_63175)}; invoke(t137853, NM(42), SITE(93697), t137854, uint32_t(6)); }); });
(void)({ const Value t137855 = g_63176; ({ const Value t137856[] = {Value(0.0), ({ const Value t137857[] = {listed({Value(255.0), Value(190.0), Value(126.0)}), Value((0.5 * num(n3_63171)))}; call(css12_63163, undefined, t137857, uint32_t(2)); })}; invoke(t137855, NM(43), SITE(93698), t137856, uint32_t(2)); }); });
(void)({ const Value t137858 = g_63176; ({ const Value t137859[] = {Value(0.35), ({ const Value t137860[] = {listed({Value(214.0), Value(140.0), Value(150.0)}), Value((0.2 * num(n3_63171)))}; call(css12_63163, undefined, t137860, uint32_t(2)); })}; invoke(t137858, NM(43), SITE(93699), t137859, uint32_t(2)); }); });
(void)({ const Value t137861 = g_63176; ({ const Value t137862[] = {Value(1.0), ({ const Value t137863[] = {listed({Value(140.0), Value(110.0), Value(170.0)}), Value(0.0)}; call(css12_63163, undefined, t137863, uint32_t(2)); })}; invoke(t137861, NM(43), SITE(93700), t137862, uint32_t(2)); }); });
(void)({ const Value t137864 = c2_63162; invoke(t137864, NM(31), SITE(93701), nullptr, uint32_t(0)); });
(void)({ const Value t137865 = c2_63162; ({ const Value t137866[] = {Value(0.0), Value(y_63169)}; invoke(t137865, NM(180), SITE(93702), t137866, uint32_t(2)); }); });
(void)({ const Value t137867 = c2_63162; ({ const Value t137868[] = {Value(1.0), Value(0.55)}; invoke(t137867, NM(155), SITE(93703), t137868, uint32_t(2)); }); });
(void)({ const Value t137869 = c2_63162; ({ const Value t137870[] = {Value(0.0), Value((-y_63169))}; invoke(t137869, NM(180), SITE(93704), t137870, uint32_t(2)); }); });
(void)({ const Value t137871 = g_63176; set(c2_63162, NM(25), t137871, SITE(93705)); t137871; });
(void)({ const Value t137872 = c2_63162; ({ const Value t137873[] = {Value((num(get(T4_63161, NM(83), SITE(93706))) - R3_63175)), Value((y_63169 - R3_63175)), Value((2.0 * R3_63175)), Value(R3_63175)}; invoke(t137872, NM(44), SITE(93707), t137873, uint32_t(4)); }); });
(void)({ const Value t137874 = c2_63162; invoke(t137874, NM(38), SITE(93708), nullptr, uint32_t(0)); });
}
}
Value body3_63173 = ({ const Value t137875[] = {({ const Value t137876[] = {({ const Value t137877[] = {({ const Value t137878 = K_63159; ({ const Value t137879[] = {get(i_63160, NM(108), SITE(93709))}; invoke(t137878, NM(284), SITE(93710), t137879, uint32_t(1)); }); }), get(L3_63165, NM(274), SITE(93711)), Value(0.3)}; call(mixc16_63164, undefined, t137877, uint32_t(3)); }), (less(get(L3_63165, NM(263), SITE(93713)), Value(0.4), 1) ? listed({Value(196.0), Value(186.0), Value(178.0)}) : get(L3_63165, NM(78), SITE(93712))), Value(0.35)}; call(mixc16_63164, undefined, t137876, uint32_t(3)); })}; call(css12_63163, undefined, t137875, uint32_t(1)); });
(void)({ const double t137880 = 0.7; set(c2_63162, NM(162), Value(t137880), SITE(93714)); t137880; });
Value win3_63174 = Value(array());
{ double j_63177 = 0.0;
for (; (j_63177 < 22.0); (j_63177 = (j_63177 + 1.0))) {
{
double a2_63178 = ({ double t137883 = ((j_63177 - 11.0) * 46.0); (t137883 + (26.0 * num(({ const Value t137882[] = {Value(1.0), Value(j_63177)}; call(r_63167, undefined, t137882, uint32_t(2)); })))); }); double mid5_63179 = (1.0 - (std::fabs((j_63177 - 11.0)) / 11.0)); double h4_63180 = ({ double t137886 = (26.0 + (40.0 * num(({ const Value t137884[] = {Value(2.0), Value(j_63177)}; call(r_63167, undefined, t137884, uint32_t(2)); })))); (t137886 + ((110.0 * mid5_63179) * num(({ const Value t137885[] = {Value(3.0), Value(j_63177)}; call(r_63167, undefined, t137885, uint32_t(2)); })))); }); double w_63181 = (30.0 + (34.0 * num(({ const Value t137887[] = {Value(4.0), Value(j_63177)}; call(r_63167, undefined, t137887, uint32_t(2)); }))));
(void)({ const Value t137888 = P14_63170; ({ const Value t137889[] = {Value(a2_63178), Value((-6.0)), Value(w_63181), Value((h4_63180 + 6.0)), body3_63173, Value(false)}; invoke(t137888, NM(82), SITE(93715), t137889, uint32_t(6)); }); });
double k_63182 = Jmax(2.0, double(i32((h4_63180 / 16.0)) | i32(0.0)));
{ double e_63183 = 0.0;
for (; (e_63183 < k_63182); (e_63183 = (e_63183 + 1.0))) {
{ double q2_63184 = 0.0;
for (; (q2_63184 < 3.0); (q2_63184 = (q2_63184 + 1.0))) {
if (less(({ const Value t137892[] = {Value(({ double t137893 = (30.0 + (e_63183 * 3.0)); (t137893 + q2_63184); })), Value(j_63177)}; call(r_63167, undefined, t137892, uint32_t(2)); }), Value(0.7), 0)) {
(void)({ const Value t137894 = win3_63174; ({ const Value t137895[] = {listed({Value((a2_63178 + ((w_63181 * (q2_63184 + 0.5)) / 3.0))), Value(((h4_63180 * (e_63183 + 0.7)) / k_63182)), ({ const Value t137896[] = {Value(5.0), Value(j_63177)}; call(r_63167, undefined, t137896, uint32_t(2)); })})}; invoke(t137894, NM(2), SITE(93716), t137895, uint32_t(1)); }); });
}
} }
} }
if ((less(n3_63171, Value(0.2), 1) && less(({ const Value t137897[] = {Value(6.0), Value(j_63177)}; call(r_63167, undefined, t137897, uint32_t(2)); }), Value(0.5), 0))) {
{
(void)({ const Value t137902 = ({ const Value t137898[] = {({ Value t137901 = G.NEON2_1886; element(t137901, ({ Value t137900 = G.COLS2_1919; element(t137900, double(i32((num(({ const Value t137899[] = {Value(7.0), Value(j_63177)}; call(r_63167, undefined, t137899, uint32_t(2)); })) * 6.0)) | i32(0.0))); })); }), Value((0.85 * num(n3_63171)))}; call(css12_63163, undefined, t137898, uint32_t(2)); }); set(c2_63162, NM(25), t137902, SITE(93717)); t137902; });
(void)({ const Value t137903 = c2_63162; ({ const Value t137904[] = {({ const Value t137905 = P14_63170; ({ const Value t137906[] = {Value(a2_63178)}; invoke(t137905, NM(83), SITE(93718), t137906, uint32_t(1)); }); }), Value((num(({ const Value t137907 = P14_63170; ({ const Value t137908[] = {Value(h4_63180)}; invoke(t137907, NM(241), SITE(93719), t137908, uint32_t(1)); }); })) - 0.6)), Value((w_63181 * m3_63168)), Value(1.3)}; invoke(t137903, NM(44), SITE(93720), t137904, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t137909 = P14_63170; ({ const Value t137910[] = {listed({listed({Value(96.0), Value(0.0)}), listed({Value(92.0), Value(150.0)}), listed({Value(84.0), Value(230.0)}), listed({Value(84.0), Value(252.0)}), listed({Value(104.0), Value(252.0)}), listed({Value(104.0), Value(230.0)}), listed({Value(98.0), Value(150.0)}), listed({Value(104.0), Value(0.0)})}), body3_63173, Value(false)}; invoke(t137909, NM(245), SITE(93721), t137910, uint32_t(3)); }); });
(void)({ const Value t137911 = P14_63170; ({ const Value t137912[] = {listed({listed({listed({Value(94.0), Value(252.0)}), listed({Value(94.0), Value(300.0)})})})}; invoke(t137911, NM(246), SITE(93722), t137912, uint32_t(1)); }); });
(void)({ const Value t137913 = T4_63161; ({ const Value t137914[] = {Value(94.0), Value(302.0)}; invoke(t137913, NM(1097), SITE(93723), t137914, uint32_t(2)); }); });
if (less(n3_63171, Value(0.1), 1)) {
{
(void)({ const Value t137916 = ({ const Value t137915[] = {G.WARM9_1883, Value((0.8 * num(n3_63171)))}; call(css12_63163, undefined, t137915, uint32_t(2)); }); set(c2_63162, NM(25), t137916, SITE(93724)); t137916; });
for (Walk t137917(win3_63174); t137917.next();) { const Value t137918 = listOf(t137917.now()); Value a2_63185 = element(t137918, 0.0); Value b_63186 = element(t137918, 1.0); Value q2_63187 = element(t137918, 2.0);
(void)({ const Value t137919 = c2_63162; ({ const Value t137920[] = {({ const Value t137921 = P14_63170; ({ const Value t137922[] = {a2_63185}; invoke(t137921, NM(83), SITE(93725), t137922, uint32_t(1)); }); }), ({ const Value t137923 = P14_63170; ({ const Value t137924[] = {b_63186}; invoke(t137923, NM(241), SITE(93726), t137924, uint32_t(1)); }); }), Value((less(q2_63187, Value(0.3), 0) ? 1.4 : 1.0)), Value(1.0)}; invoke(t137919, NM(44), SITE(93727), t137920, uint32_t(4)); }); });
}
(void)({ const Value t137926 = ({ const Value t137925[] = {G.WHITE9_1882, Value((0.9 * num(n3_63171)))}; call(css12_63163, undefined, t137925, uint32_t(2)); }); set(c2_63162, NM(25), t137926, SITE(93728)); t137926; });
(void)({ const Value t137927 = c2_63162; ({ const Value t137928[] = {({ const Value t137929 = P14_63170; ({ const Value t137930[] = {Value(84.0)}; invoke(t137929, NM(83), SITE(93729), t137930, uint32_t(1)); }); }), ({ const Value t137931 = P14_63170; ({ const Value t137932[] = {Value(246.0)}; invoke(t137931, NM(241), SITE(93730), t137932, uint32_t(1)); }); }), Value((20.0 * m3_63168)), Value(1.4)}; invoke(t137927, NM(44), SITE(93731), t137928, uint32_t(4)); }); });
}
}
(void)({ const Value t137933 = c2_63162; invoke(t137933, NM(159), SITE(93732), nullptr, uint32_t(0)); });
(void)({ const Value t137934 = c2_63162; ({ const Value t137935[] = {({ const Value t137936 = P14_63170; ({ const Value t137937[] = {Value((-330.0))}; invoke(t137936, NM(83), SITE(93733), t137937, uint32_t(1)); }); }), ({ const Value t137938 = P14_63170; ({ const Value t137939[] = {Value(70.0)}; invoke(t137938, NM(241), SITE(93734), t137939, uint32_t(1)); }); }), Value((66.0 * m3_63168)), Value(0.0), Value(G.TAU34_1881)}; invoke(t137934, NM(175), SITE(93735), t137935, uint32_t(5)); }); });
(void)({ const Value t137943 = (less(n3_63171, Value(0.2), 1) ? ({ const Value t137940[] = {({ Value t137942 = G.NEON2_1886; element(t137942, ({ Value t137941 = G.COLS2_1919; element(t137941, Jmod(std::floor((num(time_63166) / 4.0)), 6.0)); })); }), Value((0.85 * num(n3_63171)))}; call(css12_63163, undefined, t137940, uint32_t(2)); }) : get(T4_63161, NM(48), SITE(93736))); set(c2_63162, NM(158), t137943, SITE(93737)); t137943; });
(void)({ const double t137944 = 1.0; set(c2_63162, NM(162), Value(t137944), SITE(93738)); t137944; });
(void)({ const Value t137945 = c2_63162; invoke(t137945, NM(163), SITE(93739), nullptr, uint32_t(0)); });
{ double e_63188 = 0.0;
for (; (e_63188 < 6.0); (e_63188 = (e_63188 + 1.0))) {
{
double t_63189 = ({ double t137948 = (num(time_63166) * 0.02); (t137948 + (({ double t137947 = e_63188; (t137947 * G.TAU34_1881); }) / 12.0)); });
(void)({ const Value t137949 = c2_63162; ({ const Value t137950[] = {Value((num(({ const Value t137951 = P14_63170; ({ const Value t137952[] = {Value((-330.0))}; invoke(t137951, NM(83), SITE(93740), t137952, uint32_t(1)); }); })) - ((std::cos(t_63189) * 66.0) * m3_63168))), Value((num(({ const Value t137953 = P14_63170; ({ const Value t137954[] = {Value(70.0)}; invoke(t137953, NM(241), SITE(93741), t137954, uint32_t(1)); }); })) - ((std::sin(t_63189) * 66.0) * m3_63168)))}; invoke(t137949, NM(166), SITE(93742), t137950, uint32_t(2)); }); });
(void)({ const Value t137955 = c2_63162; ({ const Value t137956[] = {add(({ const Value t137957 = P14_63170; ({ const Value t137958[] = {Value((-330.0))}; invoke(t137957, NM(83), SITE(93743), t137958, uint32_t(1)); }); }), Value(((std::cos(t_63189) * 66.0) * m3_63168))), add(({ const Value t137959 = P14_63170; ({ const Value t137960[] = {Value(70.0)}; invoke(t137959, NM(241), SITE(93744), t137960, uint32_t(1)); }); }), Value(((std::sin(t_63189) * 66.0) * m3_63168)))}; invoke(t137955, NM(165), SITE(93745), t137956, uint32_t(2)); }); });
}
} }
(void)({ const Value t137961 = c2_63162; invoke(t137961, NM(31), SITE(93746), nullptr, uint32_t(0)); });
(void)({ const double t137962 = 0.4; set(c2_63162, NM(45), Value(t137962), SITE(93747)); t137962; });
(void)({ const Value t137963 = c2_63162; invoke(t137963, NM(163), SITE(93748), nullptr, uint32_t(0)); });
(void)({ const Value t137964 = c2_63162; invoke(t137964, NM(38), SITE(93749), nullptr, uint32_t(0)); });
(void)({ const Value t137965 = P14_63170; ({ const Value t137966[] = {listed({listed({listed({Value((-352.0)), Value(0.0)}), listed({Value((-330.0)), Value(70.0)}), listed({Value((-308.0)), Value(0.0)})})})}; invoke(t137965, NM(246), SITE(93750), t137966, uint32_t(1)); }); });
if (less(n3_63171, Value(0.4), 1)) {
for (Walk t137967(listed({listed({Value((-120.0)), Value(0.21)}), listed({Value(210.0), Value((-0.16))})})); t137967.next();) { const Value t137968 = listOf(t137967.now()); Value a2_63190 = element(t137968, 0.0); Value sp_63191 = element(t137968, 1.0);
{
double t_63192 = (std::sin((num(time_63166) * num(sp_63191))) * 0.5); double L1_63193 = (900.0 * m3_63168); Value x_63194 = ({ const Value t137969 = P14_63170; ({ const Value t137970[] = {a2_63190}; invoke(t137969, NM(83), SITE(93751), t137970, uint32_t(1)); }); }); Value y02_63195 = ({ const Value t137971 = P14_63170; ({ const Value t137972[] = {Value(60.0)}; invoke(t137971, NM(241), SITE(93752), t137972, uint32_t(1)); }); }); Value g_63196 = ({ const Value t137973 = c2_63162; ({ const Value t137974[] = {x_63194, y02_63195, add(x_63194, Value((std::sin(t_63192) * L1_63193))), Value((num(y02_63195) - (std::cos(t_63192) * L1_63193)))}; invoke(t137973, NM(265), SITE(93753), t137974, uint32_t(4)); }); });
(void)({ const Value t137975 = g_63196; ({ const Value t137976[] = {Value(0.0), ({ const Value t137977[] = {listed({Value(220.0), Value(230.0), Value(255.0)}), Value((0.34 * num(n3_63171)))}; call(css12_63163, undefined, t137977, uint32_t(2)); })}; invoke(t137975, NM(43), SITE(93754), t137976, uint32_t(2)); }); });
(void)({ const Value t137978 = g_63196; ({ const Value t137979[] = {Value(1.0), ({ const Value t137980[] = {listed({Value(220.0), Value(230.0), Value(255.0)}), Value(0.0)}; call(css12_63163, undefined, t137980, uint32_t(2)); })}; invoke(t137978, NM(43), SITE(93755), t137979, uint32_t(2)); }); });
(void)({ const Value t137981 = g_63196; set(c2_63162, NM(25), t137981, SITE(93756)); t137981; });
(void)({ const Value t137982 = c2_63162; invoke(t137982, NM(159), SITE(93757), nullptr, uint32_t(0)); });
(void)({ const Value t137983 = c2_63162; ({ const Value t137984[] = {x_63194, y02_63195}; invoke(t137983, NM(166), SITE(93758), t137984, uint32_t(2)); }); });
(void)({ const Value t137985 = c2_63162; ({ const Value t137986[] = {add(x_63194, Value((std::sin((t_63192 - 0.03)) * L1_63193))), Value((num(y02_63195) - (std::cos((t_63192 - 0.03)) * L1_63193)))}; invoke(t137985, NM(165), SITE(93759), t137986, uint32_t(2)); }); });
(void)({ const Value t137987 = c2_63162; ({ const Value t137988[] = {add(x_63194, Value((std::sin((t_63192 + 0.03)) * L1_63193))), Value((num(y02_63195) - (std::cos((t_63192 + 0.03)) * L1_63193)))}; invoke(t137987, NM(165), SITE(93760), t137988, uint32_t(2)); }); });
(void)({ const Value t137989 = c2_63162; invoke(t137989, NM(161), SITE(93761), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// nosedown 63528
Value w10224(const Call& c) { Globals& G = *now_; (void)c;     Value K_63641 = c[0]; Value q2_63642 = c[1]; Value T4_63643 = c[2]; 
Value cols_63644 = listed({listed({Value(176.0), Value(70.0), Value(56.0)}), listed({Value(78.0), Value(128.0), Value(142.0)}), listed({Value(206.0), Value(164.0), Value(76.0)}), listed({Value(116.0), Value(136.0), Value(88.0)}), listed({Value(170.0), Value(104.0), Value(130.0)}), listed({Value(196.0), Value(188.0), Value(172.0)}), listed({Value(86.0), Value(88.0), Value(120.0)})});
{ double j_63645 = 0.0;
for (; (j_63645 < 7.0); (j_63645 = (j_63645 + 1.0))) {
{
const Value t139496 = listOf(({ const Value t139493 = T4_63643; ({ const Value t139494[] = {({ Value t139495 = get(q2_63642, NM(77), SITE(94787)); add(t139495, Value(((j_63645 - 3.0) * 3.1))); })}; invoke(t139493, NM(53), SITE(94788), t139494, uint32_t(1)); }); })); Value x_63646 = element(t139496, 0.0); Value y_63647 = element(t139496, 1.0); Value P14_63648 = ({ const Value t139497[] = {K_63641, x_63646, y_63647, get(T4_63643, NM(235), SITE(94789)), get(T4_63643, NM(239), SITE(94790))}; call(G.pen4_1889, undefined, t139497, uint32_t(5)); });
(void)({ const Value t139498 = T4_63643; ({ const Value t139499[] = {x_63646, y_63647, Value(0.9)}; invoke(t139498, NM(315), SITE(94791), t139499, uint32_t(3)); }); });
Value l_63649 = ({ const Value t139500 = listed({listed({Value((-0.15)), Value(0.0)}), listed({Value((-0.55)), Value(0.8)}), listed({Value((-0.62)), Value(1.7)}), listed({Value((-1.0)), Value(2.05)}), listed({Value((-1.02)), Value(3.0)}), listed({Value((-0.6)), Value(3.4)}), listed({Value((-0.45)), Value(4.5)}), listed({Value((-0.1)), Value(4.6)}), listed({Value(0.5), Value(4.4)}), listed({Value(0.6), Value(0.0)})}); ({ const Value t139501[] = {Value(function(w10225, "", 1, {}, 2))}; invoke(t139500, NM(16), SITE(94792), t139501, uint32_t(1)); }); });
(void)({ const Value t139502 = P14_63648; ({ const Value t139503[] = {l_63649, ({ const Value t139504 = T4_63643; ({ const Value t139505[] = {element(cols_63644, Jmod(num(({ double t139506 = j_63645; add(Value(t139506), get(q2_63642, NM(110), SITE(94793))); })), 7.0))}; invoke(t139504, NM(161), SITE(94794), t139505, uint32_t(1)); }); })}; invoke(t139502, NM(245), SITE(94795), t139503, uint32_t(2)); }); });
(void)({ const Value t139507 = P14_63648; ({ const Value t139508[] = {({ const Value t139509 = listed({listed({Value((-0.55)), Value(1.85)}), listed({Value((-0.86)), Value(2.15)}), listed({Value((-0.88)), Value(2.9)}), listed({Value((-0.5)), Value(3.2)})}); ({ const Value t139510[] = {Value(function(w10226, "", 1, {}, 2))}; invoke(t139509, NM(16), SITE(94796), t139510, uint32_t(1)); }); }), ({ const Value t139511 = T4_63643; ({ const Value t139512[] = {listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t139511, NM(161), SITE(94797), t139512, uint32_t(1)); }); })}; invoke(t139507, NM(245), SITE(94798), t139508, uint32_t(2)); }); });
for (Walk t139513(listed({Value(1.0), Value(3.7)})); t139513.next();) { Value b_63654 = t139513.now();
{
(void)({ const Value t139514 = P14_63648; ({ const Value t139515[] = {Value((0.55 + (num(b_63654) * 0.2))), b_63654, Value(0.36), ({ const Value t139516 = T4_63643; ({ const Value t139517[] = {listed({Value(32.0), Value(32.0), Value(34.0)})}; invoke(t139516, NM(161), SITE(94799), t139517, uint32_t(1)); }); }), Value(true)}; invoke(t139514, NM(231), SITE(94800), t139515, uint32_t(5)); }); });
(void)({ const Value t139518 = P14_63648; ({ const Value t139519[] = {Value((0.55 + (num(b_63654) * 0.2))), b_63654, Value(0.17), ({ const Value t139520 = T4_63643; ({ const Value t139521[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t139520, NM(161), SITE(94801), t139521, uint32_t(1)); }); })}; invoke(t139518, NM(231), SITE(94802), t139519, uint32_t(4)); }); });
}
}
if (truthy(double(i32(j_63645) & i32(1.0)))) {
(void)({ const Value t139522 = P14_63648; ({ const Value t139523[] = {listed({listed({listed({Value((-0.2)), Value(1.2)}), listed({Value(0.6), Value(1.9)}), listed({Value(0.5), Value(3.0)})}), listed({listed({Value(0.2), Value(2.2)}), listed({Value(0.9), Value(3.6)})})}), ({ const Value t139524 = T4_63643; ({ const Value t139525[] = {listed({Value(232.0), Value(214.0), Value(120.0)})}; invoke(t139524, NM(161), SITE(94803), t139525, uint32_t(1)); }); }), Value(1.5)}; invoke(t139522, NM(246), SITE(94804), t139523, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// reservoir 63824
Value w10245(const Call& c) { Globals& G = *now_; (void)c;     Value sd_63739 = c[0]; Value X_63740 = c[1]; 
return Value(({ double t139776 = (520.0 + (300.0 * num(({ const Value t139774[] = {sd_63739, Value(1426.0), Value((num(X_63740) / 2600.0))}; call(G.noise_225, undefined, t139774, uint32_t(3)); })))); (t139776 + (60.0 * num(({ const Value t139775[] = {sd_63739, Value(1427.0), Value((num(X_63740) / 500.0))}; call(G.noise_225, undefined, t139775, uint32_t(3)); })))); }));
}
// share 63883
Value w10262(const Call& c) { (void)c;     Value K_63832 = c[0]; Value k_63833 = c[1]; 
return Value(function(w10263, "", 1, {K_63832, k_63833}, 2));
}
// feather 63935
Value w10275(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63891 = c[0]; 
Value l_63892 = listed({listed({Value((-0.3)), Value(0.0)})});
{ double e_63893 = 0.0;
for (; (e_63893 <= 14.0); (e_63893 = (e_63893 + 1.0))) {
{
double u_63894 = (e_63893 / 14.0);
(void)({ const Value t139912 = l_63892; ({ const Value t139913[] = {listed({Value(((u_63894 - 0.5) * 1.1)), Value(({ double t139915 = ((0.55 + (0.45 * std::sin((M_PI * u_63894)))) * (truthy(double(i32(e_63893) & i32(1.0))) ? 1.0 : 0.8)); (t139915 * (0.85 + (0.25 * num(({ const Value t139914[] = {s2_63891, Value(e_63893)}; call(G.hash_224, undefined, t139914, uint32_t(2)); }))))); }))})}; invoke(t139912, NM(2), SITE(94997), t139913, uint32_t(1)); }); });
}
} }
(void)({ const Value t139916 = l_63892; ({ const Value t139917[] = {listed({Value(0.3), Value(0.0)})}; invoke(t139916, NM(2), SITE(94998), t139917, uint32_t(1)); }); });
return l_63892;
}
// greatsOf 64505
Value w10306(const Call& c) { Globals& G = *now_; (void)c;     Value world_64002 = c[0]; Value t_64003 = c[1]; 
return (truthy(get(t_64003, NM(94), SITE(95122))) ? Value(array()) : ({ const Value t140119[] = {made(SHAPE(1634), {world_64002}), t_64003}; call(G.greats_1980, undefined, t140119, uint32_t(2)); }));
}
// species 65574
Value w10362(const Call& c) { (void)c;     Value r_64140 = c[0]; Value d_64141 = c[1]; Value H6_64142 = c[2]; 
return (less(H6_64142, Value(1990.0), 0) ? listed({TX(1829), Value(0.5), Value(1.4)}) : (less(r_64140, Value(0.34), 0) ? listed({TX(7743), Value(11.0), Value(24.0)}) : (less(r_64140, Value(0.62), 0) ? listed({TX(7717), Value(3.0), Value(6.4)}) : (less(r_64140, Value(0.8), 0) ? listed({TX(109), Value(2.4), Value(5.4)}) : (less(r_64140, Value(0.92), 0) ? listed({TX(1829), Value(0.4), Value(1.0)}) : listed({TX(110), Value(0.5), Value(1.6)}))))));
}
// function 66772
Value w10478(const Call& c) { Globals& G = *now_; (void)c;   const Value K_64871 = c.fn->held_()[0]; const Value T4_64873 = c.fn->held_()[1]; const Value i_64872 = c.fn->held_()[2];   
Value P14_64874 = ({ const Value t142277[] = {K_64871, T4_64873}; call(G.kit3_2039, undefined, t142277, uint32_t(2)); }); Value q2_64875 = listed({Value(212.0), Value(202.0), Value(182.0)});
(void)({ const Value t142278 = P14_64874; ({ const Value t142279[] = {listed({listed({Value((-3.4)), Value((-2.0))}), listed({Value((-2.6)), Value(21.0)}), listed({Value(2.6), Value(21.0)}), listed({Value(3.4), Value((-2.0))})}), q2_64875}; invoke(t142278, NM(245), SITE(96424), t142279, uint32_t(2)); }); });
(void)({ const Value t142280 = P14_64874; ({ const Value t142281[] = {listed({listed({Value(0.8), Value(21.0)}), listed({Value(2.6), Value(21.0)}), listed({Value(3.4), Value((-2.0))}), listed({Value(1.0), Value((-2.0))})}), Value(0.15)}; invoke(t142280, NM(250), SITE(96425), t142281, uint32_t(2)); }); });
(void)({ const Value t142282 = P14_64874; ({ const Value t142283[] = {listed({listed({Value((-4.0)), Value(21.0)}), listed({Value((-5.8)), Value(27.0)}), listed({Value(5.8), Value(27.0)}), listed({Value(4.0), Value(21.0)})}), ({ const Value t142284 = K_64871; ({ const Value t142285[] = {({ const Value t142286 = K_64871; ({ const Value t142287[] = {({ const Value t142288 = get(K_64871, NM(171), SITE(96426)); ({ const Value t142289[] = {listed({Value(88.0), Value(120.0), Value(128.0)})}; invoke(t142288, NM(267), SITE(96427), t142289, uint32_t(1)); }); }), listed({Value(190.0), Value(220.0), Value(190.0)}), Value((0.5 * num(({ const Value t142290 = get(K_64871, NM(171), SITE(96428)); ({ const Value t142291[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t142290, NM(101), SITE(96429), t142291, uint32_t(4)); }); }))))}; invoke(t142286, NM(234), SITE(96430), t142287, uint32_t(3)); }); })}; invoke(t142284, NM(233), SITE(96431), t142285, uint32_t(1)); }); })}; invoke(t142282, NM(245), SITE(96432), t142283, uint32_t(2)); }); });
(void)({ const Value t142292 = P14_64874; ({ const Value t142293[] = {({ const Value t142294 = listed({Value((-3.0)), Value(0.0), Value(3.0)}); ({ const Value t142295[] = {Value(function(w10479, "", 1, {}, 2))}; invoke(t142294, NM(16), SITE(96433), t142295, uint32_t(1)); }); }), q2_64875, Value(1.2)}; invoke(t142292, NM(246), SITE(96434), t142293, uint32_t(3)); }); });
(void)({ const Value t142296 = P14_64874; ({ const Value t142297[] = {Value((-6.2)), Value(27.0), Value(12.4), Value(1.0), q2_64875}; invoke(t142296, NM(82), SITE(96435), t142297, uint32_t(5)); }); });
(void)({ const Value t142298 = P14_64874; ({ const Value t142299[] = {listed({listed({listed({Value(0.0), Value(28.0)}), listed({Value(0.0), Value(35.0)})}), listed({listed({Value(3.0), Value(28.0)}), listed({Value(3.0), Value(31.0)})})}), get(P14_64874, NM(239), SITE(96436)), Value(1.0)}; invoke(t142298, NM(246), SITE(96437), t142299, uint32_t(3)); }); });
(void)({ const Value t142300 = P14_64874; ({ const Value t142301[] = {Value(0.0), Value(35.0), Value(2.4), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t142300, NM(257), SITE(96438), t142301, uint32_t(4)); }); });
{
double u_64878 = (Jmod(num(get(K_64871, NM(123), SITE(96439))), 5.0) / 5.0); double v_64879 = Jpow(Jmax(0.0, std::cos((u_64878 * G.TAU7_390))), 10.0);
(void)({ const Value t142302 = P14_64874; ({ const Value t142303[] = {Value((-3.0)), Value(29.4), Value(((8.0 * v_64879) + 1.0)), ((u_64878 < 0.5) ? listed({Value(240.0), Value(246.0), Value(240.0)}) : listed({Value(120.0), Value(240.0), Value(150.0)})), Value((0.8 * v_64879))}; invoke(t142302, NM(259), SITE(96440), t142303, uint32_t(5)); }); });
}
(void)({ const Value t142304 = P14_64874; ({ const Value t142305[] = {Value((-32.0)), Value((-1.0)), Value(26.0), Value(5.0), Value(1.0), q2_64875, listed({Value(150.0), Value(140.0), Value(124.0)}), Value(0.0)}; invoke(t142304, NM(151), SITE(96441), t142305, uint32_t(8)); }); });
(void)({ const Value t142306 = P14_64874; ({ const Value t142307[] = {Value((-30.0)), Value(1.0), Value(7.0), Value(1.0), Value(3.5), Value(0.0), Value(2.0), Value(1.8), get(i_64872, NM(106), SITE(96442))}; invoke(t142306, NM(254), SITE(96443), t142307, uint32_t(9)); }); });
(void)({ const Value t142308 = P14_64874; ({ const Value t142309[] = {listed({listed({listed({Value(14.0), Value(0.0)}), listed({Value(14.0), Value(8.0)})})}), get(P14_64874, NM(239), SITE(96444)), Value(1.2)}; invoke(t142308, NM(246), SITE(96445), t142309, uint32_t(3)); }); });
double s2_64876 = (0.3 * std::sin((num(get(K_64871, NM(123), SITE(96446))) * 1.4)));
(void)({ const Value t142310 = P14_64874; ({ const Value t142311[] = {listed({listed({Value(14.0), Value(8.0)}), listed({Value(14.0), Value(6.6)}), listed({Value(19.0), Value((6.7 + s2_64876))}), listed({Value(19.0), Value((7.4 + s2_64876))})}), listed({Value(220.0), Value(110.0), Value(50.0)})}; invoke(t142310, NM(245), SITE(96447), t142311, uint32_t(2)); }); });
(void)({ const Value t142312[] = {P14_64874, Value(32.0), Value((-0.4)), Value(1.1)}; call(G.fighter_2054, undefined, t142312, uint32_t(4)); });
return undefined;
}
// digsite 66962
Value w10498(const Call& c) { Globals& G = *now_; (void)c;     Value K_64994 = c[0]; Value i_64995 = c[1]; Value T4_64996 = c[2]; 
Value P14_64997 = ({ const Value t142625[] = {K_64994, T4_64996, made(SHAPE(183), {Value((less(({ const Value t142626 = T4_64996; ({ const Value t142627[] = {Value(1.0)}; invoke(t142626, NM(126), SITE(96607), t142627, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2039, undefined, t142625, uint32_t(3)); });
(void)({ const Value t142628 = P14_64997; ({ const Value t142629[] = {listed({listed({Value((-22.0)), Value((-2.0))}), listed({Value((-14.0)), Value(3.0)}), listed({Value((-4.0)), Value(5.0)}), listed({Value(10.0), Value(3.6)}), listed({Value(22.0), Value((-2.0))})}), ({ const Value t142630 = K_64994; ({ const Value t142631[] = {listed({Value(196.0), Value(168.0), Value(150.0)}), Value(0.6)}; invoke(t142630, NM(281), SITE(96608), t142631, uint32_t(2)); }); })}; invoke(t142628, NM(245), SITE(96609), t142629, uint32_t(2)); }); });
(void)({ const Value t142632 = P14_64997; ({ const Value t142633[] = {listed({listed({Value((-10.0)), Value((-1.0))}), listed({Value((-8.0)), Value(2.4)}), listed({Value(6.0), Value(2.4)}), listed({Value(9.0), Value((-1.0))})}), listed({Value(166.0), Value(132.0), Value(116.0)}), Value(false)}; invoke(t142632, NM(245), SITE(96610), t142633, uint32_t(3)); }); });
(void)({ const Value t142634 = P14_64997; ({ const Value t142635[] = {listed({listed({listed({Value((-9.4)), Value(0.0)}), listed({Value(8.4), Value(0.0)})}), listed({listed({Value((-8.6)), Value(1.4)}), listed({Value(7.0), Value(1.4)})}), listed({listed({Value((-5.0)), Value((-1.0))}), listed({Value((-4.0)), Value(2.4)})}), listed({listed({Value(0.0), Value((-1.0))}), listed({Value(0.0), Value(2.4)})}), listed({listed({Value(5.0), Value((-1.0))}), listed({Value(4.0), Value(2.4)})})}), listed({Value(236.0), Value(226.0), Value(200.0)}), Value(0.8)}; invoke(t142634, NM(246), SITE(96611), t142635, uint32_t(3)); }); });
(void)({ const Value t142636 = P14_64997; ({ const Value t142637[] = {listed({listed({listed({Value((-3.4)), Value(0.7)}), listed({Value(2.8), Value(0.9)})})}), listed({Value(232.0), Value(220.0), Value(196.0)}), Value(Jmax(2.0, (0.5 * num(get(P14_64997, NM(235), SITE(96612))))))}; invoke(t142636, NM(246), SITE(96613), t142637, uint32_t(3)); }); });
for (Walk t142638(listed({listed({Value((-3.5)), Value(0.6)}), listed({Value((-3.4)), Value(1.0)}), listed({Value(2.9), Value(0.7)}), listed({Value(2.9), Value(1.1)})})); t142638.next();) { const Value t142639 = listOf(t142638.now()); Value a2_64998 = element(t142639, 0.0); Value b_64999 = element(t142639, 1.0);
(void)({ const Value t142640 = P14_64997; ({ const Value t142641[] = {a2_64998, b_64999, Value(0.34), listed({Value(232.0), Value(220.0), Value(196.0)}), Value(false)}; invoke(t142640, NM(231), SITE(96614), t142641, uint32_t(5)); }); });
}
(void)({ const Value t142642 = P14_64997; ({ const Value t142643[] = {listed({listed({listed({Value((-11.0)), Value((-1.0))}), listed({Value((-11.0)), Value(5.4)})}), listed({listed({Value(10.0), Value((-1.0))}), listed({Value(10.0), Value(5.4)})})}), get(P14_64997, NM(239), SITE(96615)), Value(1.2)}; invoke(t142642, NM(246), SITE(96616), t142643, uint32_t(3)); }); });
(void)({ const Value t142644 = P14_64997; ({ const Value t142645[] = {listed({listed({Value((-12.4)), Value(5.2)}), listed({Value((-1.0)), Value(7.0)}), listed({Value(11.6), Value(5.2)}), listed({Value((-1.0)), Value(6.2)})}), listed({Value(226.0), Value(218.0), Value(196.0)})}; invoke(t142644, NM(245), SITE(96617), t142645, uint32_t(2)); }); });
(void)({ const Value t142646 = P14_64997; ({ const Value t142647[] = {listed({listed({Value(14.0), Value(0.0)}), listed({Value(15.8), Value(2.4)}), listed({Value(18.0), Value(0.0)})}), listed({Value(92.0), Value(130.0), Value(140.0)})}; invoke(t142646, NM(245), SITE(96618), t142647, uint32_t(2)); }); });
(void)({ const Value t142648[] = {K_64994, i_64995, Value((num(get(i_64995, NM(108), SITE(96619))) - 1.0)), listed({listed({Value((-22.0)), TX(1284), TX(7508)}), listed({Value(21.0), TX(2056), element(G.PAINT_2049, 5.0), Value((-1.0))})})}; call(G.cars2_2046, undefined, t142648, uint32_t(4)); });
(void)({ const Value t142649[] = {K_64994, i_64995, Value((num(get(i_64995, NM(108), SITE(96620))) - 1.0)), listed({listed({Value((-6.0)), made(SHAPE(1291), {TX(625), Value(1.0), Value(2.0), TX(6624)})}), listed({Value(5.0), made(SHAPE(1291), {TX(625), Value((-1.0)), Value(2.0), TX(6624)})}), listed({Value(13.0), made(SHAPE(4), {TX(59), Value((-1.0))})})})}; call(G.people3_2045, undefined, t142649, uint32_t(4)); });
return undefined;
}
// schoolkids 67754
Value w10594(const Call& c) { Globals& G = *now_; (void)c;     Value K_65524 = c[0]; Value q2_65525 = c[1]; Value T4_65526 = c[2]; 
if (less(get(get(K_65524, NM(120), SITE(97451)), NM(103), SITE(97452)), Value(0.4), 1)) {
return undefined;
}
Value P14_65527 = f126(K_65524, T4_65526, undefined);
(void)({ const Value t143911 = P14_65527; ({ const Value t143912[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})})}), get(P14_65527, NM(239), SITE(97453)), Value(1.1)}; invoke(t143911, NM(246), SITE(97454), t143912, uint32_t(3)); }); });
(void)({ const Value t143913 = P14_65527; ({ const Value t143914[] = {listed({listed({Value((-0.42)), Value(1.7)}), listed({Value((-0.42)), Value(2.2)}), listed({Value(0.0), Value(2.62)}), listed({Value(0.42), Value(2.2)}), listed({Value(0.42), Value(1.7)})}), listed({Value(226.0), Value(190.0), Value(50.0)})}; invoke(t143913, NM(245), SITE(97455), t143914, uint32_t(2)); }); });
for (Walk t143915(listed({Value((-0.15)), Value(0.14)})); t143915.next();) { Value a2_65528 = t143915.now();
{
(void)({ const Value t143916 = P14_65527; ({ const Value t143917[] = {a2_65528, Value(2.16), Value(0.06), listed({Value(40.0), Value(38.0), Value(36.0)}), Value(false)}; invoke(t143916, NM(231), SITE(97456), t143917, uint32_t(5)); }); });
(void)({ const Value t143918 = P14_65527; ({ const Value t143919[] = {listed({listed({listed({a2_65528, Value(2.1)}), listed({a2_65528, Value(1.96)}), listed({Value((num(a2_65528) - 0.07)), Value(1.8)})}), listed({listed({a2_65528, Value(1.96)}), listed({add(a2_65528, Value(0.07)), Value(1.8)})})}), listed({Value(40.0), Value(38.0), Value(36.0)}), Value(1.0)}; invoke(t143918, NM(246), SITE(97457), t143919, uint32_t(3)); }); });
}
}
{ double e_65529 = 0.0;
for (; (e_65529 < 5.0); (e_65529 = (e_65529 + 1.0))) {
(void)({ const Value t143921 = K_65524; ({ const Value t143922[] = {({ Value t143923 = add(get(q2_65525, NM(77), SITE(97458)), Value(1.2)); add(t143923, Value((e_65529 * 0.8))); }), get(q2_65525, NM(108), SITE(97459)), ({ const Value t143924[] = {K_65524, ({ Value t143925 = get(q2_65525, NM(110), SITE(97460)); add(t143925, Value(e_65529)); }), made(SHAPE(1682), {Value((truthy(Jmod(e_65529, 2.0)) ? 1.0 : (-1.0))), TX(72), ({ Value t143926 = listed({TX(7821), TX(961), TX(989)}); element(t143926, Jmod(e_65529, 3.0)); })})}; call(G.kids_401, undefined, t143924, uint32_t(3)); })}; invoke(t143921, NM(125), SITE(97461), t143922, uint32_t(3)); }); });
} }
(void)({ const Value t143927[] = {K_65524, q2_65525, Value((-1.4)), made(SHAPE(187), {Value(1.0), TX(623)})}; call(G.one4_2065, undefined, t143927, uint32_t(4)); });
return undefined;
}
// function 70434
Value w10885(const Call& c) { (void)c;   const Value c2_66966 = c.fn->held_()[0];  const Value t146994 = listOf(c[0]); Value x_66975 = element(t146994, 0.0); Value y_66976 = element(t146994, 1.0); Value j_66977 = c[1]; 
return ({ const Value t146995 = c2_66966; const Value t146996 = element(t146995, (truthy(j_66977) ? TX(102) : TX(103))); ({ const Value t146997[] = {x_66975, y_66976}; call(t146996, t146995, t146997, uint32_t(2)); }); });
}
// angler 70727
Value w10925(const Call& c) { Globals& G = *now_; (void)c;     Value K_67183 = c[0]; Value q2_67184 = c[1]; Value T4_67185 = c[2]; 
Value P14_67186 = ({ const Value t147767[] = {K_67183, q2_67184, T4_67185}; call(G.straight2_2158, undefined, t147767, uint32_t(3)); });
(void)({ const Value t147768[] = {K_67183, q2_67184, made(SHAPE(1738), {TX(1284), Value((num(get(q2_67184, NM(77), SITE(99688))) - 5.0)), Value(5.4), TX(7777)})}; call(G.van_2172, undefined, t147768, uint32_t(3)); });
{ double j_67187 = 0.0;
for (; (j_67187 < 2.0); (j_67187 = (j_67187 + 1.0))) {
{
(void)({ const Value t147770 = K_67183; ({ const Value t147771[] = {({ Value t147772 = get(q2_67184, NM(77), SITE(99689)); add(t147772, Value((j_67187 * 2.4))); }), get(q2_67184, NM(108), SITE(99690)), ({ Obj* t147773 = object(3); copyInto(t147773, ({ const Value t147774 = K_67183; ({ const Value t147775[] = {({ Value t147776 = get(q2_67184, NM(110), SITE(99691)); add(t147776, Value(j_67187)); })}; invoke(t147774, NM(353), SITE(99692), t147775, uint32_t(1)); }); })); t147773->put(NM(143), Value(1.0)); t147773->put(NM(113), TX(657)); Value{t147773}; })}; invoke(t147770, NM(125), SITE(99693), t147771, uint32_t(3)); }); });
(void)({ const Value t147777 = P14_67186; ({ const Value t147778[] = {listed({listed({listed({Value(((j_67187 * 2.4) + 0.34)), Value(0.8)}), listed({Value(((j_67187 * 2.4) + 0.5)), Value((2.6 + (0.2 * j_67187)))}), listed({Value(((j_67187 * 2.4) + 0.72)), Value((4.1 + (0.2 * j_67187)))})})}), get(T4_67185, NM(239), SITE(99694)), Value(1.0)}; invoke(t147777, NM(246), SITE(99695), t147778, uint32_t(3)); }); });
}
} }
(void)({ const Value t147779 = P14_67186; ({ const Value t147780[] = {Value((-1.4)), Value(0.0), Value(0.7), Value(0.4), ({ const Value t147781 = T4_67185; ({ const Value t147782[] = {listed({Value(70.0), Value(120.0), Value(160.0)})}; invoke(t147781, NM(161), SITE(99696), t147782, uint32_t(1)); }); })}; invoke(t147779, NM(82), SITE(99697), t147780, uint32_t(5)); }); });
return undefined;
}
// function 71008
Value w10959(const Call& c) { (void)c;   const Value T4_67370 = c.fn->held_()[0]; const Value K_67368 = c.fn->held_()[1]; const Value i_67369 = c.fn->held_()[2];   
return f10957(listed({listed({TX(7951), Value((-20.0)), Value(1.0)}), listed({TX(7951), Value((-15.0)), Value(1.0)}), listed({TX(1041), Value(20.0), Value((-1.0))}), listed({TX(1097), Value(32.0), Value((-1.0))})}), T4_67370, K_67368, i_67369);
}
// q2 71594
Value f11017(double a2_67757, double h4_67758, double x_67751, double d_67753, double k_67755, double b_67752) { 
return listed({Value((x_67751 + ((a2_67757 * d_67753) * k_67755))), Value((b_67752 + (h4_67758 * k_67755)))});
}
// function 72725
Value w11126(const Call& c) { (void)c;   const Value K_68101 = c.fn->held_()[0]; const Value i_68102 = c.fn->held_()[1]; const Value z_68105 = c.fn->held_()[2]; const Value P14_68107 = c.fn->held_()[3]; const Value mat5_68106 = c.fn->held_()[4];   
{ Box* e_68113 = box(Value(0.0));
for (bool t150579 = false;; t150579 = true) { if (t150579) { e_68113 = box(e_68113->v); (e_68113->v = Value((num(e_68113->v) + 1.0)));
 } if (!less(e_68113->v, Value(4.0), 0)) break;
(void)({ const Value t150580 = K_68101; ({ const Value t150581[] = {made(SHAPE(1584), {Value(({ double t150582 = (num(get(i_68102, NM(77), SITE(101541))) - 17.0); (t150582 + (num(e_68113->v) * 11.0)); })), Value(({ double t150583 = (num(z_68105) - 1.2); (t150583 - (0.5 * double(i32(num(e_68113->v)) & i32(1.0)))); })), Value(double(i32(num(({ Value t150584 = get(i_68102, NM(106), SITE(101542)); add(t150584, Value((num(e_68113->v) * 13.0))); }))) & i32(4095.0))), Value(function(w11127, "r", 1, {i_68102, Value(reinterpret_cast<uint64_t>(e_68113), 0)}, 2))}), (equal(e_68113->v, Value(2.0)) ? TX(1235) : TX(696)), made(SHAPE(1253), {Value(5.0), Value(9.0)})}; invoke(t150580, NM(1446), SITE(101543), t150581, uint32_t(3)); }); });
} }
{ double e_68115 = 0.0;
for (; (e_68115 < 13.0); (e_68115 = (e_68115 + 1.0))) {
{
bool w_68116 = (Jmod(e_68115, 4.0) == 0.0); double u_68117 = ({ double t150586 = (num(get(K_68101, NM(123), SITE(101544))) * 0.12); (t150586 + (e_68115 * 1.7)); });
(void)({ const Value t150587 = K_68101; ({ const Value t150588[] = {Value((({ double t150589 = (num(get(i_68102, NM(77), SITE(101545))) - 22.0); (t150589 + (e_68115 * 3.6)); }) + (w_68116 ? (1.5 * std::sin(u_68117)) : 0.0))), Value(({ double t150590 = (num(z_68105) - 2.4); (t150590 - (0.4 * Jmod(e_68115, 3.0))); })), ({ Obj* t150591 = object(7); copyInto(t150591, ({ const Value t150592 = K_68101; ({ const Value t150593[] = {Value(double(i32(num(({ Value t150594 = get(i_68102, NM(106), SITE(101546)); add(t150594, Value(e_68115)); }))) & i32(1023.0)))}; invoke(t150592, NM(353), SITE(101547), t150593, uint32_t(1)); }); })); t150591->put(NM(114), Value(((std::cos(u_68117) > 0.0) ? 1.0 : (-1.0)))); t150591->put(NM(111), (w_68116 ? Value(((1.5 * std::sin(u_68117)) / 0.23)) : ({ 0.0; undefined; }))); t150591->put(NM(57), ((Jmod(e_68115, 3.0) == 1.0) ? TX(934) : ({ 0.0; undefined; }))); t150591->put(NM(143), Value((truthy(Jmod(e_68115, 3.0)) ? 2.0 : 0.0))); t150591->put(NM(144), ({ Value t150595 = listed({TX(1977), TX(415), TX(8033)}); element(t150595, Jmod(e_68115, 3.0)); })); t150591->put(NM(113), ((Jmod(e_68115, 5.0) == 2.0) ? TX(59) : TX(61))); Value{t150591}; })}; invoke(t150587, NM(125), SITE(101548), t150588, uint32_t(3)); }); });
}
} }
(void)({ const Value t150596 = P14_68107; ({ const Value t150597[] = {listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.2)), Value(0.4)}), listed({Value((-2.4)), Value(0.4)}), listed({Value((-2.6)), Value(0.0)})}), ({ const Value t150598[] = {listed({Value(128.0), Value(138.0), Value(142.0)})}; call(mat5_68106, undefined, t150598, uint32_t(1)); })}; invoke(t150596, NM(245), SITE(101549), t150597, uint32_t(2)); }); });
(void)({ const Value t150599 = P14_68107; ({ const Value t150600[] = {listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.4), Value(0.8)}), listed({Value(11.0), Value(0.9)}), listed({Value(11.6), Value(0.0)})}), ({ const Value t150601[] = {listed({Value(126.0), Value(145.0), Value(92.0)})}; call(mat5_68106, undefined, t150601, uint32_t(1)); })}; invoke(t150599, NM(245), SITE(101550), t150600, uint32_t(2)); }); });
return undefined;
}
// set6 72904
Value w11153(const Call& c) { (void)c;     Value n3_68222 = c[0]; Value f3_68223 = c[1]; 
return ({ const Value t150831 = global(NM(154), SITE(101708)); ({ const Value t150832[] = {made(SHAPE(11), {n3_68222}), Value(function(w11154, "", 2, {f3_68223}, 2))}; invoke(t150831, NM(100), SITE(101709), t150832, uint32_t(2)); }); });
}
// reed 73074
Value w11181(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t151051[] = {Value(5.0), G.reed2_2262}; call(G.set6_2246, undefined, t151051, uint32_t(2)); });
}
// liondance 75018
Value w11287(const Call& c) { Globals& G = *now_; (void)c;     Value K_69361 = c[0]; Value q2_69362 = c[1]; Value T4_69363 = c[2]; 
Value P14_69364 = ({ const Value t153975[] = {K_69361, get(T4_69363, NM(7), SITE(103773)), get(T4_69363, NM(8), SITE(103774)), get(T4_69363, NM(235), SITE(103775)), get(T4_69363, NM(239), SITE(103776))}; call(G.pen5_2238, undefined, t153975, uint32_t(5)); }); Value f3_69365 = get(T4_69363, NM(161), SITE(103777)); Value t_69366 = get(K_69361, NM(123), SITE(103778)); double hop2_69367 = (std::fabs(std::sin((num(t_69366) * 2.4))) * 0.3); Value red_69368 = ({ const Value t153976[] = {listed({Value(206.0), Value(58.0), Value(46.0)})}; call(f3_69365, undefined, t153976, uint32_t(1)); }); Value gold_69369 = ({ const Value t153977[] = {listed({Value(232.0), Value(182.0), Value(70.0)})}; call(f3_69365, undefined, t153977, uint32_t(1)); });
for (Walk t153978(listed({Value((-1.2)), Value((-0.95)), Value(0.55), Value(0.8)})); t153978.next();) { Value a2_69371 = t153978.now();
(void)({ const Value t153979 = P14_69364; ({ const Value t153980[] = {listed({listed({listed({a2_69371, Value(0.85)}), listed({add(a2_69371, Value((0.12 * std::sin(({ double t153981 = (num(t_69366) * 7.0); (t153981 + (num(a2_69371) * 5.0)); }))))), Value(0.0)})})}), gold_69369, Value(Jmax(2.0, (0.16 * num(get(T4_69363, NM(235), SITE(103779))))))}; invoke(t153979, NM(246), SITE(103780), t153980, uint32_t(3)); }); });
}
(void)({ const Value t153982 = P14_69364; ({ const Value t153983[] = {listed({listed({Value((-1.6)), Value(0.8)}), listed({Value((-1.7)), Value(1.6), Value((-0.6)), Value((1.6 + (hop2_69367 * 0.3)))}), listed({Value(0.4), Value((1.7 + hop2_69367)), Value(0.9), Value((1.5 + hop2_69367))}), listed({Value(0.9), Value((0.8 + hop2_69367))}), listed({Value((-0.4)), Value(0.65), Value((-1.6)), Value(0.8)})}), red_69368}; invoke(t153982, NM(481), SITE(103781), t153983, uint32_t(2)); }); });
(void)({ const Value t153984 = P14_69364; ({ const Value t153985[] = {({ const Value t153986 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t153987[] = {Value(function(w11288, "", 1, {Value(hop2_69367)}, 2))}; invoke(t153986, NM(16), SITE(103782), t153987, uint32_t(1)); }); }), gold_69369, Value(1.4)}; invoke(t153984, NM(246), SITE(103783), t153985, uint32_t(3)); }); });
Value h4_69370 = ({ const Value t153988[] = {K_69361, ({ const Value t153989 = P14_69364; ({ const Value t153990[] = {Value(1.15)}; invoke(t153989, NM(83), SITE(103784), t153990, uint32_t(1)); }); }), ({ const Value t153991 = P14_69364; ({ const Value t153992[] = {Value((1.3 + hop2_69367))}; invoke(t153991, NM(241), SITE(103785), t153992, uint32_t(1)); }); }), get(T4_69363, NM(235), SITE(103786)), get(T4_69363, NM(239), SITE(103787))}; call(G.pen5_2238, undefined, t153988, uint32_t(5)); });
(void)({ const Value t153993 = h4_69370; ({ const Value t153994[] = {Value(0.0), Value(0.15), Value(0.52), red_69368, Value(true)}; invoke(t153993, NM(231), SITE(103788), t153994, uint32_t(5)); }); });
(void)({ const Value t153995 = h4_69370; ({ const Value t153996[] = {Value(0.2), Value(0.3), Value(0.15), ({ const Value t153997[] = {listed({Value(240.0), Value(240.0), Value(230.0)})}; call(f3_69365, undefined, t153997, uint32_t(1)); }), Value(true)}; invoke(t153995, NM(231), SITE(103789), t153996, uint32_t(5)); }); });
(void)({ const Value t153998 = h4_69370; ({ const Value t153999[] = {Value(0.24), Value(0.3), Value(0.06), ({ const Value t154000[] = {listed({Value(20.0), Value(20.0), Value(20.0)})}; call(f3_69365, undefined, t154000, uint32_t(1)); })}; invoke(t153998, NM(231), SITE(103790), t153999, uint32_t(4)); }); });
(void)({ const Value t154001 = h4_69370; ({ const Value t154002[] = {listed({listed({Value(0.1), Value((-0.1))}), listed({Value(0.62), Value(((-0.02) + (0.1 * std::sin((num(t_69366) * 9.0)))))}), listed({Value(0.62), Value((-0.3))}), listed({Value(0.1), Value((-0.32))})}), gold_69369}; invoke(t154001, NM(245), SITE(103791), t154002, uint32_t(2)); }); });
(void)({ const Value t154003 = h4_69370; ({ const Value t154004[] = {listed({listed({listed({Value((-0.1)), Value(0.6)}), listed({Value((-0.2)), Value(1.0)}), listed({Value(0.0), Value(0.66)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.2), Value(0.6)})})}), gold_69369, Value(1.6)}; invoke(t154003, NM(246), SITE(103792), t154004, uint32_t(3)); }); });
(void)({ const Value t154005 = K_69361; ({ const Value t154006[] = {add(get(q2_69362, NM(77), SITE(103793)), Value(3.4)), get(q2_69362, NM(108), SITE(103794)), ({ Obj* t154007 = object(3); copyInto(t154007, ({ const Value t154008 = K_69361; ({ const Value t154009[] = {get(q2_69362, NM(110), SITE(103795))}; invoke(t154008, NM(353), SITE(103796), t154009, uint32_t(1)); }); })); t154007->put(NM(113), TX(625)); t154007->put(NM(114), Value(1.0)); Value{t154007}; })}; invoke(t154005, NM(125), SITE(103797), t154006, uint32_t(3)); }); });
(void)({ const Value t154010 = P14_69364; ({ const Value t154011[] = {Value(3.9), Value(0.3), Value(0.7), Value(0.5), red_69368}; invoke(t154010, NM(82), SITE(103798), t154011, uint32_t(5)); }); });
{ double e_69373 = 0.0;
for (; (e_69373 < 6.0); (e_69373 = (e_69373 + 1.0))) {
(void)({ const Value t154013 = K_69361; ({ const Value t154014[] = {Value(({ double t154015 = (num(get(q2_69362, NM(77), SITE(103799))) - 3.0); (t154015 - (e_69373 * 0.7)); })), add(get(q2_69362, NM(108), SITE(103800)), Value(0.3)), ({ Obj* t154016 = object(4); copyInto(t154016, ({ const Value t154017 = K_69361; ({ const Value t154018[] = {({ Value t154019 = get(q2_69362, NM(110), SITE(103801)); add(t154019, Value(e_69373)); })}; invoke(t154017, NM(353), SITE(103802), t154018, uint32_t(1)); }); })); t154016->put(NM(135), Value(((Jmod(e_69373, 3.0) == 2.0) ? 0.64 : 1.0))); t154016->put(NM(114), Value(1.0)); t154016->put(NM(113), (truthy(double(i32(e_69373) & i32(1.0))) ? TX(959) : TX(61))); Value{t154016}; })}; invoke(t154013, NM(125), SITE(103803), t154014, uint32_t(3)); }); });
} }
return undefined;
}
// function 75022
Value w11288(const Call& c) { (void)c;   const double hop2_69367 = num(c.fn->held_()[0]);  Value e_69372 = c[0]; 
return listed({listed({Value(((-1.3) + (num(e_69372) * 0.55))), Value(0.8)}), listed({Value(((-1.2) + (num(e_69372) * 0.55))), Value((1.55 + ((hop2_69367 * 0.2) * num(e_69372))))})});
}
// louvre 75742
Value w11324(const Call& c) { Globals& G = *now_; (void)c;     Value K_69536 = c[0]; Value P14_69537 = c[1]; Value a2_69538 = c[2]; Value b_69539 = c[3]; Value w_69540 = c[4]; Value h4_69541 = c[5]; Value col_69542 = c[6]; Value k_69543 = c[7]; Value big3_69544 = c[8]; 
(void)({ const Value t154376 = P14_69537; ({ const Value t154377[] = {a2_69538, b_69539, w_69540, h4_69541, (less(k_69543, Value(0.5), 0) ? ({ const Value t154378[] = {K_69536, Value((num(k_69543) * 2.0))}; call(G.pane3_2237, undefined, t154378, uint32_t(2)); }) : col_69542)}; invoke(t154376, NM(82), SITE(104005), t154377, uint32_t(5)); }); });
if (less(k_69543, Value(0.5), 0)) {
{
(void)({ const Value t154379 = P14_69537; ({ const Value t154380[] = {Value((num(a2_69538) - (num(w_69540) * 0.42))), b_69539, Value((num(w_69540) * 0.42)), h4_69541, col_69542}; invoke(t154379, NM(82), SITE(104006), t154380, uint32_t(5)); }); });
(void)({ const Value t154381 = P14_69537; ({ const Value t154382[] = {add(a2_69538, w_69540), b_69539, Value((num(w_69540) * 0.42)), h4_69541, col_69542}; invoke(t154381, NM(82), SITE(104007), t154382, uint32_t(5)); }); });
}
}
if (truthy(big3_69544)) {
{
Value l_69545 = Value(array());
{ double e_69546 = 1.0;
for (; (e_69546 < 6.0); (e_69546 = (e_69546 + 1.0))) {
(void)({ const Value t154384 = l_69545; ({ const Value t154385[] = {listed({listed({add(a2_69538, Value((less(k_69543, Value(0.5), 0) ? ((-num(w_69540)) * 0.42) : 0.0))), add(b_69539, Value(((num(h4_69541) * e_69546) / 6.0)))}), listed({add(a2_69538, (less(k_69543, Value(0.5), 0) ? Value(0.0) : w_69540)), add(b_69539, Value(((num(h4_69541) * e_69546) / 6.0)))})})}; invoke(t154384, NM(2), SITE(104008), t154385, uint32_t(1)); }); });
} }
if (less(k_69543, Value(0.5), 0)) {
{ double e_69547 = 1.0;
for (; (e_69547 < 6.0); (e_69547 = (e_69547 + 1.0))) {
(void)({ const Value t154387 = l_69545; ({ const Value t154388[] = {listed({listed({add(a2_69538, w_69540), add(b_69539, Value(((num(h4_69541) * e_69547) / 6.0)))}), listed({add(a2_69538, Value((num(w_69540) * 1.42))), add(b_69539, Value(((num(h4_69541) * e_69547) / 6.0)))})})}; invoke(t154387, NM(2), SITE(104009), t154388, uint32_t(1)); }); });
} }
} else {
(void)({ const Value t154389 = l_69545; ({ const Value t154390[] = {listed({listed({add(a2_69538, Value((num(w_69540) / 2.0))), b_69539}), listed({add(a2_69538, Value((num(w_69540) / 2.0))), add(b_69539, h4_69541)})})}; invoke(t154389, NM(2), SITE(104010), t154390, uint32_t(1)); }); });
}
(void)({ const Value t154391 = P14_69537; ({ const Value t154392[] = {l_69545, ({ const Value t154393[] = {K_69536, Value(0.26)}; call(G.shade5_2310, undefined, t154393, uint32_t(2)); }), Value(0.6)}; invoke(t154391, NM(246), SITE(104011), t154392, uint32_t(3)); }); });
}
}
return undefined;
}
// band5 77547
Value f11439(Value j_70456, Value raw_70450) { Globals& G = *now_; 
return ({ const Value t156987 = G.LOTS2_2368; ({ const Value t156988[] = {Value(function(w11440, "", 1, {raw_70450, j_70456}, 2))}; invoke(t156987, NM(500), SITE(105546), t156988, uint32_t(1)); }); });
}
// function 77852
Value w11458(const Call& c) { (void)c;     Value __70584 = c[0]; Value e_70585 = c[1]; 
return listed({listed({Value(0.0), Value((44.0 - (num(e_70585) * 2.0)))}), listed({Value((134.0 - (num(e_70585) * 13.0))), Value(15.0)})});
}
// rosehouses 77935
Value w11468(const Call& c) { Globals& G = *now_; (void)c;     Value K_70646 = c[0]; Value i_70647 = c[1]; Value T4_70648 = c[2]; 
Value P14_70649 = ({ const Value t157611[] = {K_70646, T4_70648}; call(G.P02_2347, undefined, t157611, uint32_t(2)); }); const Value t157612 = K_70646; needObject(t157612); Value L3_70650 = get(t157612, NM(171), SITE(105915));
{ double y_70651 = 1.0;
for (; (y_70651 >= 0.0); (y_70651 = (y_70651 - 1.0))) {
{ double e_70652 = 0.0;
for (; (e_70652 < 11.0); (e_70652 = (e_70652 + 1.0))) {
{
double a2_70653 = ({ double t157615 = ((-46.0) + (e_70652 * 8.4)); (t157615 + (y_70651 * 3.0)); }); double b_70654 = (y_70651 * 2.6);
(void)({ const Value t157616 = P14_70649; ({ const Value t157617[] = {listed({listed({Value(a2_70653), Value(b_70654)}), listed({Value(a2_70653), Value((b_70654 + 2.6))}), listed({Value((a2_70653 + 1.0)), Value((b_70654 + 4.6)), Value((a2_70653 + 4.2)), Value((b_70654 + 4.7))}), listed({Value((a2_70653 + 7.4)), Value((b_70654 + 4.6)), Value((a2_70653 + 8.4)), Value((b_70654 + 2.6))}), listed({Value((a2_70653 + 8.4)), Value(b_70654)})}), ({ const Value t157618 = K_70646; ({ const Value t157619[] = {({ const Value t157620 = K_70646; ({ const Value t157621[] = {({ const Value t157622 = K_70646; ({ const Value t157623[] = {({ const Value t157624 = L3_70650; ({ const Value t157625[] = {listed({Value(222.0), Value(224.0), Value(214.0)})}; invoke(t157624, NM(267), SITE(105916), t157625, uint32_t(1)); }); }), get(L3_70650, NM(274), SITE(105917)), Value(0.2)}; invoke(t157622, NM(234), SITE(105918), t157623, uint32_t(3)); }); }), listed({Value(255.0), Value(214.0), Value(190.0)}), Value(({ double t157629 = (0.5 * num(get(L3_70650, NM(203), SITE(105919)))); (t157629 * num(({ const Value t157626 = L3_70650; ({ const Value t157627[] = {({ const Value t157628[] = {Value(e_70652), Value(y_70651), get(i_70647, NM(106), SITE(105920))}; call(G.hash_224, undefined, t157628, uint32_t(3)); }), Value(0.4)}; invoke(t157626, NM(269), SITE(105921), t157627, uint32_t(2)); }); }))); }))}; invoke(t157620, NM(234), SITE(105922), t157621, uint32_t(3)); }); })}; invoke(t157618, NM(233), SITE(105923), t157619, uint32_t(1)); }); })}; invoke(t157616, NM(481), SITE(105924), t157617, uint32_t(2)); }); });
}
} }
} }
{ double e_70655 = 0.0;
for (; (e_70655 < 11.0); (e_70655 = (e_70655 + 1.0))) {
{
double a2_70656 = ((-46.0) + (e_70655 * 8.4));
(void)({ const Value t157631 = P14_70649; ({ const Value t157632[] = {Value((a2_70656 + 0.9)), Value(0.1), Value(6.6), Value(1.9), ({ const Value t157633 = T4_70648; ({ const Value t157634[] = {listed({Value(101.0), Value(119.0), Value(80.0)})}; invoke(t157633, NM(240), SITE(105925), t157634, uint32_t(1)); }); }), Value(false)}; invoke(t157631, NM(82), SITE(105926), t157632, uint32_t(6)); }); });
{ double k_70657 = 0.0;
for (; (k_70657 < 11.0); (k_70657 = (k_70657 + 1.0))) {
(void)({ const Value t157636 = P14_70649; ({ const Value t157637[] = {Value(((a2_70656 + 1.3) + (k_70657 * 0.58))), Value((1.5 + (0.25 * double(i32(k_70657) & i32(1.0))))), Value(0.2), ({ const Value t157638 = T4_70648; ({ const Value t157639[] = {({ Value t157640 = listed({listed({Value(206.0), Value(66.0), Value(84.0)}), listed({Value(232.0), Value(156.0), Value(156.0)}), listed({Value(222.0), Value(198.0), Value(96.0)})}); element(t157640, Jmod(e_70655, 3.0)); })}; invoke(t157638, NM(240), SITE(105927), t157639, uint32_t(1)); }); }), Value(false)}; invoke(t157636, NM(231), SITE(105928), t157637, uint32_t(5)); }); });
} }
}
} }
(void)({ const Value t157641 = K_70646; ({ const Value t157642[] = {made(SHAPE(434), {TX(7856), Value((num(get(i_70647, NM(77), SITE(105929))) - 54.0)), Value(1.0), Value(0.0), Value(6.0), TX(7983), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_70647, NM(108), SITE(105930))) - 1.0)), Value(function(w11469, "", 1, {K_70646, i_70647}, 2))}; invoke(t157641, NM(1475), SITE(105931), t157642, uint32_t(3)); }); });
return undefined;
}
// carpets 78482
Value w11526(const Call& c) { Globals& G = *now_; (void)c;     Value K_71053 = c[0]; Value q2_71054 = c[1]; Value T4_71055 = c[2]; 
Value P14_71056 = ({ const Value t158879[] = {K_71053, get(T4_71055, NM(7), SITE(106673)), get(T4_71055, NM(8), SITE(106674)), get(T4_71055, NM(235), SITE(106675)), get(T4_71055, NM(239), SITE(106676))}; call(G.pen5_2238, undefined, t158879, uint32_t(5)); }); Value f3_71057 = get(T4_71055, NM(161), SITE(106677));
(void)({ const Value t158880 = P14_71056; ({ const Value t158881[] = {listed({listed({listed({Value((-4.2)), Value(0.0)}), listed({Value((-4.2)), Value(2.3)})}), listed({listed({Value(4.2), Value(0.0)}), listed({Value(4.2), Value(2.3)})}), listed({listed({Value((-4.2)), Value(2.2)}), listed({Value(4.2), Value(2.2)})})}), ({ const Value t158882[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; call(f3_71057, undefined, t158882, uint32_t(1)); }), Value(Jmax(1.1, (0.1 * num(get(T4_71055, NM(235), SITE(106678))))))}; invoke(t158880, NM(246), SITE(106679), t158881, uint32_t(3)); }); });
{ double e_71058 = 0.0;
for (; (e_71058 < 6.0); (e_71058 = (e_71058 + 1.0))) {
{
double a2_71059 = ((-4.0) + (e_71058 * 1.36)); Value q0_71060 = ({ Value t158885 = listed({listed({Value(176.0), Value(54.0), Value(48.0)}), listed({Value(206.0), Value(142.0), Value(66.0)}), listed({Value(62.0), Value(84.0), Value(124.0)}), listed({Value(150.0), Value(70.0), Value(62.0)}), listed({Value(110.0), Value(120.0), Value(82.0)}), listed({Value(222.0), Value(206.0), Value(172.0)})}); element(t158885, Jmod(double(i32(num(({ double t158884 = e_71058; add(Value(t158884), get(q2_71054, NM(110), SITE(106680))); }))) & i32(255.0)), 6.0)); });
(void)({ const Value t158886 = P14_71056; ({ const Value t158887[] = {Value(a2_71059), Value(0.34), Value(1.24), Value(1.86), ({ const Value t158888[] = {q0_71060}; call(f3_71057, undefined, t158888, uint32_t(1)); })}; invoke(t158886, NM(82), SITE(106681), t158887, uint32_t(5)); }); });
if (less(get(T4_71055, NM(235), SITE(106682)), Value(5.0), 1)) {
{
(void)({ const Value t158889 = P14_71056; ({ const Value t158890[] = {Value((a2_71059 + 0.16)), Value(0.54), Value(0.92), Value(1.46), ({ const Value t158891[] = {({ const Value t158892 = K_71053; ({ const Value t158893[] = {q0_71060, listed({Value(232.0), Value(214.0), Value(176.0)}), Value(0.3)}; invoke(t158892, NM(234), SITE(106683), t158893, uint32_t(3)); }); })}; call(f3_71057, undefined, t158891, uint32_t(1)); }), Value(false)}; invoke(t158889, NM(82), SITE(106684), t158890, uint32_t(6)); }); });
(void)({ const Value t158894 = P14_71056; ({ const Value t158895[] = {listed({listed({Value((a2_71059 + 0.62)), Value(0.74)}), listed({Value((a2_71059 + 0.3)), Value(1.26)}), listed({Value((a2_71059 + 0.62)), Value(1.8)}), listed({Value((a2_71059 + 0.94)), Value(1.26)})}), ({ const Value t158896[] = {q0_71060}; call(f3_71057, undefined, t158896, uint32_t(1)); }), Value(false)}; invoke(t158894, NM(245), SITE(106685), t158895, uint32_t(3)); }); });
(void)({ const Value t158897 = P14_71056; ({ const Value t158898[] = {listed({listed({listed({Value((a2_71059 + 0.08)), Value(0.34)}), listed({Value((a2_71059 + 0.08)), Value(0.22)})}), listed({listed({Value((a2_71059 + 0.6)), Value(0.34)}), listed({Value((a2_71059 + 0.6)), Value(0.22)})}), listed({listed({Value((a2_71059 + 1.14)), Value(0.34)}), listed({Value((a2_71059 + 1.14)), Value(0.22)})})}), get(T4_71055, NM(239), SITE(106686)), Value(0.7)}; invoke(t158897, NM(246), SITE(106687), t158898, uint32_t(3)); }); });
}
}
}
} }
(void)({ Value t158899 = add(get(q2_71054, NM(77), SITE(106688)), Value(5.2)); Value t158900 = get(q2_71054, NM(108), SITE(106689)); f2881(K_71053, t158899, t158900, get(q2_71054, NM(110), SITE(106690)), Value((-1.0)), undefined); });
return undefined;
}
// function 80004
Value w11620(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_71366 = c.fn->held_()[0]; const Value r_71369 = c.fn->held_()[1];   
{ double e_71370 = 0.0;
for (; (e_71370 < 4.0); (e_71370 = (e_71370 + 1.0))) {
(void)({ double t159469 = ((-1.3) + (e_71370 * 0.86)); double t159470 = (0.36 + (0.14 * num(({ const Value t159466[] = {Value((20.0 + e_71370))}; call(r_71369, undefined, t159466, uint32_t(1)); })))); Value t159471 = ({ Value t159468 = G.FRUITS_2412; element(t159468, Jmod(double(i32(num(({ double t159467 = (e_71370 * 3.0); add(Value(t159467), get(S37_71366, NM(110), SITE(107001))); }))) & i32(63.0)), 7.0)); }); f2672(S37_71366, t159469, 0.51, 0.8, t159470, t159471, 4.0, (e_71370 * 7.0)); });
} }
{ double e_71371 = 0.0;
for (; (e_71371 < 3.0); (e_71371 = (e_71371 + 1.0))) {
{
(void)f2674(S37_71366, ((-1.3) + (e_71371 * 0.86)), 0.0, 0.66, 0.24, undefined);
(void)({ double t159475 = ((-1.3) + (e_71371 * 0.86)); Value t159476 = ({ Value t159474 = G.FRUITS_2412; element(t159474, Jmod(double(i32(num(({ double t159473 = ((e_71371 * 2.0) + 1.0); add(Value(t159473), get(S37_71366, NM(110), SITE(107002))); }))) & i32(63.0)), 7.0)); }); f2672(S37_71366, t159475, 0.22, 0.58, 0.2, t159476, 4.0, ((e_71371 * 5.0) + 2.0)); });
}
} }
return undefined;
}
// function 80171
Value w11645(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_71439 = c.fn->held_()[0];   
return ({ const Value t159748[] = {S37_71439, Value(2.6), Value(1.0), made(SHAPE(4), {TX(59), Value((-1.0))})}; call(G.sit_2414, undefined, t159748, uint32_t(4)); });
}
// sawgrass 81459
Value w11747(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71840 = c[0]; 
Value m3_71841 = Value(array());
{ double i_71842 = 0.0;
for (; (i_71842 < 12.0); (i_71842 = (i_71842 + 1.0))) {
{
double a2_71843 = ({ double t160462 = ((-0.5) + (i_71842 / 11.0)); (t160462 + (0.12 * (num(({ const Value t160461[] = {s2_71840, Value(i_71842)}; call(G.hash_224, undefined, t160461, uint32_t(2)); })) - 0.5))); }); double L3_71844 = (0.66 + (0.34 * num(({ const Value t160463[] = {s2_71840, Value(i_71842), Value(2.0)}; call(G.hash_224, undefined, t160463, uint32_t(3)); })))); double x_71845 = (std::sin(a2_71843) * L3_71844); double y_71846 = (std::cos(a2_71843) * L3_71844);
(void)({ const Value t160464 = m3_71841; ({ const Value t160465[] = {listed({listed({Value(((a2_71843 * 0.12) - 0.011)), Value(0.0)}), listed({Value(((x_71845 * 0.5) - 0.008)), Value((y_71846 * 0.62))}), listed({Value((x_71845 * 1.05)), Value(y_71846)}), listed({Value(((x_71845 * 0.5) + 0.012)), Value((y_71846 * 0.6))}), listed({Value(((a2_71843 * 0.12) + 0.012)), Value(0.0)})})}; invoke(t160464, NM(2), SITE(107553), t160465, uint32_t(1)); }); });
}
} }
return ({ const Value t160466[] = {m3_71841}; call(G.many3_2248, undefined, t160466, uint32_t(1)); });
}
// shrimpers 82280
Value w11805(const Call& c) { Globals& G = *now_; (void)c;     Value K_72212 = c[0]; Value i_72213 = c[1]; Value T4_72214 = c[2]; 
const Value t161540 = K_72212; needObject(t161540); Value time_72215 = get(t161540, NM(123), SITE(108158));
{ double j_72216 = 0.0;
for (; (j_72216 < 3.0); (j_72216 = (j_72216 + 1.0))) {
{
double z_72217 = ({ Value t161542 = get(i_72213, NM(108), SITE(108159)); (num(t161542) * (1.0 + (0.14 * j_72216))); }); Value P14_72218 = ({ const Value t161543[] = {K_72212, i_72213, T4_72214, Value(z_72217), ({ const Value t161544 = K_72212; ({ const Value t161545[] = {Value(({ double t161548 = (num(({ Value t161546 = get(i_72213, NM(77), SITE(108160)); add(t161546, Value((j_72216 * 34.0))); })) - 30.0); (t161548 + (6.0 * std::sin(({ double t161547 = (num(time_72215) * 0.03); (t161547 + j_72216); })))); })), Value(z_72217)}; invoke(t161544, NM(296), SITE(108161), t161545, uint32_t(2)); }); })}; call(G.float_2478, undefined, t161543, uint32_t(5)); }); double b_72219 = (0.2 * std::sin(({ double t161549 = (num(time_72215) * 0.8); (t161549 + (j_72216 * 2.0)); })));
Value Q2_72220 = ({ const Value t161550[] = {K_72212, ({ const Value t161551 = P14_72218; ({ const Value t161552[] = {Value(0.0)}; invoke(t161551, NM(83), SITE(108162), t161552, uint32_t(1)); }); }), ({ const Value t161553 = P14_72218; ({ const Value t161554[] = {Value(b_72219)}; invoke(t161553, NM(241), SITE(108163), t161554, uint32_t(1)); }); }), get(P14_72218, NM(235), SITE(108164)), get(P14_72218, NM(239), SITE(108165))}; call(G.pen5_2238, undefined, t161550, uint32_t(5)); });
(void)({ const Value t161555 = Q2_72220; ({ const Value t161556[] = {listed({listed({Value((-9.0)), Value(2.2)}), listed({Value((-8.0)), Value((-0.2))}), listed({Value(6.0), Value((-0.2))}), listed({Value(8.0), Value(1.4), Value(9.6), Value(3.8)}), listed({Value(3.0), Value(2.0), Value((-9.0)), Value(2.2)})}), ({ const Value t161557 = T4_72214; ({ const Value t161558[] = {({ Value t161559 = listed({listed({Value(232.0), Value(230.0), Value(222.0)}), listed({Value(150.0), Value(186.0), Value(190.0)}), listed({Value(196.0), Value(96.0), Value(78.0)})}); element(t161559, j_72216); })}; invoke(t161557, NM(240), SITE(108166), t161558, uint32_t(1)); }); })}; invoke(t161555, NM(481), SITE(108167), t161556, uint32_t(2)); }); });
(void)({ const Value t161560 = Q2_72220; ({ const Value t161561[] = {Value(1.0), Value(2.0), Value(4.0), Value(3.2), ({ const Value t161562 = T4_72214; ({ const Value t161563[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t161562, NM(240), SITE(108168), t161563, uint32_t(1)); }); })}; invoke(t161560, NM(82), SITE(108169), t161561, uint32_t(5)); }); });
(void)({ const Value t161564 = Q2_72220; ({ const Value t161565[] = {Value(1.7), Value(3.6), Value(2.6), Value(0.9), ({ const Value t161566[] = {K_72212, ({ const Value t161567 = T4_72214; ({ const Value t161568[] = {Value(j_72216)}; invoke(t161567, NM(126), SITE(108170), t161568, uint32_t(1)); }); })}; call(G.pane3_2237, undefined, t161566, uint32_t(2)); }), Value(false)}; invoke(t161564, NM(82), SITE(108171), t161565, uint32_t(6)); }); });
(void)({ const Value t161569 = Q2_72220; ({ const Value t161570[] = {listed({listed({listed({Value((-1.0)), Value(2.0)}), listed({Value((-1.0)), Value(12.0)})}), listed({listed({Value((-1.0)), Value(11.0)}), listed({Value((-13.0)), Value(13.0)})}), listed({listed({Value((-1.0)), Value(11.0)}), listed({Value(10.0), Value(14.0)})}), listed({listed({Value((-1.0)), Value(4.0)}), listed({Value((-13.0)), Value(13.0)})}), listed({listed({Value((-1.0)), Value(4.0)}), listed({Value(10.0), Value(14.0)})}), listed({listed({Value((-13.0)), Value(13.0)}), listed({Value((-12.0)), Value(5.0)})}), listed({listed({Value(10.0), Value(14.0)}), listed({Value(9.4), Value(6.0)})})}), ({ const Value t161571 = K_72212; ({ const Value t161572[] = {get(K_72212, NM(48), SITE(108172)), Value(0.75)}; invoke(t161571, NM(233), SITE(108173), t161572, uint32_t(2)); }); }), Value(0.9)}; invoke(t161569, NM(246), SITE(108174), t161570, uint32_t(3)); }); });
(void)({ const Value t161573 = Q2_72220; ({ const Value t161574[] = {listed({listed({Value((-12.6)), Value(9.0)}), listed({Value((-11.0)), Value(9.0)}), listed({Value((-11.6)), Value(3.0)}), listed({Value((-12.4)), Value(3.0)})}), ({ const Value t161575 = T4_72214; ({ const Value t161576[] = {listed({Value(110.0), Value(150.0), Value(120.0)})}; invoke(t161575, NM(240), SITE(108175), t161576, uint32_t(1)); }); }), Value(false)}; invoke(t161573, NM(245), SITE(108176), t161574, uint32_t(3)); }); });
(void)({ const Value t161577[] = {K_72212, Q2_72220, listed({listed({Value((-1.0)), Value(12.2)}), listed({Value(3.0), Value(5.6)})}), G.WARM15_2466}; call(G.lampRow_2289, undefined, t161577, uint32_t(4)); });
}
} }
return undefined;
}
// g 82489
double f11822(double u_72342) { 
return (std::sin((((u_72342 / 6.0) - 0.5) * M_PI)) * 9.0);
}
// function 85250
Value w12036(const Call& c) { (void)c;   const Value K_73815 = c.fn->held_()[0]; const Value i_73816 = c.fn->held_()[1];  Value X_73832 = c[0]; 
return ({ const Value t166548 = get(K_73815, NM(78), SITE(111095)); ({ const Value t166549[] = {X_73832, Value((num(get(i_73816, NM(108), SITE(111096))) - 1.0))}; invoke(t166548, NM(53), SITE(111097), t166549, uint32_t(2)); }); });
}
// assembly 85292
Value w12039(const Call& c) { Globals& G = *now_; (void)c;     Value K_73850 = c[0]; Value i_73851 = c[1]; Value T4_73852 = c[2]; 
Value P14_73853 = ({ const Value t166643[] = {K_73850, T4_73852}; call(G.P04_2540, undefined, t166643, uint32_t(2)); }); const Value t166644 = T4_73852; needObject(t166644); Value mat5_73854 = get(t166644, NM(240), SITE(111131)); Value m3_73855 = get(t166644, NM(235), SITE(111132)); Value w_73856 = ({ const Value t166645[] = {listed({Value(228.0), Value(230.0), Value(228.0)})}; call(mat5_73854, undefined, t166645, uint32_t(1)); }); Value g_73857 = ({ const Value t166646[] = {listed({Value(176.0), Value(182.0), Value(186.0)})}; call(mat5_73854, undefined, t166646, uint32_t(1)); }); Value dk_73858 = ({ const Value t166647[] = {listed({Value(112.0), Value(120.0), Value(128.0)})}; call(mat5_73854, undefined, t166647, uint32_t(1)); });
(void)({ const Value t166648 = P14_73853; ({ const Value t166649[] = {Value((-109.0)), Value(0.0), Value(218.0), Value(64.0), g_73857}; invoke(t166648, NM(82), SITE(111133), t166649, uint32_t(5)); }); });
(void)({ const Value t166650 = P14_73853; ({ const Value t166651[] = {Value((-79.0)), Value(0.0), Value(158.0), Value(160.0), w_73856}; invoke(t166650, NM(82), SITE(111134), t166651, uint32_t(5)); }); });
(void)({ const Value t166652 = P14_73853; ({ const Value t166653[] = {Value((-79.0)), Value(0.0), Value(158.0), Value(9.0), g_73857}; invoke(t166652, NM(82), SITE(111135), t166653, uint32_t(5)); }); });
for (Walk t166654(listed({Value((-60.0)), Value((-26.0)), Value(34.0), Value(62.0)})); t166654.next();) { Value x_73859 = t166654.now();
(void)({ const Value t166655 = P14_73853; ({ const Value t166656[] = {Value((num(x_73859) - 7.0)), Value(0.0), Value(14.0), Value(139.0), (less(x_73859, Value(0.0), 0) ? g_73857 : dk_73858), Value(less(m3_73855, Value(0.4), 1))}; invoke(t166655, NM(82), SITE(111136), t166656, uint32_t(6)); }); });
}
(void)({ const Value t166657 = P14_73853; ({ const Value t166658[] = {({ const Value t166659 = global(NM(154), SITE(111137)); ({ const Value t166660[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w12040, "", 2, {}, 2))}; invoke(t166659, NM(100), SITE(111138), t166660, uint32_t(2)); }); }), w_73856, Value(1.0)}; invoke(t166657, NM(246), SITE(111139), t166658, uint32_t(3)); }); });
(void)({ const Value t166661 = P14_73853; ({ const Value t166662[] = {listed({listed({Value(60.0), Value(0.0)}), listed({Value(60.0), Value(160.0)}), listed({Value(79.0), Value(160.0)}), listed({Value(79.0), Value(0.0)})}), ({ const Value t166663[] = {K_73850, Value(0.1)}; call(G.dark2_2542, undefined, t166663, uint32_t(2)); }), Value(false)}; invoke(t166661, NM(245), SITE(111140), t166662, uint32_t(3)); }); });
(void)({ const Value t166664 = P14_73853; ({ const Value t166665[] = {Value((-2.0)), Value(118.0), Value(13.0), ({ const Value t166666[] = {listed({Value(44.0), Value(74.0), Value(132.0)})}; call(mat5_73854, undefined, t166666, uint32_t(1)); })}; invoke(t166664, NM(231), SITE(111141), t166665, uint32_t(4)); }); });
(void)({ const Value t166667 = P14_73853; ({ const Value t166668[] = {listed({listed({Value((-13.0)), Value(112.0)}), listed({Value((-2.0)), Value(124.0), Value(10.0), Value(130.0)}), listed({Value(0.0), Value(118.0), Value((-13.0)), Value(112.0)})}), ({ const Value t166669[] = {listed({Value(232.0), Value(90.0), Value(72.0)})}; call(mat5_73854, undefined, t166669, uint32_t(1)); }), Value(false)}; invoke(t166667, NM(481), SITE(111142), t166668, uint32_t(3)); }); });
(void)({ const Value t166670 = P14_73853; ({ const Value t166671[] = {Value((-6.0)), Value(124.0), Value(1.4), ({ const Value t166672[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_73854, undefined, t166672, uint32_t(1)); }), Value(false)}; invoke(t166670, NM(231), SITE(111143), t166671, uint32_t(5)); }); });
(void)({ const Value t166673 = P14_73853; ({ const Value t166674[] = {Value(4.0), Value(112.0), Value(1.0), ({ const Value t166675[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_73854, undefined, t166675, uint32_t(1)); }), Value(false)}; invoke(t166673, NM(231), SITE(111144), t166674, uint32_t(5)); }); });
(void)({ const Value t166676 = P14_73853; ({ const Value t166677[] = {Value(109.0), Value(0.0), Value(74.0), Value(13.0), w_73856}; invoke(t166676, NM(82), SITE(111145), t166677, uint32_t(5)); }); });
(void)({ const Value t166678 = P14_73853; ({ const Value t166679[] = {Value(112.0), Value(4.0), Value(66.0), Value(4.0), ({ const Value t166680[] = {K_73850, Value(0.3)}; call(G.glass_2548, undefined, t166680, uint32_t(2)); })}; invoke(t166678, NM(82), SITE(111146), t166679, uint32_t(5)); }); });
(void)({ const Value t166681 = P14_73853; ({ const Value t166682[] = {Value(150.0), Value(13.0), Value(12.0), Value(12.0), g_73857}; invoke(t166681, NM(82), SITE(111147), t166682, uint32_t(5)); }); });
if (less(get(get(K_73850, NM(171), SITE(111148)), NM(203), SITE(111149)), Value(0.01), 1)) {
{
for (Walk t166683(listed({Value((-70.0)), Value((-10.0)), Value(50.0)})); t166683.next();) { Value x_73862 = t166683.now();
(void)({ const Value t166684[] = {K_73850, ({ const Value t166685 = P14_73853; ({ const Value t166686[] = {x_73862}; invoke(t166685, NM(83), SITE(111150), t166686, uint32_t(1)); }); }), ({ const Value t166687 = P14_73853; ({ const Value t166688[] = {Value(10.0)}; invoke(t166687, NM(241), SITE(111151), t166688, uint32_t(1)); }); }), Value((70.0 * num(m3_73855))), listed({Value(255.0), Value(236.0), Value(206.0)}), Value((0.3 * num(get(get(K_73850, NM(171), SITE(111152)), NM(203), SITE(111153)))))}; call(G.glow2_2239, undefined, t166684, uint32_t(6)); });
}
(void)({ const Value t166689[] = {K_73850, P14_73853, listed({listed({Value((-79.0)), Value(161.0)}), listed({Value(79.0), Value(161.0)}), listed({Value(0.0), Value(161.0)})}), G.RED13_2535}; call(G.lampRow_2289, undefined, t166689, uint32_t(4)); });
if (truthy(double(i32(num(get(i_73851, NM(106), SITE(111154)))) & i32(1.0)))) {
(void)({ const Value t166690 = P14_73853; ({ const Value t166691[] = {Value(27.0), Value(0.0), Value(14.0), Value(139.0), ({ const Value t166692 = K_73850; ({ const Value t166693[] = {listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.8 * num(get(get(K_73850, NM(171), SITE(111155)), NM(203), SITE(111156)))))}; invoke(t166692, NM(233), SITE(111157), t166693, uint32_t(2)); }); }), Value(false)}; invoke(t166690, NM(82), SITE(111158), t166691, uint32_t(6)); }); });
}
}
}
return undefined;
}
// function 85382
Value w12050(const Call& c) { Globals& G = *now_; (void)c;   const double H6_73913 = num(c.fn->held_()[0]); const double a0_73915 = num(c.fn->held_()[1]); const double R3_73912 = num(c.fn->held_()[2]);  Value __73921 = c[0]; Value e_73922 = c[1]; 
return listed({listed({Value(0.0), Value(H6_73913)}), f12049((a0_73915 + ({ double t166884 = (num(e_73922) / 24.0); (t166884 * G.TAU43_2531); })), MISSING, R3_73912, H6_73913)});
}
// S0 85504
Value w12063(const Call& c) { Globals& G = *now_; (void)c;     Value K_73995 = c[0]; Value T4_73996 = c[1]; Value t167159 = c[2]; if (t167159.undef()) t167159 = Value(1.0); Value dir_73997 = t167159; 
(void)({ const double t167160 = 0.9; set(get(K_73995, NM(128), SITE(111431)), NM(162), Value(t167160), SITE(111432)); t167160; });
return ({ const Value t167161[] = {K_73995, get(T4_73996, NM(7), SITE(111433)), get(T4_73996, NM(8), SITE(111434)), get(T4_73996, NM(235), SITE(111435)), get(T4_73996, NM(239), SITE(111436)), dir_73997}; call(G.pen5_2238, undefined, t167161, uint32_t(6)); });
}
// function 87012
Value w12194(const Call& c) { (void)c;     Value k_74474 = c[0]; 
return listed({k_74474, listed({(equal(k_74474, TX(8427)) ? listed({TX(8401), TX(3221), TX(8402), TX(8403), TX(8404), TX(8405), TX(7925), TX(8406), TX(8407)}) : (equal(k_74474, TX(8426)) ? listed({TX(8408), TX(8409), TX(8410), TX(8411), TX(8412), TX(8413), TX(7912)}) : listed({TX(8414), TX(8415), TX(8416), TX(8417), TX(8418), TX(8419), TX(8420), TX(8421), TX(8422), TX(8423), TX(8424), TX(8425)}))), (equal(k_74474, TX(4184)) ? listed({TX(8428), TX(8429), TX(8430), TX(8431), TX(8428)}) : (equal(k_74474, TX(8426)) ? listed({TX(8432), TX(8433), TX(8434), TX(8435), TX(8436)}) : (equal(k_74474, TX(8427)) ? listed({TX(8437), TX(8438), TX(8403), TX(7933), TX(8402), TX(8439)}) : listed({TX(8440), TX(8441), TX(8442), TX(8443), TX(8444), TX(7933), TX(8445), TX(8446)}))))})});
}
// constructor 87556
Value w12246(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_74660 = c[0]; Value n3_74661 = c[1]; Value px3_74662 = c[2]; 
(void)({ const Value t168530 = c2_74660; set(self, NM(128), t168530, SITE(112312)); t168530; });
(void)({ const Value t168531 = n3_74661; set(self, NM(115), t168531, SITE(112313)); t168531; });
(void)({ const Value t168532 = px3_74662; set(self, NM(1818), t168532, SITE(112314)); t168532; });
(void)({ const Value t168533 = TX(82); set(c2_74660, NM(156), t168533, SITE(112315)); t168533; });
(void)({ const double t168534 = (0.8 * num(px3_74662)); set(c2_74660, NM(162), Value(t168534), SITE(112316)); t168534; });
return self;
}
// r 87877
Value f12283(double i_74861, Value sd_74855) { Globals& G = *now_; 
return ({ const Value t168911[] = {sd_74855, Value(8.0), Value(i_74861)}; call(G.hash_224, undefined, t168911, uint32_t(3)); });
}
// market 88181
Value w12315(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75087 = c[0]; Value w_75088 = c[1]; Value h4_75089 = c[2]; Value sd_75090 = c[3]; Value n3_75091 = c[4]; 
Value S37_75092 = listed({listed({TX(8455), G.TEAL_2683}), listed({TX(8456), G.AMBER_2684}), listed({TX(8457), G.WARM18_2680}), listed({TX(8458), G.ROSE_2682}), listed({TX(8459), G.VIOLET_2685}), listed({TX(8460), G.AMBER_2684}), listed({TX(8461), G.WARM18_2680}), listed({TX(8462), G.ROSE_2682}), listed({TX(8463), G.AMBER_2684}), listed({TX(8464), G.TEAL_2683}), listed({TX(8465), G.COOL2_2681}), listed({TX(8466), G.TEAL_2683}), listed({TX(8467), G.ROSE_2682}), listed({TX(2080), G.VIOLET_2685}), listed({TX(8468), G.COOL2_2681}), listed({TX(8469), G.TEAL_2683}), listed({TX(8470), G.AMBER_2684}), listed({TX(8471), G.WARM18_2680}), listed({TX(8472), G.AMBER_2684}), listed({TX(8473), G.ROSE_2682}), listed({TX(8474), G.COOL2_2681}), listed({TX(4004), G.VIOLET_2685})});
{ Box* s2_75093 = box(Value(0.0));
for (bool t169346 = false;; t169346 = true) { if (t169346) { s2_75093 = box(s2_75093->v); (s2_75093->v = Value((num(s2_75093->v) + 1.0)));
 } if (!less(s2_75093->v, Value(3.0), 0)) break;
{
double W8_75095 = 4.76; double x_75096 = ((-7.2) + (num(s2_75093->v) * 4.82)); double H6_75097 = ({ double t169347 = (num(h4_75089) - 1.4); (t169347 - (2.6 * num(f12316(1.0, sd_75090, s2_75093)))); }); Value wall4_75098 = ({ Value t169348 = listed({listed({Value(206.0), Value(150.0), Value(104.0)}), listed({Value(118.0), Value(146.0), Value(142.0)}), listed({Value(220.0), Value(200.0), Value(160.0)}), listed({Value(172.0), Value(110.0), Value(92.0)}), listed({Value(142.0), Value(156.0), Value(120.0)})}); element(t169348, std::floor((5.0 * num(f12316(2.0, sd_75090, s2_75093))))); }); const Value t169351 = listOf(({ const Value t169349[] = {S37_75092, ({ double t169350 = (num(n3_75091) * 3.0); add(Value(t169350), s2_75093->v); })}; call(G.nameAt_2713, undefined, t169349, uint32_t(2)); })); Value name_75099 = element(t169351, 0.0); Value q2_75100 = element(t169351, 1.0);
(void)({ const Value t169352 = B12_75087; ({ const Value t169353[] = {Value(x_75096), Value(0.0), Value(W8_75095), Value(H6_75097), wall4_75098}; invoke(t169352, NM(82), SITE(112678), t169353, uint32_t(5)); }); });
(void)({ const Value t169354 = B12_75087; ({ const Value t169355[] = {Value((x_75096 + 0.2)), Value(0.3), Value((W8_75095 - 0.4)), Value(2.6), ({ const Value t169356 = B12_75087; ({ const Value t169357[] = {G.WARM18_2680, Value(1.0), Value(0.5)}; invoke(t169356, NM(101), SITE(112679), t169357, uint32_t(3)); }); }), Value(0.6)}; invoke(t169354, NM(82), SITE(112680), t169355, uint32_t(6)); }); });
{ double e_75104 = 0.0;
for (; (e_75104 < 3.0); (e_75104 = (e_75104 + 1.0))) {
{
(void)({ const Value t169359 = B12_75087; ({ const Value t169360[] = {listed({listed({Value(((x_75096 + 0.3) + (e_75104 * 1.45))), Value(0.0)}), listed({Value(((x_75096 + 0.25) + (e_75104 * 1.45))), Value(0.8)}), listed({Value(((x_75096 + 1.6) + (e_75104 * 1.45))), Value(0.8)}), listed({Value(((x_75096 + 1.55) + (e_75104 * 1.45))), Value(0.0)})}), listed({Value(160.0), Value(120.0), Value(80.0)}), Value(0.4)}; invoke(t169359, NM(245), SITE(112681), t169360, uint32_t(3)); }); });
{ double k_75105 = 0.0;
for (; (k_75105 < 7.0); (k_75105 = (k_75105 + 1.0))) {
(void)({ const Value t169362 = B12_75087; ({ const Value t169363[] = {Value(({ double t169364 = ((x_75096 + 0.4) + (e_75104 * 1.45)); (t169364 + (k_75105 * 0.18)); })), Value((0.85 + (0.1 * double(i32(k_75105) & i32(1.0))))), Value(0.13), ({ const Value t169365[] = {B12_75087, ({ Value t169367 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)}), listed({Value(120.0), Value(160.0), Value(70.0)}), listed({Value(150.0), Value(90.0), Value(150.0)})}); element(t169367, Jmod(num(add(({ double t169366 = e_75104; add(Value(t169366), s2_75093->v); }), sd_75090)), 5.0)); }), Value(0.75)}; call(G.dim_2706, undefined, t169365, uint32_t(3)); })}; invoke(t169362, NM(231), SITE(112682), t169363, uint32_t(4)); }); });
} }
}
} }
(void)({ const Value t169368 = B12_75087; ({ const Value t169369[] = {Value((x_75096 + 0.1)), Value(3.2), Value((W8_75095 - 0.2)), Value(0.8), (truthy(get(B12_75087, NM(115), SITE(112684))) ? ({ const Value t169370[] = {({ const Value t169371 = q2_75100; ({ const Value t169372[] = {Value(function(w12317, "", 1, {}, 2))}; invoke(t169371, NM(16), SITE(112683), t169372, uint32_t(1)); }); })}; call(G.css4_2705, undefined, t169370, uint32_t(1)); }) : listed({Value(52.0), Value(56.0), Value(62.0)})), Value(0.4)}; invoke(t169368, NM(82), SITE(112685), t169369, uint32_t(6)); }); });
(void)({ const Value t169373 = B12_75087; ({ const Value t169374[] = {name_75099, Value((x_75096 + (W8_75095 / 2.0))), Value(3.38), Value(0.52), q2_75100}; invoke(t169373, NM(37), SITE(112686), t169374, uint32_t(5)); }); });
Value A3_75101 = ({ Value t169375 = listed({listed({Value(196.0), Value(74.0), Value(58.0)}), listed({Value(66.0), Value(122.0), Value(110.0)}), listed({Value(214.0), Value(160.0), Value(66.0)}), listed({Value(92.0), Value(110.0), Value(158.0)})}); element(t169375, std::floor((4.0 * num(f12316(3.0, sd_75090, s2_75093))))); });
{ double e_75107 = 0.0;
for (; (e_75107 < 8.0); (e_75107 = (e_75107 + 1.0))) {
(void)({ const Value t169377 = B12_75087; ({ const Value t169378[] = {listed({listed({Value((x_75096 + ((e_75107 * W8_75095) / 8.0))), Value(3.15)}), listed({Value(((x_75096 - 0.15) + ((e_75107 * (W8_75095 + 0.3)) / 8.0))), Value(2.35)}), listed({Value(((x_75096 - 0.15) + (((e_75107 + 1.0) * (W8_75095 + 0.3)) / 8.0))), Value(2.35)}), listed({Value((x_75096 + (((e_75107 + 1.0) * W8_75095) / 8.0))), Value(3.15)})}), (truthy(double(i32(e_75107) & i32(1.0))) ? A3_75101 : listed({Value(238.0), Value(232.0), Value(218.0)})), Value(0.0)}; invoke(t169377, NM(245), SITE(112687), t169378, uint32_t(3)); }); });
} }
double f3_75102 = Jmax(1.0, std::floor(((H6_75097 - 4.4) / 2.8)));
{ double i_75108 = 0.0;
for (; (i_75108 < f3_75102); (i_75108 = (i_75108 + 1.0))) {
{
(void)({ const Value t169380[] = {B12_75087, Value((x_75096 + 0.5)), Value((4.6 + (i_75108 * 2.8))), Value(1.4), Value(1.5), G.WARM18_2680, Value(less(f12316((10.0 + i_75108), sd_75090, s2_75093), Value(0.7), 0))}; call(G.win2_2707, undefined, t169380, uint32_t(7)); });
(void)({ const Value t169381[] = {B12_75087, Value((x_75096 + 2.8)), Value((4.6 + (i_75108 * 2.8))), Value(1.4), Value(1.5), G.WARM18_2680, Value(less(f12316((14.0 + i_75108), sd_75090, s2_75093), Value(0.7), 0))}; call(G.win2_2707, undefined, t169381, uint32_t(7)); });
if (less(f12316((18.0 + i_75108), sd_75090, s2_75093), Value(0.6), 0)) {
{
double y_75109 = (6.5 + (i_75108 * 2.8));
(void)({ const Value t169382 = B12_75087; ({ const Value t169383[] = {listed({listed({Value((x_75096 + 0.2)), Value(y_75109)}), listed({Value(((x_75096 + W8_75095) - 0.2)), Value((y_75109 - 0.1))})}), listed({Value(210.0), Value(210.0), Value(204.0)}), Value(0.03)}; invoke(t169382, NM(48), SITE(112688), t169383, uint32_t(3)); }); });
{ double k_75110 = 0.0;
for (; (k_75110 < 6.0); (k_75110 = (k_75110 + 1.0))) {
(void)({ const Value t169385 = B12_75087; ({ const Value t169386[] = {Value(((x_75096 + 0.4) + (k_75110 * 0.7))), Value(((y_75109 - 0.62) - (0.1 * double(i32(k_75110) & i32(1.0))))), Value(0.46), Value(0.6), ({ const Value t169387[] = {B12_75087, ({ Value t169389 = listed({listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(210.0), Value(100.0), Value(80.0)}), listed({Value(96.0), Value(130.0), Value(160.0)}), listed({Value(220.0), Value(180.0), Value(90.0)})}); element(t169389, double(i32(num(({ double t169388 = k_75110; add(Value(t169388), s2_75093->v); }))) & i32(3.0))); })}; call(G.dim_2706, undefined, t169387, uint32_t(2)); }), Value(0.0)}; invoke(t169385, NM(82), SITE(112689), t169386, uint32_t(6)); }); });
} }
}
}
}
} }
if (less(f12316(4.0, sd_75090, s2_75093), Value(0.6), 0)) {
(void)({ const Value t169390 = B12_75087; ({ const Value t169391[] = {Value(x_75096), Value(H6_75097), Value(W8_75095), Value(0.9), add(sd_75090, s2_75093->v), Value(1.0)}; invoke(t169390, NM(71), SITE(112690), t169391, uint32_t(6)); }); });
} else {
{
(void)({ const Value t169392 = B12_75087; ({ const Value t169393[] = {Value((x_75096 + 1.0)), Value(H6_75097), Value(1.6), Value(1.3), listed({Value(186.0), Value(180.0), Value(168.0)})}; invoke(t169392, NM(82), SITE(112691), t169393, uint32_t(5)); }); });
(void)({ const Value t169394 = B12_75087; ({ const Value t169395[] = {Value((x_75096 + 1.2)), Value((H6_75097 + 0.3)), Value(1.2), Value(0.5), ({ const Value t169396 = B12_75087; ({ const Value t169397[] = {G.COOL2_2681, Value(0.7), Value(0.3)}; invoke(t169396, NM(101), SITE(112692), t169397, uint32_t(3)); }); })}; invoke(t169394, NM(82), SITE(112693), t169395, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// hoop 88344
Value w12335(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75177 = c[0]; 
(void)({ const Value t169580 = B12_75177; ({ const Value t169581[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(6.0)}), listed({Value(1.0), Value(6.5)})}), listed({Value(120.0), Value(126.0), Value(132.0)}), Value(0.16)}; invoke(t169580, NM(48), SITE(112765), t169581, uint32_t(3)); }); });
(void)({ const Value t169582 = B12_75177; ({ const Value t169583[] = {Value(0.95), Value(6.1), Value(0.1), Value(1.3), G.WHITE17_2700, Value(0.6)}; invoke(t169582, NM(82), SITE(112766), t169583, uint32_t(6)); }); });
(void)({ const Value t169584 = B12_75177; ({ const Value t169585[] = {listed({listed({Value(1.05), Value(6.2)}), listed({Value(1.55), Value(6.2)})}), listed({Value(226.0), Value(92.0), Value(50.0)}), Value(0.07)}; invoke(t169584, NM(48), SITE(112767), t169585, uint32_t(3)); }); });
for (Walk t169586(listed({Value(1.1), Value(1.25), Value(1.4), Value(1.52)})); t169586.next();) { Value x_75178 = t169586.now();
(void)({ const Value t169587 = B12_75177; ({ const Value t169588[] = {listed({listed({x_75178, Value(6.2)}), listed({Value((1.32 + ((num(x_75178) - 1.32) * 0.5))), Value(5.75)})}), G.WHITE17_2700, Value(0.03), Value(0.8)}; invoke(t169587, NM(48), SITE(112768), t169588, uint32_t(4)); }); });
}
(void)({ const Value t169589 = B12_75177; ({ const Value t169590[] = {TX(8475), Value((-0.5)), Value(5.2), Value(0.4), listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t169589, NM(37), SITE(112769), t169590, uint32_t(5)); }); });
return undefined;
}
// pong 88351
Value w12336(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75179 = c[0]; 
(void)({ const Value t169591 = B12_75179; ({ const Value t169592[] = {Value((-1.37)), Value(0.7), Value(2.74), Value(0.07), listed({Value(54.0), Value(110.0), Value(142.0)})}; invoke(t169591, NM(82), SITE(112770), t169592, uint32_t(5)); }); });
for (Walk t169593(listed({Value((-1.0)), Value(0.95)})); t169593.next();) { Value x_75180 = t169593.now();
(void)({ const Value t169594 = B12_75179; ({ const Value t169595[] = {listed({listed({x_75180, Value(0.0)}), listed({x_75180, Value(0.7)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.07)}; invoke(t169594, NM(48), SITE(112771), t169595, uint32_t(3)); }); });
}
(void)({ const Value t169596 = B12_75179; ({ const Value t169597[] = {listed({listed({Value(0.0), Value(0.77)}), listed({Value(0.0), Value(0.92)})}), G.WHITE17_2700, Value(0.03)}; invoke(t169596, NM(48), SITE(112772), t169597, uint32_t(3)); }); });
return undefined;
}
// pickItem 88756
Value w12389(const Call& c) { (void)c;     Value sq_75386 = c[0]; Value r_75387 = c[1]; 
Value l_75388 = ({ const Value t170147 = get(sq_75386, NM(440), SITE(113147)); ({ const Value t170148[] = {Value(function(w12390, "", 1, {}, 2))}; invoke(t170147, NM(52), SITE(113148), t170148, uint32_t(1)); }); });
double q2_75389 = (num(r_75387) * num(({ const Value t170149 = l_75388; ({ const Value t170150[] = {Value(function(w12391, "", 2, {}, 2)), Value(0.0)}; invoke(t170149, NM(498), SITE(113149), t170150, uint32_t(2)); }); })));
for (Walk t170151(l_75388); t170151.next();) { Value e_75393 = t170151.now();
if (((q2_75389 = ({ double t170152 = q2_75389; (t170152 - num(element(e_75393, 1.0))); })) < 0.0)) {
return element(e_75393, 0.0);
}
}
return element(element(l_75388, 0.0), 0.0);
}
// space 90552
Value w12469(const Call& c) { Globals& G = *now_; (void)c;     Value y_75586 = c[0]; 
return ({ const Value t170456[] = {G.LOW7_2785, G.TOP3_2784, ({ const Value t170457[] = {y_75586, Value(0.0), Value(0.3)}; call(G.ease_223, undefined, t170457, uint32_t(3)); })}; call(G.mixc2_1626, undefined, t170456, uint32_t(3)); });
}
// shell5 91793
Value f12532(Value x_75863, double w_75864, double H6_75865, Value c2_75854, Value P14_75852, Value wall4_75857, Value mat5_75853) { 
(void)({ const Value t171082 = c2_75854; invoke(t171082, NM(31), SITE(113710), nullptr, uint32_t(0)); });
(void)({ const Value t171083 = c2_75854; invoke(t171083, NM(159), SITE(113711), nullptr, uint32_t(0)); });
(void)({ const Value t171084 = c2_75854; ({ const Value t171085[] = {({ const Value t171086 = P14_75852; ({ const Value t171087[] = {Value(((num(x_75863) - w_75864) - 1.0))}; invoke(t171086, NM(83), SITE(113712), t171087, uint32_t(1)); }); }), ({ const Value t171088 = P14_75852; ({ const Value t171089[] = {Value(H6_75865)}; invoke(t171088, NM(241), SITE(113713), t171089, uint32_t(1)); }); }), Value((((2.0 * w_75864) + 2.0) * num(get(P14_75852, NM(235), SITE(113714))))), Value(((H6_75865 * num(get(P14_75852, NM(235), SITE(113715)))) + 2.0))}; invoke(t171084, NM(214), SITE(113716), t171085, uint32_t(4)); }); });
(void)({ const Value t171090 = c2_75854; invoke(t171090, NM(290), SITE(113717), nullptr, uint32_t(0)); });
(void)({ const Value t171091 = P14_75852; ({ const Value t171092[] = {listed({listed({Value((num(x_75863) - w_75864)), Value(0.0)}), listed({Value((num(x_75863) - w_75864)), Value(4.6), Value((num(x_75863) - (w_75864 * 0.5))), Value(6.2)}), listed({x_75863, Value(7.2), add(x_75863, Value((w_75864 * 0.5))), Value(6.2)}), listed({add(x_75863, Value(w_75864)), Value(4.6), add(x_75863, Value(w_75864)), Value(0.0)})}), wall4_75857}; invoke(t171091, NM(481), SITE(113718), t171092, uint32_t(2)); }); });
(void)({ const Value t171093 = c2_75854; const Value t171095 = get(t171093, NM(45), SITE(113719)); const double t171096 = (num(t171095) * 0.4); set(t171093, NM(45), Value(t171096), SITE(113720)); t171096; });
(void)({ const Value t171097 = P14_75852; ({ const Value t171098[] = {({ const Value t171099 = global(NM(154), SITE(113721)); ({ const Value t171100[] = {made(SHAPE(11), {Value(11.0)}), Value(function(w12533, "", 2, {x_75863, Value(w_75864)}, 2))}; invoke(t171099, NM(100), SITE(113722), t171100, uint32_t(2)); }); }), null, Value(0.7)}; invoke(t171097, NM(246), SITE(113723), t171098, uint32_t(3)); }); });
(void)({ const Value t171101 = c2_75854; const Value t171103 = get(t171101, NM(45), SITE(113724)); const double t171104 = (num(t171103) / 0.4); set(t171101, NM(45), Value(t171104), SITE(113725)); t171104; });
(void)({ const Value t171105 = c2_75854; invoke(t171105, NM(38), SITE(113726), nullptr, uint32_t(0)); });
if ((H6_75865 < 6.4)) {
(void)({ const Value t171106 = P14_75852; ({ const Value t171107[] = {listed({listed({listed({Value((num(x_75863) - (w_75864 * std::sqrt(Jmax(0.0, (1.0 - Jpow((H6_75865 / 7.4), 2.0))))))), Value(H6_75865)}), listed({add(x_75863, Value((w_75864 * std::sqrt(Jmax(0.0, (1.0 - Jpow((H6_75865 / 7.4), 2.0))))))), Value(H6_75865)})})}), ({ const Value t171108[] = {listed({Value(206.0), Value(204.0), Value(196.0)})}; call(mat5_75853, undefined, t171108, uint32_t(1)); }), Value(1.6)}; invoke(t171106, NM(246), SITE(113727), t171107, uint32_t(3)); }); });
}
return undefined;
}
// L_ 93260
Value f12628(Value u_76466, Value A3_76461, Value B12_76462) { Globals& G = *now_; 
return listed({({ const Value t172902[] = {element(A3_76461, 0.0), element(B12_76462, 0.0), u_76466}; call(G.mix3_221, undefined, t172902, uint32_t(3)); }), Value(({ Value t172905 = add(({ const Value t172903[] = {element(A3_76461, 1.0), element(B12_76462, 1.0), u_76466}; call(G.mix3_221, undefined, t172903, uint32_t(3)); }), Value(1.0)); (num(t172905) - ({ double t172904 = (20.0 * num(u_76466)); (t172904 * (1.0 - num(u_76466))); })); }))});
}
// samples 93474
Value w12648(const Call& c) { Globals& G = *now_; (void)c;     Value K_76619 = c[0]; Value q2_76620 = c[1]; Value T4_76621 = c[2]; 
Value P14_76622 = ({ const Value t173269[] = {K_76619, T4_76621}; call(G.small8_2898, undefined, t173269, uint32_t(2)); }); Value f3_76623 = get(T4_76621, NM(161), SITE(115026));
(void)({ const Value t173270 = T4_76621; ({ const Value t173271[] = {get(T4_76621, NM(7), SITE(115027)), get(T4_76621, NM(8), SITE(115028)), Value(1.0)}; invoke(t173270, NM(315), SITE(115029), t173271, uint32_t(3)); }); });
(void)({ const Value t173272 = P14_76622; ({ const Value t173273[] = {Value(0.9), Value(0.0), Value(1.0), Value(0.55), ({ const Value t173274[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(f3_76623, undefined, t173274, uint32_t(1)); })}; invoke(t173272, NM(82), SITE(115030), t173273, uint32_t(5)); }); });
(void)({ const Value t173275 = P14_76622; ({ const Value t173276[] = {listed({listed({listed({Value(0.9), Value(0.55)}), listed({Value(1.1), Value(0.8)}), listed({Value(1.7), Value(0.8)}), listed({Value(1.9), Value(0.55)})})})}; invoke(t173275, NM(246), SITE(115031), t173276, uint32_t(1)); }); });
(void)({ const Value t173277 = P14_76622; ({ const Value t173278[] = {listed({listed({Value(2.6), Value(0.0)}), listed({Value(2.7), Value(0.5), Value(3.0), Value(0.46)}), listed({Value(3.4), Value(0.4), Value(3.4), Value(0.0)})}), ({ const Value t173279[] = {listed({Value(134.0), Value(130.0), Value(124.0)})}; call(f3_76623, undefined, t173279, uint32_t(1)); })}; invoke(t173277, NM(481), SITE(115032), t173278, uint32_t(2)); }); });
(void)({ const Value t173280[] = {K_76619, get(q2_76620, NM(77), SITE(115033)), get(q2_76620, NM(108), SITE(115034)), made(SHAPE(1895), {Value(1.0), TX(625), Value((-0.24)), ({ Value t173281 = G.HUE2_2906; element(t173281, double(i32(num(get(q2_76620, NM(110), SITE(115035)))) & i32(3.0))); })})}; call(G.who_2907, undefined, t173280, uint32_t(4)); });
if (less(({ const Value t173282 = q2_76620; ({ const Value t173283[] = {Value(2.0)}; invoke(t173282, NM(126), SITE(115036), t173283, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t173284[] = {K_76619, add(get(q2_76620, NM(77), SITE(115037)), Value(5.0)), get(q2_76620, NM(108), SITE(115038)), made(SHAPE(1288), {Value((-1.0)), TX(959)})}; call(G.who_2907, undefined, t173284, uint32_t(4)); });
}
return undefined;
}
// function 93624
Value w12660(const Call& c) { (void)c;   const Value g_76669 = c.fn->held_()[0];  Value q2_76670 = c[0]; 
return ({ const Value t173418[] = {q2_76670}; call(g_76669, undefined, t173418, uint32_t(1)); });
}
// park3 96330
Value w12833(const Call& c) { Globals& G = *now_; (void)c;     Value K_77525 = c[0]; Value X_77526 = c[1]; Value z_77527 = c[2]; Value k_77528 = c[3]; Value dir_77529 = c[4]; Value seed2_77530 = c[5]; 
Value P14_77531 = get(get(get(get(K_77525, NM(119), SITE(115737)), NM(78), SITE(115738)), NM(586), SITE(115739)), NM(267), SITE(115740)); Value H6_77532 = (less(z_77527, Value(52.0), 0) ? get(get(K_77525, NM(119), SITE(115741)), NM(40), SITE(115742)) : Value(function(w12834, "", 1, {K_77525, z_77527}, 2)));
(void)({ const Value t174805 = K_77525; ({ const Value t174806[] = {made(SHAPE(477), {k_77528, add(Value(900.0), ({ const Value t174807[] = {seed2_77530, Value(500.0)}; call(G.mod2_3016, undefined, t174807, uint32_t(2)); })), X_77526, dir_77529, Value(0.0), ({ const Value t174812 = ({ const Value t174811 = ({ Value t174809; t174809 = ({ const Value t174810 = get(get(get(K_77525, NM(119), SITE(115743)), NM(78), SITE(115744)), NM(3066), SITE(115745)); if (t174810.none()) goto L174808; element(t174810, k_77528); }); L174808: t174809; }); truthy(t174811) ? t174811 : element(made(SHAPE(1904), {Value(3.4), Value(3.4), Value(3.4), Value(4.7), Value(4.4), Value(10.4), Value(6.0), Value(8.3), Value(4.2), Value(4.7), Value(12.0)}), k_77528); }); truthy(t174812) ? t174812 : Value(4.4); }), element(P14_77531, ({ const Value t174813[] = {Value((num(seed2_77530) * 7.0)), lengthOf(P14_77531, SITE(115746))}; call(G.mod2_3016, undefined, t174813, uint32_t(2)); })), Value(0.0), Value(1.0)}), z_77527, H6_77532}; invoke(t174805, NM(1475), SITE(115747), t174806, uint32_t(3)); }); });
return undefined;
}
// low9 97097
double f12851(Value x_77671, Box* l_77663) { Globals& G = *now_; 
Value e_77672 = ({ const Value t175121[] = {Value(((num(x_77671) / 100.0) + 15.0)), Value(0.0), Value(29.99)}; call(G.clamp4_220, undefined, t175121, uint32_t(3)); }); double n3_77673 = std::floor(num(e_77672));
return (({ double t175124 = ({ Value t175123 = ({ const Value t175122[] = {element(get(l_77663->v, NM(236), SITE(115914)), n3_77673), element(get(l_77663->v, NM(236), SITE(115915)), (n3_77673 + 1.0)), Value((num(e_77672) - n3_77673))}; call(G.mix3_221, undefined, t175122, uint32_t(3)); }); (num(t175123) - (num(get(l_77663->v, NM(135), SITE(115916))) * num(x_77671))); }); (t175124 - num(get(l_77663->v, NM(635), SITE(115917)))); }) - 1.0);
}
Value w12851(const Call& c) { (void)c; Box* l_77663 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f12851(c[0], l_77663)); }
// foxes 97930
Value w12928(const Call& c) { Globals& G = *now_; (void)c;     Value K_78285 = c[0]; Value P14_78286 = c[1]; Value x_78287 = c[2]; Value d_78288 = c[3]; 
for (Walk t177004(listed({Value((-1.0)), Value(1.0)})); t177004.next();) { Value e_78289 = t177004.now();
{
Value a2_78290 = add(x_78287, Value((num(e_78289) * 1.5))); Value f3_78291 = ({ const Value t177006 = ({ const Value t177005[] = {K_78285}; call(G.near6_2235, undefined, t177005, uint32_t(1)); }); ({ const Value t177007[] = {listed({Value(226.0), Value(222.0), Value(212.0)})}; call(t177006, undefined, t177007, uint32_t(1)); }); });
(void)({ const Value t177008 = P14_78286; ({ const Value t177009[] = {Value((num(a2_78290) - 0.45)), Value(0.0), Value(0.9), Value(0.9), ({ const Value t177011 = ({ const Value t177010[] = {K_78285}; call(G.near6_2235, undefined, t177010, uint32_t(1)); }); ({ const Value t177012[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(t177011, undefined, t177012, uint32_t(1)); }); })}; invoke(t177008, NM(82), SITE(116870), t177009, uint32_t(5)); }); });
(void)({ const Value t177013 = P14_78286; ({ const Value t177014[] = {listed({listed({Value((num(a2_78290) - ((0.3 * num(e_78289)) * num(d_78288)))), Value(0.9)}), listed({Value((num(a2_78290) - ((0.5 * num(e_78289)) * num(d_78288)))), Value(1.5)}), listed({Value((num(a2_78290) - ((0.3 * num(e_78289)) * num(d_78288)))), Value(1.9)}), listed({Value((num(a2_78290) - ((0.16 * num(e_78289)) * num(d_78288)))), Value(1.5)}), listed({a2_78290, Value(1.7)}), listed({add(a2_78290, Value(((0.06 * num(e_78289)) * num(d_78288)))), Value(2.05)}), listed({add(a2_78290, Value(((0.14 * num(e_78289)) * num(d_78288)))), Value(1.94)}), listed({add(a2_78290, Value(((0.24 * num(e_78289)) * num(d_78288)))), Value(2.04)}), listed({add(a2_78290, Value(((0.4 * num(e_78289)) * num(d_78288)))), Value(1.76)}), listed({add(a2_78290, Value(((0.2 * num(e_78289)) * num(d_78288)))), Value(1.6)}), listed({add(a2_78290, Value(((0.24 * num(e_78289)) * num(d_78288)))), Value(0.9)})}), f3_78291}; invoke(t177013, NM(245), SITE(116871), t177014, uint32_t(2)); }); });
(void)({ const Value t177015 = P14_78286; ({ const Value t177016[] = {Value((num(a2_78290) - 0.1)), Value(1.45), Value(0.3), Value(0.3), ({ const Value t177018 = ({ const Value t177017[] = {K_78285}; call(G.near6_2235, undefined, t177017, uint32_t(1)); }); ({ const Value t177019[] = {listed({Value(206.0), Value(50.0), Value(46.0)})}; call(t177018, undefined, t177019, uint32_t(1)); }); }), Value(false)}; invoke(t177015, NM(82), SITE(116872), t177016, uint32_t(6)); }); });
}
}
return undefined;
}
// one8 98813
Value f13023(Value X_78859, Value d_78860, Value u_78861, Value K_78855, Value q2_78856, Value T4_78857) { Globals& G = *now_; 
Value P14_78862 = ({ const Value t178626[] = {K_78855, ({ const Value t178627 = K_78855; ({ const Value t178628[] = {X_78859, get(q2_78856, NM(108), SITE(117821))}; invoke(t178627, NM(296), SITE(117822), t178628, uint32_t(2)); }); }), ({ const Value t178629 = K_78855; ({ const Value t178630[] = {({ const Value t178631 = get(K_78855, NM(119), SITE(117823)); ({ const Value t178632[] = {X_78859}; invoke(t178631, NM(40), SITE(117824), t178632, uint32_t(1)); }); }), get(q2_78856, NM(108), SITE(117825))}; invoke(t178629, NM(297), SITE(117826), t178630, uint32_t(2)); }); }), get(T4_78857, NM(235), SITE(117827)), get(T4_78857, NM(239), SITE(117828)), d_78860}; call(G.pen6_2953, undefined, t178626, uint32_t(6)); }); Value f3_78863 = ({ const Value t178633[] = {K_78855}; call(G.near6_2235, undefined, t178633, uint32_t(1)); }); const Value t178634 = K_78855; needObject(t178634); Value c2_78864 = get(t178634, NM(128), SITE(117829));
(void)({ const double t178635 = 0.9; set(c2_78864, NM(162), Value(t178635), SITE(117830)); t178635; });
(void)({ const Value t178636 = P14_78862; ({ const Value t178637[] = {listed({listed({Value((-1.5)), Value(0.8)}), listed({Value((-1.6)), Value(1.4), Value((-1.5)), Value(1.9)}), listed({Value((-1.0)), Value(2.5), Value((-0.4)), Value(2.2)}), listed({Value((-0.7)), Value(1.9), Value((-1.1)), Value(1.5)}), listed({Value((-1.0)), Value(1.1), Value((-0.3)), Value(0.9)}), listed({Value((-0.2)), Value(0.6)}), listed({Value((-1.4)), Value(0.6)})}), ({ const Value t178638[] = {listed({Value(40.0), Value(38.0), Value(42.0)})}; call(f3_78863, undefined, t178638, uint32_t(1)); })}; invoke(t178636, NM(481), SITE(117831), t178637, uint32_t(2)); }); });
(void)({ const Value t178639 = P14_78862; ({ const Value t178640[] = {Value((-1.1)), Value(0.95), Value(0.9), Value(0.22), ({ const Value t178641[] = {listed({Value(176.0), Value(44.0), Value(48.0)})}; call(f3_78863, undefined, t178641, uint32_t(1)); })}; invoke(t178639, NM(82), SITE(117832), t178640, uint32_t(5)); }); });
(void)({ const Value t178642 = get(K_78855, NM(128), SITE(117833)); invoke(t178642, NM(31), SITE(117834), nullptr, uint32_t(0)); });
(void)({ const Value t178643 = get(K_78855, NM(128), SITE(117835)); ({ const Value t178644[] = {Value(0.0), Value(((-0.5) * num(get(T4_78857, NM(235), SITE(117836)))))}; invoke(t178643, NM(180), SITE(117837), t178644, uint32_t(2)); }); });
(void)({ const Value t178645 = K_78855; ({ const Value t178646[] = {Value((num(X_78859) - (num(d_78860) * 0.62))), get(q2_78856, NM(108), SITE(117838)), ({ Obj* t178647 = object(5); copyInto(t178647, ({ const Value t178648 = K_78855; ({ const Value t178649[] = {get(q2_78856, NM(110), SITE(117839))}; invoke(t178648, NM(353), SITE(117840), t178649, uint32_t(1)); }); })); t178647->put(NM(130), ({ const Value t178650[] = {({ Value t178652 = G.SILK2_3110; element(t178652, ({ const Value t178651[] = {get(q2_78856, NM(110), SITE(117841)), Value(6.0)}; call(G.mod2_3016, undefined, t178651, uint32_t(2)); })); })}; call(G.hex5_3109, undefined, t178650, uint32_t(1)); })); t178647->put(NM(131), ({ const Value t178653[] = {({ Value t178655 = G.SILK2_3110; element(t178655, ({ const Value t178654[] = {get(q2_78856, NM(110), SITE(117842)), Value(6.0)}; call(G.mod2_3016, undefined, t178654, uint32_t(2)); })); })}; call(G.hex5_3109, undefined, t178653, uint32_t(1)); })); t178647->put(NM(113), TX(866)); t178647->put(NM(114), d_78860); Value{t178647}; })}; invoke(t178645, NM(125), SITE(117843), t178646, uint32_t(3)); }); });
(void)({ const Value t178656 = get(K_78855, NM(128), SITE(117844)); invoke(t178656, NM(38), SITE(117845), nullptr, uint32_t(0)); });
(void)({ const Value t178658 = ({ const Value t178657[] = {listed({Value(50.0), Value(44.0), Value(42.0)})}; call(f3_78863, undefined, t178657, uint32_t(1)); }); set(c2_78864, NM(158), t178658, SITE(117846)); t178658; });
(void)({ const double t178659 = Jmax(1.2, (0.07 * num(get(P14_78862, NM(235), SITE(117847))))); set(c2_78864, NM(162), Value(t178659), SITE(117848)); t178659; });
(void)({ const Value t178660 = c2_78864; invoke(t178660, NM(159), SITE(117849), nullptr, uint32_t(0)); });
(void)({ const Value t178661 = c2_78864; ({ const Value t178662[] = {({ const Value t178663 = P14_78862; ({ const Value t178664[] = {Value((-0.85))}; invoke(t178663, NM(83), SITE(117850), t178664, uint32_t(1)); }); }), ({ const Value t178665 = P14_78862; ({ const Value t178666[] = {Value(0.55)}; invoke(t178665, NM(241), SITE(117851), t178666, uint32_t(1)); }); }), Value((0.55 * num(get(P14_78862, NM(235), SITE(117852))))), Value(0.0), Value(G.TAU53_2941)}; invoke(t178661, NM(175), SITE(117853), t178662, uint32_t(5)); }); });
{ double e_78865 = 0.0;
for (; (e_78865 < 4.0); (e_78865 = (e_78865 + 1.0))) {
{
double a2_78866 = ({ double t178668 = ((num(u_78861) / 0.55) * num(d_78860)); (t178668 + ((e_78865 * M_PI) / 4.0)); });
(void)({ const Value t178669 = c2_78864; ({ const Value t178670[] = {({ Value t178673 = ({ const Value t178671 = P14_78862; ({ const Value t178672[] = {Value((-0.85))}; invoke(t178671, NM(83), SITE(117854), t178672, uint32_t(1)); }); }); add(t178673, Value(((std::cos(a2_78866) * 0.55) * num(get(P14_78862, NM(235), SITE(117855)))))); }), ({ Value t178676 = ({ const Value t178674 = P14_78862; ({ const Value t178675[] = {Value(0.55)}; invoke(t178674, NM(241), SITE(117856), t178675, uint32_t(1)); }); }); add(t178676, Value(((std::sin(a2_78866) * 0.55) * num(get(P14_78862, NM(235), SITE(117857)))))); })}; invoke(t178669, NM(166), SITE(117858), t178670, uint32_t(2)); }); });
(void)({ const Value t178677 = c2_78864; ({ const Value t178678[] = {Value(({ Value t178681 = ({ const Value t178679 = P14_78862; ({ const Value t178680[] = {Value((-0.85))}; invoke(t178679, NM(83), SITE(117859), t178680, uint32_t(1)); }); }); (num(t178681) - ((std::cos(a2_78866) * 0.55) * num(get(P14_78862, NM(235), SITE(117860))))); })), Value(({ Value t178684 = ({ const Value t178682 = P14_78862; ({ const Value t178683[] = {Value(0.55)}; invoke(t178682, NM(241), SITE(117861), t178683, uint32_t(1)); }); }); (num(t178684) - ((std::sin(a2_78866) * 0.55) * num(get(P14_78862, NM(235), SITE(117862))))); }))}; invoke(t178677, NM(165), SITE(117863), t178678, uint32_t(2)); }); });
}
} }
(void)({ const Value t178685 = c2_78864; invoke(t178685, NM(163), SITE(117864), nullptr, uint32_t(0)); });
(void)({ const Value t178686 = P14_78862; ({ const Value t178687[] = {listed({listed({listed({Value((-0.6)), Value(0.7)}), listed({Value(1.2), Value(0.95)})})}), ({ const Value t178688[] = {listed({Value(90.0), Value(60.0), Value(44.0)})}; call(f3_78863, undefined, t178688, uint32_t(1)); }), Value(1.8)}; invoke(t178686, NM(246), SITE(117865), t178687, uint32_t(3)); }); });
(void)({ const Value t178689 = K_78855; ({ const Value t178690[] = {add(X_78859, Value((num(d_78860) * 1.2))), get(q2_78856, NM(108), SITE(117866)), ({ Obj* t178691 = object(8); copyInto(t178691, ({ const Value t178692 = K_78855; ({ const Value t178693[] = {add(get(q2_78856, NM(110), SITE(117867)), Value(1.0))}; invoke(t178692, NM(353), SITE(117868), t178693, uint32_t(1)); }); })); t178691->put(NM(130), TX(8676)); t178691->put(NM(131), TX(7809)); t178691->put(NM(143), Value(2.0)); t178691->put(NM(144), TX(8677)); t178691->put(NM(114), d_78860); t178691->put(NM(111), Value(((num(u_78861) / 0.9) * M_PI))); t178691->put(NM(336), Value(1.0)); Value{t178691}; })}; invoke(t178689, NM(125), SITE(117869), t178690, uint32_t(3)); }); });
return undefined;
}
Value w13023(const Call& c) { (void)c; const Value K_78855 = c.fn->held_()[0]; const Value q2_78856 = c.fn->held_()[1]; const Value T4_78857 = c.fn->held_()[2]; return Value(f13023(c[0], c[1], c[2], K_78855, q2_78856, T4_78857)); }
// function 99605
Value w13099(const Call& c) { (void)c;   const Value a2_79257 = c.fn->held_()[0]; const Value b_79258 = c.fn->held_()[1]; const Value f3_79259 = c.fn->held_()[2];  Value e_79260 = c[0]; 
Value d_79261 = ({ const Value t179692 = ({ const Value t179691 = get(e_79260, NM(263), SITE(118414)); !t179691.none() ? t179691 : get(e_79260, NM(333), SITE(118415)); }); !t179692.none() ? t179692 : Value(0.0); });
return ({ const bool t179694 = (less(a2_79257, b_79258, 2) ? (less(d_79261, a2_79257, 3) && less(d_79261, b_79258, 2)) : (less(d_79261, a2_79257, 3) || less(d_79261, b_79258, 2))); !t179694 ? Value(t179694) : ({ const Value t179693[] = {e_79260}; call(f3_79259, undefined, t179693, uint32_t(1)); }); });
}
// at 100398
Value w13145(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_79426 = c[0]; Value t179931 = c[1]; if (t179931.undef()) t179931 = Value(object()); Value o_79427 = t179931; 
double u_79428 = ({ double t179932 = (num(s2_79426) - num(get(self, NM(98), SITE(118508)))); (t179932 / G.STEP9_3185); });
double n3_79429 = std::floor(u_79428);
if (less(Value((n3_79429 + 2.0)), get(self, NM(115), SITE(118509)), 1)) {
(void)({ const Value t179933 = self; ({ const Value t179934[] = {Value((n3_79429 + 60.0))}; invoke(t179933, NM(1416), SITE(118510), t179934, uint32_t(1)); }); });
}
if (less(Value(n3_79429), get(self, NM(235), SITE(118511)), 2)) {
(void)({ const Value t179935 = self; ({ const Value t179936[] = {Value((n3_79429 - 60.0))}; invoke(t179935, NM(533), SITE(118512), t179936, uint32_t(1)); }); });
}
(void)(u_79428 = (u_79428 - n3_79429));
Value i_79430 = add(Value(n3_79429), get(self, NM(112), SITE(118513)));
(void)({ const Value t179941 = ({ Value t179940 = element(get(self, NM(83), SITE(118514)), i_79430); add(t179940, Value(({ double t179939 = ({ Value t179938 = ({ Value t179937 = get(self, NM(83), SITE(118515)); element(t179937, add(i_79430, Value(1.0))); }); (num(t179938) - num(element(get(self, NM(83), SITE(118516)), i_79430))); }); (t179939 * u_79428); }))); }); set(o_79427, NM(7), t179941, SITE(118517)); t179941; });
(void)({ const Value t179946 = ({ Value t179945 = element(get(self, NM(623), SITE(118518)), i_79430); add(t179945, Value(({ double t179944 = ({ Value t179943 = ({ Value t179942 = get(self, NM(623), SITE(118519)); element(t179942, add(i_79430, Value(1.0))); }); (num(t179943) - num(element(get(self, NM(623), SITE(118520)), i_79430))); }); (t179944 * u_79428); }))); }); set(o_79427, NM(108), t179946, SITE(118521)); t179946; });
(void)({ const Value t179951 = ({ Value t179950 = element(get(self, NM(1385), SITE(118522)), i_79430); add(t179950, Value(({ double t179949 = ({ Value t179948 = ({ Value t179947 = get(self, NM(1385), SITE(118523)); element(t179947, add(i_79430, Value(1.0))); }); (num(t179948) - num(element(get(self, NM(1385), SITE(118524)), i_79430))); }); (t179949 * u_79428); }))); }); set(o_79427, NM(95), t179951, SITE(118525)); t179951; });
(void)({ const Value t179952 = element(get(self, NM(988), SITE(118526)), i_79430); set(o_79427, NM(135), t179952, SITE(118527)); t179952; });
(void)({ const Value t179955 = ({ const Value t179953 = get(self, NM(4), SITE(118528)); ({ const Value t179954[] = {s2_79426}; invoke(t179953, NM(40), SITE(118529), t179954, uint32_t(1)); }); }); set(o_79427, NM(8), t179955, SITE(118530)); t179955; });
return o_79427;
}
// size2 100596
Value f13173(double q2_79576, Value most_79513) { Globals& G = *now_; 
return ({ const Value t180162 = ({ const Value t180160 = G.STEPS2_3197; ({ const Value t180161[] = {Value(function(w13174, "", 1, {Value(q2_79576)}, 2))}; invoke(t180160, NM(355), SITE(118711), t180161, uint32_t(1)); }); }); truthy(t180162) ? t180162 : most_79513; });
}
// near 101388
Value w13216(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_79721 = c[0]; Value b_79722 = c[1]; 
Value out10_79723 = Value(array());
for (Walk t180415(({ const Value t180416 = get(get(self, NM(128), SITE(118920)), NM(4), SITE(118921)); ({ const Value t180417[] = {Value((num(a2_79721) - G.REACH4_3238)), add(b_79722, Value(G.REACH4_3238)), TX(172)}; invoke(t180416, NM(74), SITE(118922), t180417, uint32_t(3)); }); })); t180415.next();) { Value i_79724 = t180415.now();
{
if (!truthy(({ const Value t180418[] = {i_79724}; call(G.isTrain_335, undefined, t180418, uint32_t(1)); }))) {
continue;
}
Value g_79725 = ({ const Value t180419 = get(get(self, NM(128), SITE(118923)), NM(3095), SITE(118924)); ({ const Value t180420[] = {i_79724, Value(4.6)}; invoke(t180419, NM(1492), SITE(118925), t180420, uint32_t(2)); }); });
if (((!truthy(({ const Value t180421[] = {g_79725}; call(G.isTrain_335, undefined, t180421, uint32_t(1)); })) || less(a2_79721, add(({ Value t180423 = get(g_79725, NM(77), SITE(118926)); add(t180423, get(({ Value t180422 = G.LINES_3236; element(t180422, get(g_79725, NM(85), SITE(118927))); }), NM(345), SITE(118928))); }), Value(80.0)), 1)) || less(b_79722, Value((({ Value t180425 = get(g_79725, NM(77), SITE(118929)); (num(t180425) - num(get(({ Value t180424 = G.LINES_3236; element(t180424, get(g_79725, NM(85), SITE(118930))); }), NM(345), SITE(118931)))); }) - 80.0)), 0))) {
continue;
}
(void)({ const Value t180426 = out10_79723; ({ const Value t180427[] = {({ const Value t180428 = self; ({ const Value t180429[] = {g_79725}; invoke(t180428, NM(48), SITE(118932), t180429, uint32_t(1)); }); })}; invoke(t180426, NM(2), SITE(118933), t180427, uint32_t(1)); }); });
}
}
return out10_79723;
}
// up 103836
Value w13405(const Call& c) { (void)c;      
return TX(2405);
}
// function 104663
Value w13447(const Call& c) { (void)c;   const double s2_81196 = num(c.fn->held_()[0]); const double c2_81197 = num(c.fn->held_()[1]);  const Value t183652 = listOf(c[0]); Value t_81198 = element(t183652, 0.0); Value e_81199 = element(t183652, 1.0); 
return listed({Value(({ double t183653 = (s2_81196 * num(t_81198)); (t183653 + (c2_81197 * num(e_81199))); })), Value(({ double t183654 = (c2_81197 * num(t_81198)); (t183654 - (s2_81196 * num(e_81199))); }))});
}
// asia 105453
Value w13472(const Call& c) { Globals& G = *now_; (void)c;     Value R3_81303 = c[0]; 
return ({ Arr* t183814 = array(3); spread(t183814, (equal(get(R3_81303, NM(91), SITE(120732)), TX(1981)) ? listed({listed({Value(95.0), Value(84.0), Value(102.4), Value(40.0)})}) : Value(array()))); spread(t183814, (truthy(get(R3_81303, NM(1568), SITE(120733))) ? listed({listed({Value(150.0), Value(124.0), Value(100.0), Value(24.0)})}) : Value(array()))); spread(t183814, (truthy(get(R3_81303, NM(1569), SITE(120734))) ? G.FARS_3364 : Value(array()))); Value{t183814}; });
}
// function 106614
Value w13738(const Call& c) { (void)c;   Box* d_82641 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value K_82642 = c[0]; 
(void)(d_82641->v = get(get(K_82642, NM(171), SITE(122014)), NM(203), SITE(122015)));
return Value(1.0);
}
// chute 108346
Value w13845(const Call& c) { Globals& G = *now_; (void)c;      
return G.chute_6645;
}
// helper 108350
Value w13849(const Call& c) { Globals& G = *now_; (void)c;      
return G.helper_6644;
}
// spark 108763
Value w13884(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_83167 = c[0]; Value y_83168 = c[1]; Value vx_83169 = c[2]; Value vy_83170 = c[3]; Value life_83171 = c[4]; 
Value s2_83172 = get(self, NM(988), SITE(122809)); double i_83173 = (num(get(self, NM(3155), SITE(122810))) * 6.0);
(void)({ const double t186680 = ({ Value t186679 = add(get(self, NM(3155), SITE(122811)), Value(1.0)); Jmod(num(t186679), G.NK_3469); }); set(self, NM(3155), Value(t186680), SITE(122812)); t186680; });
(void)({ const Value t186681 = x_83167; put(s2_83172, Value(i_83173), t186681); t186681; });
(void)({ const Value t186682 = y_83168; put(s2_83172, Value((i_83173 + 1.0)), t186682); t186682; });
(void)({ const Value t186683 = vx_83169; put(s2_83172, Value((i_83173 + 2.0)), t186683); t186683; });
(void)({ const Value t186684 = vy_83170; put(s2_83172, Value((i_83173 + 3.0)), t186684); t186684; });
(void)({ const Value t186685 = life_83171; put(s2_83172, Value((i_83173 + 4.0)), t186685); t186685; });
(void)({ const Value t186686 = life_83171; put(s2_83172, Value((i_83173 + 5.0)), t186686); t186686; });
return undefined;
}
// cuts 110023
Value w13913(const Call& c) { (void)c;     Value sc_83321 = c[0]; Value out10_83322 = c[1]; Value a2_83323 = c[2]; Value b_83324 = c[3]; 
Value l_83325 = listed({a2_83323});
{ double X_83326 = ((std::floor(((num(a2_83323) / 10.0) + 0.000001)) * 10.0) + 10.0);
for (; ({ double t187184 = X_83326; (t187184 < (num(b_83324) - 0.01)); }); (void)(X_83326 = (X_83326 + 10.0))) {
(void)({ const Value t187185 = l_83325; ({ const Value t187186[] = {Value(X_83326)}; invoke(t187185, NM(2), SITE(123116), t187186, uint32_t(1)); }); });
} }
(void)({ const Value t187187 = l_83325; ({ const Value t187188[] = {b_83324}; invoke(t187187, NM(2), SITE(123117), t187188, uint32_t(1)); }); });
return ({ const Value t187189 = l_83325; ({ const Value t187190[] = {Value(function(w13914, "", 1, {sc_83321, out10_83322}, 2))}; invoke(t187189, NM(16), SITE(123118), t187190, uint32_t(1)); }); });
}
// free 110455
Value w13942(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_83398 = c[0]; 
(void)({ const Value t187366 = get(self, NM(312), SITE(123293)); ({ const Value t187367[] = {get(q2_83398, NM(78), SITE(123294))}; invoke(t187366, NM(470), SITE(123295), t187367, uint32_t(1)); }); });
if (truthy(get(q2_83398, NM(3171), SITE(123296)))) {
(void)({ const Value t187368 = get(self, NM(312), SITE(123297)); ({ const Value t187369[] = {get(q2_83398, NM(3171), SITE(123298))}; invoke(t187368, NM(470), SITE(123299), t187369, uint32_t(1)); }); });
}
(void)({ const Value t187370 = get(self, NM(312), SITE(123300)); ({ const Value t187371[] = {get(q2_83398, NM(412), SITE(123301))}; invoke(t187370, NM(470), SITE(123302), t187371, uint32_t(1)); }); });
(void)({ const Value t187372 = get(self, NM(312), SITE(123303)); ({ const Value t187373[] = {get(q2_83398, NM(2395), SITE(123304))}; invoke(t187372, NM(470), SITE(123305), t187373, uint32_t(1)); }); });
(void)({ const Value t187374 = get(self, NM(312), SITE(123306)); ({ const Value t187375[] = {get(q2_83398, NM(219), SITE(123307))}; invoke(t187374, NM(470), SITE(123308), t187375, uint32_t(1)); }); });
(void)({ const Value t187376 = get(self, NM(312), SITE(123309)); ({ const Value t187377[] = {get(q2_83398, NM(833), SITE(123310))}; invoke(t187376, NM(470), SITE(123311), t187377, uint32_t(1)); }); });
(void)({ const Value t187378 = get(self, NM(312), SITE(123312)); ({ const Value t187379[] = {get(q2_83398, NM(1453), SITE(123313))}; invoke(t187378, NM(470), SITE(123314), t187379, uint32_t(1)); }); });
for (Walk t187380(get(q2_83398, NM(440), SITE(123315))); t187380.next();) { Value i_83399 = t187380.now();
{
(void)({ const Value t187381 = get(self, NM(312), SITE(123316)); ({ const Value t187382[] = {get(i_83399, NM(235), SITE(123317))}; invoke(t187381, NM(470), SITE(123318), t187382, uint32_t(1)); }); });
(void)({ const Value t187383 = get(self, NM(312), SITE(123319)); ({ const Value t187384[] = {get(i_83399, NM(444), SITE(123320))}; invoke(t187383, NM(470), SITE(123321), t187384, uint32_t(1)); }); });
(void)({ const Value t187385 = get(self, NM(312), SITE(123322)); ({ const Value t187386[] = {get(i_83399, NM(253), SITE(123323))}; invoke(t187385, NM(470), SITE(123324), t187386, uint32_t(1)); }); });
(void)({ const Value t187387 = get(self, NM(312), SITE(123325)); ({ const Value t187388[] = {get(i_83399, NM(1035), SITE(123326))}; invoke(t187387, NM(470), SITE(123327), t187388, uint32_t(1)); }); });
(void)({ Value t187390; t187390 = ({ const Value t187391 = get(i_83399, NM(1728), SITE(123328)); if (t187391.none()) goto L187389; invoke(t187391, NM(470), SITE(123329), nullptr, uint32_t(0)); }); L187389: t187390; });
}
}
(void)({ Value t187393; t187393 = ({ const Value t187394 = get(self, NM(325), SITE(123330)); if (t187394.none()) goto L187392; ({ const Value t187395[] = {q2_83398}; invoke(t187394, NM(933), SITE(123331), t187395, uint32_t(1)); }); }); L187392: t187393; });
(void)({ const bool t187396 = true; set(q2_83398, NM(928), Value(t187396), SITE(123332)); t187396; });
return undefined;
}
// rightAt 110515
Value w13951(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_83428 = c[0]; Value z_83429 = c[1]; 
return ({ Value t187471 = get(self, NM(4), SITE(123379)); Value t187472 = get(self, NM(78), SITE(123380)); f751(t187471, t187472, X_83428, z_83429, get(self, NM(325), SITE(123381))); });
}
// f3 110564
Value f13960(Value X_83471, Value f0_83459, double out10_83463, Value H8_83464) { Globals& G = *now_; 
Value h4_83472 = ({ const Value t187545[] = {X_83471}; call(f0_83459, undefined, t187545, uint32_t(1)); });
return (((out10_83463 > 0.0) && less(h4_83472, H8_83464, 1)) ? ({ const Value t187546[] = {h4_83472, H8_83464, Value(out10_83463)}; call(G.mix3_221, undefined, t187546, uint32_t(3)); }) : h4_83472);
}
// W8 110903
Value f14026(Value e_83835, Value o_83836) { 
return listed({Value(Jmod(num(get(e_83835, NM(77), SITE(124198))), 4000.0)), o_83836});
}
// function 110998
Value w14055(const Call& c) { (void)c;     Value i_83905 = c[0]; 
return Value((equal(get(i_83905, NM(56), SITE(124322)), TX(40)) || (equal(get(i_83905, NM(56), SITE(124323)), TX(41)) && ({ Value t188412 = get(i_83905, NM(106), SITE(124324)); !equal(t188412, ({ 0.0; undefined; })); }))));
}
// function 111147
Value w14080(const Call& c) { (void)c;   Box* X_84073 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_84076 = c[0]; 
return Value((({ Value t188770 = X_84073->v; less(t188770, Value((num(get(q2_84076, NM(95), SITE(124559))) - 5.0)), 1); }) && ({ Value t188771 = X_84073->v; less(t188771, add(get(q2_84076, NM(96), SITE(124560)), Value(5.0)), 0); })));
}
// back 111185
Value w14085(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_84093 = c[0]; Value m3_84094 = c[1]; 
return ({ Obj* t188797 = object(3); copyInto(t188797, p_84093); t188797->put(NM(7), Value(({ Value t188798 = get(p_84093, NM(7), SITE(124580)); (num(t188798) - (num(get(p_84093, NM(115), SITE(124581))) * num(m3_84094))); }))); t188797->put(NM(108), ({ Value t188799 = get(p_84093, NM(108), SITE(124582)); add(t188799, Value((num(get(p_84093, NM(128), SITE(124583))) * num(m3_84094)))); })); Value{t188797}; });
}
// C5 111194
Value w14091(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value cols_84109 = c.fn->held_()[0]; const Value out10_84103 = c.fn->held_()[1];  Value X_84115 = c[0]; 
Value p_84116 = ({ const Value t188934 = cols_84109; ({ const Value t188935[] = {X_84115}; invoke(t188934, NM(176), SITE(124690), t188935, uint32_t(1)); }); });
if (!truthy(p_84116)) {
(void)({ const Value t188936 = cols_84109; ({ const Value t188937[] = {X_84115, (p_84116 = ({ const Value t188938 = self; ({ const Value t188939[] = {X_84115, out10_84103}; invoke(t188938, NM(173), SITE(124691), t188939, uint32_t(2)); }); }))}; invoke(t188936, NM(179), SITE(124692), t188937, uint32_t(2)); }); });
}
return p_84116;
}
// function 111429
Value w14140(const Call& c) { Globals& G = *now_; (void)c;   const Value g_84438 = c.fn->held_()[0]; const Value ch2_84399 = c.fn->held_()[1];  Value e_84439 = c[0]; 
return Value(({ double t189420 = std::fabs(({ Value t189419 = get(e_84439, NM(77), SITE(125147)); (num(t189419) - f14138(g_84438, ch2_84399)); })); less(Value(t189420), add(get(G.STOP_672, NM(100), SITE(125148)), Value(30.0)), 0); }));
}
// u 111962
double f14205(Value m3_84938, Value c2_84927) { 
return ({ double t190458 = (num(m3_84938) - num(get(c2_84927, NM(222), SITE(126387)))); (t190458 / ({ Value t190457 = get(c2_84927, NM(223), SITE(126388)); (num(t190457) - num(get(c2_84927, NM(222), SITE(126389)))); })); });
}
Value w14205(const Call& c) { (void)c; const Value c2_84927 = c.fn->held_()[0]; return Value(f14205(c[0], c2_84927)); }
// function 112036
Value w14216(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_85017 = c[0]; 
return ({ const Value t190531 = self; ({ const Value t190532[] = {k_85017}; invoke(t190531, NM(3206), SITE(126449), t190532, uint32_t(1)); }); });
}
// function 112630
Value w14281(const Call& c) { (void)c;     Value __85312 = c[0]; Value i_85313 = c[1]; 
return Value(double(i32(num(i_85313)) & i32(1.0)));
}
// nose 114579
Value w14365(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85584 = c[0]; 
(void)({ Value t192169 = ({ const Value t192168[] = {listed({Value(54.0), Value(62.0), Value(3.0)}), listed({Value(88.0), Value(63.0), Value(4.0)}), listed({Value(93.5), Value(77.0), Value(6.0)}), listed({Value(58.0), Value(77.0), Value(4.0)})}; call(G.pp_3624, undefined, t192168, uint32_t(4)); }); f4563(P14_85584, t192169, Value(62.0), Value(77.0), Value(70.0), Value(69.4), 5.4, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t192170 = P14_85584; ({ const Value t192171[] = {TX(1857), ({ const Value t192172[] = {listed({Value(87.0), Value(63.0), Value(2.0)}), listed({Value(95.0), Value(65.0), Value(3.0)}), listed({Value(94.0), Value(77.0), Value(3.0)}), listed({Value(89.4), Value(77.0), Value(2.0)})}; call(G.pp_3624, undefined, t192172, uint32_t(4)); })}; invoke(t192170, NM(257), SITE(127629), t192171, uint32_t(2)); }); });
Value d_85585 = ({ const Value t192173[] = {Value(62.0), Value(45.0), Value(77.0), Value(48.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3627, undefined, t192173, uint32_t(7)); });
(void)({ const Value t192174[] = {P14_85584, d_85585, Value(62.0), Value(77.0)}; call(G.hole2_3650, undefined, t192174, uint32_t(4)); });
(void)({ const Value t192175[] = {P14_85584, Value(63.0), Value(77.0), Value(5.0), Value(44.0), Value(47.0), TX(2549), Value(0.55), Value(0.9)}; call(G.slats_3649, undefined, t192175, uint32_t(9)); });
(void)({ const Value t192176 = P14_85584; ({ const Value t192177[] = {d_85585, Value(1.4), TX(1423), Value(0.8)}; invoke(t192176, NM(183), SITE(127630), t192177, uint32_t(4)); }); });
(void)({ const Value t192178[] = {P14_85584, ({ const Value t192179[] = {Value(28.0), Value(50.0), Value(38.0), Value(52.0), Value(3.0)}; call(G.pan2_3627, undefined, t192179, uint32_t(5)); }), Value(28.0), Value(38.0)}; call(G.hole2_3650, undefined, t192178, uint32_t(4)); });
(void)({ const Value t192180 = P14_85584; ({ const Value t192181[] = {({ const Value t192182[] = {Value((-34.0)), Value(42.0), Value(34.0), Value(47.0), Value(2.0)}; call(G.bx_3625, undefined, t192182, uint32_t(5)); }), TX(2510)}; invoke(t192180, NM(181), SITE(127631), t192181, uint32_t(2)); }); });
(void)({ const Value t192183 = P14_85584; ({ const Value t192184[] = {({ const Value t192185[] = {Value(26.0), Value(32.0), Value(32.0), Value(88.0), Value(2.4)}; call(G.bx_3625, undefined, t192185, uint32_t(5)); }), TX(2510)}; invoke(t192183, NM(96), SITE(127632), t192184, uint32_t(2)); }); });
(void)({ const Value t192186 = P14_85584; ({ const Value t192187[] = {({ const Value t192188[] = {Value((-32.0)), Value(83.0), Value(32.0), Value(88.0), Value(2.0)}; call(G.bx_3625, undefined, t192188, uint32_t(5)); }), TX(2510)}; invoke(t192186, NM(181), SITE(127633), t192187, uint32_t(2)); }); });
(void)({ const Value t192189 = P14_85584; ({ const Value t192190[] = {({ const Value t192191[] = {Value(26.0), Value(32.0), Value(32.0), Value(88.0), Value(2.4)}; call(G.bx_3625, undefined, t192191, uint32_t(5)); }), Value(32.0), Value(88.0), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t192189, NM(1805), SITE(127634), t192190, uint32_t(4)); }); });
(void)({ const Value t192192 = P14_85584; ({ const Value t192193[] = {({ const Value t192194[] = {Value(82.0), Value(108.0), Value(5.0), Value(5.0)}; call(G.ov_3626, undefined, t192194, uint32_t(4)); }), TX(2549), Value(0.85)}; invoke(t192192, NM(96), SITE(127635), t192193, uint32_t(3)); }); });
(void)({ const Value t192195 = P14_85584; ({ const Value t192196[] = {TX(8873), Value(1.4), TX(2510), Value(1.0)}; invoke(t192195, NM(1804), SITE(127636), t192196, uint32_t(4)); }); });
return undefined;
}
// back 115154
Value w14405(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85703 = c[0]; 
(void)({ const Value t192802 = P14_85703; ({ const Value t192803[] = {TX(8909), Value(0.5), TX(2505), Value(0.6)}; invoke(t192802, NM(1804), SITE(127804), t192803, uint32_t(4)); }); });
(void)({ const Value t192804 = P14_85703; ({ const Value t192805[] = {TX(8910), Value(0.9), TX(2505), Value(0.7)}; invoke(t192804, NM(183), SITE(127805), t192805, uint32_t(4)); }); });
(void)({ const Value t192806 = P14_85703; ({ const Value t192807[] = {({ const Value t192808[] = {Value((-44.0)), Value(62.0), Value(44.0), Value(190.0), Value(4.0)}; call(G.bx_3625, undefined, t192808, uint32_t(5)); }), Value(0.8), TX(2505), Value(0.8)}; invoke(t192806, NM(183), SITE(127806), t192807, uint32_t(4)); }); });
for (Walk t192809(listed({Value(80.0), Value(116.0), Value(160.0)})); t192809.next();) { Value y_85704 = t192809.now();
(void)({ const Value t192810 = P14_85703; ({ const Value t192811[] = {({ const Value t192812[] = {Value((-50.0)), y_85704, Value((-40.0)), add(y_85704, Value(5.0)), Value(1.0)}; call(G.bx_3625, undefined, t192812, uint32_t(5)); }), TX(2510), Value(0.85)}; invoke(t192810, NM(181), SITE(127807), t192811, uint32_t(3)); }); });
}
(void)({ const Value t192813[] = {P14_85703, ({ const Value t192814[] = {Value((-37.0)), Value(138.0), Value(37.0), Value(183.0), Value(5.0)}; call(G.bx_3625, undefined, t192814, uint32_t(5)); }), Value(138.0), Value(183.0), Value(2.0)}; call(G.one6_3668, undefined, t192813, uint32_t(5)); });
(void)({ const Value t192815[] = {P14_85703, ({ const Value t192816[] = {Value(54.0), Value(140.0), Value(72.0), Value(178.0), Value(4.0)}; call(G.bx_3625, undefined, t192816, uint32_t(5)); }), Value(140.0), Value(178.0), Value(1.4)}; call(G.pane4_3667, undefined, t192815, uint32_t(5)); });
(void)({ const Value t192817[] = {P14_85703, Value(0.0), Value(108.0), Value(37.0), TX(2532)}; call(G.spare_3671, undefined, t192817, uint32_t(5)); });
(void)({ const Value t192818 = P14_85703; ({ const Value t192819[] = {({ const Value t192820[] = {Value(37.0), Value(118.0), Value(43.0), Value(122.0), Value(1.0)}; call(G.bx_3625, undefined, t192820, uint32_t(5)); }), TX(2510)}; invoke(t192818, NM(181), SITE(127808), t192819, uint32_t(2)); }); });
(void)({ const Value t192821[] = {P14_85703, Value(77.0), Value(4.8), listed({listed({TX(1857), Value(108.0)}), listed({TX(46), Value(94.0)})})}; call(G.discs_3687, undefined, t192821, uint32_t(4)); });
(void)({ const Value t192822 = P14_85703; ({ const Value t192823[] = {TX(2524), ({ const Value t192824[] = {Value(77.0), Value(82.0), Value(4.0)}; call(G.ov_3626, undefined, t192824, uint32_t(3)); })}; invoke(t192822, NM(257), SITE(127809), t192823, uint32_t(2)); }); });
(void)({ const Value t192825 = P14_85703; ({ const Value t192826[] = {({ const Value t192827[] = {Value((-85.0)), Value(50.0), Value(85.0), Value(62.0), Value(2.0)}; call(G.bx_3625, undefined, t192827, uint32_t(5)); }), TX(2510)}; invoke(t192825, NM(181), SITE(127810), t192826, uint32_t(2)); }); });
(void)({ const Value t192828 = P14_85703; ({ const Value t192829[] = {({ const Value t192830[] = {Value((-85.0)), Value(50.0), Value(85.0), Value(62.0), Value(2.0)}; call(G.bx_3625, undefined, t192830, uint32_t(5)); }), Value(50.0), Value(62.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t192828, NM(236), SITE(127811), t192829, uint32_t(4)); }); });
(void)({ const Value t192831 = P14_85703; ({ const Value t192832[] = {({ const Value t192833[] = {Value(64.0), Value(30.0), Value(86.0), Value(50.0), Value(1.0)}; call(G.bx_3625, undefined, t192833, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t192831, NM(96), SITE(127812), t192832, uint32_t(2)); }); });
(void)({ const Value t192834 = P14_85703; ({ const Value t192835[] = {({ const Value t192836[] = {Value((-5.0)), Value(44.0), Value(5.0), Value(56.0), Value(1.0)}; call(G.bx_3625, undefined, t192836, uint32_t(5)); }), TX(2531), Value(0.8)}; invoke(t192834, NM(181), SITE(127813), t192835, uint32_t(3)); }); });
(void)({ const Value t192837[] = {P14_85703, Value(70.0), TX(1830), Value((-56.0))}; call(G.plate4_6671, undefined, t192837, uint32_t(4)); });
(void)({ const Value t192838[] = {P14_85703, Value(58.0), Value(46.0), Value(3.0)}; call(G.pipe2_3640, undefined, t192838, uint32_t(4)); });
return undefined;
}
// back 115653
Value w14442(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85781 = c[0]; 
Value g_85782 = ({ const Value t193422[] = {Value(222.0), Value(88.0), Value(292.0), Value(82.0), Value(10.0), Value(0.0), Value(2.0)}; call(G.pan2_3627, undefined, t193422, uint32_t(7)); });
(void)({ const Value t193423[] = {P14_85781, g_85782, Value(222.0), Value(294.0), Value(3.0)}; call(G.one6_3668, undefined, t193423, uint32_t(5)); });
(void)({ const Value t193424 = P14_85781; ({ const Value t193425[] = {TX(8945), Value(2.0), TX(1424), Value(0.9)}; invoke(t193424, NM(183), SITE(127979), t193425, uint32_t(4)); }); });
(void)({ const Value t193426[] = {P14_85781, g_85782, Value(function(w14443, "", 0, {P14_85781}, 2))}; call(G.inside9_3632, undefined, t193426, uint32_t(3)); });
(void)({ const Value t193427 = P14_85781; ({ const Value t193428[] = {({ const Value t193429[] = {Value((-98.0)), Value(74.0), Value(98.0), Value(206.0), Value(5.0)}; call(G.bx_3625, undefined, t193429, uint32_t(5)); }), Value(0.9), TX(2505), Value(0.7)}; invoke(t193427, NM(183), SITE(127980), t193428, uint32_t(4)); }); });
(void)({ const Value t193430[] = {P14_85781, Value((-80.0)), Value(80.0), Value(156.0), Value(198.0), Value(7.0)}; call(G.vents2_3688, undefined, t193430, uint32_t(6)); });
(void)({ const Value t193431[] = {P14_85781, Value((-80.0)), Value(80.0), Value(82.0), Value(106.0), Value(4.0)}; call(G.vents2_3688, undefined, t193431, uint32_t(6)); });
(void)({ const Value t193432 = P14_85781; ({ const Value t193433[] = {TX(8946), Value(0.5), TX(2505), Value(0.5)}; invoke(t193432, NM(183), SITE(127981), t193433, uint32_t(4)); }); });
(void)({ const Value t193434[] = {P14_85781, listed({listed({Value(104.0), Value(88.0)}), listed({Value(121.0), Value(88.0)}), listed({Value(121.0), Value(136.0)}), listed({Value(104.0), Value(136.0)})}), TX(8919), Value(true), Value(1.4), TX(2510)}; call(G.lam_6667, undefined, t193434, uint32_t(6)); });
(void)({ const Value t193435[] = {P14_85781, Value(54.0), Value(74.0), TX(2510), Value(126.0), Value(116.0), Value(0.0)}; call(G.bump2_6670, undefined, t193435, uint32_t(7)); });
(void)({ const Value t193436[] = {P14_85781, Value(122.0), TX(1830)}; call(G.plate4_6671, undefined, t193436, uint32_t(3)); });
(void)({ const Value t193437 = P14_85781; ({ const Value t193438[] = {({ const Value t193439[] = {Value(102.0), Value(312.0), Value(109.0), Value(316.0), Value(1.0)}; call(G.bx_3625, undefined, t193439, uint32_t(5)); }), TX(45)}; invoke(t193437, NM(96), SITE(127982), t193438, uint32_t(2)); }); });
(void)({ const Value t193440[] = {P14_85781, Value(84.0), Value(100.0), Value(214.0), Value(322.0), Value(5.0)}; call(G.rungs_3669, undefined, t193440, uint32_t(6)); });
(void)({ const Value t193441[] = {P14_85781, Value((-92.0)), Value(52.0), Value(5.0)}; call(G.pipe2_3640, undefined, t193441, uint32_t(4)); });
return undefined;
}
// nose 116339
Value w14503(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85896 = c[0]; 
(void)f4597(P14_85896, 0.0);
(void)({ const Value t194109 = P14_85896; ({ const Value t194110[] = {({ const Value t194111[] = {Value(30.0), Value(84.0), Value(46.0), Value(106.0)}; call(G.bx_3625, undefined, t194111, uint32_t(4)); }), TX(2510)}; invoke(t194109, NM(96), SITE(128165), t194110, uint32_t(2)); }); });
return undefined;
}
// first 118081
Value w14618(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86237 = c[0]; Value back5_86238 = c[1]; 
(void)({ const Value t196114 = P14_86237; ({ const Value t196115[] = {({ const Value t196116[] = {Value(38.0), Value(82.0), Value(41.0), Value(184.0), Value(1.4)}; call(G.bx_3625, undefined, t196116, uint32_t(5)); }), TX(2549)}; invoke(t196114, NM(96), SITE(128834), t196115, uint32_t(2)); }); });
(void)({ const Value t196117 = P14_86237; ({ const Value t196118[] = {TX(9116), Value(0.7), TX(1424), Value(0.4)}; invoke(t196117, NM(1804), SITE(128835), t196118, uint32_t(4)); }); });
if (!truthy(back5_86238)) {
{
(void)({ const Value t196119 = P14_86237; ({ const Value t196120[] = {({ const Value t196121[] = {Value((-30.0)), Value(84.0), Value(30.0), Value(128.0), Value(7.0)}; call(G.bx_3625, undefined, t196121, uint32_t(5)); }), listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t196119, NM(181), SITE(128836), t196120, uint32_t(2)); }); });
(void)({ Value t196122 = listed({Value(92.0), Value(124.0), Value(122.0)}); Value t196123 = listed({Value(150.0), Value(108.0), Value(84.0)}); f4576(P14_86237, Value(0.0), Value(160.0), 1.0, t196122, t196123, listed({Value(46.0), Value(34.0), Value(28.0)}), Value(true)); });
(void)({ const Value t196124 = P14_86237; ({ const Value t196125[] = {({ const Value t196126[] = {Value(8.0), Value(78.0), Value(26.0), Value(96.0), Value(7.0)}; call(G.bx_3625, undefined, t196126, uint32_t(5)); }), listed({Value(58.0), Value(66.0), Value(78.0)})}; invoke(t196124, NM(96), SITE(128837), t196125, uint32_t(2)); }); });
}
} else {
{
(void)({ Value t196127 = listed({Value(92.0), Value(124.0), Value(122.0)}); Value t196128 = listed({Value(150.0), Value(108.0), Value(84.0)}); f4576(P14_86237, Value(0.0), Value(160.0), 1.0, t196127, t196128, listed({Value(46.0), Value(34.0), Value(28.0)}), undefined); });
Value d_86240 = ({ const Value t196129[] = {Value((-32.0)), Value(78.0), Value(32.0), Value(132.0), Value(8.0)}; call(G.bx_3625, undefined, t196129, uint32_t(5)); });
(void)({ const Value t196130 = P14_86237; ({ const Value t196131[] = {d_86240, listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t196130, NM(181), SITE(128838), t196131, uint32_t(2)); }); });
(void)({ const Value t196132 = P14_86237; ({ const Value t196133[] = {d_86240, Value(78.0), Value(132.0), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t196132, NM(236), SITE(128839), t196133, uint32_t(4)); }); });
(void)({ const Value t196134 = P14_86237; ({ const Value t196135[] = {d_86240, Value(0.6), TX(1424), Value(0.7)}; invoke(t196134, NM(183), SITE(128840), t196135, uint32_t(4)); }); });
}
}
Value r_86239 = ({ const Value t196136[] = {Value(183.0), Value(54.0), Value(190.0), Value(50.0), Value(4.0), Value(0.0), Value(1.4)}; call(G.pan2_3627, undefined, t196136, uint32_t(7)); });
(void)({ const Value t196137 = P14_86237; ({ const Value t196138[] = {r_86239, TX(2562)}; invoke(t196137, NM(181), SITE(128841), t196138, uint32_t(2)); }); });
(void)({ const Value t196139 = P14_86237; ({ const Value t196140[] = {r_86239, Value(183.0), Value(193.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t196139, NM(236), SITE(128842), t196140, uint32_t(4)); }); });
(void)({ const Value t196141 = P14_86237; ({ const Value t196142[] = {r_86239, Value(0.5), TX(1424), Value(0.5)}; invoke(t196141, NM(183), SITE(128843), t196142, uint32_t(4)); }); });
return undefined;
}
// back 118180
Value w14625(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86251 = c[0]; 
(void)({ const Value t196242 = P14_86251; ({ const Value t196243[] = {({ const Value t196244[] = {Value((-74.0)), Value(97.0), Value(74.0), Value(100.6), Value(1.0)}; call(G.bx_3625, undefined, t196244, uint32_t(5)); }), TX(2562), Value(0.8)}; invoke(t196242, NM(181), SITE(128875), t196243, uint32_t(3)); }); });
(void)f4562(P14_86251, TX(46), Value(56.0), 76.0, 10.0, TX(2549), undefined);
(void)f4562(P14_86251, TX(1857), Value(56.0), 56.0, 4.6, TX(2510), undefined);
(void)({ const Value t196245 = P14_86251; ({ const Value t196246[] = {({ const Value t196247[] = {Value(46.0), Value(34.0), Value(90.0), Value(38.0), Value(8.0)}; call(G.pan2_3627, undefined, t196247, uint32_t(5)); }), Value(0.7), TX(2505), Value(0.7)}; invoke(t196245, NM(183), SITE(128876), t196246, uint32_t(4)); }); });
(void)({ const Value t196248[] = {P14_86251, Value((-24.0)), Value(24.0), Value(52.0), Value(62.0), Value(3.0)}; call(G.vents2_3688, undefined, t196248, uint32_t(6)); });
(void)({ const Value t196249[] = {P14_86251, Value(29.0), Value(42.0), TX(2532), Value(73.0), Value(66.0)}; call(G.bump2_6670, undefined, t196249, uint32_t(6)); });
(void)({ const Value t196250 = P14_86251; ({ const Value t196251[] = {TX(1421), ({ const Value t196252[] = {Value((-10.0)), Value(82.0), Value(10.0), Value(85.0), Value(1.2)}; call(G.bx_3625, undefined, t196252, uint32_t(5)); })}; invoke(t196250, NM(257), SITE(128877), t196251, uint32_t(2)); }); });
return undefined;
}
// dash 120061
Value w14743(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86678 = c[0]; 
(void)({ const Value t199376 = P14_86678; ({ const Value t199377[] = {({ const Value t199378[] = {TX(9699)}; call(G.s_3754, undefined, t199378, uint32_t(1)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t199376, NM(181), SITE(129908), t199377, uint32_t(2)); }); });
(void)({ const Value t199379 = P14_86678; ({ const Value t199380[] = {({ const Value t199381[] = {TX(9700)}; call(G.s_3754, undefined, t199381, uint32_t(1)); }), Value((-36.0)), Value((-20.6)), listed({listed({Value(0.0), listed({Value(72.0), Value(76.0), Value(80.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.9)})})}; invoke(t199379, NM(236), SITE(129909), t199380, uint32_t(4)); }); });
Value H6_86679 = ({ const Value t199382[] = {TX(9701)}; call(G.s_3754, undefined, t199382, uint32_t(1)); });
(void)({ const Value t199383 = P14_86678; ({ const Value t199384[] = {H6_86679, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t199383, NM(181), SITE(129910), t199384, uint32_t(2)); }); });
(void)({ const Value t199385 = P14_86678; ({ const Value t199386[] = {H6_86679, Value((-40.0)), Value((-12.0)), listed({listed({Value(0.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.06)}), listed({Value(1.0), listed({Value(94.0), Value(100.0), Value(105.0)}), Value(0.9)})})}; invoke(t199385, NM(236), SITE(129911), t199386, uint32_t(4)); }); });
Value I2_86680 = ({ const Value t199387[] = {TX(9702)}; call(G.s_3754, undefined, t199387, uint32_t(1)); });
(void)({ const Value t199388 = P14_86678; ({ const Value t199389[] = {I2_86680, listed({Value(21.0), Value(23.0), Value(25.0)})}; invoke(t199388, NM(181), SITE(129912), t199389, uint32_t(2)); }); });
(void)({ const Value t199390 = P14_86678; ({ const Value t199391[] = {I2_86680, Value(0.4), TX(1424), Value(0.8)}; invoke(t199390, NM(183), SITE(129913), t199391, uint32_t(4)); }); });
(void)({ const Value t199392 = P14_86678; ({ const Value t199393[] = {({ const Value t199394[] = {TX(9703)}; call(G.s_3754, undefined, t199394, uint32_t(1)); }), listed({Value(46.0), Value(118.0), Value(78.0)}), Value(0.7)}; invoke(t199392, NM(181), SITE(129914), t199393, uint32_t(3)); }); });
(void)({ const Value t199395 = P14_86678; ({ const Value t199396[] = {({ const Value t199397[] = {TX(9704)}; call(G.s_3754, undefined, t199397, uint32_t(1)); }), listed({Value(46.0), Value(118.0), Value(78.0)}), Value(0.7)}; invoke(t199395, NM(181), SITE(129915), t199396, uint32_t(3)); }); });
(void)({ const Value t199398 = P14_86678; ({ const Value t199399[] = {({ const Value t199400[] = {TX(9705)}; call(G.s_3754, undefined, t199400, uint32_t(1)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t199398, NM(181), SITE(129916), t199399, uint32_t(2)); }); });
(void)({ const Value t199401 = P14_86678; ({ const Value t199402[] = {({ const Value t199403[] = {TX(9706)}; call(G.s_3754, undefined, t199403, uint32_t(1)); }), TX(1424)}; invoke(t199401, NM(181), SITE(129917), t199402, uint32_t(2)); }); });
{ double i_86681 = 0.0;
for (; (i_86681 < 5.0); (i_86681 = (i_86681 + 1.0))) {
(void)({ const Value t199405 = P14_86678; ({ const Value t199406[] = {({ const Value t199407[] = {Value(((-46.6) + (i_86681 * 1.5))), Value(((-23.4) + (i_86681 * 0.27))), Value(0.9), Value(1.1), Value(0.1)}; call(G.box5_3758, undefined, t199407, uint32_t(5)); }), listed({Value(170.0), Value(180.0), Value(60.0)}), Value(0.8)}; invoke(t199405, NM(181), SITE(129918), t199406, uint32_t(3)); }); });
} }
(void)({ const Value t199408 = P14_86678; ({ const Value t199409[] = {({ const Value t199410[] = {TX(9707)}; call(G.s_3754, undefined, t199410, uint32_t(1)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t199408, NM(181), SITE(129919), t199409, uint32_t(2)); }); });
(void)({ const Value t199411 = P14_86678; ({ const Value t199412[] = {({ const Value t199413[] = {TX(9708)}; call(G.s_3754, undefined, t199413, uint32_t(1)); }), TX(1424)}; invoke(t199411, NM(181), SITE(129920), t199412, uint32_t(2)); }); });
(void)({ const Value t199414 = P14_86678; ({ const Value t199415[] = {({ const Value t199416[] = {TX(9709)}; call(G.s_3754, undefined, t199416, uint32_t(1)); }), TX(1424)}; invoke(t199414, NM(181), SITE(129921), t199415, uint32_t(2)); }); });
for (Walk t199417(listed({listed({Value((-60.6)), Value((-38.0)), Value(0.3)}), listed({Value(58.0), Value((-39.0)), Value(0.3)})})); t199417.next();) { const Value t199418 = listOf(t199417.now()); Value x_86682 = element(t199418, 0.0); Value y_86683 = element(t199418, 1.0); Value q2_86684 = element(t199418, 2.0);
{
(void)({ const Value t199419 = P14_86678; ({ const Value t199420[] = {({ const Value t199421[] = {x_86682, y_86683, Value(7.1)}; call(G.ring3_3757, undefined, t199421, uint32_t(3)); }), TX(1424)}; invoke(t199419, NM(181), SITE(129922), t199420, uint32_t(2)); }); });
(void)({ const Value t199422 = P14_86678; ({ const Value t199423[] = {({ const Value t199424[] = {x_86682, y_86683, Value(6.8)}; call(G.ring3_3757, undefined, t199424, uint32_t(3)); }), Value(0.7), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.95)}; invoke(t199422, NM(183), SITE(129923), t199423, uint32_t(4)); }); });
(void)({ const Value t199425 = P14_86678; ({ const Value t199426[] = {({ const Value t199427[] = {x_86682, y_86683, Value(4.1)}; call(G.ring3_3757, undefined, t199427, uint32_t(3)); }), Value(0.35), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t199425, NM(183), SITE(129924), t199426, uint32_t(4)); }); });
{ double i_86685 = 0.0;
for (; (i_86685 < 3.0); (i_86685 = (i_86685 + 1.0))) {
{
Value v_86686 = add(q2_86684, Value((i_86685 * 2.094)));
(void)({ const Value t199429 = P14_86678; ({ const Value t199430[] = {glue({TX(1643), x_86682, TX(1), y_86683, TX(2502), add(x_86682, Value((std::cos(num(v_86686)) * 6.4))), TX(1), add(y_86683, Value((std::sin(num(v_86686)) * 6.4)))}), Value(1.1), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(1.0)}; invoke(t199429, NM(183), SITE(129925), t199430, uint32_t(4)); }); });
}
} }
(void)({ const Value t199431 = P14_86678; ({ const Value t199432[] = {({ const Value t199433[] = {x_86682, y_86683, Value(1.7)}; call(G.ring3_3757, undefined, t199433, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t199431, NM(181), SITE(129926), t199432, uint32_t(2)); }); });
}
}
{ double i_86687 = 0.0;
for (; (i_86687 < 4.0); (i_86687 = (i_86687 + 1.0))) {
(void)({ const Value t199435 = P14_86678; ({ const Value t199436[] = {({ const Value t199437[] = {Value(((-61.6) + (i_86687 * 4.5))), Value((-49.4)), Value(4.0), Value(2.8), Value(0.4)}; call(G.box5_3758, undefined, t199437, uint32_t(5)); }), TX(1424)}; invoke(t199435, NM(181), SITE(129927), t199436, uint32_t(2)); }); });
} }
(void)({ const Value t199438 = P14_86678; ({ const Value t199439[] = {({ const Value t199440[] = {Value((-54.8)), Value((-49.4)), Value(18.8), Value(3.6), Value(0.5)}; call(G.box5_3758, undefined, t199440, uint32_t(5)); }), Value(0.3), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t199438, NM(183), SITE(129928), t199439, uint32_t(4)); }); });
for (Walk t199441(listed({listed({Value((-69.0)), Value((-49.4))}), listed({Value((-70.0)), Value((-58.0))})})); t199441.next();) { const Value t199442 = listOf(t199441.now()); Value x_86688 = element(t199442, 0.0); Value y_86689 = element(t199442, 1.0);
{
(void)({ const Value t199443 = P14_86678; ({ const Value t199444[] = {({ const Value t199445[] = {x_86688, y_86689, Value(4.0)}; call(G.ring3_3757, undefined, t199445, uint32_t(3)); }), TX(1424)}; invoke(t199443, NM(181), SITE(129929), t199444, uint32_t(2)); }); });
(void)({ const Value t199446 = P14_86678; ({ const Value t199447[] = {({ const Value t199448[] = {x_86688, y_86689, Value(3.7)}; call(G.ring3_3757, undefined, t199448, uint32_t(3)); }), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.9)}; invoke(t199446, NM(183), SITE(129930), t199447, uint32_t(4)); }); });
}
}
(void)({ const Value t199449 = P14_86678; ({ const Value t199450[] = {({ const Value t199451[] = {Value((-52.0)), Value((-57.0)), Value(30.0), Value(7.0), Value(0.6)}; call(G.box5_3758, undefined, t199451, uint32_t(5)); }), TX(1424)}; invoke(t199449, NM(181), SITE(129931), t199450, uint32_t(2)); }); });
(void)({ const Value t199452 = P14_86678; ({ const Value t199453[] = {({ const Value t199454[] = {Value(44.0), Value((-43.0)), Value(1.6)}; call(G.ring3_3757, undefined, t199454, uint32_t(3)); }), TX(1424)}; invoke(t199452, NM(181), SITE(129932), t199453, uint32_t(2)); }); });
(void)({ const Value t199455 = P14_86678; ({ const Value t199456[] = {({ const Value t199457[] = {Value(46.0), Value((-53.0)), Value(4.0)}; call(G.ring3_3757, undefined, t199457, uint32_t(3)); }), TX(1424)}; invoke(t199455, NM(181), SITE(129933), t199456, uint32_t(2)); }); });
(void)({ const Value t199458 = P14_86678; ({ const Value t199459[] = {({ const Value t199460[] = {Value(46.0), Value((-53.0)), Value(3.7)}; call(G.ring3_3757, undefined, t199460, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.8)}; invoke(t199458, NM(183), SITE(129934), t199459, uint32_t(4)); }); });
(void)({ const Value t199461 = P14_86678; ({ const Value t199462[] = {({ const Value t199463[] = {TX(9710)}; call(G.s_3754, undefined, t199463, uint32_t(1)); }), TX(1424)}; invoke(t199461, NM(181), SITE(129935), t199462, uint32_t(2)); }); });
{ double q2_86690 = 0.0;
for (; (q2_86690 < 4.0); (q2_86690 = (q2_86690 + 1.0))) {
(void)({ const Value t199465 = P14_86678; ({ const Value t199466[] = {glue({TX(1643), Value(((-78.6) - (q2_86690 * 0.5))), TX(1), Value(((-30.4) - (q2_86690 * 1.9))), TX(2502), Value(((-83.8) - (q2_86690 * 0.1))), TX(1), Value(((-30.9) - (q2_86690 * 1.9)))}), Value(0.35), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t199465, NM(183), SITE(129936), t199466, uint32_t(4)); }); });
} }
(void)({ const Value t199467 = P14_86678; ({ const Value t199468[] = {({ const Value t199469[] = {TX(9711)}; call(G.s_3754, undefined, t199469, uint32_t(1)); }), Value(0.45), TX(1424), Value(0.8)}; invoke(t199467, NM(183), SITE(129937), t199468, uint32_t(4)); }); });
(void)({ const Value t199470 = P14_86678; ({ const Value t199471[] = {({ const Value t199472[] = {TX(9712)}; call(G.s_3754, undefined, t199472, uint32_t(1)); }), Value(0.25), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.4)}; invoke(t199470, NM(183), SITE(129938), t199471, uint32_t(4)); }); });
(void)({ const Value t199473 = P14_86678; ({ const Value t199474[] = {({ const Value t199475[] = {TX(9713)}; call(G.s_3754, undefined, t199475, uint32_t(1)); }), TX(1424)}; invoke(t199473, NM(181), SITE(129939), t199474, uint32_t(2)); }); });
(void)({ const Value t199476 = P14_86678; ({ const Value t199477[] = {({ const Value t199478[] = {TX(9714)}; call(G.s_3754, undefined, t199478, uint32_t(1)); }), TX(1424)}; invoke(t199476, NM(181), SITE(129940), t199477, uint32_t(2)); }); });
(void)({ const Value t199479 = P14_86678; ({ const Value t199480[] = {({ const Value t199481[] = {TX(9715)}; call(G.s_3754, undefined, t199481, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t199479, NM(181), SITE(129941), t199480, uint32_t(2)); }); });
return undefined;
}
// at14 121087
Value f14776(Value i_86952, Value shut3_86946, Value a2_86945, Value n3_86947) { 
return (truthy(shut3_86946) ? element(a2_86945, Jmod(num(add(i_86952, n3_86947)), num(n3_86947))) : element(a2_86945, Jmax(0.0, Jmin((num(n3_86947) - 1.0), num(i_86952)))));
}
// front 123356
Value w14880(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87476 = c[0]; 
(void)({ const Value t206064 = P14_87476; ({ const Value t206065[] = {({ const Value t206066[] = {Value((-17.0)), Value(37.6), Value(5.6), Value(7.0)}; call(G.ov2_3783, undefined, t206066, uint32_t(4)); }), TX(2531)}; invoke(t206064, NM(181), SITE(132164), t206065, uint32_t(2)); }); });
(void)({ const Value t206067 = P14_87476; ({ const Value t206068[] = {({ const Value t206069[] = {Value((-17.0)), Value(37.6), Value(5.6), Value(7.0)}; call(G.ov2_3783, undefined, t206069, uint32_t(4)); }), Value(30.0), Value(45.0), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(1.0), TX(1424), Value(0.1)})})}; invoke(t206067, NM(236), SITE(132165), t206068, uint32_t(4)); }); });
(void)({ const Value t206070 = P14_87476; ({ const Value t206071[] = {({ const Value t206072[] = {Value((-17.0)), Value(37.6), Value(5.6), Value(7.0)}; call(G.ov2_3783, undefined, t206072, uint32_t(4)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t206070, NM(183), SITE(132166), t206071, uint32_t(4)); }); });
(void)({ const Value t206073[] = {P14_87476, listed({listed({Value(11.0), Value(93.0), Value(9.0)}), listed({Value(23.0), Value(87.6), Value(9.0)}), listed({Value(25.4), Value(77.0), Value(7.4)}), listed({Value(22.4), Value(60.0), Value(5.8)}), listed({Value(20.8), Value(51.0), Value(4.8)})})}; call(G.limb4_3797, undefined, t206073, uint32_t(2)); });
(void)({ const Value t206074[] = {P14_87476, listed({listed({Value(20.8), Value(50.0), Value(4.8)}), listed({Value(21.4), Value(43.4), Value(4.8)})}), G.GLOVE_3799}; call(G.limb4_3797, undefined, t206074, uint32_t(3)); });
(void)({ const Value t206075[] = {P14_87476, ({ const Value t206076[] = {TX(10912)}; call(G.half2_3779, undefined, t206076, uint32_t(1)); }), Value(88.0), Value(131.0)}; call(G.back3_3798, undefined, t206075, uint32_t(4)); });
Value t_87477 = ({ const Value t206077[] = {TX(10913)}; call(G.half2_3779, undefined, t206077, uint32_t(1)); });
(void)({ const Value t206078 = P14_87476; ({ const Value t206079[] = {t_87477}; invoke(t206078, NM(181), SITE(132167), t206079, uint32_t(1)); }); });
(void)({ const Value t206080 = P14_87476; ({ const Value t206081[] = {t_87477, Value(82.0), Value(100.0), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.5), TX(1766), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.7)})})}; invoke(t206080, NM(236), SITE(132168), t206081, uint32_t(4)); }); });
(void)({ const Value t206082 = P14_87476; ({ const Value t206083[] = {t_87477, Value(0.4), TX(2505), Value(0.7)}; invoke(t206082, NM(183), SITE(132169), t206083, uint32_t(4)); }); });
(void)({ const Value t206084[] = {P14_87476, listed({listed({Value(20.4), Value(121.0), Value(6.8)}), listed({Value(32.6), Value(111.0), Value(5.8)}), listed({Value(34.6), Value(104.4), Value(4.2)})})}; call(G.limb4_3797, undefined, t206084, uint32_t(2)); });
(void)({ const Value t206085[] = {P14_87476, Value(138.0), Value(1.0)}; call(G.hat2_3800, undefined, t206085, uint32_t(3)); });
(void)({ const Value t206086 = P14_87476; ({ const Value t206087[] = {({ const Value t206088[] = {TX(10914)}; call(G.half2_3779, undefined, t206088, uint32_t(1)); }), TX(1424)}; invoke(t206086, NM(181), SITE(132170), t206087, uint32_t(2)); }); });
Value b_87478 = ({ const Value t206089[] = {TX(10915)}; call(G.half2_3779, undefined, t206089, uint32_t(1)); });
(void)({ const Value t206090 = P14_87476; ({ const Value t206091[] = {b_87478}; invoke(t206090, NM(181), SITE(132171), t206091, uint32_t(1)); }); });
(void)({ const Value t206092 = P14_87476; ({ const Value t206093[] = {b_87478, Value(16.0), Value(36.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t206092, NM(236), SITE(132172), t206093, uint32_t(4)); }); });
(void)({ const Value t206094 = P14_87476; ({ const Value t206095[] = {b_87478, Value(0.4), TX(1424), Value(0.6)}; invoke(t206094, NM(183), SITE(132173), t206095, uint32_t(4)); }); });
for (Walk t206096(listed({Value((-5.0)), Value(0.0), Value(5.0)})); t206096.next();) { Value x_87482 = t206096.now();
{
(void)({ const Value t206097 = P14_87476; ({ const Value t206098[] = {glue({TX(1643), x_87482, TX(10916), x_87482, TX(10917), Value((num(x_87482) * 0.8)), TX(10918)}), Value(3.4), listed({Value(96.0), Value(92.0), Value(88.0)}), Value(1.0)}; invoke(t206097, NM(183), SITE(132174), t206098, uint32_t(4)); }); });
(void)({ const Value t206099 = P14_87476; ({ const Value t206100[] = {glue({TX(1643), Value((num(x_87482) - 0.6)), TX(10916), Value((num(x_87482) - 0.6)), TX(10917), Value(((num(x_87482) * 0.8) - 0.6)), TX(10918)}), Value(0.8), TX(1575), Value(0.25)}; invoke(t206099, NM(183), SITE(132175), t206100, uint32_t(4)); }); });
}
}
(void)({ const Value t206101 = P14_87476; ({ const Value t206102[] = {({ const Value t206103[] = {Value((-13.0)), Value(43.0), Value(26.0), Value(27.0), Value(1.4)}; call(G.box6_3784, undefined, t206103, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t206101, NM(181), SITE(132176), t206102, uint32_t(2)); }); });
{ double y_87483 = 45.0;
for (; (y_87483 < 69.0); (void)(y_87483 = (y_87483 + 2.2))) {
(void)({ const Value t206105 = P14_87476; ({ const Value t206106[] = {glue({TX(10815), ({ const Value t206107[] = {Value(y_87483)}; call(G.R_3775, undefined, t206107, uint32_t(1)); }), TX(10816)}), Value(0.5), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.85)}; invoke(t206105, NM(183), SITE(132177), t206106, uint32_t(4)); }); });
} }
(void)({ const Value t206108 = P14_87476; ({ const Value t206109[] = {({ const Value t206110[] = {Value((-13.0)), Value(43.0), Value(26.0), Value(27.0), Value(1.4)}; call(G.box6_3784, undefined, t206110, uint32_t(5)); }), Value(0.45), TX(1424), Value(0.8)}; invoke(t206108, NM(183), SITE(132178), t206109, uint32_t(4)); }); });
Value c2_87479 = ({ const Value t206111[] = {TX(10919)}; call(G.shut_3781, undefined, t206111, uint32_t(1)); });
(void)({ const Value t206112 = P14_87476; ({ const Value t206113[] = {c2_87479}; invoke(t206112, NM(96), SITE(132179), t206113, uint32_t(1)); }); });
(void)({ const Value t206114 = P14_87476; ({ const Value t206115[] = {c2_87479, Value(60.0), Value(85.0), listed({listed({Value(0.0), TX(1766), Value(0.7)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t206114, NM(1805), SITE(132180), t206115, uint32_t(4)); }); });
(void)({ const Value t206116 = P14_87476; ({ const Value t206117[] = {c2_87479, Value(0.4), TX(2505), Value(0.7)}; invoke(t206116, NM(1804), SITE(132181), t206117, uint32_t(4)); }); });
(void)({ const Value t206118[] = {P14_87476, ({ const Value t206119[] = {TX(10897)}; call(G.run4_3782, undefined, t206119, uint32_t(1)); }), Value(2.4), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.2)}; call(G.tube6_3805, undefined, t206118, uint32_t(5)); });
(void)({ const Value t206120 = P14_87476; ({ const Value t206121[] = {TX(10896), Value(1.2), TX(1424), Value(1.0)}; invoke(t206120, NM(1804), SITE(132182), t206121, uint32_t(4)); }); });
(void)({ const Value t206122 = P14_87476; ({ const Value t206123[] = {({ const Value t206124[] = {Value(38.6), Value(111.6), Value(6.2), Value(4.0)}; call(G.ov2_3783, undefined, t206124, uint32_t(4)); }), TX(1424)}; invoke(t206122, NM(96), SITE(132183), t206123, uint32_t(2)); }); });
(void)({ const Value t206125 = P14_87476; ({ const Value t206126[] = {({ const Value t206127[] = {Value(38.6), Value(111.6), Value(6.2), Value(4.0)}; call(G.ov2_3783, undefined, t206127, uint32_t(4)); }), Value(107.0), Value(116.0), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t206125, NM(1805), SITE(132184), t206126, uint32_t(4)); }); });
(void)({ const Value t206128[] = {P14_87476, TX(10920), Value(3.4), TX(1424), Value(0.1)}; call(G.tube6_3805, undefined, t206128, uint32_t(5)); });
(void)({ const Value t206129[] = {P14_87476, listed({listed({Value(32.0), Value(104.0), Value(4.2)}), listed({Value(35.6), Value(102.6), Value(4.2)})}), G.GLOVE_3799}; call(G.limb4_3797, undefined, t206129, uint32_t(3)); });
for (Walk t206130(listed({listed({TX(10921), Value(5.6), listed({Value(131.0), Value(122.0), Value(114.0)})}), listed({TX(10922), Value(3.8), TX(1423)})})); t206130.next();) { const Value t206131 = listOf(t206130.now()); Value d_87484 = element(t206131, 0.0); Value w_87485 = element(t206131, 1.0); Value q2_87486 = element(t206131, 2.0);
{
(void)({ const Value t206132 = P14_87476; ({ const Value t206133[] = {d_87484, add(w_87485, Value(0.5)), TX(1424), Value(0.7)}; invoke(t206132, NM(1804), SITE(132185), t206133, uint32_t(4)); }); });
(void)({ const Value t206134 = P14_87476; ({ const Value t206135[] = {d_87484, w_87485, q2_87486, Value(1.0)}; invoke(t206134, NM(1804), SITE(132186), t206135, uint32_t(4)); }); });
(void)({ const Value t206136 = P14_87476; ({ const Value t206137[] = {d_87484, Value((num(w_87485) * 0.25)), TX(1575), Value(0.4)}; invoke(t206136, NM(1804), SITE(132187), t206137, uint32_t(4)); }); });
}
}
(void)({ const Value t206138[] = {P14_87476, Value(30.0), Value(12.0)}; call(G.tread_3804, undefined, t206138, uint32_t(3)); });
(void)({ const Value t206139 = P14_87476; ({ const Value t206140[] = {TX(10923), Value(0.9), TX(2531), Value(0.9)}; invoke(t206139, NM(1804), SITE(132188), t206140, uint32_t(4)); }); });
(void)({ const Value t206141 = P14_87476; ({ const Value t206142[] = {({ const Value t206143[] = {TX(10924)}; call(G.shut_3781, undefined, t206143, uint32_t(1)); }), listed({Value(150.0), Value(40.0), Value(36.0)})}; invoke(t206141, NM(96), SITE(132189), t206142, uint32_t(2)); }); });
(void)({ const Value t206144 = P14_87476; ({ const Value t206145[] = {({ const Value t206146[] = {TX(10925)}; call(G.shut_3781, undefined, t206146, uint32_t(1)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t206144, NM(96), SITE(132190), t206145, uint32_t(2)); }); });
(void)({ const Value t206147 = P14_87476; ({ const Value t206148[] = {({ const Value t206149[] = {Value(10.4), Value(30.0), Value(2.0)}; call(G.ov2_3783, undefined, t206149, uint32_t(3)); }), TX(2531)}; invoke(t206147, NM(96), SITE(132191), t206148, uint32_t(2)); }); });
Value g_87480 = ({ const Value t206150[] = {TX(10926)}; call(G.half2_3779, undefined, t206150, uint32_t(1)); });
(void)({ const Value t206151 = P14_87476; ({ const Value t206152[] = {g_87480}; invoke(t206151, NM(181), SITE(132192), t206152, uint32_t(1)); }); });
(void)({ const Value t206153 = P14_87476; ({ const Value t206154[] = {g_87480, Value(46.0), Value(62.4), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.5), TX(1766), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.8)})})}; invoke(t206153, NM(236), SITE(132193), t206154, uint32_t(4)); }); });
(void)({ const Value t206155 = P14_87476; ({ const Value t206156[] = {g_87480, Value(0.4), TX(2505), Value(0.8)}; invoke(t206155, NM(183), SITE(132194), t206156, uint32_t(4)); }); });
(void)({ const Value t206157 = P14_87476; ({ const Value t206158[] = {TX(10927), Value(1.3), TX(1424), Value(1.0)}; invoke(t206157, NM(1804), SITE(132195), t206158, uint32_t(4)); }); });
(void)({ const Value t206159 = P14_87476; ({ const Value t206160[] = {({ const Value t206161[] = {Value(20.6), Value(78.4), Value(3.3), Value(1.9)}; call(G.ov2_3783, undefined, t206161, uint32_t(4)); }), TX(1424)}; invoke(t206159, NM(96), SITE(132196), t206160, uint32_t(2)); }); });
(void)({ const Value t206162 = P14_87476; ({ const Value t206163[] = {TX(1857), ({ const Value t206164[] = {Value(20.8), Value(78.4), Value(2.7), Value(1.4)}; call(G.ov2_3783, undefined, t206164, uint32_t(4)); }), listed({Value(206.0), Value(120.0), Value(40.0)})}; invoke(t206162, NM(257), SITE(132197), t206163, uint32_t(3)); }); });
(void)({ const Value t206165 = P14_87476; ({ const Value t206166[] = {({ const Value t206167[] = {TX(10928)}; call(G.half2_3779, undefined, t206167, uint32_t(1)); }), TX(1424)}; invoke(t206165, NM(181), SITE(132198), t206166, uint32_t(2)); }); });
Value f3_87481 = ({ const Value t206168[] = {TX(10929)}; call(G.half2_3779, undefined, t206168, uint32_t(1)); });
(void)({ const Value t206169 = P14_87476; ({ const Value t206170[] = {f3_87481}; invoke(t206169, NM(181), SITE(132199), t206170, uint32_t(1)); }); });
(void)({ const Value t206171 = P14_87476; ({ const Value t206172[] = {f3_87481, Value(88.0), Value(105.0), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t206171, NM(236), SITE(132200), t206172, uint32_t(4)); }); });
(void)({ const Value t206173 = P14_87476; ({ const Value t206174[] = {f3_87481, Value(0.45), TX(2505), Value(0.75)}; invoke(t206173, NM(183), SITE(132201), t206174, uint32_t(4)); }); });
(void)({ const Value t206175 = P14_87476; ({ const Value t206176[] = {TX(180), ({ const Value t206177[] = {TX(10930)}; call(G.shut_3781, undefined, t206177, uint32_t(1)); }), listed({Value(150.0), Value(158.0), Value(162.0)})}; invoke(t206175, NM(257), SITE(132202), t206176, uint32_t(3)); }); });
(void)({ const Value t206178 = P14_87476; ({ const Value t206179[] = {({ const Value t206180[] = {TX(10930)}; call(G.shut_3781, undefined, t206180, uint32_t(1)); }), Value(76.0), Value(86.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.25)})})}; invoke(t206178, NM(1805), SITE(132203), t206179, uint32_t(4)); }); });
(void)({ const Value t206181 = P14_87476; ({ const Value t206182[] = {({ const Value t206183[] = {Value(8.8), Value(81.0), Value(3.4)}; call(G.ov2_3783, undefined, t206183, uint32_t(3)); }), Value(0.35), TX(2510), Value(0.55)}; invoke(t206181, NM(1804), SITE(132204), t206182, uint32_t(4)); }); });
(void)({ const Value t206184 = P14_87476; ({ const Value t206185[] = {TX(8815), ({ const Value t206186[] = {TX(10931)}; call(G.shut_3781, undefined, t206186, uint32_t(1)); }), listed({Value(186.0), Value(194.0), Value(198.0)})}; invoke(t206184, NM(257), SITE(132205), t206185, uint32_t(3)); }); });
return undefined;
}
// T44 129777
Value w15146(const Call& c) { (void)c;     Value P14_89125 = c[0]; 
return ({ const Value t217399 = get(get(P14_89125, NM(112), SITE(136468)), NM(568), SITE(136469)); truthy(t217399) ? t217399 : (truthy(get(get(P14_89125, NM(112), SITE(136470)), NM(1056), SITE(136471))) ? TX(2562) : listed({Value(232.0), Value(196.0), Value(28.0)})); });
}
// draw 130172
Value w15161(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89229 = c[0]; 
Value c2_89230 = listed({Value(24.0), Value(25.0), Value(27.0)});
(void)({ const Value t218114[] = {P14_89229, listed({listed({Value((-3.0)), Value(0.6)}), listed({Value((-17.0)), Value(3.0)})}), Value(9.0), Value(5.6), c2_89230}; call(G.spoke2_3791, undefined, t218114, uint32_t(5)); });
(void)({ const Value t218115[] = {P14_89229, listed({listed({Value(3.0), Value(0.6)}), listed({Value(17.0), Value(3.0)})}), Value(9.0), Value(5.6), c2_89230}; call(G.spoke2_3791, undefined, t218115, uint32_t(5)); });
(void)({ const Value t218116[] = {P14_89229, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-17.2))})}), Value(8.6), Value(5.0), c2_89230}; call(G.spoke2_3791, undefined, t218116, uint32_t(5)); });
for (Walk t218117(listed({TX(13301), TX(13302), TX(13235)})); t218117.next();) { Value s2_89231 = t218117.now();
(void)({ const Value t218118 = P14_89229; ({ const Value t218119[] = {s2_89231, Value(0.5), TX(1575), Value(0.1)}; invoke(t218118, NM(183), SITE(136740), t218119, uint32_t(4)); }); });
}
(void)({ const Value t218120[] = {P14_89229, Value(18.4), Value(3.6), listed({Value(38.0), Value(38.0), Value(39.0)})}; call(G.rim2_3790, undefined, t218120, uint32_t(4)); });
for (Walk t218121(listed({Value(1.0), Value((-1.0))})); t218121.next();) { Value s2_89232 = t218121.now();
{
Value q2_89233 = glue({TX(1643), Value((num(s2_89232) * 8.2)), TX(13303), Value((num(s2_89232) * 12.8)), TX(13304), Value((num(s2_89232) * 13.0)), TX(13305), Value((num(s2_89232) * 8.4)), TX(12663)});
(void)({ const Value t218122 = P14_89229; ({ const Value t218123[] = {q2_89233, listed({Value(204.0), Value(222.0), Value(60.0)})}; invoke(t218122, NM(181), SITE(136741), t218123, uint32_t(2)); }); });
(void)({ const Value t218124 = P14_89229; ({ const Value t218125[] = {glue({TX(1643), Value((num(s2_89232) * 9.2)), TX(13306), Value((num(s2_89232) * 12.0)), TX(11380)}), Value(0.5), listed({Value(34.0), Value(38.0), Value(20.0)}), Value(0.8)}; invoke(t218124, NM(183), SITE(136742), t218125, uint32_t(4)); }); });
}
}
(void)({ const Value t218126 = P14_89229; ({ const Value t218127[] = {({ const Value t218128[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ov2_3783, undefined, t218128, uint32_t(3)); }), c2_89230}; invoke(t218126, NM(181), SITE(136743), t218127, uint32_t(2)); }); });
(void)({ const Value t218129 = P14_89229; ({ const Value t218130[] = {({ const Value t218131[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ov2_3783, undefined, t218131, uint32_t(3)); }), Value(0.4), listed({Value(78.0), Value(83.0), Value(87.0)}), Value(0.7)}; invoke(t218129, NM(183), SITE(136744), t218130, uint32_t(4)); }); });
{ double i_89234 = 0.0;
for (; (i_89234 < 6.0); (i_89234 = (i_89234 + 1.0))) {
{
double t_89235 = (((i_89234 * M_PI) / 3.0) + 0.52);
(void)({ const Value t218133 = P14_89229; ({ const Value t218134[] = {({ const Value t218135[] = {Value((std::cos(t_89235) * 4.2)), Value((std::sin(t_89235) * 4.2)), Value(0.5)}; call(G.ov2_3783, undefined, t218135, uint32_t(3)); }), listed({Value(140.0), Value(146.0), Value(150.0)})}; invoke(t218133, NM(181), SITE(136745), t218134, uint32_t(2)); }); });
}
} }
(void)({ const Value t218136 = P14_89229; ({ const Value t218137[] = {({ const Value t218138[] = {Value(0.0), Value(0.0), Value(2.6)}; call(G.ov2_3783, undefined, t218138, uint32_t(3)); }), Value((-2.6)), Value(2.6), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)})})})}; invoke(t218136, NM(236), SITE(136746), t218137, uint32_t(4)); }); });
(void)({ const Value t218139 = P14_89229; ({ const Value t218140[] = {({ const Value t218141[] = {Value(0.0), Value(0.0), Value(2.6)}; call(G.ov2_3783, undefined, t218141, uint32_t(3)); }), Value(0.35), TX(1424), Value(0.8)}; invoke(t218139, NM(183), SITE(136747), t218140, uint32_t(4)); }); });
(void)({ const Value t218142 = P14_89229; ({ const Value t218143[] = {({ const Value t218144[] = {Value((-5.0)), Value(6.4), Value(1.0)}; call(G.ov2_3783, undefined, t218144, uint32_t(3)); }), listed({Value(196.0), Value(28.0), Value(30.0)})}; invoke(t218142, NM(181), SITE(136748), t218143, uint32_t(2)); }); });
(void)({ const Value t218145 = P14_89229; ({ const Value t218146[] = {({ const Value t218147[] = {Value(5.0), Value(6.4), Value(1.0)}; call(G.ov2_3783, undefined, t218147, uint32_t(3)); }), listed({Value(60.0), Value(65.0), Value(69.0)})}; invoke(t218145, NM(181), SITE(136749), t218146, uint32_t(2)); }); });
return undefined;
}
// slits 130466
Value w15181(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89371 = c[0]; Value x_89372 = c[1]; Value y02_89373 = c[2]; Value y12_89374 = c[3]; Value w_89375 = c[4]; Value n3_89376 = c[5]; Value t218650 = c[6]; if (t218650.undef()) t218650 = Value(true); Value both_89377 = t218650; Value t218651 = c[7]; if (t218651.undef()) t218651 = Value(0.0); Value slant_89378 = t218651; 
double k_89379 = (((num(y12_89374) - num(y02_89373)) / num(n3_89376)) * 0.52);
{ double i_89380 = 0.0;
for (; less(Value(i_89380), n3_89376, 0); (i_89380 = (i_89380 + 1.0))) {
{
Value y_89381 = add(y02_89373, Value(({ double t218654 = ({ double t218653 = (num(y12_89374) - num(y02_89373)); (t218653 * i_89380); }); (t218654 / Jmax(1.0, (num(n3_89376) - 1.0))); })));
(void)({ const Value t218655[] = {P14_89371, listed({listed({Value((num(x_89372) - num(w_89375))), y_89381}), listed({add(x_89372, w_89375), add(y_89381, slant_89378)}), listed({Value((num(add(x_89372, w_89375)) - 0.8)), add(add(y_89381, slant_89378), Value(k_89379))}), listed({Value(((num(x_89372) - num(w_89375)) + 0.8)), add(y_89381, Value(k_89379))})}), made(SHAPE(2083), {Value(!truthy(both_89377)), Value(Jmin(1.5, (k_89379 * 0.8))), Value(0.5)})}; call(G.hole3_3957, undefined, t218655, uint32_t(3)); });
if (truthy(get(get(P14_89371, NM(112), SITE(136946)), NM(381), SITE(136947)))) {
(void)({ const Value t218656 = P14_89371; const Value t218657 = element(t218656, (truthy(both_89377) ? TX(8821) : TX(3343))); ({ const Value t218658[] = {glue({TX(1643), ({ const Value t218659[] = {Value(((num(x_89372) - num(w_89375)) + 0.8))}; call(G.N5_3949, undefined, t218659, uint32_t(1)); }), TX(1), ({ const Value t218660[] = {add(add(y_89381, Value(k_89379)), Value(0.5))}; call(G.N5_3949, undefined, t218660, uint32_t(1)); }), TX(2502), ({ const Value t218661[] = {Value((num(add(x_89372, w_89375)) - 0.8))}; call(G.N5_3949, undefined, t218661, uint32_t(1)); }), TX(1), ({ const Value t218662[] = {add(add(add(y_89381, slant_89378), Value(k_89379)), Value(0.5))}; call(G.N5_3949, undefined, t218662, uint32_t(1)); })}), Value(Jmin(1.0, (k_89379 * 0.4))), TX(1355), Value(0.8)}; call(t218657, t218656, t218658, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// draw 130776
Value w15223(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89603 = c[0]; Value L3_89604 = c[1]; Value X_89605 = c[2]; 

(void)({ const Value t219171[] = {P14_89603, glue({TX(1643), ({ const Value t219172[] = {Value((num(({ const Value t219173[] = {Value(2.0)}; call(X_89605, undefined, t219173, uint32_t(1)); })) * 0.78))}; call(G.N5_3949, undefined, t219172, uint32_t(1)); }), TX(13365), ({ const Value t219174[] = {Value((num(({ const Value t219175[] = {Value(9.0)}; call(X_89605, undefined, t219175, uint32_t(1)); })) * 0.66))}; call(G.N5_3949, undefined, t219174, uint32_t(1)); }), TX(1), ({ const Value t219176[] = {Value((num(L3_89604) * 0.3))}; call(G.N5_3949, undefined, t219176, uint32_t(1)); }), TX(197), ({ const Value t219177[] = {Value((num(({ const Value t219178[] = {Value((num(L3_89604) * 0.6))}; call(X_89605, undefined, t219178, uint32_t(1)); })) * 0.56))}; call(G.N5_3949, undefined, t219177, uint32_t(1)); }), TX(1), ({ const Value t219179[] = {Value((num(L3_89604) * 0.5))}; call(G.N5_3949, undefined, t219179, uint32_t(1)); }), TX(12128), ({ const Value t219180[] = {Value((num(L3_89604) - 26.0))}; call(G.N5_3949, undefined, t219180, uint32_t(1)); })}), Value(0.34), Value(1.5)}; call(G.fold_3955, undefined, t219171, uint32_t(4)); });
(void)({ const Value t219181[] = {P14_89603, Value((num(({ const Value t219182[] = {Value(8.0)}; call(X_89605, undefined, t219182, uint32_t(1)); })) * 0.9)), Value(66.0), Value(0.0), add(L3_89604, Value(20.0)), Value(6.0), Value(26.0), made(SHAPE(2082), {Value(4.0)})}; call(G.wing2_3951, undefined, t219181, uint32_t(8)); });
(void)({ const Value t219183[] = {P14_89603, Value((num(({ const Value t219184[] = {Value(2.0)}; call(X_89605, undefined, t219184, uint32_t(1)); })) * 0.66)), Value(40.0), Value(0.0), Value((num(L3_89604) - 20.0)), Value((-1.2)), Value(10.0), made(SHAPE(2082), {Value((-6.0))})}; call(G.swell_3950, undefined, t219183, uint32_t(8)); });
(void)({ const Value t219185 = P14_89603; ({ const Value t219186[] = {glue({TX(1643), ({ const Value t219187[] = {Value((num(({ const Value t219188[] = {Value(2.0)}; call(X_89605, undefined, t219188, uint32_t(1)); })) * 0.62))}; call(G.N5_3949, undefined, t219187, uint32_t(1)); }), TX(13365), ({ const Value t219189[] = {Value((num(({ const Value t219190[] = {Value(9.0)}; call(X_89605, undefined, t219190, uint32_t(1)); })) * 0.6))}; call(G.N5_3949, undefined, t219189, uint32_t(1)); }), TX(1), ({ const Value t219191[] = {Value((num(L3_89604) * 0.3))}; call(G.N5_3949, undefined, t219191, uint32_t(1)); }), TX(12754), ({ const Value t219192[] = {Value((num(L3_89604) * 0.5))}; call(G.N5_3949, undefined, t219192, uint32_t(1)); }), TX(13366), ({ const Value t219193[] = {Value((num(L3_89604) - 24.0))}; call(G.N5_3949, undefined, t219193, uint32_t(1)); }), TX(13367), ({ const Value t219194[] = {Value((num(L3_89604) - 14.0))}; call(G.N5_3949, undefined, t219194, uint32_t(1)); }), TX(2557), ({ const Value t219195[] = {Value((num(L3_89604) - 12.0))}; call(G.N5_3949, undefined, t219195, uint32_t(1)); })}), Value(0.7), TX(1424), Value(0.7)}; invoke(t219185, NM(1804), SITE(137009), t219186, uint32_t(4)); }); });
(void)({ const Value t219196[] = {P14_89603, Value(4.0), Value(7.0), Value(0.0), Value((num(L3_89604) - 30.0)), Value(1.5), Value(4.0), made(SHAPE(2097), {Value(10.0)})}; call(G.swell_3950, undefined, t219196, uint32_t(8)); });
(void)({ const Value t219197[] = {P14_89603, f15226(listed({listed({Value(4.6), Value(46.0)}), listed({Value(16.0), Value(48.0)}), listed({Value(27.0), Value(55.0)}), listed({Value(36.0), Value(65.0)}), listed({Value(41.0), Value(74.0)}), listed({Value(41.0), Value(84.0)}), listed({Value(30.0), Value(78.0)}), listed({Value(18.0), Value(73.0)}), listed({Value(5.4), Value(71.0)})}), X_89605, L3_89604), made(SHAPE(2107), {Value(2.0), Value(0.25)})}; call(G.hole3_3957, undefined, t219197, uint32_t(3)); });
{ double k_89618 = 1.0;
for (; (k_89618 < 5.0); (k_89618 = (k_89618 + 1.0))) {
{
double e_89619 = (k_89618 * 4.9); Value a2_89620 = glue({TX(12677), ({ const Value t219199[] = {Value(((num(L3_89604) - 47.0) - e_89619))}; call(G.N5_3949, undefined, t219199, uint32_t(1)); }), TX(13368), ({ const Value t219200[] = {Value(((num(L3_89604) - 50.0) - e_89619))}; call(G.N5_3949, undefined, t219200, uint32_t(1)); }), TX(197), ({ const Value t219201[] = {Value((34.0 + (k_89618 * 1.4)))}; call(G.N5_3949, undefined, t219201, uint32_t(1)); }), TX(1), ({ const Value t219202[] = {Value(((num(L3_89604) - 61.0) - (e_89619 * 0.9)))}; call(G.N5_3949, undefined, t219202, uint32_t(1)); })});
(void)({ const Value t219203 = P14_89603; ({ const Value t219204[] = {a2_89620, Value(1.9), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t219203, NM(1804), SITE(137010), t219204, uint32_t(4)); }); });
(void)({ const Value t219205 = P14_89603; ({ const Value t219206[] = {a2_89620, Value(0.4), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.8)}; invoke(t219205, NM(1804), SITE(137011), t219206, uint32_t(4)); }); });
}
} }
(void)({ const Value t219207[] = {P14_89603, f15226(listed({listed({Value(42.4), Value(72.0)}), listed({Value(47.0), Value(70.0)}), listed({Value(52.0), Value(84.0)}), listed({Value(51.0), Value(96.0)}), listed({Value(46.0), Value(88.0)})}), X_89605, L3_89604), made(SHAPE(2108), {Value(1.2)})}; call(G.hole3_3957, undefined, t219207, uint32_t(3)); });
(void)({ Value t219208 = f15224(listed({listed({Value(49.0), Value(24.0)}), listed({Value(51.0), Value(21.6)}), listed({Value(58.0), Value(23.0)}), listed({Value(70.0), Value(36.0)}), listed({Value(77.0), Value(51.0)}), listed({Value(76.0), Value(58.0)}), listed({Value(69.0), Value(60.0)}), listed({Value(60.0), Value(53.0)}), listed({Value(52.0), Value(38.0)})}), X_89605, L3_89604); f15228(t219208, listed({Value(36.0), Value(40.0), Value(43.0)}), undefined, P14_89603); });
(void)({ Value t219209 = f15224(listed({listed({Value(51.0), Value(25.0)}), listed({Value(57.0), Value(25.0)}), listed({Value(68.0), Value(37.0)}), listed({Value(74.4), Value(51.0)}), listed({Value(73.4), Value(56.0)}), listed({Value(69.0), Value(57.0)}), listed({Value(61.4), Value(51.0)}), listed({Value(54.0), Value(38.0)})}), X_89605, L3_89604); f15228(t219209, listed({Value(128.0), Value(137.0), Value(143.0)}), Value(0.9), P14_89603); });
(void)({ Value t219212 = glue({TX(1643), ({ const Value t219210[] = {Value((58.0 + 4.0))}; call(G.N5_3949, undefined, t219210, uint32_t(1)); }), TX(1), ({ const Value t219211[] = {Value((num(L3_89604) - 33.0))}; call(G.N5_3949, undefined, t219211, uint32_t(1)); }), TX(13369)}); f15228(t219212, listed({Value(24.0), Value(27.0), Value(29.0)}), undefined, P14_89603); });
(void)({ Value t219213 = f15224(listed({listed({Value(58.0), Value(28.0)}), listed({Value(61.4), Value(30.0)}), listed({Value(62.0), Value(34.0)}), listed({Value(59.0), Value(35.4)}), listed({Value(56.0), Value(32.0)})}), X_89605, L3_89604); f15228(t219213, listed({Value(196.0), Value(204.0), Value(208.0)}), undefined, P14_89603); });
(void)({ Value t219214 = f15224(listed({listed({Value(63.0), Value(38.0)}), listed({Value(67.0), Value(40.6)}), listed({Value(68.4), Value(46.0)}), listed({Value(65.0), Value(47.0)}), listed({Value(61.4), Value(42.0)})}), X_89605, L3_89604); f15228(t219214, listed({Value(196.0), Value(204.0), Value(208.0)}), undefined, P14_89603); });
(void)({ Value t219215 = f15224(listed({listed({Value(37.0), Value(12.0)}), listed({Value(42.0), Value(12.6)}), listed({Value(48.0), Value(19.0)}), listed({Value(47.4), Value(29.0)}), listed({Value(44.4), Value(31.0)}), listed({Value(39.6), Value(23.0)})}), X_89605, L3_89604); f15228(t219215, listed({Value(36.0), Value(40.0), Value(43.0)}), undefined, P14_89603); });
(void)({ Value t219216 = f15224(listed({listed({Value(38.6), Value(14.0)}), listed({Value(41.6), Value(14.4)}), listed({Value(46.4), Value(20.0)}), listed({Value(45.8), Value(27.4)}), listed({Value(44.6), Value(28.6)}), listed({Value(41.0), Value(22.0)})}), X_89605, L3_89604); f15228(t219216, listed({Value(188.0), Value(196.0), Value(201.0)}), undefined, P14_89603); });
return undefined;
}
// car 131593
Value w15348(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_90074 = c[0]; Value spec_90075 = c[1]; 
Value q2_90076 = ({ const Value t220151 = get(self, NM(1391), SITE(137664)); ({ const Value t220152[] = {key7_90074}; invoke(t220151, NM(176), SITE(137665), t220152, uint32_t(1)); }); });
if (!truthy(q2_90076)) {
{
(void)({ const Value t220153 = get(self, NM(1391), SITE(137666)); ({ const Value t220154[] = {key7_90074, (q2_90076 = made(SHAPE(2128), {null}))}; invoke(t220153, NM(179), SITE(137667), t220154, uint32_t(2)); }); });
Value m3_90077 = ({ Obj* t220155 = object(2); t220155->put(NM(193), key7_90074); copyInto(t220155, spec_90075); Value{t220155}; });
if (truthy(get(self, NM(135), SITE(137668)))) {
(void)({ const Value t220156 = get(self, NM(135), SITE(137669)); ({ const Value t220157[] = {made(SHAPE(2129), {m3_90077})}; invoke(t220156, NM(2585), SITE(137670), t220157, uint32_t(1)); }); });
} else {
(void)({ const Value t220158 = get(self, NM(235), SITE(137671)); ({ const Value t220159[] = {m3_90077}; invoke(t220158, NM(930), SITE(137672), t220159, uint32_t(1)); }); });
}
}
}
(void)({ Value t220162 = q2_90076; ({ const Value t220161 = ({ const Value t220160 = global(NM(1028), SITE(137673)); invoke(t220160, NM(939), SITE(137674), nullptr, uint32_t(0)); }); set(t220162, NM(1125), t220161, SITE(137675)); t220161; }); });
return get(q2_90076, NM(531), SITE(137676));
}
// step 131648
Value w15357(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t220208 = c[0]; if (t220208.undef()) t220208 = Value(1200000.0); Value most_90093 = t220208; Value t220209 = c[1]; if (t220209.undef()) t220209 = Value(6.0); Value made4_90094 = t220209; Value t220210 = c[2]; if (t220210.undef()) t220210 = Value(5.0); Value long5_90095 = t220210; 
Value gl_90096 = get(self, NM(312), SITE(137724));
if (truthy(get(self, NM(235), SITE(137725)))) {
(void)({ const Value t220213 = ({ const Value t220211 = get(self, NM(235), SITE(137726)); ({ const Value t220212[] = {made4_90094, Value(2.0)}; invoke(t220211, NM(397), SITE(137727), t220212, uint32_t(2)); }); }); set(self, NM(1614), t220213, SITE(137728)); t220213; });
}
Value n3_90097 = Value(0.0); double i_90098 = 0.0; Value up6_90099 = Value(0.0);
Value t0_90100 = ({ const Value t220214 = global(NM(1028), SITE(137729)); invoke(t220214, NM(939), SITE(137730), nullptr, uint32_t(0)); });
if (((less(most_90093, Value(2000000.0), 0) && ((num(t0_90100) - num(({ const Value t220215 = get(self, NM(1219), SITE(137731)); truthy(t220215) ? t220215 : t0_90100; }))) > 22.0)) && less(lengthOf(get(self, NM(554), SITE(137732)), SITE(137733)), Value(240.0), 0))) {
(void)(most_90093 = Value(Jmin(num(most_90093), 400000.0)));
}
(void)({ const Value t220216 = t0_90100; set(self, NM(1219), t220216, SITE(137734)); t220216; });
{ for (; (({ double t220218 = i_90098; less(Value(t220218), lengthOf(get(self, NM(554), SITE(137735)), SITE(137736)), 0); }) && (({ Value t220219 = n3_90097; less(t220219, most_90093, 0); }) && less(Value((num(({ const Value t220220 = global(NM(1028), SITE(137737)); invoke(t220220, NM(939), SITE(137738), nullptr, uint32_t(0)); })) - num(t0_90100))), long5_90095, 0))); (i_90098 = (i_90098 + 1.0))) {
{
Value b_90101 = ({ const Value t220224 = ({ const Value t220221 = self; ({ const Value t220222[] = {({ Value t220223 = get(self, NM(554), SITE(137739)); element(t220223, i_90098); })}; invoke(t220221, NM(852), SITE(137740), t220222, uint32_t(1)); }); }); truthy(t220224) ? t220224 : Value(0.0); });
(void)(n3_90097 = add(n3_90097, b_90101));
if (truthy(get(({ Value t220225 = get(self, NM(554), SITE(137741)); element(t220225, i_90098); }), NM(635), SITE(137742)))) {
(void)(up6_90099 = add(up6_90099, b_90101));
}
}
} }
if (truthy(i_90098)) {
(void)({ const Value t220226 = get(self, NM(554), SITE(137743)); ({ const Value t220227[] = {Value(0.0), Value(i_90098)}; invoke(t220226, NM(318), SITE(137744), t220227, uint32_t(2)); }); });
}
while (truthy(({ const Value t220228 = lengthOf(get(self, NM(1644), SITE(137745)), SITE(137746)); !truthy(t220228) ? t220228 : Value((((num(t0_90100) - num(element(element(get(self, NM(1644), SITE(137747)), 0.0), 0.0))) > 2500.0) || less(lengthOf(get(self, NM(1644), SITE(137748)), SITE(137749)), Value(400.0), 1))); }))) {
{
const Value t220230 = listOf(({ const Value t220229 = get(self, NM(1644), SITE(137750)); invoke(t220229, NM(242), SITE(137751), nullptr, uint32_t(0)); })); Value w_90102 = element(t220230, 1.0); Value q2_90103 = element(t220230, 2.0);
if (equal(w_90102, TX(4740))) { (void)({ const Value t220231 = gl_90096; ({ const Value t220232[] = {q2_90103}; invoke(t220231, NM(470), SITE(137752), t220232, uint32_t(1)); }); });
 } else { (void)({ const Value t220233 = gl_90096; ({ const Value t220234[] = {q2_90103}; invoke(t220233, NM(928), SITE(137753), t220234, uint32_t(1)); }); });
 }
}
}
if (truthy(({ const bool t220236 = ({ Value t220235 = n3_90097; less(t220235, up6_90099, 1); }); !t220236 ? Value(t220236) : get(self, NM(135), SITE(137754)); }))) {
(void)({ const Value t220237 = get(self, NM(135), SITE(137755)); ({ const Value t220238[] = {made(SHAPE(2131), {Value(({ Value t220239 = n3_90097; (num(t220239) - num(up6_90099)); }))})}; invoke(t220237, NM(2585), SITE(137756), t220238, uint32_t(1)); }); });
}
if (truthy(({ const Value t220240 = up6_90099; !truthy(t220240) ? t220240 : get(self, NM(635), SITE(137757)); }))) {
(void)({ const Value t220241 = get(self, NM(635), SITE(137758)); ({ const Value t220242[] = {made(SHAPE(2131), {up6_90099})}; invoke(t220241, NM(2585), SITE(137759), t220242, uint32_t(1)); }); });
}
return n3_90097;
}
// drop 132465
Value w15447(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(122), SITE(138642)))) {
(void)({ const Value t221372 = get(self, NM(312), SITE(138643)); ({ const Value t221373[] = {get(self, NM(122), SITE(138644))}; invoke(t221372, NM(928), SITE(138645), t221373, uint32_t(1)); }); });
}
(void)({ const Value t221374 = null; set(self, NM(122), t221374, SITE(138646)); t221374; });
(void)({ const Value t221375 = TX(2); set(self, NM(193), t221375, SITE(138647)); t221375; });
(void)({ const Value t221376 = null; set(self, NM(128), t221376, SITE(138648)); t221376; });
return undefined;
}
// function 134333
Value w15594(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value gl_91460 = c.fn->held_()[0]; const Value sc_91498 = c.fn->held_()[1]; const Value s2_91459 = c.fn->held_()[2]; const Value eye4_91481 = c.fn->held_()[3]; const Value lit6_91499 = c.fn->held_()[4];  Value w2_91574 = c[0]; 
(void)({ const Value t224231 = gl_91460; ({ const Value t224232[] = {TX(13400), listed({Value(0.0), Value(0.0), Value(1000000.0), w2_91574})}; invoke(t224231, NM(179), SITE(141214), t224232, uint32_t(2)); }); });
for (Walk t224233(({ const Value t224238 = ({ const Value t224236 = ({ Arr* t224234 = array(1); spread(t224234, ({ const Value t224235 = get(sc_91498, NM(337), SITE(141215)); invoke(t224235, NM(1296), SITE(141216), nullptr, uint32_t(0)); })); Value{t224234}; }); ({ const Value t224237[] = {Value(function(w15595, "", 1, {s2_91459}, 2))}; invoke(t224236, NM(52), SITE(141217), t224237, uint32_t(1)); }); }); ({ const Value t224239[] = {Value(function(w15596, "", 2, {}, 2))}; invoke(t224238, NM(67), SITE(141218), t224239, uint32_t(1)); }); })); t224233.next();) { Value q2_91578 = t224233.now();
{
(void)({ const Value t224240 = gl_91460; ({ const Value t224241[] = {get(q2_91578, NM(122), SITE(141219))}; invoke(t224240, NM(919), SITE(141220), t224241, uint32_t(1)); }); });
(void)f15591(q2_91578, gl_91460, lit6_91499);
Value e_91579 = ({ const Value t224242 = self; ({ const Value t224243[] = {q2_91578, eye4_91481}; invoke(t224242, NM(3353), SITE(141221), t224243, uint32_t(2)); }); }); double d_91580 = ({ const double t224245 = ({ Value t224244 = element(e_91579, 0.0); Jhypot(num(t224244), num(element(e_91579, 2.0))); }); truthy(t224245) ? t224245 : 1.0; });
(void)({ const Value t224246 = gl_91460; ({ const Value t224247[] = {TX(2491), e_91579}; invoke(t224246, NM(179), SITE(141222), t224247, uint32_t(2)); }); });
(void)({ const Value t224248 = gl_91460; ({ const Value t224249[] = {TX(508), (truthy(get(q2_91578, NM(978), SITE(141226))) ? listed({Value(0.0), Value(0.0)}) : (truthy(get(q2_91578, NM(637), SITE(141225))) ? listed({Value(std::sin(num(get(q2_91578, NM(95), SITE(141223))))), Value((-std::cos(num(get(q2_91578, NM(95), SITE(141224))))))}) : listed({Value(((-num(element(e_91579, 2.0))) / d_91580)), Value((num(element(e_91579, 0.0)) / d_91580))})))}; invoke(t224248, NM(179), SITE(141227), t224249, uint32_t(2)); }); });
(void)({ const Value t224250 = gl_91460; ({ const Value t224251[] = {get(q2_91578, NM(235), SITE(141228))}; invoke(t224250, NM(307), SITE(141229), t224251, uint32_t(1)); }); });
}
}
return undefined;
}
// lamps_ 134714
Value w15631(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_91793 = c[0]; Value s2_91794 = c[1]; Value st4_91795 = c[2]; Value dt_91796 = c[3]; const Value t224765 = c[4]; needObject(t224765); Value me_91797 = get(t224765, NM(846), SITE(141705)); Value side7_91798 = get(t224765, NM(84), SITE(141706)); Value gr_91799 = get(t224765, NM(3328), SITE(141707)); 
Value e_91800 = get(self, NM(805), SITE(141708)); Value own8_91801 = get(get(self, NM(979), SITE(141709)), NM(846), SITE(141710)); Value all6_91802 = get(get(self, NM(979), SITE(141711)), NM(183), SITE(141712));
const Value t224773 = listOf((truthy(own8_91801) ? f15635(own8_91801, e_91800) : listed({listed({Value(({ Value t224768 = ({ Value t224767 = ({ Value t224766 = get(me_91797, NM(7), SITE(141713)); add(t224766, Value((std::sin(num(get(me_91797, NM(95), SITE(141714)))) * 2.1))); }); add(t224767, Value((std::cos(num(get(me_91797, NM(95), SITE(141715)))) * num(side7_91798)))); }); (num(t224768) - num(element(e_91800, 0.0))); })), Value(({ Value t224769 = add(get(me_91797, NM(8), SITE(141716)), Value(0.66)); (num(t224769) - num(element(e_91800, 1.0))); })), Value(({ double t224772 = ({ double t224771 = ({ Value t224770 = get(me_91797, NM(108), SITE(141717)); (num(t224770) - (std::cos(num(get(me_91797, NM(95), SITE(141718)))) * 2.1)); }); (t224771 + (std::sin(num(get(me_91797, NM(95), SITE(141719)))) * num(side7_91798))); }); (t224772 - num(element(e_91800, 2.0))); })), Value(0.55)}), listed({Value(std::sin(num(get(me_91797, NM(95), SITE(141720))))), gr_91799, Value((-std::cos(num(get(me_91797, NM(95), SITE(141721))))))})}))); Value at14_91805 = element(t224773, 0.0); Value to_91806 = element(t224773, 1.0); Value out10_91807 = made(SHAPE(2173), {({ const Value t224774 = at14_91805; ({ const Value t224775[] = {Value(0.0), Value(3.0)}; invoke(t224774, NM(211), SITE(141722), t224775, uint32_t(2)); }); }), to_91806, listed({get(K_91793, NM(1314), SITE(141723)), Value(({ Value t224778 = get(K_91793, NM(1373), SITE(141724)); Jmax(num(t224778), num(({ const Value t224776 = self; ({ const Value t224777[] = {K_91793, st4_91795, dt_91796, all6_91802}; invoke(t224776, NM(1779), SITE(141725), t224777, uint32_t(4)); }); }))); })), Value(({ double t224785 = (0.9 * num(get(K_91793, NM(1331), SITE(141726)))); (t224785 * ({ double t224784 = (truthy(({ Value t224780; t224780 = ({ const Value t224781 = get(get(self, NM(4), SITE(141727)), NM(1745), SITE(141728)); if (t224781.none()) goto L224779; get(t224781, NM(66), SITE(141729)); }); L224779: t224780; })) ? 0.5 : 1.0); Jmin(t224784, (1.0 - (0.5 * num(({ const Value t224782[] = {({ const Value t224783 = get(get(K_91793, NM(120), SITE(141730)), NM(847), SITE(141731)); truthy(t224783) ? t224783 : Value(0.0); }), Value(0.1), Value(0.7)}; call(G.ease_223, undefined, t224782, uint32_t(3)); }))))); })); })), element(at14_91805, 3.0)}), Value(0.0), ({ const Value t224787 = self; Value t224786 = get(t224787, NM(3371), SITE(141732)); if (!truthy(t224786)) { t224786 = ({ const Value t224788[] = {Value(16.0)}; construct(global(NM(510), SITE(141734)), t224788, uint32_t(1)); }); set(t224787, NM(3371), t224786, SITE(141733)); } t224786; }), ({ const Value t224790 = self; Value t224789 = get(t224790, NM(2377), SITE(141735)); if (!truthy(t224789)) { t224789 = ({ const Value t224791[] = {Value(16.0)}; construct(global(NM(510), SITE(141737)), t224791, uint32_t(1)); }); set(t224790, NM(2377), t224789, SITE(141736)); } t224789; })});
Value near13_91808 = Value(array());
for (Walk t224792(all6_91802); t224792.next();) { Value q2_91819 = t224792.now();
if (truthy(({ const Value t224795 = ({ const Value t224794 = ({ const bool t224793 = equal(get(q2_91819, NM(115), SITE(141738)), Value(0.0)); !t224793 ? Value(t224793) : get(q2_91819, NM(112), SITE(141739)); }); !truthy(t224794) ? t224794 : Value(less(get(q2_91819, NM(217), SITE(141740)), Value(260.0), 0)); }); !truthy(t224795) ? t224795 : get(get(self, NM(979), SITE(141741)), NM(247), SITE(141742)); }))) {
{
Value lit6_91820 = ({ const Value t224796 = get(self, NM(979), SITE(141743)); ({ const Value t224797[] = {get(q2_91819, NM(112), SITE(141744)), self, K_91793, get(K_91793, NM(171), SITE(141745))}; invoke(t224796, NM(247), SITE(141746), t224797, uint32_t(4)); }); });
if ((less(lit6_91820, Value(0.05), 1) || less(get(get(q2_91819, NM(112), SITE(141747)), NM(3372), SITE(141748)), Value(0.02), 1))) {
(void)({ const Value t224798 = near13_91808; ({ const Value t224799[] = {listed({Value(({ double t224800 = std::fabs((num(get(q2_91819, NM(217), SITE(141749))) - 12.0)); (t224800 + (less(get(get(q2_91819, NM(112), SITE(141750)), NM(114), SITE(141751)), Value(0.0), 0) ? 0.0 : 12.0)); })), q2_91819, lit6_91820})}; invoke(t224798, NM(2), SITE(141752), t224799, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t224801 = near13_91808; ({ const Value t224802[] = {Value(function(w15636, "", 2, {}, 2))}; invoke(t224801, NM(67), SITE(141753), t224802, uint32_t(1)); }); });
double n3_91809 = 0.0;
double go4_91810 = Jmin(1.0, (num(dt_91796) * 4.0));
(void)({ const Value t224803 = near13_91808; ({ const Value t224804[] = {Value(function(w15637, "", 2, {st4_91795, Value(go4_91810)}, 2))}; invoke(t224803, NM(21), SITE(141754), t224804, uint32_t(1)); }); });
(void)({ const Value t224805 = near13_91808; ({ const Value t224806[] = {Value(function(w15638, "", 2, {}, 2))}; invoke(t224805, NM(67), SITE(141755), t224806, uint32_t(1)); }); });
for (Walk t224807(({ const Value t224809 = near13_91808; ({ const Value t224810[] = {Value(0.0), Value(4.0)}; invoke(t224809, NM(211), SITE(141756), t224810, uint32_t(2)); }); })); t224807.next();) { const Value t224808 = listOf(t224807.now()); Value q2_91828 = element(t224808, 1.0);
{
if (less(get(get(q2_91828, NM(112), SITE(141757)), NM(3372), SITE(141758)), Value(0.02), 0)) {
continue;
}
const Value t224811 = listOf(f15635(q2_91828, e_91800)); Value a2_91829 = element(t224811, 0.0); Value t_91830 = element(t224811, 1.0);
(void)({ const Value t224812 = element(out10_91807, TX(13453)); ({ const Value t224813[] = {a2_91829, Value((n3_91809 * 4.0))}; invoke(t224812, NM(179), SITE(141759), t224813, uint32_t(2)); }); });
(void)({ const Value t224814 = element(out10_91807, TX(13454)); ({ const Value t224815[] = {({ Arr* t224816 = array(2); spread(t224816, t_91830); t224816->push(get(get(q2_91828, NM(112), SITE(141760)), NM(3372), SITE(141761))); Value{t224816}; }), Value((n3_91809 * 4.0))}; invoke(t224814, NM(179), SITE(141762), t224815, uint32_t(2)); }); });
(n3_91809 = (n3_91809 + 1.0));
}
}
(void)({ const double t224817 = n3_91809; set(out10_91807, NM(3368), Value(t224817), SITE(141763)); t224817; });
return out10_91807;
}
// shine_ 134747
Value w15639(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at14_91831 = c[0]; Value po_91832 = c[1]; Value pc_91833 = c[2]; Value L3_91834 = c[3]; Value cheap_91835 = c[4]; Value own8_91836 = c[5]; 
Value night11_91837 = ({ const Value t224853[] = {get(L3_91834, NM(203), SITE(141808)), Value(0.25), Value(0.7)}; call(G.ease_223, undefined, t224853, uint32_t(3)); });
if (truthy(({ const bool t224854 = less(night11_91837, Value(0.02), 0); t224854 ? Value(t224854) : get(self, NM(3344), SITE(141809)); }))) {
{
if (truthy(({ const Value t224858 = cheap_91835; truthy(t224858) ? t224858 : Value(!truthy(({ Value t224856; t224856 = ({ const Value t224857 = get(self, NM(461), SITE(141810)); if (t224857.none()) goto L224855; lengthOf(t224857, SITE(141811)); }); L224855: t224856; }))); }))) {
return undefined;
}
}
}
Value n3_91838 = Value(array());
double sum5_91839 = 0.0;
Value c2_91840 = listed({Value(0.0), Value(0.0), Value(0.0)}); double sky2_91841 = (num(night11_91837) * (truthy(get(self, NM(3344), SITE(141812))) ? 0.0 : (truthy(own8_91836) ? 0.2 : 0.12)));
if (truthy(({ const Value t224862 = ({ Value t224860; t224860 = ({ const Value t224861 = get(self, NM(461), SITE(141813)); if (t224861.none()) goto L224859; lengthOf(t224861, SITE(141814)); }); L224859: t224860; }); !truthy(t224862) ? t224862 : Value(!truthy(cheap_91835)); }))) {
for (Walk t224863(get(self, NM(461), SITE(141815))); t224863.next();) { Value l_91846 = t224863.now();
{
double d_91847 = ({ double t224866 = ({ Value t224864 = element(l_91846, 0.0); (num(t224864) - num(element(at14_91831, 0.0))); }); Jhypot(t224866, ({ Value t224865 = element(l_91846, 2.0); (num(t224865) - num(element(at14_91831, 2.0))); })); }); double w_91848 = ({ Value t224868 = element(l_91846, 3.0); (num(t224868) * (1.0 - num(({ const Value t224867[] = {Value(d_91847), Value(18.0), Value(52.0)}; call(G.ease_223, undefined, t224867, uint32_t(3)); })))); });
if ((w_91848 > 0.002)) {
(void)({ const Value t224869 = n3_91838; ({ const Value t224870[] = {listed({Value(d_91847), l_91846, Value(w_91848)})}; invoke(t224869, NM(2), SITE(141816), t224870, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t224871 = n3_91838; ({ const Value t224872[] = {Value(function(w15640, "", 2, {}, 2))}; invoke(t224871, NM(67), SITE(141817), t224872, uint32_t(1)); }); });
Value next3_91842 = ({ const Value t224876 = ({ Value t224874; t224874 = ({ const Value t224875 = element(n3_91838, 3.0); if (t224875.none()) goto L224873; element(t224875, 0.0); }); L224873: t224874; }); !t224876.none() ? t224876 : Value(99.0); });
(void)({ const double t224877 = Jmin(num(lengthOf(n3_91838, SITE(141818))), 3.0); set(n3_91838, NM(54), Value(t224877), SITE(141819)); t224877; });
for (Walk t224878(n3_91838); t224878.next();) { Value q2_91851 = t224878.now();
{
(void)({ const Value t224879 = q2_91851; const Value t224880 = Value(2.0); const Value t224881 = element(t224879, t224880); const double t224882 = (num(t224881) * (1.0 - num(({ const Value t224883[] = {element(q2_91851, 0.0), Value((0.7 * num(next3_91842))), next3_91842}; call(G.ease_223, undefined, t224883, uint32_t(3)); })))); put(t224879, t224880, Value(t224882)); t224882; });
Value l_91852 = element(q2_91851, 1.0); double e_91853 = ({ double t224886 = (num(element(q2_91851, 2.0)) * 62.0); (t224886 / (({ double t224885 = Jpow(num(element(q2_91851, 0.0)), 2.0); (t224885 + Jpow(({ Value t224884 = element(l_91852, 1.0); (num(t224884) - num(element(at14_91831, 1.0))); }), 2.0)); }) + 6.0)); });
(void)({ const double t224887 = e_91853; put(q2_91851, Value(3.0), Value(t224887)); t224887; });
(void)(sum5_91839 = (sum5_91839 + e_91853));
}
}
double k_91843 = (0.72 / (1.0 + (0.9 * sum5_91839)));

if ((sky2_91841 > 0.001)) {
{
double u_91857 = (-num(element(at14_91831, 0.0))); double v_91858 = (-num(element(at14_91831, 2.0))); double r_91859 = ({ const double t224888 = Jhypot(u_91857, v_91858); truthy(t224888) ? t224888 : 1.0; }); Value X_91860 = add(element(at14_91831, 0.0), Value(((u_91857 / r_91859) * 18.0))); Value Y_91861 = add(element(at14_91831, 1.0), Value(30.0)); Value Z6_91862 = add(element(at14_91831, 2.0), Value(((v_91858 / r_91859) * 18.0)));
(void)({ const Value t224889 = po_91832; ({ const Value t224890[] = {listed({X_91860, Y_91861, Z6_91862, Value(((sky2_91841 * (((18.0 * 18.0) + 900.0) + 6.0)) / 62.0))}), Value(0.0)}; invoke(t224889, NM(179), SITE(141820), t224890, uint32_t(2)); }); });
(void)f15641(sky2_91841, listed({Value(0.62), Value(0.74), Value(1.0)}), c2_91840);
}
}
(void)({ const Value t224891 = n3_91838; ({ const Value t224892[] = {Value(function(w15642, "", 2, {po_91832, Value(k_91843), c2_91840}, 2))}; invoke(t224891, NM(21), SITE(141821), t224892, uint32_t(1)); }); });
if (truthy(({ const bool t224893 = !truthy(element(po_91832, 3.0)); !t224893 ? Value(t224893) : lengthOf(n3_91838, SITE(141822)); }))) {
(void)({ const double t224894 = 0.0001; put(po_91832, Value(3.0), Value(t224894)); t224894; });
}
double all6_91845 = ({ const double t224895 = (sky2_91841 + (sum5_91839 * k_91843)); truthy(t224895) ? t224895 : 1.0; });
{ double i_91867 = 0.0;
for (; (i_91867 < 3.0); (i_91867 = (i_91867 + 1.0))) {
(void)({ double t224898 = i_91867; ({ const double t224897 = (num(element(c2_91840, i_91867)) / all6_91845); put(pc_91833, Value(t224898), Value(t224897)); t224897; }); });
} }
return undefined;
}
// mix11 134839
Value w15646(const Call& c) { (void)c;     Value a2_91899 = c[0]; Value b_91900 = c[1]; Value t_91901 = c[2]; 
return add(a2_91899, Value(((num(b_91900) - num(a2_91899)) * num(t_91901))));
}
// pillar 134976
Value w15680(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_92058 = get(self, NM(554), SITE(142008)); Value P14_92059 = get(self, NM(633), SITE(142009)); const Value t225246 = listOf(get(q2_92058, NM(188), SITE(142010))); Value uf_92060 = element(t225246, 0.0); Value vf_92061 = element(t225246, 1.0); const Value t225248 = listOf(({ const Value t225247 = get(q2_92058, NM(299), SITE(142011)); truthy(t225247) ? t225247 : listed({Value(9.0), Value(12.0)}); })); Value wf_92062 = element(t225248, 0.0); Value col_92063 = ({ const Value t225249 = get(q2_92058, NM(3375), SITE(142012)); truthy(t225249) ? t225249 : TX(1424); }); double H6_92064 = (num(element(get(q2_92058, NM(13), SITE(142013)), 1.0)) - num(vf_92061)); Value fr_92065 = get(q2_92058, NM(268), SITE(142014)); Value base10_92066 = Value(function(w15681, "base10", 1, {uf_92060, self}, 2)); double grow3_92067 = (equal(get(q2_92058, NM(847), SITE(142015)), Value(0.0)) ? 0.0 : 1.7);
Value side7_92068 = Value(function(w15682, "side7", 1, {Value(H6_92064), base10_92066, vf_92061, self}, 2));
Value sh3_92069 = Value(function(w15684, "sh3", 2, {self}, 2)); Value ln_92070 = Value(function(w15687, "ln", 1, {self}, 2));
if (truthy(fr_92065)) {
{
(void)({ const Value t225250 = P14_92059; ({ const Value t225251[] = {({ const Value t225252[] = {({ const Value t225253[] = {Value(1.0), Value((-0.6))}; call(side7_92068, undefined, t225253, uint32_t(2)); }), ({ const Value t225254[] = {Value(1.0), element(fr_92065, 0.0)}; call(side7_92068, undefined, t225254, uint32_t(2)); })}; call(sh3_92069, undefined, t225252, uint32_t(2)); }), element(fr_92065, 1.0)}; invoke(t225250, NM(181), SITE(142016), t225251, uint32_t(2)); }); });
(void)({ const Value t225255 = P14_92059; ({ const Value t225256[] = {({ const Value t225257[] = {({ const Value t225258[] = {Value(1.0), element(fr_92065, 0.0)}; call(side7_92068, undefined, t225258, uint32_t(2)); })}; call(ln_92070, undefined, t225257, uint32_t(1)); }), Value(0.7), TX(1424), Value(0.95)}; invoke(t225255, NM(183), SITE(142017), t225256, uint32_t(4)); }); });
}
}
Value body3_92071 = ({ const Value t225259[] = {({ const Value t225260[] = {Value(0.0), Value(0.0), Value(grow3_92067)}; call(side7_92068, undefined, t225260, uint32_t(3)); }), ({ const Value t225261[] = {Value(1.0)}; call(side7_92068, undefined, t225261, uint32_t(1)); })}; call(sh3_92069, undefined, t225259, uint32_t(2)); });
(void)({ const Value t225262 = P14_92059; ({ const Value t225263[] = {body3_92071, col_92063}; invoke(t225262, NM(181), SITE(142018), t225263, uint32_t(2)); }); });
(void)({ const Value t225264 = P14_92059; ({ const Value t225265[] = {({ const Value t225266[] = {({ const Value t225267[] = {Value(0.5)}; call(side7_92068, undefined, t225267, uint32_t(1)); }), ({ const Value t225268[] = {Value(1.0)}; call(side7_92068, undefined, t225268, uint32_t(1)); })}; call(sh3_92069, undefined, t225266, uint32_t(2)); }), listed({Value(200.0), Value(206.0), Value(210.0)}), Value(0.07)}; invoke(t225264, NM(181), SITE(142019), t225265, uint32_t(3)); }); });
Value c2_92072 = get(P14_92059, NM(128), SITE(142020));
(void)({ const Value t225269 = c2_92072; invoke(t225269, NM(31), SITE(142021), nullptr, uint32_t(0)); });
(void)({ const Value t225270 = c2_92072; ({ const Value t225271[] = {({ const Value t225272[] = {body3_92071}; construct(global(NM(369), SITE(142022)), t225272, uint32_t(1)); })}; invoke(t225270, NM(290), SITE(142023), t225271, uint32_t(1)); }); });
if (!equal(get(q2_92058, NM(847), SITE(142024)), Value(0.0))) {
{
Value n3_92090 = add(vf_92061, Value(3.6)); double m3_92091 = (num(vf_92061) - 3.0);
(void)({ const Value t225273 = P14_92059; ({ const Value t225274[] = {body3_92071, Value(m3_92091), add(n3_92090, Value(4.0)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t225273, NM(236), SITE(142025), t225274, uint32_t(4)); }); });
(void)({ const Value t225275 = P14_92059; ({ const Value t225276[] = {glue({TX(1643), Value(({ double t225277 = (num(uf_92060) - 6.0); (t225277 * num(get(self, NM(77), SITE(142026)))); })), TX(1), n3_92090, TX(2502), Value(({ Value t225278 = add(add(uf_92060, wf_92062), Value(6.0)); (num(t225278) * num(get(self, NM(77), SITE(142027)))); })), TX(1), Value((num(n3_92090) - 0.5))}), Value(0.35), TX(1424), Value(0.7)}; invoke(t225275, NM(183), SITE(142028), t225276, uint32_t(4)); }); });
}
}
(void)({ const Value t225279 = P14_92059; ({ const Value t225280[] = {({ const Value t225281[] = {({ const Value t225282[] = {Value(1.0)}; call(side7_92068, undefined, t225282, uint32_t(1)); })}; call(ln_92070, undefined, t225281, uint32_t(1)); }), Value((truthy(fr_92065) ? 1.0 : 1.8)), TX(1424), Value(0.95)}; invoke(t225279, NM(183), SITE(142029), t225280, uint32_t(4)); }); });
if (!truthy(fr_92065)) {
(void)({ const Value t225283 = P14_92059; ({ const Value t225284[] = {({ const Value t225285[] = {({ const Value t225286[] = {Value(1.0), Value((-1.3))}; call(side7_92068, undefined, t225286, uint32_t(2)); })}; call(ln_92070, undefined, t225285, uint32_t(1)); }), Value(0.3), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.3)}; invoke(t225283, NM(183), SITE(142030), t225284, uint32_t(4)); }); });
}
(void)({ const Value t225287 = c2_92072; invoke(t225287, NM(38), SITE(142031), nullptr, uint32_t(0)); });
(void)({ const Value t225288 = P14_92059; ({ const Value t225289[] = {({ const Value t225290[] = {({ const Value t225291[] = {Value(0.0), Value(0.0), Value(grow3_92067)}; call(side7_92068, undefined, t225291, uint32_t(3)); })}; call(ln_92070, undefined, t225290, uint32_t(1)); }), Value(0.45), TX(1424), Value(0.85)}; invoke(t225288, NM(183), SITE(142032), t225289, uint32_t(4)); }); });
(void)({ const Value t225292 = P14_92059; ({ const Value t225293[] = {({ const Value t225294[] = {listed({element(({ const Value t225295[] = {Value(0.0), Value(0.0), Value(grow3_92067)}; call(side7_92068, undefined, t225295, uint32_t(3)); }), 0.0), element(({ const Value t225296[] = {Value(1.0)}; call(side7_92068, undefined, t225296, uint32_t(1)); }), 0.0)})}; call(ln_92070, undefined, t225294, uint32_t(1)); }), Value(0.45), TX(1424), Value(0.85)}; invoke(t225292, NM(183), SITE(142033), t225293, uint32_t(4)); }); });
return undefined;
}
// door 136295
Value w15771(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92395 = c[0]; 
(void)({ const Value t226972 = D9_92395; ({ const Value t226973[] = {TX(13672), TX(1446)}; invoke(t226972, NM(181), SITE(142863), t226973, uint32_t(2)); }); });
(void)({ const Value t226974 = D9_92395; ({ const Value t226975[] = {TX(13673), Value(0.5), TX(1424), Value(0.7)}; invoke(t226974, NM(183), SITE(142864), t226975, uint32_t(4)); }); });
Value I2_92396 = TX(13674);
(void)({ const Value t226976 = D9_92395; ({ const Value t226977[] = {I2_92396, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t226976, NM(181), SITE(142865), t226977, uint32_t(2)); }); });
(void)({ const Value t226978 = D9_92395; ({ const Value t226979[] = {I2_92396, Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5)}; invoke(t226978, NM(47), SITE(142866), t226979, uint32_t(4)); }); });
for (Walk t226980(listed({listed({Value(14.0), Value(22.0)}), listed({Value(30.0), Value(17.0)}), listed({Value(48.0), Value(33.0)}), listed({Value(22.0), Value(33.0)})})); t226980.next();) { const Value t226981 = listOf(t226980.now()); Value b_92397 = element(t226981, 0.0); Value h4_92398 = element(t226981, 1.0);
{
(void)({ const Value t226982 = D9_92395; ({ const Value t226983[] = {({ const Value t226984 = D9_92395; ({ const Value t226985[] = {b_92397, h4_92398, Value(1.0)}; invoke(t226984, NM(15), SITE(142867), t226985, uint32_t(3)); }); }), TX(1424), Value(1.0), Value(1.0)}; invoke(t226982, NM(181), SITE(142868), t226983, uint32_t(4)); }); });
(void)({ const Value t226986 = D9_92395; ({ const Value t226987[] = {({ const Value t226988 = D9_92395; ({ const Value t226989[] = {b_92397, h4_92398, Value(1.0)}; invoke(t226988, NM(15), SITE(142869), t226989, uint32_t(3)); }); }), Value(0.3), TX(2532), Value(0.6), Value(1.0)}; invoke(t226986, NM(47), SITE(142870), t226987, uint32_t(5)); }); });
}
}
(void)({ const Value t226990[] = {D9_92395, Value(15.0), Value(26.0), Value(6.0), Value((-4.0)), listed({Value(120.0), Value(126.0), Value(130.0)})}; call(G.crank5_4144, undefined, t226990, uint32_t(6)); });
(void)({ const Value t226991 = D9_92395; ({ const Value t226992[] = {({ const Value t226993 = D9_92395; ({ const Value t226994[] = {Value(38.0), Value(5.0), Value(49.0), Value(7.4), Value(1.0)}; invoke(t226993, NM(82), SITE(142871), t226994, uint32_t(5)); }); }), TX(1424)}; invoke(t226991, NM(181), SITE(142872), t226992, uint32_t(2)); }); });
(void)({ const Value t226995 = D9_92395; ({ const Value t226996[] = {({ const Value t226997 = D9_92395; ({ const Value t226998[] = {Value(39.0), Value(5.6), Value(48.0), Value(6.8), Value(0.6)}; invoke(t226997, NM(82), SITE(142873), t226998, uint32_t(5)); }); }), TX(2549), Value(0.8), Value(1.0)}; invoke(t226995, NM(181), SITE(142874), t226996, uint32_t(4)); }); });
(void)({ const Value t226999 = D9_92395; ({ const Value t227000[] = {TX(13675), listed({Value(120.0), Value(127.0), Value(131.0)})}; invoke(t226999, NM(181), SITE(142875), t227000, uint32_t(2)); }); });
(void)({ const Value t227001 = D9_92395; ({ const Value t227002[] = {TX(13676), Value(0.8), listed({Value(196.0), Value(201.0), Value(204.0)}), Value(0.9)}; invoke(t227001, NM(183), SITE(142876), t227002, uint32_t(4)); }); });
(void)({ const Value t227003 = D9_92395; ({ const Value t227004[] = {TX(13677), Value(0.4), TX(1424), Value(0.6)}; invoke(t227003, NM(183), SITE(142877), t227004, uint32_t(4)); }); });
return undefined;
}
// clamp14 136568
Value w15783(const Call& c) { (void)c;     Value x_92437 = c[0]; Value t227277 = c[1]; if (t227277.undef()) t227277 = Value(0.0); Value a2_92438 = t227277; Value t227278 = c[2]; if (t227278.undef()) t227278 = Value(1.0); Value b_92439 = t227278; 
return (less(x_92437, a2_92438, 0) ? a2_92438 : (less(x_92437, b_92439, 1) ? b_92439 : x_92437));
}
// blend 137968
Value w15927(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_93030 = c[0]; 
(void)(f3_93030 = ({ const Value t228740[] = {f3_93030}; call(G.ease9_4205, undefined, t228740, uint32_t(1)); }));
Value s2_93031 = get(self, NM(77), SITE(144143)); Value o_93032 = get(self, NM(112), SITE(144144)); Value n3_93033 = get(self, NM(115), SITE(144145));
if (less(f3_93030, Value(1.0), 3)) {
(void)({ const Value t228741 = s2_93031; ({ const Value t228742[] = {n3_93033}; invoke(t228741, NM(179), SITE(144146), t228742, uint32_t(1)); }); });
} else {
{
{ double i_93034 = 0.0;
for (; ({ double t228744 = i_93034; (t228744 < G.N7_4238); }); (i_93034 = (i_93034 + 1.0))) {
(void)({ double t228749 = i_93034; ({ const Value t228748 = ({ Value t228747 = element(o_93032, i_93034); add(t228747, Value(({ double t228746 = ({ Value t228745 = element(n3_93033, i_93034); (num(t228745) - num(element(o_93032, i_93034))); }); (t228746 * num(f3_93030)); }))); }); put(s2_93031, Value(t228749), t228748); t228748; }); });
} }
(void)({ double t228751 = G.N7_4238; ({ const Value t228750 = (less(f3_93030, Value(0.5), 1) ? element(n3_93033, G.N7_4238) : Value(0.0)); put(s2_93031, Value(t228751), t228750); t228750; }); });
}
}
return undefined;
}
// place 138449
Value w15954(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93127 = c[0]; Value y_93128 = c[1]; 
Value g_93129 = get(self, NM(3158), SITE(144394)); double a2_93130 = ({ Value t228969 = get(g_93129, NM(769), SITE(144395)); (num(t228969) * (1.0 - num(get(self, NM(1003), SITE(144396))))); });
if (!truthy(a2_93130)) {
{
(void)({ const Value t228970 = x_93127; set(self, NM(1818), t228970, SITE(144397)); t228970; });
(void)({ const Value t228971 = y_93128; set(self, NM(3403), t228971, SITE(144398)); t228971; });
return undefined;
}
}
double C1_93131 = std::cos(a2_93130); double S110_93132 = std::sin(a2_93130);
(void)({ const double t228973 = ({ double t228972 = (num(x_93127) * C1_93131); (t228972 - ((num(y_93128) - num(get(g_93129, NM(126), SITE(144399)))) * S110_93132)); }); set(self, NM(1818), Value(t228973), SITE(144400)); t228973; });
(void)({ const Value t228976 = ({ Value t228975 = ({ Value t228974 = get(g_93129, NM(126), SITE(144401)); add(t228974, Value(((num(y_93128) - num(get(g_93129, NM(126), SITE(144402)))) * C1_93131))); }); add(t228975, Value((num(x_93127) * S110_93132))); }); set(self, NM(3403), t228976, SITE(144403)); t228976; });
return undefined;
}
// function 138750
Value w15979(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const bool lid6_93303 = truthy(c.fn->held_()[0]);   
if (lid6_93303) {
(void)({ const double t229647 = 1.0; set(self, NM(3424), Value(t229647), SITE(144827)); t229647; });
}
(void)({ const double t229648 = Jmax(num(get(self, NM(911), SITE(144828))), 1.0); set(self, NM(911), Value(t229648), SITE(144829)); t229648; });
return undefined;
}
// hand7 139815
Value f16040(double more7_93846, Value col_93847, Value k_93812, Value x_93809, Value at14_93836, Value f3_93813) { 
Value pen7_93848 = Value(function(w16041, "pen7", 1, {k_93812, Value(more7_93846), x_93809, col_93847, at14_93836}, 2));
if (equal(get(f3_93813, NM(56), SITE(146396)), TX(13724))) {
{
(void)({ const Value t231329[] = {Value(0.092), listed({Value(0.055), Value((-0.012))}), listed({Value(0.055), Value(0.012)})}; call(pen7_93848, undefined, t231329, uint32_t(3)); });
return undefined;
}
}
(void)({ const Value t231330[] = {Value(0.066), listed({Value(0.03), Value(0.0)}), listed({Value(0.075), Value(0.0)})}; call(pen7_93848, undefined, t231330, uint32_t(3)); });
if (less(k_93812, Value(20.0), 1)) {
{
for (Walk t231331(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t231331.next();) { Value n3_93853 = t231331.now();
(void)({ const Value t231332[] = {Value(0.024), listed({Value(0.09), Value((num(n3_93853) * 0.022))}), listed({Value((0.155 - (std::fabs(num(n3_93853)) * 0.012))), Value((num(n3_93853) * 0.036))})}; call(pen7_93848, undefined, t231332, uint32_t(3)); });
}
(void)({ const Value t231333[] = {Value(0.024), listed({Value(0.045), Value(0.03)}), listed({Value(0.085), Value(0.068)})}; call(pen7_93848, undefined, t231333, uint32_t(3)); });
}
} else {
(void)({ const Value t231334[] = {Value(0.05), listed({Value(0.09), Value(0.0)}), listed({Value(0.13), Value(0.0)})}; call(pen7_93848, undefined, t231334, uint32_t(3)); });
}
return undefined;
}
// stand 140247
Value w16070(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94003 = c[0]; Value u_94004 = c[1]; Value h4_94005 = c[2]; Value pitch_94006 = c[3]; Value heave_94007 = c[4]; Value lie2_94008 = c[5]; 
Value C5_94009 = get(self, NM(128), SITE(146893)); Value s2_94010 = get(self, NM(106), SITE(146894)); double big3_94011 = Jmin(1.0, num(h4_94005)); Value k_94012 = get(C5_94009, NM(56), SITE(146895)); double heavy_94013 = ((equal(k_94012, TX(1285)) || equal(k_94012, TX(2977))) ? 0.35 : 1.0); double sw_94014 = (1.0 - std::exp(((-Jmax(0.0, (num(u_94004) - 0.03))) * 5.5))); double way3_94015 = ({ const double t231904 = (less(element(s2_94010, 0.0), Value(0.0), 1) ? 1.0 : (-1.0)); set(self, NM(80), Value(t231904), SITE(146896)); t231904; });
(void)({ const double t231905 = ((((way3_94015 * (0.06 + (0.17 * std::fabs(num(element(s2_94010, 0.0)))))) * big3_94011) * sw_94014) * heavy_94013); set(p_94003, NM(602), Value(t231905), SITE(146897)); t231905; });
(void)({ const double t231908 = ({ double t231907 = (-std::sin(num(get(p_94003, NM(602), SITE(146898))))); (t231907 * ({ double t231906 = (num(get(C5_94009, NM(58), SITE(146899))) / 2.0); (t231906 - num(get(p_94003, NM(1828), SITE(146900)))); })); }); set(p_94003, NM(84), Value(t231908), SITE(146901)); t231908; });
(void)({ const double t231911 = ({ double t231910 = ({ double t231909 = ((((way3_94015 * 0.1) * big3_94011) * heavy_94013) * std::exp(((-num(u_94004)) * 2.6))); (t231909 * std::sin(((num(u_94004) * G.TAU63_4282) * 1.35))); }); (t231910 + ((num(element(s2_94010, 1.0)) * 0.012) * big3_94011)); }); set(p_94003, NM(544), Value(t231911), SITE(146902)); t231911; });
(void)({ const Value t231912 = heave_94007; set(p_94003, NM(635), t231912, SITE(146903)); t231912; });
if (truthy(pitch_94006)) {
(void)({ const Value t231913 = self; ({ const Value t231914[] = {p_94003, pitch_94006, get(C5_94009, NM(359), SITE(146904))}; invoke(t231913, NM(639), SITE(146905), t231914, uint32_t(3)); }); });
}
if (less(lie2_94008, Value(0.0), 1)) {
{
(void)({ const double t231916 = ({ double t231915 = ((way3_94015 * num(lie2_94008)) * 82.0); (t231915 * G.D6_4283); }); set(p_94003, NM(544), Value(t231916), SITE(146906)); t231916; });
(void)({ const Value t231917 = p_94003; const Value t231919 = get(t231917, NM(635), SITE(146907)); const Value t231920 = add(t231919, Value((0.16 * num(lie2_94008)))); set(t231917, NM(635), t231920, SITE(146908)); t231920; });
(void)({ const Value t231921 = p_94003; const Value t231923 = get(t231921, NM(169), SITE(146909)); const double t231924 = (num(t231923) * (1.0 - num(lie2_94008))); set(t231921, NM(169), Value(t231924), SITE(146910)); t231924; });
}
}
return undefined;
}
// paint 141291
Value w16169(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_94645 = c[0]; Value rival_94646 = c[1]; Value dt_94647 = c[2]; 
if (truthy(({ const bool t233436 = !truthy(get(self, NM(1474), SITE(148370))); !t233436 ? Value(t233436) : ({ const Value t233431 = get(get(self, NM(77), SITE(148371)), NM(480), SITE(148372)); ({ const Value t233432[] = {({ const Value t233433 = G.TICK_204; invoke(t233433, NM(53), SITE(148373), nullptr, uint32_t(0)); }), ({ const Value t233435 = get(t_94645, NM(1402), SITE(148374)); !t233435.none() ? t233435 : Value((num(({ const Value t233434 = get(t_94645, NM(1829), SITE(148375)); truthy(t233434) ? t233434 : Value(0.0); })) / 3.6)); })}; invoke(t233431, NM(397), SITE(148376), t233432, uint32_t(2)); }); }); }))) {
(void)({ const Value t233437 = get(self, NM(77), SITE(148377)); invoke(t233437, NM(2462), SITE(148378), nullptr, uint32_t(0)); });
}
{
Value A3_94690 = get(self, NM(490), SITE(148379)); Value B12_94691 = get(get(global(NM(5), SITE(148380)), NM(6), SITE(148381)), NM(18), SITE(148382));
(void)({ const Value t233438 = G.EYE_73; const Value t233440 = get(t233438, NM(32), SITE(148383)); const Value t233441 = add(t233440, Value(((truthy(({ const Value t233448 = A3_94690; !truthy(t233448) ? t233448 : Value(!truthy(({ const Value t233446 = B12_94691; ({ const Value t233447[] = {TX(2448)}; invoke(t233446, NM(2346), SITE(148386), t233447, uint32_t(1)); }); }))); })) ? ({ Value t233445 = ({ const Value t233442[] = {Value((((num(({ Value t233444 = ({ Value t233443 = element(A3_94690, 0.0); add(t233443, element(A3_94690, 1.0)); }); add(t233444, element(A3_94690, 2.0)); })) / 3.0) - 0.5) / 0.25))}; call(G.clamp21_4301, undefined, t233442, uint32_t(1)); }); (num(t233445) - num(get(G.EYE_73, NM(32), SITE(148384)))); }) : (-num(get(G.EYE_73, NM(32), SITE(148385))))) * 0.06))); set(t233438, NM(32), t233441, SITE(148387)); t233441; });
Value on14_94692 = ({ const Value t233449 = B12_94691; ({ const Value t233450[] = {TX(1428)}; invoke(t233449, NM(2346), SITE(148388), t233450, uint32_t(1)); }); });
if ((truthy(on14_94692) ? less(get(G.EYE_73, NM(32), SITE(148389)), Value(0.35), 0) : less(get(G.EYE_73, NM(32), SITE(148390)), Value(0.65), 1))) {
(void)({ const Value t233451 = B12_94691; ({ const Value t233452[] = {TX(1428), Value(!truthy(on14_94692))}; invoke(t233451, NM(19), SITE(148391), t233452, uint32_t(2)); }); });
}
}
Value x_94648 = ({ const Value t233453 = get(self, NM(77), SITE(148392)); invoke(t233453, NM(1188), SITE(148393), nullptr, uint32_t(0)); });
if ((!truthy(x_94648) || !truthy(get(self, NM(1432), SITE(148394))))) {
return undefined;
}
const Value t233454 = get(self, NM(77), SITE(148395)); needObject(t233454); Value w_94649 = get(t233454, NM(4), SITE(148396)); Value h4_94650 = get(t233454, NM(182), SITE(148397)); Value FIN_94651 = get(get(self, NM(1432), SITE(148398)), NM(1703), SITE(148399)); Value end_94652 = add(FIN_94651, get(get(self, NM(1432), SITE(148400)), NM(1862), SITE(148401))); Value pos_94653 = ({ const Value t233455 = get(t_94645, NM(1754), SITE(148402)); truthy(t233455) ? t233455 : Value(0.0); }); Value f3_94654 = ({ const Value t233456 = self; invoke(t233456, NM(268), SITE(148403), nullptr, uint32_t(0)); }); Value wide4_94655 = get(f3_94654, NM(299), SITE(148404)); Value menus_94656 = ({ const Value t233461 = ({ const Value t233457 = get(get(global(NM(5), SITE(148405)), NM(6), SITE(148406)), NM(18), SITE(148407)); ({ const Value t233458[] = {TX(5017)}; invoke(t233457, NM(2346), SITE(148408), t233458, uint32_t(1)); }); }); truthy(t233461) ? t233461 : Value(!truthy(({ const Value t233459 = get(get(global(NM(5), SITE(148409)), NM(6), SITE(148410)), NM(18), SITE(148411)); ({ const Value t233460[] = {TX(4885)}; invoke(t233459, NM(2346), SITE(148412), t233460, uint32_t(1)); }); }))); }); bool over21_94657 = (!truthy(wide4_94655) && less(get(f3_94654, NM(13), SITE(148413)), Value(0.0), 1)); double mapH_94658 = (truthy(wide4_94655) ? 48.0 : (less(get(G.HUD_63, NM(218), SITE(148414)), Value(1.0), 1) ? 0.0 : (over21_94657 ? 50.0 : Jmin(58.0, (num(h4_94650) * 0.34))))); Value menu_94659 = ({ const Value t233462 = wide4_94655; !truthy(t233462) ? t233462 : menus_94656; }); Value veil4_94660 = ({ const Value t233466 = (({ Value t233465 = get(self, NM(836), SITE(148417)); equal(t233465, ({ 0.0; undefined; })); }) ? Value(num(menus_94656)) : ({ Value t233464 = get(self, NM(836), SITE(148415)); add(t233464, Value(({ double t233463 = (num(menus_94656) - num(get(self, NM(836), SITE(148416)))); (t233463 * Jmin(1.0, (num(dt_94647) * 6.0))); }))); })); set(self, NM(836), t233466, SITE(148418)); t233466; }); Value roof4_94661 = ({ const Value t233471 = ({ const Value t233468 = ({ const bool t233467 = over21_94657; !t233467 ? Value(t233467) : Value(mapH_94658); }); !truthy(t233468) ? t233468 : Value(!truthy(get(f3_94654, NM(1971), SITE(148419)))); }); !truthy(t233471) ? t233471 : ({ const Value t233469 = get(get(global(NM(5), SITE(148420)), NM(6), SITE(148421)), NM(18), SITE(148422)); ({ const Value t233470[] = {TX(4824)}; invoke(t233469, NM(2346), SITE(148423), t233470, uint32_t(1)); }); }); }); double crown3_94662 = (over21_94657 ? ({ Value t233472 = get(f3_94654, NM(13), SITE(148424)); (num(t233472) - num((truthy(roof4_94661) ? add(get(f3_94654, NM(1380), SITE(148425)), Value(2.0)) : Value(0.0)))); }) : 0.0); Value side7_94663 = ({ const Value t233479 = ({ const Value t233474 = ({ const Value t233473 = wide4_94655; !truthy(t233473) ? t233473 : Value(!truthy(get(f3_94654, NM(553), SITE(148426)))); }); !truthy(t233474) ? t233474 : get(self, NM(1700), SITE(148427)); }); !truthy(t233479) ? t233479 : Value(equal(({ Value t233476; t233476 = get(({ const Value t233477 = self; const Value t233478 = get(t233477, NM(3524), SITE(148428)); if (t233478.none()) goto L233475; call(t233478, t233477, nullptr, uint32_t(0)); }), NM(1343), SITE(148429)); L233475: t233476; }), Value(0.0))); }); Value map_94664 = Value(function(w16170, "map", 0, {roof4_94661, Value(over21_94657), Value(mapH_94658), h4_94650, Value(crown3_94662), menu_94659, wide4_94655, t_94645, x_94648, w_94649, f3_94654, rival_94646, end_94652, FIN_94651, side7_94663, self}, 2));
(void)({ Value t233485 = (!truthy(wide4_94655) ? null : (truthy(({ const bool t233484 = less(get(G.HUD_63, NM(218), SITE(148442)), Value(2.0), 1); !t233484 ? Value(t233484) : get(f3_94654, NM(371), SITE(148443)); })) ? ({ const Value t233480 = self; ({ const Value t233481[] = {get(f3_94654, NM(183), SITE(148430)), Value((num(w_94649) - num(get(f3_94654, NM(126), SITE(148431))))), Value((num(h4_94650) - 12.0)), get(f3_94654, NM(553), SITE(148432))}; invoke(t233480, NM(48), SITE(148433), t233481, uint32_t(4)); }); }) : (less(get(G.HUD_63, NM(218), SITE(148441)), Value(2.0), 1) ? made(SHAPE(2239), {Value((num(w_94649) * 0.25)), Value((num(w_94649) * 0.5)), Value((num(h4_94650) - num((truthy(get(f3_94654, NM(1971), SITE(148435))) ? Value(12.0) : get(f3_94654, NM(967), SITE(148434))))))}) : ({ const Value t233482 = self; ({ const Value t233483[] = {get(f3_94654, NM(183), SITE(148436)), Value((num(w_94649) - num(get(f3_94654, NM(126), SITE(148437))))), Value((num(h4_94650) - num(get(f3_94654, NM(967), SITE(148438))))), get(f3_94654, NM(553), SITE(148439))}; invoke(t233482, NM(48), SITE(148440), t233483, uint32_t(4)); }); })))); f2(t233485, get(get(self, NM(77), SITE(148444)), NM(324), SITE(148445))); });
if ((!truthy(wide4_94655) && !over21_94657)) {
(void)call(map_94664, undefined, nullptr, uint32_t(0));
}
Value top2_94665 = (truthy(wide4_94655) ? Value(4.0) : (over21_94657 ? add(get(f3_94654, NM(13), SITE(148446)), Value((truthy(mapH_94658) ? 68.0 : 16.0))) : Value((mapH_94658 + 10.0)))); double high4_94666 = (over21_94657 ? 0.0 : (num(top2_94665) - 4.0)); double H6_94667 = (num(h4_94650) - num(top2_94665)); Value tall2_94668 = ({ const Value t233486 = wide4_94655; truthy(t233486) ? t233486 : Value((H6_94667 > 230.0)); }); Value sky2_94669 = (truthy(wide4_94655) ? get(f3_94654, NM(13), SITE(148447)) : (over21_94657 ? Value(((crown3_94662 + mapH_94658) + 8.0)) : top2_94665)); double k0_94670 = ({ Value t233489 = (truthy(wide4_94655) ? ({ const Value t233487[] = {Value((num(w_94649) / 42.0)), Value(17.0), Value(24.0)}; call(G.clamp21_4301, undefined, t233487, uint32_t(3)); }) : Value((truthy(tall2_94668) ? 17.0 : (less(w_94649, Value(520.0), 0) ? 14.0 : 17.0)))); Jmin(num(t233489), (((H6_94667 * 0.46) + 4.0) / Jmin(3.3, num(get(({ Value t233488 = G.ART_1313; element(t233488, get(self, NM(56), SITE(148448))); }), NM(40), SITE(148449)))))); }); Value sc_94671 = get(self, NM(1988), SITE(148450)); bool on13_94672 = less(get(sc_94671, NM(422), SITE(148451)), Value(0.0), 1);
(void)({ const Value t233490 = sc_94671; ({ const Value t233491[] = {t_94645, dt_94647, pos_94653}; invoke(t233490, NM(397), SITE(148452), t233491, uint32_t(3)); }); });
Value cam_94673 = ({ const Value t233492 = self; ({ const Value t233493[] = {({ const Value t233494 = sc_94671; invoke(t233494, NM(1404), SITE(148453), nullptr, uint32_t(0)); }), t_94645, dt_94647, w_94649, Value(k0_94670)}; invoke(t233492, NM(3525), SITE(148454), t233493, uint32_t(5)); }); }); Value mo_94674 = get(self, NM(1339), SITE(148455)); Value a2_94675 = ({ Value t233495 = G.ART_1313; element(t233495, get(self, NM(56), SITE(148456))); }); Value at14_94676 = (on13_94672 ? get(cam_94673, NM(53), SITE(148457)) : Value(0.36)); bool quiet4_94677 = ((std::fabs((num(get(cam_94673, NM(1340), SITE(148458))) - 1.0)) < 0.02) && less(get(t_94645, NM(1755), SITE(148459)), Value(4.0), 0));
(void)({ const Value t233496 = mo_94674; ({ const Value t233497[] = {t_94645, dt_94647, made(SHAPE(2240), {at14_94676, Value(Jmin(0.3, ((num(lengthOf(a2_94675, SITE(148460))) * k0_94670) / num(w_94649)))), Value(0.08), get(element(get(a2_94675, NM(583), SITE(148461)), 0.0), NM(126), SITE(148462)), Value(0.1)})}; invoke(t233496, NM(397), SITE(148463), t233497, uint32_t(3)); }); });
Value hold4_94678 = ({ const Value t233498 = mo_94674; ({ const Value t233499[] = {(truthy(({ const Value t233501 = ({ const Value t233500 = rival_94646; !truthy(t233500) ? t233500 : Value(less(get(t_94645, NM(1755), SITE(148465)), Value(2.0), 3)); }); !truthy(t233501) ? t233501 : Value(quiet4_94677); })) ? Value((num(get(rival_94646, NM(1754), SITE(148464))) - num(pos_94653))) : null), Value(k0_94670), w_94649, at14_94676, lengthOf(a2_94675, SITE(148466)), dt_94647}; invoke(t233498, NM(73), SITE(148467), t233499, uint32_t(6)); }); }); double k_94679 = ({ double t233503 = ({ double t233502 = (k0_94670 * num(get(cam_94673, NM(1340), SITE(148468)))); Jmin(t233502, Jmax(k0_94670, ((H6_94667 * 0.86) / Jmax(1.0, num(get(cam_94673, NM(1001), SITE(148469))))))); }); (t233503 * (truthy(get(mo_94674, NM(101), SITE(148471))) ? (Jmin(1.0, num(get(mo_94674, NM(337), SITE(148470)))) * num(hold4_94678)) : 1.0)); }); double eye4_94680 = ({ double t233507 = (on13_94672 ? ({ Value t233504 = get(cam_94673, NM(3413), SITE(148472)); (num(t233504) - ((num(get(cam_94673, NM(53), SITE(148473))) * num(w_94649)) / k_94679)); }) : (num(pos_94653) - ((num(w_94649) * 0.36) / k_94679))); (t233507 - num((truthy(get(mo_94674, NM(101), SITE(148475))) ? ({ const Value t233505 = mo_94674; ({ const Value t233506[] = {w_94649, Value(k_94679)}; invoke(t233505, NM(1341), SITE(148474), t233506, uint32_t(2)); }); }) : Value(0.0)))); }); Value X_94681 = Value(function(w16171, "X", 1, {Value(eye4_94680), Value(k_94679)}, 2)); double near13_94682 = (truthy(wide4_94655) ? (num(h4_94650) * num(get(f3_94654, NM(450), SITE(148476)))) : ({ Value t233508 = add(top2_94665, Value((H6_94667 * (less(get(G.HUD_63, NM(218), SITE(148477)), Value(2.0), 1) ? 0.56 : 0.9)))); Jmin(num(t233508), num(((less(get(f3_94654, NM(479), SITE(148479)), Value(200.0), 1) && !truthy(get(self, NM(1700), SITE(148480)))) ? Value((num(get(f3_94654, NM(479), SITE(148478))) - 16.0)) : h4_94650))); })); Value lane3_94683 = listed({Value((near13_94682 - (truthy(tall2_94668) ? Jmin((H6_94667 * 0.46), (4.7 * k0_94670)) : (H6_94667 * 0.46)))), Value(near13_94682)});
(void)({ const Value t233509 = listed({Value(f16171(Value((num(pos_94653) - num(lengthOf(a2_94675, SITE(148481))))), eye4_94680, k_94679)), Value((near13_94682 - (num(get(a2_94675, NM(40), SITE(148482))) * k_94679))), Value(f16171(pos_94653, eye4_94680, k_94679)), Value(near13_94682)}); set(self, NM(1734), t233509, SITE(148483)); t233509; });
bool help_94684 = ((less(get(self, NM(1451), SITE(148484)), Value(0.0), 1) && less(get(t_94645, NM(1755), SITE(148485)), Value(2.0), 2)) && less(pos_94653, Value(30.0), 0));
if (help_94684) {
(void)({ const Value t233510 = get(self, NM(1766), SITE(148486)); ({ const Value t233511[] = {dt_94647, pos_94653, ({ const Value t233512 = get(t_94645, NM(1755), SITE(148487)); truthy(t233512) ? t233512 : Value(0.0); })}; invoke(t233510, NM(397), SITE(148488), t233511, uint32_t(3)); }); });
}
{
double to_94706 = ((less(get(t_94645, NM(1755), SITE(148489)), Value(2.0), 0) && less(pos_94653, Value((-7.0)), 1)) ? 1.0 : 0.0); Value o_94707 = ({ const Value t233513 = get(self, NM(833), SITE(148490)); !t233513.none() ? t233513 : Value(to_94706); });
(void)({ const Value t233515 = add(o_94707, ({ const Value t233514[] = {Value((to_94706 - num(o_94707))), Value(((-num(dt_94647)) * 1.1)), Value((num(dt_94647) * 0.6))}; call(G.clamp21_4301, undefined, t233514, uint32_t(3)); })); set(self, NM(833), t233515, SITE(148491)); t233515; });
}
Value ve_94685 = (truthy(({ Value t233517; t233517 = ({ const Value t233518 = get(self, NM(3516), SITE(148493)); if (t233518.none()) goto L233516; get(t233518, NM(120), SITE(148494)); }); L233516: t233517; })) ? get(self, NM(3516), SITE(148492)) : null); Value cheer_94686 = ({ const Value t233519 = self; ({ const Value t233520[] = {t_94645, dt_94647}; invoke(t233519, NM(2041), SITE(148495), t233520, uint32_t(2)); }); });
if (truthy(ve_94685)) {
(void)({ const Value t233521 = cheer_94686; set(ve_94685, NM(1104), t233521, SITE(148496)); t233521; });
}
Value flat10_94687 = Value(function(w16172, "flat10", 0, {x_94648, dt_94647, mo_94674, Value(k_94679), Value(high4_94666), w_94649, h4_94650, lane3_94683, ve_94685, t_94645, top2_94665, Value(eye4_94680), Value(on13_94672), cam_94673, Value(k0_94670), FIN_94651, X_94681, end_94652, sky2_94669, wide4_94655, f3_94654, Value(H6_94667), rival_94646, pos_94653, sc_94671, Value(help_94684), a2_94675, self}, 2));
Value ride5_94688 = ({ const Value t233522 = self; ({ const Value t233523[] = {ve_94685, FIN_94651, end_94652}; invoke(t233522, NM(398), SITE(148497), t233523, uint32_t(3)); }); });
if (!truthy(ride5_94688)) {
{
(void)call(flat10_94687, undefined, nullptr, uint32_t(0));
(void)({ const Value t233529 = (truthy(({ Value t233526; t233526 = ({ const Value t233528 = ({ const Value t233527 = ve_94685; if (t233527.none()) goto L233525; get(t233527, NM(988), SITE(148500)); }); if (t233528.none()) goto L233525; get(t233528, NM(171), SITE(148501)); }); L233525: t233526; })) ? ({ const Value t233524[] = {get(get(ve_94685, NM(988), SITE(148498)), NM(171), SITE(148499))}; call(G.within_290, undefined, t233524, uint32_t(1)); }) : null); set(self, NM(490), t233529, SITE(148502)); t233529; });
}
} else {
{
Value R3_94736 = get(self, NM(90), SITE(148503)); Value g_94737 = ({ const Value t233534 = ({ Value t233531; t233531 = ({ const Value t233532 = self; const Value t233533 = get(t233532, NM(3524), SITE(148504)); if (t233533.none()) goto L233530; call(t233533, t233532, nullptr, uint32_t(0)); }); L233530: t233531; }); truthy(t233534) ? t233534 : Value(object()); }); Value c2_94738 = get(sc_94671, NM(1772), SITE(148505)); Value v_94739 = ({ const Value t233536 = get(t_94645, NM(1402), SITE(148506)); !t233536.none() ? t233536 : Value((num(({ const Value t233535 = get(t_94645, NM(1829), SITE(148507)); truthy(t233535) ? t233535 : Value(0.0); })) / 3.6)); }); Value coat3_94740 = ({ const Value t233541 = rival_94646; !truthy(t233541) ? t233541 : ({ const Value t233538 = rival_94646; Value t233537 = get(t233538, NM(1021), SITE(148508)); if (!truthy(t233537)) { t233537 = ({ const Value t233539[] = {get(rival_94646, NM(56), SITE(148510)), ({ const Value t233540[] = {get(rival_94646, NM(64), SITE(148511))}; call(G.idOf_1267, undefined, t233540, uint32_t(1)); })}; call(G.other_1270, undefined, t233539, uint32_t(2)); }); set(t233538, NM(1021), t233537, SITE(148509)); } t233537; }); });
(void)({ const Value t233542 = get(ve_94685, NM(123), SITE(148512)); set(R3_94736, NM(123), t233542, SITE(148513)); t233542; });
Value hurt_94741 = ({ const Value t233543 = self; ({ const Value t233544[] = {t_94645, rival_94646, dt_94647, get(R3_94736, NM(77), SITE(148514))}; invoke(t233543, NM(465), SITE(148515), t233544, uint32_t(4)); }); }); Value W8_94742 = (truthy(({ const Value t233549 = ({ const Value t233545 = get(sc_94671, NM(1981), SITE(148517)); !truthy(t233545) ? t233545 : get(sc_94671, NM(422), SITE(148518)); }); truthy(t233549) ? t233549 : ({ Value t233547; t233547 = ({ const Value t233548 = get(self, NM(1439), SITE(148519)); if (t233548.none()) goto L233546; get(t233548, NM(94), SITE(148520)); }); L233546: t233547; }); })) ? get(self, NM(1439), SITE(148516)) : null);
(void)({ const Value t233551 = (truthy(W8_94742) ? ({ const Value t233550 = get(W8_94742, NM(479), SITE(148521)); truthy(t233550) ? t233550 : Value(less(pos_94653, Value(0.0), 0)); }) : Value((less(get(sc_94671, NM(422), SITE(148522)), Value(0.0), 1) && (less(lengthOf(get(sc_94671, NM(129), SITE(148523)), SITE(148524)), Value(0.0), 1) || !!truthy(get(sc_94671, NM(2094), SITE(148525))))))); set(R3_94736, NM(924), t233551, SITE(148526)); t233551; });
if (truthy(({ const Value t233552 = rival_94646; !truthy(t233552) ? t233552 : Value(less(dt_94647, Value(0.0), 1)); }))) {
{
Value o_94750 = ({ const Value t233554 = self; Value t233553 = get(t233554, NM(3523), SITE(148527)); if (!truthy(t233553)) { t233553 = made(SHAPE(2241), {get(rival_94646, NM(1754), SITE(148529)), Value(0.0)}); set(t233554, NM(3523), t233553, SITE(148528)); } t233553; });
if ((std::fabs(({ Value t233555 = get(rival_94646, NM(1754), SITE(148530)); (num(t233555) - num(get(o_94750, NM(221), SITE(148531)))); })) > 30.0)) {
(void)({ const double t233556 = 0.0; set(o_94750, NM(167), Value(t233556), SITE(148532)); t233556; });
} else {
(void)({ const Value t233557 = o_94750; const Value t233559 = get(t233557, NM(167), SITE(148533)); const Value t233560 = add(t233559, Value(({ double t233563 = ({ double t233562 = (({ Value t233561 = get(rival_94646, NM(1754), SITE(148534)); (num(t233561) - num(get(o_94750, NM(221), SITE(148535)))); }) / num(dt_94647)); (t233562 - num(get(o_94750, NM(167), SITE(148536)))); }); (t233563 * Jmin(1.0, (num(dt_94647) * 8.0))); }))); set(t233557, NM(167), t233560, SITE(148537)); t233560; });
}
(void)({ const double t233566 = ((({ Value t233565 = get(o_94750, NM(167), SITE(148538)); less(t233565, Value((num(({ const Value t233564 = get(o_94750, NM(4), SITE(148539)); !t233564.none() ? t233564 : Value(0.0); })) - 0.02)), 0); }) && less(get(rival_94646, NM(1754), SITE(148540)), FIN_94651, 1)) ? 1.0 : 0.0); set(self, NM(3526), Value(t233566), SITE(148541)); t233566; });
(void)({ const Value t233567 = get(o_94750, NM(167), SITE(148542)); set(o_94750, NM(4), t233567, SITE(148543)); t233567; });
(void)({ const Value t233568 = get(rival_94646, NM(1754), SITE(148544)); set(o_94750, NM(221), t233568, SITE(148545)); t233568; });
}
}
Value dead2_94743 = ({ const Value t233569 = W8_94742; !truthy(t233569) ? t233569 : Value(less(get(get(W8_94742, NM(221), SITE(148546)), NM(1828), SITE(148547)), Value(0.12), 1)); }); Value st4_94744 = made(SHAPE(2242), {({ double t233571 = ({ Value t233570 = add(get(R3_94736, NM(77), SITE(148548)), pos_94653); (num(t233570) - (num(lengthOf(a2_94675, SITE(148549))) / 2.0)); }); add(Value(t233571), (truthy(W8_94742) ? get(get(W8_94742, NM(221), SITE(148550)), NM(366), SITE(148551)) : Value(0.0))); }), v_94739, get(ve_94685, NM(123), SITE(148552)), get(get(self, NM(3517), SITE(148553)), NM(102), SITE(148554)), get(self, NM(56), SITE(148555)), lengthOf(a2_94675, SITE(148556)), Value((({ Value t233572 = get(t_94645, NM(1394), SITE(148557)); equal(t233572, ({ 0.0; undefined; })); }) || less(get(t_94645, NM(1394), SITE(148558)), Value(0.0), 1))), mo_94674, ({ const Value t233573 = get(sc_94671, NM(258), SITE(148559)); !truthy(t233573) ? t233573 : made(SHAPE(2243), {(truthy(dead2_94743) ? Value(0.0) : get(get(sc_94671, NM(258), SITE(148560)), NM(450), SITE(148561))), (truthy(dead2_94743) ? Value(0.0) : get(get(sc_94671, NM(258), SITE(148562)), NM(428), SITE(148563))), get(get(sc_94671, NM(258), SITE(148564)), NM(535), SITE(148565)), get(get(sc_94671, NM(258), SITE(148566)), NM(533), SITE(148567))}); }), made(SHAPE(2244), {get(ve_94685, NM(1035), SITE(148568)), ({ const Value t233574 = get(t_94645, NM(1755), SITE(148569)); truthy(t233574) ? t233574 : Value(0.0); }), ({ const Value t233575 = get(t_94645, NM(261), SITE(148570)); truthy(t233575) ? t233575 : Value(0.0); }), ({ const Value t233576 = get(t_94645, NM(1753), SITE(148571)); truthy(t233576) ? t233576 : Value(0.0); }), get(self, NM(1737), SITE(148572)), cheer_94686, pos_94653, (help_94684 ? get(self, NM(1766), SITE(148573)) : null), (truthy(({ const Value t233577 = c2_94738; !truthy(t233577) ? t233577 : Value(!truthy(get(c2_94738, NM(2088), SITE(148574)))); })) ? c2_94738 : null), ({ const Value t233582 = rival_94646; !truthy(t233582) ? t233582 : made(SHAPE(2245), {get(rival_94646, NM(1439), SITE(148575)), get(rival_94646, NM(56), SITE(148576)), coat3_94740, get(rival_94646, NM(1754), SITE(148577)), ({ const Value t233581 = ({ Value t233579; t233579 = ({ const Value t233580 = get(self, NM(3523), SITE(148578)); if (t233580.none()) goto L233578; get(t233580, NM(167), SITE(148579)); }); L233578: t233579; }); truthy(t233581) ? t233581 : Value(0.0); }), get(self, NM(3526), SITE(148580))}); })})});
double B12_94745 = (H6_94667 + 4.0); double was_94746 = (less(w_94649, Value(B12_94745), 1) ? (B12_94745 * 0.86) : (num(w_94649) * 0.76)); double lens0_94747 = Jmin((was_94746 * 1.25), (num(w_94649) * 0.76)); Value far7_94748 = made(SHAPE(2246), {Value(lens0_94747), Value((1.0 - (((((less(w_94649, Value(B12_94745), 1) ? 0.64 : 0.6) * B12_94745) * lens0_94747) / was_94746) / num(h4_94650))))});
if ((less(get(f3_94654, NM(479), SITE(148581)), Value(200.0), 1) && !truthy(get(g_94737, NM(1343), SITE(148582))))) {
{
double low9_94751 = ((num(get(f3_94654, NM(479), SITE(148583))) - 6.0) - high4_94666);
(void)({ const double t233583 = Jmin((lens0_94747 * 0.92), (low9_94751 * 0.5)); set(far7_94748, NM(3514), Value(t233583), SITE(148584)); t233583; });
(void)({ const double t233586 = ({ double t233585 = (low9_94751 - ({ Value t233584 = get(far7_94748, NM(3514), SITE(148585)); (num(t233584) * G.TYRE2_4307); })); (t233585 / (num(h4_94650) - high4_94666)); }); set(far7_94748, NM(274), Value(t233586), SITE(148586)); t233586; });
}
}
(void)({ const Value t233587 = x_94648; invoke(t233587, NM(31), SITE(148587), nullptr, uint32_t(0)); });
(void)({ const Value t233588 = x_94648; invoke(t233588, NM(159), SITE(148588), nullptr, uint32_t(0)); });
(void)({ const Value t233589 = x_94648; ({ const Value t233590[] = {Value(0.0), Value(high4_94666), w_94649, Value((num(h4_94650) - high4_94666))}; invoke(t233589, NM(214), SITE(148589), t233590, uint32_t(4)); }); });
(void)({ const Value t233591 = x_94648; invoke(t233591, NM(290), SITE(148590), nullptr, uint32_t(0)); });
Value lit33_94749 = ({ const Value t233592 = ride5_94688; ({ const Value t233593[] = {x_94648, made(SHAPE(1927), {Value(0.0), Value(high4_94666), w_94649, Value((num(h4_94650) - high4_94666))}), st4_94744, ({ Obj* t233594 = object(15); copyInto(t233594, (over21_94657 ? far7_94748 : Value(object()))); t233594->put(NM(188), add(Value(6.0), (equal(get(g_94737, NM(1343), SITE(148591)), Value(2.0)) ? ({ const Value t233595[] = {Value(1.0)}; call(G.stoop_62, undefined, t233595, uint32_t(1)); }) : Value(0.0)))); t233594->put(NM(470), Value((over21_94657 && less(get(G.HUD_63, NM(218), SITE(148592)), Value(2.0), 1)))); t233594->put(NM(1439), (on13_94672 ? get(self, NM(1439), SITE(148593)) : null)); t233594->put(NM(3343), hurt_94741); t233594->put(NM(1343), ({ const Value t233596 = get(g_94737, NM(1343), SITE(148594)); truthy(t233596) ? t233596 : Value(0.0); })); t233594->put(NM(122), t_94645); t233594->put(NM(2210), get(self, NM(930), SITE(148595))); t233594->put(NM(197), Value(({ Value t233599 = ({ const Value t233597[] = {({ const Value t233598 = get(self, NM(833), SITE(148596)); truthy(t233598) ? t233598 : Value(0.0); })}; call(G.ease11_4303, undefined, t233597, uint32_t(1)); }); (num(t233599) * (truthy(wide4_94655) ? 0.4 : 1.0)); }))); t233594->put(NM(299), wide4_94655); t233594->put(NM(1783), Value(1.0)); t233594->put(NM(423), Value(function(w16175, "floor", 0, {f3_94654}, 2))); t233594->put(NM(1971), get(f3_94654, NM(1971), SITE(148597))); t233594->put(NM(204), Value((truthy(({ const Value t233601 = ({ const Value t233600 = get(sc_94671, NM(258), SITE(148598)); !truthy(t233600) ? t233600 : Value(!truthy(dead2_94743)); }); !truthy(t233601) ? t233601 : Value((less(get(get(sc_94671, NM(258), SITE(148599)), NM(450), SITE(148600)), Value(0.3), 1) || less(get(get(sc_94671, NM(258), SITE(148601)), NM(428), SITE(148602)), Value(0.05), 1))); })) ? 1.0 : 0.0))); t233594->put(NM(2216), get(self, NM(2216), SITE(148603))); Value{t233594}; }), flat10_94687}; invoke(t233592, NM(307), SITE(148604), t233593, uint32_t(5)); }); });
if (truthy(({ Value t233603; t233603 = ({ const Value t233604 = lit33_94749; if (t233604.none()) goto L233602; get(t233604, NM(271), SITE(148605)); }); L233602: t233603; }))) {
(void)({ const Value t233606 = ({ const Value t233605[] = {get(lit33_94749, NM(271), SITE(148606))}; call(G.within_290, undefined, t233605, uint32_t(1)); }); set(self, NM(490), t233606, SITE(148607)); t233606; });
}
if (less(get(self, NM(2216), SITE(148608)), Value(0.01), 1)) {
(void)({ const Value t233607 = self; const Value t233609 = get(t233607, NM(2216), SITE(148609)); const double t233610 = (num(t233609) * (1.0 - (num(dt_94647) * 3.0))); set(t233607, NM(2216), Value(t233610), SITE(148610)); t233610; });
}
if (truthy(({ const Value t233622 = ({ const Value t233614 = ({ const Value t233613 = ({ const Value t233612 = ({ const Value t233611 = get(ride5_94688, NM(2405), SITE(148611)); !truthy(t233611) ? t233611 : Value(less(get(G.HUD_63, NM(218), SITE(148612)), Value(2.0), 0)); }); !truthy(t233612) ? t233612 : rival_94646; }); !truthy(t233613) ? t233613 : Value((std::fabs((num(get(rival_94646, NM(1754), SITE(148613))) - num(pos_94653))) > 25.0)); }); !truthy(t233614) ? t233614 : Value(less(get(t_94645, NM(1755), SITE(148614)), Value(3.0), 0)); }); !truthy(t233622) ? t233622 : Value(!truthy(({ const Value t233621 = ({ const bool t233617 = !truthy(wide4_94655); !t233617 ? Value(t233617) : ({ const Value t233615 = get(get(global(NM(5), SITE(148615)), NM(6), SITE(148616)), NM(18), SITE(148617)); ({ const Value t233616[] = {TX(4824)}; invoke(t233615, NM(2346), SITE(148618), t233616, uint32_t(1)); }); }); }); !truthy(t233621) ? t233621 : Value(({ Value t233620 = add(sky2_94669, Value(26.0)); less(t233620, ({ const Value t233618 = ride5_94688; ({ const Value t233619[] = {Value(0.0), Value((num(w_94649) * 0.5))}; invoke(t233618, NM(2286), SITE(148619), t233619, uint32_t(2)); }); }), 1); })); }))); }))) {
{
(void)({ const Value t233624 = ({ const Value t233623[] = {Value(13.0), Value(600.0)}; call(G.F_31, undefined, t233623, uint32_t(2)); }); set(x_94648, NM(24), t233624, SITE(148620)); t233624; });
Value s2_94752 = glue({get(rival_94646, NM(64), SITE(148621)), TX(197), ({ const Value t233625 = Value(std::fabs((num(get(rival_94646, NM(1754), SITE(148622))) - num(pos_94653)))); ({ const Value t233626[] = {Value(0.0)}; invoke(t233625, NM(174), SITE(148623), t233626, uint32_t(1)); }); }), TX(13783), (less(get(rival_94646, NM(1754), SITE(148624)), pos_94653, 0) ? TX(4923) : TX(4859))});
(void)({ const Value t233627 = ve_94685; ({ const Value t233628[] = {x_94648, s2_94752, add(get(f3_94654, NM(3527), SITE(148625)), Value(8.0)), add(sky2_94669, Value((truthy(wide4_94655) ? 18.0 : 20.0))), get(G.C_30, NM(37), SITE(148626))}; invoke(t233627, NM(37), SITE(148627), t233628, uint32_t(5)); }); });
}
}
(void)({ const Value t233629 = x_94648; invoke(t233629, NM(38), SITE(148628), nullptr, uint32_t(0)); });
}
}
{
Value c2_94753 = ({ const Value t233631 = self; Value t233630 = get(t233631, NM(847), SITE(148629)); if (!truthy(t233630)) { t233630 = construct(G.Cover_219, nullptr, uint32_t(0)); set(t233631, NM(847), t233630, SITE(148630)); } t233630; }); Value K_94754 = ({ Value t233633; t233633 = ({ const Value t233634 = ve_94685; if (t233634.none()) goto L233632; get(t233634, NM(988), SITE(148631)); }); L233632: t233633; }); Value B12_94755 = made(SHAPE(1927), {Value(0.0), Value(high4_94666), w_94649, Value((num(h4_94650) - high4_94666))});
if (less(({ const Value t233635 = c2_94753; ({ const Value t233636[] = {({ const Value t233641 = ({ const Value t233637 = get(self, NM(1700), SITE(148632)); !truthy(t233637) ? t233637 : Value(!truthy(get(get(self, NM(3517), SITE(148633)), NM(3518), SITE(148634)))); }); !truthy(t233641) ? t233641 : Value(!truthy(({ Value t233639; t233639 = ({ const Value t233640 = get(self, NM(90), SITE(148635)); if (t233640.none()) goto L233638; get(t233640, NM(924), SITE(148636)); }); L233638: t233639; }))); }), ride5_94688, ({ const Value t233643 = get(t_94645, NM(1402), SITE(148637)); !t233643.none() ? t233643 : Value((num(({ const Value t233642 = get(t_94645, NM(1829), SITE(148638)); truthy(t233642) ? t233642 : Value(0.0); })) / 3.6)); }), dt_94647}; invoke(t233635, NM(397), SITE(148639), t233636, uint32_t(4)); }); }), Value(0.0), 1)) {
(void)({ const Value t233644 = c2_94753; ({ const Value t233645[] = {x_94648, B12_94755, ({ Value t233647; t233647 = ({ const Value t233648 = K_94754; if (t233648.none()) goto L233646; get(t233648, NM(171), SITE(148640)); }); L233646: t233647; }), ({ Value t233650; t233650 = ({ const Value t233651 = ve_94685; if (t233651.none()) goto L233649; get(t233651, NM(1305), SITE(148641)); }); L233649: t233650; }), ({ const Value t233655 = ({ Value t233653; t233653 = ({ const Value t233654 = ride5_94688; if (t233654.none()) goto L233652; get(t233654, NM(274), SITE(148642)); }); L233652: t233653; }); !t233655.none() ? t233655 : Value((truthy(wide4_94655) ? 0.32 : 0.5)); })}; invoke(t233644, NM(307), SITE(148643), t233645, uint32_t(5)); }); });
}
}
bool cab3_94689 = (!!truthy(({ Value t233657; t233657 = ({ const Value t233658 = ride5_94688; if (t233658.none()) goto L233656; get(t233658, NM(2405), SITE(148644)); }); L233656: t233657; })) && equal(({ Value t233660; t233660 = get(({ const Value t233661 = self; const Value t233662 = get(t233661, NM(3524), SITE(148645)); if (t233662.none()) goto L233659; call(t233662, t233661, nullptr, uint32_t(0)); }), NM(1343), SITE(148646)); L233659: t233660; }), Value(2.0)));
if (truthy(wide4_94655)) {
{
Value q2_94756 = ({ const Value t233663 = x_94648; ({ const Value t233664[] = {Value(0.0), Value((num(h4_94650) * 0.56)), Value(0.0), h4_94650}; invoke(t233663, NM(265), SITE(148647), t233664, uint32_t(4)); }); });
(void)({ const Value t233665 = q2_94756; ({ const Value t233666[] = {Value(0.0), TX(13784)}; invoke(t233665, NM(43), SITE(148648), t233666, uint32_t(2)); }); });
(void)({ const Value t233667 = q2_94756; ({ const Value t233668[] = {Value(0.24), glue({TX(20), (cab3_94689 ? Value(0.0) : ({ Value t233669 = listed({Value(0.6), Value(0.45), Value(0.35), Value(0.0)}); element(t233669, get(G.HUD_63, NM(218), SITE(148649))); })), TX(21)})}; invoke(t233667, NM(43), SITE(148650), t233668, uint32_t(2)); }); });
(void)({ const Value t233670 = q2_94756; ({ const Value t233671[] = {Value(1.0), glue({TX(20), (less(get(G.HUD_63, NM(218), SITE(148652)), Value(2.0), 1) ? Value(0.0) : (cab3_94689 ? Value(0.3) : ({ Value t233672 = listed({Value(0.92), Value(0.8), Value(0.7)}); element(t233672, get(G.HUD_63, NM(218), SITE(148651))); }))), TX(21)})}; invoke(t233670, NM(43), SITE(148653), t233671, uint32_t(2)); }); });
(void)({ const Value t233673 = q2_94756; set(x_94648, NM(25), t233673, SITE(148654)); t233673; });
(void)({ const Value t233674 = x_94648; ({ const Value t233675[] = {Value(0.0), Value((num(h4_94650) * 0.56)), w_94649, Value((num(h4_94650) * 0.44))}; invoke(t233674, NM(44), SITE(148655), t233675, uint32_t(4)); }); });
Value u_94757 = ({ const Value t233676 = x_94648; ({ const Value t233677[] = {Value(0.0), Value(0.0), Value(0.0), sky2_94669}; invoke(t233676, NM(265), SITE(148656), t233677, uint32_t(4)); }); });
(void)({ const Value t233678 = u_94757; ({ const Value t233679[] = {Value(0.0), TX(13785)}; invoke(t233678, NM(43), SITE(148657), t233679, uint32_t(2)); }); });
(void)({ const Value t233680 = u_94757; ({ const Value t233681[] = {Value(1.0), TX(13784)}; invoke(t233680, NM(43), SITE(148658), t233681, uint32_t(2)); }); });
(void)({ const Value t233682 = u_94757; set(x_94648, NM(25), t233682, SITE(148659)); t233682; });
(void)({ const Value t233683 = x_94648; ({ const Value t233684[] = {Value(0.0), Value(0.0), w_94649, sky2_94669}; invoke(t233683, NM(44), SITE(148660), t233684, uint32_t(4)); }); });
(void)call(map_94664, undefined, nullptr, uint32_t(0));
}
}
if (over21_94657) {
{
Value q2_94758 = ({ const Value t233685 = x_94648; ({ const Value t233686[] = {Value(0.0), Value(0.0), Value(0.0), Value(({ Value t233687 = add(get(f3_94654, NM(13), SITE(148661)), Value(34.0)); (num(t233687) * (0.35 + (0.3 * num(veil4_94660)))); }))}; invoke(t233685, NM(265), SITE(148662), t233686, uint32_t(4)); }); });
(void)({ const Value t233688 = q2_94758; ({ const Value t233689[] = {Value(0.0), glue({TX(20), Value((0.5 * Jmax(0.3, num(veil4_94660)))), TX(21)})}; invoke(t233688, NM(43), SITE(148663), t233689, uint32_t(2)); }); });
(void)({ const Value t233690 = q2_94758; ({ const Value t233691[] = {Value(1.0), TX(13784)}; invoke(t233690, NM(43), SITE(148664), t233691, uint32_t(2)); }); });
(void)({ const Value t233692 = q2_94758; set(x_94648, NM(25), t233692, SITE(148665)); t233692; });
(void)({ const Value t233693 = x_94648; ({ const Value t233694[] = {Value(0.0), Value(0.0), w_94649, add(get(f3_94654, NM(13), SITE(148666)), Value(34.0))}; invoke(t233693, NM(44), SITE(148667), t233694, uint32_t(4)); }); });
(void)call(map_94664, undefined, nullptr, uint32_t(0));
}
}
(void)({ const Value t233695 = null; set(self, NM(2299), t233695, SITE(148668)); t233695; });
if ((less(get(t_94645, NM(1755), SITE(148669)), Value(2.0), 2) && less(pos_94653, Value(40.0), 0))) {
(void)({ const Value t233696 = self; ({ const Value t233697[] = {x_94648, add((truthy(wide4_94655) ? get(f3_94654, NM(3527), SITE(148670)) : (truthy(get(f3_94654, NM(524), SITE(148672))) ? get(f3_94654, NM(183), SITE(148671)) : Value(6.0))), Value(4.0)), Value((num(w_94649) - num((truthy(wide4_94655) ? get(f3_94654, NM(3528), SITE(148673)) : (truthy(get(f3_94654, NM(524), SITE(148675))) ? add(get(f3_94654, NM(126), SITE(148674)), Value(4.0)) : Value(12.0)))))), add(sky2_94669, Value((truthy(tall2_94668) ? 8.0 : 2.0))), Value(Jmin((H6_94667 - 6.0), (truthy(wide4_94655) ? 152.0 : (truthy(tall2_94668) ? 178.0 : 124.0)))), t_94645, rival_94646, pos_94653, w_94649, h4_94650}; invoke(t233696, NM(261), SITE(148676), t233697, uint32_t(10)); }); });
}
(void)({ const Value t233698 = self; ({ const Value t233699[] = {f3_94654, (truthy(({ const Value t233706 = ({ const Value t233702 = wide4_94655; truthy(t233702) ? t233702 : Value(less(get(t_94645, NM(1755), SITE(148679)), Value(1.0), 1)); }); truthy(t233706) ? t233706 : Value(!truthy(({ Value t233704; t233704 = ({ const Value t233705 = ride5_94688; if (t233705.none()) goto L233703; get(t233705, NM(2405), SITE(148680)); }); L233703: t233704; }))); })) ? null : ({ const Value t233700 = self; ({ const Value t233701[] = {get(ride5_94688, NM(1385), SITE(148677)), Value(high4_94666), w_94649, h4_94650}; invoke(t233700, NM(3112), SITE(148678), t233701, uint32_t(4)); }); }))}; invoke(t233698, NM(1968), SITE(148681), t233699, uint32_t(2)); }); });
return undefined;
}
// map 141601
Value w16180(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_94778 = c[0]; Value w_94779 = c[1]; Value H6_94780 = c[2]; Value end_94781 = c[3]; Value FIN_94782 = c[4]; Value t_94783 = c[5]; Value rival_94784 = c[6]; Value air_94785 = c[7]; Value brief_94786 = c[8]; 
double P14_94787 = 6.0; double W8_94788 = ((num(w_94779) - (P14_94787 * 2.0)) - 4.0); Value ys_94790 = (truthy(air_94785) ? listed({Value(18.0), Value(27.0)}) : listed({Value((num(H6_94780) * 0.42)), Value(({ double t234107 = (num(H6_94780) * 0.72); Jmin(t234107, (num(H6_94780) - 17.0)); }))}));
if (truthy(air_94785)) {
{
(void)({ const Value t234108 = TX(1871); set(x_94778, NM(33), t234108, SITE(149052)); t234108; });
(void)({ const double t234109 = 5.0; set(x_94778, NM(34), Value(t234109), SITE(149053)); t234109; });
}
}
(void)({ const Value t234111 = ({ const Value t234110[] = {Value(11.0)}; call(G.F_31, undefined, t234110, uint32_t(1)); }); set(x_94778, NM(24), t234111, SITE(149054)); t234111; });
double free4_94791 = 1000000000.0;
(void)({ const Value t234112 = TX(11); set(x_94778, NM(28), t234112, SITE(149055)); t234112; });
for (Walk t234113(({ const Value t234118 = ({ const Value t234116 = ({ Arr* t234115 = array(2); t234115->push(listed({TX(2), Value(0.0)})); spread(t234115, G.SPLITS_26); Value{t234115}; }); ({ const Value t234117[] = {Value(function(w16182, "", 1, {FIN_94782}, 2))}; invoke(t234116, NM(52), SITE(149056), t234117, uint32_t(1)); }); }); invoke(t234118, NM(201), SITE(149057), nullptr, uint32_t(0)); })); t234113.next();) { const Value t234114 = listOf(t234113.now()); Value n3_94796 = element(t234114, 0.0); Value m3_94797 = element(t234114, 1.0);
{
bool last4_94798 = (std::fabs((num(m3_94797) - num(FIN_94782))) < 3.0);
(void)({ const Value t234119 = (last4_94798 ? get(G.C_30, NM(37), SITE(149058)) : (truthy(air_94785) ? TX(13803) : get(G.C_30, NM(1501), SITE(149059)))); set(x_94778, NM(25), t234119, SITE(149060)); t234119; });
(void)({ const Value t234120 = x_94778; ({ const Value t234121[] = {Value(f16181(m3_94797, P14_94787, FIN_94782, end_94781, W8_94788)), Value(({ Value t234122 = element(ys_94790, 0.0); (num(t234122) - (truthy(air_94785) ? 4.0 : 7.0)); })), Value((last4_94798 ? 2.0 : 1.0)), Value(({ double t234124 = ({ Value t234123 = element(ys_94790, 1.0); (num(t234123) - num(element(ys_94790, 0.0))); }); (t234124 + (truthy(air_94785) ? 8.0 : 14.0)); }))}; invoke(t234120, NM(44), SITE(149061), t234121, uint32_t(4)); }); });
if (truthy(({ const bool t234126 = (({ double t234125 = f16181(m3_94797, P14_94787, FIN_94782, end_94781, W8_94788); (t234125 < free4_94791); }) && (f16181(m3_94797, P14_94787, FIN_94782, end_94781, W8_94788) > 22.0)); !t234126 ? Value(t234126) : n3_94796; }))) {
{
(void)({ const Value t234127 = (truthy(air_94785) ? get(G.C_30, NM(857), SITE(149062)) : get(G.C_30, NM(250), SITE(149063))); set(x_94778, NM(25), t234127, SITE(149064)); t234127; });
(void)({ const Value t234128 = x_94778; ({ const Value t234129[] = {n3_94796, Value(f16181(m3_94797, P14_94787, FIN_94782, end_94781, W8_94788)), Value((truthy(air_94785) ? 10.0 : 11.0))}; invoke(t234128, NM(29), SITE(149065), t234129, uint32_t(3)); }); });
(void)(free4_94791 = (f16181(m3_94797, P14_94787, FIN_94782, end_94781, W8_94788) - 58.0));
}
}
}
}
(void)({ const Value t234130 = TX(12); set(x_94778, NM(28), t234130, SITE(149066)); t234130; });
(void)({ const Value t234131 = ys_94790; ({ const Value t234132[] = {Value(function(w16183, "", 2, {air_94785, x_94778, FIN_94782, end_94781, Value(P14_94787), Value(W8_94788)}, 2))}; invoke(t234131, NM(21), SITE(149067), t234132, uint32_t(1)); }); });
(void)({ const Value t234133 = get(G.C_30, NM(1097), SITE(149068)); set(x_94778, NM(25), t234133, SITE(149069)); t234133; });
(void)({ const Value t234134 = x_94778; ({ const Value t234135[] = {Value(f16181(end_94781, P14_94787, FIN_94782, end_94781, W8_94788)), Value(({ Value t234136 = element(ys_94790, 0.0); (num(t234136) - (truthy(air_94785) ? 4.0 : 7.0)); })), Value(3.0), Value(({ double t234138 = ({ Value t234137 = element(ys_94790, 1.0); (num(t234137) - num(element(ys_94790, 0.0))); }); (t234138 + (truthy(air_94785) ? 8.0 : 14.0)); }))}; invoke(t234134, NM(44), SITE(149070), t234135, uint32_t(4)); }); });

if (truthy(rival_94784)) {
(void)({ Value t234139 = get(rival_94784, NM(1754), SITE(149071)); Value t234140 = element(ys_94790, 0.0); f16184(t234139, t234140, (truthy(air_94785) ? TX(13804) : TX(13805)), undefined, x_94778, P14_94787, FIN_94782, end_94781, W8_94788); });
}
(void)({ Value t234142 = ({ const Value t234141 = get(t_94783, NM(1754), SITE(149072)); truthy(t234141) ? t234141 : Value(0.0); }); Value t234143 = element(ys_94790, 1.0); f16184(t234142, t234143, get(G.C_30, NM(37), SITE(149073)), Value(true), x_94778, P14_94787, FIN_94782, end_94781, W8_94788); });
double left_94793 = (equal(get(t_94783, NM(1755), SITE(149076)), Value(3.0)) ? (num(end_94781) - num(get(t_94783, NM(1754), SITE(149074)))) : (num(FIN_94782) - num(get(t_94783, NM(1754), SITE(149075)))));
if ((!truthy(brief_94786) && (equal(get(t_94783, NM(1755), SITE(149077)), Value(2.0)) || equal(get(t_94783, NM(1755), SITE(149078)), Value(3.0))))) {
{
(void)({ const Value t234145 = ({ const Value t234144[] = {Value((truthy(air_94785) ? 13.0 : 12.0)), Value((truthy(air_94785) ? 600.0 : 500.0))}; call(G.F_31, undefined, t234144, uint32_t(2)); }); set(x_94778, NM(24), t234145, SITE(149079)); t234145; });
(void)({ const Value t234146 = ((equal(get(t_94783, NM(1755), SITE(149083)), Value(3.0)) && (left_94793 < 80.0)) ? get(G.C_30, NM(1097), SITE(149080)) : (truthy(air_94785) ? get(G.C_30, NM(37), SITE(149081)) : get(G.C_30, NM(250), SITE(149082)))); set(x_94778, NM(25), t234146, SITE(149084)); t234146; });
(void)({ const Value t234147 = TX(9); set(x_94778, NM(28), t234147, SITE(149085)); t234147; });
(void)({ const Value t234148 = x_94778; ({ const Value t234149[] = {glue({({ const Value t234150 = Value(Jmax(0.0, left_94793)); ({ const Value t234151[] = {Value(0.0)}; invoke(t234150, NM(174), SITE(149086), t234151, uint32_t(1)); }); }), TX(13806), (equal(get(t_94783, NM(1755), SITE(149087)), Value(3.0)) ? TX(13807) : TX(13808))}), Value(({ double t234152 = f16181((equal(get(t_94783, NM(1755), SITE(149088)), Value(3.0)) ? end_94781 : FIN_94782), P14_94787, FIN_94782, end_94781, W8_94788); (t234152 - (equal(get(t_94783, NM(1755), SITE(149089)), Value(3.0)) ? 0.0 : 6.0)); })), Value((truthy(air_94785) ? 43.0 : (num(H6_94780) - 1.0)))}; invoke(t234148, NM(29), SITE(149090), t234149, uint32_t(3)); }); });
(void)({ const Value t234153 = TX(12); set(x_94778, NM(28), t234153, SITE(149091)); t234153; });
}
}
(void)({ const Value t234154 = TX(101); set(x_94778, NM(33), t234154, SITE(149092)); t234154; });
(void)({ const double t234155 = 0.0; set(x_94778, NM(34), Value(t234155), SITE(149093)); t234155; });
return undefined;
}
// function 143008
Value w16330(const Call& c) { (void)c;     Value p_95164 = c[0]; 
return Value(less(get(p_95164, NM(3607), SITE(150355)), Value(1.0), 1));
}
// hush 143353
Value w16376(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t236104(({ Arr* t236105 = array(1); spread(t236105, get(self, NM(1358), SITE(150976))); Value{t236105}; })); t236104.next();) { Value v_95322 = t236104.now();
(void)({ const Value t236106 = self; ({ const Value t236107[] = {v_95322, Value(0.15)}; invoke(t236106, NM(913), SITE(150977), t236107, uint32_t(2)); }); });
}
(void)({ const Value t236108 = Value(array()); set(self, NM(445), t236108, SITE(150978)); t236108; });
if (truthy(get(self, NM(571), SITE(150979)))) {
{
(void)({ const Value t236109 = self; ({ const Value t236110[] = {get(self, NM(571), SITE(150980)), Value(0.0), Value(0.15), Value(true)}; invoke(t236109, NM(984), SITE(150981), t236110, uint32_t(4)); }); });
(void)({ const Value t236111 = null; set(self, NM(571), t236111, SITE(150982)); t236111; });
}
}
for (Keys t236112(get(self, NM(490), SITE(150983))); t236112.next();) { Value k_95323 = t236112.now();
if (truthy(get(element(get(self, NM(490), SITE(150984)), k_95323), NM(96), SITE(150985)))) {
{
(void)({ const Value t236113 = self; ({ const Value t236114[] = {get(element(get(self, NM(490), SITE(150986)), k_95323), NM(96), SITE(150987)), Value(0.0), Value(0.15), Value(true)}; invoke(t236113, NM(984), SITE(150988), t236114, uint32_t(4)); }); });
(void)({ const Value t236115 = null; set(element(get(self, NM(490), SITE(150989)), k_95323), NM(96), t236115, SITE(150990)); t236115; });
}
}
}
return undefined;
}
// function 143370
Value w16379(const Call& c) { (void)c;     const Value t236140 = listOf(c[0]); Value id_95327 = element(t236140, 0.0); Value group6_95328 = element(t236140, 1.0); Value size2_95329 = element(t236140, 2.0); Value wild3_95330 = element(t236140, 3.0); Value len2_95331 = element(t236140, 4.0); Value kB_95332 = element(t236140, 5.0); Value loop2_95333 = element(t236140, 6.0); Value who4_95334 = element(t236140, 7.0); Value say5_95335 = element(t236140, 8.0); 
return made(SHAPE(2282), {id_95327, group6_95328, size2_95329, wild3_95330, len2_95331, kB_95332, loop2_95333, who4_95334, say5_95335});
}
// function 143664
Value w16420(const Call& c) { (void)c;     Value e_95450 = c[0]; 
return Value(({ double t236598 = (({ double t236597 = ({ Value t236594 = ({ const Value t236590 = e_95450; ({ const Value t236591[] = {TX(1854), TX(1799)}; invoke(t236590, NM(53), SITE(151442), t236591, uint32_t(2)); }); }); (num(t236594) * num(({ const Value t236592 = e_95450; ({ const Value t236593[] = {Value((-2.0)), Value(4.0)}; invoke(t236592, NM(377), SITE(151443), t236593, uint32_t(2)); }); }))); }); (t236597 * num(({ const Value t236595 = e_95450; ({ const Value t236596[] = {Value(18.0), Value(128.0)}; invoke(t236595, NM(395), SITE(151444), t236596, uint32_t(2)); }); }))); }) * 0.9); (t236598 * double(less(get(e_95450, NM(182), SITE(151445)), Value(1700.0), 0))); }));
}
// function 143704
Value w16459(const Call& c) { Globals& G = *now_; (void)c;     Value e_95489 = c[0]; 
return Value((({ Value t236928 = ({ const Value t236925[] = {e_95489, TX(1909), TX(1908), TX(810)}; call(G.at12_4388, undefined, t236925, uint32_t(4)); }); (num(t236928) * num(({ const Value t236926 = e_95489; ({ const Value t236927[] = {Value(0.0), Value(5.0)}; invoke(t236926, NM(377), SITE(151610), t236927, uint32_t(2)); }); }))); }) * 0.8));
}
// function 144081
Value w16767(const Call& c) { (void)c;     Value e_95805 = c[0]; 
return ({ const Value t238940 = e_95805; ({ const Value t238941[] = {TX(199)}; invoke(t238940, NM(53), SITE(152614), t238941, uint32_t(1)); }); });
}
// set 144820
Value w16874(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t240305 = c[0]; if (t240305.undef()) t240305 = Value(object()); const Value t240306 = t240305; needObject(t240306); Value music_96162 = get(t240306, NM(2331), SITE(153876)); Value world_96163 = get(t240306, NM(119), SITE(153877)); Value mic_96164 = get(t240306, NM(726), SITE(153878)); Value volume_96165 = get(t240306, NM(2329), SITE(153879)); 
if (!looseEqual(music_96162, null)) {
(void)({ const Value t240308 = ({ const Value t240307[] = {Value(num(music_96162)), Value(0.0), Value(2.0)}; call(G.lim5_4420, undefined, t240307, uint32_t(3)); }); set(self, NM(2331), t240308, SITE(153880)); t240308; });
}
if (!looseEqual(world_96163, null)) {
(void)({ const Value t240310 = ({ const Value t240309[] = {Value(num(world_96163)), Value(0.0), Value(1.6)}; call(G.lim5_4420, undefined, t240309, uint32_t(3)); }); set(self, NM(119), t240310, SITE(153881)); t240310; });
}
if (!looseEqual(volume_96165, null)) {
(void)({ const Value t240312 = ({ const Value t240311[] = {Value(num(volume_96165)), Value(0.0), Value(1.6)}; call(G.lim5_4420, undefined, t240311, uint32_t(3)); }); set(self, NM(2329), t240312, SITE(153882)); t240312; });
}
if (!looseEqual(mic_96164, null)) {
(void)({ const double t240313 = double(i32(num(mic_96164)) | i32(0.0)); set(self, NM(726), Value(t240313), SITE(153883)); t240313; });
}
if (!truthy(get(self, NM(2331), SITE(153884)))) {
(void)({ const Value t240314 = self; ({ const Value t240315[] = {Value(0.2)}; invoke(t240314, NM(3710), SITE(153885), t240315, uint32_t(1)); }); });
}
if (!truthy(get(self, NM(119), SITE(153886)))) {
{
for (Walk t240316(({ Arr* t240317 = array(1); spread(t240317, get(self, NM(1358), SITE(153887))); Value{t240317}; })); t240316.next();) { Value v_96166 = t240316.now();
(void)({ const Value t240318 = self; ({ const Value t240319[] = {v_96166, Value(0.15)}; invoke(t240318, NM(913), SITE(153888), t240319, uint32_t(2)); }); });
}
(void)({ const Value t240320 = Value(array()); set(self, NM(445), t240320, SITE(153889)); t240320; });
}
}
return undefined;
}
// hum 145245
Value w16918(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_96346 = c[0]; Value t241024 = c[1]; if (t241024.undef()) t241024 = Value((-44.0)); Value dB_96347 = t241024; Value t241025 = c[2]; if (t241025.undef()) t241025 = Value(3600.0); Value top2_96348 = t241025; 
if ((!truthy(get(self, NM(119), SITE(154538))) || !truthy(get(self, NM(2329), SITE(154539))))) {
return null;
}
if (!truthy(get(self, NM(1878), SITE(154540)))) {
{
if (!truthy(get(self, NM(1963), SITE(154541)))) {
(void)({ const Value t241026 = self; ({ const Value t241027[] = {({ const Value t241028 = get(self, NM(78), SITE(154542)); !t241028.none() ? t241028 : TX(35); })}; invoke(t241026, NM(570), SITE(154543), t241027, uint32_t(1)); }); });
}
return null;
}
}
Value l_96349 = ({ const Value t241029 = self; ({ const Value t241030[] = {k_96346}; invoke(t241029, NM(904), SITE(154544), t241030, uint32_t(1)); }); });
if ((!truthy(lengthOf(l_96349, SITE(154545))) || !truthy(({ const Value t241031 = self; invoke(t241031, NM(790), SITE(154546), nullptr, uint32_t(0)); })))) {
return null;
}
Value c2_96350 = get(self, NM(1991), SITE(154547)); Value b_96351 = Value(object());
(void)({ const Value t241034 = ({ const Value t241032 = self; ({ const Value t241033[] = {element(l_96349, 0.0)}; invoke(t241032, NM(3645), SITE(154548), t241033, uint32_t(1)); }); }); ({ const Value t241035[] = {Value(function(w16919, "", 1, {b_96351, c2_96350, l_96349, top2_96348, dB_96347, self}, 2))}; invoke(t241034, NM(1219), SITE(154549), t241035, uint32_t(1)); }); });
return Value(function(w16921, "", 0, {b_96351, self}, 2));
}
// live 145346
Value w16936(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t241173 = ({ const Value t241172 = self; invoke(t241172, NM(3627), SITE(154684), nullptr, uint32_t(0)); }); !truthy(t241173) ? t241173 : Value((equal(get(get(get(self, NM(182), SITE(154685)), NM(1991), SITE(154686)), NM(520), SITE(154687)), TX(13998)) || !!truthy(get(get(self, NM(182), SITE(154688)), NM(3724), SITE(154689))))); });
}
// make6 145744
Value f16967(double sec7_96577, Value f3_96578, Value c2_96556) { 
double n3_96579 = double(i32((num(get(c2_96556, NM(3743), SITE(155307))) * sec7_96577)) | i32(0.0)); double h4_96580 = double(i32((num(get(c2_96556, NM(3743), SITE(155308))) * 0.4)) | i32(0.0)); Value b_96581 = ({ const Value t241814 = c2_96556; ({ const Value t241815[] = {Value(2.0), Value(n3_96579), get(c2_96556, NM(3743), SITE(155309))}; invoke(t241814, NM(3744), SITE(155310), t241815, uint32_t(3)); }); });
{ double ch2_96583 = 0.0;
for (; (ch2_96583 < 2.0); (ch2_96583 = (ch2_96583 + 1.0))) {
{
Value x_96584 = ({ const Value t241817 = b_96581; ({ const Value t241818[] = {Value(ch2_96583)}; invoke(t241817, NM(3745), SITE(155311), t241818, uint32_t(1)); }); });
(void)({ const Value t241819[] = {x_96584, Value(n3_96579)}; call(f3_96578, undefined, t241819, uint32_t(2)); });
{ double i_96585 = 0.0;
for (; (i_96585 < h4_96580); (i_96585 = (i_96585 + 1.0))) {
{
double w_96586 = (i_96585 / h4_96580);
(void)({ double t241823 = i_96585; ({ const double t241822 = ({ double t241821 = (num(element(x_96584, i_96585)) * std::sqrt(w_96586)); (t241821 + (num(element(x_96584, ((n3_96579 - h4_96580) + i_96585))) * std::sqrt((1.0 - w_96586)))); }); put(x_96584, Value(t241823), Value(t241822)); t241822; }); });
}
} }
}
} }
Value s2_96582 = ({ const Value t241824 = c2_96556; invoke(t241824, NM(3646), SITE(155312), nullptr, uint32_t(0)); });
(void)({ const Value t241825 = b_96581; set(s2_96582, NM(1661), t241825, SITE(155313)); t241825; });
(void)({ const bool t241826 = true; set(s2_96582, NM(937), Value(t241826), SITE(155314)); t241826; });
(void)({ const double t241827 = (sec7_96577 - 0.4); set(s2_96582, NM(3656), Value(t241827), SITE(155315)); t241827; });
(void)({ const Value t241828 = s2_96582; invoke(t241828, NM(932), SITE(155316), nullptr, uint32_t(0)); });
return s2_96582;
}
// setCar 146588
Value w17118(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_97013 = c[0]; Value car3_97014 = c[1]; 
if (!equal(i_97013, get(self, NM(110), SITE(156371)))) {
{
(void)({ const Value t243093 = Value(array()); set(self, NM(2193), t243093, SITE(156372)); t243093; });
(void)({ const Value t243094 = Value(array()); set(self, NM(1271), t243094, SITE(156373)); t243094; });
(void)({ const double t243095 = 0.0; set(self, NM(314), Value(t243095), SITE(156374)); t243095; });
(void)({ const Value t243096 = get(self, NM(760), SITE(156375)); invoke(t243096, NM(178), SITE(156376), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t243097 = i_97013; set(self, NM(110), t243097, SITE(156377)); t243097; });
(void)({ const Value t243098 = car3_97014; set(self, NM(930), t243098, SITE(156378)); t243098; });
(void)({ const Value t243106 = ({ const Value t243105 = ({ Value t243100; t243100 = ({ const Value t243101 = car3_97014; if (t243101.none()) goto L243099; get(t243101, NM(2311), SITE(156379)); }); L243099: t243100; }); truthy(t243105) ? t243105 : ({ Value t243103; t243103 = ({ const Value t243104 = car3_97014; if (t243104.none()) goto L243102; get(t243104, NM(1922), SITE(156380)); }); L243102: t243103; }); }); set(self, NM(2097), t243106, SITE(156381)); t243106; });
(void)({ const Value t243107 = get(self, NM(1988), SITE(156382)); ({ const Value t243108[] = {i_97013, ({ Obj* t243109 = object(2); copyInto(t243109, car3_97014); t243109->put(NM(1432), null); Value{t243109}; })}; invoke(t243107, NM(2314), SITE(156383), t243108, uint32_t(2)); }); });
if (truthy(get(self, NM(77), SITE(156384)))) {
(void)({ const bool t243110 = true; set(get(self, NM(77), SITE(156385)), NM(2362), Value(t243110), SITE(156386)); t243110; });
}
Value d_97015 = get(self, NM(2097), SITE(156387));
if (truthy(d_97015)) {
{
(void)({ const Value t243113 = ({ const Value t243111 = get(d_97015, NM(1), SITE(156388)); ({ const Value t243112[] = {Value(function(w17119, "", 2, {d_97015}, 2))}; invoke(t243111, NM(16), SITE(156389), t243112, uint32_t(1)); }); }); set(self, NM(1841), t243113, SITE(156390)); t243113; });
(void)({ const Value t243118 = listed({Value((num(({ const Value t243114 = global(NM(14), SITE(156391)); ({ Arr* t243115 = array(1); spread(t243115, get(self, NM(1841), SITE(156392))); const Value t243115r = invoke(t243114, NM(288), SITE(156393), t243115->a, uint32_t(t243115->n)); keep(t243115); t243115r; }); })) * 1.12)), Value((num(({ const Value t243116 = global(NM(14), SITE(156394)); ({ Arr* t243117 = array(1); spread(t243117, get(d_97015, NM(1), SITE(156395))); const Value t243117r = invoke(t243116, NM(288), SITE(156396), t243117->a, uint32_t(t243117->n)); keep(t243117); t243117r; }); })) * 1.12))}); set(self, NM(13), t243118, SITE(156397)); t243118; });
}
}
return undefined;
}
// blower 147442
Value w17174(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_97376 = c[0]; 
const Value t244219 = get(self, NM(167), SITE(157349)); needObject(t244219); Value k_97377 = get(t244219, NM(135), SITE(157350)); Value X_97378 = get(t244219, NM(83), SITE(157351)); Value g_97379 = get(get(self, NM(167), SITE(157352)), NM(8), SITE(157353)); Value A3_97380 = ({ Value t244220 = G.ART_1313; element(t244220, get(self, NM(110), SITE(157354))); });
if (equal(get(get(self, NM(1988), SITE(157355)), NM(56), SITE(157356)), TX(8795))) {
return undefined;
}
Value l_97381 = ({ Value t244222 = ({ const Value t244221[] = {get(A3_97380, NM(532), SITE(157357))}; call(X_97378, undefined, t244221, uint32_t(1)); }); add(t244222, Value((0.84 * num(k_97377)))); }); double y_97382 = (num(g_97379) - (0.66 * num(k_97377))); double R3_97383 = (0.47 * num(k_97377)); double D9_97384 = (0.42 * num(k_97377)); Value b_97385 = ({ const Value t244223[] = {Value((num(get(self, NM(490), SITE(157358))) * 1.5))}; call(G.clamp22_4463, undefined, t244223, uint32_t(1)); });
(void)({ Value t244224 = add(l_97381, Value((D9_97384 * 0.5))); double t244225 = (0.42 * num(k_97377)); double t244226 = Jmax(2.0, (0.06 * num(k_97377))); f1760(x_97376, t244224, g_97379, Value(t244225), Value(t244226), listed({Value(8.0), Value(12.0), Value(14.0)}), Value(0.5)); });
(void)({ const Value t244227 = G.DARK11_4470; set(x_97376, NM(158), t244227, SITE(157359)); t244227; });
(void)({ const double t244228 = Jmax(1.4, (0.05 * num(k_97377))); set(x_97376, NM(162), Value(t244228), SITE(157360)); t244228; });
(void)({ const Value t244229 = x_97376; invoke(t244229, NM(159), SITE(157361), nullptr, uint32_t(0)); });
(void)({ const Value t244230 = x_97376; ({ const Value t244231[] = {add(l_97381, Value((D9_97384 * 0.55))), Value(y_97382)}; invoke(t244230, NM(166), SITE(157362), t244231, uint32_t(2)); }); });
(void)({ const Value t244232 = x_97376; ({ const Value t244233[] = {add(l_97381, Value((0.02 * num(k_97377)))), Value((num(g_97379) - (0.07 * num(k_97377))))}; invoke(t244232, NM(165), SITE(157363), t244233, uint32_t(2)); }); });
(void)({ const Value t244234 = x_97376; ({ const Value t244235[] = {add(l_97381, Value((D9_97384 * 0.55))), Value(y_97382)}; invoke(t244234, NM(166), SITE(157364), t244235, uint32_t(2)); }); });
(void)({ const Value t244236 = x_97376; ({ const Value t244237[] = {add(l_97381, Value((D9_97384 * 1.05))), Value((num(g_97379) - (0.07 * num(k_97377))))}; invoke(t244236, NM(165), SITE(157365), t244237, uint32_t(2)); }); });
(void)({ const Value t244238 = x_97376; invoke(t244238, NM(163), SITE(157366), nullptr, uint32_t(0)); });
(void)({ const Value t244239 = G.INK7_4466; set(x_97376, NM(25), t244239, SITE(157367)); t244239; });
for (Walk t244240(listed({add(l_97381, Value((0.02 * num(k_97377)))), add(l_97381, Value((D9_97384 * 1.05)))})); t244240.next();) { Value q2_97388 = t244240.now();
{
(void)({ const Value t244241 = x_97376; invoke(t244241, NM(159), SITE(157368), nullptr, uint32_t(0)); });
(void)({ const Value t244242 = x_97376; ({ const Value t244243[] = {q2_97388, Value((num(g_97379) - (0.06 * num(k_97377)))), Value((0.055 * num(k_97377))), Value(0.0), Value(G.TAU65_4464)}; invoke(t244242, NM(175), SITE(157369), t244243, uint32_t(5)); }); });
(void)({ const Value t244244 = x_97376; invoke(t244244, NM(161), SITE(157370), nullptr, uint32_t(0)); });
}
}
Value G16_97386 = ({ const Value t244245 = x_97376; ({ const Value t244246[] = {Value(0.0), Value((y_97382 - R3_97383)), Value(0.0), Value((y_97382 + R3_97383))}; invoke(t244245, NM(265), SITE(157371), t244246, uint32_t(4)); }); });
(void)({ const Value t244247 = G16_97386; ({ const Value t244248[] = {Value(0.0), TX(14183)}; invoke(t244247, NM(43), SITE(157372), t244248, uint32_t(2)); }); });
(void)({ const Value t244249 = G16_97386; ({ const Value t244250[] = {Value(0.3), TX(14184)}; invoke(t244249, NM(43), SITE(157373), t244250, uint32_t(2)); }); });
(void)({ const Value t244251 = G16_97386; ({ const Value t244252[] = {Value(1.0), TX(14185)}; invoke(t244251, NM(43), SITE(157374), t244252, uint32_t(2)); }); });
(void)({ const Value t244253 = G16_97386; set(x_97376, NM(25), t244253, SITE(157375)); t244253; });
(void)({ const Value t244254 = G.INK7_4466; set(x_97376, NM(158), t244254, SITE(157376)); t244254; });
(void)({ const double t244255 = 1.0; set(x_97376, NM(162), Value(t244255), SITE(157377)); t244255; });
(void)({ const Value t244256 = x_97376; invoke(t244256, NM(159), SITE(157378), nullptr, uint32_t(0)); });
(void)({ const Value t244257 = x_97376; ({ const Value t244258[] = {l_97381, Value((y_97382 - R3_97383))}; invoke(t244257, NM(166), SITE(157379), t244258, uint32_t(2)); }); });
(void)({ const Value t244259 = x_97376; ({ const Value t244260[] = {add(l_97381, Value(D9_97384)), Value((y_97382 - (R3_97383 * 0.94)))}; invoke(t244259, NM(165), SITE(157380), t244260, uint32_t(2)); }); });
(void)({ const Value t244261 = x_97376; ({ const Value t244262[] = {add(l_97381, Value(D9_97384)), Value(y_97382), Value((0.1 * num(k_97377))), Value((R3_97383 * 0.94)), Value(0.0), Value(((-M_PI) / 2.0)), Value((M_PI / 2.0))}; invoke(t244261, NM(160), SITE(157381), t244262, uint32_t(7)); }); });
(void)({ const Value t244263 = x_97376; ({ const Value t244264[] = {l_97381, Value((y_97382 + R3_97383))}; invoke(t244263, NM(165), SITE(157382), t244264, uint32_t(2)); }); });
(void)({ const Value t244265 = x_97376; invoke(t244265, NM(164), SITE(157383), nullptr, uint32_t(0)); });
(void)({ const Value t244266 = x_97376; invoke(t244266, NM(161), SITE(157384), nullptr, uint32_t(0)); });
(void)({ const Value t244267 = x_97376; invoke(t244267, NM(163), SITE(157385), nullptr, uint32_t(0)); });
(void)({ const Value t244268 = TX(1484); set(x_97376, NM(25), t244268, SITE(157386)); t244268; });
(void)({ const Value t244269 = x_97376; ({ const Value t244270[] = {add(l_97381, Value((D9_97384 * 0.42))), Value((y_97382 - (R3_97383 * 0.97))), Value(Jmax(1.5, (0.05 * num(k_97377)))), Value((R3_97383 * 1.94))}; invoke(t244269, NM(44), SITE(157387), t244270, uint32_t(4)); }); });
(void)({ const Value t244271 = x_97376; invoke(t244271, NM(159), SITE(157388), nullptr, uint32_t(0)); });
(void)({ const Value t244272 = x_97376; ({ const Value t244273[] = {l_97381, Value(y_97382), Value((0.13 * num(k_97377))), Value(R3_97383), Value(0.0), Value(0.0), Value(G.TAU65_4464)}; invoke(t244272, NM(160), SITE(157389), t244273, uint32_t(7)); }); });
(void)({ const Value t244274 = TX(5851); set(x_97376, NM(25), t244274, SITE(157390)); t244274; });
(void)({ const Value t244275 = x_97376; invoke(t244275, NM(161), SITE(157391), nullptr, uint32_t(0)); });
(void)({ const Value t244276 = x_97376; invoke(t244276, NM(163), SITE(157392), nullptr, uint32_t(0)); });
(void)({ const Value t244277 = x_97376; invoke(t244277, NM(31), SITE(157393), nullptr, uint32_t(0)); });
(void)({ const Value t244278 = x_97376; invoke(t244278, NM(159), SITE(157394), nullptr, uint32_t(0)); });
(void)({ const Value t244279 = x_97376; ({ const Value t244280[] = {l_97381, Value(y_97382), Value((0.125 * num(k_97377))), Value((R3_97383 * 0.96)), Value(0.0), Value(0.0), Value(G.TAU65_4464)}; invoke(t244279, NM(160), SITE(157395), t244280, uint32_t(7)); }); });
(void)({ const Value t244281 = x_97376; invoke(t244281, NM(290), SITE(157396), nullptr, uint32_t(0)); });
Value whole3_97387 = ({ const Value t244282[] = {Value(((num(get(self, NM(490), SITE(157397))) - 0.1) / 0.34))}; call(G.clamp22_4463, undefined, t244282, uint32_t(1)); });
(void)({ const Value t244283 = glue({TX(14186), Value((1.0 - num(whole3_97387))), TX(21)}); set(x_97376, NM(158), t244283, SITE(157398)); t244283; });
(void)({ const double t244284 = Jmax(2.0, (0.09 * num(k_97377))); set(x_97376, NM(162), Value(t244284), SITE(157399)); t244284; });
(void)({ const Value t244285 = x_97376; invoke(t244285, NM(159), SITE(157400), nullptr, uint32_t(0)); });
if (less(whole3_97387, Value(1.0), 0)) {
{ double n3_97389 = 0.0;
for (; (n3_97389 < 5.0); (n3_97389 = (n3_97389 + 1.0))) {
{
Value u_97390 = ({ Value t244288 = get(self, NM(2155), SITE(157401)); add(t244288, Value((({ double t244287 = n3_97389; (t244287 * G.TAU65_4464); }) / 5.0))); });
(void)({ const Value t244289 = x_97376; ({ const Value t244290[] = {l_97381, Value(y_97382)}; invoke(t244289, NM(166), SITE(157402), t244290, uint32_t(2)); }); });
(void)({ const Value t244291 = x_97376; ({ const Value t244292[] = {add(l_97381, Value(((std::cos(num(u_97390)) * 0.12) * num(k_97377)))), Value((y_97382 + ((std::sin(num(u_97390)) * R3_97383) * 0.9)))}; invoke(t244291, NM(165), SITE(157403), t244292, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t244293 = x_97376; invoke(t244293, NM(163), SITE(157404), nullptr, uint32_t(0)); });
if (truthy(whole3_97387)) {
{
(void)({ const Value t244294 = glue({TX(14186), Value((0.3 * num(whole3_97387))), TX(21)}); set(x_97376, NM(25), t244294, SITE(157405)); t244294; });
(void)({ const Value t244295 = x_97376; ({ const Value t244296[] = {Value((num(l_97381) - R3_97383)), Value((y_97382 - R3_97383)), Value((2.0 * R3_97383)), Value((2.0 * R3_97383))}; invoke(t244295, NM(44), SITE(157406), t244296, uint32_t(4)); }); });
}
}
(void)({ const Value t244297 = x_97376; invoke(t244297, NM(38), SITE(157407), nullptr, uint32_t(0)); });
(void)({ const Value t244298 = TX(14187); set(x_97376, NM(158), t244298, SITE(157408)); t244298; });
(void)({ const double t244299 = 0.7; set(x_97376, NM(162), Value(t244299), SITE(157409)); t244299; });
(void)({ const Value t244300 = x_97376; invoke(t244300, NM(159), SITE(157410), nullptr, uint32_t(0)); });
for (Walk t244301(listed({Value(0.4), Value(0.72), Value(1.0)})); t244301.next();) { Value q2_97391 = t244301.now();
{
(void)({ const Value t244302 = x_97376; ({ const Value t244303[] = {add(l_97381, Value(((0.13 * num(k_97377)) * num(q2_97391)))), Value(y_97382)}; invoke(t244302, NM(166), SITE(157411), t244303, uint32_t(2)); }); });
(void)({ const Value t244304 = x_97376; ({ const Value t244305[] = {l_97381, Value(y_97382), Value(((0.13 * num(k_97377)) * num(q2_97391))), Value((R3_97383 * num(q2_97391))), Value(0.0), Value(0.0), Value(G.TAU65_4464)}; invoke(t244304, NM(160), SITE(157412), t244305, uint32_t(7)); }); });
}
}
(void)({ const Value t244306 = x_97376; invoke(t244306, NM(163), SITE(157413), nullptr, uint32_t(0)); });
(void)({ const Value t244307 = TX(14188); set(x_97376, NM(158), t244307, SITE(157414)); t244307; });
(void)({ const double t244308 = Jmax(1.1, (0.028 * num(k_97377))); set(x_97376, NM(162), Value(t244308), SITE(157415)); t244308; });
for (Walk t244309(listed({listed({Value((-0.45)), Value(0.34)}), listed({Value(0.12), Value(0.28)})})); t244309.next();) { const Value t244310 = listOf(t244309.now()); Value q2_97392 = element(t244310, 0.0); Value L3_97393 = element(t244310, 1.0);
{
double y02_97394 = (y_97382 + (num(q2_97392) * R3_97383)); double T4_97395 = ({ Value t244311 = get(self, NM(3761), SITE(157416)); (num(t244311) * (less(q2_97392, Value(0.0), 0) ? 1.0 : 1.19)); });
(void)({ const Value t244312 = x_97376; invoke(t244312, NM(159), SITE(157417), nullptr, uint32_t(0)); });
(void)({ const Value t244313 = x_97376; ({ const Value t244314[] = {Value((num(l_97381) - (0.1 * num(k_97377)))), Value(y02_97394)}; invoke(t244313, NM(166), SITE(157418), t244314, uint32_t(2)); }); });
{ double n3_97396 = 1.0;
for (; (n3_97396 <= 5.0); (n3_97396 = (n3_97396 + 1.0))) {
{
double f3_97397 = (n3_97396 / 5.0); Value flow2_97398 = ({ const Value t244316[] = {Value((num(b_97385) * 2.4))}; call(G.clamp22_4463, undefined, t244316, uint32_t(1)); });
(void)({ const Value t244317 = x_97376; ({ const Value t244318[] = {Value(({ double t244319 = (num(l_97381) - (0.1 * num(k_97377))); (t244319 - (((num(L3_97393) * num(k_97377)) * f3_97397) * num(flow2_97398))); })), Value(({ double t244322 = (y02_97394 + ({ double t244320 = ((num(L3_97393) * num(k_97377)) * f3_97397); (t244320 * (1.0 - num(flow2_97398))); })); (t244322 + ((((({ double t244321 = std::sin(((T4_97395 - (f3_97397 * 5.0)) + (num(q2_97392) * 4.0))); (t244321 + (0.55 * std::sin(num(add(Value(((T4_97395 * 1.73) - (f3_97397 * 8.0))), q2_97392))))); }) * 0.028) * num(k_97377)) * f3_97397) * num(flow2_97398))); }))}; invoke(t244317, NM(165), SITE(157419), t244318, uint32_t(2)); }); });
}
} }
(void)({ const Value t244323 = x_97376; invoke(t244323, NM(163), SITE(157420), nullptr, uint32_t(0)); });
}
}
if (less(b_97385, Value(0.05), 1)) {
{
(void)({ const Value t244324 = TX(82); set(x_97376, NM(157), t244324, SITE(157421)); t244324; });
Value hair_97399 = listed({Value(array()), Value(array()), Value(array())});
(void)({ Value t244325 = get(self, NM(928), SITE(157422)); f61(t244325, 30.0, 1.15, 611.0, Value(function(w17175, "", 3, {b_97385, l_97381, k_97377, Value(y_97382), Value(R3_97383), hair_97399}, 2))); });
(void)({ const Value t244326 = hair_97399; ({ const Value t244327[] = {Value(function(w17176, "", 2, {b_97385, x_97376, k_97377}, 2))}; invoke(t244326, NM(21), SITE(157423), t244327, uint32_t(1)); }); });
(void)({ const Value t244328 = TX(666); set(x_97376, NM(157), t244328, SITE(157424)); t244328; });
}
}
return undefined;
}
// dry 147906
Value w17218(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_97565 = get(self, NM(120), SITE(157928));
return ({ const Value t244922 = ({ const Value t244921 = get(self, NM(1161), SITE(157929)); truthy(t244921) ? t244921 : Value(!truthy(h4_97565)); }); truthy(t244922) ? t244922 : Value(!((((((less(get(h4_97565, NM(103), SITE(157930)), Value(0.02), 1) || less(get(h4_97565, NM(488), SITE(157931)), Value(0.13), 1)) || less(get(h4_97565, NM(2906), SITE(157932)), Value(0.02), 1)) || less(get(h4_97565, NM(2879), SITE(157933)), Value(0.02), 1)) || less(get(h4_97565, NM(1255), SITE(157934)), Value(0.02), 1)) || less(get(h4_97565, NM(1181), SITE(157935)), Value(0.1), 1)) || less(get(h4_97565, NM(273), SITE(157936)), Value((-4.0)), 0))); });
}
// function 148231
Value w17263(const Call& c) { (void)c;     Value q2_97870 = c[0]; 
return get(q2_97870, NM(101), SITE(158561));
}
// keepRight 148608
Value w17312(const Call& c) { Globals& G = *now_; (void)c;     Value D9_98170 = c[0]; Value T4_98171 = c[1]; Value v_98172 = c[2]; 
Value f3_98173 = get(D9_98170, NM(441), SITE(158956));
(void)({ const Value t246146 = ({ const bool t246145 = !truthy(get(D9_98170, NM(431), SITE(158957))); !t246145 ? Value(t246145) : ({ const bool t246144 = less(get(T4_98171, NM(924), SITE(158958)), Value(0.7), 1); t246144 ? Value(t246144) : ({ const bool t246143 = less(get(T4_98171, NM(924), SITE(158959)), Value(0.2), 1); !t246143 ? Value(t246143) : ({ const Value t246141 = get(T4_98171, NM(183), SITE(158960)); ({ const Value t246142[] = {Value(function(w17313, "", 1, {T4_98171, v_98172}, 2))}; invoke(t246141, NM(55), SITE(158961), t246142, uint32_t(1)); }); }); }); }); }); set(D9_98170, NM(1186), t246146, SITE(158962)); t246146; });
if (truthy(({ const Value t246149 = ({ const Value t246147 = get(D9_98170, NM(1186), SITE(158963)); !truthy(t246147) ? t246147 : get(D9_98170, NM(363), SITE(158964)); }); !truthy(t246149) ? t246149 : Value(({ Value t246148 = get(f3_98173, NM(3785), SITE(158965)); less(t246148, Value(Jmax(6.0, (num(v_98172) * 0.3))), 0); })); }))) {
(void)({ const Value t246150 = D9_98170; invoke(t246150, NM(417), SITE(158966), nullptr, uint32_t(0)); });
}
(void)({ const Value t246155 = ({ const bool t246154 = less(v_98172, Value(0.0), 1); !t246154 ? Value(t246154) : (truthy(get(D9_98170, NM(431), SITE(158973))) ? Value((less(get(D9_98170, NM(854), SITE(158967)), Value(2.6), 0) && ({ Value t246151 = get(f3_98173, NM(12), SITE(158968)); less(t246151, get(G.STOP_672, NM(504), SITE(158969)), 1); }))) : ({ const Value t246153 = get(D9_98170, NM(363), SITE(158970)); !truthy(t246153) ? t246153 : Value((equal(get(f3_98173, NM(520), SITE(158971)), TX(205)) || ({ Value t246152 = get(f3_98173, NM(3785), SITE(158972)); less(t246152, Value((num(v_98172) * 12.0)), 0); }))); })); }); set(T4_98171, NM(933), t246155, SITE(158974)); t246155; });
(void)({ const Value t246156 = (truthy(get(D9_98170, NM(431), SITE(158978))) ? (less(get(D9_98170, NM(854), SITE(158975)), Value(3.5), 0) ? Value(0.0) : ({ 0.0; undefined; })) : (truthy(get(T4_98171, NM(933), SITE(158977))) ? Value(Jmax(0.0, num(get(f3_98173, NM(3785), SITE(158976))))) : ({ 0.0; undefined; }))); set(T4_98171, NM(79), t246156, SITE(158979)); t246156; });
if (truthy(get(T4_98171, NM(933), SITE(158980)))) {
{
(void)({ const bool t246157 = false; set(T4_98171, NM(12), Value(t246157), SITE(158981)); t246157; });
(void)({ const double t246158 = 0.0; set(T4_98171, NM(918), Value(t246158), SITE(158982)); t246158; });
(void)({ const double t246159 = 0.0; set(get(T4_98171, NM(552), SITE(158983)), NM(519), Value(t246159), SITE(158984)); t246159; });
}
}
if (!truthy(({ const Value t246161 = get(T4_98171, NM(933), SITE(158985)); !truthy(t246161) ? t246161 : ({ const Value t246160 = get(D9_98170, NM(431), SITE(158986)); truthy(t246160) ? t246160 : Value(less(get(f3_98173, NM(3785), SITE(158987)), Value(130.0), 0)); }); }))) {
return null;
}
Value r_98174 = null;
for (Walk t246162(get(T4_98171, NM(183), SITE(158988))); t246162.next();) { Value o_98176 = t246162.now();
if (((((less(get(o_98176, NM(114), SITE(158989)), Value(0.0), 1) && !truthy(get(o_98176, NM(523), SITE(158990)))) && less(get(o_98176, NM(53), SITE(158991)), Value(0.6), 0)) && less(get(o_98176, NM(53), SITE(158992)), Value((-1.3)), 1)) && ({ Value t246163 = get(o_98176, NM(77), SITE(158993)); less(t246163, get(T4_98171, NM(77), SITE(158994)), 1); }))) {
{
double d_98177 = ({ double t246166 = ({ Value t246164 = get(o_98176, NM(77), SITE(158995)); (num(t246164) - num(get(T4_98171, NM(77), SITE(158996)))); }); (t246166 - (num(({ Value t246165 = get(o_98176, NM(58), SITE(158997)); add(t246165, get(T4_98171, NM(58), SITE(158998))); })) / 2.0)); });
if (((d_98177 < 90.0) && (!truthy(r_98174) || less(Value(d_98177), get(r_98174, NM(217), SITE(158999)), 0)))) {
(void)(r_98174 = made(SHAPE(2396), {Value(d_98177), get(o_98176, NM(167), SITE(159000))}));
}
}
}
}
return r_98174;
}
// line 149884
Value w17420(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_98613 = c[0]; Value e_98614 = c[1]; Value y_98615 = c[2]; Value m3_98616 = c[3]; 
Value cab3_98617 = ({ const Value t247845 = ({ const Value t247843 = get(get(global(NM(5), SITE(160991)), NM(6), SITE(160992)), NM(18), SITE(160993)); ({ const Value t247844[] = {TX(4824)}; invoke(t247843, NM(2346), SITE(160994), t247844, uint32_t(1)); }); }); !truthy(t247845) ? t247845 : get(self, NM(1474), SITE(160995)); }); Value x_98618 = (truthy(cab3_98617) ? Value(({ double t247848 = (num(e_98614) - 210.0); Jmin(t247848, num(({ const Value t247846 = get(self, NM(1474), SITE(160996)); ({ const Value t247847[] = {l_98613, Value((num(y_98615) - 17.0)), e_98614, y_98615, Value(1.0)}; invoke(t247846, NM(470), SITE(160997), t247847, uint32_t(5)); }); }))); })) : l_98613);
return made(SHAPE(2250), {x_98618, Value((num(e_98614) - num(x_98618))), y_98615, Value((num(e_98614) - num((truthy(m3_98616) ? (truthy(cab3_98617) ? Value(Jmin(num(x_98618), num(({ const Value t247849 = get(self, NM(1474), SITE(160998)); ({ const Value t247850[] = {m3_98616, Value((num(y_98615) - 17.0)), x_98618, y_98615, Value(1.0)}; invoke(t247849, NM(470), SITE(160999), t247850, uint32_t(5)); }); })))) : m3_98616) : x_98618))))});
}
// function 150570
Value w17504(const Call& c) { Globals& G = *now_; (void)c;     Value b_98938 = c[0]; 
return ({ const Value t248921 = get(b_98938, NM(3815), SITE(162054)); truthy(t248921) ? t248921 : Value(({ Value t248920 = get(b_98938, NM(495), SITE(162055)); less(t248920, Value(G.ON_4554), 1); })); });
}
// function 150830
Value w17529(const Call& c) { (void)c;      
return undefined;
}
// lines 151698
Value w17619(const Call& c) { Globals& G = *now_; (void)c;     Value x_99103 = c[0]; 
return ({ Arr* t249196 = array(10); t249196->push(listed({TX(2), TX(14636)})); t249196->push(listed({TX(2886), TX(14637), TX(14388)})); t249196->push(listed({TX(14382), TX(14638), TX(14474)})); t249196->push(listed({TX(2886), TX(14639), TX(14388)})); t249196->push(listed({TX(2885), TX(14393), TX(14640)})); t249196->push(listed({TX(2), TX(14641)})); t249196->push(listed({TX(14642), TX(14643), TX(14447)})); t249196->push(listed({TX(2), TX(14644), TX(14645)})); spread(t249196, (truthy(({ const Value t249199 = get(x_99103, NM(447), SITE(162342)); !truthy(t249199) ? t249199 : get(x_99103, NM(337), SITE(162343)); })) ? listed({listed({TX(2), glue({TX(14646), ({ const Value t249197[] = {get(x_99103, NM(447), SITE(162340))}; call(G.sec4_4572, undefined, t249197, uint32_t(1)); }), TX(14647), ({ const Value t249198[] = {get(x_99103, NM(337), SITE(162341))}; call(G.sec4_4572, undefined, t249198, uint32_t(1)); }), TX(14648)})})}) : Value(array()))); t249196->push(listed({TX(14382), TX(14649), TX(14650)})); Value{t249196}; });
}
// none 151889
Value w17684(const Call& c) { (void)c;      
return TX(14882);
}
// act 152141
Value w17746(const Call& c) { Globals& G = *now_; (void)c;     Value x_99228 = c[0]; Value k_99229 = c[1]; Value D9_99230 = c[2]; 
if (!truthy(get(get(get(x_99228, NM(77), SITE(162491)), NM(1983), SITE(162492)), NM(75), SITE(162493)))) {
(void)({ const Value t249301 = TX(2965); set(get(get(x_99228, NM(77), SITE(162494)), NM(1983), SITE(162495)), NM(75), t249301, SITE(162496)); t249301; });
}
if (equal(k_99229, TX(15163))) {
{
(void)({ const double t249302 = 0.0; set(get(x_99228, NM(181), SITE(162497)), NM(1741), Value(t249302), SITE(162498)); t249302; });
(void)({ const Value t249303 = D9_99230; ({ const Value t249304[] = {get(x_99228, NM(77), SITE(162499)), TX(14406)}; invoke(t249303, NM(3868), SITE(162500), t249304, uint32_t(2)); }); });
}
}
if (!truthy(({ const Value t249305[] = {x_99228}; call(G.moved_4576, undefined, t249305, uint32_t(1)); }))) {
(void)({ const Value t249306 = D9_99230; ({ const Value t249307[] = {get(x_99228, NM(77), SITE(162501))}; invoke(t249306, NM(2503), SITE(162502), t249307, uint32_t(1)); }); });
}
return undefined;
}
// tease 152162
Value w17750(const Call& c) { (void)c;      
return TX(15178);
}
// grown2 152722
Value w17856(const Call& c) { (void)c;     Value x_99374 = c[0]; 
return Value((0.15 + (0.85 * num(({ const Value t249447 = get(x_99374, NM(236), SITE(162676)); !t249447.none() ? t249447 : Value(1.0); })))));
}
// added 152828
Value w17872(const Call& c) { (void)c;     Value l_99399 = c[0]; 
return ({ const Value t249502 = ({ const Value t249497 = global(NM(50), SITE(162715)); ({ const Value t249498[] = {({ const Value t249500 = ({ const Value t249499 = l_99399; truthy(t249499) ? t249499 : Value(array()); }); ({ const Value t249501[] = {Value(function(w17873, "", 2, {}, 2)), Value(object())}; invoke(t249500, NM(498), SITE(162716), t249501, uint32_t(2)); }); })}; invoke(t249497, NM(51), SITE(162717), t249498, uint32_t(1)); }); }); ({ const Value t249503[] = {Value(function(w17874, "", 1, {}, 2))}; invoke(t249502, NM(52), SITE(162718), t249503, uint32_t(1)); }); });
}
// function 152830
Value w17877(const Call& c) { Globals& G = *now_; (void)c;     const Value t249514 = listOf(c[0]); Value k_99406 = element(t249514, 0.0); Value v_99407 = element(t249514, 1.0); 
return glue({({ const Value t249515[] = {k_99406}; call(G.cap3_4673, undefined, t249515, uint32_t(1)); }), TX(197), ({ const Value t249516[] = {v_99407}; call(G.plus_4678, undefined, t249516, uint32_t(1)); })});
}
// function 152933
Value w17905(const Call& c) { (void)c;     Value l_99467 = c[0]; 
return get(l_99467, NM(2051), SITE(162801));
}
// win 153434
Value w17994(const Call& c) { (void)c;      
return made(SHAPE(2467), {TX(1403), Value(1.0), TX(15374)});
}
// function 153518
Value w18068(const Call& c) { (void)c;     Value x_99676 = c[0]; 
return Value(!truthy(get(x_99676, NM(1876), SITE(163103))));
}
// jobShow 153566
Value w18083(const Call& c) { (void)c;     Value s2_99691 = c[0]; 
return ({ const Value t250036 = get(s2_99691, NM(1034), SITE(163122)); truthy(t250036) ? t250036 : null; });
}
// finance 153756
Value w18114(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99761 = c[0]; Value id_99762 = c[1]; 
(void)({ const Value t250264[] = {s2_99761}; call(G.free2_4787, undefined, t250264, uint32_t(1)); });
Value l_99763 = ({ const Value t250265 = get(s2_99761, NM(1729), SITE(163291)); ({ const Value t250266[] = {Value(function(w18115, "", 1, {id_99762}, 2))}; invoke(t250265, NM(355), SITE(163292), t250266, uint32_t(1)); }); });
(void)({ const Value t250267[] = {l_99763, TX(15428)}; call(G.need2_4786, undefined, t250267, uint32_t(2)); });
(void)({ const Value t250268[] = {Value((((less(get(l_99763, NM(517), SITE(163293)), Value(12000.0), 3) && less(get(s2_99761, NM(64), SITE(163294)), Value(40.0), 3)) && !truthy(get(s2_99761, NM(1959), SITE(163295)))) && !({ Value t250270 = get(get(s2_99761, NM(1925), SITE(163296)), NM(3890), SITE(163297)); less(t250270, ({ const Value t250269[] = {s2_99761}; call(G.stamp2_4713, undefined, t250269, uint32_t(1)); }), 1); }))), TX(15461)}; call(G.need2_4786, undefined, t250268, uint32_t(2)); });
(void)({ const Value t250271[] = {Value(less(lengthOf(get(s2_99761, NM(1391), SITE(163298)), SITE(163299)), Value(4.0), 0)), TX(15436)}; call(G.need2_4786, undefined, t250271, uint32_t(2)); });
Value down5_99764 = ({ const Value t250272[] = {Value((num(get(l_99763, NM(517), SITE(163300))) * 0.35))}; call(G.round52_4600, undefined, t250272, uint32_t(1)); }); double rest5_99765 = (num(get(l_99763, NM(517), SITE(163301))) - num(down5_99764));
(void)({ const Value t250273[] = {s2_99761, down5_99764}; call(G.cash_4789, undefined, t250273, uint32_t(2)); });
(void)({ const Value t250274 = made(SHAPE(2474), {Value(Jround((rest5_99765 * 1.12))), Value(rest5_99765), Value(Jround((rest5_99765 * 0.006))), get(get(l_99763, NM(930), SITE(163302)), NM(49), SITE(163303))}); set(s2_99761, NM(1959), t250274, SITE(163304)); t250274; });
(void)f4979(s2_99761, Value(rest5_99765), TX(3023));
(void)({ const Value t250275 = G.A2_4790; ({ const Value t250276[] = {s2_99761, id_99762}; invoke(t250275, NM(2091), SITE(163305), t250276, uint32_t(2)); }); });
(void)({ const Value t250277[] = {s2_99761, glue({({ const Value t250278[] = {Value(rest5_99765)}; call(G.money_4599, undefined, t250278, uint32_t(1)); }), TX(15462), ({ const Value t250279[] = {get(get(s2_99761, NM(1959), SITE(163306)), NM(1900), SITE(163307))}; call(G.money_4599, undefined, t250279, uint32_t(1)); }), TX(15463)})}; call(G.note_4676, undefined, t250277, uint32_t(2)); });
return undefined;
}
// function 153758
Value w18115(const Call& c) { (void)c;   const Value id_99762 = c.fn->held_()[0];  Value x_99766 = c[0]; 
return Value(({ Value t250280 = get(x_99766, NM(49), SITE(163308)); equal(t250280, Value(num(id_99762))); }));
}
// function 153778
Value w18118(const Call& c) { (void)c;   const Value c2_99769 = c.fn->held_()[0];  Value g_99772 = c[0]; 
return Value(({ Value t250308 = get(g_99772, NM(930), SITE(163321)); !equal(t250308, get(c2_99769, NM(49), SITE(163322))); }));
}
// skyText 154493
Value w18205(const Call& c) { (void)c;     Value e_100017 = c[0]; 
return (equal(({ Value t251297; t251297 = ({ const Value t251298 = get(e_100017, NM(321), SITE(164083)); if (t251298.none()) goto L251296; get(t251298, NM(103), SITE(164084)); }); L251296: t251297; }), TX(3231)) ? TX(15661) : (equal(({ Value t251294; t251294 = ({ const Value t251295 = get(e_100017, NM(321), SITE(164081)); if (t251295.none()) goto L251293; get(t251295, NM(103), SITE(164082)); }); L251293: t251294; }), TX(3232)) ? TX(15662) : TX(2)));
}
// function 155598
Value w18284(const Call& c) { Globals& G = *now_; (void)c;     Value c2_100176 = c[0]; 
return ({ const Value t251711[] = {get(c2_100176, NM(110), SITE(164523))}; call(G.roadable_4686, undefined, t251711, uint32_t(1)); });
}
// function 155711
Value w18353(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100281 = c.fn->held_()[0];  Value p_100324 = c[0]; 
return ({ const bool t252574 = !truthy(element(get(c2_100281, NM(531), SITE(165363)), p_100324)); !t252574 ? Value(t252574) : ({ const Value t252572 = element(G.PARTS2_4791, p_100324); ({ const Value t252573[] = {get(c2_100281, NM(110), SITE(165364))}; invoke(t252572, NM(2749), SITE(165365), t252573, uint32_t(1)); }); }); });
}
// known 155815
Value w18412(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100429 = c[0]; 
return ({ const Value t252914 = G.TALE_4866; ({ const Value t252915[] = {s2_100429}; invoke(t252914, NM(1876), SITE(165734), t252915, uint32_t(1)); }); });
}
// function 156702
Value w18496(const Call& c) { (void)c;     Value p2_100624 = c[0]; 
(void)({ const Value t253503 = p2_100624; ({ const Value t253504[] = {Value((-0.37)), Value((-0.28)), Value(function(w18497, "", 1, {}, 2))}; invoke(t253503, NM(431), SITE(166493), t253504, uint32_t(3)); }); });
(void)({ const Value t253505 = p2_100624; ({ const Value t253506[] = {Value(0.0), Value(0.0), Value(0.012), TX(1685)}; invoke(t253505, NM(112), SITE(166494), t253506, uint32_t(4)); }); });
return undefined;
}
// function 157251
Value w18577(const Call& c) { (void)c;     Value c2_100857 = c[0]; 
return ({ const Value t254129 = c2_100857; ({ const Value t254130[] = {TX(3905), Value(function(w18578, "", 1, {c2_100857}, 2))}; invoke(t254129, NM(2211), SITE(167118), t254130, uint32_t(2)); }); });
}
// function 158496
Value w18766(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101296 = c[0]; 
const Value t255130 = c2_101296; needObject(t255130); Value P14_101297 = get(t255130, NM(633), SITE(167850)); Value w_101298 = ({ const Value t255131[] = {TX(2885), get(P14_101297, NM(447), SITE(167851))}; construct(G.Way2_4924, t255131, uint32_t(2)); });
(void)({ const Value t255154 = ({ const Value t255152 = ({ const Value t255150 = ({ const Value t255148 = ({ const Value t255146 = ({ const Value t255144 = ({ const Value t255142 = ({ const Value t255140 = ({ const Value t255138 = ({ const Value t255136 = ({ const Value t255134 = ({ const Value t255132 = w_101298; ({ const Value t255133[] = {Value((-1.0))}; invoke(t255132, NM(644), SITE(167852), t255133, uint32_t(1)); }); }); ({ const Value t255135[] = {TX(180), Value(1.6)}; invoke(t255134, NM(922), SITE(167853), t255135, uint32_t(2)); }); }); ({ const Value t255137[] = {Value(1.0)}; invoke(t255136, NM(644), SITE(167854), t255137, uint32_t(1)); }); }); ({ const Value t255139[] = {TX(988), Value(1.2)}; invoke(t255138, NM(922), SITE(167855), t255139, uint32_t(2)); }); }); ({ const Value t255141[] = {Value((num(get(P14_101297, NM(128), SITE(167856))) - 0.8)), Value(1.0)}; invoke(t255140, NM(918), SITE(167857), t255141, uint32_t(2)); }); }); ({ const Value t255143[] = {Value(1.0)}; invoke(t255142, NM(644), SITE(167858), t255143, uint32_t(1)); }); }); ({ const Value t255145[] = {TX(788), Value(1.8)}; invoke(t255144, NM(922), SITE(167859), t255145, uint32_t(2)); }); }); ({ const Value t255147[] = {TX(926), Value(1.4)}; invoke(t255146, NM(922), SITE(167860), t255147, uint32_t(2)); }); }); ({ const Value t255149[] = {TX(988), Value(1.2)}; invoke(t255148, NM(922), SITE(167861), t255149, uint32_t(2)); }); }); ({ const Value t255151[] = {TX(792), Value(1.6)}; invoke(t255150, NM(922), SITE(167862), t255151, uint32_t(2)); }); }); ({ const Value t255153[] = {get(P14_101297, NM(447), SITE(167863)), Value(1.0)}; invoke(t255152, NM(918), SITE(167864), t255153, uint32_t(2)); }); }); invoke(t255154, NM(75), SITE(167865), nullptr, uint32_t(0)); });
return made(SHAPE(2578), {get(w_101298, NM(122), SITE(167866)), listed({listed({Value((num(get(w_101298, NM(122), SITE(167867))) - 5.6)), TX(2885), TX(16370)})}), Value(array()), Value(function(w18767, "at", 1, {w_101298}, 2))});
}
// fits 158629
Value w18822(const Call& c) { Globals& G = *now_; (void)c;      
return G.fits2_5043;
}
// function 159118
Value w18879(const Call& c) { (void)c;   const Value n3_101456 = c.fn->held_()[0]; const double pk_101460 = num(c.fn->held_()[1]);  Value p2_101462 = c[0]; 
(void)({ const Value t255606 = p2_101462; ({ const Value t255607[] = {listed({listed({Value(0.0), Value(0.12)}), listed({Value(0.0), Value(0.0)})}), TX(16410), Value(0.014)}; invoke(t255606, NM(183), SITE(168248), t255607, uint32_t(3)); }); });
(void)({ const Value t255608 = p2_101462; ({ const Value t255609[] = {listed({listed({Value(0.04), Value(0.12)}), listed({Value(0.05), Value(0.0)})}), TX(16410), Value(0.014)}; invoke(t255608, NM(183), SITE(168249), t255609, uint32_t(3)); }); });
(void)({ const Value t255610 = p2_101462; ({ const Value t255611[] = {TX(16411), (truthy(n3_101456) ? TX(16412) : TX(16413))}; invoke(t255610, NM(217), SITE(168250), t255611, uint32_t(2)); }); });
(void)({ const Value t255612 = p2_101462; ({ const Value t255613[] = {Value(0.13), Value((0.38 - (pk_101460 * 1.6))), Value(0.035), (truthy(n3_101456) ? TX(16412) : TX(16413))}; invoke(t255612, NM(112), SITE(168251), t255613, uint32_t(4)); }); });
(void)({ const Value t255614 = p2_101462; ({ const Value t255615[] = {Value(0.11), Value((0.41 - (pk_101460 * 1.6))), Value(0.05), Value(0.025), TX(16414), Value(0.0)}; invoke(t255614, NM(126), SITE(168252), t255615, uint32_t(6)); }); });
(void)({ const Value t255616 = p2_101462; ({ const Value t255617[] = {listed({listed({Value(0.16), Value((0.39 - (pk_101460 * 1.6)))}), listed({Value(0.2), Value((0.375 - (pk_101460 * 1.6)))}), listed({Value(0.16), Value((0.365 - (pk_101460 * 1.6)))})}), TX(4236), Value(0.0)}; invoke(t255616, NM(221), SITE(168253), t255617, uint32_t(3)); }); });
return undefined;
}
// function 159132
Value w18881(const Call& c) { (void)c;   const Value u_101465 = c.fn->held_()[0]; const Value c2_101463 = c.fn->held_()[1]; Box* n3_101464 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value p_101466 = c[0]; 
return ({ const Value t255629 = p_101466; ({ const Value t255630[] = {Value(({ double t255632 = (num(u_101465) * 0.5); (t255632 + (0.05 * std::sin(num(({ Value t255631 = get(c2_101463, NM(122), SITE(168269)); add(t255631, Value((num(n3_101464->v) * 2.0))); }))))); })), Value(0.0), Value((0.08 + (num(u_101465) * 0.2))), listed({Value(210.0), Value(214.0), Value(216.0)}), Value((0.3 * (1.0 - num(u_101465))))}; invoke(t255629, NM(314), SITE(168270), t255630, uint32_t(5)); }); });
}
// function 159320
Value w18912(const Call& c) { (void)c;   const Value p_101543 = c.fn->held_()[0];  const Value t255872 = listOf(c[0]); Value a2_101544 = element(t255872, 0.0); Value c2_101545 = element(t255872, 1.0); Value q2_101546 = element(t255872, 2.0); Value n3_101547 = c[1]; 
(void)({ const Value t255873 = p_101543; ({ const Value t255874[] = {a2_101544, Value(0.175), Value(0.18), Value(0.19), TX(5531), Value(1.0), Value(0.01)}; invoke(t255873, NM(126), SITE(168425), t255874, uint32_t(7)); }); });
(void)({ const Value t255875 = p_101543; ({ const Value t255876[] = {a2_101544, Value(0.225), Value(0.18), Value(0.09), c2_101545, Value(0.0)}; invoke(t255875, NM(126), SITE(168426), t255876, uint32_t(6)); }); });
(void)({ const Value t255877 = p_101543; ({ const Value t255878[] = {q2_101546, add(a2_101544, Value(0.09)), Value(0.25), Value(0.036), (equal(n3_101547, Value(1.0)) ? TX(4132) : TX(4177))}; invoke(t255877, NM(122), SITE(168427), t255878, uint32_t(5)); }); });
return undefined;
}
// function 159346
Value w18917(const Call& c) { (void)c;     Value p2_101557 = c[0]; 
(void)({ const Value t255926 = p2_101557; ({ const Value t255927[] = {TX(16469), TX(16470)}; invoke(t255926, NM(217), SITE(168450), t255927, uint32_t(2)); }); });
(void)({ const Value t255928 = p2_101557; ({ const Value t255929[] = {TX(16469), Value(0.0), TX(16471), Value(0.003)}; invoke(t255928, NM(217), SITE(168451), t255929, uint32_t(4)); }); });
return undefined;
}
// function 160287
Value w19043(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_101855 = c.fn->held_()[0]; const double L3_101854 = num(c.fn->held_()[1]); const Value R3_101852 = c.fn->held_()[2]; const bool truck3_101857 = truthy(c.fn->held_()[3]); const Value day17_101856 = c.fn->held_()[4]; const Value shop2_101845 = c.fn->held_()[5];  Value p2_101860 = c[0]; 
double W8_101861 = (num(E2_101855) - L3_101854);
{ double a2_101862 = 0.0; double n3_101863 = 0.0;
for (; (a2_101862 < W8_101861); (n3_101863 = (n3_101863 + 1.0))) {
{
double b_101864 = (0.15 + (num(call(R3_101852, undefined, nullptr, uint32_t(0))) * 0.05));
if (!((truck3_101857 && (a2_101862 > 0.3)) && (a2_101862 < 1.95))) {
(void)({ const Value t256803 = p2_101860; ({ const Value t256804[] = {Value(a2_101862), Value(0.0), Value(Jmin((b_101864 - 0.008), (W8_101861 - a2_101862))), Value(2.72), glue({TX(2404), Value(double(i32((62.0 + (num(call(R3_101852, undefined, nullptr, uint32_t(0))) * 22.0))) | i32(0.0))), TX(1), Value(double(i32((48.0 + (num(call(R3_101852, undefined, nullptr, uint32_t(0))) * 16.0))) | i32(0.0))), TX(1), Value(double(i32((34.0 + (num(call(R3_101852, undefined, nullptr, uint32_t(0))) * 12.0))) | i32(0.0))), TX(21)}), Value(0.0)}; invoke(t256803, NM(126), SITE(169067), t256804, uint32_t(6)); }); });
} else {
if ((a2_101862 < 1.95)) {
(void)({ const Value t256805 = p2_101860; ({ const Value t256806[] = {Value(a2_101862), Value(2.32), Value(Jmin(b_101864, (1.95 - a2_101862))), Value(0.4), TX(7017), Value(0.0)}; invoke(t256805, NM(126), SITE(169068), t256806, uint32_t(6)); }); });
}
}
{ double e_101865 = 0.0;
for (; (e_101865 < 3.0); (e_101865 = (e_101865 + 1.0))) {
if (!((truck3_101857 && (a2_101862 > 0.3)) && (a2_101862 < 1.95))) {
(void)({ const Value t256808 = p2_101860; ({ const Value t256809[] = {listed({listed({Value(({ double t256810 = a2_101862; (t256810 + (b_101864 * num(call(R3_101852, undefined, nullptr, uint32_t(0))))); })), Value((0.2 + (num(call(R3_101852, undefined, nullptr, uint32_t(0))) * 2.2)))}), listed({Value(({ double t256811 = a2_101862; (t256811 + (b_101864 * num(call(R3_101852, undefined, nullptr, uint32_t(0))))); })), Value((0.4 + (num(call(R3_101852, undefined, nullptr, uint32_t(0))) * 2.2)))})}), TX(16554), Value(0.006)}; invoke(t256808, NM(183), SITE(169069), t256809, uint32_t(3)); }); });
}
} }
(void)(a2_101862 = (a2_101862 + b_101864));
}
} }
for (Walk t256812(listed({Value(0.55), Value(1.95)})); t256812.next();) { Value y_101866 = t256812.now();
(void)({ const Value t256813 = p2_101860; ({ const Value t256814[] = {Value((truck3_101857 ? 1.95 : 0.0)), y_101866, Value((truck3_101857 ? (W8_101861 - 1.95) : W8_101861)), Value(0.07), TX(16555), Value(0.0)}; invoke(t256813, NM(126), SITE(169070), t256814, uint32_t(6)); }); });
}
(void)({ const Value t256815 = p2_101860; ({ const Value t256816[] = {listed({listed({Value((-0.35)), Value(2.6)}), listed({Value((W8_101861 + 0.35)), Value(2.6)}), listed({Value((W8_101861 + 0.1)), Value(3.5)}), listed({Value(0.1), Value(3.5)})}), TX(16556), Value(0.0)}; invoke(t256815, NM(221), SITE(169071), t256816, uint32_t(3)); }); });
{ double a2_101867 = (-0.3);
for (; (a2_101867 < (W8_101861 + 0.3)); (void)(a2_101867 = (a2_101867 + 0.09))) {
(void)({ const Value t256818 = p2_101860; ({ const Value t256819[] = {listed({listed({Value(a2_101867), Value(2.6)}), listed({({ const Value t256820[] = {Value(a2_101867), Value((W8_101861 / 2.0)), Value(0.06)}; call(G.mix25_5078, undefined, t256820, uint32_t(3)); }), Value(3.5)})}), ((Jmod(a2_101867, 0.18) < 0.09) ? TX(16557) : TX(3768)), Value(0.02)}; invoke(t256818, NM(183), SITE(169072), t256819, uint32_t(3)); }); });
} }
(void)({ const Value t256821 = p2_101860; ({ const Value t256822[] = {Value((-0.35)), Value(2.55), Value((W8_101861 + 0.7)), Value(0.1), TX(7017)}; invoke(t256821, NM(126), SITE(169073), t256822, uint32_t(5)); }); });
(void)({ const Value t256823 = p2_101860; ({ const Value t256824[] = {Value(0.0), Value(3.5), Value(W8_101861), Value(3.0), TX(16547), Value(0.0)}; invoke(t256823, NM(126), SITE(169074), t256824, uint32_t(6)); }); });
if (truck3_101857) {
{
(void)({ const Value t256825 = p2_101860; ({ const Value t256826[] = {Value(0.2), Value(0.0), Value(0.1), Value(2.36), TX(7017)}; invoke(t256825, NM(126), SITE(169075), t256826, uint32_t(5)); }); });
(void)({ const Value t256827 = p2_101860; ({ const Value t256828[] = {Value(1.92), Value(0.0), Value(0.1), Value(2.36), TX(7017)}; invoke(t256827, NM(126), SITE(169076), t256828, uint32_t(5)); }); });
(void)({ const Value t256829 = p2_101860; ({ const Value t256830[] = {Value(0.3), Value(0.0), Value(1.62), Value(0.5), (less(day17_101856, Value(0.5), 1) ? TX(16558) : TX(16559)), Value(0.0)}; invoke(t256829, NM(126), SITE(169077), t256830, uint32_t(6)); }); });
{ double n3_101868 = 0.0;
for (; (n3_101868 < 40.0); (n3_101868 = (n3_101868 + 1.0))) {
{
double a2_101869 = (0.3 + (num(call(R3_101852, undefined, nullptr, uint32_t(0))) * 1.6));
(void)({ const Value t256832 = p2_101860; ({ const Value t256833[] = {listed({listed({Value(a2_101869), Value(0.4)}), listed({Value((a2_101869 + (0.05 * (num(call(R3_101852, undefined, nullptr, uint32_t(0))) - 0.5)))), Value((0.5 + (num(call(R3_101852, undefined, nullptr, uint32_t(0))) * 0.1)))})}), (less(day17_101856, Value(0.5), 1) ? TX(16560) : TX(16561)), Value(0.012)}; invoke(t256832, NM(183), SITE(169078), t256833, uint32_t(3)); }); });
}
} }
(void)({ const Value t256834 = p2_101860; ({ const Value t256835[] = {Value(1.2), Value(0.5), Value(function(w19044, "", 1, {day17_101856}, 2))}; invoke(t256834, NM(431), SITE(169079), t256835, uint32_t(3)); }); });
for (Walk t256836(listed({Value(0.62), Value(1.5)})); t256836.next();) { Value y_101871 = t256836.now();
for (Walk t256837(listed({Value(0.24)})); t256837.next();) { Value a2_101872 = t256837.now();
(void)({ const Value t256838 = p2_101860; ({ const Value t256839[] = {Value((num(a2_101872) - 0.02)), y_101871, Value(0.05), Value(0.12), TX(1625), Value(0.0)}; invoke(t256838, NM(126), SITE(169080), t256839, uint32_t(6)); }); });
}
}
}
} else {
{
(void)({ const Value t256840 = p2_101860; ({ const Value t256841[] = {Value(0.22), Value(0.0), Value(1.5), Value(2.2), TX(3985), G.INK13_5082, Value(0.02)}; invoke(t256840, NM(126), SITE(169081), t256841, uint32_t(7)); }); });
{ double a2_101873 = 0.24;
for (; (a2_101873 < 1.7); (void)(a2_101873 = (a2_101873 + 0.24))) {
(void)({ const Value t256843 = p2_101860; ({ const Value t256844[] = {Value(a2_101873), Value(0.02), Value(0.22), Value(2.16), glue({TX(2404), Value(double(i32((78.0 + (num(call(R3_101852, undefined, nullptr, uint32_t(0))) * 14.0))) | i32(0.0))), TX(1), Value(double(i32((60.0 + (num(call(R3_101852, undefined, nullptr, uint32_t(0))) * 10.0))) | i32(0.0))), TX(1), Value(double(i32((42.0 + (num(call(R3_101852, undefined, nullptr, uint32_t(0))) * 8.0))) | i32(0.0))), TX(21)}), Value(0.0)}; invoke(t256843, NM(126), SITE(169082), t256844, uint32_t(6)); }); });
} }
(void)({ const Value t256845 = p2_101860; ({ const Value t256846[] = {listed({listed({Value(0.3), Value(0.3)}), listed({Value(1.64), Value(1.9)})}), TX(3820), Value(0.1)}; invoke(t256845, NM(183), SITE(169083), t256846, uint32_t(3)); }); });
for (Walk t256847(listed({Value(0.35), Value(1.85)})); t256847.next();) { Value y_101874 = t256847.now();
(void)({ const Value t256848 = p2_101860; ({ const Value t256849[] = {Value(0.24), y_101874, Value(1.46), Value(0.1), TX(3820), Value(0.0)}; invoke(t256848, NM(126), SITE(169084), t256849, uint32_t(6)); }); });
}
(void)({ const Value t256850 = p2_101860; ({ const Value t256851[] = {Value(1.56), Value(1.02), Value(0.08), Value(0.16), TX(1625)}; invoke(t256850, NM(126), SITE(169085), t256851, uint32_t(5)); }); });
}
}
(void)({ const Value t256852 = p2_101860; ({ const Value t256853[] = {Value(2.25), Value(1.62), Value(1.75), Value(0.035), TX(7018)}; invoke(t256852, NM(126), SITE(169086), t256853, uint32_t(5)); }); });
{ Box* n3_101875 = box(Value(0.0));
for (bool t256854 = false;; t256854 = true) { if (t256854) { n3_101875 = box(n3_101875->v); (n3_101875->v = Value((num(n3_101875->v) + 1.0)));
 } if (!less(n3_101875->v, Value(7.0), 0)) break;
(void)({ const Value t256855 = p2_101860; ({ const Value t256856[] = {Value((2.36 + (num(n3_101875->v) * 0.235))), Value(1.66), Value(function(w19045, "", 1, {Value(reinterpret_cast<uint64_t>(n3_101875), 0)}, 2))}; invoke(t256855, NM(431), SITE(169087), t256856, uint32_t(3)); }); });
} }
{ Box* n3_101877 = box(Value(0.0));
for (bool t256857 = false;; t256857 = true) { if (t256857) { n3_101877 = box(n3_101877->v); (n3_101877->v = Value((num(n3_101877->v) + 1.0)));
 } if (!less(n3_101877->v, Value(5.0), 0)) break;
(void)({ const Value t256858 = p2_101860; ({ const Value t256859[] = {Value((2.34 + (num(n3_101877->v) * 0.24))), Value(1.28), Value(function(w19046, "", 1, {Value(reinterpret_cast<uint64_t>(n3_101877), 0)}, 2))}; invoke(t256858, NM(431), SITE(169088), t256859, uint32_t(3)); }); });
} }
(void)({ const Value t256860 = p2_101860; ({ const Value t256861[] = {Value(2.25), Value(1.25), Value(1.4), Value(0.03), TX(7018)}; invoke(t256860, NM(126), SITE(169089), t256861, uint32_t(5)); }); });
if ((({ Value t256862 = get(p2_101860, NM(135), SITE(169090)); (num(t256862) * num(get(G.Pen2_1493, NM(108), SITE(169091)))); }) > 90.0)) {
(void)({ const Value t256863 = p2_101860; ({ const Value t256864[] = {TX(16562), Value(2.95), Value(1.19), Value(0.05), TX(4361)}; invoke(t256863, NM(122), SITE(169092), t256864, uint32_t(5)); }); });
}
(void)({ const Value t256865 = p2_101860; ({ const Value t256866[] = {Value(4.35), Value(2.08), Value(function(w19047, "", 1, {shop2_101845, Value(truck3_101857)}, 2))}; invoke(t256865, NM(431), SITE(169093), t256866, uint32_t(3)); }); });
(void)({ const Value t256867 = p2_101860; ({ const Value t256868[] = {Value(4.2), Value(0.3), Value(function(w19048, "", 1, {}, 2))}; invoke(t256867, NM(431), SITE(169094), t256868, uint32_t(3)); }); });
return undefined;
}
// function 160561
Value w19083(const Call& c) { (void)c;     Value p2_101986 = c[0]; 
(void)({ const Value t257209 = p2_101986; ({ const Value t257210[] = {Value(0.0), Value(0.0), Value(0.7), listed({Value(230.0), Value(236.0), Value(250.0)}), Value(0.3)}; invoke(t257209, NM(314), SITE(169315), t257210, uint32_t(5)); }); });
(void)({ const Value t257211 = p2_101986; ({ const Value t257212[] = {Value(0.0), Value(0.0), Value(0.15), TX(4100), Value(0.0)}; invoke(t257211, NM(112), SITE(169316), t257212, uint32_t(5)); }); });
return undefined;
}
// function 160673
Value w19107(const Call& c) { Globals& G = *now_; (void)c;     Value p2_102065 = c[0]; 
(void)({ const Value t257407 = p2_102065; ({ const Value t257408[] = {Value((-0.09)), Value(0.0), Value(0.2), Value(0.012), TX(4395), G.INK13_5082, Value(0.004)}; invoke(t257407, NM(126), SITE(169412), t257408, uint32_t(7)); }); });
return undefined;
}
// function 162404
Value w19267(const Call& c) { (void)c;   const Value u_102485 = c.fn->held_()[0]; const Value t_102482 = c.fn->held_()[1];  Value p_102486 = c[0]; 
return ({ const Value t258230 = p_102486; ({ const Value t258231[] = {u_102485, Value(0.0), Value(function(w19268, "", 1, {t_102482}, 2))}; invoke(t258230, NM(431), SITE(170014), t258231, uint32_t(3)); }); });
}
// function 162449
Value w19282(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102527 = c[0]; 
const Value t258371 = c2_102527; needObject(t258371); Value P14_102528 = get(t258371, NM(633), SITE(170117)); Value G16_102529 = get(t258371, NM(425), SITE(170118)); double d_102530 = (truthy(get(G16_102529, NM(555), SITE(170119))) ? (-1.0) : 1.0); double x_102531 = (truthy(get(G16_102529, NM(555), SITE(170123))) ? (num(get(G16_102529, NM(1915), SITE(170120))) - 0.55) : ({ double t258372 = (num(get(G16_102529, NM(532), SITE(170121))) - 0.15); Jmin(t258372, num(add(get(G16_102529, NM(1915), SITE(170122)), Value(0.62)))); })); Value w_102532 = ({ const Value t258373[] = {TX(2886), get(P14_102528, NM(447), SITE(170124))}; construct(G.Way2_4924, t258373, uint32_t(2)); });
(void)({ const Value t258376 = ({ const Value t258374 = w_102532; ({ const Value t258375[] = {Value(x_102531)}; invoke(t258374, NM(918), SITE(170125), t258375, uint32_t(1)); }); }); ({ const Value t258377[] = {Value((-d_102530))}; invoke(t258376, NM(644), SITE(170126), t258377, uint32_t(1)); }); });
Value t0_102533 = get(w_102532, NM(122), SITE(170127));
(void)({ const Value t258384 = ({ const Value t258382 = ({ const Value t258380 = ({ const Value t258378 = w_102532; ({ const Value t258379[] = {TX(4364), Value(4.0), made(SHAPE(107), {TX(4530), TX(4072)})}; invoke(t258378, NM(922), SITE(170128), t258379, uint32_t(3)); }); }); ({ const Value t258381[] = {TX(61), Value(1.6)}; invoke(t258380, NM(922), SITE(170129), t258381, uint32_t(2)); }); }); ({ const Value t258383[] = {get(P14_102528, NM(447), SITE(170130))}; invoke(t258382, NM(918), SITE(170131), t258383, uint32_t(1)); }); }); invoke(t258384, NM(75), SITE(170132), nullptr, uint32_t(0)); });
return made(SHAPE(2578), {get(w_102532, NM(122), SITE(170133)), listed({listed({add(t0_102533, Value(3.0)), TX(2886), TX(16705)})}), Value(array()), Value(function(w19283, "at", 1, {w_102532, Value(x_102531), Value(d_102530), G16_102529, t0_102533}, 2))});
}
// at 162482
Value w19289(const Call& c) { (void)c;   const Value w_102554 = c.fn->held_()[0]; const Value SHUT2_102556 = c.fn->held_()[1]; const Value t0_102555 = c.fn->held_()[2]; const Value x_102553 = c.fn->held_()[3];  Value t_102557 = c[0]; 
Value m3_102558 = ({ const Value t258438 = w_102554; ({ const Value t258439[] = {t_102557}; invoke(t258438, NM(53), SITE(170180), t258439, uint32_t(1)); }); }); bool shut3_102559 = less(t_102557, SHUT2_102556, 3);
if ((equal(get(m3_102558, NM(113), SITE(170181)), TX(788)) && less(t_102557, add(t0_102555, Value(1.0)), 0))) {
(void)({ const Value t258440 = TX(3035); set(m3_102558, NM(57), t258440, SITE(170182)); t258440; });
}
return made(SHAPE(2644), {m3_102558, Value(shut3_102559), listed({Value(function(w19290, "", 1, {x_102553, t_102557, t0_102555, Value(shut3_102559)}, 2))})});
}
// function 162536
Value w19307(const Call& c) { Globals& G = *now_; (void)c;     Value k_102604 = c[0]; 
return Value(equal(element(element(G.STORIES3_5172, k_102604), 0.0), TX(2886)));
}
// step 163416
Value w19422(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_102886 = c[0]; 
if (truthy(({ const bool t259516 = !truthy(get(self, NM(419), SITE(171199))); t259516 ? Value(t259516) : ({ const Value t259515 = get(self, NM(419), SITE(171200)); !truthy(t259515) ? t259515 : Value(!truthy(get(self, NM(445), SITE(171201)))); }); }))) {
return undefined;
}
(void)(dt_102886 = Value(Jmin(0.1, num(dt_102886))));
(void)({ const Value t259517 = self; const Value t259519 = get(t259517, NM(122), SITE(171202)); const Value t259520 = add(t259519, dt_102886); set(t259517, NM(122), t259520, SITE(171203)); t259520; });
Value c2_102887 = get(self, NM(1343), SITE(171204)); Value g_102888 = (truthy(({ Value t259536; t259536 = ({ const Value t259537 = get(self, NM(336), SITE(171218)); if (t259537.none()) goto L259535; get(t259537, NM(322), SITE(171219)); }); L259535: t259536; })) ? ({ const Value t259521 = self; ({ const Value t259522[] = {get(self, NM(322), SITE(171205))}; invoke(t259521, NM(268), SITE(171206), t259522, uint32_t(1)); }); }) : ({ const Value t259534 = ({ const Value t259531 = get(self, NM(504), SITE(171207)); truthy(t259531) ? t259531 : (truthy(({ const Value t259530 = ({ Value t259528; t259528 = ({ const Value t259529 = get(self, NM(2111), SITE(171213)); if (t259529.none()) goto L259527; get(t259529, NM(322), SITE(171214)); }); L259527: t259528; }); !truthy(t259530) ? t259530 : Value(equal(get(self, NM(2368), SITE(171215)), Value(2.0))); })) ? ({ const Value t259523 = self; ({ const Value t259524[] = {({ const Value t259525 = get(self, NM(2111), SITE(171208)); ({ const Value t259526[] = {get(get(self, NM(2111), SITE(171209)), NM(122), SITE(171210))}; invoke(t259525, NM(322), SITE(171211), t259526, uint32_t(1)); }); })}; invoke(t259523, NM(268), SITE(171212), t259524, uint32_t(1)); }); }) : null); }); truthy(t259534) ? t259534 : made(SHAPE(2655), {Value(1.0), Value(({ const double t259532 = (num(get(c2_102887, NM(4), SITE(171216))) / 2.0); truthy(t259532) ? t259532 : 0.0; })), Value(({ const double t259533 = (num(get(c2_102887, NM(182), SITE(171217))) / 2.0); truthy(t259533) ? t259533 : 0.0; }))}); })); double u_102889 = (1.0 - std::exp(((-num(dt_102886)) * 7.0)));
(void)({ const Value t259538 = c2_102887; const Value t259540 = get(t259538, NM(108), SITE(171220)); const Value t259541 = add(t259540, Value((({ Value t259542 = get(g_102888, NM(108), SITE(171221)); (num(t259542) - num(get(c2_102887, NM(108), SITE(171222)))); }) * u_102889))); set(t259538, NM(108), t259541, SITE(171223)); t259541; });
(void)({ const Value t259543 = c2_102887; const Value t259545 = get(t259543, NM(7), SITE(171224)); const Value t259546 = add(t259545, Value((({ Value t259547 = get(g_102888, NM(7), SITE(171225)); (num(t259547) - num(get(c2_102887, NM(7), SITE(171226)))); }) * u_102889))); set(t259543, NM(7), t259546, SITE(171227)); t259546; });
(void)({ const Value t259548 = c2_102887; const Value t259550 = get(t259548, NM(8), SITE(171228)); const Value t259551 = add(t259550, Value((({ Value t259552 = get(g_102888, NM(8), SITE(171229)); (num(t259552) - num(get(c2_102887, NM(8), SITE(171230)))); }) * u_102889))); set(t259548, NM(8), t259551, SITE(171231)); t259551; });
if ((std::fabs(({ Value t259553 = get(c2_102887, NM(108), SITE(171232)); (num(t259553) - num(get(g_102888, NM(108), SITE(171233)))); })) < 0.004)) {
(void)({ const Value t259554 = global(NM(50), SITE(171234)); ({ const Value t259555[] = {c2_102887, made(SHAPE(2661), {get(g_102888, NM(108), SITE(171235)), get(g_102888, NM(7), SITE(171236)), get(g_102888, NM(8), SITE(171237)), Value(true)})}; invoke(t259554, NM(427), SITE(171238), t259555, uint32_t(2)); }); });
} else {
(void)({ const bool t259556 = false; set(c2_102887, NM(523), Value(t259556), SITE(171239)); t259556; });
}
if (truthy(({ const Value t259561 = get(self, NM(504), SITE(171240)); !truthy(t259561) ? t259561 : Value((({ const Value t259557 = get(self, NM(504), SITE(171241)); const Value t259559 = get(t259557, NM(77), SITE(171242)); const double t259560 = (num(t259559) - num(dt_102886)); set(t259557, NM(77), Value(t259560), SITE(171243)); t259560; }) < 0.0)); }))) {
(void)({ const Value t259562 = self; invoke(t259562, NM(533), SITE(171244), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t259568 = get(self, NM(2038), SITE(171245)); !truthy(t259568) ? t259568 : Value(({ Value t259567 = ({ const Value t259563 = get(self, NM(2038), SITE(171246)); const Value t259565 = get(t259563, NM(122), SITE(171247)); const Value t259566 = add(t259565, dt_102886); set(t259563, NM(122), t259566, SITE(171248)); t259566; }); less(t259567, get(get(self, NM(2038), SITE(171249)), NM(77), SITE(171250)), 1); })); }))) {
(void)({ const Value t259569 = null; set(self, NM(2038), t259569, SITE(171251)); t259569; });
}
Value fire4_102890 = Value(function(w19423, "fire4", 3, {self}, 2)); Value r_102891 = get(self, NM(336), SITE(171252));
(void)({ const Value t259570 = self; ({ const Value t259571[] = {dt_102886}; invoke(t259570, NM(1968), SITE(171253), t259571, uint32_t(1)); }); });
if (truthy(r_102891)) {
{
Value a2_102898 = get(r_102891, NM(853), SITE(171254));
(void)({ const Value t259572 = r_102891; const Value t259574 = get(t259572, NM(853), SITE(171255)); const Value t259575 = add(t259574, dt_102886); set(t259572, NM(853), t259575, SITE(171256)); t259575; });
if (truthy(({ const Value t259580 = ({ Value t259577; t259577 = ({ const Value t259578 = get(r_102891, NM(2190), SITE(171257)); if (t259578.none()) goto L259576; ({ const Value t259579[] = {Value(function(w19424, "", 1, {a2_102898, r_102891}, 2))}; invoke(t259578, NM(55), SITE(171258), t259579, uint32_t(1)); }); }); L259576: t259577; }); !truthy(t259580) ? t259580 : get(self, NM(445), SITE(171259)); }))) {
(void)({ const Value t259581 = global(NM(50), SITE(171260)); ({ const Value t259582[] = {c2_102887, ({ const Value t259583 = self; ({ const Value t259584[] = {get(self, NM(322), SITE(171261))}; invoke(t259583, NM(268), SITE(171262), t259584, uint32_t(1)); }); }), made(SHAPE(278), {Value(true)})}; invoke(t259581, NM(427), SITE(171263), t259582, uint32_t(3)); }); });
}
(void)({ const Value t259585[] = {r_102891, (equal(a2_102898, get(r_102891, NM(100), SITE(171264))) ? Value((num(a2_102898) - 0.01)) : a2_102898), get(r_102891, NM(853), SITE(171265))}; call(fire4_102890, undefined, t259585, uint32_t(3)); });
if (truthy(({ const Value t259588 = ({ const Value t259586 = get(r_102891, NM(932), SITE(171266)); !truthy(t259586) ? t259586 : Value(less(a2_102898, Value((num(element(get(r_102891, NM(932), SITE(171267)), 0.0)) - 0.6)), 0)); }); !truthy(t259588) ? t259588 : Value(({ Value t259587 = get(r_102891, NM(853), SITE(171268)); less(t259587, Value((num(element(get(r_102891, NM(932), SITE(171269)), 0.0)) - 0.6)), 3); })); }))) {
(void)({ Value t259590; t259590 = ({ const Value t259591 = get(r_102891, NM(112), SITE(171270)); const Value t259592 = get(t259591, NM(1839), SITE(171271)); if (t259592.none()) goto L259589; ({ const Value t259593[] = {Value(true)}; call(t259592, t259591, t259593, uint32_t(1)); }); }); L259589: t259590; });
}
if (({ Value t259594 = get(r_102891, NM(853), SITE(171272)); less(t259594, get(r_102891, NM(504), SITE(171273)), 3); })) {
(void)({ const Value t259595 = self; invoke(t259595, NM(503), SITE(171274), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (truthy(get(self, NM(2111), SITE(171275)))) {
{
Value s3_102900 = get(self, NM(2111), SITE(171276)); Value a2_102901 = get(s3_102900, NM(122), SITE(171277));
(void)({ const Value t259596 = s3_102900; const Value t259598 = get(t259596, NM(122), SITE(171278)); const Value t259599 = add(t259598, dt_102886); set(t259596, NM(122), t259599, SITE(171279)); t259599; });
(void)({ const Value t259600[] = {s3_102900, a2_102901, get(s3_102900, NM(122), SITE(171280))}; call(fire4_102890, undefined, t259600, uint32_t(3)); });
if (({ Value t259601 = get(s3_102900, NM(122), SITE(171281)); less(t259601, get(s3_102900, NM(58), SITE(171282)), 3); })) {
{
(void)({ const Value t259602 = null; set(self, NM(2111), t259602, SITE(171283)); t259602; });
(void)({ const Value t259603 = get(self, NM(122), SITE(171284)); set(self, NM(3587), t259603, SITE(171285)); t259603; });
}
}
return undefined;
}
}
Value n3_102892 = ({ Value t259605; t259605 = ({ const Value t259606 = get(self, NM(3083), SITE(171286)); if (t259606.none()) goto L259604; element(t259606, 0.0); }); L259604: t259605; });
if (truthy(({ const Value t259612 = ({ const Value t259611 = ({ const Value t259610 = n3_102892; !truthy(t259610) ? t259610 : Value(({ double t259609 = ({ Value t259608 = get(self, NM(122), SITE(171287)); (num(t259608) - num(({ const Value t259607 = get(self, NM(2102), SITE(171288)); truthy(t259607) ? t259607 : Value(0.0); }))); }); less(Value(t259609), get(n3_102892, NM(53), SITE(171289)), 1); })); }); !truthy(t259611) ? t259611 : Value(!truthy(get(self, NM(504), SITE(171290)))); }); !truthy(t259612) ? t259612 : Value(!truthy(get(self, NM(2038), SITE(171291)))); }))) {
{
(void)({ const Value t259613 = get(self, NM(3083), SITE(171292)); invoke(t259613, NM(242), SITE(171293), nullptr, uint32_t(0)); });
(void)({ const Value t259617 = ({ Obj* t259614 = object(2); copyInto(t259614, ({ const Value t259615[] = {get(n3_102892, NM(49), SITE(171294)), ({ const Value t259616 = self; invoke(t259616, NM(1991), SITE(171295), nullptr, uint32_t(0)); })}; call(G.story2_5179, undefined, t259615, uint32_t(2)); })); t259614->put(NM(122), Value(0.0)); Value{t259614}; }); set(self, NM(2111), t259617, SITE(171296)); t259617; });
if (truthy(get(get(self, NM(2111), SITE(171297)), NM(913), SITE(171298)))) {
{
(void)({ Value t259620 = get(self, NM(2625), SITE(171301)); ({ const Value t259619 = add(({ const Value t259618 = get(get(self, NM(2625), SITE(171299)), NM(3972), SITE(171300)); truthy(t259618) ? t259618 : Value(0.0); }), Value(1.0)); set(t259620, NM(3972), t259619, SITE(171302)); t259619; }); });
({ const Value t259621 = get(self, NM(1064), SITE(171303)); const Value t259623 = get(t259621, NM(2183), SITE(171304)); const double t259624 = (num(t259623) + 1.0); set(t259621, NM(2183), Value(t259624), SITE(171305)); t259624; });
(void)({ const Value t259625 = null; set(get(self, NM(3970), SITE(171306)), NM(107), t259625, SITE(171307)); t259625; });
(void)({ const Value t259626 = self; invoke(t259626, NM(31), SITE(171308), nullptr, uint32_t(0)); });
}
}
}
}
Value s2_102893 = get(self, NM(179), SITE(171309));
if (truthy(({ const Value t259629 = ({ const Value t259628 = ({ const Value t259627 = s2_102893; !truthy(t259627) ? t259627 : Value(equal(get(self, NM(419), SITE(171310)), TX(2884))); }); !truthy(t259628) ? t259628 : Value(!truthy(get(self, NM(2111), SITE(171311)))); }); !truthy(t259629) ? t259629 : Value(!truthy(get(self, NM(504), SITE(171312)))); }))) {
{
Value on13_102902 = ({ const Value t259630[] = {get(self, NM(122), SITE(171313)), s2_102893}; call(G.pumping_4896, undefined, t259630, uint32_t(2)); });
if (truthy(({ const Value t259632 = ({ const Value t259631 = on13_102902; !truthy(t259631) ? t259631 : Value(!truthy(get(self, NM(878), SITE(171314)))); }); !truthy(t259632) ? t259632 : Value(!truthy(get(self, NM(3971), SITE(171315)))); }))) {
{
(void)({ const Value t259633 = get(self, NM(122), SITE(171316)); set(self, NM(2761), t259633, SITE(171317)); t259633; });
(void)({ const double t259634 = 1.0; set(self, NM(3971), Value(t259634), SITE(171318)); t259634; });
if (!truthy(get(self, NM(2038), SITE(171319)))) {
{
Value l_102903 = ({ Value t259637 = ({ const Value t259636 = get(self, NM(2625), SITE(171322)); Value t259635 = get(t259636, NM(2038), SITE(171320)); if (!truthy(t259635)) { t259635 = Value(object()); set(t259636, NM(2038), t259635, SITE(171321)); } t259635; }); f5860(t259637, TX(2884), TX(950), get(get(self, NM(167), SITE(171323)), NM(115), SITE(171324)), undefined); });
if (truthy(l_102903)) {
(void)({ const Value t259638 = self; ({ const Value t259639[] = {TX(2884), l_102903, Value(0.9)}; invoke(t259638, NM(3936), SITE(171325), t259639, uint32_t(3)); }); });
}
}
}
}
}
(void)({ const Value t259640 = on13_102902; set(self, NM(878), t259640, SITE(171326)); t259640; });
}
}
return undefined;
}
// at13 164615
Value w19633(const Call& c) { (void)c;     Value d_103478 = c[0]; Value o_103479 = c[1]; 
return ({ Obj* t261240 = object(6); t261240->put(NM(110), get(d_103478, NM(110), SITE(172835))); t261240->put(NM(1021), get(d_103478, NM(1021), SITE(172836))); t261240->put(NM(1900), get(d_103478, NM(1900), SITE(172837))); t261240->put(NM(1342), get(d_103478, NM(1342), SITE(172838))); t261240->put(NM(419), TX(2201)); copyInto(t261240, o_103479); Value{t261240}; });
}
// next 164770
Value w19661(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_103529 = ({ const Value t261457 = get(self, NM(3950), SITE(173016)); invoke(t261457, NM(242), SITE(173017), nullptr, uint32_t(0)); });
if (!truthy(q2_103529)) {
return ({ const Value t261458 = self; invoke(t261458, NM(833), SITE(173018), nullptr, uint32_t(0)); });
}
({ const Value t261459 = self; const Value t261461 = get(t261459, NM(1963), SITE(173019)); const double t261462 = (num(t261461) + 1.0); set(t261459, NM(1963), Value(t261462), SITE(173020)); t261462; });
(void)({ Value t261464; t261464 = ({ const Value t261465 = get(self, NM(3524), SITE(173021)); const Value t261466 = get(t261465, NM(1358), SITE(173022)); if (t261466.none()) goto L261463; ({ const Value t261467[] = {get(q2_103529, NM(419), SITE(173023))}; call(t261466, t261465, t261467, uint32_t(1)); }); }); L261463: t261464; });
(void)({ Value t261469; t261469 = ({ const Value t261470 = get(self, NM(902), SITE(173024)); if (t261470.none()) goto L261468; ({ const Value t261471[] = {get(q2_103529, NM(419), SITE(173025)), ({ Value t261472 = get(self, NM(1371), SITE(173026)); element(t261472, get(self, NM(1963), SITE(173027))); })}; invoke(t261470, NM(371), SITE(173028), t261471, uint32_t(2)); }); }); L261468: t261469; });
if (truthy(lengthOf(get(self, NM(3950), SITE(173029)), SITE(173030)))) {
(void)({ Value t261474; t261474 = ({ const Value t261475 = get(self, NM(902), SITE(173031)); if (t261475.none()) goto L261473; ({ const Value t261476[] = {get(element(get(self, NM(3950), SITE(173032)), 0.0), NM(419), SITE(173033)), ({ Value t261477 = get(self, NM(1371), SITE(173034)); element(t261477, add(get(self, NM(1963), SITE(173035)), Value(1.0))); })}; invoke(t261475, NM(371), SITE(173036), t261476, uint32_t(2)); }); }); L261473: t261474; });
}
if (truthy(get(self, NM(902), SITE(173037)))) {
(void)({ Value t261479 = get(self, NM(902), SITE(173039)); ({ const Value t261478 = get(q2_103529, NM(419), SITE(173038)); set(t261479, NM(419), t261478, SITE(173040)); t261478; }); });
}
(void)({ const Value t261481 = ({ const Value t261480[] = {q2_103529}; call(G.dateOf_5274, undefined, t261480, uint32_t(1)); }); set(self, NM(939), t261481, SITE(173041)); t261481; });
(void)({ const double t261482 = 0.0; set(get(self, NM(509), SITE(173042)), NM(860), Value(t261482), SITE(173043)); t261482; });
(void)({ const Value t261483 = get(self, NM(509), SITE(173044)); ({ const Value t261484[] = {({ Obj* t261485 = object(2); t261485->put(NM(3418), ({ const Value t261486 = self; ({ const Value t261487[] = {q2_103529}; invoke(t261486, NM(930), SITE(173045), t261487, uint32_t(1)); }); })); copyInto(t261485, q2_103529); Value{t261485}; }), made(SHAPE(2696), {Value(function(w19662, "done", 0, {self}, 2)), Value(function(w19663, "engine", 1, {q2_103529, self}, 2))})}; invoke(t261483, NM(1034), SITE(173046), t261484, uint32_t(2)); }); });
return undefined;
}
// base 165064
Value w19704(const Call& c) { Globals& G = *now_; (void)c;     Value p_103712 = c[0]; Value b_103713 = c[1]; 
Value R3_103714 = ({ const Value t261816[] = {Value(41.0)}; call(G.rng7_5284, undefined, t261816, uint32_t(1)); });
(void)({ const Value t261817[] = {p_103712, b_103713}; call(G.sky_5295, undefined, t261817, uint32_t(2)); });
(void)({ const Value t261818 = get(p_103712, NM(7), SITE(173214)); invoke(t261818, NM(159), SITE(173215), nullptr, uint32_t(0)); });
(void)({ const Value t261819 = get(p_103712, NM(7), SITE(173216)); ({ const Value t261820[] = {element(b_103713, 0.0), Value(0.0)}; invoke(t261819, NM(166), SITE(173217), t261820, uint32_t(2)); }); });
{ Value a2_103719 = element(b_103713, 0.0);
for (; ({ Value t261822 = a2_103719; less(t261822, add(element(b_103713, 1.0), Value(0.3)), 2); }); (void)(a2_103719 = add(a2_103719, Value(0.3)))) {
(void)({ const Value t261823 = get(p_103712, NM(7), SITE(173218)); ({ const Value t261824[] = {a2_103719, Value(({ double t261826 = ({ double t261825 = (1.9 + (0.5 * std::sin(((num(a2_103719) * 0.31) + 1.0)))); (t261825 + (0.16 * std::sin((num(a2_103719) * 1.3)))); }); (t261826 + (0.05 * num(call(R3_103714, undefined, nullptr, uint32_t(0))))); }))}; invoke(t261823, NM(165), SITE(173219), t261824, uint32_t(2)); }); });
} }
(void)({ const Value t261827 = get(p_103712, NM(7), SITE(173220)); ({ const Value t261828[] = {add(element(b_103713, 1.0), Value(0.3)), Value(0.0)}; invoke(t261827, NM(165), SITE(173221), t261828, uint32_t(2)); }); });
(void)({ const Value t261829 = get(p_103712, NM(7), SITE(173222)); invoke(t261829, NM(164), SITE(173223), nullptr, uint32_t(0)); });
(void)({ const Value t261830 = TX(16895); set(get(p_103712, NM(7), SITE(173224)), NM(25), t261830, SITE(173225)); t261830; });
(void)({ const Value t261831 = get(p_103712, NM(7), SITE(173226)); invoke(t261831, NM(161), SITE(173227), nullptr, uint32_t(0)); });
if (less(element(b_103713, 1.0), Value(9.0), 1)) {
(void)({ const Value t261832[] = {p_103712, Value(9.1), Value(0.0), Value(5.4), R3_103714}; call(G.tree4_5298, undefined, t261832, uint32_t(5)); });
}
if (less(element(b_103713, 0.0), Value((-7.5)), 0)) {
(void)({ const Value t261833[] = {p_103712, Value((-8.2)), Value(0.0), Value(6.0), R3_103714}; call(G.tree4_5298, undefined, t261833, uint32_t(5)); });
}
double A3_103715 = (-6.1); double B12_103716 = 7.3; double E2_103717 = 3.55;
(void)({ const Value t261834[] = {p_103712, Value(A3_103715), Value(G.FLOOR2_5311), Value((B12_103716 - A3_103715)), Value((E2_103717 - G.FLOOR2_5311)), Value(0.22), TX(16896), R3_103714, Value(0.3)}; call(G.planks2_5294, undefined, t261834, uint32_t(9)); });
(void)({ const Value t261835 = p_103712; ({ const Value t261836[] = {Value(A3_103715), Value(G.FLOOR2_5311), Value((B12_103716 - A3_103715)), Value(0.42), TX(16897), Value(0.0)}; invoke(t261835, NM(126), SITE(173228), t261836, uint32_t(6)); }); });
{ double a2_103720 = A3_103715;
for (; (a2_103720 < B12_103716); (void)(a2_103720 = ({ double t261837 = a2_103720; (t261837 + (0.4 + (0.2 * num(call(R3_103714, undefined, nullptr, uint32_t(0)))))); }))) {
(void)({ const Value t261839 = p_103712; ({ const Value t261840[] = {listed({listed({Value(a2_103720), Value(({ double t261841 = G.FLOOR2_5311; (t261841 + (less(call(R3_103714, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 0.0 : 0.2)); }))}), listed({Value(a2_103720), Value(({ double t261842 = G.FLOOR2_5311; (t261842 + (less(call(R3_103714, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 0.2 : 0.42)); }))})}), TX(16898), Value(0.016)}; invoke(t261839, NM(183), SITE(173229), t261840, uint32_t(3)); }); });
} }
(void)({ const Value t261843 = p_103712; ({ const Value t261844[] = {listed({listed({Value(A3_103715), Value((G.FLOOR2_5311 + 0.2))}), listed({Value(B12_103716), Value((G.FLOOR2_5311 + 0.2))})}), TX(16899), Value(0.014)}; invoke(t261843, NM(183), SITE(173230), t261844, uint32_t(3)); }); });
(void)({ const Value t261845 = p_103712; ({ const Value t261846[] = {listed({listed({Value((A3_103715 - 0.4)), Value((E2_103717 - 0.12))}), listed({Value((B12_103716 + 0.4)), Value((E2_103717 - 0.12))}), listed({Value((B12_103716 - 0.1)), Value(6.1)}), listed({Value((A3_103715 + 0.1)), Value(6.1)})}), TX(16900)}; invoke(t261845, NM(221), SITE(173231), t261846, uint32_t(2)); }); });
{ double y_103721 = E2_103717; double i_103722 = 0.0;
for (; (y_103721 < 6.05); (void)(y_103721 = (y_103721 + 0.24)), (i_103722 = (i_103722 + 1.0))) {
{
double q2_103723 = (((y_103721 - E2_103717) / 2.6) * 0.45);
(void)({ const Value t261848 = p_103712; ({ const Value t261849[] = {listed({listed({Value(((A3_103715 - 0.4) + q2_103723)), Value(y_103721)}), listed({Value(((B12_103716 + 0.4) - q2_103723)), Value(y_103721)})}), TX(16901), Value(0.02)}; invoke(t261848, NM(183), SITE(173232), t261849, uint32_t(3)); }); });
{ double a2_103724 = (((A3_103715 - 0.3) + q2_103723) + (double(i32(i_103722) & i32(1.0)) * 0.13));
for (; (a2_103724 < ((B12_103716 + 0.3) - q2_103723)); (void)(a2_103724 = (a2_103724 + 0.26))) {
if ((({ double t261851 = a2_103724; (t261851 > (num(element(b_103713, 0.0)) - 0.3)); }) && ({ double t261852 = a2_103724; less(Value(t261852), add(element(b_103713, 1.0), Value(0.3)), 0); }))) {
{
(void)({ const Value t261853 = p_103712; ({ const Value t261854[] = {listed({listed({Value(a2_103724), Value(y_103721)}), listed({Value(a2_103724), Value((y_103721 + 0.22))})}), TX(16902), Value(0.012)}; invoke(t261853, NM(183), SITE(173233), t261854, uint32_t(3)); }); });
if (less(call(R3_103714, undefined, nullptr, uint32_t(0)), Value(0.12), 0)) {
(void)({ const Value t261855 = p_103712; ({ const Value t261856[] = {Value((a2_103724 + 0.02)), Value((y_103721 + 0.02)), Value(0.22), Value(0.2), (less(call(R3_103714, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(16903) : TX(16904)), Value(0.0)}; invoke(t261855, NM(126), SITE(173234), t261856, uint32_t(6)); }); });
}
}
}
} }
}
} }
(void)({ const Value t261857 = p_103712; ({ const Value t261858[] = {Value((A3_103715 - 0.45)), Value((E2_103717 - 0.2)), Value(((B12_103716 - A3_103715) + 0.9)), Value(0.1), TX(5411)}; invoke(t261857, NM(126), SITE(173235), t261858, uint32_t(5)); }); });
(void)({ const Value t261859 = p_103712; ({ const Value t261860[] = {listed({listed({Value((B12_103716 + 0.1)), Value((E2_103717 - 0.16))}), listed({Value((B12_103716 + 0.1)), Value(0.3)})}), TX(5411), Value(0.09)}; invoke(t261859, NM(255), SITE(173236), t261860, uint32_t(3)); }); });
if (less(element(b_103713, 1.0), Value(8.0), 1)) {
{
(void)({ const Value t261861 = p_103712; ({ const Value t261862[] = {Value((B12_103716 - 0.1)), Value((-0.3)), Value(0.75), Value(0.95), TX(16905), Value(1.0), Value(0.06)}; invoke(t261861, NM(126), SITE(173237), t261862, uint32_t(7)); }); });
for (Walk t261863(listed({Value(0.0), Value(0.32), Value(0.56)})); t261863.next();) { Value y_103725 = t261863.now();
(void)({ const Value t261864 = p_103712; ({ const Value t261865[] = {listed({listed({Value((B12_103716 - 0.1)), y_103725}), listed({Value((B12_103716 + 0.65)), y_103725})}), TX(16906), Value(0.03)}; invoke(t261864, NM(183), SITE(173238), t261865, uint32_t(3)); }); });
}
}
}
(void)({ const Value t261866 = p_103712; ({ const Value t261867[] = {Value(G.D0_5308), Value(G.FLOOR2_5311), Value(({ double t261868 = G.D1_5309; (t261868 - G.D0_5308); })), Value(({ double t261869 = G.DH_5310; (t261869 - G.FLOOR2_5311); })), TX(7178), Value(0.0)}; invoke(t261866, NM(126), SITE(173239), t261867, uint32_t(6)); }); });
(void)({ const Value t261870[] = {p_103712, Value(G.D0_5308), Value(0.3), Value(({ double t261871 = G.D1_5309; (t261871 - G.D0_5308); })), Value((G.DH_5310 - 0.3)), Value(0.19), TX(16907), R3_103714, Value(0.26)}; call(G.planks2_5294, undefined, t261870, uint32_t(9)); });
(void)({ const Value t261872 = p_103712; ({ const Value t261873[] = {Value(G.D0_5308), Value(G.FLOOR2_5311), Value(({ double t261874 = G.D1_5309; (t261874 - G.D0_5308); })), Value(0.48), ({ const Value t261875 = p_103712; ({ const Value t261876[] = {Value(0.0), Value(0.32), Value(0.0), Value(G.FLOOR2_5311), listed({Value(0.0), TX(16908)}), listed({Value(1.0), TX(16909)})}; invoke(t261875, NM(236), SITE(173240), t261876, uint32_t(6)); }); }), Value(0.0)}; invoke(t261872, NM(126), SITE(173241), t261873, uint32_t(6)); }); });
{ double i_103726 = 0.0;
for (; (i_103726 < 190.0); (i_103726 = (i_103726 + 1.0))) {
{
Value a2_103727 = ({ const Value t261878[] = {Value(G.D0_5308), Value(G.D1_5309), call(R3_103714, undefined, nullptr, uint32_t(0))}; call(G.mix34_5281, undefined, t261878, uint32_t(3)); }); double y_103728 = ({ double t261879 = G.FLOOR2_5311; (t261879 + (num(call(R3_103714, undefined, nullptr, uint32_t(0))) * 0.44)); }); double d_103729 = ((num(call(R3_103714, undefined, nullptr, uint32_t(0))) - 0.5) * 0.5);
(void)({ const Value t261880 = p_103712; ({ const Value t261881[] = {listed({listed({a2_103727, Value(y_103728)}), listed({add(a2_103727, Value((0.13 * std::cos(d_103729)))), Value((y_103728 + (0.03 * std::sin((d_103729 * 5.0)))))})}), ({ Value t261882 = listed({TX(16910), TX(16911), TX(16912)}); element(t261882, double(i32((num(call(R3_103714, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); }), Value(0.009)}; invoke(t261880, NM(183), SITE(173242), t261881, uint32_t(3)); }); });
}
} }
(void)({ const Value t261883 = p_103712; ({ const Value t261884[] = {Value(G.D0_5308), Value(1.86), Value(({ double t261885 = G.D1_5309; (t261885 - G.D0_5308); })), Value(0.13), TX(16913)}; invoke(t261883, NM(126), SITE(173243), t261884, uint32_t(5)); }); });
for (Walk t261886(listed({Value((-1.5)), Value(1.2)})); t261886.next();) { Value a2_103730 = t261886.now();
{
(void)({ const Value t261887 = p_103712; ({ const Value t261888[] = {a2_103730, Value(0.3), Value(0.15), Value(2.6), TX(16914)}; invoke(t261887, NM(126), SITE(173244), t261888, uint32_t(5)); }); });
(void)({ const Value t261889 = p_103712; ({ const Value t261890[] = {listed({listed({add(a2_103730, Value(0.15)), Value(1.9)}), listed({add(a2_103730, Value(0.6)), Value(2.6)})}), TX(16914), Value(0.1)}; invoke(t261889, NM(183), SITE(173245), t261890, uint32_t(3)); }); });
}
}
(void)({ const Value t261891 = p_103712; ({ const Value t261892[] = {Value((-2.45)), Value(1.99), Value(0.8), Value(0.05), TX(16915)}; invoke(t261891, NM(126), SITE(173246), t261892, uint32_t(5)); }); });
if (truthy(G.tins_1540)) { (void)({ const Value t261893 = p_103712; ({ const Value t261894[] = {Value((-2.4)), Value(2.04), Value(function(w19705, "", 1, {}, 2))}; invoke(t261893, NM(431), SITE(173247), t261894, uint32_t(3)); }); });
 }
(void)({ const Value t261895 = p_103712; ({ const Value t261896[] = {listed({listed({Value((-0.72)), Value(1.96)}), listed({Value((-0.72)), Value(1.25)})}), TX(16916), Value(0.035)}; invoke(t261895, NM(183), SITE(173248), t261896, uint32_t(3)); }); });
for (Walk t261897(listed({Value((-0.09)), Value((-0.03)), Value(0.03), Value(0.09)})); t261897.next();) { Value d_103732 = t261897.now();
(void)({ const Value t261898 = p_103712; ({ const Value t261899[] = {listed({listed({Value(((-0.72) + (num(d_103732) * 0.7))), Value(1.27)}), listed({add(Value((-0.72)), d_103732), Value(0.98)})}), TX(6999), Value(0.014)}; invoke(t261898, NM(183), SITE(173249), t261899, uint32_t(3)); }); });
}
(void)({ const Value t261900 = p_103712; ({ const Value t261901[] = {listed({listed({Value((-0.81)), Value(1.26)}), listed({Value((-0.63)), Value(1.26)})}), TX(6999), Value(0.022)}; invoke(t261900, NM(183), SITE(173250), t261901, uint32_t(3)); }); });
(void)({ const Value t261902 = p_103712; ({ const Value t261903[] = {Value(0.62), Value(2.28), Value(0.17), Value(0.0), G.TAU81_5278, TX(16917), Value(0.06)}; invoke(t261902, NM(175), SITE(173251), t261903, uint32_t(7)); }); });
(void)({ const Value t261904 = p_103712; ({ const Value t261905[] = {Value(0.62), Value(2.28), Value(0.17), Value(0.0), G.TAU81_5278, TX(7178), Value(0.03)}; invoke(t261904, NM(175), SITE(173252), t261905, uint32_t(7)); }); });
(void)({ const Value t261906 = p_103712; ({ const Value t261907[] = {Value(2.35), Value(2.22), Value(function(w19706, "", 1, {}, 2))}; invoke(t261906, NM(431), SITE(173253), t261907, uint32_t(3)); }); });

(void)f19707(2.72, 0.2, p_103712, R3_103714);
(void)f19707(2.82, 0.66, p_103712, R3_103714);
(void)f19707(1.95, 0.22, p_103712, R3_103714);
(void)({ const Value t261908 = p_103712; ({ const Value t261909[] = {Value((G.D0_5308 - 3.3)), Value((G.DH_5310 + 0.1)), Value((({ double t261910 = G.D1_5309; (t261910 - G.D0_5308); }) + 6.6)), Value(0.09), TX(6393)}; invoke(t261908, NM(126), SITE(173254), t261909, uint32_t(5)); }); });
for (Walk t261911(listed({listed({Value((G.D0_5308 - 3.25)), Value(3.15)}), listed({Value((G.D1_5309 + 0.1)), Value(3.15)})})); t261911.next();) { const Value t261912 = listOf(t261911.now()); Value a2_103740 = element(t261912, 0.0); Value w_103741 = element(t261912, 1.0);
{
(void)({ const Value t261913[] = {p_103712, a2_103740, Value((G.FLOOR2_5311 + 0.08)), w_103741, Value((G.DH_5310 - 0.02)), Value(0.24), TX(16918), R3_103714, Value(0.25)}; call(G.planks2_5294, undefined, t261913, uint32_t(9)); });
for (Walk t261914(listed({listed({Value(0.06), Value(0.16), Value((num(w_103741) - 0.06)), Value(1.42)}), listed({Value(0.06), Value(1.5), Value((num(w_103741) - 0.06)), Value(2.76)})})); t261914.next();) { const Value t261915 = listOf(t261914.now()); Value c2_103742 = element(t261915, 0.0); Value d_103743 = element(t261915, 1.0); Value e_103744 = element(t261915, 2.0); Value f3_103745 = element(t261915, 3.0);
(void)({ const Value t261916 = p_103712; ({ const Value t261917[] = {listed({listed({add(a2_103740, c2_103742), d_103743}), listed({add(a2_103740, e_103744), f3_103745})}), TX(16919), Value(0.11)}; invoke(t261916, NM(183), SITE(173255), t261917, uint32_t(3)); }); });
}
for (Walk t261918(listed({Value(0.02), Value(1.46), Value(2.78)})); t261918.next();) { Value y_103746 = t261918.now();
(void)({ const Value t261919 = p_103712; ({ const Value t261920[] = {a2_103740, Value((num(y_103746) - 0.05)), w_103741, Value(0.13), TX(16919), TX(16920), Value(0.0), Value(0.01)}; invoke(t261919, NM(126), SITE(173256), t261920, uint32_t(8)); }); });
}
for (Walk t261921(listed({Value(0.5), Value((num(w_103741) - 0.5))})); t261921.next();) { Value q2_103747 = t261921.now();
{
(void)({ const Value t261922 = p_103712; ({ const Value t261923[] = {Value((num(add(a2_103740, q2_103747)) - 0.03)), Value((G.DH_5310 - 0.08)), Value(0.06), Value(0.24), TX(3981)}; invoke(t261922, NM(126), SITE(173257), t261923, uint32_t(5)); }); });
(void)({ const Value t261924 = p_103712; ({ const Value t261925[] = {add(a2_103740, q2_103747), Value((G.DH_5310 + 0.16)), Value(0.07), TX(1636)}; invoke(t261924, NM(112), SITE(173258), t261925, uint32_t(4)); }); });
}
}
}
}
for (Walk t261926(listed({Value((G.D0_5308 - 0.1)), Value((G.D1_5309 - 0.04))})); t261926.next();) { Value a2_103748 = t261926.now();
(void)({ const Value t261927 = p_103712; ({ const Value t261928[] = {a2_103748, Value(G.FLOOR2_5311), Value(0.14), Value((G.DH_5310 + 0.16)), TX(16921)}; invoke(t261927, NM(126), SITE(173259), t261928, uint32_t(5)); }); });
}
(void)({ const Value t261929 = p_103712; ({ const Value t261930[] = {Value((G.D0_5308 - 0.1)), Value((G.DH_5310 - 0.02)), Value((({ double t261931 = G.D1_5309; (t261931 - G.D0_5308); }) + 0.2)), Value(0.14), TX(16921)}; invoke(t261929, NM(126), SITE(173260), t261930, uint32_t(5)); }); });
(void)({ const Value t261932[] = {p_103712, b_103713, Value(G.FLOOR2_5311), TX(16922), TX(16923), R3_103714, Value(20.0)}; call(G.wet6_5296, undefined, t261932, uint32_t(7)); });
for (Walk t261933(listed({Value((-0.62)), Value((-1.35)), Value((-2.3))})); t261933.next();) { Value y_103749 = t261933.now();
(void)({ const Value t261934 = p_103712; ({ const Value t261935[] = {({ const Value t261936 = global(NM(154), SITE(173261)); ({ const Value t261937[] = {made(SHAPE(11), {Value(24.0)}), Value(function(w19708, "", 2, {b_103713, y_103749}, 2))}; invoke(t261936, NM(100), SITE(173262), t261937, uint32_t(2)); }); }), TX(16924), Value(0.1)}; invoke(t261934, NM(183), SITE(173263), t261935, uint32_t(3)); }); });
}
(void)({ const Value t261938[] = {p_103712, listed({listed({Value((-1.3)), Value((-0.85)), Value(0.72)}), listed({Value(2.3), Value((-1.25)), Value(1.05)}), listed({Value((-5.0)), Value((-0.8)), Value(0.8)}), listed({Value(6.4), Value((-0.75)), Value(0.9)})})}; call(G.pools3_5297, undefined, t261938, uint32_t(2)); });
if (less(element(b_103713, 1.0), Value(9.0), 1)) {
{
(void)({ const Value t261939 = p_103712; ({ const Value t261940[] = {Value(8.75), Value((-0.35)), Value(function(w19709, "", 1, {}, 2))}; invoke(t261939, NM(431), SITE(173264), t261940, uint32_t(3)); }); });
}
}
if (less(element(b_103713, 0.0), Value((-7.0)), 0)) {
{
for (Walk t261941(listed({Value(0.35), Value(0.75), Value(1.1)})); t261941.next();) { Value y_103753 = t261941.now();
(void)({ const Value t261942 = p_103712; ({ const Value t261943[] = {Value((-10.6)), y_103753, Value(4.1), Value(0.08), TX(16925)}; invoke(t261942, NM(126), SITE(173265), t261943, uint32_t(5)); }); });
}
for (Walk t261944(listed({Value((-10.2)), Value((-8.6)), Value((-6.7))})); t261944.next();) { Value a2_103754 = t261944.now();
(void)({ const Value t261945 = p_103712; ({ const Value t261946[] = {a2_103754, Value((-0.2)), Value(0.12), Value(1.5), TX(16925)}; invoke(t261945, NM(126), SITE(173266), t261946, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 165290
Value w19731(const Call& c) { (void)c;   const Value p_103849 = c.fn->held_()[0];  Value q2_103867 = c[0]; Value n3_103868 = c[1]; 
(void)({ const Value t262203 = p_103849; ({ const Value t262204[] = {get(q2_103867, NM(235), SITE(173406)), Value((num(lengthOf(get(q2_103867, NM(1385), SITE(173407)), SITE(173408))) * 0.54)), Value(0.6), Value(0.09)}; invoke(t262203, NM(315), SITE(173409), t262204, uint32_t(4)); }); });
(void)({ const Value t262205 = p_103849; ({ const Value t262206[] = {get(q2_103867, NM(110), SITE(173410)), get(q2_103867, NM(7), SITE(173411)), Value(0.0), Value(1.0), made(SHAPE(829), {get(q2_103867, NM(1021), SITE(173412)), Value(2.0)})}; invoke(t262205, NM(930), SITE(173413), t262206, uint32_t(5)); }); });
return undefined;
}
// box 165430
Value w19752(const Call& c) { (void)c;     Value v_103934 = c[0]; 
return listed({Value((((-num(v_103934)) / 2.0) - 0.5)), Value(((num(v_103934) / 2.0) + 1.8))});
}
// function 165543
Value w19768(const Call& c) { (void)c;     Value p2_104003 = c[0]; 
(void)({ const Value t262627 = p2_104003; ({ const Value t262628[] = {Value(6.24), Value(0.96), Value(0.5), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.75)}; invoke(t262627, NM(314), SITE(173682), t262628, uint32_t(5)); }); });
(void)({ const Value t262629 = p2_104003; ({ const Value t262630[] = {Value(7.2), Value(0.8), Value(1.3), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.2), Value(0.5)}; invoke(t262629, NM(314), SITE(173683), t262630, uint32_t(6)); }); });
(void)({ const Value t262631 = p2_104003; ({ const Value t262632[] = {Value(0.03), Value(0.87), Value(0.28), listed({Value(255.0), Value(70.0), Value(50.0)}), Value(0.55)}; invoke(t262631, NM(314), SITE(173684), t262632, uint32_t(5)); }); });
return undefined;
}
// function 165650
Value w19784(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_104047 = c[0]; 
(void)({ const Value t262734 = e_104047; invoke(t262734, NM(3570), SITE(173751), nullptr, uint32_t(0)); });
Value q2_104048 = ({ const Value t262735 = get(e_104047, NM(3546), SITE(173752)); ({ const Value t262736[] = {TX(13837)}; invoke(t262735, NM(3547), SITE(173753), t262736, uint32_t(1)); }); });
if (truthy(q2_104048)) {
(void)({ const Value t262737 = self; ({ const Value t262738[] = {get(get(q2_104048, NM(2363), SITE(173754)), NM(1188), SITE(173755))}; invoke(t262737, NM(3991), SITE(173756), t262738, uint32_t(1)); }); });
} else {
(void)({ const Value t262739 = self; invoke(t262739, NM(1637), SITE(173757), nullptr, uint32_t(0)); });
}
return undefined;
}
// wake 165706
Value w19791(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_104053 = c[0]; 
(void)({ const Value t262787 = self; invoke(t262787, NM(2102), SITE(173806), nullptr, uint32_t(0)); });
(void)({ const Value t262789 = ({ const Value t262788 = id_104053; set(self, NM(1271), t262788, SITE(173807)); t262788; }); set(self, NM(101), t262789, SITE(173808)); t262789; });
(void)({ const Value t262795 = (truthy(get(self, NM(523), SITE(173811))) ? element(G.END_5345, id_104053) : (equal(({ const Value t262794 = ({ Value t262791; t262791 = ({ const Value t262792 = get(self, NM(3524), SITE(173809)); const Value t262793 = get(t262792, NM(2368), SITE(173810)); if (t262793.none()) goto L262790; call(t262793, t262792, nullptr, uint32_t(0)); }); L262790: t262791; }); !t262794.none() ? t262794 : Value(2.0); }), Value(1.0)) ? element(G.SHORT6_5346, id_104053) : Value(0.0))); set(self, NM(122), t262795, SITE(173812)); t262795; });
(void)({ const Value t262798 = ({ const Value t262796 = element(G.CUES_5350, id_104053); ({ const Value t262797[] = {Value(function(w19792, "", 1, {self}, 2))}; invoke(t262796, NM(500), SITE(173813), t262797, uint32_t(1)); }); }); set(self, NM(3620), t262798, SITE(173814)); t262798; });
if (less(get(self, NM(3620), SITE(173815)), Value(0.0), 0)) {
(void)({ const double t262799 = 99.0; set(self, NM(3620), Value(t262799), SITE(173816)); t262799; });
}
(void)({ const Value t262801 = ({ const Value t262800 = get(self, NM(523), SITE(173817)); !truthy(t262800) ? t262800 : Value(equal(id_104053, TX(3014))); }); set(self, NM(336), t262801, SITE(173818)); t262801; });
(void)({ const Value t262802 = (truthy(get(self, NM(336), SITE(173819))) ? Value((G.START4_5307 + 0.4)) : null); set(self, NM(3997), t262802, SITE(173820)); t262802; });
(void)({ const double t262803 = (truthy(get(self, NM(336), SITE(173821))) ? 9.0 : 0.0); set(self, NM(2135), Value(t262803), SITE(173822)); t262803; });
(void)({ const double t262804 = 0.0; set(self, NM(1443), Value(t262804), SITE(173823)); t262804; });
(void)({ const bool t262805 = true; set(self, NM(1273), Value(t262805), SITE(173824)); t262805; });
if (equal(id_104053, TX(3014))) {
{
(void)({ const Value t262810 = (truthy(({ Value t262807; t262807 = ({ const Value t262808 = get(get(self, NM(3524), SITE(173825)), NM(932), SITE(173826)); if (t262808.none()) goto L262806; ({ const Value t262809[] = {get(get(get(self, NM(217), SITE(173827)), NM(2022), SITE(173828)), NM(2281), SITE(173829))}; invoke(t262808, NM(371), SITE(173830), t262809, uint32_t(1)); }); }); L262806: t262807; })) ? made(SHAPE(528), {Value(false)}) : null); set(self, NM(1915), t262810, SITE(173831)); t262810; });
}
}
(void)({ const Value t262811 = self; ({ const Value t262812[] = {id_104053}; invoke(t262811, NM(1034), SITE(173832), t262812, uint32_t(1)); }); });
(void)({ const Value t262813 = self; invoke(t262813, NM(1953), SITE(173833), nullptr, uint32_t(0)); });
return undefined;
}
// calendar 166256
Value w19836(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t263627 = self; needObject(t263627); Value x_104331 = get(t263627, NM(7), SITE(174666)); Value L3_104332 = get(t263627, NM(171), SITE(174667)); Value T4_104333 = get(t263627, NM(830), SITE(174668)); Value c2_104334 = get(L3_104332, NM(1120), SITE(174669)); Value k_104335 = get(c2_104334, NM(4), SITE(174670)); Value p_104336 = ({ const Value t263628[] = {x_104331, k_104335}; construct(G.Pen5_5333, t263628, uint32_t(2)); }); Value on13_104337 = (equal(get(self, NM(101), SITE(174672)), TX(3013)) ? get(self, NM(122), SITE(174671)) : Value((-1.0))); double z_104338 = (num(k_104335) * num(get(get(self, NM(1343), SITE(174673)), NM(77), SITE(174674))));
(void)({ const Value t263629 = p_104336; ({ const Value t263630[] = {add(get(c2_104334, NM(7), SITE(174675)), Value(2.0)), add(get(c2_104334, NM(8), SITE(174676)), Value(4.0)), Value(function(w19837, "", 1, {}, 2))}; invoke(t263629, NM(53), SITE(174677), t263630, uint32_t(3)); }); });
(void)({ const Value t263631 = p_104336; ({ const Value t263632[] = {get(c2_104334, NM(7), SITE(174678)), get(c2_104334, NM(8), SITE(174679)), Value(function(w19838, "", 1, {Value(z_104338), on13_104337, T4_104333, self}, 2))}; invoke(t263631, NM(53), SITE(174680), t263632, uint32_t(3)); }); });
return undefined;
}
// burst 167256
Value w19984(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104911 = c[0]; Value u_104912 = c[1]; const Value t265051 = listOf(c[2]); Value at14_104913 = element(t265051, 0.0); Value a2_104914 = element(t265051, 1.0); Value b_104915 = element(t265051, 2.0); Value r_104916 = element(t265051, 3.0); Value col_104917 = element(t265051, 4.0); 
double n3_104918 = 38.0; Value c2_104919 = glue({TX(2404), col_104917, TX(21)});
if (less(u_104912, Value(0.5), 0)) {
(void)({ const Value t265052 = p_104911; ({ const Value t265053[] = {a2_104914, b_104915, Value(({ double t265054 = (num(r_104916) * 0.7); (t265054 * num(add(Value(0.4), u_104912))); })), col_104917, Value((0.5 * (1.0 - (num(u_104912) / 0.5))))}; invoke(t265052, NM(314), SITE(175621), t265053, uint32_t(5)); }); });
}
{ double i_104920 = 0.0;
for (; (i_104920 < n3_104918); (i_104920 = (i_104920 + 1.0))) {
{
double e_104921 = ({ double t265058 = ({ double t265056 = (i_104920 / n3_104918); (t265056 * num(G.TAU84_5385)); }); (t265058 + (num(({ const Value t265057[] = {Value(double(i32((num(at14_104913) * 10.0)) | i32(0.0))), Value(i_104920)}; call(G.hash_224, undefined, t265057, uint32_t(2)); })) * 0.2)); }); double v_104922 = (num(r_104916) * (0.62 + (0.42 * num(({ const Value t265059[] = {Value(51.0), Value(i_104920), Value(double(i32((num(at14_104913) * 10.0)) | i32(0.0)))}; call(G.hash_224, undefined, t265059, uint32_t(3)); }))))); double life_104923 = (1.35 + (0.7 * num(({ const Value t265060[] = {Value(52.0), Value(i_104920)}; call(G.hash_224, undefined, t265060, uint32_t(2)); })))); double q2_104924 = (num(u_104912) / life_104923);
if ((q2_104924 >= 1.0)) {
continue;
}

(void)({ const Value t265061 = p_104911; ({ const Value t265062[] = {Value(Jpow((1.0 - q2_104924), 0.8)), Value(function(w19986, "", 1, {u_104912, c2_104919, a2_104914, Value(e_104921), Value(v_104922), b_104915}, 2))}; invoke(t265061, NM(984), SITE(175622), t265062, uint32_t(2)); }); });
}
} }
return undefined;
}
// counter 167486
Value w20017(const Call& c) { Globals& G = *now_; (void)c;     Value p_105085 = c[0]; Value w_105086 = c[1]; Value y02_105087 = c[2]; Value y12_105088 = c[3]; 
(void)({ const Value t265370 = p_105085; ({ const Value t265371[] = {Value((-0.1)), y02_105087, add(w_105086, Value(0.2)), Value(((num(y12_105088) - num(y02_105087)) + 0.1)), TX(17289), Value(0.0)}; invoke(t265370, NM(126), SITE(175788), t265371, uint32_t(6)); }); });
for (Walk t265372(listed({Value(1.2), Value(1.56)})); t265372.next();) { Value y_105089 = t265372.now();
{
(void)({ const Value t265373 = p_105085; ({ const Value t265374[] = {Value(0.2), y_105089, Value(2.3), Value(0.03), TX(17290)}; invoke(t265373, NM(126), SITE(175789), t265374, uint32_t(5)); }); });
{ double i_105090 = 0.0;
for (; (i_105090 < 15.0); (i_105090 = (i_105090 + 1.0))) {
(void)({ const Value t265376 = p_105085; ({ const Value t265377[] = {Value((0.25 + (i_105090 * 0.15))), add(y_105089, Value(0.03)), Value(0.11), Value((0.15 + (0.1 * num(({ const Value t265378[] = {Value(double(i32((num(y_105089) * 9.0)) | i32(0.0))), Value(i_105090), Value(2.0)}; call(G.hash_224, undefined, t265378, uint32_t(3)); }))))), ({ Value t265380 = listed({TX(17277), TX(17278), TX(16541), TX(17279), TX(3856), TX(17280)}); element(t265380, double(i32((num(({ const Value t265379[] = {Value(i_105090), Value(double(i32((num(y_105089) * 5.0)) | i32(0.0)))}; call(G.hash_224, undefined, t265379, uint32_t(2)); })) * 6.0)) | i32(0.0))); }), G.INK20_5408, Value(0.01)}; invoke(t265376, NM(126), SITE(175790), t265377, uint32_t(7)); }); });
} }
}
}
(void)({ const Value t265381 = p_105085; ({ const Value t265382[] = {Value(3.5), Value(0.99), Value(function(w20018, "", 1, {}, 2))}; invoke(t265381, NM(431), SITE(175791), t265382, uint32_t(3)); }); });
return undefined;
}
// function 167616
Value w20034(const Call& c) { (void)c;     Value p2_105170 = c[0]; 
(void)({ const Value t265614 = p2_105170; ({ const Value t265615[] = {TX(17331), TX(6974)}; invoke(t265614, NM(217), SITE(175892), t265615, uint32_t(2)); }); });
(void)({ const Value t265616 = p2_105170; ({ const Value t265617[] = {TX(17332), TX(5160)}; invoke(t265616, NM(217), SITE(175893), t265617, uint32_t(2)); }); });
(void)({ const Value t265618 = p2_105170; ({ const Value t265619[] = {Value(0.0), Value(0.21), Value(0.165), TX(1697)}; invoke(t265618, NM(112), SITE(175894), t265619, uint32_t(4)); }); });
{ double i_105171 = 0.0;
for (; (i_105171 < 5.0); (i_105171 = (i_105171 + 1.0))) {
(void)({ const Value t265621 = p2_105170; ({ const Value t265622[] = {Value((std::cos((i_105171 * 1.26)) * 0.09)), Value((0.21 + (std::sin((i_105171 * 1.26)) * 0.09))), Value(0.026), TX(1489), Value(0.0)}; invoke(t265621, NM(112), SITE(175895), t265622, uint32_t(5)); }); });
} }
return undefined;
}
// live 167673
Value w20038(const Call& c) { Globals& G = *now_; (void)c;     Value p_105185 = c[0]; Value t_105186 = c[1]; 
Value x_105187 = ({ const Value t265661[] = {Value(4.6), Value(6.7), ({ const Value t265662[] = {t_105186, Value(0.9), Value(4.4)}; call(G.st3_5365, undefined, t265662, uint32_t(3)); })}; call(G.mix38_5410, undefined, t265661, uint32_t(3)); });
(void)({ const Value t265663[] = {p_105185, made(SHAPE(1043), {Value(0.0), Value(2.0)}), x_105187, Value(1.0), made(SHAPE(1045), {Value((num(x_105187) * 3.0)), Value(1.0)})}; call(G.auto_5422, undefined, t265663, uint32_t(5)); });
(void)({ const Value t265664[] = {p_105185, Value(9.15), TX(2621), ({ Obj* t265665 = object(4); t265665->put(NM(122), t_105186); t265665->put(NM(114), Value((-1.0))); t265665->put(NM(113), (less(t_105186, Value(4.5), 0) ? TX(959) : TX(790))); copyInto(t265665, (less(t_105186, Value(4.5), 0) ? made(SHAPE(883), {made(SHAPE(85), {listed({Value(0.3), Value((0.1 + (0.16 * num(({ const Value t265666[] = {Value((num(t_105186) * 5.0))}; call(G.sin9_5413, undefined, t265666, uint32_t(1)); })))))}), listed({Value(0.26), Value((0.06 + (0.16 * num(({ const Value t265667[] = {Value(((num(t_105186) * 5.0) + 0.4))}; call(G.sin9_5413, undefined, t265667, uint32_t(1)); })))))})})}) : Value(0.0))); Value{t265665}; })}; call(G.man2_5418, undefined, t265664, uint32_t(4)); });
(void)({ const Value t265668[] = {p_105185, t_105186, TX(4419), listed({listed({Value(0.0), Value(1.2)}), listed({Value(2.2), Value(1.2)}), listed({Value(2.9), Value(1.75)}), listed({Value(4.5), Value(1.75)}), listed({Value(5.2), Value(2.3)}), listed({Value(9.0), Value(2.3)})}), made(SHAPE(2726), {TX(626), TX(627)})}; call(G.walk3_5419, undefined, t265668, uint32_t(5)); });
(void)({ const Value t265669 = p_105185; ({ const Value t265670[] = {Value(1.6), Value(0.1), Value(0.22), Value(0.15), TX(16541), G.INK20_5408}; invoke(t265669, NM(216), SITE(175908), t265670, uint32_t(6)); }); });
return undefined;
}
// live 167832
Value w20066(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105232 = c.fn->held_()[0];  Value p_105240 = c[0]; Value t_105241 = c[1]; 
(void)({ const Value t265820 = p_105240; ({ const Value t265821[] = {Value(0.5), Value(0.02), Value(function(w20067, "", 1, {q2_105232}, 2))}; invoke(t265820, NM(431), SITE(175972), t265821, uint32_t(3)); }); });
(void)({ const Value t265822[] = {p_105240, Value(2.55), TX(2886), made(SHAPE(2737), {t_105241, (less(t_105241, Value(3.4), 0) ? TX(625) : TX(58)), Value((less(t_105241, Value(3.4), 0) ? (-1.0) : 1.0))})}; call(G.man2_5418, undefined, t265822, uint32_t(4)); });
(void)({ const Value t265823[] = {p_105240, Value(3.75), TX(2880), made(SHAPE(2738), {add(t_105241, Value(1.0)), Value((-1.0)), TX(60)})}; call(G.man2_5418, undefined, t265823, uint32_t(4)); });
return undefined;
}
// phood 168036
Value w20099(const Call& c) { Globals& G = *now_; (void)c;     Value q2_105334 = c[0]; 
return made(SHAPE(2739), {Value(10.6), Value(8.2), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER4_5435, listed({listed({Value(0.3), TX(1144), Value((-9.0)), Value(0.5)}), listed({Value(3.0), TX(1144), Value((-10.0)), Value(0.5)}), listed({Value(4.6), TX(1132), Value((-12.0)), Value(0.6)}), listed({Value(6.4), TX(709), Value((-13.0)), Value(0.6)})}), Value(function(w20100, "back", 3, {}, 2)), Value(function(w20101, "live", 2, {}, 2))});
}
// function 168096
Value w20112(const Call& c) { (void)c;     Value p4_105365 = c[0]; 
return ({ const Value t266115 = p4_105365; ({ const Value t266116[] = {listed({listed({Value((-0.03)), Value(0.05)}), listed({Value(0.03), Value(0.05)}), listed({Value(0.045), Value(0.18)}), listed({Value((-0.045)), Value(0.18)})}), TX(6974), Value(0.0)}; invoke(t266115, NM(221), SITE(176108), t266116, uint32_t(3)); }); });
}
// over 168571
Value w20191(const Call& c) { (void)c;     Value p_105568 = c[0]; 
(void)({ const Value t266768 = p_105568; ({ const Value t266769[] = {listed({listed({Value(3.3), Value(3.0)}), listed({Value(3.3), Value(2.02)})}), TX(1710), Value(0.015)}; invoke(t266768, NM(183), SITE(176327), t266769, uint32_t(3)); }); });
(void)({ const Value t266770 = p_105568; ({ const Value t266771[] = {Value(3.3), Value(1.93), Value(0.7), listed({Value(255.0), Value(226.0), Value(160.0)}), Value(0.6)}; invoke(t266770, NM(314), SITE(176328), t266771, uint32_t(5)); }); });
(void)({ const Value t266772 = p_105568; ({ const Value t266773[] = {Value(3.3), Value(1.94), Value(0.055), TX(17484), Value(0.0)}; invoke(t266772, NM(112), SITE(176329), t266773, uint32_t(5)); }); });
return undefined;
}
// hold 168713
Value w20218(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t266939 = ({ const Value t266937 = ({ const Value t266936 = get(self, NM(217), SITE(176413)); !truthy(t266936) ? t266936 : get(get(self, NM(82), SITE(176414)), NM(1855), SITE(176415)); }); !truthy(t266937) ? t266937 : get(get(self, NM(128), SITE(176416)), NM(3513), SITE(176417)); }); !truthy(t266939) ? t266939 : Value((!truthy(get(self, NM(88), SITE(176418))) || ({ Value t266938 = get(self, NM(4), SITE(176419)); !equal(t266938, get(get(self, NM(128), SITE(176420)), NM(3513), SITE(176421))); }))); }))) {
{
(void)({ const Value t266940 = get(get(self, NM(128), SITE(176422)), NM(3513), SITE(176423)); set(self, NM(4), t266940, SITE(176424)); t266940; });
(void)({ const Value t266941 = global(NM(1112), SITE(176425)); set(self, NM(2591), t266941, SITE(176426)); t266941; });
(void)({ const Value t266942 = null; set(self, NM(88), t266942, SITE(176427)); t266942; });
(void)({ const Value t266943 = self; invoke(t266943, NM(307), SITE(176428), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// over 169305
Value w20284(const Call& c) { (void)c;     Value p_105914 = c[0]; 
(void)({ const Value t267505 = p_105914; ({ const Value t267506[] = {listed({listed({Value(3.3), Value(5.0)}), listed({Value(3.3), Value(2.72)})}), TX(4480), Value(0.02)}; invoke(t267505, NM(183), SITE(176743), t267506, uint32_t(3)); }); });
(void)({ const Value t267507 = p_105914; ({ const Value t267508[] = {listed({listed({Value(3.05), Value(2.6)}), listed({Value(3.55), Value(2.6)}), listed({Value(3.42), Value(2.75)}), listed({Value(3.18), Value(2.75)})}), TX(1636)}; invoke(t267507, NM(221), SITE(176744), t267508, uint32_t(2)); }); });
(void)({ const Value t267509 = p_105914; ({ const Value t267510[] = {Value(3.3), Value(2.56), Value(0.8), listed({Value(255.0), Value(232.0), Value(180.0)}), Value(0.7)}; invoke(t267509, NM(314), SITE(176745), t267510, uint32_t(5)); }); });
return undefined;
}
// over 169351
Value w20291(const Call& c) { (void)c;     Value p_105937 = c[0]; 
return ({ const Value t267560 = p_105937; ({ const Value t267561[] = {Value(6.8), Value(0.3), Value(0.7), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(0.45)}; invoke(t267560, NM(314), SITE(176787), t267561, uint32_t(5)); }); });
}
// chalk 169353
Value w20292(const Call& c) { Globals& G = *now_; (void)c;     Value p_105938 = c[0]; Value a2_105939 = c[1]; Value t_105940 = c[2]; Value t267562 = c[3]; if (t267562.undef()) t267562 = TX(17616); Value s2_105941 = t267562; 
double x02_105942 = (num(a2_105939) - (num(({ Value t267563 = get(element(G.ART_1313, 59.0), NM(534), SITE(176788)); add(t267563, get(element(G.ART_1313, 59.0), NM(532), SITE(176789))); })) / 2.0));
(void)({ const Value t267564 = p_105938; ({ const Value t267565[] = {Value((x02_105942 + 0.45)), Value(0.97), Value(function(w20293, "", 1, {s2_105941}, 2)), Value((-0.02))}; invoke(t267564, NM(431), SITE(176790), t267565, uint32_t(4)); }); });
return undefined;
}
// function 169970
Value w20402(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106190 = c[0]; 
return ({ const Value t268423[] = {p2_106190}; call(G.pegboard_1528, undefined, t268423, uint32_t(1)); });
}
// back 170061
Value w20416(const Call& c) { Globals& G = *now_; (void)c;     Value p_106223 = c[0]; Value w_106224 = c[1]; Value h4_106225 = c[2]; 
(void)({ const Value t268539[] = {p_106223, w_106224, h4_106225, made(SHAPE(1042), {listed({TX(4729), TX(4730)}), listed({TX(4731), TX(4732)}), TX(4733), TX(4734), Value(0.7), Value(0.2), TX(4735)})}; call(G.strip3_5500, undefined, t268539, uint32_t(4)); });
(void)({ const Value t268540 = p_106223; ({ const Value t268541[] = {Value((-0.1)), Value(0.36), add(w_106224, Value(0.2)), Value(0.16), TX(4736), Value(0.0)}; invoke(t268540, NM(126), SITE(177205), t268541, uint32_t(6)); }); });
(void)({ const Value t268542 = p_106223; ({ const Value t268543[] = {Value((-0.1)), Value((-0.2)), add(w_106224, Value(0.2)), Value(0.07), TX(17799), Value(0.0)}; invoke(t268542, NM(126), SITE(177206), t268543, uint32_t(6)); }); });
(void)({ const Value t268544[] = {p_106223, TX(17800), Value(2.0), Value((-0.43)), Value(0.15), TX(17799)}; call(G.hand5_5507, undefined, t268544, uint32_t(6)); });
return undefined;
}
// function 170805
Value w20559(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106667 = c[0]; 
(void)({ const Value t269640 = p2_106667; ({ const Value t269641[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.19), TX(4072), G.INK21_5463, Value(0.012), Value(0.003)}; invoke(t269640, NM(126), SITE(177721), t269641, uint32_t(8)); }); });
(void)({ const Value t269642 = p2_106667; ({ const Value t269643[] = {Value((-0.05)), Value(0.19), Value(0.1), Value(0.02), TX(6199), G.INK21_5463, Value(0.004), Value(0.002)}; invoke(t269642, NM(126), SITE(177722), t269643, uint32_t(8)); }); });
(void)({ const Value t269644 = p2_106667; ({ const Value t269645[] = {TX(17634), Value(0.0), Value(0.06), Value(0.09), TX(17635)}; invoke(t269644, NM(122), SITE(177723), t269645, uint32_t(5)); }); });
return undefined;
}
// counter 171083
Value w20615(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106838 = c[0]; 
return ({ const Value t270055[] = {Value(0.72), Value(0.0), Value(function(w20616, "", 3, {}, 2)), made(SHAPE(2824), {listed({Value(226.0), Value(226.0), Value(222.0)}), listed({listed({Value(0.2), TX(4408), Value((-5.0)), Value(0.5)}), listed({Value(0.7), TX(4408), Value((-5.0)), Value(0.5)}), listed({Value(1.2), TX(4408), Value((-5.0)), Value(0.5)}), listed({Value(1.7), TX(4408), Value((-5.0)), Value(0.5)}), listed({Value(2.2), TX(4408), Value((-5.0)), Value(0.5)}), listed({Value(2.8), TX(4408), Value((-5.0)), Value(0.5)}), listed({Value(3.6), TX(4408), Value((-4.0)), Value(0.5)})}), Value(function(w20617, "live", 3, {}, 2))})}; call(G.FLAT2_5506, undefined, t270055, uint32_t(4)); });
}
// ricknear 171170
Value w20637(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106906 = c[0]; 
return ({ const Value t270184[] = {Value(1.7), Value(0.0), Value(function(w20638, "", 4, {}, 2)), made(SHAPE(2823), {listed({Value(238.0), Value(230.0), Value(212.0)}), listed({listed({Value(0.8), Value(0.8), Value(0.9), Value(0.8), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.3)})}), listed({listed({Value(1.2), TX(17610), Value((-16.0)), Value(0.2), Value(0.6)})}), Value(function(w20639, "live", 3, {}, 2))})}; call(G.FLAT2_5506, undefined, t270184, uint32_t(4)); });
}
// frame 171569
Value w20690(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_107047 = c[0]; 
if (truthy(get(self, NM(101), SITE(178579)))) {
(void)({ const Value t270765 = get(self, NM(1393), SITE(178580)); ({ const Value t270766[] = {dt_107047}; invoke(t270765, NM(268), SITE(178581), t270766, uint32_t(1)); }); });
} else {
(void)({ const Value t270767 = get(self, NM(3825), SITE(178582)); ({ const Value t270768[] = {dt_107047}; invoke(t270767, NM(268), SITE(178583), t270768, uint32_t(1)); }); });
}
return undefined;
}
// function 171688
Value w20721(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_107085 = c.fn->held_()[0]; const Value app_107070 = c.fn->held_()[1];  Value e_107086 = c[0]; 
Value b_107087 = ({ Value t270902; t270902 = ({ const Value t270903 = get(e_107086, NM(3546), SITE(178698)); const Value t270904 = get(t270903, NM(3547), SITE(178699)); if (t270904.none()) goto L270901; ({ const Value t270905[] = {TX(18117)}; call(t270904, t270903, t270905, uint32_t(1)); }); }); L270901: t270902; });
if (truthy(({ const Value t270906 = b_107087; truthy(t270906) ? t270906 : Value(!equal(n3_107085, TX(4810))); }))) {
(void)({ Value t270908; t270908 = ({ const Value t270909 = app_107070; const Value t270910 = get(t270909, NM(4027), SITE(178700)); if (t270910.none()) goto L270907; ({ const Value t270911[] = {Value(equal(n3_107085, TX(4810)))}; call(t270910, t270909, t270911, uint32_t(1)); }); }); L270907: t270908; });
}
Value o_107088 = ({ Value t270913; t270913 = ({ const Value t270914 = get(e_107086, NM(3546), SITE(178701)); const Value t270915 = get(t270914, NM(3547), SITE(178702)); if (t270915.none()) goto L270912; ({ const Value t270916[] = {TX(18118)}; call(t270915, t270914, t270916, uint32_t(1)); }); }); L270912: t270913; });
if (truthy(({ const Value t270917 = o_107088; truthy(t270917) ? t270917 : Value(!equal(n3_107085, TX(4810))); }))) {
(void)({ Value t270919; t270919 = ({ const Value t270920 = get(G.Runs_4876, NM(939), SITE(178703)); if (t270920.none()) goto L270918; ({ const Value t270921[] = {Value((equal(n3_107085, TX(4810)) ? num(get(get(o_107088, NM(2363), SITE(178704)), NM(787), SITE(178705))) : 0.0))}; invoke(t270920, NM(2683), SITE(178706), t270921, uint32_t(1)); }); }); L270918: t270919; });
}
return undefined;
}
// done 171954
Value w20753(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value r_107138 = c[0]; 
if (truthy(get(get(self, NM(77), SITE(179100)), NM(2034), SITE(179101)))) {
(void)eraseName(get(get(self, NM(77), SITE(179102)), NM(2034), SITE(179103)), NM(1290));
}
Value was_107139 = get(self, NM(77), SITE(179104));
(void)({ const Value t271264 = f5122(get(self, NM(77), SITE(179105)), r_107138); set(self, NM(77), t271264, SITE(179106)); t271264; });
(void)({ const Value t271265 = self; ({ const Value t271266[] = {was_107139}; invoke(t271265, NM(2111), SITE(179107), t271266, uint32_t(1)); }); });
if (truthy(({ const Value t271272 = ({ const Value t271267 = listed({TX(3342), TX(3344)}); ({ const Value t271268[] = {({ Value t271270; t271270 = ({ const Value t271271 = get(get(self, NM(77), SITE(179108)), NM(2034), SITE(179109)); if (t271271.none()) goto L271269; get(t271271, NM(1755), SITE(179110)); }); L271269: t271270; })}; invoke(t271267, NM(277), SITE(179111), t271268, uint32_t(1)); }); }); !truthy(t271272) ? t271272 : Value(!truthy(get(get(get(self, NM(77), SITE(179112)), NM(2034), SITE(179113)), NM(2133), SITE(179114)))); }))) {
(void)({ const Value t271274 = ({ const Value t271273[] = {get(self, NM(77), SITE(179115)), TX(3335)}; call(G.act2_6789, undefined, t271273, uint32_t(2)); }); set(self, NM(77), t271274, SITE(179116)); t271274; });
}
(void)({ const Value t271275 = self; ({ const Value t271276[] = {TX(3025), was_107139, get(self, NM(77), SITE(179117))}; invoke(t271275, NM(1125), SITE(179118), t271276, uint32_t(3)); }); });
(void)({ const Value t271277 = self; invoke(t271277, NM(31), SITE(179119), nullptr, uint32_t(0)); });
return ({ Value t271279; t271279 = ({ const Value t271282 = ({ const Value t271281 = ({ const Value t271280 = get(get(self, NM(77), SITE(179120)), NM(2034), SITE(179121)); truthy(t271280) ? t271280 : get(get(self, NM(77), SITE(179122)), NM(1993), SITE(179123)); }); if (t271281.none()) goto L271278; get(t271281, NM(1981), SITE(179124)); }); if (t271282.none()) goto L271278; get(t271282, NM(37), SITE(179125)); }); L271278: t271279; });
}
// function 172045
Value w20763(const Call& c) { (void)c;   const Value e_107159 = c.fn->held_()[0];  Value c2_107171 = c[0]; 
return Value(({ Value t271443 = get(c2_107171, NM(49), SITE(179345)); equal(t271443, get(get(e_107159, NM(236), SITE(179346)), NM(930), SITE(179347))); }));
}
// function 172176
Value w20831(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_107311 = c[0]; 
return ({ const Value t271926 = self; ({ const Value t271927[] = {c2_107311}; invoke(t271926, NM(1380), SITE(179811), t271927, uint32_t(1)); }); });
}
// function 172237
Value w20855(const Call& c) { (void)c;     Value l_107386 = c[0]; 
return Value(equal(get(l_107386, NM(1019), SITE(179998)), TX(3025)));
}
// helped 173151
Value w20972(const Call& c) { Globals& G = *now_; (void)c;     Value a2_107584 = c[0]; 
if ((!truthy(a2_107584) && !truthy(G.aided_5623))) {
return undefined;
}
Value was_107585 = G.aided_5623;
(void)(G.aided_5623 = (truthy(({ Value t272991; t272991 = ({ const Value t272992 = a2_107584; if (t272992.none()) goto L272990; get(t272992, NM(97), SITE(180842)); }); L272990: t272991; })) ? a2_107584 : null));
if (truthy(({ const Value t272993 = G.aided_5623; truthy(t272993) ? t272993 : was_107585; }))) {
(void)call(G.pedals_5626, undefined, nullptr, uint32_t(0));
}
for (Walk t272994(({ const Value t272998 = ({ Value t272996; t272996 = ({ const Value t272997 = a2_107584; if (t272997.none()) goto L272995; get(t272997, NM(1976), SITE(180843)); }); L272995: t272996; }); truthy(t272998) ? t272998 : Value(array()); })); t272994.next();) { Value k_107586 = t272994.now();
if (equal(k_107586, TX(8376))) { if (!truthy(G.handOn_5667)) { (void)(G.handSelf_5670 = true);
(void)({ const Value t272999[] = {Value(true)}; call(G.hand6_5671, undefined, t272999, uint32_t(1)); });
 }
 } else { if (((equal(k_107586, TX(2868)) || equal(k_107586, TX(4894))) || equal(k_107586, TX(4737)))) { (void)({ const Value t273000 = G.host3_5560; ({ const Value t273001[] = {TX(4894), made(SHAPE(61), {(equal(k_107586, TX(2868)) ? Value(Jmax(50.0, num(get(get(G.host3_5560, NM(939), SITE(180844)), NM(1829), SITE(180845))))) : ({ const Value t273002 = get(a2_107584, NM(1829), SITE(180846)); truthy(t273002) ? t273002 : Value(0.0); }))})}; invoke(t273000, NM(2317), SITE(180847), t273001, uint32_t(2)); }); });
 } else { (void)({ const Value t273003 = G.host3_5560; ({ const Value t273004[] = {TX(4889), made(SHAPE(61), {Value((equal(k_107586, TX(2724)) ? (-1.0) : 0.0))})}; invoke(t273003, NM(2317), SITE(180848), t273004, uint32_t(2)); }); });
 }
 }
}
return undefined;
}
// by3 173240
bool f20982(double over21_107603, Value room8_107604, double m3_107600) { 
return (over21_107603 > Jmin(m3_107600, (num(room8_107604) / 2.0)));
}
// function 173310
Value w20990(const Call& c) { Globals& G = *now_; (void)c;     Value e_107616 = c[0]; 
if (truthy(({ const Value t273095 = ({ const Value t273091 = G.maybe_5643; !truthy(t273091) ? t273091 : Value(({ Value t273090 = get(e_107616, NM(2359), SITE(180932)); equal(t273090, get(get(G.maybe_5643, NM(216), SITE(180933)), NM(2359), SITE(180934))); })); }); !truthy(t273095) ? t273095 : Value((({ double t273094 = ({ Value t273092 = get(e_107616, NM(2353), SITE(180935)); (num(t273092) - num(get(get(G.maybe_5643, NM(216), SITE(180936)), NM(2353), SITE(180937)))); }); Jhypot(t273094, ({ Value t273093 = get(e_107616, NM(2354), SITE(180938)); (num(t273093) - num(get(get(G.maybe_5643, NM(216), SITE(180939)), NM(2354), SITE(180940)))); })); }) > 8.0)); }))) {
{
(void)({ const Value t273096 = e_107616; set(G.maybe_5643, NM(216), t273096, SITE(180941)); t273096; });
(void)call(G.stays_5650, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// hand6 173438
Value w21005(const Call& c) { Globals& G = *now_; (void)c;     Value v_107632 = c[0]; 
if (equal(v_107632, G.handOn_5667)) {
return undefined;
}
(void)(G.handOn_5667 = v_107632);
(void)({ const Value t273201 = G.host3_5560; ({ const Value t273202[] = {TX(2732), made(SHAPE(1052), {Value(70.0), Value(num(v_107632))})}; invoke(t273201, NM(2317), SITE(181074), t273202, uint32_t(2)); }); });
(void)({ const Value t273203[] = {Value(10.0)}; call(G.buzz_5616, undefined, t273203, uint32_t(1)); });
return undefined;
}
// function 173552
Value w21019(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t273273[] = {Value(true)}; call(G.horn2_5694, undefined, t273273, uint32_t(1)); });
}
// lampUp 173568
Value w21027(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const double t273304 = 0.0; set(G.lamps2_5698, NM(428), Value(t273304), SITE(181153)); t273304; });
return undefined;
}
// function 174200
Value w21182(const Call& c) { (void)c;   const Value o_107822 = c.fn->held_()[0];  Value k_107824 = c[0]; 
return listed({k_107824, element(o_107822, k_107824)});
}
// paint 174696
Value w21252(const Call& c) { Globals& G = *now_; (void)c;     Value i_107883 = c[0]; Value v_107884 = c[1]; 
Value p_107885 = ({ const Value t274474 = G.store4_4336; ({ const Value t274475[] = {TX(4183), Value(object())}; invoke(t274474, NM(176), SITE(182261), t274475, uint32_t(2)); }); });
(void)({ const Value t274476 = v_107884; put(p_107885, i_107883, t274476); t274476; });
(void)({ const Value t274477 = G.store4_4336; ({ const Value t274478[] = {TX(4183), p_107885}; invoke(t274477, NM(179), SITE(182262), t274478, uint32_t(2)); }); });
(void)call(G.dress7_5595, undefined, nullptr, uint32_t(0));
return undefined;
}
// covered 174718
Value w21269(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(G.sheet9_5774));
}
// runs 174724
Value w21273(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!!truthy(({ Value t274519; t274519 = ({ const Value t274520 = get(G.S36_5579, NM(1783), SITE(182313)); if (t274520.none()) goto L274518; get(t274520, NM(1964), SITE(182314)); }); L274518: t274519; })) && less(get(get(G.host3_5560, NM(939), SITE(182315)), NM(2321), SITE(182316)), Value(0.0), 1)));
}
// alive 174724
Value w21274(const Call& c) { Globals& G = *now_; (void)c;      
return Value(equal(({ Value t274522; t274522 = ({ const Value t274523 = get(G.host3_5560, NM(1991), SITE(182317)); if (t274523.none()) goto L274521; get(t274523, NM(520), SITE(182318)); }); L274521: t274522; }), TX(13998)));
}
// room7 174803
Value w21286(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(G.sheet9_5774) ? G.shEl_5777 : (!truthy(get(({ const Value t274592[] = {TX(18935)}; call(G.__5552, undefined, t274592, uint32_t(1)); }), NM(952), SITE(182365))) ? ({ const Value t274587[] = {TX(18935)}; call(G.__5552, undefined, t274587, uint32_t(1)); }) : (!truthy(get(G.S36_5579, NM(2337), SITE(182364))) ? ({ const Value t274588[] = {TX(5024)}; call(G.__5552, undefined, t274588, uint32_t(1)); }) : (truthy(call(G.open9_5834, undefined, nullptr, uint32_t(0))) ? ({ const Value t274589[] = {TX(4762)}; call(G.__5552, undefined, t274589, uint32_t(1)); }) : (truthy(call(G.away2_5822, undefined, nullptr, uint32_t(0))) ? ({ const Value t274590[] = {(equal(get(G.S36_5579, NM(322), SITE(182363)), TX(192)) ? TX(4883) : TX(4884))}; call(G.__5552, undefined, t274590, uint32_t(1)); }) : ({ const Value t274591[] = {TX(4882)}; call(G.__5552, undefined, t274591, uint32_t(1)); }))))));
}
// on 174837
Value w21298(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.pad2_5848, NM(101), SITE(182400));
}
// function 174880
Value w21326(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274674 = G.host3_5560; ({ const Value t274675[] = {TX(3036)}; invoke(t274674, NM(2317), SITE(182418), t274675, uint32_t(1)); }); });
}
// hint2 174942
Value w21345(const Call& c) { Globals& G = *now_; (void)c;     Value e_107935 = c[0]; Value a2_107936 = c[1]; 
Value n3_107937 = (truthy(a2_107936) ? ({ const Value t274733 = G.pad2_5848; ({ const Value t274734[] = {element(get(G.pad2_5848, NM(16), SITE(182464)), a2_107936)}; invoke(t274733, NM(64), SITE(182465), t274734, uint32_t(1)); }); }) : TX(2));
if (!equal(get(get(e_107935, NM(2363), SITE(182466)), NM(739), SITE(182467)), n3_107937)) {
(void)({ const Value t274735 = n3_107937; set(get(e_107935, NM(2363), SITE(182468)), NM(739), t274735, SITE(182469)); t274735; });
}
return undefined;
}
// stuckIn 175109
Value w21352(const Call& c) { Globals& G = *now_; (void)c;     Value g_107959 = c[0]; 
return (truthy(({ const bool t274773 = ((!truthy(g_107959) || !truthy(get(G.S36_5579, NM(1721), SITE(182532)))) || !truthy(get(get(G.S36_5579, NM(2327), SITE(182533)), NM(4052), SITE(182534)))); t274773 ? Value(t274773) : get(get(G.S36_5579, NM(930), SITE(182535)), NM(927), SITE(182536)); })) ? TX(2) : (truthy(({ const bool t274772 = equal(call(G.boxNow_5651, undefined, nullptr, uint32_t(0)), Value(0.0)); t274772 ? Value(t274772) : ({ const Value t274771 = ({ const bool t274770 = equal(call(G.boxNow_5651, undefined, nullptr, uint32_t(0)), Value(1.0)); !t274770 ? Value(t274770) : get(get(G.S36_5579, NM(2327), SITE(182528)), NM(1690), SITE(182529)); }); !truthy(t274771) ? t274771 : Value(!equal(get(get(G.S36_5579, NM(930), SITE(182530)), NM(4073), SITE(182531)), TX(14215))); }); })) ? TX(2) : ((equal(call(G.boxNow_5651, undefined, nullptr, uint32_t(0)), Value(1.0)) || equal(get(get(G.S36_5579, NM(930), SITE(182526)), NM(4073), SITE(182527)), TX(14215))) ? TX(18949) : (less(get(G.S36_5579, NM(1918), SITE(182525)), Value(0.6), 0) ? TX(18950) : TX(2)))));
}
void endOf28() {}
extern const Place PLACES28[] = {{(const void*)w36, "townfolk.js:32 function"},
{(const void*)f229, "germanydom.js:98 mast"},
{(const void*)w349, "road.js:146 function"},
{(const void*)f502, "roadsolid.js:19 follow"},
{(const void*)f696, "fauna.js:276 R3"},
{(const void*)f755, "roadyard.js:26 hits"},
{(const void*)f757, "roadyard.js:42 look"},
{(const void*)f876, "restplace.js:54 restCard"},
{(const void*)f879, "restplace.js:61 dark5"},
{(const void*)w923, "stationlocal.js:63 when"},
{(const void*)w928, "stationlocal.js:64 function"},
{(const void*)w1085, "stationlocal.js:161 function"},
{(const void*)g1348, "stationmoonrest.js:34 function"}, {(const void*)w1348, "stationmoonrest.js:34 function"},
{(const void*)w1351, "stationmoonrest.js:35 function"},
{(const void*)f1472, "stationway.js:30 side7"},
{(const void*)w1558, "carpipes.js:24 function"},
{(const void*)w1623, "carart.js:1300 function"},
{(const void*)w1707, "cloudpaint.js:98 anvil"},
{(const void*)f1741, "clouds.js:248 h4"},
{(const void*)w1830, "groundwork.js:22 function"},
{(const void*)f1861, "roadpaint.js:46 e0"}, {(const void*)w1861, "roadpaint.js:46 e0"},
{(const void*)w1912, "roadpaint.js:82 function"},
{(const void*)f1913, "roadpaint.js:83 grass3"}, {(const void*)w1913, "roadpaint.js:83 grass3"},
{(const void*)w1944, "light.js:115 function"},
{(const void*)f2118, "roadview.js:580 ok2"},
{(const void*)f2136, "roadview.js:600 w2"},
{(const void*)w2273, "roadview.js:272 function"},
{(const void*)w2385, "alpsland.js:76 function"},
{(const void*)f2403, "nevadaview.js:77 outline3"},
{(const void*)f2413, "nevadaview.js:110 faint"},
{(const void*)w2451, "nevadaview.js:333 function"},
{(const void*)f2485, "nevadaland.js:90 h4"},
{(const void*)w2521, "nevadaland.js:162 function"},
{(const void*)w2563, "nevadacity.js:132 function"},
{(const void*)w2644, "africaview.js:110 function"},
{(const void*)w2669, "stalls.js:32 function"},
{(const void*)w2747, "asiaview.js:147 function"},
{(const void*)w2752, "asiaview.js:155 function"},
{(const void*)w2775, "asiaview.js:396 function"},
{(const void*)w2787, "asiaplaces.js:51 function"},
{(const void*)f2874, "africaplaces.js:112 clayhouse"}, {(const void*)w2874, "africaplaces.js:112 clayhouse"},
{(const void*)f2977, "floridaplaces.js:122 p"},
{(const void*)w3006, "moonlock.js:48 function"},
{(const void*)w3050, "mooncity.js:38 function"},
{(const void*)f3162, "mooncity.js:175 r"},
{(const void*)f3175, "mooncity.js:185 crane"},
{(const void*)f3391, "japankit.js:155 run9"},
{(const void*)w3628, "japanroad.js:21 function"},
{(const void*)f3676, "coarse.js:55 fieldAt"},
{(const void*)w3702, "gallery.js:17 function"},
{(const void*)f3815, "fans.js:65 frameOf"},
{(const void*)f3865, "sites.js:361 free4"},
{(const void*)f3946, "form3.js:74 rest2"},
{(const void*)w3998, "form3.js:120 function"},
{(const void*)f4075, "houses.js:22 slope2"},
{(const void*)w4132, "storypeople.js:15 carla"},
{(const void*)w4140, "storypeople.js:35 function"},
{(const void*)w4146, "storypeople.js:37 function"},
{(const void*)w4200, "meet.js:82 function"},
{(const void*)f4287, "wetland.js:9 wetland"},
{(const void*)w4349, "skin.js:32 function"},
{(const void*)f4357, "solid.js:7 sideOf"},
{(const void*)w4362, "solid.js:9 function"},
{(const void*)f4416, "solid.js:53 paint4"},
{(const void*)w4534, "solid.js:142 function"},
{(const void*)f4663, "rear.js:23 line8"},
{(const void*)f4673, "rear.js:51 arch4"},
{(const void*)f4675, "rear.js:55 show2"},
{(const void*)f4713, "scene.js:233 y"},
{(const void*)w4717, "crash.js:129 P14"},
{(const void*)w4761, "ground.js:26 slowed"},
{(const void*)w4845, "builder.js:119 function"},
{(const void*)f4947, "story.js:578 put6"},
{(const void*)f4960, "story.js:570 heard"}, {(const void*)w4960, "story.js:570 heard"},
{(const void*)f5031, "career.js:402 within3"},
{(const void*)w5091, "career.js:716 function"},
{(const void*)f5121, "career.js:761 nextRun"},
{(const void*)w5143, "career.js:845 function"},
{(const void*)w5477, "shopdrive.js:53 function"},
{(const void*)w5640, "shopshed.js:219 function"},
{(const void*)w5677, "shopshed.js:254 fx"},
{(const void*)w5713, "shopshed.js:280 function"},
{(const void*)f5762, "shopacts.js:20 on52"},
{(const void*)w5767, "shopacts.js:23 function"},
{(const void*)w5909, "shopdeal.js:100 function"},
{(const void*)w6367, "dials2.js:293 max"},
{(const void*)w6410, "dials2.js:388 function"},
{(const void*)w6414, "dials2.js:399 function"},
{(const void*)w6524, "dials.js:145 lin"},
{(const void*)w6607, "dials.js:335 back"},
{(const void*)w6757, "clocks.js:8 parts"},
{(const void*)w6914, "report.js:37 function"},
{(const void*)w7110, "form.js:46 fillRect"},
{(const void*)w7159, "germanyview.js:62 blackfarm"},
{(const void*)w7486, "germanyland.js:7 pit"},
{(const void*)w7524, "germanyland.js:59 function"},
{(const void*)w7548, "germanyland.js:140 heartsOf"},
{(const void*)w7627, "germanylittles.js:71 farmshop"},
{(const void*)w7631, "germanylittles.js:78 adcolumn"},
{(const void*)w7653, "germanylittles.js:111 breakdown"},
{(const void*)w7688, "road.js:233 altaz"},
{(const void*)w7698, "roadfine.js:6 function"},
{(const void*)w8080, "figure.js:56 dance"},
{(const void*)f8330, "stationroom.js:47 inside12"},
{(const void*)w8411, "restplace.js:30 function"},
{(const void*)w8530, "stationplays.js:101 function"},
{(const void*)g8623, "stationlife.js:101 all"}, {(const void*)w8623, "stationlife.js:101 all"},
{(const void*)w8696, "stationlife.js:177 function"},
{(const void*)w8872, "roadherd.js:64 function"},
{(const void*)w8916, "paint.js:86 draw"},
{(const void*)w8944, "carart.js:1266 kitOf3"},
{(const void*)w8995, "carart.js:1336 function"},
{(const void*)w9025, "shopwrecks.js:1 star"},
{(const void*)w9086, "roadage.js:40 pick3"},
{(const void*)w9241, "cloudpaint.js:173 st"},
{(const void*)w9295, "weather.js:67 turn"},
{(const void*)w9302, "weather.js:79 function"},
{(const void*)w9423, "weatherview.js:39 bend"},
{(const void*)f9438, "weatherview.js:77 track3"},
{(const void*)w9454, "weatherview.js:96 flood"},
{(const void*)w9524, "shopthings.js:86 turbo"},
{(const void*)w9545, "shopthings.js:107 drum"},
{(const void*)w9671, "roadpaint.js:6 clamp11"},
{(const void*)w9701, "light.js:51 function"},
{(const void*)w9740, "roadview.js:55 dyke"},
{(const void*)w9796, "roadview.js:154 dodges"},
{(const void*)w9893, "alpsvillage.js:30 w"},
{(const void*)w9928, "alpsland.js:14 dolomites"},
{(const void*)w10000, "alpslittles.js:4 snowy3"},
{(const void*)w10081, "tow.js:6 function"},
{(const void*)w10094, "nevadaview.js:13 lines"},
{(const void*)w10108, "nevadaview.js:30 saguaro"},
{(const void*)w10149, "nevadaview.js:190 city"},
{(const void*)w10224, "nevadaview.js:295 nosedown"},
{(const void*)w10245, "nevadaland.js:4 reservoir"},
{(const void*)w10262, "nevadaland.js:23 share"},
{(const void*)w10275, "nevadaland.js:30 feather"},
{(const void*)w10306, "nevadaland.js:144 greatsOf"},
{(const void*)w10362, "nevadathird.js:20 species"},
{(const void*)w10478, "nevadasights.js:128 function"},
{(const void*)w10498, "nevadasights.js:148 digsite"},
{(const void*)w10594, "nevadalittles.js:101 schoolkids"},
{(const void*)w10885, "africalittles.js:56 function"},
{(const void*)w10925, "africalittles.js:93 angler"},
{(const void*)w10959, "africaview.js:29 function"},
{(const void*)f11017, "africaview.js:80 q2"},
{(const void*)w11126, "africamarket.js:78 function"},
{(const void*)w11153, "asiaview.js:33 set6"},
{(const void*)w11181, "asiaview.js:53 reed"},
{(const void*)w11287, "asiaview.js:371 liondance"},
{(const void*)w11288, "asiaview.js:371 function"},
{(const void*)w11324, "asiaplaces.js:85 louvre"},
{(const void*)f11439, "africaplaces.js:94 band5"},
{(const void*)w11458, "africaplaces.js:138 function"},
{(const void*)w11468, "africaplaces.js:148 rosehouses"},
{(const void*)w11526, "africaplaces.js:217 carpets"},
{(const void*)w11620, "asiabazaar.js:15 function"},
{(const void*)w11645, "asiabazaar.js:35 function"},
{(const void*)w11747, "floridaview.js:28 sawgrass"},
{(const void*)w11805, "floridaview.js:179 shrimpers"},
{(const void*)f11822, "floridaview.js:199 g"},
{(const void*)w12036, "floridaplaces.js:224 function"},
{(const void*)w12039, "floridaplaces.js:229 assembly"},
{(const void*)w12050, "floridaplaces.js:238 function"},
{(const void*)w12063, "floridaplaces.js:251 S0"},
{(const void*)w12194, "florida.js:121 function"},
{(const void*)w12246, "moonstamp.js:10 constructor"},
{(const void*)f12283, "moonstamp.js:68 r"},
{(const void*)w12315, "moontown.js:39 market"},
{(const void*)w12335, "moontown.js:58 hoop"},
{(const void*)w12336, "moontown.js:59 pong"},
{(const void*)w12389, "moontown.js:134 pickItem"},
{(const void*)w12469, "moonsky.js:8 space"},
{(const void*)f12532, "moonsights.js:15 shell5"},
{(const void*)f12628, "dreamview.js:122 L_"},
{(const void*)w12648, "dreamview.js:157 samples"},
{(const void*)w12660, "dreamview.js:192 function"},
{(const void*)w12833, "japansights.js:9 park3"},
{(const void*)f12851, "japanplaces.js:23 low9"}, {(const void*)w12851, "japanplaces.js:23 low9"},
{(const void*)w12928, "japanplaces.js:101 foxes"},
{(const void*)f13023, "japanlittles.js:109 one8"}, {(const void*)w13023, "japanlittles.js:109 one8"},
{(const void*)w13099, "japan.js:5 function"},
{(const void*)w13145, "track.js:22 at"},
{(const void*)f13173, "stamps.js:27 size2"},
{(const void*)w13216, "rails.js:11 near"},
{(const void*)w13405, "sites.js:184 up"},
{(const void*)w13447, "sites.js:306 function"},
{(const void*)w13472, "backs.js:8 asia"},
{(const void*)w13738, "moon.js:180 function"},
{(const void*)w13845, "meet.js:1 chute"},
{(const void*)w13849, "meet.js:1 helper"},
{(const void*)w13884, "loose.js:44 spark"},
{(const void*)w13913, "tokyo.js:12 cuts"},
{(const void*)w13942, "scene.js:31 free"},
{(const void*)w13951, "scene.js:43 rightAt"},
{(const void*)f13960, "scene.js:55 f3"},
{(const void*)f14026, "scene.js:120 W8"},
{(const void*)w14055, "scene.js:139 function"},
{(const void*)w14080, "scene.js:166 function"},
{(const void*)w14085, "scene.js:173 back"},
{(const void*)w14091, "scene.js:177 C5"},
{(const void*)w14140, "scene.js:228 function"},
{(const void*)f14205, "scene.js:324 u"}, {(const void*)w14205, "scene.js:324 u"},
{(const void*)w14216, "scene.js:336 function"},
{(const void*)w14281, "pen.js:40 function"},
{(const void*)w14365, "traffic.js:137 nose"},
{(const void*)w14405, "traffic.js:227 back"},
{(const void*)w14442, "traffic.js:279 back"},
{(const void*)w14503, "traffic.js:374 nose"},
{(const void*)w14618, "traffic.js:595 first"},
{(const void*)w14625, "traffic.js:605 back"},
{(const void*)w14743, "eight.js:424 dash"},
{(const void*)f14776, "young.js:7 at14"},
{(const void*)w14880, "young.js:739 front"},
{(const void*)w15146, "groupc.js:9 T44"},
{(const void*)w15161, "groupc.js:140 draw"},
{(const void*)w15181, "hoods.js:22 slits"},
{(const void*)w15223, "hoods.js:87 draw"},
{(const void*)w15348, "mirror.js:19 car"},
{(const void*)w15357, "mirror.js:26 step"},
{(const void*)w15447, "folk.js:7 drop"},
{(const void*)w15594, "view.js:70 function"},
{(const void*)w15631, "view.js:135 lamps_"},
{(const void*)w15639, "view.js:142 shine_"},
{(const void*)w15646, "room.js:9 mix11"},
{(const void*)w15680, "room.js:49 pillar"},
{(const void*)w15771, "cars2.js:9 door"},
{(const void*)w15783, "cab.js:6 clamp14"},
{(const void*)w15927, "scene.js:183 blend"},
{(const void*)w15954, "scene.js:292 place"},
{(const void*)w15979, "scene.js:397 function"},
{(const void*)f16040, "scene.js:621 hand7"},
{(const void*)w16070, "crash.js:25 stand"},
{(const void*)w16169, "strip.js:40 paint"},
{(const void*)w16180, "strip.js:83 map"},
{(const void*)w16330, "crowd.js:140 function"},
{(const void*)w16376, "crowd.js:251 hush"},
{(const void*)w16379, "crowd.js:256 function"},
{(const void*)w16420, "surroundlife.js:16 function"},
{(const void*)w16459, "surroundlife.js:56 function"},
{(const void*)w16767, "surround.js:163 function"},
{(const void*)w16874, "station.js:40 set"},
{(const void*)w16918, "station.js:140 hum"},
{(const void*)w16936, "station.js:159 live"},
{(const void*)f16967, "station.js:225 make6"},
{(const void*)w17118, "stage.js:24 setCar"},
{(const void*)w17174, "stage.js:150 blower"},
{(const void*)w17218, "venue.js:64 dry"},
{(const void*)w17263, "venue.js:127 function"},
{(const void*)w17312, "roaddock.js:14 keepRight"},
{(const void*)w17420, "tour.js:167 line"},
{(const void*)w17504, "pad.js:45 function"},
{(const void*)w17529, "rumble.js:41 function"},
{(const void*)w17619, "story.js:169 lines"},
{(const void*)w17684, "story.js:281 none"},
{(const void*)w17746, "story.js:385 act"},
{(const void*)w17750, "story.js:391 tease"},
{(const void*)w17856, "career.js:113 grown2"},
{(const void*)w17872, "career.js:189 added"},
{(const void*)w17877, "career.js:190 function"},
{(const void*)w17905, "career.js:238 function"},
{(const void*)w17994, "career.js:460 win"},
{(const void*)w18068, "career.js:501 function"},
{(const void*)w18083, "career.js:531 jobShow"},
{(const void*)w18114, "career.js:561 finance"},
{(const void*)w18115, "career.js:561 function"},
{(const void*)w18118, "career.js:562 function"},
{(const void*)w18205, "career.js:666 skyText"},
{(const void*)w18284, "career.js:967 function"},
{(const void*)w18353, "career.js:1020 function"},
{(const void*)w18412, "career.js:1065 known"},
{(const void*)w18496, "shoprudy.js:61 function"},
{(const void*)w18577, "shopmarta.js:40 function"},
{(const void*)w18766, "shopollie.js:179 function"},
{(const void*)w18822, "shophome.js:1 fits"},
{(const void*)w18879, "shopdrive.js:65 function"},
{(const void*)w18881, "shopdrive.js:66 function"},
{(const void*)w18912, "shophome.js:30 function"},
{(const void*)w18917, "shophome.js:33 function"},
{(const void*)w19043, "shopshed.js:43 function"},
{(const void*)w19083, "shopshed.js:82 function"},
{(const void*)w19107, "shopshed.js:102 function"},
{(const void*)w19267, "shoplife.js:37 function"},
{(const void*)w19282, "shoplife.js:43 function"},
{(const void*)w19289, "shoplife.js:45 at"},
{(const void*)w19307, "shoplife.js:52 function"},
{(const void*)w19422, "shop.js:35 step"},
{(const void*)w19633, "shopbig.js:63 at13"},
{(const void*)w19661, "shopfilm.js:44 next"},
{(const void*)w19704, "firstplaces.js:62 base"},
{(const void*)w19731, "firstplaces.js:113 function"},
{(const void*)w19752, "firstplaces.js:142 box"},
{(const void*)w19768, "firstplaces.js:163 function"},
{(const void*)w19784, "firstevening.js:40 function"},
{(const void*)w19791, "firstevening.js:47 wake"},
{(const void*)w19836, "firstevening.js:147 calendar"},
{(const void*)w19984, "lastweek.js:77 burst"},
{(const void*)w20017, "weekcard.js:47 counter"},
{(const void*)w20034, "weekcard.js:68 function"},
{(const void*)w20038, "weekcard.js:78 live"},
{(const void*)w20066, "weekcard.js:102 live"},
{(const void*)w20099, "weekcard.js:124 phood"},
{(const void*)w20112, "weekcard.js:131 function"},
{(const void*)w20191, "weekcard.js:184 over"},
{(const void*)w20218, "weekcard.js:205 hold"},
{(const void*)w20284, "storyart.js:63 over"},
{(const void*)w20291, "storyart.js:69 over"},
{(const void*)w20292, "storyart.js:70 chalk"},
{(const void*)w20402, "storyart.js:131 function"},
{(const void*)w20416, "storyart.js:136 back"},
{(const void*)w20559, "storyart.js:204 function"},
{(const void*)w20615, "storyart.js:225 counter"},
{(const void*)w20637, "storyart.js:231 ricknear"},
{(const void*)w20690, "storyview.js:68 frame"},
{(const void*)w20721, "careerview.js:72 function"},
{(const void*)w20753, "careerview.js:124 done"},
{(const void*)w20763, "careerview.js:140 function"},
{(const void*)w20831, "careerview.js:203 function"},
{(const void*)w20855, "careerview.js:243 function"},
{(const void*)w20972, "main.js:202 helped"},
{(const void*)f20982, "main.js:222 by3"},
{(const void*)w20990, "main.js:231 function"},
{(const void*)w21005, "main.js:258 hand6"},
{(const void*)w21019, "main.js:268 function"},
{(const void*)w21027, "main.js:271 lampUp"},
{(const void*)w21182, "main.js:403 function"},
{(const void*)w21252, "main.js:473 paint"},
{(const void*)w21269, "main.js:478 covered"},
{(const void*)w21273, "main.js:478 runs"},
{(const void*)w21274, "main.js:478 alive"},
{(const void*)w21286, "main.js:490 room7"},
{(const void*)w21298, "main.js:498 on"},
{(const void*)w21326, "main.js:500 function"},
{(const void*)w21345, "main.js:509 hint2"},
{(const void*)w21352, "main.js:543 stuckIn"},
{(const void*)endOf28, nullptr}};
extern const size_t PLACED28 = sizeof PLACES28 / sizeof(Place);
