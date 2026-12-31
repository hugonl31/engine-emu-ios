#include "game.hpp"
// function 10114
Value w59(const Call& c) { (void)c;   const double x_7930 = num(c.fn->held_()[0]); const double y_7931 = num(c.fn->held_()[1]);  Value __7932 = c[0]; Value i_7933 = c[1]; 
double u_7934 = ((num(i_7933) / 12.0) * M_PI);
return listed({Value((x_7930 - (std::cos(u_7934) * 0.6))), Value((y_7931 + (std::sin(u_7934) * 0.28)))});
}
// watch2 10917
Value f114(Value f3_8350, Value X_8351, Value Y_8352, Value only2_8353) { Globals& G = *now_; 
Box* NEW_8366 = box();
if (!truthy(G.P_442)) {
{
(void)call(f3_8350, undefined, nullptr, uint32_t(0));
return Value(array());
}
}
Value out10_8354 = Value(array()); Value own9_8355 = Value(object());
Box* M7_8356 = box(null); Box* subs_8357 = box(Value(array())); Box* cur_8358 = box(null); Box* told5_8359 = box(Value(false)); Box* n3_8360 = box(Value(0.0));

Value before2_8363 = G.plant_451;
(void)(G.plant_451 = Value(function(w117, "plant", 5, {Value(reinterpret_cast<uint64_t>(M7_8356), 0), only2_8353, out10_8354, X_8351, Y_8352}, 2)));
Value strung__8364 = G.wire_452;
(void)(G.wire_452 = Value(function(w118, "wire", 2, {Value(reinterpret_cast<uint64_t>(M7_8356), 0), only2_8353, Y_8352, X_8351, out10_8354}, 2)));

NEW_8366->v = made(SHAPE(19), {Value(function(w121, "beginPath", 0, {Value(reinterpret_cast<uint64_t>(subs_8357), 0), Value(reinterpret_cast<uint64_t>(cur_8358), 0), Value(reinterpret_cast<uint64_t>(told5_8359), 0), own9_8355}, 0)), Value(function(w122, "moveTo", 2, {Value(reinterpret_cast<uint64_t>(cur_8358), 0), own9_8355, Value(reinterpret_cast<uint64_t>(subs_8357), 0), Value(reinterpret_cast<uint64_t>(M7_8356), 0)}, 0)), Value(function(w123, "lineTo", 2, {own9_8355, Value(reinterpret_cast<uint64_t>(cur_8358), 0), Value(reinterpret_cast<uint64_t>(subs_8357), 0), Value(reinterpret_cast<uint64_t>(M7_8356), 0)}, 0)), Value(function(w124, "closePath", 0, {Value(reinterpret_cast<uint64_t>(cur_8358), 0), own9_8355}, 0)), Value(function(w125, "quadraticCurveTo", 4, {Value(reinterpret_cast<uint64_t>(cur_8358), 0), own9_8355, Value(reinterpret_cast<uint64_t>(M7_8356), 0), Value(reinterpret_cast<uint64_t>(subs_8357), 0)}, 0)), Value(function(w127, "bezierCurveTo", 6, {Value(reinterpret_cast<uint64_t>(cur_8358), 0), own9_8355, Value(reinterpret_cast<uint64_t>(M7_8356), 0), Value(reinterpret_cast<uint64_t>(subs_8357), 0)}, 0)), Value(function(w129, "arc", 6, {Value(reinterpret_cast<uint64_t>(NEW_8366), 0), own9_8355}, 0)), Value(function(w130, "ellipse", 8, {Value(reinterpret_cast<uint64_t>(NEW_8366), 0), own9_8355}, 0)), Value(function(w131, "rect", 4, {Value(reinterpret_cast<uint64_t>(cur_8358), 0), own9_8355, Value(reinterpret_cast<uint64_t>(subs_8357), 0), Value(reinterpret_cast<uint64_t>(M7_8356), 0)}, 0)), Value(function(w132, "fill", 2, {own9_8355, Value(reinterpret_cast<uint64_t>(told5_8359), 0), Value(reinterpret_cast<uint64_t>(subs_8357), 0), X_8351, Y_8352, out10_8354, Value(reinterpret_cast<uint64_t>(n3_8360), 0)}, 0)), Value(function(w133, "fillText", 3, {out10_8354, X_8351, Y_8352, own9_8355, Value(reinterpret_cast<uint64_t>(M7_8356), 0)}, 0)), Value(function(w134, "fillRect", 4, {own9_8355, Value(reinterpret_cast<uint64_t>(M7_8356), 0), X_8351, Y_8352, out10_8354, Value(reinterpret_cast<uint64_t>(n3_8360), 0)}, 0))});
(void)({ Value t1137 = get(NEW_8366->v, NM(180), SITE(802)); ({ const Value t1136 = Value(function(w135, "", 8, {Value(reinterpret_cast<uint64_t>(cur_8358), 0), Value(reinterpret_cast<uint64_t>(subs_8357), 0), Value(reinterpret_cast<uint64_t>(M7_8356), 0)}, 0)); set(t1137, NM(131), t1136, SITE(803)); t1136; }); });
for (Walk t1138(G.MOVES_443); t1138.next();) { Value k_8483 = t1138.now();
(void)({ const Value t1139 = Value(function(w136, "", 0, {Value(reinterpret_cast<uint64_t>(M7_8356), 0), own9_8355, k_8483}, 0)); put(NEW_8366->v, k_8483, t1139); t1139; });
}
for (Keys t1140(NEW_8366->v); t1140.next();) { Value k_8484 = t1140.now();
{
Value was_8485 = ({ const Value t1141 = element(G.P_442, k_8484); put(own9_8355, k_8484, t1141); t1141; }); Value own__8486 = element(NEW_8366->v, k_8484);
(void)({ Value t1143 = G.P_442; ({ const Value t1142 = Value(function(w137, "", 0, {only2_8353, was_8485, own__8486}, 0)); put(t1143, k_8484, t1142); t1142; }); });
}
}
Value stop2_8367 = ({ Value t1145; t1145 = ({ const Value t1146 = G.G2_445; if (t1146.none()) goto L1144; get(t1146, NM(45), SITE(804)); }); L1144: t1145; });
if (truthy(G.G2_445)) {
(void)({ Value t1148 = G.G2_445; ({ const Value t1147 = Value(function(w138, "", 2, {stop2_8367}, 0)); set(t1148, NM(45), t1147, SITE(805)); t1147; }); });
}
{ Finally fin_1149([&] {
(void)(G.plant_451 = before2_8363);
(void)(G.wire_452 = strung__8364);
if (truthy(G.G2_445)) {
(void)({ const Value t1150 = stop2_8367; set(G.G2_445, NM(45), t1150, SITE(806)); t1150; });
}
for (Keys t1151(NEW_8366->v); t1151.next();) { Value k_8489 = t1151.now();
(void)({ Value t1153 = G.P_442; ({ const Value t1152 = element(own9_8355, k_8489); put(t1153, k_8489, t1152); t1152; }); });
}
});
{
(void)call(f3_8350, undefined, nullptr, uint32_t(0));
}
}
return out10_8354;
}
// function 12754
Value w208(const Call& c) { (void)c;     Value R4_9160 = c[0]; 
return Value((truthy(get(R4_9160, NM(64), SITE(1735))) ? 1.0 : 0.0));
}
// function 13298
Value w232(const Call& c) { (void)c;   const double mid5_9310 = num(c.fn->held_()[0]); const double o_9311 = num(c.fn->held_()[1]); const double b_9312 = num(c.fn->held_()[2]);  Value d_9325 = c[0]; 
return listed({Value((mid5_9310 + ((num(d_9325) * o_9311) * 0.56))), Value(b_9312), Value((o_9311 * 0.13)), Value(15.0)});
}
// q2 14533
Value f254(Value l_9485, Value f3_9486, Value s2_9487, Value c2_9452, Value x_9448, Value m3_9450, Value y_9449) { if (missing(s2_9487)) s2_9487 = Value(true); 
(void)({ const Value t3333 = c2_9452; invoke(t3333, NM(179), SITE(2159), nullptr, uint32_t(0)); });
(void)({ const Value t3334 = l_9485; ({ const Value t3335[] = {Value(function(w255, "", 2, {c2_9452, x_9448, m3_9450, y_9449}, 2))}; invoke(t3334, NM(21), SITE(2160), t3335, uint32_t(1)); }); });
(void)({ const Value t3336 = c2_9452; invoke(t3336, NM(184), SITE(2161), nullptr, uint32_t(0)); });
(void)({ const Value t3337 = f3_9486; set(c2_9452, NM(27), t3337, SITE(2162)); t3337; });
(void)({ const Value t3338 = c2_9452; invoke(t3338, NM(181), SITE(2163), nullptr, uint32_t(0)); });
if (truthy(s2_9487)) {
(void)({ const Value t3339 = c2_9452; invoke(t3339, NM(183), SITE(2164), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 16447
Value w284(const Call& c) { Globals& G = *now_; (void)c;     Value v_9782 = c[0]; Value i_9783 = c[1]; 
return ({ const Value t4022[] = {v_9782, element(G.GLASS2_696, i_9783), Value(0.56)}; call(G.mix3_256, undefined, t4022, uint32_t(3)); });
}
// townhouse 18281
Value f299(Value K_9851, Value x_9852, Value y_9853, double m3_9854, Value o_9855) { Globals& G = *now_; 
Value T5_9856 = made(SHAPE(38), {x_9852, y_9853, Value(m3_9854), ({ const Value t4141 = get(o_9855, NM(269), SITE(2650)); truthy(t4141) ? t4141 : ({ const Value t4140[] = {K_9851}; call(G.near_529, undefined, t4140, uint32_t(1)); }); }), get(K_9851, NM(268), SITE(2651)), Value(function(w300, "r", 1, {o_9855}, 2))}); Value r_9857 = get(T5_9856, NM(157), SITE(2652)); Value P15_9858 = f139(K_9851, T5_9856, undefined); const Value t4142 = K_9851; needObject(t4142); Value c2_9859 = get(t4142, NM(159), SITE(2653)); Value css12_9860 = get(t4142, NM(262), SITE(2654)); Value mixc17_9861 = get(t4142, NM(263), SITE(2655)); Value L3_9862 = get(t4142, NM(191), SITE(2656)); Value k_9863 = get(o_9855, NM(121), SITE(2657)); Value w_9864 = get(o_9855, NM(4), SITE(2658)); Value fl_9865 = get(o_9855, NM(293), SITE(2659)); double g0_9866 = (truthy(get(o_9855, NM(387), SITE(2660))) ? 3.7 : (equal(k_9863, TX(188)) ? 3.9 : 3.2)); double f0_9867 = (equal(k_9863, TX(188)) ? 3.6 : (equal(k_9863, TX(189)) ? 3.3 : 2.95)); double H6_9868 = ({ double t4143 = (g0_9866 + ((num(fl_9865) - 1.0) * f0_9867)); (t4143 + (equal(k_9863, TX(188)) ? 1.0 : 0.5)); }); Value pal_9869 = ({ const Value t4144 = element(G.P__745, k_9863); truthy(t4144) ? t4144 : get(G.P__745, NM(405), SITE(2661)); }); Value wall5_9870 = element(pal_9869, (({ Value t4148 = get(o_9855, NM(406), SITE(2667)); !equal(t4148, ({ 0.0; undefined; })); }) ? ({ const Value t4145[] = {get(get(K_9851, NM(149), SITE(2662)), NM(136), SITE(2663)), get(o_9855, NM(406), SITE(2664)), lengthOf(pal_9869, SITE(2665))}; call(G.shade_751, undefined, t4145, uint32_t(3)); }) : Value(double(i32(({ Value t4147 = ({ const Value t4146[] = {Value(1.0)}; call(r_9857, undefined, t4146, uint32_t(1)); }); (num(t4147) * num(lengthOf(pal_9869, SITE(2666)))); })) | i32(0.0))))); bool brick2_9871 = (less(element(wall5_9870, 0.0), Value(180.0), 0) && less(element(wall5_9870, 2.0), Value(90.0), 0)); Value roof5_9872 = (truthy(({ const Value t4153 = element(G.ROOFS2_746, k_9863); !truthy(t4153) ? t4153 : ({ const bool t4152 = less(({ const Value t4151[] = {Value(2.0)}; call(r_9857, undefined, t4151, uint32_t(1)); }), Value(0.75), 0); t4152 ? Value(t4152) : get(o_9855, NM(407), SITE(2668)); }); })) ? element(G.ROOFS2_746, k_9863) : ({ Value t4150 = listed({listed({Value(142.0), Value(78.0), Value(58.0)}), listed({Value(126.0), Value(72.0), Value(56.0)}), listed({Value(150.0), Value(90.0), Value(68.0)}), listed({Value(104.0), Value(106.0), Value(108.0)})}); element(t4150, double(i32((num(({ const Value t4149[] = {Value(2.0)}; call(r_9857, undefined, t4149, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); Value trim_9873 = (brick2_9871 ? listed({Value(226.0), Value(222.0), Value(210.0)}) : ({ const Value t4154 = wall5_9870; ({ const Value t4155[] = {Value(function(w301, "", 1, {}, 2))}; invoke(t4154, NM(16), SITE(2669), t4155, uint32_t(1)); }); })); Value form2_9874 = get(o_9855, NM(408), SITE(2670));
(void)({ const Value t4156 = P15_9858; ({ const Value t4157[] = {Value(0.0), Value((-0.3)), w_9864, Value((H6_9868 + 0.3)), wall5_9870}; invoke(t4156, NM(112), SITE(2671), t4157, uint32_t(5)); }); });
if (!truthy(get(o_9855, NM(387), SITE(2672)))) {
(void)({ const Value t4158 = P15_9858; ({ const Value t4159[] = {Value(0.0), Value((-0.3)), w_9864, Value((brick2_9871 ? 0.9 : 1.1)), ({ const Value t4160 = wall5_9870; ({ const Value t4161[] = {Value(function(w302, "", 1, {}, 2))}; invoke(t4160, NM(16), SITE(2673), t4161, uint32_t(1)); }); }), Value(false)}; invoke(t4158, NM(112), SITE(2674), t4159, uint32_t(6)); }); });
}
bool behind6_9875 = ((equal(form2_9874, TX(190)) || equal(form2_9874, TX(191))) || equal(form2_9874, TX(192)));
if (behind6_9875) {
(void)f303(form2_9874, r_9857, P15_9858, w_9864, H6_9868, behind6_9875, o_9855);
}
if (equal(form2_9874, TX(190))) {
{
double R4_9890 = (num(w_9864) * (0.42 + (0.16 * num(({ const Value t4162[] = {Value(3.0)}; call(r_9857, undefined, t4162, uint32_t(1)); })))));
(void)({ const Value t4163 = P15_9858; ({ const Value t4164[] = {listed({listed({Value(0.0), Value(H6_9868)}), listed({Value((num(w_9864) / 2.0)), Value((H6_9868 + R4_9890))}), listed({w_9864, Value(H6_9868)})}), wall5_9870}; invoke(t4163, NM(274), SITE(2675), t4164, uint32_t(2)); }); });
double q2_9891 = (R4_9890 / (num(w_9864) / 2.0));
(void)({ const Value t4165 = P15_9858; ({ const Value t4166[] = {listed({listed({Value((-0.4)), Value((H6_9868 - (0.4 * q2_9891)))}), listed({Value((num(w_9864) / 2.0)), Value((H6_9868 + R4_9890))}), listed({add(w_9864, Value(0.4)), Value((H6_9868 - (0.4 * q2_9891)))}), listed({add(w_9864, Value(0.4)), Value(((H6_9868 - (0.4 * q2_9891)) + 0.45))}), listed({Value((num(w_9864) / 2.0)), Value(((H6_9868 + R4_9890) + 0.6))}), listed({Value((-0.4)), Value(((H6_9868 - (0.4 * q2_9891)) + 0.45))})}), ({ const Value t4167 = P15_9858; ({ const Value t4168[] = {roof5_9872}; invoke(t4167, NM(278), SITE(2676), t4168, uint32_t(1)); }); })}; invoke(t4165, NM(274), SITE(2677), t4166, uint32_t(2)); }); });
(void)({ const Value t4169 = P15_9858; ({ const Value t4170[] = {Value(((num(w_9864) / 2.0) - 0.5)), Value((H6_9868 + (R4_9890 * 0.22))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(1.3), add(get(o_9855, NM(136), SITE(2678)), Value(9.0))}; invoke(t4169, NM(283), SITE(2679), t4170, uint32_t(9)); }); });
if (less(w_9864, Value(8.4), 1)) {
(void)({ const Value t4171 = P15_9858; ({ const Value t4172[] = {Value((num(w_9864) * 0.28)), Value((H6_9868 + 0.5)), Value(2.0), Value(1.0), Value((num(w_9864) * 0.38)), Value(0.0), Value(0.8), Value(1.0), add(get(o_9855, NM(136), SITE(2680)), Value(8.0))}; invoke(t4171, NM(283), SITE(2681), t4172, uint32_t(9)); }); });
}
}
} else {
if (equal(form2_9874, TX(191))) {
{
Value l_9892 = listed({listed({Value(0.0), Value(H6_9868)})}); double n3_9893 = (4.0 + double(i32((num(({ const Value t4173[] = {Value(3.0)}; call(r_9857, undefined, t4173, uint32_t(1)); })) * 2.0)) | i32(0.0))); double R4_9894 = (num(w_9864) * 0.62);
{ double e_9896 = 0.0;
for (; (e_9896 < n3_9893); (e_9896 = (e_9896 + 1.0))) {
{
double a2_9897 = (({ double t4175 = (num(w_9864) / 2.0); (t4175 * e_9896); }) / n3_9893); double b_9898 = (H6_9868 + ((R4_9894 * (e_9896 + 1.0)) / n3_9893));
(void)({ const Value t4176 = l_9892; ({ const Value t4177[] = {listed({Value(a2_9897), Value(b_9898)}), listed({Value((({ double t4178 = (num(w_9864) / 2.0); (t4178 * (e_9896 + 1.0)); }) / n3_9893)), Value(b_9898)})}; invoke(t4176, NM(2), SITE(2682), t4177, uint32_t(2)); }); });
}
} }
Value m22_9895 = ({ const Value t4181 = ({ const Value t4179 = l_9892; ({ const Value t4180[] = {Value(function(w304, "", 1, {w_9864}, 2))}; invoke(t4179, NM(16), SITE(2683), t4180, uint32_t(1)); }); }); invoke(t4181, NM(221), SITE(2684), nullptr, uint32_t(0)); });
(void)({ const Value t4182 = P15_9858; ({ const Value t4183[] = {({ Arr* t4184 = array(2); spread(t4184, l_9892); spread(t4184, m22_9895); Value{t4184}; }), wall5_9870}; invoke(t4182, NM(274), SITE(2685), t4183, uint32_t(2)); }); });
(void)({ const Value t4185 = P15_9858; ({ const Value t4186[] = {Value((num(w_9864) * 0.3)), Value((H6_9868 + 0.6)), Value(2.0), Value(1.0), Value((num(w_9864) * 0.28)), Value(0.0), Value(0.9), Value(1.5), add(get(o_9855, NM(136), SITE(2686)), Value(9.0)), made(SHAPE(31), {trim_9873})}; invoke(t4185, NM(283), SITE(2687), t4186, uint32_t(10)); }); });
(void)({ const Value t4187 = P15_9858; ({ const Value t4188[] = {Value(((num(w_9864) / 2.0) - 0.45)), Value((H6_9868 + (R4_9894 * 0.55))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.9), Value(1.3), add(get(o_9855, NM(136), SITE(2688)), Value(8.0)), made(SHAPE(31), {trim_9873})}; invoke(t4187, NM(283), SITE(2689), t4188, uint32_t(10)); }); });
}
} else {
if (equal(form2_9874, TX(192))) {
{
double R4_9901 = (num(w_9864) * 0.56);
(void)({ const Value t4189 = P15_9858; ({ const Value t4190[] = {listed({listed({Value((-0.1)), Value(H6_9868)}), listed({Value(0.2), Value((H6_9868 + 0.9))}), listed({Value((num(w_9864) * 0.16)), Value((H6_9868 + 1.2))}), listed({Value((num(w_9864) * 0.2)), Value((H6_9868 + (R4_9901 * 0.5)))}), listed({Value((num(w_9864) * 0.3)), Value((H6_9868 + (R4_9901 * 0.62)))}), listed({Value((num(w_9864) * 0.36)), Value((H6_9868 + (R4_9901 * 0.9)))}), listed({Value((num(w_9864) / 2.0)), Value((H6_9868 + R4_9901))}), listed({Value((num(w_9864) * 0.64)), Value((H6_9868 + (R4_9901 * 0.9)))}), listed({Value((num(w_9864) * 0.7)), Value((H6_9868 + (R4_9901 * 0.62)))}), listed({Value((num(w_9864) * 0.8)), Value((H6_9868 + (R4_9901 * 0.5)))}), listed({Value((num(w_9864) * 0.84)), Value((H6_9868 + 1.2))}), listed({Value((num(w_9864) - 0.2)), Value((H6_9868 + 0.9))}), listed({add(w_9864, Value(0.1)), Value(H6_9868)})}), wall5_9870}; invoke(t4189, NM(274), SITE(2690), t4190, uint32_t(2)); }); });
(void)({ const Value t4191 = P15_9858; ({ const Value t4192[] = {listed({listed({listed({Value(0.2), Value((H6_9868 + 0.9))}), listed({Value((num(w_9864) - 0.2)), Value((H6_9868 + 0.9))})}), listed({listed({Value((num(w_9864) * 0.2)), Value((H6_9868 + (R4_9901 * 0.5)))}), listed({Value((num(w_9864) * 0.8)), Value((H6_9868 + (R4_9901 * 0.5)))})})}), trim_9873, Value(Jmax(1.0, (0.16 * m3_9854)))}; invoke(t4191, NM(275), SITE(2691), t4192, uint32_t(3)); }); });
(void)({ const Value t4193 = P15_9858; ({ const Value t4194[] = {Value((num(w_9864) * 0.3)), Value((H6_9868 + 1.4)), Value(2.0), Value(1.0), Value((num(w_9864) * 0.28)), Value(0.0), Value(0.9), Value(1.3), add(get(o_9855, NM(136), SITE(2692)), Value(9.0))}; invoke(t4193, NM(283), SITE(2693), t4194, uint32_t(9)); }); });
(void)({ const Value t4195 = P15_9858; ({ const Value t4196[] = {Value((num(w_9864) / 2.0)), Value((H6_9868 + (R4_9901 * 0.72))), Value(0.45), listed({Value(80.0), Value(92.0), Value(100.0)})}; invoke(t4195, NM(261), SITE(2694), t4196, uint32_t(4)); }); });
}
} else {
if (equal(form2_9874, TX(193))) {
{
double R4_9902 = 3.6;
(void)({ const Value t4197 = P15_9858; ({ const Value t4198[] = {listed({listed({Value((-0.2)), Value(H6_9868)}), listed({Value(0.7), Value((H6_9868 + (R4_9902 * 0.72)))}), listed({Value(1.8), Value((H6_9868 + R4_9902))}), listed({Value((num(w_9864) - 1.8)), Value((H6_9868 + R4_9902))}), listed({Value((num(w_9864) - 0.7)), Value((H6_9868 + (R4_9902 * 0.72)))}), listed({add(w_9864, Value(0.2)), Value(H6_9868)})}), ({ const Value t4199 = P15_9858; ({ const Value t4200[] = {roof5_9872}; invoke(t4199, NM(278), SITE(2695), t4200, uint32_t(1)); }); })}; invoke(t4197, NM(274), SITE(2696), t4198, uint32_t(2)); }); });
{ double e_9903 = 0.0;
for (; ({ double t4202 = e_9903; (t4202 < Jmax(2.0, double(i32((num(w_9864) / 4.0)) | i32(0.0)))); }); (e_9903 = (e_9903 + 1.0))) {
{
double a2_9904 = (({ double t4203 = (num(w_9864) * (e_9903 + 0.5)); (t4203 / Jmax(2.0, double(i32((num(w_9864) / 4.0)) | i32(0.0)))); }) - 0.8);
(void)({ const Value t4204 = P15_9858; ({ const Value t4205[] = {Value(a2_9904), Value((H6_9868 + 0.5)), Value(1.6), Value(1.7), trim_9873}; invoke(t4204, NM(112), SITE(2697), t4205, uint32_t(5)); }); });
(void)({ const Value t4206 = P15_9858; ({ const Value t4207[] = {Value((a2_9904 + 0.3)), Value((H6_9868 + 0.7)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(1.2), ({ Value t4208 = add(get(o_9855, NM(136), SITE(2698)), Value(20.0)); add(t4208, Value(e_9903)); })}; invoke(t4206, NM(283), SITE(2699), t4207, uint32_t(9)); }); });
}
} }
}
} else {
if (equal(form2_9874, TX(194))) {
{
(void)({ const Value t4209 = P15_9858; ({ const Value t4210[] = {Value((-0.15)), Value(H6_9868), add(w_9864, Value(0.3)), Value(0.55), trim_9873}; invoke(t4209, NM(112), SITE(2700), t4210, uint32_t(5)); }); });
}
} else {
{
Value R4_9905 = ({ const Value t4212 = get(o_9855, NM(407), SITE(2701)); truthy(t4212) ? t4212 : Value((2.6 + (2.0 * num(({ const Value t4211[] = {Value(3.0)}; call(r_9857, undefined, t4211, uint32_t(1)); }))))); }); double hip_9906 = (equal(form2_9874, TX(195)) ? 2.2 : 0.3);
(void)({ const Value t4213 = P15_9858; ({ const Value t4214[] = {listed({listed({Value((-0.4)), Value((H6_9868 - 0.15))}), listed({Value(hip_9906), add(Value(H6_9868), R4_9905)}), listed({Value((num(w_9864) - hip_9906)), add(Value(H6_9868), R4_9905)}), listed({add(w_9864, Value(0.4)), Value((H6_9868 - 0.15))})}), ({ const Value t4215 = P15_9858; ({ const Value t4216[] = {roof5_9872}; invoke(t4215, NM(278), SITE(2702), t4216, uint32_t(1)); }); })}; invoke(t4213, NM(274), SITE(2703), t4214, uint32_t(2)); }); });
if ((less(({ const Value t4217[] = {Value(4.0)}; call(r_9857, undefined, t4217, uint32_t(1)); }), Value(0.6), 0) && less(R4_9905, Value(2.7), 1))) {
{ double e_9907 = 0.0;
for (; ({ double t4219 = e_9907; (t4219 < Jmax(1.0, double(i32((num(w_9864) / 5.0)) | i32(0.0)))); }); (e_9907 = (e_9907 + 1.0))) {
{
double n3_9908 = Jmax(1.0, double(i32((num(w_9864) / 5.0)) | i32(0.0))); double a2_9909 = (((num(w_9864) * (e_9907 + 0.5)) / n3_9908) - 0.8);
(void)({ const Value t4220 = P15_9858; ({ const Value t4221[] = {listed({listed({Value(a2_9909), Value((H6_9868 + 0.7))}), listed({Value(a2_9909), Value((H6_9868 + 1.9))}), listed({Value((a2_9909 + 0.8)), Value((H6_9868 + 2.6))}), listed({Value((a2_9909 + 1.6)), Value((H6_9868 + 1.9))}), listed({Value((a2_9909 + 1.6)), Value((H6_9868 + 0.7))})}), wall5_9870}; invoke(t4220, NM(274), SITE(2704), t4221, uint32_t(2)); }); });
(void)({ const Value t4222 = P15_9858; ({ const Value t4223[] = {Value((a2_9909 + 0.35)), Value((H6_9868 + 0.9)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.9), Value(0.9), ({ Value t4224 = add(get(o_9855, NM(136), SITE(2705)), Value(20.0)); add(t4224, Value(e_9907)); })}; invoke(t4222, NM(283), SITE(2706), t4223, uint32_t(9)); }); });
}
} }
}
}
}
}
}
}
}
if (!behind6_9875) {
(void)f303(form2_9874, r_9857, P15_9858, w_9864, H6_9868, behind6_9875, o_9855);
}
double nx_9877 = Jmax(2.0, Jround((num(w_9864) / (equal(k_9863, TX(188)) ? 2.5 : 2.7)))); double d_9878 = (num(w_9864) / nx_9877); double ww_9879 = (equal(k_9863, TX(188)) ? 1.15 : 1.05); double wh_9880 = (equal(k_9863, TX(188)) ? 2.0 : (equal(k_9863, TX(40)) ? 1.6 : 1.45)); double a0_9881 = ((d_9878 - ww_9879) / 2.0); double b0_9882 = (truthy(get(o_9855, NM(387), SITE(2707))) ? (g0_9866 + 0.55) : 1.15); Value rows4_9883 = (truthy(get(o_9855, NM(387), SITE(2708))) ? Value((num(fl_9865) - 1.0)) : fl_9865); bool near__9884 = (m3_9854 > 4.0); double door4_9885 = (truthy(get(o_9855, NM(387), SITE(2709))) ? (-1.0) : double(i32(nx_9877) >> (u32(1.0) & 31))); Value frame5_9886 = made(SHAPE(31), {(near__9884 ? trim_9873 : Value(0.0))});
if (less(rows4_9883, Value(0.0), 1)) {
{
if ((door4_9885 < 0.0)) {
(void)({ const Value t4225 = P15_9858; ({ const Value t4226[] = {Value(a0_9881), Value(b0_9882), Value(nx_9877), rows4_9883, Value(d_9878), Value(f0_9867), Value(ww_9879), Value(wh_9880), get(o_9855, NM(136), SITE(2710)), frame5_9886}; invoke(t4225, NM(283), SITE(2711), t4226, uint32_t(10)); }); });
} else {
{
if (less(rows4_9883, Value(1.0), 1)) {
(void)({ const Value t4227 = P15_9858; ({ const Value t4228[] = {Value(a0_9881), Value((b0_9882 + f0_9867)), Value(nx_9877), Value((num(rows4_9883) - 1.0)), Value(d_9878), Value(f0_9867), Value(ww_9879), Value(wh_9880), get(o_9855, NM(136), SITE(2712)), frame5_9886}; invoke(t4227, NM(283), SITE(2713), t4228, uint32_t(10)); }); });
}
if (truthy(door4_9885)) {
(void)({ const Value t4229 = P15_9858; ({ const Value t4230[] = {Value(a0_9881), Value(b0_9882), Value(door4_9885), Value(1.0), Value(d_9878), Value(f0_9867), Value(ww_9879), Value(wh_9880), add(get(o_9855, NM(136), SITE(2714)), Value(3.0)), frame5_9886}; invoke(t4229, NM(283), SITE(2715), t4230, uint32_t(10)); }); });
}
if ((nx_9877 > (door4_9885 + 1.0))) {
(void)({ const Value t4231 = P15_9858; ({ const Value t4232[] = {Value((a0_9881 + (d_9878 * (door4_9885 + 1.0)))), Value(b0_9882), Value(((nx_9877 - door4_9885) - 1.0)), Value(1.0), Value(d_9878), Value(f0_9867), Value(ww_9879), Value(wh_9880), add(get(o_9855, NM(136), SITE(2716)), Value(5.0)), frame5_9886}; invoke(t4231, NM(283), SITE(2717), t4232, uint32_t(10)); }); });
}
}
}
if (near__9884) {
{
Value shut3_9910 = (({ Value t4238 = ({ const Value t4235[] = {Value(7.0)}; call(r_9857, undefined, t4235, uint32_t(1)); }); less(t4238, ({ const Value t4237 = ({ const Value t4236 = get(o_9855, NM(409), SITE(2718)); !t4236.none() ? t4236 : element(made(SHAPE(39), {Value(0.85), Value(0.6), Value(0.5), Value(0.35), Value(0.3)}), k_9863); }); !t4237.none() ? t4237 : Value(0.0); }), 0); }) ? ({ Value t4234 = listed({listed({Value(74.0), Value(110.0), Value(84.0)}), listed({Value(96.0), Value(72.0), Value(54.0)}), listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(84.0), Value(108.0), Value(128.0)})}); element(t4234, double(i32((num(({ const Value t4233[] = {Value(8.0)}; call(r_9857, undefined, t4233, uint32_t(1)); })) * 4.0)) | i32(0.0))); }) : Value(0.0));
{ double f3_9911 = 0.0;
for (; less(Value(f3_9911), rows4_9883, 0); (f3_9911 = (f3_9911 + 1.0))) {
{ double e_9912 = 0.0;
for (; (e_9912 < nx_9877); (e_9912 = (e_9912 + 1.0))) {
{
if ((!truthy(f3_9911) && (e_9912 == door4_9885))) {
continue;
}
double a2_9913 = (a0_9881 + (e_9912 * d_9878)); double b_9914 = (b0_9882 + (f3_9911 * f0_9867));
if (truthy(shut3_9910)) {
{
(void)({ const Value t4241 = P15_9858; ({ const Value t4242[] = {Value((a2_9913 - 0.52)), Value(b_9914), Value(0.44), Value(wh_9880), shut3_9910, Value(false)}; invoke(t4241, NM(112), SITE(2719), t4242, uint32_t(6)); }); });
(void)({ const Value t4243 = P15_9858; ({ const Value t4244[] = {Value(((a2_9913 + ww_9879) + 0.08)), Value(b_9914), Value(0.44), Value(wh_9880), shut3_9910, Value(false)}; invoke(t4243, NM(112), SITE(2720), t4244, uint32_t(6)); }); });
}
}
if ((equal(k_9863, TX(188)) && less(({ const Value t4245[] = {Value(9.0)}; call(r_9857, undefined, t4245, uint32_t(1)); }), Value(0.6), 0))) {
{
(void)({ const Value t4246 = P15_9858; ({ const Value t4247[] = {Value((a2_9913 - 0.2)), Value(((b_9914 + wh_9880) + 0.08)), Value((ww_9879 + 0.4)), Value(0.2), trim_9873, Value(false)}; invoke(t4246, NM(112), SITE(2721), t4247, uint32_t(6)); }); });
if ((f3_9911 == 0.0)) {
(void)({ const Value t4248 = P15_9858; ({ const Value t4249[] = {listed({listed({Value((a2_9913 - 0.25)), Value(((b_9914 + wh_9880) + 0.3))}), listed({Value((a2_9913 + (ww_9879 / 2.0))), Value(((b_9914 + wh_9880) + 0.75))}), listed({Value(((a2_9913 + ww_9879) + 0.25)), Value(((b_9914 + wh_9880) + 0.3))})}), trim_9873, Value(false)}; invoke(t4248, NM(274), SITE(2722), t4249, uint32_t(3)); }); });
}
}
}
if ((((less(get(K_9851, NM(357), SITE(2723)), Value(0.3), 0) && less(get(L3_9862, NM(292), SITE(2724)), Value(0.1), 1)) && less(get(K_9851, NM(304), SITE(2725)), Value(0.4), 0)) && ({ Value t4252 = ({ const Value t4250[] = {get(o_9855, NM(136), SITE(2726)), Value(e_9912), Value(f3_9911)}; call(G.hash_259, undefined, t4250, uint32_t(3)); }); less(t4252, ({ const Value t4251 = element(made(SHAPE(40), {Value(0.85), Value(0.5), Value(0.45), Value(0.5)}), k_9863); truthy(t4251) ? t4251 : Value(0.1); }), 0); }))) {
(void)({ const Value t4253 = P15_9858; ({ const Value t4254[] = {Value((a2_9913 - 0.12)), Value((b_9914 - 0.26)), Value((ww_9879 + 0.24)), Value(0.26), ({ Value t4256 = listed({listed({Value(196.0), Value(58.0), Value(60.0)}), listed({Value(214.0), Value(92.0), Value(122.0)}), listed({Value(226.0), Value(180.0), Value(80.0)})}); element(t4256, double(i32((num(({ const Value t4255[] = {get(o_9855, NM(136), SITE(2727)), Value(f3_9911)}; call(G.hash_259, undefined, t4255, uint32_t(2)); })) * 3.0)) | i32(0.0))); }), Value(false)}; invoke(t4253, NM(112), SITE(2728), t4254, uint32_t(6)); }); });
}
}
} }
} }
}
}
}
}
if (near__9884) {
{
if (((equal(k_9863, TX(188)) || (equal(k_9863, TX(40)) && less(({ const Value t4257[] = {Value(10.0)}; call(r_9857, undefined, t4257, uint32_t(1)); }), Value(0.5), 0))) || equal(k_9863, TX(189)))) {
(void)({ const Value t4258 = P15_9858; ({ const Value t4259[] = {listed({listed({listed({Value(0.0), Value(g0_9866)}), listed({w_9864, Value(g0_9866)})}), listed({listed({Value(0.0), Value((H6_9868 - 0.25))}), listed({w_9864, Value((H6_9868 - 0.25))})})}), trim_9873, Value(Jmax(1.2, (0.22 * m3_9854)))}; invoke(t4258, NM(275), SITE(2729), t4259, uint32_t(3)); }); });
}
if (((equal(k_9863, TX(188)) && less(({ const Value t4260[] = {Value(11.0)}; call(r_9857, undefined, t4260, uint32_t(1)); }), Value(0.55), 0)) && less(fl_9865, Value(3.0), 1))) {
{ Box* f3_9915 = box(Value(1.0));
for (bool t4261 = false;; t4261 = true) { if (t4261) { f3_9915 = box(f3_9915->v); (f3_9915->v = Value((num(f3_9915->v) + 1.0)));
 } if (!less(f3_9915->v, fl_9865, 0)) break;
{
double a2_9916 = ((num(w_9864) * 0.5) - 1.7);
(void)({ const Value t4262 = P15_9858; ({ const Value t4263[] = {Value(a2_9916), Value(((g0_9866 + ((num(f3_9915->v) - 1.0) * f0_9867)) + 0.1)), Value(3.4), Value(0.16), listed({Value(140.0), Value(138.0), Value(132.0)})}; invoke(t4262, NM(112), SITE(2730), t4263, uint32_t(5)); }); });
(void)({ const Value t4264 = P15_9858; ({ const Value t4265[] = {({ const Value t4268 = ({ const Value t4266 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0), Value(6.0), Value(7.0)}); ({ const Value t4267[] = {Value(function(w305, "", 1, {Value(a2_9916), Value(g0_9866), Value(reinterpret_cast<uint64_t>(f3_9915), 0), Value(f0_9867)}, 2))}; invoke(t4266, NM(16), SITE(2731), t4267, uint32_t(1)); }); }); ({ const Value t4269[] = {listed({listed({listed({Value(a2_9916), Value(((g0_9866 + ((num(f3_9915->v) - 1.0) * f0_9867)) + 1.15))}), listed({Value((a2_9916 + 3.4)), Value(((g0_9866 + ((num(f3_9915->v) - 1.0) * f0_9867)) + 1.15))})})})}; invoke(t4268, NM(412), SITE(2732), t4269, uint32_t(1)); }); }), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.8)}; invoke(t4264, NM(275), SITE(2733), t4265, uint32_t(3)); }); });
}
} }
}
if ((equal(k_9863, TX(196)) && less(({ const Value t4270[] = {Value(11.0)}; call(r_9857, undefined, t4270, uint32_t(1)); }), Value(0.5), 0))) {
{
double b_9918 = (g0_9866 + 0.05);
(void)({ const Value t4271 = P15_9858; ({ const Value t4272[] = {Value((num(w_9864) * 0.12)), Value(b_9918), Value((num(w_9864) * 0.76)), Value(0.95), listed({Value(112.0), Value(80.0), Value(56.0)})}; invoke(t4271, NM(112), SITE(2734), t4272, uint32_t(5)); }); });
if ((less(get(K_9851, NM(357), SITE(2735)), Value(0.3), 0) && less(get(L3_9862, NM(292), SITE(2736)), Value(0.1), 1))) {
(void)({ const Value t4273 = P15_9858; ({ const Value t4274[] = {Value((num(w_9864) * 0.12)), Value((b_9918 + 0.9)), Value((num(w_9864) * 0.76)), Value(0.3), listed({Value(196.0), Value(58.0), Value(60.0)}), Value(false)}; invoke(t4273, NM(112), SITE(2737), t4274, uint32_t(6)); }); });
}
}
}
if (equal(k_9863, TX(189))) {
{
double n22_9919 = Jmax(1.0, Jround((nx_9877 * 0.45))); double e0_9920 = double(i32((nx_9877 - n22_9919)) >> (u32(1.0) & 31)); double x02_9921 = ((e0_9920 * d_9878) + 0.12); double x12_9922 = (((e0_9920 + n22_9919) * d_9878) - 0.12); Value W9_9923 = listed({Value(240.0), Value(240.0), Value(236.0)}); Value deep4_9924 = ({ const Value t4275 = wall5_9870; ({ const Value t4276[] = {Value(function(w306, "", 1, {}, 2))}; invoke(t4275, NM(16), SITE(2738), t4276, uint32_t(1)); }); }); double thin2_9925 = Jmax(0.8, (0.05 * m3_9854));
{ double f3_9927 = (truthy(get(o_9855, NM(387), SITE(2739))) ? 1.0 : 0.0);
for (; less(Value(f3_9927), fl_9865, 0); (f3_9927 = (f3_9927 + 1.0))) {
{
double b_9928 = (truthy(f3_9927) ? ((g0_9866 + ((f3_9927 - 1.0) * f0_9867)) + 0.15) : 0.3); double t_9929 = (f0_9867 - 0.45); Value l_9930 = listed({listed({Value(x02_9921), Value((b_9928 + t_9929))}), listed({Value(x02_9921), Value(((b_9928 + t_9929) - 0.3))})}); double N8_9931 = (n22_9919 * 4.0);
(void)({ const Value t4278 = P15_9858; ({ const Value t4279[] = {Value(x02_9921), Value(b_9928), Value((x12_9922 - x02_9921)), Value(t_9929), deep4_9924, Value(false)}; invoke(t4278, NM(112), SITE(2740), t4279, uint32_t(6)); }); });
{ double e_9932 = 0.0;
for (; (e_9932 < n22_9919); (e_9932 = (e_9932 + 1.0))) {
if (truthy(({ const double t4281 = f3_9927; truthy(t4281) ? Value(t4281) : Value(!((e0_9920 + e_9932) == door4_9885)); }))) {
(void)({ const Value t4282 = P15_9858; ({ const Value t4283[] = {Value((((e0_9920 + e_9932) * d_9878) + a0_9881)), Value((b_9928 + 0.15)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(ww_9879), Value((t_9929 - 0.75)), ({ Value t4285 = ({ Value t4284 = add(get(o_9855, NM(136), SITE(2741)), Value(40.0)); add(t4284, Value((f3_9927 * 5.0))); }); add(t4285, Value(e_9932)); }), made(SHAPE(31), {W9_9923})}; invoke(t4282, NM(283), SITE(2742), t4283, uint32_t(10)); }); });
}
} }
{ double e_9933 = 0.0;
for (; (e_9933 < n22_9919); (e_9933 = (e_9933 + 1.0))) {
if (truthy(({ const double t4287 = f3_9927; truthy(t4287) ? Value(t4287) : Value(!((e0_9920 + e_9933) == door4_9885)); }))) {
{
double q2_9934 = Jmax(x02_9921, ((e0_9920 + e_9933) * d_9878)); double v_9935 = Jmin(x12_9922, (((e0_9920 + e_9933) + 1.0) * d_9878));
(void)({ const Value t4288 = P15_9858; ({ const Value t4289[] = {Value(q2_9934), Value(b_9928), Value((v_9935 - q2_9934)), Value(0.9), W9_9923, Value(false)}; invoke(t4288, NM(112), SITE(2743), t4289, uint32_t(6)); }); });
(void)({ const Value t4290 = P15_9858; ({ const Value t4291[] = {({ const Value t4292 = global(NM(174), SITE(2744)); ({ const Value t4293[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w307, "", 2, {Value(q2_9934), Value(v_9935), Value(b_9928)}, 2))}; invoke(t4292, NM(130), SITE(2745), t4293, uint32_t(2)); }); }), listed({Value(196.0), Value(198.0), Value(196.0)}), Value(thin2_9925)}; invoke(t4290, NM(275), SITE(2746), t4291, uint32_t(3)); }); });
}
}
} }
{ double e_9938 = 0.0;
for (; (e_9938 <= n22_9919); (e_9938 = (e_9938 + 1.0))) {
(void)({ const Value t4295 = P15_9858; ({ const Value t4296[] = {Value((num(({ const Value t4297[] = {Value(((e0_9920 + e_9938) * d_9878)), Value((x02_9921 + 0.08)), Value((x12_9922 - 0.08))}; call(G.clamp4_255, undefined, t4297, uint32_t(3)); })) - 0.08)), Value(b_9928), Value(0.16), Value(t_9929), W9_9923, Value(false)}; invoke(t4295, NM(112), SITE(2747), t4296, uint32_t(6)); }); });
} }
{ double e_9939 = 0.0;
for (; (e_9939 < N8_9931); (e_9939 = (e_9939 + 1.0))) {
{ double i_9940 = 1.0;
for (; (i_9940 <= 4.0); (i_9940 = (i_9940 + 1.0))) {
(void)({ const Value t4300 = l_9930; ({ const Value t4301[] = {listed({Value((x02_9921 + (((x12_9922 - x02_9921) * ({ double t4302 = e_9939; (t4302 + (i_9940 / 4.0)); })) / N8_9931))), Value((((b_9928 + t_9929) - 0.3) - (0.16 * std::sin(((i_9940 / 4.0) * M_PI)))))})}; invoke(t4300, NM(2), SITE(2748), t4301, uint32_t(1)); }); });
} }
} }
(void)({ const Value t4303 = l_9930; ({ const Value t4304[] = {listed({Value(x12_9922), Value((b_9928 + t_9929))})}; invoke(t4303, NM(2), SITE(2749), t4304, uint32_t(1)); }); });
(void)({ const Value t4305 = P15_9858; ({ const Value t4306[] = {l_9930, W9_9923, Value(false)}; invoke(t4305, NM(274), SITE(2750), t4306, uint32_t(3)); }); });
}
} }
}
}
if ((equal(k_9863, TX(196)) && less(({ const Value t4307[] = {Value(12.0)}; call(r_9857, undefined, t4307, uint32_t(1)); }), Value(0.35), 0))) {
{
(void)({ const Value t4308 = P15_9858; ({ const Value t4309[] = {Value((num(w_9864) * 0.42)), Value((H6_9868 - 2.7)), Value(1.9), Value(2.0), null}; invoke(t4308, NM(112), SITE(2751), t4309, uint32_t(5)); }); });
(void)({ const Value t4310 = P15_9858; ({ const Value t4311[] = {Value(((num(w_9864) * 0.42) + 0.95)), Value((H6_9868 - 1.6)), Value(0.6), listed({Value(206.0), Value(168.0), Value(110.0)}), Value(false)}; invoke(t4310, NM(261), SITE(2752), t4311, uint32_t(5)); }); });
(void)({ const Value t4312 = P15_9858; ({ const Value t4313[] = {listed({listed({Value(((num(w_9864) * 0.42) + 0.3)), Value((H6_9868 - 2.6))}), listed({Value(((num(w_9864) * 0.42) + 0.95)), Value((H6_9868 - 1.7))}), listed({Value(((num(w_9864) * 0.42) + 1.6)), Value((H6_9868 - 2.6))})}), listed({Value(110.0), Value(130.0), Value(170.0)}), Value(false)}; invoke(t4312, NM(274), SITE(2753), t4313, uint32_t(3)); }); });
}
}
}
}
if (truthy(get(o_9855, NM(387), SITE(2754)))) {
{
Value names6_9941 = ({ const Value t4316 = ({ const Value t4315 = ({ const Value t4314 = get(o_9855, NM(413), SITE(2755)); truthy(t4314) ? t4314 : element(G.trades_750, k_9863); }); truthy(t4315) ? t4315 : element(G.SHOPS_747, k_9863); }); truthy(t4316) ? t4316 : get(G.SHOPS_747, NM(299), SITE(2756)); }); Value t0_9942 = element(names6_9941, (({ Value t4322 = get(o_9855, NM(406), SITE(2762)); !equal(t4322, ({ 0.0; undefined; })); }) ? ({ Value t4319 = ({ double t4318 = ({ Value t4317 = get(o_9855, NM(406), SITE(2757)); Jmod(num(t4317), num(lengthOf(names6_9941, SITE(2758)))); }); add(Value(t4318), lengthOf(names6_9941, SITE(2759))); }); Jmod(num(t4319), num(lengthOf(names6_9941, SITE(2760)))); }) : double(i32(({ Value t4321 = ({ const Value t4320[] = {Value(13.0)}; call(r_9857, undefined, t4320, uint32_t(1)); }); (num(t4321) * num(lengthOf(names6_9941, SITE(2761)))); })) | i32(0.0)))); Value t_9943 = (truthy(({ const Value t4327 = regex(TX(197), ""); ({ const Value t4328[] = {t0_9942}; invoke(t4327, NM(230), SITE(2767), t4328, uint32_t(1)); }); })) ? ({ Value t4326 = G.INNS_749; element(t4326, Jmod((Jmod(({ double t4325 = (std::floor(({ Value t4324 = ({ const Value t4323 = get(o_9855, NM(406), SITE(2763)); truthy(t4323) ? t4323 : Value(0.0); }); (num(t4324) / num(lengthOf(names6_9941, SITE(2764)))); })) * 3.0); (t4325 + double(i32(num(get(get(K_9851, NM(149), SITE(2765)), NM(136), SITE(2766)))) & i32(7.0))); }), 8.0) + 8.0), 8.0)); }) : t0_9942); double open__9944 = ({ double t4338 = ({ Value t4335 = ({ const Value t4329 = L3_9862; ({ const Value t4330[] = {({ const Value t4331[] = {Value(14.0)}; call(r_9857, undefined, t4331, uint32_t(1)); }), Value(3.0), Value((-2.0)), Value(0.5)}; invoke(t4329, NM(131), SITE(2768), t4330, uint32_t(4)); }); }); (num(t4335) * (1.0 - (0.8 * num(({ const Value t4332[] = {get(K_9851, NM(132), SITE(2769)), add(Value(22.0), ({ const Value t4333[] = {Value(15.0)}; call(r_9857, undefined, t4333, uint32_t(1)); })), add(Value(22.1), ({ const Value t4334[] = {Value(15.0)}; call(r_9857, undefined, t4334, uint32_t(1)); }))}; call(G.ease_258, undefined, t4332, uint32_t(3)); }))))); }); (t4338 * (({ Value t4337 = get(K_9851, NM(132), SITE(2770)); less(t4337, add(Value(5.0), ({ const Value t4336[] = {Value(15.0)}; call(r_9857, undefined, t4336, uint32_t(1)); })), 0); }) ? 0.2 : 1.0)); }); Value q2_9945 = ({ Value t4340 = listed({listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(104.0), Value(84.0)}), listed({Value(60.0), Value(84.0), Value(130.0)}), listed({Value(120.0), Value(90.0), Value(60.0)}), listed({Value(70.0), Value(72.0), Value(78.0)})}); element(t4340, double(i32((num(({ const Value t4339[] = {Value(16.0)}; call(r_9857, undefined, t4339, uint32_t(1)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t4341 = P15_9858; ({ const Value t4342[] = {Value(0.0), Value((-0.3)), w_9864, Value((g0_9866 + 0.1)), (brick2_9871 ? ({ const Value t4343 = wall5_9870; ({ const Value t4344[] = {Value(function(w308, "", 1, {}, 2))}; invoke(t4343, NM(16), SITE(2771), t4344, uint32_t(1)); }); }) : ({ const Value t4345 = wall5_9870; ({ const Value t4346[] = {Value(function(w309, "", 1, {}, 2))}; invoke(t4345, NM(16), SITE(2772), t4346, uint32_t(1)); }); }))}; invoke(t4341, NM(112), SITE(2773), t4342, uint32_t(5)); }); });
Value G17_9946 = ({ const Value t4347[] = {({ const Value t4348[] = {({ const Value t4349 = L3_9862; ({ const Value t4350[] = {listed({Value(84.0), Value(98.0), Value(106.0)})}; invoke(t4349, NM(296), SITE(2774), t4350, uint32_t(1)); }); }), G.WARM4_459, Value((0.62 * open__9944))}; call(mixc17_9861, undefined, t4348, uint32_t(3)); })}; call(css12_9860, undefined, t4347, uint32_t(1)); });
(void)({ const Value t4351 = P15_9858; ({ const Value t4352[] = {Value(0.6), Value(0.5), Value((num(w_9864) * 0.52)), Value(2.2), G17_9946}; invoke(t4351, NM(112), SITE(2775), t4352, uint32_t(5)); }); });
(void)({ const Value t4353 = P15_9858; ({ const Value t4354[] = {Value(((num(w_9864) * 0.52) + 1.0)), Value(0.0), Value(1.2), Value(2.5), G17_9946}; invoke(t4353, NM(112), SITE(2776), t4354, uint32_t(5)); }); });
if (less(w_9864, Value(9.0), 1)) {
(void)({ const Value t4355 = P15_9858; ({ const Value t4356[] = {Value(((num(w_9864) * 0.52) + 2.6)), Value(0.5), Value(((num(w_9864) * 0.48) - 3.2)), Value(2.2), G17_9946}; invoke(t4355, NM(112), SITE(2777), t4356, uint32_t(5)); }); });
}
if (near__9884) {
{
(void)({ const Value t4357[] = {K_9851, P15_9858, Value(0.6), Value(0.5), Value((num(w_9864) * 0.52)), Value(2.2), made(SHAPE(41), {t_9943, add(get(o_9855, NM(136), SITE(2778)), Value(1.0)), Value(open__9944)})}; call(G.goods_6407, undefined, t4357, uint32_t(7)); });
if (less(w_9864, Value(9.0), 1)) {
(void)({ const Value t4358[] = {K_9851, P15_9858, Value(((num(w_9864) * 0.52) + 2.6)), Value(0.5), Value(((num(w_9864) * 0.48) - 3.2)), Value(2.2), made(SHAPE(41), {t_9943, add(get(o_9855, NM(136), SITE(2779)), Value(2.0)), Value(open__9944)})}; call(G.goods_6407, undefined, t4358, uint32_t(7)); });
}
(void)({ const Value t4359 = P15_9858; ({ const Value t4360[] = {listed({listed({listed({Value((0.6 + (num(w_9864) * 0.26))), Value(0.5)}), listed({Value((0.6 + (num(w_9864) * 0.26))), Value(2.7)})})}), listed({Value(206.0), Value(204.0), Value(196.0)}), Value(1.1)}; invoke(t4359, NM(275), SITE(2780), t4360, uint32_t(3)); }); });
}
}
if (less(({ const Value t4361[] = {Value(17.0)}; call(r_9857, undefined, t4361, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t4362 = P15_9858; ({ const Value t4363[] = {Value(0.3), Value(3.36), Value((num(w_9864) - 0.6)), Value(0.7), q2_9945}; invoke(t4362, NM(112), SITE(2781), t4363, uint32_t(5)); }); });
{ double e_9949 = 0.0;
for (; (e_9949 < 8.0); (e_9949 = (e_9949 + 1.0))) {
(void)({ const Value t4365 = P15_9858; ({ const Value t4366[] = {listed({listed({Value((0.4 + (({ double t4367 = (num(w_9864) - 0.8); (t4367 * e_9949); }) / 8.0))), Value(3.36)}), listed({Value((0.4 + (({ double t4368 = (num(w_9864) - 0.8); (t4368 * (e_9949 + 1.0)); }) / 8.0))), Value(3.36)}), listed({Value((0.1 + (({ double t4369 = (num(w_9864) - 0.2); (t4369 * (e_9949 + 1.0)); }) / 8.0))), Value(2.6)}), listed({Value((0.1 + (({ double t4370 = (num(w_9864) - 0.2); (t4370 * e_9949); }) / 8.0))), Value(2.6)})}), (truthy(double(i32(e_9949) & i32(1.0))) ? listed({Value(226.0), Value(222.0), Value(212.0)}) : q2_9945), Value(false)}; invoke(t4365, NM(274), SITE(2782), t4366, uint32_t(3)); }); });
} }
}
} else {
(void)({ const Value t4371 = P15_9858; ({ const Value t4372[] = {Value(0.3), Value(2.85), Value((num(w_9864) - 0.6)), Value(0.75), q2_9945}; invoke(t4371, NM(112), SITE(2783), t4372, uint32_t(5)); }); });
}
(void)({ const Value t4375 = ({ const Value t4373 = K_9851; ({ const Value t4374[] = {Value(Jmax(8.0, Jmin(12.5, ((0.62 * m3_9854) * 1.9)))), Value(700.0)}; invoke(t4373, NM(311), SITE(2784), t4374, uint32_t(2)); }); }); set(c2_9859, NM(26), t4375, SITE(2785)); t4375; });
if (({ Value t4378 = get(({ const Value t4376 = c2_9859; ({ const Value t4377[] = {t_9943}; invoke(t4376, NM(28), SITE(2786), t4377, uint32_t(1)); }); }), NM(29), SITE(2787)); less(t4378, Value(((num(w_9864) * m3_9854) - 8.0)), 0); })) {
{
(void)({ const Value t4379 = TX(11); set(c2_9859, NM(31), t4379, SITE(2788)); t4379; });
(void)({ const Value t4381 = ({ const Value t4380[] = {listed({Value(244.0), Value(238.0), Value(222.0)}), Value((0.6 + (0.4 * Jmax(num(get(L3_9862, NM(292), SITE(2789))), open__9944))))}; call(css12_9860, undefined, t4380, uint32_t(2)); }); set(c2_9859, NM(27), t4381, SITE(2790)); t4381; });
(void)({ const Value t4382 = c2_9859; ({ const Value t4383[] = {t_9943, ({ const Value t4384 = P15_9858; ({ const Value t4385[] = {Value((num(w_9864) / 2.0))}; invoke(t4384, NM(113), SITE(2791), t4385, uint32_t(1)); }); }), ({ const Value t4386 = P15_9858; ({ const Value t4387[] = {Value((less(({ const Value t4388[] = {Value(17.0)}; call(r_9857, undefined, t4388, uint32_t(1)); }), Value(0.5), 0) ? 3.48 : 2.98))}; invoke(t4386, NM(270), SITE(2792), t4387, uint32_t(1)); }); })}; invoke(t4382, NM(33), SITE(2793), t4383, uint32_t(3)); }); });
(void)({ const Value t4389 = TX(13); set(c2_9859, NM(31), t4389, SITE(2794)); t4389; });
}
}
}
} else {
{
double a2_9950 = ((d_9878 * double(i32(nx_9877) >> (u32(1.0) & 31))) + ((d_9878 - 1.2) / 2.0));
(void)({ const Value t4390 = P15_9858; ({ const Value t4391[] = {Value(a2_9950), Value(0.0), Value(1.2), Value(2.2), ({ Value t4393 = listed({listed({Value(92.0), Value(64.0), Value(46.0)}), listed({Value(70.0), Value(96.0), Value(78.0)}), listed({Value(120.0), Value(60.0), Value(50.0)}), listed({Value(70.0), Value(76.0), Value(88.0)})}); element(t4393, double(i32((num(({ const Value t4392[] = {Value(18.0)}; call(r_9857, undefined, t4392, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t4390, NM(112), SITE(2795), t4391, uint32_t(5)); }); });
if (equal(k_9863, TX(188))) {
(void)({ const Value t4394 = P15_9858; ({ const Value t4395[] = {Value((a2_9950 - 0.3)), Value(0.0), Value(1.9), Value(2.9), listed({Value(84.0), Value(66.0), Value(52.0)})}; invoke(t4394, NM(112), SITE(2796), t4395, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 18394
Value w309(const Call& c) { (void)c;     Value v_9948 = c[0]; 
return Value((num(v_9948) * 0.9));
}
// turnOf3 20570
double f346(Value i_10285, Value towny_10145, Value c2_10097, Box* journeys9_10038, Box* JOURNEYS_10032, Box* seed2_10028, Box* REG_10031) { 
return (truthy(towny_10145) ? Jmod(num(add(({ const Value t5135 = f399(get(c2_10097, NM(381), SITE(3244)), journeys9_10038, JOURNEYS_10032, seed2_10028); ({ const Value t5136[] = {Value(function(w347, "", 2, {c2_10097, Value(reinterpret_cast<uint64_t>(REG_10031), 0)}, 2)), get(c2_10097, NM(381), SITE(3245))}; invoke(t5135, NM(469), SITE(3246), t5136, uint32_t(2)); }); }), i_10285)), 2.0) : (truthy(({ const Value t5139 = ({ const Value t5138 = ({ const Value t5137 = i_10285; truthy(t5137) ? t5137 : Value((Jmod(num(get(c2_10097, NM(140), SITE(3247))), 2.0) == 0.0)); }); truthy(t5138) ? t5138 : f393(f407(c2_10097, journeys9_10038, JOURNEYS_10032, seed2_10028), TX(61), REG_10031); }); truthy(t5139) ? t5139 : f393(f406(c2_10097, journeys9_10038, JOURNEYS_10032, seed2_10028), TX(61), REG_10031); })) ? 1.0 : 0.0));
}
// function 20362
Value w413(const Call& c) { (void)c;   Box* REG_10031 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_10504 = c[0]; 
return f393(q2_10504, TX(235), REG_10031);
}
// function 28830
Value w746(const Call& c) { (void)c;   Box* c2_12004 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value f3_12272 = c.fn->held_()[1];  Value g2_12273 = c[0]; 
Value k2_12274 = c2_12004->v;
(void)(c2_12004->v = g2_12273);
(void)call(f3_12272, undefined, nullptr, uint32_t(0));
(void)(c2_12004->v = k2_12274);
return undefined;
}
// function 35028
Value w1143(const Call& c) { (void)c;   const Value S37_14249 = c.fn->held_()[0];  Value a2_14253 = c[0]; Value i_14254 = c[1]; 
return ({ const Value t16969 = a2_14253; ({ const Value t16970[] = {add(Value((num(get(S37_14249, NM(7), SITE(10956))) - 1.0)), i_14254), get(S37_14249, NM(138), SITE(10957))}; invoke(t16969, NM(958), SITE(10958), t16970, uint32_t(2)); }); });
}
// takeAway 35276
static Sleeper g1179(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14336 = c[0]; Value c2_14337 = c[1]; Value l_14338 = c[2]; Value v_14339 = c[3]; 
(void)(co_await Each{({ const Value t17475 = S37_14336; ({ Arr* t17476 = array(2); spread(t17476, ({ const Value t17477 = l_14338; ({ const Value t17478[] = {Value(function(w1180, "", 2, {S37_14336, v_14339}, 2))}; invoke(t17477, NM(16), SITE(11276), t17478, uint32_t(1)); }); })); t17476->push(({ const Value t17479 = Value(function(w1182, "", 0, {c2_14337, v_14339}, 0)); call(t17479, undefined, nullptr, uint32_t(0)); })); const Value t17476r = invoke(t17475, NM(299), SITE(11277), t17476->a, uint32_t(t17476->n)); keep(t17476); t17476r; }); })});
(void)({ const Value t17480 = S37_14336; ({ const Value t17481[] = {TX(1169), Value((-12.0)), v_14339}; invoke(t17480, NM(943), SITE(11278), t17481, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17482 = c2_14337; ({ const Value t17483[] = {TX(830), Value(3.5), made(SHAPE(119), {TX(68)})}; invoke(t17482, NM(962), SITE(11279), t17483, uint32_t(3)); }); })});
(void)({ const Value t17484 = S37_14336; ({ const Value t17485[] = {TX(1170), Value((-18.0)), c2_14337}; invoke(t17484, NM(943), SITE(11280), t17485, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17486 = v_14339; ({ const Value t17487[] = {c2_14337, Value(0.2)}; invoke(t17486, NM(971), SITE(11281), t17487, uint32_t(2)); }); })});
(void)({ const Value t17488 = v_14339; invoke(t17488, NM(972), SITE(11282), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17489 = S37_14336; ({ const Value t17490[] = {Value(1.4)}; invoke(t17489, NM(894), SITE(11283), t17490, uint32_t(1)); }); })});
if (!truthy(get(v_14339, NM(73), SITE(11284)))) {
(void)({ const Value t17492 = ({ const Value t17491[] = {S37_14336, TX(1165), v_14339, made(SHAPE(241), {Value(1.5)})}; call(G.ride3_1352, undefined, t17491, uint32_t(4)); }); set(v_14339, NM(73), t17492, SITE(11285)); t17492; });
}
(void)({ const Value t17493 = S37_14336; ({ const Value t17494[] = {TX(832), Value((-12.0)), v_14339}; invoke(t17493, NM(943), SITE(11286), t17494, uint32_t(3)); }); });
(void)({ const Value t17495 = v_14339; invoke(t17495, NM(973), SITE(11287), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1179(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1179(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35706
static Sleeper g1236(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14467 = c[0]; 
Value first3_14468 = ({ const Value t18497 = S37_14467; ({ const Value t18498[] = {Value(0.6)}; invoke(t18497, NM(253), SITE(11954), t18498, uint32_t(1)); }); }); Value D10_14469 = ({ const Value t18499[] = {S37_14467}; call(G.door_1350, undefined, t18499, uint32_t(1)); });
Value v_14470 = (truthy(first3_14468) ? (co_await Each{({ const Value t18500[] = {S37_14467, Value((num(D10_14469) - 5.0))}; call(G.police_6518, undefined, t18500, uint32_t(2)); })}) : null); Box* c2_14471 = box(null); Box* busy3_14472 = box(null);
if (truthy(v_14470)) {
{
(void)(c2_14471->v = ({ const Value t18501 = v_14470; ({ const Value t18502[] = {({ const Value t18503 = S37_14467; invoke(t18503, NM(993), SITE(11955), nullptr, uint32_t(0)); })}; invoke(t18501, NM(964), SITE(11956), t18502, uint32_t(1)); }); }));
(void)(co_await Each{({ const Value t18504 = c2_14471->v; ({ const Value t18505[] = {TX(825), Value(2.0)}; invoke(t18504, NM(962), SITE(11957), t18505, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18506 = c2_14471->v; ({ const Value t18507[] = {TX(801), Value(1.6)}; invoke(t18506, NM(962), SITE(11958), t18507, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18508 = c2_14471->v; ({ const Value t18509[] = {D10_14469, get(G.Z_1366, NM(366), SITE(11959)), made(SHAPE(219), {Value(true)})}; invoke(t18508, NM(958), SITE(11960), t18509, uint32_t(3)); }); })});
(void)({ const Value t18510 = S37_14467; ({ const Value t18511[] = {TX(1239), Value((-18.0)), c2_14471->v}; invoke(t18510, NM(943), SITE(11961), t18511, uint32_t(3)); }); });
Value R5_14478 = get(get(S37_14467, NM(909), SITE(11962)), NM(445), SITE(11963));
if (truthy(R5_14478)) {
(void)(co_await Each{({ const Value t18512 = c2_14471->v; ({ const Value t18513[] = {get(get(R5_14478, NM(253), SITE(11964)), NM(109), SITE(11965)), Value(27.85), made(SHAPE(265), {Value(true), Value(true)})}; invoke(t18512, NM(958), SITE(11966), t18513, uint32_t(3)); }); })});
}
(void)({ const bool t18514 = true; set(c2_14471->v, NM(992), Value(t18514), SITE(11967)); t18514; });
(void)(co_await Each{({ const Value t18515 = S37_14467; ({ const Value t18516[] = {({ const Value t18517 = S37_14467; ({ const Value t18518[] = {Value(3.0), Value(6.0)}; invoke(t18517, NM(145), SITE(11968), t18518, uint32_t(2)); }); })}; invoke(t18515, NM(894), SITE(11969), t18516, uint32_t(1)); }); })});
}
}
Value n3_14473 = ({ const Value t18519 = S37_14467; ({ const Value t18520[] = {Value(1.0), Value(2.0), Value(2.0)}; invoke(t18519, NM(959), SITE(11970), t18520, uint32_t(3)); }); }); Value l_14474 = ({ const Value t18521[] = {S37_14467, TX(1240), n3_14473, TX(13), Value(0.8)}; call(G.group3_1351, undefined, t18521, uint32_t(5)); });
(void)({ const Value t18522 = l_14474; ({ const Value t18523[] = {Value(function(w1237, "", 1, {}, 2))}; invoke(t18522, NM(21), SITE(11971), t18523, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18524 = S37_14467; ({ Arr* t18525 = array(1); spread(t18525, ({ const Value t18526 = l_14474; ({ const Value t18527[] = {Value(function(w1238, "", 2, {D10_14469}, 2))}; invoke(t18526, NM(16), SITE(11972), t18527, uint32_t(1)); }); })); const Value t18525r = invoke(t18524, NM(299), SITE(11973), t18525->a, uint32_t(t18525->n)); keep(t18525); t18525r; }); })});
(void)(co_await Each{({ const Value t18528 = S37_14467; ({ Arr* t18529 = array(1); spread(t18529, ({ const Value t18530 = l_14474; ({ const Value t18531[] = {Value(function(w1239, "", 2, {}, 2))}; invoke(t18530, NM(16), SITE(11974), t18531, uint32_t(1)); }); })); const Value t18529r = invoke(t18528, NM(299), SITE(11975), t18529->a, uint32_t(t18529->n)); keep(t18529); t18529r; }); })});
(void)({ const Value t18532 = l_14474; ({ const Value t18533[] = {Value(function(w1240, "", 1, {}, 2))}; invoke(t18532, NM(21), SITE(11976), t18533, uint32_t(1)); }); });
(void)({ const Value t18534 = TX(1241); set(element(l_14474, 0.0), NM(58), t18534, SITE(11977)); t18534; });
(void)(co_await Each{({ const Value t18535 = S37_14467; ({ Arr* t18536 = array(1); spread(t18536, ({ const Value t18537 = l_14474; ({ const Value t18538[] = {Value(function(w1241, "", 2, {S37_14467, D10_14469}, 2))}; invoke(t18537, NM(16), SITE(11978), t18538, uint32_t(1)); }); })); const Value t18536r = invoke(t18535, NM(299), SITE(11979), t18536->a, uint32_t(t18536->n)); keep(t18536); t18536r; }); })});
Value R4_14475 = get(get(S37_14467, NM(909), SITE(11980)), NM(445), SITE(11981)); Value T5_14476 = ({ const Value t18539 = S37_14467; ({ const Value t18540[] = {Value(6.0), Value(10.0)}; invoke(t18539, NM(145), SITE(11982), t18540, uint32_t(2)); }); });
if (truthy(R4_14475)) {
{
(void)({ const Value t18541 = R4_14475; ({ const Value t18542[] = {add(T5_14476, Value(1.0))}; invoke(t18541, NM(994), SITE(11983), t18542, uint32_t(1)); }); });
(void)({ const Value t18543 = l_14474; ({ const Value t18544[] = {Value(function(w1243, "", 2, {R4_14475}, 2))}; invoke(t18543, NM(21), SITE(11984), t18544, uint32_t(1)); }); });
}
} else {
(void)({ const Value t18545 = l_14474; ({ const Value t18546[] = {Value(function(w1244, "", 1, {}, 2))}; invoke(t18545, NM(21), SITE(11985), t18546, uint32_t(1)); }); });
}
(void)({ const Value t18547 = S37_14467; ({ const Value t18548[] = {TX(1242), Value((-12.0)), made(SHAPE(225), {D10_14469, get(G.Z_1366, NM(366), SITE(11986))}), Value(1.4)}; invoke(t18547, NM(943), SITE(11987), t18548, uint32_t(4)); }); });
(void)(busy3_14472->v = ({ const Value t18549 = S37_14467; ({ const Value t18550[] = {({ const Value t18551[] = {S37_14467, ({ const Value t18552 = S37_14467; ({ const Value t18553[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t18552, NM(959), SITE(11988), t18553, uint32_t(3)); }); })}; call(G.panic_6519, undefined, t18551, uint32_t(2)); })}; invoke(t18549, NM(342), SITE(11989), t18550, uint32_t(1)); }); }));
(void)(co_await Each{({ const Value t18554 = S37_14467; ({ const Value t18555[] = {T5_14476}; invoke(t18554, NM(894), SITE(11990), t18555, uint32_t(1)); }); })});
if (truthy(R4_14475)) {
{
(void)({ const Value t18556 = l_14474; ({ const Value t18557[] = {Value(function(w1245, "", 1, {n3_14473, l_14474}, 2))}; invoke(t18556, NM(21), SITE(11991), t18557, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18558 = S37_14467; ({ Arr* t18559 = array(1); spread(t18559, ({ const Value t18560 = l_14474; ({ const Value t18561[] = {Value(function(w1246, "", 2, {S37_14467, D10_14469}, 2))}; invoke(t18560, NM(16), SITE(11992), t18561, uint32_t(1)); }); })); const Value t18559r = invoke(t18558, NM(299), SITE(11993), t18559->a, uint32_t(t18559->n)); keep(t18559); t18559r; }); })});
}
}
(void)({ const Value t18562 = l_14474; ({ const Value t18563[] = {Value(function(w1248, "", 2, {D10_14469, n3_14473}, 2))}; invoke(t18562, NM(21), SITE(11994), t18563, uint32_t(1)); }); });
if (!truthy(v_14470)) {
{
(void)(co_await Each{({ const Value t18564 = S37_14467; ({ Arr* t18565 = array(1); spread(t18565, ({ const Value t18566 = l_14474; ({ const Value t18567[] = {Value(function(w1249, "", 1, {}, 2))}; invoke(t18566, NM(16), SITE(11995), t18567, uint32_t(1)); }); })); const Value t18565r = invoke(t18564, NM(299), SITE(11996), t18565->a, uint32_t(t18565->n)); keep(t18565); t18565r; }); })});
Value b_14495 = ({ const Value t18568 = S37_14467; ({ const Value t18569[] = {TX(1012), TX(250), get(G.Z_1366, NM(141), SITE(11997))}; invoke(t18568, NM(960), SITE(11998), t18569, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18570 = b_14495; ({ const Value t18571[] = {TX(1031), Value(2.4)}; invoke(t18570, NM(962), SITE(11999), t18571, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18572 = b_14495; ({ const Value t18573[] = {TX(830), Value(5.0), made(SHAPE(119), {TX(68)})}; invoke(t18572, NM(962), SITE(12000), t18573, uint32_t(3)); }); })});
(void)(v_14470 = (co_await Each{({ const Value t18574[] = {S37_14467, Value((num(D10_14469) - 5.0)), Value(true)}; call(G.police_6518, undefined, t18574, uint32_t(3)); })}));
if (!truthy(v_14470)) {
{
(void)(co_await Each{({ const Value t18575 = b_14495; invoke(t18575, NM(475), SITE(12001), nullptr, uint32_t(0)); })});
co_return undefined;
}
}
(void)(c2_14471->v = ({ const Value t18576 = v_14470; ({ const Value t18577[] = {({ const Value t18578 = S37_14467; invoke(t18578, NM(993), SITE(12002), nullptr, uint32_t(0)); })}; invoke(t18576, NM(964), SITE(12003), t18577, uint32_t(1)); }); }));
(void)(co_await Each{({ const Value t18579 = c2_14471->v; ({ const Value t18580[] = {Value((num(D10_14469) - 0.9)), get(G.Z_1366, NM(141), SITE(12004)), made(SHAPE(219), {Value(true)})}; invoke(t18579, NM(958), SITE(12005), t18580, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18581 = S37_14467; ({ const Value t18582[] = {({ const Value t18583 = b_14495; ({ const Value t18584[] = {TX(565), Value(3.0), made(SHAPE(210), {Value((-1.0))})}; invoke(t18583, NM(962), SITE(12006), t18584, uint32_t(3)); }); }), ({ const Value t18585 = c2_14471->v; ({ const Value t18586[] = {TX(1025), Value(5.0), made(SHAPE(236), {TX(786), Value(1.0)})}; invoke(t18585, NM(962), SITE(12007), t18586, uint32_t(3)); }); })}; invoke(t18581, NM(299), SITE(12008), t18582, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18587 = b_14495; ({ const Value t18588[] = {TX(1028), Value(4.0), made(SHAPE(210), {Value((-1.0))})}; invoke(t18587, NM(962), SITE(12009), t18588, uint32_t(3)); }); })});
(void)({ const Value t18589 = S37_14467; ({ const Value t18590[] = {({ const Value t18591 = b_14495; invoke(t18591, NM(475), SITE(12010), nullptr, uint32_t(0)); })}; invoke(t18589, NM(342), SITE(12011), t18590, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18592 = v_14470; ({ const Value t18593[] = {c2_14471->v}; invoke(t18592, NM(971), SITE(12012), t18593, uint32_t(1)); }); })});
(void)({ const Value t18594 = v_14470; invoke(t18594, NM(972), SITE(12013), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t18595 = S37_14467; ({ const Value t18596[] = {Value(1.0)}; invoke(t18595, NM(894), SITE(12014), t18596, uint32_t(1)); }); })});
(void)({ const Value t18597 = S37_14467; ({ const Value t18598[] = {TX(832), Value((-10.0)), v_14470}; invoke(t18597, NM(943), SITE(12015), t18598, uint32_t(3)); }); });
(void)({ const Value t18599 = v_14470; invoke(t18599, NM(995), SITE(12016), nullptr, uint32_t(0)); });
co_return undefined;
}
}
Value outside5_14477 = ({ const Value t18600 = S37_14467; ({ const Value t18601[] = {({ const Value t18602 = Value(function(w1250, "", 0, {S37_14467, Value(reinterpret_cast<uint64_t>(c2_14471), 0), D10_14469}, 0)); call(t18602, undefined, nullptr, uint32_t(0)); })}; invoke(t18600, NM(342), SITE(12017), t18601, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18603 = S37_14467; ({ Arr* t18604 = array(1); spread(t18604, ({ const Value t18605 = l_14474; ({ const Value t18606[] = {Value(function(w1251, "", 2, {D10_14469}, 2))}; invoke(t18605, NM(16), SITE(12018), t18606, uint32_t(1)); }); })); const Value t18604r = invoke(t18603, NM(299), SITE(12019), t18604->a, uint32_t(t18604->n)); keep(t18604); t18604r; }); })});
(void)(co_await Each{({ const Value t18607 = S37_14467; ({ const Value t18608[] = {Value(function(w1252, "", 0, {outside5_14477}, 2)), Value(14.0)}; invoke(t18607, NM(975), SITE(12020), t18608, uint32_t(2)); }); })});
(void)({ const Value t18609 = S37_14467; ({ const Value t18610[] = {TX(1156), Value((-8.0)), c2_14471->v}; invoke(t18609, NM(943), SITE(12021), t18610, uint32_t(3)); }); });
(void)({ Value t18613 = c2_14471->v; ({ const Value t18612 = ({ const Value t18611 = TX(1243); set(c2_14471->v, NM(486), t18611, SITE(12022)); t18611; }); set(t18613, NM(143), t18612, SITE(12023)); t18612; }); });
(void)({ const Value t18614 = TX(1241); set(c2_14471->v, NM(58), t18614, SITE(12024)); t18614; });
if (truthy(({ const Value t18615 = S37_14467; ({ const Value t18616[] = {Value(0.62)}; invoke(t18615, NM(253), SITE(12025), t18616, uint32_t(1)); }); }))) {
{
(void)({ const Value t18617 = l_14474; ({ const Value t18618[] = {Value(function(w1253, "", 1, {}, 2))}; invoke(t18617, NM(21), SITE(12026), t18618, uint32_t(1)); }); });
Value b_14499 = ({ const Value t18619 = S37_14467; ({ const Value t18620[] = {TX(418), add(get(element(l_14474, 0.0), NM(7), SITE(12027)), Value(0.5)), get(G.Z_1366, NM(141), SITE(12028)), made(SHAPE(217), {TX(1244)})}; invoke(t18619, NM(967), SITE(12029), t18620, uint32_t(4)); }); });
(void)({ const Value t18621 = S37_14467; ({ const Value t18622[] = {TX(1088), Value((-18.0)), b_14499}; invoke(t18621, NM(943), SITE(12030), t18622, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18623 = S37_14467; ({ const Value t18624[] = {Value(2.4)}; invoke(t18623, NM(894), SITE(12031), t18624, uint32_t(1)); }); })});
(void)({ const double t18625 = 0.0; set(c2_14471->v, NM(486), Value(t18625), SITE(12032)); t18625; });
(void)({ Value t18627 = c2_14471->v; ({ const Value t18626 = ({ 0.0; undefined; }); set(t18627, NM(58), t18626, SITE(12033)); t18626; }); });
for (Walk t18628(l_14474); t18628.next();) { Value r_14501 = t18628.now();
(void)(co_await Each{({ const Value t18629[] = {S37_14467, c2_14471->v, r_14501}; call(G.cuff_6520, undefined, t18629, uint32_t(3)); })});
}
(void)({ const bool t18630 = true; set(b_14499, NM(968), Value(t18630), SITE(12034)); t18630; });
(void)(co_await Each{({ const Value t18631[] = {S37_14467, c2_14471->v, l_14474, v_14470}; call(G.takeAway_6521, undefined, t18631, uint32_t(4)); })});
if (truthy(({ const Value t18632 = S37_14467; ({ const Value t18633[] = {Value(0.5)}; invoke(t18632, NM(253), SITE(12035), t18633, uint32_t(1)); }); }))) {
{
Value h4_14502 = ({ const Value t18634 = S37_14467; ({ const Value t18635[] = {TX(1012), TX(250), get(G.Z_1366, NM(141), SITE(12036))}; invoke(t18634, NM(960), SITE(12037), t18635, uint32_t(3)); }); });
(void)({ const Value t18636 = S37_14467; ({ const Value t18637[] = {TX(1069), Value((-16.0)), h4_14502}; invoke(t18636, NM(943), SITE(12038), t18637, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18638 = h4_14502; ({ const Value t18639[] = {TX(1078), Value(3.0)}; invoke(t18638, NM(962), SITE(12039), t18639, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18640 = h4_14502; ({ const Value t18641[] = {TX(776), Value(2.0)}; invoke(t18640, NM(962), SITE(12040), t18641, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18642 = h4_14502; invoke(t18642, NM(475), SITE(12041), nullptr, uint32_t(0)); })});
}
}
}
} else {
{
(void)(co_await Each{({ const Value t18643 = S37_14467; ({ const Value t18644[] = {Value(0.6)}; invoke(t18643, NM(894), SITE(12042), t18644, uint32_t(1)); }); })});
(void)({ const double t18645 = 0.0; set(c2_14471->v, NM(486), Value(t18645), SITE(12043)); t18645; });
(void)({ Value t18647 = c2_14471->v; ({ const Value t18646 = ({ 0.0; undefined; }); set(t18647, NM(58), t18646, SITE(12044)); t18646; }); });
(void)({ const Value t18648 = S37_14467; ({ const Value t18649[] = {({ const Value t18650 = S37_14467; ({ Arr* t18651 = array(1); spread(t18651, ({ const Value t18652 = l_14474; ({ const Value t18653[] = {Value(function(w1254, "", 1, {}, 2))}; invoke(t18652, NM(16), SITE(12045), t18653, uint32_t(1)); }); })); const Value t18651r = invoke(t18650, NM(299), SITE(12046), t18651->a, uint32_t(t18651->n)); keep(t18651); t18651r; }); })}; invoke(t18648, NM(342), SITE(12047), t18649, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18654 = c2_14471->v; ({ const Value t18655[] = {Value((num(D10_14469) - 5.0)), get(G.Z_1366, NM(141), SITE(12048)), made(SHAPE(219), {Value(true)})}; invoke(t18654, NM(958), SITE(12049), t18655, uint32_t(3)); }); })});
(void)({ const Value t18656 = S37_14467; ({ const Value t18657[] = {TX(1071), Value((-14.0)), c2_14471->v}; invoke(t18656, NM(943), SITE(12050), t18657, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18658 = c2_14471->v; ({ const Value t18659[] = {TX(1109), Value(2.0)}; invoke(t18658, NM(962), SITE(12051), t18659, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18660 = c2_14471->v; ({ const Value t18661[] = {TX(780), Value(3.0)}; invoke(t18660, NM(962), SITE(12052), t18661, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18662 = c2_14471->v; ({ const Value t18663[] = {TX(856), Value(2.0)}; invoke(t18662, NM(962), SITE(12053), t18663, uint32_t(2)); }); })});
(void)({ const Value t18664 = S37_14467; ({ const Value t18665[] = {TX(1170), Value((-14.0)), c2_14471->v}; invoke(t18664, NM(943), SITE(12054), t18665, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18666 = c2_14471->v; ({ const Value t18667[] = {TX(830), Value(4.0), made(SHAPE(119), {TX(68)})}; invoke(t18666, NM(962), SITE(12055), t18667, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18668 = v_14470; ({ const Value t18669[] = {c2_14471->v}; invoke(t18668, NM(971), SITE(12056), t18669, uint32_t(1)); }); })});
(void)({ const Value t18670 = v_14470; invoke(t18670, NM(972), SITE(12057), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t18671 = S37_14467; ({ const Value t18672[] = {Value(0.8)}; invoke(t18671, NM(894), SITE(12058), t18672, uint32_t(1)); }); })});
(void)({ const Value t18673[] = {S37_14467, TX(1165), v_14470, made(SHAPE(241), {Value(1.5)})}; call(G.ride3_1352, undefined, t18673, uint32_t(4)); });
(void)({ const Value t18674 = S37_14467; ({ const Value t18675[] = {TX(832), Value((-10.0)), v_14470}; invoke(t18674, NM(943), SITE(12059), t18675, uint32_t(3)); }); });
(void)({ const Value t18676 = v_14470; invoke(t18676, NM(995), SITE(12060), nullptr, uint32_t(0)); });
}
}
(void)(co_await Each{({ const Value t18677 = S37_14467; ({ const Value t18678[] = {Value(function(w1255, "", 0, {Value(reinterpret_cast<uint64_t>(busy3_14472), 0)}, 2)), Value(40.0)}; invoke(t18677, NM(975), SITE(12061), t18678, uint32_t(2)); }); })});
co_return undefined;
}
Value w1236(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1236(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36766
static Sleeper g1348(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14733 = c[0]; 
Value l_14734 = ({ const Value t20564 = global(NM(174), SITE(13350)); ({ const Value t20565[] = {made(SHAPE(12), {({ const Value t20566 = S37_14733; ({ const Value t20567[] = {Value(1.0), Value(2.0), Value(2.0)}; invoke(t20566, NM(959), SITE(13351), t20567, uint32_t(3)); }); })}), Value(function(w1349, "", 2, {S37_14733}, 2))}; invoke(t20564, NM(130), SITE(13352), t20565, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20568 = S37_14733; ({ Arr* t20569 = array(1); spread(t20569, ({ const Value t20570 = l_14734; ({ const Value t20571[] = {Value(function(w1350, "", 2, {}, 2))}; invoke(t20570, NM(16), SITE(13353), t20571, uint32_t(1)); }); })); const Value t20569r = invoke(t20568, NM(299), SITE(13354), t20569->a, uint32_t(t20569->n)); keep(t20569); t20569r; }); })});
(void)({ const Value t20572 = l_14734; ({ const Value t20573[] = {Value(function(w1351, "", 2, {}, 2))}; invoke(t20572, NM(21), SITE(13355), t20573, uint32_t(1)); }); });
{ double i_14741 = 0.0;
for (; (i_14741 < 3.0); (i_14741 = (i_14741 + 1.0))) {
{
(void)(co_await Each{({ const Value t20575 = S37_14733; ({ Arr* t20576 = array(1); spread(t20576, ({ const Value t20577 = l_14734; ({ const Value t20578[] = {Value(function(w1352, "", 2, {S37_14733}, 2))}; invoke(t20577, NM(16), SITE(13356), t20578, uint32_t(1)); }); })); const Value t20576r = invoke(t20575, NM(299), SITE(13357), t20576->a, uint32_t(t20576->n)); keep(t20576); t20576r; }); })});
}
} }
(void)(co_await Each{({ const Value t20579 = S37_14733; ({ Arr* t20580 = array(1); spread(t20580, ({ const Value t20581 = l_14734; ({ const Value t20582[] = {Value(function(w1353, "", 1, {}, 2))}; invoke(t20581, NM(16), SITE(13358), t20582, uint32_t(1)); }); })); const Value t20580r = invoke(t20579, NM(299), SITE(13359), t20580->a, uint32_t(t20580->n)); keep(t20580); t20580r; }); })});
co_return undefined;
}
Value w1348(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1348(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37037
static Sleeper g1386(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14834 = c[0]; 
Value a2_14835 = ({ const Value t21200 = S37_14834; ({ const Value t21201[] = {({ const Value t21202 = S37_14834; ({ const Value t21203[] = {TX(766), TX(40)}; invoke(t21202, NM(959), SITE(13760), t21203, uint32_t(2)); }); }), TX(13)}; invoke(t21200, NM(960), SITE(13761), t21201, uint32_t(2)); }); }); Value b_14836 = ({ const Value t21204 = S37_14834; ({ const Value t21205[] = {TX(904), get(S37_14834, NM(7), SITE(13762)), get(S37_14834, NM(138), SITE(13763)), made(SHAPE(224), {Value(1.1)})}; invoke(t21204, NM(967), SITE(13764), t21205, uint32_t(4)); }); });
(void)({ const bool t21206 = true; set(b_14836, NM(992), Value(t21206), SITE(13765)); t21206; });
(void)({ const double t21207 = 0.8; set(a2_14835, NM(165), Value(t21207), SITE(13766)); t21207; });
(void)(co_await Each{({ const Value t21208 = a2_14835; ({ const Value t21209[] = {Value((num(get(S37_14834, NM(7), SITE(13767))) - 0.8)), get(S37_14834, NM(138), SITE(13768))}; invoke(t21208, NM(958), SITE(13769), t21209, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21210 = a2_14835; ({ const Value t21211[] = {TX(212), Value(2.0)}; invoke(t21210, NM(962), SITE(13770), t21211, uint32_t(2)); }); })});
(void)({ const bool t21212 = false; set(b_14836, NM(992), Value(t21212), SITE(13771)); t21212; });
(void)({ const Value t21213 = S37_14834; ({ const Value t21214[] = {TX(1087), Value((-20.0)), b_14836}; invoke(t21213, NM(943), SITE(13772), t21214, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21215 = a2_14835; ({ const Value t21216[] = {TX(443), Value(3.0)}; invoke(t21215, NM(962), SITE(13773), t21216, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21217 = a2_14835; ({ const Value t21218[] = {get(S37_14834, NM(7), SITE(13774)), get(S37_14834, NM(138), SITE(13775))}; invoke(t21217, NM(958), SITE(13776), t21218, uint32_t(2)); }); })});
(void)({ const double t21220 = ({ const double t21219 = 1.0; set(a2_14835, NM(93), Value(t21219), SITE(13777)); t21219; }); set(a2_14835, NM(100), Value(t21220), SITE(13778)); t21220; });
(void)(co_await Each{({ const Value t21221 = a2_14835; ({ const Value t21222[] = {TX(723), ({ const Value t21223 = S37_14834; ({ const Value t21224[] = {Value(16.0), Value(28.0)}; invoke(t21223, NM(145), SITE(13779), t21224, uint32_t(2)); }); }), made(SHAPE(285), {Value(1.0)})}; invoke(t21221, NM(962), SITE(13780), t21222, uint32_t(3)); }); })});
(void)({ const Value t21225 = a2_14835; ({ const Value t21226[] = {TX(1309), Value((-20.0))}; invoke(t21225, NM(1007), SITE(13781), t21226, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21227 = a2_14835; ({ const Value t21228[] = {TX(723), Value(8.0)}; invoke(t21227, NM(962), SITE(13782), t21228, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21229 = a2_14835; ({ const Value t21230[] = {TX(801), Value(1.4)}; invoke(t21229, NM(962), SITE(13783), t21230, uint32_t(2)); }); })});
(void)({ const bool t21231 = true; set(b_14836, NM(968), Value(t21231), SITE(13784)); t21231; });
(void)(co_await Each{({ const Value t21232 = a2_14835; ({ const Value t21233[] = {Value((-1.0))}; invoke(t21232, NM(964), SITE(13785), t21233, uint32_t(1)); }); })});
co_return undefined;
}
Value w1386(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1386(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37399
static Sleeper g1418(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14962 = c[0]; 
Value r_14963 = ({ const Value t21961 = S37_14962; ({ const Value t21962[] = {TX(1378), Value((num(element(get(S37_14962, NM(347), SITE(14260)), 0.0)) - 2.0)), Value(24.4), made(SHAPE(293), {Value(1.0), TX(1379)})}; invoke(t21961, NM(967), SITE(14261), t21962, uint32_t(4)); }); });
for (Walk t21963(listed({Value((-8.2)), Value((-2.6)), Value(3.0)})); t21963.next();) { Value x_14964 = t21963.now();
{
if ((less(x_14964, element(get(S37_14962, NM(347), SITE(14262)), 0.0), 0) || less(x_14964, element(get(S37_14962, NM(347), SITE(14263)), 1.0), 1))) {
continue;
}
(void)(co_await Each{({ const Value t21964 = S37_14962; ({ const Value t21965[] = {r_14963, Value((num(x_14964) - 0.3)), Value(0.9)}; invoke(t21964, NM(1009), SITE(14264), t21965, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21966 = S37_14962; ({ const Value t21967[] = {Value(1.4)}; invoke(t21966, NM(894), SITE(14265), t21967, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t21968 = S37_14962; ({ const Value t21969[] = {r_14963, add(x_14964, Value(0.3)), Value(0.4)}; invoke(t21968, NM(1009), SITE(14266), t21969, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21970 = S37_14962; ({ const Value t21971[] = {Value(2.2)}; invoke(t21970, NM(894), SITE(14267), t21971, uint32_t(1)); }); })});
}
}
(void)(co_await Each{({ const Value t21972 = S37_14962; ({ const Value t21973[] = {r_14963, Value((G.BIN_1323 + 0.2)), Value(0.9)}; invoke(t21972, NM(1009), SITE(14268), t21973, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21974 = S37_14962; ({ const Value t21975[] = {Value(2.6)}; invoke(t21974, NM(894), SITE(14269), t21975, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t21976 = S37_14962; ({ const Value t21977[] = {r_14963, add(element(get(S37_14962, NM(347), SITE(14270)), 1.0), Value(2.0)), Value(1.2)}; invoke(t21976, NM(1009), SITE(14271), t21977, uint32_t(3)); }); })});
(void)({ const bool t21978 = true; set(r_14963, NM(968), Value(t21978), SITE(14272)); t21978; });
co_return undefined;
}
Value w1418(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1418(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pee 37707
static Sleeper g1457(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15058 = c[0]; Value d_15059 = c[1]; Value t22617 = c[2]; if (t22617.undef()) t22617 = ({ const Value t22618 = S37_15058; ({ const Value t22619[] = {Value(0.4)}; invoke(t22618, NM(253), SITE(14673), t22619, uint32_t(1)); }); }); Value girl_15060 = t22617; 
(void)({ const bool t22620 = true; set(d_15059, NM(963), Value(t22620), SITE(14674)); t22620; });
if (truthy(girl_15060)) {
(void)({ const double t22621 = 0.8; set(d_15059, NM(805), Value(t22621), SITE(14675)); t22621; });
} else {
(void)({ const bool t22622 = true; set(d_15059, NM(1012), Value(t22622), SITE(14676)); t22622; });
}
(void)({ const Value t22623 = S37_15058; ({ const Value t22624[] = {TX(1307), Value((-30.0)), d_15059, Value(0.4)}; invoke(t22623, NM(943), SITE(14677), t22624, uint32_t(4)); }); });
Value secs2_15061 = ({ const Value t22625 = S37_15058; ({ const Value t22626[] = {Value(2.2), Value(5.0)}; invoke(t22625, NM(145), SITE(14678), t22626, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22627 = S37_15058; ({ const Value t22628[] = {Value((num(secs2_15061) * 0.4))}; invoke(t22627, NM(894), SITE(14679), t22628, uint32_t(1)); }); })});
(void)({ const Value t22629 = S37_15058; ({ const Value t22630[] = {TX(1099), Value(({ Value t22631 = get(d_15059, NM(7), SITE(14680)); (num(t22631) - (num(get(d_15059, NM(144), SITE(14681))) * 0.3)); })), add(get(d_15059, NM(138), SITE(14682)), Value(0.05)), Value(90.0), made(SHAPE(224), {({ const Value t22632 = S37_15058; ({ const Value t22633[] = {Value(0.18), Value(0.4)}; invoke(t22632, NM(145), SITE(14683), t22633, uint32_t(2)); }); })})}; invoke(t22629, NM(973), SITE(14684), t22630, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t22634 = S37_15058; ({ const Value t22635[] = {Value((num(secs2_15061) * 0.6))}; invoke(t22634, NM(894), SITE(14685), t22635, uint32_t(1)); }); })});
(void)({ const double t22636 = 0.0; set(d_15059, NM(805), Value(t22636), SITE(14686)); t22636; });
(void)({ const bool t22637 = false; set(d_15059, NM(1012), Value(t22637), SITE(14687)); t22637; });
(void)({ const bool t22638 = false; set(d_15059, NM(963), Value(t22638), SITE(14688)); t22638; });
co_return undefined;
}
Value w1457(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1457(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// walkies 37978
static Sleeper g1471(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15133 = c[0]; Value car3_15134 = c[1]; 
(void)(co_await Each{({ const Value t23098 = S37_15133; ({ const Value t23099[] = {({ const Value t23100 = S37_15133; ({ const Value t23101[] = {Value(2.0), Value(6.0)}; invoke(t23100, NM(145), SITE(14992), t23101, uint32_t(2)); }); })}; invoke(t23098, NM(894), SITE(14993), t23099, uint32_t(1)); }); })});
Value o_15135 = ({ const Value t23102 = car3_15134; ({ const Value t23103[] = {({ const Value t23104 = S37_15133; ({ const Value t23105[] = {TX(991), TX(766), TX(812), TX(765)}; invoke(t23104, NM(959), SITE(14994), t23105, uint32_t(4)); }); }), Value(0.8)}; invoke(t23102, NM(964), SITE(14995), t23103, uint32_t(2)); }); }); Value L3_15136 = get(get(S37_15133, NM(979), SITE(14996)), NM(79), SITE(14997)); Value k_15137 = (truthy(({ const Value t23109 = S37_15133; ({ const Value t23110[] = {Value(0.8)}; invoke(t23109, NM(253), SITE(14999), t23110, uint32_t(1)); }); })) ? ({ const Value t23106[] = {S37_15133}; call(G.breed_1369, undefined, t23106, uint32_t(1)); }) : ({ const Value t23107 = S37_15133; ({ const Value t23108[] = {((equal(L3_15136, TX(43)) || equal(L3_15136, TX(36))) ? listed({TX(789), TX(1015), TX(814), TX(811)}) : (equal(L3_15136, TX(146)) ? listed({TX(1015), TX(811), TX(814), TX(1015)}) : (equal(L3_15136, TX(79)) ? listed({TX(1132), TX(1015), TX(1133), TX(1134)}) : (equal(L3_15136, TX(34)) ? listed({TX(694), TX(1015), TX(1123), TX(811)}) : (equal(L3_15136, TX(35)) ? listed({TX(1124), TX(1015), TX(253), TX(789)}) : listed({TX(789), TX(1132), TX(1015)}))))))}; invoke(t23107, NM(959), SITE(14998), t23108, uint32_t(1)); }); })); Value d_15138 = ({ const Value t23111 = S37_15133; ({ const Value t23112[] = {k_15137, o_15135}; invoke(t23111, NM(961), SITE(15000), t23112, uint32_t(2)); }); }); Value spot6_15139 = ({ const Value t23113 = S37_15133; ({ const Value t23114[] = {Value(({ Value t23117 = get(car3_15134, NM(7), SITE(15001)); (num(t23117) - num(({ const Value t23115 = S37_15133; ({ const Value t23116[] = {Value(3.0), Value(7.0)}; invoke(t23115, NM(145), SITE(15002), t23116, uint32_t(2)); }); }))); })), ({ Value t23120 = get(car3_15134, NM(7), SITE(15003)); add(t23120, ({ const Value t23118 = S37_15133; ({ const Value t23119[] = {Value(3.0), Value(7.0)}; invoke(t23118, NM(145), SITE(15004), t23119, uint32_t(2)); }); })); })}; invoke(t23113, NM(959), SITE(15005), t23114, uint32_t(2)); }); }); Value z_15140 = (truthy(({ const Value t23121 = S37_15133; ({ const Value t23122[] = {Value(0.6)}; invoke(t23121, NM(253), SITE(15008), t23122, uint32_t(1)); }); })) ? get(G.Z_1366, NM(1014), SITE(15006)) : get(G.Z_1366, NM(576), SITE(15007)));
if (truthy(({ const Value t23123 = S37_15133; ({ const Value t23124[] = {Value(0.4)}; invoke(t23123, NM(253), SITE(15009), t23124, uint32_t(1)); }); }))) {
(void)({ const Value t23125[] = {S37_15133, d_15138}; call(G.bark_1370, undefined, t23125, uint32_t(2)); });
}
(void)(co_await Each{({ const Value t23126 = o_15135; ({ const Value t23127[] = {(equal(z_15140, get(G.Z_1366, NM(576), SITE(15010))) ? Value((less(spot6_15139, Value(0.0), 0) ? Jmin(num(spot6_15139), (-12.0)) : Jmax(num(spot6_15139), 17.5))) : spot6_15139), z_15140}; invoke(t23126, NM(958), SITE(15011), t23127, uint32_t(2)); }); })});
(void)({ const Value t23128 = TX(68); set(o_15135, NM(143), t23128, SITE(15012)); t23128; });
(void)({ const Value t23129 = TX(68); set(o_15135, NM(58), t23129, SITE(15013)); t23129; });
(void)(co_await Each{({ const Value t23130[] = {S37_15133, d_15138, ({ const Value t23131 = S37_15133; ({ const Value t23132[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t23131, NM(959), SITE(15014), t23132, uint32_t(3)); }); })}; call(G.sniff_6531, undefined, t23130, uint32_t(3)); })});
(void)(co_await Each{({ const Value t23133[] = {S37_15133, d_15138}; call(G.pee_6532, undefined, t23133, uint32_t(2)); })});
if (truthy(({ const Value t23134 = S37_15133; ({ const Value t23135[] = {Value(0.4)}; invoke(t23134, NM(253), SITE(15015), t23135, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t23136[] = {S37_15133, d_15138, Value(1.0)}; call(G.sniff_6531, undefined, t23136, uint32_t(3)); })});
Value p_15141 = (co_await Each{({ const Value t23137[] = {S37_15133, d_15138, Value((truthy(({ const Value t23138 = G.SMALL2_1368; ({ const Value t23139[] = {k_15137}; invoke(t23138, NM(58), SITE(15016), t23139, uint32_t(1)); }); })) ? 0.7 : 1.0))}; call(G.poo_6533, undefined, t23137, uint32_t(3)); })});
(void)({ const Value t23140 = TX(70); set(o_15135, NM(143), t23140, SITE(15017)); t23140; });
(void)({ const Value t23141 = ({ 0.0; undefined; }); set(o_15135, NM(58), t23141, SITE(15018)); t23141; });
(void)(co_await Each{({ const Value t23142[] = {S37_15133, o_15135, p_15141}; call(G.pickup_6534, undefined, t23142, uint32_t(3)); })});
}
}
(void)({ const Value t23143 = TX(70); set(o_15135, NM(143), t23143, SITE(15019)); t23143; });
(void)({ const Value t23144 = ({ 0.0; undefined; }); set(o_15135, NM(58), t23144, SITE(15020)); t23144; });
(void)({ const bool t23145 = false; set(d_15138, NM(963), Value(t23145), SITE(15021)); t23145; });
if (truthy(({ const Value t23146 = S37_15133; ({ const Value t23147[] = {Value(0.35)}; invoke(t23146, NM(253), SITE(15022), t23147, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t23148 = o_15135; ({ const Value t23149[] = {add(get(car3_15134, NM(7), SITE(15023)), Value(1.8)), get(car3_15134, NM(114), SITE(15024))}; invoke(t23148, NM(958), SITE(15025), t23149, uint32_t(2)); }); })});
Value b_15142 = ({ const Value t23150 = S37_15133; ({ const Value t23151[] = {TX(928), add(get(o_15135, NM(7), SITE(15026)), Value(0.6)), Value((num(get(o_15135, NM(138), SITE(15027))) - 0.05))}; invoke(t23150, NM(967), SITE(15028), t23151, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23152 = o_15135; ({ const Value t23153[] = {TX(443), Value(1.2), made(SHAPE(119), {TX(908)})}; invoke(t23152, NM(962), SITE(15029), t23153, uint32_t(3)); }); })});
(void)({ const bool t23154 = true; set(d_15138, NM(963), Value(t23154), SITE(15030)); t23154; });
(void)(co_await Each{({ const Value t23155 = d_15138; ({ const Value t23156[] = {Value((num(get(b_15142, NM(7), SITE(15031))) - 0.5)), Value((num(get(o_15135, NM(138), SITE(15032))) - 0.06))}; invoke(t23155, NM(958), SITE(15033), t23156, uint32_t(2)); }); })});
(void)({ const double t23157 = 1.0; set(d_15138, NM(144), Value(t23157), SITE(15034)); t23157; });
(void)({ const double t23158 = 0.9; set(d_15138, NM(804), Value(t23158), SITE(15035)); t23158; });
(void)({ const Value t23159 = S37_15133; ({ const Value t23160[] = {TX(1018), Value((-26.0)), d_15138}; invoke(t23159, NM(943), SITE(15036), t23160, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23161 = o_15135; ({ const Value t23162[] = {TX(856), ({ const Value t23163 = S37_15133; ({ const Value t23164[] = {Value(4.0), Value(8.0)}; invoke(t23163, NM(145), SITE(15037), t23164, uint32_t(2)); }); })}; invoke(t23161, NM(962), SITE(15038), t23162, uint32_t(2)); }); })});
(void)({ const double t23165 = 0.0; set(d_15138, NM(804), Value(t23165), SITE(15039)); t23165; });
(void)({ const bool t23166 = false; set(d_15138, NM(963), Value(t23166), SITE(15040)); t23166; });
(void)({ const bool t23167 = true; set(b_15142, NM(968), Value(t23167), SITE(15041)); t23167; });
}
}
(void)(co_await Each{({ const Value t23168 = car3_15134; ({ const Value t23169[] = {o_15135, Value(0.8)}; invoke(t23168, NM(971), SITE(15042), t23169, uint32_t(2)); }); })});
co_return undefined;
}
Value w1471(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1471(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 39106
Value w1481(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_15183 = c.fn->held_()[0];  Value a2_15186 = c[0]; Value i_15187 = c[1]; 
return ({ const Value t23380 = a2_15186; ({ const Value t23381[] = {Value(({ Value t23382 = get(S37_15183, NM(7), SITE(15170)); (num(t23382) - (truthy(i_15187) ? ((-0.4) - (num(i_15187) * 0.8)) : 1.6)); })), get(S37_15183, NM(138), SITE(15171)), G.slow3_1378}; invoke(t23380, NM(958), SITE(15172), t23381, uint32_t(3)); }); });
}
// function 39499
Value w1550(const Call& c) { (void)c;   const Value P15_15329 = c.fn->held_()[0]; const Value l_15331 = c.fn->held_()[1];  Value x_15345 = c[0]; Value q2_15346 = c[1]; 
if (less(f1549(add(Value(50.0), q2_15346), P15_15329), Value(0.16), 3)) {
(void)({ Value t24198 = add(x_15345, Value((1.6 * (num(f1549(add(Value(80.0), q2_15346), P15_15329)) - 0.5)))); f1548(TX(333), t24198, Value((27.2 - (1.2 * num(f1549(add(Value(90.0), q2_15346), P15_15329))))), 0.22, 0.2, undefined, l_15331); });
}
return undefined;
}
// side7 39535
Value f1556(Value q2_15378) { Globals& G = *now_; 
return (less(q2_15378, Value((num(({ Value t24250 = get(G.H_1395, NM(125), SITE(15753)); add(t24250, get(G.H_1395, NM(126), SITE(15754))); })) / 2.0)), 0) ? get(G.H_1395, NM(125), SITE(15751)) : get(G.H_1395, NM(126), SITE(15752)));
}
// clear2 39639
bool f1563(Value px3_15461, Value pz_15462, double t_15463, Value near13_15438, Value a2_15424) { Globals& G = *now_; 
for (Walk t24415(near13_15438); t24415.next();) { Value n3_15464 = t24415.now();
{
if (truthy(element(n3_15464, 6.0))) {
{
double ex_15468 = ({ Value t24417 = ({ const Value t24416[] = {Value((num(px3_15461) - num(element(n3_15464, 0.0))))}; call(G.abs6_1385, undefined, t24416, uint32_t(1)); }); (num(t24417) - num(element(n3_15464, 2.0))); }); double ez_15469 = ({ Value t24419 = ({ const Value t24418[] = {Value((num(pz_15462) - num(element(n3_15464, 1.0))))}; call(G.abs6_1385, undefined, t24418, uint32_t(1)); }); (num(t24419) - num(element(n3_15464, 3.0))); });
if (((ex_15468 < 0.0) && (ez_15469 < 0.0))) {
{
if ((equal(element(n3_15464, 6.0), Value(2.0)) && ({ Value t24428 = ({ const Value t24420[] = {Value(ex_15468), Value(ez_15469)}; call(G.max7_1387, undefined, t24420, uint32_t(2)); }); less(t24428, Value((num(({ const Value t24421[] = {Value(({ Value t24424 = ({ const Value t24422[] = {Value(({ Value t24423 = get(a2_15424, NM(7), SITE(15891)); (num(t24423) - num(element(n3_15464, 0.0))); }))}; call(G.abs6_1385, undefined, t24422, uint32_t(1)); }); (num(t24424) - num(element(n3_15464, 2.0))); })), Value(({ Value t24427 = ({ const Value t24425[] = {Value(({ Value t24426 = get(a2_15424, NM(138), SITE(15892)); (num(t24426) - num(element(n3_15464, 1.0))); }))}; call(G.abs6_1385, undefined, t24425, uint32_t(1)); }); (num(t24427) - num(element(n3_15464, 3.0))); }))}; call(G.max7_1387, undefined, t24421, uint32_t(2)); })) - 0.000001)), 1); }))) {
continue;
}
return false;
}
}
continue;
}
}
Value ox_15465 = ({ Value t24431 = element(n3_15464, 0.0); add(t24431, Value((truthy(element(n3_15464, 5.0)) ? ({ Value t24430 = element(element(n3_15464, 5.0), 0.0); (num(t24430) * num(({ const Value t24429[] = {Value(t_15463), Value(0.8)}; call(G.min7_1386, undefined, t24429, uint32_t(2)); }))); }) : 0.0))); }); Value oz_15466 = ({ Value t24434 = element(n3_15464, 1.0); add(t24434, Value((truthy(element(n3_15464, 5.0)) ? ({ Value t24433 = element(element(n3_15464, 5.0), 1.0); (num(t24433) * num(({ const Value t24432[] = {Value(t_15463), Value(0.8)}; call(G.min7_1386, undefined, t24432, uint32_t(2)); }))); }) : 0.0))); }); Value q2_15467 = ({ const Value t24435[] = {px3_15461, pz_15462, null, ox_15465, oz_15466, element(n3_15464, 2.0), element(n3_15464, 3.0)}; call(G.deep_1398, undefined, t24435, uint32_t(7)); });
if ((less(q2_15467, Value(1.0), 0) && !(less(element(n3_15464, 4.0), Value(1.0), 0) && less(q2_15467, Value((num(element(n3_15464, 4.0)) - 0.000001)), 1)))) {
return false;
}
}
}
return true;
}
// function 42928
Value w1612(const Call& c) { (void)c;   const Value f3_15811 = c.fn->held_()[0];  Value L3_15812 = c[0]; 
return made(SHAPE(314), {(({ Value t25445 = element(element(L3_15812, 0.0), 0.0); less(t25445, element(element(L3_15812, (num(lengthOf(L3_15812, SITE(16853))) - 1.0)), 0.0), 1); }) ? ({ const Value t25444 = ({ Arr* t25443 = array(1); spread(t25443, L3_15812); Value{t25443}; }); invoke(t25444, NM(221), SITE(16852), nullptr, uint32_t(0)); }) : L3_15812), get(f3_15811, NM(163), SITE(16854)), get(f3_15811, NM(1068), SITE(16855))});
}
// function 47492
Value w1715(const Call& c) { Globals& G = *now_; (void)c;   const Value V4_16660 = c.fn->held_()[0]; const Value k_16683 = c.fn->held_()[1]; const Value K_16662 = c.fn->held_()[2]; const Value z_16684 = c.fn->held_()[3]; const Value d_16654 = c.fn->held_()[4]; const Value real3_16685 = c.fn->held_()[5]; const Value ax2_16656 = c.fn->held_()[6]; const Value S37_16663 = c.fn->held_()[7];  Value t_16688 = c[0]; Value n3_16689 = c[1]; 
if (truthy(({ Value t27032; t27032 = ({ const Value t27033 = element(get(V4_16660, NM(964), SITE(17769)), k_16683); if (t27033.none()) goto L27031; ({ const Value t27034[] = {n3_16689}; invoke(t27033, NM(58), SITE(17770), t27034, uint32_t(1)); }); }); L27031: t27032; }))) {
return undefined;
}
Value q2_16690 = element(K_16662, add(z_16684, n3_16689));
if (truthy(({ const bool t27036 = !truthy(q2_16690); t27036 ? Value(t27036) : ({ const Value t27035 = get(d_16654, NM(241), SITE(17771)); !truthy(t27035) ? t27035 : Value(!equal(get(q2_16690, NM(57), SITE(17772)), TX(237))); }); }))) {
return ({ const Value t27037 = real3_16685; ({ const Value t27038[] = {t_16688}; invoke(t27037, NM(2), SITE(17773), t27038, uint32_t(1)); }); });
}
if (equal(get(q2_16690, NM(57), SITE(17774)), TX(1539))) {
{
Value P15_16691 = construct(G.Points_1468, nullptr, uint32_t(0));
(void)f1661(P15_16691, t_16688, ax2_16656, undefined);
(void)({ const Value t27039 = get(S37_16663, NM(1079), SITE(17775)); ({ const Value t27040[] = {made(SHAPE(336), {get(P15_16691, NM(299), SITE(17776)), get(q2_16690, NM(163), SITE(17777)), get(q2_16690, NM(1068), SITE(17778))})}; invoke(t27039, NM(2), SITE(17779), t27040, uint32_t(1)); }); });
}
} else {
if (!equal(get(q2_16690, NM(57), SITE(17780)), TX(237))) {
{
Value P15_16692 = construct(G.Points_1468, nullptr, uint32_t(0));
(void)f1661(P15_16692, t_16688, ax2_16656, undefined);
Value y_16693 = ({ const Value t27042 = ({ const Value t27041 = get(P15_16692, NM(299), SITE(17781)); invoke(t27041, NM(681), SITE(17782), nullptr, uint32_t(0)); }); ({ const Value t27043[] = {Value(function(w1716, "", 1, {}, 2))}; invoke(t27042, NM(16), SITE(17783), t27043, uint32_t(1)); }); });
(void)({ const Value t27044 = element(S37_16663, get(q2_16690, NM(57), SITE(17784))); ({ const Value t27045[] = {made(SHAPE(337), {f1705(t_16688, ax2_16656), ({ const Value t27046 = global(NM(14), SITE(17785)); ({ Arr* t27047 = array(1); spread(t27047, y_16693); const Value t27047r = invoke(t27046, NM(251), SITE(17786), t27047->a, uint32_t(t27047->n)); keep(t27047); t27047r; }); }), ({ const Value t27048 = global(NM(14), SITE(17787)); ({ Arr* t27049 = array(1); spread(t27049, y_16693); const Value t27049r = invoke(t27048, NM(250), SITE(17788), t27049->a, uint32_t(t27049->n)); keep(t27049); t27049r; }); })})}; invoke(t27044, NM(2), SITE(17789), t27045, uint32_t(1)); }); });
}
}
}
return undefined;
}
// f3 52007
double f1846(double h4_18111, Value world_18106, double day17_18107, double el2_18108) { Globals& G = *now_; 
return (({ Value t30283 = get(get(({ const Value t30281 = world_18106; ({ const Value t30282[] = {Value(((day17_18107 * 24.0) + h4_18111))}; invoke(t30281, NM(346), SITE(19895), t30282, uint32_t(1)); }); }), NM(291), SITE(19896)), NM(349), SITE(19897)); (num(t30283) / G.RAD5_1685); }) - el2_18108);
}
// pace 52024
Value f1850(Value world_18126, Value kind3_18127, Value t_18128) { Globals& G = *now_; 
if (!equal(kind3_18127, Value(4.0))) {
return ({ const Value t30303 = element(G.RATES_1717, kind3_18127); !t30303.none() ? t30303 : Value(1.0); });
}
double day17_18129 = std::floor((num(t_18128) / 24.0)); double h4_18130 = (num(t_18128) - (day17_18129 * 24.0)); Value m3_18131 = ({ const Value t30304 = G.SUNS_1718; ({ const Value t30305[] = {world_18126}; invoke(t30304, NM(196), SITE(19905), t30305, uint32_t(1)); }); }); const Value t30311 = listOf((equal(({ Value t30309; t30309 = ({ const Value t30310 = m3_18131; if (t30310.none()) goto L30308; get(t30310, NM(292), SITE(19907)); }); L30308: t30309; }), Value(day17_18129)) ? get(m3_18131, NM(203), SITE(19906)) : ({ const Value t30306 = Value(function(w1851, "", 1, {world_18126, Value(day17_18129)}, 2)); ({ const Value t30307[] = {f1845(world_18126, day17_18129, 2.0)}; call(t30306, undefined, t30307, uint32_t(1)); }); }))); Value a2_18132 = element(t30311, 0.0); Value b_18133 = element(t30311, 1.0);
if ((equal(a2_18132, null) || equal(b_18133, null))) {
return Value(72.0);
}
Value night11_18134 = add(Value((24.0 - num(b_18133))), a2_18132);
return Value(((less(Value(h4_18130), b_18133, 1) || less(Value(h4_18130), a2_18132, 0)) ? (num(night11_18134) * 6.0) : 30.0));
}
// function 55414
Value w1908(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_18314 = c.fn->held_()[0]; const Value c2_18293 = c.fn->held_()[1]; const Value m3_18304 = c.fn->held_()[2]; const Value PX_18297 = c.fn->held_()[3]; const Value z_18303 = c.fn->held_()[4]; const Value PY_18298 = c.fn->held_()[5]; const Value world_18299 = c.fn->held_()[6];  Value X_18490 = c[0]; Value t_18491 = c[1]; Value i_18492 = c[2]; 
double v_18493 = ({ double t31209 = (num(t_18491) - 0.8); (t31209 * Jpow(num(({ const Value t31208[] = {sd_18314, Value(1062.0), i_18492}; call(G.hash_259, undefined, t31208, uint32_t(3)); })), 1.6)); }); double r_18494 = (0.14 + (0.26 * num(({ const Value t31210[] = {sd_18314, Value(1063.0), i_18492}; call(G.hash_259, undefined, t31210, uint32_t(3)); })))); const Value t31211 = listOf(f1900(X_18490, Value(v_18493), PX_18297, z_18303, m3_18304, PY_18298, world_18299)); Value x_18495 = element(t31211, 0.0); Value y_18496 = element(t31211, 1.0);
{ double e_18497 = (-2.0);
for (; (e_18497 <= 2.0); (e_18497 = (e_18497 + 1.0))) {
{
(void)({ const Value t31213 = c2_18293; ({ const Value t31214[] = {add(x_18495, Value(((((e_18497 * 0.35) - 0.1) * r_18494) * num(m3_18304)))), y_18496}; invoke(t31213, NM(186), SITE(20305), t31214, uint32_t(2)); }); });
(void)({ const Value t31215 = c2_18293; ({ const Value t31216[] = {add(x_18495, Value((((e_18497 * 0.62) * r_18494) * num(m3_18304)))), Value((num(y_18496) - (((1.1 - ({ double t31217 = (0.16 * e_18497); (t31217 * e_18497); })) * r_18494) * num(m3_18304))))}; invoke(t31215, NM(185), SITE(20306), t31216, uint32_t(2)); }); });
(void)({ const Value t31218 = c2_18293; ({ const Value t31219[] = {add(x_18495, Value(((((e_18497 * 0.35) + 0.1) * r_18494) * num(m3_18304)))), y_18496}; invoke(t31218, NM(185), SITE(20307), t31219, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 56128
Value w1979(const Call& c) { (void)c;   const Value rim1_18920 = c.fn->held_()[0]; const Value Q5_18894 = c.fn->held_()[1];  Value i_18994 = c[0]; 
return Value(f1976(element(Q5_18894, i_18994)));
}
// function 56161
Value w1997(const Call& c) { (void)c;     Value q2_19024 = c[0]; 
return Value((f1996(q2_19024) && f1994(q2_19024)));
}
// function 58945
Value w2100(const Call& c) { (void)c;   const double lit7_20212 = num(c.fn->held_()[0]);  Value v2_20245 = c[0]; 
return Value((num(v2_20245) * lit7_20212));
}
// cliffsides 58981
Value f2105(double n3_20279, Value z_20280, double dx_20281, double i0_20282, double N8_20283, Value x02_20284, Value Y2_20285, Value world_19757, Box* land2_19773, Value FRONT3_19898, Box* f3_19776, Box* tone3_19855, Box* frost_19845, Box* L3_19812, Box* c2_19755, Box* SP_19857, Box* dz_19768, Box* PX_19791, Box* PY_19792, Value box10_19756, Box* right_19790, Box* sunX_19797, Box* w_19760, Box* bot_19789, Box* ground5_19848, Box* rock3_19849, Box* snowy7_19844, Box* white2_19806, Box* carX_19786, Box* s2_19778, Box* yh_19788, Box* H0_19785, Box* airy2_19853, Value st4_19758, Box* here3_19783) { Globals& G = *now_; 
(void)({ const double t35217 = n3_20279; set(G.ROCK_1946, NM(145), Value(t35217), SITE(22783)); t35217; });
(void)({ Value t35219 = G.ROCK_1946; ({ const Value t35218 = Value(array()); set(t35219, NM(203), t35218, SITE(22784)); t35218; }); });
Value id_20286 = get(get(world_19757, NM(79), SITE(22785)), NM(50), SITE(22786)); bool dry7_20287 = equal(id_20286, TX(35)); Value from3_20288 = ({ const Value t35220 = element(G.STEEP__1942, id_20286); truthy(t35220) ? t35220 : Value(0.84); }); Value R4_20289 = element(get(land2_19773->v, NM(655), SITE(22787)), n3_20279); double gap3_20290 = Jmax(1.0, Jround((15.0 / dx_20281))); bool wet__20291 = (equal(id_20286, TX(79)) || equal(id_20286, TX(146))); Value warm__20292 = f2093(id_20286, rock3_19849, ground5_19848);
for (Walk t35221(get(land2_19773->v, NM(1415), SITE(22788))); t35221.next();) { Value b_20293 = t35221.now();
{
if (truthy(({ const Value t35222 = get(b_20293, NM(398), SITE(22789)); truthy(t35222) ? t35222 : Value(less(get(b_20293, NM(479), SITE(22790)), Value((dry7_20287 ? 5.0 : 15.0)), 0)); }))) {
continue;
}
double a2_20294 = Jmax(1.0, (std::ceil((({ double t35223 = (num(get(b_20293, NM(78), SITE(22791))) - 60.0); (t35223 - (num(z_20280) * 0.16)); }) / dx_20281)) - i0_20282)); double e_20295 = Jmin((N8_20283 - 2.0), (std::floor((num(({ Value t35224 = add(get(b_20293, NM(76), SITE(22792)), Value(60.0)); add(t35224, Value((num(z_20280) * 0.16))); })) / dx_20281)) - i0_20282));
if ((e_20295 <= a2_20294)) {
continue;
}
Value z2_20296 = (less(Value((n3_20279 + 1.0)), lengthOf(G.Z3_1944, SITE(22793)), 0) ? element(G.Z3_1944, (n3_20279 + 1.0)) : FRONT3_19898); double dx2_20297 = ((G.STEP7_1945 * num(z2_20296)) / num(f3_19776->v)); Value R22_20298 = (less(Value((n3_20279 + 1.0)), lengthOf(G.Z3_1944, SITE(22795)), 0) ? element(get(land2_19773->v, NM(655), SITE(22794)), (n3_20279 + 1.0)) : null);
if ((equal(id_20286, TX(43)) && less(get(b_20293, NM(479), SITE(22796)), Value(18.0), 1))) {
{
Value scrub2_20301 = ({ const Value t35225[] = {f2378(z_20280, f2374(({ const Value t35226 = L3_19812->v; ({ const Value t35227[] = {listed({Value(99.0), Value(106.0), Value(62.0)})}; invoke(t35226, NM(296), SITE(22797), t35227, uint32_t(1)); }); }), Value(0.7), snowy7_19844, white2_19806), ground5_19848, L3_19812, airy2_19853, st4_19758, here3_19783)}; call(G.css2_1875, undefined, t35225, uint32_t(1)); });
double from__20302 = (-1.0);
{ double i_20303 = a2_20294;
for (; (i_20303 <= (e_20295 + 1.0)); (i_20303 = (i_20303 + 1.0))) {
{
bool in__20304 = ((i_20303 <= e_20295) && less(({ const Value t35229 = land2_19773->v; ({ const Value t35230[] = {Value(((i0_20282 + i_20303) * dx_20281)), z_20280}; invoke(t35229, NM(332), SITE(22798), t35230, uint32_t(2)); }); }), Value(14.0), 1));
if ((in__20304 && (from__20302 < 0.0))) {
(void)(from__20302 = i_20303);
}
if ((!in__20304 && (from__20302 >= 0.0))) {
{
if ((({ double t35231 = i_20303; (t35231 - from__20302); }) > 1.0)) {
{
(void)({ const Value t35232 = c2_19755->v; invoke(t35232, NM(179), SITE(22799), nullptr, uint32_t(0)); });
{ double j_20305 = from__20302;
for (; ({ double t35234 = j_20305; (t35234 < i_20303); }); (j_20305 = (j_20305 + 1.0))) {
{
double X_20306 = ((i0_20282 + j_20305) * dx_20281);
(void)({ const Value t35235 = c2_19755->v; ({ const Value t35236[] = {add(x02_20284, Value(({ double t35237 = j_20305; (t35237 * num(SP_19857->v)); }))), Value(({ Value t35247 = element(Y2_20285, j_20305); (num(t35247) - (less(z_20280, Value(700.0), 0) ? ({ double t35246 = ({ double t35242 = (num(f3_19776->v) / num(add(z_20280, dz_19768->v))); (t35242 * num(({ const Value t35238[] = {Value((({ double t35241 = ({ double t35239 = j_20305; (t35239 - from__20302); }); Jmin(t35241, ({ double t35240 = (i_20303 - 1.0); (t35240 - j_20305); })); }) * dx_20281)), Value(0.0), Value(5.0)}; call(G.ease_258, undefined, t35238, uint32_t(3)); }))); }); (t35246 * Jmax(0.0, ({ double t35245 = (1.3 + (2.2 * num(({ const Value t35243[] = {get(world_19757, NM(136), SITE(22800)), Value((1754.0 + n3_20279)), Value((X_20306 / 6.5))}; call(G.noise_260, undefined, t35243, uint32_t(3)); })))); (t35245 + (1.1 * num(({ const Value t35244[] = {get(world_19757, NM(136), SITE(22801)), Value((1755.0 + n3_20279)), Value((X_20306 / 1.7))}; call(G.noise_260, undefined, t35244, uint32_t(3)); })))); }))); }) : 0.0)); }))}; invoke(t35235, NM(185), SITE(22802), t35236, uint32_t(2)); }); });
}
} }
{ double j_20307 = (i_20303 - 1.0);
for (; ({ double t35249 = j_20307; (t35249 >= from__20302); }); (j_20307 = (j_20307 - 1.0))) {
{
double X_20308 = ((i0_20282 + j_20307) * dx_20281);
(void)({ const Value t35250 = c2_19755->v; ({ const Value t35251[] = {f2357(Value(X_20308), z2_20296, carX_19786, s2_19778, f3_19776, dz_19768), Value((({ Value t35252 = element(Y2_20285, j_20307); Jmax(num(t35252), f2358(f2106(X_20308, R22_20298, land2_19773, n3_20279, f3_19776, dx2_20297, world_19757), z2_20296, yh_19788, H0_19785, f3_19776, dz_19768)); }) + 1.0))}; invoke(t35250, NM(185), SITE(22803), t35251, uint32_t(2)); }); });
}
} }
(void)({ const Value t35253 = c2_19755->v; invoke(t35253, NM(184), SITE(22804), nullptr, uint32_t(0)); });
(void)({ const Value t35254 = scrub2_20301; set(c2_19755->v, NM(27), t35254, SITE(22805)); t35254; });
(void)({ const Value t35255 = c2_19755->v; invoke(t35255, NM(181), SITE(22806), nullptr, uint32_t(0)); });
}
}
(void)(from__20302 = (-1.0));
}
}
}
} }
}
}
if (((less(z_20280, Value(300.0), 0) && (equal(id_20286, TX(43)) || equal(id_20286, TX(36)))) && less(get(b_20293, NM(479), SITE(22807)), Value(18.0), 1))) {
{
double G17_20309 = 3.2; double m3_20310 = (num(f3_19776->v) / num(add(z_20280, dz_19768->v))); Value bushes_20311 = Value(array()); Value blocks4_20312 = Value(array());
{ Box* q2_20314 = box(Value(std::floor((((i0_20282 + a2_20294) * dx_20281) / G17_20309))));
for (bool t35256 = false;; t35256 = true) { if (t35256) { q2_20314 = box(q2_20314->v); (q2_20314->v = Value((num(q2_20314->v) + 1.0)));
 } if (!((num(q2_20314->v) * G17_20309) < ((i0_20282 + e_20295) * dx_20281))) break;
{ Box* k2_20315 = box(Value(0.0));
for (bool t35257 = false;; t35257 = true) { if (t35257) { k2_20315 = box(k2_20315->v); (k2_20315->v = Value((num(k2_20315->v) + 1.0)));
 } if (!less(k2_20315->v, Value(2.0), 0)) break;
{
Value h5_20316 = Value(function(w2107, "h5", 1, {world_19757, Value(n3_20279), Value(reinterpret_cast<uint64_t>(k2_20315), 0), Value(reinterpret_cast<uint64_t>(q2_20314), 0)}, 2)); double X_20317 = (num(({ Value t35258 = q2_20314->v; add(t35258, f2107(Value(0.0), world_19757, n3_20279, k2_20315, q2_20314)); })) * G17_20309); Value r_20318 = f2107(Value(1.0), world_19757, n3_20279, k2_20315, q2_20314);
if ((less(r_20318, Value(0.62), 1) || ({ Value t35261 = ({ const Value t35259 = land2_19773->v; ({ const Value t35260[] = {Value(X_20317), z_20280}; invoke(t35259, NM(332), SITE(22808), t35260, uint32_t(2)); }); }); less(t35261, Value((num(get(b_20293, NM(479), SITE(22809))) * 0.6)), 0); }))) {
continue;
}
double y12_20319 = f2358(({ Value t35264 = get(R4_20289, NM(202), SITE(22810)); element(t35264, ({ const Value t35262 = land2_19773->v; ({ const Value t35263[] = {Value(n3_20279), f3_19776->v, Value(Jround((X_20317 / dx_20281)))}; invoke(t35262, NM(1414), SITE(22811), t35263, uint32_t(3)); }); })); }), z_20280, yh_19788, H0_19785, f3_19776, dz_19768); double y2_20320 = f2358(f2106(X_20317, R22_20298, land2_19773, n3_20279, f3_19776, dx2_20297, world_19757), z2_20296, yh_19788, H0_19785, f3_19776, dz_19768); Value u_20321 = (truthy(k2_20315->v) ? f2107(Value(2.0), world_19757, n3_20279, k2_20315, q2_20314) : Value((0.1 * num(f2107(Value(2.0), world_19757, n3_20279, k2_20315, q2_20314))))); Value x_20322 = ({ const Value t35265[] = {f2357(Value(X_20317), z_20280, carX_19786, s2_19778, f3_19776, dz_19768), f2357(Value(X_20317), z2_20296, carX_19786, s2_19778, f3_19776, dz_19768), u_20321}; call(G.mix3_256, undefined, t35265, uint32_t(3)); }); Value y_20323 = ({ const Value t35266[] = {Value(y12_20319), Value(Jmax(y12_20319, y2_20320)), u_20321}; call(G.mix3_256, undefined, t35266, uint32_t(3)); }); Value M8_20324 = ({ const Value t35267[] = {Value(m3_20310), Value((num(f3_19776->v) / num(add(z2_20296, dz_19768->v)))), u_20321}; call(G.mix3_256, undefined, t35267, uint32_t(3)); });
if (((({ double t35271 = (y12_20319 - f2358(({ Value t35270 = get(R4_20289, NM(202), SITE(22812)); element(t35270, ({ const Value t35268 = land2_19773->v; ({ const Value t35269[] = {Value(n3_20279), f3_19776->v, Value(Jround(((X_20317 + 5.0) / dx_20281)))}; invoke(t35268, NM(1414), SITE(22813), t35269, uint32_t(3)); }); })); }), z_20280, yh_19788, H0_19785, f3_19776, dz_19768)); (t35271 > (6.0 * num(M8_20324))); }) || less(x_20322, Value((num(get(box10_19756, NM(7), SITE(22814))) - 20.0)), 0)) || less(x_20322, add(right_19790->v, Value(20.0)), 1))) {
continue;
}
(void)({ const Value t35272 = (less(r_20318, Value(0.44), 0) ? bushes_20311 : blocks4_20312); ({ const Value t35273[] = {listed({x_20322, y_20323, Value(((less(r_20318, Value(0.44), 0) ? (0.7 + (1.1 * num(f2107(Value(3.0), world_19757, n3_20279, k2_20315, q2_20314)))) : (0.4 + ({ double t35274 = (0.9 * num(f2107(Value(3.0), world_19757, n3_20279, k2_20315, q2_20314))); (t35274 * num(f2107(Value(3.0), world_19757, n3_20279, k2_20315, q2_20314))); }))) * num(M8_20324))), h5_20316})}; invoke(t35272, NM(2), SITE(22815), t35273, uint32_t(1)); }); });
}
} }
} }

(void)f2108(bushes_20311, listed({Value(74.0), Value(86.0), Value(50.0)}), 1.15, c2_19755, tone3_19855, z_20280, frost_19845, L3_19812, snowy7_19844, white2_19806, ground5_19848, airy2_19853, st4_19758, here3_19783);
(void)f2108(blocks4_20312, listed({Value(150.0), Value(147.0), Value(136.0)}), 0.8, c2_19755, tone3_19855, z_20280, frost_19845, L3_19812, snowy7_19844, white2_19806, ground5_19848, airy2_19853, st4_19758, here3_19783);
}
}
for (Walk t35275(listed({Value((-1.0)), Value(1.0)})); t35275.next();) { Value way3_20333 = t35275.now();
{
Value runs5_20334 = Value(array());
double run9_20336 = (-1.0); double last4_20337 = (-1.0);
{ double i_20353 = a2_20294;
for (; (i_20353 <= (e_20295 + 1.0)); (i_20353 = (i_20353 + 1.0))) {
{
double X_20354 = ((i0_20282 + i_20353) * dx_20281); double k2_20355 = ((i_20353 > e_20295) ? 0.0 : f2109(X_20354, Value(i_20353), way3_20333, R4_20289, land2_19773, n3_20279, f3_19776, i0_20282, dx_20281, z_20280, z2_20296, R22_20298, dx2_20297, world_19757));
if ((((i_20353 <= e_20295) && less(Value(k2_20355), add(from3_20288, Value((0.3 * num(({ const Value t35277[] = {get(world_19757, NM(136), SITE(22816)), Value((1744.0 + n3_20279)), Value((X_20354 / 9.0))}; call(G.noise_260, undefined, t35277, uint32_t(3)); }))))), 1)) && (less(({ const Value t35278 = land2_19773->v; ({ const Value t35279[] = {Value(X_20354), z_20280}; invoke(t35278, NM(332), SITE(22817), t35279, uint32_t(2)); }); }), Value(1.0), 1) || less(({ const Value t35280 = land2_19773->v; ({ const Value t35281[] = {Value(X_20354), z2_20296}; invoke(t35280, NM(332), SITE(22818), t35281, uint32_t(2)); }); }), Value(6.0), 1)))) {
{
if ((run9_20336 < 0.0)) {
(void)(run9_20336 = i_20353);
}
(void)(last4_20337 = i_20353);
}
} else {
if (((run9_20336 >= 0.0) && ((i_20353 > e_20295) || (({ double t35282 = i_20353; (t35282 - last4_20337); }) > gap3_20290)))) {
{
if (({ double t35284 = (({ double t35283 = last4_20337; (t35283 - run9_20336); }) * dx_20281); (t35284 > (equal(id_20286, TX(43)) ? 4.0 : 14.0)); })) {
(void)({ const Value t35285 = runs5_20334; ({ const Value t35286[] = {listed({Value(run9_20336), Value(last4_20337)})}; invoke(t35285, NM(2), SITE(22819), t35286, uint32_t(1)); }); });
}
(void)(run9_20336 = (-1.0));
}
}
}
}
} }
if (!truthy(lengthOf(runs5_20334, SITE(22820)))) {
continue;
}
double lit7_20338 = (((num(way3_20333) * ({ double t35287 = (num(sunX_19797->v) - num(get(box10_19756, NM(7), SITE(22821)))); (t35287 - (num(w_19760->v) / 2.0)); })) < 0.0) ? 1.05 : 0.86);
double G17_20340 = 6.0;
double M_2_20343 = (num(f3_19776->v) / num(add(z_20280, dz_19768->v))); bool rough_20344 = (less(z_20280, Value(300.0), 0) && (equal(id_20286, TX(43)) || equal(id_20286, TX(36))));

{ double e__20391 = (num(lengthOf(runs5_20334, SITE(22822))) - 1.0);
for (; (e__20391 >= 0.0); (e__20391 = (e__20391 - 1.0))) {
{
const Value t35289 = listOf(element(runs5_20334, e__20391)); Value p_20392 = element(t35289, 0.0); Value q2_20393 = element(t35289, 1.0); Value o_20394 = Value(array());
{ Value j_20397 = p_20392;
for (; less(j_20397, q2_20393, 2); (j_20397 = Value((num(j_20397) + 1.0)))) {
(void)({ const Value t35291 = o_20394; ({ const Value t35292[] = {listed({add(x02_20284, Value(({ Value t35293 = j_20397; (num(t35293) * num(SP_19857->v)); }))), element(Y2_20285, j_20397)})}; invoke(t35291, NM(2), SITE(22823), t35292, uint32_t(1)); }); });
} }
{ Value j_20398 = q2_20393;
for (; less(j_20398, p_20392, 3); (j_20398 = Value((num(j_20398) - 1.0)))) {
(void)({ const Value t35295 = o_20394; ({ const Value t35296[] = {f2112(j_20398, 1.0, i0_20282, dx_20281, way3_20333, from3_20288, world_19757, n3_20279, x02_20284, SP_19857, PX_19791, z2_20296, Y2_20285, PY_19792, R4_20289, land2_19773, f3_19776, z_20280, R22_20298, dx2_20297, G17_20340, carX_19786, s2_19778, dz_19768, yh_19788, H0_19785)}; invoke(t35295, NM(2), SITE(22824), t35296, uint32_t(1)); }); });
} }
double area5_20395 = 0.0; double len__20396 = 0.0;
{ double i_20399 = 0.0; double j_20400 = (num(lengthOf(o_20394, SITE(22825))) - 1.0);
for (; ({ double t35299 = i_20399; less(Value(t35299), lengthOf(o_20394, SITE(22826)), 0); }); (void)(j_20400 = ({ const double t35297 = i_20399; i_20399 = (t35297 + 1.0); t35297; }))) {
{
(void)(area5_20395 = ({ double t35303 = area5_20395; (t35303 + ({ double t35302 = ({ Value t35300 = element(element(o_20394, j_20400), 0.0); (num(t35300) * num(element(element(o_20394, i_20399), 1.0))); }); (t35302 - ({ Value t35301 = element(element(o_20394, i_20399), 0.0); (num(t35301) * num(element(element(o_20394, j_20400), 1.0))); })); })); }));
(void)(len__20396 = ({ double t35307 = len__20396; (t35307 + ({ double t35306 = ({ Value t35304 = element(element(o_20394, i_20399), 0.0); (num(t35304) - num(element(element(o_20394, j_20400), 0.0))); }); Jhypot(t35306, ({ Value t35305 = element(element(o_20394, i_20399), 1.0); (num(t35305) - num(element(element(o_20394, j_20400), 1.0))); })); })); }));
}
} }
if (({ double t35308 = std::fabs(area5_20395); (t35308 < (4.0 * len__20396)); })) {
{
(void)({ const Value t35309 = runs5_20334; ({ const Value t35310[] = {Value(e__20391), Value(1.0)}; invoke(t35309, NM(343), SITE(22827), t35310, uint32_t(2)); }); });
continue;
}
}
(void)({ const Value t35311 = get(G.ROCK_1946, NM(203), SITE(22828)); ({ const Value t35312[] = {o_20394}; invoke(t35311, NM(2), SITE(22829), t35312, uint32_t(1)); }); });
}
} }
double lip_20347 = ((n3_20279 == (num(lengthOf(G.Z3_1944, SITE(22830))) - 1.0)) ? 0.05 : 0.0);
if (rough_20344) {
{
(void)f2114(lip_20347, 1.03, 2.2, c2_19755, runs5_20334, x02_20284, SP_19857, Y2_20285, land2_19773, i0_20282, dx_20281, z_20280, M_2_20343, world_19757, n3_20279, way3_20333, from3_20288, PX_19791, z2_20296, PY_19792, R4_20289, f3_19776, R22_20298, dx2_20297, G17_20340, carX_19786, s2_19778, dz_19768, yh_19788, H0_19785, bot_19789);
(void)({ Value t35319 = c2_19755->v; ({ const Value t35318 = ({ const Value t35313[] = {f2378(z_20280, ({ const Value t35316 = ({ const Value t35314[] = {({ const Value t35315[] = {warm__20292, listed({Value(112.0), Value(96.0), Value(70.0)}), Value(0.45)}; call(G.mixc2_1876, undefined, t35315, uint32_t(3)); }), ground5_19848->v, Value(0.25)}; call(G.mixc2_1876, undefined, t35314, uint32_t(3)); }); ({ const Value t35317[] = {Value(function(w2116, "", 1, {Value(lit7_20338)}, 2))}; invoke(t35316, NM(16), SITE(22831), t35317, uint32_t(1)); }); }), ground5_19848, L3_19812, airy2_19853, st4_19758, here3_19783)}; call(G.css2_1875, undefined, t35313, uint32_t(1)); }); set(t35319, NM(27), t35318, SITE(22832)); t35318; }); });
(void)({ const Value t35320 = c2_19755->v; invoke(t35320, NM(181), SITE(22833), nullptr, uint32_t(0)); });
}
}
(void)f2114(lip_20347, 1.0, (rough_20344 ? 0.8 : 0.0), c2_19755, runs5_20334, x02_20284, SP_19857, Y2_20285, land2_19773, i0_20282, dx_20281, z_20280, M_2_20343, world_19757, n3_20279, way3_20333, from3_20288, PX_19791, z2_20296, PY_19792, R4_20289, f3_19776, R22_20298, dx2_20297, G17_20340, carX_19786, s2_19778, dz_19768, yh_19788, H0_19785, bot_19789);
(void)({ Value t35325 = c2_19755->v; ({ const Value t35324 = ({ const Value t35321[] = {f2378(z_20280, ({ const Value t35322 = warm__20292; ({ const Value t35323[] = {Value(function(w2117, "", 1, {Value(lit7_20338)}, 2))}; invoke(t35322, NM(16), SITE(22834), t35323, uint32_t(1)); }); }), ground5_19848, L3_19812, airy2_19853, st4_19758, here3_19783)}; call(G.css2_1875, undefined, t35321, uint32_t(1)); }); set(t35325, NM(27), t35324, SITE(22835)); t35324; }); });
(void)({ const Value t35326 = c2_19755->v; invoke(t35326, NM(181), SITE(22836), nullptr, uint32_t(0)); });
(void)f2114(0.74, 1.12, MISSING, c2_19755, runs5_20334, x02_20284, SP_19857, Y2_20285, land2_19773, i0_20282, dx_20281, z_20280, M_2_20343, world_19757, n3_20279, way3_20333, from3_20288, PX_19791, z2_20296, PY_19792, R4_20289, f3_19776, R22_20298, dx2_20297, G17_20340, carX_19786, s2_19778, dz_19768, yh_19788, H0_19785, bot_19789);
(void)({ Value t35332 = c2_19755->v; ({ const Value t35331 = ({ const Value t35327[] = {f2378(z_20280, ({ const Value t35329 = ({ const Value t35328[] = {warm__20292, (wet__20291 ? listed({Value(96.0), Value(84.0), Value(58.0)}) : ground5_19848->v), Value((wet__20291 ? 0.5 : 0.3))}; call(G.mixc2_1876, undefined, t35328, uint32_t(3)); }); ({ const Value t35330[] = {Value(function(w2118, "", 2, {Value(lit7_20338), Value(wet__20291)}, 2))}; invoke(t35329, NM(16), SITE(22837), t35330, uint32_t(1)); }); }), ground5_19848, L3_19812, airy2_19853, st4_19758, here3_19783), Value(0.7)}; call(G.css2_1875, undefined, t35327, uint32_t(2)); }); set(t35332, NM(27), t35331, SITE(22838)); t35331; }); });
if (!rough_20344) {
(void)({ const Value t35333 = c2_19755->v; invoke(t35333, NM(181), SITE(22839), nullptr, uint32_t(0)); });
}
if (less(z_20280, Value(600.0), 0)) {
{
(void)({ const Value t35334 = c2_19755->v; invoke(t35334, NM(179), SITE(22840), nullptr, uint32_t(0)); });
for (Walk t35335(runs5_20334); t35335.next();) { const Value t35336 = listOf(t35335.now()); Value p_20405 = element(t35336, 0.0); Value q2_20406 = element(t35336, 1.0);
{ Value j_20407 = p_20405;
for (; less(j_20407, q2_20406, 2); (j_20407 = Value((num(j_20407) + 1.0)))) {
{
Value h5_20408 = ({ const Value t35338[] = {get(world_19757, NM(136), SITE(22841)), Value((1746.0 + n3_20279)), add(Value(i0_20282), j_20407)}; call(G.hash_259, undefined, t35338, uint32_t(3)); });
if (less(h5_20408, Value(0.16), 1)) {
continue;
}
Value x_20409 = add(x02_20284, Value(({ Value t35339 = j_20407; (num(t35339) * num(SP_19857->v)); }))); Value y_20410 = ({ Value t35340 = element(Y2_20285, j_20407); add(t35340, Value((60.0 * num(h5_20408)))); }); Value foot_2_20411 = f2112(j_20407, 0.9, i0_20282, dx_20281, way3_20333, from3_20288, world_19757, n3_20279, x02_20284, SP_19857, PX_19791, z2_20296, Y2_20285, PY_19792, R4_20289, land2_19773, f3_19776, z_20280, R22_20298, dx2_20297, G17_20340, carX_19786, s2_19778, dz_19768, yh_19788, H0_19785); double t_20412 = ({ double t35341 = (14.0 + (260.0 * num(h5_20408))); Jmin(t35341, (num(element(foot_2_20411, 1.0)) - num(y_20410))); });
if (((t_20412 < 12.0) || (((num(way3_20333) * (num(element(foot_2_20411, 0.0)) - num(x_20409))) < 0.0) && (std::fabs((num(element(foot_2_20411, 0.0)) - num(x_20409))) > t_20412)))) {
continue;
}
(void)({ const Value t35342 = c2_19755->v; ({ const Value t35343[] = {x_20409, y_20410}; invoke(t35342, NM(186), SITE(22842), t35343, uint32_t(2)); }); });
(void)({ const Value t35344 = c2_19755->v; ({ const Value t35345[] = {({ Value t35346 = add(x_20409, Value(((num(way3_20333) * t_20412) * 0.1))); add(t35346, Value(f2110(j_20407, world_19757, n3_20279))); }), add(y_20410, Value((t_20412 * 0.55)))}; invoke(t35344, NM(185), SITE(22843), t35345, uint32_t(2)); }); });
(void)({ const Value t35347 = c2_19755->v; ({ const Value t35348[] = {add(x_20409, Value(((num(way3_20333) * t_20412) * 0.16))), add(y_20410, Value(t_20412))}; invoke(t35347, NM(185), SITE(22844), t35348, uint32_t(2)); }); });
}
} }
}
(void)({ Value t35353 = c2_19755->v; ({ const Value t35352 = ({ const Value t35349[] = {f2378(z_20280, ({ const Value t35350 = warm__20292; ({ const Value t35351[] = {Value(function(w2119, "", 1, {Value(lit7_20338)}, 2))}; invoke(t35350, NM(16), SITE(22845), t35351, uint32_t(1)); }); }), ground5_19848, L3_19812, airy2_19853, st4_19758, here3_19783), Value(0.7)}; call(G.css2_1875, undefined, t35349, uint32_t(2)); }); set(t35353, NM(178), t35352, SITE(22846)); t35352; }); });
(void)({ const double t35354 = 1.0; set(c2_19755->v, NM(182), Value(t35354), SITE(22847)); t35354; });
(void)({ const Value t35355 = c2_19755->v; invoke(t35355, NM(183), SITE(22848), nullptr, uint32_t(0)); });
}
}
}
}
}
}
return undefined;
}
// lumps 59028
Value f2108(Value l_20326, Value col_20327, double up6_20328, Box* c2_19755, Box* tone3_19855, Value z_20280, Box* frost_19845, Box* L3_19812, Box* snowy7_19844, Box* white2_19806, Box* ground5_19848, Box* airy2_19853, Value st4_19758, Box* here3_19783) { Globals& G = *now_; 
(void)({ const Value t35365 = c2_19755->v; invoke(t35365, NM(179), SITE(22854), nullptr, uint32_t(0)); });
for (Walk t35366(l_20326); t35366.next();) { const Value t35367 = listOf(t35366.now()); Value x_20329 = element(t35367, 0.0); Value y_20330 = element(t35367, 1.0); Value w2_20331 = element(t35367, 2.0); Value h5_20332 = element(t35367, 3.0);
{
(void)({ const Value t35368 = c2_19755->v; ({ const Value t35369[] = {Value((num(x_20329) - num(w2_20331))), add(y_20330, Value((num(w2_20331) * 0.1)))}; invoke(t35368, NM(186), SITE(22855), t35369, uint32_t(2)); }); });
(void)({ const Value t35370 = c2_19755->v; ({ const Value t35371[] = {Value((num(x_20329) - (num(w2_20331) * (0.8 + (0.2 * num(({ const Value t35372[] = {Value(4.0)}; call(h5_20332, undefined, t35372, uint32_t(1)); }))))))), Value((num(y_20330) - ({ double t35374 = (num(w2_20331) * up6_20328); (t35374 * (0.5 + (0.3 * num(({ const Value t35373[] = {Value(5.0)}; call(h5_20332, undefined, t35373, uint32_t(1)); }))))); })))}; invoke(t35370, NM(185), SITE(22856), t35371, uint32_t(2)); }); });
(void)({ const Value t35375 = c2_19755->v; ({ const Value t35376[] = {Value((num(x_20329) - (num(w2_20331) * 0.2))), Value((num(y_20330) - ({ double t35378 = (num(w2_20331) * up6_20328); (t35378 * (0.9 + (0.3 * num(({ const Value t35377[] = {Value(6.0)}; call(h5_20332, undefined, t35377, uint32_t(1)); }))))); })))}; invoke(t35375, NM(185), SITE(22857), t35376, uint32_t(2)); }); });
(void)({ const Value t35379 = c2_19755->v; ({ const Value t35380[] = {add(x_20329, Value((num(w2_20331) * 0.5))), Value((num(y_20330) - ({ double t35382 = (num(w2_20331) * up6_20328); (t35382 * (0.8 + (0.2 * num(({ const Value t35381[] = {Value(7.0)}; call(h5_20332, undefined, t35381, uint32_t(1)); }))))); })))}; invoke(t35379, NM(185), SITE(22858), t35380, uint32_t(2)); }); });
(void)({ const Value t35383 = c2_19755->v; ({ const Value t35384[] = {add(x_20329, w2_20331), add(y_20330, Value((num(w2_20331) * 0.1)))}; invoke(t35383, NM(185), SITE(22859), t35384, uint32_t(2)); }); });
(void)({ const Value t35385 = c2_19755->v; invoke(t35385, NM(184), SITE(22860), nullptr, uint32_t(0)); });
}
}
(void)({ Value t35390 = c2_19755->v; ({ const Value t35389 = ({ const Value t35386[] = {f2378(z_20280, f2374(({ const Value t35387 = L3_19812->v; ({ const Value t35388[] = {col_20327}; invoke(t35387, NM(296), SITE(22861), t35388, uint32_t(1)); }); }), Value(0.6), snowy7_19844, white2_19806), ground5_19848, L3_19812, airy2_19853, st4_19758, here3_19783)}; call(G.css2_1875, undefined, t35386, uint32_t(1)); }); set(t35390, NM(27), t35389, SITE(22862)); t35389; }); });
(void)({ const Value t35391 = c2_19755->v; invoke(t35391, NM(181), SITE(22863), nullptr, uint32_t(0)); });
return undefined;
}
// function 61346
Value w2289(const Call& c) { (void)c;   Box* c2_19755 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_21635 = c[0]; Value i_21636 = c[1]; 
return ({ const Value t38890 = c2_19755->v; const Value t38891 = element(t38890, (truthy(i_21636) ? TX(116) : TX(117))); ({ Arr* t38892 = array(1); spread(t38892, p_21635); const Value t38892r = call(t38891, t38890, t38892->a, uint32_t(t38892->n)); keep(t38892); t38892r; }); });
}
// function 61521
Value w2301(const Call& c) { (void)c;   Box* X_21719 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_21730 = c[0]; 
return Value((((equal(get(i_21730, NM(57), SITE(24896)), TX(48)) || equal(get(i_21730, NM(57), SITE(24897)), TX(65))) && ({ Value t39027 = X_21719->v; less(t39027, Value((num(get(i_21730, NM(78), SITE(24898))) - 5.0)), 1); })) && ({ Value t39028 = X_21719->v; less(t39028, add(get(i_21730, NM(76), SITE(24899)), Value(5.0)), 0); })));
}
// part2 58048
Value f2362(Value q2_22194, Box* RG_19769, Box* ra_19807, Box* rt_19809, Box* rb_19808) { 
return ({ double t40220 = (truthy(element(element(RG_19769->v, ra_19807->v), q2_22194)) ? (1.0 - num(rt_19809->v)) : 0.0); add(Value(t40220), (truthy(element(element(RG_19769->v, rb_19808->v), q2_22194)) ? rt_19809->v : Value(0.0))); });
}
// function 58051
Value w2366(const Call& c) { Globals& G = *now_; (void)c;   Box* own9_19763 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_22200 = c[0]; Value i_22201 = c[1]; 
return Value(Jmax(num(q2_22200), num(({ const Value t40234[] = {Value((num(get(i_22201, NM(76), SITE(25642))) - num(own9_19763->v))), Value(6.0), Value(60.0)}; call(G.ease_258, undefined, t40234, uint32_t(3)); }))));
}
// get 58084
Value w2386(const Call& c) { (void)c;   Box* moves_22226 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* time_19770 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
(void)(moves_22226->v = Value(true));
return time_19770->v;
}
// function 58587
Value w2416(const Call& c) { (void)c;   Box* PX_19791 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_19757 = c.fn->held_()[1]; Box* f3_19776 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_19768 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box10_19756 = c.fn->held_()[4]; Box* right_19790 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_19778 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* carX_19786 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value i_22371 = c[0]; 
Value X_22372 = ({ Value t40497 = get(i_22371, NM(78), SITE(25820)); f2357(t40497, get(i_22371, NM(138), SITE(25821)), carX_19786, s2_19778, f3_19776, dz_19768); }); double far7_22373 = Jmax(260.0, ({ double t40502 = (num(add(Value(150.0), ({ const Value t40501 = ({ Value t40499; t40499 = ({ const Value t40500 = get(get(world_19757, NM(79), SITE(25822)), NM(1528), SITE(25823)); if (t40500.none()) goto L40498; element(t40500, get(i_22371, NM(115), SITE(25824))); }); L40498: t40499; }); truthy(t40501) ? t40501 : Value(0.0); }))) * num(f3_19776->v)); (t40502 / num(add(get(i_22371, NM(138), SITE(25825)), dz_19768->v))); }));
return Value(((less(X_22372, Value((num(get(box10_19756, NM(7), SITE(25826))) - far7_22373)), 1) && less(X_22372, add(right_19790->v, Value(far7_22373)), 0)) || ({ double t40507 = std::fabs((num(get(i_22371, NM(78), SITE(25827))) - num(s2_19778->v))); less(Value(t40507), (equal(get(i_22371, NM(115), SITE(25831)), TX(1873)) ? Value(3200.0) : ({ const Value t40506 = ({ Value t40504; t40504 = ({ const Value t40505 = get(get(world_19757, NM(79), SITE(25828)), NM(1528), SITE(25829)); if (t40505.none()) goto L40503; element(t40505, get(i_22371, NM(115), SITE(25830))); }); L40503: t40504; }); truthy(t40506) ? t40506 : Value(0.0); })), 0); })));
}
// function 61884
Value w2460(const Call& c) { (void)c;   const Value laneZ3_20007 = c.fn->held_()[0]; Box* ride6_20010 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value world_19757 = c.fn->held_()[2]; Box* f3_19776 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* dz_19768 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PX_19791 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value box10_19756 = c.fn->held_()[6]; Box* right_19790 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* PY_19792 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* vel_19764 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* headlamp_20014 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* glare2_19829 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* thick_19831 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* c2_19755 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* L3_19812 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* time_19770 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* own9_19763 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* mo_19762 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* veh_20012 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* carX_19786 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* s2_19778 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* yh_19788 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_19785 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* need3_19820 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bore2_19819 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* SOFT9_19815 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* onGround_19818 = reinterpret_cast<Box*>(c.fn->held_()[26].b); const Value st4_19758 = c.fn->held_()[27]; Box* keep4_19866 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* big3_19859 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* turn6_19772 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* sunX_19797 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* view10_19793 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* along3_19973 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* inTunnel_19872 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* land2_19773 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* v_19765 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* k_19775 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* bot_19789 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* X02_19890 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X12_19891 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* line8_19851 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* pale2_19850 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* white2_19806 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* here3_19783 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* here__19810 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* sky2_19794 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* lamps3_19825 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* lampK_19822 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* win3_19834 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* hour_19830 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* dew_19858 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* doy_19801 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* sunEl_19795 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* bare6_19803 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* autumn2_19802 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* snow2_19804 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* ra_19807 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* rb_19808 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* rt_19809 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* RG_19769 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* now4_19837 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* len2_19774 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* water5_19871 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* seaNow_19880 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* FARS2_19885 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* motor_19886 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* tone3_19855 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* across3_19931 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* airy2_19853 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* frost_19845 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* dry6_19846 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* ground5_19848 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* rock3_19849 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* smear_19856 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* folk3_19966 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* lives_19962 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* herd_19970 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* animal_19968 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* stroll2_19967 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* looks_19965 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* dust2_19971 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* blinkOn_19972 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* near13_19899 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* clearOf_19906 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* kit__19862 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* eye4_19784 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* note2_19860 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* rests_19759 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* facing_19799 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* w_19760 = reinterpret_cast<Box*>(c.fn->held_()[90].b);  Value o_22603 = c[0]; 
return listed({f2459(o_22603, world_19757), Value(function(w2461, "", 0, {Value(reinterpret_cast<uint64_t>(ride6_20010), 0), o_22603, laneZ3_20007, world_19757, Value(reinterpret_cast<uint64_t>(f3_19776), 0), Value(reinterpret_cast<uint64_t>(dz_19768), 0), Value(reinterpret_cast<uint64_t>(PX_19791), 0), box10_19756, Value(reinterpret_cast<uint64_t>(right_19790), 0), Value(reinterpret_cast<uint64_t>(PY_19792), 0), Value(reinterpret_cast<uint64_t>(vel_19764), 0), Value(reinterpret_cast<uint64_t>(headlamp_20014), 0), Value(reinterpret_cast<uint64_t>(glare2_19829), 0), Value(reinterpret_cast<uint64_t>(thick_19831), 0), Value(reinterpret_cast<uint64_t>(c2_19755), 0), Value(reinterpret_cast<uint64_t>(L3_19812), 0), Value(reinterpret_cast<uint64_t>(time_19770), 0), Value(reinterpret_cast<uint64_t>(own9_19763), 0), Value(reinterpret_cast<uint64_t>(mo_19762), 0), Value(reinterpret_cast<uint64_t>(veh_20012), 0), Value(reinterpret_cast<uint64_t>(carX_19786), 0), Value(reinterpret_cast<uint64_t>(s2_19778), 0), Value(reinterpret_cast<uint64_t>(yh_19788), 0), Value(reinterpret_cast<uint64_t>(H0_19785), 0), Value(reinterpret_cast<uint64_t>(need3_19820), 0), Value(reinterpret_cast<uint64_t>(bore2_19819), 0), Value(reinterpret_cast<uint64_t>(SOFT9_19815), 0), Value(reinterpret_cast<uint64_t>(onGround_19818), 0), st4_19758, Value(reinterpret_cast<uint64_t>(keep4_19866), 0), Value(reinterpret_cast<uint64_t>(big3_19859), 0), Value(reinterpret_cast<uint64_t>(turn6_19772), 0), Value(reinterpret_cast<uint64_t>(sunX_19797), 0), Value(reinterpret_cast<uint64_t>(view10_19793), 0), Value(reinterpret_cast<uint64_t>(along3_19973), 0), Value(reinterpret_cast<uint64_t>(inTunnel_19872), 0), Value(reinterpret_cast<uint64_t>(land2_19773), 0), Value(reinterpret_cast<uint64_t>(v_19765), 0), Value(reinterpret_cast<uint64_t>(k_19775), 0), Value(reinterpret_cast<uint64_t>(bot_19789), 0), Value(reinterpret_cast<uint64_t>(X02_19890), 0), Value(reinterpret_cast<uint64_t>(X12_19891), 0), Value(reinterpret_cast<uint64_t>(line8_19851), 0), Value(reinterpret_cast<uint64_t>(pale2_19850), 0), Value(reinterpret_cast<uint64_t>(white2_19806), 0), Value(reinterpret_cast<uint64_t>(here3_19783), 0), Value(reinterpret_cast<uint64_t>(here__19810), 0), Value(reinterpret_cast<uint64_t>(sky2_19794), 0), Value(reinterpret_cast<uint64_t>(lamps3_19825), 0), Value(reinterpret_cast<uint64_t>(lampK_19822), 0), Value(reinterpret_cast<uint64_t>(win3_19834), 0), Value(reinterpret_cast<uint64_t>(hour_19830), 0), Value(reinterpret_cast<uint64_t>(dew_19858), 0), Value(reinterpret_cast<uint64_t>(doy_19801), 0), Value(reinterpret_cast<uint64_t>(sunEl_19795), 0), Value(reinterpret_cast<uint64_t>(bare6_19803), 0), Value(reinterpret_cast<uint64_t>(autumn2_19802), 0), Value(reinterpret_cast<uint64_t>(snow2_19804), 0), Value(reinterpret_cast<uint64_t>(ra_19807), 0), Value(reinterpret_cast<uint64_t>(rb_19808), 0), Value(reinterpret_cast<uint64_t>(rt_19809), 0), Value(reinterpret_cast<uint64_t>(RG_19769), 0), Value(reinterpret_cast<uint64_t>(now4_19837), 0), Value(reinterpret_cast<uint64_t>(len2_19774), 0), Value(reinterpret_cast<uint64_t>(water5_19871), 0), Value(reinterpret_cast<uint64_t>(seaNow_19880), 0), Value(reinterpret_cast<uint64_t>(FARS2_19885), 0), Value(reinterpret_cast<uint64_t>(motor_19886), 0), Value(reinterpret_cast<uint64_t>(tone3_19855), 0), Value(reinterpret_cast<uint64_t>(across3_19931), 0), Value(reinterpret_cast<uint64_t>(airy2_19853), 0), Value(reinterpret_cast<uint64_t>(frost_19845), 0), Value(reinterpret_cast<uint64_t>(dry6_19846), 0), Value(reinterpret_cast<uint64_t>(ground5_19848), 0), Value(reinterpret_cast<uint64_t>(rock3_19849), 0), Value(reinterpret_cast<uint64_t>(smear_19856), 0), Value(reinterpret_cast<uint64_t>(folk3_19966), 0), Value(reinterpret_cast<uint64_t>(lives_19962), 0), Value(reinterpret_cast<uint64_t>(herd_19970), 0), Value(reinterpret_cast<uint64_t>(animal_19968), 0), Value(reinterpret_cast<uint64_t>(stroll2_19967), 0), Value(reinterpret_cast<uint64_t>(looks_19965), 0), Value(reinterpret_cast<uint64_t>(dust2_19971), 0), Value(reinterpret_cast<uint64_t>(blinkOn_19972), 0), Value(reinterpret_cast<uint64_t>(near13_19899), 0), Value(reinterpret_cast<uint64_t>(clearOf_19906), 0), Value(reinterpret_cast<uint64_t>(kit__19862), 0), Value(reinterpret_cast<uint64_t>(eye4_19784), 0), Value(reinterpret_cast<uint64_t>(note2_19860), 0), Value(reinterpret_cast<uint64_t>(rests_19759), 0), Value(reinterpret_cast<uint64_t>(facing_19799), 0), Value(reinterpret_cast<uint64_t>(w_19760), 0)}, 2))});
}
// sash 67045
Value f2589(double a2_23396, double b_23397, double w_23398, double h4_23399, double u_23400, Value P15_23374, Value K_23373, Value r_23375, bool all6_23385) { Globals& G = *now_; 
(void)({ const Value t42436 = P15_23374; ({ const Value t42437[] = {Value(a2_23396), Value(b_23397), Value(w_23398), Value(h4_23399), ({ const Value t42438[] = {K_23373, ({ const Value t42439[] = {Value(u_23400)}; call(r_23375, undefined, t42439, uint32_t(1)); })}; call(G.pane2_2143, undefined, t42438, uint32_t(2)); })}; invoke(t42436, NM(112), SITE(27125), t42437, uint32_t(5)); }); });
if (all6_23385) {
(void)({ const Value t42440 = P15_23374; ({ const Value t42441[] = {listed({listed({listed({Value((a2_23396 + (w_23398 / 2.0))), Value(b_23397)}), listed({Value((a2_23396 + (w_23398 / 2.0))), Value((b_23397 + h4_23399))})}), listed({listed({Value(a2_23396), Value((b_23397 + (h4_23399 * 0.5)))}), listed({Value((a2_23396 + w_23398)), Value((b_23397 + (h4_23399 * 0.5)))})})}), ({ const Value t42442 = K_23373; ({ const Value t42443[] = {G.BLACK8_2139, Value(0.3)}; invoke(t42442, NM(262), SITE(27126), t42443, uint32_t(2)); }); }), Value(0.6)}; invoke(t42440, NM(275), SITE(27127), t42441, uint32_t(3)); }); });
}
return undefined;
}
// haul2 70584
Value f2696(Value P15_24157, Value x_24158, double y_24159, double d_24160, bool full_24161) { 
Value q2_24162 = listed({Value(222.0), Value(174.0), Value(56.0)});
if (full_24161) {
(void)({ const Value t43910 = P15_24157; ({ const Value t43911[] = {f2697(listed({listed({Value((-6.0)), Value(5.4)}), listed({Value((-4.0)), Value(7.6)}), listed({Value(0.0), Value(8.2)}), listed({Value(3.0), Value(7.2)}), listed({Value(5.0), Value(6.4)})}), x_24158, d_24160, y_24159), listed({Value(160.0), Value(116.0), Value(90.0)})}; invoke(t43910, NM(274), SITE(28012), t43911, uint32_t(2)); }); });
}
(void)({ const Value t43912 = P15_24157; ({ const Value t43913[] = {f2697(listed({listed({Value((-6.8)), Value(3.6)}), listed({Value((-6.4)), Value(5.8)}), listed({Value(4.0), Value(6.4)}), listed({Value(7.0), Value(7.0)}), listed({Value(7.0), Value(6.5)}), listed({Value(4.4), Value(5.8)}), listed({Value(2.4), Value(2.8)}), listed({Value((-3.0)), Value(2.4)})}), x_24158, d_24160, y_24159), q2_24162}; invoke(t43912, NM(274), SITE(28013), t43913, uint32_t(2)); }); });
(void)({ const Value t43914 = P15_24157; ({ const Value t43915[] = {f2697(listed({listed({Value(2.6), Value(1.6)}), listed({Value(2.6), Value(4.8)}), listed({Value(4.4), Value(5.6)}), listed({Value(6.0), Value(5.6)}), listed({Value(6.4), Value(3.2)}), listed({Value(6.4), Value(1.4)})}), x_24158, d_24160, y_24159), q2_24162}; invoke(t43914, NM(274), SITE(28014), t43915, uint32_t(2)); }); });
(void)({ const Value t43916 = P15_24157; ({ const Value t43917[] = {f2697(listed({listed({Value(4.4), Value(4.0)}), listed({Value(4.4), Value(5.3)}), listed({Value(5.9), Value(5.3)}), listed({Value(5.9), Value(4.0)})}), x_24158, d_24160, y_24159), listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t43916, NM(274), SITE(28015), t43917, uint32_t(2)); }); });
(void)({ const Value t43918 = P15_24157; ({ const Value t43919[] = {f2697(listed({listed({Value((-5.0)), Value(1.6)}), listed({Value((-5.0)), Value(2.6)}), listed({Value(4.0), Value(2.6)}), listed({Value(4.0), Value(1.6)})}), x_24158, d_24160, y_24159), listed({Value(70.0), Value(66.0), Value(62.0)}), Value(false)}; invoke(t43918, NM(274), SITE(28016), t43919, uint32_t(3)); }); });
for (Walk t43920(listed({Value((-3.6)), Value(3.8)})); t43920.next();) { Value a2_24167 = t43920.now();
{
(void)({ const Value t43921 = P15_24157; ({ const Value t43922[] = {add(x_24158, Value((num(a2_24167) * d_24160))), Value((y_24159 + 1.75)), Value(1.75), listed({Value(48.0), Value(47.0), Value(47.0)})}; invoke(t43921, NM(261), SITE(28017), t43922, uint32_t(4)); }); });
(void)({ const Value t43923 = P15_24157; ({ const Value t43924[] = {add(x_24158, Value((num(a2_24167) * d_24160))), Value((y_24159 + 1.75)), Value(0.8), q2_24162}; invoke(t43923, NM(261), SITE(28018), t43924, uint32_t(4)); }); });
}
}
(void)({ const Value t43925 = P15_24157; ({ const Value t43926[] = {add(x_24158, Value((6.4 * d_24160))), Value((y_24159 + 2.4)), Value(3.0), listed({Value(255.0), Value(240.0), Value(206.0)})}; invoke(t43925, NM(286), SITE(28019), t43926, uint32_t(4)); }); });
(void)({ const Value t43927 = P15_24157; ({ const Value t43928[] = {add(x_24158, Value((7.4 * d_24160))), Value((y_24159 + 2.3)), Value(3.4), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.3)}; invoke(t43927, NM(288), SITE(28020), t43928, uint32_t(5)); }); });
return undefined;
}
// function 72552
Value w2707(const Call& c) { (void)c;     Value a2_24227 = c[0]; Value b_24228 = c[1]; 
return Value(({ Value t44160 = lengthOf(b_24228, SITE(28135)); (num(t44160) - num(lengthOf(a2_24227, SITE(28136)))); }));
}
// l 73474
Value f2746(double y_24445, double k_24446, double x_24440, double r_24441, Value s2_24442, Value P15_24438, Value wood4_24443) { Globals& G = *now_; 
Value t_24447 = Value(array());
{ double i_24448 = 0.0;
for (; (i_24448 <= 18.0); (i_24448 = (i_24448 + 1.0))) {
{
double u_24449 = (((i_24448 / 18.0) * 2.0) - 1.0); double a2_24450 = (x_24440 + (u_24449 * r_24441));
(void)({ const Value t44601 = t_24447; ({ const Value t44602[] = {listed({listed({Value((a2_24450 + (0.2 * (num(({ const Value t44603[] = {s2_24442, Value(i_24448), Value(k_24446)}; call(G.hash_259, undefined, t44603, uint32_t(3)); })) - 0.5)))), Value((y_24445 * (1.0 - (u_24449 * u_24449))))}), listed({Value((a2_24450 + (0.35 * (num(({ const Value t44604[] = {s2_24442, Value(i_24448), Value((k_24446 + 1.0))}; call(G.hash_259, undefined, t44604, uint32_t(3)); })) - 0.5)))), Value((((y_24445 * (1.0 - (u_24449 * u_24449))) + 1.0) + (0.4 * num(({ const Value t44605[] = {s2_24442, Value(i_24448), Value((k_24446 + 2.0))}; call(G.hash_259, undefined, t44605, uint32_t(3)); })))))})})}; invoke(t44601, NM(2), SITE(28434), t44602, uint32_t(1)); }); });
}
} }
(void)({ const Value t44606 = P15_24438; ({ const Value t44607[] = {t_24447, wood4_24443, Value(Jmax(1.0, (0.1 * num(get(P15_24438, NM(264), SITE(28435))))))}; invoke(t44606, NM(275), SITE(28436), t44607, uint32_t(3)); }); });
(void)({ const Value t44608 = P15_24438; ({ const Value t44609[] = {listed({listed({listed({Value((x_24440 - r_24441)), Value(0.7)}), listed({Value((x_24440 - (r_24441 * 0.5))), Value((0.7 + (y_24445 * 0.75)))}), listed({Value(x_24440), Value((0.7 + y_24445))}), listed({Value((x_24440 + (r_24441 * 0.5))), Value((0.7 + (y_24445 * 0.75)))}), listed({Value((x_24440 + r_24441)), Value(0.7)})})}), wood4_24443, Value(Jmax(1.0, (0.09 * num(get(P15_24438, NM(264), SITE(28437))))))}; invoke(t44608, NM(275), SITE(28438), t44609, uint32_t(3)); }); });
return undefined;
}
// function 75090
Value w2774(const Call& c) { (void)c;   const double W9_24621 = num(c.fn->held_()[0]);  Value __24642 = c[0]; Value e_24643 = c[1]; 
return listed({listed({Value(((W9_24621 * num(e_24643)) / 12.0)), Value(3.3)}), listed({Value(((W9_24621 * num(e_24643)) / 12.0)), Value(4.2)})});
}
// G17 75286
double f2799(double n3_24842, double a2_24843, Value world_24818) { Globals& G = *now_; 
return (60.0 * num(({ const Value t45525[] = {get(world_24818, NM(136), SITE(28997)), Value((1821.0 + n3_24842)), Value((a2_24843 * 1.7))}; call(G.noise_260, undefined, t45525, uint32_t(3)); })));
}
// coastline 85118
Value f3036(Value K_26880, Value n3_26881, Value z_26882, Value i0_26883, Value N8_26884, Value x02_26885, Value dx_26886, Value SP_26887, Value Y_26888) { Globals& G = *now_; 
const Value t49815 = K_26880; needObject(t49815); Value c2_26889 = get(t49815, NM(159), SITE(31412)); Value css12_26890 = get(t49815, NM(262), SITE(31413)); Value mixc17_26891 = get(t49815, NM(263), SITE(31414)); Value L3_26892 = get(t49815, NM(191), SITE(31415)); Value f3_26893 = get(t49815, NM(201), SITE(31416)); Value dz_26894 = get(t49815, NM(313), SITE(31417)); Value land2_26895 = get(t49815, NM(79), SITE(31418)); Value world_26896 = get(t49815, NM(149), SITE(31419)); Value PY_26897 = get(t49815, NM(323), SITE(31420)); double m3_26898 = (num(f3_26893) / num(add(z_26882, dz_26894))); double G17_26899 = (less(z_26882, Value(5000.0), 1) ? 90.0 : 62.0); Value col_26900 = ({ const Value t49816 = K_26880; ({ const Value t49817[] = {z_26882, ({ const Value t49818 = L3_26892; ({ const Value t49819[] = {listed({Value(206.0), Value(200.0), Value(190.0)})}; invoke(t49818, NM(296), SITE(31421), t49819, uint32_t(1)); }); })}; invoke(t49816, NM(312), SITE(31422), t49817, uint32_t(2)); }); }); Value side7_26901 = ({ const Value t49820[] = {col_26900, get(L3_26892, NM(79), SITE(31423)), Value(0.28)}; call(mixc17_26891, undefined, t49820, uint32_t(3)); }); Value one9_26902 = Value(array()); Value two8_26903 = Value(array()); Value lit7_26904 = listed({Value(array()), Value(array()), Value(array())}); double a2_26905 = std::floor(((num(i0_26883) * num(dx_26886)) / G17_26899)); double b_26906 = std::ceil(((num(add(i0_26883, N8_26884)) * num(dx_26886)) / G17_26899));
{ Box* i_26908 = box(Value(a2_26905));
for (bool t49821 = false;; t49821 = true) { if (t49821) { i_26908 = box(i_26908->v); (i_26908->v = Value((num(i_26908->v) + 1.0)));
 } if (!less(i_26908->v, Value(b_26906), 2)) break;
{
double X_26910 = (num(i_26908->v) * G17_26899);
if ((((less(f3037(0.0, world_26896, n3_26881, i_26908), Value(0.72), 1) || (less(({ const Value t49822[] = {K_26880, Value(X_26910), TX(233)}; call(G.share4_2762, undefined, t49822, uint32_t(3)); }), Value(0.6), 0) && !truthy(({ const Value t49823[] = {K_26880, TX(61)}; call(G.either_2761, undefined, t49823, uint32_t(2)); })))) || less(({ const Value t49824[] = {K_26880, Value(X_26910), TX(2126)}; call(G.share4_2762, undefined, t49824, uint32_t(3)); }), Value(0.5), 1)) || less(({ const Value t49825[] = {K_26880, Value(X_26910), TX(2128)}; call(G.share4_2762, undefined, t49825, uint32_t(3)); }), Value(0.5), 1))) {
continue;
}
Value h0_26911 = ({ Value t49828 = get(element(get(land2_26895, NM(655), SITE(31424)), n3_26881), NM(202), SITE(31425)); element(t49828, ({ const Value t49826 = land2_26895; ({ const Value t49827[] = {n3_26881, f3_26893, Value(Jround((X_26910 / num(dx_26886))))}; invoke(t49826, NM(1414), SITE(31426), t49827, uint32_t(3)); }); })); });
if (less(h0_26911, Value(1.0), 0)) {
continue;
}
double much2_26912 = (0.3 + (0.9 * num(({ const Value t49829[] = {({ const Value t49830[] = {get(world_26896, NM(136), SITE(31427)), Value(1669.0), Value((X_26910 / 2600.0))}; call(G.noise_260, undefined, t49830, uint32_t(3)); }), Value((-0.2)), Value(0.5)}; call(G.ease_258, undefined, t49829, uint32_t(3)); })))); double w_26913 = ((18.0 + (26.0 * num(f3037(1.0, world_26896, n3_26881, i_26908)))) * m3_26898); double h4_26914 = ((16.0 + ((95.0 * Jpow(num(f3037(2.0, world_26896, n3_26881, i_26908)), 1.6)) * much2_26912)) * m3_26898); Value x_26915 = ({ const Value t49831 = K_26880; ({ const Value t49832[] = {Value(X_26910), z_26882}; invoke(t49831, NM(322), SITE(31428), t49832, uint32_t(2)); }); }); Value y_26916 = ({ const Value t49833[] = {h0_26911, z_26882}; call(PY_26897, undefined, t49833, uint32_t(2)); });
if ((h4_26914 < 2.0)) {
continue;
}
(void)({ const Value t49834 = (less(f3037(3.0, world_26896, n3_26881, i_26908), Value(0.5), 0) ? one9_26902 : two8_26903); ({ const Value t49835[] = {listed({x_26915, y_26916, Value(w_26913), Value(h4_26914)})}; invoke(t49834, NM(2), SITE(31429), t49835, uint32_t(1)); }); });
if (less(get(L3_26892, NM(223), SITE(31430)), Value(0.02), 1)) {
{ double e_26918 = 0.0;
for (; (e_26918 < Jmin(9.0, ((h4_26914 * w_26913) / 26.0))); (e_26918 = (e_26918 + 1.0))) {
{
Value g_26919 = ({ const Value t49837[] = {i_26908->v, Value(e_26918), n3_26881}; call(G.hash_259, undefined, t49837, uint32_t(3)); }); Value on13_26920 = (less(g_26919, Value(0.55), 0) ? ({ const Value t49838 = L3_26892; ({ const Value t49839[] = {g_26919, ({ const Value t49840[] = {i_26908->v, Value(e_26918), Value(5.0)}; call(G.hash_259, undefined, t49840, uint32_t(3)); })}; invoke(t49838, NM(298), SITE(31431), t49839, uint32_t(2)); }); }) : Value(0.0));
if (less(on13_26920, Value(0.06), 1)) {
(void)({ const Value t49841 = element(lit7_26904, Jmin(2.0, double(i32((num(on13_26920) * 3.0)) | i32(0.0)))); ({ const Value t49842[] = {({ Value t49844 = add(x_26915, Value(1.0)); add(t49844, Value(((w_26913 - 2.0) * num(({ const Value t49843[] = {i_26908->v, Value(e_26918), Value(7.0)}; call(G.hash_259, undefined, t49843, uint32_t(3)); }))))); }), Value(({ double t49846 = ((num(y_26916) - h4_26914) + 1.0); (t49846 + ((h4_26914 - 2.0) * num(({ const Value t49845[] = {i_26908->v, Value(e_26918), Value(8.0)}; call(G.hash_259, undefined, t49845, uint32_t(3)); })))); }))}; invoke(t49841, NM(2), SITE(31432), t49842, uint32_t(2)); }); });
}
}
} }
}
}
} }
Value all6_26907 = ({ Arr* t49847 = array(2); spread(t49847, one9_26902); spread(t49847, two8_26903); Value{t49847}; });
if (!truthy(lengthOf(all6_26907, SITE(31433)))) {
return undefined;
}
for (Walk t49848(listed({listed({one9_26902, col_26900}), listed({two8_26903, ({ const Value t49850[] = {col_26900, get(L3_26892, NM(302), SITE(31434)), Value(0.2)}; call(mixc17_26891, undefined, t49850, uint32_t(3)); })})})); t49848.next();) { const Value t49849 = listOf(t49848.now()); Value l_26921 = element(t49849, 0.0); Value q2_26922 = element(t49849, 1.0);
{
(void)({ const Value t49851 = c2_26889; invoke(t49851, NM(179), SITE(31435), nullptr, uint32_t(0)); });
for (Walk t49852(l_26921); t49852.next();) { const Value t49853 = listOf(t49852.now()); Value x_26923 = element(t49853, 0.0); Value y_26924 = element(t49853, 1.0); Value w_26925 = element(t49853, 2.0); Value h4_26926 = element(t49853, 3.0);
(void)({ const Value t49854 = c2_26889; ({ const Value t49855[] = {x_26923, Value((num(y_26924) - num(h4_26926))), w_26925, add(h4_26926, Value(1.0))}; invoke(t49854, NM(244), SITE(31436), t49855, uint32_t(4)); }); });
}
(void)({ const Value t49857 = ({ const Value t49856[] = {q2_26922}; call(css12_26890, undefined, t49856, uint32_t(1)); }); set(c2_26889, NM(27), t49857, SITE(31437)); t49857; });
(void)({ const Value t49858 = c2_26889; invoke(t49858, NM(181), SITE(31438), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t49859 = c2_26889; invoke(t49859, NM(179), SITE(31439), nullptr, uint32_t(0)); });
for (Walk t49860(all6_26907); t49860.next();) { const Value t49861 = listOf(t49860.now()); Value x_26927 = element(t49861, 0.0); Value y_26928 = element(t49861, 1.0); Value w_26929 = element(t49861, 2.0); Value h4_26930 = element(t49861, 3.0);
(void)({ const Value t49862 = c2_26889; ({ const Value t49863[] = {add(x_26927, Value((num(w_26929) * 0.72))), Value((num(y_26928) - num(h4_26930))), Value((num(w_26929) * 0.28)), h4_26930}; invoke(t49862, NM(244), SITE(31440), t49863, uint32_t(4)); }); });
}
(void)({ const Value t49865 = ({ const Value t49864[] = {side7_26901, Value(0.8)}; call(css12_26890, undefined, t49864, uint32_t(2)); }); set(c2_26889, NM(27), t49865, SITE(31441)); t49865; });
(void)({ const Value t49866 = c2_26889; invoke(t49866, NM(181), SITE(31442), nullptr, uint32_t(0)); });
if (less(z_26882, Value(5000.0), 0)) {
{
(void)({ const Value t49867 = c2_26889; invoke(t49867, NM(179), SITE(31443), nullptr, uint32_t(0)); });
for (Walk t49868(all6_26907); t49868.next();) { const Value t49869 = listOf(t49868.now()); Value x_26931 = element(t49869, 0.0); Value y_26932 = element(t49869, 1.0); Value w_26933 = element(t49869, 2.0); Value h4_26934 = element(t49869, 3.0);
{
(void)({ const Value t49870 = c2_26889; ({ const Value t49871[] = {x_26931, y_26932}; invoke(t49870, NM(186), SITE(31444), t49871, uint32_t(2)); }); });
(void)({ const Value t49872 = c2_26889; ({ const Value t49873[] = {x_26931, Value((num(y_26932) - num(h4_26934)))}; invoke(t49872, NM(185), SITE(31445), t49873, uint32_t(2)); }); });
(void)({ const Value t49874 = c2_26889; ({ const Value t49875[] = {add(x_26931, w_26933), Value((num(y_26932) - num(h4_26934)))}; invoke(t49874, NM(185), SITE(31446), t49875, uint32_t(2)); }); });
(void)({ const Value t49876 = c2_26889; ({ const Value t49877[] = {add(x_26931, w_26933), y_26932}; invoke(t49876, NM(185), SITE(31447), t49877, uint32_t(2)); }); });
}
}
(void)({ const double t49878 = 0.7; set(c2_26889, NM(182), Value(t49878), SITE(31448)); t49878; });
(void)({ const Value t49883 = ({ const Value t49879[] = {({ const Value t49880[] = {get(K_26880, NM(49), SITE(31449)), get(L3_26892, NM(302), SITE(31450)), Value((0.3 + (0.7 * num(({ const Value t49881 = K_26880; ({ const Value t49882[] = {z_26882}; invoke(t49881, NM(318), SITE(31451), t49882, uint32_t(1)); }); })))))}; call(mixc17_26891, undefined, t49880, uint32_t(3)); }), Value(0.55)}; call(css12_26890, undefined, t49879, uint32_t(2)); }); set(c2_26889, NM(178), t49883, SITE(31452)); t49883; });
(void)({ const Value t49884 = c2_26889; invoke(t49884, NM(183), SITE(31453), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t49885 = lit7_26904; ({ const Value t49886[] = {Value(function(w3038, "", 2, {c2_26889, css12_26890, mixc17_26891}, 2))}; invoke(t49885, NM(21), SITE(31454), t49886, uint32_t(1)); }); });
return undefined;
}
// side7 93753
Value f3330(Value X_29170, double d_29171, double u_29172, Value l_29165, Value h4_29162, Value world_29155) { Globals& G = *now_; 
(void)({ const Value t55145 = l_29165; ({ const Value t55146[] = {listed({X_29170, Value((num(f3329(X_29170, world_29155)) - 2.0))})}; invoke(t55145, NM(2), SITE(34599), t55146, uint32_t(1)); }); });
(void)({ const Value t55147 = l_29165; ({ const Value t55148[] = {listed({X_29170, add(f3329(X_29170, world_29155), Value(6.2))})}; invoke(t55147, NM(2), SITE(34600), t55148, uint32_t(1)); }); });
{ double e_29173 = 0.0;
for (; (e_29173 <= 12.0); (e_29173 = (e_29173 + 1.0))) {
{
double H6_29174 = (6.2 + (e_29173 * 2.4));
(void)({ const Value t55150 = l_29165; ({ const Value t55151[] = {listed({add(X_29170, Value((d_29171 * ({ double t55153 = ((0.4 + (H6_29174 * 0.16)) + (1.3 * num(({ const Value t55152[] = {get(h4_29162, NM(136), SITE(34601)), Value((7700.0 + u_29172)), Value((H6_29174 / 5.0))}; call(G.noise_260, undefined, t55152, uint32_t(3)); })))); (t55153 - (truthy(e_29173) ? 0.0 : 0.4)); })))), add(f3329(X_29170, world_29155), Value(H6_29174))})}; invoke(t55150, NM(2), SITE(34602), t55151, uint32_t(1)); }); });
}
} }
return undefined;
}
// function 94387
Value w3400(const Call& c) { (void)c;   const double r_29610 = num(c.fn->held_()[0]); const Value li_29612 = c.fn->held_()[1];  Value g_29613 = c[0]; 
return f3393(g_29613, r_29610, li_29612);
}
// lockWalls 94788
Value f3408(Value K_29725) { Globals& G = *now_; 
for (Walk t56179(({ const Value t56180[] = {K_29725}; call(G.seen_3078, undefined, t56180, uint32_t(1)); })); t56179.next();) { Value q2_29726 = t56179.now();
{
Value S37_29727 = ({ const Value t56181[] = {get(K_29725, NM(149), SITE(35319)), q2_29726}; call(G.lockState_2914, undefined, t56181, uint32_t(2)); }); const Value t56182 = K_29725; needObject(t56182); Value c2_29728 = get(t56182, NM(159), SITE(35320)); Value f3_29729 = get(t56182, NM(201), SITE(35321)); Value dz_29730 = get(t56182, NM(313), SITE(35322)); Value PX_29731 = get(t56182, NM(322), SITE(35323)); Value PY_29732 = get(t56182, NM(323), SITE(35324)); Value world_29733 = get(t56182, NM(149), SITE(35325)); double m1_29734 = (num(f3_29729) / num(add(G.Z1_3065, dz_29730))); double m0_29735 = (num(f3_29729) / num(add(G.Z0_3064, dz_29730))); double a2_29737 = ({ Value t56183 = get(q2_29726, NM(125), SITE(35326)); Jmax(num(t56183), (num(get(K_29725, NM(147), SITE(35327))) - 14.0)); }); double b_29738 = ({ Value t56184 = get(q2_29726, NM(126), SITE(35328)); Jmin(num(t56184), num(add(get(K_29725, NM(148), SITE(35329)), Value(14.0)))); }); bool stone3_29739 = !equal(get(q2_29726, NM(57), SITE(35330)), TX(1511)); Value cold3_29740 = ({ const Value t56185[] = {Value(0.0)}; call(G.tone_3075, undefined, t56185, uint32_t(1)); });
if (!stone3_29739) {
(void)f3414(K_29725, q2_29726, a2_29737, b_29738);
} else {
(void)f3417(K_29725, q2_29726, a2_29737, b_29738);
}
{ double i_29742 = 0.0;
for (; ({ double t56187 = i_29742; less(Value(t56187), get(q2_29726, NM(1620), SITE(35331)), 0); }); (i_29742 = (i_29742 + 1.0))) {
{
Value x02_29743 = ({ Value t56188 = get(q2_29726, NM(1619), SITE(35332)); element(t56188, i_29742); }); Value x12_29744 = ({ Value t56189 = get(q2_29726, NM(1619), SITE(35333)); element(t56189, (i_29742 + 1.0)); });
if ((less(x12_29744, Value(a2_29737), 0) || less(x02_29743, Value(b_29738), 1))) {
continue;
}
Value p_29745 = ({ Value t56190 = get(S37_29727, NM(253), SITE(35334)); element(t56190, i_29742); }); Value T5_29746 = (truthy(get(q2_29726, NM(114), SITE(35335))) ? ({ const Value t56191[] = {p_29745}; call(G.tone_3075, undefined, t56191, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)})); double n3_29747 = Jround(({ double t56192 = (num(x12_29744) - num(x02_29743)); (t56192 / G.P12_3072); })); double W9_29748 = ((num(x12_29744) - num(x02_29743)) / n3_29747); Value u_29749 = ({ const Value t56193[] = {q2_29726, Value(i_29742)}; call(G.role_3076, undefined, t56193, uint32_t(2)); });
{ double j_29756 = 0.0;
for (; (j_29756 < n3_29747); (j_29756 = (j_29756 + 1.0))) {
{
Value X_29757 = add(x02_29743, Value(((j_29756 + 0.5) * W9_29748))); Value k_29758 = ({ const Value t56195[] = {q2_29726, Value(i_29742), Value(j_29756)}; call(G.panelAt_3087, undefined, t56195, uint32_t(3)); }); double sd_29759 = (equal(k_29758, TX(2251)) ? i_29742 : ({ double t56202 = Jmod(num(({ Value t56198 = ({ Value t56197 = ({ const Value t56196[] = {q2_29726}; call(G.sum2_3088, undefined, t56196, uint32_t(1)); }); add(t56197, Value((i_29742 * 5.0))); }); add(t56198, Value(j_29756)); })), 8.0); (t56202 + (!equal(k_29758, TX(2250)) ? 0.0 : (equal(({ Value t56200; t56200 = ({ const Value t56201 = get(q2_29726, NM(1618), SITE(35337)); if (t56201.none()) goto L56199; get(t56201, NM(57), SITE(35338)); }); L56199: t56200; }), TX(1875)) ? 8.0 : (less(get(q2_29726, NM(114), SITE(35336)), Value(0.0), 0) ? 16.0 : 0.0)))); }));
if ((less(add(X_29757, Value(7.0)), Value(a2_29737), 0) || ((num(X_29757) - 7.0) > b_29738))) {
continue;
}
Value x_29760 = ({ const Value t56203[] = {X_29757, G.Z1_3065}; call(PX_29731, undefined, t56203, uint32_t(2)); }); Value y_29761 = ({ const Value t56204[] = {f3409(X_29757, world_29733), G.Z1_3065}; call(PY_29732, undefined, t56204, uint32_t(2)); });
(void)({ const Value t56205[] = {K_29725, glue({TX(2252), k_29758, TX(583), Value(sd_29759)}), Value(12.02), Value(0.0), Value(G.H3_3066), x_29760, y_29761, Value(((m1_29734 * W9_29748) / 12.0)), Value(function(w3410, "", 1, {k_29758, Value(sd_29759)}, 2)), Value(0.3)}; call(G.lay_6823, undefined, t56205, uint32_t(10)); });
(void)f3411(K_29725, q2_29726, S37_29727, Value(i_29742), k_29758, X_29757, x_29760, y_29761, ((m1_29734 * W9_29748) / 12.0), p_29745, T5_29746);
}
} }
double l_29750 = Jmax(num(x02_29743), a2_29737); double r_29751 = Jmin(num(x12_29744), b_29738); double beat3_29752 = ((std::fabs(num(({ Value t56206 = get(S37_29727, NM(247), SITE(35340)); element(t56206, i_29742); }))) > 0.012) ? (0.5 + (0.5 * std::sin((num(get(K_29725, NM(153), SITE(35339))) * 7.0)))) : 0.0);
(void)({ const Value t56207 = c2_29728; invoke(t56207, NM(179), SITE(35341), nullptr, uint32_t(0)); });
(void)({ const Value t56208 = c2_29728; ({ const Value t56209[] = {({ const Value t56210[] = {Value(l_29750), G.Z1_3065}; call(PX_29731, undefined, t56210, uint32_t(2)); }), ({ const Value t56211[] = {({ Value t56212 = f3409(Value(l_29750), world_29733); add(t56212, Value(G.H3_3066)); }), G.Z1_3065}; call(PY_29732, undefined, t56211, uint32_t(2)); })}; invoke(t56208, NM(186), SITE(35342), t56209, uint32_t(2)); }); });
(void)({ const Value t56213 = c2_29728; ({ const Value t56214[] = {({ const Value t56215[] = {Value(r_29751), G.Z1_3065}; call(PX_29731, undefined, t56215, uint32_t(2)); }), ({ const Value t56216[] = {({ Value t56217 = f3409(Value(r_29751), world_29733); add(t56217, Value(G.H3_3066)); }), G.Z1_3065}; call(PY_29732, undefined, t56216, uint32_t(2)); })}; invoke(t56213, NM(185), SITE(35343), t56214, uint32_t(2)); }); });
(void)({ const Value t56218 = c2_29728; ({ const Value t56219[] = {({ const Value t56220[] = {Value(r_29751), G.Z1_3065}; call(PX_29731, undefined, t56220, uint32_t(2)); }), ({ const Value t56221[] = {f3409(Value(r_29751), world_29733), G.Z1_3065}; call(PY_29732, undefined, t56221, uint32_t(2)); })}; invoke(t56218, NM(185), SITE(35344), t56219, uint32_t(2)); }); });
(void)({ const Value t56222 = c2_29728; ({ const Value t56223[] = {({ const Value t56224[] = {Value(l_29750), G.Z1_3065}; call(PX_29731, undefined, t56224, uint32_t(2)); }), ({ const Value t56225[] = {f3409(Value(l_29750), world_29733), G.Z1_3065}; call(PY_29732, undefined, t56225, uint32_t(2)); })}; invoke(t56222, NM(185), SITE(35345), t56223, uint32_t(2)); }); });
(void)({ const Value t56226 = c2_29728; invoke(t56226, NM(184), SITE(35346), nullptr, uint32_t(0)); });
{ double j_29763 = 0.0;
for (; (j_29763 < n3_29747); (j_29763 = (j_29763 + 1.0))) {
if (equal(({ const Value t56228[] = {q2_29726, Value(i_29742), Value(j_29763)}; call(G.panelAt_3087, undefined, t56228, uint32_t(3)); }), TX(198))) {
for (Walk t56229(listed({Value((-5.1)), Value(0.5)})); t56229.next();) { Value e_29764 = t56229.now();
{
Value X_29765 = add(add(x02_29743, Value(((j_29763 + 0.5) * W9_29748))), e_29764);
if ((less(add(X_29765, Value(5.0)), Value(l_29750), 0) || less(X_29765, Value(r_29751), 1))) {
continue;
}
Value y_29766 = ({ const Value t56230[] = {add(f3409(X_29765, world_29733), Value(4.75)), G.Z1_3065}; call(PY_29732, undefined, t56230, uint32_t(2)); }); double h4_29767 = (3.0 * m1_29734);
(void)({ const Value t56231 = c2_29728; ({ const Value t56232[] = {({ const Value t56233[] = {X_29765, G.Z1_3065}; call(PX_29731, undefined, t56233, uint32_t(2)); }), y_29766}; invoke(t56231, NM(186), SITE(35347), t56232, uint32_t(2)); }); });
(void)({ const Value t56234 = c2_29728; ({ const Value t56235[] = {({ const Value t56236[] = {X_29765, G.Z1_3065}; call(PX_29731, undefined, t56236, uint32_t(2)); }), add(y_29766, Value(h4_29767))}; invoke(t56234, NM(185), SITE(35348), t56235, uint32_t(2)); }); });
(void)({ const Value t56237 = c2_29728; ({ const Value t56238[] = {({ const Value t56239[] = {add(X_29765, Value(4.6)), G.Z1_3065}; call(PX_29731, undefined, t56239, uint32_t(2)); }), add(y_29766, Value(h4_29767))}; invoke(t56237, NM(185), SITE(35349), t56238, uint32_t(2)); }); });
(void)({ const Value t56240 = c2_29728; ({ const Value t56241[] = {({ const Value t56242[] = {add(X_29765, Value(4.6)), G.Z1_3065}; call(PX_29731, undefined, t56242, uint32_t(2)); }), y_29766}; invoke(t56240, NM(185), SITE(35350), t56241, uint32_t(2)); }); });
(void)({ const Value t56243 = c2_29728; invoke(t56243, NM(184), SITE(35351), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t56246 = ({ const Value t56244 = K_29725; ({ const Value t56245[] = {T5_29746, Value(((0.06 + (0.2 * (1.0 - num(p_29745)))) + (0.08 * beat3_29752)))}; invoke(t56244, NM(262), SITE(35352), t56245, uint32_t(2)); }); }); set(c2_29728, NM(27), t56246, SITE(35353)); t56246; });
(void)({ const Value t56247 = c2_29728; ({ const Value t56248[] = {TX(284)}; invoke(t56247, NM(181), SITE(35354), t56248, uint32_t(1)); }); });
(void)({ const Value t56249 = c2_29728; invoke(t56249, NM(179), SITE(35355), nullptr, uint32_t(0)); });
(void)({ const Value t56250 = c2_29728; ({ const Value t56251[] = {({ const Value t56252[] = {Value(l_29750), G.Z0_3064}; call(PX_29731, undefined, t56252, uint32_t(2)); }), ({ const Value t56253[] = {({ Value t56254 = f3409(Value(l_29750), world_29733); add(t56254, Value(G.H3_3066)); }), G.Z0_3064}; call(PY_29732, undefined, t56253, uint32_t(2)); })}; invoke(t56250, NM(186), SITE(35356), t56251, uint32_t(2)); }); });
(void)({ const Value t56255 = c2_29728; ({ const Value t56256[] = {({ const Value t56257[] = {Value(r_29751), G.Z0_3064}; call(PX_29731, undefined, t56257, uint32_t(2)); }), ({ const Value t56258[] = {({ Value t56259 = f3409(Value(r_29751), world_29733); add(t56259, Value(G.H3_3066)); }), G.Z0_3064}; call(PY_29732, undefined, t56258, uint32_t(2)); })}; invoke(t56255, NM(185), SITE(35357), t56256, uint32_t(2)); }); });
(void)({ const Value t56260 = c2_29728; ({ const Value t56261[] = {({ const Value t56262[] = {Value(r_29751), G.Z1_3065}; call(PX_29731, undefined, t56262, uint32_t(2)); }), ({ const Value t56263[] = {({ Value t56264 = f3409(Value(r_29751), world_29733); add(t56264, Value(G.H3_3066)); }), G.Z1_3065}; call(PY_29732, undefined, t56263, uint32_t(2)); })}; invoke(t56260, NM(185), SITE(35358), t56261, uint32_t(2)); }); });
(void)({ const Value t56265 = c2_29728; ({ const Value t56266[] = {({ const Value t56267[] = {Value(l_29750), G.Z1_3065}; call(PX_29731, undefined, t56267, uint32_t(2)); }), ({ const Value t56268[] = {({ Value t56269 = f3409(Value(l_29750), world_29733); add(t56269, Value(G.H3_3066)); }), G.Z1_3065}; call(PY_29732, undefined, t56268, uint32_t(2)); })}; invoke(t56265, NM(185), SITE(35359), t56266, uint32_t(2)); }); });
(void)({ const Value t56270 = c2_29728; invoke(t56270, NM(184), SITE(35360), nullptr, uint32_t(0)); });
(void)({ const Value t56272 = ({ const Value t56271[] = {K_29725, listed({Value(120.0), Value(126.0), Value(132.0)}), Value(0.62), T5_29746}; call(G.lit5_3074, undefined, t56271, uint32_t(4)); }); set(c2_29728, NM(27), t56272, SITE(35361)); t56272; });
(void)({ const Value t56273 = c2_29728; invoke(t56273, NM(181), SITE(35362), nullptr, uint32_t(0)); });
double zl_29753 = 33.0; Value y02_29754 = ({ const Value t56274[] = {Value((num(({ Value t56275 = f3409(Value(l_29750), world_29733); add(t56275, Value(G.H3_3066)); })) - 0.06)), Value(zl_29753)}; call(PY_29732, undefined, t56274, uint32_t(2)); }); Value y12_29755 = ({ const Value t56276[] = {Value((num(({ Value t56277 = f3409(Value(r_29751), world_29733); add(t56277, Value(G.H3_3066)); })) - 0.06)), Value(zl_29753)}; call(PY_29732, undefined, t56276, uint32_t(2)); });
(void)({ const Value t56278 = c2_29728; invoke(t56278, NM(179), SITE(35363), nullptr, uint32_t(0)); });
{ double X_29768 = (std::ceil((l_29750 / 6.0)) * 6.0);
for (; (X_29768 < r_29751); (void)(X_29768 = (X_29768 + 6.0))) {
{
if ((({ double t56280 = (X_29768 - 1.9); less(Value(t56280), add(x02_29743, Value(1.0)), 0); }) || ({ double t56281 = (X_29768 + 1.9); (t56281 > (num(x12_29744) - 1.0)); }))) {
continue;
}
(void)({ const Value t56282 = c2_29728; ({ const Value t56283[] = {({ const Value t56284[] = {Value((X_29768 - 1.9)), Value(zl_29753)}; call(PX_29731, undefined, t56284, uint32_t(2)); }), ({ const Value t56285[] = {Value((num(({ Value t56286 = f3409(Value(X_29768), world_29733); add(t56286, Value(G.H3_3066)); })) - 0.06)), Value(zl_29753)}; call(PY_29732, undefined, t56285, uint32_t(2)); })}; invoke(t56282, NM(186), SITE(35364), t56283, uint32_t(2)); }); });
(void)({ const Value t56287 = c2_29728; ({ const Value t56288[] = {({ const Value t56289[] = {Value((X_29768 + 1.9)), Value(zl_29753)}; call(PX_29731, undefined, t56289, uint32_t(2)); }), ({ const Value t56290[] = {Value((num(({ Value t56291 = f3409(Value(X_29768), world_29733); add(t56291, Value(G.H3_3066)); })) - 0.06)), Value(zl_29753)}; call(PY_29732, undefined, t56290, uint32_t(2)); })}; invoke(t56287, NM(185), SITE(35365), t56288, uint32_t(2)); }); });
}
} }
(void)({ const Value t56296 = ({ const Value t56292 = K_29725; ({ const Value t56293[] = {({ const Value t56294 = K_29725; ({ const Value t56295[] = {T5_29746, G.WHITE20_3068, Value(0.45)}; invoke(t56294, NM(263), SITE(35366), t56295, uint32_t(3)); }); }), Value(0.95)}; invoke(t56292, NM(262), SITE(35367), t56293, uint32_t(2)); }); }); set(c2_29728, NM(178), t56296, SITE(35368)); t56296; });
(void)({ const double t56297 = Jmax(1.4, (0.14 * m0_29735)); set(c2_29728, NM(182), Value(t56297), SITE(35369)); t56297; });
(void)({ const Value t56298 = c2_29728; invoke(t56298, NM(183), SITE(35370), nullptr, uint32_t(0)); });
(void)({ const Value t56301 = ({ const Value t56299 = K_29725; ({ const Value t56300[] = {T5_29746, Value(0.22)}; invoke(t56299, NM(262), SITE(35371), t56300, uint32_t(2)); }); }); set(c2_29728, NM(178), t56301, SITE(35372)); t56301; });
(void)({ const double t56302 = Jmax(5.0, (0.7 * m0_29735)); set(c2_29728, NM(182), Value(t56302), SITE(35373)); t56302; });
(void)({ const Value t56303 = c2_29728; invoke(t56303, NM(183), SITE(35374), nullptr, uint32_t(0)); });
(void)({ y02_29754; undefined; });
(void)({ y12_29755; undefined; });
(void)({ u_29749; undefined; });
}
} }
for (Walk t56304(get(q2_29726, NM(1619), SITE(35375))); t56304.next();) { Value x_29769 = t56304.now();
if ((less(x_29769, Value((a2_29737 - 4.0)), 1) && less(x_29769, Value((b_29738 + 4.0)), 0))) {
(void)f3419(K_29725, q2_29726, S37_29727, x_29769);
}
}
(void)({ cold3_29740; undefined; });
}
}
return undefined;
}
// fronts13 97085
Value f3505(Value K_30483) { Globals& G = *now_; 
Box* mat5_30500 = box();
if (!truthy(({ const Value t57926[] = {K_30483, TX(61)}; call(G.either2_3160, undefined, t57926, uint32_t(2)); }))) {
return undefined;
}
const Value t57927 = K_30483; needObject(t57927); Value world_30484 = get(t57927, NM(149), SITE(36361)); Value right_30485 = get(t57927, NM(326), SITE(36362)); Value box10_30486 = get(t57927, NM(112), SITE(36363)); Value PX_30487 = get(t57927, NM(322), SITE(36364)); Value PY_30488 = get(t57927, NM(323), SITE(36365)); Value f3_30489 = get(t57927, NM(201), SITE(36366)); Value dz_30490 = get(t57927, NM(313), SITE(36367)); Value s2_30491 = get(t57927, NM(78), SITE(36368)); Value around2_30492 = get(t57927, NM(217), SITE(36369)); Value clearOf_30493 = get(t57927, NM(331), SITE(36370)); Value c2_30494 = get(t57927, NM(159), SITE(36371)); Value L3_30495 = get(t57927, NM(191), SITE(36372)); double z_30496 = 60.0; double m3_30497 = (num(f3_30489) / num(add(Value(z_30496), dz_30490))); double G17_30498 = 21.0; Value ink2_30499 = ({ const Value t57928 = K_30483; ({ const Value t57929[] = {get(K_30483, NM(49), SITE(36373)), Value(0.7)}; invoke(t57928, NM(262), SITE(36374), t57929, uint32_t(2)); }); }); mat5_30500->v = Value(function(w3506, "mat5", 1, {K_30483, Value(reinterpret_cast<uint64_t>(mat5_30500), 0)}, 2));
(void)({ const Value t57930 = Value(function(w3507, "", 1, {K_30483, L3_30495}, 2)); set(mat5_30500->v, NM(1664), t57930, SITE(36375)); t57930; });
{ Box* i_30503 = box(Value((std::floor(((num(s2_30491) - ((({ Value t57933 = ({ const Value t57932[] = {s2_30491, Value(z_30496)}; call(PX_30487, undefined, t57932, uint32_t(2)); }); (num(t57933) - num(get(box10_30486, NM(7), SITE(36376)))); }) + 60.0) / m3_30497)) / G17_30498)) - 1.0)));
for (bool t57931 = false;; t57931 = true) { if (t57931) { i_30503 = box(i_30503->v); (i_30503->v = Value((num(i_30503->v) + 1.0)));
 } if (!({ Value t57935 = i_30503->v; less(t57935, Value(std::ceil((num(add(s2_30491, Value((((num(right_30485) - num(({ const Value t57934[] = {s2_30491, Value(z_30496)}; call(PX_30487, undefined, t57934, uint32_t(2)); }))) + 40.0) / m3_30497)))) / G17_30498))), 2); })) break;
{
double X_30504 = (num(i_30503->v) * G17_30498); Value r_30505 = Value(function(w3508, "r", 1, {world_30484, Value(reinterpret_cast<uint64_t>(i_30503), 0)}, 2)); Value t_30506 = ({ const Value t57936[] = {K_30483, Value(X_30504)}; call(G.homeAt_373, undefined, t57936, uint32_t(2)); });
if (truthy(({ const bool t57940 = ((!truthy(t_30506) || less(f3508(Value(0.0), world_30484, i_30503), Value(0.92), 1)) || !truthy(({ const Value t57937[] = {Value((X_30504 + (G17_30498 / 2.0))), Value(28.0)}; call(clearOf_30493, undefined, t57937, uint32_t(2)); }))); t57940 ? Value(t57940) : ({ const Value t57938 = around2_30492; ({ const Value t57939[] = {Value(function(w3509, "", 1, {Value(X_30504), Value(G17_30498)}, 2))}; invoke(t57938, NM(56), SITE(36377), t57939, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const double t57941 = 0.9; set(c2_30494, NM(182), Value(t57941), SITE(36378)); t57941; });
(void)({ const Value t57942 = ink2_30499; set(c2_30494, NM(178), t57942, SITE(36379)); t57942; });
Value P15_30507 = ({ const Value t57943[] = {K_30483, ({ const Value t57944[] = {Value(X_30504), Value(z_30496)}; call(PX_30487, undefined, t57944, uint32_t(2)); }), add(({ const Value t57945[] = {({ const Value t57946 = world_30484; ({ const Value t57947[] = {Value((X_30504 + (G17_30498 / 2.0)))}; invoke(t57946, NM(42), SITE(36380), t57947, uint32_t(1)); }); }), Value(z_30496)}; call(PY_30488, undefined, t57945, uint32_t(2)); }), Value(2.0)), Value(m3_30497), ink2_30499}; call(G.pen5_2492, undefined, t57943, uint32_t(5)); });
(void)({ Value t57949 = i_30503->v; f3510(K_30483, P15_30507, r_30505, mat5_30500->v, num(t57949), G17_30498, ({ Value t57948 = G.SIGNS_3181; element(t57948, Jmod((Jmod((num(i_30503->v) * 7.0), 17.0) + 17.0), 17.0)); })); });
}
} }
return undefined;
}
Value w3505(const Call& c) { (void)c;  return Value(f3505(c[0])); }
// function 98921
Value w3612(const Call& c) { (void)c;     Value v_31322 = c[0]; 
return Value((num(v_31322) * 0.8));
}
// function 104571
Value w3797(const Call& c) { (void)c;     Value q3_32739 = c[0]; 
return Value((truthy(get(q3_32739, NM(1585), SITE(39220))) ? 1.0 : 0.0));
}
// function 105551
Value w3964(const Call& c) { (void)c;   const Value S37_33920 = c.fn->held_()[0];  Value e_33942 = c[0]; Value i_33943 = c[1]; 
return element(S37_33920, i_33943);
}
// function 105596
Value w3992(const Call& c) { (void)c;   const Value o_33978 = c.fn->held_()[0];   
return get(o_33978, NM(487), SITE(40691));
}
// slab2 105937
Value f4006(Value T5_34140, Value sc_34141, Value L3_34142, Value i_34143, Value S37_34144) { Globals& G = *now_; 
const Value t65831 = T5_34140; needObject(t65831); Value a2_34145 = get(t65831, NM(125), SITE(40830)); Value box10_34146 = get(t65831, NM(112), SITE(40831)); Value m3_34147 = get(i_34143, NM(78), SITE(40832)); Value R4_34148 = ({ const Value t65832[] = {S37_34144}; call(G.rimOf_609, undefined, t65832, uint32_t(1)); }); Value n3_34149 = lengthOf(R4_34148, SITE(40833)); double mid5_34152 = (num(({ Value t65833 = get(S37_34144, NM(911), SITE(40834)); add(t65833, get(S37_34144, NM(912), SITE(40835))); })) / 2.0);
if (truthy(get(S37_34144, NM(407), SITE(40836)))) {
{
Value y_34156 = ({ Value t65836 = ({ const Value t65834 = S37_34144; ({ const Value t65835[] = {Value(mid5_34152)}; invoke(t65834, NM(202), SITE(40837), t65835, uint32_t(1)); }); }); add(t65836, get(S37_34144, NM(152), SITE(40838))); }); Value r_34157 = add(y_34156, get(S37_34144, NM(407), SITE(40839))); Value x02_34158 = add(m3_34147, get(S37_34144, NM(125), SITE(40840))); Value x12_34159 = add(m3_34147, get(S37_34144, NM(126), SITE(40841))); double N8_34160 = (less(element(get(S37_34144, NM(13), SITE(40842)), 2.0), Value(120.0), 0) ? 5.0 : 7.0);
for (Walk t65837(listed({listed({Value((num(get(S37_34144, NM(911), SITE(40843))) - 0.3)), Value(1.0), Value(0.0)}), listed({add(get(S37_34144, NM(912), SITE(40844)), Value(0.3)), Value(0.84), Value(3.0)})})); t65837.next();) { const Value t65838 = listOf(t65837.now()); Value o_34163 = element(t65838, 0.0); Value k_34164 = element(t65838, 1.0); Value q2_34165 = element(t65838, 2.0);
{ double e_34166 = 0.0;
for (; (e_34166 < N8_34160); (e_34166 = (e_34166 + 1.0))) {
{
Value s2_34167 = ({ const Value t65840[] = {Value((num(x02_34158) - 0.3)), add(x12_34159, Value(0.3)), Value((e_34166 / N8_34160))}; call(G.mix3_256, undefined, t65840, uint32_t(3)); }); Value t_34168 = ({ const Value t65841[] = {Value((num(x02_34158) - 0.3)), add(x12_34159, Value(0.3)), Value(((e_34166 + 1.0) / N8_34160))}; call(G.mix3_256, undefined, t65841, uint32_t(3)); });
Value l_34169 = listed({({ const Value t65842[] = {s2_34167, o_34163, Value((num(y_34156) - 0.12))}; call(a2_34145, undefined, t65842, uint32_t(3)); }), ({ const Value t65843[] = {t_34168, o_34163, Value((num(y_34156) - 0.12))}; call(a2_34145, undefined, t65843, uint32_t(3)); }), ({ const Value t65844[] = {t_34168, Value(mid5_34152), r_34157}; call(a2_34145, undefined, t65844, uint32_t(3)); }), ({ const Value t65845[] = {s2_34167, Value(mid5_34152), r_34157}; call(a2_34145, undefined, t65845, uint32_t(3)); })});
(void)({ const Value t65846 = L3_34142; ({ Arr* t65847 = array(3); spread(t65847, (truthy(q2_34165) ? l_34169 : ({ const Value t65848 = l_34169; invoke(t65848, NM(221), SITE(40845), nullptr, uint32_t(0)); }))); t65847->push(f4008(({ const Value t65849[] = {get(S37_34144, NM(13), SITE(40846)), Value((num(k_34164) * f4009(add(Value(e_34166), q2_34165))))}; call(G.dim4_3550, undefined, t65849, uint32_t(2)); }), sc_34141)); t65847->push(Value(3.0)); const Value t65847r = invoke(t65846, NM(1660), SITE(40847), t65847->a, uint32_t(t65847->n)); keep(t65847); t65847r; }); });
}
} }
}
for (Walk t65850(listed({listed({x02_34158, Value(0.92)}), listed({x12_34159, Value(0.72)})})); t65850.next();) { const Value t65851 = listOf(t65850.now()); Value x_34170 = element(t65851, 0.0); Value k_34171 = element(t65851, 1.0);
(void)({ const Value t65852 = L3_34142; ({ const Value t65853[] = {({ const Value t65854[] = {x_34170, get(S37_34144, NM(911), SITE(40848)), y_34156}; call(a2_34145, undefined, t65854, uint32_t(3)); }), ({ const Value t65855[] = {x_34170, get(S37_34144, NM(912), SITE(40849)), y_34156}; call(a2_34145, undefined, t65855, uint32_t(3)); }), ({ const Value t65856[] = {x_34170, Value(mid5_34152), Value((num(r_34157) - 0.05))}; call(a2_34145, undefined, t65856, uint32_t(3)); }), ({ const Value t65857[] = {x_34170, Value(mid5_34152), Value((num(r_34157) - 0.05))}; call(a2_34145, undefined, t65857, uint32_t(3)); }), ({ const Value t65858[] = {get(S37_34144, NM(207), SITE(40850)), k_34171}; call(G.dim4_3550, undefined, t65858, uint32_t(2)); }), Value(3.0)}; invoke(t65852, NM(1660), SITE(40851), t65853, uint32_t(6)); }); });
}
}
} else {
{ double e_34172 = 1.0;
for (; ({ double t65860 = e_34172; (t65860 < (num(n3_34149) - 2.0)); }); (void)(e_34172 = (e_34172 + 2.0))) {
(void)({ const Value t65861 = L3_34142; ({ const Value t65862[] = {({ Value t65863 = element(R4_34148, (e_34172 + 2.0)); f4007(t65863, get(S37_34144, NM(152), SITE(40852)), a2_34145, m3_34147, S37_34144); }), ({ Value t65864 = element(R4_34148, (e_34172 + 1.0)); f4007(t65864, get(S37_34144, NM(152), SITE(40853)), a2_34145, m3_34147, S37_34144); }), ({ Value t65865 = element(R4_34148, e_34172); f4007(t65865, get(S37_34144, NM(152), SITE(40854)), a2_34145, m3_34147, S37_34144); }), ({ Value t65866 = element(R4_34148, 0.0); f4007(t65866, get(S37_34144, NM(152), SITE(40855)), a2_34145, m3_34147, S37_34144); }), f4008(get(S37_34144, NM(13), SITE(40856)), sc_34141), Value(3.0)}; invoke(t65861, NM(1660), SITE(40857), t65862, uint32_t(6)); }); });
} }
}
{ double e_34173 = 1.0;
for (; ({ double t65868 = e_34173; (t65868 < (num(n3_34149) - 2.0)); }); (void)(e_34173 = (e_34173 + 2.0))) {
(void)({ const Value t65869 = L3_34142; ({ const Value t65870[] = {f4007(element(R4_34148, 0.0), undefined, a2_34145, m3_34147, S37_34144), f4007(element(R4_34148, e_34173), undefined, a2_34145, m3_34147, S37_34144), f4007(element(R4_34148, (e_34173 + 1.0)), undefined, a2_34145, m3_34147, S37_34144), f4007(element(R4_34148, (e_34173 + 2.0)), undefined, a2_34145, m3_34147, S37_34144), get(S37_34144, NM(913), SITE(40858)), Value(G.UNDER2_3552)}; invoke(t65869, NM(1660), SITE(40859), t65870, uint32_t(6)); }); });
} }
{ double e_34174 = 0.0;
for (; less(Value(e_34174), n3_34149, 0); (e_34174 = (e_34174 + 1.0))) {
{
Value p_34175 = element(R4_34148, e_34174); Value q2_34176 = element(R4_34148, Jmod((e_34174 + 1.0), num(n3_34149))); Value k_34177 = ({ Value t65872 = listed({Value(0.92), Value(0.86), Value(0.8), Value(0.78), Value(0.74), Value(0.7)}); element(t65872, Jmod(e_34174, 6.0)); });
(void)({ Value t65873 = get(S37_34144, NM(152), SITE(40860)); f4010(Value(0.0), t65873, get(S37_34144, NM(207), SITE(40861)), MISSING, S37_34144, mid5_34152, p_34175, q2_34176, L3_34142, a2_34145, m3_34147, k_34177); });
for (Walk t65874(listed({get(S37_34144, NM(49), SITE(40862)), get(S37_34144, NM(915), SITE(40863))})); t65874.next();) { Value l_34187 = t65874.now();
if (truthy(l_34187)) {
(void)({ Value t65875 = element(l_34187, 1.0); Value t65876 = element(l_34187, 2.0); f4010(t65875, t65876, element(l_34187, 0.0), 0.02, S37_34144, mid5_34152, p_34175, q2_34176, L3_34142, a2_34145, m3_34147, k_34177); });
}
}
}
} }
for (Walk t65877(get(S37_34144, NM(916), SITE(40864))); t65877.next();) { const Value t65878 = listOf(t65877.now()); Value x_34188 = element(t65878, 0.0); Value u_34189 = element(t65878, 1.0); Value c2_34190 = element(t65878, 2.0); Value w_34191 = element(t65878, 3.0);
{
Value y_34192 = ({ const Value t65879 = S37_34144; ({ const Value t65880[] = {Value(G.P13_3549)}; invoke(t65879, NM(202), SITE(40865), t65880, uint32_t(1)); }); });
if ((std::fabs((num(u_34189) - num(x_34188))) < 0.02)) {
(void)({ const Value t65881[] = {Value(({ Value t65882 = add(m3_34147, x_34188); (num(t65882) - (num(w_34191) / 2.0)); })), ({ Value t65883 = add(m3_34147, x_34188); add(t65883, Value((num(w_34191) / 2.0))); }), Value(({ double t65884 = G.P13_3549; (t65884 - (num(w_34191) / 2.0)); })), Value(({ double t65885 = G.P13_3549; (t65885 + (num(w_34191) / 2.0)); })), Value(0.15), y_34192, c2_34190}; call(box10_34146, undefined, t65881, uint32_t(7)); });
} else {
(void)({ const Value t65886[] = {L3_34142, a2_34145, listed({add(m3_34147, x_34188), Value(G.P13_3549), Value(0.15)}), listed({add(m3_34147, u_34189), Value(G.P13_3549), y_34192}), Value((num(w_34191) / 2.0)), c2_34190}; call(G.strut_3553, undefined, t65886, uint32_t(6)); });
}
if (truthy(get(S37_34144, NM(208), SITE(40866)))) {
(void)({ const Value t65887[] = {Value((({ Value t65888 = add(m3_34147, x_34188); (num(t65888) - (num(w_34191) / 2.0)); }) - 0.02)), add(({ Value t65889 = add(m3_34147, x_34188); add(t65889, Value((num(w_34191) / 2.0))); }), Value(0.02)), Value((({ double t65890 = G.P13_3549; (t65890 - (num(w_34191) / 2.0)); }) - 0.02)), Value((({ double t65891 = G.P13_3549; (t65891 + (num(w_34191) / 2.0)); }) + 0.02)), Value(0.15), element(get(S37_34144, NM(208), SITE(40867)), 1.0), element(get(S37_34144, NM(208), SITE(40868)), 0.0)}; call(box10_34146, undefined, t65887, uint32_t(7)); });
}
}
}
return ({ const Value t65892 = S37_34144; ({ const Value t65893[] = {Value(mid5_34152)}; invoke(t65892, NM(202), SITE(40869), t65893, uint32_t(1)); }); });
}
// function 106140
Value w4026(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_34302 = c.fn->held_()[0];   
Value z_34309 = ({ const Value t66106[] = {S37_34302}; call(G.wordSize_1290, undefined, t66106, uint32_t(1)); }); Value d_34310 = (truthy(get(S37_34302, NM(407), SITE(40999))) ? add(get(S37_34302, NM(152), SITE(40997)), Value(0.12)) : Value((num(get(S37_34302, NM(152), SITE(40998))) - 0.02))); double O2_34311 = (num(({ Value t66107 = get(S37_34302, NM(911), SITE(41000)); add(t66107, get(S37_34302, NM(912), SITE(41001))); })) / 2.0);
return listed({listed({Value(0.0), Value((num(get(S37_34302, NM(125), SITE(41002))) - 0.04)), Value(O2_34311), ({ Value t66110 = ({ const Value t66108 = S37_34302; ({ const Value t66109[] = {Value(O2_34311)}; invoke(t66108, NM(202), SITE(41003), t66109, uint32_t(1)); }); }); add(t66110, (truthy(get(S37_34302, NM(407), SITE(41005))) ? get(S37_34302, NM(152), SITE(41004)) : d_34310)); }), z_34309}), listed({Value(1.0), Value((num(({ Value t66111 = get(S37_34302, NM(125), SITE(41006)); add(t66111, get(S37_34302, NM(126), SITE(41007))); })) / 2.0)), Value((num(get(S37_34302, NM(911), SITE(41008))) - 0.04)), add(({ const Value t66112 = S37_34302; ({ const Value t66113[] = {get(S37_34302, NM(911), SITE(41009))}; invoke(t66112, NM(202), SITE(41010), t66113, uint32_t(1)); }); }), d_34310), z_34309})});
}
// limb6 107349
Value f4113(Value p_35076, double w_35077, Value col_35078, Value L3_35048) { 
return ({ const Value t67359 = L3_35048; ({ const Value t67360[] = {listed({Value(0.0), p_35076, Value(w_35077), col_35078})}; invoke(t67359, NM(2), SITE(41596), t67360, uint32_t(1)); }); });
}
// on13 109823
Value f4179(Value s2_35519, Value o_35520, Value P15_35502, double S03_35504, double step4_35509, Value at15_35503) { Globals& G = *now_; 
Value i_35521 = ({ const Value t68011[] = {Value(0.0), ({ const Value t68012[] = {Value((num(lengthOf(P15_35502, SITE(41844))) - 2.0)), ({ const Value t68013[] = {Value(((num(s2_35519) - S03_35504) / step4_35509))}; call(G.floor7_3677, undefined, t68013, uint32_t(1)); })}; call(G.min10_3675, undefined, t68012, uint32_t(2)); })}; call(G.max10_3676, undefined, t68011, uint32_t(2)); }); double u_35522 = ((num(s2_35519) - num(get(element(P15_35502, i_35521), NM(78), SITE(41845)))) / step4_35509); Value a2_35523 = ({ const Value t68014[] = {element(P15_35502, i_35521), Value((-num(o_35520))), get(element(P15_35502, i_35521), NM(220), SITE(41846))}; call(at15_35503, undefined, t68014, uint32_t(3)); }); Value b_35524 = ({ const Value t68015[] = {element(P15_35502, add(i_35521, Value(1.0))), Value((-num(o_35520))), get(element(P15_35502, add(i_35521, Value(1.0))), NM(220), SITE(41847))}; call(at15_35503, undefined, t68015, uint32_t(3)); });
return listed({({ Value t68017 = element(a2_35523, 0.0); add(t68017, Value((({ Value t68016 = element(b_35524, 0.0); (num(t68016) - num(element(a2_35523, 0.0))); }) * u_35522))); }), ({ Value t68019 = element(a2_35523, 1.0); add(t68019, Value((({ Value t68018 = element(b_35524, 1.0); (num(t68018) - num(element(a2_35523, 1.0))); }) * u_35522))); }), ({ Value t68021 = element(a2_35523, 2.0); add(t68021, Value((({ Value t68020 = element(b_35524, 2.0); (num(t68020) - num(element(a2_35523, 2.0))); }) * u_35522))); })});
}
// yy 112828
Value f4363(Value v_36773, Value xx_36763, Value t_36750, Value ax0_36757) { Globals& G = *now_; 
return ({ const Value t70167[] = {Value(f4362(xx_36763, true, t_36750)), get(t_36750, NM(257), SITE(43518)), Value(({ double t70169 = (num(v_36773) - num(xx_36763)); (t70169 / ({ const double t70168 = (num(ax0_36757) - num(xx_36763)); truthy(t70168) ? t70168 : 1.0; })); }))}; call(G.mix3_256, undefined, t70167, uint32_t(3)); });
}
// box10 114366
Value f4495(double a2_37586, double b_37587, double d_37588, double f3_37589, Value col_37590, Value tone3_37554, Value c2_37549, Value x_37550, double e_37584, Value y_37551, Value m3_37552, Value line8_37555) { 
(void)({ const Value t71632 = ({ const Value t71631[] = {col_37590}; call(tone3_37554, undefined, t71631, uint32_t(1)); }); set(c2_37549, NM(27), t71632, SITE(44722)); t71632; });
(void)({ const Value t71633 = c2_37549; invoke(t71633, NM(179), SITE(44723), nullptr, uint32_t(0)); });
(void)({ const Value t71634 = c2_37549; ({ const Value t71635[] = {add(x_37550, Value((a2_37586 * e_37584))), Value((num(y_37551) - (d_37588 * num(m3_37552))))}; invoke(t71634, NM(186), SITE(44724), t71635, uint32_t(2)); }); });
(void)({ const Value t71636 = c2_37549; ({ const Value t71637[] = {add(x_37550, Value((b_37587 * e_37584))), Value((num(y_37551) - (d_37588 * num(m3_37552))))}; invoke(t71636, NM(185), SITE(44725), t71637, uint32_t(2)); }); });
(void)({ const Value t71638 = c2_37549; ({ const Value t71639[] = {add(x_37550, Value((b_37587 * e_37584))), Value((num(y_37551) - (f3_37589 * num(m3_37552))))}; invoke(t71638, NM(185), SITE(44726), t71639, uint32_t(2)); }); });
(void)({ const Value t71640 = c2_37549; ({ const Value t71641[] = {add(x_37550, Value((a2_37586 * e_37584))), Value((num(y_37551) - (f3_37589 * num(m3_37552))))}; invoke(t71640, NM(185), SITE(44727), t71641, uint32_t(2)); }); });
(void)({ const Value t71642 = c2_37549; invoke(t71642, NM(184), SITE(44728), nullptr, uint32_t(0)); });
(void)({ const Value t71643 = c2_37549; invoke(t71643, NM(181), SITE(44729), nullptr, uint32_t(0)); });
(void)({ const Value t71644 = line8_37555; set(c2_37549, NM(178), t71644, SITE(44730)); t71644; });
(void)({ const double t71645 = 0.8; set(c2_37549, NM(182), Value(t71645), SITE(44731)); t71645; });
(void)({ const Value t71646 = c2_37549; invoke(t71646, NM(183), SITE(44732), nullptr, uint32_t(0)); });
return undefined;
}
// at15 114886
Value f4558(Value X_37999, double o_38000, Value h4_38001, Value A3_37991, Value m3_37993, Value e_37996) { 
Value p_38002 = ({ const Value t72409 = get(A3_37991, NM(1468), SITE(45123)); ({ const Value t72410[] = {add(get(m3_37993, NM(78), SITE(45124)), X_37999), Value(o_38000), h4_38001}; invoke(t72409, NM(867), SITE(45125), t72410, uint32_t(3)); }); });
return listed({Value(({ Value t72411 = element(p_38002, 0.0); (num(t72411) - num(element(e_37996, 0.0))); })), Value(({ Value t72412 = element(p_38002, 1.0); (num(t72412) - num(element(e_37996, 1.0))); })), Value(({ Value t72413 = element(p_38002, 2.0); (num(t72413) - num(element(e_37996, 2.0))); }))});
}
// out10 115321
double f4622(double b_38393, double H6_38382, Value n3_38383, Value sd_38353, Value C6_38356, Value X_38370, double z_38362) { Globals& G = *now_; 
return ({ double t73031 = (Jmin(9.0, (H6_38382 * 0.07)) * ((num(n3_38383) - 1.0) - b_38393)); (t73031 + (Jmin(5.0, (H6_38382 * 0.06)) * num(({ const Value t73030[] = {add(sd_38353, get(C6_38356, NM(213), SITE(45557))), Value((1631.0 + b_38393)), Value(((num(X_38370) / 26.0) + z_38362))}; call(G.noise_260, undefined, t73030, uint32_t(3)); })))); });
}
// function 115359
Value w4638(const Call& c) { (void)c;   const Value k_38482 = c.fn->held_()[0];  Value q2_38483 = c[0]; 
return Value((truthy(element(q2_38483, k_38482)) ? 1.0 : 0.0));
}
// function 118587
Value w4706(const Call& c) { (void)c;   const Value p2_38885 = c.fn->held_()[0];  Value w_38888 = c[0]; 
return made(SHAPE(681), {Value((({ Value t73595 = element(w_38888, 0.0); (num(t73595) - num(get(p2_38885, NM(576), SITE(45882)))); }) * 100.0)), Value((num(element(w_38888, 1.0)) * 100.0))});
}
// f3 119075
Value w4803(const Call& c) { (void)c;      
return listed({Value(0.0), Value(0.0)});
}
// function 119190
Value w4831(const Call& c) { (void)c;     Value a2_39506 = c[0]; 
return Value((({ Value t75037 = get(a2_39506, NM(7), SITE(46642)); (num(t75037) - num(get(a2_39506, NM(157), SITE(46643)))); }) - 1.0));
}
// function 121802
Value w4935(const Call& c) { (void)c;     Value v_40109 = c[0]; 
return Value((num(v_40109) * 0.7));
}
// put7 139025
Value f5009(Value p_40582, Value o_40583, Value y_40584, double x_40585, double along3_40586, Value a2_40587, Value b_40588, Value c2_40589, Value d_40590, Value q2_40591, Value E2_40577, Box* n3_40578) { Globals& G = *now_; 
(void)({ Value t76893 = G.B12_4464; double t76894 = ({ const double t76891 = num(n3_40578->v); n3_40578->v = Value((t76891 + 1.0)); t76891; }); ({ const double t76892 = ({ Value t76890 = ({ Value t76889 = get(p_40582, NM(7), SITE(47549)); add(t76889, Value((std::cos(num(get(p_40582, NM(125), SITE(47550)))) * num(o_40583)))); }); (num(t76890) - num(element(E2_40577, 0.0))); }); put(t76893, Value(t76894), Value(t76892)); t76892; }); });
(void)({ Value t76897 = G.B12_4464; double t76898 = ({ const double t76895 = num(n3_40578->v); n3_40578->v = Value((t76895 + 1.0)); t76895; }); ({ const double t76896 = (num(y_40584) - num(element(E2_40577, 1.0))); put(t76897, Value(t76898), Value(t76896)); t76896; }); });
(void)({ Value t76903 = G.B12_4464; double t76904 = ({ const double t76901 = num(n3_40578->v); n3_40578->v = Value((t76901 + 1.0)); t76901; }); ({ const double t76902 = ({ Value t76900 = ({ Value t76899 = get(p_40582, NM(138), SITE(47551)); add(t76899, Value((std::sin(num(get(p_40582, NM(125), SITE(47552)))) * num(o_40583)))); }); (num(t76900) - num(element(E2_40577, 2.0))); }); put(t76903, Value(t76904), Value(t76902)); t76902; }); });
(void)({ Value t76907 = G.B12_4464; ({ const double t76906 = x_40585; put(t76907, Value(({ const double t76905 = num(n3_40578->v); n3_40578->v = Value((t76905 + 1.0)); t76905; })), Value(t76906)); t76906; }); });
(void)({ Value t76910 = G.B12_4464; ({ const double t76909 = along3_40586; put(t76910, Value(({ const double t76908 = num(n3_40578->v); n3_40578->v = Value((t76908 + 1.0)); t76908; })), Value(t76909)); t76909; }); });
(void)({ Value t76913 = G.B12_4464; ({ const Value t76912 = a2_40587; put(t76913, Value(({ const double t76911 = num(n3_40578->v); n3_40578->v = Value((t76911 + 1.0)); t76911; })), t76912); t76912; }); });
(void)({ Value t76916 = G.B12_4464; ({ const Value t76915 = b_40588; put(t76916, Value(({ const double t76914 = num(n3_40578->v); n3_40578->v = Value((t76914 + 1.0)); t76914; })), t76915); t76915; }); });
(void)({ Value t76919 = G.B12_4464; ({ const Value t76918 = c2_40589; put(t76919, Value(({ const double t76917 = num(n3_40578->v); n3_40578->v = Value((t76917 + 1.0)); t76917; })), t76918); t76918; }); });
(void)({ Value t76922 = G.B12_4464; ({ const Value t76921 = d_40590; put(t76922, Value(({ const double t76920 = num(n3_40578->v); n3_40578->v = Value((t76920 + 1.0)); t76920; })), t76921); t76921; }); });
{ double i_40592 = 0.0;
for (; (i_40592 < 16.0); (i_40592 = (i_40592 + 1.0))) {
(void)({ Value t76926 = G.B12_4464; double t76927 = ({ const double t76924 = num(n3_40578->v); n3_40578->v = Value((t76924 + 1.0)); t76924; }); ({ const Value t76925 = element(q2_40591, i_40592); put(t76926, Value(t76927), t76925); t76925; }); });
} }
return undefined;
}
// strip5 143285
Value f5051(Value r_40904, Value w_40905, double a0_40906, double a1_40907, Value fill_40908, double side7_40909, double inner2_40910, Value x_40874, Value P15_40882, Value B13_40877) { if (missing(side7_40909)) side7_40909 = 1.0; if (missing(inner2_40910)) inner2_40910 = 0.0; 
(void)({ const Value t77668 = x_40874; invoke(t77668, NM(179), SITE(48138), nullptr, uint32_t(0)); });
{ double a2_40911 = a0_40906;
for (; (a2_40911 <= (a1_40907 + 0.1)); (void)(a2_40911 = (a2_40911 + 4.0))) {
{
const Value t77670 = listOf(f5050(r_40904, a2_40911, B13_40877)); Value h4_40912 = element(t77670, 0.0); Value z_40913 = element(t77670, 1.0);
(void)({ const Value t77671 = x_40874; ({ Arr* t77672 = array(1); spread(t77672, ({ const Value t77673[] = {Value((side7_40909 * num(w_40905))), h4_40912, z_40913}; call(P15_40882, undefined, t77673, uint32_t(3)); })); const Value t77672r = invoke(t77671, NM(185), SITE(48139), t77672->a, uint32_t(t77672->n)); keep(t77672); t77672r; }); });
}
} }
{ double a2_40914 = a1_40907;
for (; (a2_40914 >= (a0_40906 - 0.1)); (void)(a2_40914 = (a2_40914 - 4.0))) {
{
const Value t77675 = listOf(f5050(r_40904, a2_40914, B13_40877)); Value h4_40915 = element(t77675, 0.0); Value z_40916 = element(t77675, 1.0);
(void)({ const Value t77676 = x_40874; ({ Arr* t77677 = array(1); spread(t77677, ({ const Value t77678[] = {Value(((side7_40909 * inner2_40910) - num((truthy(inner2_40910) ? Value(0.0) : w_40905)))), h4_40915, z_40916}; call(P15_40882, undefined, t77678, uint32_t(3)); })); const Value t77677r = invoke(t77676, NM(185), SITE(48140), t77677->a, uint32_t(t77677->n)); keep(t77677); t77677r; }); });
}
} }
(void)({ const Value t77679 = x_40874; invoke(t77679, NM(184), SITE(48141), nullptr, uint32_t(0)); });
(void)({ const Value t77680 = fill_40908; set(x_40874, NM(27), t77680, SITE(48142)); t77680; });
(void)({ const Value t77681 = x_40874; invoke(t77681, NM(181), SITE(48143), nullptr, uint32_t(0)); });
return undefined;
}
// face5 146959
Value f5073(Value l_41191, double v_41192, Value x_41161, Value P15_41176, Value light5_41167, Value c2_41175) { Globals& G = *now_; 
(void)({ const Value t78146 = x_41161; invoke(t78146, NM(179), SITE(48412), nullptr, uint32_t(0)); });
(void)({ const Value t78147 = l_41191; ({ const Value t78148[] = {Value(function(w5074, "", 2, {x_41161, P15_41176}, 2))}; invoke(t78147, NM(21), SITE(48413), t78148, uint32_t(1)); }); });
(void)({ const Value t78149 = x_41161; invoke(t78149, NM(184), SITE(48414), nullptr, uint32_t(0)); });
(void)({ const Value t78151 = ({ const Value t78150[] = {f5070(v_41192, light5_41167, c2_41175)}; call(G.css8_4700, undefined, t78150, uint32_t(1)); }); set(x_41161, NM(27), t78151, SITE(48415)); t78151; });
(void)({ const Value t78152 = x_41161; invoke(t78152, NM(181), SITE(48416), nullptr, uint32_t(0)); });
(void)({ const Value t78154 = ({ const Value t78153[] = {f5070(v_41192, light5_41167, c2_41175)}; call(G.css8_4700, undefined, t78153, uint32_t(1)); }); set(x_41161, NM(178), t78154, SITE(48417)); t78154; });
(void)({ const double t78155 = 1.0; set(x_41161, NM(182), Value(t78155), SITE(48418)); t78155; });
(void)({ const Value t78156 = x_41161; invoke(t78156, NM(183), SITE(48419), nullptr, uint32_t(0)); });
return undefined;
}
// function 146961
Value w5074(const Call& c) { (void)c;   const Value x_41161 = c.fn->held_()[0]; const Value P15_41176 = c.fn->held_()[1];  Value p_41193 = c[0]; Value n4_41194 = c[1]; 
return ({ const Value t78157 = x_41161; const Value t78158 = element(t78157, (truthy(n4_41194) ? TX(116) : TX(117))); ({ Arr* t78159 = array(1); spread(t78159, ({ Arr* t78160 = array(1); spread(t78160, p_41193); const Value t78160r = call(P15_41176, undefined, t78160->a, uint32_t(t78160->n)); keep(t78160); t78160r; })); const Value t78159r = call(t78158, t78157, t78159->a, uint32_t(t78159->n)); keep(t78159); t78159r; }); });
}
// function 148706
Value w5117(const Call& c) { Globals& G = *now_; (void)c;   const double top3_41389 = num(c.fn->held_()[0]); const Value G17_41380 = c.fn->held_()[1];  Value p2_41405 = c[0]; Value w_41406 = c[1]; 
return Value(({ double t78623 = (num(w_41406) * top3_41389); (t78623 * (1.0 + ({ double t78622 = (num(get(G17_41380, NM(686), SITE(48736))) - 1.0); (t78622 * num(({ const Value t78621[] = {Value(((num(p2_41405) - num(get(G17_41380, NM(1934), SITE(48737)))) / 15.0)), Value(0.0), Value(1.0)}; call(G.ease_258, undefined, t78621, uint32_t(3)); }))); }))); }));
}
// function 160267
Value w5363(const Call& c) { (void)c;   const Value s2_42355 = c.fn->held_()[0]; const Value now4_42357 = c.fn->held_()[1];  Value id_42362 = c[0]; 
return Value(less(get(element(get(s2_42355, NM(2027), SITE(50685)), id_42362), NM(964), SITE(50686)), now4_42357, 2));
}
// mayEnter 161688
Value f5438(Value s2_42614, Value key7_42615, Value ref_42616) { Globals& G = *now_; 
Value q2_42617 = f5430(s2_42614, key7_42615);
if (!truthy(q2_42617)) {
return made(SHAPE(830), {TX(3370)});
}
if (truthy(get(q2_42617, NM(950), SITE(51446)))) {
return made(SHAPE(831), {TX(2), null, q2_42617, Value(array())});
}
Value drive3_42618 = (truthy(({ const Value t81649 = Value(toStr(ref_42616)); ({ const Value t81650[] = {TX(2284)}; invoke(t81649, NM(379), SITE(51449), t81650, uint32_t(1)); }); })) ? ({ Value t81648 = get(s2_42614, NM(2109), SITE(51447)); element(t81648, num(element(({ const Value t81646 = Value(toStr(ref_42616)); ({ const Value t81647[] = {TX(129)}; invoke(t81646, NM(20), SITE(51448), t81647, uint32_t(1)); }); }), 1.0))); }) : null);
if (truthy(({ const Value t81651 = drive3_42618; !truthy(t81651) ? t81651 : Value(!equal(get(drive3_42618, NM(213), SITE(51450)), key7_42615)); }))) {
return made(SHAPE(830), {TX(3371)});
}
Value car3_42619 = (truthy(drive3_42618) ? ({ const Value t81652[] = {s2_42614, drive3_42618}; call(G.lent_5250, undefined, t81652, uint32_t(2)); }) : (equal(ref_42616, TX(3372)) ? get(s2_42614, NM(2103), SITE(51451)) : ({ const Value t81653[] = {s2_42614, ref_42616}; call(G.own8_5143, undefined, t81653, uint32_t(2)); })));
if (!truthy(car3_42619)) {
return made(SHAPE(830), {TX(3373)});
}
double et_42620 = ({ Value t81655 = ({ const Value t81654[] = {car3_42619}; call(G.expected_5136, undefined, t81654, uint32_t(1)); }); Jmin(num(t81655), (f5338(car3_42619, undefined, undefined) * 1.0)); }); Value all6_42621 = ({ Arr* t81656 = array(2); t81656->push(Value(et_42620)); spread(t81656, ({ const Value t81661 = ({ const Value t81659 = ({ const Value t81657 = get(car3_42619, NM(1990), SITE(51452)); ({ const Value t81658[] = {Value(function(w5439, "", 1, {}, 2))}; invoke(t81657, NM(53), SITE(51453), t81658, uint32_t(1)); }); }); ({ const Value t81660[] = {Value(function(w5440, "", 1, {}, 2))}; invoke(t81659, NM(16), SITE(51454), t81660, uint32_t(1)); }); }); ({ const Value t81662[] = {Value((-8.0))}; invoke(t81661, NM(231), SITE(51455), t81662, uint32_t(1)); }); })); Value{t81656}; }); double quick2_42622 = (num(({ const Value t81663 = global(NM(14), SITE(51456)); ({ Arr* t81664 = array(1); spread(t81664, all6_42621); const Value t81664r = invoke(t81663, NM(251), SITE(51457), t81664->a, uint32_t(t81664->n)); keep(t81664); t81664r; }); })) * 0.997);
Value off3_42623 = TX(2);
if (less(get(s2_42614, NM(1963), SITE(51458)), Value(0.0), 0)) {
(void)(off3_42623 = TX(3374));
} else {
if ((equal(get(q2_42617, NM(292), SITE(51459)), TX(3045)) && less(get(s2_42614, NM(2034), SITE(51460)), Value(1.0), 0))) {
(void)(off3_42623 = TX(3008));
} else {
if (truthy(({ const bool t81666 = equal(get(q2_42617, NM(292), SITE(51461)), TX(3045)); !t81666 ? Value(t81666) : ({ const Value t81665 = get(s2_42614, NM(2101), SITE(51462)); truthy(t81665) ? t81665 : get(s2_42614, NM(2102), SITE(51463)); }); }))) {
(void)(off3_42623 = TX(3375));
} else {
if (truthy(({ const bool t81667 = !equal(get(q2_42617, NM(292), SITE(51464)), TX(3045)); !t81667 ? Value(t81667) : get(s2_42614, NM(2102), SITE(51465)); }))) {
(void)(off3_42623 = TX(3376));
} else {
if (!truthy(({ const Value t81668[] = {s2_42614, car3_42619}; call(G.ready6_5140, undefined, t81668, uint32_t(2)); }))) {
(void)(off3_42623 = (({ Value t81670 = get(car3_42619, NM(964), SITE(51467)); less(t81670, ({ const Value t81669[] = {s2_42614}; call(G.stamp2_5142, undefined, t81669, uint32_t(1)); }), 1); }) ? TX(2949) : (truthy(get(car3_42619, NM(1992), SITE(51466))) ? TX(3377) : TX(3028))));
} else {
if (less(get(get(car3_42619, NM(1755), SITE(51468)), NM(12), SITE(51469)), Value(4.0), 2)) {
(void)(off3_42623 = TX(3378));
} else {
if (truthy(({ const Value t81673 = get(q2_42617, NM(1427), SITE(51470)); !truthy(t81673) ? t81673 : Value(!truthy(({ const Value t81671 = get(q2_42617, NM(1427), SITE(51471)); ({ const Value t81672[] = {get(car3_42619, NM(140), SITE(51472))}; invoke(t81671, NM(305), SITE(51473), t81672, uint32_t(1)); }); }))); }))) {
(void)(off3_42623 = TX(3379));
} else {
if (truthy(({ const Value t81674 = get(q2_42617, NM(1095), SITE(51474)); !truthy(t81674) ? t81674 : Value(less(Value(quick2_42622), get(q2_42617, NM(1095), SITE(51475)), 0)); }))) {
(void)(off3_42623 = glue({TX(3380)}));
} else {
if (truthy(({ const Value t81675 = get(q2_42617, NM(668), SITE(51476)); !truthy(t81675) ? t81675 : Value(less(Value(quick2_42622), get(q2_42617, NM(668), SITE(51477)), 1)); }))) {
(void)(off3_42623 = TX(3381));
} else {
if (truthy(({ const Value t81680 = ({ const Value t81679 = get(q2_42617, NM(2134), SITE(51478)); !truthy(t81679) ? t81679 : ({ Value t81677; t81677 = ({ const Value t81678 = get(get(s2_42614, NM(2003), SITE(51479)), NM(679), SITE(51480)); if (t81678.none()) goto L81676; element(t81678, get(q2_42617, NM(2134), SITE(51481))); }); L81676: t81677; }); }); !truthy(t81680) ? t81680 : Value(!truthy(drive3_42618)); }))) {
(void)(off3_42623 = TX(3382));
} else {
if (truthy(({ const Value t81684 = ({ const Value t81682 = ({ const Value t81681 = get(q2_42617, NM(265), SITE(51482)); !truthy(t81681) ? t81681 : Value(!truthy(drive3_42618)); }); !truthy(t81682) ? t81682 : Value(!equal(ref_42616, TX(3372))); }); !truthy(t81684) ? t81684 : Value(({ Value t81683 = get(get(q2_42617, NM(265), SITE(51483)), NM(970), SITE(51484)); !equal(t81683, get(car3_42619, NM(50), SITE(51485))); })); }))) {
(void)(off3_42623 = TX(3383));
} else {
if (truthy(({ const Value t81685 = get(q2_42617, NM(265), SITE(51486)); !truthy(t81685) ? t81685 : Value(equal(ref_42616, TX(3372))); }))) {
(void)(off3_42623 = TX(3384));
} else {
if (truthy(({ const bool t81687 = equal(get(q2_42617, NM(1810), SITE(51487)), TX(223)); !t81687 ? Value(t81687) : ({ const Value t81686[] = {get(car3_42619, NM(140), SITE(51488))}; call(G.noRoof_5246, undefined, t81686, uint32_t(1)); }); }))) {
(void)(off3_42623 = (equal(get(({ Value t81688 = G.CARS4_5039; element(t81688, get(car3_42619, NM(140), SITE(51489))); }), NM(57), SITE(51490)), TX(3108)) ? TX(3385) : TX(3386)));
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
Value miss_42624 = ({ Value t81690 = ({ const Value t81689[] = {car3_42619, Value(quick2_42622)}; call(G.trapOf_5126, undefined, t81689, uint32_t(2)); }); f5339(s2_42614, car3_42619, Value(quick2_42622), t81690, Value((!truthy(get(car3_42619, NM(2028), SITE(51491))) && !truthy(drive3_42618)))); }); Value parts4_42625 = (truthy(drive3_42618) ? Value(array()) : ({ const Value t81695 = listed({listed({TX(3387), get(q2_42617, NM(2094), SITE(51492))}), listed({TX(3388), (truthy(({ const Value t81692[] = {s2_42614, q2_42617, car3_42619}; call(G.isThere_5247, undefined, t81692, uint32_t(3)); })) ? Value(0.0) : ({ const Value t81691 = get(q2_42617, NM(2171), SITE(51493)); truthy(t81691) ? t81691 : Value(0.0); }))}), listed({TX(41), (truthy(({ const Value t81694[] = {s2_42614, q2_42617, car3_42619}; call(G.isThere_5247, undefined, t81694, uint32_t(3)); })) ? Value(0.0) : ({ const Value t81693[] = {q2_42617, car3_42619}; call(G.tripFuel_5248, undefined, t81693, uint32_t(2)); }))})}); ({ const Value t81696[] = {Value(function(w5441, "", 1, {}, 2))}; invoke(t81695, NM(53), SITE(51494), t81696, uint32_t(1)); }); })); Value fee_42626 = ({ const Value t81697[] = {({ const Value t81698 = parts4_42625; ({ const Value t81699[] = {Value(function(w5442, "", 1, {}, 2))}; invoke(t81698, NM(16), SITE(51495), t81699, uint32_t(1)); }); })}; call(G.sum3_5027, undefined, t81697, uint32_t(1)); });
if (truthy(({ const bool t81700 = !truthy(off3_42623); !t81700 ? Value(t81700) : lengthOf(miss_42624, SITE(51496)); }))) {
(void)(off3_42623 = glue({get(({ Value t81701 = G.GEAR_5144; element(t81701, element(miss_42624, 0.0)); }), NM(65), SITE(51497)), TX(3389), get(({ Value t81702 = G.GEAR_5144; element(t81702, element(miss_42624, 0.0)); }), NM(2131), SITE(51498)), TX(3390)}));
}
if ((!truthy(off3_42623) && less(get(s2_42614, NM(1963), SITE(51499)), fee_42626, 0))) {
(void)(off3_42623 = TX(3283));
}
bool must_42627 = ((!!truthy(({ Value t81704; t81704 = ({ const Value t81705 = get(s2_42614, NM(2036), SITE(51500)); if (t81705.none()) goto L81703; get(t81705, NM(131), SITE(51501)); }); L81703: t81704; })) && ({ Value t81706 = get(get(s2_42614, NM(2036), SITE(51502)), NM(131), SITE(51503)); equal(t81706, get(car3_42619, NM(50), SITE(51504))); })) && equal(get(q2_42617, NM(292), SITE(51505)), TX(3044)));
if (((!truthy(off3_42623) && must_42627) && ({ Value t81708 = get(s2_42614, NM(2106), SITE(51506)); less(t81708, ({ const Value t81707[] = {s2_42614}; call(G.stamp2_5142, undefined, t81707, uint32_t(1)); }), 1); }))) {
(void)(off3_42623 = TX(3391));
}
if (truthy(({ const Value t81712 = ({ const Value t81711 = ({ const bool t81709 = !truthy(off3_42623); !t81709 ? Value(t81709) : get(q2_42617, NM(265), SITE(51507)); }); !truthy(t81711) ? t81711 : Value(({ Value t81710 = get(s2_42614, NM(1963), SITE(51508)); less(t81710, get(get(q2_42617, NM(265), SITE(51509)), NM(2143), SITE(51510)), 0); })); }); !truthy(t81712) ? t81712 : Value(!truthy(get(get(q2_42617, NM(265), SITE(51511)), NM(849), SITE(51512)))); }))) {
(void)(off3_42623 = TX(3392));
}
return made(SHAPE(832), {off3_42623, q2_42617, car3_42619, drive3_42618, miss_42624, fee_42626, parts4_42625, Value(must_42627)});
}
// function 162337
Value w5495(const Call& c) { (void)c;     Value x_42852 = c[0]; 
return ({ const Value t82835 = regex(TX(3583), ""); ({ const Value t82836[] = {x_42852}; invoke(t82835, NM(230), SITE(52749), t82836, uint32_t(1)); }); });
}
// function 162356
Value w5497(const Call& c) { (void)c;     Value l_42856 = c[0]; 
return Value(equal(get(l_42856, NM(1060), SITE(52751)), TX(3108)));
}
// function 163677
Value w5604(const Call& c) { (void)c;   const Value s2_43202 = c.fn->held_()[0];  Value p2_43244 = c[0]; 
return ({ const Value t84034 = p2_43244; ({ const Value t84035[] = {Value(0.21), Value(0.62), Value(function(w5605, "", 1, {s2_43202}, 2)), Value((-0.035))}; invoke(t84034, NM(457), SITE(53724), t84035, uint32_t(4)); }); });
}
// function 164287
Value w5667(const Call& c) { Globals& G = *now_; (void)c;     Value p3_43423 = c[0]; 
return ({ const Value t84431[] = {p3_43423, Value(0.14), TX(3995)}; call(G.spanner_1778, undefined, t84431, uint32_t(3)); });
}
// cat 164407
Value f5673(Value p_43434, Value t_43435, Value s2_43436) { if (missing(s2_43436)) s2_43436 = Value(object()); 
Value f3_43437 = TX(3999); double tail3_43438 = (std::sin((num(t_43435) * 1.3)) * 0.05); bool blink2_43439 = (Jmod(num(t_43435), 5.3) < 0.15); Value up6_43440 = get(s2_43436, NM(2261), SITE(54025));
(void)({ const Value t84473 = p_43434; ({ const Value t84474[] = {glue({TX(4000), Value((0.37 + tail3_43438)), TX(4001), Value((0.36 + tail3_43438)), TX(4002), Value((0.33 + tail3_43438)), TX(4003)}), Value(0.0), f3_43437, Value(0.035)}; invoke(t84473, NM(247), SITE(54026), t84474, uint32_t(4)); }); });
(void)({ const Value t84475 = p_43434; ({ const Value t84476[] = {TX(4004), f3_43437}; invoke(t84475, NM(247), SITE(54027), t84476, uint32_t(2)); }); });
(void)({ const Value t84477 = p_43434; ({ const Value t84478[] = {TX(4005), f3_43437}; invoke(t84477, NM(247), SITE(54028), t84478, uint32_t(2)); }); });
(void)({ const Value t84479 = p_43434; ({ const Value t84480[] = {TX(4006), f3_43437, f3_43437, Value(0.008)}; invoke(t84479, NM(247), SITE(54029), t84480, uint32_t(4)); }); });
(void)({ const Value t84481 = p_43434; ({ const Value t84482[] = {TX(4007), TX(4008), Value(0.0)}; invoke(t84481, NM(247), SITE(54030), t84482, uint32_t(3)); }); });
for (Walk t84483(listed({Value(0.065), Value(0.13)})); t84483.next();) { Value a2_43441 = t84483.now();
if (blink2_43439) { (void)({ const Value t84484 = p_43434; ({ const Value t84485[] = {listed({listed({Value((num(a2_43441) - 0.014)), Value(0.2)}), listed({add(a2_43441, Value(0.014)), Value(0.2)})}), TX(1754), Value(0.006)}; invoke(t84484, NM(203), SITE(54031), t84485, uint32_t(3)); }); });
 } else { (void)({ const Value t84486 = p_43434; ({ const Value t84487[] = {a2_43441, Value(0.2), Value(0.015), Value((truthy(up6_43440) ? 0.018 : 0.012)), TX(4009), Value(0.0)}; invoke(t84486, NM(246), SITE(54032), t84487, uint32_t(6)); }); });
 }
}
(void)({ const Value t84488 = p_43434; ({ const Value t84489[] = {listed({listed({Value(0.09), Value(0.175)}), listed({Value(0.105), Value(0.175)}), listed({Value(0.0975), Value(0.165)})}), TX(4010), Value(0.0)}; invoke(t84488, NM(253), SITE(54033), t84489, uint32_t(3)); }); });
return undefined;
}
Value w5673(const Call& c) { (void)c;  return Value(f5673(c[0], c[1], c[2])); }
// function 165913
Value w5804(const Call& c) { (void)c;   const Value dim15_43889 = c.fn->held_()[0]; const Value D10_43887 = c.fn->held_()[1];  Value p2_43941 = c[0]; 
(void)({ const Value t85624 = p2_43941; ({ const Value t85625[] = {Value((-0.09)), Value((-0.12)), Value(1.43), Value(0.1), ({ const Value t85626[] = {get(D10_43887, NM(1097), SITE(54663))}; call(dim15_43889, undefined, t85626, uint32_t(1)); })}; invoke(t85624, NM(157), SITE(54664), t85625, uint32_t(5)); }); });
(void)({ const Value t85627 = p2_43941; ({ const Value t85628[] = {Value((-0.05)), Value((-0.05)), Value(1.35), Value(1.1), ({ const Value t85629[] = {get(D10_43887, NM(1097), SITE(54665))}; call(dim15_43889, undefined, t85629, uint32_t(1)); })}; invoke(t85627, NM(157), SITE(54666), t85628, uint32_t(5)); }); });
return undefined;
}
// function 166000
Value w5818(const Call& c) { (void)c;   const Value dim15_43889 = c.fn->held_()[0];  Value p2_43975 = c[0]; 
(void)({ const Value t85779 = p2_43975; ({ const Value t85780[] = {Value(0.4), Value(0.5), Value(0.5)}; invoke(t85779, NM(340), SITE(54723), t85780, uint32_t(3)); }); });
for (Walk t85781(listed({Value(0.12), Value(0.66)})); t85781.next();) { Value a2_43976 = t85781.now();
(void)({ const Value t85782 = p2_43975; ({ const Value t85783[] = {a2_43976, Value(0.06), Value(0.055), TX(287)}; invoke(t85782, NM(142), SITE(54724), t85783, uint32_t(4)); }); });
}
(void)({ const Value t85784 = p2_43975; ({ const Value t85785[] = {listed({listed({Value(0.1), Value(0.12)}), listed({Value(0.7), Value(0.14)})}), ({ const Value t85786[] = {TX(1790)}; call(dim15_43889, undefined, t85786, uint32_t(1)); }), Value(0.02)}; invoke(t85784, NM(203), SITE(54725), t85785, uint32_t(3)); }); });
(void)({ const Value t85787 = p2_43975; ({ const Value t85788[] = {listed({listed({Value(0.7), Value(0.14)}), listed({Value(0.62), Value(0.5)})}), ({ const Value t85789[] = {TX(1790)}; call(dim15_43889, undefined, t85789, uint32_t(1)); }), Value(0.02)}; invoke(t85787, NM(203), SITE(54726), t85788, uint32_t(3)); }); });
(void)({ const Value t85790 = p2_43975; ({ const Value t85791[] = {listed({listed({Value(0.04), Value(0.92)}), listed({Value(0.72), Value(0.8)}), listed({Value(0.64), Value(0.48)}), listed({Value(0.12), Value(0.48)})}), Value(0.0), ({ const Value t85792[] = {TX(1790)}; call(dim15_43889, undefined, t85792, uint32_t(1)); }), Value(0.016)}; invoke(t85790, NM(253), SITE(54727), t85791, uint32_t(4)); }); });
{ double n3_43977 = 1.0;
for (; (n3_43977 < 7.0); (n3_43977 = (n3_43977 + 1.0))) {
(void)({ const Value t85794 = p2_43975; ({ const Value t85795[] = {listed({listed({Value((0.04 + (n3_43977 * 0.1))), Value((0.91 - (n3_43977 * 0.017)))}), listed({Value((0.12 + (n3_43977 * 0.075))), Value(0.48)})}), ({ const Value t85796[] = {TX(1790)}; call(dim15_43889, undefined, t85796, uint32_t(1)); }), Value(0.007)}; invoke(t85794, NM(203), SITE(54728), t85795, uint32_t(3)); }); });
} }
(void)({ const Value t85797 = p2_43975; ({ const Value t85798[] = {listed({listed({Value(0.04), Value(0.92)}), listed({Value((-0.04)), Value(1.0)})}), ({ const Value t85799[] = {TX(4149)}; call(dim15_43889, undefined, t85799, uint32_t(1)); }), Value(0.026)}; invoke(t85797, NM(203), SITE(54729), t85798, uint32_t(3)); }); });
(void)({ const Value t85800 = p2_43975; ({ const Value t85801[] = {Value(0.3), Value(0.5), Value(function(w5819, "", 1, {}, 2)), Value(0.5), Value(0.55)}; invoke(t85800, NM(457), SITE(54730), t85801, uint32_t(5)); }); });
return undefined;
}
// function 166709
Value w5859(const Call& c) { (void)c;     Value p2_44105 = c[0]; 
return ({ const Value t86308 = listed({listed({TX(4331), TX(1790)}), listed({TX(4332), TX(3919)}), listed({TX(4333), TX(1719)})}); ({ const Value t86309[] = {Value(function(w5860, "", 2, {p2_44105}, 2))}; invoke(t86308, NM(21), SITE(54992), t86309, uint32_t(1)); }); });
}
// function 167060
Value w5896(const Call& c) { (void)c;     Value p2_44180 = c[0]; 
(void)({ const Value t86564 = listed({listed({Value(0.5), TX(4400)}), listed({Value(0.62), TX(4401)}), listed({Value(0.71), TX(4402)}), listed({Value(0.7), TX(4403)})}); ({ const Value t86565[] = {Value(function(w5897, "", 1, {p2_44180}, 2))}; invoke(t86564, NM(21), SITE(55143), t86565, uint32_t(1)); }); });
(void)({ const Value t86566 = p2_44180; ({ const Value t86567[] = {TX(4404), Value(0.0), Value(0.84), Value(0.045), TX(4323), TX(13)}; invoke(t86566, NM(152), SITE(55144), t86567, uint32_t(6)); }); });
return undefined;
}
// function 167099
Value w5902(const Call& c) { (void)c;   const Value t_44174 = c.fn->held_()[0];  Value p2_44193 = c[0]; 
double a2_44194 = (0.16 * std::sin((num(t_44174) * 0.5)));
(void)({ const Value t86611 = p2_44193; ({ const Value t86612[] = {Value(a2_44194), Value(0.0), Value(function(w5903, "", 1, {t_44174}, 2)), Value(0.0), Value(((std::cos((num(t_44174) * 0.5)) > 0.0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t86611, NM(457), SITE(55164), t86612, uint32_t(6)); }); });
return undefined;
}
// function 168063
Value w5976(const Call& c) { (void)c;   const double j_44418 = num(c.fn->held_()[0]);  Value p2_44422 = c[0]; 
{ double n3_44423 = 0.0;
for (; (n3_44423 < 3.0); (n3_44423 = (n3_44423 + 1.0))) {
(void)({ const Value t87188 = p2_44422; ({ const Value t87189[] = {Value(0.0), Value(((0.1 + (n3_44423 * 0.08)) + j_44418)), Value(0.1), Value(0.6), Value(2.5), glue({TX(4484), Value((0.3 - (n3_44423 * 0.08))), TX(22)}), Value(0.012)}; invoke(t87188, NM(195), SITE(55467), t87189, uint32_t(7)); }); });
} }
return undefined;
}
// function 168378
Value w6087(const Call& c) { (void)c;   const Value c2_44740 = c.fn->held_()[0];  Value q2_44745 = c[0]; 
return Value(({ Value t87786 = get(q2_44745, NM(50), SITE(55886)); equal(t87786, ({ Value t87784; t87784 = ({ const Value t87785 = c2_44740; if (t87785.none()) goto L87783; get(t87785, NM(50), SITE(55887)); }); L87783: t87784; })); }));
}
// function 168828
Value w6177(const Call& c) { (void)c;   const Value t_45125 = c.fn->held_()[0];  Value p2_45131 = c[0]; 
(void)({ const Value t88420 = p2_45131; ({ const Value t88421[] = {Value((-0.24)), Value((-0.075)), Value(0.46), Value(0.15), ({ const Value t88422 = p2_45131; ({ const Value t88423[] = {Value(0.0), Value((-0.075)), Value(0.0), Value(0.075), listed({Value(0.0), TX(4592)}), listed({Value(0.6), TX(1828)}), listed({Value(1.0), TX(4593)})}; invoke(t88422, NM(265), SITE(56262), t88423, uint32_t(7)); }); }), Value(1.0), Value(0.065)}; invoke(t88420, NM(157), SITE(56263), t88421, uint32_t(7)); }); });
(void)({ const Value t88424 = p2_45131; ({ const Value t88425[] = {Value(0.22), Value((-0.022)), Value(0.07), Value(0.045), TX(3919)}; invoke(t88424, NM(157), SITE(56264), t88425, uint32_t(5)); }); });
if (less(t_45125, Value(2.2), 1)) {
(void)({ const Value t88426 = p2_45131; ({ const Value t88427[] = {listed({listed({Value((-0.06)), Value((-0.08))}), listed({Value((-0.06)), Value(0.08)})}), TX(3860), Value(0.025)}; invoke(t88426, NM(203), SITE(56265), t88427, uint32_t(3)); }); });
}
return undefined;
}
// rollbar 168859
Value f6182(Value c2_45145) { 
const Value t88460 = c2_45145; needObject(t88460); Value G17_45146 = get(t88460, NM(451), SITE(56281)); Value door4_45147 = ({ const Value t88461 = get(G17_45146, NM(899), SITE(56282)); truthy(t88461) ? t88461 : listed({Value((num(get(G17_45146, NM(159), SITE(56283))) - 0.3)), add(get(G17_45146, NM(159), SITE(56284)), Value(0.5))}); }); double mx_45148 = (num(element(door4_45147, 0.0)) - 0.02); double wx_45149 = (mx_45148 + 0.7); double wy_45150 = 0.86; bool cage_45151 = equal(get(c2_45145, NM(1309), SITE(56285)), TX(3116));
return made(SHAPE(891), {TX(4596), listed({Value(wx_45149), Value(1.0), Value(1.5)}), Value(4.8), listed({Value(0.5), Value(2.9)}), listed({listed({Value(0.25), get(c2_45145, NM(949), SITE(56286)), TX(4596)})}), listed({listed({Value(0.5), TX(2222), Value(0.0), Value(0.5), Value(1.5)}), listed({Value(1.8), TX(2222), Value(0.0), Value(0.5), Value(3.0)}), listed({Value(3.27), TX(4013)})}), Value(function(w6183, "at", 1, {c2_45145, Value(mx_45148), Value(wx_45149), Value(wy_45150), Value(cage_45151)}, 0))});
}
Value w6182(const Call& c) { (void)c;  return Value(f6182(c[0])); }
// live 177408
Value w6354(const Call& c) { (void)c;   const double held6_45911 = num(c.fn->held_()[0]);  Value p_45917 = c[0]; Value t_45918 = c[1]; Value q2_45919 = c[2]; 
(void)({ const Value t89914 = p_45917; ({ const Value t89915[] = {Value(4.45), Value(0.12), Value(function(w6355, "", 1, {}, 2)), Value((truthy(held6_45911) ? (-0.05) : 0.34))}; invoke(t89914, NM(457), SITE(57385), t89915, uint32_t(4)); }); });
(void)({ const Value t89916 = q2_45919; ({ const Value t89917[] = {p_45917, t_45918, TX(3043), Value(2.55), (truthy(held6_45911) ? made(SHAPE(1082), {TX(69), Value(1.0)}) : made(SHAPE(1083), {TX(723), TX(723), Value(1.0)}))}; invoke(t89916, NM(2053), SITE(57386), t89917, uint32_t(5)); }); });
return undefined;
}
// sets 179819
Value f6377() { Globals& G = *now_; 
(void)({ Value t90149 = G.strip4_6000; ({ const Value t90148 = get(get(G.S36_6008, NM(2395), SITE(57621)), NM(1487), SITE(57622)); set(t90149, NM(1487), t90148, SITE(57623)); t90148; }); });
Value mic_45978 = (truthy(({ const bool t90155 = G.afoot_6020; t90155 ? Value(t90155) : ({ const bool t90154 = equal(get(G.S36_6008, NM(769), SITE(57625)), Value(2.0)); !t90154 ? Value(t90154) : ({ Value t90151; t90151 = ({ const Value t90153 = ({ Value t90152 = G.ART_1559; element(t90152, get(G.S36_6008, NM(140), SITE(57626))); }); if (t90153.none()) goto L90150; get(t90153, NM(1132), SITE(57627)); }); L90150: t90151; }); }); })) ? Value(0.0) : get(G.S36_6008, NM(769), SITE(57624)));
(void)({ const Value t90156 = G.voice2_5618; ({ const Value t90157[] = {made(SHAPE(1098), {get(get(G.S36_6008, NM(629), SITE(57628)), NM(387), SITE(57629)), Value((num(get(G.S36_6008, NM(2398), SITE(57630))) / 0.9))})}; invoke(t90156, NM(199), SITE(57631), t90157, uint32_t(1)); }); });
(void)({ const Value t90158 = G.tale2_5980; ({ const Value t90159[] = {made(SHAPE(1098), {get(get(G.S36_6008, NM(629), SITE(57632)), NM(387), SITE(57633)), Value((num(get(G.S36_6008, NM(2398), SITE(57634))) / 0.9))})}; invoke(t90158, NM(199), SITE(57635), t90159, uint32_t(1)); }); });
(void)({ const Value t90160 = G.station4_5992; ({ const Value t90161[] = {made(SHAPE(1099), {get(get(G.S36_6008, NM(629), SITE(57636)), NM(2399), SITE(57637)), get(get(G.S36_6008, NM(629), SITE(57638)), NM(149), SITE(57639)), Value((num(get(G.S36_6008, NM(2398), SITE(57640))) / 0.9)), mic_45978})}; invoke(t90160, NM(199), SITE(57641), t90161, uint32_t(1)); }); });
(void)({ const Value t90162 = G.radio2_5993; ({ const Value t90163[] = {made(SHAPE(1100), {get(get(G.S36_6008, NM(629), SITE(57642)), NM(2400), SITE(57643)), Value((num(get(G.S36_6008, NM(2398), SITE(57644))) / 0.9)), (truthy(({ const bool t90168 = equal(mic_45978, Value(2.0)); !t90168 ? Value(t90168) : ({ Value t90165; t90165 = ({ const Value t90167 = ({ Value t90166 = G.ART_1559; element(t90166, get(G.S36_6008, NM(140), SITE(57645))); }); if (t90167.none()) goto L90164; get(t90167, NM(398), SITE(57646)); }); L90164: t90165; }); })) ? Value(3.0) : mic_45978)})}; invoke(t90162, NM(199), SITE(57647), t90163, uint32_t(1)); }); });
(void)({ const Value t90169 = G.stand7_5991; ({ const Value t90170[] = {made(SHAPE(1101), {Value((({ Value t90171 = get(get(G.S36_6008, NM(629), SITE(57648)), NM(1748), SITE(57649)); (num(t90171) * num(get(G.S36_6008, NM(2398), SITE(57650)))); }) / 0.9)), get(get(G.S36_6008, NM(2356), SITE(57651)), NM(1748), SITE(57652)), mic_45978})}; invoke(t90169, NM(199), SITE(57653), t90170, uint32_t(1)); }); });
(void)({ Value t90173 = G.pa_5990; ({ const bool t90172 = equal(get(get(G.S36_6008, NM(629), SITE(57654)), NM(2401), SITE(57655)), Value(0.0)); set(t90173, NM(892), Value(t90172), SITE(57656)); t90172; }); });
(void)({ const Value t90182 = ({ Arr* t90174 = array(24); spread(t90174, ({ const Value t90175[] = {call(G.ruled2_6083, undefined, nullptr, uint32_t(0))}; call(G.toSim_4395, undefined, t90175, uint32_t(1)); })); spread(t90174, (truthy(({ const bool t90176 = equal(get(G.S36_6008, NM(1060), SITE(57657)), TX(2870)); !t90176 ? Value(t90176) : get(G.S36_6008, NM(448), SITE(57658)); })) ? listed({listed({Value(38.0), Value(0.0)})}) : Value(array()))); t90174->push(listed({Value(39.0), get(G.S36_6008, NM(1802), SITE(57659))})); t90174->push(listed({Value(26.0), get(get(G.S36_6008, NM(629), SITE(57660)), NM(124), SITE(57661))})); t90174->push(listed({Value(27.0), get(get(G.S36_6008, NM(629), SITE(57662)), NM(2402), SITE(57663))})); t90174->push(listed({Value(15.0), get(get(G.S36_6008, NM(629), SITE(57664)), NM(1821), SITE(57665))})); t90174->push(listed({Value(18.0), get(get(G.S36_6008, NM(629), SITE(57666)), NM(1755), SITE(57667))})); t90174->push(listed({Value(25.0), Value(((equal(get(G.S36_6008, NM(1060), SITE(57670)), TX(2284)) || G.airless_6021) ? 0.0 : ({ Value t90177 = get(get(G.S36_6008, NM(629), SITE(57668)), NM(301), SITE(57669)); (num(t90177) * num(G.thin_6022)); })))})); t90174->push(listed({Value(45.0), (equal(get(G.S36_6008, NM(1060), SITE(57673)), TX(2284)) ? Value(0.0) : get(get(G.S36_6008, NM(629), SITE(57671)), NM(438), SITE(57672)))})); t90174->push(listed({Value(84.0), Value(equal(get(G.S36_6008, NM(1060), SITE(57674)), TX(2284)))})); t90174->push(listed({Value(85.0), get(get(G.S36_6008, NM(629), SITE(57675)), NM(438), SITE(57676))})); t90174->push(listed({Value(80.0), get(get(G.S36_6008, NM(629), SITE(57677)), NM(38), SITE(57678))})); t90174->push(listed({Value(81.0), get(get(G.S36_6008, NM(629), SITE(57679)), NM(38), SITE(57680))})); t90174->push(listed({Value(82.0), get(get(G.S36_6008, NM(629), SITE(57681)), NM(829), SITE(57682))})); t90174->push(listed({Value(98.0), (equal(get(G.S36_6008, NM(1060), SITE(57685)), TX(2284)) ? Value(0.0) : get(get(G.S36_6008, NM(629), SITE(57683)), NM(149), SITE(57684)))})); t90174->push(listed({Value(79.0), Value((G.airless_6021 ? 0.0 : ({ Value t90178 = get(get(G.S36_6008, NM(629), SITE(57686)), NM(443), SITE(57687)); (num(t90178) * num(G.thin_6022)); })))})); t90174->push(listed({Value(87.0), Value(G.aside5_6019)})); t90174->push(listed({Value(78.0), get(get(G.S36_6008, NM(629), SITE(57688)), NM(1720), SITE(57689))})); t90174->push(listed({Value(21.0), (truthy(({ const Value t90180 = ({ const Value t90179 = call(G.racing_6032, undefined, nullptr, uint32_t(0)); !truthy(t90179) ? t90179 : get(get(G.S36_6008, NM(2356), SITE(57692)), NM(1748), SITE(57693)); }); !truthy(t90180) ? t90180 : Value(!truthy(get(G.stand7_5991, NM(1955), SITE(57694)))); })) ? get(get(G.S36_6008, NM(629), SITE(57690)), NM(1748), SITE(57691)) : Value(0.0))})); t90174->push(listed({Value(22.0), (truthy(call(G.racing_6032, undefined, nullptr, uint32_t(0))) ? get(get(G.S36_6008, NM(629), SITE(57695)), NM(2401), SITE(57696)) : Value(0.0))})); t90174->push(listed({Value(4.0), (truthy(({ const bool t90181 = G.afoot_6020; t90181 ? Value(t90181) : get(G.host3_5989, NM(1313), SITE(57698)); })) ? Value(0.0) : get(G.S36_6008, NM(769), SITE(57697)))})); t90174->push(listed({Value(5.0), get(G.S36_6008, NM(2398), SITE(57699))})); t90174->push(listed({Value(2.0), Value((truthy(get(G.S36_6008, NM(2392), SITE(57700))) ? 1.0 : 0.0))})); t90174->push(listed({Value(12.0), get(get(get(G.S36_6008, NM(970), SITE(57701)), NM(2193), SITE(57702)), NM(2127), SITE(57703))})); Value{t90174}; }); ({ const Value t90183[] = {Value(function(w6378, "", 1, {}, 2))}; invoke(t90182, NM(21), SITE(57704), t90183, uint32_t(1)); }); });
return undefined;
}
Value w6377(const Call& c) { (void)c;  return Value(f6377()); }
// band 695
Value w6554(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t92555 = ({ const Value t92553 = ({ const bool t92552 = (equal(get(G.HUD_66, NM(248), SITE(60290)), Value(1.0)) || equal(get(G.HUD_66, NM(248), SITE(60291)), Value(2.0))); !t92552 ? Value(t92552) : call(G.there_64, undefined, nullptr, uint32_t(0)); }); !truthy(t92553) ? t92553 : get(G.upright_62, NM(2428), SITE(60292)); }); !truthy(t92555) ? t92555 : ({ const Value t92554 = get(G.HUD_66, NM(215), SITE(60293)); truthy(t92554) ? t92554 : call(G.few_77, undefined, nullptr, uint32_t(0)); }); });
}
// at 939
Value w6604(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_46673 = c[0]; 
Value k_46674 = element(c2_46673, 0.0);
return ({ const Value t92940 = G.GROUPED_109; ({ const Value t92941[] = {((equal(k_46674, TX(4982)) || equal(k_46674, TX(1313))) ? TX(2569) : k_46674)}; invoke(t92940, NM(382), SITE(60566), t92941, uint32_t(1)); }); });
}
// constructor 1309
Value w6649(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_46948 = c[0]; 
(void)({ const Value t93526 = ({ const Value t93525[] = {el2_46948}; construct(G.Surface_48, t93525, uint32_t(1)); }); set(self, NM(78), t93526, SITE(61137)); t93526; });
return self;
}
// back 1604
Value w6694(const Call& c) { (void)c; Value self = c.self;  const Value DIN3_47048 = c.fn->held_()[0]; const Value U2_47046 = c.fn->held_()[1]; const Value clk2_47035 = c.fn->held_()[2]; const Value TOP13_47057 = c.fn->held_()[3]; const Value bodyOf3_47047 = c.fn->held_()[4]; const Value figured_47065 = c.fn->held_()[5]; const Value LEAN0_47055 = c.fn->held_()[6];  Value p_47190 = c[0]; Value S37_47191 = c[1]; Value D10_47192 = c[2]; 
Value I2_47193 = get(self, NM(2579), SITE(61440)); Value dim15_47194 = TX(5316);
(void)({ const Value t93924 = p_47190; ({ const Value t93925[] = {row({-160.0, -66.0, -144.0, -92.0, 144.0, -92.0, 160.0, -66.0, 160.0, 86.0, 148.0, 97.0, -148.0, 97.0, -160.0, 86.0}), listed({Value(12.0), Value(16.0), Value(16.0), Value(12.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), TX(5317), TX(5318), Value(1.4)}; invoke(t93924, NM(306), SITE(61441), t93925, uint32_t(5)); }); });
(void)({ const Value t93926 = p_47190; ({ const Value t93927[] = {Value((-151.0)), Value((-84.0)), Value(302.0), Value(146.0), Value(9.0), TX(5270), TX(5319)}; invoke(t93926, NM(112), SITE(61442), t93927, uint32_t(7)); }); });
(void)({ const Value t93928 = p_47190; ({ const Value t93929[] = {Value((-151.0)), Value(67.0), Value(302.0), Value(23.0), Value(4.0), TX(5270), TX(5319)}; invoke(t93928, NM(112), SITE(61443), t93929, uint32_t(7)); }); });
for (Walk t93930(listed({Value((-90.0)), Value(90.0)})); t93930.next();) { Value x_47195 = t93930.now();
{
(void)({ const Value t93931 = p_47190; ({ const Value t93932[] = {x_47195, Value((-14.0)), Value(65.0), TX(5320)}; invoke(t93931, NM(261), SITE(61444), t93932, uint32_t(4)); }); });
(void)({ const Value t93933 = p_47190; ({ const Value t93934[] = {x_47195, Value((-14.0)), Value(63.6), TX(5321), TX(5322)}; invoke(t93933, NM(726), SITE(61445), t93934, uint32_t(5)); }); });
(void)({ const Value t93935 = p_47190; ({ const Value t93936[] = {x_47195, Value((-14.0)), Value(55.0), Value(14.0), TX(5323)}; invoke(t93935, NM(48), SITE(61446), t93936, uint32_t(5)); }); });
}
}
(void)({ const Value t93937 = p_47190; ({ const Value t93938[] = {S37_47191, Value(61.0), made(SHAPE(1170), {Value(10.0), listed({Value(10.0), Value(7.0), Value(0.0)}), listed({Value(2.6), Value(1.5), Value(0.0)}), listed({I2_47193, I2_47193, I2_47193}), TX(5324)})}; invoke(t93937, NM(2581), SITE(61447), t93938, uint32_t(3)); }); });
(void)({ const Value t93939 = p_47190; ({ const Value t93940[] = {S37_47191, get(S37_47191, NM(24), SITE(61448)), get(S37_47191, NM(250), SITE(61449)), Value(58.0), Value(5.4), TX(5325)}; invoke(t93939, NM(942), SITE(61450), t93940, uint32_t(6)); }); });
(void)({ const Value t93941 = p_47190; ({ const Value t93942[] = {S37_47191, Value(42.0), Value(13.0), I2_47193, made(SHAPE(1162), {DIN3_47048, I2_47193})}; invoke(t93941, NM(2582), SITE(61451), t93942, uint32_t(5)); }); });
(void)({ const Value t93943 = p_47190; ({ const Value t93944[] = {add(TX(5326), get(S37_47191, NM(2583), SITE(61452))), Value(90.0), Value((-33.0)), Value(7.6), dim15_47194}; invoke(t93943, NM(108), SITE(61453), t93944, uint32_t(5)); }); });
(void)({ Value t93945 = f6673(D10_47192, TOP13_47057, bodyOf3_47047); f6684(p_47190, (-90.0), (-14.0), 66.0, t93945, made(SHAPE(1171), {Value(20.0), I2_47193, Value((-126.0)), Value(126.0)}), figured_47065, LEAN0_47055, U2_47046); });
(void)({ const Value t93946 = p_47190; ({ const Value t93947[] = {get(U2_47046, NM(145), SITE(61454)), Value((-90.0)), Value((-33.0)), Value(8.0), dim15_47194}; invoke(t93946, NM(108), SITE(61455), t93947, uint32_t(5)); }); });
for (Walk t93948(({ const Value t93950 = listed({Value((-48.0)), Value(14.0)}); invoke(t93950, NM(52), SITE(61456), nullptr, uint32_t(0)); })); t93948.next();) { const Value t93949 = listOf(t93948.now()); Value i_47196 = element(t93949, 0.0); Value y_47197 = element(t93949, 1.0);
{
(void)({ const Value t93951 = p_47190; ({ const Value t93952[] = {Value(0.0), y_47197, Value(25.0), TX(5320)}; invoke(t93951, NM(261), SITE(61457), t93952, uint32_t(4)); }); });
(void)({ const Value t93953 = p_47190; ({ const Value t93954[] = {Value(0.0), y_47197, Value(23.8), TX(5321), TX(5322)}; invoke(t93953, NM(726), SITE(61458), t93954, uint32_t(5)); }); });
{ double k_47198 = 0.0;
for (; (k_47198 <= 4.0); (k_47198 = (k_47198 + 1.0))) {
{
Value w_47199 = ({ const Value t93956[] = {Value(((-60.0) + (k_47198 * 30.0)))}; call(clk2_47035, undefined, t93956, uint32_t(1)); }); double c2_47200 = std::cos(num(w_47199)); double s2_47201 = std::sin(num(w_47199));
(void)({ const Value t93957 = p_47190; ({ const Value t93958[] = {((truthy(i_47196) ? (k_47198 == 4.0) : (k_47198 == 0.0)) ? TX(5324) : I2_47193), Value((truthy(Jmod(k_47198, 2.0)) ? 1.1 : 2.0)), Value((c2_47200 * 20.5)), add(y_47197, Value((s2_47201 * 20.5))), Value((c2_47200 * 15.0)), add(y_47197, Value((s2_47201 * 15.0)))}; invoke(t93957, NM(49), SITE(61459), t93958, uint32_t(6)); }); });
}
} }
(void)({ const Value t93959 = p_47190; ({ const Value t93960[] = {(truthy(i_47196) ? TX(5236) : TX(5233)), Value(0.0), add(y_47197, Value(14.0)), Value(7.0), dim15_47194, made(SHAPE(123), {Value(5.4)})}; invoke(t93959, NM(108), SITE(61460), t93960, uint32_t(6)); }); });
}
}
{ double i_47202 = 0.0;
for (; (i_47202 < 7.0); (i_47202 = (i_47202 + 1.0))) {
(void)({ const Value t93962 = p_47190; ({ const Value t93963[] = {Value(((-146.0) + (i_47202 * 21.0))), Value(72.0), Value(17.0), Value(13.0), Value(1.5), TX(5262), TX(5327), Value(0.8)}; invoke(t93962, NM(112), SITE(61461), t93963, uint32_t(8)); }); });
} }
(void)({ const Value t93964 = p_47190; ({ const Value t93965[] = {Value(8.0), Value(71.0), Value(138.0), Value(15.0), Value(2.0), TX(5262), TX(5327), Value(0.8)}; invoke(t93964, NM(112), SITE(61462), t93965, uint32_t(8)); }); });
return undefined;
}
// back 1818
Value w6711(const Call& c) { (void)c; Value self = c.self;  const Value DIN3_47048 = c.fn->held_()[0]; const Value U2_47046 = c.fn->held_()[1]; const Value clk2_47035 = c.fn->held_()[2]; const Value TOP13_47057 = c.fn->held_()[3]; const Value bodyOf3_47047 = c.fn->held_()[4]; const Value figured_47065 = c.fn->held_()[5]; const Value LEAN0_47055 = c.fn->held_()[6];  Value p_47272 = c[0]; Value S37_47273 = c[1]; Value D10_47274 = c[2]; 
Value W9_47275 = TX(5421);
(void)({ const Value t94249 = p_47272; ({ const Value t94250[] = {row({-162.0, 40.0, -150.0, -30.0, -96.0, -94.0, 96.0, -94.0, 150.0, -30.0, 162.0, 40.0, 152.0, 96.0, -152.0, 96.0}), listed({Value(30.0), Value(34.0), Value(40.0), Value(40.0), Value(34.0), Value(30.0), Value(10.0), Value(10.0)}), TX(322), TX(5422), Value(1.4)}; invoke(t94249, NM(306), SITE(61625), t94250, uint32_t(5)); }); });
(void)({ const Value t94251 = p_47272; ({ const Value t94252[] = {row({-158.0, 40.0, -147.0, -26.0, -94.0, -86.0, 94.0, -86.0, 147.0, -26.0, 158.0, 40.0, 151.0, 62.0, -151.0, 62.0}), listed({Value(26.0), Value(30.0), Value(34.0), Value(34.0), Value(30.0), Value(26.0), Value(8.0), Value(8.0)}), TX(4218), TX(5287), Value(1.0)}; invoke(t94251, NM(306), SITE(61626), t94252, uint32_t(5)); }); });
for (Walk t94253(listed({Value((-60.0)), Value(60.0)})); t94253.next();) { Value x_47276 = t94253.now();
(void)({ const Value t94254 = p_47272; ({ const Value t94255[] = {x_47276, Value((-14.0)), Value(58.6), TX(5356), TX(5423)}; invoke(t94254, NM(726), SITE(61627), t94255, uint32_t(5)); }); });
}
for (Walk t94256(get(self, NM(113), SITE(61628))); t94256.next();) { Value x_47277 = t94256.now();
(void)({ const Value t94257 = p_47272; ({ const Value t94258[] = {x_47277, Value(26.0), Value(23.0), TX(5356), TX(5423)}; invoke(t94257, NM(726), SITE(61629), t94258, uint32_t(5)); }); });
}
(void)({ const Value t94259 = p_47272; ({ const Value t94260[] = {S37_47273, Value(56.0), made(SHAPE(1164), {listed({Value(10.0), Value(7.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W9_47275, W9_47275, W9_47275})})}; invoke(t94259, NM(2581), SITE(61630), t94260, uint32_t(3)); }); });
(void)({ const Value t94261 = p_47272; ({ const Value t94262[] = {S37_47273, get(S37_47273, NM(24), SITE(61631)), get(S37_47273, NM(250), SITE(61632)), Value(53.5), Value(6.0), TX(5424)}; invoke(t94261, NM(942), SITE(61633), t94262, uint32_t(6)); }); });
(void)({ const Value t94263 = p_47272; ({ const Value t94264[] = {S37_47273, Value(39.0), Value(12.0), W9_47275, made(SHAPE(1175), {DIN3_47048})}; invoke(t94263, NM(2582), SITE(61634), t94264, uint32_t(5)); }); });
(void)({ const Value t94265 = p_47272; ({ const Value t94266[] = {add(TX(5326), get(S37_47273, NM(2583), SITE(61635))), Value(60.0), Value((-33.0)), Value(7.4), TX(5425)}; invoke(t94265, NM(108), SITE(61636), t94266, uint32_t(5)); }); });
(void)({ Value t94267 = f6673(D10_47274, TOP13_47057, bodyOf3_47047); f6684(p_47272, (-60.0), (-14.0), 61.0, t94267, made(SHAPE(1171), {Value(20.0), W9_47275, Value((-128.0)), Value(128.0)}), figured_47065, LEAN0_47055, U2_47046); });
(void)({ const Value t94268 = p_47272; ({ const Value t94269[] = {get(U2_47046, NM(145), SITE(61637)), Value((-60.0)), Value((-33.0)), Value(8.0), TX(5425)}; invoke(t94268, NM(108), SITE(61638), t94269, uint32_t(5)); }); });
{ double i_47278 = 0.0;
for (; (i_47278 <= 10.0); (i_47278 = (i_47278 + 1.0))) {
{
Value a2_47279 = ({ const Value t94271[] = {Value((218.0 - (i_47278 * 7.6)))}; call(clk2_47035, undefined, t94271, uint32_t(1)); }); double c2_47280 = std::cos(num(a2_47279)); double s2_47281 = std::sin(num(a2_47279)); double l_47282 = (truthy(Jmod(i_47278, 5.0)) ? 5.0 : 8.0);
(void)({ const Value t94272 = p_47272; ({ const Value t94273[] = {W9_47275, Value((truthy(Jmod(i_47278, 5.0)) ? 1.0 : 2.0)), Value((60.0 + (c2_47280 * 56.0))), Value(((-14.0) + (s2_47281 * 56.0))), Value((60.0 + (c2_47280 * (56.0 - l_47282)))), Value(((-14.0) + (s2_47281 * (56.0 - l_47282))))}; invoke(t94272, NM(49), SITE(61639), t94273, uint32_t(6)); }); });
}
} }
(void)({ const Value t94274 = p_47272; ({ const Value t94275[] = {TX(5229), Value(60.0), Value(25.0), Value(6.6), TX(5425), made(SHAPE(123), {Value(5.4)})}; invoke(t94274, NM(108), SITE(61640), t94275, uint32_t(6)); }); });
for (Walk t94276(({ const Value t94278 = get(self, NM(113), SITE(61641)); invoke(t94278, NM(52), SITE(61642), nullptr, uint32_t(0)); })); t94276.next();) { const Value t94277 = listOf(t94276.now()); Value i_47283 = element(t94277, 0.0); Value x_47284 = element(t94277, 1.0);
{
{ double k_47285 = 0.0;
for (; (k_47285 <= 4.0); (k_47285 = (k_47285 + 1.0))) {
{
Value w_47286 = ({ const Value t94280[] = {Value(((-56.0) + (k_47285 * 28.0)))}; call(clk2_47035, undefined, t94280, uint32_t(1)); }); double c2_47287 = std::cos(num(w_47286)); double s2_47288 = std::sin(num(w_47286)); bool hot3_47289 = (truthy(i_47283) ? (k_47285 == 4.0) : (k_47285 == 0.0));
(void)({ const Value t94281 = p_47272; ({ const Value t94282[] = {(hot3_47289 ? TX(5424) : (truthy(({ const Value t94283 = i_47283; !truthy(t94283) ? t94283 : Value((k_47285 == 0.0)); })) ? TX(5426) : W9_47275)), Value((truthy(Jmod(k_47285, 4.0)) ? 1.2 : 3.0)), add(x_47284, Value((c2_47287 * 20.0))), Value((26.0 + (s2_47288 * 20.0))), add(x_47284, Value((c2_47287 * 14.5))), Value((26.0 + (s2_47288 * 14.5)))}; invoke(t94281, NM(49), SITE(61643), t94282, uint32_t(6)); }); });
}
} }
(void)({ const Value t94284 = p_47272; ({ const Value t94285[] = {(truthy(i_47283) ? TX(5236) : TX(5233)), x_47284, Value(41.0), Value(7.0), TX(5425), made(SHAPE(123), {Value(5.4)})}; invoke(t94284, NM(108), SITE(61644), t94285, uint32_t(6)); }); });
}
}
(void)({ const Value t94286 = p_47272; ({ const Value t94287[] = {Value((-146.0)), Value(67.0), Value(292.0), Value(22.0), Value(4.0), TX(5427), TX(5428)}; invoke(t94286, NM(112), SITE(61645), t94287, uint32_t(7)); }); });
{ double i_47290 = 0.0;
for (; (i_47290 < 6.0); (i_47290 = (i_47290 + 1.0))) {
(void)({ const Value t94289 = p_47272; ({ const Value t94290[] = {Value((44.0 + (i_47290 * 16.5))), Value(71.0), Value(13.0), Value(14.0), Value(1.5), TX(5429), TX(5430), Value(0.8)}; invoke(t94289, NM(112), SITE(61646), t94290, uint32_t(8)); }); });
} }
(void)({ const Value t94291 = p_47272; ({ const Value t94292[] = {Value((-77.5)), Value(12.5), Value(35.0), Value(17.0), Value(2.0), TX(5431), TX(5432)}; invoke(t94291, NM(298), SITE(61647), t94292, uint32_t(7)); }); });
return undefined;
}
// back 2106
Value w6727(const Call& c) { (void)c; Value self = c.self;  const Value TALL9_47050 = c.fn->held_()[0]; const Value TAU88_47045 = c.fn->held_()[1]; const Value U2_47046 = c.fn->held_()[2]; const Value TOP13_47057 = c.fn->held_()[3]; const Value bodyOf3_47047 = c.fn->held_()[4]; const Value figured_47065 = c.fn->held_()[5]; const Value LEAN0_47055 = c.fn->held_()[6];  Value p_47411 = c[0]; Value S37_47412 = c[1]; Value D10_47413 = c[2]; 
Value x_47414 = get(p_47411, NM(7), SITE(61854)); Value W9_47415 = TX(5514);
(void)({ const Value t94657 = p_47411; ({ const Value t94658[] = {Value((-184.0)), Value((-92.0)), Value(368.0), Value(184.0), Value(9.0), TX(5515), TX(295), Value(1.4)}; invoke(t94657, NM(112), SITE(61855), t94658, uint32_t(8)); }); });
(void)({ const Value t94659 = p_47411; ({ const Value t94660[] = {Value((-179.0)), Value((-87.0)), Value(358.0), Value(174.0), Value(6.0), ({ const Value t94661 = p_47411; ({ const Value t94662[] = {Value(0.0), Value((-87.0)), Value(0.0), Value(87.0), TX(5516), TX(5517), TX(5518)}; invoke(t94661, NM(1103), SITE(61856), t94662, uint32_t(7)); }); }), TX(5519), Value(1.6)}; invoke(t94659, NM(112), SITE(61857), t94660, uint32_t(8)); }); });
(void)({ const Value t94663 = x_47414; invoke(t94663, NM(35), SITE(61858), nullptr, uint32_t(0)); });
(void)({ const Value t94664 = x_47414; invoke(t94664, NM(316), SITE(61859), nullptr, uint32_t(0)); });
if (!truthy(get(p_47411, NM(224), SITE(61860)))) {
{ double i_47416 = 0.0;
for (; (i_47416 < 88.0); (i_47416 = (i_47416 + 1.0))) {
{
double y_47417 = ((-86.0) + (i_47416 * 2.0));
(void)({ const Value t94666 = x_47414; invoke(t94666, NM(179), SITE(61861), nullptr, uint32_t(0)); });
(void)({ const Value t94667 = x_47414; ({ const Value t94668[] = {Value((-180.0)), Value(y_47417)}; invoke(t94667, NM(186), SITE(61862), t94668, uint32_t(2)); }); });
(void)({ const Value t94669 = x_47414; ({ const Value t94670[] = {Value((-70.0)), Value((y_47417 + (std::sin((i_47416 * 1.7)) * 3.0))), Value(50.0), Value((y_47417 - (std::cos((i_47416 * 2.3)) * 3.0))), Value(180.0), Value((y_47417 + (std::sin(i_47416) * 1.5)))}; invoke(t94669, NM(243), SITE(61863), t94670, uint32_t(6)); }); });
(void)({ const double t94671 = 0.8; set(x_47414, NM(182), Value(t94671), SITE(61864)); t94671; });
(void)({ const Value t94672 = (truthy(Jmod(i_47416, 3.0)) ? TX(5520) : TX(5521)); set(x_47414, NM(178), t94672, SITE(61865)); t94672; });
(void)({ const Value t94673 = x_47414; invoke(t94673, NM(183), SITE(61866), nullptr, uint32_t(0)); });
}
} }
}
(void)({ const Value t94674 = x_47414; invoke(t94674, NM(40), SITE(61867), nullptr, uint32_t(0)); });
for (Walk t94675(listed({listed({Value((-110.0)), Value(72.0)}), listed({Value(27.0), Value(62.0)})})); t94675.next();) { const Value t94676 = listOf(t94675.now()); Value m3_47418 = element(t94676, 0.0); Value r_47419 = element(t94676, 1.0);
{
double y_47420 = (less(m3_47418, Value(0.0), 0) ? 2.0 : 2.0);
(void)({ const Value t94677 = p_47411; ({ const Value t94678[] = {m3_47418, Value(y_47420), r_47419, TX(5270)}; invoke(t94677, NM(261), SITE(61868), t94678, uint32_t(4)); }); });
(void)({ const Value t94679 = p_47411; ({ const Value t94680[] = {m3_47418, Value(y_47420), Value((num(r_47419) - 1.4)), Value(2.6), ({ const Value t94681 = p_47411; ({ const Value t94682[] = {m3_47418, Value(y_47420), r_47419}; invoke(t94681, NM(1088), SITE(61869), t94682, uint32_t(3)); }); })}; invoke(t94679, NM(48), SITE(61870), t94680, uint32_t(5)); }); });
(void)({ const Value t94683 = p_47411; ({ const Value t94684[] = {m3_47418, Value(y_47420), Value((num(r_47419) - 4.0)), TX(5522), TX(5270)}; invoke(t94683, NM(726), SITE(61871), t94684, uint32_t(5)); }); });
}
}
(void)({ const Value t94685 = p_47411; ({ const Value t94686[] = {S37_47412, Value(64.0), made(SHAPE(1161), {listed({Value(10.0), Value(6.0), Value(4.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({W9_47415, W9_47415, TX(5272)}), TX(5273)})}; invoke(t94685, NM(2581), SITE(61872), t94686, uint32_t(3)); }); });
(void)({ const Value t94687 = p_47411; ({ const Value t94688[] = {S37_47412, get(S37_47412, NM(24), SITE(61873)), get(S37_47412, NM(250), SITE(61874)), Value(64.6), Value(2.4), TX(5273)}; invoke(t94687, NM(942), SITE(61875), t94688, uint32_t(6)); }); });
(void)({ const Value t94689 = p_47411; ({ const Value t94690[] = {S37_47412, Value(46.6), Value(10.6), W9_47415, made(SHAPE(1162), {TALL9_47050, TX(5274)})}; invoke(t94689, NM(2582), SITE(61876), t94690, uint32_t(5)); }); });
(void)({ const Value t94691 = p_47411; ({ const Value t94692[] = {add(TX(5523), get(S37_47412, NM(2583), SITE(61877))), Value((-110.0)), Value(57.0), Value(7.0), TX(5276), made(SHAPE(1165), {Value(52.0)})}; invoke(t94691, NM(108), SITE(61878), t94692, uint32_t(6)); }); });
(void)({ const Value t94693 = p_47411; ({ const Value t94694[] = {Value((-110.0)), Value(2.0), Value(34.0), TX(5515)}; invoke(t94693, NM(261), SITE(61879), t94694, uint32_t(4)); }); });
(void)({ const Value t94695 = p_47411; ({ const Value t94696[] = {Value((-110.0)), Value(2.0), Value(33.0), Value(1.2), W9_47415}; invoke(t94695, NM(48), SITE(61880), t94696, uint32_t(5)); }); });
{ double i_47421 = 0.0;
for (; (i_47421 < 60.0); (i_47421 = (i_47421 + 1.0))) {
{
double a2_47422 = ((i_47421 * num(TAU88_47045)) / 60.0); double c2_47423 = std::cos(a2_47422); double s2_47424 = std::sin(a2_47422); bool h4_47425 = (Jmod(i_47421, 5.0) == 0.0);
(void)({ const Value t94698 = p_47411; ({ const Value t94699[] = {W9_47415, Value((h4_47425 ? 1.6 : 0.8)), Value(((-110.0) + (c2_47423 * 32.0))), Value((2.0 + (s2_47424 * 32.0))), Value(((-110.0) + (c2_47423 * (h4_47425 ? 26.5 : 29.0)))), Value((2.0 + (s2_47424 * (h4_47425 ? 26.5 : 29.0))))}; invoke(t94698, NM(49), SITE(61881), t94699, uint32_t(6)); }); });
}
} }
(void)f6684(p_47411, 26.0, 2.0, 60.0, f6673(D10_47413, TOP13_47057, bodyOf3_47047), undefined, figured_47065, LEAN0_47055, U2_47046);
(void)({ const Value t94700 = p_47411; ({ const Value t94701[] = {get(U2_47046, NM(145), SITE(61882)), Value(26.0), Value((-16.0)), Value(7.4), TX(5276)}; invoke(t94700, NM(108), SITE(61883), t94701, uint32_t(5)); }); });
for (Walk t94702(get(self, NM(1192), SITE(61884))); t94702.next();) { const Value t94703 = listOf(t94702.now()); Value X_47426 = element(t94703, 0.0); Value y_47427 = element(t94703, 1.0); Value n3_47428 = element(t94703, 2.0);
{
(void)({ const Value t94704 = p_47411; ({ const Value t94705[] = {X_47426, y_47427, Value(21.5), TX(5270)}; invoke(t94704, NM(261), SITE(61885), t94705, uint32_t(4)); }); });
(void)({ const Value t94706 = p_47411; ({ const Value t94707[] = {X_47426, y_47427, Value(20.0), Value((-62.0)), Value(62.0), made(SHAPE(1163), {Value(4.0), n3_47428, TX(5524), Value(1.6), W9_47415, Value(7.2), Value(0.5), (equal(n3_47428, TX(5234)) ? TX(5273) : null)})}; invoke(t94706, NM(92), SITE(61886), t94707, uint32_t(6)); }); });
}
}
return undefined;
}
// function 2359
Value w6748(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_47557 = c.fn->held_()[0]; const Value clk2_47035 = c.fn->held_()[1]; const Value clamp54_47037 = c.fn->held_()[2]; const Value N8_47562 = c.fn->held_()[3]; const Value hub2_47563 = c.fn->held_()[4];  Value f3_47564 = c[0]; Value i_47565 = c[1]; 
const Value t95028 = listOf(element(get(self, NM(1192), SITE(62083)), i_47565)); Value X_47566 = element(t95028, 0.0); Value y_47567 = element(t95028, 1.0);
(void)({ const Value t95029 = p_47557; ({ const Value t95030[] = {Value((num(X_47566) - 12.0)), y_47567, ({ const Value t95031[] = {Value((110.0 - (90.0 * num(({ const Value t95032[] = {f3_47564, Value((-0.02)), Value(1.02)}; call(clamp54_47037, undefined, t95032, uint32_t(3)); })))))}; call(clk2_47035, undefined, t95031, uint32_t(1)); }), TX(5309), Value(33.0), Value(2.4), N8_47562, Value(0.0), made(SHAPE(1174), {Value(1.0)})}; invoke(t95029, NM(593), SITE(62084), t95030, uint32_t(9)); }); });
(void)({ const Value t95033 = p_47557; ({ const Value t95034[] = {Value((num(X_47566) - 12.0)), y_47567, Value(6.0), hub2_47563}; invoke(t95033, NM(261), SITE(62085), t95034, uint32_t(4)); }); });
return undefined;
}
// function 3325
Value w6832(const Call& c) { (void)c;   const Value clk2_47035 = c.fn->held_()[0]; const Value p_48160 = c.fn->held_()[1]; const Value W9_48163 = c.fn->held_()[2]; const Value dim15_48165 = c.fn->held_()[3];  const Value t96513 = listOf(c[0]); Value X_48175 = element(t96513, 0.0); Value y_48176 = element(t96513, 1.0); Value i_48177 = c[1]; 
{ double k_48178 = 0.0;
for (; (k_48178 <= 4.0); (k_48178 = (k_48178 + 1.0))) {
{
Value w_48179 = ({ const Value t96515[] = {Value(((-52.0) + (k_48178 * 26.0)))}; call(clk2_47035, undefined, t96515, uint32_t(1)); }); double c2_48180 = std::cos(num(w_48179)); double s2_48181 = std::sin(num(w_48179));
(void)({ const Value t96516 = p_48160; ({ const Value t96517[] = {((truthy(i_48177) ? (k_48178 == 0.0) : (k_48178 == 4.0)) ? TX(5822) : W9_48163), Value((truthy(Jmod(k_48178, 2.0)) ? 1.0 : 2.0)), add(X_48175, Value((c2_48180 * 24.0))), add(add(y_48176, Value(5.0)), Value((s2_48181 * 24.0))), add(X_48175, Value((c2_48180 * 18.5))), add(add(y_48176, Value(5.0)), Value((s2_48181 * 18.5)))}; invoke(t96516, NM(49), SITE(62930), t96517, uint32_t(6)); }); });
}
} }
(void)({ const Value t96518 = p_48160; ({ const Value t96519[] = {(truthy(i_48177) ? TX(5233) : TX(5236)), X_48175, add(y_48176, Value(17.0)), Value(6.0), dim15_48165}; invoke(t96518, NM(108), SITE(62931), t96519, uint32_t(5)); }); });
return undefined;
}
// poly 4521
Value w6897(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_48612 = c[0]; Value r_48613 = c[1]; Value c2_48614 = c[2]; Value e_48615 = c[3]; Value t97308 = c[4]; if (t97308.undef()) t97308 = Value(1.0); Value ew_48616 = t97308; 
Value x_48617 = get(self, NM(7), SITE(63434));
(void)({ const Value t97309 = self; ({ const Value t97310[] = {q2_48612, r_48613}; invoke(t97309, NM(273), SITE(63435), t97310, uint32_t(2)); }); });
if (truthy(c2_48614)) {
{
(void)({ const Value t97311 = c2_48614; set(x_48617, NM(27), t97311, SITE(63436)); t97311; });
(void)({ const Value t97312 = x_48617; invoke(t97312, NM(181), SITE(63437), nullptr, uint32_t(0)); });
}
}
if (truthy(e_48615)) {
{
(void)({ const Value t97313 = e_48615; set(x_48617, NM(178), t97313, SITE(63438)); t97313; });
(void)({ const Value t97314 = ew_48616; set(x_48617, NM(182), t97314, SITE(63439)); t97314; });
(void)({ const Value t97315 = x_48617; invoke(t97315, NM(183), SITE(63440), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// back 5192
Value w6983(const Call& c) { Globals& G = *now_; (void)c;     Value p_49023 = c[0]; Value S37_49024 = c[1]; Value D10_49025 = c[2]; 
(void)({ const Value t98295 = p_49023; ({ const Value t98296[] = {row({-143.0, 0.0, -128.0, -86.0, -44.0, -102.0, 56.0, -91.0, 142.0, -78.0, 142.0, 78.0, 56.0, 91.0, -44.0, 102.0, -128.0, 86.0}), row({60.0, 60.0, 60.0, 40.0, 22.0, 22.0, 40.0, 60.0, 60.0}), TX(5311), TX(5995), Value(1.4)}; invoke(t98295, NM(306), SITE(64091), t98296, uint32_t(5)); }); });
for (Walk t98297(listed({listed({Value((-44.0)), Value(0.0), Value(97.0)}), listed({Value(94.0), Value((-55.0)), Value(27.5)}), listed({Value(94.0), Value(55.0), Value(27.5)}), listed({Value(109.0), Value(0.0), Value(27.5)})})); t98297.next();) { const Value t98298 = listOf(t98297.now()); Value px3_49026 = element(t98298, 0.0); Value py2_49027 = element(t98298, 1.0); Value r_49028 = element(t98298, 2.0);
(void)({ const Value t98299 = p_49023; ({ const Value t98300[] = {px3_49026, py2_49027, r_49028, TX(4626)}; invoke(t98299, NM(261), SITE(64092), t98300, uint32_t(4)); }); });
}
(void)({ const Value t98301 = p_49023; ({ const Value t98302[] = {Value((-44.0)), Value(0.0), Value(96.0), Value(1.4), TX(5996)}; invoke(t98301, NM(48), SITE(64093), t98302, uint32_t(5)); }); });
(void)({ const Value t98303 = p_49023; ({ const Value t98304[] = {Value((-44.0)), Value(0.0), Value(94.0), TX(322), TX(5441)}; invoke(t98303, NM(726), SITE(64094), t98304, uint32_t(5)); }); });
(void)({ const Value t98305 = p_49023; ({ const Value t98306[] = {S37_49024, get(S37_49024, NM(24), SITE(64095)), get(S37_49024, NM(250), SITE(64096)), Value(88.0), Value(7.0), TX(5997)}; invoke(t98305, NM(942), SITE(64097), t98306, uint32_t(6)); }); });
(void)({ const Value t98307 = p_49023; ({ const Value t98308[] = {S37_49024, Value(92.0), made(SHAPE(1164), {listed({Value(13.0), Value(9.0), Value(5.0)}), listed({Value(3.0), Value(1.8), Value(1.0)}), listed({TX(5998), TX(5998), TX(5999)})})}; invoke(t98307, NM(2581), SITE(64098), t98308, uint32_t(3)); }); });
(void)({ const Value t98309 = p_49023; ({ const Value t98310[] = {S37_49024, Value(65.0), Value(15.0), TX(5998), made(SHAPE(1162), {({ Obj* t98311 = object(2); copyInto(t98311, G.SANS_157); t98311->put(NM(2557), Value(0.14)); Value{t98311}; }), TX(5916)})}; invoke(t98309, NM(2582), SITE(64099), t98310, uint32_t(5)); }); });
(void)({ const Value t98312 = p_49023; ({ const Value t98313[] = {add(add(TX(6000), get(S37_49024, NM(2583), SITE(64100))), TX(5167)), Value((-44.0)), Value(28.0), Value(8.5), TX(6001), made(SHAPE(1106), {Value(1.0)})}; invoke(t98312, NM(108), SITE(64101), t98313, uint32_t(6)); }); });
(void)({ const Value t98314 = p_49023; ({ const Value t98315[] = {Value((-76.0)), Value(50.0), Value(64.0), Value(28.0), Value(3.0), TX(5294), TX(5295)}; invoke(t98314, NM(298), SITE(64102), t98315, uint32_t(7)); }); });
for (Walk t98316(listed({listed({Value(94.0), Value((-55.0)), ({ const Value t98318[] = {D10_49025}; call(G.two_151, undefined, t98318, uint32_t(1)); })}), listed({Value(109.0), Value(0.0), TX(5237)}), listed({Value(94.0), Value(55.0), TX(3918)})})); t98316.next();) { const Value t98317 = listOf(t98316.now()); Value x_49029 = element(t98317, 0.0); Value y_49030 = element(t98317, 1.0); Value n3_49031 = element(t98317, 2.0);
(void)({ const Value t98319 = p_49023; ({ const Value t98320[] = {x_49029, y_49030, Value(26.0), Value((-120.0)), Value(120.0), made(SHAPE(1211), {Value(4.0), n3_49031, (equal(n3_49031, TX(3918)) ? null : TX(6002)), TX(5995), Value(8.0), Value(0.56)})}; invoke(t98319, NM(92), SITE(64103), t98320, uint32_t(6)); }); });
}
return undefined;
}
// X 5465
Value w6996(const Call& c) { (void)c;     Value f3_49115 = c[0]; 
return Value(((-102.0) + (204.0 * num(f3_49115))));
}
// up 5544
Value w7003(const Call& c) { (void)c;     Value f3_49156 = c[0]; 
return Value((22.0 * (1.0 - Jmin(1.0, (num(f3_49156) * 1.5)))));
}
// ink 6995
Value w7147(const Call& c) { (void)c;   const Value t_49809 = c.fn->held_()[0];  Value a2_49868 = c[0]; Value b_49869 = c[1]; 
return (truthy(get(t_49809, NM(2454), SITE(66054))) ? b_49869 : a2_49868);
}
// span7 9431
Value f7433(double z_51195, Value s2_51164, Value PX_51161, Value box10_51169, Value dz_51160, Value f3_51159, Value right_51170) { 
return listed({Value(((num(s2_51164) - (({ double t104060 = ({ Value t104059 = ({ const Value t104058[] = {s2_51164, Value(z_51195)}; call(PX_51161, undefined, t104058, uint32_t(2)); }); (num(t104059) - num(get(box10_51169, NM(7), SITE(68831)))); }); (t104060 * num(add(Value(z_51195), dz_51160))); }) / num(f3_51159))) - 2.0)), add(add(s2_51164, Value((({ double t104062 = (num(right_51170) - num(({ const Value t104061[] = {s2_51164, Value(z_51195)}; call(PX_51161, undefined, t104061, uint32_t(2)); }))); (t104062 * num(add(Value(z_51195), dz_51160))); }) / num(f3_51159)))), Value(2.0))});
}
// to 10169
Value w7493(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_51442 = c[0]; 
double d_51443 = (num(t_51442) - num(({ const Value t104344 = get(self, NM(152), SITE(69051)); !t104344.none() ? t104344 : t_51442; })));
(void)({ const Value t104345 = t_51442; set(self, NM(152), t104345, SITE(69052)); t104345; });
(void)({ const double t104346 = (((d_51443 > 0.0) && (d_51443 < 0.3)) ? d_51443 : 0.0); set(self, NM(2479), Value(t104346), SITE(69053)); t104346; });
({ const Value t104347 = self; const Value t104349 = get(t104347, NM(145), SITE(69054)); const double t104350 = (num(t104349) + 1.0); set(t104347, NM(145), Value(t104350), SITE(69055)); t104350; });
if (less(get(get(self, NM(264), SITE(69056)), NM(197), SITE(69057)), Value(400.0), 1)) {
(void)({ const Value t104351 = get(self, NM(264), SITE(69058)); invoke(t104351, NM(198), SITE(69059), nullptr, uint32_t(0)); });
}
return self;
}
// isTrain 10202
Value w7501(const Call& c) { Globals& G = *now_; (void)c;     Value i_51453 = c[0]; 
return Value(!!truthy(({ Value t104372 = G.KINDS2_399; element(t104372, get(i_51453, NM(115), SITE(69074))); })));
}
// area 10595
Value w7521(const Call& c) { (void)c;     Value l_51549 = c[0]; 
double a2_51550 = 0.0;
{ double i_51551 = 0.0; double j_51552 = (num(lengthOf(l_51549, SITE(69144))) - 1.0);
for (; ({ double t104484 = i_51551; less(Value(t104484), lengthOf(l_51549, SITE(69145)), 0); }); (void)(j_51552 = ({ const double t104482 = i_51551; i_51551 = (t104482 + 1.0); t104482; }))) {
(void)(a2_51550 = ({ double t104488 = a2_51550; (t104488 + ({ double t104487 = ({ Value t104485 = element(element(l_51549, j_51552), 0.0); (num(t104485) * num(element(element(l_51549, i_51551), 1.0))); }); (t104487 - ({ Value t104486 = element(element(l_51549, i_51551), 0.0); (num(t104486) * num(element(element(l_51549, j_51552), 1.0))); })); })); }));
} }
return Value((std::fabs(a2_51550) / 2.0));
}
// span2 10620
Value w7525(const Call& c) { (void)c;     Value L3_51571 = c[0]; Value v_51572 = c[1]; Value way3_51573 = c[2]; 
double a2_51574 = 9.0; double b_51575 = (-9.0);
for (Walk t104512(L3_51571); t104512.next();) { Value l_51576 = t104512.now();
{ double i_51577 = 0.0; double j_51578 = (num(lengthOf(l_51576, SITE(69150))) - 1.0);
for (; ({ double t104515 = i_51577; less(Value(t104515), lengthOf(l_51576, SITE(69151)), 0); }); (void)(j_51578 = ({ const double t104513 = i_51577; i_51577 = (t104513 + 1.0); t104513; }))) {
{
Value p_51579 = element(l_51576, j_51578); Value q2_51580 = element(l_51576, i_51577);
if (({ bool t104516 = less(element(p_51579, way3_51573), v_51572, 1); !(t104516 == less(element(q2_51580, way3_51573), v_51572, 1)); })) {
{
Value x_51581 = ({ Value t104521 = element(p_51579, (1.0 - num(way3_51573))); add(t104521, Value(({ double t104520 = ({ double t104518 = ({ Value t104517 = element(q2_51580, (1.0 - num(way3_51573))); (num(t104517) - num(element(p_51579, (1.0 - num(way3_51573))))); }); (t104518 * (num(v_51572) - num(element(p_51579, way3_51573)))); }); (t104520 / ({ Value t104519 = element(q2_51580, way3_51573); (num(t104519) - num(element(p_51579, way3_51573))); })); }))); });
(void)(a2_51574 = Jmin(a2_51574, num(x_51581)));
(void)(b_51575 = Jmax(b_51575, num(x_51581)));
}
}
}
} }
}
return (({ double t104522 = b_51575; (t104522 > a2_51574); }) ? listed({Value(a2_51574), Value(b_51575)}) : null);
}
// rotate 11717
Value w7561(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_51698 = c[0]; 
if (G.held_487) {
(void)call(G.flush_498, undefined, nullptr, uint32_t(0));
}
(void)(G.has_486 = false);
(void)({ const Value t104695 = get(G.P2_471, NM(597), SITE(69266)); ({ const Value t104696[] = {self, a2_51698}; invoke(t104695, NM(236), SITE(69267), t104696, uint32_t(2)); }); });
return undefined;
}
// function 11950
Value w7581(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value X_51778 = c[0]; 
return ({ const Value t104815[] = {({ const Value t104816 = get(self, NM(4), SITE(69390)); ({ const Value t104817[] = {X_51778}; invoke(t104816, NM(146), SITE(69391), t104817, uint32_t(1)); }); })}; call(G.farOf_274, undefined, t104815, uint32_t(1)); });
}
// fill 12662
Value w7639(const Call& c) { (void)c;   const Value K_52113 = c.fn->held_()[0];  Value q2_52154 = c[0]; 
return ({ const Value t105859 = K_52113; ({ const Value t105860[] = {({ const Value t105861 = K_52113; ({ const Value t105862[] = {({ const Value t105863 = get(K_52113, NM(191), SITE(70130)); ({ const Value t105864[] = {q2_52154}; invoke(t105863, NM(296), SITE(70131), t105864, uint32_t(1)); }); }), get(get(K_52113, NM(191), SITE(70132)), NM(79), SITE(70133)), Value((0.35 * num(get(get(K_52113, NM(191), SITE(70134)), NM(223), SITE(70135)))))}; invoke(t105861, NM(263), SITE(70136), t105862, uint32_t(3)); }); })}; invoke(t105859, NM(262), SITE(70137), t105860, uint32_t(1)); }); });
}
// tri 12947
Value w7655(const Call& c) { (void)c;     Value P15_52250 = c[0]; Value a2_52251 = c[1]; Value b_52252 = c[2]; Value w_52253 = c[3]; Value h4_52254 = c[4]; Value q2_52255 = c[5]; Value t105961 = c[6]; if (t105961.undef()) t105961 = Value(0.5); Value ov4_52256 = t105961; 
return ({ const Value t105962 = P15_52250; ({ const Value t105963[] = {listed({listed({Value((num(a2_52251) - num(ov4_52256))), Value((num(b_52252) - 0.3))}), listed({add(a2_52251, Value((num(w_52253) / 2.0))), add(b_52252, h4_52254)}), listed({add(add(a2_52251, w_52253), ov4_52256), Value((num(b_52252) - 0.3))})}), ({ const Value t105964 = P15_52250; ({ const Value t105965[] = {q2_52255}; invoke(t105964, NM(278), SITE(70216), t105965, uint32_t(1)); }); })}; invoke(t105962, NM(274), SITE(70217), t105963, uint32_t(2)); }); });
}
// clock 12950
Value w7658(const Call& c) { (void)c;     Value P15_52270 = c[0]; Value a2_52271 = c[1]; Value b_52272 = c[2]; Value r_52273 = c[3]; 
(void)({ const Value t105972 = P15_52270; ({ const Value t105973[] = {a2_52271, b_52272, r_52273, listed({Value(228.0), Value(222.0), Value(200.0)})}; invoke(t105972, NM(261), SITE(70221), t105973, uint32_t(4)); }); });
(void)({ const Value t105974 = P15_52270; ({ const Value t105975[] = {listed({listed({listed({a2_52271, b_52272}), listed({a2_52271, add(b_52272, Value((num(r_52273) * 0.7)))})}), listed({listed({a2_52271, b_52272}), listed({add(a2_52271, Value((num(r_52273) * 0.5))), add(b_52272, Value((num(r_52273) * 0.2)))})})}), listed({Value(34.0), Value(36.0), Value(40.0)}), Value(1.0)}; invoke(t105974, NM(275), SITE(70222), t105975, uint32_t(3)); }); });
return undefined;
}
// matAt 13225
Value w7684(const Call& c) { (void)c;     Value K_52397 = c[0]; Value z_52398 = c[1]; 
const Value t106379 = K_52397; needObject(t106379); Value css12_52399 = get(t106379, NM(262), SITE(70401)); Value mixc17_52400 = get(t106379, NM(263), SITE(70402)); Value L3_52401 = get(t106379, NM(191), SITE(70403)); double dark5_52402 = (0.5 * (1.0 - num(get(L3_52401, NM(292), SITE(70404))))); Value mat5_52403 = Value(function(w7685, "mat5", 1, {css12_52399, mixc17_52400, K_52397, z_52398, L3_52401, Value(dark5_52402)}, 2));
(void)({ const Value t106380 = Value(function(w7686, "", 1, {K_52397, mat5_52403, css12_52399, mixc17_52400, z_52398, L3_52401, Value(dark5_52402)}, 2)); set(mat5_52403, NM(291), t106380, SITE(70405)); t106380; });
return mat5_52403;
}
// topSide 14013
Value w7779(const Call& c) { Globals& G = *now_; (void)c;     Value land2_52804 = c[0]; Value i_52805 = c[1]; 
Value k_52806 = ({ const Value t107416[] = {land2_52804, i_52805}; call(G.kindOf_640, undefined, t107416, uint32_t(2)); }); Value S37_52807 = element(G.SLABS_605, k_52806);
return (truthy(S37_52807) ? Value(function(w7780, "", 0, {S37_52807}, 2)) : (equal(k_52806, TX(145)) ? Value(function(w7781, "", 1, {}, 2)) : (equal(k_52806, TX(144)) ? Value(function(w7782, "", 1, {}, 2)) : (equal(k_52806, TX(149)) ? Value(function(w7783, "", 0, {}, 2)) : (equal(k_52806, TX(139)) ? Value(function(w7784, "", 0, {}, 2)) : (equal(k_52806, TX(148)) ? Value(function(w7785, "", 0, {}, 2)) : null))))));
}
// function 14071
Value w7793(const Call& c) { (void)c;   const Value c2_52836 = c.fn->held_()[0]; const Value B13_52825 = c.fn->held_()[1];  const Value t107530 = listOf(c[0]); Value x_52857 = element(t107530, 0.0); Value y2_52858 = element(t107530, 1.0); Value n3_52859 = c[1]; 
return ({ const Value t107531 = c2_52836; const Value t107532 = element(t107531, (truthy(n3_52859) ? TX(116) : TX(117))); ({ const Value t107533[] = {({ const Value t107534 = B13_52825; ({ const Value t107535[] = {x_52857}; invoke(t107534, NM(113), SITE(71177), t107535, uint32_t(1)); }); }), ({ const Value t107536 = B13_52825; ({ const Value t107537[] = {y2_52858}; invoke(t107536, NM(270), SITE(71178), t107537, uint32_t(1)); }); })}; call(t107532, t107531, t107533, uint32_t(2)); }); });
}
// foot8 15085
double f7905(Value a2_53465, Value i_53439, Value K_53438, double w_53449) { Globals& G = *now_; 
return (({ double t109238 = f7904(a2_53465, K_53438, i_53439, w_53449); (t109238 + (1.5 * num(({ const Value t109237[] = {get(i_53439, NM(136), SITE(72283)), Value(7.0), Value((num(a2_53465) * 6.0))}; call(G.noise_260, undefined, t109237, uint32_t(3)); })))); }) - 1.0);
}
Value w7905(const Call& c) { (void)c; const Value i_53439 = c.fn->held_()[0]; const Value K_53438 = c.fn->held_()[1]; const double w_53449 = num(c.fn->held_()[2]); return Value(f7905(c[0], i_53439, K_53438, w_53449)); }
// oldtimers 15834
Value w7942(const Call& c) { (void)c;     Value K_53749 = c[0]; Value q2_53750 = c[1]; Value T5_53751 = c[2]; 
Value P15_53752 = listed({TX(6672), TX(6673), TX(6674), TX(6675), TX(6676)});
(void)({ const Value t110119 = listed({TX(91), TX(239), TX(6677), TX(6678), TX(239)}); ({ const Value t110120[] = {Value(function(w7943, "", 2, {K_53749, q2_53750, P15_53752, T5_53751}, 2))}; invoke(t110119, NM(21), SITE(72949), t110120, uint32_t(1)); }); });
{ double j_53755 = 0.0;
for (; (j_53755 < 6.0); (j_53755 = (j_53755 + 1.0))) {
(void)({ const Value t110122 = K_53749; ({ const Value t110123[] = {Value(({ double t110124 = (num(get(q2_53750, NM(78), SITE(72950))) - 13.0); (t110124 + (j_53755 * 4.7)); })), Value((num(get(q2_53750, NM(138), SITE(72951))) - 0.9)), ({ Obj* t110125 = object(6); copyInto(t110125, ({ const Value t110126 = K_53749; ({ const Value t110127[] = {({ Value t110128 = get(q2_53750, NM(140), SITE(72952)); add(t110128, Value(j_53755)); })}; invoke(t110126, NM(378), SITE(72953), t110127, uint32_t(1)); }); })); t110125->put(NM(103), Value(Jmod(j_53755, 3.0))); t110125->put(NM(104), TX(6679)); t110125->put(NM(143), (truthy(Jmod(j_53755, 2.0)) ? TX(70) : TX(719))); t110125->put(NM(58), ((Jmod(j_53755, 3.0) == 1.0) ? TX(718) : ({ 0.0; undefined; }))); t110125->put(NM(144), Value((truthy(double(i32(j_53755) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t110125}; })}; invoke(t110122, NM(156), SITE(72954), t110123, uint32_t(3)); }); });
} }
return undefined;
}
// one2 19103
Value w8166(const Call& c) { (void)c;     Value K_55201 = c[0]; Value q2_55202 = c[1]; Value d_55203 = c[2]; Value o_55204 = c[3]; Value t114162 = c[4]; if (t114162.undef()) t114162 = Value(0.0); Value i_55205 = t114162; 
return ({ const Value t114163 = K_55201; ({ const Value t114164[] = {add(get(q2_55202, NM(78), SITE(75544)), d_55203), get(q2_55202, NM(138), SITE(75545)), ({ Obj* t114165 = object(2); copyInto(t114165, ({ const Value t114166 = K_55201; ({ const Value t114167[] = {add(Value((num(get(q2_55202, NM(140), SITE(75546))) * 3.0)), i_55205)}; invoke(t114166, NM(378), SITE(75547), t114167, uint32_t(1)); }); })); copyInto(t114165, o_55204); Value{t114165}; })}; invoke(t114163, NM(156), SITE(75548), t114164, uint32_t(3)); }); });
}
// function 21968
Value w8339(const Call& c) { (void)c;   const Value a2_55999 = c.fn->held_()[0]; const Value b_56000 = c.fn->held_()[1]; const Value n3_56001 = c.fn->held_()[2];  Value __56002 = c[0]; Value i_56003 = c[1]; 
return glue({TX(260), ({ const Value t115979 = add(a2_55999, Value((((num(b_56000) - num(a2_55999)) * num(i_56003)) / num(n3_56001)))); ({ const Value t115980[] = {Value(2.0)}; invoke(t115979, NM(194), SITE(76541), t115980, uint32_t(1)); }); }), TX(6787)});
}
// hunt 23392
Value w8416(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_56274 = c[0]; Value v_56275 = c[1]; Value here3_56276 = c[2]; Value st4_56277 = c[3]; 
Value T5_56278 = get(self, NM(561), SITE(77292)); Value Q5_56279 = get(T5_56278, NM(561), SITE(77293)); Value P15_56280 = get(Q5_56279, NM(2770), SITE(77294)); Value S37_56281 = get(Q5_56279, NM(2795), SITE(77295)); Value e_56282 = ({ const Value t116745 = self; ({ const Value t116746[] = {S37_56281}; invoke(t116745, NM(970), SITE(77296), t116746, uint32_t(1)); }); }); Value k0_56283 = element(e_56282, 0.0);
if ((equal(k0_56283, Value(12.0)) || equal(k0_56283, Value(1.0)))) {
return Value(false);
}
double top3_56284 = ((({ Value t116747 = get(P15_56280, NM(13), SITE(77297)); Jmin(num(t116747), num(element(element(G.CAN_947, k0_56283), 1.0))); }) / 3.6) * 0.97); double lim9_56285 = (num(get(here3_56276, NM(496), SITE(77298))) / 3.6); Value moto2_56286 = get(T5_56278, NM(1111), SITE(77299)); bool ours3_56287 = (({ Value t116749 = ({ const Value t116748 = self; invoke(t116748, NM(1305), SITE(77300), nullptr, uint32_t(0)); }); less(t116749, get(get(Q5_56279, NM(2786), SITE(77301)), NM(528), SITE(77302)), 1); }) && less(add(v_56275, Value(15.0)), Value(top3_56284), 0)); double base10_56288 = (truthy(moto2_56286) ? ({ double t116753 = ({ const double t116750 = lim9_56285; truthy(t116750) ? t116750 : 47.0; }); (t116753 * num(({ const Value t116751 = self; ({ const Value t116752[] = {Value(1.42), Value(1.62)}; invoke(t116751, NM(457), SITE(77303), t116752, uint32_t(2)); }); }))); }) : ({ Value t116758 = ({ const Value t116754 = T5_56278; ({ const Value t116755[] = {here3_56276}; invoke(t116754, NM(511), SITE(77304), t116755, uint32_t(1)); }); }); (num(t116758) * num(({ const Value t116756 = self; ({ const Value t116757[] = {Value(1.45), Value(1.6)}; invoke(t116756, NM(457), SITE(77305), t116757, uint32_t(2)); }); }))); })); Value V4_56289 = ({ const Value t116759[] = {Value((ours3_56287 ? Jmax(base10_56288, num(add(v_56275, ({ const Value t116760 = self; ({ const Value t116761[] = {Value(14.0), Value(20.0)}; invoke(t116760, NM(457), SITE(77306), t116761, uint32_t(2)); }); })))) : base10_56288)), Value(30.0), Value(top3_56284)}; call(G.clamp4_255, undefined, t116759, uint32_t(3)); }); double dir_56290 = (ours3_56287 ? 1.0 : (-1.0));
Value D10_56291 = (ours3_56287 ? ({ const Value t116762[] = {Value(((num(V4_56289) - num(v_56275)) * 15.0)), Value(280.0), Value(640.0)}; call(G.clamp4_255, undefined, t116762, uint32_t(3)); }) : ({ const Value t116763[] = {Value((num(add(V4_56289, v_56275)) * 9.0)), Value(460.0), Value(900.0)}; call(G.clamp4_255, undefined, t116763, uint32_t(3)); })); Value at15_56292 = (ours3_56287 ? Value((num(s2_56274) - num(D10_56291))) : add(s2_56274, D10_56291)); double n3_56293 = (({ Value t116766 = ({ const Value t116764 = self; invoke(t116764, NM(1305), SITE(77307), nullptr, uint32_t(0)); }); less(t116766, ({ const Value t116765 = get(P15_56280, NM(528), SITE(77308)); !t116765.none() ? t116765 : Value(0.5); }), 0); }) ? 2.0 : 1.0); Value gaps_56294 = listed({Value(0.0), ({ const Value t116767 = self; ({ const Value t116768[] = {Value(30.0), Value(42.0)}; invoke(t116767, NM(457), SITE(77309), t116768, uint32_t(2)); }); })});
(void)({ const Value t116769 = gaps_56294; ({ const Value t116770[] = {({ Value t116773 = element(gaps_56294, 1.0); add(t116773, ({ const Value t116771 = self; ({ const Value t116772[] = {Value(24.0), Value(34.0)}; invoke(t116771, NM(457), SITE(77310), t116772, uint32_t(2)); }); })); })}; invoke(t116769, NM(2), SITE(77311), t116770, uint32_t(1)); }); });
{ double i_56299 = (num(lengthOf(get(T5_56278, NM(203), SITE(77312)), SITE(77313))) - 1.0);
for (; (i_56299 >= 0.0); (i_56299 = (i_56299 - 1.0))) {
{
Value o_56300 = ({ Value t116775 = get(T5_56278, NM(203), SITE(77314)); element(t116775, i_56299); }); double x_56301 = (num(get(o_56300, NM(78), SITE(77315))) - num(s2_56274));
if ((!truthy(get(o_56300, NM(644), SITE(77316))) && (((equal(get(o_56300, NM(144), SITE(77317)), Value(dir_56290)) && (std::fabs(x_56301) > 130.0)) && ((std::fabs((num(get(o_56300, NM(78), SITE(77318))) - num(at15_56292))) < 190.0) || (!ours3_56287 && !truthy(moto2_56286)))) || (((!truthy(moto2_56286) && ours3_56287) && less(get(o_56300, NM(144), SITE(77319)), Value(0.0), 0)) && (x_56301 > 200.0))))) {
(void)({ const Value t116776 = get(T5_56278, NM(203), SITE(77320)); ({ const Value t116777[] = {Value(i_56299), Value(1.0)}; invoke(t116776, NM(343), SITE(77321), t116777, uint32_t(2)); }); });
}
}
} }
Value L3_56295 = Value(array());
Value a2_56297 = f8417(k0_56283, at15_56292, Value(function(w8419, "", 1, {k0_56283, e_56282, S37_56281, self}, 2)), T5_56278, dir_56290, moto2_56286, st4_56277, L3_56295, V4_56289);
bool ok2_56298 = !!truthy(a2_56297);
{ double i_56308 = 1.0;
for (; (ok2_56298 && (i_56308 <= n3_56293)); (i_56308 = (i_56308 + 1.0))) {
(void)(ok2_56298 = !!truthy(({ Value t116780 = element(({ Value t116779 = get(P15_56280, NM(1427), SITE(77322)); element(t116779, (i_56308 - 1.0)); }), 0.0); double t116781 = (num(at15_56292) - (dir_56290 * num(element(gaps_56294, i_56308)))); f8417(t116780, Value(t116781), Value(function(w8420, "", 1, {P15_56280, self}, 2)), T5_56278, dir_56290, moto2_56286, st4_56277, L3_56295, V4_56289); })));
} }
if (!ok2_56298) {
{
for (Walk t116782(L3_56295); t116782.next();) { Value o_56310 = t116782.now();
(void)({ const Value t116783 = get(T5_56278, NM(203), SITE(77323)); ({ const Value t116784[] = {({ const Value t116785 = get(T5_56278, NM(203), SITE(77324)); ({ const Value t116786[] = {o_56310}; invoke(t116785, NM(382), SITE(77325), t116786, uint32_t(1)); }); }), Value(1.0)}; invoke(t116783, NM(343), SITE(77326), t116784, uint32_t(2)); }); });
}
return Value(false);
}
}
(void)({ const Value t116787 = made(SHAPE(1378), {L3_56295, Value(dir_56290), V4_56289, Value(top3_56284), Value(0.0), Value(0.0)}); set(self, NM(2786), t116787, SITE(77327)); t116787; });
({ const Value t116788 = get(self, NM(1888), SITE(77328)); const Value t116790 = get(t116788, NM(2786), SITE(77329)); const double t116791 = (num(t116790) + 1.0); set(t116788, NM(2786), Value(t116791), SITE(77330)); t116791; });
return Value(true);
}
// put7 23402
Value f8417(Value k_56302, Value x_56303, Value prep_56304, Value T5_56278, double dir_56290, Value moto2_56286, Value st4_56277, Value L3_56295, Value V4_56289) { 
Value o_56305 = ({ const Value t116792 = T5_56278; ({ const Value t116793[] = {x_56303, Value(dir_56290), ({ const Value t116794 = get(T5_56278, NM(4), SITE(77331)); ({ const Value t116795[] = {x_56303, Value(0.0)}; invoke(t116794, NM(54), SITE(77332), t116795, uint32_t(2)); }); }), Value((truthy(moto2_56286) ? 1.0 : 0.0)), get(st4_56277, NM(1429), SITE(77333)), listed({k_56302, Value(1.0), Value(1.0)}), Value(function(w8418, "", 1, {prep_56304, L3_56295, V4_56289, moto2_56286}, 2))}; invoke(t116792, NM(240), SITE(77334), t116793, uint32_t(7)); }); });
if (truthy(o_56305)) {
(void)({ const Value t116796 = L3_56295; ({ const Value t116797[] = {o_56305}; invoke(t116796, NM(2), SITE(77335), t116797, uint32_t(1)); }); });
}
return o_56305;
}
// function 23582
Value w8448(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value out10_56396 = c.fn->held_()[0]; const Value t_56397 = c.fn->held_()[1];  Value q2_56411 = c[0]; 
if (less(get(q2_56411, NM(145), SITE(77652)), Value(0.0), 1)) {
{
({ const Value t117111 = q2_56411; const Value t117113 = get(t117111, NM(145), SITE(77653)); const double t117114 = (num(t117113) - 1.0); set(t117111, NM(145), Value(t117114), SITE(77654)); t117114; });
(void)({ const Value t117115 = out10_56396; ({ const Value t117116[] = {made(SHAPE(1382), {get(q2_56411, NM(50), SITE(77655)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t117115, NM(2), SITE(77656), t117116, uint32_t(1)); }); });
}
}
if ((((num(t_56397) - num(get(q2_56411, NM(152), SITE(77657)))) < 0.7) && less(t_56397, get(q2_56411, NM(152), SITE(77658)), 3))) {
return Value(true);
}
(void)({ const Value t117117 = get(self, NM(498), SITE(77659)); ({ const Value t117118[] = {get(q2_56411, NM(50), SITE(77660))}; invoke(t117117, NM(2), SITE(77661), t117118, uint32_t(1)); }); });
return Value(false);
}
// function 23787
Value w8466(const Call& c) { (void)c;     Value i_56519 = c[0]; 
return Value(((equal(get(i_56519, NM(57), SITE(77976)), TX(41)) || equal(get(i_56519, NM(57), SITE(77977)), TX(42))) || equal(get(i_56519, NM(57), SITE(77978)), TX(205))));
}
// function 25716
Value w8645(const Call& c) { Globals& G = *now_; (void)c;   const Value o_57487 = c.fn->held_()[0]; const Value near13_57498 = c.fn->held_()[1];  Value x_57505 = c[0]; 
return ({ const bool t120037 = (({ Value t120032 = get(x_57505, NM(78), SITE(80701)); less(t120032, get(o_57487, NM(78), SITE(80702)), 1); }) && (f8644(x_57505, o_57487) < 2.5)); !t120037 ? Value(t120037) : ({ const Value t120033[] = {x_57505, get(o_57487, NM(54), SITE(80703)), Value((num(add(({ Value t120036 = ({ const Value t120034[] = {x_57505}; call(G.halfOf_1016, undefined, t120034, uint32_t(1)); }); add(t120036, ({ const Value t120035[] = {o_57487}; call(G.halfOf_1016, undefined, t120035, uint32_t(1)); })); }), Value(0.2))) / 3.7))}; call(near13_57498, undefined, t120033, uint32_t(3)); }); });
}
// function 26428
Value w8665(const Call& c) { (void)c;   const Value o_57754 = c.fn->held_()[0]; const Value s2_57756 = c.fn->held_()[1];  Value q3_57773 = c[0]; 
return ({ const Value t121296 = ({ const bool t121295 = ((!equal(q3_57773, o_57754) && less(get(q3_57773, NM(144), SITE(82296)), Value(0.0), 1)) && !truthy(get(q3_57773, NM(552), SITE(82297)))); !t121295 ? Value(t121295) : get(q3_57773, NM(548), SITE(82298)); }); !truthy(t121296) ? t121296 : Value((std::fabs((num(get(q3_57773, NM(78), SITE(82299))) - num(s2_57756))) < 60.0)); });
}
// wait 26925
Value w8684(const Call& c) { Globals& G = *now_; (void)c;     Value t_57879 = c[0]; 
return made(SHAPE(1421), {Value((0.03 * num(({ const Value t121469[] = {Value((num(t_57879) * 0.5))}; call(G.sin2_1065, undefined, t121469, uint32_t(1)); })))), Value((0.03 * num(({ const Value t121470[] = {Value((num(t_57879) * 0.35))}; call(G.sin2_1065, undefined, t121470, uint32_t(1)); })))), listed({Value(0.02), Value((-0.5))}), G.E_1079, Value((0.12 * num(({ const Value t121471[] = {Value((num(t_57879) * 0.4))}; call(G.sin2_1065, undefined, t121471, uint32_t(1)); }))))});
}
// point 26937
Value w8692(const Call& c) { Globals& G = *now_; (void)c;     Value t_57888 = c[0]; 
return made(SHAPE(98), {listed({Value(0.55), Value((0.06 + (0.02 * num(({ const Value t121497[] = {Value((num(t_57888) * 3.0))}; call(G.sin2_1065, undefined, t121497, uint32_t(1)); })))))}), G.E_1079});
}
// tug 27063
Value w8751(const Call& c) { Globals& G = *now_; (void)c;     Value t_57970 = c[0]; 
return made(SHAPE(1447), {listed({Value(0.5), Value((-0.24))}), listed({Value(0.44), Value((-0.26))}), Value(((-0.34) + (0.06 * num(({ const Value t121638[] = {Value((num(t_57970) * 6.0))}; call(G.sin2_1065, undefined, t121638, uint32_t(1)); }))))), Value(0.8), listed({listed({Value(0.3), Value(0.0)}), listed({Value(0.12), Value(0.0)})})});
}
// M2 28257
Value w8829(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58133 = c[0]; 
return (G.DOM3_1097 ? ({ const Value t121907[] = {s2_58133}; construct(global(NM(396), SITE(82593)), t121907, uint32_t(1)); }) : s2_58133);
}
// iguana 30742
Value w8855(const Call& c) { (void)c;      
return Value(0.24);
}
// beside 31426
Value w8920(const Call& c) { Globals& G = *now_; (void)c;     Value d_58532 = c[0]; 
return Value((1.0 - num(({ const Value t122641[] = {({ const Value t122642[] = {d_58532}; call(G.abs4_1213, undefined, t122642, uint32_t(1)); }), Value((num(get(G.STOP_811, NM(130), SITE(83061))) - 14.0)), add(get(G.STOP_811, NM(130), SITE(83062)), Value(32.0))}; call(G.ease_258, undefined, t122641, uint32_t(3)); }))));
}
// lat 31428
Value w8922(const Call& c) { Globals& G = *now_; (void)c;     Value d_58534 = c[0]; Value u_58535 = c[1]; 
return Value(({ double t122651 = ({ Value t122647 = ({ const Value t122645[] = {d_58534}; call(G.slip_816, undefined, t122645, uint32_t(1)); }); (num(t122647) * num(({ const Value t122646[] = {u_58535, get(G.STOP_811, NM(892), SITE(83065))}; call(G.min5_1216, undefined, t122646, uint32_t(2)); }))); }); (t122651 + ({ Value t122650 = ({ const Value t122648[] = {Value(0.0), Value((num(u_58535) - num(get(G.STOP_811, NM(892), SITE(83066)))))}; call(G.max5_1217, undefined, t122648, uint32_t(2)); }); (num(t122650) * num(({ const Value t122649[] = {d_58534}; call(G.beside_1224, undefined, t122649, uint32_t(1)); }))); })); }));
}
// glow 32894
Value w9033(const Call& c) { (void)c;   const Value css12_59005 = c.fn->held_()[0]; const Value L3_59007 = c.fn->held_()[1];  Value t124107 = c[0]; if (t124107.undef()) t124107 = Value(1.0); Value al_59011 = t124107; 
return ({ const Value t124108[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.14 + (0.74 * num(get(L3_59007, NM(223), SITE(83976))))) * num(al_59011)))}; call(css12_59005, undefined, t124108, uint32_t(2)); });
}
// laneZ2 33524
Value w9098(const Call& c) { Globals& G = *now_; (void)c;     Value d_59281 = c[0]; 
return Value((30.0 - ({ Value t125121 = ({ const Value t125120[] = {d_59281}; call(G.slip_816, undefined, t125120, uint32_t(1)); }); (num(t125121) * num(get(G.STOP_811, NM(892), SITE(84925)))); })));
}
// flight 37232
Value w9164(const Call& c) { (void)c;     Value u0_59475 = c[0]; Value up1_59476 = c[1]; Value high4_59477 = c[2]; 
return Value(({ double t125923 = std::sqrt(((2.0 * num(high4_59477)) / 1.62)); (t125923 + std::sqrt(((2.0 * (num(add(high4_59477, u0_59475)) - num(up1_59476))) / 1.62))); }));
}
// function 38264
static Sleeper g9190(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_59559 = c[0]; 
Value o_59560 = ({ const Value t126438 = S37_59559; ({ const Value t126439[] = {TX(778)}; invoke(t126438, NM(960), SITE(85897), t126439, uint32_t(1)); }); }); Value d_59561 = ({ const Value t126440 = S37_59559; ({ const Value t126441[] = {({ const Value t126442 = S37_59559; ({ const Value t126443[] = {TX(1060), TX(608), TX(1237), TX(1370)}; invoke(t126442, NM(959), SITE(85898), t126443, uint32_t(4)); }); }), o_59560, made(SHAPE(211), {Value(false)})}; invoke(t126440, NM(961), SITE(85899), t126441, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t126444 = o_59560; ({ const Value t126445[] = {Value((num(get(S37_59559, NM(7), SITE(85900))) - 2.5)), get(S37_59559, NM(138), SITE(85901))}; invoke(t126444, NM(958), SITE(85902), t126445, uint32_t(2)); }); })});
(void)({ const double t126446 = 1.0; set(o_59560, NM(144), Value(t126446), SITE(85903)); t126446; });
Value b_59562 = ({ const Value t126447 = S37_59559; ({ const Value t126448[] = {TX(1049), get(o_59560, NM(7), SITE(85904)), get(S37_59559, NM(138), SITE(85905))}; invoke(t126447, NM(967), SITE(85906), t126448, uint32_t(3)); }); });
{ double i_59563 = 0.0;
for (; ({ double t126452 = i_59563; less(Value(t126452), ({ const Value t126450 = S37_59559; ({ const Value t126451[] = {Value(3.0), Value(4.0), Value(6.0)}; invoke(t126450, NM(959), SITE(85907), t126451, uint32_t(3)); }); }), 0); }); (i_59563 = (i_59563 + 1.0))) {
{
(void)({ const bool t126453 = true; set(b_59562, NM(992), Value(t126453), SITE(85908)); t126453; });
(void)({ const bool t126454 = true; set(d_59561, NM(963), Value(t126454), SITE(85909)); t126454; });
(void)(co_await Each{({ const Value t126455 = o_59560; ({ const Value t126456[] = {TX(1039), Value(1.2), made(SHAPE(122), {TX(1049), TX(6894)})}; invoke(t126455, NM(962), SITE(85910), t126456, uint32_t(3)); }); })});
(void)({ const bool t126457 = false; set(b_59562, NM(992), Value(t126457), SITE(85911)); t126457; });
Value X_59564 = ({ Value t126460 = get(S37_59559, NM(7), SITE(85912)); add(t126460, ({ const Value t126458 = S37_59559; ({ const Value t126459[] = {Value(1.0), Value(3.0)}; invoke(t126458, NM(145), SITE(85913), t126459, uint32_t(2)); }); })); }); Value x02_59565 = get(o_59560, NM(7), SITE(85914));
(void)({ const Value t126461 = S37_59559; ({ const Value t126462[] = {({ const Value t126463 = Value(function(w9191, "", 0, {x02_59565, X_59564, b_59562}, 0)); call(t126463, undefined, nullptr, uint32_t(0)); })}; invoke(t126461, NM(342), SITE(85915), t126462, uint32_t(1)); }); });
(void)({ const Value t126464 = TX(856); set(o_59560, NM(143), t126464, SITE(85916)); t126464; });
(void)(co_await Each{({ const Value t126465 = d_59561; ({ const Value t126466[] = {X_59564, Value((num(get(S37_59559, NM(138), SITE(85917))) - 0.05)), made(SHAPE(208), {Value(4.2)})}; invoke(t126465, NM(958), SITE(85918), t126466, uint32_t(3)); }); })});
if (truthy(({ const Value t126467 = S37_59559; ({ const Value t126468[] = {Value(0.2)}; invoke(t126467, NM(253), SITE(85919), t126468, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t126469[] = {S37_59559, d_59561, Value(2.0)}; call(G.sniff_6531, undefined, t126469, uint32_t(3)); })});
}
}
(void)({ const bool t126470 = true; set(b_59562, NM(992), Value(t126470), SITE(85920)); t126470; });
(void)(co_await Each{({ const Value t126471 = d_59561; ({ const Value t126472[] = {add(get(o_59560, NM(7), SITE(85921)), Value(0.8)), Value((num(get(S37_59559, NM(138), SITE(85922))) - 0.05)), made(SHAPE(208), {Value(3.0)})}; invoke(t126471, NM(958), SITE(85923), t126472, uint32_t(3)); }); })});
if (truthy(({ const Value t126473 = S37_59559; ({ const Value t126474[] = {Value(0.4)}; invoke(t126473, NM(253), SITE(85924), t126474, uint32_t(1)); }); }))) {
(void)({ const Value t126475[] = {S37_59559, d_59561, Value((-20.0))}; call(G.bark_1370, undefined, t126475, uint32_t(3)); });
}
(void)(co_await Each{({ const Value t126476 = S37_59559; ({ const Value t126477[] = {Value(0.8)}; invoke(t126476, NM(894), SITE(85925), t126477, uint32_t(1)); }); })});
}
} }
(void)({ const bool t126478 = true; set(b_59562, NM(968), Value(t126478), SITE(85926)); t126478; });
(void)({ const bool t126479 = false; set(d_59561, NM(963), Value(t126479), SITE(85927)); t126479; });
(void)(co_await Each{({ const Value t126480 = o_59560; invoke(t126480, NM(964), SITE(85928), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9190(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9190(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38581
static Sleeper g9213(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_59624 = c[0]; 
Value a2_59625 = ({ const Value t127075 = S37_59624; ({ const Value t127076[] = {TX(778), TX(13)}; invoke(t127075, NM(960), SITE(86333), t127076, uint32_t(2)); }); }); Value b_59626 = ({ const Value t127077 = S37_59624; ({ const Value t127078[] = {TX(778), TX(9)}; invoke(t127077, NM(960), SITE(86334), t127078, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t127079 = S37_59624; ({ const Value t127080[] = {({ const Value t127081 = a2_59625; ({ const Value t127082[] = {Value((num(get(S37_59624, NM(7), SITE(86335))) - 0.5)), get(S37_59624, NM(138), SITE(86336)), made(SHAPE(272), {Value(function(w9214, "stop", 0, {}, 2))})}; invoke(t127081, NM(958), SITE(86337), t127082, uint32_t(3)); }); }), ({ const Value t127083 = b_59626; ({ const Value t127084[] = {add(get(S37_59624, NM(7), SITE(86338)), Value(0.5)), get(S37_59624, NM(138), SITE(86339))}; invoke(t127083, NM(958), SITE(86340), t127084, uint32_t(2)); }); })}; invoke(t127079, NM(299), SITE(86341), t127080, uint32_t(2)); }); })});
Value j_59627 = get(get(S37_59624, NM(979), SITE(86342)), NM(79), SITE(86343));
(void)(co_await Each{({ const Value t127085 = S37_59624; ({ const Value t127086[] = {({ const Value t127087 = a2_59625; ({ const Value t127088[] = {(equal(j_59627, TX(79)) ? TX(1130) : ({ const Value t127089 = S37_59624; ({ const Value t127090[] = {TX(1214), TX(1219), TX(1063)}; invoke(t127089, NM(959), SITE(86344), t127090, uint32_t(3)); }); })), Value(2.0)}; invoke(t127087, NM(962), SITE(86345), t127088, uint32_t(2)); }); }), ({ const Value t127091 = b_59626; ({ const Value t127092[] = {(equal(j_59627, TX(79)) ? TX(1130) : TX(1214)), Value(2.0)}; invoke(t127091, NM(962), SITE(86346), t127092, uint32_t(2)); }); })}; invoke(t127085, NM(299), SITE(86347), t127086, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t127093[] = {S37_59624, a2_59625, b_59626, ({ const Value t127094 = S37_59624; ({ const Value t127095[] = {Value(10.0), Value(26.0)}; invoke(t127094, NM(145), SITE(86348), t127095, uint32_t(2)); }); })}; call(G.chat_6537, undefined, t127093, uint32_t(4)); })});
(void)(co_await Each{({ const Value t127096 = S37_59624; ({ const Value t127097[] = {({ const Value t127098 = a2_59625; ({ const Value t127099[] = {TX(1063), Value(1.4)}; invoke(t127098, NM(962), SITE(86349), t127099, uint32_t(2)); }); }), ({ const Value t127100 = b_59626; ({ const Value t127101[] = {TX(1063), Value(1.4)}; invoke(t127100, NM(962), SITE(86350), t127101, uint32_t(2)); }); })}; invoke(t127096, NM(299), SITE(86351), t127097, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t127102 = S37_59624; ({ const Value t127103[] = {({ const Value t127104 = a2_59625; ({ const Value t127105[] = {Value(1.0)}; invoke(t127104, NM(964), SITE(86352), t127105, uint32_t(1)); }); }), ({ const Value t127106 = b_59626; ({ const Value t127107[] = {Value((-1.0))}; invoke(t127106, NM(964), SITE(86353), t127107, uint32_t(1)); }); })}; invoke(t127102, NM(299), SITE(86354), t127103, uint32_t(2)); }); })});
co_return undefined;
}
Value w9213(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9213(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// constructor 40295
Value w9343(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_60041 = c[0]; Value guests2_60042 = c[1]; Value t128865 = c[2]; if (t128865.undef()) t128865 = Value(object()); const Value t128866 = t128865; needObject(t128866); Value t128867 = get(t128866, NM(1306), SITE(87717)); if (t128867.undef()) t128867 = get(global(NM(14), SITE(87718)), NM(1306), SITE(87719)); Value random_60043 = t128867; 
(void)({ const Value t128868 = w_60041; set(self, NM(4), t128868, SITE(87720)); t128868; });
(void)({ const Value t128869 = guests2_60042; set(self, NM(1435), t128869, SITE(87721)); t128869; });
(void)({ const Value t128870 = random_60043; set(self, NM(1305), t128870, SITE(87722)); t128870; });
(void)({ const Value t128871 = Value(array()); set(self, NM(2926), t128871, SITE(87723)); t128871; });
(void)({ const Value t128872 = Value(array()); set(self, NM(12), t128872, SITE(87724)); t128872; });
(void)({ const Value t128873 = Value(array()); set(self, NM(964), t128873, SITE(87725)); t128873; });
(void)({ const Value t128874 = construct(global(NM(482), SITE(87726)), nullptr, uint32_t(0)); set(self, NM(2923), t128874, SITE(87727)); t128874; });
(void)({ const double t128875 = 0.0; set(self, NM(2911), Value(t128875), SITE(87728)); t128875; });
(void)({ const double t128876 = 0.0; set(self, NM(152), Value(t128876), SITE(87729)); t128876; });
(void)({ const Value t128877 = listed({Value((-9.0)), Value(9.0)}); set(self, NM(347), t128877, SITE(87730)); t128877; });
(void)({ const Value t128878 = made(SHAPE(1515), {Value(18.0), TX(36)}); set(self, NM(979), t128878, SITE(87731)); t128878; });
(void)({ const Value t128879 = Value(function(w9344, "", 0, {self}, 2)); set(guests2_60042, NM(156), t128879, SITE(87732)); t128879; });
(void)({ const Value t128880 = Value(function(w9347, "", 4, {guests2_60042, self}, 2)); set(guests2_60042, NM(2306), t128880, SITE(87733)); t128880; });
(void)({ const Value t128881 = Value(object()); set(self, NM(1973), t128881, SITE(87734)); t128881; });
(void)({ const Value t128882 = null; set(self, NM(525), t128882, SITE(87735)); t128882; });
(void)({ const Value t128883 = null; set(self, NM(1990), t128883, SITE(87736)); t128883; });
return self;
}
// play 40400
Value w9351(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_60075 = c[0]; Value spot6_60076 = c[1]; 
Value S37_60077 = ({ const Value t129051[] = {self, p_60075, spot6_60076}; construct(G.Scene_1419, t129051, uint32_t(3)); });
(void)({ const Value t129052 = self; ({ const Value t129053[] = {S37_60077, ({ const Value t129054 = p_60075; ({ const Value t129055[] = {S37_60077}; invoke(t129054, NM(932), SITE(87937), t129055, uint32_t(1)); }); })}; invoke(t129052, NM(361), SITE(87938), t129053, uint32_t(2)); }); });
return S37_60077;
}
// function 40425
Value w9356(const Call& c) { (void)c;     Value t2_60087 = c[0]; 
return Value(!truthy(get(t2_60087, NM(1540), SITE(87976))));
}
// covered 40606
Value w9400(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_60204 = c[0]; Value z_60205 = c[1]; Value half5_60206 = c[2]; 
Value E2_60207 = get(self, NM(846), SITE(88311));
if ((!truthy(E2_60207) || equal(get(get(self, NM(969), SITE(88312)), NM(57), SITE(88313)), TX(42)))) {
return Value((truthy(({ const Value t129420 = ({ const Value t129419 = get(self, NM(886), SITE(88321)); !truthy(t129419) ? t129419 : E2_60207; }); !truthy(t129420) ? t129420 : Value(less(z_60205, get(get(self, NM(886), SITE(88322)), NM(138), SITE(88323)), 1)); })) ? (num(({ const Value t129417 = self; ({ const Value t129418[] = {x_60204, z_60205, half5_60206, get(get(self, NM(886), SITE(88314)), NM(7), SITE(88315)), get(get(self, NM(886), SITE(88316)), NM(138), SITE(88317)), Value((num(get(get(self, NM(886), SITE(88318)), NM(59), SITE(88319))) / 2.0))}; invoke(t129417, NM(585), SITE(88320), t129418, uint32_t(6)); }); })) * 0.6) : 0.0));
}
Value c2_60208 = Value(0.0);
if (less(z_60205, Value(18.2), 1)) {
{ double q2_60209 = (-2.0);
for (; (q2_60209 < 3.0); (q2_60209 = (q2_60209 + 1.0))) {
(void)(c2_60208 = ({ const Value t129422[] = {c2_60208, ({ const Value t129423 = self; ({ const Value t129424[] = {x_60204, z_60205, half5_60206, Value((q2_60209 * 6.6)), Value(18.2), Value(0.5)}; invoke(t129423, NM(585), SITE(88324), t129424, uint32_t(6)); }); })}; call(G.max8_1404, undefined, t129422, uint32_t(2)); }));
} }
}
if (truthy(({ const Value t129425 = get(self, NM(886), SITE(88325)); !truthy(t129425) ? t129425 : Value(less(z_60205, get(get(self, NM(886), SITE(88326)), NM(138), SITE(88327)), 1)); }))) {
(void)(c2_60208 = ({ const Value t129426[] = {c2_60208, Value((0.6 * num(({ const Value t129427 = self; ({ const Value t129428[] = {x_60204, z_60205, half5_60206, get(get(self, NM(886), SITE(88328)), NM(7), SITE(88329)), get(get(self, NM(886), SITE(88330)), NM(138), SITE(88331)), Value(((num(get(get(self, NM(886), SITE(88332)), NM(59), SITE(88333))) / 2.0) - 0.3))}; invoke(t129427, NM(585), SITE(88334), t129428, uint32_t(6)); }); }))))}; call(G.max8_1404, undefined, t129426, uint32_t(2)); }));
}
return c2_60208;
}
// puddle 40932
Value w9458(const Call& c) { Globals& G = *now_; (void)c;     Value K_60460 = c[0]; Value a2_60461 = c[1]; Value x_60462 = c[2]; Value y_60463 = c[3]; Value m3_60464 = c[4]; Value t_60465 = c[5]; 
double u_60466 = ({ Value t129910 = ({ const Value t129906[] = {Value((num(get(a2_60461, NM(152), SITE(88660))) / 4.0))}; call(G.clamp6_1409, undefined, t129906, uint32_t(1)); }); (num(t129910) * num(({ const Value t129907[] = {Value(((({ Value t129909 = ({ const Value t129908 = get(a2_60461, NM(975), SITE(88661)); !t129908.none() ? t129908 : Value(1000000000.0); }); (num(t129909) - num(get(K_60460, NM(153), SITE(88662)))); }) > (-100000000.0)) ? 1.0 : 0.0))}; call(G.clamp6_1409, undefined, t129907, uint32_t(1)); }))); }); Value P15_60467 = ({ const Value t129911[] = {K_60460, a2_60461, x_60462, y_60463, m3_60464}; call(G.pen2_1427, undefined, t129911, uint32_t(5)); });
(void)({ const Value t129912 = P15_60467; ({ const Value t129913[] = {Value(0.0), Value(0.0), Value((num(({ const Value t129914 = get(a2_60461, NM(197), SITE(88663)); truthy(t129914) ? t129914 : Value(0.35); })) * u_60466)), Value(0.035), ({ const Value t129915 = K_60460; ({ const Value t129916[] = {listed({Value(20.0), Value(26.0), Value(30.0)}), Value(0.4)}; invoke(t129915, NM(262), SITE(88664), t129916, uint32_t(2)); }); })}; invoke(t129912, NM(277), SITE(88665), t129913, uint32_t(5)); }); });
return undefined;
}
// chair 40965
Value w9464(const Call& c) { Globals& G = *now_; (void)c;     Value K_60515 = c[0]; Value a2_60516 = c[1]; Value x_60517 = c[2]; Value y_60518 = c[3]; Value m3_60519 = c[4]; Value t_60520 = c[5]; Value line8_60521 = c[6]; 
Value P15_60522 = ({ const Value t129973[] = {K_60515, a2_60516, x_60517, y_60518, m3_60519, line8_60521}; call(G.pen2_1427, undefined, t129973, uint32_t(6)); }); Value q2_60523 = ({ const Value t129974[] = {({ const Value t129975 = get(a2_60516, NM(170), SITE(88689)); truthy(t129975) ? t129975 : TX(6964); })}; call(t_60520, undefined, t129974, uint32_t(1)); });
(void)({ const Value t129976 = P15_60522; ({ const Value t129977[] = {listed({listed({Value((-0.22)), Value(0.95)}), listed({Value((-0.18)), Value(0.44)}), listed({Value(0.24), Value(0.44)})}), q2_60523, Value(0.06)}; invoke(t129976, NM(49), SITE(88690), t129977, uint32_t(3)); }); });
(void)({ const Value t129978 = P15_60522; ({ const Value t129979[] = {listed({listed({Value((-0.2)), Value(0.44)}), listed({Value(0.2), Value(0.0)})}), ({ const Value t129980[] = {TX(490)}; call(t_60520, undefined, t129980, uint32_t(1)); }), Value(0.025)}; invoke(t129978, NM(49), SITE(88691), t129979, uint32_t(3)); }); });
(void)({ const Value t129981 = P15_60522; ({ const Value t129982[] = {listed({listed({Value(0.2), Value(0.44)}), listed({Value((-0.22)), Value(0.0)})}), ({ const Value t129983[] = {TX(490)}; call(t_60520, undefined, t129983, uint32_t(1)); }), Value(0.025)}; invoke(t129981, NM(49), SITE(88692), t129982, uint32_t(3)); }); });
return undefined;
}
// case 41002
Value w9472(const Call& c) { Globals& G = *now_; (void)c;     Value K_60580 = c[0]; Value a2_60581 = c[1]; Value x_60582 = c[2]; Value y_60583 = c[3]; Value m3_60584 = c[4]; Value t_60585 = c[5]; Value line8_60586 = c[6]; 
return ({ const Value t130034 = ({ const Value t130033[] = {K_60580, a2_60581, x_60582, y_60583, m3_60584, line8_60586}; call(G.pen2_1427, undefined, t130033, uint32_t(6)); }); ({ const Value t130035[] = {Value((-0.22)), Value(0.0), Value(0.44), Value(0.55), ({ const Value t130036[] = {({ const Value t130037 = get(a2_60581, NM(170), SITE(88713)); truthy(t130037) ? t130037 : TX(6966); })}; call(t_60585, undefined, t130036, uint32_t(1)); })}; invoke(t130034, NM(112), SITE(88714), t130035, uint32_t(5)); }); });
}
// draw 41358
Value w9522(const Call& c) { (void)c;   const Value K_60941 = c.fn->held_()[0]; const Value g_60942 = c.fn->held_()[1];   
return f1577(K_60941, g_60942);
}
// bars2 41719
Value w9534(const Call& c) { (void)c;     Value l_61031 = c[0]; 
return ({ const Value t131137 = ({ const Value t131135 = l_61031; ({ const Value t131136[] = {Value(function(w9535, "", 1, {}, 2))}; invoke(t131135, NM(16), SITE(89445), t131136, uint32_t(1)); }); }); ({ const Value t131138[] = {TX(2)}; invoke(t131137, NM(17), SITE(89446), t131138, uint32_t(1)); }); });
}
// cost 42552
double f9557(Value z_61164, Value q2_61151, Value a2_61156, Value b_61157, Value K_61135, double T5_61162) { Globals& G = *now_; 
return ({ double t131425 = ({ double t131423 = ({ double t131420 = ({ double t131417 = std::fabs((num(z_61164) - num(get(q2_61151, NM(138), SITE(89736))))); (t131417 + (equal(z_61164, Value(G.MID_1457)) ? 1.2 : 0.0)); }); (t131420 + ((less(a2_61156, Value(2.4), 0) && (({ double t131419 = (num(z_61164) - G.OURS2_1453); (t131419 * ({ Value t131418 = get(q2_61151, NM(138), SITE(89737)); (num(t131418) - G.OURS2_1453); })); }) < 0.0)) ? 1.5 : 0.0)); }); (t131423 + ((less(b_61157, Value(2.4), 0) && (({ double t131422 = (num(z_61164) - G.THEIRS_1454); (t131422 * ({ Value t131421 = get(q2_61151, NM(138), SITE(89738)); (num(t131421) - G.THEIRS_1454); })); }) < 0.0)) ? 1.5 : 0.0)); }); (t131425 + (({ double t131424 = std::fabs((num(z_61164) - num(get(q2_61151, NM(138), SITE(89739))))); (t131424 > (num(get(K_61135, NM(361), SITE(89740))) * (T5_61162 - 0.15))); }) ? 9.0 : 0.0)); });
}
// function 43715
Value w9586(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_61255 = c.fn->held_()[0];  Value x_61256 = c[0]; 
double i_61257 = 0.0;
while ((({ double t131566 = i_61257; (t131566 < (num(lengthOf(P15_61255, SITE(89865))) - 2.0)); }) && less(x_61256, element(element(P15_61255, (i_61257 + 1.0)), 0.0), 1))) {
(i_61257 = (i_61257 + 1.0));
}
const Value t131567 = listOf(element(P15_61255, i_61257)); Value a2_61258 = element(t131567, 0.0); Value p_61259 = element(t131567, 1.0); const Value t131568 = listOf(element(P15_61255, (i_61257 + 1.0))); Value b_61260 = element(t131568, 0.0); Value q2_61261 = element(t131568, 1.0); Value t_61262 = ({ const Value t131569[] = {Value(({ double t131570 = (num(x_61256) - num(a2_61258)); (t131570 / (num(b_61260) - num(a2_61258))); }))}; call(G.clamp7_1477, undefined, t131569, uint32_t(1)); });
return add(p_61259, Value(({ double t131571 = (((num(q2_61261) - num(p_61259)) * num(t_61262)) * num(t_61262)); (t131571 * (3.0 - (2.0 * num(t_61262)))); })));
}
// function 44123
Value w9591(const Call& c) { Globals& G = *now_; (void)c;     const Value t131618 = listOf(c[0]); Value n3_61282 = element(t131618, 0.0); Value c2_61283 = element(t131618, 1.0); Value rim4_61284 = element(t131618, 2.0); Value brake_61285 = element(t131618, 3.0); Value more7_61286 = element(t131618, 4.0); 
return ({ Obj* t131619 = object(5); t131619->put(NM(145), n3_61282); t131619->put(NM(159), c2_61283); t131619->put(NM(226), ({ const Value t131620 = rim4_61284; truthy(t131620) ? t131620 : G.GREY2_1496; })); t131619->put(NM(578), ({ const Value t131621 = brake_61285; truthy(t131621) ? t131621 : TX(7005); })); copyInto(t131619, more7_61286); Value{t131619}; });
}
// arc 47368
Value w9646(const Call& c) { Globals& G = *now_; (void)c;   Box* ox_61530 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_61531 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_61526 = c.fn->held_()[2]; const Value B13_61528 = c.fn->held_()[3]; const Value P15_61529 = c.fn->held_()[4];  Value x_61557 = c[0]; Value y_61558 = c[1]; Value r_61559 = c[2]; Value a3_61560 = c[3]; Value b2_61561 = c[4]; Value cc_61562 = c[5]; 
double d_61563 = (num(b2_61561) - num(a3_61560));
if (truthy(({ const Value t132120 = cc_61562; !truthy(t132120) ? t132120 : Value((d_61563 > 0.0)); }))) {
(void)(d_61563 = ({ double t132121 = d_61563; (t132121 - G.TAU23_1530); }));
}
if ((!truthy(cc_61562) && (d_61563 < 0.0))) {
(void)(d_61563 = ({ double t132122 = d_61563; (t132122 + G.TAU23_1530); }));
}
{ double i_61564 = 0.0;
for (; (i_61564 <= 8.0); (i_61564 = (i_61564 + 1.0))) {
(void)({ Value t132128 = ({ Value t132125 = add(x_61557, ox_61530->v); add(t132125, Value((num(r_61559) * std::cos(num(add(a3_61560, Value((({ double t132124 = d_61563; (t132124 * i_61564); }) / 8.0)))))))); }); f9641(t132128, ({ Value t132127 = add(y_61558, oy_61531->v); add(t132127, Value((num(r_61559) * std::sin(num(add(a3_61560, Value((({ double t132126 = d_61563; (t132126 * i_61564); }) / 8.0)))))))); }), B13_61528, P15_61529); });
} }
(void)({ const Value t132129 = p_61526; ({ const Value t132130[] = {add(x_61557, ox_61530->v), add(y_61558, oy_61531->v), r_61559, a3_61560, b2_61561, cc_61562}; invoke(t132129, NM(195), SITE(90116), t132130, uint32_t(6)); }); });
return undefined;
}
// function 47594
Value w9685(const Call& c) { (void)c;     Value t_61641 = c[0]; 
return ({ const Value t132349 = ({ const Value t132347 = t_61641; ({ const Value t132348[] = {TX(1)}; invoke(t132347, NM(20), SITE(90276), t132348, uint32_t(1)); }); }); ({ const Value t132350[] = {global(NM(258), SITE(90277))}; invoke(t132349, NM(16), SITE(90278), t132350, uint32_t(1)); }); });
}
// ease 48988
Value w9745(const Call& c) { Globals& G = *now_; (void)c;      
return G.ease5_1739;
}
// soft_ 49079
Value w9787(const Call& c) { Globals& G = *now_; (void)c;     Value x_61724 = c[0]; Value a2_61725 = c[1]; Value b_61726 = c[2]; 
(void)(x_61724 = ({ const Value t132486[] = {Value(({ double t132487 = (num(x_61724) - num(a2_61725)); (t132487 / (num(b_61726) - num(a2_61725))); })), Value(0.0), Value(1.0)}; call(G.clamp4_255, undefined, t132486, uint32_t(3)); }));
return Value(({ double t132489 = ({ Value t132488 = x_61724; (num(t132488) * num(x_61724)); }); (t132489 * (3.0 - (2.0 * num(x_61724)))); }));
}
// function 49333
Value w9848(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_61846 = num(c.fn->held_()[0]); const Value someLane_61860 = c.fn->held_()[1]; const Value on13_61869 = c.fn->held_()[2]; const Value j_61842 = c.fn->held_()[3]; const Value line8_61853 = c.fn->held_()[4]; const double wide4_61936 = num(c.fn->held_()[5]); const Value w_61844 = c.fn->held_()[6]; const Value free4_61854 = c.fn->held_()[7]; const Value N8_61847 = c.fn->held_()[8]; const Value out10_61843 = c.fn->held_()[9];  Value h4_61991 = c[0]; 
double X02_61992 = (S03_61846 + ({ Value t133024 = ({ const Value t133023[] = {Value(0.0)}; call(h4_61991, undefined, t133023, uint32_t(1)); }); (num(t133024) * G.CELL7_1584); })); double l_61993 = (9.0 + (30.0 * Jpow(num(({ const Value t133025[] = {Value(1.0)}; call(h4_61991, undefined, t133025, uint32_t(1)); })), 1.3))); double c2_61994 = f9837(Value(X02_61992), ({ const Value t133026[] = {Value(2.0)}; call(h4_61991, undefined, t133026, uint32_t(1)); }), w_61844); double o0_61995 = (c2_61994 + (less(({ const Value t133030[] = {Value(3.0)}; call(h4_61991, undefined, t133030, uint32_t(1)); }), Value(0.5), 0) ? 1.78 : ({ double t133029 = (less(({ const Value t133027[] = {Value(4.0)}; call(h4_61991, undefined, t133027, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t133029 * (1.0 + (0.25 * num(({ const Value t133028[] = {Value(5.0)}; call(h4_61991, undefined, t133028, uint32_t(1)); }))))); })));
if (!truthy(f9839(Value(X02_61992), Value((X02_61992 + l_61993)), free4_61854, N8_61847))) {
return undefined;
}
Value p_61996 = Value(array());
double o_61997 = o0_61995;
{ double s2_61998 = 0.0;
for (; (s2_61998 <= l_61993); (void)(s2_61998 = ({ double t133036 = s2_61998; (t133036 + (1.6 + (1.4 * num(({ const Value t133031 = self; ({ const Value t133032[] = {Value(202.0), ({ double t133033 = (num(j_61842) * 8.0); add(Value(t133033), lengthOf(p_61996, SITE(90608))); }), ({ const Value t133034[] = {Value((num(({ const Value t133035[] = {Value(6.0)}; call(h4_61991, undefined, t133035, uint32_t(1)); })) * 999.0))}; call(G.floor4_1588, undefined, t133034, uint32_t(1)); })}; invoke(t133031, NM(202), SITE(90609), t133032, uint32_t(3)); }); }))))); }))) {
{
(void)({ const Value t133038 = p_61996; ({ const Value t133039[] = {listed({Value((X02_61992 + s2_61998)), Value(o_61997)})}; invoke(t133038, NM(2), SITE(90610), t133039, uint32_t(1)); }); });
(void)(o_61997 = (o0_61995 + ({ double t133046 = (num(({ const Value t133040 = self; ({ const Value t133041[] = {Value(203.0), ({ double t133042 = (num(j_61842) * 8.0); add(Value(t133042), lengthOf(p_61996, SITE(90611))); }), ({ const Value t133043[] = {Value((num(({ const Value t133044[] = {Value(6.0)}; call(h4_61991, undefined, t133044, uint32_t(1)); })) * 999.0))}; call(G.floor4_1588, undefined, t133043, uint32_t(1)); })}; invoke(t133040, NM(202), SITE(90612), t133041, uint32_t(3)); }); })) - 0.5); (t133046 * (less(({ const Value t133045[] = {Value(3.0)}; call(h4_61991, undefined, t133045, uint32_t(1)); }), Value(0.5), 0) ? 0.1 : 0.34)); })));
}
} }
(void)f9828(p_61996, Value(wide4_61936), Value(0.5), undefined, out10_61843);
return undefined;
}
// function 49881
Value w9910(const Call& c) { Globals& G = *now_; (void)c;   const Value lean5_62354 = c.fn->held_()[0]; const Value s2_62353 = c.fn->held_()[1]; const Value ph_62351 = c.fn->held_()[2]; const Value C6_62356 = c.fn->held_()[3]; const double reach7_62357 = num(c.fn->held_()[4]);  Value x_62359 = c[0]; Value y_62360 = c[1]; 
Value X_62361 = add(x_62359, Value((num(lean5_62354) * (num(y_62360) - 0.82)))); Value m3_62362 = ({ const Value t133602[] = {add(Value((num(X_62361) * 0.7)), s2_62353), Value(({ double t133603 = (num(y_62360) * 0.22); (t133603 + (num(ph_62351) * 0.05)); }))}; call(G.fb_1622, undefined, t133602, uint32_t(2)); }); Value n12_62363 = ({ const Value t133604[] = {add(Value((num(X_62361) * 1.6)), s2_62353), Value(({ double t133605 = (num(y_62360) * 0.13); (t133605 + (num(ph_62351) * 0.09)); }))}; call(G.fb_1622, undefined, t133604, uint32_t(2)); }); Value n22_62364 = ({ const Value t133606[] = {add(Value((num(X_62361) * 4.1)), s2_62353), Value(({ double t133607 = (num(y_62360) * 0.18); (t133607 + (num(ph_62351) * 0.14)); }))}; call(G.fb_1622, undefined, t133606, uint32_t(2)); }); Value b_62365 = ({ const Value t133608[] = {Value(({ double t133609 = (num(x_62359) * 1.9); (t133609 + (num(s2_62353) * 3.0)); })), Value(({ double t133610 = (num(y_62360) * 3.1); (t133610 + (num(ph_62351) * 0.04)); }))}; call(G.fb_1622, undefined, t133608, uint32_t(2)); }); Value b2_62366 = ({ const Value t133611[] = {add(Value((num(x_62359) * 5.2)), s2_62353), Value(({ double t133612 = (num(y_62360) * 7.3); (t133612 + (num(ph_62351) * 0.06)); }))}; call(G.fb_1622, undefined, t133611, uint32_t(2)); });
double v_62367 = 0.0; double cap4_62368 = 0.0;
for (Walk t133613(C6_62356); t133613.next();) { const Value t133614 = listOf(t133613.now()); Value c2_62371 = element(t133614, 0.0); Value w_62372 = element(t133614, 1.0); Value k_62373 = element(t133614, 2.0);
{
double d_62374 = ({ double t133615 = (num(X_62361) - num(c2_62371)); (t133615 / (num(w_62372) * (1.45 - (0.45 * num(y_62360))))); }); double e_62375 = ({ double t133616 = (num(x_62359) - num(c2_62371)); (t133616 / (num(w_62372) * 2.3)); }); double h4_62376 = ({ double t133618 = ({ double t133617 = (num(y_62360) - 0.845); (t133617 - (0.03 * num(b_62365))); }); (t133618 / (less(y_62360, Value(0.845), 1) ? 0.1 : (0.055 + (0.03 * num(b2_62366))))); });
(void)(v_62367 = ({ double t133619 = v_62367; Jmax(t133619, (num(k_62373) * std::exp((((-d_62374) * d_62374) * 1.2)))); }));
(void)(cap4_62368 = ({ double t133620 = cap4_62368; Jmax(t133620, (num(k_62373) * std::exp(((((-e_62375) * e_62375) * 1.6) - (h4_62376 * h4_62376))))); }));
}
}
(void)(v_62367 = ({ double t133624 = v_62367; (t133624 * num(({ const Value t133621[] = {Value(({ double t133623 = ({ double t133622 = (1.0 + (0.55 * num(m3_62362))); (t133622 + (0.3 * num(n12_62363))); }); (t133623 + (0.1 * num(n22_62364))); }))}; call(G.clamp4_255, undefined, t133621, uint32_t(1)); }))); }));
Value foot8_62369 = ((reach7_62357 > 0.0) ? ({ const Value t133625[] = {y_62360, Value((reach7_62357 * (0.6 + (0.8 * num(add(Value(0.5), n12_62363)))))), Value((reach7_62357 + 0.34))}; call(G.ease_258, undefined, t133625, uint32_t(3)); }) : Value((0.55 + (0.45 * num(({ const Value t133626[] = {y_62360, Value(0.0), Value(0.45)}; call(G.ease_258, undefined, t133626, uint32_t(3)); })))))); double up6_62370 = (1.0 - num(({ const Value t133627[] = {y_62360, Value(0.8), Value(0.9)}; call(G.ease_258, undefined, t133627, uint32_t(3)); })));
(void)(cap4_62368 = ({ Value t133632 = ({ const Value t133628[] = {Value(({ double t133630 = ({ double t133629 = cap4_62368; (t133629 + (0.35 * num(b_62365))); }); (t133630 + (0.14 * num(b2_62366))); })), Value(0.22), Value(0.8)}; call(G.ease_258, undefined, t133628, uint32_t(3)); }); (num(t133632) * num(({ const Value t133631[] = {Value(cap4_62368), Value(0.02), Value(0.2)}; call(G.ease_258, undefined, t133631, uint32_t(3)); }))); }));
(void)(G.A_1624 = Value(({ double t133634 = (((0.62 * num(({ const Value t133633[] = {Value(v_62367), Value(0.0), Value(1.05)}; call(G.ease_258, undefined, t133633, uint32_t(3)); }))) * num(foot8_62369)) * up6_62370); Jmax(t133634, (0.92 * cap4_62368)); })));
(void)(G.H2_1625 = Value(0.0));
(void)(G.O_1626 = ({ const Value t133635[] = {Value(({ double t133637 = ({ double t133636 = (0.1 + ((0.62 * v_62367) * up6_62370)); (t133636 + (0.55 * cap4_62368)); }); (t133637 + (0.08 * num(n22_62364))); }))}; call(G.clamp4_255, undefined, t133635, uint32_t(1)); }));
return undefined;
}
// function 50650
Value w9959(const Call& c) { (void)c;     const Value t134155 = listOf(c[0]); Value z_62808 = element(t134155, 0.0); Value gap3_62809 = element(t134155, 1.0); Value far7_62810 = element(t134155, 2.0); Value i_62811 = c[1]; 
return made(SHAPE(1591), {TX(1694), z_62808, gap3_62809, (truthy(far7_62810) ? listed({Value(5200.0), Value(10500.0)}) : listed({Value(1900.0), Value(5200.0)})), Value((truthy(far7_62810) ? 0.16 : 0.27)), listed({Value(800.0), Value(1120.0)}), Value((truthy(far7_62810) ? 1.0 : 0.86)), Value(0.0), Value(0.93), i_62811});
}
// when 52043
Value w10033(const Call& c) { Globals& G = *now_; (void)c;     Value q2_63212 = c[0]; 
return Value(({ Value t135626 = ({ const Value t135625[] = {get(q2_63212, NM(151), SITE(92190)), Value(0.2), Value(0.6)}; call(G.ease_258, undefined, t135625, uint32_t(3)); }); (num(t135626) * (1.0 - (0.7 * num(get(q2_63212, NM(133), SITE(92191)))))); }));
}
// function 52929
Value w10113(const Call& c) { (void)c;   const double d_63615 = num(c.fn->held_()[0]); const double k_63616 = num(c.fn->held_()[1]); const double m3_63588 = num(c.fn->held_()[2]); const Value K_63578 = c.fn->held_()[3]; const Value q2_63579 = c.fn->held_()[4]; const Value time_63585 = c.fn->held_()[5]; const Value z_63587 = c.fn->held_()[6]; const double slim4_63594 = num(c.fn->held_()[7]); const double H6_63590 = num(c.fn->held_()[8]); const double tip2_63593 = num(c.fn->held_()[9]); const Value G17_63589 = c.fn->held_()[10];  Value h4_63617 = c[0]; 
return listed({({ Value t137069 = f10108(h4_63617, K_63578, q2_63579, time_63585, z_63587); add(t137069, Value((((d_63615 * k_63616) * f10110(h4_63617, q2_63579, slim4_63594, H6_63590, time_63585, tip2_63593)) * m3_63588))); }), f10109(h4_63617, K_63578, G17_63589, z_63587)});
}
// sky 53135
Value w10127(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63704 = c[0]; 
const Value t137215 = K_63704; needObject(t137215); Value c2_63705 = get(t137215, NM(159), SITE(93448)); Value box10_63706 = get(t137215, NM(112), SITE(93449)); Value right_63707 = get(t137215, NM(326), SITE(93450)); Value css12_63708 = get(t137215, NM(262), SITE(93451)); Value mixc17_63709 = get(t137215, NM(263), SITE(93452)); Value L3_63710 = get(t137215, NM(191), SITE(93453)); Value yh_63711 = get(t137215, NM(656), SITE(93454)); Value s2_63712 = get(t137215, NM(78), SITE(93455)); Value here3_63713 = get(t137215, NM(150), SITE(93456)); double H6_63714 = (num(yh_63711) - num(get(box10_63706, NM(8), SITE(93457)))); double hide_63715 = ({ double t137219 = (0.96 * num(get(self, NM(876), SITE(93458)))); double t137220 = (0.8 * num(({ const Value t137216[] = {get(self, NM(3009), SITE(93459)), Value(0.05), Value(0.6)}; call(G.ease_258, undefined, t137216, uint32_t(3)); }))); double t137221 = (0.97 * num(({ const Value t137217[] = {get(here3_63713, NM(209), SITE(93460)), Value(0.1), Value(0.6)}; call(G.ease_258, undefined, t137217, uint32_t(3)); }))); Jmax(Jmax(Jmax(t137219, t137220), t137221), (0.5 * num(({ const Value t137218[] = {get(here3_63713, NM(133), SITE(93461)), Value(0.1), Value(0.5)}; call(G.ease_258, undefined, t137218, uint32_t(3)); })))); });
if ((hide_63715 > 0.02)) {
{
Value g_63717 = ({ const Value t137222 = c2_63705; ({ const Value t137223[] = {Value(0.0), get(box10_63706, NM(8), SITE(93462)), Value(0.0), add(yh_63711, Value(2.0))}; invoke(t137222, NM(294), SITE(93463), t137223, uint32_t(4)); }); });
(void)({ const Value t137224 = g_63717; ({ const Value t137225[] = {Value(0.0), ({ const Value t137226[] = {get(L3_63710, NM(13), SITE(93464)), Value(hide_63715)}; call(css12_63708, undefined, t137226, uint32_t(2)); })}; invoke(t137224, NM(45), SITE(93465), t137225, uint32_t(2)); }); });
(void)({ const Value t137227 = g_63717; ({ const Value t137228[] = {Value(1.0), ({ const Value t137229[] = {get(L3_63710, NM(302), SITE(93466)), Value(hide_63715)}; call(css12_63708, undefined, t137229, uint32_t(2)); })}; invoke(t137227, NM(45), SITE(93467), t137228, uint32_t(2)); }); });
(void)({ const Value t137230 = g_63717; set(c2_63705, NM(27), t137230, SITE(93468)); t137230; });
(void)({ const Value t137231 = c2_63705; ({ const Value t137232[] = {get(box10_63706, NM(7), SITE(93469)), get(box10_63706, NM(8), SITE(93470)), Value((num(right_63707) - num(get(box10_63706, NM(7), SITE(93471))))), Value((H6_63714 + 2.0))}; invoke(t137231, NM(46), SITE(93472), t137232, uint32_t(4)); }); });
}
}
double h4_63716 = ({ double t137234 = ({ Value t137233 = get(self, NM(634), SITE(93473)); (num(t137233) * (1.0 - num(get(self, NM(876), SITE(93474))))); }); (t137234 * (1.0 - num(get(here3_63713, NM(209), SITE(93475))))); });
if ((h4_63716 > 0.04)) {
for (Walk t137235(listed({listed({Value(0.0), Value(0.6), Value(210.0), Value(0.55), Value(0.55)}), listed({Value(1.0), Value(0.44), Value(130.0), Value(0.62), Value(0.8)}), listed({Value(2.0), Value(0.26), Value(84.0), Value(0.66), Value(1.1)})})); t137235.next();) { const Value t137236 = listOf(t137235.now()); Value e_63718 = element(t137236, 0.0); Value low9_63719 = element(t137236, 1.0); Value sc_63720 = element(t137236, 2.0); Value al_63721 = element(t137236, 3.0); Value sp_63722 = element(t137236, 4.0);
{
Value y02_63723 = ({ Value t137237 = get(box10_63706, NM(8), SITE(93476)); add(t137237, Value(((H6_63714 * num(low9_63719)) * (0.55 + (0.45 * h4_63716))))); }); double off3_63724 = ({ double t137239 = ({ double t137238 = ((num(s2_63712) * 0.05) * num(sp_63722)); (t137238 - ((num(get(self, NM(1229), SITE(93477))) * 1.6) * num(sp_63722))); }); (t137239 + (900.0 * num(e_63718))); }); Value col_63725 = ({ const Value t137240[] = {({ const Value t137241[] = {get(L3_63710, NM(13), SITE(93478)), get(L3_63710, NM(79), SITE(93479)), Value((0.3 + (0.12 * num(e_63718))))}; call(mixc17_63709, undefined, t137241, uint32_t(3)); }), listed({Value(70.0), Value(80.0), Value(96.0)}), Value((0.1 * num(get(L3_63710, NM(292), SITE(93480)))))}; call(mixc17_63709, undefined, t137240, uint32_t(3)); }); Value g_63726 = ({ const Value t137242 = c2_63705; ({ const Value t137243[] = {Value(0.0), get(box10_63706, NM(8), SITE(93481)), Value(0.0), add(y02_63723, Value(34.0))}; invoke(t137242, NM(294), SITE(93482), t137243, uint32_t(4)); }); });
(void)({ const Value t137244 = g_63726; ({ const Value t137245[] = {Value(0.0), ({ const Value t137246[] = {col_63725, Value((num(al_63721) * h4_63716))}; call(css12_63708, undefined, t137246, uint32_t(2)); })}; invoke(t137244, NM(45), SITE(93483), t137245, uint32_t(2)); }); });
(void)({ const Value t137247 = g_63726; ({ const Value t137248[] = {Value(0.62), ({ const Value t137249[] = {col_63725, Value(((num(al_63721) * h4_63716) * 0.9))}; call(css12_63708, undefined, t137249, uint32_t(2)); })}; invoke(t137247, NM(45), SITE(93484), t137248, uint32_t(2)); }); });
(void)({ const Value t137250 = g_63726; ({ const Value t137251[] = {Value(1.0), ({ const Value t137252[] = {col_63725, Value(0.0)}; call(css12_63708, undefined, t137252, uint32_t(2)); })}; invoke(t137250, NM(45), SITE(93485), t137251, uint32_t(2)); }); });
(void)({ const Value t137253 = g_63726; set(c2_63705, NM(27), t137253, SITE(93486)); t137253; });
(void)({ const Value t137254 = c2_63705; invoke(t137254, NM(179), SITE(93487), nullptr, uint32_t(0)); });
double x02_63727 = ({ double t137255 = (num(get(box10_63706, NM(7), SITE(93488))) - 12.0); (t137255 - Jmod((Jmod(num(add(get(box10_63706, NM(7), SITE(93489)), Value(off3_63724))), 12.0) + 12.0), 12.0)); });
(void)({ const Value t137256 = c2_63705; ({ const Value t137257[] = {Value(x02_63727), get(box10_63706, NM(8), SITE(93490))}; invoke(t137256, NM(186), SITE(93491), t137257, uint32_t(2)); }); });
{ double x_63728 = x02_63727;
for (; ({ double t137259 = x_63728; less(Value(t137259), add(right_63707, Value(12.0)), 2); }); (void)(x_63728 = (x_63728 + 12.0))) {
{
double u_63729 = ((x_63728 + off3_63724) / num(sc_63720));
(void)({ const Value t137260 = c2_63705; ({ const Value t137261[] = {Value(x_63728), Value(({ double t137267 = ({ double t137265 = ({ double t137263 = (num(y02_63723) - 14.0); (t137263 + (34.0 * std::fabs(num(({ const Value t137262[] = {Value(61.0), e_63718, Value(u_63729)}; call(G.noise_260, undefined, t137262, uint32_t(3)); }))))); }); (t137265 + (15.0 * std::fabs(num(({ const Value t137264[] = {Value(62.0), e_63718, Value((u_63729 * 2.7))}; call(G.noise_260, undefined, t137264, uint32_t(3)); }))))); }); (t137267 + (4.0 * num(({ const Value t137266[] = {Value(63.0), e_63718, Value((u_63729 * 7.0))}; call(G.noise_260, undefined, t137266, uint32_t(3)); })))); }))}; invoke(t137260, NM(185), SITE(93492), t137261, uint32_t(2)); }); });
}
} }
(void)({ const Value t137268 = c2_63705; ({ const Value t137269[] = {add(right_63707, Value(12.0)), get(box10_63706, NM(8), SITE(93493))}; invoke(t137268, NM(185), SITE(93494), t137269, uint32_t(2)); }); });
(void)({ const Value t137270 = c2_63705; invoke(t137270, NM(184), SITE(93495), nullptr, uint32_t(0)); });
(void)({ const Value t137271 = c2_63705; invoke(t137271, NM(181), SITE(93496), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t137272 = self; ({ const Value t137273[] = {K_63704}; invoke(t137272, NM(1401), SITE(93497), t137273, uint32_t(1)); }); });
return undefined;
}
// mirror 53544
Value w10162(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_64076 = c[0]; Value front6_64077 = c[1]; Value rear2_64078 = c[2]; Value y_64079 = c[3]; Value m3_64080 = c[4]; 
const Value t137915 = K_64076; needObject(t137915); Value c2_64081 = get(t137915, NM(159), SITE(94074)); Value css12_64082 = get(t137915, NM(262), SITE(94075)); Value LAMP9_64083 = get(t137915, NM(1363), SITE(94076)); Value RED20_64084 = get(t137915, NM(1365), SITE(94077)); Value L3_64085 = get(t137915, NM(191), SITE(94078)); Value here3_64086 = get(t137915, NM(150), SITE(94079)); double a2_64087 = ({ double t137917 = (0.8 * num(({ const Value t137916[] = {Value((num(get(L3_64085, NM(223), SITE(94080))) * 1.2))}; call(G.clamp4_255, undefined, t137916, uint32_t(1)); }))); (t137917 * num(get(here3_64086, NM(519), SITE(94081)))); }); double h4_64088 = Jmin(9.0, (0.5 * num(m3_64080))); double wob_64089 = (std::sin(num(add(Value((num(get(K_64076, NM(153), SITE(94082))) * 9.0)), front6_64077))) * 0.5);
for (Walk t137918(listed({listed({front6_64077, LAMP9_64083, Value(0.8)}), listed({rear2_64078, RED20_64084, Value(0.75)})})); t137918.next();) { const Value t137919 = listOf(t137918.now()); Value x_64090 = element(t137919, 0.0); Value col_64091 = element(t137919, 1.0); Value k_64092 = element(t137919, 2.0);
{
Value g_64093 = ({ const Value t137920 = c2_64081; ({ const Value t137921[] = {Value(0.0), y_64079, Value(0.0), add(y_64079, Value(h4_64088))}; invoke(t137920, NM(294), SITE(94083), t137921, uint32_t(4)); }); });
(void)({ const Value t137922 = g_64093; ({ const Value t137923[] = {Value(0.0), ({ const Value t137924[] = {col_64091, Value((num(k_64092) * a2_64087))}; call(css12_64082, undefined, t137924, uint32_t(2)); })}; invoke(t137922, NM(45), SITE(94084), t137923, uint32_t(2)); }); });
(void)({ const Value t137925 = g_64093; ({ const Value t137926[] = {Value(1.0), ({ const Value t137927[] = {col_64091, Value(0.0)}; call(css12_64082, undefined, t137927, uint32_t(2)); })}; invoke(t137925, NM(45), SITE(94085), t137926, uint32_t(2)); }); });
(void)({ const Value t137928 = g_64093; set(c2_64081, NM(27), t137928, SITE(94086)); t137928; });
(void)({ const Value t137929 = c2_64081; ({ const Value t137930[] = {Value(((num(x_64090) - 0.9) + wob_64089)), y_64079, Value(1.8), Value(h4_64088)}; invoke(t137929, NM(46), SITE(94087), t137930, uint32_t(4)); }); });
(void)({ const double t137931 = 0.4; set(c2_64081, NM(30), Value(t137931), SITE(94088)); t137931; });
(void)({ const Value t137932 = c2_64081; ({ const Value t137933[] = {Value(((num(x_64090) - 2.6) + wob_64089)), y_64079, Value(5.2), Value((h4_64088 * 0.7))}; invoke(t137932, NM(46), SITE(94089), t137933, uint32_t(4)); }); });
(void)({ const double t137934 = 1.0; set(c2_64081, NM(30), Value(t137934), SITE(94090)); t137934; });
}
}
return undefined;
}
// function 54612
Value w10256(const Call& c) { (void)c;   const Value p_64811 = c.fn->held_()[0]; const Value w_64814 = c.fn->held_()[1];  const Value t139394 = listOf(c[0]); Value t_64817 = element(t139394, 0.0); Value y_64818 = element(t139394, 1.0); Value z_64819 = element(t139394, 2.0); Value c2_64820 = element(t139394, 3.0); 
return ({ const Value t139395 = p_64811; ({ const Value t139396[] = {t_64817, Value((num(w_64814) / 2.0)), y_64818, z_64819, ({ const Value t139397 = c2_64820; truthy(t139397) ? t139397 : TX(7237); })}; invoke(t139395, NM(152), SITE(95094), t139396, uint32_t(5)); }); });
}
// sunFor 56506
Value w10401(const Call& c) { Globals& G = *now_; (void)c;     Value l_65401 = c[0]; 
if (less(l_65401, element(G.LX_1895, 0.0), 2)) {
return Value((-18.0));
}
double a2_65402 = 0.0; double b_65403 = (num(lengthOf(G.LX_1895, SITE(95800))) - 1.0);
if (less(l_65401, ({ Value t140550 = G.LX_1895; element(t140550, b_65403); }), 3)) {
return Value(66.0);
}
while ((({ double t140551 = b_65403; (t140551 - a2_65402); }) > 1.0)) {
{
double m3_65404 = double(i32(({ double t140552 = a2_65402; (t140552 + b_65403); })) >> (u32(1.0) & 31));
if (less(element(G.LX_1895, m3_65404), l_65401, 2)) { (void)(a2_65402 = m3_65404);
 } else { (void)(b_65403 = m3_65404);
 }
}
}
return Value(((-18.0) + (0.5 * ({ double t140558 = a2_65402; (t140558 + ({ double t140557 = (num(l_65401) - num(({ Value t140553 = G.LX_1895; element(t140553, a2_65402); }))); (t140557 / ({ Value t140556 = ({ Value t140554 = G.LX_1895; element(t140554, b_65403); }); (num(t140556) - num(({ Value t140555 = G.LX_1895; element(t140555, a2_65402); }))); })); })); }))));
}
// street 56864
Value w10412(const Call& c) { Globals& G = *now_; (void)c;     Value L3_65427 = c[0]; Value r_65428 = c[1]; 
return ({ const Value t140593[] = {({ const Value t140594[] = {get(L3_65427, NM(377), SITE(95806)), r_65428, Value((-0.4)), Value((-3.2)), Value(0.34)}; call(G.lampAt_1911, undefined, t140594, uint32_t(5)); })}; call(G.stutter_1913, undefined, t140593, uint32_t(1)); });
}
// function 57133
Value w10437(const Call& c) { (void)c;   const Value turn6_65521 = c.fn->held_()[0]; const Value X_65523 = c.fn->held_()[1]; const Value paint4_65522 = c.fn->held_()[2];   
return ({ const Value t140856[] = {X_65523, paint4_65522}; call(turn6_65521, undefined, t140856, uint32_t(2)); });
}
// valley 57456
Value w10446(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_65605 = c[0]; Value z_65606 = c[1]; Value t141037 = c[2]; if (t141037.undef()) t141037 = Value(0.0); Value side7_65607 = t141037; 
Value d_65608 = (truthy(get(get(get(self, NM(4), SITE(96092)), NM(79), SITE(96093)), NM(158), SITE(96094))) ? ({ const Value t141038 = self; ({ const Value t141039[] = {X_65605, z_65606}; invoke(t141038, NM(3037), SITE(96091), t141039, uint32_t(2)); }); }) : Value(0.0));
if (truthy(get(self, NM(123), SITE(96095)))) {
return d_65608;
}
Value w_65609 = get(self, NM(4), SITE(96096));
if ((({ Value t141040 = get(self, NM(2714), SITE(96097)); equal(t141040, ({ 0.0; undefined; })); }) || (std::fabs((num(X_65605) - num(get(self, NM(2714), SITE(96098))))) > 2000.0))) {
{
(void)({ const Value t141041 = X_65605; set(self, NM(2714), t141041, SITE(96099)); t141041; });
(void)({ const Value t141044 = ({ const Value t141042 = w_65609; ({ const Value t141043[] = {Value((num(X_65605) - 5200.0)), add(X_65605, Value(5200.0)), TX(65)}; invoke(t141042, NM(75), SITE(96100), t141043, uint32_t(3)); }); }); set(self, NM(1415), t141044, SITE(96101)); t141044; });
}
}
for (Walk t141045(get(self, NM(1415), SITE(96102))); t141045.next();) { Value b_65610 = t141045.now();
{
if (truthy(get(b_65610, NM(398), SITE(96103)))) {
{
if (less(z_65606, Value(2600.0), 1)) {
continue;
}
double e2_65620 = ({ double t141046 = (num(X_65605) - num(get(b_65610, NM(78), SITE(96104)))); Jmin(t141046, (num(get(b_65610, NM(76), SITE(96105))) - num(X_65605))); });
if ((e2_65620 > 0.0)) {
(void)(d_65608 = Value(({ Value t141052 = d_65608; Jmax(num(t141052), ({ double t141051 = ({ Value t141049 = get(b_65610, NM(479), SITE(96106)); Jmax(num(t141049), num(add(({ const Value t141047 = w_65609; ({ const Value t141048[] = {X_65605}; invoke(t141047, NM(42), SITE(96107), t141048, uint32_t(1)); }); }), Value(2.5)))); }); (t141051 * num(({ const Value t141050[] = {Value(e2_65620), Value(0.0), Value(34.0)}; call(G.ease_258, undefined, t141050, uint32_t(3)); }))); })); })));
}
continue;
}
}
if (less(z_65606, Value(2600.0), 1)) {
continue;
}
Value f3_65611 = ({ const Value t141053 = self; ({ const Value t141054[] = {b_65610, X_65605, z_65606, side7_65607}; invoke(t141053, NM(3038), SITE(96108), t141054, uint32_t(4)); }); });
if (less(f3_65611, Value(0.0), 2)) {
continue;
}
double e_65612 = ({ double t141055 = (num(X_65605) - num(get(b_65610, NM(78), SITE(96109)))); Jmin(t141055, (num(get(b_65610, NM(76), SITE(96110))) - num(X_65605))); }); double off3_65613 = Jmax(0.0, (num(z_65606) - (less(side7_65607, Value(0.0), 1) ? 49.0 : 35.0))); Value sd_65614 = get(w_65609, NM(136), SITE(96111)); Value free4_65615 = ({ const Value t141056[] = {Value(off3_65613), Value(5.0), Value(13.0)}; call(G.ease_258, undefined, t141056, uint32_t(3)); }); Value rib_65617 = ((off3_65613 > 3.5) ? ({ Value t141059 = ({ const Value t141057[] = {sd_65614, add(Value(2651.0), side7_65607), Value((num(add(X_65605, Value((0.3 * off3_65613)))) / 31.0))}; call(G.noise_260, undefined, t141057, uint32_t(3)); }); add(t141059, Value((0.45 * num(({ const Value t141058[] = {sd_65614, add(Value(2654.0), side7_65607), Value(((num(X_65605) - (0.4 * off3_65613)) / 13.0))}; call(G.noise_260, undefined, t141058, uint32_t(3)); }))))); }) : Value(0.0)); double toe_65618 = (3.5 + (4.0 * num(({ const Value t141060[] = {rib_65617, Value((-0.05)), Value(0.7)}; call(G.ease_258, undefined, t141060, uint32_t(3)); })))); double most_65619 = ({ double t141071 = ({ double t141065 = (Jmax(0.0, (off3_65613 - toe_65618)) * ({ double t141063 = (1.3 - (0.22 * num(({ const Value t141061[] = {rib_65617, Value(0.0), Value(0.8)}; call(G.clamp4_255, undefined, t141061, uint32_t(3)); })))); (t141063 - (0.55 * num(({ const Value t141062[] = {rib_65617, Value((-0.8)), Value(0.0)}; call(G.clamp4_255, undefined, t141062, uint32_t(3)); })))); })); (t141065 + ((e_65612 > 0.0) ? (1.2 * (1.0 - num(({ const Value t141064[] = {Value(off3_65613), Value(0.0), Value(6.0)}; call(G.ease_258, undefined, t141064, uint32_t(3)); })))) : 0.0)); }); (t141071 + ({ double t141070 = f10447(((e_65612 + (num(free4_65615) * (({ double t141068 = (7.0 * num(({ const Value t141066[] = {sd_65614, add(Value(2657.0), side7_65607), Value((num(z_65606) / 19.0))}; call(G.noise_260, undefined, t141066, uint32_t(3)); }))); (t141068 + (3.0 * num(({ const Value t141067[] = {sd_65614, add(Value(2660.0), side7_65607), Value((num(z_65606) / 7.0))}; call(G.noise_260, undefined, t141067, uint32_t(3)); })))); }) - 1.0))) - 1.5), free4_65615); (t141070 * num(({ const Value t141069[] = {Value(2.4), Value(2.0), free4_65615}; call(G.mix3_256, undefined, t141069, uint32_t(3)); }))); })); });
(void)(d_65608 = Value(({ Value t141074 = d_65608; Jmax(num(t141074), Jmin(most_65619, ({ double t141073 = (num(get(b_65610, NM(479), SITE(96112))) * num(f3_65611)); (t141073 * (1.0 - num(({ const Value t141072[] = {z_65606, Value(500.0), Value(2600.0)}; call(G.ease_258, undefined, t141072, uint32_t(3)); })))); }))); })));
}
}
return d_65608;
}
// dyke 57504
Value w10451(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_65650 = c[0]; 
return ({ const Value t141110[] = {({ const Value t141111[] = {get(get(self, NM(4), SITE(96149)), NM(136), SITE(96150)), Value(625.0), Value((num(X_65650) / 2100.0))}; call(G.noise_260, undefined, t141111, uint32_t(3)); }), Value((-0.32)), Value((-0.18))}; call(G.ease_258, undefined, t141110, uint32_t(3)); });
}
// function 57698
Value w10470(const Call& c) { (void)c;   const double X_65778 = num(c.fn->held_()[0]); const double half5_65782 = num(c.fn->held_()[1]);  Value b2_65784 = c[0]; 
return Value((less(get(b2_65784, NM(217), SITE(96414)), Value(1300.0), 0) && ({ double t141444 = std::fabs((num(get(b2_65784, NM(78), SITE(96415))) - X_65778)); less(Value(t141444), add(get(b2_65784, NM(370), SITE(96416)), Value(half5_65782)), 0); })));
}
// poplar 57782
Value w10478(const Call& c) { Globals& G = *now_; (void)c;     Value s2_65850 = c[0]; 
Value l_65851 = listed({listed({Value((-0.015)), Value(0.0)}), listed({Value((-0.02)), Value(0.1)})});
{ double i_65852 = 0.0;
for (; (i_65852 <= 6.0); (i_65852 = (i_65852 + 1.0))) {
(void)({ const Value t141528 = l_65851; ({ const Value t141529[] = {listed({Value(({ double t141531 = (-(0.085 + (0.03 * num(({ const Value t141530[] = {s2_65850, Value(i_65852)}; call(G.hash_259, undefined, t141530, uint32_t(2)); }))))); (t141531 * std::sin((M_PI * (0.12 + ((0.88 * i_65852) / 6.0))))); })), Value((0.1 + ((0.9 * i_65852) / 6.0)))})}; invoke(t141528, NM(2), SITE(96444), t141529, uint32_t(1)); }); });
} }
{ double i_65853 = 5.0;
for (; (i_65853 >= 0.0); (i_65853 = (i_65853 - 1.0))) {
(void)({ const Value t141533 = l_65851; ({ const Value t141534[] = {listed({Value(({ double t141536 = (0.085 + (0.03 * num(({ const Value t141535[] = {s2_65850, Value(i_65853), Value(1.0)}; call(G.hash_259, undefined, t141535, uint32_t(3)); })))); (t141536 * std::sin((M_PI * (0.12 + ((0.88 * i_65853) / 6.0))))); })), Value((0.1 + ((0.9 * i_65853) / 6.0)))})}; invoke(t141533, NM(2), SITE(96445), t141534, uint32_t(1)); }); });
} }
(void)({ const Value t141537 = l_65851; ({ const Value t141538[] = {listed({Value(0.015), Value(0.0)})}; invoke(t141537, NM(2), SITE(96446), t141538, uint32_t(1)); }); });
(void)({ const Value t141539 = listed({listed({Value((-0.017)), Value(0.0)}), listed({Value((-0.015)), Value(0.115)}), listed({Value(0.015), Value(0.115)}), listed({Value(0.015), Value(0.0)})}); set(l_65851, NM(229), t141539, SITE(96447)); t141539; });
return l_65851;
}
// bell3 62712
Value w10524(const Call& c) { Globals& G = *now_; (void)c;     Value P15_66098 = c[0]; Value a2_66099 = c[1]; Value b_66100 = c[2]; Value h4_66101 = c[3]; Value w_66102 = c[4]; Value s2_66103 = c[5]; Value t141974 = c[6]; if (t141974.undef()) t141974 = Value(0.0); Value kind3_66104 = t141974; Value t141975 = c[7]; if (t141975.undef()) t141975 = listed({Value(206.0), Value(190.0), Value(164.0)}); Value q2_66105 = t141975; 
(void)({ const Value t141976 = P15_66098; ({ const Value t141977[] = {a2_66099, b_66100, w_66102, h4_66101, q2_66105}; invoke(t141976, NM(112), SITE(96673), t141977, uint32_t(5)); }); });
(void)({ const Value t141978 = P15_66098; ({ const Value t141979[] = {listed({listed({listed({a2_66099, add(b_66100, Value((num(h4_66101) * 0.4)))}), listed({add(a2_66099, w_66102), add(b_66100, Value((num(h4_66101) * 0.4)))})}), listed({listed({a2_66099, add(b_66100, Value((num(h4_66101) * 0.7)))}), listed({add(a2_66099, w_66102), add(b_66100, Value((num(h4_66101) * 0.7)))})})}), listed({Value(226.0), Value(214.0), Value(190.0)}), Value(0.9)}; invoke(t141978, NM(275), SITE(96674), t141979, uint32_t(3)); }); });
(void)({ const Value t141980 = P15_66098; ({ const Value t141981[] = {add(a2_66099, Value((num(w_66102) * 0.28))), add(b_66100, Value((num(h4_66101) * 0.76))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((num(w_66102) * 0.44)), Value((num(h4_66101) * 0.13)), s2_66103, made(SHAPE(451), {Value(1.0), Value(0.2)})}; invoke(t141980, NM(283), SITE(96675), t141981, uint32_t(10)); }); });
(void)({ const Value t141982 = P15_66098; ({ const Value t141983[] = {add(a2_66099, Value((num(w_66102) * 0.36))), add(b_66100, Value((num(h4_66101) * 0.5))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((num(w_66102) * 0.28)), Value((num(h4_66101) * 0.09)), add(s2_66103, Value(1.0)), made(SHAPE(451), {Value(1.0), Value(0.0)})}; invoke(t141982, NM(283), SITE(96676), t141983, uint32_t(10)); }); });
if (equal(kind3_66104, Value(0.0))) {
(void)({ const Value t141984 = P15_66098; ({ const Value t141985[] = {listed({listed({Value((num(a2_66099) - 0.5)), add(b_66100, h4_66101)}), listed({add(a2_66099, Value((num(w_66102) / 2.0))), ({ Value t141986 = add(b_66100, h4_66101); add(t141986, Value((num(w_66102) * 0.55))); })}), listed({add(add(a2_66099, w_66102), Value(0.5)), add(b_66100, h4_66101)})}), ({ const Value t141987 = P15_66098; ({ const Value t141988[] = {G.TERRA_2014}; invoke(t141987, NM(278), SITE(96677), t141988, uint32_t(1)); }); })}; invoke(t141984, NM(274), SITE(96678), t141985, uint32_t(2)); }); });
} else {
if (equal(kind3_66104, Value(1.0))) {
{
(void)({ const Value t141989 = P15_66098; ({ const Value t141990[] = {add(a2_66099, Value((num(w_66102) * 0.12))), add(b_66100, h4_66101), Value((num(w_66102) * 0.76)), Value((num(w_66102) * 0.5)), q2_66105}; invoke(t141989, NM(112), SITE(96679), t141990, uint32_t(5)); }); });
(void)({ const Value t141991 = P15_66098; ({ const Value t141992[] = {listed({listed({a2_66099, ({ Value t141993 = add(b_66100, h4_66101); add(t141993, Value((num(w_66102) * 0.5))); })}), listed({add(a2_66099, Value((num(w_66102) * 0.1))), ({ Value t141994 = add(b_66100, h4_66101); add(t141994, Value((num(w_66102) * 0.95))); })}), listed({add(a2_66099, Value((num(w_66102) / 2.0))), ({ Value t141995 = add(b_66100, h4_66101); add(t141995, Value((num(w_66102) * 1.3))); })}), listed({add(a2_66099, Value((num(w_66102) * 0.9))), ({ Value t141996 = add(b_66100, h4_66101); add(t141996, Value((num(w_66102) * 0.95))); })}), listed({add(a2_66099, w_66102), ({ Value t141997 = add(b_66100, h4_66101); add(t141997, Value((num(w_66102) * 0.5))); })})}), listed({Value(112.0), Value(142.0), Value(122.0)})}; invoke(t141991, NM(274), SITE(96680), t141992, uint32_t(2)); }); });
}
} else {
(void)({ const Value t141998 = P15_66098; ({ const Value t141999[] = {listed({listed({Value((num(a2_66099) - 0.3)), add(b_66100, h4_66101)}), listed({add(a2_66099, Value((num(w_66102) / 2.0))), ({ Value t142000 = add(b_66100, h4_66101); add(t142000, Value((num(h4_66101) * 0.55))); })}), listed({add(add(a2_66099, w_66102), Value(0.3)), add(b_66100, h4_66101)})}), ({ const Value t142001 = P15_66098; ({ const Value t142002[] = {listed({Value(120.0), Value(112.0), Value(104.0)})}; invoke(t142001, NM(278), SITE(96681), t142002, uint32_t(1)); }); })}; invoke(t141998, NM(274), SITE(96682), t141999, uint32_t(2)); }); });
}
}
return undefined;
}
// threepeaks 63015
Value w10544(const Call& c) { Globals& G = *now_; (void)c;     Value K_66275 = c[0]; Value i_66276 = c[1]; Value T5_66277 = c[2]; 
Value g_66278 = ({ const Value t142529 = K_66275; ({ const Value t142530[] = {Value(0.3), get(T5_66277, NM(264), SITE(96989)), Value(2.6)}; invoke(t142529, NM(34), SITE(96990), t142530, uint32_t(3)); }); }); Value P15_66279 = f139(K_66275, T5_66277, made(SHAPE(1329), {g_66278, Value((less(({ const Value t142531 = T5_66277; ({ const Value t142532[] = {Value(1.0)}; invoke(t142531, NM(157), SITE(96991), t142532, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t142533[] = {K_66275, P15_66279, Value(330.0), Value(64.0), get(i_66276, NM(136), SITE(96992))}; call(G.scree_2027, undefined, t142533, uint32_t(5)); });
(void)({ const Value t142534[] = {K_66275, P15_66279, Value((-150.0)), Value(130.0), Value(190.0), add(get(i_66276, NM(136), SITE(96993)), Value(1.0))}; call(G.tower2_2026, undefined, t142534, uint32_t(6)); });
(void)({ const Value t142535[] = {K_66275, P15_66279, Value((-34.0)), Value(84.0), Value(150.0), add(get(i_66276, NM(136), SITE(96994)), Value(2.0))}; call(G.tower2_2026, undefined, t142535, uint32_t(6)); });
(void)({ const Value t142536[] = {K_66275, P15_66279, Value(150.0), Value(150.0), Value(214.0), add(get(i_66276, NM(136), SITE(96995)), Value(3.0))}; call(G.tower2_2026, undefined, t142536, uint32_t(6)); });
(void)({ const Value t142537[] = {K_66275, P15_66279, Value(40.0), Value(110.0), Value(252.0), add(get(i_66276, NM(136), SITE(96996)), Value(4.0))}; call(G.tower2_2026, undefined, t142537, uint32_t(6)); });
(void)({ const Value t142538[] = {K_66275, P15_66279, Value(300.0), Value(34.0), add(get(i_66276, NM(136), SITE(96997)), Value(5.0)), listed({Value(160.0), Value(154.0), Value(138.0)})}; call(G.scree_2027, undefined, t142538, uint32_t(6)); });
return undefined;
}
// at4 63496
Value w10583(const Call& c) { Globals& G = *now_; (void)c;     Value K_66587 = c[0]; Value X_66588 = c[1]; Value z_66589 = c[2]; Value t143427 = c[3]; if (t143427.undef()) t143427 = Value(0.0); Value seed2_66590 = t143427; 
return f139(K_66587, made(SHAPE(38), {({ const Value t143428 = K_66587; ({ const Value t143429[] = {X_66588, z_66589}; invoke(t143428, NM(322), SITE(97552), t143429, uint32_t(2)); }); }), add(({ const Value t143430 = K_66587; ({ const Value t143431[] = {({ const Value t143432 = get(K_66587, NM(79), SITE(97553)); ({ const Value t143433[] = {X_66588, z_66589}; invoke(t143432, NM(54), SITE(97554), t143433, uint32_t(2)); }); }), z_66589}; invoke(t143430, NM(323), SITE(97555), t143431, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t143434 = get(K_66587, NM(201), SITE(97556)); (num(t143434) / num(add(z_66589, get(K_66587, NM(313), SITE(97557))))); })), ({ const Value t143435[] = {K_66587, z_66589}; call(G.matAt2_2035, undefined, t143435, uint32_t(2)); }), ({ const Value t143436 = K_66587; ({ const Value t143437[] = {({ const Value t143438 = K_66587; ({ const Value t143439[] = {get(K_66587, NM(49), SITE(97558)), get(get(K_66587, NM(191), SITE(97559)), NM(302), SITE(97560)), ({ const Value t143440 = K_66587; ({ const Value t143441[] = {z_66589}; invoke(t143440, NM(318), SITE(97561), t143441, uint32_t(1)); }); })}; invoke(t143438, NM(263), SITE(97562), t143439, uint32_t(3)); }); }), Value(0.55)}; invoke(t143436, NM(262), SITE(97563), t143437, uint32_t(2)); }); }), Value(function(w10584, "r", 1, {seed2_66590}, 2))}), undefined);
}
// warm6 64536
Value w10715(const Call& c) { (void)c;     Value K_67104 = c[0]; 
return Value(less(get(get(K_67104, NM(150), SITE(98258)), NM(134), SITE(98259)), Value(11.0), 1));
}
// lungolago 64659
Value w10732(const Call& c) { Globals& G = *now_; (void)c;     Value K_67195 = c[0]; Value q2_67196 = c[1]; Value T5_67197 = c[2]; 
Value P15_67198 = ({ const Value t144665[] = {K_67195, T5_67197}; call(G.Pk_2116, undefined, t144665, uint32_t(2)); });
(void)({ const Value t144666 = P15_67198; ({ const Value t144667[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(0.55), listed({Value(178.0), Value(170.0), Value(154.0)})}; invoke(t144666, NM(112), SITE(98345), t144667, uint32_t(5)); }); });
for (Walk t144668(listed({listed({Value((-11.0)), Value(8.4)}), listed({Value((-3.0)), Value(9.6)}), listed({Value(5.0), Value(8.0)}), listed({Value(12.0), Value(9.0)})})); t144668.next();) { const Value t144669 = listOf(t144668.now()); Value a2_67199 = element(t144669, 0.0); Value h4_67200 = element(t144669, 1.0);
(void)({ const Value t144670[] = {P15_67198, a2_67199, Value(0.4), h4_67200, Value(double(i32(num(add(get(q2_67196, NM(140), SITE(98346)), a2_67199))) & i32(15.0)))}; call(G.palm2_2022, undefined, t144670, uint32_t(5)); });
}
for (Walk t144671(listed({Value((-7.0)), Value(1.0), Value(8.6)})); t144671.next();) { Value a2_67201 = t144671.now();
{
(void)({ const Value t144672 = P15_67198; ({ const Value t144673[] = {Value((num(a2_67201) - 0.5)), Value(0.55), Value(1.0), Value(0.5), listed({Value(150.0), Value(92.0), Value(70.0)})}; invoke(t144672, NM(112), SITE(98347), t144673, uint32_t(5)); }); });
(void)({ const Value t144674 = P15_67198; ({ const Value t144675[] = {a2_67201, Value(0.95), Value(1.35), TX(97), Value(double(i32(num(add(a2_67201, Value(9.0)))) | i32(0.0)))}; invoke(t144674, NM(290), SITE(98348), t144675, uint32_t(5)); }); });
if (less(get(K_67195, NM(304), SITE(98349)), Value(0.5), 0)) {
{ double e_67202 = 0.0;
for (; (e_67202 < 7.0); (e_67202 = (e_67202 + 1.0))) {
{
Value v_67203 = ({ const Value t144677[] = {Value(e_67202), add(a2_67201, Value(9.0)), Value(1.0)}; call(G.hash_259, undefined, t144677, uint32_t(3)); });
(void)({ const Value t144678 = P15_67198; ({ const Value t144679[] = {Value(({ double t144682 = (num(a2_67201) - (0.5 * (1.1 - num(v_67203)))); (t144682 + ({ Value t144681 = ({ const Value t144680[] = {Value(e_67202), add(a2_67201, Value(9.0))}; call(G.hash_259, undefined, t144680, uint32_t(2)); }); (num(t144681) * (1.1 - num(v_67203))); })); })), Value((1.25 + (0.8 * num(v_67203)))), Value(0.1), listed({Value(216.0), Value(104.0), Value(130.0)}), Value(false)}; invoke(t144678, NM(261), SITE(98350), t144679, uint32_t(5)); }); });
}
} }
}
}
}
if (truthy(({ const Value t144683[] = {K_67195}; call(G.out4_2108, undefined, t144683, uint32_t(1)); }))) {
{
(void)({ const Value t144684[] = {K_67195, q2_67196, Value((-8.4)), made(SHAPE(1658), {TX(969), Value(1.0), TX(717)})}; call(G.one3_2111, undefined, t144684, uint32_t(4)); });
(void)({ const Value t144685[] = {K_67195, q2_67196, Value((-7.7)), made(SHAPE(4), {TX(969), Value((-1.0))}), Value(1.0)}; call(G.one3_2111, undefined, t144685, uint32_t(5)); });
(void)({ const Value t144686 = K_67195; ({ const Value t144687[] = {({ Obj* t144688 = object(2); copyInto(t144688, q2_67196); t144688->put(NM(78), add(get(q2_67196, NM(78), SITE(98351)), Value(3.0))); Value{t144688}; }), Value(10.0), Value(0.9), ({ const Value t144689 = K_67195; ({ const Value t144690[] = {add(get(q2_67196, NM(140), SITE(98352)), Value(5.0))}; invoke(t144689, NM(378), SITE(98353), t144690, uint32_t(1)); }); }), (less(({ const Value t144691 = T5_67197; ({ const Value t144692[] = {Value(3.0)}; invoke(t144691, NM(157), SITE(98354), t144692, uint32_t(1)); }); }), Value(0.4), 0) ? TX(608) : Value(0.0)), (less(({ const Value t144695 = T5_67197; ({ const Value t144696[] = {Value(4.0)}; invoke(t144695, NM(157), SITE(98357), t144696, uint32_t(1)); }); }), Value(0.7), 0) ? ({ const Value t144693 = K_67195; ({ const Value t144694[] = {add(get(q2_67196, NM(140), SITE(98355)), Value(6.0))}; invoke(t144693, NM(378), SITE(98356), t144694, uint32_t(1)); }); }) : Value(0.0))}; invoke(t144686, NM(1512), SITE(98358), t144687, uint32_t(6)); }); });
}
}
return undefined;
}
// function 64803
Value w10745(const Call& c) { (void)c;     Value a2_67276 = c[0]; 
return listed({listed({a2_67276, Value(0.0)}), listed({a2_67276, Value(1.05)})});
}
// roof 65363
Value w10793(const Call& c) { (void)c;     Value K_67466 = c[0]; Value i_67467 = c[1]; Value B13_67468 = c[2]; Value T5_67469 = c[3]; Value box10_67470 = c[4]; 
const Value t145307 = K_67466; needObject(t145307); Value c2_67471 = get(t145307, NM(159), SITE(98729)); Value css12_67472 = get(t145307, NM(262), SITE(98730)); Value L3_67473 = get(t145307, NM(191), SITE(98731)); Value F6_67474 = ({ const Value t145308[] = {Value(22.0)}; call(box10_67470, undefined, t145308, uint32_t(1)); }); double y_67475 = 4.5; Value wood4_67476 = ({ const Value t145309 = T5_67469; ({ const Value t145310[] = {listed({Value(128.0), Value(90.0), Value(60.0)})}; invoke(t145309, NM(677), SITE(98732), t145310, uint32_t(1)); }); }); Value snow2_67477 = get(K_67466, NM(357), SITE(98733));
for (Walk t145311(listed({Value((-12.0)), Value(12.0)})); t145311.next();) { Value x_67479 = t145311.now();
{
(void)({ const Value t145312 = B13_67468; ({ const Value t145313[] = {Value((num(x_67479) - 0.16)), Value(0.0), Value(0.32), Value(y_67475), wood4_67476}; invoke(t145312, NM(244), SITE(98734), t145313, uint32_t(5)); }); });
(void)({ const Value t145314 = B13_67468; ({ const Value t145315[] = {listed({listed({listed({x_67479, Value(3.4)}), listed({add(x_67479, Value((less(x_67479, Value(0.0), 0) ? 1.4 : (-1.4)))), Value(y_67475)})})}), Value(2.2), Value(0.9), listed({Value(128.0), Value(90.0), Value(60.0)})}; invoke(t145314, NM(275), SITE(98735), t145315, uint32_t(4)); }); });
}
}
(void)({ const Value t145316 = c2_67471; invoke(t145316, NM(179), SITE(98736), nullptr, uint32_t(0)); });
(void)({ const Value t145317 = c2_67471; ({ const Value t145318[] = {({ const Value t145319 = B13_67468; ({ const Value t145320[] = {Value((-13.4))}; invoke(t145319, NM(113), SITE(98737), t145320, uint32_t(1)); }); }), ({ const Value t145321 = B13_67468; ({ const Value t145322[] = {Value(y_67475)}; invoke(t145321, NM(270), SITE(98738), t145322, uint32_t(1)); }); })}; invoke(t145317, NM(186), SITE(98739), t145318, uint32_t(2)); }); });
(void)({ const Value t145323 = c2_67471; ({ const Value t145324[] = {({ const Value t145325 = B13_67468; ({ const Value t145326[] = {Value(13.4)}; invoke(t145325, NM(113), SITE(98740), t145326, uint32_t(1)); }); }), ({ const Value t145327 = B13_67468; ({ const Value t145328[] = {Value(y_67475)}; invoke(t145327, NM(270), SITE(98741), t145328, uint32_t(1)); }); })}; invoke(t145323, NM(185), SITE(98742), t145324, uint32_t(2)); }); });
(void)({ const Value t145329 = c2_67471; ({ const Value t145330[] = {({ const Value t145331 = F6_67474; ({ const Value t145332[] = {Value(13.4)}; invoke(t145331, NM(113), SITE(98743), t145332, uint32_t(1)); }); }), ({ const Value t145333 = F6_67474; ({ const Value t145334[] = {Value(y_67475)}; invoke(t145333, NM(270), SITE(98744), t145334, uint32_t(1)); }); })}; invoke(t145329, NM(185), SITE(98745), t145330, uint32_t(2)); }); });
(void)({ const Value t145335 = c2_67471; ({ const Value t145336[] = {({ const Value t145337 = F6_67474; ({ const Value t145338[] = {Value((-13.4))}; invoke(t145337, NM(113), SITE(98746), t145338, uint32_t(1)); }); }), ({ const Value t145339 = F6_67474; ({ const Value t145340[] = {Value(y_67475)}; invoke(t145339, NM(270), SITE(98747), t145340, uint32_t(1)); }); })}; invoke(t145335, NM(185), SITE(98748), t145336, uint32_t(2)); }); });
(void)({ const Value t145341 = c2_67471; invoke(t145341, NM(184), SITE(98749), nullptr, uint32_t(0)); });
(void)({ const Value t145347 = ({ const Value t145342[] = {({ const Value t145343 = K_67466; ({ const Value t145344[] = {({ const Value t145345 = T5_67469; ({ const Value t145346[] = {listed({Value(96.0), Value(70.0), Value(48.0)})}; invoke(t145345, NM(677), SITE(98750), t145346, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.5 * num(get(L3_67473, NM(223), SITE(98751)))))}; invoke(t145343, NM(263), SITE(98752), t145344, uint32_t(3)); }); })}; call(css12_67472, undefined, t145342, uint32_t(1)); }); set(c2_67471, NM(27), t145347, SITE(98753)); t145347; });
(void)({ const Value t145348 = c2_67471; invoke(t145348, NM(181), SITE(98754), nullptr, uint32_t(0)); });
(void)({ const Value t145349 = B13_67468; ({ const Value t145350[] = {listed({listed({Value((-14.0)), Value((y_67475 - 0.1))}), listed({Value((-12.6)), Value((y_67475 + 1.5))}), listed({Value(12.6), Value((y_67475 + 1.5))}), listed({Value(14.0), Value((y_67475 - 0.1))})}), ({ const Value t145351 = T5_67469; ({ const Value t145352[] = {listed({Value(112.0), Value(82.0), Value(62.0)})}; invoke(t145351, NM(677), SITE(98755), t145352, uint32_t(1)); }); })}; invoke(t145349, NM(306), SITE(98756), t145350, uint32_t(2)); }); });
Value l_67478 = Value(array());
{ double e_67480 = 1.0;
for (; (e_67480 < 4.0); (e_67480 = (e_67480 + 1.0))) {
(void)({ const Value t145354 = l_67478; ({ const Value t145355[] = {listed({listed({Value(((-14.0) + ((1.4 * e_67480) / 4.0))), Value(((y_67475 - 0.1) + ((1.6 * e_67480) / 4.0)))}), listed({Value((14.0 - ((1.4 * e_67480) / 4.0))), Value(((y_67475 - 0.1) + ((1.6 * e_67480) / 4.0)))})})}; invoke(t145354, NM(2), SITE(98757), t145355, uint32_t(1)); }); });
} }
(void)({ const Value t145356 = B13_67468; ({ const Value t145357[] = {l_67478, Value(0.8), Value(0.4)}; invoke(t145356, NM(275), SITE(98758), t145357, uint32_t(3)); }); });
if (less(snow2_67477, Value(0.3), 1)) {
(void)({ const Value t145358 = B13_67468; ({ const Value t145359[] = {listed({listed({Value((-14.0)), Value((y_67475 + 0.1))}), listed({Value((-12.7)), Value((y_67475 + 1.5))}), listed({Value((-12.4)), Value(((y_67475 + 1.5) + (0.4 * num(snow2_67477))))}), listed({Value(12.4), Value(((y_67475 + 1.5) + (0.4 * num(snow2_67477))))}), listed({Value(12.7), Value((y_67475 + 1.5))}), listed({Value(14.0), Value((y_67475 + 0.1))}), listed({Value(12.4), Value((y_67475 + 0.9))}), listed({Value(6.0), Value((y_67475 + 0.7))}), listed({Value(0.0), Value((y_67475 + 1.0))}), listed({Value((-7.0)), Value((y_67475 + 0.75))})}), ({ const Value t145360 = K_67466; ({ const Value t145361[] = {get(L3_67473, NM(79), SITE(98759)), listed({Value(222.0), Value(228.0), Value(234.0)}), Value((0.22 + (0.64 * num(get(L3_67473, NM(292), SITE(98760))))))}; invoke(t145360, NM(263), SITE(98761), t145361, uint32_t(3)); }); }), Value(false)}; invoke(t145358, NM(306), SITE(98762), t145359, uint32_t(3)); }); });
}
(void)({ const Value t145362 = B13_67468; ({ const Value t145363[] = {Value((-13.8)), Value((y_67475 - 0.32)), Value(27.6), Value(0.3), wood4_67476}; invoke(t145362, NM(244), SITE(98763), t145363, uint32_t(5)); }); });
(void)({ const Value t145364 = B13_67468; ({ const Value t145365[] = {get(i_67467, NM(65), SITE(98764)), Value(0.0), Value((y_67475 + 0.45)), Value(0.74), ({ const Value t145366[] = {listed({Value(240.0), Value(230.0), Value(206.0)}), Value(0.92)}; call(css12_67472, undefined, t145366, uint32_t(2)); }), Value(700.0), TX(11)}; invoke(t145364, NM(39), SITE(98765), t145365, uint32_t(7)); }); });
if (less(get(L3_67473, NM(223), SITE(98766)), Value(0.01), 1)) {
{
(void)({ const Value t145370 = ({ const Value t145367[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.9 * num(({ const Value t145368 = L3_67473; ({ const Value t145369[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t145368, NM(131), SITE(98767), t145369, uint32_t(4)); }); }))))}; call(css12_67472, undefined, t145367, uint32_t(2)); }); set(c2_67471, NM(27), t145370, SITE(98768)); t145370; });
{ double e_67481 = (-10.0);
for (; (e_67481 <= 10.0); (void)(e_67481 = (e_67481 + 4.0))) {
(void)({ const Value t145372 = c2_67471; ({ const Value t145373[] = {({ const Value t145374 = B13_67468; ({ const Value t145375[] = {Value(e_67481)}; invoke(t145374, NM(113), SITE(98769), t145375, uint32_t(1)); }); }), ({ const Value t145376 = B13_67468; ({ const Value t145377[] = {Value((y_67475 - 0.34))}; invoke(t145376, NM(270), SITE(98770), t145377, uint32_t(1)); }); }), Value((1.4 * num(get(B13_67468, NM(264), SITE(98771))))), Value(1.6)}; invoke(t145372, NM(46), SITE(98772), t145373, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// function 65442
Value w10801(const Call& c) { (void)c;   const Value h4_67496 = c.fn->held_()[0];  Value i_67497 = c[0]; 
return ({ const Value t145398[] = {({ const Value t145399 = h4_67496; ({ const Value t145400[] = {i_67497, add(i_67497, Value(2.0))}; invoke(t145399, NM(231), SITE(98783), t145400, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1145), SITE(98782)), undefined, t145398, uint32_t(2)); });
}
// howl 66737
Value w10917(const Call& c) { (void)c;     Value K_68144 = c[0]; Value q2_68145 = c[1]; Value T5_68146 = c[2]; 
{ double j_68147 = 0.0;
for (; ({ double t147295 = j_68147; (t147295 < (1.0 + double(i32((num(({ const Value t147293 = T5_68146; ({ const Value t147294[] = {Value(1.0)}; invoke(t147293, NM(157), SITE(99944), t147294, uint32_t(1)); }); })) * 2.4)) | i32(0.0)))); }); (j_68147 = (j_68147 + 1.0))) {
{
Value X_68148 = ({ Value t147296 = get(q2_68145, NM(78), SITE(99945)); add(t147296, Value((j_68147 * 5.0))); });
(void)({ const Value t147297 = K_68144; ({ const Value t147298[] = {TX(7628), X_68148, get(q2_68145, NM(138), SITE(99946)), made(SHAPE(1683), {Value((truthy(double(i32(j_68147) & i32(1.0))) ? (-1.0) : 1.0)), TX(7629)})}; invoke(t147297, NM(986), SITE(99947), t147298, uint32_t(4)); }); });
}
} }
return undefined;
}
// tiedhorse 66775
Value w10923(const Call& c) { Globals& G = *now_; (void)c;     Value K_68182 = c[0]; Value q2_68183 = c[1]; Value T5_68184 = c[2]; 
Value P15_68185 = ({ const Value t147372[] = {K_68182, q2_68183, T5_68184}; call(G.straight_2181, undefined, t147372, uint32_t(3)); }); Value wood4_68186 = ({ const Value t147373 = T5_68184; ({ const Value t147374[] = {listed({Value(128.0), Value(94.0), Value(66.0)})}; invoke(t147373, NM(181), SITE(100016), t147374, uint32_t(1)); }); });
(void)({ const Value t147375 = P15_68185; ({ const Value t147376[] = {listed({listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.4)), Value(1.1)})}), listed({listed({Value(1.6), Value(0.0)}), listed({Value(1.6), Value(1.1)})}), listed({listed({Value((-1.6)), Value(1.0)}), listed({Value(1.8), Value(1.0)})})}), wood4_68186, Value(Jmax(1.6, (0.1 * num(get(T5_68184, NM(264), SITE(100017))))))}; invoke(t147375, NM(275), SITE(100018), t147376, uint32_t(3)); }); });
{ double j_68187 = 0.0;
for (; ({ double t147380 = j_68187; (t147380 < (1.0 + double(i32((num(({ const Value t147378 = T5_68184; ({ const Value t147379[] = {Value(1.0)}; invoke(t147378, NM(157), SITE(100019), t147379, uint32_t(1)); }); })) * 1.6)) | i32(0.0)))); }); (j_68187 = (j_68187 + 1.0))) {
(void)({ const Value t147381 = K_68182; ({ const Value t147382[] = {TX(2030), Value(({ double t147383 = (num(get(q2_68183, NM(78), SITE(100020))) - 1.2); (t147383 + (j_68187 * 2.6)); })), add(get(q2_68183, NM(138), SITE(100021)), Value(0.4)), made(SHAPE(1679), {Value((truthy(j_68187) ? (-1.0) : 1.0)), Value(0.28), ({ Value t147386 = listed({TX(7594), TX(7595), TX(536)}); element(t147386, double(i32((num(({ const Value t147384 = T5_68184; ({ const Value t147385[] = {Value((2.0 + j_68187))}; invoke(t147384, NM(157), SITE(100022), t147385, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), TX(7597), Value(({ double t147387 = (num(get(K_68182, NM(153), SITE(100023))) * 1.6); (t147387 + j_68187); }))})}; invoke(t147381, NM(986), SITE(100024), t147382, uint32_t(4)); }); });
} }
if (less(({ const Value t147388 = T5_68184; ({ const Value t147389[] = {Value(5.0)}; invoke(t147388, NM(157), SITE(100025), t147389, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t147390 = K_68182; ({ const Value t147391[] = {add(get(q2_68183, NM(78), SITE(100026)), Value(3.0)), get(q2_68183, NM(138), SITE(100027)), ({ Obj* t147392 = object(3); copyInto(t147392, ({ const Value t147393[] = {K_68182, Value(Jmod(num(get(q2_68183, NM(140), SITE(100028))), 61.0))}; call(G.cowboy_2183, undefined, t147393, uint32_t(2)); })); t147392->put(NM(143), TX(70)); t147392->put(NM(144), Value((-1.0))); Value{t147392}; })}; invoke(t147390, NM(156), SITE(100029), t147391, uint32_t(3)); }); });
}
return undefined;
}
// sail 69095
Value w11086(const Call& c) { Globals& G = *now_; (void)c;     Value K_68828 = c[0]; Value t_68829 = c[1]; Value v_68830 = c[2]; Value half5_68831 = c[3]; Value R4_68832 = c[4]; Value t148639 = c[5]; if (t148639.undef()) t148639 = Value(0.0); Value x_68833 = t148639; 
return (truthy(({ Value t148642; t148642 = ({ const Value t148643 = get(K_68828, NM(151), SITE(100758)); if (t148643.none()) goto L148641; get(t148643, NM(1375), SITE(100759)); }); L148641: t148642; })) ? listed({x_68833, Value(0.0), Value(1.0)}) : ({ const Value t148640[] = {t_68829, v_68830, half5_68831, R4_68832}; call(G.lap_2290, undefined, t148640, uint32_t(4)); }));
}
// function 69168
Value w11102(const Call& c) { (void)c;     Value p_68920 = c[0]; 
return element(p_68920, 0.0);
}
// castlepark 69631
Value w11151(const Call& c) { Globals& G = *now_; (void)c;     Value K_69238 = c[0]; Value i_69239 = c[1]; Value T5_69240 = c[2]; 
Value P15_69241 = ({ const Value t149626[] = {K_69238, T5_69240}; call(G.kit3_2296, undefined, t149626, uint32_t(2)); }); Value W9_69242 = listed({Value(230.0), Value(224.0), Value(216.0)});
(void)({ const Value t149627 = P15_69241; ({ const Value t149628[] = {Value((-40.0)), Value((-20.0)), Value(80.0), Value(48.0), W9_69242}; invoke(t149627, NM(112), SITE(101322), t149628, uint32_t(5)); }); });
(void)({ const Value t149629 = P15_69241; ({ const Value t149630[] = {Value((-37.0)), Value(3.0), Value(14.0), Value(5.0), Value(5.4), Value(4.8), Value(2.0), Value(2.6), get(i_69239, NM(136), SITE(101323))}; invoke(t149629, NM(283), SITE(101324), t149630, uint32_t(9)); }); });
for (Walk t149631(listed({listed({Value((-46.0)), Value(13.0), Value(46.0), listed({Value(176.0), Value(70.0), Value(62.0)})}), listed({Value((-12.0)), Value(11.0), Value(56.0), listed({Value(70.0), Value(104.0), Value(160.0)})}), listed({Value(6.0), Value(9.0), Value(48.0), listed({Value(206.0), Value(160.0), Value(76.0)})}), listed({Value(33.0), Value(13.0), Value(44.0), listed({Value(70.0), Value(104.0), Value(160.0)})})})); t149631.next();) { const Value t149632 = listOf(t149631.now()); Value a2_69247 = element(t149632, 0.0); Value w_69248 = element(t149632, 1.0); Value h4_69249 = element(t149632, 2.0); Value q2_69250 = element(t149632, 3.0);
{
(void)({ const Value t149633 = P15_69241; ({ const Value t149634[] = {a2_69247, Value((-20.0)), w_69248, add(h4_69249, Value(20.0)), W9_69242}; invoke(t149633, NM(112), SITE(101325), t149634, uint32_t(5)); }); });
(void)({ const Value t149635 = P15_69241; ({ const Value t149636[] = {add(a2_69247, Value((num(w_69248) * 0.66))), Value(0.0), Value((num(w_69248) * 0.34)), h4_69249, Value(0.14)}; invoke(t149635, NM(280), SITE(101326), t149636, uint32_t(5)); }); });
(void)({ const Value t149637 = P15_69241; ({ const Value t149638[] = {add(a2_69247, Value((num(w_69248) * 0.3))), Value((num(h4_69249) - 8.0)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((num(w_69248) * 0.4)), Value(4.0), add(get(i_69239, NM(136), SITE(101327)), a2_69247), made(SHAPE(454), {Value(1.0)})}; invoke(t149637, NM(283), SITE(101328), t149638, uint32_t(10)); }); });
(void)({ const Value t149639 = P15_69241; ({ const Value t149640[] = {Value((num(a2_69247) - 0.7)), Value((num(h4_69249) - 1.4)), add(w_69248, Value(1.4)), Value(1.6), W9_69242}; invoke(t149639, NM(112), SITE(101329), t149640, uint32_t(5)); }); });
(void)({ const Value t149641 = P15_69241; ({ const Value t149642[] = {listed({listed({Value((num(a2_69247) - 1.0)), h4_69249}), listed({add(a2_69247, Value((num(w_69248) / 2.0))), add(h4_69249, Value(17.0))}), listed({add(add(a2_69247, w_69248), Value(1.0)), h4_69249})}), q2_69250}; invoke(t149641, NM(274), SITE(101330), t149642, uint32_t(2)); }); });
(void)({ const Value t149643 = P15_69241; ({ const Value t149644[] = {listed({listed({a2_69247, Value(0.0)}), listed({a2_69247, h4_69249}), listed({add(a2_69247, w_69248), h4_69249}), listed({add(a2_69247, w_69248), Value(0.0)})}), Value(0.35), Value(0.1)}; invoke(t149643, NM(281), SITE(101331), t149644, uint32_t(3)); }); });
}
}
Value l_69244 = Value(array()); Value s2_69245 = Value(array());
{ double a2_69252 = (-64.0);
for (; (a2_69252 <= 64.0); (void)(a2_69252 = (a2_69252 + 2.0))) {
(void)({ const Value t149646 = l_69244; ({ const Value t149647[] = {listed({Value(a2_69252), Value(f11152(a2_69252))})}; invoke(t149646, NM(2), SITE(101332), t149647, uint32_t(1)); }); });
} }
{ double a2_69253 = (-64.0);
for (; (a2_69253 <= 64.0); (void)(a2_69253 = (a2_69253 + 6.0))) {
(void)({ const Value t149649 = s2_69245; ({ const Value t149650[] = {listed({listed({Value(a2_69253), Value((-10.0))}), listed({Value(a2_69253), Value(f11152(a2_69253))})})}; invoke(t149649, NM(2), SITE(101333), t149650, uint32_t(1)); }); });
} }
(void)({ const Value t149651 = P15_69241; ({ const Value t149652[] = {s2_69245, listed({Value(196.0), Value(80.0), Value(60.0)}), Value(0.8)}; invoke(t149651, NM(275), SITE(101334), t149652, uint32_t(3)); }); });
(void)({ const Value t149653 = P15_69241; ({ const Value t149654[] = {listed({l_69244}), listed({Value(206.0), Value(86.0), Value(62.0)}), Value(Jmax(1.6, (1.1 * num(get(P15_69241, NM(264), SITE(101335))))))}; invoke(t149653, NM(275), SITE(101336), t149654, uint32_t(3)); }); });
Value X_69246 = ({ const Value t149655[] = {K_69238, Value(150.0), Value(13.0), Value(0.0), Value(1.0)}; call(G.run_465, undefined, t149655, uint32_t(5)); });
{ double e_69254 = 0.0;
for (; (e_69254 < 5.0); (e_69254 = (e_69254 + 1.0))) {
{
double a2_69255 = (num(X_69246) - (e_69254 * 2.6));
if ((std::fabs(a2_69255) < 63.0)) {
(void)({ const Value t149657 = P15_69241; ({ const Value t149658[] = {Value(a2_69255), Value((f11152(a2_69255) + 0.4)), Value(2.2), Value(1.6), listed({Value(236.0), Value(196.0), Value(70.0)}), Value(false)}; invoke(t149657, NM(112), SITE(101337), t149658, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// loghill 70421
Value w11221(const Call& c) { Globals& G = *now_; (void)c;     Value K_69688 = c[0]; Value i_69689 = c[1]; Value T5_69690 = c[2]; 
Value P15_69691 = ({ const Value t150989[] = {K_69688, T5_69690, made(SHAPE(210), {Value((less(({ const Value t150990 = T5_69690; ({ const Value t150991[] = {Value(1.0)}; invoke(t150990, NM(157), SITE(102142), t150991, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2296, undefined, t150989, uint32_t(3)); }); Value s2_69692 = get(i_69689, NM(136), SITE(102143));
(void)({ const Value t150992 = P15_69691; ({ const Value t150993[] = {listed({listed({Value((-40.0)), Value((-3.0))}), listed({Value((-28.0)), Value(4.0)}), listed({Value((-10.0)), Value(9.0)}), listed({Value(12.0), Value(8.0)}), listed({Value(30.0), Value(3.0)}), listed({Value(42.0), Value((-3.0))})}), ({ const Value t150994 = K_69688; ({ const Value t150995[] = {listed({Value(186.0), Value(160.0), Value(148.0)}), Value(0.6)}; invoke(t150994, NM(309), SITE(102144), t150995, uint32_t(2)); }); })}; invoke(t150992, NM(274), SITE(102145), t150993, uint32_t(2)); }); });
(void)({ const Value t150996 = P15_69691; ({ const Value t150997[] = {listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-28.0)), Value(4.0)}), listed({Value((-10.0)), Value(9.0)}), listed({Value(12.0), Value(8.0)}), listed({Value(30.0), Value(3.0)}), listed({Value(34.0), Value(1.0)}), listed({Value(12.0), Value(5.0)}), listed({Value((-10.0)), Value(6.0)})}), listed({Value(158.0), Value(126.0), Value(130.0)}), Value(false)}; invoke(t150996, NM(274), SITE(102146), t150997, uint32_t(3)); }); });
{ double e_69693 = 0.0;
for (; (e_69693 < 13.0); (e_69693 = (e_69693 + 1.0))) {
{
double a2_69694 = ({ double t151000 = ((-26.0) + (e_69693 * 4.4)); (t151000 + (2.0 * num(({ const Value t150999[] = {s2_69692, Value(e_69693)}; call(G.hash_259, undefined, t150999, uint32_t(2)); })))); }); double b_69695 = ((6.4 - (std::fabs(a2_69694) * 0.19)) * num(({ const Value t151001[] = {s2_69692, Value(e_69693), Value(1.0)}; call(G.hash_259, undefined, t151001, uint32_t(3)); }))); double len2_69696 = (2.0 + (5.0 * num(({ const Value t151002[] = {s2_69692, Value(e_69693), Value(2.0)}; call(G.hash_259, undefined, t151002, uint32_t(3)); })))); double t_69697 = (0.7 + (0.5 * num(({ const Value t151003[] = {s2_69692, Value(e_69693), Value(3.0)}; call(G.hash_259, undefined, t151003, uint32_t(3)); })))); double u_69698 = (0.3 * (num(({ const Value t151004[] = {s2_69692, Value(e_69693), Value(4.0)}; call(G.hash_259, undefined, t151004, uint32_t(3)); })) - 0.5));
(void)({ const Value t151005 = P15_69691; ({ const Value t151006[] = {Value(a2_69694), Value((b_69695 + (t_69697 / 2.0))), Value((a2_69694 + len2_69696)), Value(((b_69695 + (t_69697 / 2.0)) + (u_69698 * len2_69696))), Value(t_69697), ({ Value t151007 = listed({listed({Value(164.0), Value(108.0), Value(84.0)}), listed({Value(146.0), Value(92.0), Value(78.0)}), listed({Value(186.0), Value(138.0), Value(102.0)})}); element(t151007, Jmod(e_69693, 3.0)); })}; invoke(t151005, NM(276), SITE(102147), t151006, uint32_t(6)); }); });
(void)({ const Value t151008 = P15_69691; ({ const Value t151009[] = {Value(a2_69694), Value((b_69695 + (t_69697 / 2.0))), Value((t_69697 * 0.52)), listed({Value(214.0), Value(164.0), Value(110.0)})}; invoke(t151008, NM(261), SITE(102148), t151009, uint32_t(4)); }); });
(void)({ const Value t151010 = P15_69691; ({ const Value t151011[] = {Value(a2_69694), Value((b_69695 + (t_69697 / 2.0))), Value((t_69697 * 0.28)), listed({Value(180.0), Value(76.0), Value(62.0)}), Value(false)}; invoke(t151010, NM(261), SITE(102149), t151011, uint32_t(5)); }); });
}
} }
(void)({ const Value t151012[] = {K_69688, i_69689, Value((num(get(i_69689, NM(138), SITE(102150))) - 1.0)), listed({listed({Value((-10.0)), made(SHAPE(236), {TX(718), Value(1.0)})})})}; call(G.people3_2302, undefined, t151012, uint32_t(4)); });
return undefined;
}
// yardsale 71162
Value w11312(const Call& c) { Globals& G = *now_; (void)c;     Value K_70189 = c[0]; Value q2_70190 = c[1]; Value T5_70191 = c[2]; 
Value P15_70192 = f139(K_70189, T5_70191, undefined);
(void)({ const Value t152166[] = {P15_70192, Value((-3.4)), Value(2.4)}; call(G.table5_2330, undefined, t152166, uint32_t(3)); });
(void)({ const Value t152167[] = {P15_70192, Value(0.2), Value(2.4)}; call(G.table5_2330, undefined, t152167, uint32_t(3)); });
{ double e_70193 = 0.0;
for (; (e_70193 < 9.0); (e_70193 = (e_70193 + 1.0))) {
(void)({ const Value t152169 = P15_70192; ({ const Value t152170[] = {Value(({ double t152171 = ((-3.3) + (Jmod(e_70193, 5.0) * 0.46)); (t152171 + ((e_70193 > 4.0) ? 3.7 : 0.0)); })), Value(0.8), Value(0.3), Value((0.2 + (0.3 * num(({ const Value t152172[] = {Value(e_70193), get(q2_70190, NM(140), SITE(102931))}; call(G.hash_259, undefined, t152172, uint32_t(2)); }))))), ({ Value t152173 = listed({listed({Value(190.0), Value(70.0), Value(60.0)}), listed({Value(80.0), Value(120.0), Value(150.0)}), listed({Value(220.0), Value(190.0), Value(100.0)}), listed({Value(120.0), Value(140.0), Value(90.0)}), listed({Value(180.0), Value(120.0), Value(160.0)})}); element(t152173, Jmod(e_70193, 5.0)); }), Value(false)}; invoke(t152169, NM(112), SITE(102932), t152170, uint32_t(6)); }); });
} }
(void)({ const Value t152174 = P15_70192; ({ const Value t152175[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(1.6)}), listed({Value(5.6), Value(1.6)}), listed({Value(5.6), Value(0.0)})})}), get(P15_70192, NM(268), SITE(102933)), Value(1.0)}; invoke(t152174, NM(275), SITE(102934), t152175, uint32_t(3)); }); });
{ double e_70194 = 0.0;
for (; (e_70194 < 5.0); (e_70194 = (e_70194 + 1.0))) {
(void)({ const Value t152177 = P15_70192; ({ const Value t152178[] = {Value((3.6 + (e_70194 * 0.4))), Value(0.7), Value(0.32), Value(0.88), ({ Value t152179 = listed({listed({Value(150.0), Value(60.0), Value(60.0)}), listed({Value(60.0), Value(90.0), Value(130.0)}), listed({Value(210.0), Value(200.0), Value(180.0)}), listed({Value(90.0), Value(110.0), Value(80.0)}), listed({Value(200.0), Value(150.0), Value(80.0)})}); element(t152179, e_70194); }), Value(false)}; invoke(t152177, NM(112), SITE(102935), t152178, uint32_t(6)); }); });
} }
(void)({ const Value t152180[] = {P15_70192, TX(7970), Value((-5.4)), Value(0.7), Value(0.34), listed({Value(206.0), Value(80.0), Value(50.0)}), Value(0.0)}; call(G.board4_2328, undefined, t152180, uint32_t(7)); });
if (truthy(({ const Value t152181[] = {K_70189}; call(G.out5_2319, undefined, t152181, uint32_t(1)); }))) {
{ double e_70195 = 0.0;
for (; (e_70195 < 4.0); (e_70195 = (e_70195 + 1.0))) {
(void)({ const Value t152183[] = {K_70189, q2_70190, ({ Value t152184 = listed({Value((-4.0)), Value((-1.0)), Value(2.9), Value(6.2)}); element(t152184, e_70195); }), made(SHAPE(1664), {Value((truthy(double(i32(e_70195) & i32(1.0))) ? (-1.0) : 1.0)), ((e_70195 == 1.0) ? TX(719) : TX(70)), ((e_70195 == 3.0) ? TX(717) : ({ 0.0; undefined; }))}), Value(e_70195)}; call(G.one4_2322, undefined, t152183, uint32_t(5)); });
} }
}
return undefined;
}
// h4 73252
Value f11490(double n4_71220, Value s2_71215) { Globals& G = *now_; 
return ({ const Value t154677[] = {s2_71215, Value(n4_71220)}; call(G.hash_259, undefined, t154677, uint32_t(2)); });
}
// shade4 73707
Value w11560(const Call& c) { (void)c;     Value K_71473 = c[0]; Value P15_71474 = c[1]; Value x_71475 = c[2]; Value w_71476 = c[3]; Value h4_71477 = c[4]; Value cloth4_71478 = c[5]; 
(void)({ const Value t155013 = P15_71474; ({ const Value t155014[] = {listed({listed({listed({Value((num(x_71475) - (num(w_71476) / 2.0))), Value(0.0)}), listed({Value((num(x_71475) - (num(w_71476) / 2.0))), h4_71477})}), listed({listed({add(x_71475, Value((num(w_71476) / 2.0))), Value(0.0)}), listed({add(x_71475, Value((num(w_71476) / 2.0))), add(h4_71477, Value(0.12))})})}), ({ const Value t155015 = K_71473; ({ const Value t155016[] = {({ const Value t155017 = K_71473; ({ const Value t155018[] = {({ const Value t155019 = get(K_71473, NM(191), SITE(104528)); ({ const Value t155020[] = {listed({Value(128.0), Value(100.0), Value(78.0)})}; invoke(t155019, NM(296), SITE(104529), t155020, uint32_t(1)); }); }), get(get(K_71473, NM(191), SITE(104530)), NM(79), SITE(104531)), Value(0.15)}; invoke(t155017, NM(263), SITE(104532), t155018, uint32_t(3)); }); })}; invoke(t155015, NM(262), SITE(104533), t155016, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(get(P15_71474, NM(264), SITE(104534))))))}; invoke(t155013, NM(275), SITE(104535), t155014, uint32_t(3)); }); });
(void)({ const Value t155021 = P15_71474; ({ const Value t155022[] = {listed({listed({Value(((num(x_71475) - (num(w_71476) / 2.0)) - 0.3)), Value((num(h4_71477) - 0.16))}), listed({Value(((num(x_71475) - (num(w_71476) / 2.0)) - 0.1)), add(h4_71477, Value(0.14))}), listed({add(add(x_71475, Value((num(w_71476) / 2.0))), Value(0.2)), add(h4_71477, Value(0.3))}), listed({add(add(x_71475, Value((num(w_71476) / 2.0))), Value(0.4)), Value((num(h4_71477) - 0.02))})}), cloth4_71478}; invoke(t155021, NM(274), SITE(104536), t155022, uint32_t(2)); }); });
return undefined;
}
// guineas 73804
Value w11585(const Call& c) { Globals& G = *now_; (void)c;     Value K_71578 = c[0]; Value q2_71579 = c[1]; Value T5_71580 = c[2]; 
(void)({ Value t155190 = ({ const Value t155189[] = {T5_71580, Value(1.0), Value(6.0), Value(11.0)}; call(G.some_2416, undefined, t155189, uint32_t(4)); }); f2753(K_71578, q2_71579, T5_71580, TX(976), t155190, 0.55, 0.55, 26.0, made(SHAPE(1771), {Value(function(w11586, "each", 1, {K_71578}, 2))})); });
return undefined;
}
// airstrip 74985
Value w11734(const Call& c) { Globals& G = *now_; (void)c;     Value K_72391 = c[0]; Value i_72392 = c[1]; Value T5_72393 = c[2]; 
if (!truthy(({ const Value t157715[] = {K_72391, i_72392, Value((-30.0)), Value(30.0)}; call(G.wide2_2436, undefined, t157715, uint32_t(4)); }))) {
return undefined;
}
Value P15_72394 = ({ const Value t157716[] = {K_72391, i_72392, T5_72393, Value((-4.0))}; call(G.at6_2435, undefined, t157716, uint32_t(4)); }); Value w_72395 = ({ const Value t157717 = T5_72393; ({ const Value t157718[] = {listed({Value(234.0), Value(232.0), Value(224.0)})}; invoke(t157717, NM(269), SITE(106327), t157718, uint32_t(1)); }); }); Value r_72396 = ({ const Value t157719 = T5_72393; ({ const Value t157720[] = {listed({Value(188.0), Value(70.0), Value(54.0)})}; invoke(t157719, NM(269), SITE(106328), t157720, uint32_t(1)); }); });
(void)({ const Value t157721 = P15_72394; ({ const Value t157722[] = {listed({listed({listed({Value((-1.6)), Value(1.0)}), listed({Value((-1.9)), Value(0.3)})}), listed({listed({Value(2.6), Value(1.1)}), listed({Value(2.6), Value(0.3)})})}), get(T5_72393, NM(49), SITE(106329)), Value(1.4)}; invoke(t157721, NM(275), SITE(106330), t157722, uint32_t(3)); }); });
for (Walk t157723(listed({listed({Value((-1.9)), Value(0.3)}), listed({Value(2.6), Value(0.3)})})); t157723.next();) { const Value t157724 = listOf(t157723.now()); Value a2_72398 = element(t157724, 0.0); Value b_72399 = element(t157724, 1.0);
(void)({ const Value t157725 = P15_72394; ({ const Value t157726[] = {a2_72398, b_72399, Value(0.3), ({ const Value t157727 = T5_72393; ({ const Value t157728[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t157727, NM(269), SITE(106331), t157728, uint32_t(1)); }); }), Value(true)}; invoke(t157725, NM(261), SITE(106332), t157726, uint32_t(5)); }); });
}
(void)({ const Value t157729 = P15_72394; ({ const Value t157730[] = {listed({listed({Value((-5.4)), Value(1.7)}), listed({Value((-6.0)), Value(3.0)}), listed({Value((-5.2)), Value(3.0)}), listed({Value((-4.2)), Value(2.1)}), listed({Value((-1.0)), Value(2.4)}), listed({Value(1.0), Value(2.4)}), listed({Value(2.1), Value(1.9)}), listed({Value(3.1), Value(1.8)}), listed({Value(3.3), Value(1.3)}), listed({Value(2.6), Value(0.9)}), listed({Value((-1.0)), Value(0.8)})}), w_72395}; invoke(t157729, NM(274), SITE(106333), t157730, uint32_t(2)); }); });
(void)({ const Value t157731 = P15_72394; ({ const Value t157732[] = {listed({listed({Value((-1.0)), Value(1.7)}), listed({Value((-0.9)), Value(2.3)}), listed({Value(0.8), Value(2.3)}), listed({Value(1.8), Value(1.8)})}), ({ const Value t157733 = T5_72393; ({ const Value t157734[] = {listed({Value(72.0), Value(92.0), Value(104.0)})}; invoke(t157733, NM(269), SITE(106334), t157734, uint32_t(1)); }); })}; invoke(t157731, NM(274), SITE(106335), t157732, uint32_t(2)); }); });
(void)({ const Value t157735 = P15_72394; ({ const Value t157736[] = {listed({listed({Value((-2.2)), Value(2.5)}), listed({Value((-2.0)), Value(2.75)}), listed({Value(1.6), Value(2.75)}), listed({Value(1.8), Value(2.5)})}), r_72396}; invoke(t157735, NM(274), SITE(106336), t157736, uint32_t(2)); }); });
(void)({ const Value t157737 = P15_72394; ({ const Value t157738[] = {listed({listed({listed({Value(3.4), Value(0.6)}), listed({Value(3.4), Value(2.5)})})}), get(T5_72393, NM(49), SITE(106337)), Value(1.4)}; invoke(t157737, NM(275), SITE(106338), t157738, uint32_t(3)); }); });
(void)({ const Value t157739 = P15_72394; ({ const Value t157740[] = {listed({listed({listed({Value(14.0), Value(0.0)}), listed({Value(14.0), Value(5.0)})})}), get(T5_72393, NM(49), SITE(106339)), Value(1.2)}; invoke(t157739, NM(275), SITE(106340), t157740, uint32_t(3)); }); });
double s2_72397 = ({ double t157742 = Jsign(({ const double t157741 = (-num(get(get(K_72391, NM(150), SITE(106341)), NM(301), SITE(106342)))); truthy(t157741) ? t157741 : 1.0; })); (t157742 * Jmin(1.0, (num(get(get(K_72391, NM(150), SITE(106343)), NM(344), SITE(106344))) / 7.0))); });
(void)({ const Value t157743 = P15_72394; ({ const Value t157744[] = {listed({listed({Value(14.0), Value(5.0)}), listed({Value((14.0 + (2.8 * s2_72397))), Value((4.7 - (1.8 * (1.0 - std::fabs(s2_72397)))))}), listed({Value((14.0 + (2.8 * s2_72397))), Value((4.3 - (1.8 * (1.0 - std::fabs(s2_72397)))))}), listed({Value(14.0), Value(4.0)})}), ({ const Value t157745 = T5_72393; ({ const Value t157746[] = {listed({Value(226.0), Value(120.0), Value(50.0)})}; invoke(t157745, NM(269), SITE(106345), t157746, uint32_t(1)); }); })}; invoke(t157743, NM(274), SITE(106346), t157744, uint32_t(2)); }); });
(void)({ const Value t157747[] = {K_72391, P15_72394, get(T5_72393, NM(269), SITE(106347)), get(i_72392, NM(136), SITE(106348)), made(SHAPE(1813), {Value(17.0), Value(6.0), listed({Value(222.0), Value(210.0), Value(184.0)})})}; call(G.tinhouse_6705, undefined, t157747, uint32_t(5)); });
return undefined;
}
// function 75568
Value w11765(const Call& c) { (void)c;   const Value K_72542 = c.fn->held_()[0]; const Value c2_72548 = c.fn->held_()[1]; const Value i_72543 = c.fn->held_()[2];  Value X_72561 = c[0]; Value z_72562 = c[1]; Value o_72563 = c[2]; 
return f11764(X_72561, z_72562, Value(function(w11766, "", 0, {K_72542, X_72561, z_72562, o_72563}, 2)), c2_72548, K_72542, i_72543);
}
// function 75834
Value w11806(const Call& c) { (void)c;   const Value P15_72667 = c.fn->held_()[0]; const Value mat5_72668 = c.fn->held_()[1];   
{ double e_72677 = 0.0;
for (; (e_72677 < 3.0); (e_72677 = (e_72677 + 1.0))) {
{
double x_72678 = (1.5 + (e_72677 * 0.62)); double h4_72679 = 1.05;
(void)({ const Value t158505 = P15_72667; ({ const Value t158506[] = {listed({listed({Value((x_72678 - 0.24)), Value(0.0)}), listed({Value((x_72678 - 0.3)), Value(0.6)}), listed({Value((x_72678 - 0.2)), Value(h4_72679)}), listed({Value((x_72678 + 0.2)), Value(h4_72679)}), listed({Value((x_72678 + 0.3)), Value(0.6)}), listed({Value((x_72678 + 0.24)), Value(0.0)})}), ({ const Value t158507[] = {listed({Value(222.0), Value(214.0), Value(194.0)})}; call(mat5_72668, undefined, t158507, uint32_t(1)); })}; invoke(t158505, NM(274), SITE(106809), t158506, uint32_t(2)); }); });
(void)({ const Value t158508 = P15_72667; ({ const Value t158509[] = {listed({listed({Value((x_72678 - 0.22)), Value((h4_72679 - 0.04))}), listed({Value((x_72678 - 0.1)), Value((h4_72679 + 0.2))}), listed({Value((x_72678 + 0.12)), Value((h4_72679 + 0.2))}), listed({Value((x_72678 + 0.22)), Value((h4_72679 - 0.04))})}), ({ const Value t158510[] = {listed({Value(54.0), Value(52.0), Value(54.0)})}; call(mat5_72668, undefined, t158510, uint32_t(1)); })}; invoke(t158508, NM(274), SITE(106810), t158509, uint32_t(2)); }); });
}
} }
return undefined;
}
// ledboards 77951
Value w11982(const Call& c) { Globals& G = *now_; (void)c;     Value K_73690 = c[0]; Value i_73691 = c[1]; Value T5_73692 = c[2]; 
const Value t161268 = T5_73692; needObject(t161268); Value r_73693 = get(t161268, NM(157), SITE(108474)); Value P15_73694 = ({ const Value t161269[] = {K_73690, get(T5_73692, NM(113), SITE(108475)), add(get(T5_73692, NM(8), SITE(108476)), Value(1.0)), get(T5_73692, NM(264), SITE(108477)), get(T5_73692, NM(49), SITE(108478))}; call(G.pen5_2492, undefined, t161269, uint32_t(5)); }); Value mat5_73695 = ({ const Value t161270[] = {K_73690}; call(G.near6_2489, undefined, t161270, uint32_t(1)); }); const Value t161271 = K_73690; needObject(t161271); Value c2_73696 = get(t161271, NM(159), SITE(108479)); Value css12_73697 = get(t161271, NM(262), SITE(108480)); Value L3_73698 = get(t161271, NM(191), SITE(108481)); Value time_73699 = get(t161271, NM(153), SITE(108482)); Value q2_73700 = ({ Value t161273 = G.NEON3_2487; element(t161273, ({ Value t161272 = G.COLS3_2488; element(t161272, Jmod(num(get(i_73691, NM(136), SITE(108483))), 7.0)); })); }); Value q22_73701 = ({ Value t161275 = G.NEON3_2487; element(t161275, ({ Value t161274 = G.COLS3_2488; element(t161274, Jmod(num(add(get(i_73691, NM(136), SITE(108484)), Value(3.0))), 7.0)); })); }); double H6_73702 = 9.0; double W9_73703 = 15.0; double on13_73704 = (0.45 + (0.55 * num(get(L3_73698, NM(223), SITE(108485)))));
(void)({ const double t161276 = 1.0; set(c2_73696, NM(182), Value(t161276), SITE(108486)); t161276; });
(void)({ const Value t161277 = P15_73694; ({ const Value t161278[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(H6_73702), ({ const Value t161279[] = {listed({Value(130.0), Value(134.0), Value(136.0)})}; call(mat5_73695, undefined, t161279, uint32_t(1)); })}; invoke(t161277, NM(112), SITE(108487), t161278, uint32_t(5)); }); });
(void)({ const Value t161280 = P15_73694; ({ const Value t161281[] = {Value((((-W9_73703) / 2.0) - 0.3)), Value((H6_73702 - 0.3)), Value((W9_73703 + 0.6)), Value(7.6), ({ const Value t161282[] = {listed({Value(44.0), Value(48.0), Value(52.0)})}; call(mat5_73695, undefined, t161282, uint32_t(1)); })}; invoke(t161280, NM(112), SITE(108488), t161281, uint32_t(5)); }); });
(void)({ const Value t161283[] = {K_73690, ({ const Value t161284 = P15_73694; ({ const Value t161285[] = {Value(0.0)}; invoke(t161284, NM(113), SITE(108489), t161285, uint32_t(1)); }); }), ({ const Value t161286 = P15_73694; ({ const Value t161287[] = {Value((H6_73702 + 3.5))}; invoke(t161286, NM(270), SITE(108490), t161287, uint32_t(1)); }); }), Value((17.0 * num(get(T5_73692, NM(264), SITE(108491))))), q2_73700, Value((0.3 * num(get(L3_73698, NM(223), SITE(108492)))))}; call(G.glow3_2493, undefined, t161283, uint32_t(6)); });
(void)({ const Value t161288 = c2_73696; invoke(t161288, NM(35), SITE(108493), nullptr, uint32_t(0)); });
(void)({ const Value t161289 = c2_73696; invoke(t161289, NM(179), SITE(108494), nullptr, uint32_t(0)); });
(void)({ const Value t161290 = c2_73696; ({ const Value t161291[] = {({ const Value t161292 = P15_73694; ({ const Value t161293[] = {Value(((-W9_73703) / 2.0))}; invoke(t161292, NM(113), SITE(108495), t161293, uint32_t(1)); }); }), ({ const Value t161294 = P15_73694; ({ const Value t161295[] = {Value((H6_73702 + 7.0))}; invoke(t161294, NM(270), SITE(108496), t161295, uint32_t(1)); }); }), Value((W9_73703 * num(get(T5_73692, NM(264), SITE(108497))))), Value((7.0 * num(get(T5_73692, NM(264), SITE(108498)))))}; invoke(t161290, NM(244), SITE(108499), t161291, uint32_t(4)); }); });
(void)({ const Value t161296 = c2_73696; invoke(t161296, NM(316), SITE(108500), nullptr, uint32_t(0)); });
(void)({ const Value t161300 = ({ const Value t161297[] = {({ const Value t161298 = K_73690; ({ const Value t161299[] = {G.BLACK11_2484, q2_73700, Value((0.16 * on13_73704))}; invoke(t161298, NM(263), SITE(108501), t161299, uint32_t(3)); }); })}; call(css12_73697, undefined, t161297, uint32_t(1)); }); set(c2_73696, NM(27), t161300, SITE(108502)); t161300; });
(void)({ const Value t161301 = c2_73696; ({ const Value t161302[] = {({ const Value t161303 = P15_73694; ({ const Value t161304[] = {Value(((-W9_73703) / 2.0))}; invoke(t161303, NM(113), SITE(108503), t161304, uint32_t(1)); }); }), ({ const Value t161305 = P15_73694; ({ const Value t161306[] = {Value((H6_73702 + 7.0))}; invoke(t161305, NM(270), SITE(108504), t161306, uint32_t(1)); }); }), Value((W9_73703 * num(get(T5_73692, NM(264), SITE(108505))))), Value((7.0 * num(get(T5_73692, NM(264), SITE(108506)))))}; invoke(t161301, NM(46), SITE(108507), t161302, uint32_t(4)); }); });
double k_73705 = Jmod(std::floor(num(({ double t161307 = (num(time_73699) / 7.0); add(Value(t161307), get(i_73691, NM(136), SITE(108508))); }))), 3.0); double u_73706 = Jmod((num(time_73699) / 7.0), 1.0);
if ((k_73705 == 0.0)) {
{
Value x_73707 = ({ const Value t161308[] = {Value((-10.0)), Value(10.0), Value(u_73706)}; call(G.mix3_256, undefined, t161308, uint32_t(3)); });
(void)({ const Value t161309 = P15_73694; ({ const Value t161310[] = {listed({listed({Value((num(x_73707) - 3.0)), Value((H6_73702 + 3.5))}), listed({Value((num(x_73707) - 1.0)), Value((H6_73702 + 6.2)), add(x_73707, Value(2.4)), Value((H6_73702 + 3.6))}), listed({Value((num(x_73707) - 1.0)), Value((H6_73702 + 1.0)), Value((num(x_73707) - 3.0)), Value((H6_73702 + 3.5))})}), ({ const Value t161311[] = {q22_73701, Value(on13_73704)}; call(css12_73697, undefined, t161311, uint32_t(2)); }), Value(false)}; invoke(t161309, NM(512), SITE(108509), t161310, uint32_t(3)); }); });
(void)({ const Value t161312 = P15_73694; ({ const Value t161313[] = {listed({listed({Value((num(x_73707) - 2.6)), Value((H6_73702 + 3.5))}), listed({Value((num(x_73707) - 4.6)), Value((H6_73702 + 5.2))}), listed({Value((num(x_73707) - 4.2)), Value((H6_73702 + 3.5))}), listed({Value((num(x_73707) - 4.6)), Value((H6_73702 + 1.9))})}), ({ const Value t161314[] = {q22_73701, Value(on13_73704)}; call(css12_73697, undefined, t161314, uint32_t(2)); }), Value(false)}; invoke(t161312, NM(274), SITE(108510), t161313, uint32_t(3)); }); });
(void)({ const Value t161315 = P15_73694; ({ const Value t161316[] = {add(x_73707, Value(1.2)), Value((H6_73702 + 4.0)), Value(0.3), ({ const Value t161317[] = {G.BLACK11_2484, Value(0.9)}; call(css12_73697, undefined, t161317, uint32_t(2)); })}; invoke(t161315, NM(261), SITE(108511), t161316, uint32_t(4)); }); });
{ double e_73708 = 0.0;
for (; (e_73708 < 6.0); (e_73708 = (e_73708 + 1.0))) {
{
const Value t161319 = listOf(f62(time_73699, Value(0.13), Value(e_73708), Value(53.0))); Value u2_73709 = element(t161319, 0.0); Value r4_73710 = element(t161319, 1.0);
(void)({ const Value t161320 = P15_73694; ({ const Value t161321[] = {Value(((-7.0) + (14.0 * num(({ const Value t161322[] = {Value(1.0)}; call(r4_73710, undefined, t161322, uint32_t(1)); }))))), Value((H6_73702 + (7.0 * num(u2_73709)))), Value((0.14 + (0.14 * num(({ const Value t161323[] = {Value(2.0)}; call(r4_73710, undefined, t161323, uint32_t(1)); }))))), ({ const Value t161324[] = {G.WHITE13_2482, Value((0.5 * on13_73704))}; call(css12_73697, undefined, t161324, uint32_t(2)); })}; invoke(t161320, NM(261), SITE(108512), t161321, uint32_t(4)); }); });
}
} }
}
} else {
if ((k_73705 == 1.0)) {
{
double o_73711 = std::sin((u_73706 * M_PI));
{ double e_73712 = 0.0;
for (; (e_73712 < 8.0); (e_73712 = (e_73712 + 1.0))) {
{
double a2_73713 = ({ double t161327 = (({ double t161326 = e_73712; (t161326 * G.TAU40_2481); }) / 8.0); (t161327 + (num(time_73699) * 0.2)); });
(void)({ const Value t161328 = P15_73694; ({ const Value t161329[] = {listed({listed({Value(0.0), Value((H6_73702 + 3.5))}), listed({Value(((std::cos((a2_73713 - 0.3)) * 3.0) * o_73711)), Value(((H6_73702 + 3.5) + ((std::sin((a2_73713 - 0.3)) * 3.0) * o_73711))), Value(((std::cos(a2_73713) * 3.4) * o_73711)), Value(((H6_73702 + 3.5) + ((std::sin(a2_73713) * 3.4) * o_73711)))}), listed({Value(((std::cos((a2_73713 + 0.3)) * 3.0) * o_73711)), Value(((H6_73702 + 3.5) + ((std::sin((a2_73713 + 0.3)) * 3.0) * o_73711))), Value(0.0), Value((H6_73702 + 3.5))})}), ({ const Value t161330[] = {(truthy(double(i32(e_73712) & i32(1.0))) ? q2_73700 : q22_73701), Value(on13_73704)}; call(css12_73697, undefined, t161330, uint32_t(2)); }), Value(false)}; invoke(t161328, NM(512), SITE(108513), t161329, uint32_t(3)); }); });
}
} }
(void)({ const Value t161331 = P15_73694; ({ const Value t161332[] = {Value(0.0), Value((H6_73702 + 3.5)), Value(0.8), ({ const Value t161333[] = {get(G.NEON3_2487, NM(937), SITE(108514)), Value(on13_73704)}; call(css12_73697, undefined, t161333, uint32_t(2)); })}; invoke(t161331, NM(261), SITE(108515), t161332, uint32_t(4)); }); });
}
} else {
{
Value t_73714 = ({ const Value t161334[] = {K_73690, get(i_73691, NM(78), SITE(108516)), get(i_73691, NM(136), SITE(108517))}; call(G.shopAt_2532, undefined, t161334, uint32_t(3)); });
(void)({ const Value t161335 = P15_73694; ({ const Value t161336[] = {t_73714, ({ const Value t161337[] = {Value(12.0), Value((-12.0)), Value(u_73706)}; call(G.mix3_256, undefined, t161337, uint32_t(3)); }), Value((H6_73702 + 2.2)), Value(3.4), ({ const Value t161338[] = {({ const Value t161339 = K_73690; ({ const Value t161340[] = {q2_73700, G.WHITE13_2482, Value(0.4)}; invoke(t161339, NM(263), SITE(108518), t161340, uint32_t(3)); }); }), Value(on13_73704)}; call(css12_73697, undefined, t161338, uint32_t(2)); })}; invoke(t161335, NM(39), SITE(108519), t161336, uint32_t(5)); }); });
(void)({ const Value t161341 = P15_73694; ({ const Value t161342[] = {Value(((-W9_73703) / 2.0)), Value((H6_73702 + 1.0)), Value((W9_73703 * u_73706)), Value(0.4), ({ const Value t161343[] = {q22_73701, Value(on13_73704)}; call(css12_73697, undefined, t161343, uint32_t(2)); }), Value(false)}; invoke(t161341, NM(112), SITE(108520), t161342, uint32_t(6)); }); });
}
}
}
if (less(get(T5_73692, NM(264), SITE(108521)), Value(4.0), 1)) {
{
(void)({ const Value t161344 = c2_73696; invoke(t161344, NM(179), SITE(108522), nullptr, uint32_t(0)); });
{ double e_73715 = 1.0;
for (; (e_73715 < 30.0); (e_73715 = (e_73715 + 1.0))) {
{
(void)({ const Value t161346 = c2_73696; ({ const Value t161347[] = {({ const Value t161348 = P15_73694; ({ const Value t161349[] = {Value((((-W9_73703) / 2.0) + (e_73715 * 0.5)))}; invoke(t161348, NM(113), SITE(108523), t161349, uint32_t(1)); }); }), ({ const Value t161350 = P15_73694; ({ const Value t161351[] = {Value(H6_73702)}; invoke(t161350, NM(270), SITE(108524), t161351, uint32_t(1)); }); })}; invoke(t161346, NM(186), SITE(108525), t161347, uint32_t(2)); }); });
(void)({ const Value t161352 = c2_73696; ({ const Value t161353[] = {({ const Value t161354 = P15_73694; ({ const Value t161355[] = {Value((((-W9_73703) / 2.0) + (e_73715 * 0.5)))}; invoke(t161354, NM(113), SITE(108526), t161355, uint32_t(1)); }); }), ({ const Value t161356 = P15_73694; ({ const Value t161357[] = {Value((H6_73702 + 7.0))}; invoke(t161356, NM(270), SITE(108527), t161357, uint32_t(1)); }); })}; invoke(t161352, NM(185), SITE(108528), t161353, uint32_t(2)); }); });
}
} }
(void)({ const Value t161359 = ({ const Value t161358[] = {G.BLACK11_2484, Value(0.28)}; call(css12_73697, undefined, t161358, uint32_t(2)); }); set(c2_73696, NM(178), t161359, SITE(108529)); t161359; });
(void)({ const double t161360 = 0.6; set(c2_73696, NM(182), Value(t161360), SITE(108530)); t161360; });
(void)({ const Value t161361 = c2_73696; invoke(t161361, NM(183), SITE(108531), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t161362 = c2_73696; invoke(t161362, NM(40), SITE(108532), nullptr, uint32_t(0)); });
(void)({ r_73693; undefined; });
return undefined;
}
// function 78986
Value w12057(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_74247 = c.fn->held_()[0];  Value j_74250 = c[0]; 
return listed({Value((num(({ Value t162820 = add(j_74250, Value(0.5)); add(t162820, Value((0.3 * (num(({ const Value t162819[] = {sd_74247, Value(2300.0), j_74250}; call(G.hash_259, undefined, t162819, uint32_t(3)); })) - 0.5)))); })) * 19000.0)), Value((1700.0 + (600.0 * num(({ const Value t162821[] = {sd_74247, Value(2301.0), j_74250}; call(G.hash_259, undefined, t162821, uint32_t(3)); })))))});
}
// ash 78989
Value w12059(const Call& c) { Globals& G = *now_; (void)c;     Value X_74254 = c[0]; Value z_74255 = c[1]; Value base10_74256 = c[2]; Value k_74257 = c[3]; Value sd_74258 = c[4]; 
double n3_74259 = ({ double t162826 = (num(({ const Value t162824[] = {sd_74258, k_74257, Value((num(X_74254) / ((num(z_74255) * 0.42) + 230.0)))}; call(G.noise_260, undefined, t162824, uint32_t(3)); })) * 0.6); (t162826 + (num(({ const Value t162825[] = {sd_74258, add(k_74257, Value(40.0)), Value((num(X_74254) / ((num(z_74255) * 0.15) + 70.0)))}; call(G.noise_260, undefined, t162825, uint32_t(3)); })) * 0.3)); }); double off3_74260 = Jmax(0.0, (num(z_74255) - 60.0)); Value farm2_74261 = ({ const Value t162827[] = {({ const Value t162828[] = {sd_74258, Value(611.0), Value((num(X_74254) / 4200.0))}; call(G.noise_260, undefined, t162828, uint32_t(3)); }), Value(0.02), Value(0.3)}; call(G.ease_258, undefined, t162827, uint32_t(3)); }); double r_74262 = (1.05 - Jhypot(num(({ const Value t162829[] = {sd_74258, add(k_74257, Value(100.0)), Value((num(X_74254) / ((num(z_74255) * 0.3) + 500.0)))}; call(G.noise_260, undefined, t162829, uint32_t(3)); })), 0.2));
double h4_74263 = ({ double t162831 = (num(base10_74256) - (less(z_74255, Value(60.0), 0) ? 0.5 : 1.0)); (t162831 + (less(z_74255, Value(60.0), 0) ? 0.0 : ({ double t162830 = (((num(farm2_74261) * Jmin(off3_74260, 1500.0)) * 0.15) * ((0.5 + (r_74262 * r_74262)) + (0.5 * n3_74259))); (t162830 + ((((1.0 - num(farm2_74261)) * Jmin(off3_74260, 600.0)) * 0.006) * (1.0 + (3.0 * n3_74259)))); }))); });
if (less(z_74255, Value(2500.0), 1)) {
{
(void)(h4_74263 = ({ double t162832 = h4_74263; (t162832 + ((((less(z_74255, Value(12000.0), 1) ? 420.0 : 120.0) * r_74262) * r_74262) * (0.5 + (0.5 * n3_74259)))); }));
for (Walk t162833(({ const Value t162835[] = {sd_74258, X_74254}; call(G.cones_2578, undefined, t162835, uint32_t(2)); })); t162833.next();) { const Value t162834 = listOf(t162833.now()); Value cx_74264 = element(t162834, 0.0); Value H6_74265 = element(t162834, 1.0);
(void)(h4_74263 = ({ double t162838 = h4_74263; Jmax(t162838, num(add(base10_74256, ({ const Value t162836[] = {Value(({ double t162837 = (num(X_74254) - num(cx_74264)); Jhypot(t162837, (num(z_74255) - G.PEAK2_2577)); })), H6_74265, Value(n3_74259)}; call(G.coneAt_2579, undefined, t162836, uint32_t(3)); })))); }));
}
}
}
return Value(h4_74263);
}
// lanternshop 80335
Value w12133(const Call& c) { Globals& G = *now_; (void)c;     Value K_74872 = c[0]; Value q2_74873 = c[1]; Value T5_74874 = c[2]; 
Value P15_74875 = ({ const Value t164676[] = {K_74872, get(T5_74874, NM(7), SITE(110628)), get(T5_74874, NM(8), SITE(110629)), get(T5_74874, NM(264), SITE(110630)), get(T5_74874, NM(268), SITE(110631))}; call(G.pen5_2492, undefined, t164676, uint32_t(5)); }); Value f3_74876 = get(T5_74874, NM(181), SITE(110632));
(void)({ const double t164677 = 0.9; set(get(K_74872, NM(159), SITE(110633)), NM(182), Value(t164677), SITE(110634)); t164677; });
(void)({ const Value t164678 = T5_74874; ({ const Value t164679[] = {get(T5_74874, NM(7), SITE(110635)), get(T5_74874, NM(8), SITE(110636)), Value(3.0)}; invoke(t164678, NM(340), SITE(110637), t164679, uint32_t(3)); }); });
(void)({ const Value t164680 = P15_74875; ({ const Value t164681[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(2.8)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(2.8)})}), listed({listed({Value((-3.2)), Value(2.8)}), listed({Value(3.2), Value(2.8)})}), listed({listed({Value((-3.0)), Value(1.9)}), listed({Value(3.0), Value(1.9)})})}), ({ const Value t164682[] = {listed({Value(140.0), Value(112.0), Value(80.0)})}; call(f3_74876, undefined, t164682, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T5_74874, NM(264), SITE(110638))))))}; invoke(t164680, NM(275), SITE(110639), t164681, uint32_t(3)); }); });
{ double e_74877 = 0.0;
for (; (e_74877 < 14.0); (e_74877 = (e_74877 + 1.0))) {
{
double a2_74878 = ((-2.6) + (Jmod(e_74877, 7.0) * 0.86)); double b_74879 = ((e_74877 < 7.0) ? 2.4 : 1.5);
(void)({ const Value t164684[] = {K_74872, P15_74875, Value(a2_74878), Value(b_74879), ({ Value t164687 = G.NEON3_2487; element(t164687, ({ Value t164686 = G.SILK_2586; element(t164686, Jmod(double(i32(num(({ double t164685 = (e_74877 * 5.0); add(Value(t164685), get(q2_74873, NM(140), SITE(110640))); }))) & i32(255.0)), 6.0)); })); }), Value((0.3 + (0.06 * num(({ const Value t164688 = T5_74874; ({ const Value t164689[] = {Value(e_74877)}; invoke(t164688, NM(157), SITE(110641), t164689, uint32_t(1)); }); })))))}; call(G.silk_2588, undefined, t164684, uint32_t(6)); });
}
} }
(void)({ const Value t164690 = K_74872; ({ const Value t164691[] = {Value((num(get(q2_74873, NM(78), SITE(110642))) - 0.9)), Value((num(get(q2_74873, NM(138), SITE(110643))) - 0.3)), ({ Obj* t164692 = object(3); copyInto(t164692, ({ const Value t164693 = K_74872; ({ const Value t164694[] = {get(q2_74873, NM(140), SITE(110644))}; invoke(t164693, NM(378), SITE(110645), t164694, uint32_t(1)); }); })); t164692->put(NM(143), TX(969)); t164692->put(NM(144), Value(1.0)); Value{t164692}; })}; invoke(t164690, NM(156), SITE(110646), t164691, uint32_t(3)); }); });
(void)({ const Value t164695 = K_74872; ({ const Value t164696[] = {add(get(q2_74873, NM(78), SITE(110647)), Value(1.2)), Value((num(get(q2_74873, NM(138), SITE(110648))) - 0.3)), ({ Obj* t164697 = object(3); copyInto(t164697, ({ const Value t164698 = K_74872; ({ const Value t164699[] = {add(get(q2_74873, NM(140), SITE(110649)), Value(1.0))}; invoke(t164698, NM(378), SITE(110650), t164699, uint32_t(1)); }); })); t164697->put(NM(143), TX(969)); t164697->put(NM(144), Value((-1.0))); Value{t164697}; })}; invoke(t164695, NM(156), SITE(110651), t164696, uint32_t(3)); }); });
(void)({ const Value t164700[] = {K_74872, P15_74875, Value(0.15), Value(0.7), ({ Value t164702 = G.NEON3_2487; element(t164702, ({ Value t164701 = G.SILK_2586; element(t164701, Jmod(double(i32(num(get(q2_74873, NM(140), SITE(110652)))) & i32(255.0)), 6.0)); })); }), Value(0.34)}; call(G.silk_2588, undefined, t164700, uint32_t(6)); });
return undefined;
}
// function 80485
Value w12140(const Call& c) { (void)c;   const double u_74961 = num(c.fn->held_()[0]); const double R4_74971 = num(c.fn->held_()[1]);  Value __74974 = c[0]; Value e_74975 = c[1]; 
double g_74976 = (((num(e_74975) * M_PI) / 6.0) + (u_74961 / R4_74971));
return listed({listed({Value(((-0.5) - (std::cos(g_74976) * R4_74971))), Value((R4_74971 - (std::sin(g_74976) * R4_74971)))}), listed({Value(((-0.5) + (std::cos(g_74976) * R4_74971))), Value((R4_74971 + (std::sin(g_74976) * R4_74971)))})});
}
// desertwell 81657
Value w12229(const Call& c) { Globals& G = *now_; (void)c;     Value K_75574 = c[0]; Value i_75575 = c[1]; Value T5_75576 = c[2]; 
Value P15_75577 = ({ const Value t166601[] = {K_75574, T5_75576, ({ const Value t166602[] = {T5_75576}; call(G.flip_2609, undefined, t166602, uint32_t(1)); })}; call(G.P02_2606, undefined, t166601, uint32_t(3)); }); Value wood4_75578 = ({ const Value t166603 = T5_75576; ({ const Value t166604[] = {listed({Value(112.0), Value(88.0), Value(68.0)})}; invoke(t166603, NM(269), SITE(111739), t166604, uint32_t(1)); }); }); double u_75579 = (0.5 + (0.5 * std::sin((num(get(K_75574, NM(153), SITE(111740))) * 0.22))));
(void)({ const Value t166605 = P15_75577; ({ const Value t166606[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.4)), Value(0.8), Value(0.0), Value(0.8)}), listed({Value(2.4), Value(0.8), Value(2.6), Value(0.0)})}), ({ const Value t166607 = T5_75576; ({ const Value t166608[] = {listed({Value(186.0), Value(150.0), Value(112.0)})}; invoke(t166607, NM(269), SITE(111741), t166608, uint32_t(1)); }); })}; invoke(t166605, NM(512), SITE(111742), t166606, uint32_t(2)); }); });
(void)({ const Value t166609 = P15_75577; ({ const Value t166610[] = {listed({listed({listed({Value((-2.0)), Value(0.4)}), listed({Value((-0.6)), Value(3.4)})}), listed({listed({Value(2.0), Value(0.4)}), listed({Value(0.6), Value(3.4)})}), listed({listed({Value((-1.0)), Value(3.2)}), listed({Value(1.0), Value(3.2)})})}), wood4_75578, Value(Jmax(1.4, (0.2 * num(get(T5_75576, NM(264), SITE(111743))))))}; invoke(t166609, NM(275), SITE(111744), t166610, uint32_t(3)); }); });
(void)({ const Value t166611 = P15_75577; ({ const Value t166612[] = {Value(0.0), Value(3.0), Value(0.36), wood4_75578}; invoke(t166611, NM(261), SITE(111745), t166612, uint32_t(4)); }); });
(void)({ const Value t166613 = P15_75577; ({ const Value t166614[] = {listed({listed({listed({Value(0.0), Value(3.0)}), listed({Value(0.0), Value(0.8)})}), listed({listed({Value(0.3), Value(3.0)}), listed({Value((7.0 + (8.0 * u_75579))), Value(0.9)})})}), get(T5_75576, NM(49), SITE(111746)), Value(0.9)}; invoke(t166613, NM(275), SITE(111747), t166614, uint32_t(3)); }); });
(void)({ const Value t166615 = K_75574; ({ const Value t166616[] = {TX(8115), ({ Value t166617 = get(i_75575, NM(78), SITE(111748)); add(t166617, Value((num(get(P15_75577, NM(144), SITE(111749))) * (8.0 + (8.0 * u_75579))))); }), get(i_75575, NM(138), SITE(111750)), made(SHAPE(426), {((std::cos((num(get(K_75574, NM(153), SITE(111753))) * 0.22)) > 0.0) ? get(P15_75577, NM(144), SITE(111751)) : Value((-num(get(P15_75577, NM(144), SITE(111752)))))), Value(((num(get(K_75574, NM(153), SITE(111754))) * 0.22) * 4.0)), TX(8256), get(K_75574, NM(153), SITE(111755))})}; invoke(t166615, NM(986), SITE(111756), t166616, uint32_t(4)); }); });
(void)({ Value t166619 = ({ Value t166618 = get(i_75575, NM(78), SITE(111757)); add(t166618, Value((num(get(P15_75577, NM(144), SITE(111758))) * (6.6 + (8.0 * u_75579))))); }); double t166620 = (num(get(i_75575, NM(138), SITE(111759))) - 0.4); Value t166621 = get(i_75575, NM(136), SITE(111760)); Value t166622 = get(P15_75577, NM(144), SITE(111761)); f3026(K_75574, t166619, Value(t166620), t166621, t166622, Value((num(get(K_75574, NM(153), SITE(111762))) * 2.0))); });
(void)({ double t166624 = ({ Value t166623 = get(i_75575, NM(78), SITE(111763)); (num(t166623) - (num(get(P15_75577, NM(144), SITE(111764))) * 2.8)); }); double t166625 = (num(get(i_75575, NM(138), SITE(111765))) - 0.4); Value t166626 = add(get(i_75575, NM(136), SITE(111766)), Value(1.0)); f3026(K_75574, Value(t166624), Value(t166625), t166626, get(P15_75577, NM(144), SITE(111767)), undefined); });
(void)({ const Value t166627 = P15_75577; ({ const Value t166628[] = {Value((-12.0)), Value(0.0), Value(6.4), Value(0.5), ({ const Value t166629 = T5_75576; ({ const Value t166630[] = {listed({Value(164.0), Value(140.0), Value(112.0)})}; invoke(t166629, NM(269), SITE(111768), t166630, uint32_t(1)); }); })}; invoke(t166627, NM(112), SITE(111769), t166628, uint32_t(5)); }); });
{ double e_75580 = 0.0;
for (; (e_75580 < 4.0); (e_75580 = (e_75580 + 1.0))) {
(void)({ const Value t166632 = K_75574; ({ const Value t166633[] = {TX(2060), Value(({ Value t166635 = get(i_75575, NM(78), SITE(111770)); (num(t166635) - ({ Value t166634 = get(P15_75577, NM(144), SITE(111771)); (num(t166634) * (8.0 + (e_75580 * 4.4))); })); })), add(get(i_75575, NM(138), SITE(111772)), Value(0.5)), made(SHAPE(1852), {(truthy(Jmod(e_75580, 3.0)) ? get(P15_75577, NM(144), SITE(111773)) : Value((-num(get(P15_75577, NM(144), SITE(111774)))))), Value(((e_75580 == 1.0) ? 1.0 : 0.1)), ({ Value t166636 = listed({TX(8257), TX(8258), TX(8259), TX(8260)}); element(t166636, e_75580); }), ({ Value t166637 = get(K_75574, NM(153), SITE(111775)); add(t166637, Value(e_75580)); }), Value((0.92 + (0.1 * e_75580)))})}; invoke(t166632, NM(986), SITE(111776), t166633, uint32_t(4)); }); });
} }
(void)({ Value t166639 = ({ Value t166638 = get(i_75575, NM(78), SITE(111777)); add(t166638, Value((num(get(P15_75577, NM(144), SITE(111778))) * 21.0))); }); Value t166640 = add(get(i_75575, NM(138), SITE(111779)), Value(1.0)); f2750(K_75574, TX(2120), t166639, t166640, Value(5.0), Value(3.0), get(T5_75576, NM(269), SITE(111780)), undefined, undefined); });
return undefined;
}
// pounding 82048
Value w12271(const Call& c) { Globals& G = *now_; (void)c;     Value K_75846 = c[0]; Value q2_75847 = c[1]; Value T5_75848 = c[2]; 
Value P15_75849 = ({ const Value t167461[] = {K_75846, get(T5_75848, NM(7), SITE(112314)), get(T5_75848, NM(8), SITE(112315)), get(T5_75848, NM(264), SITE(112316)), get(T5_75848, NM(268), SITE(112317))}; call(G.pen5_2492, undefined, t167461, uint32_t(5)); }); Value f3_75850 = get(T5_75848, NM(181), SITE(112318)); double w_75851 = (num(get(K_75846, NM(153), SITE(112319))) * 4.4);
(void)({ const Value t167462 = P15_75849; ({ const Value t167463[] = {listed({listed({Value((-0.3)), Value(0.0)}), listed({Value((-0.22)), Value(0.3)}), listed({Value((-0.34)), Value(0.62)}), listed({Value(0.34), Value(0.62)}), listed({Value(0.22), Value(0.3)}), listed({Value(0.3), Value(0.0)})}), ({ const Value t167464[] = {listed({Value(112.0), Value(82.0), Value(60.0)})}; call(f3_75850, undefined, t167464, uint32_t(1)); })}; invoke(t167462, NM(274), SITE(112320), t167463, uint32_t(2)); }); });
for (Walk t167465(listed({Value((-1.0)), Value(1.0)})); t167465.next();) { Value d_75852 = t167465.now();
{
double u_75853 = ((std::sin((w_75851 + (less(d_75852, Value(0.0), 1) ? M_PI : 0.0))) * 0.5) + 0.5);
(void)({ const Value t167466 = K_75846; ({ const Value t167467[] = {({ Value t167468 = get(q2_75847, NM(78), SITE(112321)); add(t167468, Value((num(d_75852) * 0.8))); }), get(q2_75847, NM(138), SITE(112322)), ({ Obj* t167469 = object(3); copyInto(t167469, ({ const Value t167470 = K_75846; ({ const Value t167471[] = {add(get(q2_75847, NM(140), SITE(112323)), d_75852)}; invoke(t167470, NM(378), SITE(112324), t167471, uint32_t(1)); }); })); t167469->put(NM(143), TX(719)); t167469->put(NM(144), Value((-num(d_75852)))); Value{t167469}; })}; invoke(t167466, NM(156), SITE(112325), t167467, uint32_t(3)); }); });
(void)({ const Value t167472 = P15_75849; ({ const Value t167473[] = {listed({listed({listed({Value((num(d_75852) * 0.1)), Value((0.5 + (0.5 * u_75853)))}), listed({Value((num(d_75852) * 0.26)), Value((1.9 + (0.5 * u_75853)))})})}), ({ const Value t167474[] = {listed({Value(150.0), Value(116.0), Value(84.0)})}; call(f3_75850, undefined, t167474, uint32_t(1)); }), Value(Jmax(1.6, (0.1 * num(get(T5_75848, NM(264), SITE(112326))))))}; invoke(t167472, NM(275), SITE(112327), t167473, uint32_t(3)); }); });
Value c0_75854 = ({ const Value t167475[] = {({ Value t167476 = G.STRONG_2406; element(t167476, Jmod(double(i32(num(add(add(get(q2_75847, NM(140), SITE(112328)), d_75852), Value(3.0)))) & i32(255.0)), 7.0)); })}; call(f3_75850, undefined, t167475, uint32_t(1)); });
(void)({ const Value t167477 = P15_75849; ({ const Value t167478[] = {listed({listed({Value(((num(d_75852) * 0.8) - 0.22)), Value(1.0)}), listed({Value(((num(d_75852) * 0.8) - 0.3)), Value(0.14)}), listed({Value(((num(d_75852) * 0.8) + 0.3)), Value(0.14)}), listed({Value(((num(d_75852) * 0.8) + 0.2)), Value(1.0)})}), c0_75854}; invoke(t167477, NM(274), SITE(112329), t167478, uint32_t(2)); }); });
}
}
(void)({ const Value t167479 = P15_75849; ({ const Value t167480[] = {listed({listed({Value(1.7), Value(0.0)}), listed({Value(2.3), Value(0.4)}), listed({Value(3.0), Value(0.0)})}), ({ const Value t167481[] = {listed({Value(206.0), Value(184.0), Value(130.0)})}; call(f3_75850, undefined, t167481, uint32_t(1)); })}; invoke(t167479, NM(274), SITE(112330), t167480, uint32_t(2)); }); });
{ double e_75855 = 0.0;
for (; (e_75855 < 3.0); (e_75855 = (e_75855 + 1.0))) {
(void)({ const Value t167483 = K_75846; ({ const Value t167484[] = {TX(1132), ({ Value t167485 = add(get(q2_75847, NM(78), SITE(112331)), Value(2.0)); add(t167485, Value((e_75855 * 0.7))); }), Value((num(get(q2_75847, NM(138), SITE(112332))) - 0.2)), made(SHAPE(1858), {Value((truthy(double(i32(e_75855) & i32(1.0))) ? 1.0 : (-1.0))), Value(((Jmod(num(({ Value t167486 = get(K_75846, NM(153), SITE(112333)); add(t167486, Value(e_75855)); })), 3.0) < 1.6) ? 1.0 : 0.0)), Value(1.0), ({ Value t167487 = listed({TX(8269), TX(8270), TX(8119)}); element(t167487, e_75855); })})}; invoke(t167483, NM(986), SITE(112334), t167484, uint32_t(4)); }); });
} }
return undefined;
}
// snow 82296
Value w12312(const Call& c) { (void)c;     Value d_76067 = c[0]; 
return Value((5000.0 + (500.0 * std::cos(((((num(d_76067) - 20.0) / 365.0) * 2.0) * M_PI)))));
}
// dry 82384
Value w12315(const Call& c) { Globals& G = *now_; (void)c;     Value d_76071 = c[0]; 
return Value(((0.24 * num(({ const Value t167850[] = {d_76071}; call(G.green2_2640, undefined, t167850, uint32_t(1)); }))) - 0.52));
}
// species 82691
Value w12326(const Call& c) { (void)c;     Value r_76082 = c[0]; 
return (less(r_76082, Value(0.4), 0) ? listed({TX(2120), Value(4.0), Value(7.0)}) : (less(r_76082, Value(0.64), 0) ? listed({TX(2069), Value(5.0), Value(9.0)}) : (less(r_76082, Value(0.84), 0) ? listed({TX(8253), Value(7.0), Value(12.0)}) : listed({TX(1901), Value(0.8), Value(1.8)}))));
}
// steep 83988
Value w12433(const Call& c) { Globals& G = *now_; (void)c;     Value X_76407 = c[0]; Value z_76408 = c[1]; Value base10_76409 = c[2]; Value k_76410 = c[3]; Value sd_76411 = c[4]; 
Value n3_76412 = ({ const Value t168687[] = {sd_76411, k_76410, X_76407, Value(((num(z_76408) * 0.42) + 230.0)), Value(((num(z_76408) * 0.15) + 70.0)), Value(((num(z_76408) * 0.05) + 22.0))}; call(G.N3_2705, undefined, t168687, uint32_t(6)); }); double off3_76413 = Jmax(0.0, (num(z_76408) - 38.0)); double s2_76414 = std::tanh(((num(({ const Value t168688[] = {sd_76411, Value(610.0), Value((num(X_76407) / 3000.0))}; call(G.noise_260, undefined, t168688, uint32_t(3)); })) * 1.9) + 0.35)); Value r_76415 = ({ const Value t168689[] = {sd_76411, add(k_76410, Value(100.0)), X_76407, Value(((num(z_76408) * 0.3) + 700.0))}; call(G.ridge5_2706, undefined, t168689, uint32_t(4)); });
if (less(z_76408, Value(60.0), 0)) {
return add(base10_76409, Value(((off3_76413 * 0.1) * s2_76414)));
}
Value near13_76416 = ({ Value t168691 = add(base10_76409, Value(((s2_76414 > 0.0) ? (((Jmin(off3_76413, 1300.0) * 0.28) * s2_76414) * (0.75 + (0.6 * num(n3_76412)))) : ((Jmax(((-off3_76413) * 0.34), (-170.0)) * (-s2_76414)) + ((Jmax(0.0, (off3_76413 - 700.0)) * 0.2) * num(({ const Value t168690[] = {Value((-s2_76414)), Value(0.0), Value(0.4)}; call(G.ease_258, undefined, t168690, uint32_t(3)); }))))))); add(t168691, Value(((off3_76413 * 0.03) * num(n3_76412)))); });
return ({ const Value t168692[] = {near13_76416, ({ Value t168695 = ({ Value t168694 = ({ Value t168693 = add(base10_76409, Value(260.0)); add(t168693, Value((less(z_76408, Value(9000.0), 1) ? 420.0 : 0.0))); }); add(t168694, Value(((700.0 * num(r_76415)) * num(r_76415)))); }); add(t168695, Value((260.0 * num(n3_76412)))); }), ({ const Value t168696[] = {Value(std::log(num(z_76408))), Value(std::log(1100.0)), Value(std::log(7000.0))}; call(G.ease_258, undefined, t168696, uint32_t(3)); })}; call(G.mix3_256, undefined, t168692, uint32_t(3)); });
}
// species 84192
Value w12455(const Call& c) { (void)c;     Value r_76464 = c[0]; 
return (less(r_76464, Value(0.44), 0) ? listed({TX(8381), Value(13.0), Value(25.0)}) : (less(r_76464, Value(0.6), 0) ? listed({TX(8382), Value(11.0), Value(18.0)}) : (less(r_76464, Value(0.74), 0) ? listed({TX(8380), Value(8.0), Value(14.0)}) : (less(r_76464, Value(0.86), 0) ? listed({TX(1140), Value(2.6), Value(5.0)}) : (less(r_76464, Value(0.94), 0) ? listed({TX(7669), Value(8.0), Value(14.0)}) : listed({TX(8383), Value(1.2), Value(2.6)}))))));
}
// sawgrass 84999
Value w12496(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76622 = c[0]; 
Value m3_76623 = Value(array());
{ double i_76624 = 0.0;
for (; (i_76624 < 12.0); (i_76624 = (i_76624 + 1.0))) {
{
double a2_76625 = ({ double t168990 = ((-0.5) + (i_76624 / 11.0)); (t168990 + (0.12 * (num(({ const Value t168989[] = {s2_76622, Value(i_76624)}; call(G.hash_259, undefined, t168989, uint32_t(2)); })) - 0.5))); }); double L3_76626 = (0.66 + (0.34 * num(({ const Value t168991[] = {s2_76622, Value(i_76624), Value(2.0)}; call(G.hash_259, undefined, t168991, uint32_t(3)); })))); double x_76627 = (std::sin(a2_76625) * L3_76626); double y_76628 = (std::cos(a2_76625) * L3_76626);
(void)({ const Value t168992 = m3_76623; ({ const Value t168993[] = {listed({listed({Value(((a2_76625 * 0.12) - 0.011)), Value(0.0)}), listed({Value(((x_76627 * 0.5) - 0.008)), Value((y_76628 * 0.62))}), listed({Value((x_76627 * 1.05)), Value(y_76628)}), listed({Value(((x_76627 * 0.5) + 0.012)), Value((y_76628 * 0.6))}), listed({Value(((a2_76625 * 0.12) + 0.012)), Value(0.0)})})}; invoke(t168992, NM(2), SITE(113147), t168993, uint32_t(1)); }); });
}
} }
return ({ const Value t168994[] = {m3_76623}; call(G.many3_2502, undefined, t168994, uint32_t(1)); });
}
// gatorpark 85890
Value w12560(const Call& c) { Globals& G = *now_; (void)c;     Value K_77039 = c[0]; Value i_77040 = c[1]; Value T5_77041 = c[2]; 
Value P15_77042 = ({ const Value t170270[] = {K_77039, i_77040, T5_77041}; call(G.begin_2737, undefined, t170270, uint32_t(3)); }); Value mat5_77043 = ({ const Value t170271[] = {K_77039}; call(G.near6_2489, undefined, t170271, uint32_t(1)); }); Value g_77044 = ({ const Value t170272[] = {listed({Value(102.0), Value(121.0), Value(80.0)})}; call(mat5_77043, undefined, t170272, uint32_t(1)); }); Value dk_77045 = ({ const Value t170273[] = {listed({Value(80.0), Value(95.0), Value(63.0)})}; call(mat5_77043, undefined, t170273, uint32_t(1)); }); const Value t170274 = K_77039; needObject(t170274); Value L3_77046 = get(t170274, NM(191), SITE(113873));
(void)({ const Value t170275 = P15_77042; ({ const Value t170276[] = {Value(8.0), Value(0.0), Value(20.0), Value(3.4), ({ const Value t170277[] = {listed({Value(214.0), Value(200.0), Value(160.0)})}; call(mat5_77043, undefined, t170277, uint32_t(1)); })}; invoke(t170275, NM(112), SITE(113874), t170276, uint32_t(5)); }); });
(void)({ const Value t170278 = P15_77042; ({ const Value t170279[] = {listed({listed({Value(7.0), Value(3.3)}), listed({Value(9.0), Value(5.0)}), listed({Value(27.0), Value(5.0)}), listed({Value(29.0), Value(3.3)})}), ({ const Value t170280[] = {listed({Value(102.0), Value(121.0), Value(80.0)})}; call(mat5_77043, undefined, t170280, uint32_t(1)); })}; invoke(t170278, NM(274), SITE(113875), t170279, uint32_t(2)); }); });
(void)({ const Value t170281 = P15_77042; ({ const Value t170282[] = {Value(10.0), Value(1.0), Value(3.0), Value(1.5), ({ const Value t170283[] = {K_77039, Value(0.3)}; call(G.pane3_2491, undefined, t170283, uint32_t(2)); })}; invoke(t170281, NM(112), SITE(113876), t170282, uint32_t(5)); }); });
(void)({ const Value t170284 = P15_77042; ({ const Value t170285[] = {Value(21.0), Value(1.0), Value(3.0), Value(1.5), ({ const Value t170286[] = {K_77039, Value(0.5)}; call(G.pane3_2491, undefined, t170286, uint32_t(2)); })}; invoke(t170284, NM(112), SITE(113877), t170285, uint32_t(5)); }); });
(void)({ const Value t170287 = P15_77042; ({ const Value t170288[] = {Value((-7.0)), Value(0.0), Value(13.0), Value(3.2), ({ const Value t170289 = K_77039; ({ const Value t170290[] = {({ const Value t170291 = K_77039; ({ const Value t170292[] = {({ const Value t170293 = L3_77046; ({ const Value t170294[] = {listed({Value(116.0), Value(50.0), Value(46.0)})}; invoke(t170293, NM(296), SITE(113878), t170294, uint32_t(1)); }); }), listed({Value(255.0), Value(150.0), Value(90.0)}), Value((0.4 * num(get(L3_77046, NM(223), SITE(113879)))))}; invoke(t170291, NM(263), SITE(113880), t170292, uint32_t(3)); }); })}; invoke(t170289, NM(262), SITE(113881), t170290, uint32_t(1)); }); })}; invoke(t170287, NM(112), SITE(113882), t170288, uint32_t(5)); }); });
(void)({ const Value t170295 = P15_77042; ({ const Value t170296[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.4)), Value(3.0)}), listed({Value((-9.0)), Value(6.4), Value((-5.0)), Value(7.0)}), listed({Value((-3.6)), Value(9.4), Value((-1.6)), Value(9.0)}), listed({Value((-0.4)), Value(8.8), Value((-0.2)), Value(7.2)}), listed({Value(2.0), Value(7.6), Value(3.6), Value(9.0)}), listed({Value(5.6), Value(9.2), Value(6.0), Value(7.0)}), listed({Value(8.6), Value(6.2), Value(8.4), Value(3.0)}), listed({Value(8.0), Value(0.0)}), listed({Value(6.0), Value(0.0)}), listed({Value(6.0), Value(2.6)}), listed({Value(5.6), Value(4.6), Value(0.0), Value(4.8)}), listed({Value((-5.8)), Value(4.6), Value((-6.4)), Value(2.6)}), listed({Value((-6.4)), Value(0.0)})}), g_77044}; invoke(t170295, NM(512), SITE(113883), t170296, uint32_t(2)); }); });
{ double e_77047 = 0.0;
for (; (e_77047 < 9.0); (e_77047 = (e_77047 + 1.0))) {
{
double x_77048 = ((-5.7) + (e_77047 * 1.28));
(void)({ const Value t170298 = P15_77042; ({ const Value t170299[] = {listed({listed({Value(x_77048), Value((4.5 - ((0.28 * std::fabs((e_77047 - 4.0))) * 0.5)))}), listed({Value((x_77048 + 0.5)), Value(3.2)}), listed({Value((x_77048 + 1.0)), Value((4.5 - ((0.28 * std::fabs((e_77047 - 3.4))) * 0.5)))})}), ({ const Value t170300[] = {listed({Value(240.0), Value(236.0), Value(220.0)})}; call(mat5_77043, undefined, t170300, uint32_t(1)); })}; invoke(t170298, NM(274), SITE(113884), t170299, uint32_t(2)); }); });
}
} }
for (Walk t170301(listed({Value((-1.9)), Value(4.2)})); t170301.next();) { Value x_77049 = t170301.now();
{
(void)({ const Value t170302 = P15_77042; ({ const Value t170303[] = {x_77049, Value(7.8), Value(0.9), ({ const Value t170304[] = {listed({Value(236.0), Value(206.0), Value(92.0)})}; call(mat5_77043, undefined, t170304, uint32_t(1)); })}; invoke(t170302, NM(261), SITE(113885), t170303, uint32_t(4)); }); });
(void)({ const Value t170305 = P15_77042; ({ const Value t170306[] = {listed({listed({Value((num(x_77049) - 0.16)), Value(7.1)}), listed({x_77049, Value(8.5)}), listed({add(x_77049, Value(0.16)), Value(7.1)})}), ({ const Value t170307 = K_77039; ({ const Value t170308[] = {G.BLACK14_2728}; invoke(t170307, NM(262), SITE(113886), t170308, uint32_t(1)); }); }), Value(false)}; invoke(t170305, NM(274), SITE(113887), t170306, uint32_t(3)); }); });
if (less(get(L3_77046, NM(223), SITE(113888)), Value(0.05), 1)) {
(void)({ const Value t170309[] = {K_77039, ({ const Value t170310 = P15_77042; ({ const Value t170311[] = {x_77049}; invoke(t170310, NM(113), SITE(113889), t170311, uint32_t(1)); }); }), ({ const Value t170312 = P15_77042; ({ const Value t170313[] = {Value(7.8)}; invoke(t170312, NM(270), SITE(113890), t170313, uint32_t(1)); }); }), Value((2.2 * num(get(P15_77042, NM(264), SITE(113891))))), listed({Value(255.0), Value(220.0), Value(90.0)}), Value((0.55 * num(get(L3_77046, NM(223), SITE(113892)))))}; call(G.glow3_2493, undefined, t170309, uint32_t(6)); });
}
}
}
(void)({ const Value t170314 = P15_77042; ({ const Value t170315[] = {listed({listed({listed({Value((-7.6)), Value(5.4)}), listed({Value((-6.6)), Value(5.9)})}), listed({listed({Value((-8.0)), Value(4.4)}), listed({Value((-7.4)), Value(4.9)})})}), dk_77045, Value(2.0)}; invoke(t170314, NM(275), SITE(113893), t170315, uint32_t(3)); }); });
(void)({ const Value t170316 = P15_77042; ({ const Value t170317[] = {Value((-22.0)), Value(3.0), Value(10.6), Value(3.0), ({ const Value t170318[] = {listed({Value(226.0), Value(178.0), Value(70.0)})}; call(mat5_77043, undefined, t170318, uint32_t(1)); })}; invoke(t170316, NM(112), SITE(113894), t170317, uint32_t(5)); }); });
(void)({ const Value t170319 = P15_77042; ({ const Value t170320[] = {listed({listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(3.0)})}), listed({listed({Value((-14.0)), Value(0.0)}), listed({Value((-14.0)), Value(3.0)})})}), g_77044, Value(2.0)}; invoke(t170319, NM(275), SITE(113895), t170320, uint32_t(3)); }); });
(void)({ const Value t170321 = P15_77042; ({ const Value t170322[] = {TX(8429), Value((-16.7)), Value(4.6), Value(1.0), ({ const Value t170323 = K_77039; ({ const Value t170324[] = {listed({Value(120.0), Value(40.0), Value(36.0)})}; invoke(t170323, NM(262), SITE(113896), t170324, uint32_t(1)); }); })}; invoke(t170321, NM(39), SITE(113897), t170322, uint32_t(5)); }); });
(void)({ const Value t170325 = P15_77042; ({ const Value t170326[] = {TX(8430), Value((-16.7)), Value(3.5), Value(0.7), ({ const Value t170327 = K_77039; ({ const Value t170328[] = {listed({Value(44.0), Value(56.0), Value(44.0)})}; invoke(t170327, NM(262), SITE(113898), t170328, uint32_t(1)); }); })}; invoke(t170325, NM(39), SITE(113899), t170326, uint32_t(5)); }); });
(void)({ const Value t170329[] = {K_77039, P15_77042, ({ const Value t170330 = global(NM(174), SITE(113900)); ({ const Value t170331[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w12561, "", 2, {}, 2))}; invoke(t170330, NM(130), SITE(113901), t170331, uint32_t(2)); }); }), G.WARM17_2727}; call(G.lampRow_2548, undefined, t170329, uint32_t(4)); });
(void)({ const Value t170332[] = {K_77039, i_77040, Value((num(get(i_77040, NM(138), SITE(113902))) - 4.0)), listed({listed({Value(12.0), TX(6678), TX(6963), Value(1.0)}), listed({Value(24.0), TX(2047), ({ Value t170333 = G.COATS4_2742; element(t170333, Jmod(num(get(i_77040, NM(136), SITE(113903))), 8.0)); }), Value(1.0)})})}; call(G.cars4_2740, undefined, t170332, uint32_t(4)); });
return undefined;
}
// S_3 86831
Value f12652(Value l_77744, double k_77741) { 
return ({ const Value t172460 = l_77744; ({ const Value t172461[] = {Value(function(w12653, "", 1, {Value(k_77741)}, 2))}; invoke(t172460, NM(16), SITE(115286), t172461, uint32_t(1)); }); });
}
// place3 90672
Value w12952(const Call& c) { Globals& G = *now_; (void)c;     Value g_79283 = c[0]; Value t_79284 = c[1]; 
double q2_79285 = (num(t_79284) - num(get(g_79283, NM(152), SITE(117721))));
return listed({({ Value t176828 = get(g_79283, NM(113), SITE(117722)); add(t176828, Value((num(get(g_79283, NM(7), SITE(117723))) * q2_79285))); }), Value(Jmax(0.0, ({ double t176829 = (num(get(g_79283, NM(8), SITE(117724))) * q2_79285); (t176829 - (((G.G8_2894 / 2.0) * q2_79285) * q2_79285)); })))});
}
// chess 92067
Value w13112(const Call& c) { (void)c;     Value E2_80069 = c[0]; 
(void)({ const Value t178393 = E2_80069; ({ const Value t178394[] = {TX(8672), Value(0.0), Value(0.0), Value(3.0), Value(1.2)}; invoke(t178393, NM(476), SITE(118531), t178394, uint32_t(5)); }); });
if (less(get(E2_80069, NM(963), SITE(118532)), Value(0.2), 1)) {
{
(void)({ const Value t178395 = E2_80069; ({ const Value t178396[] = {Value(1.0), Value((-0.95)), made(SHAPE(1903), {TX(969), Value(1.0), TX(8673), Value(0.0), Value(0.0)})}; invoke(t178395, NM(949), SITE(118533), t178396, uint32_t(3)); }); });
(void)({ const Value t178397 = E2_80069; ({ const Value t178398[] = {Value(2.0), Value(0.95), made(SHAPE(1904), {(truthy(double(i32(num(get(E2_80069, NM(140), SITE(118534)))) & i32(1.0))) ? TX(1114) : TX(969)), Value((-1.0)), Value(0.0), Value(1.0)})}; invoke(t178397, NM(949), SITE(118535), t178398, uint32_t(3)); }); });
if (less(({ const Value t178399 = E2_80069; ({ const Value t178400[] = {Value(3.0)}; invoke(t178399, NM(157), SITE(118536), t178400, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t178401 = E2_80069; ({ const Value t178402[] = {Value(3.0), Value(1.9), made(SHAPE(4), {TX(1045), Value((-1.0))})}; invoke(t178401, NM(949), SITE(118537), t178402, uint32_t(3)); }); });
}
}
}
return undefined;
}
// may 92443
Value w13158(const Call& c) { (void)c;   const Value h4_80220 = c.fn->held_()[0]; const Value w_80219 = c.fn->held_()[1];  Value X_80228 = c[0]; Value z_80229 = c[1]; 
return Value((f3166(h4_80220, X_80228, z_80229, get(w_80219, NM(136), SITE(118791))) - 10.0));
}
// b 92447
Value w13163(const Call& c) { (void)c;   const Value d_80231 = c.fn->held_()[0];  Value z_80235 = c[0]; 
return Value((num(({ Value t178754 = get(d_80231, NM(1099), SITE(118799)); add(t178754, Value(f13161(z_80235, d_80231))); })) - 14.0));
}
// function 96044
Value w13331(const Call& c) { (void)c;   const Value h4_81001 = c.fn->held_()[0]; const Value p_81003 = c.fn->held_()[1];  const Value t180845 = listOf(c[0]); Value x_81006 = element(t180845, 0.0); Value y_81007 = element(t180845, 1.0); Value i_81008 = c[1]; 
return listed({x_81006, add(y_81007, Value((num(h4_81001) * (0.86 + (0.14 * std::sin(({ double t180846 = (M_PI * num(i_81008)); (t180846 / (num(lengthOf(p_81003, SITE(119998))) - 1.0)); })))))))});
}
// bouldertrack 97027
Value w13399(const Call& c) { Globals& G = *now_; (void)c;     Value K_81407 = c[0]; Value q2_81408 = c[1]; Value T5_81409 = c[2]; 
const Value t181819 = K_81407; needObject(t181819); Value c2_81410 = get(t181819, NM(159), SITE(120635)); Value z_81411 = get(q2_81408, NM(138), SITE(120636));
(void)({ const Value t181820 = c2_81410; invoke(t181820, NM(179), SITE(120637), nullptr, uint32_t(0)); });
{ double e_81412 = 0.0;
for (; (e_81412 <= 15.0); (e_81412 = (e_81412 + 1.0))) {
{
double u_81413 = (e_81412 / 15.0); double X_81414 = (num(get(q2_81408, NM(78), SITE(120638))) - (26.0 * u_81413)); Value zz_81415 = add(z_81411, Value((50.0 * Jpow(u_81413, 1.3)))); Value x_81416 = ({ const Value t181822 = K_81407; ({ const Value t181823[] = {Value(X_81414), zz_81415}; invoke(t181822, NM(322), SITE(120639), t181823, uint32_t(2)); }); }); Value y_81417 = ({ const Value t181824 = K_81407; ({ const Value t181825[] = {({ const Value t181826 = get(K_81407, NM(79), SITE(120640)); ({ const Value t181827[] = {Value(X_81414), zz_81415}; invoke(t181826, NM(54), SITE(120641), t181827, uint32_t(2)); }); }), zz_81415}; invoke(t181824, NM(323), SITE(120642), t181825, uint32_t(2)); }); });
(void)({ const Value t181828 = c2_81410; const Value t181829 = element(t181828, (truthy(e_81412) ? TX(116) : TX(117))); ({ const Value t181830[] = {x_81416, add(y_81417, Value(double(i32(e_81412) & i32(1.0))))}; call(t181829, t181828, t181830, uint32_t(2)); }); });
}
} }
(void)({ const Value t181833 = ({ const Value t181831 = K_81407; ({ const Value t181832[] = {G.BLACK19_3149, Value((0.34 + (0.2 * num(get(get(K_81407, NM(191), SITE(120643)), NM(292), SITE(120644))))))}; invoke(t181831, NM(262), SITE(120645), t181832, uint32_t(2)); }); }); set(c2_81410, NM(178), t181833, SITE(120646)); t181833; });
(void)({ const double t181834 = Jmax(1.4, (0.5 * num(get(T5_81409, NM(264), SITE(120647))))); set(c2_81410, NM(182), Value(t181834), SITE(120648)); t181834; });
(void)({ Value t181836; t181836 = ({ const Value t181837 = c2_81410; const Value t181838 = get(t181837, NM(1163), SITE(120649)); if (t181838.none()) goto L181835; ({ const Value t181839[] = {listed({Value(3.0), Value(1.6)})}; call(t181838, t181837, t181839, uint32_t(1)); }); }); L181835: t181836; });
(void)({ const Value t181840 = c2_81410; invoke(t181840, NM(183), SITE(120650), nullptr, uint32_t(0)); });
(void)({ Value t181842; t181842 = ({ const Value t181843 = c2_81410; const Value t181844 = get(t181843, NM(1163), SITE(120651)); if (t181844.none()) goto L181841; ({ const Value t181845[] = {Value(array())}; call(t181844, t181843, t181845, uint32_t(1)); }); }); L181841: t181842; });
(void)({ const Value t181846 = T5_81409; ({ const Value t181847[] = {get(T5_81409, NM(7), SITE(120652)), get(T5_81409, NM(8), SITE(120653)), Value(2.6)}; invoke(t181846, NM(340), SITE(120654), t181847, uint32_t(3)); }); });
(void)({ Value t181853 = get(T5_81409, NM(7), SITE(120655)); double t181854 = ({ Value t181848 = get(T5_81409, NM(8), SITE(120656)); (num(t181848) - (1.7 * num(get(T5_81409, NM(264), SITE(120657))))); }); double t181855 = (2.2 * num(get(T5_81409, NM(264), SITE(120658)))); Value t181856 = get(q2_81408, NM(140), SITE(120659)); Value t181857 = ({ const Value t181849 = K_81407; ({ const Value t181850[] = {({ const Value t181851 = get(K_81407, NM(191), SITE(120660)); ({ const Value t181852[] = {listed({Value(150.0), Value(148.0), Value(143.0)})}; invoke(t181851, NM(296), SITE(120661), t181852, uint32_t(1)); }); }), get(get(K_81407, NM(191), SITE(120662)), NM(79), SITE(120663)), Value(0.2)}; invoke(t181849, NM(263), SITE(120664), t181850, uint32_t(3)); }); }); f3501(K_81407, t181853, t181854, t181855, t181856, 0.0, t181857, get(T5_81409, NM(268), SITE(120665))); });
return undefined;
}
// bon 97503
Value w13446(const Call& c) { (void)c;     Value d_81558 = c[0]; 
return Value((less(d_81558, Value(222.0), 1) && less(d_81558, Value(230.0), 0)));
}
// ajisai 97797
Value w13490(const Call& c) { Globals& G = *now_; (void)c;     Value s2_81849 = c[0]; 
return ({ const Value t182590[] = {({ Arr* t182591 = array(2); t182591->push(listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.56), Value(0.24)}), listed({Value(0.3), Value(0.4)}), listed({Value((-0.3)), Value(0.4)}), listed({Value((-0.56)), Value(0.24)}), listed({Value((-0.42)), Value(0.0)})})); spread(t182591, ({ const Value t182595 = ({ Arr* t182592 = array(1); spread(t182592, ({ const Value t182594 = ({ const Value t182593[] = {Value(6.0)}; call(global(NM(174), SITE(120997)), undefined, t182593, uint32_t(1)); }); invoke(t182594, NM(468), SITE(120998), nullptr, uint32_t(0)); })); Value{t182592}; }); ({ const Value t182596[] = {Value(function(w13491, "", 1, {s2_81849}, 2))}; invoke(t182595, NM(16), SITE(120999), t182596, uint32_t(1)); }); })); Value{t182591}; })}; call(G.many3_2502, undefined, t182590, uint32_t(1)); });
}
// steam 98337
Value w13515(const Call& c) { Globals& G = *now_; (void)c;     Value K_81972 = c[0]; Value P15_81973 = c[1]; Value a2_81974 = c[2]; Value b_81975 = c[3]; Value w_81976 = c[4]; Value h4_81977 = c[5]; Value t182830 = c[6]; if (t182830.undef()) t182830 = Value(1.0); Value k_81978 = t182830; Value t182831 = c[7]; if (t182831.undef()) t182831 = Value(0.0); Value seed2_81979 = t182831; Value t182832 = c[8]; if (t182832.undef()) t182832 = null; Value q2_81980 = t182832; 
const Value t182833 = K_81972; needObject(t182833); Value c2_81981 = get(t182833, NM(159), SITE(121089)); double n3_81982 = 8.0; Value wind_81983 = ({ const Value t182834[] = {Value((num(({ const Value t182839 = ({ const Value t182838 = ({ Value t182836; t182836 = ({ const Value t182837 = get(get(K_81972, NM(150), SITE(121090)), NM(301), SITE(121091)); if (t182837.none()) goto L182835; get(t182837, NM(940), SITE(121092)); }); L182835: t182836; }); !t182838.none() ? t182838 : get(get(K_81972, NM(150), SITE(121093)), NM(301), SITE(121094)); }); !t182839.none() ? t182839 : Value(2.0); })) * 0.12)), Value(0.0), Value(1.4)}; call(G.clamp4_255, undefined, t182834, uint32_t(3)); }); Value col_81984 = ({ const Value t182842 = q2_81980; truthy(t182842) ? t182842 : ({ const Value t182840 = K_81972; ({ const Value t182841[] = {get(get(K_81972, NM(191), SITE(121095)), NM(302), SITE(121096)), G.WHITE24_3204, Value((0.25 + (0.5 * num(get(get(K_81972, NM(191), SITE(121097)), NM(292), SITE(121098))))))}; invoke(t182840, NM(263), SITE(121099), t182841, uint32_t(3)); }); }); });
if (truthy(({ const Value t182843[] = {c2_81981, ({ const Value t182844 = P15_81973; ({ const Value t182845[] = {a2_81974}; invoke(t182844, NM(113), SITE(121100), t182845, uint32_t(1)); }); }), ({ const Value t182846 = P15_81973; ({ const Value t182847[] = {b_81975}; invoke(t182846, NM(270), SITE(121101), t182847, uint32_t(1)); }); }), Value(({ Value t182852 = ({ const Value t182848 = P15_81973; ({ const Value t182849[] = {add(a2_81974, Value(((0.7 * num(h4_81977)) * num(wind_81983))))}; invoke(t182848, NM(113), SITE(121102), t182849, uint32_t(1)); }); }); (num(t182852) - num(({ const Value t182850 = P15_81973; ({ const Value t182851[] = {a2_81974}; invoke(t182850, NM(113), SITE(121103), t182851, uint32_t(1)); }); }))); })), Value(({ Value t182857 = ({ const Value t182853 = P15_81973; ({ const Value t182854[] = {add(b_81975, h4_81977)}; invoke(t182853, NM(270), SITE(121104), t182854, uint32_t(1)); }); }); (num(t182857) - num(({ const Value t182855 = P15_81973; ({ const Value t182856[] = {b_81975}; invoke(t182855, NM(270), SITE(121105), t182856, uint32_t(1)); }); }))); })), Value(({ double t182858 = (num(w_81976) * 0.5); (t182858 * num(get(P15_81973, NM(264), SITE(121106)))); })), Value(({ double t182859 = (num(w_81976) * 2.0); (t182859 * num(get(P15_81973, NM(264), SITE(121107)))); })), col_81984, Value((0.5 * num(k_81978)))}; call(G.source_410, undefined, t182843, uint32_t(9)); }))) {
return undefined;
}
if (((num(w_81976) * num(get(P15_81973, NM(264), SITE(121108)))) < 0.8)) {
return undefined;
}
{ double e_81985 = 0.0;
for (; (e_81985 < n3_81982); (e_81985 = (e_81985 + 1.0))) {
{
Value u_81986 = ({ Value t182861 = get(K_81972, NM(153), SITE(121109)); double t182862 = e_81985; f61(t182861, 0.09, t182862, Value(n3_81982), Value((num(seed2_81979) * 0.37))); }); double al_81987 = ({ double t182865 = ({ double t182863 = (0.34 * num(k_81978)); (t182863 * Jpow((1.0 - num(u_81986)), 1.4)); }); (t182865 * num(({ const Value t182864[] = {u_81986, Value(0.0), Value(0.16)}; call(G.ease_258, undefined, t182864, uint32_t(3)); }))); });
if ((al_81987 < 0.01)) {
continue;
}
double r_81988 = ({ double t182866 = (num(w_81976) * (0.5 + (1.5 * num(u_81986)))); (t182866 * num(get(P15_81973, NM(264), SITE(121110)))); }); Value x_81989 = ({ const Value t182867 = P15_81973; ({ const Value t182868[] = {({ Value t182873 = ({ Value t182870 = add(a2_81974, Value((((num(({ const Value t182869[] = {seed2_81979, Value(e_81985)}; call(G.hash_259, undefined, t182869, uint32_t(2)); })) - 0.5) * num(w_81976)) * 0.5))); add(t182870, Value((((num(u_81986) * num(u_81986)) * num(h4_81977)) * num(wind_81983)))); }); add(t182873, Value(({ double t182872 = (0.3 * num(w_81976)); (t182872 * std::sin(({ double t182871 = (num(u_81986) * 5.0); (t182871 + e_81985); }))); }))); })}; invoke(t182867, NM(113), SITE(121111), t182868, uint32_t(1)); }); }); Value y_81990 = ({ const Value t182874 = P15_81973; ({ const Value t182875[] = {add(b_81975, Value((num(u_81986) * num(h4_81977))))}; invoke(t182874, NM(270), SITE(121112), t182875, uint32_t(1)); }); }); Value g_81991 = ({ const Value t182876 = c2_81981; ({ const Value t182877[] = {x_81989, y_81990, Value(0.0), x_81989, y_81990, Value(r_81988)}; invoke(t182876, NM(44), SITE(121113), t182877, uint32_t(6)); }); });
(void)({ const Value t182878 = g_81991; ({ const Value t182879[] = {Value(0.0), ({ const Value t182880 = K_81972; ({ const Value t182881[] = {col_81984, Value(al_81987)}; invoke(t182880, NM(262), SITE(121114), t182881, uint32_t(2)); }); })}; invoke(t182878, NM(45), SITE(121115), t182879, uint32_t(2)); }); });
(void)({ const Value t182882 = g_81991; ({ const Value t182883[] = {Value(0.5), ({ const Value t182884 = K_81972; ({ const Value t182885[] = {col_81984, Value((al_81987 * 0.55))}; invoke(t182884, NM(262), SITE(121116), t182885, uint32_t(2)); }); })}; invoke(t182882, NM(45), SITE(121117), t182883, uint32_t(2)); }); });
(void)({ const Value t182886 = g_81991; ({ const Value t182887[] = {Value(1.0), ({ const Value t182888 = K_81972; ({ const Value t182889[] = {col_81984, Value(0.0)}; invoke(t182888, NM(262), SITE(121118), t182889, uint32_t(2)); }); })}; invoke(t182886, NM(45), SITE(121119), t182887, uint32_t(2)); }); });
(void)({ const Value t182890 = g_81991; set(c2_81981, NM(27), t182890, SITE(121120)); t182890; });
(void)({ const Value t182891 = c2_81981; ({ const Value t182892[] = {Value((num(x_81989) - r_81988)), Value((num(y_81990) - r_81988)), Value((2.0 * r_81988)), Value((2.0 * r_81988))}; invoke(t182891, NM(46), SITE(121121), t182892, uint32_t(4)); }); });
}
} }
return undefined;
}
// rgbOf 101685
Value f13692(Value q2_83152) { 
return ({ const Value t185669 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t185670[] = {Value(function(w13693, "", 1, {q2_83152}, 2))}; invoke(t185669, NM(16), SITE(122552), t185670, uint32_t(1)); }); });
}
// cyclepark 102177
Value w13752(const Call& c) { Globals& G = *now_; (void)c;     Value K_83516 = c[0]; Value q2_83517 = c[1]; Value T5_83518 = c[2]; 
Value P15_83519 = ({ const Value t186713[] = {K_83516, T5_83518}; call(G.at8_3370, undefined, t186713, uint32_t(2)); }); Value f3_83520 = ({ const Value t186714[] = {K_83516}; call(G.near6_2489, undefined, t186714, uint32_t(1)); }); double n3_83521 = 7.0; const Value t186715 = K_83516; needObject(t186715); Value c2_83522 = get(t186715, NM(159), SITE(123142));
(void)({ const Value t186716 = T5_83518; ({ const Value t186717[] = {get(T5_83518, NM(7), SITE(123143)), get(T5_83518, NM(8), SITE(123144)), Value(2.6)}; invoke(t186716, NM(340), SITE(123145), t186717, uint32_t(3)); }); });
{ double e_83523 = 0.0;
for (; (e_83523 < n3_83521); (e_83523 = (e_83523 + 1.0))) {
{
double a2_83524 = ((e_83523 - (n3_83521 / 2.0)) * 0.8); Value col_83525 = ({ const Value t186719[] = {({ Value t186722 = listed({listed({Value(190.0), Value(194.0), Value(196.0)}), listed({Value(60.0), Value(62.0), Value(66.0)}), listed({Value(150.0), Value(40.0), Value(50.0)}), listed({Value(240.0), Value(240.0), Value(236.0)}), listed({Value(60.0), Value(100.0), Value(150.0)})}); element(t186722, ({ const Value t186720[] = {({ Value t186721 = get(q2_83517, NM(140), SITE(123146)); add(t186721, Value(e_83523)); }), Value(5.0)}; call(G.mod2_3278, undefined, t186720, uint32_t(2)); })); })}; call(f3_83520, undefined, t186719, uint32_t(1)); });
(void)({ const Value t186723 = c2_83522; invoke(t186723, NM(179), SITE(123147), nullptr, uint32_t(0)); });
for (Walk t186724(listed({Value((-0.28)), Value(0.28)})); t186724.next();) { Value w_83526 = t186724.now();
{
(void)({ const Value t186725 = c2_83522; ({ const Value t186726[] = {({ Value t186729 = ({ const Value t186727 = P15_83519; ({ const Value t186728[] = {add(Value(a2_83524), w_83526)}; invoke(t186727, NM(113), SITE(123148), t186728, uint32_t(1)); }); }); add(t186729, Value((0.2 * num(get(P15_83519, NM(264), SITE(123149)))))); }), ({ const Value t186730 = P15_83519; ({ const Value t186731[] = {Value(0.33)}; invoke(t186730, NM(270), SITE(123150), t186731, uint32_t(1)); }); })}; invoke(t186725, NM(186), SITE(123151), t186726, uint32_t(2)); }); });
(void)({ const Value t186732 = c2_83522; ({ const Value t186733[] = {({ const Value t186734 = P15_83519; ({ const Value t186735[] = {add(Value(a2_83524), w_83526)}; invoke(t186734, NM(113), SITE(123152), t186735, uint32_t(1)); }); }), ({ const Value t186736 = P15_83519; ({ const Value t186737[] = {Value(0.33)}; invoke(t186736, NM(270), SITE(123153), t186737, uint32_t(1)); }); }), Value((0.2 * num(get(P15_83519, NM(264), SITE(123154))))), Value((0.33 * num(get(P15_83519, NM(264), SITE(123155))))), Value(0.0), Value(0.0), Value(G.TAU54_3203)}; invoke(t186732, NM(180), SITE(123156), t186733, uint32_t(7)); }); });
}
}
(void)({ const Value t186739 = ({ const Value t186738[] = {listed({Value(54.0), Value(56.0), Value(58.0)})}; call(f3_83520, undefined, t186738, uint32_t(1)); }); set(c2_83522, NM(178), t186739, SITE(123157)); t186739; });
(void)({ const double t186740 = 1.0; set(c2_83522, NM(182), Value(t186740), SITE(123158)); t186740; });
(void)({ const Value t186741 = c2_83522; invoke(t186741, NM(183), SITE(123159), nullptr, uint32_t(0)); });
(void)({ const Value t186742 = P15_83519; ({ const Value t186743[] = {listed({listed({listed({Value((a2_83524 - 0.28)), Value(0.33)}), listed({Value((a2_83524 - 0.1)), Value(0.74)}), listed({Value((a2_83524 + 0.22)), Value(0.74)}), listed({Value((a2_83524 + 0.28)), Value(0.33)})}), listed({listed({Value((a2_83524 + 0.2)), Value(0.74)}), listed({Value((a2_83524 + 0.18)), Value(1.02)}), listed({Value((a2_83524 + 0.32)), Value(1.04)})}), listed({listed({Value((a2_83524 - 0.12)), Value(0.74)}), listed({Value((a2_83524 - 0.14)), Value(0.92)}), listed({Value((a2_83524 - 0.24)), Value(0.92)})})}), col_83525, Value(1.3)}; invoke(t186742, NM(275), SITE(123160), t186743, uint32_t(3)); }); });
(void)({ const Value t186744 = P15_83519; ({ const Value t186745[] = {Value((a2_83524 + 0.22)), Value(0.72), Value(0.26), Value(0.22), ({ const Value t186746[] = {listed({Value(120.0), Value(124.0), Value(126.0)})}; call(f3_83520, undefined, t186746, uint32_t(1)); }), Value(false)}; invoke(t186744, NM(112), SITE(123161), t186745, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 102213
Value w13757(const Call& c) { Globals& G = *now_; (void)c;   const Value K_83546 = c.fn->held_()[0]; const Value q2_83547 = c.fn->held_()[1]; const Value T5_83548 = c.fn->held_()[2];  Value X_83550 = c[0]; Value j_83551 = c[1]; Value dir_83552 = c[2]; Value u_83553 = c[3]; 
(void)({ Value t186790 = get(q2_83547, NM(138), SITE(123187)); Value t186791 = add(Value((num(get(q2_83547, NM(140), SITE(123188))) * 3.0)), j_83551); f3779(K_83546, X_83550, t186790, t186791, made(SHAPE(1978), {Value(1.0), Value(double(i32(num(j_83551)) & i32(1.0))), dir_83552, add(Value((num(({ const Value t186789[] = {u_83553}; call(G.step3_3375, undefined, t186789, uint32_t(1)); })) * 1.2)), j_83551)})); });
Value P15_83554 = ({ const Value t186792[] = {K_83546, ({ const Value t186793 = K_83546; ({ const Value t186794[] = {X_83550, get(q2_83547, NM(138), SITE(123189))}; invoke(t186793, NM(322), SITE(123190), t186794, uint32_t(2)); }); }), ({ const Value t186795 = K_83546; ({ const Value t186796[] = {({ const Value t186797 = get(K_83546, NM(149), SITE(123191)); ({ const Value t186798[] = {X_83550}; invoke(t186797, NM(42), SITE(123192), t186798, uint32_t(1)); }); }), get(q2_83547, NM(138), SITE(123193))}; invoke(t186795, NM(323), SITE(123194), t186796, uint32_t(2)); }); }), get(T5_83548, NM(264), SITE(123195)), get(T5_83548, NM(268), SITE(123196)), dir_83552}; call(G.pen6_3215, undefined, t186792, uint32_t(6)); });
if (less(get(get(K_83546, NM(150), SITE(123197)), NM(134), SITE(123198)), Value(12.0), 0)) {
(void)({ const Value t186799 = P15_83554; ({ const Value t186800[] = {listed({listed({Value((-0.17)), Value(1.42)}), listed({Value((-0.19)), Value(0.92)}), listed({Value(0.17), Value(0.92)}), listed({Value(0.15), Value(1.42)})}), ({ const Value t186802 = ({ const Value t186801[] = {K_83546}; call(G.near6_2489, undefined, t186801, uint32_t(1)); }); ({ const Value t186803[] = {listed({Value(70.0), Value(50.0), Value(60.0)})}; call(t186802, undefined, t186803, uint32_t(1)); }); }), Value(false)}; invoke(t186799, NM(274), SITE(123199), t186800, uint32_t(3)); }); });
}
if (!truthy(j_83551)) {
{
(void)({ const Value t186804 = P15_83554; ({ const Value t186805[] = {Value((-0.3)), Value(0.6), Value(0.2), Value(0.2), ({ const Value t186807 = ({ const Value t186806[] = {K_83546}; call(G.near6_2489, undefined, t186806, uint32_t(1)); }); ({ const Value t186808[] = {listed({Value(190.0), Value(160.0), Value(110.0)})}; call(t186807, undefined, t186808, uint32_t(1)); }); })}; invoke(t186804, NM(112), SITE(123200), t186805, uint32_t(5)); }); });
}
}
return undefined;
}
// drummers 102395
Value w13777(const Call& c) { Globals& G = *now_; (void)c;     Value K_83668 = c[0]; Value q2_83669 = c[1]; Value T5_83670 = c[2]; 
Value f3_83671 = ({ const Value t187242[] = {K_83668}; call(G.near6_2489, undefined, t187242, uint32_t(1)); }); Value P15_83672 = ({ const Value t187243[] = {K_83668, T5_83670}; call(G.at8_3370, undefined, t187243, uint32_t(2)); });
(void)({ const Value t187244 = T5_83670; ({ const Value t187245[] = {get(T5_83670, NM(7), SITE(123470)), get(T5_83670, NM(8), SITE(123471)), Value(4.0)}; invoke(t187244, NM(340), SITE(123472), t187245, uint32_t(3)); }); });
{ double e_83673 = 0.0;
for (; (e_83673 < 3.0); (e_83673 = (e_83673 + 1.0))) {
{
double a2_83674 = ((e_83673 - 1.0) * 2.6); bool big3_83675 = (e_83673 == 1.0); double r_83676 = (big3_83675 ? 0.75 : 0.5); double hit2_83677 = Jpow(Jmax(0.0, std::sin(({ double t187247 = (num(get(K_83668, NM(153), SITE(123473))) * 8.4); (t187247 + (e_83673 * 2.1)); }))), 6.0);
(void)({ const Value t187248 = P15_83672; ({ const Value t187249[] = {listed({listed({listed({Value((a2_83674 - 0.5)), Value(0.0)}), listed({Value(a2_83674), Value((r_83676 + 0.5))})}), listed({listed({Value((a2_83674 + 0.5)), Value(0.0)}), listed({Value(a2_83674), Value((r_83676 + 0.5))})})}), ({ const Value t187250[] = {listed({Value(120.0), Value(90.0), Value(66.0)})}; call(f3_83671, undefined, t187250, uint32_t(1)); }), Value(1.6)}; invoke(t187248, NM(275), SITE(123474), t187249, uint32_t(3)); }); });
(void)({ const Value t187251 = P15_83672; ({ const Value t187252[] = {Value(a2_83674), Value((r_83676 + 0.6)), Value(r_83676), ({ const Value t187253[] = {listed({Value(120.0), Value(48.0), Value(40.0)})}; call(f3_83671, undefined, t187253, uint32_t(1)); })}; invoke(t187251, NM(261), SITE(123475), t187252, uint32_t(4)); }); });
(void)({ const Value t187254 = P15_83672; ({ const Value t187255[] = {Value(a2_83674), Value((r_83676 + 0.6)), Value((r_83676 * 0.86)), ({ const Value t187256[] = {listed({Value(232.0), Value(218.0), Value(188.0)})}; call(f3_83671, undefined, t187256, uint32_t(1)); }), Value(false)}; invoke(t187254, NM(261), SITE(123476), t187255, uint32_t(5)); }); });
(void)({ const Value t187257 = K_83668; ({ const Value t187258[] = {Value(((num(add(get(q2_83669, NM(78), SITE(123477)), Value(a2_83674))) - r_83676) - 0.5)), get(q2_83669, NM(138), SITE(123478)), ({ Obj* t187259 = object(5); copyInto(t187259, ({ const Value t187260 = K_83668; ({ const Value t187261[] = {({ Value t187262 = get(q2_83669, NM(140), SITE(123479)); add(t187262, Value(e_83673)); })}; invoke(t187260, NM(378), SITE(123480), t187261, uint32_t(1)); }); })); t187259->put(NM(91), TX(8828)); t187259->put(NM(97), TX(89)); t187259->put(NM(144), Value(1.0)); t187259->put(NM(143), TX(107)); Value{t187259}; })}; invoke(t187257, NM(156), SITE(123481), t187258, uint32_t(3)); }); });
(void)({ const Value t187263 = P15_83672; ({ const Value t187264[] = {listed({listed({listed({Value(((a2_83674 - r_83676) - 0.1)), Value(1.2)}), listed({Value((a2_83674 - 0.2)), Value(((r_83676 + 0.75) + (0.5 * (1.0 - hit2_83677))))})})}), ({ const Value t187265[] = {listed({Value(226.0), Value(206.0), Value(160.0)})}; call(f3_83671, undefined, t187265, uint32_t(1)); }), Value(1.4)}; invoke(t187263, NM(275), SITE(123482), t187264, uint32_t(3)); }); });
}
} }
(void)({ const Value t187266[] = {K_83668, add(get(q2_83669, NM(78), SITE(123483)), Value(6.0)), get(q2_83669, NM(138), SITE(123484)), Value(5.0), get(q2_83669, NM(140), SITE(123485)), Value(4.0), made(SHAPE(210), {Value((-1.0))})}; call(G.crowd_3333, undefined, t187266, uint32_t(7)); });
return undefined;
}
// ama 102480
Value w13785(const Call& c) { Globals& G = *now_; (void)c;     Value K_83731 = c[0]; Value q2_83732 = c[1]; Value T5_83733 = c[2]; 
Value P15_83734 = ({ const Value t187411[] = {K_83731, T5_83733}; call(G.at8_3370, undefined, t187411, uint32_t(2)); }); Value f3_83735 = ({ const Value t187412[] = {K_83731}; call(G.near6_2489, undefined, t187412, uint32_t(1)); });
(void)({ const Value t187413 = T5_83733; ({ const Value t187414[] = {get(T5_83733, NM(7), SITE(123581)), get(T5_83733, NM(8), SITE(123582)), Value(2.0)}; invoke(t187413, NM(340), SITE(123583), t187414, uint32_t(3)); }); });
(void)({ const Value t187415[] = {K_83731, P15_83734, Value(0.0), get(q2_83732, NM(140), SITE(123584))}; call(G.fire3_3356, undefined, t187415, uint32_t(4)); });
for (Walk t187416(listed({listed({Value((-1.3)), Value(1.0)}), listed({Value(1.2), Value((-1.0))}), listed({Value(2.1), Value((-1.0))})})); t187416.next();) { const Value t187417 = listOf(t187416.now()); Value a2_83736 = element(t187417, 0.0); Value d_83737 = element(t187417, 1.0);
(void)({ const Value t187418 = K_83731; ({ const Value t187419[] = {add(get(q2_83732, NM(78), SITE(123585)), a2_83736), get(q2_83732, NM(138), SITE(123586)), ({ Obj* t187420 = object(7); copyInto(t187420, ({ const Value t187421 = K_83731; ({ const Value t187422[] = {Value(double(i32(num(({ Value t187423 = get(q2_83732, NM(140), SITE(123587)); add(t187423, Value((num(a2_83736) * 10.0))); }))) | i32(0.0)))}; invoke(t187421, NM(378), SITE(123588), t187422, uint32_t(1)); }); })); t187420->put(NM(91), TX(8028)); t187420->put(NM(97), TX(8028)); t187420->put(NM(161), TX(8028)); t187420->put(NM(143), TX(969)); t187420->put(NM(581), TX(1033)); t187420->put(NM(144), d_83737); Value{t187420}; })}; invoke(t187418, NM(156), SITE(123589), t187419, uint32_t(3)); }); });
}
(void)({ const Value t187424 = P15_83734; ({ const Value t187425[] = {Value((-2.6)), Value(0.0), Value(0.7), Value(0.4), ({ const Value t187426[] = {listed({Value(190.0), Value(156.0), Value(110.0)})}; call(f3_83735, undefined, t187426, uint32_t(1)); })}; invoke(t187424, NM(112), SITE(123590), t187425, uint32_t(5)); }); });
(void)({ const Value t187427 = P15_83734; ({ const Value t187428[] = {Value((-3.4)), Value(0.22), Value(0.22), ({ const Value t187429[] = {listed({Value(230.0), Value(120.0), Value(50.0)})}; call(f3_83735, undefined, t187429, uint32_t(1)); })}; invoke(t187427, NM(261), SITE(123591), t187428, uint32_t(4)); }); });
(void)({ const Value t187430[] = {K_83731, P15_83734, Value(0.0), Value(0.8), Value(0.5), Value(2.4), Value(0.6), get(q2_83732, NM(140), SITE(123592)), listed({Value(150.0), Value(146.0), Value(142.0)})}; call(G.steam_3273, undefined, t187430, uint32_t(9)); });
return undefined;
}
// add8 102778
Value w13822(const Call& c) { Globals& G = *now_; (void)c;     Value name_83963 = c[0]; Value q2_83964 = c[1]; Value can5_83965 = c[2]; 
for (Walk t188016(listed({TX(246), TX(6788), TX(1457), TX(2462), TX(2295), TX(6789), TX(6790)})); t188016.next();) { Value k_83966 = t188016.now();
if (equal(Value(kindOf(element(q2_83964, k_83966))), TX(112))) {
(void)({ const Value t188018 = ({ const Value t188017[] = {element(q2_83964, k_83966)}; call(G.P29_3393, undefined, t188017, uint32_t(1)); }); put(q2_83964, k_83966, t188018); t188018; });
}
}
(void)({ const Value t188020 = G.CARS_915; const Value t188021 = name_83963; Value t188019 = element(t188020, t188021); if (!truthy(t188019)) { t188019 = q2_83964; put(t188020, t188021, t188019); } t188019; });
(void)({ const Value t188023 = G.CAN_947; const Value t188024 = name_83963; Value t188022 = element(t188023, t188024); if (!truthy(t188022)) { t188022 = can5_83965; put(t188023, t188024, t188022); } t188022; });
return undefined;
}
// r 102896
Value f13828(Value n3_83996, Value i_83986) { Globals& G = *now_; 
return ({ const Value t188126[] = {get(i_83986, NM(136), SITE(123940)), n3_83996}; call(G.hash_259, undefined, t188126, uint32_t(2)); });
}
// function 102901
Value w13830(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_83998 = c.fn->held_()[0]; const Value b_83999 = c.fn->held_()[1];  Value __84000 = c[0]; Value e_84001 = c[1]; 
return listed({listed({({ const Value t188131[] = {a2_83998, b_83999, Value((num(add(e_84001, Value(1.0))) / 6.0))}; call(G.mix3_256, undefined, t188131, uint32_t(3)); }), Value(0.1)}), listed({({ const Value t188132[] = {a2_83998, b_83999, Value((num(add(e_84001, Value(1.0))) / 6.0))}; call(G.mix3_256, undefined, t188132, uint32_t(3)); }), Value(2.0)})});
}
// high3 103194
Value w13860(const Call& c) { Globals& G = *now_; (void)c;     Value X_84101 = c[0]; Value z_84102 = c[1]; Value base10_84103 = c[2]; Value k_84104 = c[3]; Value sd_84105 = c[4]; 
return Value(({ double t188283 = (less(z_84102, Value(52.0), 0) ? (num(base10_84103) - 1.0) : (num(base10_84103) - 14.0)); (t188283 + (less(z_84102, Value(9000.0), 1) ? (260.0 * num(({ const Value t188282[] = {sd_84105, add(k_84104, Value(100.0)), X_84101, Value((num(z_84102) * 0.3))}; call(G.ribs2_3421, undefined, t188282, uint32_t(4)); }))) : 0.0)); }));
}
// back 103989
Value w13901(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_84248 = c[0]; 
while (less(get(self, NM(264), SITE(124114)), m3_84248, 1)) {
{
double N8_84249 = 1000.0; double m0_84250 = (num(get(self, NM(264), SITE(124115))) - N8_84249);
if (less(add(get(self, NM(142), SITE(124116)), Value(m0_84250)), Value(1.0), 0)) {
(void)({ const Value t188511 = self; ({ const Value t188512[] = {Value((N8_84249 + (G.BLOCK2_3449 * 4.0))), Value(0.0)}; invoke(t188511, NM(445), SITE(124117), t188512, uint32_t(2)); }); });
}
Value i0_84251 = add(get(self, NM(142), SITE(124118)), Value(m0_84250)); Value s2_84252 = ({ Value t188513 = get(self, NM(128), SITE(124119)); add(t188513, Value((m0_84250 * G.STEP9_3448))); });
(void)({ const Value t188514 = ({ const Value t188518 = self; ({ const Value t188519[] = {s2_84252}; invoke(t188518, NM(966), SITE(124122), t188519, uint32_t(1)); }); }); const Value t188515 = listOf(t188514); ({ const Value t188516 = element(t188515, 0.0); put(get(self, NM(1421), SITE(124120)), i0_84251, t188516); t188516; }); ({ const Value t188517 = element(t188515, 1.0); put(get(self, NM(1029), SITE(124121)), i0_84251, t188517); t188517; }); t188514; });
{ double n3_84253 = 1.0;
for (; (n3_84253 < N8_84249); (n3_84253 = (n3_84253 + 1.0))) {
{
Value i_84254 = add(i0_84251, Value(n3_84253));
(void)({ Value t188532 = get(self, NM(1029), SITE(124127)); ({ const Value t188531 = ({ const Value t188521[] = {({ Value t188522 = get(self, NM(1029), SITE(124123)); element(t188522, (num(i_84254) - 1.0)); }), ({ Value t188523 = get(self, NM(1421), SITE(124124)); element(t188523, (num(i_84254) - 1.0)); }), ({ const Value t188524 = self; ({ const Value t188525[] = {add(s2_84252, Value(({ double t188526 = n3_84253; (t188526 * G.STEP9_3448); })))}; invoke(t188524, NM(3158), SITE(124125), t188525, uint32_t(1)); }); }), ({ const Value t188527 = self; ({ const Value t188528[] = {Value(({ Value t188530 = add(s2_84252, Value(({ double t188529 = n3_84253; (t188529 * G.STEP9_3448); }))); (num(t188530) - G.STEP9_3448); }))}; invoke(t188527, NM(3158), SITE(124126), t188528, uint32_t(1)); }); })}; call(G.turn3_3454, undefined, t188521, uint32_t(4)); }); put(t188532, i_84254, t188531); t188531; }); });
(void)({ Value t188537 = get(self, NM(1421), SITE(124130)); ({ const Value t188536 = ({ Value t188535 = ({ Value t188533 = get(self, NM(1421), SITE(124128)); element(t188533, (num(i_84254) - 1.0)); }); add(t188535, Value(({ Value t188534 = element(get(self, NM(1029), SITE(124129)), i_84254); (num(t188534) * G.STEP9_3448); }))); }); put(t188537, i_84254, t188536); t188536; }); });
}
} }
{ Value i_84255 = add(i0_84251, Value(N8_84249));
for (; less(i_84255, i0_84251, 1); (i_84255 = Value((num(i_84255) - 1.0)))) {
{
double a2_84256 = (num(({ Value t188541 = ({ Value t188539 = get(self, NM(1421), SITE(124131)); element(t188539, i_84255); }); add(t188541, ({ Value t188540 = get(self, NM(1421), SITE(124132)); element(t188540, (num(i_84255) - 1.0)); })); })) / 2.0);
(void)({ Value t188545 = get(self, NM(113), SITE(124134)); double t188546 = (num(i_84255) - 1.0); ({ const double t188544 = ({ Value t188543 = ({ Value t188542 = get(self, NM(113), SITE(124133)); element(t188542, i_84255); }); (num(t188543) - (std::sin(a2_84256) * G.STEP9_3448)); }); put(t188545, Value(t188546), Value(t188544)); t188544; }); });
(void)({ Value t188550 = get(self, NM(667), SITE(124136)); double t188551 = (num(i_84255) - 1.0); ({ const Value t188549 = ({ Value t188548 = ({ Value t188547 = get(self, NM(667), SITE(124135)); element(t188547, i_84255); }); add(t188548, Value((std::cos(a2_84256) * G.STEP9_3448))); }); put(t188550, Value(t188551), t188549); t188549; }); });
}
} }
(void)({ const double t188552 = m0_84250; set(self, NM(264), Value(t188552), SITE(124137)); t188552; });
}
}
return undefined;
}
// dim4 105706
Value w14012(const Call& c) { (void)c;     Value c2_84675 = c[0]; Value k_84676 = c[1]; 
return listed({Value((num(element(c2_84675, 0.0)) * num(k_84676))), Value((num(element(c2_84675, 1.0)) * num(k_84676))), Value((num(element(c2_84675, 2.0)) * num(k_84676)))});
}
// p 106024
Value f14052(double e_85027, double r_85028, double y_85029, Value a2_85014, double m3_85016, double N8_85020, double O2_85017) { 
return ({ const Value t189806[] = {Value((m3_85016 + (r_85028 * std::cos((((e_85027 / N8_85020) * 2.0) * M_PI))))), Value((O2_85017 + (r_85028 * std::sin((((e_85027 / N8_85020) * 2.0) * M_PI))))), Value(y_85029)}; call(a2_85014, undefined, t189806, uint32_t(3)); });
}
// mixc8 106980
Value w14131(const Call& c) { Globals& G = *now_; (void)c;     Value a2_85480 = c[0]; Value b_85481 = c[1]; Value t_85482 = c[2]; 
return listed({({ const Value t190372[] = {element(a2_85480, 0.0), element(b_85481, 0.0), t_85482}; call(G.mix3_256, undefined, t190372, uint32_t(3)); }), ({ const Value t190373[] = {element(a2_85480, 1.0), element(b_85481, 1.0), t_85482}; call(G.mix3_256, undefined, t190373, uint32_t(3)); }), ({ const Value t190374[] = {element(a2_85480, 2.0), element(b_85481, 2.0), t_85482}; call(G.mix3_256, undefined, t190374, uint32_t(3)); })});
}
// build 108739
Value w14263(const Call& c) { Globals& G = *now_; (void)c;     Value K_86356 = c[0]; Value X_86357 = c[1]; Value near13_86358 = c[2]; Value s2_86359 = c[3]; 
(void)({ const Value t192137 = K_86356; ({ const Value t192138[] = {add(X_86357, Value(12.0)), Value(0.5)}; invoke(t192137, NM(54), SITE(126192), t192138, uint32_t(2)); }); });
(void)({ const Value t192139 = G.FENCE_3660; ({ const Value t192140[] = {K_86356, Value((num(X_86357) - 4.0)), add(X_86357, Value(30.0))}; invoke(t192139, NM(3184), SITE(126193), t192140, uint32_t(3)); }); });
(void)({ const double t192141 = (0.35 + (0.65 * num(near13_86358))); set(K_86356, NM(553), Value(t192141), SITE(126194)); t192141; });
(void)({ const Value t192142 = K_86356; ({ const Value t192143[] = {Value((num(X_86357) - 4.0)), add(X_86357, Value(30.0)), Value(0.7), Value(0.7), Value(0.38)}; invoke(t192142, NM(1748), SITE(126195), t192143, uint32_t(5)); }); });
(void)({ const Value t192144 = K_86356; ({ const Value t192145[] = {Value((num(X_86357) - 4.0)), add(X_86357, Value(30.0)), Value(1.4), Value(1.0), Value(0.42)}; invoke(t192144, NM(1748), SITE(126196), t192145, uint32_t(5)); }); });
(void)({ const double t192146 = 1.0; set(K_86356, NM(553), Value(t192146), SITE(126197)); t192146; });
Value gl_86360 = listed({listed({Value(172.0), Value(86.0), Value(44.0)}), listed({Value(186.0), Value(142.0), Value(60.0)}), listed({Value(104.0), Value(120.0), Value(62.0)}), listed({Value(136.0), Value(52.0), Value(40.0)}), listed({Value(206.0), Value(190.0), Value(150.0)}), listed({Value(148.0), Value(92.0), Value(48.0)})});
double x_86361 = (num(X_86357) - 3.4);
while (({ double t192147 = x_86361; less(Value(t192147), add(X_86357, Value(27.0)), 0); })) {
{
double w_86364 = (2.6 + (1.4 * num(({ const Value t192148 = K_86356; invoke(t192148, NM(157), SITE(126198), nullptr, uint32_t(0)); }))));
(void)({ const Value t192149 = K_86356; ({ const Value t192150[] = {Value(x_86361), Value(3.2), Value(w_86364), ({ const Value t192151 = K_86356; ({ const Value t192152[] = {listed({listed({Value(150.0), Value(58.0), Value(48.0)}), listed({Value(66.0), Value(98.0), Value(90.0)}), listed({Value(72.0), Value(92.0), Value(122.0)}), listed({Value(176.0), Value(132.0), Value(64.0)}), listed({Value(112.0), Value(74.0), Value(96.0)})})}; invoke(t192151, NM(959), SITE(126199), t192152, uint32_t(1)); }); }), made(SHAPE(2006), {gl_86360, ({ const Value t192153 = K_86356; ({ const Value t192154[] = {listed({listed({Value(122.0), Value(130.0), Value(128.0)}), get(G.C2_3649, NM(665), SITE(126200)), listed({Value(92.0), Value(112.0), Value(104.0)})})}; invoke(t192153, NM(959), SITE(126201), t192154, uint32_t(1)); }); })})}; invoke(t192149, NM(1750), SITE(126202), t192150, uint32_t(5)); }); });
if (less(({ const Value t192155 = K_86356; invoke(t192155, NM(157), SITE(126203), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
{ double i_86365 = 0.0;
for (; (i_86365 < 3.0); (i_86365 = (i_86365 + 1.0))) {
(void)({ const Value t192157 = K_86356; ({ const Value t192158[] = {Value(({ double t192159 = (x_86361 + 0.5); (t192159 + (i_86365 * 0.8)); })), Value(1.62), Value(0.13), Value(3.5), listed({Value(210.0), Value(78.0), Value(48.0)}), Value(2.0)}; invoke(t192157, NM(261), SITE(126204), t192158, uint32_t(6)); }); });
} }
}
(void)(x_86361 = (x_86361 + (w_86364 + 0.5)));
if (less(({ const Value t192160 = K_86356; invoke(t192160, NM(157), SITE(126205), nullptr, uint32_t(0)); }), Value(0.3), 0)) {
{
(void)({ const Value t192161 = K_86356; ({ const Value t192162[] = {Value(x_86361), Value(4.0)}; invoke(t192161, NM(54), SITE(126206), t192162, uint32_t(2)); }); });
{ double i_86366 = 0.0;
for (; (i_86366 < 3.0); (i_86366 = (i_86366 + 1.0))) {
{
(void)({ const Value t192164 = K_86356; ({ const Value t192165[] = {Value(({ double t192166 = x_86361; (t192166 + (i_86366 * 0.5)); })), Value(({ double t192167 = (x_86361 + 0.3); (t192167 + (i_86366 * 0.5)); })), Value(4.0), Value(4.3), Value(0.0), Value(0.42), listed({Value(150.0), Value(62.0), Value(54.0)})}; invoke(t192164, NM(112), SITE(126207), t192165, uint32_t(7)); }); });
if (truthy(double(i32(i_86366) & i32(1.0)))) {
(void)({ const Value t192168 = K_86356; ({ const Value t192169[] = {Value(({ double t192170 = (x_86361 + 0.15); (t192170 + (i_86366 * 0.5)); })), Value(4.2), Value(0.42), Value(1.0)}; invoke(t192168, NM(1692), SITE(126208), t192169, uint32_t(4)); }); });
}
}
} }
(void)(x_86361 = (x_86361 + 1.7));
}
}
}
}
(void)({ const Value t192171 = K_86356; ({ const Value t192172[] = {add(X_86357, Value(12.0)), Value(10.0)}; invoke(t192171, NM(54), SITE(126209), t192172, uint32_t(2)); }); });
double q2_86362 = (num(X_86357) - 4.0);
double deep4_86363 = 9.5;
while (({ double t192173 = q2_86362; less(Value(t192173), add(X_86357, Value(29.9)), 0); })) {
{
double w_86367 = ({ double t192176 = ({ Value t192174 = add(X_86357, Value(30.0)); (num(t192174) - q2_86362); }); Jmin(t192176, (4.6 + (2.4 * num(({ const Value t192175 = K_86356; invoke(t192175, NM(157), SITE(126210), nullptr, uint32_t(0)); }))))); }); double fl_86368 = (2.0 + double(i32((num(({ const Value t192177 = K_86356; invoke(t192177, NM(157), SITE(126211), nullptr, uint32_t(0)); })) * 3.0)) | i32(0.0))); Value c2_86369 = ({ const Value t192178 = K_86356; ({ const Value t192179[] = {listed({listed({Value(176.0), Value(160.0), Value(132.0)}), listed({Value(140.0), Value(150.0), Value(142.0)}), listed({Value(168.0), Value(138.0), Value(114.0)}), listed({Value(152.0), Value(152.0), Value(144.0)}), listed({Value(184.0), Value(172.0), Value(140.0)}), listed({Value(120.0), Value(132.0), Value(140.0)})})}; invoke(t192178, NM(959), SITE(126212), t192179, uint32_t(1)); }); }); double h4_86370 = (3.5 + (fl_86368 * 3.1));
(void)({ const Value t192180 = K_86356; ({ const Value t192181[] = {Value(q2_86362), Value(((q2_86362 + w_86367) - 0.06)), Value(deep4_86363), Value((deep4_86363 + 11.0)), Value(0.0), Value(h4_86370), c2_86369}; invoke(t192180, NM(112), SITE(126213), t192181, uint32_t(7)); }); });
(void)({ const Value t192182 = K_86356; ({ const Value t192183[] = {Value((q2_86362 + 0.35)), Value(((q2_86362 + w_86367) - 0.4)), Value(0.1), Value(2.8), Value((deep4_86363 - 0.04)), (less(({ const Value t192184 = K_86356; invoke(t192184, NM(157), SITE(126214), nullptr, uint32_t(0)); }), Value(0.55), 0) ? listed({Value(120.0), Value(112.0), Value(92.0)}) : listed({Value(84.0), Value(88.0), Value(88.0)}))}; invoke(t192182, NM(366), SITE(126215), t192183, uint32_t(6)); }); });
if (less(({ const Value t192185 = K_86356; invoke(t192185, NM(157), SITE(126216), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
(void)({ const Value t192186 = K_86356; ({ const Value t192187[] = {Value((q2_86362 + 0.5)), Value(((q2_86362 + w_86367) - 0.55)), Value(0.3), Value(2.6), Value((deep4_86363 - 0.05)), listed({Value(214.0), Value(176.0), Value(112.0)}), Value(2.0)}; invoke(t192186, NM(366), SITE(126217), t192187, uint32_t(7)); }); });
}
(void)({ const Value t192188 = K_86356; ({ const Value t192189[] = {Value(q2_86362), Value(((q2_86362 + w_86367) - 0.06)), Value((deep4_86363 - 1.3)), Value(deep4_86363), Value(3.0), Value(3.4), ({ const Value t192190 = K_86356; ({ const Value t192191[] = {listed({listed({Value(122.0), Value(72.0), Value(56.0)}), listed({Value(92.0), Value(104.0), Value(100.0)}), listed({Value(136.0), Value(124.0), Value(98.0)})})}; invoke(t192190, NM(959), SITE(126218), t192191, uint32_t(1)); }); })}; invoke(t192188, NM(444), SITE(126219), t192189, uint32_t(7)); }); });
{ double f3_86371 = 0.0;
for (; (f3_86371 < fl_86368); (f3_86371 = (f3_86371 + 1.0))) {
{
double y_86372 = (3.9 + (f3_86371 * 3.1));
(void)({ const Value t192193 = K_86356; ({ const Value t192194[] = {Value((q2_86362 + 0.2)), Value(((q2_86362 + w_86367) - 0.25)), Value((y_86372 - 0.2)), Value((y_86372 - 0.08)), Value((deep4_86363 - 0.5)), ({ const Value t192195[] = {c2_86369, Value(0.8)}; call(G.dim8_3648, undefined, t192195, uint32_t(2)); })}; invoke(t192193, NM(366), SITE(126220), t192194, uint32_t(6)); }); });
{ double i_86373 = 0.0;
for (; (i_86373 < 2.0); (i_86373 = (i_86373 + 1.0))) {
{
double a2_86374 = ({ double t192197 = (q2_86362 + 0.45); (t192197 + ((i_86373 * (w_86367 - 0.7)) / 2.0)); });
(void)({ const Value t192198 = K_86356; ({ Arr* t192199 = array(6); t192199->push(Value(a2_86374)); t192199->push(Value((a2_86374 + ((w_86367 - 1.4) / 2.0)))); t192199->push(Value((y_86372 + 0.5))); t192199->push(Value((y_86372 + 2.1))); t192199->push(Value((deep4_86363 - 0.04))); spread(t192199, (less(({ const Value t192200 = K_86356; invoke(t192200, NM(157), SITE(126222), nullptr, uint32_t(0)); }), Value(0.3), 0) ? listed({listed({Value(226.0), Value(180.0), Value(110.0)}), Value(2.0)}) : listed({get(G.C2_3649, NM(295), SITE(126221)), Value(3.0)}))); const Value t192199r = invoke(t192198, NM(366), SITE(126223), t192199->a, uint32_t(t192199->n)); keep(t192199); t192199r; }); });
}
} }
(void)({ const Value t192201 = K_86356; ({ const Value t192202[] = {Value((q2_86362 + 0.2)), Value(((q2_86362 + w_86367) - 0.25)), Value((y_86372 + 0.1)), Value((y_86372 + 0.16)), Value((deep4_86363 - 0.5)), get(G.C2_3649, NM(1758), SITE(126224))}; invoke(t192201, NM(366), SITE(126225), t192202, uint32_t(6)); }); });
if (less(({ const Value t192203 = K_86356; invoke(t192203, NM(157), SITE(126226), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
(void)({ const Value t192204 = K_86356; ({ const Value t192205[] = {Value(((q2_86362 + w_86367) - 1.4)), Value(((q2_86362 + w_86367) - 0.7)), Value((deep4_86363 - 0.4)), Value(deep4_86363), Value((y_86372 + 2.3)), Value((y_86372 + 2.8)), listed({Value(168.0), Value(168.0), Value(162.0)})}; invoke(t192204, NM(112), SITE(126227), t192205, uint32_t(7)); }); });
}
}
} }
if (less(({ const Value t192206 = K_86356; invoke(t192206, NM(157), SITE(126228), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
(void)({ const Value t192207 = K_86356; ({ const Value t192208[] = {Value((q2_86362 + 1.0)), Value((q2_86362 + 2.2)), Value((deep4_86363 + 3.0)), Value((deep4_86363 + 4.2)), Value(h4_86370), Value((h4_86370 + 1.5)), listed({Value(92.0), Value(110.0), Value(126.0)})}; invoke(t192207, NM(112), SITE(126229), t192208, uint32_t(7)); }); });
}
(void)(q2_86362 = (q2_86362 + w_86367));
}
}
(void)({ const Value t192209 = K_86356; ({ const Value t192210[] = {Value((num(X_86357) - 2.0)), Value(2.4), Value(0.0), Value(8.4), Value(0.22), get(G.C2_3649, NM(3176), SITE(126230))}; invoke(t192209, NM(488), SITE(126231), t192210, uint32_t(6)); }); });
for (Walk t192211(listed({Value(7.4), Value(7.9), Value(8.2)})); t192211.next();) { Value y_86375 = t192211.now();
{
(void)({ const Value t192212 = K_86356; ({ const Value t192213[] = {Value((num(X_86357) - 2.0)), y_86375, Value(2.4), add(X_86357, Value(15.0)), Value((num(y_86375) - 0.7)), Value(2.4), Value(0.03), get(G.C2_3649, NM(223), SITE(126232))}; invoke(t192212, NM(617), SITE(126233), t192213, uint32_t(8)); }); });
(void)({ const Value t192214 = K_86356; ({ const Value t192215[] = {add(X_86357, Value(15.0)), Value((num(y_86375) - 0.7)), Value(2.4), add(X_86357, Value(32.0)), y_86375, Value(2.4), Value(0.03), get(G.C2_3649, NM(223), SITE(126234))}; invoke(t192214, NM(617), SITE(126235), t192215, uint32_t(8)); }); });
}
}
(void)({ const Value t192216 = K_86356; ({ const Value t192217[] = {Value((num(X_86357) - 2.0)), add(X_86357, Value(15.0)), Value(2.2), Value(4.6), Value(13.0), Value(0.8)}; invoke(t192216, NM(3185), SITE(126236), t192217, uint32_t(6)); }); });
(void)({ const Value t192218 = K_86356; ({ const Value t192219[] = {add(X_86357, Value(15.0)), add(X_86357, Value(32.0)), Value(2.2), Value(4.6), Value(13.0), Value(0.8)}; invoke(t192218, NM(3185), SITE(126237), t192219, uint32_t(6)); }); });
(void)({ const Value t192220 = K_86356; ({ const Value t192221[] = {Value((num(X_86357) - 2.1)), Value((num(X_86357) - 1.9)), Value(1.2), Value(2.4), Value(7.1), Value(7.2), get(G.C2_3649, NM(1758), SITE(126238))}; invoke(t192220, NM(112), SITE(126239), t192221, uint32_t(7)); }); });
(void)({ const Value t192222 = K_86356; ({ const Value t192223[] = {Value((num(X_86357) - 2.35)), Value((num(X_86357) - 1.65)), Value(0.8), Value(1.4), Value(7.0), Value(7.2), listed({Value(188.0), Value(192.0), Value(192.0)})}; invoke(t192222, NM(112), SITE(126240), t192223, uint32_t(7)); }); });
(void)({ const Value t192224 = K_86356; ({ const Value t192225[] = {Value((num(X_86357) - 2.0)), Value(1.1), Value(7.0), made(SHAPE(2010), {Value(4.2), Value(0.8), listed({Value(1.0), Value(0.86), Value(0.62)}), Value(2.6)})}; invoke(t192224, NM(286), SITE(126241), t192225, uint32_t(4)); }); });
return undefined;
}
// function 111477
Value w14542(const Call& c) { (void)c;   const Value o_87758 = c.fn->held_()[0]; const double e_87762 = num(c.fn->held_()[1]);  Value f3_87771 = c[0]; 
return add(({ const Value t194997[] = {f3_87771}; call(o_87758, undefined, t194997, uint32_t(1)); }), Value(e_87762));
}
// o 111501
Value w14555(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q5_87812 = c.fn->held_()[0]; const Value z_87814 = c.fn->held_()[1];  Value f3_87820 = c[0]; 
return ({ const Value t195056 = self; ({ const Value t195057[] = {get(Q5_87812, NM(114), SITE(127943)), f3_87820, z_87814}; invoke(t195056, NM(420), SITE(127944), t195057, uint32_t(3)); }); });
}
// lake 111569
Value w14584(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_87926 = c[0]; Value l_87927 = c[1]; Value o_87928 = c[2]; Value z0_87929 = c[3]; Value z1_87930 = c[4]; Value U2_87931 = c[5]; 
const Value t195154 = k_87926; needObject(t195154); Value band7_87932 = get(t195154, NM(609), SITE(128016)); Value fine_87933 = get(t195154, NM(872), SITE(128017));
(void)({ const Value t195155[] = {l_87927, ({ const Value t195156[] = {z0_87929}; call(o_87928, undefined, t195156, uint32_t(1)); }), Value(0.02), ({ const Value t195157[] = {z0_87929}; call(o_87928, undefined, t195157, uint32_t(1)); }), Value((-2.7)), listed({Value(96.0), Value(94.0), Value(90.0)}), add(U2_87931, Value(3.0))}; call(band7_87932, undefined, t195155, uint32_t(7)); });
Value n3_87934 = (truthy(fine_87933) ? listed({Value(62.0), Value(90.0), Value(130.0), Value(190.0), Value(270.0), Value(370.0), Value(498.0)}) : listed({Value(62.0), Value(190.0), Value(370.0), Value(498.0)}));
{ double i_87935 = 0.0;
for (; ({ double t195159 = (i_87935 + 1.0); less(Value(t195159), lengthOf(n3_87934, SITE(128018)), 0); }); (i_87935 = (i_87935 + 1.0))) {
(void)({ const Value t195160[] = {l_87927, ({ const Value t195161[] = {element(n3_87934, i_87935)}; call(o_87928, undefined, t195161, uint32_t(1)); }), Value((-2.6)), ({ const Value t195162[] = {element(n3_87934, (i_87935 + 1.0))}; call(o_87928, undefined, t195162, uint32_t(1)); }), Value((-2.6)), listed({Value(22.0), Value(50.0), Value(64.0)}), add(U2_87931, Value(1.0))}; call(band7_87932, undefined, t195160, uint32_t(7)); });
} }
(void)({ const Value t195163[] = {l_87927, ({ const Value t195164[] = {z1_87930}; call(o_87928, undefined, t195164, uint32_t(1)); }), Value((-2.7)), ({ const Value t195165[] = {z1_87930}; call(o_87928, undefined, t195165, uint32_t(1)); }), Value((-0.2)), listed({Value(120.0), Value(116.0), Value(108.0)}), add(U2_87931, Value(3.0))}; call(band7_87932, undefined, t195163, uint32_t(7)); });
return undefined;
}
// function 111759
Value w14613(const Call& c) { (void)c;     Value d_88074 = c[0]; 
return get(d_88074, NM(112), SITE(128302));
}
// gather 111954
Value w14636(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D10_88216 = construct(global(NM(422), SITE(128513)), nullptr, uint32_t(0)); Value q2_88217 = get(self, NM(595), SITE(128514));
(void)({ const Value t195640 = f3442(q2_88217); set(self, NM(3226), t195640, SITE(128515)); t195640; });
(void)({ const Value t195642 = ({ const Value t195641[] = {q2_88217}; call(G.lockFolk_3097, undefined, t195641, uint32_t(1)); }); set(self, NM(2264), t195642, SITE(128516)); t195642; });
for (Walk t195643(get(self, NM(3226), SITE(128517))); t195643.next();) { Value e_88227 = t195643.now();
(void)({ Value t195644 = get(e_88227, NM(213), SITE(128518)); f14637(t195644, 12.0, 0.0, 6.2, 33.0, get(e_88227, NM(296), SITE(128519)), undefined, D10_88216); });
}
for (Walk t195645(get(self, NM(2264), SITE(128520))); t195645.next();) { Value e_88228 = t195645.now();
(void)({ Value t195646 = get(e_88228, NM(213), SITE(128521)); f14637(t195646, 2.4, 0.1, 2.5, 58.0, get(e_88228, NM(296), SITE(128522)), undefined, D10_88216); });
}
if (equal(get(q2_88217, NM(57), SITE(128523)), TX(1511))) {
{ Box* i_88229 = box(Value(0.0));
for (bool t195647 = false;; t195647 = true) { if (t195647) { i_88229 = box(i_88229->v); (i_88229->v = Value((num(i_88229->v) + 1.0)));
 } if (!less(i_88229->v, Value(6.0), 0)) break;
(void)({ Value t195648 = add(TX(8963), i_88229->v); f14637(t195648, 12.0, 0.0, 3.2, 13.0, Value(function(w14638, "", 1, {Value(reinterpret_cast<uint64_t>(i_88229), 0)}, 2)), Value(true), D10_88216); });
} }
}

(void)f14637(TX(8964), 6.4, 0.0, 1.05, 44.0, f14639(6.4, 1.05, ({ const Value t195649 = get(q2_88217, NM(65), SITE(128524)); invoke(t195649, NM(1598), SITE(128525), nullptr, uint32_t(0)); }), undefined), undefined, D10_88216);
(void)f14637(TX(8965), 3.6, 0.0, 0.52, 60.0, f14639(3.6, 0.52, (truthy(get(q2_88217, NM(114), SITE(128526))) ? TX(8966) : TX(8967)), undefined), undefined, D10_88216);
(void)({ const Value t195650 = get(q2_88217, NM(1619), SITE(128527)); ({ const Value t195651[] = {Value(function(w14641, "", 2, {D10_88216}, 2))}; invoke(t195650, NM(21), SITE(128528), t195651, uint32_t(1)); }); });
return D10_88216;
}
// here3 111978
bool f14647(Value s2_88273, double a2_88243, double b_88244) { 
return (less(s2_88273, Value(a2_88243), 3) && less(s2_88273, Value(b_88244), 0));
}
// curled 112249
Value w14665(const Call& c) { Globals& G = *now_; (void)c;     Value r_88357 = c[0]; 
if ((((less(lengthOf(get(r_88357, NM(253), SITE(128623)), SITE(128624)), Value(8.0), 0) || ({ Value t195788 = get(r_88357, NM(202), SITE(128625)); less(t195788, Value((0.95 * num(get(r_88357, NM(4), SITE(128626))))), 1); })) || ({ Value t195789 = get(r_88357, NM(202), SITE(128627)); less(t195789, Value((0.22 * num(get(r_88357, NM(4), SITE(128628))))), 0); })) || ({ Value t195790 = get(r_88357, NM(13), SITE(128629)); less(t195790, Value((0.5 * num(get(r_88357, NM(478), SITE(128630))))), 1); }))) {
return Value(false);
}
Value p_88358 = ({ const Value t195791[] = {get(r_88357, NM(253), SITE(128631))}; call(G.ccw_3782, undefined, t195791, uint32_t(1)); }); Value b_88359 = ({ const Value t195792[] = {p_88358, ({ Value t195793 = get(r_88357, NM(256), SITE(128632)); add(t195793, Value((0.03 * num(get(r_88357, NM(202), SITE(128633)))))); })}; call(G.span5_3768, undefined, t195792, uint32_t(2)); });
if ((!truthy(b_88359) || ({ double t195795 = ({ Value t195794 = element(b_88359, 1.0); (num(t195794) - num(element(b_88359, 0.0))); }); (t195795 < (0.93 * num(get(r_88357, NM(4), SITE(128634))))); }))) {
return Value(false);
}
double n3_88360 = 0.0;
{ double i_88361 = 0.0;
for (; ({ double t195797 = i_88361; less(Value(t195797), lengthOf(p_88358, SITE(128635)), 0); }); (i_88361 = (i_88361 + 1.0))) {
{
Value a2_88362 = element(p_88358, i_88361); Value c2_88363 = element(p_88358, ({ double t195798 = (i_88361 + 1.0); Jmod(t195798, num(lengthOf(p_88358, SITE(128636)))); })); Value e_88364 = element(p_88358, ({ double t195799 = (i_88361 + 2.0); Jmod(t195799, num(lengthOf(p_88358, SITE(128637)))); })); Value u_88365 = listed({Value(({ Value t195800 = element(c2_88363, 0.0); (num(t195800) - num(element(a2_88362, 0.0))); })), Value(({ Value t195801 = element(c2_88363, 1.0); (num(t195801) - num(element(a2_88362, 1.0))); }))}); Value v_88366 = listed({Value(({ Value t195802 = element(e_88364, 0.0); (num(t195802) - num(element(c2_88363, 0.0))); })), Value(({ Value t195803 = element(e_88364, 1.0); (num(t195803) - num(element(c2_88363, 1.0))); }))});
if ((({ double t195813 = ({ double t195806 = ({ Value t195804 = element(u_88365, 0.0); (num(t195804) * num(element(v_88366, 1.0))); }); (t195806 - ({ Value t195805 = element(u_88365, 1.0); (num(t195805) * num(element(v_88366, 0.0))); })); }); (t195813 / ({ const double t195812 = ({ Value t195811 = ({ const Value t195807 = global(NM(14), SITE(128638)); ({ Arr* t195808 = array(1); spread(t195808, u_88365); const Value t195808r = invoke(t195807, NM(1789), SITE(128639), t195808->a, uint32_t(t195808->n)); keep(t195808); t195808r; }); }); (num(t195811) * num(({ const Value t195809 = global(NM(14), SITE(128640)); ({ Arr* t195810 = array(1); spread(t195810, v_88366); const Value t195810r = invoke(t195809, NM(1789), SITE(128641), t195810->a, uint32_t(t195810->n)); keep(t195810); t195810r; }); }))); }); truthy(t195812) ? t195812 : 1.0; })); }) < (-0.08))) {
(n3_88360 = (n3_88360 + 1.0));
}
}
} }
return Value((n3_88360 > 1.0));
}
// bi 113717
Value w14740(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((num(call(G.rnd2_3833, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0));
}
// put 115491
Value w14806(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_88789 = c[0]; Value col_88790 = c[1]; Value k_88791 = c[2]; Value t196772 = c[3]; if (t196772.undef()) t196772 = Value(0.0); Value w0_88792 = t196772; Value t196773 = c[4]; if (t196773.undef()) t196773 = Value(0.0); Value w1_88793 = t196773; Value t196774 = c[5]; if (t196774.undef()) t196774 = null; Value c2_88794 = t196774; Value t196775 = c[6]; if (t196775.undef()) t196775 = Value(0.0); Value s2_88795 = t196775; 
if (({ double t196776 = (num(add(get(self, NM(145), SITE(129323)), Value(1.0))) * 28.0); less(Value(t196776), get(get(self, NM(126), SITE(129324)), NM(3200), SITE(129325)), 1); })) {
{
Value b_88798 = ({ const Value t196777[] = {Value((num(get(get(self, NM(126), SITE(129326)), NM(3200), SITE(129327))) * 2.0))}; construct(global(NM(1813), SITE(129328)), t196777, uint32_t(1)); });
(void)({ const Value t196779 = ({ const Value t196778[] = {b_88798}; construct(global(NM(1175), SITE(129329)), t196778, uint32_t(1)); }); ({ const Value t196780[] = {get(self, NM(568), SITE(129330))}; invoke(t196779, NM(199), SITE(129331), t196780, uint32_t(1)); }); });
(void)({ const Value t196781 = b_88798; set(self, NM(126), t196781, SITE(129332)); t196781; });
(void)({ const Value t196783 = ({ const Value t196782[] = {b_88798}; construct(global(NM(539), SITE(129333)), t196782, uint32_t(1)); }); set(self, NM(201), t196783, SITE(129334)); t196783; });
(void)({ const Value t196785 = ({ const Value t196784[] = {b_88798}; construct(global(NM(1175), SITE(129335)), t196784, uint32_t(1)); }); set(self, NM(568), t196785, SITE(129336)); t196785; });
}
}
double i_88796 = (num(get(self, NM(145), SITE(129337))) * 7.0); double j_88797 = ((num(get(self, NM(145), SITE(129338))) * 28.0) + 12.0);
(void)({ Value t196787 = get(self, NM(201), SITE(129339)); ({ const Value t196786 = element(p_88789, 0.0); put(t196787, Value(i_88796), t196786); t196786; }); });
(void)({ Value t196789 = get(self, NM(201), SITE(129340)); ({ const Value t196788 = element(p_88789, 1.0); put(t196789, Value((i_88796 + 1.0)), t196788); t196788; }); });
(void)({ Value t196791 = get(self, NM(201), SITE(129341)); ({ const Value t196790 = element(p_88789, 2.0); put(t196791, Value((i_88796 + 2.0)), t196790); t196790; }); });
(void)({ Value t196794 = get(self, NM(568), SITE(129342)); ({ const Value t196793 = ({ const Value t196792[] = {element(col_88790, 0.0), Value(0.0), Value(255.0)}; call(G.clamp4_255, undefined, t196792, uint32_t(3)); }); put(t196794, Value(j_88797), t196793); t196793; }); });
(void)({ Value t196797 = get(self, NM(568), SITE(129343)); ({ const Value t196796 = ({ const Value t196795[] = {element(col_88790, 1.0), Value(0.0), Value(255.0)}; call(G.clamp4_255, undefined, t196795, uint32_t(3)); }); put(t196797, Value((j_88797 + 1.0)), t196796); t196796; }); });
(void)({ Value t196800 = get(self, NM(568), SITE(129344)); ({ const Value t196799 = ({ const Value t196798[] = {element(col_88790, 2.0), Value(0.0), Value(255.0)}; call(G.clamp4_255, undefined, t196798, uint32_t(3)); }); put(t196800, Value((j_88797 + 2.0)), t196799); t196799; }); });
(void)({ const Value t196801 = k_88791; put(get(self, NM(568), SITE(129345)), Value((j_88797 + 3.0)), t196801); t196801; });
(void)({ const Value t196802 = w0_88792; put(get(self, NM(201), SITE(129346)), Value((i_88796 + 4.0)), t196802); t196802; });
(void)({ const Value t196803 = w1_88793; put(get(self, NM(201), SITE(129347)), Value((i_88796 + 5.0)), t196803); t196803; });
if (truthy(c2_88794)) {
{
(void)({ Value t196806 = get(self, NM(568), SITE(129348)); ({ const Value t196805 = ({ const Value t196804[] = {element(c2_88794, 0.0), Value(0.0), Value(255.0)}; call(G.clamp4_255, undefined, t196804, uint32_t(3)); }); put(t196806, Value((j_88797 + 12.0)), t196805); t196805; }); });
(void)({ Value t196809 = get(self, NM(568), SITE(129349)); ({ const Value t196808 = ({ const Value t196807[] = {element(c2_88794, 1.0), Value(0.0), Value(255.0)}; call(G.clamp4_255, undefined, t196807, uint32_t(3)); }); put(t196809, Value((j_88797 + 13.0)), t196808); t196808; }); });
(void)({ Value t196812 = get(self, NM(568), SITE(129350)); ({ const Value t196811 = ({ const Value t196810[] = {element(c2_88794, 2.0), Value(0.0), Value(255.0)}; call(G.clamp4_255, undefined, t196810, uint32_t(3)); }); put(t196812, Value((j_88797 + 14.0)), t196811); t196811; }); });
(void)({ Value t196815 = get(self, NM(568), SITE(129351)); ({ const double t196814 = ((num(({ const Value t196813[] = {s2_88795, Value(0.0), Value(1.0)}; call(G.clamp4_255, undefined, t196813, uint32_t(3)); })) * 255.0) + 0.5); put(t196815, Value((j_88797 + 15.0)), Value(t196814)); t196814; }); });
}
} else {
{
(void)({ Value t196822 = get(self, NM(568), SITE(129355)); ({ const double t196821 = ({ Value t196820 = get(self, NM(568), SITE(129354)); ({ const double t196819 = ({ Value t196818 = get(self, NM(568), SITE(129353)); ({ const double t196817 = ({ const double t196816 = 0.0; put(get(self, NM(568), SITE(129352)), Value((j_88797 + 15.0)), Value(t196816)); t196816; }); put(t196818, Value((j_88797 + 14.0)), Value(t196817)); t196817; }); }); put(t196820, Value((j_88797 + 13.0)), Value(t196819)); t196819; }); }); put(t196822, Value((j_88797 + 12.0)), Value(t196821)); t196821; }); });
}
}
({ const Value t196823 = self; const Value t196825 = get(t196823, NM(145), SITE(129356)); const double t196826 = (num(t196825) + 1.0); set(t196823, NM(145), Value(t196826), SITE(129357)); t196826; });
return undefined;
}
// function 116172
Value w14895(const Call& c) { (void)c;     Value i_89372 = c[0]; 
return Value((equal(get(i_89372, NM(57), SITE(130599)), TX(61)) && !truthy(get(i_89372, NM(124), SITE(130600)))));
}
// sunned 117460
Value w15106(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_90513 = c[0]; Value out10_90514 = c[1]; Value p_90515 = c[2]; Value o_90516 = c[3]; Value H6_90517 = c[4]; Value a2_90518 = c[5]; Value b_90519 = c[6]; Value y02_90520 = c[7]; Value u0_90521 = c[8]; Value u1_90522 = c[9]; 
Value c2_90523 = get(i_90513, NM(1730), SITE(132801));
if (truthy(({ const Value t200410 = ({ const Value t200409 = ({ const Value t200407 = ({ const Value t200406 = get(self, NM(350), SITE(132802)); truthy(t200406) ? t200406 : Value(less(get(c2_90523, NM(257), SITE(132803)), Value(1.0), 0)); }); truthy(t200407) ? t200407 : Value(less(get(c2_90523, NM(257), SITE(132804)), Value(90.0), 1)); }); truthy(t200409) ? t200409 : Value((({ Value t200408 = get(c2_90523, NM(255), SITE(132805)); (num(t200408) - num(get(c2_90523, NM(254), SITE(132806)))); }) > 60.0)); }); truthy(t200410) ? t200410 : Value(equal(get(i_90513, NM(57), SITE(132807)), TX(752))); }))) {
return undefined;
}
Value w_90524 = get(self, NM(4), SITE(132808)); Value X_90525 = get(i_90513, NM(113), SITE(132809)); double sg_90526 = (less(o_90516, Value(0.0), 0) ? (-1.0) : 1.0); double q2_90527 = std::fabs(num(o_90516)); Value e_90528 = ((sg_90526 < 0.0) ? get(p_90515, NM(1698), SITE(132810)) : get(p_90515, NM(1699), SITE(132811))); double g1_90529 = (truthy(({ const bool t200417 = less(Value(q2_90527), add(e_90528, Value(4.0)), 0); t200417 ? Value(t200417) : get(w_90524, NM(122), SITE(132814)); })) ? 0.0 : (num(({ const Value t200411[] = {Value((({ Value t200416 = ({ const Value t200412 = self; ({ const Value t200413[] = {p_90515, Value(sg_90526), Value((q2_90527 + 3.0)), X_90525}; invoke(t200412, NM(1204), SITE(132812), t200413, uint32_t(4)); }); }); (num(t200416) - num(({ const Value t200414 = self; ({ const Value t200415[] = {p_90515, Value(sg_90526), Value(Jmax((q2_90527 - 3.0), 0.1)), X_90525}; invoke(t200414, NM(1204), SITE(132813), t200415, uint32_t(4)); }); }))); }) / 6.0)), Value((-0.5)), Value(0.5)}; call(G.clamp4_255, undefined, t200411, uint32_t(3)); })) * sg_90526)); Value g2_90530 = ({ const Value t200418[] = {Value((({ Value t200423 = ({ const Value t200419 = w_90524; ({ const Value t200420[] = {add(X_90525, Value(6.0))}; invoke(t200419, NM(42), SITE(132815), t200420, uint32_t(1)); }); }); (num(t200423) - num(({ const Value t200421 = w_90524; ({ const Value t200422[] = {Value((num(X_90525) - 6.0))}; invoke(t200421, NM(42), SITE(132816), t200422, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_255, undefined, t200418, uint32_t(3)); }); Value lean5_90531 = listed({Value(({ double t200424 = (num(get(p_90515, NM(159), SITE(132817))) * g1_90529); (t200424 + (num(get(p_90515, NM(145), SITE(132818))) * num(g2_90530))); })), Value(({ double t200425 = (num(get(p_90515, NM(145), SITE(132819))) * g1_90529); (t200425 - (num(get(p_90515, NM(159), SITE(132820))) * num(g2_90530))); }))}); bool slim4_90532 = (({ Value t200426 = get(c2_90523, NM(255), SITE(132821)); (num(t200426) - num(get(c2_90523, NM(254), SITE(132822)))); }) < 12.0); Value mid5_90533 = listed({({ Value t200429 = get(p_90515, NM(7), SITE(132823)); add(t200429, Value(({ Value t200428 = get(p_90515, NM(159), SITE(132824)); (num(t200428) * num(({ const Value t200427[] = {p_90515, o_90516}; call(G.bow2_3457, undefined, t200427, uint32_t(2)); }))); }))); }), ({ Value t200432 = get(p_90515, NM(138), SITE(132825)); add(t200432, Value(({ Value t200431 = get(p_90515, NM(145), SITE(132826)); (num(t200431) * num(({ const Value t200430[] = {p_90515, o_90516}; call(G.bow2_3457, undefined, t200430, uint32_t(2)); }))); }))); })}); double v0_90534 = (less(get(c2_90523, NM(256), SITE(132830)), Value(0.0), 0) ? ({ Value t200434 = get(c2_90523, NM(257), SITE(132827)); (num(t200434) / ({ Value t200433 = get(c2_90523, NM(257), SITE(132828)); (num(t200433) - num(get(c2_90523, NM(256), SITE(132829)))); })); }) : 1.0); double low9_90535 = Jmax(0.0, num(get(c2_90523, NM(256), SITE(132831)))); Value V4_90536 = Value(array());
(void)({ y02_90520; undefined; });
for (Walk t200435(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t200435.next();) { const Value t200436 = listOf(t200435.now()); Value u_90537 = element(t200436, 0.0); Value v_90538 = element(t200436, 1.0);
(void)({ const Value t200437 = V4_90536; ({ Arr* t200438 = array(6); spread(t200438, (slim4_90532 ? listed({element(mid5_90533, 0.0), Value((num(H6_90517) - num(get(out10_90514, NM(8), SITE(132832))))), element(mid5_90533, 1.0)}) : listed({element((truthy(u_90537) ? b_90519 : a2_90518), 0.0), Value((num(H6_90517) - num(get(out10_90514, NM(8), SITE(132833))))), element((truthy(u_90537) ? b_90519 : a2_90518), 1.0)}))); t200438->push((truthy(u_90537) ? u1_90522 : u0_90521)); t200438->push(Value((truthy(v_90538) ? v0_90534 : 0.0))); t200438->push((slim4_90532 ? (truthy(u_90537) ? get(c2_90523, NM(255), SITE(132834)) : get(c2_90523, NM(254), SITE(132835))) : Value(0.0))); t200438->push((truthy(v_90538) ? Value(low9_90535) : get(c2_90523, NM(257), SITE(132836)))); spread(t200438, lean5_90531); const Value t200438r = invoke(t200437, NM(2), SITE(132837), t200438->a, uint32_t(t200438->n)); keep(t200438); t200438r; }); });
}
(void)({ const Value t200442 = ({ const Value t200439 = get(self, NM(338), SITE(132838)); ({ const Value t200440[] = {TX(1455), ({ const Value t200441[] = {V4_90536}; construct(global(NM(539), SITE(132839)), t200441, uint32_t(1)); })}; invoke(t200439, NM(1797), SITE(132840), t200440, uint32_t(2)); }); }); set(i_90513, NM(1078), t200442, SITE(132841)); t200442; });
return undefined;
}
// rear 118240
Value w15198(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_91077 = c[0]; Value lo_91078 = c[1]; Value hi_91079 = c[2]; Value both_91080 = c[3]; 
if (truthy(({ const Value t201706 = both_91080; !truthy(t201706) ? t201706 : get(get(self, NM(142), SITE(134077)), NM(2359), SITE(134078)); }))) {
{
const Value t201708 = listOf(({ const Value t201707[] = {d_91077}; call(G.span6_3988, undefined, t201707, uint32_t(1)); })); Value x02_91085 = element(t201708, 0.0); Value x12_91086 = element(t201708, 1.0);
for (Walk t201709(listed({Value(1.0), Value((-1.0))})); t201709.next();) { Value s2_91087 = t201709.now();
(void)({ const Value t201710 = get(get(self, NM(142), SITE(134079)), NM(2359), SITE(134080)); ({ const Value t201711[] = {made(SHAPE(2115), {(less(s2_91087, Value(0.0), 1) ? d_91077 : null), d_91077, Value(((num(s2_91087) * num(add(x02_91085, x12_91086))) / 2.0)), add(lo_91078, Value(((num(hi_91079) - num(lo_91078)) * 0.45))), Value((num(x12_91086) - num(x02_91085))), s2_91087, Value(true), Value(!!truthy(get(get(self, NM(142), SITE(134081)), NM(879), SITE(134082))))})}; invoke(t201710, NM(2), SITE(134083), t201711, uint32_t(1)); }); });
}
}
}
Value B13_91081 = get(get(self, NM(142), SITE(134084)), NM(585), SITE(134085)); Value p_91082 = ({ Value t201713 = ({ const Value t201712[] = {d_91077}; call(G.path3_3981, undefined, t201712, uint32_t(1)); }); element(t201713, (truthy(both_91080) ? 1.0 : 0.0)); });
if (truthy(({ const bool t201714 = !truthy(B13_91081); t201714 ? Value(t201714) : get(B13_91081, NM(457), SITE(134086)); }))) {
{
(void)({ const Value t201715 = self; ({ const Value t201716[] = {p_91082, ({ const Value t201717 = get(self, NM(159), SITE(134087)); ({ const Value t201718[] = {Value(0.0), lo_91078, Value(0.0), hi_91079}; invoke(t201717, NM(294), SITE(134088), t201718, uint32_t(4)); }); }), (truthy(B13_91081) ? listed({listed({Value(0.0), listed({Value(66.0), Value(62.0), Value(56.0)})}), listed({Value(0.42), listed({Value(84.0), Value(78.0), Value(66.0)})}), listed({Value(0.44), listed({Value(196.0), Value(186.0), Value(158.0)})}), listed({Value(0.66), listed({Value(178.0), Value(168.0), Value(142.0)})}), listed({Value(0.8), listed({Value(92.0), Value(84.0), Value(70.0)})}), listed({Value(1.0), listed({Value(58.0), Value(52.0), Value(44.0)})})}) : listed({listed({Value(0.0), listed({Value(66.0), Value(72.0), Value(70.0)})}), listed({Value(0.4), listed({Value(104.0), Value(112.0), Value(108.0)})}), listed({Value(0.46), listed({Value(150.0), Value(160.0), Value(166.0)})}), listed({Value(1.0), listed({Value(172.0), Value(192.0), Value(210.0)})})}))}; invoke(t201715, NM(3330), SITE(134089), t201716, uint32_t(3)); }); });
return undefined;
}
}
Value g_91084 = ({ const Value t201719 = get(self, NM(159), SITE(134090)); ({ const Value t201720[] = {Value(0.0), lo_91078, Value(0.0), hi_91079}; invoke(t201719, NM(294), SITE(134091), t201720, uint32_t(4)); }); });
for (Walk t201721(listed({listed({Value(0.0), ({ const Value t201723 = get(B13_91081, NM(79), SITE(134092)); ({ const Value t201724[] = {Value(function(w15201, "", 1, {}, 2))}; invoke(t201723, NM(16), SITE(134093), t201724, uint32_t(1)); }); })}), listed({Value(0.38), get(B13_91081, NM(79), SITE(134094))}), listed({Value(0.44), ({ const Value t201725 = get(B13_91081, NM(79), SITE(134095)); ({ const Value t201726[] = {Value(function(w15202, "", 2, {B13_91081}, 2))}; invoke(t201725, NM(16), SITE(134096), t201726, uint32_t(1)); }); })}), listed({Value(0.46), get(B13_91081, NM(302), SITE(134097))}), listed({Value(1.0), get(B13_91081, NM(346), SITE(134098))})})); t201721.next();) { const Value t201722 = listOf(t201721.now()); Value t_91093 = element(t201722, 0.0); Value c2_91094 = element(t201722, 1.0);
(void)({ const Value t201727 = g_91084; ({ const Value t201728[] = {t_91093, f15199(c2_91094)}; invoke(t201727, NM(45), SITE(134099), t201728, uint32_t(2)); }); });
}
(void)({ const Value t201729 = g_91084; set(get(self, NM(159), SITE(134100)), NM(27), t201729, SITE(134101)); t201729; });
(void)({ const Value t201730 = get(self, NM(159), SITE(134102)); ({ const Value t201731[] = {p_91082}; invoke(t201730, NM(181), SITE(134103), t201731, uint32_t(1)); }); });
return undefined;
}
// N4 119515
Value w15229(const Call& c) { (void)c;     Value v_91201 = c[0]; 
return Value(num(({ const Value t201901 = v_91201; ({ const Value t201902[] = {Value(2.0)}; invoke(t201901, NM(194), SITE(134196), t201902, uint32_t(1)); }); })));
}
// over 120290
Value w15296(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91389 = c[0]; 
(void)({ const Value t202553 = P15_91389; ({ const Value t202554[] = {({ const Value t202555[] = {Value((-32.0)), Value(147.0), Value(32.0), Value(151.0), Value(1.0)}; call(G.bx2_4003, undefined, t202555, uint32_t(5)); }), TX(2632)}; invoke(t202553, NM(201), SITE(134392), t202554, uint32_t(2)); }); });
(void)({ Arr* t202556 = array(5); t202556->push(P15_91389); t202556->push(Value(50.0)); t202556->push(Value(152.0)); t202556->push(Value(163.0)); spread(t202556, (equal(get(get(P15_91389, NM(142), SITE(134395)), NM(605), SITE(134396)), TX(366)) ? get(G.LTS_4040, NM(3067), SITE(134393)) : get(G.LTS_4040, NM(3331), SITE(134394)))); const Value t202556r = call(G.beam_4037, undefined, t202556->a, uint32_t(t202556->n)); keep(t202556); t202556r; });
return undefined;
}
// lid 120572
Value w15314(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91451 = c[0]; 
(void)({ const Value t202827 = P15_91451; ({ const Value t202828[] = {({ const Value t202829[] = {listed({Value((-115.0)), Value(104.0)}), listed({Value(115.0), Value(104.0)}), listed({Value(115.0), Value(126.0)}), listed({Value(40.0), Value(122.0)}), listed({Value((-60.0)), Value(138.0)}), listed({Value((-115.0)), Value(134.0)})}; call(G.pp_4002, undefined, t202829, uint32_t(6)); }), TX(2645), Value(0.9)}; invoke(t202827, NM(201), SITE(134471), t202828, uint32_t(3)); }); });
(void)({ const Value t202830 = P15_91451; ({ const Value t202831[] = {({ const Value t202832[] = {listed({Value((-115.0)), Value(140.0)}), listed({Value((-60.0)), Value(144.0)}), listed({Value(40.0), Value(128.0)}), listed({Value(115.0), Value(132.0)}), listed({Value(115.0), Value(137.0)}), listed({Value(40.0), Value(134.0)}), listed({Value((-60.0)), Value(150.0)}), listed({Value((-115.0)), Value(147.0)})}; call(G.pp_4002, undefined, t202832, uint32_t(8)); }), TX(2645), Value(0.5)}; invoke(t202830, NM(201), SITE(134472), t202831, uint32_t(3)); }); });
return undefined;
}
// function 120910
Value w15337(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_91511 = c.fn->held_()[0];   
for (Walk t203307(listed({Value((-72.0)), Value((-40.0)), Value(18.0), Value(52.0)})); t203307.next();) { Value x_91513 = t203307.now();
(void)({ const Value t203308 = P15_91511; ({ const Value t203309[] = {({ const Value t203310[] = {x_91513, Value(210.0), add(x_91513, Value(24.0)), Value(246.0), Value(6.0)}; call(G.bx2_4003, undefined, t203310, uint32_t(5)); }), listed({Value(22.0), Value(27.0), Value(31.0)}), Value(0.8)}; invoke(t203308, NM(201), SITE(134600), t203309, uint32_t(3)); }); });
}
return undefined;
}
// first 121156
Value w15356(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91545 = c[0]; Value back5_91546 = c[1]; 
Value t_91547 = TX(9121);
if (truthy(back5_91546)) {
(void)({ const Value t203521[] = {P15_91545, Value(80.0), Value(140.0), Value(20.0), Value(16.0), TX(2594), Value(true)}; call(G.ears2_4019, undefined, t203521, uint32_t(7)); });
}
(void)({ const Value t203522 = P15_91545; ({ const Value t203523[] = {TX(9122), Value(2.6), TX(2594), Value(1.0)}; invoke(t203522, NM(569), SITE(134656), t203523, uint32_t(4)); }); });
Value men_91548 = (truthy(back5_91546) ? listed({listed({Value((-46.0)), Value(200.0), listed({Value(120.0), Value(104.0), Value(74.0)})}), listed({Value(2.0), Value(203.0), listed({Value(92.0), Value(104.0), Value(84.0)})}), listed({Value(48.0), Value(199.0), listed({Value(150.0), Value(132.0), Value(100.0)})})}) : listed({listed({Value((-46.0)), Value(186.0), listed({Value(96.0), Value(106.0), Value(84.0)}), Value(0.0)}), listed({Value(44.0), Value(184.0), listed({Value(122.0), Value(108.0), Value(78.0)}), Value(1.0)}), listed({Value((-2.0)), Value(206.0), listed({Value(150.0), Value(132.0), Value(100.0)}), Value(2.0)})}));
Value hats_91549 = listed({listed({Value(176.0), Value(158.0), Value(112.0)}), listed({Value(110.0), Value(104.0), Value(78.0)}), listed({Value(206.0), Value(196.0), Value(168.0)})});
(void)({ const Value t203524 = men_91548; ({ const Value t203525[] = {Value(function(w15357, "", 2, {P15_91545, back5_91546, hats_91549}, 2))}; invoke(t203524, NM(21), SITE(134657), t203525, uint32_t(1)); }); });
if (truthy(back5_91546)) {
for (Walk t203526(listed({Value((-46.0)), Value(2.0), Value(48.0)})); t203526.next();) { Value x_91555 = t203526.now();
{
(void)({ const Value t203527 = P15_91545; ({ const Value t203528[] = {({ const Value t203529[] = {Value((num(x_91555) - 22.0)), Value(136.0), add(x_91555, Value(22.0)), Value(182.0), Value(6.0)}; call(G.bx2_4003, undefined, t203529, uint32_t(5)); }), listed({Value(94.0), Value(72.0), Value(50.0)})}; invoke(t203527, NM(201), SITE(134658), t203528, uint32_t(2)); }); });
(void)({ const Value t203530 = P15_91545; ({ const Value t203531[] = {({ const Value t203532[] = {Value((num(x_91555) - 22.0)), Value(136.0), add(x_91555, Value(22.0)), Value(182.0), Value(6.0)}; call(G.bx2_4003, undefined, t203532, uint32_t(5)); }), Value(136.0), Value(182.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.08)})})}; invoke(t203530, NM(265), SITE(134659), t203531, uint32_t(4)); }); });
}
}
}
(void)({ const Value t203533 = P15_91545; ({ const Value t203534[] = {t_91547, listed({Value(150.0), Value(138.0), Value(104.0)})}; invoke(t203533, NM(201), SITE(134660), t203534, uint32_t(2)); }); });
(void)({ const Value t203535 = P15_91545; ({ const Value t203536[] = {t_91547, Value(256.0), Value(272.0), listed({listed({Value(0.0), TX(242), Value(0.45)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t203535, NM(265), SITE(134661), t203536, uint32_t(4)); }); });
(void)({ const Value t203537 = P15_91545; ({ const Value t203538[] = {t_91547, Value(0.5), TX(242), Value(0.5)}; invoke(t203537, NM(203), SITE(134662), t203538, uint32_t(4)); }); });
return undefined;
}
// back 124224
Value w15590(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92132 = c[0]; 
Value d_92133 = ({ const Value t206951[] = {Value(66.0), Value(72.0), Value(176.0), Value(70.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan2_4005, undefined, t206951, uint32_t(7)); });
(void)({ const Value t206952 = P15_92132; ({ const Value t206953[] = {d_92133, Value(0.8), TX(2589), Value(0.8)}; invoke(t206952, NM(203), SITE(135745), t206953, uint32_t(4)); }); });
(void)({ const Value t206954 = P15_92132; ({ const Value t206955[] = {d_92133, Value(66.0), Value(176.0), listed({listed({Value(0.0), TX(242), Value(0.2)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t206954, NM(265), SITE(135746), t206955, uint32_t(4)); }); });
for (Walk t206956(listed({Value(100.0), Value(136.0)})); t206956.next();) { Value y_92135 = t206956.now();
(void)({ const Value t206957 = P15_92132; ({ const Value t206958[] = {glue({TX(9320), y_92135, TX(9321), y_92135}), Value(1.2), TX(2589), Value(0.7)}; invoke(t206957, NM(203), SITE(135747), t206958, uint32_t(4)); }); });
}
(void)({ const Value t206959 = P15_92132; ({ const Value t206960[] = {({ const Value t206961[] = {Value((-16.0)), Value(84.0), Value(16.0), Value(90.0), Value(2.0)}; call(G.bx2_4003, undefined, t206961, uint32_t(5)); }), TX(2594)}; invoke(t206959, NM(201), SITE(135748), t206960, uint32_t(2)); }); });
(void)({ const Value t206962 = P15_92132; ({ const Value t206963[] = {({ const Value t206964[] = {Value(54.0), Value(60.0), Value(60.0), Value(172.0), Value(2.0)}; call(G.bx2_4003, undefined, t206964, uint32_t(5)); }), TX(2645)}; invoke(t206962, NM(126), SITE(135749), t206963, uint32_t(2)); }); });
Value h4_92134 = TX(9322);
(void)({ const Value t206965 = P15_92132; ({ const Value t206966[] = {h4_92134, Value(13.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(1.0)}; invoke(t206965, NM(203), SITE(135750), t206966, uint32_t(4)); }); });
(void)({ const Value t206967 = P15_92132; ({ const Value t206968[] = {h4_92134, Value(8.0), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t206967, NM(203), SITE(135751), t206968, uint32_t(4)); }); });
(void)({ const Value t206969[] = {P15_92132, TX(47), ({ const Value t206970[] = {Value(74.0), Value(80.0), Value(82.0), Value(108.0), Value(3.0)}; call(G.bx2_4003, undefined, t206970, uint32_t(5)); })}; call(G.strip2_4122, undefined, t206969, uint32_t(3)); });
(void)({ const Value t206971[] = {P15_92132, TX(1946), ({ const Value t206972[] = {Value(74.0), Value(70.0), Value(82.0), Value(77.0), Value(2.0)}; call(G.bx2_4003, undefined, t206972, uint32_t(5)); })}; call(G.strip2_4122, undefined, t206971, uint32_t(3)); });
(void)({ const Value t206973[] = {P15_92132, ({ const Value t206974[] = {Value((-86.0)), Value(42.0), Value(86.0), Value(60.0)}; call(G.bx2_4003, undefined, t206974, uint32_t(4)); }), Value(function(w15591, "", 0, {P15_92132}, 2))}; call(G.inside10_4010, undefined, t206973, uint32_t(3)); });
(void)({ const Value t206975 = P15_92132; ({ const Value t206976[] = {({ const Value t206977[] = {Value(186.0), Value(54.0), Value(206.0), Value(48.0), Value(5.0)}; call(G.pan2_4005, undefined, t206977, uint32_t(5)); }), TX(2594)}; invoke(t206975, NM(201), SITE(135752), t206976, uint32_t(2)); }); });
(void)({ const Value t206978[] = {P15_92132, Value((-44.0)), Value(44.0), Value(189.0), Value(203.0), Value(3.0)}; call(G.vents2_4066, undefined, t206978, uint32_t(6)); });
(void)f4961(P15_92132);
return undefined;
}
// first 124410
Value w15608(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92166 = c[0]; 
(void)({ const Value t207151 = P15_92166; ({ const Value t207152[] = {TX(9330), Value(2.8), TX(2632), Value(1.0)}; invoke(t207151, NM(203), SITE(135801), t207152, uint32_t(4)); }); });
(void)({ const Value t207153 = P15_92166; ({ const Value t207154[] = {({ const Value t207155[] = {listed({Value(62.0), Value(98.0)}), listed({Value(80.0), Value(98.0)}), listed({Value(94.0), Value(150.0)}), listed({Value(74.0), Value(150.0)})}; call(G.pp_4002, undefined, t207155, uint32_t(4)); }), TX(2594)}; invoke(t207153, NM(126), SITE(135802), t207154, uint32_t(2)); }); });
return undefined;
}
// m 124574
Value w15627(const Call& c) { Globals& G = *now_; (void)c;     Value t_92199 = c[0]; 
return ({ const Value t207293[] = {add(TX(1494), t_92199), Value(function(w15628, "", 0, {t_92199}, 2))}; call(G.memo_4131, undefined, t207293, uint32_t(2)); });
}
// dash 125924
Value w15676(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92527 = c[0]; 
(void)({ const Value t210140 = P15_92527; ({ const Value t210141[] = {({ const Value t210142[] = {TX(9959)}; call(G.s_4134, undefined, t210142, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t210140, NM(201), SITE(136830), t210141, uint32_t(2)); }); });
(void)({ const Value t210143 = P15_92527; ({ const Value t210144[] = {({ const Value t210145[] = {TX(9960)}; call(G.s_4134, undefined, t210145, uint32_t(1)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t210143, NM(201), SITE(136831), t210144, uint32_t(2)); }); });
(void)({ const Value t210146 = P15_92527; ({ const Value t210147[] = {({ const Value t210148[] = {TX(9960)}; call(G.s_4134, undefined, t210148, uint32_t(1)); }), Value((-49.0)), Value((-19.0)), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.7), TX(242), Value(0.0)}), listed({Value(1.0), TX(242), Value(0.5)})})}; invoke(t210146, NM(265), SITE(136832), t210147, uint32_t(4)); }); });
(void)({ const Value t210149 = P15_92527; ({ const Value t210150[] = {({ const Value t210151[] = {TX(9961)}; call(G.s_4134, undefined, t210151, uint32_t(1)); }), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.7)}; invoke(t210149, NM(203), SITE(136833), t210150, uint32_t(4)); }); });
Value R4_92528 = ({ const Value t210152[] = {TX(9962)}; call(G.s_4134, undefined, t210152, uint32_t(1)); });
(void)({ const Value t210153 = P15_92527; ({ const Value t210154[] = {R4_92528, listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t210153, NM(201), SITE(136834), t210154, uint32_t(2)); }); });
(void)({ const Value t210155 = P15_92527; ({ const Value t210156[] = {R4_92528, Value((-20.2)), Value((-12.8)), listed({listed({Value(0.0), TX(242), Value(0.7)}), listed({Value(0.55), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.25)}), listed({Value(0.85), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.5)})})}; invoke(t210155, NM(265), SITE(136835), t210156, uint32_t(4)); }); });
for (Walk t210157(listed({Value((-30.0)), Value(22.0), Value(74.0)})); t210157.next();) { Value x_92530 = t210157.now();
(void)({ const Value t210158 = P15_92527; ({ const Value t210159[] = {glue({TX(260), x_92530, TX(9963)}), Value(0.3), TX(242), Value(0.6)}; invoke(t210158, NM(203), SITE(136836), t210159, uint32_t(4)); }); });
}
Value A3_92529 = ({ const Value t210160[] = {TX(9964)}; call(G.s_4134, undefined, t210160, uint32_t(1)); });
(void)({ const Value t210161 = P15_92527; ({ const Value t210162[] = {A3_92529, listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t210161, NM(201), SITE(136837), t210162, uint32_t(2)); }); });
(void)({ const Value t210163 = P15_92527; ({ const Value t210164[] = {A3_92529, Value((-40.0)), Value((-22.0)), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.5), TX(242), Value(0.02)}), listed({Value(1.0), TX(263), Value(0.25)})})}; invoke(t210163, NM(265), SITE(136838), t210164, uint32_t(4)); }); });
(void)({ const Value t210165 = P15_92527; ({ const Value t210166[] = {A3_92529, Value(0.4), TX(242), Value(0.7)}; invoke(t210165, NM(203), SITE(136839), t210166, uint32_t(4)); }); });
(void)({ const Value t210167 = P15_92527; ({ const Value t210168[] = {({ const Value t210169[] = {Value((-31.0)), Value((-28.4)), Value(17.0), Value(11.0), Value(0.8)}; call(G.box5_4138, undefined, t210169, uint32_t(5)); }), listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t210167, NM(201), SITE(136840), t210168, uint32_t(2)); }); });
(void)({ const Value t210170 = P15_92527; ({ const Value t210171[] = {({ const Value t210172[] = {Value((-31.0)), Value((-28.4)), Value(17.0), Value(11.0), Value(0.8)}; call(G.box5_4138, undefined, t210172, uint32_t(5)); }), Value((-34.0)), Value((-23.0)), listed({listed({Value(0.0), TX(242), Value(0.35)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t210170, NM(265), SITE(136841), t210171, uint32_t(4)); }); });
(void)({ const Value t210173 = P15_92527; ({ const Value t210174[] = {({ const Value t210175[] = {Value((-34.4)), Value((-26.6)), Value(2.3)}; call(G.ring4_4137, undefined, t210175, uint32_t(3)); }), TX(242)}; invoke(t210173, NM(201), SITE(136842), t210174, uint32_t(2)); }); });
(void)({ const Value t210176 = P15_92527; ({ const Value t210177[] = {({ const Value t210178[] = {Value((-34.4)), Value((-26.6)), Value(1.8)}; call(G.ring4_4137, undefined, t210178, uint32_t(3)); }), TX(46)}; invoke(t210176, NM(201), SITE(136843), t210177, uint32_t(2)); }); });
(void)({ const Value t210179 = P15_92527; ({ const Value t210180[] = {({ const Value t210181[] = {Value((-27.0)), Value((-26.6)), Value(1.8)}; call(G.ring4_4137, undefined, t210181, uint32_t(3)); }), TX(242)}; invoke(t210179, NM(201), SITE(136844), t210180, uint32_t(2)); }); });
(void)({ const Value t210182 = P15_92527; ({ const Value t210183[] = {TX(9965), Value(0.9), TX(1523), Value(1.0)}; invoke(t210182, NM(203), SITE(136845), t210183, uint32_t(4)); }); });
(void)({ const Value t210184 = P15_92527; ({ const Value t210185[] = {({ const Value t210186[] = {Value((-31.0)), Value((-31.4)), Value(1.7)}; call(G.ring4_4137, undefined, t210186, uint32_t(3)); }), TX(242)}; invoke(t210184, NM(201), SITE(136846), t210185, uint32_t(2)); }); });
(void)({ const Value t210187 = P15_92527; ({ const Value t210188[] = {({ const Value t210189[] = {Value((-31.0)), Value((-31.4)), Value(1.1)}; call(G.ring4_4137, undefined, t210189, uint32_t(3)); }), TX(1523)}; invoke(t210187, NM(201), SITE(136847), t210188, uint32_t(2)); }); });
for (Walk t210190(listed({listed({Value((-38.0)), Value((-24.4))}), listed({Value((-24.0)), Value((-24.4))}), listed({Value((-38.0)), Value((-32.4))}), listed({Value((-24.0)), Value((-32.4))})})); t210190.next();) { const Value t210191 = listOf(t210190.now()); Value x_92531 = element(t210191, 0.0); Value y_92532 = element(t210191, 1.0);
(void)({ const Value t210192 = P15_92527; ({ const Value t210193[] = {({ const Value t210194[] = {x_92531, y_92532, Value(0.5)}; call(G.ring4_4137, undefined, t210194, uint32_t(3)); }), TX(242)}; invoke(t210192, NM(201), SITE(136848), t210193, uint32_t(2)); }); });
}
for (Walk t210195(listed({Value(22.0), Value(30.0), Value(54.0), Value(62.0)})); t210195.next();) { Value x_92533 = t210195.now();
{
(void)({ const Value t210196 = P15_92527; ({ const Value t210197[] = {({ const Value t210198[] = {x_92533, Value((-43.6)), Value(3.0), Value(5.0), Value(0.5)}; call(G.box5_4138, undefined, t210198, uint32_t(5)); }), TX(242)}; invoke(t210196, NM(201), SITE(136849), t210197, uint32_t(2)); }); });
(void)({ const Value t210199 = P15_92527; ({ const Value t210200[] = {({ const Value t210201[] = {x_92533, Value((-43.6)), Value(3.0), Value(5.0), Value(0.5)}; call(G.box5_4138, undefined, t210201, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.8)}; invoke(t210199, NM(203), SITE(136850), t210200, uint32_t(4)); }); });
}
}
(void)({ const Value t210202 = P15_92527; ({ const Value t210203[] = {({ const Value t210204[] = {Value(42.0), Value((-43.8)), Value(1.9)}; call(G.ring4_4137, undefined, t210204, uint32_t(3)); }), listed({Value(214.0), Value(218.0), Value(220.0)})}; invoke(t210202, NM(201), SITE(136851), t210203, uint32_t(2)); }); });
(void)({ const Value t210205 = P15_92527; ({ const Value t210206[] = {({ const Value t210207[] = {Value(80.0), Value((-30.0)), Value(4.6)}; call(G.ring4_4137, undefined, t210207, uint32_t(3)); }), TX(242)}; invoke(t210205, NM(201), SITE(136852), t210206, uint32_t(2)); }); });
(void)({ const Value t210208 = P15_92527; ({ const Value t210209[] = {({ const Value t210210[] = {Value(80.0), Value((-30.0)), Value(4.6)}; call(G.ring4_4137, undefined, t210210, uint32_t(3)); }), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.8)}; invoke(t210208, NM(203), SITE(136853), t210209, uint32_t(4)); }); });
(void)({ const Value t210211 = P15_92527; ({ const Value t210212[] = {({ const Value t210213[] = {TX(9966)}; call(G.s_4134, undefined, t210213, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t210211, NM(201), SITE(136854), t210212, uint32_t(2)); }); });
(void)({ const Value t210214 = P15_92527; ({ const Value t210215[] = {({ const Value t210216[] = {Value(0.0), Value((-37.0)), Value(13.0), Value(3.6), Value(0.8)}; call(G.box5_4138, undefined, t210216, uint32_t(5)); }), TX(2615)}; invoke(t210214, NM(201), SITE(136855), t210215, uint32_t(2)); }); });
(void)({ const Value t210217 = P15_92527; ({ const Value t210218[] = {({ const Value t210219[] = {Value(0.0), Value((-37.0)), Value(13.0), Value(3.6), Value(0.8)}; call(G.box5_4138, undefined, t210219, uint32_t(5)); }), Value(0.35), TX(242), Value(0.7)}; invoke(t210217, NM(203), SITE(136856), t210218, uint32_t(4)); }); });
(void)({ const Value t210220 = P15_92527; ({ const Value t210221[] = {({ const Value t210222[] = {Value(0.0), Value((-24.8)), Value(11.4)}; call(G.ring4_4137, undefined, t210222, uint32_t(3)); }), TX(1523)}; invoke(t210220, NM(201), SITE(136857), t210221, uint32_t(2)); }); });
(void)({ const Value t210223 = P15_92527; ({ const Value t210224[] = {({ const Value t210225[] = {Value(0.0), Value((-24.8)), Value(11.4)}; call(G.ring4_4137, undefined, t210225, uint32_t(3)); }), Value((-36.2)), Value((-13.4)), listed({listed({Value(0.0), TX(242), Value(0.55)}), listed({Value(0.4), TX(242), Value(0.15)}), listed({Value(0.62), TX(263), Value(0.5)}), listed({Value(0.78), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t210223, NM(265), SITE(136858), t210224, uint32_t(4)); }); });
(void)({ const Value t210226 = P15_92527; ({ const Value t210227[] = {({ const Value t210228[] = {Value(0.0), Value((-24.8)), Value(11.4)}; call(G.ring4_4137, undefined, t210228, uint32_t(3)); }), Value(0.4), TX(242), Value(0.8)}; invoke(t210226, NM(203), SITE(136859), t210227, uint32_t(4)); }); });
(void)({ const Value t210229 = P15_92527; ({ const Value t210230[] = {({ const Value t210231[] = {Value(0.0), Value((-24.8)), Value(10.0)}; call(G.ring4_4137, undefined, t210231, uint32_t(3)); }), TX(242)}; invoke(t210229, NM(201), SITE(136860), t210230, uint32_t(2)); }); });
(void)({ const Value t210232 = P15_92527; ({ const Value t210233[] = {({ const Value t210234[] = {TX(9967)}; call(G.s_4134, undefined, t210234, uint32_t(1)); }), TX(242)}; invoke(t210232, NM(201), SITE(136861), t210233, uint32_t(2)); }); });
(void)({ const Value t210235 = P15_92527; ({ const Value t210236[] = {({ const Value t210237[] = {TX(9968)}; call(G.s_4134, undefined, t210237, uint32_t(1)); }), TX(242)}; invoke(t210235, NM(201), SITE(136862), t210236, uint32_t(2)); }); });
(void)({ const Value t210238 = P15_92527; ({ const Value t210239[] = {({ const Value t210240[] = {TX(9969)}; call(G.s_4134, undefined, t210240, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t210238, NM(201), SITE(136863), t210239, uint32_t(2)); }); });
return undefined;
}
// tube7 126374
Value f15690(Value d_92657, double w_92658, Value P15_92651) { 
(void)({ const Value t211133 = P15_92651; ({ const Value t211134[] = {d_92657, Value((w_92658 + 0.6)), TX(242), Value(0.35)}; invoke(t211133, NM(203), SITE(137183), t211134, uint32_t(4)); }); });
(void)({ const Value t211135 = P15_92651; ({ const Value t211136[] = {d_92657, Value(w_92658), listed({Value(168.0), Value(173.0), Value(176.0)}), Value(1.0)}; invoke(t211135, NM(203), SITE(137184), t211136, uint32_t(4)); }); });
(void)({ const Value t211137 = P15_92651; ({ const Value t211138[] = {d_92657, Value((w_92658 * 0.72)), listed({Value(204.0), Value(208.0), Value(210.0)}), Value(1.0)}; invoke(t211137, NM(203), SITE(137185), t211138, uint32_t(4)); }); });
(void)({ const Value t211139 = P15_92651; ({ const Value t211140[] = {d_92657, Value((w_92658 * 0.3)), listed({Value(236.0), Value(239.0), Value(240.0)}), Value(0.8)}; invoke(t211139, NM(203), SITE(137186), t211140, uint32_t(4)); }); });
return undefined;
}
// box6 126770
Value w15714(const Call& c) { (void)c;     Value x_92791 = c[0]; Value y_92792 = c[1]; Value w_92793 = c[2]; Value h4_92794 = c[3]; Value t211805 = c[4]; if (t211805.undef()) t211805 = Value(0.0); Value q2_92795 = t211805; 
return (truthy(q2_92795) ? glue({TX(260), add(x_92791, q2_92795), TX(1), y_92792, TX(2590), Value((num(w_92793) - (2.0 * num(q2_92795)))), TX(9006), q2_92795, TX(1), q2_92795, TX(10236), q2_92795, TX(1), q2_92795, TX(2591), Value((num(h4_92794) - (2.0 * num(q2_92795)))), TX(9006), q2_92795, TX(1), q2_92795, TX(10236), Value((-num(q2_92795))), TX(1), q2_92795, TX(2590), Value(((2.0 * num(q2_92795)) - num(w_92793))), TX(9006), q2_92795, TX(1), q2_92795, TX(10236), Value((-num(q2_92795))), TX(1), Value((-num(q2_92795))), TX(2591), Value(((2.0 * num(q2_92795)) - num(h4_92794))), TX(9006), q2_92795, TX(1), q2_92795, TX(10236), q2_92795, TX(1), Value((-num(q2_92795))), TX(262)}) : glue({TX(260), x_92791, TX(1), y_92792, TX(2590), w_92793, TX(2591), h4_92794, TX(2590), Value((-num(w_92793))), TX(262)}));
}
// vent4 129202
Value w15825(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93382 = c[0]; Value x_93383 = c[1]; Value y_93384 = c[2]; Value r_93385 = c[3]; Value t216675 = c[4]; if (t216675.undef()) t216675 = TX(2594); Value rim4_93386 = t216675; 
(void)({ const Value t216676 = P15_93382; ({ const Value t216677[] = {({ const Value t216678[] = {x_93383, y_93384, r_93385}; call(G.ell_4212, undefined, t216678, uint32_t(3)); }), TX(242)}; invoke(t216676, NM(201), SITE(139025), t216677, uint32_t(2)); }); });
(void)({ const Value t216679 = P15_93382; ({ const Value t216680[] = {({ const Value t216681[] = {x_93383, y_93384, r_93385}; call(G.ell_4212, undefined, t216681, uint32_t(3)); }), Value(1.0), rim4_93386, Value(1.0)}; invoke(t216679, NM(203), SITE(139026), t216680, uint32_t(4)); }); });
for (Walk t216682(listed({Value((-0.5)), Value(0.0), Value(0.5)})); t216682.next();) { Value q2_93387 = t216682.now();
(void)({ const Value t216683 = P15_93382; ({ const Value t216684[] = {glue({TX(260), Value(((num(x_93383) - (num(r_93385) * std::sqrt((1.0 - (num(q2_93387) * num(q2_93387)))))) + 0.8)), TX(1), add(y_93384, Value((num(q2_93387) * num(r_93385)))), TX(241), Value((num(add(x_93383, Value((num(r_93385) * std::sqrt((1.0 - (num(q2_93387) * num(q2_93387)))))))) - 0.8)), TX(1), add(y_93384, Value((num(q2_93387) * num(r_93385))))}), Value(0.6), TX(2616), Value(0.6)}; invoke(t216683, NM(203), SITE(139027), t216684, uint32_t(4)); }); });
}
(void)({ const Value t216685 = P15_93382; ({ const Value t216686[] = {glue({TX(260), x_93383, TX(1), Value(((num(y_93384) - num(r_93385)) + 1.0)), TX(2591), Value(((2.0 * num(r_93385)) - 2.0))}), Value(0.6), TX(2616), Value(0.6)}; invoke(t216685, NM(203), SITE(139028), t216686, uint32_t(4)); }); });
return undefined;
}
// dash 129325
Value w15830(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93413 = c[0]; 
(void)({ const Value t216874 = P15_93413; ({ const Value t216875[] = {TX(11172), listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t216874, NM(201), SITE(139105), t216875, uint32_t(2)); }); });
(void)({ const Value t216876 = P15_93413; ({ const Value t216877[] = {TX(11173), Value((-20.0)), Value((-12.0)), listed({listed({Value(0.0), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.75)})})}; invoke(t216876, NM(265), SITE(139106), t216877, uint32_t(4)); }); });
(void)({ const Value t216878 = P15_93413; ({ const Value t216879[] = {TX(11174), TX(242)}; invoke(t216878, NM(201), SITE(139107), t216879, uint32_t(2)); }); });
(void)({ const Value t216880 = P15_93413; ({ const Value t216881[] = {TX(11175), Value(0.6), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t216880, NM(203), SITE(139108), t216881, uint32_t(4)); }); });

(void)f15831(30.0, (-24.0), 9.0, 8.0, P15_93413);
(void)({ const Value t216882 = P15_93413; ({ const Value t216883[] = {TX(11176), Value((-60.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(104.0), Value(110.0), Value(114.0)})}), listed({Value(1.0), listed({Value(158.0), Value(164.0), Value(167.0)})})})}; invoke(t216882, NM(265), SITE(139109), t216883, uint32_t(4)); }); });
(void)({ const Value t216884 = P15_93413; ({ const Value t216885[] = {TX(11177), Value(0.5), TX(242), Value(0.6)}; invoke(t216884, NM(203), SITE(139110), t216885, uint32_t(4)); }); });
(void)f15831((-47.0), (-22.0), 12.4, 5.0, P15_93413);
(void)f15831((-33.6), (-22.0), 12.4, 5.0, P15_93413);
(void)f15831((-73.0), (-22.6), 9.4, 5.6, P15_93413);
for (Walk t216886(listed({Value((-48.0)), Value((-40.4)), Value((-32.8))})); t216886.next();) { Value x_93420 = t216886.now();
{
(void)({ const Value t216887 = P15_93413; ({ const Value t216888[] = {({ const Value t216889[] = {x_93420, Value((-29.4)), Value(3.0)}; call(G.ell_4212, undefined, t216889, uint32_t(3)); }), TX(242)}; invoke(t216887, NM(201), SITE(139111), t216888, uint32_t(2)); }); });
(void)({ const Value t216890 = P15_93413; ({ const Value t216891[] = {({ const Value t216892[] = {x_93420, Value((-29.4)), Value(2.1)}; call(G.ell_4212, undefined, t216892, uint32_t(3)); }), TX(2594)}; invoke(t216890, NM(201), SITE(139112), t216891, uint32_t(2)); }); });
(void)({ const Value t216893 = P15_93413; ({ const Value t216894[] = {glue({TX(260), x_93420, TX(11178), add(x_93420, Value(0.9)), TX(11179)}), Value(0.4), TX(2632), Value(0.9)}; invoke(t216893, NM(203), SITE(139113), t216894, uint32_t(4)); }); });
}
}
(void)({ const Value t216895 = P15_93413; ({ const Value t216896[] = {({ const Value t216897[] = {Value((-40.4)), Value((-36.4)), Value(21.0), Value(5.0), Value(0.8)}; call(G.box7_4213, undefined, t216897, uint32_t(5)); }), TX(242)}; invoke(t216895, NM(201), SITE(139114), t216896, uint32_t(2)); }); });
(void)({ const Value t216898 = P15_93413; ({ const Value t216899[] = {({ const Value t216900[] = {Value((-40.4)), Value((-42.4)), Value(21.0), Value(5.2), Value(0.8)}; call(G.box7_4213, undefined, t216900, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t216898, NM(201), SITE(139115), t216899, uint32_t(2)); }); });
(void)({ const Value t216901 = P15_93413; ({ const Value t216902[] = {({ const Value t216903[] = {Value((-40.4)), Value((-41.4)), Value(9.0), Value(1.8), Value(0.3)}; call(G.box7_4213, undefined, t216903, uint32_t(5)); }), TX(242)}; invoke(t216901, NM(201), SITE(139116), t216902, uint32_t(2)); }); });
(void)({ const Value t216904 = P15_93413; ({ const Value t216905[] = {({ const Value t216906[] = {Value((-47.6)), Value((-48.0)), Value(1.8)}; call(G.ell_4212, undefined, t216906, uint32_t(3)); }), TX(46)}; invoke(t216904, NM(201), SITE(139117), t216905, uint32_t(2)); }); });
(void)({ const Value t216907 = P15_93413; ({ const Value t216908[] = {({ const Value t216909[] = {Value((-38.0)), Value((-52.0)), Value(6.6)}; call(G.ell_4212, undefined, t216909, uint32_t(3)); }), TX(242)}; invoke(t216907, NM(201), SITE(139118), t216908, uint32_t(2)); }); });
(void)({ const Value t216910 = P15_93413; ({ const Value t216911[] = {({ const Value t216912[] = {Value((-38.0)), Value((-52.0)), Value(6.6)}; call(G.ell_4212, undefined, t216912, uint32_t(3)); }), Value(0.7), TX(2632), Value(0.9)}; invoke(t216910, NM(203), SITE(139119), t216911, uint32_t(4)); }); });
(void)({ const Value t216913 = P15_93413; ({ const Value t216914[] = {TX(11180), Value(1.4), TX(2615), Value(1.0)}; invoke(t216913, NM(203), SITE(139120), t216914, uint32_t(4)); }); });
(void)({ const Value t216915 = P15_93413; ({ const Value t216916[] = {({ const Value t216917[] = {Value((-39.6)), Value((-44.0)), Value(2.1), Value(3.0)}; call(G.ell_4212, undefined, t216917, uint32_t(4)); }), Value((-47.0)), Value((-41.0)), listed({listed({Value(0.0), TX(2616)}), listed({Value(1.0), TX(1523)})})}; invoke(t216915, NM(265), SITE(139121), t216916, uint32_t(4)); }); });
(void)({ const Value t216918 = P15_93413; ({ const Value t216919[] = {TX(11181), Value(0.5), TX(242), Value(0.7)}; invoke(t216918, NM(203), SITE(139122), t216919, uint32_t(4)); }); });
(void)({ const Value t216920[] = {P15_93413, Value((-52.0)), Value(20.0)}; call(G.mirror7_4218, undefined, t216920, uint32_t(3)); });
return undefined;
}
// front 131130
Value w15915(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93866 = c[0]; 
(void)({ const Value t219975 = P15_93866; ({ const Value t219976[] = {Value(74.0), Value(32.7), Value(24.6)}; invoke(t219975, NM(582), SITE(140343), t219976, uint32_t(3)); }); });
(void)({ const Value t219977 = P15_93866; ({ const Value t219978[] = {TX(11839), TX(242)}; invoke(t219977, NM(201), SITE(140344), t219978, uint32_t(2)); }); });
(void)({ const Value t219979 = P15_93866; ({ const Value t219980[] = {TX(11840), TX(1857)}; invoke(t219979, NM(201), SITE(140345), t219980, uint32_t(2)); }); });
(void)({ const Value t219981 = P15_93866; ({ const Value t219982[] = {TX(11841), TX(1517)}; invoke(t219981, NM(126), SITE(140346), t219982, uint32_t(2)); }); });
Value O2_93867 = ({ const Value t219983[] = {listed({listed({Value(70.0), Value(12.6), Value(1.0)}), listed({Value(80.0), Value(13.4)}), listed({Value(86.4), Value(18.0)}), listed({Value(88.0), Value(27.0)}), listed({Value(89.0), Value(38.0)}), listed({Value(89.2), Value(50.0)}), listed({Value(87.6), Value(60.0)}), listed({Value(84.4), Value(69.0)}), listed({Value(80.0), Value(77.4)}), listed({Value(74.0), Value(86.0)}), listed({Value(66.4), Value(94.6), Value(1.0)}), listed({Value(60.0), Value(105.6)}), listed({Value(53.2), Value(119.0)}), listed({Value(47.4), Value(129.0)}), listed({Value(40.6), Value(133.4)}), listed({Value(22.0), Value(135.4)}), listed({Value(0.0), Value(136.0)})})}; call(G.hull5_4242, undefined, t219983, uint32_t(1)); });
(void)({ const Value t219984[] = {P15_93866, O2_93867, Value(89.2), Value(136.0), made(SHAPE(2144), {Value(0.3)})}; call(G.shell3_4246, undefined, t219984, uint32_t(5)); });
(void)({ const Value t219985[] = {P15_93866, ({ const Value t219986[] = {listed({listed({Value(0.0), Value(96.4)}), listed({Value(40.0), Value(95.4)}), listed({Value(62.4), Value(93.6), Value(1.0)}), listed({Value(63.8), Value(96.0), Value(1.0)}), listed({Value(54.6), Value(114.0)}), listed({Value(47.6), Value(126.4)}), listed({Value(44.0), Value(129.4)}), listed({Value(38.0), Value(130.8)}), listed({Value(0.0), Value(132.4)})})}; call(G.hull5_4242, undefined, t219986, uint32_t(1)); }), ({ const Value t219987[] = {listed({listed({Value(0.0), Value(97.8)}), listed({Value(40.0), Value(96.8)}), listed({Value(60.6), Value(95.2), Value(1.0)}), listed({Value(52.0), Value(112.0)}), listed({Value(45.4), Value(124.4)}), listed({Value(42.0), Value(127.2)}), listed({Value(36.0), Value(128.6)}), listed({Value(0.0), Value(130.2)})})}; call(G.hull5_4242, undefined, t219987, uint32_t(1)); }), Value(96.0), Value(130.0), listed({listed({Value(17.0), Value(97.0), Value(21.0), Value(15.0)})})}; call(G.pane7_4247, undefined, t219985, uint32_t(6)); });
(void)({ const Value t219988 = P15_93866; ({ const Value t219989[] = {TX(11842), Value(0.9), TX(242)}; invoke(t219988, NM(203), SITE(140347), t219989, uint32_t(3)); }); });
(void)({ const Value t219990 = P15_93866; ({ const Value t219991[] = {TX(11843), Value(0.9), TX(242)}; invoke(t219990, NM(203), SITE(140348), t219991, uint32_t(3)); }); });
(void)({ const Value t219992 = P15_93866; ({ const Value t219993[] = {({ const Value t219994[] = {listed({listed({Value(0.0), Value(68.0)}), listed({Value(44.0), Value(67.2)}), listed({Value(74.0), Value(71.6), Value(1.0)}), listed({Value(70.4), Value(82.0)}), listed({Value(62.0), Value(92.6), Value(1.0)}), listed({Value(40.0), Value(94.6)}), listed({Value(0.0), Value(95.6)})})}; call(G.hull5_4242, undefined, t219994, uint32_t(1)); }), Value(67.0), Value(95.6), listed({listed({Value(0.0), TX(1456), Value(0.7)}), listed({Value(0.45), TX(1456), Value(0.28)}), listed({Value(1.0), TX(1517), Value(0.25)})})}; invoke(t219992, NM(265), SITE(140349), t219993, uint32_t(4)); }); });
(void)({ const Value t219995 = P15_93866; ({ const Value t219996[] = {TX(11844), Value(0.5), TX(2589), Value(0.8)}; invoke(t219995, NM(569), SITE(140350), t219996, uint32_t(4)); }); });
(void)({ const Value t219997 = P15_93866; ({ const Value t219998[] = {TX(11845), TX(1517), Value(0.5)}; invoke(t219997, NM(126), SITE(140351), t219998, uint32_t(3)); }); });
(void)({ const Value t219999 = P15_93866; ({ const Value t220000[] = {TX(11846), Value(0.8), TX(1456), Value(0.6)}; invoke(t219999, NM(569), SITE(140352), t220000, uint32_t(4)); }); });
(void)({ const Value t220001 = P15_93866; ({ const Value t220002[] = {TX(11847), Value(66.0), Value(93.0), listed({listed({Value(0.0), TX(1456), Value(0.1)}), listed({Value(1.0), TX(1456), Value(0.5)})})}; invoke(t220001, NM(1869), SITE(140353), t220002, uint32_t(4)); }); });
(void)({ const Value t220003 = P15_93866; ({ const Value t220004[] = {({ const Value t220005[] = {listed({listed({Value(0.0), Value(52.8)}), listed({Value(36.0), Value(52.8)}), listed({Value(42.0), Value(54.0)}), listed({Value(44.6), Value(58.0), Value(1.0)}), listed({Value(43.0), Value(67.4), Value(1.0)}), listed({Value(0.0), Value(68.4)})})}; call(G.hull5_4242, undefined, t220005, uint32_t(1)); }), TX(1544)}; invoke(t220003, NM(201), SITE(140354), t220004, uint32_t(2)); }); });
(void)({ const Value t220006 = P15_93866; ({ const Value t220007[] = {({ const Value t220008[] = {listed({listed({Value(0.0), Value(52.8)}), listed({Value(36.0), Value(52.8)}), listed({Value(42.0), Value(54.0)}), listed({Value(44.6), Value(58.0), Value(1.0)}), listed({Value(43.0), Value(67.4), Value(1.0)}), listed({Value(0.0), Value(68.4)})})}; call(G.hull5_4242, undefined, t220008, uint32_t(1)); }), Value(52.0), Value(68.4), listed({listed({Value(0.0), TX(1517), Value(0.5)}), listed({Value(0.7), TX(1456), Value(0.1)}), listed({Value(1.0), TX(1456), Value(0.6)})})}; invoke(t220006, NM(265), SITE(140355), t220007, uint32_t(4)); }); });
(void)({ const Value t220009 = P15_93866; ({ const Value t220010[] = {({ const Value t220012 = ({ const Value t220011[] = {listed({listed({Value(43.0), Value(67.4), Value(1.0)}), listed({Value(0.0), Value(68.4)})})}; call(G.hull5_4242, undefined, t220011, uint32_t(1)); }); ({ const Value t220013[] = {TX(3777), TX(2)}; invoke(t220012, NM(1570), SITE(140356), t220013, uint32_t(2)); }); }), Value(0.5), TX(2589), Value(0.8)}; invoke(t220009, NM(203), SITE(140357), t220010, uint32_t(4)); }); });
Value g_93868 = ({ const Value t220014[] = {listed({listed({Value(0.0), Value(53.8)}), listed({Value(35.0), Value(54.0)}), listed({Value(37.6), Value(57.0)}), listed({Value(39.0), Value(64.6), Value(1.0)}), listed({Value(0.0), Value(65.2)})})}; call(G.hull5_4242, undefined, t220014, uint32_t(1)); });
(void)({ const Value t220015 = P15_93866; ({ const Value t220016[] = {g_93868, TX(242)}; invoke(t220015, NM(201), SITE(140358), t220016, uint32_t(2)); }); });
{ double y_93872 = 55.6;
for (; (y_93872 < 64.6); (void)(y_93872 = (y_93872 + 1.8))) {
(void)({ const Value t220018 = P15_93866; ({ const Value t220019[] = {glue({TX(260), Value(((-37.0) - ((y_93872 - 56.0) * 0.2))), TX(1), Value(y_93872), TX(241), Value((37.0 + ((y_93872 - 56.0) * 0.2))), TX(1), Value(y_93872)}), Value(0.3), listed({Value(54.0), Value(60.0), Value(64.0)}), Value(0.7)}; invoke(t220018, NM(203), SITE(140359), t220019, uint32_t(4)); }); });
} }
(void)({ const Value t220020 = P15_93866; ({ const Value t220021[] = {g_93868, Value(0.4), TX(2589), Value(0.8)}; invoke(t220020, NM(203), SITE(140360), t220021, uint32_t(4)); }); });
Value L3_93869 = TX(11848);
(void)({ const Value t220022 = P15_93866; ({ const Value t220023[] = {L3_93869, TX(242)}; invoke(t220022, NM(126), SITE(140361), t220023, uint32_t(2)); }); });
(void)({ const Value t220024 = P15_93866; ({ const Value t220025[] = {TX(212), L3_93869, listed({Value(74.0), Value(84.0), Value(90.0)})}; invoke(t220024, NM(286), SITE(140362), t220025, uint32_t(3)); }); });
if (!truthy(({ const Value t220026[] = {P15_93866, TX(212)}; call(G.on2_4248, undefined, t220026, uint32_t(2)); }))) {
{
(void)({ const Value t220027 = P15_93866; ({ const Value t220028[] = {L3_93869, Value(56.0), Value(73.0), listed({listed({Value(0.0), listed({Value(164.0), Value(174.0), Value(180.0)}), Value(0.55)}), listed({Value(0.4), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.2)}), listed({Value(1.0), listed({Value(40.0), Value(48.0), Value(54.0)}), Value(0.8)})})}; invoke(t220027, NM(1869), SITE(140363), t220028, uint32_t(4)); }); });
(void)({ const Value t220029 = P15_93866; ({ const Value t220030[] = {({ const Value t220031[] = {Value(51.6), Value(61.8), Value(5.2)}; call(G.el_4245, undefined, t220031, uint32_t(3)); }), listed({Value(176.0), Value(184.0), Value(188.0)})}; invoke(t220029, NM(126), SITE(140364), t220030, uint32_t(2)); }); });
(void)({ const Value t220032 = P15_93866; ({ const Value t220033[] = {({ const Value t220034[] = {Value(51.6), Value(61.8), Value(5.2)}; call(G.el_4245, undefined, t220034, uint32_t(3)); }), Value(56.0), Value(67.0), listed({listed({Value(0.0), TX(263), Value(0.4)}), listed({Value(0.5), listed({Value(96.0), Value(106.0), Value(112.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(150.0), Value(160.0), Value(165.0)}), Value(0.6)})})}; invoke(t220032, NM(1869), SITE(140365), t220033, uint32_t(4)); }); });
(void)({ const Value t220035 = P15_93866; ({ const Value t220036[] = {({ const Value t220037[] = {Value(51.6), Value(61.8), Value(1.7)}; call(G.el_4245, undefined, t220037, uint32_t(3)); }), listed({Value(58.0), Value(66.0), Value(72.0)})}; invoke(t220035, NM(126), SITE(140366), t220036, uint32_t(2)); }); });
(void)({ const Value t220038 = P15_93866; ({ const Value t220039[] = {({ const Value t220040[] = {Value(66.6), Value(64.2), Value(6.4), Value(5.4)}; call(G.el_4245, undefined, t220040, uint32_t(4)); }), listed({Value(168.0), Value(177.0), Value(182.0)})}; invoke(t220038, NM(126), SITE(140367), t220039, uint32_t(2)); }); });
(void)({ const Value t220041 = P15_93866; ({ const Value t220042[] = {({ const Value t220043[] = {Value(66.6), Value(64.2), Value(6.4), Value(5.4)}; call(G.el_4245, undefined, t220043, uint32_t(4)); }), Value(58.0), Value(70.0), listed({listed({Value(0.0), TX(263), Value(0.45)}), listed({Value(0.5), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(146.0), Value(156.0), Value(162.0)}), Value(0.6)})})}; invoke(t220041, NM(1869), SITE(140368), t220042, uint32_t(4)); }); });
(void)({ const Value t220044 = P15_93866; ({ const Value t220045[] = {({ const Value t220046[] = {Value(66.6), Value(64.2), Value(2.0)}; call(G.el_4245, undefined, t220046, uint32_t(3)); }), listed({Value(54.0), Value(62.0), Value(68.0)})}; invoke(t220044, NM(126), SITE(140369), t220045, uint32_t(2)); }); });
(void)({ const Value t220047 = P15_93866; ({ const Value t220048[] = {TX(11849), listed({Value(150.0), Value(160.0), Value(166.0)}), Value(0.75)}; invoke(t220047, NM(126), SITE(140370), t220048, uint32_t(3)); }); });
}
}
(void)({ const Value t220049 = P15_93866; ({ const Value t220050[] = {TX(11850), TX(263), Value(0.3)}; invoke(t220049, NM(126), SITE(140371), t220050, uint32_t(3)); }); });
(void)({ const Value t220051 = P15_93866; ({ const Value t220052[] = {L3_93869, Value(0.5), TX(242), Value(0.9)}; invoke(t220051, NM(569), SITE(140372), t220052, uint32_t(4)); }); });
(void)({ const Value t220053 = P15_93866; ({ const Value t220054[] = {TX(11851), Value(0.5), TX(2589), Value(0.8)}; invoke(t220053, NM(569), SITE(140373), t220054, uint32_t(4)); }); });
(void)({ const Value t220055 = P15_93866; ({ const Value t220056[] = {({ const Value t220057[] = {listed({listed({Value(0.0), Value(45.0)}), listed({Value(88.8), Value(45.0), Value(1.0)}), listed({Value(87.8), Value(58.0), Value(1.0)}), listed({Value(82.0), Value(58.4)}), listed({Value(46.0), Value(54.6)}), listed({Value(40.0), Value(52.4)}), listed({Value(0.0), Value(52.0)})})}; call(G.hull5_4242, undefined, t220057, uint32_t(1)); }), Value(45.0), Value(58.0), listed({listed({Value(0.0), TX(1456), Value(0.0)}), listed({Value(0.7), TX(1456), Value(0.35)}), listed({Value(1.0), TX(1456), Value(0.1)})})}; invoke(t220055, NM(265), SITE(140374), t220056, uint32_t(4)); }); });
(void)({ const Value t220058 = P15_93866; ({ const Value t220059[] = {TX(11852), TX(1517)}; invoke(t220058, NM(126), SITE(140375), t220059, uint32_t(2)); }); });
(void)({ const Value t220060 = P15_93866; ({ const Value t220061[] = {TX(11853), TX(242)}; invoke(t220060, NM(126), SITE(140376), t220061, uint32_t(2)); }); });
(void)({ const Value t220062 = P15_93866; ({ const Value t220063[] = {TX(1946), TX(11854), listed({Value(170.0), Value(164.0), Value(152.0)})}; invoke(t220062, NM(286), SITE(140377), t220063, uint32_t(3)); }); });
{ double x_93873 = 70.4;
for (; (x_93873 < 79.0); (void)(x_93873 = (x_93873 + 1.5))) {
(void)({ const Value t220065 = P15_93866; ({ const Value t220066[] = {glue({TX(260), Value(x_93873), TX(11855), Value(x_93873), TX(11856)}), Value(0.22), listed({Value(96.0), Value(90.0), Value(80.0)}), Value(0.6)}; invoke(t220065, NM(569), SITE(140378), t220066, uint32_t(4)); }); });
} }
(void)({ const Value t220067 = P15_93866; ({ const Value t220068[] = {TX(11857), TX(242)}; invoke(t220067, NM(126), SITE(140379), t220068, uint32_t(2)); }); });
(void)({ const Value t220069 = P15_93866; ({ const Value t220070[] = {TX(11858), Value(0.4), TX(2589), Value(0.45)}; invoke(t220069, NM(569), SITE(140380), t220070, uint32_t(4)); }); });
(void)({ const Value t220071 = P15_93866; ({ const Value t220072[] = {TX(11859), TX(1456), Value(0.3)}; invoke(t220071, NM(126), SITE(140381), t220072, uint32_t(3)); }); });
Value m3_93870 = TX(11860);
(void)({ const Value t220073 = P15_93866; ({ const Value t220074[] = {m3_93870, TX(242)}; invoke(t220073, NM(201), SITE(140382), t220074, uint32_t(2)); }); });
(void)({ const Value t220075 = P15_93866; ({ const Value t220076[] = {TX(11861), Value(28.0), Value(43.0), listed({listed({Value(0.0), listed({Value(52.0), Value(57.0), Value(61.0)})}), listed({Value(1.0), listed({Value(104.0), Value(111.0), Value(116.0)})})})}; invoke(t220075, NM(265), SITE(140383), t220076, uint32_t(4)); }); });
{ double y_93874 = 29.8;
for (; (y_93874 < 42.6); (void)(y_93874 = (y_93874 + 1.7))) {
(void)({ const Value t220078 = P15_93866; ({ const Value t220079[] = {glue({TX(11862), Value(y_93874), TX(11863), Value(y_93874)}), Value(0.7), TX(242), Value(0.75)}; invoke(t220078, NM(203), SITE(140384), t220079, uint32_t(4)); }); });
} }
(void)({ const Value t220080 = P15_93866; ({ const Value t220081[] = {TX(11864), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t220080, NM(126), SITE(140385), t220081, uint32_t(2)); }); });
(void)({ const Value t220082 = P15_93866; ({ const Value t220083[] = {m3_93870, Value(0.5), TX(2589), Value(0.8)}; invoke(t220082, NM(203), SITE(140386), t220083, uint32_t(4)); }); });
(void)({ const Value t220084 = P15_93866; ({ const Value t220085[] = {Value(0.0), Value(43.4), Value(33.0), Value(16.4)}; invoke(t220084, NM(614), SITE(140387), t220085, uint32_t(4)); }); });
(void)({ const Value t220086 = P15_93866; ({ const Value t220087[] = {TX(11865), TX(242)}; invoke(t220086, NM(126), SITE(140388), t220087, uint32_t(2)); }); });
(void)({ const Value t220088 = P15_93866; ({ const Value t220089[] = {TX(11866), Value(0.8), TX(1517)}; invoke(t220088, NM(569), SITE(140389), t220089, uint32_t(3)); }); });
(void)({ const Value t220090 = P15_93866; ({ const Value t220091[] = {TX(11867), Value(0.4), TX(2589), Value(0.5)}; invoke(t220090, NM(203), SITE(140390), t220091, uint32_t(4)); }); });
Value li_93871 = TX(11868);
(void)({ const Value t220092 = P15_93866; ({ const Value t220093[] = {li_93871, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t220092, NM(201), SITE(140391), t220093, uint32_t(2)); }); });
(void)({ const Value t220094 = P15_93866; ({ const Value t220095[] = {li_93871, Value(11.8), Value(24.0), listed({listed({Value(0.0), TX(242)}), listed({Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.5)})})}; invoke(t220094, NM(265), SITE(140392), t220095, uint32_t(4)); }); });
(void)({ const Value t220096 = P15_93866; ({ const Value t220097[] = {TX(11869), Value(0.5), TX(2589), Value(0.5)}; invoke(t220096, NM(569), SITE(140393), t220097, uint32_t(4)); }); });
return undefined;
}
// screws 135415
Value w16069(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94917 = c[0]; Value l_94918 = c[1]; Value t227699 = c[2]; if (t227699.undef()) t227699 = listed({Value(120.0), Value(126.0), Value(130.0)}); Value c2_94919 = t227699; 
for (Walk t227700(l_94918); t227700.next();) { const Value t227701 = listOf(t227700.now()); Value x_94920 = element(t227701, 0.0); Value y_94921 = element(t227701, 1.0);
(void)({ const Value t227702 = P15_94917; ({ const Value t227703[] = {({ const Value t227704[] = {x_94920, y_94921, Value(0.45)}; call(G.ov3_4163, undefined, t227704, uint32_t(3)); }), c2_94919}; invoke(t227702, NM(201), SITE(143223), t227703, uint32_t(2)); }); });
}
return undefined;
}
// white 137985
Value w16365(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_96326 = c[0]; 
Value m3_96327 = ({ Value t231525; t231525 = ({ const Value t231526 = get(get(self, NM(338), SITE(145312)), NM(3364), SITE(145313)); if (t231526.none()) goto L231524; get(t231526, NM(3360), SITE(145314)); }); L231524: t231525; }); Value inn_96328 = ({ const Value t231528 = ({ const Value t231527[] = {get(self, NM(4), SITE(145315)), s2_96326}; call(G.underAt_2923, undefined, t231527, uint32_t(2)); }); !truthy(t231528) ? t231528 : m3_96327; }); Value D10_96329 = (truthy(inn_96328) ? ({ const Value t231529 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t231530[] = {Value(function(w16366, "", 1, {m3_96327}, 2))}; invoke(t231529, NM(16), SITE(145316), t231530, uint32_t(1)); }); }) : ({ const Value t231534 = ({ Value t231532; t231532 = ({ const Value t231533 = get(get(self, NM(338), SITE(145317)), NM(3364), SITE(145318)); if (t231533.none()) goto L231531; get(t231533, NM(3365), SITE(145319)); }); L231531: t231532; }); truthy(t231534) ? t231534 : listed({Value(1.0), Value(1.0), Value(1.0)}); })); double d_96330 = Jmax(0.0, (0.46 - num(({ const Value t231535 = global(NM(14), SITE(145320)); ({ Arr* t231536 = array(1); spread(t231536, D10_96329); const Value t231536r = invoke(t231535, NM(250), SITE(145321), t231536->a, uint32_t(t231536->n)); keep(t231536); t231536r; }); }))));
return listed({add(element(D10_96329, 0.0), Value(d_96330)), add(element(D10_96329, 1.0), Value((d_96330 * 0.86))), add(element(D10_96329, 2.0), Value((d_96330 * 0.68)))});
}
// glows 138034
Value w16371(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(3366), SITE(145363)))) {
for (Walk t231631(get(get(self, NM(3366), SITE(145364)), NM(287), SITE(145365))); t231631.next();) { const Value t231632 = listOf(t231631.now()); Value p_96378 = element(t231632, 0.0); Value c2_96379 = element(t231632, 1.0); Value r_96380 = element(t231632, 2.0);
(void)({ const Value t231633 = get(self, NM(1421), SITE(145366)); ({ const Value t231634[] = {listed({({ Value t231635 = element(p_96378, 0.0); add(t231635, element(get(get(self, NM(1421), SITE(145367)), NM(846), SITE(145368)), 0.0)); }), ({ Value t231636 = element(p_96378, 1.0); add(t231636, element(get(get(self, NM(1421), SITE(145369)), NM(846), SITE(145370)), 1.0)); }), ({ Value t231637 = element(p_96378, 2.0); add(t231637, element(get(get(self, NM(1421), SITE(145371)), NM(846), SITE(145372)), 2.0)); })}), r_96380, c2_96379, Value(0.5)}; invoke(t231633, NM(867), SITE(145373), t231634, uint32_t(4)); }); });
}
}
Value A3_96372 = get(self, NM(1421), SITE(145374)); Value s2_96373 = get(A3_96372, NM(1236), SITE(145375)); Value w_96374 = get(self, NM(4), SITE(145376)); Value e_96375 = get(A3_96372, NM(846), SITE(145377)); Value time_96376 = get(A3_96372, NM(1307), SITE(145378)); Value spot6_96377 = Value(function(w16372, "spot6", 6, {A3_96372, e_96375, self}, 2));
for (Walk t231638(get(self, NM(75), SITE(145379))); t231638.next();) { Value q2_96388 = t231638.now();
{
Value S37_96389 = ({ const Value t231639[] = {w_96374, q2_96388}; call(G.lockState_2914, undefined, t231639, uint32_t(2)); }); double jr_96390 = ((30.0 - num(({ const Value t231640[] = {({ const Value t231641 = w_96374; ({ const Value t231642[] = {get(q2_96388, NM(125), SITE(145380))}; invoke(t231641, NM(146), SITE(145381), t231642, uint32_t(1)); }); })}; call(G.nearOf_273, undefined, t231640, uint32_t(1)); }))) + 0.7);
(void)({ const Value t231643 = get(q2_96388, NM(1619), SITE(145382)); ({ const Value t231644[] = {Value(function(w16373, "", 2, {s2_96373, S37_96389, time_96376, spot6_96377, Value(jr_96390)}, 2))}; invoke(t231643, NM(21), SITE(145383), t231644, uint32_t(1)); }); });
{ double i_96402 = 0.0;
for (; ({ double t231646 = i_96402; less(Value(t231646), get(q2_96388, NM(1620), SITE(145384)), 0); }); (i_96402 = (i_96402 + 1.0))) {
{
Value a2_96403 = ({ Value t231647 = get(q2_96388, NM(1619), SITE(145385)); element(t231647, i_96402); }); Value b_96404 = ({ Value t231648 = get(q2_96388, NM(1619), SITE(145386)); element(t231648, (i_96402 + 1.0)); });
if ((less(b_96404, s2_96373, 0) || less(a2_96403, add(s2_96373, Value(260.0)), 1))) {
continue;
}
Value T5_96405 = (truthy(get(q2_96388, NM(114), SITE(145388))) ? ({ const Value t231649[] = {({ Value t231650 = get(S37_96389, NM(253), SITE(145387)); element(t231650, i_96402); })}; call(G.tone_3075, undefined, t231649, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)}));
{ double x_96408 = (std::ceil((num(add(a2_96403, Value(3.0))) / 6.0)) * 6.0);
for (; ({ double t231652 = x_96408; (t231652 < (num(b_96404) - 3.0)); }); (void)(x_96408 = (x_96408 + 6.0))) {
if (less(Value(x_96408), s2_96373, 1)) {
(void)({ const Value t231653[] = {Value(x_96408), Value((-2.95)), Value(5.95), Value(1.9), T5_96405, Value(0.3)}; call(spot6_96377, undefined, t231653, uint32_t(6)); });
}
} }
if (((({ double t231654 = std::fabs((num(a2_96403) - num(s2_96373))); Jmin(t231654, std::fabs((num(b_96404) - num(s2_96373)))); }) > 90.0) && ({ Value t231656 = ({ const Value t231655[] = {q2_96388, s2_96373}; call(G.roomAt_2910, undefined, t231655, uint32_t(2)); }); !equal(t231656, Value(i_96402)); }))) {
continue;
}
double d_96406 = std::fabs(num(({ Value t231657 = get(S37_96389, NM(247), SITE(145389)); element(t231657, i_96402); }))); double m3_96407 = (truthy(get(q2_96388, NM(114), SITE(145392))) ? ({ double t231661 = (0.3 * num(({ const Value t231658[] = {Value((d_96406 / 0.12))}; call(G.clamp4_255, undefined, t231658, uint32_t(1)); }))); (t231661 * num(({ const Value t231659[] = {({ Value t231660 = get(S37_96389, NM(253), SITE(145390)); element(t231660, i_96402); }), Value(0.01), Value(0.12)}; call(G.ease_258, undefined, t231659, uint32_t(3)); }))); }) : (0.34 * num(({ Value t231662 = get(S37_96389, NM(1626), SITE(145391)); element(t231662, i_96402); }))));
if ((m3_96407 > 0.02)) {
{
{ double x_96409 = (std::ceil((num(add(a2_96403, Value(2.0))) / 6.0)) * 6.0);
for (; ({ double t231664 = x_96409; (t231664 < (num(b_96404) - 2.0)); }); (void)(x_96409 = (x_96409 + 6.0))) {
if ((({ double t231665 = x_96409; less(Value(t231665), add(s2_96373, Value(1.0)), 1); }) && ({ double t231666 = x_96409; less(Value(t231666), add(s2_96373, Value(90.0)), 0); }))) {
for (Walk t231667(listed({listed({Value((jr_96390 + 0.2)), Value(1.0)}), listed({Value((-7.6)), Value((-1.0))})})); t231667.next();) { const Value t231668 = listOf(t231667.now()); Value o_96410 = element(t231668, 0.0); Value z_96411 = element(t231668, 1.0);
{ double n3_96412 = 0.0;
for (; (n3_96412 < 2.0); (n3_96412 = (n3_96412 + 1.0))) {
{
double u_96413 = Jmod(({ double t231671 = ({ double t231670 = (num(time_96376) * (truthy(get(q2_96388, NM(114), SITE(145393))) ? 0.42 : 1.3)); (t231670 + (n3_96412 / 2.0)); }); (t231671 + std::fabs(std::sin(num(add(Value((x_96409 * 7.3)), z_96411))))); }), 1.0);
(void)({ const Value t231672[] = {Value((x_96409 + (u_96413 * 0.8))), Value((num(o_96410) - (num(z_96411) * (1.2 + (1.2 * u_96413))))), Value((truthy(n3_96412) ? (5.6 - (2.4 * u_96413)) : (0.3 + (1.8 * u_96413)))), Value((1.3 + (2.4 * u_96413))), (truthy(get(q2_96388, NM(114), SITE(145394))) ? listed({Value(214.0), Value(226.0), Value(236.0)}) : listed({Value(214.0), Value(196.0), Value(168.0)})), Value(((0.55 * m3_96407) * std::sin((M_PI * Jmin(1.0, ((u_96413 * 1.1) + 0.06))))))}; call(spot6_96377, undefined, t231672, uint32_t(6)); });
}
} }
}
}
} }
}
}
}
} }
}
}
return undefined;
}
// round 138326
Value w16390(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_96535 = c[0]; 
double a2_96536 = (num(get(G.WC_1321, NM(125), SITE(145736))) - 0.3); Value b_96537 = add(get(G.WC_1321, NM(126), SITE(145737)), Value(0.3)); double F6_96538 = (num(get(G.WC_1321, NM(138), SITE(145738))) - 0.4);
if ((((!equal(get(get(self, NM(54), SITE(145739)), NM(57), SITE(145740)), TX(42)) || less(({ const Value t232082[] = {get(q2_96535, NM(7), SITE(145741)), get(q2_96535, NM(2624), SITE(145742))}; call(G.max11_4420, undefined, t232082, uint32_t(2)); }), Value(a2_96536), 2)) || less(({ const Value t232083[] = {get(q2_96535, NM(7), SITE(145743)), get(q2_96535, NM(2624), SITE(145744))}; call(G.min11_4419, undefined, t232083, uint32_t(2)); }), b_96537, 3)) || less(({ const Value t232084[] = {get(q2_96535, NM(142), SITE(145745)), get(q2_96535, NM(533), SITE(145746))}; call(G.max11_4420, undefined, t232084, uint32_t(2)); }), Value(F6_96538), 2))) {
return listed({get(q2_96535, NM(2624), SITE(145747)), get(q2_96535, NM(533), SITE(145748))});
}
return (less(get(q2_96535, NM(142), SITE(145751)), Value((F6_96538 + 0.02)), 1) ? listed({get(q2_96535, NM(7), SITE(145749)), Value(F6_96538)}) : listed({get(q2_96535, NM(2624), SITE(145750)), Value(F6_96538)}));
}
// pair 139369
Value w16453(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_96955 = c[0]; Value P15_96956 = c[1]; Value l_96957 = c[2]; Value z_96958 = c[3]; Value r_96959 = c[4]; Value c2_96960 = c[5]; Value a2_96961 = c[6]; Value run9_96962 = c[7]; 
for (Walk t233286(((std::fabs(num(get(l_96957, NM(7), SITE(146886)))) < 0.04) ? listed({Value(0.0)}) : listed({get(l_96957, NM(7), SITE(146884)), Value((-num(get(l_96957, NM(7), SITE(146885)))))}))); t233286.next();) { Value x_96963 = t233286.now();
{
Value p_96964 = ({ const Value t233287[] = {x_96963, get(l_96957, NM(8), SITE(146887)), z_96958}; call(P15_96956, undefined, t233287, uint32_t(3)); });
(void)({ const Value t233288 = A3_96955; ({ const Value t233289[] = {p_96964, r_96959, c2_96960, a2_96961}; invoke(t233288, NM(867), SITE(146888), t233289, uint32_t(4)); }); });
if (truthy(run9_96962)) {
(void)({ const Value t233290 = A3_96955; ({ const Value t233291[] = {p_96964, Value(Jmin(0.16, (num(r_96959) * 0.26))), c2_96960, Value((num(a2_96961) * 0.8)), run9_96962}; invoke(t233290, NM(1493), SITE(146889), t233291, uint32_t(5)); }); });
}
}
}
return undefined;
}
// sc0 139966
Value w16495(const Call& c) { (void)c;     Value A3_97190 = c[0]; 
return ({ const Value t233768 = get(get(A3_97190, NM(1731), SITE(147216)), NM(325), SITE(147217)); invoke(t233768, NM(1329), SITE(147218), nullptr, uint32_t(0)); });
}
// function 140544
Value w16564(const Call& c) { (void)c;     Value i_97502 = c[0]; 
return ({ Value t234952; t234952 = ({ const Value t234953 = i_97502; if (t234953.none()) goto L234951; get(t234953, NM(472), SITE(148280)); }); L234951: t234952; });
}
// function 140648
Value w16569(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value C6_97534 = c.fn->held_()[0]; const Value K_97527 = c.fn->held_()[1]; const Value L3_97528 = c.fn->held_()[2]; const Value s2_97530 = c.fn->held_()[3]; const Value time_97533 = c.fn->held_()[4];   
return f5011(self, C6_97534, K_97527, L3_97528, s2_97530, time_97533);
}
// D10 140988
double f16605(Value p_97852, Value q2_97853) { 
return ({ const double t235740 = ({ double t235739 = ({ Value t235737 = element(p_97852, 0.0); (num(t235737) - num(element(q2_97853, 0.0))); }); Jhypot(t235739, ({ Value t235738 = element(p_97852, 1.0); (num(t235738) - num(element(q2_97853, 1.0))); })); }); truthy(t235740) ? t235740 : 0.000001; });
}
// door 142096
Value w16707(const Call& c) { (void)c;     Value D10_98275 = c[0]; 
Value I2_98276 = TX(13794);
(void)({ const Value t237282 = D10_98275; ({ const Value t237283[] = {I2_98276, listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t237282, NM(201), SITE(149694), t237283, uint32_t(2)); }); });
(void)({ const Value t237284 = D10_98275; ({ const Value t237285[] = {I2_98276, Value(1.0), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(0.75)}; invoke(t237284, NM(48), SITE(149695), t237285, uint32_t(4)); }); });
(void)({ const Value t237286 = D10_98275; ({ const Value t237287[] = {TX(13795), listed({listed({Value(0.0), TX(242), Value(0.0)}), listed({Value(1.0), TX(242), Value(0.5)})})}; invoke(t237286, NM(265), SITE(149696), t237287, uint32_t(2)); }); });
(void)({ const Value t237288 = D10_98275; ({ const Value t237289[] = {TX(13796), Value(0.4), listed({Value(54.0), Value(58.0), Value(62.0)}), Value(0.6)}; invoke(t237288, NM(203), SITE(149697), t237289, uint32_t(4)); }); });
(void)({ const Value t237290 = D10_98275; ({ const Value t237291[] = {({ const Value t237292 = D10_98275; ({ const Value t237293[] = {Value(7.0), Value(5.4), Value(2.2)}; invoke(t237292, NM(15), SITE(149698), t237293, uint32_t(3)); }); }), TX(242), Value(1.0), Value(3.0)}; invoke(t237290, NM(201), SITE(149699), t237291, uint32_t(4)); }); });
(void)({ const Value t237294 = D10_98275; ({ const Value t237295[] = {({ const Value t237296 = D10_98275; ({ const Value t237297[] = {Value(7.0), Value(5.4), Value(2.2)}; invoke(t237296, NM(15), SITE(149700), t237297, uint32_t(3)); }); }), Value(0.4), TX(2632), Value(0.7), Value(3.0)}; invoke(t237294, NM(48), SITE(149701), t237295, uint32_t(5)); }); });
(void)({ const Value t237298 = D10_98275; ({ const Value t237299[] = {({ const Value t237300 = D10_98275; ({ const Value t237301[] = {Value(15.0), Value(4.6), Value(23.0), Value(7.4), Value(1.0)}; invoke(t237300, NM(112), SITE(149702), t237301, uint32_t(5)); }); }), TX(2615), Value(0.9), Value(1.2)}; invoke(t237298, NM(201), SITE(149703), t237299, uint32_t(4)); }); });
return undefined;
}
// function 142737
Value w16745(const Call& c) { (void)c;     Value q2_98408 = c[0]; 
return Value((({ Value t238043 = element(q2_98408, 1.0); (num(t238043) - num(element(q2_98408, 0.0))); }) < 16.0));
}
// brigade 144953
Value w16942(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_99266 = c[0]; Value spare4_99267 = c[1]; 
if (truthy(get(self, NM(908), SITE(151913)))) {
return undefined;
}
double near13_99268 = ({ Value t240425 = add(X_99266, get(get(self, NM(159), SITE(151914)), NM(1993), SITE(151915))); (num(t240425) - (truthy(get(self, NM(2058), SITE(151916))) ? 1.55 : 1.9)); }); Value a2_99269 = ({ const Value t240426 = self; ({ const Value t240427[] = {Value((near13_99268 - (truthy(spare4_99267) ? 15.0 : 13.0)))}; invoke(t240426, NM(3562), SITE(151917), t240427, uint32_t(1)); }); });
(void)({ const Value t240428 = TX(2715); set(a2_99269, NM(58), t240428, SITE(151918)); t240428; });
(void)({ const Value t240429 = a2_99269; ({ const Value t240430[] = {(truthy(spare4_99267) ? listed({({ const Value t240431[] = {TX(70), Value(1.6)}; call(G.act_4670, undefined, t240431, uint32_t(2)); }), ({ const Value t240432[] = {Value((near13_99268 - 0.8)), made(SHAPE(2278), {Value(1.35)})}; call(G.walk3_4666, undefined, t240432, uint32_t(2)); }), ({ const Value t240433[] = {TX(70), Value(2.5)}; call(G.act_4670, undefined, t240433, uint32_t(2)); }), ({ const Value t240434[] = {TX(210), Value(3.0)}; call(G.act_4670, undefined, t240434, uint32_t(2)); }), ({ const Value t240435[] = {Value(180.0), Value(0.4)}; call(G.turn5_4669, undefined, t240435, uint32_t(2)); }), ({ const Value t240436[] = {Value((near13_99268 - 40.0))}; call(G.walk3_4666, undefined, t240436, uint32_t(1)); })}) : listed({({ const Value t240437[] = {TX(70), Value(0.8)}; call(G.act_4670, undefined, t240437, uint32_t(2)); }), ({ const Value t240438[] = {Value(near13_99268), Value(4.2)}; call(G.run5_4668, undefined, t240438, uint32_t(2)); }), ({ const Value t240439[] = {TX(860), Value(9.0)}; call(G.act_4670, undefined, t240439, uint32_t(2)); }), ({ const Value t240440[] = {TX(70), Value(1.5)}; call(G.act_4670, undefined, t240440, uint32_t(2)); }), ({ const Value t240441[] = {TX(210), Value(3.0)}; call(G.act_4670, undefined, t240441, uint32_t(2)); }), ({ const Value t240442[] = {Value(180.0), Value(0.4)}; call(G.turn5_4669, undefined, t240442, uint32_t(2)); }), ({ const Value t240443[] = {Value((near13_99268 - 40.0))}; call(G.walk3_4666, undefined, t240443, uint32_t(1)); })}))}; invoke(t240429, NM(3550), SITE(151919), t240430, uint32_t(1)); }); });
if (!truthy(spare4_99267)) {
(void)({ const Value t240444 = a2_99269; set(self, NM(741), t240444, SITE(151920)); t240444; });
}
return undefined;
}
// lid 145923
Value w16983(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_99743 = c[0]; Value ox_99744 = c[1]; Value y_99745 = c[2]; Value k_99746 = c[3]; 
Value q2_99747 = get(self, NM(891), SITE(153364)); bool back5_99748 = ({ Value t241965 = get(get(self, NM(159), SITE(153365)), NM(1993), SITE(153366)); less(t241965, Value((num(get(self, NM(1157), SITE(153367))) * 0.45)), 0); }); Value L3_99749 = (back5_99748 ? get(q2_99747, NM(818), SITE(153368)) : get(q2_99747, NM(1314), SITE(153369)));
if ((!truthy(L3_99749) || less(lengthOf(L3_99749, SITE(153370)), Value(3.0), 0))) {
return undefined;
}
Value nose2_99750 = (back5_99748 ? get(q2_99747, NM(577), SITE(153371)) : get(q2_99747, NM(575), SITE(153372))); Value P15_99751 = (truthy(nose2_99750) ? ({ const Value t241967 = ({ Arr* t241966 = array(1); spread(t241966, L3_99749); Value{t241966}; }); invoke(t241967, NM(221), SITE(153373), nullptr, uint32_t(0)); }) : L3_99749); double dir_99752 = Jsign(({ Value t241970 = element(({ const Value t241968 = P15_99751; ({ const Value t241969[] = {Value((-1.0))}; invoke(t241968, NM(54), SITE(153374), t241969, uint32_t(1)); }); }), 0.0); (num(t241970) - num(element(element(P15_99751, 0.0), 0.0))); })); double a2_99753 = (({ double t241972 = ({ double t241971 = (-num(get(self, NM(1314), SITE(153375)))); (t241971 * (truthy(nose2_99750) ? 42.0 : 47.0)); }); (t241972 * G.D6_4609); }) * dir_99752); double C1_99754 = std::cos(a2_99753); double S110_99755 = std::sin(a2_99753); Value hx7_99756 = add(ox_99744, Value((num(element(element(P15_99751, 0.0), 0.0)) * num(k_99746)))); double hy2_99757 = (num(y_99745) - (num(element(element(P15_99751, 0.0), 1.0)) * num(k_99746))); Value n3_99759 = lengthOf(P15_99751, SITE(153376));
(void)({ const Value t241973 = x_99743; invoke(t241973, NM(35), SITE(153377), nullptr, uint32_t(0)); });
(void)({ const Value t241975 = ({ const Value t241974 = TX(91); set(x_99743, NM(177), t241974, SITE(153378)); t241974; }); set(x_99743, NM(176), t241975, SITE(153379)); t241975; });
{
Value f3_99766 = element(P15_99751, Jround(((num(n3_99759) - 1.0) * 0.72))); Value b_99767 = listed({add(ox_99744, Value((num(({ const Value t241976[] = {element(element(P15_99751, 0.0), 0.0), element(({ const Value t241977 = P15_99751; ({ const Value t241978[] = {Value((-1.0))}; invoke(t241977, NM(54), SITE(153380), t241978, uint32_t(1)); }); }), 0.0), Value(0.62)}; call(G.mix13_4614, undefined, t241976, uint32_t(3)); })) * num(k_99746)))), Value((num(y_99745) - ((num(element(f3_99766, 1.0)) - 0.06) * num(k_99746))))}); Value t_99768 = f16984(f3_99766, 0.05, P15_99751, k_99746, hx7_99756, C1_99754, S110_99755, hy2_99757);
(void)({ const Value t241979 = TX(4092); set(x_99743, NM(178), t241979, SITE(153381)); t241979; });
(void)({ const double t241980 = Jmax(1.0, (0.022 * num(k_99746))); set(x_99743, NM(182), Value(t241980), SITE(153382)); t241980; });
(void)({ const Value t241981 = x_99743; invoke(t241981, NM(179), SITE(153383), nullptr, uint32_t(0)); });
(void)({ const Value t241982 = x_99743; ({ Arr* t241983 = array(1); spread(t241983, b_99767); const Value t241983r = invoke(t241982, NM(186), SITE(153384), t241983->a, uint32_t(t241983->n)); keep(t241983); t241983r; }); });
(void)({ const Value t241984 = x_99743; ({ Arr* t241985 = array(1); spread(t241985, t_99768); const Value t241985r = invoke(t241984, NM(185), SITE(153385), t241985->a, uint32_t(t241985->n)); keep(t241985); t241985r; }); });
(void)({ const Value t241986 = x_99743; invoke(t241986, NM(183), SITE(153386), nullptr, uint32_t(0)); });
}
(void)({ const Value t241987 = x_99743; invoke(t241987, NM(179), SITE(153387), nullptr, uint32_t(0)); });
(void)({ const Value t241988 = P15_99751; ({ const Value t241989[] = {Value(function(w16986, "", 2, {x_99743, P15_99751, k_99746, hx7_99756, Value(C1_99754), Value(S110_99755), Value(hy2_99757)}, 2))}; invoke(t241988, NM(21), SITE(153388), t241989, uint32_t(1)); }); });
{ Value i_99771 = n3_99759;
for (; truthy(({ const double t241991 = num(i_99771); i_99771 = Value((t241991 - 1.0)); t241991; })); ) {
(void)({ const Value t241992 = x_99743; ({ Arr* t241993 = array(1); spread(t241993, ({ Value t241994 = element(P15_99751, i_99771); f16984(t241994, f16985(i_99771, n3_99759), P15_99751, k_99746, hx7_99756, C1_99754, S110_99755, hy2_99757); })); const Value t241993r = invoke(t241992, NM(185), SITE(153389), t241993->a, uint32_t(t241993->n)); keep(t241993); t241993r; }); });
} }
(void)({ const Value t241995 = x_99743; invoke(t241995, NM(184), SITE(153390), nullptr, uint32_t(0)); });
(void)({ const Value t241997 = ({ const Value t241996 = get(self, NM(1062), SITE(153391)); truthy(t241996) ? t241996 : G.FILL2_4611; }); set(x_99743, NM(27), t241997, SITE(153392)); t241997; });
(void)({ const Value t241998 = x_99743; invoke(t241998, NM(181), SITE(153393), nullptr, uint32_t(0)); });
(void)({ const Value t241999 = TX(13938); set(x_99743, NM(27), t241999, SITE(153394)); t241999; });
(void)({ const Value t242000 = x_99743; invoke(t242000, NM(181), SITE(153395), nullptr, uint32_t(0)); });
(void)({ const Value t242002 = ({ const Value t242001 = self; invoke(t242001, NM(515), SITE(153396), nullptr, uint32_t(0)); }); set(x_99743, NM(178), t242002, SITE(153397)); t242002; });
(void)({ const double t242003 = 1.1; set(x_99743, NM(182), Value(t242003), SITE(153398)); t242003; });
(void)({ const Value t242004 = x_99743; invoke(t242004, NM(183), SITE(153399), nullptr, uint32_t(0)); });
(void)({ const Value t242005 = TX(1742); set(x_99743, NM(178), t242005, SITE(153400)); t242005; });
(void)({ const double t242006 = 0.8; set(x_99743, NM(182), Value(t242006), SITE(153401)); t242006; });
(void)({ const Value t242007 = x_99743; invoke(t242007, NM(179), SITE(153402), nullptr, uint32_t(0)); });
(void)({ const Value t242010 = ({ const Value t242008 = P15_99751; ({ const Value t242009[] = {Value(1.0), Value((-1.0))}; invoke(t242008, NM(231), SITE(153403), t242009, uint32_t(2)); }); }); ({ const Value t242011[] = {Value(function(w16987, "", 1, {x_99743, P15_99751, k_99746, hx7_99756, Value(C1_99754), Value(S110_99755), Value(hy2_99757)}, 2))}; invoke(t242010, NM(21), SITE(153404), t242011, uint32_t(1)); }); });
(void)({ const Value t242012 = x_99743; invoke(t242012, NM(183), SITE(153405), nullptr, uint32_t(0)); });
(void)({ const Value t242013 = TX(329); set(x_99743, NM(178), t242013, SITE(153406)); t242013; });
(void)({ const double t242014 = Jmax(1.5, (0.035 * num(k_99746))); set(x_99743, NM(182), Value(t242014), SITE(153407)); t242014; });
(void)({ const Value t242015 = x_99743; invoke(t242015, NM(179), SITE(153408), nullptr, uint32_t(0)); });
(void)({ const Value t242016 = P15_99751; ({ const Value t242017[] = {Value(function(w16988, "", 2, {n3_99759, x_99743, ox_99744, k_99746, y_99745}, 2))}; invoke(t242016, NM(21), SITE(153409), t242017, uint32_t(1)); }); });
(void)({ const Value t242018 = x_99743; invoke(t242018, NM(183), SITE(153410), nullptr, uint32_t(0)); });
(void)({ const Value t242019 = x_99743; invoke(t242019, NM(40), SITE(153411), nullptr, uint32_t(0)); });
return undefined;
}
// function 146740
Value w17044(const Call& c) { (void)c;     Value v_100190 = c[0]; 
return Value((num(v_100190) / 255.0));
}
// function 147131
Value w17073(const Call& c) { (void)c;   const Value now4_100415 = c.fn->held_()[0];  Value t_100416 = c[0]; 
return Value(((num(now4_100415) - num(t_100416)) < 60000.0));
}
// function 147430
Value w17117(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_100572 = c[0]; 
(void)({ const Value t244105 = global(NM(2351), SITE(155349)); ({ const Value t244106[] = {TX(13964), get(e_100572, NM(2665), SITE(155350))}; invoke(t244105, NM(32), SITE(155351), t244106, uint32_t(2)); }); });
(void)({ const Value t244107 = null; set(self, NM(2763), t244107, SITE(155352)); t244107; });
(void)({ const Value t244108 = TX(13967); set(get(self, NM(3618), SITE(155353)), NM(3619), t244108, SITE(155354)); t244108; });
return undefined;
}
// dot3 147906
Value f17146(Value m3_100818, Value y_100819, Value c2_100820, Value big3_100821, Value x_100794, double P15_100803, Value FIN_100798, Value end_100797, double W9_100804) { 
double p_100822 = f17143(m3_100818, P15_100803, FIN_100798, end_100797, W9_100804);
(void)({ const Value t245084 = c2_100820; set(x_100794, NM(27), t245084, SITE(156332)); t245084; });
(void)({ const Value t245085 = x_100794; ({ const Value t245086[] = {Value(f17143(Value(0.0), P15_100803, FIN_100798, end_100797, W9_100804)), Value((num(y_100819) - (truthy(big3_100821) ? 0.5 : 0.0))), Value((p_100822 - f17143(Value(0.0), P15_100803, FIN_100798, end_100797, W9_100804))), Value((truthy(big3_100821) ? 3.0 : 2.0))}; invoke(t245085, NM(46), SITE(156333), t245086, uint32_t(4)); }); });
double q2_100823 = (truthy(big3_100821) ? 1.35 : 1.1);
(void)({ const Value t245087 = x_100794; invoke(t245087, NM(179), SITE(156334), nullptr, uint32_t(0)); });
(void)({ const Value t245088 = x_100794; ({ const Value t245089[] = {Value((p_100822 + (6.0 * q2_100823))), add(y_100819, Value(0.7))}; invoke(t245088, NM(186), SITE(156335), t245089, uint32_t(2)); }); });
(void)({ const Value t245090 = x_100794; ({ const Value t245091[] = {Value((p_100822 - (5.0 * q2_100823))), Value((num(add(y_100819, Value(0.7))) - (4.5 * q2_100823)))}; invoke(t245090, NM(185), SITE(156336), t245091, uint32_t(2)); }); });
(void)({ const Value t245092 = x_100794; ({ const Value t245093[] = {Value((p_100822 - (5.0 * q2_100823))), add(add(y_100819, Value(0.7)), Value((4.5 * q2_100823)))}; invoke(t245092, NM(185), SITE(156337), t245093, uint32_t(2)); }); });
(void)({ const Value t245094 = x_100794; invoke(t245094, NM(181), SITE(156338), nullptr, uint32_t(0)); });
return undefined;
}
// function 148321
Value w17200(const Call& c) { (void)c;     Value c2_100931 = c[0]; 
return glue({TX(14018), ({ const Value t245371 = c2_100931; ({ const Value t245372[] = {Value(0.0)}; invoke(t245371, NM(171), SITE(156575), t245372, uint32_t(1)); }); }), TX(1488)});
}
// tidy 148397
Value f17211(Value side7_100956) { 
for (Keys t245461(side7_100956); t245461.next();) { Value d_100973 = t245461.now();
{
(void)({ const Value t245462 = element(side7_100956, d_100973); invoke(t245462, NM(2442), SITE(156692), nullptr, uint32_t(0)); });
(void)eraseAt(side7_100956, d_100973);
}
}
return undefined;
}
// add 148804
Value w17263(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_101113 = c[0]; Value v_101114 = c[1]; Value most_101115 = c[2]; 
while ((less(lengthOf(get(self, NM(203), SITE(157174)), SITE(157175)), most_101115, 0) && less(t_101113, Value(({ Value t245929 = lengthOf(get(self, NM(203), SITE(157176)), SITE(157177)); (num(t245929) / num(get(self, NM(1539), SITE(157178)))); })), 3))) {
{
double w_101116 = ({ Value t245930 = lengthOf(get(self, NM(203), SITE(157179)), SITE(157180)); (num(t245930) / num(get(self, NM(1539), SITE(157181)))); }); double f3_101117 = (((equal(get(self, NM(152), SITE(157184)), null) || less(t_101113, get(self, NM(152), SITE(157185)), 2)) || less(get(self, NM(152), SITE(157186)), Value(w_101116), 1)) ? 1.0 : ({ double t245931 = (w_101116 - num(get(self, NM(152), SITE(157182)))); (t245931 / (num(t_101113) - num(get(self, NM(152), SITE(157183))))); }));
(void)({ const Value t245932 = get(self, NM(203), SITE(157187)); ({ const Value t245933[] = {Value(num(({ const Value t245935 = (equal(get(self, NM(152), SITE(157190)), null) ? v_101114 : ({ Value t245934 = get(self, NM(187), SITE(157188)); add(t245934, Value(((num(v_101114) - num(get(self, NM(187), SITE(157189)))) * f3_101117))); })); ({ const Value t245936[] = {get(self, NM(2608), SITE(157191))}; invoke(t245935, NM(194), SITE(157192), t245936, uint32_t(1)); }); })))}; invoke(t245932, NM(2), SITE(157193), t245933, uint32_t(1)); }); });
}
}
(void)({ const Value t245937 = t_101113; set(self, NM(152), t245937, SITE(157194)); t245937; });
(void)({ const Value t245938 = v_101114; set(self, NM(187), t245938, SITE(157195)); t245938; });
return undefined;
}
// lim2 148906
Value w17265(const Call& c) { (void)c;     Value x_101121 = c[0]; Value t245944 = c[1]; if (t245944.undef()) t245944 = Value(0.0); Value a2_101122 = t245944; Value t245945 = c[2]; if (t245945.undef()) t245945 = Value(1.0); Value b_101123 = t245945; 
return (less(x_101121, a2_101122, 0) ? a2_101122 : (less(x_101121, b_101123, 1) ? b_101123 : x_101121));
}
// smoke 149387
Value w17302(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_101208 = c[0]; Value dt_101209 = c[1]; Value then_101210 = c[2]; 
Value n3_101211 = get(self, NM(979), SITE(157739)); bool on13_101212 = ((({ Value t246532 = ({ const Value t246530 = get(t_101208, NM(2621), SITE(157740)); truthy(t246530) ? t246530 : Value(0.0); }); (num(t246532) - num(({ const Value t246531 = get(t_101208, NM(1904), SITE(157741)); truthy(t246531) ? t246531 : Value(0.0); }))); }) > 22.0) && less(({ const Value t246533 = get(t_101208, NM(2712), SITE(157742)); truthy(t246533) ? t246533 : Value(0.0); }), Value(0.25), 1));
(void)({ const Value t246535 = (on13_101212 ? add(get(n3_101211, NM(1351), SITE(157743)), dt_101209) : Value(Jmax(0.0, ({ Value t246534 = get(n3_101211, NM(1351), SITE(157744)); (num(t246534) - (3.0 * num(dt_101209))); })))); set(n3_101211, NM(1351), t246535, SITE(157745)); t246535; });
if ((less(get(n3_101211, NM(1351), SITE(157746)), Value(0.9), 1) && !truthy(get(n3_101211, NM(3717), SITE(157747))))) {
{
(void)({ const bool t246536 = true; set(n3_101211, NM(3717), Value(t246536), SITE(157748)); t246536; });
(void)call(then_101210, undefined, nullptr, uint32_t(0));
}
}
if (equal(get(n3_101211, NM(1351), SITE(157749)), Value(0.0))) {
(void)({ const bool t246537 = false; set(n3_101211, NM(3717), Value(t246537), SITE(157750)); t246537; });
}
return Value(on13_101212);
}
// function 149517
Value w17312(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value pri_101246 = c.fn->held_()[0];  Value k_101264 = c[0]; 
return ({ const Value t246803 = self; ({ const Value t246804[] = {k_101264, pri_101246}; invoke(t246803, NM(1632), SITE(157965), t246804, uint32_t(2)); }); });
}
// quiet 149635
Value w17337(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value below4_101335 = c[0]; Value s2_101336 = c[1]; Value t247023 = c[2]; if (t247023.undef()) t247023 = Value(0.0); Value older_101337 = t247023; 
for (Walk t247024(({ Arr* t247025 = array(1); spread(t247025, get(self, NM(1392), SITE(158210))); Value{t247025}; })); t247024.next();) { Value v_101338 = t247024.now();
if (((less(get(v_101338, NM(3708), SITE(158211)), below4_101335, 2) && less(Value(({ Value t247026 = get(self, NM(152), SITE(158212)); (num(t247026) - num(get(v_101338, NM(130), SITE(158213)))); })), older_101337, 3)) && (!equal(get(v_101338, NM(2169), SITE(158214)), TX(14169)) || less(below4_101335, Value(2.0), 1)))) {
(void)({ const Value t247027 = self; ({ const Value t247028[] = {v_101338, s2_101336}; invoke(t247027, NM(953), SITE(158215), t247028, uint32_t(2)); }); });
}
}
(void)({ const Value t247031 = ({ const Value t247029 = get(self, NM(473), SITE(158216)); ({ const Value t247030[] = {Value(function(w17338, "", 1, {below4_101335}, 2))}; invoke(t247029, NM(53), SITE(158217), t247030, uint32_t(1)); }); }); set(self, NM(473), t247031, SITE(158218)); t247031; });
return undefined;
}
// function 150025
Value w17454(const Call& c) { Globals& G = *now_; (void)c;     Value e_101539 = c[0]; 
return Value(({ double t248069 = ({ Value t248068 = ({ const Value t248067[] = {e_101539, TX(14210), TX(1991), TX(14213), TX(14211)}; call(G.at13_4799, undefined, t248067, uint32_t(5)); }); (num(t248068) * num(get(e_101539, NM(351), SITE(158955)))); }); (t248069 * (equal(get(e_101539, NM(403), SITE(158956)), TX(14213)) ? 0.6 : 1.0)); }));
}
// function 150037
Value w17465(const Call& c) { Globals& G = *now_; (void)c;     Value e_101550 = c[0]; 
return Value(({ double t248135 = ({ double t248132 = ({ Value t248130 = ({ const Value t248128[] = {e_101550, TX(14210), TX(1991), TX(8137), TX(14211), TX(14215)}; call(G.at13_4799, undefined, t248128, uint32_t(6)); }); (num(t248130) * (truthy(({ const Value t248129 = get(e_101550, NM(1361), SITE(158983)); truthy(t248129) ? t248129 : Value(less(get(e_101550, NM(133), SITE(158984)), Value(0.1), 1)); })) ? 1.4 : 0.25)); }); (t248132 * num(({ Value t248131 = get(e_101550, NM(351), SITE(158985)); add(t248131, Value((0.9 * num(get(e_101550, NM(3763), SITE(158986)))))); }))); }); (t248135 * num((equal(get(e_101550, NM(403), SITE(158988)), TX(14211)) ? Value(1.0) : ({ const Value t248133 = e_101550; ({ const Value t248134[] = {Value(270.0), Value(95.0)}; invoke(t248133, NM(421), SITE(158987), t248134, uint32_t(2)); }); })))); }));
}
// function 150058
Value w17485(const Call& c) { Globals& G = *now_; (void)c;     Value e_101570 = c[0]; 
return Value((({ Value t248248 = ({ Value t248246 = ({ const Value t248243 = e_101570; ({ const Value t248244[] = {TX(8381)}; invoke(t248243, NM(54), SITE(159044), t248244, uint32_t(1)); }); }); add(t248246, ({ const Value t248245[] = {e_101570, TX(8331)}; call(G.at13_4799, undefined, t248245, uint32_t(2)); })); }); (num(t248248) * num(({ Value t248247 = get(e_101570, NM(292), SITE(159045)); add(t248247, Value((0.5 * num(get(e_101570, NM(3763), SITE(159046)))))); }))); }) * 0.35));
}
// function 150172
Value w17584(const Call& c) { (void)c;     Value e_101672 = c[0]; 
return Value(1.0);
}
// sounding 151103
Value w17829(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t251217 = ({ const Value t251215 = get(self, NM(1392), SITE(161105)); ({ const Value t251216[] = {Value(function(w17830, "", 1, {}, 2))}; invoke(t251215, NM(53), SITE(161106), t251216, uint32_t(1)); }); }); ({ const Value t251218[] = {Value(function(w17831, "", 1, {}, 2))}; invoke(t251217, NM(16), SITE(161107), t251218, uint32_t(1)); }); });
}
// busy 152638
Value w18029(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ Value t253648 = ({ const Value t253647 = global(NM(1071), SITE(163330)); invoke(t253647, NM(979), SITE(163331), nullptr, uint32_t(0)); }); less(t253648, get(self, NM(975), SITE(163332)), 0); }));
}
// function 153811
Value w18138(const Call& c) { (void)c;   const Value b_103403 = c.fn->held_()[0]; const Value l_103399 = c.fn->held_()[1]; const Value k_103395 = c.fn->held_()[2]; const double y_103400 = num(c.fn->held_()[3]); const double R4_103401 = num(c.fn->held_()[4]); const Value hair_103417 = c.fn->held_()[5];  Value f3_103418 = c[0]; Value pace5_103419 = c[1]; Value r_103420 = c[2]; 
double q2_103421 = ((num(({ const Value t255258[] = {Value(10.0)}; call(r_103420, undefined, t255258, uint32_t(1)); })) * 2.0) - 1.0); double L3_103422 = ({ double t255260 = Jmax(0.012, (((9.0 * num(b_103403)) * num(pace5_103419)) * 0.021)); (t255260 * (0.6 + (0.8 * num(({ const Value t255259[] = {Value(11.0)}; call(r_103420, undefined, t255259, uint32_t(1)); }))))); }); double X02_103423 = (0.1 + (num(f3_103418) * 1.15)); double a2_103424 = (num(l_103399) - (X02_103423 * num(k_103395))); double y02_103425 = ({ double t255265 = ({ double t255261 = (y_103400 + ((q2_103421 * R4_103401) * (0.82 + (0.28 * num(f3_103418))))); (t255261 - ((((num(f3_103418) * num(f3_103418)) * 0.1) * num(k_103395)) * (1.0 - q2_103421))); }); (t255265 + ({ double t255264 = (0.012 * num(k_103395)); (t255264 * std::sin(({ double t255263 = (num(f3_103418) * 9.0); (t255263 + (num(({ const Value t255262[] = {Value(12.0)}; call(r_103420, undefined, t255262, uint32_t(1)); })) * 6.0)); }))); })); }); double dy_103426 = (((((q2_103421 * R4_103401) * 0.28) - ((((2.0 * num(f3_103418)) * 0.1) * num(k_103395)) * (1.0 - q2_103421))) / 1.15) * L3_103422); double s2_103427 = ({ double t255267 = (num(b_103403) * std::sin((M_PI * num(f3_103418)))); (t255267 * (0.35 + (0.65 * num(({ const Value t255266[] = {Value(13.0)}; call(r_103420, undefined, t255266, uint32_t(1)); }))))); });
(void)({ const Value t255268 = element(hair_103417, Jmin(2.0, double(i32((s2_103427 * 3.0)) | i32(0.0)))); ({ const Value t255269[] = {Value(a2_103424), Value(y02_103425), Value((L3_103422 * num(k_103395))), Value(dy_103426)}; invoke(t255268, NM(2), SITE(164670), t255269, uint32_t(4)); }); });
return undefined;
}
// function 154378
Value w18204(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_103709 = c.fn->held_()[0]; const double li_103756 = num(c.fn->held_()[1]); const double hz_103755 = num(c.fn->held_()[2]);  Value q2_103763 = c[0]; 
return ({ const Value t256330[] = {({ const Value t256331[] = {({ const Value t256332 = L3_103709; ({ const Value t256333[] = {q2_103763}; invoke(t256332, NM(296), SITE(165602), t256333, uint32_t(1)); }); }), q2_103763, Value((0.3 * li_103756))}; call(G.mixc2_1876, undefined, t256331, uint32_t(3)); }), get(L3_103709, NM(302), SITE(165603)), Value(hz_103755)}; call(G.mixc2_1876, undefined, t256330, uint32_t(3)); });
}
// function 154519
Value w18233(const Call& c) { (void)c;   const Value L3_103831 = c.fn->held_()[0]; const Value q__103860 = c.fn->held_()[1];  Value p_103895 = c[0]; 
return ({ const Value t256597 = ({ const Value t256595 = L3_103831; ({ const Value t256596[] = {p_103895}; invoke(t256595, NM(296), SITE(165811), t256596, uint32_t(1)); }); }); ({ const Value t256598[] = {q__103860}; invoke(t256597, NM(16), SITE(165812), t256598, uint32_t(1)); }); });
}
// fresh 155595
Value w18327(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t257941 = Value(object()); set(self, NM(682), t257941, SITE(167083)); t257941; });
(void)({ const double t257942 = 0.0; set(self, NM(2641), Value(t257942), SITE(167084)); t257942; });
(void)({ const double t257943 = 1200.0; set(self, NM(1819), Value(t257943), SITE(167085)); t257943; });
(void)({ const Value t257944 = null; set(self, NM(149), t257944, SITE(167086)); t257944; });
(void)({ const Value t257945 = self; ({ const Value t257946[] = {Value(true)}; invoke(t257945, NM(35), SITE(167087), t257946, uint32_t(1)); }); });
return undefined;
}
// function 156563
Value w18436(const Call& c) { (void)c;   const Value x02_104876 = c.fn->held_()[0]; const double e_104707 = num(c.fn->held_()[1]); const double y_104702 = num(c.fn->held_()[2]); const Value soft9_104705 = c.fn->held_()[3]; const Value x_104680 = c.fn->held_()[4]; Box* pour_104722 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* fuel2_104723 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* level2_104725 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value L3_104900 = c[0]; Value k_104901 = c[1]; 
return f18429(x02_104876, e_104707, (y_104702 + (num(k_104901) * 18.0)), L3_104900, soft9_104705, x_104680, pour_104722, fuel2_104723, level2_104725);
}
// codes 157593
Value w18529(const Call& c) { (void)c;     Value s2_105347 = c[0]; 
return (truthy(s2_105347) ? ({ const Value t260738 = s2_105347; ({ const Value t260739[] = {TX(1)}; invoke(t260738, NM(20), SITE(170215), t260739, uint32_t(1)); }); }) : Value(array()));
}
// none 158688
Value w18626(const Call& c) { (void)c;      
return TX(14768);
}
// none 158860
Value w18679(const Call& c) { (void)c;     Value x_105573 = c[0]; Value D10_105574 = c[1]; 
(void)f5281(x_105573, TX(2), D10_105574);
return (equal(get(get(x_105573, NM(201), SITE(170689)), NM(2058), SITE(170690)), TX(3041)) ? TX(14999) : TX(15000));
}
// tease 158915
Value w18694(const Call& c) { (void)c;      
return TX(15068);
}
// only 159228
Value w18781(const Call& c) { (void)c;     Value x_105667 = c[0]; 
return Value(!truthy(({ const Value t261313 = listed({TX(3047), TX(3046), TX(2482)}); ({ const Value t261314[] = {get(get(x_105667, NM(201), SITE(170808)), NM(473), SITE(170809))}; invoke(t261313, NM(305), SITE(170810), t261314, uint32_t(1)); }); })));
}
// with 159284
Value w18797(const Call& c) { (void)c;     Value x_105690 = c[0]; 
return made(SHAPE(2530), {glue({TX(2538), (equal(get(get(get(x_105690, NM(78), SITE(170848)), NM(2060), SITE(170849)), NM(76), SITE(170850)), TX(3046)) ? TX(15450) : TX(2)), (equal(get(get(x_105690, NM(201), SITE(170851)), NM(2058), SITE(170852)), TX(3042)) ? TX(15451) : TX(2))})});
}
// function 159422
Value w18839(const Call& c) { (void)c;     Value x_105722 = c[0]; 
return get(get(x_105722, NM(201), SITE(170919)), NM(75), SITE(170920));
}
// function 159456
Value w18859(const Call& c) { (void)c;     Value x_105743 = c[0]; 
return Value((less(get(x_105743, NM(145), SITE(170970)), Value(3.0), 1) && less(get(x_105743, NM(145), SITE(170971)), Value(9.0), 0)));
}
// cash 160764
Value w19136(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106151 = c[0]; Value v_106152 = c[1]; 
return ({ const Value t262074[] = {Value((less(v_106152, Value(0.0), 2) || less(get(s2_106151, NM(1963), SITE(171468)), v_106152, 3))), TX(3283)}; call(G.need2_5215, undefined, t262074, uint32_t(2)); });
}
// function 161180
Value w19191(const Call& c) { (void)c;     Value c2_106330 = c[0]; 
return Value(!truthy(get(c2_106330, NM(2163), SITE(171951))));
}
// fieldOf 161859
Value w19272(const Call& c) { (void)c;     Value e_106512 = c[0]; Value id_106513 = c[1]; 
return ({ Value t263410; t263410 = ({ const Value t263411 = get(e_106512, NM(2183), SITE(172487)); if (t263411.none()) goto L263409; element(t263411, id_106513); }); L263409: t263410; });
}
// n 162939
Value w19463(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106885 = c[0]; 
return ({ const Value t264945 = G.TALE_5295; ({ const Value t264946[] = {s2_106885}; invoke(t264945, NM(145), SITE(174074), t264946, uint32_t(1)); }); });
}
// function 163117
Value w19497(const Call& c) { (void)c;   const Value k_106975 = c.fn->held_()[0];  Value x2_106977 = c[0]; 
return ({ const bool t265281 = !truthy(get(x2_106977, NM(2408), SITE(174473))); !t265281 ? Value(t265281) : ({ const Value t265279 = get(x2_106977, NM(4), SITE(174474)); ({ const Value t265280[] = {k_106975}; invoke(t265279, NM(305), SITE(174475), t265280, uint32_t(1)); }); }); });
}
// function 163867
Value w19556(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107106 = c.fn->held_()[0];  Value p_107107 = c[0]; 
(void)({ const Value t265598[] = {p_107107, ({ Obj* t265599 = object(4); t265599->put(NM(152), get(c2_107106, NM(152), SITE(174899))); t265599->put(NM(2488), ({ const Value t265600 = get(get(c2_107106, NM(78), SITE(174900)), NM(2488), SITE(174901)); !t265600.none() ? t265600 : Value(0.75); })); t265599->put(NM(892), get(get(c2_107106, NM(78), SITE(174902)), NM(4026), SITE(174903))); copyInto(t265599, ({ const Value t265601 = get(get(c2_107106, NM(78), SITE(174904)), NM(1847), SITE(174905)); truthy(t265601) ? t265601 : Value(object()); })); Value{t265599}; })}; call(G.television_1784, undefined, t265598, uint32_t(2)); });
if (!truthy(get(get(c2_107106, NM(78), SITE(174906)), NM(4026), SITE(174907)))) {
(void)({ const Value t265602 = p_107107; ({ const Value t265603[] = {Value(0.25), Value(0.25), Value(0.8), listed({Value(150.0), Value(190.0), Value(220.0)}), Value((0.1 + ({ double t265604 = (0.05 * std::sin((num(get(c2_107106, NM(152), SITE(174908))) * 9.0))); (t265604 * std::sin((num(get(c2_107106, NM(152), SITE(174909))) * 5.3))); })))}; invoke(t265602, NM(239), SITE(174910), t265603, uint32_t(5)); }); });
}
return undefined;
}
// stands 164544
Value w19682(const Call& c) { Globals& G = *now_; (void)c;      
return G.stands3_5412;
}
// function 164565
Value w19695(const Call& c) { Globals& G = *now_; (void)c;     Value p2_107400 = c[0]; 
(void)({ const Value t266293 = p2_107400; ({ const Value t266294[] = {Value(0.5), Value(0.62), Value(0.5)}; invoke(t266293, NM(340), SITE(175599), t266294, uint32_t(3)); }); });
(void)({ const Value t266295[] = {p2_107400}; call(G.creeper_1759, undefined, t266295, uint32_t(1)); });
return undefined;
}
// function 165643
Value w19823(const Call& c) { Globals& G = *now_; (void)c;   const double u_107766 = num(c.fn->held_()[0]);  Value p2_107768 = c[0]; 
(void)({ const Value t267229 = p2_107768; ({ const Value t267230[] = {listed({listed({Value((-0.1)), Value((-0.04))}), listed({Value(0.2), Value((-0.06))}), listed({Value(0.24), Value((0.3 * u_107766))}), listed({Value(0.02), Value((0.42 * u_107766))})}), TX(16624), Value(0.0)}; invoke(t267229, NM(253), SITE(176241), t267230, uint32_t(3)); }); });
(void)({ const Value t267231 = p2_107768; ({ const Value t267232[] = {Value(0.1), Value((0.12 * u_107766)), Value(function(w19824, "", 1, {Value(u_107766)}, 2))}; invoke(t267231, NM(457), SITE(176242), t267232, uint32_t(3)); }); });
(void)({ const Value t267233 = p2_107768; ({ const Value t267234[] = {glue({TX(16643), Value((0.3 * u_107766)), TX(16644), Value((0.44 * u_107766)), TX(3772), Value((0.42 * u_107766)), TX(16645), Value((0.2 * u_107766)), TX(16646)}), G.SHEET3_5388}; invoke(t267233, NM(247), SITE(176243), t267234, uint32_t(2)); }); });
return undefined;
}
// LIVE 165773
Value w19885(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE8_5453;
}
// mowed 166532
Value w19972(const Call& c) { (void)c;     Value p_108028 = c[0]; Value t_108029 = c[1]; Value run9_108030 = c[2]; 
(void)({ const Value t268048 = p_108028; ({ const Value t268049[] = {Value(0.0), Value(0.36), Value(0.5)}; invoke(t268048, NM(340), SITE(176839), t268049, uint32_t(3)); }); });
double j_108031 = (truthy(run9_108030) ? (std::sin((num(t_108029) * 60.0)) * 0.004) : 0.0);
(void)({ const Value t268050 = p_108028; ({ const Value t268051[] = {Value(0.0), Value(j_108031), Value(function(w19973, "", 1, {}, 2))}; invoke(t268050, NM(457), SITE(176840), t268051, uint32_t(3)); }); });
return undefined;
}
// function 166944
Value w19998(const Call& c) { (void)c;     Value c2_108100 = c[0]; 
return ({ const Value t268214 = c2_108100; ({ const Value t268215[] = {TX(249), Value(function(w19999, "", 1, {c2_108100}, 2))}; invoke(t268214, NM(2285), SITE(176949), t268215, uint32_t(2)); }); });
}
// function 167265
Value w20074(const Call& c) { (void)c;      
return Value(1.0);
}
// on6 167278
Value w20079(const Call& c) { (void)c;     Value t_108279 = c[0]; Value a2_108280 = c[1]; Value b_108281 = c[2]; 
return Value((less(t_108279, a2_108280, 3) && less(t_108279, b_108281, 0)));
}
// key 167600
Value w20119(const Call& c) { (void)c;      
return TX(16875);
}
// amends 167822
Value w20175(const Call& c) { (void)c;     Value d_108552 = c[0]; 
return made(SHAPE(2689), {TX(16919), listed({({ Obj* t269510 = object(8); copyInto(t269510, d_108552); t269510->put(NM(445), TX(2284)); t269510->put(NM(969), TX(3417)); t269510->put(NM(140), Value(19.0)); t269510->put(NM(1062), TX(2841)); t269510->put(NM(132), Value(9.2)); t269510->put(NM(519), Value(0.0)); t269510->put(NM(932), Value(function(w20176, "play", 1, {d_108552}, 2))); Value{t269510}; })})});
}
// function 169696
Value w20377(const Call& c) { (void)c;   Box* s2_109072 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_109072->v = Value(Jmod((num(s2_109072->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// some2 170160
static Sleeper g20425(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; const Value self = c.fn->held_()[5]; const Value l_109184 = c.fn->held_()[0]; const Value c2_109175 = c.fn->held_()[1]; const Value get_109178 = c.fn->held_()[2]; const Value put7_109185 = c.fn->held_()[3]; Box* miss_109186 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  
{ Value k_109203 = undefined;
for (; truthy(({ const Value t271008 = (k_109203 = ({ const Value t271007 = l_109184; invoke(t271007, NM(271), SITE(178998), nullptr, uint32_t(0)); })); !truthy(t271008) ? t271008 : Value(equal(get(self, NM(2040), SITE(178999)), c2_109175)); })); ) {
{ bool t271011 = false; Value t271010; try {
Value b_109204 = (co_await Wait{({ const Value t271012[] = {glue({get(self, NM(4073), SITE(179000)), k_109203, TX(14188)}), TX(16992)}; call(get_109178, undefined, t271012, uint32_t(2)); })});
(void)({ const Value t271013[] = {k_109203, (co_await Wait{f20418(b_109204, c2_109175)})}; call(put7_109185, undefined, t271013, uint32_t(2)); });
}
 catch (Thrown& t271009) { t271011 = true; t271010 = t271009.v; } if (t271011) { Value e_109205 = t271010;
(void)({ const Value t271014 = get(self, NM(2178), SITE(179001)); ({ const Value t271015[] = {k_109203}; invoke(t271014, NM(527), SITE(179002), t271015, uint32_t(1)); }); });
(miss_109186->v = Value((num(miss_109186->v) + 1.0)));
(void)({ const Value t271016 = global(NM(2351), SITE(179003)); ({ const Value t271017[] = {TX(16993), k_109203, e_109205}; invoke(t271016, NM(32), SITE(179004), t271017, uint32_t(3)); }); });
} }
} }
co_return undefined;
}
Value w20425(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g20425(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// tap 170666
Value w20493(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Box* X_109389 = box(c[0]); Value Y_109390 = c[1]; 
if (truthy(({ Value t271830; t271830 = ({ const Value t271831 = get(self, NM(187), SITE(179829)); if (t271831.none()) goto L271829; get(t271831, NM(2248), SITE(179830)); }); L271829: t271830; }))) {
(void)(X_109389->v = Value(({ Value t271832 = get(get(self, NM(560), SITE(179831)), NM(4), SITE(179832)); (num(t271832) - num(X_109389->v)); })));
}
if (truthy(({ const Value t271833 = self; invoke(t271833, NM(1671), SITE(179833), nullptr, uint32_t(0)); }))) {
return TX(16998);
}
if (truthy(({ Value t271835; t271835 = ({ const Value t271836 = get(self, NM(2188), SITE(179834)); if (t271836.none()) goto L271834; get(t271836, NM(2053), SITE(179835)); }); L271834: t271835; }))) {
{
(void)({ const Value t271837 = null; set(self, NM(2188), t271837, SITE(179836)); t271837; });
return TX(16998);
}
}
if (truthy(get(self, NM(533), SITE(179837)))) {
{
(void)({ const Value t271838 = self; invoke(t271838, NM(576), SITE(179838), nullptr, uint32_t(0)); });
return TX(753);
}
}
double m3_109391 = Jmax(16.0, (0.3 * num(get(get(self, NM(560), SITE(179839)), NM(163), SITE(179840))))); Value near13_109392 = element(({ const Value t271844 = ({ const Value t271842 = ({ const Value t271840 = ({ const Value t271839 = self; invoke(t271839, NM(1395), SITE(179841), nullptr, uint32_t(0)); }); ({ const Value t271841[] = {Value(function(w20494, "", 1, {Value(reinterpret_cast<uint64_t>(X_109389), 0), Y_109390}, 2))}; invoke(t271840, NM(16), SITE(179842), t271841, uint32_t(1)); }); }); ({ const Value t271843[] = {Value(function(w20495, "", 1, {Value(m3_109391)}, 2))}; invoke(t271842, NM(53), SITE(179843), t271843, uint32_t(1)); }); }); ({ const Value t271845[] = {Value(function(w20496, "", 2, {}, 2))}; invoke(t271844, NM(68), SITE(179844), t271845, uint32_t(1)); }); }), 0.0);
if (!truthy(near13_109392)) {
return null;
}
return ({ const Value t271846 = self; ({ const Value t271847[] = {element(near13_109392, 1.0)}; invoke(t271846, NM(918), SITE(179845), t271847, uint32_t(1)); }); });
}
// function 171124
Value w20583(const Call& c) { (void)c;   const Value next3_109665 = c.fn->held_()[0];  Value c3_109676 = c[0]; 
return Value((!truthy(get(c3_109676, NM(2028), SITE(180761))) && !truthy(({ const Value t272771 = get(next3_109665, NM(1427), SITE(180762)); ({ const Value t272772[] = {Value(function(w20584, "", 1, {c3_109676}, 2))}; invoke(t272771, NM(56), SITE(180763), t272772, uint32_t(1)); }); }))));
}
// function 171245
Value w20606(const Call& c) { (void)c;   const Value f3_109730 = c.fn->held_()[0];  Value x_109731 = c[0]; 
return Value(equal(get(x_109731, NM(201), SITE(180921)), f3_109730));
}
// function 171314
Value w20612(const Call& c) { Globals& G = *now_; (void)c;   const Value w_109753 = c.fn->held_()[0]; const Value l_109754 = c.fn->held_()[1];  Value p2_109756 = c[0]; 
(void)({ const Value t272974 = p2_109756; ({ const Value t272975[] = {Value(((-num(w_109753)) / 2.0)), Value(0.0), w_109753, Value(0.3), TX(17056), G.INK15_5655, Value(0.01)}; invoke(t272974, NM(157), SITE(180966), t272975, uint32_t(7)); }); });
(void)({ const Value t272976 = l_109754; ({ const Value t272977[] = {Value(function(w20613, "", 2, {p2_109756}, 2))}; invoke(t272976, NM(21), SITE(180967), t272977, uint32_t(1)); }); });
return undefined;
}
// pushed2 171444
Value w20642(const Call& c) { (void)c;     Value G17_109831 = c[0]; 
return get(G17_109831, NM(92), SITE(181056));
}
// away 171445
Value w20643(const Call& c) { Globals& G = *now_; (void)c;     Value G17_109832 = c[0]; Value t_109833 = c[1]; 
return Value((truthy(({ const Value t273098[] = {G17_109832}; call(G.pushed2_5671, undefined, t273098, uint32_t(1)); })) ? ({ double t273097 = ((-0.95) * num(({ const Value t273096[] = {Value(Jmin(1.0, (num(t_109833) / 1.2)))}; call(G.ease21_5654, undefined, t273096, uint32_t(1)); }))); (t273097 * Jmax(0.0, (num(t_109833) - 0.3))); }) : ((-0.8) * Jpow(Jmax(0.0, num(t_109833)), 2.0))));
}
// live 172280
Value w20759(const Call& c) { Globals& G = *now_; (void)c;     Value p_110209 = c[0]; Value c2_110210 = c[1]; 
const Value t273991 = c2_110210; needObject(t273991); Value t_110211 = get(t273991, NM(152), SITE(181612)); Value T5_110212 = get(t273991, NM(561), SITE(181613)); Value L3_110213 = ({ const Value t273992 = G.barn_5745; ({ const Value t273993[] = {c2_110210}; invoke(t273992, NM(241), SITE(181614), t273993, uint32_t(1)); }); }); Value car3_110214 = ({ const Value t273995 = c2_110210; Value t273994 = get(t273995, NM(970), SITE(181615)); if (!truthy(t273994)) { t273994 = ({ const Value t273996 = construct(G.ShopCar_5331, nullptr, uint32_t(0)); ({ const Value t273997[] = {get(get(get(c2_110210, NM(247), SITE(181617)), NM(2099), SITE(181618)), NM(140), SITE(181619)), get(get(get(c2_110210, NM(247), SITE(181620)), NM(2099), SITE(181621)), NM(1062), SITE(181622)), ({ const Value t274003 = ({ Value t273999; t273999 = ({ const Value t274000 = get(c2_110210, NM(247), SITE(181623)); const Value t274001 = get(t274000, NM(3515), SITE(181624)); if (t274001.none()) goto L273998; ({ const Value t274002[] = {get(get(get(c2_110210, NM(247), SITE(181625)), NM(2099), SITE(181626)), NM(140), SITE(181627))}; call(t274001, t274000, t274002, uint32_t(1)); }); }); L273998: t273999; }); truthy(t274003) ? t274003 : Value(object()); })}; invoke(t273996, NM(199), SITE(181628), t273997, uint32_t(3)); }); }); set(t273995, NM(970), t273994, SITE(181616)); } t273994; }); double u_110215 = Jpow(num(({ const Value t274004[] = {t_110211, Value((G.PULL_5733 + 0.1)), Value((G.PULL_5733 + 1.35))}; call(G.st_5712, undefined, t274004, uint32_t(3)); })), 1.25); Value run9_110216 = get(c2_110210, NM(361), SITE(181629)); Value turn6_110217 = get(c2_110210, NM(4107), SITE(181630)); double jolt_110218 = (truthy(turn6_110217) ? ({ double t274005 = (std::sin((num(T5_110212) * 46.0)) * 0.006); (t274005 + (std::sin((num(T5_110212) * 31.0)) * 0.004)); }) : (truthy(run9_110216) ? ({ double t274007 = (std::sin((num(T5_110212) * 83.0)) * 0.0022); (t274007 * (1.0 + (2.5 * std::exp(((-num(({ const Value t274006 = get(c2_110210, NM(2212), SITE(181631)); truthy(t274006) ? t274006 : Value(0.0); }))) * 1.6))))); }) : 0.0));
(void)({ const Value t274008 = p_110209; ({ const Value t274009[] = {Value(G.D0_5737), Value(G.FLOOR2_5740), Value(({ double t274010 = G.D1_5738; (t274010 - G.D0_5737); })), Value((({ double t274011 = G.DH_5739; (t274011 - G.FLOOR2_5740); }) + 0.0)), Value(function(w20760, "", 1, {t_110211, Value(jolt_110218), car3_110214, c2_110210, Value(u_110215), T5_110212, L3_110213}, 2))}; invoke(t274008, NM(316), SITE(181632), t274009, uint32_t(5)); }); });
(void)({ const Value t274012[] = {p_110209, c2_110210, Value(true)}; call(G.hens_5744, undefined, t274012, uint32_t(3)); });
return undefined;
}
// function 172345
Value w20768(const Call& c) { (void)c;   const Value t_110236 = c.fn->held_()[0]; const Value ex_110240 = c.fn->held_()[1]; const Value p_110233 = c.fn->held_()[2];  const Value t274103 = listOf(c[0]); Value b_110266 = element(t274103, 0.0); Value d_110267 = element(t274103, 1.0); Value i_110268 = c[1]; 
{ double n3_110269 = 0.0;
for (; (n3_110269 < 7.0); (n3_110269 = (n3_110269 + 1.0))) {
(void)({ Value t274107 = ({ Value t274105 = add(b_110266, Value(0.12)); add(t274105, Value(((n3_110269 * num(d_110267)) / 7.0))); }); double t274108 = ({ double t274106 = n3_110269; (t274106 + (num(i_110268) * 9.0)); }); f20766(t274107, t274108, 0.42, listed({Value(206.0), Value(204.0), Value(196.0)}), 0.34, Value(1.9), t_110236, ex_110240, p_110233); });
} }
return undefined;
}
// function 172741
Value w20827(const Call& c) { (void)c;     Value u_110484 = c[0]; 
return listed({Value((0.032 - (num(u_110484) * 0.07))), Value(((-0.008) + (0.003 * std::sin((num(u_110484) * 5.0)))))});
}
// veil 173244
Value w20871(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_110675 = c[0]; Value V4_110676 = c[1]; 
double a2_110677 = (1.0 - std::fabs(((num(m3_110675) * 2.0) - 1.0)));
(void)({ Value t275428 = get(self, NM(7), SITE(182793)); ({ const Value t275427 = glue({TX(17343), ({ const Value t275425 = Value(a2_110677); ({ const Value t275426[] = {Value(3.0)}; invoke(t275425, NM(194), SITE(182792), t275426, uint32_t(1)); }); }), TX(22)}); set(t275428, NM(27), t275427, SITE(182794)); t275427; }); });
(void)({ const Value t275429 = get(self, NM(7), SITE(182795)); ({ const Value t275430[] = {get(V4_110676, NM(7), SITE(182796)), get(V4_110676, NM(8), SITE(182797)), get(V4_110676, NM(4), SITE(182798)), get(V4_110676, NM(202), SITE(182799))}; invoke(t275429, NM(46), SITE(182800), t275430, uint32_t(4)); }); });
return undefined;
}
// M7 173605
Value f20931(Value a3_110997, Value b2_110998, Value up6_110970) { 
return ({ const Value t276081 = a3_110997; ({ const Value t276082[] = {Value(function(w20932, "", 2, {b2_110998, up6_110970}, 2))}; invoke(t276081, NM(16), SITE(183260), t276082, uint32_t(1)); }); });
}
// line 173951
Value w20974(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_111117 = c[0]; 
return Value(({ double t276430 = G.LINE3_5802; (t276430 - (0.018 * std::sin((num(u_111117) * M_PI)))); }));
}
// function 174055
Value w20994(const Call& c) { (void)c;   const Value tip2_111187 = c.fn->held_()[0];  Value p2_111192 = c[0]; 
return ({ const Value t276624 = p2_111192; ({ const Value t276625[] = {Value((num(tip2_111187) * 0.1)), Value((0.11 + (0.03 * num(tip2_111187)))), Value(0.5), Value(0.009)}; invoke(t276624, NM(340), SITE(183678), t276625, uint32_t(4)); }); });
}
// outside 174307
Value w21024(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_111305 = c[0]; 
const Value t276961 = self; needObject(t276961); Value k_111306 = get(t276961, NM(163), SITE(183891)); Value g_111307 = get(t276961, NM(265), SITE(183892)); Value t_111308 = get(t276961, NM(152), SITE(183893)); Value P15_111309 = get(t276961, NM(677), SITE(183894)); const Value t276962 = listOf(G.PANE3_5820); Value a2_111310 = element(t276962, 0.0); Value y02_111311 = element(t276962, 1.0); Value pw_111312 = element(t276962, 2.0); Value ph_111313 = element(t276962, 3.0); double X_111314 = Jround((num(a2_111310) * num(k_111306))); double Y_111315 = Jround(({ Value t276963 = get(self, NM(256), SITE(183895)); (num(t276963) - (num(add(y02_111311, ph_111313)) * num(k_111306))); })); Value w_111316 = get(get(self, NM(304), SITE(183896)), NM(29), SITE(183897)); Value h4_111317 = get(get(self, NM(304), SITE(183898)), NM(42), SITE(183899)); Value fall3_111318 = (truthy(({ const Value t276965 = get(self, NM(552), SITE(183900)); truthy(t276965) ? t276965 : Value(!truthy(get(self, NM(963), SITE(183901)))); })) ? Value(1.0) : ({ const Value t276964[] = {t_111308, Value(1.6), Value(7.6)}; call(G.st3_5794, undefined, t276964, uint32_t(3)); })); double X02_111319 = (X_111314 + (num(w_111316) / 2.0)); double Y02_111320 = ({ Value t276966 = add(Value(Y_111315), h4_111317); (num(t276966) - (G.DOWN3_5822 * num(g_111307))); }); Value live3_111321 = get(self, NM(963), SITE(183902));
(void)({ const Value t276967 = x_111305; invoke(t276967, NM(35), SITE(183903), nullptr, uint32_t(0)); });
(void)({ const Value t276968 = x_111305; invoke(t276968, NM(179), SITE(183904), nullptr, uint32_t(0)); });
(void)({ const Value t276969 = x_111305; ({ const Value t276970[] = {Value(X_111314), Value(Y_111315), w_111316, h4_111317}; invoke(t276969, NM(244), SITE(183905), t276970, uint32_t(4)); }); });
(void)({ const Value t276971 = x_111305; invoke(t276971, NM(316), SITE(183906), nullptr, uint32_t(0)); });
(void)({ const Value t276972 = x_111305; ({ const Value t276973[] = {get(self, NM(304), SITE(183907)), Value(X_111314), Value(Y_111315)}; invoke(t276972, NM(47), SITE(183908), t276973, uint32_t(3)); }); });
(void)({ const Value t276974 = fall3_111318; set(x_111305, NM(30), t276974, SITE(183909)); t276974; });
(void)({ const Value t276975 = x_111305; ({ const Value t276976[] = {get(self, NM(272), SITE(183910)), Value(X_111314), Value(Y_111315)}; invoke(t276975, NM(47), SITE(183911), t276976, uint32_t(3)); }); });
(void)({ const double t276977 = 1.0; set(x_111305, NM(30), Value(t276977), SITE(183912)); t276977; });
double n3_111322 = 6.0; double W9_111323 = (std::ceil((num(w_111316) / n3_111322)) + 3.0); double H6_111324 = (std::ceil((num(h4_111317) / n3_111322)) + 3.0); Value m3_111325 = ({ const Value t276979 = self; Value t276978 = get(t276979, NM(223), SITE(183913)); if (!truthy(t276978)) { t276978 = ({ const Value t276980 = global(NM(5), SITE(183915)); ({ const Value t276981[] = {TX(19)}; invoke(t276980, NM(41), SITE(183916), t276981, uint32_t(1)); }); }); set(t276979, NM(223), t276978, SITE(183914)); } t276978; });
if ((!equal(get(m3_111325, NM(29), SITE(183917)), Value(W9_111323)) || !equal(get(m3_111325, NM(42), SITE(183918)), Value(H6_111324)))) {
{
(void)({ const double t276982 = W9_111323; set(m3_111325, NM(29), Value(t276982), SITE(183919)); t276982; });
(void)({ const double t276983 = H6_111324; set(m3_111325, NM(42), Value(t276983), SITE(183920)); t276983; });
}
}
Value y_111326 = ({ const Value t276984 = m3_111325; ({ const Value t276985[] = {TX(20)}; invoke(t276984, NM(43), SITE(183921), t276985, uint32_t(1)); }); }); Value e_111327 = (truthy(live3_111321) ? ({ const Value t276986[] = {t_111308, Value(0.2), Value(5.0)}; call(G.st3_5794, undefined, t276986, uint32_t(3)); }) : Value(1.0)); Value on13_111328 = (truthy(live3_111321) ? ({ const Value t276987[] = {t_111308, Value(2.2), Value(2.9)}; call(G.st3_5794, undefined, t276987, uint32_t(3)); }) : Value(1.0));
(void)({ const Value t276988 = TX(110); set(y_111326, NM(237), t276988, SITE(183922)); t276988; });
(void)({ const Value t276991 = glue({TX(2489), ({ const Value t276989 = listed({listed({Value(176.0), Value(74.0)}), listed({Value(166.0), Value(90.0)}), listed({Value(178.0), Value(146.0)})}); ({ const Value t276990[] = {Value(function(w21025, "", 1, {e_111327}, 2))}; invoke(t276989, NM(16), SITE(183923), t276990, uint32_t(1)); }); }), TX(22)}); set(y_111326, NM(27), t276991, SITE(183924)); t276991; });
(void)({ const Value t276992 = y_111326; ({ const Value t276993[] = {Value(0.0), Value(0.0), Value(W9_111323), Value(H6_111324)}; invoke(t276992, NM(46), SITE(183925), t276993, uint32_t(4)); }); });
(void)({ const Value t276994 = TX(386); set(y_111326, NM(237), t276994, SITE(183926)); t276994; });

for (Walk t276995(({ const Value t276997 = get(G.PLACES7_5759, NM(3000), SITE(183927)); ({ const Value t276998[] = {Value(object())}; invoke(t276997, NM(287), SITE(183928), t276998, uint32_t(1)); }); })); t276995.next();) { const Value t276996 = listOf(t276995.now()); Value u_111340 = element(t276996, 0.0); Value v_111341 = element(t276996, 1.0); Value rx_111342 = element(t276996, 2.0); Value ry_111343 = element(t276996, 3.0); Value col_111344 = element(t276996, 4.0); Value al_111345 = element(t276996, 5.0);
(void)f21026(u_111340, v_111341, rx_111342, ry_111343, col_111344, ((num(al_111345) * num(on13_111328)) * 0.9), y_111326, X02_111319, g_111307, X_111314, n3_111322, Y02_111320, Y_111315);
}
Value fire4_111330 = (truthy(({ const Value t277003 = live3_111321; !truthy(t277003) ? t277003 : Value(!looseEqual(get(P15_111309, NM(1242), SITE(183931)), null)); })) ? ({ const Value t277001 = ({ const Value t276999 = G.FIRE_5833; ({ const Value t277000[] = {Value(function(w21027, "", 1, {t_111308, P15_111309}, 2))}; invoke(t276999, NM(16), SITE(183929), t277000, uint32_t(1)); }); }); ({ const Value t277002[] = {Value(function(w21028, "", 1, {}, 2))}; invoke(t277001, NM(53), SITE(183930), t277002, uint32_t(1)); }); }) : Value(array()));
for (Walk t277004(fire4_111330); t277004.next();) { const Value t277005 = listOf(t277004.now()); Value u_111348 = element(t277005, 0.0); const Value t277006 = listOf(element(t277005, 1.0)); Value fx2_111349 = element(t277006, 1.0); Value fy2_111350 = element(t277006, 2.0); Value r_111351 = element(t277006, 3.0); Value col_111352 = element(t277006, 4.0);
{
double q2_111353 = ({ Value t277009 = ({ const Value t277007[] = {u_111348, Value(0.0), Value(0.14)}; call(G.st3_5794, undefined, t277007, uint32_t(3)); }); (num(t277009) * (1.0 - num(({ const Value t277008[] = {u_111348, Value(0.3), Value(2.1)}; call(G.st3_5794, undefined, t277008, uint32_t(3)); })))); });
(void)({ double t277010 = (3.4 * num(r_111351)); f21026(fx2_111349, fy2_111350, Value(t277010), Value((3.0 * num(r_111351))), col_111352, (0.4 * q2_111353), y_111326, X02_111319, g_111307, X_111314, n3_111322, Y02_111320, Y_111315); });
(void)f21026(fx2_111349, Value(0.0), Value((4.0 * num(r_111351))), Value(0.9), col_111352, (0.3 * q2_111353), y_111326, X02_111319, g_111307, X_111314, n3_111322, Y02_111320, Y_111315);
}
}
(void)({ const Value t277011 = TX(1957); set(x_111305, NM(237), t277011, SITE(183932)); t277011; });
(void)({ const Value t277012 = x_111305; ({ const Value t277013[] = {m3_111325, Value(0.0), Value(0.0), Value(W9_111323), Value(H6_111324), Value((X_111314 - n3_111322)), Value((Y_111315 - n3_111322)), Value((W9_111323 * n3_111322)), Value((H6_111324 * n3_111322))}; invoke(t277012, NM(47), SITE(183933), t277013, uint32_t(9)); }); });
(void)({ const Value t277014 = TX(110); set(x_111305, NM(237), t277014, SITE(183934)); t277014; });
Value p_111331 = ({ const Value t277015[] = {x_111305, g_111307}; construct(G.Pen7_5813, t277015, uint32_t(2)); });
(void)({ const Value t277016 = p_111331; ({ const Value t277017[] = {Value(X02_111319), Value(Y02_111320), Value(function(w21029, "", 1, {on13_111328}, 2))}; invoke(t277016, NM(54), SITE(183935), t277017, uint32_t(3)); }); });
if (truthy(lengthOf(fire4_111330, SITE(183936)))) {
{
Value c2_111356 = ({ const Value t277019 = self; Value t277018 = get(t277019, NM(3442), SITE(183937)); if (!truthy(t277018)) { t277018 = ({ const Value t277020 = global(NM(5), SITE(183939)); ({ const Value t277021[] = {TX(19)}; invoke(t277020, NM(41), SITE(183940), t277021, uint32_t(1)); }); }); set(t277019, NM(3442), t277018, SITE(183938)); } t277018; });
if ((!equal(get(c2_111356, NM(29), SITE(183941)), w_111316) || !equal(get(c2_111356, NM(42), SITE(183942)), h4_111317))) {
{
(void)({ const Value t277022 = w_111316; set(c2_111356, NM(29), t277022, SITE(183943)); t277022; });
(void)({ const Value t277023 = h4_111317; set(c2_111356, NM(42), t277023, SITE(183944)); t277023; });
}
}
Value y2_111357 = ({ const Value t277024 = c2_111356; ({ const Value t277025[] = {TX(20)}; invoke(t277024, NM(43), SITE(183945), t277025, uint32_t(1)); }); });
(void)({ const Value t277026 = y2_111357; ({ const Value t277027[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t277026, NM(567), SITE(183946), t277027, uint32_t(6)); }); });
(void)({ const Value t277028 = TX(110); set(y2_111357, NM(237), t277028, SITE(183947)); t277028; });
(void)({ const Value t277029 = y2_111357; ({ const Value t277030[] = {Value(0.0), Value(0.0), w_111316, h4_111317}; invoke(t277029, NM(1835), SITE(183948), t277030, uint32_t(4)); }); });
(void)({ const Value t277032 = ({ const Value t277031[] = {y2_111357, g_111307}; construct(G.Pen7_5813, t277031, uint32_t(2)); }); ({ const Value t277033[] = {Value((num(w_111316) / 2.0)), Value((num(h4_111317) - (G.DOWN3_5822 * num(g_111307)))), Value(function(w21031, "", 1, {fire4_111330, self}, 2))}; invoke(t277032, NM(54), SITE(183949), t277033, uint32_t(3)); }); });
(void)({ const Value t277034 = y2_111357; ({ const Value t277035[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t277034, NM(567), SITE(183950), t277035, uint32_t(6)); }); });
(void)({ const Value t277036 = TX(2506); set(y2_111357, NM(237), t277036, SITE(183951)); t277036; });
(void)({ const Value t277037 = y2_111357; ({ const Value t277038[] = {get(self, NM(386), SITE(183952)), Value(0.0), Value(0.0)}; invoke(t277037, NM(47), SITE(183953), t277038, uint32_t(3)); }); });
(void)({ const Value t277039 = x_111305; ({ const Value t277040[] = {c2_111356, Value(X_111314), Value(Y_111315)}; invoke(t277039, NM(47), SITE(183954), t277040, uint32_t(3)); }); });
}
}
if (truthy(live3_111321)) {
{
double many4_111361 = 74.0; double come_111362 = ({ Value t277043 = ({ const Value t277041[] = {t_111308, Value(1.1), Value(3.6)}; call(G.st3_5794, undefined, t277041, uint32_t(3)); }); (num(t277043) * (1.0 - num(({ const Value t277042[] = {t_111308, Value((num(get(P15_111309, NM(76), SITE(183955))) - 2.2)), Value((num(get(P15_111309, NM(76), SITE(183956))) - 0.2))}; call(G.st3_5794, undefined, t277042, uint32_t(3)); })))); });
(void)({ const Value t277044 = TX(17521); set(x_111305, NM(27), t277044, SITE(183957)); t277044; });
{ double j_111363 = 0.0;
for (; (j_111363 < many4_111361); (j_111363 = (j_111363 + 1.0))) {
{
bool near13_111364 = (Jmod(j_111363, 3.0) == 0.0); const Value t277046 = listOf(f62(t_111308, Value((near13_111364 ? 0.2 : 0.13)), Value(j_111363), Value(71.0))); Value u_111365 = element(t277046, 0.0); Value r_111366 = element(t277046, 1.0); double size2_111367 = ((((near13_111364 ? 1.5 : 0.9) * (0.7 + (0.6 * num(({ const Value t277047[] = {Value(3.0)}; call(r_111366, undefined, t277047, uint32_t(1)); }))))) * num(w_111316)) / 200.0); Value show4_111368 = ({ const Value t277048[] = {Value(((come_111362 * many4_111361) - Jmod((j_111363 * 29.0), many4_111361)))}; call(G.clamp51_5816, undefined, t277048, uint32_t(1)); });
if (less(show4_111368, Value(0.0), 2)) {
continue;
}
(void)({ const double t277050 = ({ double t277049 = ((near13_111364 ? 0.95 : 0.7) * num(show4_111368)); (t277049 * Jmin(1.0, ((1.0 - num(u_111365)) * 9.0))); }); set(x_111305, NM(30), Value(t277050), SITE(183958)); t277050; });
(void)({ const Value t277051 = x_111305; invoke(t277051, NM(179), SITE(183959), nullptr, uint32_t(0)); });
(void)({ const Value t277052 = x_111305; ({ const Value t277053[] = {Value(({ double t277059 = (X_111314 + (((num(({ const Value t277054[] = {Value(1.0)}; call(r_111366, undefined, t277054, uint32_t(1)); })) * 1.1) - 0.05) * num(w_111316))); (t277059 + ({ double t277058 = (((4.0 + (5.0 * num(({ const Value t277055[] = {Value(2.0)}; call(r_111366, undefined, t277055, uint32_t(1)); })))) * num(w_111316)) / 200.0); (t277058 * std::sin(({ double t277057 = (num(t_111308) * num(add(Value(0.8), ({ const Value t277056[] = {Value(4.0)}; call(r_111366, undefined, t277056, uint32_t(1)); })))); (t277057 + j_111363); }))); })); })), Value(((Y_111315 + (num(u_111365) * (num(h4_111317) * (near13_111364 ? 1.02 : 0.86)))) - 3.0)), Value(size2_111367), Value(0.0), G.TAU85_5814}; invoke(t277052, NM(195), SITE(183960), t277053, uint32_t(5)); }); });
(void)({ const Value t277060 = x_111305; invoke(t277060, NM(181), SITE(183961), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t277061 = 1.0; set(x_111305, NM(30), Value(t277061), SITE(183962)); t277061; });
}
}
(void)({ const Value t277062 = x_111305; invoke(t277062, NM(40), SITE(183963), nullptr, uint32_t(0)); });
return undefined;
}
// clock 174807
Value w21087(const Call& c) { (void)c;     Value q2_111646 = c[0]; 
return made(SHAPE(2805), {Value(5.8), Value((-0.24)), Value(8.2), listed({TX(3398), Value(2.4), Value(17.0)}), listed({Value(214.0), Value(206.0), Value(200.0)}), listed({listed({Value(2.6), Value(1.7), Value(2.6), Value(1.3), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.35)})}), listed({listed({Value(0.8), TX(14295), Value((-16.0)), Value(0.5)}), listed({Value(1.9), TX(4486), Value((-2.0)), Value(0.5)}), listed({Value(2.0), TX(1235), Value((-14.0)), Value(0.5)}), listed({Value(3.6), TX(4018), Value((-4.0)), Value(0.5)}), listed({Value(4.35), TX(4018), Value((-3.0)), Value(0.5)}), listed({Value(6.4), TX(786), Value((-2.0)), Value(0.7)})}), Value(function(w21088, "back", 1, {}, 2)), Value(function(w21089, "live", 2, {}, 2))});
}
// function 174949
Value w21113(const Call& c) { Globals& G = *now_; (void)c;   Box* i_111696 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_111697 = c[0]; 
return ({ const Value t277851[] = {p3_111697, Value((0.16 + (0.022 * num(i_111696->v))))}; call(G.spanner_1778, undefined, t277851, uint32_t(2)); });
}
// function 174994
Value w21122(const Call& c) { Globals& G = *now_; (void)c;   const Value t_111708 = c.fn->held_()[0];  Value p2_111718 = c[0]; 
return ({ const Value t277899[] = {p2_111718, Value(2.2), TX(732), made(SHAPE(1088), {t_111708, TX(67)})}; call(G.man2_5847, undefined, t277899, uint32_t(4)); });
}
// function 175089
Value w21140(const Call& c) { Globals& G = *now_; (void)c;     Value p2_111768 = c[0]; 
(void)({ const Value t277975 = p2_111768; ({ const Value t277976[] = {Value(0.0), Value((-0.007)), Value(0.15), Value(0.014), TX(17542), G.INK21_5837, Value(0.005), Value(0.002)}; invoke(t277975, NM(157), SITE(184371), t277976, uint32_t(8)); }); });
(void)({ const Value t277977 = p2_111768; ({ const Value t277978[] = {listed({listed({Value(0.15), Value((-0.007))}), listed({Value(0.175), Value(0.0)}), listed({Value(0.15), Value(0.007)})}), TX(4360)}; invoke(t277977, NM(253), SITE(184372), t277978, uint32_t(2)); }); });
return undefined;
}
// function 175569
Value w21219(const Call& c) { Globals& G = *now_; (void)c;     Value p2_111972 = c[0]; 
(void)({ const Value t278622 = p2_111972; ({ const Value t278623[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.56), TX(17329), G.INK21_5837}; invoke(t278622, NM(157), SITE(184613), t278623, uint32_t(6)); }); });
(void)({ const Value t278624 = p2_111972; ({ const Value t278625[] = {Value(0.0), Value(0.4), Value(0.42), Value(0.16), TX(4149), Value(0.0)}; invoke(t278624, NM(157), SITE(184614), t278625, uint32_t(6)); }); });
(void)({ const Value t278626[] = {p2_111972, Value(0.04), Value(0.34), Value(0.34), Value(1.0)}; call(G.lines4_5871, undefined, t278626, uint32_t(5)); });
{ double i_111973 = 0.0;
for (; (i_111973 < 12.0); (i_111973 = (i_111973 + 1.0))) {
(void)({ const Value t278628 = p2_111972; ({ const Value t278629[] = {Value((0.05 + (Jmod(i_111973, 4.0) * 0.085))), Value((0.06 + (double(i32((i_111973 / 4.0)) | i32(0.0)) * 0.085))), Value(0.055), Value(0.05), TX(17738), Value(0.0)}; invoke(t278628, NM(157), SITE(184615), t278629, uint32_t(6)); }); });
} }
return undefined;
}
// back 175740
Value w21246(const Call& c) { Globals& G = *now_; (void)c;     Value p_112036 = c[0]; 
(void)({ const Value t278836[] = {p_112036, Value(1.5), Value(0.42)}; call(G.board9_5869, undefined, t278836, uint32_t(3)); });
(void)({ const Value t278837 = p_112036; ({ const Value t278838[] = {Value(0.115), Value(0.3), Value(function(w21247, "", 1, {}, 2))}; invoke(t278837, NM(457), SITE(184692), t278838, uint32_t(3)); }); });
return undefined;
}
// cloud 176204
Value w21289(const Call& c) { Globals& G = *now_; (void)c;     Value p_112192 = c[0]; Value a2_112193 = c[1]; Value b_112194 = c[2]; Value s2_112195 = c[3]; Value t279139 = c[4]; if (t279139.undef()) t279139 = Value(0.5); Value al_112196 = t279139; 
Value x_112197 = get(p_112192, NM(7), SITE(184914));
(void)({ const Value t279140 = glue({TX(17821), Value((num(al_112196) * 0.7)), TX(22)}); set(x_112197, NM(27), t279140, SITE(184915)); t279140; });
(void)({ const Value t279141 = x_112197; invoke(t279141, NM(179), SITE(184916), nullptr, uint32_t(0)); });
{ double i_112198 = 0.0;
for (; (i_112198 < 6.0); (i_112198 = (i_112198 + 1.0))) {
{
Value u_112199 = add(a2_112193, Value((((i_112198 - 2.5) * 0.26) * num(s2_112195)))); Value v_112200 = add(b_112194, Value(({ double t279144 = (0.05 * num(s2_112195)); (t279144 * num(({ const Value t279143[] = {Value((i_112198 * 2.1))}; call(G.sin11_5895, undefined, t279143, uint32_t(1)); }))); }))); double r_112201 = ((0.2 + (0.1 * num(({ const Value t279145[] = {Value(((i_112198 + 0.5) * 0.52))}; call(G.sin11_5895, undefined, t279145, uint32_t(1)); })))) * num(s2_112195));
(void)({ const Value t279146 = x_112197; ({ const Value t279147[] = {add(u_112199, Value(r_112201)), v_112200}; invoke(t279146, NM(186), SITE(184917), t279147, uint32_t(2)); }); });
(void)({ const Value t279148 = x_112197; ({ const Value t279149[] = {u_112199, v_112200, Value(r_112201), Value((r_112201 * 0.48)), Value(0.0), Value(0.0), G.TAU87_5891}; invoke(t279148, NM(180), SITE(184918), t279149, uint32_t(7)); }); });
}
} }
(void)({ const Value t279150 = x_112197; invoke(t279150, NM(181), SITE(184919), nullptr, uint32_t(0)); });
return undefined;
}
// over 176564
Value w21350(const Call& c) { (void)c;     Value p_112424 = c[0]; 
(void)({ const Value t279695 = p_112424; ({ const Value t279696[] = {listed({listed({Value(2.2), Value(5.0)}), listed({Value(2.2), Value(2.62)})}), TX(4558), Value(0.02)}; invoke(t279695, NM(203), SITE(185192), t279696, uint32_t(3)); }); });
(void)({ const Value t279697 = p_112424; ({ const Value t279698[] = {listed({listed({Value(1.98), Value(2.5)}), listed({Value(2.42), Value(2.5)}), listed({Value(2.3), Value(2.66)}), listed({Value(2.1), Value(2.66)})}), TX(17540)}; invoke(t279697, NM(253), SITE(185193), t279698, uint32_t(2)); }); });
(void)({ const Value t279699 = p_112424; ({ const Value t279700[] = {Value(2.2), Value(2.48), Value(0.6), listed({Value(255.0), Value(232.0), Value(180.0)}), Value(0.7)}; invoke(t279699, NM(239), SITE(185194), t279700, uint32_t(5)); }); });
return undefined;
}
// function 176900
Value w21414(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_112561 = c.fn->held_()[0];  Value p2_112562 = c[0]; 
return ({ const Value t280196[] = {p2_112562, made(SHAPE(921), {(less(a2_112561, Value(1.5), 0) ? TX(3937) : TX(17542))})}; call(G.mug_1780, undefined, t280196, uint32_t(2)); });
}
// counter 178208
Value w21663(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113296 = c[0]; 
return ({ const Value t282087[] = {Value(0.72), Value(0.0), Value(function(w21664, "", 3, {}, 2)), made(SHAPE(2902), {listed({Value(226.0), Value(226.0), Value(222.0)}), listed({listed({Value(0.2), TX(4486), Value((-5.0)), Value(0.5)}), listed({Value(0.7), TX(4486), Value((-5.0)), Value(0.5)}), listed({Value(1.2), TX(4486), Value((-5.0)), Value(0.5)}), listed({Value(1.7), TX(4486), Value((-5.0)), Value(0.5)}), listed({Value(2.2), TX(4486), Value((-5.0)), Value(0.5)}), listed({Value(2.8), TX(4486), Value((-5.0)), Value(0.5)}), listed({Value(3.6), TX(4486), Value((-4.0)), Value(0.5)})}), Value(function(w21665, "live", 3, {}, 2))})}; call(G.FLAT3_5935, undefined, t282087, uint32_t(4)); });
}
// does 178364
Value w21695(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_113389 = c[0]; 
for (Walk t282315(({ const Value t282316 = s2_113389; ({ const Value t282317[] = {TX(231)}; invoke(t282316, NM(20), SITE(186411), t282317, uint32_t(1)); }); })); t282315.next();) { Value q2_113390 = t282315.now();
{
const Value t282320 = listOf(({ const Value t282318 = q2_113390; ({ const Value t282319[] = {TX(129)}; invoke(t282318, NM(20), SITE(186412), t282319, uint32_t(1)); }); })); Value who4_113391 = element(t282320, 0.0); Value what_113392 = element(t282320, 1.0);
(void)({ const Value t282321 = what_113392; put(get(self, NM(4127), SITE(186413)), who4_113391, t282321); t282321; });
(void)({ const Value t282323 = get(self, NM(485), SITE(186414)); const Value t282324 = who4_113391; Value t282322 = element(t282323, t282324); if (t282322.none()) { t282322 = get(self, NM(152), SITE(186415)); put(t282323, t282324, t282322); } t282322; });
if (({ Value t282326 = ({ const Value t282325[] = {who4_113391}; call(G.LOOK7_5899, undefined, t282325, uint32_t(1)); }); !equal(t282326, get(G.LOOKS5_5599, NM(950), SITE(186416))); })) {
(void)({ Value t282328; t282328 = ({ const Value t282329 = get(self, NM(1078), SITE(186417)); if (t282329.none()) goto L282327; ({ const Value t282330[] = {who4_113391}; invoke(t282329, NM(240), SITE(186418), t282330, uint32_t(1)); }); }); L282327: t282328; });
}
}
}
return undefined;
}
// frame 178461
Value w21710(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_113447 = c[0]; 
if (truthy(({ const Value t282466 = ({ const Value t282465 = ({ const bool t282460 = !truthy(get(get(self, NM(112), SITE(186550)), NM(1930), SITE(186551))); t282460 ? Value(t282460) : get(global(NM(5), SITE(186552)), NM(992), SITE(186553)); }); truthy(t282465) ? t282465 : ({ Value t282462; t282462 = ({ const Value t282463 = get(self, NM(3625), SITE(186554)); const Value t282464 = get(t282463, NM(2933), SITE(186555)); if (t282464.none()) goto L282461; call(t282464, t282463, nullptr, uint32_t(0)); }); L282461: t282462; }); }); truthy(t282466) ? t282466 : Value(!truthy(get(self, NM(247), SITE(186556)))); }))) {
return undefined;
}
Value w_113448 = get(get(self, NM(159), SITE(186557)), NM(3614), SITE(186558));
if (!truthy(w_113448)) {
return undefined;
}
if ((!equal(w_113448, get(self, NM(4), SITE(186559))) || ({ Value t282467 = get(self, NM(2659), SITE(186560)); !equal(t282467, global(NM(1151), SITE(186561))); }))) {
{
(void)({ const Value t282468 = w_113448; set(self, NM(4), t282468, SITE(186562)); t282468; });
(void)({ const Value t282469 = global(NM(1151), SITE(186563)); set(self, NM(2659), t282469, SITE(186564)); t282469; });
(void)({ const Value t282470 = null; set(self, NM(118), t282470, SITE(186565)); t282470; });
(void)({ const bool t282471 = true; set(self, NM(1309), Value(t282471), SITE(186566)); t282471; });
}
}
if (!truthy(get(self, NM(963), SITE(186567)))) {
{
if (truthy(get(self, NM(1309), SITE(186568)))) {
{
(void)({ const bool t282472 = false; set(self, NM(1309), Value(t282472), SITE(186569)); t282472; });
(void)({ const Value t282473 = self; invoke(t282473, NM(333), SITE(186570), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
Value s2_113449 = ({ const Value t282475 = add(({ const Value t282474 = get(self, NM(894), SITE(186571)); truthy(t282474) ? t282474 : Value(0.0); }), dt_113447); set(self, NM(894), t282475, SITE(186572)); t282475; });
if (less(s2_113449, Value(0.03), 0)) {
return undefined;
}
(void)({ const double t282476 = 0.0; set(self, NM(894), Value(t282476), SITE(186573)); t282476; });
(void)({ const Value t282477 = self; const Value t282479 = get(t282477, NM(152), SITE(186574)); const Value t282480 = add(t282479, Value(Jmin(num(s2_113449), 0.1))); set(t282477, NM(152), t282480, SITE(186575)); t282480; });
(void)({ const Value t282481 = self; const Value t282483 = get(t282481, NM(1938), SITE(186576)); const Value t282484 = add(t282483, Value(Jmin(num(s2_113449), 0.1))); set(t282481, NM(1938), t282484, SITE(186577)); t282484; });
Value snd_113450 = get(get(self, NM(3625), SITE(186578)), NM(943), SITE(186579));
(void)({ Value t282486; t282486 = ({ const Value t282487 = snd_113450; if (t282487.none()) goto L282485; ({ const Value t282488[] = {TX(4167), get(self, NM(1973), SITE(186580))}; invoke(t282487, NM(398), SITE(186581), t282488, uint32_t(2)); }); }); L282485: t282486; });
while ((({ Value t282489 = get(self, NM(3721), SITE(186582)); less(t282489, lengthOf(get(get(self, NM(677), SITE(186583)), NM(2192), SITE(186584)), SITE(186585)), 0); }) && ({ Value t282491 = element(({ Value t282490 = get(get(self, NM(677), SITE(186586)), NM(2192), SITE(186587)); element(t282490, get(self, NM(3721), SITE(186588))); }), 0.0); less(t282491, get(self, NM(152), SITE(186589)), 2); }))) {
{
const Value t282497 = listOf(({ Value t282496 = get(get(self, NM(677), SITE(186590)), NM(2192), SITE(186591)); element(t282496, ({ const Value t282492 = self; const double t282494 = num(get(t282492, NM(3721), SITE(186592))); const double t282495 = (t282494 + 1.0); set(t282492, NM(3721), Value(t282495), SITE(186593)); t282494; })); })); Value k_113451 = element(t282497, 1.0); Value dB_113452 = element(t282497, 2.0); Value t282498 = element(t282497, 3.0); if (t282498.undef()) t282498 = Value(0.5); Value side7_113453 = t282498; Value t282499 = element(t282497, 4.0); if (t282499.undef()) t282499 = Value(0.0); Value behind6_113454 = t282499;
if (truthy(snd_113450)) {
{
(void)({ const Value t282500 = (truthy(behind6_113454) ? TX(2931) : TX(4167)); set(snd_113450, NM(445), t282500, SITE(186594)); t282500; });
(void)({ const Value t282501 = snd_113450; ({ const Value t282502[] = {k_113451, Value((num(dB_113452) - 3.0)), side7_113453, Value(function(w21711, "", 0, {}, 2)), null, made(SHAPE(2787), {behind6_113454})}; invoke(t282501, NM(932), SITE(186595), t282502, uint32_t(6)); }); });
}
}
}
}
(void)({ Value t282504; t282504 = ({ const Value t282505 = snd_113450; if (t282505.none()) goto L282503; ({ const Value t282506[] = {Value(array())}; invoke(t282505, NM(2476), SITE(186596), t282506, uint32_t(1)); }); }); L282503: t282504; });
(void)({ const Value t282507 = self; invoke(t282507, NM(333), SITE(186597), nullptr, uint32_t(0)); });
return undefined;
}
// function 178587
Value w21723(const Call& c) { (void)c;     Value q2_113484 = c[0]; 
return ({ const Value t282655 = element(q2_113484, 0.0); !truthy(t282655) ? t282655 : Value(!equal(element(q2_113484, 0.0), TX(1493))); });
}
// function 180522
Value w22044(const Call& c) { Globals& G = *now_; (void)c;     Value e_114082 = c[0]; 
if (truthy(({ const Value t285202 = ({ const Value t285198 = get(e_114082, NM(3647), SITE(189361)); ({ const Value t285199[] = {TX(18737)}; invoke(t285198, NM(3648), SITE(189362), t285199, uint32_t(1)); }); }); truthy(t285202) ? t285202 : Value((({ Value t285201 = ({ const Value t285200 = global(NM(1071), SITE(189363)); invoke(t285200, NM(979), SITE(189364), nullptr, uint32_t(0)); }); (num(t285201) - num(G.tapped_6051)); }) < 50.0)); }))) {
return undefined;
}
Value to_114083 = null; double d_114084 = 26.0;
for (Walk t285203(({ const Value t285204 = global(NM(5), SITE(189365)); ({ const Value t285205[] = {TX(18738)}; invoke(t285204, NM(2439), SITE(189366), t285205, uint32_t(1)); }); })); t285203.next();) { Value c2_114085 = t285203.now();
{
if (truthy(({ const Value t285206 = get(c2_114085, NM(992), SITE(189367)); truthy(t285206) ? t285206 : get(c2_114085, NM(2456), SITE(189368)); }))) {
continue;
}
Value r_114086 = ({ const Value t285207 = c2_114085; invoke(t285207, NM(11), SITE(189369), nullptr, uint32_t(0)); }); double q2_114087 = ({ double t285214 = ({ double t285210 = ({ Value t285208 = get(r_114086, NM(12), SITE(189370)); (num(t285208) - num(get(e_114082, NM(2419), SITE(189371)))); }); Jmax(Jmax(t285210, 0.0), ({ Value t285209 = get(e_114082, NM(2419), SITE(189372)); (num(t285209) - num(get(r_114086, NM(326), SITE(189373)))); })); }); Jhypot(t285214, ({ double t285213 = ({ Value t285211 = get(r_114086, NM(13), SITE(189374)); (num(t285211) - num(get(e_114082, NM(2420), SITE(189375)))); }); Jmax(Jmax(t285213, 0.0), ({ Value t285212 = get(e_114082, NM(2420), SITE(189376)); (num(t285212) - num(get(r_114086, NM(1946), SITE(189377)))); })); })); });
if ((q2_114087 < d_114084)) {
{
(void)(d_114084 = q2_114087);
(void)(to_114083 = c2_114085);
}
}
}
}
if (truthy(to_114083)) {
{
(void)({ const Value t285215 = e_114082; invoke(t285215, NM(2423), SITE(189378), nullptr, uint32_t(0)); });
(void)({ const Value t285216 = to_114083; ({ const Value t285217[] = {({ const Value t285218[] = {TX(4887), made(SHAPE(2973), {get(e_114082, NM(2424), SITE(189379)), get(e_114082, NM(2419), SITE(189380)), get(e_114082, NM(2420), SITE(189381)), get(e_114082, NM(2518), SITE(189382)), Value(true)})}; construct(global(NM(2522), SITE(189383)), t285218, uint32_t(2)); })}; invoke(t285216, NM(2524), SITE(189384), t285217, uint32_t(1)); }); });
}
}
return undefined;
}
// homeland 180919
Value w22116(const Call& c) { Globals& G = *now_; (void)c;      
Value l_114128 = ({ const Value t285499 = get(G.S36_6008, NM(1810), SITE(189657)); !truthy(t285499) ? t285499 : ({ const Value t285498 = ({ Value t285494; t285494 = ({ const Value t285496 = ({ Value t285495 = G.SITES_3663; element(t285495, get(G.S36_6008, NM(1810), SITE(189658))); }); if (t285496.none()) goto L285493; get(t285496, NM(79), SITE(189659)); }); L285493: t285494; }); truthy(t285498) ? t285498 : ({ Value t285497 = G.LANDOF_6010; element(t285497, get(G.S36_6008, NM(1810), SITE(189660))); }); }); });
if (truthy(({ const Value t285503 = l_114128; !truthy(t285503) ? t285503 : Value(!equal(({ Value t285501; t285501 = get(({ const Value t285502 = get(G.tour_6259, NM(149), SITE(189661)); if (t285502.none()) goto L285500; get(t285502, NM(79), SITE(189662)); }), NM(50), SITE(189663)); L285500: t285501; }), l_114128)); }))) {
(void)f6364(TX(2), Value(true));
}
return undefined;
}
// function 181266
Value w22165(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!!truthy(G.hello_6207) || (((equal(get(G.S36_6008, NM(1060), SITE(189872)), TX(2870)) && equal(get(G.S36_6008, NM(347), SITE(189873)), TX(2870))) && !truthy(G.sheet9_6210)) && !truthy(({ const Value t285699 = get(G.body2_5982, NM(18), SITE(189874)); ({ const Value t285700[] = {TX(71)}; invoke(t285699, NM(2413), SITE(189875), t285700, uint32_t(1)); }); })))));
}
// ask 181293
Value w22174(const Call& c) { Globals& G = *now_; (void)c;     Value k_114181 = c[0]; Value name_114182 = c[1]; Value o_114183 = c[2]; Value on13_114184 = c[3]; Value t285732 = c[4]; if (t285732.undef()) t285732 = TX(2); Value note2_114185 = t285732; Value t285733 = c[5]; if (t285733.undef()) t285733 = TX(2); Value mark2_114186 = t285733; 
return (truthy(({ const Value t285742[] = {k_114181}; call(G.fixed2_6216, undefined, t285742, uint32_t(1)); })) ? TX(2) : glue({TX(18790), (truthy(({ const Value t285734[] = {o_114183}; call(G.long4_6220, undefined, t285734, uint32_t(1)); })) ? TX(14140) : TX(2)), TX(18791), mark2_114186, TX(14041), name_114182, TX(53), (truthy(note2_114185) ? glue({TX(18792), k_114181, TX(18793), name_114182, TX(18453), ({ const Value t285735 = G.shown2_6215; ({ const Value t285736[] = {k_114181}; invoke(t285735, NM(58), SITE(189905), t285736, uint32_t(1)); }); }), TX(18794)}) : TX(2)), TX(18439), (truthy(note2_114185) ? glue({TX(18795), k_114181, TX(14111), (truthy(({ const Value t285737 = G.shown2_6215; ({ const Value t285738[] = {k_114181}; invoke(t285737, NM(58), SITE(189906), t285738, uint32_t(1)); }); })) ? TX(2) : TX(6541)), TX(14118), note2_114185, TX(18346)}) : TX(2)), ({ const Value t285739[] = {k_114181, ({ const Value t285740 = o_114183; ({ const Value t285741[] = {Value(function(w22175, "", 2, {}, 2))}; invoke(t285740, NM(16), SITE(189907), t285741, uint32_t(1)); }); }), on13_114184}; call(G.pick6_6221, undefined, t285739, uint32_t(3)); }), TX(2778)}));
}
// rules 181306
Value w22188(const Call& c) { Globals& G = *now_; (void)c;      
Value m3_114202 = ({ const Value t285811[] = {get(G.S36_6008, NM(448), SITE(189995)), call(G.ruled2_6083, undefined, nullptr, uint32_t(0))}; call(G.changed_4389, undefined, t285811, uint32_t(2)); }); Value fr_114203 = get(({ Value t285812 = G.LEVELS3_4388; element(t285812, get(G.S36_6008, NM(448), SITE(189996))); }), NM(498), SITE(189997));
return glue({TX(18862), (truthy(get(G.S36_6008, NM(1847), SITE(189998))) ? TX(6541) : TX(2)), TX(14118), ({ const Value t285813[] = {get(G.S36_6008, NM(448), SITE(189999)), call(G.ruled2_6083, undefined, nullptr, uint32_t(0))}; call(G.levelName_4390, undefined, t285813, uint32_t(2)); }), TX(2845), (truthy(lengthOf(m3_114202, SITE(190000))) ? TX(18863) : TX(18864)), TX(2733), ({ const Value t285816 = ({ const Value t285814 = G.GROUPS_4386; ({ const Value t285815[] = {Value(function(w22189, "", 1, {fr_114203, m3_114202}, 2))}; invoke(t285814, NM(16), SITE(190001), t285815, uint32_t(1)); }); }); ({ const Value t285817[] = {TX(2)}; invoke(t285816, NM(17), SITE(190002), t285817, uint32_t(1)); }); })});
}
// room7 182000
Value w22341(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(G.hello_6207) ? ({ const Value t286664[] = {TX(5105)}; call(G.__5981, undefined, t286664, uint32_t(1)); }) : (truthy(G.sheet9_6210) ? G.shEl_6213 : (!truthy(get(G.S36_6008, NM(2405), SITE(190755))) ? ({ const Value t286665[] = {TX(5107)}; call(G.__5981, undefined, t286665, uint32_t(1)); }) : (truthy(call(G.open9_6270, undefined, nullptr, uint32_t(0))) ? ({ const Value t286666[] = {TX(4840)}; call(G.__5981, undefined, t286666, uint32_t(1)); }) : (truthy(call(G.away2_6258, undefined, nullptr, uint32_t(0))) ? ({ const Value t286667[] = {(equal(get(G.S36_6008, NM(347), SITE(190754)), TX(223)) ? TX(4963) : TX(4964))}; call(G.__5981, undefined, t286667, uint32_t(1)); }) : ({ const Value t286668[] = {TX(4962)}; call(G.__5981, undefined, t286668, uint32_t(1)); }))))));
}
// function 182025
Value w22349(const Call& c) { (void)c;   const Value d_114377 = c.fn->held_()[0];  Value e_114380 = c[0]; 
return ({ const Value t286716 = ({ const Value t286709 = d_114377; !truthy(t286709) ? t286709 : lengthOf(({ const Value t286707 = global(NM(51), SITE(190775)); ({ const Value t286708[] = {d_114377}; invoke(t286707, NM(468), SITE(190776), t286708, uint32_t(1)); }); }), SITE(190777)); }); !truthy(t286716) ? t286716 : Value(({ Value t286715 = ({ const Value t286710 = global(NM(2666), SITE(190778)); ({ const Value t286711[] = {({ Obj* t286712 = object(1); copyInto(t286712, get(e_114380, NM(80), SITE(190779))); Value{t286712}; })}; invoke(t286710, NM(2667), SITE(190780), t286711, uint32_t(1)); }); }); equal(t286715, ({ const Value t286713 = global(NM(2666), SITE(190781)); ({ const Value t286714[] = {d_114377}; invoke(t286713, NM(2667), SITE(190782), t286714, uint32_t(1)); }); })); })); });
}
// function 182090
Value w22390(const Call& c) { Globals& G = *now_; (void)c;      
return f6414(G.last5_6211, undefined);
}
// function 182974
Value w22428(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t286975 = G.tour_6259; invoke(t286975, NM(537), SITE(191075), nullptr, uint32_t(0)); });
}
void endOf28() {}
extern const Place PLACES28[] = {{(const void*)w59, "townfolk.js:76 function"},
{(const void*)f114, "mould.js:28 watch2"},
{(const void*)w208, "germanyview.js:106 function"},
{(const void*)w232, "germanydom.js:16 function"},
{(const void*)f254, "alpsview.js:14 q2"},
{(const void*)w284, "window.js:20 function"},
{(const void*)f299, "germanyland.js:113 townhouse"},
{(const void*)w309, "germanyland.js:130 function"},
{(const void*)f346, "road.js:127 turnOf3"},
{(const void*)w413, "road.js:38 function"},
{(const void*)w746, "fauna.js:196 function"},
{(const void*)w1143, "stationlocal.js:149 function"},
{(const void*)g1179, "stationwild.js:12 takeAway"}, {(const void*)w1179, "stationwild.js:12 takeAway"},
{(const void*)g1236, "stationwild.js:36 function"}, {(const void*)w1236, "stationwild.js:36 function"},
{(const void*)g1348, "stationrest.js:54 function"}, {(const void*)w1348, "stationrest.js:54 function"},
{(const void*)g1386, "stationrest.js:68 function"}, {(const void*)w1386, "stationrest.js:68 function"},
{(const void*)g1418, "stationmoonrest.js:27 function"}, {(const void*)w1418, "stationmoonrest.js:27 function"},
{(const void*)g1457, "stationplays.js:24 pee"}, {(const void*)w1457, "stationplays.js:24 pee"},
{(const void*)g1471, "stationplays.js:68 walkies"}, {(const void*)w1471, "stationplays.js:68 walkies"},
{(const void*)w1481, "stationmoon.js:16 function"},
{(const void*)w1550, "stationway.js:22 function"},
{(const void*)f1556, "stationway.js:30 side7"},
{(const void*)f1563, "stationway.js:56 clear2"},
{(const void*)w1612, "carlines.js:78 function"},
{(const void*)w1715, "carart.js:1300 function"},
{(const void*)f1846, "weather.js:240 f3"},
{(const void*)f1850, "weather.js:247 pace"},
{(const void*)w1908, "roadcut.js:46 function"},
{(const void*)w1979, "roadpaint.js:67 function"},
{(const void*)w1997, "roadpaint.js:76 function"},
{(const void*)w2100, "roadview.js:365 function"},
{(const void*)f2105, "roadview.js:371 cliffsides"},
{(const void*)f2108, "roadview.js:376 lumps"},
{(const void*)w2289, "roadview.js:694 function"},
{(const void*)w2301, "roadview.js:718 function"},
{(const void*)f2362, "roadview.js:197 part2"},
{(const void*)w2366, "roadview.js:201 function"},
{(const void*)w2386, "roadview.js:215 get"},
{(const void*)w2416, "roadview.js:304 function"},
{(const void*)w2460, "roadview.js:771 function"},
{(const void*)f2589, "nevadaview.js:318 sash"},
{(const void*)f2696, "nevadasights.js:168 haul2"},
{(const void*)w2707, "nevadacity.js:132 function"},
{(const void*)f2746, "africahouses.js:31 l"},
{(const void*)w2774, "africaview.js:91 function"},
{(const void*)f2799, "africaview.js:134 G17"},
{(const void*)f3036, "floridaview.js:76 coastline"},
{(const void*)f3330, "mooncity.js:193 side7"},
{(const void*)w3400, "moonsky.js:67 function"},
{(const void*)f3408, "moonlockview.js:37 lockWalls"},
{(const void*)f3505, "dreamview.js:169 fronts13"}, {(const void*)w3505, "dreamview.js:169 fronts13"},
{(const void*)w3612, "japantokyo.js:135 function"},
{(const void*)w3797, "coarse.js:13 function"},
{(const void*)w3964, "earth.js:83 function"},
{(const void*)w3992, "earth.js:99 function"},
{(const void*)f4006, "roofs.js:75 slab2"},
{(const void*)w4026, "roofs.js:143 function"},
{(const void*)f4113, "fans.js:32 limb6"},
{(const void*)f4179, "mend.js:14 on13"},
{(const void*)f4363, "form3.js:138 yy"},
{(const void*)f4495, "cast.js:52 box10"},
{(const void*)f4558, "meet.js:110 at15"},
{(const void*)f4622, "cliffs.js:13 out10"},
{(const void*)w4638, "wetland.js:10 function"},
{(const void*)w4706, "solid.js:9 function"},
{(const void*)w4803, "solid.js:76 f3"},
{(const void*)w4831, "solid.js:91 function"},
{(const void*)w4935, "traffic.js:351 function"},
{(const void*)f5009, "pools.js:9 put7"},
{(const void*)f5051, "fork.js:15 strip5"},
{(const void*)f5073, "crash.js:131 face5"},
{(const void*)w5074, "crash.js:131 function"},
{(const void*)w5117, "ground.js:29 function"},
{(const void*)w5363, "career.js:358 function"},
{(const void*)f5438, "career.js:694 mayEnter"},
{(const void*)w5495, "career.js:841 function"},
{(const void*)w5497, "career.js:845 function"},
{(const void*)w5604, "shoprudy.js:31 function"},
{(const void*)w5667, "shopmarta.js:21 function"},
{(const void*)f5673, "shopmarta.js:47 cat"}, {(const void*)w5673, "shopmarta.js:47 cat"},
{(const void*)w5804, "shopdrive.js:37 function"},
{(const void*)w5818, "shopdrive.js:42 function"},
{(const void*)w5859, "shophome.js:57 function"},
{(const void*)w5896, "shophome.js:110 function"},
{(const void*)w5902, "shophome.js:116 function"},
{(const void*)w5976, "shopshed.js:193 function"},
{(const void*)w6087, "shopshed.js:301 function"},
{(const void*)w6177, "shopacts.js:98 function"},
{(const void*)f6182, "shopacts.js:109 rollbar"}, {(const void*)w6182, "shopacts.js:109 rollbar"},
{(const void*)w6354, "storyart.js:152 live"},
{(const void*)f6377, "main.js:94 sets"}, {(const void*)w6377, "main.js:94 sets"},
{(const void*)w6554, "draw.js:184 band"},
{(const void*)w6604, "draw.js:247 at"},
{(const void*)w6649, "draw.js:341 constructor"},
{(const void*)w6694, "dials2.js:42 back"},
{(const void*)w6711, "dials2.js:82 back"},
{(const void*)w6727, "dials2.js:138 back"},
{(const void*)w6748, "dials2.js:193 function"},
{(const void*)w6832, "dials2.js:399 function"},
{(const void*)w6897, "dials.js:84 poly"},
{(const void*)w6983, "dials.js:224 back"},
{(const void*)w6996, "dials.js:276 X"},
{(const void*)w7003, "dials.js:288 up"},
{(const void*)w7147, "dials.js:549 ink"},
{(const void*)f7433, "motion.js:121 span7"},
{(const void*)w7493, "flow.js:21 to"},
{(const void*)w7501, "trains.js:9 isTrain"},
{(const void*)w7521, "leafwork.js:10 area"},
{(const void*)w7525, "leafwork.js:14 span2"},
{(const void*)w7561, "form.js:43 rotate"},
{(const void*)w7581, "water.js:57 function"},
{(const void*)w7639, "germanyview.js:89 fill"},
{(const void*)w7655, "germanchurches.js:6 tri"},
{(const void*)w7658, "germanchurches.js:7 clock"},
{(const void*)w7684, "germanydom.js:6 matAt"},
{(const void*)w7779, "pumproofs.js:40 topSide"},
{(const void*)w7793, "pumproofs.js:67 function"},
{(const void*)f7905, "alpsview.js:85 foot8"}, {(const void*)w7905, "alpsview.js:85 foot8"},
{(const void*)w7942, "alpsview.js:150 oldtimers"},
{(const void*)w8166, "germanylittles.js:4 one2"},
{(const void*)w8339, "roadcars.js:23 function"},
{(const void*)w8416, "roadfast.js:46 hunt"},
{(const void*)f8417, "roadfast.js:49 put7"},
{(const void*)w8448, "roadfast.js:83 function"},
{(const void*)w8466, "roadclose.js:49 function"},
{(const void*)w8645, "traffic.js:90 function"},
{(const void*)w8665, "traffic.js:212 function"},
{(const void*)w8684, "figure.js:11 wait"},
{(const void*)w8692, "figure.js:20 point"},
{(const void*)w8751, "figure.js:80 tug"},
{(const void*)w8829, "fauna.js:116 M2"},
{(const void*)w8855, "wildkin.js:139 iguana"},
{(const void*)w8920, "roadyard.js:12 beside"},
{(const void*)w8922, "roadyard.js:12 lat"},
{(const void*)w9033, "roadstop.js:48 glow"},
{(const void*)w9098, "restplace.js:17 laneZ2"},
{(const void*)w9164, "stationmoonrest.js:10 flight"},
{(const void*)g9190, "stationplays.js:89 function"}, {(const void*)w9190, "stationplays.js:89 function"},
{(const void*)g9213, "stationplays.js:104 function"}, {(const void*)w9213, "stationplays.js:104 function"},
{(const void*)w9343, "stationlife.js:125 constructor"},
{(const void*)w9351, "stationlife.js:139 play"},
{(const void*)w9356, "stationlife.js:145 function"},
{(const void*)w9400, "stationlife.js:192 covered"},
{(const void*)w9458, "stationlife.js:259 puddle"},
{(const void*)w9464, "stationlife.js:262 chair"},
{(const void*)w9472, "stationlife.js:263 case"},
{(const void*)w9522, "roadsky.js:51 draw"},
{(const void*)w9534, "africabeasts.js:10 bars2"},
{(const void*)f9557, "roadherd.js:47 cost"},
{(const void*)w9586, "bodylight.js:6 function"},
{(const void*)w9591, "paint.js:69 function"},
{(const void*)w9646, "carart.js:1269 arc"},
{(const void*)w9685, "carart.js:1335 function"},
{(const void*)w9745, "shopthings.js:1 ease"},
{(const void*)w9787, "roadage.js:47 soft_"},
{(const void*)w9848, "roadage.js:117 function"},
{(const void*)w9910, "cloudpaint.js:117 function"},
{(const void*)w9959, "clouds.js:92 function"},
{(const void*)w10033, "wild.js:13 when"},
{(const void*)w10113, "wild.js:146 function"},
{(const void*)w10127, "weatherview.js:45 sky"},
{(const void*)w10162, "weatherview.js:116 mirror"},
{(const void*)w10256, "shopthings.js:117 function"},
{(const void*)w10401, "light.js:32 sunFor"},
{(const void*)w10412, "light.js:151 street"},
{(const void*)w10437, "stills.js:32 function"},
{(const void*)w10446, "roadview.js:63 valley"},
{(const void*)w10451, "roadview.js:79 dyke"},
{(const void*)w10470, "roadview.js:126 function"},
{(const void*)w10478, "roadview.js:138 poplar"},
{(const void*)w10524, "alpssights.js:22 bell3"},
{(const void*)w10544, "alpssights.js:51 threepeaks"},
{(const void*)w10583, "alpsvillage.js:6 at4"},
{(const void*)w10715, "alpslittles.js:4 warm6"},
{(const void*)w10732, "alpslittles.js:29 lungolago"},
{(const void*)w10745, "alpslittles.js:49 function"},
{(const void*)w10793, "alps.js:81 roof"},
{(const void*)w10801, "tow.js:17 function"},
{(const void*)w10917, "nevadaview.js:270 howl"},
{(const void*)w10923, "nevadaview.js:275 tiedhorse"},
{(const void*)w11086, "lap.js:9 sail"},
{(const void*)w11102, "nevadasights.js:17 function"},
{(const void*)w11151, "nevadasights.js:68 castlepark"},
{(const void*)w11221, "nevadasights.js:150 loghill"},
{(const void*)w11312, "nevadalittles.js:98 yardsale"},
{(const void*)f11490, "africaplants.js:17 h4"},
{(const void*)w11560, "africalittles.js:23 shade4"},
{(const void*)w11585, "africalittles.js:43 guineas"},
{(const void*)w11734, "africaview.js:75 airstrip"},
{(const void*)w11765, "stalls.js:18 function"},
{(const void*)w11806, "africamarket.js:21 function"},
{(const void*)w11982, "asiaview.js:304 ledboards"},
{(const void*)w12057, "asiaplaces.js:23 function"},
{(const void*)w12059, "asiaplaces.js:25 ash"},
{(const void*)w12133, "asiaplaces.js:223 lanternshop"},
{(const void*)w12140, "asiaplaces.js:235 function"},
{(const void*)w12229, "africaplaces.js:168 desertwell"},
{(const void*)w12271, "africaplaces.js:221 pounding"},
{(const void*)w12312, "africa.js:47 snow"},
{(const void*)w12315, "africa.js:57 dry"},
{(const void*)w12326, "africa.js:92 species"},
{(const void*)w12433, "asia.js:13 steep"},
{(const void*)w12455, "asia.js:54 species"},
{(const void*)w12496, "floridaview.js:28 sawgrass"},
{(const void*)w12560, "floridaview.js:187 gatorpark"},
{(const void*)f12652, "floridaview.js:293 S_3"},
{(const void*)w12952, "grains.js:17 place3"},
{(const void*)w13112, "moontown.js:90 chess"},
{(const void*)w13158, "mooncity.js:15 may"},
{(const void*)w13163, "mooncity.js:16 b"},
{(const void*)w13331, "moonrest.js:9 function"},
{(const void*)w13399, "dreamview.js:159 bouldertrack"},
{(const void*)w13446, "japankit.js:16 bon"},
{(const void*)w13490, "japankit.js:98 ajisai"},
{(const void*)w13515, "japankit.js:186 steam"},
{(const void*)f13692, "japanlittles.js:18 rgbOf"},
{(const void*)w13752, "japanlittles.js:87 cyclepark"},
{(const void*)w13757, "japanlittles.js:90 function"},
{(const void*)w13777, "japanlittles.js:110 drummers"},
{(const void*)w13785, "japanlittles.js:119 ama"},
{(const void*)w13822, "japancars.js:6 add8"},
{(const void*)f13828, "japancars.js:37 r"},
{(const void*)w13830, "japancars.js:38 function"},
{(const void*)w13860, "japan.js:13 high3"},
{(const void*)w13901, "track.js:21 back"},
{(const void*)w14012, "roofs.js:6 dim4"},
{(const void*)f14052, "roofs.js:102 p"},
{(const void*)w14131, "borewall.js:4 mixc8"},
{(const void*)w14263, "sites.js:189 build"},
{(const void*)w14542, "moon.js:155 function"},
{(const void*)w14555, "moon.js:158 o"},
{(const void*)w14584, "moon.js:165 lake"},
{(const void*)w14613, "moon.js:196 function"},
{(const void*)w14636, "moon.js:233 gather"},
{(const void*)f14647, "moon.js:238 here3"},
{(const void*)w14665, "form3.js:46 curled"},
{(const void*)w14740, "loose.js:5 bi"},
{(const void*)w14806, "scene.js:29 put"},
{(const void*)w14895, "scene.js:177 function"},
{(const void*)w15106, "scene.js:393 sunned"},
{(const void*)w15198, "pen.js:33 rear"},
{(const void*)w15229, "traffic.js:7 N4"},
{(const void*)w15296, "traffic.js:145 over"},
{(const void*)w15314, "traffic.js:191 lid"},
{(const void*)w15337, "traffic.js:237 function"},
{(const void*)w15356, "traffic.js:268 first"},
{(const void*)w15590, "traffic.js:656 back"},
{(const void*)w15608, "traffic.js:672 first"},
{(const void*)w15627, "eight.js:13 m"},
{(const void*)w15676, "eight.js:494 dash"},
{(const void*)f15690, "eight.js:631 tube7"},
{(const void*)w15714, "young.js:14 box6"},
{(const void*)w15825, "street.js:48 vent4"},
{(const void*)w15830, "street.js:90 dash"},
{(const void*)w15915, "icons.js:200 front"},
{(const void*)w16069, "groupc.js:3 screws"},
{(const void*)w16365, "moonview.js:85 white"},
{(const void*)w16371, "moonview.js:93 glows"},
{(const void*)w16390, "yard.js:20 round"},
{(const void*)w16453, "others.js:68 pair"},
{(const void*)w16495, "view.js:5 sc0"},
{(const void*)w16564, "view.js:93 function"},
{(const void*)w16569, "view.js:107 function"},
{(const void*)f16605, "room.js:12 D10"},
{(const void*)w16707, "icons.js:34 door"},
{(const void*)w16745, "cab.js:14 function"},
{(const void*)w16942, "scene.js:408 brigade"},
{(const void*)w16983, "scene.js:611 lid"},
{(const void*)w17044, "crash.js:87 function"},
{(const void*)w17073, "ride.js:18 function"},
{(const void*)w17117, "strip.js:23 function"},
{(const void*)f17146, "strip.js:100 dot3"},
{(const void*)w17200, "garage.js:13 function"},
{(const void*)f17211, "garage.js:35 tidy"},
{(const void*)w17263, "rival.js:18 add"},
{(const void*)w17265, "crowd.js:24 lim2"},
{(const void*)w17302, "crowd.js:173 smoke"},
{(const void*)w17312, "crowd.js:214 function"},
{(const void*)w17337, "crowd.js:250 quiet"},
{(const void*)w17454, "surroundlife.js:90 function"},
{(const void*)w17465, "surroundlife.js:101 function"},
{(const void*)w17485, "surroundlife.js:122 function"},
{(const void*)w17584, "surroundlife.js:210 function"},
{(const void*)w17829, "station.js:37 sounding"},
{(const void*)w18029, "announcer.js:86 busy"},
{(const void*)w18138, "stage.js:156 function"},
{(const void*)w18204, "venue.js:107 function"},
{(const void*)w18233, "venue.js:128 function"},
{(const void*)w18327, "tour.js:30 fresh"},
{(const void*)w18436, "tour.js:241 function"},
{(const void*)w18529, "pad.js:11 codes"},
{(const void*)w18626, "story.js:96 none"},
{(const void*)w18679, "story.js:195 none"},
{(const void*)w18694, "story.js:228 tease"},
{(const void*)w18781, "story.js:366 only"},
{(const void*)w18797, "story.js:391 with"},
{(const void*)w18839, "story.js:474 function"},
{(const void*)w18859, "story.js:509 function"},
{(const void*)w19136, "career.js:546 cash"},
{(const void*)w19191, "career.js:591 function"},
{(const void*)w19272, "career.js:736 fieldOf"},
{(const void*)w19463, "career.js:1065 n"},
{(const void*)w19497, "careerrun.js:62 function"},
{(const void*)w19556, "shoprudy.js:66 function"},
{(const void*)w19682, "shopollie.js:1 stands"},
{(const void*)w19695, "shopunder.js:8 function"},
{(const void*)w19823, "shopollie.js:181 function"},
{(const void*)w19885, "shopdrive.js:1 LIVE"},
{(const void*)w19972, "shophome.js:39 mowed"},
{(const void*)w19998, "shophome.js:93 function"},
{(const void*)w20074, "shophome.js:146 function"},
{(const void*)w20079, "shopshed.js:5 on6"},
{(const void*)w20119, "shopshed.js:66 key"},
{(const void*)w20175, "shopshed.js:116 amends"},
{(const void*)w20377, "shoplife.js:70 function"},
{(const void*)g20425, "shopsound.js:32 some2"}, {(const void*)w20425, "shopsound.js:32 some2"},
{(const void*)w20493, "shop.js:58 tap"},
{(const void*)w20583, "shopview.js:34 function"},
{(const void*)w20606, "shopdeal.js:16 function"},
{(const void*)w20612, "shopdeal.js:38 function"},
{(const void*)w20642, "shopdeal.js:81 pushed2"},
{(const void*)w20643, "shopdeal.js:81 away"},
{(const void*)w20759, "firstplaces.js:77 live"},
{(const void*)w20768, "firstplaces.js:93 function"},
{(const void*)w20827, "firstevening.js:29 function"},
{(const void*)w20871, "firstevening.js:125 veil"},
{(const void*)f20931, "firstevening.js:189 M7"},
{(const void*)w20974, "tin.js:84 line"},
{(const void*)w20994, "tin.js:109 function"},
{(const void*)w21024, "lastweek.js:62 outside"},
{(const void*)w21087, "weekcard.js:80 clock"},
{(const void*)w21113, "weekcard.js:101 function"},
{(const void*)w21122, "weekcard.js:108 function"},
{(const void*)w21140, "weekcard.js:119 function"},
{(const void*)w21219, "weekcard.js:173 function"},
{(const void*)w21246, "weekcard.js:189 back"},
{(const void*)w21289, "storyart.js:23 cloud"},
{(const void*)w21350, "storyart.js:79 over"},
{(const void*)w21414, "storyart.js:115 function"},
{(const void*)w21663, "storyart.js:225 counter"},
{(const void*)w21695, "storyart.js:248 does"},
{(const void*)w21710, "storyart.js:270 frame"},
{(const void*)w21723, "storyview.js:43 function"},
{(const void*)w22044, "main.js:242 function"},
{(const void*)w22116, "main.js:298 homeland"},
{(const void*)w22165, "main.js:349 function"},
{(const void*)w22174, "main.js:357 ask"},
{(const void*)w22188, "main.js:370 rules"},
{(const void*)w22341, "main.js:495 room7"},
{(const void*)w22349, "main.js:500 function"},
{(const void*)w22390, "main.js:507 function"},
{(const void*)w22428, "main.js:676 function"},
{(const void*)endOf28, nullptr}};
extern const size_t PLACED28 = sizeof PLACES28 / sizeof(Place);
