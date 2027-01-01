#include "game.hpp"
// function 9260
Value w27(const Call& c) { Globals& G = *now_; (void)c;   const Value x_8788 = c.fn->held_()[0]; Box* nx_8795 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value y_8789 = c.fn->held_()[2]; Box* ny_8796 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value t2_8799 = c[0]; 
return ({ const Value t413[] = {t2_8799, Value((num(x_8788) - (num(nx_8795->v) * 0.02))), Value((num(y_8789) - (num(ny_8796->v) * 0.02)))}; call(G.inside_277, undefined, t413, uint32_t(3)); });
}
// dir 23856
double f280(Value i_10688, Value q2_10673) { 
Value a2_10689 = element(q2_10673, Jmax(0.0, (num(i_10688) - 1.0))); Value b_10690 = element(q2_10673, ({ double t3872 = (num(lengthOf(q2_10673, SITE(1978))) - 1.0); Jmin(t3872, num(add(i_10688, Value(1.0)))); }));
return ({ double t3875 = ({ Value t3873 = element(b_10690, 1.0); (num(t3873) - num(element(a2_10689, 1.0))); }); std::atan2(t3875, ({ Value t3874 = element(b_10690, 0.0); (num(t3874) - num(element(a2_10689, 0.0))); })); });
}
// function 24346
Value w327(const Call& c) { (void)c;   const Value g_10948 = c.fn->held_()[0]; const Value l_10949 = c.fn->held_()[1]; const Value tone3_10775 = c.fn->held_()[2];  Value h4_10950 = c[0]; Value n3_10951 = c[1]; 
return ({ const Value t4722 = g_10948; ({ const Value t4723[] = {Value((num(n3_10951) / (num(lengthOf(l_10949, SITE(2714))) - 1.0))), ({ const Value t4724[] = {h4_10950}; call(tone3_10775, undefined, t4724, uint32_t(1)); })}; invoke(t4722, NM(45), SITE(2715), t4723, uint32_t(2)); }); });
}
// ring7 24485
Value f332(double r0_10975, double r12_10976, Value f3_10977, Value ctx_10757) { Globals& G = *now_; 
(void)({ const Value t4908 = ctx_10757; invoke(t4908, NM(119), SITE(2887), nullptr, uint32_t(0)); });
(void)({ const Value t4909 = ctx_10757; ({ const Value t4910[] = {Value(0.0), Value(0.0), Value(r12_10976), Value(0.0), Value(G.TAU6_678)}; invoke(t4909, NM(275), SITE(2888), t4910, uint32_t(5)); }); });
if (truthy(r0_10975)) {
{
(void)({ const Value t4911 = ctx_10757; ({ const Value t4912[] = {Value(r0_10975), Value(0.0)}; invoke(t4911, NM(326), SITE(2889), t4912, uint32_t(2)); }); });
(void)({ const Value t4913 = ctx_10757; ({ const Value t4914[] = {Value(0.0), Value(0.0), Value(r0_10975), Value(0.0), Value(G.TAU6_678), Value(true)}; invoke(t4913, NM(275), SITE(2890), t4914, uint32_t(6)); }); });
}
}
(void)({ const Value t4915 = f3_10977; set(ctx_10757, NM(27), t4915, SITE(2891)); t4915; });
(void)({ const Value t4916 = ctx_10757; ({ const Value t4917[] = {TX(194)}; invoke(t4916, NM(204), SITE(2892), t4917, uint32_t(1)); }); });
return undefined;
}
// function 25173
Value w355(const Call& c) { (void)c;   const Value ctx_10757 = c.fn->held_()[0];  Value e_11138 = c[0]; Value n3_11139 = c[1]; 
return ({ const Value t5696 = ctx_10757; const Value t5697 = element(t5696, (truthy(n3_11139) ? TX(257) : TX(258))); ({ Arr* t5698 = array(1); spread(t5698, e_11138); const Value t5698r = call(t5697, t5696, t5698->a, uint32_t(t5698->n)); keep(t5698); t5698r; }); });
}
// burn 31523
Value f364(Value x_11200, Value list5_11201, Value t_11202, bool all6_11203, Value lamps4_11204) { Globals& G = *now_; 
if (!(({ Value t5712 = get(t_11202, NM(449), SITE(3445)); equal(t5712, ({ 0.0; undefined; })); }) || less(get(t_11202, NM(449), SITE(3446)), Value(0.0), 1))) {
return undefined;
}
for (Walk t5713(list5_11201); t5713.next();) { const Value t5714 = listOf(t5713.now()); Value what_11205 = element(t5714, 0.0); Value X_11206 = element(t5714, 1.0); Value y_11207 = element(t5714, 2.0); Value w_11208 = element(t5714, 3.0); Value h4_11209 = element(t5714, 4.0); Value c2_11210 = element(t5714, 5.0);
{
if ((!all6_11203 && !truthy(({ const Value t5715 = G.BURNS_866; const Value t5716 = element(t5715, what_11205); ({ const Value t5717[] = {t_11202, lamps4_11204}; call(t5716, t5715, t5717, uint32_t(2)); }); })))) {
continue;
}
double Y_11211 = (-num(y_11207)); double r4_11212 = (Jmax(num(w_11208), num(h4_11209)) * 1.5); Value v_11213 = element(G.LIT3_864, c2_11210); Value g_11214 = ({ const Value t5718 = x_11200; ({ const Value t5719[] = {X_11206, Value(Y_11211), Value(0.0), X_11206, Value(Y_11211), Value(r4_11212)}; invoke(t5718, NM(44), SITE(3447), t5719, uint32_t(6)); }); });
(void)({ const Value t5720 = g_11214; ({ const Value t5721[] = {Value(0.0), glue({TX(218), v_11213, TX(467)})}; invoke(t5720, NM(45), SITE(3448), t5721, uint32_t(2)); }); });
(void)({ const Value t5722 = g_11214; ({ const Value t5723[] = {Value(0.45), glue({TX(218), v_11213, TX(468)})}; invoke(t5722, NM(45), SITE(3449), t5723, uint32_t(2)); }); });
(void)({ const Value t5724 = g_11214; ({ const Value t5725[] = {Value(1.0), glue({TX(218), v_11213, TX(469)})}; invoke(t5724, NM(45), SITE(3450), t5725, uint32_t(2)); }); });
(void)({ const Value t5726 = g_11214; set(x_11200, NM(27), t5726, SITE(3451)); t5726; });
(void)({ const Value t5727 = x_11200; ({ const Value t5728[] = {Value((num(X_11206) - r4_11212)), Value((Y_11211 - r4_11212)), Value((2.0 * r4_11212)), Value((2.0 * r4_11212))}; invoke(t5727, NM(46), SITE(3452), t5728, uint32_t(4)); }); });
(void)({ const Value t5729 = glue({TX(470), v_11213, TX(22)}); set(x_11200, NM(27), t5729, SITE(3453)); t5729; });
double e_11215 = (Jmin(num(w_11208), num(h4_11209)) * 0.22); double a2_11216 = ((num(X_11206) - (num(w_11208) / 2.0)) + 0.12); double b_11217 = ((Y_11211 - (num(h4_11209) / 2.0)) + 0.12); double W9_11218 = (num(w_11208) - 0.24); double H7_11219 = (num(h4_11209) - 0.24);
(void)({ const Value t5730 = x_11200; invoke(t5730, NM(119), SITE(3454), nullptr, uint32_t(0)); });
(void)({ const Value t5731 = x_11200; ({ const Value t5732[] = {Value((a2_11216 + e_11215)), Value(b_11217)}; invoke(t5731, NM(326), SITE(3455), t5732, uint32_t(2)); }); });
(void)({ const Value t5733 = x_11200; ({ const Value t5734[] = {Value(((a2_11216 + W9_11218) - e_11215)), Value(b_11217)}; invoke(t5733, NM(276), SITE(3456), t5734, uint32_t(2)); }); });
(void)({ const Value t5735 = x_11200; ({ const Value t5736[] = {Value((a2_11216 + W9_11218)), Value((b_11217 + e_11215))}; invoke(t5735, NM(276), SITE(3457), t5736, uint32_t(2)); }); });
(void)({ const Value t5737 = x_11200; ({ const Value t5738[] = {Value((a2_11216 + W9_11218)), Value(((b_11217 + H7_11219) - e_11215))}; invoke(t5737, NM(276), SITE(3458), t5738, uint32_t(2)); }); });
(void)({ const Value t5739 = x_11200; ({ const Value t5740[] = {Value(((a2_11216 + W9_11218) - e_11215)), Value((b_11217 + H7_11219))}; invoke(t5739, NM(276), SITE(3459), t5740, uint32_t(2)); }); });
(void)({ const Value t5741 = x_11200; ({ const Value t5742[] = {Value((a2_11216 + e_11215)), Value((b_11217 + H7_11219))}; invoke(t5741, NM(276), SITE(3460), t5742, uint32_t(2)); }); });
(void)({ const Value t5743 = x_11200; ({ const Value t5744[] = {Value(a2_11216), Value(((b_11217 + H7_11219) - e_11215))}; invoke(t5743, NM(276), SITE(3461), t5744, uint32_t(2)); }); });
(void)({ const Value t5745 = x_11200; ({ const Value t5746[] = {Value(a2_11216), Value((b_11217 + e_11215))}; invoke(t5745, NM(276), SITE(3462), t5746, uint32_t(2)); }); });
(void)({ const Value t5747 = x_11200; invoke(t5747, NM(277), SITE(3463), nullptr, uint32_t(0)); });
(void)({ const Value t5748 = x_11200; invoke(t5748, NM(204), SITE(3464), nullptr, uint32_t(0)); });
(void)({ const Value t5749 = TX(471); set(x_11200, NM(27), t5749, SITE(3465)); t5749; });
(void)({ const Value t5750 = x_11200; ({ const Value t5751[] = {Value((num(X_11206) - (num(w_11208) * 0.22))), Value((Y_11211 - (num(h4_11209) * 0.24))), Value((num(w_11208) * 0.44)), Value((num(h4_11209) * 0.36))}; invoke(t5750, NM(46), SITE(3466), t5751, uint32_t(4)); }); });
}
}
return undefined;
}
// watch2 37808
Value f392(Value f3_11350, Value X_11351, Value Y_11352, Value only2_11353) { Globals& G = *now_; 
Box* NEW_11366 = box();
if (!truthy(G.P_1002)) {
{
(void)call(f3_11350, undefined, nullptr, uint32_t(0));
return Value(array());
}
}
Value out10_11354 = Value(array()); Value own9_11355 = Value(object());
Box* M7_11356 = box(null); Box* subs_11357 = box(Value(array())); Box* cur_11358 = box(null); Box* told5_11359 = box(Value(false)); Box* n3_11360 = box(Value(0.0));

Value before2_11363 = G.plant_1011;
(void)(G.plant_1011 = Value(function(w395, "plant", 5, {Value(reinterpret_cast<uint64_t>(M7_11356), 0), only2_11353, out10_11354, X_11351, Y_11352}, 2)));
Value strung__11364 = G.wire2_1012;
(void)(G.wire2_1012 = Value(function(w396, "wire2", 2, {Value(reinterpret_cast<uint64_t>(M7_11356), 0), only2_11353, Y_11352, X_11351, out10_11354}, 2)));

NEW_11366->v = made(SHAPE(55), {Value(function(w399, "beginPath", 0, {Value(reinterpret_cast<uint64_t>(subs_11357), 0), Value(reinterpret_cast<uint64_t>(cur_11358), 0), Value(reinterpret_cast<uint64_t>(told5_11359), 0), own9_11355}, 0)), Value(function(w400, "moveTo", 2, {Value(reinterpret_cast<uint64_t>(cur_11358), 0), own9_11355, Value(reinterpret_cast<uint64_t>(subs_11357), 0), Value(reinterpret_cast<uint64_t>(M7_11356), 0)}, 0)), Value(function(w401, "lineTo", 2, {own9_11355, Value(reinterpret_cast<uint64_t>(cur_11358), 0), Value(reinterpret_cast<uint64_t>(subs_11357), 0), Value(reinterpret_cast<uint64_t>(M7_11356), 0)}, 0)), Value(function(w402, "closePath", 0, {Value(reinterpret_cast<uint64_t>(cur_11358), 0), own9_11355}, 0)), Value(function(w403, "quadraticCurveTo", 4, {Value(reinterpret_cast<uint64_t>(cur_11358), 0), own9_11355, Value(reinterpret_cast<uint64_t>(M7_11356), 0), Value(reinterpret_cast<uint64_t>(subs_11357), 0)}, 0)), Value(function(w405, "bezierCurveTo", 6, {Value(reinterpret_cast<uint64_t>(cur_11358), 0), own9_11355, Value(reinterpret_cast<uint64_t>(M7_11356), 0), Value(reinterpret_cast<uint64_t>(subs_11357), 0)}, 0)), Value(function(w407, "arc", 6, {Value(reinterpret_cast<uint64_t>(NEW_11366), 0), own9_11355}, 0)), Value(function(w408, "ellipse", 8, {Value(reinterpret_cast<uint64_t>(NEW_11366), 0), own9_11355}, 0)), Value(function(w409, "rect", 4, {Value(reinterpret_cast<uint64_t>(cur_11358), 0), own9_11355, Value(reinterpret_cast<uint64_t>(subs_11357), 0), Value(reinterpret_cast<uint64_t>(M7_11356), 0)}, 0)), Value(function(w410, "fill", 2, {own9_11355, Value(reinterpret_cast<uint64_t>(told5_11359), 0), Value(reinterpret_cast<uint64_t>(subs_11357), 0), X_11351, Y_11352, out10_11354, Value(reinterpret_cast<uint64_t>(n3_11360), 0)}, 0)), Value(function(w411, "fillText", 3, {out10_11354, X_11351, Y_11352, own9_11355, Value(reinterpret_cast<uint64_t>(M7_11356), 0)}, 0)), Value(function(w412, "fillRect", 4, {own9_11355, Value(reinterpret_cast<uint64_t>(M7_11356), 0), X_11351, Y_11352, out10_11354, Value(reinterpret_cast<uint64_t>(n3_11360), 0)}, 0))});
(void)({ Value t5888 = get(NEW_11366->v, NM(324), SITE(3566)); ({ const Value t5887 = Value(function(w413, "", 8, {Value(reinterpret_cast<uint64_t>(cur_11358), 0), Value(reinterpret_cast<uint64_t>(subs_11357), 0), Value(reinterpret_cast<uint64_t>(M7_11356), 0)}, 0)); set(t5888, NM(220), t5887, SITE(3567)); t5887; }); });
for (Walk t5889(G.MOVES_1003); t5889.next();) { Value k_11483 = t5889.now();
(void)({ const Value t5890 = Value(function(w414, "", 0, {Value(reinterpret_cast<uint64_t>(M7_11356), 0), own9_11355, k_11483}, 0)); put(NEW_11366->v, k_11483, t5890); t5890; });
}
for (Keys t5891(NEW_11366->v); t5891.next();) { Value k_11484 = t5891.now();
{
Value was_11485 = ({ const Value t5892 = element(G.P_1002, k_11484); put(own9_11355, k_11484, t5892); t5892; }); Value own__11486 = element(NEW_11366->v, k_11484);
(void)({ Value t5894 = G.P_1002; ({ const Value t5893 = Value(function(w415, "", 0, {only2_11353, was_11485, own__11486}, 0)); put(t5894, k_11484, t5893); t5893; }); });
}
}
Value stop2_11367 = ({ Value t5896; t5896 = ({ const Value t5897 = G.G2_1005; if (t5897.none()) goto L5895; get(t5897, NM(45), SITE(3568)); }); L5895: t5896; });
if (truthy(G.G2_1005)) {
(void)({ Value t5899 = G.G2_1005; ({ const Value t5898 = Value(function(w416, "", 2, {stop2_11367}, 0)); set(t5899, NM(45), t5898, SITE(3569)); t5898; }); });
}
{ Finally fin_5900([&] {
(void)(G.plant_1011 = before2_11363);
(void)(G.wire2_1012 = strung__11364);
if (truthy(G.G2_1005)) {
(void)({ const Value t5901 = stop2_11367; set(G.G2_1005, NM(45), t5901, SITE(3570)); t5901; });
}
for (Keys t5902(NEW_11366->v); t5902.next();) { Value k_11489 = t5902.now();
(void)({ Value t5904 = G.P_1002; ({ const Value t5903 = element(own9_11355, k_11489); put(t5904, k_11489, t5903); t5903; }); });
}
});
{
(void)call(f3_11350, undefined, nullptr, uint32_t(0));
}
}
return out10_11354;
}
// function 39184
Value w478(const Call& c) { (void)c;   const Value c2_11997 = c.fn->held_()[0];  Value p_12056 = c[0]; Value i_12057 = c[1]; 
return ({ const Value t7170 = c2_11997; const Value t7171 = element(t7170, (truthy(i_12057) ? TX(257) : TX(258))); ({ const Value t7172[] = {element(p_12056, 2.0), element(p_12056, 3.0)}; call(t7171, t7170, t7172, uint32_t(2)); }); });
}
// function 39756
Value w492(const Call& c) { (void)c;     Value p_12190 = c[0]; 
return element(p_12190, 4.0);
}
// function 39767
Value w494(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_12160 = c.fn->held_()[0];  Value p_12194 = c[0]; Value e_12195 = c[1]; 
return ({ const Value t7394 = c2_12160; const Value t7395 = element(t7394, (truthy(e_12195) ? TX(257) : TX(258))); ({ const Value t7396[] = {({ const Value t7397[] = {element(p_12194, 0.0), element(p_12194, 3.0), Value(0.62)}; call(G.mix3_265, undefined, t7397, uint32_t(3)); }), ({ const Value t7398[] = {element(p_12194, 1.0), element(p_12194, 4.0), Value(0.62)}; call(G.mix3_265, undefined, t7398, uint32_t(3)); })}; call(t7395, t7394, t7396, uint32_t(2)); }); });
}
// function 47491
Value w606(const Call& c) { Globals& G = *now_; (void)c;     Value i_13096 = c[0]; 
const Value t9422 = listOf(({ Value t9421 = G.CALM_1405; element(t9421, get(i_13096, NM(83), SITE(5762))); })); Value a2_13097 = element(t9422, 0.0); Value b_13098 = element(t9422, 1.0); Value r4_13099 = element(t9422, 2.0);
return listed({Value((num(get(i_13096, NM(7), SITE(5763))) - num(a2_13097))), add(({ Value t9424 = get(i_13096, NM(7), SITE(5764)); add(t9424, ({ const Value t9423 = get(i_13096, NM(85), SITE(5765)); truthy(t9423) ? t9423 : Value(0.0); })); }), b_13098), r4_13099});
}
// trend 47674
Value w629(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_13205 = c.fn->held_()[0]; const Value Ha_13206 = c.fn->held_()[1]; const Value Hb_13207 = c.fn->held_()[2]; const double bulge_13284 = num(c.fn->held_()[3]);  Value x2_13285 = c[0]; 
double u_13286 = (num(x2_13285) / num(L5_13205));
return add(({ const Value t9994[] = {Ha_13206, Hb_13207, ({ const Value t9995[] = {Value(u_13286)}; call(G.S2_266, undefined, t9995, uint32_t(1)); })}; call(G.mix3_265, undefined, t9994, uint32_t(3)); }), Value((((bulge_13284 * u_13286) * (1.0 - u_13286)) * 2.0)));
}
// lo 48576
double f801(Value p_13991) { 
return ((-num(get(p_13991, NM(768), SITE(6742)))) - 0.5);
}
Value w801(const Call& c) { (void)c;  return Value(f801(c[0])); }
// foot8 57420
Value f953(Value b_15375, double run9_15373) { Globals& G = *now_; 
Value S45_15376 = ({ const Value t13598[] = {b_15375}; call(G.sin3_1887, undefined, t13598, uint32_t(1)); }); Value C7_15377 = ({ const Value t13599[] = {Value(0.0), ({ const Value t13600[] = {b_15375}; call(G.cos2_1888, undefined, t13600, uint32_t(1)); })}; call(G.max3_1890, undefined, t13599, uint32_t(2)); });
return listed({Value((num(S45_15376) * (truthy(run9_15373) ? 0.5 : 0.33))), Value((num(C7_15377) * (truthy(run9_15373) ? 0.3 : 0.09)))});
}
// tameLeaves 61382
Value f1173(Value t_16509) { 
for (Keys t18100(t_16509); t18100.next();) { Value k_16510 = t18100.now();
(void)({ const Value t18101 = f1171(element(t_16509, k_16510), false); put(t_16509, k_16510, t18101); t18101; });
}
return t_16509;
}
// drumPump 62749
Value f1238(Value K2_16919, Value B14_16920, Value T6_16921, double x_16922, double n3_16923, Value filling_16924) { 
Value P15_16925 = get(T6_16921, NM(887), SITE(12135));
(void)({ const Value t19140 = listed({Value((-0.42)), Value(0.42)}); ({ const Value t19141[] = {Value(function(w1239, "", 2, {P15_16925, filling_16924, K2_16919, Value(n3_16923), B14_16920, Value(x_16922)}, 2))}; invoke(t19140, NM(21), SITE(12136), t19141, uint32_t(1)); }); });
return undefined;
}
// function 62943
Value w1273(const Call& c) { (void)c;   const Value K2_17083 = c.fn->held_()[0]; const Value i_17084 = c.fn->held_()[1]; const Value B14_17109 = c.fn->held_()[2]; const Value T6_17101 = c.fn->held_()[3]; const Value look7_17098 = c.fn->held_()[4]; const Value me_17085 = c.fn->held_()[5];   
return f1276(K2_17083, i_17084, B14_17109, T6_17101, look7_17098, me_17085);
}
// function 63659
Value w1300(const Call& c) { (void)c;   const Value draw5_17265 = c.fn->held_()[0];  Value K3_17270 = c[0]; Value B15_17271 = c[1]; 
return ({ const Value t19852[] = {K3_17270, B15_17271}; call(draw5_17265, undefined, t19852, uint32_t(2)); });
}
// function 64548
static Sleeper g1417(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17624 = c[0]; 
Value a2_17625 = ({ const Value t21369 = S44_17624; ({ const Value t21370[] = {({ Obj* t21371 = object(12); copyInto(t21371, ({ const Value t21372 = S44_17624; ({ const Value t21373[] = {TX(1122)}; invoke(t21372, NM(425), SITE(13505), t21373, uint32_t(1)); }); })); t21371->put(NM(588), TX(1450)); t21371->put(NM(258), TX(1450)); t21371->put(NM(138), TX(781)); t21371->put(NM(895), TX(1450)); t21371->put(NM(286), Value(1.0)); t21371->put(NM(283), TX(942)); t21371->put(NM(297), Value(0.0)); t21371->put(NM(911), Value(0.0)); t21371->put(NM(786), Value(0.0)); t21371->put(NM(594), Value(0.0)); t21371->put(NM(590), Value(0.0)); Value{t21371}; }), TX(78)}; invoke(t21369, NM(1138), SITE(13506), t21370, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21374 = a2_17625; ({ const Value t21375[] = {get(S44_17624, NM(7), SITE(13507)), get(S44_17624, NM(522), SITE(13508))}; invoke(t21374, NM(1136), SITE(13509), t21375, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21376 = a2_17625; ({ const Value t21377[] = {TX(1432), Value(4.0)}; invoke(t21376, NM(1140), SITE(13510), t21377, uint32_t(2)); }); })});
(void)({ const Value t21378 = S44_17624; ({ const Value t21379[] = {TX(1188), Value((-14.0)), a2_17625}; invoke(t21378, NM(1122), SITE(13511), t21379, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21380 = a2_17625; ({ const Value t21381[] = {TX(928), Value(1.6)}; invoke(t21380, NM(1140), SITE(13512), t21381, uint32_t(2)); }); })});
Value l_17626 = ({ const Value t21382[] = {S44_17624, listed({TX(1345), TX(1121), TX(1168)}), Value(2.0), TX(9)}; call(G.group2_2155, undefined, t21382, uint32_t(4)); });
(void)(co_await Each{({ const Value t21383 = S44_17624; ({ Arr* t21384 = array(1); spread(t21384, ({ const Value t21385 = l_17626; ({ const Value t21386[] = {Value(function(w1418, "", 2, {S44_17624}, 2))}; invoke(t21385, NM(16), SITE(13513), t21386, uint32_t(1)); }); })); const Value t21384r = invoke(t21383, NM(292), SITE(13514), t21384->a, uint32_t(t21384->n)); keep(t21384); t21384r; }); })});
(void)({ const Value t21387 = l_17626; ({ const Value t21388[] = {Value(function(w1419, "", 1, {}, 2))}; invoke(t21387, NM(21), SITE(13515), t21388, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21389 = S44_17624; ({ Arr* t21390 = array(2); t21390->push(({ const Value t21391 = a2_17625; ({ const Value t21392[] = {TX(1187), Value(7.0), made(SHAPE(182), {TX(1451)})}; invoke(t21391, NM(1140), SITE(13516), t21392, uint32_t(3)); }); })); spread(t21390, ({ const Value t21393 = l_17626; ({ const Value t21394[] = {Value(function(w1420, "", 1, {S44_17624}, 2))}; invoke(t21393, NM(16), SITE(13517), t21394, uint32_t(1)); }); })); const Value t21390r = invoke(t21389, NM(292), SITE(13518), t21390->a, uint32_t(t21390->n)); keep(t21390); t21390r; }); })});
(void)({ const Value t21395 = S44_17624; ({ const Value t21396[] = {TX(1239), Value((-14.0)), element(l_17626, 0.0)}; invoke(t21395, NM(1122), SITE(13519), t21396, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21397 = a2_17625; ({ const Value t21398[] = {TX(1367), Value(2.0)}; invoke(t21397, NM(1140), SITE(13520), t21398, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21399 = S44_17624; ({ Arr* t21400 = array(2); t21400->push(({ const Value t21401 = a2_17625; ({ const Value t21402[] = {Value((-1.0))}; invoke(t21401, NM(143), SITE(13521), t21402, uint32_t(1)); }); })); spread(t21400, ({ const Value t21403 = l_17626; ({ const Value t21404[] = {Value(function(w1421, "", 1, {}, 2))}; invoke(t21403, NM(16), SITE(13522), t21404, uint32_t(1)); }); })); const Value t21400r = invoke(t21399, NM(292), SITE(13523), t21400->a, uint32_t(t21400->n)); keep(t21400); t21400r; }); })});
co_return undefined;
}
Value w1417(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1417(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64700
Value w1437(const Call& c) { (void)c;     Value a2_17669 = c[0]; 
return Value(({ const double t21677 = 0.0; set(a2_17669, NM(698), Value(t21677), SITE(13724)); t21677; }));
}
// function 64808
Value w1454(const Call& c) { (void)c;     Value a2_17703 = c[0]; 
return ({ const Value t21900 = a2_17703; ({ const Value t21901[] = {TX(1378), Value(3.0)}; invoke(t21900, NM(1140), SITE(13891), t21901, uint32_t(2)); }); });
}
// function 65424
Value w1562(const Call& c) { (void)c;     Value q2_17925 = c[0]; 
return Value(equal(get(q2_17925, NM(1152), SITE(14816)), TX(1576)));
}
// function 65501
static Sleeper g1570(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17947 = c[0]; 
Value a2_17948 = ({ const Value t23493 = S44_17947; ({ const Value t23494[] = {({ Obj* t23495 = object(8); copyInto(t23495, ({ const Value t23496 = S44_17947; ({ const Value t23497[] = {TX(1122)}; invoke(t23496, NM(425), SITE(14934), t23497, uint32_t(1)); }); })); t23495->put(NM(895), TX(1429)); t23495->put(NM(588), TX(1580)); t23495->put(NM(258), TX(1580)); t23495->put(NM(138), TX(781)); t23495->put(NM(594), Value(0.0)); t23495->put(NM(590), Value(0.0)); t23495->put(NM(297), Value(0.0)); Value{t23495}; }), TX(78)}; invoke(t23493, NM(1138), SITE(14935), t23494, uint32_t(2)); }); });
(void)({ const Value t23498 = TX(1077); set(a2_17948, NM(84), t23498, SITE(14936)); t23498; });
(void)(co_await Each{({ const Value t23499 = a2_17948; ({ const Value t23500[] = {get(S44_17947, NM(7), SITE(14937)), get(S44_17947, NM(522), SITE(14938))}; invoke(t23499, NM(1136), SITE(14939), t23500, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23501 = a2_17948; ({ const Value t23502[] = {TX(1124), Value(6.0), made(SHAPE(182), {TX(1077)})}; invoke(t23501, NM(1140), SITE(14940), t23502, uint32_t(3)); }); })});
(void)({ const Value t23503 = ({ 0.0; undefined; }); set(a2_17948, NM(84), t23503, SITE(14941)); t23503; });
Value k_17949 = ({ const Value t23504 = S44_17947; ({ const Value t23505[] = {TX(1402), TX(9)}; invoke(t23504, NM(1138), SITE(14942), t23505, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23506 = k_17949; ({ const Value t23507[] = {add(get(S44_17947, NM(7), SITE(14943)), Value(1.0)), get(S44_17947, NM(522), SITE(14944)), made(SHAPE(282), {Value(true)})}; invoke(t23506, NM(1136), SITE(14945), t23507, uint32_t(3)); }); })});
(void)({ const double t23508 = 1.0; set(a2_17948, NM(370), Value(t23508), SITE(14946)); t23508; });
(void)(co_await Each{({ const Value t23509 = S44_17947; ({ const Value t23510[] = {({ const Value t23511 = k_17949; ({ const Value t23512[] = {TX(1385), Value(1.6), made(SHAPE(273), {Value((-1.0))})}; invoke(t23511, NM(1140), SITE(14947), t23512, uint32_t(3)); }); }), ({ const Value t23513 = a2_17948; ({ const Value t23514[] = {TX(1212), Value(2.6)}; invoke(t23513, NM(1140), SITE(14948), t23514, uint32_t(2)); }); })}; invoke(t23509, NM(292), SITE(14949), t23510, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23515 = S44_17947; ({ const Value t23516[] = {({ const Value t23517 = a2_17948; ({ const Value t23518[] = {TX(286), Value(3.0)}; invoke(t23517, NM(1140), SITE(14950), t23518, uint32_t(2)); }); }), ({ const Value t23519 = k_17949; ({ const Value t23520[] = {TX(286), Value(3.0)}; invoke(t23519, NM(1140), SITE(14951), t23520, uint32_t(2)); }); })}; invoke(t23515, NM(292), SITE(14952), t23516, uint32_t(2)); }); })});
(void)({ const Value t23521 = S44_17947; ({ const Value t23522[] = {TX(1415), Value((-16.0)), k_17949}; invoke(t23521, NM(1122), SITE(14953), t23522, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23523 = S44_17947; ({ const Value t23524[] = {({ const Value t23525 = k_17949; ({ const Value t23526[] = {Value(1.0), made(SHAPE(282), {Value(true)})}; invoke(t23525, NM(143), SITE(14954), t23526, uint32_t(2)); }); }), ({ const Value t23527 = a2_17948; ({ const Value t23528[] = {Value((-1.0)), made(SHAPE(282), {Value(true)})}; invoke(t23527, NM(143), SITE(14955), t23528, uint32_t(2)); }); })}; invoke(t23523, NM(292), SITE(14956), t23524, uint32_t(2)); }); })});
co_return undefined;
}
Value w1570(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1570(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66109
Value w1629(const Call& c) { (void)c;     Value a2_18100 = c[0]; 
(void)({ const Value t24818 = TX(568); set(a2_18100, NM(84), t24818, SITE(15850)); t24818; });
(void)({ const Value t24819 = TX(843); set(a2_18100, NM(792), t24819, SITE(15851)); t24819; });
return undefined;
}
// function 66488
Value w1677(const Call& c) { (void)c;   const Value X_18188 = c.fn->held_()[0]; const Value z_18189 = c.fn->held_()[1];  Value q2_18190 = c[0]; Value i_18191 = c[1]; 
return ({ const Value t25597 = q2_18190; ({ const Value t25598[] = {Value((num(add(X_18188, Value(4.0))) - num(i_18191))), z_18189, made(SHAPE(282), {Value(true)})}; invoke(t25597, NM(1136), SITE(16421), t25598, uint32_t(3)); }); });
}
// function 66994
Value w1742(const Call& c) { (void)c;     Value a2_18361 = c[0]; 
return ({ const Value t26543 = a2_18361; ({ const Value t26544[] = {Value(1.0)}; invoke(t26543, NM(143), SITE(16992), t26544, uint32_t(1)); }); });
}
// function 67228
Value w1763(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_18424 = c.fn->held_()[0]; const Value k_18425 = c.fn->held_()[1];  Value __18429 = c[0]; Value i_18430 = c[1]; 
return ({ const Value t27063 = S44_18424; ({ const Value t27064[] = {k_18425, null, made(SHAPE(288), {Value(Jmax((-60.0), ({ double t27065 = (num(element(get(S44_18424, NM(545), SITE(17350)), 0.0)) - 1.5); (t27065 - (num(i_18430) * 0.8)); }))), ({ Value t27066 = get(G.Z_2173, NM(158), SITE(17351)); add(t27066, Value(((Jmod(num(i_18430), 3.0) - 1.0) * 0.35))); })})}; invoke(t27063, NM(1139), SITE(17352), t27064, uint32_t(3)); }); });
}
// pickup 67778
static Sleeper g1822(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18619 = c[0]; Value o_18620 = c[1]; Value p_18621 = c[2]; Value t28196 = c[3]; if (t28196.undef()) t28196 = ({ const Value t28197 = S44_18619; ({ const Value t28198[] = {Value(0.8)}; invoke(t28197, NM(124), SITE(18069), t28198, uint32_t(1)); }); }); Value polite_18622 = t28196; 
if (!truthy(polite_18622)) {
{
(void)(co_await Each{({ const Value t28199 = o_18620; ({ const Value t28200[] = {TX(636), Value(1.2), made(SHAPE(273), {Value((-num(get(o_18620, NM(370), SITE(18070)))))})}; invoke(t28199, NM(1140), SITE(18071), t28200, uint32_t(3)); }); })});
co_return Value(false);
}
}
(void)(co_await Each{({ const Value t28201 = o_18620; ({ const Value t28202[] = {Value(({ Value t28203 = get(p_18621, NM(7), SITE(18072)); (num(t28203) - (0.3 * num(get(o_18620, NM(370), SITE(18073))))); })), add(get(p_18621, NM(522), SITE(18074)), Value(0.05))}; invoke(t28201, NM(1136), SITE(18075), t28202, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28204 = o_18620; ({ const Value t28205[] = {TX(1238), Value(1.8), made(SHAPE(360), {TX(783), TX(832)})}; invoke(t28204, NM(1140), SITE(18076), t28205, uint32_t(3)); }); })});
(void)({ const double t28206 = 0.0; set(p_18621, NM(1151), Value(t28206), SITE(18077)); t28206; });
(void)({ const double t28207 = 1.0; set(o_18620, NM(788), Value(t28207), SITE(18078)); t28207; });
(void)({ const Value t28208 = TX(832); set(o_18620, NM(789), t28208, SITE(18079)); t28208; });
co_return Value(true);
}
Value w1822(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1822(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69217
Value w1860(const Call& c) { (void)c;     Value a2_18772 = c[0]; 
return ({ const Value t29088 = a2_18772; ({ const Value t29089[] = {TX(1132), Value(6.0), made(SHAPE(273), {Value(1.0)})}; invoke(t29088, NM(1140), SITE(18641), t29089, uint32_t(3)); }); });
}
// function 72292
Value w1959(const Call& c) { (void)c;   const Value C7_19126 = c.fn->held_()[0]; const Value c2_19117 = c.fn->held_()[1]; const Value q2_19123 = c.fn->held_()[2];   
(void)({ const Value t30504 = get(C7_19126, NM(116), SITE(19783)); set(c2_19117, NM(27), t30504, SITE(19784)); t30504; });
(void)({ const Value t30505 = c2_19117; ({ const Value t30506[] = {get(q2_19123, NM(129), SITE(19785))}; invoke(t30505, NM(204), SITE(19786), t30506, uint32_t(1)); }); });
return undefined;
}
// function 80357
Value w2206(const Call& c) { (void)c;   Box* mid6_21325 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q6_21297 = c.fn->held_()[1]; const Value e_21435 = c.fn->held_()[2];  Value i_21436 = c[0]; 
return Value(({ double t34655 = f2197(element(Q6_21297, i_21436)); (t34655 + (num(e_21435) * Jmax(0.16, (num(get(element(Q6_21297, i_21436), NM(1430), SITE(22315))) * 0.36)))); }));
}
// lit8 80507
bool f2233(Value k_21564, Value now4_21561) { 
return (equal(k_21564, now4_21561) || (equal(now4_21561, TX(60)) && !equal(k_21564, TX(57))));
}
// ok2 85666
bool f2486(double X_24092, Box* near14_22310, Box* blocked_22316, Value bridges_22311, Box* stop2_22314, Box* tunnels_22312, Box* stations_22313) { Globals& G = *now_; 
return ((((!truthy(({ const Value t41459 = near14_22310->v; ({ const Value t41460[] = {Value(function(w2487, "", 1, {Value(X_24092)}, 2))}; invoke(t41459, NM(73), SITE(26271), t41460, uint32_t(1)); }); })) && !f2647(Value(X_24092), tunnels_22312, stations_22313)) && !truthy(({ const Value t41461 = bridges_22311; ({ const Value t41462[] = {Value(function(w2488, "", 1, {Value(X_24092)}, 2))}; invoke(t41461, NM(73), SITE(26272), t41462, uint32_t(1)); }); }))) && !truthy(({ const Value t41464 = stop2_22314->v; !truthy(t41464) ? t41464 : Value(({ double t41463 = std::fabs((X_24092 - num(get(stop2_22314->v, NM(103), SITE(26273))))); less(Value(t41463), add(get(G.STOP_1423, NM(123), SITE(26274)), Value(10.0)), 0); })); }))) && !truthy(({ const Value t41465 = near14_22310->v; ({ const Value t41466[] = {Value(function(w2489, "", 1, {Value(X_24092)}, 2))}; invoke(t41465, NM(73), SITE(26275), t41466, uint32_t(1)); }); })));
}
// lobe2 86388
Value f2561(Value x_24534, double y_24535, Value dir_24536, double R6_24537, double h5_24538, double turn9_24539, double a2_24540, Value own10_24541, Box* c2_22158) { Globals& G = *now_; 
if ((a2_24540 < 0.004)) {
return undefined;
}
(void)({ const Value t42647 = c2_22158->v; invoke(t42647, NM(35), SITE(27016), nullptr, uint32_t(0)); });
(void)({ const Value t42648 = c2_22158->v; ({ const Value t42649[] = {x_24534, Value(y_24535)}; invoke(t42648, NM(187), SITE(27017), t42649, uint32_t(2)); }); });
(void)({ const Value t42650 = c2_22158->v; ({ const Value t42651[] = {dir_24536, Value(1.0)}; invoke(t42650, NM(188), SITE(27018), t42651, uint32_t(2)); }); });
(void)({ const Value t42652 = c2_22158->v; ({ const Value t42653[] = {Value(turn9_24539)}; invoke(t42652, NM(279), SITE(27019), t42653, uint32_t(1)); }); });
(void)({ const Value t42654 = c2_22158->v; ({ const Value t42655[] = {Value((R6_24537 / 2.0)), Value(h5_24538)}; invoke(t42654, NM(188), SITE(27020), t42655, uint32_t(2)); }); });
Value g_24542 = ({ const Value t42656 = c2_22158->v; ({ const Value t42657[] = {Value(0.03), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(1.0)}; invoke(t42656, NM(44), SITE(27021), t42657, uint32_t(6)); }); });
for (Walk t42658(G.BEAM_2642); t42658.next();) { const Value t42659 = listOf(t42658.now()); Value t_24543 = element(t42659, 0.0); Value q2_24544 = element(t42659, 1.0);
(void)({ const Value t42660 = g_24542; ({ const Value t42661[] = {t_24543, ({ const Value t42662[] = {G.LAMP4_2655, Value((a2_24540 * num(q2_24544)))}; call(G.css2_2576, undefined, t42662, uint32_t(2)); })}; invoke(t42660, NM(45), SITE(27022), t42661, uint32_t(2)); }); });
}
(void)({ const Value t42663 = g_24542; set(c2_22158->v, NM(27), t42663, SITE(27023)); t42663; });
if (!truthy(own10_24541)) {
{
(void)({ const Value t42664 = c2_22158->v; invoke(t42664, NM(119), SITE(27024), nullptr, uint32_t(0)); });
(void)({ const Value t42665 = c2_22158->v; ({ const Value t42666[] = {Value(0.0), Value((-1.0)), Value(2.0), Value(2.0)}; invoke(t42665, NM(120), SITE(27025), t42666, uint32_t(4)); }); });
}
}
(void)({ const Value t42667 = c2_22158->v; invoke(t42667, NM(204), SITE(27026), nullptr, uint32_t(0)); });
(void)({ const Value t42668 = c2_22158->v; invoke(t42668, NM(40), SITE(27027), nullptr, uint32_t(0)); });
return undefined;
}
// lit 86701
Value w2578(const Call& c) { (void)c;   Box* L5_22216 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v2_24707 = c[0]; Value n3_24708 = c[1]; 
return ({ Value t43190 = ({ const Value t43184 = L5_22216->v; ({ const Value t43185[] = {v2_24707}; invoke(t43184, NM(193), SITE(27303), t43185, uint32_t(1)); }); }); Value t43191 = add(TX(1790), ({ const Value t43188 = ({ const Value t43186 = v2_24707; ({ const Value t43187[] = {Value(function(w2579, "", 1, {}, 2))}; invoke(t43186, NM(16), SITE(27304), t43187, uint32_t(1)); }); }); ({ const Value t43189[] = {TX(2)}; invoke(t43188, NM(17), SITE(27305), t43189, uint32_t(1)); }); })); f2638(t43190, t43191, (num(n3_24708) / 32.0)); });
}
// part3 82258
Value f2595(Value q2_24800, Box* RG_22172, Box* ra_22211, Box* rt_22213, Box* rb_22212) { 
return ({ double t43249 = (truthy(element(element(RG_22172->v, ra_22211->v), q2_24800)) ? (1.0 - num(rt_22213->v)) : 0.0); add(Value(t43249), (truthy(element(element(RG_22172->v, rb_22212->v), q2_24800)) ? rt_22213->v : Value(0.0))); });
}
// draw 82874
Value w2657(const Call& c) { (void)c;   const Value b_24997 = c.fn->held_()[0]; const Value st6_22161 = c.fn->held_()[1]; Box* keep4_22270 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big4_22263 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn8_22175 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_22200 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_22196 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along4_22390 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_22276 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_22158 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box11_22159 = c.fn->held_()[10]; Box* right2_22193 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_22160 = c.fn->held_()[12]; Box* land2_22176 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_22181 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_22168 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_22167 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_22179 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_22178 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_22171 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_22194 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_22195 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_22188 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_22191 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_22192 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X0_22294 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X1_22295 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L5_22216 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line10_22255 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_22254 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_22210 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_22186 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__22214 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_22173 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky3_22197 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps4_22229 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_22226 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare2_22233 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_22235 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_22238 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_22234 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_22262 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_22205 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_22198 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_22207 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_22206 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_22208 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_22211 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_22212 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_22213 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_22172 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_22241 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own9_22166 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len3_22177 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_22275 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_22284 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_22289 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_22290 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_22259 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across4_22342 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_22257 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_22249 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_22250 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground8_22252 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_22253 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_22260 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride6_22429 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_22431 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk4_22383 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_22379 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_22387 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_22385 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_22384 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_22382 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_22388 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_22389 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_22433 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near14_22310 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_22317 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__22266 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return f474(f2613(st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, c2_22158, box11_22159, right2_22193, world_22160, land2_22176, s2_22181, v_22168, vel_22167, f3_22179, k_22178, dz_22171, PX_22194, PY_22195, H0_22188, yh_22191, bot_22192, X0_22294, X1_22295, L5_22216, line10_22255, pale2_22254, white2_22210, here3_22186, here__22214, time_22173, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, tone3_22259, across4_22342, airy2_22257, frost_22249, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266), b_24997);
}
// function 92571
Value w2912(const Call& c) { (void)c;     Value __26585 = c[0]; Value e_26586 = c[1]; 
return listed({listed({Value((num(e_26586) * 1.05)), Value(3.1)}), listed({Value((num(e_26586) * 1.05)), Value(4.0)})});
}
// function 93302
Value w2933(const Call& c) { (void)c;   const Value c2_26657 = c.fn->held_()[0];   
return ({ const Value t46961 = c2_26657; invoke(t46961, NM(204), SITE(29671), nullptr, uint32_t(0)); });
}
// function 97145
Value w2954(const Call& c) { Globals& G = *now_; (void)c;   const double a2_26889 = num(c.fn->held_()[0]); const double h4_26891 = num(c.fn->held_()[1]); const double w_26890 = num(c.fn->held_()[2]); const Value C7_26892 = c.fn->held_()[3];  Value K3_26911 = c[0]; Value P16_26912 = c[1]; 
(void)({ const Value t47200[] = {K3_26911, P16_26912, listed({listed({Value(a2_26889), Value(0.0)}), listed({Value(a2_26889), Value(h4_26891)}), listed({Value((a2_26889 + w_26890)), Value(h4_26891)}), listed({Value((a2_26889 + w_26890)), Value(0.0)})}), C7_26892, Value(0.34)}; call(G.wash3_3047, undefined, t47200, uint32_t(5)); });
(void)({ const Value t47201 = P16_26912; ({ const Value t47202[] = {Value((a2_26889 + (w_26890 / 2.0))), Value(2.0), Value((w_26890 * 0.7)), listed({Value(255.0), Value(210.0), Value(140.0)}), Value(0.34)}; invoke(t47201, NM(498), SITE(29830), t47202, uint32_t(5)); }); });
return undefined;
}
// path4 99780
Value f3038(Value c2_27394, Value top3_27408, Value y12_27411) { 
(void)({ const Value t48443 = c2_27394; invoke(t48443, NM(119), SITE(30590), nullptr, uint32_t(0)); });
(void)({ const Value t48444 = c2_27394; ({ const Value t48445[] = {element(element(top3_27408, 0.0), 0.0), y12_27411}; invoke(t48444, NM(326), SITE(30591), t48445, uint32_t(2)); }); });
for (Walk t48446(top3_27408); t48446.next();) { const Value t48447 = listOf(t48446.now()); Value x_27428 = element(t48447, 0.0); Value y_27429 = element(t48447, 1.0);
(void)({ const Value t48448 = c2_27394; ({ const Value t48449[] = {x_27428, y_27429}; invoke(t48448, NM(276), SITE(30592), t48449, uint32_t(2)); }); });
}
(void)({ const Value t48450 = c2_27394; ({ const Value t48451[] = {element(({ const Value t48452 = top3_27408; ({ const Value t48453[] = {Value((-1.0))}; invoke(t48452, NM(81), SITE(30593), t48453, uint32_t(1)); }); }), 0.0), y12_27411}; invoke(t48450, NM(276), SITE(30594), t48451, uint32_t(2)); }); });
(void)({ const Value t48454 = c2_27394; invoke(t48454, NM(277), SITE(30595), nullptr, uint32_t(0)); });
return undefined;
}
// either3 101824
Value f3150(Value k_28349, Value A3_28346, Value B14_28347) { 
return ({ const Value t50297 = element(A3_28346, k_28349); truthy(t50297) ? t50297 : element(B14_28347, k_28349); });
}
// towers 117132
Value f3438(Value K2_30973, Value Q6_30974, Value z_30975, Value o_30976) { Globals& G = *now_; 
const Value t56103 = listOf(({ const Value t56102[] = {K2_30973, z_30975, Value(46.0)}; call(G.span3_3703, undefined, t56102, uint32_t(3)); })); Value x02_30977 = element(t56103, 0.0); Value x12_30978 = element(t56103, 1.0); Value a2_30979 = ({ const Value t56104 = Q6_30974; ({ const Value t56105[] = {z_30975}; invoke(t56104, NM(60), SITE(35013), t56105, uint32_t(1)); }); }); Value b_30980 = ({ const Value t56106 = Q6_30974; ({ const Value t56107[] = {z_30975}; invoke(t56106, NM(129), SITE(35014), t56107, uint32_t(1)); }); }); double i0_30981 = std::floor((Jmax(num(x02_30977), num(a2_30979)) / num(get(o_30976, NM(1734), SITE(35015))))); double i1_30982 = std::ceil((Jmin(num(x12_30978), num(b_30980)) / num(get(o_30976, NM(1734), SITE(35016)))));
{ Box* i_30983 = box(Value(i0_30981));
for (bool t56108 = false;; t56108 = true) { if (t56108) { i_30983 = box(i_30983->v); (i_30983->v = Value((num(i_30983->v) + 1.0)));
 } if (!less(i_30983->v, Value(i1_30982), 2)) break;
{

if (({ Value t56110 = f3439(0.0, Q6_30974, z_30975, i_30983); less(t56110, ({ const Value t56109 = get(o_30976, NM(87), SITE(35017)); !t56109.none() ? t56109 : Value(0.85); }), 1); })) {
continue;
}
double X_30986 = ({ Value t56112 = ({ Value t56111 = add(i_30983->v, Value(0.5)); add(t56111, Value((0.3 * (num(f3439(1.0, Q6_30974, z_30975, i_30983)) - 0.5)))); }); (num(t56112) * num(get(o_30976, NM(1734), SITE(35018)))); }); Value D11_30987 = ({ Obj* t56113 = object(1); copyInto(t56113, f3434(Q6_30974, z_30975, (({ double t56114 = f3440(num(i_30983->v), Q6_30974, z_30975, o_30976); (t56114 == f3440((num(i_30983->v) - 1.0), Q6_30974, z_30975, o_30976)); }) ? (f3440(num(i_30983->v), Q6_30974, z_30975, o_30976) + 1.0) : f3440(num(i_30983->v), Q6_30974, z_30975, o_30976)), o_30976)); Value{t56113}; });
if ((({ double t56115 = (X_30986 - (num(get(D11_30987, NM(4), SITE(35019))) / 2.0)); less(Value(t56115), add(a2_30979, Value(3.0)), 0); }) || ({ double t56116 = (X_30986 + (num(get(D11_30987, NM(4), SITE(35020))) / 2.0)); (t56116 > (num(b_30980) - 3.0)); }))) {
continue;
}
Value most2_30988 = ({ const Value t56117 = Q6_30974; ({ const Value t56118[] = {Value(X_30986), z_30975}; invoke(t56117, NM(1314), SITE(35021), t56118, uint32_t(2)); }); });
if (less(get(D11_30987, NM(140), SITE(35022)), most2_30988, 1)) {
{
if (less(most2_30988, Value(7.0), 0)) {
continue;
}
(void)({ const double t56119 = Jmax(6.0, (std::floor((num(most2_30988) / 12.0)) * 12.0)); set(D11_30987, NM(140), Value(t56119), SITE(35023)); t56119; });
}
}
(void)({ Value t56124 = ({ Value t56123 = ({ const Value t56120 = Q6_30974; ({ const Value t56121[] = {Value(X_30986)}; invoke(t56120, NM(611), SITE(35024), t56121, uint32_t(1)); }); }); add(t56123, ({ const Value t56122 = get(o_30976, NM(893), SITE(35025)); truthy(t56122) ? t56122 : Value(0.0); })); }); f3436(K2_30973, Q6_30974, D11_30987, Value(X_30986), z_30975, t56124, ((equal(get(o_30976, NM(83), SITE(35026)), TX(2296)) && less(f3439(8.0, Q6_30974, z_30975, i_30983), Value(0.5), 0)) ? made(SHAPE(551), {Value(true)}) : Value(object()))); });
if (({ Value t56125 = get(o_30976, NM(397), SITE(35027)); !equal(t56125, ({ 0.0; undefined; })); })) {
(void)f3441(K2_30973, Q6_30974, D11_30987, X_30986, z_30975, o_30976);
}
if (truthy(({ const Value t56128 = ({ const Value t56127 = get(o_30976, NM(1187), SITE(35028)); !truthy(t56127) ? t56127 : Value(({ Value t56126 = f3439(5.0, Q6_30974, z_30975, i_30983); less(t56126, get(o_30976, NM(1187), SITE(35029)), 0); })); }); !truthy(t56128) ? t56128 : Value(less(get(D11_30987, NM(140), SITE(35030)), Value(40.0), 1)); }))) {
(void)({ double t56134 = (X_30986 + (({ double t56129 = (num(f3439(6.0, Q6_30974, z_30975, i_30983)) - 0.5); (t56129 * num(get(D11_30987, NM(4), SITE(35031)))); }) * 0.8)); Value t56135 = ({ const Value t56130 = Q6_30974; ({ const Value t56131[] = {Value(X_30986)}; invoke(t56130, NM(611), SITE(35032), t56131, uint32_t(1)); }); }); double t56136 = ({ double t56133 = (num(get(D11_30987, NM(140), SITE(35033))) - 4.0); Jmin(t56133, num(({ const Value t56132[] = {K2_30973, z_30975}; call(G.up2_3716, undefined, t56132, uint32_t(2)); }))); }); f3442(K2_30973, t56134, z_30975, t56135, t56136, f3439(7.0, Q6_30974, z_30975, i_30983)); });
}
}
} }
return undefined;
}
// function 117722
Value w3508(const Call& c) { (void)c;   const Value K2_31287 = c.fn->held_()[0]; const Value Q6_31288 = c.fn->held_()[1];   
return f3430(K2_31287, Q6_31288, 46.3);
}
// sparks 117852
Value f3534(Value K2_31492, Value P15_31493, double x_31494, double y_31495, Value m3_31496, Value k_31497, double n3_31498) { if (missing(n3_31498)) n3_31498 = 16.0; 
const Value t57323 = K2_31492; needObject(t57323); Value c2_31499 = get(t57323, NM(186), SITE(35770)); Value time_31500 = get(t57323, NM(507), SITE(35771));
(void)({ const double t57324 = Jmax(1.0, (0.05 * num(m3_31496))); set(c2_31499, NM(290), Value(t57324), SITE(35772)); t57324; });
{ double i_31501 = 0.0;
for (; (i_31501 < n3_31498); (i_31501 = (i_31501 + 1.0))) {
{
const Value t57326 = listOf(f380(time_31500, Value(0.55), Value(i_31501), k_31497)); Value u_31502 = element(t57326, 0.0); Value r4_31503 = element(t57326, 1.0); double T6_31504 = (num(u_31502) * 2.2); double v_31505 = (1.4 + (2.6 * num(({ const Value t57327[] = {Value(1.0)}; call(r4_31503, undefined, t57327, uint32_t(1)); })))); double a2_31506 = (0.3 + (1.5 * num(({ const Value t57328[] = {Value(2.0)}; call(r4_31503, undefined, t57328, uint32_t(1)); })))); double X_31507 = (x_31494 - ((std::cos(a2_31506) * v_31505) * T6_31504)); double Y_31508 = ((y_31495 + ((std::sin(a2_31506) * v_31505) * T6_31504)) - ((0.81 * T6_31504) * T6_31504));
if ((Y_31508 < 0.05)) {
continue;
}
(void)({ const Value t57333 = ({ const Value t57329 = K2_31492; ({ const Value t57330[] = {({ const Value t57331 = K2_31492; ({ const Value t57332[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), listed({Value(255.0), Value(130.0), Value(50.0)}), u_31502}; invoke(t57331, NM(480), SITE(35773), t57332, uint32_t(3)); }); }), Value((1.0 - (num(u_31502) * 0.8)))}; invoke(t57329, NM(479), SITE(35774), t57330, uint32_t(2)); }); }); set(c2_31499, NM(27), t57333, SITE(35775)); t57333; });
(void)({ const Value t57334 = c2_31499; ({ const Value t57335[] = {({ const Value t57336 = P15_31493; ({ const Value t57337[] = {Value(X_31507)}; invoke(t57336, NM(481), SITE(35776), t57337, uint32_t(1)); }); }), ({ const Value t57338 = P15_31493; ({ const Value t57339[] = {Value(Y_31508)}; invoke(t57338, NM(485), SITE(35777), t57339, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(m3_31496)))), Value(Jmax(1.3, (0.07 * num(m3_31496))))}; invoke(t57334, NM(46), SITE(35778), t57335, uint32_t(4)); }); });
}
} }
return undefined;
}
// section 119683
Value f3670(Value K2_32599, Value P15_32600, double a2_32601, double b_32602, double seal_32603) { Globals& G = *now_; if (missing(seal_32603)) seal_32603 = 0.0; 
if (((b_32602 - a2_32601) < 0.02)) {
return undefined;
}
(void)({ const Value t59832 = P15_32600; ({ const Value t59833[] = {Value((-G.T2_3798)), Value(a2_32601), Value((2.0 * G.T2_3798)), Value((b_32602 - a2_32601)), ({ const Value t59834[] = {K2_32599, listed({Value(190.0), Value(196.0), Value(198.0)}), Value(0.92)}; call(G.lit5_3779, undefined, t59834, uint32_t(3)); }), Value(true)}; invoke(t59832, NM(488), SITE(37305), t59833, uint32_t(6)); }); });
if (less(get(P15_32600, NM(302), SITE(37306)), Value(9.0), 1)) {
{
Value l_32604 = Value(array());
{ double y_32605 = (std::ceil((a2_32601 / 0.3)) * 0.3);
for (; (y_32605 < (b_32602 - 0.05)); (void)(y_32605 = (y_32605 + 0.3))) {
(void)({ const Value t59836 = l_32604; ({ const Value t59837[] = {listed({listed({Value(((-G.T2_3798) + 0.05)), Value(y_32605)}), listed({Value(0.0), Value(Jmin(b_32602, (y_32605 + 0.14)))}), listed({Value((G.T2_3798 - 0.05)), Value(y_32605)})})}; invoke(t59836, NM(2), SITE(37307), t59837, uint32_t(1)); }); });
} }
(void)({ const Value t59838 = P15_32600; ({ const Value t59839[] = {l_32604, ({ const Value t59840[] = {K2_32599, listed({Value(96.0), Value(102.0), Value(108.0)}), Value(0.9)}; call(G.lit5_3779, undefined, t59840, uint32_t(3)); }), Value(0.8)}; invoke(t59838, NM(210), SITE(37308), t59839, uint32_t(3)); }); });
}
}
if (truthy(seal_32603)) {
(void)({ const Value t59841 = P15_32600; ({ const Value t59842[] = {Value((-G.T2_3798)), Value(((seal_32603 > 0.0) ? (b_32602 - 0.12) : a2_32601)), Value((2.0 * G.T2_3798)), Value(0.12), ({ const Value t59843[] = {K2_32599, listed({Value(26.0), Value(28.0), Value(32.0)}), Value(1.0)}; call(G.lit5_3779, undefined, t59843, uint32_t(3)); }), Value(false)}; invoke(t59841, NM(488), SITE(37309), t59842, uint32_t(6)); }); });
}
return undefined;
}
// lockAir 119832
Value f3690(Value K2_32706) { Globals& G = *now_; 
for (Walk t60104(({ const Value t60105[] = {K2_32706}; call(G.seen2_3783, undefined, t60105, uint32_t(1)); })); t60104.next();) { Value q2_32707 = t60104.now();
{
Value S44_32708 = ({ const Value t60106[] = {get(K2_32706, NM(515), SITE(37453)), q2_32707}; call(G.lockState_3619, undefined, t60106, uint32_t(2)); }); const Value t60107 = K2_32706; needObject(t60107); Value f3_32709 = get(t60107, NM(116), SITE(37454)); Value dz_32710 = get(t60107, NM(517), SITE(37455)); Value time_32711 = get(t60107, NM(507), SITE(37456)); Value PX_32712 = get(t60107, NM(523), SITE(37457)); Value PY_32713 = get(t60107, NM(524), SITE(37458)); Value c2_32714 = get(t60107, NM(186), SITE(37459));
{ double i_32717 = 0.0;
for (; ({ double t60109 = i_32717; less(Value(t60109), get(q2_32707, NM(1719), SITE(37460)), 0); }); (i_32717 = (i_32717 + 1.0))) {
{
double d_32718 = std::fabs(num(({ Value t60110 = get(S44_32708, NM(473), SITE(37461)); element(t60110, i_32717); }))); Value p_32719 = ({ Value t60111 = get(S44_32708, NM(124), SITE(37462)); element(t60111, i_32717); }); double a2_32720 = ({ Value t60114 = ({ const Value t60112[] = {Value((d_32718 / 0.12))}; call(G.clamp4_264, undefined, t60112, uint32_t(1)); }); (num(t60114) * num(({ const Value t60113[] = {p_32719, Value(0.01), Value(0.12)}; call(G.ease_267, undefined, t60113, uint32_t(3)); }))); }); Value w_32721 = (truthy(get(q2_32707, NM(271), SITE(37464))) ? Value(0.0) : ({ Value t60115 = get(S44_32708, NM(1725), SITE(37463)); element(t60115, i_32717); }));
if (((a2_32720 < 0.03) && less(w_32721, Value(0.03), 0))) {
continue;
}
{ double X_32722 = (std::ceil(((({ Value t60118 = ({ Value t60117 = get(q2_32707, NM(1718), SITE(37465)); element(t60117, i_32717); }); Jmax(num(t60118), num(get(K2_32706, NM(613), SITE(37466)))); }) - 2.0) / 6.0)) * 6.0);
for (; ({ double t60121 = X_32722; (t60121 < (({ Value t60120 = ({ Value t60119 = get(q2_32707, NM(1718), SITE(37467)); element(t60119, (i_32717 + 1.0)); }); Jmin(num(t60120), num(get(K2_32706, NM(614), SITE(37468)))); }) + 2.0)); }); (void)(X_32722 = (X_32722 + 6.0))) {
{
if ((({ double t60123 = X_32722; less(Value(t60123), add(({ Value t60122 = get(q2_32707, NM(1718), SITE(37469)); element(t60122, i_32717); }), Value(2.0)), 0); }) || ({ double t60125 = X_32722; (t60125 > (num(({ Value t60124 = get(q2_32707, NM(1718), SITE(37470)); element(t60124, (i_32717 + 1.0)); })) - 2.0)); }))) {
continue;
}
{ double e_32723 = 0.0;
for (; (e_32723 < 3.0); (e_32723 = (e_32723 + 1.0))) {
{
Value u_32724 = ({ double t60128 = (truthy(get(q2_32707, NM(271), SITE(37471))) ? 0.42 : 1.3); double t60129 = e_32723; f379(time_32711, t60128, t60129, Value(3.0), ({ const Value t60127[] = {Value(X_32722), Value(3.0)}; call(G.hash_268, undefined, t60127, uint32_t(2)); })); }); double z_32725 = (36.5 - (6.0 * Jmod(num(({ double t60131 = e_32723; add(Value(t60131), ({ const Value t60130[] = {Value(X_32722), Value(5.0)}; call(G.hash_268, undefined, t60130, uint32_t(2)); })); })), 1.0))); double m3_32726 = (num(f3_32709) / num(add(Value(z_32725), dz_32710))); bool top3_32727 = (double(i32((X_32722 / 6.0)) & i32(1.0)) == 0.0); double h4_32728 = (top3_32727 ? ({ double t60132 = (G.H4_3771 - 0.3); (t60132 - (2.6 * num(u_32724))); }) : (0.2 + (1.8 * num(u_32724))));
(void)({ const Value t60133[] = {K2_32706, ({ const Value t60134[] = {Value(({ double t60136 = X_32722; (t60136 + (((num(({ const Value t60135[] = {Value(X_32722), Value(e_32723)}; call(G.hash_268, undefined, t60135, uint32_t(2)); })) - 0.5) * 3.0) * num(u_32724))); })), Value(z_32725)}; call(PX_32712, undefined, t60134, uint32_t(2)); }), ({ const Value t60137[] = {add(f3691(Value(X_32722), K2_32706), Value(h4_32728)), Value(z_32725)}; call(PY_32713, undefined, t60137, uint32_t(2)); }), Value(((0.7 + (2.4 * num(u_32724))) * m3_32726)), (truthy(get(q2_32707, NM(271), SITE(37472))) ? listed({Value(226.0), Value(236.0), Value(244.0)}) : listed({Value(214.0), Value(196.0), Value(168.0)})), Value(({ double t60138 = (truthy(get(q2_32707, NM(271), SITE(37473))) ? (0.34 * a2_32720) : (0.42 * num(w_32721))); (t60138 * std::sin((M_PI * Jmin(1.0, ((num(u_32724) * 1.1) + 0.08))))); }))}; call(G.glow3_3197, undefined, t60133, uint32_t(6)); });
}
} }
}
} }
}
} }
if (truthy(get(q2_32707, NM(271), SITE(37474)))) {
{ double k_32729 = 0.0;
for (; ({ double t60140 = k_32729; less(Value(t60140), lengthOf(get(q2_32707, NM(1718), SITE(37475)), SITE(37476)), 0); }); (k_32729 = (k_32729 + 1.0))) {
{
Value l_32730 = (truthy(k_32729) ? ({ Value t60141 = get(S44_32708, NM(124), SITE(37477)); element(t60141, (k_32729 - 1.0)); }) : Value((less(get(q2_32707, NM(271), SITE(37478)), Value(0.0), 1) ? 0.0 : 1.0))); Value r4_32731 = (({ double t60143 = k_32729; less(Value(t60143), get(q2_32707, NM(1719), SITE(37481)), 0); }) ? ({ Value t60142 = get(S44_32708, NM(124), SITE(37479)); element(t60142, k_32729); }) : Value((less(get(q2_32707, NM(271), SITE(37480)), Value(0.0), 1) ? 1.0 : 0.0))); double g_32732 = ({ double t60147 = ({ double t60145 = (num(l_32730) - num(r4_32731)); (t60145 * Jmin(1.0, (num(({ Value t60144 = get(S44_32708, NM(171), SITE(37482)); element(t60144, k_32729); })) * 4.0))); }); (t60147 * (less(({ Value t60146 = get(S44_32708, NM(171), SITE(37483)); element(t60146, k_32729); }), Value(0.0), 1) ? 1.0 : 0.0)); });
if ((std::fabs(g_32732) < 0.03)) {
continue;
}
Value X_32733 = ({ Value t60148 = get(q2_32707, NM(1718), SITE(37484)); element(t60148, k_32729); }); double dir_32734 = Jsign(g_32732);
if ((less(X_32733, Value((num(get(K2_32706, NM(613), SITE(37485))) - 12.0)), 0) || less(X_32733, add(get(K2_32706, NM(614), SITE(37486)), Value(12.0)), 1))) {
continue;
}
(void)({ const Value t60149 = c2_32714; invoke(t60149, NM(119), SITE(37487), nullptr, uint32_t(0)); });
{ double e_32735 = 0.0;
for (; (e_32735 < 14.0); (e_32735 = (e_32735 + 1.0))) {
{
const Value t60151 = listOf(f380(time_32711, Value(2.2), Value(e_32735), Value(29.0))); Value u_32736 = element(t60151, 0.0); Value r5_32737 = element(t60151, 1.0); double z_32738 = (29.0 + (8.0 * num(({ const Value t60152[] = {Value(e_32735), Value(7.0)}; call(G.hash_268, undefined, t60152, uint32_t(2)); })))); double h4_32739 = (0.3 + (4.0 * num(({ const Value t60153[] = {Value(1.0)}; call(r5_32737, undefined, t60153, uint32_t(1)); })))); Value x_32740 = add(X_32733, Value((dir_32734 * ((12.0 * num(u_32736)) - 3.0)))); double L5_32741 = (1.6 + (2.0 * num(({ const Value t60154[] = {Value(2.0)}; call(r5_32737, undefined, t60154, uint32_t(1)); }))));
(void)({ const Value t60155 = c2_32714; ({ const Value t60156[] = {({ const Value t60157[] = {x_32740, Value(z_32738)}; call(PX_32712, undefined, t60157, uint32_t(2)); }), ({ const Value t60158[] = {add(f3691(X_32733, K2_32706), Value(h4_32739)), Value(z_32738)}; call(PY_32713, undefined, t60158, uint32_t(2)); })}; invoke(t60155, NM(326), SITE(37488), t60156, uint32_t(2)); }); });
(void)({ const Value t60159 = c2_32714; ({ const Value t60160[] = {({ const Value t60161[] = {add(x_32740, Value((dir_32734 * L5_32741))), Value(z_32738)}; call(PX_32712, undefined, t60161, uint32_t(2)); }), ({ const Value t60162[] = {add(f3691(X_32733, K2_32706), Value(h4_32739)), Value(z_32738)}; call(PY_32713, undefined, t60162, uint32_t(2)); })}; invoke(t60159, NM(276), SITE(37489), t60160, uint32_t(2)); }); });
}
} }
(void)({ const Value t60166 = ({ const Value t60163 = K2_32706; ({ const Value t60164[] = {listed({Value(232.0), Value(240.0), Value(246.0)}), Value((0.5 * num(({ const Value t60165[] = {Value((std::fabs(g_32732) * 3.0))}; call(G.clamp4_264, undefined, t60165, uint32_t(1)); }))))}; invoke(t60163, NM(479), SITE(37490), t60164, uint32_t(2)); }); }); set(c2_32714, NM(289), t60166, SITE(37491)); t60166; });
(void)({ const double t60167 = 1.2; set(c2_32714, NM(290), Value(t60167), SITE(37492)); t60167; });
(void)({ const Value t60168 = c2_32714; invoke(t60168, NM(291), SITE(37493), nullptr, uint32_t(0)); });
}
} }
}
}
}
return undefined;
}
// r4 120906
Value f3720(double q2_32959, Value sd_32928, Value n3_32901, Box* i_32950) { Globals& G = *now_; 
return ({ const Value t60746[] = {sd_32928, add(add(Value(3060.0), n3_32901), Value((q2_32959 * 50.0))), i_32950->v}; call(G.hash_268, undefined, t60746, uint32_t(3)); });
}
// function 129728
Value w4100(const Call& c) { (void)c;   const Value side8_35889 = c.fn->held_()[0]; const double k_35893 = num(c.fn->held_()[1]);  Value t_35894 = c[0]; 
return Value((num(side8_35889) * num(add((less(side8_35889, Value(0.0), 0) ? get(t_35894, NM(768), SITE(41338)) : get(t_35894, NM(770), SITE(41339))), Value(k_35893)))));
}
// function 130172
Value w4179(const Call& c) { Globals& G = *now_; (void)c;   const Value o_36262 = c.fn->held_()[0]; const Value F6_36271 = c.fn->held_()[1]; const Value sc_36257 = c.fn->held_()[2];  Value e_36331 = c[0]; 
return listed({({ const Value t68239 = o_36262; ({ const Value t68240[] = {e_36331}; invoke(t68239, NM(7), SITE(42023), t68240, uint32_t(1)); }); }), Value((truthy(get(F6_36271, NM(880), SITE(42032))) ? ({ Value t68241 = get(e_36331, NM(140), SITE(42024)); (num(t68241) / num(get(F6_36271, NM(866), SITE(42025)))); }) : ({ Value t68244 = ({ Value t68243 = get(e_36331, NM(563), SITE(42026)); add(t68243, Value((5.0 * num(({ const Value t68242[] = {get(get(sc_36257, NM(4), SITE(42027)), NM(516), SITE(42028)), Value(71.0), Value((num(get(e_36331, NM(103), SITE(42029))) / 60.0)), Value((num(get(e_36331, NM(522), SITE(42030))) / 90.0))}; call(G.noise2_270, undefined, t68242, uint32_t(4)); }))))); }); (num(t68244) / num(get(F6_36271, NM(866), SITE(42031)))); })))});
}
// function 130192
Value w4190(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36347 = c.fn->held_()[0];  Value e_36354 = c[0]; 
return ({ const Value t68266[] = {sc_36347, get(e_36354, NM(1204), SITE(42061))}; call(G.A__4230, undefined, t68266, uint32_t(2)); });
}
// fan2 130211
Value f4199(Value q2_36387, double kind3_36388, Value c2_36389, Value s2_36390, Value sh4_36391, Value o_36370, Value L5_36367) { 
{ double i_36392 = 1.0;
for (; ({ double t68302 = (i_36392 + 1.0); less(Value(t68302), lengthOf(q2_36387, SITE(42130)), 0); }); (i_36392 = (i_36392 + 1.0))) {
for (Walk t68303(listed({element(q2_36387, 0.0), element(q2_36387, i_36392), element(q2_36387, (i_36392 + 1.0))})); t68303.next();) { Value e_36393 = t68303.now();
{
Value w_36394 = ({ const Value t68304 = o_36370; ({ const Value t68305[] = {e_36393}; invoke(t68304, NM(1008), SITE(42131), t68305, uint32_t(1)); }); });
(void)({ const Value t68306 = L5_36367; ({ const Value t68307[] = {get(e_36393, NM(124), SITE(42132)), ({ const Value t68308[] = {e_36393}; call(c2_36389, undefined, t68308, uint32_t(1)); }), Value(kind3_36388), element(w_36394, 0.0), element(w_36394, 1.0), (truthy(s2_36390) ? ({ const Value t68309[] = {e_36393}; call(s2_36390, undefined, t68309, uint32_t(1)); }) : null), (truthy(s2_36390) ? ({ const Value t68310[] = {e_36393}; call(sh4_36391, undefined, t68310, uint32_t(1)); }) : Value(0.0))}; invoke(t68306, NM(691), SITE(42133), t68307, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// function 130369
Value w4222(const Call& c) { (void)c;   const Value C7_36567 = c.fn->held_()[0];  Value c2_36587 = c[0]; 
return ({ const Value t68605 = c2_36587; ({ const Value t68606[] = {Value(function(w4223, "", 2, {C7_36567}, 2))}; invoke(t68605, NM(16), SITE(42328), t68606, uint32_t(1)); }); });
}
// card 130540
Value f4247(Value out10_36815, Value all6_36816, Value st6_36817, Value p_36818, Value side8_36819, Value o_36820, Value X_36821, Value h4_36822, double hx7_36823, double hd_36824, Value name_36825, Value high4_36826, Value sunk_36827, Value r4_36828, double i_36829, Value look7_36830, Value cross6_36831, Value fill_36832, Value shade10_36833) { Globals& G = *now_; if (missing(cross6_36831)) cross6_36831 = Value(0.0); if (missing(fill_36832)) fill_36832 = Value(false); if (missing(shade10_36833)) shade10_36833 = Value(false); 
Value c2_36834 = ({ const Value t68994 = st6_36817; ({ const Value t68995[] = {name_36825, Value(std::floor((num(({ const Value t68996[] = {Value(6.0)}; call(r4_36828, undefined, t68996, uint32_t(1)); })) * 4.0))), Value(double(i32(i_36829) & i32(1.0))), look7_36830}; invoke(t68994, NM(500), SITE(42575), t68995, uint32_t(4)); }); });
if (!truthy(c2_36834)) {
return undefined;
}
double half6_36835 = ({ double t68997 = (num(high4_36826) * 0.5); (t68997 / num(get(c2_36834, NM(111), SITE(42576)))); }); Value lb_36836 = ({ const Value t68998[] = {p_36818, Value((num(side8_36819) * num(o_36820)))}; call(G.lay3_4169, undefined, t68998, uint32_t(2)); }); Value x_36837 = ({ Value t68999 = get(p_36818, NM(7), SITE(42577)); add(t68999, element(lb_36836, 0.0)); }); Value zq_36838 = ({ Value t69000 = get(p_36818, NM(522), SITE(42578)); add(t69000, element(lb_36836, 1.0)); }); double y02_36839 = ({ double t69003 = (({ double t69002 = (num(h4_36822) - num(get(out10_36815, NM(8), SITE(42579)))); (t69002 - ({ double t69001 = (num(high4_36826) * 0.06); (t69001 / num(get(c2_36834, NM(111), SITE(42580)))); })); }) - 0.15); (t69003 - (num(sunk_36827) * num(high4_36826))); }); double y12_36840 = (y02_36839 + (num(high4_36826) / num(get(c2_36834, NM(111), SITE(42581))))); bool f3_36841 = less(({ const Value t69004[] = {Value(7.0)}; call(r4_36828, undefined, t69004, uint32_t(1)); }), Value(0.5), 0); Value U2_36842 = ({ Value t69005 = get(c2_36834, NM(125), SITE(42582)); add(t69005, Value((truthy(fill_36832) ? 2.0 : 0.0))); }); Value u0_36843 = add(U2_36842, Value((f3_36841 ? 0.001 : 0.124))); Value u1_36844 = add(U2_36842, Value((f3_36841 ? 0.124 : 0.001))); Value v0_36845 = add(get(c2_36834, NM(296), SITE(42583)), Value(0.124)); Value v1_36846 = add(get(c2_36834, NM(296), SITE(42584)), Value(0.001)); double ec_36847 = ({ double t69008 = ({ Value t69006 = get(p_36818, NM(186), SITE(42585)); (num(t69006) * G.COS_4246); }); (t69008 - ({ double t69007 = (num(side8_36819) * num(get(p_36818, NM(126), SITE(42586)))); (t69007 * G.SIN_4247); })); }); double en_36848 = ({ double t69011 = ({ Value t69009 = get(p_36818, NM(126), SITE(42587)); (num(t69009) * G.COS_4246); }); (t69011 + ({ double t69010 = (num(side8_36819) * num(get(p_36818, NM(186), SITE(42588)))); (t69010 * G.SIN_4247); })); }); double tl_36849 = ({ const double t69012 = Jhypot(hx7_36823, hd_36824); truthy(t69012) ? t69012 : 1.0; }); double kc_36850 = (({ double t69013 = ((num(side8_36819) * num(get(p_36818, NM(186), SITE(42589)))) * hx7_36823); (t69013 - (num(get(p_36818, NM(126), SITE(42590))) * hd_36824)); }) / tl_36849); double kn_36851 = (({ double t69014 = ((num(side8_36819) * num(get(p_36818, NM(126), SITE(42591)))) * hx7_36823); (t69014 + (num(get(p_36818, NM(186), SITE(42592))) * hd_36824)); }) / tl_36849); double ks_36852 = ((((kc_36850 * ec_36847) + (kn_36851 * en_36848)) < 0.0) ? (-0.8) : 0.8); double kl_36853 = ({ const double t69015 = Jhypot((ec_36847 + (ks_36852 * kc_36850)), (en_36848 + (ks_36852 * kn_36851))); truthy(t69015) ? t69015 : 1.0; }); double tc__36854 = ((ec_36847 + (ks_36852 * kc_36850)) / kl_36853); double tn__36855 = ((en_36848 + (ks_36852 * kn_36851)) / kl_36853); double tc_36856 = (truthy(cross6_36831) ? (-tn__36855) : tc__36854); double tn_36857 = (truthy(cross6_36831) ? tc__36854 : tn__36855); Value A3_36858 = listed({Value((num(x_36837) - (tc_36856 * half6_36835))), Value(y02_36839), Value((num(zq_36838) - (tn_36857 * half6_36835)))}); Value B14_36859 = listed({add(x_36837, Value((tc_36856 * half6_36835))), Value(y02_36839), add(zq_36838, Value((tn_36857 * half6_36835)))});
(void)({ const Value t69017 = add(({ const Value t69016 = get(out10_36815, NM(1810), SITE(42593)); truthy(t69016) ? t69016 : Value(0.0); }), Value(1.0)); set(out10_36815, NM(1810), t69017, SITE(42594)); t69017; });
(void)({ const Value t69018 = all6_36816; ({ const Value t69019[] = {listed({X_36821, ({ Arr* t69020 = array(24); spread(t69020, A3_36858); t69020->push(u0_36843); t69020->push(v0_36845); spread(t69020, B14_36859); t69020->push(u1_36844); t69020->push(v0_36845); t69020->push(element(B14_36859, 0.0)); t69020->push(Value(y12_36840)); t69020->push(element(B14_36859, 2.0)); t69020->push(u1_36844); t69020->push(v1_36846); spread(t69020, A3_36858); t69020->push(u0_36843); t69020->push(v0_36845); t69020->push(element(B14_36859, 0.0)); t69020->push(Value(y12_36840)); t69020->push(element(B14_36859, 2.0)); t69020->push(u1_36844); t69020->push(v1_36846); t69020->push(element(A3_36858, 0.0)); t69020->push(Value(y12_36840)); t69020->push(element(A3_36858, 2.0)); t69020->push(u0_36843); t69020->push(v1_36846); Value{t69020}; }), fill_36832})}; invoke(t69018, NM(2), SITE(42595), t69019, uint32_t(1)); }); });
if (truthy(shade10_36833)) {
{
double gx_36860 = (({ double t69021 = ((num(side8_36819) * num(get(p_36818, NM(186), SITE(42596)))) * hd_36824); (t69021 + (num(get(p_36818, NM(126), SITE(42597))) * hx7_36823)); }) / 3.0); double gz_36861 = (({ double t69022 = ((num(side8_36819) * num(get(p_36818, NM(126), SITE(42598)))) * hd_36824); (t69022 - (num(get(p_36818, NM(186), SITE(42599))) * hx7_36823)); }) / 3.0); Value V5_36862 = ({ const Value t69024 = out10_36815; Value t69023 = get(t69024, NM(1816), SITE(42600)); if (!truthy(t69023)) { t69023 = Value(array()); set(t69024, NM(1816), t69023, SITE(42601)); } t69023; });
for (Walk t69025(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t69025.next();) { const Value t69026 = listOf(t69025.now()); Value m3_36863 = element(t69026, 0.0); Value t_36864 = element(t69026, 1.0);
(void)({ const Value t69027 = V5_36862; ({ const Value t69028[] = {x_36837, Value((num(h4_36822) - num(get(out10_36815, NM(8), SITE(42602))))), zq_36838, Value((less(m3_36863, Value(0.0), 0) ? (num(u0_36843) - (num(U2_36842) - num(get(c2_36834, NM(125), SITE(42603))))) : (num(u1_36844) - (num(U2_36842) - num(get(c2_36834, NM(125), SITE(42604))))))), (truthy(t_36864) ? v1_36846 : v0_36845), Value((num(m3_36863) * half6_36835)), Value(({ double t69029 = (num(t_36864) * num(high4_36826)); (t69029 / num(get(c2_36834, NM(111), SITE(42605)))); })), Value(gx_36860), Value(gz_36861)}; invoke(t69027, NM(2), SITE(42606), t69028, uint32_t(9)); }); });
}
}
}
return undefined;
}
// function 135142
Value w4511(const Call& c) { (void)c;   const Value f3_38849 = c.fn->held_()[0];  Value v_38867 = c[0]; Value i_38868 = c[1]; 
return Value(std::sqrt((num(v_38867) * num(element(f3_38849, i_38868)))));
}
// line10 135525
Value f4549(double s0_39238, Value s1_39239, Value f3_39240, double w_39241, Value c2_39242, bool seen4_39230, Value S03_39225, Value S110_39226, Value flat12_39223) { Globals& G = *now_; if (missing(w_39241)) w_39241 = 0.07; if (missing(c2_39242)) c2_39242 = G.WHITE29_4450; 
if (seen4_39230) {
{ double s2_39243 = Jmax(s0_39238, num(S03_39225));
for (; (s2_39243 < (Jmin(num(s1_39239), num(S110_39226)) - 0.01)); (void)(s2_39243 = (s2_39243 + 5.0))) {
{
double e_39244 = Jmin(Jmin((s2_39243 + 5.0), num(s1_39239)), num(S110_39226)); Value o_39245 = ({ const Value t72776[] = {Value(s2_39243)}; call(f3_39240, undefined, t72776, uint32_t(1)); }); Value q2_39246 = ({ const Value t72777[] = {Value(e_39244)}; call(f3_39240, undefined, t72777, uint32_t(1)); });
if ((equal(o_39245, null) || equal(q2_39246, null))) {
continue;
}
(void)({ const Value t72778[] = {Value(s2_39243), Value(e_39244), Value((num(o_39245) - w_39241)), add(o_39245, Value(w_39241)), c2_39242, Value(0.03), Value(3.0), Value((num(q2_39246) - w_39241)), add(q2_39246, Value(w_39241))}; call(flat12_39223, undefined, t72778, uint32_t(9)); });
}
} }
}
return undefined;
}
// function 137885
Value w4611(const Call& c) { (void)c;     Value q2_39707 = c[0]; 
return get(q2_39707, NM(140), SITE(45645));
}
// function 138110
Value w4671(const Call& c) { (void)c;     Value v_40009 = c[0]; 
return element(v_40009, 2.0);
}
// disc2 140029
Value f4846(double X_41026, Value o_41027, Value y_41028, double r4_41029, Value c2_41030, Value L5_40944, Value out10_40945, Value cache2_40950, Value sc_40943, Value S03_40947) { 
{ double i_41031 = 0.0;
for (; (i_41031 < 6.0); (i_41031 = (i_41031 + 1.0))) {
{
double t_41032 = ((i_41031 * M_PI) / 3.0); double u_41033 = (t_41032 + (M_PI / 3.0));
(void)({ const Value t76312 = L5_40944; ({ const Value t76313[] = {f4847(t_41032, 1.0, X_41026, o_41027, r4_41029, y_41028, out10_40945, cache2_40950, sc_40943, S03_40947), f4847(u_41033, 1.0, X_41026, o_41027, r4_41029, y_41028, out10_40945, cache2_40950, sc_40943, S03_40947), f4847(u_41033, 0.02, X_41026, o_41027, r4_41029, y_41028, out10_40945, cache2_40950, sc_40943, S03_40947), f4847(t_41032, 0.02, X_41026, o_41027, r4_41029, y_41028, out10_40945, cache2_40950, sc_40943, S03_40947), c2_41030, Value(2.0)}; invoke(t76312, NM(767), SITE(47415), t76313, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 140002
Value w4862(const Call& c) { Globals& G = *now_; (void)c;   const Value out10_40945 = c.fn->held_()[0]; const Value cache2_40950 = c.fn->held_()[1]; const Value sc_40943 = c.fn->held_()[2]; const Value S03_40947 = c.fn->held_()[3];  Value v_41136 = c[0]; 
return ({ Value t76372 = element(v_41136, 0.0); double t76373 = ({ double t76371 = (G.EL2_4611 - 0.15); (t76371 - num(element(v_41136, 2.0))); }); f4853(t76372, Value(t76373), element(v_41136, 1.0), out10_40945, cache2_40950, sc_40943, S03_40947); });
}
// seg2 140698
Value f4942(Value a2_41734, Value b_41735, Value col_41736, Value x_41737, Value y02_41738, double z0_41739, Value y12_41740, double z1_41741, Value L5_41707, Value at19_41708) { 
Value oa_41742 = ({ const Value t77325[] = {a2_41734}; call(x_41737, undefined, t77325, uint32_t(1)); }); Value ob_41743 = ({ const Value t77326[] = {b_41735}; call(x_41737, undefined, t77326, uint32_t(1)); });
(void)({ const Value t77327 = L5_41707; ({ const Value t77328[] = {({ const Value t77329[] = {a2_41734, add(oa_41742, Value(z0_41739)), add(get(a2_41734, NM(552), SITE(48110)), y02_41738)}; call(at19_41708, undefined, t77329, uint32_t(3)); }), ({ const Value t77330[] = {b_41735, add(ob_41743, Value(z0_41739)), add(get(b_41735, NM(552), SITE(48111)), y02_41738)}; call(at19_41708, undefined, t77330, uint32_t(3)); }), ({ const Value t77331[] = {b_41735, add(ob_41743, Value(z1_41741)), add(get(b_41735, NM(552), SITE(48112)), y12_41740)}; call(at19_41708, undefined, t77331, uint32_t(3)); }), ({ const Value t77332[] = {a2_41734, add(oa_41742, Value(z1_41741)), add(get(a2_41734, NM(552), SITE(48113)), y12_41740)}; call(at19_41708, undefined, t77332, uint32_t(3)); }), col_41736, Value(3.0)}; invoke(t77327, NM(767), SITE(48114), t77328, uint32_t(6)); }); });
return undefined;
}
// out10 140885
double f4970(double b_41922, double H7_41911, Value n3_41912, Value sd_41882, Value C7_41885, Value X_41899, double z_41891) { Globals& G = *now_; 
return ({ double t77543 = (Jmin(9.0, (H7_41911 * 0.07)) * ((num(n3_41912) - 1.0) - b_41922)); (t77543 + (Jmin(5.0, (H7_41911 * 0.06)) * num(({ const Value t77542[] = {add(sd_41882, get(C7_41885, NM(221), SITE(48245))), Value((1631.0 + b_41922)), Value(((num(X_41899) / 26.0) + z_41891))}; call(G.noise_269, undefined, t77542, uint32_t(3)); })))); });
}
// bare6 144600
Value f5101(Value z_42638, Value Ol_42549, Value len3_42541) { Globals& G = *now_; 
return element(({ const Value t79283 = Ol_42549; ({ const Value t79284[] = {({ const Value t79285[] = {z_42638, Value(1.0), Value((num(len3_42541) - 1.0))}; call(G.clamp4_264, undefined, t79285, uint32_t(3)); })}; invoke(t79283, NM(81), SITE(49259), t79284, uint32_t(1)); }); }), 0.0);
}
// function 144623
Value w5105(const Call& c) { (void)c;   const Value wide0_42574 = c.fn->held_()[0];  Value __42649 = c[0]; Value i_42650 = c[1]; 
double r4_42651 = Jmin(Jmin(9.0, num(i_42650)), ((num(lengthOf(wide0_42574, SITE(49263))) - 1.0) - num(i_42650)));
Value s2_42652 = Value(0.0);
{ double e_42653 = (-r4_42651);
for (; (e_42653 <= r4_42651); (e_42653 = (e_42653 + 1.0))) {
(void)(s2_42652 = ({ Value t79301 = s2_42652; add(t79301, element(wide0_42574, add(i_42650, Value(e_42653)))); }));
} }
return Value((num(s2_42652) / ((2.0 * r4_42651) + 1.0)));
}
// f3 144822
Value w5148(const Call& c) { (void)c;   const double tw_42545 = num(c.fn->held_()[0]); const double kE_42547 = num(c.fn->held_()[1]); const double S44_42535 = num(c.fn->held_()[2]); const double sideY_42544 = num(c.fn->held_()[3]); const double th2_42546 = num(c.fn->held_()[4]); const double TT_42537 = num(c.fn->held_()[5]);  Value p_42912 = c[0]; 
return ({ double t79540 = (-num(element(p_42912, 0.0))); f5116(Value(t79540), element(p_42912, 1.0), Value(1.0), tw_42545, kE_42547, S44_42535, sideY_42544, th2_42546, TT_42537); });
}
// N8 145013
Value f5198(double t_43129) { 
return listed({Value(0.0), Value(std::sin(t_43129)), Value(std::cos(t_43129))});
}
// function 145248
Value w5243(const Call& c) { (void)c;   const Value A3_43484 = c.fn->held_()[0];  Value v_43491 = c[0]; Value i_43492 = c[1]; 
return Value((num(v_43491) - num(element(element(A3_43484, 0.0), i_43492))));
}
// lamps4 145317
Value f5262(Value l_43571, double dir_43572, Value V5_42582, Value len3_42541, Value E2_42526) { 
return ({ const Value t79940 = l_43571; ({ const Value t79941[] = {Value(function(w5263, "", 1, {Value(dir_43572), V5_42582, len3_42541, E2_42526}, 2))}; invoke(t79940, NM(16), SITE(49540), t79941, uint32_t(1)); }); });
}
// rubber 147735
Value f5309(Value A3_43780, Value st6_43781, double from4_43782, Value wet7_43783) { Globals& G = *now_; 
Value R6_43784 = get(st6_43781, NM(1972), SITE(49727)); Value m3_43785 = ({ Value t80228; t80228 = ({ const Value t80229 = R6_43784; if (t80229.none()) goto L80227; get(t80229, NM(302), SITE(49728)); }); L80227: t80228; });
if (((!truthy(m3_43785) || !truthy(get(m3_43785, NM(1973), SITE(49729)))) || less(({ Value t80230 = get(m3_43785, NM(1294), SITE(49730)); add(t80230, get(R6_43784, NM(103), SITE(49731))); }), Value(from4_43782), 0))) {
return undefined;
}
Value P15_43786 = get(m3_43785, NM(887), SITE(49732)); Value T6_43787 = get(A3_43780, NM(1565), SITE(49733)); Value E2_43788 = get(A3_43780, NM(287), SITE(49734)); Value gl_43789 = get(A3_43780, NM(537), SITE(49735));
Value S44_43790 = get(A3_43780, NM(184), SITE(49736));
if (((!truthy(S44_43790) || !equal(get(S44_43790, NM(302), SITE(49737)), m3_43785)) || ({ Value t80231 = get(S44_43790, NM(1974), SITE(49738)); !equal(t80231, get(get(A3_43780, NM(173), SITE(49739)), NM(1974), SITE(49740))); }))) {
(void)(S44_43790 = ({ const Value t80240 = made(SHAPE(785), {m3_43785, get(get(A3_43780, NM(173), SITE(49741)), NM(1974), SITE(49742)), ({ const Value t80232[] = {Value(({ double t80233 = G.NR2_4865; (t80233 * G.C4_4874); }))}; construct(global(NM(213), SITE(49743)), t80232, uint32_t(1)); }), ({ const Value t80234[] = {Value(G.NR2_4865)}; construct(global(NM(1411), SITE(49744)), t80234, uint32_t(1)); }), ({ const Value t80239 = ({ Value t80236; t80236 = ({ const Value t80237 = S44_43790; if (t80237.none()) goto L80235; get(t80237, NM(365), SITE(49745)); }); L80235: t80236; }); truthy(t80239) ? t80239 : ({ const Value t80238[] = {Value((G.MOST15_4875 * 84.0))}; construct(global(NM(205), SITE(49746)), t80238, uint32_t(1)); }); })}); set(A3_43780, NM(184), t80240, SITE(49747)); t80240; }));
}
Value W9_43791 = get(S44_43790, NM(1008), SITE(49748)); Value B14_43792 = get(S44_43790, NM(365), SITE(49749)); Value F6_43793 = ({ const Value t80241[] = {A3_43780, R6_43784}; call(G.feet2_4880, undefined, t80241, uint32_t(2)); }); double pair3_43794 = (truthy(get(R6_43784, NM(764), SITE(49750))) ? 1.0 : 2.0);
double n3_43795 = 0.0;
{ double i_43796 = 0.0;
for (; (({ double t80243 = i_43796; (t80243 < G.NR2_4865); }) && ({ double t80244 = n3_43795; (t80244 < (num(lengthOf(B14_43792, SITE(49751))) - 84.0)); })); (i_43796 = (i_43796 + 1.0))) {
{
Value v_43797 = ({ Value t80245 = get(m3_43785, NM(806), SITE(49752)); element(t80245, i_43796); });
if (!truthy(v_43797)) {
continue;
}
double j_43798 = ({ double t80246 = i_43796; (t80246 * G.RP_4866); }); Value s0_43799 = ({ Value t80247 = element(P15_43786, j_43798); add(t80247, get(R6_43784, NM(103), SITE(49753))); }); Value s1_43800 = ({ Value t80248 = element(P15_43786, (j_43798 + 3.0)); add(t80248, get(R6_43784, NM(103), SITE(49754))); });
if ((((less(s0_43799, Value(from4_43782), 0) && less(s1_43800, Value(from4_43782), 0)) || (less(s0_43799, Value((from4_43782 + G.SEEN3_4876)), 1) && less(s1_43800, Value((from4_43782 + G.SEEN3_4876)), 1))) || (equal(s0_43799, s1_43800) && less(element(P15_43786, (j_43798 + 5.0)), Value(0.02), 0)))) {
continue;
}
Value f3_43801 = ({ const Value t80249 = m3_43785; ({ const Value t80250[] = {Value(i_43796)}; invoke(t80249, NM(12), SITE(49755), t80250, uint32_t(1)); }); });
if (less(f3_43801, Value(0.0), 2)) {
{
(void)({ Value t80252 = get(m3_43785, NM(806), SITE(49756)); ({ const double t80251 = 0.0; put(t80252, Value(i_43796), Value(t80251)); t80251; }); });
continue;
}
}
double c2_43802 = ({ double t80253 = i_43796; (t80253 * G.C4_4874); }); Value half6_43803 = element(F6_43793, (num(element(P15_43786, (j_43798 + 6.0))) * 2.0)); Value h4_43804 = element(F6_43793, ((num(element(P15_43786, (j_43798 + 6.0))) * 2.0) + 1.0));
if (!equal(({ Value t80254 = get(S44_43790, NM(806), SITE(49757)); element(t80254, i_43796); }), v_43797)) {
{
(void)({ Value t80256 = get(S44_43790, NM(806), SITE(49758)); ({ const Value t80255 = v_43797; put(t80256, Value(i_43796), t80255); t80255; }); });
{ double e_43807 = 0.0;
for (; (e_43807 < 2.0); (e_43807 = (e_43807 + 1.0))) {
{
Value p_43808 = ({ const Value t80258 = T6_43787; ({ const Value t80259[] = {(truthy(e_43807) ? s1_43800 : s0_43799), G.Q2_4873}; invoke(t80258, NM(81), SITE(49759), t80259, uint32_t(2)); }); }); Value o_43809 = ({ Value t80260 = element(P15_43786, (j_43798 + (truthy(e_43807) ? 4.0 : 1.0))); add(t80260, get(R6_43784, NM(171), SITE(49760))); }); double ca_43810 = std::cos(num(get(p_43808, NM(60), SITE(49761)))); double sa_43811 = std::sin(num(get(p_43808, NM(60), SITE(49762)))); double k_43812 = (c2_43802 + (e_43807 * 5.0));
(void)({ const Value t80262 = ({ Value t80261 = get(p_43808, NM(7), SITE(49763)); add(t80261, Value((ca_43810 * num(o_43809)))); }); put(W9_43791, Value(k_43812), t80262); t80262; });
(void)({ const Value t80265 = ({ Value t80264 = get(p_43808, NM(8), SITE(49764)); add(t80264, ({ const Value t80263[] = {A3_43780, (truthy(e_43807) ? s1_43800 : s0_43799), o_43809, half6_43803}; call(G.beside5_4882, undefined, t80263, uint32_t(4)); })); }); put(W9_43791, Value((k_43812 + 1.0)), t80265); t80265; });
(void)({ const Value t80267 = ({ Value t80266 = get(p_43808, NM(522), SITE(49765)); add(t80266, Value((sa_43811 * num(o_43809)))); }); put(W9_43791, Value((k_43812 + 2.0)), t80267); t80267; });
(void)({ const double t80268 = ca_43810; put(W9_43791, Value((k_43812 + 3.0)), Value(t80268)); t80268; });
(void)({ const double t80269 = sa_43811; put(W9_43791, Value((k_43812 + 4.0)), Value(t80269)); t80269; });
}
} }
}
}
Value k0_43805 = ({ const Value t80270[] = {Value((num(element(P15_43786, (j_43798 + 2.0))) * num(f3_43801))), wet7_43783}; call(G.share8_4878, undefined, t80270, uint32_t(2)); }); Value k1_43806 = ({ const Value t80271[] = {Value((num(element(P15_43786, (j_43798 + 5.0))) * num(f3_43801))), wet7_43783}; call(G.share8_4878, undefined, t80271, uint32_t(2)); });
{ double t_43813 = 0.0;
for (; (t_43813 < pair3_43794); (t_43813 = (t_43813 + 1.0))) {
{
Value g_43814 = ((pair3_43794 == 1.0) ? Value(0.0) : (truthy(t_43813) ? half6_43803 : Value((-num(half6_43803)))));
{ double q2_43815 = 0.0;
for (; (q2_43815 < 6.0); (q2_43815 = (q2_43815 + 1.0))) {
{
double end2_43816 = ((((q2_43815 == 1.0) || (q2_43815 == 2.0)) || (q2_43815 == 4.0)) ? 5.0 : 0.0); double e_43817 = ((((q2_43815 == 0.0) || (q2_43815 == 1.0)) || (q2_43815 == 3.0)) ? (-1.0) : 1.0); double k_43818 = (c2_43802 + end2_43816); Value x_43819 = element(W9_43791, (k_43818 + 3.0)); Value z_43820 = element(W9_43791, (k_43818 + 4.0));
(void)({ double t80278 = ({ const double t80276 = n3_43795; n3_43795 = (t80276 + 1.0); t80276; }); ({ const double t80277 = ({ Value t80275 = ({ Value t80274 = element(W9_43791, k_43818); add(t80274, Value((num(x_43819) * num(g_43814)))); }); (num(t80275) - num(element(E2_43788, 0.0))); }); put(B14_43792, Value(t80278), Value(t80277)); t80277; }); });
(void)({ double t80282 = ({ const double t80280 = n3_43795; n3_43795 = (t80280 + 1.0); t80280; }); ({ const double t80281 = ({ Value t80279 = element(W9_43791, (k_43818 + 1.0)); (num(t80279) - num(element(E2_43788, 1.0))); }); put(B14_43792, Value(t80282), Value(t80281)); t80281; }); });
(void)({ double t80287 = ({ const double t80285 = n3_43795; n3_43795 = (t80285 + 1.0); t80285; }); ({ const double t80286 = ({ Value t80284 = ({ Value t80283 = element(W9_43791, (k_43818 + 2.0)); add(t80283, Value((num(z_43820) * num(g_43814)))); }); (num(t80284) - num(element(E2_43788, 2.0))); }); put(B14_43792, Value(t80287), Value(t80286)); t80286; }); });
(void)({ double t80290 = ({ const double t80288 = n3_43795; n3_43795 = (t80288 + 1.0); t80288; }); ({ const double t80289 = (num(x_43819) * e_43817); put(B14_43792, Value(t80290), Value(t80289)); t80289; }); });
(void)({ double t80293 = ({ const double t80291 = n3_43795; n3_43795 = (t80291 + 1.0); t80291; }); ({ const double t80292 = (num(z_43820) * e_43817); put(B14_43792, Value(t80293), Value(t80292)); t80292; }); });
(void)({ double t80296 = ({ const double t80294 = n3_43795; n3_43795 = (t80294 + 1.0); t80294; }); ({ const double t80295 = (num(h4_43804) * e_43817); put(B14_43792, Value(t80296), Value(t80295)); t80295; }); });
(void)({ const Value t80298 = (truthy(end2_43816) ? k1_43806 : k0_43805); put(B14_43792, Value(({ const double t80297 = n3_43795; n3_43795 = (t80297 + 1.0); t80297; })), t80298); t80298; });
}
} }
}
} }
}
} }
if (truthy(n3_43795)) {
{
(void)({ const Value t80299 = gl_43789; ({ const Value t80300[] = {TX(2764)}; invoke(t80299, NM(855), SITE(49766), t80300, uint32_t(1)); }); });
(void)({ const Value t80301 = gl_43789; ({ const Value t80302[] = {TX(624), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t80301, NM(76), SITE(49767), t80302, uint32_t(2)); }); });
(void)({ const Value t80303 = gl_43789; ({ const Value t80304[] = {TX(2764), B14_43792, Value(n3_43795)}; invoke(t80303, NM(779), SITE(49768), t80304, uint32_t(3)); }); });
}
}
return undefined;
}
// function 157940
Value w5455(const Call& c) { Globals& G = *now_; (void)c;   const double want_45093 = num(c.fn->held_()[0]);  Value q2_45101 = c[0]; 
return Value(({ double t83054 = std::fabs(((num(get(q2_45101, NM(174), SITE(51735))) / want_45093) - 1.0)); (t83054 <= G.NEAR7_5287); }));
}
// path4 165300
Value f5508(Value a2_45394, Value b_45395, Value c2_45372, double n3_45374, Value x_45367, Value l_45375, double r4_45376, double base11_45378, double lo_45379, double span7_45382, double T6_45381, Value L5_45373) { 
double i0_45396 = std::ceil((({ double t83566 = (num(a2_45394) - num(get(c2_45372, NM(103), SITE(52164)))); (t83566 / num(get(c2_45372, NM(85), SITE(52165)))); }) * n3_45374)); double i1_45397 = std::floor((({ double t83567 = (num(b_45395) - num(get(c2_45372, NM(103), SITE(52166)))); (t83567 / num(get(c2_45372, NM(85), SITE(52167)))); }) * n3_45374));
(void)({ const Value t83568 = x_45367; ({ const Value t83569[] = {f5505(a2_45394, l_45375, c2_45372, r4_45376), Value(f5507(a2_45394, base11_45378, lo_45379, span7_45382, T6_45381, c2_45372, n3_45374, L5_45373))}; invoke(t83568, NM(326), SITE(52168), t83569, uint32_t(2)); }); });
{ double i_45398 = i0_45396;
for (; (i_45398 <= i1_45397); (i_45398 = (i_45398 + 1.0))) {
(void)({ const Value t83571 = x_45367; ({ const Value t83572[] = {f5505(({ Value t83574 = get(c2_45372, NM(103), SITE(52169)); add(t83574, Value(({ double t83573 = (i_45398 / n3_45374); (t83573 * num(get(c2_45372, NM(85), SITE(52170)))); }))); }), l_45375, c2_45372, r4_45376), Value(f5507(({ Value t83576 = get(c2_45372, NM(103), SITE(52171)); add(t83576, Value(({ double t83575 = (i_45398 / n3_45374); (t83575 * num(get(c2_45372, NM(85), SITE(52172)))); }))); }), base11_45378, lo_45379, span7_45382, T6_45381, c2_45372, n3_45374, L5_45373))}; invoke(t83571, NM(276), SITE(52173), t83572, uint32_t(2)); }); });
} }
(void)({ const Value t83577 = x_45367; ({ const Value t83578[] = {f5505(b_45395, l_45375, c2_45372, r4_45376), Value(f5507(b_45395, base11_45378, lo_45379, span7_45382, T6_45381, c2_45372, n3_45374, L5_45373))}; invoke(t83577, NM(276), SITE(52174), t83578, uint32_t(2)); }); });
return undefined;
}
// function 172880
Value w5677(const Call& c) { (void)c;     Value q2_46087 = c[0]; 
return (equal(q2_46087, TX(3247)) ? listed({TX(3247), TX(772)}) : listed({q2_46087}));
}
// function 173011
Value w5687(const Call& c) { (void)c;     Value __46134 = c[0]; Value k2_46135 = c[1]; 
return k2_46135;
}
// scene3 173128
Value f5729(Value s2_46264, Value when2_46265, Value x_46266) { Globals& G = *now_; if (missing(x_46266)) x_46266 = Value(object()); 
Value W9_46267 = get(s2_46264, NM(2090), SITE(53986)); Value q2_46268 = ({ Obj* t85380 = object(5); t85380->put(NM(103), s2_46264); t85380->put(NM(1008), W9_46267); t85380->put(NM(116), ({ const Value t85384 = ({ Value t85382; t85382 = ({ const Value t85383 = get(s2_46264, NM(2212), SITE(53987)); if (t85383.none()) goto L85381; get(t85383, NM(116), SITE(53988)); }); L85381: t85382; }); truthy(t85384) ? t85384 : Value(object()); })); t85380->put(NM(1878), Value(!!truthy(({ Value t85386; t85386 = ({ const Value t85387 = get(s2_46264, NM(2212), SITE(53989)); if (t85387.none()) goto L85385; get(t85387, NM(49), SITE(53990)); }); L85385: t85386; })))); copyInto(t85380, x_46266); Value{t85380}; }); Value k_46269 = ({ const Value t85390 = ({ const Value t85388 = global(NM(50), SITE(53991)); ({ const Value t85389[] = {G.BEATS_5717}; invoke(t85388, NM(112), SITE(53992), t85389, uint32_t(1)); }); }); ({ const Value t85391[] = {Value(function(w5730, "", 1, {W9_46267, when2_46265, q2_46268}, 2))}; invoke(t85390, NM(208), SITE(53993), t85391, uint32_t(1)); }); });
return (truthy(k_46269) ? made(SHAPE(889), {k_46269, ({ const Value t85392 = element(G.BEATS_5717, k_46269); ({ const Value t85393[] = {q2_46268}; invoke(t85392, NM(210), SITE(53994), t85393, uint32_t(1)); }); })}) : null);
}
// function 173147
Value w5733(const Call& c) { (void)c;   const Value may_46223 = c.fn->held_()[0]; const Value s2_46273 = c.fn->held_()[1]; const Value D11_46197 = c.fn->held_()[2]; const Value stamp3_46200 = c.fn->held_()[3]; const Value ready7_46210 = c.fn->held_()[4];  Value c2_46285 = c[0]; 
return Value(!truthy(f5720(s2_46273, c2_46285, D11_46197, stamp3_46200, ready7_46210)));
}
// offer 174166
Value f5844(Value s2_46662, Value id_46663, Value car3_46664) { Globals& G = *now_; 
Value r4_46665 = element(G.RIVALS_5802, id_46663); Value m3_46666 = element(get(s2_46662, NM(2181), SITE(55154)), id_46663); double theirs2_46667 = ({ Value t86707 = element(get(({ Value t86706 = G.T5_5754; element(t86706, get(r4_46665, NM(532), SITE(55155))); }), NM(2022), SITE(55156)), 0.0); (num(t86707) * num(get(r4_46665, NM(442), SITE(55157)))); }); Value thinks_46668 = ({ const Value t86711 = ({ const Value t86708[] = {s2_46662, get(car3_46664, NM(532), SITE(55158)), Value(0.0)}; call(G.shownPace_5912, undefined, t86708, uint32_t(3)); }); !t86711.none() ? t86711 : Value(({ double t86710 = f5779(car3_46664, Value(0.0), undefined); (t86710 * num(({ const Value t86709[] = {s2_46662, Value(0.975), Value(1.03)}; call(G.between5_5744, undefined, t86709, uint32_t(3)); }))); })); }); Value start3_46669 = ({ const Value t86712[] = {({ const Value t86713[] = {Value(({ double t86717 = ({ double t86715 = (num(thinks_46668) - theirs2_46667); (t86715 - num(({ const Value t86714[] = {id_46663, m3_46666, s2_46662}; call(G.edgeOf4_5804, undefined, t86714, uint32_t(3)); }))); }); (t86717 + (0.05 * num(({ const Value t86716[] = {s2_46662}; call(G.bell4_5742, undefined, t86716, uint32_t(1)); })))); })), Value((-1.6)), Value(1.6)}; call(G.clamp42_5734, undefined, t86713, uint32_t(3)); })}; call(G.r2_5735, undefined, t86712, uint32_t(1)); }); Value says_46670 = ({ const Value t86718[] = {({ double t86719 = (theirs2_46667 - num(get(r4_46665, NM(801), SITE(55159)))); add(Value(t86719), get(r4_46665, NM(2336), SITE(55160))); })}; call(G.r2_5735, undefined, t86718, uint32_t(1)); });
double stake2_46671 = Jmax(50.0, num(({ const Value t86720[] = {Value(({ Value t86724 = get(m3_46666, NM(2248), SITE(55161)); Jmin(num(t86724), ({ double t86723 = ({ Value t86722 = ({ const Value t86721[] = {s2_46662, listed({Value(50.0), Value(100.0), Value(200.0), Value(300.0), Value(500.0)})}; call(G.pick4_5743, undefined, t86721, uint32_t(2)); }); (num(t86722) * (1.0 + (num(get(s2_46662, NM(91), SITE(55162))) / 60.0))); }); (t86723 * (less(get(m3_46666, NM(2297), SITE(55163)), Value(2.0), 1) ? 1.6 : 1.0)); })); }))}; call(G.round52_5739, undefined, t86720, uint32_t(1)); }))); Value pink_46672 = ({ const Value t86732 = ({ const Value t86728 = ({ const bool t86727 = (((less(get(m3_46666, NM(2297), SITE(55164)), Value(4.0), 3) && less(get(m3_46666, NM(4), SITE(55165)), Value(2.0), 3)) && less(get(m3_46666, NM(117), SITE(55166)), Value(2.0), 3)) && !truthy(({ Value t86725 = get(s2_46662, NM(2158), SITE(55167)); element(t86725, add(TX(2256), get(s2_46662, NM(652), SITE(55168)))); }))); !t86727 ? Value(t86727) : ({ Value t86726 = G.CARS6_5749; element(t86726, get(r4_46665, NM(532), SITE(55169))); }); }); !truthy(t86728) ? t86728 : Value(!truthy(get(car3_46664, NM(2337), SITE(55170)))); }); !truthy(t86732) ? t86732 : Value(({ double t86731 = std::fabs(({ double t86730 = f5778(car3_46664); (t86730 - num(get(({ Value t86729 = G.CARS6_5749; element(t86729, get(r4_46665, NM(532), SITE(55171))); }), NM(2262), SITE(55172)))); })); (t86731 < (0.35 * f5778(car3_46664))); })); });
return made(SHAPE(937), {id_46663, get(car3_46664, NM(80), SITE(55173)), Value(stake2_46671), Value((Jround((num(start3_46669) * 20.0)) / 20.0)), says_46670, Value(0.0), pink_46672, Value(0.0), ({ const Value t86733[] = {Value((0.1 * num(({ const Value t86734[] = {s2_46662}; call(G.bell4_5742, undefined, t86734, uint32_t(1)); }))))}; call(G.r3_5736, undefined, t86733, uint32_t(1)); })});
}
// function 176333
Value w6006(const Call& c) { Globals& G = *now_; (void)c;     Value i_47213 = c[0]; 
return element(get(element(G.T5_5754, i_47213), NM(2022), SITE(57482)), 2.0);
}
// function 177406
Value w6045(const Call& c) { (void)c;   const Value s2_47389 = c.fn->held_()[0];  Value p2_47431 = c[0]; 
return ({ const Value t89522 = p2_47431; ({ const Value t89523[] = {Value(0.21), Value(0.62), Value(function(w6046, "", 1, {s2_47389}, 2)), Value((-0.035))}; invoke(t89522, NM(638), SITE(57809), t89523, uint32_t(4)); }); });
}
// function 177468
Value w6077(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47389 = c.fn->held_()[0];  Value p2_47469 = c[0]; 
(void)({ const Value t89613[] = {p2_47469, made(SHAPE(1000), {Value(1.0), ({ const Value t89614 = get(s2_47389, NM(2417), SITE(57859)); !t89614.none() ? t89614 : Value(3.0); })})}; call(G.pizza_2465, undefined, t89613, uint32_t(2)); });
return undefined;
}
// boots 178336
Value f6124(Value c2_47679, Value what_47680) { Globals& G = *now_; 
const Value t90045 = c2_47679; needObject(t90045); Value G23_47681 = get(t90045, NM(678), SITE(58167)); Value X_47682 = ({ const Value t90046[] = {get(G23_47681, NM(488), SITE(58168)), Value((num(get(G23_47681, NM(186), SITE(58169))) - 1.1)), add(get(G23_47681, NM(186), SITE(58170)), Value(1.1))}; call(G.clamp47_6069, undefined, t90046, uint32_t(3)); }); bool clu_47683 = equal(what_47680, TX(3007)); Value mx_47684 = add(X_47682, Value(0.98));
return made(SHAPE(1009), {what_47680, listed({add(X_47682, Value(0.3)), Value(0.8), Value(1.9)}), Value(4.9), listed({Value(1.2), Value(3.9)}), listed({Value(1.15), Value(3.75)}), listed({listed({Value(1.9), ({ const Value t90047 = get(c2_47679, NM(1481), SITE(58171)); truthy(t90047) ? t90047 : get(c2_47679, NM(425), SITE(58172)); }), what_47680})}), ({ Arr* t90048 = array(2); spread(t90048, ({ const Value t90049[] = {({ const Value t90050[] = {Value(0.05), Value(1.1)}; call(G.backs2_6060, undefined, t90050, uint32_t(2)); }), TX(4242), Value((-2.0))}; call(G.cue_6064, undefined, t90049, uint32_t(3)); })); spread(t90048, ({ const Value t90051[] = {({ const Value t90052[] = {Value(3.8), Value(4.9)}; call(G.backs2_6060, undefined, t90052, uint32_t(2)); }), TX(4242), Value((-2.0))}; call(G.cue_6064, undefined, t90051, uint32_t(3)); })); Value{t90048}; }), Value(function(w6125, "at", 1, {X_47682, c2_47679, mx_47684, G23_47681, Value(clu_47683)}, 0))});
}
// at 178338
Value w6125(const Call& c) { Globals& G = *now_; (void)c;   const Value X_47682 = c.fn->held_()[0]; const Value c2_47679 = c.fn->held_()[1]; const Value mx_47684 = c.fn->held_()[2]; const Value G23_47681 = c.fn->held_()[3]; const bool clu_47683 = truthy(c.fn->held_()[4]);  Value t_47685 = c[0]; 
if ((less(t_47685, Value(1.15), 0) || less(t_47685, Value(3.75), 1))) {
{
Value pull2_47687 = ({ const Value t90053[] = {t_47685, Value((less(t_47685, Value(2.0), 0) ? 0.05 : 3.8))}; call(G.swing2_6059, undefined, t90053, uint32_t(2)); });
return made(SHAPE(1010), {Value(array()), null, made(SHAPE(1011), {pull2_47687}), listed({({ const Value t90054[] = {add(X_47682, Value(0.3)), t_47685, pull2_47687}; call(G.soles_6079, undefined, t90054, uint32_t(3)); })})});
}
}
Value m3_47686 = made(SHAPE(1012), {get(c2_47679, NM(425), SITE(58173)), mx_47684, Value((-1.0)), t_47685, TX(4244)});
(void)({ double t90055 = (num(mx_47684) - 0.42); double t90056 = (0.72 + (0.02 * std::sin((num(t_47685) * 3.0)))); f6116(m3_47686, Value(t90055), Value(t90056), made(SHAPE(1013), {Value(1.0)})); });
return made(SHAPE(1014), {listed({m3_47686}), listed({Value(function(w6126, "", 1, {X_47682, G23_47681, mx_47684, Value(clu_47683), t_47685}, 2))})});
}
// at 179273
Value w6223(const Call& c) { Globals& G = *now_; (void)c;   const double y02_47998 = num(c.fn->held_()[0]); const Value clear2_47999 = c.fn->held_()[1]; const Value G23_47996 = c.fn->held_()[2]; const Value d_47997 = c.fn->held_()[3]; const Value mx_48001 = c.fn->held_()[4];  Value t_48002 = c[0]; 
Value y_48003 = ({ const Value t90782[] = {Value(y02_47998), clear2_47999, ({ const Value t90783[] = {t_48002, Value(0.25), Value(2.7)}; call(G.S35_6087, undefined, t90783, uint32_t(3)); })}; call(G.mix21_6083, undefined, t90782, uint32_t(3)); }); Value x_48004 = ({ Value t90786 = get(G23_47996, NM(2149), SITE(58554)); add(t90786, Value(({ double t90785 = (num(d_47997) * 1.0); (t90785 * num(({ const Value t90784[] = {t_48002, Value(3.0), Value(4.4)}; call(G.S35_6087, undefined, t90784, uint32_t(3)); }))); }))); }); double pull2_48005 = (truthy(({ const Value t90787[] = {t_48002, Value(0.25), Value(2.7)}; call(G.on5_6088, undefined, t90787, uint32_t(3)); })) ? 1.0 : 0.0); double sw_48006 = (less(t_48002, Value(3.0), 1) ? ({ double t90788 = (0.04 * std::sin(((num(t_48002) - 3.0) * 5.0))); (t90788 * std::exp(((-(num(t_48002) - 3.0)) * 0.7))); }) : 0.0); Value m3_48007 = ({ Value t90789 = listed({listed({Value(0.0), mx_48001, TX(4392)}), listed({Value(2.9), mx_48001, TX(4392)}), listed({Value(4.4), add(mx_48001, Value((num(d_47997) * 0.35))), TX(1212)})}); f6115(t_48002, TX(3160), t90789, made(SHAPE(273), {Value((-num(d_47997)))})); });
if (less(t_48002, Value(2.8), 0)) {
(void)({ const Value t90790[] = {m3_48007, Value((({ double t90791 = (num(get(G23_47996, NM(2149), SITE(58555))) * num(d_47997)); Jmax(t90791, ((num(mx_48001) * num(d_47997)) - 0.55)); }) * num(d_47997))), t_48002}; call(G.haul3_6140, undefined, t90790, uint32_t(3)); });
}
if (truthy(({ const Value t90792[] = {t_48002, Value(2.9), Value(4.4)}; call(G.on5_6088, undefined, t90792, uint32_t(3)); }))) {
{
(void)({ const double t90793 = (-num(d_47997)); set(m3_48007, NM(370), Value(t90793), SITE(58556)); t90793; });
(void)({ const double t90794 = (((-(num(get(m3_48007, NM(7), SITE(58557))) - num(mx_48001))) * num(d_47997)) / 0.42); set(m3_48007, NM(784), Value(t90794), SITE(58558)); t90794; });
(void)({ const double t90795 = 1.0; set(m3_48007, NM(400), Value(t90795), SITE(58559)); t90795; });
(void)({ const Value t90796 = made(SHAPE(161), {listed({Value(0.4), Value(0.1)}), listed({Value(0.38), Value(0.0)})}); set(m3_48007, NM(887), t90796, SITE(58560)); t90796; });
}
}
return made(SHAPE(1024), {made(SHAPE(1025), {Value(1.0), Value(1.0)}), Value(1.0), listed({m3_48007}), listed({({ const Value t90797[] = {G23_47996, get(G23_47996, NM(532), SITE(58561)), y_48003, x_48004, get(G23_47996, NM(552), SITE(58562)), t_48002, Value(pull2_48005), made(SHAPE(1026), {Value(sw_48006)}), d_47997}; call(G.slung_6139, undefined, t90797, uint32_t(9)); })}), (truthy(pull2_48005) ? listed({({ const Value t90798[] = {add(x_48004, Value((num(d_47997) * 0.1))), Value((({ double t90799 = (num(get(G23_47996, NM(2149), SITE(58563))) * num(d_47997)); Jmax(t90799, ((num(mx_48001) * num(d_47997)) - 0.55)); }) * num(d_47997))), t_48002}; call(G.handchain_6142, undefined, t90798, uint32_t(3)); })}) : Value(array()))});
}
// function 179642
Value w6245(const Call& c) { (void)c;   const Value dim15_48076 = c.fn->held_()[0]; const Value D11_48074 = c.fn->held_()[1];  Value p2_48128 = c[0]; 
(void)({ const Value t91112 = p2_48128; ({ const Value t91113[] = {Value((-0.09)), Value((-0.12)), Value(1.43), Value(0.1), ({ const Value t91114[] = {get(D11_48074, NM(328), SITE(58748))}; call(dim15_48076, undefined, t91114, uint32_t(1)); })}; invoke(t91112, NM(61), SITE(58749), t91113, uint32_t(5)); }); });
(void)({ const Value t91115 = p2_48128; ({ const Value t91116[] = {Value((-0.05)), Value((-0.05)), Value(1.35), Value(1.1), ({ const Value t91117[] = {get(D11_48074, NM(328), SITE(58750))}; call(dim15_48076, undefined, t91117, uint32_t(1)); })}; invoke(t91115, NM(61), SITE(58751), t91116, uint32_t(5)); }); });
return undefined;
}
// sh4 180407
Value f6289(Value p2_48278) { 
(void)({ const Value t91754 = p2_48278; ({ const Value t91755[] = {Value(0.0), Value(0.0), Value(1.7), Value(0.03), TX(4544)}; invoke(t91754, NM(61), SITE(59057), t91755, uint32_t(5)); }); });
for (Walk t91756(listed({Value(0.12), Value(1.52)})); t91756.next();) { Value a2_48279 = t91756.now();
{
(void)({ const Value t91757 = p2_48278; ({ const Value t91758[] = {listed({listed({a2_48279, Value(0.0)}), listed({a2_48279, Value((-0.14))})}), TX(1842), Value(0.016)}; invoke(t91757, NM(117), SITE(59058), t91758, uint32_t(3)); }); });
(void)({ const Value t91759 = p2_48278; ({ const Value t91760[] = {listed({listed({a2_48279, Value((-0.13))}), listed({add(a2_48279, Value(0.1)), Value(0.0)})}), TX(1842), Value(0.01)}; invoke(t91759, NM(117), SITE(59059), t91760, uint32_t(3)); }); });
}
}
return undefined;
}
Value w6289(const Call& c) { (void)c;  return Value(f6289(c[0])); }
// function 180457
Value w6303(const Call& c) { (void)c;   const Value H7_48235 = c.fn->held_()[0];  Value p2_48299 = c[0]; 
(void)({ const Value t91822 = p2_48299; ({ const Value t91823[] = {Value((-0.02)), Value((-0.02)), Value(0.34), Value(0.44), TX(4568)}; invoke(t91822, NM(61), SITE(59089), t91823, uint32_t(5)); }); });
(void)({ const Value t91824 = p2_48299; ({ const Value t91825[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.4), TX(4569), Value(0.0)}; invoke(t91824, NM(61), SITE(59090), t91825, uint32_t(6)); }); });
(void)({ const Value t91826 = p2_48299; ({ const Value t91827[] = {TX(4570), Value(0.15), Value(0.33), Value(0.055), TX(4378)}; invoke(t91826, NM(174), SITE(59091), t91827, uint32_t(5)); }); });
{ double n3_48300 = 0.0;
for (; (n3_48300 < 6.0); (n3_48300 = (n3_48300 + 1.0))) {
(void)({ const Value t91829 = p2_48299; ({ const Value t91830[] = {listed({listed({Value(0.04), Value((0.28 - (n3_48300 * 0.035)))}), listed({Value((0.26 - (Jmod((n3_48300 * 5.0), 3.0) * 0.03))), Value((0.28 - (n3_48300 * 0.035)))})}), TX(4571), Value(0.005)}; invoke(t91829, NM(117), SITE(59092), t91830, uint32_t(3)); }); });
} }
(void)({ const Value t91831 = p2_48299; ({ const Value t91832[] = {(less(get(H7_48235, NM(1224), SITE(59094)), Value(1.0), 1) ? add(get(H7_48235, NM(1224), SITE(59093)), TX(4572)) : TX(4573)), Value(0.15), Value(0.03), Value(0.05), TX(4551)}; invoke(t91831, NM(174), SITE(59095), t91832, uint32_t(5)); }); });
return undefined;
}
// idle3 180771
Value f6333(Value t_48345, Value P15_48346, Value s2_48347) { 
Value l_48348 = listed({listed({TX(1124), made(SHAPE(185), {TX(1077), TX(4579)})}), listed({TX(1384), made(SHAPE(185), {TX(4621), TX(4378)})}), listed({TX(1212)}), listed({TX(1445)}), listed({TX(509), made(SHAPE(182), {TX(1230)})}), listed({TX(1399)}), listed({TX(635), made(SHAPE(182), {TX(635)})})}); double q2_48349 = (num(t_48345) / 7.4); double i_48350 = std::floor(q2_48349); const Value t92017 = listOf(element(l_48348, ({ Value t92016 = add(Value((i_48350 * 3.0)), ({ const Value t92015 = get(s2_48347, NM(126), SITE(59184)); truthy(t92015) ? t92015 : Value(0.0); })); Jmod(num(t92016), num(lengthOf(l_48348, SITE(59185)))); }))); Value pose4_48351 = element(t92017, 0.0); Value o_48352 = element(t92017, 1.0);
return ({ Obj* t92018 = object(6); t92018->put(NM(425), TX(3155)); t92018->put(NM(7), get(P15_48346, NM(690), SITE(59186))); t92018->put(NM(361), pose4_48351); t92018->put(NM(174), Value(((q2_48349 - i_48350) * 7.4))); t92018->put(NM(370), Value(1.0)); copyInto(t92018, o_48352); Value{t92018}; });
}
Value w6333(const Call& c) { (void)c;  return Value(f6333(c[0], c[1], c[2])); }
// view 181693
Value w6401(const Call& c) { (void)c;   const Value c1_48546 = c.fn->held_()[0]; const Value c3_48548 = c.fn->held_()[1]; const Value P15_48539 = c.fn->held_()[2]; const Value c22_48547 = c.fn->held_()[3]; const double hx7_48551 = num(c.fn->held_()[4]); const double hy2_48552 = num(c.fn->held_()[5]); const Value d_48538 = c.fn->held_()[6]; const Value G23_48540 = c.fn->held_()[7];  Value t_48553 = c[0]; 
return ((less(t_48553, c1_48546, 0) || less(t_48553, c3_48548, 1)) ? listed({add(get(P15_48539, NM(186), SITE(59495)), Value(0.2)), Value(1.15), Value(1.35)}) : (less(t_48553, c22_48547, 0) ? listed({Value(hx7_48551), Value((hy2_48552 + 0.12)), Value(9.0)}) : (equal(get(d_48538, NM(152), SITE(59498)), TX(2748)) ? listed({add(get(G23_48540, NM(186), SITE(59496)), Value(0.35)), Value(1.12), Value(2.4)}) : listed({get(G23_48540, NM(186), SITE(59497)), Value(1.3), Value(5.0)}))));
}
// view 181761
Value w6407(const Call& c) { Globals& G = *now_; (void)c;   const double x02_48566 = num(c.fn->held_()[0]); const double mid6_48568 = num(c.fn->held_()[1]);  Value t_48569 = c[0]; 
return (truthy(({ const Value t92622[] = {t_48569, Value(7.4), Value(10.6)}; call(G.on7_6225, undefined, t92622, uint32_t(3)); })) ? listed({Value((x02_48566 + 0.1)), Value(0.2), Value(6.0)}) : listed({({ const Value t92618[] = {Value((mid6_48568 - 0.45)), Value(mid6_48568), ({ const Value t92619[] = {t_48569, Value(4.0), Value(5.4)}; call(G.S37_6224, undefined, t92619, uint32_t(3)); })}; call(G.mix24_6219, undefined, t92618, uint32_t(3)); }), Value(1.15), ({ const Value t92620[] = {Value(1.12), Value(1.3), ({ const Value t92621[] = {t_48569, Value(4.0), Value(5.4)}; call(G.S37_6224, undefined, t92621, uint32_t(3)); })}; call(G.mix24_6219, undefined, t92620, uint32_t(3)); })}));
}
// function 181810
Value w6425(const Call& c) { Globals& G = *now_; (void)c;   const bool v_48615 = truthy(c.fn->held_()[0]); const Value t_48624 = c.fn->held_()[1]; const Value G23_48614 = c.fn->held_()[2];  Value p_48632 = c[0]; 
if ((v_48615 && less(t_48624, Value(5.4), 1))) {
{
(void)({ const Value t92702[] = {p_48632, Value((num(get(G23_48614, NM(2149), SITE(59581))) - 0.52)), ({ const Value t92703[] = {t_48624, Value(5.4), Value(8.5)}; call(G.S37_6224, undefined, t92703, uint32_t(3)); }), t_48624}; call(G.glitter_6255, undefined, t92702, uint32_t(4)); });
double f3_48633 = Jmod((num(t_48624) * 1.1), 1.0);
(void)({ const Value t92704 = p_48632; ({ const Value t92705[] = {Value((num(get(G23_48614, NM(2149), SITE(59582))) - 0.51)), ({ const Value t92706[] = {Value(0.21), Value(0.015), Value((f3_48633 * f3_48633))}; call(G.mix24_6219, undefined, t92706, uint32_t(3)); }), Value(0.007), Value(0.012), TX(4706), Value(0.0)}; invoke(t92704, NM(472), SITE(59583), t92705, uint32_t(6)); }); });
}
}
return undefined;
}
// smells 181863
Value f6440(Value c2_48676, Value d_48677) { Globals& G = *now_; 
const Value t92762 = c2_48676; needObject(t92762); Value P15_48678 = get(t92762, NM(887), SITE(59617)); Value G23_48679 = get(t92762, NM(678), SITE(59618)); double dies_48681 = 1.8; double len3_48682 = 11.5; Value X_48683 = add(get(G23_48679, NM(166), SITE(59619)), Value(0.75)); Value pitch_48684 = get(({ const Value t92763[] = {d_48677}; call(G.low7_6246, undefined, t92763, uint32_t(1)); }), NM(380), SITE(59620));
return made(SHAPE(1060), {Value(len3_48682), listed({Value(0.6)}), Value(dies_48681), Value(array()), Value(function(w6442, "view", 1, {P15_48678}, 2)), listed({listed({Value(8.6), TX(4645), TX(4713)})}), listed({listed({Value(dies_48681), TX(268), Value(5.0), Value(0.3)}), listed({Value(4.5), TX(1583)})}), Value(function(w6443, "at", 1, {G23_48679, X_48683, P15_48678, d_48677, Value(dies_48681), pitch_48684, Value(len3_48682)}, 0))});
}
Value w6440(const Call& c) { (void)c;  return Value(f6440(c[0], c[1])); }
// function 182479
Value w6593(const Call& c) { (void)c;   const Value i_49229 = c.fn->held_()[0]; const Value s2_49230 = c.fn->held_()[1];  Value p2_49234 = c[0]; 
return f2053(p2_49234, i_49229, ({ Obj* t93774 = object(2); t93774->put(NM(239), Value(0.0)); copyInto(t93774, s2_49230); Value{t93774}; }));
}
// at 182633
Value w6630(const Call& c) { Globals& G = *now_; (void)c;   const Value wx_49361 = c.fn->held_()[0]; const Value c2_49359 = c.fn->held_()[1]; const double mx_49363 = num(c.fn->held_()[2]); const Value wy_49362 = c.fn->held_()[3];  Value t_49364 = c[0]; 
Value arc2_49365 = ({ const Value t93981 = ({ const Value t93979[] = {t_49364, Value(0.5), Value(1.5)}; call(G.on9_6283, undefined, t93979, uint32_t(3)); }); truthy(t93981) ? t93981 : ({ const Value t93980[] = {t_49364, Value(1.8), Value(3.0)}; call(G.on9_6283, undefined, t93980, uint32_t(3)); }); }); double f3_49366 = (truthy(arc2_49365) ? (0.55 + (0.45 * std::fabs(({ double t93982 = std::sin((num(t_49364) * 91.0)); (t93982 * std::sin(((num(t_49364) * 57.0) + 1.0))); })))) : 0.0); Value wux_49367 = add(wx_49361, Value((0.2 * num(({ const Value t93983[] = {Value(((num(t_49364) - 0.5) / 2.5))}; call(G.clamp53_6279, undefined, t93983, uint32_t(1)); }))))); Value m3_49368 = ({ Value t93984 = get(c2_49359, NM(425), SITE(60399)); Value t93985 = listed({listed({Value(0.0), Value(mx_49363), TX(2328), made(SHAPE(1139), {TX(4824), Value(1.0)})}), listed({Value(3.15), Value(mx_49363), TX(2328), made(SHAPE(1139), {TX(4830), Value(1.0)})})}); f6115(t_49364, t93984, t93985, made(SHAPE(273), {Value(1.0)})); }); Value gr_49369 = ({ const Value t93986[] = {t_49364, Value(3.4), Value(4.3)}; call(G.on9_6283, undefined, t93986, uint32_t(3)); }); Value gx_49370 = ({ Value t93988 = add(wx_49361, Value(0.02)); add(t93988, Value((0.17 * num(({ const Value t93987[] = {t_49364, Value(3.4), Value(4.3)}; call(G.S39_6282, undefined, t93987, uint32_t(3)); }))))); }); double lift6_49371 = ({ double t93991 = (0.1 * (1.0 - num(({ const Value t93989[] = {t_49364, Value(3.15), Value(3.4)}; call(G.S39_6282, undefined, t93989, uint32_t(3)); })))); (t93991 + (0.12 * num(({ const Value t93990[] = {t_49364, Value(4.3), Value(4.5)}; call(G.S39_6282, undefined, t93990, uint32_t(3)); })))); });
if (less(t_49364, Value(3.15), 0)) {
(void)({ double t93993 = (num(wux_49367) - 0.16); f6116(m3_49368, Value(t93993), ({ Value t93992 = add(wy_49362, Value(0.05)); add(t93992, Value((0.008 * std::sin((num(t_49364) * 21.0))))); }), undefined); });
} else {
(void)({ double t93994 = (num(gx_49370) - 0.19); Value t93995 = add(add(wy_49362, Value(0.1)), Value(lift6_49371)); f6116(m3_49368, Value(t93994), t93995, made(SHAPE(1101), {Value(1.0), Value(0.07)})); });
}
return made(SHAPE(1143), {Value(object()), listed({m3_49368}), listed({Value(function(w6631, "", 1, {wx_49361, wy_49362, t_49364, wux_49367, arc2_49365, gx_49370}, 2))}), made(SHAPE(1142), {wux_49367, wy_49362, Value(f3_49366)}), gr_49369, Value(function(w6632, "fx", 3, {arc2_49365, wux_49367, wy_49362, t_49364, gr_49369, gx_49370}, 2))});
}
// function 182676
Value w6640(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_49404 = c.fn->held_()[0]; const bool a2_49401 = truthy(c.fn->held_()[1]); const Value i1_49386 = c.fn->held_()[2]; const Value t_49400 = c.fn->held_()[3]; const Value i2_49387 = c.fn->held_()[4]; const Value H1_49388 = c.fn->held_()[5]; const Value H22_49392 = c.fn->held_()[6]; const Value c2_49384 = c.fn->held_()[7]; const Value G23_49385 = c.fn->held_()[8];  Value p_49411 = c[0]; 
return ({ const Value t94063 = h4_49404; ({ const Value t94064[] = {p_49411, (a2_49401 ? i1_49386 : (less(t_49400, Value(7.15), 0) ? i2_49387 : ({ 0.0; undefined; }))), made(SHAPE(1146), {Value((0.04 * std::sin((num(t_49400) * 4.0)))), (a2_49401 ? H1_49388 : H22_49392), Value(((a2_49401 && equal(get(c2_49384, NM(425), SITE(60445)), TX(3159))) && equal(i1_49386, ({ const Value t94065[] = {get(G23_49385, NM(532), SITE(60446))}; call(G.bodyOf_127, undefined, t94065, uint32_t(1)); }))))})}; invoke(t94063, NM(451), SITE(60447), t94064, uint32_t(3)); }); });
}
// view 182681
Value w6642(const Call& c) { (void)c;   const Value X_49419 = c.fn->held_()[0]; const double s2_49422 = num(c.fn->held_()[1]); const double up6_49417 = num(c.fn->held_()[2]); const Value G23_49415 = c.fn->held_()[3];  Value t_49426 = c[0]; 
return (less(t_49426, Value(8.7), 0) ? listed({add(X_49419, Value((s2_49422 * 0.35))), Value((truthy(up6_49417) ? 1.35 : (-0.05))), Value(1.5)}) : listed({get(G23_49415, NM(186), SITE(60457)), Value(1.2), Value(1.08)}));
}
// haggle 185152
Value f6689(Value c2_49654, Value d_49655) { Globals& G = *now_; 
const Value t94507 = c2_49654; needObject(t94507); Value P15_49656 = get(t94507, NM(887), SITE(60765)); Value G23_49657 = get(t94507, NM(678), SITE(60766)); Value q2_49658 = ({ Value t94508 = G.SELLERS_6376; element(t94508, get(d_49655, NM(123), SITE(60767))); }); Value a2_49659 = ({ const Value t94509[] = {P15_49656}; call(G.spot5_6378, undefined, t94509, uint32_t(1)); }); double say6_49660 = 2.6; bool shut3_49661 = equal(get(d_49655, NM(101), SITE(60768)), TX(4862)); double len3_49662 = (shut3_49661 ? 9.6 : (equal(get(d_49655, NM(101), SITE(60769)), TX(4863)) ? 7.6 : 6.4)); Value door5_49663 = add(get(P15_49656, NM(186), SITE(60770)), Value(0.1)); Value line10_49664 = ({ Value t94510 = made(SHAPE(1163), {TX(4864), TX(4865), TX(4866), TX(4867)}); element(t94510, get(d_49655, NM(101), SITE(60771))); }); Value s2_49665 = ({ const Value t94511[] = {get(q2_49658, NM(425), SITE(60772)), add(a2_49659, Value(1.0))}; construct(G.Way2_6065, t94511, uint32_t(2)); });
(void)({ const Value t94514 = ({ const Value t94512 = s2_49665; ({ const Value t94513[] = {Value((-1.0))}; invoke(t94512, NM(169), SITE(60773), t94513, uint32_t(1)); }); }); ({ const Value t94515[] = {TX(1399), Value(say6_49660)}; invoke(t94514, NM(1140), SITE(60774), t94515, uint32_t(2)); }); });
if (shut3_49661) {
(void)({ const Value t94520 = ({ const Value t94518 = ({ const Value t94516 = s2_49665; ({ const Value t94517[] = {TX(928), Value(0.9)}; invoke(t94516, NM(1140), SITE(60775), t94517, uint32_t(2)); }); }); ({ const Value t94519[] = {door5_49663, Value(1.7)}; invoke(t94518, NM(1136), SITE(60776), t94519, uint32_t(2)); }); }); ({ const Value t94521[] = {Value(1.0)}; invoke(t94520, NM(101), SITE(60777), t94521, uint32_t(1)); }); });
} else {
(void)({ const Value t94524 = ({ const Value t94522 = s2_49665; ({ const Value t94523[] = {(equal(get(d_49655, NM(101), SITE(60779)), TX(4868)) ? TX(1240) : (equal(get(d_49655, NM(101), SITE(60778)), TX(4863)) ? TX(1186) : TX(1399))), Value(9.0), (equal(get(d_49655, NM(101), SITE(60780)), TX(4863)) ? made(SHAPE(182), {TX(635)}) : Value(object()))}; invoke(t94522, NM(1140), SITE(60781), t94523, uint32_t(3)); }); }); invoke(t94524, NM(101), SITE(60782), nullptr, uint32_t(0)); });
}
Value in__49666 = get(s2_49665, NM(174), SITE(60783)); Value y_49667 = G.man_8365;
return made(SHAPE(1078), {Value(len3_49662), ({ const Value t94525[] = {P15_49656, G23_49657}; call(G.look5_6379, undefined, t94525, uint32_t(2)); }), listed({listed({Value((shut3_49661 ? (say6_49660 + 0.1) : say6_49660)), get(q2_49658, NM(425), SITE(60784)), line10_49664})}), ({ Arr* t94526 = array(2); t94526->push(listed({Value(0.1), TX(4705), Value(0.0), Value(0.5), Value(len3_49662)})); spread(t94526, (shut3_49661 ? listed({listed({add(in__49666, Value(1.88)), TX(1508), Value(0.0), Value(0.5)}), listed({add(in__49666, Value(2.64)), TX(568), Value(0.0), Value(0.5)})}) : Value(array()))); Value{t94526}; }), Value(function(w6690, "at", 1, {y_49667, a2_49659, Value(say6_49660), d_49655, Value(shut3_49661), in__49666, q2_49658, c2_49654, G23_49657, s2_49665, P15_49656}, 0))});
}
// function 185339
Value w6738(const Call& c) { Globals& G = *now_; (void)c;   const double h4_49815 = num(c.fn->held_()[0]);  Value p2_49844 = c[0]; 
return ({ const Value t94830[] = {p2_49844, Value(h4_49815)}; call(G.lid5_6397, undefined, t94830, uint32_t(2)); });
}
// r4 192435
Value f6807(Value e_50130, Box* m3_50140) { Globals& G = *now_; 
return ({ const Value t95512[] = {get(e_50130, NM(516), SITE(61531)), Value(977.0), (m3_50140->v = Value((num(m3_50140->v) + 1.0)))}; call(G.hash_268, undefined, t95512, uint32_t(3)); });
}
Value w6807(const Call& c) { (void)c; const Value e_50130 = c.fn->held_()[0]; Box* m3_50140 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f6807(e_50130, m3_50140)); }
// lowAt 194999
Value f6851(Value e_50284) { Globals& G = *now_; 
if (!truthy(call(G.unseen_6854, undefined, nullptr, uint32_t(0)))) {
return null;
}
Value l_50285 = ({ const Value t96062 = ({ const Value t96061[] = {TX(5105)}; call(G.__6765, undefined, t96061, uint32_t(1)); }); invoke(t96062, NM(11), SITE(62166), nullptr, uint32_t(0)); }); Value r4_50286 = ({ const Value t96064 = ({ const Value t96063[] = {TX(5106)}; call(G.__6765, undefined, t96063, uint32_t(1)); }); invoke(t96064, NM(11), SITE(62167), nullptr, uint32_t(0)); }); bool wide4_50287 = ({ Value t96065 = global(NM(9), SITE(62168)); less(t96065, global(NM(10), SITE(62169)), 1); }); bool swap4_50288 = ({ Value t96066 = get(l_50285, NM(12), SITE(62170)); less(t96066, get(r4_50286, NM(12), SITE(62171)), 1); }); Value first4_50289 = (swap4_50288 ? r4_50286 : l_50285); Value last4_50290 = (swap4_50288 ? l_50285 : r4_50286); Value w_50291 = (wide4_50287 ? get(first4_50289, NM(526), SITE(62172)) : Value((num(global(NM(9), SITE(62173))) * 0.38)));
Value at19_50292 = (less(get(e_50284, NM(2570), SITE(62177)), w_50291, 0) ? (swap4_50288 ? ({ const Value t96067[] = {TX(5107)}; call(G.__6765, undefined, t96067, uint32_t(1)); }) : ({ const Value t96068[] = {TX(5108)}; call(G.__6765, undefined, t96068, uint32_t(1)); })) : (({ Value t96071 = get(e_50284, NM(2570), SITE(62174)); less(t96071, (wide4_50287 ? get(last4_50290, NM(12), SITE(62175)) : Value((num(global(NM(9), SITE(62176))) - num(w_50291)))), 1); }) ? (swap4_50288 ? ({ const Value t96069[] = {TX(5108)}; call(G.__6765, undefined, t96069, uint32_t(1)); }) : ({ const Value t96070[] = {TX(5107)}; call(G.__6765, undefined, t96070, uint32_t(1)); })) : null));
if (!truthy(at19_50292)) {
return null;
}
Value q2_50293 = ({ const Value t96072 = at19_50292; invoke(t96072, NM(11), SITE(62178), nullptr, uint32_t(0)); }); bool left_50294 = equal(at19_50292, (swap4_50288 ? ({ const Value t96073[] = {TX(5107)}; call(G.__6765, undefined, t96073, uint32_t(1)); }) : ({ const Value t96074[] = {TX(5108)}; call(G.__6765, undefined, t96074, uint32_t(1)); })));
return ((({ Value t96075 = get(e_50284, NM(2571), SITE(62179)); less(t96075, Value((num(get(first4_50289, NM(2096), SITE(62180))) - 1.0)), 1); }) || (({ Value t96076 = get(e_50284, NM(2571), SITE(62181)); less(t96076, get(q2_50293, NM(13), SITE(62182)), 1); }) && (left_50294 ? ({ Value t96077 = get(e_50284, NM(2570), SITE(62183)); less(t96077, get(q2_50293, NM(526), SITE(62184)), 0); }) : ({ Value t96078 = get(e_50284, NM(2570), SITE(62185)); less(t96078, get(q2_50293, NM(12), SITE(62186)), 1); })))) ? at19_50292 : null);
}
// at19 195021
Value f6854(Value e_50301, Value el2_50295, Value set8_50298, Value key7_50296) { Globals& G = *now_; 
Value r4_50302 = ({ const Value t96093 = el2_50295; invoke(t96093, NM(11), SITE(62196), nullptr, uint32_t(0)); }); Value z_50303 = call(G.over24_6856, undefined, nullptr, uint32_t(0));
if (truthy(z_50303)) {
{
double d_50307 = ({ Value t96094 = global(NM(10), SITE(62197)); (num(t96094) - num(get(e_50301, NM(2571), SITE(62198)))); });
(void)f6853(Value(Jmax(0.06, Jmin(1.0, (less(Value(d_50307), get(z_50303, NM(191), SITE(62203)), 0) ? ({ double t96097 = ({ double t96095 = G.FIRST6_6855; (t96095 * (d_50307 - G.LOW17_6851)); }); (t96097 / ({ Value t96096 = get(z_50303, NM(191), SITE(62199)); (num(t96096) - G.LOW17_6851); })); }) : ({ double t96102 = G.FIRST6_6855; (t96102 + ({ double t96101 = ({ double t96098 = (1.0 - G.FIRST6_6855); (t96098 * (d_50307 - num(get(z_50303, NM(191), SITE(62200))))); }); (t96101 / ({ double t96100 = ({ Value t96099 = get(z_50303, NM(13), SITE(62201)); (num(t96099) - num(get(z_50303, NM(191), SITE(62202)))); }); (t96100 - G.TOP16_6850); })); })); }))))), key7_50296, el2_50295);
return undefined;
}
}
Value low9_50304 = call(G.unseen_6854, undefined, nullptr, uint32_t(0)); Value y12_50305 = (truthy(low9_50304) ? Value(({ Value t96103 = global(NM(10), SITE(62204)); (num(t96103) - G.LOW17_6851); })) : get(r4_50302, NM(2096), SITE(62205))); Value h4_50306 = (truthy(low9_50304) ? Value(({ Value t96104 = call(G.far7_6853, undefined, nullptr, uint32_t(0)); (num(t96104) - G.LOW17_6851); })) : get(r4_50302, NM(42), SITE(62206)));
(void)f6853(Value(Jmax(0.06, Jmin(1.0, ({ double t96105 = (num(y12_50305) - num(get(e_50301, NM(2571), SITE(62207)))); (t96105 / (num(h4_50306) - G.TOP16_6850)); })))), key7_50296, el2_50295);
return undefined;
}
// function 196971
Value w6882(const Call& c) { (void)c;      
return f6880(TX(1114));
}
// passOn 323
Value w6977(const Call& c) { (void)c;     Value F6_50633 = c[0]; 
for (Walk t98221(listed({TX(5109), TX(5110), TX(5111), TX(5112), TX(4714), TX(5381)})); t98221.next();) { Value k_50634 = t98221.now();
(void)({ const Value t98222 = get(F6_50633, NM(883), SITE(64501)); ({ const Value t98223[] = {k_50634, Value(function(w6978, "", 1, {F6_50633, k_50634}, 2))}; invoke(t98222, NM(2572), SITE(64502), t98223, uint32_t(2)); }); });
}
return undefined;
}
// end 388
Value w6985(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value F6_50654 = get(G.CHIP_48, NM(514), SITE(64611));
if (equal(({ Value t98314; t98314 = ({ const Value t98315 = F6_50654; if (t98315.none()) goto L98313; get(t98315, NM(2428), SITE(64612)); }); L98313: t98314; }), self)) {
(void)({ const Value t98316 = F6_50654; invoke(t98316, NM(101), SITE(64613), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 1180
Value w7118(const Call& c) { Globals& G = *now_; (void)c;   const double far8_51177 = num(c.fn->held_()[0]); const double L5_51172 = num(c.fn->held_()[1]); const Value w_51154 = c.fn->held_()[2]; const Value cw_51165 = c.fn->held_()[3]; const double n3_51171 = num(c.fn->held_()[4]); const double up6_51153 = num(c.fn->held_()[5]); const double h4_51155 = num(c.fn->held_()[6]); const double side8_51173 = num(c.fn->held_()[7]); const double y02_51178 = num(c.fn->held_()[8]); const double ch2_51175 = num(c.fn->held_()[9]);  Value i_51188 = c[0]; 
return (truthy(({ const double t99479 = far8_51177; !truthy(t99479) ? Value(t99479) : Value(less(i_51188, Value(L5_51172), 3)); })) ? listed({Value((far8_51177 + (({ double t99476 = (num(i_51188) - L5_51172); (t99476 * ((num(w_51154) - far8_51177) - num(cw_51165))); }) / Jmax(1.0, ((n3_51171 - L5_51172) - 1.0))))), Value(({ double t99478 = (((up6_51153 + h4_51155) - 81.0) - num(call(G.keys_76, undefined, nullptr, uint32_t(0)))); (t99478 + (truthy(({ const Value t99477 = call(G.keys_76, undefined, nullptr, uint32_t(0)); !truthy(t99477) ? t99477 : call(G.lens_74, undefined, nullptr, uint32_t(0)); })) ? 10.0 : 0.0)); }))}) : listed({Value((less(i_51188, Value(L5_51172), 0) ? 0.0 : side8_51173)), Value((y02_51178 + (num((less(i_51188, Value(L5_51172), 0) ? i_51188 : Value((num(i_51188) - L5_51172)))) * ch2_51175)))}));
}
// pump 4345
Value w7360(const Call& c) { (void)c;     Value p_52742 = c[0]; Value x_52743 = c[1]; Value y_52744 = c[2]; Value h4_52745 = c[3]; Value c2_52746 = c[4]; Value w_52747 = c[5]; 
double q2_52748 = (num(h4_52745) / 2.0);
(void)({ const Value t103227 = p_52742; ({ const Value t103228[] = {c2_52746, w_52747, Value((num(x_52743) - (q2_52748 * 0.62))), add(y_52744, Value(q2_52748)), add(x_52743, Value((q2_52748 * 0.3))), add(y_52744, Value(q2_52748))}; invoke(t103227, NM(49), SITE(67989), t103228, uint32_t(6)); }); });
(void)({ const Value t103229 = get(p_52742, NM(7), SITE(67990)); ({ const Value t103230[] = {Value((num(x_52743) - (q2_52748 * 0.5))), Value((num(y_52744) - q2_52748)), Value((q2_52748 * 0.68)), Value((q2_52748 * 2.0))}; invoke(t103229, NM(607), SITE(67991), t103230, uint32_t(4)); }); });
(void)({ const Value t103231 = p_52742; ({ const Value t103232[] = {c2_52746, w_52747, Value((num(x_52743) - (q2_52748 * 0.5))), Value((num(y_52744) - (q2_52748 * 0.2))), add(x_52743, Value((q2_52748 * 0.18))), Value((num(y_52744) - (q2_52748 * 0.2)))}; invoke(t103231, NM(49), SITE(67992), t103232, uint32_t(6)); }); });
(void)({ const Value t103233 = p_52742; ({ const Value t103234[] = {c2_52746, w_52747, add(x_52743, Value((q2_52748 * 0.18))), Value((num(y_52744) - (q2_52748 * 0.1))), add(x_52743, Value((q2_52748 * 0.5))), y_52744, add(x_52743, Value((q2_52748 * 0.5))), add(y_52744, Value((q2_52748 * 0.6))), add(x_52743, Value((q2_52748 * 0.82))), add(y_52744, Value((q2_52748 * 0.6))), add(x_52743, Value((q2_52748 * 0.82))), Value((num(y_52744) - (q2_52748 * 0.45))), add(x_52743, Value((q2_52748 * 0.45))), Value((num(y_52744) - (q2_52748 * 0.85)))}; invoke(t103233, NM(49), SITE(67993), t103234, uint32_t(14)); }); });
return undefined;
}
// steel 4701
Value w7397(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_53017 = c[0]; Value py2_53018 = c[1]; Value r4_53019 = c[2]; 
if (truthy(get(self, NM(549), SITE(68278)))) {
return TX(5798);
}
Value g_53020 = ({ const Value t103650 = get(self, NM(7), SITE(68279)); ({ const Value t103651[] = {px3_53017, Value((num(py2_53018) - num(r4_53019))), px3_53017, add(py2_53018, r4_53019)}; invoke(t103650, NM(301), SITE(68280), t103651, uint32_t(4)); }); });
(void)({ const Value t103652 = listed({listed({Value(0.0), TX(5740)}), listed({Value(0.5), TX(667)}), listed({Value(1.0), TX(4418)})}); ({ const Value t103653[] = {Value(function(w7398, "", 1, {g_53020}, 2))}; invoke(t103652, NM(21), SITE(68281), t103653, uint32_t(1)); }); });
return g_53020;
}
// back 5604
Value w7490(const Call& c) { (void)c; Value self = c.self;    Value p_53496 = c[0]; Value S44_53497 = c[1]; 
(void)({ const Value t105029 = p_53496; ({ const Value t105030[] = {row({-149.0, -40.0, -128.0, -84.0, 128.0, -84.0, 149.0, -40.0, 142.0, 84.0, -142.0, 84.0}), listed({Value(22.0), Value(20.0), Value(20.0), Value(22.0), Value(20.0), Value(20.0)}), TX(5522), TX(6230), Value(1.4)}; invoke(t105029, NM(509), SITE(69166), t105030, uint32_t(5)); }); });
(void)({ const Value t105031 = p_53496; ({ const Value t105032[] = {Value((-112.0)), Value((-72.0)), Value(224.0), Value(144.0), Value(5.0), TX(444), TX(6360)}; invoke(t105031, NM(488), SITE(69167), t105032, uint32_t(7)); }); });
{ Value v_53498 = Value(0.0);
for (; ({ Value t105035 = v_53498; less(t105035, get(S44_53497, NM(130), SITE(69169)), 2); }); (void)(v_53498 = ({ Value t105033 = v_53498; add(t105033, get(S44_53497, NM(2770), SITE(69168))); }))) {
{
double f3_53499 = ({ Value t105036 = v_53498; (num(t105036) / num(get(S44_53497, NM(130), SITE(69170)))); }); Value q2_53500 = ({ const Value t105037 = self; ({ const Value t105038[] = {Value(f3_53499)}; invoke(t105037, NM(13), SITE(69171), t105038, uint32_t(1)); }); });
(void)({ const Value t105039 = p_53496; ({ const Value t105040[] = {Value(toStr(Value(({ Value t105041 = v_53498; (num(t105041) / num(get(S44_53497, NM(2750), SITE(69172)))); })))), ({ const Value t105042 = self; ({ const Value t105043[] = {Value(f3_53499)}; invoke(t105042, NM(481), SITE(69173), t105043, uint32_t(1)); }); }), Value(((num(q2_53500) - 10.0) + 1.0)), Value(10.4), (({ Value t105044 = v_53498; less(t105044, get(S44_53497, NM(24), SITE(69174)), 3); }) ? TX(317) : TX(309)), made(SHAPE(1358), {Value(700.0), Value(1.0)})}; invoke(t105039, NM(39), SITE(69175), t105040, uint32_t(6)); }); });
(void)({ const Value t105045 = p_53496; ({ const Value t105046[] = {(({ Value t105047 = v_53498; less(t105047, get(S44_53497, NM(24), SITE(69176)), 3); }) ? TX(317) : TX(309)), Value(1.4), ({ const Value t105048 = self; ({ const Value t105049[] = {Value(f3_53499)}; invoke(t105048, NM(481), SITE(69177), t105049, uint32_t(1)); }); }), Value((num(q2_53500) - 3.0)), ({ const Value t105050 = self; ({ const Value t105051[] = {Value(f3_53499)}; invoke(t105050, NM(481), SITE(69178), t105051, uint32_t(1)); }); }), q2_53500}; invoke(t105045, NM(49), SITE(69179), t105046, uint32_t(6)); }); });
}
} }
(void)({ const Value t105052 = self; ({ const Value t105053[] = {p_53496, Value(0.0), Value(1.0), TX(6361)}; invoke(t105052, NM(417), SITE(69180), t105053, uint32_t(4)); }); });
(void)({ const Value t105054 = self; ({ const Value t105055[] = {p_53496, Value(({ Value t105056 = get(S44_53497, NM(24), SITE(69181)); (num(t105056) / num(get(S44_53497, NM(130), SITE(69182)))); })), Value(1.0), TX(6362)}; invoke(t105054, NM(417), SITE(69183), t105055, uint32_t(4)); }); });
(void)({ const Value t105057 = p_53496; ({ const Value t105058[] = {add(add(TX(6278), get(S44_53497, NM(2750), SITE(69184))), TX(2829)), Value((-76.0)), Value((-62.0)), Value(7.6), TX(6363), made(SHAPE(1222), {Value(1.0)})}; invoke(t105057, NM(440), SITE(69185), t105058, uint32_t(6)); }); });
(void)({ const Value t105059 = p_53496; ({ const Value t105060[] = {Value((-104.0)), Value(41.0), Value(208.0), Value(1.0), TX(6360)}; invoke(t105059, NM(120), SITE(69186), t105060, uint32_t(5)); }); });
(void)({ const Value t105061 = p_53496; ({ const Value t105062[] = {TX(6364), Value((-91.0)), Value(52.0), Value(8.0), TX(6363), made(SHAPE(1359), {Value(1.0), Value(0.1), Value(29.0)})}; invoke(t105061, NM(440), SITE(69187), t105062, uint32_t(6)); }); });
(void)({ const Value t105063 = p_53496; ({ const Value t105064[] = {TX(518), Value(15.0), Value(52.0), Value(8.0), TX(6363), made(SHAPE(1359), {Value(1.0), Value(0.1), Value(29.0)})}; invoke(t105063, NM(440), SITE(69188), t105064, uint32_t(6)); }); });
(void)({ const Value t105065 = p_53496; ({ const Value t105066[] = {Value((-74.0)), Value(49.0), Value(68.0), Value(7.0), TX(6365)}; invoke(t105065, NM(120), SITE(69189), t105066, uint32_t(5)); }); });
(void)({ const Value t105067 = p_53496; ({ const Value t105068[] = {Value(32.0), Value(49.0), Value(72.0), Value(7.0), TX(6365)}; invoke(t105067, NM(120), SITE(69190), t105068, uint32_t(5)); }); });
return undefined;
}
// function 8276
Value w7779(const Call& c) { (void)c;   const Value l_54825 = c.fn->held_()[0]; Box* n3_54826 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return element(l_54825, ({ const double t108515 = num(n3_54826->v); n3_54826->v = Value((t108515 + 1.0)); t108515; }));
}
// w 8298
double f7783(Value q2_54874, Value r4_54847, Value kc_54850) { 
return ({ double t108655 = (num(r4_54847) * num(q2_54874)); Jmax(t108655, (0.75 / num(kc_54850))); });
}
// known 9561
Value w7900(const Call& c) { Globals& G = *now_; (void)c;     Value land2_55341 = c[0]; 
if (truthy(get(land2_55341, NM(2869), SITE(73149)))) {
return undefined;
}
(void)({ const bool t109801 = true; set(land2_55341, NM(2869), Value(t109801), SITE(73150)); t109801; });
for (Walk t109802(({ const Value t109804 = global(NM(50), SITE(73151)); ({ const Value t109805[] = {({ const Value t109807 = ({ Value t109806 = G.TOWNS_304; element(t109806, get(land2_55341, NM(80), SITE(73152))); }); truthy(t109807) ? t109807 : Value(object()); })}; invoke(t109804, NM(71), SITE(73153), t109805, uint32_t(1)); }); })); t109802.next();) { const Value t109803 = listOf(t109802.now()); Value id_55342 = element(t109803, 0.0); Value q2_55343 = element(t109803, 1.0);
{
Value R6_55344 = ({ Value t109809; t109809 = ({ const Value t109810 = get(land2_55341, NM(649), SITE(73154)); if (t109810.none()) goto L109808; element(t109810, id_55342); }); L109808: t109809; });
if (!truthy(R6_55344)) {
continue;
}
(void)({ const Value t109812 = R6_55344; Value t109811 = get(t109812, NM(98), SITE(73155)); if (t109811.none()) { t109811 = get(q2_55343, NM(98), SITE(73157)); set(t109812, NM(98), t109811, SITE(73156)); } t109811; });
if (truthy(({ const Value t109813 = get(q2_55343, NM(2870), SITE(73158)); !truthy(t109813) ? t109813 : Value(!truthy(get(R6_55344, NM(666), SITE(73159)))); }))) {
(void)({ const Value t109815 = R6_55344; Value t109814 = get(t109815, NM(2870), SITE(73160)); if (t109814.none()) { t109814 = get(q2_55343, NM(2870), SITE(73162)); set(t109815, NM(2870), t109814, SITE(73161)); } t109814; });
}
}
}
return undefined;
}
// function 10506
Value w7973(const Call& c) { (void)c;   const Value g_55880 = c.fn->held_()[0];  const Value t110847 = listOf(c[0]); Value c2_55881 = element(t110847, 0.0); Value p_55882 = element(t110847, 1.0); 
return ({ const Value t110848 = g_55880; ({ const Value t110849[] = {p_55882, c2_55881}; invoke(t110848, NM(45), SITE(73958), t110849, uint32_t(2)); }); });
}
// function 10686
Value w8006(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_55994 = c.fn->held_()[0]; const Value top3_55995 = c.fn->held_()[1];  Value P15_55996 = c[0]; Value w_55997 = c[1]; Value h4_55998 = c[2]; 
{ double e_55999 = 0.0;
for (; (e_55999 < 9.0); (e_55999 = (e_55999 + 1.0))) {
{
double a2_56000 = (((e_55999 / 8.0) - 0.5) * 1.9); double l_56001 = (num(h4_55998) * (0.72 + (0.24 * num(({ const Value t111033[] = {Value(e_55999), Value(5.0)}; call(G.hash_268, undefined, t111033, uint32_t(2)); }))))); double X_56002 = ((num(w_55997) / 2.0) + ((l_56001 * 0.62) * std::sin(a2_56000))); double Y_56003 = (l_56001 * std::cos((a2_56000 * 0.75))); double k_56004 = (0.7 + (0.4 * num(({ const Value t111034[] = {Value(e_55999), Value(8.0)}; call(G.hash_268, undefined, t111034, uint32_t(2)); }))));
(void)({ const Value t111035 = P15_55996; ({ const Value t111036[] = {glue({TX(89), Value(((num(w_55997) / 2.0) - 2.0)), TX(6904), Value(((((num(w_55997) / 2.0) + X_56002) / 2.0) - 5.0)), TX(1), Value((Y_56003 * 0.6)), TX(67), Value(X_56002), TX(1), Value(Y_56003), TX(90), Value(((((num(w_55997) / 2.0) + X_56002) / 2.0) + 5.0)), TX(1), Value((Y_56003 * 0.5)), TX(67), Value(((num(w_55997) / 2.0) + 2.0)), TX(6905)}), ({ const Value t111037 = q2_55994; ({ const Value t111038[] = {Value(function(w8007, "", 1, {Value(k_56004)}, 2))}; invoke(t111037, NM(16), SITE(74032), t111038, uint32_t(1)); }); })}; invoke(t111035, NM(116), SITE(74033), t111036, uint32_t(2)); }); });
if (truthy(top3_55995)) {
(void)({ const Value t111039 = P15_55996; ({ const Value t111040[] = {({ const Value t111041[] = {Value(X_56002), Value((Y_56003 - 1.0)), Value(4.2)}; call(G.ov_401, undefined, t111041, uint32_t(3)); }), ({ const Value t111042 = top3_55995; ({ const Value t111043[] = {Value(function(w8008, "", 1, {Value(k_56004)}, 2))}; invoke(t111042, NM(16), SITE(74034), t111043, uint32_t(1)); }); })}; invoke(t111039, NM(116), SITE(74035), t111040, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// end 10734
Value w8014(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56028 = c[0]; Value w_56029 = c[1]; Value h4_56030 = c[2]; 
(void)({ const Value t111105 = P15_56028; ({ const Value t111106[] = {({ const Value t111107[] = {Value((-4.0)), Value((-4.0)), add(w_56029, Value(4.0)), add(h4_56030, Value(4.0))}; call(G.bx_400, undefined, t111107, uint32_t(4)); }), listed({Value(70.0), Value(54.0), Value(38.0)})}; invoke(t111105, NM(116), SITE(74057), t111106, uint32_t(2)); }); });
Value d_56031 = ({ const Value t111108[] = {Value((num(w_56029) / 2.0)), Value((num(h4_56030) * 0.45)), Value(14.5), Value(17.5)}; call(G.ov_401, undefined, t111108, uint32_t(4)); });
(void)({ const Value t111109 = P15_56028; ({ const Value t111110[] = {d_56031, G.HOG_408}; invoke(t111109, NM(116), SITE(74058), t111110, uint32_t(2)); }); });
(void)({ const Value t111111 = P15_56028; ({ const Value t111112[] = {d_56031, Value(6.0), Value(44.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t111111, NM(127), SITE(74059), t111112, uint32_t(4)); }); });
(void)({ const Value t111113 = P15_56028; ({ const Value t111114[] = {glue({TX(89), Value((num(w_56029) / 2.0)), TX(6912), Value((num(w_56029) / 2.0)), TX(6913)}), Value(1.6), TX(70), Value(0.4)}; invoke(t111113, NM(117), SITE(74060), t111114, uint32_t(4)); }); });
(void)({ const Value t111115 = P15_56028; ({ const Value t111116[] = {glue({TX(89), Value((num(w_56029) / 2.0)), TX(6914)}), Value(1.8), listed({Value(176.0), Value(108.0), Value(102.0)}), Value(1.0)}; invoke(t111115, NM(117), SITE(74061), t111116, uint32_t(4)); }); });
{ double e_56032 = 1.0;
for (; (e_56032 < 4.0); (e_56032 = (e_56032 + 1.0))) {
(void)({ const Value t111118 = P15_56028; ({ const Value t111119[] = {glue({TX(89), Value(((num(w_56029) * e_56032) / 4.0)), TX(6915), Value(((num(w_56029) * e_56032) / 4.0)), TX(1), add(h4_56030, Value(2.0))}), Value(1.6), listed({Value(186.0), Value(158.0), Value(108.0)}), Value(1.0)}; invoke(t111118, NM(117), SITE(74062), t111119, uint32_t(4)); }); });
} }
(void)({ const Value t111120 = P15_56028; ({ const Value t111121[] = {glue({TX(122), Value((num(h4_56030) * 0.5)), TX(69), w_56029, TX(1), Value((num(h4_56030) * 0.5))}), Value(1.6), listed({Value(160.0), Value(128.0), Value(82.0)}), Value(1.0)}; invoke(t111120, NM(117), SITE(74063), t111121, uint32_t(4)); }); });
(void)({ const Value t111122 = P15_56028; ({ const Value t111123[] = {({ const Value t111124[] = {Value((num(w_56029) / 2.0)), Value((num(h4_56030) / 2.0)), Value(((num(w_56029) / 2.0) - 1.6)), Value(((num(h4_56030) / 2.0) - 1.6))}; call(G.ov_401, undefined, t111124, uint32_t(4)); }), Value(3.4), listed({Value(186.0), Value(158.0), Value(108.0)}), Value(1.0)}; invoke(t111122, NM(117), SITE(74064), t111123, uint32_t(4)); }); });
return undefined;
}
// pan 11327
Value w8084(const Call& c) { Globals& G = *now_; (void)c;     Value y02_56290 = c[0]; Value w0_56291 = c[1]; Value y12_56292 = c[2]; Value w1_56293 = c[3]; Value t111571 = c[4]; if (t111571.undef()) t111571 = Value(4.0); Value r4_56294 = t111571; Value t111572 = c[5]; if (t111572.undef()) t111572 = Value(0.0); Value b0_56295 = t111572; Value t111573 = c[6]; if (t111573.undef()) t111573 = Value(0.0); Value b1_56296 = t111573; 
double l_56297 = ({ double t111574 = (num(w1_56293) - num(w0_56291)); Jhypot(t111574, (num(y12_56292) - num(y02_56290))); }); double k_56298 = (Jmin(num(r4_56294), (l_56297 / 2.0)) / l_56297); Value X_56300 = f8085(w0_56291, w1_56293, k_56298); Value Y_56301 = f8085(y02_56290, y12_56292, k_56298); Value U2_56302 = f8085(w1_56293, w0_56291, k_56298); Value V5_56303 = f8085(y12_56292, y02_56290, k_56298); Value p_56304 = ({ const Value t111575[] = {Value((num(w0_56291) - num(r4_56294)))}; call(G.N2_442, undefined, t111575, uint32_t(1)); }); Value q2_56305 = ({ const Value t111576[] = {Value((num(w1_56293) - num(r4_56294)))}; call(G.N2_442, undefined, t111576, uint32_t(1)); });
return glue({TX(89), Value((-num(p_56304))), TX(1), y02_56290, TX(125), ({ const Value t111577[] = {add(y02_56290, Value((2.0 * num(b0_56295))))}; call(G.N2_442, undefined, t111577, uint32_t(1)); }), TX(67), p_56304, TX(1), y02_56290, TX(90), w0_56291, TX(1), y02_56290, TX(67), X_56300, TX(1), Y_56301, TX(69), U2_56302, TX(1), V5_56303, TX(90), w1_56293, TX(1), y12_56292, TX(67), q2_56305, TX(1), y12_56292, TX(125), ({ const Value t111578[] = {add(y12_56292, Value((2.0 * num(b1_56296))))}; call(G.N2_442, undefined, t111578, uint32_t(1)); }), TX(67), Value((-num(q2_56305))), TX(1), y12_56292, TX(90), Value((-num(w1_56293))), TX(1), y12_56292, TX(67), Value((-num(U2_56302))), TX(1), V5_56303, TX(69), Value((-num(X_56300))), TX(1), Y_56301, TX(90), Value((-num(w0_56291))), TX(1), y02_56290, TX(67), Value((-num(p_56304))), TX(1), y02_56290, TX(91)});
}
// nose 12590
Value w8179(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56567 = c[0]; 
Value f3_56568 = ({ const Value t112789[] = {listed({Value((-88.0)), Value(60.0), Value(4.0)}), listed({Value(88.0), Value(60.0), Value(4.0)}), listed({Value(89.0), Value(112.0), Value(5.0)}), listed({Value(82.0), Value(118.0), Value(6.0)}), listed({Value((-82.0)), Value(118.0), Value(6.0)}), listed({Value((-89.0)), Value(112.0), Value(5.0)})}; call(G.pp_444, undefined, t112789, uint32_t(6)); });
(void)({ const Value t112790 = P15_56567; ({ const Value t112791[] = {f3_56568}; invoke(t112790, NM(116), SITE(74548), t112791, uint32_t(1)); }); });
(void)({ const Value t112792 = P15_56567; ({ const Value t112793[] = {f3_56568, Value(60.0), Value(118.0), listed({listed({Value(0.0), G.SH_453, Value(0.5)}), listed({Value(0.5), G.SH_453, Value(0.06)}), listed({Value(0.94), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t112792, NM(127), SITE(74549), t112793, uint32_t(4)); }); });
(void)({ const Value t112794 = P15_56567; ({ const Value t112795[] = {f3_56568, Value(0.7), TX(123), Value(0.7)}; invoke(t112794, NM(117), SITE(74550), t112795, uint32_t(4)); }); });
(void)({ const Value t112796 = P15_56567; ({ const Value t112797[] = {({ const Value t112798[] = {Value(112.0), Value(58.0), Value(124.0), Value(66.0), Value(5.0)}; call(G.pan_447, undefined, t112798, uint32_t(5)); }), Value(112.0), Value(126.0), listed({listed({Value(0.0), TX(113), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t112796, NM(127), SITE(74551), t112797, uint32_t(4)); }); });
(void)({ const Value t112799 = P15_56567; ({ const Value t112800[] = {({ const Value t112801[] = {Value(112.0), Value(58.0), Value(124.0), Value(66.0), Value(5.0)}; call(G.pan_447, undefined, t112801, uint32_t(5)); }), Value(0.6), TX(123), Value(0.6)}; invoke(t112799, NM(117), SITE(74552), t112800, uint32_t(4)); }); });
(void)f115(P15_56567, listed({Value(130.0), Value(71.0), Value(176.0), Value(67.0), Value(4.0), Value(0.0), Value(0.6)}), undefined);
(void)({ const Value t112802 = P15_56567; ({ const Value t112803[] = {TX(7019), Value(1.4), TX(70), Value(0.9)}; invoke(t112802, NM(117), SITE(74553), t112803, uint32_t(4)); }); });
Value g_56569 = ({ const Value t112804[] = {Value((-37.0)), Value(72.0), Value(37.0), Value(108.0), Value(3.0)}; call(G.bx3_445, undefined, t112804, uint32_t(5)); });
(void)({ const Value t112805[] = {P15_56567, g_56569, Value(72.0), Value(108.0)}; call(G.hole_470, undefined, t112805, uint32_t(4)); });
(void)({ const Value t112806[] = {P15_56567, Value(73.0), Value(107.0), Value(7.0), Value(35.0), Value(35.0), TX(129), Value(0.8), Value(1.5)}; call(G.slats_469, undefined, t112806, uint32_t(9)); });
(void)({ const Value t112807 = P15_56567; ({ const Value t112808[] = {g_56569, Value(1.2), TX(119), Value(0.9)}; invoke(t112807, NM(117), SITE(74554), t112808, uint32_t(4)); }); });
(void)f96(P15_56567, TX(117), Value(57.0), 92.0, 9.4, TX(119), undefined);
(void)({ const Value t112809[] = {P15_56567, Value(77.0), Value(4.0), listed({listed({TX(143), Value(99.0)})})}; call(G.discs_507, undefined, t112809, uint32_t(4)); });
(void)({ const Value t112810 = P15_56567; ({ const Value t112811[] = {TX(7020), ({ const Value t112812[] = {Value(77.0), Value(86.0), Value(4.0)}; call(G.ov3_446, undefined, t112812, uint32_t(3)); })}; invoke(t112810, NM(133), SITE(74555), t112811, uint32_t(2)); }); });
(void)({ const Value t112813 = P15_56567; ({ const Value t112814[] = {({ const Value t112815[] = {Value((-86.0)), Value(54.0), Value(86.0), Value(68.0), Value(2.0)}; call(G.bx3_445, undefined, t112815, uint32_t(5)); }), TX(119)}; invoke(t112813, NM(116), SITE(74556), t112814, uint32_t(2)); }); });
(void)({ const Value t112816 = P15_56567; ({ const Value t112817[] = {({ const Value t112818[] = {Value((-86.0)), Value(54.0), Value(86.0), Value(68.0), Value(2.0)}; call(G.bx3_445, undefined, t112818, uint32_t(5)); }), Value(54.0), Value(68.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t112816, NM(127), SITE(74557), t112817, uint32_t(4)); }); });
(void)({ const Value t112819 = P15_56567; ({ const Value t112820[] = {TX(7021), Value(3.2), TX(119), Value(1.0)}; invoke(t112819, NM(117), SITE(74558), t112820, uint32_t(4)); }); });
(void)({ const Value t112821 = P15_56567; ({ const Value t112822[] = {({ const Value t112823[] = {Value((-26.0)), Value(56.0), Value(26.0), Value(66.0), Value(1.0)}; call(G.bx3_445, undefined, t112823, uint32_t(5)); }), TX(128), Value(0.7)}; invoke(t112821, NM(116), SITE(74559), t112822, uint32_t(3)); }); });
(void)({ const Value t112824 = P15_56567; ({ const Value t112825[] = {TX(7022), Value(3.0), TX(129), Value(0.7)}; invoke(t112824, NM(117), SITE(74560), t112825, uint32_t(4)); }); });
(void)({ const Value t112826[] = {P15_56567, Value(75.0), TX(121)}; call(G.plate_7267, undefined, t112826, uint32_t(3)); });
(void)({ const Value t112827 = P15_56567; ({ const Value t112828[] = {({ const Value t112829[] = {Value(82.0), Value(112.0), Value(88.0), Value(206.0), Value(2.4)}; call(G.bx3_445, undefined, t112829, uint32_t(5)); }), TX(119)}; invoke(t112827, NM(116), SITE(74561), t112828, uint32_t(2)); }); });
(void)({ const Value t112830 = P15_56567; ({ const Value t112831[] = {({ const Value t112832[] = {Value(79.0), Value(202.0), Value(91.0), Value(214.0), Value(3.0)}; call(G.bx3_445, undefined, t112832, uint32_t(5)); }), TX(119)}; invoke(t112830, NM(116), SITE(74562), t112831, uint32_t(2)); }); });
(void)({ const Value t112833[] = {P15_56567, Value(82.0), Value(134.0), Value(22.0), Value(20.0), TX(119)}; call(G.ears_461, undefined, t112833, uint32_t(6)); });
(void)({ const Value t112834 = P15_56567; ({ const Value t112835[] = {({ const Value t112836[] = {Value(18.0), Value(198.6), Value(38.0), Value(204.6), Value(2.0)}; call(G.bx3_445, undefined, t112836, uint32_t(5)); }), TX(119)}; invoke(t112834, NM(129), SITE(74563), t112835, uint32_t(2)); }); });
(void)({ const Value t112837 = P15_56567; ({ const Value t112838[] = {({ const Value t112839[] = {Value(20.0), Value(199.8), Value(36.0), Value(203.6), Value(1.0)}; call(G.bx3_445, undefined, t112839, uint32_t(5)); }), TX(118), Value(0.8)}; invoke(t112837, NM(129), SITE(74564), t112838, uint32_t(3)); }); });
return undefined;
}
// nose 13121
Value w8217(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56647 = c[0]; 
Value v_56648 = listed({Value(128.0), Value(118.0), Value(254.0), Value(111.0), Value(12.0), Value((-1.0)), Value(0.0)});
(void)f115(P15_56647, v_56648, made(SHAPE(11), {Value(0.0), Value(2.6)}));
(void)({ const Value t113436 = P15_56647; ({ const Value t113437[] = {TX(7058), Value(2.4), TX(70), Value(1.0)}; invoke(t113436, NM(117), SITE(74733), t113437, uint32_t(4)); }); });
(void)({ const Value t113438[] = {P15_56647, Value(131.0), Value(108.0)}; call(G.wipe_462, undefined, t113438, uint32_t(3)); });
(void)({ const Value t113439 = P15_56647; ({ const Value t113440[] = {({ const Value t113441[] = {Value(258.0), Value(104.0), Value(286.0), Value(98.0), Value(6.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t113441, uint32_t(7)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t113439, NM(116), SITE(74734), t113440, uint32_t(2)); }); });
(void)({ const Value t113442 = P15_56647; ({ const Value t113443[] = {({ const Value t113444[] = {Value((-62.0)), Value(263.0), Value(88.0), Value(281.0), Value(2.0)}; call(G.bx3_445, undefined, t113444, uint32_t(5)); }), listed({Value(214.0), Value(126.0), Value(44.0)}), Value(0.45)}; invoke(t113442, NM(116), SITE(74735), t113443, uint32_t(3)); }); });
for (Walk t113445(listed({Value(80.0), Value(102.0)})); t113445.next();) { Value x_56649 = t113445.now();
{
(void)({ const Value t113446 = P15_56647; ({ const Value t113447[] = {TX(117), ({ const Value t113448[] = {x_56649, Value(86.0), Value(8.6)}; call(G.ov3_446, undefined, t113448, uint32_t(3)); }), listed({Value(180.0), Value(192.0), Value(198.0)})}; invoke(t113446, NM(133), SITE(74736), t113447, uint32_t(3)); }); });
(void)({ const Value t113449 = P15_56647; ({ const Value t113450[] = {({ const Value t113451[] = {x_56649, Value(86.0), Value(9.4)}; call(G.ov3_446, undefined, t113451, uint32_t(3)); }), Value(1.6), TX(116), Value(0.9)}; invoke(t113449, NM(128), SITE(74737), t113450, uint32_t(4)); }); });
}
}
(void)({ const Value t113452 = P15_56647; ({ const Value t113453[] = {TX(143), ({ const Value t113454[] = {Value(112.0), Value(78.0), Value(121.0), Value(94.0), Value(2.0)}; call(G.bx3_445, undefined, t113454, uint32_t(5)); })}; invoke(t113452, NM(133), SITE(74738), t113453, uint32_t(2)); }); });
(void)({ const Value t113455 = P15_56647; ({ const Value t113456[] = {({ const Value t113457[] = {Value(66.0), Value(74.0), Value(124.0), Value(98.0), Value(6.0)}; call(G.bx3_445, undefined, t113457, uint32_t(5)); }), TX(70), Value(0.1)}; invoke(t113455, NM(129), SITE(74739), t113456, uint32_t(3)); }); });
(void)({ const Value t113458[] = {P15_56647, ({ const Value t113459[] = {Value((-44.0)), Value(80.0), Value(44.0), Value(96.0), Value(3.0)}; call(G.bx3_445, undefined, t113459, uint32_t(5)); }), Value(80.0), Value(96.0)}; call(G.hole_470, undefined, t113458, uint32_t(4)); });
(void)({ const Value t113460[] = {P15_56647, Value(81.0), Value(95.0), Value(2.0), Value(42.0), Value(42.0)}; call(G.slats_469, undefined, t113460, uint32_t(6)); });
(void)({ const Value t113461[] = {P15_56647, Value(38.0), Value(62.0), TX(119), Value(123.0), Value(114.0), Value(1.0)}; call(G.bump_7266, undefined, t113461, uint32_t(7)); });
(void)({ const Value t113462 = P15_56647; ({ const Value t113463[] = {Value(0.0), Value(50.0), Value(44.0), Value(20.0)}; invoke(t113462, NM(136), SITE(74740), t113463, uint32_t(4)); }); });
(void)({ const Value t113464 = P15_56647; ({ const Value t113465[] = {({ const Value t113466[] = {Value((-21.4)), Value(41.0), Value(21.4), Value(59.0), Value(1.0)}; call(G.bx3_445, undefined, t113466, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t113464, NM(116), SITE(74741), t113465, uint32_t(2)); }); });
(void)({ const Value t113467 = P15_56647; ({ const Value t113468[] = {({ const Value t113469[] = {Value(92.0), Value(288.0), Value(100.0), Value(292.0), Value(1.0)}; call(G.bx3_445, undefined, t113469, uint32_t(5)); }), TX(149)}; invoke(t113467, NM(129), SITE(74742), t113468, uint32_t(2)); }); });
return undefined;
}
// nose 14244
Value w8300(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56841 = c[0]; 
(void)f130(P15_56841, made(SHAPE(1433), {Value(122.0), Value(50.0), Value(312.0), TX(9), listed({Value(190.0), Value(110.0), Value(280.0), Value(104.0), Value(9.0), Value((-1.4)), Value(1.4)}), listed({Value(124.0), Value(162.0), Value(66.0), Value(72.0), Value(4.0)}), TX(116), listed({Value(92.0), Value(118.0), TX(116)}), Value(function(w8301, "lamps", 1, {}, 0)), Value(0.0)}));
Value b_56842 = ({ const Value t114483[] = {listed({Value((-122.0)), Value(26.0), Value(4.0)}), listed({Value(122.0), Value(26.0), Value(4.0)}), listed({Value(136.0), Value(58.0), Value(5.0)}), listed({Value(136.0), Value(86.0), Value(5.0)}), listed({Value(122.0), Value(92.0), Value(4.0)}), listed({Value((-122.0)), Value(92.0), Value(4.0)}), listed({Value((-136.0)), Value(86.0), Value(5.0)}), listed({Value((-136.0)), Value(58.0), Value(5.0)})}; call(G.pp_444, undefined, t114483, uint32_t(8)); });
(void)({ const Value t114484 = P15_56841; ({ const Value t114485[] = {b_56842, TX(116)}; invoke(t114484, NM(116), SITE(75045), t114485, uint32_t(2)); }); });
(void)({ const Value t114486 = P15_56841; ({ const Value t114487[] = {b_56842, Value(26.0), Value(92.0), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.25), TX(92), Value(0.35)}), listed({Value(0.42), TX(70), Value(0.3)}), listed({Value(0.7), TX(92), Value(0.45)}), listed({Value(0.85), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t114486, NM(127), SITE(75046), t114487, uint32_t(4)); }); });
(void)({ const Value t114488 = P15_56841; ({ const Value t114489[] = {b_56842, Value(0.9), TX(70), Value(0.6)}; invoke(t114488, NM(117), SITE(75047), t114489, uint32_t(4)); }); });
for (Walk t114490(listed({Value(44.0), Value(70.0)})); t114490.next();) { Value y_56845 = t114490.now();
(void)({ const Value t114491 = P15_56841; ({ const Value t114492[] = {glue({TX(7121), y_56845, TX(7122), y_56845}), Value(0.9), TX(70), Value(0.4)}; invoke(t114491, NM(117), SITE(75048), t114492, uint32_t(4)); }); });
}
{ double x_56846 = 12.0;
for (; (x_56846 < 130.0); (void)(x_56846 = (x_56846 + 20.0))) {
(void)({ const Value t114494 = P15_56841; ({ const Value t114495[] = {({ const Value t114496[] = {Value(x_56846), Value(80.0), Value(3.6)}; call(G.ov3_446, undefined, t114496, uint32_t(3)); }), TX(149)}; invoke(t114494, NM(129), SITE(75049), t114495, uint32_t(2)); }); });
} }
(void)({ const Value t114497 = P15_56841; ({ const Value t114498[] = {Value(0.0), Value(58.0), Value(33.0), Value(16.5)}; invoke(t114497, NM(136), SITE(75050), t114498, uint32_t(4)); }); });
(void)({ const Value t114499 = P15_56841; ({ const Value t114500[] = {({ const Value t114501[] = {Value((-15.6)), Value(50.4), Value(15.6), Value(65.6), Value(1.0)}; call(G.bx3_445, undefined, t114501, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t114499, NM(116), SITE(75051), t114500, uint32_t(2)); }); });
{ double x_56847 = 9.0;
for (; (x_56847 < 120.0); (void)(x_56847 = (x_56847 + 18.0))) {
(void)({ const Value t114503 = P15_56841; ({ const Value t114504[] = {({ const Value t114505[] = {Value(x_56847), Value(312.0), Value(3.0)}; call(G.ov3_446, undefined, t114505, uint32_t(3)); }), TX(149)}; invoke(t114503, NM(129), SITE(75052), t114504, uint32_t(2)); }); });
} }
(void)({ const Value t114506 = P15_56841; ({ const Value t114507[] = {({ const Value t114508[] = {Value((-70.0)), Value(326.0), Value(70.0), Value(372.0), Value(6.0)}; call(G.bx3_445, undefined, t114508, uint32_t(5)); }), listed({Value(24.0), Value(30.0), Value(66.0)})}; invoke(t114506, NM(116), SITE(75053), t114507, uint32_t(2)); }); });
(void)({ const Value t114509 = P15_56841; ({ const Value t114510[] = {({ const Value t114511[] = {Value((-70.0)), Value(326.0), Value(70.0), Value(372.0), Value(6.0)}; call(G.bx3_445, undefined, t114511, uint32_t(5)); }), Value(2.0), TX(116), Value(0.9)}; invoke(t114509, NM(117), SITE(75054), t114510, uint32_t(4)); }); });
(void)({ const Value t114512 = P15_56841; ({ const Value t114513[] = {({ const Value t114514[] = {Value(0.0), Value(349.0), Value(17.0)}; call(G.ov3_446, undefined, t114514, uint32_t(3)); }), listed({Value(226.0), Value(70.0), Value(52.0)})}; invoke(t114512, NM(116), SITE(75055), t114513, uint32_t(2)); }); });
for (Walk t114515(listed({listed({Value((-40.0)), Value(340.0)}), listed({Value(40.0), Value(340.0)}), listed({Value((-54.0)), Value(356.0)}), listed({Value(54.0), Value(356.0)})})); t114515.next();) { const Value t114516 = listOf(t114515.now()); Value x_56848 = element(t114516, 0.0); Value y_56849 = element(t114516, 1.0);
(void)({ const Value t114517 = P15_56841; ({ const Value t114518[] = {glue({TX(89), Value((num(x_56848) - 14.0)), TX(1), y_56849, TX(124), Value((num(x_56848) - 7.0)), TX(1), add(y_56849, Value(10.0)), TX(67), x_56848, TX(1), add(y_56849, Value(2.0)), TX(67), add(x_56848, Value(14.0)), TX(1), add(y_56849, Value(6.0))}), Value(2.4), TX(92), Value(0.8)}; invoke(t114517, NM(117), SITE(75056), t114518, uint32_t(4)); }); });
}
for (Walk t114519(listed({Value(92.0), Value(114.0)})); t114519.next();) { Value x_56850 = t114519.now();
{
(void)({ const Value t114520 = P15_56841; ({ const Value t114521[] = {({ const Value t114522[] = {x_56850, Value(348.0), Value(9.4)}; call(G.ov3_446, undefined, t114522, uint32_t(3)); }), TX(116)}; invoke(t114520, NM(129), SITE(75057), t114521, uint32_t(2)); }); });
(void)({ const Value t114523 = P15_56841; ({ const Value t114524[] = {({ const Value t114525[] = {x_56850, Value(348.0), Value(7.0)}; call(G.ov3_446, undefined, t114525, uint32_t(3)); }), TX(149)}; invoke(t114523, NM(129), SITE(75058), t114524, uint32_t(2)); }); });
}
}
(void)({ const Value t114526 = P15_56841; ({ const Value t114527[] = {TX(7123), Value(5.0), TX(116), Value(1.0)}; invoke(t114526, NM(128), SITE(75059), t114527, uint32_t(4)); }); });
return undefined;
}
// nose 15961
Value w8433(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57191 = c[0]; 
Value d_57192 = ({ const Value t116491[] = {Value((-20.0)), Value(34.0), Value(20.0), Value(57.0), Value(7.0)}; call(G.bx3_445, undefined, t116491, uint32_t(5)); });
(void)({ const Value t116492 = P15_57191; ({ const Value t116493[] = {d_57192, listed({Value(24.0), Value(28.0), Value(31.0)})}; invoke(t116492, NM(116), SITE(75740), t116493, uint32_t(2)); }); });
(void)({ const Value t116494 = P15_57191; ({ const Value t116495[] = {d_57192, Value(34.0), Value(57.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t116494, NM(127), SITE(75741), t116495, uint32_t(4)); }); });
(void)({ const Value t116496 = P15_57191; ({ const Value t116497[] = {d_57192, Value(0.6), TX(70), Value(0.8)}; invoke(t116496, NM(117), SITE(75742), t116497, uint32_t(4)); }); });
(void)({ const Value t116498 = P15_57191; ({ const Value t116499[] = {({ const Value t116500[] = {Value(8.0), Value(46.0), Value(4.0)}; call(G.ov3_446, undefined, t116500, uint32_t(3)); }), listed({Value(110.0), Value(208.0), Value(204.0)})}; invoke(t116498, NM(129), SITE(75743), t116499, uint32_t(2)); }); });
(void)({ const Value t116501 = P15_57191; ({ const Value t116502[] = {({ const Value t116503[] = {Value(8.0), Value(46.0), Value(1.6)}; call(G.ov3_446, undefined, t116503, uint32_t(3)); }), TX(92), Value(0.8)}; invoke(t116501, NM(129), SITE(75744), t116502, uint32_t(3)); }); });
(void)({ const Value t116504[] = {P15_57191, TX(117), ({ const Value t116505[] = {Value(12.0), Value(25.0), Value(22.0), Value(28.6), Value(1.4)}; call(G.bx3_445, undefined, t116505, uint32_t(5)); })}; call(G.strip_564, undefined, t116504, uint32_t(3)); });
(void)({ const Value t116506[] = {P15_57191, TX(143), ({ const Value t116507[] = {Value(23.0), Value(36.0), Value(25.4), Value(44.0), Value(1.0)}; call(G.bx3_445, undefined, t116507, uint32_t(5)); })}; call(G.strip_564, undefined, t116506, uint32_t(3)); });
return undefined;
}
// function 24016
Value w8679(const Call& c) { (void)c;     Value q2_58234 = c[0]; 
return ({ const Value t122088 = ({ const Value t122086 = q2_58234; ({ const Value t122087[] = {TX(1)}; invoke(t122086, NM(20), SITE(77885), t122087, uint32_t(1)); }); }); ({ const Value t122089[] = {global(NM(305), SITE(77886))}; invoke(t122088, NM(16), SITE(77887), t122089, uint32_t(1)); }); });
}
// function 24028
Value w8688(const Call& c) { (void)c;   const double t_58244 = num(c.fn->held_()[0]);  Value q2_58247 = c[0]; 
return ({ const Value t122131 = ({ const Value t122129 = Value(Jround(((num(q2_58247) * 255.0) / t_58244))); ({ const Value t122130[] = {Value(16.0)}; invoke(t122129, NM(1202), SITE(77908), t122130, uint32_t(1)); }); }); ({ const Value t122132[] = {Value(2.0), TX(10)}; invoke(t122131, NM(1203), SITE(77909), t122132, uint32_t(2)); }); });
}
// dress 24038
Value w8693(const Call& c) { Globals& G = *now_; (void)c;     Value i_58255 = c[0]; Value coat3_58256 = c[1]; 
Value A3_58257 = element(G.ART2_708, i_58255); Value c2_58258 = (equal(element(({ const Value t122159 = coat3_58256; truthy(t122159) ? t122159 : TX(2); }), 0.0), TX(1790)) ? coat3_58256 : TX(313)); double n3_58259 = ({ double t122160 = (num(i_58255) * 7.0); Jmod(t122160, num(lengthOf(G.SUITS_723, SITE(77919)))); }); Value s2_58260 = ({ const Value t122165 = ({ const Value t122163 = ({ const Value t122161 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t122162[] = {Value(function(w8694, "", 1, {Value(n3_58259)}, 2))}; invoke(t122161, NM(16), SITE(77920), t122162, uint32_t(1)); }); }); ({ const Value t122164[] = {Value(function(w8695, "", 1, {c2_58258}, 2))}; invoke(t122163, NM(208), SITE(77921), t122164, uint32_t(1)); }); }); truthy(t122165) ? t122165 : element(G.SUITS_723, 2.0); });
return ({ Obj* t122166 = object(2); copyInto(t122166, (truthy(({ Value t122168; t122168 = ({ const Value t122169 = A3_58257; if (t122169.none()) goto L122167; get(t122169, NM(2459), SITE(77922)); }); L122167: t122168; })) ? made(SHAPE(1460), {G.SUIT_699, TX(8176), TX(311)}) : made(SHAPE(1461), {element(s2_58260, 0.0), element(s2_58260, 1.0)}))); copyInto(t122166, (truthy(({ Value t122171; t122171 = ({ const Value t122172 = A3_58257; if (t122172.none()) goto L122170; get(t122172, NM(297), SITE(77924)); }); L122170: t122171; })) ? made(SHAPE(1462), {get(A3_58257, NM(297), SITE(77923))}) : Value(0.0))); Value{t122166}; });
}
// bars3 28263
Value w8862(const Call& c) { (void)c;     Value P15_58994 = c[0]; Value y02_58995 = c[1]; Value y12_58996 = c[2]; Value n3_58997 = c[3]; Value x_58998 = c[4]; Value t126959 = c[5]; if (t126959.undef()) t126959 = TX(119); Value col_58999 = t126959; Value t126960 = c[6]; if (t126960.undef()) t126960 = Value(0.8); Value w_59000 = t126960; Value t126961 = c[7]; if (t126961.undef()) t126961 = Value(0.9); Value a2_59001 = t126961; 
{ double i_59002 = 0.0;
for (; less(Value(i_59002), n3_58997, 0); (i_59002 = (i_59002 + 1.0))) {
{
Value y_59003 = add(y02_58995, Value(({ double t126964 = ({ double t126963 = (num(y12_58996) - num(y02_58995)); (t126963 * i_59002); }); (t126964 / (num(n3_58997) - 1.0)); })));
(void)({ const Value t126965 = P15_58994; ({ const Value t126966[] = {glue({TX(89), Value((-num(x_58998))), TX(1), y_59003, TX(69), x_58998, TX(1), y_59003}), w_59000, col_58999, a2_59001}; invoke(t126965, NM(117), SITE(79548), t126966, uint32_t(4)); }); });
}
} }
return undefined;
}
// f3 28973
Value f8887(double d_59143, Value x_59141) { 
return glue({TX(89), Value((num(add(x_59141, Value(0.2))) - d_59143)), TX(1), Value((66.6 - d_59143)), TX(69), add(add(x_59141, Value(6.2)), Value(d_59143)), TX(1), Value((66.6 - d_59143)), TX(124), add(add(x_59141, Value(6.8)), Value(d_59143)), TX(1), Value((66.6 - d_59143)), TX(67), add(add(x_59141, Value(7.0)), Value(d_59143)), TX(1), Value((67.0 - d_59143)), TX(67), add(add(x_59141, Value(7.0)), Value(d_59143)), TX(1), Value(67.6), TX(124), add(add(x_59141, Value(6.8)), Value(d_59143)), TX(9258), add(add(x_59141, Value(7.6)), Value(d_59143)), TX(9259), add(add(x_59141, Value(8.6)), Value(d_59143)), TX(1), Value(78.6), TX(124), add(add(x_59141, Value(8.8)), Value(d_59143)), TX(1), Value((79.4 + d_59143)), TX(67), add(add(x_59141, Value(8.4)), Value(d_59143)), TX(1), Value((79.8 + d_59143)), TX(67), add(add(x_59141, Value(7.6)), Value(d_59143)), TX(1), Value((79.8 + d_59143)), TX(69), Value((num(add(x_59141, Value(2.6))) - d_59143)), TX(1), Value((79.8 + d_59143)), TX(124), Value((num(add(x_59141, Value(1.8))) - d_59143)), TX(1), Value((79.8 + d_59143)), TX(67), Value((num(add(x_59141, Value(1.4))) - d_59143)), TX(1), Value((79.4 + d_59143)), TX(67), Value((num(add(x_59141, Value(1.2))) - d_59143)), TX(9260), Value((num(add(x_59141, Value(0.2))) - d_59143)), TX(9259), Value(((num(x_59141) - 0.6) - d_59143)), TX(9258), Value(((num(x_59141) - 0.6) - d_59143)), TX(9261), Value(((num(x_59141) - 0.6) - d_59143)), TX(1), Value((67.0 - d_59143)), TX(67), Value(((num(x_59141) - 0.4) - d_59143)), TX(1), Value((66.6 - d_59143)), TX(67), Value((num(add(x_59141, Value(0.2))) - d_59143)), TX(1), Value((66.6 - d_59143)), TX(91)});
}
// function 29565
Value w8912(const Call& c) { (void)c;     const Value t129191 = listOf(c[0]); Value q2_59273 = element(t129191, 0.0); Value a2_59274 = element(t129191, 1.0); 
return listed({q2_59273, (less(a2_59274, Value(0.0), 0) ? TX(92) : TX(70)), Value(std::fabs(num(a2_59274)))});
}
// front 30186
Value w8953(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59489 = c[0]; 
(void)({ const Value t130193 = P15_59489; ({ const Value t130194[] = {Value(74.0), Value(32.7), Value(24.6)}; invoke(t130193, NM(150), SITE(80836), t130194, uint32_t(3)); }); });
(void)({ const Value t130195 = P15_59489; ({ const Value t130196[] = {TX(9679), TX(70)}; invoke(t130195, NM(116), SITE(80837), t130196, uint32_t(2)); }); });
(void)({ const Value t130197 = P15_59489; ({ const Value t130198[] = {TX(9680), TX(1973)}; invoke(t130197, NM(116), SITE(80838), t130198, uint32_t(2)); }); });
(void)({ const Value t130199 = P15_59489; ({ const Value t130200[] = {TX(9681), TX(281)}; invoke(t130199, NM(129), SITE(80839), t130200, uint32_t(2)); }); });
Value O2_59490 = ({ const Value t130201[] = {listed({listed({Value(70.0), Value(12.6), Value(1.0)}), listed({Value(80.0), Value(13.4)}), listed({Value(86.4), Value(18.0)}), listed({Value(88.0), Value(27.0)}), listed({Value(89.0), Value(38.0)}), listed({Value(89.2), Value(50.0)}), listed({Value(87.6), Value(60.0)}), listed({Value(84.4), Value(69.0)}), listed({Value(80.0), Value(77.4)}), listed({Value(74.0), Value(86.0)}), listed({Value(66.4), Value(94.6), Value(1.0)}), listed({Value(60.0), Value(105.6)}), listed({Value(53.2), Value(119.0)}), listed({Value(47.4), Value(129.0)}), listed({Value(40.6), Value(133.4)}), listed({Value(22.0), Value(135.4)}), listed({Value(0.0), Value(136.0)})})}; call(G.hull2_835, undefined, t130201, uint32_t(1)); });
(void)({ const Value t130202[] = {P15_59489, O2_59490, Value(89.2), Value(136.0), made(SHAPE(1471), {Value(0.3)})}; call(G.shell2_839, undefined, t130202, uint32_t(5)); });
(void)({ const Value t130203[] = {P15_59489, ({ const Value t130204[] = {listed({listed({Value(0.0), Value(96.4)}), listed({Value(40.0), Value(95.4)}), listed({Value(62.4), Value(93.6), Value(1.0)}), listed({Value(63.8), Value(96.0), Value(1.0)}), listed({Value(54.6), Value(114.0)}), listed({Value(47.6), Value(126.4)}), listed({Value(44.0), Value(129.4)}), listed({Value(38.0), Value(130.8)}), listed({Value(0.0), Value(132.4)})})}; call(G.hull2_835, undefined, t130204, uint32_t(1)); }), ({ const Value t130205[] = {listed({listed({Value(0.0), Value(97.8)}), listed({Value(40.0), Value(96.8)}), listed({Value(60.6), Value(95.2), Value(1.0)}), listed({Value(52.0), Value(112.0)}), listed({Value(45.4), Value(124.4)}), listed({Value(42.0), Value(127.2)}), listed({Value(36.0), Value(128.6)}), listed({Value(0.0), Value(130.2)})})}; call(G.hull2_835, undefined, t130205, uint32_t(1)); }), Value(96.0), Value(130.0)}; call(G.pane4_840, undefined, t130203, uint32_t(5)); });
(void)({ const Value t130206 = P15_59489; ({ const Value t130207[] = {TX(9682), Value(0.9), TX(70)}; invoke(t130206, NM(117), SITE(80840), t130207, uint32_t(3)); }); });
(void)({ const Value t130208 = P15_59489; ({ const Value t130209[] = {TX(9683), Value(0.9), TX(70)}; invoke(t130208, NM(117), SITE(80841), t130209, uint32_t(3)); }); });
(void)({ const Value t130210 = P15_59489; ({ const Value t130211[] = {({ const Value t130212[] = {listed({listed({Value(0.0), Value(68.0)}), listed({Value(44.0), Value(67.2)}), listed({Value(74.0), Value(71.6), Value(1.0)}), listed({Value(70.4), Value(82.0)}), listed({Value(62.0), Value(92.6), Value(1.0)}), listed({Value(40.0), Value(94.6)}), listed({Value(0.0), Value(95.6)})})}; call(G.hull2_835, undefined, t130212, uint32_t(1)); }), Value(67.0), Value(95.6), listed({listed({Value(0.0), TX(113), Value(0.7)}), listed({Value(0.45), TX(113), Value(0.28)}), listed({Value(1.0), TX(281), Value(0.25)})})}; invoke(t130210, NM(127), SITE(80842), t130211, uint32_t(4)); }); });
(void)({ const Value t130213 = P15_59489; ({ const Value t130214[] = {TX(9684), Value(0.5), TX(123), Value(0.8)}; invoke(t130213, NM(128), SITE(80843), t130214, uint32_t(4)); }); });
(void)({ const Value t130215 = P15_59489; ({ const Value t130216[] = {TX(9685), TX(281), Value(0.5)}; invoke(t130215, NM(129), SITE(80844), t130216, uint32_t(3)); }); });
(void)({ const Value t130217 = P15_59489; ({ const Value t130218[] = {TX(9686), Value(0.8), TX(113), Value(0.6)}; invoke(t130217, NM(128), SITE(80845), t130218, uint32_t(4)); }); });
(void)({ const Value t130219 = P15_59489; ({ const Value t130220[] = {TX(9687), Value(66.0), Value(93.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t130219, NM(135), SITE(80846), t130220, uint32_t(4)); }); });
(void)({ const Value t130221 = P15_59489; ({ const Value t130222[] = {({ const Value t130223[] = {listed({listed({Value(0.0), Value(52.8)}), listed({Value(36.0), Value(52.8)}), listed({Value(42.0), Value(54.0)}), listed({Value(44.6), Value(58.0), Value(1.0)}), listed({Value(43.0), Value(67.4), Value(1.0)}), listed({Value(0.0), Value(68.4)})})}; call(G.hull2_835, undefined, t130223, uint32_t(1)); }), TX(120)}; invoke(t130221, NM(116), SITE(80847), t130222, uint32_t(2)); }); });
(void)({ const Value t130224 = P15_59489; ({ const Value t130225[] = {({ const Value t130226[] = {listed({listed({Value(0.0), Value(52.8)}), listed({Value(36.0), Value(52.8)}), listed({Value(42.0), Value(54.0)}), listed({Value(44.6), Value(58.0), Value(1.0)}), listed({Value(43.0), Value(67.4), Value(1.0)}), listed({Value(0.0), Value(68.4)})})}; call(G.hull2_835, undefined, t130226, uint32_t(1)); }), Value(52.0), Value(68.4), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.7), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t130224, NM(127), SITE(80848), t130225, uint32_t(4)); }); });
(void)({ const Value t130227 = P15_59489; ({ const Value t130228[] = {({ const Value t130230 = ({ const Value t130229[] = {listed({listed({Value(43.0), Value(67.4), Value(1.0)}), listed({Value(0.0), Value(68.4)})})}; call(G.hull2_835, undefined, t130229, uint32_t(1)); }); ({ const Value t130231[] = {TX(4008), TX(2)}; invoke(t130230, NM(1662), SITE(80849), t130231, uint32_t(2)); }); }), Value(0.5), TX(123), Value(0.8)}; invoke(t130227, NM(117), SITE(80850), t130228, uint32_t(4)); }); });
Value g_59491 = ({ const Value t130232[] = {listed({listed({Value(0.0), Value(53.8)}), listed({Value(35.0), Value(54.0)}), listed({Value(37.6), Value(57.0)}), listed({Value(39.0), Value(64.6), Value(1.0)}), listed({Value(0.0), Value(65.2)})})}; call(G.hull2_835, undefined, t130232, uint32_t(1)); });
(void)({ const Value t130233 = P15_59489; ({ const Value t130234[] = {g_59491, TX(70)}; invoke(t130233, NM(116), SITE(80851), t130234, uint32_t(2)); }); });
{ double y_59495 = 55.6;
for (; (y_59495 < 64.6); (void)(y_59495 = (y_59495 + 1.8))) {
(void)({ const Value t130236 = P15_59489; ({ const Value t130237[] = {glue({TX(89), Value(((-37.0) - ((y_59495 - 56.0) * 0.2))), TX(1), Value(y_59495), TX(69), Value((37.0 + ((y_59495 - 56.0) * 0.2))), TX(1), Value(y_59495)}), Value(0.3), listed({Value(54.0), Value(60.0), Value(64.0)}), Value(0.7)}; invoke(t130236, NM(117), SITE(80852), t130237, uint32_t(4)); }); });
} }
(void)({ const Value t130238 = P15_59489; ({ const Value t130239[] = {g_59491, Value(0.4), TX(123), Value(0.8)}; invoke(t130238, NM(117), SITE(80853), t130239, uint32_t(4)); }); });
Value L5_59492 = TX(9688);
(void)({ const Value t130240 = P15_59489; ({ const Value t130241[] = {L5_59492, TX(70)}; invoke(t130240, NM(129), SITE(80854), t130241, uint32_t(2)); }); });
(void)({ const Value t130242 = P15_59489; ({ const Value t130243[] = {TX(117), L5_59492, listed({Value(74.0), Value(84.0), Value(90.0)})}; invoke(t130242, NM(133), SITE(80855), t130243, uint32_t(3)); }); });
if (!truthy(({ const Value t130244[] = {P15_59489, TX(117)}; call(G.on_841, undefined, t130244, uint32_t(2)); }))) {
{
(void)({ const Value t130245 = P15_59489; ({ const Value t130246[] = {L5_59492, Value(56.0), Value(73.0), listed({listed({Value(0.0), listed({Value(164.0), Value(174.0), Value(180.0)}), Value(0.55)}), listed({Value(0.4), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.2)}), listed({Value(1.0), listed({Value(40.0), Value(48.0), Value(54.0)}), Value(0.8)})})}; invoke(t130245, NM(135), SITE(80856), t130246, uint32_t(4)); }); });
(void)({ const Value t130247 = P15_59489; ({ const Value t130248[] = {({ const Value t130249[] = {Value(51.6), Value(61.8), Value(5.2)}; call(G.el_838, undefined, t130249, uint32_t(3)); }), listed({Value(176.0), Value(184.0), Value(188.0)})}; invoke(t130247, NM(129), SITE(80857), t130248, uint32_t(2)); }); });
(void)({ const Value t130250 = P15_59489; ({ const Value t130251[] = {({ const Value t130252[] = {Value(51.6), Value(61.8), Value(5.2)}; call(G.el_838, undefined, t130252, uint32_t(3)); }), Value(56.0), Value(67.0), listed({listed({Value(0.0), TX(92), Value(0.4)}), listed({Value(0.5), listed({Value(96.0), Value(106.0), Value(112.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(150.0), Value(160.0), Value(165.0)}), Value(0.6)})})}; invoke(t130250, NM(135), SITE(80858), t130251, uint32_t(4)); }); });
(void)({ const Value t130253 = P15_59489; ({ const Value t130254[] = {({ const Value t130255[] = {Value(51.6), Value(61.8), Value(1.7)}; call(G.el_838, undefined, t130255, uint32_t(3)); }), listed({Value(58.0), Value(66.0), Value(72.0)})}; invoke(t130253, NM(129), SITE(80859), t130254, uint32_t(2)); }); });
(void)({ const Value t130256 = P15_59489; ({ const Value t130257[] = {({ const Value t130258[] = {Value(66.6), Value(64.2), Value(6.4), Value(5.4)}; call(G.el_838, undefined, t130258, uint32_t(4)); }), listed({Value(168.0), Value(177.0), Value(182.0)})}; invoke(t130256, NM(129), SITE(80860), t130257, uint32_t(2)); }); });
(void)({ const Value t130259 = P15_59489; ({ const Value t130260[] = {({ const Value t130261[] = {Value(66.6), Value(64.2), Value(6.4), Value(5.4)}; call(G.el_838, undefined, t130261, uint32_t(4)); }), Value(58.0), Value(70.0), listed({listed({Value(0.0), TX(92), Value(0.45)}), listed({Value(0.5), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(146.0), Value(156.0), Value(162.0)}), Value(0.6)})})}; invoke(t130259, NM(135), SITE(80861), t130260, uint32_t(4)); }); });
(void)({ const Value t130262 = P15_59489; ({ const Value t130263[] = {({ const Value t130264[] = {Value(66.6), Value(64.2), Value(2.0)}; call(G.el_838, undefined, t130264, uint32_t(3)); }), listed({Value(54.0), Value(62.0), Value(68.0)})}; invoke(t130262, NM(129), SITE(80862), t130263, uint32_t(2)); }); });
(void)({ const Value t130265 = P15_59489; ({ const Value t130266[] = {TX(9689), listed({Value(150.0), Value(160.0), Value(166.0)}), Value(0.75)}; invoke(t130265, NM(129), SITE(80863), t130266, uint32_t(3)); }); });
}
}
(void)({ const Value t130267 = P15_59489; ({ const Value t130268[] = {TX(9690), TX(92), Value(0.3)}; invoke(t130267, NM(129), SITE(80864), t130268, uint32_t(3)); }); });
(void)({ const Value t130269 = P15_59489; ({ const Value t130270[] = {L5_59492, Value(0.5), TX(70), Value(0.9)}; invoke(t130269, NM(128), SITE(80865), t130270, uint32_t(4)); }); });
(void)({ const Value t130271 = P15_59489; ({ const Value t130272[] = {TX(9691), Value(0.5), TX(123), Value(0.8)}; invoke(t130271, NM(128), SITE(80866), t130272, uint32_t(4)); }); });
(void)({ const Value t130273 = P15_59489; ({ const Value t130274[] = {({ const Value t130275[] = {listed({listed({Value(0.0), Value(45.0)}), listed({Value(88.8), Value(45.0), Value(1.0)}), listed({Value(87.8), Value(58.0), Value(1.0)}), listed({Value(82.0), Value(58.4)}), listed({Value(46.0), Value(54.6)}), listed({Value(40.0), Value(52.4)}), listed({Value(0.0), Value(52.0)})})}; call(G.hull2_835, undefined, t130275, uint32_t(1)); }), Value(45.0), Value(58.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.7), TX(113), Value(0.35)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t130273, NM(127), SITE(80867), t130274, uint32_t(4)); }); });
(void)({ const Value t130276 = P15_59489; ({ const Value t130277[] = {TX(9692), TX(281)}; invoke(t130276, NM(129), SITE(80868), t130277, uint32_t(2)); }); });
(void)({ const Value t130278 = P15_59489; ({ const Value t130279[] = {TX(9693), TX(70)}; invoke(t130278, NM(129), SITE(80869), t130279, uint32_t(2)); }); });
(void)({ const Value t130280 = P15_59489; ({ const Value t130281[] = {TX(143), TX(9694), listed({Value(170.0), Value(164.0), Value(152.0)})}; invoke(t130280, NM(133), SITE(80870), t130281, uint32_t(3)); }); });
{ double x_59496 = 70.4;
for (; (x_59496 < 79.0); (void)(x_59496 = (x_59496 + 1.5))) {
(void)({ const Value t130283 = P15_59489; ({ const Value t130284[] = {glue({TX(89), Value(x_59496), TX(9695), Value(x_59496), TX(9696)}), Value(0.22), listed({Value(96.0), Value(90.0), Value(80.0)}), Value(0.6)}; invoke(t130283, NM(128), SITE(80871), t130284, uint32_t(4)); }); });
} }
(void)({ const Value t130285 = P15_59489; ({ const Value t130286[] = {TX(9697), TX(70)}; invoke(t130285, NM(129), SITE(80872), t130286, uint32_t(2)); }); });
(void)({ const Value t130287 = P15_59489; ({ const Value t130288[] = {TX(9698), Value(0.4), TX(123), Value(0.45)}; invoke(t130287, NM(128), SITE(80873), t130288, uint32_t(4)); }); });
(void)({ const Value t130289 = P15_59489; ({ const Value t130290[] = {TX(9699), TX(113), Value(0.3)}; invoke(t130289, NM(129), SITE(80874), t130290, uint32_t(3)); }); });
Value m3_59493 = TX(9700);
(void)({ const Value t130291 = P15_59489; ({ const Value t130292[] = {m3_59493, TX(70)}; invoke(t130291, NM(116), SITE(80875), t130292, uint32_t(2)); }); });
(void)({ const Value t130293 = P15_59489; ({ const Value t130294[] = {TX(9701), Value(28.0), Value(43.0), listed({listed({Value(0.0), listed({Value(52.0), Value(57.0), Value(61.0)})}), listed({Value(1.0), listed({Value(104.0), Value(111.0), Value(116.0)})})})}; invoke(t130293, NM(127), SITE(80876), t130294, uint32_t(4)); }); });
{ double y_59497 = 29.8;
for (; (y_59497 < 42.6); (void)(y_59497 = (y_59497 + 1.7))) {
(void)({ const Value t130296 = P15_59489; ({ const Value t130297[] = {glue({TX(9702), Value(y_59497), TX(9703), Value(y_59497)}), Value(0.7), TX(70), Value(0.75)}; invoke(t130296, NM(117), SITE(80877), t130297, uint32_t(4)); }); });
} }
(void)({ const Value t130298 = P15_59489; ({ const Value t130299[] = {TX(9704), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t130298, NM(129), SITE(80878), t130299, uint32_t(2)); }); });
(void)({ const Value t130300 = P15_59489; ({ const Value t130301[] = {m3_59493, Value(0.5), TX(123), Value(0.8)}; invoke(t130300, NM(117), SITE(80879), t130301, uint32_t(4)); }); });
(void)({ const Value t130302 = P15_59489; ({ const Value t130303[] = {Value(0.0), Value(43.4), Value(33.0), Value(16.4)}; invoke(t130302, NM(136), SITE(80880), t130303, uint32_t(4)); }); });
(void)({ const Value t130304 = P15_59489; ({ const Value t130305[] = {TX(9705), TX(70)}; invoke(t130304, NM(129), SITE(80881), t130305, uint32_t(2)); }); });
(void)({ const Value t130306 = P15_59489; ({ const Value t130307[] = {TX(9706), Value(0.8), TX(281)}; invoke(t130306, NM(128), SITE(80882), t130307, uint32_t(3)); }); });
(void)({ const Value t130308 = P15_59489; ({ const Value t130309[] = {TX(9707), Value(0.4), TX(123), Value(0.5)}; invoke(t130308, NM(117), SITE(80883), t130309, uint32_t(4)); }); });
Value li_59494 = TX(9708);
(void)({ const Value t130310 = P15_59489; ({ const Value t130311[] = {li_59494, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t130310, NM(116), SITE(80884), t130311, uint32_t(2)); }); });
(void)({ const Value t130312 = P15_59489; ({ const Value t130313[] = {li_59494, Value(11.8), Value(24.0), listed({listed({Value(0.0), TX(70)}), listed({Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.5)})})}; invoke(t130312, NM(127), SITE(80885), t130313, uint32_t(4)); }); });
(void)({ const Value t130314 = P15_59489; ({ const Value t130315[] = {TX(9709), Value(0.5), TX(123), Value(0.5)}; invoke(t130314, NM(128), SITE(80886), t130315, uint32_t(4)); }); });
return undefined;
}
// draw 33355
Value w9068(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60325 = c[0]; 
Value c2_60326 = listed({Value(152.0), Value(159.0), Value(163.0)});
(void)({ const Value t135626[] = {P15_60325, Value(3.0), Value(24.0)}; call(G.stalks_751, undefined, t135626, uint32_t(3)); });
for (Walk t135627(listed({Value((-1.0)), Value(1.0)})); t135627.next();) { Value k_60328 = t135627.now();
{
(void)({ const Value t135628[] = {P15_60325, listed({listed({Value((num(k_60328) * 3.0)), Value(0.0)}), listed({Value((num(k_60328) * 16.0)), Value(3.4)})}), Value(7.4), Value(4.6), c2_60326}; call(G.spoke2_749, undefined, t135628, uint32_t(5)); });
(void)({ const Value t135629 = P15_60325; ({ const Value t135630[] = {glue({TX(89), Value((num(k_60328) * 7.0)), TX(10741), Value((num(k_60328) * 15.0)), TX(10742)}), Value(0.5), TX(92), Value(0.35)}; invoke(t135629, NM(117), SITE(82950), t135630, uint32_t(4)); }); });
}
}
(void)({ const Value t135631[] = {P15_60325, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-16.0))})}), Value(7.6), Value(5.0), c2_60326}; call(G.spoke2_749, undefined, t135631, uint32_t(5)); });
(void)({ const Value t135632[] = {P15_60325, Value(17.4), Value(3.3), listed({Value(40.0), Value(43.0), Value(45.0)})}; call(G.rim_748, undefined, t135632, uint32_t(4)); });
Value h4_60327 = ({ const Value t135633[] = {Value(0.0), Value(0.0), Value(6.8)}; call(G.ov4_741, undefined, t135633, uint32_t(3)); });
(void)({ const Value t135634 = P15_60325; ({ const Value t135635[] = {h4_60327, Value((-7.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(92.0), Value(98.0), Value(102.0)})}), listed({Value(1.0), listed({Value(184.0), Value(190.0), Value(194.0)})})})}; invoke(t135634, NM(127), SITE(82951), t135635, uint32_t(4)); }); });
(void)({ const Value t135636 = P15_60325; ({ const Value t135637[] = {({ const Value t135638[] = {Value(0.0), Value(0.0), Value(5.7)}; call(G.ov4_741, undefined, t135638, uint32_t(3)); }), Value((-6.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t135636, NM(127), SITE(82952), t135637, uint32_t(4)); }); });
(void)({ const Value t135639 = P15_60325; ({ const Value t135640[] = {h4_60327, Value(0.35), TX(70), Value(0.7)}; invoke(t135639, NM(117), SITE(82953), t135640, uint32_t(4)); }); });
(void)({ const Value t135641 = P15_60325; ({ const Value t135642[] = {({ const Value t135643[] = {Value(0.0), Value(0.0), Value(5.7)}; call(G.ov4_741, undefined, t135643, uint32_t(3)); }), Value(0.3), TX(70), Value(0.8)}; invoke(t135641, NM(117), SITE(82954), t135642, uint32_t(4)); }); });
return undefined;
}
// front 33935
Value w9092(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60423 = c[0]; 
(void)({ const Value t136798 = P15_60423; ({ const Value t136799[] = {({ const Value t136800[] = {Value((-66.0)), Value(13.0), Value(132.0), Value(24.0)}; call(G.box4_742, undefined, t136800, uint32_t(4)); }), TX(70)}; invoke(t136798, NM(116), SITE(83348), t136799, uint32_t(2)); }); });
(void)({ const Value t136801 = P15_60423; ({ const Value t136802[] = {Value(79.6), Value(31.4), Value(24.5)}; invoke(t136801, NM(150), SITE(83349), t136802, uint32_t(3)); }); });
(void)({ const Value t136803[] = {P15_60423, ({ const Value t136804[] = {G.E51f_905}; call(G.half_737, undefined, t136804, uint32_t(1)); }), Value(197.0), Value(12.0), Value(112.4), Value(76.0)}; call(G.paint_744, undefined, t136803, uint32_t(6)); });
(void)({ const Value t136805[] = {P15_60423, ({ const Value t136806[] = {TX(10956)}; call(G.half_737, undefined, t136806, uint32_t(1)); }), ({ const Value t136807[] = {TX(10957)}; call(G.half_737, undefined, t136807, uint32_t(1)); }), Value(81.0), Value(109.0)}; call(G.pane2_746, undefined, t136805, uint32_t(5)); });
(void)({ const Value t136808 = P15_60423; ({ const Value t136809[] = {({ const Value t136810[] = {TX(10958)}; call(G.run2_740, undefined, t136810, uint32_t(1)); }), Value(1.1), TX(70), Value(0.95)}; invoke(t136808, NM(117), SITE(83350), t136809, uint32_t(4)); }); });
(void)({ const Value t136811 = P15_60423; ({ const Value t136812[] = {({ const Value t136813[] = {TX(10959)}; call(G.half_737, undefined, t136813, uint32_t(1)); }), Value(33.0), Value(80.0), listed({listed({Value(0.0), TX(281), Value(0.12)}), listed({Value(0.3), TX(113), Value(0.12)}), listed({Value(0.75), TX(113), Value(0.34)}), listed({Value(1.0), TX(113), Value(0.16)})})}; invoke(t136811, NM(127), SITE(83351), t136812, uint32_t(4)); }); });
(void)({ const Value t136814 = P15_60423; ({ const Value t136815[] = {({ const Value t136816[] = {TX(10960)}; call(G.run2_740, undefined, t136816, uint32_t(1)); }), Value(0.5), TX(123), Value(0.5)}; invoke(t136814, NM(128), SITE(83352), t136815, uint32_t(4)); }); });
(void)({ const Value t136817 = P15_60423; ({ const Value t136818[] = {({ const Value t136819[] = {TX(10961)}; call(G.shut_739, undefined, t136819, uint32_t(1)); }), Value(38.0), Value(79.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(1.0), TX(281), Value(0.4)})})}; invoke(t136817, NM(135), SITE(83353), t136818, uint32_t(4)); }); });
(void)({ const Value t136820 = P15_60423; ({ const Value t136821[] = {({ const Value t136822[] = {TX(10962)}; call(G.shut_739, undefined, t136822, uint32_t(1)); }), Value(50.0), Value(80.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.7), TX(113), Value(0.45)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t136820, NM(135), SITE(83354), t136821, uint32_t(4)); }); });
{
Value d_60429 = ({ const Value t136823[] = {TX(10963)}; call(G.shut_739, undefined, t136823, uint32_t(1)); });
(void)({ const Value t136824 = P15_60423; ({ const Value t136825[] = {d_60429, TX(281)}; invoke(t136824, NM(129), SITE(83355), t136825, uint32_t(2)); }); });
(void)({ const Value t136826 = P15_60423; ({ const Value t136827[] = {({ const Value t136828[] = {TX(10964)}; call(G.shut_739, undefined, t136828, uint32_t(1)); }), TX(70)}; invoke(t136826, NM(129), SITE(83356), t136827, uint32_t(2)); }); });
(void)({ const Value t136829 = P15_60423; ({ const Value t136830[] = {d_60429, Value(0.35), TX(123), Value(0.7)}; invoke(t136829, NM(128), SITE(83357), t136830, uint32_t(4)); }); });
}
(void)({ const Value t136831 = P15_60423; ({ const Value t136832[] = {({ const Value t136833[] = {TX(10965)}; call(G.shut_739, undefined, t136833, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t136831, NM(128), SITE(83358), t136832, uint32_t(4)); }); });
(void)({ const Value t136834 = P15_60423; ({ const Value t136835[] = {({ const Value t136836[] = {TX(10965)}; call(G.shut_739, undefined, t136836, uint32_t(1)); }), Value(49.0), Value(61.0), listed({listed({Value(0.0), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.25)})})}; invoke(t136834, NM(135), SITE(83359), t136835, uint32_t(4)); }); });
Value L5_60424 = ({ const Value t136837[] = {TX(10966)}; call(G.shut_739, undefined, t136837, uint32_t(1)); });
(void)({ const Value t136838 = P15_60423; ({ const Value t136839[] = {L5_60424, TX(70)}; invoke(t136838, NM(129), SITE(83360), t136839, uint32_t(2)); }); });
Value I2_60425 = ({ const Value t136840[] = {TX(10967)}; call(G.shut_739, undefined, t136840, uint32_t(1)); });
(void)({ const Value t136841 = P15_60423; ({ const Value t136842[] = {I2_60425, listed({Value(74.0), Value(82.0), Value(86.0)})}; invoke(t136841, NM(129), SITE(83361), t136842, uint32_t(2)); }); });
(void)({ const Value t136843 = P15_60423; ({ const Value t136844[] = {I2_60425, Value(37.0), Value(46.0), listed({listed({Value(0.0), listed({Value(44.0), Value(50.0), Value(54.0)})}), listed({Value(0.6), listed({Value(92.0), Value(101.0), Value(106.0)})}), listed({Value(1.0), listed({Value(60.0), Value(67.0), Value(71.0)})})})}; invoke(t136843, NM(135), SITE(83362), t136844, uint32_t(4)); }); });
(void)({ const Value t136845 = P15_60423; ({ const Value t136846[] = {({ const Value t136847[] = {Value(66.4), Value(39.0), Value(10.4), Value(5.8), Value(0.8)}; call(G.box4_742, undefined, t136847, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t136845, NM(129), SITE(83363), t136846, uint32_t(2)); }); });
(void)({ const Value t136848 = P15_60423; ({ const Value t136849[] = {TX(117), ({ const Value t136850[] = {Value(67.2), Value(39.6), Value(8.8), Value(4.6), Value(0.6)}; call(G.box4_742, undefined, t136850, uint32_t(5)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t136848, NM(133), SITE(83364), t136849, uint32_t(3)); }); });
(void)({ const Value t136851 = P15_60423; ({ const Value t136852[] = {TX(143), ({ const Value t136853[] = {TX(10968)}; call(G.shut_739, undefined, t136853, uint32_t(1)); }), listed({Value(206.0), Value(108.0), Value(34.0)})}; invoke(t136851, NM(133), SITE(83365), t136852, uint32_t(3)); }); });
(void)({ const Value t136854 = P15_60423; ({ const Value t136855[] = {TX(7020), ({ const Value t136856[] = {Value(67.2), Value(38.4), Value(8.8), Value(0.8), Value(0.3)}; call(G.box4_742, undefined, t136856, uint32_t(5)); }), listed({Value(180.0), Value(186.0), Value(189.0)})}; invoke(t136854, NM(133), SITE(83366), t136855, uint32_t(3)); }); });
(void)({ const Value t136857 = P15_60423; ({ const Value t136858[] = {I2_60425, Value(37.0), Value(46.0), listed({listed({Value(0.0), TX(92), Value(0.12)}), listed({Value(0.4), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t136857, NM(135), SITE(83367), t136858, uint32_t(4)); }); });
(void)({ const Value t136859 = P15_60423; ({ const Value t136860[] = {L5_60424, Value(0.4), TX(123), Value(0.8)}; invoke(t136859, NM(128), SITE(83368), t136860, uint32_t(4)); }); });
(void)({ const Value t136861 = P15_60423; ({ const Value t136862[] = {({ const Value t136863[] = {TX(10969)}; call(G.arch_738, undefined, t136863, uint32_t(1)); }), Value(2.0), TX(70), Value(0.95)}; invoke(t136861, NM(117), SITE(83369), t136862, uint32_t(4)); }); });
(void)({ const Value t136864 = P15_60423; ({ const Value t136865[] = {({ const Value t136866[] = {TX(10970)}; call(G.half_737, undefined, t136866, uint32_t(1)); }), Value(18.0), Value(33.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.7), TX(281), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.25)})})}; invoke(t136864, NM(127), SITE(83370), t136865, uint32_t(4)); }); });
Value M7_60426 = ({ const Value t136867[] = {TX(10971)}; call(G.half_737, undefined, t136867, uint32_t(1)); });
(void)({ const Value t136868 = P15_60423; ({ const Value t136869[] = {M7_60426, listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t136868, NM(116), SITE(83371), t136869, uint32_t(2)); }); });
{ double y_60430 = 21.0; double q2_60431 = 0.0;
for (; (y_60430 < 28.6); (void)(y_60430 = (y_60430 + 1.5)), (q2_60431 = (q2_60431 + 1.0))) {
{ double x_60432 = (0.6 + (Jmod(q2_60431, 2.0) * 1.1));
for (; (x_60432 < 50.0); (void)(x_60432 = (x_60432 + 2.2))) {
(void)({ const Value t136872 = P15_60423; ({ const Value t136873[] = {({ const Value t136874[] = {Value(x_60432), Value(y_60430), Value(0.5), Value(0.35)}; call(G.ov4_741, undefined, t136874, uint32_t(4)); }), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.6)}; invoke(t136872, NM(129), SITE(83372), t136873, uint32_t(3)); }); });
} }
} }
(void)({ const Value t136875 = P15_60423; ({ const Value t136876[] = {M7_60426, Value(0.5), TX(123), Value(0.8)}; invoke(t136875, NM(117), SITE(83373), t136876, uint32_t(4)); }); });
Value D11_60427 = ({ const Value t136877[] = {TX(10972)}; call(G.shut_739, undefined, t136877, uint32_t(1)); });
(void)({ const Value t136878 = P15_60423; ({ const Value t136879[] = {D11_60427, listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t136878, NM(129), SITE(83374), t136879, uint32_t(2)); }); });
{ double x_60433 = 72.4;
for (; (x_60433 < 86.0); (void)(x_60433 = (x_60433 + 2.0))) {
(void)({ const Value t136881 = P15_60423; ({ const Value t136882[] = {glue({TX(89), Value(x_60433), TX(10973)}), Value(0.25), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.7)}; invoke(t136881, NM(128), SITE(83375), t136882, uint32_t(4)); }); });
} }
(void)({ const Value t136883 = P15_60423; ({ const Value t136884[] = {D11_60427, Value(0.5), TX(123), Value(0.7)}; invoke(t136883, NM(128), SITE(83376), t136884, uint32_t(4)); }); });
Value lip_60428 = ({ const Value t136885[] = {TX(10974)}; call(G.half_737, undefined, t136885, uint32_t(1)); });
(void)({ const Value t136886 = P15_60423; ({ const Value t136887[] = {lip_60428, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t136886, NM(116), SITE(83377), t136887, uint32_t(2)); }); });
(void)({ const Value t136888 = P15_60423; ({ const Value t136889[] = {lip_60428, Value(11.0), Value(20.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.6)})})}; invoke(t136888, NM(127), SITE(83378), t136889, uint32_t(4)); }); });
(void)({ const Value t136890 = P15_60423; ({ const Value t136891[] = {Value(0.0), Value(24.6), Value(36.0), Value(9.0)}; invoke(t136890, NM(136), SITE(83379), t136891, uint32_t(4)); }); });
return undefined;
}
// dim2 35058
Value w9136(const Call& c) { (void)c;     Value P15_60729 = c[0]; Value d_60730 = c[1]; Value w_60731 = c[2]; Value a2_60732 = c[3]; 
if (!truthy(get(get(P15_60729, NM(171), SITE(84082)), NM(628), SITE(84083)))) {
(void)({ const Value t138880 = P15_60729; ({ const Value t138881[] = {d_60730, w_60731, TX(70), a2_60732}; invoke(t138880, NM(128), SITE(84084), t138881, uint32_t(4)); }); });
}
return undefined;
}
// pale 35070
Value w9138(const Call& c) { (void)c;     Value P15_60748 = c[0]; 
return Value(less(({ Value t138928 = ({ Value t138927 = element(get(get(P15_60748, NM(152), SITE(84097)), NM(6), SITE(84098)), 0.0); add(t138927, element(get(get(P15_60748, NM(152), SITE(84099)), NM(6), SITE(84100)), 1.0)); }); add(t138928, element(get(get(P15_60748, NM(152), SITE(84101)), NM(6), SITE(84102)), 2.0)); }), Value(540.0), 1));
}
// row9 35092
Value f9145(Value n3_60777, double w_60778, Value col_60779, double a2_60780, double e_60781, double y02_60763, double y12_60764, Value P15_60758, Value L5_60767, Value pts3_60759) { Globals& G = *now_; 
{ double i_60782 = 1.0;
for (; less(Value(i_60782), n3_60777, 2); (i_60782 = (i_60782 + 1.0))) {
{
double y_60783 = ((y02_60763 + (((y12_60764 - y02_60763) * (i_60782 - 0.5)) / num(n3_60777))) + e_60781); Value c2_60784 = f9144(y_60783, pts3_60759);
if (truthy(({ const Value t139011 = c2_60784; !truthy(t139011) ? t139011 : Value((({ Value t139010 = element(c2_60784, 1.0); (num(t139010) - num(element(c2_60784, 0.0))); }) > (w_60778 * 2.0))); }))) {
(void)({ const Value t139012 = P15_60758; const Value t139013 = element(t139012, L5_60767); ({ const Value t139014[] = {glue({TX(89), ({ const Value t139015[] = {add(element(c2_60784, 0.0), Value((w_60778 / 2.0)))}; call(G.N3_922, undefined, t139015, uint32_t(1)); }), TX(1), ({ const Value t139016[] = {Value(y_60783)}; call(G.N3_922, undefined, t139016, uint32_t(1)); }), TX(69), ({ const Value t139017[] = {Value((num(element(c2_60784, 1.0)) - (w_60778 / 2.0)))}; call(G.N3_922, undefined, t139017, uint32_t(1)); }), TX(1), ({ const Value t139018[] = {Value(y_60783)}; call(G.N3_922, undefined, t139018, uint32_t(1)); })}), Value(w_60778), col_60779, Value(a2_60780)}; call(t139013, t139012, t139014, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// draw 35415
Value w9187(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61016 = c[0]; Value L5_61017 = c[1]; Value X_61018 = c[2]; 
const Value t139513 = listOf(({ const Value t139512[] = {P15_61016, L5_61017, X_61018, made(SHAPE(1479), {Value(0.52), Value(0.46), Value(20.0), Value(12.0), Value(4.0)})}; call(G.gap_926, undefined, t139512, uint32_t(4)); })); Value x_61019 = element(t139513, 0.0); Value y_61020 = element(t139513, 1.0);
(void)({ const Value t139514[] = {P15_61016, ({ const Value t139515[] = {Value((num(x_61019) * 1.1)), Value(0.0), Value((num(x_61019) * 0.92)), y_61020, Value(3.0)}; call(G.between_937, undefined, t139515, uint32_t(5)); }), Value(0.0), y_61020, Value(0.07)}; call(G.raise_929, undefined, t139514, uint32_t(5)); });
(void)({ const Value t139516[] = {P15_61016, ({ const Value t139517[] = {Value((num(x_61019) * 1.4)), Value(0.0), Value((num(x_61019) * 1.34)), y_61020, Value(5.0)}; call(G.two3_935, undefined, t139517, uint32_t(5)); }), Value(0.34), Value(2.2)}; call(G.fold_928, undefined, t139516, uint32_t(4)); });
(void)({ const Value t139518[] = {P15_61016, Value((num(x_61019) * 1.42)), Value((num(x_61019) * 1.4)), Value(0.0), add(L5_61017, Value(20.0)), Value(5.0), Value(28.0), made(SHAPE(1475), {Value(5.0)})}; call(G.wing2_924, undefined, t139518, uint32_t(8)); });
Value w_61021 = ({ const Value t139519[] = {Value((num(L5_61017) * 0.4))}; call(X_61018, undefined, t139519, uint32_t(1)); }); double a2_61022 = (num(w_61021) * 0.185); double b_61023 = (num(w_61021) * 0.12); double c2_61024 = (num(L5_61017) * 0.22); double d_61025 = (num(L5_61017) * 0.7);
(void)({ const Value t139520[] = {P15_61016, Value(a2_61022), Value(b_61023), Value(c2_61024), Value(d_61025), Value((-3.4)), Value(2.4), made(SHAPE(1488), {Value(2.0), Value((num(L5_61017) * 0.36))})}; call(G.swell_923, undefined, t139520, uint32_t(8)); });
(void)({ const Value t139521 = P15_61016; ({ const Value t139522[] = {glue({TX(89), ({ const Value t139523[] = {Value(((-num(w_61021)) * 0.42))}; call(G.N3_922, undefined, t139523, uint32_t(1)); }), TX(11327), ({ const Value t139524[] = {Value(((-num(w_61021)) * 0.39))}; call(G.N3_922, undefined, t139524, uint32_t(1)); }), TX(1), ({ const Value t139525[] = {Value((num(L5_61017) * 0.07))}; call(G.N3_922, undefined, t139525, uint32_t(1)); }), TX(125), ({ const Value t139526[] = {Value((num(L5_61017) * 0.13))}; call(G.N3_922, undefined, t139526, uint32_t(1)); }), TX(67), ({ const Value t139527[] = {Value((num(w_61021) * 0.39))}; call(G.N3_922, undefined, t139527, uint32_t(1)); }), TX(1), ({ const Value t139528[] = {Value((num(L5_61017) * 0.07))}; call(G.N3_922, undefined, t139528, uint32_t(1)); }), TX(69), ({ const Value t139529[] = {Value((num(w_61021) * 0.42))}; call(G.N3_922, undefined, t139529, uint32_t(1)); }), TX(11328)}), TX(70), Value(0.94)}; invoke(t139521, NM(116), SITE(84210), t139522, uint32_t(3)); }); });
Value D11_61026 = glue({TX(89), ({ const Value t139530[] = {Value((-a2_61022))}; call(G.N3_922, undefined, t139530, uint32_t(1)); }), TX(1), ({ const Value t139531[] = {Value(c2_61024)}; call(G.N3_922, undefined, t139531, uint32_t(1)); }), TX(69), ({ const Value t139532[] = {Value((-b_61023))}; call(G.N3_922, undefined, t139532, uint32_t(1)); }), TX(1), ({ const Value t139533[] = {Value(d_61025)}; call(G.N3_922, undefined, t139533, uint32_t(1)); }), TX(69), ({ const Value t139534[] = {Value(b_61023)}; call(G.N3_922, undefined, t139534, uint32_t(1)); }), TX(1), ({ const Value t139535[] = {Value(d_61025)}; call(G.N3_922, undefined, t139535, uint32_t(1)); }), TX(69), ({ const Value t139536[] = {Value(a2_61022)}; call(G.N3_922, undefined, t139536, uint32_t(1)); }), TX(1), ({ const Value t139537[] = {Value(c2_61024)}; call(G.N3_922, undefined, t139537, uint32_t(1)); }), TX(91)});
(void)({ const Value t139538 = P15_61016; ({ const Value t139539[] = {D11_61026, Value(c2_61024), Value(d_61025), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.16), TX(70), Value(0.24)}), listed({Value(0.6), TX(70), Value(0.08)}), listed({Value(1.0), TX(70), Value(0.02)})})}; invoke(t139538, NM(127), SITE(84211), t139539, uint32_t(4)); }); });
(void)({ const Value t139540 = P15_61016; ({ const Value t139541[] = {D11_61026, Value(0.5), TX(70), Value(0.5)}; invoke(t139540, NM(117), SITE(84212), t139541, uint32_t(4)); }); });
(void)({ const Value t139542[] = {P15_61016, glue({TX(89), ({ const Value t139543[] = {Value((a2_61022 + 0.8))}; call(G.N3_922, undefined, t139543, uint32_t(1)); }), TX(1), ({ const Value t139544[] = {Value(c2_61024)}; call(G.N3_922, undefined, t139544, uint32_t(1)); }), TX(69), ({ const Value t139545[] = {Value((b_61023 + 0.8))}; call(G.N3_922, undefined, t139545, uint32_t(1)); }), TX(1), ({ const Value t139546[] = {Value(d_61025)}; call(G.N3_922, undefined, t139546, uint32_t(1)); })}), Value(0.34), Value(1.0)}; call(G.fold_928, undefined, t139542, uint32_t(4)); });
return undefined;
}
// function 35441
Value w9191(const Call& c) { Globals& G = *now_; (void)c;   const Value X_61036 = c.fn->held_()[0]; const Value L5_61035 = c.fn->held_()[1];  const Value t139607 = listOf(c[0]); Value x_61041 = element(t139607, 0.0); Value d_61042 = element(t139607, 1.0); 
return glue({({ const Value t139608[] = {Value(Jmin(num(x_61041), (num(({ const Value t139609[] = {Value((num(L5_61035) - num(d_61042)))}; call(X_61036, undefined, t139609, uint32_t(1)); })) * 0.97)))}; call(G.N3_922, undefined, t139608, uint32_t(1)); }), TX(1), ({ const Value t139610[] = {Value((num(L5_61035) - num(d_61042)))}; call(G.N3_922, undefined, t139610, uint32_t(1)); })});
}
// top 35651
Value w9226(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_61205 = c[0]; 
const Value t139917 = listOf(get(self, NM(49), SITE(84288))); Value a2_61206 = element(t139917, 0.0); Value b_61207 = element(t139917, 1.0); Value c2_61208 = element(t139917, 2.0);
if ((({ Value t139918 = element(b_61207, 0.0); (num(t139918) - num(element(a2_61206, 0.0))); }) < 1.0)) {
return ({ const Value t139919[] = {element(b_61207, 1.0), element(c2_61208, 1.0), Value(({ double t139921 = (num(u_61205) - num(element(b_61207, 0.0))); (t139921 / ({ Value t139920 = element(c2_61208, 0.0); (num(t139920) - num(element(b_61207, 0.0))); })); }))}; call(G.mix5_947, undefined, t139919, uint32_t(3)); });
}
return (less(u_61205, element(b_61207, 0.0), 0) ? ({ const Value t139922[] = {element(a2_61206, 1.0), element(b_61207, 1.0), Value(({ double t139924 = (num(u_61205) - num(element(a2_61206, 0.0))); (t139924 / ({ Value t139923 = element(b_61207, 0.0); (num(t139923) - num(element(a2_61206, 0.0))); })); }))}; call(G.mix5_947, undefined, t139922, uint32_t(3)); }) : ({ const Value t139925[] = {element(b_61207, 1.0), element(c2_61208, 1.0), Value(({ double t139927 = (num(u_61205) - num(element(b_61207, 0.0))); (t139927 / ({ Value t139926 = element(c2_61208, 0.0); (num(t139926) - num(element(b_61207, 0.0))); })); }))}; call(G.mix5_947, undefined, t139925, uint32_t(3)); }));
}
// roll 35723
Value w9246(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value col_61298 = c[0]; Value t140058 = c[1]; if (t140058.undef()) t140058 = Value(4.0); Value h4_61299 = t140058; Value t140059 = c[2]; if (t140059.undef()) t140059 = Value(0.75); Value a2_61300 = t140059; 
(void)({ const Value t140060 = self; ({ const Value t140061[] = {({ const Value t140062 = self; ({ const Value t140063[] = {Value(0.0), h4_61299}; invoke(t140062, NM(1274), SITE(84349), t140063, uint32_t(2)); }); }), listed({listed({Value(0.0), col_61298, Value(0.0)}), listed({Value(0.55), col_61298, Value((num(a2_61300) * 0.35))}), listed({Value(1.0), col_61298, a2_61300})})}; invoke(t140060, NM(127), SITE(84350), t140061, uint32_t(2)); }); });
return undefined;
}
// door 36950
Value w9337(const Call& c) { (void)c;     Value D11_61637 = c[0]; 
(void)({ const Value t141685 = D11_61637; ({ const Value t141686[] = {TX(11535), Value(0.4), TX(70), Value(0.6)}; invoke(t141685, NM(117), SITE(85162), t141686, uint32_t(4)); }); });
Value I2_61638 = TX(11536);
(void)({ const Value t141687 = D11_61637; ({ const Value t141688[] = {I2_61638, listed({Value(30.0), Value(40.0), Value(42.0)})}; invoke(t141687, NM(116), SITE(85163), t141688, uint32_t(2)); }); });
(void)({ const Value t141689 = D11_61637; ({ const Value t141690[] = {I2_61638, listed({listed({Value(0.0), TX(70), Value(0.28)}), listed({Value(1.0), TX(92), Value(0.05)})})}; invoke(t141689, NM(127), SITE(85164), t141690, uint32_t(2)); }); });
(void)({ const Value t141691 = D11_61637; ({ const Value t141692[] = {I2_61638, Value(0.4), TX(70), Value(0.7)}; invoke(t141691, NM(48), SITE(85165), t141692, uint32_t(4)); }); });
(void)({ const Value t141693 = D11_61637; ({ const Value t141694[] = {({ const Value t141695 = D11_61637; ({ const Value t141696[] = {Value(16.0), Value(13.6), Value(25.0), Value(19.0), Value(2.0)}; invoke(t141695, NM(488), SITE(85166), t141696, uint32_t(5)); }); }), TX(70)}; invoke(t141693, NM(116), SITE(85167), t141694, uint32_t(2)); }); });
(void)({ const Value t141697 = D11_61637; ({ const Value t141698[] = {({ const Value t141699 = D11_61637; ({ const Value t141700[] = {Value(17.2), Value(15.0), Value(24.0), Value(17.4), Value(0.8)}; invoke(t141699, NM(488), SITE(85168), t141700, uint32_t(5)); }); }), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(1.0), Value(1.3)}; invoke(t141697, NM(116), SITE(85169), t141698, uint32_t(4)); }); });
(void)({ const Value t141701 = D11_61637; ({ const Value t141702[] = {TX(11537), listed({Value(26.0), Value(28.0), Value(29.0)}), Value(1.0), Value(5.0)}; invoke(t141701, NM(116), SITE(85170), t141702, uint32_t(4)); }); });
Value W9_61639 = TX(11538);
(void)({ const Value t141703 = D11_61637; ({ const Value t141704[] = {W9_61639, listed({Value(92.0), Value(97.0), Value(100.0)}), Value(1.0), Value(5.2)}; invoke(t141703, NM(116), SITE(85171), t141704, uint32_t(4)); }); });
for (Walk t141705(listed({Value(18.0), Value(24.0), Value(30.0)})); t141705.next();) { Value x_61640 = t141705.now();
(void)({ const Value t141706 = D11_61637; ({ const Value t141707[] = {({ const Value t141708 = D11_61637; ({ const Value t141709[] = {Value((num(x_61640) - 2.0)), Value(24.7), add(x_61640, Value(2.0)), Value(26.9), Value(0.5)}; invoke(t141708, NM(488), SITE(85172), t141709, uint32_t(5)); }); }), TX(70), Value(0.9), Value(5.4)}; invoke(t141706, NM(116), SITE(85173), t141707, uint32_t(4)); }); });
}
(void)({ const Value t141710 = D11_61637; ({ const Value t141711[] = {({ const Value t141712 = D11_61637; ({ const Value t141713[] = {Value(9.0), Value(39.0), Value(6.4)}; invoke(t141712, NM(15), SITE(85174), t141713, uint32_t(3)); }); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t141710, NM(116), SITE(85175), t141711, uint32_t(2)); }); });
(void)({ const Value t141714 = D11_61637; ({ const Value t141715[] = {({ const Value t141716 = D11_61637; ({ const Value t141717[] = {Value(9.0), Value(39.0), Value(6.4)}; invoke(t141716, NM(15), SITE(85176), t141717, uint32_t(3)); }); }), Value(0.4), TX(129), Value(0.4)}; invoke(t141714, NM(48), SITE(85177), t141715, uint32_t(4)); }); });
{ double k_61641 = (-3.0);
for (; (k_61641 < 4.0); (k_61641 = (k_61641 + 1.0))) {
(void)({ const Value t141719 = D11_61637; ({ const Value t141720[] = {listed({listed({Value(4.0), Value((39.0 + (k_61641 * 1.5)))}), listed({Value(14.0), Value((39.0 + (k_61641 * 1.5)))})}), Value(0.3), TX(129), Value(0.3)}; invoke(t141719, NM(117), SITE(85178), t141720, uint32_t(4)); }); });
} }
return undefined;
}
// function 37472
Value w9358(const Call& c) { (void)c;     Value r4_61724 = c[0]; Value i_61725 = c[1]; 
return Value(({ Value t142174 = element(r4_61724, 8.0); (num(t142174) / num(element(r4_61724, i_61725))); }));
}
// turn 37699
Value w9390(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_61850 = c[0]; Value rate_61851 = c[1]; 
Value q2_61852 = ({ const Value t142381 = get(self, NM(302), SITE(85581)); ({ const Value t142382[] = {key7_61850}; invoke(t142381, NM(75), SITE(85582), t142382, uint32_t(1)); }); });
if (!truthy(q2_61852)) {
{
double h4_61853 = 0.0;
for (Walk t142383(Value(toStr(key7_61850))); t142383.next();) { Value c2_61854 = t142383.now();
(void)(h4_61853 = double(i32(num(({ double t142386 = (h4_61853 * 31.0); add(Value(t142386), ({ const Value t142384 = c2_61854; ({ const Value t142385[] = {Value(0.0)}; invoke(t142384, NM(738), SITE(85583), t142385, uint32_t(1)); }); })); }))) | i32(0.0)));
}
(void)({ const Value t142387 = get(self, NM(302), SITE(85584)); ({ const Value t142388[] = {key7_61850, (q2_61852 = made(SHAPE(1509), {Value((num(({ const Value t142389[] = {Value(h4_61853), Value(7.0)}; call(G.hash_268, undefined, t142389, uint32_t(2)); })) * 500.0)), get(self, NM(126), SITE(85585))}))}; invoke(t142387, NM(76), SITE(85586), t142388, uint32_t(2)); }); });
}
}
if (({ Value t142390 = get(q2_61852, NM(126), SITE(85587)); !equal(t142390, get(self, NM(126), SITE(85588))); })) {
{
(void)({ const Value t142391 = q2_61852; const Value t142393 = get(t142391, NM(103), SITE(85589)); const Value t142394 = add(t142393, Value((num(rate_61851) * num(get(self, NM(2648), SITE(85590)))))); set(t142391, NM(103), t142394, SITE(85591)); t142394; });
(void)({ Value t142396 = q2_61852; ({ const Value t142395 = get(self, NM(126), SITE(85592)); set(t142396, NM(126), t142395, SITE(85593)); t142395; }); });
}
}
return get(q2_61852, NM(103), SITE(85594));
}
// winevillage 39380
Value w9482(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62225 = c[0]; Value i_62226 = c[1]; Value T6_62227 = c[2]; 
const Value t142998 = T6_62227; needObject(t142998); Value r4_62228 = get(t142998, NM(61), SITE(86079)); Value R6_62229 = ({ const Value t142999[] = {K2_62225}; call(G.river_1106, undefined, t142999, uint32_t(1)); }); double g_62230 = ({ double t143000 = Jmax(num(get(T6_62227, NM(302), SITE(86080))), 1.05); (t143000 / num(get(T6_62227, NM(302), SITE(86081)))); }); double m3_62231 = (num(get(T6_62227, NM(302), SITE(86082))) * g_62230); Value X0_62232 = get(T6_62227, NM(481), SITE(86083)); double y02_62233 = ({ Value t143003 = get(T6_62227, NM(8), SITE(86084)); Jmin(num(t143003), num(({ const Value t143001 = K2_62225; ({ const Value t143002[] = {(truthy(R6_62229) ? add(get(R6_62229, NM(677), SITE(86085)), Value(2.0)) : Value((-9.0))), get(i_62226, NM(522), SITE(86086))}; invoke(t143001, NM(524), SITE(86087), t143002, uint32_t(2)); }); }))); }); double n3_62234 = (9.0 + double(i32((num(({ const Value t143004[] = {Value(1.0)}; call(r4_62228, undefined, t143004, uint32_t(1)); })) * 5.0)) | i32(0.0))); Value l_62235 = Value(array());
{ double j_62239 = 0.0;
for (; (j_62239 < n3_62234); (j_62239 = (j_62239 + 1.0))) {
{
double a2_62240 = ({ double t143007 = ((j_62239 - (n3_62234 / 2.0)) * 10.4); (t143007 + (num(({ const Value t143006[] = {Value(2.0), Value(j_62239)}; call(r4_62228, undefined, t143006, uint32_t(2)); })) * 4.0)); });
if ((std::fabs((a2_62240 + 1.0)) < 8.0)) {
continue;
}
(void)({ const Value t143008 = l_62235; ({ const Value t143009[] = {listed({Value(a2_62240), Value((truthy(Jmod(j_62239, 2.0)) ? (5.0 + (3.0 * num(({ const Value t143010[] = {Value(3.0), Value(j_62239)}; call(r4_62228, undefined, t143010, uint32_t(2)); })))) : 0.0)), Value(j_62239)})}; invoke(t143008, NM(2), SITE(86088), t143009, uint32_t(1)); }); });
}
} }
(void)({ const Value t143011 = l_62235; ({ const Value t143012[] = {Value(function(w9483, "", 2, {}, 2))}; invoke(t143011, NM(78), SITE(86089), t143012, uint32_t(1)); }); });
Value P15_62236 = ({ const Value t143013[] = {K2_62225, X0_62232, Value(y02_62233), Value(m3_62231), get(T6_62227, NM(49), SITE(86090))}; call(G.pen_1102, undefined, t143013, uint32_t(5)); }); Value wall6_62237 = listed({({ const Value t143014 = T6_62227; ({ const Value t143015[] = {listed({Value(212.0), Value(200.0), Value(176.0)})}; invoke(t143014, NM(484), SITE(86091), t143015, uint32_t(1)); }); }), ({ const Value t143016 = K2_62225; ({ const Value t143017[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.42 * num(({ const Value t143018 = get(K2_62225, NM(207), SITE(86092)); ({ const Value t143019[] = {({ const Value t143020[] = {Value(8.0)}; call(r4_62228, undefined, t143020, uint32_t(1)); })}; invoke(t143018, NM(503), SITE(86093), t143019, uint32_t(1)); }); }))))}; invoke(t143016, NM(479), SITE(86094), t143017, uint32_t(2)); }); })}); Value slate_62238 = (less(get(K2_62225, NM(559), SITE(86097)), Value(0.4), 1) ? ({ const Value t143021 = T6_62227; ({ const Value t143022[] = {listed({Value(206.0), Value(213.0), Value(221.0)})}; invoke(t143021, NM(484), SITE(86095), t143022, uint32_t(1)); }); }) : ({ const Value t143023 = T6_62227; ({ const Value t143024[] = {listed({Value(84.0), Value(88.0), Value(98.0)})}; invoke(t143023, NM(484), SITE(86096), t143024, uint32_t(1)); }); }));
(void)({ const double t143025 = 0.8; set(get(K2_62225, NM(186), SITE(86098)), NM(290), Value(t143025), SITE(86099)); t143025; });
for (Walk t143026(l_62235); t143026.next();) { const Value t143027 = listOf(t143026.now()); Value a2_62243 = element(t143027, 0.0); Value up6_62244 = element(t143027, 1.0); Value j_62245 = element(t143027, 2.0);
if (truthy(up6_62244)) {
(void)({ Value t143030 = add(X0_62232, Value((num(a2_62243) * m3_62231))); double t143031 = (y02_62233 - (num(up6_62244) * m3_62231)); f484(K2_62225, t143030, Value(t143031), Value((m3_62231 * 0.95)), made(SHAPE(1514), {Value((7.5 + (3.0 * num(({ const Value t143028[] = {Value(4.0), j_62245}; call(r4_62228, undefined, t143028, uint32_t(2)); }))))), Value(2.0), add(get(i_62226, NM(516), SITE(86100)), j_62245), get(T6_62227, NM(484), SITE(86101)), get(T6_62227, NM(49), SITE(86102)), Value(less(({ const Value t143029[] = {Value(6.0), j_62245}; call(r4_62228, undefined, t143029, uint32_t(2)); }), Value(0.75), 0))})); });
}
}
(void)({ const Value t143032 = P15_62236; ({ const Value t143033[] = {Value((-2.0)), Value(0.0), Value(15.0), Value(8.4), wall6_62237}; invoke(t143032, NM(488), SITE(86103), t143033, uint32_t(5)); }); });
(void)({ const Value t143034 = P15_62236; ({ const Value t143035[] = {listed({listed({Value((-2.4)), Value(8.2)}), listed({Value((-1.0)), Value(13.6)}), listed({Value(12.0), Value(13.6)}), listed({Value(13.4), Value(8.2)})}), slate_62238}; invoke(t143034, NM(487), SITE(86104), t143035, uint32_t(2)); }); });
(void)({ const Value t143036 = P15_62236; ({ const Value t143037[] = {Value((-7.0)), Value(0.0), Value(5.4), Value(18.0), wall6_62237}; invoke(t143036, NM(488), SITE(86105), t143037, uint32_t(5)); }); });
(void)({ const Value t143038 = P15_62236; ({ const Value t143039[] = {listed({listed({Value((-7.6)), Value(18.0)}), listed({Value((-6.0)), Value(21.0)}), listed({Value((-4.3)), Value(34.0)}), listed({Value((-2.6)), Value(21.0)}), listed({Value((-1.0)), Value(18.0)})}), slate_62238}; invoke(t143038, NM(487), SITE(86106), t143039, uint32_t(2)); }); });
(void)({ const Value t143040 = P15_62236; ({ const Value t143041[] = {Value((-5.0)), Value(13.6), Value(1.4), Value(2.2), ({ const Value t143042[] = {K2_62225, Value(0.1)}; call(G.pane5_1103, undefined, t143042, uint32_t(2)); }), Value(false)}; invoke(t143040, NM(488), SITE(86107), t143041, uint32_t(6)); }); });
for (Walk t143043(l_62235); t143043.next();) { const Value t143044 = listOf(t143043.now()); Value a2_62246 = element(t143044, 0.0); Value up6_62247 = element(t143044, 1.0); Value j_62248 = element(t143044, 2.0);
if (!truthy(up6_62247)) {
(void)({ Value t143048 = add(X0_62232, Value((num(a2_62246) * m3_62231))); f484(K2_62225, t143048, Value(y02_62233), Value(m3_62231), made(SHAPE(1514), {Value((7.5 + (3.0 * num(({ const Value t143045[] = {Value(4.0), j_62248}; call(r4_62228, undefined, t143045, uint32_t(2)); }))))), Value((2.0 + (less(({ const Value t143046[] = {Value(5.0), j_62248}; call(r4_62228, undefined, t143046, uint32_t(2)); }), Value(0.3), 0) ? 1.0 : 0.0))), add(get(i_62226, NM(516), SITE(86108)), j_62248), get(T6_62227, NM(484), SITE(86109)), get(T6_62227, NM(49), SITE(86110)), Value(less(({ const Value t143047[] = {Value(6.0), j_62248}; call(r4_62228, undefined, t143047, uint32_t(2)); }), Value(0.75), 0))})); });
}
}
(void)({ const Value t143049 = P15_62236; ({ const Value t143050[] = {Value((((-(n3_62234 / 2.0)) * 10.4) - 8.0)), Value((-3.0)), Value(((n3_62234 * 10.4) + 16.0)), Value(3.1), ({ const Value t143051 = T6_62227; ({ const Value t143052[] = {listed({Value(128.0), Value(122.0), Value(112.0)})}; invoke(t143051, NM(484), SITE(86111), t143052, uint32_t(1)); }); })}; invoke(t143049, NM(488), SITE(86112), t143050, uint32_t(5)); }); });
return undefined;
}
// function 39724
Value w9518(const Call& c) { (void)c;   const Value c2_62444 = c.fn->held_()[0];  const Value t143825 = listOf(c[0]); Value x_62527 = element(t143825, 0.0); Value y_62528 = element(t143825, 1.0); Value e_62529 = c[1]; 
return ({ const Value t143826 = c2_62444; const Value t143827 = element(t143826, (truthy(e_62529) ? TX(257) : TX(258))); ({ const Value t143828[] = {x_62527, y_62528}; call(t143827, t143826, t143828, uint32_t(2)); }); });
}
// regions 40815
Value w9608(const Call& c) { Globals& G = *now_; (void)c;     Value town2_63067 = c[0]; 
return made(SHAPE(1528), {made(SHAPE(1529), {TX(11630), Value(true), Value((G.LEVEL_1147 + 4.6)), Value(2600.0), Value(1.6), listed({Value(340.0), Value(460.0)}), Value(1.4), Value(4.0), Value(55.0), Value(26.0), listed({Value(420.0), Value(2200.0)}), Value(0.34), Value(9.0), Value(3.0), listed({TX(41)}), Value(70.0), Value(18.0), TX(486), Value((G.LEVEL_1147 + 4.3)), Value((-0.05)), Value(true), Value(false), made(SHAPE(1226), {Value(G.LEVEL_1147)}), G.bank_1151, Value(1.7), listed({Value(92.0), Value(98.0), Value(80.0)}), listed({listed({TX(11631), Value(3.0)}), listed({TX(11632), Value(2.0)}), listed({TX(11633), Value(1.6)}), listed({TX(11634), Value(1.4)}), listed({TX(2031), Value(1.0)})}), Value(array()), listed({listed({TX(11635), Value(242.0), Value(246.0)}), listed({TX(11636), Value(130.0), Value(165.0)}), listed({TX(11637), Value(79.0), Value(80.0)}), listed({TX(11638), Value(120.0), Value(150.0)}), listed({TX(11636), Value(140.0), Value(170.0)}), listed({TX(11635), Value(242.0), Value(246.0)}), listed({TX(11637), Value(79.0), Value(80.0)}), listed({TX(11639), Value(125.0), Value(155.0)})}), listed({Value(2100.0), Value(2500.0)}), Value(620.0), Value(700.0), listed({Value(62.0), Value(262.0)}), listed({Value(96.0), Value(102.0), Value(72.0)}), listed({listed({Value(104.0), Value(110.0), Value(74.0)})}), Value(0.0), listed({Value(118.0), Value(110.0), Value(98.0)}), listed({Value(0.01), Value(60.0)}), G.shape4_1152, Value(0.0), Value(0.0), Value(0.0), Value(function(w9609, "species", 1, {}, 2)), listed({Value(128.0), Value(136.0), Value(80.0)}), listed({listed({TX(11640), Value(4.0), Value(0.0), Value(0.0), Value(false), G.day_1169}), listed({TX(2017), Value(3.0), Value(0.0), Value(0.0), Value(false), G.day_1169}), listed({TX(2020), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(1074), Value(2.4), Value(0.0), Value(0.0), Value(false), G.day_1169}), listed({TX(11641), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(2015), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(11642), Value(1.4), Value(0.0), Value(0.0), Value(false), G.day_1169}), listed({TX(189), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(11643), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(11644), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(11645), Value(2.0), Value(0.0), Value(0.0)})}), listed({listed({TX(1525), Value(1.0), Value(0.0), Value(0.0), Value(false), G.warm2_1170}), listed({TX(11646), Value(2.0), Value(0.0), Value(0.0), Value(false), G.day_1169}), listed({TX(2398), Value(1.0), Value(0.0), Value(0.0), Value(false), G.warm2_1170}), listed({TX(11647), Value(1.0), Value(0.0), Value(0.0), Value(false), G.warm2_1170})})}), ({ const Value t145232[] = {made(SHAPE(1530), {TX(11648), Value(true), Value(0.05), Value(620.0), Value(560.0), listed({Value(420.0), Value(640.0)}), Value(6.0), Value(1.8), Value(11.0), listed({listed({TX(511), Value(150.0), Value(154.0), Value(1.0)}), listed({TX(11649), Value(62.0), Value(64.0), Value(1.0)}), listed({TX(11608), Value(100.0), Value(106.0), Value(1.0)}), listed({TX(11650), Value(62.0), Value(64.0), Value(1.0)}), listed({TX(11607), Value(128.0), Value(136.0), Value(1.0)}), listed({TX(11649), Value(62.0), Value(64.0), Value(1.0)})}), listed({Value(98.0), Value(100.0), Value(86.0)}), Value(0.6), Value(0.3), listed({listed({TX(2003), Value(7.0), Value(53.0), Value(53.4)}), listed({TX(11641), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(11644), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(11643), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(2015), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(11645), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(189), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(11642), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(11651), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(11652), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(11646), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(11653), Value(1.0), Value(0.0), Value(0.0)})}), listed({listed({TX(11647), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(1525), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(2313), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(2398), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1154), Value(1.0), Value(0.0), Value(0.0)})})})}; call(town2_63067, undefined, t145232, uint32_t(1)); })});
}
// bandsOf 41160
Value w9664(const Call& c) { Globals& G = *now_; (void)c;     Value w_63168 = c[0]; Value s2_63169 = c[1]; 
return ({ const Value t145404 = ({ Value t145403 = G.BANDS_1248; element(t145403, ({ const Value t145402[] = {w_63168, s2_63169}; call(G.peopleAt_1189, undefined, t145402, uint32_t(2)); })); }); truthy(t145404) ? t145404 : get(G.BANDS_1248, NM(2922), SITE(87598)); });
}
// function 41174
Value w9675(const Call& c) { (void)c;      
return Value(5.9);
}
// market 43163
Value w9861(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64212 = c[0]; Value q2_64213 = c[1]; Value T6_64214 = c[2]; 
const Value t148415 = K2_64212; needObject(t148415); Value c2_64215 = get(t148415, NM(186), SITE(89672)); const Value t148416 = T6_64214; needObject(t148416); Value m3_64216 = get(t148416, NM(302), SITE(89673));
{ double j_64217 = 0.0;
for (; (j_64217 < 3.0); (j_64217 = (j_64217 + 1.0))) {
{
const Value t148421 = listOf(({ const Value t148418 = T6_64214; ({ const Value t148419[] = {({ Value t148420 = get(q2_64213, NM(103), SITE(89674)); add(t148420, Value(((j_64217 - 1.0) * 4.4))); })}; invoke(t148418, NM(81), SITE(89675), t148419, uint32_t(1)); }); })); Value x_64218 = element(t148421, 0.0); Value y_64219 = element(t148421, 1.0); Value a2_64220 = ({ Value t148422 = listed({listed({Value(190.0), Value(60.0), Value(52.0)}), listed({Value(84.0), Value(124.0), Value(92.0)}), listed({Value(200.0), Value(160.0), Value(70.0)})}); element(t148422, j_64217); });
(void)({ const Value t148423 = get(T6_64214, NM(190), SITE(89676)); set(c2_64215, NM(289), t148423, SITE(89677)); t148423; });
(void)({ const double t148424 = 0.8; set(c2_64215, NM(290), Value(t148424), SITE(89678)); t148424; });
(void)({ const Value t148427 = ({ const Value t148425 = T6_64214; ({ const Value t148426[] = {listed({Value(140.0), Value(104.0), Value(72.0)})}; invoke(t148425, NM(204), SITE(89679), t148426, uint32_t(1)); }); }); set(c2_64215, NM(27), t148427, SITE(89680)); t148427; });
(void)({ const Value t148428 = c2_64215; invoke(t148428, NM(119), SITE(89681), nullptr, uint32_t(0)); });
(void)({ const Value t148429 = c2_64215; ({ const Value t148430[] = {Value((num(x_64218) - (1.5 * num(m3_64216)))), Value((num(y_64219) - (0.9 * num(m3_64216)))), Value((3.0 * num(m3_64216))), Value((0.9 * num(m3_64216)))}; invoke(t148429, NM(120), SITE(89682), t148430, uint32_t(4)); }); });
(void)({ const Value t148431 = c2_64215; invoke(t148431, NM(204), SITE(89683), nullptr, uint32_t(0)); });
(void)({ const Value t148432 = c2_64215; invoke(t148432, NM(291), SITE(89684), nullptr, uint32_t(0)); });
{ double e_64221 = 0.0;
for (; (e_64221 < 6.0); (e_64221 = (e_64221 + 1.0))) {
{
(void)({ const Value t148436 = ({ const Value t148434 = T6_64214; ({ const Value t148435[] = {(truthy(double(i32(e_64221) & i32(1.0))) ? listed({Value(226.0), Value(222.0), Value(212.0)}) : a2_64220)}; invoke(t148434, NM(204), SITE(89685), t148435, uint32_t(1)); }); }); set(c2_64215, NM(27), t148436, SITE(89686)); t148436; });
(void)({ const Value t148437 = c2_64215; invoke(t148437, NM(119), SITE(89687), nullptr, uint32_t(0)); });
(void)({ const Value t148438 = c2_64215; ({ const Value t148439[] = {add(x_64218, Value((((-1.6) + (e_64221 * 0.535)) * num(m3_64216)))), Value((num(y_64219) - (2.6 * num(m3_64216))))}; invoke(t148438, NM(326), SITE(89688), t148439, uint32_t(2)); }); });
(void)({ const Value t148440 = c2_64215; ({ const Value t148441[] = {add(x_64218, Value((((-1.6) + ((e_64221 + 1.0) * 0.535)) * num(m3_64216)))), Value((num(y_64219) - (2.6 * num(m3_64216))))}; invoke(t148440, NM(276), SITE(89689), t148441, uint32_t(2)); }); });
(void)({ const Value t148442 = c2_64215; ({ const Value t148443[] = {add(x_64218, Value((((-1.9) + ((e_64221 + 1.0) * 0.635)) * num(m3_64216)))), Value((num(y_64219) - (2.0 * num(m3_64216))))}; invoke(t148442, NM(276), SITE(89690), t148443, uint32_t(2)); }); });
(void)({ const Value t148444 = c2_64215; ({ const Value t148445[] = {add(x_64218, Value((((-1.9) + (e_64221 * 0.635)) * num(m3_64216)))), Value((num(y_64219) - (2.0 * num(m3_64216))))}; invoke(t148444, NM(276), SITE(89691), t148445, uint32_t(2)); }); });
(void)({ const Value t148446 = c2_64215; invoke(t148446, NM(204), SITE(89692), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t148447 = c2_64215; invoke(t148447, NM(119), SITE(89693), nullptr, uint32_t(0)); });
(void)({ const Value t148448 = c2_64215; ({ const Value t148449[] = {Value((num(x_64218) - (1.5 * num(m3_64216)))), Value((num(y_64219) - (2.5 * num(m3_64216))))}; invoke(t148448, NM(326), SITE(89694), t148449, uint32_t(2)); }); });
(void)({ const Value t148450 = c2_64215; ({ const Value t148451[] = {Value((num(x_64218) - (1.5 * num(m3_64216)))), y_64219}; invoke(t148450, NM(276), SITE(89695), t148451, uint32_t(2)); }); });
(void)({ const Value t148452 = c2_64215; ({ const Value t148453[] = {add(x_64218, Value((1.5 * num(m3_64216)))), Value((num(y_64219) - (2.5 * num(m3_64216))))}; invoke(t148452, NM(326), SITE(89696), t148453, uint32_t(2)); }); });
(void)({ const Value t148454 = c2_64215; ({ const Value t148455[] = {add(x_64218, Value((1.5 * num(m3_64216)))), y_64219}; invoke(t148454, NM(276), SITE(89697), t148455, uint32_t(2)); }); });
(void)({ const Value t148456 = c2_64215; invoke(t148456, NM(291), SITE(89698), nullptr, uint32_t(0)); });
{ double e_64222 = 0.0;
for (; (e_64222 < 8.0); (e_64222 = (e_64222 + 1.0))) {
{
(void)({ const Value t148462 = ({ const Value t148458 = T6_64214; ({ const Value t148459[] = {({ Value t148461 = listed({listed({Value(206.0), Value(80.0), Value(60.0)}), listed({Value(226.0), Value(190.0), Value(80.0)}), listed({Value(126.0), Value(147.0), Value(90.0)})}); element(t148461, Jmod(({ double t148460 = e_64222; (t148460 + j_64217); }), 3.0)); })}; invoke(t148458, NM(204), SITE(89699), t148459, uint32_t(1)); }); }); set(c2_64215, NM(27), t148462, SITE(89700)); t148462; });
(void)({ const Value t148463 = c2_64215; invoke(t148463, NM(119), SITE(89701), nullptr, uint32_t(0)); });
(void)({ const Value t148464 = c2_64215; ({ const Value t148465[] = {add(x_64218, Value((((-1.2) + (e_64222 * 0.34)) * num(m3_64216)))), Value((num(y_64219) - (0.98 * num(m3_64216)))), Value((0.15 * num(m3_64216))), Value(0.0), Value(G.TAU11_1281)}; invoke(t148464, NM(275), SITE(89702), t148465, uint32_t(5)); }); });
(void)({ const Value t148466 = c2_64215; invoke(t148466, NM(204), SITE(89703), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t148467 = K2_64212; ({ const Value t148468[] = {add(({ Value t148469 = get(q2_64213, NM(103), SITE(89704)); add(t148469, Value(((j_64217 - 1.0) * 4.4))); }), Value(2.2)), get(q2_64213, NM(522), SITE(89705)), ({ Obj* t148470 = object(3); copyInto(t148470, ({ const Value t148471 = K2_64212; ({ const Value t148472[] = {({ Value t148473 = get(q2_64213, NM(532), SITE(89706)); add(t148473, Value(j_64217)); })}; invoke(t148471, NM(578), SITE(89707), t148472, uint32_t(1)); }); })); t148470->put(NM(370), Value((-1.0))); t148470->put(NM(361), (truthy(double(i32(j_64217) & i32(1.0))) ? TX(509) : TX(1079))); Value{t148470}; })}; invoke(t148467, NM(579), SITE(89708), t148468, uint32_t(3)); }); });
}
} }
return undefined;
}
// tourers 43299
Value w9869(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64271 = c[0]; Value q2_64272 = c[1]; Value T6_64273 = c[2]; 
const Value t148641 = K2_64271; needObject(t148641); Value c2_64274 = get(t148641, NM(186), SITE(89854));
{ double j_64275 = 0.0;
for (; (j_64275 < 4.0); (j_64275 = (j_64275 + 1.0))) {
{
Value a2_64276 = ({ const Value t148643[] = {K2_64271, Value(0.0), Value(60.0), Value(0.8), Value((num(({ const Value t148644 = T6_64273; ({ const Value t148645[] = {Value(1.0)}; invoke(t148644, NM(61), SITE(89855), t148645, uint32_t(1)); }); })) * 2.0))}; call(G.loop_1291, undefined, t148643, uint32_t(5)); }); double X_64277 = ({ Value t148648 = ({ Value t148646 = get(q2_64272, NM(103), SITE(89856)); add(t148646, get(a2_64276, NM(7), SITE(89857))); }); (num(t148648) - (({ Value t148647 = get(a2_64276, NM(370), SITE(89858)); (num(t148647) * j_64275); }) * 3.4)); }); const Value t148651 = listOf(({ const Value t148649 = T6_64273; ({ const Value t148650[] = {Value(X_64277)}; invoke(t148649, NM(81), SITE(89859), t148650, uint32_t(1)); }); })); Value x_64278 = element(t148651, 0.0); Value y_64279 = element(t148651, 1.0);
(void)({ const Value t148652 = K2_64271; ({ const Value t148653[] = {Value(X_64277), get(q2_64272, NM(522), SITE(89860)), ({ Obj* t148654 = object(7); copyInto(t148654, ({ const Value t148655 = K2_64271; ({ const Value t148656[] = {({ Value t148657 = get(q2_64272, NM(532), SITE(89861)); add(t148657, Value(j_64275)); })}; invoke(t148655, NM(578), SITE(89862), t148656, uint32_t(1)); }); })); t148654->put(NM(784), Value(({ double t148658 = (num(get(a2_64276, NM(762), SITE(89863))) * 4.0); (t148658 + j_64275); }))); t148654->put(NM(370), get(a2_64276, NM(370), SITE(89864))); t148654->put(NM(84), TX(1073)); t148654->put(NM(297), Value(3.0)); t148654->put(NM(597), ({ Value t148659 = G.HATS_1298; element(t148659, j_64275); })); t148654->put(NM(790), TX(842)); Value{t148654}; })}; invoke(t148652, NM(579), SITE(89865), t148653, uint32_t(3)); }); });
(void)({ const Value t148662 = ({ const Value t148660 = T6_64273; ({ const Value t148661[] = {listed({Value(60.0), Value(66.0), Value(74.0)})}; invoke(t148660, NM(204), SITE(89866), t148661, uint32_t(1)); }); }); set(c2_64274, NM(289), t148662, SITE(89867)); t148662; });
(void)({ const double t148663 = 1.0; set(c2_64274, NM(290), Value(t148663), SITE(89868)); t148663; });
(void)({ const Value t148664 = c2_64274; invoke(t148664, NM(119), SITE(89869), nullptr, uint32_t(0)); });
(void)({ const Value t148665 = c2_64274; ({ const Value t148666[] = {Value((num(x_64278) - (0.85 * num(get(T6_64273, NM(302), SITE(89870)))))), add(y_64279, Value(0.4))}; invoke(t148665, NM(326), SITE(89871), t148666, uint32_t(2)); }); });
(void)({ const Value t148667 = c2_64274; ({ const Value t148668[] = {add(x_64278, Value((0.85 * num(get(T6_64273, NM(302), SITE(89872)))))), add(y_64279, Value(0.4))}; invoke(t148667, NM(276), SITE(89873), t148668, uint32_t(2)); }); });
(void)({ const Value t148669 = c2_64274; invoke(t148669, NM(291), SITE(89874), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// brickchurch 44527
Value w9936(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64871 = c[0]; Value i_64872 = c[1]; Value T6_64873 = c[2]; 
Value P15_64874 = f419(K2_64871, T6_64873, made(SHAPE(1556), {Value(1.0), Value((less(({ const Value t150430 = T6_64873; ({ const Value t150431[] = {Value(1.0)}; invoke(t150430, NM(61), SITE(90962), t150431, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value b_64875 = ({ Value t150434 = listed({listed({Value(152.0), Value(74.0), Value(56.0)}), listed({Value(160.0), Value(88.0), Value(66.0)})}); element(t150434, double(i32((num(({ const Value t150432 = T6_64873; ({ const Value t150433[] = {Value(2.0)}; invoke(t150432, NM(61), SITE(90963), t150433, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); }); double h4_64876 = (34.0 + (14.0 * num(({ const Value t150435 = T6_64873; ({ const Value t150436[] = {Value(3.0)}; invoke(t150435, NM(61), SITE(90964), t150436, uint32_t(1)); }); }))));
(void)({ const Value t150437 = P15_64874; ({ const Value t150438[] = {Value(9.0), Value((-0.3)), Value(40.0), Value(15.0), Value(13.0), b_64875, G.TILE_1035, Value(0.0)}; invoke(t150437, NM(282), SITE(90965), t150438, uint32_t(8)); }); });
{ double e_64877 = 0.0;
for (; (e_64877 < 7.0); (e_64877 = (e_64877 + 1.0))) {
(void)({ const Value t150440 = P15_64874; ({ const Value t150441[] = {Value((10.0 + (e_64877 * 6.2))), Value(0.0), Value(1.4), Value(14.0), listed({Value(140.0), Value(68.0), Value(52.0)}), Value(less(get(T6_64873, NM(302), SITE(90966)), Value(1.0), 1))}; invoke(t150440, NM(488), SITE(90967), t150441, uint32_t(6)); }); });
} }
(void)({ const Value t150442 = P15_64874; ({ const Value t150443[] = {Value(12.4), Value(3.4), Value(6.0), Value(1.0), Value(6.2), Value(0.0), Value(2.2), Value(9.0), get(i_64872, NM(516), SITE(90968)), made(SHAPE(511), {Value(1.0), Value(0.5)})}; invoke(t150442, NM(495), SITE(90969), t150443, uint32_t(10)); }); });
(void)({ const Value t150444 = P15_64874; ({ const Value t150445[] = {Value((-3.0)), Value((-0.3)), Value(13.0), Value(h4_64876), b_64875}; invoke(t150444, NM(488), SITE(90970), t150445, uint32_t(5)); }); });
for (Walk t150446(listed({listed({Value(0.35), Value(2.0), Value(5.0), Value(2.4), Value(6.0)}), listed({Value(0.66), Value(3.0), Value(3.6), Value(1.8), Value(6.0)})})); t150446.next();) { const Value t150447 = listOf(t150446.now()); Value u_64878 = element(t150447, 0.0); Value n3_64879 = element(t150447, 1.0); Value d_64880 = element(t150447, 2.0); Value w_64881 = element(t150447, 3.0); Value hh_64882 = element(t150447, 4.0);
(void)({ const Value t150448 = P15_64874; ({ const Value t150449[] = {Value((-0.6)), Value((h4_64876 * num(u_64878))), n3_64879, Value(1.0), d_64880, Value(0.0), w_64881, hh_64882, add(get(i_64872, NM(516), SITE(90971)), Value(3.0)), made(SHAPE(1562), {listed({Value(96.0), Value(60.0), Value(50.0)})})}; invoke(t150448, NM(495), SITE(90972), t150449, uint32_t(10)); }); });
}
if (less(({ const Value t150450 = T6_64873; ({ const Value t150451[] = {Value(4.0)}; invoke(t150450, NM(61), SITE(90973), t150451, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t150452 = P15_64874; ({ const Value t150453[] = {listed({listed({Value((-3.6)), Value(h4_64876)}), listed({Value(3.5), Value((h4_64876 + 34.0))}), listed({Value(10.6), Value(h4_64876)})}), listed({Value(100.0), Value(142.0), Value(122.0)})}; invoke(t150452, NM(487), SITE(90974), t150453, uint32_t(2)); }); });
} else {
{
(void)({ const Value t150454 = P15_64874; ({ const Value t150455[] = {listed({listed({Value((-3.0)), Value(h4_64876)}), listed({Value((-3.0)), Value((h4_64876 + 3.0))}), listed({Value((-0.6)), Value((h4_64876 + 3.0))}), listed({Value((-0.6)), Value((h4_64876 + 6.0))}), listed({Value(1.6), Value((h4_64876 + 6.0))}), listed({Value(1.6), Value((h4_64876 + 9.0))}), listed({Value(5.4), Value((h4_64876 + 9.0))}), listed({Value(5.4), Value((h4_64876 + 6.0))}), listed({Value(7.6), Value((h4_64876 + 6.0))}), listed({Value(7.6), Value((h4_64876 + 3.0))}), listed({Value(10.0), Value((h4_64876 + 3.0))}), listed({Value(10.0), Value(h4_64876)})}), b_64875}; invoke(t150454, NM(487), SITE(90975), t150455, uint32_t(2)); }); });
(void)({ const Value t150456 = P15_64874; ({ const Value t150457[] = {Value(0.4), Value((h4_64876 + 1.4)), Value(3.0), Value(1.0), Value(2.6), Value(0.0), Value(1.2), Value(4.0), Value(1.0), made(SHAPE(1562), {listed({Value(222.0), Value(214.0), Value(198.0)})})}; invoke(t150456, NM(495), SITE(90976), t150457, uint32_t(10)); }); });
}
}
(void)({ const Value t150458 = P15_64874; ({ const Value t150459[] = {Value(3.5), Value((h4_64876 * 0.9)), Value(1.9), listed({Value(226.0), Value(218.0), Value(196.0)}), Value(false)}; invoke(t150458, NM(349), SITE(90977), t150459, uint32_t(5)); }); });
(void)({ const Value t150460 = P15_64874; ({ const Value t150461[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(h4_64876)}), listed({Value(10.0), Value(h4_64876)}), listed({Value(10.0), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t150460, NM(493), SITE(90978), t150461, uint32_t(3)); }); });
(void)({ const Value t150462 = P15_64874; ({ const Value t150463[] = {Value((-12.0)), Value(0.0), Value(15.0), TX(225), Value(3.0)}; invoke(t150462, NM(500), SITE(90979), t150463, uint32_t(5)); }); });
(void)({ const Value t150464 = P15_64874; ({ const Value t150465[] = {Value(56.0), Value(0.0), Value(14.0), TX(225), Value(1.0)}; invoke(t150464, NM(500), SITE(90980), t150465, uint32_t(5)); }); });
return undefined;
}
// function 45026
Value w9983(const Call& c) { (void)c;   const Value c2_65190 = c.fn->held_()[0]; const Value p_65207 = c.fn->held_()[1]; const double k_65209 = num(c.fn->held_()[2]);  const Value t151428 = listOf(c[0]); Value a2_65210 = element(t151428, 0.0); Value b_65211 = element(t151428, 1.0); Value e_65212 = c[1]; 
return ({ const Value t151429 = c2_65190; const Value t151430 = element(t151429, (truthy(e_65212) ? TX(257) : TX(258))); ({ const Value t151431[] = {({ Value t151432 = get(p_65207, NM(7), SITE(91515)); add(t151432, Value((num(a2_65210) * k_65209))); }), Value(({ Value t151433 = get(p_65207, NM(8), SITE(91516)); (num(t151433) - (num(b_65211) * k_65209)); }))}; call(t151430, t151429, t151431, uint32_t(2)); }); });
}
// heartsOf 45639
Value w10031(const Call& c) { Globals& G = *now_; (void)c;     Value world_65497 = c[0]; Value t_65498 = c[1]; 
if (({ Value t151978 = get(t_65498, NM(2930), SITE(91880)); equal(t151978, ({ 0.0; undefined; })); })) {
(void)({ const Value t151980 = ({ const Value t151979[] = {world_65497, t_65498}; call(G.church2_1364, undefined, t151979, uint32_t(2)); }); set(t_65498, NM(2930), t151980, SITE(91881)); t151980; });
}
return (truthy(get(t_65498, NM(2930), SITE(91883))) ? listed({get(t_65498, NM(2930), SITE(91882))}) : Value(array()));
}
// hopharvest 46561
Value w10103(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65771 = c[0]; Value q2_65772 = c[1]; Value T6_65773 = c[2]; 
Value doy_65774 = ({ const Value t152613[] = {K2_65771}; call(G.doyOf_1039, undefined, t152613, uint32_t(1)); }); Value P15_65775 = f419(K2_65771, T6_65773, undefined); bool on14_65776 = (less(doy_65774, Value(236.0), 1) && less(doy_65774, Value(264.0), 0));
if ((on14_65776 && less(get(get(K2_65771, NM(207), SITE(92320)), NM(577), SITE(92321)), Value((-2.0)), 1))) {
{
(void)({ const Value t152614 = K2_65771; ({ const Value t152615[] = {made(SHAPE(1548), {TX(180), get(q2_65772, NM(103), SITE(92322)), Value(1.0), Value(0.0), Value(4.2), TX(11758), Value(0.0), Value(1.0)}), get(q2_65772, NM(522), SITE(92323)), get(T6_65773, NM(1567), SITE(92324))}; invoke(t152614, NM(1604), SITE(92325), t152615, uint32_t(3)); }); });
(void)({ const Value t152616 = P15_65775; ({ const Value t152617[] = {Value((-8.6)), Value(0.8), Value(5.8), Value(0.3), listed({Value(120.0), Value(90.0), Value(66.0)})}; invoke(t152616, NM(488), SITE(92326), t152617, uint32_t(5)); }); });
for (Walk t152618(listed({Value((-7.6)), Value((-4.0))})); t152618.next();) { Value a2_65777 = t152618.now();
(void)({ const Value t152619 = P15_65775; ({ const Value t152620[] = {a2_65777, Value(0.45), Value(0.45), listed({Value(44.0), Value(44.0), Value(44.0)})}; invoke(t152619, NM(349), SITE(92327), t152620, uint32_t(4)); }); });
}
(void)({ const Value t152621 = P15_65775; ({ const Value t152622[] = {listed({listed({Value((-8.6)), Value(1.1)}), listed({Value((-8.2)), Value(2.9)}), listed({Value((-5.6)), Value(3.6)}), listed({Value((-3.0)), Value(2.8)}), listed({Value((-2.8)), Value(1.1)})}), listed({Value(110.0), Value(142.0), Value(72.0)})}; invoke(t152621, NM(487), SITE(92328), t152622, uint32_t(2)); }); });
(void)({ const Value t152623[] = {K2_65771, q2_65772, Value((-9.6)), made(SHAPE(1577), {TX(1079), Value(1.0), Value(2.0), TX(11743)})}; call(G.one4_1388, undefined, t152623, uint32_t(4)); });
(void)({ const Value t152624[] = {K2_65771, q2_65772, Value(3.4), made(SHAPE(124), {TX(1416), Value((-1.0))}), Value(1.0)}; call(G.one4_1388, undefined, t152624, uint32_t(5)); });
}
} else {
{
(void)({ const Value t152625 = P15_65775; ({ const Value t152626[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(1.0), listed({Value(130.0), Value(100.0), Value(70.0)})}; invoke(t152625, NM(488), SITE(92329), t152626, uint32_t(5)); }); });
{ double e_65778 = 0.0;
for (; (e_65778 < 3.0); (e_65778 = (e_65778 + 1.0))) {
(void)({ const Value t152628 = P15_65775; ({ const Value t152629[] = {listed({listed({listed({Value((-3.0)), Value((0.3 + (e_65778 * 0.3)))}), listed({Value(3.0), Value((0.3 + (e_65778 * 0.3)))})})}), get(P15_65775, NM(190), SITE(92330)), Value(0.7)}; invoke(t152628, NM(210), SITE(92331), t152629, uint32_t(3)); }); });
} }
(void)({ const Value t152630 = P15_65775; ({ const Value t152631[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.8), Value(7.0)})}), listed({listed({Value(5.2), Value(0.0)}), listed({Value(4.8), Value(7.0)})})}), listed({Value(140.0), Value(112.0), Value(80.0)}), Value(1.5)}; invoke(t152630, NM(210), SITE(92332), t152631, uint32_t(3)); }); });
}
}
return undefined;
}
// function 46857
Value w10130(const Call& c) { Globals& G = *now_; (void)c;   const double R6_65947 = num(c.fn->held_()[0]);  Value __65949 = c[0]; Value e_65950 = c[1]; 
double u_65951 = ((num(e_65950) * G.TAU7_1029) / 10.0);
return listed({listed({Value(((-std::cos(u_65951)) * R6_65947)), Value(((R6_65947 + 0.7) - (std::sin(u_65951) * R6_65947)))}), listed({Value((std::cos(u_65951) * R6_65947)), Value(((R6_65947 + 0.7) + (std::sin(u_65951) * R6_65947)))})});
}
// function 46903
Value w10133(const Call& c) { (void)c;     Value e_65982 = c[0]; 
return listed({listed({Value(((-num(e_65982)) * 0.8)), Value(1.0)}), listed({Value(((-0.35) - (num(e_65982) * 0.8))), Value(0.05)})});
}
// roofed 48547
Value w10200(const Call& c) { Globals& G = *now_; (void)c;     Value w_66215 = c[0]; Value s2_66216 = c[1]; 
return ({ const Value t153722 = ({ const Value t153721[] = {w_66215, s2_66216}; call(G.near3_1483, undefined, t153721, uint32_t(2)); }); ({ const Value t153723[] = {Value(function(w10201, "", 1, {s2_66216}, 2))}; invoke(t153722, NM(208), SITE(93004), t153723, uint32_t(1)); }); });
}
// rails 48884
Value w10236(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_66368 = c[0]; Value b_66369 = c[1]; Value side8_66370 = c[2]; 
Value out10_66371 = Value(array());
{ double i_66372 = std::floor((num(a2_66368) / G.STEP_1503));
for (; less(Value(({ double t153957 = i_66372; (t153957 * G.STEP_1503); })), b_66369, 0); (i_66372 = (i_66372 + 1.0))) {
if (truthy(({ const Value t153958 = self; ({ const Value t153959[] = {Value(i_66372), side8_66370}; invoke(t153958, NM(220), SITE(93166), t153959, uint32_t(2)); }); }))) {
{
Value l_66373 = ({ const Value t153960 = out10_66371; ({ const Value t153961[] = {Value((-1.0))}; invoke(t153960, NM(81), SITE(93167), t153961, uint32_t(1)); }); });
if (truthy(({ const Value t153964 = l_66373; !truthy(t153964) ? t153964 : Value(({ Value t153963 = element(l_66373, 1.0); equal(t153963, Value(({ double t153962 = i_66372; (t153962 * G.STEP_1503); }))); })); }))) {
(void)({ const Value t153965 = l_66373; const Value t153966 = Value(1.0); const Value t153967 = element(t153965, t153966); const Value t153968 = add(t153967, Value(G.STEP_1503)); put(t153965, t153966, t153968); t153968; });
} else {
(void)({ const Value t153969 = out10_66371; ({ const Value t153970[] = {listed({Value(({ double t153971 = i_66372; (t153971 * G.STEP_1503); })), Value(({ double t153972 = (i_66372 + 1.0); (t153972 * G.STEP_1503); }))})}; invoke(t153969, NM(2), SITE(93168), t153970, uint32_t(1)); }); });
}
}
}
} }
return out10_66371;
}
// verge 48984
Value w10254(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_66449 = c[0]; Value side8_66450 = c[1]; 
return ({ const Value t154162[] = {({ const Value t154164 = self; Value t154163 = get(t154164, NM(806), SITE(93314)); if (!truthy(t154163)) { t154163 = construct(global(NM(653), SITE(93316)), nullptr, uint32_t(0)); set(t154164, NM(806), t154163, SITE(93315)); } t154163; }), Value(({ double t154165 = (std::floor((num(s2_66449) / 10.0)) * 2.0); (t154165 + (less(side8_66450, Value(0.0), 1) ? 1.0 : 0.0)); })), Value(function(w10255, "", 0, {s2_66449, side8_66450, self}, 2))}; call(G.keep_1522, undefined, t154162, uint32_t(3)); });
}
// function 49026
Value w10263(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value n3_66476 = c.fn->held_()[0];   
Value w_66477 = get(self, NM(4), SITE(93367)); double a2_66478 = (num(n3_66476) * 500.0); double b_66479 = (a2_66478 + 500.0); Value l_66480 = Value(array());
for (Walk t154233(({ const Value t154234 = w_66477; ({ const Value t154235[] = {Value((a2_66478 - 40.0)), Value((b_66479 + 2500.0))}; invoke(t154234, NM(100), SITE(93368), t154235, uint32_t(2)); }); })); t154233.next();) { Value i_66483 = t154233.now();
{
Value k_66484 = get(i_66483, NM(83), SITE(93369));
if ((((equal(k_66484, TX(614)) || equal(k_66484, TX(594))) || equal(k_66484, TX(486))) || equal(k_66484, TX(369)))) {
(void)f10264(get(i_66483, NM(103), SITE(93370)), a2_66478, b_66479, l_66480);
} else {
if (equal(k_66484, TX(592))) {
(void)f10264(Value((num(get(i_66483, NM(103), SITE(93371))) - 45.0)), a2_66478, b_66479, l_66480);
} else {
if (equal(k_66484, TX(61))) {
(void)f10264(Value((num(get(i_66483, NM(103), SITE(93372))) - 130.0)), a2_66478, b_66479, l_66480);
} else {
if (equal(k_66484, TX(595))) {
(void)f10264(Value((num(get(i_66483, NM(103), SITE(93373))) - 20.0)), a2_66478, b_66479, l_66480);
}
}
}
}
for (Walk t154236((equal(k_66484, TX(54)) ? ({ const Value t154237[] = {get(w_66477, NM(104), SITE(93374))}; call(G.boardsOf_1427, undefined, t154237, uint32_t(1)); }) : (equal(k_66484, TX(55)) ? listed({Value(1000.0), Value(300.0)}) : Value(array())))); t154236.next();) { Value d_66485 = t154236.now();
(void)f10264(Value((({ Value t154238 = get(i_66483, NM(103), SITE(93375)); (num(t154238) - num(get(G.STOP_1423, NM(123), SITE(93376)))); }) - num(d_66485))), a2_66478, b_66479, l_66480);
}
}
}
for (Walk t154239(f794(w_66477, Value((a2_66478 - 9.0)), Value((b_66479 + 9.0)))); t154239.next();) { Value i_66486 = t154239.now();
(void)f10264(get(i_66486, NM(103), SITE(93377)), a2_66478, b_66479, l_66480);
}
for (Walk t154240(({ const Value t154241 = w_66477; ({ const Value t154242[] = {Value((a2_66478 - 10.0)), Value((b_66479 + 460.0))}; invoke(t154241, NM(664), SITE(93378), t154242, uint32_t(2)); }); })); t154240.next();) { Value e_66487 = t154240.now();
if (less(get(e_66487, NM(370), SITE(93379)), Value(0.0), 1)) {
for (Walk t154243((({ Value t154244 = get(e_66487, NM(428), SITE(93380)); less(t154244, get(e_66487, NM(123), SITE(93381)), 0); }) ? listed({Value(400.0), Value(200.0)}) : listed({Value(30.0)}))); t154243.next();) { Value d_66488 = t154243.now();
(void)f10264(Value((num(get(e_66487, NM(103), SITE(93382))) - num(d_66488))), a2_66478, b_66479, l_66480);
}
}
}
return l_66480;
}
// level 49044
Value w10265(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_66489 = c[0]; 
Value w_66490 = get(self, NM(4), SITE(93384)); Value F6_66491 = ({ const Value t154247[] = {({ const Value t154248 = w_66490; ({ const Value t154249[] = {X_66489}; invoke(t154248, NM(661), SITE(93385), t154249, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t154247, uint32_t(1)); }); double e_66492 = (num(add(add(F6_66491, Value(G.ROOM2_1509)), Value(1.0))) - 45.0);
if (truthy(({ const Value t154251 = ({ const bool t154250 = !(e_66492 > 0.0); t154250 ? Value(t154250) : get(self, NM(548), SITE(93386)); }); truthy(t154251) ? t154251 : get(get(w_66490, NM(104), SITE(93387)), NM(64), SITE(93388)); }))) {
return Value(45.0);
}
return ({ const Value t154252[] = {({ const Value t154254 = self; Value t154253 = get(t154254, NM(806), SITE(93389)); if (!truthy(t154253)) { t154253 = construct(global(NM(653), SITE(93391)), nullptr, uint32_t(0)); set(t154254, NM(806), t154253, SITE(93390)); } t154253; }), X_66489, Value(function(w10266, "", 0, {Value(e_66492), F6_66491, X_66489, w_66490, self}, 2))}; call(G.keep_1522, undefined, t154252, uint32_t(3)); });
}
// lie 49699
Value w10321(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_66788 = c[0]; Value X_66789 = c[1]; 
const Value t154822 = get(self, NM(81), SITE(93733)); needObject(t154822); Value X0_66790 = get(t154822, NM(613), SITE(93734)); Value dX_66791 = get(t154822, NM(1422), SITE(93735)); Value M7_66792 = get(t154822, NM(1424), SITE(93736)); double u_66793 = ((num(X_66789) - num(X0_66790)) / num(dX_66791));
if ((u_66793 <= 0.0)) {
return element(A3_66788, 0.0);
}
if (less(Value(u_66793), M7_66792, 3)) {
return element(A3_66788, M7_66792);
}
double i_66794 = double(i32(u_66793) | i32(0.0));
return ({ Value t154824 = element(A3_66788, i_66794); add(t154824, Value((({ Value t154823 = element(A3_66788, (i_66794 + 1.0)); (num(t154823) - num(element(A3_66788, i_66794))); }) * (u_66793 - i_66794)))); });
}
// function 52202
Value w10518(const Call& c) { (void)c;   const Value S44_67574 = c.fn->held_()[0]; const Value T6_67571 = c.fn->held_()[1];  Value o_67582 = c[0]; 
return ({ const Value t156522 = ({ const Value t156519 = ({ const Value t156516 = get(o_67582, NM(1122), SITE(95187)); !truthy(t156516) ? t156516 : Value(!truthy(get(o_67582, NM(757), SITE(95188)))); }); !truthy(t156519) ? t156519 : Value(!truthy(({ const Value t156517 = S44_67574; ({ const Value t156518[] = {o_67582}; invoke(t156517, NM(84), SITE(95189), t156518, uint32_t(1)); }); }))); }); !truthy(t156522) ? t156522 : Value(({ double t156521 = std::fabs(({ Value t156520 = get(o_67582, NM(103), SITE(95190)); (num(t156520) - num(get(T6_67571, NM(103), SITE(95191)))); })); (t156521 < f10517(o_67582)); })); });
}
// rail_ 53387
Value w10638(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68220 = c[0]; Value v_68221 = c[1]; Value dt_68222 = c[2]; 
Value T6_68223 = get(self, NM(807), SITE(96680)); Value q2_68224 = get(T6_68223, NM(707), SITE(96681));
(void)({ const bool t157990 = false; set(self, NM(3048), Value(t157990), SITE(96682)); t157990; });
if (truthy(({ const Value t157993 = get(self, NM(2077), SITE(96683)); !truthy(t157993) ? t157993 : Value(!({ Value t157992 = get(T6_68223, NM(143), SITE(96684)); less(t157992, Value((num(({ Value t157991 = get(q2_68224, NM(126), SITE(96685)); add(t157991, get(q2_68224, NM(302), SITE(96686))); })) - 0.9)), 1); })); }))) {
(void)({ const bool t157994 = false; set(self, NM(2077), Value(t157994), SITE(96687)); t157994; });
}
if ((((!truthy(get(self, NM(459), SITE(96688))) || less(v_68221, Value(3.0), 0)) || !truthy(q2_68224)) || !({ Value t157996 = get(T6_68223, NM(143), SITE(96689)); less(t157996, Value((num(({ Value t157995 = get(q2_68224, NM(126), SITE(96690)); add(t157995, get(q2_68224, NM(302), SITE(96691))); })) - 1.1)), 1); }))) {
return undefined;
}
double h4_68225 = (num(get(T6_68223, NM(85), SITE(96692))) / 2.0); Value w_68226 = ({ const Value t157997[] = {T6_68223}; call(G.halfOf_1757, undefined, t157997, uint32_t(1)); });
Value top3_68227 = Value(99.0); double at19_68228 = 0.0;
{ double X_68230 = std::floor((num(s2_68220) - h4_68225)); Value e_68231 = ({ Value t157999 = add(s2_68220, Value(h4_68225)); add(t157999, Value(Jmax(2.0, (num(v_68221) * 0.45)))); });
for (; less(Value(X_68230), e_68231, 2); (X_68230 = (X_68230 + 1.0))) {
{
Value B14_68232 = ({ const Value t158000 = self; ({ const Value t158001[] = {Value(X_68230)}; invoke(t158000, NM(1851), SITE(96693), t158001, uint32_t(1)); }); });
if (!truthy(B14_68232)) {
continue;
}
double far8_68233 = (Jmax(0.0, ((X_68230 - num(s2_68220)) - h4_68225)) / num(v_68221)); Value o_68234 = add(({ const Value t158002 = self; ({ const Value t158003[] = {Value(({ double t158005 = ({ double t158004 = ((num(get(B14_68232, NM(522), SITE(96694))) - 0.05) - num(w_68226)); (t158004 - G.OURS_289); }); (t158005 / G.LANE_288); })), ({ const Value t158006 = get(T6_68223, NM(4), SITE(96695)); ({ const Value t158007[] = {Value(X_68230)}; invoke(t158006, NM(661), SITE(96696), t158007, uint32_t(1)); }); })}; invoke(t158002, NM(143), SITE(96697), t158003, uint32_t(2)); }); }), Value((far8_68233 * 1.9)));
if (less(o_68234, top3_68227, 0)) {
{
(void)(top3_68227 = o_68234);
(void)(at19_68228 = far8_68233);
}
}
}
} }
if (!({ Value t158008 = get(T6_68223, NM(143), SITE(96698)); less(t158008, top3_68227, 1); })) {
return undefined;
}
Value was_68229 = get(T6_68223, NM(143), SITE(96699));
(void)({ const Value t158009 = get(T6_68223, NM(507), SITE(96700)); set(self, NM(3045), t158009, SITE(96701)); t158009; });
(void)({ const double t158012 = ({ Value t158011 = top3_68227; Jmax(num(t158011), ({ Value t158010 = get(T6_68223, NM(143), SITE(96702)); (num(t158010) - (1.9 * num(dt_68222))); })); }); set(T6_68223, NM(143), Value(t158012), SITE(96703)); t158012; });
if (less(get(T6_68223, NM(1592), SITE(96704)), Value((-0.1)), 1)) {
(void)({ const double t158013 = 0.0; set(T6_68223, NM(1592), Value(t158013), SITE(96705)); t158013; });
}
(void)({ const bool t158014 = ((at19_68228 < 0.03) && ((num(was_68229) - num(top3_68227)) < 0.3)); set(self, NM(3048), Value(t158014), SITE(96706)); t158014; });
return undefined;
}
// beside 54625
Value w10720(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68792 = c[0]; Value at0_68793 = c[1]; 
Value T6_68794 = get(self, NM(807), SITE(98623)); Value w_68795 = add(({ const Value t159844[] = {o_68792}; call(G.halfOf_1757, undefined, t159844, uint32_t(1)); }), Value(0.03)); Value near14_68796 = Value(function(w10721, "near14", 1, {w_68795, self}, 2));
if ((({ Value t159845 = get(self, NM(12), SITE(98624)); less(t159845, Value((G.GONE_1784 + 1.0)), 2); }) || ({ double t159851 = std::fabs(({ Value t159846 = get(T6_68794, NM(103), SITE(98625)); (num(t159846) - num(get(o_68792, NM(103), SITE(98626)))); })); (t159851 > ({ double t159850 = ((num(({ Value t159847 = get(T6_68794, NM(85), SITE(98627)); add(t159847, get(o_68792, NM(85), SITE(98628))); })) / 2.0) + 0.3); (t159850 + (({ Value t159849 = get(o_68792, NM(103), SITE(98631)); less(t159849, get(T6_68794, NM(103), SITE(98632)), 0); }) ? (Jmax(0.0, ({ Value t159848 = get(o_68792, NM(296), SITE(98629)); (num(t159848) - num(get(T6_68794, NM(296), SITE(98630)))); })) * 0.5) : 0.0)); })); }))) {
return Value(false);
}
Value n3_68797 = ({ const Value t159852[] = {get(o_68792, NM(81), SITE(98633))}; call(near14_68796, undefined, t159852, uint32_t(1)); });
if (((less(get(T6_68794, NM(296), SITE(98634)), Value((-0.3)), 0) && less(get(o_68792, NM(296), SITE(98635)), Value(3.0), 0)) && less(n3_68797, Value((-0.4)), 1))) {
return Value(true);
}
return Value((less(n3_68797, Value(0.0), 1) && less(n3_68797, ({ const Value t159853[] = {at0_68793}; call(near14_68796, undefined, t159853, uint32_t(1)); }), 1)));
}
// tick 55640
Value w10808(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_69218 = c[0]; Value s2_69219 = c[1]; Value v_69220 = c[2]; Value here3_69221 = c[3]; Value moto2_69222 = c[4]; Value flow2_69223 = c[5]; Value R6_69224 = c[6]; Value back6_69225 = c[7]; Value st6_69226 = c[8]; Value calm2_69227 = c[9]; 
(void)({ const Value t161119 = s2_69219; set(self, NM(103), t161119, SITE(100169)); t161119; });
(void)({ const Value t161120 = v_69220; set(self, NM(296), t161120, SITE(100170)); t161120; });
(void)({ const Value t161121 = dt_69218; set(self, NM(3029), t161121, SITE(100171)); t161121; });
(void)({ const Value t161122 = get(st6_69226, NM(83), SITE(100172)); set(self, NM(83), t161122, SITE(100173)); t161122; });
(void)({ const bool t161123 = equal(get(st6_69226, NM(83), SITE(100174)), Value(15.0)); set(self, NM(850), Value(t161123), SITE(100175)); t161123; });
Value w_69228 = get(self, NM(4), SITE(100176)); Value W9_69229 = get(self, NM(762), SITE(100177)); Value u0_69230 = ({ const Value t161124 = self; ({ const Value t161125[] = {here3_69221}; invoke(t161124, NM(2174), SITE(100178), t161125, uint32_t(1)); }); }); bool idler_69231 = (!truthy(get(st6_69226, NM(442), SITE(100179))) && less(v_69220, Value(3.0), 0)); Value hold4_69232 = ({ const Value t161127 = get(here3_69221, NM(695), SITE(100180)); truthy(t161127) ? t161127 : get(({ Value t161126 = get(get(w_69228, NM(104), SITE(100181)), NM(649), SITE(100182)); element(t161126, get(here3_69221, NM(623), SITE(100183))); }), NM(674), SITE(100184)); }); double me_69233 = (num(get(self, NM(85), SITE(100185))) / 2.0); Value l_69234 = get(self, NM(117), SITE(100186));
(void)({ const Value t161128 = ((!truthy(get(st6_69226, NM(442), SITE(100187))) && ((less(get(self, NM(143), SITE(100188)), Value((-0.6)), 1) || less(get(self, NM(809), SITE(100189)), Value(0.0), 3)) || less(v_69220, Value(2.0), 1))) ? Value(1.0) : null); set(self, NM(3044), t161128, SITE(100190)); t161128; });
(void)({ const bool t161131 = (less(get(self, NM(143), SITE(100191)), Value(((std::fabs(num(v_69220)) < 0.5) ? (-0.7) : (-0.35))), 0) && !truthy(({ const Value t161129 = get(self, NM(765), SITE(100192)); ({ const Value t161130[] = {s2_69219}; invoke(t161129, NM(2038), SITE(100193), t161130, uint32_t(1)); }); }))); set(self, NM(1721), Value(t161131), SITE(100194)); t161131; });
bool inLane2_69235 = (!truthy(get(st6_69226, NM(442), SITE(100195))) && less(get(self, NM(143), SITE(100196)), Value((-0.6)), 1));
(void)({ const Value t161138 = ({ const Value t161137 = ({ Value t161133; t161133 = ({ const Value t161134 = w_69228; const Value t161135 = get(t161134, NM(3006), SITE(100197)); if (t161135.none()) goto L161132; ({ const Value t161136[] = {Value(((num(s2_69219) - num(back6_69225)) - 300.0)), add(add(s2_69219, R6_69224), Value(300.0))}; call(t161135, t161134, t161136, uint32_t(2)); }); }); L161132: t161133; }); truthy(t161137) ? t161137 : Value(array()); }); set(self, NM(3006), t161138, SITE(100198)); t161138; });
{
Value shut3_69243 = ({ Value t161140; t161140 = ({ const Value t161141 = get(w_69228, NM(104), SITE(100199)); const Value t161142 = get(t161141, NM(3010), SITE(100200)); if (t161142.none()) goto L161139; ({ const Value t161143[] = {w_69228, dt_69218, made(SHAPE(1677), {s2_69219, v_69220, get(self, NM(85), SITE(100201))}), l_69234}; call(t161142, t161141, t161143, uint32_t(4)); }); }); L161139: t161140; });
if (truthy(({ Value t161145; t161145 = ({ const Value t161146 = shut3_69243; if (t161146.none()) goto L161144; lengthOf(t161146, SITE(100202)); }); L161144: t161145; }))) {
(void)({ const Value t161148 = ({ Arr* t161147 = array(2); spread(t161147, get(self, NM(3006), SITE(100203))); spread(t161147, shut3_69243); Value{t161147}; }); set(self, NM(3006), t161148, SITE(100204)); t161148; });
}
Value red_69244 = ({ const Value t161149 = get(self, NM(98), SITE(100205)); ({ const Value t161150[] = {s2_69219, back6_69225, add(R6_69224, Value(120.0)), get(self, NM(507), SITE(100206))}; invoke(t161149, NM(3010), SITE(100207), t161150, uint32_t(4)); }); });
if (truthy(lengthOf(red_69244, SITE(100208)))) {
(void)({ const Value t161152 = ({ Arr* t161151 = array(2); spread(t161151, get(self, NM(3006), SITE(100209))); spread(t161151, red_69244); Value{t161151}; }); set(self, NM(3006), t161152, SITE(100210)); t161152; });
}
}
bool pass2_69236 = false;
for (Walk t161153(l_69234); t161153.next();) { Value o_69245 = t161153.now();
if (((((less(get(o_69245, NM(370), SITE(100211)), Value(0.0), 1) && !truthy(get(o_69245, NM(757), SITE(100212)))) && ({ Value t161154 = get(o_69245, NM(103), SITE(100213)); less(t161154, Value((num(s2_69219) - 8.0)), 1); })) && less(v_69220, add(get(o_69245, NM(296), SITE(100214)), Value(0.5)), 1)) && (({ double t161155 = (num(get(o_69245, NM(103), SITE(100215))) - num(s2_69219)); (t161155 / (num(v_69220) - num(get(o_69245, NM(296), SITE(100216))))); }) < 9.0))) {
(void)(pass2_69236 = true);
}
}
Value cross6_69237 = ({ const Value t161158 = ({ const Value t161156 = w_69228; ({ const Value t161157[] = {s2_69219}; invoke(t161156, NM(661), SITE(100217), t161157, uint32_t(1)); }); }); set(self, NM(707), t161158, SITE(100218)); t161158; }); Value N1_69238 = ({ const Value t161160 = ({ const Value t161159[] = {cross6_69237, Value(1.0)}; call(G.lanesOf_300, undefined, t161159, uint32_t(2)); }); set(self, NM(1517), t161160, SITE(100219)); t161160; }); bool multi_69239 = (Jmin(num(N1_69238), num(get(({ const Value t161161 = W9_69229; ({ const Value t161162[] = {add(add(s2_69219, Value(60.0)), Value((Jmax(0.0, num(v_69220)) * 4.0)))}; invoke(t161161, NM(81), SITE(100220), t161162, uint32_t(1)); }); }), NM(126), SITE(100221)))) > 1.0); Value near14_69240 = ({ const bool t161163 = (!truthy(get(get(self, NM(1520), SITE(100222)), NM(220), SITE(100223))) && ((less(get(self, NM(143), SITE(100224)), Value(0.05), 1) && less(N1_69238, Value(2.0), 0)) || (pass2_69236 && less(N1_69238, Value(2.0), 0)))); t161163 ? Value(t161163) : get(get(self, NM(765), SITE(100225)), NM(2994), SITE(100226)); });
(void)({ moto2_69222; undefined; });
if (less(flow2_69223, Value(0.0), 1)) {
{
double lone3_69246 = ((((less(({ const Value t161164 = get(st6_69226, NM(87), SITE(100227)); !t161164.none() ? t161164 : Value(1.0); }), Value(1.0), 1) && less(v_69220, Value(3.0), 1)) && !truthy(get(st6_69226, NM(442), SITE(100228)))) && !truthy(({ const Value t161165 = l_69234; ({ const Value t161166[] = {Value(function(w10809, "", 1, {s2_69219}, 2))}; invoke(t161165, NM(73), SITE(100229), t161166, uint32_t(1)); }); }))) ? 5.0 : 1.0);
if (((({ Value t161169 = ({ const Value t161167 = self; invoke(t161167, NM(1391), SITE(100230), nullptr, uint32_t(0)); }); less(t161169, Value(((({ double t161168 = (num(flow2_69223) / num(u0_69230)); (t161168 * Jmax(4.0, num(add(u0_69230, v_69220)))); }) * num(dt_69218)) * lone3_69246)), 0); }) && !truthy(near14_69240)) && !truthy(get(get(self, NM(765), SITE(100231)), NM(2595), SITE(100232))))) {
(void)({ const Value t161170 = self; ({ const Value t161171[] = {add(s2_69219, R6_69224), Value((-1.0)), ({ const Value t161172 = w_69228; ({ const Value t161173[] = {add(s2_69219, R6_69224), Value(0.0)}; invoke(t161172, NM(81), SITE(100233), t161173, uint32_t(2)); }); }), Value(0.0), get(st6_69226, NM(1518), SITE(100234))}; invoke(t161170, NM(307), SITE(100235), t161171, uint32_t(5)); }); });
}
if (({ Value t161175 = ({ const Value t161174 = self; invoke(t161174, NM(1391), SITE(100236), nullptr, uint32_t(0)); }); less(t161175, Value((((num(flow2_69223) / num(u0_69230)) * 45.0) * num(dt_69218))), 0); })) {
{
Value who3_69248 = ({ const Value t161176 = self; ({ const Value t161177[] = {here3_69221}; invoke(t161176, NM(1137), SITE(100237), t161177, uint32_t(1)); }); }); Value was_69249 = lengthOf(l_69234, SITE(100238)); bool ahead3_69250 = (less(v_69220, Value(1.0), 1) && less(({ const Value t161178 = self; invoke(t161178, NM(1391), SITE(100239), nullptr, uint32_t(0)); }), Value(0.5), 0)); Value at19_69251 = (ahead3_69250 ? add(s2_69219, R6_69224) : Value(((num(s2_69219) - num(back6_69225)) + 20.0))); Value p_69252 = (ahead3_69250 ? ({ const Value t161179 = w_69228; ({ const Value t161180[] = {at19_69251, Value(0.0)}; invoke(t161179, NM(81), SITE(100240), t161180, uint32_t(2)); }); }) : here3_69221);
if ((!ahead3_69250 || !truthy(lengthOf(({ const Value t161181 = w_69228; ({ const Value t161182[] = {Value((num(at19_69251) - 200.0)), add(at19_69251, Value(200.0)), TX(54)}; invoke(t161181, NM(100), SITE(100241), t161182, uint32_t(3)); }); }), SITE(100242))))) {
{
Value o_69253 = ({ const Value t161183 = self; ({ const Value t161184[] = {at19_69251, Value(1.0), p_69252, Value(0.0), get(st6_69226, NM(1518), SITE(100243)), who3_69248}; invoke(t161183, NM(307), SITE(100244), t161184, uint32_t(6)); }); });
if (truthy(o_69253)) {
{
double d_69254 = (num(get(o_69253, NM(296), SITE(100245))) - num(v_69220)); double soft9_69255 = ((d_69254 < 0.0) ? (truthy(get(get(self, NM(765), SITE(100246)), NM(2993), SITE(100247))) ? 0.0 : (14.0 * (1.0 - std::exp((d_69254 / 14.0))))) : Jmin(45.0, d_69254));
if (truthy(({ const bool t161191 = (!(ahead3_69250 == (d_69254 < 0.0)) || ({ Value t161188 = ({ const Value t161185 = self; invoke(t161185, NM(1391), SITE(100248), nullptr, uint32_t(0)); }); less(t161188, Value(({ double t161187 = ({ double t161186 = ((soft9_69255 / 45.0) * num(u0_69230)); (t161186 / Jmax(3.0, num(get(o_69253, NM(296), SITE(100249))))); }); (t161187 * (less(v_69220, Value(1.0), 1) ? 2.0 : 1.0)); })), 1); })); t161191 ? Value(t161191) : ({ const Value t161189 = get(self, NM(833), SITE(100250)); ({ const Value t161190[] = {Value(ahead3_69250)}; invoke(t161189, NM(1085), SITE(100251), t161190, uint32_t(1)); }); }); }))) {
(void)({ const Value t161192 = was_69249; set(l_69234, NM(82), t161192, SITE(100252)); t161192; });
} else {
if ((d_69254 > 14.0)) {
{
(void)({ const Value t161193 = was_69249; set(l_69234, NM(82), t161193, SITE(100253)); t161193; });
(void)({ const double t161194 = (num(s2_69219) - (40.0 + (d_69254 * 9.0))); set(o_69253, NM(103), Value(t161194), SITE(100254)); t161194; });
(void)({ const double t161195 = (90.0 + (d_69254 * 9.0)); set(o_69253, NM(57), Value(t161195), SITE(100255)); t161195; });
if (truthy(({ const Value t161196 = self; ({ const Value t161197[] = {o_69253}; invoke(t161196, NM(2941), SITE(100256), t161197, uint32_t(1)); }); }))) {
(void)({ const Value t161198 = l_69234; ({ const Value t161199[] = {o_69253}; invoke(t161198, NM(2), SITE(100257), t161199, uint32_t(1)); }); });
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
if (!truthy(calm2_69227)) {
(void)({ const Value t161200 = get(self, NM(765), SITE(100258)); ({ const Value t161201[] = {dt_69218, s2_69219, v_69220, here3_69221, st6_69226}; invoke(t161200, NM(655), SITE(100259), t161201, uint32_t(5)); }); });
}
(void)({ const Value t161204 = ({ const Value t161202 = l_69234; ({ const Value t161203[] = {Value(function(w10810, "", 1, {}, 2))}; invoke(t161202, NM(70), SITE(100260), t161203, uint32_t(1)); }); }); set(self, NM(3084), t161204, SITE(100261)); t161204; });
(void)({ const Value t161205 = get(self, NM(3034), SITE(100262)); ({ const Value t161206[] = {dt_69218, v_69220, get(st6_69226, NM(442), SITE(100263))}; invoke(t161205, NM(386), SITE(100264), t161206, uint32_t(3)); }); });
{ double i_69257 = (num(lengthOf(l_69234, SITE(100265))) - 1.0);
for (; (i_69257 >= 0.0); (i_69257 = (i_69257 - 1.0))) {
{
Value o_69258 = element(l_69234, i_69257); double d_69259 = (num(get(o_69258, NM(103), SITE(100266))) - num(s2_69219));
if (truthy(get(o_69258, NM(757), SITE(100267)))) {
{
if ((std::fabs(d_69259) > 1100.0)) {
(void)({ const Value t161208 = l_69234; ({ const Value t161209[] = {Value(i_69257), Value(1.0)}; invoke(t161208, NM(540), SITE(100268), t161209, uint32_t(2)); }); });
}
continue;
}
}
if (((d_69259 > ({ Value t161211 = add(R6_69224, Value(60.0)); Jmax(num(t161211), num(({ const Value t161210 = get(o_69258, NM(57), SITE(100269)); truthy(t161210) ? t161210 : Value(0.0); }))); })) || (d_69259 < (-Jmax(num(back6_69225), num(({ const Value t161212 = get(o_69258, NM(57), SITE(100270)); truthy(t161212) ? t161212 : Value(0.0); }))))))) {
{
(void)({ const Value t161213 = l_69234; ({ const Value t161214[] = {Value(i_69257), Value(1.0)}; invoke(t161213, NM(540), SITE(100271), t161214, uint32_t(2)); }); });
(void)({ const Value t161215 = get(self, NM(1144), SITE(100272)); ({ const Value t161216[] = {o_69258}; invoke(t161215, NM(2), SITE(100273), t161216, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(1144), SITE(100274)), SITE(100275)), Value(12.0), 1)) {
(void)({ const Value t161217 = get(self, NM(1144), SITE(100276)); invoke(t161217, NM(224), SITE(100277), nullptr, uint32_t(0)); });
}
if (!truthy(calm2_69227)) {
(void)({ const Value t161218 = get(self, NM(833), SITE(100278)); ({ const Value t161219[] = {o_69258}; invoke(t161218, NM(400), SITE(100279), t161219, uint32_t(1)); }); });
}
continue;
}
}
if ((!truthy(get(o_69258, NM(2226), SITE(100280))) && (std::fabs(d_69259) < G.MET_1742))) {
(void)({ const bool t161220 = true; set(o_69258, NM(2226), Value(t161220), SITE(100281)); t161220; });
}
Value p_69260 = ({ const Value t161221 = W9_69229; ({ const Value t161222[] = {get(o_69258, NM(103), SITE(100282))}; invoke(t161221, NM(81), SITE(100283), t161222, uint32_t(1)); }); }); Value q2_69261 = ({ const Value t161223 = w_69228; ({ const Value t161224[] = {get(o_69258, NM(103), SITE(100284))}; invoke(t161223, NM(661), SITE(100285), t161224, uint32_t(1)); }); }); double dm_69262 = ({ Value t161225 = get(get(o_69258, NM(780), SITE(100286)), NM(302), SITE(100287)); (num(t161225) - num(get(q2_69261, NM(302), SITE(100288)))); }); Value N8_69263 = ({ const Value t161226[] = {q2_69261, get(o_69258, NM(370), SITE(100289))}; call(G.lanesOf_300, undefined, t161226, uint32_t(2)); }); bool m3_69264 = less(N8_69263, Value(1.0), 1);
if (truthy(({ const double t161227 = dm_69262; !truthy(t161227) ? Value(t161227) : Value(less(get(o_69258, NM(370), SITE(100290)), Value(0.0), 0)); }))) {
{
(void)({ const Value t161228 = o_69258; const Value t161230 = get(t161228, NM(81), SITE(100291)); const Value t161231 = add(t161230, Value(dm_69262)); set(t161228, NM(81), t161231, SITE(100292)); t161231; });
if (truthy(({ const Value t161233 = ({ const Value t161232 = get(o_69258, NM(753), SITE(100293)); !truthy(t161232) ? t161232 : Value(!truthy(get(o_69258, NM(3015), SITE(100294)))); }); !truthy(t161233) ? t161233 : Value(less(get(o_69258, NM(81), SITE(100295)), Value((-1.0)), 1)); }))) {
(void)({ const double t161234 = Jmax((-1.0), (num(get(o_69258, NM(81), SITE(100296))) - dm_69262)); set(o_69258, NM(81), Value(t161234), SITE(100297)); t161234; });
}
if (({ Value t161235 = get(o_69258, NM(428), SITE(100298)); !equal(t161235, ({ 0.0; undefined; })); })) {
(void)({ const Value t161236 = o_69258; const Value t161238 = get(t161236, NM(428), SITE(100299)); const Value t161239 = add(t161238, Value(dm_69262)); set(t161236, NM(428), t161239, SITE(100300)); t161239; });
}
}
}
(void)({ const Value t161240 = q2_69261; set(o_69258, NM(780), t161240, SITE(100301)); t161240; });
(void)({ const Value t161241 = o_69258; const Value t161243 = get(t161241, NM(1245), SITE(100302)); const Value t161244 = add(t161243, dt_69218); set(t161241, NM(1245), t161244, SITE(100303)); t161244; });
(void)({ const Value t161245 = o_69258; const Value t161247 = get(t161245, NM(2055), SITE(100304)); const Value t161248 = add(t161247, dt_69218); set(t161245, NM(2055), t161248, SITE(100305)); t161248; });
if ((({ const Value t161249 = o_69258; const Value t161251 = get(t161249, NM(1315), SITE(100306)); const double t161252 = (num(t161251) - num(dt_69218)); set(t161249, NM(1315), Value(t161252), SITE(100307)); t161252; }) <= 0.0)) {
{
(void)({ const Value t161253 = o_69258; const Value t161255 = get(t161253, NM(1315), SITE(100308)); const Value t161256 = add(t161255, Value(0.3)); set(t161253, NM(1315), t161256, SITE(100309)); t161256; });
(void)({ const Value t161259 = ({ const Value t161257 = self; ({ const Value t161258[] = {o_69258, p_69260}; invoke(t161257, NM(1521), SITE(100310), t161258, uint32_t(2)); }); }); set(o_69258, NM(2537), t161259, SITE(100311)); t161259; });
if (truthy(({ const Value t161265 = ({ const Value t161264 = ({ const Value t161263 = ({ const Value t161262 = ({ const Value t161261 = ({ const bool t161260 = less(get(o_69258, NM(1245), SITE(100312)), Value(0.2), 0); !t161260 ? Value(t161260) : get(p_69260, NM(708), SITE(100313)); }); !truthy(t161261) ? t161261 : Value(less(get(o_69258, NM(370), SITE(100314)), Value(0.0), 1)); }); !truthy(t161262) ? t161262 : Value(less(get(o_69258, NM(103), SITE(100315)), s2_69219, 0)); }); !truthy(t161263) ? t161263 : Value(!truthy(get(o_69258, NM(765), SITE(100316)))); }); !truthy(t161264) ? t161264 : Value(!truthy(get(o_69258, NM(838), SITE(100317)))); }); !truthy(t161265) ? t161265 : Value(!truthy(get(o_69258, NM(2979), SITE(100318)))); }))) {
(void)({ const double t161267 = ({ Value t161266 = get(o_69258, NM(296), SITE(100319)); Jmin(num(t161266), num(get(o_69258, NM(2537), SITE(100320)))); }); set(o_69258, NM(296), Value(t161267), SITE(100321)); t161267; });
}
(void)({ const double t161268 = G.FAR2_1815; set(o_69258, NM(3002), Value(t161268), SITE(100322)); t161268; });
Value b_69295 = get(o_69258, NM(856), SITE(100323)); double far8_69296 = (({ double t161271 = ({ double t161270 = ({ Value t161269 = get(o_69258, NM(296), SITE(100324)); (num(t161269) * num(get(o_69258, NM(296), SITE(100325)))); }); (t161270 / (2.0 * num(b_69295))); }); (t161271 + (num(get(o_69258, NM(296), SITE(100326))) * 2.0)); }) + 40.0); double n3_69297 = Jmin(90.0, std::ceil((far8_69296 / G.STEP3_1726)));
Value best2_69298 = add(get(o_69258, NM(296), SITE(100327)), Value(9.0));
{ double k_69299 = 1.0;
for (; (k_69299 <= n3_69297); (k_69299 = (k_69299 + 1.0))) {
{
Value q3_69300 = ({ const Value t161273 = W9_69229; ({ const Value t161274[] = {Value(({ Value t161277 = add(({ Value t161276 = get(p_69260, NM(152), SITE(100328)); add(t161276, Value(({ double t161275 = k_69299; (t161275 * num(get(o_69258, NM(370), SITE(100329)))); }))); }), Value(0.5)); (num(t161277) * G.STEP3_1726); }))}; invoke(t161273, NM(81), SITE(100330), t161274, uint32_t(1)); }); }); Value x_69301 = ({ const Value t161278 = self; ({ const Value t161279[] = {o_69258, q3_69300}; invoke(t161278, NM(1521), SITE(100331), t161279, uint32_t(2)); }); });
if (less(x_69301, Value((num(get(o_69258, NM(2537), SITE(100332))) - 0.2)), 0)) {
{
double dist_69302 = Jmax(0.0, (({ double t161285 = ({ double t161280 = (k_69299 - 0.5); (t161280 * G.STEP3_1726); }); (t161285 - ({ double t161284 = ({ Value t161281 = get(o_69258, NM(103), SITE(100333)); (num(t161281) * num(get(o_69258, NM(370), SITE(100334)))); }); (t161284 - ({ double t161283 = ({ Value t161282 = add(get(p_69260, NM(152), SITE(100335)), Value(0.5)); (num(t161282) * G.STEP3_1726); }); (t161283 * num(get(o_69258, NM(370), SITE(100336)))); })); })); }) - 14.0)); double va_69303 = std::sqrt(({ double t161286 = (num(x_69301) * num(x_69301)); (t161286 + ((2.0 * num(b_69295)) * dist_69302)); }));
if (less(Value(va_69303), best2_69298, 0)) {
{
(void)(best2_69298 = Value(va_69303));
(void)({ const Value t161287 = x_69301; set(o_69258, NM(3002), t161287, SITE(100337)); t161287; });
(void)({ const Value t161289 = ({ Value t161288 = get(o_69258, NM(103), SITE(100338)); add(t161288, Value((num(get(o_69258, NM(370), SITE(100339))) * dist_69302))); }); set(o_69258, NM(3003), t161289, SITE(100340)); t161289; });
}
}
}
}
}
} }
{
Value E2_69304 = N8_69263;
if (m3_69264) {
for (Walk t161290(listed({Value(60.0), Value((150.0 + (num(get(o_69258, NM(296), SITE(100341))) * 2.0))), Value((170.0 + (num(get(o_69258, NM(296), SITE(100342))) * 7.0)))})); t161290.next();) { Value a3_69305 = t161290.now();
{
Value c2_69306 = ({ const Value t161291 = W9_69229; ({ const Value t161292[] = {({ Value t161293 = get(o_69258, NM(103), SITE(100343)); add(t161293, Value((num(get(o_69258, NM(370), SITE(100344))) * num(a3_69305)))); })}; invoke(t161291, NM(81), SITE(100345), t161292, uint32_t(1)); }); });
(void)(E2_69304 = Value(({ Value t161294 = E2_69304; Jmin(num(t161294), num((less(get(o_69258, NM(370), SITE(100348)), Value(0.0), 1) ? get(c2_69306, NM(126), SITE(100346)) : get(c2_69306, NM(2018), SITE(100347))))); })));
}
}
}
(void)({ const double t161295 = (num(E2_69304) - 1.0); set(o_69258, NM(1294), Value(t161295), SITE(100349)); t161295; });
(void)({ const bool t161296 = less(E2_69304, N8_69263, 0); set(o_69258, NM(225), Value(t161296), SITE(100350)); t161296; });
}
}
}
if (equal(get(o_69258, NM(152), SITE(100351)), TX(2165))) {
(void)({ const double t161300 = ({ Value t161299 = get(o_69258, NM(296), SITE(100352)); Jmin(num(t161299), num(({ const Value t161297[] = {Value((8.5 - ({ double t161298 = (45.0 * num(get(p_69260, NM(648), SITE(100353)))); (t161298 * num(get(o_69258, NM(370), SITE(100354)))); }))), Value(2.6), get(o_69258, NM(13), SITE(100355))}; call(G.clamp4_264, undefined, t161297, uint32_t(3)); }))); }); set(o_69258, NM(296), Value(t161300), SITE(100356)); t161300; });
}
Value want2_69265 = get(o_69258, NM(2537), SITE(100357));
Value A3_69266 = ({ const Value t161301 = self; ({ const Value t161302[] = {o_69258, get(o_69258, NM(81), SITE(100358)), G.F1_1822}; invoke(t161301, NM(256), SITE(100359), t161302, uint32_t(3)); }); });
Value lead_69267 = get(A3_69266, NM(149), SITE(100360)); Value lv_69268 = get(A3_69266, NM(3088), SITE(100361)); Value whoLead_69269 = get(A3_69266, NM(425), SITE(100362));
if (less(get(o_69258, NM(370), SITE(100363)), Value(0.0), 1)) {
(void)({ const Value t161303 = get(self, NM(3034), SITE(100364)); ({ const Value t161304[] = {o_69258, dt_69218, A3_69266, Value((({ double t161305 = (num(s2_69219) - num(get(o_69258, NM(103), SITE(100365)))); (t161305 - (num(get(o_69258, NM(85), SITE(100366))) / 2.0)); }) - me_69233)), get(o_69258, NM(2537), SITE(100367)), N8_69263}; invoke(t161303, NM(655), SITE(100368), t161304, uint32_t(6)); }); });
}
if ((std::fabs(({ Value t161306 = get(o_69258, NM(428), SITE(100369)); (num(t161306) - num(get(o_69258, NM(81), SITE(100370)))); })) > 0.3)) {
{
Value B14_69307 = ({ const Value t161307 = self; ({ const Value t161308[] = {o_69258, get(o_69258, NM(428), SITE(100371)), G.F25_1823}; invoke(t161307, NM(256), SITE(100372), t161308, uint32_t(3)); }); });
if ((({ Value t161309 = get(B14_69307, NM(149), SITE(100373)); less(t161309, lead_69267, 0); }) && !((((m3_69264 && ({ Value t161310 = get(o_69258, NM(428), SITE(100374)); less(t161310, Value((num(get(o_69258, NM(81), SITE(100375))) - 0.45)), 0); })) && less(get(A3_69266, NM(158), SITE(100376)), Value(70.0), 0)) && ({ Value t161311 = get(A3_69266, NM(3094), SITE(100377)); less(t161311, add(get(o_69258, NM(296), SITE(100378)), Value(1.0)), 1); })) && ({ Value t161313 = get(B14_69307, NM(149), SITE(100379)); less(t161313, Value((4.5 + (Jpow(Jmax(0.0, ({ Value t161312 = get(o_69258, NM(296), SITE(100380)); (num(t161312) - num(get(B14_69307, NM(3088), SITE(100381)))); })), 2.0) / 14.0))), 1); })))) {
{
(void)(lead_69267 = get(B14_69307, NM(149), SITE(100382)));
(void)(lv_69268 = get(B14_69307, NM(3088), SITE(100383)));
(void)(whoLead_69269 = get(B14_69307, NM(425), SITE(100384)));
}
}
}
}
if (truthy(get(o_69258, NM(225), SITE(100385)))) {
{
Value B14_69308 = ({ const Value t161314 = self; ({ const Value t161315[] = {o_69258, ({ const Value t161316 = self; ({ const Value t161317[] = {o_69258, Value((({ Value t161319 = get(o_69258, NM(753), SITE(100388)); less(t161319, get(o_69258, NM(1294), SITE(100389)), 1); }) ? (num(get(o_69258, NM(753), SITE(100386))) - 1.0) : ({ double t161318 = (num(N8_69263) - 1.0); Jmin(t161318, num(add(get(o_69258, NM(753), SITE(100387)), Value(1.0)))); }))), q2_69261}; invoke(t161316, NM(690), SITE(100390), t161317, uint32_t(3)); }); }), G.F25_1823}; invoke(t161314, NM(256), SITE(100391), t161315, uint32_t(3)); }); });
if (({ Value t161320 = get(B14_69308, NM(149), SITE(100392)); less(t161320, lead_69267, 0); })) {
{
(void)(lead_69267 = Value(Jmax(1.0, num(get(B14_69308, NM(149), SITE(100393))))));
(void)(lv_69268 = get(B14_69308, NM(3088), SITE(100394)));
}
}
}
}
bool odd3_69270 = (!truthy(get(st6_69226, NM(442), SITE(100395))) && (less(v_69220, Value((-0.3)), 0) || (less(v_69220, Value(0.4), 0) && inLane2_69235))); double gap3_69271 = (({ double t161321 = (num(s2_69219) - num(get(o_69258, NM(103), SITE(100396)))); (t161321 - (num(get(o_69258, NM(85), SITE(100397))) / 2.0)); }) - me_69233);
if ((((odd3_69270 && less(get(o_69258, NM(370), SITE(100398)), Value(0.0), 1)) && (gap3_69271 > ((-num(get(o_69258, NM(85), SITE(100399)))) - 6.0))) && (gap3_69271 < (95.0 - (Jmin(0.0, num(v_69220)) * 4.0))))) {
(void)(want2_69265 = Value(Jmin(num(want2_69265), (7.0 + (Jmax(0.0, (gap3_69271 + (Jmin(0.0, num(v_69220)) * 3.0))) * 0.22)))));
} else {
if (((((((idler_69231 && !truthy(get(here3_69221, NM(462), SITE(100400)))) && less(get(o_69258, NM(370), SITE(100401)), Value(0.0), 1)) && (gap3_69271 > (-num(get(o_69258, NM(85), SITE(100402)))))) && (gap3_69271 < (m3_69264 ? 80.0 : 130.0))) && !truthy(get(o_69258, NM(838), SITE(100403)))) && !truthy(({ const bool t161323 = m3_69264; !t161323 ? Value(t161323) : ({ const Value t161322 = get(o_69258, NM(753), SITE(100404)); truthy(t161322) ? t161322 : Value(less(get(o_69258, NM(81), SITE(100405)), Value(0.3), 1)); }); })))) {
(void)(want2_69265 = Value((num(want2_69265) * 0.8)));
}
}
if ((((((idler_69231 && !truthy(calm2_69227)) && ((gap3_69271 * num(get(o_69258, NM(370), SITE(100406)))) > 0.0)) && ({ Value t161324 = get(o_69258, NM(2975), SITE(100407)); equal(t161324, ({ 0.0; undefined; })); })) && !truthy(get(o_69258, NM(838), SITE(100408)))) && less(Value(std::fabs(d_69259)), ({ const Value t161326 = o_69258; Value t161325 = get(t161326, NM(3113), SITE(100409)); if (!truthy(t161325)) { t161325 = Value(({ double t161329 = Jmax(9.0, ({ Value t161328 = get(o_69258, NM(296), SITE(100411)); (num(t161328) * (0.45 + (1.5 * num(({ const Value t161327 = self; invoke(t161327, NM(1391), SITE(100412), nullptr, uint32_t(0)); }))))); })); (t161329 + (num(get(o_69258, NM(85), SITE(100413))) / 2.0)); })); set(t161326, NM(3113), t161325, SITE(100410)); } t161325; }), 0))) {
(void)({ const Value t161330 = get(self, NM(1454), SITE(100414)); ({ const Value t161331[] = {o_69258, Value(odd3_69270), Value(less(v_69220, Value((-0.3)), 0)), get(here3_69221, NM(462), SITE(100415))}; invoke(t161330, NM(2975), SITE(100416), t161331, uint32_t(4)); }); });
}
if (((((((odd3_69270 && less(get(o_69258, NM(370), SITE(100417)), Value(0.0), 1)) && less(get(o_69258, NM(296), SITE(100418)), Value(0.6), 0)) && (gap3_69271 > (-1.0))) && (gap3_69271 < 12.0)) && ({ Value t161332 = get(o_69258, NM(2975), SITE(100419)); !equal(t161332, ({ 0.0; undefined; })); })) && (({ const double t161337 = (num(({ const Value t161336 = get(o_69258, NM(1079), SITE(100420)); !t161336.none() ? t161336 : Value((truthy(({ const Value t161335 = get(self, NM(393), SITE(100423)); truthy(t161335) ? t161335 : get(self, NM(2373), SITE(100424)); })) ? (3.0 + (8.0 * num(({ const Value t161333 = self; invoke(t161333, NM(1391), SITE(100421), nullptr, uint32_t(0)); })))) : (7.0 + (16.0 * num(({ const Value t161334 = self; invoke(t161334, NM(1391), SITE(100422), nullptr, uint32_t(0)); })))))); })) - num(dt_69218)); set(o_69258, NM(1079), Value(t161337), SITE(100425)); t161337; }) < 0.0))) {
{
(void)({ const Value t161338 = ({ 0.0; undefined; }); set(o_69258, NM(1079), t161338, SITE(100426)); t161338; });
(void)({ const Value t161339 = ({ 0.0; undefined; }); set(o_69258, NM(2975), t161339, SITE(100427)); t161339; });
}
}
if ((((((((equal(whoLead_69269, self) && inLane2_69235) && less(get(self, NM(143), SITE(100428)), Value(0.7), 1)) && less(v_69220, Value(20.0), 1)) && ({ Value t161340 = want2_69265; less(t161340, add(v_69220, Value(3.0)), 1); })) && less(lead_69267, Value(45.0), 0)) && !truthy(get(o_69258, NM(838), SITE(100429)))) && !truthy(get(o_69258, NM(850), SITE(100430))))) {
{
(void)({ const Value t161342 = add(({ const Value t161341 = get(o_69258, NM(1576), SITE(100431)); truthy(t161341) ? t161341 : Value(0.0); }), dt_69218); set(o_69258, NM(1576), t161342, SITE(100432)); t161342; });
if ((less(get(o_69258, NM(1576), SITE(100433)), Value(5.0), 1) && !less(get(o_69258, NM(2193), SITE(100434)), Value(1.0), 1))) {
{
(void)({ const Value t161344 = add(({ const Value t161343 = get(o_69258, NM(2193), SITE(100435)); truthy(t161343) ? t161343 : Value(0.0); }), Value(1.0)); set(o_69258, NM(2193), t161344, SITE(100436)); t161344; });
(void)({ const double t161345 = (-22.0); set(o_69258, NM(1576), Value(t161345), SITE(100437)); t161345; });
(void)({ const double t161346 = 0.42; set(o_69258, NM(66), Value(t161346), SITE(100438)); t161346; });
}
}
}
} else {
if (less(get(o_69258, NM(1576), SITE(100439)), Value(0.0), 1)) {
(void)({ const double t161347 = 0.0; set(o_69258, NM(1576), Value(t161347), SITE(100440)); t161347; });
}
}
if (truthy(get(o_69258, NM(1010), SITE(100441)))) {
{
if (((less(get(o_69258, NM(3081), SITE(100442)), Value(0.1), 1) && ({ Value t161349 = get(o_69258, NM(103), SITE(100443)); less(t161349, add(({ Value t161348 = add(s2_69219, Value(me_69233)); add(t161348, Value((num(get(o_69258, NM(85), SITE(100444))) / 2.0))); }), Value(5.0)), 0); })) && !truthy(get(get(self, NM(1520), SITE(100445)), NM(3037), SITE(100446))))) {
{
(void)({ const double t161350 = 0.56; set(o_69258, NM(2222), Value(t161350), SITE(100447)); t161350; });
(void)({ const double t161351 = 0.2; set(o_69258, NM(3005), Value(t161351), SITE(100448)); t161351; });
(void)({ const bool t161352 = false; set(o_69258, NM(1233), Value(t161352), SITE(100449)); t161352; });
}
} else {
(void)({ const bool t161353 = false; set(o_69258, NM(1010), Value(t161353), SITE(100450)); t161353; });
}
}
}
if (less(get(o_69258, NM(3081), SITE(100451)), Value(0.0), 1)) {
{
(void)({ const Value t161354 = o_69258; const Value t161356 = get(t161354, NM(3081), SITE(100452)); const double t161357 = (num(t161356) - num(dt_69218)); set(t161354, NM(3081), Value(t161357), SITE(100453)); t161357; });
if (({ Value t161358 = get(o_69258, NM(103), SITE(100454)); less(t161358, add(s2_69219, Value(14.0)), 0); })) {
{
Value L5_69309 = get(({ const Value t161359 = get(self, NM(762), SITE(100455)); ({ const Value t161360[] = {get(o_69258, NM(103), SITE(100456))}; invoke(t161359, NM(81), SITE(100457), t161360, uint32_t(1)); }); }), NM(708), SITE(100458));
(void)(want2_69265 = Value(({ Value t161364 = want2_69265; Jmax(num(t161364), ({ Value t161362 = get(o_69258, NM(440), SITE(100459)); Value t161363 = add(v_69220, Value(4.5)); Jmin(Jmin(num(t161362), num(t161363)), (truthy(L5_69309) ? ({ double t161361 = (num(L5_69309) / 3.6); (t161361 * num(element(get(get(self, NM(807), SITE(100460)), NM(159), SITE(100461)), 2.0))); }) : 99.0)); })); })));
}
}
}
}
if ((equal(get(o_69258, NM(3007), SITE(100462)), Value(2.0)) && less(v_69220, Value(3.0), 3))) {
(void)(want2_69265 = Value(({ Value t161365 = want2_69265; Jmax(num(t161365), num(get(o_69258, NM(3078), SITE(100463)))); })));
}
if (less(get(o_69258, NM(822), SITE(100464)), Value(0.0), 1)) {
(void)({ const Value t161366 = o_69258; const Value t161368 = get(t161366, NM(822), SITE(100465)); const double t161369 = (num(t161368) - num(dt_69218)); set(t161366, NM(822), Value(t161369), SITE(100466)); t161369; });
}
if (less(get(o_69258, NM(2980), SITE(100467)), Value(0.0), 1)) {
{
(void)({ const Value t161370 = o_69258; const Value t161372 = get(t161370, NM(2980), SITE(100468)); const double t161373 = (num(t161372) - num(dt_69218)); set(t161370, NM(2980), Value(t161373), SITE(100469)); t161373; });
if ((!m3_69264 || equal(get(o_69258, NM(753), SITE(100470)), Value(0.0)))) {
(void)(want2_69265 = Value((num(want2_69265) * 0.88)));
}
}
}
if (less(get(o_69258, NM(2467), SITE(100471)), Value(0.0), 1)) {
(void)({ const Value t161374 = o_69258; const Value t161376 = get(t161374, NM(2467), SITE(100472)); const double t161377 = (num(t161376) - num(dt_69218)); set(t161374, NM(2467), Value(t161377), SITE(100473)); t161377; });
}
if (({ Value t161378 = get(o_69258, NM(3014), SITE(100474)); !equal(t161378, ({ 0.0; undefined; })); })) {
(void)(want2_69265 = get(o_69258, NM(3014), SITE(100475)));
} else {
if (truthy(get(o_69258, NM(2), SITE(100476)))) {
(void)(want2_69265 = Value(Jmax(1.0, ({ Value t161381 = (truthy(get(p_69260, NM(708), SITE(100483))) ? Value(({ Value t161380 = want2_69265; Jmax(num(t161380), ({ double t161379 = (num(get(p_69260, NM(708), SITE(100477))) / 3.6); (t161379 * num(element((truthy(get(o_69258, NM(850), SITE(100482))) ? get(get(self, NM(807), SITE(100478)), NM(850), SITE(100479)) : get(get(self, NM(807), SITE(100480)), NM(159), SITE(100481))), 2.0))); })); })) : add(want2_69265, Value(6.0))); Value t161382 = get(o_69258, NM(440), SITE(100484)); Jmin(Jmin(num(t161381), num(t161382)), num(add(v_69220, get(o_69258, NM(2), SITE(100485))))); }))));
}
}
{
Value c2_69310 = get(get(self, NM(765), SITE(100486)), NM(2992), SITE(100487)); Value i2_69311 = (truthy(c2_69310) ? ({ const Value t161383 = get(c2_69310, NM(117), SITE(100488)); ({ const Value t161384[] = {o_69258}; invoke(t161383, NM(229), SITE(100489), t161384, uint32_t(1)); }); }) : Value(0.0));
if (less(i2_69311, Value(0.0), 1)) {
{
Value q3_69312 = ({ Value t161385 = get(c2_69310, NM(117), SITE(100490)); element(t161385, (num(i2_69311) - 1.0)); }); double g_69313 = ({ double t161389 = ({ double t161387 = ({ Value t161386 = get(q3_69312, NM(103), SITE(100491)); (num(t161386) - num(get(o_69258, NM(103), SITE(100492)))); }); (t161387 * num(get(o_69258, NM(370), SITE(100493)))); }); (t161389 - (num(({ Value t161388 = get(q3_69312, NM(85), SITE(100494)); add(t161388, get(o_69258, NM(85), SITE(100495))); })) / 2.0)); });
(void)(want2_69265 = Value(({ Value t161390 = want2_69265; Jmin(num(t161390), Jmax(0.0, num(add(get(q3_69312, NM(296), SITE(100496)), Value(((g_69313 - 9.0) * 0.5)))))); })));
}
}
}
double full_69272 = ({ Value t161394 = ({ const Value t161391[] = {o_69258}; call(G.drive_1725, undefined, t161391, uint32_t(1)); }); (num(t161394) - ({ double t161393 = ({ double t161392 = G.G6_1814; (t161392 * num(get(p_69260, NM(648), SITE(100497)))); }); (t161393 * num(get(o_69258, NM(370), SITE(100498)))); })); }); Value soft9_69273 = (truthy(get(o_69258, NM(2998), SITE(100500))) ? Value(0.95) : get(o_69258, NM(855), SITE(100499)));
Value a2_69274 = Value((({ Value t161401 = get(o_69258, NM(296), SITE(100506)); less(t161401, want2_69265, 0); }) ? ({ double t161398 = ({ Value t161397 = ({ const Value t161395 = get(o_69258, NM(2998), SITE(100501)); truthy(t161395) ? t161395 : get(o_69258, NM(854), SITE(100502)); }); (num(t161397) * (1.0 - Jpow(({ Value t161396 = get(o_69258, NM(296), SITE(100503)); (num(t161396) / Jmax(2.0, num(want2_69265))); }), 4.0))); }); Jmin(t161398, ((full_69272 > 0.0) ? (num(soft9_69273) * full_69272) : full_69272)); }) : (-({ double t161400 = (num(get(o_69258, NM(856), SITE(100504))) * 1.6); Jmin(t161400, (({ Value t161399 = get(o_69258, NM(296), SITE(100505)); (num(t161399) - num(want2_69265)); }) * 0.9)); }))));
if ((({ Value t161402 = get(o_69258, NM(296), SITE(100507)); less(t161402, want2_69265, 3); }) && less(Value(full_69272), a2_69274, 0))) {
(void)(a2_69274 = Value(full_69272));
}
if (({ Value t161403 = get(o_69258, NM(3002), SITE(100508)); less(t161403, Value(G.FAR2_1815), 0); })) {
{
double x_69314 = ({ double t161405 = ({ Value t161404 = get(o_69258, NM(3003), SITE(100509)); (num(t161404) - num(get(o_69258, NM(103), SITE(100510)))); }); (t161405 * num(get(o_69258, NM(370), SITE(100511)))); }); double va_69315 = std::sqrt(({ double t161407 = ({ Value t161406 = get(o_69258, NM(3002), SITE(100512)); (num(t161406) * num(get(o_69258, NM(3002), SITE(100513)))); }); (t161407 + ((2.0 * num(get(o_69258, NM(856), SITE(100514)))) * Jmax(0.0, x_69314))); }));
if (less(Value(va_69315), add(want2_69265, Value(4.0)), 0)) {
(void)(a2_69274 = Value(({ Value t161410 = a2_69274; Jmin(num(t161410), num(({ const Value t161408[] = {Value(({ double t161409 = ((x_69314 > 0.0) ? (-num(get(o_69258, NM(856), SITE(100515)))) : 0.0); (t161409 + ((va_69315 - num(get(o_69258, NM(296), SITE(100516)))) * 1.3)); })), Value((-4.0)), Value(3.0)}; call(G.clamp4_264, undefined, t161408, uint32_t(3)); }))); })));
}
}
}
(void)({ const bool t161411 = false; set(o_69258, NM(1579), Value(t161411), SITE(100517)); t161411; });
double bar4_69275 = 99.0;
for (Walk t161412(get(self, NM(3006), SITE(100518))); t161412.next();) { Value h4_69316 = t161412.now();
if (truthy(({ const Value t161417 = (less(get(o_69258, NM(370), SITE(100521)), Value(0.0), 1) ? get(h4_69316, NM(783), SITE(100519)) : get(h4_69316, NM(1727), SITE(100520))); !truthy(t161417) ? t161417 : Value(!truthy(({ Value t161414; t161414 = ({ const Value t161415 = get(h4_69316, NM(710), SITE(100522)); if (t161415.none()) goto L161413; ({ const Value t161416[] = {o_69258}; invoke(t161415, NM(84), SITE(100523), t161416, uint32_t(1)); }); }); L161413: t161414; }))); }))) {
{
double x_69317 = ({ double t161421 = ({ double t161420 = ({ double t161419 = ({ Value t161418 = get(h4_69316, NM(103), SITE(100524)); (num(t161418) - num(get(o_69258, NM(103), SITE(100525)))); }); (t161419 * num(get(o_69258, NM(370), SITE(100526)))); }); (t161420 - num(get(h4_69316, NM(295), SITE(100527)))); }); (t161421 - (num(get(o_69258, NM(85), SITE(100528))) / 2.0)); });
if (((x_69317 > 1.0) && (x_69317 < 250.0))) {
{
(void)(bar4_69275 = Jmin(bar4_69275, x_69317));
double b_69318 = 1.5; double va_69319 = std::sqrt(((2.0 * b_69318) * Jmax(0.0, (x_69317 - 8.0))));
(void)({ const bool t161422 = true; set(o_69258, NM(1579), Value(t161422), SITE(100529)); t161422; });
if (less(Value(va_69319), add(get(o_69258, NM(296), SITE(100530)), Value(5.0)), 0)) {
(void)(a2_69274 = Value(({ Value t161425 = a2_69274; Jmin(num(t161425), num(({ const Value t161423[] = {Value(({ double t161424 = ((x_69317 > 8.0) ? ((-b_69318) * (less(get(o_69258, NM(296), SITE(100531)), Value(1.0), 1) ? 1.0 : 0.0)) : (-4.0)); (t161424 + ((va_69319 - num(get(o_69258, NM(296), SITE(100532)))) * 1.3)); })), Value((-6.0)), Value(2.0)}; call(G.clamp4_264, undefined, t161423, uint32_t(3)); }))); })));
}
}
}
}
}
}
if (({ Value t161426 = get(o_69258, NM(568), SITE(100533)); less(t161426, get(self, NM(507), SITE(100534)), 1); })) {
(void)(a2_69274 = Value(({ Value t161429 = a2_69274; Jmin(num(t161429), (less(get(o_69258, NM(296), SITE(100538)), Value(0.3), 1) ? (-Jmin(9.0, (({ double t161428 = ({ Value t161427 = get(o_69258, NM(296), SITE(100535)); (num(t161427) * num(get(o_69258, NM(296), SITE(100536)))); }); (t161428 / (2.0 * Jmax(0.4, (((std::fabs(d_69259) - me_69233) - (num(get(o_69258, NM(85), SITE(100537))) / 2.0)) - 2.5)))); }) * 1.1))) : (-4.0))); })));
}
if (less(get(o_69258, NM(2153), SITE(100539)), Value(0.0), 1)) {
{
(void)({ const Value t161430 = o_69258; const Value t161432 = get(t161430, NM(2153), SITE(100540)); const double t161433 = (num(t161432) - num(dt_69218)); set(t161430, NM(2153), Value(t161433), SITE(100541)); t161433; });
(void)(a2_69274 = Value(({ Value t161435 = a2_69274; Jmin(num(t161435), (truthy(({ const Value t161434 = get(o_69258, NM(753), SITE(100542)); !truthy(t161434) ? t161434 : get(o_69258, NM(3015), SITE(100543)); })) ? 0.0 : (-1.9))); })));
}
}
if (({ Value t161436 = get(o_69258, NM(2707), SITE(100544)); !equal(t161436, ({ 0.0; undefined; })); })) {
(void)(a2_69274 = ({ const Value t161437[] = {get(o_69258, NM(2707), SITE(100545)), Value((-4.0)), Value(Jmax(0.2, (0.98 * full_69272)))}; call(G.clamp4_264, undefined, t161437, uint32_t(3)); }));
}
double safe2_69276 = ({ Value t161448 = ((equal(get(o_69258, NM(3007), SITE(100548)), Value(1.0)) && equal(whoLead_69269, self)) ? ({ const Value t161438 = get(self, NM(3034), SITE(100546)); ({ const Value t161439[] = {o_69258}; invoke(t161438, NM(647), SITE(100547), t161439, uint32_t(1)); }); }) : Value(0.0)); Jmax(num(t161448), ({ double t161447 = (3.0 + (({ Value t161440 = get(o_69258, NM(296), SITE(100549)); (num(t161440) * num(get(o_69258, NM(359), SITE(100550)))); }) * 0.75)); (t161447 + (({ Value t161446 = get(o_69258, NM(296), SITE(100556)); less(t161446, lv_69268, 1); }) ? ({ double t161443 = ({ Value t161442 = get(o_69258, NM(296), SITE(100551)); (num(t161442) * ({ Value t161441 = get(o_69258, NM(296), SITE(100552)); (num(t161441) - num(lv_69268)); })); }); (t161443 / (truthy(get(o_69258, NM(2998), SITE(100553))) ? 9.0 : 6.0)); }) : (({ Value t161445 = get(o_69258, NM(296), SITE(100554)); (num(t161445) * ({ Value t161444 = get(o_69258, NM(296), SITE(100555)); (num(t161444) - num(lv_69268)); })); }) / 7.0))); })); });
if ((less(lead_69267, Value((safe2_69276 * 2.2)), 0) && (safe2_69276 > 0.0))) {
(void)(a2_69274 = Value(({ Value t161449 = a2_69274; (num(t161449) - (2.2 * Jpow((safe2_69276 / Jmax(1.5, num(lead_69267))), 2.0))); })));
}
if (((((((((((((less(get(o_69258, NM(370), SITE(100557)), Value(0.0), 1) && !truthy(get(o_69258, NM(1579), SITE(100558)))) && inLane2_69235) && less(s2_69219, get(o_69258, NM(103), SITE(100559)), 0)) && !odd3_69270) && (std::fabs(({ Value t161450 = get(self, NM(143), SITE(100560)); (num(t161450) - num(get(o_69258, NM(81), SITE(100561)))); })) < 0.5)) && less(v_69220, add(get(o_69258, NM(296), SITE(100562)), Value(0.2)), 1)) && ((num(v_69220) - num(get(o_69258, NM(296), SITE(100563)))) < 12.0)) && !truthy(get(o_69258, NM(2997), SITE(100564)))) && less(lead_69267, Value((safe2_69276 * 0.9)), 1)) && ({ Value t161451 = get(o_69258, NM(3002), SITE(100565)); less(t161451, Value(G.FAR2_1815), 3); })) && ({ Value t161452 = get(o_69258, NM(296), SITE(100566)); less(t161452, add(get(o_69258, NM(2537), SITE(100567)), Value(3.0)), 0); })) && (!truthy(get(p_69260, NM(708), SITE(100568))) || ({ Value t161455 = get(o_69258, NM(296), SITE(100569)); less(t161455, Value(({ double t161454 = (num(get(p_69260, NM(708), SITE(100570))) / 3.6); (t161454 * num(({ Value t161453 = get(get(self, NM(807), SITE(100571)), NM(159), SITE(100572)); element(t161453, (truthy(get(o_69258, NM(850), SITE(100573))) ? 0.0 : 1.0)); }))); })), 0); })))) {
{
double b_69320 = ({ double t161457 = Jpow((num(v_69220) - num(get(o_69258, NM(296), SITE(100574)))), 2.0); (t161457 / (2.0 * Jmax(0.6, (({ double t161456 = ((-gap3_69271) - num(get(o_69258, NM(85), SITE(100575)))); (t161456 - num(get(self, NM(85), SITE(100576)))); }) - 1.0)))); });
if ((b_69320 > 0.8)) {
(void)(a2_69274 = Value(Jmax(num(a2_69274), Jmin(5.0, (b_69320 * 1.3)))));
}
}
}
if (truthy(get(o_69258, NM(1144), SITE(100577)))) {
(void)(a2_69274 = Value(Jmin(num(a2_69274), (-3.0))));
}
(void)(a2_69274 = ({ const Value t161458[] = {a2_69274, Value((truthy(({ const Value t161462 = get(o_69258, NM(225), SITE(100581)); !truthy(t161462) ? t161462 : Value(less(lead_69267, Value(2.0), 0)); })) ? (-3.5) : (((!truthy(get(o_69258, NM(850), SITE(100578))) && ({ Value t161459 = get(o_69258, NM(296), SITE(100579)); less(t161459, lv_69268, 1); })) && ({ Value t161461 = lead_69267; less(t161461, Value((4.0 + (Jpow(({ Value t161460 = get(o_69258, NM(296), SITE(100580)); (num(t161460) - num(lv_69268)); }), 2.0) / 11.0))), 0); })) ? (-9.2) : (-7.5)))), Value(6.0)}; call(G.clamp4_264, undefined, t161458, uint32_t(3)); }));
{
bool free4_69321 = ((((((((less(get(o_69258, NM(296), SITE(100582)), Value(1.6), 0) && less(want2_69265, Value(1.0), 1)) && !truthy(get(o_69258, NM(3007), SITE(100583)))) && !truthy(get(o_69258, NM(1579), SITE(100584)))) && !({ Value t161463 = get(o_69258, NM(568), SITE(100585)); less(t161463, get(self, NM(507), SITE(100586)), 1); })) && less(get(A3_69266, NM(149), SITE(100587)), Value(3.5), 1)) && !truthy(get(o_69258, NM(1144), SITE(100588)))) && ({ Value t161464 = get(o_69258, NM(2707), SITE(100589)); equal(t161464, ({ 0.0; undefined; })); })) && !(less(get(o_69258, NM(3002), SITE(100590)), Value(1.0), 0) && (({ double t161466 = ({ Value t161465 = get(o_69258, NM(3003), SITE(100591)); (num(t161465) - num(get(o_69258, NM(103), SITE(100592)))); }); (t161466 * num(get(o_69258, NM(370), SITE(100593)))); }) < 12.0)));
if ((free4_69321 && less(get(o_69258, NM(296), SITE(100594)), Value(0.3), 0))) {
(void)({ const Value t161468 = add(({ const Value t161467 = get(o_69258, NM(3096), SITE(100595)); truthy(t161467) ? t161467 : Value(0.0); }), dt_69218); set(o_69258, NM(3096), t161468, SITE(100596)); t161468; });
} else {
if (!free4_69321) {
(void)({ const double t161469 = 0.0; set(o_69258, NM(3096), Value(t161469), SITE(100597)); t161469; });
}
}
if (({ Value t161470 = get(o_69258, NM(3096), SITE(100598)); less(t161470, Value(G.PATIENCE_1820), 1); })) {
{
if (less(get(o_69258, NM(296), SITE(100599)), Value(1.5), 1)) {
(void)({ const double t161471 = (G.PATIENCE_1820 - 0.5); set(o_69258, NM(3096), Value(t161471), SITE(100600)); t161471; });
} else {
(void)(a2_69274 = Value(Jmax(num(a2_69274), 0.7)));
}
}
}
(void)(a2_69274 = ({ const Value t161472 = self; ({ const Value t161473[] = {o_69258, A3_69266, a2_69274, Value(gap3_69271), Value(m3_69264), Value((odd3_69270 && less(v_69220, Value((-0.3)), 1)))}; invoke(t161472, NM(3114), SITE(100601), t161473, uint32_t(6)); }); }));
}
if (less(get(o_69258, NM(370), SITE(100602)), Value(0.0), 1)) {
{
if (truthy(({ const Value t161476 = get(o_69258, NM(3085), SITE(100603)); !truthy(t161476) ? t161476 : ({ const Value t161475 = ({ const bool t161474 = less(get(o_69258, NM(81), SITE(100604)), Value(0.12), 0); t161474 ? Value(t161474) : get(o_69258, NM(753), SITE(100605)); }); truthy(t161475) ? t161475 : Value(m3_69264); }); }))) {
(void)({ const bool t161477 = false; set(o_69258, NM(3085), Value(t161477), SITE(100606)); t161477; });
}
(void)({ const bool t161479 = ((less(get(o_69258, NM(3007), SITE(100607)), Value(1.0), 1) && ({ Value t161478 = get(o_69258, NM(2222), SITE(100608)); !equal(t161478, ({ 0.0; undefined; })); })) || !!truthy(get(o_69258, NM(3085), SITE(100609)))); set(o_69258, NM(3115), Value(t161479), SITE(100610)); t161479; });
(void)({ const bool t161480 = equal(get(o_69258, NM(3007), SITE(100611)), Value(3.0)); set(o_69258, NM(1266), Value(t161480), SITE(100612)); t161480; });
}
}
if (truthy(({ const Value t161483 = ({ const bool t161482 = less(get(o_69258, NM(370), SITE(100613)), Value(0.0), 0); !t161482 ? Value(t161482) : ({ const Value t161481 = lengthOf(get(self, NM(3084), SITE(100614)), SITE(100615)); truthy(t161481) ? t161481 : get(o_69258, NM(3066), SITE(100616)); }); }); !truthy(t161483) ? t161483 : Value(less(get(q2_69261, NM(302), SITE(100617)), Value(2.0), 0)); }))) {
(void)(a2_69274 = ({ const Value t161484 = self; ({ const Value t161485[] = {o_69258, a2_69274, dt_69218}; invoke(t161484, NM(3116), SITE(100618), t161485, uint32_t(3)); }); }));
}
if (((less(get(o_69258, NM(370), SITE(100619)), Value(0.0), 1) && less(get(o_69258, NM(753), SITE(100620)), Value(0.0), 1)) && (({ Value t161486 = get(self, NM(507), SITE(100621)); (num(t161486) - num(get(self, NM(3117), SITE(100622)))); }) < 1.0))) {
(void)(a2_69274 = ({ const Value t161487 = self; ({ const Value t161488[] = {o_69258, a2_69274}; invoke(t161487, NM(3118), SITE(100623), t161488, uint32_t(2)); }); }));
}
(void)({ const Value t161489 = a2_69274; set(o_69258, NM(60), t161489, SITE(100624)); t161489; });
Value v0_69277 = get(o_69258, NM(296), SITE(100625));
(void)({ const double t161491 = Jmax(0.0, num(({ Value t161490 = get(o_69258, NM(296), SITE(100626)); add(t161490, Value((num(a2_69274) * num(dt_69218)))); }))); set(o_69258, NM(296), Value(t161491), SITE(100627)); t161491; });
if (truthy(({ const Value t161499 = ({ const Value t161498 = ({ const Value t161497 = ({ const Value t161494 = ({ const bool t161493 = ({ Value t161492 = get(o_69258, NM(2222), SITE(100628)); !equal(t161492, ({ 0.0; undefined; })); }); !t161493 ? Value(t161493) : get(o_69258, NM(20), SITE(100629)); }); !truthy(t161494) ? t161494 : Value(less(get(o_69258, NM(296), SITE(100630)), Value(0.7), 0)); }); !truthy(t161497) ? t161497 : Value((std::fabs(({ Value t161496 = get(o_69258, NM(2222), SITE(100631)); (num(t161496) - num((less(get(o_69258, NM(370), SITE(100635)), Value(0.0), 1) ? get(o_69258, NM(81), SITE(100632)) : ({ Value t161495 = get(o_69258, NM(81), SITE(100633)); add(t161495, get(q2_69261, NM(302), SITE(100634))); })))); })) > 0.06)); }); !truthy(t161498) ? t161498 : Value(less(lead_69267, Value(2.2), 1)); }); !truthy(t161499) ? t161499 : Value((bar4_69275 > 6.0)); }))) {
(void)({ const double t161501 = ({ Value t161500 = get(o_69258, NM(296), SITE(100636)); Jmax(num(t161500), Jmin(0.7, num(add(v0_69277, Value((1.5 * num(dt_69218))))))); }); set(o_69258, NM(296), Value(t161501), SITE(100637)); t161501; });
}
if (truthy(({ const bool t161505 = ({ Value t161502 = a2_69274; less(t161502, Value((truthy(get(o_69258, NM(850), SITE(100638))) ? (-0.6) : (-0.8))), 0); }); t161505 ? Value(t161505) : ({ const bool t161504 = less(get(o_69258, NM(296), SITE(100639)), Value(0.4), 0); !t161504 ? Value(t161504) : ({ const bool t161503 = less(lead_69267, Value(9.0), 0); t161503 ? Value(t161503) : get(o_69258, NM(1579), SITE(100640)); }); }); }))) {
{
(void)({ const Value t161507 = (less(get(o_69258, NM(296), SITE(100641)), Value(0.4), 0) ? Value(0.5) : ({ const Value t161506[] = {Value((0.35 + (((-num(a2_69274)) - 0.6) * 0.11))), Value(0.35), Value(1.0)}; call(G.clamp4_264, undefined, t161506, uint32_t(3)); })); set(o_69258, NM(392), t161507, SITE(100642)); t161507; });
(void)({ const double t161508 = 0.35; set(o_69258, NM(737), Value(t161508), SITE(100643)); t161508; });
}
} else {
if ((({ const Value t161509 = o_69258; const Value t161511 = get(t161509, NM(737), SITE(100644)); const double t161512 = (num(t161511) - num(dt_69218)); set(t161509, NM(737), Value(t161512), SITE(100645)); t161512; }) <= 0.0)) {
(void)({ const double t161513 = 0.0; set(o_69258, NM(392), Value(t161513), SITE(100646)); t161513; });
}
}
double ds_69278 = (({ Value t161514 = get(o_69258, NM(296), SITE(100647)); (num(t161514) * num(get(o_69258, NM(370), SITE(100648)))); }) * num(dt_69218));
if (equal(get(o_69258, NM(3087), SITE(100649)), Value(2.0))) {
{
(void)(ds_69278 = ((-0.6) * num(dt_69218)));
(void)({ const double t161515 = 0.0; set(o_69258, NM(296), Value(t161515), SITE(100650)); t161515; });
}
}
if (equal(whoLead_69269, self)) {
{
if ((((gap3_69271 < 0.6) && (gap3_69271 > (-3.0))) && !truthy(({ const Value t161516 = get(self, NM(3034), SITE(100651)); ({ const Value t161517[] = {o_69258}; invoke(t161516, NM(159), SITE(100652), t161517, uint32_t(1)); }); })))) {
(void)(ds_69278 = ({ double t161518 = ds_69278; Jmin(t161518, Jmax(0.0, (num(v_69220) * num(dt_69218)))); }));
}
}
} else {
if ((((less(lead_69267, Value(0.8), 0) && less(lead_69267, Value((-2.5)), 1)) && !truthy(get(o_69258, NM(225), SITE(100653)))) && (std::fabs(({ Value t161519 = get(whoLead_69269, NM(81), SITE(100654)); (num(t161519) - num(get(o_69258, NM(81), SITE(100655)))); })) < 0.5))) {
{
double m__69322 = Jmax(0.0, ({ double t161520 = (num(lv_69268) * num(dt_69218)); (t161520 + ((num(lead_69267) - 0.8) * 0.2)); }));
if ((std::fabs(ds_69278) > m__69322)) {
{
(void)(ds_69278 = (m__69322 * num(get(o_69258, NM(370), SITE(100656)))));
(void)({ const double t161524 = ({ Value t161523 = get(o_69258, NM(296), SITE(100657)); Jmin(num(t161523), ({ Value t161522 = lv_69268; Jmax(num(t161522), ({ Value t161521 = get(o_69258, NM(296), SITE(100658)); (num(t161521) - (9.0 * num(dt_69218))); })); })); }); set(o_69258, NM(296), Value(t161524), SITE(100659)); t161524; });
}
}
}
}
}
if (((less(v_69220, Value((-0.3)), 0) && less(get(o_69258, NM(370), SITE(100660)), Value(0.0), 1)) && less(s2_69219, get(o_69258, NM(103), SITE(100661)), 1))) {
{
(void)({ const Value t161527 = ({ const Value t161525 = get(self, NM(3034), SITE(100662)); ({ const Value t161526[] = {o_69258, A3_69266, Value(gap3_69271), v_69220}; invoke(t161525, NM(158), SITE(100663), t161526, uint32_t(4)); }); }); set(o_69258, NM(3067), t161527, SITE(100664)); t161527; });
if (less(get(o_69258, NM(3067), SITE(100665)), Value(0.0), 0)) {
{
(void)(ds_69278 = ({ double t161528 = ds_69278; Jmin(t161528, (num(get(o_69258, NM(3067), SITE(100666))) * num(dt_69218))); }));
(void)({ const double t161530 = Jmax(0.0, ({ Value t161529 = get(o_69258, NM(296), SITE(100667)); (num(t161529) - (9.0 * num(dt_69218))); })); set(o_69258, NM(296), Value(t161530), SITE(100668)); t161530; });
}
}
}
} else {
(void)({ const double t161531 = 0.0; set(o_69258, NM(3067), Value(t161531), SITE(100669)); t161531; });
}
if (less(get(o_69258, NM(370), SITE(100670)), Value(0.0), 1)) {
{
if ((ds_69278 < 0.0)) {
{
(void)(ds_69278 = ({ double t161534 = ds_69278; Jmax(t161534, Jmin(0.0, ({ Value t161533 = ({ const Value t161532 = get(o_69258, NM(3083), SITE(100671)); truthy(t161532) ? t161532 : Value(0.0); }); (num(t161533) - G.BACK_1785); }))); }));
(void)({ const double t161537 = ({ Value t161536 = ({ const Value t161535 = get(o_69258, NM(3083), SITE(100672)); truthy(t161535) ? t161535 : Value(0.0); }); (num(t161536) - ds_69278); }); set(o_69258, NM(3083), Value(t161537), SITE(100673)); t161537; });
}
} else {
if ((less(get(o_69258, NM(296), SITE(100674)), Value(3.0), 1) && (gap3_69271 > 15.0))) {
(void)({ const double t161538 = 0.0; set(o_69258, NM(3083), Value(t161538), SITE(100675)); t161538; });
}
}
}
}
if (({ Value t161539 = get(o_69258, NM(296), SITE(100676)); less(t161539, Value((num(v0_69277) - (9.4 * num(dt_69218)))), 0); })) {
(void)({ const double t161540 = (num(v0_69277) - (9.4 * num(dt_69218))); set(o_69258, NM(296), Value(t161540), SITE(100677)); t161540; });
}
(void)({ const Value t161541 = o_69258; const Value t161543 = get(t161541, NM(103), SITE(100678)); const Value t161544 = add(t161543, Value(ds_69278)); set(t161541, NM(103), t161544, SITE(100679)); t161544; });
(void)({ const Value t161545 = o_69258; const Value t161547 = get(t161545, NM(374), SITE(100680)); const Value t161548 = add(t161547, Value(({ double t161549 = ds_69278; (t161549 * num(get(o_69258, NM(370), SITE(100681)))); }))); set(t161545, NM(374), t161548, SITE(100682)); t161548; });
(void)({ const Value t161550 = self; ({ const Value t161551[] = {o_69258, dt_69218, s2_69219, v_69220, made(SHAPE(1678), {want2_69265, lead_69267, lv_69268, Value(odd3_69270), Value(gap3_69271), Value(idler_69231), Value(inLane2_69235), hold4_69232, Value(me_69233), Value(m3_69264), q2_69261, N8_69263, whoLead_69269})}; invoke(t161550, NM(659), SITE(100683), t161551, uint32_t(5)); }); });
bool dodge_69279 = ((less(get(o_69258, NM(370), SITE(100684)), Value(0.0), 0) && less(get(q2_69261, NM(126), SITE(100685)), Value(1.5), 0)) && ((((less(get(self, NM(143), SITE(100686)), Value(0.3), 1) && less(N1_69238, Value(2.0), 0)) || (equal(get(self, NM(809), SITE(100687)), Value(1.0)) && less(N1_69238, Value(2.0), 0))) && ({ Value t161553 = get(o_69258, NM(103), SITE(100688)); less(t161553, Value((({ double t161552 = (num(s2_69219) - me_69233); (t161552 - (num(get(o_69258, NM(85), SITE(100689))) / 2.0)); }) - 4.0)), 1); })) && ({ double t161554 = (num(get(o_69258, NM(103), SITE(100690))) - num(s2_69219)); (t161554 < (90.0 + (num(add(Value(Jmax(0.0, num(v_69220))), get(o_69258, NM(296), SITE(100691)))) * 3.0))); })));
(void)({ const double t161555 = Jmax(0.0, (num(get(o_69258, NM(66), SITE(100692))) - num(dt_69218))); set(o_69258, NM(66), Value(t161555), SITE(100693)); t161555; });
(void)({ const double t161562 = ({ Value t161561 = get(o_69258, NM(66), SITE(100694)); Jmax(num(t161561), (truthy(({ const bool t161560 = (dodge_69279 && less(get(o_69258, NM(103), SITE(100695)), s2_69219, 1)); !t161560 ? Value(t161560) : ({ const Value t161556 = self; ({ const Value t161557[] = {o_69258, Value(({ double t161559 = ({ double t161558 = ((num(get(o_69258, NM(103), SITE(100696))) - num(s2_69219)) - me_69233); (t161558 - (num(get(o_69258, NM(85), SITE(100697))) / 2.0)); }); (t161559 / Jmax(2.0, num(add(Value(Jmax(0.0, num(v_69220))), get(o_69258, NM(296), SITE(100698)))))); }))}; invoke(t161556, NM(3018), SITE(100699), t161557, uint32_t(2)); }); }); })) ? 0.4 : 0.0)); }); set(o_69258, NM(399), Value(t161562), SITE(100700)); t161562; });
bool wide4_69280 = (((((idler_69231 && !odd3_69270) && less(get(o_69258, NM(370), SITE(100701)), Value(0.0), 1)) && equal(get(o_69258, NM(753), SITE(100702)), Value(0.0))) && (gap3_69271 > ((-num(get(o_69258, NM(85), SITE(100703)))) - 8.0))) && (gap3_69271 < (m3_69264 ? (90.0 + (num(get(o_69258, NM(296), SITE(100704))) * 5.0)) : 90.0)));
if (((less(get(o_69258, NM(2467), SITE(100705)), Value(0.0), 1) && equal(get(o_69258, NM(753), SITE(100706)), Value(1.0))) && less(get(o_69258, NM(81), SITE(100707)), Value(0.3), 0))) {
{
(void)({ const double t161563 = 0.0; set(o_69258, NM(753), Value(t161563), SITE(100708)); t161563; });
(void)({ const double t161564 = 0.0; set(o_69258, NM(2055), Value(t161564), SITE(100709)); t161564; });
}
}
if ((((((wide4_69280 && m3_69264) && !truthy(get(o_69258, NM(225), SITE(100710)))) && less(lead_69267, Value(20.0), 1)) && less(get(({ const Value t161565 = self; ({ const Value t161566[] = {o_69258, Value(1.0), G.F25_1823}; invoke(t161565, NM(256), SITE(100711), t161566, uint32_t(3)); }); }), NM(149), SITE(100712)), Value(15.0), 1)) && ({ Value t161571 = get(G.F25_1823, NM(158), SITE(100713)); less(t161571, Value((20.0 + (({ Value t161570 = get(G.F25_1823, NM(3094), SITE(100718)); less(t161570, get(o_69258, NM(296), SITE(100719)), 1); }) ? ({ double t161569 = (({ Value t161567 = get(G.F25_1823, NM(3094), SITE(100714)); (num(t161567) - num(get(o_69258, NM(296), SITE(100715)))); }) * 1.4); (t161569 + (Jpow(({ Value t161568 = get(G.F25_1823, NM(3094), SITE(100716)); (num(t161568) - num(get(o_69258, NM(296), SITE(100717)))); }), 2.0) / 3.6)); }) : 0.0))), 1); }))) {
{
(void)({ const double t161572 = 1.0; set(o_69258, NM(753), Value(t161572), SITE(100720)); t161572; });
(void)({ const double t161573 = 0.0; set(o_69258, NM(2055), Value(t161573), SITE(100721)); t161573; });
}
}
if ((((((m3_69264 && less(get(o_69258, NM(370), SITE(100722)), Value(0.0), 1)) && ({ Value t161574 = get(o_69258, NM(753), SITE(100723)); less(t161574, Value((num(get(o_69258, NM(81), SITE(100724))) - 0.35)), 0); })) && inLane2_69235) && less(s2_69219, get(o_69258, NM(103), SITE(100725)), 0)) && (std::fabs(({ Value t161575 = get(self, NM(143), SITE(100726)); (num(t161575) - num(get(o_69258, NM(753), SITE(100727)))); })) < 0.7))) {
{
double g_69323 = ({ double t161577 = (num(get(o_69258, NM(103), SITE(100728))) - num(s2_69219)); (t161577 - (num(({ Value t161576 = get(o_69258, NM(85), SITE(100729)); add(t161576, get(self, NM(85), SITE(100730))); })) / 2.0)); }); double dv3_69324 = (num(v_69220) - num(get(o_69258, NM(296), SITE(100731))));
if ((g_69323 < (3.0 + (Jmax(0.0, dv3_69324) * 1.9)))) {
{
(void)({ const double t161579 = ({ double t161578 = (num(N8_69263) - 1.0); Jmin(t161578, std::ceil((num(get(o_69258, NM(81), SITE(100732))) - 0.3))); }); set(o_69258, NM(753), Value(t161579), SITE(100733)); t161579; });
(void)({ const double t161580 = 0.0; set(o_69258, NM(2055), Value(t161580), SITE(100734)); t161580; });
(void)({ const double t161581 = 1.2; set(o_69258, NM(1048), Value(t161581), SITE(100735)); t161581; });
}
}
}
}
(void)({ const Value t161582 = get(self, NM(3034), SITE(100736)); ({ const Value t161583[] = {o_69258}; invoke(t161582, NM(3121), SITE(100737), t161583, uint32_t(1)); }); });
if (!odd3_69270) {
{
Value r4_69325 = ({ const Value t161584 = get(self, NM(15), SITE(100738)); ({ const Value t161585[] = {o_69258, dt_69218, lead_69267, whoLead_69269, want2_69265}; invoke(t161584, NM(655), SITE(100739), t161585, uint32_t(5)); }); });
if (!equal(r4_69325, null)) {
{
(void)({ const Value t161586 = r4_69325; set(o_69258, NM(2222), t161586, SITE(100740)); t161586; });
(void)({ const double t161587 = 0.2; set(o_69258, NM(3005), Value(t161587), SITE(100741)); t161587; });
(void)({ const bool t161588 = false; set(o_69258, NM(1233), Value(t161588), SITE(100742)); t161588; });
}
}
}
}
bool slip3_69281 = ({ Value t161589 = get(o_69258, NM(2222), SITE(100743)); !equal(t161589, ({ 0.0; undefined; })); }); Value base11_69282 = ({ const Value t161590 = self; ({ const Value t161591[] = {o_69258, get(o_69258, NM(753), SITE(100744)), q2_69261}; invoke(t161590, NM(690), SITE(100745), t161591, uint32_t(3)); }); }); Value stays2_69283 = ({ const bool t161595 = ((!slip3_69281 && !odd3_69270) && less((less(get(o_69258, NM(370), SITE(100749)), Value(0.0), 1) ? get(o_69258, NM(81), SITE(100746)) : ({ Value t161592 = get(o_69258, NM(81), SITE(100747)); add(t161592, get(q2_69261, NM(302), SITE(100748))); })), Value((-0.25)), 0)); !t161595 ? Value(t161595) : ({ const Value t161593 = l_69234; ({ const Value t161594[] = {Value(function(w10811, "", 1, {o_69258, q2_69261}, 2))}; invoke(t161593, NM(73), SITE(100750), t161594, uint32_t(1)); }); }); }); Value side8_69284 = (truthy(stays2_69283) ? get(o_69258, NM(81), SITE(100751)) : (slip3_69281 ? (less(get(o_69258, NM(370), SITE(100755)), Value(0.0), 1) ? get(o_69258, NM(2222), SITE(100752)) : Value(({ Value t161596 = get(o_69258, NM(2222), SITE(100753)); (num(t161596) - num(get(q2_69261, NM(302), SITE(100754)))); }))) : (less(get(o_69258, NM(370), SITE(100771)), Value(0.0), 0) ? ((dodge_69279 && !equal(get(o_69258, NM(152), SITE(100757)), TX(2165))) ? Value((num(base11_69282) - Jmin(0.24, (Jmax(0.0, ({ Value t161598 = add(Value(1.9), get(q2_69261, NM(57), SITE(100756))); (num(t161598) - num(({ const Value t161597[] = {o_69258}; call(G.halfOf_1757, undefined, t161597, uint32_t(1)); }))); })) / 3.7)))) : base11_69282) : ((less(get(o_69258, NM(2467), SITE(100769)), Value(0.0), 1) && equal(get(o_69258, NM(753), SITE(100770)), Value(0.0))) ? Value((less(get(q2_69261, NM(203), SITE(100758)), Value(1.5), 1) ? (-0.78) : (-0.55))) : (((wide4_69280 && !m3_69264) || (((less(base11_69282, Value(0.0), 0) && less(get(self, NM(143), SITE(100767)), Value((-0.2)), 0)) && (gap3_69271 > ((-num(get(o_69258, NM(85), SITE(100768)))) - 12.0))) && (gap3_69271 < 70.0))) ? ((m3_69264 || less(get(o_69258, NM(370), SITE(100764)), Value(0.0), 0)) ? Value((truthy(({ const Value t161599 = self; ({ const Value t161600[] = {o_69258}; invoke(t161599, NM(710), SITE(100760), t161600, uint32_t(1)); }); })) ? (0.35 + (0.1 * Jmin(0.0, num(get(q2_69261, NM(1430), SITE(100759)))))) : 0.1)) : ({ const Value t161601 = self; ({ const Value t161602[] = {o_69258, Value((truthy(({ const Value t161603 = self; ({ const Value t161604[] = {o_69258}; invoke(t161603, NM(710), SITE(100762), t161604, uint32_t(1)); }); })) ? (0.35 + (0.1 * Jmin(0.0, num(get(q2_69261, NM(1430), SITE(100761)))))) : 0.1))}; invoke(t161601, NM(245), SITE(100763), t161602, uint32_t(2)); }); })) : ((less(get(o_69258, NM(2980), SITE(100765)), Value(0.0), 1) && equal(get(o_69258, NM(753), SITE(100766)), Value(0.0))) ? Value((-0.3)) : base11_69282)))))); Value to2_69285 = ({ const Value t161608 = (less(side8_69284, Value((num(base11_69282) - (equal(get(o_69258, NM(152), SITE(100775)), TX(2165)) ? 0.05 : 0.2))), 0) ? Value(Jmax(num(side8_69284), Jmin(num(base11_69282), ({ Value t161607 = ({ const Value t161605 = self; ({ const Value t161606[] = {o_69258}; invoke(t161605, NM(647), SITE(100772), t161606, uint32_t(1)); }); }); (num(t161607) - num((less(get(o_69258, NM(370), SITE(100774)), Value(0.0), 1) ? Value(0.0) : get(q2_69261, NM(302), SITE(100773))))); })))) : side8_69284); set(o_69258, NM(428), t161608, SITE(100776)); t161608; }); Value rate_69286 = ((({ Value t161613 = get(o_69258, NM(3008), SITE(100789)); !equal(t161613, ({ 0.0; undefined; })); }) && slip3_69281) ? ({ const Value t161609 = get(get(self, NM(1520), SITE(100777)), NM(857), SITE(100778)); ({ const Value t161610[] = {o_69258}; invoke(t161609, NM(1723), SITE(100779), t161610, uint32_t(1)); }); }) : Value((slip3_69281 ? ({ double t161611 = (truthy(get(o_69258, NM(1233), SITE(100780))) ? 1.25 : 0.8); Jmin(t161611, (truthy(get(o_69258, NM(1233), SITE(100783))) ? (0.1 + (num(get(o_69258, NM(296), SITE(100781))) * 0.14)) : (0.32 + (num(get(o_69258, NM(296), SITE(100782))) * 0.1)))); }) : ({ double t161612 = (odd3_69270 ? 1.3 : (less(get(o_69258, NM(2467), SITE(100785)), Value(0.0), 1) ? 1.1 : (truthy(get(o_69258, NM(2998), SITE(100784))) ? 0.85 : 0.7))); Jmin(t161612, ((dodge_69279 && less(get(o_69258, NM(296), SITE(100788)), Value(0.05), 1)) ? Jmax(0.3, (0.05 + (num(get(o_69258, NM(296), SITE(100786))) * 0.14))) : (0.05 + (num(get(o_69258, NM(296), SITE(100787))) * 0.14)))); })))); double turn8_69287 = (truthy(({ const Value t161614 = get(o_69258, NM(3007), SITE(100798)); !truthy(t161614) ? t161614 : Value((slip3_69281 || ((equal(get(o_69258, NM(3007), SITE(100799)), Value(1.0)) && less(get(o_69258, NM(296), SITE(100800)), Value(2.0), 0)) && (gap3_69271 < 14.0)))); })) ? ((less(get(o_69258, NM(3007), SITE(100790)), Value(3.0), 0) && (!slip3_69281 || less(to2_69285, add(get(o_69258, NM(81), SITE(100791)), Value(0.05)), 1))) ? (-1.0) : 0.0) : (((((!slip3_69281 && !dodge_69279) && (less(get(o_69258, NM(370), SITE(100793)), Value(0.0), 1) || m3_69264)) && !((less(get(o_69258, NM(81), SITE(100794)), Value((-0.12)), 0) && less(get(o_69258, NM(370), SITE(100795)), Value(0.0), 1)) && less(to2_69285, get(o_69258, NM(81), SITE(100796)), 1))) && (std::fabs((num(to2_69285) - num(get(o_69258, NM(81), SITE(100797))))) > 0.1)) ? (less(to2_69285, get(o_69258, NM(81), SITE(100792)), 1) ? (-1.0) : 1.0) : 0.0));
if (!slip3_69281) {
(void)({ const bool t161615 = false; set(o_69258, NM(20), Value(t161615), SITE(100801)); t161615; });
}
(void)({ const Value t161617 = (truthy(({ const double t161616 = turn8_69287; !truthy(t161616) ? Value(t161616) : Value(equal(Value(turn8_69287), get(o_69258, NM(626), SITE(100803)))); })) ? add(get(o_69258, NM(1987), SITE(100802)), dt_69218) : Value(0.0)); set(o_69258, NM(1987), t161617, SITE(100804)); t161617; });
(void)({ const double t161622 = (truthy(({ const Value t161621 = ({ const Value t161620 = ({ const double t161618 = turn8_69287; !truthy(t161618) ? Value(t161618) : Value(!equal(Value(turn8_69287), get(o_69258, NM(626), SITE(100805)))); }); !truthy(t161620) ? t161620 : Value((std::fabs(num(({ const Value t161619 = get(o_69258, NM(803), SITE(100806)); truthy(t161619) ? t161619 : Value(0.0); }))) > 0.03)); }); !truthy(t161621) ? t161621 : Value(!less(get(o_69258, NM(2467), SITE(100807)), Value(0.0), 1)); })) ? 0.0 : turn8_69287); set(o_69258, NM(626), Value(t161622), SITE(100808)); t161622; });
if (truthy(({ const Value t161629 = ({ const Value t161628 = ({ const Value t161627 = ({ const Value t161626 = ({ const Value t161625 = ({ const Value t161624 = ({ const double t161623 = turn8_69287; !truthy(t161623) ? Value(t161623) : Value(less(get(o_69258, NM(1987), SITE(100809)), Value(1.0), 0)); }); !truthy(t161624) ? t161624 : Value(less(get(o_69258, NM(370), SITE(100810)), Value(0.0), 1)); }); !truthy(t161625) ? t161625 : Value((m3_69264 || (turn8_69287 > 0.0))); }); !truthy(t161626) ? t161626 : Value(!odd3_69270); }); !truthy(t161627) ? t161627 : Value(!truthy(get(o_69258, NM(225), SITE(100811)))); }); !truthy(t161628) ? t161628 : Value((std::fabs((num(to2_69285) - num(get(o_69258, NM(81), SITE(100812))))) > 0.6)); }); !truthy(t161629) ? t161629 : Value((std::fabs((num(to2_69285) - num(get(o_69258, NM(753), SITE(100813))))) < 0.1)); }))) {
{
Value B14_69328 = ({ const Value t161630 = self; ({ const Value t161631[] = {o_69258, to2_69285, G.F25_1823}; invoke(t161630, NM(256), SITE(100814), t161631, uint32_t(3)); }); });
if ((({ Value t161633 = get(B14_69328, NM(158), SITE(100815)); less(t161633, Value((2.0 + (Jmax(0.0, ({ Value t161632 = get(B14_69328, NM(3094), SITE(100816)); (num(t161632) - num(get(o_69258, NM(296), SITE(100817)))); })) * 2.4))), 0); }) || less(get(B14_69328, NM(149), SITE(100818)), Value(1.0), 0))) {
{
(void)({ const double t161635 = Jmax(0.0, ({ double t161634 = (num(N8_69263) - 1.0); Jmin(t161634, Jround(num(get(o_69258, NM(81), SITE(100819))))); })); set(o_69258, NM(753), Value(t161635), SITE(100820)); t161635; });
(void)({ const double t161636 = 0.0; set(o_69258, NM(2055), Value(t161636), SITE(100821)); t161636; });
(void)({ const double t161637 = 0.0; set(o_69258, NM(1987), Value(t161637), SITE(100822)); t161637; });
}
}
}
}
Value at0_69288 = get(o_69258, NM(81), SITE(100823)); Value V0_69289 = ({ const Value t161638 = get(o_69258, NM(803), SITE(100824)); truthy(t161638) ? t161638 : Value(0.0); }); bool wall6_69290 = ((less(add(at0_69288, (less(get(o_69258, NM(370), SITE(100826)), Value(0.0), 0) ? get(q2_69261, NM(302), SITE(100825)) : Value(0.0))), Value((-0.12)), 0) && less(to2_69285, add(at0_69288, Value(0.03)), 1)) && ({ Value t161641 = add(at0_69288, (less(get(o_69258, NM(370), SITE(100828)), Value(0.0), 0) ? get(q2_69261, NM(302), SITE(100827)) : Value(0.0))); less(t161641, ({ const Value t161639 = self; ({ const Value t161640[] = {o_69258}; invoke(t161639, NM(647), SITE(100829), t161640, uint32_t(1)); }); }), 0); }));
if (less(get(o_69258, NM(1048), SITE(100830)), Value(0.0), 1)) {
(void)({ const Value t161642 = o_69258; const Value t161644 = get(t161642, NM(1048), SITE(100831)); const double t161645 = (num(t161644) - num(dt_69218)); set(t161642, NM(1048), Value(t161645), SITE(100832)); t161645; });
}
Value go4_69291 = ({ const Value t161648 = ({ const Value t161647 = ({ const bool t161646 = (((((((!truthy(turn8_69287) || less(get(o_69258, NM(3007), SITE(100833)), Value(1.0), 1)) || less(get(o_69258, NM(1048), SITE(100834)), Value(0.0), 1)) || (less(to2_69285, Value(0.2), 1) && less(to2_69285, Value(0.4), 0))) || (((less(to2_69285, Value(0.0), 3) && less(to2_69285, Value(0.4), 0)) && less(at0_69288, Value(0.5), 0)) && less(get(o_69258, NM(370), SITE(100835)), Value(0.0), 1))) || less(get(o_69258, NM(1987), SITE(100836)), Value(1.0), 3)) || less(get(o_69258, NM(2467), SITE(100837)), Value(0.0), 1)) || odd3_69270); t161646 ? Value(t161646) : get(o_69258, NM(838), SITE(100838)); }); truthy(t161647) ? t161647 : get(o_69258, NM(2979), SITE(100839)); }); truthy(t161648) ? t161648 : Value(equal(get(o_69258, NM(152), SITE(100840)), TX(2165))); }); double lo_69292 = (less(get(o_69258, NM(370), SITE(100842)), Value(0.0), 0) ? (-num(get(q2_69261, NM(302), SITE(100841)))) : 0.0); Value mid6_69293 = (truthy(go4_69291) ? to2_69285 : ({ const Value t161649[] = {Value(Jround(num(get(o_69258, NM(81), SITE(100843))))), Value(lo_69292), Value(((lo_69292 + Jmax(1.0, num(N8_69263))) - 1.0))}; call(G.clamp4_264, undefined, t161649, uint32_t(3)); })); bool sets2_69294 = ((!truthy(go4_69291) && (std::fabs((num(to2_69285) - num(mid6_69293))) > 0.5)) && (({ double t161650 = (num(mid6_69293) - num(get(o_69258, NM(81), SITE(100844)))); (t161650 * (num(to2_69285) - num(get(o_69258, NM(81), SITE(100845))))); }) > 0.02));
(void)({ const Value t161651 = self; ({ const Value t161652[] = {o_69258, (sets2_69294 ? mid6_69293 : to2_69285), Value((truthy(({ const Value t161653 = go4_69291; truthy(t161653) ? t161653 : Value(sets2_69294); })) ? 1.0 : 0.0)), dt_69218, (wall6_69290 ? Value(1.25) : rate_69286), (truthy(({ const bool t161657 = wall6_69290; t161657 ? Value(t161657) : ({ const bool t161656 = slip3_69281; !t161656 ? Value(t161656) : ({ const bool t161655 = ({ Value t161654 = get(o_69258, NM(3008), SITE(100848)); !equal(t161654, ({ 0.0; undefined; })); }); t161655 ? Value(t161655) : get(o_69258, NM(1233), SITE(100849)); }); }); })) ? Value(2.0) : Value(((((slip3_69281 || dodge_69279) || odd3_69270) || less(get(o_69258, NM(2467), SITE(100846)), Value(0.0), 1)) || less(get(o_69258, NM(1048), SITE(100847)), Value(0.0), 1))))}; invoke(t161651, NM(2624), SITE(100850), t161652, uint32_t(6)); }); });
if (truthy(({ const bool t161660 = (less(get(o_69258, NM(370), SITE(100851)), Value(0.0), 1) && !equal(get(o_69258, NM(81), SITE(100852)), at0_69288)); !t161660 ? Value(t161660) : ({ const Value t161658 = get(self, NM(3034), SITE(100853)); ({ const Value t161659[] = {o_69258, at0_69288}; invoke(t161658, NM(432), SITE(100854), t161659, uint32_t(2)); }); }); }))) {
{
(void)({ const Value t161661 = at0_69288; set(o_69258, NM(81), t161661, SITE(100855)); t161661; });
(void)({ const double t161662 = 0.0; set(o_69258, NM(803), Value(t161662), SITE(100856)); t161662; });
}
}
if (!equal(get(o_69258, NM(81), SITE(100857)), at0_69288)) {
{
for (Walk t161663(l_69234); t161663.next();) { Value q3_69329 = t161663.now();
if ((((!equal(q3_69329, o_69258) && ({ Value t161664 = get(q3_69329, NM(370), SITE(100858)); equal(t161664, get(o_69258, NM(370), SITE(100859))); })) && !truthy(get(q3_69329, NM(757), SITE(100860)))) && ({ double t161667 = std::fabs(({ Value t161665 = get(q3_69329, NM(103), SITE(100861)); (num(t161665) - num(get(o_69258, NM(103), SITE(100862)))); })); (t161667 < ((num(({ Value t161666 = get(q3_69329, NM(85), SITE(100863)); add(t161666, get(o_69258, NM(85), SITE(100864))); })) / 2.0) + 0.4)); }))) {
{
double n3_69330 = std::fabs(({ Value t161668 = get(o_69258, NM(81), SITE(100865)); (num(t161668) - num(get(q3_69329, NM(81), SITE(100866)))); })); double W_2_69331 = Jmax(0.5, num(({ Value t161677 = ({ double t161674 = (num(add(({ Value t161671 = ({ const Value t161669[] = {o_69258}; call(G.halfOf_1757, undefined, t161669, uint32_t(1)); }); add(t161671, ({ const Value t161670[] = {q3_69329}; call(G.halfOf_1757, undefined, t161670, uint32_t(1)); })); }), Value(0.05))) / 3.7); add(Value(t161674), ({ const Value t161672 = self; ({ const Value t161673[] = {o_69258}; invoke(t161672, NM(2449), SITE(100867), t161673, uint32_t(1)); }); })); }); add(t161677, ({ const Value t161675 = self; ({ const Value t161676[] = {q3_69329}; invoke(t161675, NM(2449), SITE(100868), t161676, uint32_t(1)); }); })); }))); double F_2_69332 = ({ double t161679 = (G.FIRMER_1762 * 1.15); (t161679 * num(({ const Value t161678[] = {o_69258, Value(2.0)}; call(G.sway_1763, undefined, t161678, uint32_t(2)); }))); });
if ((n3_69330 >= std::fabs((num(at0_69288) - num(get(q3_69329, NM(81), SITE(100869))))))) {
continue;
}
if ((n3_69330 < W_2_69331)) {
{
(void)({ const Value t161680 = at0_69288; set(o_69258, NM(81), t161680, SITE(100870)); t161680; });
(void)({ const double t161681 = 0.0; set(o_69258, NM(803), Value(t161681), SITE(100871)); t161681; });
break;
}
}
if (((({ Value t161684 = ({ const Value t161682 = get(o_69258, NM(803), SITE(100872)); truthy(t161682) ? t161682 : Value(0.0); }); (num(t161684) * ({ Value t161683 = get(q3_69329, NM(81), SITE(100873)); (num(t161683) - num(get(o_69258, NM(81), SITE(100874)))); })); }) > 0.0) && ((n3_69330 - (({ Value t161685 = get(o_69258, NM(803), SITE(100875)); (num(t161685) * num(get(o_69258, NM(803), SITE(100876)))); }) / (2.0 * F_2_69332))) < W_2_69331))) {
{
double w2_69333 = Jsign(num(get(o_69258, NM(803), SITE(100877)))); double k_69334 = Jmax(0.0, ({ double t161686 = Jmax((num(V0_69289) * w2_69333), 0.0); (t161686 - (F_2_69332 * num(dt_69218))); }));
if (((num(get(o_69258, NM(803), SITE(100878))) * w2_69333) > k_69334)) {
(void)({ const double t161687 = (w2_69333 * k_69334); set(o_69258, NM(803), Value(t161687), SITE(100879)); t161687; });
}
}
}
}
}
}
}
}
if (less(dt_69218, Value(0.0), 1)) {
(void)({ const Value t161693 = ({ Value t161692 = ({ const Value t161688 = get(o_69258, NM(1308), SITE(100880)); truthy(t161688) ? t161688 : Value(0.0); }); add(t161692, Value(({ double t161691 = ({ double t161690 = (((num(get(o_69258, NM(81), SITE(100881))) - num(at0_69288)) / num(dt_69218)) * 3.7); (t161690 - num(({ const Value t161689 = get(o_69258, NM(1308), SITE(100882)); truthy(t161689) ? t161689 : Value(0.0); }))); }); (t161691 * Jmin(1.0, (num(dt_69218) * 8.0))); }))); }); set(o_69258, NM(1308), t161693, SITE(100883)); t161693; });
}
(void)({ const Value t161694 = (((slip3_69281 && less(get(o_69258, NM(2222), SITE(100887)), Value((-0.4)), 0)) && !truthy(get(o_69258, NM(20), SITE(100888)))) ? TX(11861) : (less(get(o_69258, NM(2467), SITE(100886)), Value(0.0), 1) ? TX(11862) : (((((dodge_69279 || slip3_69281) || less(get(o_69258, NM(2980), SITE(100885)), Value(0.0), 1)) || (less(to2_69285, Value(0.2), 1) && less(to2_69285, Value(0.4), 0))) || (less(base11_69282, Value(0.0), 0) && less(to2_69285, base11_69282, 1))) ? TX(11863) : (truthy(get(o_69258, NM(753), SITE(100884))) ? TX(11864) : TX(2))))); set(o_69258, NM(2307), t161694, SITE(100889)); t161694; });
}
} }
(void)({ const double t161696 = Jmax(0.0, (num(({ const Value t161695 = get(self, NM(1136), SITE(100890)); truthy(t161695) ? t161695 : Value(0.0); })) - num(dt_69218))); set(self, NM(1136), Value(t161696), SITE(100891)); t161696; });
(void)({ const double t161698 = Jmax(0.0, (num(({ const Value t161697 = get(self, NM(1132), SITE(100892)); truthy(t161697) ? t161697 : Value(0.0); })) - num(dt_69218))); set(self, NM(1132), Value(t161698), SITE(100893)); t161698; });
if (!truthy(calm2_69227)) {
(void)({ const Value t161699 = get(self, NM(1454), SITE(100894)); ({ const Value t161700[] = {dt_69218, s2_69219, v_69220, here3_69221, made(SHAPE(1679), {get(st6_69226, NM(442), SITE(100895)), get(st6_69226, NM(1519), SITE(100896)), Value(idler_69231)})}; invoke(t161699, NM(655), SITE(100897), t161700, uint32_t(5)); }); });
}
(void)({ const Value t161703 = ({ const Value t161701 = self; ({ const Value t161702[] = {s2_69219, v_69220, st6_69226, (multi_69239 ? N1_69238 : Value(1.0))}; invoke(t161701, NM(2537), SITE(100898), t161702, uint32_t(4)); }); }); set(self, NM(809), t161703, SITE(100899)); t161703; });
if (truthy(({ const Value t161705 = ({ const Value t161704 = get(self, NM(271), SITE(100900)); !truthy(t161704) ? t161704 : Value(less(get(self, NM(809), SITE(100901)), Value(0.0), 0)); }); !truthy(t161705) ? t161705 : Value(!truthy(get(st6_69226, NM(442), SITE(100902)))); }))) {
(void)({ const double t161709 = ({ Value t161708 = get(self, NM(809), SITE(100903)); Jmax(num(t161708), num(({ const Value t161706 = self; ({ const Value t161707[] = {s2_69219, v_69220}; invoke(t161706, NM(611), SITE(100904), t161707, uint32_t(2)); }); }))); }); set(self, NM(809), Value(t161709), SITE(100905)); t161709; });
}
if (((less(get(self, NM(143), SITE(100906)), Value(1.2), 1) && less(get(self, NM(809), SITE(100907)), Value(1.5), 0)) && !truthy(get(get(self, NM(1520), SITE(100908)), NM(220), SITE(100909))))) {
{
for (Walk t161710(l_69234); t161710.next();) { Value q2_69335 = t161710.now();
if ((((less(get(q2_69335, NM(370), SITE(100910)), Value(0.0), 1) && !truthy(get(q2_69335, NM(757), SITE(100911)))) && less(get(q2_69335, NM(81), SITE(100912)), Value(0.45), 1)) && less(get(q2_69335, NM(81), SITE(100913)), Value(1.55), 0))) {
{
double d_69336 = (num(get(q2_69335, NM(103), SITE(100914))) - num(s2_69219)); double g_69337 = (std::fabs(d_69336) - (num(({ Value t161711 = get(q2_69335, NM(85), SITE(100915)); add(t161711, get(self, NM(85), SITE(100916))); })) / 2.0)); double dv3_69338 = ((d_69336 > 0.0) ? (num(v_69220) - num(get(q2_69335, NM(296), SITE(100917)))) : (num(get(q2_69335, NM(296), SITE(100918))) - num(v_69220)));
if ((g_69337 < (3.0 + (Jmax(0.0, dv3_69338) * 1.6)))) {
{
(void)({ const double t161712 = 2.0; set(self, NM(809), Value(t161712), SITE(100919)); t161712; });
break;
}
}
}
}
}
}
}
(void)({ const Value t161713 = get(self, NM(1059), SITE(100920)); ({ const Value t161714[] = {dt_69218, s2_69219, v_69220, cross6_69237, (multi_69239 ? N1_69238 : Value(1.0)), st6_69226, here3_69221}; invoke(t161713, NM(655), SITE(100921), t161714, uint32_t(7)); }); });
Value F6_69241 = (truthy(({ const Value t161718 = get(get(self, NM(1520), SITE(100924)), NM(220), SITE(100925)); !truthy(t161718) ? t161718 : Value(less(({ Value t161716; t161716 = ({ const Value t161717 = get(get(self, NM(1059), SITE(100926)), NM(3004), SITE(100927)); if (t161717.none()) goto L161715; get(t161717, NM(81), SITE(100928)); }); L161715: t161716; }), Value(0.0), 0)); })) ? null : get(get(self, NM(1059), SITE(100922)), NM(3004), SITE(100923)));
Value want_69242 = get(self, NM(809), SITE(100929));
if (truthy(F6_69241)) {
(void)(want_69242 = ((less(get(F6_69241, NM(81), SITE(100935)), Value(0.0), 0) || equal(get(F6_69241, NM(81), SITE(100936)), Value(0.0))) ? get(F6_69241, NM(81), SITE(100930)) : ((less(get(self, NM(809), SITE(100933)), Value(0.3), 1) || less(get(self, NM(143), SITE(100934)), Value(0.3), 1)) ? get(F6_69241, NM(81), SITE(100931)) : get(self, NM(809), SITE(100932)))));
}
if (truthy(({ const Value t161719 = F6_69241; !truthy(t161719) ? t161719 : Value(less(get(F6_69241, NM(81), SITE(100937)), Value(0.0), 3)); }))) {
(void)({ const Value t161720 = want_69242; set(self, NM(809), t161720, SITE(100938)); t161720; });
}
if (!truthy(calm2_69227)) {
{
(void)({ const Value t161721 = get(self, NM(1194), SITE(100939)); ({ const Value t161722[] = {dt_69218}; invoke(t161721, NM(610), SITE(100940), t161722, uint32_t(1)); }); });
if (!truthy(get(st6_69226, NM(442), SITE(100941)))) {
(void)(want_69242 = ({ const Value t161723 = get(self, NM(1194), SITE(100942)); ({ const Value t161724[] = {want_69242}; invoke(t161723, NM(245), SITE(100943), t161724, uint32_t(1)); }); }));
}
}
}
{
Value I2_69339 = ({ const Value t161727 = (truthy(get(st6_69226, NM(442), SITE(100945))) ? null : ({ const Value t161725 = self; ({ const Value t161726[] = {s2_69219, v_69220, cross6_69237}; invoke(t161725, NM(1986), SITE(100944), t161726, uint32_t(3)); }); })); set(self, NM(3027), t161727, SITE(100946)); t161727; });
if (truthy(I2_69339)) {
(void)(want_69242 = ({ const Value t161728[] = {want_69242, element(I2_69339, 0.0), element(I2_69339, 1.0)}; call(G.clamp4_264, undefined, t161728, uint32_t(3)); }));
}
}
{
Value fast_69340 = ({ const Value t161735 = ({ const Value t161732 = ({ Value t161730; t161730 = ({ const Value t161731 = F6_69241; if (t161731.none()) goto L161729; get(t161731, NM(1233), SITE(100947)); }); L161729: t161730; }); truthy(t161732) ? t161732 : get(self, NM(1164), SITE(100948)); }); truthy(t161735) ? t161735 : ({ const Value t161734 = get(self, NM(271), SITE(100949)); !truthy(t161734) ? t161734 : Value(({ Value t161733 = want_69242; less(t161733, add(get(self, NM(143), SITE(100950)), Value(0.05)), 1); })); }); }); double top3_69341 = Jmin((truthy(fast_69340) ? 1.55 : (truthy(get(self, NM(271), SITE(100951))) ? 1.25 : 0.95)), (std::fabs(num(v_69220)) * 0.11)); double acc_69342 = ((less(want_69242, Value((-0.9)), 0) && (std::fabs(num(v_69220)) < 9.0)) ? 5.0 : (truthy(fast_69340) ? 2.6 : (truthy(get(self, NM(271), SITE(100952))) ? 1.9 : 1.05))); double d_69343 = ({ Value t161736 = want_69242; (num(t161736) - num(get(self, NM(143), SITE(100953)))); }); Value u_69344 = ({ const Value t161737[] = {Value((Jsign(d_69343) * Jmin((4.5 * std::fabs(d_69343)), std::sqrt(((1.7 * acc_69342) * std::fabs(d_69343)))))), Value((-top3_69341)), Value(top3_69341)}; call(G.clamp4_264, undefined, t161737, uint32_t(3)); }); Value was_69345 = get(self, NM(1592), SITE(100954));
{
double a2_69346 = (((std::fabs(num(u_69344)) < std::fabs(num(get(self, NM(1592), SITE(100955))))) || ((num(u_69344) * num(get(self, NM(1592), SITE(100956)))) < 0.0)) ? Jmax(acc_69342, 2.2) : acc_69342);
(void)({ const Value t161738 = self; const Value t161740 = get(t161738, NM(1592), SITE(100957)); const Value t161741 = add(t161740, ({ const Value t161742[] = {Value((num(u_69344) - num(get(self, NM(1592), SITE(100958))))), Value(((-a2_69346) * num(dt_69218))), Value((a2_69346 * num(dt_69218)))}; call(G.clamp4_264, undefined, t161742, uint32_t(3)); })); set(t161738, NM(1592), t161741, SITE(100959)); t161741; });
}
if ((std::fabs(num(get(self, NM(1592), SITE(100960)))) > top3_69341)) {
(void)({ const double t161745 = ({ double t161744 = Jsign(num(get(self, NM(1592), SITE(100961)))); (t161744 * (truthy(({ const bool t161743 = less(get(self, NM(143), SITE(100962)), Value((-0.05)), 0); t161743 ? Value(t161743) : get(self, NM(271), SITE(100963)); })) ? Jmin(Jmax(top3_69341, (std::fabs(num(was_69345)) - (2.2 * num(dt_69218)))), (std::fabs(num(v_69220)) * 0.2)) : top3_69341)); }); set(self, NM(1592), Value(t161745), SITE(100964)); t161745; });
}
(void)({ const Value t161746 = self; const Value t161748 = get(t161746, NM(143), SITE(100965)); const Value t161749 = add(t161748, Value((num(get(self, NM(1592), SITE(100966))) * num(dt_69218)))); set(t161746, NM(143), t161749, SITE(100967)); t161749; });
if (((std::fabs(({ Value t161750 = want_69242; (num(t161750) - num(get(self, NM(143), SITE(100968)))); })) < 0.004) && (std::fabs(num(get(self, NM(1592), SITE(100969)))) < 0.03))) {
{
(void)({ const Value t161751 = want_69242; set(self, NM(143), t161751, SITE(100970)); t161751; });
(void)({ const double t161752 = 0.0; set(self, NM(1592), Value(t161752), SITE(100971)); t161752; });
}
}
(void)({ const Value t161753 = self; const Value t161755 = get(t161753, NM(3031), SITE(100972)); const Value t161756 = add(t161755, Value(({ double t161758 = ({ double t161757 = (less(dt_69218, Value(0.0), 1) ? (((num(get(self, NM(1592), SITE(100973))) - num(was_69345)) / num(dt_69218)) * 3.7) : 0.0); (t161757 - num(get(self, NM(3031), SITE(100974)))); }); (t161758 * Jmin(1.0, (num(dt_69218) * 9.0))); }))); set(t161753, NM(3031), t161756, SITE(100975)); t161756; });
}
if ((!truthy(calm2_69227) && !truthy(get(st6_69226, NM(442), SITE(100976))))) {
(void)({ const Value t161759 = self; ({ const Value t161760[] = {dt_69218, s2_69219, v_69220, here3_69221}; invoke(t161759, NM(3122), SITE(100977), t161760, uint32_t(4)); }); });
}
(void)({ const Value t161761 = self; ({ const Value t161762[] = {s2_69219, v_69220}; invoke(t161761, NM(478), SITE(100978), t161762, uint32_t(2)); }); });
if (!truthy(calm2_69227)) {
(void)({ const Value t161763 = get(self, NM(1194), SITE(100979)); ({ const Value t161764[] = {dt_69218, get(st6_69226, NM(442), SITE(100980))}; invoke(t161763, NM(655), SITE(100981), t161764, uint32_t(2)); }); });
}
if (!truthy(get(st6_69226, NM(442), SITE(100982)))) {
(void)({ const Value t161765 = get(self, NM(1520), SITE(100983)); ({ const Value t161766[] = {s2_69219, v_69220, Value(Jmin(num(dt_69218), 0.1))}; invoke(t161765, NM(3123), SITE(100984), t161766, uint32_t(3)); }); });
} else {
(void)({ const bool t161767 = false; set(get(self, NM(1520), SITE(100985)), NM(3048), Value(t161767), SITE(100986)); t161767; });
}
if (truthy(get(self, NM(3027), SITE(100987)))) {
{
Value I2_69347 = get(self, NM(3027), SITE(100988)); double h4_69348 = Jmin(num(dt_69218), 0.1); double to2_69349 = (({ Value t161769 = get(self, NM(143), SITE(100990)); less(t161769, element(I2_69347, 0.0), 0); }) ? 1.5 : (({ Value t161768 = get(self, NM(143), SITE(100989)); less(t161768, element(I2_69347, 1.0), 1); }) ? (-1.5) : 0.0));
(void)({ const Value t161770 = self; const Value t161772 = get(t161770, NM(3089), SITE(100991)); const Value t161773 = add(t161772, ({ const Value t161774[] = {Value((to2_69349 - num(get(self, NM(3089), SITE(100992))))), Value(((-5.0) * h4_69348)), Value((5.0 * h4_69348))}; call(G.clamp4_264, undefined, t161774, uint32_t(3)); })); set(t161770, NM(3089), t161773, SITE(100993)); t161773; });
double r4_69350 = ((num(get(self, NM(3089), SITE(100994))) * h4_69348) * Jmin(1.0, (std::fabs(num(v_69220)) * 0.4)));
(void)({ const Value t161775 = self; const Value t161777 = get(t161775, NM(143), SITE(100995)); const Value t161778 = add(t161777, Value(((r4_69350 > 0.0) ? (r4_69350 / 2.4) : (r4_69350 / 3.7)))); set(t161775, NM(143), t161778, SITE(100996)); t161778; });
}
} else {
(void)({ const double t161779 = 0.0; set(self, NM(3089), Value(t161779), SITE(100997)); t161779; });
}
return undefined;
}
// wave 56522
Value w10825(const Call& c) { Globals& G = *now_; (void)c;     Value d_69447 = c[0]; 
return Value(((std::fabs(num(d_69447)) < G.APART3_1839) ? Jpow(std::cos(({ double t162099 = (num(d_69447) * M_PI); (t162099 / (2.0 * G.APART3_1839)); })), 2.0) : 0.0));
}
// tone3 56870
Value f10892(Value u_69705, bool fresh5_69620, Value D11_69622) { 
return ((fresh5_69620 || less(u_69705, Value(0.62), 0)) ? add(D11_69622, Value(({ double t162605 = ((1.0 - num(D11_69622)) * 0.7); (t162605 * (num(u_69705) / 0.62)); }))) : Value((less(u_69705, Value(0.8), 0) ? (0.97 + (0.3 * (num(u_69705) - 0.62))) : (1.07 + (0.35 * (num(u_69705) - 0.8))))));
}
// function 56912
Value w10900(const Call& c) { (void)c;   const Value h4_69752 = c.fn->held_()[0]; Box* e_69757 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_69758 = c[0]; 
return ({ const Value t162698[] = {add(q2_69758, Value((20.0 * num(e_69757->v))))}; call(h4_69752, undefined, t162698, uint32_t(1)); });
}
// function 57121
Value w10937(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_69982 = c.fn->held_()[0]; const double g3_69983 = num(c.fn->held_()[1]);  Value v_69986 = c[0]; Value i_69987 = c[1]; 
return ({ const Value t163092[] = {Value((((num(element(m3_69982, i_69987)) * 0.72) + (g3_69983 * 0.26)) / num(v_69986))), Value(0.4), Value(1.4)}; call(G.clamp4_264, undefined, t163092, uint32_t(3)); });
}
// squeeze 57284
Value w11002(const Call& c) { Globals& G = *now_; (void)c;     Value t_70106 = c[0]; 
double u_70107 = (0.5 + (0.5 * num(({ const Value t163304[] = {Value((num(t_70106) * 2.6))}; call(G.sin3_1887, undefined, t163304, uint32_t(1)); }))));
return made(SHAPE(1722), {listed({Value(0.16), Value((-0.3))}), listed({Value((0.3 + (0.14 * u_70107))), Value((-0.26))}), Value((0.08 * num(({ const Value t163305[] = {Value((num(t_70106) * 5.0))}; call(G.sin3_1887, undefined, t163305, uint32_t(1)); })))), Value((0.03 * num(({ const Value t163306[] = {Value((num(t_70106) * 2.6))}; call(G.sin3_1887, undefined, t163306, uint32_t(1)); }))))});
}
// spray 57322
Value w11028(const Call& c) { Globals& G = *now_; (void)c;     Value t_70132 = c[0]; 
return made(SHAPE(714), {listed({Value(0.42), Value(((-0.3) + (0.04 * num(({ const Value t163346[] = {Value((num(t_70132) * 2.0))}; call(G.sin3_1887, undefined, t163346, uint32_t(1)); })))))}), listed({Value(0.26), Value((-0.36))}), Value(0.04)});
}
// juggle 57357
Value w11051(const Call& c) { Globals& G = *now_; (void)c;     Value t_70158 = c[0]; 
return made(SHAPE(1705), {listed({Value(0.3), Value(((-0.22) + (0.08 * num(({ const Value t163385[] = {Value((num(t_70158) * 9.0))}; call(G.sin3_1887, undefined, t163385, uint32_t(1)); })))))}), listed({Value(0.18), Value(((-0.22) - (0.08 * num(({ const Value t163386[] = {Value((num(t_70158) * 9.0))}; call(G.sin3_1887, undefined, t163386, uint32_t(1)); })))))}), Value((-0.3))});
}
// furry 60221
Value w11109(const Call& c) { Globals& G = *now_; (void)c;     Value l_70350 = c[0]; Value i_70351 = c[1]; Value j_70352 = c[2]; Value len3_70353 = c[3]; Value gap3_70354 = c[4]; 
Value s2_70355 = Value(array());
{ double n3_70356 = 0.0;
for (; ({ double t163686 = n3_70356; less(Value(t163686), lengthOf(l_70350, SITE(101974)), 0); }); (n3_70356 = (n3_70356 + 1.0))) {
{
Value a2_70357 = element(l_70350, n3_70356); Value b_70358 = element(l_70350, ({ double t163687 = (n3_70356 + 1.0); Jmod(t163687, num(lengthOf(l_70350, SITE(101975)))); }));
if ((less(Value(n3_70356), i_70351, 0) || less(Value(n3_70356), j_70352, 3))) {
{
(void)({ const Value t163688 = s2_70355; ({ const Value t163689[] = {glue({TX(473), element(a2_70357, 0.0), TX(67), element(a2_70357, 1.0)})}; invoke(t163688, NM(2), SITE(101976), t163689, uint32_t(1)); }); });
continue;
}
}
double d_70359 = ({ double t163692 = ({ Value t163690 = element(b_70358, 0.0); (num(t163690) - num(element(a2_70357, 0.0))); }); Jhypot(t163692, ({ Value t163691 = element(b_70358, 1.0); (num(t163691) - num(element(a2_70357, 1.0))); })); }); Value k_70360 = ({ const Value t163693[] = {Value(1.0), Value(Jround((d_70359 / num(gap3_70354))))}; call(G.max5_1963, undefined, t163693, uint32_t(2)); }); double u_70361 = (({ Value t163694 = element(b_70358, 0.0); (num(t163694) - num(element(a2_70357, 0.0))); }) / d_70359); double v_70362 = (({ Value t163695 = element(b_70358, 1.0); (num(t163695) - num(element(a2_70357, 1.0))); }) / d_70359);
{ double e_70363 = 0.0;
for (; less(Value(e_70363), k_70360, 0); (e_70363 = (e_70363 + 1.0))) {
{
Value x_70364 = ({ const Value t163697[] = {element(a2_70357, 0.0), element(b_70358, 0.0), Value((e_70363 / num(k_70360)))}; call(G.mix3_265, undefined, t163697, uint32_t(3)); }); Value y_70365 = ({ const Value t163698[] = {element(a2_70357, 1.0), element(b_70358, 1.0), Value((e_70363 / num(k_70360)))}; call(G.mix3_265, undefined, t163698, uint32_t(3)); }); double h4_70366 = (num(len3_70353) * (0.7 + (0.6 * num(({ const Value t163699[] = {Value(n3_70356), Value(e_70363), Value(5.0)}; call(G.hash_268, undefined, t163699, uint32_t(3)); }))))); double r4_70367 = (d_70359 / num(k_70360));
(void)({ const Value t163700 = s2_70355; ({ const Value t163701[] = {glue({TX(473), ({ const Value t163702 = x_70364; ({ const Value t163703[] = {Value(4.0)}; invoke(t163702, NM(437), SITE(101977), t163703, uint32_t(1)); }); }), TX(67), ({ const Value t163704 = y_70365; ({ const Value t163705[] = {Value(4.0)}; invoke(t163704, NM(437), SITE(101978), t163705, uint32_t(1)); }); }), TX(393), ({ const Value t163706 = Value((num(add(x_70364, Value(((u_70361 * r4_70367) * 0.5)))) - ((v_70362 * h4_70366) * 0.6))); ({ const Value t163707[] = {Value(4.0)}; invoke(t163706, NM(437), SITE(101979), t163707, uint32_t(1)); }); }), TX(67), ({ const Value t163708 = add(add(y_70365, Value(((v_70362 * r4_70367) * 0.5))), Value(((u_70361 * h4_70366) * 0.6))); ({ const Value t163709[] = {Value(4.0)}; invoke(t163708, NM(437), SITE(101980), t163709, uint32_t(1)); }); }), TX(67), ({ const Value t163710 = Value((num(add(x_70364, Value(((u_70361 * r4_70367) * 1.15)))) - (v_70362 * h4_70366))); ({ const Value t163711[] = {Value(4.0)}; invoke(t163710, NM(437), SITE(101981), t163711, uint32_t(1)); }); }), TX(67), ({ const Value t163712 = add(add(y_70365, Value(((v_70362 * r4_70367) * 1.15))), Value((u_70361 * h4_70366))); ({ const Value t163713[] = {Value(4.0)}; invoke(t163712, NM(437), SITE(101982), t163713, uint32_t(1)); }); })})}; invoke(t163700, NM(2), SITE(101983), t163701, uint32_t(1)); }); });
}
} }
}
} }
return add(add(TX(89), ({ const Value t163716 = ({ const Value t163714 = s2_70355; ({ const Value t163715[] = {TX(2)}; invoke(t163714, NM(17), SITE(101984), t163715, uint32_t(1)); }); }); ({ const Value t163717[] = {Value(1.0)}; invoke(t163716, NM(74), SITE(101985), t163717, uint32_t(1)); }); })), TX(4008));
}
// clamp7 61674
Value w11184(const Call& c) { (void)c;     Value x_70592 = c[0]; Value t164173 = c[1]; if (t164173.undef()) t164173 = Value(0.0); Value a2_70593 = t164173; Value t164174 = c[2]; if (t164174.undef()) t164174 = Value(1.0); Value b_70594 = t164174; 
return (less(x_70592, a2_70593, 0) ? a2_70593 : (less(x_70592, b_70594, 1) ? b_70594 : x_70592));
}
// bikeRow 62254
Value w11225(const Call& c) { (void)c;     Value B14_70718 = c[0]; Value T6_70719 = c[1]; Value x_70720 = c[2]; Value n3_70721 = c[3]; 
{ double e_70722 = 0.0;
for (; less(Value(e_70722), n3_70721, 0); (e_70722 = (e_70722 + 1.0))) {
{
Value u_70723 = add(x_70720, Value((e_70722 * 1.05))); Value q2_70724 = ({ Value t164646 = listed({listed({Value(150.0), Value(52.0), Value(46.0)}), listed({Value(44.0), Value(48.0), Value(54.0)}), listed({Value(96.0), Value(116.0), Value(134.0)})}); element(t164646, Jmod(e_70722, 3.0)); });
for (Walk t164647(listed({Value(0.0), Value(0.82)})); t164647.next();) { Value v_70725 = t164647.now();
(void)({ const Value t164648 = B14_70718; ({ const Value t164649[] = {add(u_70723, v_70725), Value(0.3), Value(0.3), ({ const Value t164650 = T6_70719; ({ const Value t164651[] = {listed({Value(34.0), Value(36.0), Value(40.0)})}; invoke(t164650, NM(887), SITE(102714), t164651, uint32_t(1)); }); })}; invoke(t164648, NM(349), SITE(102715), t164649, uint32_t(4)); }); });
}
(void)({ const Value t164652 = B14_70718; ({ const Value t164653[] = {listed({listed({add(u_70723, Value(0.1)), Value(0.5)}), listed({add(u_70723, Value(0.2)), Value(0.85)}), listed({add(u_70723, Value(0.62)), Value(0.8)}), listed({add(u_70723, Value(0.78)), Value(0.5)})}), ({ const Value t164654 = T6_70719; ({ const Value t164655[] = {q2_70724}; invoke(t164654, NM(887), SITE(102716), t164655, uint32_t(1)); }); })}; invoke(t164652, NM(509), SITE(102717), t164653, uint32_t(2)); }); });
(void)({ const Value t164656 = B14_70718; ({ const Value t164657[] = {listed({listed({listed({add(u_70723, Value(0.7)), Value(0.4)}), listed({add(u_70723, Value(0.5)), Value(1.12)}), listed({add(u_70723, Value(0.34)), Value(1.1)})})}), Value(1.2), Value(0.9), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t164656, NM(210), SITE(102718), t164657, uint32_t(4)); }); });
}
} }
return undefined;
}
// flat4 63015
Value w11270(const Call& c) { (void)c;     Value h4_70994 = c[0]; Value th2_70995 = c[1]; Value t165472 = c[2]; if (t165472.undef()) t165472 = Value(17.0); Value w_70996 = t165472; Value t165473 = c[3]; if (t165473.undef()) t165473 = listed({Value(204.0), Value(206.0), Value(204.0)}); Value q2_70997 = t165473; 
return Value(function(w11271, "", 5, {w_70996, th2_70995, q2_70997}, 2));
}
// function 63246
Value w11299(const Call& c) { (void)c;   const Value g_71117 = c.fn->held_()[0]; const Value lane3_71103 = c.fn->held_()[1];  Value q2_71118 = c[0]; 
return Value(((((!equal(q2_71118, g_71117) && equal(get(q2_71118, NM(753), SITE(103463)), lane3_71103)) && less(get(q2_71118, NM(174), SITE(103464)), Value(0.0), 3)) && ({ Value t165958 = get(q2_71118, NM(103), SITE(103465)); less(t165958, get(g_71117, NM(103), SITE(103466)), 1); })) && ({ Value t165959 = get(q2_71118, NM(103), SITE(103467)); less(t165959, get(g_71117, NM(1132), SITE(103468)), 0); })));
}
// low2 63722
Value w11338(const Call& c) { (void)c;     Value g_71275 = c[0]; 
double y_71276 = 1.0;
for (Walk t166520((truthy(get(g_71275, NM(51), SITE(104090))) ? ({ const Value t166522 = get(g_71275, NM(51), SITE(104088)); invoke(t166522, NM(212), SITE(104089), nullptr, uint32_t(0)); }) : g_71275)); t166520.next();) { const Value t166521 = listOf(t166520.now()); Value a2_71277 = element(t166521, 0.0); Value b_71278 = element(t166521, 1.0);
if ((std::fabs(num(a2_71277)) > 0.035)) {
(void)(y_71276 = Jmin(y_71276, num(b_71278)));
}
}
return Value(y_71276);
}
// function 63928
Value w11347(const Call& c) { (void)c;   const Value S44_71316 = c.fn->held_()[0]; const Value v_71322 = c.fn->held_()[1];  Value c2_71332 = c[0]; 
return ({ const Value t166680 = Value(function(w11348, "", 0, {S44_71316, c2_71332, v_71322}, 0)); call(t166680, undefined, nullptr, uint32_t(0)); });
}
// truck 66655
Value w11394(const Call& c) { (void)c;     Value S44_71448 = c[0]; 
return ({ const Value t167287 = get(get(get(S44_71448, NM(1093), SITE(104641)), NM(1524), SITE(104642)), NM(117), SITE(104643)); ({ const Value t167288[] = {Value(function(w11395, "", 1, {S44_71448}, 2))}; invoke(t167287, NM(208), SITE(104644), t167288, uint32_t(1)); }); });
}
// function 68367
static Sleeper g11429(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71555 = c[0]; 
Value s2_71556 = ({ const Value t167914 = S44_71555; ({ const Value t167915[] = {TX(13), TX(9)}; invoke(t167914, NM(1137), SITE(105114), t167915, uint32_t(2)); }); }); Value a2_71557 = ({ const Value t167916 = S44_71555; ({ const Value t167917[] = {({ const Value t167918 = S44_71555; ({ const Value t167919[] = {TX(1122), TX(1345), TX(1168)}; invoke(t167918, NM(1137), SITE(105115), t167919, uint32_t(3)); }); }), s2_71556}; invoke(t167916, NM(1138), SITE(105116), t167917, uint32_t(2)); }); });
(void)({ const double t167920 = 1.0; set(a2_71557, NM(590), Value(t167920), SITE(105117)); t167920; });
(void)({ const double t167921 = 1.0; set(a2_71557, NM(594), Value(t167921), SITE(105118)); t167921; });
(void)({ const Value t167924 = ({ const Value t167922 = S44_71555; ({ const Value t167923[] = {TX(1419), TX(1420), TX(2378)}; invoke(t167922, NM(1137), SITE(105119), t167923, uint32_t(3)); }); }); set(a2_71557, NM(588), t167924, SITE(105120)); t167924; });
(void)({ const Value t167925 = S44_71555; ({ const Value t167926[] = {TX(1619), Value((-26.0)), a2_71557}; invoke(t167925, NM(1122), SITE(105121), t167926, uint32_t(3)); }); });
if (truthy(({ const Value t167927 = S44_71555; ({ const Value t167928[] = {Value(0.5)}; invoke(t167927, NM(124), SITE(105122), t167928, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t167929 = a2_71557; ({ const Value t167930[] = {get(S44_71555, NM(7), SITE(105123)), get(S44_71555, NM(522), SITE(105124)), made(SHAPE(271), {Value(2.8)})}; invoke(t167929, NM(1136), SITE(105125), t167930, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t167931 = a2_71557; ({ const Value t167932[] = {({ const Value t167933 = S44_71555; ({ const Value t167934[] = {TX(1497), TX(966), TX(1181), TX(1215)}; invoke(t167933, NM(1137), SITE(105126), t167934, uint32_t(4)); }); }), ({ const Value t167935 = S44_71555; ({ const Value t167936[] = {Value(3.0), Value(6.0)}; invoke(t167935, NM(126), SITE(105127), t167936, uint32_t(2)); }); })}; invoke(t167931, NM(1140), SITE(105128), t167932, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167937 = a2_71557; ({ const Value t167938[] = {TX(1212), Value(3.0)}; invoke(t167937, NM(1140), SITE(105129), t167938, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t167939 = a2_71557; ({ const Value t167940[] = {Value((equal(s2_71556, TX(13)) ? 1.0 : (-1.0))), made(SHAPE(271), {Value(2.8)})}; invoke(t167939, NM(143), SITE(105130), t167940, uint32_t(2)); }); })});
co_return undefined;
}
Value w11429(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11429(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68542
static Sleeper g11439(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71588 = c[0]; 
Value l_71589 = listed({({ const Value t168272 = S44_71588; ({ const Value t168273[] = {TX(1134), TX(13)}; invoke(t168272, NM(1138), SITE(105367), t168273, uint32_t(2)); }); }), ({ const Value t168274 = S44_71588; ({ const Value t168275[] = {TX(1134), TX(13)}; invoke(t168274, NM(1138), SITE(105368), t168275, uint32_t(2)); }); })});
(void)({ const Value t168276 = element(l_71589, 1.0); const Value t168278 = get(t168276, NM(7), SITE(105369)); const double t168279 = (num(t168278) - 1.2); set(t168276, NM(7), Value(t168279), SITE(105370)); t168279; });
(void)(co_await Each{({ const Value t168280 = S44_71588; ({ Arr* t168281 = array(1); spread(t168281, ({ const Value t168282 = l_71589; ({ const Value t168283[] = {Value(function(w11440, "", 2, {S44_71588}, 2))}; invoke(t168282, NM(16), SITE(105371), t168283, uint32_t(1)); }); })); const Value t168281r = invoke(t168280, NM(292), SITE(105372), t168281->a, uint32_t(t168281->n)); keep(t168281); t168281r; }); })});
for (Walk t168284(listed({TX(1181), TX(1510), ({ const Value t168285 = S44_71588; ({ const Value t168286[] = {TX(1497), TX(1492)}; invoke(t168285, NM(1137), SITE(105373), t168286, uint32_t(2)); }); }), TX(1181)})); t168284.next();) { Value p_71592 = t168284.now();
(void)(co_await Each{({ const Value t168287 = S44_71588; ({ Arr* t168288 = array(1); spread(t168288, ({ const Value t168289 = l_71589; ({ const Value t168290[] = {Value(function(w11441, "", 1, {p_71592}, 2))}; invoke(t168289, NM(16), SITE(105374), t168290, uint32_t(1)); }); })); const Value t168288r = invoke(t168287, NM(292), SITE(105375), t168288->a, uint32_t(t168288->n)); keep(t168288); t168288r; }); })});
}
(void)(co_await Each{({ const Value t168291 = S44_71588; ({ Arr* t168292 = array(1); spread(t168292, ({ const Value t168293 = l_71589; ({ const Value t168294[] = {Value(function(w11442, "", 1, {}, 2))}; invoke(t168293, NM(16), SITE(105376), t168294, uint32_t(1)); }); })); const Value t168292r = invoke(t168291, NM(292), SITE(105377), t168292->a, uint32_t(t168292->n)); keep(t168292); t168292r; }); })});
co_return undefined;
}
Value w11439(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11439(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// all 70491
Value w11594(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_72080 = Value(array());
for (Walk t170498(get(self, NM(3165), SITE(107158))); t170498.next();) { Value S44_72081 = t170498.now();
(void)({ const Value t170499 = l_72080; ({ Arr* t170500 = array(1); spread(t170500, get(S44_72081, NM(117), SITE(107159))); const Value t170500r = invoke(t170499, NM(2), SITE(107160), t170500->a, uint32_t(t170500->n)); keep(t170500); t170500r; }); });
}
if (truthy(get(self, NM(3167), SITE(107161)))) {
(void)({ const Value t170501 = l_72080; ({ Arr* t170502 = array(1); spread(t170502, get(get(self, NM(3167), SITE(107162)), NM(117), SITE(107163))); const Value t170502r = invoke(t170501, NM(2), SITE(107164), t170502->a, uint32_t(t170502->n)); keep(t170502); t170502r; }); });
}
return l_72080;
}
// function 70598
Value w11620(const Call& c) { (void)c;   const Value H7_72130 = c.fn->held_()[0]; const Value base11_72133 = c.fn->held_()[1];  Value p_72144 = c[0]; 
return made(SHAPE(1805), {p_72144, ({ const Value t170716 = element(H7_72130, get(p_72144, NM(80), SITE(107367))); truthy(t170716) ? t170716 : listed({base11_72133, Value(0.0)}); })});
}
// deep4 70696
Value f11643(Value a2_72236, Value c2_72237, Value P15_72219, Value b_72233) { Globals& G = *now_; 
double X_72238 = ({ Value t170885 = add(a2_72236, P15_72219); (num(t170885) - num(get(b_72233, NM(7), SITE(107553)))); }); double Y_72239 = ({ double t170886 = (30.0 - num(c2_72237)); (t170886 - num(get(b_72233, NM(8), SITE(107554)))); });
return ({ const Value t170887[] = {Value(({ Value t170890 = ({ const Value t170888[] = {Value(({ double t170889 = (X_72238 * num(get(b_72233, NM(186), SITE(107555)))); (t170889 + (Y_72239 * num(get(b_72233, NM(103), SITE(107556))))); }))}; call(G.abs8_2212, undefined, t170888, uint32_t(1)); }); (num(t170890) - num(get(b_72233, NM(60), SITE(107557)))); })), Value(({ Value t170893 = ({ const Value t170891[] = {Value(({ double t170892 = (Y_72239 * num(get(b_72233, NM(186), SITE(107558)))); (t170892 - (X_72238 * num(get(b_72233, NM(103), SITE(107559))))); }))}; call(G.abs8_2212, undefined, t170891, uint32_t(1)); }); (num(t170893) - num(get(b_72233, NM(129), SITE(107560)))); }))}; call(G.max9_2211, undefined, t170887, uint32_t(2)); });
}
// disc 70889
Value w11680(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_72334 = c.fn->held_()[0]; const Value X_72336 = c.fn->held_()[1]; const Value Y_72337 = c.fn->held_()[2]; const Value m3_72332 = c.fn->held_()[3]; const Value line10_72333 = c.fn->held_()[4]; const Value x_72330 = c.fn->held_()[5]; const Value d_72335 = c.fn->held_()[6]; const Value y_72331 = c.fn->held_()[7];  Value u_72352 = c[0]; Value v_72353 = c[1]; Value r4_72354 = c[2]; Value col_72355 = c[3]; Value t171160 = c[4]; if (t171160.undef()) t171160 = Value(true); Value ink2_72356 = t171160; 
(void)({ const Value t171161 = c2_72334; invoke(t171161, NM(119), SITE(107762), nullptr, uint32_t(0)); });
(void)({ const Value t171162 = c2_72334; ({ const Value t171163[] = {f11675(u_72352, x_72330, m3_72332, d_72335), Value(f11676(v_72353, y_72331, m3_72332)), Value((num(r4_72354) * num(m3_72332))), Value(0.0), Value(G.TAU20_2215)}; invoke(t171162, NM(275), SITE(107763), t171163, uint32_t(5)); }); });
(void)({ const Value t171164 = col_72355; set(c2_72334, NM(27), t171164, SITE(107764)); t171164; });
(void)({ const Value t171165 = c2_72334; invoke(t171165, NM(204), SITE(107765), nullptr, uint32_t(0)); });
if (truthy(ink2_72356)) {
{
(void)({ const Value t171166 = line10_72333; set(c2_72334, NM(289), t171166, SITE(107766)); t171166; });
(void)({ const double t171167 = 0.8; set(c2_72334, NM(290), Value(t171167), SITE(107767)); t171167; });
(void)({ const Value t171168 = c2_72334; invoke(t171168, NM(291), SITE(107768), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// stream 70987
Value w11694(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72453 = c[0]; Value a2_72454 = c[1]; Value x_72455 = c[2]; Value y_72456 = c[3]; Value m3_72457 = c[4]; Value t_72458 = c[5]; 
Value P15_72459 = ({ const Value t171312[] = {K2_72453, a2_72454, x_72455, y_72456, m3_72457}; call(G.pen2_2234, undefined, t171312, uint32_t(5)); });
(void)({ const Value t171313 = P15_72459; ({ const Value t171314[] = {listed({listed({Value(0.0), ({ const Value t171315 = get(a2_72454, NM(140), SITE(107832)); truthy(t171315) ? t171315 : Value(0.85); })}), listed({Value(0.18), Value((num(({ const Value t171316 = get(a2_72454, NM(140), SITE(107833)); truthy(t171316) ? t171316 : Value(0.85); })) * 0.8))}), listed({Value(0.34), Value(0.0)})}), ({ const Value t171317 = K2_72453; ({ const Value t171318[] = {listed({Value(226.0), Value(210.0), Value(140.0)}), Value(0.7)}; invoke(t171317, NM(479), SITE(107834), t171318, uint32_t(2)); }); }), Value(0.012)}; invoke(t171313, NM(49), SITE(107835), t171314, uint32_t(3)); }); });
return undefined;
}
// foot2 72089
Value w11773(const Call& c) { (void)c;     Value u_73029 = c[0]; Value duty_73030 = c[1]; Value reach9_73031 = c[2]; Value up6_73032 = c[3]; 
(void)(u_73029 = Value(({ Value t172554 = u_73029; (num(t172554) - std::floor(num(u_73029))); })));
if (less(u_73029, duty_73030, 0)) {
return listed({Value((num(reach9_73031) * (1.0 - ((2.0 * num(u_73029)) / num(duty_73030))))), Value(0.0)});
}
double t_73033 = ({ double t172555 = (num(u_73029) - num(duty_73030)); (t172555 / (1.0 - num(duty_73030))); }); double e_73034 = ((t_73033 * t_73033) * (3.0 - (2.0 * t_73033)));
return listed({Value((num(reach9_73031) * ((2.0 * e_73034) - 1.0))), Value((num(up6_73032) * std::sin((M_PI * t_73033))))});
}
// ease 72917
Value w11841(const Call& c) { Globals& G = *now_; (void)c;      
return G.ease5_2422;
}
// hook 73474
Value w11915(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73559 = c[0]; Value seed2_73560 = c[1]; Value ph_73561 = c[2]; 
Value r4_73562 = ({ const Value t173434[] = {seed2_73560, Value(19.0)}; call(G.dice3_2292, undefined, t173434, uint32_t(2)); }); Value l_73563 = Value(array()); double n3_73564 = Jround(((num(W9_73559) * 1.6) + 1.5)); double d_73565 = ({ call(r4_73562, undefined, nullptr, uint32_t(0)); (1.0); });
{ double i_73566 = 0.0;
for (; (i_73566 < n3_73564); (i_73566 = (i_73566 + 1.0))) {
{
Value L5_73567 = ({ const Value t173436[] = {Value(0.5), Value(1.05)}; call(r4_73562, undefined, t173436, uint32_t(2)); }); double hx7_73568 = (num(W9_73559) * (0.1 + ((0.62 * num(({ double t173438 = i_73566; add(Value(t173438), ({ const Value t173437[] = {Value(0.1), Value(0.9)}; call(r4_73562, undefined, t173437, uint32_t(2)); })); }))) / n3_73564)));
(void)({ const Value t173439 = l_73563; ({ const Value t173440[] = {listed({Value(((d_73565 > 0.0) ? hx7_73568 : (num(W9_73559) - hx7_73568))), ({ const Value t173441[] = {Value(0.52), Value(0.82)}; call(r4_73562, undefined, t173441, uint32_t(2)); }), L5_73567, Value(({ Value t173443 = ({ const Value t173442[] = {Value(0.26), Value(0.44)}; call(r4_73562, undefined, t173442, uint32_t(2)); }); (num(t173443) * (0.5 + (0.5 * num(L5_73567)))); })), ({ const Value t173444[] = {Value(0.045), Value(0.085)}; call(r4_73562, undefined, t173444, uint32_t(2)); }), ({ const Value t173445[] = {Value(0.0), Value(9.0)}; call(r4_73562, undefined, t173445, uint32_t(2)); }), ({ const Value t173446[] = {Value(0.7), Value(1.0)}; call(r4_73562, undefined, t173446, uint32_t(2)); })})}; invoke(t173439, NM(2), SITE(109018), t173440, uint32_t(1)); }); });
}
} }
return Value(function(w11916, "", 2, {l_73563, ph_73561, Value(d_73565)}, 2));
}
// as 73560
Value w11929(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73697 = c[0]; Value ph_73698 = c[1]; Value r4_73699 = c[2]; 
Value a2_73700 = ({ const Value t173583[] = {Value((-0.5)), Value(0.5)}; call(r4_73699, undefined, t173583, uint32_t(2)); }); double ca_73701 = std::cos(num(a2_73700)); double sa_73702 = std::sin(num(a2_73700)); Value s0_73703 = ({ const Value t173584[] = {s2_73697, Value(7.0)}; call(G.hash_268, undefined, t173584, uint32_t(2)); }); Value s1_73704 = ({ const Value t173585[] = {s2_73697, Value(8.0)}; call(G.hash_268, undefined, t173585, uint32_t(2)); });
return Value(function(w11930, "", 3, {Value(ca_73701), Value(sa_73702), s0_73703, s1_73704, ph_73698}, 2));
}
// add11 75261
Value f12005(Value k_74113, double w_74114, Value l_74109) { 
return ({ const Value t174613 = l_74109; ({ const Value t174614[] = {listed({k_74113, Value(w_74114)})}; invoke(t174613, NM(2), SITE(109972), t174614, uint32_t(1)); }); });
}
// LANDSCAPE 75913
Value w12055(const Call& c) { (void)c;     Value l_74358 = c[0]; 
return ({ const Value t175542 = ({ Value t175541 = made(SHAPE(1858), {TX(49), TX(49), TX(1798), TX(1798), TX(1798)}); element(t175541, get(l_74358, NM(80), SITE(110783))); }); truthy(t175542) ? t175542 : TX(2689); });
}
// cone 76221
Value w12078(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74496 = c[0]; Value e_74497 = c[1]; Value c2_74498 = c[2]; Value P15_74499 = c[3]; Value t_74500 = c[4]; 
(void)({ const Value t176005 = c2_74498; ({ const Value t176006[] = {Value(0.0), Value(0.28)}; invoke(t176005, NM(187), SITE(111143), t176006, uint32_t(2)); }); });
(void)({ const Value t176007 = c2_74498; ({ const Value t176008[] = {Value(({ double t176009 = ((-num(t_74500)) * 5.0); (t176009 * Jsign(num(get(e_74497, NM(3226), SITE(111144))))); }))}; invoke(t176007, NM(279), SITE(111145), t176008, uint32_t(1)); }); });
(void)({ const Value t176011 = ({ const Value t176010[] = {listed({Value(222.0), Value(104.0), Value(44.0)})}; call(P15_74499, undefined, t176010, uint32_t(1)); }); set(c2_74498, NM(27), t176011, SITE(111146)); t176011; });
(void)({ const Value t176012 = c2_74498; invoke(t176012, NM(119), SITE(111147), nullptr, uint32_t(0)); });
(void)({ const Value t176013 = c2_74498; ({ const Value t176014[] = {Value((-0.3)), Value((-0.35))}; invoke(t176013, NM(326), SITE(111148), t176014, uint32_t(2)); }); });
(void)({ const Value t176015 = c2_74498; ({ const Value t176016[] = {Value(0.3), Value((-0.35))}; invoke(t176015, NM(276), SITE(111149), t176016, uint32_t(2)); }); });
(void)({ const Value t176017 = c2_74498; ({ const Value t176018[] = {Value(0.3), Value((-0.28))}; invoke(t176017, NM(276), SITE(111150), t176018, uint32_t(2)); }); });
(void)({ const Value t176019 = c2_74498; ({ const Value t176020[] = {Value(0.2), Value((-0.28))}; invoke(t176019, NM(276), SITE(111151), t176020, uint32_t(2)); }); });
(void)({ const Value t176021 = c2_74498; ({ const Value t176022[] = {Value(0.05), Value(0.4)}; invoke(t176021, NM(276), SITE(111152), t176022, uint32_t(2)); }); });
(void)({ const Value t176023 = c2_74498; ({ const Value t176024[] = {Value((-0.05)), Value(0.4)}; invoke(t176023, NM(276), SITE(111153), t176024, uint32_t(2)); }); });
(void)({ const Value t176025 = c2_74498; ({ const Value t176026[] = {Value((-0.2)), Value((-0.28))}; invoke(t176025, NM(276), SITE(111154), t176026, uint32_t(2)); }); });
(void)({ const Value t176027 = c2_74498; ({ const Value t176028[] = {Value((-0.3)), Value((-0.28))}; invoke(t176027, NM(276), SITE(111155), t176028, uint32_t(2)); }); });
(void)({ const Value t176029 = c2_74498; invoke(t176029, NM(277), SITE(111156), nullptr, uint32_t(0)); });
(void)({ const Value t176030 = c2_74498; invoke(t176030, NM(204), SITE(111157), nullptr, uint32_t(0)); });
(void)({ const Value t176032 = ({ const Value t176031[] = {listed({Value(232.0), Value(232.0), Value(228.0)})}; call(P15_74499, undefined, t176031, uint32_t(1)); }); set(c2_74498, NM(27), t176032, SITE(111158)); t176032; });
(void)({ const Value t176033 = c2_74498; ({ const Value t176034[] = {Value((-0.13)), Value((-0.02)), Value(0.26), Value(0.16)}; invoke(t176033, NM(46), SITE(111159), t176034, uint32_t(4)); }); });
return undefined;
}
// ducks 76744
Value w12120(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74699 = c[0]; Value q2_74700 = c[1]; 
if (less(({ const Value t176801[] = {get(get(self, NM(4), SITE(111781)), NM(516), SITE(111782)), Value(1350.0), Value(Jround(num(get(q2_74700, NM(103), SITE(111783)))))}; call(G.hash_268, undefined, t176801, uint32_t(3)); }), Value(0.4), 1)) {
return undefined;
}
const Value t176802 = K2_74699; needObject(t176802); Value c2_74701 = get(t176802, NM(186), SITE(111784)); Value time_74702 = get(t176802, NM(507), SITE(111785)); double z_74703 = 33.4; double m3_74704 = ({ Value t176803 = get(K2_74699, NM(116), SITE(111786)); (num(t176803) / num(add(Value(z_74703), get(K2_74699, NM(517), SITE(111787))))); }); double W9_74705 = ({ Value t176804 = get(q2_74700, NM(428), SITE(111788)); (num(t176804) - num(get(q2_74700, NM(123), SITE(111789)))); }); double A3_74706 = ({ Value t176807 = ({ const Value t176805[] = {Value(W9_74705), Value(14.0), Value(24.0)}; call(G.ease_267, undefined, t176805, uint32_t(3)); }); (num(t176807) * num(({ const Value t176806[] = {get(get(get(get(self, NM(4), SITE(111790)), NM(668), SITE(111791)), NM(611), SITE(111792)), NM(493), SITE(111793)), Value(3.0), Value(8.0)}; call(G.ease_267, undefined, t176806, uint32_t(3)); }))); });
if ((A3_74706 < 0.02)) {
return undefined;
}
Value was_74707 = get(c2_74701, NM(30), SITE(111794));
(void)({ const double t176808 = (num(was_74707) * A3_74706); set(c2_74701, NM(30), Value(t176808), SITE(111795)); t176808; });
double T6_74708 = (W9_74705 / 0.55); double u_74709 = Jmod(num(({ double t176810 = (num(time_74702) / T6_74708); add(Value(t176810), ({ const Value t176809[] = {Value(double(i32(num(get(q2_74700, NM(103), SITE(111796)))) | i32(0.0))), Value(5.0)}; call(G.hash_268, undefined, t176809, uint32_t(2)); })); })), 2.0); double dir_74710 = ((u_74709 < 1.0) ? 1.0 : (-1.0)); Value X_74711 = add(add(get(q2_74700, NM(123), SITE(111797)), Value(5.0)), Value(((W9_74705 - 10.0) * ((u_74709 < 1.0) ? u_74709 : (2.0 - u_74709)))));
(void)({ const Value t176811 = get(K2_74699, NM(190), SITE(111798)); set(c2_74701, NM(289), t176811, SITE(111799)); t176811; });
(void)({ const Value t176813 = ({ const Value t176812 = TX(225); set(c2_74701, NM(325), t176812, SITE(111800)); t176812; }); set(c2_74701, NM(303), t176813, SITE(111801)); t176813; });
{ double i_74712 = 0.0;
for (; (i_74712 < 6.0); (i_74712 = (i_74712 + 1.0))) {
{
double k_74713 = (truthy(i_74712) ? 0.5 : 1.0); Value x_74714 = ({ const Value t176815 = K2_74699; ({ const Value t176816[] = {Value((num(X_74711) - (dir_74710 * (truthy(i_74712) ? (0.7 + (i_74712 * 0.62)) : 0.0)))), Value(z_74703)}; invoke(t176815, NM(523), SITE(111802), t176816, uint32_t(2)); }); }); Value y_74715 = ({ Value t176820 = ({ const Value t176817 = K2_74699; ({ const Value t176818[] = {get(q2_74700, NM(13), SITE(111803)), Value(z_74703)}; invoke(t176817, NM(524), SITE(111804), t176818, uint32_t(2)); }); }); add(t176820, Value((0.5 * std::sin(({ double t176819 = (num(time_74702) * 2.4); (t176819 + i_74712); }))))); });
if ((less(x_74714, Value((num(get(get(K2_74699, NM(488), SITE(111805)), NM(7), SITE(111806))) - 10.0)), 0) || less(x_74714, add(get(K2_74699, NM(526), SITE(111807)), Value(10.0)), 1))) {
continue;
}
(void)({ const Value t176821 = c2_74701; invoke(t176821, NM(35), SITE(111808), nullptr, uint32_t(0)); });
(void)({ const Value t176822 = c2_74701; ({ const Value t176823[] = {x_74714, y_74715}; invoke(t176822, NM(187), SITE(111809), t176823, uint32_t(2)); }); });
(void)({ const Value t176824 = c2_74701; ({ const Value t176825[] = {Value((((dir_74710 * m3_74704) * k_74713) * 1.35)), Value((((-m3_74704) * k_74713) * 1.35))}; invoke(t176824, NM(188), SITE(111810), t176825, uint32_t(2)); }); });
(void)({ const double t176826 = ((0.7 / m3_74704) / k_74713); set(c2_74701, NM(290), Value(t176826), SITE(111811)); t176826; });
(void)({ const Value t176829 = ({ const Value t176827 = self; ({ const Value t176828[] = {K2_74699, Value(z_74703), (truthy(i_74712) ? listed({Value(206.0), Value(178.0), Value(84.0)}) : listed({Value(122.0), Value(92.0), Value(62.0)}))}; invoke(t176827, NM(193), SITE(111812), t176828, uint32_t(3)); }); }); set(c2_74701, NM(27), t176829, SITE(111813)); t176829; });
(void)({ const Value t176830 = c2_74701; invoke(t176830, NM(119), SITE(111814), nullptr, uint32_t(0)); });
(void)({ const Value t176831 = c2_74701; ({ const Value t176832[] = {Value((-0.32)), Value(0.16)}; invoke(t176831, NM(326), SITE(111815), t176832, uint32_t(2)); }); });
(void)({ const Value t176833 = c2_74701; ({ const Value t176834[] = {Value((-0.2)), Value((-0.02)), Value(0.06), Value(0.0)}; invoke(t176833, NM(327), SITE(111816), t176834, uint32_t(4)); }); });
(void)({ const Value t176835 = c2_74701; ({ const Value t176836[] = {Value(0.24), Value(0.02), Value(0.22), Value(0.16)}; invoke(t176835, NM(327), SITE(111817), t176836, uint32_t(4)); }); });
(void)({ const Value t176837 = c2_74701; ({ const Value t176838[] = {Value(0.2), Value(0.3)}; invoke(t176837, NM(276), SITE(111818), t176838, uint32_t(2)); }); });
(void)({ const Value t176839 = c2_74701; ({ const Value t176840[] = {Value(0.3), Value(0.42), Value(0.18), Value(0.46)}; invoke(t176839, NM(327), SITE(111819), t176840, uint32_t(4)); }); });
(void)({ const Value t176841 = c2_74701; ({ const Value t176842[] = {Value(0.06), Value(0.46), Value(0.08), Value(0.32)}; invoke(t176841, NM(327), SITE(111820), t176842, uint32_t(4)); }); });
(void)({ const Value t176843 = c2_74701; ({ const Value t176844[] = {Value(0.06), Value(0.2)}; invoke(t176843, NM(276), SITE(111821), t176844, uint32_t(2)); }); });
(void)({ const Value t176845 = c2_74701; ({ const Value t176846[] = {Value((-0.1)), Value(0.22), Value((-0.32)), Value(0.16)}; invoke(t176845, NM(327), SITE(111822), t176846, uint32_t(4)); }); });
(void)({ const Value t176847 = c2_74701; invoke(t176847, NM(277), SITE(111823), nullptr, uint32_t(0)); });
(void)({ const Value t176848 = c2_74701; invoke(t176848, NM(204), SITE(111824), nullptr, uint32_t(0)); });
(void)({ const Value t176849 = c2_74701; invoke(t176849, NM(291), SITE(111825), nullptr, uint32_t(0)); });
(void)({ const Value t176852 = ({ const Value t176850 = self; ({ const Value t176851[] = {K2_74699, Value(z_74703), listed({Value(214.0), Value(150.0), Value(50.0)})}; invoke(t176850, NM(193), SITE(111826), t176851, uint32_t(3)); }); }); set(c2_74701, NM(27), t176852, SITE(111827)); t176852; });
(void)({ const Value t176853 = c2_74701; invoke(t176853, NM(119), SITE(111828), nullptr, uint32_t(0)); });
(void)({ const Value t176854 = c2_74701; ({ const Value t176855[] = {Value(0.23), Value(0.42)}; invoke(t176854, NM(326), SITE(111829), t176855, uint32_t(2)); }); });
(void)({ const Value t176856 = c2_74701; ({ const Value t176857[] = {Value(0.37), Value(0.38)}; invoke(t176856, NM(276), SITE(111830), t176857, uint32_t(2)); }); });
(void)({ const Value t176858 = c2_74701; ({ const Value t176859[] = {Value(0.23), Value(0.36)}; invoke(t176858, NM(276), SITE(111831), t176859, uint32_t(2)); }); });
(void)({ const Value t176860 = c2_74701; invoke(t176860, NM(204), SITE(111832), nullptr, uint32_t(0)); });
(void)({ const Value t176861 = c2_74701; invoke(t176861, NM(40), SITE(111833), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t176862 = was_74707; set(c2_74701, NM(30), t176862, SITE(111834)); t176862; });
return undefined;
}
// seen 77500
Value w12181(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value own9_75310 = c[0]; 
return add(own9_75310, ({ const Value t177987 = get(self, NM(1143), SITE(112801)); truthy(t177987) ? t177987 : Value(0.0); }));
}
// front 77504
Value w12182(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_75311 = c[0]; Value A3_75312 = c[1]; 
(void)({ const Value t177988 = self; ({ const Value t177989[] = {K2_75311}; invoke(t177988, NM(256), SITE(112802), t177989, uint32_t(1)); }); });
Value wipe3_75313 = get(get(K2_75311, NM(268), SITE(112803)), NM(180), SITE(112804));
if (truthy(({ const bool t177991 = ({ Value t177990 = get(get(K2_75311, NM(268), SITE(112805)), NM(83), SITE(112806)); !equal(t177990, ({ 0.0; undefined; })); }); !t177991 ? Value(t177991) : (truthy(wipe3_75313) ? get(wipe3_75313, NM(1136), SITE(112807)) : Value((!truthy(get(get(K2_75311, NM(504), SITE(112808)), NM(695), SITE(112809))) && less(get(get(K2_75311, NM(504), SITE(112810)), NM(542), SITE(112811)), Value(0.03), 1)))); }))) {
{
Value g_75335 = ({ const Value t177992 = self; ({ const Value t177993[] = {made(SHAPE(1868), {Value(true), get(get(K2_75311, NM(268), SITE(112812)), NM(83), SITE(112813))})}; invoke(t177992, NM(228), SITE(112814), t177993, uint32_t(1)); }); });
if (truthy(({ Value t177995; t177995 = ({ const Value t177996 = g_75335; if (t177996.none()) goto L177994; get(t177996, NM(4), SITE(112815)); }); L177994: t177995; }))) {
{
const Value t177997 = K2_75311; needObject(t177997); Value c3_75336 = get(t177997, NM(186), SITE(112816)); Value H7_75337 = get(get(self, NM(4), SITE(112817)), NM(42), SITE(112818));
(void)({ const Value t177998 = c3_75336; invoke(t177998, NM(35), SITE(112819), nullptr, uint32_t(0)); });
(void)({ const Value t177999 = c3_75336; ({ const Value t178000[] = {get(A3_75312, NM(1292), SITE(112820)), get(A3_75312, NM(1627), SITE(112821))}; invoke(t177999, NM(187), SITE(112822), t178000, uint32_t(2)); }); });
(void)({ const Value t178001 = c3_75336; ({ const Value t178002[] = {Value((-std::atan((({ Value t178005 = ({ const Value t178003[] = {add(get(K2_75311, NM(1072), SITE(112823)), Value(1.3))}; call(H7_75337, undefined, t178003, uint32_t(1)); }); (num(t178005) - num(({ const Value t178004[] = {Value((num(get(K2_75311, NM(1072), SITE(112824))) - 1.3))}; call(H7_75337, undefined, t178004, uint32_t(1)); }))); }) / 2.6))))}; invoke(t178001, NM(279), SITE(112825), t178002, uint32_t(1)); }); });
(void)({ const Value t178006 = get(self, NM(110), SITE(112826)); ({ const Value t178007[] = {K2_75311, get(g_75335, NM(4), SITE(112827)), get(A3_75312, NM(1072), SITE(112828)), (truthy(wipe3_75313) ? get(wipe3_75313, NM(81), SITE(112829)) : Value((0.5 + (0.5 * std::sin(({ Value t178010 = ({ const Value t178008 = get(self, NM(110), SITE(112830)); ({ const Value t178009[] = {get(K2_75311, NM(504), SITE(112831))}; invoke(t178008, NM(1049), SITE(112832), t178009, uint32_t(1)); }); }); (num(t178010) * G.TAU28_2411); })))))), (truthy(wipe3_75313) ? Value(1.0) : ({ const Value t178011[] = {get(get(K2_75311, NM(504), SITE(112833)), NM(542), SITE(112834)), Value(0.03), Value(0.1)}; call(G.ease_267, undefined, t178011, uint32_t(3)); }))}; invoke(t178006, NM(3237), SITE(112835), t178007, uint32_t(5)); }); });
(void)({ const Value t178012 = c3_75336; invoke(t178012, NM(40), SITE(112836), nullptr, uint32_t(0)); });
}
}
}
}
const Value t178013 = K2_75311; needObject(t178013); Value c2_75314 = get(t178013, NM(186), SITE(112837)); Value box11_75315 = get(t178013, NM(488), SITE(112838)); Value t178014 = get(t178013, NM(4), SITE(112839)); if (t178014.undef()) t178014 = get(box11_75315, NM(4), SITE(112840)); Value w_75316 = t178014; Value right2_75317 = get(t178013, NM(526), SITE(112841)); Value css12_75318 = get(t178013, NM(479), SITE(112842)); Value mixc18_75319 = get(t178013, NM(480), SITE(112843)); Value L5_75320 = get(t178013, NM(207), SITE(112844)); Value here3_75321 = get(t178013, NM(504), SITE(112845)); Value f3_75322 = get(t178013, NM(116), SITE(112846)); Value dz_75323 = get(t178013, NM(517), SITE(112847)); Value time_75324 = get(t178013, NM(507), SITE(112848)); Value WHITE36_75325 = get(t178013, NM(1234), SITE(112849)); Value LAMP11_75326 = get(t178013, NM(1451), SITE(112850)); Value PX_75327 = get(t178013, NM(523), SITE(112851)); Value PY_75328 = get(t178013, NM(524), SITE(112852)); Value world_75329 = get(t178013, NM(515), SITE(112853)); Value bot_75330 = get(t178013, NM(521), SITE(112854)); Value yh_75331 = get(t178013, NM(867), SITE(112855)); Value h4_75332 = get(box11_75315, NM(140), SITE(112856)); Value W_2_75333 = get(box11_75315, NM(4), SITE(112857));
(void)({ w_75316; undefined; });
(void)({ const Value t178015 = self; ({ const Value t178016[] = {K2_75311, A3_75312}; invoke(t178015, NM(3248), SITE(112858), t178016, uint32_t(2)); }); });
Value V5_75334 = get(here3_75321, NM(730), SITE(112859));
if ((less(V5_75334, Value(1500.0), 0) && !truthy(get(here3_75321, NM(695), SITE(112860))))) {
{
Value k_75338 = ({ const Value t178017[] = {Value((1.0 - std::exp((((-3.9) * 24.0) / num(V5_75334)))))}; call(G.clamp4_264, undefined, t178017, uint32_t(1)); }); Value col_75339 = get(L5_75320, NM(506), SITE(112861));
Value g_75340 = ({ const Value t178018 = c2_75314; ({ const Value t178019[] = {get(box11_75315, NM(7), SITE(112862)), Value(0.0), right2_75317, Value(0.0)}; invoke(t178018, NM(301), SITE(112863), t178019, uint32_t(4)); }); });
Value near14_75341 = ({ const Value t178020[] = {Value((({ Value t178021 = get(A3_75312, NM(1292), SITE(112864)); (num(t178021) - num(get(box11_75315, NM(7), SITE(112865)))); }) / num(W_2_75333))), Value(0.1), Value(0.9)}; call(G.clamp4_264, undefined, t178020, uint32_t(3)); });
(void)({ const Value t178022 = g_75340; ({ const Value t178023[] = {Value(0.0), ({ const Value t178024[] = {col_75339, Value((0.62 * num(k_75338)))}; call(css12_75318, undefined, t178024, uint32_t(2)); })}; invoke(t178022, NM(45), SITE(112866), t178023, uint32_t(2)); }); });
(void)({ const Value t178025 = g_75340; ({ const Value t178026[] = {Value(Jmax(0.0, (num(near14_75341) - 0.22))), ({ const Value t178027[] = {col_75339, Value((0.3 * num(k_75338)))}; call(css12_75318, undefined, t178027, uint32_t(2)); })}; invoke(t178025, NM(45), SITE(112867), t178026, uint32_t(2)); }); });
(void)({ const Value t178028 = g_75340; ({ const Value t178029[] = {near14_75341, ({ const Value t178030[] = {col_75339, Value((0.16 * num(k_75338)))}; call(css12_75318, undefined, t178030, uint32_t(2)); })}; invoke(t178028, NM(45), SITE(112868), t178029, uint32_t(2)); }); });
(void)({ const Value t178031 = g_75340; ({ const Value t178032[] = {Value(Jmin(1.0, num(add(near14_75341, Value(0.28))))), ({ const Value t178033[] = {col_75339, Value((0.36 * num(k_75338)))}; call(css12_75318, undefined, t178033, uint32_t(2)); })}; invoke(t178031, NM(45), SITE(112869), t178032, uint32_t(2)); }); });
(void)({ const Value t178034 = g_75340; ({ const Value t178035[] = {Value(1.0), ({ const Value t178036[] = {col_75339, Value((0.74 * num(k_75338)))}; call(css12_75318, undefined, t178036, uint32_t(2)); })}; invoke(t178034, NM(45), SITE(112870), t178035, uint32_t(2)); }); });
(void)({ const Value t178037 = g_75340; set(c2_75314, NM(27), t178037, SITE(112871)); t178037; });
(void)({ const Value t178038 = c2_75314; ({ const Value t178039[] = {get(box11_75315, NM(7), SITE(112872)), get(box11_75315, NM(8), SITE(112873)), W_2_75333, h4_75332}; invoke(t178038, NM(46), SITE(112874), t178039, uint32_t(4)); }); });
if (less(get(here3_75321, NM(910), SITE(112875)), Value(0.05), 1)) {
{
Value y_75342 = ({ const Value t178040 = get(K2_75311, NM(521), SITE(112876)); !t178040.none() ? t178040 : add(get(box11_75315, NM(8), SITE(112877)), h4_75332); }); Value y02_75343 = ({ const Value t178041[] = {get(here3_75321, NM(42), SITE(112878)), Value(27.5)}; call(PY_75328, undefined, t178041, uint32_t(2)); });
(void)({ const Value t178045 = ({ const Value t178042[] = {({ const Value t178043 = L5_75320; ({ const Value t178044[] = {listed({Value(204.0), Value(162.0), Value(110.0)})}; invoke(t178043, NM(193), SITE(112879), t178044, uint32_t(1)); }); }), Value((0.34 * num(get(here3_75321, NM(910), SITE(112880)))))}; call(css12_75318, undefined, t178042, uint32_t(2)); }); set(c2_75314, NM(27), t178045, SITE(112881)); t178045; });
(void)({ const Value t178046 = c2_75314; ({ const Value t178047[] = {get(box11_75315, NM(7), SITE(112882)), y02_75343, W_2_75333, Value(Jmax(0.0, (num(add(get(box11_75315, NM(8), SITE(112883)), h4_75332)) - num(y02_75343))))}; invoke(t178046, NM(46), SITE(112884), t178047, uint32_t(4)); }); });
(void)({ y_75342; undefined; });
}
}
if ((less(get(here3_75321, NM(1255), SITE(112885)), Value(0.2), 1) || less(get(here3_75321, NM(564), SITE(112886)), Value(0.1), 1))) {
{
Value lump2_75344 = (less(get(here3_75321, NM(564), SITE(112889)), Value(0.1), 1) ? get(here3_75321, NM(564), SITE(112887)) : ({ const Value t178048[] = {get(here3_75321, NM(1255), SITE(112888)), Value(0.2), Value(0.8)}; call(G.ease_267, undefined, t178048, uint32_t(3)); })); Value col2_75345 = ({ const Value t178049[] = {get(L5_75320, NM(506), SITE(112890)), (less(get(here3_75321, NM(564), SITE(112892)), Value(0.1), 1) ? get(L5_75320, NM(13), SITE(112891)) : WHITE36_75325), Value((less(get(here3_75321, NM(564), SITE(112894)), Value(0.1), 1) ? 0.3 : (0.12 * num(get(L5_75320, NM(502), SITE(112893))))))}; call(mixc18_75319, undefined, t178049, uint32_t(3)); });
{ double i_75346 = 0.0;
for (; (i_75346 < 7.0); (i_75346 = (i_75346 + 1.0))) {
{
double G23_75347 = (80.0 + (50.0 * num(({ const Value t178051[] = {Value(26.0), Value(i_75346)}; call(G.hash_268, undefined, t178051, uint32_t(2)); })))); const Value t178056 = listOf(({ const Value t178052[] = {({ const Value t178053[] = {Value(22.0), Value(i_75346)}; call(G.hash_268, undefined, t178053, uint32_t(2)); }), Value(G23_75347), Value(({ Value t178055 = ({ Value t178054 = get(self, NM(103), SITE(112895)); add(t178054, Value((num(get(self, NM(1308), SITE(112896))) * 0.6))); }); (num(t178055) - (num(time_75324) * 0.4)); }))}; call(G.pass_2408, undefined, t178052, uint32_t(3)); })); Value d_75348 = element(t178056, 0.0); Value j_75349 = element(t178056, 1.0); double X_75350 = ((num(d_75348) - (G23_75347 / 2.0)) + 12.0); double z_75351 = (15.0 + (26.0 * num(({ const Value t178057[] = {Value(21.0), Value(i_75346), j_75349}; call(G.hash_268, undefined, t178057, uint32_t(3)); })))); double m3_75352 = (num(f3_75322) / num(add(Value(z_75351), dz_75323))); Value x_75353 = add(get(A3_75312, NM(1292), SITE(112897)), Value((X_75350 * m3_75352))); Value y_75354 = ({ const Value t178058[] = {({ Value t178060 = add(get(here3_75321, NM(42), SITE(112898)), Value(1.2)); add(t178060, Value((2.6 * num(({ const Value t178059[] = {Value(23.0), Value(i_75346), j_75349}; call(G.hash_268, undefined, t178059, uint32_t(3)); }))))); }), Value(z_75351)}; call(PY_75328, undefined, t178058, uint32_t(2)); });
(void)({ double t178063 = ((12.0 + (18.0 * num(({ const Value t178061[] = {Value(24.0), Value(i_75346), j_75349}; call(G.hash_268, undefined, t178061, uint32_t(3)); })))) * m3_75352); double t178064 = ((1.4 + (2.6 * num(({ const Value t178062[] = {Value(25.0), Value(i_75346), j_75349}; call(G.hash_268, undefined, t178062, uint32_t(3)); })))) * m3_75352); f2046(c2_75314, x_75353, y_75354, Value(t178063), Value(t178064), col2_75345, Value((0.3 * num(lump2_75344)))); });
}
} }
}
}
if (truthy(({ const Value t178065 = get(A3_75312, NM(197), SITE(112899)); !truthy(t178065) ? t178065 : Value(!truthy(get(K2_75311, NM(1599), SITE(112900)))); }))) {
{
Value x_75355 = ({ Value t178067 = get(A3_75312, NM(1292), SITE(112901)); add(t178067, Value(({ double t178066 = (num(get(A3_75312, NM(85), SITE(112902))) * 0.48); (t178066 * num(get(A3_75312, NM(1072), SITE(112903)))); }))); }); double y_75356 = ({ Value t178068 = get(A3_75312, NM(1627), SITE(112904)); (num(t178068) - (0.7 * num(get(A3_75312, NM(1072), SITE(112905))))); });
(void)({ Value t178070 = add(x_75355, Value((1.2 * num(get(A3_75312, NM(1072), SITE(112906)))))); double t178071 = (3.4 * num(get(A3_75312, NM(1072), SITE(112907)))); double t178072 = (1.8 * num(get(A3_75312, NM(1072), SITE(112908)))); f2046(c2_75314, t178070, Value(y_75356), Value(t178071), Value(t178072), LAMP11_75326, Value(({ double t178069 = (0.5 * num(k_75338)); (t178069 * (0.35 + (0.65 * num(get(L5_75320, NM(65), SITE(112909)))))); }))); });
for (Walk t178073(get(A3_75312, NM(1195), SITE(112910))); t178073.next();) { Value o_75357 = t178073.now();
if ((less(get(o_75357, NM(370), SITE(112911)), Value(0.0), 0) && !truthy(get(o_75357, NM(442), SITE(112912))))) {
{
Value z_75358 = ({ const Value t178074 = A3_75312; ({ const Value t178075[] = {o_75357}; invoke(t178074, NM(1525), SITE(112913), t178075, uint32_t(1)); }); }); double m3_75359 = (num(f3_75322) / num(add(z_75358, dz_75323)));
(void)({ Value t178082 = ({ const Value t178076[] = {Value(({ Value t178077 = get(o_75357, NM(103), SITE(112914)); (num(t178077) - (num(get(o_75357, NM(85), SITE(112915))) * 0.5)); })), z_75358}; call(PX_75327, undefined, t178076, uint32_t(2)); }); Value t178083 = ({ const Value t178078[] = {add(({ const Value t178079 = world_75329; ({ const Value t178080[] = {get(o_75357, NM(103), SITE(112916))}; invoke(t178079, NM(42), SITE(112917), t178080, uint32_t(1)); }); }), Value(0.7)), z_75358}; call(PY_75328, undefined, t178078, uint32_t(2)); }); f2046(c2_75314, t178082, t178083, Value((3.2 * m3_75359)), Value((2.0 * m3_75359)), LAMP11_75326, Value(({ double t178081 = (0.55 * num(k_75338)); (t178081 * (0.35 + (0.65 * num(get(L5_75320, NM(65), SITE(112918)))))); }))); });
}
}
}
}
}
}
}
if (!truthy(get(here3_75321, NM(695), SITE(112919)))) {
{
if (less(get(here3_75321, NM(542), SITE(112920)), Value(0.015), 1)) {
(void)({ const Value t178084 = self; ({ const Value t178085[] = {K2_75311, A3_75312}; invoke(t178084, NM(1983), SITE(112921), t178085, uint32_t(2)); }); });
}
if (less(get(here3_75321, NM(1376), SITE(112922)), Value(0.03), 1)) {
(void)({ const Value t178086 = self; ({ const Value t178087[] = {K2_75311, A3_75312}; invoke(t178086, NM(2952), SITE(112923), t178087, uint32_t(2)); }); });
}
if (less(get(here3_75321, NM(564), SITE(112924)), Value(0.06), 1)) {
(void)({ const Value t178088 = self; ({ const Value t178089[] = {K2_75311}; invoke(t178088, NM(3249), SITE(112925), t178089, uint32_t(1)); }); });
}
(void)({ const Value t178090 = self; ({ const Value t178091[] = {K2_75311, A3_75312}; invoke(t178090, NM(3250), SITE(112926), t178091, uint32_t(2)); }); });
}
}
return undefined;
}
// pole 79176
Value w12368(const Call& c) { (void)c;     Value x02_76252 = c[0]; Value y02_76253 = c[1]; Value x12_76254 = c[2]; Value y12_76255 = c[3]; Value a2_76256 = c[4]; Value b_76257 = c[5]; 
return listed({listed({Value((num(x02_76252) - num(a2_76256))), y02_76253}), listed({Value((num(x12_76254) - num(b_76257))), y12_76255}), listed({add(x12_76254, b_76257), y12_76255}), listed({add(x02_76252, a2_76256), y02_76253})});
}
// squeeze 81210
Value w12470(const Call& c) { Globals& G = *now_; (void)c;     Value d_76816 = c[0]; 
(void)(d_76816 = Value(({ Value t180998 = d_76816; (num(t180998) - ({ double t180997 = G.TAU33_2578; (t180997 * Jround(({ Value t180996 = d_76816; (num(t180996) / G.TAU33_2578); }))); })); })));
double a2_76817 = ({ double t180999 = std::fabs(num(d_76816)); (t180999 / G.RAD7_2579); });
return Value(({ double t181002 = (({ double t181000 = Jsign(num(d_76816)); (t181000 * G.RAD7_2579); }) * a2_76817); (t181002 * (0.27 + (0.73 * num(({ const Value t181001[] = {Value(a2_76817), Value(88.0), Value(180.0)}; call(G.ease_267, undefined, t181001, uint32_t(3)); }))))); }));
}
// bush 82001
Value w12529(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77211 = c[0]; 
Value l_77212 = listed({listed({Value((-0.5)), Value(0.0)})}); double n3_77213 = (3.0 + Jmod(num(s2_77211), 3.0)); double p_77214 = (num(({ const Value t181850[] = {s2_77211, Value(7.0)}; call(G.hash_268, undefined, t181850, uint32_t(2)); })) * 0.8); double tilt2_77215 = ((num(({ const Value t181851[] = {s2_77211, Value(8.0)}; call(G.hash_268, undefined, t181851, uint32_t(2)); })) - 0.5) * 0.3);
{ double i_77216 = 0.0;
for (; (i_77216 <= 16.0); (i_77216 = (i_77216 + 1.0))) {
{
double a2_77217 = (M_PI * (1.0 - (i_77216 / 16.0))); double r4_77218 = ((0.84 + (0.16 * std::fabs(std::sin(((n3_77213 * a2_77217) + p_77214))))) + (0.05 * (num(({ const Value t181853[] = {s2_77211, Value(i_77216)}; call(G.hash_268, undefined, t181853, uint32_t(2)); })) - 0.5)));
(void)({ const Value t181854 = l_77212; ({ const Value t181855[] = {listed({Value(((std::cos(a2_77217) * r4_77218) * 0.66)), Value((((Jpow(std::sin(a2_77217), 0.7) * r4_77218) * (0.92 + (tilt2_77215 * std::cos(a2_77217)))) + 0.02))})}; invoke(t181854, NM(2), SITE(115281), t181855, uint32_t(1)); }); });
}
} }
(void)({ const Value t181856 = l_77212; ({ const Value t181857[] = {listed({Value(0.5), Value(0.0)})}; invoke(t181856, NM(2), SITE(115282), t181857, uint32_t(1)); }); });
return l_77212;
}
// function 82102
Value w12548(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77304 = c[0]; 
return ({ const Value t181967[] = {add(s2_77304, Value(20.0))}; call(G.firBig_2666, undefined, t181967, uint32_t(1)); });
}
// landOf 82115
Value w12550(const Call& c) { Globals& G = *now_; (void)c;     Value w_77315 = c[0]; 
Box* l_77316 = box(({ const Value t181990 = G.lands_2688; ({ const Value t181991[] = {w_77315}; invoke(t181990, NM(75), SITE(115333), t181991, uint32_t(1)); }); }));
if (!truthy(l_77316->v)) {
{
(void)({ const Value t181992 = G.lands_2688; ({ const Value t181993[] = {w_77315, (l_77316->v = ({ const Value t181994[] = {w_77315}; construct(G.Land_2663, t181994, uint32_t(1)); }))}; invoke(t181992, NM(76), SITE(115334), t181993, uint32_t(2)); }); });
(void)({ Value t181997 = l_77316->v; ({ const Value t181996 = ({ const Value t181995[] = {w_77315}; construct(G.Traffic_1821, t181995, uint32_t(1)); }); set(t181997, NM(843), t181996, SITE(115335)); t181996; }); });
(void)({ Value t182003 = l_77316->v; ({ const Value t182002 = ({ Value t182001 = get(l_77316->v, NM(843), SITE(115337)); ({ const Value t182000 = ({ const Value t181999 = ({ const Value t181998[] = {w_77315, l_77316->v}; construct(G.Roadside_1523, t181998, uint32_t(2)); }); set(w_77315, NM(518), t181999, SITE(115336)); t181999; }); set(t182001, NM(518), t182000, SITE(115338)); t182000; }); }); set(t182003, NM(271), t182002, SITE(115339)); t182002; }); });
(void)({ Value t182006 = l_77316->v; ({ const Value t182005 = ({ const Value t182004[] = {w_77315}; construct(G.Guests_2123, t182004, uint32_t(1)); }); set(t182006, NM(1524), t182005, SITE(115340)); t182005; }); });
(void)({ Value t182008 = get(l_77316->v, NM(1524), SITE(115342)); ({ const Value t182007 = get(l_77316->v, NM(843), SITE(115341)); set(t182008, NM(670), t182007, SITE(115343)); t182007; }); });
(void)({ Value t182010 = get(l_77316->v, NM(1524), SITE(115344)); ({ const Value t182009 = Value(function(w12551, "", 2, {Value(reinterpret_cast<uint64_t>(l_77316), 0)}, 2)); set(t182010, NM(1023), t182009, SITE(115345)); t182009; }); });
(void)({ Value t182013 = l_77316->v; ({ const Value t182012 = ({ const Value t182011[] = {w_77315, get(l_77316->v, NM(1524), SITE(115346))}; construct(G.Life_2229, t182011, uint32_t(2)); }); set(t182013, NM(1093), t182012, SITE(115347)); t182012; }); });
(void)({ Value t182016 = l_77316->v; ({ const Value t182015 = ({ const Value t182014[] = {w_77315}; construct(G.Air_2239, t182014, uint32_t(1)); }); set(t182016, NM(732), t182015, SITE(115348)); t182015; }); });
(void)({ const Value t182018 = ({ const Value t182017[] = {w_77315}; construct(G.Herds_2268, t182017, uint32_t(1)); }); set(w_77315, NM(1515), t182018, SITE(115349)); t182018; });
(void)({ Value t182020 = get(w_77315, NM(1515), SITE(115350)); ({ const Value t182019 = Value(function(w12552, "", 2, {Value(reinterpret_cast<uint64_t>(l_77316), 0)}, 2)); set(t182020, NM(568), t182019, SITE(115351)); t182019; }); });
(void)({ const Value t182021 = Value(function(w12553, "", 2, {w_77315}, 2)); set(w_77315, NM(3006), t182021, SITE(115352)); t182021; });
(void)({ Value t182023 = l_77316->v; ({ const Value t182022 = Value(array()); set(t182023, NM(1457), t182022, SITE(115353)); t182022; }); });
(void)({ Value t182025 = l_77316->v; ({ const Value t182024 = construct(global(NM(653), SITE(115354)), nullptr, uint32_t(0)); set(t182025, NM(1481), t182024, SITE(115355)); t182024; }); });
(void)({ Value t182027 = l_77316->v; ({ const Value t182026 = construct(G.Lamp_2625, nullptr, uint32_t(0)); set(t182027, NM(133), t182026, SITE(115356)); t182026; }); });
(void)({ Value t182029 = l_77316->v; ({ const Value t182028 = construct(G.Eye_2620, nullptr, uint32_t(0)); set(t182029, NM(287), t182028, SITE(115357)); t182028; }); });
Value a2_77317 = get(w_77315, NM(104), SITE(115358));
(void)({ Value t182032 = l_77316->v; ({ const Value t182031 = ({ Obj* t182030 = object(2); copyInto(t182030, G.LEAF_2660); copyInto(t182030, get(a2_77317, NM(1077), SITE(115359))); Value{t182030}; }); set(t182032, NM(1077), t182031, SITE(115360)); t182031; }); });
if (!truthy(get(a2_77317, NM(1074), SITE(115361)))) {
(void)({ const Value t182034 = ({ Obj* t182033 = object(2); copyInto(t182033, G.STEM_2671); copyInto(t182033, get(a2_77317, NM(1117), SITE(115362))); Value{t182033}; }); set(a2_77317, NM(1117), t182034, SITE(115363)); t182034; });
}
(void)({ Value t182037 = l_77316->v; ({ const Value t182036 = ({ Obj* t182035 = object(2); copyInto(t182035, G.GOLD4_2661); copyInto(t182035, get(a2_77317, NM(1116), SITE(115364))); Value{t182035}; }); set(t182037, NM(1116), t182036, SITE(115365)); t182036; }); });
(void)({ Value t182040 = l_77316->v; ({ const Value t182039 = ({ Obj* t182038 = object(2); copyInto(t182038, G.MAT_2658); copyInto(t182038, get(a2_77317, NM(484), SITE(115366))); Value{t182038}; }); set(t182040, NM(484), t182039, SITE(115367)); t182039; }); });
if (truthy(get(a2_77317, NM(3283), SITE(115368)))) {
for (Keys t182041(get(a2_77317, NM(3283), SITE(115369))); t182041.next();) { Value k_77324 = t182041.now();
(void)({ const Value t182043 = G.SHAPES2_2683; const Value t182044 = k_77324; Value t182042 = element(t182043, t182044); if (!truthy(t182042)) { t182042 = ({ const Value t182045[] = {({ const Value t182046 = get(a2_77317, NM(3283), SITE(115370)); const Value t182047 = element(t182046, k_77324); ({ const Value t182048[] = {G.set3_2682, G.hash_268, G.SHAPES2_2683}; call(t182047, t182046, t182048, uint32_t(3)); }); })}; call(G.alike_2679, undefined, t182045, uint32_t(1)); }); put(t182043, t182044, t182042); } t182042; });
}
}
if (truthy(({ Value t182050; t182050 = ({ const Value t182051 = get(a2_77317, NM(1566), SITE(115371)); if (t182051.none()) goto L182049; get(t182051, NM(3283), SITE(115372)); }); L182049: t182050; }))) {
(void)({ const Value t182052[] = {get(get(a2_77317, NM(1566), SITE(115373)), NM(3283), SITE(115374))}; call(G.things3_1829, undefined, t182052, uint32_t(1)); });
}
}
}
return l_77316->v;
}
// liveOf 82166
Value w12554(const Call& c) { Globals& G = *now_; (void)c;     Value w_77325 = c[0]; 
return ({ const Value t182059[] = {w_77325}; call(G.landOf_2689, undefined, t182059, uint32_t(1)); });
}
// fivetowers 87521
Value w12595(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77641 = c[0]; Value i_77642 = c[1]; Value T6_77643 = c[2]; 
Value g_77644 = ({ const Value t182853 = K2_77641; ({ const Value t182854[] = {Value(0.42), get(T6_77643, NM(302), SITE(115835)), Value(2.2)}; invoke(t182853, NM(34), SITE(115836), t182854, uint32_t(3)); }); }); Value P15_77645 = f419(K2_77641, T6_77643, made(SHAPE(1560), {g_77644, Value((less(({ const Value t182855 = T6_77643; ({ const Value t182856[] = {Value(1.0)}; invoke(t182855, NM(61), SITE(115837), t182856, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t182857[] = {K2_77641, P15_77645, Value(190.0), Value(24.0), get(i_77642, NM(516), SITE(115838))}; call(G.scree_2730, undefined, t182857, uint32_t(5)); });
for (Walk t182858(listed({listed({Value((-120.0)), Value(40.0), Value(58.0)}), listed({Value(84.0), Value(34.0), Value(66.0)}), listed({Value((-64.0)), Value(56.0), Value(128.0)}), listed({Value(36.0), Value(40.0), Value(92.0)}), listed({Value((-12.0)), Value(30.0), Value(74.0)}), listed({Value(128.0), Value(46.0), Value(44.0)})})); t182858.next();) { const Value t182859 = listOf(t182858.now()); Value a2_77646 = element(t182859, 0.0); Value w_77647 = element(t182859, 1.0); Value h4_77648 = element(t182859, 2.0);
(void)({ const Value t182860[] = {K2_77641, P15_77645, a2_77646, Value((num(w_77647) * (0.9 + (0.3 * num(({ const Value t182861 = T6_77643; ({ const Value t182862[] = {Value(4.0), a2_77646}; invoke(t182861, NM(61), SITE(115839), t182862, uint32_t(2)); }); })))))), Value((num(h4_77648) * (0.85 + (0.3 * num(({ const Value t182863 = T6_77643; ({ const Value t182864[] = {Value(5.0), a2_77646}; invoke(t182863, NM(61), SITE(115840), t182864, uint32_t(2)); }); })))))), add(get(i_77642, NM(516), SITE(115841)), a2_77646)}; call(G.tower2_2729, undefined, t182860, uint32_t(6)); });
}
(void)({ const Value t182865[] = {K2_77641, P15_77645, Value(185.0), Value(15.0), add(get(i_77642, NM(516), SITE(115842)), Value(5.0)), listed({Value(160.0), Value(154.0), Value(138.0)})}; call(G.scree_2730, undefined, t182865, uint32_t(6)); });
return undefined;
}
// function 88219
Value w12664(const Call& c) { (void)c;   const Value a2_78081 = c.fn->held_()[0];  Value __78082 = c[0]; Value e_78083 = c[1]; 
return listed({listed({({ Value t184138 = add(a2_78081, Value(0.3)); add(t184138, Value((num(e_78083) * 0.27))); }), Value(0.0)}), listed({({ Value t184139 = add(a2_78081, Value(0.2)); add(t184139, Value((num(e_78083) * 0.28))); }), Value(1.72)})});
}
// longhorns 91256
Value w12967(const Call& c) { (void)c;     Value K2_79518 = c[0]; Value q2_79519 = c[1]; Value T6_79520 = c[2]; 
(void)({ const Value t187614 = K2_79518; ({ const Value t187615[] = {q2_79519, TX(1612), made(SHAPE(1516), {Value(double(i32((3.0 + (num(({ const Value t187616 = T6_79520; ({ const Value t187617[] = {Value(1.0)}; invoke(t187616, NM(61), SITE(118767), t187617, uint32_t(1)); }); })) * 6.0))) | i32(0.0))), Value(20.0), listed({listed({TX(12550), TX(12551)}), listed({TX(12552), TX(12553)}), listed({TX(12554), TX(12555)}), listed({TX(12556), TX(12557)})})})}; invoke(t187614, NM(1579), SITE(118768), t187615, uint32_t(3)); }); });
return undefined;
}
// shield 91374
Value w12989(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79625 = c[0]; Value q2_79626 = c[1]; Value T6_79627 = c[2]; 
Value P15_79628 = ({ const Value t187883[] = {K2_79625, q2_79626, T6_79627}; call(G.straight2_2886, undefined, t187883, uint32_t(3)); });
(void)({ const Value t187884[] = {K2_79625, P15_79628, Value(0.0), Value(2.2)}; call(G.post_2892, undefined, t187884, uint32_t(4)); });
Value l_79629 = listed({listed({Value((-0.42)), Value(2.9)}), listed({Value((-0.3)), Value(3.02)}), listed({Value((-0.12)), Value(2.95)}), listed({Value(0.0), Value(3.04)}), listed({Value(0.12), Value(2.95)}), listed({Value(0.3), Value(3.02)}), listed({Value(0.42), Value(2.9)}), listed({Value(0.36), Value(2.68)}), listed({Value(0.42), Value(2.44)}), listed({Value(0.3), Value(2.2)}), listed({Value(0.0), Value(2.06)}), listed({Value((-0.3)), Value(2.2)}), listed({Value((-0.42)), Value(2.44)}), listed({Value((-0.36)), Value(2.68)})});
(void)({ const Value t187885 = P15_79628; ({ const Value t187886[] = {l_79629, ({ const Value t187887 = T6_79627; ({ const Value t187888[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t187887, NM(204), SITE(118951), t187888, uint32_t(1)); }); })}; invoke(t187885, NM(487), SITE(118952), t187886, uint32_t(2)); }); });
(void)({ const Value t187889 = P15_79628; ({ const Value t187890[] = {listed({listed({listed({Value((-0.36)), Value(2.78)}), listed({Value(0.36), Value(2.78)})})}), ({ const Value t187891 = K2_79625; ({ const Value t187892[] = {G.BLACK9_2842, Value(0.8)}; invoke(t187891, NM(479), SITE(118953), t187892, uint32_t(2)); }); }), Value(1.0)}; invoke(t187889, NM(210), SITE(118954), t187890, uint32_t(3)); }); });
(void)({ const Value t187893 = P15_79628; ({ const Value t187894[] = {TX(12587), Value(0.0), Value(2.24), Value(0.56), ({ const Value t187895 = K2_79625; ({ const Value t187896[] = {G.BLACK9_2842, Value(0.92)}; invoke(t187895, NM(479), SITE(118955), t187896, uint32_t(2)); }); })}; invoke(t187893, NM(39), SITE(118956), t187894, uint32_t(5)); }); });
return undefined;
}
// wintry 93719
Value w13147(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80238 = c[0]; 
Value d_80239 = ({ const Value t188987[] = {K2_80238}; call(G.doyOf_1039, undefined, t188987, uint32_t(1)); });
return ((less(d_80239, Value(312.0), 1) || less(d_80239, Value(105.0), 0)) ? ({ const Value t188988 = global(NM(50), SITE(119598)); ({ const Value t188989[] = {({ const Value t188990 = global(NM(50), SITE(119599)); ({ const Value t188991[] = {K2_80238}; invoke(t188990, NM(1616), SITE(119600), t188991, uint32_t(1)); }); }), made(SHAPE(1018), {Value(1.0)})}; invoke(t188988, NM(55), SITE(119601), t188989, uint32_t(2)); }); }) : K2_80238);
}
// function 94195
Value w13205(const Call& c) { (void)c;   Box* e_80598 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_80601 = c[0]; 
return Value(({ Value t189897 = f13204(element(element(p_80601, 0.0), 0.0)); equal(t189897, e_80598->v); }));
}
// snowy6 95241
Value w13302(const Call& c) { (void)c;     Value K2_81206 = c[0]; 
return Value(less(get(K2_81206, NM(559), SITE(121221)), Value(0.4), 1));
}
// oldtractors 96389
Value w13441(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81971 = c[0]; Value q2_81972 = c[1]; Value T6_81973 = c[2]; 
Value g_81974 = ({ const Value t193526[] = {K2_81971, Value(110.0), Value(3.4), Value((num(({ const Value t193527 = T6_81973; ({ const Value t193528[] = {Value(1.0)}; invoke(t193527, NM(61), SITE(122386), t193528, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t193526, uint32_t(4)); }); Value d_81975 = ({ const Value t193529 = get(g_81974, NM(370), SITE(122387)); truthy(t193529) ? t193529 : Value(1.0); });
{ double e_81976 = 0.0;
for (; (e_81976 < 4.0); (e_81976 = (e_81976 + 1.0))) {
{
double X_81977 = ({ Value t193532 = ({ Value t193531 = get(q2_81972, NM(103), SITE(122388)); add(t193531, get(g_81974, NM(7), SITE(122389))); }); (num(t193532) - ((num(d_81975) * e_81976) * 5.4)); }); const Value t193535 = listOf(({ const Value t193533 = T6_81973; ({ const Value t193534[] = {Value(X_81977)}; invoke(t193533, NM(81), SITE(122390), t193534, uint32_t(1)); }); })); Value x_81978 = element(t193535, 0.0); Value y_81979 = element(t193535, 1.0);
(void)({ const Value t193536 = G.small4_3041; ({ const Value t193537[] = {K2_81971, ({ Obj* t193538 = object(2); copyInto(t193538, q2_81972); t193538->put(NM(532), ({ Value t193539 = get(q2_81972, NM(532), SITE(122391)); add(t193539, Value(e_81976)); })); Value{t193538}; }), ({ Obj* t193540 = object(4); copyInto(t193540, T6_81973); t193540->put(NM(7), x_81978); t193540->put(NM(8), y_81979); t193540->put(NM(61), Value(function(w13442, "r", 0, {d_81975}, 2))); Value{t193540}; })}; invoke(t193536, NM(3322), SITE(122392), t193537, uint32_t(3)); }); });
(void)({ const Value t193541 = get(K2_81971, NM(186), SITE(122393)); invoke(t193541, NM(35), SITE(122394), nullptr, uint32_t(0)); });
(void)({ const Value t193542 = get(K2_81971, NM(186), SITE(122395)); ({ const Value t193543[] = {Value(0.0), Value(((-0.72) * num(get(T6_81973, NM(302), SITE(122396)))))}; invoke(t193542, NM(187), SITE(122397), t193543, uint32_t(2)); }); });
(void)({ const Value t193544 = K2_81971; ({ const Value t193545[] = {Value((X_81977 - (0.72 * num(d_81975)))), get(q2_81972, NM(522), SITE(122398)), ({ Obj* t193546 = object(5); copyInto(t193546, ({ const Value t193547 = K2_81971; ({ const Value t193548[] = {({ Value t193549 = get(q2_81972, NM(532), SITE(122399)); add(t193549, Value(e_81976)); })}; invoke(t193547, NM(578), SITE(122400), t193548, uint32_t(1)); }); })); t193546->put(NM(361), TX(1323)); t193546->put(NM(370), d_81975); t193546->put(NM(297), Value(2.0)); t193546->put(NM(152), Value(0.96)); Value{t193546}; })}; invoke(t193544, NM(579), SITE(122401), t193545, uint32_t(3)); }); });
(void)({ const Value t193550 = get(K2_81971, NM(186), SITE(122402)); invoke(t193550, NM(40), SITE(122403), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// r 96393
Value w13442(const Call& c) { (void)c;   const Value d_81975 = c.fn->held_()[0];   
return Value((less(d_81975, Value(0.0), 1) ? 0.0 : 0.9));
}
// irontower 96709
Value w13469(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82172 = c[0]; Value i_82173 = c[1]; Value T6_82174 = c[2]; 
Value P15_82175 = ({ const Value t194019[] = {K2_82172, T6_82174}; call(G.kit4_3042, undefined, t194019, uint32_t(2)); }); Value d_82176 = get(get(K2_82172, NM(207), SITE(122696)), NM(65), SITE(122697)); Value q2_82177 = listed({Value(150.0), Value(122.0), Value(88.0)}); Value S44_82178 = listed({Value(222.0), Value(208.0), Value(180.0)});
(void)({ const Value t194020 = P15_82175; ({ const Value t194021[] = {Value((-86.0)), Value((-20.0)), Value(60.0), Value((20.0 + 62.0)), S44_82178}; invoke(t194020, NM(488), SITE(122698), t194021, uint32_t(5)); }); });
(void)({ const Value t194022 = P15_82175; ({ const Value t194023[] = {Value((-62.0)), Value((-20.0)), Value(104.0), Value((20.0 + 26.0)), S44_82178}; invoke(t194022, NM(488), SITE(122699), t194023, uint32_t(5)); }); });
(void)({ const Value t194024 = P15_82175; ({ const Value t194025[] = {Value((-82.0)), Value(4.0), Value(9.0), Value(8.0), Value(6.2), Value(6.6), Value(2.6), Value(3.8), get(i_82173, NM(516), SITE(122700))}; invoke(t194024, NM(495), SITE(122701), t194025, uint32_t(9)); }); });
(void)({ const Value t194026 = P15_82175; ({ const Value t194027[] = {listed({listed({Value((-88.0)), Value(60.0)}), listed({Value((-84.0)), Value(74.0)}), listed({Value((-28.0)), Value(74.0)}), listed({Value((-24.0)), Value(60.0)})}), ({ const Value t194028 = P15_82175; ({ const Value t194029[] = {listed({Value(92.0), Value(100.0), Value(112.0)})}; invoke(t194028, NM(491), SITE(122702), t194029, uint32_t(1)); }); })}; invoke(t194026, NM(487), SITE(122703), t194027, uint32_t(2)); }); });
(void)({ const Value t194030 = P15_82175; ({ const Value t194031[] = {Value((-80.0)), Value(63.0), Value(8.0), Value(1.0), Value(6.6), Value(0.0), Value(2.6), Value(4.0), add(get(i_82173, NM(516), SITE(122704)), Value(3.0))}; invoke(t194030, NM(495), SITE(122705), t194031, uint32_t(9)); }); });
(void)({ const Value t194032[] = {K2_82172, P15_82175, listed({listed({Value((-86.0)), Value(0.0)}), listed({Value((-86.0)), Value(62.0)}), listed({Value((-26.0)), Value(62.0)}), listed({Value((-26.0)), Value(0.0)})}), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.46)}; call(G.wash3_3047, undefined, t194032, uint32_t(5)); });
(void)({ const Value t194033 = P15_82175; ({ const Value t194034[] = {Value(44.0), Value((-20.0)), Value(40.0), Value((20.0 + 22.0)), S44_82178}; invoke(t194033, NM(488), SITE(122706), t194034, uint32_t(5)); }); });
(void)({ const Value t194035 = P15_82175; ({ const Value t194036[] = {Value(47.0), Value(3.0), Value(5.0), Value(2.0), Value(7.4), Value(8.0), Value(3.0), Value(5.0), add(get(i_82173, NM(516), SITE(122707)), Value(5.0)), made(SHAPE(514), {Value(1.0)})}; invoke(t194035, NM(495), SITE(122708), t194036, uint32_t(10)); }); });

(void)f13473((-1.0), P15_82175, K2_82172, i_82173, q2_82177);
(void)f13473(1.0, P15_82175, K2_82172, i_82173, q2_82177);
(void)({ const Value t194037 = P15_82175; ({ const Value t194038[] = {Value((-19.0)), Value(26.0), Value(38.0), Value(3.0), q2_82177}; invoke(t194037, NM(488), SITE(122709), t194038, uint32_t(5)); }); });
(void)({ const Value t194039 = P15_82175; ({ const Value t194040[] = {Value((-17.0)), Value(55.0), Value(34.0), Value(3.2), q2_82177}; invoke(t194039, NM(488), SITE(122710), t194040, uint32_t(5)); }); });
{
Value o_82190 = ({ const Value t194041[] = {Value(14.0), Value(function(w13476, "", 1, {}, 2))}; call(G.ring2_3051, undefined, t194041, uint32_t(2)); }); Value n3_82191 = ({ const Value t194042 = o_82190; ({ const Value t194043[] = {Value(function(w13477, "", 1, {}, 2))}; invoke(t194042, NM(16), SITE(122711), t194043, uint32_t(1)); }); });
(void)({ const Value t194044 = P15_82175; ({ const Value t194045[] = {({ Arr* t194046 = array(2); spread(t194046, o_82190); spread(t194046, ({ const Value t194048 = ({ const Value t194047 = n3_82191; invoke(t194047, NM(74), SITE(122712), nullptr, uint32_t(0)); }); invoke(t194048, NM(59), SITE(122713), nullptr, uint32_t(0)); })); Value{t194046}; }), ({ const Value t194049 = K2_82172; ({ const Value t194050[] = {({ const Value t194051 = K2_82172; ({ const Value t194052[] = {({ const Value t194053 = K2_82172; ({ const Value t194054[] = {get(i_82173, NM(522), SITE(122714)), ({ const Value t194055 = get(K2_82172, NM(207), SITE(122715)); ({ const Value t194056[] = {q2_82177}; invoke(t194055, NM(193), SITE(122716), t194056, uint32_t(1)); }); })}; invoke(t194053, NM(372), SITE(122717), t194054, uint32_t(2)); }); }), get(get(K2_82172, NM(207), SITE(122718)), NM(104), SITE(122719)), Value(0.3)}; invoke(t194051, NM(480), SITE(122720), t194052, uint32_t(3)); }); }), Value(0.4)}; invoke(t194049, NM(479), SITE(122721), t194050, uint32_t(2)); }); }), Value(false)}; invoke(t194044, NM(487), SITE(122722), t194045, uint32_t(3)); }); });
(void)({ const Value t194057 = P15_82175; ({ const Value t194058[] = {o_82190, n3_82191, Value(18.0), q2_82177, Value(1.0)}; invoke(t194057, NM(497), SITE(122723), t194058, uint32_t(5)); }); });
}
(void)({ const Value t194059 = P15_82175; ({ const Value t194060[] = {Value((-3.0)), Value(138.0), Value(6.0), Value(3.0), q2_82177}; invoke(t194059, NM(488), SITE(122724), t194060, uint32_t(5)); }); });
(void)({ const Value t194061 = P15_82175; ({ const Value t194062[] = {listed({listed({listed({Value(0.0), Value(150.0)}), listed({Value(0.0), Value(165.0)})})}), q2_82177, Value(1.6)}; invoke(t194061, NM(210), SITE(122725), t194062, uint32_t(3)); }); });
(void)f13470(P15_82175, q2_82177);
if (less(d_82176, Value(0.02), 1)) {
{
(void)({ const Value t194063[] = {K2_82172, P15_82175, listed({listed({Value((-31.0)), Value(0.0)}), listed({Value((-9.0)), Value(60.0)}), listed({Value(0.0), Value(165.0)}), listed({Value(9.0), Value(60.0)}), listed({Value(31.0), Value(0.0)})}), listed({Value(255.0), Value(190.0), Value(90.0)}), Value(0.62)}; call(G.wash3_3047, undefined, t194063, uint32_t(5)); });
double u_82195 = (Jmod(num(get(K2_82172, NM(507), SITE(122726))), 60.0) / 60.0);
{ double e_82196 = 0.0;
for (; (e_82196 < 34.0); (e_82196 = (e_82196 + 1.0))) {
{
double y_82197 = (160.0 * num(({ const Value t194065[] = {Value(e_82196), Value(3.0)}; call(G.hash_268, undefined, t194065, uint32_t(2)); }))); double v_82198 = std::sin(({ double t194068 = ({ Value t194067 = get(K2_82172, NM(507), SITE(122727)); (num(t194067) * (2.0 + (2.0 * num(({ const Value t194066[] = {Value(e_82196), Value(5.0)}; call(G.hash_268, undefined, t194066, uint32_t(2)); }))))); }); (t194068 + (e_82196 * 2.1)); }));
if (((u_82195 < 0.5) && (v_82198 > 0.2))) {
(void)({ const Value t194069 = P15_82175; ({ const Value t194070[] = {Value(({ double t194072 = ((num(({ const Value t194071[] = {Value(e_82196), Value(4.0)}; call(G.hash_268, undefined, t194071, uint32_t(2)); })) - 0.5) * 2.0); (t194072 * num(f13472(y_82197))); })), Value(y_82197), Value(1.8), listed({Value(255.0), Value(250.0), Value(230.0)}), Value(({ double t194075 = ((v_82198 - 0.2) * num(({ const Value t194073[] = {Value(u_82195), Value(0.0), Value(0.05)}; call(G.ease_267, undefined, t194073, uint32_t(3)); }))); (t194075 * (1.0 - num(({ const Value t194074[] = {Value(u_82195), Value(0.42), Value(0.5)}; call(G.ease_267, undefined, t194074, uint32_t(3)); })))); }))}; invoke(t194069, NM(133), SITE(122728), t194070, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t194076 = P15_82175; ({ const Value t194077[] = {Value(0.0), Value(165.0), Value(2.4), listed({Value(255.0), Value(90.0), Value(70.0)}), Value(0.9)}; invoke(t194076, NM(133), SITE(122729), t194077, uint32_t(5)); }); });
(void)({ const Value t194078 = P15_82175; ({ const Value t194079[] = {Value(0.0), Value(60.0), Value(70.0), listed({Value(255.0), Value(200.0), Value(110.0)}), Value(0.2)}; invoke(t194078, NM(498), SITE(122730), t194079, uint32_t(5)); }); });
}
}
(void)({ const Value t194080 = P15_82175; ({ const Value t194081[] = {Value(50.0), Value(0.0), Value(6.0), Value(21.0), S44_82178}; invoke(t194080, NM(488), SITE(122731), t194081, uint32_t(5)); }); });
(void)({ const Value t194082 = P15_82175; ({ const Value t194083[] = {Value(64.0), Value(0.0), Value(6.0), Value(21.0), S44_82178}; invoke(t194082, NM(488), SITE(122732), t194083, uint32_t(5)); }); });
(void)({ const Value t194084 = P15_82175; ({ const Value t194085[] = {Value(49.0), Value(20.0), Value(22.0), Value(8.0), S44_82178}; invoke(t194084, NM(488), SITE(122733), t194085, uint32_t(5)); }); });
(void)({ const Value t194086 = P15_82175; ({ const Value t194087[] = {listed({listed({Value(56.0), Value(12.0)}), listed({Value(57.0), Value(18.0)}), listed({Value(60.0), Value(20.4)}), listed({Value(63.0), Value(18.0)}), listed({Value(64.0), Value(12.0)}), listed({Value(64.0), Value(21.0)}), listed({Value(56.0), Value(21.0)})}), S44_82178, Value(false)}; invoke(t194086, NM(487), SITE(122734), t194087, uint32_t(3)); }); });
(void)({ const Value t194088 = P15_82175; ({ const Value t194089[] = {Value(48.4), Value(24.0), Value(23.2), Value(1.0), listed({Value(206.0), Value(190.0), Value(160.0)})}; invoke(t194088, NM(488), SITE(122735), t194089, uint32_t(5)); }); });
(void)({ const Value t194090[] = {K2_82172, P15_82175, listed({listed({Value(50.0), Value(0.0)}), listed({Value(50.0), Value(28.0)}), listed({Value(71.0), Value(28.0)}), listed({Value(71.0), Value(0.0)})}), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.6)}; call(G.wash3_3047, undefined, t194090, uint32_t(5)); });
for (Walk t194091(listed({Value((-50.0)), Value((-40.0)), Value(38.0), Value(46.0), Value(78.0)})); t194091.next();) { Value a2_82199 = t194091.now();
(void)({ const Value t194092[] = {P15_82175, a2_82199, Value(0.0), Value(10.0), Value(double(i32(num(a2_82199)) & i32(15.0)))}; call(G.palm2_2725, undefined, t194092, uint32_t(5)); });
}
return undefined;
}
// palm3 97888
Value w13553(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82633 = c[0]; 
double lean6_82635 = (0.2 * (num(f13554(1.0, s2_82633)) - 0.5)); Value L5_82636 = Value(array()); Value W9_82637 = listed({({ const Value t195047[] = {Value(0.0), Value(0.0), Value((lean6_82635 * 0.5)), Value(0.5), Value(0.02), Value(0.015)}; call(G.stick2_3077, undefined, t195047, uint32_t(6)); }), ({ const Value t195048[] = {Value((lean6_82635 * 0.5)), Value(0.5), Value(lean6_82635), Value(0.84), Value(0.015), Value(0.013)}; call(G.stick2_3077, undefined, t195048, uint32_t(6)); })}); double n3_82638 = 9.0;
{ double i_82640 = 0.0;
for (; (i_82640 < n3_82638); (i_82640 = (i_82640 + 1.0))) {
{
double a2_82641 = ({ double t195050 = ((-1.9) + ((3.8 * i_82640) / (n3_82638 - 1.0))); (t195050 + (0.16 * (num(f13554((3.0 + i_82640), s2_82633)) - 0.5))); }); double r4_82642 = (0.26 + (0.05 * num(f13554((20.0 + i_82640), s2_82633)))); double x_82643 = (lean6_82635 + (std::sin(a2_82641) * r4_82642)); double y_82644 = ((0.84 + ((std::cos(a2_82641) * r4_82642) * 0.62)) - (0.03 * std::fabs(a2_82641))); double cx_82645 = (lean6_82635 + ((std::sin(a2_82641) * r4_82642) * 0.55)); double cy_82646 = ((0.84 + ((std::cos(a2_82641) * r4_82642) * 0.62)) + 0.05);
(void)({ const Value t195051 = L5_82636; ({ const Value t195052[] = {listed({listed({Value(lean6_82635), Value(0.84)}), listed({Value(cx_82645), Value(cy_82646)}), listed({Value(x_82643), Value(y_82644)}), listed({Value((((cx_82645 * 0.96) + (lean6_82635 * 0.04)) + (std::cos(a2_82641) * 0.03))), Value((cy_82646 - 0.06))})})}; invoke(t195051, NM(2), SITE(123259), t195052, uint32_t(1)); }); });
}
} }
return ({ const Value t195053[] = {({ const Value t195054[] = {L5_82636, W9_82637}; call(G.many2_3076, undefined, t195054, uint32_t(2)); }), listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((-0.01)), Value(0.7)}), listed({Value((-0.24)), Value(0.74)}), listed({Value((-0.14)), Value(0.94)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.16), Value(0.94)}), listed({Value(0.24), Value(0.74)}), listed({Value(0.02), Value(0.7)}), listed({Value(0.02), Value(0.0)})})}; call(G.far4_3080, undefined, t195053, uint32_t(2)); });
}
// aloe 98005
Value w13593(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t195195[] = {Value(6.0), G.aloe_3096}; call(G.set6_3075, undefined, t195195, uint32_t(2)); });
}
// nest 99137
Value w13750(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83519 = c[0]; Value i_83520 = c[1]; Value T6_83521 = c[2]; 
if (!truthy(({ const Value t197055[] = {K2_83519, i_83520, Value((-9.0)), Value(9.0)}; call(G.wide2_3140, undefined, t197055, uint32_t(4)); }))) {
return undefined;
}
Value P15_83522 = ({ const Value t197056[] = {K2_83519, i_83520, T6_83521}; call(G.at9_3139, undefined, t197056, uint32_t(3)); });
(void)({ Value t197059 = get(i_83520, NM(103), SITE(124451)); Value t197060 = get(i_83520, NM(522), SITE(124452)); double t197061 = (10.0 + (2.0 * num(({ const Value t197057 = T6_83521; ({ const Value t197058[] = {Value(1.0)}; invoke(t197057, NM(61), SITE(124453), t197058, uint32_t(1)); }); })))); Value t197062 = get(i_83520, NM(516), SITE(124454)); f3001(K2_83519, TX(2168), t197059, t197060, Value(t197061), t197062, get(T6_83521, NM(484), SITE(124455)), undefined, undefined); });
(void)({ Value t197063 = get(T6_83521, NM(484), SITE(124456)); f3011(K2_83519, P15_83522, t197063, (-0.9), 4.4, 2.7, 2.0, get(i_83520, NM(516), SITE(124457))); });
if (less(({ const Value t197064 = T6_83521; ({ const Value t197065[] = {Value(2.0)}; invoke(t197064, NM(61), SITE(124458), t197065, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ Value t197066 = get(T6_83521, NM(484), SITE(124459)); f3011(K2_83519, P15_83522, t197066, 3.0, 4.9, 1.3, 1.1, add(get(i_83520, NM(516), SITE(124460)), Value(1.0))); });
}
if (less(({ const Value t197067 = T6_83521; ({ const Value t197068[] = {Value(3.0)}; invoke(t197067, NM(61), SITE(124461), t197068, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t197069[] = {K2_83519, ({ const Value t197070[] = {K2_83519, get(i_83520, NM(516), SITE(124462)), Value(0.0)}; call(G.day10_3102, undefined, t197070, uint32_t(3)); }), Value(function(w13751, "", 0, {K2_83519, i_83520}, 2))}; call(G.show_3104, undefined, t197069, uint32_t(3)); });
}
return undefined;
}
// church 99246
Value w13762(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83584 = c[0]; Value i_83585 = c[1]; Value T6_83586 = c[2]; 
if (!truthy(({ const Value t197298[] = {K2_83584, i_83585, Value((-18.0)), Value(18.0)}; call(G.wide2_3140, undefined, t197298, uint32_t(4)); }))) {
return undefined;
}
Value w_83587 = ({ const Value t197299 = T6_83586; ({ const Value t197300[] = {listed({Value(234.0), Value(230.0), Value(218.0)})}; invoke(t197299, NM(484), SITE(124625), t197300, uint32_t(1)); }); }); Value roof6_83588 = ({ const Value t197301 = T6_83586; ({ const Value t197302[] = {listed({Value(112.0), Value(84.0), Value(74.0)})}; invoke(t197301, NM(484), SITE(124626), t197302, uint32_t(1)); }); }); Value P15_83589 = ({ const Value t197303[] = {K2_83584, i_83585, T6_83586}; call(G.at9_3139, undefined, t197303, uint32_t(3)); }); Value lit8_83590 = ({ const Value t197304[] = {K2_83584, get(i_83585, NM(516), SITE(124627))}; call(G.inside6_3138, undefined, t197304, uint32_t(2)); });
(void)({ const Value t197305 = P15_83589; ({ const Value t197306[] = {Value((-8.0)), Value(0.0), Value(13.0), Value(4.6), w_83587}; invoke(t197305, NM(488), SITE(124628), t197306, uint32_t(5)); }); });
(void)({ const Value t197307 = P15_83589; ({ const Value t197308[] = {listed({listed({Value((-8.5)), Value(4.5)}), listed({Value((-7.4)), Value(8.0)}), listed({Value(4.6), Value(8.0)}), listed({Value(5.4), Value(4.5)})}), roof6_83588}; invoke(t197307, NM(487), SITE(124629), t197308, uint32_t(2)); }); });
for (Walk t197309(listed({Value((-6.6)), Value((-3.8)), Value((-1.0)), Value(1.8)})); t197309.next();) { Value x_83591 = t197309.now();
(void)({ const Value t197310 = P15_83589; ({ const Value t197311[] = {listed({listed({x_83591, Value(1.3)}), listed({x_83591, Value(3.0)}), listed({add(x_83591, Value(0.5)), Value(3.7)}), listed({add(x_83591, Value(1.0)), Value(3.0)}), listed({add(x_83591, Value(1.0)), Value(1.3)})}), ({ const Value t197312 = T6_83586; ({ const Value t197313[] = {listed({Value(72.0), Value(96.0), Value(110.0)})}; invoke(t197312, NM(484), SITE(124630), t197313, uint32_t(1)); }); })}; invoke(t197310, NM(487), SITE(124631), t197311, uint32_t(2)); }); });
if (less(lit8_83590, Value(0.02), 1)) { (void)({ const Value t197314 = P15_83589; ({ const Value t197315[] = {listed({listed({x_83591, Value(1.3)}), listed({x_83591, Value(3.0)}), listed({add(x_83591, Value(0.5)), Value(3.7)}), listed({add(x_83591, Value(1.0)), Value(3.0)}), listed({add(x_83591, Value(1.0)), Value(1.3)})}), ({ const Value t197316 = K2_83584; ({ const Value t197317[] = {G.WARM13_3108, Value((0.8 * num(lit8_83590)))}; invoke(t197316, NM(479), SITE(124632), t197317, uint32_t(2)); }); }), Value(false)}; invoke(t197314, NM(487), SITE(124633), t197315, uint32_t(3)); }); });
 }
}
(void)({ const Value t197318 = P15_83589; ({ const Value t197319[] = {Value(4.6), Value(0.0), Value(3.8), Value(9.6), w_83587}; invoke(t197318, NM(488), SITE(124634), t197319, uint32_t(5)); }); });
(void)({ const Value t197320 = P15_83589; ({ const Value t197321[] = {listed({listed({Value(4.2), Value(9.5)}), listed({Value(6.5), Value(14.6)}), listed({Value(8.8), Value(9.5)})}), roof6_83588}; invoke(t197320, NM(487), SITE(124635), t197321, uint32_t(2)); }); });
(void)({ const Value t197322 = P15_83589; ({ const Value t197323[] = {listed({listed({listed({Value(6.5), Value(14.6)}), listed({Value(6.5), Value(16.2)})}), listed({listed({Value(6.0), Value(15.6)}), listed({Value(7.0), Value(15.6)})})}), get(T6_83586, NM(49), SITE(124636)), Value(1.0)}; invoke(t197322, NM(210), SITE(124637), t197323, uint32_t(3)); }); });
(void)({ const Value t197324 = P15_83589; ({ const Value t197325[] = {Value(5.7), Value(0.0), Value(1.6), Value(2.6), ({ const Value t197326 = T6_83586; ({ const Value t197327[] = {listed({Value(110.0), Value(74.0), Value(54.0)})}; invoke(t197326, NM(484), SITE(124638), t197327, uint32_t(1)); }); })}; invoke(t197324, NM(488), SITE(124639), t197325, uint32_t(5)); }); });
(void)({ const Value t197328 = P15_83589; ({ const Value t197329[] = {listed({listed({Value(5.9), Value(6.4)}), listed({Value(5.9), Value(7.8)}), listed({Value(6.5), Value(8.5)}), listed({Value(7.1), Value(7.8)}), listed({Value(7.1), Value(6.4)})}), ({ const Value t197330 = T6_83586; ({ const Value t197331[] = {listed({Value(64.0), Value(62.0), Value(62.0)})}; invoke(t197330, NM(484), SITE(124640), t197331, uint32_t(1)); }); })}; invoke(t197328, NM(487), SITE(124641), t197329, uint32_t(2)); }); });
(void)({ double t197332 = (num(get(i_83585, NM(103), SITE(124642))) - 12.0); Value t197333 = add(get(i_83585, NM(522), SITE(124643)), Value(2.0)); Value t197334 = get(i_83585, NM(516), SITE(124644)); f3001(K2_83584, TX(13083), Value(t197332), t197333, Value(14.0), t197334, get(T6_83586, NM(484), SITE(124645)), undefined, undefined); });
(void)({ const Value t197335[] = {K2_83584, ({ const Value t197336[] = {K2_83584, get(i_83585, NM(516), SITE(124646)), Value(0.8)}; call(G.day10_3102, undefined, t197336, uint32_t(3)); }), Value(function(w13763, "", 0, {K2_83584, i_83585}, 2))}; call(G.show_3104, undefined, t197335, uint32_t(3)); });
return undefined;
}
// function 100421
Value w13861(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_84070 = c.fn->held_()[0];   
(void)f3070(S44_84070, 0.0, 2.22, 3.8, 6.0, G.KITENGE_3173, 0.86);
(void)f3070(S44_84070, 0.0, 1.28, 3.8, 7.0, ({ const Value t198816 = ({ const Value t198815 = G.KITENGE_3173; invoke(t198815, NM(74), SITE(125623), nullptr, uint32_t(0)); }); invoke(t198816, NM(59), SITE(125624), nullptr, uint32_t(0)); }), 0.8);
return undefined;
}
// pot2 100564
Value f13883(double x_84144, double y_84145, double w_84146, Value q2_84147, Value P15_84140, Value mat5_84141) { 
return ({ const Value t199072 = P15_84140; ({ const Value t199073[] = {listed({listed({Value((x_84144 - (w_84146 * 0.24))), Value(y_84145)}), listed({Value((x_84144 - (w_84146 * 0.5))), Value((y_84145 + (w_84146 * 0.36)))}), listed({Value((x_84144 - (w_84146 * 0.36))), Value((y_84145 + (w_84146 * 0.74)))}), listed({Value((x_84144 - (w_84146 * 0.2))), Value((y_84145 + (w_84146 * 0.84)))}), listed({Value((x_84144 - (w_84146 * 0.27))), Value((y_84145 + (w_84146 * 0.95)))}), listed({Value((x_84144 + (w_84146 * 0.27))), Value((y_84145 + (w_84146 * 0.95)))}), listed({Value((x_84144 + (w_84146 * 0.2))), Value((y_84145 + (w_84146 * 0.84)))}), listed({Value((x_84144 + (w_84146 * 0.36))), Value((y_84145 + (w_84146 * 0.74)))}), listed({Value((x_84144 + (w_84146 * 0.5))), Value((y_84145 + (w_84146 * 0.36)))}), listed({Value((x_84144 + (w_84146 * 0.24))), Value(y_84145)})}), ({ const Value t199074[] = {q2_84147}; call(mat5_84141, undefined, t199074, uint32_t(1)); })}; invoke(t199072, NM(487), SITE(125790), t199073, uint32_t(2)); }); });
}
// tube6 100951
Value w13930(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84311 = c[0]; Value P15_84312 = c[1]; Value l_84313 = c[2]; Value col_84314 = c[3]; Value t199517 = c[4]; if (t199517.undef()) t199517 = Value(1.3); Value w_84315 = t199517; Value t199518 = c[5]; if (t199518.undef()) t199518 = Value(1.0); Value on14_84316 = t199518; 
for (Walk t199519(l_84313); t199519.next();) { Value q2_84319 = t199519.now();
(void)({ const Value t199520[] = {get(K2_84311, NM(186), SITE(126055)), ({ const Value t199521 = q2_84319; ({ const Value t199522[] = {Value(function(w13931, "", 1, {P15_84312}, 2))}; invoke(t199521, NM(16), SITE(126056), t199522, uint32_t(1)); }); })}; call(G.strung_1016, undefined, t199520, uint32_t(2)); });
}
double n3_84317 = (num(get(get(K2_84311, NM(207), SITE(126057)), NM(65), SITE(126058))) * num(on14_84316)); Value b_84318 = ({ const Value t199523[] = {Value(n3_84317), Value(0.02), Value(0.4)}; call(G.ease_267, undefined, t199523, uint32_t(3)); });
if ((n3_84317 > 0.02)) {
(void)({ const Value t199524 = P15_84312; ({ const Value t199525[] = {l_84313, ({ const Value t199526 = K2_84311; ({ const Value t199527[] = {col_84314, Value((0.26 * n3_84317))}; invoke(t199526, NM(479), SITE(126059), t199527, uint32_t(2)); }); }), Value((num(w_84315) * 3.4))}; invoke(t199524, NM(210), SITE(126060), t199525, uint32_t(3)); }); });
}
(void)({ const Value t199528 = P15_84312; ({ const Value t199529[] = {l_84313, ({ const Value t199530 = K2_84311; ({ const Value t199531[] = {({ const Value t199532 = K2_84311; ({ const Value t199533[] = {({ const Value t199534 = K2_84311; ({ const Value t199535[] = {({ const Value t199536 = get(K2_84311, NM(207), SITE(126061)); ({ const Value t199537[] = {col_84314}; invoke(t199536, NM(193), SITE(126062), t199537, uint32_t(1)); }); }), get(get(K2_84311, NM(207), SITE(126063)), NM(104), SITE(126064)), Value(0.28)}; invoke(t199534, NM(480), SITE(126065), t199535, uint32_t(3)); }); }), ({ const Value t199538 = K2_84311; ({ const Value t199539[] = {col_84314, G.WHITE14_3186, Value(0.35)}; invoke(t199538, NM(480), SITE(126066), t199539, uint32_t(3)); }); }), b_84318}; invoke(t199532, NM(480), SITE(126067), t199533, uint32_t(3)); }); }), Value((1.0 - ((num(b_84318) * 0.65) * (1.0 - n3_84317))))}; invoke(t199530, NM(479), SITE(126068), t199531, uint32_t(2)); }); }), w_84315}; invoke(t199528, NM(210), SITE(126069), t199529, uint32_t(3)); }); });
return undefined;
}
// function 103496
Value w14105(const Call& c) { (void)c;     const Value t203051 = listOf(c[0]); Value k_85648 = element(t203051, 0.0); Value g_85649 = element(t203051, 1.0); 
return listed({k_85648, Value(function(w14106, "", 0, {g_85649}, 2))});
}
// function 104968
Value w14199(const Call& c) { (void)c;     const Value t205030 = listOf(c[0]); Value a2_86313 = element(t205030, 0.0); Value b_86314 = element(t205030, 1.0); 
return listed({a2_86313, add(b_86314, Value(1.1))});
}
// palmlorry 105217
Value w14217(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86482 = c[0]; Value q2_86483 = c[1]; Value T6_86484 = c[2]; 
Value P15_86485 = ({ const Value t205511[] = {K2_86482, get(T6_86484, NM(7), SITE(129764)), get(T6_86484, NM(8), SITE(129765)), get(T6_86484, NM(302), SITE(129766)), get(T6_86484, NM(190), SITE(129767))}; call(G.pen5_3196, undefined, t205511, uint32_t(5)); }); Value f3_86486 = get(T6_86484, NM(204), SITE(129768));
(void)({ const Value t205512 = K2_86482; ({ const Value t205513[] = {made(SHAPE(2080), {TX(2195), get(q2_86483, NM(532), SITE(129769)), get(q2_86483, NM(103), SITE(129770)), Value(1.0), Value(0.0), Value(8.3), ({ Value t205514 = listed({TX(13121), TX(13132), TX(13134)}); element(t205514, Jmod(double(i32(num(get(q2_86483, NM(532), SITE(129771)))) & i32(255.0)), 3.0)); }), TX(13135), Value(0.0), Value(1.0), Value(true)}), get(q2_86483, NM(522), SITE(129772)), ({ const Value t205515[] = {K2_86482, q2_86483}; call(G.verge3_3300, undefined, t205515, uint32_t(2)); })}; invoke(t205512, NM(1604), SITE(129773), t205513, uint32_t(3)); }); });

{ double j_86495 = 0.0;
for (; (j_86495 < 2.0); (j_86495 = (j_86495 + 1.0))) {
{ double e_86496 = 0.0;
for (; ({ double t205518 = e_86496; (t205518 < (15.0 - (j_86495 * 3.0))); }); (e_86496 = (e_86496 + 1.0))) {
(void)({ double t205522 = ({ double t205519 = ((-3.9) + (j_86495 * 0.6)); (t205519 + (e_86496 * 0.4)); }); double t205523 = ({ double t205520 = (2.98 + (j_86495 * 0.3)); (t205520 + (0.06 * double(i32(e_86496) & i32(1.0)))); }); f14218(t205522, t205523, ({ double t205521 = e_86496; (t205521 + (j_86495 * 5.0)); }), q2_86483, P15_86485, f3_86486, T6_86484); });
} }
} }
{ double j_86497 = 0.0;
for (; (j_86497 < 2.0); (j_86497 = (j_86497 + 1.0))) {
{ double e_86498 = 0.0;
for (; ({ double t205526 = e_86498; (t205526 < (7.0 - (j_86497 * 2.0))); }); (e_86498 = (e_86498 + 1.0))) {
(void)({ double t205529 = ({ double t205527 = ((-6.7) + (j_86497 * 0.4)); (t205527 + (e_86498 * 0.4)); }); double t205530 = (0.2 + (j_86497 * 0.32)); f14218(t205529, t205530, (({ double t205528 = e_86498; (t205528 + j_86497); }) + 3.0), q2_86483, P15_86485, f3_86486, T6_86484); });
} }
} }
(void)({ const Value t205531 = K2_86482; ({ const Value t205532[] = {Value((num(get(q2_86483, NM(103), SITE(129774))) - 5.0)), Value((num(get(q2_86483, NM(522), SITE(129775))) - 0.3)), ({ Obj* t205533 = object(3); copyInto(t205533, ({ const Value t205534 = K2_86482; ({ const Value t205535[] = {get(q2_86483, NM(532), SITE(129776))}; invoke(t205534, NM(578), SITE(129777), t205535, uint32_t(1)); }); })); t205533->put(NM(361), TX(1416)); t205533->put(NM(370), Value(1.0)); Value{t205533}; })}; invoke(t205531, NM(579), SITE(129778), t205532, uint32_t(3)); }); });
(void)({ const Value t205536 = K2_86482; ({ const Value t205537[] = {Value((num(get(q2_86483, NM(103), SITE(129779))) - 7.4)), Value((num(get(q2_86483, NM(522), SITE(129780))) - 0.3)), ({ Obj* t205538 = object(4); copyInto(t205538, ({ const Value t205539 = K2_86482; ({ const Value t205540[] = {add(get(q2_86483, NM(532), SITE(129781)), Value(1.0))}; invoke(t205539, NM(578), SITE(129782), t205540, uint32_t(1)); }); })); t205538->put(NM(361), TX(1079)); t205538->put(NM(370), Value(1.0)); t205538->put(NM(84), TX(1392)); Value{t205538}; })}; invoke(t205536, NM(579), SITE(129783), t205537, uint32_t(3)); }); });
return undefined;
}
// coco 105404
Value w14237(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t205812[] = {Value(7.0), ({ const Value t205813[] = {G.palm4_3211}; call(G.mid3_3226, undefined, t205813, uint32_t(1)); })}; call(G.set7_3203, undefined, t205812, uint32_t(2)); });
}
// coralruins 106410
Value w14307(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87093 = c[0]; Value i_87094 = c[1]; Value T6_87095 = c[2]; 
const Value t207211 = T6_87095; needObject(t207211); Value r4_87096 = get(t207211, NM(61), SITE(130737)); Value P15_87097 = ({ const Value t207212[] = {K2_87093, T6_87095, ({ const Value t207213[] = {T6_87095}; call(G.flip2_3315, undefined, t207213, uint32_t(1)); }), Value(2.0)}; call(G.P02_3312, undefined, t207212, uint32_t(4)); }); Value st6_87098 = ({ const Value t207214 = T6_87095; ({ const Value t207215[] = {listed({Value(176.0), Value(164.0), Value(142.0)})}; invoke(t207214, NM(484), SITE(130738), t207215, uint32_t(1)); }); }); Value dk_87099 = ({ const Value t207216 = K2_87093; ({ const Value t207217[] = {({ const Value t207218 = K2_87093; ({ const Value t207219[] = {G.BLACK14_3309, get(get(K2_87093, NM(207), SITE(130739)), NM(104), SITE(130740)), Value(0.5)}; invoke(t207218, NM(480), SITE(130741), t207219, uint32_t(3)); }); }), Value(0.8)}; invoke(t207216, NM(479), SITE(130742), t207217, uint32_t(2)); }); });
(void)({ const Value t207220 = P15_87097; ({ const Value t207221[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(4.6)}), listed({Value((-17.0)), Value(5.0)}), listed({Value((-14.0)), Value(4.0)}), listed({Value((-11.0)), Value(5.4)}), listed({Value((-4.0)), Value(5.2)}), listed({Value((-3.0)), Value(6.2)}), listed({Value(3.0), Value(6.0)}), listed({Value(4.0), Value(3.6)}), listed({Value(9.0), Value(4.0)}), listed({Value(13.0), Value(2.4)}), listed({Value(16.0), Value(2.8)}), listed({Value(18.0), Value(0.0)})}), st6_87098}; invoke(t207220, NM(487), SITE(130743), t207221, uint32_t(2)); }); });
for (Walk t207222(listed({listed({Value((-15.6)), Value(0.8), Value(2.6)}), listed({Value((-8.0)), Value(1.1), Value(3.4)}), listed({Value(0.0), Value(1.4), Value(4.2)}), listed({Value(8.0), Value(0.9), Value(2.8)})})); t207222.next();) { const Value t207223 = listOf(t207222.now()); Value a2_87100 = element(t207223, 0.0); Value w_87101 = element(t207223, 1.0); Value h4_87102 = element(t207223, 2.0);
(void)({ const Value t207224 = P15_87097; ({ const Value t207225[] = {listed({listed({Value((num(a2_87100) - num(w_87101))), Value(0.0)}), listed({Value((num(a2_87100) - num(w_87101))), Value((num(h4_87102) - num(w_87101)))}), listed({Value((num(a2_87100) - (num(w_87101) * 0.7))), Value((num(h4_87102) - (num(w_87101) * 0.3)))}), listed({a2_87100, h4_87102}), listed({add(a2_87100, Value((num(w_87101) * 0.7))), Value((num(h4_87102) - (num(w_87101) * 0.3)))}), listed({add(a2_87100, w_87101), Value((num(h4_87102) - num(w_87101)))}), listed({add(a2_87100, w_87101), Value(0.0)})}), dk_87099}; invoke(t207224, NM(487), SITE(130744), t207225, uint32_t(2)); }); });
}
(void)({ const Value t207226 = P15_87097; ({ const Value t207227[] = {Value(20.0), Value(0.0), Value(1.4), Value(7.4), st6_87098}; invoke(t207226, NM(488), SITE(130745), t207227, uint32_t(5)); }); });
{ double e_87103 = 0.0;
for (; (e_87103 < 3.0); (e_87103 = (e_87103 + 1.0))) {
(void)({ const Value t207229 = P15_87097; ({ const Value t207230[] = {Value(20.7), Value((5.0 + (e_87103 * 0.8))), Value(0.2), ({ const Value t207231 = T6_87095; ({ const Value t207232[] = {listed({Value(106.0), Value(142.0), Value(156.0)})}; invoke(t207231, NM(484), SITE(130746), t207232, uint32_t(1)); }); })}; invoke(t207229, NM(349), SITE(130747), t207230, uint32_t(4)); }); });
} }
(void)({ const Value t207233 = P15_87097; ({ const Value t207234[] = {listed({listed({Value(19.8), Value(7.4)}), listed({Value(20.7), Value(8.6)}), listed({Value(21.6), Value(7.4)})}), st6_87098}; invoke(t207233, NM(487), SITE(130748), t207234, uint32_t(2)); }); });
for (Walk t207235(listed({listed({Value((-13.4)), Value(0.1), Value(0.22)}), listed({Value((-12.2)), Value(1.2), Value(0.16)}), listed({Value((-11.2)), Value(0.0), Value(0.3)}), listed({Value((-10.0)), Value(0.8), Value(0.16)}), listed({Value((-9.0)), Value(0.1), Value(0.2)})})); t207235.next();) { const Value t207236 = listOf(t207235.now()); Value a2_87104 = element(t207236, 0.0); Value b_87105 = element(t207236, 1.0); Value w_87106 = element(t207236, 2.0);
(void)({ const Value t207237 = P15_87097; ({ const Value t207238[] = {listed({listed({listed({Value(((-11.0) + (num(add(a2_87104, Value(11.0))) * 0.2))), Value(3.6)}), listed({Value(((-11.0) + (num(add(a2_87104, Value(11.0))) * 0.7))), Value(2.4)}), listed({a2_87104, b_87105})})}), ({ const Value t207239 = T6_87095; ({ const Value t207240[] = {listed({Value(134.0), Value(120.0), Value(100.0)})}; invoke(t207239, NM(484), SITE(130749), t207240, uint32_t(1)); }); }), Value(Jmax(1.0, (num(w_87106) * num(get(P15_87097, NM(302), SITE(130750))))))}; invoke(t207237, NM(210), SITE(130751), t207238, uint32_t(3)); }); });
}
(void)({ double t207244 = ({ Value t207241 = get(i_87094, NM(103), SITE(130752)); (num(t207241) - (num(get(P15_87097, NM(370), SITE(130753))) * 11.0)); }); Value t207245 = add(get(i_87094, NM(522), SITE(130754)), Value(0.4)); double t207246 = double(i32(num(get(i_87094, NM(516), SITE(130755)))) & i32(7.0)); Value t207247 = get(T6_87095, NM(484), SITE(130756)); Value t207248 = ({ 0.0; undefined; }); f3001(K2_87093, TX(1982), Value(t207244), t207245, Value(12.0), Value(t207246), t207247, t207248, ({ const Value t207242 = P15_87097; ({ const Value t207243[] = {Value(3.4)}; invoke(t207242, NM(485), SITE(130757), t207243, uint32_t(1)); }); })); });
{ double e_87107 = 0.0;
for (; (e_87107 < 6.0); (e_87107 = (e_87107 + 1.0))) {
(void)({ const Value t207250 = P15_87097; ({ const Value t207251[] = {({ const Value t207252[] = {({ Value t207253 = get(i_87094, NM(516), SITE(130758)); add(t207253, Value(e_87107)); }), Value(((-18.0) + (e_87107 * 7.0))), Value(0.5), Value(1.6), Value(0.8), Value(11.0), Value(0.35)}; call(G.blob2_3209, undefined, t207252, uint32_t(7)); }), ({ const Value t207254 = T6_87095; ({ const Value t207255[] = {listed({Value(100.0), Value(116.0), Value(73.0)})}; invoke(t207254, NM(484), SITE(130759), t207255, uint32_t(1)); }); }), Value(false)}; invoke(t207250, NM(487), SITE(130760), t207251, uint32_t(3)); }); });
} }
(void)({ r4_87096; undefined; });
return undefined;
}
// dry 107688
Value w14407(const Call& c) { Globals& G = *now_; (void)c;     Value d_87565 = c[0]; 
return Value(((0.24 * num(({ const Value t208279[] = {d_87565}; call(G.green3_3346, undefined, t208279, uint32_t(1)); }))) - 0.14));
}
// species 109100
Value w14534(const Call& c) { (void)c;     Value r4_87945 = c[0]; 
return (less(r4_87945, Value(0.4), 0) ? listed({TX(12610), Value(7.0), Value(13.0)}) : (less(r4_87945, Value(0.7), 0) ? listed({TX(1493), Value(2.6), Value(4.4)}) : listed({TX(34), Value(7.0), Value(13.0)})));
}
// function 110465
Value w14625(const Call& c) { (void)c;   const double w_88447 = num(c.fn->held_()[0]);  Value __88450 = c[0]; Value e_88451 = c[1]; 
return listed({listed({Value(((((-w_88447) / 2.0) - 2.0) + ((num(e_88451) * (w_88447 + 4.0)) / 6.0))), Value((-0.6))}), listed({Value(((((-w_88447) / 2.0) - 2.0) + ((num(e_88451) * (w_88447 + 4.0)) / 6.0))), Value(3.4)})});
}
// function 110572
Value w14633(const Call& c) { (void)c;     Value __88511 = c[0]; Value e_88512 = c[1]; 
return listed({Value(((-22.0) + (num(e_88512) * 1.32))), Value(6.1)});
}
// function 113261
Value w14845(const Call& c) { (void)c;     Value x_89944 = c[0]; 
return listed({x_89944, Value((f14837(x_89944) + 6.0))});
}
// pace3 113708
Value w14885(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90241 = c[0]; Value T6_90242 = c[1]; Value v_90243 = c[2]; Value far8_90244 = c[3]; Value t216096 = c[4]; if (t216096.undef()) t216096 = Value(3.0); Value n3_90245 = t216096; 
double u_90246 = (({ double t216103 = ({ double t216102 = ({ double t216101 = ({ double t216100 = (num(get(K2_90241, NM(507), SITE(135878))) * num(v_90243)); (t216100 + ({ double t216099 = (num(far8_90244) * 2.0); (t216099 * num(({ const Value t216097 = T6_90242; ({ const Value t216098[] = {n3_90245}; invoke(t216097, NM(61), SITE(135879), t216098, uint32_t(1)); }); }))); })); }); Jmod(t216101, (num(far8_90244) * 2.0)); }); (t216102 + (num(far8_90244) * 2.0)); }); Jmod(t216103, (num(far8_90244) * 2.0)); }) - num(far8_90244));
return listed({Value(u_90246), ({ const Value t216104[] = {Value(std::fabs(u_90246)), far8_90244, Value((num(far8_90244) * 0.85))}; call(G.ease_267, undefined, t216104, uint32_t(3)); })});
}
// function 114136
Value w14932(const Call& c) { Globals& G = *now_; (void)c;   const Value X_90527 = c.fn->held_()[0]; const Value w_90528 = c.fn->held_()[1];  Value q2_90529 = c[0]; 
return ({ const Value t216852 = ({ const bool t216849 = equal(get(q2_90529, NM(83), SITE(136297)), TX(587)); !t216849 ? Value(t216849) : ({ Value t216848 = G.ROOM9_3566; element(t216848, get(q2_90529, NM(603), SITE(136298))); }); }); !truthy(t216852) ? t216852 : Value(({ double t216851 = std::fabs((num(X_90527) - num(get(q2_90529, NM(103), SITE(136299))))); less(Value(t216851), add(({ Value t216850 = G.ROOM9_3566; element(t216850, get(q2_90529, NM(603), SITE(136300))); }), w_90528), 0); })); });
}
// function 116560
Value w15160(const Call& c) { (void)c;     Value p_91426 = c[0]; Value i_91427 = c[1]; 
return (equal(i_91427, Value(4.0)) ? listed({Value(3.3), Value(0.3), Value(3.6), Value(3.0)}) : p_91426);
}
// icecream 116921
Value w15205(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91618 = c[0]; 
(void)({ const Value t219057 = E2_91618; ({ const Value t219058[] = {Value(2.0)}; invoke(t219057, NM(1730), SITE(137573), t219058, uint32_t(1)); }); });
if (less(get(E2_91618, NM(1141), SITE(137574)), Value(0.25), 1)) {
{
(void)({ const Value t219059 = E2_91618; ({ const Value t219060[] = {Value(1.0), Value((-2.1)), made(SHAPE(124), {TX(636), Value(1.0)})}; invoke(t219059, NM(425), SITE(137575), t219060, uint32_t(3)); }); });
(void)({ const Value t219061[] = {E2_91618, Value(2.0), Value((-2.9)), made(SHAPE(124), {TX(1239), Value(1.0)})}; call(G.kid2_3692, undefined, t219061, uint32_t(4)); });
(void)({ const Value t219062 = E2_91618; ({ const Value t219063[] = {Value(3.0), Value(2.4), made(SHAPE(2150), {TX(1412), TX(1001), Value(1.0), Value(0.0)})}; invoke(t219062, NM(425), SITE(137576), t219063, uint32_t(3)); }); });
}
}
return undefined;
}
// tramsAt 117074
Value w15220(const Call& c) { Globals& G = *now_; (void)c;     Value Q6_91652 = c[0]; Value z_91653 = c[1]; Value time_91654 = c[2]; 
Value a2_91655 = ({ const Value t219114 = Q6_91652; ({ const Value t219115[] = {z_91653}; invoke(t219114, NM(60), SITE(137608), t219115, uint32_t(1)); }); }); Value b_91656 = ({ const Value t219116 = Q6_91652; ({ const Value t219117[] = {z_91653}; invoke(t219116, NM(129), SITE(137609), t219117, uint32_t(1)); }); }); double T6_91657 = Jmax(900.0, ((num(b_91656) - num(a2_91655)) + 80.0)); double n3_91658 = Jmax(1.0, Jround((T6_91657 / 700.0))); Value l_91659 = Value(array());
{ double j_91660 = 0.0;
for (; (j_91660 < 2.0); (j_91660 = (j_91660 + 1.0))) {
{ double i_91661 = 0.0;
for (; (i_91661 < n3_91658); (i_91661 = (i_91661 + 1.0))) {
{
double u_91662 = (num(({ const Value t219120[] = {({ Value t219122 = ({ Value t219121 = add(time_91654, Value(((j_91660 * T6_91657) / 21.0))); add(t219121, Value(Jmod(num(get(Q6_91652, NM(516), SITE(137610))), 60.0))); }); add(t219122, Value((((i_91661 * T6_91657) / n3_91658) / 10.5))); }), Value(10.5), Value(T6_91657)}; call(G.flow_3705, undefined, t219120, uint32_t(3)); })) - 40.0);
(void)({ const Value t219123 = l_91659; ({ const Value t219124[] = {made(SHAPE(2173), {(truthy(j_91660) ? Value((num(b_91656) - u_91662)) : add(a2_91655, Value(u_91662))), Value((truthy(j_91660) ? (-1.0) : 1.0)), Value(j_91660)})}; invoke(t219123, NM(2), SITE(137611), t219124, uint32_t(1)); }); });
}
} }
} }
return l_91659;
}
// cabin 119412
Value w15318(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91955 = c[0]; Value w_91956 = c[1]; Value h4_91957 = c[2]; Value sd_91958 = c[3]; 
(void)({ const Value t219716[] = {B14_91955, listed({Value(206.0), Value(190.0), Value(164.0)}), listed({Value(150.0), Value(112.0), Value(78.0)})}; call(G.base5_3785, undefined, t219716, uint32_t(3)); });
(void)({ const Value t219717 = B14_91955; ({ const Value t219718[] = {Value((-4.2)), Value(1.3), Value(8.4), Value(3.0), ({ const Value t219719 = B14_91955; ({ const Value t219720[] = {listed({Value(255.0), Value(226.0), Value(170.0)}), Value(1.0), Value(0.75)}; invoke(t219719, NM(220), SITE(137977), t219720, uint32_t(3)); }); }), Value(0.8)}; invoke(t219717, NM(488), SITE(137978), t219718, uint32_t(6)); }); });
(void)({ const Value t219721 = B14_91955; ({ const Value t219722[] = {Value((-4.2)), Value(1.3), Value(8.4), Value(0.14), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t219721, NM(488), SITE(137979), t219722, uint32_t(5)); }); });
(void)({ const Value t219723 = B14_91955; ({ const Value t219724[] = {Value(1.1), Value(1.4), Value(2.8), Value(0.8), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t219723, NM(488), SITE(137980), t219724, uint32_t(5)); }); });
{ double e_91959 = 0.0;
for (; (e_91959 < 3.0); (e_91959 = (e_91959 + 1.0))) {
{
(void)({ const Value t219726 = B14_91955; ({ const Value t219727[] = {Value((1.3 + (e_91959 * 0.85))), Value(2.24), Value(0.7), Value(0.5), listed({Value(40.0), Value(48.0), Value(56.0)}), Value(0.4)}; invoke(t219726, NM(488), SITE(137981), t219727, uint32_t(6)); }); });
(void)({ const Value t219728 = B14_91955; ({ const Value t219729[] = {Value((1.36 + (e_91959 * 0.85))), Value(2.3), Value(0.58), Value(0.38), ({ const Value t219730 = B14_91955; ({ const Value t219731[] = {listed({Value(110.0), Value(220.0), Value(190.0)}), Value(0.9), Value(0.8)}; invoke(t219730, NM(220), SITE(137982), t219731, uint32_t(3)); }); }), Value(0.0)}; invoke(t219728, NM(488), SITE(137983), t219729, uint32_t(6)); }); });
}
} }
(void)({ const Value t219732 = B14_91955; ({ const Value t219733[] = {Value((-3.8)), Value(2.6), Value(1.9), Value(1.2), listed({Value(238.0), Value(236.0), Value(226.0)}), Value(0.4)}; invoke(t219732, NM(488), SITE(137984), t219733, uint32_t(6)); }); });
{ double e_91960 = 0.0;
for (; (e_91960 < 6.0); (e_91960 = (e_91960 + 1.0))) {
(void)({ const Value t219735 = B14_91955; ({ const Value t219736[] = {Value(((-3.68) + (Jmod(e_91960, 3.0) * 0.6))), Value((2.75 + ((e_91960 > 2.0) ? 0.5 : 0.0))), Value(0.46), Value(0.36), ({ Value t219737 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(174.0), Value(92.0)})}); element(t219737, Jmod(num(add(Value(e_91960), sd_91958)), 3.0)); }), Value(0.0)}; invoke(t219735, NM(488), SITE(137985), t219736, uint32_t(6)); }); });
} }
(void)({ const Value t219738 = B14_91955; ({ const Value t219739[] = {Value(3.3), Value(2.2), Value(0.7), Value(0.5), sd_91958, Value(1.4)}; invoke(t219738, NM(97), SITE(137986), t219739, uint32_t(6)); }); });
(void)({ const Value t219740 = B14_91955; ({ const Value t219741[] = {listed({listed({Value(0.0), Value(4.3)}), listed({Value(0.0), Value(1.44)})}), listed({Value(120.0), Value(84.0), Value(56.0)}), Value(0.1)}; invoke(t219740, NM(49), SITE(137987), t219741, uint32_t(3)); }); });
(void)({ const Value t219742 = B14_91955; ({ const Value t219743[] = {TX(13635), Value(0.0), Value(4.5), Value(0.46), listed({Value(110.0), Value(74.0), Value(48.0)})}; invoke(t219742, NM(39), SITE(137988), t219743, uint32_t(5)); }); });
(void)({ const Value t219744[] = {B14_91955, listed({Value(168.0), Value(136.0), Value(100.0)})}; call(G.ribs_3784, undefined, t219744, uint32_t(2)); });
return undefined;
}
// standing2 119924
Value w15348(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92051 = c[0]; Value X_92052 = c[1]; Value z_92053 = c[2]; Value o_92054 = c[3]; 
return ({ const Value t219873[] = {K2_92051, X_92052, z_92053, o_92054}; call(G.who_3870, undefined, t219873, uint32_t(4)); });
}
// L_ 121416
Value f15451(Value u_92712, Value A3_92707, Value B14_92708) { Globals& G = *now_; 
return listed({({ const Value t221844[] = {element(A3_92707, 0.0), element(B14_92708, 0.0), u_92712}; call(G.mix3_265, undefined, t221844, uint32_t(3)); }), Value(({ Value t221847 = add(({ const Value t221845[] = {element(A3_92707, 1.0), element(B14_92708, 1.0), u_92712}; call(G.mix3_265, undefined, t221845, uint32_t(3)); }), Value(1.0)); (num(t221847) - ({ double t221846 = (20.0 * num(u_92712)); (t221846 * (1.0 - num(u_92712))); })); }))});
}
// rgb9 122126
Value w15524(const Call& c) { (void)c;     Value a2_93029 = c[0]; Value b_93030 = c[1]; Value t_93031 = c[2]; 
return ({ const Value t222490 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t222491[] = {Value(function(w15525, "", 1, {a2_93029, b_93030, t_93031}, 2))}; invoke(t222490, NM(16), SITE(139607), t222491, uint32_t(1)); }); });
}
// chochin 122304
Value w15548(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93206 = c[0]; Value P15_93207 = c[1]; Value x_93208 = c[2]; Value y_93209 = c[3]; Value w_93210 = c[4]; Value h4_93211 = c[5]; Value t_93212 = c[6]; Value t222826 = c[7]; if (t222826.undef()) t222826 = listed({Value(216.0), Value(48.0), Value(40.0)}); Value q2_93213 = t222826; Value t222827 = c[8]; if (t222827.undef()) t222827 = listed({Value(30.0), Value(20.0), Value(20.0)}); Value ink2_93214 = t222827; Value t222828 = c[9]; if (t222828.undef()) t222828 = Value(1.0); Value on14_93215 = t222828; 
double n3_93216 = (num(({ const Value t222829[] = {K2_93206}; call(G.eve3_3926, undefined, t222829, uint32_t(1)); })) * num(on14_93215));
if ((n3_93216 > 0.02)) {
(void)({ const Value t222830[] = {K2_93206, ({ const Value t222831 = P15_93207; ({ const Value t222832[] = {x_93208}; invoke(t222831, NM(481), SITE(139785), t222832, uint32_t(1)); }); }), ({ const Value t222833 = P15_93207; ({ const Value t222834[] = {y_93209}; invoke(t222833, NM(485), SITE(139786), t222834, uint32_t(1)); }); }), Value(((Jmax(num(w_93210), num(h4_93211)) * 1.5) * num(get(P15_93207, NM(302), SITE(139787))))), listed({Value(255.0), Value(120.0), Value(70.0)}), Value((0.34 * n3_93216))}; call(G.glow3_3197, undefined, t222830, uint32_t(6)); });
}
const Value t222835 = K2_93206; needObject(t222835); Value c2_93217 = get(t222835, NM(186), SITE(139788));
(void)({ const Value t222836 = c2_93217; invoke(t222836, NM(119), SITE(139789), nullptr, uint32_t(0)); });
(void)({ const Value t222837 = c2_93217; ({ const Value t222838[] = {({ const Value t222839 = P15_93207; ({ const Value t222840[] = {x_93208}; invoke(t222839, NM(481), SITE(139790), t222840, uint32_t(1)); }); }), ({ const Value t222841 = P15_93207; ({ const Value t222842[] = {y_93209}; invoke(t222841, NM(485), SITE(139791), t222842, uint32_t(1)); }); }), Value(({ double t222843 = (num(w_93210) / 2.0); (t222843 * num(get(P15_93207, NM(302), SITE(139792)))); })), Value(({ double t222844 = (num(h4_93211) / 2.0); (t222844 * num(get(P15_93207, NM(302), SITE(139793)))); })), Value(0.0), Value(0.0), Value(G.TAU54_3905)}; invoke(t222837, NM(324), SITE(139794), t222838, uint32_t(7)); }); });
(void)({ const Value t222848 = ({ const Value t222845[] = {K2_93206, ({ const Value t222846 = K2_93206; ({ const Value t222847[] = {q2_93213, listed({Value(255.0), Value(170.0), Value(90.0)}), Value((0.28 * n3_93216))}; invoke(t222846, NM(480), SITE(139795), t222847, uint32_t(3)); }); }), on14_93215}; call(G.lit6_3928, undefined, t222845, uint32_t(3)); }); set(c2_93217, NM(27), t222848, SITE(139796)); t222848; });
(void)({ const Value t222849 = c2_93217; invoke(t222849, NM(204), SITE(139797), nullptr, uint32_t(0)); });
if (((num(w_93210) * num(get(P15_93207, NM(302), SITE(139798)))) > 5.0)) {
{
(void)({ const Value t222851 = ({ const Value t222850[] = {K2_93206, Value(0.3)}; call(G.shade9_3934, undefined, t222850, uint32_t(2)); }); set(c2_93217, NM(289), t222851, SITE(139799)); t222851; });
(void)({ const Value t222852 = c2_93217; invoke(t222852, NM(291), SITE(139800), nullptr, uint32_t(0)); });
}
}
if (((num(h4_93211) * num(get(P15_93207, NM(302), SITE(139801)))) > 12.0)) {
(void)({ const Value t222853 = P15_93207; ({ const Value t222854[] = {({ const Value t222855 = listed({Value(0.3), Value(0.1), Value((-0.1)), Value((-0.3))}); ({ const Value t222856[] = {Value(function(w15549, "", 1, {x_93208, w_93210, y_93209, h4_93211}, 2))}; invoke(t222855, NM(16), SITE(139802), t222856, uint32_t(1)); }); }), ({ const Value t222857[] = {K2_93206, Value(0.16)}; call(G.shade9_3934, undefined, t222857, uint32_t(2)); }), Value(0.6)}; invoke(t222853, NM(210), SITE(139803), t222854, uint32_t(3)); }); });
}
for (Walk t222858(listed({Value((-1.0)), Value(1.0)})); t222858.next();) { Value d_93219 = t222858.now();
(void)({ const Value t222859 = P15_93207; ({ const Value t222860[] = {Value((num(x_93208) - (num(w_93210) * 0.3))), Value(({ Value t222861 = add(y_93209, Value(((num(d_93219) * num(h4_93211)) * 0.48))); (num(t222861) - (num(h4_93211) * 0.04)); })), Value((num(w_93210) * 0.6)), Value((num(h4_93211) * 0.08)), ({ const Value t222863 = ({ const Value t222862[] = {K2_93206}; call(G.near6_3193, undefined, t222862, uint32_t(1)); }); ({ const Value t222864[] = {listed({Value(38.0), Value(34.0), Value(34.0)})}; call(t222863, undefined, t222864, uint32_t(1)); }); }), Value(false)}; invoke(t222859, NM(488), SITE(139804), t222860, uint32_t(6)); }); });
}
if (truthy(t_93212)) {
(void)({ const Value t222865[] = {K2_93206, P15_93207, t_93212, x_93208, add(add(y_93209, Value(((num(lengthOf(({ Arr* t222866 = array(1); spread(t222866, t_93212); Value{t222866}; }), SITE(139805))) * num(h4_93211)) * 0.13))), Value(0.02)), Value((num(h4_93211) * 0.24)), ({ const Value t222867 = K2_93206; ({ const Value t222868[] = {ink2_93214, Value(0.92)}; invoke(t222867, NM(479), SITE(139806), t222868, uint32_t(2)); }); })}; call(G.down2_3925, undefined, t222865, uint32_t(7)); });
}
return undefined;
}
// at19 122506
Value w15579(const Call& c) { (void)c;   const Value P15_93384 = c.fn->held_()[0]; const Value a2_93385 = c.fn->held_()[1]; const Value h4_93386 = c.fn->held_()[2]; const Value w_93391 = c.fn->held_()[3]; const Value y02_93390 = c.fn->held_()[4];  const Value t223159 = listOf(c[0]); Value x_93398 = element(t223159, 0.0); Value y_93399 = element(t223159, 1.0); 
return listed({({ const Value t223160 = P15_93384; ({ const Value t223161[] = {add(a2_93385, Value(((num(x_93398) * num(h4_93386)) * num(w_93391))))}; invoke(t223160, NM(481), SITE(139893), t223161, uint32_t(1)); }); }), ({ const Value t223162 = P15_93384; ({ const Value t223163[] = {add(y02_93390, Value((num(y_93399) * num(h4_93386))))}; invoke(t223162, NM(485), SITE(139894), t223163, uint32_t(1)); }); })});
}
// greenhouses 125339
Value w15683(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93971 = c[0]; Value i_93972 = c[1]; Value T6_93973 = c[2]; 
Value P15_93974 = ({ const Value t224194[] = {K2_93971, T6_93973}; call(G.at10_4034, undefined, t224194, uint32_t(2)); }); Value f3_93975 = ({ const Value t224195[] = {K2_93971}; call(G.near6_3193, undefined, t224195, uint32_t(1)); }); double n3_93976 = (4.0 + double(i32((num(({ const Value t224196 = T6_93973; ({ const Value t224197[] = {Value(1.0)}; invoke(t224196, NM(61), SITE(140439), t224197, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double e_93977 = 0.0;
for (; (e_93977 < n3_93976); (e_93977 = (e_93977 + 1.0))) {
{
double a2_93978 = ((e_93977 - (n3_93976 / 2.0)) * 7.4); double on14_93979 = ({ Value t224202 = ({ const Value t224199[] = {K2_93971}; call(G.eve3_3926, undefined, t224199, uint32_t(1)); }); (num(t224202) * (less(({ const Value t224200 = T6_93973; ({ const Value t224201[] = {Value((10.0 + e_93977))}; invoke(t224200, NM(61), SITE(140440), t224201, uint32_t(1)); }); }), Value(0.4), 0) ? 0.8 : 0.0)); });
(void)({ const Value t224203 = P15_93974; ({ const Value t224204[] = {listed({listed({Value(a2_93978), Value(0.0)}), listed({Value(a2_93978), Value(2.0), Value((a2_93978 + 0.8)), Value(2.8)}), listed({Value((a2_93978 + 3.3)), Value(4.6), Value((a2_93978 + 5.8)), Value(2.8)}), listed({Value((a2_93978 + 6.6)), Value(2.0), Value((a2_93978 + 6.6)), Value(0.0)})}), ({ const Value t224205 = K2_93971; ({ const Value t224206[] = {({ const Value t224207 = K2_93971; ({ const Value t224208[] = {({ const Value t224209 = K2_93971; ({ const Value t224210[] = {({ const Value t224211 = get(K2_93971, NM(207), SITE(140441)); ({ const Value t224212[] = {listed({Value(206.0), Value(216.0), Value(214.0)})}; invoke(t224211, NM(193), SITE(140442), t224212, uint32_t(1)); }); }), get(get(K2_93971, NM(207), SITE(140443)), NM(506), SITE(140444)), Value(0.3)}; invoke(t224209, NM(480), SITE(140445), t224210, uint32_t(3)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value(on14_93979)}; invoke(t224207, NM(480), SITE(140446), t224208, uint32_t(3)); }); }), Value(0.92)}; invoke(t224205, NM(479), SITE(140447), t224206, uint32_t(2)); }); })}; invoke(t224203, NM(722), SITE(140448), t224204, uint32_t(2)); }); });
(void)({ const Value t224213 = P15_93974; ({ const Value t224214[] = {listed({listed({listed({Value((a2_93978 + 3.3)), Value(0.0)}), listed({Value((a2_93978 + 3.3)), Value(3.7)})}), listed({listed({Value((a2_93978 + 0.4)), Value(2.0)}), listed({Value((a2_93978 + 6.2)), Value(2.0)})})}), ({ const Value t224215[] = {listed({Value(160.0), Value(166.0), Value(164.0)})}; call(f3_93975, undefined, t224215, uint32_t(1)); }), Value(0.8)}; invoke(t224213, NM(210), SITE(140449), t224214, uint32_t(3)); }); });
(void)({ const Value t224216 = P15_93974; ({ const Value t224217[] = {Value((a2_93978 + 2.3)), Value(0.0), Value(2.0), Value(2.0), ({ const Value t224218[] = {listed({Value(188.0), Value(198.0), Value(196.0)})}; call(f3_93975, undefined, t224218, uint32_t(1)); })}; invoke(t224216, NM(488), SITE(140450), t224217, uint32_t(5)); }); });
}
} }
(void)f3987(K2_93971, P15_93974, (((-n3_93976) * 3.7) - 2.0), 2.8, listed({Value(226.0), Value(62.0), Value(70.0)}), TX(13688), undefined);
(void)f3987(K2_93971, P15_93974, (((-n3_93976) * 3.7) - 3.4), 2.8, listed({Value(250.0), Value(246.0), Value(236.0)}), TX(13689), undefined);
return undefined;
}
// y 125536
double f15706(double u_94134, Value K2_94124) { 
return ((14.0 - (5.0 * std::sin((u_94134 * M_PI)))) + (0.2 * std::sin(((num(get(K2_94124, NM(507), SITE(140673))) * 0.9) + (u_94134 * 6.0)))));
}
// gassho 125994
Value w15745(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94448 = c[0]; Value i_94449 = c[1]; Value T6_94450 = c[2]; 
Value P15_94451 = ({ const Value t225711[] = {K2_94448, T6_94450}; call(G.at10_4034, undefined, t225711, uint32_t(2)); }); Value s2_94452 = get(i_94449, NM(516), SITE(141209));
for (Walk t225712(listed({listed({Value(16.0), Value(0.8), Value(1.0)}), listed({Value((-15.0)), Value(0.86), Value(2.0)}), listed({Value(0.0), Value(1.0), Value(0.0)})})); t225712.next();) { const Value t225713 = listOf(t225712.now()); Value a2_94453 = element(t225713, 0.0); Value k_94454 = element(t225713, 1.0); Value e_94455 = element(t225713, 2.0);
(void)f4015(K2_94448, P15_94451, a2_94453, k_94454, add(s2_94452, e_94455));
}
(void)({ const Value t225714[] = {K2_94448, P15_94451, listed({listed({Value((-24.0)), Value(15.0), TX(2388)}), listed({Value(25.0), Value(17.0), TX(2388)}), listed({Value(9.0), Value(5.0), TX(2539)})}), s2_94452}; call(G.trees_4039, undefined, t225714, uint32_t(4)); });
return undefined;
}
// monkeybath 125999
Value w15746(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94456 = c[0]; Value i_94457 = c[1]; Value T6_94458 = c[2]; 
Value P15_94459 = ({ const Value t225715[] = {K2_94456, T6_94458}; call(G.at10_4034, undefined, t225715, uint32_t(2)); }); Value f3_94460 = ({ const Value t225716[] = {K2_94456}; call(G.near6_3193, undefined, t225716, uint32_t(1)); }); Value s2_94461 = get(i_94457, NM(516), SITE(141210));
{ double e_94462 = 0.0;
for (; (e_94462 < 9.0); (e_94462 = (e_94462 + 1.0))) {
(void)({ const Value t225718 = P15_94459; ({ const Value t225719[] = {({ const Value t225720[] = {add(s2_94461, Value(e_94462)), Value(((-6.0) + (e_94462 * 1.5))), Value((0.3 + (0.3 * Jpow(std::sin((e_94462 * 1.4)), 2.0)))), Value(1.0), Value(0.7), Value(8.0), Value(0.3)}; call(G.blob2_3209, undefined, t225720, uint32_t(7)); }), ({ const Value t225721[] = {(truthy(({ const bool t225722 = less(get(K2_94456, NM(559), SITE(141211)), Value(0.4), 1); !t225722 ? Value(t225722) : Value(double(i32(e_94462) & i32(1.0))); })) ? listed({Value(222.0), Value(228.0), Value(234.0)}) : listed({Value(120.0), Value(118.0), Value(112.0)}))}; call(f3_94460, undefined, t225721, uint32_t(1)); })}; invoke(t225718, NM(487), SITE(141212), t225719, uint32_t(2)); }); });
} }
(void)({ const Value t225723 = P15_94459; ({ const Value t225724[] = {listed({listed({Value((-5.0)), Value((-0.1))}), listed({Value((-4.0)), Value(0.4)}), listed({Value(5.0), Value(0.4)}), listed({Value(6.0), Value((-0.1))}), listed({Value(5.0), Value((-0.7))}), listed({Value((-4.0)), Value((-0.7))})}), ({ const Value t225725 = K2_94456; ({ const Value t225726[] = {({ const Value t225727 = K2_94456; ({ const Value t225728[] = {get(get(K2_94456, NM(207), SITE(141213)), NM(506), SITE(141214)), ({ const Value t225729 = get(K2_94456, NM(207), SITE(141215)); ({ const Value t225730[] = {listed({Value(130.0), Value(160.0), Value(158.0)})}; invoke(t225729, NM(193), SITE(141216), t225730, uint32_t(1)); }); }), Value(0.5)}; invoke(t225727, NM(480), SITE(141217), t225728, uint32_t(3)); }); })}; invoke(t225725, NM(479), SITE(141218), t225726, uint32_t(1)); }); }), Value(false)}; invoke(t225723, NM(487), SITE(141219), t225724, uint32_t(3)); }); });
{ double e_94463 = 0.0;
for (; (e_94463 < 6.0); (e_94463 = (e_94463 + 1.0))) {
{
double a2_94464 = ((-4.0) + (e_94463 * 1.7));
if ((Jmod(e_94463, 3.0) < 2.0)) {
{
(void)({ const Value t225732 = P15_94459; ({ const Value t225733[] = {Value(a2_94464), Value(0.5), Value(0.26), ({ const Value t225734[] = {listed({Value(134.0), Value(116.0), Value(98.0)})}; call(f3_94460, undefined, t225734, uint32_t(1)); })}; invoke(t225732, NM(349), SITE(141220), t225733, uint32_t(4)); }); });
(void)({ const Value t225735 = P15_94459; ({ const Value t225736[] = {Value((a2_94464 + 0.06)), Value(0.5), Value(0.15), ({ const Value t225737[] = {listed({Value(206.0), Value(120.0), Value(104.0)})}; call(f3_94460, undefined, t225737, uint32_t(1)); }), Value(false)}; invoke(t225735, NM(349), SITE(141221), t225736, uint32_t(5)); }); });
}
} else {
(void)({ const Value t225738 = K2_94456; ({ const Value t225739[] = {TX(1034), add(get(i_94457, NM(103), SITE(141222)), Value(a2_94464)), get(i_94457, NM(522), SITE(141223)), made(SHAPE(2224), {Value((truthy(double(i32(e_94463) & i32(1.0))) ? 1.0 : (-1.0))), TX(13724), TX(13725)})}; invoke(t225738, NM(1161), SITE(141224), t225739, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t225740[] = {K2_94456, P15_94459, Value((-5.2)), Value(6.2), Value((-0.62)), s2_94461, Value(9.0)}; call(G.rim3_4057, undefined, t225740, uint32_t(7)); });
{ double e_94465 = 0.0;
for (; (e_94465 < 3.0); (e_94465 = (e_94465 + 1.0))) {
(void)({ const Value t225742[] = {K2_94456, P15_94459, Value(((-3.0) + (e_94465 * 3.4))), Value(0.3), Value(1.5), Value(6.0), Value(0.9), add(s2_94461, Value(e_94465))}; call(G.steam_3975, undefined, t225742, uint32_t(8)); });
} }
(void)({ const Value t225743[] = {K2_94456, P15_94459, listed({listed({Value((-9.0)), Value(9.0), TX(2478)}), listed({Value(9.0), Value(13.0), TX(2388)}), listed({Value(12.0), Value(11.0), TX(2388)})}), s2_94461}; call(G.trees_4039, undefined, t225743, uint32_t(4)); });
return undefined;
}
// uni 126405
Value w15776(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94645 = c[0]; Value i_94646 = c[1]; Value j_94647 = c[2]; 
bool summer3_94648 = (less(get(get(K2_94645, NM(504), SITE(141424)), NM(608), SITE(141425)), Value(19.0), 1) || (less(({ const Value t226124[] = {K2_94645}; call(G.dayOf2_3914, undefined, t226124, uint32_t(1)); }), Value(150.0), 1) && less(({ const Value t226125[] = {K2_94645}; call(G.dayOf2_3914, undefined, t226125, uint32_t(1)); }), Value(272.0), 0)));
return ({ Obj* t226126 = object(5); copyInto(t226126, ({ const Value t226127 = K2_94645; ({ const Value t226128[] = {add(Value((num(i_94646) * 5.0)), j_94647)}; invoke(t226127, NM(578), SITE(141426), t226128, uint32_t(1)); }); })); t226126->put(NM(588), (summer3_94648 ? TX(2522) : TX(13731))); t226126->put(NM(258), TX(13731)); t226126->put(NM(84), (truthy(Jmod(num(j_94647), 2.0)) ? TX(510) : ({ 0.0; undefined; }))); t226126->put(NM(790), TX(13732)); Value{t226126}; });
}
// one11 126884
Value f15831(Value X_95010, Value j_95011, Value dir_95012, Value u_95013, Value K2_95002, Value q2_95003, Value summer3_95006, bool par_95008, Value T6_95004) { Globals& G = *now_; 
(void)({ Value t227191 = get(q2_95003, NM(522), SITE(142022)); Value t227192 = add(Value((num(get(q2_95003, NM(532), SITE(142023))) * 3.0)), j_95011); f4031(K2_95002, X_95010, t227191, t227192, made(SHAPE(2227), {summer3_95006, dir_95012, (equal(u_95013, ({ 0.0; undefined; })) ? ({ 0.0; undefined; }) : add(Value((num(({ const Value t227190[] = {u_95013}; call(G.step3_4078, undefined, t227190, uint32_t(1)); })) * 1.25)), j_95011)), Value((equal(j_95011, Value(1.0)) ? 1.0 : 0.0))})); });
if ((par_95008 && !truthy(j_95011))) {
{
Value P15_95014 = ({ const Value t227193[] = {K2_95002, ({ const Value t227194 = K2_95002; ({ const Value t227195[] = {X_95010, get(q2_95003, NM(522), SITE(142024))}; invoke(t227194, NM(523), SITE(142025), t227195, uint32_t(2)); }); }), ({ const Value t227196 = K2_95002; ({ const Value t227197[] = {({ const Value t227198 = get(K2_95002, NM(515), SITE(142026)); ({ const Value t227199[] = {X_95010}; invoke(t227198, NM(42), SITE(142027), t227199, uint32_t(1)); }); }), get(q2_95003, NM(522), SITE(142028))}; invoke(t227196, NM(524), SITE(142029), t227197, uint32_t(2)); }); }), get(T6_95004, NM(302), SITE(142030)), get(T6_95004, NM(190), SITE(142031)), dir_95012}; call(G.pen6_3917, undefined, t227193, uint32_t(6)); }); Value f3_95015 = ({ const Value t227200[] = {K2_95002}; call(G.near6_3193, undefined, t227200, uint32_t(1)); }); Value c2_95016 = ({ Value t227202 = listed({listed({Value(196.0), Value(50.0), Value(56.0)}), listed({Value(110.0), Value(80.0), Value(140.0)}), listed({Value(230.0), Value(214.0), Value(190.0)})}); element(t227202, ({ const Value t227201[] = {get(q2_95003, NM(532), SITE(142032)), Value(3.0)}; call(G.mod2_3980, undefined, t227201, uint32_t(2)); })); });
(void)({ const Value t227203 = P15_95014; ({ const Value t227204[] = {listed({listed({listed({Value(0.14), Value(1.1)}), listed({Value((-0.06)), Value(2.1)})})}), ({ const Value t227205[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_95015, undefined, t227205, uint32_t(1)); }), Value(1.0)}; invoke(t227203, NM(210), SITE(142033), t227204, uint32_t(3)); }); });
(void)({ const Value t227206 = P15_95014; ({ const Value t227207[] = {listed({listed({Value((-0.66)), Value(1.78)}), listed({Value((-0.44)), Value(2.16), Value((-0.02)), Value(2.24)}), listed({Value(0.42), Value(2.1), Value(0.56), Value(1.72)})}), ({ const Value t227208[] = {c2_95016}; call(f3_95015, undefined, t227208, uint32_t(1)); })}; invoke(t227206, NM(722), SITE(142034), t227207, uint32_t(2)); }); });
(void)({ const Value t227209 = P15_95014; ({ const Value t227210[] = {listed({listed({listed({Value((-0.3)), Value(1.86)}), listed({Value((-0.02)), Value(2.24)})}), listed({listed({Value(0.2), Value(1.86)}), listed({Value((-0.02)), Value(2.24)})})}), ({ const Value t227211[] = {({ const Value t227212[] = {c2_95016, G.WHITE25_3906, Value(0.4)}; call(G.rgb9_3921, undefined, t227212, uint32_t(3)); })}; call(f3_95015, undefined, t227211, uint32_t(1)); }), Value(0.8)}; invoke(t227209, NM(210), SITE(142035), t227210, uint32_t(3)); }); });
}
}
return undefined;
}
Value w15831(const Call& c) { (void)c; const Value K2_95002 = c.fn->held_()[0]; const Value q2_95003 = c.fn->held_()[1]; const Value summer3_95006 = c.fn->held_()[2]; const bool par_95008 = truthy(c.fn->held_()[3]); const Value T6_95004 = c.fn->held_()[4]; return Value(f15831(c[0], c[1], c[2], c[3], K2_95002, q2_95003, summer3_95006, par_95008, T6_95004)); }
// dango 127002
Value w15844(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95090 = c[0]; Value q2_95091 = c[1]; Value T6_95092 = c[2]; 
Value P15_95093 = ({ const Value t227489[] = {K2_95090, T6_95092}; call(G.at11_4073, undefined, t227489, uint32_t(2)); }); Value f3_95094 = ({ const Value t227490[] = {K2_95090}; call(G.near6_3193, undefined, t227490, uint32_t(1)); });
(void)({ const Value t227491 = T6_95092; ({ const Value t227492[] = {get(T6_95092, NM(7), SITE(142185)), get(T6_95092, NM(8), SITE(142186)), Value(1.8)}; invoke(t227491, NM(239), SITE(142187), t227492, uint32_t(3)); }); });
(void)({ const Value t227493[] = {K2_95090, P15_95093, Value(2.8), ({ Value t227495 = listed({TX(13727), TX(13782), TX(13783), TX(2463)}); element(t227495, ({ const Value t227494[] = {get(q2_95091, NM(532), SITE(142188)), Value(4.0)}; call(G.mod2_3980, undefined, t227494, uint32_t(2)); })); }), listed({Value(90.0), Value(130.0), Value(70.0)}), listed({listed({Value(240.0), Value(150.0), Value(170.0)}), listed({Value(240.0), Value(240.0), Value(230.0)}), listed({Value(130.0), Value(160.0), Value(90.0)})}), get(q2_95091, NM(532), SITE(142189))}; call(G.stand4_4080, undefined, t227493, uint32_t(7)); });
(void)({ const Value t227496 = P15_95093; ({ const Value t227497[] = {Value(1.8), Value(0.0), Value(1.9), Value(0.42), ({ const Value t227498[] = {listed({Value(176.0), Value(40.0), Value(44.0)})}; call(f3_95094, undefined, t227498, uint32_t(1)); })}; invoke(t227496, NM(488), SITE(142190), t227497, uint32_t(5)); }); });
(void)({ double t227499 = (num(get(q2_95091, NM(103), SITE(142191))) - 0.5); Value t227500 = add(get(q2_95091, NM(522), SITE(142192)), Value(0.3)); Value t227501 = get(q2_95091, NM(532), SITE(142193)); f4031(K2_95090, Value(t227499), t227500, t227501, made(SHAPE(2229), {listed({Value(70.0), Value(92.0), Value(140.0)}), listed({Value(236.0), Value(232.0), Value(220.0)})})); });
(void)({ const Value t227502 = K2_95090; ({ const Value t227503[] = {add(get(q2_95091, NM(103), SITE(142194)), Value(2.3)), Value((num(get(q2_95091, NM(522), SITE(142195))) - 0.1)), ({ Obj* t227504 = object(3); copyInto(t227504, ({ const Value t227505 = K2_95090; ({ const Value t227506[] = {add(get(q2_95091, NM(532), SITE(142196)), Value(2.0))}; invoke(t227505, NM(578), SITE(142197), t227506, uint32_t(1)); }); })); t227504->put(NM(361), TX(1323)); t227504->put(NM(370), Value(1.0)); Value{t227504}; })}; invoke(t227502, NM(579), SITE(142198), t227503, uint32_t(3)); }); });
Value c2_95095 = listed({listed({Value(196.0), Value(40.0), Value(44.0)})});
(void)({ const Value t227507 = P15_95093; ({ const Value t227508[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(2.5)})})}), ({ const Value t227509[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_95094, undefined, t227509, uint32_t(1)); }), Value(1.3)}; invoke(t227507, NM(210), SITE(142199), t227508, uint32_t(3)); }); });
(void)({ const Value t227510 = P15_95093; ({ const Value t227511[] = {listed({listed({Value(2.0), Value(2.2)}), listed({Value(3.4), Value(2.75)}), listed({Value(4.8), Value(2.2)})}), ({ const Value t227512[] = {element(c2_95095, 0.0)}; call(f3_95094, undefined, t227512, uint32_t(1)); })}; invoke(t227510, NM(487), SITE(142200), t227511, uint32_t(2)); }); });
return undefined;
}
// bearsign 127302
Value w15878(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95311 = c[0]; Value q2_95312 = c[1]; Value T6_95313 = c[2]; 
Value P15_95314 = ({ const Value t228127[] = {K2_95311, T6_95313}; call(G.at11_4073, undefined, t228127, uint32_t(2)); }); Value f3_95315 = ({ const Value t228128[] = {K2_95311}; call(G.near6_3193, undefined, t228128, uint32_t(1)); });
(void)({ const Value t228129[] = {K2_95311, P15_95314, Value(0.0), Value(2.5)}; call(G.mast3_4082, undefined, t228129, uint32_t(4)); });
(void)({ const Value t228130 = P15_95314; ({ const Value t228131[] = {Value((-0.65)), Value(1.2), Value(1.3), Value(1.4), ({ const Value t228132[] = {listed({Value(240.0), Value(200.0), Value(50.0)})}; call(f3_95315, undefined, t228132, uint32_t(1)); })}; invoke(t228130, NM(488), SITE(142560), t228131, uint32_t(5)); }); });
(void)({ const Value t228133 = P15_95314; ({ const Value t228134[] = {listed({listed({Value((-0.42)), Value(1.74)}), listed({Value((-0.4)), Value(2.2), Value(0.0), Value(2.24)}), listed({Value(0.4), Value(2.2), Value(0.42), Value(1.74)}), listed({Value(0.2), Value(1.6), Value(0.0), Value(1.62)}), listed({Value((-0.2)), Value(1.6), Value((-0.42)), Value(1.74)})}), ({ const Value t228135[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; call(f3_95315, undefined, t228135, uint32_t(1)); })}; invoke(t228133, NM(722), SITE(142561), t228134, uint32_t(2)); }); });
(void)({ const Value t228136 = P15_95314; ({ const Value t228137[] = {Value((-0.28)), Value(2.2), Value(0.1), ({ const Value t228138[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; call(f3_95315, undefined, t228138, uint32_t(1)); }), Value(false)}; invoke(t228136, NM(349), SITE(142562), t228137, uint32_t(5)); }); });
(void)({ const Value t228139 = P15_95314; ({ const Value t228140[] = {Value(0.28), Value(2.2), Value(0.1), ({ const Value t228141[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; call(f3_95315, undefined, t228141, uint32_t(1)); }), Value(false)}; invoke(t228139, NM(349), SITE(142563), t228140, uint32_t(5)); }); });
(void)({ const Value t228142 = P15_95314; ({ const Value t228143[] = {TX(13809), Value(0.0), Value(1.3), Value(0.22), ({ const Value t228144[] = {listed({Value(190.0), Value(40.0), Value(36.0)})}; call(f3_95315, undefined, t228144, uint32_t(1)); })}; invoke(t228142, NM(39), SITE(142564), t228143, uint32_t(5)); }); });
return undefined;
}
// roof 127614
Value w15908(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95481 = c[0]; Value i_95482 = c[1]; Value B14_95483 = c[2]; Value T6_95484 = c[3]; Value box11_95485 = c[4]; 
Value own9_95486 = ({ const Value t228560[] = {i_95482, T6_95484}; call(G.lark_4100, undefined, t228560, uint32_t(2)); }); Value P15_95487 = ({ const Value t228561[] = {K2_95481, ({ const Value t228562 = B14_95483; ({ const Value t228563[] = {Value(0.0)}; invoke(t228562, NM(481), SITE(142794), t228563, uint32_t(1)); }); }), ({ const Value t228564 = B14_95483; ({ const Value t228565[] = {Value(0.0)}; invoke(t228564, NM(485), SITE(142795), t228565, uint32_t(1)); }); }), get(B14_95483, NM(302), SITE(142796)), get(T6_95484, NM(190), SITE(142797))}; call(G.pen6_3917, undefined, t228561, uint32_t(5)); }); Value F6_95488 = ({ const Value t228566[] = {Value(22.0)}; call(box11_95485, undefined, t228566, uint32_t(1)); }); double y_95489 = 4.9; const Value t228567 = K2_95481; needObject(t228567); Value c2_95491 = get(t228567, NM(186), SITE(142798)); Value L5_95492 = get(t228567, NM(207), SITE(142799)); Value acc_95493 = f15909(get(T6_95484, NM(1089), SITE(142800)), K2_95481, T6_95484);
(void)({ const Value t228568 = c2_95491; invoke(t228568, NM(119), SITE(142801), nullptr, uint32_t(0)); });
(void)({ const Value t228569 = c2_95491; ({ const Value t228570[] = {({ const Value t228571 = B14_95483; ({ const Value t228572[] = {Value((-13.0))}; invoke(t228571, NM(481), SITE(142802), t228572, uint32_t(1)); }); }), ({ const Value t228573 = B14_95483; ({ const Value t228574[] = {Value(y_95489)}; invoke(t228573, NM(485), SITE(142803), t228574, uint32_t(1)); }); })}; invoke(t228569, NM(326), SITE(142804), t228570, uint32_t(2)); }); });
(void)({ const Value t228575 = c2_95491; ({ const Value t228576[] = {({ const Value t228577 = B14_95483; ({ const Value t228578[] = {Value(13.0)}; invoke(t228577, NM(481), SITE(142805), t228578, uint32_t(1)); }); }), ({ const Value t228579 = B14_95483; ({ const Value t228580[] = {Value(y_95489)}; invoke(t228579, NM(485), SITE(142806), t228580, uint32_t(1)); }); })}; invoke(t228575, NM(276), SITE(142807), t228576, uint32_t(2)); }); });
(void)({ const Value t228581 = c2_95491; ({ const Value t228582[] = {({ const Value t228583 = F6_95488; ({ const Value t228584[] = {Value(13.0)}; invoke(t228583, NM(481), SITE(142808), t228584, uint32_t(1)); }); }), ({ const Value t228585 = F6_95488; ({ const Value t228586[] = {Value(y_95489)}; invoke(t228585, NM(485), SITE(142809), t228586, uint32_t(1)); }); })}; invoke(t228581, NM(276), SITE(142810), t228582, uint32_t(2)); }); });
(void)({ const Value t228587 = c2_95491; ({ const Value t228588[] = {({ const Value t228589 = F6_95488; ({ const Value t228590[] = {Value((-13.0))}; invoke(t228589, NM(481), SITE(142811), t228590, uint32_t(1)); }); }), ({ const Value t228591 = F6_95488; ({ const Value t228592[] = {Value(y_95489)}; invoke(t228591, NM(485), SITE(142812), t228592, uint32_t(1)); }); })}; invoke(t228587, NM(276), SITE(142813), t228588, uint32_t(2)); }); });
(void)({ const Value t228593 = c2_95491; invoke(t228593, NM(277), SITE(142814), nullptr, uint32_t(0)); });
(void)({ const Value t228601 = ({ const Value t228594 = K2_95481; ({ const Value t228595[] = {({ const Value t228596 = K2_95481; ({ const Value t228597[] = {({ const Value t228598 = T6_95484; ({ const Value t228599[] = {listed({Value(206.0), Value(208.0), Value(204.0)})}; invoke(t228598, NM(887), SITE(142815), t228599, uint32_t(1)); }); }), listed({Value(240.0), Value(246.0), Value(255.0)}), Value((0.7 * num(({ const Value t228600[] = {K2_95481}; call(G.eve3_3926, undefined, t228600, uint32_t(1)); }))))}; invoke(t228596, NM(480), SITE(142816), t228597, uint32_t(3)); }); })}; invoke(t228594, NM(479), SITE(142817), t228595, uint32_t(1)); }); }); set(c2_95491, NM(27), t228601, SITE(142818)); t228601; });
(void)({ const Value t228602 = c2_95491; invoke(t228602, NM(204), SITE(142819), nullptr, uint32_t(0)); });
(void)({ const Value t228603 = P15_95487; ({ const Value t228604[] = {Value((-13.4)), Value((y_95489 - 0.05)), Value(26.8), Value(1.1), f15909(listed({Value(240.0), Value(240.0), Value(236.0)}), K2_95481, T6_95484)}; invoke(t228603, NM(488), SITE(142820), t228604, uint32_t(5)); }); });
(void)({ const Value t228605 = P15_95487; ({ const Value t228606[] = {Value((-13.4)), Value((y_95489 - 0.05)), Value(26.8), Value(0.34), acc_95493, Value(false)}; invoke(t228605, NM(488), SITE(142821), t228606, uint32_t(6)); }); });
if (truthy(own9_95486)) {
{
(void)({ const Value t228607 = P15_95487; ({ const Value t228608[] = {Value((-13.4)), Value((y_95489 + 0.29)), Value(26.8), Value(0.09), f15909(G.PERSIMMON_1216, K2_95481, T6_95484), Value(false)}; invoke(t228607, NM(488), SITE(142822), t228608, uint32_t(6)); }); });
(void)({ const Value t228609 = P15_95487; ({ const Value t228610[] = {Value((-3.0)), Value((y_95489 + 0.02)), Value(6.0), Value(0.98), acc_95493, Value(false)}; invoke(t228609, NM(488), SITE(142823), t228610, uint32_t(6)); }); });
(void)({ const Value t228611 = P15_95487; ({ const Value t228612[] = {TX(11667), Value(0.0), Value((y_95489 + 0.22)), Value(0.72), ({ const Value t228613 = K2_95481; ({ const Value t228614[] = {(less(({ const Value t228617[] = {K2_95481}; call(G.eve3_3926, undefined, t228617, uint32_t(1)); }), Value(0.4), 1) ? G.WHITE25_3906 : ({ const Value t228615 = L5_95492; ({ const Value t228616[] = {G.WHITE25_3906}; invoke(t228615, NM(193), SITE(142824), t228616, uint32_t(1)); }); })), Value(0.98)}; invoke(t228613, NM(479), SITE(142825), t228614, uint32_t(2)); }); })}; invoke(t228611, NM(39), SITE(142826), t228612, uint32_t(5)); }); });
}
}
for (Walk t228618(({ Arr* t228620 = array(3); t228620->push(listed({Value((-8.0)), TX(13818), listed({Value(214.0), Value(48.0), Value(44.0)})})); spread(t228620, (truthy(own9_95486) ? Value(array()) : listed({listed({Value(0.0), TX(13819), listed({Value(214.0), Value(160.0), Value(30.0)})})}))); t228620->push(listed({Value(8.0), TX(13820), listed({Value(44.0), Value(140.0), Value(80.0)})})); Value{t228620}; })); t228618.next();) { const Value t228619 = listOf(t228618.now()); Value a2_95495 = element(t228619, 0.0); Value t_95496 = element(t228619, 1.0); Value q2_95497 = element(t228619, 2.0);
(void)({ const Value t228621 = P15_95487; ({ const Value t228622[] = {t_95496, a2_95495, Value((y_95489 + 0.42)), Value(0.46), ({ const Value t228623 = K2_95481; ({ const Value t228624[] = {(less(({ const Value t228629[] = {K2_95481}; call(G.eve3_3926, undefined, t228629, uint32_t(1)); }), Value(0.4), 1) ? ({ const Value t228625 = K2_95481; ({ const Value t228626[] = {q2_95497, G.WHITE25_3906, Value(0.1)}; invoke(t228625, NM(480), SITE(142827), t228626, uint32_t(3)); }); }) : ({ const Value t228627 = L5_95492; ({ const Value t228628[] = {q2_95497}; invoke(t228627, NM(193), SITE(142828), t228628, uint32_t(1)); }); })), Value(0.96)}; invoke(t228623, NM(479), SITE(142829), t228624, uint32_t(2)); }); })}; invoke(t228621, NM(39), SITE(142830), t228622, uint32_t(5)); }); });
}
if (less(({ const Value t228630[] = {K2_95481}; call(G.eve3_3926, undefined, t228630, uint32_t(1)); }), Value(0.01), 1)) {
{
(void)({ const Value t228635 = ({ const Value t228631 = K2_95481; ({ const Value t228632[] = {listed({Value(242.0), Value(248.0), Value(255.0)}), Value((0.9 * num(({ const Value t228633[] = {({ const Value t228634[] = {K2_95481}; call(G.eve3_3926, undefined, t228634, uint32_t(1)); }), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t228633, uint32_t(3)); }))))}; invoke(t228631, NM(479), SITE(142831), t228632, uint32_t(2)); }); }); set(c2_95491, NM(27), t228635, SITE(142832)); t228635; });
{ double e_95498 = (-11.0);
for (; (e_95498 <= 11.0); (void)(e_95498 = (e_95498 + 3.2))) {
(void)({ const Value t228637 = c2_95491; ({ const Value t228638[] = {({ const Value t228639 = B14_95483; ({ const Value t228640[] = {Value(e_95498)}; invoke(t228639, NM(481), SITE(142833), t228640, uint32_t(1)); }); }), ({ const Value t228641 = B14_95483; ({ const Value t228642[] = {Value((y_95489 - 0.12))}; invoke(t228641, NM(485), SITE(142834), t228642, uint32_t(1)); }); }), Value((1.7 * num(get(B14_95483, NM(302), SITE(142835))))), Value(1.7)}; invoke(t228637, NM(46), SITE(142836), t228638, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// function 131165
Value w16140(const Call& c) { (void)c;   const Value W9_96474 = c.fn->held_()[0];  Value x_96490 = c[0]; Value o_96491 = c[1]; 
return ({ const Value t230193 = W9_96474; ({ const Value t230194[] = {o_96491}; invoke(t230193, NM(140), SITE(143855), t230194, uint32_t(1)); }); });
}
// function 131181
Value w16143(const Call& c) { (void)c;   const Value U2_96502 = c.fn->held_()[0];  Value e_96508 = c[0]; 
return element(U2_96502, e_96508);
}
// function 131274
Value w16164(const Call& c) { (void)c;   const Value y_96636 = c.fn->held_()[0];   
return y_96636;
}
// mixc9 132273
Value w16248(const Call& c) { Globals& G = *now_; (void)c;     Value a2_97151 = c[0]; Value b_97152 = c[1]; Value t_97153 = c[2]; 
return listed({({ const Value t231090[] = {element(a2_97151, 0.0), element(b_97152, 0.0), t_97153}; call(G.mix3_265, undefined, t231090, uint32_t(3)); }), ({ const Value t231091[] = {element(a2_97151, 1.0), element(b_97152, 1.0), t_97153}; call(G.mix3_265, undefined, t231091, uint32_t(3)); }), ({ const Value t231092[] = {element(a2_97151, 2.0), element(b_97152, 2.0), t_97153}; call(G.mix3_265, undefined, t231092, uint32_t(3)); })});
}
// constructor 132909
Value w16257(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_97170 = c[0]; Value s2_97171 = c[1]; Value site_97172 = c[2]; 
(void)({ const Value t231116 = n3_97170; set(self, NM(126), t231116, SITE(144425)); t231116; });
(void)({ const Value t231117 = s2_97171; set(self, NM(103), t231117, SITE(144426)); t231117; });
(void)({ const Value t231118 = site_97172; set(self, NM(1903), t231118, SITE(144427)); t231118; });
(void)({ const double t231119 = ((num(n3_97170) * G.G13_4388) + 4.0); set(self, NM(481), Value(t231119), SITE(144428)); t231119; });
(void)({ const Value t231120 = Value(array()); set(self, NM(116), t231120, SITE(144429)); t231120; });
(void)({ const Value t231121 = Value(array()); set(self, NM(579), t231121, SITE(144430)); t231121; });
(void)({ const Value t231122 = Value(array()); set(self, NM(197), t231122, SITE(144431)); t231122; });
(void)({ const Value t231123 = Value(array()); set(self, NM(1920), t231123, SITE(144432)); t231123; });
(void)({ const double t231124 = 0.0; set(self, NM(532), Value(t231124), SITE(144433)); t231124; });
(void)({ const Value t231125 = listed({add(get(self, NM(481), SITE(144434)), Value(12.0)), Value(0.0)}); set(self, NM(127), t231125, SITE(144435)); t231125; });
return self;
}
// parasol 133143
Value w16285(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97362 = c[0]; Value d_97363 = c[1]; Value c2_97364 = c[2]; Value t231482 = c[3]; if (t231482.undef()) t231482 = Value(2.3); Value y_97365 = t231482; Value t231483 = c[4]; if (t231483.undef()) t231483 = Value(1.35); Value r4_97366 = t231483; 
(void)({ const Value t231484 = self; ({ const Value t231485[] = {X_97362, d_97363}; invoke(t231484, NM(81), SITE(144627), t231485, uint32_t(2)); }); });
(void)({ const Value t231486 = self; ({ const Value t231487[] = {X_97362, d_97363, Value(0.0), add(y_97365, Value(0.35)), Value(0.05), get(G.C2_4390, NM(559), SITE(144628))}; invoke(t231486, NM(700), SITE(144629), t231487, uint32_t(6)); }); });
for (Walk t231488(listed({listed({Value((-1.0)), Value((-0.4)), Value(0.8)}), listed({Value((-0.4)), Value(0.4), Value(1.0)}), listed({Value(0.4), Value(1.0), Value(0.86)})})); t231488.next();) { const Value t231489 = listOf(t231488.now()); Value a2_97367 = element(t231489, 0.0); Value b_97368 = element(t231489, 1.0); Value q2_97369 = element(t231489, 2.0);
(void)({ const Value t231490 = self; ({ const Value t231491[] = {listed({listed({add(X_97362, Value((num(a2_97367) * num(r4_97366)))), y_97365, Value((num(d_97363) - 0.5))}), listed({add(X_97362, Value((num(b_97368) * num(r4_97366)))), y_97365, Value((num(d_97363) - 0.5))}), listed({add(X_97362, Value((num(b_97368) * 0.06))), add(y_97365, Value(0.5)), d_97363}), listed({add(X_97362, Value((num(a2_97367) * 0.06))), add(y_97365, Value(0.5)), d_97363})}), ({ const Value t231492[] = {c2_97364, q2_97369}; call(G.dim10_4389, undefined, t231492, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t231490, NM(169), SITE(144630), t231491, uint32_t(4)); }); });
}
return undefined;
}
// tank 133376
Value w16311(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97568 = c[0]; Value d_97569 = c[1]; Value t231844 = c[2]; if (t231844.undef()) t231844 = Value(13.0); Value h4_97570 = t231844; Value t231845 = c[3]; if (t231845.undef()) t231845 = listed({Value(176.0), Value(180.0), Value(174.0)}); Value c2_97571 = t231845; 
(void)({ const Value t231846 = self; ({ const Value t231847[] = {X_97568, d_97569}; invoke(t231846, NM(81), SITE(144785), t231847, uint32_t(2)); }); });
double r4_97572 = 2.6;
for (Walk t231848(listed({Value((-1.7)), Value(1.7)})); t231848.next();) { Value a2_97573 = t231848.now();
for (Walk t231849(listed({Value((-1.7)), Value(1.7)})); t231849.next();) { Value e_97574 = t231849.now();
(void)({ const Value t231850 = self; ({ const Value t231851[] = {Value((num(add(X_97568, a2_97573)) - 0.2)), add(add(X_97568, a2_97573), Value(0.2)), Value((num(add(d_97569, e_97574)) - 0.2)), add(add(d_97569, e_97574), Value(0.2)), Value(0.0), h4_97570, ({ const Value t231852[] = {c2_97571, Value(0.84)}; call(G.dim10_4389, undefined, t231852, uint32_t(2)); })}; invoke(t231850, NM(488), SITE(144786), t231851, uint32_t(7)); }); });
}
}
for (Walk t231853(listed({Value((num(h4_97570) * 0.33)), Value((num(h4_97570) * 0.66))})); t231853.next();) { Value y_97575 = t231853.now();
(void)({ const Value t231854 = self; ({ const Value t231855[] = {Value((num(X_97568) - 1.8)), add(X_97568, Value(1.8)), Value((num(d_97569) - 1.8)), add(d_97569, Value(1.8)), y_97575, add(y_97575, Value(0.25)), ({ const Value t231856[] = {c2_97571, Value(0.78)}; call(G.dim10_4389, undefined, t231856, uint32_t(2)); })}; invoke(t231854, NM(488), SITE(144787), t231855, uint32_t(7)); }); });
}
{ double i_97576 = 0.0;
for (; (i_97576 < 8.0); (i_97576 = (i_97576 + 1.0))) {
{
double a2_97577 = ((((i_97576 + 0.5) / 8.0) * M_PI) * 2.0); double b_97578 = (a2_97577 + (M_PI / 4.0)); double f3_97580 = (0.8 + (0.2 * Jmax(0.0, (-std::sin((a2_97577 + 0.4))))));
if ((!truthy(get(self, NM(1850), SITE(144788))) && (std::sin(((a2_97577 + b_97578) / 2.0)) > 0.3))) {
continue;
}
(void)({ const Value t231858 = self; ({ const Value t231859[] = {listed({f16312(a2_97577, r4_97572, h4_97570, X_97568, d_97569), f16312(b_97578, r4_97572, h4_97570, X_97568, d_97569), f16312(b_97578, r4_97572, add(h4_97570, Value(3.0)), X_97568, d_97569), f16312(a2_97577, r4_97572, add(h4_97570, Value(3.0)), X_97568, d_97569)}), ({ const Value t231860[] = {c2_97571, Value(f3_97580)}; call(G.dim10_4389, undefined, t231860, uint32_t(2)); })}; invoke(t231858, NM(169), SITE(144789), t231859, uint32_t(2)); }); });
(void)({ const Value t231861 = self; ({ const Value t231862[] = {listed({f16312(a2_97577, (r4_97572 + 0.02), add(h4_97570, Value(2.2)), X_97568, d_97569), f16312(b_97578, (r4_97572 + 0.02), add(h4_97570, Value(2.2)), X_97568, d_97569), f16312(b_97578, (r4_97572 + 0.02), add(h4_97570, Value(2.7)), X_97568, d_97569), f16312(a2_97577, (r4_97572 + 0.02), add(h4_97570, Value(2.7)), X_97568, d_97569)}), ({ const Value t231863[] = {listed({Value(70.0), Value(108.0), Value(134.0)}), Value(f3_97580)}; call(G.dim10_4389, undefined, t231863, uint32_t(2)); })}; invoke(t231861, NM(169), SITE(144790), t231862, uint32_t(2)); }); });
(void)({ const Value t231864 = self; ({ const Value t231865[] = {listed({f16312(a2_97577, r4_97572, add(h4_97570, Value(3.0)), X_97568, d_97569), f16312(b_97578, r4_97572, add(h4_97570, Value(3.0)), X_97568, d_97569), f16312(b_97578, 0.2, add(h4_97570, Value(4.0)), X_97568, d_97569), f16312(a2_97577, 0.2, add(h4_97570, Value(4.0)), X_97568, d_97569)}), ({ const Value t231866[] = {c2_97571, Value((f3_97580 * 1.05))}; call(G.dim10_4389, undefined, t231866, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t231864, NM(169), SITE(144791), t231865, uint32_t(4)); }); });
}
} }
for (Walk t231867(listed({Value((-0.2)), Value(0.2)})); t231867.next();) { Value e_97584 = t231867.now();
(void)({ const Value t231868 = self; ({ const Value t231869[] = {add(add(X_97568, Value(1.95)), e_97584), Value((num(d_97569) - 1.95)), Value(0.0), h4_97570, Value(0.05), get(G.C2_4390, NM(1848), SITE(144792))}; invoke(t231868, NM(700), SITE(144793), t231869, uint32_t(6)); }); });
}
{ double i_97585 = 0.0;
for (; ({ double t231871 = i_97585; (t231871 < (num(h4_97570) / 0.8)); }); (i_97585 = (i_97585 + 1.0))) {
(void)({ const Value t231872 = self; ({ const Value t231873[] = {add(X_97568, Value(1.75)), add(X_97568, Value(2.15)), Value((0.4 + (i_97585 * 0.8))), Value((0.45 + (i_97585 * 0.8))), Value((num(d_97569) - 1.95)), get(G.C2_4390, NM(1848), SITE(144794))}; invoke(t231872, NM(568), SITE(144795), t231873, uint32_t(6)); }); });
} }
return undefined;
}
// up 133850
Value w16369(const Call& c) { (void)c;      
return TX(13857);
}
// pt 136267
Value f16523(Value f3_98718, Value o_98719, Value u_98720, Value out10_98698) { Globals& G = *now_; 
Value b_98721 = ({ const Value t234724[] = {f3_98718, o_98719}; call(G.lay3_4169, undefined, t234724, uint32_t(2)); });
return listed({({ Value t234725 = get(f3_98718, NM(7), SITE(146451)); add(t234725, element(b_98721, 0.0)); }), add(Value(({ Value t234726 = get(f3_98718, NM(552), SITE(146452)); (num(t234726) - num(get(out10_98698, NM(8), SITE(146453)))); })), u_98720), ({ Value t234727 = get(f3_98718, NM(522), SITE(146454)); add(t234727, element(b_98721, 1.0)); })});
}
Value w16523(const Call& c) { (void)c; const Value out10_98698 = c.fn->held_()[0]; return Value(f16523(c[0], c[1], c[2], out10_98698)); }
// function 136523
Value w16585(const Call& c) { (void)c;   const Value pt_98927 = c.fn->held_()[0]; const Value q2_99055 = c.fn->held_()[1]; const Value o_99044 = c.fn->held_()[2]; const double R6_99045 = num(c.fn->held_()[3]);  Value e_99056 = c[0]; Value u_99057 = c[1]; 
return ({ const Value t235244[] = {q2_99055, add(({ const Value t235245[] = {q2_99055}; call(o_99044, undefined, t235245, uint32_t(1)); }), e_99056), add(Value(R6_99045), u_99057)}; call(pt_98927, undefined, t235244, uint32_t(3)); });
}
// right 141250
Value w16954(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100568 = c[0]; Value z_100569 = c[1]; 
Value h4_100570 = ({ const Value t237857 = self; ({ const Value t237858[] = {X_100568, z_100569}; invoke(t237857, NM(3480), SITE(148668), t237858, uint32_t(2)); }); });
return (truthy(get(get(self, NM(4), SITE(148670)), NM(457), SITE(148671))) ? ({ const Value t237859 = self; ({ const Value t237860[] = {X_100568, Value((num(z_100569) - 45.0)), h4_100570}; invoke(t237859, NM(2054), SITE(148669), t237860, uint32_t(3)); }); }) : h4_100570);
}
// function 142074
Value w17077(const Call& c) { (void)c;   const Value X2_101327 = c.fn->held_()[0]; const Value r4_101328 = c.fn->held_()[1];  Value q2_101332 = c[0]; 
return Value(({ double t239423 = std::fabs((num(X2_101327) - num(get(q2_101332, NM(103), SITE(149984))))); less(Value(t239423), add(Value(60.0), r4_101328), 0); }));
}
// g 142355
Value f17130(Value q3_101579, double j2_101580, Value m3_101544) { Globals& G = *now_; 
double e_101581 = (M_PI * num(({ const Value t239950[] = {Value(((j2_101580 - 1.0) / (num(lengthOf(m3_101544, SITE(150403))) - 3.0)))}; call(G.clamp4_264, undefined, t239950, uint32_t(1)); })));
return listed({Value((num(element(q3_101579, 0.0)) - (0.6 * std::cos(e_101581)))), add(element(q3_101579, 1.0), Value((0.6 * std::sin(e_101581))))});
}
// function 142867
Value w17220(const Call& c) { (void)c;   const Value i_102067 = c.fn->held_()[0];  Value K2_102114 = c[0]; 
return f4359(K2_102114, get(i_102067, NM(532), SITE(151774)));
}
// behind 143978
Value w17336(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_102865 = c[0]; Value y02_102866 = c[1]; Value y12_102867 = c[2]; const Value t242780 = listOf(c[3]); Value col_102868 = element(t242780, 1.0); Value t242781 = element(t242780, 2.0); if (t242781.undef()) t242781 = Value(1.0); Value a2_102869 = t242781; 
Value k_102870 = (equal(Value(kindOf(col_102868)), TX(495)) ? element(get(self, NM(152), SITE(153394)), col_102868) : col_102868);
if ((((less(y12_102867, Value(Jmax(70.0, (num(get(get(get(self, NM(171), SITE(153395)), NM(426), SITE(153396)), NM(287), SITE(153397))) - 11.0))), 0) || ((num(y12_102867) - num(y02_102866)) < 9.0)) || less(a2_102869, Value(0.9), 0)) || less(({ const Value t242782 = global(NM(14), SITE(153398)); ({ Arr* t242783 = array(1); spread(t242783, k_102870); const Value t242783r = invoke(t242782, NM(130), SITE(153399), t242783->a, uint32_t(t242783->n)); keep(t242783); t242783r; }); }), Value(76.0), 1))) {
return undefined;
}
Value b_102871 = ({ const Value t242784 = self; ({ const Value t242785[] = {d_102865}; invoke(t242784, NM(488), SITE(153400), t242785, uint32_t(1)); }); });
if (((!truthy(b_102871) || less(element(b_102871, 0.0), Value((-20.0)), 1)) || less(element(b_102871, 2.0), Value(20.0), 0))) {
return undefined;
}
(void)({ Value t242787 = get(self, NM(186), SITE(153401)); Value t242788 = element(({ const Value t242786[] = {d_102865}; call(G.path3_4748, undefined, t242786, uint32_t(1)); }), 0.0); Value t242789 = get(get(self, NM(171), SITE(153402)), NM(426), SITE(153403)); f220(t242787, t242788, t242789, 1.0, 1.0, get(get(get(self, NM(171), SITE(153404)), NM(426), SITE(153405)), NM(287), SITE(153406))); });
(void)({ Value t242791; t242791 = ({ const Value t242792 = get(get(get(self, NM(171), SITE(153407)), NM(426), SITE(153408)), NM(220), SITE(153409)); if (t242792.none()) goto L242790; ({ const Value t242793[] = {d_102865}; invoke(t242792, NM(2), SITE(153410), t242793, uint32_t(1)); }); }); L242790: t242791; });
return undefined;
}
// function 145355
Value w17374(const Call& c) { (void)c;   const Value b_103011 = c.fn->held_()[0];  Value v_103012 = c[0]; Value i_103013 = c[1]; 
return Value((num(v_103012) - num(element(b_103011, i_103013))));
}
// tell 145801
Value w17453(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_103313 = c[0]; 
Value T6_103314 = ({ const Value t243560 = self; Value t243559 = get(t243560, NM(2334), SITE(153961)); if (!truthy(t243559)) { t243559 = construct(global(NM(653), SITE(153963)), nullptr, uint32_t(0)); set(t243560, NM(2334), t243559, SITE(153962)); } t243559; }); Value seen4_103315 = construct(global(NM(306), SITE(153964)), nullptr, uint32_t(0));
for (Walk t243561(listed({TX(1128), TX(4836), TX(2056)})); t243561.next();) { Value map_103318 = t243561.now();
for (Walk t243562(element(sc_103313, map_103318)); t243562.next();) { const Value t243563 = listOf(t243562.now()); Value k_103319 = element(t243563, 0.0); Value q2_103320 = element(t243563, 1.0);
{
Value key7_103321 = add(map_103318, k_103319);
(void)({ const Value t243564 = seen4_103315; ({ const Value t243565[] = {key7_103321}; invoke(t243564, NM(307), SITE(153965), t243565, uint32_t(1)); }); });
Box* e_103322 = box(({ const Value t243566 = T6_103314; ({ const Value t243567[] = {key7_103321}; invoke(t243566, NM(75), SITE(153966), t243567, uint32_t(1)); }); }));
if ((!truthy(e_103322->v) || !equal(get(e_103322->v, NM(780), SITE(153967)), q2_103320))) {
{
(void)({ const Value t243568 = T6_103314; ({ const Value t243569[] = {key7_103321, (e_103322->v = made(SHAPE(2374), {q2_103320, map_103318, k_103319, construct(global(NM(653), SITE(153968)), nullptr, uint32_t(0))}))}; invoke(t243568, NM(76), SITE(153969), t243569, uint32_t(2)); }); });
(void)({ const Value t243570 = self; ({ const Value t243571[] = {TX(13941), get(self, NM(1974), SITE(153970)), map_103318, k_103319, made(SHAPE(2375), {get(q2_103320, NM(103), SITE(153971)), get(q2_103320, NM(85), SITE(153972)), get(q2_103320, NM(7), SITE(153973)), get(q2_103320, NM(8), SITE(153974)), get(q2_103320, NM(522), SITE(153975)), f17454(get(q2_103320, NM(104), SITE(153976))), f17454(get(q2_103320, NM(670), SITE(153977))), f17454(get(q2_103320, NM(2632), SITE(153978))), f17454(get(q2_103320, NM(475), SITE(153979))), ({ const Value t243572 = get(q2_103320, NM(819), SITE(153980)); truthy(t243572) ? t243572 : Value(0.0); }), ({ const Value t243573 = get(q2_103320, NM(424), SITE(153981)); truthy(t243573) ? t243573 : Value(0.0); }), ({ const Value t243574 = get(q2_103320, NM(1986), SITE(153982)); truthy(t243574) ? t243574 : Value(0.0); }), f17454(get(q2_103320, NM(1816), SITE(153983))), lengthOf(({ const Value t243575 = get(q2_103320, NM(637), SITE(153984)); ({ const Value t243576[] = {Value(function(w17455, "", 1, {self}, 2))}; invoke(t243575, NM(70), SITE(153985), t243576, uint32_t(1)); }); }), SITE(153986)), ({ const Value t243577 = get(q2_103320, NM(197), SITE(153987)); truthy(t243577) ? t243577 : Value(array()); }), ({ const Value t243578 = get(q2_103320, NM(1098), SITE(153988)); truthy(t243578) ? t243578 : Value(array()); }), ({ const Value t243579 = get(q2_103320, NM(2947), SITE(153989)); truthy(t243579) ? t243579 : Value(array()); }), ({ const Value t243581 = ({ const Value t243580 = get(q2_103320, NM(3515), SITE(153990)); truthy(t243580) ? t243580 : Value(array()); }); ({ const Value t243582[] = {Value(function(w17456, "", 1, {}, 2))}; invoke(t243581, NM(16), SITE(153991), t243582, uint32_t(1)); }); })})}; invoke(t243570, NM(1182), SITE(153992), t243571, uint32_t(5)); }); });
}
}
if (((((equal(map_103318, TX(1128)) && !truthy(get(e_103322->v, NM(137), SITE(153993)))) && !truthy(({ const Value t243583 = seen4_103315; ({ const Value t243584[] = {TX(13942)}; invoke(t243583, NM(84), SITE(153994), t243584, uint32_t(1)); }); }))) && ({ Value t243585 = get(q2_103320, NM(103), SITE(153995)); less(t243585, Value((num(get(get(self, NM(780), SITE(153996)), NM(103), SITE(153997))) - 250.0)), 1); })) && ({ Value t243586 = get(q2_103320, NM(103), SITE(153998)); less(t243586, add(get(get(self, NM(780), SITE(153999)), NM(103), SITE(154000)), Value(600.0)), 0); }))) {
{
(void)({ const bool t243587 = true; set(e_103322->v, NM(137), Value(t243587), SITE(154001)); t243587; });
(void)({ const Value t243588 = seen4_103315; ({ const Value t243589[] = {TX(13942)}; invoke(t243588, NM(307), SITE(154002), t243589, uint32_t(1)); }); });
(void)({ const Value t243590 = self; ({ const Value t243591[] = {TX(13942), get(self, NM(1974), SITE(154003)), k_103319, f818(sc_103313, q2_103320)}; invoke(t243590, NM(1182), SITE(154004), t243591, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t243592 = get(q2_103320, NM(1059), SITE(154005)); !truthy(t243592) ? t243592 : Value(!truthy(get(e_103322->v, NM(1059), SITE(154006)))); }))) {
{
(void)({ const bool t243593 = true; set(e_103322->v, NM(1059), Value(t243593), SITE(154007)); t243593; });
(void)({ const Value t243594 = self; ({ const Value t243595[] = {TX(5328), get(self, NM(1974), SITE(154008)), k_103319, f17454(get(q2_103320, NM(1059), SITE(154009))), f17454(get(get(sc_103313, NM(1059), SITE(154010)), NM(1442), SITE(154011)))}; invoke(t243594, NM(1182), SITE(154012), t243595, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t243596 = get(q2_103320, NM(54), SITE(154013)); !truthy(t243596) ? t243596 : Value(!truthy(get(e_103322->v, NM(54), SITE(154014)))); }))) {
{
(void)({ const bool t243597 = true; set(e_103322->v, NM(54), Value(t243597), SITE(154015)); t243597; });
(void)({ const Value t243598 = self; ({ const Value t243599[] = {TX(27), get(self, NM(1974), SITE(154016)), k_103319, f17454(get(q2_103320, NM(54), SITE(154017))), f17454(get(sc_103313, NM(3474), SITE(154018)))}; invoke(t243598, NM(1182), SITE(154019), t243599, uint32_t(5)); }); });
}
}
(void)({ const Value t243600 = get(q2_103320, NM(637), SITE(154020)); ({ const Value t243601[] = {Value(function(w17457, "", 2, {Value(reinterpret_cast<uint64_t>(e_103322), 0), map_103318, k_103319, sc_103313, q2_103320, self}, 2))}; invoke(t243600, NM(21), SITE(154021), t243601, uint32_t(1)); }); });
}
}
}
for (Walk t243602(get(sc_103313, NM(696), SITE(154022))); t243602.next();) { const Value t243603 = listOf(t243602.now()); Value k_103328 = element(t243603, 0.0); Value q2_103329 = element(t243603, 1.0);
{
Value key7_103330 = add(TX(2689), k_103328); Value c2_103331 = get(q2_103329, NM(778), SITE(154023));
if (!truthy(c2_103331)) {
continue;
}
(void)({ const Value t243604 = seen4_103315; ({ const Value t243605[] = {key7_103330}; invoke(t243604, NM(307), SITE(154024), t243605, uint32_t(1)); }); });
if (!equal(({ Value t243607; t243607 = ({ const Value t243610 = ({ const Value t243608 = T6_103314; ({ const Value t243609[] = {key7_103330}; invoke(t243608, NM(75), SITE(154025), t243609, uint32_t(1)); }); }); if (t243610.none()) goto L243606; get(t243610, NM(186), SITE(154026)); }); L243606: t243607; }), c2_103331)) {
{
(void)({ const Value t243611 = T6_103314; ({ const Value t243612[] = {key7_103330, made(SHAPE(2376), {c2_103331, TX(2689), k_103328})}; invoke(t243611, NM(76), SITE(154027), t243612, uint32_t(2)); }); });
(void)({ const Value t243613 = self; ({ const Value t243614[] = {TX(13943), get(self, NM(1974), SITE(154028)), k_103328, made(SHAPE(2377), {get(q2_103329, NM(481), SITE(154029)), get(q2_103329, NM(522), SITE(154030)), get(q2_103329, NM(552), SITE(154031)), get(q2_103329, NM(212), SITE(154032)), get(c2_103331, NM(321), SITE(154033)), get(c2_103331, NM(322), SITE(154034)), get(c2_103331, NM(368), SITE(154035)), get(c2_103331, NM(369), SITE(154036)), get(get(c2_103331, NM(174), SITE(154037)), NM(80), SITE(154038)), get(c2_103331, NM(66), SITE(154039)), get(q2_103329, NM(1194), SITE(154040)), f17454(get(q2_103329, NM(688), SITE(154041))), f17454(get(q2_103329, NM(302), SITE(154042)))})}; invoke(t243613, NM(1182), SITE(154043), t243614, uint32_t(4)); }); });
}
}
}
}
for (Walk t243615(T6_103314); t243615.next();) { const Value t243616 = listOf(t243615.now()); Value key7_103332 = element(t243616, 0.0); Value e_103333 = element(t243616, 1.0);
if (!truthy(({ const Value t243617 = seen4_103315; ({ const Value t243618[] = {key7_103332}; invoke(t243617, NM(84), SITE(154044), t243618, uint32_t(1)); }); }))) {
{
(void)({ const Value t243619 = T6_103314; ({ const Value t243620[] = {key7_103332}; invoke(t243619, NM(115), SITE(154045), t243620, uint32_t(1)); }); });
(void)({ const Value t243621 = self; ({ const Value t243622[] = {TX(13944), get(self, NM(1974), SITE(154046)), get(e_103333, NM(16), SITE(154047)), get(e_103333, NM(152), SITE(154048))}; invoke(t243621, NM(1182), SITE(154049), t243622, uint32_t(4)); }); });
}
}
}
(void)({ const Value t243623 = get(self, NM(537), SITE(154050)); invoke(t243623, NM(172), SITE(154051), nullptr, uint32_t(0)); });
return undefined;
}
// function 146221
Value w17494(const Call& c) { (void)c;   const double way4_103430 = num(c.fn->held_()[0]); const Value chute2_103426 = c.fn->held_()[1]; const double v0_103429 = num(c.fn->held_()[2]);  Value v_103431 = c[0]; 
return Value(({ double t244045 = (less(v_103431, Value(30.0), 0) ? ((num(v_103431) * num(v_103431)) / 24.0) : 0.0); Jmax(t244045, (way4_103430 * (truthy(({ const Value t244044 = chute2_103426; !truthy(t244044) ? t244044 : Value(less(v_103431, Value(v0_103429), 0)); })) ? (num(v_103431) / v0_103429) : (((num(v_103431) * num(v_103431)) / v0_103429) / v0_103429)))); }));
}
// footOf 146223
Value w17495(const Call& c) { (void)c;     Value most2_103432 = c[0]; Value now4_103433 = c[1]; Value t244046 = c[2]; if (t244046.undef()) t244046 = Value(1.0); Value more8_103434 = t244046; 
return (less(more8_103434, Value(1.6), 1) ? now4_103433 : Value(Jmax(num(most2_103432), num(now4_103433))));
}
// V5 146702
double f17561(Value y_103795) { 
return ({ double t244802 = ((744.0 + (280.0 * (1.0 - (num(y_103795) / 5.6)))) / 1024.0); (t244802 + (less(y_103795, Value(5.5), 1) ? 0.0012 : (less(y_103795, Value(0.1), 0) ? (-0.0012) : 0.0))); });
}
// M42 147442
Value w17598(const Call& c) { (void)c;      
return ({ const Value t245585[] = {Value(16.0)}; construct(global(NM(205), SITE(155741)), t245585, uint32_t(1)); });
}
// function 148129
Value w17637(const Call& c) { (void)c;     Value q2_104339 = c[0]; 
return Value((equal(get(q2_104339, NM(83), SITE(156513)), TX(54)) || equal(get(q2_104339, NM(83), SITE(156514)), TX(55))));
}
// function 148304
Value w17663(const Call& c) { (void)c;     Value v_104508 = c[0]; 
return Value((num(v_104508) / 255.0));
}
// wall6 148565
Value f17684(Value h4_104642, double lo_104643, Value hi_104644, double u0_104645, double u1_104646, double near14_104635, Value X_104629, Value Y_104630, Value x_104627, Value F6_104631, Value R6_104628) { Globals& G = *now_; if (missing(u0_104645)) u0_104645 = 0.0; if (missing(u1_104646)) u1_104646 = 1.0; 
double d1_104647 = f17682(element(h4_104642, 0.0), R6_104628); double d0_104648 = Jmax(near14_104635, f17682(element(h4_104642, 1.0), R6_104628));
if ((d1_104647 <= (d0_104648 + 0.2))) {
return undefined;
}
Value p_104649 = ({ const Value t247076[] = {Value(d0_104648), Value(d1_104647), Value(u0_104645)}; call(G.mix3_265, undefined, t247076, uint32_t(3)); }); Value q2_104650 = ({ const Value t247077[] = {Value(d0_104648), Value(d1_104647), Value(u1_104646)}; call(G.mix3_265, undefined, t247077, uint32_t(3)); }); Value Z7_104651 = ({ Value t247078 = f17683(element(h4_104642, 2.0), R6_104628); add(t247078, Value((num(element(h4_104642, 2.0)) * 6.4))); }); Value x02_104652 = ({ const Value t247079[] = {Z7_104651, p_104649}; call(X_104629, undefined, t247079, uint32_t(2)); }); Value x12_104653 = ({ const Value t247080[] = {Z7_104651, q2_104650}; call(X_104629, undefined, t247080, uint32_t(2)); }); Value y02_104654 = ({ const Value t247081[] = {p_104649}; call(Y_104630, undefined, t247081, uint32_t(1)); }); Value y12_104655 = ({ const Value t247082[] = {q2_104650}; call(Y_104630, undefined, t247082, uint32_t(1)); });
(void)({ const Value t247083 = x_104627; ({ const Value t247084[] = {x02_104652, add(y02_104654, Value(((lo_104643 * num(F6_104631)) / num(p_104649))))}; invoke(t247083, NM(326), SITE(157056), t247084, uint32_t(2)); }); });
(void)({ const Value t247085 = x_104627; ({ const Value t247086[] = {x12_104653, add(y12_104655, Value(((lo_104643 * num(F6_104631)) / num(q2_104650))))}; invoke(t247085, NM(276), SITE(157057), t247086, uint32_t(2)); }); });
(void)({ const Value t247087 = x_104627; ({ const Value t247088[] = {x12_104653, add(y12_104655, Value(((num(hi_104644) * num(F6_104631)) / num(q2_104650))))}; invoke(t247087, NM(276), SITE(157058), t247088, uint32_t(2)); }); });
(void)({ const Value t247089 = x_104627; ({ const Value t247090[] = {x02_104652, add(y02_104654, Value(((num(hi_104644) * num(F6_104631)) / num(p_104649))))}; invoke(t247089, NM(276), SITE(157059), t247090, uint32_t(2)); }); });
(void)({ const Value t247091 = x_104627; invoke(t247091, NM(277), SITE(157060), nullptr, uint32_t(0)); });
return undefined;
}
// wire 149073
Value w17720(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_104805 = c[0]; Value ahead3_104806 = c[1]; 
Value o_104807 = Value(object());
for (Keys t247402(st6_104805); t247402.next();) { Value k_104811 = t247402.now();
{
Value v_104812 = element(st6_104805, k_104811);
if (((equal(Value(kindOf(v_104812)), TX(1962)) || equal(Value(kindOf(v_104812)), TX(495))) || equal(Value(kindOf(v_104812)), TX(13996)))) {
(void)({ const Value t247403 = v_104812; put(o_104807, k_104811, t247403); t247403; });
}
}
}
Value W9_104808 = get(get(self, NM(4), SITE(157277)), NM(668), SITE(157278)); Value H7_104809 = (truthy(({ const Value t247406 = ahead3_104806; !truthy(t247406) ? t247406 : W9_104808; })) ? ({ const Value t247404 = W9_104808; ({ const Value t247405[] = {get(st6_104805, NM(103), SITE(157279)), get(st6_104805, NM(174), SITE(157280))}; invoke(t247404, NM(1340), SITE(157281), t247405, uint32_t(2)); }); }) : get(get(self, NM(1204), SITE(157282)), NM(504), SITE(157283))); Value here3_104810 = Value(object());
for (Walk t247407(G.AIR8_4967); t247407.next();) { Value k_104813 = t247407.now();
if (({ Value t247408 = element(H7_104809, k_104813); !equal(t247408, ({ 0.0; undefined; })); })) {
(void)({ const Value t247409 = element(H7_104809, k_104813); put(here3_104810, k_104813, t247409); t247409; });
}
}
if (truthy(get(st6_104805, NM(668), SITE(157284)))) {
(void)({ const Value t247410 = get(st6_104805, NM(668), SITE(157285)); set(o_104807, NM(668), t247410, SITE(157286)); t247410; });
}
if (truthy(get(st6_104805, NM(3180), SITE(157287)))) {
(void)({ const Value t247411 = get(st6_104805, NM(3180), SITE(157288)); set(o_104807, NM(3180), t247411, SITE(157289)); t247411; });
}
(void)({ const Value t247412 = here3_104810; set(o_104807, NM(504), t247412, SITE(157290)); t247412; });
(void)({ const Value t247418 = (truthy(W9_104808) ? made(SHAPE(2415), {({ const Value t247413 = get(W9_104808, NM(83), SITE(157291)); truthy(t247413) ? t247413 : TX(2); }), ({ const Value t247414 = get(W9_104808, NM(219), SITE(157292)); truthy(t247414) ? t247414 : TX(2); }), (truthy(ahead3_104806) ? Value(1.0) : ({ const Value t247415 = get(W9_104808, NM(125), SITE(157293)); !t247415.none() ? t247415 : Value(1.0); })), ({ const Value t247416 = get(W9_104808, NM(1300), SITE(157294)); truthy(t247416) ? t247416 : Value(0.0); }), ({ Obj* t247417 = object(1); copyInto(t247417, get(W9_104808, NM(3181), SITE(157295))); Value{t247417}; })}) : made(SHAPE(2415), {TX(2), TX(2), Value(1.0), Value(0.0), Value(object())})); set(o_104807, NM(544), t247418, SITE(157296)); t247418; });
return o_104807;
}
// function 149282
Value w17735(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value st6_104844 = c.fn->held_()[0]; const Value s2_104848 = c.fn->held_()[1]; const Value time_104853 = c.fn->held_()[2];   
return ({ const Value t248267 = get(self, NM(548), SITE(158136)); ({ const Value t248268[] = {st6_104844, s2_104848, time_104853}; invoke(t248267, NM(2254), SITE(158137), t248268, uint32_t(3)); }); });
}
// under_ 149811
Value w17792(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_105249 = c[0]; Value K2_105250 = c[1]; Value x_105251 = c[2]; Value z_105252 = c[3]; 
Value d_105253 = ({ const Value t248931 = self; Value t248930 = get(t248931, NM(2436), SITE(158734)); if (!truthy(t248930)) { t248930 = ({ Arr* t248932 = array(2); spread(t248932, G.LAMPS_347); t248932->push(Value(0.0)); Value{t248932}; }); set(t248931, NM(2436), t248930, SITE(158735)); } t248930; }); Value t_105254 = ({ const Value t248935 = get(self, NM(548), SITE(158736)); !truthy(t248935) ? t248935 : get(({ const Value t248933 = get(self, NM(4), SITE(158737)); ({ const Value t248934[] = {s2_105249}; invoke(t248933, NM(455), SITE(158738), t248934, uint32_t(1)); }); }), NM(176), SITE(158739)); }); Value m3_105255 = ({ const Value t248937 = t_105254; !truthy(t248937) ? t248937 : ({ const Value t248936[] = {self}; call(G.gl2_4958, undefined, t248936, uint32_t(1)); }); });
if (truthy(m3_105255)) {
{
{ double i_105259 = 0.0;
for (; (i_105259 < 3.0); (i_105259 = (i_105259 + 1.0))) {
(void)({ double t248944 = i_105259; ({ const Value t248943 = ({ const Value t248939[] = {({ Value t248942 = ({ Value t248941 = ({ Value t248940 = element(m3_105255, i_105259); add(t248940, element(m3_105255, (4.0 + i_105259))); }); add(t248941, element(m3_105255, (8.0 + i_105259))); }); add(t248942, element(m3_105255, (12.0 + i_105259))); })}; call(G.clamp4_264, undefined, t248939, uint32_t(1)); }); put(d_105253, Value(t248944), t248943); t248943; }); });
} }
(void)({ const double t248948 = ({ Value t248947 = ({ const Value t248945[] = {Value((num(s2_105249) - num(get(t_105254, NM(103), SITE(158740))))), Value((-1.0)), Value(15.0)}; call(G.ease_267, undefined, t248945, uint32_t(3)); }); (num(t248947) * (1.0 - num(({ const Value t248946[] = {Value((num(s2_105249) - num(get(t_105254, NM(101), SITE(158741))))), Value((-15.0)), Value(1.0)}; call(G.ease_267, undefined, t248946, uint32_t(3)); })))); }); put(d_105253, Value(3.0), Value(t248948)); t248948; });
}
} else {
{
{ double i_105260 = 0.0;
for (; (i_105260 < 3.0); (i_105260 = (i_105260 + 1.0))) {
(void)({ double t248952 = i_105260; ({ const Value t248951 = ({ Value t248950 = G.LAMPS_347; element(t248950, i_105260); }); put(d_105253, Value(t248952), t248951); t248951; }); });
} }
(void)({ const double t248953 = f60(get(self, NM(4), SITE(158742)), s2_105249); put(d_105253, Value(3.0), Value(t248953)); t248953; });
}
}
if (truthy(({ Value t248955; t248955 = ({ const Value t248956 = get(get(self, NM(4), SITE(158743)), NM(1903), SITE(158744)); if (t248956.none()) goto L248954; get(t248956, NM(491), SITE(158745)); }); L248954: t248955; }))) {
{
{ double i_105261 = 0.0;
for (; (i_105261 < 3.0); (i_105261 = (i_105261 + 1.0))) {
(void)({ double t248960 = i_105261; ({ const Value t248959 = ({ Value t248958 = G.LEVEL8_4956; element(t248958, i_105261); }); put(d_105253, Value(t248960), t248959); t248959; }); });
} }
(void)({ const double t248961 = 1.0; put(d_105253, Value(3.0), Value(t248961)); t248961; });
}
}
Value u_105256 = ({ const Value t248963 = self; Value t248962 = get(t248963, NM(893), SITE(158746)); if (!truthy(t248962)) { t248962 = listed({Value(0.0), Value(0.0), Value(0.0)}); set(t248963, NM(893), t248962, SITE(158747)); } t248962; }); double k_105257 = ((equal(x_105251, ({ 0.0; undefined; })) || less(element(d_105253, 3.0), Value(1.0), 3)) ? 0.0 : ({ Value t248967 = ({ const Value t248964[] = {({ const Value t248965 = self; ({ const Value t248966[] = {x_105251, z_105252}; invoke(t248965, NM(3686), SITE(158748), t248966, uint32_t(2)); }); }), Value((-5.0)), Value(0.5)}; call(G.ease_267, undefined, t248964, uint32_t(3)); }); (num(t248967) * (1.0 - num(element(d_105253, 3.0)))); })); Value q2_105258 = ((k_105257 > 0.01) ? ({ const Value t248968 = get(K2_105250, NM(207), SITE(158749)); ({ const Value t248969[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t248968, NM(193), SITE(158750), t248969, uint32_t(1)); }); }) : null);
{ double i_105262 = 0.0;
for (; (i_105262 < 3.0); (i_105262 = (i_105262 + 1.0))) {
(void)({ double t248974 = i_105262; ({ const double t248973 = (truthy(q2_105258) ? (k_105257 * ({ double t248972 = ((num(element(q2_105258, i_105262)) / 255.0) * 0.78); Jmax(t248972, num(({ Value t248971 = G.CEILING_4970; element(t248971, i_105262); }))); })) : 0.0); put(u_105256, Value(t248974), Value(t248973)); t248973; }); });
} }
return element(d_105253, 3.0);
}
// hop 151732
Value w17960(const Call& c) { Globals& G = *now_; (void)c;     Value o_106312 = c[0]; Value u_106313 = c[1]; 
double h4_106314 = (std::fabs(std::sin(((num(u_106313) * G.TAU63_5022) * 1.05))) * 0.07);
(void)({ const Value t251228[] = {o_106312, Value(((G.STAND2_5046 - 0.03) + h4_106314)), Value(10.0), Value(18.0), TX(14026), TX(14026)}; call(G.pose3_5062, undefined, t251228, uint32_t(6)); });
(void)({ const double t251229 = (G.AN_5042 + h4_106314); put(o_106312, Value(4.0), Value(t251229)); t251229; });
(void)({ const double t251230 = 0.24; put(o_106312, Value(6.0), Value(t251230)); t251230; });
(void)({ const double t251231 = (0.5 + h4_106314); put(o_106312, Value(7.0), Value(t251231)); t251231; });
(void)({ const double t251232 = ((-20.0) * G.D6_5023); put(o_106312, Value(8.0), Value(t251232)); t251232; });
return undefined;
}
// clap 151749
Value w17962(const Call& c) { Globals& G = *now_; (void)c;     Value o_106318 = c[0]; Value u_106319 = c[1]; 
(void)({ const Value t251239[] = {o_106318, Value(G.STAND2_5046), Value((-2.0)), Value((-6.0)), TX(14028), TX(14028)}; call(G.pose3_5062, undefined, t251239, uint32_t(6)); });
double s2_106320 = (std::fabs(std::sin(((num(u_106319) * G.TAU63_5022) * 1.9))) * 0.1);
(void)({ const Value t251240 = o_106318; const Value t251241 = Value(10.0); const Value t251242 = element(t251240, t251241); const Value t251243 = add(t251242, Value(s2_106320)); put(t251240, t251241, t251243); t251243; });
(void)({ const Value t251244 = o_106318; const Value t251245 = Value(12.0); const Value t251246 = element(t251244, t251245); const double t251247 = (num(t251246) - s2_106320); put(t251244, t251245, Value(t251247)); t251247; });
return undefined;
}
// body 152898
Value w18042(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106690 = c[0]; Value dt_106691 = c[1]; Value v_106692 = c[2]; Value w_106693 = c[3]; 
Value p_106694 = get(self, NM(2040), SITE(161719)); Value c2_106695 = get(self, NM(186), SITE(161720)); Value q2_106696 = (truthy(get(self, NM(2210), SITE(161722))) ? Value(0.0) : ({ const Value t252659[] = {({ const Value t252660 = get(t_106690, NM(127), SITE(161721)); truthy(t252660) ? t252660 : Value(0.0); }), Value((-2.5)), Value(2.5)}; call(G.clamp20_5027, undefined, t252659, uint32_t(3)); })); double W9_106697 = ({ double t252661 = G.TAU63_5022; (t252661 * num(get(c2_106695, NM(2706), SITE(161723)))); }); double n3_106698 = Jmax(1.0, std::ceil((num(dt_106691) / 0.008))); double h4_106699 = (num(dt_106691) / n3_106698); double want_106700 = ({ double t252663 = ({ double t252662 = (num(q2_106696) * num(get(c2_106695, NM(2076), SITE(161724)))); (t252662 * G.D6_5023); }); (t252663 * ((equal(get(self, NM(83), SITE(161725)), TX(775)) && less(q2_106696, Value(0.0), 1)) ? 0.5 : 1.0)); }); Value b_106701 = ({ const Value t252664 = get(c2_106695, NM(129), SITE(161726)); truthy(t252664) ? t252664 : Value((equal(get(self, NM(83), SITE(161728)), TX(13906)) ? (num(get(self, NM(435), SITE(161727))) * 0.36) : 0.0)); }); Value hc_106702 = ({ const Value t252665 = get(c2_106695, NM(3812), SITE(161729)); truthy(t252665) ? t252665 : Value(0.62); });
{ double i_106706 = 0.0;
for (; (i_106706 < n3_106698); (i_106706 = (i_106706 + 1.0))) {
{
(void)({ const Value t252667 = p_106694; const Value t252669 = get(t252667, NM(3780), SITE(161730)); const Value t252670 = add(t252669, Value((({ double t252671 = (((want_106700 - num(get(p_106694, NM(380), SITE(161731)))) * W9_106697) * W9_106697); (t252671 - (((2.0 * 0.3) * W9_106697) * num(get(p_106694, NM(3780), SITE(161732))))); }) * h4_106699))); set(t252667, NM(3780), t252670, SITE(161733)); t252670; });
(void)({ const Value t252672 = p_106694; const Value t252674 = get(t252672, NM(380), SITE(161734)); const Value t252675 = add(t252674, Value((num(get(p_106694, NM(3780), SITE(161735))) * h4_106699))); set(t252672, NM(380), t252675, SITE(161736)); t252675; });
(void)({ const Value t252676 = p_106694; const Value t252678 = get(t252676, NM(3779), SITE(161737)); const Value t252679 = add(t252678, Value((({ double t252680 = ((((-num(get(p_106694, NM(3754), SITE(161738)))) * W9_106697) * W9_106697) * 1.2); (t252680 - (((2.0 * 0.3) * W9_106697) * num(get(p_106694, NM(3779), SITE(161739))))); }) * h4_106699))); set(t252676, NM(3779), t252679, SITE(161740)); t252679; });
(void)({ const Value t252683 = ({ const Value t252681[] = {({ Value t252682 = get(p_106694, NM(3754), SITE(161741)); add(t252682, Value((num(get(p_106694, NM(3779), SITE(161742))) * h4_106699))); }), Value((-0.07)), Value(0.07)}; call(G.clamp20_5027, undefined, t252681, uint32_t(3)); }); set(p_106694, NM(3754), t252683, SITE(161743)); t252683; });
if (truthy(({ const Value t252684 = b_106701; !truthy(t252684) ? t252684 : Value(!truthy(get(self, NM(2210), SITE(161744)))); }))) {
{
Value a2_106707 = get(p_106694, NM(376), SITE(161745)); double r22_106708 = (({ double t252685 = (num(b_106701) * num(b_106701)); (t252685 + (num(hc_106702) * num(hc_106702))); }) + 0.2); double up6_106709 = ({ double t252688 = (num(q2_106696) * ({ double t252686 = (num(hc_106702) * std::cos(num(a2_106707))); (t252686 + (num(b_106701) * std::sin(num(a2_106707)))); })); (t252688 - ({ double t252687 = (num(b_106701) * std::cos(num(a2_106707))); (t252687 - (num(hc_106702) * std::sin(num(a2_106707)))); })); });
(void)({ const Value t252689 = p_106694; const Value t252691 = get(t252689, NM(3778), SITE(161746)); const Value t252692 = add(t252691, Value((({ double t252694 = ({ double t252693 = ((G.G16_5024 * up6_106709) / r22_106708); (t252693 - (less(a2_106707, Value(0.1), 1) ? ((num(a2_106707) - 0.1) * 55.0) : 0.0)); }); (t252694 - (num(get(p_106694, NM(3778), SITE(161747))) * 5.0)); }) * h4_106699))); set(t252689, NM(3778), t252692, SITE(161748)); t252692; });
(void)({ const Value t252695 = add(a2_106707, Value((num(get(p_106694, NM(3778), SITE(161749))) * h4_106699))); set(p_106694, NM(376), t252695, SITE(161750)); t252695; });
if (less(get(p_106694, NM(376), SITE(161751)), Value(0.0), 0)) {
{
if (less(get(p_106694, NM(3778), SITE(161752)), Value((-0.3)), 0)) {
(void)({ const Value t252696 = p_106694; const Value t252698 = get(t252696, NM(3779), SITE(161753)); const double t252699 = (num(t252698) - 0.1); set(t252696, NM(3779), Value(t252699), SITE(161754)); t252699; });
}
(void)({ const double t252700 = 0.0; set(p_106694, NM(376), Value(t252700), SITE(161755)); t252700; });
(void)({ const double t252701 = 0.0; set(p_106694, NM(3778), Value(t252701), SITE(161756)); t252701; });
}
}
}
} else {
(void)({ const double t252703 = ({ const double t252702 = 0.0; set(p_106694, NM(3778), Value(t252702), SITE(161757)); t252702; }); set(p_106694, NM(376), Value(t252703), SITE(161758)); t252703; });
}
}
} }
bool run9_106703 = (less(get(t_106690, NM(2543), SITE(161759)), Value(0.0), 1) && less(get(t_106690, NM(2001), SITE(161760)), Value(0.0), 1)); bool crank8_106704 = (!run9_106703 && less(get(t_106690, NM(2629), SITE(161761)), Value(0.0), 1));
(void)({ const double t252710 = (equal(get(self, NM(83), SITE(161764)), TX(775)) ? 0.0 : (({ double t252709 = ({ double t252707 = ({ Value t252706 = ({ const Value t252704[] = {Value((((num(w_106693) - num(v_106692)) / 9.0) - 0.15))}; call(G.clamp20_5027, undefined, t252704, uint32_t(1)); }); (num(t252706) * num(({ const Value t252705[] = {Value((1.0 - (num(v_106692) / 25.0)))}; call(G.clamp20_5027, undefined, t252705, uint32_t(1)); }))); }); (t252707 * (less(get(t_106690, NM(38), SITE(161762)), Value(0.0), 1) ? 1.0 : 0.0)); }); (t252709 * std::sin((({ Value t252708 = get(self, NM(507), SITE(161763)); (num(t252708) * G.TAU63_5022); }) * 11.5))); }) * 0.022)); set(p_106694, NM(1048), Value(t252710), SITE(161765)); t252710; });
Value idle5_106705 = (run9_106703 ? ({ const Value t252711[] = {Value((1.35 - ({ Value t252714 = ({ const Value t252712 = get(t_106690, NM(0), SITE(161766)); truthy(t252712) ? t252712 : Value(0.0); }); (num(t252714) / (num(({ const Value t252713 = get(get(self, NM(3758), SITE(161767)), NM(2025), SITE(161768)); truthy(t252713) ? t252713 : Value(900.0); })) * 2.6)); })))}; call(G.clamp20_5027, undefined, t252711, uint32_t(1)); }) : Value((crank8_106704 ? 0.8 : 0.0)));
(void)({ const double t252720 = ({ double t252719 = ((num(idle5_106705) * num(get(c2_106695, NM(2450), SITE(161769)))) * 0.01); (t252719 * std::sin(({ double t252718 = ({ Value t252715 = get(self, NM(507), SITE(161770)); (num(t252715) * G.TAU63_5022); }); (t252718 * Jmin(13.0, ({ double t252717 = (crank8_106704 ? 4.0 : (num(({ const Value t252716 = get(t_106690, NM(0), SITE(161771)); truthy(t252716) ? t252716 : Value(0.0); })) / 60.0)); (t252717 * num(get(c2_106695, NM(3749), SITE(161772)))); }))); }))); }); set(p_106694, NM(2450), Value(t252720), SITE(161773)); t252720; });
(void)({ const Value t252721 = p_106694; const Value t252723 = get(t252721, NM(3755), SITE(161774)); const Value t252724 = add(t252723, Value(({ double t252727 = ({ Value t252726 = (truthy(get(self, NM(2260), SITE(161778))) ? ({ const Value t252725[] = {get(self, NM(532), SITE(161775)), get(get(self, NM(2260), SITE(161776)), NM(81), SITE(161777))}; call(G.flatDrop_5090, undefined, t252725, uint32_t(2)); }) : Value(0.0)); (num(t252726) - num(get(p_106694, NM(3755), SITE(161779)))); }); (t252727 * Jmin(1.0, (num(dt_106691) * 14.0))); }))); set(t252721, NM(3755), t252724, SITE(161780)); t252724; });
return undefined;
}
// climbs 153811
Value w18089(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_107187 = c[0]; 
return Value((!!truthy(get(a2_107187, NM(124), SITE(163050))) && equal(get(get(a2_107187, NM(124), SITE(163051)), NM(1136), SITE(163052)), TX(14032))));
}
// function 154245
Value w18118(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_107354 = c.fn->held_()[0];  Value i_107358 = c[0]; 
return Value(((num(({ const Value t254713[] = {add(Value((num(n3_107354) * 7.0)), i_107358)}; call(G.rand_5106, undefined, t254713, uint32_t(1)); })) * 2.0) - 1.0));
}
// slide 154330
Value w18123(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_107382 = c[0]; Value L5_107383 = c[1]; Value k_107384 = c[2]; 
Value m3_107385 = get(self, NM(302), SITE(163720)); Value C7_107386 = get(self, NM(186), SITE(163721)); double mu_107387 = (0.72 * G.G17_5105); double ca_107388 = std::cos(num(get(m3_107385, NM(60), SITE(163722)))); double sa_107389 = std::sin(num(get(m3_107385, NM(60), SITE(163723)))); double I2_107390 = (({ double t254800 = Jpow(num(get(C7_107386, NM(85), SITE(163724))), 2.0); (t254800 + Jpow(num(get(C7_107386, NM(4), SITE(163725))), 2.0)); }) / 12.0); bool free4_107391 = ((((equal(k_107384, TX(1534)) && less(get(self, NM(1119), SITE(163726)), Value(3.0), 1)) || equal(k_107384, TX(11935))) || equal(k_107384, TX(1566))) || equal(k_107384, TX(14074)));
double fx2_107392 = 0.0; double fz_107393 = 0.0; double tq_107394 = 0.0;
for (Walk t254801(listed({get(C7_107386, NM(149), SITE(163727)), get(C7_107386, NM(148), SITE(163728))})); t254801.next();) { Value d_107395 = t254801.now();
{
double rx_107396 = (num(d_107395) * ca_107388); double rz_107397 = (num(d_107395) * sa_107389); double vx_107398 = ({ Value t254802 = get(m3_107385, NM(2877), SITE(163729)); (num(t254802) - (num(get(m3_107385, NM(4), SITE(163730))) * rz_107397)); }); Value vz_107399 = ({ Value t254803 = get(m3_107385, NM(3833), SITE(163731)); add(t254803, Value((num(get(m3_107385, NM(4), SITE(163732))) * rx_107396))); }); double lon_107400 = ((vx_107398 * ca_107388) + (num(vz_107399) * sa_107389)); double lat2_107401 = (((-vx_107398) * sa_107389) + (num(vz_107399) * ca_107388)); double s2_107402 = ({ const double t254804 = Jhypot(lon_107400, lat2_107401); truthy(t254804) ? t254804 : 1.0; });
double a2_107403 = ((((-mu_107387) / 2.0) * lon_107400) / Jmax(s2_107402, 0.6)); Value b_107404 = Value(((((-mu_107387) / 2.0) * lat2_107401) / Jmax(s2_107402, 0.6)));
if (free4_107391) {
{
(void)(a2_107403 = (((-0.7) * Jsign(lon_107400)) * num(({ const Value t254805[] = {Value(std::fabs(lon_107400))}; call(G.clamp21_5100, undefined, t254805, uint32_t(1)); }))));
(void)(b_107404 = ({ const Value t254806[] = {Value(((-lat2_107401) * 14.0)), Value(((-mu_107387) / 2.0)), Value((mu_107387 / 2.0))}; call(G.clamp21_5100, undefined, t254806, uint32_t(3)); }));
}
}
double X_107405 = ({ double t254807 = (a2_107403 * ca_107388); (t254807 - (num(b_107404) * sa_107389)); }); double Z7_107406 = ({ double t254808 = (a2_107403 * sa_107389); (t254808 + (num(b_107404) * ca_107388)); });
(void)(fx2_107392 = (fx2_107392 + X_107405));
(void)(fz_107393 = (fz_107393 + Z7_107406));
(void)(tq_107394 = (tq_107394 + ((rx_107396 * Z7_107406) - (rz_107397 * X_107405))));
}
}
(void)({ const Value t254809 = m3_107385; const Value t254811 = get(t254809, NM(2877), SITE(163733)); const Value t254812 = add(t254811, Value((fx2_107392 * num(h4_107382)))); set(t254809, NM(2877), t254812, SITE(163734)); t254812; });
(void)({ const Value t254813 = m3_107385; const Value t254815 = get(t254813, NM(3833), SITE(163735)); const Value t254816 = add(t254815, Value((fz_107393 * num(h4_107382)))); set(t254813, NM(3833), t254816, SITE(163736)); t254816; });
(void)({ const Value t254817 = m3_107385; const Value t254819 = get(t254817, NM(4), SITE(163737)); const Value t254820 = add(t254819, Value(((tq_107394 / I2_107390) * num(h4_107382)))); set(t254817, NM(4), t254820, SITE(163738)); t254820; });
(void)({ const double t254822 = ({ double t254821 = ((-fx2_107392) * sa_107389); (t254821 + (fz_107393 * ca_107388)); }); set(self, NM(651), Value(t254822), SITE(163739)); t254822; });
(void)({ const Value t254823 = m3_107385; const Value t254825 = get(t254823, NM(7), SITE(163740)); const Value t254826 = add(t254825, Value((num(get(m3_107385, NM(2877), SITE(163741))) * num(h4_107382)))); set(t254823, NM(7), t254826, SITE(163742)); t254826; });
(void)({ const Value t254827 = m3_107385; const Value t254829 = get(t254827, NM(522), SITE(163743)); const Value t254830 = add(t254829, Value((num(get(m3_107385, NM(3833), SITE(163744))) * num(h4_107382)))); set(t254827, NM(522), t254830, SITE(163745)); t254830; });
(void)({ const Value t254831 = m3_107385; const Value t254833 = get(t254831, NM(60), SITE(163746)); const Value t254834 = add(t254833, Value((num(get(m3_107385, NM(4), SITE(163747))) * num(h4_107382)))); set(t254831, NM(60), t254834, SITE(163748)); t254834; });
(void)({ const double t254835 = 0.0; set(self, NM(3836), Value(t254835), SITE(163749)); t254835; });
for (Walk t254836(listed({listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value((-1.0))}), listed({Value((-1.0)), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))})})); t254836.next();) { const Value t254837 = listOf(t254836.now()); Value e_107407 = element(t254837, 0.0); Value s2_107408 = element(t254837, 1.0);
{
double X_107409 = ((num(e_107407) * num(get(C7_107386, NM(85), SITE(163750)))) / 2.0); double Z7_107410 = ((num(s2_107408) * num(get(C7_107386, NM(4), SITE(163751)))) / 2.0); double rx_107411 = ((X_107409 * ca_107388) - (Z7_107410 * sa_107389)); double rz_107412 = ((X_107409 * sa_107389) + (Z7_107410 * ca_107388)); Value z_107413 = add(get(m3_107385, NM(522), SITE(163752)), Value(rz_107412)); Value x_107414 = add(get(m3_107385, NM(7), SITE(163753)), Value(rx_107411)); Value q2_107415 = get(self, NM(780), SITE(163754));
for (Walk t254838(listed({listed({Value((num(z_107413) - num(get(q2_107415, NM(526), SITE(163755))))), Value(0.0), Value((-1.0))}), listed({Value(((-num(get(q2_107415, NM(12), SITE(163756)))) - num(z_107413))), Value(0.0), Value(1.0)}), listed({Value(({ double t254840 = (num(x_107414) - num(get(q2_107415, NM(656), SITE(163757)))); (t254840 - (num(get(C7_107386, NM(85), SITE(163758))) / 2.0)); })), Value((-1.0)), Value(0.0)})})); t254838.next();) { const Value t254839 = listOf(t254838.now()); Value deep4_107416 = element(t254839, 0.0); Value nx_107417 = element(t254839, 1.0); Value nz_107418 = element(t254839, 2.0);
{
if (less(deep4_107416, Value(0.0), 2)) {
continue;
}
double vx_107419 = ({ Value t254841 = get(m3_107385, NM(2877), SITE(163759)); (num(t254841) - (num(get(m3_107385, NM(4), SITE(163760))) * rz_107412)); }); Value vz_107420 = ({ Value t254842 = get(m3_107385, NM(3833), SITE(163761)); add(t254842, Value((num(get(m3_107385, NM(4), SITE(163762))) * rx_107411))); }); double vn_107421 = ({ double t254843 = (vx_107419 * num(nx_107417)); (t254843 + (num(vz_107420) * num(nz_107418))); });
(void)({ const Value t254844 = m3_107385; const Value t254846 = get(t254844, NM(7), SITE(163763)); const Value t254847 = add(t254846, Value((num(nx_107417) * num(deep4_107416)))); set(t254844, NM(7), t254847, SITE(163764)); t254847; });
(void)({ const Value t254848 = m3_107385; const Value t254850 = get(t254848, NM(522), SITE(163765)); const Value t254851 = add(t254850, Value((num(nz_107418) * num(deep4_107416)))); set(t254848, NM(522), t254851, SITE(163766)); t254851; });
if ((vn_107421 >= 0.0)) {
continue;
}
double tx_107422 = (-num(nz_107418)); Value tz_107423 = nx_107417; double vt_107424 = ((vx_107419 * tx_107422) + (num(vz_107420) * num(tz_107423))); double rn_107425 = ({ double t254852 = (rx_107411 * num(nz_107418)); (t254852 - (rz_107412 * num(nx_107417))); }); double rt_107426 = ((rx_107411 * num(tz_107423)) - (rz_107412 * tx_107422)); double J4_107427 = (((-(1.0 + 0.22)) * vn_107421) / (1.0 + ((rn_107425 * rn_107425) / I2_107390))); double F6_107428 = ((-num(({ const Value t254853[] = {Value(vt_107424), Value((-1.0)), Value(1.0)}; call(G.clamp21_5100, undefined, t254853, uint32_t(3)); }))) * Jmin((0.34 * J4_107427), (std::fabs(vt_107424) / (1.0 + ((rt_107426 * rt_107426) / I2_107390)))));
(void)({ const Value t254854 = m3_107385; const Value t254856 = get(t254854, NM(2877), SITE(163767)); const Value t254857 = add(t254856, Value(((J4_107427 * num(nx_107417)) + (F6_107428 * tx_107422)))); set(t254854, NM(2877), t254857, SITE(163768)); t254857; });
(void)({ const Value t254858 = m3_107385; const Value t254860 = get(t254858, NM(3833), SITE(163769)); const Value t254861 = add(t254860, Value(({ double t254862 = (J4_107427 * num(nz_107418)); (t254862 + (F6_107428 * num(tz_107423))); }))); set(t254858, NM(3833), t254861, SITE(163770)); t254861; });
(void)({ const Value t254863 = m3_107385; const Value t254865 = get(t254863, NM(4), SITE(163771)); const Value t254866 = add(t254865, Value((((rn_107425 * J4_107427) + (rt_107426 * F6_107428)) / I2_107390))); set(t254863, NM(4), t254866, SITE(163772)); t254866; });
if ((less(e_107407, Value(0.0), 1) && ((-vn_107421) > 1.5))) {
(void)({ const double t254867 = Jmin(0.55, num(add(get(m3_107385, NM(1991), SITE(163773)), Value((((-vn_107421) - 1.5) * 0.05))))); set(m3_107385, NM(1991), Value(t254867), SITE(163774)); t254867; });
}
(void)({ const Value t254868 = listed({x_107414, z_107413, Value((-vn_107421)), Value(vt_107424)}); set(self, NM(1447), t254868, SITE(163775)); t254868; });
(void)({ const double t254869 = 1.0; set(self, NM(3836), Value(t254869), SITE(163776)); t254869; });
if (((-vn_107421) > 1.2)) {
{ double i_107429 = 0.0;
for (; (i_107429 < Jmin(9.0, (3.0 - vn_107421))); (i_107429 = (i_107429 + 1.0))) {
{
(void)({ const Value t254871 = L5_107383; ({ const Value t254872[] = {x_107414, Value((0.2 + (0.5 * num(({ const Value t254873[] = {add(Value(i_107429), x_107414)}; call(G.rand_5106, undefined, t254873, uint32_t(1)); }))))), Value(({ Value t254875 = get(m3_107385, NM(2877), SITE(163777)); (num(t254875) * (0.4 + (0.5 * num(({ const Value t254874[] = {add(Value((i_107429 * 3.0)), x_107414)}; call(G.rand_5106, undefined, t254874, uint32_t(1)); }))))); })), Value((3.5 * num(({ const Value t254876[] = {add(Value((i_107429 * 7.0)), x_107414)}; call(G.rand_5106, undefined, t254876, uint32_t(1)); })))), Value((0.25 + (0.4 * num(({ const Value t254877[] = {Value(i_107429)}; call(G.rand_5106, undefined, t254877, uint32_t(1)); })))))}; invoke(t254871, NM(3468), SITE(163778), t254872, uint32_t(5)); }); });
if (((i_107429 < 4.0) && ((-vn_107421) > 2.5))) {
{
double b_107430 = ((num(({ const Value t254878 = L5_107383; ({ const Value t254879[] = {get(G.BIT_4582, NM(3461), SITE(163779)), x_107414, Value((0.4 + (0.3 * num(({ const Value t254880[] = {Value(i_107429)}; call(G.rand_5106, undefined, t254880, uint32_t(1)); }))))), Value(({ Value t254882 = get(m3_107385, NM(2877), SITE(163780)); (num(t254882) * (0.3 + (0.4 * num(({ const Value t254881[] = {Value((i_107429 + 2.0))}; call(G.rand_5106, undefined, t254881, uint32_t(1)); }))))); })), Value((1.0 + (3.0 * num(({ const Value t254883[] = {Value((i_107429 + 4.0))}; call(G.rand_5106, undefined, t254883, uint32_t(1)); }))))), Value((0.08 + (0.16 * num(({ const Value t254884[] = {Value((i_107429 + 6.0))}; call(G.rand_5106, undefined, t254884, uint32_t(1)); }))))), Value(0.06)}; invoke(t254878, NM(3464), SITE(163781), t254879, uint32_t(7)); }); })) / 11.0) * 3.0);
(void)({ Value t254886 = get(L5_107383, NM(878), SITE(163782)); ({ const Value t254885 = add(z_107413, Value((num(nz_107418) * 0.1))); put(t254886, Value(b_107430), t254885); t254885; }); });
(void)({ Value t254889 = get(L5_107383, NM(878), SITE(163783)); ({ const double t254888 = (num(nz_107418) * (1.0 + (2.0 * num(({ const Value t254887[] = {Value((i_107429 + 8.0))}; call(G.rand_5106, undefined, t254887, uint32_t(1)); }))))); put(t254889, Value((b_107430 + 1.0)), Value(t254888)); t254888; }); });
}
}
if ((i_107429 < 5.0)) {
(void)({ const Value t254890 = L5_107383; ({ const Value t254891[] = {Value(5.0), x_107414, Value(0.4), Value((num(get(m3_107385, NM(2877), SITE(163784))) * 0.4)), Value(0.8), Value(1.3), Value(1.0)}; invoke(t254890, NM(1028), SITE(163785), t254891, uint32_t(7)); }); });
}
}
} }
}
}
}
}
}
return undefined;
}
// hear 155796
Value w18241(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_108252 = c[0]; Value bulb2_108253 = c[1]; 
Value Z7_108254 = (truthy(get(f3_108252, NM(62), SITE(166132))) ? null : get(self, NM(2526), SITE(166131))); Value cab3_108255 = ({ const Value t257288 = get(get(global(NM(5), SITE(166133)), NM(6), SITE(166134)), NM(18), SITE(166135)); ({ const Value t257289[] = {TX(5117)}; invoke(t257288, NM(2097), SITE(166136), t257289, uint32_t(1)); }); }); double y_108256 = (truthy(Z7_108254) ? Jround(num(({ Value t257293 = ({ Value t257290 = get(f3_108252, NM(8), SITE(166137)); add(t257290, element(Z7_108254, 1.0)); }); add(t257293, Value((truthy(cab3_108255) ? (-49.0) : (truthy(({ const Value t257292 = get(f3_108252, NM(260), SITE(166138)); !truthy(t257292) ? t257292 : ({ const Value t257291 = get(self, NM(1850), SITE(166139)); truthy(t257291) ? t257291 : Value(!truthy(get(f3_108252, NM(159), SITE(166140)))); }); })) ? 104.0 : 46.0)))); }))) : 0.0); double r4_108257 = (truthy(Z7_108254) ? Jround((num(({ Value t257294 = get(f3_108252, NM(7), SITE(166141)); add(t257294, element(Z7_108254, 0.0)); })) - 12.0)) : 0.0); Value at19_108258 = add(add(add(Value(y_108256), TX(254)), Value(r4_108257)), cab3_108255);
if ((!equal(get(self, NM(3877), SITE(166142)), at19_108258) || !truthy(call(G.speaks_5122, undefined, nullptr, uint32_t(0))))) {
(void)({ const double t257295 = 0.0; set(self, NM(176), Value(t257295), SITE(166143)); t257295; });
}
(void)({ const Value t257296 = at19_108258; set(self, NM(3877), t257296, SITE(166144)); t257296; });
double low9_108259 = 0.0;
if (truthy(({ const Value t257298 = ({ const Value t257297 = Z7_108254; !truthy(t257297) ? t257297 : bulb2_108253; }); !truthy(t257298) ? t257298 : call(G.speaks_5122, undefined, nullptr, uint32_t(0)); }))) {
{
double H7_108264 = 50.0; Value t_108265 = ({ const Value t257299 = get(self, NM(176), SITE(166145)); truthy(t257299) ? t257299 : Value(y_108256); }); Value end2_108266 = (truthy(cab3_108255) ? ({ const Value t257300 = get(self, NM(1603), SITE(166146)); ({ const Value t257301[] = {Value(0.0), Value(r4_108257)}; invoke(t257300, NM(1960), SITE(166147), t257301, uint32_t(2)); }); }) : (truthy(get(f3_108252, NM(159), SITE(166150))) ? ({ Value t257302 = get(f3_108252, NM(8), SITE(166148)); add(t257302, get(f3_108252, NM(159), SITE(166149))); }) : Value(1000000000.0)));
if ((less(t_108265, add(({ Value t257303 = get(f3_108252, NM(8), SITE(166151)); add(t257303, element(bulb2_108253, 1.0)); }), Value(3.0)), 0) && ({ Value t257305 = add(t_108265, Value(H7_108264)); less(t257305, Value((num(({ Value t257304 = get(f3_108252, NM(8), SITE(166152)); add(t257304, element(bulb2_108253, 0.0)); })) - 3.0)), 1); }))) {
(void)(low9_108259 = ({ double t257309 = Jround(num(add(({ Value t257306 = get(f3_108252, NM(8), SITE(166153)); add(t257306, element(bulb2_108253, 1.0)); }), Value(6.0)))); Jmax(t257309, (truthy(cab3_108255) ? Jround(num(({ Value t257308 = ({ Value t257307 = get(f3_108252, NM(8), SITE(166154)); add(t257307, element(Z7_108254, 1.0)); }); add(t257308, Value((truthy(get(f3_108252, NM(260), SITE(166155))) ? 104.0 : 46.0))); }))) : 0.0)); }));
}
if (truthy(({ const double t257311 = low9_108259; !truthy(t257311) ? Value(t257311) : Value(({ double t257310 = (low9_108259 + H7_108264); (t257310 > (num(end2_108266) - 4.0)); })); }))) {
(void)(low9_108259 = 0.0);
}
}
}
if (truthy(low9_108259)) {
(void)({ const double t257312 = low9_108259; set(self, NM(176), Value(t257312), SITE(166156)); t257312; });
}
Value high4_108260 = ({ const bool t257318 = ((!truthy(get(f3_108252, NM(62), SITE(166157))) && !truthy(cab3_108255)) && !truthy(get(G.HUD_71, NM(474), SITE(166158)))); !t257318 ? Value(t257318) : ({ const bool t257317 = !truthy(get(self, NM(1850), SITE(166159))); t257317 ? Value(t257317) : ({ const Value t257316 = Z7_108254; !truthy(t257316) ? t257316 : Value(({ Value t257315 = add(({ const Value t257313 = get(self, NM(176), SITE(166160)); truthy(t257313) ? t257313 : Value(y_108256); }), Value(50.0)); less(t257315, Value((num(({ Value t257314 = get(f3_108252, NM(8), SITE(166161)); add(t257314, get(get(self, NM(103), SITE(166162)), NM(140), SITE(166163))); })) - 38.0)), 1); })); }); }); }); Value now4_108261 = add(({ Value t257320 = add(at19_108258, TX(254)); add(t257320, ({ const Value t257319 = get(self, NM(176), SITE(166164)); truthy(t257319) ? t257319 : Value(0.0); })); }), high4_108260);
if (equal(get(self, NM(3878), SITE(166165)), now4_108261)) {
return undefined;
}
(void)({ const Value t257321 = now4_108261; set(self, NM(3878), t257321, SITE(166166)); t257321; });
Value s2_108262 = get(({ const Value t257322 = global(NM(5), SITE(166167)); ({ const Value t257323[] = {TX(14087)}; invoke(t257322, NM(2586), SITE(166168), t257323, uint32_t(1)); }); }), NM(22), SITE(166169)); Value whole3_108263 = ({ const Value t257326 = high4_108260; truthy(t257326) ? t257326 : ({ const Value t257325 = ({ const Value t257324 = Z7_108254; !truthy(t257324) ? t257324 : cab3_108255; }); !truthy(t257325) ? t257325 : Value(!truthy(get(self, NM(176), SITE(166170)))); }); });
(void)({ const Value t257330 = (truthy(high4_108260) ? add(Value(Jround((({ Value t257328 = ({ Value t257327 = get(f3_108252, NM(8), SITE(166171)); add(t257327, get(f3_108252, NM(13), SITE(166172))); }); (num(t257328) - num(get(f3_108252, NM(1502), SITE(166173)))); }) - 1.0))), TX(8)) : (truthy(Z7_108254) ? add(({ const Value t257329 = get(self, NM(176), SITE(166174)); truthy(t257329) ? t257329 : Value(y_108256); }), TX(8)) : TX(2))); set(s2_108262, NM(13), t257330, SITE(166175)); t257330; });
(void)({ const Value t257332 = (truthy(({ const Value t257331 = Z7_108254; !truthy(t257331) ? t257331 : Value(!truthy(whole3_108263)); })) ? add(Value(Jround(((r4_108257 + 12.0) / 2.0))), TX(8)) : TX(2)); set(s2_108262, NM(12), t257332, SITE(166176)); t257332; });
(void)({ const Value t257333 = (truthy(whole3_108263) ? TX(14115) : (truthy(Z7_108254) ? add(Value((r4_108257 - 12.0)), TX(8)) : TX(2))); set(s2_108262, NM(3879), t257333, SITE(166177)); t257333; });
(void)({ const Value t257336 = (truthy(({ const Value t257335 = Z7_108254; !truthy(t257335) ? t257335 : whole3_108263; })) ? (truthy(({ const Value t257334 = high4_108260; !truthy(t257334) ? t257334 : Value(less(global(NM(10), SITE(166178)), Value(680.0), 2)); })) ? TX(14116) : TX(14117)) : TX(2)); set(s2_108262, NM(3880), t257336, SITE(166179)); t257336; });
return undefined;
}
// move3 156246
Value f18303(double px3_108384, double ms_108385, Value at19_108370) { if (missing(ms_108385)) ms_108385 = 0.0; 
Value t_108386 = call(at19_108370, undefined, nullptr, uint32_t(0));
if (!truthy(t_108386)) {
return undefined;
}
for (Walk t257664(get(t_108386, NM(3894), SITE(166500))); t257664.next();) { Value c2_108387 = t257664.now();
{
(void)({ Value t257666 = get(c2_108387, NM(22), SITE(166501)); ({ const Value t257665 = (truthy(ms_108385) ? glue({TX(14148), Value(ms_108385), TX(14149)}) : TX(305)); set(t257666, NM(3895), t257665, SITE(166502)); t257665; }); });
(void)({ Value t257668 = get(c2_108387, NM(22), SITE(166503)); ({ const Value t257667 = (truthy(px3_108384) ? glue({TX(14150), Value(px3_108384), TX(14151)}) : TX(305)); set(t257668, NM(1536), t257667, SITE(166504)); t257667; }); });
}
}
return undefined;
}
// function 156315
Value w18311(const Call& c) { (void)c;   Box* id_108360 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value end2_108377 = c.fn->held_()[1];  Value e_108400 = c[0]; 
if (({ Value t257702 = get(e_108400, NM(2575), SITE(166530)); equal(t257702, id_108360->v); })) {
(void)({ const Value t257703[] = {Value(false)}; call(end2_108377, undefined, t257703, uint32_t(1)); });
}
return undefined;
}
// hit 157256
Value w18398(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108658 = c[0]; Value m3_108659 = c[1]; Value o_108660 = c[2]; Value u_108661 = c[3]; Value side8_108662 = c[4]; 
{ double i_108663 = (num(lengthOf(get(self, NM(2), SITE(167373)), SITE(167374))) - 1.0);
for (; (i_108663 >= 0.0); (i_108663 = (i_108663 - 1.0))) {
if (equal(get(({ Value t258551 = get(self, NM(2), SITE(167375)); element(t258551, i_108663); }), NM(1633), SITE(167376)), o_108660)) {
(void)({ const Value t258552 = get(self, NM(2), SITE(167377)); ({ const Value t258553[] = {Value(i_108663), Value(1.0)}; invoke(t258552, NM(540), SITE(167378), t258553, uint32_t(2)); }); });
}
} }
if (truthy(({ const bool t258557 = (less(u_108661, Value(0.2), 0) || !truthy(get(self, NM(450), SITE(167379)))); t258557 ? Value(t258557) : ({ const Value t258556 = ({ const Value t258554 = get(self, NM(2269), SITE(167380)); !truthy(t258554) ? t258554 : Value(equal(get(get(self, NM(2269), SITE(167381)), NM(1633), SITE(167382)), o_108660)); }); !truthy(t258556) ? t258556 : Value((({ Value t258555 = get(get(self, NM(153), SITE(167383)), NM(2227), SITE(167384)); (num(t258555) - num(get(get(self, NM(2269), SITE(167385)), NM(81), SITE(167386)))); }) < 700.0)); }); }))) {
return undefined;
}
(void)({ const Value t258558 = self; ({ const Value t258559[] = {get(G.SAY4_5216, NM(3928), SITE(167387)), listed({get(self, NM(1291), SITE(167388)), get(o_108660, NM(1291), SITE(167389)), Value((truthy(side8_108662) ? 1.0 : 0.0)), Value((truthy(side8_108662) ? (({ Value t258560 = get(o_108660, NM(8), SITE(167390)); less(t258560, get(m3_108659, NM(8), SITE(167391)), 3); }) ? 1.0 : (-1.0)) : (({ Value t258561 = get(o_108660, NM(103), SITE(167392)); less(t258561, get(m3_108659, NM(103), SITE(167393)), 3); }) ? 1.0 : (-1.0)))), ({ const Value t258562[] = {u_108661, Value(100.0)}; call(G.r_5233, undefined, t258562, uint32_t(2)); }), ({ const Value t258563[] = {get(get(self, NM(153), SITE(167394)), NM(2227), SITE(167395)), Value(10.0)}; call(G.r_5233, undefined, t258563, uint32_t(2)); })})}; invoke(t258558, NM(1182), SITE(167396), t258559, uint32_t(2)); }); });
return undefined;
}
// here 159122
Value w18560(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t260631 = ({ const Value t260630 = ({ const Value t260629 = self; invoke(t260629, NM(4011), SITE(169535), nullptr, uint32_t(0)); }); !truthy(t260630) ? t260630 : Value(equal(get(self, NM(1230), SITE(169536)), TX(52))); }); !truthy(t260631) ? t260631 : Value(less(get(self, NM(3998), SITE(169537)), Value(0.0), 1)); });
}
// watch 159530
Value w18586(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_109457 = c[0]; Value dt_109458 = c[1]; Value gap3_109459 = c[2]; Value ph_109460 = c[3]; Value n3_109461 = c[4]; 
if (!truthy(get(n3_109461, NM(504), SITE(169992)))) {
{
if ((!equal(ph_109460, Value(G.READY2_5329)) && (({ Value t261133 = get(self, NM(174), SITE(169993)); (num(t261133) - num(get(n3_109461, NM(2055), SITE(169994)))); }) < 2.0))) {
return undefined;
}
(void)({ const bool t261134 = true; set(n3_109461, NM(504), Value(t261134), SITE(169995)); t261134; });
}
}
if ((equal(ph_109460, Value(G.READY2_5329)) && ({ Value t261135 = get(self, NM(2875), SITE(169996)); less(t261135, Value(G.TREE3_5330), 1); }))) {
{
(void)({ const Value t261136 = self; invoke(t261136, NM(1763), SITE(169997), nullptr, uint32_t(0)); });
(void)({ const double t261140 = ({ Value t261139 = get(self, NM(4008), SITE(169998)); Jmax(num(t261139), num(({ Value t261138 = add(get(self, NM(174), SITE(169999)), Value(5.0)); add(t261138, Value((6.0 * num(({ const Value t261137 = self; invoke(t261137, NM(1391), SITE(170000), nullptr, uint32_t(0)); }))))); }))); }); set(self, NM(4008), Value(t261140), SITE(170001)); t261140; });
}
}
if (truthy(({ const Value t261143 = ({ const bool t261141 = equal(ph_109460, Value(G.READY2_5329)); !t261141 ? Value(t261141) : get(self, NM(4012), SITE(170002)); }); !truthy(t261143) ? t261143 : Value((({ Value t261142 = get(self, NM(174), SITE(170003)); (num(t261142) - num(get(n3_109461, NM(2055), SITE(170004)))); }) > 1.2)); }))) {
(void)({ const Value t261144 = self; invoke(t261144, NM(822), SITE(170005), nullptr, uint32_t(0)); });
}
if (equal(ph_109460, Value(G.READY2_5329))) {
{
Value on14_109462 = ({ const Value t261145 = self; ({ const Value t261146[] = {t_109457, dt_109458, Value(function(w18587, "", 0, {n3_109461, self}, 2))}; invoke(t261145, NM(499), SITE(170006), t261146, uint32_t(3)); }); });
if (truthy(on14_109462)) {
{
(void)({ const Value t261147 = self; ({ const Value t261148[] = {Value((num(dt_109458) * 0.12))}; invoke(t261147, NM(3674), SITE(170007), t261148, uint32_t(1)); }); });
if ((less(get(n3_109461, NM(1439), SITE(170008)), Value(4.5), 1) && !truthy(get(n3_109461, NM(282), SITE(170009))))) {
{
(void)({ const bool t261149 = true; set(n3_109461, NM(282), Value(t261149), SITE(170010)); t261149; });
(void)({ const Value t261150 = self; ({ const Value t261151[] = {Value((0.3 + (num(get(self, NM(110), SITE(170011))) * 0.6))), Value(1.0), listed({TX(1239), TX(777), TX(14408), TX(1239)}), made(SHAPE(2565), {Value(0.6)})}; invoke(t261150, NM(4015), SITE(170012), t261151, uint32_t(4)); }); });
(void)({ const Value t261152 = self; ({ const Value t261153[] = {Value(0.3), Value(1.0), listed({TX(14419), TX(14423)}), made(SHAPE(2567), {Value(1.2)})}; invoke(t261152, NM(4015), SITE(170013), t261153, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t261156 = ({ const Value t261155 = ({ const Value t261154 = get(n3_109461, NM(2263), SITE(170014)); !truthy(t261154) ? t261154 : Value(!truthy(on14_109462)); }); !truthy(t261155) ? t261155 : Value(equal(get(n3_109461, NM(1439), SITE(170015)), Value(0.0))); }); !truthy(t261156) ? t261156 : Value(!truthy(get(n3_109461, NM(76), SITE(170016)))); }))) {
{
(void)({ const bool t261157 = true; set(n3_109461, NM(76), Value(t261157), SITE(170017)); t261157; });
(void)({ const Value t261158 = self; ({ const Value t261159[] = {Value(0.3), Value(1.0), TX(14424), made(SHAPE(2567), {add(Value(0.6), ({ const Value t261160 = self; invoke(t261160, NM(1391), SITE(170018), nullptr, uint32_t(0)); }))})}; invoke(t261158, NM(4015), SITE(170019), t261159, uint32_t(4)); }); });
}
}
if (({ Value t261161 = get(self, NM(174), SITE(170020)); less(t261161, get(self, NM(4008), SITE(170021)), 1); })) {
(void)({ const Value t261162 = self; ({ const Value t261163[] = {t_109457}; invoke(t261162, NM(4037), SITE(170022), t261163, uint32_t(1)); }); });
}
}
} else {
(void)({ const double t261165 = ({ Value t261164 = get(self, NM(4008), SITE(170023)); Jmax(num(t261164), num(add(get(self, NM(174), SITE(170024)), Value(7.0)))); }); set(self, NM(4008), Value(t261165), SITE(170025)); t261165; });
}
if (equal(ph_109460, Value(G.RUN5_5331))) {
{
Value k_109463 = ({ const Value t261166[] = {Value(({ Value t261168 = ({ const Value t261167 = get(t_109457, NM(1912), SITE(170026)); truthy(t261167) ? t261167 : Value(0.0); }); (num(t261168) / num(get(self, NM(1853), SITE(170027)))); }))}; call(G.lim2_5345, undefined, t261166, uint32_t(1)); }); bool close3_109464 = (!looseEqual(gap3_109459, null) && (std::fabs(num(gap3_109459)) < 7.0));
(void)({ const double t261172 = ({ Value t261171 = get(self, NM(4001), SITE(170028)); Jmax(num(t261171), ({ double t261170 = (0.25 + ({ double t261169 = (0.3 * num(k_109463)); (t261169 * num(get(self, NM(4013), SITE(170029)))); })); (t261170 + (close3_109464 ? (0.4 * num(k_109463)) : 0.0)); })); }); set(self, NM(4001), Value(t261172), SITE(170030)); t261172; });
if (truthy(({ const Value t261175 = ({ const Value t261174 = get(n3_109461, NM(4017), SITE(170031)); !truthy(t261174) ? t261174 : Value((({ Value t261173 = get(self, NM(174), SITE(170032)); (num(t261173) - num(get(n3_109461, NM(4017), SITE(170033)))); }) > 0.9)); }); !truthy(t261175) ? t261175 : Value(!truthy(get(n3_109461, NM(12), SITE(170034)))); }))) {
{
(void)({ const bool t261176 = true; set(n3_109461, NM(12), Value(t261176), SITE(170035)); t261176; });
Value g_109465 = ({ const Value t261177 = get(t_109457, NM(127), SITE(170036)); truthy(t261177) ? t261177 : Value(0.0); });
if (less(({ const Value t261178 = get(t_109457, NM(1992), SITE(170037)); truthy(t261178) ? t261178 : Value(0.0); }), Value(4.0), 0)) {
(void)({ const Value t261179 = self; ({ const Value t261180[] = {Value(0.6), Value(1.0), listed({TX(14412), TX(1182), TX(14409)}), made(SHAPE(2565), {Value(0.2)})}; invoke(t261179, NM(4015), SITE(170038), t261180, uint32_t(4)); }); });
} else {
if ((({ Value t261182 = ({ const Value t261181 = get(t_109457, NM(2788), SITE(170039)); truthy(t261181) ? t261181 : Value(0.0); }); (num(t261182) - num(get(t_109457, NM(1992), SITE(170040)))); }) > 35.0)) {
(void)({ const Value t261183 = self; ({ const Value t261184[] = {Value(0.4), Value(1.0), listed({TX(14409), TX(1239)}), made(SHAPE(2565), {Value(0.35)})}; invoke(t261183, NM(4015), SITE(170041), t261184, uint32_t(4)); }); });
} else {
if (less(g_109465, Value(0.55), 1)) {
(void)({ const Value t261185 = self; ({ const Value t261186[] = {Value((0.35 + (0.3 * num(get(self, NM(4013), SITE(170042)))))), Value(1.0), listed({TX(1239), TX(1675), TX(14408)}), made(SHAPE(2565), {Value(0.3)})}; invoke(t261185, NM(4015), SITE(170043), t261186, uint32_t(4)); }); });
}
}
}
}
}
if ((!looseEqual(gap3_109459, null) && less(get(t_109457, NM(1912), SITE(170044)), Value(40.0), 1))) {
{
double s2_109466 = (less(gap3_109459, Value(1.5), 1) ? 1.0 : (less(gap3_109459, Value((-1.5)), 0) ? (-1.0) : 0.0));
if (truthy(({ const double t261187 = s2_109466; !truthy(t261187) ? Value(t261187) : Value(!equal(Value(s2_109466), get(n3_109461, NM(1143), SITE(170045)))); }))) {
{
if (truthy(({ const Value t261191 = ({ const Value t261188 = get(n3_109461, NM(1143), SITE(170046)); !truthy(t261188) ? t261188 : Value(less(get(n3_109461, NM(1514), SITE(170047)), Value(3.0), 0)); }); !truthy(t261191) ? t261191 : Value((({ Value t261190 = get(self, NM(174), SITE(170048)); (num(t261190) - num(({ const Value t261189 = get(n3_109461, NM(4038), SITE(170049)); truthy(t261189) ? t261189 : Value((-9.0)); }))); }) > 2.2)); }))) {
{
({ const Value t261192 = n3_109461; const Value t261194 = get(t261192, NM(1514), SITE(170050)); const double t261195 = (num(t261194) + 1.0); set(t261192, NM(1514), Value(t261195), SITE(170051)); t261195; });
(void)({ const Value t261196 = get(self, NM(174), SITE(170052)); set(n3_109461, NM(4038), t261196, SITE(170053)); t261196; });
(void)({ const Value t261197 = self; ({ const Value t261198[] = {Value(0.25)}; invoke(t261197, NM(3674), SITE(170054), t261198, uint32_t(1)); }); });
(void)({ const Value t261199 = self; ({ const Value t261200[] = {Value(0.7), Value(1.0), ((s2_109466 > 0.0) ? listed({TX(1239), TX(14409)}) : listed({TX(14409), TX(1239)})), made(SHAPE(2565), {Value(0.55)})}; invoke(t261199, NM(4015), SITE(170055), t261200, uint32_t(4)); }); });
(void)({ const Value t261201 = self; ({ const Value t261202[] = {Value(0.2), Value(1.0), ((s2_109466 > 0.0) ? listed({TX(14419), TX(2897)}) : TX(2897)), made(SHAPE(2567), {Value(0.8)})}; invoke(t261201, NM(4015), SITE(170056), t261202, uint32_t(4)); }); });
}
}
(void)({ const double t261203 = s2_109466; set(n3_109461, NM(1143), Value(t261203), SITE(170057)); t261203; });
}
}
}
}
if (((close3_109464 && less(k_109463, Value(0.72), 1)) && !truthy(get(n3_109461, NM(1543), SITE(170058))))) {
{
(void)({ const bool t261204 = true; set(n3_109461, NM(1543), Value(t261204), SITE(170059)); t261204; });
(void)({ const Value t261205 = self; ({ const Value t261206[] = {Value(0.7), Value(1.0), TX(1239), made(SHAPE(2565), {Value(0.7)})}; invoke(t261205, NM(4015), SITE(170060), t261206, uint32_t(4)); }); });
(void)({ const Value t261207 = self; ({ const Value t261208[] = {Value(0.4), Value(1.0), TX(2897), made(SHAPE(2567), {Value(0.4)})}; invoke(t261207, NM(4015), SITE(170061), t261208, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t261211 = ({ const Value t261209 = get(n3_109461, NM(159), SITE(170062)); !truthy(t261209) ? t261209 : Value(!truthy(get(n3_109461, NM(4028), SITE(170063)))); }); !truthy(t261211) ? t261211 : Value((({ Value t261210 = get(self, NM(174), SITE(170064)); (num(t261210) - num(get(n3_109461, NM(159), SITE(170065)))); }) > 0.6)); }))) {
(void)({ const Value t261212 = self; ({ const Value t261213[] = {Value(object())}; invoke(t261212, NM(4023), SITE(170066), t261213, uint32_t(1)); }); });
}
if (truthy(({ const Value t261215 = ({ const bool t261214 = equal(ph_109460, Value(G.SHUT_5332)); !t261214 ? Value(t261214) : get(self, NM(2561), SITE(170067)); }); !truthy(t261215) ? t261215 : Value(!truthy(get(n3_109461, NM(450), SITE(170068)))); }))) {
{
double left_109467 = ({ Value t261217 = get(self, NM(2561), SITE(170069)); (num(t261217) - num(({ const Value t261216 = get(t_109457, NM(1912), SITE(170070)); truthy(t261216) ? t261216 : Value(0.0); }))); }); double v_109468 = (num(({ const Value t261218 = get(t_109457, NM(1992), SITE(170071)); truthy(t261218) ? t261218 : Value(0.0); })) / 3.6);
if ((((left_109467 > 0.0) && (v_109468 > 14.0)) && (((v_109468 * v_109468) / (2.0 * left_109467)) > 11.0))) {
{
(void)({ const bool t261219 = true; set(n3_109461, NM(450), Value(t261219), SITE(170072)); t261219; });
(void)({ const Value t261220 = self; ({ const Value t261221[] = {Value(2.0), TX(1443), made(SHAPE(2566), {Value(0.7), Value(true)})}; invoke(t261220, NM(3053), SITE(170073), t261221, uint32_t(3)); }); });
(void)({ const Value t261222 = self; ({ const Value t261223[] = {Value(0.5), Value(2.0), TX(14415), made(SHAPE(2567), {Value(0.9)})}; invoke(t261222, NM(4015), SITE(170074), t261223, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t261225 = get(n3_109461, NM(1326), SITE(170075)); !truthy(t261225) ? t261225 : Value(less(({ const Value t261224 = get(t_109457, NM(1326), SITE(170076)); truthy(t261224) ? t261224 : Value(0.0); }), Value(0.08), 1)); }))) {
(void)({ const bool t261226 = true; set(n3_109461, NM(4019), Value(t261226), SITE(170077)); t261226; });
}
if (truthy(({ const Value t261230 = ({ const Value t261228 = ({ const bool t261227 = less(ph_109460, Value(G.DONE_5333), 3); !t261227 ? Value(t261227) : get(n3_109461, NM(1326), SITE(170078)); }); !truthy(t261228) ? t261228 : get(n3_109461, NM(4019), SITE(170079)); }); !truthy(t261230) ? t261230 : Value(less(({ const Value t261229 = get(t_109457, NM(1326), SITE(170080)); truthy(t261229) ? t261229 : Value(0.0); }), Value(0.02), 0)); }))) {
(void)({ const Value t261231 = self; invoke(t261231, NM(2639), SITE(170081), nullptr, uint32_t(0)); });
}
(void)({ const Value t261232 = self; invoke(t261232, NM(4039), SITE(170082), nullptr, uint32_t(0)); });
if (truthy(({ const Value t261234 = get(n3_109461, NM(4029), SITE(170083)); !truthy(t261234) ? t261234 : Value(({ Value t261233 = get(self, NM(174), SITE(170084)); less(t261233, get(n3_109461, NM(4029), SITE(170085)), 3); })); }))) {
(void)({ const Value t261235 = self; ({ const Value t261236[] = {made(SHAPE(2574), {Value(true)})}; invoke(t261235, NM(4025), SITE(170086), t261236, uint32_t(1)); }); });
}
return undefined;
}
// young2 159723
Value w18612(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const bool shock_109556 = truthy(c.fn->held_()[0]);  Value v2_109561 = c[0]; 
return Value((!shock_109556 && (({ Value t261585 = get(self, NM(174), SITE(170418)); (num(t261585) - num(get(v2_109561, NM(123), SITE(170419)))); }) < 1.6)));
}
// function 160100
Value w18683(const Call& c) { Globals& G = *now_; (void)c;     Value e_109729 = c[0]; 
return Value((({ double t262277 = ({ Value t262274 = ({ Value t262270 = ({ const Value t262267 = e_109729; ({ const Value t262268[] = {TX(571)}; invoke(t262267, NM(81), SITE(171007), t262268, uint32_t(1)); }); }); add(t262270, Value((0.35 * num(({ const Value t262269[] = {e_109729, TX(6779), TX(2214)}; call(G.at16_5353, undefined, t262269, uint32_t(3)); }))))); }); (num(t262274) * num(({ Value t262273 = ({ const Value t262271 = e_109729; ({ const Value t262272[] = {Value((-6.0)), Value(0.0)}; invoke(t262271, NM(624), SITE(171008), t262272, uint32_t(2)); }); }); add(t262273, Value((0.2 * num(get(e_109729, NM(549), SITE(171009)))))); }))); }); (t262277 * num(({ const Value t262275 = e_109729; ({ const Value t262276[] = {Value(60.0), Value(165.0)}; invoke(t262275, NM(652), SITE(171010), t262276, uint32_t(2)); }); }))); }) * 0.9));
}
// function 160122
Value w18704(const Call& c) { Globals& G = *now_; (void)c;     Value e_109750 = c[0]; 
return Value(({ double t262448 = (({ Value t262445 = ({ const Value t262442[] = {e_109750, TX(2108), TX(1258), TX(14443)}; call(G.at16_5353, undefined, t262442, uint32_t(4)); }); (num(t262445) * num(({ Value t262444 = ({ double t262443 = (0.7 * num(get(e_109750, NM(502), SITE(171092)))); add(Value(t262443), get(e_109750, NM(426), SITE(171093))); }); add(t262444, Value((0.25 * num(get(e_109750, NM(549), SITE(171094)))))); }))); }) * 0.7); (t262448 * num(add(({ const Value t262446 = e_109750; ({ const Value t262447[] = {Value(50.0), Value(310.0)}; invoke(t262446, NM(652), SITE(171095), t262447, uint32_t(2)); }); }), Value(0.15)))); }));
}
// function 160233
Value w18806(const Call& c) { Globals& G = *now_; (void)c;     Value e_109852 = c[0]; 
return Value((({ double t263185 = ({ Value t263183 = ({ const Value t263180 = e_109852; ({ const Value t263181[] = {Value(800.0)}; invoke(t263180, NM(450), SITE(171426), t263181, uint32_t(1)); }); }); (num(t263183) * num(({ Value t263182 = get(e_109852, NM(502), SITE(171427)); add(t263182, get(e_109852, NM(426), SITE(171428))); }))); }); (t263185 * (truthy(({ const Value t263184[] = {e_109852, TX(52), TX(2247), TX(14448)}; call(G.at16_5353, undefined, t263184, uint32_t(4)); })) ? 0.0 : 1.0)); }) * 0.5));
}
// function 160311
Value w18873(const Call& c) { (void)c;     Value e_109922 = c[0]; 
return ({ const Value t263516 = e_109922; ({ const Value t263517[] = {Value(285.0), Value(110.0)}; invoke(t263516, NM(652), SITE(171595), t263517, uint32_t(2)); }); });
}
// function 160392
Value w18905(const Call& c) { (void)c;     Value e_109959 = c[0]; 
return Value((({ double t263703 = ({ double t263700 = ({ bool t263697 = less(get(e_109959, NM(140), SITE(171673)), Value(1500.0), 1); (double(t263697) * num(({ const Value t263695 = e_109959; ({ const Value t263696[] = {TX(14439)}; invoke(t263695, NM(81), SITE(171674), t263696, uint32_t(1)); }); }))); }); (t263700 * num(({ const Value t263698 = e_109959; ({ const Value t263699[] = {Value(4.0), Value(12.0)}; invoke(t263698, NM(624), SITE(171675), t263699, uint32_t(2)); }); }))); }); (t263703 * num(({ const Value t263701 = e_109959; ({ const Value t263702[] = {Value(118.0), Value(272.0)}; invoke(t263701, NM(652), SITE(171676), t263702, uint32_t(2)); }); }))); }) * 1.5));
}
// function 160440
Value w18950(const Call& c) { (void)c;     Value e_110004 = c[0]; 
return Value((({ Value t264023 = ({ Value t264019 = get(e_110004, NM(549), SITE(171849)); add(t264019, Value((0.5 * num(get(e_110004, NM(4081), SITE(171850)))))); }); (num(t264023) * num(({ Value t264022 = ({ const Value t264020 = e_110004; ({ const Value t264021[] = {TX(24), TX(2102)}; invoke(t264020, NM(81), SITE(171851), t264021, uint32_t(2)); }); }); add(t264022, Value((0.5 * double(equal(get(e_110004, NM(623), SITE(171852)), TX(14454)))))); }))); }) * 0.55));
}
// scare 160866
Value w19074(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_110249 = c[0]; Value b_110250 = c[1]; Value t265252 = c[2]; if (t265252.undef()) t265252 = Value(1.0); Value k_110251 = t265252; 
(void)({ const Value t265254 = ({ Value t265253 = get(self, NM(174), SITE(172799)); add(t265253, Value((num(a2_110249) * num(k_110251)))); }); set(self, NM(3137), t265254, SITE(172800)); t265254; });
for (Walk t265255(get(self, NM(779), SITE(172801))); t265255.next();) { Value r4_110252 = t265255.now();
{
double s2_110253 = (num(({ const Value t265256 = get(element(get(r4_110252, NM(806), SITE(172802)), 7.0), NM(3918), SITE(172803)); truthy(t265256) ? t265256 : Value(0.0); })) * num(k_110251));
if (!truthy(s2_110253)) {
continue;
}
double d_110254 = ({ double t265258 = ({ Value t265257 = get(r4_110252, NM(7), SITE(172804)); (num(t265257) - num(get(self, NM(1912), SITE(172805)))); }); Jhypot(t265258, num(get(r4_110252, NM(522), SITE(172806)))); }); Value near14_110255 = ({ const Value t265259[] = {Value((1.25 - (d_110254 / 520.0)))}; call(G.lim4_5372, undefined, t265259, uint32_t(1)); });
if (less(near14_110255, Value(0.0), 2)) {
continue;
}
if (truthy(({ const Value t265261 = get(r4_110252, NM(1481), SITE(172807)); !truthy(t265261) ? t265261 : Value(({ Value t265260 = get(get(r4_110252, NM(1481), SITE(172808)), NM(428), SITE(172809)); less(t265260, get(self, NM(174), SITE(172810)), 1); })); }))) {
(void)({ const Value t265262 = get(self, NM(171), SITE(172811)); ({ const Value t265263[] = {get(r4_110252, NM(1481), SITE(172812)), Value((0.25 + (0.5 * num(({ const Value t265264 = self; invoke(t265264, NM(1391), SITE(172813), nullptr, uint32_t(0)); })))))}; invoke(t265262, NM(1159), SITE(172814), t265263, uint32_t(2)); }); });
}
(void)({ const double t265265 = 0.0; set(r4_110252, NM(126), Value(t265265), SITE(172815)); t265265; });
(void)({ const double t265271 = ({ Value t265270 = get(r4_110252, NM(113), SITE(172816)); Jmax(num(t265270), num(add(({ Value t265269 = get(self, NM(174), SITE(172817)); add(t265269, Value(({ double t265268 = (num(near14_110255) * s2_110253); (t265268 * num(add(a2_110249, Value(({ double t265267 = (num(b_110250) - num(a2_110249)); (t265267 * num(({ const Value t265266 = self; invoke(t265266, NM(1391), SITE(172818), nullptr, uint32_t(0)); }))); }))))); }))); }), Value(3.0)))); }); set(r4_110252, NM(113), Value(t265271), SITE(172819)); t265271; });
}
}
return undefined;
}
// function 161097
Value w19100(const Call& c) { Globals& G = *now_; (void)c;   const Value e_110351 = c.fn->held_()[0];  const Value t265674 = listOf(c[0]); Value k_110371 = element(t265674, 0.0); Value L5_110372 = element(t265674, 1.0); Value f3_110373 = element(t265674, 2.0); 
return listed({k_110371, L5_110372, Value(({ Value t265681 = ({ const Value t265675[] = {({ const Value t265676[] = {e_110351}; call(f3_110373, undefined, t265676, uint32_t(1)); })}; call(G.lim4_5372, undefined, t265675, uint32_t(1)); }); (num(t265681) * (equal(k_110371, TX(1265)) ? 1.0 : ({ double t265680 = ({ double t265679 = (1.0 - num(({ const Value t265677[] = {Value((num(get(e_110351, NM(505), SITE(173196))) / 14.0))}; call(G.lim4_5372, undefined, t265677, uint32_t(1)); }))); (t265679 * ((((less(get(e_110351, NM(542), SITE(173198)), Value(0.1), 1) && !equal(k_110371, TX(14514))) && !equal(k_110371, TX(14515))) && !equal(k_110371, TX(14516))) ? (1.0 - (0.85 * num(({ const Value t265678[] = {Value((num(get(e_110351, NM(542), SITE(173197))) * 2.0))}; call(G.lim4_5372, undefined, t265678, uint32_t(1)); })))) : 1.0)); }); (t265680 * (1.0 - num(get(e_110351, NM(1073), SITE(173199))))); }))); }))});
}
// trains 161099
Value w19104(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_110380 = c[0]; 
Value time_110381 = get(o_110380, NM(507), SITE(173200));
if ((looseEqual(time_110381, null) || !truthy(get(self, NM(696), SITE(173201))))) {
return undefined;
}
Value e_110382 = get(self, NM(472), SITE(173202)); Value now4_110383 = construct(global(NM(306), SITE(173203)), nullptr, uint32_t(0));
for (Walk t265686(get(self, NM(696), SITE(173204))); t265686.next();) { Value i_110384 = t265686.now();
{
if (truthy(({ const bool t265688 = equal(get(i_110384, NM(603), SITE(173205)), TX(14517)); !t265688 ? Value(t265688) : get(({ const Value t265687[] = {i_110384, time_110381}; call(G.gateAt_1279, undefined, t265687, uint32_t(2)); }), NM(220), SITE(173206)); }))) {
{
Value id2_110397 = add(TX(1992), Value(double(i32(num(get(i_110384, NM(103), SITE(173207)))) | i32(0.0))));
(void)({ const Value t265691 = ({ const Value t265689 = now4_110383; ({ const Value t265690[] = {add(id2_110397, TX(14420))}; invoke(t265689, NM(307), SITE(173208), t265690, uint32_t(1)); }); }); ({ const Value t265692[] = {id2_110397}; invoke(t265691, NM(307), SITE(173209), t265692, uint32_t(1)); }); });
(void)({ const Value t265695 = ({ const Value t265693[] = {({ const Value t265694 = get(self, NM(4084), SITE(173210)); invoke(t265694, NM(112), SITE(173211), nullptr, uint32_t(0)); })}; construct(global(NM(306), SITE(173212)), t265693, uint32_t(1)); }); set(self, NM(446), t265695, SITE(173213)); t265695; });
(void)({ const Value t265696 = self; ({ const Value t265697[] = {add(id2_110397, TX(14420)), TX(14518), get(i_110384, NM(103), SITE(173214)), Value((num(get(i_110384, NM(522), SITE(173215))) - 4.0)), Value(96.0), Value(1.0), made(SHAPE(304), {Value(3.0)})}; invoke(t265696, NM(4114), SITE(173216), t265697, uint32_t(7)); }); });
(void)({ const Value t265698 = self; ({ const Value t265699[] = {id2_110397, TX(14519), get(i_110384, NM(103), SITE(173217)), add(get(i_110384, NM(522), SITE(173218)), Value(7.0)), Value(100.0), ({ const Value t265700[] = {get(({ const Value t265701[] = {i_110384, time_110381}; call(G.gateAt_1279, undefined, t265701, uint32_t(2)); }), NM(174), SITE(173219)), Value(13.0), Value(18.0)}; call(G.up4_5373, undefined, t265700, uint32_t(3)); }), made(SHAPE(2610), {Value(3.0), Value(70.0)})}; invoke(t265698, NM(4114), SITE(173220), t265699, uint32_t(7)); }); });
}
}
if (!truthy(({ const Value t265702 = listed({TX(1992), TX(12615), TX(12393), TX(13829), TX(13828), TX(2390)}); ({ const Value t265703[] = {get(i_110384, NM(603), SITE(173221))}; invoke(t265702, NM(443), SITE(173222), t265703, uint32_t(1)); }); }))) {
continue;
}
Value T6_110385 = f532(i_110384, time_110381);
if (!truthy(T6_110385)) {
continue;
}
Value way4_110386 = get(T6_110385, NM(370), SITE(173223)); double tail4_110387 = ({ Value t265704 = get(T6_110385, NM(7), SITE(173224)); (num(t265704) - (num(way4_110386) * num(get(T6_110385, NM(85), SITE(173225))))); }); double a2_110388 = Jmin(num(get(T6_110385, NM(7), SITE(173226))), tail4_110387); double b_110389 = Jmax(num(get(T6_110385, NM(7), SITE(173227))), tail4_110387); Value near14_110390 = ({ const Value t265705[] = {get(self, NM(1912), SITE(173228)), Value(a2_110388), Value(b_110389)}; call(G.lim4_5372, undefined, t265705, uint32_t(3)); }); double out10_110391 = (1.0 - num(({ const Value t265706[] = {Value(std::fabs((num(near14_110390) - num(get(i_110384, NM(103), SITE(173229)))))), Value(((num(get(T6_110385, NM(604), SITE(173230))) / 2.0) - 460.0)), Value(((num(get(T6_110385, NM(604), SITE(173231))) / 2.0) - 60.0))}; call(G.up4_5373, undefined, t265706, uint32_t(3)); })));
if ((out10_110391 <= 0.0)) {
continue;
}
Value id_110392 = ({ Value t265707 = get(i_110384, NM(603), SITE(173232)); add(t265707, Value(double(i32(num(get(i_110384, NM(103), SITE(173233)))) | i32(0.0)))); }); Value L5_110393 = ({ Value t265708 = made(SHAPE(2611), {Value(108.0), Value(103.0), Value(104.0), Value(101.0), Value(111.0), Value(102.0)}); element(t265708, get(i_110384, NM(603), SITE(173234))); });
(void)({ const Value t265709 = now4_110383; ({ const Value t265710[] = {id_110392}; invoke(t265709, NM(307), SITE(173235), t265710, uint32_t(1)); }); });
(void)({ const Value t265713 = ({ const Value t265711[] = {({ const Value t265712 = get(self, NM(4084), SITE(173236)); invoke(t265712, NM(112), SITE(173237), nullptr, uint32_t(0)); })}; construct(global(NM(306), SITE(173238)), t265711, uint32_t(1)); }); set(self, NM(446), t265713, SITE(173239)); t265713; });
(void)({ const Value t265714 = self; ({ const Value t265715[] = {id_110392, ((equal(get(i_110384, NM(603), SITE(173240)), TX(12615)) || equal(get(i_110384, NM(603), SITE(173241)), TX(13829))) ? TX(12615) : TX(14519)), near14_110390, get(i_110384, NM(522), SITE(173242)), L5_110393, Value(out10_110391), made(SHAPE(2612), {(equal(near14_110390, get(T6_110385, NM(7), SITE(173244))) ? get(T6_110385, NM(296), SITE(173243)) : Value(0.0)), Value(Jmin(num(get(T6_110385, NM(85), SITE(173245))), 300.0)), Value(3.0)})}; invoke(t265714, NM(4114), SITE(173246), t265715, uint32_t(7)); }); });
if (equal(get(i_110384, NM(603), SITE(173247)), TX(12615))) {
(void)({ const Value t265716 = self; ({ const Value t265717[] = {add(id_110392, TX(14520)), TX(14520), Value(({ Value t265718 = get(T6_110385, NM(7), SITE(173248)); (num(t265718) - (num(way4_110386) * 25.0)); })), get(i_110384, NM(522), SITE(173249)), Value(107.0), Value(out10_110391), made(SHAPE(2612), {get(T6_110385, NM(296), SITE(173250)), Value(60.0), Value(4.0)})}; invoke(t265716, NM(4114), SITE(173251), t265717, uint32_t(7)); }); });
(void)({ const Value t265719 = now4_110383; ({ const Value t265720[] = {add(id_110392, TX(14520))}; invoke(t265719, NM(307), SITE(173252), t265720, uint32_t(1)); }); });
}
if (equal(get(i_110384, NM(603), SITE(173253)), TX(2390))) {
{
Value X_110398 = ({ const Value t265724 = ({ const Value t265721 = get(self, NM(696), SITE(173254)); ({ const Value t265722[] = {Value(function(w19105, "", 1, {i_110384, T6_110385}, 2))}; invoke(t265721, NM(208), SITE(173255), t265722, uint32_t(1)); }); }); truthy(t265724) ? t265724 : (less(({ const Value t265723[] = {get(i_110384, NM(516), SITE(173258)), Value(62.0)}; call(G.hash_268, undefined, t265723, uint32_t(2)); }), Value(0.6), 0) ? made(SHAPE(1961), {add(get(i_110384, NM(103), SITE(173256)), Value(60.0)), get(i_110384, NM(522), SITE(173257))}) : null); });
if (truthy(({ const Value t265726 = X_110398; !truthy(t265726) ? t265726 : Value((std::fabs(({ Value t265725 = get(T6_110385, NM(7), SITE(173259)); (num(t265725) - num(get(X_110398, NM(103), SITE(173260)))); })) < 420.0)); }))) {
(void)({ const Value t265727 = self; ({ const Value t265728[] = {add(id_110392, TX(14420)), TX(14518), get(X_110398, NM(103), SITE(173261)), get(X_110398, NM(522), SITE(173262)), Value(96.0), Value(out10_110391), made(SHAPE(304), {Value(3.0)})}; invoke(t265727, NM(4114), SITE(173263), t265728, uint32_t(7)); }); });
(void)({ const Value t265729 = now4_110383; ({ const Value t265730[] = {add(id_110392, TX(14420))}; invoke(t265729, NM(307), SITE(173264), t265730, uint32_t(1)); }); });
}
}
}
double gap3_110394 = (equal(get(i_110384, NM(603), SITE(173265)), TX(12615)) ? 1900.0 : 2900.0); double q2_110395 = std::floor((((num(get(T6_110385, NM(7), SITE(173266))) * num(way4_110386)) + 300.0) / gap3_110394)); Value key7_110396 = add(id_110392, TX(978));
if (({ Value t265731 = element(get(self, NM(2205), SITE(173267)), key7_110396); equal(t265731, ({ 0.0; undefined; })); })) {
(void)({ const double t265732 = q2_110395; put(get(self, NM(2205), SITE(173268)), key7_110396, Value(t265732)); t265732; });
} else {
if (!equal(Value(q2_110395), element(get(self, NM(2205), SITE(173269)), key7_110396))) {
{
(void)({ const double t265733 = q2_110395; put(get(self, NM(2205), SITE(173270)), key7_110396, Value(t265733)); t265733; });
Value name_110400 = (equal(get(i_110384, NM(603), SITE(173272)), TX(12615)) ? TX(14521) : (equal(get(i_110384, NM(603), SITE(173271)), TX(12393)) ? TX(14522) : null)); Value B14_110401 = (truthy(name_110400) ? ({ const Value t265734 = self; ({ const Value t265735[] = {name_110400}; invoke(t265734, NM(4106), SITE(173273), t265735, uint32_t(1)); }); }) : Value(array()));
if (truthy(({ const Value t265736 = lengthOf(B14_110401, SITE(173274)); !truthy(t265736) ? t265736 : Value((out10_110391 > 0.5)); }))) {
{
Value k_110402 = element(B14_110401, ({ double t265739 = double(i32(({ Value t265738 = ({ const Value t265737[] = {get(i_110384, NM(516), SITE(173275)), Value(60.0)}; call(G.hash_268, undefined, t265737, uint32_t(2)); }); (num(t265738) * num(lengthOf(B14_110401, SITE(173276)))); })) | i32(0.0)); Jmod(t265739, num(lengthOf(B14_110401, SITE(173277)))); }));
(void)({ const Value t265740 = get(self, NM(171), SITE(173278)); ({ const Value t265741[] = {made(SHAPE(2613), {k_110402, name_110400, get(T6_110385, NM(7), SITE(173279)), get(i_110384, NM(522), SITE(173280)), Value(4.0), get(T6_110385, NM(296), SITE(173281)), ({ const Value t265742 = self; ({ const Value t265743[] = {Value((equal(name_110400, TX(14521)) ? 134.0 : 122.0)), get(T6_110385, NM(7), SITE(173282)), get(i_110384, NM(522), SITE(173283)), Value(4.0)}; invoke(t265742, NM(4105), SITE(173284), t265743, uint32_t(4)); }); }), Value((0.97 + (0.06 * num(({ const Value t265744[] = {get(i_110384, NM(516), SITE(173285)), Value(61.0)}; call(G.hash_268, undefined, t265744, uint32_t(2)); }))))), Value(2.0)})}; invoke(t265740, NM(1112), SITE(173286), t265741, uint32_t(1)); }); });
(void)({ Value t265746; t265746 = ({ const Value t265747 = self; const Value t265748 = get(t265747, NM(2104), SITE(173287)); if (t265748.none()) goto L265745; ({ const Value t265749[] = {made(SHAPE(2614), {get(self, NM(174), SITE(173288)), k_110402, name_110400, ({ const Value t265750 = self; ({ const Value t265751[] = {Value(134.0), get(T6_110385, NM(7), SITE(173289)), get(i_110384, NM(522), SITE(173290)), Value(4.0)}; invoke(t265750, NM(4105), SITE(173291), t265751, uint32_t(4)); }); }), Value(({ Value t265752 = get(T6_110385, NM(7), SITE(173292)); (num(t265752) - num(get(self, NM(1912), SITE(173293)))); })), get(i_110384, NM(522), SITE(173294)), get(e_110382, NM(1992), SITE(173295))})}; call(t265748, t265747, t265749, uint32_t(1)); }); }); L265745: t265746; });
}
}
}
}
}
}
}
for (Walk t265753(({ Arr* t265754 = array(1); spread(t265754, ({ const Value t265755 = get(self, NM(4084), SITE(173296)); invoke(t265755, NM(112), SITE(173297), nullptr, uint32_t(0)); })); Value{t265754}; })); t265753.next();) { Value id_110403 = t265753.now();
if (truthy(({ const Value t265760 = ({ const Value t265756 = regex(TX(14500), ""); ({ const Value t265757[] = {id_110403}; invoke(t265756, NM(72), SITE(173298), t265757, uint32_t(1)); }); }); !truthy(t265760) ? t265760 : Value(!truthy(({ const Value t265758 = now4_110383; ({ const Value t265759[] = {id_110403}; invoke(t265758, NM(84), SITE(173299), t265759, uint32_t(1)); }); }))); }))) {
(void)({ const Value t265761 = get(self, NM(4084), SITE(173300)); ({ const Value t265762[] = {id_110403}; invoke(t265761, NM(115), SITE(173301), t265762, uint32_t(1)); }); });
}
}
return undefined;
}
// function 161277
Value w19124(const Call& c) { (void)c;     const Value t265882 = c[0]; needObject(t265882); Value title_110435 = get(t265882, NM(107), SITE(173410)); Value by3_110436 = get(t265882, NM(1633), SITE(173411)); Value land2_110437 = get(t265882, NM(104), SITE(173412)); 
return made(SHAPE(2619), {title_110435, by3_110436, land2_110437});
}
// toEar 161875
Value w19188(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dx_110671 = c[0]; Value z_110672 = c[1]; Value who3_110673 = c[2]; 
double d_110674 = Jmax(1.0, Jhypot(num(dx_110671), num(z_110672)));
return Value((!truthy(get(self, NM(149), SITE(174355))) ? (num(dx_110671) / d_110674) : ({ double t266829 = (((-num(get(self, NM(149), SITE(174351)))) * num(z_110672)) / d_110674); (t266829 * num((truthy(who3_110673) ? ({ const Value t266827 = who3_110673; Value t266826 = get(t266827, NM(144), SITE(174352)); if (!truthy(t266826)) { t266826 = Value((less(({ const Value t266828 = self; invoke(t266828, NM(1391), SITE(174354), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-1.0) : 1.0)); set(t266827, NM(144), t266826, SITE(174353)); } t266826; }) : Value(1.0)))); })));
}
// endBed 162035
Value w19198(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_110754 = c[0]; Value s2_110755 = c[1]; 
Value b_110756 = element(get(self, NM(518), SITE(174598)), k_110754);
(void)eraseAt(get(self, NM(518), SITE(174599)), k_110754);
if (!truthy(b_110756)) {
return undefined;
}
(void)({ const bool t267100 = true; set(b_110756, NM(2373), Value(t267100), SITE(174600)); t267100; });
if (truthy(get(b_110756, NM(881), SITE(174601)))) {
{ try {
Value a2_110757 = get(get(self, NM(2220), SITE(174602)), NM(4043), SITE(174603));
(void)({ const Value t267102 = get(get(b_110756, NM(881), SITE(174604)), NM(881), SITE(174605)); ({ const Value t267103[] = {Value(0.0), a2_110757, Value((num(s2_110755) / 3.0))}; invoke(t267102, NM(4045), SITE(174606), t267103, uint32_t(3)); }); });
(void)({ const Value t267104 = get(b_110756, NM(1071), SITE(174607)); ({ const Value t267105[] = {add(a2_110757, Value((num(s2_110755) * 1.6)))}; invoke(t267104, NM(1159), SITE(174608), t267105, uint32_t(1)); }); });
}
 catch (Thrown& t267101) { (void)t267101; 
} }
}
return undefined;
}
// function 162617
Value w19266(const Call& c) { (void)c;   const Value m3_111018 = c.fn->held_()[0];  Value c3_111024 = c[0]; 
return Value(!truthy(({ const Value t267924 = ({ const bool t267921 = equal(get(c3_111024, NM(1126), SITE(175365)), TX(3239)); !t267921 ? Value(t267921) : ({ Value t267919; t267919 = ({ const Value t267920 = m3_111018; if (t267920.none()) goto L267918; get(t267920, NM(502), SITE(175366)); }); L267918: t267919; }); }); truthy(t267924) ? t267924 : ({ const Value t267923 = ({ const bool t267922 = equal(get(c3_111024, NM(1126), SITE(175367)), TX(7020)); !t267922 ? Value(t267922) : m3_111018; }); !truthy(t267923) ? t267923 : Value(!truthy(get(m3_111018, NM(502), SITE(175368)))); }); })));
}
// function 162619
Value w19268(const Call& c) { (void)c;   const Value lim9_111019 = c.fn->held_()[0];  Value c3_111026 = c[0]; 
return Value(({ Value t267926 = get(c3_111026, NM(110), SITE(175370)); less(t267926, add(lim9_111019, Value(0.001)), 2); }));
}
// function 162906
Value w19354(const Call& c) { (void)c;     Value l_111260 = c[0]; 
return ({ const Value t268576 = l_111260; ({ const Value t268577[] = {Value(function(w19355, "", 1, {}, 2))}; invoke(t268576, NM(16), SITE(175824), t268577, uint32_t(1)); }); });
}
// hose 163752
Value w19413(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_111606 = c[0]; Value before2_111607 = c[1]; 
const Value t269615 = get(self, NM(296), SITE(176731)); needObject(t269615); Value k_111608 = get(t269615, NM(152), SITE(176732)); Value X_111609 = get(t269615, NM(481), SITE(176733)); Value g_111610 = get(get(self, NM(296), SITE(176734)), NM(8), SITE(176735)); Value A3_111611 = ({ Value t269616 = G.ART2_708; element(t269616, get(self, NM(532), SITE(176736))); }); Value E2_111612 = ({ Value t269618; t269618 = ({ const Value t269619 = get(A3_111611, NM(313), SITE(176737)); if (t269619.none()) goto L269617; element(t269619, 0.0); }); L269617: t269618; });
if ((!truthy(E2_111612) || equal(get(get(self, NM(2217), SITE(176738)), NM(83), SITE(176739)), TX(529)))) {
return undefined;
}
bool tall2_111613 = less(get(E2_111612, NM(8), SITE(176740)), Value(1.6), 1); bool side8_111614 = (!tall2_111613 && ({ Value t269620 = get(E2_111612, NM(7), SITE(176741)); less(t269620, add(get(A3_111611, NM(394), SITE(176742)), Value(0.5)), 1); })); double shake_111615 = (({ double t269621 = std::sin((num(get(self, NM(507), SITE(176743))) * 47.0)); (t269621 * num(get(self, NM(834), SITE(176744)))); }) * 0.5); double r4_111617 = Jmax(5.0, (0.17 * num(k_111608)));
if (truthy(({ const Value t269622[] = {get(self, NM(532), SITE(176745))}; call(G.stubs_2521, undefined, t269622, uint32_t(1)); }))) {
{
if (truthy(before2_111607)) {
return undefined;
}
Value l_111629 = ({ const Value t269623[] = {get(self, NM(532), SITE(176746))}; call(G.pipesOf2_2520, undefined, t269623, uint32_t(1)); }); Value m3_111630 = ({ const Value t269624[] = {Value((num(({ Value t269627 = get(element(l_111629, 0.0), NM(7), SITE(176747)); add(t269627, get(({ const Value t269625 = l_111629; ({ const Value t269626[] = {Value((-1.0))}; invoke(t269625, NM(81), SITE(176748), t269626, uint32_t(1)); }); }), NM(7), SITE(176749))); })) / 2.0))}; call(X_111609, undefined, t269624, uint32_t(1)); }); double y2_111631 = (num(g_111610) - (1.36 * num(k_111608))); double b2_111632 = ({ double t269631 = ((({ Value t269630 = get(({ const Value t269628 = l_111629; ({ const Value t269629[] = {Value((-1.0))}; invoke(t269628, NM(81), SITE(176750), t269629, uint32_t(1)); }); }), NM(7), SITE(176751)); (num(t269630) - num(get(element(l_111629, 0.0), NM(7), SITE(176752)))); }) / 2.0) * num(k_111608)); (t269631 + (0.16 * num(k_111608))); });
(void)f19414(Value(function(w19416, "", 0, {x_111606, m3_111630, Value(y2_111631), k_111608, Value(shake_111615)}, 2)), (r4_111617 * 1.3), x_111606, k_111608);
(void)({ const Value t269632 = TX(4199); set(x_111606, NM(27), t269632, SITE(176753)); t269632; });
(void)({ const Value t269633 = G.INK8_5431; set(x_111606, NM(289), t269633, SITE(176754)); t269633; });
(void)({ const double t269634 = 1.0; set(x_111606, NM(290), Value(t269634), SITE(176755)); t269634; });
(void)({ const Value t269635 = x_111606; invoke(t269635, NM(119), SITE(176756), nullptr, uint32_t(0)); });
(void)({ const Value t269636 = x_111606; ({ const Value t269637[] = {Value((num(m3_111630) - b2_111632)), Value(y2_111631)}; invoke(t269636, NM(326), SITE(176757), t269637, uint32_t(2)); }); });
(void)({ const Value t269638 = x_111606; ({ const Value t269639[] = {Value((num(m3_111630) - b2_111632)), Value((y2_111631 - (0.06 * num(k_111608))))}; invoke(t269638, NM(276), SITE(176758), t269639, uint32_t(2)); }); });
(void)({ const Value t269640 = x_111606; ({ const Value t269641[] = {Value((num(m3_111630) - (0.14 * num(k_111608)))), Value((y2_111631 - (0.36 * num(k_111608))))}; invoke(t269640, NM(276), SITE(176759), t269641, uint32_t(2)); }); });
(void)({ const Value t269642 = x_111606; ({ const Value t269643[] = {add(m3_111630, Value((0.14 * num(k_111608)))), Value((y2_111631 - (0.36 * num(k_111608))))}; invoke(t269642, NM(276), SITE(176760), t269643, uint32_t(2)); }); });
(void)({ const Value t269644 = x_111606; ({ const Value t269645[] = {add(m3_111630, Value(b2_111632)), Value((y2_111631 - (0.06 * num(k_111608))))}; invoke(t269644, NM(276), SITE(176761), t269645, uint32_t(2)); }); });
(void)({ const Value t269646 = x_111606; ({ const Value t269647[] = {add(m3_111630, Value(b2_111632)), Value(y2_111631)}; invoke(t269646, NM(276), SITE(176762), t269647, uint32_t(2)); }); });
(void)({ const Value t269648 = x_111606; invoke(t269648, NM(277), SITE(176763), nullptr, uint32_t(0)); });
(void)({ const Value t269649 = x_111606; invoke(t269649, NM(204), SITE(176764), nullptr, uint32_t(0)); });
(void)({ const Value t269650 = x_111606; invoke(t269650, NM(291), SITE(176765), nullptr, uint32_t(0)); });
(void)({ const Value t269651 = TX(14599); set(x_111606, NM(27), t269651, SITE(176766)); t269651; });
(void)({ const Value t269652 = x_111606; ({ const Value t269653[] = {Value((num(m3_111630) - b2_111632)), Value((y2_111631 - (0.06 * num(k_111608)))), Value((2.0 * b2_111632)), Value((0.06 * num(k_111608)))}; invoke(t269652, NM(46), SITE(176767), t269653, uint32_t(4)); }); });
return undefined;
}
}
if (equal(Value(side8_111614), before2_111607)) {
return undefined;
}
if (side8_111614) {
{
double d_111633 = (({ Value t269654 = get(E2_111612, NM(7), SITE(176768)); less(t269654, add(get(element(get(A3_111611, NM(236), SITE(176769)), 0.0), NM(61), SITE(176770)), Value(0.62)), 0); }) ? (-1.0) : 1.0); double a3_111634 = ({ Value t269656 = ({ const Value t269655[] = {get(E2_111612, NM(7), SITE(176771))}; call(X_111609, undefined, t269655, uint32_t(1)); }); (num(t269656) - ((0.1 * d_111633) * num(k_111608))); }); double y2_111635 = (num(g_111610) - (num(get(E2_111612, NM(8), SITE(176772))) * num(k_111608)));
(void)f19414(Value(function(w19417, "", 0, {x_111606, Value(a3_111634), Value(d_111633), k_111608, Value(y2_111635), Value(shake_111615), g_111610}, 2)), (r4_111617 * 0.85), x_111606, k_111608);
(void)f19415(Value(a3_111634), y2_111635, ((d_111633 > 0.0) ? 0.0 : M_PI), x_111606, k_111608, r4_111617);
(void)({ const Value t269657 = TX(14067); set(x_111606, NM(27), t269657, SITE(176773)); t269657; });
(void)({ const Value t269658 = G.INK8_5431; set(x_111606, NM(289), t269658, SITE(176774)); t269658; });
(void)({ const Value t269659 = x_111606; invoke(t269659, NM(119), SITE(176775), nullptr, uint32_t(0)); });
(void)({ const Value t269660 = x_111606; ({ const Value t269661[] = {Value((a3_111634 - (((d_111633 > 0.0) ? 0.5 : (-0.22)) * num(k_111608)))), Value((num(g_111610) - (0.05 * num(k_111608)))), Value((0.28 * num(k_111608))), Value((0.06 * num(k_111608)))}; invoke(t269660, NM(120), SITE(176776), t269661, uint32_t(4)); }); });
(void)({ const Value t269662 = x_111606; invoke(t269662, NM(204), SITE(176777), nullptr, uint32_t(0)); });
(void)({ const Value t269663 = x_111606; invoke(t269663, NM(291), SITE(176778), nullptr, uint32_t(0)); });
return undefined;
}
}
if (tall2_111613) {
{
Value a3_111636 = ({ const Value t269664[] = {get(E2_111612, NM(7), SITE(176779))}; call(X_111609, undefined, t269664, uint32_t(1)); }); double y2_111637 = (num(g_111610) - (num(add(get(E2_111612, NM(8), SITE(176780)), Value(0.14))) * num(k_111608)));
(void)f19414(Value(function(w19418, "", 0, {x_111606, a3_111636, Value(y2_111637), k_111608, Value(shake_111615)}, 2)), (r4_111617 * 1.3), x_111606, k_111608);
(void)f19415(a3_111636, y2_111637, ((-M_PI) / 2.0), x_111606, k_111608, r4_111617);
return undefined;
}
}
double a2_111619 = ({ Value t269667 = ({ const Value t269665[] = {Value(({ Value t269666 = get(E2_111612, NM(7), SITE(176781)); Jmin(num(t269666), num(get(A3_111611, NM(394), SITE(176782)))); }))}; call(X_111609, undefined, t269665, uint32_t(1)); }); (num(t269667) - (0.1 * num(k_111608))); }); double y_111620 = (num(g_111610) - (num(get(E2_111612, NM(8), SITE(176783))) * num(k_111608))); double b_111621 = (a2_111619 - (0.72 * num(k_111608)));
(void)f19414(Value(function(w19419, "", 0, {x_111606, Value(a2_111619), k_111608, Value(y_111620), Value(b_111621), Value(shake_111615)}, 2)), r4_111617, x_111606, k_111608);
(void)({ const Value t269668 = G.STEEL12_5434; set(x_111606, NM(289), t269668, SITE(176784)); t269668; });
(void)({ const double t269669 = Jmax(1.2, (0.035 * num(k_111608))); set(x_111606, NM(290), Value(t269669), SITE(176785)); t269669; });
(void)({ const Value t269670 = x_111606; invoke(t269670, NM(119), SITE(176786), nullptr, uint32_t(0)); });
(void)({ const Value t269671 = x_111606; ({ const Value t269672[] = {Value((a2_111619 - (0.17 * num(k_111608)))), Value((y_111620 + (0.05 * num(k_111608))))}; invoke(t269671, NM(326), SITE(176787), t269672, uint32_t(2)); }); });
(void)({ const Value t269673 = x_111606; ({ const Value t269674[] = {Value((a2_111619 - (0.17 * num(k_111608)))), Value((num(g_111610) - 1.0))}; invoke(t269673, NM(276), SITE(176788), t269674, uint32_t(2)); }); });
(void)({ const Value t269675 = x_111606; ({ const Value t269676[] = {Value((a2_111619 - (0.32 * num(k_111608)))), Value((num(g_111610) - 1.0))}; invoke(t269675, NM(326), SITE(176789), t269676, uint32_t(2)); }); });
(void)({ const Value t269677 = x_111606; ({ const Value t269678[] = {Value((a2_111619 - (0.02 * num(k_111608)))), Value((num(g_111610) - 1.0))}; invoke(t269677, NM(276), SITE(176790), t269678, uint32_t(2)); }); });
(void)({ const Value t269679 = x_111606; invoke(t269679, NM(291), SITE(176791), nullptr, uint32_t(0)); });
(void)f19415(Value(a2_111619), y_111620, 0.0, x_111606, k_111608, r4_111617);
return undefined;
}
// lie 164275
Value w19451(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_111798 = c[0]; Value pos_111799 = c[1]; 
if (truthy(get(self, NM(4186), SITE(177350)))) {
(void)({ const Value t270370 = get(self, NM(4186), SITE(177351)); set(w_111798, NM(1903), t270370, SITE(177352)); t270370; });
} else {
(void)eraseName(w_111798, NM(1903));
}
(void)({ const Value t270373 = (truthy(get(self, NM(4185), SITE(177354))) ? ({ const Value t270371 = self; ({ const Value t270372[] = {w_111798}; invoke(t270371, NM(1427), SITE(177353), t270372, uint32_t(1)); }); }) : null); set(w_111798, NM(1197), t270373, SITE(177355)); t270373; });
Value id_111800 = ({ const Value t270374 = get(self, NM(4186), SITE(177356)); truthy(t270374) ? t270374 : TX(2); });
return Value((Jround((num(({ Value t270376 = f4494(w_111798, pos_111799, ({ const Value t270375[] = {w_111798}; call(G.siteOf_4413, undefined, t270375, uint32_t(1)); })); add(t270376, Value((equal(id_111800, TX(3336)) ? 300.0 : (equal(id_111800, TX(3654)) ? 600.0 : 0.0)))); })) / 100.0)) * 100.0));
}
// function 164652
Value w19512(const Call& c) { (void)c;      
return Value(0.0);
}
// function 164652
Value w19515(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_112075 = c.fn->held_()[0]; const double warm16_112090 = num(c.fn->held_()[1]); const double li_112105 = num(c.fn->held_()[2]); const Value hz_112087 = c.fn->held_()[3]; const Value here3_112076 = c.fn->held_()[4];  Value q2_112138 = c[0]; 
return ({ const Value t271186[] = {({ const Value t271187[] = {({ const Value t271188 = L5_112075; ({ const Value t271189[] = {q2_112138}; invoke(t271188, NM(193), SITE(178050), t271189, uint32_t(1)); }); }), q2_112138, Value(((warm16_112090 + 0.05) * li_112105))}; call(G.mixc3_2577, undefined, t271187, uint32_t(3)); }), get(L5_112075, NM(506), SITE(178051)), Value((Jround((num(f19504(Value(3.0), here3_112076)) * 20.0)) / 20.0))}; call(G.mixc3_2577, undefined, t271186, uint32_t(3)); });
}
// drift 165746
Value w19615(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_112641 = c[0]; Value v_112642 = c[1]; Value dt_112643 = c[2]; Value hold4_112644 = c[3]; Value s2_112645 = c[4]; Value goes2_112646 = c[5]; 
double way4_112647 = std::fabs(num(v_112642)); double dir_112648 = Jsign(num(v_112642));
if (((way4_112647 < 0.02) || less(dt_112643, Value(0.0), 2))) {
{
(void)({ const double t272183 = ({ const double t272182 = 0.0; set(self, NM(862), Value(t272182), SITE(179022)); t272182; }); set(self, NM(125), Value(t272183), SITE(179023)); t272183; });
if ((std::fabs(({ Value t272184 = get(self, NM(456), SITE(179024)); (num(t272184) - f19616(d_112641, goes2_112646)); })) < 0.001)) {
(void)({ const double t272185 = f19616(d_112641, goes2_112646); set(self, NM(456), Value(t272185), SITE(179025)); t272185; });
}
(void)({ const Value t272186 = get(self, NM(456), SITE(179026)); set(self, NM(442), t272186, SITE(179027)); t272186; });
return undefined;
}
}
{ double left_112654 = Jmin(num(dt_112643), 0.5);
for (; (left_112654 > 0.000001); (void)(left_112654 = (left_112654 - 0.01))) {
{
double h4_112655 = Jmin(0.01, left_112654); double x_112656 = (num(d_112641) - (num(v_112642) * left_112654)); double L5_112657 = (truthy(({ const Value t272188 = goes2_112646; !truthy(t272188) ? t272188 : Value(((x_112656 * Jsign(num(v_112642))) < 0.0)); })) ? Jmax(45.0, ((-26.0) - (x_112656 * Jsign(num(v_112642))))) : 120.0); double need3_112658 = ((5.2 * std::fabs(({ double t272190 = f19616(Value((truthy(({ const Value t272189 = goes2_112646; !truthy(t272189) ? t272189 : Value(((x_112656 * num(v_112642)) < 0.0)); })) ? 0.0 : (x_112656 + (num(v_112642) * G.EYE6_5487)))), goes2_112646); (t272190 - num(get(self, NM(456), SITE(179028)))); }))) * Jpow((way4_112647 / L5_112657), 2.0)); double most2_112659 = Jmax(({ double t272191 = (9.81 * num(hold4_112644)); (t272191 * (1.0 - (0.4 * num(get(self, NM(1413), SITE(179029)))))); }), Jmin(30.0, need3_112658));
Value a2_112660 = ({ const Value t272192[] = {Value(({ double t272197 = (2.0 * ({ double t272195 = ({ double t272193 = f19617(x_112656, dir_112648, way4_112647, goes2_112646); (t272193 - num(get(self, NM(456), SITE(179030)))); }); (t272195 - ({ Value t272194 = get(self, NM(125), SITE(179031)); (num(t272194) * G.EYE6_5487); })); })); (t272197 / ({ double t272196 = G.EYE6_5487; (t272196 * G.EYE6_5487); })); })), Value((-most2_112659)), Value(most2_112659)}; call(G.clamp30_5488, undefined, t272192, uint32_t(3)); });
(void)({ const Value t272198 = self; const Value t272200 = get(t272198, NM(862), SITE(179032)); const Value t272201 = add(t272200, ({ const Value t272202[] = {Value((num(a2_112660) - num(get(self, NM(862), SITE(179033))))), Value(((-48.0) * h4_112655)), Value((48.0 * h4_112655))}; call(G.clamp30_5488, undefined, t272202, uint32_t(3)); })); set(t272198, NM(862), t272201, SITE(179034)); t272201; });
(void)({ const Value t272205 = ({ const Value t272203[] = {({ Value t272204 = get(self, NM(125), SITE(179035)); add(t272204, Value((num(get(self, NM(862), SITE(179036))) * h4_112655))); }), Value(((-0.38) * way4_112647)), Value((0.38 * way4_112647))}; call(G.clamp30_5488, undefined, t272203, uint32_t(3)); }); set(self, NM(125), t272205, SITE(179037)); t272205; });
(void)({ const Value t272206 = self; const Value t272208 = get(t272206, NM(456), SITE(179038)); const Value t272209 = add(t272208, Value((num(get(self, NM(125), SITE(179039))) * h4_112655))); set(t272206, NM(456), t272209, SITE(179040)); t272209; });
if (less(get(self, NM(456), SITE(179041)), Value((-0.9)), 0)) {
{
(void)({ const double t272210 = (-0.9); set(self, NM(456), Value(t272210), SITE(179042)); t272210; });
(void)({ const double t272211 = Jmax(0.0, num(get(self, NM(125), SITE(179043)))); set(self, NM(125), Value(t272211), SITE(179044)); t272211; });
}
}
if (truthy(({ const Value t272214 = ({ const Value t272212 = goes2_112646; !truthy(t272212) ? t272212 : Value((std::fabs(x_112656) < 40.0)); }); !truthy(t272214) ? t272214 : Value(({ Value t272213 = get(self, NM(456), SITE(179045)); less(t272213, add(get(G.STOP_1423, NM(442), SITE(179046)), Value(0.3)), 1); })); }))) {
{
(void)({ const Value t272215 = add(get(G.STOP_1423, NM(442), SITE(179047)), Value(0.3)); set(self, NM(456), t272215, SITE(179048)); t272215; });
(void)({ const double t272216 = Jmin(0.0, num(get(self, NM(125), SITE(179049)))); set(self, NM(125), Value(t272216), SITE(179050)); t272216; });
}
}
}
} }
if (((!truthy(goes2_112646) && (std::fabs(num(get(self, NM(456), SITE(179051)))) < 0.004)) && (std::fabs(num(get(self, NM(125), SITE(179052)))) < 0.02))) {
(void)({ const double t272219 = ({ const double t272218 = ({ const double t272217 = 0.0; set(self, NM(862), Value(t272217), SITE(179053)); t272217; }); set(self, NM(125), Value(t272218), SITE(179054)); t272218; }); set(self, NM(456), Value(t272219), SITE(179055)); t272219; });
}
(void)({ const Value t272220 = get(self, NM(456), SITE(179056)); set(self, NM(442), t272220, SITE(179057)); t272220; });
(void)({ const Value t272221 = self; ({ const Value t272222[] = {s2_112645, d_112641}; invoke(t272221, NM(452), SITE(179058), t272222, uint32_t(2)); }); });
return undefined;
}
// air 165877
Value w19629(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_112700 = c[0]; 
double q2_112701 = (num(v_112700) / Jmax(6.0, num(({ const Value t272313 = get(self, NM(4200), SITE(179140)); truthy(t272313) ? t272313 : Value(20.0); }))));
return Value(({ double t272316 = ({ double t272315 = Jmin(num(get(self, NM(2071), SITE(179141))), 0.35); (t272315 * num(({ const Value t272314[] = {Value((num(v_112700) / 6.0))}; call(G.clamp31_5506, undefined, t272314, uint32_t(1)); }))); }); (t272316 + (Jmax(0.0, (num(get(self, NM(2071), SITE(179142))) - 0.35)) * Jmin(1.2, (q2_112701 * q2_112701)))); }));
}
// function 167322
Value w19728(const Call& c) { (void)c;     Value q2_113284 = c[0]; 
return get(q2_113284, NM(1082), SITE(181119));
}
// function 168804
Value w19882(const Call& c) { (void)c;   const Value x_113697 = c.fn->held_()[0];  Value s2_113947 = c[0]; Value q2_113948 = c[1]; 
return add(s2_113947, f19878(q2_113948, x_113697));
}
// reset 168959
Value w19893(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t277031 = null; set(self, NM(58), t277031, SITE(184263)); t277031; });
(void)({ const double t277032 = 0.0; set(self, NM(143), Value(t277032), SITE(184264)); t277032; });
(void)({ const double t277033 = 0.0; set(self, NM(296), Value(t277033), SITE(184265)); t277033; });
(void)({ const double t277034 = 0.0; set(self, NM(174), Value(t277034), SITE(184266)); t277034; });
(void)({ const Value t277035 = null; set(self, NM(2664), t277035, SITE(184267)); t277035; });
return undefined;
}
// function 169299
Value w19923(const Call& c) { Globals& G = *now_; (void)c;   const Value o_114140 = c.fn->held_()[0];  const Value t277427 = listOf(c[0]); Value w_114154 = element(t277427, 0.0); Value s2_114155 = element(t277427, 1.0); Value i_114156 = c[1]; 
return glue({TX(14817), (truthy(get(o_114140, NM(1398), SITE(184570))) ? glue({TX(14818), i_114156, TX(14819)}) : TX(2)), TX(5143), ({ const Value t277428[] = {i_114156}; call(G.bars5_5610, undefined, t277428, uint32_t(1)); }), TX(14161), w_114154, TX(14815), s2_114155, TX(14820)});
}
// paints 169780
Value w19969(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_114355 = c[0]; Value w_114356 = c[1]; Value h4_114357 = c[2]; Value hy2_114358 = c[3]; Value vx_114359 = c[4]; 

Value zs_114362 = ({ const Value t277972 = Value(array()); set(self, NM(4289), t277972, SITE(185112)); t277972; });
{ double z_114377 = 1.3;
for (; (z_114377 < 420.0); (void)(z_114377 = (z_114377 * 1.17))) {
(void)({ const Value t277974 = zs_114362; ({ const Value t277975[] = {Value(z_114377)}; invoke(t277974, NM(2), SITE(185113), t277975, uint32_t(1)); }); });
} }
double s2_114363 = (Jmin(num(w_114356), num(h4_114357)) * 0.33);
return made(SHAPE(2777), {f19970(Value(0.0), hy2_114358, listed({listed({Value(0.0), TX(14860)}), listed({Value(0.42), TX(14861)}), listed({Value(0.76), TX(14862)}), listed({Value(0.92), TX(14863)}), listed({Value(1.0), TX(14864)})}), x_114355), ({ Value t277976 = add(vx_114359, Value((s2_114363 * 0.45))); double t277977 = (num(hy2_114358) - 4.0); f19971(t277976, t277977, (s2_114363 * 1.5), listed({listed({Value(0.0), TX(14865)}), listed({Value(0.16), TX(14866)}), listed({Value(1.0), TX(14867)})}), x_114355); }), listed({TX(14868), TX(14869), TX(14870)}), f19970(hy2_114358, h4_114357, listed({listed({Value(0.0), TX(14871)}), listed({Value(0.3), TX(14872)}), listed({Value(1.0), TX(14873)})}), x_114355), TX(14874), f19970(hy2_114358, h4_114357, listed({listed({Value(0.0), TX(14875)}), listed({Value(1.0), TX(14876)})}), x_114355), f19970(hy2_114358, h4_114357, listed({listed({Value(0.0), TX(14877)}), listed({Value(0.12), TX(14878)}), listed({Value(1.0), TX(14879)})}), x_114355), TX(14880), listed({TX(14881), TX(14882), TX(14883)}), f19971(Value(0.0), 0.0, (Jmin(num(w_114356), num(h4_114357)) * 0.055), listed({listed({Value(0.0), TX(14884)}), listed({Value(0.3), TX(14885)}), listed({Value(1.0), TX(14886)})}), x_114355), (less(w_114356, h4_114357, 1) ? null : ({ double t277978 = (num(h4_114357) * 0.9); f19970(Value(t277978), h4_114357, listed({listed({Value(0.0), TX(5443)}), listed({Value(1.0), TX(5620)})}), x_114355); }))});
}
// reckon 171350
Value w20094(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_114895 = c[0]; 
Value W9_114896 = get(self, NM(219), SITE(187065)); Value X_114897 = get(self, NM(1565), SITE(187066)); Value T6_114898 = get(self, NM(1588), SITE(187067)); Value k_114899 = ({ const Value t279847[] = {Value((num(x_114895) / G.MARK3_5668)), Value(0.0), Value((num(lengthOf(T6_114898, SITE(187068))) - 1.0))}; call(G.clamp4_264, undefined, t279847, uint32_t(3)); }); double i_114900 = ({ double t279848 = (num(lengthOf(T6_114898, SITE(187069))) - 2.0); Jmin(t279848, double(i32(num(k_114899)) | i32(0.0))); });
return (({ Value t279856 = get(self, NM(997), SITE(187075)); less(t279856, lengthOf(T6_114898, SITE(187076)), 0); }) ? ({ Value t279850 = get(W9_114896, NM(174), SITE(187070)); add(t279850, Value(({ double t279849 = (num(get(X_114897, NM(85), SITE(187071))) - num(x_114895)); (t279849 / Jmax(5.0, (num(x_114895) / Jmax(1.0, num(get(W9_114896, NM(174), SITE(187072))))))); }))); }) : ({ Value t279855 = element(T6_114898, (num(lengthOf(T6_114898, SITE(187073))) - 1.0)); add(t279855, Value(Jmax(0.0, ({ Value t279854 = get(W9_114896, NM(174), SITE(187074)); (num(t279854) - num(({ Value t279853 = element(T6_114898, i_114900); add(t279853, Value(({ double t279852 = ({ Value t279851 = element(T6_114898, (i_114900 + 1.0)); (num(t279851) - num(element(T6_114898, i_114900))); }); (t279852 * (num(k_114899) - i_114900)); }))); }))); })))); }));
}
// lines 172253
Value w20206(const Call& c) { Globals& G = *now_; (void)c;     Value x_115024 = c[0]; 
return ({ Arr* t279950 = array(13); t279950->push(listed({TX(2), TX(15295)})); t279950->push(listed({TX(14929), TX(15296), TX(14045)})); t279950->push(listed({TX(248), TX(15297)})); t279950->push(listed({TX(2651), TX(15298), TX(15299)})); spread(t279950, (truthy(({ const Value t279951[] = {x_115024}; call(G.told2_5695, undefined, t279951, uint32_t(1)); })) ? listed({listed({TX(2651), TX(15300), TX(117)})}) : (equal(get(get(x_115024, NM(116), SITE(187236)), NM(2210), SITE(187237)), TX(3233)) ? listed({listed({TX(2651), TX(15301), TX(117)})}) : (truthy(get(get(x_115024, NM(116), SITE(187234)), NM(2210), SITE(187235))) ? listed({listed({TX(2651), TX(15302), TX(117)})}) : Value(array()))))); t279950->push(listed({TX(14929), TX(15303), TX(4837)})); spread(t279950, (truthy(get(get(x_115024, NM(116), SITE(187238)), NM(4327), SITE(187239))) ? listed({listed({TX(2), TX(15304)}), listed({TX(2651), TX(15305), TX(15306)}), listed({TX(2), TX(15307)}), listed({TX(2651), TX(15308), TX(15309)})}) : listed({listed({TX(248), TX(15310)}), listed({TX(2), TX(15311)}), listed({TX(2651), TX(15312), TX(15309)}), listed({TX(2651), TX(15313), TX(15309)}), listed({TX(2651), TX(15314), TX(6779)}), listed({TX(2651), TX(15315), TX(6779)})}))); t279950->push(listed({TX(248), TX(15316)})); t279950->push(listed({TX(2651), TX(15317), TX(117)})); t279950->push(listed({TX(2651), TX(15318), TX(117)})); t279950->push(listed({TX(248), TX(15319)})); t279950->push(listed({TX(2), TX(15320)})); t279950->push(listed({TX(2651), TX(15321), TX(117)})); Value{t279950}; });
}
// then 172374
Value w20246(const Call& c) { (void)c;     Value x_115052 = c[0]; Value k_115053 = c[1]; 
return (equal(k_115053, TX(3232)) ? listed({listed({TX(248), TX(15374)}), listed({TX(2), TX(15363)}), listed({TX(2652), TX(15286), TX(15104)}), listed({TX(2652), TX(15364), TX(15104)})}) : listed({listed({TX(2652), TX(15425), TX(6779)}), listed({TX(2), TX(15426)})}));
}
// none 172422
Value w20265(const Call& c) { (void)c;      
return TX(15492);
}
// tease 172635
Value w20315(const Call& c) { (void)c;      
return TX(15694);
}
// say3 173348
Value w20422(const Call& c) { (void)c;     Value s2_115246 = c[0]; Value key7_115247 = c[1]; Value a2_115248 = c[2]; 
double k_115249 = std::floor(({ double t280142 = f5762(s2_115246); (t280142 * num(lengthOf(a2_115248, SITE(187556)))); }));
if ((less(lengthOf(a2_115248, SITE(187557)), Value(1.0), 1) && ({ Value t280143 = element(get(s2_115246, NM(2253), SITE(187558)), key7_115247); equal(t280143, Value(k_115249)); }))) {
(void)(k_115249 = ({ double t280144 = (k_115249 + 1.0); Jmod(t280144, num(lengthOf(a2_115248, SITE(187559)))); }));
}
(void)({ Value t280146 = get(s2_115246, NM(2253), SITE(187560)); ({ const double t280145 = k_115249; put(t280146, key7_115247, Value(t280145)); t280145; }); });
return element(a2_115248, k_115249);
}
// stamp2 173724
Value w20502(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115411 = c[0]; 
return ({ double t280418 = ({ double t280417 = (num(get(s2_115411, NM(652), SITE(187738))) - 1.0); (t280417 * G.WEEKS_5732); }); add(Value(t280418), get(s2_115411, NM(2136), SITE(187739))); });
}
// function 173820
Value w20520(const Call& c) { (void)c;   const Value n3_115448 = c.fn->held_()[0];  Value h4_115449 = c[0]; 
return Value(equal(get(h4_115449, NM(126), SITE(187771)), n3_115448));
}
// function 174093
Value w20565(const Call& c) { (void)c;     Value q2_115509 = c[0]; 
return Value(equal(get(q2_115509, NM(152), SITE(187873)), TX(769)));
}
// function 174212
Value w20584(const Call& c) { (void)c;     Value c3_115545 = c[0]; 
return Value(f5779(c3_115545, undefined, undefined));
}
// title 174268
Value w20603(const Call& c) { (void)c;     Value r4_115560 = c[0]; 
return glue({get(r4_115560, NM(126), SITE(187947)), TX(15965)});
}
// scenelater 174856
Value w20734(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115804 = c[0]; Value id_115805 = c[1]; 
(void)({ const Value t281538[] = {s2_115804}; call(G.free2_5926, undefined, t281538, uint32_t(1)); });
if (truthy(get(s2_115804, NM(2212), SITE(188540)))) {
(void)({ const Value t281539 = id_115805; set(get(s2_115804, NM(2212), SITE(188541)), NM(2177), t281539, SITE(188542)); t281539; });
}
return undefined;
}
// finalNote 175214
Value w20777(const Call& c) { Globals& G = *now_; (void)c;     Value c2_115908 = c[0]; Value f3_115909 = c[1]; Value who3_115910 = c[2]; 
Value k_115911 = ({ Value t282005 = G.CARS6_5749; element(t282005, get(c2_115908, NM(532), SITE(188934))); }); Value best2_115912 = (less(get(k_115911, NM(881), SITE(188936)), Value(0.02), 1) ? get(k_115911, NM(2155), SITE(188935)) : Value(1.0));
if (truthy(get(c2_115908, NM(2066), SITE(188937)))) {
return (!equal(best2_115912, f3_115909) ? TX(16221) : (equal(f3_115909, Value(1.0)) ? TX(16222) : glue({TX(16223), ({ const Value t282006[] = {get(k_115911, NM(881), SITE(188938))}; call(G.sec5_5740, undefined, t282006, uint32_t(1)); }), TX(2940)})));
}
return (equal(who3_115910, TX(3155)) ? element(made(SHAPE(2838), {TX(16224), TX(16225), TX(16226)}), f3_115909) : element(made(SHAPE(2838), {glue({TX(16227), ({ const Value t282007[] = {get(c2_115908, NM(532), SITE(188939)), (equal(({ const Value t282008[] = {get(c2_115908, NM(532), SITE(188940))}; call(G.bodyOf_127, undefined, t282008, uint32_t(1)); }), Value(12.0)) ? TX(16228) : TX(16229)), TX(16230)}; call(G.by2_5766, undefined, t282007, uint32_t(3)); }), TX(16231)}), TX(16232), TX(16233)}), f3_115909));
}
// u 175263
Value f20790(double k_115932, Value s2_115927, Value day17_115930, Value id_115928) { Globals& G = *now_; 
return ({ const Value t282041[] = {({ const Value t282042 = get(s2_115927, NM(516), SITE(188978)); truthy(t282042) ? t282042 : Value(1.0); }), add(day17_115930, Value((400.0 * num(get(s2_115927, NM(652), SITE(188979)))))), Value(double(i32(num(id_115928)) | i32(0.0))), Value(k_115932)}; call(G.hash_268, undefined, t282041, uint32_t(4)); });
}
// function 176461
Value w20897(const Call& c) { (void)c;   const Value look7_116150 = c.fn->held_()[0];  const Value t282897 = listOf(c[0]); Value k_116168 = element(t282897, 0.0); Value n3_116169 = element(t282897, 1.0); 
return listed({n3_116169, ({ const Value t282898 = look7_116150; ({ const Value t282899[] = {Value(function(w20898, "", 1, {k_116168}, 2))}; invoke(t282898, NM(73), SITE(189857), t282899, uint32_t(1)); }); })});
}
// function 176547
Value w20968(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_116287 = c.fn->held_()[0];  Value x_116296 = c[0]; 
return made(SHAPE(2900), {TX(2744), get(get(x_116296, NM(1146), SITE(190489)), NM(532), SITE(190490)), ({ const Value t283528[] = {get(x_116296, NM(1146), SITE(190491))}; call(G.coatOf2_5828, undefined, t283528, uint32_t(1)); }), ({ const Value t283529[] = {get(get(x_116296, NM(1146), SITE(190492)), NM(532), SITE(190493))}; call(G.carName_5755, undefined, t283529, uint32_t(1)); }), glue({({ const Value t283530[] = {get(x_116296, NM(751), SITE(190494))}; call(G.money_5738, undefined, t283530, uint32_t(1)); }), TX(2835), get(({ Value t283531 = G.CARS6_5749; element(t283531, get(get(x_116296, NM(1146), SITE(190495)), NM(532), SITE(190496))); }), NM(652), SITE(190497)), TX(3039), (({ Value t283532 = get(x_116296, NM(751), SITE(190499)); less(t283532, get(s2_116287, NM(2121), SITE(190500)), 1); }) ? TX(16610) : get(x_116296, NM(123), SITE(190498)))}), listed({({ const Value t283533[] = {({ const Value t283534[] = {get(get(x_116296, NM(1146), SITE(190501)), NM(532), SITE(190502))}; call(G.carName_5755, undefined, t283534, uint32_t(1)); }), listed({TX(3946), get(x_116296, NM(80), SITE(190503))})}; call(G.go_5996, undefined, t283533, uint32_t(2)); })})});
}
// lampOf 177038
Value w21085(const Call& c) { Globals& G = *now_; (void)c;      
return G.lampOf2_6035;
}
// function 177596
Value w21112(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116609 = c.fn->held_()[0];  Value p_116610 = c[0]; 
(void)({ const Value t284440[] = {p_116610, ({ Obj* t284441 = object(4); t284441->put(NM(174), get(c2_116609, NM(174), SITE(191624))); t284441->put(NM(1962), ({ const Value t284442 = get(get(c2_116609, NM(103), SITE(191625)), NM(1962), SITE(191626)); !t284442.none() ? t284442 : Value(0.75); })); t284441->put(NM(442), get(get(c2_116609, NM(103), SITE(191627)), NM(4374), SITE(191628))); copyInto(t284441, ({ const Value t284443 = get(get(c2_116609, NM(103), SITE(191629)), NM(654), SITE(191630)); truthy(t284443) ? t284443 : Value(object()); })); Value{t284441}; })}; call(G.television_2467, undefined, t284440, uint32_t(2)); });
if (!truthy(get(get(c2_116609, NM(103), SITE(191631)), NM(4374), SITE(191632)))) {
(void)({ const Value t284444 = p_116610; ({ const Value t284445[] = {Value(0.25), Value(0.25), Value(0.8), listed({Value(150.0), Value(190.0), Value(220.0)}), Value((0.1 + ({ double t284446 = (0.05 * std::sin((num(get(c2_116609, NM(174), SITE(191633))) * 9.0))); (t284446 * std::sin((num(get(c2_116609, NM(174), SITE(191634))) * 5.3))); })))}; invoke(t284444, NM(470), SITE(191635), t284445, uint32_t(5)); }); });
}
return undefined;
}
// function 177604
Value w21118(const Call& c) { Globals& G = *now_; (void)c;     Value p2_116616 = c[0]; 
return ({ const Value t284462[] = {p2_116616, made(SHAPE(1035), {TX(16766)})}; call(G.mug_2463, undefined, t284462, uint32_t(2)); });
}
// function 177801
Value w21152(const Call& c) { (void)c;   const Value B14_116719 = c.fn->held_()[0];  Value a2_116721 = c[0]; Value b_116722 = c[1]; Value i_116723 = c[2]; 
return (({ double t284785 = ({ double t284781 = ({ Value t284779 = element(b_116722, 2.0); (num(t284779) - num(element(b_116722, 0.0))); }); (t284781 * ({ Value t284780 = element(b_116722, 3.0); (num(t284780) - num(element(b_116722, 1.0))); })); }); (t284785 > ({ double t284784 = ({ Value t284782 = element(element(B14_116719, a2_116721), 2.0); (num(t284782) - num(element(element(B14_116719, a2_116721), 0.0))); }); (t284784 * ({ Value t284783 = element(element(B14_116719, a2_116721), 3.0); (num(t284783) - num(element(element(B14_116719, a2_116721), 1.0))); })); })); }) ? i_116723 : a2_116721);
}
// key 178268
Value w21233(const Call& c) { Globals& G = *now_; (void)c;      
return G.key4_6132;
}
// function 178535
Value w21269(const Call& c) { Globals& G = *now_; (void)c;     Value p2_116954 = c[0]; 
(void)({ const Value t285289 = p2_116954; ({ const Value t285290[] = {TX(16836), TX(4481)}; invoke(t285289, NM(473), SITE(192405), t285290, uint32_t(2)); }); });
(void)({ const Value t285291 = p2_116954; ({ const Value t285292[] = {TX(16837), TX(4481)}; invoke(t285291, NM(473), SITE(192406), t285292, uint32_t(2)); }); });
(void)({ const Value t285293 = p2_116954; ({ const Value t285294[] = {Value(0.09), Value(0.15), Value(0.06), Value(0.015), TX(16838)}; invoke(t285293, NM(61), SITE(192407), t285294, uint32_t(5)); }); });
(void)({ const Value t285295 = p2_116954; ({ const Value t285296[] = {Value(0.12), Value(0.175), Value(0.012), G.INK11_6085}; invoke(t285295, NM(171), SITE(192408), t285296, uint32_t(4)); }); });
(void)({ const Value t285297 = p2_116954; ({ const Value t285298[] = {Value(0.12), Value(0.13), Value(0.085), Value(0.3), Value((M_PI - 0.3)), TX(660), Value(0.014)}; invoke(t285297, NM(275), SITE(192409), t285298, uint32_t(7)); }); });
(void)({ const Value t285299 = p2_116954; ({ const Value t285300[] = {listed({listed({Value(0.06), Value(0.1)}), listed({Value(0.08), Value(0.13)})}), TX(1912), Value(0.008)}; invoke(t285299, NM(117), SITE(192410), t285300, uint32_t(3)); }); });
return undefined;
}
// function 178876
Value w21288(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_117016 = c.fn->held_()[0];  Value p2_117017 = c[0]; 
(void)({ const Value t285475[] = {p2_117017, get(P15_117016, NM(563), SITE(192501)), Value(G.PARK2_6096), Value(0.0)}; call(G.posts2_6122, undefined, t285475, uint32_t(4)); });
(void)({ const Value t285476 = p2_117017; ({ const Value t285477[] = {Value((-num(get(P15_117016, NM(563), SITE(192502))))), Value(({ double t285478 = G.PARK2_6096; (t285478 - G.DECK3_6094); })), Value((2.0 * num(get(P15_117016, NM(563), SITE(192503))))), Value(G.DECK3_6094), TX(16877)}; invoke(t285476, NM(61), SITE(192504), t285477, uint32_t(5)); }); });
(void)({ const Value t285479 = p2_117017; ({ const Value t285480[] = {Value(0.0), Value(G.PARK2_6096), Value(function(w21289, "", 1, {}, 2))}; invoke(t285479, NM(638), SITE(192505), t285480, uint32_t(3)); }); });
return undefined;
}
// OWNED 179476
Value w21420(const Call& c) { Globals& G = *now_; (void)c;      
return G.OWNED_6187;
}
// function 179895
Value w21468(const Call& c) { (void)c;     Value c2_117365 = c[0]; 
return ({ const Value t286348 = c2_117365; ({ const Value t286349[] = {TX(4396), Value(function(w21469, "", 1, {c2_117365}, 2))}; invoke(t286348, NM(2445), SITE(193177), t286349, uint32_t(2)); }); });
}
// function 179981
Value w21484(const Call& c) { (void)c;     Value c2_117419 = c[0]; 
if (truthy(({ const Value t286487 = ({ const Value t286485 = listed({TX(628), TX(3638)}); ({ const Value t286486[] = {get(get(c2_117419, NM(887), SITE(193316)), NM(1145), SITE(193317))}; invoke(t286485, NM(443), SITE(193318), t286486, uint32_t(1)); }); }); truthy(t286487) ? t286487 : get(get(c2_117419, NM(103), SITE(193319)), NM(729), SITE(193320)); }))) {
return undefined;
}
{ Box* n3_117420 = box(Value(0.0));
for (bool t286488 = false;; t286488 = true) { if (t286488) { n3_117420 = box(n3_117420->v); (n3_117420->v = Value((num(n3_117420->v) + 1.0)));
 } if (!less(n3_117420->v, Value(4.0), 0)) break;
{
Value u_117421 = ({ Value t286489 = get(c2_117419, NM(174), SITE(193321)); f379(t286489, 0.08, num(n3_117420->v), Value(4.0), undefined); });
(void)({ const Value t286490 = get(c2_117419, NM(124), SITE(193322)); ({ const Value t286491[] = {({ const Value t286492 = c2_117419; ({ const Value t286493[] = {add(get(get(c2_117419, NM(887), SITE(193323)), NM(12), SITE(193324)), Value(0.55))}; invoke(t286492, NM(481), SITE(193325), t286493, uint32_t(1)); }); }), Value(({ Value t286495 = get(get(c2_117419, NM(806), SITE(193326)), NM(456), SITE(193327)); (num(t286495) - ({ double t286494 = (1.95 + (num(u_117421) * 1.5)); (t286494 * num(get(get(c2_117419, NM(806), SITE(193328)), NM(152), SITE(193329)))); })); })), Value(function(w21485, "", 1, {u_117421, c2_117419, Value(reinterpret_cast<uint64_t>(n3_117420), 0)}, 2))}; invoke(t286490, NM(81), SITE(193330), t286491, uint32_t(3)); }); });
}
} }
return undefined;
}
// has9 180048
Value w21503(const Call& c) { Globals& G = *now_; (void)c;     Value H7_117462 = c[0]; Value k_117463 = c[1]; 
return Value(({ Value t286588 = ({ const Value t286585 = ({ Value t286583; t286583 = ({ const Value t286584 = H7_117462; if (t286584.none()) goto L286582; get(t286584, NM(260), SITE(193402)); }); L286582: t286583; }); !t286585.none() ? t286585 : Value(25.0); }); less(t286588, element(({ const Value t286586 = G.OWNED_6187; ({ const Value t286587[] = {Value(function(w21504, "", 1, {k_117463}, 2))}; invoke(t286586, NM(208), SITE(193403), t286587, uint32_t(1)); }); }), 0.0), 3); }));
}
// talk 180838
Value w21577(const Call& c) { (void)c;     Value a2_117655 = c[0]; 
return ({ Obj* t287206 = object(3); copyInto(t287206, a2_117655); t287206->put(NM(210), ({ const Value t287209 = ({ const Value t287207 = get(a2_117655, NM(210), SITE(193836)); ({ const Value t287208[] = {Value(function(w21578, "", 1, {}, 2))}; invoke(t287207, NM(70), SITE(193837), t287208, uint32_t(1)); }); }); ({ const Value t287210[] = {Value(function(w21579, "", 1, {}, 2))}; invoke(t287209, NM(16), SITE(193838), t287210, uint32_t(1)); }); })); t287206->put(NM(81), Value(function(w21580, "at", 1, {a2_117655}, 2))); Value{t287206}; });
}
// stream5 182617
Value w21778(const Call& c) { (void)c;     Value x_118196 = c[0]; Value X_118197 = c[1]; Value Y_118198 = c[2]; Value k_118199 = c[3]; Value t_118200 = c[4]; Value high4_118201 = c[5]; 
(void)({ const Value t288573 = TX(225); set(x_118196, NM(325), t288573, SITE(194664)); t288573; });
{ double i_118202 = 0.0;
for (; (i_118202 < 26.0); (i_118202 = (i_118202 + 1.0))) {
{
const Value t288575 = listOf(f380(t_118200, Value(5.0), Value(i_118202), Value(7.0))); Value u_118203 = element(t288575, 0.0); Value r4_118204 = element(t288575, 1.0); double v_118205 = (1.1 + (1.5 * num(({ const Value t288576[] = {Value(1.0)}; call(r4_118204, undefined, t288576, uint32_t(1)); })))); double h4_118206 = (0.1 + (0.5 * num(({ const Value t288577[] = {Value(2.0)}; call(r4_118204, undefined, t288577, uint32_t(1)); })))); double a2_118207 = ((v_118205 * num(u_118203)) * 0.75); double b_118208 = ({ double t288578 = ((h4_118206 * num(u_118203)) * 0.6); (t288578 - (((1.1 * num(u_118203)) * num(u_118203)) * 0.5)); });
if ((b_118208 < (-num(high4_118201)))) {
continue;
}
(void)({ const Value t288579 = glue({TX(348), Value(double(i32((225.0 - (95.0 * num(u_118203)))) | i32(0.0))), TX(1), Value(double(i32((150.0 - (110.0 * num(u_118203)))) | i32(0.0))), TX(1), Value((1.0 - num(u_118203))), TX(22)}); set(x_118196, NM(289), t288579, SITE(194665)); t288579; });
(void)({ const double t288580 = Jmax(1.0, (0.009 * num(k_118199))); set(x_118196, NM(290), Value(t288580), SITE(194666)); t288580; });
(void)({ const Value t288581 = x_118196; invoke(t288581, NM(119), SITE(194667), nullptr, uint32_t(0)); });
(void)({ const Value t288582 = x_118196; ({ const Value t288583[] = {add(X_118197, Value((a2_118207 * num(k_118199)))), Value((num(Y_118198) - (b_118208 * num(k_118199))))}; invoke(t288582, NM(326), SITE(194668), t288583, uint32_t(2)); }); });
(void)({ const Value t288584 = x_118196; ({ const Value t288585[] = {add(X_118197, Value(((a2_118207 + (0.09 * v_118205)) * num(k_118199)))), Value((num(Y_118198) - ((b_118208 + ((h4_118206 - (1.8 * num(u_118203))) * 0.05)) * num(k_118199))))}; invoke(t288584, NM(276), SITE(194669), t288585, uint32_t(2)); }); });
(void)({ const Value t288586 = x_118196; invoke(t288586, NM(291), SITE(194670), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// standBack 182694
Value w21779(const Call& c) { (void)c;     Value t_118209 = c[0]; Value c2_118210 = c[1]; Value far8_118211 = c[2]; Value d_118212 = c[3]; 
Value from4_118213 = add(far8_118211, Value((num(d_118212) * 0.55))); Value to2_118214 = add(far8_118211, Value((num(d_118212) * 1.35)));
return ({ Value t288587 = get(c2_118210, NM(425), SITE(194671)); Value t288588 = listed({listed({Value(8.7), from4_118213, TX(4392)}), listed({Value(9.0), from4_118213, TX(272), made(SHAPE(1028), {Value(1.0)})}), listed({Value(9.7), to2_118214, TX(272)}), listed({Value(10.7), to2_118214, TX(272)}), listed({Value(11.4), to2_118214, (equal(get(c2_118210, NM(425), SITE(194672)), TX(3159)) ? TX(1239) : TX(1399))})}); f6115(t_118209, t288587, t288588, made(SHAPE(273), {Value((-num(d_118212)))})); });
}
// about 183002
Value w21797(const Call& c) { Globals& G = *now_; (void)c;     Value who3_118241 = c[0]; Value when2_118242 = c[1]; 
return ({ const Value t288624 = ({ const Value t288622 = G.LINES8_6302; ({ const Value t288623[] = {Value(function(w21798, "", 1, {who3_118241, when2_118242}, 2))}; invoke(t288622, NM(70), SITE(194693), t288623, uint32_t(1)); }); }); ({ const Value t288625[] = {Value(function(w21799, "", 1, {}, 2))}; invoke(t288624, NM(16), SITE(194694), t288625, uint32_t(1)); }); });
}
// function 183041
Value w21803(const Call& c) { (void)c;     Value q2_118252 = c[0]; 
return get(q2_118252, NM(174), SITE(194698));
}
// function 183187
Value w21853(const Call& c) { (void)c;   const Value t0_118383 = c.fn->held_()[0];  Value q2_118384 = c[0]; 
return listed({add(t0_118383, q2_118384), TX(4247), Value((-9.0)), Value(0.3)});
}
// function 183864
Value w21971(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_118676 = c.fn->held_()[0];  Value e_118677 = c[0]; 
(void)({ const Value t289775 = get(self, NM(280), SITE(195670)); ({ const Value t289776[] = {id_118676}; invoke(t289775, NM(115), SITE(195671), t289776, uint32_t(1)); }); });
(void)({ const Value t289778 = add(({ const Value t289777 = global(NM(745), SITE(195672)); invoke(t289777, NM(219), SITE(195673), nullptr, uint32_t(0)); }), Value(30000.0)); set(self, NM(1691), t289778, SITE(195674)); t289778; });
(void)({ const Value t289779 = global(NM(2510), SITE(195675)); ({ const Value t289780[] = {TX(17279), e_118677}; invoke(t289779, NM(32), SITE(195676), t289780, uint32_t(2)); }); });
return undefined;
}
// VOICE3 184126
Value w22005(const Call& c) { Globals& G = *now_; (void)c;     Value room9_118792 = c[0]; 
return (truthy(element(G.OWN9_6263, room9_118792)) ? ({ const Value t290151 = get(element(G.OWN9_6263, room9_118792), NM(1481), SITE(196017)); truthy(t290151) ? t290151 : get(element(G.OWN9_6263, room9_118792), NM(2428), SITE(196018)); }) : room9_118792);
}
// function 184647
Value w22090(const Call& c) { (void)c;   const Value S44_118982 = c.fn->held_()[0];  Value m4_119044 = c[0]; 
return ({ const bool t291210 = ({ Value t291206 = get(m4_119044, NM(425), SITE(197067)); equal(t291206, get(S44_118982, NM(425), SITE(197068))); }); t291210 ? Value(t291210) : ({ const bool t291209 = equal(get(S44_118982, NM(425), SITE(197069)), TX(3637)); !t291209 ? Value(t291209) : ({ const Value t291207 = regex(TX(17310), ""); ({ const Value t291208[] = {get(m4_119044, NM(425), SITE(197070))}; invoke(t291207, NM(72), SITE(197071), t291208, uint32_t(1)); }); }); }); });
}
// back 185092
Value w22181(const Call& c) { (void)c;     Value p_119286 = c[0]; Value P15_119287 = c[1]; 
return ({ const Value t291871 = p_119286; ({ const Value t291872[] = {add(get(P15_119287, NM(61), SITE(197721)), Value(0.15)), Value(0.02), Value(function(w22182, "", 1, {}, 2))}; invoke(t291871, NM(638), SITE(197722), t291872, uint32_t(3)); }); });
}
// function 185715
Value w22280(const Call& c) { (void)c;   const Value o_119513 = c.fn->held_()[0];  Value x_119514 = c[0]; Value k_119515 = c[1]; 
return f1120(x_119514, TX(1485), Value(0.0), Value(0.0), k_119515, ({ Obj* t292431 = object(2); t292431->put(NM(4), Value(1.0)); copyInto(t292431, o_119513); Value{t292431}; }));
}
// function 185881
Value w22304(const Call& c) { Globals& G = *now_; (void)c;   const Value T6_119641 = c.fn->held_()[0]; const Value t_119640 = c.fn->held_()[1]; const Value front7_119639 = c.fn->held_()[2]; const Value p_119637 = c.fn->held_()[3]; const Value c2_119638 = c.fn->held_()[4];  const Value t292656 = listOf(c[0]); Value x_119642 = element(t292656, 0.0); Value y_119643 = element(t292656, 1.0); Value when2_119644 = element(t292656, 2.0); Value d_119645 = element(t292656, 3.0); Value hop2_119646 = element(t292656, 4.0); Value col_119647 = element(t292656, 5.0); Value n3_119648 = c[1]; 
Value o_119649 = made(SHAPE(3058), {Value(((num(n3_119648) * 7.0) + 3.0)), T6_119641, null});
(void)({ const Value t292657 = element(element(G.COLS6_6455, col_119647), 0.0); set(o_119649, NM(204), t292657, SITE(198265)); t292657; });
(void)({ const Value t292658 = element(element(G.COLS6_6455, col_119647), 3.0); set(o_119649, NM(255), t292658, SITE(198266)); t292658; });
(void)({ const double t292659 = ((equal(n3_119648, Value(1.0)) || equal(n3_119648, Value(3.0))) ? (-1.0) : 1.0); set(o_119649, NM(370), Value(t292659), SITE(198267)); t292659; });
double u_119650 = (num(t_119640) - num(when2_119644));
if (((u_119650 < 0.0) || less(t_119640, Value(0.0), 2))) {
{
if (!equal(front7_119639, Value(less(y_119643, Value(0.0), 0)))) {
return undefined;
}
(void)({ const Value t292660[] = {p_119637, x_119642, y_119643, ({ Obj* t292661 = object(3); copyInto(t292661, o_119649); t292661->put(NM(888), Value((less(y_119643, Value(0.0), 1) ? 1.0 : 0.0))); copyInto(t292661, (less(y_119643, Value(0.0), 0) ? made(SHAPE(2034), {Value((((0.5 + (0.5 * std::sin((num(T6_119641) * 0.7)))) > 0.6) ? 1.0 : 0.0))}) : Value(0.0))); Value{t292661}; })}; call(G.hen_6432, undefined, t292660, uint32_t(4)); });
return undefined;
}
}
(void)({ const Value t292662 = d_119645; set(o_119649, NM(370), t292662, SITE(198268)); t292662; });
double air_119651 = (less(y_119643, Value(0.0), 1) ? (0.55 + (num(hop2_119646) * 0.5)) : 0.0); double land2_119652 = ((-0.55) - (0.24 * Jmod(num(n3_119648), 3.0))); double v_119653 = (2.3 + (0.35 * num(n3_119648)));
if ((u_119650 < air_119651)) {
{
double q2_119657 = (u_119650 / air_119651); Value Y_119658 = ({ Value t292664 = ({ const Value t292663[] = {y_119643, Value(land2_119652), Value((q2_119657 * q2_119657))}; call(G.mix31_6422, undefined, t292663, uint32_t(3)); }); add(t292664, Value(((((4.0 * num(hop2_119646)) * q2_119657) * (1.0 - q2_119657)) * 0.55))); });
if (!equal(front7_119639, Value((q2_119657 > 0.3)))) {
return undefined;
}
(void)({ const Value t292665[] = {p_119637, add(x_119642, Value(((num(d_119645) * u_119650) * 1.9))), Y_119658, ({ Obj* t292666 = object(4); copyInto(t292666, o_119649); t292666->put(NM(390), Value(0.95)); t292666->put(NM(1049), Value(((u_119650 * num(G.TAU83_6419)) * 6.5))); t292666->put(NM(258), Value((-0.6))); Value{t292666}; })}; call(G.hen_6432, undefined, t292665, uint32_t(4)); });
if (less(n3_119648, Value(3.0), 0)) {
{ double i_119659 = 0.0;
for (; (i_119659 < 3.0); (i_119659 = (i_119659 + 1.0))) {
{
double a2_119660 = (u_119650 - (0.05 * i_119659));
if ((a2_119660 > 0.0)) {
(void)({ const Value t292668 = p_119637; ({ const Value t292669[] = {({ Value t292670 = add(x_119642, Value(((num(d_119645) * a2_119660) * 1.2))); add(t292670, Value((0.1 * i_119659))); }), Value(({ Value t292671 = add(y_119643, Value(0.2)); (num(t292671) - ((a2_119660 * 0.25) * (1.0 + (i_119659 * 0.3)))); })), Value(function(w22305, "", 1, {col_119647}, 2)), Value((std::sin(((a2_119660 * 5.0) + i_119659)) * 0.9))}; invoke(t292668, NM(638), SITE(198269), t292669, uint32_t(4)); }); });
}
}
} }
}
return undefined;
}
}
double run9_119654 = (u_119650 - air_119651); Value X_119655 = add(x_119642, Value((num(d_119645) * ((air_119651 * 1.9) + (run9_119654 * v_119653))))); double back6_119656 = (5.2 + (num(n3_119648) * 1.7));
if (!truthy(front7_119639)) {
return undefined;
}
if (((less(t_119640, Value(((G.START5_6448 + back6_119656) - 3.0)), 1) && less(d_119645, Value(0.0), 1)) && !equal(n3_119648, Value(1.0)))) {
{
double w_119662 = (((num(t_119640) - G.START5_6448) - back6_119656) + 3.0); double to2_119663 = ({ double t292672 = (num(get(c2_119638, NM(452), SITE(198270))) - 0.75); (t292672 - (num(n3_119648) * 0.34)); }); Value from4_119664 = ({ Value t292673 = add(get(c2_119638, NM(452), SITE(198271)), Value(0.8)); add(t292673, Value((num(n3_119648) * 0.3))); }); double s2_119665 = Jmin((num(from4_119664) - to2_119663), (w_119662 * 0.55));
(void)({ const Value t292674[] = {p_119637, Value((num(from4_119664) - s2_119665)), Value(land2_119652), ({ Obj* t292675 = object(3); copyInto(t292675, o_119649); t292675->put(NM(370), Value((-1.0))); copyInto(t292675, ((s2_119665 < (num(from4_119664) - to2_119663)) ? made(SHAPE(2675), {Value((s2_119665 / 0.1))}) : made(SHAPE(2034), {Value(((std::sin(({ double t292676 = (num(T6_119641) * 0.8); (t292676 + (num(n3_119648) * 2.0)); })) > 0.1) ? 1.0 : 0.0))}))); Value{t292675}; })}; call(G.hen_6432, undefined, t292674, uint32_t(4)); });
return undefined;
}
}
if (({ double t292677 = std::fabs((num(X_119655) - 0.7)); (t292677 < ((num(get(c2_119638, NM(296), SITE(198272))) / 2.0) + 1.0)); })) {
(void)({ const Value t292678[] = {p_119637, X_119655, Value(land2_119652), ({ Obj* t292679 = object(4); copyInto(t292679, o_119649); t292679->put(NM(784), Value((num(X_119655) / 0.055))); t292679->put(NM(390), Value(Jmax(0.0, (0.5 - (run9_119654 * 0.6))))); t292679->put(NM(1049), Value(((run9_119654 * num(G.TAU83_6419)) * 6.0))); Value{t292679}; })}; call(G.hen_6432, undefined, t292678, uint32_t(4)); });
}
return undefined;
}
// function 186558
Value w22396(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_120010 = c[0]; 
return Value(({ Value t293675 = element(q2_120010, 0.0); less(t293675, get(self, NM(174), SITE(198892)), 3); }));
}
// at19 186770
Value f22416(Value s2_120083, Value fx2_120084, Value fy2_120085, double X_120086, double Y_120087) { 
return made(SHAPE(3073), {s2_120083, Value((X_120086 - (num(fx2_120084) * num(s2_120083)))), Value((Y_120087 - (num(fy2_120085) * num(s2_120083))))});
}
// plant 187075
Value w22434(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t294448 = self; needObject(t294448); Value x_120260 = get(t294448, NM(7), SITE(199699)); Value L5_120261 = get(t294448, NM(207), SITE(199700)); Value T6_120262 = get(t294448, NM(807), SITE(199701)); Value P15_120263 = get(L5_120261, NM(2961), SITE(199702)); Value r4_120264 = get(L5_120261, NM(647), SITE(199703)); Value p_120265 = ({ const Value t294449[] = {x_120260, r4_120264}; construct(G.Pen5_6474, t294449, uint32_t(2)); });
(void)({ const Value t294450 = p_120265; ({ const Value t294451[] = {Value(({ Value t294454 = ({ Value t294452 = get(P15_120263, NM(7), SITE(199704)); add(t294452, get(P15_120263, NM(4), SITE(199705))); }); (num(t294454) - (num(r4_120264) * (({ Value t294453 = get(get(L5_120261, NM(2961), SITE(199706)), NM(4), SITE(199707)); less(t294453, Value((num(get(get(L5_120261, NM(2961), SITE(199708)), NM(140), SITE(199709))) * 1.5)), 1); }) ? 0.55 : 0.13))); })), ({ Value t294456 = ({ Value t294455 = get(P15_120263, NM(8), SITE(199710)); add(t294455, get(P15_120263, NM(140), SITE(199711))); }); add(t294456, Value((num(r4_120264) * 0.046))); }), Value(function(w22435, "", 1, {T6_120262}, 2))}; invoke(t294450, NM(81), SITE(199712), t294451, uint32_t(3)); }); });
return undefined;
}
// make6 187543
Value f22516(Value w_120556, double d_120555, double h4_120557) { 
Value c2_120559 = ({ const Value t295068 = global(NM(5), SITE(200121)); ({ const Value t295069[] = {TX(19)}; invoke(t295068, NM(41), SITE(200122), t295069, uint32_t(1)); }); });
(void)({ const double t295070 = Jround((num(w_120556) * d_120555)); set(c2_120559, NM(29), Value(t295070), SITE(200123)); t295070; });
(void)({ const double t295071 = Jround((h4_120557 * d_120555)); set(c2_120559, NM(42), Value(t295071), SITE(200124)); t295071; });
return c2_120559;
}
// function 187790
Value w22555(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* i_120702 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p6_120703 = c[0]; 
return ({ const Value t295519 = self; ({ const Value t295520[] = {p6_120703, i_120702->v}; invoke(t295519, NM(1047), SITE(200451), t295520, uint32_t(2)); }); });
}
// outside 188031
Value w22580(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_120808 = c[0]; 
const Value t295797 = self; needObject(t295797); Value k_120809 = get(t295797, NM(152), SITE(200612)); Value g_120810 = get(t295797, NM(127), SITE(200613)); Value t_120811 = get(t295797, NM(174), SITE(200614)); Value P15_120812 = get(t295797, NM(887), SITE(200615)); const Value t295798 = listOf(G.PANE3_6532); Value a2_120813 = element(t295798, 0.0); Value y02_120814 = element(t295798, 1.0); Value pw_120815 = element(t295798, 2.0); Value ph_120816 = element(t295798, 3.0); double X_120817 = Jround((num(a2_120813) * num(k_120809))); double Y_120818 = Jround(({ Value t295799 = get(self, NM(368), SITE(200616)); (num(t295799) - (num(add(y02_120814, ph_120816)) * num(k_120809))); })); Value w_120819 = get(get(self, NM(294), SITE(200617)), NM(29), SITE(200618)); Value h4_120820 = get(get(self, NM(294), SITE(200619)), NM(42), SITE(200620)); Value fall3_120821 = (truthy(({ const Value t295801 = get(self, NM(757), SITE(200621)); truthy(t295801) ? t295801 : Value(!truthy(get(self, NM(1141), SITE(200622)))); })) ? Value(1.0) : ({ const Value t295800[] = {t_120811, Value(1.6), Value(7.6)}; call(G.st5_6506, undefined, t295800, uint32_t(3)); })); double X0_120822 = (X_120817 + (num(w_120819) / 2.0)); double Y0_120823 = ({ Value t295802 = add(Value(Y_120818), h4_120820); (num(t295802) - (G.DOWN3_6534 * num(g_120810))); }); Value live3_120824 = get(self, NM(1141), SITE(200623));
(void)({ const Value t295803 = x_120808; invoke(t295803, NM(35), SITE(200624), nullptr, uint32_t(0)); });
(void)({ const Value t295804 = x_120808; invoke(t295804, NM(119), SITE(200625), nullptr, uint32_t(0)); });
(void)({ const Value t295805 = x_120808; ({ const Value t295806[] = {Value(X_120817), Value(Y_120818), w_120819, h4_120820}; invoke(t295805, NM(120), SITE(200626), t295806, uint32_t(4)); }); });
(void)({ const Value t295807 = x_120808; invoke(t295807, NM(121), SITE(200627), nullptr, uint32_t(0)); });
(void)({ const Value t295808 = x_120808; ({ const Value t295809[] = {get(self, NM(294), SITE(200628)), Value(X_120817), Value(Y_120818)}; invoke(t295808, NM(47), SITE(200629), t295809, uint32_t(3)); }); });
(void)({ const Value t295810 = fall3_120821; set(x_120808, NM(30), t295810, SITE(200630)); t295810; });
(void)({ const Value t295811 = x_120808; ({ const Value t295812[] = {get(self, NM(486), SITE(200631)), Value(X_120817), Value(Y_120818)}; invoke(t295811, NM(47), SITE(200632), t295812, uint32_t(3)); }); });
(void)({ const double t295813 = 1.0; set(x_120808, NM(30), Value(t295813), SITE(200633)); t295813; });
double n3_120825 = 6.0; double W9_120826 = (std::ceil((num(w_120819) / n3_120825)) + 3.0); double H7_120827 = (std::ceil((num(h4_120820) / n3_120825)) + 3.0); Value m3_120828 = ({ const Value t295815 = self; Value t295814 = get(t295815, NM(65), SITE(200634)); if (!truthy(t295814)) { t295814 = ({ const Value t295816 = global(NM(5), SITE(200636)); ({ const Value t295817[] = {TX(19)}; invoke(t295816, NM(41), SITE(200637), t295817, uint32_t(1)); }); }); set(t295815, NM(65), t295814, SITE(200635)); } t295814; });
if ((!equal(get(m3_120828, NM(29), SITE(200638)), Value(W9_120826)) || !equal(get(m3_120828, NM(42), SITE(200639)), Value(H7_120827)))) {
{
(void)({ const double t295818 = W9_120826; set(m3_120828, NM(29), Value(t295818), SITE(200640)); t295818; });
(void)({ const double t295819 = H7_120827; set(m3_120828, NM(42), Value(t295819), SITE(200641)); t295819; });
}
}
Value y_120829 = ({ const Value t295820 = m3_120828; ({ const Value t295821[] = {TX(20)}; invoke(t295820, NM(43), SITE(200642), t295821, uint32_t(1)); }); }); Value e_120830 = (truthy(live3_120824) ? ({ const Value t295822[] = {t_120811, Value(0.2), Value(5.0)}; call(G.st5_6506, undefined, t295822, uint32_t(3)); }) : Value(1.0)); Value on14_120831 = (truthy(live3_120824) ? ({ const Value t295823[] = {t_120811, Value(2.2), Value(2.9)}; call(G.st5_6506, undefined, t295823, uint32_t(3)); }) : Value(1.0));
(void)({ const Value t295824 = TX(493); set(y_120829, NM(468), t295824, SITE(200643)); t295824; });
(void)({ const Value t295827 = glue({TX(470), ({ const Value t295825 = listed({listed({Value(176.0), Value(74.0)}), listed({Value(166.0), Value(90.0)}), listed({Value(178.0), Value(146.0)})}); ({ const Value t295826[] = {Value(function(w22581, "", 1, {e_120830}, 2))}; invoke(t295825, NM(16), SITE(200644), t295826, uint32_t(1)); }); }), TX(22)}); set(y_120829, NM(27), t295827, SITE(200645)); t295827; });
(void)({ const Value t295828 = y_120829; ({ const Value t295829[] = {Value(0.0), Value(0.0), Value(W9_120826), Value(H7_120827)}; invoke(t295828, NM(46), SITE(200646), t295829, uint32_t(4)); }); });
(void)({ const Value t295830 = TX(750); set(y_120829, NM(468), t295830, SITE(200647)); t295830; });

for (Walk t295831(({ const Value t295833 = get(G.PLACES8_6471, NM(3233), SITE(200648)); ({ const Value t295834[] = {Value(object())}; invoke(t295833, NM(197), SITE(200649), t295834, uint32_t(1)); }); })); t295831.next();) { const Value t295832 = listOf(t295831.now()); Value u_120843 = element(t295832, 0.0); Value v_120844 = element(t295832, 1.0); Value rx_120845 = element(t295832, 2.0); Value ry_120846 = element(t295832, 3.0); Value col_120847 = element(t295832, 4.0); Value al_120848 = element(t295832, 5.0);
(void)f22582(u_120843, v_120844, rx_120845, ry_120846, col_120847, ((num(al_120848) * num(on14_120831)) * 0.9), y_120829, X0_120822, g_120810, X_120817, n3_120825, Y0_120823, Y_120818);
}
Value fire4_120833 = (truthy(({ const Value t295839 = live3_120824; !truthy(t295839) ? t295839 : Value(!looseEqual(get(P15_120812, NM(1326), SITE(200652)), null)); })) ? ({ const Value t295837 = ({ const Value t295835 = G.FIRE_6545; ({ const Value t295836[] = {Value(function(w22583, "", 1, {t_120811, P15_120812}, 2))}; invoke(t295835, NM(16), SITE(200650), t295836, uint32_t(1)); }); }); ({ const Value t295838[] = {Value(function(w22584, "", 1, {}, 2))}; invoke(t295837, NM(70), SITE(200651), t295838, uint32_t(1)); }); }) : Value(array()));
for (Walk t295840(fire4_120833); t295840.next();) { const Value t295841 = listOf(t295840.now()); Value u_120851 = element(t295841, 0.0); const Value t295842 = listOf(element(t295841, 1.0)); Value fx2_120852 = element(t295842, 1.0); Value fy2_120853 = element(t295842, 2.0); Value r4_120854 = element(t295842, 3.0); Value col_120855 = element(t295842, 4.0);
{
double q2_120856 = ({ Value t295845 = ({ const Value t295843[] = {u_120851, Value(0.0), Value(0.14)}; call(G.st5_6506, undefined, t295843, uint32_t(3)); }); (num(t295845) * (1.0 - num(({ const Value t295844[] = {u_120851, Value(0.3), Value(2.1)}; call(G.st5_6506, undefined, t295844, uint32_t(3)); })))); });
(void)({ double t295846 = (3.4 * num(r4_120854)); f22582(fx2_120852, fy2_120853, Value(t295846), Value((3.0 * num(r4_120854))), col_120855, (0.4 * q2_120856), y_120829, X0_120822, g_120810, X_120817, n3_120825, Y0_120823, Y_120818); });
(void)f22582(fx2_120852, Value(0.0), Value((4.0 * num(r4_120854))), Value(0.9), col_120855, (0.3 * q2_120856), y_120829, X0_120822, g_120810, X_120817, n3_120825, Y0_120823, Y_120818);
}
}
(void)({ const Value t295847 = TX(2069); set(x_120808, NM(468), t295847, SITE(200653)); t295847; });
(void)({ const Value t295848 = x_120808; ({ const Value t295849[] = {m3_120828, Value(0.0), Value(0.0), Value(W9_120826), Value(H7_120827), Value((X_120817 - n3_120825)), Value((Y_120818 - n3_120825)), Value((W9_120826 * n3_120825)), Value((H7_120827 * n3_120825))}; invoke(t295848, NM(47), SITE(200654), t295849, uint32_t(9)); }); });
(void)({ const Value t295850 = TX(493); set(x_120808, NM(468), t295850, SITE(200655)); t295850; });
Value p_120834 = ({ const Value t295851[] = {x_120808, g_120810}; construct(G.Pen7_6525, t295851, uint32_t(2)); });
(void)({ const Value t295852 = p_120834; ({ const Value t295853[] = {Value(X0_120822), Value(Y0_120823), Value(function(w22585, "", 1, {on14_120831}, 2))}; invoke(t295852, NM(81), SITE(200656), t295853, uint32_t(3)); }); });
if (truthy(lengthOf(fire4_120833, SITE(200657)))) {
{
Value c2_120859 = ({ const Value t295855 = self; Value t295854 = get(t295855, NM(3675), SITE(200658)); if (!truthy(t295854)) { t295854 = ({ const Value t295856 = global(NM(5), SITE(200660)); ({ const Value t295857[] = {TX(19)}; invoke(t295856, NM(41), SITE(200661), t295857, uint32_t(1)); }); }); set(t295855, NM(3675), t295854, SITE(200659)); } t295854; });
if ((!equal(get(c2_120859, NM(29), SITE(200662)), w_120819) || !equal(get(c2_120859, NM(42), SITE(200663)), h4_120820))) {
{
(void)({ const Value t295858 = w_120819; set(c2_120859, NM(29), t295858, SITE(200664)); t295858; });
(void)({ const Value t295859 = h4_120820; set(c2_120859, NM(42), t295859, SITE(200665)); t295859; });
}
}
Value y2_120860 = ({ const Value t295860 = c2_120859; ({ const Value t295861[] = {TX(20)}; invoke(t295860, NM(43), SITE(200666), t295861, uint32_t(1)); }); });
(void)({ const Value t295862 = y2_120860; ({ const Value t295863[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t295862, NM(118), SITE(200667), t295863, uint32_t(6)); }); });
(void)({ const Value t295864 = TX(493); set(y2_120860, NM(468), t295864, SITE(200668)); t295864; });
(void)({ const Value t295865 = y2_120860; ({ const Value t295866[] = {Value(0.0), Value(0.0), w_120819, h4_120820}; invoke(t295865, NM(1928), SITE(200669), t295866, uint32_t(4)); }); });
(void)({ const Value t295868 = ({ const Value t295867[] = {y2_120860, g_120810}; construct(G.Pen7_6525, t295867, uint32_t(2)); }); ({ const Value t295869[] = {Value((num(w_120819) / 2.0)), Value((num(h4_120820) - (G.DOWN3_6534 * num(g_120810)))), Value(function(w22587, "", 1, {fire4_120833, self}, 2))}; invoke(t295868, NM(81), SITE(200670), t295869, uint32_t(3)); }); });
(void)({ const Value t295870 = y2_120860; ({ const Value t295871[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t295870, NM(118), SITE(200671), t295871, uint32_t(6)); }); });
(void)({ const Value t295872 = TX(2617); set(y2_120860, NM(468), t295872, SITE(200672)); t295872; });
(void)({ const Value t295873 = y2_120860; ({ const Value t295874[] = {get(self, NM(149), SITE(200673)), Value(0.0), Value(0.0)}; invoke(t295873, NM(47), SITE(200674), t295874, uint32_t(3)); }); });
(void)({ const Value t295875 = x_120808; ({ const Value t295876[] = {c2_120859, Value(X_120817), Value(Y_120818)}; invoke(t295875, NM(47), SITE(200675), t295876, uint32_t(3)); }); });
}
}
if (truthy(live3_120824)) {
{
double many4_120864 = 74.0; double come_120865 = ({ Value t295879 = ({ const Value t295877[] = {t_120811, Value(1.1), Value(3.6)}; call(G.st5_6506, undefined, t295877, uint32_t(3)); }); (num(t295879) * (1.0 - num(({ const Value t295878[] = {t_120811, Value((num(get(P15_120812, NM(101), SITE(200676))) - 2.2)), Value((num(get(P15_120812, NM(101), SITE(200677))) - 0.2))}; call(G.st5_6506, undefined, t295878, uint32_t(3)); })))); });
(void)({ const Value t295880 = TX(17809); set(x_120808, NM(27), t295880, SITE(200678)); t295880; });
{ double j_120866 = 0.0;
for (; (j_120866 < many4_120864); (j_120866 = (j_120866 + 1.0))) {
{
bool near14_120867 = (Jmod(j_120866, 3.0) == 0.0); const Value t295882 = listOf(f380(t_120811, Value((near14_120867 ? 0.2 : 0.13)), Value(j_120866), Value(71.0))); Value u_120868 = element(t295882, 0.0); Value r4_120869 = element(t295882, 1.0); double size2_120870 = ((((near14_120867 ? 1.5 : 0.9) * (0.7 + (0.6 * num(({ const Value t295883[] = {Value(3.0)}; call(r4_120869, undefined, t295883, uint32_t(1)); }))))) * num(w_120819)) / 200.0); Value show4_120871 = ({ const Value t295884[] = {Value(((come_120865 * many4_120864) - Jmod((j_120866 * 29.0), many4_120864)))}; call(G.clamp62_6528, undefined, t295884, uint32_t(1)); });
if (less(show4_120871, Value(0.0), 2)) {
continue;
}
(void)({ const double t295886 = ({ double t295885 = ((near14_120867 ? 0.95 : 0.7) * num(show4_120871)); (t295885 * Jmin(1.0, ((1.0 - num(u_120868)) * 9.0))); }); set(x_120808, NM(30), Value(t295886), SITE(200679)); t295886; });
(void)({ const Value t295887 = x_120808; invoke(t295887, NM(119), SITE(200680), nullptr, uint32_t(0)); });
(void)({ const Value t295888 = x_120808; ({ const Value t295889[] = {Value(({ double t295895 = (X_120817 + (((num(({ const Value t295890[] = {Value(1.0)}; call(r4_120869, undefined, t295890, uint32_t(1)); })) * 1.1) - 0.05) * num(w_120819))); (t295895 + ({ double t295894 = (((4.0 + (5.0 * num(({ const Value t295891[] = {Value(2.0)}; call(r4_120869, undefined, t295891, uint32_t(1)); })))) * num(w_120819)) / 200.0); (t295894 * std::sin(({ double t295893 = (num(t_120811) * num(add(Value(0.8), ({ const Value t295892[] = {Value(4.0)}; call(r4_120869, undefined, t295892, uint32_t(1)); })))); (t295893 + j_120866); }))); })); })), Value(((Y_120818 + (num(u_120868) * (num(h4_120820) * (near14_120867 ? 1.02 : 0.86)))) - 3.0)), Value(size2_120870), Value(0.0), G.TAU86_6526}; invoke(t295888, NM(275), SITE(200681), t295889, uint32_t(5)); }); });
(void)({ const Value t295896 = x_120808; invoke(t295896, NM(204), SITE(200682), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t295897 = 1.0; set(x_120808, NM(30), Value(t295897), SITE(200683)); t295897; });
}
}
(void)({ const Value t295898 = x_120808; invoke(t295898, NM(40), SITE(200684), nullptr, uint32_t(0)); });
return undefined;
}
// over 188487
Value w22639(const Call& c) { Globals& G = *now_; (void)c;   const double V5_121112 = num(c.fn->held_()[0]);  Value p_121133 = c[0]; Value t_121134 = c[1]; 
double g_121135 = (0.35 + (0.65 * num(({ const Value t296491[] = {Value((0.5 + (0.5 * num(({ const Value t296492[] = {Value(((num(t_121134) * 6.2) - 1.2))}; call(G.sin10_6554, undefined, t296492, uint32_t(1)); }))))), Value(1.0), ({ const Value t296493[] = {t_121134, Value(8.0), Value(8.55)}; call(G.st5_6506, undefined, t296493, uint32_t(3)); })}; call(G.mix37_6551, undefined, t296491, uint32_t(3)); }))));
(void)({ const Value t296494 = p_121133; ({ const Value t296495[] = {Value((V5_121112 + 0.03)), Value(1.21), Value(0.055), glue({TX(17891), Value(g_121135), TX(22)}), Value(0.0)}; invoke(t296494, NM(171), SITE(200967), t296495, uint32_t(5)); }); });
(void)({ const Value t296496 = p_121133; ({ const Value t296497[] = {Value((V5_121112 + 0.03)), Value(1.21), Value(0.75), listed({Value(255.0), Value(168.0), Value(60.0)}), Value((0.5 * g_121135))}; invoke(t296496, NM(470), SITE(200968), t296497, uint32_t(5)); }); });
(void)({ const Value t296498 = p_121133; ({ const Value t296499[] = {Value(V5_121112), Value(0.74), Value(0.07), Value(0.36), TX(17892), Value(0.0)}; invoke(t296498, NM(61), SITE(200969), t296499, uint32_t(6)); }); });
(void)({ const Value t296500 = p_121133; ({ const Value t296501[] = {Value(V5_121112), Value(0.92), Value(0.7), listed({Value(255.0), Value(60.0), Value(40.0)}), Value(0.4)}; invoke(t296500, NM(470), SITE(200970), t296501, uint32_t(5)); }); });
for (Walk t296502(listed({listed({Value(1.6), Value(1.0)}), listed({Value(5.9), Value((-1.0))})})); t296502.next();) { const Value t296503 = listOf(t296502.now()); Value a2_121136 = element(t296503, 0.0); Value b_121137 = element(t296503, 1.0);
{
double u_121138 = ((num(t_121134) - num(a2_121136)) / 1.5);
if (((u_121138 > 0.0) && (u_121138 < 1.0))) {
{
Value x_121139 = (less(b_121137, Value(0.0), 1) ? ({ const Value t296504[] = {Value((-3.0)), Value(14.0), Value(u_121138)}; call(G.mix37_6551, undefined, t296504, uint32_t(3)); }) : ({ const Value t296505[] = {Value(14.0), Value((-3.0)), Value(u_121138)}; call(G.mix37_6551, undefined, t296505, uint32_t(3)); }));
double z_121140 = (1.0 - num(({ const Value t296506[] = {Value((((num(add(x_121139, Value((num(b_121137) * 2.2)))) - V5_121112) + 0.7) / 0.6))}; call(G.clamp63_6550, undefined, t296506, uint32_t(1)); })));
(void)({ const Value t296507 = p_121133; ({ const Value t296508[] = {add(x_121139, Value((num(b_121137) * 2.4))), Value(0.85), Value(2.6), listed({Value(255.0), Value(244.0), Value(214.0)}), Value((0.3 * z_121140)), Value(1.0)}; invoke(t296507, NM(470), SITE(200971), t296508, uint32_t(6)); }); });
(void)({ const Value t296509 = p_121133; ({ const Value t296510[] = {add(x_121139, Value((num(b_121137) * 1.9))), Value(0.85), Value(0.5), listed({Value(255.0), Value(250.0), Value(232.0)}), Value((0.6 * z_121140))}; invoke(t296509, NM(470), SITE(200972), t296510, uint32_t(5)); }); });
}
}
}
}
return undefined;
}
// back 188619
Value w22656(const Call& c) { Globals& G = *now_; (void)c;     Value p_121173 = c[0]; 
for (Walk t296614(listed({Value(1.35), Value(3.05)})); t296614.next();) { Value a2_121174 = t296614.now();
(void)({ const Value t296615 = p_121173; ({ const Value t296616[] = {a2_121174, Value(0.0), Value(0.09), Value(1.7), TX(4145)}; invoke(t296615, NM(61), SITE(201014), t296616, uint32_t(5)); }); });
}
(void)({ const Value t296617 = p_121173; ({ const Value t296618[] = {Value(1.2), Value(0.82), Value(2.1), Value(0.86), TX(4043), G.INK21_6549, Value(0.02)}; invoke(t296617, NM(61), SITE(201015), t296618, uint32_t(7)); }); });
(void)({ const Value t296619 = p_121173; ({ const Value t296620[] = {Value(1.27), Value(0.89), Value(1.96), Value(0.72), TX(17915), G.INK21_6549, Value(0.01)}; invoke(t296619, NM(61), SITE(201016), t296620, uint32_t(7)); }); });
for (Walk t296621(listed({listed({Value(1.34), Value(1.24), Value(0.3), Value(0.22), TX(1943), Value(0.05)}), listed({Value(1.74), Value(1.3), Value(0.24), Value(0.3), TX(4534), Value((-0.04))}), listed({Value(2.75), Value(1.28), Value(0.34), Value(0.22), TX(17916), Value(0.03)}), listed({Value(1.38), Value(0.94), Value(0.42), Value(0.22), TX(17917), Value((-0.02))}), listed({Value(2.72), Value(0.95), Value(0.28), Value(0.28), TX(1943), Value((-0.05))})})); t296621.next();) { const Value t296622 = listOf(t296621.now()); Value a2_121175 = element(t296622, 0.0); Value y_121176 = element(t296622, 1.0); Value w_121177 = element(t296622, 2.0); Value h4_121178 = element(t296622, 3.0); Value c2_121179 = element(t296622, 4.0); Value r4_121180 = element(t296622, 5.0);
(void)({ const Value t296623 = p_121173; ({ const Value t296624[] = {a2_121175, y_121176, Value(function(w22657, "", 1, {w_121177, h4_121178, c2_121179}, 2)), r4_121180}; invoke(t296623, NM(638), SITE(201017), t296624, uint32_t(4)); }); });
}
return undefined;
}
// live 188732
Value w22681(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121222 = c.fn->held_()[0];  Value p_121226 = c[0]; Value t_121227 = c[1]; 
double h4_121228 = (num(({ const Value t296737[] = {get(q2_121222, NM(1072), SITE(201066))}; call(G.long3_6561, undefined, t296737, uint32_t(1)); })) / 2.0); double a2_121229 = (3.3 + h4_121228); double l_121230 = ((a2_121229 - h4_121228) - 0.55); double r4_121231 = ((a2_121229 + h4_121228) + 0.5); bool back6_121232 = (less(t_121227, Value(2.7), 1) && less(t_121227, Value(4.9), 0));

if (less(t_121227, Value(2.7), 0)) {
{
(void)({ const Value t296738[] = {p_121226, get(q2_121222, NM(1072), SITE(201067)), Value(a2_121229)}; call(G.auto_6563, undefined, t296738, uint32_t(3)); });
(void)f22682(back6_121232, p_121226, t_121227, r4_121231, l_121230);
}
} else {
if (back6_121232) {
{
(void)f22682(back6_121232, p_121226, t_121227, r4_121231, l_121230);
(void)({ const Value t296739[] = {p_121226, get(q2_121222, NM(1072), SITE(201068)), Value(a2_121229)}; call(G.auto_6563, undefined, t296739, uint32_t(3)); });
}
} else {
{
(void)({ const Value t296740[] = {p_121226, get(q2_121222, NM(1072), SITE(201069)), Value(a2_121229)}; call(G.auto_6563, undefined, t296740, uint32_t(3)); });
Value u_121235 = ({ const Value t296741[] = {t_121227, Value(6.2), Value(7.0)}; call(G.st5_6506, undefined, t296741, uint32_t(3)); });
(void)({ const Value t296742[] = {p_121226, Value(l_121230), TX(4880), ({ Obj* t296743 = object(4); t296743->put(NM(174), t_121227); t296743->put(NM(370), Value(1.0)); t296743->put(NM(361), TX(1212)); copyInto(t296743, (truthy(u_121235) ? made(SHAPE(1041), {made(SHAPE(1729), {listed({Value((0.1 + (0.24 * num(u_121235)))), Value(((-0.42) + (0.24 * num(u_121235))))}), listed({Value((0.2 * num(u_121235))), Value(((-0.42) + (0.16 * num(u_121235))))}), Value((less(u_121235, Value(0.5), 0) ? 1.0 : 0.0)), Value(0.1)})}) : Value(0.0))); Value{t296743}; })}; call(G.man2_6559, undefined, t296742, uint32_t(4)); });
if (less(u_121235, Value(0.3), 1)) {
(void)({ const Value t296744 = p_121226; ({ const Value t296745[] = {Value(((l_121230 + 0.1) + (0.24 * num(u_121235)))), Value(((1.42 - 0.42) + (0.24 * num(u_121235)))), Value(function(w22684, "", 1, {}, 2))}; invoke(t296744, NM(638), SITE(201070), t296745, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t296746[] = {p_121226, Value(Jmin(9.7, (r4_121231 + 1.1))), TX(3155), made(SHAPE(3098), {add(t_121227, Value(3.0)), Value((-1.0)), TX(1399)})}; call(G.man2_6559, undefined, t296746, uint32_t(4)); });
return undefined;
}
// function 188818
Value w22698(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121265 = c.fn->held_()[0];  Value p2_121274 = c[0]; 
(void)({ const Value t296819 = p2_121274; ({ const Value t296820[] = {Value(0.006), Value((-0.006)), Value(0.36), Value(0.32), TX(17932), Value(0.0)}; invoke(t296819, NM(61), SITE(201095), t296820, uint32_t(6)); }); });
(void)({ const Value t296821 = p2_121274; ({ const Value t296822[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.32), TX(17933), G.INK21_6549, Value(0.002), Value(0.003)}; invoke(t296821, NM(61), SITE(201096), t296822, uint32_t(8)); }); });
{ double i_121275 = 1.0;
for (; (i_121275 < 6.0); (i_121275 = (i_121275 + 1.0))) {
(void)({ const Value t296824 = p2_121274; ({ const Value t296825[] = {Value(0.0), Value((0.045 * i_121275)), Value(0.36), Value(0.0012), TX(17934), Value(0.0)}; invoke(t296824, NM(61), SITE(201097), t296825, uint32_t(6)); }); });
} }
if (!looseEqual(({ Value t296827; t296827 = ({ const Value t296828 = get(q2_121265, NM(1615), SITE(201098)); if (t296828.none()) goto L296826; get(t296828, NM(532), SITE(201099)); }); L296826: t296827; }), null)) {
{
Value L5_121276 = ({ const Value t296829[] = {get(q2_121265, NM(1615), SITE(201100))}; call(G.long3_6561, undefined, t296829, uint32_t(1)); });
(void)({ const Value t296830 = p2_121274; ({ const Value t296831[] = {get(get(q2_121265, NM(1615), SITE(201101)), NM(532), SITE(201102)), Value((0.18 - ((num(({ const Value t296832[] = {get(q2_121265, NM(1615), SITE(201103))}; call(G.mid5_6562, undefined, t296832, uint32_t(1)); })) * 0.27) / num(L5_121276)))), Value(0.1), Value((0.27 / num(L5_121276))), made(SHAPE(3108), {TX(308), TX(4702), Value(1.0), Value(0.0)})}; invoke(t296830, NM(1146), SITE(201104), t296831, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t296833 = p2_121274; ({ const Value t296834[] = {listed({listed({Value(0.1), Value(0.11)}), listed({Value(0.22), Value(0.09)}), listed({Value(0.22), Value(0.2)}), listed({Value(0.1), Value(0.22)})}), Value(0.0), TX(4702), Value(0.004)}; invoke(t296833, NM(124), SITE(201105), t296834, uint32_t(4)); }); });
(void)({ const Value t296835 = p2_121274; ({ const Value t296836[] = {listed({listed({Value(0.22), Value(0.09)}), listed({Value(0.28), Value(0.13)}), listed({Value(0.28), Value(0.235)}), listed({Value(0.22), Value(0.2)})}), Value(0.0), TX(4702), Value(0.004)}; invoke(t296835, NM(124), SITE(201106), t296836, uint32_t(4)); }); });
(void)({ const Value t296837 = p2_121274; ({ const Value t296838[] = {listed({listed({Value(0.1), Value(0.22)}), listed({Value(0.165), Value(0.25)}), listed({Value(0.28), Value(0.235)})}), TX(4702), Value(0.004)}; invoke(t296837, NM(117), SITE(201107), t296838, uint32_t(3)); }); });
(void)({ const Value t296839 = p2_121274; ({ const Value t296840[] = {listed({listed({Value(0.16), Value(0.1)}), listed({Value(0.16), Value(0.21)}), listed({Value(0.22), Value(0.243)})}), TX(4702), Value(0.003)}; invoke(t296839, NM(117), SITE(201108), t296840, uint32_t(3)); }); });
}
}
(void)({ const Value t296841 = p2_121274; ({ const Value t296842[] = {({ const Value t296846 = ({ Value t296844; t296844 = ({ const Value t296845 = get(q2_121265, NM(1615), SITE(201109)); if (t296845.none()) goto L296843; get(t296845, NM(1085), SITE(201110)); }); L296843: t296844; }); truthy(t296846) ? t296846 : TX(2); }), Value(0.18), Value(0.036), Value(0.05), TX(17415), TX(11), Value(600.0)}; invoke(t296841, NM(174), SITE(201111), t296842, uint32_t(7)); }); });
(void)({ const Value t296847 = p2_121274; ({ const Value t296848[] = {({ const Value t296852 = ({ Value t296850; t296850 = ({ const Value t296851 = get(q2_121265, NM(1615), SITE(201112)); if (t296851.none()) goto L296849; get(t296851, NM(255), SITE(201113)); }); L296849: t296850; }); truthy(t296852) ? t296852 : TX(2); }), Value(0.18), Value(0.272), Value(0.032), TX(4702), TX(11), Value(600.0)}; invoke(t296847, NM(174), SITE(201114), t296848, uint32_t(7)); }); });
return undefined;
}
// live 188892
Value w22705(const Call& c) { Globals& G = *now_; (void)c;     Value p_121299 = c[0]; Value t_121300 = c[1]; 
Value c2_121301 = made(SHAPE(1201), {Value(19.0), Value(1.0)}); double a2_121302 = 5.4; double n3_121303 = (a2_121302 + (num(({ const Value t296920[] = {c2_121301}; call(G.long3_6561, undefined, t296920, uint32_t(1)); })) / 2.0));
Value b_121304 = listed({Value((n3_121303 - 1.02)), Value(0.98)}); double u_121305 = 1.02;
(void)({ const Value t296921[] = {p_121299, c2_121301, Value(a2_121302)}; call(G.auto_6563, undefined, t296921, uint32_t(3)); });
(void)({ const Value t296922 = p_121299; ({ const Value t296923[] = {listed({listed({element(b_121304, 0.0), Value((num(element(b_121304, 1.0)) - 0.04))}), listed({Value((n3_121303 - 0.12)), Value(0.72)}), listed({Value((n3_121303 - 0.16)), Value(0.62)}), listed({add(element(b_121304, 0.0), Value(0.04)), Value(0.86)})}), TX(5799), Value(0.0)}; invoke(t296922, NM(124), SITE(201160), t296923, uint32_t(3)); }); });
(void)({ const Value t296924 = p_121299; ({ const Value t296925[] = {listed({listed({element(b_121304, 0.0), element(b_121304, 1.0)}), listed({add(element(b_121304, 0.0), Value((std::cos(u_121305) * 0.95))), add(element(b_121304, 1.0), Value((std::sin(u_121305) * 0.95)))}), listed({add(add(element(b_121304, 0.0), Value((std::cos(u_121305) * 0.95))), Value(0.05)), Value((num(add(element(b_121304, 1.0), Value((std::sin(u_121305) * 0.95)))) - 0.03))}), listed({add(element(b_121304, 0.0), Value(0.06)), Value((num(element(b_121304, 1.0)) - 0.02))})}), TX(1839)}; invoke(t296924, NM(124), SITE(201161), t296925, uint32_t(2)); }); });
(void)({ const Value t296926 = p_121299; ({ const Value t296927[] = {listed({listed({Value((n3_121303 - 0.3)), Value(0.74)}), listed({add(element(b_121304, 0.0), Value((std::cos(u_121305) * 0.8))), add(element(b_121304, 1.0), Value((std::sin(u_121305) * 0.8)))})}), TX(1842), Value(0.02)}; invoke(t296926, NM(117), SITE(201162), t296927, uint32_t(3)); }); });
(void)({ const Value t296928[] = {p_121299, t_121300, Value((n3_121303 - 0.5)), Value(0.95), Value(5.0), Value(0.4), Value(0.1), listed({Value(214.0), Value(218.0), Value(218.0)}), Value(0.4), Value(0.15), Value(0.75)}; call(G.smoke5_6566, undefined, t296928, uint32_t(11)); });
(void)({ const Value t296929[] = {p_121299, Value((n3_121303 + 0.52)), TX(4730), made(SHAPE(3098), {t_121300, Value((-1.0)), (less(t_121300, Value(2.4), 0) ? TX(1566) : (less(t_121300, Value(5.0), 0) ? TX(1445) : TX(1240)))})}; call(G.man2_6559, undefined, t296929, uint32_t(4)); });
(void)({ const Value t296930[] = {p_121299, Value(0.95), TX(3155), made(SHAPE(3103), {t_121300, (less(t_121300, Value(4.0), 0) ? TX(509) : TX(4670)), (less(t_121300, Value(4.0), 0) ? ({ 0.0; undefined; }) : made(SHAPE(1702), {Value(0.1), listed({Value(0.1), Value(0.16)}), listed({Value((-0.02)), Value((-0.42))}), Value(0.05)}))})}; call(G.man2_6559, undefined, t296930, uint32_t(4)); });
return undefined;
}
// dog 188995
Value w22723(const Call& c) { (void)c;     Value q2_121340 = c[0]; 
return made(SHAPE(3110), {Value(7.6), Value(0.3), Value(9.4), Value(3.9), listed({Value(206.0), Value(196.0), Value(186.0)}), listed({listed({Value(3.8), Value(1.2), Value(4.4), Value(2.0), listed({Value(255.0), Value(230.0), Value(190.0)}), Value(0.5)})}), listed({listed({Value(0.6), TX(1464), Value((-16.0)), Value(0.5)}), listed({Value(3.6), TX(926), Value((-3.0)), Value(0.95), Value(0.4)}), listed({Value(3.9), TX(1601), Value((-10.0)), Value(0.5)}), listed({Value(6.6), TX(4722), Value((-14.0)), Value(0.95), Value(0.6)})}), Value(function(w22724, "live", 2, {q2_121340}, 2))});
}
// function 189148
Value w22751(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121406 = c[0]; 
(void)({ const Value t297243 = p2_121406; ({ const Value t297244[] = {Value((-0.2)), Value(0.0), Value(0.42), Value(0.36), TX(17938), G.INK21_6549, Value(0.01)}; invoke(t297243, NM(61), SITE(201267), t297244, uint32_t(7)); }); });
(void)({ const Value t297245 = p2_121406; ({ const Value t297246[] = {Value((-0.17)), Value(0.1), Value(0.36), Value(0.04), TX(4421), Value(0.0)}; invoke(t297245, NM(61), SITE(201268), t297246, uint32_t(6)); }); });
return undefined;
}
// front7 189503
Value f22810(Value p2_121562, double W9_121545, double H7_121546) { Globals& G = *now_; 
return ({ const Value t297746[] = {p2_121562, Value(W9_121545), Value(H7_121546), Value(1.0), Value(function(w22811, "", 1, {Value(W9_121545), Value(H7_121546)}, 2))}; call(G.page3_6582, undefined, t297746, uint32_t(5)); });
}
Value w22810(const Call& c) { (void)c; const double W9_121545 = num(c.fn->held_()[0]); const double H7_121546 = num(c.fn->held_()[1]); return Value(f22810(c[0], W9_121545, H7_121546)); }
// pennant 189974
Value w22852(const Call& c) { (void)c;     Value p_121736 = c[0]; Value a2_121737 = c[1]; Value y_121738 = c[2]; Value s2_121739 = c[3]; Value t_121740 = c[4]; 
return ({ const Value t298060 = p_121736; ({ const Value t298061[] = {a2_121737, add(y_121738, Value((5.28 * num(s2_121739)))), Value(function(w22853, "", 1, {t_121740}, 2)), Value(0.0), s2_121739}; invoke(t298060, NM(638), SITE(201676), t298061, uint32_t(5)); }); });
}
// w 189975
double f22854(double u_121743, Value t_121740) { Globals& G = *now_; 
return ((0.11 * u_121743) * num(({ const Value t298064[] = {Value(((num(t_121740) * 4.2) - (u_121743 * 3.4)))}; call(G.sin12_6607, undefined, t298064, uint32_t(1)); })));
}
// chalk 190584
Value w22966(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t298958[] = {Value(1.0)}; call(G.HALL4_6639, undefined, t298958, uint32_t(1)); });
}
// function 191734
Value w23182(const Call& c) { Globals& G = *now_; (void)c;     Value p_122684 = c[0]; Value w_122685 = c[1]; Value h4_122686 = c[2]; Value q3_122687 = c[3]; 
(void)({ const Value t300624[] = {p_122684, w_122685, h4_122686, TX(18549)}; call(G.boards11_6660, undefined, t300624, uint32_t(4)); });
(void)({ const Value t300625 = p_122684; ({ const Value t300626[] = {Value(0.42), Value((num(h4_122686) / 2.0)), Value(function(w23183, "", 1, {q3_122687}, 2)), Value((-0.05))}; invoke(t300625, NM(638), SITE(202848), t300626, uint32_t(4)); }); });
return undefined;
}
// live 192868
Value w23387(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_123362 = c.fn->held_()[0]; const Value z_123365 = c.fn->held_()[1]; const Value o_123364 = c.fn->held_()[2];  Value p_123370 = c[0]; Value t_123371 = c[1]; 
if (truthy(get(({ Value t302436 = G.LAND3_6725; element(t302436, get(q2_123362, NM(104), SITE(204197))); }), NM(779), SITE(204198)))) {
(void)({ const Value t302437 = p_123370; ({ const Value t302438[] = {Value(0.0), Value(({ double t302439 = G.FAR16_6693; (t302439 - (G.FAR16_6693 * num(z_123365))); })), Value(function(w23388, "", 1, {q2_123362, t_123371, o_123364}, 2)), Value(0.0), z_123365}; invoke(t302437, NM(638), SITE(204199), t302438, uint32_t(5)); }); });
}
(void)({ const Value t302440 = o_123364; ({ const Value t302441[] = {p_123370, t_123371}; invoke(t302440, NM(779), SITE(204200), t302441, uint32_t(2)); }); });
return undefined;
}
// live 193132
Value w23435(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_123498 = c.fn->held_()[0]; const Value l_123499 = c.fn->held_()[1]; const Value q2_123497 = c.fn->held_()[2];  Value p_123501 = c[0]; Value t_123502 = c[1]; 
(void)({ const Value t302742[] = {p_123501, Value((num(W9_123498) - 1.5)), Value(1.35), Value(less(t_123502, Value(0.5), 1))}; call(G.timeboard_6741, undefined, t302742, uint32_t(4)); });
Value a2_123503 = ({ const Value t302743[] = {Value(((-num(l_123499)) * 0.6)), Value((num(W9_123498) * 0.46)), Value((1.0 - Jpow((1.0 - num(({ const Value t302744[] = {Value((num(t_123502) / 4.0))}; call(G.clamp65_6688, undefined, t302744, uint32_t(1)); }))), 2.0)))}; call(G.mix39_6689, undefined, t302743, uint32_t(3)); });
(void)({ const Value t302745[] = {p_123501, get(q2_123497, NM(1072), SITE(204332)), a2_123503, Value(1.0), made(SHAPE(3246), {Value(true), Value((num(a2_123503) * 3.0)), Value(1.0)})}; call(G.auto_6563, undefined, t302745, uint32_t(5)); });
(void)({ const Value t302746[] = {p_123501, Value((num(W9_123498) - 0.9)), TX(3160), made(SHAPE(3098), {t_123502, Value((-1.0)), (less(t_123502, Value(3.4), 0) ? TX(636) : TX(1264))})}; call(G.man2_6559, undefined, t302746, uint32_t(4)); });
return undefined;
}
// function 193792
Value w23555(const Call& c) { (void)c;   const Value pts3_123722 = c.fn->held_()[0];  Value p_123733 = c[0]; Value n3_123734 = c[1]; 
return Value(((Jmod(num(n3_123734), std::ceil((num(lengthOf(pts3_123722, SITE(205352))) / 90.0))) == 0.0) || equal(n3_123734, Value((num(lengthOf(pts3_123722, SITE(205353))) - 1.0)))));
}
// function 193868
Value w23591(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_123816 = c[0]; 
return ({ const Value t304016 = self; ({ const Value t304017[] = {c2_123816}; invoke(t304016, NM(1502), SITE(205645), t304017, uint32_t(1)); }); });
}
// function 194645
Value w23756(const Call& c) { (void)c;     Value q2_124126 = c[0]; 
return Value(equal(element(q2_124126, 0.0), Value(3.0)));
}
// rein 194970
Value w23769(const Call& c) { Globals& G = *now_; (void)c;     Value t_124148 = c[0]; 
Value b_124149 = Value(0.0);
if (truthy(({ const Value t305288 = ({ const Value t305287 = ({ const bool t305280 = equal(get(G.S43_6792, NM(1230), SITE(206849)), TX(52)); !t305280 ? Value(t305280) : get(G.S43_6792, NM(563), SITE(206850)); }); !truthy(t305287) ? t305287 : ({ const Value t305281[] = {({ const Value t305286 = ({ Value t305283; t305283 = ({ const Value t305285 = ({ const Value t305284 = get(G.S43_6792, NM(654), SITE(206851)); if (t305284.none()) goto L305282; get(t305284, NM(563), SITE(206852)); }); if (t305285.none()) goto L305282; get(t305285, NM(677), SITE(206853)); }); L305282: t305283; }); !t305286.none() ? t305286 : get(G.S43_6792, NM(677), SITE(206854)); })}; call(G.stopsFor_4809, undefined, t305281, uint32_t(1)); }); }); !truthy(t305288) ? t305288 : Value(equal(get(t_124148, NM(1913), SITE(206855)), Value(3.0))); }))) {
{
double v_124150 = (num(get(t_124148, NM(1992), SITE(206856))) / 3.6); Value r4_124151 = get(G.S43_6792, NM(563), SITE(206857)); double left_124152 = ({ Value t305290 = ({ Value t305289 = get(get(get(G.S43_6792, NM(1146), SITE(206858)), NM(1565), SITE(206859)), NM(1853), SITE(206860)); add(t305289, get(get(get(G.S43_6792, NM(1146), SITE(206861)), NM(1565), SITE(206862)), NM(2024), SITE(206863))); }); (num(t305290) - num(get(t_124148, NM(1912), SITE(206864)))); }); double more8_124153 = ({ Value t305296 = ({ const Value t305294 = ({ Value t305292; t305292 = get(({ const Value t305293 = G.place8_6795; if (t305293.none()) goto L305291; get(t305293, NM(611), SITE(206865)); }), NM(647), SITE(206866)); L305291: t305292; }); truthy(t305294) ? t305294 : Value(1.0); }); (num(t305296) * num(({ const Value t305295 = get(G.S43_6792, NM(647), SITE(206867)); truthy(t305295) ? t305295 : Value(1.0); }))); });
(void)({ const Value t305298 = r4_124151; Value t305297 = get(t305298, NM(159), SITE(206868)); if (t305297.none()) { t305297 = made(SHAPE(3281), {({ const Value t305299 = global(NM(218), SITE(206870)); invoke(t305299, NM(219), SITE(206871), nullptr, uint32_t(0)); }), Value(0.0), ({ const Value t305300[] = {({ Value t305302 = get(({ Value t305301 = G.cars5_6770; element(t305301, get(G.S43_6792, NM(532), SITE(206872))); }), NM(1458), SITE(206873)); element(t305302, get(G.S43_6792, NM(1458), SITE(206874))); }), Value(less(get(get(get(G.S43_6792, NM(1146), SITE(206875)), NM(1565), SITE(206876)), NM(2628), SITE(206877)), Value(0.0), 1)), Value(more8_124153), Value(({ Value t305313 = ({ const Value t305308 = ({ Value t305304; t305304 = ({ const Value t305307 = ({ const Value t305306 = ({ const Value t305305 = get(G.S43_6792, NM(654), SITE(206878)); if (t305305.none()) goto L305303; get(t305305, NM(563), SITE(206879)); }); if (t305306.none()) goto L305303; get(t305306, NM(1146), SITE(206880)); }); if (t305307.none()) goto L305303; get(t305307, NM(698), SITE(206881)); }); L305303: t305304; }); !t305308.none() ? t305308 : Value(1.0); }); (num(t305313) * num(({ const Value t305312 = ({ Value t305310; t305310 = get(({ const Value t305311 = G.place8_6795; if (t305311.none()) goto L305309; get(t305311, NM(611), SITE(206882)); }), NM(183), SITE(206883)); L305309: t305310; }); truthy(t305312) ? t305312 : Value(1.0); }))); }))}; call(G.stopWay_4810, undefined, t305300, uint32_t(4)); })}); set(t305298, NM(159), t305297, SITE(206869)); } t305297; });
(void)({ Value t305316 = get(r4_124151, NM(159), SITE(206887)); ({ const Value t305315 = ({ const Value t305314[] = {get(get(r4_124151, NM(159), SITE(206884)), NM(191), SITE(206885)), get(G.S43_6792, NM(392), SITE(206886)), Value(more8_124153)}; call(G.footOf_4811, undefined, t305314, uint32_t(3)); }); set(t305316, NM(191), t305315, SITE(206888)); t305315; }); });
(void)(b_124149 = ({ const Value t305320 = G.reined_6845; truthy(t305320) ? t305320 : ({ const Value t305317[] = {Value(v_124150), Value(left_124152), Value((({ Value t305319 = ({ const Value t305318 = global(NM(218), SITE(206889)); invoke(t305318, NM(219), SITE(206890), nullptr, uint32_t(0)); }); (num(t305319) - num(get(get(r4_124151, NM(159), SITE(206891)), NM(81), SITE(206892)))); }) / 1000.0)), get(get(r4_124151, NM(159), SITE(206893)), NM(191), SITE(206894)), get(get(r4_124151, NM(159), SITE(206895)), NM(762), SITE(206896))}; call(G.stopsItself_4812, undefined, t305317, uint32_t(5)); }); }));
if (truthy(({ const Value t305324 = ({ const Value t305323 = ({ const Value t305321 = b_124149; !truthy(t305321) ? t305321 : Value(equal(get(t_124148, NM(1930), SITE(206897)), Value(0.0))); }); !truthy(t305323) ? t305323 : Value(({ Value t305322 = get(t_124148, NM(1992), SITE(206898)); less(t305322, Value((num(get(get(get(G.S43_6792, NM(1146), SITE(206899)), NM(1565), SITE(206900)), NM(2628), SITE(206901))) * 0.98)), 0); })); }); !truthy(t305324) ? t305324 : Value(!truthy(get(r4_124151, NM(4033), SITE(206902)))); }))) {
{
(void)({ const bool t305325 = true; set(r4_124151, NM(4033), Value(t305325), SITE(206903)); t305325; });
(void)({ const Value t305326 = G.host4_6773; ({ const Value t305327[] = {TX(3366)}; invoke(t305326, NM(2539), SITE(206904), t305327, uint32_t(1)); }); });
}
}
}
}
if (({ Value t305328 = b_124149; !equal(t305328, G.reined_6845); })) {
{
(void)(G.reined_6845 = b_124149);
(void)call(G.pedals_6847, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// function 195270
Value w23802(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.shotHeld_6859 = true);
(void)f6858(Value(true));
return undefined;
}
// menuNow 196391
Value w24068(const Call& c) { Globals& G = *now_; (void)c;      
return f6869((truthy(({ const Value t306950 = G.sheet9_7017; !truthy(t306950) ? t306950 : Value(!equal(G.sheet9_7017, TX(3249))); })) ? G.sheet9_7017 : TX(5093)), undefined);
}
// covered 197024
Value w24143(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(G.sheet9_7017));
}
// early2 197181
Value w24173(const Call& c) { Globals& G = *now_; (void)c;      
Value p_124634 = ({ Value t307574; t307574 = get(({ const Value t307575 = get(G.tour_7109, NM(2540), SITE(208939)); if (t307575.none()) goto L307573; get(t307575, NM(219), SITE(208940)); }), NM(1913), SITE(208941)); L307573: t307574; });
return Value((equal(p_124634, TX(2397)) || equal(p_124634, TX(616))));
}
// hold3 197484
Value w24223(const Call& c) { (void)c;     Value down5_124704 = c[0]; Value up6_124705 = c[1]; 
return made(SHAPE(3302), {down5_124704, up6_124705});
}
// heat 198677
Value w24322(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.tour_7109, NM(2540), SITE(209593));
}
void endOf4() {}
extern const Place PLACES4[] = {{(const void*)w27, "leafwork.js:46 function"},
{(const void*)f280, "carart.js:1450 dir"},
{(const void*)w327, "carart.js:1561 function"},
{(const void*)f332, "carart.js:1576 ring7"},
{(const void*)w355, "carart.js:1634 function"},
{(const void*)f364, "tells.js:9 burn"},
{(const void*)f392, "mould.js:28 watch2"},
{(const void*)w478, "waterface.js:36 function"},
{(const void*)w492, "germanyview.js:107 function"},
{(const void*)w494, "germanyview.js:108 function"},
{(const void*)w606, "bends.js:12 function"},
{(const void*)w629, "road.js:66 trend"},
{(const void*)f801, "gallery.js:15 lo"}, {(const void*)w801, "gallery.js:15 lo"},
{(const void*)f953, "figure.js:147 foot8"},
{(const void*)f1173, "nature.js:19 tameLeaves"},
{(const void*)f1238, "stationkinds.js:159 drumPump"},
{(const void*)w1273, "roadstop.js:55 function"},
{(const void*)w1300, "restplace.js:41 function"},
{(const void*)g1417, "stationlocal.js:95 function"}, {(const void*)w1417, "stationlocal.js:95 function"},
{(const void*)w1437, "stationlocal.js:110 function"},
{(const void*)w1454, "stationlocal.js:123 function"},
{(const void*)w1562, "stationwild.js:19 function"},
{(const void*)g1570, "stationwild.js:23 function"}, {(const void*)w1570, "stationwild.js:23 function"},
{(const void*)w1629, "stationwild.js:53 function"},
{(const void*)w1677, "stationwild.js:64 function"},
{(const void*)w1742, "stationrest.js:63 function"},
{(const void*)w1763, "stationrest.js:74 function"},
{(const void*)g1822, "stationplays.js:26 pickup"}, {(const void*)w1822, "stationplays.js:26 pickup"},
{(const void*)w1860, "stationmoon.js:20 function"},
{(const void*)w1959, "africabeasts.js:107 function"},
{(const void*)w2206, "roadpaint.js:80 function"},
{(const void*)f2233, "roadpaint.js:110 lit8"},
{(const void*)f2486, "roadview.js:725 ok2"},
{(const void*)f2561, "roadview.js:836 lobe2"},
{(const void*)w2578, "roadview.js:891 lit"},
{(const void*)f2595, "roadview.js:200 part3"},
{(const void*)w2657, "roadview.js:320 draw"},
{(const void*)w2912, "nevadaland.js:162 function"},
{(const void*)w2933, "nevadacanyon.js:39 function"},
{(const void*)w2954, "nevadacity.js:127 function"},
{(const void*)f3038, "africaview.js:110 path4"},
{(const void*)f3150, "asiaview.js:193 either3"},
{(const void*)f3438, "mooncity.js:29 towers"},
{(const void*)w3508, "mooncity.js:112 function"},
{(const void*)f3534, "mooncity.js:133 sparks"},
{(const void*)f3670, "moonlockview.js:86 section"},
{(const void*)f3690, "moonlockview.js:110 lockAir"},
{(const void*)f3720, "dreamview.js:33 r4"},
{(const void*)w4100, "bridges.js:16 function"},
{(const void*)w4179, "earth.js:84 function"},
{(const void*)w4190, "earth.js:90 function"},
{(const void*)f4199, "earth.js:100 fan2"},
{(const void*)w4222, "gorge.js:13 function"},
{(const void*)f4247, "gorge.js:65 card"},
{(const void*)w4511, "mend.js:19 function"},
{(const void*)f4549, "stop.js:18 line10"},
{(const void*)w4611, "form3.js:102 function"},
{(const void*)w4671, "form3.js:133 function"},
{(const void*)f4846, "meet.js:61 disc2"},
{(const void*)w4862, "meet.js:56 function"},
{(const void*)f4942, "tokyo.js:16 seg2"},
{(const void*)f4970, "cliffs.js:13 out10"},
{(const void*)f5101, "solid.js:45 bare6"},
{(const void*)w5105, "solid.js:49 function"},
{(const void*)w5148, "solid.js:73 f3"},
{(const void*)f5198, "solid.js:98 N8"},
{(const void*)w5243, "solid.js:145 function"},
{(const void*)f5262, "solid.js:160 lamps4"},
{(const void*)f5309, "marks.js:12 rubber"},
{(const void*)w5455, "rivals.js:46 function"},
{(const void*)f5508, "board.js:80 path4"},
{(const void*)w5677, "story.js:542 function"},
{(const void*)w5687, "story.js:573 function"},
{(const void*)f5729, "careerroad.js:26 scene3"},
{(const void*)w5733, "careerroad.js:31 function"},
{(const void*)f5844, "career.js:435 offer"},
{(const void*)w6006, "career.js:948 function"},
{(const void*)w6045, "shoprudy.js:31 function"},
{(const void*)w6077, "shoprudy.js:41 function"},
{(const void*)f6124, "shopunder.js:24 boots"},
{(const void*)w6125, "shopunder.js:26 at"},
{(const void*)w6223, "shopollie.js:154 at"},
{(const void*)w6245, "shopdrive.js:37 function"},
{(const void*)f6289, "shophome.js:53 sh4"}, {(const void*)w6289, "shophome.js:53 sh4"},
{(const void*)w6303, "shophome.js:59 function"},
{(const void*)f6333, "shophome.js:106 idle3"}, {(const void*)w6333, "shophome.js:106 idle3"},
{(const void*)w6401, "shopshed.js:171 view"},
{(const void*)w6407, "shopshed.js:184 view"},
{(const void*)w6425, "shopshed.js:201 function"},
{(const void*)f6440, "shopshed.js:222 smells"}, {(const void*)w6440, "shopshed.js:222 smells"},
{(const void*)w6593, "shopacts.js:62 function"},
{(const void*)w6630, "shopacts.js:131 at"},
{(const void*)w6640, "shopacts.js:152 function"},
{(const void*)w6642, "shopacts.js:158 view"},
{(const void*)f6689, "shopdeal.js:72 haggle"},
{(const void*)w6738, "shopbig.js:34 function"},
{(const void*)f6807, "careerfield.js:12 r4"}, {(const void*)w6807, "careerfield.js:12 r4"},
{(const void*)f6851, "main.js:216 lowAt"},
{(const void*)f6854, "main.js:224 at19"},
{(const void*)w6882, "main.js:542 function"},
{(const void*)w6977, "draw.js:43 passOn"},
{(const void*)w6985, "draw.js:63 end"},
{(const void*)w7118, "draw.js:304 function"},
{(const void*)w7360, "dials.js:24 pump"},
{(const void*)w7397, "dials.js:87 steel"},
{(const void*)w7490, "dials.js:273 back"},
{(const void*)w7779, "clocks.js:275 function"},
{(const void*)f7783, "clocks.js:282 w"},
{(const void*)w7900, "roadshape.js:37 known"},
{(const void*)w7973, "paint.js:84 function"},
{(const void*)w8006, "loads.js:24 function"},
{(const void*)w8014, "loads.js:29 end"},
{(const void*)w8084, "traffic.js:13 pan"},
{(const void*)w8179, "traffic.js:228 nose"},
{(const void*)w8217, "traffic.js:285 nose"},
{(const void*)w8300, "traffic.js:436 nose"},
{(const void*)w8433, "traffic.js:655 nose"},
{(const void*)w8679, "carart.js:1495 function"},
{(const void*)w8688, "carart.js:1498 function"},
{(const void*)w8693, "carart.js:1502 dress"},
{(const void*)w8862, "street.js:18 bars3"},
{(const void*)f8887, "street.js:277 f3"},
{(const void*)w8912, "street.js:485 function"},
{(const void*)w8953, "icons.js:200 front"},
{(const void*)w9068, "cars2.js:75 draw"},
{(const void*)w9092, "cars2.js:288 front"},
{(const void*)w9136, "hoods.js:7 dim2"},
{(const void*)w9138, "hoods.js:11 pale"},
{(const void*)f9145, "hoods.js:18 row9"},
{(const void*)w9187, "hoods.js:83 draw"},
{(const void*)w9191, "hoods.js:87 function"},
{(const void*)w9226, "room.js:22 top"},
{(const void*)w9246, "room.js:41 roll"},
{(const void*)w9337, "cars3.js:26 door"},
{(const void*)w9358, "blades.js:25 function"},
{(const void*)w9390, "flow.js:22 turn"},
{(const void*)w9482, "germanyview.js:27 winevillage"},
{(const void*)w9518, "germanyview.js:100 function"},
{(const void*)w9608, "germanydom.js:102 regions"},
{(const void*)w9664, "pumproofs.js:33 bandsOf"},
{(const void*)w9675, "pumproofs.js:39 function"},
{(const void*)w9861, "alpsview.js:158 market"},
{(const void*)w9869, "alpsview.js:166 tourers"},
{(const void*)w9936, "germanysights.js:116 brickchurch"},
{(const void*)w9983, "germanyland.js:28 function"},
{(const void*)w10031, "germanyland.js:140 heartsOf"},
{(const void*)w10103, "germanylittles.js:52 hopharvest"},
{(const void*)w10130, "germanylittles.js:96 function"},
{(const void*)w10133, "germanylittles.js:101 function"},
{(const void*)w10200, "gallery.js:6 roofed"},
{(const void*)w10236, "roadside.js:68 rails"},
{(const void*)w10254, "roadside.js:102 verge"},
{(const void*)w10263, "roadside.js:117 function"},
{(const void*)w10265, "roadside.js:121 level"},
{(const void*)w10321, "townside.js:55 lie"},
{(const void*)w10518, "roadfast.js:77 function"},
{(const void*)w10638, "roadhand.js:32 rail_"},
{(const void*)w10720, "roadpast.js:62 beside"},
{(const void*)w10808, "traffic.js:180 tick"},
{(const void*)w10825, "townlight.js:8 wave"},
{(const void*)f10892, "roadage.js:105 tone3"},
{(const void*)w10900, "roadage.js:118 function"},
{(const void*)w10937, "roadage.js:170 function"},
{(const void*)w11002, "figure.js:62 squeeze"},
{(const void*)w11028, "figure.js:88 spray"},
{(const void*)w11051, "figure.js:111 juggle"},
{(const void*)w11109, "wildkin.js:11 furry"},
{(const void*)w11184, "stationroom.js:5 clamp7"},
{(const void*)w11225, "stationkinds.js:23 bikeRow"},
{(const void*)w11270, "roadstop.js:74 flat4"},
{(const void*)w11299, "roadstop.js:132 function"},
{(const void*)w11338, "restplace.js:60 low2"},
{(const void*)w11347, "stationlocal.js:10 function"},
{(const void*)w11394, "stationrest.js:37 truck"},
{(const void*)g11429, "stationplays.js:91 function"}, {(const void*)w11429, "stationplays.js:91 function"},
{(const void*)g11439, "stationplays.js:98 function"}, {(const void*)w11439, "stationplays.js:98 function"},
{(const void*)w11594, "stationlife.js:148 all"},
{(const void*)w11620, "stationlife.js:177 function"},
{(const void*)f11643, "stationlife.js:201 deep4"},
{(const void*)w11680, "stationlife.js:248 disc"},
{(const void*)w11694, "stationlife.js:259 stream"},
{(const void*)w11773, "africabeasts.js:81 foot2"},
{(const void*)w11841, "shopthings.js:1 ease"},
{(const void*)w11915, "cloudpaint.js:161 hook"},
{(const void*)w11929, "cloudpaint.js:186 as"},
{(const void*)f12005, "weather.js:87 add11"},
{(const void*)w12055, "wild.js:23 LANDSCAPE"},
{(const void*)w12078, "wild.js:71 cone"},
{(const void*)w12120, "wild.js:141 ducks"},
{(const void*)w12181, "weatherview.js:136 seen"},
{(const void*)w12182, "weatherview.js:138 front"},
{(const void*)w12368, "cropforms.js:5 pole"},
{(const void*)w12470, "light.js:193 squeeze"},
{(const void*)w12529, "roadview.js:144 bush"},
{(const void*)w12548, "roadview.js:159 function"},
{(const void*)w12550, "roadview.js:166 landOf"},
{(const void*)w12554, "roadview.js:175 liveOf"},
{(const void*)w12595, "alpssights.js:53 fivetowers"},
{(const void*)w12664, "alpsvillage.js:57 function"},
{(const void*)w12967, "nevadaview.js:271 longhorns"},
{(const void*)w12989, "nevadaview.js:288 shield"},
{(const void*)w13147, "nevadasights.js:5 wintry"},
{(const void*)w13205, "nevadasights.js:62 function"},
{(const void*)w13302, "nevadalittles.js:12 snowy6"},
{(const void*)w13441, "nevadalittles.js:181 oldtractors"},
{(const void*)w13442, "nevadalittles.js:181 r"},
{(const void*)w13469, "nevadacity.js:47 irontower"},
{(const void*)w13553, "africaplants.js:20 palm3"},
{(const void*)w13593, "africaplants.js:35 aloe"},
{(const void*)w13750, "africaview.js:36 nest"},
{(const void*)w13762, "africaview.js:48 church"},
{(const void*)w13861, "africamarket.js:17 function"},
{(const void*)f13883, "africamarket.js:33 pot2"},
{(const void*)w13930, "asiaview.js:19 tube6"},
{(const void*)w14105, "asiaview.js:458 function"},
{(const void*)w14199, "asiaplaces.js:212 function"},
{(const void*)w14217, "asiaplaces.js:241 palmlorry"},
{(const void*)w14237, "africaplaces.js:11 coco"},
{(const void*)w14307, "africaplaces.js:176 coralruins"},
{(const void*)w14407, "africa.js:128 dry"},
{(const void*)w14534, "asia.js:79 species"},
{(const void*)w14625, "floridaview.js:177 function"},
{(const void*)w14633, "floridaview.js:186 function"},
{(const void*)w14845, "floridaplaces.js:209 function"},
{(const void*)w14885, "floridaplaces.js:251 pace3"},
{(const void*)w14932, "floridacity.js:9 function"},
{(const void*)w15160, "moontown.js:61 function"},
{(const void*)w15205, "moontown.js:115 icecream"},
{(const void*)w15220, "mooncity.js:10 tramsAt"},
{(const void*)w15318, "moonlockview.js:30 cabin"},
{(const void*)w15348, "moonsights.js:5 standing2"},
{(const void*)f15451, "dreamview.js:122 L_"},
{(const void*)w15524, "japankit.js:20 rgb9"},
{(const void*)w15548, "japankit.js:82 chochin"},
{(const void*)w15579, "japankit.js:116 at19"},
{(const void*)w15683, "japanplaces.js:29 greenhouses"},
{(const void*)f15706, "japanplaces.js:43 y"},
{(const void*)w15745, "japanplaces.js:83 gassho"},
{(const void*)w15746, "japanplaces.js:84 monkeybath"},
{(const void*)w15776, "japanlittles.js:26 uni"},
{(const void*)f15831, "japanlittles.js:89 one11"}, {(const void*)w15831, "japanlittles.js:89 one11"},
{(const void*)w15844, "japanlittles.js:102 dango"},
{(const void*)w15878, "japanlittles.js:136 bearsign"},
{(const void*)w15908, "japancars.js:43 roof"},
{(const void*)w16140, "roofs.js:44 function"},
{(const void*)w16143, "roofs.js:47 function"},
{(const void*)w16164, "roofs.js:75 function"},
{(const void*)w16248, "borewall.js:4 mixc9"},
{(const void*)w16257, "sites.js:19 constructor"},
{(const void*)w16285, "sites.js:57 parasol"},
{(const void*)w16311, "sites.js:92 tank"},
{(const void*)w16369, "sites.js:162 up"},
{(const void*)f16523, "moon.js:46 pt"}, {(const void*)w16523, "moon.js:46 pt"},
{(const void*)w16585, "moon.js:101 function"},
{(const void*)w16954, "scene.js:60 right"},
{(const void*)w17077, "scene.js:224 function"},
{(const void*)f17130, "scene.js:278 g"},
{(const void*)w17220, "scene.js:378 function"},
{(const void*)w17336, "pen.js:32 behind"},
{(const void*)w17374, "out.js:6 function"},
{(const void*)w17453, "maker.js:30 tell"},
{(const void*)w17494, "rules.js:45 function"},
{(const void*)w17495, "rules.js:47 footOf"},
{(const void*)f17561, "moonview.js:77 V5"},
{(const void*)w17598, "gl.js:298 M42"},
{(const void*)w17637, "others.js:47 function"},
{(const void*)w17663, "fall.js:18 function"},
{(const void*)f17684, "rear.js:43 wall6"},
{(const void*)w17720, "view.js:31 wire"},
{(const void*)w17735, "view.js:64 function"},
{(const void*)w17792, "view.js:152 under_"},
{(const void*)w17960, "scene.js:143 hop"},
{(const void*)w17962, "scene.js:145 clap"},
{(const void*)w18042, "scene.js:428 body"},
{(const void*)w18089, "scene.js:619 climbs"},
{(const void*)w18118, "crash.js:33 function"},
{(const void*)w18123, "crash.js:52 slide"},
{(const void*)w18241, "strip.js:113 hear"},
{(const void*)f18303, "garage.js:34 move3"},
{(const void*)w18311, "garage.js:41 function"},
{(const void*)w18398, "link.js:63 hit"},
{(const void*)w18560, "crowd.js:58 here"},
{(const void*)w18586, "crowd.js:174 watch"},
{(const void*)w18612, "crowd.js:241 young2"},
{(const void*)w18683, "surroundlife.js:33 function"},
{(const void*)w18704, "surroundlife.js:55 function"},
{(const void*)w18806, "surroundlife.js:163 function"},
{(const void*)w18873, "surroundlife.js:210 function"},
{(const void*)w18905, "surround.js:56 function"},
{(const void*)w18950, "surround.js:103 function"},
{(const void*)w19074, "surround.js:245 scare"},
{(const void*)w19100, "surround.js:288 function"},
{(const void*)w19104, "surround.js:290 trains"},
{(const void*)w19124, "station.js:47 function"},
{(const void*)w19188, "station.js:172 toEar"},
{(const void*)w19198, "station.js:204 endBed"},
{(const void*)w19266, "announcer.js:47 function"},
{(const void*)w19268, "announcer.js:48 function"},
{(const void*)w19354, "announcer.js:126 function"},
{(const void*)w19413, "stage.js:142 hose"},
{(const void*)w19451, "venue.js:47 lie"},
{(const void*)w19512, "venue.js:128 function"},
{(const void*)w19515, "venue.js:128 function"},
{(const void*)w19615, "roaddock.js:55 drift"},
{(const void*)w19629, "roadaid.js:15 air"},
{(const void*)w19728, "jolt.js:24 function"},
{(const void*)w19882, "tour.js:309 function"},
{(const void*)w19893, "tilt.js:14 reset"},
{(const void*)w19923, "hello.js:28 function"},
{(const void*)w19969, "hello.js:101 paints"},
{(const void*)w20094, "heat.js:94 reckon"},
{(const void*)w20206, "story.js:200 lines"},
{(const void*)w20246, "story.js:269 then"},
{(const void*)w20265, "story.js:296 none"},
{(const void*)w20315, "story.js:376 tease"},
{(const void*)w20422, "career.js:24 say3"},
{(const void*)w20502, "career.js:251 stamp2"},
{(const void*)w20520, "career.js:301 function"},
{(const void*)w20565, "career.js:409 function"},
{(const void*)w20584, "career.js:466 function"},
{(const void*)w20603, "career.js:491 title"},
{(const void*)w20734, "career.js:598 scenelater"},
{(const void*)w20777, "career.js:648 finalNote"},
{(const void*)f20790, "career.js:670 u"},
{(const void*)w20897, "career.js:1012 function"},
{(const void*)w20968, "career.js:1051 function"},
{(const void*)w21085, "shoprudy.js:1 lampOf"},
{(const void*)w21112, "shoprudy.js:66 function"},
{(const void*)w21118, "shoprudy.js:68 function"},
{(const void*)w21152, "shopcar.js:33 function"},
{(const void*)w21233, "shopollie.js:1 key"},
{(const void*)w21269, "shopollie.js:31 function"},
{(const void*)w21288, "shopollie.js:81 function"},
{(const void*)w21420, "shophome.js:1 OWNED"},
{(const void*)w21468, "shopdrive.js:60 function"},
{(const void*)w21484, "shopdrive.js:66 function"},
{(const void*)w21503, "shophome.js:12 has9"},
{(const void*)w21577, "shophome.js:122 talk"},
{(const void*)w21778, "shopacts.js:127 stream5"},
{(const void*)w21779, "shopacts.js:166 standBack"},
{(const void*)w21797, "shoplines.js:37 about"},
{(const void*)w21803, "shoplife.js:16 function"},
{(const void*)w21853, "shoplife.js:32 function"},
{(const void*)w21971, "shopsound.js:27 function"},
{(const void*)w22005, "shop.js:10 VOICE3"},
{(const void*)w22090, "shop.js:98 function"},
{(const void*)w22181, "shopdeal.js:50 back"},
{(const void*)w22280, "firstplaces.js:12 function"},
{(const void*)w22304, "firstplaces.js:55 function"},
{(const void*)w22396, "firstevening.js:48 function"},
{(const void*)f22416, "firstevening.js:89 at19"},
{(const void*)w22434, "firstevening.js:142 plant"},
{(const void*)f22516, "tin.js:54 make6"},
{(const void*)w22555, "tin.js:110 function"},
{(const void*)w22580, "lastweek.js:62 outside"},
{(const void*)w22639, "weekcard.js:73 over"},
{(const void*)w22656, "weekcard.js:94 back"},
{(const void*)w22681, "weekcard.js:111 live"},
{(const void*)w22698, "weekcard.js:120 function"},
{(const void*)w22705, "weekcard.js:125 live"},
{(const void*)w22723, "weekcard.js:137 dog"},
{(const void*)w22751, "weekcard.js:152 function"},
{(const void*)f22810, "weekcard.js:192 front7"}, {(const void*)w22810, "weekcard.js:192 front7"},
{(const void*)w22852, "storyart.js:32 pennant"},
{(const void*)f22854, "storyart.js:32 w"},
{(const void*)w22966, "storyart.js:112 chalk"},
{(const void*)w23182, "storyart.js:212 function"},
{(const void*)w23387, "roadcards.js:59 live"},
{(const void*)w23435, "roadcards.js:99 live"},
{(const void*)w23555, "careerview.js:153 function"},
{(const void*)w23591, "careerview.js:194 function"},
{(const void*)w23756, "main.js:137 function"},
{(const void*)w23769, "main.js:212 rein"},
{(const void*)w23802, "main.js:268 function"},
{(const void*)w24068, "main.js:476 menuNow"},
{(const void*)w24143, "main.js:552 covered"},
{(const void*)w24173, "main.js:571 early2"},
{(const void*)w24223, "main.js:627 hold3"},
{(const void*)w24322, "main.js:830 heat"},
{(const void*)endOf4, nullptr}};
extern const size_t PLACED4 = sizeof PLACES4 / sizeof(Place);
