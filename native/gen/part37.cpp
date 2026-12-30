#include "game.hpp"
// function 9512
Value w62(const Call& c) { Globals& G = *now_; (void)c;   const double seed2_7420 = num(c.fn->held_()[0]); Box* j_7422 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double k_7425 = num(c.fn->held_()[2]);  Value e_7426 = c[0]; 
return ({ const Value t564[] = {add(Value(seed2_7420), e_7426), j_7422->v, Value(k_7425)}; call(G.hash_224, undefined, t564, uint32_t(3)); });
}
// beginPath 10268
Value w108(const Call& c) { (void)c; Value self = c.self;  Box* subs_7790 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* cur_7791 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* told5_7792 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value own8_7788 = c.fn->held_()[3];   
(void)(subs_7790->v = Value(array()));
(void)(cur_7791->v = null);
(void)(told5_7792->v = Value(false));
(void)({ const Value t1074 = get(own8_7788, NM(159), SITE(725)); ({ const Value t1075[] = {self}; invoke(t1074, NM(226), SITE(726), t1075, uint32_t(1)); }); });
return undefined;
}
// lamp 10544
Value w149(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_7918 = c.fn->held_()[0]; const Value css12_7916 = c.fn->held_()[1]; const Value c2_7915 = c.fn->held_()[2]; const Value X_7926 = c.fn->held_()[3]; const Value Y_7927 = c.fn->held_()[4]; const Value x_7922 = c.fn->held_()[5]; Box* ox_7932 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double m3_7920 = num(c.fn->held_()[7]); const Value dir_7921 = c.fn->held_()[8]; const double y_7923 = num(c.fn->held_()[9]);  Value a2_8055 = c[0]; Value b_8056 = c[1]; Value t1365 = c[2]; if (t1365.undef()) t1365 = Value(1.5); Value r_8057 = t1365; Value t1366 = c[3]; if (t1366.undef()) t1366 = G.WARM4_392; Value q2_8058 = t1366; Value t1367 = c[4]; if (t1367.undef()) t1367 = Value(0.9); Value al_8059 = t1367; Value t1368 = c[5]; if (t1368.undef()) t1368 = Value(0.4); Value p_8060 = t1368; 
double v_8061 = (num(({ const Value t1369 = L3_7918; ({ const Value t1370[] = {p_8060, Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t1369, NM(101), SITE(886), t1370, uint32_t(4)); }); })) * num(al_8059));
if ((v_8061 < 0.02)) {
return undefined;
}
(void)({ const Value t1372 = ({ const Value t1371[] = {q2_8058, Value(v_8061)}; call(css12_7916, undefined, t1371, uint32_t(2)); }); set(c2_7915, NM(25), t1372, SITE(887)); t1372; });
(void)({ const Value t1373 = c2_7915; ({ const Value t1374[] = {Value(({ Value t1375 = f127(a2_8055, x_7922, ox_7932, m3_7920, dir_7921); (num(t1375) - (num(r_8057) / 2.0)); })), Value(({ double t1376 = f128(b_8056, y_7923, m3_7920); (t1376 - (num(r_8057) / 2.0)); })), r_8057, r_8057}; invoke(t1373, NM(44), SITE(888), t1374, uint32_t(4)); }); });
return undefined;
}
// function 19318
Value w344(const Call& c) { (void)c;   const Value high4_9519 = c.fn->held_()[0]; const Value e_9728 = c.fn->held_()[1]; const Value humps_9517 = c.fn->held_()[2]; const double m3_9508 = num(c.fn->held_()[3]); const Value X_9506 = c.fn->held_()[4]; const Value E2_9514 = c.fn->held_()[5]; const Value H6_9512 = c.fn->held_()[6]; const Value G16_9513 = c.fn->held_()[7];  Value u_9730 = c[0]; 
return Value(std::fabs(num(element(f318(add(e_9728, u_9730), humps_9517, m3_9508, X_9506, E2_9514, H6_9512, G16_9513), 1.0))));
}
// lights3 19401
Value f359(Value out10_9773, Value put6_9774, Box* seed2_9420) { Globals& G = *now_; 
Value L3_9775 = get(out10_9773, NM(171), SITE(3097)); Value gap3_9776 = get(get(out10_9773, NM(90), SITE(3098)), NM(72), SITE(3099));
{ Box* x_9777 = box(Value((500.0 + (num(gap3_9776) * (0.3 + (0.5 * num(({ const Value t4957[] = {seed2_9420->v, Value(981.0), get(out10_9773, NM(49), SITE(3100))}; call(G.hash_224, undefined, t4957, uint32_t(3)); })))))))); double k_9778 = 0.0;
for (bool t4956 = false;; t4956 = true) { if (t4956) { x_9777 = box(x_9777->v); (k_9778 = (k_9778 + 1.0));
 } if (!({ Value t4958 = x_9777->v; less(t4958, Value((num(L3_9775) - 500.0)), 0); })) break;
{
if (!truthy(({ const Value t4959 = get(out10_9773, NM(440), SITE(3101)); ({ const Value t4960[] = {Value(function(w360, "", 1, {Value(reinterpret_cast<uint64_t>(x_9777), 0)}, 2))}; invoke(t4959, NM(55), SITE(3102), t4960, uint32_t(1)); }); }))) {
{
double long5_9780 = (62.0 + (24.0 * num(({ const Value t4961[] = {seed2_9420->v, Value(982.0), get(out10_9773, NM(49), SITE(3103))}; call(G.hash_224, undefined, t4961, uint32_t(3)); })))); double v_9781 = (num(({ const Value t4962 = get(get(out10_9773, NM(90), SITE(3104)), NM(480), SITE(3105)); truthy(t4962) ? t4962 : Value(13.0); })) * 0.95);
(void)({ const Value t4963[] = {TX(196), x_9777->v, made(SHAPE(62), {Value(k_9778), Value(long5_9780), Value((0.52 + (0.12 * num(({ const Value t4964[] = {seed2_9420->v, Value(983.0), get(out10_9773, NM(49), SITE(3106)), Value(k_9778)}; call(G.hash_224, undefined, t4964, uint32_t(4)); }))))), Value(({ double t4966 = (num(x_9777->v) / v_9781); (t4966 + (6.0 * (num(({ const Value t4965[] = {seed2_9420->v, Value(984.0), get(out10_9773, NM(49), SITE(3107)), Value(k_9778)}; call(G.hash_224, undefined, t4965, uint32_t(4)); })) - 0.5))); }))})}; call(put6_9774, undefined, t4963, uint32_t(3)); });
}
}
(void)(x_9777->v = ({ Value t4968 = x_9777->v; add(t4968, Value((num(gap3_9776) * (0.7 + (0.6 * num(({ const Value t4967[] = {seed2_9420->v, Value(985.0), get(out10_9773, NM(49), SITE(3108)), Value(k_9778)}; call(G.hash_224, undefined, t4967, uint32_t(4)); }))))))); }));
}
} }
return undefined;
}
// nameOf2 19042
Value f392(Value t_9876) { Globals& G = *now_; 
return ({ const Value t5114 = element(G.SAME_365, t_9876); truthy(t5114) ? t5114 : t_9876; });
}
// function 19054
Value w401(const Call& c) { (void)c;   const Value j_9892 = c.fn->held_()[0]; const Value key7_9893 = c.fn->held_()[1]; Box* seed2_9420 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* REG_9423 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* journeys9_9430 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* JOURNEYS_9424 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
return ({ const Value t5140 = ({ Value t5137; t5137 = ({ const Value t5139 = f397(j_9892, key7_9893, listed({f396(Value((num(j_9892) - 1.0)), key7_9893, seed2_9420, REG_9423, journeys9_9430, JOURNEYS_9424), ({ double t5138 = (num(j_9892) - 1.0); f397(Value(t5138), key7_9893, listed({f396(Value((num(j_9892) - 2.0)), key7_9893, seed2_9420, REG_9423, journeys9_9430, JOURNEYS_9424)}), seed2_9420, REG_9423, journeys9_9430, JOURNEYS_9424); })}), seed2_9420, REG_9423, journeys9_9430, JOURNEYS_9424); if (t5139.none()) goto L5136; get(t5139, NM(110), SITE(3246)); }); L5136: t5137; }); !t5140.none() ? t5140 : Value((-1.0)); });
}
// function 19528
Value w427(const Call& c) { (void)c;     Value R3_9993 = c[0]; 
return ({ const Value t5288 = get(R3_9993, NM(508), SITE(3384)); !t5288.none() ? t5288 : Value((truthy(get(R3_9993, NM(478), SITE(3385))) ? 9.0 : 0.0)); });
}
// function 20186
Value w475(const Call& c) { (void)c;   const Value o_10304 = c.fn->held_()[0];  Value e_10306 = c[0]; 
return add(element(e_10306, 0.0), o_10304);
}
// patch 24765
Value w521(const Call& c) { Globals& G = *now_; (void)c;     const Value t6996 = c[0]; needObject(t6996); Value Z6_10764 = get(t6996, NM(623), SITE(4751)); Value e_10765 = get(t6996, NM(216), SITE(4752)); Value f3_10766 = get(t6996, NM(181), SITE(4753)); Value dir_10767 = get(t6996, NM(114), SITE(4754)); Value hi_10768 = get(t6996, NM(624), SITE(4755)); Value reach7_10769 = get(t6996, NM(198), SITE(4756)); Value gap3_10770 = get(t6996, NM(303), SITE(4757)); Value edges2_10771 = get(t6996, NM(625), SITE(4758)); Value rough_10772 = get(t6996, NM(65), SITE(4759)); Value steps3_10773 = get(t6996, NM(626), SITE(4760)); Value warm15_10774 = get(t6996, NM(508), SITE(4761)); Value gain2_10775 = get(t6996, NM(627), SITE(4762)); 
double near13_10776 = Jmin(10.0, (num(Z6_10764) - 8.0)); Value key7_10777 = ({ const Value t6999 = ({ const Value t6997 = listed({Value((num(Z6_10764) * 2.0)), Value((num(e_10765) * 10.0)), Value((num(f3_10766) / 8.0)), dir_10767, Value((num(hi_10768) * 5.0)), reach7_10769, Value((num(gap3_10770) * 4.0)), Value((num(element(edges2_10771, 0.0)) * 2.0)), Value((num(element(edges2_10771, 1.0)) * 2.0)), Value((num(rough_10772) * 10.0)), steps3_10773, Value((num(warm15_10774) * 10.0)), Value((num(gain2_10775) * 5.0))}); ({ const Value t6998[] = {get(global(NM(14), SITE(4763)), NM(15), SITE(4764))}; invoke(t6997, NM(16), SITE(4765), t6998, uint32_t(1)); }); }); invoke(t6999, NM(17), SITE(4766), nullptr, uint32_t(0)); });
Value q2_10778 = ({ const Value t7000 = G.have_842; ({ const Value t7001[] = {key7_10777}; invoke(t7000, NM(176), SITE(4767), t7001, uint32_t(1)); }); });
if (truthy(q2_10778)) {
{
(void)({ const Value t7002 = G.have_842; ({ const Value t7003[] = {key7_10777}; invoke(t7002, NM(496), SITE(4768), t7003, uint32_t(1)); }); });
(void)({ const Value t7004 = G.have_842; ({ const Value t7005[] = {key7_10777, q2_10778}; invoke(t7004, NM(179), SITE(4769), t7005, uint32_t(2)); }); });
return q2_10778;
}
}
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
double y02_10780 = f522(G.FAR3_840, e_10765, f3_10766, Z6_10764); double y12_10781 = f522((-near13_10776), e_10765, f3_10766, Z6_10764); double x12_10782 = ({ double t7006 = (num(reach7_10769) * num(f3_10766)); (t7006 / (num(Z6_10764) - 3.0)); }); Value cv_10783 = ({ const Value t7007 = global(NM(5), SITE(4770)); ({ const Value t7008[] = {TX(18)}; invoke(t7007, NM(39), SITE(4771), t7008, uint32_t(1)); }); });
(void)({ const double t7009 = G.NX_838; set(cv_10783, NM(27), Value(t7009), SITE(4772)); t7009; });
(void)({ const double t7010 = G.NY_839; set(cv_10783, NM(40), Value(t7010), SITE(4773)); t7010; });
Value x_10784 = ({ const Value t7011 = cv_10783; ({ const Value t7012[] = {TX(19)}; invoke(t7011, NM(41), SITE(4774), t7012, uint32_t(1)); }); }); Value im_10785 = ({ Value t7014; t7014 = ({ const Value t7015 = x_10784; const Value t7016 = get(t7015, NM(628), SITE(4775)); if (t7016.none()) goto L7013; ({ const Value t7017[] = {Value(G.NX_838), Value(G.NY_839)}; call(t7016, t7015, t7017, uint32_t(2)); }); }); L7013: t7014; });
if (!truthy(({ Value t7019; t7019 = ({ const Value t7020 = im_10785; if (t7020.none()) goto L7018; get(t7020, NM(629), SITE(4776)); }); L7018: t7019; }))) {
return null;
}
Value D9_10786 = get(im_10785, NM(629), SITE(4777)); Value tint4_10787 = listed({Value(1.0), Value(0.82), Value(0.52)});
{ double j_10791 = 0.0;
for (; ({ double t7022 = j_10791; (t7022 < G.NY_839); }); (j_10791 = (j_10791 + 1.0))) {
{
double y_10792 = (y02_10780 + ({ double t7023 = ((y12_10781 - y02_10780) * j_10791); (t7023 / (G.NY_839 - 1.0)); })); double z_10793 = (1.0 / ({ double t7024 = (1.0 / num(Z6_10764)); (t7024 + (y_10792 / (num(e_10765) * num(f3_10766)))); })); double u_10794 = (z_10793 - num(Z6_10764)); double side7_10795 = ({ Value t7027 = ({ const Value t7025[] = {Value((G.FAR3_840 - u_10794)), Value(0.0), Value(6.0)}; call(G.ease_223, undefined, t7025, uint32_t(3)); }); (num(t7027) * num(({ const Value t7026[] = {Value((u_10794 + near13_10776)), Value(0.0), Value(2.5)}; call(G.ease_223, undefined, t7026, uint32_t(3)); }))); }); double off3_10796 = ({ double t7028 = (num(element(edges2_10771, 0.0)) - u_10794); Jmax(t7028, (u_10794 - num(element(edges2_10771, 1.0)))); }); double k_10797 = (side7_10795 * (1.0 - ({ double t7030 = (1.0 - num(rough_10772)); (t7030 * num(({ const Value t7029[] = {Value(off3_10796), Value((-0.3)), Value(0.8)}; call(G.ease_223, undefined, t7029, uint32_t(3)); }))); })));
{ double i_10798 = 0.0;
for (; ({ double t7032 = i_10798; (t7032 < G.NX_838); }); (i_10798 = (i_10798 + 1.0))) {
{
double s2_10799 = ({ double t7033 = i_10798; (t7033 / (G.NX_838 - 1.0)); }); double X_10800 = ((x12_10782 * s2_10799) * s2_10799); double a2_10801 = ((X_10800 * z_10793) / num(f3_10766)); double b_10802 = ((-u_10794) * num(dir_10767)); double E2_10803 = ({ double t7039 = ({ double t7035 = (num(gain2_10775) * k_10797); (t7035 * (1.0 - num(({ const Value t7034[] = {Value(s2_10799), Value(0.9), Value(1.0)}; call(G.ease_223, undefined, t7034, uint32_t(3)); })))); }); (t7039 * ({ double t7038 = ({ double t7036 = (1.0 - (0.3 * num(hi_10768))); (t7036 * f519(a2_10801, b_10802, (-0.66), gap3_10770)); }); (t7038 + ({ double t7037 = (0.8 * num(hi_10768)); (t7037 * f520(a2_10801, b_10802, (-0.66), gap3_10770)); })); })); }); double o_10804 = (({ double t7041 = ({ double t7040 = j_10791; (t7040 * G.NX_838); }); (t7041 + i_10798); }) * 4.0);
{ double n3_10805 = 0.0;
for (; (n3_10805 < 3.0); (n3_10805 = (n3_10805 + 1.0))) {
{
double G16_10806 = (1.0 + (E2_10803 * Jpow(num(element(tint4_10787, n3_10805)), ((E2_10803 > 1.0) ? 1.0 : E2_10803))));
(void)({ double t7044 = (o_10804 + n3_10805); ({ const double t7043 = (truthy(steps3_10773) ? (255.0 * (Jpow(G16_10806, (1.0 / num(steps3_10773))) - 1.0)) : (255.0 * (1.0 - (1.0 / G16_10806)))); put(D9_10786, Value(t7044), Value(t7043)); t7043; }); });
}
} }
(void)({ const double t7045 = 255.0; put(D9_10786, Value((o_10804 + 3.0)), Value(t7045)); t7045; });
}
} }
}
} }
(void)({ const Value t7046 = x_10784; ({ const Value t7047[] = {im_10785, Value(0.0), Value(0.0)}; invoke(t7046, NM(630), SITE(4778), t7047, uint32_t(3)); }); });
Value wide4_10788 = ({ const Value t7048 = global(NM(5), SITE(4779)); ({ const Value t7049[] = {TX(18)}; invoke(t7048, NM(39), SITE(4780), t7049, uint32_t(1)); }); });
(void)({ const double t7050 = 320.0; set(wide4_10788, NM(27), Value(t7050), SITE(4781)); t7050; });
(void)({ const double t7051 = G.NY_839; set(wide4_10788, NM(40), Value(t7051), SITE(4782)); t7051; });
Value w_10789 = ({ const Value t7052 = wide4_10788; ({ const Value t7053[] = {TX(19)}; invoke(t7052, NM(41), SITE(4783), t7053, uint32_t(1)); }); });
{ double i_10807 = 0.0;
for (; (i_10807 < 320.0); (i_10807 = (i_10807 + 1.0))) {
{
double s2_10808 = ({ double t7055 = std::sqrt(((i_10807 + 0.5) / 320.0)); (t7055 * (G.NX_838 - 1.0)); });
(void)({ const Value t7056 = w_10789; ({ const Value t7057[] = {cv_10783, ({ const Value t7058[] = {Value(s2_10808), Value(0.0), Value((G.NX_838 - 1.0))}; call(G.clamp4_220, undefined, t7058, uint32_t(3)); }), Value(0.0), Value(1.0), Value(G.NY_839), Value(i_10807), Value(0.0), Value(1.0), Value(G.NY_839)}; invoke(t7056, NM(46), SITE(4784), t7057, uint32_t(9)); }); });
}
} }
(void)(q2_10778 = made(SHAPE(84), {wide4_10788, Value(0.0), Value(x12_10782), Value(y02_10780), Value(y12_10781)}));
(void)({ const Value t7059 = G.have_842; ({ const Value t7060[] = {key7_10777, q2_10778}; invoke(t7059, NM(179), SITE(4785), t7060, uint32_t(2)); }); });
if (({ Value t7061 = get(G.have_842, NM(177), SITE(4786)); less(t7061, Value(G.KEEP_841), 1); })) {
(void)({ const Value t7062 = G.have_842; ({ const Value t7063[] = {get(({ const Value t7065 = ({ const Value t7064 = G.have_842; invoke(t7064, NM(442), SITE(4787), nullptr, uint32_t(0)); }); invoke(t7065, NM(494), SITE(4788), nullptr, uint32_t(0)); }), NM(495), SITE(4789))}; invoke(t7062, NM(496), SITE(4790), t7063, uint32_t(1)); }); });
}
return q2_10778;
}
// function 25562
Value w557(const Call& c) { (void)c;   const Value c2_10974 = c.fn->held_()[0];  Value q2_11001 = c[0]; Value i_11002 = c[1]; 
return ({ const Value t7735 = c2_10974; const Value t7736 = element(t7735, (truthy(i_11002) ? TX(102) : TX(103))); ({ const Value t7737[] = {element(q2_11001, 0.0), element(q2_11001, 1.0)}; call(t7736, t7735, t7737, uint32_t(2)); }); });
}
// gongs 25894
Value w637(const Call& c) { (void)c;   const Value tint4_10977 = c.fn->held_()[0]; const Value disc_10981 = c.fn->held_()[1]; const Value line8_10978 = c.fn->held_()[2]; const Value c2_10974 = c.fn->held_()[3]; const Value w_10975 = c.fn->held_()[4]; const Value area5_10980 = c.fn->held_()[5];   
(void)({ Value t8125 = listed({listed({Value(0.2), Value(0.02)}), listed({Value(0.2), Value(0.5)})}); f556(t8125, 0.03, ({ const Value t8124[] = {TX(424)}; call(tint4_10977, undefined, t8124, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
(void)({ Value t8127 = listed({listed({Value(0.66), Value(0.02)}), listed({Value(0.66), Value(0.5)})}); f556(t8127, 0.03, ({ const Value t8126[] = {TX(424)}; call(tint4_10977, undefined, t8126, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
(void)f555(Value(0.12), Value(0.46), 0.62, 0.1, ({ const Value t8128[] = {TX(425)}; call(tint4_10977, undefined, t8128, uint32_t(1)); }), undefined, area5_10980);
{ double i_11043 = 0.0;
for (; (i_11043 < 4.0); (i_11043 = (i_11043 + 1.0))) {
(void)({ const Value t8130[] = {Value((0.2 + (i_11043 * 0.15))), Value(0.6), Value(0.065), ({ const Value t8131[] = {TX(426)}; call(tint4_10977, undefined, t8131, uint32_t(1)); })}; call(disc_10981, undefined, t8130, uint32_t(4)); });
} }
return undefined;
}
// drum 25902
Value w640(const Call& c) { (void)c;   const Value area5_10980 = c.fn->held_()[0]; const Value tint4_10977 = c.fn->held_()[1];   
return ({ const Value t8137[] = {listed({listed({Value(0.16), Value(0.66)}), listed({Value(0.46), Value(0.66)}), listed({Value(0.37), Value(0.34)}), listed({Value(0.42), Value(0.02)}), listed({Value(0.2), Value(0.02)}), listed({Value(0.25), Value(0.34)})}), ({ const Value t8138[] = {TX(84)}; call(tint4_10977, undefined, t8138, uint32_t(1)); })}; call(area5_10980, undefined, t8137, uint32_t(2)); });
}
// hands2 28026
Value f716(double f3_11711, Box* c2_11636, Value paws_11664, Value K_11643, Value hand7_11655) { Globals& G = *now_; 
(void)({ const Value t10811 = c2_11636->v; invoke(t10811, NM(159), SITE(6936), nullptr, uint32_t(0)); });
(void)({ Value t10812 = c2_11636->v; Value t10813 = element(element(paws_11664, f3_11711), 0.0); f652(t10812, t10813, listed({Value(0.018), Value(0.019), Value(0.01)})); });
(void)({ Value t10814 = c2_11636->v; Value t10815 = element(element(paws_11664, f3_11711), 1.0); f652(t10814, t10815, listed({Value(0.016), Value(0.018), Value(0.009)})); });
(void)({ const Value t10816 = K_11643; ({ const Value t10817[] = {(truthy(f3_11711) ? ({ const Value t10818[] = {hand7_11655, TX(456), Value(0.34)}; call(G.blend3_880, undefined, t10818, uint32_t(3)); }) : hand7_11655)}; invoke(t10816, NM(161), SITE(6937), t10817, uint32_t(1)); }); });
return undefined;
}
// function 30135
Value w802(const Call& c) { (void)c;   const Value far7_12346 = c.fn->held_()[0]; const Value i_12329 = c.fn->held_()[1];  Value X_12367 = c[0]; 
return Value((num(f798(X_12367, i_12329)) - 0.2));
}
// glow 30264
Value w825(const Call& c) { (void)c;   const Value css12_12487 = c.fn->held_()[0]; const Value L3_12489 = c.fn->held_()[1];  Value t12937 = c[0]; if (t12937.undef()) t12937 = Value(1.0); Value al_12502 = t12937; 
return ({ const Value t12938[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.14 + (0.74 * num(get(L3_12489, NM(203), SITE(8298))))) * num(al_12502)))}; call(css12_12487, undefined, t12938, uint32_t(2)); });
}
// play 31462
Value f901(Value a2_12868, Value home2_12869, Value S37_12860) { 
return ({ const Value t14027 = Value(function(w902, "", 0, {S37_12860, a2_12868, home2_12869}, 0)); call(t14027, undefined, nullptr, uint32_t(0)); });
}
// function 31487
static Sleeper g905(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12860 = c.fn->held_()[0]; const Value i_12874 = c.fn->held_()[1]; const Value a2_12873 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t14070 = S37_12860; ({ const Value t14071[] = {Value((num(i_12874) * 0.3))}; invoke(t14070, NM(856), SITE(8930), t14071, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t14072 = a2_12873; ({ const Value t14073[] = {Value(1.0), made(SHAPE(181), {Value((1.0 - (0.05 * num(i_12874))))})}; invoke(t14072, NM(924), SITE(8931), t14073, uint32_t(2)); }); })});
co_return undefined;
}
Value w905(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g905(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31667
Value w942(const Call& c) { (void)c;     Value S37_12949 = c[0]; 
return ({ Obj* t14484 = object(3); copyInto(t14484, ({ const Value t14485 = S37_12949; ({ const Value t14486[] = {TX(672)}; invoke(t14485, NM(909), SITE(9202), t14486, uint32_t(1)); }); })); t14484->put(NM(667), Value(1.0)); t14484->put(NM(130), ({ const Value t14487 = S37_12949; ({ const Value t14488[] = {TX(962), TX(963)}; invoke(t14487, NM(919), SITE(9203), t14488, uint32_t(2)); }); })); Value{t14484}; });
}
// function 32014
static Sleeper g996(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13063 = c[0]; 
Value a2_13064 = ({ const Value t15200 = S37_13063; ({ const Value t15201[] = {({ Obj* t15202 = object(5); copyInto(t15202, ({ const Value t15203 = S37_13063; ({ const Value t15204[] = {TX(39)}; invoke(t15203, NM(909), SITE(9694), t15204, uint32_t(1)); }); })); t15202->put(NM(143), Value(2.0)); t15202->put(NM(144), TX(1017)); t15202->put(NM(139), Value(2.0)); t15202->put(NM(57), ({ 0.0; undefined; })); Value{t15202}; }), TX(12)}; invoke(t15200, NM(920), SITE(9695), t15201, uint32_t(2)); }); });
(void)({ const Value t15205 = listed({TX(1018), Value((-0.06)), Value(1.42), TX(829)}); set(a2_13064, NM(101), t15205, SITE(9696)); t15205; });
(void)(co_await Each{({ const Value t15206 = a2_13064; ({ const Value t15207[] = {get(S37_13063, NM(7), SITE(9697)), get(S37_13063, NM(108), SITE(9698))}; invoke(t15206, NM(918), SITE(9699), t15207, uint32_t(2)); }); })});
(void)({ const Value t15208 = S37_13063; ({ const Value t15209[] = {TX(1019), Value((-12.0)), a2_13064}; invoke(t15208, NM(902), SITE(9700), t15209, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15210 = a2_13064; ({ const Value t15211[] = {TX(731), Value(2.5)}; invoke(t15210, NM(922), SITE(9701), t15211, uint32_t(2)); }); })});
Value k_13065 = ({ const Value t15212 = S37_13063; ({ const Value t15213[] = {TX(944), TX(9)}; invoke(t15212, NM(920), SITE(9702), t15213, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15214 = k_13065; ({ const Value t15215[] = {add(get(S37_13063, NM(7), SITE(9703)), Value(1.0)), get(S37_13063, NM(108), SITE(9704))}; invoke(t15214, NM(918), SITE(9705), t15215, uint32_t(2)); }); })});
(void)({ const double t15216 = 1.0; set(a2_13064, NM(114), Value(t15216), SITE(9706)); t15216; });
(void)(co_await Each{({ const Value t15217 = k_13065; ({ const Value t15218[] = {TX(470), Value(2.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t15217, NM(922), SITE(9707), t15218, uint32_t(3)); }); })});
(void)({ const Value t15219 = S37_13063; ({ const Value t15220[] = {TX(1019), Value((-12.0)), a2_13064}; invoke(t15219, NM(902), SITE(9708), t15220, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15221 = S37_13063; ({ const Value t15222[] = {({ const Value t15223 = k_13065; ({ const Value t15224[] = {TX(950), Value(2.5)}; invoke(t15223, NM(922), SITE(9709), t15224, uint32_t(2)); }); }), ({ const Value t15225 = a2_13064; ({ const Value t15226[] = {TX(919), Value(2.5), made(SHAPE(104), {TX(676)})}; invoke(t15225, NM(922), SITE(9710), t15226, uint32_t(3)); }); })}; invoke(t15221, NM(270), SITE(9711), t15222, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15227 = S37_13063; ({ const Value t15228[] = {({ const Value t15229 = a2_13064; ({ const Value t15230[] = {Value((-1.0))}; invoke(t15229, NM(924), SITE(9712), t15230, uint32_t(1)); }); }), ({ const Value t15231 = k_13065; ({ const Value t15232[] = {Value(1.0)}; invoke(t15231, NM(924), SITE(9713), t15232, uint32_t(1)); }); })}; invoke(t15227, NM(270), SITE(9714), t15228, uint32_t(2)); }); })});
co_return undefined;
}
Value w996(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g996(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33522
Value w1199(const Call& c) { (void)c;   const Value S37_13508 = c.fn->held_()[0];  Value a2_13512 = c[0]; Value i_13513 = c[1]; 
return ({ const Value t18541 = Value(function(w1200, "", 0, {a2_13512, S37_13508, i_13513}, 0)); call(t18541, undefined, nullptr, uint32_t(0)); });
}
// function 34060
Value w1263(const Call& c) { (void)c;   const Value a2_13655 = c.fn->held_()[0];  Value q2_13659 = c[0]; 
return Value((({ Value t19526 = get(q2_13659, NM(7), SITE(12620)); less(t19526, get(a2_13655, NM(7), SITE(12621)), 1); }) && !truthy(get(q2_13659, NM(860), SITE(12622)))));
}
// function 34235
static Sleeper g1288(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_13724 = c.fn->held_()[0]; const Value p_13726 = c.fn->held_()[1];  
while (!truthy(get(a2_13724, NM(928), SITE(12888)))) {
{
(void)({ const Value t19960 = ({ Value t19959 = get(a2_13724, NM(7), SITE(12889)); add(t19959, Value((num(get(a2_13724, NM(114), SITE(12890))) * 0.8))); }); set(p_13726, NM(7), t19960, SITE(12891)); t19960; });
(void)({ const Value t19961 = get(a2_13724, NM(114), SITE(12892)); set(p_13726, NM(114), t19961, SITE(12893)); t19961; });
(void)({ const Value t19962 = get(a2_13724, NM(952), SITE(12894)); set(p_13726, NM(952), t19962, SITE(12895)); t19962; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t19963 = true; set(p_13726, NM(928), Value(t19963), SITE(12896)); t19963; });
co_return undefined;
}
Value w1288(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1288(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// leap 34570
static Sleeper g1324(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13831 = c[0]; Value a2_13832 = c[1]; Value x_13833 = c[2]; Value t20601 = c[3]; if (t20601.undef()) t20601 = Value(0.3); Value high4_13834 = t20601; 
double d_13835 = (less(x_13833, get(a2_13832, NM(7), SITE(13325)), 1) ? 1.0 : (-1.0));
(void)({ const double t20602 = d_13835; set(a2_13832, NM(114), Value(t20602), SITE(13326)); t20602; });
while ((((num(x_13833) - num(get(a2_13832, NM(7), SITE(13327)))) * d_13835) > 0.05)) {
{
{ double n3_13840 = 0.0;
for (; truthy(({ const bool t20607 = (n3_13840 < 600.0); !t20607 ? Value(t20607) : ({ const Value t20604 = get(S37_13831, NM(873), SITE(13328)); ({ const Value t20605[] = {({ Value t20606 = get(a2_13832, NM(7), SITE(13329)); add(t20606, Value((d_13835 * Jmin(1.8, (std::fabs((num(x_13833) - num(get(a2_13832, NM(7), SITE(13330))))) + 0.3))))); }), get(a2_13832, NM(108), SITE(13331)), get(a2_13832, NM(7), SITE(13332)), get(a2_13832, NM(108), SITE(13333))}; invoke(t20604, NM(941), SITE(13334), t20605, uint32_t(4)); }); }); })); (n3_13840 = (n3_13840 + 1.0))) {
(void)(co_await Rest{undefined});
} }
double t_13836 = 0.0;
Value x02_13837 = get(a2_13832, NM(7), SITE(13335)); double w_13838 = Jmin(1.5, std::fabs((num(x_13833) - num(x02_13837)))); double T4_13839 = (2.0 * std::sqrt(((2.0 * num(high4_13834)) / 1.62)));
(void)({ const Value t20608 = TX(950); set(a2_13832, NM(113), t20608, SITE(13336)); t20608; });
while ((t_13836 < 1.0)) {
{
(void)(t_13836 = Jmin(1.0, ({ double t20609 = t_13836; (t20609 + (num((co_await Rest{undefined})) / T4_13839)); })));
(void)({ const Value t20610 = add(x02_13837, Value(((d_13835 * w_13838) * t_13836))); set(a2_13832, NM(7), t20610, SITE(13337)); t20610; });
(void)({ const double t20613 = ({ double t20612 = ({ double t20611 = (4.0 * num(high4_13834)); (t20611 * t_13836); }); (t20612 * (1.0 - t_13836)); }); set(a2_13832, NM(635), Value(t20613), SITE(13338)); t20613; });
}
}
(void)({ const double t20614 = 0.0; set(a2_13832, NM(635), Value(t20614), SITE(13339)); t20614; });
(void)({ const Value t20615 = TX(61); set(a2_13832, NM(113), t20615, SITE(13340)); t20615; });
(void)(co_await Each{({ const Value t20616 = S37_13831; ({ const Value t20617[] = {Value(0.14)}; invoke(t20616, NM(856), SITE(13341), t20617, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1324(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1324(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36691
static Sleeper g1452(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_14234 = c[0]; 
Value a2_14235 = ({ const Value t23075 = S37_14234; ({ const Value t23076[] = {TX(944), TX(12)}; invoke(t23075, NM(920), SITE(14919), t23076, uint32_t(2)); }); }); Value b_14236 = ({ const Value t23077 = S37_14234; ({ const Value t23078[] = {TX(671), TX(12)}; invoke(t23077, NM(920), SITE(14920), t23078, uint32_t(2)); }); }); Value c2_14237 = ({ const Value t23079 = S37_14234; ({ const Value t23080[] = {TX(910), null, made(SHAPE(197), {add(element(get(S37_14234, NM(322), SITE(14921)), 1.0), Value(1.0)), get(S37_14234, NM(108), SITE(14922))})}; invoke(t23079, NM(921), SITE(14923), t23080, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23081 = S37_14234; ({ const Value t23082[] = {({ const Value t23083 = a2_14235; ({ const Value t23084[] = {Value((num(get(S37_14234, NM(7), SITE(14924))) - 0.8)), get(S37_14234, NM(108), SITE(14925))}; invoke(t23083, NM(918), SITE(14926), t23084, uint32_t(2)); }); }), ({ const Value t23085 = b_14236; ({ const Value t23086[] = {Value((num(get(S37_14234, NM(7), SITE(14927))) - 1.9)), get(S37_14234, NM(108), SITE(14928))}; invoke(t23085, NM(918), SITE(14929), t23086, uint32_t(2)); }); })}; invoke(t23081, NM(270), SITE(14930), t23082, uint32_t(2)); }); })});
(void)({ const double t23088 = ({ const double t23087 = 1.0; set(b_14236, NM(114), Value(t23087), SITE(14931)); t23087; }); set(a2_14235, NM(114), Value(t23088), SITE(14932)); t23088; });
(void)({ const double t23089 = (-1.0); set(c2_14237, NM(114), Value(t23089), SITE(14933)); t23089; });
(void)(co_await Each{({ const Value t23090 = c2_14237; ({ const Value t23091[] = {add(get(S37_14234, NM(7), SITE(14934)), Value(1.6)), get(S37_14234, NM(108), SITE(14935)), made(SHAPE(181), {Value(1.0)})}; invoke(t23090, NM(918), SITE(14936), t23091, uint32_t(3)); }); })});
double t_14238 = 0.0;
Value x02_14239 = get(c2_14237, NM(7), SITE(14937));
while ((t_14238 < 1.0)) {
{
(void)(t_14238 = Jmin(1.0, ({ double t23092 = t_14238; (t23092 + (num((co_await Rest{undefined})) / 2.6)); })));
(void)({ const double t23093 = (num(x02_14239) - (1.7 * t_14238)); set(c2_14237, NM(7), Value(t23093), SITE(14938)); t23093; });
(void)({ const double t23095 = ({ double t23094 = ((4.0 * 1.35) * t_14238); (t23094 * (1.0 - t_14238)); }); set(c2_14237, NM(635), Value(t23095), SITE(14939)); t23095; });
}
}
(void)({ const double t23096 = 0.0; set(c2_14237, NM(635), Value(t23096), SITE(14940)); t23096; });
(void)({ const Value t23097 = S37_14234; ({ const Value t23098[] = {TX(986), Value((-22.0)), b_14236}; invoke(t23097, NM(902), SITE(14941), t23098, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23099 = S37_14234; ({ const Value t23100[] = {({ const Value t23101 = a2_14235; ({ const Value t23102[] = {TX(974), Value(2.0)}; invoke(t23101, NM(922), SITE(14942), t23102, uint32_t(2)); }); }), ({ const Value t23103 = b_14236; ({ const Value t23104[] = {TX(926), Value(2.0)}; invoke(t23103, NM(922), SITE(14943), t23104, uint32_t(2)); }); })}; invoke(t23099, NM(270), SITE(14944), t23100, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23105 = a2_14235; ({ const Value t23106[] = {TX(789), Value(4.0)}; invoke(t23105, NM(922), SITE(14945), t23106, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23107 = S37_14234; ({ const Value t23108[] = {({ const Value t23109 = c2_14237; ({ const Value t23110[] = {Value((num(element(get(S37_14234, NM(322), SITE(14946)), 0.0)) - 2.0)), get(S37_14234, NM(108), SITE(14947)), made(SHAPE(181), {Value(2.0)})}; invoke(t23109, NM(918), SITE(14948), t23110, uint32_t(3)); }); }), ({ const Value t23111 = Value(function(w1453, "", 0, {S37_14234, a2_14235}, 0)); call(t23111, undefined, nullptr, uint32_t(0)); }), ({ const Value t23112 = Value(function(w1454, "", 0, {S37_14234, b_14236}, 0)); call(t23112, undefined, nullptr, uint32_t(0)); })}; invoke(t23107, NM(270), SITE(14949), t23108, uint32_t(3)); }); })});
(void)({ const bool t23113 = true; set(c2_14237, NM(928), Value(t23113), SITE(14950)); t23113; });
co_return undefined;
}
Value w1452(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1452(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 40093
Value w1524(const Call& c) { (void)c;   const Value x_14660 = c.fn->held_()[0];  Value p_14664 = c[0]; 
return Value(less(element(p_14664, 0.0), x_14660, 0));
}
// function 44676
Value w1631(const Call& c) { (void)c;     const Value t25882 = listOf(c[0]); Value n3_15547 = element(t25882, 0.0); Value s2_15548 = element(t25882, 1.0); 
return listed({n3_15547, f1608(s2_15548)});
}
// rimOf 45260
Value f1668(Value sp_15785, Value m3_15786, Value roll4_15584, Value dir_15566, Value base10_15585, Value ctx_15557, Value o_15562, Value tone3_15575, Value lv_15570, double fin2_15572, Value P14_15574) { Globals& G = *now_; 
double back5_15787 = (num(roll4_15584) * num(dir_15566));
(void)({ const Value t26738 = base10_15585; set(ctx_15557, NM(45), t26738, SITE(17711)); t26738; });
(void)({ const Value t26739 = ctx_15557; invoke(t26739, NM(159), SITE(17712), nullptr, uint32_t(0)); });
(void)({ const Value t26740 = ctx_15557; ({ const Value t26741[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU22_1284)}; invoke(t26740, NM(175), SITE(17713), t26741, uint32_t(5)); }); });
(void)({ const Value t26742 = G.VOID_1289; set(ctx_15557, NM(25), t26742, SITE(17714)); t26742; });
(void)({ const Value t26743 = ctx_15557; invoke(t26743, NM(161), SITE(17715), nullptr, uint32_t(0)); });
if (({ Value t26744 = get(o_15562, NM(295), SITE(17716)); !equal(t26744, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t26746 = ({ const Value t26745[] = {TX(1536)}; call(tone3_15575, undefined, t26745, uint32_t(1)); }); set(ctx_15557, NM(158), t26746, SITE(17717)); t26746; });
(void)({ const double t26747 = 0.12; set(ctx_15557, NM(162), Value(t26747), SITE(17718)); t26747; });
(void)({ const Value t26748 = ctx_15557; invoke(t26748, NM(159), SITE(17719), nullptr, uint32_t(0)); });
(void)({ const Value t26749 = ctx_15557; ({ const Value t26750[] = {Value(0.0), Value(0.0), Value(0.8), Value(0.0), Value(G.TAU22_1284)}; invoke(t26749, NM(175), SITE(17720), t26750, uint32_t(5)); }); });
(void)({ const Value t26751 = ctx_15557; invoke(t26751, NM(163), SITE(17721), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(sp_15785, NM(1068), SITE(17722)))) {
{
double C5_15789 = (({ Value t26752 = element(get(get(sp_15785, NM(1068), SITE(17723)), NM(1120), SITE(17724)), 0.0); (num(t26752) * G.TAU22_1284); }) / 360.0);
(void)({ const Value t26754 = ({ const Value t26753[] = {TX(1537)}; call(tone3_15575, undefined, t26753, uint32_t(1)); }); set(ctx_15557, NM(25), t26754, SITE(17725)); t26754; });
(void)({ const Value t26755 = ctx_15557; invoke(t26755, NM(159), SITE(17726), nullptr, uint32_t(0)); });
(void)({ const Value t26756 = ctx_15557; ({ const Value t26757[] = {Value(0.0), Value(0.0), Value(0.7), Value(0.0), Value(G.TAU22_1284)}; invoke(t26756, NM(175), SITE(17727), t26757, uint32_t(5)); }); });
(void)({ const Value t26758 = ctx_15557; invoke(t26758, NM(161), SITE(17728), nullptr, uint32_t(0)); });
if (truthy(({ const Value t26759 = get(o_15562, NM(1034), SITE(17729)); !truthy(t26759) ? t26759 : get(ctx_15557, NM(1119), SITE(17730)); }))) {
{
(void)({ const Value t26760 = f1664((back5_15787 + 0.7), 0.12, ctx_15557); set(ctx_15557, NM(25), t26760, SITE(17731)); t26760; });
(void)({ const Value t26761 = ctx_15557; invoke(t26761, NM(161), SITE(17732), nullptr, uint32_t(0)); });
}
}
if (equal(lv_15570, Value(2.0))) {
{
(void)({ const Value t26763 = ({ const Value t26762[] = {TX(1538)}; call(tone3_15575, undefined, t26762, uint32_t(1)); }); set(ctx_15557, NM(25), t26763, SITE(17733)); t26763; });
(void)({ const Value t26764 = ctx_15557; invoke(t26764, NM(159), SITE(17734), nullptr, uint32_t(0)); });
{ double k2_15791 = 0.0;
for (; (k2_15791 < 72.0); (k2_15791 = (k2_15791 + 1.0))) {
{
Value R3_15792 = ({ Value t26766 = listed({Value(0.44), Value(0.52), Value(0.6), Value(0.66)}); element(t26766, Jmod(k2_15791, 4.0)); }); double t_15793 = (({ double t26767 = k2_15791; (t26767 * G.TAU22_1284); }) / 72.0);
(void)({ const Value t26768 = ctx_15557; ({ const Value t26769[] = {Value(((num(R3_15792) * std::cos(t_15793)) + 0.009)), Value((num(R3_15792) * std::sin(t_15793)))}; invoke(t26768, NM(166), SITE(17735), t26769, uint32_t(2)); }); });
(void)({ const Value t26770 = ctx_15557; ({ const Value t26771[] = {Value((num(R3_15792) * std::cos(t_15793))), Value((num(R3_15792) * std::sin(t_15793))), Value(0.009), Value(0.0), Value(G.TAU22_1284)}; invoke(t26770, NM(175), SITE(17736), t26771, uint32_t(5)); }); });
}
} }
(void)({ const double t26772 = (num(base10_15585) * fin2_15572); set(ctx_15557, NM(45), Value(t26772), SITE(17737)); t26772; });
(void)({ const Value t26773 = ctx_15557; invoke(t26773, NM(161), SITE(17738), nullptr, uint32_t(0)); });
(void)({ const Value t26774 = base10_15585; set(ctx_15557, NM(45), t26774, SITE(17739)); t26774; });
}
}
(void)({ const Value t26776 = ({ const Value t26775[] = {TX(1539)}; call(tone3_15575, undefined, t26775, uint32_t(1)); }); set(ctx_15557, NM(25), t26776, SITE(17740)); t26776; });
(void)({ const Value t26777 = ctx_15557; invoke(t26777, NM(159), SITE(17741), nullptr, uint32_t(0)); });
(void)({ const Value t26778 = ctx_15557; ({ const Value t26779[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.0), Value(G.TAU22_1284)}; invoke(t26778, NM(175), SITE(17742), t26779, uint32_t(5)); }); });
(void)({ const Value t26780 = ctx_15557; invoke(t26780, NM(161), SITE(17743), nullptr, uint32_t(0)); });
(void)({ const Value t26781 = ctx_15557; invoke(t26781, NM(31), SITE(17744), nullptr, uint32_t(0)); });
(void)({ const Value t26782 = ctx_15557; ({ const Value t26783[] = {Value(((back5_15787 + (less(dir_15566, Value(0.0), 0) ? 0.0 : 0.0)) + C5_15789))}; invoke(t26782, NM(556), SITE(17745), t26783, uint32_t(1)); }); });
(void)({ const Value t26784 = TX(666); set(ctx_15557, NM(157), t26784, SITE(17746)); t26784; });

(void)({ const Value t26785 = TX(82); set(ctx_15557, NM(156), t26785, SITE(17747)); t26785; });
(void)f1669(0.5, 0.775, 0.74, TX(1447), MISSING, ctx_15557, tone3_15575, base10_15585);
(void)f1669(0.6, 0.755, 0.71, ({ const Value t26786[] = {get(P14_15574, NM(535), SITE(17748)), TX(1492), Value(0.3)}; call(G.mix5_1316, undefined, t26786, uint32_t(3)); }), MISSING, ctx_15557, tone3_15575, base10_15585);
(void)f1669(0.515, 0.755, 0.56, get(P14_15574, NM(535), SITE(17749)), MISSING, ctx_15557, tone3_15575, base10_15585);
(void)f1669(0.7, 0.755, 0.53, ({ const Value t26787[] = {get(P14_15574, NM(535), SITE(17750)), TX(265), Value(0.45)}; call(G.mix5_1316, undefined, t26787, uint32_t(3)); }), MISSING, ctx_15557, tone3_15575, base10_15585);
(void)f1669(0.515, 0.56, 0.53, ({ const Value t26788[] = {get(P14_15574, NM(535), SITE(17751)), TX(1492), Value(0.42)}; call(G.mix5_1316, undefined, t26788, uint32_t(3)); }), MISSING, ctx_15557, tone3_15575, base10_15585);
if (equal(lv_15570, Value(2.0))) {
{
for (Walk t26789(listed({Value((-0.4)), Value((-0.13)), Value(0.13), Value(0.4)})); t26789.next();) { Value e_15799 = t26789.now();
{
(void)({ const Value t26790 = ctx_15557; invoke(t26790, NM(159), SITE(17752), nullptr, uint32_t(0)); });
(void)({ const Value t26791 = ctx_15557; ({ const Value t26792[] = {Value((0.6 * std::cos(num(e_15799)))), Value((0.6 * std::sin(num(e_15799)))), Value(0.062), Value(0.0), Value(G.TAU22_1284)}; invoke(t26791, NM(175), SITE(17753), t26792, uint32_t(5)); }); });
(void)({ const Value t26795 = ({ const Value t26793[] = {({ const Value t26794[] = {get(P14_15574, NM(535), SITE(17754)), TX(1492), Value(0.2)}; call(G.mix5_1316, undefined, t26794, uint32_t(3)); })}; call(tone3_15575, undefined, t26793, uint32_t(1)); }); set(ctx_15557, NM(25), t26795, SITE(17755)); t26795; });
(void)({ const double t26796 = ((num(base10_15585) * fin2_15572) * 0.8); set(ctx_15557, NM(45), Value(t26796), SITE(17756)); t26796; });
(void)({ const Value t26797 = ctx_15557; invoke(t26797, NM(161), SITE(17757), nullptr, uint32_t(0)); });
(void)({ const Value t26798 = ctx_15557; invoke(t26798, NM(159), SITE(17758), nullptr, uint32_t(0)); });
(void)({ const Value t26799 = ctx_15557; ({ const Value t26800[] = {Value((0.608 * std::cos(num(e_15799)))), Value((0.608 * std::sin(num(e_15799)))), Value(0.046), Value(0.0), Value(G.TAU22_1284)}; invoke(t26799, NM(175), SITE(17759), t26800, uint32_t(5)); }); });
(void)({ const Value t26803 = ({ const Value t26801[] = {({ const Value t26802[] = {get(P14_15574, NM(535), SITE(17760)), TX(265), Value(0.18)}; call(G.mix5_1316, undefined, t26802, uint32_t(3)); })}; call(tone3_15575, undefined, t26801, uint32_t(1)); }); set(ctx_15557, NM(25), t26803, SITE(17761)); t26803; });
(void)({ const Value t26804 = ctx_15557; invoke(t26804, NM(161), SITE(17762), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t26806 = ({ const Value t26805[] = {TX(1447)}; call(tone3_15575, undefined, t26805, uint32_t(1)); }); set(ctx_15557, NM(25), t26806, SITE(17763)); t26806; });
for (Walk t26807(listed({Value((-0.63)), Value(0.63)})); t26807.next();) { Value e_15800 = t26807.now();
{
(void)({ const Value t26808 = ctx_15557; invoke(t26808, NM(159), SITE(17764), nullptr, uint32_t(0)); });
(void)({ const Value t26809 = ctx_15557; ({ const Value t26810[] = {Value((0.68 * std::cos(num(e_15800)))), Value((0.68 * std::sin(num(e_15800)))), Value(0.024), Value(0.0), Value(G.TAU22_1284)}; invoke(t26809, NM(175), SITE(17765), t26810, uint32_t(5)); }); });
(void)({ const Value t26811 = ctx_15557; invoke(t26811, NM(161), SITE(17766), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t26812 = base10_15585; set(ctx_15557, NM(45), t26812, SITE(17767)); t26812; });
(void)({ const Value t26813 = ctx_15557; invoke(t26813, NM(38), SITE(17768), nullptr, uint32_t(0)); });
(void)({ const Value t26814 = TX(82); set(ctx_15557, NM(157), t26814, SITE(17769)); t26814; });
}
} else {
if (truthy(({ const Value t26815 = element(sp_15785, 3.0); truthy(t26815) ? t26815 : element(sp_15785, 4.0); }))) {
{
(void)({ const Value t26817 = ({ const Value t26816[] = {TX(1540)}; call(tone3_15575, undefined, t26816, uint32_t(1)); }); set(ctx_15557, NM(25), t26817, SITE(17770)); t26817; });
(void)({ const Value t26818 = ctx_15557; invoke(t26818, NM(159), SITE(17771), nullptr, uint32_t(0)); });
(void)({ const Value t26819 = ctx_15557; ({ const Value t26820[] = {Value(0.0), Value(0.0), Value(0.7), Value(0.0), Value(G.TAU22_1284)}; invoke(t26819, NM(175), SITE(17772), t26820, uint32_t(5)); }); });
(void)({ const Value t26821 = ctx_15557; invoke(t26821, NM(161), SITE(17773), nullptr, uint32_t(0)); });
if (truthy(({ const Value t26822 = get(o_15562, NM(1034), SITE(17774)); !truthy(t26822) ? t26822 : get(ctx_15557, NM(1119), SITE(17775)); }))) {
{
(void)({ const Value t26823 = f1664((back5_15787 + 0.7), 0.8, ctx_15557); set(ctx_15557, NM(25), t26823, SITE(17776)); t26823; });
(void)({ const Value t26824 = ctx_15557; invoke(t26824, NM(161), SITE(17777), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t26826 = ({ const Value t26825[] = {TX(1541)}; call(tone3_15575, undefined, t26825, uint32_t(1)); }); set(ctx_15557, NM(25), t26826, SITE(17778)); t26826; });
(void)({ const Value t26827 = ctx_15557; invoke(t26827, NM(159), SITE(17779), nullptr, uint32_t(0)); });
(void)({ const Value t26828 = ctx_15557; ({ const Value t26829[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.0), Value(G.TAU22_1284)}; invoke(t26828, NM(175), SITE(17780), t26829, uint32_t(5)); }); });
(void)({ const Value t26830 = ctx_15557; invoke(t26830, NM(161), SITE(17781), nullptr, uint32_t(0)); });
(void)({ const Value t26831 = ctx_15557; invoke(t26831, NM(31), SITE(17782), nullptr, uint32_t(0)); });
(void)({ const Value t26832 = ctx_15557; ({ const Value t26833[] = {Value(back5_15787)}; invoke(t26832, NM(556), SITE(17783), t26833, uint32_t(1)); }); });
(void)({ const Value t26835 = ({ const Value t26834[] = {get(P14_15574, NM(535), SITE(17784))}; call(tone3_15575, undefined, t26834, uint32_t(1)); }); set(ctx_15557, NM(158), t26835, SITE(17785)); t26835; });
(void)({ const Value t26836 = TX(666); set(ctx_15557, NM(157), t26836, SITE(17786)); t26836; });
(void)({ const double t26837 = 0.24; set(ctx_15557, NM(162), Value(t26837), SITE(17787)); t26837; });
(void)({ const Value t26838 = ctx_15557; invoke(t26838, NM(159), SITE(17788), nullptr, uint32_t(0)); });
(void)({ const Value t26839 = ctx_15557; ({ const Value t26840[] = {Value(0.0), Value(0.0), Value(0.6), Value(2.55), Value(3.65)}; invoke(t26839, NM(175), SITE(17789), t26840, uint32_t(5)); }); });
(void)({ const Value t26841 = ctx_15557; invoke(t26841, NM(163), SITE(17790), nullptr, uint32_t(0)); });
(void)({ const Value t26842 = ctx_15557; invoke(t26842, NM(38), SITE(17791), nullptr, uint32_t(0)); });
(void)({ const Value t26843 = TX(82); set(ctx_15557, NM(157), t26843, SITE(17792)); t26843; });
}
}
}
}
Value g_15788 = ({ const Value t26844 = ctx_15557; ({ const Value t26845[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t26844, NM(42), SITE(17793), t26845, uint32_t(6)); }); });
(void)({ const Value t26846 = g_15788; ({ const Value t26847[] = {Value(0.0), ({ const Value t26848[] = {({ const Value t26849[] = {m3_15786, TX(1492), Value(0.3)}; call(G.mix5_1316, undefined, t26849, uint32_t(3)); })}; call(tone3_15575, undefined, t26848, uint32_t(1)); })}; invoke(t26846, NM(43), SITE(17794), t26847, uint32_t(2)); }); });
(void)({ const Value t26850 = g_15788; ({ const Value t26851[] = {Value(0.35), ({ const Value t26852[] = {m3_15786}; call(tone3_15575, undefined, t26852, uint32_t(1)); })}; invoke(t26850, NM(43), SITE(17795), t26851, uint32_t(2)); }); });
(void)({ const Value t26853 = g_15788; ({ const Value t26854[] = {Value(0.82), ({ const Value t26855[] = {({ const Value t26856[] = {m3_15786, TX(1492), Value(0.18)}; call(G.mix5_1316, undefined, t26856, uint32_t(3)); })}; call(tone3_15575, undefined, t26855, uint32_t(1)); })}; invoke(t26853, NM(43), SITE(17796), t26854, uint32_t(2)); }); });
(void)({ const Value t26857 = g_15788; ({ const Value t26858[] = {Value(0.93), ({ const Value t26859[] = {({ const Value t26860[] = {m3_15786, TX(265), Value(0.28)}; call(G.mix5_1316, undefined, t26860, uint32_t(3)); })}; call(tone3_15575, undefined, t26859, uint32_t(1)); })}; invoke(t26857, NM(43), SITE(17797), t26858, uint32_t(2)); }); });
(void)({ const Value t26861 = g_15788; ({ const Value t26862[] = {Value(1.0), ({ const Value t26863[] = {({ const Value t26864[] = {m3_15786, TX(1492), Value(0.4)}; call(G.mix5_1316, undefined, t26864, uint32_t(3)); })}; call(tone3_15575, undefined, t26863, uint32_t(1)); })}; invoke(t26861, NM(43), SITE(17798), t26862, uint32_t(2)); }); });
if (truthy(element(sp_15785, 4.0))) {
{
(void)({ const Value t26865 = g_15788; set(ctx_15557, NM(158), t26865, SITE(17799)); t26865; });
(void)({ const Value t26866 = TX(666); set(ctx_15557, NM(157), t26866, SITE(17800)); t26866; });
(void)({ const Value t26867 = element(sp_15785, 4.0); set(ctx_15557, NM(162), t26867, SITE(17801)); t26867; });
(void)({ const Value t26868 = ctx_15557; ({ const Value t26869[] = {element(sp_15785, 0.0)}; invoke(t26868, NM(163), SITE(17802), t26869, uint32_t(1)); }); });
(void)({ const double t26870 = 0.11; set(ctx_15557, NM(162), Value(t26870), SITE(17803)); t26870; });
(void)({ const Value t26871 = ctx_15557; invoke(t26871, NM(159), SITE(17804), nullptr, uint32_t(0)); });
(void)({ const Value t26872 = ctx_15557; ({ const Value t26873[] = {Value(0.0), Value(0.0), Value(0.945), Value(0.0), Value(G.TAU22_1284)}; invoke(t26872, NM(175), SITE(17805), t26873, uint32_t(5)); }); });
(void)({ const Value t26874 = ctx_15557; invoke(t26874, NM(163), SITE(17806), nullptr, uint32_t(0)); });
(void)({ const Value t26875 = TX(82); set(ctx_15557, NM(157), t26875, SITE(17807)); t26875; });
(void)({ const Value t26878 = ({ const Value t26876[] = {({ const Value t26877[] = {m3_15786, TX(1492), Value(0.25)}; call(G.mix5_1316, undefined, t26877, uint32_t(3)); })}; call(tone3_15575, undefined, t26876, uint32_t(1)); }); set(ctx_15557, NM(25), t26878, SITE(17808)); t26878; });
(void)({ const Value t26879 = ctx_15557; invoke(t26879, NM(159), SITE(17809), nullptr, uint32_t(0)); });
(void)({ const Value t26880 = ctx_15557; ({ const Value t26881[] = {Value(0.0), Value(0.0), Value(0.27), Value(0.0), Value(G.TAU22_1284)}; invoke(t26880, NM(175), SITE(17810), t26881, uint32_t(5)); }); });
(void)({ const Value t26882 = ctx_15557; invoke(t26882, NM(161), SITE(17811), nullptr, uint32_t(0)); });
(void)({ const Value t26885 = ({ const Value t26883[] = {({ const Value t26884[] = {m3_15786, TX(1492), Value(0.7)}; call(G.mix5_1316, undefined, t26884, uint32_t(3)); })}; call(tone3_15575, undefined, t26883, uint32_t(1)); }); set(ctx_15557, NM(25), t26885, SITE(17812)); t26885; });
(void)({ const Value t26886 = ctx_15557; invoke(t26886, NM(159), SITE(17813), nullptr, uint32_t(0)); });
(void)({ const Value t26887 = ctx_15557; ({ const Value t26888[] = {Value(0.0), Value(0.0), Value(0.13), Value(0.0), Value(G.TAU22_1284)}; invoke(t26887, NM(175), SITE(17814), t26888, uint32_t(5)); }); });
(void)({ const Value t26889 = ctx_15557; invoke(t26889, NM(161), SITE(17815), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t26890 = g_15788; set(ctx_15557, NM(25), t26890, SITE(17816)); t26890; });
if (truthy(element(sp_15785, 3.0))) {
{
(void)({ const Value t26891 = ctx_15557; ({ const Value t26892[] = {element(sp_15785, 3.0), TX(207)}; invoke(t26891, NM(161), SITE(17817), t26892, uint32_t(2)); }); });
if (truthy(({ const Value t26893 = get(o_15562, NM(1034), SITE(17818)); !truthy(t26893) ? t26893 : get(ctx_15557, NM(1119), SITE(17819)); }))) {
{
(void)({ const Value t26894 = ctx_15557; invoke(t26894, NM(31), SITE(17820), nullptr, uint32_t(0)); });
(void)({ const Value t26895 = ctx_15557; invoke(t26895, NM(159), SITE(17821), nullptr, uint32_t(0)); });
(void)({ const Value t26896 = ctx_15557; ({ const Value t26897[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU22_1284)}; invoke(t26896, NM(175), SITE(17822), t26897, uint32_t(5)); }); });
double hub2_15801 = (truthy(get(sp_15785, NM(1068), SITE(17823))) ? 0.1 : 0.3);
(void)({ const Value t26898 = ctx_15557; ({ const Value t26899[] = {Value(hub2_15801), Value(0.0)}; invoke(t26898, NM(166), SITE(17824), t26899, uint32_t(2)); }); });
(void)({ const Value t26900 = ctx_15557; ({ const Value t26901[] = {Value(0.0), Value(0.0), Value(hub2_15801), Value(0.0), Value(G.TAU22_1284)}; invoke(t26900, NM(175), SITE(17825), t26901, uint32_t(5)); }); });
(void)({ const Value t26902 = ctx_15557; ({ const Value t26903[] = {TX(207)}; invoke(t26902, NM(290), SITE(17826), t26903, uint32_t(1)); }); });
(void)({ const Value t26906 = f1664(back5_15787, ({ Value t26905 = ({ const Value t26904[] = {m3_15786}; call(G.lumOf_1328, undefined, t26904, uint32_t(1)); }); (num(t26905) * (truthy(get(sp_15785, NM(1068), SITE(17827))) ? 0.6 : 1.0)); }), ctx_15557); set(ctx_15557, NM(25), t26906, SITE(17828)); t26906; });
(void)({ const Value t26907 = ctx_15557; ({ const Value t26908[] = {element(sp_15785, 3.0), TX(207)}; invoke(t26907, NM(161), SITE(17829), t26908, uint32_t(2)); }); });
(void)({ const Value t26909 = ctx_15557; invoke(t26909, NM(38), SITE(17830), nullptr, uint32_t(0)); });
}
}
if (truthy(get(sp_15785, NM(1068), SITE(17831)))) {
{
Value S37_15802 = get(sp_15785, NM(1068), SITE(17832)); Value up6_15804 = listed({Value(std::sin(back5_15787)), Value(std::cos(back5_15787))});
if (equal(lv_15570, Value(2.0))) {
{
(void)({ const Value t26910 = ctx_15557; invoke(t26910, NM(31), SITE(17833), nullptr, uint32_t(0)); });
(void)({ const Value t26911 = ctx_15557; ({ const Value t26912[] = {element(sp_15785, 3.0), TX(207)}; invoke(t26911, NM(290), SITE(17834), t26912, uint32_t(2)); }); });
(void)({ const Value t26915 = ({ const Value t26913[] = {({ const Value t26914[] = {m3_15786, TX(1492), Value(0.62)}; call(G.mix5_1316, undefined, t26914, uint32_t(3)); })}; call(tone3_15575, undefined, t26913, uint32_t(1)); }); set(ctx_15557, NM(158), t26915, SITE(17835)); t26915; });
for (Walk t26916(listed({listed({Value(0.05), Value(0.16)}), listed({Value(0.028), Value(0.26)}), listed({Value(0.012), Value(0.5)})})); t26916.next();) { const Value t26917 = listOf(t26916.now()); Value w_15817 = element(t26917, 0.0); Value v_15818 = element(t26917, 1.0);
{
(void)({ const Value t26918 = w_15817; set(ctx_15557, NM(162), t26918, SITE(17836)); t26918; });
(void)({ const double t26919 = ((num(base10_15585) * fin2_15572) * num(v_15818)); set(ctx_15557, NM(45), Value(t26919), SITE(17837)); t26919; });
(void)({ const Value t26920 = ctx_15557; ({ const Value t26921[] = {element(sp_15785, 0.0)}; invoke(t26920, NM(163), SITE(17838), t26921, uint32_t(1)); }); });
}
}
(void)({ const double t26922 = (num(base10_15585) * fin2_15572); set(ctx_15557, NM(45), Value(t26922), SITE(17839)); t26922; });
for (Walk t26923(listed({listed({Value(0.91), Value(0.04), TX(1542), Value(0.62)}), listed({Value(0.932), Value(0.012), TX(211), Value(0.6)}), listed({Value(0.862), Value(0.044), TX(265), Value(0.26)}), listed({Value(0.828), Value(0.016), TX(211), Value(0.55)}), listed({Value(0.968), Value(0.045), TX(265), Value(0.45)}), listed({Value(0.994), Value(0.012), TX(1542), Value(0.6)})})); t26923.next();) { const Value t26924 = listOf(t26923.now()); Value R4_15819 = element(t26924, 0.0); Value w_15820 = element(t26924, 1.0); Value h4_15821 = element(t26924, 2.0); Value v_15822 = element(t26924, 3.0);
{
(void)({ const Value t26925 = ctx_15557; invoke(t26925, NM(159), SITE(17840), nullptr, uint32_t(0)); });
{ double k2_15823 = 0.0;
for (; (k2_15823 < 5.0); (k2_15823 = (k2_15823 + 1.0))) {
{
double t_15824 = ({ double t26928 = ((G.TAU22_1284 / 4.0) - (back5_15787 * 0.0)); (t26928 + (({ double t26927 = k2_15823; (t26927 * G.TAU22_1284); }) / 5.0)); }); double e_15825 = 0.0;
(void)({ const Value t26929 = ctx_15557; ({ const Value t26930[] = {Value((num(R4_15819) * std::cos((t_15824 + e_15825)))), Value((num(R4_15819) * std::sin((t_15824 + e_15825))))}; invoke(t26929, NM(166), SITE(17841), t26930, uint32_t(2)); }); });
(void)({ const Value t26931 = ctx_15557; ({ const Value t26932[] = {Value(0.0), Value(0.0), R4_15819, Value((t_15824 + e_15825)), Value(((t_15824 + (G.TAU22_1284 / 5.0)) - e_15825))}; invoke(t26931, NM(175), SITE(17842), t26932, uint32_t(5)); }); });
}
} }
(void)({ const Value t26934 = ({ const Value t26933[] = {h4_15821}; call(tone3_15575, undefined, t26933, uint32_t(1)); }); set(ctx_15557, NM(158), t26934, SITE(17843)); t26934; });
(void)({ const Value t26935 = w_15820; set(ctx_15557, NM(162), t26935, SITE(17844)); t26935; });
(void)({ const Value t26936 = TX(666); set(ctx_15557, NM(157), t26936, SITE(17845)); t26936; });
(void)({ const double t26937 = ((num(base10_15585) * fin2_15572) * num(v_15822)); set(ctx_15557, NM(45), Value(t26937), SITE(17846)); t26937; });
(void)({ const Value t26938 = ctx_15557; invoke(t26938, NM(163), SITE(17847), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t26939 = TX(82); set(ctx_15557, NM(157), t26939, SITE(17848)); t26939; });
(void)({ const Value t26940 = ctx_15557; invoke(t26940, NM(38), SITE(17849), nullptr, uint32_t(0)); });
(void)({ const double t26941 = (num(base10_15585) * fin2_15572); set(ctx_15557, NM(45), Value(t26941), SITE(17850)); t26941; });
(void)({ const Value t26942 = g_15788; set(ctx_15557, NM(25), t26942, SITE(17851)); t26942; });
(void)({ const Value t26943 = ctx_15557; ({ const Value t26944[] = {get(S37_15802, NM(560), SITE(17852))}; invoke(t26943, NM(161), SITE(17853), t26944, uint32_t(1)); }); });
if (truthy(get(ctx_15557, NM(1119), SITE(17854)))) {
{
(void)({ const Value t26946 = f1664(back5_15787, (num(({ const Value t26945[] = {m3_15786}; call(G.lumOf_1328, undefined, t26945, uint32_t(1)); })) * 0.6), ctx_15557); set(ctx_15557, NM(25), t26946, SITE(17855)); t26946; });
(void)({ const Value t26947 = ctx_15557; ({ const Value t26948[] = {get(S37_15802, NM(560), SITE(17856))}; invoke(t26947, NM(161), SITE(17857), t26948, uint32_t(1)); }); });
}
}
(void)({ const double t26949 = 0.012; set(ctx_15557, NM(162), Value(t26949), SITE(17858)); t26949; });
(void)({ const Value t26952 = ({ const Value t26950[] = {({ const Value t26951[] = {m3_15786, TX(1492), Value(0.6)}; call(G.mix5_1316, undefined, t26951, uint32_t(3)); })}; call(tone3_15575, undefined, t26950, uint32_t(1)); }); set(ctx_15557, NM(158), t26952, SITE(17859)); t26952; });
(void)({ const double t26953 = ((num(base10_15585) * fin2_15572) * 0.6); set(ctx_15557, NM(45), Value(t26953), SITE(17860)); t26953; });
(void)({ const Value t26954 = ctx_15557; ({ const Value t26955[] = {get(S37_15802, NM(1067), SITE(17861))}; invoke(t26954, NM(163), SITE(17862), t26955, uint32_t(1)); }); });
for (Walk t26956(listed({listed({Value(0.042), TX(265), Value(0.2)}), listed({Value(0.013), TX(265), Value(0.55)})})); t26956.next();) { const Value t26957 = listOf(t26956.now()); Value w_15826 = element(t26957, 0.0); Value h4_15827 = element(t26957, 1.0); Value v_15828 = element(t26957, 2.0);
{
(void)({ const Value t26958 = w_15826; set(ctx_15557, NM(162), t26958, SITE(17863)); t26958; });
(void)({ const Value t26960 = ({ const Value t26959[] = {h4_15827}; call(tone3_15575, undefined, t26959, uint32_t(1)); }); set(ctx_15557, NM(158), t26960, SITE(17864)); t26960; });
(void)({ const double t26961 = ((num(base10_15585) * fin2_15572) * num(v_15828)); set(ctx_15557, NM(45), Value(t26961), SITE(17865)); t26961; });
(void)({ const Value t26962 = ctx_15557; ({ const Value t26963[] = {get(S37_15802, NM(1066), SITE(17866))}; invoke(t26962, NM(163), SITE(17867), t26963, uint32_t(1)); }); });
}
}
(void)({ const Value t26965 = ({ const Value t26964[] = {TX(211)}; call(tone3_15575, undefined, t26964, uint32_t(1)); }); set(ctx_15557, NM(158), t26965, SITE(17868)); t26965; });
(void)({ const double t26966 = 0.036; set(ctx_15557, NM(162), Value(t26966), SITE(17869)); t26966; });
(void)({ const double t26967 = ((num(base10_15585) * fin2_15572) * 0.3); set(ctx_15557, NM(45), Value(t26967), SITE(17870)); t26967; });
(void)({ const Value t26968 = ctx_15557; invoke(t26968, NM(159), SITE(17871), nullptr, uint32_t(0)); });
{ double k2_15829 = 0.0;
for (; (k2_15829 < 5.0); (k2_15829 = (k2_15829 + 1.0))) {
{
double t_15830 = ({ double t26971 = (G.TAU22_1284 / 4.0); (t26971 + (({ double t26970 = k2_15829; (t26970 * G.TAU22_1284); }) / 5.0)); });
(void)({ const Value t26972 = ctx_15557; ({ const Value t26973[] = {Value((0.36 * std::cos(t_15830))), Value((0.36 * std::sin(t_15830)))}; invoke(t26972, NM(166), SITE(17872), t26973, uint32_t(2)); }); });
(void)({ const Value t26974 = ctx_15557; ({ const Value t26975[] = {Value((0.21 * std::cos(t_15830))), Value((0.21 * std::sin(t_15830)))}; invoke(t26974, NM(165), SITE(17873), t26975, uint32_t(2)); }); });
}
} }
(void)({ const Value t26976 = ctx_15557; invoke(t26976, NM(163), SITE(17874), nullptr, uint32_t(0)); });
}
}
const Value t26977 = listOf(get(S37_15802, NM(1121), SITE(17875))); Value N8_15805 = element(t26977, 0.0); Value R3_15806 = element(t26977, 1.0); Value size3_15807 = element(t26977, 2.0); Value from3_15808 = element(t26977, 3.0);
(void)({ const double t26978 = (num(base10_15585) * (equal(lv_15570, Value(2.0)) ? fin2_15572 : 0.6)); set(ctx_15557, NM(45), Value(t26978), SITE(17876)); t26978; });
{ double k2_15831 = 0.0;
for (; less(Value(k2_15831), N8_15805, 0); (k2_15831 = (k2_15831 + 1.0))) {
{
double t_15832 = (({ Value t26980 = add(from3_15808, Value(((k2_15831 * 360.0) / num(N8_15805)))); (num(t26980) * G.TAU22_1284); }) / 360.0); double x2_15833 = ((num(R3_15806) / 100.0) * std::cos(t_15832)); double y2_15834 = ((num(R3_15806) / 100.0) * std::sin(t_15832)); double z_15835 = (num(size3_15807) / 100.0);
(void)({ const Value t26981 = ctx_15557; invoke(t26981, NM(159), SITE(17877), nullptr, uint32_t(0)); });
(void)({ const Value t26982 = ctx_15557; ({ const Value t26983[] = {Value(x2_15833), Value(y2_15834), Value((z_15835 * 1.25)), Value(0.0), Value(G.TAU22_1284)}; invoke(t26982, NM(175), SITE(17878), t26983, uint32_t(5)); }); });
(void)({ const Value t26985 = ({ const Value t26984[] = {TX(1543)}; call(tone3_15575, undefined, t26984, uint32_t(1)); }); set(ctx_15557, NM(25), t26985, SITE(17879)); t26985; });
(void)({ const Value t26986 = ctx_15557; invoke(t26986, NM(161), SITE(17880), nullptr, uint32_t(0)); });
(void)({ const Value t26987 = ctx_15557; invoke(t26987, NM(159), SITE(17881), nullptr, uint32_t(0)); });
(void)({ const Value t26988 = ctx_15557; ({ const Value t26989[] = {Value(x2_15833), Value(y2_15834), Value((z_15835 * 0.86)), Value(0.0), Value(G.TAU22_1284)}; invoke(t26988, NM(175), SITE(17882), t26989, uint32_t(5)); }); });
(void)({ const Value t26992 = ({ double t26990 = (x2_15833 + ((num(element(up6_15804, 0.0)) * z_15835) * 0.3)); double t26991 = (y2_15834 + ((num(element(up6_15804, 1.0)) * z_15835) * 0.3)); f1670(t26990, t26991, z_15835, listed({listed({Value(0.0), TX(1544)}), listed({Value(0.55), TX(1545)}), listed({Value(1.0), TX(1546)})}), ctx_15557, tone3_15575); }); set(ctx_15557, NM(25), t26992, SITE(17883)); t26992; });
(void)({ const Value t26993 = ctx_15557; invoke(t26993, NM(161), SITE(17884), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t26994 = base10_15585; set(ctx_15557, NM(45), t26994, SITE(17885)); t26994; });
double c2_15809 = (num(element(get(S37_15802, NM(596), SITE(17886)), 0.0)) / 100.0);
(void)({ const Value t26995 = ctx_15557; invoke(t26995, NM(159), SITE(17887), nullptr, uint32_t(0)); });
(void)({ const Value t26996 = ctx_15557; ({ const Value t26997[] = {Value(0.0), Value(0.0), Value((c2_15809 * 1.12)), Value(0.0), Value(G.TAU22_1284)}; invoke(t26996, NM(175), SITE(17888), t26997, uint32_t(5)); }); });
(void)({ const Value t27000 = ({ const Value t26998[] = {({ const Value t26999[] = {m3_15786, TX(1492), Value(0.55)}; call(G.mix5_1316, undefined, t26999, uint32_t(3)); })}; call(tone3_15575, undefined, t26998, uint32_t(1)); }); set(ctx_15557, NM(25), t27000, SITE(17889)); t27000; });
(void)({ const Value t27001 = ctx_15557; invoke(t27001, NM(161), SITE(17890), nullptr, uint32_t(0)); });
(void)({ const Value t27002 = ctx_15557; invoke(t27002, NM(159), SITE(17891), nullptr, uint32_t(0)); });
(void)({ const Value t27003 = ctx_15557; ({ const Value t27004[] = {Value(0.0), Value(0.0), Value(c2_15809), Value(0.0), Value(G.TAU22_1284)}; invoke(t27003, NM(175), SITE(17892), t27004, uint32_t(5)); }); });
(void)({ const Value t27009 = ({ double t27007 = ((num(element(up6_15804, 0.0)) * c2_15809) * 0.4); double t27008 = ((num(element(up6_15804, 1.0)) * c2_15809) * 0.4); f1670(t27007, t27008, (c2_15809 * 1.5), listed({listed({Value(0.0), ({ const Value t27005[] = {element(get(S37_15802, NM(596), SITE(17893)), 1.0), TX(265), Value(0.25)}; call(G.mix5_1316, undefined, t27005, uint32_t(3)); })}), listed({Value(0.6), element(get(S37_15802, NM(596), SITE(17894)), 1.0)}), listed({Value(1.0), ({ const Value t27006[] = {element(get(S37_15802, NM(596), SITE(17895)), 1.0), TX(1492), Value(0.3)}; call(G.mix5_1316, undefined, t27006, uint32_t(3)); })})}), ctx_15557, tone3_15575); }); set(ctx_15557, NM(25), t27009, SITE(17896)); t27009; });
(void)({ const Value t27010 = ctx_15557; invoke(t27010, NM(161), SITE(17897), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const Value t27011 = ctx_15557; invoke(t27011, NM(159), SITE(17898), nullptr, uint32_t(0)); });
(void)({ const Value t27012 = ctx_15557; ({ const Value t27013[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU22_1284)}; invoke(t27012, NM(175), SITE(17899), t27013, uint32_t(5)); }); });
(void)({ const Value t27014 = ctx_15557; invoke(t27014, NM(161), SITE(17900), nullptr, uint32_t(0)); });
if (less(element(sp_15785, 2.0), Value(2.0), 0)) {
{
(void)({ const Value t27015 = G.VOID_1289; set(ctx_15557, NM(25), t27015, SITE(17901)); t27015; });
(void)({ const Value t27016 = ctx_15557; ({ const Value t27017[] = {element(sp_15785, 0.0)}; invoke(t27016, NM(161), SITE(17902), t27017, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 52338
Value w1795(const Call& c) { Globals& G = *now_; (void)c;   const double v_17172 = num(c.fn->held_()[0]); const Value sd_17147 = c.fn->held_()[1]; const Value m3_17137 = c.fn->held_()[2];  Value p_17175 = c[0]; 
return Value(({ Value t29919 = element(p_17175, 1.0); (num(t29919) - (((v_17172 + 1.7) + (0.5 * num(({ const Value t29918[] = {sd_17147, Value(1012.0), Value((num(element(p_17175, 3.0)) / 15.0))}; call(G.noise_225, undefined, t29918, uint32_t(3)); })))) * num(m3_17137))); }));
}
// function 53266
Value w1915(const Call& c) { (void)c;     Value q2_17881 = c[0]; 
return Value((f1904(q2_17881) + 0.6));
}
// arrows 53323
Value f1923(Value K_17907, Value R3_17908, Value col_17909, Value at14_17910) { Globals& G = *now_; 
const Value t30858 = K_17907; needObject(t30858); Value c2_17911 = get(t30858, NM(128), SITE(20076)); Value PX_17912 = get(t30858, NM(296), SITE(20077)); Value PY_17913 = get(t30858, NM(297), SITE(20078)); Value world_17914 = get(t30858, NM(119), SITE(20079)); Value css12_17915 = get(t30858, NM(233), SITE(20080)); Value smear_17916 = get(t30858, NM(370), SITE(20081)); Value H6_17917 = get(world_17914, NM(40), SITE(20082));
if (less(smear_17916, Value(6.0), 1)) {
return undefined;
}
for (Walk t30859(({ const Value t30860 = world_17914; ({ const Value t30861[] = {Value((num(get(R3_17908, NM(117), SITE(20083))) - 200.0)), add(get(R3_17908, NM(118), SITE(20084)), Value(60.0))}; invoke(t30860, NM(405), SITE(20085), t30861, uint32_t(2)); }); })); t30859.next();) { Value e_17918 = t30859.now();
{
if ((less(get(e_17918, NM(114), SITE(20086)), Value(0.0), 0) || !({ Value t30862 = get(e_17918, NM(504), SITE(20087)); less(t30862, get(e_17918, NM(100), SITE(20088)), 0); }))) {
continue;
}
for (Walk t30863(listed({Value(150.0), Value(100.0), Value(55.0)})); t30863.next();) { Value d_17919 = t30863.now();
{
double X_17920 = (num(get(e_17918, NM(77), SITE(20089))) - num(d_17919));
if (((X_17920 < (num(get(R3_17908, NM(117), SITE(20090))) - 8.0)) || less(Value(X_17920), add(get(R3_17908, NM(118), SITE(20091)), Value(2.0)), 1))) {
continue;
}
double z_17921 = ({ double t30865 = G.OURS_228; (t30865 + ({ double t30864 = G.LANE_227; (t30864 * (num(get(e_17918, NM(100), SITE(20092))) - 1.0)); })); }); Value p_17922 = listed({listed({Value(0.0), Value(0.05)}), listed({Value(4.2), Value(0.05)}), listed({Value(4.2), Value((-0.55))}), listed({Value(7.0), Value((-0.9))}), listed({Value(4.4), Value((-1.1))}), listed({Value(4.4), Value((-0.2))}), listed({Value(0.0), Value((-0.2))})});
(void)({ at14_17910; undefined; });
(void)({ const Value t30866 = c2_17911; invoke(t30866, NM(159), SITE(20093), nullptr, uint32_t(0)); });
(void)({ const Value t30867 = p_17922; ({ const Value t30868[] = {Value(function(w1924, "", 2, {c2_17911, PX_17912, Value(X_17920), Value(z_17921), PY_17913, H6_17917}, 2))}; invoke(t30867, NM(21), SITE(20094), t30868, uint32_t(1)); }); });
(void)({ const Value t30869 = c2_17911; invoke(t30869, NM(164), SITE(20095), nullptr, uint32_t(0)); });
(void)({ const Value t30871 = ({ const Value t30870[] = {col_17909, Value((0.8 / (1.0 + (num(smear_17916) * 0.4))))}; call(css12_17915, undefined, t30870, uint32_t(2)); }); set(c2_17911, NM(25), t30871, SITE(20096)); t30871; });
(void)({ const Value t30872 = c2_17911; invoke(t30872, NM(161), SITE(20097), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// r 53681
Value f1937(double q3_18190, Value LT_18081, double j0_18183, double i0_18182, Value n3_18181) { Globals& G = *now_; 
return ({ const Value t31610[] = {element(LT_18081, (j0_18183 + q3_18190)), element(LT_18081, (i0_18182 + q3_18190)), n3_18181}; call(G.mix3_221, undefined, t31610, uint32_t(3)); });
}
// at14 57862
Value f2132(Value z_20071, double d_20072, double z0_20066, Value q2_20065, Value world_18569, Box* land_18585, Box* PX_18603, Box* PY_18604, Box* carX_18598, Box* s2_18590, Box* f3_18588, Box* dz_18580, Box* yh_18600, Box* H0_18597) { Globals& G = *now_; 
double wide4_20073 = (1.35 + (1.5 * (1.0 - num(({ const Value t36806[] = {z_20071, Value(z0_20066), Value((z0_20066 + 5.0))}; call(G.ease_223, undefined, t36806, uint32_t(3)); }))))); Value X_20074 = add(get(q2_20065, NM(77), SITE(23570)), Value((d_20072 * wide4_20073))); Value h5_20075 = (less(z_20071, Value(46.0), 0) ? ({ const Value t36807 = world_18569; ({ const Value t36808[] = {X_20074}; invoke(t36807, NM(40), SITE(23571), t36808, uint32_t(1)); }); }) : (less(z_20071, Value(53.0), 0) ? ({ const Value t36809[] = {({ const Value t36810 = world_18569; ({ const Value t36811[] = {X_20074}; invoke(t36810, NM(40), SITE(23572), t36811, uint32_t(1)); }); }), ({ const Value t36812 = land_18585->v; ({ const Value t36813[] = {X_20074, Value(53.0)}; invoke(t36812, NM(53), SITE(23573), t36813, uint32_t(2)); }); }), Value(((num(z_20071) - 46.0) / 7.0))}; call(G.mix3_221, undefined, t36809, uint32_t(3)); }) : ({ const Value t36814 = land_18585->v; ({ const Value t36815[] = {X_20074, z_20071}; invoke(t36814, NM(53), SITE(23574), t36815, uint32_t(2)); }); })));
return listed({f2216(X_20074, z_20071, carX_18598, s2_18590, f3_18588, dz_18580), Value(f2217(h5_20075, z_20071, yh_18600, H0_18597, f3_18588, dz_18580))});
}
// outdoors 57933
Value f2141(Value f4_20115, Box* inTunnel_18683, Box* tunnels_18711, Box* c2_18567, Value box10_18568, Box* right_18602, Box* bot_18601, Box* X02_18701, Box* X12_18702, Box* PX_18603, Box* PY_18604, Value world_18569, Box* carX_18598, Box* s2_18590, Box* f3_18588, Box* dz_18580, Box* yh_18600, Box* H0_18597) { 
Value l_20116 = (truthy(inTunnel_18683->v) ? Value(array()) : ({ const Value t36930 = ({ const Value t36928 = ({ const Value t36926 = tunnels_18711->v; ({ const Value t36927[] = {Value(function(w2142, "", 1, {}, 2))}; invoke(t36926, NM(52), SITE(23625), t36927, uint32_t(1)); }); }); ({ const Value t36929[] = {Value(function(w2143, "", 1, {Value(reinterpret_cast<uint64_t>(X02_18701), 0), Value(reinterpret_cast<uint64_t>(X12_18702), 0), Value(reinterpret_cast<uint64_t>(PX_18603), 0), Value(reinterpret_cast<uint64_t>(PY_18604), 0), world_18569, Value(reinterpret_cast<uint64_t>(carX_18598), 0), Value(reinterpret_cast<uint64_t>(s2_18590), 0), Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0), Value(reinterpret_cast<uint64_t>(yh_18600), 0), Value(reinterpret_cast<uint64_t>(H0_18597), 0)}, 2))}; invoke(t36928, NM(16), SITE(23626), t36929, uint32_t(1)); }); }); ({ const Value t36931[] = {Value(function(w2144, "", 1, {}, 2))}; invoke(t36930, NM(52), SITE(23627), t36931, uint32_t(1)); }); }));
if (!truthy(lengthOf(l_20116, SITE(23628)))) {
return ({ call(f4_20115, undefined, nullptr, uint32_t(0)); undefined; });
}
(void)({ const Value t36932 = c2_18567->v; invoke(t36932, NM(31), SITE(23629), nullptr, uint32_t(0)); });
(void)({ const Value t36933 = c2_18567->v; invoke(t36933, NM(159), SITE(23630), nullptr, uint32_t(0)); });
(void)({ const Value t36934 = c2_18567->v; ({ const Value t36935[] = {get(box10_18568, NM(7), SITE(23631)), get(box10_18568, NM(8), SITE(23632))}; invoke(t36934, NM(166), SITE(23633), t36935, uint32_t(2)); }); });
(void)({ const Value t36936 = c2_18567->v; ({ const Value t36937[] = {right_18602->v, get(box10_18568, NM(8), SITE(23634))}; invoke(t36936, NM(165), SITE(23635), t36937, uint32_t(2)); }); });
(void)({ const Value t36938 = c2_18567->v; ({ const Value t36939[] = {right_18602->v, add(bot_18601->v, Value(2.0))}; invoke(t36938, NM(165), SITE(23636), t36939, uint32_t(2)); }); });
(void)({ const Value t36940 = c2_18567->v; ({ const Value t36941[] = {get(box10_18568, NM(7), SITE(23637)), add(bot_18601->v, Value(2.0))}; invoke(t36940, NM(165), SITE(23638), t36941, uint32_t(2)); }); });
(void)({ const Value t36942 = c2_18567->v; invoke(t36942, NM(164), SITE(23639), nullptr, uint32_t(0)); });
for (Walk t36943(l_20116); t36943.next();) { Value q2_20120 = t36943.now();
{
(void)({ const Value t36944 = c2_18567->v; ({ const Value t36945[] = {element(element(q2_20120, 0.0), 0.0), add(bot_18601->v, Value(2.0))}; invoke(t36944, NM(166), SITE(23640), t36945, uint32_t(2)); }); });
(void)({ const Value t36946 = c2_18567->v; ({ const Value t36947[] = {element(element(q2_20120, (num(lengthOf(q2_20120, SITE(23641))) - 1.0)), 0.0), add(bot_18601->v, Value(2.0))}; invoke(t36946, NM(165), SITE(23642), t36947, uint32_t(2)); }); });
{ double i_20121 = (num(lengthOf(q2_20120, SITE(23643))) - 1.0);
for (; (i_20121 >= 0.0); (i_20121 = (i_20121 - 1.0))) {
(void)({ const Value t36949 = c2_18567->v; ({ const Value t36950[] = {element(element(q2_20120, i_20121), 0.0), element(element(q2_20120, i_20121), 1.0)}; invoke(t36949, NM(165), SITE(23644), t36950, uint32_t(2)); }); });
} }
(void)({ const Value t36951 = c2_18567->v; invoke(t36951, NM(164), SITE(23645), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t36952 = c2_18567->v; invoke(t36952, NM(290), SITE(23646), nullptr, uint32_t(0)); });
(void)call(f4_20115, undefined, nullptr, uint32_t(0));
(void)({ const Value t36953 = c2_18567->v; invoke(t36953, NM(38), SITE(23647), nullptr, uint32_t(0)); });
return undefined;
}
// function 57979
Value w2150(const Call& c) { (void)c;   Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_20157 = c[0]; Value i_20158 = c[1]; 
return ({ const Value t37157 = c2_18567->v; const Value t37158 = element(t37157, (truthy(i_20158) ? TX(102) : TX(103))); ({ Arr* t37159 = array(1); spread(t37159, p_20157); const Value t37159r = call(t37158, t37157, t37159->a, uint32_t(t37159->n)); keep(t37159); t37159r; }); });
}
// function 55042
Value w2246(const Call& c) { (void)c;   const Value q2_20763 = c.fn->held_()[0]; const Value a2_20764 = c.fn->held_()[1];  Value K2_20765 = c[0]; 
return ({ const Value t38573 = K2_20765; const Value t38574 = element(t38573, q2_20763); ({ Arr* t38575 = array(1); spread(t38575, a2_20764); const Value t38575r = call(t38574, t38573, t38575->a, uint32_t(t38575->n)); keep(t38575); t38575r; }); });
}
// signAt 55490
Value f2261(Value X_20865, Value world_18569, Box* land_18585) { Globals& G = *now_; 
Value q2_20866 = ({ const Value t38764 = world_18569; ({ const Value t38765[] = {X_20865}; invoke(t38764, NM(116), SITE(24707), t38765, uint32_t(1)); }); });
return ({ Value t38770 = ({ const Value t38766[] = {q2_20866}; call(G.farOf_238, undefined, t38766, uint32_t(1)); }); add(t38770, ({ const Value t38767[] = {q2_20866, Value((-1.0)), ({ const Value t38768 = get(land_18585->v, NM(84), SITE(24708)); ({ const Value t38769[] = {X_20865, Value((-1.0))}; invoke(t38768, NM(505), SITE(24709), t38769, uint32_t(2)); }); })}; call(G.signOff_983, undefined, t38767, uint32_t(3)); })); });
}
// laneSign 55587
Value w2284(const Call& c) { (void)c;   Box* board9_18802 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value laneTxt_18803 = c.fn->held_()[1]; const Value st4_18570 = c.fn->held_()[2]; Box* keep4_18677 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* big3_18670 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* turn5_18584 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunX_18609 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* view10_18605 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* along3_18778 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* inTunnel_18683 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value box10_18568 = c.fn->held_()[11]; Box* right_18602 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value world_18569 = c.fn->held_()[13]; Box* land_18585 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* s2_18590 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* v_18577 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* vel_18576 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* k_18587 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* dz_18580 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PX_18603 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* PY_18604 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* H0_18597 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* yh_18600 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* bot_18601 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X02_18701 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* X12_18702 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* L3_18624 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* line8_18662 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* pale2_18661 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* white2_18618 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here3_18595 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* here__18622 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* time_18582 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* sky2_18606 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lamps3_18637 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* lampK_18634 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* glare_18641 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* thick_18643 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* win3_18646 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* hour_18642 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* dew_18669 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* doy_18613 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* sunEl_18607 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* bare6_18615 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* autumn2_18614 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* snow2_18616 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* ra_18619 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rb_18620 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* rt_18621 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* RG_18581 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* now4_18648 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* own8_18575 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* len2_18586 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* water5_18682 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* seaNow_18691 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* FARS2_18696 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* motor_18697 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* tone3_18666 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* across2_18737 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* airy2_18664 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* frost_18656 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* dry6_18657 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* ground5_18659 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* rock3_18660 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* smear_18667 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* ride5_18815 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* veh_18817 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* folk3_18771 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* lives_18767 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* herd_18775 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* animal_18773 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* stroll2_18772 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* looks_18770 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* dust2_18776 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* blinkOn_18777 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* headlamp_18819 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* near13_18709 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* clearOf_18716 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* kit__18673 = reinterpret_cast<Box*>(c.fn->held_()[80].b);  Value e_20927 = c[0]; 
return ({ Value t38843 = f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673); f1932(t38843, e_20927, board9_18802->v, laneTxt_18803, f2261(get(e_20927, NM(77), SITE(24771)), world_18569, land_18585)); });
}
// at14 59066
Value f2334(double i_21272, Value H6_21236, double i0_21233, double R3_21232) { 
return element(H6_21236, ((i_21272 - i0_21233) + R3_21232));
}
// joint2 62018
Value f2390(Value name_21520, Value front6_21521, Value tow_21522, Value can5_21523) { Globals& G = *now_; 
const Value t39777 = listOf(get(front6_21521, NM(436), SITE(25482))); Value x_21524 = element(t39777, 0.0); Value t_21525 = ({ Obj* t39778 = object(5); copyInto(t39778, tow_21522); t39778->put(NM(532), Value((num(get(tow_21522, NM(532), SITE(25483))) - num(x_21524)))); t39778->put(NM(533), Value((num(get(tow_21522, NM(533), SITE(25484))) - num(x_21524)))); t39778->put(NM(4), ({ const Value t39779 = get(tow_21522, NM(4), SITE(25485)); ({ const Value t39780[] = {Value(function(w2391, "", 1, {x_21524}, 2))}; invoke(t39779, NM(16), SITE(25486), t39780, uint32_t(1)); }); })); t39778->put(NM(534), listed({Value((num(element(get(tow_21522, NM(534), SITE(25487)), 0.0)) - num(x_21524))), element(get(tow_21522, NM(534), SITE(25488)), 1.0)})); Value{t39778}; });
for (Walk t39781(G.KEYS2_1878); t39781.next();) { Value k_21528 = t39781.now();
if (equal(Value(kindOf(element(t_21525, k_21528))), TX(100))) {
(void)({ const Value t39783 = ({ const Value t39782[] = {element(t_21525, k_21528), Value((-num(x_21524)))}; call(G.slide2_1877, undefined, t39782, uint32_t(2)); }); put(t_21525, k_21528, t39783); t39783; });
}
}
(void)({ const Value t39784[] = {front6_21521}; call(G.ready5_1879, undefined, t39784, uint32_t(1)); });
(void)({ const Value t39785[] = {t_21525}; call(G.ready5_1879, undefined, t39785, uint32_t(1)); });
(void)({ const Value t39787 = G.JOINT_726; const Value t39788 = name_21520; Value t39786 = element(t39787, t39788); if (!truthy(t39786)) { t39786 = Value(function(w2392, "", 0, {front6_21521, t_21525}, 2)); put(t39787, t39788, t39786); } t39786; });
if (truthy(can5_21523)) {
(void)({ const Value t39790 = G.CAN_755; const Value t39791 = name_21520; Value t39789 = element(t39790, t39791); if (!truthy(t39789)) { t39789 = can5_21523; put(t39790, t39791, t39789); } t39789; });
}
return undefined;
}
// footAt2 62419
Value f2410(Value i_21668, Value i0_21643, Value feet3_21659, Value Rw_21658, Value K_21640, Value n3_21641, Value z_21642) { Globals& G = *now_; 
double u_21669 = (num(add(i0_21643, i_21668)) / 32.0); double b_21670 = std::floor(u_21669);
return ({ const Value t40145[] = {f2409(b_21670, feet3_21659, Rw_21658, K_21640, n3_21641, z_21642), f2409((b_21670 + 1.0), feet3_21659, Rw_21658, K_21640, n3_21641, z_21642), Value((u_21669 - b_21670))}; call(G.mix3_221, undefined, t40145, uint32_t(3)); });
}
// function 62584
Value w2429(const Call& c) { Globals& G = *now_; (void)c;   const double X_21806 = num(c.fn->held_()[0]);  Value q2_21807 = c[0]; Value i_21808 = c[1]; 
return Value(Jmin(num(q2_21807), num(({ const Value t40307[] = {Value(({ double t40309 = (num(get(i_21808, NM(77), SITE(25836))) - X_21806); Jmax(t40309, (X_21806 - num(({ const Value t40308 = get(i_21808, NM(75), SITE(25837)); truthy(t40308) ? t40308 : get(i_21808, NM(77), SITE(25838)); })))); })), Value(55.0), Value(130.0)}; call(G.ease_223, undefined, t40307, uint32_t(3)); }))));
}
// stucco 64638
Value f2526(Value P14_22467, double w_22468, double s2_22469, bool big3_22470) { Globals& G = *now_; 
Value q2_22472 = ({ Value t41759 = G.STUCCO_1993; element(t41759, double(i32((num(f2527(1.0, s2_22469)) * 5.0)) | i32(0.0))); }); Value t_22473 = ({ Value t41760 = G.ROOFS3_1994; element(t41760, double(i32((num(f2527(2.0, s2_22469)) * 4.0)) | i32(0.0))); }); bool two7_22474 = (big3_22470 || less(f2527(3.0, s2_22469), Value(0.5), 0)); double H6_22475 = (two7_22474 ? 6.0 : 3.1); double g_22476 = 5.6;
(void)({ const Value t41761 = P14_22467; ({ const Value t41762[] = {Value(0.0), Value((-0.3)), Value((w_22468 - g_22476)), Value((H6_22475 + 0.3)), q2_22472}; invoke(t41761, NM(82), SITE(26666), t41762, uint32_t(5)); }); });
(void)f2528(0.0, H6_22475, (w_22468 - g_22476), 1.5, 2.0, P14_22467, t_22473);
(void)({ const Value t41763 = P14_22467; ({ const Value t41764[] = {Value((w_22468 - g_22476)), Value((-0.3)), Value(g_22476), Value(3.2), q2_22472}; invoke(t41763, NM(82), SITE(26667), t41764, uint32_t(5)); }); });
(void)f2528(((w_22468 - g_22476) - 0.2), 2.9, (g_22476 + 0.2), 1.2, 1.5, P14_22467, t_22473);
(void)({ const Value t41765 = P14_22467; ({ const Value t41766[] = {Value(((w_22468 - g_22476) + 0.7)), Value(0.0), Value(4.2), Value(2.2), listed({Value(232.0), Value(226.0), Value(214.0)})}; invoke(t41765, NM(82), SITE(26668), t41766, uint32_t(5)); }); });
(void)({ const Value t41767 = P14_22467; ({ const Value t41768[] = {({ const Value t41769 = listed({Value(0.55), Value(1.1), Value(1.65)}); ({ const Value t41770[] = {Value(function(w2531, "", 1, {Value(w_22468), Value(g_22476)}, 2))}; invoke(t41769, NM(16), SITE(26669), t41770, uint32_t(1)); }); }), listed({Value(196.0), Value(186.0), Value(170.0)}), Value(0.8)}; invoke(t41767, NM(246), SITE(26670), t41768, uint32_t(3)); }); });
(void)({ const Value t41771 = P14_22467; ({ const Value t41772[] = {Value((w_22468 - 0.4)), Value(2.4), Value(2.0)}; invoke(t41771, NM(257), SITE(26671), t41772, uint32_t(3)); }); });
double n3_22478 = Jmax(1.0, double(i32((((w_22468 - g_22476) - 2.4) / 3.0)) | i32(0.0)));
{ double f3_22489 = 0.0;
for (; (f3_22489 < (two7_22474 ? 2.0 : 1.0)); (f3_22489 = (f3_22489 + 1.0))) {
(void)({ const Value t41774 = P14_22467; ({ const Value t41775[] = {Value((0.9 + (truthy(f3_22489) ? 0.0 : 2.2))), Value((0.9 + (f3_22489 * 2.9))), Value((truthy(f3_22489) ? (n3_22478 + 1.0) : n3_22478)), Value(1.0), Value(2.8), Value(0.0), Value(1.5), Value(1.4), Value(((s2_22469 * 3.0) + f3_22489)), made(SHAPE(30), {listed({Value(240.0), Value(234.0), Value(222.0)})})}; invoke(t41774, NM(254), SITE(26672), t41775, uint32_t(10)); }); });
} }
(void)({ const Value t41776 = P14_22467; ({ const Value t41777[] = {listed({listed({Value(0.9), Value(0.0)}), listed({Value(0.9), Value(1.9)}), listed({Value(1.5), Value(2.3)}), listed({Value(2.1), Value(1.9)}), listed({Value(2.1), Value(0.0)})}), ({ Value t41778 = listed({listed({Value(110.0), Value(66.0), Value(50.0)}), listed({Value(62.0), Value(90.0), Value(92.0)})}); element(t41778, double(i32((num(f2527(5.0, s2_22469)) * 2.0)) | i32(0.0))); })}; invoke(t41776, NM(245), SITE(26673), t41777, uint32_t(2)); }); });
if (less(f2527(6.0, s2_22469), Value(0.4), 0)) {
(void)({ const Value t41779 = P14_22467; ({ const Value t41780[] = {listed({listed({listed({Value(((w_22468 - g_22476) - 1.2)), Value((H6_22475 + 1.4))}), listed({Value(((w_22468 - g_22476) - 1.2)), Value((H6_22475 + 2.0))})})}), get(P14_22467, NM(239), SITE(26674)), Value(1.0)}; invoke(t41779, NM(246), SITE(26675), t41780, uint32_t(3)); }); });
}
return undefined;
}
// hid 69283
Value f2583(Value X_22873, Value K_22852) { 
return ({ const Value t42691 = get(K_22852, NM(197), SITE(27268)); ({ const Value t42692[] = {Value(function(w2584, "", 1, {X_22873}, 2))}; invoke(t42691, NM(55), SITE(27269), t42692, uint32_t(1)); }); });
}
Value w2583(const Call& c) { (void)c; const Value K_22852 = c.fn->held_()[0]; return Value(f2583(c[0], K_22852)); }
// rider5 69937
Value f2591(Value P14_22892, double roll4_22893, Value o_22894, Value tint4_22895, Value load_22896) { 

(void)f2592(M_PI, ({ const Value t42702[] = {get(o_22894, NM(131), SITE(27282))}; call(tint4_22895, undefined, t42702, uint32_t(1)); }), roll4_22893, P14_22892, tint4_22895);
(void)({ Value t42704; t42704 = ({ const Value t42705 = load_22896; if (t42705.none()) goto L42703; ({ const Value t42706[] = {P14_22892}; call(t42705, undefined, t42706, uint32_t(1)); }); }); L42703: t42704; });
(void)({ const Value t42707 = P14_22892; ({ const Value t42708[] = {listed({listed({Value((-0.34)), Value(0.96)}), listed({Value((-0.2)), Value(1.42)}), listed({Value((-0.04)), Value(1.52)}), listed({Value(0.12), Value(1.46)}), listed({Value(0.1), Value(1.3)}), listed({Value((-0.04)), Value(0.98)})}), ({ const Value t42709[] = {get(o_22894, NM(130), SITE(27283))}; call(tint4_22895, undefined, t42709, uint32_t(1)); })}; invoke(t42707, NM(245), SITE(27284), t42708, uint32_t(2)); }); });
(void)f2592(0.0, ({ const Value t42710[] = {get(o_22894, NM(131), SITE(27285))}; call(tint4_22895, undefined, t42710, uint32_t(1)); }), roll4_22893, P14_22892, tint4_22895);
(void)({ const Value t42711 = P14_22892; ({ const Value t42712[] = {listed({listed({listed({Value(0.05), Value(1.4)}), listed({Value(0.2), Value(1.14)}), listed({Value(0.45), Value(1.08)})})}), ({ const Value t42713[] = {get(o_22894, NM(130), SITE(27286))}; call(tint4_22895, undefined, t42713, uint32_t(1)); }), Value((0.09 * num(get(P14_22892, NM(235), SITE(27287)))))}; invoke(t42711, NM(246), SITE(27288), t42712, uint32_t(3)); }); });
(void)({ const Value t42714 = P14_22892; ({ const Value t42715[] = {Value(0.13), Value(1.63), Value(0.115), ({ const Value t42716[] = {get(o_22894, NM(133), SITE(27289))}; call(tint4_22895, undefined, t42716, uint32_t(1)); })}; invoke(t42714, NM(231), SITE(27290), t42715, uint32_t(4)); }); });
(void)({ const Value t42717 = P14_22892; ({ const Value t42718[] = {listed({listed({Value(0.02), Value(1.62)}), listed({Value(0.03), Value(1.74)}), listed({Value(0.13), Value(1.77)}), listed({Value(0.23), Value(1.71)}), listed({Value(0.13), Value(1.68)})}), ({ const Value t42719[] = {({ const Value t42720 = get(o_22894, NM(132), SITE(27291)); truthy(t42720) ? t42720 : TX(1967); })}; call(tint4_22895, undefined, t42719, uint32_t(1)); }), Value(false)}; invoke(t42717, NM(245), SITE(27292), t42718, uint32_t(3)); }); });
return undefined;
}
// X 71648
Value w2631(const Call& c) { (void)c;   const Value P14_23125 = c.fn->held_()[0];  Value a2_23159 = c[0]; 
return ({ const Value t43339 = P14_23125; ({ const Value t43340[] = {a2_23159}; invoke(t43339, NM(83), SITE(27623), t43340, uint32_t(1)); }); });
}
// under12 75045
Value f2769(double w_24279, Value col_24280, double a2_24281, Value c2_24264, Value K_24257, double m3_24262) { Globals& G = *now_; 
(void)({ const Value t45682 = c2_24264; invoke(t45682, NM(31), SITE(29087), nullptr, uint32_t(0)); });
(void)({ const Value t45683 = c2_24264; ({ const Value t45684[] = {Value(1.0), Value(0.22)}; invoke(t45683, NM(155), SITE(29088), t45684, uint32_t(2)); }); });
(void)({ const Value t45685[] = {K_24257, Value(0.0), Value(0.0), Value((w_24279 * m3_24262)), col_24280, Value(a2_24281)}; call(G.glow2_2239, undefined, t45685, uint32_t(6)); });
(void)({ const Value t45686 = c2_24264; invoke(t45686, NM(38), SITE(29089), nullptr, uint32_t(0)); });
return undefined;
}
// mat5 75552
Value f2786(Value q2_24490, Value css12_24486, Value mixc16_24485, Value tone3_24484, Value z_24468, Value L3_24483) { 
return ({ const Value t46080[] = {({ const Value t46081[] = {({ const Value t46082[] = {z_24468, ({ const Value t46083 = L3_24483; ({ const Value t46084[] = {q2_24490}; invoke(t46083, NM(267), SITE(29309), t46084, uint32_t(1)); }); })}; call(tone3_24484, undefined, t46082, uint32_t(2)); }), get(L3_24483, NM(78), SITE(29310)), Value((0.14 + (0.3 * (1.0 - num(get(L3_24483, NM(263), SITE(29311)))))))}; call(mixc16_24485, undefined, t46081, uint32_t(3)); })}; call(css12_24486, undefined, t46080, uint32_t(1)); });
}
Value w2786(const Call& c) { (void)c; const Value css12_24486 = c.fn->held_()[0]; const Value mixc16_24485 = c.fn->held_()[1]; const Value tone3_24484 = c.fn->held_()[2]; const Value z_24468 = c.fn->held_()[3]; const Value L3_24483 = c.fn->held_()[4]; return Value(f2786(c[0], css12_24486, mixc16_24485, tone3_24484, z_24468, L3_24483)); }
// mat5 77467
Value f2855(Value q2_25134, Value K_25121, Value z_25129) { 
return ({ const Value t47383 = K_25121; ({ const Value t47384[] = {({ const Value t47385 = K_25121; ({ const Value t47386[] = {({ const Value t47387 = K_25121; ({ const Value t47388[] = {z_25129, ({ const Value t47389 = get(K_25121, NM(171), SITE(30012)); ({ const Value t47390[] = {q2_25134}; invoke(t47389, NM(267), SITE(30013), t47390, uint32_t(1)); }); })}; invoke(t47387, NM(284), SITE(30014), t47388, uint32_t(2)); }); }), get(get(K_25121, NM(171), SITE(30015)), NM(78), SITE(30016)), Value((0.15 + (0.4 * (1.0 - num(get(get(K_25121, NM(171), SITE(30017)), NM(263), SITE(30018)))))))}; invoke(t47385, NM(234), SITE(30019), t47386, uint32_t(3)); }); })}; invoke(t47383, NM(233), SITE(30020), t47384, uint32_t(1)); }); });
}
Value w2855(const Call& c) { (void)c; const Value K_25121 = c.fn->held_()[0]; const Value z_25129 = c.fn->held_()[1]; return Value(f2855(c[0], K_25121, z_25129)); }
// pools 81748
Value f2904(Value K_25588, Value n3_25589, Value z_25590, Value i0_25591, Value N8_25592, Value dx_25593) { Globals& G = *now_; 
const Value t48392 = K_25588; needObject(t48392); Value c2_25594 = get(t48392, NM(128), SITE(30573)); Value css12_25595 = get(t48392, NM(233), SITE(30574)); Value mixc16_25596 = get(t48392, NM(234), SITE(30575)); Value L3_25597 = get(t48392, NM(171), SITE(30576)); Value world_25598 = get(t48392, NM(119), SITE(30577)); Value PX_25599 = get(t48392, NM(296), SITE(30578)); Value PY_25600 = get(t48392, NM(297), SITE(30579)); Value land_25601 = get(t48392, NM(78), SITE(30580)); Value f3_25602 = get(t48392, NM(181), SITE(30581)); Value dz_25603 = get(t48392, NM(285), SITE(30582)); Value G16_25604 = element(G.POOLS_2505, z_25590); double m3_25605 = (num(f3_25602) / num(add(z_25590, dz_25603))); double a2_25606 = (std::floor(((num(i0_25591) * num(dx_25593)) / num(G16_25604))) - 1.0); double b_25607 = (std::ceil(((num(add(i0_25591, N8_25592)) * num(dx_25593)) / num(G16_25604))) + 1.0); Value water5_25608 = (truthy(get(L3_25597, NM(321), SITE(30586))) ? ({ const Value t48393[] = {get(L3_25597, NM(274), SITE(30583)), get(L3_25597, NM(13), SITE(30584)), Value(0.3)}; call(mixc16_25596, undefined, t48393, uint32_t(3)); }) : get(L3_25597, NM(274), SITE(30585)));
{ Box* i_25609 = box(Value(a2_25606));
for (bool t48394 = false;; t48394 = true) { if (t48394) { i_25609 = box(i_25609->v); (i_25609->v = Value((num(i_25609->v) + 1.0)));
 } if (!less(i_25609->v, Value(b_25607), 2)) break;
{

if (less(f2905(0.0, world_25598, n3_25589, i_25609), Value(0.5), 1)) {
continue;
}
double X_25611 = (num(({ Value t48395 = i_25609->v; add(t48395, f2905(1.0, world_25598, n3_25589, i_25609)); })) * num(G16_25604));
if ((less(({ const Value t48396[] = {K_25588, Value(X_25611), TX(2046)}; call(G.share3_2501, undefined, t48396, uint32_t(3)); }), Value(0.8), 0) || (({ Value t48401 = ({ const Value t48397 = land_25601; ({ const Value t48398[] = {Value(X_25611), z_25590}; invoke(t48397, NM(53), SITE(30587), t48398, uint32_t(2)); }); }); Jmin(num(t48401), num(({ const Value t48399 = land_25601; ({ const Value t48400[] = {Value(X_25611), Value((num(z_25590) * 0.8))}; invoke(t48399, NM(53), SITE(30588), t48400, uint32_t(2)); }); }))); }) < 1.5))) {
continue;
}
Value y_25612 = ({ const Value t48402[] = {({ Value t48405 = get(element(get(land_25601, NM(611), SITE(30589)), n3_25589), NM(182), SITE(30590)); element(t48405, ({ const Value t48403 = land_25601; ({ const Value t48404[] = {n3_25589, f3_25602, Value(Jround((X_25611 / num(dx_25593))))}; invoke(t48403, NM(1380), SITE(30591), t48404, uint32_t(3)); }); })); }), z_25590}; call(PY_25600, undefined, t48402, uint32_t(2)); }); double deep4_25613 = ({ Value t48408 = ({ const Value t48406[] = {Value(0.0), Value((num(z_25590) * 0.72))}; call(PY_25600, undefined, t48406, uint32_t(2)); }); (num(t48408) - num(({ const Value t48407[] = {Value(0.0), z_25590}; call(PY_25600, undefined, t48407, uint32_t(2)); }))); }); double w_25614 = ((num(G16_25604) * (0.22 + (0.3 * num(f2905(2.0, world_25598, n3_25589, i_25609))))) * m3_25605); double h4_25615 = Jmin((deep4_25613 * 0.34), (w_25614 * 0.12)); Value x_25616 = ({ const Value t48409[] = {Value(X_25611), z_25590}; call(PX_25599, undefined, t48409, uint32_t(2)); }); Value Y02_25617 = add(y_25612, Value((deep4_25613 * (0.3 + (0.35 * num(f2905(3.0, world_25598, n3_25589, i_25609)))))));
(void)({ const Value t48410 = c2_25594; invoke(t48410, NM(159), SITE(30592), nullptr, uint32_t(0)); });
(void)({ const Value t48411 = c2_25594; ({ const Value t48412[] = {x_25616, Y02_25617, Value(w_25614), Value(h4_25615), Value(0.0), Value(0.0), Value(G.TAU42_2464)}; invoke(t48411, NM(160), SITE(30593), t48412, uint32_t(7)); }); });
(void)({ const Value t48413 = c2_25594; ({ const Value t48414[] = {add(x_25616, Value((w_25614 * (0.5 - num(f2905(4.0, world_25598, n3_25589, i_25609)))))), add(Y02_25617, Value((h4_25615 * 0.5))), Value((w_25614 * 0.62)), Value((h4_25615 * 0.6)), Value(0.0), Value(0.0), Value(G.TAU42_2464)}; invoke(t48413, NM(160), SITE(30594), t48414, uint32_t(7)); }); });
(void)({ const Value t48421 = ({ const Value t48415[] = {({ const Value t48416[] = {({ const Value t48417 = K_25588; ({ const Value t48418[] = {z_25590, ({ const Value t48419 = L3_25597; ({ const Value t48420[] = {listed({Value(92.0), Value(94.0), Value(62.0)})}; invoke(t48419, NM(267), SITE(30595), t48420, uint32_t(1)); }); })}; invoke(t48417, NM(284), SITE(30596), t48418, uint32_t(2)); }); }), water5_25608, Value(0.35)}; call(mixc16_25596, undefined, t48416, uint32_t(3)); })}; call(css12_25595, undefined, t48415, uint32_t(1)); }); set(c2_25594, NM(25), t48421, SITE(30597)); t48421; });
(void)({ const Value t48422 = c2_25594; invoke(t48422, NM(161), SITE(30598), nullptr, uint32_t(0)); });
(void)({ const Value t48423 = c2_25594; invoke(t48423, NM(159), SITE(30599), nullptr, uint32_t(0)); });
(void)({ const Value t48424 = c2_25594; ({ const Value t48425[] = {x_25616, add(Y02_25617, Value((h4_25615 * 0.22))), Value((w_25614 * 0.95)), Value((h4_25615 * 0.7)), Value(0.0), Value(0.0), Value(G.TAU42_2464)}; invoke(t48424, NM(160), SITE(30600), t48425, uint32_t(7)); }); });
(void)({ const Value t48428 = ({ const Value t48426[] = {({ const Value t48427[] = {water5_25608, get(L3_25597, NM(78), SITE(30601)), Value(0.16)}; call(mixc16_25596, undefined, t48427, uint32_t(3)); })}; call(css12_25595, undefined, t48426, uint32_t(1)); }); set(c2_25594, NM(25), t48428, SITE(30602)); t48428; });
(void)({ const Value t48429 = c2_25594; invoke(t48429, NM(161), SITE(30603), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// r 86043
Value f2991(double n3_26429, Value K_26418, Value i_26419) { Globals& G = *now_; 
return ({ const Value t50348[] = {get(get(K_26418, NM(119), SITE(31572)), NM(106), SITE(31573)), Value((2760.0 + n3_26429)), i_26419}; call(G.hash_224, undefined, t50348, uint32_t(3)); });
}
// visit3 87227
Value f3004(Value s2_26532, Value v_26533, Value len2_26534, bool own8_26535, Value o_26536, Box* A3_26489, Value n3_26498, Value q2_26495, Box* S37_26496, Value held5_26501, Value eager_26499, Value mine5_26500, Value under12_26503, Value asks_26502) { Globals& G = *now_; 
double h4_26537 = (num(len2_26534) / 2.0); double u2_26538 = std::fabs(num(v_26533)); Value far7_26539 = (own8_26535 ? ({ const Value t50777[] = {Value(u2_26538), Value(({ Value t50779 = get(A3_26489->v, NM(95), SITE(31911)); (num(t50779) * Jsign(num(({ const Value t50778 = v_26533; truthy(t50778) ? t50778 : Value(1.0); })))); }))}; call(G.reach4_2654, undefined, t50777, uint32_t(2)); }) : Value((((u2_26538 * 2.3) + ((u2_26538 * u2_26538) / 16.0)) + 17.0)));
{ double k_26540 = 0.0;
for (; less(Value(k_26540), n3_26498, 0); (k_26540 = (k_26540 + 1.0))) {
{
double d_26541 = (num(({ Value t50781 = get(q2_26495, NM(1584), SITE(31912)); element(t50781, k_26540); })) - num(s2_26532)); bool slow5_26542 = (u2_26538 < 0.7); Value dirs_26543 = (own8_26535 ? (slow5_26542 ? listed({Value(1.0), Value((-1.0))}) : listed({Value(Jsign(num(v_26533)))})) : listed({get(o_26536, NM(114), SITE(31913))}));
if ((std::fabs(d_26541) < (h4_26537 + ((own8_26535 || (((d_26541 * num(get(o_26536, NM(114), SITE(31914)))) < 0.0) && less(({ Value t50782 = get(S37_26496->v, NM(112), SITE(31915)); element(t50782, k_26540); }), Value(0.0), 1))) ? 1.6 : 0.3)))) {
{
(void)({ const double t50783 = 1.0; put(held5_26501, Value(k_26540), Value(t50783)); t50783; });
(void)({ const double t50784 = 0.0; put(eager_26499, Value(k_26540), Value(t50784)); t50784; });
if (own8_26535) {
(void)({ const double t50785 = 1.0; put(mine5_26500, Value(k_26540), Value(t50785)); t50785; });
} else {
(void)({ const Value t50786 = element(under12_26503, k_26540); ({ const Value t50787[] = {o_26536}; invoke(t50786, NM(232), SITE(31916), t50787, uint32_t(1)); }); });
}
continue;
}
}
for (Walk t50788(dirs_26543); t50788.next();) { Value g_26545 = t50788.now();
{
double x_26546 = ((d_26541 * num(g_26545)) - h4_26537);
if (((x_26546 > 0.0) && less(Value(x_26546), (slow5_26542 ? Value((own8_26535 ? 9.0 : 22.0)) : far7_26539), 0))) {
{
double t_26547 = (own8_26535 ? (x_26546 / Jmax((u2_26538 + (Jmax(0.0, num(get(A3_26489->v, NM(95), SITE(31917)))) * 0.5)), 1.2)) : ((std::sqrt(((u2_26538 * u2_26538) + (5.0 * x_26546))) - u2_26538) / 2.5));
if (own8_26535) {
{
(void)({ const double t50789 = 1.0; put(mine5_26500, Value(k_26540), Value(t50789)); t50789; });
(void)({ double t50791 = k_26540; ({ const double t50790 = Jmin(num(element(eager_26499, k_26540)), t_26547); put(eager_26499, Value(t50791), Value(t50790)); t50790; }); });
}
} else {
(void)({ const Value t50792 = asks_26502; ({ const Value t50793[] = {listed({Value(t_26547), Value(k_26540), o_26536})}; invoke(t50792, NM(2), SITE(31918), t50793, uint32_t(1)); }); });
}
}
}
}
}
double past_26544 = (std::fabs(d_26541) - h4_26537);
if (((own8_26535 && less(({ Value t50794 = get(S37_26496->v, NM(112), SITE(31919)); element(t50794, k_26540); }), Value(0.5), 1)) && ((past_26544 < 2.6) || ((u2_26538 < 2.0) && (past_26544 < 5.0))))) {
{
(void)({ const double t50795 = 1.0; put(mine5_26500, Value(k_26540), Value(t50795)); t50795; });
(void)({ double t50797 = k_26540; ({ const double t50796 = Jmin(num(element(eager_26499, k_26540)), 2.0); put(eager_26499, Value(t50797), Value(t50796)); t50796; }); });
}
}
}
} }
return undefined;
}
// id 88765
double f3026(Value k_26695, Value Q2_26682, Value i_26688) { Globals& G = *now_; 
return std::floor((1000000.0 * num(({ const Value t50944[] = {get(Q2_26682, NM(106), SITE(32040)), add(Value(7950.0), k_26695), i_26688}; call(G.hash_224, undefined, t50944, uint32_t(3)); }))));
}
// flyers 88822
Value f3036(Value K_26744, Value Q2_26745, double z_26746) { Globals& G = *now_; 
const Value t51036 = K_26744; needObject(t51036); Value c2_26747 = get(t51036, NM(128), SITE(32103)); Value time_26748 = get(t51036, NM(123), SITE(32104)); double m3_26749 = ({ Value t51037 = get(K_26744, NM(181), SITE(32105)); (num(t51037) / num(add(Value(z_26746), get(K_26744, NM(285), SITE(32106))))); });
{ double k_26750 = 0.0;
for (; (k_26750 < 2.0); (k_26750 = (k_26750 + 1.0))) {
{
double v_26751 = ((truthy(k_26750) ? (-1.0) : 1.0) * 6.5); double G__26752 = 240.0; double x02_26753 = ({ Value t51042 = get(K_26744, NM(77), SITE(32107)); (num(t51042) - (({ Value t51041 = ({ const Value t51039 = K_26744; ({ const Value t51040[] = {get(K_26744, NM(77), SITE(32108)), Value(z_26746)}; invoke(t51039, NM(296), SITE(32109), t51040, uint32_t(2)); }); }); (num(t51041) - num(get(get(K_26744, NM(82), SITE(32110)), NM(7), SITE(32111)))); }) / m3_26749)); }); double off3_26754 = ({ double t51043 = (v_26751 * num(time_26748)); (t51043 + (140.0 * k_26750)); }); double i_26755 = std::floor(((x02_26753 - off3_26754) / G__26752)); double X_26756 = (((i_26755 + 1.0) * G__26752) + off3_26754);
if (((less(Value(X_26756), add(({ const Value t51044 = Q2_26745; ({ const Value t51045[] = {Value(z_26746)}; invoke(t51044, NM(95), SITE(32112), t51045, uint32_t(1)); }); }), Value(40.0)), 0) || (X_26756 > (num(({ const Value t51046 = Q2_26745; ({ const Value t51047[] = {Value(z_26746)}; invoke(t51046, NM(96), SITE(32113), t51047, uint32_t(1)); }); })) - 40.0))) || less(({ const Value t51048[] = {get(Q2_26745, NM(106), SITE(32114)), Value(7970.0), Value(i_26755), Value(k_26750)}; call(G.hash_224, undefined, t51048, uint32_t(4)); }), Value(0.75), 1))) {
continue;
}
Value x_26757 = ({ const Value t51049 = K_26744; ({ const Value t51050[] = {Value(X_26756), Value(z_26746)}; invoke(t51049, NM(296), SITE(32115), t51050, uint32_t(2)); }); }); double H6_26758 = ({ double t51053 = (21.0 + (9.0 * num(({ const Value t51051[] = {Value(i_26755), Value(k_26750)}; call(G.hash_224, undefined, t51051, uint32_t(2)); })))); (t51053 + (3.0 * std::sin(({ double t51052 = (num(time_26748) * 0.4); (t51052 + k_26750); })))); }); Value y_26759 = ({ const Value t51054 = K_26744; ({ const Value t51055[] = {add(({ const Value t51056 = Q2_26745; ({ const Value t51057[] = {Value(X_26756)}; invoke(t51056, NM(364), SITE(32116), t51057, uint32_t(1)); }); }), Value(H6_26758)), Value(z_26746)}; invoke(t51054, NM(297), SITE(32117), t51055, uint32_t(2)); }); }); double d_26760 = Jsign(v_26751); double f3_26761 = std::sin(({ double t51058 = (num(time_26748) * 3.1); (t51058 + k_26750); })); double glide_26762 = ((std::sin(({ double t51059 = (num(time_26748) * 0.5); (t51059 + (k_26750 * 2.0)); })) > 0.2) ? 0.18 : 1.0); double w_26763 = (3.1 * m3_26749); Value q2_26764 = ({ Value t51060 = listed({listed({Value(230.0), Value(96.0), Value(70.0)}), listed({Value(70.0), Value(160.0), Value(180.0)})}); element(t51060, k_26750); });
if (truthy(({ const Value t51063 = get(Q2_26745, NM(1597), SITE(32118)); !truthy(t51063) ? t51063 : Value(less(({ const Value t51061 = Q2_26745; ({ const Value t51062[] = {Value(X_26756), Value(z_26746)}; invoke(t51061, NM(1597), SITE(32119), t51062, uint32_t(2)); }); }), Value((H6_26758 + 8.0)), 0)); }))) {
continue;
}
Value day17_26765 = get(get(K_26744, NM(171), SITE(32120)), NM(203), SITE(32121));
for (Walk t51064(listed({Value((-1.0)), Value(1.0)})); t51064.next();) { Value s2_26766 = t51064.now();
{
double tip2_26767 = (((-(0.25 + ((0.8 * f3_26761) * glide_26762))) * w_26763) * 0.55);
(void)({ const Value t51065 = c2_26747; invoke(t51065, NM(159), SITE(32122), nullptr, uint32_t(0)); });
(void)({ const Value t51066 = c2_26747; ({ const Value t51067[] = {add(x_26757, Value(((0.5 * m3_26749) * d_26760))), y_26759}; invoke(t51066, NM(166), SITE(32123), t51067, uint32_t(2)); }); });
(void)({ const Value t51068 = c2_26747; ({ const Value t51069[] = {add(x_26757, Value(((0.2 * m3_26749) * d_26760))), Value((num(add(y_26759, Value((tip2_26767 * 0.6)))) - (0.3 * m3_26749))), Value((num(x_26757) - (((0.4 + (less(s2_26766, Value(0.0), 0) ? 0.5 : 0.0)) * m3_26749) * d_26760))), add(y_26759, Value((tip2_26767 * (less(s2_26766, Value(0.0), 0) ? 0.8 : 1.0))))}; invoke(t51068, NM(212), SITE(32124), t51069, uint32_t(4)); }); });
(void)({ const Value t51070 = c2_26747; ({ const Value t51071[] = {Value((num(x_26757) - ((1.0 * m3_26749) * d_26760))), add(y_26759, Value((tip2_26767 * 0.35))), Value((num(x_26757) - ((0.9 * m3_26749) * d_26760))), add(y_26759, Value((0.1 * m3_26749)))}; invoke(t51070, NM(212), SITE(32125), t51071, uint32_t(4)); }); });
(void)({ const Value t51072 = c2_26747; invoke(t51072, NM(164), SITE(32126), nullptr, uint32_t(0)); });
(void)({ const Value t51083 = ({ const Value t51073 = K_26744; ({ const Value t51074[] = {({ const Value t51075 = K_26744; ({ const Value t51076[] = {({ const Value t51077 = get(K_26744, NM(171), SITE(32127)); ({ const Value t51078[] = {(less(s2_26766, Value(0.0), 0) ? ({ const Value t51079 = q2_26764; ({ const Value t51080[] = {Value(function(w3037, "", 1, {}, 2))}; invoke(t51079, NM(16), SITE(32128), t51080, uint32_t(1)); }); }) : q2_26764)}; invoke(t51077, NM(267), SITE(32129), t51078, uint32_t(1)); }); }), ({ const Value t51081 = q2_26764; ({ const Value t51082[] = {Value(function(w3038, "", 1, {}, 2))}; invoke(t51081, NM(16), SITE(32130), t51082, uint32_t(1)); }); }), Value((0.5 * num(day17_26765)))}; invoke(t51075, NM(234), SITE(32131), t51076, uint32_t(3)); }); })}; invoke(t51073, NM(233), SITE(32132), t51074, uint32_t(1)); }); }); set(c2_26747, NM(25), t51083, SITE(32133)); t51083; });
(void)({ const Value t51084 = c2_26747; invoke(t51084, NM(161), SITE(32134), nullptr, uint32_t(0)); });
(void)({ const Value t51087 = ({ const Value t51085 = K_26744; ({ const Value t51086[] = {G.INK5_2701, Value(0.5)}; invoke(t51085, NM(233), SITE(32135), t51086, uint32_t(2)); }); }); set(c2_26747, NM(158), t51087, SITE(32136)); t51087; });
(void)({ const double t51088 = 0.8; set(c2_26747, NM(162), Value(t51088), SITE(32137)); t51088; });
(void)({ const Value t51089 = c2_26747; invoke(t51089, NM(163), SITE(32138), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t51096 = ({ const Value t51090 = K_26744; ({ const Value t51091[] = {({ const Value t51092 = K_26744; ({ const Value t51093[] = {({ const Value t51094 = get(K_26744, NM(171), SITE(32139)); ({ const Value t51095[] = {listed({Value(52.0), Value(60.0), Value(84.0)})}; invoke(t51094, NM(267), SITE(32140), t51095, uint32_t(1)); }); }), listed({Value(70.0), Value(74.0), Value(90.0)}), Value((0.5 * num(day17_26765)))}; invoke(t51092, NM(234), SITE(32141), t51093, uint32_t(3)); }); })}; invoke(t51090, NM(233), SITE(32142), t51091, uint32_t(1)); }); }); set(c2_26747, NM(158), t51096, SITE(32143)); t51096; });
(void)({ const double t51097 = Jmax(1.4, (0.3 * m3_26749)); set(c2_26747, NM(162), Value(t51097), SITE(32144)); t51097; });
(void)({ const Value t51098 = TX(82); set(c2_26747, NM(157), t51098, SITE(32145)); t51098; });
(void)({ const Value t51099 = c2_26747; invoke(t51099, NM(159), SITE(32146), nullptr, uint32_t(0)); });
(void)({ const Value t51100 = c2_26747; ({ const Value t51101[] = {add(x_26757, Value(((0.5 * m3_26749) * d_26760))), y_26759}; invoke(t51100, NM(166), SITE(32147), t51101, uint32_t(2)); }); });
(void)({ const Value t51102 = c2_26747; ({ const Value t51103[] = {Value((num(x_26757) - ((1.1 * m3_26749) * d_26760))), add(y_26759, Value((0.16 * m3_26749)))}; invoke(t51102, NM(165), SITE(32148), t51103, uint32_t(2)); }); });
(void)({ const Value t51104 = c2_26747; invoke(t51104, NM(163), SITE(32149), nullptr, uint32_t(0)); });
(void)({ const Value t51105 = TX(666); set(c2_26747, NM(157), t51105, SITE(32150)); t51105; });
(void)({ const Value t51110 = ({ const Value t51106 = K_26744; ({ const Value t51107[] = {({ const Value t51108 = get(K_26744, NM(171), SITE(32151)); ({ const Value t51109[] = {listed({Value(200.0), Value(160.0), Value(130.0)})}; invoke(t51108, NM(267), SITE(32152), t51109, uint32_t(1)); }); })}; invoke(t51106, NM(233), SITE(32153), t51107, uint32_t(1)); }); }); set(c2_26747, NM(25), t51110, SITE(32154)); t51110; });
(void)({ const Value t51111 = c2_26747; invoke(t51111, NM(159), SITE(32155), nullptr, uint32_t(0)); });
(void)({ const Value t51112 = c2_26747; ({ const Value t51113[] = {add(x_26757, Value(((0.72 * m3_26749) * d_26760))), Value((num(y_26759) - (0.04 * m3_26749))), Value(Jmax(1.0, (0.15 * m3_26749))), Value(0.0), Value(G.TAU46_2698)}; invoke(t51112, NM(175), SITE(32156), t51113, uint32_t(5)); }); });
(void)({ const Value t51114 = c2_26747; invoke(t51114, NM(161), SITE(32157), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// rails 89582
Value f3125(Value K_27271, Value Q2_27272, double z_27273, Value U2_27274) { 
if (truthy(get(K_27271, NM(1594), SITE(32874)))) {
{
(void)({ const Value t52231 = K_27271; ({ const Value t52232[] = {TX(1993), made(SHAPE(474), {Value(z_27273)})}; invoke(t52231, NM(1594), SITE(32875), t52232, uint32_t(2)); }); });
return Value(array());
}
}
return listed({listed({Value(z_27273), Value(function(w3126, "", 0, {K_27271, Value(z_27273), Q2_27272, U2_27274}, 2))})});
}
// night7 90652
Value w3247(const Call& c) { Globals& G = *now_; (void)c;     Value c2_28033 = c[0]; Value r_28034 = c[1]; const Value t54069 = listOf(c[2]); Value a2_28035 = element(t54069, 0.0); Value k_28036 = element(t54069, 1.0); Value t54070 = c[3]; if (t54070.undef()) t54070 = listed({Value(3.0), Value(4.0), Value(8.0)}); Value dark5_28037 = t54070; Value t54071 = c[4]; if (t54071.undef()) t54071 = Value(0.95); Value deep4_28038 = t54071; 
(void)({ const Value t54072 = c2_28033; invoke(t54072, NM(31), SITE(34021), nullptr, uint32_t(0)); });
(void)({ const Value t54073 = c2_28033; ({ const Value t54074[] = {a2_28035}; invoke(t54073, NM(556), SITE(34022), t54074, uint32_t(1)); }); });
{ double i_28039 = 0.0;
for (; (i_28039 < 6.0); (i_28039 = (i_28039 + 1.0))) {
{
Value e_28040 = ({ const Value t54076[] = {Value(({ double t54077 = (1.0 - (2.0 * num(k_28036))); (t54077 + ((i_28039 - 2.5) * 0.07)); })), Value((-1.0)), Value(1.0)}; call(G.clamp4_220, undefined, t54076, uint32_t(3)); });
(void)({ const Value t54078 = c2_28033; invoke(t54078, NM(159), SITE(34023), nullptr, uint32_t(0)); });
(void)({ const Value t54079 = c2_28033; ({ const Value t54080[] = {Value(0.0), Value(0.0), add(r_28034, Value(0.7)), Value((M_PI / 2.0)), Value((M_PI * 1.5))}; invoke(t54079, NM(175), SITE(34024), t54080, uint32_t(5)); }); });
(void)({ const Value t54081 = c2_28033; ({ const Value t54082[] = {Value(0.0), Value(0.0), Value((std::fabs(num(e_28040)) * num(add(r_28034, Value(0.7))))), add(r_28034, Value(0.7)), Value(0.0), Value(((-M_PI) / 2.0)), Value((M_PI / 2.0)), Value(less(e_28040, Value(0.0), 0))}; invoke(t54081, NM(160), SITE(34025), t54082, uint32_t(8)); }); });
(void)({ const Value t54084 = ({ const Value t54083[] = {dark5_28037, Value((1.0 - Jpow((1.0 - num(deep4_28038)), (1.0 / 5.0))))}; call(G.css2_1625, undefined, t54083, uint32_t(2)); }); set(c2_28033, NM(25), t54084, SITE(34026)); t54084; });
(void)({ const Value t54085 = c2_28033; invoke(t54085, NM(161), SITE(34027), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t54086 = c2_28033; invoke(t54086, NM(38), SITE(34028), nullptr, uint32_t(0)); });
return undefined;
}
// at14 90727
Value f3250(double y02_28078, double wide4_28079, double a3_28080, Value col_28081, double streak2_28082, double v_28069, double u_28068, Box* R3_28071, Box* G16_28072, Box* B12_28073) { Globals& G = *now_; 
double q2_28083 = ((v_28069 - y02_28078) / wide4_28079);
double k_28084 = ((a3_28080 * std::exp(((-q2_28083) * q2_28083))) * (1.0 + (streak2_28082 * num(({ const Value t54187[] = {Value(77.0), Value(3.0), Value((q2_28083 * 3.1)), Value((u_28068 * 1.3))}; call(G.noise_225, undefined, t54187, uint32_t(4)); })))));
(void)(R3_28071->v = ({ Value t54188 = R3_28071->v; add(t54188, Value((num(element(col_28081, 0.0)) * k_28084))); }));
(void)(G16_28072->v = ({ Value t54189 = G16_28072->v; add(t54189, Value((num(element(col_28081, 1.0)) * k_28084))); }));
(void)(B12_28073->v = ({ Value t54190 = B12_28073->v; add(t54190, Value((num(element(col_28081, 2.0)) * k_28084))); }));
return undefined;
}
// fb2 90773
double f3252(double k_28092, double x_28093, double y_28094, Value sd_28085) { Globals& G = *now_; 
double v_28095 = 0.0; double a2_28096 = 0.55;
{ double o_28097 = 0.0;
for (; (o_28097 < 4.0); (o_28097 = (o_28097 + 1.0))) {
{
double q3_28098 = Jpow(2.0, o_28097); double u_28099 = ((std::cos(x_28093) * 2.1) * q3_28098); double z_28100 = ((std::sin(x_28093) * 2.1) * q3_28098);
(void)(v_28095 = ({ double t54237 = v_28095; (t54237 + (({ double t54236 = a2_28096; (t54236 * num(({ Value t54235 = ({ const Value t54233[] = {sd_28085, Value((k_28092 + o_28097)), Value(((u_28099 * 1.7) + ((y_28094 * 2.3) * q3_28098)))}; call(G.noise_225, undefined, t54233, uint32_t(3)); }); add(t54235, ({ const Value t54234[] = {sd_28085, Value(((k_28092 + o_28097) + 9.0)), Value((((z_28100 * 1.9) - ((y_28094 * 1.7) * q3_28098)) + 40.0))}; call(G.noise_225, undefined, t54234, uint32_t(3)); })); }))); }) * 0.7)); }));
(void)(a2_28096 = (a2_28096 * 0.5));
}
} }
return v_28095;
}
// rockRoof 91392
Value f3272(Value K_28366, Value q2_28367, double a2_28368, double b_28369) { Globals& G = *now_; 
const Value t54726 = K_28366; needObject(t54726); Value c2_28370 = get(t54726, NM(128), SITE(34402)); Value f3_28371 = get(t54726, NM(181), SITE(34403)); Value dz_28372 = get(t54726, NM(285), SITE(34404)); Value PX_28373 = get(t54726, NM(296), SITE(34405)); Value PY_28374 = get(t54726, NM(297), SITE(34406)); double m3_28375 = (num(f3_28371) / num(add(G.Z0_2803, dz_28372)));
(void)({ const Value t54727 = c2_28370; invoke(t54727, NM(159), SITE(34407), nullptr, uint32_t(0)); });
(void)({ const Value t54728 = c2_28370; ({ const Value t54729[] = {({ const Value t54730[] = {Value(a2_28368), G.Z0_2803}; call(PX_28373, undefined, t54730, uint32_t(2)); }), ({ const Value t54731[] = {({ Value t54732 = f3273(a2_28368, K_28366); add(t54732, Value(G.H3_2805)); }), G.Z0_2803}; call(PY_28374, undefined, t54731, uint32_t(2)); })}; invoke(t54728, NM(166), SITE(34408), t54729, uint32_t(2)); }); });
(void)({ const Value t54733 = c2_28370; ({ const Value t54734[] = {({ const Value t54735[] = {Value(b_28369), G.Z0_2803}; call(PX_28373, undefined, t54735, uint32_t(2)); }), ({ const Value t54736[] = {({ Value t54737 = f3273(b_28369, K_28366); add(t54737, Value(G.H3_2805)); }), G.Z0_2803}; call(PY_28374, undefined, t54736, uint32_t(2)); })}; invoke(t54733, NM(165), SITE(34409), t54734, uint32_t(2)); }); });
(void)({ const Value t54738 = c2_28370; ({ const Value t54739[] = {({ const Value t54740[] = {Value(b_28369), G.Z0_2803}; call(PX_28373, undefined, t54740, uint32_t(2)); }), ({ const Value t54741[] = {add(({ Value t54742 = f3273(b_28369, K_28366); add(t54742, Value(G.H3_2805)); }), Value(1.0)), G.Z0_2803}; call(PY_28374, undefined, t54741, uint32_t(2)); })}; invoke(t54738, NM(165), SITE(34410), t54739, uint32_t(2)); }); });
(void)({ const Value t54743 = c2_28370; ({ const Value t54744[] = {({ const Value t54745[] = {Value(a2_28368), G.Z0_2803}; call(PX_28373, undefined, t54745, uint32_t(2)); }), ({ const Value t54746[] = {add(({ Value t54747 = f3273(a2_28368, K_28366); add(t54747, Value(G.H3_2805)); }), Value(1.0)), G.Z0_2803}; call(PY_28374, undefined, t54746, uint32_t(2)); })}; invoke(t54743, NM(165), SITE(34411), t54744, uint32_t(2)); }); });
(void)({ const Value t54748 = c2_28370; invoke(t54748, NM(164), SITE(34412), nullptr, uint32_t(0)); });
(void)({ const Value t54750 = ({ const Value t54749[] = {K_28366, listed({Value(150.0), Value(146.0), Value(138.0)}), Value(0.46)}; call(G.lit4_2813, undefined, t54749, uint32_t(3)); }); set(c2_28370, NM(25), t54750, SITE(34413)); t54750; });
(void)({ const Value t54751 = c2_28370; invoke(t54751, NM(161), SITE(34414), nullptr, uint32_t(0)); });
(void)({ const Value t54754 = ({ const Value t54752 = K_28366; ({ const Value t54753[] = {listed({Value(200.0), Value(198.0), Value(190.0)}), Value(0.3)}; invoke(t54752, NM(233), SITE(34415), t54753, uint32_t(2)); }); }); set(c2_28370, NM(158), t54754, SITE(34416)); t54754; });
(void)({ const double t54755 = 1.0; set(c2_28370, NM(162), Value(t54755), SITE(34417)); t54755; });
(void)({ const Value t54756 = c2_28370; invoke(t54756, NM(163), SITE(34418), nullptr, uint32_t(0)); });
(void)({ const Value t54757 = c2_28370; invoke(t54757, NM(159), SITE(34419), nullptr, uint32_t(0)); });
{ double X_28378 = (std::ceil((a2_28368 / 3.0)) * 3.0);
for (; (X_28378 < b_28369); (void)(X_28378 = (X_28378 + 3.0))) {
{
(void)({ const Value t54759 = c2_28370; ({ const Value t54760[] = {({ const Value t54761[] = {Value(X_28378), G.Z0_2803}; call(PX_28373, undefined, t54761, uint32_t(2)); }), ({ const Value t54762[] = {add(({ Value t54763 = f3273(X_28378, K_28366); add(t54763, Value(G.H3_2805)); }), Value(0.5)), G.Z0_2803}; call(PY_28374, undefined, t54762, uint32_t(2)); })}; invoke(t54759, NM(166), SITE(34420), t54760, uint32_t(2)); }); });
(void)({ const Value t54764 = c2_28370; ({ const Value t54765[] = {({ const Value t54766[] = {Value((X_28378 + 0.6)), G.Z0_2803}; call(PX_28373, undefined, t54766, uint32_t(2)); }), ({ const Value t54767[] = {add(({ Value t54768 = f3273(X_28378, K_28366); add(t54768, Value(G.H3_2805)); }), Value(2.4)), G.Z0_2803}; call(PY_28374, undefined, t54767, uint32_t(2)); })}; invoke(t54764, NM(165), SITE(34421), t54765, uint32_t(2)); }); });
}
} }
(void)({ const Value t54771 = ({ const Value t54769 = K_28366; ({ const Value t54770[] = {listed({Value(170.0), Value(172.0), Value(172.0)}), Value(0.34)}; invoke(t54769, NM(233), SITE(34422), t54770, uint32_t(2)); }); }); set(c2_28370, NM(158), t54771, SITE(34423)); t54771; });
(void)({ const double t54772 = Jmax(1.0, (0.07 * m3_28375)); set(c2_28370, NM(162), Value(t54772), SITE(34424)); t54772; });
(void)({ const Value t54773 = c2_28370; invoke(t54773, NM(163), SITE(34425), nullptr, uint32_t(0)); });
return undefined;
}
// function 94492
Value w3386(const Call& c) { (void)c;     Value q2_29212 = c[0]; 
return Value((truthy(get(q2_29212, NM(1551), SITE(35581))) ? 1.0 : 0.0));
}
// cornershrine 95402
Value f3477(Value K_29902, Value P14_29903, double a2_29904, double w_29905, double s2_29906) { Globals& G = *now_; 
Value f3_29907 = ({ const Value t58167[] = {K_29902}; call(G.near6_2235, undefined, t58167, uint32_t(1)); }); const Value t58168 = K_29902; needObject(t58168); Value L3_29908 = get(t58168, NM(171), SITE(36373));
(void)({ const Value t58169 = P14_29903; ({ const Value t58170[] = {Value(a2_29904), Value(0.0), Value(w_29905), Value(0.25), ({ const Value t58171[] = {listed({Value(160.0), Value(158.0), Value(150.0)})}; call(f3_29907, undefined, t58171, uint32_t(1)); })}; invoke(t58169, NM(82), SITE(36374), t58170, uint32_t(5)); }); });
(void)({ const Value t58172[] = {K_29902, P14_29903, Value(((a2_29904 + w_29905) - 2.0)), Value((11.0 + (3.0 * num(({ const Value t58173[] = {Value(s2_29906), Value(1.0)}; call(G.hash_224, undefined, t58173, uint32_t(2)); }))))), TX(2246), ({ const Value t58174[] = {Value(s2_29906), Value(6.0)}; call(G.mod2_3016, undefined, t58174, uint32_t(2)); })}; call(G.grow2_3003, undefined, t58172, uint32_t(6)); });
(void)({ const Value t58175 = P14_29903; ({ const Value t58176[] = {Value((a2_29904 + (w_29905 * 0.42))), Value(0.25), Value(3.0), Value(2.3), ({ const Value t58177[] = {listed({Value(176.0), Value(60.0), Value(44.0)})}; call(f3_29907, undefined, t58177, uint32_t(1)); })}; invoke(t58175, NM(82), SITE(36375), t58176, uint32_t(5)); }); });
(void)({ const Value t58178 = P14_29903; ({ const Value t58179[] = {Value(((a2_29904 + (w_29905 * 0.42)) + 0.6)), Value(0.4), Value(1.8), Value(1.5), ({ const Value t58180 = K_29902; ({ const Value t58181[] = {({ const Value t58182 = K_29902; ({ const Value t58183[] = {({ const Value t58184 = L3_29908; ({ const Value t58185[] = {listed({Value(70.0), Value(54.0), Value(46.0)})}; invoke(t58184, NM(267), SITE(36376), t58185, uint32_t(1)); }); }), listed({Value(255.0), Value(210.0), Value(140.0)}), Value((0.8 * num(({ const Value t58186[] = {K_29902}; call(G.eve3_2962, undefined, t58186, uint32_t(1)); }))))}; invoke(t58182, NM(234), SITE(36377), t58183, uint32_t(3)); }); })}; invoke(t58180, NM(233), SITE(36378), t58181, uint32_t(1)); }); })}; invoke(t58178, NM(82), SITE(36379), t58179, uint32_t(5)); }); });
(void)({ const Value t58187[] = {K_29902, P14_29903, Value(((a2_29904 + (w_29905 * 0.42)) + 1.5)), Value(3.0), Value(2.5), Value(1.7), ({ const Value t58188[] = {listed({Value(84.0), Value(110.0), Value(100.0)})}; call(f3_29907, undefined, t58188, uint32_t(1)); }), made(SHAPE(538), {Value(0.8)})}; call(G.roof2_2971, undefined, t58187, uint32_t(8)); });
(void)({ const Value t58189[] = {K_29902, P14_29903, Value((a2_29904 + (w_29905 * 0.3))), Value(3.6), G.VERM_2947, made(SHAPE(49), {TX(2247)})}; call(G.torii_2973, undefined, t58189, uint32_t(6)); });
for (Walk t58190(listed({Value(1.2), Value((w_29905 * 0.56))})); t58190.next();) { Value d_29909 = t58190.now();
{
(void)({ const Value t58191 = P14_29903; ({ const Value t58192[] = {Value((num(add(Value(a2_29904), d_29909)) - 0.2)), Value(0.0), Value(0.4), Value(1.0), ({ const Value t58193[] = {listed({Value(168.0), Value(166.0), Value(158.0)})}; call(f3_29907, undefined, t58193, uint32_t(1)); })}; invoke(t58191, NM(82), SITE(36380), t58192, uint32_t(5)); }); });
(void)({ const Value t58194 = P14_29903; ({ const Value t58195[] = {listed({listed({Value((num(add(Value(a2_29904), d_29909)) - 0.28)), Value(1.0)}), listed({Value((num(add(Value(a2_29904), d_29909)) - 0.1)), Value(1.5)}), listed({Value((num(add(Value(a2_29904), d_29909)) - 0.16)), Value(1.75)}), listed({add(add(Value(a2_29904), d_29909), Value(0.02)), Value(1.6)}), listed({add(add(Value(a2_29904), d_29909), Value(0.22)), Value(1.7)}), listed({add(add(Value(a2_29904), d_29909), Value(0.1)), Value(1.3)}), listed({add(add(Value(a2_29904), d_29909), Value(0.26)), Value(1.0)})}), ({ const Value t58196[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(f3_29907, undefined, t58196, uint32_t(1)); })}; invoke(t58194, NM(245), SITE(36381), t58195, uint32_t(2)); }); });
}
}
{ double e_29910 = 0.0;
for (; (e_29910 < 5.0); (e_29910 = (e_29910 + 1.0))) {
(void)({ const Value t58198[] = {K_29902, P14_29903, Value(((a2_29904 + 0.8) + ((e_29910 * (w_29905 - 1.6)) / 4.0))), Value(2.9), Value(0.34), Value(0.5), TX(2), (truthy(double(i32(e_29910) & i32(1.0))) ? listed({Value(240.0), Value(236.0), Value(224.0)}) : listed({Value(216.0), Value(48.0), Value(40.0)}))}; call(G.chochin_2975, undefined, t58198, uint32_t(8)); });
} }
(void)({ const Value t58199 = P14_29903; ({ const Value t58200[] = {listed({listed({listed({Value(a2_29904), Value(0.0)}), listed({Value(a2_29904), Value(1.1)}), listed({Value((a2_29904 + (w_29905 * 0.12))), Value(1.1)})}), listed({listed({Value((a2_29904 + w_29905)), Value(0.0)}), listed({Value((a2_29904 + w_29905)), Value(1.1)})})}), ({ const Value t58201[] = {G.VERM_2947}; call(f3_29907, undefined, t58201, uint32_t(1)); }), Value(1.4)}; invoke(t58199, NM(246), SITE(36382), t58200, uint32_t(3)); }); });
return undefined;
}
// function 95722
Value w3511(const Call& c) { (void)c;     Value q2_30116 = c[0]; 
return Value(equal(({ Value t58817; t58817 = ({ const Value t58818 = q2_30116; if (t58818.none()) goto L58816; get(t58818, NM(91), SITE(36649)); }); L58816: t58817; }), TX(2207)));
}
// arcadegate 96497
Value f3573(Value K_30561, Value i_30562, Value T4_30563) { Globals& G = *now_; 
Value P14_30564 = ({ const Value t59962[] = {K_30561, T4_30563}; call(G.at6_3069, undefined, t59962, uint32_t(2)); }); Value f3_30565 = ({ const Value t59963[] = {K_30561}; call(G.near6_2235, undefined, t59963, uint32_t(1)); }); const Value t59964 = K_30561; needObject(t59964); Value L3_30566 = get(t59964, NM(171), SITE(37223)); Value c2_30567 = get(t59964, NM(128), SITE(37224)); Value s2_30568 = get(i_30562, NM(106), SITE(37225)); Value n3_30569 = ({ const Value t59965[] = {K_30561}; call(G.eve3_2962, undefined, t59965, uint32_t(1)); }); Value name_30570 = ({ Value t59967 = listed({TX(2299), TX(2300), TX(2301), TX(2302)}); element(t59967, ({ const Value t59966[] = {s2_30568, Value(4.0)}; call(G.mod2_3016, undefined, t59966, uint32_t(2)); })); });
Value signs_30571 = Value(array());
{ Box* q2_30573 = box(Value(0.0));
for (bool t59968 = false;; t59968 = true) { if (t59968) { q2_30573 = box(q2_30573->v); (q2_30573->v = Value((num(q2_30573->v) + 1.0)));
 } if (!less(q2_30573->v, Value(5.0), 2)) break;
{
double k_30574 = (1.0 - (num(q2_30573->v) * 0.13)); double y_30575 = (1.6 * (1.0 - k_30574));
(void)({ const Value t59969 = P14_30564; ({ const Value t59970[] = {listed({listed({Value(((-5.6) * k_30574)), Value(y_30575)}), listed({Value(((-5.6) * k_30574)), Value(((6.0 * k_30574) + y_30575))}), listed({Value(((-5.4) * k_30574)), Value(((9.0 * k_30574) + y_30575)), Value(0.0), Value(((9.2 * k_30574) + y_30575))}), listed({Value((5.4 * k_30574)), Value(((9.0 * k_30574) + y_30575)), Value((5.6 * k_30574)), Value(((6.0 * k_30574) + y_30575))}), listed({Value((5.6 * k_30574)), Value(y_30575)})}), ({ const Value t59971 = K_30561; ({ const Value t59972[] = {({ const Value t59973 = K_30561; ({ const Value t59974[] = {({ const Value t59975 = K_30561; ({ const Value t59976[] = {({ const Value t59977 = L3_30566; ({ const Value t59978[] = {listed({Value(170.0), Value(160.0), Value(144.0)})}; invoke(t59977, NM(267), SITE(37226), t59978, uint32_t(1)); }); }), G.BLACK20_2945, Value((0.1 * num(q2_30573->v)))}; invoke(t59975, NM(234), SITE(37227), t59976, uint32_t(3)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.3 + (0.5 * num(n3_30569))))}; invoke(t59973, NM(234), SITE(37228), t59974, uint32_t(3)); }); })}; invoke(t59971, NM(233), SITE(37229), t59972, uint32_t(1)); }); })}; invoke(t59969, NM(481), SITE(37230), t59970, uint32_t(2)); }); });
for (Walk t59979(listed({Value((-1.0)), Value(1.0)})); t59979.next();) { Value d_30576 = t59979.now();
(void)({ const Value t59980 = signs_30571; ({ const Value t59981[] = {Value(function(w3574, "", 0, {Value(reinterpret_cast<uint64_t>(q2_30573), 0), K_30561, P14_30564, d_30576, Value(k_30574), Value(y_30575), s2_30568}, 2))}; invoke(t59980, NM(974), SITE(37231), t59981, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t59982 = P14_30564; ({ const Value t59983[] = {listed({listed({Value((-5.6)), Value(0.0)}), listed({Value(5.6), Value(0.0)}), listed({Value(1.96), Value(1.04)}), listed({Value((-1.96)), Value(1.04)})}), ({ const Value t59984 = K_30561; ({ const Value t59985[] = {({ const Value t59986 = K_30561; ({ const Value t59987[] = {({ const Value t59988 = L3_30566; ({ const Value t59989[] = {listed({Value(172.0), Value(164.0), Value(152.0)})}; invoke(t59988, NM(267), SITE(37232), t59989, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.12 + (0.3 * num(n3_30569))))}; invoke(t59986, NM(234), SITE(37233), t59987, uint32_t(3)); }); })}; invoke(t59984, NM(233), SITE(37234), t59985, uint32_t(1)); }); }), Value(false)}; invoke(t59982, NM(245), SITE(37235), t59983, uint32_t(3)); }); });
for (Walk t59990(listed({Value((-1.0)), Value(1.0)})); t59990.next();) { Value d_30578 = t59990.now();
{ double q2_30579 = 0.0;
for (; (q2_30579 < 5.0); (q2_30579 = (q2_30579 + 1.0))) {
{
double k_30580 = (1.0 - (q2_30579 * 0.13)); double k2_30581 = (k_30580 - 0.115); double y_30582 = (1.6 * (1.0 - k_30580)); double y2_30583 = (1.6 * (1.0 - k2_30581));
(void)({ const Value t59992 = P14_30564; ({ const Value t59993[] = {listed({listed({Value(((num(d_30578) * 5.55) * k_30580)), Value(y_30582)}), listed({Value(((num(d_30578) * 5.55) * k2_30581)), Value(y2_30583)}), listed({Value(((num(d_30578) * 5.55) * k2_30581)), Value((y2_30583 + (2.5 * k2_30581)))}), listed({Value(((num(d_30578) * 5.55) * k_30580)), Value((y_30582 + (2.5 * k_30580)))})}), ({ const Value t59994 = K_30561; ({ const Value t59995[] = {({ const Value t59996 = K_30561; ({ const Value t59997[] = {({ const Value t59998 = K_30561; ({ const Value t59999[] = {({ const Value t60000 = L3_30566; ({ const Value t60001[] = {({ Value t60003 = G.BAND_2949; element(t60003, ({ const Value t60002[] = {add(add(s2_30568, Value((q2_30579 * 3.0))), d_30578), Value(8.0)}; call(G.mod2_3016, undefined, t60002, uint32_t(2)); })); })}; invoke(t60000, NM(267), SITE(37236), t60001, uint32_t(1)); }); }), ({ const Value t60004 = K_30561; ({ const Value t60005[] = {G.WARM22_2943, get(L3_30566, NM(78), SITE(37237)), Value(0.4)}; invoke(t60004, NM(234), SITE(37238), t60005, uint32_t(3)); }); }), Value(0.55)}; invoke(t59998, NM(234), SITE(37239), t59999, uint32_t(3)); }); }), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.75 * num(n3_30569)))}; invoke(t59996, NM(234), SITE(37240), t59997, uint32_t(3)); }); })}; invoke(t59994, NM(233), SITE(37241), t59995, uint32_t(1)); }); }), Value(false)}; invoke(t59992, NM(245), SITE(37242), t59993, uint32_t(3)); }); });
}
} }
}
for (Walk t60006(signs_30571); t60006.next();) { Value g_30584 = t60006.now();
(void)call(g_30584, undefined, nullptr, uint32_t(0));
}
{ double e_30585 = 0.0;
for (; (e_30585 < 5.0); (e_30585 = (e_30585 + 1.0))) {
(void)({ const Value t60008[] = {K_30561, get(i_30562, NM(77), SITE(37243)), add(get(i_30562, NM(108), SITE(37244)), Value(0.1)), Value(({ double t60009 = (num(s2_30568) * 9.0); (t60009 + e_30585); })), Value(9.0), Value((0.9 + (0.1 * e_30585))), made(SHAPE(149), {Value(0.86)})}; call(G.goes_3073, undefined, t60008, uint32_t(7)); });
} }
for (Walk t60010(listed({Value((-1.0)), Value(1.0)})); t60010.next();) { Value d_30586 = t60010.now();
(void)({ const Value t60011 = P14_30564; ({ const Value t60012[] = {Value(((num(d_30586) * 6.0) - 0.5)), Value(0.0), Value(1.0), Value(7.0), ({ const Value t60013[] = {listed({Value(190.0), Value(70.0), Value(60.0)})}; call(f3_30565, undefined, t60013, uint32_t(1)); })}; invoke(t60011, NM(82), SITE(37245), t60012, uint32_t(5)); }); });
}
(void)({ const Value t60014 = P14_30564; ({ const Value t60015[] = {listed({listed({Value((-6.8)), Value(6.0)}), listed({Value((-6.4)), Value(10.6), Value(0.0), Value(10.9)}), listed({Value(6.4), Value(10.6), Value(6.8), Value(6.0)}), listed({Value(5.6), Value(6.0)}), listed({Value(5.4), Value(9.0), Value(0.0), Value(9.2)}), listed({Value((-5.4)), Value(9.0), Value((-5.6)), Value(6.0)})}), ({ const Value t60016[] = {K_30561, listed({Value(222.0), Value(66.0), Value(58.0)}), Value(0.5)}; call(G.lit5_2964, undefined, t60016, uint32_t(3)); })}; invoke(t60014, NM(481), SITE(37246), t60015, uint32_t(2)); }); });
(void)({ const Value t60017[] = {K_30561, P14_30564, Value((-5.0)), Value(9.3), Value(10.0), Value(1.35), name_30570, listed({Value(250.0), Value(240.0), Value(214.0)}), made(SHAPE(529), {Value(0.8), listed({Value(196.0), Value(40.0), Value(40.0)})})}; call(G.plate3_2968, undefined, t60017, uint32_t(9)); });
Value l_30572 = Value(array());
{ double e_30587 = 0.0;
for (; (e_30587 <= 22.0); (e_30587 = (e_30587 + 1.0))) {
{
double a2_30588 = ((M_PI * e_30587) / 22.0);
(void)({ const Value t60019 = l_30572; ({ const Value t60020[] = {listed({Value(((-std::cos(a2_30588)) * 6.7)), Value((6.0 + (std::sin(a2_30588) * 5.0)))})}; invoke(t60019, NM(2), SITE(37247), t60020, uint32_t(1)); }); });
}
} }
(void)({ const Value t60021[] = {K_30561, P14_30564, l_30572, listed({Value(255.0), Value(206.0), Value(120.0)}), Value(Jmax(0.25, num(n3_30569))), Value(1.2)}; call(G.lampRow_2289, undefined, t60021, uint32_t(6)); });
return undefined;
}
Value w3573(const Call& c) { (void)c;  return Value(f3573(c[0], c[1], c[2])); }
// W8 100984
Value f3671(double a2_31393, double y_31394, double wide4_31360, Value seed2_31361) { 
return listed({Value((((a2_31393 * wide4_31360) * 0.33) + Jmod(num(seed2_31361), 97.0))), Value((y_31394 * 1.6))});
}
// h4 101078
Value f3684(double e_31520, Value sd_31478, double k_31492) { Globals& G = *now_; 
return ({ const Value t62161[] = {sd_31478, Value((763.0 + e_31520)), Value(k_31492)}; call(G.hash_224, undefined, t62161, uint32_t(3)); });
}
// function 101345
Value w3706(const Call& c) { (void)c;   const Value lo_31639 = c.fn->held_()[0];  Value p2_31668 = c[0]; 
return Value((f3697(p2_31668) + 0.45));
}
// function 101847
Value w3720(const Call& c) { Globals& G = *now_; (void)c;   const Value B12_31737 = c.fn->held_()[0]; const Value at14_31743 = c.fn->held_()[1]; const Value wall4_31742 = c.fn->held_()[2]; const double l_31748 = num(c.fn->held_()[3]); const Value r_31749 = c.fn->held_()[4]; const double am_31754 = num(c.fn->held_()[5]); const double side__31756 = num(c.fn->held_()[6]); const double SPRING_31755 = num(c.fn->held_()[7]); const double sd_31741 = num(c.fn->held_()[8]); const Value L3_31731 = c.fn->held_()[9];  const Value t62683 = listOf(c[0]); Value y02_31783 = element(t62683, 0.0); Value y12_31784 = element(t62683, 1.0); Value i_31785 = c[1]; 

if (less(y02_31783, Value((5.7 + (num(get(B12_31737, NM(1678), SITE(38565))) * 0.5))), 3)) {
{
(void)f3721(l_31748, r_31749, 0.0, B12_31737, i_31785, at14_31743, y02_31783, y12_31784, wall4_31742, sd_31741, L3_31731);
return undefined;
}
}
(void)f3721(l_31748, Value((am_31754 - side__31756)), 0.0, B12_31737, i_31785, at14_31743, y02_31783, y12_31784, wall4_31742, sd_31741, L3_31731);
(void)f3721((am_31754 + side__31756), r_31749, 40.0, B12_31737, i_31785, at14_31743, y02_31783, y12_31784, wall4_31742, sd_31741, L3_31731);
if (less(y12_31784, Value(SPRING_31755), 2)) {
return undefined;
}
double m4_31787 = Jmax(12.0, (Jround((((2.0 * side__31756) / num(get(B12_31737, NM(891), SITE(38566)))) / 2.0)) * 2.0));
{ double k_31798 = 0.0;
for (; (k_31798 < m4_31787); (k_31798 = (k_31798 + 1.0))) {
{
Value a2_31799 = f3722(k_31798, m4_31787, am_31754, side__31756, SPRING_31755, B12_31737); Value b_31800 = f3722((k_31798 + 1.0), m4_31787, am_31754, side__31756, SPRING_31755, B12_31737); Value ya_31801 = ({ const Value t62685[] = {element(a2_31799, 1.0), y02_31783, y12_31784}; call(G.clamp4_220, undefined, t62685, uint32_t(3)); }); Value yb_31802 = ({ const Value t62686[] = {element(b_31800, 1.0), y02_31783, y12_31784}; call(G.clamp4_220, undefined, t62686, uint32_t(3)); });
if ((Jmin(num(ya_31801), num(yb_31802)) >= (num(y12_31784) - 0.001))) {
continue;
}
(void)({ Value t62693 = ({ const Value t62687[] = {element(a2_31799, 0.0), ya_31801}; call(at14_31743, undefined, t62687, uint32_t(2)); }); Value t62694 = ({ const Value t62688[] = {element(b_31800, 0.0), yb_31802}; call(at14_31743, undefined, t62688, uint32_t(2)); }); Value t62695 = ({ const Value t62689[] = {element(b_31800, 0.0), y12_31784}; call(at14_31743, undefined, t62689, uint32_t(2)); }); Value t62696 = ({ const Value t62690[] = {element(a2_31799, 0.0), y12_31784}; call(at14_31743, undefined, t62690, uint32_t(2)); }); f3718(t62693, t62694, t62695, t62696, ({ double t62692 = (60.0 + double(i32(({ double t62691 = k_31798; (t62691 + double(i32(num(i_31785)) & i32(1.0))); })) >> (u32(((m4_31787 > 12.0) ? 0.0 : 1.0)) & 31))); f3717(wall4_31742, i_31785, t62692, (num(add(y02_31783, y12_31784)) / 2.0), B12_31737, sd_31741); }), L3_31731); });
}
} }
return undefined;
}
// lerp 101921
Value f3727(Value q2_31866, Value r4_31867, double t2_31868) { 
return ({ const Value t62778 = q2_31866; ({ const Value t62779[] = {Value(function(w3728, "", 2, {r4_31867, Value(t2_31868)}, 2))}; invoke(t62778, NM(16), SITE(38591), t62779, uint32_t(1)); }); });
}
// q2 102358
Value f3779(Value a2_32341, Value b__32342, Value c2_32343, Value d_32344, Value col_32345, Value L3_32315) { Globals& G = *now_; 
return ({ const Value t63457 = L3_32315; ({ const Value t63458[] = {a2_32341, b__32342, c2_32343, d_32344, col_32345, Value(3.0), G.DECK2_3277, G.DECK2_3277, G.DECK2_3277, G.DECK2_3277}; invoke(t63457, NM(1625), SITE(38936), t63458, uint32_t(10)); }); });
}
// tar5 104719
Value f3836(Value X_32722, double l_32723, Value o_32724, double w_32725, Value v_32726, Value h4_32727, double seam_32728, Value out10_32651) { if (missing(seam_32728)) seam_32728 = 0.5; 
bool whole3_32729 = (l_32723 > 9.0); double n3_32730 = (whole3_32729 ? 1.0 : ((l_32723 > 3.0) ? 3.0 : 2.0)); Value f3_32731 = listed({v_32726, Value((num(v_32726) * 0.99)), Value((num(v_32726) * 0.965))}); double e_32732 = (0.5 * (num(({ const Value t64081[] = {Value(90.0)}; call(h4_32727, undefined, t64081, uint32_t(1)); })) - 0.5)); Value at14_32733 = listed({Value(0.0)});
{ double k_32737 = 1.0;
for (; (k_32737 < n3_32730); (k_32737 = (k_32737 + 1.0))) {
(void)({ const Value t64083 = at14_32733; ({ const Value t64084[] = {Value(((l_32723 * ({ double t64086 = k_32737; (t64086 + (0.5 * (num(({ const Value t64085[] = {Value(91.0), Value(k_32737)}; call(h4_32727, undefined, t64085, uint32_t(2)); })) - 0.5))); })) / n3_32730))}; invoke(t64083, NM(2), SITE(39251), t64084, uint32_t(1)); }); });
} }
(void)({ const Value t64087 = at14_32733; ({ const Value t64088[] = {Value(l_32723)}; invoke(t64087, NM(2), SITE(39252), t64088, uint32_t(1)); }); });
Value up6_32735 = ({ const Value t64089 = at14_32733; ({ const Value t64090[] = {Value(function(w3838, "", 2, {X_32722, Value(n3_32730), Value(e_32732), o_32724, Value(whole3_32729), h4_32727, Value(w_32725)}, 2))}; invoke(t64089, NM(16), SITE(39253), t64090, uint32_t(1)); }); }); Value low9_32736 = ({ const Value t64091 = at14_32733; ({ const Value t64092[] = {Value(function(w3839, "", 2, {X_32722, Value(n3_32730), Value(e_32732), h4_32727, o_32724, Value(w_32725), Value(whole3_32729)}, 2))}; invoke(t64091, NM(16), SITE(39254), t64092, uint32_t(1)); }); });
{ double k_32744 = 0.0;
for (; (k_32744 < n3_32730); (k_32744 = (k_32744 + 1.0))) {
{
(void)({ const Value t64094 = out10_32651; ({ const Value t64095[] = {made(SHAPE(580), {listed({element(up6_32735, k_32744), element(up6_32735, (k_32744 + 1.0)), element(low9_32736, (k_32744 + 1.0)), element(low9_32736, k_32744)}), f3_32731, Value(1.0)})}; invoke(t64094, NM(2), SITE(39255), t64095, uint32_t(1)); }); });
if (!whole3_32729) {
{
(void)f3833(listed({element(up6_32735, k_32744), element(up6_32735, (k_32744 + 1.0))}), 0.06, seam_32728, 2.0, out10_32651);
(void)f3833(listed({element(low9_32736, (k_32744 + 1.0)), element(low9_32736, k_32744)}), 0.06, seam_32728, 2.0, out10_32651);
}
}
}
} }
(void)f3833(listed({element(up6_32735, n3_32730), element(low9_32736, n3_32730)}), 0.06, seam_32728, 2.0, out10_32651);
(void)f3833(listed({element(low9_32736, 0.0), element(up6_32735, 0.0)}), 0.06, seam_32728, 2.0, out10_32651);
return undefined;
}
// deep4 104789
double f3847(Value n3_32804, Value j_32800) { Globals& G = *now_; 
Value q3_32805 = ({ const Value t64169[] = {n3_32804, add(Value(653.0), j_32800)}; call(G.hash_224, undefined, t64169, uint32_t(2)); }); Value big3_32806 = ({ const Value t64170[] = {Value(std::floor((num(n3_32804) / 5.0))), add(Value(655.0), j_32800)}; call(G.hash_224, undefined, t64170, uint32_t(2)); });
return ({ double t64172 = (0.08 + (0.34 * num(q3_32805))); (t64172 + (less(big3_32806, Value(0.34), 0) ? (0.75 * num(({ const Value t64171[] = {n3_32804, add(Value(657.0), j_32800)}; call(G.hash_224, undefined, t64171, uint32_t(2)); }))) : 0.0)); });
}
// function 107281
Value w3940(const Call& c) { Globals& G = *now_; (void)c;   const Value x_33504 = c.fn->held_()[0]; const double d_33505 = num(c.fn->held_()[1]);  Value q2_33506 = c[0]; 
return (less(({ const Value t65536[] = {Value((num(element(q2_33506, 0.0)) - num(x_33504)))}; call(G.abs10_3401, undefined, t65536, uint32_t(1)); }), Value(0.03), 0) ? listed({add(element(q2_33506, 0.0), Value(d_33505)), element(q2_33506, 1.0)}) : q2_33506);
}
// go4 107386
Value f3950(Value s2_33540) { 
if (truthy(get(s2_33540, NM(1721), SITE(40420)))) {
return get(s2_33540, NM(1721), SITE(40421));
}
Value u_33541 = get(s2_33540, NM(1290), SITE(40422)); Value d_33542 = (truthy(u_33541) ? (equal(get(u_33541, NM(1713), SITE(40424)), TX(2415)) ? f3950(u_33541) : get(u_33541, NM(96), SITE(40423))) : Value(0.0));
(void)({ const Value t65669 = ({ const Value t65668 = d_33542; truthy(t65668) ? t65668 : Value(1e-9); }); set(s2_33540, NM(1721), t65669, SITE(40425)); t65669; });
(void)({ const Value t65670 = s2_33540; const Value t65672 = get(t65670, NM(96), SITE(40426)); const Value t65673 = add(t65672, d_33542); set(t65670, NM(96), t65673, SITE(40427)); t65673; });
return get(s2_33540, NM(1721), SITE(40428));
}
// function 107395
Value w3951(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_33544 = c.fn->held_()[0];  Value q2_33546 = c[0]; 
return Value(({ Value t65675 = ({ const Value t65674[] = {get(q2_33546, NM(222), SITE(40429)), get(q2_33546, NM(223), SITE(40430)), get(s2_33544, NM(222), SITE(40431)), get(s2_33544, NM(223), SITE(40432))}; call(G.cross3_3410, undefined, t65674, uint32_t(4)); }); less(t65675, Value((0.6 * num(get(s2_33544, NM(4), SITE(40433))))), 1); }));
}
// put42 107733
Value f4021(Value b0_33903, Value b1_33904, Value h0_33905, Value h1_33906, Value c2_33907, Value o_33895, Value n3_33893, Value V3_33561, Box* at14_33585) { Globals& G = *now_; 
return ({ Value t66185 = listed({listed({o_33895, h0_33905, b0_33903}), listed({o_33895, h0_33905, b1_33904}), listed({o_33895, h1_33906, b1_33904}), listed({o_33895, h1_33906, b0_33903})}); f3992(t66185, G.PLAIN4_3428, c2_33907, n3_33893, undefined, undefined, V3_33561, at14_33585); });
}
// yy 107763
Value f4024(Value v_33943, Value xx_33933, Value t_33920, Value ax0_33927) { Globals& G = *now_; 
return ({ const Value t66190[] = {Value(f4023(xx_33933, true, t_33920)), get(t_33920, NM(225), SITE(40804)), Value(({ double t66192 = (num(v_33943) - num(xx_33933)); (t66192 / ({ const double t66191 = (num(ax0_33927) - num(xx_33933)); truthy(t66191) ? t66191 : 1.0; })); }))}; call(G.mix3_221, undefined, t66190, uint32_t(3)); });
}
// sheet 108217
Value w4092(const Call& c) { (void)c;   const Value at14_34286 = c.fn->held_()[0]; const Value out10_34276 = c.fn->held_()[1]; const Value off3_34278 = c.fn->held_()[2]; const Value sg_34282 = c.fn->held_()[3]; const Value cols_34284 = c.fn->held_()[4]; const Value sc_34274 = c.fn->held_()[5]; const Value M7_34283 = c.fn->held_()[6]; const Value lots_34288 = c.fn->held_()[7]; const Value drawn2_34280 = c.fn->held_()[8]; const Value ground5_34279 = c.fn->held_()[9];  Value x_34327 = c[0]; Value b_34328 = c[1]; 
Value q2_34329 = f4085(x_34327, b_34328, off3_34278, sg_34282, cols_34284, sc_34274, M7_34283, out10_34276);
return listed({element(q2_34329, 0.0), Value(({ Value t66773 = element(f4087(x_34327, lots_34288, drawn2_34280, ground5_34279, off3_34278, sg_34282, M7_34283, cols_34284, sc_34274, out10_34276), 0.0); (num(t66773) - num(get(out10_34276, NM(8), SITE(41315)))); })), element(q2_34329, 1.0)});
}
// function 110113
Value w4262(const Call& c) { (void)c;   const Value near13_35401 = c.fn->held_()[0]; const Value hh_35400 = c.fn->held_()[1]; const double H6_35384 = num(c.fn->held_()[2]); const Value a0_35396 = c.fn->held_()[3]; const Value b0_35397 = c.fn->held_()[4];  Value p_35420 = c[0]; 
return Value((f4257(p_35420, hh_35400, H6_35384, a0_35396, b0_35397) - 0.3));
}
// paint 110185
Value w4272(const Call& c) { (void)c;   const Value i_35479 = c.fn->held_()[0]; Box* x_35478 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value W8_35473 = c.fn->held_()[2];  Value K_35480 = c[0]; 
return f3917(K_35480, i_35479, ({ Value t68934 = x_35478->v; add(t68934, Value((num(W8_35473) / 2.0))); }));
}
// tone 112949
Value w4361(const Call& c) { (void)c;     Value q2_36007 = c[0]; 
return q2_36007;
}
// function 113728
Value w4520(const Call& c) { (void)c;   const Value rod2_36366 = c.fn->held_()[0];   
return rod2_36366;
}
// function 131233
Value w4631(const Call& c) { (void)c;   const Value at14_37462 = c.fn->held_()[0];  Value q2_37484 = c[0]; 
return f4628(({ Arr* t72452 = array(1); spread(t72452, q2_37484); const Value t72452r = call(at14_37462, undefined, t72452->a, uint32_t(t72452->n)); keep(t72452); t72452r; }));
}
// function 151036
Value w4816(const Call& c) { (void)c;     Value f3_38675 = c[0]; 
return made(SHAPE(696), {f3_38675, Value(false)});
}
// knows 150977
Value f4855(Value s2_38804, Value k_38805, double v_38806) { if (missing(v_38806)) v_38806 = 1.0; 
(void)({ const double t75077 = v_38806; put(({ const Value t75076 = get(s2_38804, NM(1925), SITE(46528)); Value t75075 = get(t75076, NM(1876), SITE(46526)); if (!truthy(t75075)) { t75075 = Value(object()); set(t75076, NM(1876), t75075, SITE(46527)); } t75075; }), k_38805, Value(t75077)); t75077; });
return undefined;
}
// function 151062
Value w4880(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_38852 = c.fn->held_()[0]; const Value s2_38850 = c.fn->held_()[1];  Value k2_38854 = c[0]; 
return Value(((({ Value t75170 = get(element(G.KITS_90, k2_38854), NM(6), SITE(46620)); equal(t75170, get(c2_38852, NM(110), SITE(46621))); }) && !truthy(element(f4859(s2_38850), k2_38854))) && f4860(s2_38850, k2_38854)));
}
// run9 152381
Value w4953(const Call& c) { (void)c;     Value v_39078 = c[0]; Value a2_39079 = restArgs(c, 1); 
return (equal(Value(kindOf(v_39078)), TX(111)) ? ({ Arr* t75747 = array(1); spread(t75747, a2_39079); const Value t75747r = call(v_39078, undefined, t75747->a, uint32_t(t75747->n)); keep(t75747); t75747r; }) : v_39078);
}
// function 152673
Value w4972(const Call& c) { (void)c;     Value d_39123 = c[0]; 
return ({ const Value t75878 = get(d_39123, NM(1318), SITE(47295)); truthy(t75878) ? t75878 : Value(0.3); });
}
// function 152686
Value w4975(const Call& c) { (void)c;     Value c2_39137 = c[0]; 
return get(c2_39137, NM(110), SITE(47298));
}
// function 153050
Value w4999(const Call& c) { (void)c;   const Value got_39251 = c.fn->held_()[0];  Value id_39252 = c[0]; 
return Value(({ const double t76222 = 16.0; put(got_39251, id_39252, Value(t76222)); t76222; }));
}
// function 154591
Value w5086(const Call& c) { (void)c;     Value l_39550 = c[0]; 
return get(l_39550, NM(2051), SITE(48459));
}
// function 155361
Value w5155(const Call& c) { Globals& G = *now_; (void)c;     Value p_39832 = c[0]; 
return (equal(get(p_39832, NM(929), SITE(49941)), Value(1.0)) ? glue({get(({ Value t78611 = G.CLASSES_4646; element(t78611, get(p_39832, NM(2057), SITE(49933))); }), NM(64), SITE(49934)), TX(3590), get(p_39832, NM(2030), SITE(49935)), TX(3591)}) : glue({({ const Value t78612[] = {({ const Value t78613[] = {get(p_39832, NM(929), SITE(49936))}; call(G.nth_4831, undefined, t78613, uint32_t(1)); })}; call(G.cap3_4673, undefined, t78612, uint32_t(1)); }), TX(3474), get(({ Value t78614 = G.CLASSES_4646; element(t78614, get(p_39832, NM(2057), SITE(49937))); }), NM(64), SITE(49938)), TX(3592), get(p_39832, NM(2030), SITE(49939)), TX(3593), get(p_39832, NM(457), SITE(49940)), TX(3594)}));
}
// function 157518
Value w5334(const Call& c) { Globals& G = *now_; (void)c;   const bool clu_40417 = truthy(c.fn->held_()[0]); const Value t_40419 = c.fn->held_()[1];  Value p2_40425 = c[0]; 
return (clu_40417 ? ({ const Value t80122[] = {p2_40425, made(SHAPE(851), {Value(less(t_40419, Value(2.5), 1))})}; call(G.clutch_1515, undefined, t80122, uint32_t(2)); }) : ({ const Value t80123[] = {p2_40425}; call(G.gears_1552, undefined, t80123, uint32_t(1)); }));
}
// still9 158732
Value f5437(Value x_40796, Value V3_40797, Value P14_40798, Value s2_40799) { Globals& G = *now_; 
const Value t80937 = V3_40797; needObject(t80937); Value k_40800 = get(t80937, NM(135), SITE(51464)); Value X_40801 = get(t80937, NM(83), SITE(51465)); Value g_40802 = get(t80937, NM(8), SITE(51466)); Value w_40803 = get(t80937, NM(4), SITE(51467)); Value h4_40804 = get(t80937, NM(182), SITE(51468)); Value B12_40805 = get(V3_40797, NM(88), SITE(51469)); Value p_40806 = ({ const Value t80938[] = {x_40796, k_40800}; construct(G.Pen2_1493, t80938, uint32_t(2)); }); Value R3_40807 = ({ const Value t80939[] = {Value(17.0)}; call(G.rng4_5013, undefined, t80939, uint32_t(1)); }); Value D9_40808 = ({ Value t80940 = G.PLACES6_5021; element(t80940, get(P14_40798, NM(929), SITE(51470))); }); const Value t80942 = ({ const Value t80941[] = {s2_40799, Value((equal(get(P14_40798, NM(929), SITE(51471)), TX(3316)) ? 0.56 : 0.0))}; call(G.light3_5023, undefined, t80941, uint32_t(2)); }); needObject(t80942); Value d_40809 = get(t80942, NM(217), SITE(51472)); Value dim12_40810 = get(t80942, NM(250), SITE(51473)); Value up6_40811 = get(t80942, NM(635), SITE(51474)); Value lo_40812 = get(t80942, NM(1054), SITE(51475)); double L3_40813 = (num(w_40803) / num(k_40800)); bool sn_40814 = equal(get(s2_40799, NM(488), SITE(51476)), Value(2.0)); Value hz_40815 = get(s2_40799, NM(1346), SITE(51477));
Value G16_40816 = undefined;
(void)(G16_40816 = ({ const Value t80943 = x_40796; ({ const Value t80944[] = {Value(0.0), Value(0.0), Value(0.0), B12_40805}; invoke(t80943, NM(265), SITE(51478), t80944, uint32_t(4)); }); }));
(void)({ const Value t80945 = G16_40816; ({ const Value t80946[] = {Value(0.0), ({ const Value t80947[] = {up6_40811}; call(G.css11_5019, undefined, t80947, uint32_t(1)); })}; invoke(t80945, NM(43), SITE(51479), t80946, uint32_t(2)); }); });
(void)({ const Value t80948 = G16_40816; ({ const Value t80949[] = {Value(1.0), ({ const Value t80950[] = {lo_40812}; call(G.css11_5019, undefined, t80950, uint32_t(1)); })}; invoke(t80948, NM(43), SITE(51480), t80949, uint32_t(2)); }); });
(void)({ const Value t80951 = G16_40816; set(x_40796, NM(25), t80951, SITE(51481)); t80951; });
(void)({ const Value t80952 = x_40796; ({ const Value t80953[] = {Value(0.0), Value(0.0), w_40803, B12_40805}; invoke(t80952, NM(44), SITE(51482), t80953, uint32_t(4)); }); });
if ((less(d_40809, Value(0.35), 0) && !truthy(get(s2_40799, NM(488), SITE(51483))))) {
{ double n3_40823 = 0.0;
for (; (n3_40823 < 40.0); (n3_40823 = (n3_40823 + 1.0))) {
{
(void)({ const Value t80956 = glue({TX(3773), Value(({ double t80955 = ((0.35 - num(d_40809)) * 2.0); (t80955 * num(call(R3_40807, undefined, nullptr, uint32_t(0)))); })), TX(21)}); set(x_40796, NM(25), t80956, SITE(51484)); t80956; });
(void)({ const Value t80957 = x_40796; ({ const Value t80958[] = {Value((num(call(R3_40807, undefined, nullptr, uint32_t(0))) * num(w_40803))), Value(((num(call(R3_40807, undefined, nullptr, uint32_t(0))) * num(B12_40805)) * 0.7)), Value(1.3), Value(1.3)}; invoke(t80957, NM(44), SITE(51485), t80958, uint32_t(4)); }); });
}
} }
}
if ((!truthy(get(s2_40799, NM(488), SITE(51486))) && less(d_40809, Value(0.3), 0))) {
(void)({ const Value t80959 = p_40806; ({ const Value t80960[] = {({ const Value t80961[] = {Value((num(get(P14_40798, NM(183), SITE(51487))) - 0.9))}; call(X_40801, undefined, t80961, uint32_t(1)); }), Value(Jmax(18.0, (num(B12_40805) - (3.5 * num(k_40800))))), Value(function(w5438, "", 1, {up6_40811}, 2))}; invoke(t80959, NM(53), SITE(51488), t80960, uint32_t(3)); }); });
}
if (!equal(get(D9_40808, NM(56), SITE(51489)), TX(3316))) {
(void)({ const Value t80962 = p_40806; ({ const Value t80963[] = {Value(0.0), B12_40805, Value(function(w5439, "", 1, {Value(L3_40813), dim12_40810, Value(sn_40814), d_40809, R3_40807, hz_40815}, 2))}; invoke(t80962, NM(53), SITE(51490), t80963, uint32_t(3)); }); });
}
const Value t80964 = listOf(get(P14_40798, NM(444), SITE(51491))); Value a0_40819 = element(t80964, 0.0); Value a1_40820 = element(t80964, 1.0); double W8_40822 = (num(a1_40820) - num(a0_40819));
if (equal(get(D9_40808, NM(56), SITE(51492)), TX(660))) {
{
(void)f5445(Value(function(w5446, "", 1, {Value(W8_40822), dim12_40810, D9_40808, R3_40807, Value(sn_40814), d_40809}, 2)), p_40806, X_40801, a0_40819, B12_40805);
(void)f5444(TX(4086), Value(function(w5450, "", 1, {dim12_40810, D9_40808}, 2)), p_40806, X_40801, B12_40805, k_40800, P14_40798);
(void)f5444(TX(4087), Value(function(w5451, "", 1, {dim12_40810, D9_40808, d_40809}, 2)), p_40806, X_40801, B12_40805, k_40800, P14_40798);
(void)f5444(TX(4088), Value(function(w5452, "", 1, {dim12_40810}, 2)), p_40806, X_40801, B12_40805, k_40800, P14_40798);
(void)f5444(TX(1754), Value(function(w5453, "", 1, {dim12_40810, D9_40808}, 2)), p_40806, X_40801, B12_40805, k_40800, P14_40798);
(void)f5444(TX(4089), Value(function(w5454, "", 1, {d_40809, dim12_40810}, 2)), p_40806, X_40801, B12_40805, k_40800, P14_40798);
}
} else {
if (equal(get(D9_40808, NM(56), SITE(51493)), TX(4091))) {
{
(void)f5445(Value(function(w5455, "", 1, {Value(W8_40822), R3_40807, dim12_40810, D9_40808}, 2)), p_40806, X_40801, a0_40819, B12_40805);
(void)f5444(TX(4092), Value(function(w5456, "", 1, {dim12_40810, D9_40808}, 2)), p_40806, X_40801, B12_40805, k_40800, P14_40798);
(void)f5444(TX(4093), Value(function(w5457, "", 1, {dim12_40810}, 2)), p_40806, X_40801, B12_40805, k_40800, P14_40798);
(void)f5444(TX(4094), Value(function(w5458, "", 1, {dim12_40810}, 2)), p_40806, X_40801, B12_40805, k_40800, P14_40798);
(void)f5444(TX(1813), Value(function(w5459, "", 1, {dim12_40810, R3_40807}, 2)), p_40806, X_40801, B12_40805, k_40800, P14_40798);
}
} else {
if (equal(get(D9_40808, NM(56), SITE(51494)), TX(1966))) {
{
(void)f5445(Value(function(w5460, "", 1, {Value(W8_40822), dim12_40810, D9_40808}, 2)), p_40806, X_40801, a0_40819, B12_40805);
(void)f5444(TX(1754), Value(function(w5461, "", 1, {dim12_40810}, 2)), p_40806, X_40801, B12_40805, k_40800, P14_40798);
(void)f5444(TX(2159), Value(function(w5462, "", 1, {dim12_40810}, 2)), p_40806, X_40801, B12_40805, k_40800, P14_40798);
(void)f5444(TX(4095), Value(function(w5464, "", 1, {dim12_40810}, 2)), p_40806, X_40801, B12_40805, k_40800, P14_40798);
}
}
}
}
if (equal(get(D9_40808, NM(56), SITE(51495)), TX(3316))) {
(void)({ const Value t80965 = p_40806; ({ const Value t80966[] = {Value(0.0), B12_40805, Value(function(w5466, "", 1, {Value(L3_40813), dim12_40810, R3_40807, d_40809}, 2))}; invoke(t80965, NM(53), SITE(51496), t80966, uint32_t(3)); }); });
}
(void)f5444(TX(661), Value(function(w5467, "", 1, {dim12_40810}, 2)), p_40806, X_40801, B12_40805, k_40800, P14_40798);
(void)f5444(TX(4096), Value(function(w5468, "", 1, {dim12_40810}, 2)), p_40806, X_40801, B12_40805, k_40800, P14_40798);
(void)f5444(TX(4097), Value(function(w5472, "", 1, {dim12_40810}, 2)), p_40806, X_40801, B12_40805, k_40800, P14_40798);
if (equal(get(D9_40808, NM(56), SITE(51497)), TX(660))) {
{
(void)f5444(TX(930), Value(function(w5473, "", 1, {dim12_40810, D9_40808, s2_40799}, 2)), p_40806, X_40801, B12_40805, k_40800, P14_40798);
(void)f5444(TX(4090), Value(function(w5474, "", 1, {dim12_40810}, 2)), p_40806, X_40801, B12_40805, k_40800, P14_40798);
}
}
if (equal(get(D9_40808, NM(56), SITE(51498)), TX(660))) {
(void)({ const Value t80967 = p_40806; ({ const Value t80968[] = {({ const Value t80969[] = {get(P14_40798, NM(2093), SITE(51499))}; call(X_40801, undefined, t80969, uint32_t(1)); }), B12_40805, Value(function(w5476, "", 1, {Value(L3_40813), X_40801, P14_40798, k_40800, dim12_40810, D9_40808, Value(sn_40814), d_40809}, 2))}; invoke(t80967, NM(53), SITE(51500), t80968, uint32_t(3)); }); });
}
(void)(G16_40816 = ({ const Value t80970 = x_40796; ({ const Value t80971[] = {Value(0.0), B12_40805, Value(0.0), g_40802}; invoke(t80970, NM(265), SITE(51501), t80971, uint32_t(4)); }); }));
(void)({ const Value t80972 = G16_40816; ({ const Value t80973[] = {Value(0.0), ({ const Value t80974[] = {({ const Value t80975[] = {({ const Value t80976[] = {get(D9_40808, NM(364), SITE(51502))}; call(G.hex12_5020, undefined, t80976, uint32_t(1)); }), listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; call(G.mixc15_5018, undefined, t80975, uint32_t(3)); })}; call(dim12_40810, undefined, t80974, uint32_t(1)); })}; invoke(t80972, NM(43), SITE(51503), t80973, uint32_t(2)); }); });
(void)({ const Value t80977 = G16_40816; ({ const Value t80978[] = {Value(1.0), ({ const Value t80979[] = {get(D9_40808, NM(364), SITE(51504))}; call(dim12_40810, undefined, t80979, uint32_t(1)); })}; invoke(t80977, NM(43), SITE(51505), t80978, uint32_t(2)); }); });
(void)({ const Value t80980 = G16_40816; set(x_40796, NM(25), t80980, SITE(51506)); t80980; });
(void)({ const Value t80981 = x_40796; ({ const Value t80982[] = {Value(0.0), B12_40805, w_40803, Value((num(g_40802) - num(B12_40805)))}; invoke(t80981, NM(44), SITE(51507), t80982, uint32_t(4)); }); });
{ double n3_40925 = 0.0;
for (; (n3_40925 < (L3_40813 * 26.0)); (n3_40925 = (n3_40925 + 1.0))) {
{
(void)({ const Value t80987 = ({ const Value t80984[] = {({ const Value t80985[] = {({ const Value t80986[] = {get(D9_40808, NM(364), SITE(51508))}; call(G.hex12_5020, undefined, t80986, uint32_t(1)); }), (less(call(R3_40807, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? listed({Value(30.0), Value(30.0), Value(28.0)}) : listed({Value(220.0), Value(214.0), Value(200.0)})), Value(0.4)}; call(G.mixc15_5018, undefined, t80985, uint32_t(3)); }), Value(0.7)}; call(dim12_40810, undefined, t80984, uint32_t(2)); }); set(x_40796, NM(25), t80987, SITE(51509)); t80987; });
(void)({ const Value t80988 = x_40796; ({ const Value t80989[] = {Value((num(call(R3_40807, undefined, nullptr, uint32_t(0))) * num(w_40803))), add(B12_40805, Value(({ Value t80990 = call(R3_40807, undefined, nullptr, uint32_t(0)); (num(t80990) * (num(g_40802) - num(B12_40805))); }))), Value(1.6), Value(1.1)}; invoke(t80988, NM(44), SITE(51510), t80989, uint32_t(4)); }); });
}
} }
(void)({ const Value t80991 = TX(4098); set(x_40796, NM(25), t80991, SITE(51511)); t80991; });
(void)({ const Value t80992 = x_40796; invoke(t80992, NM(159), SITE(51512), nullptr, uint32_t(0)); });
(void)({ const Value t80993 = x_40796; ({ const Value t80994[] = {({ const Value t80995[] = {add(get(P14_40798, NM(128), SITE(51513)), Value(0.8))}; call(X_40801, undefined, t80995, uint32_t(1)); }), Value((num(g_40802) - (0.17 * num(k_40800)))), Value((0.3 * num(k_40800))), Value((0.05 * num(k_40800))), Value(0.0), Value(0.0), G.TAU72_5009}; invoke(t80993, NM(160), SITE(51514), t80994, uint32_t(7)); }); });
(void)({ const Value t80996 = x_40796; ({ const Value t80997[] = {({ const Value t80998[] = {add(get(P14_40798, NM(128), SITE(51515)), Value(1.1))}; call(X_40801, undefined, t80998, uint32_t(1)); }), Value((num(g_40802) - (0.13 * num(k_40800)))), Value((0.12 * num(k_40800))), Value((0.03 * num(k_40800))), Value(0.0), Value(0.0), G.TAU72_5009}; invoke(t80996, NM(160), SITE(51516), t80997, uint32_t(7)); }); });
(void)({ const Value t80999 = x_40796; invoke(t80999, NM(161), SITE(51517), nullptr, uint32_t(0)); });
(void)({ const Value t81000 = p_40806; ({ const Value t81001[] = {Value(0.0), B12_40805, Value(function(w5477, "", 1, {Value(L3_40813), R3_40807, dim12_40810, Value(sn_40814)}, 2))}; invoke(t81000, NM(53), SITE(51518), t81001, uint32_t(3)); }); });
if (equal(get(s2_40799, NM(488), SITE(51519)), Value(1.0))) {
for (Walk t81002(listed({listed({Value((num(get(P14_40798, NM(128), SITE(51520))) - 0.7)), Value(0.5)}), listed({Value((num(get(P14_40798, NM(183), SITE(51521))) - 0.8)), Value(0.3)}), listed({add(get(P14_40798, NM(126), SITE(51522)), Value(0.7)), Value(0.35)})})); t81002.next();) { const Value t81003 = listOf(t81002.now()); Value a2_40928 = element(t81003, 0.0); Value r_40929 = element(t81003, 1.0);
{
(void)({ const Value t81006 = ({ const Value t81004[] = {({ const Value t81005[] = {lo_40812, listed({Value(60.0), Value(70.0), Value(80.0)}), Value(0.5)}; call(G.mixc15_5018, undefined, t81005, uint32_t(3)); }), Value(0.5)}; call(G.css11_5019, undefined, t81004, uint32_t(2)); }); set(x_40796, NM(25), t81006, SITE(51523)); t81006; });
(void)({ const Value t81007 = x_40796; invoke(t81007, NM(159), SITE(51524), nullptr, uint32_t(0)); });
(void)({ const Value t81008 = x_40796; ({ const Value t81009[] = {({ const Value t81010[] = {a2_40928}; call(X_40801, undefined, t81010, uint32_t(1)); }), Value((num(g_40802) - (0.12 * num(k_40800)))), Value((num(r_40929) * num(k_40800))), Value((0.05 * num(k_40800))), Value(0.0), Value(0.0), G.TAU72_5009}; invoke(t81008, NM(160), SITE(51525), t81009, uint32_t(7)); }); });
(void)({ const Value t81011 = x_40796; invoke(t81011, NM(161), SITE(51526), nullptr, uint32_t(0)); });
}
}
}
if (sn_40814) {
{
(void)({ const Value t81013 = ({ const Value t81012[] = {TX(4099), Value(0.82)}; call(dim12_40810, undefined, t81012, uint32_t(2)); }); set(x_40796, NM(25), t81013, SITE(51527)); t81013; });
(void)({ const Value t81014 = x_40796; ({ const Value t81015[] = {Value(0.0), B12_40805, w_40803, Value(((num(g_40802) - num(B12_40805)) * 0.42))}; invoke(t81014, NM(44), SITE(51528), t81015, uint32_t(4)); }); });
}
}
(void)(G16_40816 = ({ const Value t81016 = x_40796; ({ const Value t81017[] = {Value(0.0), g_40802, Value(0.0), h4_40804}; invoke(t81016, NM(265), SITE(51529), t81017, uint32_t(4)); }); }));
(void)({ const Value t81018 = G16_40816; ({ const Value t81019[] = {Value(0.0), ({ const Value t81020[] = {listed({Value(96.0), Value(80.0), Value(60.0)})}; call(dim12_40810, undefined, t81020, uint32_t(1)); })}; invoke(t81018, NM(43), SITE(51530), t81019, uint32_t(2)); }); });
(void)({ const Value t81021 = G16_40816; ({ const Value t81022[] = {Value(1.0), ({ const Value t81023[] = {listed({Value(44.0), Value(36.0), Value(28.0)})}; call(dim12_40810, undefined, t81023, uint32_t(1)); })}; invoke(t81021, NM(43), SITE(51531), t81022, uint32_t(2)); }); });
(void)({ const Value t81024 = G16_40816; set(x_40796, NM(25), t81024, SITE(51532)); t81024; });
(void)({ const Value t81025 = x_40796; ({ const Value t81026[] = {Value(0.0), g_40802, w_40803, Value((num(h4_40804) - num(g_40802)))}; invoke(t81025, NM(44), SITE(51533), t81026, uint32_t(4)); }); });
(void)({ const Value t81028 = ({ const Value t81027[] = {listed({Value(70.0), Value(70.0), Value(68.0)})}; call(dim12_40810, undefined, t81027, uint32_t(1)); }); set(x_40796, NM(25), t81028, SITE(51534)); t81028; });
(void)({ const Value t81029 = x_40796; ({ const Value t81030[] = {Value(0.0), g_40802, w_40803, Value((0.08 * num(k_40800)))}; invoke(t81029, NM(44), SITE(51535), t81030, uint32_t(4)); }); });
{ double n3_40930 = 0.0;
for (; (n3_40930 < (L3_40813 * 9.0)); (n3_40930 = (n3_40930 + 1.0))) {
{
(void)({ const Value t81033 = ({ const Value t81032[] = {listed({Value(130.0), Value(116.0), Value(96.0)}), Value(0.6)}; call(dim12_40810, undefined, t81032, uint32_t(2)); }); set(x_40796, NM(25), t81033, SITE(51536)); t81033; });
(void)({ const Value t81034 = x_40796; invoke(t81034, NM(159), SITE(51537), nullptr, uint32_t(0)); });
(void)({ const Value t81035 = x_40796; ({ const Value t81036[] = {Value((num(call(R3_40807, undefined, nullptr, uint32_t(0))) * num(w_40803))), add(g_40802, Value(((0.12 + (num(call(R3_40807, undefined, nullptr, uint32_t(0))) * 0.5)) * num(k_40800)))), Value(((0.02 + (num(call(R3_40807, undefined, nullptr, uint32_t(0))) * 0.04)) * num(k_40800))), Value((0.02 * num(k_40800))), Value(0.0), Value(0.0), G.TAU72_5009}; invoke(t81035, NM(160), SITE(51538), t81036, uint32_t(7)); }); });
(void)({ const Value t81037 = x_40796; invoke(t81037, NM(161), SITE(51539), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t81039 = ({ const Value t81038[] = {listed({Value(230.0), Value(226.0), Value(214.0)}), Value(0.5)}; call(dim12_40810, undefined, t81038, uint32_t(2)); }); set(x_40796, NM(25), t81039, SITE(51540)); t81039; });
(void)({ const Value t81040 = x_40796; ({ const Value t81041[] = {Value(0.0), g_40802, w_40803, Value(1.0)}; invoke(t81040, NM(44), SITE(51541), t81041, uint32_t(4)); }); });
return undefined;
}
Value w5437(const Call& c) { (void)c;  return Value(f5437(c[0], c[1], c[2], c[3])); }
// function 160870
Value w5609(const Call& c) { Globals& G = *now_; (void)c;   const Value l_41284 = c.fn->held_()[0];  Value p2_41291 = c[0]; 
(void)({ const Value t82663 = p2_41291; ({ const Value t82664[] = {Value((-0.1)), Value(0.0), Value(0.2), Value(0.26), TX(4395), G.INK13_5082, Value(0.004)}; invoke(t82663, NM(126), SITE(52369), t82664, uint32_t(7)); }); });
(void)({ const Value t82665 = l_41284; ({ const Value t82666[] = {Value(function(w5610, "", 2, {p2_41291}, 2))}; invoke(t82665, NM(21), SITE(52370), t82666, uint32_t(1)); }); });
(void)({ const Value t82667 = p2_41291; ({ const Value t82668[] = {Value(0.095), Value(0.05), Value(0.02), TX(4142), G.INK13_5082, Value(0.004)}; invoke(t82667, NM(112), SITE(52371), t82668, uint32_t(6)); }); });
return undefined;
}
// smells 161029
Value f5645(Value c2_41410, Value d_41411) { Globals& G = *now_; 
const Value t82816 = c2_41410; needObject(t82816); Value P14_41412 = get(t82816, NM(633), SITE(52476)); Value G16_41413 = get(t82816, NM(425), SITE(52477)); double dies_41415 = 1.8; double len2_41416 = 11.5; Value X_41417 = add(get(G16_41413, NM(532), SITE(52478)), Value(0.75)); Value pitch_41418 = get(({ const Value t82817[] = {d_41411}; call(G.low7_5105, undefined, t82817, uint32_t(1)); }), NM(169), SITE(52479));
return made(SHAPE(902), {Value(len2_41416), listed({Value(0.6)}), Value(dies_41415), Value(array()), Value(function(w5647, "view", 1, {P14_41412}, 2)), listed({listed({Value(8.6), TX(4339), TX(4407)})}), listed({listed({Value(dies_41415), TX(1406), Value(5.0), Value(0.3)}), listed({Value(4.5), TX(1127)})}), Value(function(w5648, "at", 1, {G16_41413, X_41417, P14_41412, d_41411, Value(dies_41415), pitch_41418, Value(len2_41416)}, 0))});
}
Value w5645(const Call& c) { (void)c;  return Value(f5645(c[0], c[1])); }
// function 161583
Value w5783(const Call& c) { Globals& G = *now_; (void)c;   const bool lift6_41906 = truthy(c.fn->held_()[0]); const Value t_41915 = c.fn->held_()[1];  Value p2_41924 = c[0]; 
return (lift6_41906 ? ({ const Value t83752[] = {p2_41924, t_41915}; call(G.drainer_1551, undefined, t83752, uint32_t(2)); }) : ({ const Value t83753 = p2_41924; ({ const Value t83754[] = {Value((-0.23)), Value(0.0), Value(function(w5784, "", 1, {t_41915}, 2))}; invoke(t83753, NM(431), SITE(53099), t83754, uint32_t(3)); }); }));
}
// function 161741
Value w5827(const Call& c) { (void)c;   const bool gas_42057 = truthy(c.fn->held_()[0]);  Value p2_42065 = c[0]; 
if (gas_42057) {
{
(void)({ const Value t83990 = p2_42065; ({ const Value t83991[] = {Value((-0.28)), Value((-0.07)), Value(0.5), Value(0.14), ({ const Value t83992 = p2_42065; ({ const Value t83993[] = {Value(0.0), Value((-0.07)), Value(0.0), Value(0.07), listed({Value(0.0), TX(4514)}), listed({Value(0.6), TX(1735)}), listed({Value(1.0), TX(4515)})}; invoke(t83992, NM(236), SITE(53219), t83993, uint32_t(7)); }); }), Value(1.0), Value(0.06)}; invoke(t83990, NM(126), SITE(53220), t83991, uint32_t(7)); }); });
(void)({ const Value t83994 = p2_42065; ({ const Value t83995[] = {Value(0.22), Value((-0.025)), Value(0.07), Value(0.05), TX(3838)}; invoke(t83994, NM(126), SITE(53221), t83995, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t83996 = p2_42065; ({ const Value t83997[] = {Value((-0.09)), Value((-0.05)), Value(0.18), Value(0.1), TX(1629), Value(1.0), Value(0.015)}; invoke(t83996, NM(126), SITE(53222), t83997, uint32_t(7)); }); });
(void)({ const Value t83998 = p2_42065; ({ const Value t83999[] = {Value(0.03), Value(0.005), Value(0.03), TX(335)}; invoke(t83998, NM(112), SITE(53223), t83999, uint32_t(4)); }); });
(void)({ const Value t84000 = p2_42065; ({ const Value t84001[] = {TX(4517), Value(0.0), TX(3975), Value(0.014)}; invoke(t84000, NM(217), SITE(53224), t84001, uint32_t(4)); }); });
}
}
return undefined;
}
// make5 161875
Value f5855(Value id_42181, Value c2_42182) { Globals& G = *now_; 
if (truthy(({ const Value t84173 = ({ const bool t84171 = equal(id_42181, TX(3931)); !t84171 ? Value(t84171) : get(c2_42182, NM(554), SITE(53336)); }); !truthy(t84173) ? t84173 : ({ const Value t84172[] = {get(get(c2_42182, NM(554), SITE(53337)), NM(110), SITE(53338))}; call(G.stubs_1587, undefined, t84172, uint32_t(1)); }); }))) {
(void)(id_42181 = TX(4513));
}
Value G16_42183 = get(c2_42182, NM(425), SITE(53339)); Value own8_42184 = ({ Value t84175; t84175 = ({ const Value t84177 = ({ Value t84176 = G.OWN9_5122; element(t84176, get(c2_42182, NM(419), SITE(53340))); }); if (t84177.none()) goto L84174; const Value t84178 = get(t84177, NM(1976), SITE(53341)); if (t84178.none()) goto L84174; ({ const Value t84179[] = {id_42181, c2_42182, G.ACTS2_5158}; call(t84178, t84177, t84179, uint32_t(3)); }); }); L84174: t84175; });
if (truthy(own8_42184)) {
return own8_42184;
}
if (truthy(get(G16_42183, NM(1133), SITE(53342)))) {
{
if (truthy(({ const Value t84180 = listed({TX(1110), TX(2727), TX(2728), TX(3930), TX(2726)}); ({ const Value t84181[] = {id_42181}; invoke(t84180, NM(277), SITE(53343), t84181, uint32_t(1)); }); }))) {
return f5787(c2_42182, id_42181);
}
if (truthy(({ const Value t84182 = listed({TX(4513), TX(2385), TX(2375), TX(3931), TX(4518)}); ({ const Value t84183[] = {id_42181}; invoke(t84182, NM(277), SITE(53344), t84183, uint32_t(1)); }); }))) {
return ({ Obj* t84184 = object(2); copyInto(t84184, f5787(c2_42182, TX(3930))); t84184->put(NM(246), listed({listed({Value(1.0), get(c2_42182, NM(909), SITE(53345)), ({ const Value t84186 = ({ Value t84185 = made(SHAPE(992), {TX(2375), TX(2385), TX(3931), TX(4513)}); element(t84185, id_42181); }); truthy(t84186) ? t84186 : TX(4513); })})})); Value{t84184}; });
}
if (equal(id_42181, TX(2742))) {
{
Value a2_42185 = f5787(c2_42182, TX(1110));
return ({ Obj* t84187 = object(9); copyInto(t84187, a2_42185); t84187->put(NM(49), TX(2742)); t84187->put(NM(30), Value(1.0)); t84187->put(NM(58), Value(8.6)); t84187->put(NM(97), listed({Value(0.0), Value(8.6)})); t84187->put(NM(246), listed({listed({Value(0.8), get(c2_42182, NM(909), SITE(53346)), TX(2742)}), listed({Value(6.6), get(c2_42182, NM(909), SITE(53347)), TX(4084)})})); t84187->put(NM(932), listed({Value(5.6), Value(6.2)})); t84187->put(NM(2188), ({ Arr* t84188 = array(1); spread(t84188, ({ const Value t84191 = ({ const Value t84189 = get(a2_42185, NM(2188), SITE(53348)); ({ const Value t84190[] = {Value(function(w5856, "", 1, {}, 2))}; invoke(t84189, NM(52), SITE(53349), t84190, uint32_t(1)); }); }); ({ const Value t84192[] = {Value(function(w5857, "", 1, {}, 2))}; invoke(t84191, NM(16), SITE(53350), t84192, uint32_t(1)); }); })); Value{t84188}; })); t84187->put(NM(53), Value(function(w5858, "at", 1, {a2_42185, c2_42182}, 2))); Value{t84187}; });
}
}
}
}
return ({ const Value t84195 = ({ const Value t84194 = ({ Value t84193 = G.ACTS2_5158; element(t84193, id_42181); }); truthy(t84194) ? t84194 : get(G.ACTS2_5158, NM(2194), SITE(53351)); }); ({ const Value t84196[] = {c2_42182}; call(t84195, undefined, t84196, uint32_t(1)); }); });
}
// go4 162880
Value f5875(double wait_42294, Value id_42288, Value st4_42287, Value q2_42289) { Globals& G = *now_; 
Value len2_42295 = ({ const Value t84354 = G.voice2_5189; ({ const Value t84355[] = {id_42288, made(SHAPE(1002), {get(st4_42287, NM(419), SITE(53438)), Value(wait_42294), (truthy(({ const Value t84359 = regex(TX(4541), ""); ({ const Value t84360[] = {get(q2_42289, NM(909), SITE(53442))}; invoke(t84359, NM(210), SITE(53443), t84360, uint32_t(1)); }); })) ? get(q2_42289, NM(909), SITE(53439)) : ({ Value t84357; t84357 = ({ const Value t84358 = get(st4_42287, NM(167), SITE(53440)); if (t84358.none()) goto L84356; get(t84358, NM(910), SITE(53441)); }); L84356: t84357; }))})}; invoke(t84354, NM(967), SITE(53444), t84355, uint32_t(2)); }); });
if (truthy(len2_42295)) {
{
(void)(G.until_5190 = add(add(call(G.clock3_5192, undefined, nullptr, uint32_t(0)), Value(wait_42294)), len2_42295));
(void)({ const double t84362 = ({ Value t84361 = get(q2_42289, NM(77), SITE(53445)); Jmax(num(t84361), num(add(len2_42295, Value(0.5)))); }); set(q2_42289, NM(77), Value(t84362), SITE(53446)); t84362; });
}
}
return undefined;
}
// function 174281
Value w6060(const Call& c) { (void)c;   const Value k_43030 = c.fn->held_()[0];  const Value t86259 = listOf(c[0]); Value v_43033 = element(t86259, 0.0); Value n3_43034 = element(t86259, 1.0); 
return glue({TX(4839), v_43033, TX(4840), (equal(v_43033, k_43030) ? TX(2415) : TX(2)), TX(4798), n3_43034, TX(4841)});
}
// F 148
Value w6132(const Call& c) { (void)c;     Value px3_43218 = c[0]; Value t87442 = c[1]; if (t87442.undef()) t87442 = Value(500.0); Value w_43219 = t87442; 
return glue({w_43219, TX(197), px3_43218, TX(5035)});
}
// function 421
Value w6152(const Call& c) { (void)c;   const Value k_43267 = c.fn->held_()[0]; const Value d_43266 = c.fn->held_()[1];  Value m3_43268 = c[0]; Value r_43269 = c[1]; Value i_43270 = c[2]; 
Value v_43271 = (truthy(k_43267) ? element(get(d_43266, NM(1), SITE(56884)), i_43270) : Value((((num(element(get(d_43266, NM(1), SITE(56885)), i_43270)) * num(r_43269)) * M_PI) / 30000.0)));
return (less(v_43271, element(m3_43268, 1.0), 1) ? listed({Value((Jround((num(r_43269) / 10.0)) * 10.0)), v_43271}) : m3_43268);
}
// X 1035
double f6250(double v_43675, double vmax_43668, Value w_43662) { 
return ((v_43675 / vmax_43668) * num(w_43662));
}
// back 2524
Value w6373(const Call& c) { (void)c;   const Value clk2_43684 = c.fn->held_()[0]; const Value SANS3_43698 = c.fn->held_()[1]; const Value U2_43695 = c.fn->held_()[2];  Value p_44542 = c[0]; Value S37_44543 = c[1]; Value D9_44544 = c[2]; 
Value W8_44545 = TX(5626);
(void)({ const Value t90736 = p_44542; ({ const Value t90737[] = {Value((-172.0)), Value((-99.0)), Value(344.0), Value(198.0), Value(5.0), ({ const Value t90738 = p_44542; ({ const Value t90739[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5627), TX(5624), TX(5182)}; invoke(t90738, NM(1062), SITE(58893), t90739, uint32_t(7)); }); }), TX(5628), Value(1.2)}; invoke(t90736, NM(82), SITE(58894), t90737, uint32_t(8)); }); });
(void)({ const Value t90740 = p_44542; ({ const Value t90741[] = {Value((-171.0)), Value(80.0), Value(342.0), Value(18.0), Value(2.0), ({ const Value t90742 = p_44542; ({ const Value t90743[] = {Value(0.0), Value(80.0), Value(0.0), Value(98.0), TX(5629), TX(5630), TX(5631)}; invoke(t90742, NM(1062), SITE(58895), t90743, uint32_t(7)); }); }), TX(5632), Value(0.6)}; invoke(t90740, NM(82), SITE(58896), t90741, uint32_t(8)); }); });
{ double x_44551 = (-160.0);
for (; (x_44551 < 170.0); (void)(x_44551 = (x_44551 + 20.0))) {
{
(void)({ const Value t90745 = p_44542; ({ const Value t90746[] = {Value(x_44551), Value(89.0), Value(2.2), TX(4107)}; invoke(t90745, NM(231), SITE(58897), t90746, uint32_t(4)); }); });
(void)({ const Value t90747 = p_44542; ({ const Value t90748[] = {Value((x_44551 - 0.5)), Value(88.4), Value(1.1), TX(1631)}; invoke(t90747, NM(231), SITE(58898), t90748, uint32_t(4)); }); });
}
} }
for (Walk t90749(listed({listed({Value((-163.0)), Value((-90.0))}), listed({Value(163.0), Value((-90.0))}), listed({Value((-163.0)), Value(70.0)}), listed({Value(163.0), Value(70.0)})})); t90749.next();) { const Value t90750 = listOf(t90749.now()); Value a2_44552 = element(t90750, 0.0); Value b_44553 = element(t90750, 1.0);
(void)({ const Value t90751 = p_44542; ({ const Value t90752[] = {a2_44552, b_44553, Value(3.8), Value((num(a2_44552) - num(b_44553)))}; invoke(t90751, NM(2523), SITE(58899), t90752, uint32_t(4)); }); });
}
(void)({ const Value t90753 = p_44542; ({ const Value t90754[] = {Value((-66.0)), Value((-2.0)), Value(95.0), ({ const Value t90755 = p_44542; ({ const Value t90756[] = {Value(0.0), Value((-97.0)), Value(0.0), Value(93.0), TX(5633), TX(1546)}; invoke(t90755, NM(1062), SITE(58900), t90756, uint32_t(6)); }); })}; invoke(t90753, NM(231), SITE(58901), t90754, uint32_t(4)); }); });
(void)({ const Value t90757 = p_44542; ({ const Value t90758[] = {Value((-66.0)), Value((-2.0)), Value(91.5), TX(5192)}; invoke(t90757, NM(231), SITE(58902), t90758, uint32_t(4)); }); });
(void)({ const Value t90759 = p_44542; ({ const Value t90760[] = {Value((-66.0)), Value((-2.0)), Value(88.5), TX(5634), TX(5489)}; invoke(t90759, NM(683), SITE(58903), t90760, uint32_t(5)); }); });
(void)({ const Value t90761 = p_44542; ({ const Value t90762[] = {S37_44543, get(S37_44543, NM(1097), SITE(58904)), get(S37_44543, NM(288), SITE(58905)), Value(84.0), Value(5.0), TX(5603)}; invoke(t90761, NM(901), SITE(58906), t90762, uint32_t(6)); }); });
(void)({ const Value t90763 = p_44542; ({ const Value t90764[] = {S37_44543, Value(84.0), made(SHAPE(1138), {listed({Value(15.0), Value(9.0), Value(5.0)}), listed({Value(3.6), Value(2.0), Value(1.0)}), listed({W8_44545, W8_44545, TX(5635)}), Value(5.0), TX(5435)})}; invoke(t90763, NM(2508), SITE(58907), t90764, uint32_t(3)); }); });
(void)({ const Value t90765 = p_44542; ({ const Value t90766[] = {S37_44543, Value(57.0), Value(17.0), W8_44545, made(SHAPE(1112), {made(SHAPE(1085), {Value(0.54), Value(0.15), Value(1.0)}), TX(5532)})}; invoke(t90765, NM(2509), SITE(58908), t90766, uint32_t(5)); }); });
(void)({ const Value t90767 = p_44542; ({ const Value t90768[] = {add(TX(5224), get(S37_44543, NM(2510), SITE(58909))), Value((-66.0)), Value(34.0), Value(7.0), TX(5635), made(SHAPE(1115), {Value(54.0)})}; invoke(t90767, NM(596), SITE(58910), t90768, uint32_t(6)); }); });
(void)({ const Value t90769 = p_44542; ({ const Value t90770[] = {Value(98.0), Value((-22.0)), Value(56.0), ({ const Value t90771 = p_44542; ({ const Value t90772[] = {Value(0.0), Value((-78.0)), Value(0.0), Value(34.0), TX(5633), TX(1546)}; invoke(t90771, NM(1062), SITE(58911), t90772, uint32_t(6)); }); })}; invoke(t90769, NM(231), SITE(58912), t90770, uint32_t(4)); }); });
(void)({ const Value t90773 = p_44542; ({ const Value t90774[] = {Value(98.0), Value((-22.0)), Value(53.4), TX(5192)}; invoke(t90773, NM(231), SITE(58913), t90774, uint32_t(4)); }); });
(void)({ const Value t90775 = p_44542; ({ const Value t90776[] = {Value(98.0), Value((-22.0)), Value(51.4), TX(5634), TX(5489)}; invoke(t90775, NM(683), SITE(58914), t90776, uint32_t(5)); }); });
{ double k_44554 = 0.0;
for (; (k_44554 <= 20.0); (k_44554 = (k_44554 + 1.0))) {
{
Value w_44555 = ({ const Value t90778[] = {Value(((-120.0) + (12.0 * k_44554)))}; call(clk2_43684, undefined, t90778, uint32_t(1)); }); double c2_44556 = std::cos(num(w_44555)); double s2_44557 = std::sin(num(w_44555)); bool b_44558 = (Jmod(k_44554, 5.0) == 0.0);
(void)({ const Value t90779 = p_44542; ({ const Value t90780[] = {((k_44554 > 12.0) ? TX(5603) : W8_44545), Value((b_44558 ? 2.8 : 1.2)), Value((98.0 + (c2_44556 * 48.0))), Value(((-22.0) + (s2_44557 * 48.0))), Value((98.0 + (c2_44556 * (b_44558 ? 39.0 : 43.0)))), Value(((-22.0) + (s2_44557 * (b_44558 ? 39.0 : 43.0))))}; invoke(t90779, NM(48), SITE(58915), t90780, uint32_t(6)); }); });
if ((Jmod(k_44554, 10.0) == 0.0)) {
(void)({ const Value t90781 = p_44542; ({ const Value t90782[] = {Value(toStr(Value((k_44554 / 10.0)))), Value((98.0 + (c2_44556 * 26.0))), Value(((-22.0) + (s2_44557 * 26.0))), Value(13.0), W8_44545, ({ Obj* t90783 = object(2); copyInto(t90783, SANS3_43698); t90783->put(NM(2462), Value(20.0)); Value{t90783}; })}; invoke(t90781, NM(2507), SITE(58916), t90782, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t90784 = p_44542; ({ const Value t90785[] = {TX(3035), Value(98.0), Value(6.0), Value(7.0), TX(5635)}; invoke(t90784, NM(596), SITE(58917), t90785, uint32_t(5)); }); });
(void)f6374(TX(5636), 7.0, (-86.0), 54.0, p_44542);
(void)f6374(TX(5131), 124.0, (-86.0), 30.0, p_44542);
(void)({ const Value t90786 = p_44542; ({ const Value t90787[] = {Value(40.0), Value(40.0), Value(84.0), Value(32.0), Value(3.0), TX(5637), TX(5638), Value(1.4)}; invoke(t90786, NM(82), SITE(58918), t90787, uint32_t(8)); }); });
(void)({ const Value t90788 = p_44542; ({ const Value t90789[] = {Value(130.0), Value(40.0), Value(28.0), Value(32.0), Value(3.0), TX(5637), TX(5638), Value(1.4)}; invoke(t90788, NM(82), SITE(58919), t90789, uint32_t(8)); }); });
(void)({ const Value t90790 = p_44542; ({ const Value t90791[] = {get(U2_43695, NM(115), SITE(58920)), Value(113.0), Value(66.0), Value(6.0), TX(5639), made(SHAPE(1123), {Value(5.0), Value(18.0)})}; invoke(t90790, NM(596), SITE(58921), t90791, uint32_t(6)); }); });
return undefined;
}
// doomOf 3792
Value w6442(const Call& c) { Globals& G = *now_; (void)c;     Value place9_44996 = c[0]; 
return ({ const Value t91810 = ({ const Value t91808 = ({ const Value t91806 = global(NM(50), SITE(59504)); ({ const Value t91807[] = {G.DOOMED_91}; invoke(t91806, NM(442), SITE(59505), t91807, uint32_t(1)); }); }); ({ const Value t91809[] = {Value(function(w6443, "", 1, {place9_44996}, 2))}; invoke(t91808, NM(355), SITE(59506), t91809, uint32_t(1)); }); }); truthy(t91810) ? t91810 : TX(2); });
}
// snail 3873
Value w6453(const Call& c) { (void)c;     Value p_45050 = c[0]; Value x_45051 = c[1]; Value y_45052 = c[2]; Value h4_45053 = c[3]; Value c2_45054 = c[4]; Value w_45055 = c[5]; 
double q2_45056 = (num(h4_45053) / 2.0);
(void)({ const Value t91868 = p_45050; ({ const Value t91869[] = {Value((num(x_45051) - (q2_45056 * 0.2))), add(y_45052, Value((q2_45056 * 0.15))), Value((q2_45056 * 0.72)), w_45055, c2_45054}; invoke(t91868, NM(47), SITE(59539), t91869, uint32_t(5)); }); });
(void)({ const Value t91870 = p_45050; ({ const Value t91871[] = {Value((num(x_45051) - (q2_45056 * 0.2))), add(y_45052, Value((q2_45056 * 0.15))), Value((q2_45056 * 0.22)), c2_45054}; invoke(t91870, NM(231), SITE(59540), t91871, uint32_t(4)); }); });
(void)({ const Value t91872 = p_45050; ({ const Value t91873[] = {c2_45054, w_45055, Value((num(x_45051) - (q2_45056 * 0.2))), Value((num(y_45052) - (q2_45056 * 0.57))), add(x_45051, Value(q2_45056)), Value((num(y_45052) - (q2_45056 * 0.57))), add(x_45051, Value(q2_45056)), add(y_45052, Value((q2_45056 * 0.05))), add(x_45051, Value((q2_45056 * 0.5))), add(y_45052, Value((q2_45056 * 0.05)))}; invoke(t91872, NM(48), SITE(59541), t91873, uint32_t(10)); }); });
return undefined;
}
// poly 4156
Value w6479(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_45261 = c[0]; Value r_45262 = c[1]; Value c2_45263 = c[2]; Value e_45264 = c[3]; Value t92217 = c[4]; if (t92217.undef()) t92217 = Value(1.0); Value ew_45265 = t92217; 
Value x_45266 = get(self, NM(7), SITE(59780));
(void)({ const Value t92218 = self; ({ const Value t92219[] = {q2_45261, r_45262}; invoke(t92218, NM(244), SITE(59781), t92219, uint32_t(2)); }); });
if (truthy(c2_45263)) {
{
(void)({ const Value t92220 = c2_45263; set(x_45266, NM(25), t92220, SITE(59782)); t92220; });
(void)({ const Value t92221 = x_45266; invoke(t92221, NM(161), SITE(59783), nullptr, uint32_t(0)); });
}
}
if (truthy(e_45264)) {
{
(void)({ const Value t92222 = e_45264; set(x_45266, NM(158), t92222, SITE(59784)); t92222; });
(void)({ const Value t92223 = ew_45265; set(x_45266, NM(162), t92223, SITE(59785)); t92223; });
(void)({ const Value t92224 = x_45266; invoke(t92224, NM(163), SITE(59786), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// clip2 5395
Value f6604(Value c2_45905, Value x_45901) { Globals& G = *now_; 
(void)({ const Value t94100 = c2_45905; set(x_45901, NM(158), t94100, SITE(60979)); t94100; });
(void)({ const double t94101 = 2.6; set(x_45901, NM(162), Value(t94101), SITE(60980)); t94101; });
(void)({ const Value t94102 = TX(82); set(x_45901, NM(156), t94102, SITE(60981)); t94102; });
(void)({ const Value t94103 = x_45901; invoke(t94103, NM(159), SITE(60982), nullptr, uint32_t(0)); });
(void)({ const Value t94104 = x_45901; ({ const Value t94105[] = {Value(22.0), Value(3.0)}; invoke(t94104, NM(166), SITE(60983), t94105, uint32_t(2)); }); });
(void)({ const Value t94106 = x_45901; ({ const Value t94107[] = {Value(56.0), Value(3.0)}; invoke(t94106, NM(165), SITE(60984), t94107, uint32_t(2)); }); });
(void)({ const Value t94108 = x_45901; ({ const Value t94109[] = {Value(56.0), Value((-0.6)), Value(3.6), Value((G.PI_94 / 2.0)), Value(((-G.PI_94) / 2.0)), Value(true)}; invoke(t94108, NM(175), SITE(60985), t94109, uint32_t(6)); }); });
(void)({ const Value t94110 = x_45901; ({ const Value t94111[] = {Value((-12.0)), Value((-4.2))}; invoke(t94110, NM(165), SITE(60986), t94111, uint32_t(2)); }); });
(void)({ const Value t94112 = x_45901; ({ const Value t94113[] = {Value((-12.0)), Value(1.0), Value(5.2), Value(((-G.PI_94) / 2.0)), Value((G.PI_94 / 2.0)), Value(true)}; invoke(t94112, NM(175), SITE(60987), t94113, uint32_t(6)); }); });
(void)({ const Value t94114 = x_45901; ({ const Value t94115[] = {Value(68.0), Value(6.2)}; invoke(t94114, NM(165), SITE(60988), t94115, uint32_t(2)); }); });
(void)({ const Value t94116 = x_45901; invoke(t94116, NM(163), SITE(60989), nullptr, uint32_t(0)); });
return undefined;
}
// P 6298
Value w6702(const Call& c) { Globals& G = *now_; (void)c;     Value S37_46330 = c[0]; Value r_46331 = c[1]; Value now4_46332 = c[2]; 
double a2_46333 = (({ double t95399 = (num(r_46331) - num(now4_46332)); (t95399 / num(get(S37_46330, NM(2534), SITE(61840)))); }) * 1.05);
return listed({Value(a2_46333), Value(((-50.0) + (56.0 * std::sin(num(({ const Value t95400[] = {Value(a2_46333), Value((-1.5)), Value(1.5)}; call(G.clamp2_96, undefined, t95400, uint32_t(3)); }))))))});
}
// v 6913
Value w6761(const Call& c) { (void)c;     Value t_46651 = c[0]; 
return ({ const Value t96195 = get(t_46651, NM(2514), SITE(62636)); !t96195.none() ? t96195 : Value(20.0); });
}
// function 7395
Value w6805(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_46847 = c.fn->held_()[0];  Value c2_46848 = c[0]; 
return ({ Obj* t96506 = object(5); copyInto(t96506, ({ Value t96507 = G.KIND_165; element(t96507, get(c2_46848, NM(135), SITE(62891))); })); copyInto(t96506, look7_46847); copyInto(t96506, c2_46848); t96506->put(NM(241), Value((-num(get(c2_46848, NM(8), SITE(62892)))))); t96506->put(NM(854), ({ const Value t96508 = get(c2_46848, NM(854), SITE(62893)); truthy(t96508) ? t96508 : listed({Value(0.0), Value(0.0)}); })); Value{t96506}; });
}
// function 7439
Value w6828(const Call& c) { (void)c;   const Value put6_46905 = c.fn->held_()[0];  Value c3_46909 = c[0]; 
return Value(({ Value t96615 = get(c3_46909, NM(135), SITE(63027)); equal(t96615, element(put6_46905, 3.0)); }));
}
// function 7478
Value w6834(const Call& c) { (void)c;   const Value gone2_46926 = c.fn->held_()[0];  Value c2_46928 = c[0]; 
return Value((equal(get(c2_46928, NM(135), SITE(63089)), TX(5103)) && !equal(c2_46928, gone2_46926)));
}
// strokes 9178
Value w7019(const Call& c) { Globals& G = *now_; (void)c;     Value word3_47897 = c[0]; 
if (equal(word3_47897, TX(672))) {
return made(SHAPE(1223), {Value(1.5), G.MAN2_300});
}
Value l_47898 = Value(array());
double x_47899 = 0.0;
for (Walk t98944(word3_47897); t98944.next();) { Value ch2_47900 = t98944.now();
{
for (Walk t98945(({ const Value t98946 = element(G.LET_299, ch2_47900); truthy(t98946) ? t98946 : Value(array()); })); t98945.next();) { Value q2_47901 = t98945.now();
(void)({ const Value t98947 = l_47898; ({ const Value t98948[] = {listed({({ Value t98949 = element(q2_47901, 0.0); add(t98949, Value(x_47899)); }), element(q2_47901, 1.0), ({ Value t98950 = element(q2_47901, 2.0); add(t98950, Value(x_47899)); }), element(q2_47901, 3.0), Value(0.14)})}; invoke(t98947, NM(2), SITE(65106), t98948, uint32_t(1)); }); });
}
(void)(x_47899 = (x_47899 + 0.72));
}
}
return made(SHAPE(1223), {Value((x_47899 - 0.1)), l_47898});
}
// function 9929
Value w7061(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48037 = c.fn->held_()[0]; const Value G16_48038 = c.fn->held_()[1]; const Value world_48036 = c.fn->held_()[2]; const Value key7_48040 = c.fn->held_()[3]; const Value n3_48039 = c.fn->held_()[4];  Value __48042 = c[0]; Value e_48043 = c[1]; 
double a2_48044 = std::ceil((num(add(get(t_48037, NM(77), SITE(65271)), Value(170.0))) / num(G16_48038))); double b_48045 = std::floor(((num(get(t_48037, NM(75), SITE(65272))) - 190.0) / num(G16_48038)));
return Value(std::floor((a2_48044 + (((b_48045 - a2_48044) * num(({ Value t99152 = add(e_48043, Value(0.2)); add(t99152, Value((0.6 * num(({ const Value t99151[] = {get(world_48036, NM(106), SITE(65273)), add(Value(1990.0), e_48043), key7_48040, Value(double(i32(num(get(t_48037, NM(77), SITE(65274)))) | i32(0.0)))}; call(G.hash_224, undefined, t99151, uint32_t(4)); }))))); }))) / num(n3_48039)))));
}
// function 11353
Value w7136(const Call& c) { (void)c;     Value q2_48350 = c[0]; 
return Value(less(get(q2_48350, NM(197), SITE(65671)), Value(1200.0), 0));
}
// near 11603
Value w7140(const Call& c) { (void)c;     Value K_48357 = c[0]; 
return ({ const Value t99655 = global(NM(50), SITE(65680)); ({ const Value t99656[] = {Value(function(w7141, "", 1, {K_48357}, 2)), made(SHAPE(501), {Value(function(w7142, "sun", 1, {K_48357}, 2))})}; invoke(t99655, NM(427), SITE(65681), t99656, uint32_t(2)); }); });
}
// kindAt 12486
Value w7221(const Call& c) { Globals& G = *now_; (void)c;     Value K_48870 = c[0]; Value z_48871 = c[1]; Value g_48872 = c[2]; Value G16_48873 = c[3]; 
Value type_48874 = get(({ const Value t101013 = get(K_48870, NM(119), SITE(66510)); ({ const Value t101014[] = {Value((num(add(g_48872, Value(0.5))) * num(G16_48873)))}; invoke(t101013, NM(87), SITE(66511), t101014, uint32_t(1)); }); }), NM(89), SITE(66512)); Value p_48875 = element(G.PLACES_502, type_48874);
return (truthy(({ const Value t101019 = p_48875; !truthy(t101019) ? t101019 : ({ const Value t101017 = element(p_48875, 0.0); ({ const Value t101018[] = {z_48871}; invoke(t101017, NM(277), SITE(66514), t101018, uint32_t(1)); }); }); })) ? ({ Value t101015 = get(K_48870, NM(119), SITE(66513)); Value t101016 = element(p_48875, 0.0); f211(t101015, type_48874, t101016, element(p_48875, 1.0), z_48871, g_48872, G16_48873); }) : null);
}
// function 12520
Value w7228(const Call& c) { (void)c;   const Value K_48898 = c.fn->held_()[0]; const Value mat5_48904 = c.fn->held_()[1]; const Value css12_48900 = c.fn->held_()[2]; const Value mixc16_48901 = c.fn->held_()[3]; const Value z_48899 = c.fn->held_()[4]; const Value L3_48902 = c.fn->held_()[5]; const double dark5_48903 = num(c.fn->held_()[6]);  Value q2_48907 = c[0]; 
return (less(get(K_48898, NM(332), SITE(66548)), Value(0.3), 1) ? f7227(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css12_48900, mixc16_48901, K_48898, z_48899, L3_48902, dark5_48903) : ({ const Value t101059[] = {({ const Value t101060[] = {({ const Value t101061 = K_48898; ({ const Value t101062[] = {z_48899, ({ const Value t101063 = L3_48902; ({ const Value t101064[] = {q2_48907}; invoke(t101063, NM(377), SITE(66545), t101064, uint32_t(1)); }); })}; invoke(t101061, NM(284), SITE(66546), t101062, uint32_t(2)); }); }), get(L3_48902, NM(78), SITE(66547)), Value(dark5_48903)}; call(mixc16_48901, undefined, t101060, uint32_t(3)); })}; call(css12_48900, undefined, t101059, uint32_t(1)); }));
}
// function 12768
Value w7246(const Call& c) { (void)c;   const Value l_48986 = c.fn->held_()[0]; const Value T4_48987 = c.fn->held_()[1];  Value p_48992 = c[0]; 
return listed({listed({Value(f7245(p_48992, l_48986, T4_48987)), Value((-0.2))}), listed({Value(f7245(p_48992, l_48986, T4_48987)), Value(1.05)})});
}
// function 13669
Value w7314(const Call& c) { (void)c;   const double peak3_49432 = num(c.fn->held_()[0]);  Value q2_49451 = c[0]; 
return Value(less(element(q2_49451, 0.0), Value(peak3_49432), 1));
}
// cooling 15312
Value w7410(const Call& c) { Globals& G = *now_; (void)c;     Value K_50154 = c[0]; Value i_50155 = c[1]; Value T4_50156 = c[2]; 
Value P14_50157 = f126(K_50154, T4_50156, made(SHAPE(183), {Value((less(({ const Value t104658 = T4_50156; ({ const Value t104659[] = {Value(1.0)}; invoke(t104658, NM(126), SITE(69125), t104659, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double n3_50158 = (2.0 + double(i32((num(({ const Value t104660 = T4_50156; ({ const Value t104661[] = {Value(2.0)}; invoke(t104660, NM(126), SITE(69126), t104661, uint32_t(1)); }); })) * 2.4)) | i32(0.0)));
(void)({ const Value t104662 = P14_50157; ({ const Value t104663[] = {Value(30.0), Value(0.0), Value(44.0), Value(78.0), listed({Value(146.0), Value(154.0), Value(158.0)})}; invoke(t104662, NM(82), SITE(69127), t104663, uint32_t(5)); }); });
(void)({ const Value t104664 = P14_50157; ({ const Value t104665[] = {Value(62.0), Value(0.0), Value(12.0), Value(78.0), Value(0.14)}; invoke(t104664, NM(251), SITE(69128), t104665, uint32_t(5)); }); });
(void)({ const Value t104666 = P14_50157; ({ const Value t104667[] = {Value(74.0), Value(0.0), Value(60.0), Value(34.0), listed({Value(132.0), Value(142.0), Value(148.0)})}; invoke(t104666, NM(82), SITE(69129), t104667, uint32_t(5)); }); });
(void)({ const Value t104668 = P14_50157; ({ const Value t104669[] = {Value(34.0), Value(8.0), Value(5.0), Value(8.0), Value(8.0), Value(8.0), Value(3.0), Value(2.0), get(i_50155, NM(106), SITE(69130)), made(SHAPE(1237), {Value(0.4)})}; invoke(t104668, NM(254), SITE(69131), t104669, uint32_t(10)); }); });
(void)({ const Value t104670[] = {P14_50157, Value(24.0), Value(176.0), Value(10.0)}; call(G.chimney_571, undefined, t104670, uint32_t(4)); });
{ double e_50159 = 0.0;
for (; (e_50159 < n3_50158); (e_50159 = (e_50159 + 1.0))) {
(void)({ const Value t104672[] = {P14_50157, Value(((-46.0) - (e_50159 * 104.0))), Value(92.0), Value((128.0 + (16.0 * num(({ const Value t104673 = T4_50156; ({ const Value t104674[] = {Value(3.0)}; invoke(t104673, NM(126), SITE(69132), t104674, uint32_t(1)); }); }))))), ({ Value t104675 = get(i_50155, NM(106), SITE(69133)); add(t104675, Value(e_50159)); }), Value(0.5)}; call(G.cooling_570, undefined, t104672, uint32_t(6)); });
} }
(void)({ const Value t104676 = P14_50157; ({ const Value t104677[] = {Value(134.0), Value(6.0), Value(210.0), Value(2.0), Value(5.0), listed({Value(120.0), Value(120.0), Value(118.0)})}; invoke(t104676, NM(247), SITE(69134), t104677, uint32_t(6)); }); });
(void)({ const Value t104678 = P14_50157; ({ const Value t104679[] = {listed({listed({Value(206.0), Value((-2.0))}), listed({Value(232.0), Value(14.0)}), listed({Value(264.0), Value((-2.0))})}), listed({Value(52.0), Value(50.0), Value(50.0)})}; invoke(t104678, NM(245), SITE(69135), t104679, uint32_t(2)); }); });
return undefined;
}
// storehouses 15371
Value w7413(const Call& c) { Globals& G = *now_; (void)c;     Value K_50189 = c[0]; Value i_50190 = c[1]; Value T4_50191 = c[2]; 
Value R3_50192 = ({ const Value t104761[] = {K_50189}; call(G.river2_569, undefined, t104761, uint32_t(1)); }); Value y_50193 = (truthy(R3_50192) ? ({ const Value t104762 = K_50189; ({ const Value t104763[] = {get(R3_50192, NM(422), SITE(69185)), get(i_50190, NM(108), SITE(69186))}; invoke(t104762, NM(297), SITE(69187), t104763, uint32_t(2)); }); }) : get(T4_50191, NM(8), SITE(69188))); double n3_50194 = 7.0;
{ double e_50195 = 0.0;
for (; (e_50195 < n3_50194); (e_50195 = (e_50195 + 1.0))) {
{
double w_50196 = 23.0; Value P14_50197 = ({ Value t104766 = ({ Obj* t104765 = object(2); copyInto(t104765, T4_50191); t104765->put(NM(8), y_50193); Value{t104765}; }); f126(K_50189, t104766, made(SHAPE(927), {Value(((e_50195 - (n3_50194 / 2.0)) * w_50196))})); }); Value s2_50198 = ({ Value t104767 = get(i_50190, NM(106), SITE(69189)); add(t104767, Value((e_50195 * 5.0))); }); double h4_50199 = (23.0 + (5.0 * num(({ const Value t104768 = T4_50191; ({ const Value t104769[] = {Value(2.0), Value(e_50195)}; invoke(t104768, NM(126), SITE(69190), t104769, uint32_t(2)); }); })))); Value wall4_50200 = ({ Value t104772 = listed({listed({Value(148.0), Value(70.0), Value(54.0)}), listed({Value(158.0), Value(82.0), Value(62.0)}), listed({Value(134.0), Value(66.0), Value(54.0)})}); element(t104772, double(i32((num(({ const Value t104770 = T4_50191; ({ const Value t104771[] = {Value(3.0), Value(e_50195)}; invoke(t104770, NM(126), SITE(69191), t104771, uint32_t(2)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t104773 = P14_50197; ({ const Value t104774[] = {Value(0.0), Value((-1.0)), Value(w_50196), Value(h4_50199), wall4_50200}; invoke(t104773, NM(82), SITE(69192), t104774, uint32_t(5)); }); });
(void)({ const Value t104775 = P14_50197; ({ const Value t104776[] = {Value(0.0), Value((-1.0)), Value(w_50196), Value(3.0), listed({Value(122.0), Value(112.0), Value(104.0)}), Value(false)}; invoke(t104775, NM(82), SITE(69193), t104776, uint32_t(6)); }); });
(void)({ const Value t104777 = P14_50197; ({ const Value t104778[] = {Value(1.4), Value(4.0), Value(7.0), Value(5.0), Value(3.1), Value(4.2), Value(1.3), Value(2.4), s2_50198, made(SHAPE(1269), {Value(0.92), Value(0.75)})}; invoke(t104777, NM(254), SITE(69194), t104778, uint32_t(10)); }); });
bool gab_50201 = less(({ const Value t104779 = T4_50191; ({ const Value t104780[] = {Value(4.0), Value(e_50195)}; invoke(t104779, NM(126), SITE(69195), t104780, uint32_t(2)); }); }), Value(0.55), 0);
if (gab_50201) {
(void)({ const Value t104781 = P14_50197; ({ const Value t104782[] = {listed({listed({Value((w_50196 * 0.3)), Value((h4_50199 - 1.0))}), listed({Value((w_50196 * 0.3)), Value((h4_50199 + 3.0))}), listed({Value((w_50196 * 0.37)), Value((h4_50199 + 3.0))}), listed({Value((w_50196 * 0.37)), Value((h4_50199 + 6.0))}), listed({Value((w_50196 * 0.44)), Value((h4_50199 + 6.0))}), listed({Value((w_50196 * 0.5)), Value((h4_50199 + 9.6))}), listed({Value((w_50196 * 0.56)), Value((h4_50199 + 6.0))}), listed({Value((w_50196 * 0.63)), Value((h4_50199 + 6.0))}), listed({Value((w_50196 * 0.63)), Value((h4_50199 + 3.0))}), listed({Value((w_50196 * 0.7)), Value((h4_50199 + 3.0))}), listed({Value((w_50196 * 0.7)), Value((h4_50199 - 1.0))})}), wall4_50200}; invoke(t104781, NM(245), SITE(69196), t104782, uint32_t(2)); }); });
}
(void)({ const Value t104783 = P14_50197; ({ const Value t104784[] = {({ Arr* t104785 = array(4); t104785->push(listed({Value((-0.2)), Value((h4_50199 - 1.0))})); t104785->push(listed({Value(2.4), Value((h4_50199 + 4.4))})); t104785->push(listed({Value((gab_50201 ? (w_50196 * 0.3) : (w_50196 - 2.4))), Value((h4_50199 + 4.4))})); spread(t104785, (gab_50201 ? listed({listed({Value((w_50196 * 0.3)), Value((h4_50199 - 1.0))})}) : listed({listed({Value((w_50196 + 0.2)), Value((h4_50199 - 1.0))})}))); Value{t104785}; }), ({ const Value t104786 = P14_50197; ({ const Value t104787[] = {G.COPPER2_575}; invoke(t104786, NM(249), SITE(69197), t104787, uint32_t(1)); }); })}; invoke(t104783, NM(245), SITE(69198), t104784, uint32_t(2)); }); });
if (gab_50201) {
(void)({ const Value t104788 = P14_50197; ({ const Value t104789[] = {listed({listed({Value((w_50196 * 0.7)), Value((h4_50199 - 1.0))}), listed({Value((w_50196 * 0.7)), Value((h4_50199 + 4.4))}), listed({Value((w_50196 - 2.4)), Value((h4_50199 + 4.4))}), listed({Value((w_50196 + 0.2)), Value((h4_50199 - 1.0))})}), ({ const Value t104790 = P14_50197; ({ const Value t104791[] = {G.COPPER2_575}; invoke(t104790, NM(249), SITE(69199), t104791, uint32_t(1)); }); })}; invoke(t104788, NM(245), SITE(69200), t104789, uint32_t(2)); }); });
}
if ((Jmod(e_50195, 3.0) == 1.0)) {
{
(void)({ const Value t104792 = P14_50197; ({ const Value t104793[] = {Value((w_50196 - 3.4)), Value(0.0), Value(5.4), Value((h4_50199 + 8.0)), wall4_50200}; invoke(t104792, NM(82), SITE(69201), t104793, uint32_t(5)); }); });
(void)({ const Value t104794 = P14_50197; ({ const Value t104795[] = {listed({listed({Value((w_50196 - 4.0)), Value((h4_50199 + 8.0))}), listed({Value((w_50196 - 0.7)), Value((h4_50199 + 17.0))}), listed({Value((w_50196 + 2.6)), Value((h4_50199 + 8.0))})}), G.COPPER2_575}; invoke(t104794, NM(245), SITE(69202), t104795, uint32_t(2)); }); });
}
}
if (less(get(T4_50191, NM(235), SITE(69203)), Value(0.9), 1)) {
{
Value l_50202 = Value(array());
{ double q2_50203 = 0.0;
for (; (q2_50203 < 5.0); (q2_50203 = (q2_50203 + 1.0))) {
(void)({ const Value t104797 = l_50202; ({ const Value t104798[] = {listed({listed({Value(((w_50196 * 0.5) - 1.4)), Value((3.5 + (q2_50203 * 4.2)))}), listed({Value(((w_50196 * 0.5) + 1.4)), Value((3.5 + (q2_50203 * 4.2)))})})}; invoke(t104797, NM(2), SITE(69204), t104798, uint32_t(1)); }); });
} }
(void)({ const Value t104799 = P14_50197; ({ const Value t104800[] = {l_50202, listed({Value(206.0), Value(190.0), Value(160.0)}), Value(1.0)}; invoke(t104799, NM(246), SITE(69205), t104800, uint32_t(3)); }); });
}
}
(void)({ const Value t104801 = P14_50197; ({ const Value t104802[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(h4_50199)}), listed({Value(w_50196), Value(h4_50199)}), listed({Value(w_50196), Value(0.0)})}), Value(0.34), Value(0.3)}; invoke(t104801, NM(252), SITE(69206), t104802, uint32_t(3)); }); });
}
} }
(void)({ const Value t104803[] = {K_50189, f126(K_50189, ({ Obj* t104804 = object(2); copyInto(t104804, T4_50191); t104804->put(NM(8), y_50193); Value{t104804}; }), undefined), Value((-80.0)), Value(80.0), Value(3.0)}; call(G.mirror_403, undefined, t104803, uint32_t(5)); });
return undefined;
}
// hopbarn 15622
Value w7426(const Call& c) { Globals& G = *now_; (void)c;     Value K_50327 = c[0]; Value i_50328 = c[1]; Value T4_50329 = c[2]; 
Value P14_50330 = f126(K_50327, T4_50329, made(SHAPE(1270), {Value(1.0), Value((less(({ const Value t105167 = T4_50329; ({ const Value t105168[] = {Value(1.0)}; invoke(t105167, NM(126), SITE(69430), t105168, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t105169 = P14_50330; ({ const Value t105170[] = {Value(0.0), Value((-0.3)), Value(20.0), Value(7.6), Value(6.4), listed({Value(212.0), Value(204.0), Value(186.0)}), G.TILE_396, Value(0.0)}; invoke(t105169, NM(151), SITE(69431), t105170, uint32_t(8)); }); });
(void)({ const Value t105171 = P14_50330; ({ const Value t105172[] = {Value(7.2), Value(12.0), Value(5.6), Value(5.2), listed({Value(112.0), Value(84.0), Value(62.0)})}; invoke(t105171, NM(82), SITE(69432), t105172, uint32_t(5)); }); });
(void)({ const Value t105173 = P14_50330; ({ const Value t105174[] = {({ const Value t105175 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t105176[] = {Value(function(w7427, "", 1, {}, 2))}; invoke(t105175, NM(16), SITE(69433), t105176, uint32_t(1)); }); }), get(P14_50330, NM(239), SITE(69434)), Value(0.6)}; invoke(t105173, NM(246), SITE(69435), t105174, uint32_t(3)); }); });
(void)({ const Value t105177 = P14_50330; ({ const Value t105178[] = {listed({listed({Value(6.4), Value(17.0)}), listed({Value(10.0), Value(20.4)}), listed({Value(13.6), Value(17.0)})}), ({ const Value t105179 = P14_50330; ({ const Value t105180[] = {G.TILE_396}; invoke(t105179, NM(249), SITE(69436), t105180, uint32_t(1)); }); })}; invoke(t105177, NM(245), SITE(69437), t105178, uint32_t(2)); }); });
(void)({ const Value t105181 = P14_50330; ({ const Value t105182[] = {Value(2.0), Value(0.0), Value(4.4), Value(4.6), listed({Value(100.0), Value(74.0), Value(56.0)})}; invoke(t105181, NM(82), SITE(69438), t105182, uint32_t(5)); }); });
(void)({ const Value t105183 = P14_50330; ({ const Value t105184[] = {Value(8.4), Value(1.0), Value(4.0), Value(2.0), Value(2.9), Value(3.4), Value(1.1), Value(1.5), get(i_50328, NM(106), SITE(69439))}; invoke(t105183, NM(254), SITE(69440), t105184, uint32_t(9)); }); });
(void)({ const Value t105185 = P14_50330; ({ const Value t105186[] = {Value(24.0), Value((-0.3)), Value(11.0), Value(6.0), Value(4.4), listed({Value(224.0), Value(214.0), Value(190.0)}), G.TILE_396}; invoke(t105185, NM(253), SITE(69441), t105186, uint32_t(7)); }); });
(void)({ const Value t105187 = P14_50330; ({ const Value t105188[] = {Value(25.6), Value(1.0), Value(3.0), Value(2.0), Value(3.0), Value(2.9), Value(1.1), Value(1.4), add(get(i_50328, NM(106), SITE(69442)), Value(2.0))}; invoke(t105187, NM(254), SITE(69443), t105188, uint32_t(9)); }); });
if ((less(get(get(K_50327, NM(171), SITE(69444)), NM(263), SITE(69445)), Value(0.1), 1) && less(get(K_50327, NM(332), SITE(69446)), Value(0.3), 0))) {
(void)({ const Value t105189 = P14_50330; ({ const Value t105190[] = {Value(25.0), Value(3.4), Value(9.6), Value(0.4), listed({Value(190.0), Value(62.0), Value(62.0)}), Value(false)}; invoke(t105189, NM(82), SITE(69447), t105190, uint32_t(6)); }); });
}
(void)({ const Value t105191 = P14_50330; ({ const Value t105192[] = {Value((-6.4)), Value(0.0), Value(4.4), Value(12.0), listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t105191, NM(255), SITE(69448), t105192, uint32_t(5)); }); });
(void)({ const Value t105193 = P14_50330; ({ const Value t105194[] = {Value((-4.2)), Value(12.0), Value(2.2), Value(1.0), listed({Value(180.0), Value(186.0), Value(188.0)})}; invoke(t105193, NM(248), SITE(69449), t105194, uint32_t(5)); }); });
return undefined;
}
// function 15858
Value w7442(const Call& c) { (void)c;   const double W8_50465 = num(c.fn->held_()[0]);  Value __50469 = c[0]; Value q2_50470 = c[1]; 
return listed({listed({Value(((-W8_50465) + ((num(q2_50470) * W8_50465) / 16.0))), Value(0.7)}), listed({Value((((-W8_50465) + 0.8) + ((num(q2_50470) * W8_50465) / 16.0))), Value(2.7)})});
}
// manor 16004
Value w7452(const Call& c) { (void)c;     Value K_50556 = c[0]; Value i_50557 = c[1]; Value T4_50558 = c[2]; 
Value P14_50559 = f126(K_50556, T4_50558, made(SHAPE(1240), {Value(1.0)})); Value wall4_50560 = ({ Value t105903 = listed({listed({Value(226.0), Value(218.0), Value(196.0)}), listed({Value(228.0), Value(204.0), Value(150.0)}), listed({Value(216.0), Value(206.0), Value(200.0)})}); element(t105903, double(i32((num(({ const Value t105901 = T4_50558; ({ const Value t105902[] = {Value(1.0)}; invoke(t105901, NM(126), SITE(69859), t105902, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t105904 = P14_50559; ({ const Value t105905[] = {Value((-27.0)), Value((-0.3)), Value(54.0), Value(9.4), Value(5.4), wall4_50560, listed({Value(132.0), Value(76.0), Value(60.0)}), Value(4.0)}; invoke(t105904, NM(151), SITE(69860), t105905, uint32_t(8)); }); });
(void)({ const Value t105906 = P14_50559; ({ const Value t105907[] = {Value((-25.4)), Value(1.1), Value(17.0), Value(2.0), Value(3.1), Value(4.0), Value(1.3), Value(2.3), get(i_50557, NM(106), SITE(69861)), made(SHAPE(1275), {listed({Value(234.0), Value(232.0), Value(222.0)}), Value(0.97)})}; invoke(t105906, NM(254), SITE(69862), t105907, uint32_t(10)); }); });
(void)({ const Value t105908 = P14_50559; ({ const Value t105909[] = {Value((-7.4)), Value((-0.3)), Value(14.8), Value(10.4), wall4_50560}; invoke(t105908, NM(82), SITE(69863), t105909, uint32_t(5)); }); });
(void)({ const Value t105910 = P14_50559; ({ const Value t105911[] = {listed({listed({Value((-8.4)), Value(10.0)}), listed({Value(0.0), Value(14.6)}), listed({Value(8.4), Value(10.0)})}), listed({Value(234.0), Value(230.0), Value(218.0)})}; invoke(t105910, NM(245), SITE(69864), t105911, uint32_t(2)); }); });
{ double e_50561 = 0.0;
for (; (e_50561 < 5.0); (e_50561 = (e_50561 + 1.0))) {
(void)({ const Value t105913 = P14_50559; ({ const Value t105914[] = {Value(((-6.9) + (e_50561 * 3.2))), Value(0.0), Value(1.0), Value(10.0), listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t105913, NM(82), SITE(69865), t105914, uint32_t(5)); }); });
} }
(void)({ const Value t105915 = P14_50559; ({ const Value t105916[] = {Value((-5.4)), Value(1.1), Value(4.0), Value(2.0), Value(3.2), Value(4.2), Value(1.5), Value(2.6), add(get(i_50557, NM(106), SITE(69866)), Value(1.0))}; invoke(t105915, NM(254), SITE(69867), t105916, uint32_t(9)); }); });
(void)({ const Value t105917 = P14_50559; ({ const Value t105918[] = {Value((-9.0)), Value((-0.3)), Value(18.0), Value(0.7), listed({Value(190.0), Value(184.0), Value(172.0)})}; invoke(t105917, NM(82), SITE(69868), t105918, uint32_t(5)); }); });
(void)({ const Value t105919 = P14_50559; ({ const Value t105920[] = {Value(0.0), Value(11.8), Value(0.9), listed({Value(120.0), Value(128.0), Value(128.0)})}; invoke(t105919, NM(231), SITE(69869), t105920, uint32_t(4)); }); });
for (Walk t105921(listed({Value((-16.0)), Value(14.0)})); t105921.next();) { Value a2_50562 = t105921.now();
(void)({ const Value t105922 = P14_50559; ({ const Value t105923[] = {a2_50562, Value(13.0), Value(1.5), Value(2.6), listed({Value(160.0), Value(110.0), Value(92.0)})}; invoke(t105922, NM(82), SITE(69870), t105923, uint32_t(5)); }); });
}
(void)({ const Value t105924 = P14_50559; ({ const Value t105925[] = {Value((-38.0)), Value(0.0), Value(19.0), TX(82), Value(2.0)}; invoke(t105924, NM(261), SITE(69871), t105925, uint32_t(5)); }); });
(void)({ const Value t105926 = P14_50559; ({ const Value t105927[] = {Value(38.0), Value(0.0), Value(21.0), TX(82), Value(4.0)}; invoke(t105926, NM(261), SITE(69872), t105927, uint32_t(5)); }); });
(void)({ const Value t105928 = P14_50559; ({ const Value t105929[] = {Value((-49.0)), Value(0.0), Value(15.0), TX(82), Value(5.0)}; invoke(t105928, NM(261), SITE(69873), t105929, uint32_t(5)); }); });
(void)({ const Value t105930 = P14_50559; ({ const Value t105931[] = {listed({listed({Value((-27.0)), Value(0.0)}), listed({Value((-27.0)), Value(9.0)}), listed({Value(27.0), Value(9.0)}), listed({Value(27.0), Value(0.0)})}), Value(0.25), Value(0.4)}; invoke(t105930, NM(252), SITE(69874), t105931, uint32_t(3)); }); });
if (less(get(T4_50558, NM(235), SITE(69875)), Value(1.2), 1)) {
(void)({ const Value t105932 = P14_50559; ({ const Value t105933[] = {Value(0.0), Value((-0.9)), Value(8.0), Value(0.5), (less(get(K_50556, NM(332), SITE(69876)), Value(0.4), 1) ? listed({Value(214.0), Value(221.0), Value(228.0)}) : listed({Value(96.0), Value(124.0), Value(66.0)}))}; invoke(t105932, NM(248), SITE(69877), t105933, uint32_t(5)); }); });
}
return undefined;
}
// port 16443
Value w7490(const Call& c) { Globals& G = *now_; (void)c;     Value X_50809 = c[0]; Value z_50810 = c[1]; Value base10_50811 = c[2]; Value k_50812 = c[3]; Value sd_50813 = c[4]; Value w_50814 = c[5]; 
Value V3_50815 = get(G.LEVEL2_584, NM(390), SITE(70366)); Value B12_50816 = ({ const Value t106764[] = {w_50814, X_50809}; call(G.far2_475, undefined, t106764, uint32_t(2)); }); Value q2_50817 = ({ const Value t106765[] = {sd_50813, add(Value(1440.0), k_50812), Value((num(X_50809) / ((num(z_50810) * 0.22) + 90.0)))}; call(G.noise_225, undefined, t106765, uint32_t(3)); });
if (less(z_50810, Value(62.0), 0)) {
return Value((num(base10_50811) - 0.8));
}
if (less(z_50810, Value(80.0), 0)) {
return Value(({ Value t106766 = add(V3_50815, Value(2.6)); Jmax(num(t106766), (num(base10_50811) - 5.0)); }));
}
if (((less(z_50810, Value(262.0), 0) && less(z_50810, B12_50816, 0)) || (less(z_50810, Value(300.0), 0) && less(B12_50816, Value(262.0), 1)))) {
return Value((num(V3_50815) - 4.0));
}
if (less(z_50810, Value(1000.0), 0)) {
return ({ Value t106767 = add(V3_50815, Value(5.6)); add(t106767, Value((0.5 * num(q2_50817)))); });
}
return ({ Value t106771 = ({ Value t106770 = add(V3_50815, Value(8.0)); add(t106770, Value(({ double t106769 = (less(z_50810, Value(3000.0), 1) ? 26.0 : 9.0); (t106769 * num(add(Value(0.5), ({ const Value t106768[] = {sd_50813, add(Value(1441.0), k_50812), Value((num(X_50809) / ((num(z_50810) * 0.8) + 300.0)))}; call(G.noise_225, undefined, t106768, uint32_t(3)); })))); }))); }); add(t106771, Value((2.0 * num(q2_50817)))); });
}
// function 19950
Value w7701(const Call& c) { (void)c;   const Value a2_51859 = c.fn->held_()[0]; const Value b_51860 = c.fn->held_()[1]; const Value n3_51861 = c.fn->held_()[2]; const Value y_51862 = c.fn->held_()[3];  Value __51863 = c[0]; Value i_51864 = c[1]; 
return listed({add(a2_51859, Value(({ double t109130 = ((num(b_51860) - num(a2_51859)) * num(i_51864)); (t109130 / (num(n3_51861) - 1.0)); }))), y_51862});
}
// constructor 21190
Value w7765(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_52063 = c[0]; 
(void)({ const Value t109655 = w_52063; set(self, NM(4), t109655, SITE(72291)); t109655; });
(void)({ const Value t109656 = construct(global(NM(396), SITE(72292)), nullptr, uint32_t(0)); set(self, NM(235), t109656, SITE(72293)); t109656; });
return self;
}
// cop 21214
Value w7767(const Call& c) { (void)c;     Value T4_52070 = c[0]; 
return made(SHAPE(1315), {element(element(get(get(T4_52070, NM(2702), SITE(72322)), NM(1391), SITE(72323)), 0.0), 0.0), get(get(T4_52070, NM(2702), SITE(72324)), NM(91), SITE(72325)), get(get(T4_52070, NM(2702), SITE(72326)), NM(72), SITE(72327)), Value(true), ({ const Value t109672 = ({ Value t109671 = made(SHAPE(1316), {TX(6658), TX(6659), TX(284), TX(6660), TX(6660), TX(6661), TX(6660)}); element(t109671, get(get(T4_52070, NM(2702), SITE(72328)), NM(91), SITE(72329))); }); truthy(t109672) ? t109672 : TX(6662); })});
}
// sees 23279
Value w7964(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_53145 = c[0]; Value dir_53146 = c[1]; Value far7_53147 = c[2]; 
Value m3_53148 = far7_53147;
{ double x_53149 = 0.0;
for (; ({ double t112522 = x_53149; (t112522 < Jmin(num(m3_53148), 260.0)); }); (void)(x_53149 = (x_53149 + 20.0))) {
{
Value p_53150 = ({ const Value t112523 = get(get(self, NM(830), SITE(75291)), NM(80), SITE(75292)); ({ const Value t112524[] = {add(s2_53145, Value((num(dir_53146) * x_53149)))}; invoke(t112523, NM(53), SITE(75293), t112524, uint32_t(1)); }); });
if (truthy(get(p_53150, NM(453), SITE(75294)))) {
return Value(x_53149);
}
if (less(get(p_53150, NM(481), SITE(75295)), Value((1.0 / 760.0)), 1)) {
(void)(m3_53148 = Value(({ Value t112526 = m3_53148; Jmin(num(t112526), ({ double t112525 = x_53149; (t112525 + (6.3 / std::sqrt(num(get(p_53150, NM(481), SITE(75296)))))); })); })));
} else {
if (truthy(get(p_53150, NM(403), SITE(75297)))) {
(void)(m3_53148 = Value(({ Value t112527 = m3_53148; Jmin(num(t112527), (x_53149 + 150.0)); })));
}
}
}
} }
return m3_53148;
}
// walls 23611
Value w7997(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_53312 = c[0]; Value v_53313 = c[1]; Value t113089 = c[2]; if (t113089.undef()) t113089 = ({ const Value t113090 = get(self, NM(4), SITE(75888)); ({ const Value t113091[] = {s2_53312}; invoke(t113090, NM(116), SITE(75889), t113091, uint32_t(1)); }); }); Value q2_53314 = t113089; 
Value W8_53315 = get(self, NM(80), SITE(75890)); double d_53316 = (less(v_53313, Value(0.0), 0) ? (-1.0) : 1.0); double ahead3_53317 = (70.0 + (std::fabs(num(v_53313)) * 3.5));
bool near13_53318 = false;
{ double x_53322 = (-80.0);
for (; ((x_53322 <= ahead3_53317) && !near13_53318); (void)(x_53322 = (x_53322 + 10.0))) {
(void)(near13_53318 = !!truthy(get(({ const Value t113093 = W8_53315; ({ const Value t113094[] = {add(s2_53312, Value((d_53316 * x_53322)))}; invoke(t113093, NM(53), SITE(75891), t113094, uint32_t(1)); }); }), NM(453), SITE(75892))));
} }
if (!near13_53318) {
return null;
}
Value a2_53319 = ({ const Value t113095[] = {q2_53314}; call(G.nearOf_237, undefined, t113095, uint32_t(1)); }); Value b_53320 = ({ const Value t113096[] = {q2_53314}; call(G.farOf_238, undefined, t113096, uint32_t(1)); });
for (Walk t113097(listed({Value(12.0), Value(28.0), Value(std::fabs(num(v_53313))), Value((std::fabs(num(v_53313)) * 2.2))})); t113097.next();) { Value x_53323 = t113097.now();
{
Value p_53324 = ({ const Value t113098 = get(self, NM(4), SITE(75893)); ({ const Value t113099[] = {add(s2_53312, Value((d_53316 * num(x_53323))))}; invoke(t113098, NM(116), SITE(75894), t113099, uint32_t(1)); }); });
(void)(a2_53319 = Value(({ Value t113101 = a2_53319; Jmax(num(t113101), num(({ const Value t113100[] = {p_53324}; call(G.nearOf_237, undefined, t113100, uint32_t(1)); }))); })));
(void)(b_53320 = Value(({ Value t113103 = b_53320; Jmin(num(t113103), num(({ const Value t113102[] = {p_53324}; call(G.farOf_238, undefined, t113102, uint32_t(1)); }))); })));
}
}
Value h4_53321 = add(({ const Value t113104[] = {self}; call(G.halfOf_798, undefined, t113104, uint32_t(1)); }), Value(0.08));
return listed({Value(Jmin(0.0, ((-((30.0 - num(a2_53319)) - num(h4_53321))) / 2.4))), Value(Jmax(0.0, num(({ const Value t113105 = get(self, NM(552), SITE(75895)); ({ const Value t113106[] = {Value((((num(b_53320) - 30.0) - num(h4_53321)) / 3.7)), q2_53314}; invoke(t113105, NM(924), SITE(75896), t113106, uint32_t(2)); }); }))))});
}
// ask 23742
Value w8006(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_53375 = c[0]; 
Value H6_53376 = get(self, NM(552), SITE(76125));
if (truthy(get(H6_53376, NM(101), SITE(76126)))) {
{
return ({ const Value t113297 = H6_53376; ({ const Value t113298[] = {side7_53375}; invoke(t113297, NM(517), SITE(76127), t113298, uint32_t(1)); }); });
}
}
if (less(side7_53375, Value(0.0), 0)) {
{
Value N8_53377 = get(self, NM(1392), SITE(76128)); Value out10_53378 = ({ const Value t113300 = ({ const Value t113299 = get(self, NM(12), SITE(76129)); truthy(t113299) ? t113299 : Value(less(get(self, NM(918), SITE(76130)), Value(0.0), 1)); }); truthy(t113300) ? t113300 : Value(less(get(self, NM(924), SITE(76131)), Value(0.5), 1)); }); Value busy3_53379 = ({ const bool t113303 = less(N8_53377, Value(2.0), 0); !t113303 ? Value(t113303) : ({ const Value t113301 = get(self, NM(183), SITE(76132)); ({ const Value t113302[] = {Value(function(w8007, "", 1, {self}, 2))}; invoke(t113301, NM(55), SITE(76133), t113302, uint32_t(1)); }); }); });
if (truthy((less(N8_53377, Value(2.0), 0) ? ({ const Value t113304 = out10_53378; truthy(t113304) ? t113304 : Value(!truthy(busy3_53379)); }) : out10_53378))) {
{
(void)({ const Value t113305 = N8_53377; set(H6_53376, NM(115), t113305, SITE(76134)); t113305; });
(void)({ const double t113308 = (less(N8_53377, Value(2.0), 0) ? 0.0 : Jmax(0.0, ({ double t113307 = (num(N8_53377) - 1.0); Jmin(t113307, Jround(({ Value t113306 = get(self, NM(924), SITE(76135)); Jmax(num(t113306), num(get(self, NM(1462), SITE(76136)))); }))); }))); set(H6_53376, NM(519), Value(t113308), SITE(76137)); t113308; });
Value ok2_53381 = ({ const Value t113309 = H6_53376; ({ const Value t113310[] = {Value((-1.0))}; invoke(t113309, NM(517), SITE(76138), t113310, uint32_t(1)); }); });
if (truthy(ok2_53381)) {
{
(void)({ const bool t113312 = ({ const bool t113311 = true; set(H6_53376, NM(101), Value(t113311), SITE(76139)); t113311; }); set(self, NM(1734), Value(t113312), SITE(76140)); t113312; });
(void)({ const bool t113313 = false; set(self, NM(12), Value(t113313), SITE(76141)); t113313; });
(void)({ const double t113314 = 0.0; set(self, NM(918), Value(t113314), SITE(76142)); t113314; });
return Value(true);
}
}
if (less(N8_53377, Value(2.0), 0)) {
return Value(false);
}
}
}
}
}
if (less(get(self, NM(1392), SITE(76143)), Value(1.0), 1)) {
(void)({ const bool t113315 = less(side7_53375, Value(0.0), 0); set(self, NM(12), Value(t113315), SITE(76144)); t113315; });
} else {
{
(void)({ const bool t113316 = false; set(self, NM(12), Value(t113316), SITE(76145)); t113316; });
(void)({ const double t113317 = (less(side7_53375, Value(0.0), 0) ? 5.0 : 0.0); set(self, NM(918), Value(t113317), SITE(76146)); t113317; });
(void)({ const double t113318 = (less(side7_53375, Value(0.0), 1) ? 6.0 : 0.0); set(self, NM(914), Value(t113318), SITE(76147)); t113318; });
}
}
return Value(true);
}
// signOff 29057
Value w8229(const Call& c) { Globals& G = *now_; (void)c;     Value q2_54144 = c[0]; Value side7_54145 = c[1]; Value rail3_54146 = c[2]; 
return (truthy(rail3_54146) ? add(({ const Value t115232[] = {q2_54144, side7_54145}; call(G.railOff_981, undefined, t115232, uint32_t(2)); }), Value(0.5)) : add(({ const Value t115233[] = {q2_54144, side7_54145}; call(G.postOff_982, undefined, t115233, uint32_t(2)); }), Value(0.2)));
}
// fits 29205
Value w8252(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_54265 = c[0]; Value side7_54266 = c[1]; 
Value w_54267 = get(self, NM(4), SITE(78052)); Value R3_54268 = ({ Value t115438 = get(G.BAY_970, NM(345), SITE(78053)); add(t115438, get(G.BAY_970, NM(336), SITE(78054))); }); Value c2_54269 = ({ const Value t115439 = w_54267; ({ const Value t115440[] = {X_54265}; invoke(t115439, NM(87), SITE(78055), t115440, uint32_t(1)); }); });
if (truthy(({ const Value t115446 = ({ const Value t115443 = ({ const Value t115442 = ({ const Value t115441 = get(w_54267, NM(92), SITE(78056)); truthy(t115441) ? t115441 : get(self, NM(325), SITE(78057)); }); truthy(t115442) ? t115442 : Value(((num(X_54265) - num(get(c2_54269, NM(98), SITE(78058)))) < 400.0)); }); truthy(t115443) ? t115443 : Value(((num(get(c2_54269, NM(75), SITE(78059))) - num(X_54265)) < 400.0)); }); truthy(t115446) ? t115446 : ({ const Value t115444 = self; ({ const Value t115445[] = {X_54265, side7_54266, add(R3_54268, Value(25.0))}; invoke(t115444, NM(382), SITE(78060), t115445, uint32_t(3)); }); }); }))) {
return Value(false);
}
Value q2_54270 = ({ const Value t115447 = w_54267; ({ const Value t115448[] = {X_54265}; invoke(t115447, NM(116), SITE(78061), t115448, uint32_t(1)); }); });
if (truthy(({ const Value t115453 = ({ const Value t115450 = ({ const bool t115449 = (less(get(q2_54270, NM(505), SITE(78062)), Value(0.02), 1) || less(get(q2_54270, NM(115), SITE(78063)), Value(2.1), 1)); t115449 ? Value(t115449) : get(get(c2_54269, NM(90), SITE(78064)), NM(99), SITE(78065)); }); truthy(t115450) ? t115450 : get(get(c2_54269, NM(90), SITE(78066)), NM(127), SITE(78067)); }); truthy(t115453) ? t115453 : Value((std::fabs(num(element(({ const Value t115451 = c2_54269; ({ const Value t115452[] = {Value((num(X_54265) - num(get(c2_54269, NM(98), SITE(78068)))))}; invoke(t115451, NM(438), SITE(78069), t115452, uint32_t(1)); }); }), 0.0))) > (1.0 / 380.0))); }))) {
return Value(false);
}
for (Walk t115454(({ const Value t115455 = w_54267; ({ const Value t115456[] = {Value((num(X_54265) - 300.0)), add(X_54265, Value(300.0))}; invoke(t115455, NM(74), SITE(78070), t115456, uint32_t(2)); }); })); t115454.next();) { Value i_54271 = t115454.now();
if ((((((((equal(get(i_54271, NM(56), SITE(78071)), TX(172)) && less(get(i_54271, NM(108), SITE(78072)), Value(130.0), 0)) || equal(get(i_54271, NM(56), SITE(78073)), TX(176))) && less(side7_54266, Value(0.0), 0)) && ({ double t115457 = std::fabs((num(get(i_54271, NM(77), SITE(78074))) - num(X_54265))); less(Value(t115457), add(R3_54268, Value(30.0)), 0); })) || ((((equal(get(i_54271, NM(56), SITE(78075)), TX(195)) || equal(get(i_54271, NM(56), SITE(78076)), TX(176))) || equal(get(i_54271, NM(56), SITE(78077)), TX(173))) || equal(get(i_54271, NM(56), SITE(78078)), TX(175))) && ({ double t115458 = std::fabs((num(get(i_54271, NM(77), SITE(78079))) - num(X_54265))); less(Value(t115458), add(R3_54268, Value(8.0)), 0); }))) || (equal(get(i_54271, NM(56), SITE(78080)), TX(56)) && ({ double t115459 = std::fabs(((num(get(i_54271, NM(77), SITE(78081))) - 45.0) - num(X_54265))); less(Value(t115459), add(R3_54268, Value(8.0)), 0); }))) || (equal(get(i_54271, NM(56), SITE(78082)), TX(47)) && ({ double t115460 = std::fabs(((num(get(i_54271, NM(77), SITE(78083))) - 130.0) - num(X_54265))); less(Value(t115460), add(R3_54268, Value(8.0)), 0); })))) {
return Value(false);
}
}
for (Walk t115461(({ const Value t115462 = w_54267; ({ const Value t115463[] = {X_54265, add(X_54265, Value(2300.0))}; invoke(t115462, NM(74), SITE(78084), t115463, uint32_t(2)); }); })); t115461.next();) { Value i_54272 = t115461.now();
if (truthy(({ const Value t115465 = (equal(get(i_54272, NM(56), SITE(78087)), TX(40)) ? ({ const Value t115464[] = {get(w_54267, NM(78), SITE(78085))}; call(G.boardsOf_676, undefined, t115464, uint32_t(1)); }) : (equal(get(i_54272, NM(56), SITE(78086)), TX(41)) ? listed({Value(1000.0), Value(300.0)}) : Value(array()))); ({ const Value t115466[] = {Value(function(w8253, "", 1, {i_54272, X_54265, R3_54268}, 2))}; invoke(t115465, NM(55), SITE(78088), t115466, uint32_t(1)); }); }))) {
return Value(false);
}
}
if (truthy(lengthOf(({ const Value t115467 = w_54267; ({ const Value t115468[] = {Value((num(X_54265) - 60.0)), add(X_54265, Value(460.0))}; invoke(t115467, NM(405), SITE(78089), t115468, uint32_t(2)); }); }), SITE(78090)))) {
return Value(false);
}
for (Walk t115469(listed({Value((-num(R3_54268))), Value(((-num(R3_54268)) / 2.0)), Value(0.0), Value((num(R3_54268) / 2.0)), R3_54268})); t115469.next();) { Value e_54274 = t115469.now();
{
Value s2_54275 = add(X_54265, e_54274); Value H6_54276 = ({ const Value t115470 = w_54267; ({ const Value t115471[] = {s2_54275}; invoke(t115470, NM(40), SITE(78091), t115471, uint32_t(1)); }); }); Value p_54277 = ({ const Value t115472 = w_54267; ({ const Value t115473[] = {s2_54275}; invoke(t115472, NM(116), SITE(78092), t115473, uint32_t(1)); }); });
if (truthy(({ const bool t115482 = (({ Value t115474 = get(p_54277, NM(49), SITE(78093)); !equal(t115474, get(q2_54270, NM(49), SITE(78094))); }) || (std::fabs(({ Value t115479 = ({ const Value t115475 = w_54267; ({ const Value t115476[] = {add(s2_54275, Value(5.0))}; invoke(t115475, NM(40), SITE(78095), t115476, uint32_t(1)); }); }); (num(t115479) - num(({ const Value t115477 = w_54267; ({ const Value t115478[] = {Value((num(s2_54275) - 5.0))}; invoke(t115477, NM(40), SITE(78096), t115478, uint32_t(1)); }); }))); })) > 0.7)); t115482 ? Value(t115482) : ({ const Value t115480 = self; ({ const Value t115481[] = {s2_54275, side7_54266}; invoke(t115480, NM(488), SITE(78097), t115481, uint32_t(2)); }); }); }))) {
return Value(false);
}
for (Walk t115483(listed({listed({Value(56.0), Value(2.0)}), listed({Value(68.0), Value(4.0)})})); t115483.next();) { const Value t115484 = listOf(t115483.now()); Value z_54278 = element(t115484, 0.0); Value up6_54279 = element(t115484, 1.0);
if (less(Value(std::fabs((num(H6_54276) - num(({ const Value t115485 = self; ({ const Value t115486[] = {s2_54275, z_54278, side7_54266}; invoke(t115485, NM(364), SITE(78098), t115486, uint32_t(3)); }); }))))), up6_54279, 1)) {
return Value(false);
}
}
for (Walk t115487(listed({Value((-20.0)), Value(0.0), Value(20.0)})); t115487.next();) { Value d_54280 = t115487.now();
if (truthy(({ const Value t115488 = self; ({ const Value t115489[] = {Value(std::floor(({ Value t115490 = add(s2_54275, d_54280); (num(t115490) / G.STEP3_973); }))), side7_54266}; invoke(t115488, NM(101), SITE(78099), t115489, uint32_t(2)); }); }))) {
return Value(false);
}
}
}
}
if (truthy(({ const bool t115496 = less(side7_54266, Value(0.0), 0); !t115496 ? Value(t115496) : ({ Value t115492; t115492 = lengthOf(({ const Value t115493 = get(self, NM(78), SITE(78100)); const Value t115494 = get(t115493, NM(1356), SITE(78101)); if (t115494.none()) goto L115491; ({ const Value t115495[] = {Value(((num(X_54265) - num(R3_54268)) - 5.0)), add(add(X_54265, R3_54268), Value(5.0))}; call(t115494, t115493, t115495, uint32_t(2)); }); }), SITE(78102)); L115491: t115492; }); }))) {
return Value(false);
}
return Value(true);
}
// function 30664
Value w8389(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value g_54697 = c.fn->held_()[0]; const Value i_54698 = c.fn->held_()[1]; Box* r_54748 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q3_54750 = c[0]; 
return ({ const Value t117190 = ({ const Value t117186 = ({ const Value t117185 = ({ const bool t117184 = ((!equal(q3_54750, g_54697) && !truthy(get(q3_54750, NM(2823), SITE(79567)))) && !truthy(get(q3_54750, NM(363), SITE(79568)))); !t117184 ? Value(t117184) : ({ const bool t117183 = less(get(q3_54750, NM(122), SITE(79569)), Value(0.0), 0); t117183 ? Value(t117183) : get(q3_54750, NM(928), SITE(79570)); }); }); !truthy(t117185) ? t117185 : Value((std::fabs(num(get(q3_54750, NM(167), SITE(79571)))) < 0.1)); }); !truthy(t117186) ? t117186 : Value(!less(get(q3_54750, NM(533), SITE(79572)), Value(0.0), 1)); }); !truthy(t117190) ? t117190 : Value(({ Value t117189 = get(q3_54750, NM(82), SITE(79573)); f755(t117189, ({ const Value t117187 = self; ({ const Value t117188[] = {g_54697, i_54698, add(r_54748->v, Value(0.5))}; invoke(t117187, NM(555), SITE(79574), t117188, uint32_t(3)); }); }), Value(0.05), Value(0.05)); })); });
}
// function 32576
static Sleeper g8455(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value car3_54960 = c.fn->held_()[0]; const Value S37_54958 = c.fn->held_()[1]; const Value p_54962 = c.fn->held_()[2]; const Value o_54961 = c.fn->held_()[3];  
while (truthy(({ const Value t117911 = ({ const bool t117910 = less(get(car3_54960, NM(7), SITE(80130)), Value(85.0), 0); !t117910 ? Value(t117910) : ({ const Value t117908 = get(get(get(S37_54958, NM(873), SITE(80131)), NM(1399), SITE(80132)), NM(183), SITE(80133)); ({ const Value t117909[] = {get(car3_54960, NM(236), SITE(80134))}; invoke(t117908, NM(277), SITE(80135), t117909, uint32_t(1)); }); }); }); !truthy(t117911) ? t117911 : Value(!truthy(get(p_54962, NM(928), SITE(80136)))); }))) {
{
(void)({ const Value t117914 = ({ Value t117913 = get(car3_54960, NM(7), SITE(80137)); add(t117913, ({ const Value t117912 = get(o_54961, NM(237), SITE(80138)); truthy(t117912) ? t117912 : Value(0.0); })); }); set(p_54962, NM(7), t117914, SITE(80139)); t117914; });
(void)({ const double t117915 = (num(get(car3_54960, NM(108), SITE(80140))) - 0.1); set(p_54962, NM(108), Value(t117915), SITE(80141)); t117915; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t117916 = true; set(p_54962, NM(928), Value(t117916), SITE(80142)); t117916; });
co_return undefined;
}
Value w8455(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8455(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// ends 33946
Value w8470(const Call& c) { (void)c;     Value S37_54991 = c[0]; Value g_54992 = c[1]; 
return listed({Value(({ double t118052 = ({ Value t118051 = get(g_54992, NM(77), SITE(80240)); (num(t118051) - num(get(get(S37_54991, NM(929), SITE(80241)), NM(77), SITE(80242)))); }); (t118052 - (num(get(g_54992, NM(58), SITE(80243))) / 2.0)); })), Value(({ double t118054 = ({ Value t118053 = get(g_54992, NM(77), SITE(80244)); (num(t118053) - num(get(get(S37_54991, NM(929), SITE(80245)), NM(77), SITE(80246)))); }); (t118054 + (num(get(g_54992, NM(58), SITE(80247))) / 2.0)); })), Value((30.0 - num(get(g_54992, NM(854), SITE(80248)))))});
}
// function 35932
static Sleeper g8526(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55163 = c[0]; 
Value n3_55164 = ({ const Value t119331 = S37_55163; ({ const Value t119332[] = {Value(2.0), Value(3.0)}; invoke(t119331, NM(919), SITE(81157), t119332, uint32_t(2)); }); }); Value l_55165 = Value(array());
{ double i_55166 = 0.0;
for (; less(Value(i_55166), n3_55164, 0); (i_55166 = (i_55166 + 1.0))) {
{
Value a2_55167 = ({ const Value t119334 = S37_55163; ({ const Value t119335[] = {({ const Value t119336 = S37_55163; ({ const Value t119337[] = {TX(718), TX(886), TX(672)}; invoke(t119336, NM(919), SITE(81158), t119337, uint32_t(3)); }); }), TX(12)}; invoke(t119334, NM(920), SITE(81159), t119335, uint32_t(2)); }); });
(void)({ const Value t119338 = a2_55167; const Value t119340 = get(t119338, NM(7), SITE(81160)); const double t119341 = (num(t119340) - (i_55166 * 0.8)); set(t119338, NM(7), Value(t119341), SITE(81161)); t119341; });
(void)({ const Value t119342 = l_55165; ({ const Value t119343[] = {a2_55167}; invoke(t119342, NM(2), SITE(81162), t119343, uint32_t(1)); }); });
}
} }
(void)(co_await Each{({ const Value t119344 = S37_55163; ({ Arr* t119345 = array(1); spread(t119345, ({ const Value t119346 = l_55165; ({ const Value t119347[] = {Value(function(w8527, "", 2, {S37_55163}, 2))}; invoke(t119346, NM(16), SITE(81163), t119347, uint32_t(1)); }); })); const Value t119345r = invoke(t119344, NM(270), SITE(81164), t119345->a, uint32_t(t119345->n)); keep(t119345); t119345r; }); })});
(void)({ const Value t119348 = l_55165; ({ const Value t119349[] = {Value(function(w8528, "", 1, {}, 2))}; invoke(t119348, NM(21), SITE(81165), t119349, uint32_t(1)); }); });
{ double i_55171 = 0.0;
for (; (i_55171 < 3.0); (i_55171 = (i_55171 + 1.0))) {
{
(void)(co_await Each{({ const Value t119351 = S37_55163; ({ Arr* t119352 = array(2); t119352->push(({ const Value t119353 = element(l_55165, 0.0); ({ const Value t119354[] = {TX(991), Value(2.6), made(SHAPE(104), {TX(59)})}; invoke(t119353, NM(922), SITE(81166), t119354, uint32_t(3)); }); })); spread(t119352, ({ const Value t119357 = ({ const Value t119355 = l_55165; ({ const Value t119356[] = {Value(1.0)}; invoke(t119355, NM(211), SITE(81167), t119356, uint32_t(1)); }); }); ({ const Value t119358[] = {Value(function(w8529, "", 1, {S37_55163}, 2))}; invoke(t119357, NM(16), SITE(81168), t119358, uint32_t(1)); }); })); const Value t119352r = invoke(t119351, NM(270), SITE(81169), t119352->a, uint32_t(t119352->n)); keep(t119352); t119352r; }); })});
if (truthy(({ const Value t119359 = S37_55163; ({ const Value t119360[] = {Value(0.5)}; invoke(t119359, NM(221), SITE(81170), t119360, uint32_t(1)); }); }))) {
(void)({ const Value t119361 = S37_55163; ({ const Value t119362[] = {TX(933), Value((-20.0)), element(l_55165, 0.0)}; invoke(t119361, NM(902), SITE(81171), t119362, uint32_t(3)); }); });
}
}
} }
(void)(co_await Each{({ const Value t119363 = element(l_55165, 0.0); ({ const Value t119364[] = {TX(59), Value(3.0), made(SHAPE(104), {TX(59)})}; invoke(t119363, NM(922), SITE(81172), t119364, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t119365 = S37_55163; ({ Arr* t119366 = array(1); spread(t119366, ({ const Value t119367 = l_55165; ({ const Value t119368[] = {Value(function(w8530, "", 1, {}, 2))}; invoke(t119367, NM(16), SITE(81173), t119368, uint32_t(1)); }); })); const Value t119366r = invoke(t119365, NM(270), SITE(81174), t119366->a, uint32_t(t119366->n)); keep(t119366); t119366r; }); })});
co_return undefined;
}
Value w8526(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8526(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// ours 36899
Value w8578(const Call& c) { Globals& G = *now_; (void)c;     Value L3_55316 = c[0]; Value x_55317 = c[1]; Value z_55318 = c[2]; 
return ({ const Value t120167 = ({ const Value t120165 = get(L3_55316, NM(846), SITE(81743)); !truthy(t120165) ? t120165 : Value(({ Value t120164 = ({ const Value t120163[] = {Value((num(x_55317) - num(get(get(L3_55316, NM(846), SITE(81744)), NM(7), SITE(81745)))))}; call(G.abs6_1142, undefined, t120163, uint32_t(1)); }); less(t120164, Value(((num(get(get(L3_55316, NM(846), SITE(81746)), NM(58), SITE(81747))) / 2.0) + 0.22)), 0); })); }); !truthy(t120167) ? t120167 : Value(less(({ const Value t120166[] = {Value((num(z_55318) - num(get(get(L3_55316, NM(846), SITE(81748)), NM(108), SITE(81749)))))}; call(G.abs6_1142, undefined, t120166, uint32_t(1)); }), Value(1.08), 0)); });
}
// start 37474
Value w8637(const Call& c) { (void)c; Value self = c.self;  const Value L3_55500 = c.fn->held_()[0];   
(void)({ const Value t120810 = L3_55500; ({ const Value t120811[] = {TX(1144), Value((-16.0)), self}; invoke(t120810, NM(902), SITE(82291), t120811, uint32_t(3)); }); });
return undefined;
}
// function 37506
Value w8644(const Call& c) { (void)c;     Value q2_55520 = c[0]; 
return Value(!truthy(get(q2_55520, NM(860), SITE(82366))));
}
// pick 37838
Value w8686(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_55661 = c[0]; Value only2_55662 = c[1]; 
Value H6_55663 = get(self, NM(1895), SITE(82876)); Value all6_55664 = ({ const Value t121393 = G.PLAYS_1123; ({ const Value t121394[] = {Value(function(w8687, "", 1, {r_55661, only2_55662, self}, 2))}; invoke(t121393, NM(52), SITE(82877), t121394, uint32_t(1)); }); }); Value known4_55665 = ({ const Value t121395 = all6_55664; ({ const Value t121396[] = {Value(function(w8689, "", 1, {H6_55663}, 2))}; invoke(t121395, NM(52), SITE(82878), t121396, uint32_t(1)); }); }); Value base10_55666 = (truthy(lengthOf(known4_55665, SITE(82880))) ? ({ Arr* t121397 = array(1); spread(t121397, ({ const Value t121398 = known4_55665; ({ const Value t121399[] = {Value(function(w8690, "", 1, {H6_55663}, 2))}; invoke(t121398, NM(16), SITE(82879), t121399, uint32_t(1)); }); })); const Value t121397r = call(G.min8_1160, undefined, t121397->a, uint32_t(t121397->n)); keep(t121397); t121397r; }) : Value(0.0)); Value L3_55667 = ({ const Value t121402 = ({ const Value t121400 = all6_55664; ({ const Value t121401[] = {Value(function(w8691, "", 1, {H6_55663, base10_55666}, 2))}; invoke(t121400, NM(16), SITE(82881), t121401, uint32_t(1)); }); }); ({ const Value t121403[] = {Value(function(w8692, "", 2, {}, 2))}; invoke(t121402, NM(67), SITE(82882), t121403, uint32_t(1)); }); });
if (!truthy(lengthOf(L3_55667, SITE(82883)))) {
return null;
}
Value few_55668 = ({ const Value t121404 = L3_55667; ({ const Value t121405[] = {Value(function(w8693, "", 1, {L3_55667}, 2))}; invoke(t121404, NM(52), SITE(82884), t121405, uint32_t(1)); }); }); Value late3_55669 = ({ const Value t121406[] = {({ const Value t121412 = ({ const Value t121410 = ({ const Value t121408 = ({ Arr* t121407 = array(1); spread(t121407, L3_55667); Value{t121407}; }); ({ const Value t121409[] = {Value(function(w8694, "", 1, {}, 2))}; invoke(t121408, NM(52), SITE(82885), t121409, uint32_t(1)); }); }); ({ const Value t121411[] = {Value(function(w8695, "", 2, {}, 2))}; invoke(t121410, NM(67), SITE(82886), t121411, uint32_t(1)); }); }); ({ const Value t121413[] = {Value(0.0), Value(double(i32((num(lengthOf(L3_55667, SITE(82887))) * 0.55)) | i32(0.0)))}; invoke(t121412, NM(211), SITE(82888), t121413, uint32_t(2)); }); })}; construct(global(NM(454), SITE(82889)), t121406, uint32_t(1)); }); Value F6_55670 = ({ const Value t121414 = few_55668; ({ const Value t121415[] = {Value(function(w8696, "", 1, {late3_55669}, 2))}; invoke(t121414, NM(52), SITE(82890), t121415, uint32_t(1)); }); }); Value from3_55671 = (truthy(lengthOf(F6_55670, SITE(82891))) ? F6_55670 : few_55668);
Value like_55672 = Value(function(w8697, "like", 1, {self}, 2));
if (!truthy(only2_55662)) {
(void)({ const Value t121416 = from3_55671; ({ const Value t121417[] = {Value(function(w8698, "", 2, {like_55672}, 2))}; invoke(t121416, NM(67), SITE(82892), t121417, uint32_t(1)); }); });
}
{ double n3_55690 = 0.0;
for (; truthy(({ const bool t121419 = (n3_55690 < 6.0); !t121419 ? Value(t121419) : lengthOf(from3_55671, SITE(82893)); })); (n3_55690 = (n3_55690 + 1.0))) {
{
const Value t121425 = listOf(({ const Value t121420 = from3_55671; ({ const Value t121421[] = {Value(double(i32(({ Value t121424 = (truthy(only2_55662) ? ({ const Value t121422 = self; invoke(t121422, NM(1269), SITE(82894), nullptr, uint32_t(0)); }) : Value(Jpow(num(({ const Value t121423 = self; invoke(t121423, NM(1269), SITE(82895), nullptr, uint32_t(0)); })), 1.7))); (num(t121424) * num(lengthOf(from3_55671, SITE(82896)))); })) | i32(0.0))), Value(1.0)}; invoke(t121420, NM(318), SITE(82897), t121421, uint32_t(2)); }); })); Value q2_55691 = element(t121425, 0.0); Value spot6_55692 = ({ const Value t121426 = self; ({ const Value t121427[] = {get(q2_55691, NM(221), SITE(82898))}; invoke(t121426, NM(826), SITE(82899), t121427, uint32_t(1)); }); });
if (!truthy(spot6_55692)) {
continue;
}
(void)({ Value t121431 = get(get(q2_55691, NM(221), SITE(82903)), NM(49), SITE(82904)); ({ const Value t121430 = listed({add(element(get(q2_55691, NM(182), SITE(82900)), 0.0), Value(1.0)), ({ const Value t121429 = add(({ const Value t121428 = get(H6_55663, NM(53), SITE(82901)); truthy(t121428) ? t121428 : Value(0.0); }), Value(1.0)); set(H6_55663, NM(53), t121429, SITE(82902)); t121429; })}); put(H6_55663, t121431, t121430); t121430; }); });
(void)({ Value t121433; t121433 = ({ const Value t121434 = self; const Value t121435 = get(t121434, NM(2853), SITE(82905)); if (t121435.none()) goto L121432; ({ const Value t121436[] = {H6_55663}; call(t121435, t121434, t121436, uint32_t(1)); }); }); L121432: t121433; });
return ({ Obj* t121437 = object(2); copyInto(t121437, get(q2_55691, NM(221), SITE(82906))); t121437->put(NM(826), spot6_55692); Value{t121437}; });
}
} }
return null;
}
// box 38101
Value w8748(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_55867 = c.fn->held_()[0]; const Value X_55869 = c.fn->held_()[1]; const Value Y_55870 = c.fn->held_()[2]; const Value m3_55865 = c.fn->held_()[3]; const Value line8_55866 = c.fn->held_()[4]; const Value x_55863 = c.fn->held_()[5]; const Value d_55868 = c.fn->held_()[6]; const Value y_55864 = c.fn->held_()[7];  Value u_55873 = c[0]; Value v_55874 = c[1]; Value w_55875 = c[2]; Value h4_55876 = c[3]; Value col_55877 = c[4]; Value t121863 = c[5]; if (t121863.undef()) t121863 = Value(true); Value ink_55878 = t121863; 
(void)({ const Value t121864 = c2_55867; invoke(t121864, NM(159), SITE(83291), nullptr, uint32_t(0)); });
(void)({ const Value t121865 = c2_55867; ({ const Value t121866[] = {({ const Value t121867[] = {f8746(u_55873, x_55863, m3_55865, d_55868), f8746(add(u_55873, w_55875), x_55863, m3_55865, d_55868)}; call(G.min8_1160, undefined, t121867, uint32_t(2)); }), Value(f8747(add(v_55874, h4_55876), y_55864, m3_55865)), Value((num(({ const Value t121868[] = {w_55875}; call(G.abs7_1162, undefined, t121868, uint32_t(1)); })) * num(m3_55865))), Value((num(h4_55876) * num(m3_55865)))}; invoke(t121865, NM(214), SITE(83292), t121866, uint32_t(4)); }); });
(void)({ const Value t121869 = col_55877; set(c2_55867, NM(25), t121869, SITE(83293)); t121869; });
(void)({ const Value t121870 = c2_55867; invoke(t121870, NM(161), SITE(83294), nullptr, uint32_t(0)); });
if (truthy(ink_55878)) {
{
(void)({ const Value t121871 = line8_55866; set(c2_55867, NM(158), t121871, SITE(83295)); t121871; });
(void)({ const double t121872 = 0.8; set(c2_55867, NM(162), Value(t121872), SITE(83296)); t121872; });
(void)({ const Value t121873 = c2_55867; invoke(t121873, NM(163), SITE(83297), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// chair 38253
Value w8770(const Call& c) { Globals& G = *now_; (void)c;     Value K_56033 = c[0]; Value a2_56034 = c[1]; Value x_56035 = c[2]; Value y_56036 = c[3]; Value m3_56037 = c[4]; Value t_56038 = c[5]; Value line8_56039 = c[6]; 
Value P14_56040 = ({ const Value t122096[] = {K_56033, a2_56034, x_56035, y_56036, m3_56037, line8_56039}; call(G.pen2_1184, undefined, t122096, uint32_t(6)); }); Value q2_56041 = ({ const Value t122097[] = {({ const Value t122098 = get(a2_56034, NM(149), SITE(83399)); truthy(t122098) ? t122098 : TX(6805); })}; call(t_56038, undefined, t122097, uint32_t(1)); });
(void)({ const Value t122099 = P14_56040; ({ const Value t122100[] = {listed({listed({Value((-0.22)), Value(0.95)}), listed({Value((-0.18)), Value(0.44)}), listed({Value(0.24), Value(0.44)})}), q2_56041, Value(0.06)}; invoke(t122099, NM(48), SITE(83400), t122100, uint32_t(3)); }); });
(void)({ const Value t122101 = P14_56040; ({ const Value t122102[] = {listed({listed({Value((-0.2)), Value(0.44)}), listed({Value(0.2), Value(0.0)})}), ({ const Value t122103[] = {TX(394)}; call(t_56038, undefined, t122103, uint32_t(1)); }), Value(0.025)}; invoke(t122101, NM(48), SITE(83401), t122102, uint32_t(3)); }); });
(void)({ const Value t122104 = P14_56040; ({ const Value t122105[] = {listed({listed({Value(0.2), Value(0.44)}), listed({Value((-0.22)), Value(0.0)})}), ({ const Value t122106[] = {TX(394)}; call(t_56038, undefined, t122106, uint32_t(1)); }), Value(0.025)}; invoke(t122104, NM(48), SITE(83402), t122105, uint32_t(3)); }); });
return undefined;
}
// lounger 38269
Value w8773(const Call& c) { Globals& G = *now_; (void)c;     Value K_56059 = c[0]; Value a2_56060 = c[1]; Value x_56061 = c[2]; Value y_56062 = c[3]; Value m3_56063 = c[4]; Value t_56064 = c[5]; Value line8_56065 = c[6]; 
Value P14_56066 = ({ const Value t122120[] = {K_56059, a2_56060, x_56061, y_56062, m3_56063, line8_56065}; call(G.pen2_1184, undefined, t122120, uint32_t(6)); }); Value q2_56067 = ({ const Value t122121[] = {({ const Value t122122 = get(a2_56060, NM(149), SITE(83408)); truthy(t122122) ? t122122 : TX(412); })}; call(t_56064, undefined, t122121, uint32_t(1)); });
(void)({ const Value t122123 = P14_56066; ({ const Value t122124[] = {listed({listed({Value((-0.5)), Value(0.72)}), listed({Value((-0.1)), Value(0.28)}), listed({Value(1.0), Value(0.24)})}), q2_56067, Value(0.06)}; invoke(t122123, NM(48), SITE(83409), t122124, uint32_t(3)); }); });
(void)({ const Value t122125 = P14_56066; ({ const Value t122126[] = {listed({listed({Value(0.0), Value(0.26)}), listed({Value(0.0), Value(0.0)})}), q2_56067}; invoke(t122125, NM(48), SITE(83410), t122126, uint32_t(2)); }); });
(void)({ const Value t122127 = P14_56066; ({ const Value t122128[] = {listed({listed({Value(0.85), Value(0.24)}), listed({Value(0.85), Value(0.0)})}), q2_56067}; invoke(t122127, NM(48), SITE(83411), t122128, uint32_t(2)); }); });
return undefined;
}
// net 38987
Value w8838(const Call& c) { Globals& G = *now_; (void)c;     Value x02_56520 = c[0]; Value x12_56521 = c[1]; Value y02_56522 = c[2]; Value y12_56523 = c[3]; Value g_56524 = c[4]; Value sd_56525 = c[5]; 
Value t_56526 = TX(2);
{ double j_56527 = 0.0; Value y_56528 = y02_56522;
for (; less(y_56528, y12_56523, 0); (void)(y_56528 = ({ Value t123213 = y_56528; add(t123213, Value((num(g_56524) * 0.86))); })), (j_56527 = (j_56527 + 1.0))) {
{ double i_56529 = 0.0; Value x_56530 = add(x02_56520, Value(((double(i32(j_56527) & i32(1.0)) * num(g_56524)) / 2.0)));
for (; less(x_56530, x12_56521, 0); (void)(x_56530 = add(x_56530, g_56524)), (i_56529 = (i_56529 + 1.0))) {
{
Value p_56531 = TX(2);
{ double e_56532 = 0.0;
for (; (e_56532 < 6.0); (e_56532 = (e_56532 + 1.0))) {
{
double a2_56533 = ((({ double t123217 = e_56532; (t123217 * G.TAU21_1194); }) / 6.0) + 0.5); double r_56534 = (num(g_56524) * (0.41 + (0.12 * num(({ const Value t123218[] = {sd_56525, Value(i_56529), Value(j_56527), Value(e_56532)}; call(G.hash_224, undefined, t123218, uint32_t(4)); })))));
(void)(p_56531 = ({ Value t123228 = p_56531; add(t123228, ({ Value t123227 = add(({ Value t123224 = (truthy(e_56532) ? TX(1894) : TX(1643)); add(t123224, ({ const Value t123222 = ({ Value t123221 = add(x_56530, Value((std::cos(a2_56533) * r_56534))); add(t123221, Value(({ double t123220 = (num(g_56524) * 0.12); (t123220 * (num(({ const Value t123219[] = {sd_56525, Value(i_56529), Value(j_56527)}; call(G.hash_224, undefined, t123219, uint32_t(3)); })) - 0.5)); }))); }); ({ const Value t123223[] = {Value(3.0)}; invoke(t123222, NM(174), SITE(84144), t123223, uint32_t(1)); }); })); }), TX(197)); add(t123227, ({ const Value t123225 = add(y_56528, Value((std::sin(a2_56533) * r_56534))); ({ const Value t123226[] = {Value(3.0)}; invoke(t123225, NM(174), SITE(84145), t123226, uint32_t(1)); }); })); })); }));
}
} }
(void)(t_56526 = ({ Value t123229 = t_56526; add(t123229, add(p_56531, TX(3696))); }));
}
} }
} }
return t_56526;
}
// ready3 39317
Value w8842(const Call& c) { Globals& G = *now_; (void)c;     Value q2_56555 = c[0]; 
if (truthy(get(q2_56555, NM(1215), SITE(84156)))) {
return q2_56555;
}
if (equal(Value(kindOf(get(q2_56555, NM(787), SITE(84157)))), TX(100))) {
(void)({ const Value t123269 = ({ const Value t123267 = ({ const Value t123265 = ({ const Value t123263 = get(q2_56555, NM(787), SITE(84158)); ({ const Value t123264[] = {regex(TX(6825), "g")}; invoke(t123263, NM(1045), SITE(84159), t123264, uint32_t(1)); }); }); ({ const Value t123266[] = {Value(0.0), Value(2.0)}; invoke(t123265, NM(211), SITE(84160), t123266, uint32_t(2)); }); }); ({ const Value t123268[] = {global(NM(1043), SITE(84161))}; invoke(t123267, NM(16), SITE(84162), t123268, uint32_t(1)); }); }); set(q2_56555, NM(1004), t123269, SITE(84163)); t123269; });
}
for (Walk t123270(listed({TX(572), TX(522), TX(6826), TX(6827), TX(315), TX(6698), TX(6828), TX(6829), TX(6830), TX(1755), TX(6831), TX(6832)})); t123270.next();) { Value k_56556 = t123270.now();
if (equal(Value(kindOf(element(q2_56555, k_56556))), TX(100))) {
(void)({ const Value t123272 = ({ const Value t123271[] = {element(q2_56555, k_56556)}; call(G.P9_1196, undefined, t123271, uint32_t(1)); }); put(q2_56555, k_56556, t123272); t123272; });
}
}
if (truthy(get(q2_56555, NM(780), SITE(84164)))) {
(void)({ const Value t123274 = listed({({ const Value t123273[] = {element(get(q2_56555, NM(780), SITE(84165)), 0.0)}; call(G.P9_1196, undefined, t123273, uint32_t(1)); }), element(get(q2_56555, NM(780), SITE(84166)), 1.0)}); set(q2_56555, NM(780), t123274, SITE(84167)); t123274; });
}
if (truthy(get(q2_56555, NM(1012), SITE(84168)))) {
(void)({ const Value t123277 = ({ const Value t123275 = get(q2_56555, NM(1012), SITE(84169)); ({ const Value t123276[] = {Value(function(w8843, "", 1, {}, 2))}; invoke(t123275, NM(16), SITE(84170), t123276, uint32_t(1)); }); }); set(q2_56555, NM(1012), t123277, SITE(84171)); t123277; });
}
(void)({ const bool t123278 = true; set(q2_56555, NM(1215), Value(t123278), SITE(84172)); t123278; });
return q2_56555;
}
// function 41284
Value w8897(const Call& c) { Globals& G = *now_; (void)c;     const Value t123740 = listOf(c[0]); Value n3_56800 = element(t123740, 0.0); Value c2_56801 = element(t123740, 1.0); Value rim4_56802 = element(t123740, 2.0); Value brake_56803 = element(t123740, 3.0); Value more7_56804 = element(t123740, 4.0); 
return ({ Obj* t123741 = object(5); t123741->put(NM(115), n3_56800); t123741->put(NM(128), c2_56801); t123741->put(NM(206), ({ const Value t123742 = rim4_56802; truthy(t123742) ? t123742 : G.GREY2_1251; })); t123741->put(NM(535), ({ const Value t123743 = brake_56803; truthy(t123743) ? t123743 : TX(6846); })); copyInto(t123741, more7_56804); Value{t123741}; });
}
// paintOf2 41478
Value w8918(const Call& c) { Globals& G = *now_; (void)c;     Value i_56941 = c[0]; Value t123977 = c[1]; if (t123977.undef()) t123977 = Value(0.0); Value v_56942 = t123977; 
return (equal(Value(kindOf(v_56942)), TX(100)) ? (truthy(({ const Value t123985 = v_56942; ({ const Value t123986[] = {TX(4462)}; invoke(t123985, NM(354), SITE(84719), t123986, uint32_t(1)); }); })) ? ({ const Value t123981 = ({ Value t123980 = G.WILD3_1258; element(t123980, ({ const Value t123978 = v_56942; ({ const Value t123979[] = {Value(2.0)}; invoke(t123978, NM(211), SITE(84717), t123979, uint32_t(1)); }); })); }); truthy(t123981) ? t123981 : element(element(G.PAINTS_1255, i_56941), 0.0); }) : ({ const Value t123984 = ({ const Value t123982 = G.PLAIN3_1260; ({ const Value t123983[] = {Value(function(w8919, "", 1, {v_56942}, 2))}; invoke(t123982, NM(355), SITE(84718), t123983, uint32_t(1)); }); }); truthy(t123984) ? t123984 : made(SHAPE(1491), {TX(6909), v_56942, G.SILVER_1246, TX(6846)}); })) : ({ const Value t123993 = ({ Value t123988; t123988 = ({ const Value t123989 = element(G.PAINTS_1255, i_56941); if (t123989.none()) goto L123987; element(t123989, v_56942); }); L123987: t123988; }); truthy(t123993) ? t123993 : ({ Value t123991; t123991 = ({ const Value t123992 = element(G.PAINTS_1255, i_56941); if (t123992.none()) goto L123990; element(t123992, 0.0); }); L123990: t123991; }); }));
}
// function 44748
Value w8985(const Call& c) { (void)c;     Value t_57149 = c[0]; 
return ({ const Value t124438 = regex(TX(1591), ""); ({ const Value t124439[] = {t_57149}; invoke(t124438, NM(210), SITE(84966), t124439, uint32_t(1)); }); });
}
// on13 44772
Value f9006(double u_57199, Value L3_57187) { 
double j_57200 = ((u_57199 < 0.5) ? 0.0 : 1.0); double v_57201 = ((u_57199 * 2.0) - j_57200);
return listed({({ Value t124565 = element(element(L3_57187, j_57200), 0.0); add(t124565, Value((({ Value t124564 = element(element(L3_57187, (j_57200 + 1.0)), 0.0); (num(t124564) - num(element(element(L3_57187, j_57200), 0.0))); }) * v_57201))); }), ({ Value t124567 = element(element(L3_57187, j_57200), 1.0); add(t124567, Value((({ Value t124566 = element(element(L3_57187, (j_57200 + 1.0)), 1.0); (num(t124566) - num(element(element(L3_57187, j_57200), 1.0))); }) * v_57201))); })});
}
// box 46131
Value w9036(const Call& c) { Globals& G = *now_; (void)c;      
return G.box4_1539;
}
// hubclock 46155
Value w9060(const Call& c) { Globals& G = *now_; (void)c;      
return G.hubclock_1541;
}
// function 46644
Value w9186(const Call& c) { (void)c;     Value m3_57676 = c[0]; 
return element(element(get(m3_57676, NM(221), SITE(85407)), 0.0), 0.0);
}
// hook 47137
Value w9223(const Call& c) { Globals& G = *now_; (void)c;     Value W8_58011 = c[0]; Value seed2_58012 = c[1]; Value ph_58013 = c[2]; 
Value r_58014 = ({ const Value t125915[] = {seed2_58012, Value(19.0)}; call(G.dice3_1382, undefined, t125915, uint32_t(2)); }); Value l_58015 = Value(array()); double n3_58016 = Jround(((num(W8_58011) * 1.6) + 1.5)); double d_58017 = ({ call(r_58014, undefined, nullptr, uint32_t(0)); (1.0); });
{ double i_58018 = 0.0;
for (; (i_58018 < n3_58016); (i_58018 = (i_58018 + 1.0))) {
{
Value L3_58019 = ({ const Value t125917[] = {Value(0.5), Value(1.05)}; call(r_58014, undefined, t125917, uint32_t(2)); }); double hx7_58020 = (num(W8_58011) * (0.1 + ((0.62 * num(({ double t125919 = i_58018; add(Value(t125919), ({ const Value t125918[] = {Value(0.1), Value(0.9)}; call(r_58014, undefined, t125918, uint32_t(2)); })); }))) / n3_58016)));
(void)({ const Value t125920 = l_58015; ({ const Value t125921[] = {listed({Value(((d_58017 > 0.0) ? hx7_58020 : (num(W8_58011) - hx7_58020))), ({ const Value t125922[] = {Value(0.52), Value(0.82)}; call(r_58014, undefined, t125922, uint32_t(2)); }), L3_58019, Value(({ Value t125924 = ({ const Value t125923[] = {Value(0.26), Value(0.44)}; call(r_58014, undefined, t125923, uint32_t(2)); }); (num(t125924) * (0.5 + (0.5 * num(L3_58019)))); })), ({ const Value t125925[] = {Value(0.045), Value(0.085)}; call(r_58014, undefined, t125925, uint32_t(2)); }), ({ const Value t125926[] = {Value(0.0), Value(9.0)}; call(r_58014, undefined, t125926, uint32_t(2)); }), ({ const Value t125927[] = {Value(0.7), Value(1.0)}; call(r_58014, undefined, t125927, uint32_t(2)); })})}; invoke(t125920, NM(2), SITE(85433), t125921, uint32_t(1)); }); });
}
} }
return Value(function(w9224, "", 2, {l_58015, ph_58013, Value(d_58017)}, 2));
}
// when 49153
Value w9336(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58689 = c[0]; 
return ({ const Value t127648[] = {get(q2_58689, NM(121), SITE(86856)), Value(0.5), Value(0.8)}; call(G.ease_223, undefined, t127648, uint32_t(3)); });
}
// cut 50128
Value w9418(const Call& c) { (void)c;     Value dx_59145 = c[0]; Value dy_59146 = c[1]; Value max12_59147 = c[2]; 
return Value(Jmin(1.0, (num(max12_59147) / ({ const double t129150 = Jhypot(num(dx_59145), num(dy_59146)); truthy(t129150) ? t129150 : 1.0; }))));
}
// function 50455
Value w9449(const Call& c) { (void)c;   const Value R3_59301 = c.fn->held_()[0];  Value i_59358 = c[0]; 
return Value((num(element(get(R3_59301, NM(1385), SITE(88461)), i_59358)) - 0.7));
}
// stones 50912
Value w9476(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59839 = c[0]; Value A3_59840 = c[1]; 
const Value t130395 = K_59839; needObject(t130395); Value c2_59841 = get(t130395, NM(128), SITE(89123)); Value box10_59842 = get(t130395, NM(82), SITE(89124)); Value css12_59843 = get(t130395, NM(233), SITE(89125)); Value mixc16_59844 = get(t130395, NM(234), SITE(89126)); Value L3_59845 = get(t130395, NM(171), SITE(89127)); Value here3_59846 = get(t130395, NM(120), SITE(89128)); Value f3_59847 = get(t130395, NM(181), SITE(89129)); Value dz_59848 = get(t130395, NM(285), SITE(89130)); Value WHITE32_59849 = get(t130395, NM(1023), SITE(89131)); Value PX_59850 = get(t130395, NM(296), SITE(89132)); Value PY_59851 = get(t130395, NM(297), SITE(89133)); Value world_59852 = get(t130395, NM(119), SITE(89134)); Value time_59853 = get(t130395, NM(123), SITE(89135)); Value h4_59854 = get(here3_59846, NM(1255), SITE(89136)); Value own8_59855 = ({ const Value t130396 = get(get(K_59839, NM(121), SITE(89137)), NM(167), SITE(89138)); truthy(t130396) ? t130396 : Value(0.0); }); Value speed_59856 = ({ Value t130399 = ({ const Value t130397 = self; ({ const Value t130398[] = {own8_59855}; invoke(t130397, NM(1125), SITE(89139), t130398, uint32_t(1)); }); }); add(t130399, get(here3_59846, NM(273), SITE(89140))); }); double climb_59857 = (num(own8_59855) * num(({ const Value t130400 = get(here3_59846, NM(391), SITE(89141)); truthy(t130400) ? t130400 : Value(0.0); }))); Value sky2_59858 = ({ const Value t130401 = self; ({ const Value t130402[] = {K_59839}; invoke(t130401, NM(2944), SITE(89142), t130402, uint32_t(1)); }); }); double big3_59859 = ({ double t130404 = std::sqrt((({ Value t130403 = get(box10_59842, NM(4), SITE(89143)); (num(t130403) * num(get(box10_59842, NM(182), SITE(89144)))); }) / 100000.0)); (t130404 * num(get(self, NM(895), SITE(89145)))); }); double fall3_59860 = 14.0; double fast_59861 = (fall3_59860 / 8.5); Value expo_59862 = ({ const Value t130405[] = {Value((1.15 * num(({ const Value t130406 = get(self, NM(958), SITE(89146)); truthy(t130406) ? t130406 : Value(0.0); })))), Value(0.012), Value(0.02)}; call(G.clamp4_220, undefined, t130405, uint32_t(3)); }); Value ice_59863 = ({ const Value t130407[] = {get(L3_59845, NM(48), SITE(89147)), WHITE32_59849, Value(0.75)}; call(mixc16_59844, undefined, t130407, uint32_t(3)); });
(void)({ const Value t130408 = TX(82); set(c2_59841, NM(157), t130408, SITE(89148)); t130408; });
for (Walk t130409(listed({listed({Value(((120.0 * num(h4_59854)) * big3_59859)), Value(36.0), Value(80.0), Value(0.8), Value(0.55)}), listed({Value(((80.0 * num(h4_59854)) * big3_59859)), Value(14.0), Value(35.0), Value(1.35), Value(0.8)})})); t130409.next();) { const Value t130410 = listOf(t130409.now()); Value n3_59867 = element(t130410, 0.0); Value z0_59868 = element(t130410, 1.0); Value z1_59869 = element(t130410, 2.0); Value w_59870 = element(t130410, 3.0); Value al_59871 = element(t130410, 4.0);
{
(void)({ const Value t130411 = c2_59841; invoke(t130411, NM(159), SITE(89149), nullptr, uint32_t(0)); });
double N8_59872 = Jround((num(n3_59867) * num(({ const Value t130412 = sky2_59858; ({ const Value t130413[] = {Value((num(add(z0_59868, z1_59869)) / 2.0))}; invoke(t130412, NM(1614), SITE(89150), t130413, uint32_t(1)); }); }))));
{ double i_59873 = 0.0;
for (; (i_59873 < N8_59872); (i_59873 = (i_59873 + 1.0))) {
{
double k_59874 = (0.75 + (0.5 * num(({ const Value t130415[] = {Value(63.0), Value(i_59873), z0_59868}; call(G.hash_224, undefined, t130415, uint32_t(3)); })))); Value p_59875 = ({ const Value t130416 = sky2_59858; ({ const Value t130417[] = {add(z0_59868, Value(({ double t130419 = (num(z1_59869) - num(z0_59868)); (t130419 * num(({ const Value t130418[] = {Value(61.0), Value(i_59873), z0_59868}; call(G.hash_224, undefined, t130418, uint32_t(3)); }))); }))), ({ const Value t130420[] = {Value(62.0), Value(i_59873), z0_59868}; call(G.hash_224, undefined, t130420, uint32_t(3)); }), add(add(Value((i_59873 * 200.0)), z0_59868), Value(13.0)), Value((fast_59861 * k_59874)), Value(0.0), Value(0.0)}; invoke(t130416, NM(53), SITE(89151), t130417, uint32_t(6)); }); });
if (!truthy(p_59875)) {
continue;
}
double dx_59876 = ({ double t130421 = (num(speed_59856) * num(expo_59862)); (t130421 * num(get(p_59875, NM(235), SITE(89152)))); }); double dy_59877 = ({ double t130422 = (((fall3_59860 * k_59874) + climb_59857) * num(expo_59862)); (t130422 * num(get(p_59875, NM(235), SITE(89153)))); }); Value l_59878 = ({ const Value t130423[] = {Value(dx_59876), Value(dy_59877), Value(34.0)}; call(G.cut_1476, undefined, t130423, uint32_t(3)); });
(void)({ const Value t130424 = c2_59841; ({ const Value t130425[] = {get(p_59875, NM(7), SITE(89154)), get(p_59875, NM(8), SITE(89155))}; invoke(t130424, NM(166), SITE(89156), t130425, uint32_t(2)); }); });
(void)({ const Value t130426 = c2_59841; ({ const Value t130427[] = {({ Value t130428 = get(p_59875, NM(7), SITE(89157)); add(t130428, Value((dx_59876 * num(l_59878)))); }), Value(({ Value t130429 = get(p_59875, NM(8), SITE(89158)); (num(t130429) - (dy_59877 * num(l_59878))); }))}; invoke(t130426, NM(165), SITE(89159), t130427, uint32_t(2)); }); });
}
} }
(void)({ const Value t130431 = ({ const Value t130430[] = {ice_59863, Value((num(al_59871) * (0.5 + (0.5 * num(get(L3_59845, NM(263), SITE(89160)))))))}; call(css12_59843, undefined, t130430, uint32_t(2)); }); set(c2_59841, NM(158), t130431, SITE(89161)); t130431; });
(void)({ const Value t130432 = w_59870; set(c2_59841, NM(162), t130432, SITE(89162)); t130432; });
(void)({ const Value t130433 = c2_59841; invoke(t130433, NM(163), SITE(89163), nullptr, uint32_t(0)); });
}
}
double P14_59864 = (((num(get(box10_59842, NM(4), SITE(89164))) * 62.0) / num(f3_59847)) + 6.0);
(void)({ const Value t130434 = c2_59841; invoke(t130434, NM(159), SITE(89165), nullptr, uint32_t(0)); });
{ double i_59882 = 0.0; double n3_59883 = Jround(({ double t130437 = ((90.0 * num(h4_59854)) * big3_59859); (t130437 * Jmax(1.0, (P14_59864 / ({ Value t130436 = get(K_59839, NM(118), SITE(89166)); (num(t130436) - num(get(K_59839, NM(117), SITE(89167)))); })))); }));
for (; (i_59882 < n3_59883); (i_59882 = (i_59882 + 1.0))) {
{
double top2_59884 = (0.06 + (0.42 * Jpow(num(({ const Value t130438[] = {Value(64.0), Value(i_59882)}; call(G.hash_224, undefined, t130438, uint32_t(2)); })), 2.0))); double T4_59885 = (2.0 * std::sqrt(((2.0 * top2_59884) / 9.81))); Value u_59886 = ({ double t130440 = (num(time_59853) / (T4_59885 + 0.25)); add(Value(t130440), ({ const Value t130439[] = {Value(65.0), Value(i_59882)}; call(G.hash_224, undefined, t130439, uint32_t(2)); })); }); double j_59887 = std::floor(num(u_59886)); double t_59888 = ((num(u_59886) - j_59887) * (T4_59885 + 0.25));
if ((t_59888 > T4_59885)) {
continue;
}
double z_59889 = (23.0 + (16.0 * num(({ const Value t130441[] = {Value(66.0), Value(i_59882), Value(j_59887)}; call(G.hash_224, undefined, t130441, uint32_t(3)); })))); Value X_59890 = ({ Value t130447 = ({ Value t130444 = get(K_59839, NM(117), SITE(89168)); add(t130444, Value(Jmod((Jmod(({ double t130443 = (num(({ const Value t130442[] = {Value(67.0), Value(i_59882), Value(j_59887)}; call(G.hash_224, undefined, t130442, uint32_t(3)); })) * P14_59864); (t130443 - num(get(K_59839, NM(117), SITE(89169)))); }), P14_59864) + P14_59864), P14_59864))); }); add(t130447, Value((({ double t130446 = (num(({ const Value t130445[] = {Value(68.0), Value(i_59882), Value(j_59887)}; call(G.hash_224, undefined, t130445, uint32_t(3)); })) - 0.5); (t130446 + (num(get(here3_59846, NM(273), SITE(89170))) * 0.04)); }) * t_59888))); }); double m3_59891 = (num(f3_59847) / num(add(Value(z_59889), dz_59848)));
(void)({ Value t130452 = ({ const Value t130448[] = {X_59890, Value(z_59889)}; call(PX_59850, undefined, t130448, uint32_t(2)); }); f9477(t130452, ({ const Value t130449[] = {Value((num(add(({ const Value t130450 = world_59852; ({ const Value t130451[] = {X_59890}; invoke(t130450, NM(40), SITE(89171), t130451, uint32_t(1)); }); }), Value((std::sqrt(((2.0 * 9.81) * top2_59884)) * t_59888)))) - ((4.905 * t_59888) * t_59888))), Value(z_59889)}; call(PY_59851, undefined, t130449, uint32_t(2)); }), Jmax(0.55, (0.014 * m3_59891)), c2_59841); });
}
} }
Value B12_59866 = ({ Value t130453 = G.ART_1313; element(t130453, get(get(K_59839, NM(121), SITE(89172)), NM(56), SITE(89173))); });
if (truthy(({ const Value t130454 = B12_59866; !truthy(t130454) ? t130454 : Value(less(lengthOf(B12_59866, SITE(89174)), Value(2.9), 1)); }))) {
{ double i_59892 = 0.0; double n3_59893 = Jround((16.0 * num(h4_59854)));
for (; (i_59892 < n3_59893); (i_59892 = (i_59892 + 1.0))) {
{
double top2_59894 = (0.1 + (0.5 * num(({ const Value t130456[] = {Value(71.0), Value(i_59892)}; call(G.hash_224, undefined, t130456, uint32_t(2)); })))); double vy_59895 = std::sqrt(((2.0 * 9.81) * top2_59894)); double T4_59896 = (0.42 + (0.2 * num(({ const Value t130457[] = {Value(72.0), Value(i_59892)}; call(G.hash_224, undefined, t130457, uint32_t(2)); })))); Value u_59897 = ({ double t130459 = (num(time_59853) / T4_59896); add(Value(t130459), ({ const Value t130458[] = {Value(73.0), Value(i_59892)}; call(G.hash_224, undefined, t130458, uint32_t(2)); })); }); double j_59898 = std::floor(num(u_59897)); double t_59899 = ((num(u_59897) - j_59898) * T4_59896); double q2_59900 = (num(({ const Value t130460[] = {Value(74.0), Value(i_59892), Value(j_59898)}; call(G.hash_224, undefined, t130460, uint32_t(3)); })) - 0.5); double y_59901 = ({ Value t130462 = get(B12_59866, NM(40), SITE(89175)); (num(t130462) * num(((q2_59900 > 0.2) ? ({ const Value t130461[] = {Value(0.7), Value(0.56), Value(((q2_59900 - 0.2) / 0.3))}; call(G.mix3_221, undefined, t130461, uint32_t(3)); }) : Value(((q2_59900 > 0.08) ? 0.84 : ((q2_59900 < (-0.4)) ? 0.72 : 0.97)))))); });
(void)({ Value t130469 = ({ Value t130467 = get(A3_59840, NM(1187), SITE(89176)); add(t130467, Value(({ double t130466 = ({ double t130465 = ({ double t130464 = (q2_59900 * num(get(A3_59840, NM(58), SITE(89177)))); (t130464 + (((num(({ const Value t130463[] = {Value(75.0), Value(i_59892), Value(j_59898)}; call(G.hash_224, undefined, t130463, uint32_t(3)); })) - 0.5) * 1.6) * t_59899)); }); (t130465 - (((num(speed_59856) * 0.35) * t_59899) * t_59899)); }); (t130466 * num(get(A3_59840, NM(846), SITE(89178)))); }))); }); double t130470 = ({ Value t130468 = get(A3_59840, NM(1499), SITE(89179)); (num(t130468) - (Jmax(0.0, ((y_59901 + (vy_59895 * t_59899)) - ((4.905 * t_59899) * t_59899))) * num(get(A3_59840, NM(846), SITE(89180))))); }); f9477(t130469, Value(t130470), Jmax(0.6, (0.015 * num(get(A3_59840, NM(846), SITE(89181))))), c2_59841); });
}
} }
}
(void)({ const Value t130472 = ({ const Value t130471[] = {ice_59863, Value((0.9 * (0.45 + (0.55 * num(get(L3_59845, NM(263), SITE(89182)))))))}; call(css12_59843, undefined, t130471, uint32_t(2)); }); set(c2_59841, NM(25), t130472, SITE(89183)); t130472; });
(void)({ const Value t130473 = c2_59841; invoke(t130473, NM(161), SITE(89184), nullptr, uint32_t(0)); });
(void)({ const Value t130474 = c2_59841; invoke(t130474, NM(159), SITE(89185), nullptr, uint32_t(0)); });
for (Walk t130475(listed({Value(24.0), Value(26.0), Value(28.6), Value(31.9), Value(34.9), Value(37.0), Value(40.0)})); t130475.next();) { Value z_59902 = t130475.now();
{
double m3_59903 = (num(f3_59847) / num(add(z_59902, dz_59848))); double G16_59904 = 0.42;
if (less(get(K_59839, NM(370), SITE(89186)), Value(14.0), 1)) {
break;
}
{ double i_59905 = std::floor((num(get(K_59839, NM(117), SITE(89187))) / G16_59904));
for (; ({ double t130477 = i_59905; (t130477 <= (num(get(K_59839, NM(118), SITE(89188))) / G16_59904)); }); (i_59905 = (i_59905 + 1.0))) {
{
Value q2_59906 = ({ const Value t130478[] = {get(world_59852, NM(106), SITE(89189)), Value(double(i32((2150.0 + (num(z_59902) * 10.0))) | i32(0.0))), Value(i_59905)}; call(G.hash_224, undefined, t130478, uint32_t(3)); });
if (less(q2_59906, Value((0.75 * num(h4_59854))), 1)) {
continue;
}
double X_59907 = ({ double t130479 = (i_59905 * G16_59904); (t130479 + ((G16_59904 * num(q2_59906)) * 1.3)); }); double r_59908 = Jmax(0.45, (0.012 * m3_59903));
(void)({ const Value t130480 = c2_59841; ({ const Value t130481[] = {Value((num(({ const Value t130482[] = {Value(X_59907), z_59902}; call(PX_59850, undefined, t130482, uint32_t(2)); })) - r_59908)), Value((num(({ const Value t130483[] = {({ const Value t130484 = world_59852; ({ const Value t130485[] = {Value(X_59907)}; invoke(t130484, NM(40), SITE(89190), t130485, uint32_t(1)); }); }), add(z_59902, Value((0.8 * (num(({ const Value t130486[] = {get(world_59852, NM(106), SITE(89191)), Value(2151.0), Value(i_59905), z_59902}; call(G.hash_224, undefined, t130486, uint32_t(4)); })) - 0.5))))}; call(PY_59851, undefined, t130483, uint32_t(2)); })) - r_59908)), Value((2.0 * r_59908)), Value((1.6 * r_59908))}; invoke(t130480, NM(214), SITE(89192), t130481, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t130488 = ({ const Value t130487[] = {ice_59863, Value((0.55 * (0.45 + (0.55 * num(get(L3_59845, NM(263), SITE(89193)))))))}; call(css12_59843, undefined, t130487, uint32_t(2)); }); set(c2_59841, NM(25), t130488, SITE(89194)); t130488; });
(void)({ const Value t130489 = c2_59841; invoke(t130489, NM(161), SITE(89195), nullptr, uint32_t(0)); });
(void)({ const Value t130490 = TX(666); set(c2_59841, NM(157), t130490, SITE(89196)); t130490; });
return undefined;
}
// ridge2 52173
Value w9626(const Call& c) { (void)c;     Value p_60483 = c[0]; Value a2_60484 = c[1]; Value b_60485 = c[2]; Value t131869 = c[3]; if (t131869.undef()) t131869 = Value(0.0); Value t_60486 = t131869; 
{ Value x_60487 = a2_60484; double n3_60488 = 0.0;
for (; less(x_60487, b_60485, 0); (void)(x_60487 = add(x_60487, Value(0.3))), (n3_60488 = (n3_60488 + 1.0))) {
{
(void)({ const Value t131871 = p_60483; ({ const Value t131872[] = {glue({TX(1643), Value((num(x_60487) - 0.2)), TX(3920), x_60487, TX(197), Value((0.1 + (0.03 * std::sin((n3_60488 * 5.0))))), TX(197), add(x_60487, Value(0.2)), TX(7201)}), (truthy(double(i32(n3_60488) & i32(1.0))) ? TX(7180) : TX(7202)), Value(0.0)}; invoke(t131871, NM(217), SITE(90013), t131872, uint32_t(3)); }); });
if (truthy(Jmod(n3_60488, 3.0))) {
for (Walk t131873(listed({Value((-0.08)), Value(0.02), Value(0.1)})); t131873.next();) { Value d_60489 = t131873.now();
(void)({ const Value t131874 = p_60483; ({ const Value t131875[] = {add(x_60487, d_60489), Value((0.06 + (0.02 * std::sin(({ double t131876 = n3_60488; (t131876 + (num(d_60489) * 30.0)); }))))), Value(0.075), Value(0.05), ({ Value t131878 = listed({TX(7138), TX(4355), TX(7183)}); element(t131878, Jmod(({ double t131877 = n3_60488; (t131877 + (less(d_60489, Value(0.0), 1) ? 1.0 : 0.0)); }), 3.0)); }), TX(7203), Value(0.006)}; invoke(t131874, NM(216), SITE(90014), t131875, uint32_t(7)); }); });
}
} else {
(void)({ const Value t131879 = p_60483; ({ const Value t131880[] = {x_60487, Value(0.02), Value(function(w9627, "", 1, {}, 2))}; invoke(t131879, NM(431), SITE(90015), t131880, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// solid 54470
Value w9738(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_60994 = c[0]; 
Value w_60995 = get(self, NM(4), SITE(90692)); Value c2_60996 = ({ const Value t132894 = w_60995; ({ const Value t132895[] = {X_60994}; invoke(t132894, NM(87), SITE(90693), t132895, uint32_t(1)); }); }); double mid5_60997 = (num(({ Value t132896 = get(c2_60996, NM(98), SITE(90694)); add(t132896, get(c2_60996, NM(75), SITE(90695))); })) / 2.0); Value a2_60998 = get(({ const Value t132897 = w_60995; ({ const Value t132898[] = {Value((num(get(c2_60996, NM(98), SITE(90696))) - 1.0))}; invoke(t132897, NM(87), SITE(90697), t132898, uint32_t(1)); }); }), NM(89), SITE(90698)); Value b_60999 = get(({ const Value t132899 = w_60995; ({ const Value t132900[] = {add(get(c2_60996, NM(75), SITE(90699)), Value(1.0))}; invoke(t132899, NM(87), SITE(90700), t132900, uint32_t(1)); }); }), NM(89), SITE(90701));
return listed({a2_60998, b_60999, ({ const Value t132901[] = {X_60994, Value((mid5_60997 - 3000.0)), Value((mid5_60997 + 3000.0))}; call(G.ease_223, undefined, t132901, uint32_t(3)); })});
}
// grandhotel 59497
Value w9821(const Call& c) { Globals& G = *now_; (void)c;     Value K_61544 = c[0]; Value i_61545 = c[1]; Value T4_61546 = c[2]; 
Value wetHere_61547 = ({ const Value t134047[] = {K_61544}; call(G.river3_1760, undefined, t134047, uint32_t(1)); }); Value A3_61548 = (truthy(wetHere_61547) ? ({ const Value t134048[] = {K_61544, i_61545, T4_61546, Value(16.0)}; call(G.across_1766, undefined, t134048, uint32_t(4)); }) : null);
if (truthy(({ const Value t134049 = wetHere_61547; !truthy(t134049) ? t134049 : Value(!truthy(A3_61548)); }))) {
return undefined;
}
Value P14_61549 = ({ const Value t134050[] = {K_61544, (truthy(A3_61548) ? get(A3_61548, NM(830), SITE(91362)) : T4_61546), made(SHAPE(1240), {Value((truthy(A3_61548) ? 0.0 : 1.0))})}; call(G.kit2_1771, undefined, t134050, uint32_t(3)); }); Value q2_61550 = ({ Value t134053 = listed({listed({Value(232.0), Value(214.0), Value(172.0)}), listed({Value(234.0), Value(230.0), Value(218.0)}), listed({Value(226.0), Value(190.0), Value(160.0)})}); element(t134053, double(i32((num(({ const Value t134051 = T4_61546; ({ const Value t134052[] = {Value(1.0)}; invoke(t134051, NM(126), SITE(91363), t134052, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value w_61551 = listed({Value(240.0), Value(238.0), Value(228.0)});
(void)({ const Value t134054 = P14_61549; ({ const Value t134055[] = {Value((-44.0)), Value((-1.0)), Value(88.0), Value(22.0), q2_61550}; invoke(t134054, NM(82), SITE(91364), t134055, uint32_t(5)); }); });
for (Walk t134056(listed({Value((-44.0)), Value((-7.0)), Value(30.0)})); t134056.next();) { Value a2_61552 = t134056.now();
{
(void)({ const Value t134057 = P14_61549; ({ const Value t134058[] = {a2_61552, Value((-1.0)), Value(14.0), Value(26.0), q2_61550}; invoke(t134057, NM(82), SITE(91365), t134058, uint32_t(5)); }); });
(void)({ const Value t134059 = P14_61549; ({ const Value t134060[] = {listed({listed({Value((num(a2_61552) - 0.6)), Value(25.0)}), listed({add(a2_61552, Value(2.0)), Value(30.0)}), listed({add(a2_61552, Value(12.0)), Value(30.0)}), listed({add(a2_61552, Value(14.6)), Value(25.0)})}), ({ const Value t134061 = P14_61549; ({ const Value t134062[] = {listed({Value(110.0), Value(112.0), Value(116.0)})}; invoke(t134061, NM(249), SITE(91366), t134062, uint32_t(1)); }); })}; invoke(t134059, NM(245), SITE(91367), t134060, uint32_t(2)); }); });
}
}
(void)({ const Value t134063 = P14_61549; ({ const Value t134064[] = {listed({listed({Value((-30.0)), Value(21.0)}), listed({Value((-28.0)), Value(24.6)}), listed({Value((-9.0)), Value(24.6)}), listed({Value((-7.0)), Value(21.0)})}), ({ const Value t134065 = P14_61549; ({ const Value t134066[] = {listed({Value(110.0), Value(112.0), Value(116.0)})}; invoke(t134065, NM(249), SITE(91368), t134066, uint32_t(1)); }); })}; invoke(t134063, NM(245), SITE(91369), t134064, uint32_t(2)); }); });
(void)({ const Value t134067 = P14_61549; ({ const Value t134068[] = {listed({listed({Value(7.0), Value(21.0)}), listed({Value(9.0), Value(24.6)}), listed({Value(28.0), Value(24.6)}), listed({Value(30.0), Value(21.0)})}), ({ const Value t134069 = P14_61549; ({ const Value t134070[] = {listed({Value(110.0), Value(112.0), Value(116.0)})}; invoke(t134069, NM(249), SITE(91370), t134070, uint32_t(1)); }); })}; invoke(t134067, NM(245), SITE(91371), t134068, uint32_t(2)); }); });
(void)({ const Value t134071 = P14_61549; ({ const Value t134072[] = {Value((-42.0)), Value(5.0), Value(20.0), Value(4.0), Value(4.3), Value(4.2), Value(1.6), Value(2.4), get(i_61545, NM(106), SITE(91372))}; invoke(t134071, NM(254), SITE(91373), t134072, uint32_t(9)); }); });
{ double e_61553 = 0.0;
for (; (e_61553 < 20.0); (void)(e_61553 = (e_61553 + 1.0))) {
if (((less(get(get(K_61544, NM(171), SITE(91374)), NM(263), SITE(91375)), Value(0.1), 1) && less(get(K_61544, NM(332), SITE(91376)), Value(0.3), 0)) && less(get(P14_61549, NM(235), SITE(91377)), Value(1.0), 1))) {
(void)({ const Value t134074 = P14_61549; ({ const Value t134075[] = {listed({listed({Value(((-42.4) + (e_61553 * 4.3))), Value(7.6)}), listed({Value(((-42.0) + (e_61553 * 4.3))), Value(8.3)}), listed({Value(((-40.4) + (e_61553 * 4.3))), Value(8.3)}), listed({Value(((-40.0) + (e_61553 * 4.3))), Value(7.6)})}), listed({Value(212.0), Value(150.0), Value(62.0)}), Value(false)}; invoke(t134074, NM(245), SITE(91378), t134075, uint32_t(3)); }); });
}
} }
(void)({ const Value t134076 = P14_61549; ({ const Value t134077[] = {Value((-46.0)), Value((-1.0)), Value(92.0), Value(4.6), w_61551}; invoke(t134076, NM(82), SITE(91379), t134077, uint32_t(5)); }); });
(void)({ const Value t134078 = P14_61549; ({ const Value t134079[] = {Value((-44.0)), Value(0.0), Value(15.0), Value(1.0), Value(6.0), Value(0.0), Value(4.0), Value(3.0), add(get(i_61545, NM(106), SITE(91380)), Value(1.0)), made(SHAPE(427), {Value(1.0)})}; invoke(t134078, NM(254), SITE(91381), t134079, uint32_t(10)); }); });
for (Walk t134080(listed({Value((-37.0)), Value(0.0), Value(37.0)})); t134080.next();) { Value a2_61554 = t134080.now();
{
(void)({ const Value t134081 = P14_61549; ({ const Value t134082[] = {listed({listed({listed({a2_61554, Value(30.0)}), listed({a2_61554, Value(36.0)})})}), get(P14_61549, NM(239), SITE(91382)), Value(0.9)}; invoke(t134081, NM(246), SITE(91383), t134082, uint32_t(3)); }); });
(void)({ const Value t134083 = P14_61549; ({ const Value t134084[] = {listed({listed({a2_61554, Value(36.0)}), listed({add(a2_61554, Value(3.0)), Value(35.6)}), listed({add(a2_61554, Value(3.0)), Value(33.8)}), listed({a2_61554, Value(34.0)})}), listed({Value(190.0), Value(58.0), Value(50.0)}), Value(false)}; invoke(t134083, NM(245), SITE(91384), t134084, uint32_t(3)); }); });
}
}
(void)({ const Value t134085 = P14_61549; ({ const Value t134086[] = {listed({listed({Value((-44.0)), Value(0.0)}), listed({Value((-44.0)), Value(22.0)}), listed({Value(44.0), Value(22.0)}), listed({Value(44.0), Value(0.0)})}), Value(0.3), Value(0.1)}; invoke(t134085, NM(252), SITE(91385), t134086, uint32_t(3)); }); });
if (truthy(A3_61548)) {
(void)({ const Value t134087[] = {K_61544, P14_61549, Value((-44.0)), Value(44.0), Value(8.0), Value((-1.0))}; call(G.mirror_403, undefined, t134087, uint32_t(6)); });
}
return undefined;
}
// share 60580
Value w9941(const Call& c) { Globals& G = *now_; (void)c;   const Value K_62254 = c.fn->held_()[0]; const Value sd_62263 = c.fn->held_()[1]; const Value n3_62255 = c.fn->held_()[2];  Value X_62267 = c[0]; Value zz_62268 = c[1]; 
Value o_62269 = ({ const Value t136058 = get(K_62254, NM(119), SITE(92606)); ({ const Value t136059[] = {X_62267, Value(function(w9942, "", 1, {}, 2))}; invoke(t136058, NM(302), SITE(92607), t136059, uint32_t(2)); }); });
return Value((less(o_62269, Value(0.5), 0) ? 0.0 : ({ double t136067 = ({ Value t136062 = ({ const Value t136060[] = {sd_62263, X_62267, zz_62268}; call(G.crag_1816, undefined, t136060, uint32_t(3)); }); (num(t136062) * num(({ const Value t136061[] = {o_62269, Value(0.5), Value(0.95)}; call(G.ease_223, undefined, t136061, uint32_t(3)); }))); }); (t136067 * num(({ const Value t136063[] = {({ const Value t136064[] = {({ const Value t136065[] = {sd_62263, add(Value(700.0), n3_62255), X_62267, zz_62268}; call(G.jags_1815, undefined, t136065, uint32_t(4)); }), Value(0.1), Value(0.6)}; call(G.ease_223, undefined, t136064, uint32_t(3)); }), Value(1.0), Value((0.35 * num(({ const Value t136066[] = {o_62269, Value(0.8), Value(1.0)}; call(G.ease_223, undefined, t136066, uint32_t(3)); }))))}; call(G.mix3_221, undefined, t136063, uint32_t(3)); }))); })));
}
// r 60590
Value f9945(double q2_62285, Value sd_62263, Box* g_62278, Value n3_62255) { Globals& G = *now_; 
return ({ const Value t136073[] = {sd_62263, Value((1710.0 + q2_62285)), g_62278->v, n3_62255}; call(G.hash_224, undefined, t136073, uint32_t(4)); });
}
// between2 60870
Value w9978(const Call& c) { (void)c;     Value a2_62408 = c[0]; Value b_62409 = c[1]; Value u_62410 = c[2]; 
return ({ const Value t136230 = a2_62408; ({ const Value t136231[] = {Value(function(w9979, "", 2, {b_62409, u_62410}, 2))}; invoke(t136230, NM(16), SITE(92735), t136231, uint32_t(1)); }); });
}
// species 61052
Value w9987(const Call& c) { (void)c;     Value r_62433 = c[0]; 
return (less(r_62433, Value(0.16), 0) ? listed({TX(1774), Value(4.0), Value(9.0)}) : (less(r_62433, Value(0.4), 0) ? listed({TX(7355), Value(0.8), Value(1.8)}) : listed({TX(110), Value(0.7), Value(3.4)})));
}
// stall2 61145
Value w10004(const Call& c) { (void)c;     Value P14_62462 = c[0]; Value a2_62463 = c[1]; Value w_62464 = c[2]; Value q1_62465 = c[3]; Value q2_62466 = c[4]; Value t136270 = c[5]; if (t136270.undef()) t136270 = listed({Value(140.0), Value(102.0), Value(72.0)}); Value wood4_62467 = t136270; 
(void)({ const Value t136271 = P14_62462; ({ const Value t136272[] = {listed({listed({listed({a2_62463, Value(0.0)}), listed({a2_62463, Value(2.4)})}), listed({listed({add(a2_62463, w_62464), Value(0.0)}), listed({add(a2_62463, w_62464), Value(2.4)})})}), get(P14_62462, NM(239), SITE(92796)), Value(1.1)}; invoke(t136271, NM(246), SITE(92797), t136272, uint32_t(3)); }); });
(void)({ const Value t136273 = P14_62462; ({ const Value t136274[] = {Value((num(a2_62463) - 0.1)), Value(0.35), add(w_62464, Value(0.2)), Value(0.6), wood4_62467}; invoke(t136273, NM(82), SITE(92798), t136274, uint32_t(5)); }); });
{ double e_62468 = 0.0;
for (; (e_62468 < 6.0); (e_62468 = (e_62468 + 1.0))) {
(void)({ const Value t136276 = P14_62462; ({ const Value t136277[] = {listed({listed({Value(({ double t136279 = (num(a2_62463) - 0.2); (t136279 + (({ Value t136278 = add(w_62464, Value(0.4)); (num(t136278) * e_62468); }) / 6.0)); })), Value(2.9)}), listed({Value(({ double t136281 = (num(a2_62463) - 0.2); (t136281 + (({ Value t136280 = add(w_62464, Value(0.4)); (num(t136280) * (e_62468 + 1.0)); }) / 6.0)); })), Value(2.9)}), listed({Value(({ double t136283 = (num(a2_62463) - 0.5); (t136283 + (({ Value t136282 = add(w_62464, Value(1.0)); (num(t136282) * (e_62468 + 1.0)); }) / 6.0)); })), Value(2.25)}), listed({Value(({ double t136285 = (num(a2_62463) - 0.5); (t136285 + (({ Value t136284 = add(w_62464, Value(1.0)); (num(t136284) * e_62468); }) / 6.0)); })), Value(2.25)})}), (truthy(double(i32(e_62468) & i32(1.0))) ? q1_62465 : q2_62466), Value(false)}; invoke(t136276, NM(245), SITE(92799), t136277, uint32_t(3)); }); });
} }
(void)({ const Value t136286 = P14_62462; ({ const Value t136287[] = {listed({listed({listed({Value((num(a2_62463) - 0.5)), Value(2.25)}), listed({add(add(a2_62463, w_62464), Value(0.5)), Value(2.25)})})}), get(P14_62462, NM(239), SITE(92800)), Value(0.8)}; invoke(t136286, NM(246), SITE(92801), t136287, uint32_t(3)); }); });
return undefined;
}
// open4 61615
Value w10054(const Call& c) { Globals& G = *now_; (void)c;     Value e_62744 = c[0]; 
return ({ const Value t136917 = ({ const Value t136915[] = {e_62744}; call(G.warm7_1864, undefined, t136915, uint32_t(1)); }); !truthy(t136917) ? t136917 : ({ const Value t136916[] = {e_62744}; call(G.day3_1866, undefined, t136916, uint32_t(1)); }); });
}
// ocotillo 62250
Value w10121(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137412[] = {Value(5.0), G.ocotillo_1900}; call(G.set3_1894, undefined, t137412, uint32_t(2)); });
}
// cottonwood 62250
Value w10125(const Call& c) { (void)c;     Value q2_63021 = c[0]; Value h4_63022 = c[1]; Value S37_63023 = c[2]; 
return get(S37_63023, NM(15), SITE(93425));
}
// dusk 62394
Value w10132(const Call& c) { Globals& G = *now_; (void)c;     Value K_63040 = c[0]; 
double e_63041 = (num(get(get(get(K_63040, NM(321), SITE(93436)), NM(262), SITE(93437)), NM(324), SITE(93438))) / 0.01745);
return Value(({ double t137446 = ({ Value t137445 = ({ const Value t137443[] = {Value(e_63041), Value((-2.5)), Value(1.0)}; call(G.ease_223, undefined, t137443, uint32_t(3)); }); (num(t137445) * (1.0 - num(({ const Value t137444[] = {Value(e_63041), Value(5.0), Value(13.0)}; call(G.ease_223, undefined, t137444, uint32_t(3)); })))); }); (t137446 * (1.0 - (num(get(get(K_63040, NM(120), SITE(93439)), NM(186), SITE(93440))) * 0.8))); }));
}
// species 64896
Value w10334(const Call& c) { (void)c;     Value r_64067 = c[0]; 
return (less(r_64067, Value(0.4), 0) ? listed({TX(7719), Value(7.0), Value(13.0)}) : (less(r_64067, Value(0.7), 0) ? listed({TX(7720), Value(4.0), Value(7.0)}) : (less(r_64067, Value(0.9), 0) ? listed({TX(7718), Value(5.0), Value(9.0)}) : listed({TX(7540), Value(0.8), Value(1.5)}))));
}
// umbrella3 67225
Value w10533(const Call& c) { (void)c;     Value P14_65188 = c[0]; Value a2_65189 = c[1]; Value h4_65190 = c[2]; Value w_65191 = c[3]; Value q2_65192 = c[4]; 
(void)({ const Value t143112 = P14_65188; ({ const Value t143113[] = {listed({listed({listed({a2_65189, Value(0.0)}), listed({a2_65189, h4_65190})})}), get(P14_65188, NM(239), SITE(96942)), Value(1.0)}; invoke(t143112, NM(246), SITE(96943), t143113, uint32_t(3)); }); });
(void)({ const Value t143114 = P14_65188; ({ const Value t143115[] = {listed({listed({Value((num(a2_65189) - num(w_65191))), Value((num(h4_65190) - 0.5))}), listed({Value((num(a2_65189) - (num(w_65191) * 0.5))), Value((num(h4_65190) - 0.05))}), listed({a2_65189, add(h4_65190, Value(0.15))}), listed({add(a2_65189, Value((num(w_65191) * 0.5))), Value((num(h4_65190) - 0.05))}), listed({add(a2_65189, w_65191), Value((num(h4_65190) - 0.5))})}), q2_65192}; invoke(t143114, NM(245), SITE(96944), t143115, uint32_t(2)); }); });
return undefined;
}
// protea 69920
Value w10787(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66649 = c[0]; 
Value L3_66650 = Value(array()); Value W8_66651 = Value(array());
{ double i_66652 = 0.0;
for (; (i_66652 < 6.0); (i_66652 = (i_66652 + 1.0))) {
{
double a2_66653 = ((-1.0) + ((2.0 * i_66652) / 5.0)); double x_66654 = (std::sin(a2_66653) * 0.5); double y_66655 = (0.4 + ((std::cos(a2_66653) * 0.34) * (0.8 + (0.4 * num(({ const Value t146470[] = {s2_66649, Value(i_66652)}; call(G.hash_224, undefined, t146470, uint32_t(2)); }))))));
(void)({ const Value t146471 = L3_66650; ({ const Value t146472[] = {({ const Value t146473[] = {Value(({ double t146474 = (num(s2_66649) * 5.0); (t146474 + i_66652); })), Value(x_66654), Value(y_66655), Value(0.2), Value(0.2), Value(11.0), Value(0.24)}; call(G.lobe_2117, undefined, t146473, uint32_t(7)); })}; invoke(t146471, NM(2), SITE(98920), t146472, uint32_t(1)); }); });
if (less(({ const Value t146475[] = {s2_66649, Value(i_66652), Value(7.0)}; call(G.hash_224, undefined, t146475, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t146476 = W8_66651; ({ const Value t146477[] = {listed({listed({Value((x_66654 - 0.05)), Value((y_66655 + 0.14))}), listed({Value((x_66654 - 0.07)), Value((y_66655 + 0.25))}), listed({Value(x_66654), Value((y_66655 + 0.3))}), listed({Value((x_66654 + 0.07)), Value((y_66655 + 0.25))}), listed({Value((x_66654 + 0.05)), Value((y_66655 + 0.14))})})}; invoke(t146476, NM(2), SITE(98921), t146477, uint32_t(1)); }); });
}
}
} }
return ({ const Value t146478[] = {L3_66650, W8_66651}; call(G.many2_2115, undefined, t146478, uint32_t(2)); });
}
// r 70299
Value w10851(const Call& c) { (void)c;   const Value T4_66834 = c.fn->held_()[0];  Value n3_66836 = c[0]; 
return (equal(n3_66836, Value(33.0)) ? Value(0.0) : ({ const Value t146738 = T4_66834; ({ const Value t146739[] = {n3_66836}; invoke(t146738, NM(126), SITE(99045), t146739, uint32_t(1)); }); }));
}
// function 71008
Value w10959(const Call& c) { (void)c;   const Value T4_67370 = c.fn->held_()[0]; const Value K_67368 = c.fn->held_()[1]; const Value i_67369 = c.fn->held_()[2];   
return f10957(listed({listed({TX(7951), Value((-20.0)), Value(1.0)}), listed({TX(7951), Value((-15.0)), Value(1.0)}), listed({TX(1041), Value(20.0), Value((-1.0))}), listed({TX(1097), Value(32.0), Value((-1.0))})}), T4_67370, K_67368, i_67369);
}
// function 71155
Value w10976(const Call& c) { (void)c;   const double x_67464 = num(c.fn->held_()[0]); const double R3_67465 = num(c.fn->held_()[1]);  Value q2_67469 = c[0]; 
return Value(less(element(q2_67469, 0.0), Value((x_67464 + (R3_67465 * 0.3))), 1));
}
// function 71317
Value w10995(const Call& c) { Globals& G = *now_; (void)c;   const Value K_67558 = c.fn->held_()[0]; const Value i_67559 = c.fn->held_()[1]; const Value T4_67560 = c.fn->held_()[2];   
double u_67570 = (num(get(K_67558, NM(123), SITE(100515))) * 0.12); double bx2_67571 = ((24.0 * num(({ const Value t148920[] = {get(i_67559, NM(106), SITE(100516)), Value(5.0), Value(u_67570)}; call(G.noise_225, undefined, t148920, uint32_t(3)); }))) * 1.5); double bz_67572 = (4.0 * num(({ const Value t148921[] = {get(i_67559, NM(106), SITE(100517)), Value(6.0), Value(u_67570)}; call(G.noise_225, undefined, t148921, uint32_t(3)); })));
{ double j_67573 = 0.0;
for (; (j_67573 < 13.0); (j_67573 = (j_67573 + 1.0))) {
{
bool keep4_67574 = (j_67573 < 2.0); double X_67575 = (keep4_67574 ? (truthy(j_67573) ? 30.0 : (-30.0)) : ({ double t148928 = ({ double t148925 = (bx2_67571 * (0.35 + (0.06 * j_67573))); (t148925 + ({ double t148924 = ((j_67573 - 7.0) * 4.0); (t148924 * (1.0 - (0.2 * std::fabs(num(({ const Value t148923[] = {Value(j_67573), Value(7.0), Value(u_67570)}; call(G.noise_225, undefined, t148923, uint32_t(3)); })))))); })); }); (t148928 + (3.0 * num(({ const Value t148926[] = {({ Value t148927 = get(i_67559, NM(106), SITE(100518)); add(t148927, Value(j_67573)); }), Value(8.0), Value((u_67570 * 2.4))}; call(G.noise_225, undefined, t148926, uint32_t(3)); })))); })); Value z_67576 = ({ Value t148929 = add(add(get(i_67559, NM(108), SITE(100519)), Value(3.0)), Value(bz_67572)); add(t148929, Value(((Jmod(j_67573, 5.0) - 2.0) * 2.0))); }); double d_67577 = ((X_67575 < bx2_67571) ? 1.0 : (-1.0));
if ((keep4_67574 || (std::fabs(X_67575) < 33.0))) {
(void)({ const Value t148930 = K_67558; ({ const Value t148931[] = {add(get(i_67559, NM(77), SITE(100520)), Value(X_67575)), z_67576, ({ Obj* t148932 = object(5); copyInto(t148932, ({ const Value t148933 = K_67558; ({ const Value t148934[] = {Value(Jmod(num(({ Value t148935 = get(i_67559, NM(106), SITE(100521)); add(t148935, Value(j_67573)); })), 53.0))}; invoke(t148933, NM(353), SITE(100522), t148934, uint32_t(1)); }); })); t148932->put(NM(130), (truthy(double(i32(j_67573) & i32(1.0))) ? TX(8001) : TX(8002))); t148932->put(NM(135), Value(0.86)); t148932->put(NM(114), Value(d_67577)); t148932->put(NM(111), (keep4_67574 ? ({ 0.0; undefined; }) : Value(({ double t148936 = (num(get(K_67558, NM(123), SITE(100523))) * 7.0); (t148936 + j_67573); })))); Value{t148932}; })}; invoke(t148930, NM(125), SITE(100524), t148931, uint32_t(3)); }); });
}
}
} }
{
Value P14_67578 = ({ const Value t148937[] = {K_67558, add(get(i_67559, NM(77), SITE(100525)), Value(bx2_67571)), add(add(get(i_67559, NM(108), SITE(100526)), Value(3.0)), Value(bz_67572)), get(T4_67560, NM(48), SITE(100527))}; call(G.spot_2152, undefined, t148937, uint32_t(4)); });
(void)({ const Value t148938 = P14_67578; ({ const Value t148939[] = {Value(0.0), Value((0.15 + (std::fabs(num(({ const Value t148940[] = {get(i_67559, NM(106), SITE(100528)), Value(9.0), Value((u_67570 * 5.0))}; call(G.noise_225, undefined, t148940, uint32_t(3)); }))) * 2.0))), Value(0.14), ({ const Value t148941 = T4_67560; ({ const Value t148942[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; invoke(t148941, NM(240), SITE(100529), t148942, uint32_t(1)); }); }), Value(true)}; invoke(t148938, NM(231), SITE(100530), t148939, uint32_t(5)); }); });
}
{ double j_67579 = 0.0;
for (; (j_67579 < 9.0); (j_67579 = (j_67579 + 1.0))) {
(void)({ const Value t148944 = K_67558; ({ const Value t148945[] = {Value(({ double t148949 = ({ double t148946 = (num(get(i_67559, NM(77), SITE(100531))) - 26.0); (t148946 + (j_67579 * 6.2)); }); (t148949 + (num(({ const Value t148947 = T4_67560; ({ const Value t148948[] = {Value((j_67579 + 20.0))}; invoke(t148947, NM(126), SITE(100532), t148948, uint32_t(1)); }); })) * 2.0)); })), Value((num(get(i_67559, NM(108), SITE(100533))) - 7.0)), ({ Obj* t148950 = object(2); copyInto(t148950, ({ const Value t148951 = K_67558; ({ const Value t148952[] = {Value(Jmod(num(({ Value t148953 = get(i_67559, NM(106), SITE(100534)); add(t148953, Value(j_67579)); })), 61.0))}; invoke(t148951, NM(353), SITE(100535), t148952, uint32_t(1)); }); })); t148950->put(NM(113), (truthy(Jmod(j_67579, 3.0)) ? TX(61) : TX(866))); Value{t148950}; })}; invoke(t148944, NM(125), SITE(100536), t148945, uint32_t(3)); }); });
} }
return undefined;
}
// streetAll 72136
Value w11058(const Call& c) { Globals& G = *now_; (void)c;     Value land_67898 = c[0]; Value t149869 = c[1]; if (t149869.undef()) t149869 = TX(2); Value own8_67899 = t149869; 
(void)(own8_67899 = ({ const Value t149870 = own8_67899; ({ const Value t149871[] = {TX(197)}; invoke(t149870, NM(20), SITE(101137), t149871, uint32_t(1)); }); }));
for (Walk t149872(({ const Value t149874 = global(NM(50), SITE(101138)); ({ const Value t149875[] = {get(land_67898, NM(1361), SITE(101139))}; invoke(t149874, NM(51), SITE(101140), t149875, uint32_t(1)); }); })); t149872.next();) { const Value t149873 = listOf(t149872.now()); Value k_67900 = element(t149873, 0.0); Value f3_67901 = element(t149873, 1.0);
{
Value b_67902 = ({ Value t149877; t149877 = ({ const Value t149878 = get(land_67898, NM(976), SITE(101141)); if (t149878.none()) goto L149876; element(t149878, k_67900); }); L149876: t149877; }); Value w_67903 = ({ const Value t149883 = ({ Value t149880; t149880 = ({ const Value t149882 = ({ const Value t149881 = b_67902; if (t149881.none()) goto L149879; get(t149881, NM(177), SITE(101142)); }); if (t149882.none()) goto L149879; element(t149882, 0.0); }); L149879: t149880; }); truthy(t149883) ? t149883 : Value(0.0); }); Value heap5_67904 = ({ const Value t149889 = ({ const Value t149886 = ({ const Value t149885 = ({ const Value t149884 = b_67902; !truthy(t149884) ? t149884 : Value(less(w_67903, Value(7.0), 1)); }); !truthy(t149885) ? t149885 : Value(less(w_67903, Value(130.0), 0)); }); !truthy(t149886) ? t149886 : Value(!equal(get(b_67902, NM(53), SITE(101143)), Value((-1.0)))); }); !truthy(t149889) ? t149889 : Value(!truthy(({ const Value t149887 = own8_67899; ({ const Value t149888[] = {k_67900}; invoke(t149887, NM(277), SITE(101144), t149888, uint32_t(1)); }); }))); });
(void)({ Value t149900 = get(land_67898, NM(1361), SITE(101147)); ({ const Value t149899 = ({ const Value t149890[] = {f3_67901, ({ const Value t149895 = ({ Value t149892; t149892 = ({ const Value t149893 = b_67902; if (t149893.none()) goto L149891; get(t149893, NM(188), SITE(101145)); }); L149891: t149892; }); truthy(t149895) ? t149895 : Value(((num(({ const Value t149894 = w_67903; truthy(t149894) ? t149894 : Value(20.0); })) / 2.0) + 2.5)); }), Value(!!truthy(({ Value t149897; t149897 = ({ const Value t149898 = b_67902; if (t149898.none()) goto L149896; get(t149898, NM(422), SITE(101146)); }); L149896: t149897; }))), Value(function(w11059, "", 0, {heap5_67904, land_67898, k_67900}, 2))}; call(G.onStreet_2203, undefined, t149890, uint32_t(4)); }); put(t149900, k_67900, t149899); t149899; }); });
}
}
return undefined;
}
// pot 72482
Value f11100(double x_68025, double y_68026, double w_68027, Value q2_68028, Value P14_68021, Value mat5_68022) { 
return ({ const Value t150312 = P14_68021; ({ const Value t150313[] = {listed({listed({Value((x_68025 - (w_68027 * 0.24))), Value(y_68026)}), listed({Value((x_68025 - (w_68027 * 0.5))), Value((y_68026 + (w_68027 * 0.36)))}), listed({Value((x_68025 - (w_68027 * 0.36))), Value((y_68026 + (w_68027 * 0.74)))}), listed({Value((x_68025 - (w_68027 * 0.2))), Value((y_68026 + (w_68027 * 0.84)))}), listed({Value((x_68025 - (w_68027 * 0.27))), Value((y_68026 + (w_68027 * 0.95)))}), listed({Value((x_68025 + (w_68027 * 0.27))), Value((y_68026 + (w_68027 * 0.95)))}), listed({Value((x_68025 + (w_68027 * 0.2))), Value((y_68026 + (w_68027 * 0.84)))}), listed({Value((x_68025 + (w_68027 * 0.36))), Value((y_68026 + (w_68027 * 0.74)))}), listed({Value((x_68025 + (w_68027 * 0.5))), Value((y_68026 + (w_68027 * 0.36)))}), listed({Value((x_68025 + (w_68027 * 0.24))), Value(y_68026)})}), ({ const Value t150314[] = {q2_68028}; call(mat5_68022, undefined, t150314, uint32_t(1)); })}; invoke(t150312, NM(245), SITE(101394), t150313, uint32_t(2)); }); });
}
// coconuts 72533
Value w11106(const Call& c) { Globals& G = *now_; (void)c;     Value S37_68049 = c[0]; 
const Value t150364 = S37_68049; needObject(t150364); Value P14_68050 = get(t150364, NM(633), SITE(101417)); Value mat5_68051 = get(t150364, NM(240), SITE(101418)); Value K_68052 = get(t150364, NM(988), SITE(101419));
(void)({ const Value t150365[] = {S37_68049, Value((-0.5)), ({ const Value t150366 = S37_68049; ({ const Value t150367[] = {G.CLOTHS_2201, Value(2.0)}; invoke(t150366, NM(919), SITE(101420), t150367, uint32_t(2)); }); })}; call(G.sunshade_6258, undefined, t150365, uint32_t(3)); });
(void)({ const Value t150368 = P14_68050; ({ const Value t150369[] = {Value(0.2), Value(0.5), Value(1.8), Value(0.5), ({ const Value t150370[] = {listed({Value(64.0), Value(118.0), Value(140.0)})}; call(mat5_68051, undefined, t150370, uint32_t(1)); })}; invoke(t150368, NM(82), SITE(101421), t150369, uint32_t(5)); }); });
(void)({ const Value t150371 = P14_68050; ({ const Value t150372[] = {Value(0.6), Value(0.3), Value(0.3), ({ const Value t150373[] = {listed({Value(60.0), Value(58.0), Value(60.0)})}; call(mat5_68051, undefined, t150373, uint32_t(1)); })}; invoke(t150371, NM(231), SITE(101422), t150372, uint32_t(4)); }); });
(void)({ const Value t150374 = P14_68050; ({ const Value t150375[] = {Value(1.6), Value(0.3), Value(0.3), ({ const Value t150376[] = {listed({Value(60.0), Value(58.0), Value(60.0)})}; call(mat5_68051, undefined, t150376, uint32_t(1)); })}; invoke(t150374, NM(231), SITE(101423), t150375, uint32_t(4)); }); });
(void)({ const Value t150377 = S37_68049; ({ const Value t150378[] = {Value(function(w11107, "", 0, {S37_68049}, 2))}; invoke(t150377, NM(1034), SITE(101424), t150378, uint32_t(1)); }); });
(void)({ const Value t150379[] = {S37_68049, listed({Value(0.0)})}; call(G.buyers_2216, undefined, t150379, uint32_t(2)); });
(void)({ K_68052; undefined; });
return undefined;
}
// function 72616
Value w11117(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_68080 = c.fn->held_()[0]; const Value r_68083 = c.fn->held_()[1]; const Value P14_68081 = c.fn->held_()[2]; const Value mat5_68082 = c.fn->held_()[3];   
(void)f2672(S37_68080, (-1.0), 0.67, 1.0, 0.44, G.MANGO_2210, 5.0, MISSING);
if (less(({ const Value t150497[] = {Value(3.0)}; call(r_68083, undefined, t150497, uint32_t(1)); }), Value(0.5), 0)) {
{ double e_68084 = 0.0;
for (; (e_68084 < 4.0); (e_68084 = (e_68084 + 1.0))) {
{
(void)({ const Value t150499 = P14_68081; ({ const Value t150500[] = {listed({listed({Value((0.02 + (e_68084 * 0.4))), Value(0.67)}), listed({Value(((-0.05) + (e_68084 * 0.4))), Value(0.84)}), listed({Value((0.02 + (e_68084 * 0.4))), Value(1.04)}), listed({Value((0.22 + (e_68084 * 0.4))), Value(1.04)}), listed({Value((0.29 + (e_68084 * 0.4))), Value(0.84)}), listed({Value((0.22 + (e_68084 * 0.4))), Value(0.67)})}), ({ const Value t150501[] = {listed({Value(206.0), Value(146.0), Value(62.0)})}; call(mat5_68082, undefined, t150501, uint32_t(1)); })}; invoke(t150499, NM(245), SITE(101488), t150500, uint32_t(2)); }); });
(void)({ const Value t150502[] = {S37_68080, Value((0.12 + (e_68084 * 0.4))), Value(1.02)}; call(G.tuft2_2217, undefined, t150502, uint32_t(3)); });
}
} }
} else {
(void)f2672(S37_68080, 0.7, 0.67, 1.5, 0.4, listed({Value(104.0), Value(140.0), Value(76.0)}), 3.0, 8.0);
}
{ double e_68085 = 0.0;
for (; (e_68085 < 4.0); (e_68085 = (e_68085 + 1.0))) {
(void)({ const Value t150504 = P14_68081; ({ const Value t150505[] = {listed({listed({Value(((-1.5) + (e_68085 * 0.84))), Value(0.02)}), listed({Value(((-1.6) + (e_68085 * 0.84))), Value(0.22)}), listed({Value(((-1.42) + (e_68085 * 0.84))), Value(0.42)}), listed({Value(((-1.06) + (e_68085 * 0.84))), Value(0.42)}), listed({Value(((-0.88) + (e_68085 * 0.84))), Value(0.22)}), listed({Value(((-1.0) + (e_68085 * 0.84))), Value(0.02)})}), ({ const Value t150506[] = {({ Value t150507 = listed({listed({Value(109.0), Value(130.0), Value(82.0)}), listed({Value(134.0), Value(155.0), Value(101.0)})}); element(t150507, double(i32(e_68085) & i32(1.0))); })}; call(mat5_68082, undefined, t150506, uint32_t(1)); })}; invoke(t150504, NM(245), SITE(101489), t150505, uint32_t(2)); }); });
} }
return undefined;
}
// lines 72810
Value w11141(const Call& c) { (void)c;   const Value c2_68146 = c.fn->held_()[0]; const Value X_68147 = c.fn->held_()[1]; const Value Y_68148 = c.fn->held_()[2]; const Value ink_68144 = c.fn->held_()[3]; const Value x_68141 = c.fn->held_()[4]; const Value m3_68143 = c.fn->held_()[5]; const Value dir_68145 = c.fn->held_()[6]; const Value y_68142 = c.fn->held_()[7];  Value l_68155 = c[0]; Value col_68156 = c[1]; Value w_68157 = c[2]; 
(void)({ const Value t150692 = c2_68146; invoke(t150692, NM(159), SITE(101618), nullptr, uint32_t(0)); });
for (Walk t150693(l_68155); t150693.next();) { Value q2_68159 = t150693.now();
{ double i_68160 = 0.0;
for (; ({ double t150695 = i_68160; less(Value(t150695), lengthOf(q2_68159, SITE(101619)), 0); }); (i_68160 = (i_68160 + 1.0))) {
(void)({ const Value t150696 = c2_68146; const Value t150697 = element(t150696, (truthy(i_68160) ? TX(102) : TX(103))); ({ const Value t150698[] = {f11138(element(element(q2_68159, i_68160), 0.0), x_68141, m3_68143, dir_68145), Value(f11139(element(element(q2_68159, i_68160), 1.0), y_68142, m3_68143))}; call(t150697, t150696, t150698, uint32_t(2)); }); });
} }
}
(void)({ const Value t150700 = ({ const Value t150699 = col_68156; truthy(t150699) ? t150699 : ink_68144; }); set(c2_68146, NM(158), t150700, SITE(101620)); t150700; });
Value o_68158 = get(c2_68146, NM(162), SITE(101621));
(void)({ const Value t150702 = ({ const Value t150701 = w_68157; truthy(t150701) ? t150701 : o_68158; }); set(c2_68146, NM(162), t150702, SITE(101622)); t150702; });
(void)({ const Value t150703 = c2_68146; invoke(t150703, NM(163), SITE(101623), nullptr, uint32_t(0)); });
(void)({ const Value t150704 = o_68158; set(c2_68146, NM(162), t150704, SITE(101624)); t150704; });
return undefined;
}
// towering 73261
Value w11186(const Call& c) { Globals& G = *now_; (void)c;     Value sd_68384 = c[0]; Value X_68385 = c[1]; Value share6_68386 = c[2]; 
return Value(({ Value t151104 = ({ const Value t151103[] = {sd_68384, Value(1910.0), Value((num(X_68385) / 5200.0))}; call(G.noise_225, undefined, t151103, uint32_t(3)); }); less(t151104, Value(((1.0 - (2.0 * num(share6_68386))) * 0.42)), 1); }));
}
// farmer 73730
Value w11190(const Call& c) { Globals& G = *now_; (void)c;     Value K_68400 = c[0]; Value X_68401 = c[1]; Value z_68402 = c[2]; Value seed2_68403 = c[3]; Value t151145 = c[4]; if (t151145.undef()) t151145 = Value(object()); Value o_68404 = t151145; 
(void)({ const Value t151146 = K_68400; ({ const Value t151147[] = {X_68401, z_68402, ({ Obj* t151148 = object(2); copyInto(t151148, ({ const Value t151149 = K_68400; ({ const Value t151150[] = {seed2_68403}; invoke(t151149, NM(353), SITE(101845), t151150, uint32_t(1)); }); })); copyInto(t151148, o_68404); Value{t151148}; })}; invoke(t151146, NM(125), SITE(101846), t151147, uint32_t(3)); }); });
const Value t151152 = listOf(({ const Value t151151[] = {K_68400, X_68401, z_68402}; call(G.foot4_2280, undefined, t151151, uint32_t(3)); })); Value x_68405 = element(t151152, 0.0); Value y_68406 = element(t151152, 1.0); Value m3_68407 = element(t151152, 2.0); Value k_68408 = ({ const Value t151153 = get(o_68404, NM(135), SITE(101847)); truthy(t151153) ? t151153 : Value(1.0); }); bool w_68409 = equal(get(o_68404, NM(113), SITE(101848)), TX(625)); bool s2_68410 = equal(get(o_68404, NM(113), SITE(101849)), TX(866));
(void)({ const Value t151154[] = {K_68400, add(x_68405, Value((((num(({ const Value t151155 = get(o_68404, NM(114), SITE(101850)); truthy(t151155) ? t151155 : Value(1.0); })) * (w_68409 ? 0.17 : 0.02)) * num(m3_68407)) * num(k_68408)))), y_68406, Value((num(m3_68407) * num(k_68408))), Value((s2_68410 ? 1.32 : 1.74)), Value(0.27), z_68402}; call(G.cone4_2279, undefined, t151154, uint32_t(7)); });
return undefined;
}
// lampRow 73803
Value w11199(const Call& c) { Globals& G = *now_; (void)c;     Value K_68458 = c[0]; Value P14_68459 = c[1]; Value l_68460 = c[2]; Value q2_68461 = c[3]; Value t151242 = c[4]; if (t151242.undef()) t151242 = Value(1.0); Value a2_68462 = t151242; Value t151243 = c[5]; if (t151243.undef()) t151243 = Value(0.9); Value r_68463 = t151243; 
Value n3_68464 = get(get(K_68458, NM(171), SITE(101918)), NM(203), SITE(101919));
if (less(n3_68464, Value(0.01), 0)) {
return undefined;
}
const Value t151244 = K_68458; needObject(t151244); Value c2_68465 = get(t151244, NM(128), SITE(101920)); Value w_68466 = ({ const Value t151245[] = {Value((0.14 * num(get(P14_68459, NM(235), SITE(101921))))), Value(1.2), Value(2.6)}; call(G.clamp4_220, undefined, t151245, uint32_t(3)); });
for (Walk t151246(l_68460); t151246.next();) { const Value t151247 = listOf(t151246.now()); Value x_68467 = element(t151247, 0.0); Value y_68468 = element(t151247, 1.0);
{
if (truthy(r_68463)) {
(void)({ const Value t151248[] = {K_68458, ({ const Value t151249 = P14_68459; ({ const Value t151250[] = {x_68467}; invoke(t151249, NM(83), SITE(101922), t151250, uint32_t(1)); }); }), ({ const Value t151251 = P14_68459; ({ const Value t151252[] = {y_68468}; invoke(t151251, NM(241), SITE(101923), t151252, uint32_t(1)); }); }), Value(((num(r_68463) * num(get(P14_68459, NM(235), SITE(101924)))) + 3.0)), q2_68461, Value(((0.32 * num(n3_68464)) * num(a2_68462)))}; call(G.glow2_2239, undefined, t151248, uint32_t(6)); });
}
(void)({ const Value t151257 = ({ const Value t151253 = K_68458; ({ const Value t151254[] = {({ const Value t151255 = K_68458; ({ const Value t151256[] = {q2_68461, G.WHITE12_2228, Value(0.3)}; invoke(t151255, NM(234), SITE(101925), t151256, uint32_t(3)); }); }), Value((num(n3_68464) * num(a2_68462)))}; invoke(t151253, NM(233), SITE(101926), t151254, uint32_t(2)); }); }); set(c2_68465, NM(25), t151257, SITE(101927)); t151257; });
(void)({ const Value t151258 = c2_68465; ({ const Value t151259[] = {Value(({ Value t151262 = ({ const Value t151260 = P14_68459; ({ const Value t151261[] = {x_68467}; invoke(t151260, NM(83), SITE(101928), t151261, uint32_t(1)); }); }); (num(t151262) - (num(w_68466) / 2.0)); })), Value(({ Value t151265 = ({ const Value t151263 = P14_68459; ({ const Value t151264[] = {y_68468}; invoke(t151263, NM(241), SITE(101929), t151264, uint32_t(1)); }); }); (num(t151265) - (num(w_68466) / 2.0)); })), w_68466, w_68466}; invoke(t151258, NM(44), SITE(101930), t151259, uint32_t(4)); }); });
}
}
return undefined;
}
// function 75295
Value w11298(const Call& c) { (void)c;   const Value a2_69406 = c.fn->held_()[0];  const Value t154146 = listOf(c[0]); Value x_69408 = element(t154146, 0.0); Value y_69409 = element(t154146, 1.0); 
return listed({({ Value t154147 = add(a2_69406, Value(0.1)); add(t154147, Value((num(x_69408) * 3.4))); }), Value((0.5 + (num(y_69409) * 3.2)))});
}
// ash 75459
Value w11318(const Call& c) { Globals& G = *now_; (void)c;     Value X_69479 = c[0]; Value z_69480 = c[1]; Value base10_69481 = c[2]; Value k_69482 = c[3]; Value sd_69483 = c[4]; 
double n3_69484 = ({ double t154306 = (num(({ const Value t154304[] = {sd_69483, k_69482, Value((num(X_69479) / ((num(z_69480) * 0.42) + 230.0)))}; call(G.noise_225, undefined, t154304, uint32_t(3)); })) * 0.6); (t154306 + (num(({ const Value t154305[] = {sd_69483, add(k_69482, Value(40.0)), Value((num(X_69479) / ((num(z_69480) * 0.15) + 70.0)))}; call(G.noise_225, undefined, t154305, uint32_t(3)); })) * 0.3)); }); double off3_69485 = Jmax(0.0, (num(z_69480) - 60.0)); Value farm2_69486 = ({ const Value t154307[] = {({ const Value t154308[] = {sd_69483, Value(611.0), Value((num(X_69479) / 4200.0))}; call(G.noise_225, undefined, t154308, uint32_t(3)); }), Value(0.02), Value(0.3)}; call(G.ease_223, undefined, t154307, uint32_t(3)); }); double r_69487 = (1.05 - Jhypot(num(({ const Value t154309[] = {sd_69483, add(k_69482, Value(100.0)), Value((num(X_69479) / ((num(z_69480) * 0.3) + 500.0)))}; call(G.noise_225, undefined, t154309, uint32_t(3)); })), 0.2));
double h4_69488 = ({ double t154311 = (num(base10_69481) - (less(z_69480, Value(60.0), 0) ? 0.5 : 1.0)); (t154311 + (less(z_69480, Value(60.0), 0) ? 0.0 : ({ double t154310 = (((num(farm2_69486) * Jmin(off3_69485, 1500.0)) * 0.15) * ((0.5 + (r_69487 * r_69487)) + (0.5 * n3_69484))); (t154310 + ((((1.0 - num(farm2_69486)) * Jmin(off3_69485, 600.0)) * 0.006) * (1.0 + (3.0 * n3_69484)))); }))); });
if (less(z_69480, Value(2500.0), 1)) {
{
(void)(h4_69488 = ({ double t154312 = h4_69488; (t154312 + ((((less(z_69480, Value(12000.0), 1) ? 420.0 : 120.0) * r_69487) * r_69487) * (0.5 + (0.5 * n3_69484)))); }));
for (Walk t154313(({ const Value t154315[] = {sd_69483, X_69479}; call(G.cones_2319, undefined, t154315, uint32_t(2)); })); t154313.next();) { const Value t154314 = listOf(t154313.now()); Value cx_69489 = element(t154314, 0.0); Value H6_69490 = element(t154314, 1.0);
(void)(h4_69488 = ({ double t154318 = h4_69488; Jmax(t154318, num(add(base10_69481, ({ const Value t154316[] = {Value(({ double t154317 = (num(X_69479) - num(cx_69489)); Jhypot(t154317, (num(z_69480) - G.PEAK2_2318)); })), H6_69490, Value(n3_69484)}; call(G.coneAt_2320, undefined, t154316, uint32_t(3)); })))); }));
}
}
}
return Value(h4_69488);
}
// function 76607
Value w11375(const Call& c) { (void)c;   const Value K_69928 = c.fn->held_()[0]; const Value i_69929 = c.fn->held_()[1];  Value X_69947 = c[0]; 
return ({ const Value t155728 = get(K_69928, NM(78), SITE(104790)); ({ const Value t155729[] = {X_69947, get(i_69929, NM(108), SITE(104791))}; invoke(t155728, NM(53), SITE(104792), t155729, uint32_t(2)); }); });
}
// function 77932
Value w11467(const Call& c) { (void)c;   const Value K_70632 = c.fn->held_()[0]; const Value P14_70636 = c.fn->held_()[1];   
return f2605(K_70632, P14_70636, 0.0, 1.0);
}
// granaries 78102
Value w11483(const Call& c) { Globals& G = *now_; (void)c;     Value K_70781 = c[0]; Value i_70782 = c[1]; Value T4_70783 = c[2]; 
const Value t158023 = T4_70783; needObject(t158023); Value r_70784 = get(t158023, NM(126), SITE(106121)); Value P14_70785 = ({ const Value t158024[] = {K_70781, T4_70783, ({ const Value t158025[] = {T4_70783}; call(G.flip_2350, undefined, t158025, uint32_t(1)); })}; call(G.P02_2347, undefined, t158024, uint32_t(3)); }); Value hat3_70786 = ({ const Value t158026 = T4_70783; ({ const Value t158027[] = {listed({Value(176.0), Value(146.0), Value(92.0)})}; invoke(t158026, NM(240), SITE(106122), t158027, uint32_t(1)); }); });
{ Box* e_70787 = box(Value(0.0));
for (bool t158028 = false;; t158028 = true) { if (t158028) { e_70787 = box(e_70787->v); (e_70787->v = Value((num(e_70787->v) + 1.0)));
 } if (!less(e_70787->v, Value(4.0), 0)) break;
{
Value Q2_70788 = ({ const Value t158029[] = {K_70781, ({ const Value t158030 = P14_70785; ({ const Value t158031[] = {Value(((-26.0) + (num(e_70787->v) * 17.0)))}; invoke(t158030, NM(83), SITE(106123), t158031, uint32_t(1)); }); }), ({ const Value t158032 = P14_70785; ({ const Value t158033[] = {Value(0.0)}; invoke(t158032, NM(241), SITE(106124), t158033, uint32_t(1)); }); }), get(T4_70783, NM(235), SITE(106125)), get(T4_70783, NM(48), SITE(106126))}; call(G.pen5_2238, undefined, t158029, uint32_t(5)); });
(void)({ Value t158038 = get(T4_70783, NM(240), SITE(106127)); Value t158039 = Value(function(w11484, "", 1, {r_70784, Value(reinterpret_cast<uint64_t>(e_70787), 0)}, 2)); double t158040 = (7.0 + (2.0 * num(({ const Value t158034[] = {e_70787->v}; call(r_70784, undefined, t158034, uint32_t(1)); })))); Value t158041 = add(Value(3.0), ({ const Value t158035[] = {add(e_70787->v, Value(5.0))}; call(r_70784, undefined, t158035, uint32_t(1)); })); f2853(K_70781, Q2_70788, t158038, t158039, Value(t158040), t158041, ({ Value t158037 = G.MUD_2364; element(t158037, double(i32((num(({ const Value t158036[] = {add(e_70787->v, Value(10.0))}; call(r_70784, undefined, t158036, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), false); });
}
} }
{ double e_70790 = 0.0;
for (; (e_70790 < 8.0); (e_70790 = (e_70790 + 1.0))) {
{
double a2_70791 = ({ double t158044 = ((-30.0) + (e_70790 * 8.4)); (t158044 + (2.0 * num(({ const Value t158043[] = {Value((e_70790 + 20.0))}; call(r_70784, undefined, t158043, uint32_t(1)); })))); }); double h4_70792 = (2.6 + (1.4 * num(({ const Value t158045[] = {Value((e_70790 + 30.0))}; call(r_70784, undefined, t158045, uint32_t(1)); })))); double w_70793 = (1.3 + (0.3 * num(({ const Value t158046[] = {Value((e_70790 + 40.0))}; call(r_70784, undefined, t158046, uint32_t(1)); }))));
(void)({ const Value t158047 = P14_70785; ({ const Value t158048[] = {listed({listed({listed({Value((a2_70791 - (w_70793 * 0.7))), Value(0.0)}), listed({Value((a2_70791 - (w_70793 * 0.7))), Value(0.5)})}), listed({listed({Value((a2_70791 + (w_70793 * 0.7))), Value(0.0)}), listed({Value((a2_70791 + (w_70793 * 0.7))), Value(0.5)})})}), ({ const Value t158049 = T4_70783; ({ const Value t158050[] = {listed({Value(120.0), Value(104.0), Value(90.0)})}; invoke(t158049, NM(240), SITE(106128), t158050, uint32_t(1)); }); }), Value(1.6)}; invoke(t158047, NM(246), SITE(106129), t158048, uint32_t(3)); }); });
(void)({ const Value t158051 = P14_70785; ({ const Value t158052[] = {listed({listed({Value((a2_70791 - w_70793)), Value(0.4)}), listed({Value((a2_70791 - (w_70793 * 1.15))), Value((h4_70792 * 0.7)), Value((a2_70791 - (w_70793 * 0.8))), Value(h4_70792)}), listed({Value((a2_70791 + (w_70793 * 0.8))), Value(h4_70792)}), listed({Value((a2_70791 + (w_70793 * 1.15))), Value((h4_70792 * 0.7)), Value((a2_70791 + w_70793)), Value(0.4)})}), ({ const Value t158053 = T4_70783; ({ const Value t158054[] = {({ Value t158056 = G.MUD_2364; element(t158056, double(i32((num(({ const Value t158055[] = {Value((e_70790 + 50.0))}; call(r_70784, undefined, t158055, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t158053, NM(240), SITE(106130), t158054, uint32_t(1)); }); })}; invoke(t158051, NM(481), SITE(106131), t158052, uint32_t(2)); }); });
(void)({ const Value t158057 = P14_70785; ({ const Value t158058[] = {listed({listed({Value((a2_70791 - (w_70793 * 1.3))), Value((h4_70792 - 0.3))}), listed({Value(a2_70791), Value((h4_70792 + 2.1))}), listed({Value((a2_70791 + (w_70793 * 1.3))), Value((h4_70792 - 0.3))})}), hat3_70786}; invoke(t158057, NM(245), SITE(106132), t158058, uint32_t(2)); }); });
(void)({ const Value t158059 = P14_70785; ({ const Value t158060[] = {Value((a2_70791 - 0.25)), Value((h4_70792 * 0.6)), Value(0.5), Value(0.5), ({ const Value t158061[] = {K_70781, Value(0.5)}; call(G.shade6_2349, undefined, t158061, uint32_t(2)); })}; invoke(t158059, NM(82), SITE(106133), t158060, uint32_t(5)); }); });
}
} }
(void)({ Value t158063 = ({ Value t158062 = get(i_70782, NM(77), SITE(106134)); add(t158062, Value((num(get(P14_70785, NM(114), SITE(106135))) * 36.0))); }); Value t158064 = add(get(i_70782, NM(108), SITE(106136)), Value(1.0)); double t158065 = double(i32(num(get(i_70782, NM(106), SITE(106137)))) & i32(7.0)); f2606(K_70781, TX(73), t158063, t158064, Value(8.0), Value(t158065), get(T4_70783, NM(240), SITE(106138)), undefined, undefined); });
(void)({ const Value t158066[] = {K_70781, ({ const Value t158067[] = {K_70781, get(i_70782, NM(106), SITE(106139))}; call(G.day10_2141, undefined, t158067, uint32_t(2)); }), Value(function(w11485, "", 0, {K_70781, i_70782}, 2))}; call(G.show_2143, undefined, t158066, uint32_t(3)); });
return undefined;
}
// function 78695
Value w11564(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_71278 = c.fn->held_()[0]; const Value b_71279 = c.fn->held_()[1]; const Value most_71280 = c.fn->held_()[2];  Value d_71281 = c[0]; 
return ({ const Value t159317[] = {a2_71278, b_71279, Value((num(({ const Value t159318[] = {d_71281}; call(G.capeGreen_2401, undefined, t159318, uint32_t(1)); })) * num(most_71280)))}; call(G.rgb6_2382, undefined, t159317, uint32_t(3)); });
}
// dry 78848
Value w11572(const Call& c) { Globals& G = *now_; (void)c;     Value d_71292 = c[0]; 
return Value(((0.24 * num(({ const Value t159326[] = {d_71292}; call(G.green2_2381, undefined, t159326, uint32_t(1)); }))) - 0.52));
}
// gullflock 82863
Value w11850(const Call& c) { Globals& G = *now_; (void)c;     Value K_72590 = c[0]; Value q2_72591 = c[1]; Value T4_72592 = c[2]; 
double n3_72593 = (9.0 + double(i32((num(({ const Value t162881 = T4_72592; ({ const Value t162882[] = {Value(1.0)}; invoke(t162881, NM(126), SITE(108955), t162882, uint32_t(1)); }); })) * 8.0)) | i32(0.0))); double close3_72594 = ((((std::fabs(({ Value t162883 = get(K_72590, NM(77), SITE(108956)); (num(t162883) - num(get(q2_72591, NM(77), SITE(108957)))); })) < 26.0) && less(get(K_72590, NM(167), SITE(108958)), Value(14.0), 1)) && less(get(q2_72591, NM(108), SITE(108959)), Value(74.0), 0)) ? 1.0 : 0.0);
(void)({ close3_72594; undefined; });
{ double j_72595 = 0.0;
for (; (j_72595 < n3_72593); (j_72595 = (j_72595 + 1.0))) {
{
Value X_72596 = ({ Value t162890 = ({ Value t162887 = get(q2_72591, NM(77), SITE(108960)); add(t162887, Value(((num(({ const Value t162885 = T4_72592; ({ const Value t162886[] = {Value((3.0 + j_72595))}; invoke(t162885, NM(126), SITE(108961), t162886, uint32_t(1)); }); })) - 0.5) * 16.0))); }); add(t162890, Value(((std::sin(({ double t162889 = (num(get(K_72590, NM(123), SITE(108963))) * 0.5); (t162889 + (j_72595 * 3.0)); })) > 0.7) ? (0.3 * std::sin(({ double t162888 = (num(get(K_72590, NM(123), SITE(108962))) * 3.0); (t162888 + j_72595); }))) : 0.0))); }); double z_72597 = ({ Value t162893 = get(q2_72591, NM(108), SITE(108964)); (num(t162893) - (4.0 * num(({ const Value t162891 = T4_72592; ({ const Value t162892[] = {Value((30.0 + j_72595))}; invoke(t162891, NM(126), SITE(108965), t162892, uint32_t(1)); }); })))); }); const Value t162895 = listOf(({ const Value t162894[] = {K_72590, X_72596, Value(z_72597)}; call(G.foot4_2280, undefined, t162894, uint32_t(3)); })); Value x_72598 = element(t162895, 0.0); Value y_72599 = element(t162895, 1.0); Value m3_72600 = element(t162895, 2.0); Value P14_72601 = ({ const Value t162896[] = {K_72590, x_72598, y_72599, m3_72600, get(T4_72592, NM(239), SITE(108966)), Value((less(({ const Value t162897 = T4_72592; ({ const Value t162898[] = {Value((50.0 + j_72595))}; invoke(t162897, NM(126), SITE(108967), t162898, uint32_t(1)); }); }), Value(0.7), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2238, undefined, t162896, uint32_t(6)); });
(void)({ const Value t162899 = P14_72601; ({ const Value t162900[] = {listed({listed({Value((-0.26)), Value(0.2)}), listed({Value(0.0), Value(0.08), Value(0.16), Value(0.16)}), listed({Value(0.24), Value(0.3), Value(0.14), Value(0.34)}), listed({Value(0.04), Value(0.36), Value(0.02), Value(0.28)}), listed({Value((-0.1)), Value(0.28), Value((-0.26)), Value(0.2)})}), ({ const Value t162901 = T4_72592; ({ const Value t162902[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; invoke(t162901, NM(161), SITE(108968), t162902, uint32_t(1)); }); }), Value(less(m3_72600, Value(7.0), 1))}; invoke(t162899, NM(481), SITE(108969), t162900, uint32_t(3)); }); });
(void)({ const Value t162903 = P14_72601; ({ const Value t162904[] = {listed({listed({listed({Value((-0.28)), Value(0.22)}), listed({Value(0.0), Value(0.26)})})}), ({ const Value t162905 = T4_72592; ({ const Value t162906[] = {listed({Value(130.0), Value(138.0), Value(144.0)})}; invoke(t162905, NM(161), SITE(108970), t162906, uint32_t(1)); }); }), Value(Jmax(1.0, (0.07 * num(m3_72600))))}; invoke(t162903, NM(246), SITE(108971), t162904, uint32_t(3)); }); });
}
} }
return undefined;
}
// roll3 83746
Value w11934(const Call& c) { Globals& G = *now_; (void)c;     Value sd_73088 = c[0]; Value k_73089 = c[1]; Value X_73090 = c[2]; Value z_73091 = c[3]; 
return Value(({ double t164280 = ({ double t164278 = (num(({ const Value t164276[] = {sd_73088, k_73089, Value((num(X_73090) / ((num(z_73091) * 0.42) + 230.0)))}; call(G.noise_225, undefined, t164276, uint32_t(3)); })) * 0.6); (t164278 + (num(({ const Value t164277[] = {sd_73088, add(k_73089, Value(40.0)), Value((num(X_73090) / ((num(z_73091) * 0.15) + 70.0)))}; call(G.noise_225, undefined, t164277, uint32_t(3)); })) * 0.27)); }); (t164280 + (num(({ const Value t164279[] = {sd_73088, add(k_73089, Value(80.0)), Value((num(X_73090) / ((num(z_73091) * 0.05) + 22.0)))}; call(G.noise_225, undefined, t164279, uint32_t(3)); })) * 0.13)); }));
}
// castnet 85636
Value w12079(const Call& c) { Globals& G = *now_; (void)c;     Value K_74104 = c[0]; Value q2_74105 = c[1]; Value T4_74106 = c[2]; 
Value f3_74107 = get(T4_74106, NM(161), SITE(111577)); double t_74108 = Jmod(num(({ double t167420 = (num(get(K_74104, NM(123), SITE(111578))) * 0.16); add(Value(t167420), ({ const Value t167418 = T4_74106; ({ const Value t167419[] = {Value(1.0)}; invoke(t167418, NM(126), SITE(111579), t167419, uint32_t(1)); }); })); })), 1.0); Value P14_74109 = ({ const Value t167421[] = {K_74104, T4_74106}; call(G.S0_2582, undefined, t167421, uint32_t(2)); }); double d_74110 = (less(({ const Value t167422 = T4_74106; ({ const Value t167423[] = {Value(2.0)}; invoke(t167422, NM(126), SITE(111580), t167423, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double far7_74112 = (less(get(q2_74105, NM(108), SITE(111581)), Value(50.0), 1) ? 122.0 : 92.0); bool wet7_74113 = less(({ const Value t167424 = get(K_74104, NM(78), SITE(111582)); ({ const Value t167425[] = {add(get(q2_74105, NM(77), SITE(111583)), Value((5.0 * d_74110))), Value(far7_74112)}; invoke(t167424, NM(53), SITE(111584), t167425, uint32_t(2)); }); }), Value(0.0), 0);
(void)({ const Value t167426 = K_74104; ({ const Value t167427[] = {get(q2_74105, NM(77), SITE(111585)), get(q2_74105, NM(108), SITE(111586)), ({ Obj* t167428 = object(4); copyInto(t167428, ({ const Value t167429 = K_74104; ({ const Value t167430[] = {get(q2_74105, NM(110), SITE(111587))}; invoke(t167429, NM(353), SITE(111588), t167430, uint32_t(1)); }); })); t167428->put(NM(113), ((t_74108 < 0.2) ? TX(625) : ((t_74108 < 0.34) ? TX(959) : TX(61)))); t167428->put(NM(114), Value(d_74110)); t167428->put(NM(143), Value(1.0)); Value{t167428}; })}; invoke(t167426, NM(125), SITE(111589), t167427, uint32_t(3)); }); });
Value u_74114 = ({ const Value t167431[] = {Value(t_74108), Value(0.14), Value(0.34)}; call(G.ease_223, undefined, t167431, uint32_t(3)); });
if (((wet7_74113 && (t_74108 > 0.14)) && (t_74108 < 0.5))) {
{
Value zz_74116 = ({ const Value t167432[] = {get(q2_74105, NM(108), SITE(111590)), Value(far7_74112), u_74114}; call(G.mix3_221, undefined, t167432, uint32_t(3)); }); Value Q2_74117 = ({ const Value t167433[] = {K_74104, ({ const Value t167434 = K_74104; ({ const Value t167435[] = {get(q2_74105, NM(77), SITE(111591)), zz_74116}; invoke(t167434, NM(296), SITE(111592), t167435, uint32_t(2)); }); }), ({ const Value t167436[] = {get(T4_74106, NM(8), SITE(111593)), ({ const Value t167437 = K_74104; ({ const Value t167438[] = {Value(0.0), Value(far7_74112)}; invoke(t167437, NM(297), SITE(111594), t167438, uint32_t(2)); }); }), u_74114}; call(G.mix3_221, undefined, t167436, uint32_t(3)); }), Value(({ Value t167439 = get(K_74104, NM(181), SITE(111595)); (num(t167439) / num(add(zz_74116, get(K_74104, NM(285), SITE(111596))))); })), get(T4_74106, NM(239), SITE(111597))}; call(G.pen5_2238, undefined, t167433, uint32_t(5)); }); double r_74118 = (0.3 + (1.7 * num(u_74114))); double h4_74119 = (({ double t167440 = (1.6 * (1.0 - num(u_74114))); (t167440 + (2.4 * std::sin((M_PI * num(u_74114))))); }) + 0.1); double g_74120 = (1.0 - num(({ const Value t167441[] = {Value(t_74108), Value(0.4), Value(0.5)}; call(G.ease_223, undefined, t167441, uint32_t(3)); }))); double cx_74121 = (1.0 + (4.0 * num(u_74114))); Value l_74122 = ({ const Value t167442 = global(NM(154), SITE(111598)); ({ const Value t167443[] = {made(SHAPE(11), {Value(19.0)}), Value(function(w12081, "", 2, {Value(cx_74121), Value(r_74118), Value(h4_74119), Value(d_74110)}, 2))}; invoke(t167442, NM(100), SITE(111599), t167443, uint32_t(2)); }); });
(void)({ const Value t167444 = Q2_74117; ({ const Value t167445[] = {({ Arr* t167446 = array(2); t167446->push(l_74122); spread(t167446, ({ const Value t167447 = global(NM(154), SITE(111600)); ({ const Value t167448[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w12082, "", 2, {Value(cx_74121), Value(h4_74119), Value(r_74118), Value(d_74110)}, 2))}; invoke(t167447, NM(100), SITE(111601), t167448, uint32_t(2)); }); })); Value{t167446}; }), ({ const Value t167449 = K_74104; ({ const Value t167450[] = {({ const Value t167451 = K_74104; ({ const Value t167452[] = {({ const Value t167453 = get(K_74104, NM(171), SITE(111602)); ({ const Value t167454[] = {listed({Value(236.0), Value(236.0), Value(226.0)})}; invoke(t167453, NM(267), SITE(111603), t167454, uint32_t(1)); }); }), get(get(K_74104, NM(171), SITE(111604)), NM(78), SITE(111605)), Value((0.2 * num(get(get(K_74104, NM(171), SITE(111606)), NM(203), SITE(111607)))))}; invoke(t167451, NM(234), SITE(111608), t167452, uint32_t(3)); }); }), Value((0.8 * g_74120))}; invoke(t167449, NM(233), SITE(111609), t167450, uint32_t(2)); }); }), Value(0.9)}; invoke(t167444, NM(246), SITE(111610), t167445, uint32_t(3)); }); });
}
}
(void)({ const Value t167455 = P14_74109; ({ const Value t167456[] = {listed({listed({Value(f12080((-1.3), d_74110)), Value(0.0)}), listed({Value(f12080((-1.38), d_74110)), Value(0.42)}), listed({Value(f12080((-0.9), d_74110)), Value(0.42)}), listed({Value(f12080((-0.98), d_74110)), Value(0.0)})}), ({ const Value t167457[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(f3_74107, undefined, t167457, uint32_t(1)); })}; invoke(t167455, NM(245), SITE(111611), t167456, uint32_t(2)); }); });
return undefined;
}
// function 85641
Value w12081(const Call& c) { Globals& G = *now_; (void)c;   const double cx_74121 = num(c.fn->held_()[0]); const double r_74118 = num(c.fn->held_()[1]); const double h4_74119 = num(c.fn->held_()[2]); const double d_74110 = num(c.fn->held_()[3]);  Value __74123 = c[0]; Value e_74124 = c[1]; 
double a2_74125 = ({ double t167458 = (num(e_74124) / 18.0); (t167458 * G.TAU43_2531); });
return listed({Value(f12080((cx_74121 + (std::cos(a2_74125) * r_74118)), d_74110)), Value((h4_74119 + ((std::sin(a2_74125) * r_74118) * 0.4)))});
}
// front2 86081
Value w12125(const Call& c) { Globals& G = *now_; (void)c;     Value K_74331 = c[0]; 
Value sd_74332 = get(get(K_74331, NM(119), SITE(111933)), NM(106), SITE(111934)); double z_74333 = 60.0;
(void)({ const Value t168013[] = {K_74331, Value(64.0), Value(G.BLOCK_2595), Value(function(w12126, "", 2, {K_74331, sd_74332}, 2))}; call(G.each3_2602, undefined, t168013, uint32_t(4)); });
(void)({ const Value t168014[] = {K_74331, Value(z_74333), Value(18.0), Value(function(w12127, "", 3, {sd_74332, K_74331, Value(z_74333)}, 2))}; call(G.each3_2602, undefined, t168014, uint32_t(4)); });
return undefined;
}
// day14 86153
Value w12133(const Call& c) { (void)c;     Value e_74377 = c[0]; 
return Value(less(get(e_74377, NM(203), SITE(112018)), Value(0.6), 0));
}
// function 86695
Value w12175(const Call& c) { Globals& G = *now_; (void)c;     Value e_74455 = c[0]; 
return ({ const Value t168243 = ({ const Value t168242 = ({ const Value t168241[] = {e_74455}; call(G.night6_2616, undefined, t168241, uint32_t(1)); }); !truthy(t168242) ? t168242 : Value(less(get(e_74455, NM(333), SITE(112063)), Value(70.0), 1)); }); !truthy(t168243) ? t168243 : Value(less(get(e_74455, NM(333), SITE(112064)), Value(170.0), 0)); });
}
// function 87086
Value w12199(const Call& c) { Globals& G = *now_; (void)c;     Value K0_74495 = c[0]; 
Value K_74496 = ({ const Value t168285[] = {K0_74495}; call(G.onPavement_2204, undefined, t168285, uint32_t(1)); });
(void)({ const Value t168286 = G.more6_2587; ({ const Value t168287[] = {K_74496}; invoke(t168286, NM(1367), SITE(112117), t168287, uint32_t(1)); }); });
if (truthy(({ const Value t168290 = get(({ Value t168288 = get(K_74496, NM(372), SITE(112118)); element(t168288, get(K_74496, NM(373), SITE(112119))); }), NM(3037), SITE(112120)); truthy(t168290) ? t168290 : get(({ Value t168289 = get(K_74496, NM(372), SITE(112121)); element(t168289, get(K_74496, NM(375), SITE(112122))); }), NM(3037), SITE(112123)); }))) {
(void)({ const Value t168291[] = {K_74496}; call(G.front2_2608, undefined, t168291, uint32_t(1)); });
}
return undefined;
}
// look 89580
Value w12434(const Call& c) { (void)c;     Value id_75516 = c[0]; 
return ({ Obj* t170367 = object(8); copyInto(t170367, f3065(id_75516)); t170367->put(NM(135), Value(1.0)); t170367->put(NM(653), (truthy(Jmod(num(id_75516), 2.0)) ? TX(1330) : TX(8502))); t170367->put(NM(138), Value(0.0)); t170367->put(NM(131), (truthy(Jmod(num(id_75516), 2.0)) ? TX(8503) : TX(8504))); t170367->put(NM(143), Value(4.0)); t170367->put(NM(144), (truthy(Jmod(num(id_75516), 3.0)) ? TX(2190) : TX(8505))); t170367->put(NM(145), Value(0.0)); Value{t170367}; });
}
// gauge 91074
Value w12488(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75651 = c[0]; 
(void)({ const Value t170577[] = {B12_75651, G.HULL2_2820, G.DADO_2821}; call(G.base5_2819, undefined, t170577, uint32_t(3)); });
(void)({ const Value t170578 = B12_75651; ({ const Value t170579[] = {Value((-1.6)), Value(3.2), Value(1.62), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.5)}; invoke(t170578, NM(231), SITE(113454), t170579, uint32_t(5)); }); });
(void)({ const Value t170580 = B12_75651; ({ const Value t170581[] = {Value((-1.6)), Value(3.2), Value(1.45), listed({Value(238.0), Value(238.0), Value(230.0)})}; invoke(t170580, NM(231), SITE(113455), t170581, uint32_t(4)); }); });
Value c2_75652 = get(B12_75651, NM(128), SITE(113456));
{ double i_75653 = 0.0;
for (; (i_75653 <= 40.0); (i_75653 = (i_75653 + 1.0))) {
{
double a2_75654 = (M_PI * (1.25 - ((1.5 * i_75653) / 40.0))); double r_75655 = (truthy(Jmod(i_75653, 5.0)) ? 1.24 : 1.12);
(void)({ const Value t170583 = B12_75651; ({ const Value t170584[] = {listed({listed({Value(((-1.6) + (std::cos(a2_75654) * r_75655))), Value((3.2 + (std::sin(a2_75654) * r_75655)))}), listed({Value(((-1.6) + (std::cos(a2_75654) * 1.36))), Value((3.2 + (std::sin(a2_75654) * 1.36)))})}), listed({Value(40.0), Value(42.0), Value(46.0)}), Value((truthy(Jmod(i_75653, 5.0)) ? 0.03 : 0.06))}; invoke(t170583, NM(48), SITE(113457), t170584, uint32_t(3)); }); });
}
} }
(void)({ const Value t170585 = c2_75652; invoke(t170585, NM(159), SITE(113458), nullptr, uint32_t(0)); });
(void)({ const Value t170586 = c2_75652; ({ const Value t170587[] = {Value((-1.6)), Value(3.2), Value(1.3), Value((M_PI * (-0.25))), Value((M_PI * 0.12))}; invoke(t170586, NM(175), SITE(113459), t170587, uint32_t(5)); }); });
(void)({ const Value t170590 = ({ const Value t170588 = B12_75651; ({ const Value t170589[] = {listed({Value(84.0), Value(178.0), Value(108.0)})}; invoke(t170588, NM(554), SITE(113460), t170589, uint32_t(1)); }); }); set(c2_75652, NM(158), t170590, SITE(113461)); t170590; });
(void)({ const double t170591 = 0.12; set(c2_75652, NM(162), Value(t170591), SITE(113462)); t170591; });
(void)({ const Value t170592 = c2_75652; invoke(t170592, NM(163), SITE(113463), nullptr, uint32_t(0)); });
(void)({ const Value t170593 = B12_75651; ({ const Value t170594[] = {TX(8508), Value((-1.6)), Value(2.4), Value(0.36), listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t170593, NM(37), SITE(113464), t170594, uint32_t(5)); }); });
for (Walk t170595(listed({listed({Value(0.0), TX(10)}), listed({Value(10.0), TX(8509)}), listed({Value(20.0), TX(8510)}), listed({Value(30.0), TX(8511)}), listed({Value(40.0), TX(8512)})})); t170595.next();) { const Value t170596 = listOf(t170595.now()); Value i_75656 = element(t170596, 0.0); Value t_75657 = element(t170596, 1.0);
{
double a2_75658 = (M_PI * (1.25 - ((1.5 * num(i_75656)) / 40.0)));
(void)({ const Value t170597 = B12_75651; ({ const Value t170598[] = {t_75657, Value(((-1.6) + (std::cos(a2_75658) * 0.9))), Value((3.12 + (std::sin(a2_75658) * 0.9))), Value(0.24), listed({Value(40.0), Value(42.0), Value(46.0)}), Value(600.0)}; invoke(t170597, NM(37), SITE(113465), t170598, uint32_t(6)); }); });
}
}
(void)({ const Value t170599 = B12_75651; ({ const Value t170600[] = {listed({listed({Value((-1.6)), Value(1.6)}), listed({Value((-1.6)), Value(0.0)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.16)}; invoke(t170599, NM(48), SITE(113466), t170600, uint32_t(3)); }); });
(void)({ const Value t170601 = B12_75651; ({ const Value t170602[] = {Value(1.6), Value(1.5), Value(3.2), Value(3.2), listed({Value(96.0), Value(104.0), Value(112.0)}), Value(0.5)}; invoke(t170601, NM(82), SITE(113467), t170602, uint32_t(6)); }); });
for (Walk t170603(listed({listed({Value(2.2), Value(3.9)}), listed({Value(3.2), Value(3.9)}), listed({Value(4.2), Value(3.9)})})); t170603.next();) { const Value t170604 = listOf(t170603.now()); Value x_75659 = element(t170604, 0.0); Value y_75660 = element(t170604, 1.0);
(void)({ const Value t170605 = B12_75651; ({ const Value t170606[] = {x_75659, y_75660, Value(0.3), listed({Value(210.0), Value(212.0), Value(206.0)}), Value(0.4)}; invoke(t170605, NM(231), SITE(113468), t170606, uint32_t(5)); }); });
}
{ double e_75661 = 0.0;
for (; (e_75661 < 5.0); (e_75661 = (e_75661 + 1.0))) {
(void)({ const Value t170608 = B12_75651; ({ const Value t170609[] = {Value((1.95 + (e_75661 * 0.56))), Value(2.7), Value(0.3), Value(0.5), ({ Value t170610 = listed({listed({Value(196.0), Value(72.0), Value(58.0)}), listed({Value(214.0), Value(164.0), Value(72.0)}), listed({Value(96.0), Value(150.0), Value(104.0)})}); element(t170610, Jmod(e_75661, 3.0)); })}; invoke(t170608, NM(82), SITE(113469), t170609, uint32_t(5)); }); });
} }
(void)({ const Value t170611 = B12_75651; ({ const Value t170612[] = {Value(1.95), Value(1.8), Value(2.5), Value(0.5), listed({Value(52.0), Value(58.0), Value(64.0)})}; invoke(t170611, NM(82), SITE(113470), t170612, uint32_t(5)); }); });
(void)({ const Value t170613[] = {B12_75651, Value(5.5), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.26)}; call(G.pipe_2822, undefined, t170613, uint32_t(4)); });
(void)({ const Value t170614[] = {B12_75651, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_2818, undefined, t170614, uint32_t(2)); });
return undefined;
}
// bystander 91691
Value w12522(const Call& c) { Globals& G = *now_; (void)c;     Value i_75795 = c[0]; Value B12_75796 = c[1]; 
return ({ const Value t170922[] = {B12_75796, Value(function(w12523, "", 1, {i_75795, B12_75796}, 2))}; call(G.onto3_2834, undefined, t170922, uint32_t(2)); });
}
// crash 91884
Value w12538(const Call& c) { Globals& G = *now_; (void)c;     Value K_75915 = c[0]; Value i_75916 = c[1]; Value T4_75917 = c[2]; 
const Value t171239 = K_75915; needObject(t171239); Value c2_75918 = get(t171239, NM(128), SITE(113806)); Value L3_75919 = get(t171239, NM(171), SITE(113807)); Value time_75920 = get(t171239, NM(123), SITE(113808)); Value P14_75921 = ({ const Value t171240[] = {K_75915, i_75916, T4_75917}; call(G.begin2_2897, undefined, t171240, uint32_t(3)); }); Value mat5_75922 = ({ const Value t171241[] = {K_75915, T4_75917}; call(G.matOf_2914, undefined, t171241, uint32_t(2)); }); Value n3_75923 = get(L3_75919, NM(203), SITE(113809)); double d_75924 = (truthy(double(i32(num(get(i_75916, NM(106), SITE(113810)))) & i32(1.0))) ? 1.0 : (-1.0)); Value dust2_75926 = ({ const Value t171242 = K_75915; ({ const Value t171243[] = {get(i_75916, NM(108), SITE(113811)), get(K_75915, NM(364), SITE(113812))}; invoke(t171242, NM(284), SITE(113813), t171243, uint32_t(2)); }); }); Value low9_75927 = ({ const Value t171244 = K_75915; ({ const Value t171245[] = {({ const Value t171246 = K_75915; ({ const Value t171247[] = {dust2_75926, G.BLACK18_2842, Value(0.42)}; invoke(t171246, NM(234), SITE(113814), t171247, uint32_t(3)); }); })}; invoke(t171244, NM(233), SITE(113815), t171245, uint32_t(1)); }); }); Value high4_75928 = ({ const Value t171248 = K_75915; ({ const Value t171249[] = {({ const Value t171250 = K_75915; ({ const Value t171251[] = {dust2_75926, G.WHITE20_2841, Value(0.12)}; invoke(t171250, NM(234), SITE(113816), t171251, uint32_t(3)); }); })}; invoke(t171248, NM(233), SITE(113817), t171249, uint32_t(1)); }); });
(void)({ const double t171252 = 0.9; set(c2_75918, NM(162), Value(t171252), SITE(113818)); t171252; });
(void)({ const Value t171253 = P14_75921; ({ const Value t171254[] = {listed({listed({Value(f12539((-150.0), d_75924)), Value(0.0)}), listed({Value(f12539((-96.0), d_75924)), Value(1.4), Value(f12539((-46.0), d_75924)), Value(8.0)}), listed({Value(f12539((-34.0), d_75924)), Value(4.0), Value(f12539((-30.0), d_75924)), Value(0.0)})}), high4_75928}; invoke(t171253, NM(481), SITE(113819), t171254, uint32_t(2)); }); });
(void)({ const Value t171255 = P14_75921; ({ const Value t171256[] = {listed({listed({Value(f12539((-138.0), d_75924)), Value(0.1)}), listed({Value(f12539((-90.0), d_75924)), Value(1.2), Value(f12539((-44.0), d_75924)), Value(5.4)}), listed({Value(f12539((-36.0), d_75924)), Value(2.0), Value(f12539((-32.0), d_75924)), Value(0.1)})}), low9_75927, Value(false)}; invoke(t171255, NM(481), SITE(113820), t171256, uint32_t(3)); }); });
(void)({ const Value t171257 = c2_75918; invoke(t171257, NM(31), SITE(113821), nullptr, uint32_t(0)); });
(void)({ const Value t171258 = c2_75918; invoke(t171258, NM(159), SITE(113822), nullptr, uint32_t(0)); });
(void)({ const Value t171259 = c2_75918; ({ const Value t171260[] = {({ const Value t171261 = P14_75921; ({ const Value t171262[] = {Value((-90.0))}; invoke(t171261, NM(83), SITE(113823), t171262, uint32_t(1)); }); }), ({ const Value t171263 = P14_75921; ({ const Value t171264[] = {Value(70.0)}; invoke(t171263, NM(241), SITE(113824), t171264, uint32_t(1)); }); }), Value((180.0 * num(get(P14_75921, NM(235), SITE(113825))))), Value((70.0 * num(get(P14_75921, NM(235), SITE(113826)))))}; invoke(t171259, NM(214), SITE(113827), t171260, uint32_t(4)); }); });
(void)({ const Value t171265 = c2_75918; invoke(t171265, NM(290), SITE(113828), nullptr, uint32_t(0)); });
(void)({ const Value t171266 = c2_75918; ({ const Value t171267[] = {({ const Value t171268 = P14_75921; ({ const Value t171269[] = {Value(f12539(4.0, d_75924))}; invoke(t171268, NM(83), SITE(113829), t171269, uint32_t(1)); }); }), ({ const Value t171270 = P14_75921; ({ const Value t171271[] = {Value(6.0)}; invoke(t171270, NM(241), SITE(113830), t171271, uint32_t(1)); }); })}; invoke(t171266, NM(180), SITE(113831), t171267, uint32_t(2)); }); });
(void)({ const Value t171272 = c2_75918; ({ const Value t171273[] = {Value(((-0.34) * d_75924))}; invoke(t171272, NM(556), SITE(113832), t171273, uint32_t(1)); }); });
double R3_75929 = (42.0 * num(get(P14_75921, NM(235), SITE(113833)))); Value g_75930 = ({ const Value t171274 = c2_75918; ({ const Value t171275[] = {Value(0.0), Value(((-R3_75929) * 0.32)), Value(0.0), Value((R3_75929 * 0.24))}; invoke(t171274, NM(265), SITE(113834), t171275, uint32_t(4)); }); });
(void)({ const Value t171276 = g_75930; ({ const Value t171277[] = {Value(0.0), ({ const Value t171278 = K_75915; ({ const Value t171279[] = {({ const Value t171280 = K_75915; ({ const Value t171281[] = {({ const Value t171282 = mat5_75922; ({ const Value t171283[] = {listed({Value(168.0), Value(176.0), Value(182.0)})}; invoke(t171282, NM(1630), SITE(113835), t171283, uint32_t(1)); }); }), G.WHITE20_2841, Value((0.25 * num(get(L3_75919, NM(263), SITE(113836)))))}; invoke(t171280, NM(234), SITE(113837), t171281, uint32_t(3)); }); })}; invoke(t171278, NM(233), SITE(113838), t171279, uint32_t(1)); }); })}; invoke(t171276, NM(43), SITE(113839), t171277, uint32_t(2)); }); });
(void)({ const Value t171284 = g_75930; ({ const Value t171285[] = {Value(0.55), ({ const Value t171286 = K_75915; ({ const Value t171287[] = {({ const Value t171288 = mat5_75922; ({ const Value t171289[] = {listed({Value(92.0), Value(100.0), Value(110.0)})}; invoke(t171288, NM(1630), SITE(113840), t171289, uint32_t(1)); }); })}; invoke(t171286, NM(233), SITE(113841), t171287, uint32_t(1)); }); })}; invoke(t171284, NM(43), SITE(113842), t171285, uint32_t(2)); }); });
(void)({ const Value t171290 = g_75930; ({ const Value t171291[] = {Value(0.62), ({ const Value t171292 = K_75915; ({ const Value t171293[] = {({ const Value t171294 = mat5_75922; ({ const Value t171295[] = {listed({Value(58.0), Value(64.0), Value(74.0)})}; invoke(t171294, NM(1630), SITE(113843), t171295, uint32_t(1)); }); })}; invoke(t171292, NM(233), SITE(113844), t171293, uint32_t(1)); }); })}; invoke(t171290, NM(43), SITE(113845), t171291, uint32_t(2)); }); });
(void)({ const Value t171296 = g_75930; ({ const Value t171297[] = {Value(1.0), ({ const Value t171298 = K_75915; ({ const Value t171299[] = {({ const Value t171300 = mat5_75922; ({ const Value t171301[] = {listed({Value(34.0), Value(38.0), Value(46.0)})}; invoke(t171300, NM(1630), SITE(113846), t171301, uint32_t(1)); }); })}; invoke(t171298, NM(233), SITE(113847), t171299, uint32_t(1)); }); })}; invoke(t171296, NM(43), SITE(113848), t171297, uint32_t(2)); }); });
(void)({ const Value t171302 = c2_75918; invoke(t171302, NM(159), SITE(113849), nullptr, uint32_t(0)); });
(void)({ const Value t171303 = c2_75918; ({ const Value t171304[] = {Value((-R3_75929)), Value(0.0)}; invoke(t171303, NM(166), SITE(113850), t171304, uint32_t(2)); }); });
(void)({ const Value t171305 = c2_75918; ({ const Value t171306[] = {Value(((-R3_75929) * 0.7)), Value(((-R3_75929) * 0.13)), Value(((-R3_75929) * 0.5)), Value(((-R3_75929) * 0.2)), Value(((-R3_75929) * 0.3)), Value(((-R3_75929) * 0.22))}; invoke(t171305, NM(213), SITE(113851), t171306, uint32_t(6)); }); });
(void)({ const Value t171307 = c2_75918; ({ const Value t171308[] = {Value(((-R3_75929) * 0.22)), Value(((-R3_75929) * 0.38)), Value((R3_75929 * 0.22)), Value(((-R3_75929) * 0.38)), Value((R3_75929 * 0.3)), Value(((-R3_75929) * 0.22))}; invoke(t171307, NM(213), SITE(113852), t171308, uint32_t(6)); }); });
(void)({ const Value t171309 = c2_75918; ({ const Value t171310[] = {Value((R3_75929 * 0.5)), Value(((-R3_75929) * 0.2)), Value((R3_75929 * 0.7)), Value(((-R3_75929) * 0.13)), Value(R3_75929), Value(0.0)}; invoke(t171309, NM(213), SITE(113853), t171310, uint32_t(6)); }); });
(void)({ const Value t171311 = c2_75918; ({ const Value t171312[] = {Value((R3_75929 * 0.6)), Value((R3_75929 * 0.15)), Value((R3_75929 * 0.3)), Value((R3_75929 * 0.2)), Value(0.0), Value((R3_75929 * 0.2))}; invoke(t171311, NM(213), SITE(113854), t171312, uint32_t(6)); }); });
(void)({ const Value t171313 = c2_75918; ({ const Value t171314[] = {Value(((-R3_75929) * 0.3)), Value((R3_75929 * 0.2)), Value(((-R3_75929) * 0.6)), Value((R3_75929 * 0.15)), Value((-R3_75929)), Value(0.0)}; invoke(t171313, NM(213), SITE(113855), t171314, uint32_t(6)); }); });
(void)({ const Value t171315 = c2_75918; invoke(t171315, NM(164), SITE(113856), nullptr, uint32_t(0)); });
(void)({ const Value t171316 = g_75930; set(c2_75918, NM(25), t171316, SITE(113857)); t171316; });
(void)({ const Value t171317 = c2_75918; invoke(t171317, NM(161), SITE(113858), nullptr, uint32_t(0)); });
(void)({ const Value t171320 = ({ const Value t171318 = K_75915; ({ const Value t171319[] = {get(K_75915, NM(48), SITE(113859)), Value(0.85)}; invoke(t171318, NM(233), SITE(113860), t171319, uint32_t(2)); }); }); set(c2_75918, NM(158), t171320, SITE(113861)); t171320; });
(void)({ const Value t171321 = c2_75918; invoke(t171321, NM(163), SITE(113862), nullptr, uint32_t(0)); });
(void)({ const Value t171322 = c2_75918; invoke(t171322, NM(159), SITE(113863), nullptr, uint32_t(0)); });
(void)({ const Value t171323 = c2_75918; ({ const Value t171324[] = {Value(((-R3_75929) * 0.3)), Value(((-R3_75929) * 0.22))}; invoke(t171323, NM(166), SITE(113864), t171324, uint32_t(2)); }); });
(void)({ const Value t171325 = c2_75918; ({ const Value t171326[] = {Value(0.0), Value(((-R3_75929) * 0.15)), Value((R3_75929 * 0.3)), Value(((-R3_75929) * 0.22))}; invoke(t171325, NM(212), SITE(113865), t171326, uint32_t(4)); }); });
(void)({ const Value t171327 = c2_75918; ({ const Value t171328[] = {Value((-R3_75929)), Value(0.0)}; invoke(t171327, NM(166), SITE(113866), t171328, uint32_t(2)); }); });
(void)({ const Value t171329 = c2_75918; ({ const Value t171330[] = {Value(0.0), Value((R3_75929 * 0.1)), Value(R3_75929), Value(0.0)}; invoke(t171329, NM(212), SITE(113867), t171330, uint32_t(4)); }); });
{ double e_75934 = 0.0;
for (; (e_75934 < 9.0); (e_75934 = (e_75934 + 1.0))) {
{
double u_75935 = ((e_75934 - 4.0) / 4.6);
(void)({ const Value t171332 = c2_75918; ({ const Value t171333[] = {Value(((R3_75929 * u_75935) * 0.34)), Value((((-R3_75929) * 0.19) + ((R3_75929 * 0.04) * (1.0 - (u_75935 * u_75935)))))}; invoke(t171332, NM(166), SITE(113868), t171333, uint32_t(2)); }); });
(void)({ const Value t171334 = c2_75918; ({ const Value t171335[] = {Value(((R3_75929 * u_75935) * 0.86)), Value(((R3_75929 * 0.03) * (1.0 - (u_75935 * u_75935))))}; invoke(t171334, NM(165), SITE(113869), t171335, uint32_t(2)); }); });
}
} }
(void)({ const double t171336 = 0.7; set(c2_75918, NM(162), Value(t171336), SITE(113870)); t171336; });
(void)({ const Value t171341 = ({ const Value t171337 = K_75915; ({ const Value t171338[] = {({ const Value t171339 = K_75915; ({ const Value t171340[] = {get(K_75915, NM(48), SITE(113871)), G.BLACK18_2842, Value(0.3)}; invoke(t171339, NM(234), SITE(113872), t171340, uint32_t(3)); }); }), Value(0.5)}; invoke(t171337, NM(233), SITE(113873), t171338, uint32_t(2)); }); }); set(c2_75918, NM(158), t171341, SITE(113874)); t171341; });
(void)({ const Value t171342 = c2_75918; invoke(t171342, NM(163), SITE(113875), nullptr, uint32_t(0)); });
(void)({ const Value t171343 = c2_75918; invoke(t171343, NM(159), SITE(113876), nullptr, uint32_t(0)); });
(void)({ const Value t171344 = c2_75918; ({ const Value t171345[] = {Value((R3_75929 * 0.34)), Value(((-R3_75929) * 0.12))}; invoke(t171344, NM(166), SITE(113877), t171345, uint32_t(2)); }); });
(void)({ const Value t171346 = c2_75918; ({ const Value t171347[] = {Value((R3_75929 * 0.5)), Value(((-R3_75929) * 0.15))}; invoke(t171346, NM(165), SITE(113878), t171347, uint32_t(2)); }); });
(void)({ const Value t171348 = c2_75918; ({ const Value t171349[] = {Value((R3_75929 * 0.58)), Value(((-R3_75929) * 0.05))}; invoke(t171348, NM(165), SITE(113879), t171349, uint32_t(2)); }); });
(void)({ const Value t171350 = c2_75918; ({ const Value t171351[] = {Value((R3_75929 * 0.47)), Value(((-R3_75929) * 0.01))}; invoke(t171350, NM(165), SITE(113880), t171351, uint32_t(2)); }); });
(void)({ const Value t171352 = c2_75918; ({ const Value t171353[] = {Value((R3_75929 * 0.4)), Value(((-R3_75929) * 0.05))}; invoke(t171352, NM(165), SITE(113881), t171353, uint32_t(2)); }); });
(void)({ const Value t171354 = c2_75918; invoke(t171354, NM(164), SITE(113882), nullptr, uint32_t(0)); });
(void)({ const Value t171357 = ({ const Value t171355 = K_75915; ({ const Value t171356[] = {listed({Value(10.0), Value(12.0), Value(16.0)})}; invoke(t171355, NM(233), SITE(113883), t171356, uint32_t(1)); }); }); set(c2_75918, NM(25), t171357, SITE(113884)); t171357; });
(void)({ const Value t171358 = c2_75918; invoke(t171358, NM(161), SITE(113885), nullptr, uint32_t(0)); });
double a2_75931 = (0.3 + ({ double t171359 = (0.22 * std::sin((num(time_75920) * 0.31))); (t171359 * std::sin((num(time_75920) * 0.083))); }));
{ double e_75936 = 0.0;
for (; (e_75936 < 7.0); (e_75936 = (e_75936 + 1.0))) {
{
double u_75937 = ((e_75936 - 3.0) / 3.4); Value q2_75938 = ({ const Value t171361[] = {Value((a2_75931 + (0.6 * ((std::sin(({ double t171362 = (num(time_75920) * 0.5); (t171362 - e_75936); })) > 0.96) ? 1.0 : 0.0))))}; call(G.clamp4_220, undefined, t171361, uint32_t(1)); });
(void)({ const Value t171365 = ({ const Value t171363 = K_75915; ({ const Value t171364[] = {listed({Value(150.0), Value(232.0), Value(218.0)}), q2_75938}; invoke(t171363, NM(233), SITE(113886), t171364, uint32_t(2)); }); }); set(c2_75918, NM(25), t171365, SITE(113887)); t171365; });
(void)({ const Value t171366 = c2_75918; ({ const Value t171367[] = {Value((((R3_75929 * u_75937) * 0.8) - 1.2)), Value((((R3_75929 * 0.035) * (1.0 - (u_75937 * u_75937))) - 0.4)), Value(2.4), Value(1.5)}; invoke(t171366, NM(44), SITE(113888), t171367, uint32_t(4)); }); });
if (less(n3_75923, Value(0.1), 1)) {
(void)({ const Value t171368[] = {K_75915, Value(((R3_75929 * u_75937) * 0.8)), Value((R3_75929 * 0.03)), Value(5.0), listed({Value(150.0), Value(232.0), Value(218.0)}), Value(((0.5 * num(q2_75938)) * num(n3_75923)))}; call(G.glow2_2239, undefined, t171368, uint32_t(6)); });
}
}
} }
(void)({ const Value t171369 = c2_75918; invoke(t171369, NM(38), SITE(113889), nullptr, uint32_t(0)); });
(void)({ const Value t171370 = P14_75921; ({ const Value t171371[] = {listed({listed({Value(f12539((-52.0), d_75924)), Value(0.0)}), listed({Value(f12539((-34.0), d_75924)), Value(11.0), Value(f12539((-8.0), d_75924)), Value(5.6)}), listed({Value(f12539(12.0, d_75924)), Value(2.2), Value(f12539(34.0, d_75924)), Value(7.4)}), listed({Value(f12539(52.0, d_75924)), Value(9.0), Value(f12539(70.0, d_75924)), Value(0.0)})}), ({ const Value t171372 = K_75915; ({ const Value t171373[] = {dust2_75926}; invoke(t171372, NM(233), SITE(113890), t171373, uint32_t(1)); }); }), Value(false)}; invoke(t171370, NM(481), SITE(113891), t171371, uint32_t(3)); }); });
(void)({ const Value t171374 = P14_75921; ({ const Value t171375[] = {listed({listed({Value(f12539((-52.0), d_75924)), Value(0.0)}), listed({Value(f12539((-34.0), d_75924)), Value(11.0), Value(f12539((-8.0), d_75924)), Value(5.6)}), listed({Value(f12539(12.0, d_75924)), Value(2.2), Value(f12539(34.0, d_75924)), Value(7.4)}), listed({Value(f12539(52.0, d_75924)), Value(9.0), Value(f12539(70.0, d_75924)), Value(0.0)})}), null}; invoke(t171374, NM(481), SITE(113892), t171375, uint32_t(2)); }); });
Value posts3_75932 = Value(array());
{ double e_75939 = (-6.0);
for (; (e_75939 <= 6.0); (e_75939 = (e_75939 + 1.0))) {
(void)({ const Value t171377 = posts3_75932; ({ const Value t171378[] = {listed({listed({Value((e_75939 * 13.0)), Value(0.0)}), listed({Value((e_75939 * 13.0)), Value(1.7)})})}; invoke(t171377, NM(2), SITE(113893), t171378, uint32_t(1)); }); });
} }
(void)({ const Value t171379 = P14_75921; ({ const Value t171380[] = {posts3_75932, ({ const Value t171381[] = {listed({Value(224.0), Value(150.0), Value(60.0)})}; call(mat5_75922, undefined, t171381, uint32_t(1)); }), Value(1.4)}; invoke(t171379, NM(246), SITE(113894), t171380, uint32_t(3)); }); });
(void)({ const Value t171382 = P14_75921; ({ const Value t171383[] = {listed({listed({listed({Value((-78.0)), Value(1.5)}), listed({Value(78.0), Value(1.5)})})}), ({ const Value t171384[] = {listed({Value(236.0), Value(190.0), Value(70.0)})}; call(mat5_75922, undefined, t171384, uint32_t(1)); }), Value(0.9)}; invoke(t171382, NM(246), SITE(113895), t171383, uint32_t(3)); }); });
for (Walk t171385(listed({Value((-58.0)), Value(22.0), Value(64.0)})); t171385.next();) { Value X_75940 = t171385.now();
{
(void)({ const Value t171386 = P14_75921; ({ const Value t171387[] = {listed({listed({listed({X_75940, Value(0.0)}), listed({X_75940, Value(10.0)})})}), null, Value(1.1)}; invoke(t171386, NM(246), SITE(113896), t171387, uint32_t(3)); }); });
(void)({ const Value t171388 = P14_75921; ({ const Value t171389[] = {Value((num(X_75940) - 1.4)), Value(9.4), Value(2.8), Value(1.2), ({ const Value t171390[] = {listed({Value(230.0), Value(230.0), Value(224.0)})}; call(mat5_75922, undefined, t171390, uint32_t(1)); })}; invoke(t171388, NM(82), SITE(113897), t171389, uint32_t(5)); }); });
if (less(n3_75923, Value(0.02), 1)) {
{
(void)({ const Value t171391[] = {K_75915, ({ const Value t171392 = P14_75921; ({ const Value t171393[] = {X_75940}; invoke(t171392, NM(83), SITE(113898), t171393, uint32_t(1)); }); }), ({ const Value t171394 = P14_75921; ({ const Value t171395[] = {Value(10.0)}; invoke(t171394, NM(241), SITE(113899), t171395, uint32_t(1)); }); }), Value((13.0 * num(get(P14_75921, NM(235), SITE(113900))))), G.COOL2_2681, Value((0.8 * num(n3_75923)))}; call(G.glow2_2239, undefined, t171391, uint32_t(6)); });
(void)({ const Value t171398 = ({ const Value t171396 = K_75915; ({ const Value t171397[] = {G.COOL2_2681, Value((0.1 * num(n3_75923)))}; invoke(t171396, NM(233), SITE(113901), t171397, uint32_t(2)); }); }); set(c2_75918, NM(25), t171398, SITE(113902)); t171398; });
(void)({ const Value t171399 = c2_75918; invoke(t171399, NM(159), SITE(113903), nullptr, uint32_t(0)); });
(void)({ const Value t171400 = c2_75918; ({ const Value t171401[] = {({ const Value t171402 = P14_75921; ({ const Value t171403[] = {X_75940}; invoke(t171402, NM(83), SITE(113904), t171403, uint32_t(1)); }); }), ({ const Value t171404 = P14_75921; ({ const Value t171405[] = {Value(10.0)}; invoke(t171404, NM(241), SITE(113905), t171405, uint32_t(1)); }); })}; invoke(t171400, NM(166), SITE(113906), t171401, uint32_t(2)); }); });
(void)({ const Value t171406 = c2_75918; ({ const Value t171407[] = {({ const Value t171408 = P14_75921; ({ const Value t171409[] = {Value(((num(X_75940) * 0.4) - 18.0))}; invoke(t171408, NM(83), SITE(113907), t171409, uint32_t(1)); }); }), ({ const Value t171410 = P14_75921; ({ const Value t171411[] = {Value(0.0)}; invoke(t171410, NM(241), SITE(113908), t171411, uint32_t(1)); }); })}; invoke(t171406, NM(165), SITE(113909), t171407, uint32_t(2)); }); });
(void)({ const Value t171412 = c2_75918; ({ const Value t171413[] = {({ const Value t171414 = P14_75921; ({ const Value t171415[] = {Value(((num(X_75940) * 0.4) + 16.0))}; invoke(t171414, NM(83), SITE(113910), t171415, uint32_t(1)); }); }), ({ const Value t171416 = P14_75921; ({ const Value t171417[] = {Value(0.0)}; invoke(t171416, NM(241), SITE(113911), t171417, uint32_t(1)); }); })}; invoke(t171412, NM(165), SITE(113912), t171413, uint32_t(2)); }); });
(void)({ const Value t171418 = c2_75918; invoke(t171418, NM(161), SITE(113913), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t171419 = P14_75921; ({ const Value t171420[] = {listed({listed({Value((-92.0)), Value(0.0)}), listed({Value((-91.0)), Value(6.0), Value((-84.0)), Value(6.0)}), listed({Value((-77.0)), Value(6.0), Value((-76.0)), Value(0.0)})}), ({ const Value t171421[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_75922, undefined, t171421, uint32_t(1)); })}; invoke(t171419, NM(481), SITE(113914), t171420, uint32_t(2)); }); });
(void)({ const Value t171422 = P14_75921; ({ const Value t171423[] = {Value((-86.0)), Value(0.0), Value(3.4), Value(3.0), ({ const Value t171424 = K_75915; ({ const Value t171425[] = {({ const Value t171426 = K_75915; ({ const Value t171427[] = {({ const Value t171428 = mat5_75922; ({ const Value t171429[] = {listed({Value(80.0), Value(88.0), Value(96.0)})}; invoke(t171428, NM(1630), SITE(113915), t171429, uint32_t(1)); }); }), G.WARM18_2680, Value((0.9 * num(n3_75923)))}; invoke(t171426, NM(234), SITE(113916), t171427, uint32_t(3)); }); })}; invoke(t171424, NM(233), SITE(113917), t171425, uint32_t(1)); }); })}; invoke(t171422, NM(82), SITE(113918), t171423, uint32_t(5)); }); });
for (Walk t171430(listed({listed({Value((-40.0)), TX(2194)}), listed({Value(44.0), TX(2194)}), listed({Value(84.0), TX(2202)})})); t171430.next();) { const Value t171431 = listOf(t171430.now()); Value X_75941 = element(t171431, 0.0); Value k_75942 = element(t171431, 1.0);
(void)({ const Value t171432 = K_75915; ({ const Value t171433[] = {made(SHAPE(477), {k_75942, add(Value(Jmod(num(get(i_75916, NM(106), SITE(113919))), 90.0)), X_75941), add(get(i_75916, NM(77), SITE(113920)), X_75941), Value((less(X_75941, Value(0.0), 0) ? 1.0 : (-1.0))), Value(0.0), Value(6.0), TX(7777), Value(0.0), Value(1.0)}), Value((num(get(i_75916, NM(108), SITE(113921))) - 6.0)), Value(function(w12540, "", 1, {K_75915, i_75916}, 2))}; invoke(t171432, NM(1475), SITE(113922), t171433, uint32_t(3)); }); });
}
{ double e_75944 = 0.0;
for (; (e_75944 < 6.0); (e_75944 = (e_75944 + 1.0))) {
(void)({ const Value t171435[] = {K_75915, Value(({ double t171438 = ({ double t171436 = (num(get(i_75916, NM(77), SITE(113923))) - 22.0); (t171436 + (e_75944 * 9.4)); }); (t171438 + (1.5 * std::sin(({ double t171437 = (num(time_75920) * 0.1); (t171437 + e_75944); })))); })), Value((num(get(i_75916, NM(108), SITE(113924))) - 9.0)), made(SHAPE(1877), {Value((truthy(double(i32(e_75944) & i32(1.0))) ? (-1.0) : 1.0)), ((e_75944 == 2.0) ? TX(625) : ({ 0.0; undefined; })), element(G.HUE2_2906, 2.0)})}; call(G.standing_2843, undefined, t171435, uint32_t(4)); });
} }
return undefined;
}
// beaconmast 92049
Value w12547(const Call& c) { Globals& G = *now_; (void)c;     Value K_75995 = c[0]; Value q2_75996 = c[1]; Value T4_75997 = c[2]; 
Value P14_75998 = ({ const Value t171549[] = {K_75995, T4_75997}; call(G.small8_2898, undefined, t171549, uint32_t(2)); }); Value f3_75999 = get(T4_75997, NM(161), SITE(114009)); double on13_76000 = ((Jmod(num(({ double t171552 = (num(get(K_75995, NM(123), SITE(114010))) * 0.6); add(Value(t171552), ({ const Value t171550 = q2_75996; ({ const Value t171551[] = {Value(1.0)}; invoke(t171550, NM(126), SITE(114011), t171551, uint32_t(1)); }); })); })), 1.0) < 0.2) ? 1.0 : 0.12);
(void)({ const Value t171553 = P14_75998; ({ const Value t171554[] = {f3353(P14_75998, Value(0.0), 0.7, 0.3, Value(6.4), 5.0), null, Value(0.9)}; invoke(t171553, NM(246), SITE(114012), t171554, uint32_t(3)); }); });
(void)({ const Value t171555 = P14_75998; ({ const Value t171556[] = {Value((-0.4)), Value(6.4), Value(0.8), Value(0.7), ({ const Value t171557[] = {listed({Value(224.0), Value(224.0), Value(216.0)})}; call(f3_75999, undefined, t171557, uint32_t(1)); })}; invoke(t171555, NM(82), SITE(114013), t171556, uint32_t(5)); }); });
(void)({ Value t171561 = get(K_75995, NM(128), SITE(114015)); ({ const Value t171560 = ({ const Value t171558 = K_75995; ({ const Value t171559[] = {listed({Value(255.0), Value(206.0), Value(120.0)}), Value((0.3 + (0.7 * on13_76000)))}; invoke(t171558, NM(233), SITE(114014), t171559, uint32_t(2)); }); }); set(t171561, NM(25), t171560, SITE(114016)); t171560; }); });
(void)({ const Value t171562 = get(K_75995, NM(128), SITE(114017)); ({ const Value t171563[] = {({ const Value t171564 = P14_75998; ({ const Value t171565[] = {Value((-0.26))}; invoke(t171564, NM(83), SITE(114018), t171565, uint32_t(1)); }); }), ({ const Value t171566 = P14_75998; ({ const Value t171567[] = {Value(6.96)}; invoke(t171566, NM(241), SITE(114019), t171567, uint32_t(1)); }); }), Value((0.52 * num(get(T4_75997, NM(235), SITE(114020))))), Value((0.5 * num(get(T4_75997, NM(235), SITE(114021)))))}; invoke(t171562, NM(44), SITE(114022), t171563, uint32_t(4)); }); });
if ((on13_76000 > 0.5)) {
(void)({ const Value t171568[] = {K_75995, ({ const Value t171569 = P14_75998; ({ const Value t171570[] = {Value(0.0)}; invoke(t171569, NM(83), SITE(114023), t171570, uint32_t(1)); }); }), ({ const Value t171571 = P14_75998; ({ const Value t171572[] = {Value(6.8)}; invoke(t171571, NM(241), SITE(114024), t171572, uint32_t(1)); }); }), Value((5.0 * num(get(T4_75997, NM(235), SITE(114025))))), listed({Value(255.0), Value(200.0), Value(110.0)}), Value((0.35 + (0.5 * num(get(get(K_75995, NM(171), SITE(114026)), NM(203), SITE(114027))))))}; call(G.glow2_2239, undefined, t171568, uint32_t(6)); });
}
(void)({ const Value t171573 = P14_75998; ({ const Value t171574[] = {Value(0.5), Value(0.2), Value(1.3), Value(1.0), ({ const Value t171575[] = {listed({Value(44.0), Value(58.0), Value(92.0)})}; call(f3_75999, undefined, t171575, uint32_t(1)); })}; invoke(t171573, NM(82), SITE(114028), t171574, uint32_t(5)); }); });
return undefined;
}
// matOf 93001
Value w12604(const Call& c) { (void)c;     Value K_76298 = c[0]; Value T4_76299 = c[1]; 
Value f3_76300 = Value(function(w12605, "f3", 1, {T4_76299}, 2));
(void)({ const Value t172394 = Value(function(w12606, "", 1, {K_76298}, 2)); set(f3_76300, NM(1630), t172394, SITE(114484)); t172394; });
return f3_76300;
}
// hopper 93363
Value w12636(const Call& c) { Globals& G = *now_; (void)c;     Value K_76525 = c[0]; Value q2_76526 = c[1]; Value T4_76527 = c[2]; 
const Value t173018 = q2_76526; needObject(t173018); Value r_76528 = get(t173018, NM(126), SITE(114834)); const Value t173023 = listOf(({ const Value t173019[] = {({ Value t173021 = get(K_76525, NM(123), SITE(114835)); add(t173021, Value((300.0 * num(({ const Value t173020[] = {Value(1.0)}; call(r_76528, undefined, t173020, uint32_t(1)); }))))); }), Value(1.25), Value((16.0 + (10.0 * num(({ const Value t173022[] = {Value(2.0)}; call(r_76528, undefined, t173022, uint32_t(1)); })))))}; call(G.turn2_2900, undefined, t173019, uint32_t(3)); })); Value u_76529 = element(t173023, 0.0); Value dir_76530 = element(t173023, 1.0);
(void)({ const Value t173024[] = {K_76525, add(get(q2_76526, NM(77), SITE(114836)), u_76529), get(q2_76526, NM(108), SITE(114837)), ({ Obj* t173025 = object(3); t173025->put(NM(114), dir_76530); t173025->put(NM(49), Value(((num(get(q2_76526, NM(110), SITE(114838))) * 7.0) + 1.0))); copyInto(t173025, ({ const Value t173026[] = {K_76525, get(q2_76526, NM(77), SITE(114839)), ({ const Value t173027[] = {Value(3.0)}; call(r_76528, undefined, t173027, uint32_t(1)); })}; call(G.leap2_2908, undefined, t173026, uint32_t(3)); })); Value{t173025}; })}; call(G.who_2907, undefined, t173024, uint32_t(4)); });
if (less(({ const Value t173028[] = {Value(4.0)}; call(r_76528, undefined, t173028, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t173029[] = {K_76525, Value(({ Value t173030 = add(get(q2_76526, NM(77), SITE(114840)), u_76529); (num(t173030) - (num(dir_76530) * 2.6)); })), get(q2_76526, NM(108), SITE(114841)), ({ Obj* t173031 = object(3); t173031->put(NM(114), dir_76530); t173031->put(NM(49), Value(((num(get(q2_76526, NM(110), SITE(114842))) * 7.0) + 2.0))); copyInto(t173031, ({ const Value t173032[] = {K_76525, get(q2_76526, NM(77), SITE(114843)), add(({ const Value t173033[] = {Value(5.0)}; call(r_76528, undefined, t173033, uint32_t(1)); }), Value(0.4))}; call(G.leap2_2908, undefined, t173032, uint32_t(3)); })); Value{t173031}; })}; call(G.who_2907, undefined, t173029, uint32_t(4)); });
}
(void)({ T4_76527; undefined; });
return undefined;
}
// flats2 95341
Value w12790(const Call& c) { Globals& G = *now_; (void)c;     Value l_77346 = restArgs(c, 0); 
return ({ Arr* t174539 = array(3); t174539->push(TX(2213)); t174539->push(G.flats__6485); spread(t174539, l_77346); const Value t174539r = call(G.whole_3020, undefined, t174539->a, uint32_t(t174539->n)); keep(t174539); t174539r; });
}
// goes 96334
Value w12835(const Call& c) { Globals& G = *now_; (void)c;     Value K_77534 = c[0]; Value X_77535 = c[1]; Value z_77536 = c[2]; Value seed2_77537 = c[3]; Value len2_77538 = c[4]; Value v_77539 = c[5]; Value t174816 = c[6]; if (t174816.undef()) t174816 = Value(object()); Value o_77540 = t174816; Value f3_77541 = c[7]; 
double dir_77542 = (less(({ const Value t174817[] = {seed2_77537, Value(31.0)}; call(G.hash_224, undefined, t174817, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t174820 = listOf(({ const Value t174818[] = {get(K_77534, NM(123), SITE(115750)), v_77539, len2_77538, Value((num(({ const Value t174819[] = {seed2_77537, Value(32.0)}; call(G.hash_224, undefined, t174819, uint32_t(2)); })) * num(len2_77538))), Value(4.0)}; call(G.way_3013, undefined, t174818, uint32_t(5)); })); Value u_77543 = element(t174820, 0.0); Value a2_77544 = element(t174820, 1.0); Value k_77545 = ({ const Value t174821 = K_77534; ({ const Value t174822[] = {seed2_77537}; invoke(t174821, NM(353), SITE(115751), t174822, uint32_t(1)); }); });
if (less(a2_77544, Value(0.02), 0)) {
return undefined;
}
Value c2_77546 = get(K_77534, NM(128), SITE(115752)); Value g_77547 = get(c2_77546, NM(45), SITE(115753));
(void)({ const double t174823 = (num(g_77547) * num(a2_77544)); set(c2_77546, NM(45), Value(t174823), SITE(115754)); t174823; });
if (truthy(f3_77541)) {
(void)({ const Value t174824[] = {add(X_77535, Value((dir_77542 * num(u_77543)))), Value(dir_77542), u_77543}; call(f3_77541, undefined, t174824, uint32_t(3)); });
} else {
(void)({ const Value t174825 = K_77534; ({ const Value t174826[] = {add(X_77535, Value((dir_77542 * num(u_77543)))), z_77536, ({ Obj* t174827 = object(4); copyInto(t174827, k_77545); t174827->put(NM(114), Value(dir_77542)); t174827->put(NM(111), Value(((num(u_77543) / 0.72) * M_PI))); copyInto(t174827, o_77540); Value{t174827}; })}; invoke(t174825, NM(125), SITE(115755), t174826, uint32_t(3)); }); });
}
(void)({ const Value t174828 = g_77547; set(c2_77546, NM(45), t174828, SITE(115756)); t174828; });
return undefined;
}
// sawmill 97318
Value w12874(const Call& c) { Globals& G = *now_; (void)c;     Value K_77838 = c[0]; Value i_77839 = c[1]; Value T4_77840 = c[2]; 
Value P14_77841 = ({ const Value t175620[] = {K_77838, T4_77840}; call(G.at6_3069, undefined, t175620, uint32_t(2)); }); Value f3_77842 = ({ const Value t175621[] = {K_77838}; call(G.near6_2235, undefined, t175621, uint32_t(1)); }); Value s2_77843 = get(i_77839, NM(106), SITE(116176));
(void)({ const Value t175622 = P14_77841; ({ const Value t175623[] = {Value((-10.0)), Value(0.0), Value(22.0), Value(5.0), ({ const Value t175624[] = {listed({Value(140.0), Value(122.0), Value(100.0)})}; call(f3_77842, undefined, t175624, uint32_t(1)); })}; invoke(t175622, NM(82), SITE(116177), t175623, uint32_t(5)); }); });
(void)({ const Value t175625 = P14_77841; ({ const Value t175626[] = {Value((-9.0)), Value(0.0), Value(20.0), Value(3.8), ({ const Value t175627[] = {listed({Value(60.0), Value(56.0), Value(52.0)})}; call(f3_77842, undefined, t175627, uint32_t(1)); })}; invoke(t175625, NM(82), SITE(116178), t175626, uint32_t(5)); }); });
(void)({ const Value t175628 = P14_77841; ({ const Value t175629[] = {listed({listed({Value((-11.0)), Value(4.8)}), listed({Value((-10.0)), Value(7.4)}), listed({Value(12.0), Value(7.4)}), listed({Value(13.0), Value(4.8)})}), ({ const Value t175630[] = {listed({Value(110.0), Value(126.0), Value(130.0)})}; call(f3_77842, undefined, t175630, uint32_t(1)); })}; invoke(t175628, NM(245), SITE(116179), t175629, uint32_t(2)); }); });
{ double j_77844 = 0.0;
for (; (j_77844 < 3.0); (j_77844 = (j_77844 + 1.0))) {
{
double a2_77845 = ((-26.0) + (j_77844 * 5.2));
{ double y_77846 = 0.0;
for (; (y_77846 < 4.0); (y_77846 = (y_77846 + 1.0))) {
{ double e_77847 = 0.0;
for (; ({ double t175634 = e_77847; (t175634 < (5.0 - y_77846)); }); (e_77847 = (e_77847 + 1.0))) {
(void)({ const Value t175635 = P14_77841; ({ const Value t175636[] = {Value(({ double t175637 = (a2_77845 + (e_77847 * 0.92)); (t175637 + (y_77846 * 0.46)); })), Value((0.46 + (y_77846 * 0.8))), Value(0.45), ({ const Value t175638[] = {({ const Value t175639 = K_77838; ({ const Value t175640[] = {listed({Value(196.0), Value(154.0), Value(106.0)}), listed({Value(170.0), Value(126.0), Value(84.0)}), ({ const Value t175641[] = {s2_77843, Value(j_77844), Value(({ double t175642 = (y_77846 * 5.0); (t175642 + e_77847); }))}; call(G.hash_224, undefined, t175641, uint32_t(3)); })}; invoke(t175639, NM(234), SITE(116180), t175640, uint32_t(3)); }); })}; call(f3_77842, undefined, t175638, uint32_t(1)); })}; invoke(t175635, NM(231), SITE(116181), t175636, uint32_t(4)); }); });
} }
} }
}
} }
{ double e_77848 = 0.0;
for (; (e_77848 < 4.0); (e_77848 = (e_77848 + 1.0))) {
{
double a2_77849 = (14.5 + (e_77848 * 3.4));
(void)({ const Value t175644 = P14_77841; ({ const Value t175645[] = {Value(a2_77849), Value(0.0), Value(2.8), add(Value(2.0), ({ const Value t175646 = T4_77840; ({ const Value t175647[] = {Value(e_77848)}; invoke(t175646, NM(126), SITE(116182), t175647, uint32_t(1)); }); })), ({ const Value t175648[] = {listed({Value(214.0), Value(178.0), Value(126.0)})}; call(f3_77842, undefined, t175648, uint32_t(1)); })}; invoke(t175644, NM(82), SITE(116183), t175645, uint32_t(5)); }); });
(void)({ const Value t175649 = P14_77841; ({ const Value t175650[] = {({ const Value t175651 = global(NM(154), SITE(116184)); ({ const Value t175652[] = {made(SHAPE(11), {Value(5.0)}), Value(function(w12875, "", 2, {Value(a2_77849)}, 2))}; invoke(t175651, NM(100), SITE(116185), t175652, uint32_t(2)); }); }), ({ const Value t175653[] = {listed({Value(166.0), Value(128.0), Value(86.0)})}; call(f3_77842, undefined, t175653, uint32_t(1)); }), Value(0.8)}; invoke(t175649, NM(246), SITE(116186), t175650, uint32_t(3)); }); });
}
} }
(void)({ const Value t175654[] = {K_77838, add(get(i_77839, NM(77), SITE(116187)), Value(4.0)), Value((num(get(i_77839, NM(108), SITE(116188))) - 3.0)), TX(2346), Value(1.0), s2_77843}; call(G.park3_3072, undefined, t175654, uint32_t(6)); });
(void)({ const Value t175655[] = {K_77838, P14_77841, Value(9.0), Value(7.4), Value(0.8), Value(6.0), Value(0.3), s2_77843}; call(G.steam_3011, undefined, t175655, uint32_t(8)); });
return undefined;
}
// hasa 98461
Value w12982(const Call& c) { Globals& G = *now_; (void)c;     Value K_78579 = c[0]; Value q2_78580 = c[1]; Value T4_78581 = c[2]; 
Value P14_78582 = ({ const Value t177819[] = {K_78579, T4_78581}; call(G.at7_3108, undefined, t177819, uint32_t(2)); }); Value f3_78583 = ({ const Value t177820[] = {K_78579}; call(G.near6_2235, undefined, t177820, uint32_t(1)); }); double n3_78584 = 5.0;
{ double e_78585 = 0.0;
for (; (e_78585 <= n3_78584); (e_78585 = (e_78585 + 1.0))) {
{
double a2_78586 = ((-6.0) + (e_78585 * 2.4));
(void)({ const Value t177822 = P14_78582; ({ const Value t177823[] = {listed({listed({listed({Value((a2_78586 - 0.3)), Value(0.0)}), listed({Value(a2_78586), Value(1.7)})}), listed({listed({Value((a2_78586 + 0.3)), Value(0.0)}), listed({Value(a2_78586), Value(1.7)})})}), ({ const Value t177824[] = {listed({Value(140.0), Value(116.0), Value(84.0)})}; call(f3_78583, undefined, t177824, uint32_t(1)); }), Value(1.2)}; invoke(t177822, NM(246), SITE(117341), t177823, uint32_t(3)); }); });
}
} }
(void)({ const Value t177825 = P14_78582; ({ const Value t177826[] = {listed({listed({listed({Value((-6.3)), Value(1.5)}), listed({Value(6.3), Value(1.5)})})}), ({ const Value t177827[] = {listed({Value(150.0), Value(124.0), Value(90.0)})}; call(f3_78583, undefined, t177827, uint32_t(1)); }), Value(1.4)}; invoke(t177825, NM(246), SITE(117342), t177826, uint32_t(3)); }); });
{ double e_78587 = 0.0;
for (; (e_78587 < 30.0); (e_78587 = (e_78587 + 1.0))) {
{
double a2_78588 = ((-6.0) + (e_78587 * 0.4));
(void)({ const Value t177829 = P14_78582; ({ const Value t177830[] = {listed({listed({Value(a2_78588), Value(1.6)}), listed({Value((a2_78588 + 0.38)), Value(1.6)}), listed({Value((a2_78588 + 0.46)), Value((0.55 + (0.1 * num(({ const Value t177831[] = {get(q2_78580, NM(110), SITE(117343)), Value(e_78587)}; call(G.hash_224, undefined, t177831, uint32_t(2)); })))))}), listed({Value((a2_78588 - 0.06)), Value((0.55 + (0.1 * num(({ const Value t177832[] = {get(q2_78580, NM(110), SITE(117344)), Value((e_78587 + 40.0))}; call(G.hash_224, undefined, t177832, uint32_t(2)); })))))})}), ({ const Value t177833[] = {({ const Value t177834[] = {listed({Value(214.0), Value(182.0), Value(104.0)}), listed({Value(186.0), Value(150.0), Value(78.0)}), ({ const Value t177835[] = {get(q2_78580, NM(110), SITE(117345)), Value(e_78587), Value(3.0)}; call(G.hash_224, undefined, t177835, uint32_t(3)); })}; call(G.rgb7_2957, undefined, t177834, uint32_t(3)); })}; call(f3_78583, undefined, t177833, uint32_t(1)); }), Value((less(get(P14_78582, NM(235), SITE(117346)), Value(7.0), 1) && (Jmod(e_78587, 3.0) == 0.0)))}; invoke(t177829, NM(245), SITE(117347), t177830, uint32_t(3)); }); });
}
} }
return undefined;
}
// bloom2 99194
Value w13067(const Call& c) { Globals& G = *now_; (void)c;     Value K_79141 = c[0]; Value q2_79142 = c[1]; Value T4_79143 = c[2]; Value col_79144 = c[3]; Value a2_79145 = c[4]; Value h4_79146 = c[5]; 
Value P14_79147 = ({ const Value t179431[] = {K_79141, T4_79143}; call(G.at7_3108, undefined, t179431, uint32_t(2)); }); Value f3_79148 = ({ const Value t179432[] = {K_79141}; call(G.near6_2235, undefined, t179432, uint32_t(1)); }); double n3_79149 = 60.0; Value l_79150 = Value(array());
{ double e_79151 = 0.0;
for (; (e_79151 < n3_79149); (e_79151 = (e_79151 + 1.0))) {
{
double x_79152 = ((-10.0) + ((20.0 * num(({ double t179435 = e_79151; add(Value(t179435), ({ const Value t179434[] = {get(q2_79142, NM(110), SITE(118259)), Value(e_79151)}; call(G.hash_224, undefined, t179434, uint32_t(2)); })); }))) / n3_79149));
(void)({ const Value t179436 = l_79150; ({ const Value t179437[] = {listed({listed({Value(x_79152), Value(0.0)}), listed({Value((x_79152 + (0.05 * std::sin(({ double t179438 = (num(get(K_79141, NM(123), SITE(118260))) * 1.4); (t179438 + e_79151); }))))), Value((num(h4_79146) * (0.6 + (0.4 * num(({ const Value t179439[] = {get(q2_79142, NM(110), SITE(118261)), Value(e_79151), Value(2.0)}; call(G.hash_224, undefined, t179439, uint32_t(3)); }))))))})})}; invoke(t179436, NM(2), SITE(118262), t179437, uint32_t(1)); }); });
}
} }
(void)({ const Value t179440 = P14_79147; ({ const Value t179441[] = {l_79150, ({ const Value t179442[] = {listed({Value(108.0), Value(128.0), Value(79.0)})}; call(f3_79148, undefined, t179442, uint32_t(1)); }), Value(1.0)}; invoke(t179440, NM(246), SITE(118263), t179441, uint32_t(3)); }); });
if (less(a2_79145, Value(0.05), 1)) {
{
const Value t179443 = K_79141; needObject(t179443); Value c2_79153 = get(t179443, NM(128), SITE(118264));
(void)({ const Value t179450 = ({ const Value t179444 = K_79141; ({ const Value t179445[] = {({ const Value t179446 = K_79141; ({ const Value t179447[] = {({ const Value t179448 = get(K_79141, NM(171), SITE(118265)); ({ const Value t179449[] = {col_79144}; invoke(t179448, NM(267), SITE(118266), t179449, uint32_t(1)); }); }), get(get(K_79141, NM(171), SITE(118267)), NM(78), SITE(118268)), Value(0.12)}; invoke(t179446, NM(234), SITE(118269), t179447, uint32_t(3)); }); }), a2_79145}; invoke(t179444, NM(233), SITE(118270), t179445, uint32_t(2)); }); }); set(c2_79153, NM(25), t179450, SITE(118271)); t179450; });
(void)({ const Value t179451 = c2_79153; invoke(t179451, NM(159), SITE(118272), nullptr, uint32_t(0)); });
for (Walk t179452(l_79150); t179452.next();) { const Value t179453 = listOf(t179452.now()); const Value t179454 = listOf(element(t179453, 1.0)); Value x_79154 = element(t179454, 0.0); Value y_79155 = element(t179454, 1.0);
{
double d_79156 = Jmax(0.8, (0.055 * num(get(P14_79147, NM(235), SITE(118273))))); Value v_79157 = ({ const Value t179455[] = {Value(double(i32((num(x_79154) * 977.0)) | i32(0.0))), Value(7.0)}; call(G.mod2_3016, undefined, t179455, uint32_t(2)); });
{ double e_79158 = 0.0;
for (; (e_79158 < 4.0); (e_79158 = (e_79158 + 1.0))) {
{
Value X_79159 = ({ const Value t179457 = P14_79147; ({ const Value t179458[] = {add(x_79154, Value((0.1 * ((num(({ const Value t179459[] = {add(Value((e_79158 * 3.0)), v_79157), Value(5.0)}; call(G.mod2_3016, undefined, t179459, uint32_t(2)); })) / 4.0) - 0.5))))}; invoke(t179457, NM(83), SITE(118274), t179458, uint32_t(1)); }); }); Value Y_79160 = ({ const Value t179460 = P14_79147; ({ const Value t179461[] = {Value((num(y_79155) - (e_79158 * 0.07)))}; invoke(t179460, NM(241), SITE(118275), t179461, uint32_t(1)); }); });
(void)({ const Value t179462 = c2_79153; ({ const Value t179463[] = {add(X_79159, Value(d_79156)), Y_79160}; invoke(t179462, NM(166), SITE(118276), t179463, uint32_t(2)); }); });
(void)({ const Value t179464 = c2_79153; ({ const Value t179465[] = {X_79159, Y_79160, Value(d_79156), Value(0.0), Value(7.0)}; invoke(t179464, NM(175), SITE(118277), t179465, uint32_t(5)); }); });
}
} }
}
}
(void)({ const Value t179466 = c2_79153; invoke(t179466, NM(161), SITE(118278), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// r 99333
Value f13074(Value n3_79191, Value i_79182) { Globals& G = *now_; 
return ({ const Value t179573[] = {get(i_79182, NM(106), SITE(118336)), n3_79191}; call(G.hash_224, undefined, t179573, uint32_t(2)); });
}
// front4 101775
Value w13267(const Call& c) { Globals& G = *now_; (void)c;     Value w_80078 = c[0]; Value X_80079 = c[1]; 
for (Walk t180876(({ const Value t180877[] = {w_80078, X_80079}; call(G.near9_3255, undefined, t180877, uint32_t(2)); })); t180876.next();) { Value t_80080 = t180876.now();
{
double e_80081 = ({ double t180878 = (num(X_80079) - num(get(t_80080, NM(77), SITE(119232)))); Jmin(t180878, (num(get(t_80080, NM(75), SITE(119233))) - num(X_80079))); });
if (((e_80081 < 0.0) && (e_80081 >= ((-G.RUN2_3247) - 0.01)))) {
return Value(e_80081);
}
}
}
return null;
}
// scaffold 103299
Value w13344(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80571 = c[0]; Value w_80572 = c[1]; Value d_80573 = c[2]; Value t181786 = c[3]; if (t181786.undef()) t181786 = Value(2.0); Value levels_80574 = t181786; 
(void)({ const Value t181787 = self; ({ const Value t181788[] = {add(X_80571, Value((num(w_80572) / 2.0))), d_80573}; invoke(t181787, NM(53), SITE(119689), t181788, uint32_t(2)); }); });
Value bam_80575 = listed({Value(176.0), Value(148.0), Value(92.0)}); double n3_80576 = std::ceil((num(w_80572) / 2.2)); double H6_80577 = ((num(levels_80574) * 1.75) + 1.1);
for (Walk t181789(listed({d_80573, add(d_80573, Value(1.3))})); t181789.next();) { Value e_80578 = t181789.now();
{ double i_80579 = 0.0;
for (; (i_80579 <= n3_80576); (i_80579 = (i_80579 + 1.0))) {
{
Value x_80580 = add(X_80571, Value(((i_80579 * num(w_80572)) / n3_80576)));
(void)({ const Value t181791 = self; ({ const Value t181792[] = {x_80580, e_80578, Value(0.0), Value((H6_80577 + (0.25 * std::sin(num(add(Value((i_80579 * 5.3)), e_80578)))))), Value(0.085), ({ const Value t181793[] = {bam_80575, Value((equal(e_80578, d_80573) ? 1.0 : 0.84))}; call(G.dim6_3304, undefined, t181793, uint32_t(2)); })}; invoke(t181791, NM(460), SITE(119690), t181792, uint32_t(6)); }); });
}
} }
}
{ double l_80581 = 0.0;
for (; less(Value(l_80581), levels_80574, 0); (l_80581 = (l_80581 + 1.0))) {
{
double y_80582 = (1.75 + (l_80581 * 1.75));
for (Walk t181795(listed({Value((num(d_80573) - 0.05)), add(d_80573, Value(1.35))})); t181795.next();) { Value e_80583 = t181795.now();
{
(void)({ const Value t181796 = self; ({ const Value t181797[] = {Value((num(X_80571) - 0.4)), Value((y_80582 - 0.12)), e_80583, add(add(X_80571, w_80572), Value(0.35)), Value((y_80582 - 0.08)), e_80583, Value(0.08), ({ const Value t181798[] = {bam_80575, Value(0.94)}; call(G.dim6_3304, undefined, t181798, uint32_t(2)); })}; invoke(t181796, NM(576), SITE(119691), t181797, uint32_t(8)); }); });
(void)({ const Value t181799 = self; ({ const Value t181800[] = {Value((num(X_80571) - 0.3)), Value((y_80582 + 0.82)), e_80583, add(add(X_80571, w_80572), Value(0.4)), Value((y_80582 + 0.86)), e_80583, Value(0.07), ({ const Value t181801[] = {bam_80575, Value(0.9)}; call(G.dim6_3304, undefined, t181801, uint32_t(2)); })}; invoke(t181799, NM(576), SITE(119692), t181800, uint32_t(8)); }); });
}
}
(void)({ const Value t181802 = self; ({ const Value t181803[] = {Value((num(X_80571) - 0.1)), add(add(X_80571, w_80572), Value(0.1)), add(d_80573, Value(0.05)), add(d_80573, Value(1.2)), Value((y_80582 - 0.04)), Value((y_80582 + 0.03)), ({ const Value t181804[] = {get(G.C2_3305, NM(621), SITE(119693)), Value((1.0 + (0.1 * l_80581)))}; call(G.dim6_3304, undefined, t181804, uint32_t(2)); })}; invoke(t181802, NM(82), SITE(119694), t181803, uint32_t(7)); }); });
{ Value x_80584 = add(X_80571, Value(0.4));
for (; ({ Value t181806 = x_80584; less(t181806, Value((num(add(X_80571, w_80572)) - 0.2)), 0); }); (void)(x_80584 = add(x_80584, Value(0.78)))) {
if (less(({ const Value t181807 = self; invoke(t181807, NM(126), SITE(119695), nullptr, uint32_t(0)); }), Value(0.86), 0)) {
(void)({ const Value t181808 = self; ({ const Value t181809[] = {x_80584, add(d_80573, Value(0.5)), Value((y_80582 + 0.04)), Value((less(({ const Value t181810 = self; invoke(t181810, NM(126), SITE(119696), nullptr, uint32_t(0)); }), Value(0.55), 0) ? 1.0 : 0.0))}; invoke(t181808, NM(1658), SITE(119697), t181809, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t181811 = self; ({ const Value t181812[] = {X_80571, Value(0.2), Value((num(d_80573) - 0.07)), add(X_80571, Value((num(w_80572) * 0.5))), Value((H6_80577 - 0.9)), Value((num(d_80573) - 0.07)), Value(0.07), ({ const Value t181813[] = {bam_80575, Value(0.96)}; call(G.dim6_3304, undefined, t181813, uint32_t(2)); })}; invoke(t181811, NM(576), SITE(119698), t181812, uint32_t(8)); }); });
return undefined;
}
// function 103563
Value w13371(const Call& c) { Globals& G = *now_; (void)c;   const Value X_80767 = c.fn->held_()[0]; const Value S37_80756 = c.fn->held_()[1];  Value e_80768 = restArgs(c, 0); 
return ({ Arr* t182192 = array(4); t182192->push(Value(85.0)); t182192->push(Value(Jround((num(X_80767) * 10.0)))); t182192->push(S37_80756); spread(t182192, e_80768); const Value t182192r = call(G.hash_224, undefined, t182192->a, uint32_t(t182192->n)); keep(t182192); t182192r; });
}
// up 104370
Value w13436(const Call& c) { (void)c;      
return TX(2972);
}
// kit 105718
Value w13509(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_81499 = c[0]; 
Box* k_81500 = box(null);
{ try {
(void)({ const Value t184217 = get(self, NM(121), SITE(121024)); ({ const Value t184218[] = {s2_81499, Value(function(w13510, "", 1, {Value(reinterpret_cast<uint64_t>(k_81500), 0)}, 2))}; invoke(t184217, NM(1775), SITE(121025), t184218, uint32_t(2)); }); });
}
 catch (Thrown& t184216) { (void)t184216; 
} }
return k_81500->v;
}
// function 106173
Value w13611(const Call& c) { (void)c;     Value f3_82011 = c[0]; 
return add(get(f3_82011, NM(1677), SITE(121514)), Value(0.5));
}
// V3 106278
Value f13631(double i_82145, double j_82146, double nu_82113, double nv_82114, Value d_82097, Value F6_82100, Value pt_82101, Value G16_82112, Value out10_82105) { 
double u_82147 = (((i_82145 / nu_82113) * M_PI) * 2.0); double e_82148 = ((Jpow((j_82146 / nv_82114), 0.86) * M_PI) / 2.0); double r_82149 = std::cos(e_82148); Value X_82150 = ({ Value t185234 = get(d_82097, NM(1058), SITE(121602)); add(t185234, Value(((num(get(d_82097, NM(90), SITE(121603))) * r_82149) * std::cos(u_82147)))); }); Value z_82151 = ({ Value t185235 = get(d_82097, NM(1621), SITE(121604)); add(t185235, Value(((num(get(d_82097, NM(90), SITE(121605))) * r_82149) * std::sin(u_82147)))); }); Value f3_82152 = ({ const Value t185236[] = {X_82150}; call(F6_82100, undefined, t185236, uint32_t(1)); }); Value p_82153 = ({ const Value t185237[] = {f3_82152, Value((30.0 - num(z_82151))), Value(0.0)}; call(pt_82101, undefined, t185237, uint32_t(3)); });
(void)({ const double t185239 = ({ double t185238 = (num(G16_82112) - num(get(out10_82105, NM(8), SITE(121606)))); (t185238 + (num(get(d_82097, NM(428), SITE(121607))) * std::sin(e_82148))); }); put(p_82153, Value(1.0), Value(t185239)); t185239; });
(void)({ const Value t185240 = p_82153; ({ const Value t185241[] = {X_82150, Value((30.0 - num(z_82151)))}; invoke(t185240, NM(2), SITE(121608), t185241, uint32_t(2)); }); });
return p_82153;
}
// go 109107
Value w13892(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value which_83240 = c[0]; 
Value A3_83241 = get(self, NM(1757), SITE(122904)); Value h4_83242 = ({ const Value t186948 = get(self, NM(102), SITE(122905)); !t186948.none() ? t186948 : Value(0.0); }); Value l_83243 = ({ const Value t186953 = ({ const Value t186949 = A3_83241; ({ const Value t186950[] = {Value(function(w13893, "", 1, {which_83240}, 2))}; invoke(t186949, NM(355), SITE(122906), t186950, uint32_t(1)); }); }); truthy(t186953) ? t186953 : ((equal(get(self, NM(929), SITE(122911)), TX(182)) && (less(h4_83242, Value(16.3), 1) && less(h4_83242, Value(17.2), 0))) ? element(A3_83241, 0.0) : element(A3_83241, (equal(get(self, NM(115), SITE(122910)), Value(0.0)) ? 0.0 : double(i32(({ Value t186952 = ({ const Value t186951[] = {get(self, NM(106), SITE(122907)), Value(71.0), get(self, NM(115), SITE(122908))}; call(G.hash_224, undefined, t186951, uint32_t(3)); }); (num(t186952) * num(lengthOf(A3_83241, SITE(122909)))); })) | i32(0.0))))); });
({ const Value t186954 = self; const Value t186956 = get(t186954, NM(115), SITE(122912)); const double t186957 = (num(t186956) + 1.0); set(t186954, NM(115), Value(t186957), SITE(122913)); t186957; });
(void)({ const Value t186961 = ({ Obj* t186958 = object(5); copyInto(t186958, l_83243); t186958->put(NM(122), Value(0.0)); t186958->put(NM(100), ({ const Value t186960 = ({ Value t186959 = get(self, NM(2554), SITE(122914)); element(t186959, get(l_83243, NM(64), SITE(122915))); }); truthy(t186960) ? t186960 : Value(1.0); })); t186958->put(NM(854), Value(false)); t186958->put(NM(1022), Value(0.0)); Value{t186958}; }); set(self, NM(1976), t186961, SITE(122916)); t186961; });
(void)({ const Value t186962 = get(self, NM(1218), SITE(122917)); ({ const Value t186963[] = {TX(5015)}; invoke(t186962, NM(2), SITE(122918), t186963, uint32_t(1)); }); });
return l_83243;
}
// rightAt 110515
Value w13951(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_83428 = c[0]; Value z_83429 = c[1]; 
return ({ Value t187471 = get(self, NM(4), SITE(123379)); Value t187472 = get(self, NM(78), SITE(123380)); f751(t187471, t187472, X_83428, z_83429, get(self, NM(325), SITE(123381))); });
}
// rowAt 110602
Value w13966(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_83496 = c[0]; Value side7_83497 = c[1]; Value j_83498 = c[2]; 
double n3_83499 = (less(side7_83497, Value(0.0), 0) ? 0.0 : 1.0);
Value h4_83500 = element(element(get(q2_83496, NM(182), SITE(123483)), n3_83499), j_83498);
if (!equal(h4_83500, ({ 0.0; undefined; }))) {
return h4_83500;
}
Value p_83501 = ({ const Value t187591 = q2_83496; Value t187590 = get(t187591, NM(221), SITE(123484)); if (!truthy(t187590)) { t187590 = ({ const Value t187592 = self; ({ const Value t187593[] = {get(q2_83496, NM(77), SITE(123486)), get(q2_83496, NM(924), SITE(123487))}; invoke(t187592, NM(173), SITE(123488), t187593, uint32_t(2)); }); }); set(t187591, NM(221), t187590, SITE(123485)); } t187590; }); Value cut3_83502 = ((equal(j_83498, Value(2.0)) && !truthy(get(self, NM(325), SITE(123491)))) ? ({ const Value t187594[] = {get(self, NM(4), SITE(123489)), get(p_83501, NM(77), SITE(123490))}; call(G.front4_3257, undefined, t187594, uint32_t(2)); }) : null); Value d_83503 = (!equal(cut3_83502, null) ? ({ const Value t187595[] = {cut3_83502}; call(G.wing_3256, undefined, t187595, uint32_t(1)); }) : element(G.NEARD_3570, j_83498)); Value e_83504 = (less(side7_83497, Value(0.0), 0) ? get(p_83501, NM(1664), SITE(123492)) : get(p_83501, NM(1665), SITE(123493)));
(void)({ Value t187598 = element(get(q2_83496, NM(126), SITE(123494)), n3_83499); ({ const double t187597 = std::fabs(num(({ const Value t187596[] = {p_83501, Value((num(side7_83497) * num(add(e_83504, d_83503))))}; call(G.bow2_3190, undefined, t187596, uint32_t(2)); }))); put(t187598, j_83498, Value(t187597)); t187597; }); });
Value M7_83505 = ({ const Value t187603 = get(self, NM(325), SITE(123495)); !truthy(t187603) ? t187603 : (({ Value t187602 = get(q2_83496, NM(1302), SITE(123502)); equal(t187602, ({ 0.0; undefined; })); }) ? ({ const Value t187601 = ({ const Value t187599 = get(self, NM(325), SITE(123496)); ({ const Value t187600[] = {get(p_83501, NM(77), SITE(123497)), get(p_83501, NM(77), SITE(123498))}; invoke(t187599, NM(197), SITE(123499), t187600, uint32_t(2)); }); }); set(q2_83496, NM(1302), t187601, SITE(123500)); t187601; }) : get(q2_83496, NM(1302), SITE(123501))); }); Value z_83506 = ({ const Value t187604 = self; ({ const Value t187605[] = {p_83501, Value((num(side7_83497) * num(add(e_83504, d_83503))))}; invoke(t187604, NM(3098), SITE(123503), t187605, uint32_t(2)); }); });
Value y_83507 = (truthy(({ const bool t187610 = (less(j_83498, Value(2.0), 0) && !truthy(({ const Value t187608[] = {get(self, NM(4), SITE(123506)), get(p_83501, NM(77), SITE(123507))}; call(G.at8_3282, undefined, t187608, uint32_t(2)); }))); !t187610 ? Value(t187610) : ({ const Value t187609 = M7_83505; truthy(t187609) ? t187609 : Value(!truthy(get(p_83501, NM(1780), SITE(123508)))); }); })) ? Value((num(get(p_83501, NM(200), SITE(123504))) - 0.02)) : ({ const Value t187606 = self; ({ const Value t187607[] = {p_83501, side7_83497, add(e_83504, d_83503), z_83506}; invoke(t187606, NM(760), SITE(123505), t187607, uint32_t(4)); }); }));
if (truthy(M7_83505)) {
(void)(y_83507 = (truthy(get(p_83501, NM(1780), SITE(123513))) ? ({ const Value t187611 = get(self, NM(325), SITE(123509)); ({ const Value t187612[] = {M7_83505, p_83501, z_83506, d_83503, y_83507}; invoke(t187611, NM(1347), SITE(123510), t187612, uint32_t(5)); }); }) : ({ const Value t187613 = get(self, NM(325), SITE(123511)); ({ const Value t187614[] = {M7_83505, p_83501, d_83503, y_83507}; invoke(t187613, NM(380), SITE(123512), t187614, uint32_t(4)); }); })));
}
return ({ Value t187616 = element(get(q2_83496, NM(182), SITE(123514)), n3_83499); ({ const Value t187615 = y_83507; put(t187616, j_83498, t187615); t187615; }); });
}
// function 110922
Value w14029(const Call& c) { (void)c;     Value v_83840 = c[0]; 
return Value((num(v_83840) * 0.8));
}
// free4 111381
Value w14133(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value w_84394 = c.fn->held_()[0]; const Value tun_84390 = c.fn->held_()[1]; const Value bri_84391 = c.fn->held_()[2];  Value X_84407 = c[0]; Value r_84408 = c[1]; 
return Value(((!truthy(({ const Value t189407 = get(self, NM(325), SITE(125127)); !truthy(t189407) ? t189407 : ({ const Value t189406 = ({ const Value t189403[] = {w_84394, X_84407}; call(G.domeAt_2663, undefined, t189403, uint32_t(2)); }); truthy(t189406) ? t189406 : lengthOf(({ const Value t189404 = get(self, NM(325), SITE(125128)); ({ const Value t189405[] = {Value((num(X_84407) - num(r_84408))), add(X_84407, r_84408)}; invoke(t189404, NM(2273), SITE(125129), t189405, uint32_t(2)); }); }), SITE(125130)); }); })) && !truthy(({ const Value t189408 = tun_84390; ({ const Value t189409[] = {Value(function(w14134, "", 1, {X_84407, r_84408}, 2))}; invoke(t189408, NM(55), SITE(125131), t189409, uint32_t(1)); }); }))) && !truthy(({ const Value t189410 = bri_84391; ({ const Value t189411[] = {Value(function(w14135, "", 1, {X_84407, r_84408}, 2))}; invoke(t189410, NM(55), SITE(125132), t189411, uint32_t(1)); }); }))));
}
// function 111473
Value w14146(const Call& c) { (void)c;     Value i_84478 = c[0]; 
return Value((equal(get(i_84478, NM(56), SITE(125219)), TX(52)) && !truthy(get(i_84478, NM(94), SITE(125220)))));
}
// ashore 111765
Value w14173(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_84618 = c[0]; Value w2_84619 = c[1]; 
if ((!truthy(({ Value t189958; t189958 = ({ const Value t189960 = ({ const Value t189959 = get(get(get(self, NM(4), SITE(125860)), NM(78), SITE(125861)), NM(1361), SITE(125862)); if (t189959.none()) goto L189957; element(t189959, get(g_84618, NM(85), SITE(125863))); }); if (t189960.none()) goto L189957; get(t189960, NM(302), SITE(125864)); }); L189957: t189958; })) || less(get(g_84618, NM(108), SITE(125865)), Value(70.0), 2))) {
return get(g_84618, NM(108), SITE(125866));
}
const Value t189963 = listOf(({ const Value t189961 = w2_84619; ({ const Value t189962[] = {get(g_84618, NM(77), SITE(125867))}; invoke(t189961, NM(400), SITE(125868), t189962, uint32_t(1)); }); })); Value a2_84620 = element(t189963, 0.0); Value b_84621 = element(t189963, 1.0); Value R3_84622 = get(get(get(self, NM(4), SITE(125869)), NM(78), SITE(125870)), NM(392), SITE(125871)); Value q2_84623 = ({ const Value t189964 = get(element(R3_84622, a2_84620), NM(421), SITE(125872)); truthy(t189964) ? t189964 : get(element(R3_84622, b_84621), NM(421), SITE(125873)); });
if ((!truthy(q2_84623) || ({ Value t189967 = ({ const Value t189965 = get(self, NM(3095), SITE(125874)); ({ const Value t189966[] = {get(g_84618, NM(77), SITE(125875)), get(g_84618, NM(108), SITE(125876))}; invoke(t189965, NM(53), SITE(125877), t189966, uint32_t(2)); }); }); less(t189967, add(get(q2_84623, NM(422), SITE(125878)), Value(0.3)), 3); }))) {
return get(g_84618, NM(108), SITE(125879));
}
Value z_84624 = add(({ const Value t189968[] = {w2_84619, get(g_84618, NM(77), SITE(125880))}; call(G.far2_475, undefined, t189968, uint32_t(2)); }), Value(24.0));
return (less(z_84624, Value(200.0), 0) ? Value(0.0) : z_84624);
}
// land 111844
Value w14185(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value out10_84744 = c.fn->held_()[0]; const Value sg_84747 = c.fn->held_()[1];  Value X_84763 = c[0]; Value o_84764 = c[1]; 
Value p_84765 = ({ const Value t190171 = self; ({ const Value t190172[] = {X_84763, out10_84744}; invoke(t190171, NM(173), SITE(126140), t190172, uint32_t(2)); }); });
return (({ double t190175 = (num(o_84764) * num(sg_84747)); less(Value(t190175), add((less(sg_84747, Value(0.0), 0) ? get(p_84765, NM(1664), SITE(126143)) : get(p_84765, NM(1665), SITE(126144))), Value(1.0)), 0); }) ? get(p_84765, NM(200), SITE(126141)) : ({ const Value t190173 = self; ({ const Value t190174[] = {p_84765, sg_84747, Value(std::fabs(num(o_84764))), X_84763}; invoke(t190173, NM(1166), SITE(126142), t190174, uint32_t(4)); }); }));
}
// function 112630
Value w14280(const Call& c) { (void)c;     Value __85310 = c[0]; Value i_85311 = c[1]; 
return Value(!truthy(double(i32(num(i_85311)) & i32(1.0))));
}
// pipe 112675
Value w14286(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_85340 = c[0]; Value y_85341 = c[1]; Value r_85342 = c[2]; Value t191510 = c[3]; if (t191510.undef()) t191510 = r_85342; Value ry_85343 = t191510; Value t191511 = c[4]; if (t191511.undef()) t191511 = Value(true); Value both_85344 = t191511; 
Value F6_85346 = (truthy(both_85344) ? TX(572) : TX(1346));
(void)({ const Value t191512 = self; const Value t191513 = element(t191512, F6_85346); ({ const Value t191514[] = {f14287(r_85342, ry_85343, x_85340, y_85341), TX(2531)}; call(t191513, t191512, t191514, uint32_t(2)); }); });
(void)({ const Value t191515 = self; const Value t191516 = element(t191515, F6_85346); ({ const Value t191517[] = {({ double t191518 = (num(r_85342) * 0.82); f14287(Value(t191518), Value((num(ry_85343) * 0.82)), x_85340, y_85341); }), TX(1424)}; call(t191516, t191515, t191517, uint32_t(2)); }); });
(void)({ const Value t191519 = self; const Value t191520 = element(t191519, (truthy(both_85344) ? TX(8821) : TX(3343))); ({ const Value t191521[] = {f14287(r_85342, ry_85343, x_85340, y_85341), Value(0.4), TX(1424), Value(0.8)}; call(t191520, t191519, t191521, uint32_t(4)); }); });
return undefined;
}
// face 115335
Value w14416(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85722 = c[0]; 
(void)({ const Value t193033 = P14_85722; ({ const Value t193034[] = {({ const Value t193035[] = {Value((-86.0)), Value(58.0), Value(86.0), Value(64.0)}; call(G.bx_3625, undefined, t193035, uint32_t(4)); }), listed({Value(206.0), Value(164.0), Value(44.0)}), Value(0.9)}; invoke(t193033, NM(181), SITE(127866), t193034, uint32_t(3)); }); });
return undefined;
}
// back 115474
Value w14428(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85740 = c[0]; 
(void)({ const Value t193156[] = {P14_85740, ({ const Value t193157[] = {G.OLDP_3693}; call(G.shell2_3630, undefined, t193157, uint32_t(1)); }), Value(function(w14429, "", 0, {P14_85740}, 2))}; call(G.inside9_3632, undefined, t193156, uint32_t(3)); });
for (Walk t193158(listed({Value(30.0)})); t193158.next();) { Value x_85741 = t193158.now();
(void)({ const Value t193159 = P14_85740; ({ const Value t193160[] = {glue({TX(1643), x_85741, TX(8877), x_85741, TX(8928)}), Value(1.6), TX(2510), Value(1.0)}; invoke(t193159, NM(1804), SITE(127897), t193160, uint32_t(4)); }); });
}
(void)({ const Value t193161 = P14_85740; ({ const Value t193162[] = {TX(8929), Value(3.0), TX(2510), Value(1.0)}; invoke(t193161, NM(183), SITE(127898), t193162, uint32_t(4)); }); });
(void)({ const Value t193163 = P14_85740; ({ const Value t193164[] = {TX(8930), Value(2.0), TX(2510), Value(1.0)}; invoke(t193163, NM(183), SITE(127899), t193164, uint32_t(4)); }); });
(void)({ const Value t193165[] = {P14_85740, listed({listed({Value(73.0), Value(74.0)}), listed({Value(83.0), Value(74.0)}), listed({Value(82.6), Value(104.0)}), listed({Value(73.0), Value(104.0)})}), TX(8931), Value(true), Value(1.0), TX(2510)}; call(G.lam_6667, undefined, t193165, uint32_t(6)); });
(void)({ const Value t193166 = P14_85740; ({ const Value t193167[] = {({ const Value t193168[] = {Value((-70.0)), Value(64.0), Value(70.0), Value(111.0), Value(1.0)}; call(G.bx_3625, undefined, t193168, uint32_t(5)); }), Value(0.7), TX(2505), Value(0.9)}; invoke(t193166, NM(183), SITE(127900), t193167, uint32_t(4)); }); });
for (Walk t193169(listed({Value(72.0), Value(100.0)})); t193169.next();) { Value y_85742 = t193169.now();
(void)({ const Value t193170 = P14_85740; ({ const Value t193171[] = {glue({TX(8932), y_85742, TX(8933), y_85742}), Value(0.8), TX(2505), Value(0.55)}; invoke(t193170, NM(183), SITE(127901), t193171, uint32_t(4)); }); });
}
(void)({ const Value t193172 = P14_85740; ({ const Value t193173[] = {({ const Value t193174[] = {Value(56.0), Value(104.0), Value(64.0), Value(109.0), Value(1.0)}; call(G.bx_3625, undefined, t193174, uint32_t(5)); }), TX(2510)}; invoke(t193172, NM(96), SITE(127902), t193173, uint32_t(2)); }); });
(void)({ const Value t193175 = P14_85740; ({ const Value t193176[] = {({ const Value t193177[] = {Value((-70.0)), Value(64.0), Value(70.0), Value(78.0)}; call(G.bx_3625, undefined, t193177, uint32_t(4)); }), Value(64.0), Value(78.0), listed({listed({Value(0.0), listed({Value(124.0), Value(92.0), Value(60.0)}), Value(0.35)}), listed({Value(1.0), listed({Value(124.0), Value(92.0), Value(60.0)}), Value(0.0)})})}; invoke(t193175, NM(236), SITE(127903), t193176, uint32_t(4)); }); });
return undefined;
}
// tape 116116
Value w14479(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85838 = c[0]; Value x_85839 = c[1]; Value y02_85840 = c[2]; Value y12_85841 = c[3]; 
{ Value y_85842 = y02_85840;
for (; ({ Value t193884 = y_85842; less(t193884, Value((num(y12_85841) - 14.0)), 0); }); (void)(y_85842 = add(y_85842, Value(24.0)))) {
(void)({ const Value t193885 = P14_85838; ({ const Value t193886[] = {({ const Value t193887[] = {Value((num(x_85839) - 2.0)), y_85842, add(x_85839, Value(2.0)), add(y_85842, Value(16.0))}; call(G.bx_3625, undefined, t193887, uint32_t(4)); }), listed({Value(150.0), Value(30.0), Value(28.0)}), Value(0.85)}; invoke(t193885, NM(96), SITE(128098), t193886, uint32_t(3)); }); });
} }
{ double q2_85843 = 6.0;
for (; ({ double t193889 = q2_85843; (t193889 < (num(x_85839) - 10.0)); }); (void)(q2_85843 = (q2_85843 + 24.0))) {
(void)({ const Value t193890 = P14_85838; ({ const Value t193891[] = {({ const Value t193892[] = {Value(q2_85843), Value((num(y12_85841) - 4.0)), Value((q2_85843 + 16.0)), y12_85841}; call(G.bx_3625, undefined, t193892, uint32_t(4)); }), listed({Value(150.0), Value(30.0), Value(28.0)}), Value(0.85)}; invoke(t193890, NM(96), SITE(128099), t193891, uint32_t(3)); }); });
} }
return undefined;
}
// first 116203
Value w14490(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85872 = c[0]; 
(void)({ const Value t193958 = P14_85872; ({ const Value t193959[] = {TX(8967), Value(2.6), TX(2549), Value(1.0)}; invoke(t193958, NM(183), SITE(128115), t193959, uint32_t(4)); }); });
(void)({ const Value t193960 = P14_85872; ({ const Value t193961[] = {TX(8968), Value(1.6), TX(2549), Value(1.0)}; invoke(t193960, NM(183), SITE(128116), t193961, uint32_t(4)); }); });
(void)({ const Value t193962 = P14_85872; ({ const Value t193963[] = {({ const Value t193964[] = {Value(70.0), Value(92.0), Value(78.0), Value(150.0)}; call(G.bx_3625, undefined, t193964, uint32_t(4)); }), TX(2510)}; invoke(t193962, NM(96), SITE(128117), t193963, uint32_t(2)); }); });
return undefined;
}
// bonnet 119584
Value w14726(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86543 = c[0]; 
Value d_86544 = ({ const Value t198360[] = {TX(9485)}; call(G.s_3754, undefined, t198360, uint32_t(1)); });
(void)({ const Value t198361 = P14_86543; ({ const Value t198362[] = {d_86544}; invoke(t198361, NM(181), SITE(129560), t198362, uint32_t(1)); }); });
(void)({ const Value t198363 = P14_86543; ({ const Value t198364[] = {d_86544, Value((-30.0)), Value((-13.6)), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.55), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t198363, NM(236), SITE(129561), t198364, uint32_t(4)); }); });
return undefined;
}
// front 121795
Value w14824(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87227 = c[0]; 
(void)({ const Value t202870 = P14_87227; ({ const Value t202871[] = {({ const Value t202872[] = {Value((-58.0)), Value(14.0), Value(116.0), Value(14.0)}; call(G.box6_3784, undefined, t202872, uint32_t(4)); }), TX(1424)}; invoke(t202870, NM(181), SITE(131112), t202871, uint32_t(2)); }); });
(void)({ const Value t202873 = P14_87227; ({ const Value t202874[] = {Value(70.4), Value(28.9), Value(19.0)}; invoke(t202873, NM(539), SITE(131113), t202874, uint32_t(3)); }); });
(void)({ const Value t202875 = P14_87227; ({ const Value t202876[] = {({ const Value t202877[] = {G.E56f_3813}; call(G.half2_3779, undefined, t202877, uint32_t(1)); }), TX(1446)}; invoke(t202875, NM(181), SITE(131114), t202876, uint32_t(2)); }); });
(void)({ const Value t202878[] = {P14_87227, ({ const Value t202879[] = {TX(10291)}; call(G.half2_3779, undefined, t202879, uint32_t(1)); }), ({ const Value t202880[] = {TX(10292)}; call(G.half2_3779, undefined, t202880, uint32_t(1)); }), Value(80.0), Value(110.0)}; call(G.pane5_3788, undefined, t202878, uint32_t(5)); });
(void)({ const Value t202881 = P14_87227; ({ const Value t202882[] = {({ const Value t202883[] = {TX(10293)}; call(G.shut_3781, undefined, t202883, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.75)}; invoke(t202881, NM(96), SITE(131115), t202882, uint32_t(3)); }); });
(void)({ const Value t202884 = P14_87227; ({ const Value t202885[] = {({ const Value t202886[] = {Value((-11.4)), Value(102.0), Value(23.0), Value(6.4), Value(2.4)}; call(G.box6_3784, undefined, t202886, uint32_t(5)); }), TX(1424), Value(0.85)}; invoke(t202884, NM(181), SITE(131116), t202885, uint32_t(3)); }); });
Value b_87228 = ({ const Value t202887[] = {TX(10294)}; call(G.half2_3779, undefined, t202887, uint32_t(1)); });
(void)({ const Value t202888 = P14_87227; ({ const Value t202889[] = {b_87228}; invoke(t202888, NM(181), SITE(131117), t202889, uint32_t(1)); }); });
(void)({ const Value t202890 = P14_87227; ({ const Value t202891[] = {b_87228, Value(17.0), Value(82.0), listed({listed({Value(0.0), TX(1766), Value(0.85)}), listed({Value(0.18), TX(1766), Value(0.42)}), listed({Value(0.4), TX(1766), Value(0.04)}), listed({Value(0.62), TX(1355), Value(0.05)}), listed({Value(0.66), TX(1355), Value(0.4)}), listed({Value(0.86), TX(1355), Value(0.22)}), listed({Value(1.0), TX(1355), Value(0.02)})})}; invoke(t202890, NM(236), SITE(131118), t202891, uint32_t(4)); }); });
(void)({ const Value t202892 = P14_87227; ({ const Value t202893[] = {b_87228, Value((-83.75)), Value(83.75), listed({listed({Value(0.0), TX(1766), Value(0.6)}), listed({Value(0.09), TX(1766), Value(0.2)}), listed({Value(0.2), TX(1766), Value(0.0)}), listed({Value(0.8), TX(1766), Value(0.0)}), listed({Value(0.91), TX(1766), Value(0.2)}), listed({Value(1.0), TX(1766), Value(0.6)})})}; invoke(t202892, NM(1803), SITE(131119), t202893, uint32_t(4)); }); });
(void)({ const Value t202894 = P14_87227; ({ const Value t202895[] = {({ const Value t202896[] = {TX(10295)}; call(G.half2_3779, undefined, t202896, uint32_t(1)); }), TX(1424), Value(0.85)}; invoke(t202894, NM(181), SITE(131120), t202895, uint32_t(3)); }); });
(void)({ const Value t202897 = P14_87227; ({ const Value t202898[] = {({ const Value t202899[] = {TX(10296)}; call(G.run4_3782, undefined, t202899, uint32_t(1)); }), Value(0.9), TX(1424), Value(0.9)}; invoke(t202897, NM(1804), SITE(131121), t202898, uint32_t(4)); }); });
(void)({ const Value t202900 = P14_87227; ({ const Value t202901[] = {({ const Value t202902[] = {TX(10297)}; call(G.arch2_3780, undefined, t202902, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t202900, NM(183), SITE(131122), t202901, uint32_t(4)); }); });
(void)({ const Value t202903 = P14_87227; ({ const Value t202904[] = {({ const Value t202905[] = {TX(10298)}; call(G.run4_3782, undefined, t202905, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.75)}; invoke(t202903, NM(1804), SITE(131123), t202904, uint32_t(4)); }); });
(void)({ const Value t202906 = P14_87227; ({ const Value t202907[] = {({ const Value t202908[] = {TX(10299)}; call(G.run4_3782, undefined, t202908, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.28)}; invoke(t202906, NM(1804), SITE(131124), t202907, uint32_t(4)); }); });
(void)({ const Value t202909 = P14_87227; ({ const Value t202910[] = {({ const Value t202911[] = {Value(0.0), Value(77.4), Value(17.6), Value(4.0)}; call(G.ov2_3783, undefined, t202911, uint32_t(4)); }), Value(73.0), Value(81.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.5), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t202909, NM(236), SITE(131125), t202910, uint32_t(4)); }); });
Value lid6_87229 = ({ const Value t202912[] = {TX(10300)}; call(G.shut_3781, undefined, t202912, uint32_t(1)); });
(void)({ const Value t202913 = P14_87227; ({ const Value t202914[] = {lid6_87229, Value(61.0), Value(71.6), listed({listed({Value(0.0), TX(1355), Value(0.16)}), listed({Value(1.0), TX(1355), Value(0.02)})})}; invoke(t202913, NM(1805), SITE(131126), t202914, uint32_t(4)); }); });
(void)({ const Value t202915 = P14_87227; ({ const Value t202916[] = {lid6_87229, Value(0.5), TX(2505), Value(0.75)}; invoke(t202915, NM(1804), SITE(131127), t202916, uint32_t(4)); }); });
if (truthy(({ const Value t202917[] = {P14_87227}; call(G.LIT4_3794, undefined, t202917, uint32_t(1)); }))) {
{
(void)({ const Value t202918 = P14_87227; ({ const Value t202919[] = {({ const Value t202920[] = {TX(10301)}; call(G.shut_3781, undefined, t202920, uint32_t(1)); }), Value(60.0), Value(80.0), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.7), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t202918, NM(1805), SITE(131128), t202919, uint32_t(4)); }); });
(void)({ const Value t202921 = P14_87227; ({ const Value t202922[] = {({ const Value t202923[] = {Value(50.2), Value(70.0), Value(9.0)}; call(G.ov2_3783, undefined, t202923, uint32_t(3)); }), TX(1424)}; invoke(t202921, NM(96), SITE(131129), t202922, uint32_t(2)); }); });
(void)({ const Value t202924 = P14_87227; ({ const Value t202925[] = {TX(180), ({ const Value t202926[] = {Value(50.2), Value(70.0), Value(7.8)}; call(G.ov2_3783, undefined, t202926, uint32_t(3)); })}; invoke(t202924, NM(257), SITE(131130), t202925, uint32_t(2)); }); });
}
} else {
(void)({ Value t202928; t202928 = ({ const Value t202929 = get(get(P14_87227, NM(112), SITE(131131)), NM(476), SITE(131132)); if (t202929.none()) goto L202927; ({ const Value t202930[] = {made(SHAPE(2051), {TX(180), listed({Value(42.4), Value(62.2), Value(58.0), Value(77.8)})})}; invoke(t202929, NM(2), SITE(131133), t202930, uint32_t(1)); }); }); L202927: t202928; });
}
(void)({ const Value t202931 = P14_87227; ({ const Value t202932[] = {({ const Value t202933[] = {TX(10302)}; call(G.arch2_3780, undefined, t202933, uint32_t(1)); }), Value(0.6), TX(2505), Value(0.8)}; invoke(t202931, NM(183), SITE(131134), t202932, uint32_t(4)); }); });
(void)({ const Value t202934 = P14_87227; ({ const Value t202935[] = {({ const Value t202936[] = {TX(10303)}; call(G.half2_3779, undefined, t202936, uint32_t(1)); }), Value(46.0), Value(60.0), listed({listed({Value(0.0), TX(1416), Value(0.12)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t202934, NM(236), SITE(131135), t202935, uint32_t(4)); }); });
Value lamp8_87230 = TX(10304);
(void)({ const Value t202937 = P14_87227; ({ const Value t202938[] = {({ const Value t202939[] = {TX(10305)}; call(G.shut_3781, undefined, t202939, uint32_t(1)); }), TX(1424), Value(0.8)}; invoke(t202937, NM(96), SITE(131136), t202938, uint32_t(3)); }); });
(void)({ const Value t202940 = P14_87227; ({ const Value t202941[] = {TX(1857), ({ const Value t202942[] = {lamp8_87230}; call(G.shut_3781, undefined, t202942, uint32_t(1)); }), listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t202940, NM(257), SITE(131137), t202941, uint32_t(3)); }); });
(void)({ const Value t202943 = P14_87227; ({ const Value t202944[] = {TX(8815), ({ const Value t202945[] = {TX(10306)}; call(G.shut_3781, undefined, t202945, uint32_t(1)); }), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t202943, NM(257), SITE(131138), t202944, uint32_t(3)); }); });
for (Walk t202946(listed({Value(38.0), Value(41.0), Value(44.0), Value(47.0), Value(50.0), Value(53.0)})); t202946.next();) { Value x_87231 = t202946.now();
(void)({ const Value t202947 = P14_87227; ({ const Value t202948[] = {glue({TX(1643), x_87231, TX(10307)}), Value(0.3), TX(2532), Value(0.5)}; invoke(t202947, NM(1804), SITE(131139), t202948, uint32_t(4)); }); });
}
(void)({ const Value t202949 = P14_87227; ({ const Value t202950[] = {({ const Value t202951[] = {TX(10308)}; call(G.half2_3779, undefined, t202951, uint32_t(1)); }), TX(1424)}; invoke(t202949, NM(181), SITE(131140), t202950, uint32_t(2)); }); });
(void)({ const Value t202952 = P14_87227; ({ const Value t202953[] = {({ const Value t202954[] = {TX(10309)}; call(G.half2_3779, undefined, t202954, uint32_t(1)); }), TX(2510)}; invoke(t202952, NM(181), SITE(131141), t202953, uint32_t(2)); }); });
(void)({ const Value t202955 = P14_87227; ({ const Value t202956[] = {({ const Value t202957[] = {TX(10310)}; call(G.arch2_3780, undefined, t202957, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.7)}; invoke(t202955, NM(183), SITE(131142), t202956, uint32_t(4)); }); });
(void)({ const Value t202958 = P14_87227; ({ const Value t202959[] = {Value(0.0), Value(39.6), Value(46.0), Value(10.4)}; invoke(t202958, NM(573), SITE(131143), t202959, uint32_t(4)); }); });
(void)({ const Value t202960 = P14_87227; ({ const Value t202961[] = {({ const Value t202962[] = {TX(10311)}; call(G.shut_3781, undefined, t202962, uint32_t(1)); }), listed({Value(168.0), Value(84.0), Value(30.0)})}; invoke(t202960, NM(96), SITE(131144), t202961, uint32_t(2)); }); });
(void)({ const Value t202963 = P14_87227; ({ const Value t202964[] = {({ const Value t202965[] = {TX(10312)}; call(G.run4_3782, undefined, t202965, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.75)}; invoke(t202963, NM(1804), SITE(131145), t202964, uint32_t(4)); }); });
return undefined;
}
// front 122228
Value w14839(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87287 = c[0]; 
(void)({ const Value t203801 = P14_87287; ({ const Value t203802[] = {({ const Value t203803[] = {Value((-62.0)), Value(17.0), Value(124.0), Value(16.0)}; call(G.box6_3784, undefined, t203803, uint32_t(4)); }), TX(1424)}; invoke(t203801, NM(181), SITE(131416), t203802, uint32_t(2)); }); });
(void)({ const Value t203804 = P14_87287; ({ const Value t203805[] = {Value(75.2), Value(32.6), Value(22.5)}; invoke(t203804, NM(539), SITE(131417), t203805, uint32_t(3)); }); });
(void)({ const Value t203806 = P14_87287; ({ const Value t203807[] = {({ const Value t203808[] = {TX(10499)}; call(G.half2_3779, undefined, t203808, uint32_t(1)); }), Value(19.0), Value(26.0), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), TX(2510)})})}; invoke(t203806, NM(236), SITE(131418), t203807, uint32_t(4)); }); });
(void)({ const Value t203809[] = {P14_87287, ({ const Value t203810[] = {G.E59f_3819}; call(G.half2_3779, undefined, t203810, uint32_t(1)); }), Value(175.5), Value(24.0), Value(132.3), Value(94.0)}; call(G.paint2_3786, undefined, t203809, uint32_t(6)); });
(void)({ const Value t203811[] = {P14_87287, ({ const Value t203812[] = {TX(10500)}; call(G.half2_3779, undefined, t203812, uint32_t(1)); }), ({ const Value t203813[] = {TX(10501)}; call(G.half2_3779, undefined, t203813, uint32_t(1)); }), Value(95.0), Value(125.0)}; call(G.pane5_3788, undefined, t203811, uint32_t(5)); });
(void)({ const Value t203814 = P14_87287; ({ const Value t203815[] = {({ const Value t203816[] = {TX(10502)}; call(G.shut_3781, undefined, t203816, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t203814, NM(96), SITE(131419), t203815, uint32_t(3)); }); });
(void)({ const Value t203817 = P14_87287; ({ const Value t203818[] = {({ const Value t203819[] = {Value((-11.6)), Value(113.6), Value(23.2), Value(6.0), Value(2.0)}; call(G.box6_3784, undefined, t203819, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t203817, NM(181), SITE(131420), t203818, uint32_t(3)); }); });
(void)({ const Value t203820 = P14_87287; ({ const Value t203821[] = {({ const Value t203822[] = {TX(10503)}; call(G.run4_3782, undefined, t203822, uint32_t(1)); }), Value(1.0), TX(1424), Value(0.9)}; invoke(t203820, NM(183), SITE(131421), t203821, uint32_t(4)); }); });
(void)({ const Value t203823 = P14_87287; ({ const Value t203824[] = {({ const Value t203825[] = {TX(10504)}; call(G.run4_3782, undefined, t203825, uint32_t(1)); }), Value(1.0), TX(1424), Value(0.9)}; invoke(t203823, NM(183), SITE(131422), t203824, uint32_t(4)); }); });
(void)({ const Value t203826 = P14_87287; ({ const Value t203827[] = {({ const Value t203828[] = {TX(10505)}; call(G.half2_3779, undefined, t203828, uint32_t(1)); }), Value(66.0), Value(96.0), listed({listed({Value(0.0), TX(1355), Value(0.4)}), listed({Value(0.45), TX(1355), Value(0.22)}), listed({Value(1.0), TX(1416), Value(0.1)})})}; invoke(t203826, NM(236), SITE(131423), t203827, uint32_t(4)); }); });
(void)({ const Value t203829 = P14_87287; ({ const Value t203830[] = {({ const Value t203831[] = {TX(10506)}; call(G.run4_3782, undefined, t203831, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.75)}; invoke(t203829, NM(1804), SITE(131424), t203830, uint32_t(4)); }); });
(void)({ const Value t203832 = P14_87287; ({ const Value t203833[] = {({ const Value t203834[] = {TX(10507)}; call(G.run4_3782, undefined, t203834, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.4)}; invoke(t203832, NM(1804), SITE(131425), t203833, uint32_t(4)); }); });
(void)({ const Value t203835 = P14_87287; ({ const Value t203836[] = {({ const Value t203837[] = {TX(10508)}; call(G.shut_3781, undefined, t203837, uint32_t(1)); }), Value(72.0), Value(93.0), listed({listed({Value(0.0), TX(1355), Value(0.02)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t203835, NM(1805), SITE(131426), t203836, uint32_t(4)); }); });
(void)({ const Value t203838 = P14_87287; ({ const Value t203839[] = {({ const Value t203840[] = {TX(10509)}; call(G.arch2_3780, undefined, t203840, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t203838, NM(183), SITE(131427), t203839, uint32_t(4)); }); });
(void)({ const Value t203841 = P14_87287; ({ const Value t203842[] = {({ const Value t203843[] = {TX(10510)}; call(G.half2_3779, undefined, t203843, uint32_t(1)); }), TX(1424), Value(0.75)}; invoke(t203841, NM(181), SITE(131428), t203842, uint32_t(3)); }); });
Value o_87288 = TX(10511);
(void)({ const Value t203844 = P14_87287; ({ const Value t203845[] = {({ const Value t203846[] = {o_87288}; call(G.shut_3781, undefined, t203846, uint32_t(1)); }), TX(1424), Value(0.9)}; invoke(t203844, NM(96), SITE(131429), t203845, uint32_t(3)); }); });
(void)({ const Value t203847 = P14_87287; ({ const Value t203848[] = {TX(8815), ({ const Value t203849[] = {TX(10512)}; call(G.shut_3781, undefined, t203849, uint32_t(1)); }), listed({Value(156.0), Value(162.0), Value(164.0)})}; invoke(t203847, NM(257), SITE(131430), t203848, uint32_t(3)); }); });
(void)({ const Value t203850 = P14_87287; ({ const Value t203851[] = {TX(180), ({ const Value t203852[] = {TX(10513)}; call(G.shut_3781, undefined, t203852, uint32_t(1)); }), listed({Value(140.0), Value(148.0), Value(152.0)})}; invoke(t203850, NM(257), SITE(131431), t203851, uint32_t(3)); }); });
(void)({ const Value t203853 = P14_87287; ({ const Value t203854[] = {({ const Value t203855[] = {TX(10513)}; call(G.shut_3781, undefined, t203855, uint32_t(1)); }), Value(58.0), Value(74.0), listed({listed({Value(0.0), TX(1424), Value(0.26)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.24)})})}; invoke(t203853, NM(1805), SITE(131432), t203854, uint32_t(4)); }); });
(void)({ const Value t203856 = P14_87287; ({ const Value t203857[] = {TX(1857), ({ const Value t203858[] = {TX(10514)}; call(G.shut_3781, undefined, t203858, uint32_t(1)); }), listed({Value(206.0), Value(128.0), Value(40.0)})}; invoke(t203856, NM(257), SITE(131433), t203857, uint32_t(3)); }); });
for (Walk t203859(listed({Value(49.0), Value(53.0), Value(57.0), Value(61.0), Value(65.0)})); t203859.next();) { Value x_87289 = t203859.now();
(void)({ const Value t203860 = P14_87287; ({ const Value t203861[] = {glue({TX(1643), x_87289, TX(10515)}), Value(0.25), TX(2510), Value(0.4)}; invoke(t203860, NM(1804), SITE(131434), t203861, uint32_t(4)); }); });
}
(void)({ const Value t203862 = P14_87287; ({ const Value t203863[] = {({ const Value t203864[] = {Value(56.6), Value(66.0), Value(5.0)}; call(G.ov2_3783, undefined, t203864, uint32_t(3)); }), Value(0.35), TX(2510), Value(0.3)}; invoke(t203862, NM(1804), SITE(131435), t203863, uint32_t(4)); }); });
for (Walk t203865(listed({Value(36.0), Value(39.6)})); t203865.next();) { Value x_87290 = t203865.now();
(void)({ const Value t203866 = P14_87287; ({ const Value t203867[] = {glue({TX(1643), x_87290, TX(10516), Value((less(x_87290, Value(38.0), 0) ? 68.0 : 71.0))}), Value(0.25), TX(2510), Value(0.4)}; invoke(t203866, NM(1804), SITE(131436), t203867, uint32_t(4)); }); });
}
(void)({ const Value t203868 = P14_87287; ({ const Value t203869[] = {({ const Value t203870[] = {TX(10517)}; call(G.half2_3779, undefined, t203870, uint32_t(1)); }), Value(46.0), Value(57.0), listed({listed({Value(0.0), TX(1416), Value(0.2)}), listed({Value(0.6), TX(1355), Value(0.02)}), listed({Value(0.86), TX(1355), Value(0.42)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t203868, NM(236), SITE(131437), t203869, uint32_t(4)); }); });
(void)({ const Value t203871 = P14_87287; ({ const Value t203872[] = {({ const Value t203873[] = {TX(10518)}; call(G.arch2_3780, undefined, t203873, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.8)}; invoke(t203871, NM(183), SITE(131438), t203872, uint32_t(4)); }); });
for (Walk t203874(listed({Value(53.6), Value(50.4), Value(47.0)})); t203874.next();) { Value y_87291 = t203874.now();
(void)({ const Value t203875 = P14_87287; ({ const Value t203876[] = {({ const Value t203877[] = {glue({TX(9426), y_87291, TX(10519), y_87291, TX(10494), Value((num(y_87291) - 1.0))})}; call(G.arch2_3780, undefined, t203877, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.5)}; invoke(t203875, NM(183), SITE(131439), t203876, uint32_t(4)); }); });
}
(void)({ const Value t203878 = P14_87287; ({ const Value t203879[] = {({ const Value t203880[] = {TX(10520)}; call(G.half2_3779, undefined, t203880, uint32_t(1)); }), Value(32.0), Value(41.0), listed({listed({Value(0.0), TX(2510)}), listed({Value(0.5), TX(1424)}), listed({Value(1.0), TX(1424)})})}; invoke(t203878, NM(236), SITE(131440), t203879, uint32_t(4)); }); });
(void)({ const Value t203881 = P14_87287; ({ const Value t203882[] = {({ const Value t203883[] = {TX(10520)}; call(G.half2_3779, undefined, t203883, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.7)}; invoke(t203881, NM(183), SITE(131441), t203882, uint32_t(4)); }); });
(void)({ const Value t203884 = P14_87287; ({ const Value t203885[] = {TX(10521), Value(0.5), listed({Value(48.0), Value(51.0), Value(54.0)}), Value(0.9)}; invoke(t203884, NM(183), SITE(131442), t203885, uint32_t(4)); }); });
(void)({ const Value t203886 = P14_87287; ({ const Value t203887[] = {({ const Value t203888[] = {Value(50.4), Value(37.0), Value(6.4)}; call(G.ov2_3783, undefined, t203888, uint32_t(3)); }), TX(1416)}; invoke(t203886, NM(96), SITE(131443), t203887, uint32_t(2)); }); });
(void)({ const Value t203889 = P14_87287; ({ const Value t203890[] = {({ const Value t203891[] = {Value(50.4), Value(37.0), Value(6.4)}; call(G.ov2_3783, undefined, t203891, uint32_t(3)); }), Value(30.0), Value(44.0), listed({listed({Value(0.0), TX(1766), Value(0.2)}), listed({Value(1.0), TX(1766), Value(0.9)})})}; invoke(t203889, NM(1805), SITE(131444), t203890, uint32_t(4)); }); });
(void)({ const Value t203892 = P14_87287; ({ const Value t203893[] = {({ const Value t203894[] = {Value(50.4), Value(36.6), Value(4.7)}; call(G.ov2_3783, undefined, t203894, uint32_t(3)); }), TX(1424)}; invoke(t203892, NM(96), SITE(131445), t203893, uint32_t(2)); }); });
(void)({ const Value t203895 = P14_87287; ({ const Value t203896[] = {({ const Value t203897[] = {Value(50.4), Value(36.6), Value(4.0)}; call(G.ov2_3783, undefined, t203897, uint32_t(3)); }), listed({Value(168.0), Value(176.0), Value(180.0)})}; invoke(t203895, NM(96), SITE(131446), t203896, uint32_t(2)); }); });
(void)({ const Value t203898 = P14_87287; ({ const Value t203899[] = {({ const Value t203900[] = {Value(50.4), Value(36.6), Value(4.0)}; call(G.ov2_3783, undefined, t203900, uint32_t(3)); }), Value(32.0), Value(41.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.12)})})}; invoke(t203898, NM(1805), SITE(131447), t203899, uint32_t(4)); }); });
(void)({ const Value t203901 = P14_87287; ({ const Value t203902[] = {TX(10522), Value(0.25), TX(2510), Value(0.5)}; invoke(t203901, NM(1804), SITE(131448), t203902, uint32_t(4)); }); });
(void)({ const Value t203903 = P14_87287; ({ const Value t203904[] = {({ const Value t203905[] = {TX(10523)}; call(G.shut_3781, undefined, t203905, uint32_t(1)); }), Value(30.0), Value(43.0), listed({listed({Value(0.0), TX(1416)}), listed({Value(1.0), TX(1424)})})}; invoke(t203903, NM(1805), SITE(131449), t203904, uint32_t(4)); }); });
(void)({ const Value t203906 = P14_87287; ({ const Value t203907[] = {({ const Value t203908[] = {TX(10523)}; call(G.shut_3781, undefined, t203908, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.7)}; invoke(t203906, NM(1804), SITE(131450), t203907, uint32_t(4)); }); });
(void)({ const Value t203909 = P14_87287; ({ const Value t203910[] = {({ const Value t203911[] = {TX(10524)}; call(G.half2_3779, undefined, t203911, uint32_t(1)); }), Value(24.0), Value(29.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t203909, NM(236), SITE(131451), t203910, uint32_t(4)); }); });
(void)({ const Value t203912 = P14_87287; ({ const Value t203913[] = {({ const Value t203914[] = {TX(10525)}; call(G.arch2_3780, undefined, t203914, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.6)}; invoke(t203912, NM(183), SITE(131452), t203913, uint32_t(4)); }); });
(void)({ const Value t203915 = P14_87287; ({ const Value t203916[] = {Value(0.0), Value(49.6), Value(30.6), Value(15.4)}; invoke(t203915, NM(573), SITE(131453), t203916, uint32_t(4)); }); });
(void)({ const Value t203917 = P14_87287; ({ const Value t203918[] = {({ const Value t203919[] = {TX(10526)}; call(G.run4_3782, undefined, t203919, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.7)}; invoke(t203917, NM(1804), SITE(131454), t203918, uint32_t(4)); }); });
return undefined;
}
// f3 124245
Value f14921(double d_87707, Value x_87705) { 
return glue({TX(1643), Value((num(add(x_87705, Value(0.2))) - d_87707)), TX(1), Value((66.6 - d_87707)), TX(2502), add(add(x_87705, Value(6.2)), Value(d_87707)), TX(1), Value((66.6 - d_87707)), TX(2526), add(add(x_87705, Value(6.8)), Value(d_87707)), TX(1), Value((66.6 - d_87707)), TX(197), add(add(x_87705, Value(7.0)), Value(d_87707)), TX(1), Value((67.0 - d_87707)), TX(197), add(add(x_87705, Value(7.0)), Value(d_87707)), TX(1), Value(67.6), TX(2526), add(add(x_87705, Value(6.8)), Value(d_87707)), TX(11227), add(add(x_87705, Value(7.6)), Value(d_87707)), TX(11228), add(add(x_87705, Value(8.6)), Value(d_87707)), TX(1), Value(78.6), TX(2526), add(add(x_87705, Value(8.8)), Value(d_87707)), TX(1), Value((79.4 + d_87707)), TX(197), add(add(x_87705, Value(8.4)), Value(d_87707)), TX(1), Value((79.8 + d_87707)), TX(197), add(add(x_87705, Value(7.6)), Value(d_87707)), TX(1), Value((79.8 + d_87707)), TX(2502), Value((num(add(x_87705, Value(2.6))) - d_87707)), TX(1), Value((79.8 + d_87707)), TX(2526), Value((num(add(x_87705, Value(1.8))) - d_87707)), TX(1), Value((79.8 + d_87707)), TX(197), Value((num(add(x_87705, Value(1.4))) - d_87707)), TX(1), Value((79.4 + d_87707)), TX(197), Value((num(add(x_87705, Value(1.2))) - d_87707)), TX(11229), Value((num(add(x_87705, Value(0.2))) - d_87707)), TX(11228), Value(((num(x_87705) - 0.6) - d_87707)), TX(11227), Value(((num(x_87705) - 0.6) - d_87707)), TX(11230), Value(((num(x_87705) - 0.6) - d_87707)), TX(1), Value((67.0 - d_87707)), TX(197), Value(((num(x_87705) - 0.4) - d_87707)), TX(1), Value((66.6 - d_87707)), TX(197), Value((num(add(x_87705, Value(0.2))) - d_87707)), TX(1), Value((66.6 - d_87707)), TX(2503)});
}
// function 125072
Value w14966(const Call& c) { (void)c;     Value __87954 = c[0]; Value x_87955 = c[1]; Value y_87956 = c[2]; 
return glue({Value((-num(x_87955))), TX(1), y_87956});
}
// pump 126814
Value w15035(const Call& c) { (void)c;     Value t_88355 = c[0]; 
return Value(!!truthy(get(t_88355, NM(2521), SITE(134480))));
}
// rear 126916
Value w15047(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88427 = c[0]; 
Value D9_88428 = ({ const Value t212028[] = {G.B36_3896}; call(G.sym_3830, undefined, t212028, uint32_t(1)); });
(void)({ const Value t212029 = P14_88427; ({ const Value t212030[] = {Value(75.0), Value(33.7), Value(19.4)}; invoke(t212029, NM(539), SITE(134506), t212030, uint32_t(3)); }); });
(void)({ const Value t212031[] = {P14_88427, Value(130.0), Value(14.0), Value(38.0)}; call(G.under7_3836, undefined, t212031, uint32_t(4)); });
(void)({ const Value t212032 = P14_88427; ({ const Value t212033[] = {({ const Value t212034[] = {Value(36.0), Value(31.4), Value(9.4), Value(5.0), Value(1.8)}; call(G.box7_3833, undefined, t212034, uint32_t(5)); }), TX(2531)}; invoke(t212032, NM(96), SITE(134507), t212033, uint32_t(2)); }); });
(void)({ const Value t212035 = P14_88427; ({ const Value t212036[] = {({ const Value t212037[] = {Value(36.0), Value(31.4), Value(8.2), Value(3.8), Value(1.4)}; call(G.box7_3833, undefined, t212037, uint32_t(5)); }), TX(1424)}; invoke(t212035, NM(96), SITE(134508), t212036, uint32_t(2)); }); });
(void)({ const Value t212038 = P14_88427; ({ const Value t212039[] = {({ const Value t212040[] = {Value(36.0), Value(31.4), Value(9.4), Value(5.0), Value(1.8)}; call(G.box7_3833, undefined, t212040, uint32_t(5)); }), Value(0.3), TX(2505), Value(0.7)}; invoke(t212038, NM(1804), SITE(134509), t212039, uint32_t(4)); }); });
(void)({ const Value t212041 = P14_88427; ({ const Value t212042[] = {D9_88428}; invoke(t212041, NM(181), SITE(134510), t212042, uint32_t(1)); }); });
(void)({ const Value t212043[] = {P14_88427, D9_88428, Value(97.3), Value(40.0), Value(135.1)}; call(G.round11_3834, undefined, t212043, uint32_t(5)); });
Value W8_88429 = TX(12108);
(void)({ const Value t212044 = P14_88427; ({ const Value t212045[] = {TX(12109), Value(92.0), Value(131.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.7), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.15)})})}; invoke(t212044, NM(1805), SITE(134511), t212045, uint32_t(4)); }); });
(void)({ const Value t212046 = P14_88427; ({ const Value t212047[] = {TX(12110), Value(0.6), TX(1416), Value(0.55)}; invoke(t212046, NM(1804), SITE(134512), t212047, uint32_t(4)); }); });
(void)({ const Value t212048[] = {P14_88427, W8_88429, TX(12111), Value(101.0), Value(125.0), listed({listed({Value(25.0), Value(107.0), Value(20.0), Value(8.6)})})}; call(G.pane6_3837, undefined, t212048, uint32_t(6)); });
(void)({ const Value t212049 = P14_88427; ({ const Value t212050[] = {W8_88429, Value(1.0), TX(1423), Value(0.95)}; invoke(t212049, NM(183), SITE(134513), t212050, uint32_t(4)); }); });
(void)({ const Value t212051 = P14_88427; ({ const Value t212052[] = {W8_88429, Value(0.3), TX(2505), Value(0.45)}; invoke(t212051, NM(183), SITE(134514), t212052, uint32_t(4)); }); });
Value L3_88430 = TX(12112);
(void)({ const Value t212053 = P14_88427; ({ const Value t212054[] = {L3_88430, Value(88.0), Value(100.0), listed({listed({Value(0.0), TX(1355), Value(0.55)}), listed({Value(0.4), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.2)})})}; invoke(t212053, NM(236), SITE(134515), t212054, uint32_t(4)); }); });
(void)({ const Value t212055 = P14_88427; ({ const Value t212056[] = {TX(12113), Value(0.5), TX(2505), Value(0.85)}; invoke(t212055, NM(1804), SITE(134516), t212056, uint32_t(4)); }); });
(void)({ const Value t212057 = P14_88427; ({ const Value t212058[] = {TX(12114), Value(84.0), Value(90.0), listed({listed({Value(0.0), TX(1416), Value(0.25)}), listed({Value(0.4), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t212057, NM(236), SITE(134517), t212058, uint32_t(4)); }); });
Value cap4_88431 = TX(12115);
(void)({ const Value t212059 = P14_88427; ({ const Value t212060[] = {cap4_88431, TX(1423)}; invoke(t212059, NM(181), SITE(134518), t212060, uint32_t(2)); }); });
(void)({ const Value t212061 = P14_88427; ({ const Value t212062[] = {cap4_88431, Value(0.4), TX(2505), Value(0.7)}; invoke(t212061, NM(183), SITE(134519), t212062, uint32_t(4)); }); });
(void)({ const Value t212063 = P14_88427; ({ const Value t212064[] = {TX(12116), Value(0.5), TX(2532), Value(0.8)}; invoke(t212063, NM(183), SITE(134520), t212064, uint32_t(4)); }); });

(void)({ const Value t212065 = P14_88427; ({ const Value t212066[] = {f15048(1.0), TX(1423)}; invoke(t212065, NM(181), SITE(134521), t212066, uint32_t(2)); }); });
(void)({ const Value t212067 = P14_88427; ({ const Value t212068[] = {f15048(1.1), Value(0.35), TX(2505), Value(0.7)}; invoke(t212067, NM(183), SITE(134522), t212068, uint32_t(4)); }); });
(void)({ const Value t212069 = P14_88427; ({ const Value t212070[] = {f15048(0.0), listed({Value(19.0), Value(21.0), Value(23.0)})}; invoke(t212069, NM(181), SITE(134523), t212070, uint32_t(2)); }); });
(void)({ const Value t212071 = P14_88427; ({ const Value t212072[] = {f15048(0.0), Value(65.0), Value(84.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.72), TX(1424), Value(0.1)}), listed({Value(0.8), listed({Value(120.0), Value(128.0), Value(134.0)}), Value(0.32)}), listed({Value(0.88), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1424), Value(0.5)})})}; invoke(t212071, NM(236), SITE(134524), t212072, uint32_t(4)); }); });

(void)({ const Value t212073 = P14_88427; ({ const Value t212074[] = {f15049(0.9), TX(1423)}; invoke(t212073, NM(96), SITE(134525), t212074, uint32_t(2)); }); });
(void)({ const Value t212075 = P14_88427; ({ const Value t212076[] = {f15049(1.0), Value(0.3), TX(2505), Value(0.8)}; invoke(t212075, NM(1804), SITE(134526), t212076, uint32_t(4)); }); });
(void)({ const Value t212077 = P14_88427; ({ const Value t212078[] = {f15049(0.1), TX(1424)}; invoke(t212077, NM(96), SITE(134527), t212078, uint32_t(2)); }); });
(void)({ const Value t212079 = P14_88427; ({ const Value t212080[] = {TX(46), f15049((-0.4)), listed({Value(134.0), Value(24.0), Value(26.0)})}; invoke(t212079, NM(257), SITE(134528), t212080, uint32_t(3)); }); });
(void)({ const Value t212081 = P14_88427; ({ const Value t212082[] = {TX(12117), Value(0.5), listed({Value(206.0), Value(150.0), Value(146.0)}), Value(0.75)}; invoke(t212081, NM(1804), SITE(134529), t212082, uint32_t(4)); }); });
{ double x_88438 = 18.0;
for (; (x_88438 < 80.0); (void)(x_88438 = (x_88438 + 2.4))) {
(void)({ const Value t212084 = P14_88427; ({ const Value t212085[] = {glue({TX(1643), Value(x_88438), TX(11341), Value(x_88438), TX(12118)}), Value(0.2), TX(8813), Value(0.5)}; invoke(t212084, NM(1804), SITE(134530), t212085, uint32_t(4)); }); });
} }
(void)({ const Value t212086 = P14_88427; ({ const Value t212087[] = {({ const Value t212088[] = {Value(0.0), Value(79.6), Value(1.6)}; call(G.ell_3832, undefined, t212088, uint32_t(3)); }), TX(2549)}; invoke(t212086, NM(181), SITE(134531), t212087, uint32_t(2)); }); });
(void)({ const Value t212089 = P14_88427; ({ const Value t212090[] = {({ const Value t212091[] = {Value(0.0), Value(79.6), Value(0.7)}; call(G.ell_3832, undefined, t212091, uint32_t(3)); }), TX(1424)}; invoke(t212089, NM(181), SITE(134532), t212090, uint32_t(2)); }); });
Value V3_88434 = ({ const Value t212092[] = {TX(12119)}; call(G.sym_3830, undefined, t212092, uint32_t(1)); });
(void)({ const Value t212093 = P14_88427; ({ const Value t212094[] = {V3_88434, TX(1446)}; invoke(t212093, NM(181), SITE(134533), t212094, uint32_t(2)); }); });
(void)({ const Value t212095 = P14_88427; ({ const Value t212096[] = {V3_88434, Value(36.0), Value(48.0), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(0.6), TX(1424), Value(0.06)}), listed({Value(1.0), TX(1424), Value(0.5)})})}; invoke(t212095, NM(236), SITE(134534), t212096, uint32_t(4)); }); });
(void)({ const Value t212097 = P14_88427; ({ const Value t212098[] = {({ const Value t212099[] = {Value(38.0), Value(41.2), Value(5.0), Value(3.9)}; call(G.ell_3832, undefined, t212099, uint32_t(4)); }), TX(1423)}; invoke(t212097, NM(96), SITE(134535), t212098, uint32_t(2)); }); });
(void)({ const Value t212100 = P14_88427; ({ const Value t212101[] = {({ const Value t212102[] = {Value(38.0), Value(41.2), Value(5.0), Value(3.9)}; call(G.ell_3832, undefined, t212102, uint32_t(4)); }), Value(0.3), TX(2505), Value(0.7)}; invoke(t212100, NM(1804), SITE(134536), t212101, uint32_t(4)); }); });
(void)({ const Value t212103 = P14_88427; ({ const Value t212104[] = {({ const Value t212105[] = {Value(38.0), Value(41.2), Value(4.0), Value(3.0)}; call(G.ell_3832, undefined, t212105, uint32_t(4)); }), TX(2532)}; invoke(t212103, NM(96), SITE(134537), t212104, uint32_t(2)); }); });
(void)({ const Value t212106 = P14_88427; ({ const Value t212107[] = {TX(2524), ({ const Value t212108[] = {Value(38.0), Value(41.2), Value(3.6), Value(2.7)}; call(G.ell_3832, undefined, t212108, uint32_t(4)); }), listed({Value(206.0), Value(208.0), Value(202.0)})}; invoke(t212106, NM(257), SITE(134538), t212107, uint32_t(3)); }); });
Value M7_88435 = ({ const Value t212109[] = {TX(12120)}; call(G.sym_3830, undefined, t212109, uint32_t(1)); });
(void)({ const Value t212110 = P14_88427; ({ const Value t212111[] = {M7_88435, TX(1423)}; invoke(t212110, NM(181), SITE(134539), t212111, uint32_t(2)); }); });
(void)({ const Value t212112 = P14_88427; ({ const Value t212113[] = {M7_88435, Value(46.0), Value(63.0), listed({listed({Value(0.0), TX(2505), Value(0.8)}), listed({Value(0.2), TX(2532), Value(0.7)}), listed({Value(0.42), TX(2505), Value(0.4)}), listed({Value(0.56), TX(2532), Value(0.3)}), listed({Value(0.66), TX(1575), Value(0.75)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t212112, NM(236), SITE(134540), t212113, uint32_t(4)); }); });
(void)({ const Value t212114 = P14_88427; ({ const Value t212115[] = {M7_88435, Value(0.4), TX(2505), Value(0.8)}; invoke(t212114, NM(183), SITE(134541), t212115, uint32_t(4)); }); });
(void)({ const Value t212116 = P14_88427; ({ const Value t212117[] = {TX(12121), Value(0.4), TX(2505), Value(0.45)}; invoke(t212116, NM(1804), SITE(134542), t212117, uint32_t(4)); }); });
(void)({ const Value t212118 = P14_88427; ({ const Value t212119[] = {({ const Value t212120[] = {Value(0.0), Value(45.8), Value(32.0), Value(16.4), Value(0.8)}; call(G.box7_3833, undefined, t212120, uint32_t(5)); }), TX(1424)}; invoke(t212118, NM(181), SITE(134543), t212119, uint32_t(2)); }); });
(void)({ const Value t212121 = P14_88427; ({ const Value t212122[] = {Value(0.0), Value(45.8), Value(30.0), Value(14.6)}; invoke(t212121, NM(573), SITE(134544), t212122, uint32_t(4)); }); });
(void)({ const Value t212123 = P14_88427; ({ const Value t212124[] = {TX(12122), TX(1423)}; invoke(t212123, NM(96), SITE(134545), t212124, uint32_t(2)); }); });
(void)({ const Value t212125 = P14_88427; ({ const Value t212126[] = {TX(12123), Value(0.4), TX(2505), Value(0.7)}; invoke(t212125, NM(1804), SITE(134546), t212126, uint32_t(4)); }); });
(void)({ const Value t212127 = P14_88427; ({ const Value t212128[] = {TX(12124), Value(0.5), TX(2532), Value(0.7)}; invoke(t212127, NM(1804), SITE(134547), t212128, uint32_t(4)); }); });
return undefined;
}
// rear 130000
Value w15157(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89180 = c[0]; 
(void)({ const Value t217796 = P14_89180; ({ const Value t217797[] = {({ const Value t217798[] = {TX(13236)}; call(G.half2_3779, undefined, t217798, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t217796, NM(181), SITE(136623), t217797, uint32_t(2)); }); });
(void)({ const Value t217799 = P14_89180; ({ const Value t217800[] = {Value(78.0), Value(37.0), Value(35.5)}; invoke(t217799, NM(539), SITE(136624), t217800, uint32_t(3)); }); });
for (Walk t217801(listed({Value(1.0), Value((-1.0))})); t217801.next();) { Value s2_89185 = t217801.now();
{
Value d_89186 = ({ const Value t217802[] = {glue({Value((num(s2_89185) * 17.0)), TX(13237), Value((num(s2_89185) * 21.0)), TX(13238), Value((num(s2_89185) * 57.0)), TX(13239), Value((num(s2_89185) * 59.0)), TX(13240)})}; call(G.shut_3781, undefined, t217802, uint32_t(1)); });
(void)({ const Value t217803 = P14_89180; ({ const Value t217804[] = {d_89186, Value(9.0), Value(38.0), listed({listed({Value(0.0), listed({Value(8.0), Value(9.0), Value(10.0)})}), listed({Value(0.7), listed({Value(31.0), Value(34.0), Value(36.0)})}), listed({Value(1.0), listed({Value(15.0), Value(16.0), Value(18.0)})})})}; invoke(t217803, NM(236), SITE(136625), t217804, uint32_t(4)); }); });
}
}
(void)({ const Value t217805 = P14_89180; ({ const Value t217806[] = {TX(13241), Value(0.9), listed({Value(50.0), Value(54.0), Value(57.0)}), Value(0.9)}; invoke(t217805, NM(1804), SITE(136626), t217806, uint32_t(4)); }); });
Value G16_89181 = ({ const Value t217807[] = {TX(13242)}; call(G.half2_3779, undefined, t217807, uint32_t(1)); });
(void)({ const Value t217808 = P14_89180; ({ const Value t217809[] = {G16_89181, listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t217808, NM(181), SITE(136627), t217809, uint32_t(2)); }); });
(void)({ const Value t217810 = P14_89180; ({ const Value t217811[] = {G16_89181, Value(14.0), Value(49.0), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.6), TX(1424), Value(0.12)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t217810, NM(236), SITE(136628), t217811, uint32_t(4)); }); });
(void)({ const Value t217812 = P14_89180; ({ const Value t217813[] = {G16_89181, Value(0.5), TX(1424), Value(0.8)}; invoke(t217812, NM(183), SITE(136629), t217813, uint32_t(4)); }); });
(void)({ const Value t217814 = P14_89180; ({ const Value t217815[] = {({ const Value t217816[] = {Value((-9.0)), Value(24.0), Value(18.0), Value(13.0), Value(1.4)}; call(G.box6_3784, undefined, t217816, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t217814, NM(181), SITE(136630), t217815, uint32_t(2)); }); });
(void)({ const Value t217817 = P14_89180; ({ const Value t217818[] = {({ const Value t217819[] = {Value((-9.0)), Value(24.0), Value(18.0), Value(13.0), Value(1.4)}; call(G.box6_3784, undefined, t217819, uint32_t(5)); }), Value(0.5), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.6)}; invoke(t217817, NM(183), SITE(136631), t217818, uint32_t(4)); }); });
for (Walk t217820(listed({Value((-6.8)), Value(6.8)})); t217820.next();) { Value x_89187 = t217820.now();
for (Walk t217821(listed({Value(26.4), Value(34.6)})); t217821.next();) { Value y_89188 = t217821.now();
(void)({ const Value t217822 = P14_89180; ({ const Value t217823[] = {({ const Value t217824[] = {x_89187, y_89188, Value(0.8)}; call(G.ov2_3783, undefined, t217824, uint32_t(3)); }), listed({Value(140.0), Value(146.0), Value(150.0)})}; invoke(t217822, NM(181), SITE(136632), t217823, uint32_t(2)); }); });
}
}
(void)({ const Value t217825 = P14_89180; ({ const Value t217826[] = {TX(13243), Value(2.4), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.95)}; invoke(t217825, NM(1804), SITE(136633), t217826, uint32_t(4)); }); });
(void)({ const Value t217827 = P14_89180; ({ const Value t217828[] = {TX(13244), Value(0.5), TX(1575), Value(0.3)}; invoke(t217827, NM(1804), SITE(136634), t217828, uint32_t(4)); }); });
(void)({ const Value t217829 = P14_89180; ({ const Value t217830[] = {TX(13245), Value(1.6), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(1.0)}; invoke(t217829, NM(1804), SITE(136635), t217830, uint32_t(4)); }); });
Value C5_89182 = ({ const Value t217831[] = {TX(13246)}; call(G.shut_3781, undefined, t217831, uint32_t(1)); });
(void)({ const Value t217832 = P14_89180; ({ const Value t217833[] = {C5_89182, TX(1446)}; invoke(t217832, NM(96), SITE(136636), t217833, uint32_t(2)); }); });
(void)({ const Value t217834 = P14_89180; ({ const Value t217835[] = {C5_89182, Value(30.0), Value(64.0), listed({listed({Value(0.0), TX(1766), Value(0.55)}), listed({Value(0.4), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.08)})})}; invoke(t217834, NM(1805), SITE(136637), t217835, uint32_t(4)); }); });
(void)({ const Value t217836 = P14_89180; ({ const Value t217837[] = {({ const Value t217838[] = {TX(13247)}; call(G.run4_3782, undefined, t217838, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.8)}; invoke(t217836, NM(1804), SITE(136638), t217837, uint32_t(4)); }); });
Value D9_89183 = ({ const Value t217839[] = {TX(13248)}; call(G.half2_3779, undefined, t217839, uint32_t(1)); });
(void)({ const Value t217840 = P14_89180; ({ const Value t217841[] = {D9_89183, TX(1446)}; invoke(t217840, NM(181), SITE(136639), t217841, uint32_t(2)); }); });
(void)({ const Value t217842 = P14_89180; ({ const Value t217843[] = {D9_89183, Value(60.0), Value(105.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.12), TX(1416), Value(0.1)}), listed({Value(0.34), TX(1355), Value(0.14)}), listed({Value(0.42), TX(1416), Value(0.12)}), listed({Value(0.7), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1575), Value(0.34)})})}; invoke(t217842, NM(236), SITE(136640), t217843, uint32_t(4)); }); });
(void)({ const Value t217844 = P14_89180; ({ const Value t217845[] = {D9_89183, Value((-96.0)), Value(96.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.1), TX(1575), Value(0.1)}), listed({Value(0.2), TX(1424), Value(0.12)}), listed({Value(0.3), TX(1424), Value(0.16)}), listed({Value(0.42), TX(1575), Value(0.08)}), listed({Value(0.5), TX(1575), Value(0.14)}), listed({Value(0.58), TX(1575), Value(0.08)}), listed({Value(0.7), TX(1424), Value(0.16)}), listed({Value(0.8), TX(1424), Value(0.12)}), listed({Value(0.9), TX(1575), Value(0.1)}), listed({Value(1.0), TX(1424), Value(0.3)})})}; invoke(t217844, NM(1803), SITE(136641), t217845, uint32_t(4)); }); });
(void)({ const Value t217846 = P14_89180; ({ const Value t217847[] = {({ const Value t217848[] = {TX(13249)}; call(G.run4_3782, undefined, t217848, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.4)}; invoke(t217846, NM(183), SITE(136642), t217847, uint32_t(4)); }); });
(void)({ const Value t217849 = P14_89180; ({ const Value t217850[] = {({ const Value t217851[] = {TX(13250)}; call(G.run4_3782, undefined, t217851, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.4)}; invoke(t217849, NM(183), SITE(136643), t217850, uint32_t(4)); }); });
Value L3_89184 = ({ const Value t217852[] = {TX(13251)}; call(G.half2_3779, undefined, t217852, uint32_t(1)); });
(void)({ const Value t217853 = P14_89180; ({ const Value t217854[] = {L3_89184, TX(1446)}; invoke(t217853, NM(181), SITE(136644), t217854, uint32_t(2)); }); });
(void)({ const Value t217855 = P14_89180; ({ const Value t217856[] = {L3_89184, Value(57.0), Value(63.0), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(0.5), TX(1424), Value(0.15)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t217855, NM(236), SITE(136645), t217856, uint32_t(4)); }); });
(void)({ const Value t217857 = P14_89180; ({ const Value t217858[] = {({ const Value t217859[] = {TX(13252)}; call(G.run4_3782, undefined, t217859, uint32_t(1)); }), Value(0.5), TX(1424), Value(0.8)}; invoke(t217857, NM(183), SITE(136646), t217858, uint32_t(4)); }); });
(void)({ const Value t217860 = P14_89180; ({ const Value t217861[] = {({ const Value t217862[] = {Value(83.4), Value(51.6), Value(8.6)}; call(G.ov2_3783, undefined, t217862, uint32_t(3)); }), listed({Value(18.0), Value(19.0), Value(21.0)})}; invoke(t217860, NM(96), SITE(136647), t217861, uint32_t(2)); }); });
(void)({ const Value t217863 = P14_89180; ({ const Value t217864[] = {TX(46), ({ const Value t217865[] = {Value(83.4), Value(51.6), Value(7.4)}; call(G.ov2_3783, undefined, t217865, uint32_t(3)); }), listed({Value(158.0), Value(18.0), Value(22.0)})}; invoke(t217863, NM(257), SITE(136648), t217864, uint32_t(3)); }); });
(void)({ const Value t217866 = P14_89180; ({ const Value t217867[] = {TX(1857), ({ const Value t217868[] = {Value(83.4), Value(51.6), Value(2.6)}; call(G.ov2_3783, undefined, t217868, uint32_t(3)); }), listed({Value(176.0), Value(62.0), Value(28.0)})}; invoke(t217866, NM(257), SITE(136649), t217867, uint32_t(3)); }); });
(void)({ const Value t217869 = P14_89180; ({ const Value t217870[] = {({ const Value t217871[] = {Value(83.4), Value(51.6), Value(5.0)}; call(G.ov2_3783, undefined, t217871, uint32_t(3)); }), Value(0.5), listed({Value(84.0), Value(8.0), Value(12.0)}), Value(0.8)}; invoke(t217869, NM(1804), SITE(136650), t217870, uint32_t(4)); }); });
(void)({ const Value t217872 = P14_89180; ({ const Value t217873[] = {({ const Value t217874[] = {Value(83.4), Value(51.6), Value(7.4)}; call(G.ov2_3783, undefined, t217874, uint32_t(3)); }), Value(44.0), Value(59.0), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(0.6), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.22)})})}; invoke(t217872, NM(1805), SITE(136651), t217873, uint32_t(4)); }); });
(void)({ const Value t217875 = P14_89180; ({ const Value t217876[] = {({ const Value t217877[] = {Value((-3.4)), Value(47.0), Value(6.8), Value(6.0), Value(0.8)}; call(G.box6_3784, undefined, t217877, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t217875, NM(181), SITE(136652), t217876, uint32_t(2)); }); });
(void)({ const Value t217878 = P14_89180; ({ const Value t217879[] = {TX(1593), ({ const Value t217880[] = {Value((-2.6)), Value(47.8), Value(5.2), Value(4.4), Value(0.6)}; call(G.box6_3784, undefined, t217880, uint32_t(5)); }), listed({Value(168.0), Value(22.0), Value(26.0)})}; invoke(t217878, NM(257), SITE(136653), t217879, uint32_t(3)); }); });
if (!truthy(get(get(P14_89180, NM(112), SITE(136654)), NM(978), SITE(136655)))) {
{
(void)({ const Value t217881 = P14_89180; ({ const Value t217882[] = {TX(13253), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t217881, NM(181), SITE(136656), t217882, uint32_t(2)); }); });
Value W8_89189 = TX(13254);
(void)({ const Value t217883 = P14_89180; ({ const Value t217884[] = {W8_89189, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t217883, NM(181), SITE(136657), t217884, uint32_t(2)); }); });
(void)({ const Value t217885 = P14_89180; ({ const Value t217886[] = {W8_89189, Value(84.6), Value(97.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1575), Value(0.04)}), listed({Value(0.9), TX(1575), Value(0.12)}), listed({Value(1.0), TX(1575), Value(0.35)})})}; invoke(t217885, NM(236), SITE(136658), t217886, uint32_t(4)); }); });
(void)({ const Value t217887 = P14_89180; ({ const Value t217888[] = {TX(13255), Value(0.5), TX(1424), Value(0.8)}; invoke(t217887, NM(183), SITE(136659), t217888, uint32_t(4)); }); });
(void)({ const Value t217889 = P14_89180; ({ const Value t217890[] = {TX(13256), TX(1446)}; invoke(t217889, NM(96), SITE(136660), t217890, uint32_t(2)); }); });
}
}
return undefined;
}
// unit 131004
Value w15256(const Call& c) { (void)c;     Value v_89744 = c[0]; 
double g_89745 = num(({ const Value t219477 = ({ const Value t219475 = global(NM(14), SITE(137055)); ({ Arr* t219476 = array(1); spread(t219476, v_89744); const Value t219476r = invoke(t219475, NM(1724), SITE(137056), t219476->a, uint32_t(t219476->n)); keep(t219476); t219476r; }); }); truthy(t219477) ? t219477 : Value(1.0); }));
return ({ const Value t219478 = v_89744; ({ const Value t219479[] = {Value(function(w15257, "", 1, {Value(g_89745)}, 2))}; invoke(t219478, NM(16), SITE(137057), t219479, uint32_t(1)); }); });
}
// draw 132558
Value w15454(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_90664 = c[0]; Value K_90665 = c[1]; Value st4_90666 = c[2]; Value s2_90667 = c[3]; 
(void)({ const double t221533 = 0.0; set(self, NM(3280), Value(t221533), SITE(138752)); t221533; });
(void)({ const Value t221534 = self; ({ const Value t221535[] = {A3_90664, K_90665, s2_90667}; invoke(t221534, NM(2650), SITE(138753), t221535, uint32_t(3)); }); });
const Value t221537 = ({ const Value t221536 = get(self, NM(312), SITE(138754)); !truthy(t221536) ? t221536 : made(SHAPE(2135), {get(self, NM(312), SITE(138755)), get(A3_90664, NM(4), SITE(138756))}); }); needObject(t221537); Value gl_90668 = get(t221537, NM(312), SITE(138757)); Value w_90669 = get(t221537, NM(4), SITE(138758)); Value here3_90670 = get(K_90665, NM(120), SITE(138759)); Value q2_90671 = made(SHAPE(2136), {get(st4_90666, NM(122), SITE(138760)), ({ const Value t221538 = get(here3_90670, NM(103), SITE(138761)); truthy(t221538) ? t221538 : Value(0.0); }), get(here3_90670, NM(104), SITE(138762)), Value(1.0)}); Value l_90672 = (truthy(get(A3_90664, NM(325), SITE(138766))) ? ({ Value t221539 = add(s2_90667, Value(1.0)); Value t221540 = add(s2_90667, Value(G.FAR11_4032)); Value t221541 = get(st4_90666, NM(123), SITE(138763)); f4646(w_90669, t221539, t221540, t221541, get(st4_90666, NM(122), SITE(138764))); }) : ({ Value t221542 = add(s2_90667, Value(1.0)); Value t221543 = add(s2_90667, Value(G.FAR11_4032)); f31(w_90669, t221542, t221543, get(st4_90666, NM(123), SITE(138765)), q2_90671); }));
if (!truthy(lengthOf(l_90672, SITE(138767)))) {
{
if (truthy(({ const Value t221548 = get(self, NM(122), SITE(138768)); !truthy(t221548) ? t221548 : Value((({ const Value t221544 = self; const Value t221546 = get(t221544, NM(1863), SITE(138769)); const double t221547 = (num(t221546) + 1.0); set(t221544, NM(1863), Value(t221547), SITE(138770)); t221547; }) > 1200.0)); }))) {
(void)({ const Value t221549 = self; invoke(t221549, NM(913), SITE(138771), nullptr, uint32_t(0)); });
}
return Value(0.0);
}
}
(void)({ const double t221550 = 0.0; set(self, NM(1863), Value(t221550), SITE(138772)); t221550; });
Value key7_90673 = ({ Value t221552 = ({ Value t221551 = get(get(w_90669, NM(78), SITE(138773)), NM(49), SITE(138774)); add(t221551, (less(get(q2_90671, NM(104), SITE(138776)), Value(21.0), 1) ? TX(522) : (less(get(q2_90671, NM(104), SITE(138775)), Value(8.0), 0) ? TX(1597) : TX(2)))); }); add(t221552, (less(get(q2_90671, NM(103), SITE(138777)), Value(0.25), 1) ? TX(1390) : TX(2))); });
if (!truthy(get(self, NM(122), SITE(138778)))) {
{
(void)({ const Value t221557 = ({ const Value t221553 = gl_90668; ({ const Value t221554[] = {Value(({ double t221555 = G.W6_4026; (t221555 * G.COLS4_4030); })), Value(({ double t221556 = G.H5_4027; (t221556 * G.KINDS_312); }))}; invoke(t221553, NM(1321), SITE(138779), t221554, uint32_t(2)); }); }); set(self, NM(122), t221557, SITE(138780)); t221557; });
(void)({ const double t221558 = 0.0; set(self, NM(115), Value(t221558), SITE(138781)); t221558; });
(void)({ const Value t221559 = key7_90673; set(self, NM(193), t221559, SITE(138782)); t221559; });
}
}
if ((!equal(key7_90673, get(self, NM(193), SITE(138783))) && ({ Value t221560 = get(self, NM(115), SITE(138784)); less(t221560, Value((G.KINDS_312 * 2.0)), 3); }))) {
{
(void)({ const Value t221561 = key7_90673; set(self, NM(193), t221561, SITE(138785)); t221561; });
(void)({ const double t221562 = 0.0; set(self, NM(115), Value(t221562), SITE(138786)); t221562; });
(void)({ const double t221563 = 1.0; set(self, NM(1636), Value(t221563), SITE(138787)); t221563; });
}
}
if (({ Value t221564 = get(self, NM(115), SITE(138788)); less(t221564, Value(G.KINDS_312), 0); })) {
{
(void)({ const Value t221565 = self; ({ const Value t221566[] = {get(w_90669, NM(78), SITE(138789)), Value(({ const Value t221567 = self; const double t221569 = num(get(t221567, NM(115), SITE(138790))); const double t221570 = (t221569 + 1.0); set(t221567, NM(115), Value(t221570), SITE(138791)); t221569; })), q2_90671}; invoke(t221565, NM(1380), SITE(138792), t221566, uint32_t(3)); }); });
if (({ Value t221571 = get(self, NM(115), SITE(138793)); equal(t221571, Value(G.KINDS_312)); })) {
{
(void)({ const double t221572 = (G.KINDS_312 * 2.0); set(self, NM(115), Value(t221572), SITE(138794)); t221572; });
(void)({ const double t221573 = 0.0; set(self, NM(1636), Value(t221573), SITE(138795)); t221573; });
}
}
}
}
if ((({ Value t221574 = get(self, NM(115), SITE(138796)); less(t221574, Value(G.KINDS_312), 0); }) && !truthy(get(self, NM(1636), SITE(138797))))) {
return Value(0.0);
}
const Value t221575 = A3_90664; needObject(t221575); Value T4_90674 = get(t221575, NM(1432), SITE(138798)); Value eye4_90675 = get(t221575, NM(805), SITE(138799)); Value d_90676 = get(self, NM(217), SITE(138800));
for (Walk t221576(l_90672); t221576.next();) { Value p_90680 = t221576.now();
{
Value e_90681 = ({ const Value t221577 = T4_90674; ({ const Value t221578[] = {get(p_90680, NM(83), SITE(138801)), Value(object())}; invoke(t221577, NM(53), SITE(138802), t221578, uint32_t(2)); }); });
(void)({ const double t221582 = ({ Value t221581 = ({ Value t221580 = get(e_90681, NM(7), SITE(138803)); add(t221580, Value(({ double t221579 = std::cos(num(get(e_90681, NM(95), SITE(138804)))); (t221579 * num(get(p_90680, NM(112), SITE(138805)))); }))); }); (num(t221581) - num(element(eye4_90675, 0.0))); }); set(p_90680, NM(7), Value(t221582), SITE(138806)); t221582; });
(void)({ const double t221586 = ({ Value t221585 = ({ const Value t221583 = w_90669; ({ const Value t221584[] = {get(p_90680, NM(83), SITE(138807))}; invoke(t221583, NM(40), SITE(138808), t221584, uint32_t(1)); }); }); (num(t221585) - num(element(eye4_90675, 1.0))); }); set(p_90680, NM(8), Value(t221586), SITE(138809)); t221586; });
(void)({ const double t221590 = ({ Value t221589 = ({ Value t221588 = get(e_90681, NM(108), SITE(138810)); add(t221588, Value(({ double t221587 = std::sin(num(get(e_90681, NM(95), SITE(138811)))); (t221587 * num(get(p_90680, NM(112), SITE(138812)))); }))); }); (num(t221589) - num(element(eye4_90675, 2.0))); }); set(p_90680, NM(4), Value(t221590), SITE(138813)); t221590; });
(void)({ const double t221592 = ({ Value t221591 = get(p_90680, NM(7), SITE(138814)); Jhypot(num(t221591), num(get(p_90680, NM(4), SITE(138815)))); }); set(p_90680, NM(337), Value(t221592), SITE(138816)); t221592; });
(void)({ const double t221594 = ({ double t221593 = std::sin(num(get(e_90681, NM(95), SITE(138817)))); (t221593 * num(get(p_90680, NM(114), SITE(138818)))); }); set(p_90680, NM(965), Value(t221594), SITE(138819)); t221594; });
(void)({ const double t221596 = ({ double t221595 = (-std::cos(num(get(e_90681, NM(95), SITE(138820))))); (t221595 * num(get(p_90680, NM(114), SITE(138821)))); }); set(p_90680, NM(3282), Value(t221596), SITE(138822)); t221596; });
}
}
(void)({ const Value t221597 = l_90672; ({ const Value t221598[] = {Value(function(w15455, "", 2, {}, 2))}; invoke(t221597, NM(67), SITE(138823), t221598, uint32_t(1)); }); });
double j_90677 = 0.0;
if (({ Value t221599 = lengthOf(l_90672, SITE(138824)); less(t221599, Value(G.MOST13_4031), 1); })) {
(void)({ const Value t221600 = l_90672; ({ const Value t221601[] = {Value(0.0), Value(({ Value t221602 = lengthOf(l_90672, SITE(138825)); (num(t221602) - G.MOST13_4031); }))}; invoke(t221600, NM(318), SITE(138826), t221601, uint32_t(2)); }); });
}
for (Walk t221603(l_90672); t221603.next();) { Value p_90684 = t221603.now();
{
if ((({ Value t221604 = get(p_90684, NM(337), SITE(138827)); less(t221604, Value(G.FAR11_4032), 1); }) || less(get(p_90684, NM(337), SITE(138828)), Value(1.4), 0))) {
continue;
}
Value a2_90685 = ({ const Value t221605 = get(p_90684, NM(337), SITE(138829)); truthy(t221605) ? t221605 : Value(1.0); }); double ex_90686 = ((-num(get(p_90684, NM(7), SITE(138830)))) / num(a2_90685)); double ez_90687 = ((-num(get(p_90684, NM(4), SITE(138831)))) / num(a2_90685)); double to_90688 = ({ double t221606 = (num(get(p_90684, NM(965), SITE(138832))) * ex_90686); (t221606 + (num(get(p_90684, NM(3282), SITE(138833))) * ez_90687)); }); double step4_90689 = (({ Value t221608 = get(p_90684, NM(111), SITE(138835)); equal(t221608, ({ 0.0; undefined; })); }) ? 0.0 : Jmod((Jmod(({ Value t221607 = get(p_90684, NM(111), SITE(138834)); (num(t221607) / G.TAU59_4033); }), 1.0) + 1.0), 1.0)); double cx_90690 = (-ez_90687); double cz_90691 = ex_90686;
Value f3_90692 = undefined; double flip4_90693 = 1.0;
if (({ Value t221609 = get(p_90684, NM(111), SITE(138836)); equal(t221609, ({ 0.0; undefined; })); })) {
{
(void)(f3_90692 = Value(20.0));
(void)(flip4_90693 = ((({ double t221610 = (num(get(p_90684, NM(965), SITE(138837))) * cx_90690); (t221610 + (num(get(p_90684, NM(3282), SITE(138838))) * cz_90691)); }) < 0.0) ? (-1.0) : 1.0));
if (((std::fabs(to_90688) > 0.8) && !equal(get(p_90684, NM(113), SITE(138839)), TX(58)))) {
(void)(f3_90692 = Value(21.0));
}
}
} else {
if ((to_90688 > 0.74)) {
(void)(f3_90692 = Value(std::floor((step4_90689 * 6.0))));
} else {
if ((to_90688 < (-0.74))) {
(void)(f3_90692 = Value((6.0 + std::floor((step4_90689 * 6.0)))));
} else {
{
(void)(f3_90692 = Value((12.0 + std::floor((step4_90689 * 8.0)))));
(void)(flip4_90693 = ((({ double t221611 = (num(get(p_90684, NM(965), SITE(138840))) * cx_90690); (t221611 + (num(get(p_90684, NM(3282), SITE(138841))) * cz_90691)); }) < 0.0) ? (-1.0) : 1.0));
}
}
}
}
(void)({ const Value t221612 = f3_90692; set(p_90684, NM(181), t221612, SITE(138842)); t221612; });
(void)({ const double t221613 = flip4_90693; set(p_90684, NM(985), Value(t221613), SITE(138843)); t221613; });
double u0_90694 = ({ Value t221614 = add(f3_90692, Value(0.02)); (num(t221614) / G.COLS4_4030); }); double u1_90695 = ({ Value t221615 = add(f3_90692, Value(0.98)); (num(t221615) / G.COLS4_4030); }); double v0_90696 = ({ Value t221616 = get(p_90684, NM(115), SITE(138844)); (num(t221616) / G.KINDS_312); }); double v1_90697 = ({ Value t221617 = add(get(p_90684, NM(115), SITE(138845)), Value(1.0)); (num(t221617) / G.KINDS_312); }); double x02_90698 = ((-G.WIDE12_4029) / 2.0); double x12_90699 = (G.WIDE12_4029 / 2.0); double y02_90700 = ({ double t221618 = ((-5.0) / G.H5_4027); (t221618 * G.HIGH2_4028); }); double y12_90701 = ({ double t221620 = G.HIGH2_4028; (t221620 - ({ double t221619 = (5.0 / G.H5_4027); (t221619 * G.HIGH2_4028); })); });
for (Walk t221621(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t221621.next();) { const Value t221622 = listOf(t221621.now()); Value u_90702 = element(t221622, 0.0); Value v_90703 = element(t221622, 1.0);
{
double X_90704 = (truthy(u_90702) ? x12_90699 : x02_90698);
(void)({ double t221625 = ({ const double t221623 = j_90677; j_90677 = (t221623 + 1.0); t221623; }); ({ const Value t221624 = add(get(p_90684, NM(7), SITE(138846)), Value((cx_90690 * X_90704))); put(d_90676, Value(t221625), t221624); t221624; }); });
(void)({ double t221629 = ({ const double t221627 = j_90677; j_90677 = (t221627 + 1.0); t221627; }); ({ const Value t221628 = ({ Value t221626 = get(p_90684, NM(8), SITE(138847)); add(t221626, Value((truthy(v_90703) ? y02_90700 : y12_90701))); }); put(d_90676, Value(t221629), t221628); t221628; }); });
(void)({ double t221632 = ({ const double t221630 = j_90677; j_90677 = (t221630 + 1.0); t221630; }); ({ const Value t221631 = add(get(p_90684, NM(4), SITE(138848)), Value((cz_90691 * X_90704))); put(d_90676, Value(t221632), t221631); t221631; }); });
(void)({ double t221636 = ({ const double t221634 = j_90677; j_90677 = (t221634 + 1.0); t221634; }); ({ const double t221635 = (({ double t221633 = (truthy(u_90702) ? 1.0 : 0.0); (t221633 == ((flip4_90693 > 0.0) ? 1.0 : 0.0)); }) ? u1_90695 : u0_90694); put(d_90676, Value(t221636), Value(t221635)); t221635; }); });
(void)({ double t221639 = ({ const double t221637 = j_90677; j_90677 = (t221637 + 1.0); t221637; }); ({ const double t221638 = (truthy(v_90703) ? v1_90697 : v0_90696); put(d_90676, Value(t221639), Value(t221638)); t221638; }); });
}
}
}
}
if (!truthy(j_90677)) {
return Value(0.0);
}
(void)({ const Value t221640 = self; ({ const Value t221641[] = {A3_90664, l_90672}; invoke(t221640, NM(3283), SITE(138849), t221641, uint32_t(2)); }); });
(void)({ const Value t221642 = gl_90668; ({ const Value t221643[] = {TX(2491), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t221642, NM(179), SITE(138850), t221643, uint32_t(2)); }); });
Value D9_90678 = ({ const Value t221647 = ({ Value t221645; t221645 = ({ const Value t221646 = get(gl_90668, NM(3273), SITE(138851)); if (t221646.none()) goto L221644; get(t221646, NM(3274), SITE(138852)); }); L221644: t221645; }); truthy(t221647) ? t221647 : listed({Value(1.0), Value(1.0), Value(1.0)}); }); double g_90679 = ({ Value t221650 = ({ const Value t221648[] = {w_90669, s2_90667}; call(G.glowOf2_318, undefined, t221648, uint32_t(2)); }); (num(t221650) * num(({ const Value t221649 = get(get(K_90665, NM(171), SITE(138853)), NM(203), SITE(138854)); truthy(t221649) ? t221649 : Value(0.0); }))); });
(void)({ const Value t221651 = gl_90668; ({ const Value t221652[] = {TX(3002), (truthy(get(A3_90664, NM(325), SITE(138857))) ? ({ const Value t221653 = get(A3_90664, NM(325), SITE(138855)); ({ const Value t221654[] = {s2_90667}; invoke(t221653, NM(332), SITE(138856), t221654, uint32_t(1)); }); }) : listed({add(element(D9_90678, 0.0), Value((0.4 * g_90679))), add(element(D9_90678, 1.0), Value((0.335 * g_90679))), add(element(D9_90678, 2.0), Value((0.25 * g_90679)))}))}; invoke(t221651, NM(179), SITE(138858), t221652, uint32_t(2)); }); });
(void)({ const Value t221655 = gl_90668; ({ const Value t221656[] = {TX(13400), listed({Value(0.0), Value(1.0), Value(G.FAR11_4032), Value(0.0)})}; invoke(t221655, NM(179), SITE(138859), t221656, uint32_t(2)); }); });
(void)({ const Value t221657 = gl_90668; ({ const Value t221658[] = {get(self, NM(122), SITE(138860))}; invoke(t221657, NM(919), SITE(138861), t221658, uint32_t(1)); }); });
(void)({ const Value t221659 = gl_90668; ({ const Value t221660[] = {TX(2420), d_90676, Value(j_90677)}; invoke(t221659, NM(790), SITE(138862), t221660, uint32_t(3)); }); });
return lengthOf(l_90672, SITE(138863));
}
// ball 133471
Value w15521(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_91168 = c[0]; Value y_91169 = c[1]; Value z_91170 = c[2]; Value r_91171 = c[3]; Value c2_91172 = c[4]; Value a2_91173 = c[5]; 
Value A3_91174 = get(self, NM(1385), SITE(140101)); Value e_91175 = get(A3_91174, NM(805), SITE(140102)); Value l_91176 = get(self, NM(95), SITE(140103));
if ((less(a2_91173, Value(0.012), 0) || ({ Value t222912 = add(get(self, NM(115), SITE(140104)), Value(54.0)); less(t222912, lengthOf(l_91176, SITE(140105)), 1); }))) {
return undefined;
}
(void)(x_91168 = Value(({ Value t222913 = x_91168; (num(t222913) - num(element(e_91175, 0.0))); })));
(void)(y_91169 = Value(({ Value t222914 = y_91169; (num(t222914) - num(element(e_91175, 1.0))); })));
(void)(z_91170 = Value(({ Value t222915 = z_91170; (num(t222915) - num(element(e_91175, 2.0))); })));
double deep4_91177 = ({ double t222918 = ({ Value t222916 = x_91168; (num(t222916) * num(element(get(A3_91174, NM(1669), SITE(140106)), 0.0))); }); (t222918 + ({ Value t222917 = z_91170; (num(t222917) * num(element(get(A3_91174, NM(1669), SITE(140107)), 2.0))); })); });
if ((deep4_91177 < 0.4)) {
return undefined;
}
(void)(a2_91173 = Value(({ Value t222920 = a2_91173; (num(t222920) * num(({ const Value t222919[] = {Value(((deep4_91177 - 0.6) / 2.4))}; call(G.clamp4_220, undefined, t222919, uint32_t(1)); }))); })));
Value X_91178 = get(A3_91174, NM(1470), SITE(140108));
Value j_91179 = get(self, NM(115), SITE(140109));
for (Walk t222921(G.CORN_4080); t222921.next();) { const Value t222922 = listOf(t222921.now()); Value u_91180 = element(t222922, 0.0); Value v_91181 = element(t222922, 1.0);
{
(void)({ double t222926 = ({ const double t222924 = num(j_91179); j_91179 = Value((t222924 + 1.0)); t222924; }); ({ const Value t222925 = ({ Value t222923 = x_91168; add(t222923, Value(((num(element(X_91178, 0.0)) * num(u_91180)) * num(r_91171)))); }); put(l_91176, Value(t222926), t222925); t222925; }); });
(void)({ double t222930 = ({ const double t222928 = num(j_91179); j_91179 = Value((t222928 + 1.0)); t222928; }); ({ const Value t222929 = ({ Value t222927 = y_91169; add(t222927, Value((num(v_91181) * num(r_91171)))); }); put(l_91176, Value(t222930), t222929); t222929; }); });
(void)({ double t222934 = ({ const double t222932 = num(j_91179); j_91179 = Value((t222932 + 1.0)); t222932; }); ({ const Value t222933 = ({ Value t222931 = z_91170; add(t222931, Value(((num(element(X_91178, 2.0)) * num(u_91180)) * num(r_91171)))); }); put(l_91176, Value(t222934), t222933); t222933; }); });
(void)({ const Value t222936 = u_91180; put(l_91176, Value(({ const double t222935 = num(j_91179); j_91179 = Value((t222935 + 1.0)); t222935; })), t222936); t222936; });
(void)({ const Value t222938 = v_91181; put(l_91176, Value(({ const double t222937 = num(j_91179); j_91179 = Value((t222937 + 1.0)); t222937; })), t222938); t222938; });
(void)({ double t222941 = ({ const double t222939 = num(j_91179); j_91179 = Value((t222939 + 1.0)); t222939; }); ({ const double t222940 = (num(element(c2_91172, 0.0)) / 255.0); put(l_91176, Value(t222941), Value(t222940)); t222940; }); });
(void)({ double t222944 = ({ const double t222942 = num(j_91179); j_91179 = Value((t222942 + 1.0)); t222942; }); ({ const double t222943 = (num(element(c2_91172, 1.0)) / 255.0); put(l_91176, Value(t222944), Value(t222943)); t222943; }); });
(void)({ double t222947 = ({ const double t222945 = num(j_91179); j_91179 = Value((t222945 + 1.0)); t222945; }); ({ const double t222946 = (num(element(c2_91172, 2.0)) / 255.0); put(l_91176, Value(t222947), Value(t222946)); t222946; }); });
(void)({ double t222950 = ({ const double t222948 = num(j_91179); j_91179 = Value((t222948 + 1.0)); t222948; }); ({ const Value t222949 = a2_91173; put(l_91176, Value(t222950), t222949); t222949; }); });
}
}
(void)({ const Value t222951 = j_91179; set(self, NM(115), t222951, SITE(140110)); t222951; });
return undefined;
}
// door 136513
Value w15782(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92435 = c[0]; 
(void)({ const Value t227227 = D9_92435; ({ const Value t227228[] = {TX(13461), Value(0.4), TX(1424), Value(0.7)}; invoke(t227227, NM(183), SITE(142995), t227228, uint32_t(4)); }); });
Value I2_92436 = TX(13704);
(void)({ const Value t227229 = D9_92435; ({ const Value t227230[] = {I2_92436, listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t227229, NM(181), SITE(142996), t227230, uint32_t(2)); }); });
{ double h4_92437 = 10.0;
for (; (h4_92437 < 40.0); (void)(h4_92437 = (h4_92437 + 2.4))) {
(void)({ const Value t227232 = D9_92435; ({ const Value t227233[] = {listed({listed({Value(5.0), Value(h4_92437)}), listed({Value(60.0), Value(h4_92437)})}), Value(0.3), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.45)}; invoke(t227232, NM(183), SITE(142997), t227233, uint32_t(4)); }); });
} }
(void)({ const Value t227234 = D9_92435; ({ const Value t227235[] = {I2_92436, Value(0.4), TX(1424), Value(0.8)}; invoke(t227234, NM(47), SITE(142998), t227235, uint32_t(4)); }); });
(void)({ const Value t227236 = D9_92435; ({ const Value t227237[] = {({ const Value t227238 = D9_92435; ({ const Value t227239[] = {Value(9.0), Value(9.6), Value(17.0), Value(11.4), Value(0.8)}; invoke(t227238, NM(82), SITE(142999), t227239, uint32_t(5)); }); }), TX(2549), Value(0.9), Value(1.2)}; invoke(t227236, NM(181), SITE(143000), t227237, uint32_t(4)); }); });
(void)({ const Value t227240 = D9_92435; ({ const Value t227241[] = {({ const Value t227242 = D9_92435; ({ const Value t227243[] = {Value(11.0), Value(15.0), Value(19.6), Value(20.6), Value(1.2)}; invoke(t227242, NM(82), SITE(143001), t227243, uint32_t(5)); }); }), TX(1423), Value(0.95), Value(1.0)}; invoke(t227240, NM(181), SITE(143002), t227241, uint32_t(4)); }); });
(void)({ const Value t227244 = D9_92435; ({ const Value t227245[] = {({ const Value t227246 = D9_92435; ({ const Value t227247[] = {Value(12.4), Value(16.4), Value(18.2), Value(19.4), Value(0.8)}; invoke(t227246, NM(82), SITE(143003), t227247, uint32_t(5)); }); }), TX(1424), Value(0.8), Value(1.0)}; invoke(t227244, NM(181), SITE(143004), t227245, uint32_t(4)); }); });
(void)({ const Value t227248 = D9_92435; ({ const Value t227249[] = {TX(13705), Value(1.0), TX(1423), Value(1.0), Value(2.4)}; invoke(t227248, NM(183), SITE(143005), t227249, uint32_t(5)); }); });
(void)({ const Value t227250 = D9_92435; ({ const Value t227251[] = {TX(13706), Value(3.0), listed({Value(16.0), Value(18.0), Value(19.0)}), Value(1.0), Value(5.0)}; invoke(t227250, NM(183), SITE(143006), t227251, uint32_t(5)); }); });
(void)({ const Value t227252 = D9_92435; ({ const Value t227253[] = {TX(13707), Value(0.5), listed({Value(104.0), Value(108.0), Value(111.0)}), Value(0.7), Value(5.0)}; invoke(t227252, NM(183), SITE(143007), t227253, uint32_t(5)); }); });
(void)({ const Value t227254[] = {D9_92435, Value(7.0), Value(27.0), Value(5.4)}; call(G.speaker4_4143, undefined, t227254, uint32_t(4)); });
(void)({ const Value t227255[] = {D9_92435, Value(21.0), Value(25.0), Value((-4.0)), Value(7.0)}; call(G.crank5_4144, undefined, t227255, uint32_t(5)); });
return undefined;
}
// options 138391
Value w15947(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_93124 = c[0]; 
if (({ Value t228875 = get(o_93124, NM(422), SITE(144244)); !equal(t228875, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t228876 = get(o_93124, NM(422), SITE(144245)); set(self, NM(422), t228876, SITE(144246)); t228876; });
if (!truthy(get(self, NM(422), SITE(144247)))) {
(void)({ const Value t228877 = self; invoke(t228877, NM(1637), SITE(144248), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// riderFlies 138637
Value w15965(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_93212 = get(self, NM(1981), SITE(144675)); Value X_93213 = ({ const Value t229271 = get(self, NM(75), SITE(144676)); truthy(t229271) ? t229271 : get(self, NM(532), SITE(144677)); }); Value S37_93214 = element(get(self, NM(538), SITE(144678)), 1.0); Value l_93215 = get(get(self, NM(128), SITE(144679)), NM(639), SITE(144680)); Value x_93216 = ({ double t229272 = (num(X_93213) - num(get(get(self, NM(3158), SITE(144681)), NM(532), SITE(144682)))); add(Value(t229272), element(get(self, NM(538), SITE(144683)), 0.0)); }); Value a2_93217 = ({ const Value t229273 = self; ({ const Value t229274[] = {x_93216, Value(1.0)}; invoke(t229273, NM(1102), SITE(144684), t229274, uint32_t(2)); }); }); Value deep4_93218 = ({ const Value t229275[] = {Value(({ double t229277 = ({ Value t229276 = get(c2_93212, NM(167), SITE(144685)); (num(t229276) * num(get(c2_93212, NM(167), SITE(144686)))); }); (t229277 / ((2.0 * 11.0) * G.G13_4200)); })), Value(0.25), Value(1.9)}; call(G.clamp18_4203, undefined, t229275, uint32_t(3)); }); double T4_93219 = Jmax(0.12, ({ double t229278 = (2.0 * num(add(Value(1.2), deep4_93218))); (t229278 / Jmax(3.0, num(get(c2_93212, NM(167), SITE(144687))))); })); double land_93220 = (num(add(X_93213, deep4_93218)) - 0.25); double sit2_93221 = (num(X_93213) - 0.35); Value W8_93222 = get(get(self, NM(128), SITE(144688)), NM(198), SITE(144689));
(void)({ const bool t229279 = false; set(get(self, NM(2409), SITE(144690)), NM(1102), Value(t229279), SITE(144691)); t229279; });
(void)({ const bool t229280 = true; set(self, NM(2341), Value(t229280), SITE(144692)); t229280; });
(void)({ const Value t229281 = a2_93217; ({ const Value t229282[] = {({ Arr* t229283 = array(2); t229283->push(({ const Value t229284[] = {Value(0.0), listed({({ const Value t229285[] = {Value(0.0), x_93216, S37_93214, l_93215, Value(0.0), listed({Value(0.2), Value((num(S37_93214) - 0.55)), Value((-10.0))}), listed({Value(0.14), Value((num(S37_93214) - 0.53)), Value((-10.0))}), W8_93222, W8_93222, Value(0.0)}; call(G.key3_4247, undefined, t229285, uint32_t(10)); }), ({ const Value t229286[] = {Value((T4_93219 * 0.5)), ({ const Value t229287[] = {x_93216, Value(land_93220), Value(0.5)}; call(G.mix13_4204, undefined, t229287, uint32_t(3)); }), add(S37_93214, Value(0.2)), Value(62.0), Value((-30.0)), listed({Value((-0.55)), Value((num(S37_93214) - 0.15)), Value((-60.0))}), listed({Value((-0.45)), Value((num(S37_93214) - 0.28)), Value((-60.0))}), TX(470), TX(2743), Value(0.0)}; call(G.key3_4247, undefined, t229286, uint32_t(10)); }), ({ const Value t229288[] = {Value(T4_93219), Value(land_93220), Value(0.98), Value(40.0), Value((-10.0)), listed({Value((-0.3)), Value(0.62), Value((-40.0))}), listed({Value((-0.18)), Value(0.5), Value((-40.0))}), TX(13719), TX(941), Value(0.0)}; call(G.key3_4247, undefined, t229288, uint32_t(10)); }), ({ const Value t229289[] = {Value((T4_93219 + 0.4)), ({ const Value t229290[] = {Value(land_93220), Value(sit2_93221), Value(0.35)}; call(G.mix13_4204, undefined, t229290, uint32_t(3)); }), Value(0.86), Value(18.0), Value(18.0), listed({Value(0.05), Value(0.28), Value((-20.0))}), listed({Value(0.2), Value(0.22), Value(0.0)}), TX(2743), TX(2743), Value(40.0)}; call(G.key3_4247, undefined, t229289, uint32_t(10)); }), ({ const Value t229291[] = {Value((T4_93219 + 1.0)), Value((sit2_93221 + 0.1)), Value(0.4), Value((-8.0)), Value(20.0), listed({Value(0.4), Value(0.1), Value(20.0)}), listed({Value(0.3), Value(G.AN_4221), Value(0.0)}), TX(13721), TX(13721), Value(150.0)}; call(G.key3_4247, undefined, t229291, uint32_t(10)); }), ({ const Value t229292[] = {Value((T4_93219 + 1.3)), Value(sit2_93221), Value(0.16), Value((-14.0)), Value(8.0), listed({Value(0.62), Value(G.AN_4221), Value(34.0)}), listed({Value(0.44), Value(G.AN_4221), Value(6.0)}), TX(13721), TX(13721), Value(180.0)}; call(G.key3_4247, undefined, t229292, uint32_t(10)); })}), Value(true)}; call(G.clip_4262, undefined, t229284, uint32_t(3)); })); spread(t229283, (truthy(({ const Value t229309 = self; ({ const Value t229310[] = {get(self, NM(939), SITE(144699))}; invoke(t229309, NM(3453), SITE(144700), t229310, uint32_t(1)); }); })) ? ({ Arr* t229293 = array(3); t229293->push(({ const Value t229294[] = {TX(866), Value(0.35)}; call(G.act_4260, undefined, t229294, uint32_t(2)); })); t229293->push(({ const Value t229295[] = {Value(sit2_93221), ({ const Value t229296 = self; ({ const Value t229297[] = {Value(1.55)}; invoke(t229296, NM(3454), SITE(144693), t229297, uint32_t(1)); }); }), Value(false)}; call(G.clip_4262, undefined, t229295, uint32_t(3)); })); spread(t229293, ({ const Value t229298 = self; ({ const Value t229299[] = {TX(8450), get(self, NM(939), SITE(144694)), Value(true)}; invoke(t229298, NM(1328), SITE(144695), t229299, uint32_t(3)); }); })); Value{t229293}; }) : ({ Arr* t229300 = array(4); t229300->push(({ const Value t229301[] = {TX(866), Value((less(get(c2_93212, NM(1947), SITE(144696)), Value(1.0), 1) ? 2.1 : 1.3))}; call(G.act_4260, undefined, t229301, uint32_t(2)); })); t229300->push(({ const Value t229302[] = {Value(sit2_93221), ({ const Value t229303 = self; ({ const Value t229304[] = {Value(1.0)}; invoke(t229303, NM(3454), SITE(144697), t229304, uint32_t(1)); }); }), Value(false)}; call(G.clip_4262, undefined, t229302, uint32_t(3)); })); t229300->push(({ const Value t229305[] = {TX(1794), ({ const Value t229306[] = {Value(1.6), Value(2.6)}; call(G.between3_3466, undefined, t229306, uint32_t(2)); })}; call(G.act_4260, undefined, t229305, uint32_t(2)); })); spread(t229300, ({ const Value t229307 = self; ({ const Value t229308[] = {TX(8450)}; invoke(t229307, NM(1328), SITE(144698), t229308, uint32_t(1)); }); })); Value{t229300}; }))); Value{t229283}; })}; invoke(t229281, NM(3455), SITE(144701), t229282, uint32_t(1)); }); });
return undefined;
}
// function 138783
Value w15983(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value s2_93318 = c[0]; 
return ({ const Value t229685 = self; ({ const Value t229686[] = {s2_93318}; invoke(t229685, NM(3465), SITE(144863), t229686, uint32_t(1)); }); });
}
// fetchCap 138809
Value w15987(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_93333 = c[0]; 
Value i_93334 = (truthy(get(self, NM(1981), SITE(144898))) ? get(get(self, NM(1981), SITE(144896)), NM(596), SITE(144897)) : Value((-1.0))); Value x_93335 = (less(i_93334, Value(0.0), 3) ? element(get(self, NM(799), SITE(144899)), i_93334) : Value(NAN)); Value more7_93336 = ((std::fabs((num(x_93335) - num(get(s2_93333, NM(7), SITE(144901))))) < 14.0) ? listed({({ const Value t229717[] = {add(x_93335, Value((less(x_93335, get(s2_93333, NM(7), SITE(144900)), 1) ? (-0.3) : 0.3)))}; call(G.walk2_4256, undefined, t229717, uint32_t(1)); }), ({ const Value t229718[] = {TX(1284), Value(1.2)}; call(G.act_4260, undefined, t229718, uint32_t(2)); }), ({ const Value t229719[] = {Value(function(w15988, "", 1, {i_93334, self}, 2))}; call(G.call2_4261, undefined, t229719, uint32_t(1)); }), ({ const Value t229720[] = {Value(90.0), Value(0.4)}; call(G.turn4_4259, undefined, t229720, uint32_t(2)); }), ({ const Value t229721[] = {TX(178), Value(1.2)}; call(G.act_4260, undefined, t229721, uint32_t(2)); }), ({ const Value t229722[] = {Value(180.0), Value(0.4)}; call(G.turn4_4259, undefined, t229722, uint32_t(2)); })}) : listed({({ const Value t229723[] = {Value(90.0), Value(0.4)}; call(G.turn4_4259, undefined, t229723, uint32_t(2)); }), ({ const Value t229724[] = {TX(792), Value(1.4)}; call(G.act_4260, undefined, t229724, uint32_t(2)); }), ({ const Value t229725[] = {Value(180.0), Value(0.4)}; call(G.turn4_4259, undefined, t229725, uint32_t(2)); })}));
(void)({ const Value t229726 = get(s2_93333, NM(554), SITE(144902)); ({ Arr* t229727 = array(3); t229727->push(add(get(s2_93333, NM(135), SITE(144903)), Value(1.0))); t229727->push(Value(0.0)); spread(t229727, more7_93336); const Value t229727r = invoke(t229726, NM(318), SITE(144904), t229727->a, uint32_t(t229727->n)); keep(t229727); t229727r; }); });
return undefined;
}
// broken 139013
Value w15996(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_93425 = c[0]; Value dt_93426 = c[1]; Value v_93427 = c[2]; 
Value g_93428 = get(self, NM(3158), SITE(145292)); Value x_93429 = get(self, NM(222), SITE(145293)); Value e_93430 = add(x_93429, get(get(self, NM(128), SITE(145294)), NM(1915), SITE(145295))); Value c2_93431 = get(self, NM(1981), SITE(145296));
if (truthy(get(self, NM(2020), SITE(145297)))) {
{
Value b_93433 = get(self, NM(2020), SITE(145298));
(void)({ const Value t230170 = b_93433; const Value t230172 = get(t230170, NM(122), SITE(145299)); const Value t230173 = add(t230172, dt_93426); set(t230170, NM(122), t230173, SITE(145300)); t230173; });
double s3_93434 = std::exp(({ double t230174 = (-num(get(b_93433, NM(122), SITE(145301)))); (t230174 * (equal(get(b_93433, NM(1019), SITE(145302)), Value(3.0)) ? 0.9 : 0.32)); }));
if ((s3_93434 > 0.04)) {
{ Value n3_93435 = ({ const Value t230176 = self; ({ const Value t230177[] = {Value(0.0), Value(((equal(get(b_93433, NM(1019), SITE(145303)), Value(3.0)) ? 12.0 : 34.0) * s3_93434)), dt_93426}; invoke(t230176, NM(2796), SITE(145304), t230177, uint32_t(3)); }); });
for (; truthy(({ const double t230178 = num(n3_93435); n3_93435 = Value((t230178 - 1.0)); t230178; })); ) {
(void)({ const Value t230179 = self; ({ const Value t230180[] = {Value((less(call(G.rnd2_3464, undefined, nullptr, uint32_t(0)), Value(0.7), 0) ? 3.0 : 1.0)), add(e_93430, Value((num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 0.4))), Value(({ Value t230182 = get(g_93428, NM(428), SITE(145305)); (num(t230182) * num(({ const Value t230181[] = {Value(0.3), Value(0.7)}; call(G.between3_3466, undefined, t230181, uint32_t(2)); }))); })), Value(({ double t230183 = (num(v_93427) * 0.8); (t230183 + (num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 0.6)); })), ({ const Value t230184[] = {Value(0.6), Value(1.8)}; call(G.between3_3466, undefined, t230184, uint32_t(2)); }), ({ const Value t230185[] = {Value(1.2), Value(2.6)}; call(G.between3_3466, undefined, t230185, uint32_t(2)); }), Value((0.8 + (s3_93434 * 0.5)))}; invoke(t230179, NM(795), SITE(145306), t230180, uint32_t(7)); }); });
} }
}
if (((((equal(get(b_93433, NM(1019), SITE(145307)), Value(1.0)) && less(v_93427, Value(2.0), 1)) && less(get(b_93433, NM(122), SITE(145308)), Value(0.15), 1)) && less(get(b_93433, NM(122), SITE(145309)), Value(2.6), 0)) && ({ Value t230186 = call(G.rnd2_3464, undefined, nullptr, uint32_t(0)); less(t230186, Value(((16.0 * std::exp(((-num(get(b_93433, NM(122), SITE(145310)))) * 0.9))) * num(dt_93426))), 0); }))) {
(void)({ const Value t230187 = self; ({ const Value t230188[] = {get(G.BIT_3472, NM(3160), SITE(145311)), e_93430, Value(0.25), Value((num(v_93427) * num(({ const Value t230189[] = {Value(0.7), Value(1.0)}; call(G.between3_3466, undefined, t230189, uint32_t(2)); })))), ({ const Value t230190[] = {Value((-0.5)), Value(1.5)}; call(G.between3_3466, undefined, t230190, uint32_t(2)); }), ({ const Value t230191[] = {Value(0.02), Value(0.05)}; call(G.between3_3466, undefined, t230191, uint32_t(2)); }), Value(0.03)}; invoke(t230187, NM(3159), SITE(145312), t230188, uint32_t(7)); }); });
}
}
}
if ((less(get(self, NM(2195), SITE(145313)), Value(0.0), 1) && less(v_93427, Value(0.5), 1))) {
{
(void)({ const Value t230194 = ({ const Value t230192 = self; ({ const Value t230193[] = {get(self, NM(3437), SITE(145314)), e_93430, Value((0.35 + (0.5 * num(get(self, NM(2195), SITE(145315)))))), Value(1.0)}; invoke(t230192, NM(757), SITE(145316), t230193, uint32_t(4)); }); }); set(self, NM(3437), t230194, SITE(145317)); t230194; });
(void)({ const double t230196 = Jmax(0.0, ({ Value t230195 = get(self, NM(2195), SITE(145318)); (num(t230195) - (num(dt_93426) * 0.12)); })); set(self, NM(2195), Value(t230196), SITE(145319)); t230196; });
if ((less(get(self, NM(2195), SITE(145320)), Value(0.3), 1) && ({ Value t230197 = call(G.rnd2_3464, undefined, nullptr, uint32_t(0)); less(t230197, Value((num(dt_93426) * 20.0)), 0); }))) {
(void)({ const Value t230198 = self; ({ const Value t230199[] = {Value(3.0), Value((num(e_93430) - 0.5)), Value(0.1), Value((num(v_93427) * 0.5)), Value(0.5), Value(1.1), Value(0.7)}; invoke(t230198, NM(795), SITE(145321), t230199, uint32_t(7)); }); });
}
}
}
if (truthy(get(self, NM(82), SITE(145322)))) {
{
Value b_93436 = get(self, NM(82), SITE(145323));
(void)({ const Value t230200 = b_93436; const Value t230202 = get(t230200, NM(122), SITE(145324)); const Value t230203 = add(t230202, dt_93426); set(t230200, NM(122), t230203, SITE(145325)); t230203; });
if ((((equal(get(b_93436, NM(1019), SITE(145326)), Value(2.0)) && !truthy(get(b_93436, NM(3449), SITE(145327)))) && less(get(b_93436, NM(122), SITE(145328)), Value(3.0), 0)) && less(v_93427, Value(1.5), 1))) {
{
double a2_93437 = (num(get(self, NM(123), SITE(145329))) * 26.0);
(void)({ const double t230204 = (0.06 + (0.1 * std::fabs(std::sin(a2_93437)))); set(b_93436, NM(8), Value(t230204), SITE(145330)); t230204; });
if ((std::sin(a2_93437) < 0.3)) {
{ Value n3_93438 = ({ const Value t230206 = self; ({ const Value t230207[] = {Value(1.0), Value(90.0), dt_93426}; invoke(t230206, NM(2796), SITE(145331), t230207, uint32_t(3)); }); });
for (; truthy(({ const double t230208 = num(n3_93438); n3_93438 = Value((t230208 - 1.0)); t230208; })); ) {
(void)({ const Value t230209 = self; ({ const Value t230210[] = {add(x_93429, Value((num(get(self, NM(1118), SITE(145332))) * 0.62))), Value(0.03), Value((num(v_93427) * num(({ const Value t230211[] = {Value(0.5), Value(0.9)}; call(G.between3_3466, undefined, t230211, uint32_t(2)); })))), ({ const Value t230212[] = {Value(0.5), Value(3.2)}; call(G.between3_3466, undefined, t230212, uint32_t(2)); }), ({ const Value t230213[] = {Value(0.2), Value(0.5)}; call(G.between3_3466, undefined, t230213, uint32_t(2)); })}; invoke(t230209, NM(3163), SITE(145333), t230210, uint32_t(5)); }); });
} }
}
(void)({ const Value t230216 = ({ const Value t230214 = self; ({ const Value t230215[] = {get(self, NM(1810), SITE(145334)), add(x_93429, Value((num(get(self, NM(1118), SITE(145335))) * 0.6))), Value(0.6), Value(2.0)}; invoke(t230214, NM(757), SITE(145336), t230215, uint32_t(4)); }); }); set(self, NM(1810), t230216, SITE(145337)); t230216; });
}
} else {
(void)({ const double t230217 = 0.05; set(b_93436, NM(8), Value(t230217), SITE(145338)); t230217; });
}
}
}
if (less(get(self, NM(3424), SITE(145339)), Value(0.0), 1)) {
{
(void)({ const Value t230218 = self; const Value t230220 = get(t230218, NM(3424), SITE(145340)); const double t230221 = (num(t230220) - (num(dt_93426) * 0.5)); set(t230218, NM(3424), Value(t230221), SITE(145341)); t230221; });
{ Value n3_93439 = ({ const Value t230223 = self; ({ const Value t230224[] = {Value(2.0), Value((46.0 * Jmax(0.0, num(get(self, NM(3424), SITE(145342)))))), dt_93426}; invoke(t230223, NM(2796), SITE(145343), t230224, uint32_t(3)); }); });
for (; truthy(({ const double t230225 = num(n3_93439); n3_93439 = Value((t230225 - 1.0)); t230225; })); ) {
(void)({ const Value t230226 = self; ({ const Value t230227[] = {Value((less(call(G.rnd2_3464, undefined, nullptr, uint32_t(0)), Value(0.7), 0) ? 5.0 : 2.0)), ({ Value t230229 = add(x_93429, Value(({ Value t230228 = get(self, NM(1118), SITE(145344)); (num(t230228) * (equal(get(self, NM(1847), SITE(145345)), Value(1.0)) ? 0.95 : 0.72)); }))); add(t230229, Value((num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 0.3))); }), Value(0.2), Value(({ double t230230 = (num(v_93427) * 0.7); (t230230 + (num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 1.6)); })), ({ const Value t230231[] = {Value(0.1), Value(0.9)}; call(G.between3_3466, undefined, t230231, uint32_t(2)); }), ({ const Value t230232[] = {Value(1.2), Value(2.2)}; call(G.between3_3466, undefined, t230232, uint32_t(2)); }), Value(1.1)}; invoke(t230226, NM(795), SITE(145346), t230227, uint32_t(7)); }); });
} }
}
}
if (truthy(get(self, NM(2070), SITE(145347)))) {
{
Value b_93440 = get(self, NM(2070), SITE(145348));
(void)({ const Value t230233 = b_93440; const Value t230235 = get(t230233, NM(122), SITE(145349)); const Value t230236 = add(t230235, dt_93426); set(t230233, NM(122), t230236, SITE(145350)); t230236; });
if ((less(v_93427, Value(1.5), 1) && !truthy(c2_93431))) {
{
Value wx_93441 = add(x_93429, (truthy(get(b_93440, NM(53), SITE(145353))) ? get(g_93428, NM(359), SITE(145351)) : get(g_93428, NM(555), SITE(145352))));
{ Value n3_93442 = ({ const Value t230238 = self; ({ const Value t230239[] = {Value(2.0), Value((num(({ const Value t230240[] = {Value((num(v_93427) / 25.0))}; call(G.clamp18_4203, undefined, t230240, uint32_t(1)); })) * 70.0)), dt_93426}; invoke(t230238, NM(2796), SITE(145354), t230239, uint32_t(3)); }); });
for (; truthy(({ const double t230241 = num(n3_93442); n3_93442 = Value((t230241 - 1.0)); t230241; })); ) {
(void)({ const Value t230242 = self; ({ const Value t230243[] = {Value((num(wx_93441) - 0.05)), Value(0.03), Value((num(v_93427) * num(({ const Value t230244[] = {Value(0.4), Value(0.85)}; call(G.between3_3466, undefined, t230244, uint32_t(2)); })))), ({ const Value t230245[] = {Value(0.4), Value(4.0)}; call(G.between3_3466, undefined, t230245, uint32_t(2)); }), ({ const Value t230246[] = {Value(0.2), Value(0.55)}; call(G.between3_3466, undefined, t230246, uint32_t(2)); })}; invoke(t230242, NM(3163), SITE(145355), t230243, uint32_t(5)); }); });
} }
if (({ Value t230248 = call(G.rnd2_3464, undefined, nullptr, uint32_t(0)); less(t230248, Value(((num(dt_93426) * num(({ const Value t230247[] = {Value((num(v_93427) / 15.0))}; call(G.clamp18_4203, undefined, t230247, uint32_t(1)); }))) * 3.0)), 0); })) {
(void)({ const Value t230249 = self; ({ const Value t230250[] = {get(G.BIT_3472, NM(1169), SITE(145356)), wx_93441, Value(0.3), Value((num(v_93427) * num(({ const Value t230251[] = {Value(0.4), Value(0.9)}; call(G.between3_3466, undefined, t230251, uint32_t(2)); })))), ({ const Value t230252[] = {Value(1.0), Value(4.0)}; call(G.between3_3466, undefined, t230252, uint32_t(2)); }), ({ const Value t230253[] = {Value(0.06), Value(0.26)}; call(G.between3_3466, undefined, t230253, uint32_t(2)); }), Value(0.045)}; invoke(t230249, NM(3159), SITE(145357), t230250, uint32_t(7)); }); });
}
{ Value n3_93443 = ({ const Value t230255 = self; ({ const Value t230256[] = {Value(3.0), Value(14.0), dt_93426}; invoke(t230255, NM(2796), SITE(145358), t230256, uint32_t(3)); }); });
for (; truthy(({ const double t230257 = num(n3_93443); n3_93443 = Value((t230257 - 1.0)); t230257; })); ) {
(void)({ const Value t230258 = self; ({ const Value t230259[] = {Value(0.0), wx_93441, Value(0.08), Value((num(v_93427) * 0.5)), Value(0.4), Value(1.1), Value(0.8)}; invoke(t230258, NM(795), SITE(145359), t230259, uint32_t(7)); }); });
} }
(void)({ const Value t230262 = ({ const Value t230260 = self; ({ const Value t230261[] = {get(self, NM(3436), SITE(145360)), wx_93441, Value(0.7), Value(2.0)}; invoke(t230260, NM(757), SITE(145361), t230261, uint32_t(4)); }); }); set(self, NM(3436), t230262, SITE(145362)); t230262; });
}
}
}
}
if (less(get(self, NM(3422), SITE(145363)), Value(0.0), 3)) {
{
(void)({ const Value t230263 = self; const Value t230265 = get(t230263, NM(3422), SITE(145364)); const Value t230266 = add(t230265, dt_93426); set(t230263, NM(3422), t230266, SITE(145365)); t230266; });
double s3_93444 = std::exp(((-num(get(self, NM(3422), SITE(145366)))) * 0.3));
if (((s3_93444 > 0.08) && less(get(t_93425, NM(2321), SITE(145367)), Value(0.0), 1))) {
{ Value n3_93445 = ({ const Value t230268 = self; ({ const Value t230269[] = {Value(6.0), Value((42.0 * s3_93444)), dt_93426}; invoke(t230268, NM(2796), SITE(145368), t230269, uint32_t(3)); }); });
for (; truthy(({ const double t230270 = num(n3_93445); n3_93445 = Value((t230270 - 1.0)); t230270; })); ) {
(void)({ const Value t230271 = self; ({ const Value t230272[] = {Value(3.0), Value((1.6 + s3_93444)), Value(1.1), Value(1.3)}; invoke(t230271, NM(3446), SITE(145369), t230272, uint32_t(4)); }); });
} }
}
}
}
if (((less(get(t_93425, NM(2514), SITE(145370)), Value(114.0), 1) && !truthy(({ const Value t230273 = G.AIR_4; ({ const Value t230274[] = {get(self, NM(110), SITE(145371))}; invoke(t230273, NM(57), SITE(145372), t230274, uint32_t(1)); }); }))) && !truthy(c2_93431))) {
{ Value n3_93446 = ({ const Value t230276 = self; ({ const Value t230277[] = {Value(6.0), Value((10.0 + ((num(get(t_93425, NM(2514), SITE(145373))) - 114.0) * 2.0))), dt_93426}; invoke(t230276, NM(2796), SITE(145374), t230277, uint32_t(3)); }); });
for (; truthy(({ const double t230278 = num(n3_93446); n3_93446 = Value((t230278 - 1.0)); t230278; })); ) {
(void)({ const Value t230279 = self; ({ const Value t230280[] = {Value(1.0), add(x_93429, (({ Value t230281 = get(get(self, NM(128), SITE(145378)), NM(1915), SITE(145379)); less(t230281, Value((num(get(self, NM(1118), SITE(145380))) * 0.45)), 1); }) ? Value((num(get(g_93428, NM(532), SITE(145375))) - 0.35)) : get(get(self, NM(128), SITE(145376)), NM(1915), SITE(145377)))), Value((num(get(g_93428, NM(428), SITE(145381))) * 0.55)), add(v_93427, Value((num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 0.4))), ({ const Value t230282[] = {Value(1.5), Value(3.0)}; call(G.between3_3466, undefined, t230282, uint32_t(2)); }), Value(1.5), Value(0.8)}; invoke(t230279, NM(795), SITE(145382), t230280, uint32_t(7)); }); });
} }
}
if (less(get(self, NM(911), SITE(145383)), Value(0.0), 1)) {
{
(void)({ const Value t230283 = self; const Value t230285 = get(t230283, NM(911), SITE(145384)); const double t230286 = (num(t230285) - (num(dt_93426) * 0.3)); set(t230283, NM(911), Value(t230286), SITE(145385)); t230286; });
{ Value n3_93447 = ({ const Value t230288 = self; ({ const Value t230289[] = {Value(0.0), Value((30.0 * Jmax(0.0, num(get(self, NM(911), SITE(145386)))))), dt_93426}; invoke(t230288, NM(2796), SITE(145387), t230289, uint32_t(3)); }); });
for (; truthy(({ const double t230290 = num(n3_93447); n3_93447 = Value((t230290 - 1.0)); t230290; })); ) {
(void)({ const Value t230291 = self; ({ const Value t230292[] = {Value((less(call(G.rnd2_3464, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 1.0 : 3.0)), add(e_93430, Value((num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 0.3))), Value((num(get(g_93428, NM(428), SITE(145388))) * 0.6)), Value((num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 0.5)), ({ const Value t230293[] = {Value(1.5), Value(3.0)}; call(G.between3_3466, undefined, t230293, uint32_t(2)); }), Value(1.8), Value(1.0)}; invoke(t230291, NM(795), SITE(145389), t230292, uint32_t(7)); }); });
} }
}
}
if (!truthy(get(self, NM(3433), SITE(145390)))) {
(void)({ const Value t230295 = ({ const Value t230294 = get(t_93425, NM(1206), SITE(145391)); truthy(t230294) ? t230294 : Value(0.0); }); set(self, NM(1318), t230295, SITE(145392)); t230295; });
}
double s2_93432 = ({ const double t230299 = ({ Value t230298 = ({ const Value t230296 = get(t_93425, NM(1206), SITE(145393)); truthy(t230296) ? t230296 : Value(0.0); }); Jmin(num(t230298), ({ Value t230297 = get(self, NM(1318), SITE(145394)); (num(t230297) * (1.0 - num(get(self, NM(3433), SITE(145395))))); })); }); set(self, NM(1206), Value(t230299), SITE(145396)); t230299; });
if ((s2_93432 > 0.02)) {
{
{ Value n3_93448 = ({ const Value t230301 = self; ({ const Value t230302[] = {Value(7.0), Value((8.0 + (34.0 * s2_93432))), dt_93426}; invoke(t230301, NM(2796), SITE(145397), t230302, uint32_t(3)); }); });
for (; truthy(({ const double t230303 = num(n3_93448); n3_93448 = Value((t230303 - 1.0)); t230303; })); ) {
(void)({ const Value t230304 = self; ({ const Value t230305[] = {Value(2.0), add(e_93430, Value((num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * (0.3 + (0.7 * s2_93432))))), Value((num(get(g_93428, NM(428), SITE(145398))) * (0.5 + (0.4 * s2_93432)))), Value(({ double t230306 = (num(v_93427) * 0.6); (t230306 + (num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 0.4)); })), ({ const Value t230307[] = {Value(1.6), Value(3.2)}; call(G.between3_3466, undefined, t230307, uint32_t(2)); }), ({ const Value t230308[] = {Value(1.6), Value(3.0)}; call(G.between3_3466, undefined, t230308, uint32_t(2)); }), Value((0.7 + s2_93432))}; invoke(t230304, NM(795), SITE(145399), t230305, uint32_t(7)); }); });
} }
if (((!truthy(get(self, NM(698), SITE(145400))) && less(v_93427, Value(0.5), 0)) && less(get(t_93425, NM(1755), SITE(145401)), Value(4.0), 3))) {
(void)({ const Value t230309 = self; ({ const Value t230310[] = {x_93429}; invoke(t230309, NM(3456), SITE(145402), t230310, uint32_t(1)); }); });
}
}
} else {
if (truthy(({ const Value t230316 = ({ const bool t230311 = less(get(self, NM(3433), SITE(145403)), Value(0.9), 1); !t230311 ? Value(t230311) : get(self, NM(698), SITE(145404)); }); !truthy(t230316) ? t230316 : Value(less(({ const Value t230312 = self; const Value t230314 = get(t230312, NM(3432), SITE(145405)); const Value t230315 = add(t230314, dt_93426); set(t230312, NM(3432), t230315, SITE(145406)); t230315; }), Value(14.0), 0)); }))) {
{ Value n3_93449 = ({ const Value t230318 = self; ({ const Value t230319[] = {Value(7.0), Value((9.0 * std::exp(((-num(get(self, NM(3432), SITE(145407)))) / 4.5)))), dt_93426}; invoke(t230318, NM(2796), SITE(145408), t230319, uint32_t(3)); }); });
for (; truthy(({ const double t230320 = num(n3_93449); n3_93449 = Value((t230320 - 1.0)); t230320; })); ) {
(void)({ const Value t230321 = self; ({ const Value t230322[] = {Value(1.0), add(e_93430, Value((num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 0.5))), Value((num(get(g_93428, NM(428), SITE(145409))) * 0.6)), Value((num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 0.2)), ({ const Value t230323[] = {Value(0.8), Value(1.6)}; call(G.between3_3466, undefined, t230323, uint32_t(2)); }), Value(2.2), Value(0.9)}; invoke(t230321, NM(795), SITE(145410), t230322, uint32_t(7)); }); });
} }
}
}
return undefined;
}
// spraying 139073
Value w15998(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_93450 = c[0]; Value dt_93451 = c[1]; 
Value e_93452 = ({ Value t230324 = get(self, NM(222), SITE(145412)); add(t230324, get(get(self, NM(128), SITE(145413)), NM(1915), SITE(145414))); }); double d_93453 = ((std::cos(num(get(a2_93450, NM(644), SITE(145415)))) < 0.0) ? (-1.0) : 1.0); Value from3_93454 = add(get(a2_93450, NM(7), SITE(145416)), Value((d_93453 * 0.62)));
if ((less(get(a2_93450, NM(122), SITE(145417)), Value(0.4), 2) || less(get(a2_93450, NM(122), SITE(145418)), Value(7.0), 3))) {
return undefined;
}
double high4_93455 = (equal(get(self, NM(56), SITE(145422)), TX(8795)) ? 1.5 : (0.8 - (truthy(get(self, NM(1981), SITE(145421))) ? (num(get(get(self, NM(1981), SITE(145419)), NM(2895), SITE(145420))) * 0.5) : 0.0))); double to_93456 = ((d_93453 > 0.0) ? Jmax(num(add(from3_93454, Value(0.45))), num(e_93452)) : Jmin((num(from3_93454) - 0.45), num(e_93452)));
(void)({ const Value t230325 = listed({from3_93454, Value(1.12), Value(to_93456), Value(high4_93455)}); set(self, NM(1405), t230325, SITE(145423)); t230325; });
{ Value n3_93457 = ({ const Value t230327 = self; ({ const Value t230328[] = {Value(4.0), Value(34.0), dt_93451}; invoke(t230327, NM(2796), SITE(145424), t230328, uint32_t(3)); }); });
for (; truthy(({ const double t230329 = num(n3_93457); n3_93457 = Value((t230329 - 1.0)); t230329; })); ) {
{
Value f3_93458 = (less(call(G.rnd2_3464, undefined, nullptr, uint32_t(0)), Value(0.3), 0) ? call(G.rnd2_3464, undefined, nullptr, uint32_t(0)) : Value(1.0));
(void)({ const Value t230330 = self; ({ const Value t230331[] = {Value(6.0), ({ Value t230333 = ({ const Value t230332[] = {from3_93454, Value(to_93456), f3_93458}; call(G.mix13_4204, undefined, t230332, uint32_t(3)); }); add(t230333, Value(((num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 0.28) * num(f3_93458)))); }), ({ Value t230335 = ({ const Value t230334[] = {Value(1.12), Value(high4_93455), f3_93458}; call(G.mix13_4204, undefined, t230334, uint32_t(3)); }); add(t230335, Value((num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 0.15))); }), Value(({ double t230337 = (d_93453 * num(({ const Value t230336[] = {Value(0.2), Value(1.5)}; call(G.between3_3466, undefined, t230336, uint32_t(2)); }))); (t230337 * (1.3 - (num(f3_93458) * 0.5))); })), ({ const Value t230338[] = {Value((-0.4)), Value(0.7)}; call(G.between3_3466, undefined, t230338, uint32_t(2)); }), ({ const Value t230339[] = {Value(0.9), Value(2.2)}; call(G.between3_3466, undefined, t230339, uint32_t(2)); }), ({ const Value t230340[] = {Value(0.35), ({ const Value t230341[] = {Value(0.7), Value(1.3)}; call(G.between3_3466, undefined, t230341, uint32_t(2)); }), f3_93458}; call(G.mix13_4204, undefined, t230340, uint32_t(3)); })}; invoke(t230330, NM(795), SITE(145425), t230331, uint32_t(7)); }); });
}
} }
(void)({ const double t230343 = Jmin(1.0, num(({ Value t230342 = get(self, NM(3433), SITE(145426)); add(t230342, Value((num(dt_93451) / 5.5))); }))); set(self, NM(3433), Value(t230343), SITE(145427)); t230343; });
(void)({ const double t230344 = 1.0; set(self, NM(2240), Value(t230344), SITE(145428)); t230344; });
return undefined;
}
// step 140338
Value w16078(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_94044 = c[0]; 
if (((!truthy(get(self, NM(94), SITE(147016))) || less(get(self, NM(122), SITE(147017)), Value(0.0), 0)) || !less(dt_94044, Value(0.0), 1))) {
return get(self, NM(221), SITE(147018));
}
Value p_94045 = get(self, NM(221), SITE(147019)); Value C5_94046 = get(self, NM(128), SITE(147020)); Value L3_94047 = get(self, NM(94), SITE(147021)); Value k_94048 = get(self, NM(56), SITE(147022)); Value m3_94049 = get(self, NM(235), SITE(147023)); double n3_94050 = Jmax(1.0, std::ceil((num(dt_94044) / 0.004))); double h4_94051 = (num(dt_94044) / n3_94050);
(void)({ const Value t232022 = self; const Value t232024 = get(t232022, NM(122), SITE(147024)); const Value t232025 = add(t232024, dt_94044); set(t232022, NM(122), t232025, SITE(147025)); t232025; });
Value u_94052 = get(self, NM(122), SITE(147026));
(void)({ const Value t232026 = global(NM(50), SITE(147027)); ({ const Value t232027[] = {p_94045, G.REST2_4287}; invoke(t232026, NM(427), SITE(147028), t232027, uint32_t(2)); }); });
if (equal(k_94048, TX(2633))) {
{
Value c2_94053 = ({ const Value t232028[] = {get(self, NM(1080), SITE(147029)), u_94052}; call(G.travel_3480, undefined, t232028, uint32_t(2)); });
(void)({ const Value t232029 = get(c2_94053, NM(237), SITE(147030)); set(L3_94047, NM(237), t232029, SITE(147031)); t232029; });
(void)({ const Value t232031 = ({ Value t232030 = get(c2_94053, NM(237), SITE(147032)); add(t232030, get(C5_94046, NM(555), SITE(147033))); }); set(L3_94047, NM(222), t232031, SITE(147034)); t232031; });
if ((!truthy(get(self, NM(3490), SITE(147035))) && less(u_94052, Value((num(get(c2_94053, NM(830), SITE(147036))) * 0.3)), 1))) {
{
(void)({ const bool t232032 = true; set(self, NM(3490), Value(t232032), SITE(147037)); t232032; });
(void)({ const double t232035 = (truthy(({ const Value t232033 = L3_94047; ({ const Value t232034[] = {c2_94053}; invoke(t232033, NM(940), SITE(147039), t232034, uint32_t(1)); }); })) ? (less(element(get(self, NM(106), SITE(147038)), 4.0), Value(0.0), 1) ? 1.0 : (-1.0)) : 0.0); set(self, NM(1122), Value(t232035), SITE(147040)); t232035; });
}
}
(void)({ const Value t232036 = get(c2_94053, NM(237), SITE(147041)); set(p_94045, NM(366), t232036, SITE(147042)); t232036; });
(void)({ const Value t232037 = get(c2_94053, NM(181), SITE(147043)); set(p_94045, NM(1828), t232037, SITE(147044)); t232037; });
(void)({ const Value t232038 = self; ({ const Value t232039[] = {p_94045, u_94052, get(c2_94053, NM(1307), SITE(147045)), Value((-num(({ const Value t232040[] = {c2_94053, u_94052, get(C5_94046, NM(56), SITE(147046)), Value(({ Value t232041 = get(C5_94046, NM(359), SITE(147047)); (num(t232041) - num(get(C5_94046, NM(555), SITE(147048)))); }))}; call(G.tail_3481, undefined, t232040, uint32_t(4)); })))), Value(0.0), Value(0.0)}; invoke(t232038, NM(632), SITE(147049), t232039, uint32_t(6)); }); });
if ((less(get(c2_94053, NM(1307), SITE(147050)), Value(0.25), 1) && less(u_94052, Value(0.5), 1))) {
{ Value i_94054 = ({ const Value t232043 = L3_94047; ({ const Value t232044[] = {Value(0.0), Value((26.0 * std::exp(((-(num(u_94052) - 0.5)) * 0.25)))), dt_94044}; invoke(t232043, NM(2796), SITE(147051), t232044, uint32_t(3)); }); });
for (; truthy(({ const double t232045 = num(i_94054); i_94054 = Value((t232045 - 1.0)); t232045; })); ) {
(void)({ const Value t232046 = L3_94047; ({ const Value t232047[] = {Value(1.0), Value(({ Value t232049 = ({ Value t232048 = get(c2_94053, NM(237), SITE(147052)); add(t232048, get(C5_94046, NM(1915), SITE(147053))); }); (num(t232049) - (num(get(c2_94053, NM(181), SITE(147054))) * 0.5)); })), Value((num(get(C5_94046, NM(182), SITE(147055))) * 0.55)), Value(0.3), add(Value(1.6), ({ const Value t232050[] = {({ double t232051 = (num(u_94052) * 90.0); add(Value(t232051), i_94054); })}; call(G.rand_4285, undefined, t232050, uint32_t(1)); })), Value(1.8), Value(1.3)}; invoke(t232046, NM(795), SITE(147056), t232047, uint32_t(7)); }); });
} }
}
(void)({ const bool t232052 = less(u_94052, Value(2.1), 1); set(self, NM(479), Value(t232052), SITE(147057)); t232052; });
}
} else {
if (equal(k_94048, TX(13768))) {
{
{ double i_94055 = 0.0;
for (; (i_94055 < n3_94050); (i_94055 = (i_94055 + 1.0))) {
(void)({ const Value t232054 = self; ({ const Value t232055[] = {Value(h4_94051), L3_94047}; invoke(t232054, NM(3494), SITE(147058), t232055, uint32_t(2)); }); });
} }
(void)({ const Value t232056 = get(m3_94049, NM(7), SITE(147059)); set(p_94045, NM(366), t232056, SITE(147060)); t232056; });
(void)({ const Value t232057 = get(m3_94049, NM(1730), SITE(147061)); set(p_94045, NM(169), t232057, SITE(147062)); t232057; });
(void)({ const Value t232058 = get(self, NM(645), SITE(147063)); set(p_94045, NM(635), t232058, SITE(147064)); t232058; });
if (truthy(get(self, NM(764), SITE(147065)))) {
{
{ Value i_94056 = ({ const Value t232060 = L3_94047; ({ const Value t232061[] = {Value(1.0), Value((num(({ const Value t232062[] = {Value((num(get(m3_94049, NM(2648), SITE(147066))) / 12.0))}; call(G.clamp19_4279, undefined, t232062, uint32_t(1)); })) * 90.0)), dt_94044}; invoke(t232060, NM(2796), SITE(147067), t232061, uint32_t(3)); }); });
for (; truthy(({ const double t232063 = num(i_94056); i_94056 = Value((t232063 - 1.0)); t232063; })); ) {
(void)({ const Value t232064 = L3_94047; ({ const Value t232065[] = {({ Value t232069 = get(m3_94049, NM(7), SITE(147068)); add(t232069, Value((({ double t232068 = (num(({ const Value t232066[] = {({ double t232067 = (num(u_94052) * 77.0); add(Value(t232067), i_94056); })}; call(G.rand_4285, undefined, t232066, uint32_t(1)); })) - 0.5); (t232068 * num(get(C5_94046, NM(58), SITE(147069)))); }) * 0.6))); }), Value(0.03), Value(({ Value t232071 = get(m3_94049, NM(2648), SITE(147070)); (num(t232071) * (0.4 + (0.5 * num(({ const Value t232070[] = {add(i_94056, u_94052)}; call(G.rand_4285, undefined, t232070, uint32_t(1)); }))))); })), Value((num(({ const Value t232072[] = {({ double t232073 = (num(u_94052) * 31.0); add(Value(t232073), i_94056); })}; call(G.rand_4285, undefined, t232072, uint32_t(1)); })) * 4.0)), Value((0.2 + (0.4 * num(({ const Value t232074[] = {i_94056}; call(G.rand_4285, undefined, t232074, uint32_t(1)); })))))}; invoke(t232064, NM(3163), SITE(147071), t232065, uint32_t(5)); }); });
} }
{ Value i_94057 = ({ const Value t232076 = L3_94047; ({ const Value t232077[] = {Value(2.0), Value((num(({ const Value t232078[] = {Value((num(get(m3_94049, NM(2648), SITE(147072))) / 10.0))}; call(G.clamp19_4279, undefined, t232078, uint32_t(1)); })) * 20.0)), dt_94044}; invoke(t232076, NM(2796), SITE(147073), t232077, uint32_t(3)); }); });
for (; truthy(({ const double t232079 = num(i_94057); i_94057 = Value((t232079 - 1.0)); t232079; })); ) {
(void)({ const Value t232080 = L3_94047; ({ const Value t232081[] = {Value(5.0), get(m3_94049, NM(7), SITE(147074)), Value(0.1), Value((num(get(m3_94049, NM(2648), SITE(147075))) * 0.4)), Value(0.6), Value(1.4), Value(1.0)}; invoke(t232080, NM(795), SITE(147076), t232081, uint32_t(7)); }); });
} }
}
}
(void)({ const Value t232085 = ({ const Value t232084 = ({ const Value t232083 = ({ const Value t232082 = get(self, NM(764), SITE(147077)); !truthy(t232082) ? t232082 : Value(less(get(m3_94049, NM(2648), SITE(147078)), Value(0.2), 0)); }); !truthy(t232083) ? t232083 : Value((std::fabs(num(get(m3_94049, NM(3493), SITE(147079)))) < 0.1)); }); !truthy(t232084) ? t232084 : Value(less(u_94052, Value(1.5), 1)); }); set(self, NM(479), t232085, SITE(147080)); t232085; });
}
} else {
{
if (!truthy(get(self, NM(3491), SITE(147081)))) {
{ double i_94058 = 0.0;
for (; (i_94058 < n3_94050); (i_94058 = (i_94058 + 1.0))) {
(void)({ const Value t232087 = self; ({ const Value t232088[] = {Value(h4_94051), L3_94047, k_94048}; invoke(t232087, NM(969), SITE(147082), t232088, uint32_t(3)); }); });
} }
}
(void)({ const Value t232089 = global(NM(50), SITE(147083)); ({ const Value t232090[] = {p_94045, made(SHAPE(2217), {(truthy(get(self, NM(3491), SITE(147085))) ? Value(0.0) : get(m3_94049, NM(7), SITE(147084))), get(m3_94049, NM(108), SITE(147086)), get(m3_94049, NM(95), SITE(147087)), get(m3_94049, NM(1828), SITE(147088)), ({ const Value t232091[] = {Value(((-num(get(self, NM(394), SITE(147089)))) * 0.0075)), Value((-0.09)), Value(0.09)}; call(G.clamp19_4279, undefined, t232091, uint32_t(3)); })})}; invoke(t232089, NM(427), SITE(147090), t232090, uint32_t(2)); }); });
(void)({ const Value t232092 = self; ({ const Value t232093[] = {dt_94044, L3_94047, k_94048, u_94052}; invoke(t232092, NM(364), SITE(147091), t232093, uint32_t(4)); }); });
(void)({ const bool t232094 = (less(get(self, NM(899), SITE(147092)), Value(0.2), 0) && less(u_94052, Value(1.0), 1)); set(self, NM(479), Value(t232094), SITE(147093)); t232094; });
}
}
}
(void)({ const double t232095 = 0.0; set(L3_94047, NM(532), Value(t232095), SITE(147094)); t232095; });
(void)({ const Value t232097 = ({ double t232096 = (num(get(C5_94046, NM(58), SITE(147095))) / 2.0); add(Value(t232096), (equal(k_94048, TX(2633)) ? Value(0.0) : get(m3_94049, NM(7), SITE(147096)))); }); set(L3_94047, NM(532), t232097, SITE(147097)); t232097; });
(void)({ const Value t232099 = ({ Value t232098 = (equal(k_94048, TX(2633)) ? get(L3_94047, NM(237), SITE(147098)) : get(m3_94049, NM(7), SITE(147099))); add(t232098, get(C5_94046, NM(555), SITE(147100))); }); set(L3_94047, NM(222), t232099, SITE(147101)); t232099; });
(void)({ const Value t232100 = L3_94047; ({ const Value t232101[] = {dt_94044}; invoke(t232100, NM(2503), SITE(147102), t232101, uint32_t(1)); }); });
return p_94045;
}
// up 140957
Value w16119(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_94450 = c[0]; Value box10_94451 = c[1]; 
Value cv_94452 = get(get(self, NM(1385), SITE(147751)), NM(631), SITE(147752)); Value key7_94453 = glue({get(box10_94451, NM(7), SITE(147753)), TX(1), get(box10_94451, NM(8), SITE(147754)), TX(1), get(box10_94451, NM(4), SITE(147755)), TX(1), get(box10_94451, NM(182), SITE(147756)), TX(1), global(NM(9), SITE(147757)), TX(1), global(NM(10), SITE(147758)), TX(1), get(get(self, NM(1385), SITE(147759)), NM(12), SITE(147760))});
if (!equal(get(cv_94452, NM(3507), SITE(147761)), el2_94450)) {
{
(void)({ const Value t232885 = el2_94450; ({ const Value t232886[] = {cv_94452}; invoke(t232885, NM(1316), SITE(147762), t232886, uint32_t(1)); }); });
(void)({ const Value t232887 = cv_94452; set(self, NM(2284), t232887, SITE(147763)); t232887; });
(void)({ const Value t232888 = TX(2); set(self, NM(2895), t232888, SITE(147764)); t232888; });
}
}
if (truthy(({ const bool t232893 = equal(key7_94453, get(self, NM(2895), SITE(147765))); !t232893 ? Value(t232893) : Value(Jmod(({ const Value t232889 = self; const Value t232891 = get(t232889, NM(3508), SITE(147766)); const double t232892 = (num(t232891) + 1.0); set(t232889, NM(3508), Value(t232892), SITE(147767)); t232892; }), 15.0)); }))) {
return undefined;
}
(void)({ const Value t232894 = key7_94453; set(self, NM(2895), t232894, SITE(147768)); t232894; });
(void)({ const double t232895 = 0.0; set(self, NM(3508), Value(t232895), SITE(147769)); t232895; });
Value S37_94454 = get(cv_94452, NM(22), SITE(147770)); Value set7_94455 = Value(function(w16120, "set7", 2, {S37_94454, self}, 2)); Value c2_94456 = ({ const Value t232896[] = {el2_94450}; call(global(NM(2418), SITE(147771)), undefined, t232896, uint32_t(1)); }); bool stay_94457 = equal(get(c2_94456, NM(3509), SITE(147772)), TX(13771)); Value r_94458 = ({ const bool t232898 = stay_94457; !t232898 ? Value(t232898) : ({ const Value t232897 = el2_94450; invoke(t232897, NM(11), SITE(147773), nullptr, uint32_t(0)); }); });
if (!equal(({ Value t232900; t232900 = ({ const Value t232901 = get(self, NM(3028), SITE(147774)); if (t232901.none()) goto L232899; get(t232901, NM(631), SITE(147775)); }); L232899: t232900; }), cv_94452)) {
(void)({ const Value t232902 = made(SHAPE(2223), {cv_94452}); set(self, NM(3028), t232902, SITE(147776)); t232902; });
}
(void)({ Value t232904 = get(cv_94452, NM(2363), SITE(147778)); ({ const Value t232903 = get(el2_94450, NM(49), SITE(147777)); set(t232904, NM(101), t232903, SITE(147779)); t232903; }); });
if ((equal(get(c2_94456, NM(3509), SITE(147780)), TX(13772)) && !equal(get(get(el2_94450, NM(22), SITE(147781)), NM(3510), SITE(147782)), TX(10)))) {
{
(void)({ const Value t232905 = TX(10); set(get(el2_94450, NM(22), SITE(147783)), NM(3510), t232905, SITE(147784)); t232905; });
(void)({ const Value t232906 = el2_94450; set(self, NM(479), t232906, SITE(147785)); t232906; });
}
}
(void)({ const Value t232907[] = {TX(13773), (stay_94457 ? TX(13771) : TX(13774))}; call(set7_94455, undefined, t232907, uint32_t(2)); });
(void)({ const Value t232908[] = {TX(13775), get(c2_94456, NM(3510), SITE(147786))}; call(set7_94455, undefined, t232908, uint32_t(2)); });
(void)({ const Value t232909[] = {TX(13776), TX(203)}; call(set7_94455, undefined, t232909, uint32_t(2)); });
(void)({ const Value t232910[] = {TX(12), add(({ Value t232911 = (stay_94457 ? get(r_94458, NM(12), SITE(147787)) : get(el2_94450, NM(3511), SITE(147788))); add(t232911, get(box10_94451, NM(7), SITE(147789))); }), TX(8))}; call(set7_94455, undefined, t232910, uint32_t(2)); });
(void)({ const Value t232912[] = {TX(5114), add(({ Value t232913 = (stay_94457 ? get(r_94458, NM(13), SITE(147790)) : get(el2_94450, NM(3512), SITE(147791))); add(t232913, get(box10_94451, NM(8), SITE(147792))); }), TX(8))}; call(set7_94455, undefined, t232912, uint32_t(2)); });
(void)({ const Value t232914[] = {TX(5040), add(get(box10_94451, NM(4), SITE(147793)), TX(8))}; call(set7_94455, undefined, t232914, uint32_t(2)); });
(void)({ const Value t232915[] = {TX(5041), add(get(box10_94451, NM(182), SITE(147794)), TX(8))}; call(set7_94455, undefined, t232915, uint32_t(2)); });
(void)({ const Value t232916[] = {TX(13777), (truthy(get(get(self, NM(1385), SITE(147795)), NM(12), SITE(147796))) ? TX(13778) : TX(203))}; call(set7_94455, undefined, t232916, uint32_t(2)); });
return undefined;
}
// down 140985
Value w16121(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(2284), SITE(147799)))) {
{
(void)({ const Value t232919 = get(self, NM(2284), SITE(147800)); invoke(t232919, NM(2376), SITE(147801), nullptr, uint32_t(0)); });
(void)({ const Value t232920 = null; set(self, NM(2284), t232920, SITE(147802)); t232920; });
}
}
if (truthy(get(self, NM(479), SITE(147803)))) {
{
(void)({ const Value t232921 = TX(2); set(get(get(self, NM(479), SITE(147804)), NM(22), SITE(147805)), NM(3510), t232921, SITE(147806)); t232921; });
(void)({ const Value t232922 = null; set(self, NM(479), t232922, SITE(147807)); t232922; });
}
}
return undefined;
}
// level 141011
Value w16125(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_94469 = c[0]; Value box10_94470 = c[1]; Value q2_94471 = c[2]; 
if (!truthy(get(q2_94471, NM(1343), SITE(147822)))) {
return get(q2_94471, NM(274), SITE(147823));
}
if (({ Value t232930 = get(box10_94470, NM(182), SITE(147824)); less(t232930, Value((num(get(box10_94470, NM(4), SITE(147825))) * 0.5)), 0); })) {
return ({ 0.0; undefined; });
}
Value foot8_94472 = ({ const Value t232931 = get(q2_94471, NM(188), SITE(147826)); !t232931.none() ? t232931 : Value(6.0); }); Value C5_94473 = ({ const bool t232935 = equal(get(q2_94471, NM(1343), SITE(147827)), Value(2.0)); !t232935 ? Value(t232935) : ({ Value t232933; t232933 = ({ const Value t232934 = element(G.ENDS_3968, i_94469); if (t232934.none()) goto L232932; get(t232934, NM(1450), SITE(147828)); }); L232932: t232933; }); }); Value D9_94474 = ({ Value t232937; t232937 = ({ const Value t232938 = C5_94473; if (t232938.none()) goto L232936; get(t232938, NM(2053), SITE(147829)); }); L232936: t232937; });
if (truthy(({ const Value t232939 = C5_94473; !truthy(t232939) ? t232939 : Value(!truthy(D9_94474)); }))) {
return ({ 0.0; undefined; });
}
double y_94475 = (truthy(C5_94473) ? ({ double t232947 = ({ double t232943 = (num(get(box10_94470, NM(182), SITE(147830))) - num(foot8_94472)); (t232943 - ({ double t232942 = ({ double t232940 = (num(element(D9_94474, 2.0)) * 1.16); (t232940 - num(element(D9_94474, 1.0))); }); (t232942 * num(({ const Value t232941[] = {box10_94470}; call(G.scaleOf_4296, undefined, t232941, uint32_t(1)); }))); })); }); Jmin(t232947, (-num(({ const Value t232944 = G.Cab_4169; ({ const Value t232945[] = {i_94469, box10_94470, ({ const Value t232946[] = {box10_94470}; call(G.scaleOf_4296, undefined, t232946, uint32_t(1)); }), made(SHAPE(2224), {Value(1.0), Value(function(w16126, "floor", 2, {foot8_94472, box10_94470}, 2))})}; invoke(t232944, NM(3513), SITE(147831), t232945, uint32_t(4)); }); })))); }) : ({ double t232948 = (num(get(box10_94470, NM(182), SITE(147832))) - num(foot8_94472)); (t232948 - (0.29 * num(get(box10_94470, NM(4), SITE(147833))))); }));
Value low9_94476 = ({ const Value t232949[] = {Value((y_94475 / num(get(box10_94470, NM(182), SITE(147834))))), Value((truthy(C5_94473) ? 0.26 : 0.4)), Value((truthy(C5_94473) ? 0.64 : (truthy(({ const Value t232950[] = {i_94469}; call(G.lensOf_4185, undefined, t232950, uint32_t(1)); })) ? 0.5 : 0.62)))}; call(G.clamp20_4294, undefined, t232949, uint32_t(3)); });
double up6_94477 = ({ double t232952 = ({ Value t232951 = get(self, NM(380), SITE(147835)); (num(t232951) * num(get(self, NM(380), SITE(147836)))); }); (t232952 * (3.0 - (2.0 * num(get(self, NM(380), SITE(147837)))))); }); double high4_94478 = Jmin(num(low9_94476), G.HIGH4_4298);
if (truthy(({ const Value t232955 = ({ const Value t232954 = C5_94473; !truthy(t232954) ? t232954 : ({ const Value t232953 = get(q2_94471, NM(470), SITE(147838)); truthy(t232953) ? t232953 : Value(less(get(self, NM(380), SITE(147839)), Value(0.0), 1)); }); }); !truthy(t232955) ? t232955 : Value(less(Value(high4_94478), low9_94476, 0)); }))) {
(void)({ const Value t232956 = listed({Value((high4_94478 * num(get(box10_94470, NM(182), SITE(147840))))), Value((num(low9_94476) * num(get(box10_94470, NM(182), SITE(147841)))))}); set(self, NM(168), t232956, SITE(147842)); t232956; });
}
return (truthy(C5_94473) ? add(low9_94476, Value(((high4_94478 - num(low9_94476)) * up6_94477))) : low9_94476);
}
// line 141606
Value w16178(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_94770 = c[0]; Value e_94771 = c[1]; Value y_94772 = c[2]; Value m3_94773 = c[3]; 
Value cab3_94774 = ({ const Value t234078 = ({ const Value t234076 = get(get(global(NM(5), SITE(149007)), NM(6), SITE(149008)), NM(18), SITE(149009)); ({ const Value t234077[] = {TX(4824)}; invoke(t234076, NM(2346), SITE(149010), t234077, uint32_t(1)); }); }); !truthy(t234078) ? t234078 : get(self, NM(1474), SITE(149011)); }); Value x_94775 = (truthy(cab3_94774) ? Value(({ double t234081 = (num(e_94771) - 210.0); Jmin(t234081, num(({ const Value t234079 = get(self, NM(1474), SITE(149012)); ({ const Value t234080[] = {l_94770, Value((num(y_94772) - 17.0)), e_94771, y_94772, Value(1.0)}; invoke(t234079, NM(470), SITE(149013), t234080, uint32_t(5)); }); }))); })) : l_94770);
return made(SHAPE(2251), {x_94775, Value((num(e_94771) - num(x_94775))), y_94772, Value((num(e_94771) - num((truthy(m3_94773) ? (truthy(cab3_94774) ? Value(Jmin(num(x_94775), num(({ const Value t234082 = get(self, NM(1474), SITE(149014)); ({ const Value t234083[] = {m3_94773, Value((num(y_94772) - 17.0)), x_94775, y_94772, Value(1.0)}; invoke(t234082, NM(470), SITE(149015), t234083, uint32_t(5)); }); })))) : m3_94773) : x_94775))))});
}
// function 141957
Value w16232(const Call& c) { Globals& G = *now_; (void)c;     Value k_94913 = c[0]; 
return listed({({ const Value t234429 = k_94913; ({ const Value t234430[] = {lengthOf(({ const Value t234431[] = {get(G.D7_4335, NM(939), SITE(149326))}; call(G.pre_4331, undefined, t234431, uint32_t(1)); }), SITE(149327))}; invoke(t234429, NM(211), SITE(149328), t234430, uint32_t(1)); }); }), ({ const Value t234432 = global(NM(3538), SITE(149329)); ({ const Value t234433[] = {k_94913}; invoke(t234432, NM(3539), SITE(149330), t234433, uint32_t(1)); }); })});
}
// smoke 143120
Value w16340(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_95199 = c[0]; Value dt_95200 = c[1]; Value then_95201 = c[2]; 
Value n3_95202 = get(self, NM(939), SITE(150518)); bool on13_95203 = ((({ Value t235629 = ({ const Value t235627 = get(t_95199, NM(2550), SITE(150519)); truthy(t235627) ? t235627 : Value(0.0); }); (num(t235629) - num(({ const Value t235628 = get(t_95199, NM(1829), SITE(150520)); truthy(t235628) ? t235628 : Value(0.0); }))); }) > 22.0) && less(({ const Value t235630 = get(t_95199, NM(2646), SITE(150521)); truthy(t235630) ? t235630 : Value(0.0); }), Value(0.25), 1));
(void)({ const Value t235632 = (on13_95203 ? add(get(n3_95202, NM(1318), SITE(150522)), dt_95200) : Value(Jmax(0.0, ({ Value t235631 = get(n3_95202, NM(1318), SITE(150523)); (num(t235631) - (3.0 * num(dt_95200))); })))); set(n3_95202, NM(1318), t235632, SITE(150524)); t235632; });
if ((less(get(n3_95202, NM(1318), SITE(150525)), Value(0.9), 1) && !truthy(get(n3_95202, NM(3618), SITE(150526))))) {
{
(void)({ const bool t235633 = true; set(n3_95202, NM(3618), Value(t235633), SITE(150527)); t235633; });
(void)call(then_95201, undefined, nullptr, uint32_t(0));
}
}
if (equal(get(n3_95202, NM(1318), SITE(150528)), Value(0.0))) {
(void)({ const bool t235634 = false; set(n3_95202, NM(3618), Value(t235634), SITE(150529)); t235634; });
}
return Value(on13_95203);
}
// function 143141
Value w16342(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value n3_95208 = c.fn->held_()[0];   
if (truthy(({ const Value t235739 = n3_95208; const double t235741 = num(get(t235739, NM(2069), SITE(150625))); const double t235742 = (t235741 + 1.0); set(t235739, NM(2069), Value(t235742), SITE(150626)); t235741; }))) {
return undefined;
}
(void)({ const Value t235743 = self; ({ const Value t235744[] = {Value(0.3)}; invoke(t235743, NM(3347), SITE(150627), t235744, uint32_t(1)); }); });
(void)({ const Value t235745 = self; ({ const Value t235746[] = {Value(0.35), Value(1.0), TX(13989), made(SHAPE(2267), {add(Value(0.5), ({ const Value t235747 = self; invoke(t235747, NM(1269), SITE(150628), nullptr, uint32_t(0)); }))})}; invoke(t235745, NM(3596), SITE(150629), t235746, uint32_t(4)); }); });
(void)({ const Value t235748 = self; ({ const Value t235749[] = {Value(0.75), Value(1.0), listed({TX(791), TX(1220), TX(13974), TX(791)}), made(SHAPE(2265), {Value(0.35)})}; invoke(t235748, NM(3596), SITE(150630), t235749, uint32_t(4)); }); });
return undefined;
}
// function 143306
Value w16363(const Call& c) { (void)c;   const Value c2_95283 = c.fn->held_()[0];  Value x_95288 = c[0]; 
return Value(!equal(x_95288, get(c2_95283, NM(49), SITE(150815))));
}
// function 143824
Value w16552(const Call& c) { Globals& G = *now_; (void)c;     Value e_95590 = c[0]; 
return Value((({ Value t237583 = ({ const Value t237580 = e_95590; ({ const Value t237581[] = {TX(52)}; invoke(t237580, NM(53), SITE(151924), t237581, uint32_t(1)); }); }); (num(t237583) * num(({ const Value t237582[] = {e_95590}; call(G.work_4391, undefined, t237582, uint32_t(1)); }))); }) * 0.22));
}
// function 143832
Value w16560(const Call& c) { Globals& G = *now_; (void)c;     Value e_95598 = c[0]; 
return Value((({ Value t237681 = ({ Value t237677 = ({ const Value t237673 = e_95598; ({ const Value t237674[] = {TX(52)}; invoke(t237673, NM(53), SITE(151962), t237674, uint32_t(1)); }); }); add(t237677, Value((0.4 * num(({ const Value t237675 = e_95598; ({ const Value t237676[] = {Value(500.0)}; invoke(t237675, NM(197), SITE(151963), t237676, uint32_t(1)); }); }))))); }); (num(t237681) * num(({ Value t237680 = ({ const Value t237678[] = {e_95598, Value(6.5), Value(9.2)}; call(G.hours_4389, undefined, t237678, uint32_t(3)); }); add(t237680, ({ const Value t237679[] = {e_95598, Value(18.0), Value(20.6)}; call(G.hours_4389, undefined, t237679, uint32_t(3)); })); }))); }) * 0.5));
}
// function 143914
Value w16630(const Call& c) { (void)c;     Value e_95671 = c[0]; 
return Value(1.0);
}
// function 144015
Value w16682(const Call& c) { (void)c;     Value e_95728 = c[0]; 
return Value((({ double t238384 = ({ Value t238381 = ({ const Value t238377 = e_95728; ({ const Value t238378[] = {TX(1829)}; invoke(t238377, NM(53), SITE(152309), t238378, uint32_t(1)); }); }); (num(t238381) * num(({ const Value t238379 = e_95728; ({ const Value t238380[] = {Value((-3.0)), Value(2.0)}; invoke(t238379, NM(377), SITE(152310), t238380, uint32_t(2)); }); }))); }); (t238384 * num(add(Value(0.25), ({ const Value t238382 = e_95728; ({ const Value t238383[] = {Value(55.0), Value(210.0)}; invoke(t238382, NM(395), SITE(152311), t238383, uint32_t(2)); }); })))); }) * 1.6));
}
// function 144061
Value w16725(const Call& c) { (void)c;     Value e_95771 = c[0]; 
return Value((({ Value t238639 = ({ Value t238637 = ({ const Value t238633 = e_95771; ({ const Value t238634[] = {TX(57)}; invoke(t238633, NM(53), SITE(152461), t238634, uint32_t(1)); }); }); add(t238637, Value((0.4 * num(({ const Value t238635 = e_95771; ({ const Value t238636[] = {TX(199)}; invoke(t238635, NM(53), SITE(152462), t238636, uint32_t(1)); }); }))))); }); (num(t238639) * num(({ Value t238638 = get(e_95771, NM(263), SITE(152463)); add(t238638, Value((0.5 * num(get(e_95771, NM(3664), SITE(152464)))))); }))); }) * 0.8));
}
// function 144070
Value w16732(const Call& c) { Globals& G = *now_; (void)c;     Value e_95778 = c[0]; 
return Value((({ double t238692 = ({ double t238689 = ({ Value t238686 = ({ const Value t238683 = e_95778; ({ const Value t238684[] = {Value(200.0), Value(256.0), Value(8.0)}; invoke(t238683, NM(395), SITE(152486), t238684, uint32_t(3)); }); }); (num(t238686) * num(({ const Value t238685[] = {get(e_95778, NM(104), SITE(152487)), Value(22.0), Value(27.0)}; call(G.up4_4408, undefined, t238685, uint32_t(3)); }))); }); (t238689 * num(({ const Value t238687 = e_95778; ({ const Value t238688[] = {Value(4.0), Value(14.0)}; invoke(t238687, NM(377), SITE(152488), t238688, uint32_t(2)); }); }))); }); (t238692 * num(({ const Value t238690 = e_95778; ({ const Value t238691[] = {TX(52), TX(182), TX(1854)}; invoke(t238690, NM(53), SITE(152489), t238691, uint32_t(3)); }); }))); }) * 2.0));
}
// function 144103
Value w16780(const Call& c) { (void)c;     Value e_95826 = c[0]; 
return Value(({ double t239055 = ({ double t239054 = ({ Value t239051 = ({ Value t239048 = get(e_95826, NM(326), SITE(152684)); add(t239048, Value((0.5 * num(get(e_95826, NM(3664), SITE(152685)))))); }); (num(t239051) * num(({ const Value t239049 = e_95826; ({ const Value t239050[] = {Value(80.0), Value(270.0)}; invoke(t239049, NM(395), SITE(152686), t239050, uint32_t(2)); }); }))); }); (t239054 * num(({ const Value t239052 = e_95826; ({ const Value t239053[] = {TX(14017)}; invoke(t239052, NM(53), SITE(152687), t239053, uint32_t(1)); }); }))); }); (t239055 * (truthy(get(e_95826, NM(1328), SITE(152688))) ? 1.2 : 0.6)); }));
}
// function 145095
Value w16899(const Call& c) { (void)c;     Value p_96287 = c[0]; 
return Value((!equal(get(p_96287, NM(2092), SITE(154332)), TX(204)) || equal(get(p_96287, NM(135), SITE(154333)), TX(14112))));
}
// function 145346
Value w16929(const Call& c) { (void)c;     Value r_96382 = c[0]; 
return (truthy(get(r_96382, NM(1215), SITE(154692))) ? ({ const Value t241175 = r_96382; invoke(t241175, NM(3630), SITE(154691), nullptr, uint32_t(0)); }) : null);
}
// drums 147239
Value w17165(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_97304 = c[0]; 
const Value t243989 = get(self, NM(167), SITE(157154)); needObject(t243989); Value k_97305 = get(t243989, NM(135), SITE(157155)); Value X_97306 = get(t243989, NM(83), SITE(157156)); Value g_97307 = get(get(self, NM(167), SITE(157157)), NM(8), SITE(157158)); double R3_97308 = (G.DRUM_4465 * num(k_97305)); Value blur3_97309 = ({ const Value t243990[] = {Value(((num(({ const Value t243991 = get(self, NM(899), SITE(157159)); truthy(t243991) ? t243991 : Value(0.0); })) - 2.0) / 5.0))}; call(G.clamp22_4463, undefined, t243990, uint32_t(1)); }); double a0_97310 = ({ double t243993 = (-num(({ const Value t243992 = get(self, NM(80), SITE(157160)); truthy(t243992) ? t243992 : Value(0.0); }))); (t243993 / G.DRUM_4465); });
for (Walk t243994(get(self, NM(1167), SITE(157161))); t243994.next();) { Value a2_97311 = t243994.now();
{
Value c2_97312 = ({ const Value t243995[] = {get(a2_97311, NM(7), SITE(157162))}; call(X_97306, undefined, t243995, uint32_t(1)); }); Value y_97313 = add(add(g_97307, Value(R3_97308)), Value(0.6));
(void)({ const Value t243996 = x_97304; invoke(t243996, NM(31), SITE(157163), nullptr, uint32_t(0)); });
(void)({ const Value t243997 = x_97304; invoke(t243997, NM(159), SITE(157164), nullptr, uint32_t(0)); });
(void)({ const Value t243998 = x_97304; ({ const Value t243999[] = {c2_97312, y_97313, Value(R3_97308), Value(0.0), Value(G.TAU65_4464)}; invoke(t243998, NM(175), SITE(157165), t243999, uint32_t(5)); }); });
Value G16_97314 = ({ const Value t244000 = x_97304; ({ const Value t244001[] = {Value((num(c2_97312) - R3_97308)), Value((num(y_97313) - R3_97308)), add(c2_97312, Value(R3_97308)), add(y_97313, Value(R3_97308))}; invoke(t244000, NM(265), SITE(157166), t244001, uint32_t(4)); }); });
(void)({ const Value t244002 = G16_97314; ({ const Value t244003[] = {Value(0.0), TX(7056)}; invoke(t244002, NM(43), SITE(157167), t244003, uint32_t(2)); }); });
(void)({ const Value t244004 = G16_97314; ({ const Value t244005[] = {Value(0.5), TX(4011)}; invoke(t244004, NM(43), SITE(157168), t244005, uint32_t(2)); }); });
(void)({ const Value t244006 = G16_97314; ({ const Value t244007[] = {Value(1.0), TX(3890)}; invoke(t244006, NM(43), SITE(157169), t244007, uint32_t(2)); }); });
(void)({ const Value t244008 = G16_97314; set(x_97304, NM(25), t244008, SITE(157170)); t244008; });
(void)({ const Value t244009 = x_97304; invoke(t244009, NM(161), SITE(157171), nullptr, uint32_t(0)); });
(void)({ const Value t244010 = G.INK7_4466; set(x_97304, NM(158), t244010, SITE(157172)); t244010; });
(void)({ const double t244011 = 1.0; set(x_97304, NM(162), Value(t244011), SITE(157173)); t244011; });
(void)({ const Value t244012 = x_97304; invoke(t244012, NM(163), SITE(157174), nullptr, uint32_t(0)); });
(void)({ const Value t244013 = x_97304; invoke(t244013, NM(159), SITE(157175), nullptr, uint32_t(0)); });
(void)({ const Value t244014 = x_97304; ({ const Value t244015[] = {c2_97312, y_97313, Value((R3_97308 * 0.86)), Value(0.0), Value(G.TAU65_4464)}; invoke(t244014, NM(175), SITE(157176), t244015, uint32_t(5)); }); });
(void)({ const Value t244016 = TX(22); set(x_97304, NM(25), t244016, SITE(157177)); t244016; });
(void)({ const Value t244017 = x_97304; invoke(t244017, NM(161), SITE(157178), nullptr, uint32_t(0)); });
(void)({ const Value t244018 = glue({TX(14170), Value((0.75 * (1.0 - num(blur3_97309)))), TX(21)}); set(x_97304, NM(25), t244018, SITE(157179)); t244018; });
{ double n3_97315 = 0.0;
for (; (n3_97315 < 5.0); (n3_97315 = (n3_97315 + 1.0))) {
{
double u_97316 = (a0_97310 + (({ double t244020 = n3_97315; (t244020 * G.TAU65_4464); }) / 5.0));
(void)({ const Value t244021 = x_97304; invoke(t244021, NM(159), SITE(157180), nullptr, uint32_t(0)); });
(void)({ const Value t244022 = x_97304; ({ const Value t244023[] = {c2_97312, y_97313, Value((R3_97308 * 0.84)), Value(u_97316), Value((u_97316 + 0.42))}; invoke(t244022, NM(175), SITE(157181), t244023, uint32_t(5)); }); });
(void)({ const Value t244024 = x_97304; ({ const Value t244025[] = {c2_97312, y_97313, Value((R3_97308 * 0.5)), Value((u_97316 + 0.36)), Value((u_97316 + 0.06)), Value(true)}; invoke(t244024, NM(175), SITE(157182), t244025, uint32_t(6)); }); });
(void)({ const Value t244026 = x_97304; invoke(t244026, NM(164), SITE(157183), nullptr, uint32_t(0)); });
(void)({ const Value t244027 = x_97304; invoke(t244027, NM(161), SITE(157184), nullptr, uint32_t(0)); });
}
} }
if (truthy(blur3_97309)) {
{
(void)({ const Value t244028 = x_97304; invoke(t244028, NM(159), SITE(157185), nullptr, uint32_t(0)); });
(void)({ const Value t244029 = x_97304; ({ const Value t244030[] = {c2_97312, y_97313, Value((R3_97308 * 0.84)), Value(0.0), Value(G.TAU65_4464)}; invoke(t244029, NM(175), SITE(157186), t244030, uint32_t(5)); }); });
(void)({ const Value t244031 = glue({TX(14170), Value((0.3 * num(blur3_97309))), TX(21)}); set(x_97304, NM(25), t244031, SITE(157187)); t244031; });
(void)({ const Value t244032 = x_97304; invoke(t244032, NM(161), SITE(157188), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t244033 = glue({TX(14171), Value((1.0 - (0.8 * num(blur3_97309)))), TX(21)}); set(x_97304, NM(158), t244033, SITE(157189)); t244033; });
(void)({ const double t244034 = Jmax(1.4, (0.035 * num(k_97305))); set(x_97304, NM(162), Value(t244034), SITE(157190)); t244034; });
(void)({ const Value t244035 = x_97304; invoke(t244035, NM(159), SITE(157191), nullptr, uint32_t(0)); });
(void)({ const Value t244036 = x_97304; ({ const Value t244037[] = {c2_97312, y_97313, Value((R3_97308 * 0.93)), Value((a0_97310 - 0.13)), Value((a0_97310 + 0.13))}; invoke(t244036, NM(175), SITE(157192), t244037, uint32_t(5)); }); });
(void)({ const Value t244038 = x_97304; invoke(t244038, NM(163), SITE(157193), nullptr, uint32_t(0)); });
(void)({ const Value t244039 = x_97304; invoke(t244039, NM(159), SITE(157194), nullptr, uint32_t(0)); });
(void)({ const Value t244040 = x_97304; ({ const Value t244041[] = {c2_97312, y_97313, Value((R3_97308 * 0.5)), Value(0.0), Value(G.TAU65_4464)}; invoke(t244040, NM(175), SITE(157195), t244041, uint32_t(5)); }); });
(void)({ const Value t244042 = TX(2629); set(x_97304, NM(25), t244042, SITE(157196)); t244042; });
(void)({ const Value t244043 = x_97304; invoke(t244043, NM(161), SITE(157197), nullptr, uint32_t(0)); });
if (less(get(self, NM(314), SITE(157198)), Value(0.04), 1)) {
{
(void)({ const Value t244044 = glue({TX(85), Value(double(i32((200.0 + (55.0 * num(get(self, NM(314), SITE(157199)))))) | i32(0.0))), TX(1), Value(double(i32((40.0 + (90.0 * num(get(self, NM(314), SITE(157200)))))) | i32(0.0))), TX(14172), Value((0.85 * num(get(self, NM(314), SITE(157201))))), TX(21)}); set(x_97304, NM(25), t244044, SITE(157202)); t244044; });
(void)({ const Value t244045 = x_97304; invoke(t244045, NM(159), SITE(157203), nullptr, uint32_t(0)); });
(void)({ const Value t244046 = x_97304; ({ const Value t244047[] = {c2_97312, y_97313, Value((R3_97308 * 0.46)), Value(0.0), Value(G.TAU65_4464)}; invoke(t244046, NM(175), SITE(157204), t244047, uint32_t(5)); }); });
(void)({ const Value t244048 = x_97304; invoke(t244048, NM(161), SITE(157205), nullptr, uint32_t(0)); });
}
}
{ double n3_97317 = 0.0;
for (; (n3_97317 < 8.0); (n3_97317 = (n3_97317 + 1.0))) {
{
double u_97318 = (({ double t244050 = n3_97317; (t244050 * G.TAU65_4464); }) / 8.0);
(void)({ const Value t244051 = TX(14173); set(x_97304, NM(25), t244051, SITE(157206)); t244051; });
(void)({ const Value t244052 = x_97304; invoke(t244052, NM(159), SITE(157207), nullptr, uint32_t(0)); });
(void)({ const Value t244053 = x_97304; ({ const Value t244054[] = {add(c2_97312, Value(((std::cos(u_97318) * R3_97308) * 0.34))), add(y_97313, Value(((std::sin(u_97318) * R3_97308) * 0.34))), Value((R3_97308 * 0.09)), Value(0.0), Value(G.TAU65_4464)}; invoke(t244053, NM(175), SITE(157208), t244054, uint32_t(5)); }); });
(void)({ const Value t244055 = x_97304; invoke(t244055, NM(161), SITE(157209), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t244056 = x_97304; invoke(t244056, NM(159), SITE(157210), nullptr, uint32_t(0)); });
(void)({ const Value t244057 = x_97304; ({ const Value t244058[] = {c2_97312, y_97313, Value((R3_97308 * 0.13)), Value(0.0), Value(G.TAU65_4464)}; invoke(t244057, NM(175), SITE(157211), t244058, uint32_t(5)); }); });
(void)({ const Value t244059 = TX(2627); set(x_97304, NM(25), t244059, SITE(157212)); t244059; });
(void)({ const Value t244060 = x_97304; invoke(t244060, NM(161), SITE(157213), nullptr, uint32_t(0)); });
(void)({ const Value t244061 = G.INK7_4466; set(x_97304, NM(158), t244061, SITE(157214)); t244061; });
(void)({ const double t244062 = 0.8; set(x_97304, NM(162), Value(t244062), SITE(157215)); t244062; });
(void)({ const Value t244063 = x_97304; invoke(t244063, NM(163), SITE(157216), nullptr, uint32_t(0)); });
(void)({ const Value t244064 = x_97304; invoke(t244064, NM(38), SITE(157217), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// constructor 149003
Value w17336(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t246640 = false; set(self, NM(101), Value(t246640), SITE(159479)); t246640; });
(void)({ const double t246641 = 0.0; set(self, NM(96), Value(t246641), SITE(159480)); t246641; });
(void)({ const Value t246642 = null; set(self, NM(1200), t246642, SITE(159481)); t246642; });
(void)({ const double t246643 = 0.0; set(self, NM(2438), Value(t246643), SITE(159482)); t246643; });
(void)({ const double t246644 = 0.0; set(self, NM(856), Value(t246644), SITE(159483)); t246644; });
(void)({ const double t246645 = 0.0; set(self, NM(122), Value(t246645), SITE(159484)); t246645; });
return self;
}
// slope 149416
Value w17372(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_98442 = c[0]; 
Value q2_98443 = get(self, NM(760), SITE(160081)); double dt_98444 = (truthy(q2_98443) ? ({ Value t247165 = get(self, NM(123), SITE(160082)); (num(t247165) - num(get(q2_98443, NM(122), SITE(160083)))); }) : 9.0);
if ((((!truthy(q2_98443) || (dt_98444 < 0.0)) || (dt_98444 > 2.0)) || (std::fabs((num(g_98442) - num(get(q2_98443, NM(236), SITE(160084))))) > 6.0))) {
return get(({ const Value t247166 = made(SHAPE(2415), {g_98442, get(self, NM(123), SITE(160085)), g_98442, get(self, NM(123), SITE(160086))}); set(self, NM(760), t247166, SITE(160087)); t247166; }), NM(329), SITE(160088));
}
(void)({ const Value t247167 = q2_98443; const Value t247169 = get(t247167, NM(236), SITE(160089)); const Value t247170 = add(t247169, Value(((num(g_98442) - num(get(q2_98443, NM(236), SITE(160090)))) * (1.0 - std::exp(((-dt_98444) / 0.5)))))); set(t247167, NM(236), t247170, SITE(160091)); t247170; });
(void)({ const Value t247171 = get(self, NM(123), SITE(160092)); set(q2_98443, NM(122), t247171, SITE(160093)); t247171; });
if ((({ Value t247172 = get(self, NM(123), SITE(160094)); (num(t247172) - num(get(q2_98443, NM(53), SITE(160095)))); }) > 0.5)) {
{
(void)({ const Value t247173 = get(self, NM(123), SITE(160096)); set(q2_98443, NM(53), t247173, SITE(160097)); t247173; });
if ((std::fabs(({ Value t247174 = get(q2_98443, NM(236), SITE(160098)); (num(t247174) - num(get(q2_98443, NM(329), SITE(160099)))); })) > 0.07)) {
(void)({ const Value t247175 = get(q2_98443, NM(236), SITE(160100)); set(q2_98443, NM(329), t247175, SITE(160101)); t247175; });
}
}
}
return get(q2_98443, NM(329), SITE(160102));
}
// warm 149496
Value w17380(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(3520), SITE(160163)))) {
(void)({ const Value t247224 = ({ const Value t247222 = global(NM(2949), SITE(160164)); ({ const Value t247223[] = {G.ride_exports_4014}; invoke(t247222, NM(2950), SITE(160165), t247223, uint32_t(1)); }); }); ({ const Value t247225[] = {Value(function(w17381, "", 1, {self}, 2)), Value(function(w17382, "", 0, {}, 2))}; invoke(t247224, NM(1219), SITE(160166), t247225, uint32_t(2)); }); });
}
return undefined;
}
// function 150591
Value w17506(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  Box* hit2_98946 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value b_98948 = c[0]; Value i_98949 = c[1]; 
if (truthy(({ const Value t248949 = get(b_98948, NM(3817), SITE(162080)); truthy(t248949) ? t248949 : Value(({ Value t248948 = get(b_98948, NM(495), SITE(162081)); less(t248948, Value(G.ON_4554), 1); })); }))) {
{
if (!truthy(element(get(get(self, NM(88), SITE(162082)), NM(96), SITE(162083)), i_98949))) {
(void)({ Value t248950 = hit2_98946->v; if (!truthy(t248950)) { t248950 = add(TX(572), i_98949); hit2_98946->v = t248950; } t248950; });
}
}
} else {
(void)({ const bool t248951 = false; put(get(get(self, NM(88), SITE(162084)), NM(96), SITE(162085)), i_98949, Value(t248951)); t248951; });
}
return undefined;
}
// then 151536
Value w17563(const Call& c) { (void)c;     Value x_99064 = c[0]; Value k_99065 = c[1]; 
return (equal(k_99065, TX(8781)) ? listed({listed({TX(2453), TX(14428), TX(13736)}), listed({TX(2453), TX(14429), TX(13736)}), listed({TX(2), TX(14430)})}) : listed({listed({TX(2), TX(14431)}), listed({TX(2453), TX(14432), TX(14433)}), listed({TX(2453), TX(14434), TX(14435)})}));
}
// lines 151795
Value w17641(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(14772)}), listed({TX(2), TX(14773)})});
}
// ask 152013
Value w17712(const Call& c) { (void)c;     Value x_99196 = c[0]; 
return (truthy(get(get(x_99196, NM(181), SITE(162441)), NM(1741), SITE(162442))) ? listed({TX(15017), listed({listed({TX(205), TX(15018), TX(15019)}), listed({TX(2868), TX(15020), TX(15021)})})}) : null);
}
// none 152240
Value w17770(const Call& c) { (void)c;      
return TX(15281);
}
// tease 152266
Value w17781(const Call& c) { (void)c;      
return TX(15304);
}
// marked 152700
Value w17851(const Call& c) { Globals& G = *now_; (void)c;     Value i_99373 = c[0]; 
return ({ const Value t249460 = ({ Value t249459 = made(SHAPE(2455), {TX(7439), TX(15336)}); element(t249459, ({ const Value t249458[] = {i_99373}; call(G.kindOf6_4623, undefined, t249458, uint32_t(1)); })); }); truthy(t249460) ? t249460 : TX(3786); });
}
// function 152952
Value w17905(const Call& c) { Globals& G = *now_; (void)c;   const Value dist_99473 = c.fn->held_()[0]; const Value ground5_99474 = c.fn->held_()[1]; const Value car3_99472 = c.fn->held_()[2];  Value l_99475 = c[0]; 
return Value((((equal(get(l_99475, NM(217), SITE(162821)), dist_99473) && !truthy(get(l_99475, NM(115), SITE(162822)))) && equal(({ const Value t249638 = get(l_99475, NM(236), SITE(162823)); truthy(t249638) ? t249638 : TX(2); }), ground5_99474)) && ({ Value t249640 = get(l_99475, NM(77), SITE(162824)); equal(t249640, ({ const Value t249639[] = {car3_99472}; call(G.setting_4696, undefined, t249639, uint32_t(1)); })); })));
}
// function 153513
Value w18004(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99644 = c.fn->held_()[0];  Value c3_99646 = c[0]; 
return ({ const Value t249969 = ({ const Value t249968[] = {s2_99644, c3_99646}; call(G.fit_4778, undefined, t249968, uint32_t(2)); }); !truthy(t249969) ? t249969 : Value((f4983(c3_99646) > 1200.0)); });
}
// function 153690
Value w18098(const Call& c) { Globals& G = *now_; (void)c;     Value x_99724 = c[0]; 
return Value(equal(get(({ Value t250124 = G.FAULTS_4632; element(t250124, get(x_99724, NM(181), SITE(163190))); }), NM(1713), SITE(163191)), TX(2201)));
}
// mixJob 154455
Value w18190(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99995 = c[0]; Value c2_99996 = c[1]; Value who4_99997 = c[2]; 
return made(SHAPE(2478), {(equal(who4_99997, TX(2880)) ? Value(0.0) : ({ const Value t251274[] = {Value((1.6 * num(get(element(G.HANDS_4644, who4_99997), NM(1589), SITE(164056)))))}; call(G.round52_4600, undefined, t251274, uint32_t(1)); })), (equal(who4_99997, TX(2880)) ? (truthy(({ Value t251277; t251277 = ({ const Value t251278 = c2_99996; if (t251278.none()) goto L251276; get(t251278, NM(1922), SITE(164058)); }); L251276: t251277; })) ? Value(0.03) : ({ const Value t251275[] = {Value((0.4 * (1.0 - (num(get(s2_99995, NM(1971), SITE(164057))) / 100.0)))), Value(0.04), Value(0.4)}; call(G.clamp29_4595, undefined, t251275, uint32_t(3)); })) : Value((equal(who4_99997, TX(2886)) ? 0.01 : 0.2)))});
}
// gain 154750
Value w18224(const Call& c) { (void)c;     Value s2_100062 = c[0]; Value e_100063 = c[1]; Value id_100064 = c[2]; Value p_100065 = c[3]; 
Value l_100066 = ({ Value t251405; t251405 = ({ const Value t251407 = ({ Value t251406 = get(s2_100062, NM(2030), SITE(164171)); element(t251406, get(e_100063, NM(2057), SITE(164172))); }); if (t251407.none()) goto L251404; element(t251407, id_100064); }); L251404: t251405; }); double k_100067 = (std::ceil((num(get(s2_100062, NM(1900), SITE(164173))) / 2.0)) - 1.0);
if (truthy(l_100066)) {
(void)({ const Value t251409 = add(({ const Value t251408 = element(l_100066, k_100067); truthy(t251408) ? t251408 : Value(0.0); }), p_100065); put(l_100066, Value(k_100067), t251409); t251409; });
}
return undefined;
}
// suits2 155524
Value w18252(const Call& c) { Globals& G = *now_; (void)c;     Value c2_100128 = c[0]; Value q2_100129 = c[1]; 
return Value((truthy(get(c2_100128, NM(1951), SITE(164303))) ? 1000000.0 : (truthy(({ const Value t251537 = get(q2_100129, NM(2052), SITE(164301)); truthy(t251537) ? t251537 : get(q2_100129, NM(857), SITE(164302)); })) ? ({ double t251535 = ({ Value t251531 = get(c2_100128, NM(1839), SITE(164293)); Value t251532 = get(c2_100128, NM(1846), SITE(164294)); Value t251533 = get(c2_100128, NM(1918), SITE(164295)); Jmin(Jmin(Jmin(Jmin(num(t251531), num(t251532)), num(t251533)), (num(get(get(c2_100128, NM(1695), SITE(164296)), NM(12), SITE(164297))) * 2.0)), 85.0); }); (t251535 + (num(({ const Value t251534 = get(c2_100128, NM(1972), SITE(164298)); truthy(t251534) ? t251534 : Value(0.0); })) * 0.2)); }) : (1000.0 - (num(({ const Value t251536[] = {c2_100128, get(q2_100129, NM(1337), SITE(164299)), get(q2_100129, NM(364), SITE(164300))}; call(G.expected_4707, undefined, t251536, uint32_t(3)); })) * 10.0)))));
}
// function 155617
Value w18279(const Call& c) { (void)c;     Value c2_100179 = c[0]; 
return ({ const Value t251723 = get(c2_100179, NM(1914), SITE(164527)); !truthy(t251723) ? t251723 : Value(less(get(get(c2_100179, NM(1914), SITE(164528)), NM(12), SITE(164529)), Value(0.0), 1)); });
}
// function 155679
Value w18298(const Call& c) { Globals& G = *now_; (void)c;     Value c3_100242 = c[0]; 
return ({ const Value t252148[] = {get(c3_100242, NM(110), SITE(164956))}; call(G.roadable_4686, undefined, t252148, uint32_t(1)); });
}
// function 155718
Value w18339(const Call& c) { (void)c;   const Value s2_100287 = c.fn->held_()[0]; const Value c2_100290 = c.fn->held_()[1]; const Value j_100309 = c.fn->held_()[2];  Value h4_100311 = c[0]; 
return made(SHAPE(2532), {h4_100311, f5064(s2_100287, c2_100290, j_100309, h4_100311)});
}
// function 155747
Value w18365(const Call& c) { Globals& G = *now_; (void)c;     Value x_100348 = c[0]; Value y_100349 = c[1]; 
return Value(({ Value t252649 = ({ const Value t252647[] = {get(y_100349, NM(554), SITE(165443))}; call(G.RANK_4845, undefined, t252647, uint32_t(1)); }); (num(t252649) - num(({ const Value t252648[] = {get(x_100348, NM(554), SITE(165444))}; call(G.RANK_4845, undefined, t252648, uint32_t(1)); }))); }));
}
// function 155766
Value w18372(const Call& c) { (void)c;   const Value c2_100357 = c.fn->held_()[0]; const Value now4_100358 = c.fn->held_()[1]; const Value s2_100355 = c.fn->held_()[2];  Value p_100366 = c[0]; 
return ({ Value t252685 = get(p_100366, NM(128), SITE(165479)); f18369(t252685, get(p_100366, NM(115), SITE(165480)), c2_100357, now4_100358, s2_100355); });
}
// function 155781
Value w18388(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100392 = c.fn->held_()[0];  const Value t252823 = listOf(c[0]); Value id_100393 = element(t252823, 0.0); Value r_100394 = element(t252823, 1.0); 
Value m3_100395 = element(get(s2_100392, NM(1950), SITE(165646)), id_100393);
return made(SHAPE(2547), {TX(4627), get(r_100394, NM(115), SITE(165647)), get(r_100394, NM(115), SITE(165648)), ({ const Value t252824[] = {get(r_100394, NM(110), SITE(165649))}; call(G.carName_4616, undefined, t252824, uint32_t(1)); }), glue({get(r_100394, NM(48), SITE(165650)), TX(197), (truthy(({ Value t252825 = get(m3_100395, NM(4), SITE(165654)); add(t252825, get(m3_100395, NM(183), SITE(165655))); })) ? glue({TX(15751), get(m3_100395, NM(183), SITE(165651)), TX(2680), (equal(get(r_100394, NM(3875), SITE(165652)), TX(1346)) ? TX(15341) : TX(15342)), TX(197), get(m3_100395, NM(4), SITE(165653)), TX(2801)}) : TX(16103)), (({ Value t252827 = get(m3_100395, NM(924), SITE(165656)); less(t252827, ({ const Value t252826[] = {s2_100392}; call(G.stamp2_4713, undefined, t252826, uint32_t(1)); }), 1); }) ? TX(16104) : TX(2)), (less(get(m3_100395, NM(2041), SITE(165657)), Value(3.0), 3) ? glue({TX(197), ({ const Value t252828[] = {({ const Value t252829[] = {r_100394}; call(G.he_4671, undefined, t252829, uint32_t(1)); })}; call(G.cap3_4673, undefined, t252828, uint32_t(1)); }), TX(3083), ({ const Value t252830[] = {r_100394}; call(G.his_4672, undefined, t252830, uint32_t(1)); }), TX(16105)}) : TX(2)), (truthy(get(m3_100395, NM(2044), SITE(165658))) ? glue({TX(197), ({ const Value t252831[] = {({ const Value t252832[] = {r_100394}; call(G.he_4671, undefined, t252832, uint32_t(1)); })}; call(G.cap3_4673, undefined, t252831, uint32_t(1)); }), TX(3115)}) : TX(2))}), get(r_100394, NM(110), SITE(165659)), Value(array())});
}
// slip 156140
Value w18468(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_100592 = c[0]; Value t_100593 = c[1]; 
const Value t253396 = get(self, NM(3526), SITE(166375)); needObject(t253396); Value S37_100594 = get(t253396, NM(601), SITE(166376)); Value r_100595 = get(S37_100594, NM(1783), SITE(166377)); Value run9_100596 = get(r_100595, NM(336), SITE(166378)); Value res_100597 = ({ const Value t253397 = self; ({ const Value t253398[] = {t_100593}; invoke(t253397, NM(2349), SITE(166379), t253398, uint32_t(1)); }); }); Value o_100598 = ({ const Value t253399 = self; ({ const Value t253400[] = {res_100597}; invoke(t253399, NM(2007), SITE(166380), t253400, uint32_t(1)); }); }); Value th2_100599 = get(run9_100596, NM(1982), SITE(166381)); Value y_100600 = ({ const Value t253402 = ({ const Value t253401 = get(run9_100596, NM(2052), SITE(166382)); !truthy(t253401) ? t253401 : Value(!truthy(get(run9_100596, NM(857), SITE(166383)))); }); !truthy(t253402) ? t253402 : get(run9_100596, NM(2053), SITE(166384)); }); Value w_100601 = ({ const Value t253405 = o_100598; !truthy(t253405) ? t253405 : ({ Value t253404 = ({ Value t253403 = G.WHY_4873; element(t253403, get(o_100598, NM(2054), SITE(166385))); }); element(t253404, (truthy(get(o_100598, NM(269), SITE(166386))) ? 0.0 : 1.0)); }); });
if (!truthy(get(r_100595, NM(2341), SITE(166387)))) {
(void)({ const Value t253406 = self; ({ const Value t253407[] = {r_100595, res_100597}; invoke(t253406, NM(417), SITE(166388), t253407, uint32_t(2)); }); });
}
(void)({ const Value t253457 = glue({TX(4777), (truthy(o_100598) ? (truthy(get(o_100598, NM(269), SITE(166390))) ? TX(3499) : glue({({ const Value t253408[] = {get(th2_100599, NM(64), SITE(166389))}; call(G.h2_4871, undefined, t253408, uint32_t(1)); }), TX(16179)})) : (looseEqual(get(res_100597, NM(2051), SITE(166394)), null) ? TX(4764) : (less(get(res_100597, NM(1470), SITE(166393)), Value(0.0), 0) ? glue({({ const Value t253409[] = {get(res_100597, NM(2051), SITE(166391))}; call(G.f_4870, undefined, t253409, uint32_t(1)); }), TX(16180)}) : ({ const Value t253410[] = {get(res_100597, NM(2051), SITE(166392))}; call(G.f_4870, undefined, t253410, uint32_t(1)); })))), TX(2647), (truthy(o_100598) ? glue({TX(2707), w_100601, (truthy(({ const Value t253412 = regex(TX(16181), ""); ({ const Value t253413[] = {w_100601}; invoke(t253412, NM(210), SITE(166396), t253413, uint32_t(1)); }); })) ? glue({TX(197), ({ const Value t253411[] = {get(o_100598, NM(2055), SITE(166395))}; call(G.f_4870, undefined, t253411, uint32_t(1)); }), TX(2683)}) : TX(2)), TX(16182)}) : TX(2)), (less(get(res_100597, NM(1981), SITE(166399)), Value(0.0), 1) ? glue({TX(16183), ({ const Value t253414[] = {({ const Value t253415 = get(r_100595, NM(1218), SITE(166397)); truthy(t253415) ? t253415 : glue({TX(3359), Value(Jround(num(get(res_100597, NM(1981), SITE(166398))))), TX(3360)}); })}; call(G.h2_4871, undefined, t253414, uint32_t(1)); }), TX(2649)}) : TX(2)), (truthy(({ const Value t253419 = get(get(S37_100594, NM(2327), SITE(166403)), NM(1048), SITE(166404)); !truthy(t253419) ? t253419 : Value((!looseEqual(get(res_100597, NM(2051), SITE(166405)), null) || less(get(res_100597, NM(1470), SITE(166406)), Value(0.0), 0))); })) ? ({ const Value t253417 = glue({TX(16184), ({ const Value t253416[] = {get(res_100597, NM(1470), SITE(166400)), Value(equal(get(run9_100596, NM(261), SITE(166401)), TX(3336)))}; call(G.startWord_4874, undefined, t253416, uint32_t(2)); }), TX(2649)}); ({ const Value t253418[] = {regex(TX(16185), ""), TX(2)}; invoke(t253417, NM(1536), SITE(166402), t253418, uint32_t(2)); }); }) : TX(2)), TX(16186), (truthy(th2_100599) ? glue({TX(16187), ({ const Value t253420[] = {get(th2_100599, NM(64), SITE(166407))}; call(G.h2_4871, undefined, t253420, uint32_t(1)); }), TX(16188)}) : TX(2)), TX(16189), (truthy(y_100600) ? ({ Value t253425 = ({ const Value t253421 = get(run9_100596, NM(2053), SITE(166408)); ({ const Value t253422[] = {Value(2.0)}; invoke(t253421, NM(174), SITE(166409), t253422, uint32_t(1)); }); }); f18470(TX(15708), t253425, ({ const Value t253423 = get(th2_100599, NM(2053), SITE(166410)); ({ const Value t253424[] = {Value(2.0)}; invoke(t253423, NM(174), SITE(166411), t253424, uint32_t(1)); }); }), th2_100599); }) : TX(2)), (truthy(({ const Value t253442 = ({ const Value t253439 = th2_100599; !truthy(t253439) ? t253439 : Value(!truthy(y_100600)); }); !truthy(t253442) ? t253442 : Value((std::fabs(num(({ const Value t253440 = self; ({ const Value t253441[] = {run9_100596}; invoke(t253440, NM(856), SITE(166418), t253441, uint32_t(1)); }); }))) >= 0.05)); })) ? ({ Value t253438 = (less(({ const Value t253430 = self; ({ const Value t253431[] = {run9_100596}; invoke(t253430, NM(856), SITE(166414), t253431, uint32_t(1)); }); }), Value(0.0), 1) ? ({ const Value t253428 = ({ const Value t253426 = self; ({ const Value t253427[] = {run9_100596}; invoke(t253426, NM(856), SITE(166412), t253427, uint32_t(1)); }); }); ({ const Value t253429[] = {Value(2.0)}; invoke(t253428, NM(174), SITE(166413), t253429, uint32_t(1)); }); }) : TX(3421)); f18470(TX(15844), t253438, (less(({ const Value t253436 = self; ({ const Value t253437[] = {run9_100596}; invoke(t253436, NM(856), SITE(166417), t253437, uint32_t(1)); }); }), Value(0.0), 0) ? ({ const Value t253434 = Value((-num(({ const Value t253432 = self; ({ const Value t253433[] = {run9_100596}; invoke(t253432, NM(856), SITE(166415), t253433, uint32_t(1)); }); })))); ({ const Value t253435[] = {Value(2.0)}; invoke(t253434, NM(174), SITE(166416), t253435, uint32_t(1)); }); }) : TX(3421)), th2_100599); }) : TX(2)), ({ Value t253447 = (truthy(({ const Value t253444 = get(res_100597, NM(1470), SITE(166420)); truthy(t253444) ? t253444 : Value(!looseEqual(get(res_100597, NM(2051), SITE(166421)), null)); })) ? ({ const Value t253443[] = {get(res_100597, NM(1470), SITE(166419))}; call(G.f_4870, undefined, t253443, uint32_t(1)); }) : TX(3421)); f18470(TX(15706), t253447, ({ const Value t253446 = th2_100599; !truthy(t253446) ? t253446 : ({ const Value t253445[] = {get(th2_100599, NM(1470), SITE(166422))}; call(G.f_4870, undefined, t253445, uint32_t(1)); }); }), th2_100599); }), ({ Value t253451 = glue({TX(13855), ({ const Value t253448[] = {get(res_100597, NM(2051), SITE(166423))}; call(G.f_4870, undefined, t253448, uint32_t(1)); }), TX(16190)}); f18470(TX(15707), t253451, ({ const Value t253450 = th2_100599; !truthy(t253450) ? t253450 : glue({TX(13855), ({ const Value t253449[] = {get(th2_100599, NM(2051), SITE(166424))}; call(G.f_4870, undefined, t253449, uint32_t(1)); }), TX(16190)}); }), th2_100599); }), (truthy(y_100600) ? ({ Value t253454 = ({ Value t253452 = get(res_100597, NM(2051), SITE(166425)); f18469(t253452, get(run9_100596, NM(2053), SITE(166426))); }); f18470(TX(16191), t253454, ({ Value t253453 = get(th2_100599, NM(2051), SITE(166427)); f18469(t253453, get(th2_100599, NM(2053), SITE(166428))); }), th2_100599); }) : TX(2)), (truthy(({ const bool t253456 = !truthy(th2_100599); !t253456 ? Value(t253456) : element(get(get(S37_100594, NM(336), SITE(166431)), NM(2339), SITE(166432)), 0.0); })) ? f18470(TX(16192), ({ const Value t253455[] = {element(element(get(get(S37_100594, NM(336), SITE(166429)), NM(2339), SITE(166430)), 0.0), 0.0)}; call(G.f_4870, undefined, t253455, uint32_t(1)); }), undefined, th2_100599) : TX(2)), TX(16193)}); set(el2_100592, NM(2352), t253457, SITE(166433)); t253457; });
(void)({ const bool t253458 = true; set(get(S37_100594, NM(336), SITE(166434)), NM(329), Value(t253458), SITE(166435)); t253458; });
return undefined;
}
// function 156758
Value w18507(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100657 = c.fn->held_()[0];  Value p2_100659 = c[0]; 
Value d_100660 = ({ const Value t253594 = get(get(c2_100657, NM(77), SITE(166580)), NM(2224), SITE(166581)); truthy(t253594) ? t253594 : construct(global(NM(511), SITE(166582)), nullptr, uint32_t(0)); }); double q2_100661 = Jmod(num(get(c2_100657, NM(122), SITE(166583))), 2.0);
(void)({ const Value t253595[] = {p2_100659, d_100660, made(SHAPE(2564), {add(({ const Value t253596 = d_100660; invoke(t253596, NM(3769), SITE(166584), nullptr, uint32_t(0)); }), Value(((q2_100661 > 1.7) ? (-0.6) : 0.0)))})}; call(G.hubclock_1541, undefined, t253595, uint32_t(3)); });
return undefined;
}
// function 156787
Value w18520(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100676 = c.fn->held_()[0];  Value p2_100678 = c[0]; 
return ({ const Value t253634[] = {p2_100678, made(SHAPE(2566), {get(c2_100676, NM(122), SITE(166621)), ({ const Value t253635[] = {get(c2_100676, NM(122), SITE(166622)), get(c2_100676, NM(77), SITE(166623))}; call(G.pumping_4896, undefined, t253635, uint32_t(2)); }), ({ const Value t253636 = get(get(c2_100676, NM(77), SITE(166624)), NM(576), SITE(166625)); !t253636.none() ? t253636 : Value((0.35 + (0.5 * (Jmod(num(get(c2_100676, NM(122), SITE(166626))), 53.0) / 53.0)))); })})}; call(G.compressor_1522, undefined, t253634, uint32_t(2)); });
}
// LIVE 156838
Value w18534(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE6_4910;
}
// coated 156906
Value w18545(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_100729 = c[0]; Value V3_100730 = c[1]; Value s2_100731 = c[2]; 
Value q2_100732 = get(s2_100731, NM(2240), SITE(166828)); Value to_100733 = get(self, NM(1021), SITE(166829)); Value rest5_100734 = ({ Obj* t253797 = object(2); copyInto(t253797, s2_100731); t253797->put(NM(2240), null); Value{t253797}; }); Value M7_100735 = ({ const Value t253802 = get(q2_100732, NM(838), SITE(166830)); !truthy(t253802) ? t253802 : ({ Value t253799; t253799 = ({ const Value t253800 = x_100729; const Value t253801 = get(t253800, NM(215), SITE(166831)); if (t253801.none()) goto L253798; call(t253801, t253800, nullptr, uint32_t(0)); }); L253798: t253799; }); }); Value k_100736 = get(V3_100730, NM(135), SITE(166832)); Value X_100737 = ({ const Value t253803 = V3_100730; ({ const Value t253804[] = {get(get(self, NM(1146), SITE(166833)), NM(222), SITE(166834))}; invoke(t253803, NM(83), SITE(166835), t253804, uint32_t(1)); }); });
if (truthy(get(q2_100732, NM(838), SITE(166836)))) {
{
(void)({ const Value t253805 = get(q2_100732, NM(100), SITE(166837)); set(self, NM(1021), t253805, SITE(166838)); t253805; });
(void)({ const Value t253806 = self; ({ const Value t253807[] = {x_100729, V3_100730, rest5_100734}; invoke(t253806, NM(307), SITE(166839), t253807, uint32_t(3)); }); });
(void)({ const Value t253808 = to_100733; set(self, NM(1021), t253808, SITE(166840)); t253808; });
}
} else {
(void)({ const Value t253809 = self; ({ const Value t253810[] = {x_100729, V3_100730, rest5_100734}; invoke(t253809, NM(307), SITE(166841), t253810, uint32_t(3)); }); });
}
if (truthy(({ const Value t253811 = M7_100735; !truthy(t253811) ? t253811 : lengthOf(get(q2_100732, NM(838), SITE(166842)), SITE(166843)); }))) {
{
Value W8_100738 = get(get(x_100729, NM(1497), SITE(166844)), NM(27), SITE(166845)); Value H6_100739 = get(get(x_100729, NM(1497), SITE(166846)), NM(40), SITE(166847)); Value page4_100740 = Value(function(w18546, "page4", 1, {W8_100738, H6_100739, M7_100735, self}, 2)); Value a2_100741 = ({ const Value t253812[] = {Value(0.0)}; call(page4_100740, undefined, t253812, uint32_t(1)); }); Value b_100742 = ({ const Value t253813[] = {Value(1.0)}; call(page4_100740, undefined, t253813, uint32_t(1)); });
(void)({ const Value t253814 = self; ({ const Value t253815[] = {a2_100741, V3_100730, rest5_100734}; invoke(t253814, NM(307), SITE(166848), t253815, uint32_t(3)); }); });
(void)({ const Value t253816 = TX(14); set(b_100742, NM(25), t253816, SITE(166849)); t253816; });
(void)({ const double t253817 = 0.34; set(b_100742, NM(45), Value(t253817), SITE(166850)); t253817; });
for (Walk t253818(get(q2_100732, NM(838), SITE(166851))); t253818.next();) { const Value t253819 = listOf(t253818.now()); Value x02_100745 = element(t253819, 0.0); Value x12_100746 = element(t253819, 1.0); Value y02_100747 = element(t253819, 2.0); Value y12_100748 = element(t253819, 3.0);
{ double n3_100749 = 0.0;
for (; (n3_100749 < 8.0); (n3_100749 = (n3_100749 + 1.0))) {
{
double e_100750 = (((n3_100749 - 5.0) * 0.022) * num(k_100736));
(void)({ const Value t253821 = b_100742; ({ const Value t253822[] = {Value((num(add(X_100737, Value((num(x02_100745) * num(k_100736))))) - e_100750)), Value((({ Value t253823 = get(V3_100730, NM(8), SITE(166852)); (num(t253823) - (num(y12_100748) * num(k_100736))); }) - e_100750)), Value((((num(x12_100746) - num(x02_100745)) * num(k_100736)) + (2.0 * e_100750))), Value((((num(y12_100748) - num(y02_100747)) * num(k_100736)) + (2.0 * e_100750)))}; invoke(t253821, NM(44), SITE(166853), t253822, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t253824 = a2_100741; ({ const Value t253825[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t253824, NM(1039), SITE(166854), t253825, uint32_t(6)); }); });
(void)({ const Value t253826 = TX(1869); set(a2_100741, NM(220), t253826, SITE(166855)); t253826; });
(void)({ const Value t253827 = a2_100741; ({ const Value t253828[] = {get(b_100742, NM(1497), SITE(166856)), Value(0.0), Value(0.0)}; invoke(t253827, NM(46), SITE(166857), t253828, uint32_t(3)); }); });
(void)({ const Value t253829 = x_100729; invoke(t253829, NM(31), SITE(166858), nullptr, uint32_t(0)); });
(void)({ const Value t253830 = x_100729; ({ const Value t253831[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t253830, NM(1039), SITE(166859), t253831, uint32_t(6)); }); });
(void)({ const Value t253832 = x_100729; ({ const Value t253833[] = {get(a2_100741, NM(1497), SITE(166860)), Value(0.0), Value(0.0)}; invoke(t253832, NM(46), SITE(166861), t253833, uint32_t(3)); }); });
(void)({ const Value t253834 = x_100729; invoke(t253834, NM(38), SITE(166862), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_100732, NM(847), SITE(166863)))) {
(void)({ const Value t253835 = self; ({ const Value t253836[] = {x_100729, V3_100730, get(q2_100732, NM(847), SITE(166864))}; invoke(t253835, NM(847), SITE(166865), t253836, uint32_t(3)); }); });
}
return undefined;
}
// S17 157583
Value w18656(const Call& c) { Globals& G = *now_; (void)c;     Value t_100975 = c[0]; Value a2_100976 = c[1]; Value b_100977 = c[2]; 
return ({ const Value t254316[] = {Value(({ double t254317 = (num(t_100975) - num(a2_100976)); (t254317 / (num(b_100977) - num(a2_100976))); }))}; call(G.ease15_4943, undefined, t254316, uint32_t(1)); });
}
// function 157593
Value w18659(const Call& c) { (void)c;   Box* s2_100981 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_100981->v = Value(Jmod((num(s2_100981->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 158190
Value w18705(const Call& c) { Globals& G = *now_; (void)c;     Value p2_101136 = c[0]; 
(void)({ const Value t254816 = p2_101136; ({ const Value t254817[] = {listed({listed({Value(0.0), Value((-0.06))}), listed({Value(0.0), Value((-0.19))})}), G.BRASS_4957, Value(0.008)}; invoke(t254816, NM(183), SITE(167582), t254817, uint32_t(3)); }); });
(void)({ const Value t254818 = p2_101136; ({ const Value t254819[] = {Value(0.0), Value((-0.2)), Value(0.03), G.BRASS_4957}; invoke(t254818, NM(112), SITE(167583), t254819, uint32_t(4)); }); });
return undefined;
}
// HALF 158638
Value w18813(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HALF7_5042);
}
// trestle 159322
Value w18910(const Call& c) { (void)c;     Value p_101546 = c[0]; 
(void)({ const Value t255868 = p_101546; ({ const Value t255869[] = {Value(0.72), Value(0.8), Value(0.45)}; invoke(t255868, NM(315), SITE(168435), t255869, uint32_t(3)); }); });
for (Walk t255870(listed({Value(0.16), Value(1.2)})); t255870.next();) { Value a2_101547 = t255870.now();
{
(void)({ const Value t255871 = p_101546; ({ const Value t255872[] = {listed({listed({Value((num(a2_101547) - 0.1)), Value(0.0)}), listed({a2_101547, Value(0.74)})}), TX(4053), Value(0.04)}; invoke(t255871, NM(183), SITE(168436), t255872, uint32_t(3)); }); });
(void)({ const Value t255873 = p_101546; ({ const Value t255874[] = {listed({listed({add(a2_101547, Value(0.14)), Value(0.0)}), listed({add(a2_101547, Value(0.04)), Value(0.74)})}), TX(4053), Value(0.04)}; invoke(t255873, NM(183), SITE(168437), t255874, uint32_t(3)); }); });
(void)({ const Value t255875 = p_101546; ({ const Value t255876[] = {listed({listed({Value((num(a2_101547) - 0.06)), Value(0.3)}), listed({add(a2_101547, Value(0.1)), Value(0.3)})}), TX(3988), Value(0.03)}; invoke(t255875, NM(183), SITE(168438), t255876, uint32_t(3)); }); });
}
}
(void)({ const Value t255877 = p_101546; ({ const Value t255878[] = {Value(0.0), Value(0.74), Value(1.44), Value(0.06), ({ const Value t255879 = p_101546; ({ const Value t255880[] = {Value(0.0), Value(0.74), Value(0.0), Value(0.8), listed({Value(0.0), TX(16448)}), listed({Value(1.0), TX(16449)})}; invoke(t255879, NM(236), SITE(168439), t255880, uint32_t(6)); }); })}; invoke(t255877, NM(126), SITE(168440), t255878, uint32_t(5)); }); });
(void)({ const Value t255881 = p_101546; ({ const Value t255882[] = {Value(1.3), Value(0.77), Value(0.02), TX(3852)}; invoke(t255881, NM(112), SITE(168441), t255882, uint32_t(4)); }); });
(void)({ const Value t255883 = p_101546; ({ const Value t255884[] = {Value(1.34), Value(0.75), Value(0.04), Value(0.012), TX(16450), Value(0.0)}; invoke(t255883, NM(126), SITE(168442), t255884, uint32_t(6)); }); });
(void)({ const Value t255885 = listed({listed({Value(0.44), TX(4068), TX(16451)}), listed({Value(0.66), TX(16452), TX(16453)}), listed({Value(0.88), TX(4173), TX(16454)})}); ({ const Value t255886[] = {Value(function(w18911, "", 2, {p_101546}, 2))}; invoke(t255885, NM(21), SITE(168443), t255886, uint32_t(1)); }); });
return undefined;
}
// chest2 159344
Value w18914(const Call& c) { (void)c;     Value p_101557 = c[0]; 
(void)({ const Value t255905 = p_101557; ({ const Value t255906[] = {Value(0.34), Value(0.42), Value(0.5)}; invoke(t255905, NM(315), SITE(168452), t255906, uint32_t(3)); }); });
for (Walk t255907(listed({Value(0.08), Value(0.6)})); t255907.next();) { Value a2_101558 = t255907.now();
(void)({ const Value t255908 = p_101557; ({ const Value t255909[] = {a2_101558, Value(0.05), Value(0.05), TX(210)}; invoke(t255908, NM(112), SITE(168453), t255909, uint32_t(4)); }); });
}
(void)({ const Value t255910 = p_101557; ({ const Value t255911[] = {Value(0.0), Value(0.1), Value(0.68), Value(0.9), ({ const Value t255912 = p_101557; ({ const Value t255913[] = {Value(0.0), Value(0.1), Value(0.0), Value(1.0), listed({Value(0.0), TX(16455)}), listed({Value(1.0), TX(16456)})}; invoke(t255912, NM(236), SITE(168454), t255913, uint32_t(6)); }); }), Value(1.0), Value(0.015)}; invoke(t255910, NM(126), SITE(168455), t255911, uint32_t(7)); }); });
(void)({ const Value t255914 = listed({Value(0.13), Value(0.13), Value(0.15), Value(0.18), Value(0.24)}); ({ const Value t255915[] = {Value(function(w18915, "", 3, {p_101557}, 2)), Value(0.12)}; invoke(t255914, NM(498), SITE(168456), t255915, uint32_t(2)); }); });
(void)({ const Value t255916 = p_101557; ({ const Value t255917[] = {Value((-0.02)), Value(0.98), Value(0.72), Value(0.03), TX(4121)}; invoke(t255916, NM(126), SITE(168457), t255917, uint32_t(5)); }); });
return undefined;
}
// function 159749
Value w18931(const Call& c) { (void)c;   const Value d_101597 = c.fn->held_()[0];  Value q2_101603 = c[0]; 
return Value((num(q2_101603) * (0.2 + (0.8 * num(d_101597)))));
}
// function 160410
Value w19057(const Call& c) { Globals& G = *now_; (void)c;     Value p3_101903 = c[0]; 
(void)({ const Value t257008 = p3_101903; ({ const Value t257009[] = {Value(0.0), Value(0.4), Value(0.5)}; invoke(t257008, NM(315), SITE(169176), t257009, uint32_t(3)); }); });
{ double n3_101904 = 0.0;
for (; (n3_101904 < 3.0); (n3_101904 = (n3_101904 + 1.0))) {
{
(void)({ const Value t257011 = p3_101903; ({ const Value t257012[] = {Value((-0.3)), Value((n3_101904 * 0.22)), Value(0.6), Value(0.21), TX(1710), G.INK13_5082, Value(0.08)}; invoke(t257011, NM(126), SITE(169177), t257012, uint32_t(7)); }); });
(void)({ const Value t257013 = p3_101903; ({ const Value t257014[] = {Value((-0.3)), Value(((n3_101904 * 0.22) + 0.05)), Value(0.6), Value(0.11), (truthy(double(i32(n3_101904) & i32(1.0))) ? TX(5458) : TX(4443)), Value(0.0)}; invoke(t257013, NM(126), SITE(169178), t257014, uint32_t(6)); }); });
(void)({ const Value t257015 = p3_101903; ({ const Value t257016[] = {Value((-0.13)), Value(((n3_101904 * 0.22) + 0.05)), Value(0.16), Value(0.11), (truthy(double(i32(n3_101904) & i32(1.0))) ? TX(4443) : TX(5458)), Value(0.0)}; invoke(t257015, NM(126), SITE(169179), t257016, uint32_t(6)); }); });
}
} }
(void)({ const Value t257017 = p3_101903; ({ const Value t257018[] = {TX(16595), Value(0.0), TX(1710), Value(0.05)}; invoke(t257017, NM(217), SITE(169180), t257018, uint32_t(4)); }); });
return undefined;
}
// ghost 160804
Value w19132(const Call& c) { (void)c;     Value d_102112 = c[0]; Value G16_102113 = c[1]; Value t257513 = c[2]; if (t257513.undef()) t257513 = Value(0.0); Value pitch_102114 = t257513; Value t257514 = c[3]; if (t257514.undef()) t257514 = Value(0.0); Value dx_102115 = t257514; Value t257515 = c[4]; if (t257515.undef()) t257515 = Value(0.0); Value j_102116 = t257515; Value t257516 = c[5]; if (t257516.undef()) t257516 = Value(object()); Value o_102117 = t257516; 
return Value(function(w19133, "", 1, {d_102112, o_102117, dx_102115, G16_102113, pitch_102114, j_102116}, 2));
}
// function 162168
Value w19196(const Call& c) { (void)c;     Value l_102297 = c[0]; 
return element(l_102297, 0.0);
}
// function 163917
Value w19506(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_103158 = c.fn->held_()[0];  Value p2_103179 = c[0]; 
return ({ const Value t260563[] = {p2_103179, get(s2_103158, NM(3958), SITE(172251))}; call(G.drawing_4912, undefined, t260563, uint32_t(2)); });
}
// done 164042
Value w19545(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const bool t260802 = true; set(self, NM(1273), Value(t260802), SITE(172481)); t260802; });
(void)({ const Value t260803 = self; invoke(t260803, NM(1953), SITE(172482), nullptr, uint32_t(0)); });
return undefined;
}
// swap 164051
Value w19546(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_103246 = c[0]; Value was_103247 = c[1]; Value next3_103248 = c[2]; 
const Value t260804 = listOf(a2_103246); Value n3_103249 = element(t260804, 0.0); Value id_103250 = element(t260804, 1.0); Value x_103251 = element(t260804, 2.0); Value w_103252 = element(t260804, 3.0); Value b_103253 = ({ const Value t260805 = get(was_103247, NM(1391), SITE(172483)); ({ const Value t260806[] = {Value(function(w19547, "", 1, {id_103250}, 2))}; invoke(t260805, NM(355), SITE(172484), t260806, uint32_t(1)); }); }); Value c2_103254 = ({ const Value t260807 = get(next3_103248, NM(1391), SITE(172485)); ({ const Value t260808[] = {Value(function(w19548, "", 1, {id_103250}, 2))}; invoke(t260807, NM(355), SITE(172486), t260808, uint32_t(1)); }); });
if ((!truthy(b_103253) || !truthy(c2_103254))) {
return ({ 0.0; undefined; });
}
if (equal(n3_103249, TX(55))) {
{
Value k_103267 = ({ const Value t260815 = ({ Value t260810; t260810 = ({ const Value t260811 = get(get(next3_103248, NM(1925), SITE(172487)), NM(1928), SITE(172488)); if (t260811.none()) goto L260809; get(t260811, NM(135), SITE(172489)); }); L260809: t260810; }); truthy(t260815) ? t260815 : ({ Value t260813; t260813 = ({ const Value t260814 = get(get(was_103247, NM(1925), SITE(172490)), NM(1928), SITE(172491)); if (t260814.none()) goto L260812; get(t260814, NM(135), SITE(172492)); }); L260812: t260813; }); }); Value say5_103268 = ({ const Value t260821 = element(({ const Value t260816[] = {x_103251, add(TX(16772), k_103267)}; call(G.about_5163, undefined, t260816, uint32_t(2)); }), 0.0); truthy(t260821) ? t260821 : ({ Value t260818; t260818 = ({ const Value t260820 = ({ const Value t260819 = element(G.DOOMED_91, k_103267); if (t260819.none()) goto L260817; get(t260819, NM(2087), SITE(172493)); }); if (t260820.none()) goto L260817; element(t260820, x_103251); }); L260817: t260818; }); });
return (truthy(({ const Value t260822 = element(G.ROOM12_5212, x_103251); !truthy(t260822) ? t260822 : say5_103268; })) ? Value(function(w19549, "", 0, {x_103251, next3_103248, id_103250, say5_103268, self}, 2)) : null);
}
}
if (equal(n3_103249, TX(1110))) {
return null;
}
Value job3_103255 = (equal(({ Value t260824; t260824 = ({ const Value t260825 = get(b_103253, NM(1914), SITE(172495)); if (t260825.none()) goto L260823; get(t260825, NM(85), SITE(172496)); }); L260823: t260824; }), TX(2742)) ? get(b_103253, NM(1914), SITE(172494)) : null);
if ((!truthy(({ const Value t260826 = listed({TX(2855), TX(159), TX(41), TX(2822)}); ({ const Value t260827[] = {n3_103249}; invoke(t260826, NM(277), SITE(172497), t260827, uint32_t(1)); }); })) && !truthy(({ const bool t260828 = equal(n3_103249, TX(2865)); !t260828 ? Value(t260828) : job3_103255; })))) {
return ({ 0.0; undefined; });
}
if ((equal(n3_103249, TX(159)) && equal(w_103252, TX(2868)))) {
return null;
}
Value build9_103256 = ({ const Value t260829 = get(c2_103254, NM(449), SITE(172498)); truthy(t260829) ? t260829 : get(b_103253, NM(449), SITE(172499)); }); Value kit5_103257 = ({ const Value t260831 = build9_103256; !truthy(t260831) ? t260831 : ({ Value t260830 = G.KITS_90; element(t260830, get(build9_103256, NM(135), SITE(172500))); }); }); Value step4_103258 = (equal(n3_103249, TX(2865)) ? get(job3_103255, NM(397), SITE(172501)) : (equal(n3_103249, TX(2855)) ? ({ const Value t260835 = ({ Value t260833; t260833 = ({ const Value t260834 = get(c2_103254, NM(1914), SITE(172502)); if (t260834.none()) goto L260832; get(t260834, NM(397), SITE(172503)); }); L260832: t260833; }); truthy(t260835) ? t260835 : TX(2743); }) : (equal(n3_103249, TX(159)) ? x_103251 : (equal(n3_103249, TX(41)) ? TX(2750) : TX(662))))); bool done2_103259 = !truthy(({ Value t260837; t260837 = ({ const Value t260838 = get(c2_103254, NM(1914), SITE(172504)); if (t260838.none()) goto L260836; get(t260838, NM(12), SITE(172505)); }); L260836: t260837; })); Value who4_103260 = (equal(n3_103249, TX(159)) ? w_103252 : (equal(n3_103249, TX(41)) ? TX(2886) : TX(2880))); Value act5_103261 = (equal(step4_103258, TX(662)) ? TX(2742) : ({ Value t260840; t260840 = ({ const Value t260844 = ({ const Value t260842 = ({ const Value t260841 = kit5_103257; if (t260841.none()) goto L260839; get(t260841, NM(626), SITE(172506)); }); ({ const Value t260843[] = {Value(function(w19550, "", 1, {step4_103258}, 2))}; invoke(t260842, NM(355), SITE(172507), t260843, uint32_t(1)); }); }); if (t260844.none()) goto L260839; get(t260844, NM(1976), SITE(172508)); }); L260839: t260840; }));
if ((!truthy(act5_103261) || (equal(act5_103261, TX(2742)) && !done2_103259))) {
return null;
}
bool whole3_103262 = (equal(step4_103258, TX(662)) ? ({ Value t260845 = get(b_103253, NM(110), SITE(172509)); !equal(t260845, get(c2_103254, NM(110), SITE(172510))); }) : !!truthy(({ Value t260847; t260847 = ({ const Value t260848 = get(get(build9_103256, NM(1915), SITE(172511)), NM(1095), SITE(172512)); if (t260848.none()) goto L260846; get(t260848, NM(270), SITE(172513)); }); L260846: t260847; }))); Value room8_103263 = ({ const Value t260849 = self; ({ const Value t260850[] = {who4_103260}; invoke(t260849, NM(53), SITE(172514), t260850, uint32_t(1)); }); }); Value last4_103264 = ({ const Value t260851[] = {next3_103248}; call(G.jobShow_4784, undefined, t260851, uint32_t(1)); });
return ({ const Value t260852 = self; ({ const Value t260853[] = {next3_103248, id_103250, room8_103263, act5_103261, made(SHAPE(2682), {Value((equal(act5_103261, TX(2742)) && !whole3_103262)), (equal(step4_103258, TX(662)) ? ({ const Value t260854[] = {get(b_103253, NM(110), SITE(172515))}; call(G.engineOf_88, undefined, t260854, uint32_t(1)); }) : ({ const Value t260855[] = {get(b_103253, NM(110), SITE(172516))}; call(G.bodyOf_87, undefined, t260855, uint32_t(1)); })), (equal(step4_103258, TX(662)) ? ({ const Value t260856[] = {get(b_103253, NM(110), SITE(172517))}; call(G.bodyOf_87, undefined, t260856, uint32_t(1)); }) : get(kit5_103257, NM(1839), SITE(172518))), (equal(({ const Value t260857[] = {room8_103263}; call(G.HOST_5214, undefined, t260857, uint32_t(1)); }), who4_103260) ? null : who4_103260), Value((equal(who4_103260, TX(2884)) && !!truthy(({ Value t260859; t260859 = ({ const Value t260860 = last4_103264; if (t260860.none()) goto L260858; get(t260860, NM(3889), SITE(172519)); }); L260858: t260859; })))), Value(function(w19551, "engine", 1, {next3_103248, c2_103254, self}, 2))})}; invoke(t260852, NM(890), SITE(172520), t260853, uint32_t(5)); }); });
}
// function 165372
Value w19748(const Call& c) { Globals& G = *now_; (void)c;   const double H6_103904 = num(c.fn->held_()[0]);  Value p2_103925 = c[0]; 
(void)({ const Value t262340 = p2_103925; ({ const Value t262341[] = {Value((H6_103904 + 0.35)), Value(1.5), Value(1.4), Value(0.72), TX(16962), G.INK16_5279, Value(0.0), Value(0.02)}; invoke(t262340, NM(126), SITE(173500), t262341, uint32_t(8)); }); });
(void)({ const Value t262342 = p2_103925; ({ const Value t262343[] = {listed({listed({Value((H6_103904 + 1.05)), Value(1.5)}), listed({Value((H6_103904 + 1.05)), Value(2.22)})}), TX(16963), Value(0.045)}; invoke(t262342, NM(183), SITE(173501), t262343, uint32_t(3)); }); });
(void)({ const Value t262344 = p2_103925; ({ const Value t262345[] = {glue({TX(1643), Value((H6_103904 + 0.46)), TX(16964), Value((H6_103904 + 0.47)), TX(16965), Value((H6_103904 + 0.68)), TX(16966), Value((H6_103904 + 0.89)), TX(16965), Value((H6_103904 + 0.9)), TX(16967)}), TX(16968), Value(0.0)}; invoke(t262344, NM(217), SITE(173502), t262345, uint32_t(3)); }); });
(void)({ const Value t262346 = p2_103925; ({ const Value t262347[] = {Value((H6_103904 + 0.68)), Value(1.89), Value(0.1), TX(16968), Value(0.0)}; invoke(t262346, NM(112), SITE(173503), t262347, uint32_t(5)); }); });
return undefined;
}
// function 166450
Value w19868(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const double h4_104453 = num(c.fn->held_()[0]); const double mouth2_104456 = num(c.fn->held_()[1]); const double rot_104454 = num(c.fn->held_()[2]);  Value p_104482 = c[0]; 
return ({ const Value t263981 = p_104482; ({ const Value t263982[] = {Value(0.0), Value(0.0), Value(function(w19869, "", 1, {Value(h4_104453), Value(mouth2_104456), self}, 2)), Value(rot_104454)}; invoke(t263981, NM(431), SITE(174887), t263982, uint32_t(4)); }); });
}
// function 166950
Value w19949(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double W8_104739 = num(c.fn->held_()[0]); const double H6_104740 = num(c.fn->held_()[1]); const double r_104741 = num(c.fn->held_()[2]); const Value q2_104731 = c.fn->held_()[3]; const Value tip2_104738 = c.fn->held_()[4]; const Value arm3_104732 = c.fn->held_()[5];  Value p3_104745 = c[0]; 
(void)({ const Value t264622 = p3_104745; ({ const Value t264623[] = {Value(W8_104739), Value(0.0), Value(function(w19950, "", 1, {Value(W8_104739), Value(H6_104740), Value(r_104741), q2_104731, tip2_104738, arm3_104732, self}, 2)), Value((((-num(tip2_104738)) * M_PI) / 2.0))}; invoke(t264622, NM(431), SITE(175354), t264623, uint32_t(4)); }); });
return undefined;
}
// function 167437
Value w20011(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_105050 = c.fn->held_()[0];  Value p2_105051 = c[0]; 
return ({ const Value t265273[] = {p2_105051, made(SHAPE(570), {c2_105050})}; call(G.mug_1529, undefined, t265273, uint32_t(2)); });
}
// live 168028
Value w20098(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  const Value q2_105325 = c.fn->held_()[0];  Value p_105333 = c[0]; Value t_105334 = c[1]; 
double a2_105335 = 4.9; double l_105336 = ((a2_105335 - (num(({ const Value t266036[] = {get(q2_105325, NM(3252), SITE(176076))}; call(G.long3_5420, undefined, t266036, uint32_t(1)); })) / 2.0)) - 0.25); double up6_105337 = (num(({ const Value t266037[] = {t_105334, Value(4.6), Value(5.4)}; call(G.st3_5365, undefined, t266037, uint32_t(3)); })) * 0.75); Value c2_105338 = ({ const Value t266038[] = {self, get(q2_105325, NM(3252), SITE(176077)), get(p_105333, NM(135), SITE(176078))}; call(G.sheeted_5443, undefined, t266038, uint32_t(3)); });
(void)({ const Value t266039 = p_105333; ({ const Value t266040[] = {Value(a2_105335), Value((num(({ const Value t266041[] = {get(q2_105325, NM(3252), SITE(176079))}; call(G.long3_5420, undefined, t266041, uint32_t(1)); })) * 0.56)), Value(0.55), Value(0.08)}; invoke(t266039, NM(315), SITE(176080), t266040, uint32_t(4)); }); });
if (truthy(up6_105337)) {
(void)({ const Value t266042[] = {p_105333, get(q2_105325, NM(3252), SITE(176081)), Value(a2_105335), Value(1.0)}; call(G.auto_5422, undefined, t266042, uint32_t(4)); });
}
double lift6_105339 = ((l_105336 + 0.1) + (0.9 * up6_105337));
if (truthy(up6_105337)) {
{
(void)({ const Value t266043 = get(p_105333, NM(7), SITE(176082)); invoke(t266043, NM(31), SITE(176083), nullptr, uint32_t(0)); });
(void)({ const Value t266044 = get(p_105333, NM(7), SITE(176084)); invoke(t266044, NM(159), SITE(176085), nullptr, uint32_t(0)); });
(void)({ const Value t266045 = get(p_105333, NM(7), SITE(176086)); ({ const Value t266046[] = {Value((lift6_105339 + (0.3 * up6_105337))), Value((-0.3))}; invoke(t266045, NM(166), SITE(176087), t266046, uint32_t(2)); }); });
(void)({ const Value t266047 = get(p_105333, NM(7), SITE(176088)); ({ const Value t266048[] = {Value((lift6_105339 + (0.75 * up6_105337))), Value(0.55)}; invoke(t266047, NM(165), SITE(176089), t266048, uint32_t(2)); }); });
(void)({ const Value t266049 = get(p_105333, NM(7), SITE(176090)); ({ const Value t266050[] = {Value((l_105336 + 0.2)), Value(1.05)}; invoke(t266049, NM(165), SITE(176091), t266050, uint32_t(2)); }); });
(void)({ const Value t266051 = get(p_105333, NM(7), SITE(176092)); ({ const Value t266052[] = {Value((l_105336 - 0.4)), Value(2.6)}; invoke(t266051, NM(165), SITE(176093), t266052, uint32_t(2)); }); });
(void)({ const Value t266053 = get(p_105333, NM(7), SITE(176094)); ({ const Value t266054[] = {Value(11.0), Value(2.6)}; invoke(t266053, NM(165), SITE(176095), t266054, uint32_t(2)); }); });
(void)({ const Value t266055 = get(p_105333, NM(7), SITE(176096)); ({ const Value t266056[] = {Value(11.0), Value((-0.3))}; invoke(t266055, NM(165), SITE(176097), t266056, uint32_t(2)); }); });
(void)({ const Value t266057 = get(p_105333, NM(7), SITE(176098)); invoke(t266057, NM(164), SITE(176099), nullptr, uint32_t(0)); });
(void)({ const Value t266058 = get(p_105333, NM(7), SITE(176100)); invoke(t266058, NM(290), SITE(176101), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t266059[] = {p_105333, Value(a2_105335), Value(0.0), Value(function(w20099, "", 2, {c2_105338}, 2))}; call(G.px2_5290, undefined, t266059, uint32_t(4)); });
if (truthy(up6_105337)) {
{
(void)({ const Value t266060 = get(p_105333, NM(7), SITE(176102)); invoke(t266060, NM(38), SITE(176103), nullptr, uint32_t(0)); });
(void)({ const Value t266061 = p_105333; ({ const Value t266062[] = {listed({listed({Value((lift6_105339 + (0.3 * up6_105337))), Value((-0.02))}), listed({Value((lift6_105339 + (0.75 * up6_105337))), Value(0.55)}), listed({Value((l_105336 + 0.25)), Value(1.05)}), listed({Value((l_105336 + 0.12)), Value(0.92)}), listed({Value((l_105336 + 0.3)), Value(0.62)})}), TX(17384), G.INK20_5408}; invoke(t266061, NM(221), SITE(176104), t266062, uint32_t(3)); }); });
}
}
double f3_105340 = ({ double t266064 = (0.05 * num(({ const Value t266063[] = {Value((num(t_105334) * 3.1))}; call(G.sin9_5413, undefined, t266063, uint32_t(1)); }))); (t266064 * (less(t_105334, Value(7.8), 0) ? 1.0 : 0.0)); });
(void)({ const Value t266065 = p_105333; ({ const Value t266066[] = {listed({listed({Value(((a2_105335 + (num(({ const Value t266067[] = {get(q2_105325, NM(3252), SITE(176105))}; call(G.long3_5420, undefined, t266067, uint32_t(1)); })) / 2.0)) - 0.5)), Value(0.1)}), listed({Value(((a2_105335 + (num(({ const Value t266068[] = {get(q2_105325, NM(3252), SITE(176106))}; call(G.long3_5420, undefined, t266068, uint32_t(1)); })) / 2.0)) + 0.28)), Value(0.02)}), listed({Value((((a2_105335 + (num(({ const Value t266069[] = {get(q2_105325, NM(3252), SITE(176107))}; call(G.long3_5420, undefined, t266069, uint32_t(1)); })) / 2.0)) + 0.42) + f3_105340)), Value((0.14 + f3_105340))}), listed({Value(((a2_105335 + (num(({ const Value t266070[] = {get(q2_105325, NM(3252), SITE(176108))}; call(G.long3_5420, undefined, t266070, uint32_t(1)); })) / 2.0)) - 0.05)), Value(0.4)})}), TX(17385), G.INK20_5408}; invoke(t266065, NM(221), SITE(176109), t266066, uint32_t(3)); }); });
(void)({ const Value t266071[] = {p_105333, t_105334, TX(3315), listed({listed({Value(0.0), Value(0.8)}), listed({Value(0.4), Value(0.8)}), listed({Value(2.0), Value((l_105336 - 0.32))}), listed({Value(9.0), Value((l_105336 - 0.32))})}), (less(t_105334, Value(4.4), 0) ? made(SHAPE(551), {TX(60)}) : made(SHAPE(883), {made(SHAPE(1378), {listed({({ const Value t266072[] = {Value(0.2), Value(0.5), Value((up6_105337 / 0.75))}; call(G.mix38_5410, undefined, t266072, uint32_t(3)); }), ({ const Value t266073[] = {Value((-0.5)), Value((-0.36)), Value((up6_105337 / 0.75))}; call(G.mix38_5410, undefined, t266073, uint32_t(3)); })}), listed({Value(0.02), Value((-0.44))}), Value(0.16), Value(0.1)})}))}; call(G.walk3_5419, undefined, t266071, uint32_t(5)); });
return undefined;
}
// hand7 169160
Value f20254(double q2_105807, double l_105808, double w_105809, Value c2_105810, Value p_105796, Value a2_105797, Value r_105799, Value b_105798) { Globals& G = *now_; if (missing(c2_105810)) c2_105810 = TX(17339); 
return ({ const Value t267252 = p_105796; ({ const Value t267253[] = {listed({listed({Value((num(a2_105797) - ((num(({ const Value t267254[] = {Value(q2_105807)}; call(G.sin11_5466, undefined, t267254, uint32_t(1)); })) * num(r_105799)) * 0.1))), Value((num(b_105798) - ((num(({ const Value t267255[] = {Value(q2_105807)}; call(G.cos10_5467, undefined, t267255, uint32_t(1)); })) * num(r_105799)) * 0.1)))}), listed({add(a2_105797, Value(((num(({ const Value t267256[] = {Value(q2_105807)}; call(G.sin11_5466, undefined, t267256, uint32_t(1)); })) * num(r_105799)) * l_105808))), add(b_105798, Value(((num(({ const Value t267257[] = {Value(q2_105807)}; call(G.cos10_5467, undefined, t267257, uint32_t(1)); })) * num(r_105799)) * l_105808)))})}), c2_105810, Value(w_105809)}; invoke(t267252, NM(183), SITE(176641), t267253, uint32_t(3)); }); });
}
// function 169565
Value w20328(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106030 = c[0]; 
{ double i_106031 = 0.0;
for (; (i_106031 < 30.0); (i_106031 = (i_106031 + 1.0))) {
{
(void)({ const Value t267880 = p2_106030; ({ const Value t267881[] = {listed({listed({Value((i_106031 * 0.075)), Value(0.025)}), listed({Value(((i_106031 * 0.075) + 0.055)), Value(0.025)})}), TX(4044), Value(0.009)}; invoke(t267880, NM(255), SITE(176950), t267881, uint32_t(3)); }); });
(void)({ const Value t267882 = p2_106030; ({ const Value t267883[] = {Value(((i_106031 * 0.075) + 0.065)), Value(0.025), Value(0.011), Value(0.0), TX(1636), Value(0.005)}; invoke(t267882, NM(112), SITE(176951), t267883, uint32_t(6)); }); });
}
} }
for (Walk t267884(listed({Value(0.42), Value(1.17), Value(1.92)})); t267884.next();) { Value x_106032 = t267884.now();
(void)({ const Value t267885 = p2_106030; ({ const Value t267886[] = {listed({listed({x_106032, Value(0.02)}), listed({add(x_106032, Value(0.03)), Value((-0.03))}), listed({x_106032, Value((-0.045))}), listed({Value((num(x_106032) - 0.03)), Value((-0.03))})}), TX(17595), G.INK21_5463, Value(0.002)}; invoke(t267885, NM(221), SITE(176952), t267886, uint32_t(4)); }); });
}
return undefined;
}
// back 169711
Value w20356(const Call& c) { Globals& G = *now_; (void)c;     Value p_106083 = c[0]; Value w_106084 = c[1]; Value h4_106085 = c[2]; 
(void)({ const Value t268051[] = {p_106083, w_106084, h4_106085, listed({TX(17702), TX(17703)}), made(SHAPE(2790), {TX(17704), listed({TX(5297), TX(17705)})})}; call(G.room6_5492, undefined, t268051, uint32_t(5)); });
{ double y_106086 = 0.12;
for (; (y_106086 < 1.05); (void)(y_106086 = (y_106086 + 0.155))) {
(void)({ const Value t268053 = p_106083; ({ const Value t268054[] = {listed({listed({Value((-0.1)), Value(y_106086)}), listed({add(w_106084, Value(0.1)), Value(y_106086)})}), TX(17706), Value(0.008)}; invoke(t268053, NM(183), SITE(177021), t268054, uint32_t(3)); }); });
} }
{ double a2_106087 = 0.0;
for (; less(Value(a2_106087), w_106084, 0); (void)(a2_106087 = (a2_106087 + 0.31))) {
(void)({ const Value t268056 = p_106083; ({ const Value t268057[] = {listed({listed({Value(a2_106087), Value(0.12)}), listed({Value(a2_106087), Value(1.05)})}), TX(17364), Value(0.008)}; invoke(t268056, NM(183), SITE(177022), t268057, uint32_t(3)); }); });
} }
(void)({ const Value t268058 = p_106083; ({ const Value t268059[] = {Value((-0.1)), Value(1.05), add(w_106084, Value(0.2)), Value(0.05), TX(17707), Value(0.0)}; invoke(t268058, NM(126), SITE(177023), t268059, uint32_t(6)); }); });
(void)({ const Value t268060[] = {p_106083, Value(0.55), Value(1.2), Value(1.7), Value(1.2), TX(17708), TX(17709)}; call(G.window_2_5490, undefined, t268060, uint32_t(7)); });
(void)({ const Value t268061 = p_106083; ({ const Value t268062[] = {listed({listed({Value(0.5), Value(0.0)}), listed({Value(2.3), Value(0.0)}), listed({Value(3.0), Value((-0.5))}), listed({Value(1.0), Value((-0.5))})}), TX(17710), Value(0.0)}; invoke(t268061, NM(221), SITE(177024), t268062, uint32_t(3)); }); });
(void)({ const Value t268063 = p_106083; ({ const Value t268064[] = {Value(2.75), Value(1.35), Value(1.1), Value(0.85), TX(17588), G.INK21_5463, Value(0.02)}; invoke(t268063, NM(126), SITE(177025), t268064, uint32_t(7)); }); });
(void)({ const Value t268065 = p_106083; ({ const Value t268066[] = {listed({listed({Value(2.86), Value(1.45)}), listed({Value(2.86), Value(2.08)})}), TX(1636), Value(0.012)}; invoke(t268065, NM(183), SITE(177026), t268066, uint32_t(3)); }); });
(void)({ const Value t268067 = p_106083; ({ const Value t268068[] = {listed({listed({Value(2.86), Value(1.45)}), listed({Value(3.74), Value(1.45)})}), TX(1636), Value(0.012)}; invoke(t268067, NM(183), SITE(177027), t268068, uint32_t(3)); }); });
(void)({ const Value t268069 = p_106083; ({ const Value t268070[] = {listed({listed({Value(2.9), Value(1.52)}), listed({Value(3.1), Value(1.66)}), listed({Value(3.35), Value(1.86)}), listed({Value(3.55), Value(1.95)}), listed({Value(3.7), Value(1.9)})}), TX(16854), Value(0.02)}; invoke(t268069, NM(183), SITE(177028), t268070, uint32_t(3)); }); });
(void)({ const Value t268071 = p_106083; ({ const Value t268072[] = {listed({listed({Value(2.9), Value(1.58)}), listed({Value(3.15), Value(1.8)}), listed({Value(3.4), Value(1.86)}), listed({Value(3.7), Value(1.72)})}), TX(17271), Value(0.02)}; invoke(t268071, NM(183), SITE(177029), t268072, uint32_t(3)); }); });
(void)({ const Value t268073 = p_106083; ({ const Value t268074[] = {Value(4.15), Value(1.3), Value(0.95), Value(0.06), TX(17300)}; invoke(t268073, NM(126), SITE(177030), t268074, uint32_t(5)); }); });
{ double i_106088 = 0.0;
for (; (i_106088 < 7.0); (i_106088 = (i_106088 + 1.0))) {
(void)({ const Value t268076 = p_106083; ({ const Value t268077[] = {Value((4.2 + (i_106088 * 0.125))), Value(1.36), Value(0.1), Value(0.26), ({ Value t268078 = listed({TX(4162), TX(17275), TX(16814), TX(17711)}); element(t268078, Jmod(i_106088, 4.0)); }), G.INK21_5463, Value(0.006)}; invoke(t268076, NM(126), SITE(177031), t268077, uint32_t(7)); }); });
} }
(void)({ const Value t268079 = p_106083; ({ const Value t268080[] = {Value(5.35), Value(0.0), Value(function(w20357, "", 1, {}, 2))}; invoke(t268079, NM(431), SITE(177032), t268080, uint32_t(3)); }); });
(void)({ const Value t268081 = p_106083; ({ const Value t268082[] = {Value(3.0), Value((-0.32)), Value(1.7), Value(0.1), TX(5572), G.INK21_5463, Value(0.02)}; invoke(t268081, NM(126), SITE(177033), t268082, uint32_t(7)); }); });
{ double i_106091 = 0.0;
for (; (i_106091 < 9.0); (i_106091 = (i_106091 + 1.0))) {
(void)({ const Value t268084 = p_106083; ({ const Value t268085[] = {listed({listed({Value((3.06 + (i_106091 * 0.19))), Value((-0.31))}), listed({Value((3.06 + (i_106091 * 0.19))), Value((-0.23))})}), TX(4163), Value(0.02)}; invoke(t268084, NM(183), SITE(177034), t268085, uint32_t(3)); }); });
} }
return undefined;
}
// function 171032
Value w20600(const Call& c) { Globals& G = *now_; (void)c;     Value p_106801 = c[0]; Value w_106802 = c[1]; Value h4_106803 = c[2]; 
(void)({ const Value t269977[] = {p_106801, w_106802, h4_106803, made(SHAPE(2700), {Value(0.4)})}; call(G.FAR13_5514, undefined, t269977, uint32_t(4)); });
for (Walk t269978(listed({listed({TX(2885), Value(0.1), made(SHAPE(551), {TX(941)})}), listed({TX(3315), Value(0.3), made(SHAPE(1806), {TX(18016), TX(18017), TX(18018)})}), listed({TX(2886), Value(0.5), made(SHAPE(551), {TX(941)})}), listed({TX(14642), Value(0.7), made(SHAPE(149), {Value(0.86)})}), listed({TX(3315), Value(0.87), made(SHAPE(2849), {TX(18019), TX(18020), TX(16617), Value(1.0), Value(0.7)})}), listed({TX(14382), Value(1.05), made(SHAPE(551), {TX(4693)})}), listed({TX(3315), Value(1.23), made(SHAPE(398), {TX(18021), TX(18022), TX(18023), TX(17452)})}), listed({TX(14548), Value(1.41), Value(object())}), listed({TX(2973), Value(1.6), made(SHAPE(551), {TX(941)})}), listed({TX(3315), Value(1.8), made(SHAPE(2850), {TX(18024), TX(18025), Value(1.0), TX(17275)})}), listed({TX(3315), Value(2.0), made(SHAPE(1806), {TX(18026), TX(18027), TX(4473)})})})); t269978.next();) { const Value t269979 = listOf(t269978.now()); Value who4_106804 = element(t269979, 0.0); Value a2_106805 = element(t269979, 1.0); Value o_106806 = element(t269979, 2.0);
(void)({ const Value t269980 = p_106801; ({ const Value t269981[] = {a2_106805, Value((num(h4_106803) * 0.225)), Value(function(w20601, "", 1, {who4_106804, a2_106805, o_106806}, 2)), Value(0.0), Value(0.235)}; invoke(t269980, NM(431), SITE(177888), t269981, uint32_t(5)); }); });
}
(void)({ const Value t269982 = p_106801; ({ const Value t269983[] = {Value((-0.1)), Value((num(h4_106803) * 0.2)), add(w_106802, Value(0.2)), Value((num(h4_106803) * 0.4)), TX(18028), Value(0.0)}; invoke(t269982, NM(126), SITE(177889), t269983, uint32_t(6)); }); });
(void)({ const Value t269984 = p_106801; ({ const Value t269985[] = {Value((-0.1)), Value((num(h4_106803) * 0.2)), add(w_106802, Value(0.2)), Value((num(h4_106803) * 0.12)), TX(17279), Value(0.0)}; invoke(t269984, NM(126), SITE(177890), t269985, uint32_t(6)); }); });
return undefined;
}
// function 171156
Value w20630(const Call& c) { Globals& G = *now_; (void)c;     Value p_106894 = c[0]; Value w_106895 = c[1]; Value h4_106896 = c[2]; 
(void)({ const Value t270166[] = {p_106894, w_106895, h4_106896, made(SHAPE(2857), {Value(0.5), Value(0.12)})}; call(G.FAR13_5514, undefined, t270166, uint32_t(4)); });
return undefined;
}
// function 171546
Value w20684(const Call& c) { (void)c;   const Value h4_107045 = c.fn->held_()[0];  Value c2_107048 = c[0]; 
return glue({TX(18088), get(c2_107048, NM(135), SITE(178538)), TX(13923), (truthy(get(c2_107048, NM(854), SITE(178539))) ? TX(13924) : TX(2)), TX(13930), ({ const Value t270733[] = {get(c2_107048, NM(1953), SITE(178540))}; call(h4_107045, undefined, t270733, uint32_t(1)); }), TX(18089), ({ const Value t270734[] = {({ const Value t270735 = get(c2_107048, NM(854), SITE(178541)); truthy(t270735) ? t270735 : get(c2_107048, NM(476), SITE(178542)); })}; call(h4_107045, undefined, t270734, uint32_t(1)); }), TX(13916)});
}
// function 171601
Value w20697(const Call& c) { Globals& G = *now_; (void)c;     Value __107062 = c[0]; Value n3_107063 = c[1]; 
return glue({Value(Jround(({ Value t270810 = ({ const Value t270809[] = {n3_107063}; call(G.num4_5536, undefined, t270809, uint32_t(1)); }); (num(t270810) * num(element(get(get(G.U_21, NM(554), SITE(178622)), NM(899), SITE(178623)), 0.0))); }))), TX(18100)});
}
// after 171694
Value w20717(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value id_107088 = c[0]; Value k_107089 = c[1]; 
return ({ const Value t270914 = G.tale_4867; ({ const Value t270915[] = {get(self, NM(77), SITE(178711)), id_107088, k_107089}; invoke(t270914, NM(1328), SITE(178712), t270915, uint32_t(3)); }); });
}
// function 171915
Value w20745(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value x_107132 = c[0]; 
return Value(({ Value t271242 = get(x_107132, NM(49), SITE(179070)); equal(t271242, get(self, NM(101), SITE(179071))); }));
}
// function 171956
Value w20750(const Call& c) { (void)c;   const Value c2_107137 = c.fn->held_()[0];  Value x_107143 = c[0]; 
return Value(({ Value t271275 = get(x_107143, NM(49), SITE(179103)); equal(t271275, get(c2_107137, NM(412), SITE(179104))); }));
}
// chips 172250
Value w20853(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_107387 = c[0]; 
return glue({TX(18320), ({ const Value t272099 = ({ const Value t272097 = l_107387; ({ const Value t272098[] = {Value(function(w20854, "", 1, {}, 2))}; invoke(t272097, NM(16), SITE(179990), t272098, uint32_t(1)); }); }); ({ const Value t272100[] = {TX(2)}; invoke(t272099, NM(17), SITE(179991), t272100, uint32_t(1)); }); }), TX(2694)});
}
// crowd3 173029
Value w20964(const Call& c) { Globals& G = *now_; (void)c;     Value k_107575 = c[0]; Value v_107576 = c[1]; 
return ({ const Value t272919 = ({ const Value t272915 = ({ const bool t272914 = equal(get(G.S36_5579, NM(1019), SITE(180752)), TX(38)); !t272914 ? Value(t272914) : get(get(G.S36_5579, NM(2285), SITE(180753)), NM(1688), SITE(180754)); }); !truthy(t272915) ? t272915 : Value(!truthy(get(G.stand7_5562, NM(1878), SITE(180755)))); }); !truthy(t272919) ? t272919 : ({ const Value t272916 = G.host3_5560; ({ const Value t272917[] = {TX(2732), made(SHAPE(1052), {k_107575, Value((num(v_107576) * num(({ Value t272918 = listed({Value(0.0), Value(0.6), Value(1.0), Value(1.3)}); element(t272918, get(get(G.S36_5579, NM(2285), SITE(180756)), NM(1688), SITE(180757))); }))))})}; invoke(t272916, NM(2317), SITE(180758), t272917, uint32_t(2)); }); }); });
}
// function 173306
Value w20989(const Call& c) { Globals& G = *now_; (void)c;     Value e_107621 = c[0]; 
if (G.passing_5639) {
return undefined;
}
(void)(G.given2_5646 = null);
(void)({ const Value t273091 = G.eaten_5642; ({ const Value t273092[] = {get(e_107621, NM(2359), SITE(180934))}; invoke(t273091, NM(496), SITE(180935), t273092, uint32_t(1)); }); });
if (truthy(({ const Value t273096 = call(G.ended_5620, undefined, nullptr, uint32_t(0)); truthy(t273096) ? t273096 : Value((({ Value t273093 = get(e_107621, NM(3548), SITE(180936)); !equal(t273093, G.body2_5553); }) && !truthy(({ const Value t273094 = get(e_107621, NM(3548), SITE(180937)); ({ const Value t273095[] = {TX(4882)}; invoke(t273094, NM(3549), SITE(180938), t273095, uint32_t(1)); }); })))); }))) {
return undefined;
}
Value b_107622 = ({ const Value t273097 = get(e_107621, NM(3548), SITE(180939)); ({ const Value t273098[] = {TX(18465)}; invoke(t273097, NM(3549), SITE(180940), t273098, uint32_t(1)); }); });
if (truthy((truthy(b_107622) ? ({ const Value t273104 = get(b_107622, NM(2390), SITE(180941)); truthy(t273104) ? t273104 : ({ const Value t273103 = ({ const bool t273101 = equal(get(b_107622, NM(49), SITE(180942)), TX(657)); !t273101 ? Value(t273101) : ({ const Value t273099 = get(b_107622, NM(18), SITE(180943)); ({ const Value t273100[] = {TX(4830)}; invoke(t273099, NM(2346), SITE(180944), t273100, uint32_t(1)); }); }); }); !truthy(t273103) ? t273103 : Value((std::fabs(num(({ const Value t273102 = get(get(G.host3_5560, NM(939), SITE(180945)), NM(1829), SITE(180946)); truthy(t273102) ? t273102 : Value(0.0); }))) < 4.0)); }); }) : ({ const Value t273105 = get(e_107621, NM(3548), SITE(180947)); ({ const Value t273106[] = {TX(18466)}; invoke(t273105, NM(3549), SITE(180948), t273106, uint32_t(1)); }); })))) {
return undefined;
}
Value to_107623 = f6043(e_107621);
if (!truthy(to_107623)) {
return undefined;
}
(void)({ const Value t273107 = e_107621; invoke(t273107, NM(2358), SITE(180949), nullptr, uint32_t(0)); });
(void)({ const Value t273108 = e_107621; invoke(t273108, NM(3572), SITE(180950), nullptr, uint32_t(0)); });
if (!truthy(b_107622)) {
{
(void)({ const Value t273109 = G.eaten_5642; ({ const Value t273110[] = {get(e_107621, NM(2359), SITE(180951))}; invoke(t273109, NM(232), SITE(180952), t273110, uint32_t(1)); }); });
return ({ const Value t273111[] = {to_107623, e_107621}; call(G.handTo_5640, undefined, t273111, uint32_t(2)); });
}
}
(void)call(G.stays_5650, undefined, nullptr, uint32_t(0));
(void)(G.maybe_5643 = made(SHAPE(2897), {b_107622, to_107623, e_107621, ({ const Value t273112[] = {e_107621}; call(G.fingerTime_46, undefined, t273112, uint32_t(1)); }), ({ const Value t273113[] = {Value(function(w20990, "", 0, {}, 2)), Value(G.HELD2_5641)}; call(global(NM(1030), SITE(180953)), undefined, t273113, uint32_t(2)); })}));
(void)({ const Value t273114 = get(b_107622, NM(18), SITE(180954)); ({ const Value t273115[] = {TX(2958)}; invoke(t273114, NM(232), SITE(180955), t273115, uint32_t(1)); }); });
return undefined;
}
// function 173576
Value w21023(const Call& c) { (void)c;      
return undefined;
}
// labels 174286
Value w21212(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274217 = ({ const Value t274215 = G.shEl_5777; ({ const Value t274216[] = {TX(18874)}; invoke(t274215, NM(2373), SITE(182044), t274216, uint32_t(1)); }); }); ({ const Value t274218[] = {Value(function(w21213, "", 1, {}, 2))}; invoke(t274217, NM(21), SITE(182045), t274218, uint32_t(1)); }); });
}
// function 174326
Value w21218(const Call& c) { (void)c;   const Value code_107860 = c.fn->held_()[0];  Value c2_107864 = c[0]; 
return Value(!equal(c2_107864, code_107860));
}
// shift 174732
Value w21264(const Call& c) { Globals& G = *now_; (void)c;     Value v_107896 = c[0]; 
(void)({ const Value t274519 = v_107896; set(G.S36_5579, NM(2367), t274519, SITE(182321)); t274519; });
(void)({ const Value t274520 = G.store4_4336; ({ const Value t274521[] = {TX(4829), v_107896}; invoke(t274520, NM(179), SITE(182322), t274521, uint32_t(2)); }); });
(void)f6023();
(void)f6062();
return undefined;
}
void endOf37() {}
extern const Place PLACES37[] = {{(const void*)w62, "flow.js:16 function"},
{(const void*)w108, "mould.js:22 beginPath"},
{(const void*)w149, "germanykit.js:29 lamp"},
{(const void*)w344, "road.js:138 function"},
{(const void*)f359, "road.js:161 lights3"},
{(const void*)f392, "road.js:48 nameOf2"},
{(const void*)w401, "road.js:51 function"},
{(const void*)w427, "road.js:192 function"},
{(const void*)w475, "roadcars.js:75 function"},
{(const void*)w521, "lampmap.js:14 patch"},
{(const void*)w557, "figure.js:200 function"},
{(const void*)w637, "figure.js:215 gongs"},
{(const void*)w640, "figure.js:215 drum"},
{(const void*)f716, "wildkin.js:48 hands2"},
{(const void*)w802, "roadstop.js:20 function"},
{(const void*)w825, "roadstop.js:52 glow"},
{(const void*)f901, "stationlocal.js:53 play"},
{(const void*)g905, "stationlocal.js:54 function"}, {(const void*)w905, "stationlocal.js:54 function"},
{(const void*)w942, "stationlocal.js:71 function"},
{(const void*)g996, "stationlocal.js:112 function"}, {(const void*)w996, "stationlocal.js:112 function"},
{(const void*)w1199, "stationwild.js:56 function"},
{(const void*)w1263, "stationrest.js:51 function"},
{(const void*)g1288, "stationrest.js:62 function"}, {(const void*)w1288, "stationrest.js:62 function"},
{(const void*)g1324, "stationmoonrest.js:11 leap"}, {(const void*)w1324, "stationmoonrest.js:11 leap"},
{(const void*)g1452, "stationmoon.js:34 function"}, {(const void*)w1452, "stationmoon.js:34 function"},
{(const void*)w1524, "carlines.js:79 function"},
{(const void*)w1631, "carart.js:1302 function"},
{(const void*)f1668, "carart.js:1415 rimOf"},
{(const void*)w1795, "roadcut.js:18 function"},
{(const void*)w1915, "roadpaint.js:83 function"},
{(const void*)f1923, "roadpaint.js:92 arrows"},
{(const void*)f1937, "light.js:86 r"},
{(const void*)f2132, "roadview.js:595 at14"},
{(const void*)f2141, "roadview.js:604 outdoors"},
{(const void*)w2150, "roadview.js:612 function"},
{(const void*)w2246, "roadview.js:183 function"},
{(const void*)f2261, "roadview.js:258 signAt"},
{(const void*)w2284, "roadview.js:281 laneSign"},
{(const void*)f2334, "roadview.js:783 at14"},
{(const void*)f2390, "tow.js:8 joint2"},
{(const void*)f2410, "nevadaview.js:102 footAt2"},
{(const void*)w2429, "nevadaview.js:130 function"},
{(const void*)f2526, "nevadaland.js:168 stucco"},
{(const void*)f2583, "nevadacity.js:160 hid"}, {(const void*)w2583, "nevadacity.js:160 hid"},
{(const void*)f2591, "rider.js:3 rider5"},
{(const void*)w2631, "africaview.js:91 X"},
{(const void*)f2769, "asiaview.js:378 under12"},
{(const void*)f2786, "asiaplaces.js:51 mat5"}, {(const void*)w2786, "asiaplaces.js:51 mat5"},
{(const void*)f2855, "africaplaces.js:76 mat5"}, {(const void*)w2855, "africaplaces.js:76 mat5"},
{(const void*)f2904, "floridaview.js:106 pools"},
{(const void*)f2991, "floridacity.js:38 r"},
{(const void*)f3004, "moonlock.js:43 visit3"},
{(const void*)f3026, "moontown.js:138 id"},
{(const void*)f3036, "moontown.js:148 flyers"},
{(const void*)f3125, "mooncity.js:125 rails"},
{(const void*)w3247, "moonsky.js:37 night7"},
{(const void*)f3250, "moonsky.js:48 at14"},
{(const void*)f3252, "moonsky.js:56 fb2"},
{(const void*)f3272, "moonlockview.js:71 rockRoof"},
{(const void*)w3386, "japankit.js:143 function"},
{(const void*)f3477, "japantokyo.js:144 cornershrine"},
{(const void*)w3511, "japantokyo.js:197 function"},
{(const void*)f3573, "japansights.js:38 arcadegate"}, {(const void*)w3573, "japansights.js:38 arcadegate"},
{(const void*)f3671, "coarse.js:47 W8"},
{(const void*)f3684, "coarse.js:78 h4"},
{(const void*)w3706, "gallery.js:17 function"},
{(const void*)w3720, "portal.js:37 function"},
{(const void*)f3727, "portal.js:54 lerp"},
{(const void*)f3779, "bridges.js:30 q2"},
{(const void*)f3836, "sites.js:318 tar5"},
{(const void*)f3847, "sites.js:329 deep4"},
{(const void*)w3940, "form3.js:68 function"},
{(const void*)f3950, "form3.js:84 go4"},
{(const void*)w3951, "form3.js:84 function"},
{(const void*)f4021, "form3.js:129 put42"},
{(const void*)f4024, "form3.js:131 yy"},
{(const void*)w4092, "houses.js:36 sheet"},
{(const void*)w4262, "tokyo.js:35 function"},
{(const void*)w4272, "skyline.js:14 paint"},
{(const void*)w4361, "solid.js:8 tone"},
{(const void*)w4520, "solid.js:131 function"},
{(const void*)w4631, "out.js:83 function"},
{(const void*)w4816, "builder.js:31 function"},
{(const void*)f4855, "builder.js:14 knows"},
{(const void*)w4880, "builder.js:38 function"},
{(const void*)w4953, "story.js:535 run9"},
{(const void*)w4972, "career.js:73 function"},
{(const void*)w4975, "career.js:76 function"},
{(const void*)w4999, "career.js:290 function"},
{(const void*)w5086, "career.js:696 function"},
{(const void*)w5155, "career.js:875 function"},
{(const void*)w5334, "shopunder.js:28 function"},
{(const void*)f5437, "shopdrive.js:28 still9"}, {(const void*)w5437, "shopdrive.js:28 still9"},
{(const void*)w5609, "shopshed.js:173 function"},
{(const void*)f5645, "shopshed.js:222 smells"}, {(const void*)w5645, "shopshed.js:222 smells"},
{(const void*)w5783, "shopacts.js:47 function"},
{(const void*)w5827, "shopacts.js:105 function"},
{(const void*)f5855, "shopacts.js:175 make5"},
{(const void*)f5875, "shopvoice.js:78 go4"},
{(const void*)w6060, "main.js:417 function"},
{(const void*)w6132, "draw.js:6 F"},
{(const void*)w6152, "draw.js:82 function"},
{(const void*)f6250, "draw.js:274 X"},
{(const void*)w6373, "dials2.js:309 back"},
{(const void*)w6442, "swaps.js:420 doomOf"},
{(const void*)w6453, "dials.js:32 snail"},
{(const void*)w6479, "dials.js:84 poly"},
{(const void*)f6604, "dials.js:324 clip2"},
{(const void*)w6702, "dials.js:458 P"},
{(const void*)w6761, "clocks.js:17 v"},
{(const void*)w6805, "clocks.js:201 function"},
{(const void*)w6828, "clocks.js:220 function"},
{(const void*)w6834, "clocks.js:226 function"},
{(const void*)w7019, "tunnelwall.js:28 strokes"},
{(const void*)w7061, "many.js:26 function"},
{(const void*)w7136, "water.js:86 function"},
{(const void*)w7140, "germanyview.js:5 near"},
{(const void*)w7221, "germanchurches.js:57 kindAt"},
{(const void*)w7228, "germanydom.js:6 function"},
{(const void*)w7246, "germanydom.js:42 function"},
{(const void*)w7314, "alpsview.js:61 function"},
{(const void*)w7410, "germanysights.js:37 cooling"},
{(const void*)w7413, "germanysights.js:49 storehouses"},
{(const void*)w7426, "germanysights.js:77 hopbarn"},
{(const void*)w7442, "germanysights.js:99 function"},
{(const void*)w7452, "germanysights.js:114 manor"},
{(const void*)w7490, "germanyland.js:15 port"},
{(const void*)w7701, "roadfine.js:44 function"},
{(const void*)w7765, "roaddrivers.js:80 constructor"},
{(const void*)w7767, "roadfast.js:7 cop"},
{(const void*)w7964, "roadround.js:14 sees"},
{(const void*)w7997, "traffic.js:59 walls"},
{(const void*)w8006, "traffic.js:87 ask"},
{(const void*)w8229, "roadside.js:15 signOff"},
{(const void*)w8252, "roadside.js:67 fits"},
{(const void*)w8389, "roadstop.js:160 function"},
{(const void*)g8455, "stationwild.js:7 function"}, {(const void*)w8455, "stationwild.js:7 function"},
{(const void*)w8470, "stationrest.js:37 ends"},
{(const void*)g8526, "stationplays.js:101 function"}, {(const void*)w8526, "stationplays.js:101 function"},
{(const void*)w8578, "stationway.js:48 ours"},
{(const void*)w8637, "stationlife.js:105 start"},
{(const void*)w8644, "stationlife.js:111 function"},
{(const void*)w8686, "stationlife.js:175 pick"},
{(const void*)w8748, "stationlife.js:246 box"},
{(const void*)w8770, "stationlife.js:261 chair"},
{(const void*)w8773, "stationlife.js:261 lounger"},
{(const void*)w8838, "africabeasts.js:8 net"},
{(const void*)w8842, "africabeasts.js:78 ready3"},
{(const void*)w8897, "paint.js:69 function"},
{(const void*)w8918, "paint.js:92 paintOf2"},
{(const void*)w8985, "carart.js:1333 function"},
{(const void*)f9006, "carart.js:1343 on13"},
{(const void*)w9036, "shopthings.js:1 box"},
{(const void*)w9060, "shopthings.js:1 hubclock"},
{(const void*)w9186, "roadage.js:157 function"},
{(const void*)w9223, "cloudpaint.js:142 hook"},
{(const void*)w9336, "wild.js:18 when"},
{(const void*)w9418, "weatherview.js:7 cut"},
{(const void*)w9449, "weatherview.js:83 function"},
{(const void*)w9476, "weatherview.js:169 stones"},
{(const void*)w9626, "shopwrecks.js:101 ridge2"},
{(const void*)w9738, "roadview.js:49 solid"},
{(const void*)w9821, "alpssights.js:39 grandhotel"},
{(const void*)w9941, "alpsland.js:24 share"},
{(const void*)f9945, "alpsland.js:27 r"},
{(const void*)w9978, "alpsregions.js:7 between2"},
{(const void*)w9987, "alpsregions.js:32 species"},
{(const void*)w10004, "alpslittles.js:7 stall2"},
{(const void*)w10054, "alps.js:4 open4"},
{(const void*)w10121, "nevadaview.js:41 ocotillo"},
{(const void*)w10125, "nevadaview.js:41 cottonwood"},
{(const void*)w10132, "nevadaview.js:90 dusk"},
{(const void*)w10334, "nevadaregions.js:31 species"},
{(const void*)w10533, "nevadalittles.js:21 umbrella3"},
{(const void*)w10787, "africaplants.js:30 protea"},
{(const void*)w10851, "africalittles.js:36 r"},
{(const void*)w10959, "africaview.js:29 function"},
{(const void*)w10976, "africaview.js:44 function"},
{(const void*)w10995, "africaview.js:59 function"},
{(const void*)w11058, "stalls.js:24 streetAll"},
{(const void*)f11100, "africamarket.js:33 pot"},
{(const void*)w11106, "africamarket.js:38 coconuts"},
{(const void*)w11117, "africamarket.js:46 function"},
{(const void*)w11141, "asiaview.js:13 lines"},
{(const void*)w11186, "asiaview.js:106 towering"},
{(const void*)w11190, "asiaview.js:187 farmer"},
{(const void*)w11199, "asiaview.js:203 lampRow"},
{(const void*)w11298, "asiaview.js:420 function"},
{(const void*)w11318, "asiaplaces.js:25 ash"},
{(const void*)w11375, "asiaplaces.js:201 function"},
{(const void*)w11467, "africaplaces.js:146 function"},
{(const void*)w11483, "africaplaces.js:166 granaries"},
{(const void*)w11564, "africa.js:32 function"},
{(const void*)w11572, "africa.js:57 dry"},
{(const void*)w11850, "floridaview.js:235 gullflock"},
{(const void*)w11934, "floridaplaces.js:20 roll3"},
{(const void*)w12079, "floridaplaces.js:272 castnet"},
{(const void*)w12081, "floridaplaces.js:272 function"},
{(const void*)w12125, "floridacity.js:43 front2"},
{(const void*)w12133, "floridacity.js:57 day14"},
{(const void*)w12175, "florida.js:76 function"},
{(const void*)w12199, "florida.js:154 function"},
{(const void*)w12434, "mooncity.js:123 look"},
{(const void*)w12488, "moonlockview.js:22 gauge"},
{(const void*)w12522, "moonlockview.js:125 bystander"},
{(const void*)w12538, "moonsights.js:24 crash"},
{(const void*)w12547, "moonsights.js:54 beaconmast"},
{(const void*)w12604, "dreamview.js:95 matOf"},
{(const void*)w12636, "dreamview.js:138 hopper"},
{(const void*)w12790, "japantokyo.js:134 flats2"},
{(const void*)w12835, "japansights.js:11 goes"},
{(const void*)w12874, "japanplaces.js:42 sawmill"},
{(const void*)w12982, "japanlittles.js:70 hasa"},
{(const void*)w13067, "japanlittles.js:154 bloom2"},
{(const void*)f13074, "japancars.js:35 r"},
{(const void*)w13267, "portal.js:9 front4"},
{(const void*)w13344, "sites.js:100 scaffold"},
{(const void*)w13371, "sites.js:137 function"},
{(const void*)w13436, "sites.js:251 up"},
{(const void*)w13509, "close.js:41 kit"},
{(const void*)w13611, "moon.js:112 function"},
{(const void*)f13631, "moon.js:130 V3"},
{(const void*)w13892, "cast.js:17 go"},
{(const void*)w13951, "scene.js:43 rightAt"},
{(const void*)w13966, "scene.js:66 rowAt"},
{(const void*)w14029, "scene.js:122 function"},
{(const void*)w14133, "scene.js:221 free4"},
{(const void*)w14146, "scene.js:237 function"},
{(const void*)w14173, "scene.js:267 ashore"},
{(const void*)w14185, "scene.js:295 land"},
{(const void*)w14280, "pen.js:40 function"},
{(const void*)w14286, "pen.js:46 pipe"},
{(const void*)w14416, "traffic.js:248 face"},
{(const void*)w14428, "traffic.js:263 back"},
{(const void*)w14479, "traffic.js:342 tape"},
{(const void*)w14490, "traffic.js:360 first"},
{(const void*)w14726, "eight.js:270 bonnet"},
{(const void*)w14824, "young.js:237 front"},
{(const void*)w14839, "young.js:400 front"},
{(const void*)f14921, "street.js:277 f3"},
{(const void*)w14966, "icons.js:15 function"},
{(const void*)w15035, "tells.js:5 pump"},
{(const void*)w15047, "cars3.js:42 rear"},
{(const void*)w15157, "groupc.js:84 rear"},
{(const void*)w15256, "out.js:6 unit"},
{(const void*)w15454, "folk.js:27 draw"},
{(const void*)w15521, "fall.js:33 ball"},
{(const void*)w15782, "cars2.js:63 door"},
{(const void*)w15947, "scene.js:274 options"},
{(const void*)w15965, "scene.js:347 riderFlies"},
{(const void*)w15983, "scene.js:399 function"},
{(const void*)w15987, "scene.js:407 fetchCap"},
{(const void*)w15996, "scene.js:464 broken"},
{(const void*)w15998, "scene.js:479 spraying"},
{(const void*)w16078, "crash.js:44 step"},
{(const void*)w16119, "ride.js:20 up"},
{(const void*)w16121, "ride.js:24 down"},
{(const void*)w16125, "ride.js:32 level"},
{(const void*)w16178, "strip.js:78 line"},
{(const void*)w16232, "profile.js:18 function"},
{(const void*)w16340, "crowd.js:173 smoke"},
{(const void*)w16342, "crowd.js:179 function"},
{(const void*)w16363, "crowd.js:232 function"},
{(const void*)w16552, "surroundlife.js:154 function"},
{(const void*)w16560, "surroundlife.js:162 function"},
{(const void*)w16630, "surroundlife.js:211 function"},
{(const void*)w16682, "surround.js:79 function"},
{(const void*)w16725, "surround.js:124 function"},
{(const void*)w16732, "surround.js:132 function"},
{(const void*)w16780, "surround.js:166 function"},
{(const void*)w16899, "station.js:100 function"},
{(const void*)w16929, "station.js:153 function"},
{(const void*)w17165, "stage.js:126 drums"},
{(const void*)w17336, "roadaid.js:40 constructor"},
{(const void*)w17372, "tour.js:48 slope"},
{(const void*)w17380, "tour.js:62 warm"},
{(const void*)w17506, "pad.js:45 function"},
{(const void*)w17563, "story.js:68 then"},
{(const void*)w17641, "story.js:217 lines"},
{(const void*)w17712, "story.js:332 ask"},
{(const void*)w17770, "story.js:427 none"},
{(const void*)w17781, "story.js:440 tease"},
{(const void*)w17851, "career.js:81 marked"},
{(const void*)w17905, "career.js:238 function"},
{(const void*)w18004, "career.js:482 function"},
{(const void*)w18098, "career.js:553 function"},
{(const void*)w18190, "career.js:640 mixJob"},
{(const void*)w18224, "career.js:735 gain"},
{(const void*)w18252, "career.js:918 suits2"},
{(const void*)w18279, "career.js:967 function"},
{(const void*)w18298, "career.js:999 function"},
{(const void*)w18339, "career.js:1016 function"},
{(const void*)w18365, "career.js:1029 function"},
{(const void*)w18372, "career.js:1036 function"},
{(const void*)w18388, "career.js:1046 function"},
{(const void*)w18468, "careerrun.js:104 slip"},
{(const void*)w18507, "shoprudy.js:65 function"},
{(const void*)w18520, "shoprudy.js:70 function"},
{(const void*)w18534, "shopmarta.js:1 LIVE"},
{(const void*)w18545, "shopcar.js:16 coated"},
{(const void*)w18656, "shopollie.js:5 S17"},
{(const void*)w18659, "shopollie.js:7 function"},
{(const void*)w18705, "shopollie.js:102 function"},
{(const void*)w18813, "shophome.js:1 HALF"},
{(const void*)w18910, "shophome.js:29 trestle"},
{(const void*)w18914, "shophome.js:31 chest2"},
{(const void*)w18931, "shophome.js:77 function"},
{(const void*)w19057, "shopshed.js:52 function"},
{(const void*)w19132, "shopshed.js:154 ghost"},
{(const void*)w19196, "shoplines.js:37 function"},
{(const void*)w19506, "shop.js:116 function"},
{(const void*)w19545, "shopview.js:40 done"},
{(const void*)w19546, "shopview.js:43 swap"},
{(const void*)w19748, "firstplaces.js:124 function"},
{(const void*)w19868, "firstevening.js:179 function"},
{(const void*)w19949, "tin.js:109 function"},
{(const void*)w20011, "weekcard.js:33 function"},
{(const void*)w20098, "weekcard.js:123 live"},
{(const void*)f20254, "storyart.js:34 hand7"},
{(const void*)w20328, "storyart.js:94 function"},
{(const void*)w20356, "storyart.js:106 back"},
{(const void*)w20600, "storyart.js:218 function"},
{(const void*)w20630, "storyart.js:229 function"},
{(const void*)w20684, "storyview.js:59 function"},
{(const void*)w20697, "careerview.js:12 function"},
{(const void*)w20717, "careerview.js:71 after"},
{(const void*)w20745, "careerview.js:112 function"},
{(const void*)w20750, "careerview.js:119 function"},
{(const void*)w20853, "careerview.js:241 chips"},
{(const void*)w20964, "main.js:160 crowd3"},
{(const void*)w20989, "main.js:227 function"},
{(const void*)w21023, "main.js:270 function"},
{(const void*)w21212, "main.js:421 labels"},
{(const void*)w21218, "main.js:424 function"},
{(const void*)w21264, "main.js:478 shift"},
{(const void*)endOf37, nullptr}};
extern const size_t PLACED37 = sizeof PLACES37 / sizeof(Place);
