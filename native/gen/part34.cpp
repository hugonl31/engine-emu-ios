#include "game.hpp"
// gust 7268
Value f25(Value s2_6318, double n3_6319, double way2_6320, double seed2_6321, Value f3_6322) { Globals& G = *now_; 
{ Box* j_6323 = box(Value(0.0));
for (bool t183 = false;; t183 = true) { if (t183) { j_6323 = box(j_6323->v); (j_6323->v = Value((num(j_6323->v) + 1.0)));
 } if (!less(j_6323->v, Value(n3_6319), 0)) break;
{
double pace5_6324 = (0.72 + (0.56 * num(({ const Value t184[] = {Value(seed2_6321), j_6323->v, Value(1.0)}; call(G.hash_28, undefined, t184, uint32_t(3)); })))); Value p_6325 = ({ double t188 = ({ double t186 = (num(s2_6318) * pace5_6324); (t186 / (way2_6320 * (0.85 + (0.4 * num(({ const Value t185[] = {Value(seed2_6321), j_6323->v, Value(2.0)}; call(G.hash_28, undefined, t185, uint32_t(3)); })))))); }); add(Value(t188), ({ const Value t187[] = {Value(seed2_6321), j_6323->v, Value(3.0)}; call(G.hash_28, undefined, t187, uint32_t(3)); })); }); double k_6326 = std::floor(num(p_6325));
(void)({ const Value t189[] = {Value((num(p_6325) - k_6326)), Value(pace5_6324), Value(function(w26, "", 1, {Value(seed2_6321), Value(reinterpret_cast<uint64_t>(j_6323), 0), Value(k_6326)}, 2)), j_6323->v}; call(f3_6322, undefined, t189, uint32_t(4)); });
}
} }
return undefined;
}
// paint 7410
Value f28(bool rect_6339) { Globals& G = *now_; 
Value f3_6340 = get(G.c_204, NM(49), SITE(132));
if (!equal(Value(kindOf(f3_6340)), TX(40))) {
return undefined;
}
double w_6341 = ({ Value t217 = G.x1_207; (num(t217) - num(G.x0_205)); }); double h4_6342 = ({ Value t218 = G.y1_208; (num(t218) - num(G.y0_206)); }); double W6_6343 = (w_6341 * std::fabs(num(G.kx_212))); double H5_6344 = (h4_6342 * std::fabs(num(G.ky_213)));
if ((((((less(Value(W6_6343), get(G.S2_209, NM(64), SITE(133)), 1) && !G.up_231) || (W6_6343 < 4.0)) || (H5_6344 < 6.0)) || !truthy(({ const Value t219[] = {f3_6340}; call(G.solid_230, undefined, t219, uint32_t(1)); }))) || !equal(get(G.c_204, NM(65), SITE(134)), TX(41)))) {
return undefined;
}
double a2_6345 = ((Jmin(1.0, ((H5_6344 - 6.0) / 10.0)) * Jmin(1.0, ((W6_6343 - 4.0) / 6.0))) * num(({ const Value t220[] = {Value(W6_6343)}; call(G.less_232, undefined, t220, uint32_t(1)); })));
if ((a2_6345 < 0.05)) {
return undefined;
}
(G.n_211 = Value((num(G.n_211) + 1.0)));
double mx_6346 = (num(({ Value t221 = G.x0_205; add(t221, G.x1_207); })) / 2.0); double my_6347 = (num(({ Value t222 = G.y0_206; add(t222, G.y1_208); })) / 2.0); Value sx_6348 = (G.up_231 ? Value(0.0) : (less(G.kx_212, Value(0.0), 0) ? Value((-num(get(G.S2_209, NM(0), SITE(135))))) : get(G.S2_209, NM(0), SITE(136)))); double sy_6349 = ({ double t223 = (less(G.ky_213, Value(0.0), 0) ? 1.0 : (-1.0)); (t223 * num((G.up_231 ? Value(1.0) : get(G.S2_209, NM(33), SITE(137))))); }); double r_6350 = (((std::fabs(num(sx_6348)) * w_6341) + (std::fabs(sy_6349) * h4_6342)) / 2.0); Value g_6351 = ({ const Value t224 = get(G.P_202, NM(66), SITE(138)); ({ const Value t225[] = {G.c_204, Value((mx_6346 + (num(sx_6348) * r_6350))), Value((my_6347 + (sy_6349 * r_6350))), Value((mx_6346 - (num(sx_6348) * r_6350))), Value((my_6347 - (sy_6349 * r_6350)))}; invoke(t224, NM(63), SITE(139), t225, uint32_t(5)); }); });
(void)({ const Value t226 = g_6351; ({ const Value t227[] = {Value(0.0), get(G.S2_209, NM(67), SITE(140))}; invoke(t226, NM(68), SITE(141), t227, uint32_t(2)); }); });
(void)({ const Value t228 = g_6351; ({ const Value t229[] = {Value(0.38), get(G.S2_209, NM(69), SITE(142))}; invoke(t228, NM(68), SITE(143), t229, uint32_t(2)); }); });
(void)({ const Value t230 = g_6351; ({ const Value t231[] = {Value(0.5), get(G.S2_209, NM(70), SITE(144))}; invoke(t230, NM(68), SITE(145), t231, uint32_t(2)); }); });
(void)({ const Value t232 = g_6351; ({ const Value t233[] = {Value(1.0), get(G.S2_209, NM(71), SITE(146))}; invoke(t232, NM(68), SITE(147), t233, uint32_t(2)); }); });
Value A3_6352 = get(G.c_204, NM(72), SITE(148));
(void)({ Value t235 = G.c_204; ({ const double t234 = (num(A3_6352) * a2_6345); set(t235, NM(72), Value(t234), SITE(149)); t234; }); });
(void)({ const Value t236 = g_6351; set(G.c_204, NM(49), t236, SITE(150)); t236; });
if (rect_6339) {
(void)({ const Value t237 = get(G.P_202, NM(73), SITE(151)); ({ const Value t238[] = {G.c_204, G.x0_205, G.y0_206, Value(w_6341), Value(h4_6342)}; invoke(t237, NM(63), SITE(152), t238, uint32_t(5)); }); });
} else {
(void)({ const Value t239 = get(G.P_202, NM(74), SITE(153)); ({ const Value t240[] = {G.c_204}; invoke(t239, NM(63), SITE(154), t240, uint32_t(1)); }); });
}
(void)({ const Value t241 = f3_6340; set(G.c_204, NM(49), t241, SITE(155)); t241; });
(void)({ const Value t242 = A3_6352; set(G.c_204, NM(72), t242, SITE(156)); t242; });
return undefined;
}
// function 9268
Value w192(const Call& c) { (void)c;   const Value col_6859 = c.fn->held_()[0];  Value i_6869 = c[0]; 
return Value(Jmax(0.0, Jmin(255.0, (Jround((num(element(col_6859, i_6869)) / 8.0)) * 8.0))));
}
// h4 9474
Value f202(double u_6944, double t0_6936, Value H5_6923, Value memo2_6929) { 
double q2_6945 = Jmin(1.2, (u_6944 / t0_6936));
return ((q2_6945 < 0.5) ? add(H5_6923, Value((((num(get(memo2_6929, NM(80), SITE(1146))) - num(H5_6923)) * q2_6945) * 2.0))) : ({ Value t1874 = get(memo2_6929, NM(80), SITE(1147)); add(t1874, Value((({ Value t1873 = get(memo2_6929, NM(343), SITE(1148)); (num(t1873) - num(get(memo2_6929, NM(80), SITE(1149)))); }) * ((q2_6945 * 2.0) - 1.0)))); }));
}
// churchAt 11518
Value f307(Value world_7931, Value type_7932, Value rows2_7933, Value every_7934, Value z_7935, Value g_7936, Value G14_7937) { Globals& G = *now_; 
double X_7938 = (num(add(g_7936, Value(0.5))) * num(G14_7937)); Value c2_7939 = ({ const Value t3546 = world_7931; ({ const Value t3547[] = {Value(X_7938)}; invoke(t3546, NM(289), SITE(2152), t3547, uint32_t(1)); }); });
if (!equal(get(c2_7939, NM(291), SITE(2153)), type_7932)) {
return null;
}
Value id_7940 = glue({get(world_7931, NM(296), SITE(2154)), TX(255), Value(double(i32(num(get(c2_7939, NM(467), SITE(2155)))) | i32(0.0))), TX(255), type_7932});
Value l_7941 = ({ const Value t3548 = G.made_412; ({ const Value t3549[] = {id_7940}; invoke(t3548, NM(325), SITE(2156), t3549, uint32_t(1)); }); });
if (!truthy(l_7941)) {
{
Value dom_7942 = ({ const Value t3550 = type_7932; ({ const Value t3551[] = {TX(256)}; invoke(t3550, NM(468), SITE(2157), t3551, uint32_t(1)); }); }); Value all6_7943 = ({ const Value t3552 = G.NAMES2_410; ({ const Value t3553[] = {Value(function(w308, "", 1, {type_7932}, 2))}; invoke(t3552, NM(4), SITE(2158), t3553, uint32_t(1)); }); }); double L2_7944 = ({ Value t3554 = get(c2_7939, NM(85), SITE(2159)); (num(t3554) - num(get(c2_7939, NM(467), SITE(2160)))); }); Value n3_7945 = ({ const Value t3555[] = {Value(Jround((L2_7944 / num(every_7934)))), Value(1.0), (truthy(dom_7942) ? Value(5.0) : lengthOf(all6_7943, SITE(2161)))}; call(G.clamp_24, undefined, t3555, uint32_t(3)); }); Value R3_7948 = f310(({ Arr* t3556 = array(1); spread(t3556, G.RHINE_411); Value{t3556}; }), world_7931, dom_7942, c2_7939); Value o_7949 = f310(({ const Value t3557 = all6_7943; ({ const Value t3558[] = {Value(function(w312, "", 1, {}, 2))}; invoke(t3557, NM(4), SITE(2162), t3558, uint32_t(1)); }); }), world_7931, dom_7942, c2_7939); Value order3_7950 = (!truthy(dom_7942) ? f310(all6_7943, world_7931, dom_7942, c2_7939) : (equal(type_7932, TX(257)) ? listed({element(R3_7948, 0.0), element(o_7949, 0.0), element(R3_7948, 1.0), element(o_7949, 1.0), element(o_7949, 2.0)}) : listed({element(R3_7948, 2.0), element(o_7949, 3.0), element(o_7949, 4.0), element(o_7949, 5.0), element(o_7949, 6.0)})));
(void)(l_7941 = Value(array()));
{ double k_7958 = 0.0;
for (; less(Value(k_7958), n3_7945, 0); (k_7958 = (k_7958 + 1.0))) {
(void)({ const Value t3560 = l_7941; ({ const Value t3561[] = {made(SHAPE(28), {({ Value t3564 = get(c2_7939, NM(467), SITE(2163)); add(t3564, Value(((({ double t3563 = (k_7958 + 0.5); (t3563 + (0.56 * (num(({ double t3562 = (2.0 + (equal(type_7932, TX(258)) ? 4.0 : 0.0)); f309(t3562, Value(k_7958), world_7931, dom_7942, c2_7939); })) - 0.5))); }) * L2_7944) / num(n3_7945)))); }), element(rows2_7933, double(i32(({ Value t3565 = f309(3.0, Value(k_7958), world_7931, dom_7942, c2_7939); (num(t3565) * num(lengthOf(rows2_7933, SITE(2164)))); })) | i32(0.0))), element(order3_7950, k_7958)})}; invoke(t3560, NM(5), SITE(2165), t3561, uint32_t(1)); }); });
} }
if (less(get(G.made_412, NM(326), SITE(2166)), Value(40.0), 1)) {
(void)({ const Value t3566 = G.made_412; invoke(t3566, NM(327), SITE(2167), nullptr, uint32_t(0)); });
}
(void)({ const Value t3567 = G.made_412; ({ const Value t3568[] = {id_7940, l_7941}; invoke(t3567, NM(328), SITE(2168), t3568, uint32_t(2)); }); });
}
}
return ({ const Value t3574 = ({ Value t3570; t3570 = ({ const Value t3573 = ({ const Value t3571 = l_7941; ({ const Value t3572[] = {Value(function(w313, "", 1, {z_7935, G14_7937, g_7936}, 2))}; invoke(t3571, NM(469), SITE(2169), t3572, uint32_t(1)); }); }); if (t3573.none()) goto L3569; get(t3573, NM(9), SITE(2170)); }); L3569: t3570; }); truthy(t3574) ? t3574 : null; });
}
// function 18101
Value w403(const Call& c) { (void)c;   const double a2_8780 = num(c.fn->held_()[0]); const Value b_8781 = c.fn->held_()[1];  Value t_8782 = c[0]; 
return Value((less(Value(a2_8780), element(t_8782, 1.0), 0) && less(b_8781, element(t_8782, 0.0), 1)));
}
// function 18238
Value w430(const Call& c) { Globals& G = *now_; (void)c;   const Value r_8611 = c.fn->held_()[0]; const Value R3_8610 = c.fn->held_()[1];  Value q2_8865 = c[0]; Value i_8866 = c[1]; 
if (truthy(({ const Value t5625 = i_8866; !truthy(t5625) ? t5625 : ({ const Value t5623 = r_8611; ({ const Value t5624[] = {Value((num(get(R3_8610, NM(582), SITE(3439))) * 0.5))}; invoke(t5623, NM(545), SITE(3440), t5624, uint32_t(1)); }); }); }))) {
(void)({ const Value t5626 = global(NM(2), SITE(3441)); ({ const Value t5627[] = {q2_8865, G.GRAVEL_566}; invoke(t5626, NM(542), SITE(3442), t5627, uint32_t(2)); }); });
}
return undefined;
}
// keep4 17859
Value f444(Value map_8921, Value k_8922, Value make6_8923, double max13_8924) { 
Value v_8925 = ({ const Value t5686 = map_8921; ({ const Value t5687[] = {k_8922}; invoke(t5686, NM(325), SITE(3513), t5687, uint32_t(1)); }); });
if (!truthy(v_8925)) {
{
if (less(get(map_8921, NM(326), SITE(3514)), Value(max13_8924), 3)) {
(void)({ const Value t5688 = map_8921; ({ const Value t5689[] = {get(({ const Value t5691 = ({ const Value t5690 = map_8921; invoke(t5690, NM(557), SITE(3515), nullptr, uint32_t(0)); }); invoke(t5691, NM(609), SITE(3516), nullptr, uint32_t(0)); }), NM(610), SITE(3517))}; invoke(t5688, NM(611), SITE(3518), t5689, uint32_t(1)); }); });
}
(void)({ const Value t5692 = map_8921; ({ const Value t5693[] = {k_8922, (v_8925 = ({ const Value t5694[] = {k_8922}; call(make6_8923, undefined, t5694, uint32_t(1)); }))}; invoke(t5692, NM(328), SITE(3519), t5693, uint32_t(2)); }); });
}
}
return v_8925;
}
// at11 18858
Value f547(double e_9362, Value R3_9344, double turn4_9346) { Globals& G = *now_; 
return (truthy(get(R3_9344, NM(653), SITE(4063))) ? listed({({ Value t6444 = element(get(R3_9344, NM(653), SITE(4058)), 0.0); add(t6444, Value(({ Value t6443 = ({ const Value t6442[] = {Value((turn4_9346 + e_9362))}; call(G.cos2_583, undefined, t6442, uint32_t(1)); }); (num(t6443) * num(element(get(R3_9344, NM(653), SITE(4059)), 2.0))); }))); }), ({ Value t6447 = element(get(R3_9344, NM(653), SITE(4060)), 1.0); add(t6447, Value(({ Value t6446 = ({ const Value t6445[] = {Value((turn4_9346 + e_9362))}; call(G.sin2_582, undefined, t6445, uint32_t(1)); }); (num(t6446) * num(element(get(R3_9344, NM(653), SITE(4061)), 2.0))); }))); })}) : get(R3_9344, NM(335), SITE(4062)));
}
// function 24843
Value w652(const Call& c) { Globals& G = *now_; (void)c;   const Value base9_10445 = c.fn->held_()[0];  Value h4_10454 = c[0]; 
return ({ const Value t9957[] = {base9_10445, h4_10454, Value(0.75)}; call(G.blend2_725, undefined, t9957, uint32_t(3)); });
}
// function 28518
Value w870(const Call& c) { (void)c;     Value a2_11712 = c[0]; 
return ({ const Value t13783 = a2_11712; ({ const Value t13784[] = {TX(970), Value(2.0)}; invoke(t13783, NM(899), SITE(8775), t13784, uint32_t(2)); }); });
}
// function 28842
Value w928(const Call& c) { (void)c;     Value a2_11826 = c[0]; 
return ({ const Value t14462 = a2_11826; ({ const Value t14463[] = {Value(1.0)}; invoke(t14462, NM(901), SITE(9238), t14463, uint32_t(1)); }); });
}
// function 29151
Value w981(const Call& c) { (void)c;   const Value S37_11928 = c.fn->held_()[0];  Value a2_11934 = c[0]; Value i_11935 = c[1]; 
return ({ const Value t15164 = a2_11934; ({ const Value t15165[] = {Value(({ Value t15166 = add(get(S37_11928, NM(0), SITE(9734)), Value(1.2)); (num(t15166) - (num(i_11935) * 0.8)); })), get(S37_11928, NM(298), SITE(9735))}; invoke(t15164, NM(895), SITE(9736), t15165, uint32_t(2)); }); });
}
// function 29686
Value w1062(const Call& c) { (void)c;   const Value p_12111 = c.fn->held_()[0];  Value b_12112 = c[0]; 
return ({ const Value t16403 = b_12112; ({ const Value t16404[] = {p_12111, Value(3.0)}; invoke(t16403, NM(899), SITE(10519), t16404, uint32_t(2)); }); });
}
// function 30377
Value w1131(const Call& c) { (void)c;   const Value S37_12267 = c.fn->held_()[0];  Value b_12279 = c[0]; 
return ({ const Value t17838 = Value(function(w1132, "", 0, {b_12279, S37_12267}, 0)); call(t17838, undefined, nullptr, uint32_t(0)); });
}
// function 30457
static Sleeper g1144(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12293 = c[0]; 
Value a2_12294 = ({ const Value t17992 = S37_12293; ({ const Value t17993[] = {({ Obj* t17994 = object(5); copyInto(t17994, ({ const Value t17995 = S37_12293; ({ const Value t17996[] = {TX(684)}; invoke(t17995, NM(886), SITE(11652), t17996, uint32_t(1)); }); })); t17994->put(NM(135), Value(1.0)); t17994->put(NM(136), Value(1.0)); t17994->put(NM(175), Value(1.0)); t17994->put(NM(176), Value(1.0)); Value{t17994}; }), TX(35)}; invoke(t17992, NM(897), SITE(11653), t17993, uint32_t(2)); }); }); Value g_12295 = ({ const Value t17997 = S37_12293; ({ const Value t17998[] = {TX(1007), a2_12294, made(SHAPE(139), {Value(0.55)})}; invoke(t17997, NM(898), SITE(11654), t17998, uint32_t(3)); }); });
(void)({ const Value t17999 = TX(705); set(a2_12294, NM(10), t17999, SITE(11655)); t17999; });
(void)(co_await Each{({ const Value t18000 = a2_12294; ({ const Value t18001[] = {get(S37_12293, NM(0), SITE(11656)), get(S37_12293, NM(298), SITE(11657)), made(SHAPE(171), {Value(0.9)})}; invoke(t18000, NM(895), SITE(11658), t18001, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18002 = a2_12294; ({ const Value t18003[] = {TX(686), Value(4.0), made(SHAPE(94), {TX(705)})}; invoke(t18002, NM(899), SITE(11659), t18003, uint32_t(3)); }); })});
(void)({ const Value t18004 = S37_12293; ({ const Value t18005[] = {TX(947), Value((-10.0)), a2_12294}; invoke(t18004, NM(879), SITE(11660), t18005, uint32_t(3)); }); });
Value b_12296 = ({ const Value t18006 = S37_12293; ({ const Value t18007[] = {TX(695), TX(32)}; invoke(t18006, NM(897), SITE(11661), t18007, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18008 = b_12296; ({ const Value t18009[] = {add(get(S37_12293, NM(0), SITE(11662)), Value(2.4)), get(S37_12293, NM(298), SITE(11663))}; invoke(t18008, NM(895), SITE(11664), t18009, uint32_t(2)); }); })});
(void)({ const Value t18010 = S37_12293; ({ const Value t18011[] = {TX(997), Value((-12.0)), b_12296}; invoke(t18010, NM(879), SITE(11665), t18011, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18012 = S37_12293; ({ const Value t18013[] = {({ const Value t18014 = b_12296; ({ const Value t18015[] = {TX(937), Value(2.0), made(SHAPE(173), {Value((-1.0))})}; invoke(t18014, NM(899), SITE(11666), t18015, uint32_t(3)); }); }), ({ const Value t18016 = a2_12294; ({ const Value t18017[] = {TX(970), Value(2.0)}; invoke(t18016, NM(899), SITE(11667), t18017, uint32_t(2)); }); })}; invoke(t18012, NM(396), SITE(11668), t18013, uint32_t(2)); }); })});
(void)({ const bool t18018 = true; set(g_12295, NM(900), Value(t18018), SITE(11669)); t18018; });
(void)(co_await Each{({ const Value t18019 = g_12295; ({ const Value t18020[] = {add(get(S37_12293, NM(0), SITE(11670)), Value(1.5)), Value((num(get(S37_12293, NM(298), SITE(11671))) - 0.1)), made(SHAPE(171), {Value(1.6)})}; invoke(t18019, NM(895), SITE(11672), t18020, uint32_t(3)); }); })});
(void)({ const Value t18021 = S37_12293; ({ const Value t18022[] = {({ const Value t18023 = b_12296; ({ const Value t18024[] = {Value(1.0), made(SHAPE(181), {Value(true)})}; invoke(t18023, NM(901), SITE(11673), t18024, uint32_t(2)); }); })}; invoke(t18021, NM(86), SITE(11674), t18022, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18025 = a2_12294; ({ const Value t18026[] = {TX(742), Value(2.4)}; invoke(t18025, NM(899), SITE(11675), t18026, uint32_t(2)); }); })});
(void)({ const Value t18027 = S37_12293; ({ const Value t18028[] = {TX(743), Value((-12.0)), a2_12294}; invoke(t18027, NM(879), SITE(11676), t18028, uint32_t(3)); }); });
(void)({ const bool t18029 = false; set(g_12295, NM(900), Value(t18029), SITE(11677)); t18029; });
if (({ Value t18030 = get(get(S37_12293, NM(906), SITE(11678)), NM(835), SITE(11679)); !equal(t18030, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t18031 = S37_12293; ({ const Value t18032[] = {({ const Value t18033 = Value(function(w1145, "", 0, {S37_12293}, 0)); call(t18033, undefined, nullptr, uint32_t(0)); })}; invoke(t18031, NM(86), SITE(11680), t18032, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18034 = a2_12294; ({ const Value t18035[] = {Value(14.0), made(SHAPE(230), {Value(false)})}; invoke(t18034, NM(474), SITE(11681), t18035, uint32_t(2)); }); })});
(void)({ const Value t18036 = TX(705); set(a2_12294, NM(10), t18036, SITE(11682)); t18036; });
}
}
(void)(co_await Each{({ const Value t18037 = a2_12294; ({ const Value t18038[] = {Value(1.0), made(SHAPE(171), {Value(1.0)})}; invoke(t18037, NM(901), SITE(11683), t18038, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18039 = S37_12293; ({ const Value t18040[] = {Value(12.0)}; invoke(t18039, NM(831), SITE(11684), t18040, uint32_t(1)); }); })});
co_return undefined;
}
Value w1144(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1144(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31382
static Sleeper g1252(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12576 = c[0]; 
Value k_12577 = (equal(get(get(S37_12576, NM(916), SITE(12872)), NM(287), SITE(12873)), TX(225)) ? TX(707) : TX(1248)); Value o_12578 = ({ const Value t19861 = S37_12576; ({ const Value t19862[] = {TX(16), TX(35)}; invoke(t19861, NM(897), SITE(12874), t19862, uint32_t(2)); }); }); Value d_12579 = ({ const Value t19863 = S37_12576; ({ const Value t19864[] = {TX(1145), o_12578, made(SHAPE(174), {Value(false)})}; invoke(t19863, NM(898), SITE(12875), t19864, uint32_t(3)); }); }); Value l_12580 = ({ const Value t19865 = global(NM(319), SITE(12876)); ({ const Value t19866[] = {made(SHAPE(14), {Value(7.0)}), Value(function(w1253, "", 2, {S37_12576, k_12577}, 2))}; invoke(t19865, NM(320), SITE(12877), t19866, uint32_t(2)); }); });
(void)({ const Value t19867 = o_12578; const Value t19869 = get(t19867, NM(0), SITE(12878)); const double t19870 = (num(t19869) - 6.0); set(t19867, NM(0), Value(t19870), SITE(12879)); t19870; });
(void)({ const Value t19871 = S37_12576; ({ const Value t19872[] = {k_12577, Value((-17.0)), element(l_12580, 0.0)}; invoke(t19871, NM(879), SITE(12880), t19872, uint32_t(3)); }); });
(void)({ const Value t19873 = S37_12576; ({ const Value t19874[] = {k_12577, Value((-19.0)), element(l_12580, 3.0), Value(3.0)}; invoke(t19873, NM(879), SITE(12881), t19874, uint32_t(4)); }); });
(void)({ const Value t19875 = S37_12576; ({ const Value t19876[] = {({ const Value t19877 = Value(function(w1254, "", 0, {S37_12576, k_12577, l_12580}, 0)); call(t19877, undefined, nullptr, uint32_t(0)); })}; invoke(t19875, NM(86), SITE(12882), t19876, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19878 = S37_12576; ({ Arr* t19879 = array(2); t19879->push(({ const Value t19880 = o_12578; ({ const Value t19881[] = {Value((num(get(S37_12576, NM(0), SITE(12883))) - 3.0)), Value((num(get(G.Z_961, NM(107), SITE(12884))) - 0.4)), made(SHAPE(171), {Value(0.8)})}; invoke(t19880, NM(895), SITE(12885), t19881, uint32_t(3)); }); })); spread(t19879, ({ const Value t19882 = l_12580; ({ const Value t19883[] = {Value(function(w1255, "", 2, {S37_12576}, 2))}; invoke(t19882, NM(41), SITE(12886), t19883, uint32_t(1)); }); })); const Value t19879r = invoke(t19878, NM(396), SITE(12887), t19879->a, uint32_t(t19879->n)); keep(t19879); t19879r; }); })});
(void)({ const Value t19884[] = {S37_12576, d_12579, Value((-16.0))}; call(G.bark_965, undefined, t19884, uint32_t(3)); });
(void)(co_await Each{({ const Value t19885 = o_12578; ({ const Value t19886[] = {Value(1.0), made(SHAPE(171), {Value(0.9)})}; invoke(t19885, NM(901), SITE(12888), t19886, uint32_t(2)); }); })});
co_return undefined;
}
Value w1252(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1252(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34907
Value w1426(const Call& c) { (void)c;     Value e_13203 = c[0]; 
return ({ const Value t22905 = ({ const Value t22903 = Value(Jmax(0.0, Jmin(255.0, Jround(num(e_13203))))); ({ const Value t22904[] = {Value(16.0)}; invoke(t22903, NM(963), SITE(14893), t22904, uint32_t(1)); }); }); ({ const Value t22906[] = {Value(2.0), TX(33)}; invoke(t22905, NM(964), SITE(14894), t22906, uint32_t(2)); }); });
}
// function 37678
Value w1470(const Call& c) { (void)c;     Value q2_13550 = c[0]; 
return element(q2_13550, 1.0);
}
// tube 37975
Value f1483(Value q2_13726, Value d_13727, double s2_13728, Value slab2_13729, double dim6_13730) { Globals& G = *now_; if (missing(slab2_13729)) slab2_13729 = Value(1.0); if (missing(dim6_13730)) dim6_13730 = 1.0; 
Value m3_13731 = ({ const Value t24047 = G.kept3_1075; ({ const Value t24048[] = {q2_13726}; invoke(t24047, NM(325), SITE(15795), t24048, uint32_t(1)); }); });
if (({ Value t24049 = m3_13731; !equal(t24049, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t24050 = G.kept3_1075; ({ const Value t24051[] = {q2_13726}; invoke(t24050, NM(611), SITE(15796), t24051, uint32_t(1)); }); });
(void)({ const Value t24052 = G.kept3_1075; ({ const Value t24053[] = {q2_13726, m3_13731}; invoke(t24052, NM(328), SITE(15797), t24053, uint32_t(2)); }); });
return m3_13731;
}
}
if (equal(Value(kindOf(globalOr(NM(30)))), TX(24))) {
return null;
}
double x02_13732 = (num(element(get(d_13727, NM(617), SITE(15798)), 0.0)) - 45.0); double high4_13733 = ({ double t24056 = ({ Value t24055 = ({ const Value t24054 = get(d_13727, NM(978), SITE(15799)); truthy(t24054) ? t24054 : Value(0.0); }); Jmax(num(t24055), num(get(d_13727, NM(543), SITE(15800)))); }); (t24056 + (truthy(get(d_13727, NM(745), SITE(15801))) ? 160.0 : 25.0)); }); double W6_13734 = std::ceil((((num(element(get(d_13727, NM(617), SITE(15802)), 1.0)) - x02_13732) + 45.0) * s2_13728)); double H5_13735 = std::ceil(((high4_13733 + 25.0) * s2_13728)); Value c2_13736 = ({ const Value t24057 = global(NM(30), SITE(15803)); ({ const Value t24058[] = {TX(453)}; invoke(t24057, NM(721), SITE(15804), t24058, uint32_t(1)); }); });
(void)({ const double t24059 = W6_13734; set(c2_13736, NM(51), Value(t24059), SITE(15805)); t24059; });
(void)({ const double t24060 = H5_13735; set(c2_13736, NM(481), Value(t24060), SITE(15806)); t24060; });
Value x_13737 = ({ const Value t24061 = c2_13736; ({ const Value t24062[] = {TX(454), made(SHAPE(281), {Value(true)})}; invoke(t24061, NM(722), SITE(15807), t24062, uint32_t(2)); }); });
(void)({ const Value t24063 = x_13737; ({ const Value t24064[] = {Value(s2_13728), Value(0.0), Value(0.0), Value((-s2_13728)), Value(((-x02_13732) * s2_13728)), Value((high4_13733 * s2_13728))}; invoke(t24063, NM(1017), SITE(15808), t24064, uint32_t(6)); }); });
(void)({ const Value t24065 = TX(190); set(x_13737, NM(49), t24065, SITE(15809)); t24065; });
(void)({ const Value t24066 = x_13737; ({ const Value t24067[] = {q2_13726}; invoke(t24066, NM(74), SITE(15810), t24067, uint32_t(1)); }); });
Value M6_13738 = get(({ const Value t24068 = x_13737; ({ const Value t24069[] = {Value(0.0), Value(0.0), Value(W6_13734), Value(H5_13735)}; invoke(t24068, NM(1018), SITE(15811), t24069, uint32_t(4)); }); }), NM(724), SITE(15812));
double a2_13739 = W6_13734; double b_13740 = 0.0; double t_13741 = H5_13735; double e_13742 = 0.0;
{ double y_13754 = 0.0;
for (; (y_13754 < H5_13735); (y_13754 = (y_13754 + 1.0))) {
{ double z_13755 = 0.0;
for (; (z_13755 < W6_13734); (z_13755 = (z_13755 + 1.0))) {
if (less(element(M6_13738, ((({ double t24072 = (y_13754 * W6_13734); (t24072 + z_13755); }) * 4.0) + 3.0)), Value(20.0), 1)) {
{
if (({ double t24073 = z_13755; (t24073 < a2_13739); })) {
(void)(a2_13739 = z_13755);
}
if (({ double t24074 = z_13755; (t24074 > b_13740); })) {
(void)(b_13740 = z_13755);
}
if (({ double t24075 = y_13754; (t24075 < t_13741); })) {
(void)(t_13741 = y_13754);
}
(void)(e_13742 = y_13754);
}
}
} }
} }
if ((({ double t24076 = b_13740; (t24076 <= a2_13739); }) || ({ double t24077 = e_13742; (t24077 <= t_13741); }))) {
{
(void)({ const Value t24078 = G.kept3_1075; ({ const Value t24079[] = {q2_13726, null}; invoke(t24078, NM(328), SITE(15813), t24079, uint32_t(2)); }); });
return null;
}
}
double w_13743 = (({ double t24080 = b_13740; (t24080 - a2_13739); }) + 1.0); double h4_13744 = (({ double t24081 = e_13742; (t24081 - t_13741); }) + 1.0); Value F6_13745 = ({ const Value t24082[] = {Value((w_13743 * h4_13744))}; construct(global(NM(624), SITE(15814)), t24082, uint32_t(1)); }); Value G14_13746 = ({ const Value t24083[] = {Value((w_13743 * h4_13744))}; construct(global(NM(624), SITE(15815)), t24083, uint32_t(1)); }); Value row7_13747 = ({ const Value t24084[] = {Value(w_13743)}; construct(global(NM(624), SITE(15816)), t24084, uint32_t(1)); }); double n3_13748 = Jmax(1.0, Jround((1.2 * s2_13728)));
{ double z_13756 = 0.0;
for (; (z_13756 < w_13743); (z_13756 = (z_13756 + 1.0))) {
{ double y_13757 = 0.0;
for (; (y_13757 < h4_13744); (y_13757 = (y_13757 + 1.0))) {
{
if (less(element(M6_13738, ((({ double t24089 = ({ double t24088 = (({ double t24087 = y_13757; (t24087 + t_13741); }) * W6_13734); (t24088 + z_13756); }); (t24089 + a2_13739); }) * 4.0) + 3.0)), Value(100.0), 2)) {
continue;
}
double k_13758 = y_13757;
while (((k_13758 < h4_13744) && less(element(M6_13738, ((({ double t24092 = ({ double t24091 = (({ double t24090 = k_13758; (t24090 + t_13741); }) * W6_13734); (t24091 + z_13756); }); (t24092 + a2_13739); }) * 4.0) + 3.0)), Value(100.0), 1))) {
(k_13758 = (k_13758 + 1.0));
}
double l_13759 = ({ double t24093 = k_13758; (t24093 - y_13757); }); Value one7_13760 = ({ const Value t24094[] = {Value(((l_13759 / s2_13728) / 7.0)), Value(0.25), Value(1.0)}; call(G.clamp7_1068, undefined, t24094, uint32_t(3)); });
{ double j_13761 = y_13757;
for (; ({ double t24096 = j_13761; (t24096 < k_13758); }); (j_13761 = (j_13761 + 1.0))) {
{
double u_13762 = (1.0 - ((2.0 * (({ double t24097 = j_13761; (t24097 - y_13757); }) + 0.5)) / l_13759));
(void)({ double t24101 = ({ double t24099 = (j_13761 * w_13743); (t24099 + z_13756); }); ({ const double t24100 = ({ double t24098 = ((num(one7_13760) * ((u_13762 > 0.0) ? 82.0 : 74.0)) * Jsign(u_13762)); (t24098 * Jpow(std::fabs(u_13762), (1.15 * num(slab2_13729)))); }); put(F6_13745, Value(t24101), Value(t24100)); t24100; }); });
(void)({ const double t24103 = 1.0; put(G14_13746, Value(({ double t24102 = (j_13761 * w_13743); (t24102 + z_13756); })), Value(t24103)); t24103; });
}
} }
(void)(y_13757 = k_13758);
}
} }
} }
{ double y_13763 = 0.0;
for (; (y_13763 < h4_13744); (y_13763 = (y_13763 + 1.0))) {
{
Value f3_13764 = ({ const Value t24105 = F6_13745; ({ const Value t24106[] = {Value((y_13763 * w_13743)), Value(((y_13763 * w_13743) + w_13743))}; invoke(t24105, NM(410), SITE(15817), t24106, uint32_t(2)); }); }); Value g_13765 = ({ const Value t24107 = G14_13746; ({ const Value t24108[] = {Value((y_13763 * w_13743)), Value(((y_13763 * w_13743) + w_13743))}; invoke(t24107, NM(410), SITE(15818), t24108, uint32_t(2)); }); });
(void)({ const Value t24109 = row7_13747; ({ const Value t24110[] = {f3_13764}; invoke(t24109, NM(328), SITE(15819), t24110, uint32_t(1)); }); });
(void)({ const Value t24111[] = {row7_13747, Value(w_13743), Value((2.0 * n3_13748))}; call(G.blur_1074, undefined, t24111, uint32_t(3)); });
(void)({ const Value t24112 = f3_13764; ({ const Value t24113[] = {row7_13747}; invoke(t24112, NM(328), SITE(15820), t24113, uint32_t(1)); }); });
(void)({ const Value t24114 = row7_13747; ({ const Value t24115[] = {g_13765}; invoke(t24114, NM(328), SITE(15821), t24115, uint32_t(1)); }); });
(void)({ const Value t24116[] = {row7_13747, Value(w_13743), Value((2.0 * n3_13748))}; call(G.blur_1074, undefined, t24116, uint32_t(3)); });
{ double z_13766 = 0.0;
for (; (z_13766 < w_13743); (z_13766 = (z_13766 + 1.0))) {
(void)({ double t24120 = z_13766; ({ const double t24119 = (less(element(row7_13747, z_13766), Value(0.02), 1) ? ({ Value t24118 = element(f3_13764, z_13766); (num(t24118) / num(element(row7_13747, z_13766))); }) : 0.0); put(f3_13764, Value(t24120), Value(t24119)); t24119; }); });
} }
}
} }
Value light4_13749 = ({ const Value t24121[] = {Value(w_13743), Value(h4_13744)}; construct(global(NM(1011), SITE(15822)), t24121, uint32_t(2)); }); Value shade8_13750 = ({ const Value t24122[] = {Value(w_13743), Value(h4_13744)}; construct(global(NM(1011), SITE(15823)), t24122, uint32_t(2)); }); Value L2_13751 = get(light4_13749, NM(724), SITE(15824)); Value D9_13752 = get(shade8_13750, NM(724), SITE(15825));
{ double y_13767 = 0.0;
for (; (y_13767 < h4_13744); (y_13767 = (y_13767 + 1.0))) {
{ double z_13768 = 0.0;
for (; (z_13768 < w_13743); (z_13768 = (z_13768 + 1.0))) {
{
Value A3_13769 = element(M6_13738, ((({ double t24127 = ({ double t24126 = (({ double t24125 = y_13767; (t24125 + t_13741); }) * W6_13734); (t24126 + z_13768); }); (t24127 + a2_13739); }) * 4.0) + 3.0)); double k_13770 = (({ double t24128 = (y_13767 * w_13743); (t24128 + z_13768); }) * 4.0);
if (!truthy(A3_13769)) {
continue;
}
const Value t24131 = listOf(({ const Value t24129[] = {element(F6_13745, ({ double t24130 = (y_13767 * w_13743); (t24130 + z_13768); })), Value(dim6_13730)}; call(G.lamp2_1081, undefined, t24129, uint32_t(2)); })); Value p_13771 = element(t24131, 0.0); Value q3_13772 = element(t24131, 1.0);
(void)({ const double t24134 = ({ const double t24133 = ({ const double t24132 = 255.0; put(L2_13751, Value((k_13770 + 2.0)), Value(t24132)); t24132; }); put(L2_13751, Value((k_13770 + 1.0)), Value(t24133)); t24133; }); put(L2_13751, Value(k_13770), Value(t24134)); t24134; });
(void)({ const double t24135 = (num(A3_13769) * num(p_13771)); put(L2_13751, Value((k_13770 + 3.0)), Value(t24135)); t24135; });
(void)({ const double t24136 = 3.0; put(D9_13752, Value(k_13770), Value(t24136)); t24136; });
(void)({ const double t24137 = 5.0; put(D9_13752, Value((k_13770 + 1.0)), Value(t24137)); t24137; });
(void)({ const double t24138 = 8.0; put(D9_13752, Value((k_13770 + 2.0)), Value(t24138)); t24138; });
(void)({ const double t24139 = (num(A3_13769) * num(q3_13772)); put(D9_13752, Value((k_13770 + 3.0)), Value(t24139)); t24139; });
}
} }
} }

(void)(m3_13731 = made(SHAPE(282), {f1484(light4_13749, w_13743, h4_13744), f1484(shade8_13750, w_13743, h4_13744), Value((x02_13732 + (a2_13739 / s2_13728))), Value((high4_13733 - (t_13741 / s2_13728))), Value((w_13743 / s2_13728)), Value((h4_13744 / s2_13728)), Value(1.0)}));
(void)({ const Value t24140 = G.kept3_1075; ({ const Value t24141[] = {q2_13726, m3_13731}; invoke(t24140, NM(328), SITE(15826), t24141, uint32_t(2)); }); });
(void)call(G.room_1078, undefined, nullptr, uint32_t(0));
return m3_13731;
}
// function 41488
Value w1563(const Call& c) { (void)c;     Value f3_14315 = c[0]; 
return get(f3_14315, NM(371), SITE(16545));
}
// hollow 41770
Value f1590(Value q2_14484, double inward_14485, Value ctx_14329, Value rgb8_14367, Value base9_14357, double fin2_14344, double u_14355) { 
Value g_14486 = ({ const Value t25737 = ctx_14329; ({ const Value t25738[] = {Value(0.0), get(q2_14484, NM(729), SITE(17016)), Value(0.0), get(q2_14484, NM(728), SITE(17017))}; invoke(t25737, NM(66), SITE(17018), t25738, uint32_t(4)); }); }); Value up6_14487 = glue({TX(42), rgb8_14367, TX(25), Value((truthy(inward_14485) ? 0.2 : 0.3)), TX(43)}); Value down5_14488 = glue({TX(389), Value((truthy(inward_14485) ? 0.42 : 0.34)), TX(43)});
(void)({ const Value t25739 = g_14486; ({ const Value t25740[] = {Value(0.0), (truthy(inward_14485) ? down5_14488 : up6_14487)}; invoke(t25739, NM(68), SITE(17019), t25740, uint32_t(2)); }); });
(void)({ const Value t25741 = g_14486; ({ const Value t25742[] = {Value((truthy(inward_14485) ? 0.55 : 0.35)), TX(1509)}; invoke(t25741, NM(68), SITE(17020), t25742, uint32_t(2)); }); });
(void)({ const Value t25743 = g_14486; ({ const Value t25744[] = {Value(1.0), (truthy(inward_14485) ? up6_14487 : down5_14488)}; invoke(t25743, NM(68), SITE(17021), t25744, uint32_t(2)); }); });
(void)({ const double t25745 = (num(base9_14357) * fin2_14344); set(ctx_14329, NM(72), Value(t25745), SITE(17022)); t25745; });
(void)({ const Value t25746 = g_14486; set(ctx_14329, NM(49), t25746, SITE(17023)); t25746; });
(void)({ const Value t25747 = ctx_14329; ({ const Value t25748[] = {get(q2_14484, NM(702), SITE(17024))}; invoke(t25747, NM(74), SITE(17025), t25748, uint32_t(1)); }); });
if (!truthy(inward_14485)) {
{
(void)f1570(Value(0.7), Value((0.4 * fin2_14344)), u_14355, ctx_14329, base9_14357);
(void)({ const Value t25749 = TX(1510); set(ctx_14329, NM(146), t25749, SITE(17026)); t25749; });
(void)({ const Value t25750 = ctx_14329; ({ const Value t25751[] = {get(q2_14484, NM(702), SITE(17027))}; invoke(t25750, NM(150), SITE(17028), t25751, uint32_t(1)); }); });
}
}
return undefined;
}
// function 42706
Value w1627(const Call& c) { (void)c;     Value t_14699 = c[0]; 
return ({ const Value t26769[] = {element(({ const Value t26770 = t_14699; ({ const Value t26771[] = {TX(25)}; invoke(t26770, NM(45), SITE(17777), t26771, uint32_t(1)); }); }), 1.0)}; call(global(NM(1054), SITE(17776)), undefined, t26769, uint32_t(1)); });
}
// e1 44058
Value f1702(Value X_15289, Value world_15264, Value noise3_15273, Value sd_15277, Value calm2_15283) { Globals& G = *now_; 
return ({ Value t27775 = ({ Value t27773 = add(({ const Value t27769[] = {({ const Value t27770 = world_15264; ({ const Value t27771[] = {X_15289}; invoke(t27770, NM(305), SITE(18388), t27771, uint32_t(1)); }); })}; call(G.farOf_42, undefined, t27769, uint32_t(1)); }), Value(0.3)); add(t27773, Value((0.6 * num(({ const Value t27772[] = {sd_15277, Value(1743.0), Value((num(X_15289) / 8.0))}; call(noise3_15273, undefined, t27772, uint32_t(3)); }))))); }); add(t27775, Value(((0.3 * num(({ const Value t27774[] = {sd_15277, Value(1744.0), Value((num(X_15289) / 2.1))}; call(noise3_15273, undefined, t27774, uint32_t(3)); }))) * num(calm2_15283)))); });
}
Value w1702(const Call& c) { (void)c; const Value world_15264 = c.fn->held_()[0]; const Value noise3_15273 = c.fn->held_()[1]; const Value sd_15277 = c.fn->held_()[2]; const Value calm2_15283 = c.fn->held_()[3]; return Value(f1702(c[0], world_15264, noise3_15273, sd_15277, calm2_15283)); }
// curb 44293
Value f1759(Value K_15503, Value R3_15504) { Globals& G = *now_; 
const Value t28010 = K_15503; needObject(t28010); Value c2_15505 = get(t28010, NM(127), SITE(18541)); Value css11_15506 = get(t28010, NM(359), SITE(18542)); Value mixc12_15507 = get(t28010, NM(360), SITE(18543)); Value L2_15508 = get(t28010, NM(97), SITE(18544)); Value WHITE30_15509 = get(t28010, NM(1001), SITE(18545)); Value on13_15510 = Value(function(w1760, "on13", 1, {R3_15504}, 2));
for (Walk t28011(listed({listed({Value(function(w1761, "", 1, {R3_15504}, 2)), Value(0.7)}), listed({Value(function(w1762, "", 1, {R3_15504}, 2)), Value(0.95)})})); t28011.next();) { const Value t28012 = listOf(t28011.now()); Value z_15514 = element(t28012, 0.0); Value a2_15515 = element(t28012, 1.0);
{
(void)({ const Value t28013 = c2_15505; invoke(t28013, NM(148), SITE(18546), nullptr, uint32_t(0)); });
(void)({ const Value t28014[] = {K_15503, R3_15504, z_15514, on13_15510, Value(0.06)}; call(G.path2_1197, undefined, t28014, uint32_t(5)); });
(void)({ const Value t28019 = ({ const Value t28015[] = {({ const Value t28016[] = {({ const Value t28017 = L2_15508; ({ const Value t28018[] = {listed({Value(164.0), Value(162.0), Value(156.0)})}; invoke(t28017, NM(393), SITE(18547), t28018, uint32_t(1)); }); }), WHITE30_15509, Value(0.1)}; call(mixc12_15507, undefined, t28016, uint32_t(3)); }), a2_15515}; call(css11_15506, undefined, t28015, uint32_t(2)); }); set(c2_15505, NM(146), t28019, SITE(18548)); t28019; });
(void)({ const double t28020 = 1.7; set(c2_15505, NM(147), Value(t28020), SITE(18549)); t28020; });
(void)({ const Value t28021 = c2_15505; invoke(t28021, NM(150), SITE(18550), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 49055
Value w1857(const Call& c) { (void)c;   const Value M0_16751 = c.fn->held_()[0]; const double grey_16747 = num(c.fn->held_()[1]); const Value land_16754 = c.fn->held_()[2]; const Value dusty2_16749 = c.fn->held_()[3]; const double share__16748 = num(c.fn->held_()[4]);  Value o_16880 = c[0]; 
return f1856(o_16880, M0_16751, grey_16747, land_16754, dusty2_16749, share__16748);
}
// h5 52509
Value f2011(double e_18473, Box* j_18461, Value q2_18447) { Globals& G = *now_; 
return ({ const Value t35141[] = {Value((971.0 + e_18473)), j_18461->v, get(q2_18447, NM(302), SITE(22653))}; call(G.hash_28, undefined, t35141, uint32_t(3)); });
}
// function 52964
Value w2045(const Call& c) { (void)c;   const Value z__18650 = c.fn->held_()[0];   
return z__18650;
}
// function 53353
Value w2071(const Call& c) { (void)c;   Box* PX_17199 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PY_17200 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* carX_17194 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* s2_17190 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_17188 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_17180 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* yh_17196 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* H0_17193 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value q2_18864 = c[0]; 
return listed({({ Value t36250 = element(q2_18864, 0.0); f2104(t36250, element(q2_18864, 2.0), carX_17194, s2_17190, f3_17188, dz_17180); }), Value((({ Value t36251 = element(q2_18864, 1.0); f2105(t36251, element(q2_18864, 2.0), yh_17196, H0_17193, f3_17188, dz_17180); }) + 0.6))});
}
// seaAt 50229
bool f2142(Value X_19224, Box* land_17185, Value world_17169, Box* RG_17181) { 
if (f2141(X_19224, world_17169, RG_17181)) {
return true;
}
for (Walk t37015(({ const Value t37020 = ({ Value t37018; t37018 = ({ const Value t37019 = get(land_17185->v, NM(1323), SITE(23715)); if (t37019.none()) goto L37017; get(t37019, NM(1134), SITE(23716)); }); L37017: t37018; }); truthy(t37020) ? t37020 : Value(array()); })); t37015.next();) { const Value t37016 = listOf(t37015.now()); Value a2_19225 = element(t37016, 0.0); Value b_19226 = element(t37016, 1.0);
if ((less(X_19224, a2_19225, 3) && less(X_19224, b_19226, 2))) {
return true;
}
}
return false;
}
Value w2142(const Call& c) { (void)c; Box* land_17185 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_17169 = c.fn->held_()[1]; Box* RG_17181 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2142(c[0], land_17185, world_17169, RG_17181)); }
// function 50666
Value w2152(const Call& c) { (void)c;     Value i_19309 = c[0]; 
return Value((equal(get(i_19309, NM(9), SITE(23813)), TX(17)) || (equal(get(i_19309, NM(9), SITE(23814)), TX(18)) && ({ Value t37173 = get(i_19309, NM(296), SITE(23815)); !equal(t37173, ({ 0.0; undefined; })); }))));
}
// back4 52642
Value f2182(Value z_19430, Value up6_19431, double M6_17297, Box* c2_17167, Box* PX_17199, Box* X02_17295, double dX_17294, Box* PY_17200, Value P14_17298, Box* carX_17194, Box* s2_17190, Box* f3_17188, Box* dz_17180, Box* yh_17196, Box* H0_17193) { if (missing(up6_19431)) up6_19431 = Value(0.0); 
{ double i_19432 = M6_17297;
for (; (i_19432 >= 0.0); (i_19432 = (i_19432 - 1.0))) {
{
Value q2_19433 = f2180(i_19432, z_19430);
(void)({ const Value t37265 = c2_17167->v; ({ const Value t37266[] = {f2104(add(X02_17295->v, Value((i_19432 * dX_17294))), q2_19433, carX_17194, s2_17190, f3_17188, dz_17180), Value(f2105(add(element(P14_17298, i_19432), up6_19431), q2_19433, yh_17196, H0_17193, f3_17188, dz_17180))}; invoke(t37265, NM(62), SITE(23888), t37266, uint32_t(2)); }); });
}
} }
return undefined;
}
Value w2182(const Call& c) { (void)c; const double M6_17297 = num(c.fn->held_()[0]); Box* c2_17167 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_17199 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* X02_17295 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double dX_17294 = num(c.fn->held_()[4]); Box* PY_17200 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value P14_17298 = c.fn->held_()[6]; Box* carX_17194 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* s2_17190 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* f3_17188 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* dz_17180 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* yh_17196 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* H0_17193 = reinterpret_cast<Box*>(c.fn->held_()[12].b); return Value(f2182(c[0], c[1], M6_17297, c2_17167, PX_17199, X02_17295, dX_17294, PY_17200, P14_17298, carX_17194, s2_17190, f3_17188, dz_17180, yh_17196, H0_17193)); }
// function 53872
Value w2208(const Call& c) { (void)c;   const Value T5_19567 = c.fn->held_()[0]; const Value x_19559 = c.fn->held_()[1]; const Value dir_19552 = c.fn->held_()[2]; const double lean4_19570 = num(c.fn->held_()[3]);  Value a2_19589 = c[0]; 
return ({ const Value t37429 = listed({get(T5_19567, NM(728), SITE(24026)), get(T5_19567, NM(729), SITE(24027))}); ({ const Value t37430[] = {Value(function(w2209, "", 1, {x_19559, dir_19552, a2_19589, Value(lean4_19570)}, 2))}; invoke(t37429, NM(41), SITE(24028), t37430, uint32_t(1)); }); });
}
// function 55652
Value w2292(const Call& c) { Globals& G = *now_; (void)c;     Value x2_20192 = c[0]; 
return listed({x2_20192, Value(G.TZ_920)});
}
// function 56139
Value w2304(const Call& c) { (void)c;     Value q2_20330 = c[0]; 
return Value((truthy(get(q2_20330, NM(1488), SITE(24663))) ? 1.0 : 0.0));
}
// path4 56144
Value f2306(double a0_20333, double a1_20334, double v0_20335, double v1_20336, Value c2_20287, Value l1_20316, Value r12_20317, Value l2_20318, Value r22_20319, Value ya_20320, Value yb_20321, Value yc_20322, Value yd_20323) { 
(void)({ const Value t38647 = c2_20287; invoke(t38647, NM(148), SITE(24664), nullptr, uint32_t(0)); });
(void)({ const Value t38648 = c2_20287; ({ Arr* t38649 = array(1); spread(t38649, f2305(a0_20333, v0_20335, l1_20316, r12_20317, l2_20318, r22_20319, ya_20320, yb_20321, yc_20322, yd_20323)); const Value t38649r = invoke(t38648, NM(149), SITE(24665), t38649->a, uint32_t(t38649->n)); keep(t38649); t38649r; }); });
(void)({ const Value t38650 = c2_20287; ({ Arr* t38651 = array(1); spread(t38651, f2305(a1_20334, v0_20335, l1_20316, r12_20317, l2_20318, r22_20319, ya_20320, yb_20321, yc_20322, yd_20323)); const Value t38651r = invoke(t38650, NM(62), SITE(24666), t38651->a, uint32_t(t38651->n)); keep(t38651); t38651r; }); });
(void)({ const Value t38652 = c2_20287; ({ Arr* t38653 = array(1); spread(t38653, f2305(a1_20334, v1_20336, l1_20316, r12_20317, l2_20318, r22_20319, ya_20320, yb_20321, yc_20322, yd_20323)); const Value t38653r = invoke(t38652, NM(62), SITE(24667), t38653->a, uint32_t(t38653->n)); keep(t38653); t38653r; }); });
(void)({ const Value t38654 = c2_20287; ({ Arr* t38655 = array(1); spread(t38655, f2305(a0_20333, v1_20336, l1_20316, r12_20317, l2_20318, r22_20319, ya_20320, yb_20321, yc_20322, yd_20323)); const Value t38655r = invoke(t38654, NM(62), SITE(24668), t38655->a, uint32_t(t38655->n)); keep(t38655); t38655r; }); });
(void)({ const Value t38656 = c2_20287; invoke(t38656, NM(158), SITE(24669), nullptr, uint32_t(0)); });
return undefined;
}
// r 56473
Value f2341(double n3_20594, Value sd_20558, Value k_20591) { Globals& G = *now_; 
return ({ const Value t39223[] = {sd_20558, Value((1920.0 + n3_20594)), k_20591}; call(G.hash_28, undefined, t39223, uint32_t(3)); });
}
// r 59764
Value f2456(double n3_21662, Value s2_21640) { Globals& G = *now_; 
return ({ const Value t41641[] = {s2_21640, Value(n3_21662), Value(31.0)}; call(G.hash_28, undefined, t41641, uint32_t(3)); });
}
// function 60200
Value w2513(const Call& c) { (void)c;     Value q2_21977 = c[0]; 
return Value(equal(({ Value t42474; t42474 = ({ const Value t42475 = q2_21977; if (t42475.none()) goto L42473; get(t42475, NM(494), SITE(26750)); }); L42473: t42474; }), TX(1784)));
}
// frame 62646
Value f2601(Value K_22621, Value Q_22622, Value z_22623, Value col_22624, Value lit6_22625) { Globals& G = *now_; 
if (truthy(get(K_22621, NM(1539), SITE(27754)))) {
return undefined;
}
const Value t43892 = K_22621; needObject(t43892); Value c2_22626 = get(t43892, NM(127), SITE(27755)); Value f3_22627 = get(t43892, NM(101), SITE(27756)); Value dz_22628 = get(t43892, NM(409), SITE(27757)); Value PX_22629 = get(t43892, NM(419), SITE(27758)); Value PY_22630 = get(t43892, NM(420), SITE(27759)); Value box10_22631 = get(t43892, NM(259), SITE(27760)); Value right_22632 = get(t43892, NM(422), SITE(27761)); double dx_22633 = ((7.0 * num(z_22623)) / num(f3_22627)); double i0_22634 = (std::floor((num(element(({ const Value t43893[] = {K_22621, z_22623}; call(G.span4_1859, undefined, t43893, uint32_t(2)); }), 0.0)) / dx_22633)) - 1.0); double n3_22635 = (std::ceil(({ double t43895 = (num(right_22632) - num(get(box10_22631, NM(0), SITE(27762)))); (t43895 / ({ double t43894 = (7.0 * num(z_22623)); (t43894 / num(add(z_22623, dz_22628))); })); })) + 3.0); double top2_22636 = (num(get(box10_22631, NM(33), SITE(27763))) - 6.0); Value ys_22637 = Value(array());
bool any2_22638 = false;
{ double i_22643 = 0.0;
for (; (i_22643 < n3_22635); (i_22643 = (i_22643 + 1.0))) {
{
double X_22644 = ((i0_22634 + i_22643) * dx_22633); Value y_22645 = ({ const Value t43897[] = {({ Value t43902 = ({ const Value t43898 = Q_22622; ({ const Value t43899[] = {Value(X_22644)}; invoke(t43898, NM(479), SITE(27764), t43899, uint32_t(1)); }); }); add(t43902, ({ const Value t43900 = Q_22622; ({ const Value t43901[] = {Value(X_22644), z_22623}; invoke(t43900, NM(375), SITE(27765), t43901, uint32_t(2)); }); })); }), z_22623}; call(PY_22630, undefined, t43897, uint32_t(2)); });
(void)({ const Value t43903 = ys_22637; ({ const Value t43904[] = {Value(Jmax(top2_22636, num(y_22645)))}; invoke(t43903, NM(5), SITE(27766), t43904, uint32_t(1)); }); });
if (less(y_22645, Value(top2_22636), 1)) {
(void)(any2_22638 = true);
}
}
} }
if (!any2_22638) {
return undefined;
}
Value bottom2_22640 = add(get(K_22621, NM(417), SITE(27767)), Value(4.0));

(void)({ const Value t43905 = c2_22626; invoke(t43905, NM(148), SITE(27768), nullptr, uint32_t(0)); });
(void)f2603(0.0, n3_22635, i0_22634, dx_22633, ys_22637, c2_22626, top2_22636, Q_22622, z_22623, bottom2_22640, PX_22629);
(void)({ const Value t43906 = c2_22626; ({ const Value t43907[] = {f2602((n3_22635 - 1.0), PX_22629, i0_22634, dx_22633, z_22623), Value((top2_22636 - 9.0))}; invoke(t43906, NM(62), SITE(27769), t43907, uint32_t(2)); }); });
(void)({ const Value t43908 = c2_22626; ({ const Value t43909[] = {f2602(0.0, PX_22629, i0_22634, dx_22633, z_22623), Value((top2_22636 - 9.0))}; invoke(t43908, NM(62), SITE(27770), t43909, uint32_t(2)); }); });
(void)({ const Value t43910 = c2_22626; invoke(t43910, NM(158), SITE(27771), nullptr, uint32_t(0)); });
(void)({ const Value t43913 = ({ const Value t43911 = K_22621; ({ const Value t43912[] = {lit6_22625}; invoke(t43911, NM(359), SITE(27772), t43912, uint32_t(1)); }); }); set(c2_22626, NM(49), t43913, SITE(27773)); t43913; });
(void)({ const Value t43914 = c2_22626; invoke(t43914, NM(74), SITE(27774), nullptr, uint32_t(0)); });
double d_22642 = (3.0 + (900.0 / num(add(z_22623, Value(60.0)))));
(void)({ const Value t43915 = c2_22626; invoke(t43915, NM(148), SITE(27775), nullptr, uint32_t(0)); });
(void)f2603(d_22642, n3_22635, i0_22634, dx_22633, ys_22637, c2_22626, top2_22636, Q_22622, z_22623, bottom2_22640, PX_22629);
(void)({ const Value t43916 = c2_22626; ({ const Value t43917[] = {f2602((n3_22635 - 1.0), PX_22629, i0_22634, dx_22633, z_22623), Value((top2_22636 - 9.0))}; invoke(t43916, NM(62), SITE(27776), t43917, uint32_t(2)); }); });
(void)({ const Value t43918 = c2_22626; ({ const Value t43919[] = {f2602(0.0, PX_22629, i0_22634, dx_22633, z_22623), Value((top2_22636 - 9.0))}; invoke(t43918, NM(62), SITE(27777), t43919, uint32_t(2)); }); });
(void)({ const Value t43920 = c2_22626; invoke(t43920, NM(158), SITE(27778), nullptr, uint32_t(0)); });
(void)({ const Value t43923 = ({ const Value t43921 = K_22621; ({ const Value t43922[] = {col_22624}; invoke(t43921, NM(359), SITE(27779), t43922, uint32_t(1)); }); }); set(c2_22626, NM(49), t43923, SITE(27780)); t43923; });
(void)({ const Value t43924 = c2_22626; invoke(t43924, NM(74), SITE(27781), nullptr, uint32_t(0)); });
(void)({ const Value t43925 = c2_22626; invoke(t43925, NM(148), SITE(27782), nullptr, uint32_t(0)); });
(void)f2603((d_22642 * 2.6), n3_22635, i0_22634, dx_22633, ys_22637, c2_22626, top2_22636, Q_22622, z_22623, bottom2_22640, PX_22629);
(void)({ const Value t43926 = c2_22626; ({ const Value t43927[] = {f2602((n3_22635 - 1.0), PX_22629, i0_22634, dx_22633, z_22623), Value((top2_22636 - 9.0))}; invoke(t43926, NM(62), SITE(27783), t43927, uint32_t(2)); }); });
(void)({ const Value t43928 = c2_22626; ({ const Value t43929[] = {f2602(0.0, PX_22629, i0_22634, dx_22633, z_22623), Value((top2_22636 - 9.0))}; invoke(t43928, NM(62), SITE(27784), t43929, uint32_t(2)); }); });
(void)({ const Value t43930 = c2_22626; invoke(t43930, NM(158), SITE(27785), nullptr, uint32_t(0)); });
(void)({ const Value t43935 = ({ const Value t43931 = K_22621; ({ const Value t43932[] = {({ const Value t43933 = K_22621; ({ const Value t43934[] = {col_22624, G.BLACK9_1857, Value(0.22)}; invoke(t43933, NM(360), SITE(27786), t43934, uint32_t(3)); }); })}; invoke(t43931, NM(359), SITE(27787), t43932, uint32_t(1)); }); }); set(c2_22626, NM(49), t43935, SITE(27788)); t43935; });
(void)({ const Value t43936 = c2_22626; invoke(t43936, NM(74), SITE(27789), nullptr, uint32_t(0)); });
(void)({ const Value t43937 = c2_22626; invoke(t43937, NM(148), SITE(27790), nullptr, uint32_t(0)); });
(void)f2603(0.0, n3_22635, i0_22634, dx_22633, ys_22637, c2_22626, top2_22636, Q_22622, z_22623, bottom2_22640, PX_22629);
(void)({ const Value t43942 = ({ const Value t43938 = K_22621; ({ const Value t43939[] = {({ const Value t43940 = K_22621; ({ const Value t43941[] = {lit6_22625, G.WHITE14_1856, Value(0.3)}; invoke(t43940, NM(360), SITE(27791), t43941, uint32_t(3)); }); }), Value(0.5)}; invoke(t43938, NM(359), SITE(27792), t43939, uint32_t(2)); }); }); set(c2_22626, NM(146), t43942, SITE(27793)); t43942; });
(void)({ const double t43943 = 0.9; set(c2_22626, NM(147), Value(t43943), SITE(27794)); t43943; });
(void)({ const Value t43944 = c2_22626; invoke(t43944, NM(150), SITE(27795), nullptr, uint32_t(0)); });
return undefined;
}
// census 64182
Value f2769(Value w_23684, Value Q_23685, Value a2_23686, Value b_23687, Value rec_23688, Value st4_23689) { Globals& G = *now_; if (missing(st4_23689)) st4_23689 = Value(object()); 
double mid6_23690 = (num(add(a2_23686, b_23687)) / 2.0); Value K_23691 = ({ Obj* t46530 = object(25); t46530->put(NM(1539), rec_23688); t46530->put(NM(308), w_23684); t46530->put(NM(283), Value(mid6_23690)); t46530->put(NM(306), a2_23686); t46530->put(NM(307), b_23687); t46530->put(NM(259), made(SHAPE(74), {a2_23686, Value((-1000000.0))})); t46530->put(NM(422), b_23687); t46530->put(NM(417), Value(0.0)); t46530->put(NM(705), Value(0.0)); t46530->put(NM(101), Value(1.0)); t46530->put(NM(409), Value(0.0)); t46530->put(NM(706), Value(0.0)); t46530->put(NM(419), Value(function(w2770, "PX", 1, {}, 2))); t46530->put(NM(420), Value(function(w2771, "PY", 1, {}, 2))); t46530->put(NM(322), Value(function(w2772, "span", 2, {a2_23686, b_23687}, 2))); t46530->put(NM(127), G.NOTHING_1902); t46530->put(NM(359), Value(function(w2773, "css", 0, {}, 2))); t46530->put(NM(360), Value(function(w2774, "mixc", 1, {}, 2))); t46530->put(NM(92), listed({Value(0.0), Value(0.0), Value(0.0)})); t46530->put(NM(486), Value(0.0)); t46530->put(NM(292), Value(13.0)); t46530->put(NM(90), Value(20.0)); t46530->put(NM(346), Value(array())); t46530->put(NM(97), made(SHAPE(475), {Value(function(w2775, "paint", 1, {}, 2)), listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.0), Value(1.0), Value(0.0), Value(0.0)})); copyInto(t46530, st4_23689); Value{t46530}; });
if (truthy(get(Q_23685, NM(452), SITE(29382)))) {
(void)f2695(K_23691, Q_23685);
} else {
(void)({ Value t46531 = get(Q_23685, NM(449), SITE(29383)); f2752(K_23691, Q_23685, t46531, Value(1000000000.0), Value(0.0), Value(function(w2776, "", 1, {}, 2))); });
}
if (!truthy(get(st4_23689, NM(107), SITE(29384)))) {
(void)f2627(K_23691, Q_23685);
}
return undefined;
}
// much2 64199
Value w2779(const Call& c) { (void)c;      
return Value(1.0);
}
// r 65180
Value f2821(double n3_24083, Value o_24059, Box* i_24077) { Globals& G = *now_; 
return ({ const Value t47239[] = {Value(Jmod(std::fabs(num(({ const Value t47240 = get(o_24059, NM(1), SITE(29896)); truthy(t47240) ? t47240 : Value(0.0); }))), 991.0)), Value((8100.0 + n3_24083)), i_24077->v}; call(G.hash_28, undefined, t47239, uint32_t(3)); });
}
// function 65546
Value w2823(const Call& c) { (void)c;   const Value a2_24095 = c.fn->held_()[0]; const Value b_24096 = c.fn->held_()[1]; const double H5_24100 = num(c.fn->held_()[2]);  Value u_24103 = c[0]; 
return listed({listed({add(a2_24095, Value(((num(b_24096) - num(a2_24095)) * num(u_24103)))), Value(0.3)}), listed({add(a2_24095, Value(((num(b_24096) - num(a2_24095)) * num(u_24103)))), Value((H5_24100 - 0.12))})});
}
// fronts4 66539
Value f2869(Value K_24469) { Globals& G = *now_; 
Box* mat5_24486 = box();
if (!truthy(({ const Value t48078[] = {K_24469, TX(253)}; call(G.either_1994, undefined, t48078, uint32_t(2)); }))) {
return undefined;
}
const Value t48079 = K_24469; needObject(t48079); Value world_24470 = get(t48079, NM(308), SITE(30431)); Value right_24471 = get(t48079, NM(422), SITE(30432)); Value box10_24472 = get(t48079, NM(259), SITE(30433)); Value PX_24473 = get(t48079, NM(419), SITE(30434)); Value PY_24474 = get(t48079, NM(420), SITE(30435)); Value f3_24475 = get(t48079, NM(101), SITE(30436)); Value dz_24476 = get(t48079, NM(409), SITE(30437)); Value s2_24477 = get(t48079, NM(283), SITE(30438)); Value around_24478 = get(t48079, NM(346), SITE(30439)); Value clearOf_24479 = get(t48079, NM(427), SITE(30440)); Value c2_24480 = get(t48079, NM(127), SITE(30441)); Value L2_24481 = get(t48079, NM(97), SITE(30442)); double z_24482 = 60.0; double m3_24483 = (num(f3_24475) / num(add(Value(z_24482), dz_24476))); double G14_24484 = 21.0; Value ink_24485 = ({ const Value t48080 = K_24469; ({ const Value t48081[] = {get(K_24469, NM(92), SITE(30443)), Value(0.7)}; invoke(t48080, NM(359), SITE(30444), t48081, uint32_t(2)); }); }); mat5_24486->v = Value(function(w2870, "mat5", 1, {K_24469, Value(reinterpret_cast<uint64_t>(mat5_24486), 0)}, 2));
(void)({ const Value t48082 = Value(function(w2871, "", 1, {K_24469, L2_24481}, 2)); set(mat5_24486->v, NM(1574), t48082, SITE(30445)); t48082; });
{ Box* i_24489 = box(Value((std::floor(((num(s2_24477) - ((({ Value t48085 = ({ const Value t48084[] = {s2_24477, Value(z_24482)}; call(PX_24473, undefined, t48084, uint32_t(2)); }); (num(t48085) - num(get(box10_24472, NM(0), SITE(30446)))); }) + 60.0) / m3_24483)) / G14_24484)) - 1.0)));
for (bool t48083 = false;; t48083 = true) { if (t48083) { i_24489 = box(i_24489->v); (i_24489->v = Value((num(i_24489->v) + 1.0)));
 } if (!({ Value t48087 = i_24489->v; less(t48087, Value(std::ceil((num(add(s2_24477, Value((((num(right_24471) - num(({ const Value t48086[] = {s2_24477, Value(z_24482)}; call(PX_24473, undefined, t48086, uint32_t(2)); }))) + 40.0) / m3_24483)))) / G14_24484))), 2); })) break;
{
double X_24490 = (num(i_24489->v) * G14_24484); Value r_24491 = Value(function(w2872, "r", 1, {world_24470, Value(reinterpret_cast<uint64_t>(i_24489), 0)}, 2)); Value t_24492 = ({ const Value t48088 = around_24478; ({ const Value t48089[] = {Value(function(w2873, "", 1, {Value(X_24490)}, 2))}; invoke(t48088, NM(469), SITE(30447), t48089, uint32_t(1)); }); });
if (truthy(({ const bool t48093 = ((!truthy(t_24492) || less(f2872(Value(0.0), world_24470, i_24489), Value(0.92), 1)) || !truthy(({ const Value t48090[] = {Value((X_24490 + (G14_24484 / 2.0))), Value(28.0)}; call(clearOf_24479, undefined, t48090, uint32_t(2)); }))); t48093 ? Value(t48093) : ({ const Value t48091 = around_24478; ({ const Value t48092[] = {Value(function(w2874, "", 1, {Value(X_24490), Value(G14_24484)}, 2))}; invoke(t48091, NM(8), SITE(30448), t48092, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const double t48094 = 0.9; set(c2_24480, NM(147), Value(t48094), SITE(30449)); t48094; });
(void)({ const Value t48095 = ink_24485; set(c2_24480, NM(146), t48095, SITE(30450)); t48095; });
Value P14_24493 = ({ const Value t48096[] = {K_24469, ({ const Value t48097[] = {Value(X_24490), Value(z_24482)}; call(PX_24473, undefined, t48097, uint32_t(2)); }), add(({ const Value t48098[] = {({ const Value t48099 = world_24470; ({ const Value t48100[] = {Value((X_24490 + (G14_24484 / 2.0)))}; invoke(t48099, NM(481), SITE(30451), t48100, uint32_t(1)); }); }), Value(z_24482)}; call(PY_24474, undefined, t48098, uint32_t(2)); }), Value(2.0)), Value(m3_24483), ink_24485}; call(G.pen3_1566, undefined, t48096, uint32_t(5)); });
(void)({ Value t48102 = i_24489->v; f2875(K_24469, P14_24493, r_24491, mat5_24486->v, num(t48102), G14_24484, ({ Value t48101 = G.SIGNS2_2015; element(t48101, Jmod((Jmod((num(i_24489->v) * 7.0), 17.0) + 17.0), 17.0)); })); });
}
} }
return undefined;
}
Value w2869(const Call& c) { (void)c;  return Value(f2869(c[0])); }
// n3 69114
Value f2995(Value t_25225, double sl_25219, Box* ex_25068, Box* eb_25069) { 
return f2996(Value(std::sin(num(t_25225))), sl_25219, (-std::cos(num(t_25225))), ex_25068, eb_25069);
}
// function 69129
Value w2997(const Call& c) { (void)c;   const double g_25235 = num(c.fn->held_()[0]);  Value q2_25236 = c[0]; 
return Value((num(q2_25236) / g_25235));
}
// function 69199
Value w3021(const Call& c) { (void)c;   const Value sx_25304 = c.fn->held_()[0]; Box* B8_25073 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* D9_25074 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* nc_25274 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* y02_25272 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dy_25273 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value a2_25323 = c[0]; Value y_25324 = c[1]; Value b_25325 = c[2]; 
return listed({Value(({ double t50038 = ((less(sx_25304, Value(0.0), 1) ? (num(b_25325) - num(B8_25073->v)) : (num(add(B8_25073->v, D9_25074->v)) - num(b_25325))) / num(D9_25074->v)); (t50038 * num(nc_25274->v)); })), Value(({ double t50039 = (num(y_25324) - num(y02_25272->v)); (t50039 / num(dy_25273->v)); }))});
}
// at 69642
Value w3086(const Call& c) { (void)c;   const Value at11_25688 = c.fn->held_()[0]; const Value y02_25714 = c.fn->held_()[1]; const Value out7_25678 = c.fn->held_()[2]; const Value off3_25680 = c.fn->held_()[3]; const Value sg_25684 = c.fn->held_()[4]; const Value cols_25686 = c.fn->held_()[5]; const Value sc_25676 = c.fn->held_()[6]; const Value M6_25685 = c.fn->held_()[7];  Value x_25717 = c[0]; Value y_25718 = c[1]; Value b_25719 = c[2]; 
Value q2_25720 = f3081(x_25717, b_25719, off3_25680, sg_25684, cols_25686, sc_25676, M6_25685, out7_25678);
return listed({element(q2_25720, 0.0), add(Value((num(y02_25714) - num(get(out7_25678, NM(33), SITE(32458))))), y_25718), element(q2_25720, 1.0)});
}
// e 69690
Value f3097(Value x_25789, Value g_25774, Value P14_25755, Value mid6_25771) { 
return listed({({ Value t50659 = element(g_25774, 0.0); add(t50659, Value(({ Value t50658 = element(get(P14_25755, NM(301), SITE(32526)), 0.0); (num(t50658) * (num(x_25789) - num(mid6_25771))); }))); }), ({ Value t50661 = element(g_25774, 2.0); add(t50661, Value(({ Value t50660 = element(get(P14_25755, NM(301), SITE(32527)), 1.0); (num(t50660) * (num(x_25789) - num(mid6_25771))); }))); })});
}
// f3 78722
Value f3361(double X_27526, Value sd_27471, Value n3_27456, Value w_27519) { Globals& G = *now_; 
return ({ Value t54031 = ({ const Value t54028[] = {sd_27471, ({ Value t54029 = add(Value(1730.0), n3_27456); add(t54029, Value(double(i32(num(w_27519)) | i32(0.0)))); }), Value((X_27526 / num(w_27519)))}; call(G.noise_29, undefined, t54028, uint32_t(3)); }); add(t54031, Value((0.4 * num(({ const Value t54030[] = {sd_27471, add(Value(1737.0), n3_27456), Value((X_27526 / (num(w_27519) * 0.37)))}; call(G.noise_29, undefined, t54030, uint32_t(3)); }))))); });
}
// open10 86242
Value f3525(double X_28717, Value world_28705, Value sd_28708, Value K_28692, Value z_28693) { Globals& G = *now_; 
return ({ const Value t56591 = ({ const Value t56588 = ({ const Value t56585 = ({ const bool t56582 = (less(({ const Value t56577 = world_28705; ({ const Value t56578[] = {Value(X_28717), Value(function(w3526, "", 1, {}, 2))}; invoke(t56577, NM(424), SITE(36117), t56578, uint32_t(2)); }); }), Value(0.55), 1) && less(({ const Value t56579[] = {sd_28708, Value(2321.0), Value((X_28717 / 700.0))}; call(G.noise_29, undefined, t56579, uint32_t(3)); }), Value((-0.42)), 1)); !t56582 ? Value(t56582) : ({ const Value t56580 = K_28692; ({ const Value t56581[] = {Value(X_28717), Value(26.0)}; invoke(t56580, NM(427), SITE(36118), t56581, uint32_t(2)); }); }); }); !truthy(t56585) ? t56585 : Value(!truthy(({ const Value t56583 = get(K_28692, NM(346), SITE(36119)); ({ const Value t56584[] = {Value(function(w3527, "", 1, {Value(X_28717)}, 2))}; invoke(t56583, NM(8), SITE(36120), t56584, uint32_t(1)); }); }))); }); !truthy(t56588) ? t56588 : Value(less(({ const Value t56586 = get(K_28692, NM(287), SITE(36121)); ({ const Value t56587[] = {Value(X_28717), z_28693}; invoke(t56586, NM(567), SITE(36122), t56587, uint32_t(2)); }); }), Value(0.8), 1)); }); !truthy(t56591) ? t56591 : Value(less(({ const Value t56589 = get(K_28692, NM(287), SITE(36123)); ({ const Value t56590[] = {Value(X_28717), z_28693}; invoke(t56589, NM(428), SITE(36124), t56590, uint32_t(2)); }); }), Value(1.0), 0)); });
}
// function 86242
Value w3526(const Call& c) { (void)c;     Value q2_28718 = c[0]; 
return ({ const Value t56592 = get(q2_28718, NM(1672), SITE(36125)); truthy(t56592) ? t56592 : Value(0.0); });
}
// function 86597
Value w3550(const Call& c) { (void)c;   const double a2_28978 = num(c.fn->held_()[0]); const double w_28977 = num(c.fn->held_()[1]); const double top2_28976 = num(c.fn->held_()[2]);  Value __28981 = c[0]; Value e_28982 = c[1]; 
return listed({listed({Value((a2_28978 + ((w_28977 * num(add(e_28982, Value(1.0)))) / 6.0))), Value(7.0)}), listed({Value((a2_28978 + ((w_28977 * num(add(e_28982, Value(1.0)))) / 6.0))), Value(top2_28976)})});
}
// function 88288
Value w3608(const Call& c) { (void)c;     Value v_29462 = c[0]; 
return Value((num(v_29462) * 0.94));
}
// robed 88989
Value f3612(Value K_29477, Value X_29478, Value z_29479, Value i_29480, Value dir_29481, Value walk4_29482) { Globals& G = *now_; if (missing(dir_29481)) dir_29481 = Value(1.0); 
double s2_29483 = (equal(walk4_29482, ({ 0.0; undefined; })) ? 0.0 : (std::sin(num(walk4_29482)) * 0.07)); Value q2_29484 = ({ Value t58130 = listed({listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(96.0), Value(116.0), Value(150.0)}), listed({Value(150.0), Value(104.0), Value(74.0)}), listed({Value(226.0), Value(222.0), Value(210.0)}), listed({Value(112.0), Value(84.0), Value(96.0)}), listed({Value(124.0), Value(134.0), Value(104.0)})}); element(t58130, Jmod(double(i32(num(i_29480)) & i32(255.0)), 6.0)); });
(void)({ const Value t58131 = K_29477; ({ const Value t58132[] = {X_29478, z_29479, ({ Obj* t58133 = object(4); copyInto(t58133, ({ const Value t58134 = K_29477; ({ const Value t58135[] = {i_29480}; invoke(t58134, NM(466), SITE(36921), t58135, uint32_t(1)); }); })); t58133->put(NM(121), dir_29481); t58133->put(NM(93), walk4_29482); t58133->put(NM(115), TX(2131)); Value{t58133}; })}; invoke(t58131, NM(312), SITE(36922), t58132, uint32_t(3)); }); });
Value P14_29485 = ({ const Value t58136[] = {K_29477, X_29478, z_29479, dir_29481, listed({listed({Value(((-0.27) - s2_29483)), Value(0.1)}), listed({Value((-0.2)), Value(1.44)}), listed({Value(0.08), Value(1.5)}), listed({Value(0.2), Value(1.4)}), listed({Value((0.27 + s2_29483)), Value(0.1)})}), q2_29484}; call(G.cloth2_2767, undefined, t58136, uint32_t(6)); });
if ((!(Jmod(double(i32(num(i_29480)) & i32(255.0)), 3.0) == 1.0) && less(get(P14_29485, NM(361), SITE(36923)), Value(3.0), 1))) {
(void)({ const Value t58137 = P14_29485; ({ const Value t58138[] = {listed({listed({Value((-0.16)), Value(1.52)}), listed({Value((-0.17)), Value(1.74)}), listed({Value(0.0), Value(1.86)}), listed({Value(0.15), Value(1.76)}), listed({Value(0.14), Value(1.66)}), listed({Value((-0.02)), Value(1.62)})}), ({ const Value t58139 = K_29477; ({ const Value t58140[] = {({ const Value t58141 = K_29477; ({ const Value t58142[] = {({ const Value t58143 = get(K_29477, NM(97), SITE(36924)); ({ const Value t58144[] = {(truthy(Jmod(double(i32(num(i_29480)) & i32(255.0)), 2.0)) ? listed({Value(236.0), Value(232.0), Value(220.0)}) : q2_29484)}; invoke(t58143, NM(393), SITE(36925), t58144, uint32_t(1)); }); }), get(get(K_29477, NM(97), SITE(36926)), NM(287), SITE(36927)), Value((0.3 * num(get(get(K_29477, NM(97), SITE(36928)), NM(79), SITE(36929)))))}; invoke(t58141, NM(360), SITE(36930), t58142, uint32_t(3)); }); })}; invoke(t58139, NM(359), SITE(36931), t58140, uint32_t(1)); }); })}; invoke(t58137, NM(129), SITE(36932), t58138, uint32_t(2)); }); });
}
return undefined;
}
// conch 94125
Value f3669(Value K_30044, Value P14_30045, Value r_30046, Value mat5_30047, Value i_30048, Value G14_30049, Value X_30050) { Globals& G = *now_; 
const Value t59214 = K_30044; needObject(t59214); Value L2_30051 = get(t59214, NM(97), SITE(37618)); double a2_30052 = 1.0; double w_30053 = (7.0 + (2.6 * num(({ const Value t59215[] = {Value(1.0)}; call(r_30046, undefined, t59215, uint32_t(1)); })))); bool two6_30054 = less(({ const Value t59216[] = {Value(2.0)}; call(r_30046, undefined, t59216, uint32_t(1)); }), Value(0.6), 0); Value wall4_30055 = ({ const Value t59217[] = {({ Value t59219 = G.CONCH_2870; element(t59219, double(i32((num(({ const Value t59218[] = {Value(3.0)}; call(r_30046, undefined, t59218, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_30047, undefined, t59217, uint32_t(1)); }); Value white2_30056 = ({ const Value t59220[] = {listed({Value(242.0), Value(240.0), Value(232.0)})}; call(mat5_30047, undefined, t59220, uint32_t(1)); }); Value sh2_30057 = ({ const Value t59221[] = {({ Value t59223 = listed({listed({Value(86.0), Value(128.0), Value(118.0)}), listed({Value(96.0), Value(118.0), Value(146.0)}), listed({Value(150.0), Value(84.0), Value(76.0)}), listed({Value(92.0), Value(104.0), Value(88.0)})}); element(t59223, double(i32((num(({ const Value t59222[] = {Value(4.0)}; call(r_30046, undefined, t59222, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_30047, undefined, t59221, uint32_t(1)); }); Value tin_30058 = ({ const Value t59224[] = {({ Value t59226 = G.TIN3_2869; element(t59226, double(i32((num(({ const Value t59225[] = {Value(5.0)}; call(r_30046, undefined, t59225, uint32_t(1)); })) * 2.4)) | i32(0.0))); })}; call(mat5_30047, undefined, t59224, uint32_t(1)); }); double top2_30059 = (two6_30054 ? 7.0 : 4.0); bool big3_30060 = less(get(P14_30045, NM(361), SITE(37619)), Value(4.0), 1);
(void)({ const Value t59227 = P14_30045; ({ const Value t59228[] = {({ const Value t59229 = listed({Value((a2_30052 + 0.4)), Value((a2_30052 + (w_30053 / 2.0))), Value(((a2_30052 + w_30053) - 0.4))}); ({ const Value t59230[] = {Value(function(w3670, "", 1, {}, 2))}; invoke(t59229, NM(41), SITE(37620), t59230, uint32_t(1)); }); }), ({ const Value t59231[] = {listed({Value(170.0), Value(160.0), Value(144.0)})}; call(mat5_30047, undefined, t59231, uint32_t(1)); }), Value(2.4)}; invoke(t59227, NM(372), SITE(37621), t59228, uint32_t(3)); }); });
(void)({ const Value t59232 = P14_30045; ({ const Value t59233[] = {Value(a2_30052), Value(0.8), Value(w_30053), Value((top2_30059 - 0.8)), wall4_30055}; invoke(t59232, NM(259), SITE(37622), t59233, uint32_t(5)); }); });
if (big3_30060) {
(void)({ const Value t59234 = P14_30045; ({ const Value t59235[] = {({ const Value t59236 = global(NM(319), SITE(37623)); ({ const Value t59237[] = {made(SHAPE(14), {Value(double(i32(((top2_30059 - 1.0) / 0.6)) | i32(0.0)))}), Value(function(w3671, "", 2, {Value(a2_30052), Value(w_30053)}, 2))}; invoke(t59236, NM(320), SITE(37624), t59237, uint32_t(2)); }); }), ({ const Value t59238 = K_30044; ({ const Value t59239[] = {G.BLACK18_2862, Value(0.1)}; invoke(t59238, NM(359), SITE(37625), t59239, uint32_t(2)); }); }), Value(0.7)}; invoke(t59234, NM(372), SITE(37626), t59235, uint32_t(3)); }); });
}
if (less(({ const Value t59240[] = {Value(6.0)}; call(r_30046, undefined, t59240, uint32_t(1)); }), Value(0.5), 0)) { (void)({ const Value t59241 = P14_30045; ({ const Value t59242[] = {listed({listed({Value((a2_30052 - 0.6)), Value((top2_30059 - 0.1))}), listed({Value((a2_30052 + (w_30053 / 2.0))), Value((top2_30059 + 3.1))}), listed({Value(((a2_30052 + w_30053) + 0.6)), Value((top2_30059 - 0.1))})}), tin_30058}; invoke(t59241, NM(129), SITE(37627), t59242, uint32_t(2)); }); });
 } else { (void)({ const Value t59243 = P14_30045; ({ const Value t59244[] = {listed({listed({Value((a2_30052 - 0.6)), Value((top2_30059 - 0.1))}), listed({Value((a2_30052 + (w_30053 * 0.24))), Value((top2_30059 + 2.3))}), listed({Value((a2_30052 + (w_30053 * 0.76))), Value((top2_30059 + 2.3))}), listed({Value(((a2_30052 + w_30053) + 0.6)), Value((top2_30059 - 0.1))})}), tin_30058}; invoke(t59243, NM(129), SITE(37628), t59244, uint32_t(2)); }); });
 }
if (less(({ const Value t59245[] = {Value(6.0)}; call(r_30046, undefined, t59245, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t59246 = P14_30045; ({ const Value t59247[] = {listed({listed({Value((a2_30052 + 0.5)), Value(top2_30059)}), listed({Value((a2_30052 + (w_30053 / 2.0))), Value((top2_30059 + 2.5))}), listed({Value(((a2_30052 + w_30053) - 0.5)), Value(top2_30059)})}), wall4_30055}; invoke(t59246, NM(129), SITE(37629), t59247, uint32_t(2)); }); });
(void)({ const Value t59248 = P14_30045; ({ const Value t59249[] = {Value((a2_30052 + (w_30053 / 2.0))), Value((top2_30059 + 1.0)), Value(0.4), ({ const Value t59250[] = {K_30044, ({ const Value t59251[] = {Value(7.0)}; call(r_30046, undefined, t59251, uint32_t(1)); })}; call(G.pane2_1565, undefined, t59250, uint32_t(2)); })}; invoke(t59248, NM(130), SITE(37630), t59249, uint32_t(4)); }); });
}
} else {
(void)({ const Value t59252 = P14_30045; ({ const Value t59253[] = {Value((a2_30052 + (w_30053 * 0.4))), Value((top2_30059 + 2.2)), Value((w_30053 * 0.2)), Value(0.8), white2_30056}; invoke(t59252, NM(259), SITE(37631), t59253, uint32_t(5)); }); });
}
{ double e_30065 = 0.0;
for (; (e_30065 < (two6_30054 ? 2.0 : 1.0)); (e_30065 = (e_30065 + 1.0))) {
{
double y_30066 = (0.8 + (e_30065 * 3.1));
for (Walk t59255(listed({Value(0.14), Value(0.66)})); t59255.next();) { Value u_30067 = t59255.now();
{
double x_30068 = (a2_30052 + (w_30053 * num(u_30067)));
(void)({ const Value t59256 = P14_30045; ({ const Value t59257[] = {Value(x_30068), Value((y_30066 + 0.7)), Value(1.2), Value(1.7), ({ const Value t59258[] = {K_30044, ({ const Value t59259[] = {i_30048, Value(e_30065), Value(double(i32((num(u_30067) * 9.0)) | i32(0.0)))}; call(G.hash_28, undefined, t59259, uint32_t(3)); })}; call(G.pane2_1565, undefined, t59258, uint32_t(2)); }), Value(big3_30060)}; invoke(t59256, NM(259), SITE(37632), t59257, uint32_t(6)); }); });
(void)({ const Value t59260 = P14_30045; ({ const Value t59261[] = {Value((x_30068 - 0.55)), Value((y_30066 + 0.7)), Value(0.45), Value(1.7), sh2_30057, Value(big3_30060)}; invoke(t59260, NM(259), SITE(37633), t59261, uint32_t(6)); }); });
(void)({ const Value t59262 = P14_30045; ({ const Value t59263[] = {Value((x_30068 + 1.3)), Value((y_30066 + 0.7)), Value(0.45), Value(1.7), sh2_30057, Value(big3_30060)}; invoke(t59262, NM(259), SITE(37634), t59263, uint32_t(6)); }); });
}
}
(void)({ const Value t59264 = P14_30045; ({ const Value t59265[] = {Value(((a2_30052 + (w_30053 / 2.0)) - 0.5)), Value((y_30066 + 0.1)), Value(1.0), Value(2.3), (truthy(e_30065) ? ({ const Value t59266[] = {K_30044, ({ const Value t59267[] = {Value(8.0)}; call(r_30046, undefined, t59267, uint32_t(1)); })}; call(G.pane2_1565, undefined, t59266, uint32_t(2)); }) : sh2_30057)}; invoke(t59264, NM(259), SITE(37635), t59265, uint32_t(5)); }); });
}
} }
Value posts3_30061 = ({ const Value t59268 = global(NM(319), SITE(37636)); ({ const Value t59269[] = {made(SHAPE(14), {Value(5.0)}), Value(function(w3672, "", 2, {Value(a2_30052), Value(w_30053)}, 2))}; invoke(t59268, NM(320), SITE(37637), t59269, uint32_t(2)); }); });
(void)({ const Value t59270 = P14_30045; ({ const Value t59271[] = {Value((a2_30052 - 0.8)), Value(0.6), Value((w_30053 + 1.6)), Value(0.26), white2_30056}; invoke(t59270, NM(259), SITE(37638), t59271, uint32_t(5)); }); });
{ double e_30071 = 0.0;
for (; (e_30071 < (two6_30054 ? 2.0 : 1.0)); (e_30071 = (e_30071 + 1.0))) {
{
double y_30072 = (0.8 + (e_30071 * 3.1));
(void)({ const Value t59273 = P14_30045; ({ const Value t59274[] = {({ const Value t59275 = posts3_30061; ({ const Value t59276[] = {Value(function(w3673, "", 1, {Value(y_30072)}, 2))}; invoke(t59275, NM(41), SITE(37639), t59276, uint32_t(1)); }); }), white2_30056, Value(Jmax(1.3, (0.16 * num(get(P14_30045, NM(361), SITE(37640))))))}; invoke(t59273, NM(372), SITE(37641), t59274, uint32_t(3)); }); });
(void)({ const Value t59277 = P14_30045; ({ const Value t59278[] = {({ Arr* t59279 = array(2); t59279->push(listed({listed({Value((a2_30052 - 0.5)), Value((y_30072 + 0.95))}), listed({Value(((a2_30052 + w_30053) + 0.5)), Value((y_30072 + 0.95))})})); spread(t59279, (big3_30060 ? ({ const Value t59280 = global(NM(319), SITE(37642)); ({ const Value t59281[] = {made(SHAPE(14), {Value(17.0)}), Value(function(w3674, "", 2, {Value(a2_30052), Value(w_30053), Value(y_30072)}, 2))}; invoke(t59280, NM(320), SITE(37643), t59281, uint32_t(2)); }); }) : Value(array()))); Value{t59279}; }), white2_30056, Value(0.9)}; invoke(t59277, NM(372), SITE(37644), t59278, uint32_t(3)); }); });
(void)({ const Value t59282 = P14_30045; ({ const Value t59283[] = {Value((a2_30052 - 0.8)), Value((y_30072 + 2.85)), Value((w_30053 + 1.6)), Value(0.26), white2_30056}; invoke(t59282, NM(259), SITE(37645), t59283, uint32_t(5)); }); });
if (big3_30060) {
(void)({ const Value t59284 = P14_30045; ({ const Value t59285[] = {({ const Value t59288 = ({ const Value t59286 = posts3_30061; ({ const Value t59287[] = {Value(0.0), Value(4.0)}; invoke(t59286, NM(358), SITE(37646), t59287, uint32_t(2)); }); }); ({ const Value t59289[] = {Value(function(w3675, "", 1, {Value(y_30072), Value(w_30053)}, 2))}; invoke(t59288, NM(588), SITE(37647), t59289, uint32_t(1)); }); }), white2_30056, Value(1.0)}; invoke(t59284, NM(372), SITE(37648), t59285, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t59290 = P14_30045; ({ const Value t59291[] = {listed({listed({Value(((a2_30052 + (w_30053 / 2.0)) - 1.0)), Value(0.0)}), listed({Value(((a2_30052 + (w_30053 / 2.0)) - 0.8)), Value(0.7)}), listed({Value(((a2_30052 + (w_30053 / 2.0)) + 0.8)), Value(0.7)}), listed({Value(((a2_30052 + (w_30053 / 2.0)) + 1.0)), Value(0.0)})}), white2_30056}; invoke(t59290, NM(129), SITE(37649), t59291, uint32_t(2)); }); });
(void)({ const Value t59292[] = {K_30044, P14_30045, listed({listed({Value((a2_30052 + (w_30053 / 2.0))), Value(3.3)})}), G.WARM18_2861, ({ const Value t59293 = L2_30051; ({ const Value t59294[] = {({ const Value t59295[] = {Value(9.0)}; call(r_30046, undefined, t59295, uint32_t(1)); }), Value(0.4)}; invoke(t59293, NM(395), SITE(37650), t59294, uint32_t(2)); }); })}; call(G.lampRow_1616, undefined, t59292, uint32_t(5)); });
(void)({ const Value t59296 = P14_30045; ({ const Value t59297[] = {({ Arr* t59298 = array(3); t59298->push(listed({listed({Value((-0.4)), Value(0.75)}), listed({Value((num(G14_30049) - 0.6)), Value(0.75)})})); t59298->push(listed({listed({Value((-0.4)), Value(0.3)}), listed({Value((num(G14_30049) - 0.6)), Value(0.3)})})); spread(t59298, ({ const Value t59299 = global(NM(319), SITE(37651)); ({ const Value t59300[] = {made(SHAPE(14), {Value(24.0)}), Value(function(w3676, "", 2, {G14_30049}, 2))}; invoke(t59299, NM(320), SITE(37652), t59300, uint32_t(2)); }); })); Value{t59298}; }), white2_30056, Value(1.1)}; invoke(t59296, NM(372), SITE(37653), t59297, uint32_t(3)); }); });
if (less(({ const Value t59301[] = {Value(10.0)}; call(r_30046, undefined, t59301, uint32_t(1)); }), Value(0.7), 0)) {
{
double x_30079 = ((a2_30052 + w_30053) + 1.35); double h4_30080 = (0.85 + (0.35 * num(({ const Value t59302[] = {Value(30.0)}; call(r_30046, undefined, t59302, uint32_t(1)); }))));
(void)({ const Value t59303 = P14_30045; ({ const Value t59304[] = {({ const Value t59305[] = {Value(double(i32(num(i_30048)) & i32(255.0))), Value(x_30079), Value(h4_30080), Value(1.25), Value(h4_30080), Value(23.0), Value(0.2)}; call(G.blob_1580, undefined, t59305, uint32_t(7)); }), ({ const Value t59306[] = {listed({Value(92.0), Value(128.0), Value(70.0)})}; call(mat5_30047, undefined, t59306, uint32_t(1)); }), Value(false)}; invoke(t59303, NM(129), SITE(37654), t59304, uint32_t(3)); }); });
(void)({ const Value t59307[] = {P14_30045, Value(double(i32((num(i_30048) * 5.0)) & i32(1023.0))), Value(x_30079), Value((h4_30080 + 0.1)), Value(0.95), Value((h4_30080 * 0.75)), ({ const Value t59308[] = {listed({Value(206.0), Value(92.0), Value(140.0)})}; call(mat5_30047, undefined, t59308, uint32_t(1)); }), ({ const Value t59309[] = {listed({Value(182.0), Value(78.0), Value(124.0)})}; call(mat5_30047, undefined, t59309, uint32_t(1)); })}; call(G.bloom_1579, undefined, t59307, uint32_t(8)); });
}
}
if (less(({ const Value t59310[] = {Value(11.0)}; call(r_30046, undefined, t59310, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ double t59314 = (7.0 + (4.0 * num(({ const Value t59311[] = {Value(12.0)}; call(r_30046, undefined, t59311, uint32_t(1)); })))); double t59315 = (num(i_30048) * 3.0); Value t59316 = ({ const Value t59312[] = {listed({Value(92.0), Value(124.0), Value(64.0)})}; call(mat5_30047, undefined, t59312, uint32_t(1)); }); f3641(K_30044, P14_30045, Value(((a2_30052 + w_30053) + 2.0)), Value(t59314), Value(t59315), t59316, (less(({ const Value t59313[] = {Value(13.0)}; call(r_30046, undefined, t59313, uint32_t(1)); }), Value(0.6), 0) ? TX(2137) : TX(2145))); });
}
if ((less(({ const Value t59317[] = {Value(14.0)}; call(r_30046, undefined, t59317, uint32_t(1)); }), Value(0.35), 0) && less(get(L2_30051, NM(79), SITE(37655)), Value(0.8), 0))) {
(void)({ const Value t59318 = K_30044; ({ const Value t59319[] = {add(add(X_30050, Value(a2_30052)), Value(2.0)), Value(58.6), ({ Obj* t59320 = object(2); copyInto(t59320, ({ const Value t59321 = K_30044; ({ const Value t59322[] = {i_30048}; invoke(t59321, NM(466), SITE(37656), t59322, uint32_t(1)); }); })); t59320->put(NM(94), TX(877)); Value{t59320}; })}; invoke(t59318, NM(312), SITE(37657), t59319, uint32_t(3)); }); });
}
return undefined;
}
Value w3669(const Call& c) { (void)c;  return Value(f3669(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// stationfront 98519
Value f3763(Value K_30883, Value i_30884, Value T4_30885) { Globals& G = *now_; 
Value P14_30886 = ({ const Value t61486[] = {K_30883, T4_30885}; call(G.at6_3053, undefined, t61486, uint32_t(2)); }); Value f3_30887 = ({ const Value t61487[] = {K_30883}; call(G.near6_1563, undefined, t61487, uint32_t(1)); }); const Value t61488 = K_30883; needObject(t61488); Value L2_30888 = get(t61488, NM(97), SITE(38640)); Value s2_30889 = get(i_30884, NM(296), SITE(38641)); Value wall4_30890 = ({ const Value t61489[] = {listed({Value(164.0), Value(84.0), Value(66.0)})}; call(f3_30887, undefined, t61489, uint32_t(1)); }); Value band5_30891 = ({ const Value t61490[] = {listed({Value(226.0), Value(220.0), Value(206.0)})}; call(f3_30887, undefined, t61490, uint32_t(1)); }); Value slate_30892 = ({ const Value t61491[] = {listed({Value(84.0), Value(92.0), Value(100.0)})}; call(f3_30887, undefined, t61491, uint32_t(1)); });
(void)({ const Value t61492 = P14_30886; ({ const Value t61493[] = {Value((-26.0)), Value(0.0), Value(52.0), Value(12.0), wall4_30890}; invoke(t61492, NM(259), SITE(38642), t61493, uint32_t(5)); }); });
for (Walk t61494(listed({Value(0.6), Value(4.0), Value(7.6), Value(11.4)})); t61494.next();) { Value y_30894 = t61494.now();
(void)({ const Value t61495 = P14_30886; ({ const Value t61496[] = {Value((-26.0)), y_30894, Value(52.0), Value(0.4), band5_30891, Value(false)}; invoke(t61495, NM(259), SITE(38643), t61496, uint32_t(6)); }); });
}
(void)({ const Value t61497[] = {K_30883, P14_30886, Value((-25.0)), Value(4.6), Value(50.0), Value(7.0), Value(18.0), Value(2.0), s2_30889, made(SHAPE(426), {Value(0.4), Value(0.7)})}; call(G.panes3_1659, undefined, t61497, uint32_t(10)); });
(void)({ const Value t61498 = P14_30886; ({ const Value t61499[] = {listed({listed({Value((-26.4)), Value(12.0)}), listed({Value((-24.6)), Value(15.0)}), listed({Value(24.6), Value(15.0)}), listed({Value(26.4), Value(12.0)})}), slate_30892}; invoke(t61498, NM(129), SITE(38644), t61499, uint32_t(2)); }); });
for (Walk t61500(listed({Value((-19.0)), Value(19.0)})); t61500.next();) { Value x_30895 = t61500.now();
{
(void)({ const Value t61501 = P14_30886; ({ const Value t61502[] = {Value((num(x_30895) - 5.4)), Value(0.0), Value(10.8), Value(15.0), wall4_30890}; invoke(t61501, NM(259), SITE(38645), t61502, uint32_t(5)); }); });
for (Walk t61503(listed({Value(4.0), Value(7.6), Value(11.4), Value(14.6)})); t61503.next();) { Value y_30896 = t61503.now();
(void)({ const Value t61504 = P14_30886; ({ const Value t61505[] = {Value((num(x_30895) - 5.6)), y_30896, Value(11.2), Value(0.4), band5_30891, Value(false)}; invoke(t61504, NM(259), SITE(38646), t61505, uint32_t(6)); }); });
}
(void)({ const Value t61506[] = {K_30883, P14_30886, Value((num(x_30895) - 4.6)), Value(4.6), Value(9.2), Value(10.0), Value(3.0), Value(3.0), add(s2_30889, x_30895), made(SHAPE(426), {Value(0.5), Value(0.66)})}; call(G.panes3_1659, undefined, t61506, uint32_t(10)); });
(void)({ const Value t61507 = P14_30886; ({ const Value t61508[] = {listed({listed({Value((num(x_30895) - 5.8)), Value(15.0)}), listed({Value((num(x_30895) - 5.4)), Value(19.0), Value((num(x_30895) - 1.6)), Value(20.6)}), listed({add(x_30895, Value(1.6)), Value(20.6)}), listed({add(x_30895, Value(5.4)), Value(19.0), add(x_30895, Value(5.8)), Value(15.0)})}), slate_30892}; invoke(t61507, NM(596), SITE(38647), t61508, uint32_t(2)); }); });
(void)({ const Value t61509 = P14_30886; ({ const Value t61510[] = {Value((num(x_30895) - 1.2)), Value(20.6), Value(2.4), Value(1.5), band5_30891}; invoke(t61509, NM(259), SITE(38648), t61510, uint32_t(5)); }); });
(void)({ const Value t61511 = P14_30886; ({ const Value t61512[] = {listed({listed({Value((num(x_30895) - 1.6)), Value(22.0)}), listed({x_30895, Value(24.4)}), listed({add(x_30895, Value(1.6)), Value(22.0)})}), slate_30892}; invoke(t61511, NM(129), SITE(38649), t61512, uint32_t(2)); }); });
}
}
(void)({ const Value t61513 = P14_30886; ({ const Value t61514[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(13.0), wall4_30890}; invoke(t61513, NM(259), SITE(38650), t61514, uint32_t(5)); }); });
(void)({ const Value t61515 = P14_30886; ({ const Value t61516[] = {listed({listed({Value((-6.6)), Value(13.0)}), listed({Value(0.0), Value(16.4)}), listed({Value(6.6), Value(13.0)})}), slate_30892}; invoke(t61515, NM(129), SITE(38651), t61516, uint32_t(2)); }); });
(void)({ const Value t61517 = P14_30886; ({ const Value t61518[] = {Value(0.0), Value(11.0), Value(1.2), ({ const Value t61519 = K_30883; ({ const Value t61520[] = {({ const Value t61521 = K_30883; ({ const Value t61522[] = {({ const Value t61523 = L2_30888; ({ const Value t61524[] = {listed({Value(240.0), Value(238.0), Value(226.0)})}; invoke(t61523, NM(393), SITE(38652), t61524, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(220.0)}), ({ const Value t61525[] = {K_30883}; call(G.eve_1652, undefined, t61525, uint32_t(1)); })}; invoke(t61521, NM(360), SITE(38653), t61522, uint32_t(3)); }); })}; invoke(t61519, NM(359), SITE(38654), t61520, uint32_t(1)); }); })}; invoke(t61517, NM(130), SITE(38655), t61518, uint32_t(4)); }); });
Value h4_30893 = ({ const Value t61526[] = {K_30883}; call(G.hourOf_1641, undefined, t61526, uint32_t(1)); });
(void)({ const Value t61527 = P14_30886; ({ const Value t61528[] = {listed({listed({listed({Value(0.0), Value(11.0)}), listed({Value((std::sin(({ double t61529 = (num(h4_30893) / 12.0); (t61529 * G.TAU34_1631); })) * 0.6)), Value((11.0 + (std::cos(({ double t61530 = (num(h4_30893) / 12.0); (t61530 * G.TAU34_1631); })) * 0.6)))})}), listed({listed({Value(0.0), Value(11.0)}), listed({Value((std::sin(({ double t61531 = Jmod(num(h4_30893), 1.0); (t61531 * G.TAU34_1631); })) * 0.95)), Value((11.0 + (std::cos(({ double t61532 = Jmod(num(h4_30893), 1.0); (t61532 * G.TAU34_1631); })) * 0.95)))})})}), ({ const Value t61533[] = {listed({Value(30.0), Value(32.0), Value(36.0)})}; call(f3_30887, undefined, t61533, uint32_t(1)); }), Value(1.4)}; invoke(t61527, NM(372), SITE(38656), t61528, uint32_t(3)); }); });
(void)({ const Value t61534 = P14_30886; ({ const Value t61535[] = {Value((-8.0)), Value(3.4), Value(16.0), Value(0.5), ({ const Value t61536[] = {listed({Value(90.0), Value(100.0), Value(106.0)})}; call(f3_30887, undefined, t61536, uint32_t(1)); })}; invoke(t61534, NM(259), SITE(38657), t61535, uint32_t(5)); }); });
(void)({ const Value t61537 = P14_30886; ({ const Value t61538[] = {Value((-5.0)), Value(0.1), Value(10.0), Value(3.2), ({ const Value t61539 = K_30883; ({ const Value t61540[] = {({ const Value t61541 = K_30883; ({ const Value t61542[] = {({ const Value t61543 = L2_30888; ({ const Value t61544[] = {listed({Value(110.0), Value(100.0), Value(90.0)})}; invoke(t61543, NM(393), SITE(38658), t61544, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.3 + (0.6 * num(({ const Value t61545[] = {K_30883}; call(G.eve_1652, undefined, t61545, uint32_t(1)); })))))}; invoke(t61541, NM(360), SITE(38659), t61542, uint32_t(3)); }); })}; invoke(t61539, NM(359), SITE(38660), t61540, uint32_t(1)); }); })}; invoke(t61537, NM(259), SITE(38661), t61538, uint32_t(5)); }); });
(void)({ const Value t61546[] = {K_30883, P14_30886, Value((-3.4)), Value(4.1), Value(6.8), Value(1.2), ({ Value t61548 = listed({TX(2220), TX(2221), TX(2222)}); element(t61548, ({ const Value t61547[] = {s2_30889, Value(3.0)}; call(G.mod2_1706, undefined, t61547, uint32_t(2)); })); }), listed({Value(40.0), Value(60.0), Value(110.0)}), made(SHAPE(420), {Value(0.9)})}; call(G.plate2_1658, undefined, t61546, uint32_t(9)); });
if (less(({ const Value t61549[] = {K_30883}; call(G.eve_1652, undefined, t61549, uint32_t(1)); }), Value(0.03), 1)) {
for (Walk t61550(listed({Value((-22.0)), Value((-12.0)), Value(12.0), Value(22.0)})); t61550.next();) { Value x_30897 = t61550.now();
(void)({ const Value t61551[] = {K_30883, P14_30886, Value((num(x_30897) - 3.0)), Value(0.0), Value(6.0), Value(12.0), listed({Value(255.0), Value(196.0), Value(120.0)}), Value(0.32)}; call(G.halo3_1657, undefined, t61551, uint32_t(8)); });
}
}
{ double e_30898 = 0.0;
for (; (e_30898 < 3.0); (e_30898 = (e_30898 + 1.0))) {
(void)({ const Value t61553[] = {K_30883, Value(({ double t61554 = (num(get(i_30884, NM(283), SITE(38662))) - 14.0); (t61554 - (e_30898 * 5.4)); })), Value((num(get(i_30884, NM(298), SITE(38663))) - 3.4)), TX(2223), Value(1.0), add(s2_30889, Value(e_30898))}; call(G.park3_3056, undefined, t61553, uint32_t(6)); });
} }
if ((less(h4_30893, Value(5.0), 1) || less(h4_30893, Value(1.0), 0))) {
{ double e_30899 = 0.0;
for (; (e_30899 < 5.0); (e_30899 = (e_30899 + 1.0))) {
(void)({ const Value t61556[] = {K_30883, add(get(i_30884, NM(283), SITE(38664)), Value(6.0)), Value((num(get(i_30884, NM(298), SITE(38665))) - 0.8)), Value(({ double t61557 = (num(s2_30889) * 7.0); (t61557 + e_30899); })), Value(40.0), Value((1.1 + (0.08 * e_30899))), made(SHAPE(94), {(truthy(double(i32(e_30899) & i32(1.0))) ? TX(228) : ({ 0.0; undefined; }))})}; call(G.goes_3057, undefined, t61556, uint32_t(7)); });
} }
}
return undefined;
}
Value w3763(const Call& c) { (void)c;  return Value(f3763(c[0], c[1], c[2])); }
// function 98870
Value w3786(const Call& c) { (void)c;   const double a2_31150 = num(c.fn->held_()[0]); const double h4_31151 = num(c.fn->held_()[1]);  Value __31152 = c[0]; Value k_31153 = c[1]; 
return listed({listed({Value((a2_31150 - 1.0)), Value(((h4_31151 * num(add(k_31153, Value(1.0)))) / 7.0))}), listed({Value((a2_31150 + 6.0)), Value(((h4_31151 * num(add(k_31153, Value(1.0)))) / 7.0))})});
}
// free 103747
Value w4038(const Call& c) { (void)c;   const Value gl_31835 = c.fn->held_()[0]; const Value tex2_31886 = c.fn->held_()[1];   
(void)({ const Value t64705 = gl_31835; ({ const Value t64706[] = {tex2_31886}; invoke(t64705, NM(905), SITE(40294), t64706, uint32_t(1)); }); });
return undefined;
}
// glass2 103839
Value f4041(Value P14_32595, Value d_32596, Value y02_32597, Value y12_32598, Value f3_32599) { Globals& G = *now_; if (missing(f3_32599)) f3_32599 = Value(1.6); 
(void)({ const Value t64718 = P14_32595; ({ const Value t64719[] = {d_32596, Value((2.0 * num(f3_32599))), TX(1435), Value(1.0)}; invoke(t64718, NM(330), SITE(40302), t64719, uint32_t(4)); }); });
(void)({ const Value t64720 = P14_32595; ({ const Value t64721[] = {d_32596, y02_32597, y12_32598, listed({listed({Value(0.0), listed({Value(27.0), Value(34.0), Value(39.0)})}), listed({Value(0.55), listed({Value(38.0), Value(48.0), Value(55.0)})}), listed({Value(1.0), G.SKY3_3214})})}; invoke(t64720, NM(362), SITE(40303), t64721, uint32_t(4)); }); });
return undefined;
}
// rl 103865
Value f4052(Value P14_32636, Value kind3_32637, Value x_32638, double y_32639, double r_32640, Value rim4_32641, Value col_32642) { Globals& G = *now_; if (missing(rim4_32641)) rim4_32641 = TX(1434); 
(void)({ const Value t64791 = P14_32636; ({ const Value t64792[] = {({ const Value t64793[] = {x_32638, Value(y_32639), Value((r_32640 + 1.4))}; call(G.ov_3205, undefined, t64793, uint32_t(3)); }), rim4_32641}; invoke(t64791, NM(343), SITE(40325), t64792, uint32_t(2)); }); });
(void)({ const Value t64794 = P14_32636; ({ const Value t64795[] = {({ const Value t64796[] = {x_32638, Value(y_32639), Value((r_32640 + 1.4))}; call(G.ov_3205, undefined, t64796, uint32_t(3)); }), Value(0.4), TX(1435), Value(0.6)}; invoke(t64794, NM(1710), SITE(40326), t64795, uint32_t(4)); }); });
Value e_32643 = ({ const Value t64797[] = {x_32638, Value(y_32639), Value(r_32640)}; call(G.ov_3205, undefined, t64797, uint32_t(3)); });
(void)({ const Value t64798 = P14_32636; ({ const Value t64799[] = {kind3_32637, e_32643, col_32642}; invoke(t64798, NM(383), SITE(40327), t64799, uint32_t(3)); }); });
if (truthy(({ const Value t64800[] = {P14_32636}; call(G.dim4_3213, undefined, t64800, uint32_t(1)); }))) {
(void)({ const Value t64801 = P14_32636; ({ const Value t64802[] = {e_32643, Value((y_32639 - r_32640)), Value((y_32639 + r_32640)), listed({listed({Value(0.0), TX(1435), Value(0.3)}), listed({Value(0.5), TX(1435), Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.2)})})}; invoke(t64801, NM(1711), SITE(40328), t64802, uint32_t(4)); }); });
}
return undefined;
}
// podend 108200
Value f4103(Value P14_32897, Value front5_32898) { Globals& G = *now_; 
Value d_32899 = ({ const Value t65748[] = {Value(84.0), Value(72.0), Value(188.0), Value(60.0), Value(16.0), Value((-1.0)), Value(3.0)}; call(G.pan_3206, undefined, t65748, uint32_t(7)); });
(void)({ const Value t65749[] = {P14_32897, d_32899, Value(84.0), Value(190.0), Value(2.8)}; call(G.one5_3247, undefined, t65749, uint32_t(5)); });
(void)({ const Value t65750[] = {P14_32897, d_32899, Value(function(w4104, "", 0, {P14_32897, front5_32898, d_32899}, 2))}; call(G.inside7_3211, undefined, t65750, uint32_t(3)); });
(void)({ const Value t65751 = P14_32897; ({ const Value t65752[] = {TX(2350), Value(1.6), TX(1435), Value(0.9)}; invoke(t65751, NM(330), SITE(40734), t65752, uint32_t(4)); }); });
(void)({ const Value t65753 = P14_32897; ({ const Value t65754[] = {({ const Value t65755[] = {Value((-24.0)), Value(194.0), Value(24.0), Value(200.0), Value(2.0)}; call(G.bx_3204, undefined, t65755, uint32_t(5)); }), TX(1435), Value(0.8)}; invoke(t65753, NM(101), SITE(40735), t65754, uint32_t(3)); }); });
(void)({ const Value t65756 = P14_32897; ({ const Value t65757[] = {({ const Value t65758[] = {Value((-18.0)), Value(196.0), Value(18.0), Value(198.4), Value(1.0)}; call(G.bx_3204, undefined, t65758, uint32_t(5)); }), listed({Value(110.0), Value(200.0), Value(196.0)}), Value(0.9)}; invoke(t65756, NM(101), SITE(40736), t65757, uint32_t(3)); }); });
return undefined;
}
// function 135472
Value w4231(const Call& c) { (void)c;   const double far6_33721 = num(c.fn->held_()[0]); const Value near11_33740 = c.fn->held_()[1];  Value k_33745 = c[0]; 
return Value((!truthy(far6_33721) || !truthy(({ const Value t67634 = near11_33740; ({ const Value t67635[] = {k_33745}; invoke(t67634, NM(401), SITE(41800), t67635, uint32_t(1)); }); }))));
}
// here3 139055
Value f4296(Value s2_34067, Value c2_34068, Box* stamp3_33828) { 
return ({ const Value t68281 = ({ const Value t68278 = ({ const Value t68277 = c2_34068; !truthy(t68277) ? t68277 : Value(!truthy(get(c2_34068, NM(1804), SITE(42533)))); }); !truthy(t68278) ? t68278 : Value(!truthy(get(c2_34068, NM(1842), SITE(42534)))); }); !truthy(t68281) ? t68281 : Value(({ Value t68280 = get(c2_34068, NM(901), SITE(42535)); less(t68280, ({ const Value t68279[] = {s2_34067}; call(stamp3_33828->v, undefined, t68279, uint32_t(1)); }), 2); })); });
}
// function 139157
Value w4323(const Call& c) { (void)c;   const Value mine4_34126 = c.fn->held_()[0]; Box* FAULTS2_33818 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value x_34128 = c[0]; 
return Value(!truthy(f4322(x_34128, FAULTS2_33818)));
}
// stepOf 139499
Value w4365(const Call& c) { Globals& G = *now_; (void)c;     Value c2_34222 = c[0]; 
return ({ const Value t68724 = get(c2_34222, NM(564), SITE(42930)); !truthy(t68724) ? t68724 : ({ const Value t68722 = get(({ Value t68721 = G.KITS_158; element(t68721, get(get(c2_34222, NM(564), SITE(42931)), NM(88), SITE(42932))); }), NM(719), SITE(42933)); ({ const Value t68723[] = {Value(function(w4366, "", 1, {c2_34222}, 2))}; invoke(t68722, NM(469), SITE(42934), t68723, uint32_t(1)); }); }); });
}
// function 142250
Value w4582(const Call& c) { (void)c;     Value g_34967 = c[0]; 
return Value(equal(get(g_34967, NM(1829), SITE(45702)), TX(2671)));
}
// function 143181
Value w4627(const Call& c) { (void)c;   const Value s2_35150 = c.fn->held_()[0];  Value p2_35192 = c[0]; 
return ({ const Value t72125 = p2_35192; ({ const Value t72126[] = {Value(0.21), Value(0.62), Value(function(w4628, "", 1, {s2_35150}, 2)), Value((-0.035))}; invoke(t72125, NM(546), SITE(46039), t72126, uint32_t(4)); }); });
}
// function 145365
Value w4817(const Call& c) { (void)c;   const Value R3_35834 = c.fn->held_()[0];  Value q2_35862 = c[0]; 
return Value((num(q2_35862) * (0.86 + (0.28 * num(call(R3_35834, undefined, nullptr, uint32_t(0)))))));
}
// function 146272
Value w4896(const Call& c) { (void)c;     Value p3_36076 = c[0]; 
(void)({ const Value t74509 = p3_36076; ({ const Value t74510[] = {Value((-0.012)), Value(0.0), Value(0.024), Value(0.3), TX(3755), Value(1.0), Value(0.008)}; invoke(t74509, NM(313), SITE(47359), t74510, uint32_t(7)); }); });
(void)({ const Value t74511 = p3_36076; ({ const Value t74512[] = {Value((-0.06)), Value(0.28), Value(0.12), Value(0.045), TX(2393), Value(1.0), Value(0.008)}; invoke(t74511, NM(313), SITE(47360), t74512, uint32_t(7)); }); });
return undefined;
}
// at 147352
Value w4952(const Call& c) { Globals& G = *now_; (void)c;   const Value r_36233 = c.fn->held_()[0]; const Value y_36234 = c.fn->held_()[1]; const Value X_36232 = c.fn->held_()[2];  Value t_36236 = c[0]; 
Value u_36237 = ({ const Value t74958[] = {t_36236, Value(3.0), Value(4.2)}; call(G.S19_4556, undefined, t74958, uint32_t(3)); }); Value M6_36238 = listed({({ const Value t74959 = r_36233; ({ const Value t74960[] = {t_36236}; invoke(t74959, NM(6), SITE(47592), t74960, uint32_t(1)); }); }), ({ const Value t74961 = y_36234; ({ const Value t74962[] = {t_36236}; invoke(t74961, NM(6), SITE(47593), t74962, uint32_t(1)); }); })});
if (truthy(({ const Value t74963[] = {t_36236, Value(3.0), Value(4.2)}; call(G.on6_4557, undefined, t74963, uint32_t(3)); }))) {
(void)({ Value t74966 = element(M6_36238, 0.0); Value t74967 = ({ const Value t74964[] = {add(X_36232, Value(0.75)), add(X_36232, Value(1.0)), u_36237}; call(G.mix24_4551, undefined, t74964, uint32_t(3)); }); Value t74968 = ({ const Value t74965[] = {Value(1.0), Value(0.95), u_36237}; call(G.mix24_4551, undefined, t74965, uint32_t(3)); }); f4698(t74966, t74967, t74968, made(SHAPE(766), {Value(1.0)})); });
}
if (truthy(({ const Value t74969[] = {t_36236, Value(4.2), Value(10.6)}; call(G.on6_4557, undefined, t74969, uint32_t(3)); }))) {
(void)({ Value t74970 = element(M6_36238, 0.0); Value t74971 = add(X_36232, Value(1.02)); f4698(t74970, t74971, Value(0.95), made(SHAPE(766), {Value(1.0)})); });
}
if (truthy(({ const Value t74972[] = {t_36236, Value(10.7), Value(12.4)}; call(G.on6_4557, undefined, t74972, uint32_t(3)); }))) {
{
(void)({ const Value t74973 = TX(1027); set(element(M6_36238, 1.0), NM(94), t74973, SITE(47594)); t74973; });
(void)({ Value t74975 = element(M6_36238, 1.0); ({ const double t74974 = (num(t_36236) - 10.7); set(t74975, NM(89), Value(t74974), SITE(47595)); t74974; }); });
}
} else {
if (less(t_36236, Value(12.4), 1)) {
(void)({ const Value t74976 = TX(999); set(element(M6_36238, 1.0), NM(94), t74976, SITE(47596)); t74976; });
}
}
return made(SHAPE(796), {Value(1.0), M6_36238, listed({Value(function(w4953, "", 1, {X_36232}, 2))}), listed({Value(function(w4955, "", 1, {t_36236, X_36232, u_36237}, 2))})});
}
// function 147378
Value w4963(const Call& c) { (void)c;   const Value t_36251 = c.fn->held_()[0]; const Value X_36245 = c.fn->held_()[1]; const Value u_36252 = c.fn->held_()[2];  Value p_36256 = c[0]; 
if (less(t_36251, Value(13.1), 1)) {
(void)({ const Value t75047 = p_36256; ({ const Value t75048[] = {add(X_36245, Value(1.65)), Value(0.0), Value(function(w4964, "", 1, {}, 2))}; invoke(t75047, NM(546), SITE(47625), t75048, uint32_t(3)); }); });
} else {
(void)({ const Value t75049 = p_36256; ({ const Value t75050[] = {X_36245, Value(0.02), Value(function(w4965, "", 1, {u_36252, t_36251}, 2))}; invoke(t75049, NM(546), SITE(47626), t75050, uint32_t(3)); }); });
}
return undefined;
}
// function 147395
Value w4971(const Call& c) { (void)c;   const Value t_36264 = c.fn->held_()[0]; const Value X_36260 = c.fn->held_()[1]; const Value u_36265 = c.fn->held_()[2];  Value p_36269 = c[0]; 
if (less(t_36264, Value(12.2), 1)) {
(void)({ const Value t75103 = p_36269; ({ const Value t75104[] = {add(X_36260, Value(1.5)), Value(0.0), Value(function(w4972, "", 1, {}, 2))}; invoke(t75103, NM(546), SITE(47646), t75104, uint32_t(3)); }); });
} else {
(void)({ const Value t75105 = p_36269; ({ const Value t75106[] = {X_36260, Value(0.19), Value(function(w4973, "", 1, {u_36265, t_36264}, 2))}; invoke(t75105, NM(546), SITE(47647), t75106, uint32_t(3)); }); });
}
return undefined;
}
// function 147630
Value w5021(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36422 = c.fn->held_()[0]; const Value X_36414 = c.fn->held_()[1];  Value p_36436 = c[0]; 
if (less(t_36422, Value(12.0), 1)) {
(void)({ const Value t75364[] = {p_36436, Value(((num(X_36414) - 0.3) - 0.27)), Value((less(t_36422, Value(14.4), 1) ? 1.12 : 1.32)), t_36422}; call(G.baked_4590, undefined, t75364, uint32_t(4)); });
}
return undefined;
}
// function 147737
Value w5067(const Call& c) { Globals& G = *now_; (void)c;     Value p2_36570 = c[0]; 
return ({ const Value t75573[] = {p2_36570, Value(0.44)}; call(G.sack2_3783, undefined, t75573, uint32_t(2)); });
}
// function 147879
Value w5108(const Call& c) { (void)c;   const Value d1_36686 = c.fn->held_()[0]; const Value d0_36685 = c.fn->held_()[1];  Value q2_36691 = c[0]; 
return Value(({ Value t75868 = get(q2_36691, NM(1), SITE(48196)); equal(t75868, ({ Value t75865; t75865 = ({ const Value t75867 = ({ const Value t75866 = d1_36686; truthy(t75866) ? t75866 : d0_36685; }); if (t75867.none()) goto L75864; get(t75867, NM(1), SITE(48197)); }); L75864: t75865; })); }));
}
// service 148182
Value f5156(Value c2_36928) { Globals& G = *now_; 
const Value t76272 = c2_36928; needObject(t76272); Value G14_36929 = get(t76272, NM(540), SITE(48455)); Value d_36930 = ({ const Value t76273[] = {G14_36929}; call(G.side6_4621, undefined, t76273, uint32_t(1)); }); Value mx_36931 = ({ const Value t76274[] = {G14_36929}; call(G.lean3_4622, undefined, t76274, uint32_t(1)); }); Value ex_36932 = ({ const Value t76275[] = {get(G14_36929, NM(1805), SITE(48456)), Value((num(get(G14_36929, NM(127), SITE(48457))) - 1.35)), add(get(G14_36929, NM(127), SITE(48458)), Value(1.35))}; call(G.clamp39_4611, undefined, t76275, uint32_t(3)); }); bool lift6_36933 = equal(get(c2_36928, NM(886), SITE(48459)), TX(2707)); double up6_36934 = (lift6_36933 ? 1.62 : 0.0); double F6_36935 = (lift6_36933 ? 0.0 : (-G.DEEP4_4362)); double cut3_36936 = 2.5; Value wx_36937 = add(ex_36932, Value((less(ex_36932, get(G14_36929, NM(127), SITE(48460)), 1) ? (-0.6) : 0.6))); double dir_36938 = Jsign((num(ex_36932) - num(wx_36937))); double y02_36939 = (up6_36934 + Jmax(0.1, (num(get(G14_36929, NM(642), SITE(48461))) - 0.04))); double mouth_36940 = (F6_36935 + (lift6_36933 ? 1.12 : 0.1));
return made(SHAPE(762), {TX(3640), Value(function(w5157, "view", 1, {Value(cut3_36936), ex_36932, Value(lift6_36933), mx_36931, d_36930}, 2)), Value(4.8), listed({Value(1.3), Value(4.1)}), listed({Value(cut3_36936)}), listed({listed({Value(1.0), get(c2_36928, NM(886), SITE(48462)), TX(3640)})}), listed({listed({Value(0.02), TX(3642)}), listed({Value(0.78), TX(4218), Value(0.0), Value(0.5), Value(cut3_36936)}), listed({Value((cut3_36936 + 0.5)), TX(4219), Value(0.0), Value(0.5), Value((cut3_36936 + 1.79))}), listed({Value((cut3_36936 + 2.18)), TX(4220)})}), Value(function(w5158, "at", 1, {Value(cut3_36936), c2_36928, wx_36937, Value(dir_36938), Value(F6_36935), ex_36932, Value(y02_36939), Value(up6_36934), Value(lift6_36933), Value(mouth_36940), mx_36931, d_36930, G14_36929}, 0))});
}
Value w5156(const Call& c) { (void)c;  return Value(f5156(c[0])); }
// rollbar 148360
Value f5205(Value c2_37093) { 
const Value t76551 = c2_37093; needObject(t76551); Value G14_37094 = get(t76551, NM(540), SITE(48595)); Value door4_37095 = ({ const Value t76552 = get(G14_37094, NM(835), SITE(48596)); truthy(t76552) ? t76552 : listed({Value((num(get(G14_37094, NM(127), SITE(48597))) - 0.3)), add(get(G14_37094, NM(127), SITE(48598)), Value(0.5))}); }); double mx_37096 = (num(element(door4_37095, 0.0)) - 0.02); double wx_37097 = (mx_37096 + 0.7); double wy_37098 = 0.86; bool cage_37099 = equal(get(c2_37093, NM(1321), SITE(48599)), TX(2804));
return made(SHAPE(758), {TX(4232), listed({Value(wx_37097), Value(1.0), Value(1.5)}), Value(4.8), listed({Value(0.5), Value(2.9)}), listed({listed({Value(0.25), get(c2_37093, NM(886), SITE(48600)), TX(4232)})}), listed({listed({Value(0.5), TX(1892), Value(0.0), Value(0.5), Value(1.5)}), listed({Value(1.8), TX(1892), Value(0.0), Value(0.5), Value(3.0)}), listed({Value(3.27), TX(3642)})}), Value(function(w5206, "at", 1, {c2_37093, Value(mx_37096), Value(wx_37097), Value(wy_37098), Value(cage_37099)}, 0))});
}
Value w5205(const Call& c) { (void)c;  return Value(f5205(c[0])); }
// sitIn 157727
Value f5419() { Globals& G = *now_; 
if (!G.shut2_4968) {
return undefined;
}
(void)({ const Value t78528 = G.tour_5121; invoke(t78528, NM(1603), SITE(50378), nullptr, uint32_t(0)); });
(void)(G.shut2_4968 = false);
(void)({ const Value t78529 = get(G.body2_4932, NM(43), SITE(50379)); ({ const Value t78530[] = {TX(218)}; invoke(t78529, NM(2240), SITE(50380), t78530, uint32_t(1)); }); });
return undefined;
}
// look7 200
Value w5478(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value g_38079 = c.fn->held_()[0]; const Value s2_38080 = c.fn->held_()[1]; const Value t_38069 = c.fn->held_()[2]; Box* look7_38081 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
Value done2_38082 = Value(true);
{ try {
(void)(done2_38082 = ({ const Value t79570 = ({ const Value t79566 = g_38079; invoke(t79566, NM(2333), SITE(51535), nullptr, uint32_t(0)); }); truthy(t79570) ? t79570 : Value(({ Value t79569 = ({ const Value t79567 = g_38079; ({ const Value t79568[] = {s2_38080, get(g_38079, NM(2322), SITE(51536))}; invoke(t79567, NM(2323), SITE(51537), t79568, uint32_t(2)); }); }); equal(t79569, get(g_38079, NM(2324), SITE(51538))); })); }));
}
 catch (Thrown& t79565) { (void)t79565; 
} }
double d_38083 = (num(call(G.now_7, undefined, nullptr, uint32_t(0))) - num(t_38069));
if (truthy(({ const Value t79571 = done2_38082; truthy(t79571) ? t79571 : Value((d_38083 > 120.0)); }))) {
{
(void)({ const bool t79572 = false; set(self, NM(252), Value(t79572), SITE(51539)); t79572; });
(void)({ const Value t79573 = get(self, NM(2289), SITE(51540)); ({ const Value t79574[] = {Value(d_38083)}; invoke(t79573, NM(5), SITE(51541), t79574, uint32_t(1)); }); });
{ try {
(void)({ const Value t79576 = g_38079; ({ const Value t79577[] = {s2_38080}; invoke(t79576, NM(2325), SITE(51542), t79577, uint32_t(1)); }); });
}
 catch (Thrown& t79575) { (void)t79575; 
} }
}
} else {
(void)({ const Value t79578[] = {look7_38081->v, Value(1.0)}; call(global(NM(1008), SITE(51543)), undefined, t79578, uint32_t(2)); });
}
return undefined;
}
// function 246
Value w5485(const Call& c) { (void)c;   const Value G14_38089 = c.fn->held_()[0];  Value b_38104 = c[0]; Value i_38105 = c[1]; Value a2_38106 = c[2]; 
return lengthOf(({ const Value t79628 = G14_38089; ({ const Value t79629[] = {Value(function(w5486, "", 1, {b_38104, a2_38106, i_38105}, 2))}; invoke(t79628, NM(4), SITE(51614), t79629, uint32_t(1)); }); }), SITE(51615));
}
// usual 512
Value w5527(const Call& c) { Globals& G = *now_; (void)c;     Value land_38222 = c[0]; Value R3_38223 = c[1]; Value road6_38224 = c[2]; 
Value q2_38225 = ({ const Value t79875[] = {land_38222, R3_38223, road6_38224}; call(G.wantOf_52, undefined, t79875, uint32_t(3)); });
for (Keys t79876(q2_38225); t79876.next();) { Value k_38226 = t79876.now();
if (truthy(({ const bool t79877 = less(element(q2_38225, k_38226), Value(1.0), 3); !t79877 ? Value(t79877) : element(G.SHAPES_35, k_38226); }))) {
return ((equal(road6_38224, TX(253)) && equal(k_38226, TX(4638))) ? TX(1865) : k_38226);
}
}
return ((equal(road6_38224, TX(253)) && equal(get(land_38222, NM(1), SITE(51804)), TX(210))) ? TX(3328) : ({ const Value t79878 = element(G.USUAL_45, road6_38224); truthy(t79878) ? t79878 : TX(3328); }));
}
// v 1141
Value w5570(const Call& c) { (void)c; Value self = c.self;    Value kmh_38628 = c[0]; Value t80665 = c[1]; if (t80665.undef()) t80665 = Value(0.0); Value d_38629 = t80665; 
return ({ const Value t80666 = Value((num(kmh_38628) * num(get(self, NM(88), SITE(52460))))); ({ const Value t80667[] = {d_38629}; invoke(t80666, NM(81), SITE(52461), t80667, uint32_t(1)); }); });
}
// function 1370
Value w5590(const Call& c) { (void)c;   const Value F6_38685 = c.fn->held_()[0]; const Value k_38686 = c.fn->held_()[1];  Value e_38687 = c[0]; 
Value o_38688 = ({ Value t80881; t80881 = ({ const Value t80882 = get(F6_38685, NM(2052), SITE(52657)); if (t80882.none()) goto L80880; get(t80882, NM(1123), SITE(52658)); }); L80880: t80881; });
if (!truthy(o_38688)) {
return undefined;
}
(void)({ const Value t80883 = Value(function(w5591, "", 1, {F6_38685}, 2)); set(o_38688, NM(2221), t80883, SITE(52659)); t80883; });
(void)({ const Value t80884 = o_38688; ({ const Value t80885[] = {({ const Value t80886[] = {k_38686, made(SHAPE(991), {Value(false), Value(true), get(e_38687, NM(2220), SITE(52660)), get(e_38687, NM(2388), SITE(52661)), get(e_38687, NM(2389), SITE(52662)), get(e_38687, NM(2390), SITE(52663)), get(e_38687, NM(2218), SITE(52664)), get(e_38687, NM(2391), SITE(52665)), get(e_38687, NM(2392), SITE(52666))})}; construct((truthy(({ const Value t80887 = k_38686; ({ const Value t80888[] = {TX(4653)}; invoke(t80887, NM(468), SITE(52669), t80888, uint32_t(1)); }); })) ? global(NM(2393), SITE(52667)) : global(NM(2394), SITE(52668))), t80886, uint32_t(2)); })}; invoke(t80884, NM(2395), SITE(52670), t80885, uint32_t(1)); }); });
return undefined;
}
// function 3297
Value w5793(const Call& c) { (void)c;   const Value p_39820 = c.fn->held_()[0]; const Value l_39826 = c.fn->held_()[1]; const Value m3_39827 = c.fn->held_()[2];  const Value t83657 = listOf(c[0]); Value c2_39832 = element(t83657, 0.0); Value on13_39833 = element(t83657, 1.0); Value i_39834 = c[1]; 
return ({ const Value t83658 = p_39820; ({ const Value t83659[] = {Value(({ double t83660 = (num(l_39826) - 15.0); (t83660 + (num(i_39834) * 15.0)); })), Value((num(m3_39827) - 28.0)), Value(4.8), (truthy(on13_39833) ? c2_39832 : TX(349))}; invoke(t83658, NM(130), SITE(54578), t83659, uint32_t(4)); }); });
}
// function 4639
Value w5875(const Call& c) { Globals& G = *now_; (void)c;   const Value place7_40381 = c.fn->held_()[0];  Value k_40382 = c[0]; 
return Value(equal(get(element(G.DOOMED_159, k_40382), NM(906), SITE(55306)), place7_40381));
}
// X 6673
Value w6063(const Call& c) { (void)c;     Value f3_41421 = c[0]; 
return Value(((-132.0) + (152.0 * num(f3_41421))));
}
// live 6723
Value w6072(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41447 = c[0]; Value S37_41448 = c[1]; Value D9_41449 = c[2]; Value v_41450 = c[3]; 
Value e_41451 = ({ const Value t87899 = self; ({ const Value t87900[] = {({ const Value t87901[] = {Value(({ Value t87902 = get(v_41450, NM(28), SITE(57212)); (num(t87902) / num(get(S37_41448, NM(412), SITE(57213)))); }))}; call(G.clamp3_164, undefined, t87901, uint32_t(1)); })}; invoke(t87899, NM(300), SITE(57214), t87900, uint32_t(1)); }); });
(void)({ const Value t87903 = p_41447; ({ const Value t87904[] = {Value((-139.0)), Value((-7.0)), add(e_41451, Value(139.0)), Value(20.0), ({ const Value t87905 = p_41447; ({ const Value t87906[] = {Value(0.0), Value((-7.0)), Value(0.0), Value(13.0), TX(5870), TX(5439), TX(5871)}; invoke(t87905, NM(1040), SITE(57215), t87906, uint32_t(7)); }); })}; invoke(t87903, NM(391), SITE(57216), t87904, uint32_t(5)); }); });
(void)({ const Value t87907 = p_41447; ({ const Value t87908[] = {TX(5872), Value(1.4), e_41451, Value((-7.0)), e_41451, Value(13.0)}; invoke(t87907, NM(92), SITE(57217), t87908, uint32_t(6)); }); });
(void)({ const Value t87909 = p_41447; ({ const Value t87910[] = {get(v_41450, NM(57), SITE(57218)), Value((-33.0)), Value(41.0), Value(17.0), ({ const Value t87911 = v_41450; ({ const Value t87912[] = {TX(5866), TX(5873)}; invoke(t87911, NM(365), SITE(57219), t87912, uint32_t(2)); }); }), ({ Obj* t87913 = object(2); copyInto(t87913, G.SANS_186); t87913->put(NM(2399), Value(20.0)); Value{t87913}; })}; invoke(t87909, NM(2429), SITE(57220), t87910, uint32_t(6)); }); });
(void)({ const Value t87914 = p_41447; ({ const Value t87915[] = {get(v_41450, NM(876), SITE(57221)), Value(15.5), Value(41.0), Value(17.0), TX(5866), ({ Obj* t87916 = object(2); copyInto(t87916, G.SANS_186); t87916->put(NM(2399), Value(52.0)); Value{t87916}; })}; invoke(t87914, NM(2429), SITE(57222), t87915, uint32_t(6)); }); });
(void)({ const Value t87917 = p_41447; ({ const Value t87918[] = {get(v_41450, NM(2438), SITE(57223)), Value(64.0), Value(47.0), Value(9.0), TX(5868), made(SHAPE(1024), {Value(34.0)})}; invoke(t87917, NM(60), SITE(57224), t87918, uint32_t(6)); }); });
return undefined;
}
// function 7050
Value w6106(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value L2_41614 = c.fn->held_()[0]; const Value D9_41606 = c.fn->held_()[1]; const Value S37_41607 = c.fn->held_()[2];  Value b_41628 = c[0]; 
(void)({ const Value t88510 = b_41628; ({ const Value t88511[] = {get(L2_41614, NM(1036), SITE(57686)), get(L2_41614, NM(1035), SITE(57687))}; invoke(t88510, NM(120), SITE(57688), t88511, uint32_t(2)); }); });
(void)({ const Value t88512 = b_41628; ({ const Value t88513[] = {get(L2_41614, NM(88), SITE(57689)), get(L2_41614, NM(88), SITE(57690))}; invoke(t88512, NM(122), SITE(57691), t88513, uint32_t(2)); }); });
(void)({ const Value t88514 = get(D9_41606, NM(107), SITE(57692)); ({ const Value t88515[] = {D9_41606, ({ const Value t88516[] = {b_41628, get(L2_41614, NM(88), SITE(57693))}; construct(G.Pen_173, t88516, uint32_t(2)); }), S37_41607, self}; invoke(t88514, NM(63), SITE(57694), t88515, uint32_t(4)); }); });
return undefined;
}
// fill 7489
Value w6135(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value q2_41774 = c[0]; Value r_41775 = c[1]; 
if (G.held2_218) {
(void)call(G.flush_229, undefined, nullptr, uint32_t(0));
}
if (!equal(q2_41774, ({ 0.0; undefined; }))) {
return (equal(r_41775, ({ 0.0; undefined; })) ? ({ const Value t88753 = get(G.P_202, NM(74), SITE(57929)); ({ const Value t88754[] = {self, q2_41774}; invoke(t88753, NM(63), SITE(57930), t88754, uint32_t(2)); }); }) : ({ const Value t88755 = get(G.P_202, NM(74), SITE(57931)); ({ const Value t88756[] = {self, q2_41774, r_41775}; invoke(t88755, NM(63), SITE(57932), t88756, uint32_t(3)); }); }));
}
(void)({ const Value t88757 = get(G.P_202, NM(74), SITE(57933)); ({ const Value t88758[] = {self}; invoke(t88757, NM(63), SITE(57934), t88758, uint32_t(1)); }); });
if ((!truthy(G.off_210) && ({ Value t88759 = G.x1_207; less(t88759, G.x0_205, 1); }))) {
(void)f28(false);
}
return undefined;
}
// yawn 7721
Value w6175(const Call& c) { Globals& G = *now_; (void)c;     Value t_41850 = c[0]; 
double a2_41851 = ({ Value t88869 = ({ const Value t88867[] = {t_41850, Value(0.2), Value(0.9)}; call(G.ease2_248, undefined, t88867, uint32_t(3)); }); (num(t88869) * (1.0 - num(({ const Value t88868[] = {t_41850, Value(2.4), Value(3.2)}; call(G.ease2_248, undefined, t88868, uint32_t(3)); })))); });
return made(SHAPE(1102), {Value(((-0.1) * a2_41851)), ({ const Value t88870[] = {G.D_251, listed({Value(0.13), Value(0.08)}), Value(a2_41851)}; call(G.mid2_250, undefined, t88870, uint32_t(3)); }), ({ const Value t88871[] = {G.E_252, listed({Value((-0.22)), Value(0.4)}), Value(a2_41851)}; call(G.mid2_250, undefined, t88871, uint32_t(3)); }), Value(((-0.35) * a2_41851))});
}
// busy 8982
Value w6308(const Call& c) { Globals& G = *now_; (void)c;     Value h4_42037 = c[0]; Value late_42038 = c[1]; 
double u_42039 = Jmod((Jmod(num(h4_42037), 24.0) + 24.0), 24.0); double day17_42040 = ({ Value t89183 = ({ const Value t89181[] = {Value(u_42039), Value(5.4), Value(9.0)}; call(G.ease_27, undefined, t89181, uint32_t(3)); }); (num(t89183) * (1.0 - num(({ const Value t89182[] = {Value(u_42039), Value(18.5), Value((truthy(late_42038) ? 27.0 : 23.5))}; call(G.ease_27, undefined, t89182, uint32_t(3)); })))); }); double eve6_42041 = (truthy(late_42038) ? ((num(({ const Value t89184[] = {Value(u_42039), Value(17.0), Value(20.5)}; call(G.ease_27, undefined, t89184, uint32_t(3)); })) * 0.5) + ((u_42039 < 3.0) ? (0.6 * (1.0 - (u_42039 / 3.0))) : 0.0)) : 0.0);
return ({ const Value t89185[] = {Value(((0.05 + (0.95 * day17_42040)) + eve6_42041)), Value(0.04), Value(1.3)}; call(G.clamp_24, undefined, t89185, uint32_t(3)); });
}
// oldmarket 12112
Value w6510(const Call& c) { Globals& G = *now_; (void)c;     Value K_43193 = c[0]; Value i_43194 = c[1]; Value T4_43195 = c[2]; 
Value P14_43196 = f228(K_43193, T4_43195, undefined); Value doy_43197 = ({ const Value t91840[] = {K_43193}; call(G.doyOf_348, undefined, t91840, uint32_t(1)); });
double a2_43198 = (-31.0);
{ double e_43202 = 0.0;
for (; (e_43202 < 8.0); (e_43202 = (e_43202 + 1.0))) {
{
double w_43203 = (6.6 + (2.0 * num(({ const Value t91842[] = {get(i_43194, NM(296), SITE(59755)), Value(e_43202), Value(1.0)}; call(G.hash_28, undefined, t91842, uint32_t(3)); }))));
(void)({ double t91847 = a2_43198; double t91848 = (14.0 + (4.5 * num(({ const Value t91843[] = {get(i_43194, NM(296), SITE(59756)), Value(e_43202), Value(2.0)}; call(G.hash_28, undefined, t91843, uint32_t(3)); })))); Value t91849 = ({ Value t91845 = G.TINTS_432; element(t91845, Jmod(num(({ double t91844 = (e_43202 * 4.0); add(Value(t91844), get(i_43194, NM(296), SITE(59757))); })), 9.0)); }); double t91850 = double(i32(num(({ Value t91846 = get(i_43194, NM(296), SITE(59758)); add(t91846, Value((e_43202 * 5.0))); }))) & i32(4095.0)); f320(P14_43196, t91847, w_43203, t91848, t91849, t91850, get(P14_43196, NM(361), SITE(59759))); });
(void)({ const Value t91851 = P14_43196; ({ const Value t91852[] = {Value((a2_43198 + 0.5)), Value(0.1), Value((w_43203 - 1.0)), Value(2.7), ({ const Value t91853 = K_43193; ({ const Value t91854[] = {({ const Value t91855 = K_43193; ({ const Value t91856[] = {({ const Value t91857 = get(K_43193, NM(97), SITE(59760)); ({ const Value t91858[] = {listed({Value(88.0), Value(82.0), Value(76.0)})}; invoke(t91857, NM(393), SITE(59761), t91858, uint32_t(1)); }); }), G.WARM2_340, Value((0.8 * num(({ const Value t91859 = get(K_43193, NM(97), SITE(59762)); ({ const Value t91860[] = {Value((0.3 + (0.05 * e_43202))), Value(0.8), Value((-3.0)), Value(1.0)}; invoke(t91859, NM(84), SITE(59763), t91860, uint32_t(4)); }); }))))}; invoke(t91855, NM(360), SITE(59764), t91856, uint32_t(3)); }); })}; invoke(t91853, NM(359), SITE(59765), t91854, uint32_t(1)); }); })}; invoke(t91851, NM(259), SITE(59766), t91852, uint32_t(5)); }); });
(void)({ const Value t91861 = P14_43196; ({ const Value t91862[] = {Value((a2_43198 + 0.2)), Value(2.7), Value((w_43203 - 0.4)), Value(1.15), ({ Value t91863 = listed({listed({Value(70.0), Value(96.0), Value(78.0)}), listed({Value(130.0), Value(60.0), Value(52.0)}), listed({Value(70.0), Value(80.0), Value(110.0)}), listed({Value(120.0), Value(92.0), Value(60.0)})}); element(t91863, Jmod(e_43202, 4.0)); })}; invoke(t91861, NM(259), SITE(59767), t91862, uint32_t(5)); }); });
(void)({ const Value t91864 = P14_43196; ({ const Value t91865[] = {({ Value t91867 = listed({TX(5986), TX(5987), TX(663), TX(5988), TX(286), TX(5989), TX(5990), TX(5991)}); element(t91867, Jmod(num(({ double t91866 = e_43202; add(Value(t91866), get(i_43194, NM(296), SITE(59768))); })), 8.0)); }), Value((a2_43198 + (w_43203 / 2.0))), Value(2.88), Value(1.06)}; invoke(t91864, NM(60), SITE(59769), t91865, uint32_t(4)); }); });
(void)(a2_43198 = (a2_43198 + w_43203));
}
} }
double fz_43199 = (num(get(i_43194, NM(298), SITE(59770))) - 4.0); Value F6_43200 = f228(K_43193, ({ Obj* t91868 = object(4); copyInto(t91868, T4_43195); t91868->put(NM(300), ({ const Value t91869 = K_43193; ({ const Value t91870[] = {add(get(i_43194, NM(283), SITE(59771)), Value(2.0)), Value(fz_43199)}; invoke(t91869, NM(419), SITE(59772), t91870, uint32_t(2)); }); })); t91868->put(NM(33), add(({ const Value t91871 = K_43193; ({ const Value t91872[] = {({ const Value t91873 = get(K_43193, NM(308), SITE(59773)); ({ const Value t91874[] = {get(i_43194, NM(283), SITE(59774))}; invoke(t91873, NM(481), SITE(59775), t91874, uint32_t(1)); }); }), Value(fz_43199)}; invoke(t91871, NM(420), SITE(59776), t91872, uint32_t(2)); }); }), Value(1.0))); t91868->put(NM(361), Value(({ Value t91875 = get(K_43193, NM(101), SITE(59777)); (num(t91875) / num(add(Value(fz_43199), get(K_43193, NM(409), SITE(59778))))); }))); Value{t91868}; }), undefined);
(void)({ const Value t91876 = F6_43200; ({ const Value t91877[] = {Value((-2.6)), Value(0.0), Value(5.2), Value(0.9), listed({Value(170.0), Value(158.0), Value(142.0)})}; invoke(t91876, NM(259), SITE(59779), t91877, uint32_t(5)); }); });
(void)({ const Value t91878 = F6_43200; ({ const Value t91879[] = {Value((-0.5)), Value(0.9), Value(1.0), Value(3.0), listed({Value(176.0), Value(164.0), Value(146.0)})}; invoke(t91878, NM(381), SITE(59780), t91879, uint32_t(5)); }); });
(void)({ const Value t91880 = F6_43200; ({ const Value t91881[] = {Value(0.0), Value(4.4), Value(0.5), listed({Value(150.0), Value(160.0), Value(150.0)})}; invoke(t91880, NM(130), SITE(59781), t91881, uint32_t(4)); }); });
if (less(get(get(K_43193, NM(309), SITE(59782)), NM(294), SITE(59783)), Value(2.0), 1)) {
for (Walk t91882(listed({Value((-1.0)), Value(1.0)})); t91882.next();) { Value d_43204 = t91882.now();
{
(void)({ const Value t91883 = get(F6_43200, NM(127), SITE(59784)); invoke(t91883, NM(148), SITE(59785), nullptr, uint32_t(0)); });
(void)({ const Value t91884 = get(F6_43200, NM(127), SITE(59786)); ({ const Value t91885[] = {({ const Value t91886 = F6_43200; ({ const Value t91887[] = {Value((num(d_43204) * 0.4))}; invoke(t91886, NM(300), SITE(59787), t91887, uint32_t(1)); }); }), ({ const Value t91888 = F6_43200; ({ const Value t91889[] = {Value(3.4)}; invoke(t91888, NM(367), SITE(59788), t91889, uint32_t(1)); }); })}; invoke(t91884, NM(149), SITE(59789), t91885, uint32_t(2)); }); });
(void)({ const Value t91890 = get(F6_43200, NM(127), SITE(59790)); ({ const Value t91891[] = {({ const Value t91892 = F6_43200; ({ const Value t91893[] = {Value((num(d_43204) * 1.6))}; invoke(t91892, NM(300), SITE(59791), t91893, uint32_t(1)); }); }), ({ const Value t91894 = F6_43200; ({ const Value t91895[] = {Value(3.8)}; invoke(t91894, NM(367), SITE(59792), t91895, uint32_t(1)); }); }), ({ const Value t91896 = F6_43200; ({ const Value t91897[] = {Value((num(d_43204) * 1.9))}; invoke(t91896, NM(300), SITE(59793), t91897, uint32_t(1)); }); }), ({ const Value t91898 = F6_43200; ({ const Value t91899[] = {Value(0.9)}; invoke(t91898, NM(367), SITE(59794), t91899, uint32_t(1)); }); })}; invoke(t91890, NM(157), SITE(59795), t91891, uint32_t(4)); }); });
(void)({ Value t91905 = get(F6_43200, NM(127), SITE(59800)); ({ const Value t91904 = ({ const Value t91900 = K_43193; ({ const Value t91901[] = {({ const Value t91902 = K_43193; ({ const Value t91903[] = {get(get(K_43193, NM(97), SITE(59796)), NM(399), SITE(59797)), G.WHITE2_339, Value(0.5)}; invoke(t91902, NM(360), SITE(59798), t91903, uint32_t(3)); }); }), Value(0.7)}; invoke(t91900, NM(359), SITE(59799), t91901, uint32_t(2)); }); }); set(t91905, NM(146), t91904, SITE(59801)); t91904; }); });
(void)({ const double t91906 = 1.1; set(get(F6_43200, NM(127), SITE(59802)), NM(147), Value(t91906), SITE(59803)); t91906; });
(void)({ const Value t91907 = get(F6_43200, NM(127), SITE(59804)); invoke(t91907, NM(150), SITE(59805), nullptr, uint32_t(0)); });
}
}
}
bool mad_43201 = (less(doy_43197, Value(38.0), 1) && less(doy_43197, Value(62.0), 0));
if (mad_43201) {
{ double e_43205 = 0.0;
for (; (e_43205 < 18.0); (e_43205 = (e_43205 + 1.0))) {
{
double u_43206 = ({ double t91909 = (num(get(K_43193, NM(90), SITE(59806))) * 0.8); (t91909 + e_43205); });
(void)({ const Value t91910 = K_43193; ({ const Value t91911[] = {Value(({ double t91912 = (num(get(i_43194, NM(283), SITE(59807))) - 24.0); (t91912 + (e_43205 * 2.8)); })), Value((fz_43199 - (0.6 * Jmod(e_43205, 2.0)))), made(SHAPE(1163), {({ Value t91913 = listed({TX(5992), TX(5993), TX(5994), TX(5995), TX(5996), TX(5997)}); element(t91913, Jmod(e_43205, 6.0)); }), ({ Value t91914 = listed({TX(5994), TX(5992), TX(5993)}); element(t91914, Jmod(e_43205, 3.0)); }), TX(5998), Value((((Jmod(e_43205, 3.0) + 1.0) == 4.0) ? 1.0 : (Jmod(e_43205, 3.0) + 1.0))), ({ Value t91915 = listed({TX(5993), TX(5994), TX(5992)}); element(t91915, Jmod((e_43205 + 1.0), 3.0)); }), ((std::sin(u_43206) > 0.0) ? TX(970) : TX(208)), Value((truthy(double(i32(e_43205) & i32(1.0))) ? 1.0 : (-1.0)))})}; invoke(t91910, NM(312), SITE(59808), t91911, uint32_t(3)); }); });
}
} }
} else {
if (((less(get(get(K_43193, NM(309), SITE(59809)), NM(294), SITE(59810)), Value(9.0), 1) && less(get(get(K_43193, NM(309), SITE(59811)), NM(293), SITE(59812)), Value(0.2), 0)) && less(get(get(K_43193, NM(97), SITE(59813)), NM(465), SITE(59814)), Value((-14.0)), 1))) {
{ double e_43207 = 0.0;
for (; (e_43207 < 5.0); (e_43207 = (e_43207 + 1.0))) {
{
Value x_43208 = ({ Value t91917 = listed({Value((-24.0)), Value((-17.0)), Value((-10.0)), Value(10.0), Value(18.0)}); element(t91917, e_43207); }); Value U2_43209 = F6_43200;
(void)({ const Value t91918 = U2_43209; ({ const Value t91919[] = {listed({listed({listed({Value((num(x_43208) - 2.0)), Value(0.0)}), listed({Value((num(x_43208) - 2.0)), Value(2.5)})})}), get(P14_43196, NM(365), SITE(59815)), Value(1.1)}; invoke(t91918, NM(372), SITE(59816), t91919, uint32_t(3)); }); });
(void)({ const Value t91920 = U2_43209; ({ const Value t91921[] = {listed({listed({Value((num(x_43208) - 3.6)), Value(2.2)}), listed({Value((num(x_43208) - 2.0)), Value(3.0)}), listed({Value((num(x_43208) - 0.4)), Value(2.2)})}), ({ Value t91922 = listed({listed({Value(196.0), Value(70.0), Value(56.0)}), listed({Value(226.0), Value(214.0), Value(186.0)}), listed({Value(70.0), Value(110.0), Value(92.0)})}); element(t91922, Jmod(e_43207, 3.0)); })}; invoke(t91920, NM(129), SITE(59817), t91921, uint32_t(2)); }); });
(void)({ const Value t91923 = U2_43209; ({ const Value t91924[] = {Value((num(x_43208) - 2.7)), Value(0.68), Value(1.4), Value(0.08), listed({Value(206.0), Value(196.0), Value(176.0)})}; invoke(t91923, NM(259), SITE(59818), t91924, uint32_t(5)); }); });
(void)({ const Value t91925[] = {K_43193, ({ Obj* t91926 = object(2); copyInto(t91926, i_43194); t91926->put(NM(283), add(add(get(i_43194, NM(283), SITE(59819)), Value(2.0)), x_43208)); Value{t91926}; }), Value((fz_43199 - 0.3)), listed({listed({Value((-3.0)), made(SHAPE(1164), {TX(877), TX(1055), Value(1.0), TX(638)})}), listed({Value((-1.0)), made(SHAPE(1165), {TX(877), TX(1055), Value((-1.0))}), Value(7.0)})})}; call(G.people_438, undefined, t91925, uint32_t(4)); });
}
} }
} else {
(void)({ const Value t91927[] = {K_43193, i_43194, Value(fz_43199), listed({listed({Value((-12.0)), made(SHAPE(1162), {Value(1.0), Value((num(get(K_43193, NM(90), SITE(59820))) * 5.0))})}), listed({Value(8.0), made(SHAPE(559), {TX(208)})}), listed({Value(14.0), made(SHAPE(559), {TX(216)})})})}; call(G.people_438, undefined, t91927, uint32_t(4)); });
}
}
(void)({ const Value t91928 = P14_43196; ({ const Value t91929[] = {Value((-10.0)), Value(2.0), Value(14.0), G.WARM2_340, Value(0.28)}; invoke(t91928, NM(385), SITE(59821), t91929, uint32_t(5)); }); });
(void)({ const Value t91930 = P14_43196; ({ const Value t91931[] = {Value(12.0), Value(2.0), Value(14.0), G.WARM2_340, Value(0.28)}; invoke(t91930, NM(385), SITE(59822), t91931, uint32_t(5)); }); });
return undefined;
}
// redtrain 12633
Value w6541(const Call& c) { Globals& G = *now_; (void)c;     Value K_43348 = c[0]; Value i_43349 = c[1]; Value T4_43350 = c[2]; 
const Value t92227 = K_43348; needObject(t92227); Value c2_43351 = get(t92227, NM(127), SITE(60050)); Value css11_43352 = get(t92227, NM(359), SITE(60051)); Value L2_43353 = get(t92227, NM(97), SITE(60052)); const Value t92228 = T4_43350; needObject(t92228); Value m3_43354 = get(t92228, NM(361), SITE(60053)); Value r_43355 = get(t92228, NM(313), SITE(60054)); Value z_43356 = get(i_43349, NM(298), SITE(60055)); const Value t92229 = f189(i_43349, get(K_43348, NM(90), SITE(60056))); needObject(t92229); Value X02_43357 = get(t92229, NM(0), SITE(60057)); Value dir_43358 = get(t92229, NM(121), SITE(60058)); Value n3_43359 = get(t92229, NM(304), SITE(60059)); double va_43360 = (num(get(i_43349, NM(283), SITE(60060))) - 75.0); Value vb_43361 = add(get(i_43349, NM(283), SITE(60061)), Value(75.0)); Value deck3_43362 = add(({ const Value t92230 = get(K_43348, NM(287), SITE(60062)); ({ const Value t92231[] = {get(i_43349, NM(283), SITE(60063)), z_43356}; invoke(t92230, NM(6), SITE(60064), t92231, uint32_t(2)); }); }), Value(13.0));
for (Walk t92232(listed({Value((-1.0)), Value(1.0)})); t92232.next();) { Value d_43369 = t92232.now();
{
Value A3_43370 = ({ Value t92233 = get(i_43349, NM(283), SITE(60065)); add(t92233, Value((num(d_43369) * 74.0))); });
if ((({ double t92235 = ({ Value t92234 = element(f6543(A3_43370, Value(0.0), K_43348, z_43356), 0.0); Jmax(num(t92234), num(element(f6543(add(A3_43370, Value((num(d_43369) * 152.0))), Value(0.0), K_43348, z_43356), 0.0))); }); less(Value(t92235), get(get(K_43348, NM(259), SITE(60066)), NM(0), SITE(60067)), 0); }) || ({ double t92237 = ({ Value t92236 = element(f6543(A3_43370, Value(0.0), K_43348, z_43356), 0.0); Jmin(num(t92236), num(element(f6543(add(A3_43370, Value((num(d_43369) * 152.0))), Value(0.0), K_43348, z_43356), 0.0))); }); less(Value(t92237), get(K_43348, NM(422), SITE(60068)), 1); }))) {
continue;
}
(void)({ const Value t92238 = c2_43351; invoke(t92238, NM(148), SITE(60069), nullptr, uint32_t(0)); });
{ double e_43371 = 0.0;
for (; (e_43371 <= 12.0); (e_43371 = (e_43371 + 1.0))) {
(void)({ const Value t92240 = c2_43351; ({ Arr* t92241 = array(1); spread(t92241, ({ Value t92242 = add(A3_43370, Value(((num(d_43369) * e_43371) * 12.7))); f6543(t92242, f6542(add(A3_43370, Value(((num(d_43369) * e_43371) * 12.7))), i_43349, K_43348, z_43356, deck3_43362), K_43348, z_43356); })); const Value t92241r = invoke(t92240, NM(62), SITE(60070), t92241->a, uint32_t(t92241->n)); keep(t92241); t92241r; }); });
} }
{ double e_43372 = 12.0;
for (; (e_43372 >= 0.0); (e_43372 = (e_43372 - 1.0))) {
(void)({ const Value t92244 = c2_43351; ({ Arr* t92245 = array(1); spread(t92245, ({ Value t92248 = add(A3_43370, Value(((num(d_43369) * e_43372) * 12.7))); f6543(t92248, Value((num(({ const Value t92246 = get(K_43348, NM(287), SITE(60071)); ({ const Value t92247[] = {add(A3_43370, Value(((num(d_43369) * e_43372) * 12.7))), z_43356}; invoke(t92246, NM(6), SITE(60072), t92247, uint32_t(2)); }); })) - 1.5)), K_43348, z_43356); })); const Value t92245r = invoke(t92244, NM(62), SITE(60073), t92245->a, uint32_t(t92245->n)); keep(t92245); t92245r; }); });
} }
(void)({ const Value t92249 = c2_43351; invoke(t92249, NM(158), SITE(60074), nullptr, uint32_t(0)); });
(void)({ const Value t92250 = get(T4_43350, NM(1114), SITE(60075)); set(c2_43351, NM(49), t92250, SITE(60076)); t92250; });
(void)({ const Value t92251 = c2_43351; invoke(t92251, NM(74), SITE(60077), nullptr, uint32_t(0)); });
}
}
if ((({ Value t92252 = element(f6543(vb_43361, Value(0.0), K_43348, z_43356), 0.0); less(t92252, Value((num(get(get(K_43348, NM(259), SITE(60078)), NM(0), SITE(60079))) - 20.0)), 1); }) && ({ Value t92253 = element(f6543(Value(va_43360), Value(0.0), K_43348, z_43356), 0.0); less(t92253, add(get(K_43348, NM(422), SITE(60080)), Value(20.0)), 0); }))) {
{
(void)({ const Value t92254 = c2_43351; invoke(t92254, NM(148), SITE(60081), nullptr, uint32_t(0)); });
(void)({ const Value t92255 = c2_43351; ({ Arr* t92256 = array(1); spread(t92256, f6543(Value(va_43360), deck3_43362, K_43348, z_43356)); const Value t92256r = invoke(t92255, NM(149), SITE(60082), t92256->a, uint32_t(t92256->n)); keep(t92256); t92256r; }); });
(void)({ const Value t92257 = c2_43351; ({ Arr* t92258 = array(1); spread(t92258, f6543(vb_43361, deck3_43362, K_43348, z_43356)); const Value t92258r = invoke(t92257, NM(62), SITE(60083), t92258->a, uint32_t(t92258->n)); keep(t92258); t92258r; }); });
(void)({ const Value t92259 = c2_43351; ({ Arr* t92260 = array(1); spread(t92260, f6543(vb_43361, Value((num(deck3_43362) - 1.4)), K_43348, z_43356)); const Value t92260r = invoke(t92259, NM(62), SITE(60084), t92260->a, uint32_t(t92260->n)); keep(t92260); t92260r; }); });
{ double e_43373 = 6.0;
for (; (e_43373 >= 0.0); (e_43373 = (e_43373 - 1.0))) {
{
double a2_43374 = (va_43360 + (((e_43373 + 0.5) * 150.0) / 7.0));
(void)({ const Value t92262 = c2_43351; ({ Arr* t92263 = array(1); spread(t92263, f6543(Value((a2_43374 + 8.6)), Value((num(deck3_43362) - 8.0)), K_43348, z_43356)); const Value t92263r = invoke(t92262, NM(62), SITE(60085), t92263->a, uint32_t(t92263->n)); keep(t92263); t92263r; }); });
(void)({ const Value t92264 = c2_43351; ({ Arr* t92265 = array(1); spread(t92265, f6543(Value((a2_43374 + 8.6)), Value(f6544((a2_43374 + 8.6), K_43348, z_43356)), K_43348, z_43356)); const Value t92265r = invoke(t92264, NM(62), SITE(60086), t92265->a, uint32_t(t92265->n)); keep(t92265); t92265r; }); });
(void)({ const Value t92266 = c2_43351; ({ Arr* t92267 = array(1); spread(t92267, f6543(Value((a2_43374 + 8.6)), Value((num(deck3_43362) - 8.0)), K_43348, z_43356)); const Value t92267r = invoke(t92266, NM(62), SITE(60087), t92267->a, uint32_t(t92267->n)); keep(t92267); t92267r; }); });
const Value t92268 = listOf(f6543(Value(a2_43374), Value((num(deck3_43362) - 8.0)), K_43348, z_43356)); Value x12_43376 = element(t92268, 0.0); Value y12_43377 = element(t92268, 1.0);
(void)({ const Value t92269 = c2_43351; ({ const Value t92270[] = {x12_43376, y12_43377, Value((8.6 * num(m3_43354))), Value(0.0), Value(M_PI), Value(true)}; invoke(t92269, NM(162), SITE(60088), t92270, uint32_t(6)); }); });
(void)({ const Value t92271 = c2_43351; ({ Arr* t92272 = array(1); spread(t92272, f6543(Value((a2_43374 - 8.6)), Value(f6544((a2_43374 - 8.6), K_43348, z_43356)), K_43348, z_43356)); const Value t92272r = invoke(t92271, NM(62), SITE(60089), t92272->a, uint32_t(t92272->n)); keep(t92272); t92272r; }); });
(void)({ const Value t92273 = c2_43351; ({ Arr* t92274 = array(1); spread(t92274, f6543(Value((a2_43374 - 10.7)), Value(f6544((a2_43374 - 10.0), K_43348, z_43356)), K_43348, z_43356)); const Value t92274r = invoke(t92273, NM(62), SITE(60090), t92274->a, uint32_t(t92274->n)); keep(t92274); t92274r; }); });
if (truthy(e_43373)) {
(void)({ const Value t92275 = c2_43351; ({ Arr* t92276 = array(1); spread(t92276, f6543(Value((a2_43374 - 12.8)), Value(f6544((a2_43374 - 12.0), K_43348, z_43356)), K_43348, z_43356)); const Value t92276r = invoke(t92275, NM(62), SITE(60091), t92276->a, uint32_t(t92276->n)); keep(t92276); t92276r; }); });
}
}
} }
(void)({ const Value t92277 = c2_43351; ({ Arr* t92278 = array(1); spread(t92278, f6543(Value(va_43360), Value((num(deck3_43362) - 1.4)), K_43348, z_43356)); const Value t92278r = invoke(t92277, NM(62), SITE(60092), t92278->a, uint32_t(t92278->n)); keep(t92278); t92278r; }); });
(void)({ const Value t92279 = c2_43351; invoke(t92279, NM(158), SITE(60093), nullptr, uint32_t(0)); });
(void)({ const Value t92282 = ({ const Value t92280 = T4_43350; ({ const Value t92281[] = {listed({Value(158.0), Value(150.0), Value(136.0)})}; invoke(t92280, NM(366), SITE(60094), t92281, uint32_t(1)); }); }); set(c2_43351, NM(49), t92282, SITE(60095)); t92282; });
(void)({ const Value t92283 = c2_43351; invoke(t92283, NM(74), SITE(60096), nullptr, uint32_t(0)); });
(void)({ const Value t92284 = get(T4_43350, NM(92), SITE(60097)); set(c2_43351, NM(146), t92284, SITE(60098)); t92284; });
(void)({ const double t92285 = 0.7; set(c2_43351, NM(147), Value(t92285), SITE(60099)); t92285; });
(void)({ const Value t92286 = c2_43351; invoke(t92286, NM(150), SITE(60100), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t92287 = c2_43351; invoke(t92287, NM(148), SITE(60101), nullptr, uint32_t(0)); });
{ double X_43379 = ({ double t92290 = (num(get(i_43349, NM(283), SITE(60102))) - 900.0); Jmax(t92290, ({ Value t92289 = get(K_43348, NM(306), SITE(60103)); (num(t92289) - ((900.0 * num(z_43356)) / 420.0)); })); });
for (; ({ double t92291 = X_43379; less(Value(t92291), add(get(i_43349, NM(283), SITE(60104)), Value(900.0)), 0); }); (void)(X_43379 = (X_43379 + 30.0))) {
{
const Value t92293 = listOf(({ double t92292 = X_43379; f6543(Value(t92292), f6542(Value(X_43379), i_43349, K_43348, z_43356, deck3_43362), K_43348, z_43356); })); Value x_43380 = element(t92293, 0.0); Value y_43381 = element(t92293, 1.0);
if ((less(x_43380, Value((num(get(get(K_43348, NM(259), SITE(60105)), NM(0), SITE(60106))) - 40.0)), 0) || less(x_43380, add(get(K_43348, NM(422), SITE(60107)), Value(40.0)), 1))) {
continue;
}
(void)({ const Value t92294 = c2_43351; ({ const Value t92295[] = {x_43380, y_43381}; invoke(t92294, NM(62), SITE(60108), t92295, uint32_t(2)); }); });
}
} }
(void)({ const Value t92299 = ({ const Value t92296[] = {({ const Value t92297 = K_43348; ({ const Value t92298[] = {get(get(K_43348, NM(97), SITE(60109)), NM(92), SITE(60110)), get(L2_43353, NM(399), SITE(60111)), get(T4_43350, NM(480), SITE(60112))}; invoke(t92297, NM(360), SITE(60113), t92298, uint32_t(3)); }); }), Value(0.5)}; call(css11_43352, undefined, t92296, uint32_t(2)); }); set(c2_43351, NM(146), t92299, SITE(60114)); t92299; });
(void)({ const double t92300 = 0.8; set(c2_43351, NM(147), Value(t92300), SITE(60115)); t92300; });
(void)({ const Value t92301 = c2_43351; invoke(t92301, NM(150), SITE(60116), nullptr, uint32_t(0)); });
{ double j_43382 = 0.0;
for (; less(Value(j_43382), n3_43359, 0); (j_43382 = (j_43382 + 1.0))) {
{
double wx_43383 = (num(X02_43357) - ((num(dir_43358) * j_43382) * 17.4)); Value a2_43384 = f6543(Value((wx_43383 - 8.3)), f6542(Value((wx_43383 - 8.3)), i_43349, K_43348, z_43356, deck3_43362), K_43348, z_43356); Value b_43385 = f6543(Value((wx_43383 + 8.3)), f6542(Value((wx_43383 + 8.3)), i_43349, K_43348, z_43356, deck3_43362), K_43348, z_43356); double q2_43386 = (1.0 - num(({ const Value t92303[] = {Value(std::fabs((wx_43383 - num(get(i_43349, NM(283), SITE(60117)))))), Value(1900.0), Value(2250.0)}; call(G.ease_27, undefined, t92303, uint32_t(3)); })));
if ((((q2_43386 <= 0.0) || ({ double t92305 = ({ Value t92304 = element(a2_43384, 0.0); Jmax(num(t92304), num(element(b_43385, 0.0))); }); less(Value(t92305), get(get(K_43348, NM(259), SITE(60118)), NM(0), SITE(60119)), 0); })) || ({ double t92307 = ({ Value t92306 = element(a2_43384, 0.0); Jmin(num(t92306), num(element(b_43385, 0.0))); }); less(Value(t92307), get(K_43348, NM(422), SITE(60120)), 1); }))) {
continue;
}
(void)({ const Value t92308 = c2_43351; invoke(t92308, NM(54), SITE(60121), nullptr, uint32_t(0)); });
(void)({ const Value t92309 = c2_43351; const Value t92311 = get(t92309, NM(72), SITE(60122)); const double t92312 = (num(t92311) * q2_43386); set(t92309, NM(72), Value(t92312), SITE(60123)); t92312; });
(void)({ const Value t92313 = c2_43351; ({ const Value t92314[] = {Value((num(({ Value t92315 = element(a2_43384, 0.0); add(t92315, element(b_43385, 0.0)); })) / 2.0)), Value((num(({ Value t92316 = element(a2_43384, 1.0); add(t92316, element(b_43385, 1.0)); })) / 2.0))}; invoke(t92313, NM(120), SITE(60124), t92314, uint32_t(2)); }); });
(void)({ const Value t92317 = c2_43351; ({ const Value t92318[] = {Value(({ double t92321 = ({ Value t92319 = element(b_43385, 1.0); (num(t92319) - num(element(a2_43384, 1.0))); }); std::atan2(t92321, ({ Value t92320 = element(b_43385, 0.0); (num(t92320) - num(element(a2_43384, 0.0))); })); }))}; invoke(t92317, NM(124), SITE(60125), t92318, uint32_t(1)); }); });
double W6_43387 = (16.6 * num(m3_43354)); double h4_43388 = (3.5 * num(m3_43354));
(void)({ const Value t92324 = ({ const Value t92322 = T4_43350; ({ const Value t92323[] = {listed({Value(190.0), Value(44.0), Value(38.0)})}; invoke(t92322, NM(366), SITE(60126), t92323, uint32_t(1)); }); }); set(c2_43351, NM(49), t92324, SITE(60127)); t92324; });
(void)({ const Value t92325 = get(T4_43350, NM(92), SITE(60128)); set(c2_43351, NM(146), t92325, SITE(60129)); t92325; });
(void)({ const double t92326 = 0.7; set(c2_43351, NM(147), Value(t92326), SITE(60130)); t92326; });
(void)({ const Value t92327 = c2_43351; invoke(t92327, NM(148), SITE(60131), nullptr, uint32_t(0)); });
(void)({ const Value t92328 = c2_43351; ({ const Value t92329[] = {Value(((-W6_43387) / 2.0)), Value(((-h4_43388) - (0.4 * num(m3_43354)))), Value(W6_43387), Value(h4_43388)}; invoke(t92328, NM(391), SITE(60132), t92329, uint32_t(4)); }); });
(void)({ const Value t92330 = c2_43351; invoke(t92330, NM(74), SITE(60133), nullptr, uint32_t(0)); });
(void)({ const Value t92331 = c2_43351; invoke(t92331, NM(150), SITE(60134), nullptr, uint32_t(0)); });
(void)({ const Value t92336 = ({ const Value t92332[] = {({ const Value t92333[] = {K_43348, listed({Value(40.0), Value(50.0), Value(58.0)}), Value((0.9 * num(({ const Value t92334 = L2_43353; ({ const Value t92335[] = {Value(0.4), Value(2.0), Value((-2.0)), Value(1.5)}; invoke(t92334, NM(84), SITE(60135), t92335, uint32_t(4)); }); }))))}; call(G.lamp_459, undefined, t92333, uint32_t(3)); })}; call(css11_43352, undefined, t92332, uint32_t(1)); }); set(c2_43351, NM(49), t92336, SITE(60136)); t92336; });
double g_43389 = Jmax(3.0, double(i32((W6_43387 / 3.2)) | i32(0.0)));
{ double e_43390 = 0.0;
for (; (e_43390 < Jmin(g_43389, 7.0)); (e_43390 = (e_43390 + 1.0))) {
(void)({ const Value t92338 = c2_43351; ({ const Value t92339[] = {Value((((-W6_43387) * 0.44) + (((e_43390 * W6_43387) * 0.88) / Jmin(g_43389, 7.0)))), Value(((-h4_43388) * 0.86)), Value((((W6_43387 * 0.88) / Jmin(g_43389, 7.0)) * 0.72)), Value(Jmax(1.0, (h4_43388 * 0.36)))}; invoke(t92338, NM(73), SITE(60137), t92339, uint32_t(4)); }); });
} }
if (!truthy(j_43382)) {
{
(void)({ const Value t92341 = ({ const Value t92340[] = {listed({Value(255.0), Value(226.0), Value(178.0)}), Value((0.2 + (0.7 * num(get(L2_43353, NM(79), SITE(60138))))))}; call(css11_43352, undefined, t92340, uint32_t(2)); }); set(c2_43351, NM(49), t92341, SITE(60139)); t92341; });
(void)({ const Value t92342 = c2_43351; ({ const Value t92343[] = {Value((((num(dir_43358) * W6_43387) / 2.0) - 1.0)), Value(((-h4_43388) * 0.4)), Value(2.0), Value(1.6)}; invoke(t92342, NM(73), SITE(60140), t92343, uint32_t(4)); }); });
}
}
(void)({ const Value t92344 = c2_43351; invoke(t92344, NM(61), SITE(60141), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// marmots 13165
Value w6586(const Call& c) { Globals& G = *now_; (void)c;     Value K_43625 = c[0]; Value q2_43626 = c[1]; Value T4_43627 = c[2]; 
const Value t92935 = K_43625; needObject(t92935); Value c2_43628 = get(t92935, NM(127), SITE(60543)); bool shy_43629 = ((std::fabs(({ Value t92936 = get(q2_43626, NM(283), SITE(60544)); (num(t92936) - num(get(K_43625, NM(283), SITE(60545)))); })) < 46.0) && less(get(K_43625, NM(321), SITE(60546)), Value(2.0), 1)); Value col_43630 = TX(116);
(void)({ const Value t92937 = T4_43627; ({ const Value t92938[] = {get(T4_43627, NM(0), SITE(60547)), get(T4_43627, NM(33), SITE(60548)), Value(1.0)}; invoke(t92937, NM(82), SITE(60549), t92938, uint32_t(3)); }); });
(void)({ const Value t92941 = ({ const Value t92939 = T4_43627; ({ const Value t92940[] = {listed({Value(112.0), Value(92.0), Value(66.0)})}; invoke(t92939, NM(74), SITE(60550), t92940, uint32_t(1)); }); }); set(c2_43628, NM(49), t92941, SITE(60551)); t92941; });
(void)({ const Value t92942 = c2_43628; invoke(t92942, NM(148), SITE(60552), nullptr, uint32_t(0)); });
(void)({ const Value t92943 = c2_43628; ({ const Value t92944[] = {get(T4_43627, NM(0), SITE(60553)), get(T4_43627, NM(33), SITE(60554)), Value((1.2 * num(get(T4_43627, NM(361), SITE(60555))))), Value((0.32 * num(get(T4_43627, NM(361), SITE(60556))))), Value(0.0), Value(M_PI), Value(0.0)}; invoke(t92943, NM(170), SITE(60557), t92944, uint32_t(7)); }); });
(void)({ const Value t92945 = c2_43628; invoke(t92945, NM(74), SITE(60558), nullptr, uint32_t(0)); });
Value u_43631 = ({ const Value t92946[] = {Value(((46.0 - std::fabs(({ Value t92947 = get(q2_43626, NM(283), SITE(60559)); (num(t92947) - num(get(K_43625, NM(283), SITE(60560)))); }))) / 26.0))}; call(G.clamp_24, undefined, t92946, uint32_t(1)); });
{ double j_43632 = 0.0;
for (; (j_43632 < 4.0); (j_43632 = (j_43632 + 1.0))) {
{
double a2_43633 = ({ double t92951 = ((num(({ const Value t92949 = T4_43627; ({ const Value t92950[] = {Value((1.0 + j_43632))}; invoke(t92949, NM(313), SITE(60561), t92950, uint32_t(1)); }); })) - 0.5) * 9.0); (t92951 + ((j_43632 - 1.5) * 1.6)); }); double x_43634 = (shy_43629 ? (a2_43633 * (1.0 - num(u_43631))) : (a2_43633 + (truthy(j_43632) ? 0.0 : 0.0)));
if ((shy_43629 && less(u_43631, Value(0.94), 1))) {
continue;
}
bool run9_43635 = (shy_43629 && less(u_43631, Value(0.03), 1));
(void)({ const Value t92952 = K_43625; ({ const Value t92953[] = {((!run9_43635 && ((j_43632 == 0.0) || less(({ const Value t92954[] = {get(q2_43626, NM(302), SITE(60562)), Value(j_43632), Value(double(i32((num(get(K_43625, NM(90), SITE(60563))) / 5.0)) | i32(0.0)))}; call(G.hash_28, undefined, t92954, uint32_t(3)); }), Value(0.3), 0))) ? TX(6038) : TX(752)), add(get(q2_43626, NM(283), SITE(60564)), Value(x_43634)), get(q2_43626, NM(298), SITE(60565)), made(SHAPE(1175), {Value((shy_43629 ? (-Jsign(a2_43633)) : (less(({ const Value t92955[] = {get(q2_43626, NM(302), SITE(60566)), Value(j_43632)}; call(G.hash_28, undefined, t92955, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)))), col_43630, (run9_43635 ? Value(({ double t92956 = (num(get(K_43625, NM(283), SITE(60567))) * 3.0); (t92956 + j_43632); })) : ({ 0.0; undefined; }))})}; invoke(t92952, NM(923), SITE(60568), t92953, uint32_t(4)); }); });
}
} }
return undefined;
}
// bees 13350
Value w6594(const Call& c) { (void)c;     Value K_43697 = c[0]; Value q2_43698 = c[1]; Value T4_43699 = c[2]; 
const Value t93217 = K_43697; needObject(t93217); Value c2_43700 = get(t93217, NM(127), SITE(60779)); const Value t93218 = T4_43699; needObject(t93218); Value x_43701 = get(t93218, NM(0), SITE(60780)); Value y_43702 = get(t93218, NM(33), SITE(60781)); Value m3_43703 = get(t93218, NM(361), SITE(60782));
(void)({ const Value t93219 = T4_43699; ({ const Value t93220[] = {x_43701, y_43702, Value(2.0)}; invoke(t93219, NM(82), SITE(60783), t93220, uint32_t(3)); }); });
(void)({ const Value t93223 = ({ const Value t93221 = T4_43699; ({ const Value t93222[] = {listed({Value(112.0), Value(84.0), Value(60.0)})}; invoke(t93221, NM(74), SITE(60784), t93222, uint32_t(1)); }); }); set(c2_43700, NM(49), t93223, SITE(60785)); t93223; });
(void)({ const Value t93224 = c2_43700; ({ const Value t93225[] = {Value((num(x_43701) - (2.0 * num(m3_43703)))), Value((num(y_43702) - (1.62 * num(m3_43703)))), Value((3.9 * num(m3_43703))), Value((1.3 * num(m3_43703)))}; invoke(t93224, NM(73), SITE(60786), t93225, uint32_t(4)); }); });
for (Walk t93226(listed({Value((-1.95)), Value((-0.1)), Value(1.75)})); t93226.next();) { Value a2_43704 = t93226.now();
(void)({ const Value t93227 = c2_43700; ({ const Value t93228[] = {add(x_43701, Value((num(a2_43704) * num(m3_43703)))), Value((num(y_43702) - (0.4 * num(m3_43703)))), Value((0.13 * num(m3_43703))), Value((0.4 * num(m3_43703)))}; invoke(t93227, NM(73), SITE(60787), t93228, uint32_t(4)); }); });
}
{ double b_43705 = 0.0;
for (; (b_43705 < 2.0); (b_43705 = (b_43705 + 1.0))) {
{ double e_43706 = 0.0;
for (; (e_43706 < 6.0); (e_43706 = (e_43706 + 1.0))) {
{
(void)({ const Value t93239 = ({ const Value t93231 = T4_43699; ({ const Value t93232[] = {({ Value t93238 = listed({listed({Value(196.0), Value(164.0), Value(70.0)}), listed({Value(84.0), Value(124.0), Value(150.0)}), listed({Value(166.0), Value(74.0), Value(56.0)}), listed({Value(104.0), Value(136.0), Value(86.0)}), listed({Value(206.0), Value(196.0), Value(172.0)})}); element(t93238, ({ double t93237 = Jmod(num(({ double t93234 = ({ double t93233 = (e_43706 * 3.0); (t93233 + (b_43705 * 2.0)); }); add(Value(t93234), get(q2_43698, NM(302), SITE(60788))); })), 5.0); (t93237 + ((Jmod(num(({ double t93236 = ({ double t93235 = (e_43706 * 3.0); (t93235 + (b_43705 * 2.0)); }); add(Value(t93236), get(q2_43698, NM(302), SITE(60789))); })), 5.0) < 0.0) ? 5.0 : 0.0)); })); })}; invoke(t93231, NM(74), SITE(60790), t93232, uint32_t(1)); }); }); set(c2_43700, NM(49), t93239, SITE(60791)); t93239; });
(void)({ const Value t93240 = get(T4_43699, NM(365), SITE(60792)); set(c2_43700, NM(146), t93240, SITE(60793)); t93240; });
(void)({ const double t93241 = 0.7; set(c2_43700, NM(147), Value(t93241), SITE(60794)); t93241; });
(void)({ const Value t93242 = c2_43700; invoke(t93242, NM(148), SITE(60795), nullptr, uint32_t(0)); });
(void)({ const Value t93243 = c2_43700; ({ const Value t93244[] = {add(x_43701, Value((((e_43706 - 3.0) * 0.62) * num(m3_43703)))), Value((num(y_43702) - ((0.95 + (b_43705 * 0.62)) * num(m3_43703)))), Value((0.58 * num(m3_43703))), Value((0.56 * num(m3_43703)))}; invoke(t93243, NM(391), SITE(60796), t93244, uint32_t(4)); }); });
(void)({ const Value t93245 = c2_43700; invoke(t93245, NM(74), SITE(60797), nullptr, uint32_t(0)); });
(void)({ const Value t93246 = c2_43700; invoke(t93246, NM(150), SITE(60798), nullptr, uint32_t(0)); });
}
} }
} }
(void)({ const Value t93249 = ({ const Value t93247 = T4_43699; ({ const Value t93248[] = {listed({Value(96.0), Value(78.0), Value(64.0)})}; invoke(t93247, NM(74), SITE(60799), t93248, uint32_t(1)); }); }); set(c2_43700, NM(49), t93249, SITE(60800)); t93249; });
(void)({ const Value t93250 = c2_43700; invoke(t93250, NM(148), SITE(60801), nullptr, uint32_t(0)); });
(void)({ const Value t93251 = c2_43700; ({ const Value t93252[] = {Value((num(x_43701) - (2.25 * num(m3_43703)))), Value((num(y_43702) - (1.56 * num(m3_43703))))}; invoke(t93251, NM(149), SITE(60802), t93252, uint32_t(2)); }); });
(void)({ const Value t93253 = c2_43700; ({ const Value t93254[] = {add(x_43701, Value((2.15 * num(m3_43703)))), Value((num(y_43702) - (1.56 * num(m3_43703))))}; invoke(t93253, NM(62), SITE(60803), t93254, uint32_t(2)); }); });
(void)({ const Value t93255 = c2_43700; ({ const Value t93256[] = {add(x_43701, Value((1.95 * num(m3_43703)))), Value((num(y_43702) - (1.86 * num(m3_43703))))}; invoke(t93255, NM(62), SITE(60804), t93256, uint32_t(2)); }); });
(void)({ const Value t93257 = c2_43700; ({ const Value t93258[] = {Value((num(x_43701) - (2.05 * num(m3_43703)))), Value((num(y_43702) - (1.86 * num(m3_43703))))}; invoke(t93257, NM(62), SITE(60805), t93258, uint32_t(2)); }); });
(void)({ const Value t93259 = c2_43700; invoke(t93259, NM(158), SITE(60806), nullptr, uint32_t(0)); });
(void)({ const Value t93260 = c2_43700; invoke(t93260, NM(74), SITE(60807), nullptr, uint32_t(0)); });
(void)({ const Value t93261 = c2_43700; invoke(t93261, NM(150), SITE(60808), nullptr, uint32_t(0)); });
(void)({ const Value t93262 = K_43697; ({ const Value t93263[] = {add(get(q2_43698, NM(283), SITE(60809)), Value(2.9)), get(q2_43698, NM(298), SITE(60810)), made(SHAPE(1176), {TX(6041), TX(6041), Value(2.0), TX(6041), TX(640), Value((-1.0))})}; invoke(t93262, NM(312), SITE(60811), t93263, uint32_t(3)); }); });
return undefined;
}
// snowblower 13854
Value w6621(const Call& c) { Globals& G = *now_; (void)c;     Value K_43937 = c[0]; Value q2_43938 = c[1]; Value T4_43939 = c[2]; 
const Value t94147 = K_43937; needObject(t94147); Value c2_43940 = get(t94147, NM(127), SITE(61488)); Value css11_43941 = get(t94147, NM(359), SITE(61489)); Value L2_43942 = get(t94147, NM(97), SITE(61490)); Value a2_43943 = ({ const Value t94148[] = {K_43937, Value(0.0), Value(40.0), Value(0.7), Value((num(({ const Value t94149 = T4_43939; ({ const Value t94150[] = {Value(1.0)}; invoke(t94149, NM(313), SITE(61491), t94150, uint32_t(1)); }); })) * 2.0))}; call(G.loop_460, undefined, t94148, uint32_t(5)); }); Value X_43944 = ({ Value t94151 = get(q2_43938, NM(283), SITE(61492)); add(t94151, get(a2_43943, NM(0), SITE(61493))); });
(void)({ const Value t94152 = K_43937; ({ const Value t94153[] = {made(SHAPE(1183), {TX(1680), X_43944, get(a2_43943, NM(121), SITE(61494)), Value(0.7), Value(4.0), TX(6072), get(a2_43943, NM(1212), SITE(61495)), Value(less(get(L2_43942, NM(465), SITE(61496)), Value(1.5), 1))}), get(q2_43938, NM(298), SITE(61497)), get(T4_43939, NM(1415), SITE(61498))}; invoke(t94152, NM(1450), SITE(61499), t94153, uint32_t(3)); }); });
const Value t94156 = listOf(({ const Value t94154 = T4_43939; ({ const Value t94155[] = {add(X_43944, Value((num(get(a2_43943, NM(121), SITE(61500))) * 2.4)))}; invoke(t94154, NM(6), SITE(61501), t94155, uint32_t(1)); }); })); Value x_43945 = element(t94156, 0.0); Value y_43946 = element(t94156, 1.0); Value m3_43947 = get(T4_43939, NM(361), SITE(61502));
{ double e_43948 = 0.0;
for (; (e_43948 < 22.0); (e_43948 = (e_43948 + 1.0))) {
{
Value u_43949 = ({ Value t94158 = get(K_43937, NM(90), SITE(61503)); f22(t94158, 0.9, e_43948, Value(22.0), undefined); });
(void)({ Value t94162 = add(x_43945, Value((((num(get(a2_43943, NM(121), SITE(61504))) * num(u_43949)) * 8.0) * num(m3_43947)))); double t94163 = (num(y_43946) - ((1.0 + ({ double t94159 = (num(u_43949) * 10.0); (t94159 * (1.0 - num(u_43949))); })) * num(m3_43947))); double t94164 = ((0.22 + (num(u_43949) * 1.1)) * num(m3_43947)); Value t94165 = ({ const Value t94160 = K_43937; ({ const Value t94161[] = {get(L2_43942, NM(399), SITE(61505)), G.WHITE5_451, Value(0.6)}; invoke(t94160, NM(360), SITE(61506), t94161, uint32_t(3)); }); }); double t94166 = (0.7 * (1.0 - (num(u_43949) * 0.8))); f191(c2_43940, t94162, Value(t94163), t94164, t94165, Value(t94166), Value(e_43948)); });
}
} }
(void)({ css11_43941; undefined; });
return undefined;
}
// tourgroup 17153
Value w6865(const Call& c) { Globals& G = *now_; (void)c;     Value K_45538 = c[0]; Value q2_45539 = c[1]; Value T4_45540 = c[2]; 
if (!truthy(({ const Value t98402[] = {K_45538}; call(G.out_539, undefined, t98402, uint32_t(1)); }))) {
return undefined;
}
Value g_45541 = ({ const Value t98403[] = {K_45538, Value(36.0), Value(0.7), Value((num(({ const Value t98404 = T4_45540; ({ const Value t98405[] = {Value(1.0)}; invoke(t98404, NM(313), SITE(64108), t98405, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_347, undefined, t98403, uint32_t(4)); }); Value P14_45542 = f228(K_45538, ({ Obj* t98406 = object(3); copyInto(t98406, T4_45540); t98406->put(NM(0), element(({ const Value t98407 = T4_45540; ({ const Value t98408[] = {({ Value t98409 = get(q2_45539, NM(283), SITE(64109)); add(t98409, get(g_45541, NM(0), SITE(64110))); })}; invoke(t98407, NM(6), SITE(64111), t98408, uint32_t(1)); }); }), 0.0)); t98406->put(NM(33), element(({ const Value t98410 = T4_45540; ({ const Value t98411[] = {({ Value t98412 = get(q2_45539, NM(283), SITE(64112)); add(t98412, get(g_45541, NM(0), SITE(64113))); })}; invoke(t98410, NM(6), SITE(64114), t98411, uint32_t(1)); }); }), 1.0)); Value{t98406}; }), undefined);
(void)({ const Value t98413 = K_45538; ({ const Value t98414[] = {({ Value t98415 = get(q2_45539, NM(283), SITE(64115)); add(t98415, get(g_45541, NM(0), SITE(64116))); }), get(q2_45539, NM(298), SITE(64117)), ({ Obj* t98416 = object(4); copyInto(t98416, ({ const Value t98417 = K_45538; ({ const Value t98418[] = {get(q2_45539, NM(302), SITE(64118))}; invoke(t98417, NM(466), SITE(64119), t98418, uint32_t(1)); }); })); t98416->put(NM(94), TX(970)); t98416->put(NM(121), get(g_45541, NM(121), SITE(64120))); t98416->put(NM(116), TX(6118)); Value{t98416}; })}; invoke(t98413, NM(312), SITE(64121), t98414, uint32_t(3)); }); });
(void)({ const Value t98419 = P14_45542; ({ const Value t98420[] = {listed({listed({listed({Value((0.3 * num(get(g_45541, NM(121), SITE(64122))))), Value(1.9)}), listed({Value((0.3 * num(get(g_45541, NM(121), SITE(64123))))), Value(3.0)})})}), get(P14_45542, NM(365), SITE(64124)), Value(1.0)}; invoke(t98419, NM(372), SITE(64125), t98420, uint32_t(3)); }); });
(void)({ const Value t98421 = P14_45542; ({ const Value t98422[] = {listed({listed({Value(((0.3 * num(get(g_45541, NM(121), SITE(64126)))) - 0.1)), Value(3.0)}), listed({Value((0.3 * num(get(g_45541, NM(121), SITE(64127))))), Value(3.5)}), listed({Value(((0.3 * num(get(g_45541, NM(121), SITE(64128)))) + 0.1)), Value(3.0)})}), listed({Value(210.0), Value(60.0), Value(70.0)})}; invoke(t98421, NM(129), SITE(64129), t98422, uint32_t(2)); }); });
{ double e_45543 = 0.0;
for (; (e_45543 < 9.0); (e_45543 = (e_45543 + 1.0))) {
(void)({ const Value t98424 = K_45538; ({ const Value t98425[] = {Value(({ Value t98428 = ({ Value t98426 = get(q2_45539, NM(283), SITE(64130)); add(t98426, get(g_45541, NM(0), SITE(64131))); }); (num(t98428) - ({ Value t98427 = get(g_45541, NM(121), SITE(64132)); (num(t98427) * (1.6 + (e_45543 * 0.8))); })); })), get(q2_45539, NM(298), SITE(64133)), ({ Obj* t98429 = object(6); copyInto(t98429, ({ const Value t98430 = K_45538; ({ const Value t98431[] = {add(({ Value t98432 = get(q2_45539, NM(302), SITE(64134)); add(t98432, Value(e_45543)); }), Value(1.0))}; invoke(t98430, NM(466), SITE(64135), t98431, uint32_t(1)); }); })); t98429->put(NM(93), Value(({ double t98433 = (num(get(g_45541, NM(1212), SITE(64136))) * 4.4); (t98433 + (e_45543 * 1.3)); }))); t98429->put(NM(121), get(g_45541, NM(121), SITE(64137))); t98429->put(NM(10), ((Jmod(e_45543, 4.0) == 1.0) ? TX(228) : ((Jmod(e_45543, 4.0) == 3.0) ? TX(639) : ({ 0.0; undefined; })))); t98429->put(NM(183), Value((truthy(Jmod(e_45543, 3.0)) ? 0.0 : 2.0))); t98429->put(NM(168), TX(6091)); Value{t98429}; })}; invoke(t98424, NM(312), SITE(64138), t98425, uint32_t(3)); }); });
} }
return undefined;
}
// heather 17436
Value w6889(const Call& c) { (void)c;     Value i_45697 = c[0]; 
return Value(function(w6890, "", 1, {i_45697}, 2));
}
// species 17702
Value w6905(const Call& c) { (void)c;     Value r_45755 = c[0]; 
return (less(r_45755, Value(0.5), 0) ? listed({TX(51), Value(7.0), Value(13.0)}) : (less(r_45755, Value(0.62), 0) ? listed({TX(1655), Value(13.0), Value(20.0)}) : listed({TX(236), Value(1.5), Value(4.0)})));
}
// function 17844
Value w6915(const Call& c) { (void)c;   const Value r_45768 = c.fn->held_()[0]; const Value a2_45764 = c.fn->held_()[1]; const Value b_45765 = c.fn->held_()[2]; const Value c2_45766 = c.fn->held_()[3]; Box* n3_45767 = reinterpret_cast<Box*>(c.fn->held_()[4].b);   
return Value((less(f6911(a2_45764, b_45765, c2_45766, n3_45767), Value(0.5), 0) ? (-1.0) : 1.0));
}
// function 18964
Value w6935(const Call& c) { (void)c;     Value i_45828 = c[0]; 
return glue({TX(2295), Value(((-10.7) + (num(i_45828) * 1.36))), TX(6143)});
}
// tree 19092
Value w6950(const Call& c) { (void)c;     Value c2_45863 = c[0]; Value a2_45864 = c[1]; Value b_45865 = c[2]; Value y_45866 = c[3]; 
double A3_45867 = (num(a2_45864) - 0.5); Value B8_45868 = add(b_45865, Value(0.45)); double n3_45869 = 7.0; double w_45870 = (num(B8_45868) - A3_45867);
(void)({ const Value t99197 = c2_45863; ({ const Value t99198[] = {B8_45868, add(y_45866, Value(0.1))}; invoke(t99197, NM(149), SITE(64570), t99198, uint32_t(2)); }); });
(void)({ const Value t99199 = c2_45863; ({ const Value t99200[] = {B8_45868, add(y_45866, Value(0.24))}; invoke(t99199, NM(62), SITE(64571), t99200, uint32_t(2)); }); });
{ double i_45871 = 0.0;
for (; (i_45871 < n3_45869); (i_45871 = (i_45871 + 1.0))) {
{
double x_45872 = ({ double t99202 = (num(B8_45868) - 0.12); (t99202 - ((i_45871 * w_45870) / n3_45869)); }); double t_45873 = (0.3 * (1.0 - (i_45871 / n3_45869)));
(void)({ const Value t99203 = c2_45863; ({ const Value t99204[] = {Value(x_45872), add(add(y_45866, Value(0.22)), Value(t_45873))}; invoke(t99203, NM(62), SITE(64572), t99204, uint32_t(2)); }); });
(void)({ const Value t99205 = c2_45863; ({ const Value t99206[] = {Value((x_45872 - ((w_45870 / n3_45869) * 0.5))), add(add(y_45866, Value(0.2)), Value((t_45873 * 0.62)))}; invoke(t99205, NM(62), SITE(64573), t99206, uint32_t(2)); }); });
}
} }
(void)({ const Value t99207 = c2_45863; ({ const Value t99208[] = {Value((A3_45867 - 0.1)), add(y_45866, Value(0.16))}; invoke(t99207, NM(62), SITE(64574), t99208, uint32_t(2)); }); });
(void)({ const Value t99209 = c2_45863; ({ const Value t99210[] = {Value((num(B8_45868) - 0.1)), add(y_45866, Value(0.04))}; invoke(t99209, NM(62), SITE(64575), t99210, uint32_t(2)); }); });
(void)({ const Value t99211 = c2_45863; invoke(t99211, NM(158), SITE(64576), nullptr, uint32_t(0)); });
return Value(true);
}
// rush 19632
Value w6962(const Call& c) { Globals& G = *now_; (void)c;     Value o_45901 = c[0]; 
return (equal(get(o_45901, NM(88), SITE(64602)), TX(957)) ? Value(24.0) : add(Value(20.0), ({ Value t99259 = G.PASS_639; element(t99259, ({ const Value t99258[] = {o_45901}; call(G.classOf_638, undefined, t99258, uint32_t(1)); })); })));
}
// function 20398
Value w7032(const Call& c) { (void)c;   const Value T4_46184 = c.fn->held_()[0];  Value a2_46196 = c[0]; Value b_46197 = c[1]; 
return Value(({ double t100186 = ({ double t100184 = ({ double t100183 = (truthy(get(a2_46196, NM(679), SITE(65582))) ? 0.0 : 10000.0); (t100183 + std::fabs(({ Value t100182 = get(a2_46196, NM(283), SITE(65583)); (num(t100182) - num(get(T4_46184, NM(283), SITE(65584)))); }))); }); (t100184 - (truthy(get(b_46197, NM(679), SITE(65585))) ? 0.0 : 10000.0)); }); (t100186 - std::fabs(({ Value t100185 = get(b_46197, NM(283), SITE(65586)); (num(t100185) - num(get(T4_46184, NM(283), SITE(65587)))); }))); }));
}
// function 20430
Value w7043(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value out7_46214 = c.fn->held_()[0]; const Value t_46215 = c.fn->held_()[1];  Value q2_46229 = c[0]; 
if (less(get(q2_46229, NM(304), SITE(65640)), Value(0.0), 1)) {
{
({ const Value t100250 = q2_46229; const Value t100252 = get(t100250, NM(304), SITE(65641)); const double t100253 = (num(t100252) - 1.0); set(t100250, NM(304), Value(t100253), SITE(65642)); t100253; });
(void)({ const Value t100254 = out7_46214; ({ const Value t100255[] = {made(SHAPE(1245), {get(q2_46229, NM(1), SITE(65643)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t100254, NM(5), SITE(65644), t100255, uint32_t(1)); }); });
}
}
if ((((num(t_46215) - num(get(q2_46229, NM(89), SITE(65645)))) < 0.7) && less(t_46215, get(q2_46229, NM(89), SITE(65646)), 3))) {
return Value(true);
}
(void)({ const Value t100256 = get(self, NM(586), SITE(65647)); ({ const Value t100257[] = {get(q2_46229, NM(1), SITE(65648))}; invoke(t100256, NM(5), SITE(65649), t100257, uint32_t(1)); }); });
return Value(false);
}
// lean 21081
Value w7101(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46571 = c[0]; Value t_46572 = c[1]; Value me_46573 = c[2]; Value W6_46574 = c[3]; Value wild3_46575 = c[4]; 
Value T4_46576 = get(self, NM(807), SITE(66464)); Value near11_46577 = ({ const Value t101015 = ({ const Value t101013 = get(T4_46576, NM(330), SITE(66465)); ({ const Value t101014[] = {Value(function(w7102, "", 1, {o_46571}, 2))}; invoke(t101013, NM(4), SITE(66466), t101014, uint32_t(1)); }); }); ({ const Value t101016[] = {Value(function(w7103, "", 2, {o_46571}, 2))}; invoke(t101015, NM(21), SITE(66467), t101016, uint32_t(1)); }); });
for (Walk t101017(near11_46577); t101017.next();) { Value q2_46581 = t101017.now();
{
Value E2_46582 = ({ const Value t101018 = self; ({ const Value t101019[] = {q2_46581, Value(2.0)}; invoke(t101018, NM(1133), SITE(66468), t101019, uint32_t(2)); }); }); Value h4_46583 = ({ const Value t101020[] = {q2_46581}; call(G.halfOf_678, undefined, t101020, uint32_t(1)); }); Value z0_46584 = ({ const Value t101021 = self; ({ const Value t101022[] = {q2_46581}; invoke(t101021, NM(298), SITE(66469), t101022, uint32_t(1)); }); }); double side7_46585 = (less(z0_46584, ({ const Value t101023 = self; ({ const Value t101024[] = {o_46571}; invoke(t101023, NM(298), SITE(66470), t101024, uint32_t(1)); }); }), 1) ? (-1.0) : 1.0); bool out7_46586 = equal(Value(side7_46585), get(o_46571, NM(121), SITE(66471)));
if (truthy(({ const Value t101025 = wild3_46575; !truthy(t101025) ? t101025 : Value(!out7_46586); }))) {
continue;
}
for (Walk t101026((truthy(wild3_46575) ? listed({({ const Value t101027 = self; ({ const Value t101028[] = {q2_46581, Value(side7_46585)}; invoke(t101027, NM(334), SITE(66472), t101028, uint32_t(2)); }); })}) : (out7_46586 ? listed({((side7_46585 > 0.0) ? add(add(get(E2_46582, NM(1032), SITE(66473)), h4_46583), Value(0.05)) : Value(((num(get(E2_46582, NM(717), SITE(66474))) - num(h4_46583)) - 0.05)))}) : (truthy(get(E2_46582, NM(619), SITE(66478))) ? listed({({ Value t101029 = get(E2_46582, NM(658), SITE(66475)); add(t101029, Value((side7_46585 * num(h4_46583)))); })}) : listed({({ Value t101030 = get(E2_46582, NM(658), SITE(66476)); add(t101030, Value((side7_46585 * num(h4_46583)))); }), Value(({ Value t101031 = get(E2_46582, NM(658), SITE(66477)); (num(t101031) - (side7_46585 * num(add(h4_46583, Value(0.2))))); }))}))))); t101026.next();) { Value to_46587 = t101026.now();
{
if (((side7_46585 > 0.0) ? ((num(z0_46584) - num(to_46587)) < 0.3) : ((num(to_46587) - num(z0_46584)) < 0.3))) {
continue;
}
if (truthy(({ const Value t101034 = ({ const Value t101032 = self; ({ const Value t101033[] = {q2_46581, Value(2.4), o_46571}; invoke(t101032, NM(956), SITE(66479), t101033, uint32_t(3)); }); }); ({ const Value t101035[] = {Value(function(w7104, "", 1, {z0_46584, to_46587, h4_46583}, 2))}; invoke(t101034, NM(8), SITE(66480), t101035, uint32_t(1)); }); }))) {
continue;
}
Value u_46588 = ({ Value t101037; t101037 = ({ const Value t101038 = self; const Value t101039 = get(t101038, NM(2380), SITE(66481)); if (t101039.none()) goto L101036; ({ const Value t101040[] = {q2_46581}; call(t101039, t101038, t101040, uint32_t(1)); }); }); L101036: t101037; });
if (truthy(({ const Value t101044 = ({ const Value t101042 = u_46588; !truthy(t101042) ? t101042 : Value(({ Value t101041 = get(u_46588, NM(343), SITE(66482)); less(t101041, Value((Jmin(num(z0_46584), num(to_46587)) - num(h4_46583))), 1); })); }); !truthy(t101044) ? t101044 : Value(({ Value t101043 = get(u_46588, NM(80), SITE(66483)); less(t101043, add(Value(Jmax(num(z0_46584), num(to_46587))), h4_46583), 0); })); }))) {
continue;
}
(void)({ const Value t101045 = to_46587; set(q2_46581, NM(369), t101045, SITE(66484)); t101045; });
Value r_46589 = ({ const Value t101046 = self; ({ const Value t101047[] = {o_46571, t_46572, me_46573, W6_46574}; invoke(t101046, NM(469), SITE(66485), t101047, uint32_t(4)); }); });
(void)({ const Value t101048 = ({ 0.0; undefined; }); set(q2_46581, NM(369), t101048, SITE(66486)); t101048; });
if (truthy(({ const Value t101049 = r_46589; !truthy(t101049) ? t101049 : Value(!less(get(r_46589, NM(831), SITE(66487)), Value(0.0), 1)); }))) {
return ({ Obj* t101050 = object(3); copyInto(t101050, r_46589); t101050->put(NM(86), q2_46581); t101050->put(NM(618), to_46587); Value{t101050}; });
}
}
}
}
}
return null;
}
// soft 21416
Value w7135(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_46748 = c[0]; Value t101470 = c[1]; if (t101470.undef()) t101470 = Value(1.0); Value dir_46749 = t101470; Value t101471 = c[2]; if (t101471.undef()) t101471 = Value(0.0); Value v_46750 = t101471; 
return Value((!truthy(get(({ const Value t101472 = get(get(self, NM(807), SITE(66907)), NM(1212), SITE(66908)); ({ const Value t101473[] = {s2_46748}; invoke(t101472, NM(6), SITE(66909), t101473, uint32_t(1)); }); }), NM(569), SITE(66910))) && less(({ const Value t101474 = get(self, NM(807), SITE(66911)); ({ const Value t101475[] = {made(SHAPE(1265), {s2_46748, dir_46749, v_46750})}; invoke(t101474, NM(534), SITE(66912), t101475, uint32_t(1)); }); }), Value((-0.66)), 2)));
}
// runs 26079
Value w7274(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_47626 = c[0]; Value b_47627 = c[1]; Value side7_47628 = c[2]; 
Value w_47629 = get(self, NM(32), SITE(69503)); Value cut3_47630 = Value(array()); Value cap3_47631 = Value(function(w7275, "cap3", 2, {side7_47628, self}, 2));
for (Walk t103895(({ const Value t103897 = self; ({ const Value t103898[] = {a2_47626, b_47627, side7_47628}; invoke(t103897, NM(1046), SITE(69504), t103898, uint32_t(3)); }); })); t103895.next();) { const Value t103896 = listOf(t103895.now()); Value x02_47634 = element(t103896, 0.0); Value x12_47635 = element(t103896, 1.0);
{ Value x_47636 = x02_47634;
for (; less(x_47636, x12_47635, 0); ) {
{
Value R3_47637 = ({ Value t103902 = get(get(w_47629, NM(287), SITE(69505)), NM(507), SITE(69506)); element(t103902, get(({ const Value t103900 = w_47629; ({ const Value t103901[] = {add(x_47636, Value(10.0))}; invoke(t103900, NM(289), SITE(69507), t103901, uint32_t(1)); }); }), NM(291), SITE(69508))); }); Value e_47638 = (truthy(get(R3_47637, NM(547), SITE(69509))) ? Value(Jmin(num(x12_47635), ((std::floor((num(add(x_47636, Value(10.0))) / 2600.0)) + 1.0) * 2600.0))) : x12_47635); Value k_47639 = (truthy(get(R3_47637, NM(547), SITE(69511))) ? ({ const Value t103903[] = {get(w_47629, NM(296), SITE(69510)), Value(646.0), Value(std::floor((num(add(x_47636, Value(10.0))) / 2600.0)))}; call(G.hash_28, undefined, t103903, uint32_t(3)); }) : Value(0.0)); Value A3_47640 = x_47636; Value B8_47641 = e_47638; Value l_47642 = ({ const bool t103905 = equal(x_47636, x02_47634); !t103905 ? Value(t103905) : ({ const Value t103904[] = {x_47636, Value((-6.0))}; call(cap3_47631, undefined, t103904, uint32_t(2)); }); }); Value r_47643 = ({ const bool t103907 = equal(e_47638, x12_47635); !t103907 ? Value(t103907) : ({ const Value t103906[] = {e_47638, Value(6.0)}; call(cap3_47631, undefined, t103906, uint32_t(2)); }); });
(void)({ const Value t103908 = cut3_47630; ({ const Value t103909[] = {made(SHAPE(1279), {A3_47640, B8_47641, Value((less(k_47639, Value(0.4), 0) ? 0.0 : (less(k_47639, Value(0.7), 0) ? 1.0 : 2.0))), Value(function(w7276, "up", 1, {l_47642, A3_47640, r_47643, B8_47641}, 2))})}; invoke(t103908, NM(5), SITE(69512), t103909, uint32_t(1)); }); });
(void)(x_47636 = e_47638);
}
} }
}
return cut3_47630;
}
// function 26160
Value w7290(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_47706 = c[0]; 
return ({ const Value t104101 = ({ const Value t104099 = get(self, NM(1412), SITE(69646)); ({ const Value t104100[] = {element(q2_47706, 0.0)}; invoke(t104099, NM(10), SITE(69647), t104100, uint32_t(1)); }); }); !truthy(t104101) ? t104101 : Value(!truthy(element(q2_47706, 2.0))); });
}
// locked 26496
Value w7336(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(get(self, NM(848), SITE(69843)), NM(894), SITE(69844))) ? ({ const Value t104358 = ({ const Value t104357 = get(self, NM(848), SITE(69840)); invoke(t104357, NM(396), SITE(69841), nullptr, uint32_t(0)); }); ({ const Value t104359[] = {Value(function(w7337, "", 1, {}, 2))}; invoke(t104358, NM(4), SITE(69842), t104359, uint32_t(1)); }); }) : Value(array()));
}
// function 32221
static Sleeper g7505(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48400 = c[0]; 
Value a2_48401 = ({ const Value t106655 = S37_48400; ({ const Value t106656[] = {TX(918), TX(698)}; invoke(t106655, NM(897), SITE(71803), t106656, uint32_t(2)); }); });
(void)({ const Value t106657 = TX(641); set(a2_48401, NM(10), t106657, SITE(71804)); t106657; });
{ double i_48402 = 0.0;
for (; (i_48402 < 7.0); (i_48402 = (i_48402 + 1.0))) {
{
(void)(co_await Each{({ const Value t106659 = a2_48401; ({ const Value t106660[] = {({ Value t106663 = get(S37_48400, NM(0), SITE(71805)); add(t106663, ({ const Value t106661 = S37_48400; ({ const Value t106662[] = {Value((-3.0)), Value(3.0)}; invoke(t106661, NM(304), SITE(71806), t106662, uint32_t(2)); }); })); }), get(S37_48400, NM(298), SITE(71807)), made(SHAPE(171), {Value(0.7)})}; invoke(t106659, NM(895), SITE(71808), t106660, uint32_t(3)); }); })});
if (truthy(({ const Value t106664 = S37_48400; ({ const Value t106665[] = {Value(0.5)}; invoke(t106664, NM(702), SITE(71809), t106665, uint32_t(1)); }); }))) {
(void)({ const Value t106666 = S37_48400; ({ const Value t106667[] = {TX(642), Value((-26.0)), a2_48401}; invoke(t106666, NM(879), SITE(71810), t106667, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t106668 = a2_48401; ({ const Value t106669[] = {TX(642), ({ const Value t106670 = S37_48400; ({ const Value t106671[] = {Value(3.0), Value(7.0)}; invoke(t106670, NM(304), SITE(71811), t106671, uint32_t(2)); }); })}; invoke(t106668, NM(899), SITE(71812), t106669, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t106672 = a2_48401; ({ const Value t106673[] = {TX(693), Value(3.0)}; invoke(t106672, NM(899), SITE(71813), t106673, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t106674 = a2_48401; invoke(t106674, NM(562), SITE(71814), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7505(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7505(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32431
static Sleeper g7520(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_48456 = c[0]; 
Value o_48457 = ({ const Value t107058 = S37_48456; ({ const Value t107059[] = {TX(695)}; invoke(t107058, NM(897), SITE(72105), t107059, uint32_t(1)); }); }); Value d_48458 = ({ const Value t107060 = S37_48456; ({ const Value t107061[] = {({ const Value t107062 = S37_48456; ({ const Value t107063[] = {TX(967), TX(527), TX(1145), TX(1282)}; invoke(t107062, NM(896), SITE(72106), t107063, uint32_t(4)); }); }), o_48457, made(SHAPE(174), {Value(false)})}; invoke(t107060, NM(898), SITE(72107), t107061, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t107064 = o_48457; ({ const Value t107065[] = {Value((num(get(S37_48456, NM(0), SITE(72108))) - 2.5)), get(S37_48456, NM(298), SITE(72109))}; invoke(t107064, NM(895), SITE(72110), t107065, uint32_t(2)); }); })});
(void)({ const double t107066 = 1.0; set(o_48457, NM(121), Value(t107066), SITE(72111)); t107066; });
Value b_48459 = ({ const Value t107067 = S37_48456; ({ const Value t107068[] = {TX(956), get(o_48457, NM(0), SITE(72112)), get(S37_48456, NM(298), SITE(72113))}; invoke(t107067, NM(904), SITE(72114), t107068, uint32_t(3)); }); });
{ double i_48460 = 0.0;
for (; ({ double t107072 = i_48460; less(Value(t107072), ({ const Value t107070 = S37_48456; ({ const Value t107071[] = {Value(3.0), Value(4.0), Value(6.0)}; invoke(t107070, NM(896), SITE(72115), t107071, uint32_t(3)); }); }), 0); }); (i_48460 = (i_48460 + 1.0))) {
{
(void)({ const bool t107073 = true; set(b_48459, NM(928), Value(t107073), SITE(72116)); t107073; });
(void)({ const bool t107074 = true; set(d_48458, NM(900), Value(t107074), SITE(72117)); t107074; });
(void)(co_await Each{({ const Value t107075 = o_48457; ({ const Value t107076[] = {TX(946), Value(1.2), made(SHAPE(97), {TX(956), TX(6235)})}; invoke(t107075, NM(899), SITE(72118), t107076, uint32_t(3)); }); })});
(void)({ const bool t107077 = false; set(b_48459, NM(928), Value(t107077), SITE(72119)); t107077; });
Value X_48461 = ({ Value t107080 = get(S37_48456, NM(0), SITE(72120)); add(t107080, ({ const Value t107078 = S37_48456; ({ const Value t107079[] = {Value(1.0), Value(3.0)}; invoke(t107078, NM(304), SITE(72121), t107079, uint32_t(2)); }); })); }); Value x02_48462 = get(o_48457, NM(0), SITE(72122));
(void)({ const Value t107081 = S37_48456; ({ const Value t107082[] = {({ const Value t107083 = Value(function(w7521, "", 0, {x02_48462, X_48461, b_48459}, 0)); call(t107083, undefined, nullptr, uint32_t(0)); })}; invoke(t107081, NM(86), SITE(72123), t107082, uint32_t(1)); }); });
(void)({ const Value t107084 = TX(773); set(o_48457, NM(94), t107084, SITE(72124)); t107084; });
(void)(co_await Each{({ const Value t107085 = d_48458; ({ const Value t107086[] = {X_48461, Value((num(get(S37_48456, NM(298), SITE(72125))) - 0.05)), made(SHAPE(171), {Value(4.2)})}; invoke(t107085, NM(895), SITE(72126), t107086, uint32_t(3)); }); })});
if (truthy(({ const Value t107087 = S37_48456; ({ const Value t107088[] = {Value(0.2)}; invoke(t107087, NM(702), SITE(72127), t107088, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t107089[] = {S37_48456, d_48458, Value(2.0)}; call(G.sniff_5338, undefined, t107089, uint32_t(3)); })});
}
}
(void)({ const bool t107090 = true; set(b_48459, NM(928), Value(t107090), SITE(72128)); t107090; });
(void)(co_await Each{({ const Value t107091 = d_48458; ({ const Value t107092[] = {add(get(o_48457, NM(0), SITE(72129)), Value(0.8)), Value((num(get(S37_48456, NM(298), SITE(72130))) - 0.05)), made(SHAPE(171), {Value(3.0)})}; invoke(t107091, NM(895), SITE(72131), t107092, uint32_t(3)); }); })});
if (truthy(({ const Value t107093 = S37_48456; ({ const Value t107094[] = {Value(0.4)}; invoke(t107093, NM(702), SITE(72132), t107094, uint32_t(1)); }); }))) {
(void)({ const Value t107095[] = {S37_48456, d_48458, Value((-20.0))}; call(G.bark_965, undefined, t107095, uint32_t(3)); });
}
(void)(co_await Each{({ const Value t107096 = S37_48456; ({ const Value t107097[] = {Value(0.8)}; invoke(t107096, NM(831), SITE(72133), t107097, uint32_t(1)); }); })});
}
} }
(void)({ const bool t107098 = true; set(b_48459, NM(905), Value(t107098), SITE(72134)); t107098; });
(void)({ const bool t107099 = false; set(d_48458, NM(900), Value(t107099), SITE(72135)); t107099; });
(void)(co_await Each{({ const Value t107100 = o_48457; invoke(t107100, NM(901), SITE(72136), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7520(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7520(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32778
static Sleeper g7548(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_48534 = c[0]; 
if (!truthy(get(S37_48534, NM(824), SITE(72596)))) {
co_return undefined;
}
Value k_48535 = ({ const Value t107771 = S37_48534; ({ const Value t107772[] = {({ const Value t107773 = S37_48534; ({ const Value t107774[] = {TX(955), TX(732), TX(1132)}; invoke(t107773, NM(896), SITE(72597), t107774, uint32_t(3)); }); }), TX(35)}; invoke(t107771, NM(897), SITE(72598), t107772, uint32_t(2)); }); }); Value m3_48536 = ({ const Value t107775 = S37_48534; ({ const Value t107776[] = {({ const Value t107777 = S37_48534; ({ const Value t107778[] = {TX(897), TX(684), TX(16)}; invoke(t107777, NM(896), SITE(72599), t107778, uint32_t(3)); }); }), TX(35)}; invoke(t107775, NM(897), SITE(72600), t107776, uint32_t(2)); }); });
(void)({ const Value t107779 = m3_48536; const Value t107781 = get(t107779, NM(0), SITE(72601)); const double t107782 = (num(t107781) - 1.4); set(t107779, NM(0), Value(t107782), SITE(72602)); t107782; });
(void)({ const Value t107783 = S37_48534; ({ const Value t107784[] = {({ const Value t107785 = m3_48536; ({ const Value t107786[] = {Value((({ Value t107787 = get(get(S37_48534, NM(824), SITE(72603)), NM(0), SITE(72604)); (num(t107787) - (num(get(get(S37_48534, NM(824), SITE(72605)), NM(11), SITE(72606))) / 2.0)); }) - 1.6)), get(G.Z_961, NM(346), SITE(72607))}; invoke(t107785, NM(895), SITE(72608), t107786, uint32_t(2)); }); })}; invoke(t107783, NM(86), SITE(72609), t107784, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t107788 = k_48535; ({ const Value t107789[] = {Value((({ Value t107790 = get(get(S37_48534, NM(824), SITE(72610)), NM(0), SITE(72611)); (num(t107790) - (num(get(get(S37_48534, NM(824), SITE(72612)), NM(11), SITE(72613))) / 2.0)); }) - 0.5)), get(G.Z_961, NM(346), SITE(72614)), made(SHAPE(181), {Value(true)})}; invoke(t107788, NM(895), SITE(72615), t107789, uint32_t(3)); }); })});
(void)({ const double t107791 = 1.0; set(k_48535, NM(121), Value(t107791), SITE(72616)); t107791; });
(void)(co_await Each{({ const Value t107792 = k_48535; ({ const Value t107793[] = {TX(484), Value(2.5)}; invoke(t107792, NM(899), SITE(72617), t107793, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107794 = k_48535; ({ const Value t107795[] = {TX(961), Value(3.0)}; invoke(t107794, NM(899), SITE(72618), t107795, uint32_t(2)); }); })});
Value t_48537 = Value(0.0);
while ((less(t_48537, Value(5.0), 0) && less(get(get(S37_48534, NM(916), SITE(72619)), NM(924), SITE(72620)), Value(0.5), 0))) {
(void)(t_48537 = ({ Value t107796 = t_48537; add(t107796, (co_await Rest{undefined})); }));
}
if (less(get(get(S37_48534, NM(916), SITE(72621)), NM(924), SITE(72622)), Value(0.5), 3)) {
{
(void)({ const Value t107797 = S37_48534; ({ const Value t107798[] = {TX(969), Value((-16.0)), k_48535}; invoke(t107797, NM(879), SITE(72623), t107798, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t107799 = k_48535; ({ const Value t107800[] = {TX(802), Value(3.0)}; invoke(t107799, NM(899), SITE(72624), t107800, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t107801 = k_48535; ({ const Value t107802[] = {TX(970), Value(2.0)}; invoke(t107801, NM(899), SITE(72625), t107802, uint32_t(2)); }); })});
}
(void)({ const double t107803 = 1.0; set(m3_48536, NM(121), Value(t107803), SITE(72626)); t107803; });
(void)(co_await Each{({ const Value t107804 = m3_48536; ({ const Value t107805[] = {TX(970), Value(1.6)}; invoke(t107804, NM(899), SITE(72627), t107805, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107806 = S37_48534; ({ const Value t107807[] = {({ const Value t107808 = k_48535; ({ const Value t107809[] = {Value((-1.0))}; invoke(t107808, NM(901), SITE(72628), t107809, uint32_t(1)); }); }), ({ const Value t107810 = m3_48536; ({ const Value t107811[] = {Value((-1.0))}; invoke(t107810, NM(901), SITE(72629), t107811, uint32_t(1)); }); })}; invoke(t107806, NM(396), SITE(72630), t107807, uint32_t(2)); }); })});
co_return undefined;
}
Value w7548(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7548(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33121
Value w7588(const Call& c) { (void)c;     Value a2_48643 = c[0]; 
return ({ const Value t108483 = a2_48643; ({ const Value t108484[] = {Value(1.0)}; invoke(t108483, NM(901), SITE(73095), t108484, uint32_t(1)); }); });
}
// function 33136
static Sleeper g7590(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48647 = c[0]; 
Value s2_48648 = ({ const Value t108507 = S37_48647; ({ const Value t108508[] = {TX(35), TX(32)}; invoke(t108507, NM(896), SITE(73113), t108508, uint32_t(2)); }); }); Value a2_48649 = ({ const Value t108509 = S37_48647; ({ const Value t108510[] = {TX(918), s2_48648}; invoke(t108509, NM(897), SITE(73114), t108510, uint32_t(2)); }); });
(void)({ const Value t108511 = TX(6249); set(a2_48649, NM(10), t108511, SITE(73115)); t108511; });
(void)({ const Value t108513 = ({ const Value t108512 = TX(930); set(a2_48649, NM(94), t108512, SITE(73116)); t108512; }); set(a2_48649, NM(574), t108513, SITE(73117)); t108513; });
(void)(co_await Each{({ const Value t108514 = a2_48649; ({ const Value t108515[] = {get(S37_48647, NM(0), SITE(73118)), get(S37_48647, NM(298), SITE(73119)), made(SHAPE(176), {Value(true), Value(0.8)})}; invoke(t108514, NM(895), SITE(73120), t108515, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t108516 = a2_48649; ({ const Value t108517[] = {TX(930), Value(3.0)}; invoke(t108516, NM(899), SITE(73121), t108517, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108518 = a2_48649; ({ const Value t108519[] = {TX(930), Value(3.0), made(SHAPE(173), {Value((-num(get(a2_48649, NM(121), SITE(73122)))))})}; invoke(t108518, NM(899), SITE(73123), t108519, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t108520 = a2_48649; ({ const Value t108521[] = {Value((equal(s2_48648, TX(35)) ? 1.0 : (-1.0))), made(SHAPE(176), {Value(true), Value(0.8)})}; invoke(t108520, NM(901), SITE(73124), t108521, uint32_t(2)); }); })});
co_return undefined;
}
Value w7590(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7590(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// inCar 34315
Value w7651(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_48874 = c[0]; 
Value L2_48875 = self; bool near11_48877 = (equal(get(g_48874, NM(632), SITE(73735)), TX(1119)) || equal(get(g_48874, NM(632), SITE(73736)), TX(943)));
return ({ Obj* t109253 = object(12); t109253->put(NM(362), g_48874); accessor(t109253, NM(0), Value(function(w7653, "x", 0, {g_48874, L2_48875}, 0)), false); accessor(t109253, NM(298), Value(function(w7654, "z", 0, {g_48874}, 0)), false); accessor(t109253, NM(301), Value(function(w7655, "side", 0, {g_48874, Value(near11_48877)}, 0)), false); t109253->put(NM(11), get(g_48874, NM(11), SITE(73737))); accessor(t109253, NM(107), Value(function(w7656, "back", 0, {g_48874}, 0)), false); accessor(t109253, NM(473), Value(function(w7657, "front", 0, {g_48874}, 0)), false); t109253->put(NM(901), Value(function(w7658, "out", 1, {L2_48875, Value(near11_48877)}, 0))); t109253->put(NM(908), Value(function(w7659, "into", 1, {L2_48875, g_48874}, 0))); t109253->put(NM(909), Value(function(w7660, "start", 0, {L2_48875}, 0))); t109253->put(NM(910), Value(function(w7661, "leave", 0, {g_48874, L2_48875}, 0))); t109253->put(NM(931), Value(function(w7662, "dash", 0, {g_48874, L2_48875}, 0))); Value{t109253}; });
}
// wide 34680
Value w7706(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t109794 = get(self, NM(2644), SITE(74268)); ({ const Value t109795[] = {Value(function(w7707, "", 1, {}, 2))}; invoke(t109794, NM(8), SITE(74269), t109795, uint32_t(1)); }); });
}
// bowl 35072
Value w7788(const Call& c) { Globals& G = *now_; (void)c;     Value K_49363 = c[0]; Value a2_49364 = c[1]; Value x_49365 = c[2]; Value y_49366 = c[3]; Value m3_49367 = c[4]; Value t_49368 = c[5]; Value line8_49369 = c[6]; 
Value P14_49370 = ({ const Value t110469[] = {K_49363, a2_49364, x_49365, y_49366, m3_49367, line8_49369}; call(G.pen2_1020, undefined, t110469, uint32_t(6)); });
(void)({ const Value t110470 = P14_49370; ({ const Value t110471[] = {listed({listed({Value((-0.12)), Value(0.08)}), listed({Value(0.12), Value(0.08)}), listed({Value(0.15), Value(0.0)}), listed({Value((-0.15)), Value(0.0)})}), ({ const Value t110472[] = {({ const Value t110473 = get(a2_49364, NM(159), SITE(74795)); truthy(t110473) ? t110473 : TX(6302); })}; call(t_49368, undefined, t110472, uint32_t(1)); })}; invoke(t110470, NM(402), SITE(74796), t110471, uint32_t(2)); }); });
return undefined;
}
// fight 35296
Value w7825(const Call& c) { Globals& G = *now_; (void)c;     Value K_49671 = c[0]; Value a2_49672 = c[1]; Value x_49673 = c[2]; Value y_49674 = c[3]; Value m3_49675 = c[4]; Value t_49676 = c[5]; 
Value P14_49677 = ({ const Value t110885[] = {K_49671, a2_49672, x_49673, y_49674, m3_49675}; call(G.pen2_1020, undefined, t110885, uint32_t(5)); });
(void)({ const Value t110886 = get(K_49671, NM(127), SITE(74996)); invoke(t110886, NM(54), SITE(74997), nullptr, uint32_t(0)); });
{ double i_49678 = 0.0;
for (; (i_49678 < 6.0); (i_49678 = (i_49678 + 1.0))) {
{
(void)({ const double t110888 = 0.3; set(get(K_49671, NM(127), SITE(74998)), NM(72), Value(t110888), SITE(74999)); t110888; });
(void)({ const Value t110889 = P14_49677; ({ const Value t110890[] = {Value((0.5 * std::sin(({ double t110891 = (num(get(K_49671, NM(90), SITE(75000))) * 6.0); (t110891 + (i_49678 * 2.1)); })))), Value((0.25 + (0.2 * std::cos(({ double t110892 = (num(get(K_49671, NM(90), SITE(75001))) * 7.0); (t110892 + i_49678); }))))), Value(0.16), ({ const Value t110893[] = {TX(6320)}; call(t_49676, undefined, t110893, uint32_t(1)); }), Value(false)}; invoke(t110889, NM(130), SITE(75002), t110890, uint32_t(5)); }); });
}
} }
(void)({ const Value t110894 = get(K_49671, NM(127), SITE(75003)); invoke(t110894, NM(61), SITE(75004), nullptr, uint32_t(0)); });
return undefined;
}
// function 38122
Value w7917(const Call& c) { (void)c;     Value l_50160 = c[0]; 
return ({ const Value t112149 = l_50160; ({ const Value t112150[] = {Value(function(w7918, "", 1, {}, 2))}; invoke(t112149, NM(41), SITE(76006), t112150, uint32_t(1)); }); });
}
// first 38315
Value w7941(const Call& c) { Globals& G = *now_; (void)c;     Value i_50305 = c[0]; 
return ({ const Value t112405 = element(G.FIRST2_1097, i_50305); !t112405.none() ? t112405 : Value(0.0); });
}
// end 43491
Value w8041(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_50670 = c[0]; 
return Value(({ Value t113164 = ({ const Value t113158[] = {Value(({ double t113163 = ({ Value t113162 = ({ Value t113161 = add(i_50670, Value(0.15)); add(t113161, Value((0.7 * num(({ const Value t113159 = self; ({ const Value t113160[] = {Value(0.0), i_50670}; invoke(t113159, NM(103), SITE(76659), t113160, uint32_t(2)); }); }))))); }); (num(t113162) * G.G3_1171); }); (t113163 / G.STEP5_1169); }))}; call(G.round5_1173, undefined, t113158, uint32_t(1)); }); (num(t113164) * G.STEP5_1169); }));
}
// function 43569
Value w8065(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value j_50758 = c.fn->held_()[0];   
if (truthy(get(get(self, NM(32), SITE(76764)), NM(288), SITE(76765)))) {
return Value(array());
}
Value l_50759 = ({ const Value t113333 = self; ({ const Value t113334[] = {j_50758}; invoke(t113333, NM(1007), SITE(76766), t113334, uint32_t(1)); }); });
for (Walk t113335(l_50759); t113335.next();) { Value m3_50760 = t113335.now();
for (Walk t113336(get(m3_50760, NM(702), SITE(76767))); t113336.next();) { Value p_50761 = t113336.now();
{
Value q2_50762 = ({ const Value t113337 = get(self, NM(32), SITE(76768)); ({ const Value t113338[] = {element(p_50761, 0.0)}; invoke(t113337, NM(305), SITE(76769), t113338, uint32_t(1)); }); });
(void)({ const Value t113344 = ({ const Value t113339[] = {element(p_50761, 1.0), Value((({ Value t113341 = ({ const Value t113340[] = {q2_50762}; call(G.nearOf_41, undefined, t113340, uint32_t(1)); }); (num(t113341) - G.OURS_32); }) - 0.05)), Value((({ Value t113343 = ({ const Value t113342[] = {q2_50762}; call(G.farOf_42, undefined, t113342, uint32_t(1)); }); (num(t113343) - G.OURS_32); }) + 0.05))}; call(G.clamp_24, undefined, t113339, uint32_t(3)); }); put(p_50761, Value(1.0), t113344); t113344; });
}
}
}
return l_50759;
}
// function 43727
Value w8094(const Call& c) { (void)c;   const Value area5_50773 = c.fn->held_()[0]; const Value dusty2_50925 = c.fn->held_()[1]; const Value out7_50764 = c.fn->held_()[2];  Value p_50932 = c[0]; 
return f8067(p_50932, dusty2_50925, made(SHAPE(186), {Value(2.0)}), out7_50764);
}
// mouth 43754
Value w8098(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value N8_50955 = c[0]; Value S03_50956 = c[1]; Value line8_50957 = c[2]; Value area5_50958 = c[3]; 
Value w_50959 = get(self, NM(32), SITE(76893));
for (Walk t113728(get(N8_50955, NM(921), SITE(76894))); t113728.next();) { Value i_50960 = t113728.now();
for (Walk t113729(listed({Value((-1.0)), Value(1.0)})); t113729.next();) { Value d_50961 = t113729.now();
{
Value e_50962 = ({ Value t113730 = get(i_50960, NM(283), SITE(76895)); add(t113730, Value((num(d_50961) * num(get(G.STOP_570, NM(320), SITE(76896)))))); }); Value a2_50963 = ({ const Value t113731[] = {e_50962, Value((num(e_50962) - (num(d_50961) * 46.0)))}; call(G.min9_1174, undefined, t113731, uint32_t(2)); }); Value b_50964 = ({ const Value t113732[] = {e_50962, Value((num(e_50962) - (num(d_50961) * 46.0)))}; call(G.max9_1175, undefined, t113732, uint32_t(2)); });
if ((less(b_50964, S03_50956, 0) || less(a2_50963, add(S03_50956, Value(G.CELL7_1168)), 3))) {
continue;
}
Value p_50965 = Value(array());
{ Value X_50966 = ({ const Value t113734[] = {a2_50963, S03_50956}; call(G.max9_1175, undefined, t113734, uint32_t(2)); });
for (; ({ Value t113736 = X_50966; less(t113736, add(({ const Value t113735[] = {b_50964, add(S03_50956, Value(G.CELL7_1168))}; call(G.min9_1174, undefined, t113735, uint32_t(2)); }), Value(0.01)), 2); }); (void)(X_50966 = add(X_50966, Value(5.0)))) {
(void)({ const Value t113737 = p_50965; ({ const Value t113738[] = {listed({X_50966, Value((({ Value t113742 = ({ const Value t113739[] = {({ const Value t113740 = w_50959; ({ const Value t113741[] = {X_50966}; invoke(t113740, NM(305), SITE(76897), t113741, uint32_t(1)); }); })}; call(G.nearOf_41, undefined, t113739, uint32_t(1)); }); (num(t113742) - G.OURS_32); }) + 0.1))})}; invoke(t113737, NM(5), SITE(76898), t113738, uint32_t(1)); }); });
} }
(void)({ const Value t113743[] = {p_50965, Value(0.07), Value(0.5)}; call(line8_50957, undefined, t113743, uint32_t(3)); });
for (Walk t113744(listed({Value((-G.TRACK_59)), Value(G.TRACK_59)})); t113744.next();) { Value u_50967 = t113744.now();
for (Walk t113745(listed({Value(0.0), Value(0.55)})); t113745.next();) { Value v_50968 = t113745.now();
{
Value q2_50969 = Value(array());
{ Value X_50970 = ({ const Value t113747[] = {Value((num(a2_50963) - 24.0)), S03_50956}; call(G.max9_1175, undefined, t113747, uint32_t(2)); });
for (; ({ Value t113749 = X_50970; less(t113749, add(({ const Value t113748[] = {add(b_50964, Value(24.0)), add(S03_50956, Value(G.CELL7_1168))}; call(G.min9_1174, undefined, t113748, uint32_t(2)); }), Value(0.01)), 2); }); (void)(X_50970 = add(X_50970, Value(5.0)))) {
{
double o_50971 = (num(u_50967) - ({ Value t113753 = ({ const Value t113750[] = {Value(({ double t113752 = ({ Value t113751 = X_50970; (num(t113751) - ((num(v_50968) * 12.0) * num(d_50961))); }); (t113752 - num(get(i_50960, NM(283), SITE(76899)))); }))}; call(G.slip_571, undefined, t113750, uint32_t(1)); }); (num(t113753) * num(get(G.STOP_570, NM(829), SITE(76900)))); }));
if (((o_50971 > (({ Value t113757 = ({ const Value t113754[] = {({ const Value t113755 = w_50959; ({ const Value t113756[] = {X_50970}; invoke(t113755, NM(305), SITE(76901), t113756, uint32_t(1)); }); })}; call(G.nearOf_41, undefined, t113754, uint32_t(1)); }); (num(t113757) - G.OURS_32); }) + 0.15)) && less(({ const Value t113758[] = {Value(({ double t113760 = ({ Value t113759 = X_50970; (num(t113759) - ((num(v_50968) * 12.0) * num(d_50961))); }); (t113760 - num(get(i_50960, NM(283), SITE(76902)))); }))}; call(G.slip_571, undefined, t113758, uint32_t(1)); }), Value(0.0005), 1))) {
(void)({ const Value t113761 = q2_50969; ({ const Value t113762[] = {listed({X_50970, Value(o_50971)})}; invoke(t113761, NM(5), SITE(76903), t113762, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t113763[] = {q2_50969, Value(0.34), Value(0.9), made(SHAPE(1388), {Value(1.0)})}; call(line8_50957, undefined, t113763, uint32_t(4)); });
}
}
}
}
}
}
return undefined;
}
// LANDSCAPE 46821
Value w8271(const Call& c) { (void)c;     Value l_52123 = c[0]; 
return ({ const Value t116087 = ({ Value t116086 = made(SHAPE(1419), {TX(12), TX(12), TX(1363), TX(1363), TX(1363)}); element(t116086, get(l_52123, NM(1), SITE(78346))); }); truthy(t116087) ? t116087 : TX(6448); });
}
// puff 47968
Value w8364(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52657 = c[0]; Value x_52658 = c[1]; Value y_52659 = c[2]; Value m3_52660 = c[3]; Value d_52661 = c[4]; Value X_52662 = c[5]; Value B8_52663 = c[6]; 
Value p_52664 = ({ const Value t117758 = get(B8_52663, NM(702), SITE(79696)); truthy(t117758) ? t117758 : listed({Value(0.2), Value(0.3)}); });
(void)({ const Value t117759 = get(self, NM(1019), SITE(79697)); ({ const Value t117760[] = {K_52657, add(x_52658, Value(((num(d_52661) * num(({ Value t117761 = element(p_52664, 0.0); add(t117761, Value((less(get(B8_52663, NM(543), SITE(79698)), Value(1.2), 1) ? 0.75 : 0.35))); }))) * num(m3_52660)))), Value((num(y_52659) - (num(add(element(p_52664, 1.0), Value(0.12))) * num(m3_52660)))), m3_52660, d_52661, Value((num(X_52662) * 3.1)), Value((less(get(B8_52663, NM(543), SITE(79699)), Value(1.2), 1) ? 1.5 : 0.8))}; invoke(t117759, NM(2719), SITE(79700), t117760, uint32_t(7)); }); });
return undefined;
}
// near4 48719
Value w8422(const Call& c) { Globals& G = *now_; (void)c;     Value X_53460 = c[0]; Value x_53461 = c[1]; Value w_53462 = c[2]; 
Value n3_53463 = lengthOf(X_53460, SITE(80779));
(void)(x_53461 = ({ const Value t119076[] = {x_53461, element(X_53460, 0.0), element(X_53460, (num(n3_53463) - 1.0))}; call(G.clamp_24, undefined, t119076, uint32_t(3)); }));
double i_53464 = 0.0;
while ((({ double t119077 = i_53464; (t119077 < (num(n3_53463) - 2.0)); }) && ({ Value t119078 = x_53461; less(t119078, element(X_53460, (i_53464 + 1.0)), 1); }))) {
(i_53464 = (i_53464 + 1.0));
}
double h4_53465 = ({ Value t119079 = element(X_53460, (i_53464 + 1.0)); (num(t119079) - num(element(X_53460, i_53464))); }); double t_53466 = (({ Value t119080 = x_53461; (num(t119080) - num(element(X_53460, i_53464))); }) / h4_53465); double t2_53467 = (t_53466 * t_53466); double t3_53468 = (t2_53467 * t_53466); double a2_53469 = (((2.0 * t3_53468) - (3.0 * t2_53467)) + 1.0); double b_53470 = ((t3_53468 - (2.0 * t2_53467)) + t_53466); double c2_53471 = (((-2.0) * t3_53468) + (3.0 * t2_53467)); double d_53472 = (t3_53468 - t2_53467);
(void)({ const double t119082 = ({ const double t119081 = 0.0; put(w_53462, Value(3.0), Value(t119081)); t119081; }); put(w_53462, Value(0.0), Value(t119082)); t119082; });
(void)({ const double t119083 = a2_53469; put(w_53462, Value(1.0), Value(t119083)); t119083; });
(void)({ const double t119084 = c2_53471; put(w_53462, Value(2.0), Value(t119084)); t119084; });
double p_53473 = ((i_53464 > 0.0) ? (h4_53465 / ({ Value t119085 = element(X_53460, (i_53464 + 1.0)); (num(t119085) - num(element(X_53460, (i_53464 - 1.0)))); })) : 0.0); double q2_53474 = (({ double t119087 = i_53464; (t119087 < (num(n3_53463) - 2.0)); }) ? (h4_53465 / ({ Value t119086 = element(X_53460, (i_53464 + 2.0)); (num(t119086) - num(element(X_53460, i_53464))); })) : 0.0);
if (truthy(p_53473)) {
{
(void)({ const Value t119088 = w_53462; const Value t119089 = Value(0.0); const Value t119090 = element(t119088, t119089); const double t119091 = (num(t119090) - (b_53470 * p_53473)); put(t119088, t119089, Value(t119091)); t119091; });
(void)({ const Value t119092 = w_53462; const Value t119093 = Value(2.0); const Value t119094 = element(t119092, t119093); const Value t119095 = add(t119094, Value((b_53470 * p_53473))); put(t119092, t119093, t119095); t119095; });
}
} else {
{
(void)({ const Value t119096 = w_53462; const Value t119097 = Value(1.0); const Value t119098 = element(t119096, t119097); const double t119099 = (num(t119098) - b_53470); put(t119096, t119097, Value(t119099)); t119099; });
(void)({ const Value t119100 = w_53462; const Value t119101 = Value(2.0); const Value t119102 = element(t119100, t119101); const Value t119103 = add(t119102, Value(b_53470)); put(t119100, t119101, t119103); t119103; });
}
}
if (truthy(q2_53474)) {
{
(void)({ const Value t119104 = w_53462; const Value t119105 = Value(1.0); const Value t119106 = element(t119104, t119105); const double t119107 = (num(t119106) - (d_53472 * q2_53474)); put(t119104, t119105, Value(t119107)); t119107; });
(void)({ const Value t119108 = w_53462; const Value t119109 = Value(3.0); const Value t119110 = element(t119108, t119109); const Value t119111 = add(t119110, Value((d_53472 * q2_53474))); put(t119108, t119109, t119111); t119111; });
}
} else {
{
(void)({ const Value t119112 = w_53462; const Value t119113 = Value(1.0); const Value t119114 = element(t119112, t119113); const double t119115 = (num(t119114) - d_53472); put(t119112, t119113, Value(t119115)); t119115; });
(void)({ const Value t119116 = w_53462; const Value t119117 = Value(2.0); const Value t119118 = element(t119116, t119117); const Value t119119 = add(t119118, Value(d_53472)); put(t119116, t119117, t119119); t119119; });
}
}
return Value(i_53464);
}
// function 48795
Value w8429(const Call& c) { (void)c;     Value r_53502 = c[0]; 
return element(r_53502, 0.0);
}
// cactus 49925
Value w8496(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53845 = c[0]; 
double a2_53846 = (0.3 + (0.2 * num(({ const Value t119910[] = {s2_53845, Value(1.0)}; call(G.hash_28, undefined, t119910, uint32_t(2)); })))); double b_53847 = (0.4 + (0.2 * num(({ const Value t119911[] = {s2_53845, Value(2.0)}; call(G.hash_28, undefined, t119911, uint32_t(2)); })))); double w_53848 = 0.045;
return listed({listed({Value((-w_53848)), Value(0.0)}), listed({Value((-w_53848)), Value(a2_53846)}), listed({Value((-0.2)), Value(a2_53846)}), listed({Value((-0.2)), Value((a2_53846 + 0.3))}), listed({Value((-0.13)), Value((a2_53846 + 0.3))}), listed({Value((-0.13)), Value((a2_53846 + 0.08))}), listed({Value((-w_53848)), Value((a2_53846 + 0.08))}), listed({Value((-w_53848)), Value(0.97)}), listed({Value(0.0), Value(1.0)}), listed({Value(w_53848), Value(0.97)}), listed({Value(w_53848), Value((b_53847 + 0.08))}), listed({Value(0.14), Value((b_53847 + 0.08))}), listed({Value(0.14), Value((b_53847 + 0.24))}), listed({Value(0.21), Value((b_53847 + 0.24))}), listed({Value(0.21), Value(b_53847)}), listed({Value(w_53848), Value(b_53847)}), listed({Value(w_53848), Value(0.0)})});
}
// sheen 56116
Value w8720(const Call& c) { Globals& G = *now_; (void)c;     Value K_54967 = c[0]; 
const Value t121845 = K_54967; needObject(t121845); Value c2_54968 = get(t121845, NM(127), SITE(82633)); Value L2_54969 = get(t121845, NM(97), SITE(82634)); Value css11_54970 = get(t121845, NM(359), SITE(82635)); Value mixc12_54971 = get(t121845, NM(360), SITE(82636));
if (truthy(get(K_54967, NM(2780), SITE(82637)))) {
return get(K_54967, NM(2780), SITE(82638));
}
double w_54972 = ({ Value t121846 = get(K_54967, NM(422), SITE(82639)); (num(t121846) - num(get(get(K_54967, NM(259), SITE(82640)), NM(0), SITE(82641)))); }); Value o_54973 = (less(get(get(get(K_54967, NM(432), SITE(82650)), NM(388), SITE(82651)), NM(435), SITE(82652)), Value((-0.03)), 1) ? get(get(K_54967, NM(432), SITE(82642)), NM(388), SITE(82643)) : ((less(get(get(get(K_54967, NM(432), SITE(82646)), NM(436), SITE(82647)), NM(435), SITE(82648)), Value(0.0), 1) && less(get(L2_54969, NM(437), SITE(82649)), Value(0.4), 1)) ? get(get(K_54967, NM(432), SITE(82644)), NM(436), SITE(82645)) : null)); Value base9_54974 = ({ const Value t121847[] = {({ const Value t121848[] = {get(L2_54969, NM(399), SITE(82653)), get(L2_54969, NM(38), SITE(82654)), Value(0.3)}; call(mixc12_54971, undefined, t121848, uint32_t(3)); }), ({ const Value t121849 = L2_54969; ({ const Value t121850[] = {listed({Value(112.0), Value(104.0), Value(84.0)})}; invoke(t121849, NM(393), SITE(82655), t121850, uint32_t(1)); }); }), Value(0.16)}; call(mixc12_54971, undefined, t121847, uint32_t(3)); });
double d_54975 = (truthy(o_54973) ? ({ Value t121853 = get(o_54973, NM(438), SITE(82656)); (num(t121853) - (num(({ const Value t121851 = get(K_54967, NM(308), SITE(82657)); ({ const Value t121852[] = {get(K_54967, NM(283), SITE(82658))}; invoke(t121851, NM(526), SITE(82659), t121852, uint32_t(1)); }); })) - (M_PI / 2.0))); }) : 9.0);
(void)(d_54975 = ({ double t121856 = d_54975; (t121856 - ({ double t121855 = G.TAU33_1555; (t121855 * Jround(({ double t121854 = d_54975; (t121854 / G.TAU33_1555); }))); })); }));
if ((std::fabs(d_54975) > 1.2)) {
return ({ const Value t121858 = ({ const Value t121857[] = {base9_54974}; call(css11_54970, undefined, t121857, uint32_t(1)); }); set(K_54967, NM(2780), t121858, SITE(82660)); t121858; });
}
Value x_54976 = ({ Value t121861 = add(get(get(K_54967, NM(259), SITE(82661)), NM(0), SITE(82662)), Value((w_54972 / 2.0))); add(t121861, Value(({ Value t121860 = get(K_54967, NM(101), SITE(82663)); (num(t121860) * std::tan(num(({ const Value t121859[] = {Value(d_54975), Value((-1.2)), Value(1.2)}; call(G.clamp_24, undefined, t121859, uint32_t(3)); })))); }))); }); Value g_54977 = ({ const Value t121862 = c2_54968; ({ const Value t121863[] = {Value((num(x_54976) - 170.0)), Value(0.0), add(x_54976, Value(170.0)), Value(0.0)}; invoke(t121862, NM(66), SITE(82664), t121863, uint32_t(4)); }); }); double a2_54978 = ({ double t121864 = (1.0 - (0.9 * num(get(get(K_54967, NM(309), SITE(82665)), NM(333), SITE(82666))))); (t121864 * (equal(o_54973, get(get(K_54967, NM(432), SITE(82669)), NM(388), SITE(82670))) ? (0.3 + (0.6 * num(get(L2_54969, NM(1288), SITE(82667))))) : (0.4 * num(get(o_54973, NM(351), SITE(82668)))))); }); Value hot3_54979 = (equal(o_54973, get(get(K_54967, NM(432), SITE(82673)), NM(388), SITE(82674))) ? ({ const Value t121865[] = {listed({Value(255.0), Value(240.0), Value(206.0)}), get(L2_54969, NM(78), SITE(82671)), get(L2_54969, NM(1288), SITE(82672))}; call(mixc12_54971, undefined, t121865, uint32_t(3)); }) : listed({Value(200.0), Value(214.0), Value(230.0)}));
(void)({ const Value t121866 = g_54977; ({ const Value t121867[] = {Value(0.0), ({ const Value t121868[] = {base9_54974}; call(css11_54970, undefined, t121868, uint32_t(1)); })}; invoke(t121866, NM(68), SITE(82675), t121867, uint32_t(2)); }); });
(void)({ const Value t121869 = g_54977; ({ const Value t121870[] = {Value(0.36), ({ const Value t121871[] = {({ const Value t121872[] = {base9_54974, hot3_54979, Value((a2_54978 * 0.3))}; call(mixc12_54971, undefined, t121872, uint32_t(3)); })}; call(css11_54970, undefined, t121871, uint32_t(1)); })}; invoke(t121869, NM(68), SITE(82676), t121870, uint32_t(2)); }); });
(void)({ const Value t121873 = g_54977; ({ const Value t121874[] = {Value(0.5), ({ const Value t121875[] = {({ const Value t121876[] = {base9_54974, hot3_54979, Value(a2_54978)}; call(mixc12_54971, undefined, t121876, uint32_t(3)); })}; call(css11_54970, undefined, t121875, uint32_t(1)); })}; invoke(t121873, NM(68), SITE(82677), t121874, uint32_t(2)); }); });
(void)({ const Value t121877 = g_54977; ({ const Value t121878[] = {Value(0.64), ({ const Value t121879[] = {({ const Value t121880[] = {base9_54974, hot3_54979, Value((a2_54978 * 0.3))}; call(mixc12_54971, undefined, t121880, uint32_t(3)); })}; call(css11_54970, undefined, t121879, uint32_t(1)); })}; invoke(t121877, NM(68), SITE(82678), t121878, uint32_t(2)); }); });
(void)({ const Value t121881 = g_54977; ({ const Value t121882[] = {Value(1.0), ({ const Value t121883[] = {base9_54974}; call(css11_54970, undefined, t121883, uint32_t(1)); })}; invoke(t121881, NM(68), SITE(82679), t121882, uint32_t(2)); }); });
return ({ const Value t121884 = g_54977; set(K_54967, NM(2780), t121884, SITE(82680)); t121884; });
}
// stall 57522
Value w8782(const Call& c) { Globals& G = *now_; (void)c;     Value K_55566 = c[0]; Value q2_55567 = c[1]; Value T4_55568 = c[2]; 
const Value t123675 = T4_55568; needObject(t123675); Value r_55569 = get(t123675, NM(313), SITE(83826)); Value m3_55570 = get(t123675, NM(361), SITE(83827)); Value P14_55571 = ({ const Value t123676[] = {K_55566, get(T4_55568, NM(0), SITE(83828)), get(T4_55568, NM(33), SITE(83829)), m3_55570, get(T4_55568, NM(365), SITE(83830))}; call(G.pen3_1566, undefined, t123676, uint32_t(5)); }); Value f3_55572 = get(T4_55568, NM(74), SITE(83831)); const Value t123677 = K_55566; needObject(t123677); Value L2_55573 = get(t123677, NM(97), SITE(83832)); Value blue2_55574 = (less(({ const Value t123678[] = {Value(1.0)}; call(r_55569, undefined, t123678, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(70.0), Value(122.0), Value(160.0)}) : listed({Value(196.0), Value(92.0), Value(66.0)}));
(void)({ const Value t123679 = T4_55568; ({ const Value t123680[] = {get(T4_55568, NM(0), SITE(83833)), get(T4_55568, NM(33), SITE(83834)), Value(2.0)}; invoke(t123679, NM(82), SITE(83835), t123680, uint32_t(3)); }); });
(void)({ const double t123681 = 0.9; set(get(K_55566, NM(127), SITE(83836)), NM(147), Value(t123681), SITE(83837)); t123681; });
(void)({ const Value t123682 = P14_55571; ({ const Value t123683[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.9)), Value(2.3)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.9), Value(2.45)})})}), ({ const Value t123684[] = {listed({Value(150.0), Value(126.0), Value(92.0)})}; call(f3_55572, undefined, t123684, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(m3_55570))))}; invoke(t123682, NM(372), SITE(83838), t123683, uint32_t(3)); }); });
(void)({ const Value t123685[] = {K_55566, P14_55571, Value((-2.2)), Value(4.4), Value(2.3), ({ const Value t123686[] = {blue2_55574}; call(f3_55572, undefined, t123686, uint32_t(1)); })}; call(G.tarp_1620, undefined, t123685, uint32_t(6)); });
(void)({ const Value t123687 = K_55566; ({ const Value t123688[] = {add(get(q2_55567, NM(283), SITE(83839)), Value(0.4)), add(get(q2_55567, NM(298), SITE(83840)), Value(0.4)), ({ Obj* t123689 = object(3); copyInto(t123689, ({ const Value t123690 = K_55566; ({ const Value t123691[] = {get(q2_55567, NM(302), SITE(83841))}; invoke(t123690, NM(466), SITE(83842), t123691, uint32_t(1)); }); })); t123689->put(NM(94), TX(208)); t123689->put(NM(121), Value((-1.0))); Value{t123689}; })}; invoke(t123687, NM(312), SITE(83843), t123688, uint32_t(3)); }); });
(void)({ const Value t123692[] = {K_55566, ({ const Value t123693 = K_55566; ({ const Value t123694[] = {add(get(q2_55567, NM(283), SITE(83844)), Value(0.4)), add(get(q2_55567, NM(298), SITE(83845)), Value(0.4))}; invoke(t123693, NM(419), SITE(83846), t123694, uint32_t(2)); }); }), get(T4_55568, NM(33), SITE(83847)), m3_55570, Value(1.74), Value(0.27)}; call(G.cone3_1607, undefined, t123692, uint32_t(6)); });
(void)({ const Value t123695 = P14_55571; ({ const Value t123696[] = {Value((-1.7)), Value(0.0), Value(3.4), Value(0.75), ({ const Value t123697[] = {listed({Value(140.0), Value(108.0), Value(78.0)})}; call(f3_55572, undefined, t123697, uint32_t(1)); })}; invoke(t123695, NM(259), SITE(83848), t123696, uint32_t(5)); }); });
{ double j_55575 = 0.0;
for (; (j_55575 < 4.0); (j_55575 = (j_55575 + 1.0))) {
for (Walk t123699(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.18), Value(0.0)}), listed({Value(0.36), Value(0.0)}), listed({Value(0.09), Value(0.15)}), listed({Value(0.27), Value(0.15)}), listed({Value(0.18), Value(0.3)})})); t123699.next();) { const Value t123700 = listOf(t123699.now()); Value a2_55576 = element(t123700, 0.0); Value b_55577 = element(t123700, 1.0);
(void)({ const Value t123701 = P14_55571; ({ const Value t123702[] = {add(Value(((-1.55) + (j_55575 * 0.8))), a2_55576), add(Value(0.84), b_55577), Value(0.1), ({ const Value t123703[] = {({ Value t123705 = G.FRUIT2_1618; element(t123705, Jmod(num(({ double t123704 = j_55575; add(Value(t123704), get(q2_55567, NM(302), SITE(83849))); })), 5.0)); })}; call(f3_55572, undefined, t123703, uint32_t(1)); }), Value(less(m3_55570, Value(14.0), 1))}; invoke(t123701, NM(130), SITE(83850), t123702, uint32_t(5)); }); });
}
} }
if (less(({ const Value t123706[] = {Value(2.0)}; call(r_55569, undefined, t123706, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_55578 = 0.0;
for (; (e_55578 < 5.0); (e_55578 = (e_55578 + 1.0))) {
(void)({ const Value t123708 = P14_55571; ({ const Value t123709[] = {Value(((-2.7) + (e_55578 * 0.2))), Value((0.16 + (double(i32(e_55578) & i32(1.0)) * 0.2))), Value(0.15), ({ const Value t123710[] = {listed({Value(116.0), Value(152.0), Value(84.0)})}; call(f3_55572, undefined, t123710, uint32_t(1)); }), Value(less(m3_55570, Value(14.0), 1))}; invoke(t123708, NM(130), SITE(83851), t123709, uint32_t(5)); }); });
} }
}
if (less(get(L2_55573, NM(79), SITE(83852)), Value(0.01), 1)) {
(void)({ const Value t123711[] = {K_55566, P14_55571, listed({listed({Value((-0.6)), Value(2.0)}), listed({Value(0.9), Value(2.05)})}), G.WARM7_1557, Value(1.0), Value(1.8)}; call(G.lampRow_1616, undefined, t123711, uint32_t(6)); });
}
if (less(({ const Value t123712[] = {Value(3.0)}; call(r_55569, undefined, t123712, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t123713[] = {K_55566, add(get(q2_55567, NM(283), SITE(83853)), Value(3.6)), get(q2_55567, NM(298), SITE(83854)), get(q2_55567, NM(302), SITE(83855))}; call(G.scoot_1623, undefined, t123713, uint32_t(4)); });
}
return undefined;
}
// r 58301
Value f8830(Value n3_55996, Value i_55986) { Globals& G = *now_; 
return ({ const Value t124922[] = {get(i_55986, NM(296), SITE(84746)), n3_55996}; call(G.hash_28, undefined, t124922, uint32_t(2)); });
}
Value w8830(const Call& c) { (void)c; const Value i_55986 = c.fn->held_()[0]; return Value(f8830(c[0], i_55986)); }
// high2 58854
Value w8919(const Call& c) { Globals& G = *now_; (void)c;     Value r_56435 = c[0]; 
(void)(r_56435 = Value(std::fabs(num(r_56435))));
{ double i_56436 = 1.0;
for (; ({ double t125727 = i_56436; less(Value(t125727), lengthOf(G.FUJI_1694, SITE(85119)), 0); }); (i_56436 = (i_56436 + 1.0))) {
if (({ Value t125729 = r_56435; less(t125729, element(({ Value t125728 = G.FUJI_1694; element(t125728, i_56436); }), 0.0), 0); })) {
{
const Value t125731 = listOf(({ Value t125730 = G.FUJI_1694; element(t125730, (i_56436 - 1.0)); })); Value a2_56437 = element(t125731, 0.0); Value h4_56438 = element(t125731, 1.0); const Value t125733 = listOf(({ Value t125732 = G.FUJI_1694; element(t125732, i_56436); })); Value b_56439 = element(t125733, 0.0); Value g_56440 = element(t125733, 1.0);
return ({ const Value t125734[] = {h4_56438, g_56440, Value(({ double t125735 = (num(r_56435) - num(a2_56437)); (t125735 / (num(b_56439) - num(a2_56437))); }))}; call(G.mix_25, undefined, t125734, uint32_t(3)); });
}
}
} }
return Value(0.0);
}
// mirror4 59660
Value w8950(const Call& c) { (void)c;     Value K_56636 = c[0]; Value x_56637 = c[1]; Value y_56638 = c[2]; Value w_56639 = c[3]; Value h4_56640 = c[4]; Value q2_56641 = c[5]; Value a2_56642 = c[6]; 
if (less(a2_56642, Value(0.02), 0)) {
return undefined;
}
const Value t126035 = K_56636; needObject(t126035); Value c2_56643 = get(t126035, NM(127), SITE(85314)); Value g_56644 = ({ const Value t126036 = c2_56643; ({ const Value t126037[] = {Value(0.0), y_56638, Value(0.0), add(y_56638, h4_56640)}; invoke(t126036, NM(66), SITE(85315), t126037, uint32_t(4)); }); });
(void)({ const Value t126038 = g_56644; ({ const Value t126039[] = {Value(0.0), ({ const Value t126040 = K_56636; ({ const Value t126041[] = {q2_56641, a2_56642}; invoke(t126040, NM(359), SITE(85316), t126041, uint32_t(2)); }); })}; invoke(t126038, NM(68), SITE(85317), t126039, uint32_t(2)); }); });
(void)({ const Value t126042 = g_56644; ({ const Value t126043[] = {Value(1.0), ({ const Value t126044 = K_56636; ({ const Value t126045[] = {q2_56641, Value(0.0)}; invoke(t126044, NM(359), SITE(85318), t126045, uint32_t(2)); }); })}; invoke(t126042, NM(68), SITE(85319), t126043, uint32_t(2)); }); });
(void)({ const Value t126046 = g_56644; set(c2_56643, NM(49), t126046, SITE(85320)); t126046; });
(void)({ const Value t126047 = c2_56643; ({ const Value t126048[] = {Value((num(x_56637) - (num(w_56639) / 2.0))), y_56638, w_56639, h4_56640}; invoke(t126047, NM(73), SITE(85321), t126048, uint32_t(4)); }); });
return undefined;
}
// flats 59821
Value w8952(const Call& c) { Globals& G = *now_; (void)c;     Value l_56646 = restArgs(c, 0); 
return ({ Arr* t126050 = array(3); t126050->push(TX(1792)); t126050->push(G.flats__5491); spread(t126050, l_56646); const Value t126050r = call(G.whole_1710, undefined, t126050->a, uint32_t(t126050->n)); keep(t126050); t126050r; });
}
// japan 60514
Value w8985(const Call& c) { (void)c;     Value R3_56723 = c[0]; 
return (truthy(get(R3_56723, NM(1512), SITE(85344))) ? ({ Arr* t126118 = array(4); spread(t126118, (truthy(get(R3_56723, NM(290), SITE(85343))) ? listed({listed({Value(150.0), Value(150.0), Value(100.0), Value(200.0)})}) : Value(array()))); t126118->push(listed({Value(260.0), Value(260.0), Value(200.0), Value(260.0)})); t126118->push(listed({Value(480.0), Value(480.0), Value(200.0), Value(260.0)})); t126118->push(listed({Value(900.0), Value(900.0), Value(400.0), Value(330.0)})); Value{t126118}; }) : null);
}
// lamp3 62081
Value w9165(const Call& c) { Globals& G = *now_; (void)c;     Value E2_57632 = c[0]; Value x_57633 = c[1]; Value y_57634 = c[2]; Value t127900 = c[3]; if (t127900.undef()) t127900 = Value(2.2); Value r_57635 = t127900; Value t127901 = c[4]; if (t127901.undef()) t127901 = Value(0.5); Value a2_57636 = t127901; 
if (less(get(get(get(E2_57632, NM(965), SITE(86300)), NM(97), SITE(86301)), NM(79), SITE(86302)), Value(0.03), 1)) {
(void)({ const Value t127902[] = {get(E2_57632, NM(965), SITE(86303)), ({ const Value t127903 = get(E2_57632, NM(99), SITE(86304)); ({ const Value t127904[] = {x_57633}; invoke(t127903, NM(300), SITE(86305), t127904, uint32_t(1)); }); }), ({ const Value t127905 = get(E2_57632, NM(99), SITE(86306)); ({ const Value t127906[] = {y_57634}; invoke(t127905, NM(367), SITE(86307), t127906, uint32_t(1)); }); }), Value((num(r_57635) * num(get(E2_57632, NM(361), SITE(86308))))), G.WARM9_1802, Value((num(a2_57636) * num(get(get(get(E2_57632, NM(965), SITE(86309)), NM(97), SITE(86310)), NM(79), SITE(86311)))))}; call(G.glow_1567, undefined, t127902, uint32_t(6)); });
}
return undefined;
}
// s2 64172
double f9271(Value X_57980, Value sum5_57975) { 
return (num(sum5_57975) - num(X_57980));
}
Value w9271(const Call& c) { (void)c; const Value sum5_57975 = c.fn->held_()[0]; return Value(f9271(c[0], sum5_57975)); }
// ready4 64246
Value w9291(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58009 = c[0]; 
for (Walk t128666(G.KEYS2_1911); t128666.next();) { Value k_58010 = t128666.now();
if (equal(Value(kindOf(element(q2_58009, k_58010))), TX(40))) {
(void)({ const Value t128668 = ({ const Value t128667[] = {element(q2_58009, k_58010)}; call(G.P23_1909, undefined, t128667, uint32_t(1)); }); put(q2_58009, k_58010, t128668); t128668; });
}
}
return q2_58009;
}
// bouldertrack 66481
Value w9422(const Call& c) { Globals& G = *now_; (void)c;     Value K_58851 = c[0]; Value q2_58852 = c[1]; Value T4_58853 = c[2]; 
const Value t131052 = K_58851; needObject(t131052); Value c2_58854 = get(t131052, NM(127), SITE(88323)); Value z_58855 = get(q2_58852, NM(298), SITE(88324));
(void)({ const Value t131053 = c2_58854; invoke(t131053, NM(148), SITE(88325), nullptr, uint32_t(0)); });
{ double e_58856 = 0.0;
for (; (e_58856 <= 15.0); (e_58856 = (e_58856 + 1.0))) {
{
double u_58857 = (e_58856 / 15.0); double X_58858 = (num(get(q2_58852, NM(283), SITE(88326))) - (26.0 * u_58857)); Value zz_58859 = add(z_58855, Value((50.0 * Jpow(u_58857, 1.3)))); Value x_58860 = ({ const Value t131055 = K_58851; ({ const Value t131056[] = {Value(X_58858), zz_58859}; invoke(t131055, NM(419), SITE(88327), t131056, uint32_t(2)); }); }); Value y_58861 = ({ const Value t131057 = K_58851; ({ const Value t131058[] = {({ const Value t131059 = get(K_58851, NM(287), SITE(88328)); ({ const Value t131060[] = {Value(X_58858), zz_58859}; invoke(t131059, NM(6), SITE(88329), t131060, uint32_t(2)); }); }), zz_58859}; invoke(t131057, NM(420), SITE(88330), t131058, uint32_t(2)); }); });
(void)({ const Value t131061 = c2_58854; const Value t131062 = element(t131061, (truthy(e_58856) ? TX(56) : TX(57))); ({ const Value t131063[] = {x_58860, add(y_58861, Value(double(i32(e_58856) & i32(1.0))))}; call(t131062, t131061, t131063, uint32_t(2)); }); });
}
} }
(void)({ const Value t131066 = ({ const Value t131064 = K_58851; ({ const Value t131065[] = {G.BLACK11_1983, Value((0.34 + (0.2 * num(get(get(K_58851, NM(97), SITE(88331)), NM(389), SITE(88332))))))}; invoke(t131064, NM(359), SITE(88333), t131065, uint32_t(2)); }); }); set(c2_58854, NM(146), t131066, SITE(88334)); t131066; });
(void)({ const double t131067 = Jmax(1.4, (0.5 * num(get(T4_58853, NM(361), SITE(88335))))); set(c2_58854, NM(147), Value(t131067), SITE(88336)); t131067; });
(void)({ Value t131069; t131069 = ({ const Value t131070 = c2_58854; const Value t131071 = get(t131070, NM(1101), SITE(88337)); if (t131071.none()) goto L131068; ({ const Value t131072[] = {listed({Value(3.0), Value(1.6)})}; call(t131071, t131070, t131072, uint32_t(1)); }); }); L131068: t131069; });
(void)({ const Value t131073 = c2_58854; invoke(t131073, NM(150), SITE(88338), nullptr, uint32_t(0)); });
(void)({ Value t131075; t131075 = ({ const Value t131076 = c2_58854; const Value t131077 = get(t131076, NM(1101), SITE(88339)); if (t131077.none()) goto L131074; ({ const Value t131078[] = {Value(array())}; call(t131077, t131076, t131078, uint32_t(1)); }); }); L131074: t131075; });
(void)({ const Value t131079 = T4_58853; ({ const Value t131080[] = {get(T4_58853, NM(0), SITE(88340)), get(T4_58853, NM(33), SITE(88341)), Value(2.6)}; invoke(t131079, NM(82), SITE(88342), t131080, uint32_t(3)); }); });
(void)({ Value t131086 = get(T4_58853, NM(0), SITE(88343)); double t131087 = ({ Value t131081 = get(T4_58853, NM(33), SITE(88344)); (num(t131081) - (1.7 * num(get(T4_58853, NM(361), SITE(88345))))); }); double t131088 = (2.2 * num(get(T4_58853, NM(361), SITE(88346)))); Value t131089 = get(q2_58852, NM(302), SITE(88347)); Value t131090 = ({ const Value t131082 = K_58851; ({ const Value t131083[] = {({ const Value t131084 = get(K_58851, NM(97), SITE(88348)); ({ const Value t131085[] = {listed({Value(150.0), Value(148.0), Value(143.0)})}; invoke(t131084, NM(393), SITE(88349), t131085, uint32_t(1)); }); }), get(get(K_58851, NM(97), SITE(88350)), NM(287), SITE(88351)), Value(0.2)}; invoke(t131082, NM(360), SITE(88352), t131083, uint32_t(3)); }); }); f2865(K_58851, t131086, t131087, t131088, t131089, 0.0, t131090, get(T4_58853, NM(365), SITE(88353))); });
return undefined;
}
// function 66671
Value w9442(const Call& c) { Globals& G = *now_; (void)c;   const Value K_58916 = c.fn->held_()[0];  Value q2_58917 = c[0]; 
return ({ const Value t131217[] = {K_58916, Value((num(get(q2_58917, NM(80), SITE(88445))) - 3.0)), add(get(q2_58917, NM(343), SITE(88446)), Value(3.0))}; call(G.spanIn_2034, undefined, t131217, uint32_t(3)); });
}
// function 67590
Value w9546(const Call& c) { (void)c;     Value f3_59328 = c[0]; 
return add(get(f3_59328, NM(1484), SITE(88919)), Value(0.8));
}
// function 68005
Value w9670(const Call& c) { (void)c;   const Value o_59944 = c.fn->held_()[0]; const Value e_59952 = c.fn->held_()[1];  Value f3_59954 = c[0]; 
return add(({ const Value t132872[] = {f3_59954}; call(o_59944, undefined, t132872, uint32_t(1)); }), e_59952);
}
// helper 69719
Value w9814(const Call& c) { Globals& G = *now_; (void)c;      
return G.helper_5667;
}
// put 70611
Value w9848(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_60736 = c[0]; Value col_60737 = c[1]; Value k_60738 = c[2]; Value t134212 = c[3]; if (t134212.undef()) t134212 = Value(0.0); Value w0_60739 = t134212; Value t134213 = c[4]; if (t134213.undef()) t134213 = Value(0.0); Value w1_60740 = t134213; 
if (({ double t134214 = (num(add(get(self, NM(304), SITE(90402)), Value(1.0))) * 24.0); less(Value(t134214), get(get(self, NM(343), SITE(90403)), NM(2797), SITE(90404)), 1); })) {
{
Value b_60743 = ({ const Value t134215[] = {Value((num(get(get(self, NM(343), SITE(90405)), NM(2797), SITE(90406))) * 2.0))}; construct(global(NM(1610), SITE(90407)), t134215, uint32_t(1)); });
(void)({ const Value t134217 = ({ const Value t134216[] = {b_60743}; construct(global(NM(1152), SITE(90408)), t134216, uint32_t(1)); }); ({ const Value t134218[] = {get(self, NM(827), SITE(90409))}; invoke(t134217, NM(328), SITE(90410), t134218, uint32_t(1)); }); });
(void)({ const Value t134219 = b_60743; set(self, NM(343), t134219, SITE(90411)); t134219; });
(void)({ const Value t134221 = ({ const Value t134220[] = {b_60743}; construct(global(NM(624), SITE(90412)), t134220, uint32_t(1)); }); set(self, NM(101), t134221, SITE(90413)); t134221; });
(void)({ const Value t134223 = ({ const Value t134222[] = {b_60743}; construct(global(NM(1152), SITE(90414)), t134222, uint32_t(1)); }); set(self, NM(827), t134223, SITE(90415)); t134223; });
}
}
double i_60741 = (num(get(self, NM(304), SITE(90416))) * 6.0); double j_60742 = ((num(get(self, NM(304), SITE(90417))) * 24.0) + 12.0);
(void)({ Value t134225 = get(self, NM(101), SITE(90418)); ({ const Value t134224 = element(p_60736, 0.0); put(t134225, Value(i_60741), t134224); t134224; }); });
(void)({ Value t134227 = get(self, NM(101), SITE(90419)); ({ const Value t134226 = element(p_60736, 1.0); put(t134227, Value((i_60741 + 1.0)), t134226); t134226; }); });
(void)({ Value t134229 = get(self, NM(101), SITE(90420)); ({ const Value t134228 = element(p_60736, 2.0); put(t134229, Value((i_60741 + 2.0)), t134228); t134228; }); });
(void)({ Value t134232 = get(self, NM(827), SITE(90421)); ({ const Value t134231 = ({ const Value t134230[] = {element(col_60737, 0.0), Value(0.0), Value(255.0)}; call(G.clamp_24, undefined, t134230, uint32_t(3)); }); put(t134232, Value(j_60742), t134231); t134231; }); });
(void)({ Value t134235 = get(self, NM(827), SITE(90422)); ({ const Value t134234 = ({ const Value t134233[] = {element(col_60737, 1.0), Value(0.0), Value(255.0)}; call(G.clamp_24, undefined, t134233, uint32_t(3)); }); put(t134235, Value((j_60742 + 1.0)), t134234); t134234; }); });
(void)({ Value t134238 = get(self, NM(827), SITE(90423)); ({ const Value t134237 = ({ const Value t134236[] = {element(col_60737, 2.0), Value(0.0), Value(255.0)}; call(G.clamp_24, undefined, t134236, uint32_t(3)); }); put(t134238, Value((j_60742 + 2.0)), t134237); t134237; }); });
(void)({ const Value t134239 = k_60738; put(get(self, NM(827), SITE(90424)), Value((j_60742 + 3.0)), t134239); t134239; });
(void)({ const Value t134240 = w0_60739; put(get(self, NM(101), SITE(90425)), Value((i_60741 + 4.0)), t134240); t134240; });
(void)({ const Value t134241 = w1_60740; put(get(self, NM(101), SITE(90426)), Value((i_60741 + 5.0)), t134241); t134241; });
({ const Value t134242 = self; const Value t134244 = get(t134242, NM(304), SITE(90427)); const double t134245 = (num(t134244) + 1.0); set(t134242, NM(304), Value(t134245), SITE(90428)); t134245; });
return undefined;
}
// rightAt 70736
Value w9863(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_60791 = c[0]; Value z_60792 = c[1]; 
return ({ Value t134389 = get(self, NM(32), SITE(90572)); Value t134390 = get(self, NM(287), SITE(90573)); f689(t134389, t134390, X_60791, z_60792, get(self, NM(436), SITE(90574))); });
}
// water 70793
Value w9874(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_60841 = c[0]; Value z_60842 = c[1]; Value h4_60843 = c[2]; 
Value w_60844 = get(self, NM(32), SITE(90612)); Value l_60845 = get(self, NM(287), SITE(90613)); const Value t134459 = listOf(({ const Value t134457 = w_60844; ({ const Value t134458[] = {X_60841}; invoke(t134457, NM(515), SITE(90614), t134458, uint32_t(1)); }); })); Value a2_60846 = element(t134459, 0.0); Value b_60847 = element(t134459, 1.0); Value t_60848 = element(t134459, 2.0); Value A3_60849 = element(get(l_60845, NM(487), SITE(90615)), a2_60846); Value B8_60850 = element(get(l_60845, NM(487), SITE(90616)), b_60847); Value rv_60851 = ({ const Value t134460 = get(A3_60849, NM(536), SITE(90617)); truthy(t134460) ? t134460 : get(B8_60850, NM(536), SITE(90618)); });
if (truthy(({ const Value t134461 = rv_60851; !truthy(t134461) ? t134461 : Value(less(h4_60843, get(rv_60851, NM(537), SITE(90619)), 0)); }))) {
return get(rv_60851, NM(537), SITE(90620));
}
if ((less(({ double t134462 = (truthy(get(A3_60849, NM(575), SITE(90621))) ? (1.0 - num(t_60848)) : 0.0); add(Value(t134462), (truthy(get(B8_60850, NM(575), SITE(90622))) ? t_60848 : Value(0.0))); }), Value(0.4), 1) && less(h4_60843, Value(0.2), 0))) {
return Value(0.0);
}
if (truthy(({ const bool t134468 = less(z_60842, Value(45.0), 1); !t134468 ? Value(t134468) : ({ Value t134464; t134464 = ({ const Value t134465 = get(l_60845, NM(447), SITE(90623)); const Value t134466 = get(t134465, NM(603), SITE(90624)); if (t134466.none()) goto L134463; ({ const Value t134467[] = {X_60841, z_60842}; call(t134466, t134465, t134467, uint32_t(2)); }); }); L134463: t134464; }); }))) {
return h4_60843;
}
return null;
}
// function 70806
Value w9876(const Call& c) { (void)c;   const double d2_60867 = num(c.fn->held_()[0]);  Value v_60868 = c[0]; 
return Value((num(v_60868) * d2_60867));
}
// things 71290
Value w9972(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out7_61389 = c[0]; Value P14_61390 = c[1]; const Value t135511 = c[2]; needObject(t135511); Value tun_61391 = get(t135511, NM(2654), SITE(91536)); Value bri_61392 = get(t135511, NM(2655), SITE(91537)); Value town2_61393 = get(t135511, NM(290), SITE(91538)); Value stops2_61394 = get(t135511, NM(2829), SITE(91539)); 
Value w_61395 = get(self, NM(32), SITE(91540)); Value st4_61396 = get(self, NM(310), SITE(91541)); Value w2_61397 = get(st4_61396, NM(32), SITE(91542)); Value a2_61398 = get(out7_61389, NM(283), SITE(91543)); Value b_61399 = add(a2_61398, get(out7_61389, NM(11), SITE(91544))); Value ch2_61400 = ({ const Value t135512 = w2_61397; ({ const Value t135513[] = {add(a2_61398, Value(50.0))}; invoke(t135512, NM(289), SITE(91545), t135513, uint32_t(1)); }); }); Value free4_61402 = Value(function(w9974, "free4", 2, {w_61395, tun_61391, bri_61392, self}, 2));
for (Walk t135514(get(out7_61389, NM(303), SITE(91546))); t135514.next();) { Value i_61411 = t135514.now();
{
Value sg_61412 = Value(function(w9977, "sg", 1, {a2_61398, b_61399, i_61411, out7_61389, self}, 2));
if ((((equal(get(i_61411, NM(9), SITE(91547)), TX(333)) || equal(get(i_61411, NM(9), SITE(91548)), TX(314))) || equal(get(i_61411, NM(9), SITE(91549)), TX(253))) || equal(get(i_61411, NM(9), SITE(91550)), TX(312)))) {
(void)({ const Value t135515[] = {get(i_61411, NM(283), SITE(91551))}; call(sg_61412, undefined, t135515, uint32_t(1)); });
}
if (equal(get(i_61411, NM(9), SITE(91552)), TX(211))) {
(void)({ const Value t135516[] = {Value((num(get(i_61411, NM(283), SITE(91553))) - 45.0))}; call(sg_61412, undefined, t135516, uint32_t(1)); });
}
if (equal(get(i_61411, NM(9), SITE(91554)), TX(212))) {
(void)({ const Value t135517[] = {Value((num(get(i_61411, NM(283), SITE(91555))) - 130.0))}; call(sg_61412, undefined, t135517, uint32_t(1)); });
}
if ((equal(get(i_61411, NM(9), SITE(91556)), TX(315)) && !truthy(get(get(({ const Value t135518 = w_61395; ({ const Value t135519[] = {get(i_61411, NM(283), SITE(91557))}; invoke(t135518, NM(289), SITE(91558), t135519, uint32_t(1)); }); }), NM(96), SITE(91559)), NM(314), SITE(91560))))) {
(void)({ const Value t135520[] = {Value((num(get(i_61411, NM(283), SITE(91561))) - 20.0))}; call(sg_61412, undefined, t135520, uint32_t(1)); });
}
}
}
if (!truthy(get(w_61395, NM(288), SITE(91562)))) {
{
for (Walk t135521(({ const Value t135522 = w_61395; ({ const Value t135523[] = {Value((num(a2_61398) - 10.0)), add(b_61399, Value(460.0))}; invoke(t135522, NM(520), SITE(91563), t135523, uint32_t(2)); }); })); t135521.next();) { Value e_61414 = t135521.now();
if (less(get(e_61414, NM(121), SITE(91564)), Value(0.0), 1)) {
for (Walk t135524((({ Value t135525 = get(e_61414, NM(618), SITE(91565)); less(t135525, get(e_61414, NM(320), SITE(91566)), 0); }) ? listed({Value(400.0), Value(200.0)}) : listed({Value(30.0)}))); t135524.next();) { Value d_61415 = t135524.now();
{
double X_61416 = (num(get(e_61414, NM(283), SITE(91567))) - num(d_61415));
if (((less(Value(X_61416), a2_61398, 3) && less(Value(X_61416), b_61399, 0)) && !truthy(({ const Value t135526 = tun_61391; ({ const Value t135527[] = {Value(function(w9978, "", 1, {Value(X_61416)}, 2))}; invoke(t135526, NM(8), SITE(91568), t135527, uint32_t(1)); }); })))) {
(void)f9973(made(SHAPE(1585), {TX(1242), e_61414, Value(1.0), Value(X_61416), Value(1.0)}), out7_61389);
}
}
}
}
}
}
}
for (Walk t135528(({ const Value t135529 = w_61395; ({ const Value t135530[] = {b_61399, add(b_61399, Value(2400.0))}; invoke(t135529, NM(303), SITE(91569), t135530, uint32_t(2)); }); })); t135528.next();) { Value i_61418 = t135528.now();
if (equal(get(i_61418, NM(9), SITE(91570)), TX(17))) {
{
for (Walk t135531(listed({Value(2000.0), Value(1000.0), Value(300.0), Value(200.0), Value(100.0)})); t135531.next();) { Value d_61419 = t135531.now();
{
double X_61420 = (({ Value t135532 = get(i_61418, NM(283), SITE(91571)); (num(t135532) - num(get(G.STOP_570, NM(320), SITE(91572)))); }) - num(d_61419));
if (((less(Value(X_61420), a2_61398, 3) && less(Value(X_61420), b_61399, 0)) && !truthy(({ const Value t135535 = get(self, NM(436), SITE(91573)); !truthy(t135535) ? t135535 : ({ const Value t135533 = get(self, NM(436), SITE(91574)); ({ const Value t135534[] = {Value(X_61420)}; invoke(t135533, NM(2871), SITE(91575), t135534, uint32_t(1)); }); }); })))) {
(void)f9973(made(SHAPE(404), {TX(1242), i_61418, Value(X_61420), Value(1.0)}), out7_61389);
}
}
}
}
} else {
if (equal(get(i_61418, NM(9), SITE(91576)), TX(18))) {
for (Walk t135536(listed({Value(1000.0), Value(300.0)})); t135536.next();) { Value d_61421 = t135536.now();
{
double X_61422 = (({ Value t135537 = get(i_61418, NM(283), SITE(91577)); (num(t135537) - num(get(G.STOP_570, NM(320), SITE(91578)))); }) - num(d_61421));
if ((less(Value(X_61422), a2_61398, 3) && less(Value(X_61422), b_61399, 0))) {
(void)f9973(made(SHAPE(404), {TX(1242), i_61418, Value(X_61422), Value(1.0)}), out7_61389);
}
}
}
}
}
}
for (Walk t135538(({ const Value t135539 = w2_61397; ({ const Value t135540[] = {a2_61398, b_61399, TX(311)}; invoke(t135539, NM(303), SITE(91579), t135540, uint32_t(3)); }); })); t135538.next();) { Value i_61423 = t135538.now();
{
Value g_61424 = ({ const Value t135541 = get(self, NM(2772), SITE(91580)); ({ const Value t135542[] = {i_61423, Value(4.6)}; invoke(t135541, NM(275), SITE(91581), t135542, uint32_t(2)); }); });
if (truthy(({ const Value t135552 = ({ const bool t135548 = (((less(get(g_61424, NM(283), SITE(91582)), a2_61398, 0) || less(get(g_61424, NM(283), SITE(91583)), b_61399, 3)) || ({ Value t135545 = get(g_61424, NM(298), SITE(91584)); less(t135545, Value((truthy(({ const Value t135543 = G.ALONG_2207; ({ const Value t135544[] = {get(g_61424, NM(286), SITE(91585))}; invoke(t135543, NM(10), SITE(91586), t135544, uint32_t(1)); }); })) ? 700.0 : 420.0)), 1); })) || equal(get(g_61424, NM(286), SITE(91587)), TX(319))); t135548 ? Value(t135548) : ({ const Value t135547 = get(self, NM(1046), SITE(91588)); !truthy(t135547) ? t135547 : ({ const Value t135546[] = {g_61424}; call(G.isTrain_302, undefined, t135546, uint32_t(1)); }); }); }); truthy(t135552) ? t135552 : ({ const Value t135551 = ({ const Value t135549 = get(w_61395, NM(288), SITE(91589)); !truthy(t135549) ? t135549 : Value(less(get(g_61424, NM(298), SITE(91590)), Value(120.0), 0)); }); !truthy(t135551) ? t135551 : ({ const Value t135550[] = {w_61395, get(g_61424, NM(283), SITE(91591))}; call(G.near7_2172, undefined, t135550, uint32_t(2)); }); }); }))) {
continue;
}
(void)f9973(made(SHAPE(1586), {TX(3903), g_61424, get(g_61424, NM(283), SITE(91592)), get(g_61424, NM(298), SITE(91593)), Value((-1.0))}), out7_61389);
}
}
for (Walk t135553(({ const Value t135554 = st4_61396; ({ const Value t135555[] = {a2_61398, b_61399}; invoke(t135554, NM(2868), SITE(91594), t135555, uint32_t(2)); }); })); t135553.next();) { Value q2_61425 = t135553.now();
{
if (truthy(({ const bool t135559 = (less(get(q2_61425, NM(298), SITE(91595)), Value(420.0), 1) || less(get(q2_61425, NM(298), SITE(91596)), Value(30.0), 0)); t135559 ? Value(t135559) : ({ const Value t135558 = ({ const Value t135556 = get(w_61395, NM(288), SITE(91597)); !truthy(t135556) ? t135556 : Value(less(get(q2_61425, NM(298), SITE(91598)), Value(80.0), 0)); }); !truthy(t135558) ? t135558 : ({ const Value t135557[] = {w_61395, get(q2_61425, NM(283), SITE(91599))}; call(G.near7_2172, undefined, t135557, uint32_t(2)); }); }); }))) {
continue;
}
if (!truthy(({ const Value t135560[] = {get(q2_61425, NM(283), SITE(91600)), Value(12.0)}; call(free4_61402, undefined, t135560, uint32_t(2)); }))) {
continue;
}
if (!truthy(get(q2_61425, NM(1360), SITE(91601)))) {
(void)f9973(made(SHAPE(1586), {TX(6693), q2_61425, get(q2_61425, NM(283), SITE(91602)), get(q2_61425, NM(298), SITE(91603)), Value((-1.0))}), out7_61389);
}
}
}
if (!truthy(get(w_61395, NM(288), SITE(91604)))) {
for (Walk t135561(listed({Value((-1.0)), Value(1.0)})); t135561.next();) { Value side7_61426 = t135561.now();
for (Walk t135562(({ const Value t135563 = st4_61396; ({ const Value t135564[] = {a2_61398, b_61399, side7_61426}; invoke(t135563, NM(1335), SITE(91605), t135564, uint32_t(3)); }); })); t135562.next();) { Value q2_61427 = t135562.now();
{
(void)f9973(made(SHAPE(1586), {TX(6693), q2_61427, get(q2_61427, NM(283), SITE(91606)), get(q2_61427, NM(298), SITE(91607)), side7_61426}), out7_61389);
if (truthy(({ const Value t135565 = G.PROPS_2205; ({ const Value t135566[] = {get(q2_61427, NM(18), SITE(91608))}; invoke(t135565, NM(10), SITE(91609), t135566, uint32_t(1)); }); }))) {
(void)f9973(made(SHAPE(1587), {TX(6693), q2_61427, get(q2_61427, NM(283), SITE(91610)), get(q2_61427, NM(298), SITE(91611)), side7_61426, Value(1.0)}), out7_61389);
}
}
}
}
}
if (truthy(get(w_61395, NM(288), SITE(91612)))) {
for (Walk t135567(({ const Value t135569[] = {get(w_61395, NM(288), SITE(91613)), a2_61398, b_61399}; call(G.boards3_2181, undefined, t135569, uint32_t(3)); })); t135567.next();) { const Value t135568 = listOf(t135567.now()); Value X_61428 = element(t135568, 0.0); Value text2_61429 = element(t135568, 1.0); Value warn_61430 = element(t135568, 2.0);
for (Walk t135570(listed({Value((-1.0)), Value(1.0)})); t135570.next();) { Value side7_61431 = t135570.now();
(void)f9973(made(SHAPE(1588), {TX(674), add(get(get(w_61395, NM(288), SITE(91614)), NM(283), SITE(91615)), X_61428), text2_61429, warn_61430, side7_61431, Value(1.0)}), out7_61389);
}
}
}
double ma_61403 = (num(({ Value t135571 = get(ch2_61400, NM(467), SITE(91616)); add(t135571, get(ch2_61400, NM(85), SITE(91617))); })) - num(b_61399)); double mb_61404 = (num(({ Value t135572 = get(ch2_61400, NM(467), SITE(91618)); add(t135572, get(ch2_61400, NM(85), SITE(91619))); })) - num(a2_61398));
if ((((std::fabs((((ma_61403 + mb_61404) / 2.0) - num(add(a2_61398, Value(50.0))))) > 1600.0) && less(Value(ma_61403), get(ch2_61400, NM(467), SITE(91620)), 1)) && less(Value(mb_61404), get(ch2_61400, NM(85), SITE(91621)), 0))) {
{

for (Walk t135573(({ const Value t135574 = st4_61396; ({ const Value t135575[] = {Value(ma_61403), Value(mb_61404)}; invoke(t135574, NM(2868), SITE(91622), t135575, uint32_t(2)); }); })); t135573.next();) { Value q2_61434 = t135573.now();
if (truthy(({ const Value t135598 = ({ const Value t135595 = ({ const Value t135593 = ({ const Value t135589 = ({ const Value t135588 = ({ const Value t135587 = ({ const bool t135581 = !truthy(get(q2_61434, NM(1360), SITE(91623))); !t135581 ? Value(t135581) : ({ const bool t135580 = !truthy(({ const Value t135576 = get(self, NM(301), SITE(91624)); ({ const Value t135577[] = {get(q2_61434, NM(18), SITE(91625))}; invoke(t135576, NM(1365), SITE(91626), t135577, uint32_t(1)); }); })); t135580 ? Value(t135580) : ({ const Value t135578 = get(self, NM(301), SITE(91627)); ({ const Value t135579[] = {Value(f9979(q2_61434, ch2_61400)), get(q2_61434, NM(298), SITE(91628)), Value(1.0)}; invoke(t135578, NM(1413), SITE(91629), t135579, uint32_t(3)); }); }); }); }); !truthy(t135587) ? t135587 : ({ const bool t135586 = !truthy(({ const Value t135582 = G.ASTRIDE_825; ({ const Value t135583[] = {get(q2_61434, NM(18), SITE(91630))}; invoke(t135582, NM(10), SITE(91631), t135583, uint32_t(1)); }); })); t135586 ? Value(t135586) : ({ const Value t135584 = get(self, NM(301), SITE(91632)); ({ const Value t135585[] = {Value(f9979(q2_61434, ch2_61400)), Value(1.0)}; invoke(t135584, NM(567), SITE(91633), t135585, uint32_t(2)); }); }); }); }); !truthy(t135588) ? t135588 : Value(less(get(q2_61434, NM(298), SITE(91634)), Value(36.0), 1)); }); !truthy(t135589) ? t135589 : Value(less(get(q2_61434, NM(298), SITE(91635)), Value(420.0), 0)); }); !truthy(t135593) ? t135593 : Value(!truthy(({ const Value t135592 = ({ const Value t135590 = get(w_61395, NM(288), SITE(91636)); !truthy(t135590) ? t135590 : Value(less(get(q2_61434, NM(298), SITE(91637)), Value(80.0), 0)); }); !truthy(t135592) ? t135592 : ({ const Value t135591[] = {w_61395, Value(f9979(q2_61434, ch2_61400))}; call(G.near7_2172, undefined, t135591, uint32_t(2)); }); }))); }); !truthy(t135595) ? t135595 : ({ const Value t135594[] = {Value(f9979(q2_61434, ch2_61400)), Value(14.0)}; call(free4_61402, undefined, t135594, uint32_t(2)); }); }); !truthy(t135598) ? t135598 : Value(!truthy(({ const Value t135596 = stops2_61394; ({ const Value t135597[] = {Value(function(w9980, "", 1, {q2_61434, ch2_61400}, 2))}; invoke(t135596, NM(8), SITE(91638), t135597, uint32_t(1)); }); }))); }))) {
(void)f9973(made(SHAPE(1586), {TX(6693), q2_61434, Value(f9979(q2_61434, ch2_61400)), get(q2_61434, NM(298), SITE(91639)), Value(1.0)}), out7_61389);
}
}
for (Walk t135599(({ const Value t135600 = w2_61397; ({ const Value t135601[] = {Value(ma_61403), Value(mb_61404), TX(311)}; invoke(t135600, NM(303), SITE(91640), t135601, uint32_t(3)); }); })); t135599.next();) { Value i_61436 = t135599.now();
{
if (truthy(({ const bool t135605 = !truthy(({ const Value t135602 = G.MANY3_324; ({ const Value t135603[] = {get(i_61436, NM(286), SITE(91641))}; invoke(t135602, NM(10), SITE(91642), t135603, uint32_t(1)); }); })); t135605 ? Value(t135605) : ({ const Value t135604[] = {i_61436}; call(G.isTrain_302, undefined, t135604, uint32_t(1)); }); }))) {
continue;
}
Value g_61437 = ({ const Value t135606 = get(self, NM(2772), SITE(91643)); ({ const Value t135607[] = {i_61436, Value(4.6)}; invoke(t135606, NM(275), SITE(91644), t135607, uint32_t(2)); }); });
if (truthy(({ const Value t135616 = ({ const Value t135613 = ({ const bool t135611 = (less(get(g_61437, NM(298), SITE(91645)), Value(420.0), 1) || equal(get(g_61437, NM(286), SITE(91646)), TX(319))); t135611 ? Value(t135611) : ({ const Value t135610 = ({ const Value t135608 = get(w_61395, NM(288), SITE(91647)); !truthy(t135608) ? t135608 : Value(less(get(g_61437, NM(298), SITE(91648)), Value(120.0), 0)); }); !truthy(t135610) ? t135610 : ({ const Value t135609[] = {w_61395, Value(f9979(g_61437, ch2_61400))}; call(G.near7_2172, undefined, t135609, uint32_t(2)); }); }); }); truthy(t135613) ? t135613 : Value(!truthy(({ const Value t135612[] = {Value(f9979(g_61437, ch2_61400)), Value(40.0)}; call(free4_61402, undefined, t135612, uint32_t(2)); }))); }); truthy(t135616) ? t135616 : ({ const Value t135614 = stops2_61394; ({ const Value t135615[] = {Value(function(w9981, "", 1, {g_61437, ch2_61400}, 2))}; invoke(t135614, NM(8), SITE(91649), t135615, uint32_t(1)); }); }); }))) {
continue;
}
(void)f9973(made(SHAPE(1586), {TX(3903), g_61437, Value(f9979(g_61437, ch2_61400)), get(g_61437, NM(298), SITE(91650)), Value(1.0)}), out7_61389);
}
}
}
}
Value G14_61405 = get(get(get(get(self, NM(310), SITE(91651)), NM(32), SITE(91652)), NM(287), SITE(91653)), NM(2873), SITE(91654));
if (truthy(G14_61405)) {
{
for (Walk t135617(({ const Value t135618 = w2_61397; ({ const Value t135619[] = {a2_61398, b_61399, TX(253)}; invoke(t135618, NM(303), SITE(91655), t135619, uint32_t(3)); }); })); t135617.next();) { Value t_61439 = t135617.now();
for (Walk t135620(({ const Value t135621[] = {w2_61397, t_61439}; call(G14_61405, undefined, t135621, uint32_t(2)); })); t135620.next();) { Value q2_61440 = t135620.now();
if ((less(get(q2_61440, NM(283), SITE(91656)), a2_61398, 3) && less(get(q2_61440, NM(283), SITE(91657)), b_61399, 0))) {
(void)f9973(made(SHAPE(1586), {TX(3903), q2_61440, get(q2_61440, NM(283), SITE(91658)), get(q2_61440, NM(298), SITE(91659)), Value((-1.0))}), out7_61389);
}
}
}
}
}
for (Walk t135622(({ const Value t135624[] = {get(w_61395, NM(287), SITE(91660)), ({ const Value t135625 = get(ch2_61400, NM(96), SITE(91661)); truthy(t135625) ? t135625 : Value(object()); })}; call(G.backsOf_1749, undefined, t135624, uint32_t(2)); })); t135622.next();) { const Value t135623 = listOf(t135622.now()); Value zr_61441 = element(t135623, 0.0); Value z_61442 = element(t135623, 1.0); Value W6_61443 = element(t135623, 2.0); Value high4_61444 = element(t135623, 3.0); Value only2_61445 = element(t135623, 4.0);
for (Walk t135626(listed({Value((-1.0)), Value(1.0)})); t135626.next();) { Value side7_61446 = t135626.now();
{ Box* X_61447 = box(Value((std::ceil((num(a2_61398) / num(W6_61443))) * num(W6_61443))));
for (bool t135627 = false;; t135627 = true) { if (t135627) { X_61447 = box(X_61447->v); (void)(X_61447->v = add(X_61447->v, W6_61443));
 } if (!less(X_61447->v, b_61399, 0)) break;
{
if (truthy(({ const bool t135635 = ((({ Value t135628 = X_61447->v; less(t135628, get(ch2_61400, NM(467), SITE(91662)), 0); }) || ({ Value t135629 = add(X_61447->v, W6_61443); less(t135629, get(ch2_61400, NM(85), SITE(91663)), 1); })) || (less(z_61442, Value(240.0), 0) && !truthy(({ const Value t135630[] = {({ Value t135631 = X_61447->v; add(t135631, Value((num(W6_61443) / 2.0))); }), Value((num(W6_61443) / 2.0))}; call(free4_61402, undefined, t135630, uint32_t(2)); })))); t135635 ? Value(t135635) : ({ const bool t135634 = (less(side7_61446, Value(0.0), 1) && less(z_61442, Value(140.0), 0)); !t135634 ? Value(t135634) : ({ const Value t135632 = stops2_61394; ({ const Value t135633[] = {Value(function(w9982, "", 1, {Value(reinterpret_cast<uint64_t>(X_61447), 0), W6_61443}, 2))}; invoke(t135632, NM(8), SITE(91664), t135633, uint32_t(1)); }); }); }); }))) {
continue;
}
(void)f9973(made(SHAPE(1589), {TX(203), zr_61441, z_61442, W6_61443, high4_61444, only2_61445, X_61447->v, ({ Value t135638 = (less(side7_61446, Value(0.0), 0) ? X_61447->v : Value((({ Value t135637 = ({ Value t135636 = get(ch2_61400, NM(467), SITE(91665)); add(t135636, get(ch2_61400, NM(85), SITE(91666))); }); (num(t135637) - num(X_61447->v)); }) - num(W6_61443)))); add(t135638, Value((num(W6_61443) / 2.0))); }), side7_61446}), out7_61389);
}
} }
}
}
for (Walk t135639(town2_61393); t135639.next();) { Value t_61449 = t135639.now();
for (Walk t135640(listed({Value((-1.0)), Value(1.0)})); t135640.next();) { Value side7_61450 = t135640.now();
{ Box* X_61451 = box(Value((std::ceil((num(a2_61398) / 50.0)) * 50.0)));
for (bool t135641 = false;; t135641 = true) { if (t135641) { X_61451 = box(X_61451->v); (void)(X_61451->v = add(X_61451->v, Value(50.0)));
 } if (!less(X_61451->v, b_61399, 0)) break;
if (truthy(({ const Value t135648 = ({ const bool t135645 = (({ Value t135642 = X_61451->v; less(t135642, add(get(t_61449, NM(283), SITE(91667)), Value(90.0)), 1); }) && ({ Value t135643 = X_61451->v; less(t135643, Value((num(get(t_61449, NM(85), SITE(91668))) - 140.0)), 0); })); !t135645 ? Value(t135645) : ({ const Value t135644[] = {add(X_61451->v, Value(25.0)), Value(40.0)}; call(free4_61402, undefined, t135644, uint32_t(2)); }); }); !truthy(t135648) ? t135648 : Value((less(side7_61450, Value(0.0), 0) || !truthy(({ const Value t135646 = stops2_61394; ({ const Value t135647[] = {Value(function(w9983, "", 1, {Value(reinterpret_cast<uint64_t>(X_61451), 0)}, 2))}; invoke(t135646, NM(8), SITE(91669), t135647, uint32_t(1)); }); })))); }))) {
{
double X2_61453 = num((less(side7_61450, Value(0.0), 0) ? X_61451->v : Value((({ Value t135650 = ({ Value t135649 = get(t_61449, NM(283), SITE(91670)); add(t135649, get(t_61449, NM(85), SITE(91671))); }); (num(t135650) - num(X_61451->v)); }) - 50.0))));
(void)f9973(made(SHAPE(1590), {TX(2073), X_61451->v, Value(X2_61453), side7_61450, Value(1.0)}), out7_61389);
Value G15_61454 = ({ const Value t135651[] = {w_61395, Value((X2_61453 + 25.0))}; call(G.stalls_2208, undefined, t135651, uint32_t(2)); });
if (truthy(G15_61454)) {
(void)f9973(made(SHAPE(1591), {TX(3344), X_61451->v, Value(X2_61453), side7_61450, G15_61454, Value(1.0)}), out7_61389);
}
}
}
} }
}
}
return undefined;
}
// run9 71853
Value w10063(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value Q_61956 = c.fn->held_()[0]; const Value s2_61943 = c.fn->held_()[1]; const Value T4_61947 = c.fn->held_()[2]; const Value side7_61955 = c.fn->held_()[3]; const Value w_61940 = c.fn->held_()[4]; const Value E2_61948 = c.fn->held_()[5]; const Value hall2_61952 = c.fn->held_()[6];  Value S37_61960 = c[0]; Value z_61961 = c[1]; Value H5_61962 = c[2]; Value X_61963 = c[3]; Value d_61964 = c[4]; Value j_61965 = c[5]; Value off3_61966 = c[6]; Value a0_61967 = c[7]; Value b0_61968 = c[8]; 
{ double e_61969 = 0.0;
for (; ({ double t136674 = e_61969; less(Value(t136674), get(S37_61960, NM(304), SITE(92829)), 0); }); (e_61969 = (e_61969 + 1.0))) {
{
double C3_61970 = (num(X_61963) - ({ double t136675 = (num(d_61964) * e_61969); (t136675 * num(get(S37_61960, NM(323), SITE(92830)))); })); double x02_61971 = (C3_61970 - (num(get(S37_61960, NM(11), SITE(92831))) / 2.0)); double x12_61972 = (C3_61970 + (num(get(S37_61960, NM(11), SITE(92832))) / 2.0));
if ((less(Value(x02_61971), a0_61967, 0) || less(Value(x12_61972), b0_61968, 1))) {
continue;
}
Value f3_61973 = ({ const Value t136676 = Q_61956; ({ const Value t136677[] = {Value((less(d_61964, Value(0.0), 1) ? x12_61972 : x02_61971))}; invoke(t136676, NM(283), SITE(92833), t136677, uint32_t(1)); }); }); Value r_61974 = ({ const Value t136678 = Q_61956; ({ const Value t136679[] = {Value((less(d_61964, Value(0.0), 1) ? x02_61971 : x12_61972))}; invoke(t136678, NM(283), SITE(92834), t136679, uint32_t(1)); }); });
if (((Jmax(num(f3_61973), num(r_61974)) < (num(s2_61943) - 30.0)) || less(Value(Jmin(num(f3_61973), num(r_61974))), add(s2_61943, Value(2400.0)), 1))) {
continue;
}

(void)({ const Value t136680 = self; ({ const Value t136681[] = {S37_61960, f10064(f3_61973, T4_61947, side7_61955, z_61961, w_61940, off3_61966, E2_61948, H5_61962), f10064(r_61974, T4_61947, side7_61955, z_61961, w_61940, off3_61966, E2_61948, H5_61962), Value(e_61969), j_61965, Value((truthy(hall2_61952) ? 8.0 : 0.0))}; invoke(t136680, NM(2486), SITE(92835), t136681, uint32_t(6)); }); });
}
} }
return undefined;
}
// under 71949
Value w10073(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_62047 = c[0]; Value st4_62048 = c[1]; 
Value h4_62049 = ({ const Value t136773 = ({ const Value t136771 = get(t_62047, NM(1356), SITE(92890)); ({ const Value t136772[] = {Value(function(w10074, "", 1, {}, 2))}; invoke(t136771, NM(469), SITE(92891), t136772, uint32_t(1)); }); }); truthy(t136773) ? t136773 : element(get(t_62047, NM(1356), SITE(92892)), 0.0); }); Value key7_62050 = ({ Value t136774 = add(Value(Jround(num(get(t_62047, NM(283), SITE(92893))))), TX(502)); add(t136774, Value(Jround((Jmod(num(get(st4_62048, NM(89), SITE(92894))), 24.0) * 12.0)))); });
if (equal(key7_62050, get(self, NM(341), SITE(92895)))) {
return get(self, NM(1130), SITE(92896));
}
(void)({ const Value t136775 = key7_62050; set(self, NM(341), t136775, SITE(92897)); t136775; });
Value A3_62051 = get(self, NM(1361), SITE(92898));
Box* L2_62052 = box(null);
(void)({ Value t136778 = get(A3_62051, NM(2886), SITE(92899)); Value t136779 = made(SHAPE(1437), {Value(0.0), Value(0.0), Value(1200.0), Value(800.0)}); Value t136780 = get(self, NM(32), SITE(92900)); f1882(t136778, t136779, t136780, made(SHAPE(1605), {get(st4_62048, NM(89), SITE(92901)), ({ const Value t136776 = get(st4_62048, NM(90), SITE(92902)); truthy(t136776) ? t136776 : Value(0.0); }), Value(0.0), Value((num(({ Value t136777 = get(h4_62049, NM(80), SITE(92903)); add(t136777, get(h4_62049, NM(343), SITE(92904))); })) / 2.0)), null, Value(0.5), Value(14.0), Value(1.0), Value(0.0), Value(0.0), Value(function(w10075, "stamp", 1, {Value(reinterpret_cast<uint64_t>(L2_62052), 0)}, 2))})); });
Value z_62053 = ({ const Value t136781 = L2_62052->v; ({ const Value t136782[] = {listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t136781, NM(393), SITE(92905), t136782, uint32_t(1)); }); }); Value m3_62054 = ({ const Value t136783[] = {Value(16.0)}; construct(global(NM(624), SITE(92906)), t136783, uint32_t(1)); });
(void)({ const Value t136784 = listed({listed({Value(255.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(255.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(255.0)})}); ({ const Value t136785[] = {Value(function(w10076, "", 2, {Value(reinterpret_cast<uint64_t>(L2_62052), 0), z_62053, m3_62054}, 2))}; invoke(t136784, NM(12), SITE(92907), t136785, uint32_t(1)); }); });
{ double k_62061 = 0.0;
for (; (k_62061 < 3.0); (k_62061 = (k_62061 + 1.0))) {
(void)({ double t136788 = (12.0 + k_62061); ({ const double t136787 = (num(element(z_62053, k_62061)) / 255.0); put(m3_62054, Value(t136788), Value(t136787)); t136787; }); });
} }
(void)({ const double t136789 = 1.0; put(m3_62054, Value(15.0), Value(t136789)); t136789; });
return ({ const Value t136790 = m3_62054; set(self, NM(1130), t136790, SITE(92908)); t136790; });
}
// kit2 72786
Value w10134(const Call& c) { (void)c;     Value K_62518 = c[0]; Value T4_62519 = c[1]; Value o_62520 = c[2]; 
return ({ const Value t137847 = global(NM(2), SITE(93728)); ({ const Value t137848[] = {f228(K_62518, T4_62519, o_62520), made(SHAPE(519), {K_62518})}; invoke(t137847, NM(542), SITE(93729), t137848, uint32_t(2)); }); });
}
// engadin 74206
Value w10282(const Call& c) { Globals& G = *now_; (void)c;     Value K_63426 = c[0]; Value x_63427 = c[1]; Value y_63428 = c[2]; Value m3_63429 = c[3]; Value o_63430 = c[4]; 
Value r_63431 = Value(function(w10283, "r", 1, {o_63430}, 2)); Value P14_63432 = f228(K_63426, made(SHAPE(33), {x_63427, y_63428, m3_63429, ({ const Value t140232[] = {K_63426}; call(G.near_375, undefined, t140232, uint32_t(1)); }), get(K_63426, NM(365), SITE(95182)), r_63431}), undefined); Value w_63433 = get(o_63430, NM(32), SITE(95183)); double H5_63434 = (8.6 + (2.4 * num(f10283(Value(1.0), o_63430)))); Value wall4_63435 = ({ Value t140233 = listed({listed({Value(232.0), Value(226.0), Value(212.0)}), listed({Value(228.0), Value(208.0), Value(172.0)}), listed({Value(216.0), Value(192.0), Value(170.0)}), listed({Value(224.0), Value(214.0), Value(196.0)})}); element(t140233, double(i32((num(f10283(Value(2.0), o_63430)) * 4.0)) | i32(0.0))); }); Value dark4_63436 = ({ const Value t140234 = wall4_63435; ({ const Value t140235[] = {Value(function(w10284, "", 1, {}, 2))}; invoke(t140234, NM(41), SITE(95184), t140235, uint32_t(1)); }); }); double rise_63437 = (num(w_63433) * 0.2);
(void)({ const Value t140236 = P14_63432; ({ const Value t140237[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(H5_63434)}), listed({Value((num(w_63433) / 2.0)), Value((H5_63434 + rise_63437))}), listed({w_63433, Value(H5_63434)}), listed({w_63433, Value((-0.3))})}), wall4_63435}; invoke(t140236, NM(129), SITE(95185), t140237, uint32_t(2)); }); });
if (less(m3_63429, Value(3.0), 1)) {
{
Value l_63443 = Value(array());
for (Walk t140238(listed({Value(0.35), Value((num(w_63433) - 1.25))})); t140238.next();) { Value a3_63444 = t140238.now();
{ double e_63445 = 0.0;
for (; (e_63445 < ((H5_63434 / 0.9) - 1.0)); (e_63445 = (e_63445 + 1.0))) {
{
(void)({ const Value t140240 = l_63443; ({ const Value t140241[] = {listed({listed({a3_63444, Value((0.3 + (e_63445 * 0.9)))}), listed({add(a3_63444, Value(0.9)), Value((0.3 + (e_63445 * 0.9)))}), listed({add(a3_63444, Value(0.9)), Value((1.2 + (e_63445 * 0.9)))}), listed({a3_63444, Value((1.2 + (e_63445 * 0.9)))}), listed({a3_63444, Value((0.3 + (e_63445 * 0.9)))})}), listed({listed({a3_63444, Value((0.3 + (e_63445 * 0.9)))}), listed({add(a3_63444, Value(0.9)), Value((1.2 + (e_63445 * 0.9)))})})}; invoke(t140240, NM(5), SITE(95186), t140241, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t140242 = P14_63432; ({ const Value t140243[] = {l_63443, dark4_63436, Value(0.8)}; invoke(t140242, NM(372), SITE(95187), t140243, uint32_t(3)); }); });
(void)({ const Value t140244 = P14_63432; ({ const Value t140245[] = {listed({({ const Value t140246 = global(NM(319), SITE(95188)); ({ const Value t140247[] = {made(SHAPE(14), {Value(41.0)}), Value(function(w10285, "", 2, {w_63433, Value(H5_63434)}, 2))}; invoke(t140246, NM(320), SITE(95189), t140247, uint32_t(2)); }); })}), dark4_63436, Value(0.9)}; invoke(t140244, NM(372), SITE(95190), t140245, uint32_t(3)); }); });
(void)({ const Value t140248 = P14_63432; ({ const Value t140249[] = {Value((num(w_63433) / 2.0)), Value((H5_63434 + (rise_63437 * 0.3))), Value(0.75), null}; invoke(t140248, NM(130), SITE(95191), t140249, uint32_t(4)); }); });
(void)({ const Value t140250 = P14_63432; ({ const Value t140251[] = {({ const Value t140252 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t140253[] = {Value(function(w10286, "", 1, {w_63433, Value(H5_63434), Value(rise_63437)}, 2))}; invoke(t140252, NM(41), SITE(95192), t140253, uint32_t(1)); }); }), dark4_63436, Value(0.8)}; invoke(t140250, NM(372), SITE(95193), t140251, uint32_t(3)); }); });
}
}
double nx_63438 = Jmax(3.0, Jround((num(w_63433) / 3.2))); double d_63439 = ((num(w_63433) - 3.0) / nx_63438);
{ double f3_63449 = 0.0;
for (; (f3_63449 < 3.0); (f3_63449 = (f3_63449 + 1.0))) {
{ double e_63450 = 0.0;
for (; (e_63450 < nx_63438); (e_63450 = (e_63450 + 1.0))) {
{
if (truthy(({ const bool t140258 = !truthy(f3_63449); !t140258 ? Value(t140258) : ({ const bool t140257 = (e_63450 == 1.0); t140257 ? Value(t140257) : ({ const bool t140256 = (e_63450 == (nx_63438 - 1.0)); !t140256 ? Value(t140256) : get(o_63430, NM(474), SITE(95194)); }); }); }))) {
continue;
}
double a3_63451 = (1.5 + (d_63439 * (e_63450 + 0.5))); double b_63452 = (1.1 + (f3_63449 * 2.75));
(void)({ const Value t140259 = P14_63432; ({ const Value t140260[] = {listed({listed({Value((a3_63451 - 0.85)), Value((b_63452 - 0.3))}), listed({Value((a3_63451 - 0.85)), Value((b_63452 + 1.35))}), listed({Value((a3_63451 + 0.85)), Value((b_63452 + 1.35))}), listed({Value((a3_63451 + 0.85)), Value((b_63452 - 0.3))})}), listed({Value(240.0), Value(236.0), Value(226.0)}), Value(less(m3_63429, Value(3.0), 1))}; invoke(t140259, NM(129), SITE(95195), t140260, uint32_t(3)); }); });
(void)({ const Value t140261 = P14_63432; ({ const Value t140262[] = {listed({listed({Value((a3_63451 - 0.85)), Value((b_63452 - 0.3))}), listed({Value((a3_63451 - 0.48)), Value(b_63452)}), listed({Value((a3_63451 - 0.48)), Value((b_63452 + 1.05))}), listed({Value((a3_63451 - 0.85)), Value((b_63452 + 1.35))})}), dark4_63436, Value(false)}; invoke(t140261, NM(129), SITE(95196), t140262, uint32_t(3)); }); });
(void)({ const Value t140263 = P14_63432; ({ const Value t140264[] = {Value((a3_63451 - 0.48)), Value(b_63452), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.96), Value(1.05), ({ Value t140266 = ({ Value t140265 = get(o_63430, NM(296), SITE(95197)); add(t140265, Value((f3_63449 * 9.0))); }); add(t140266, Value(e_63450)); })}; invoke(t140263, NM(380), SITE(95198), t140264, uint32_t(9)); }); });
if (truthy(({ const Value t140270 = ({ const Value t140268 = ({ const double t140267 = f3_63449; !truthy(t140267) ? Value(t140267) : Value(less(get(K_63426, NM(445), SITE(95199)), Value(0.3), 0)); }); !truthy(t140268) ? t140268 : Value(less(get(get(K_63426, NM(97), SITE(95200)), NM(389), SITE(95201)), Value(0.1), 1)); }); !truthy(t140270) ? t140270 : Value(less(f10283(Value(({ double t140269 = (20.0 + e_63450); (t140269 + (f3_63449 * 9.0)); })), o_63430), Value(0.5), 0)); }))) {
(void)({ const Value t140271 = P14_63432; ({ const Value t140272[] = {Value((a3_63451 - 0.6)), Value((b_63452 - 0.3)), Value(1.2), Value(0.28), listed({Value(196.0), Value(58.0), Value(60.0)}), Value(false)}; invoke(t140271, NM(259), SITE(95202), t140272, uint32_t(6)); }); });
}
}
} }
} }
double a2_63440 = (1.5 + (d_63439 * 1.5));
(void)({ const Value t140273 = P14_63432; ({ const Value t140274[] = {listed({listed({Value((a2_63440 - 1.3)), Value(0.0)}), listed({Value((a2_63440 - 1.3)), Value(2.1)}), listed({Value((a2_63440 - 0.8)), Value(2.9)}), listed({Value(a2_63440), Value(3.2)}), listed({Value((a2_63440 + 0.8)), Value(2.9)}), listed({Value((a2_63440 + 1.3)), Value(2.1)}), listed({Value((a2_63440 + 1.3)), Value(0.0)})}), listed({Value(112.0), Value(80.0), Value(56.0)})}; invoke(t140273, NM(129), SITE(95203), t140274, uint32_t(2)); }); });
(void)({ const Value t140275 = P14_63432; ({ const Value t140276[] = {listed({listed({listed({Value(a2_63440), Value(0.0)}), listed({Value(a2_63440), Value(3.2)})})}), get(P14_63432, NM(365), SITE(95204)), Value(0.9)}; invoke(t140275, NM(372), SITE(95205), t140276, uint32_t(3)); }); });
(void)({ const Value t140277 = P14_63432; ({ const Value t140278[] = {listed({listed({Value((-1.0)), Value((H5_63434 - (1.0 * 0.4)))}), listed({Value((num(w_63433) / 2.0)), Value(((H5_63434 + rise_63437) + 0.1))}), listed({add(w_63433, Value(1.0)), Value((H5_63434 - 0.4))}), listed({add(w_63433, Value(1.0)), Value(H5_63434)}), listed({Value((num(w_63433) / 2.0)), Value(((H5_63434 + rise_63437) + 0.6))}), listed({Value((-1.0)), Value(H5_63434)})}), ({ const Value t140279 = P14_63432; ({ const Value t140280[] = {listed({Value(128.0), Value(118.0), Value(108.0)})}; invoke(t140279, NM(375), SITE(95206), t140280, uint32_t(1)); }); })}; invoke(t140277, NM(129), SITE(95207), t140278, uint32_t(2)); }); });
if (less(f10283(Value(5.0), o_63430), Value(0.7), 0)) {
(void)({ const Value t140281 = P14_63432; ({ const Value t140282[] = {Value((num(w_63433) * 0.68)), Value((H5_63434 + (rise_63437 * 0.4))), Value(0.8), Value(2.0), listed({Value(214.0), Value(206.0), Value(190.0)})}; invoke(t140281, NM(259), SITE(95208), t140282, uint32_t(5)); }); });
}
if (truthy(get(o_63430, NM(474), SITE(95209)))) {
(void)({ const Value t140283[] = {K_63426, P14_63432, ({ Value t140284 = get(get(G.DIALECT_512, NM(1486), SITE(95210)), NM(2912), SITE(95211)); element(t140284, Jmod((Jmod(num(get(o_63430, NM(496), SITE(95212))), 7.0) + 7.0), 7.0)); }), w_63433, Value(3.5), listed({Value(96.0), Value(72.0), Value(54.0)})}; call(G.sign3_2316, undefined, t140283, uint32_t(6)); });
}
return undefined;
}
// species 78474
Value w10657(const Call& c) { (void)c;     Value r_65115 = c[0]; 
return (less(r_65115, Value(0.5), 0) ? listed({TX(7185), Value(2.0), Value(4.6)}) : (less(r_65115, Value(0.74), 0) ? listed({TX(7006), Value(0.8), Value(1.8)}) : (less(r_65115, Value(0.88), 0) ? listed({TX(7007), Value(0.8), Value(1.6)}) : listed({TX(251), Value(0.7), Value(2.4)}))));
}
// fighter 79110
Value w10694(const Call& c) { (void)c;     Value P14_65275 = c[0]; Value a2_65276 = c[1]; Value b_65277 = c[2]; Value t144523 = c[3]; if (t144523.undef()) t144523 = Value(1.0); Value k_65278 = t144523; Value t144524 = c[4]; if (t144524.undef()) t144524 = Value(0.0); Value up6_65279 = t144524; 
Value R3_65280 = Value(function(w10695, "R3", 2, {a2_65276, up6_65279, k_65278, b_65277}, 2)); Value q2_65281 = listed({Value(132.0), Value(140.0), Value(146.0)});
(void)({ const Value t144525 = P14_65275; ({ const Value t144526[] = {({ const Value t144527 = listed({listed({Value((-8.0)), Value(1.5)}), listed({Value((-6.6)), Value(2.2)}), listed({Value((-3.0)), Value(2.5)}), listed({Value((-1.0)), Value(3.3)}), listed({Value(1.6), Value(3.2)}), listed({Value(3.0), Value(2.6)}), listed({Value(8.6), Value(1.9)}), listed({Value(3.0), Value(1.3)}), listed({Value((-6.0)), Value(1.1)})}); ({ const Value t144528[] = {Value(function(w10696, "", 1, {R3_65280}, 2))}; invoke(t144527, NM(41), SITE(97858), t144528, uint32_t(1)); }); }), q2_65281}; invoke(t144525, NM(129), SITE(97859), t144526, uint32_t(2)); }); });
(void)({ const Value t144529 = P14_65275; ({ const Value t144530[] = {({ const Value t144531 = listed({listed({Value((-7.6)), Value(2.0)}), listed({Value((-8.4)), Value(5.0)}), listed({Value((-6.8)), Value(5.0)}), listed({Value((-4.2)), Value(2.3)})}); ({ const Value t144532[] = {Value(function(w10697, "", 1, {R3_65280}, 2))}; invoke(t144531, NM(41), SITE(97860), t144532, uint32_t(1)); }); }), listed({Value(118.0), Value(126.0), Value(132.0)})}; invoke(t144529, NM(129), SITE(97861), t144530, uint32_t(2)); }); });
(void)({ const Value t144533 = P14_65275; ({ const Value t144534[] = {({ const Value t144535 = listed({listed({Value(0.2), Value(3.2)}), listed({Value(1.4), Value(3.7)}), listed({Value(2.8), Value(3.0)}), listed({Value(2.6), Value(2.6)})}); ({ const Value t144536[] = {Value(function(w10698, "", 1, {R3_65280}, 2))}; invoke(t144535, NM(41), SITE(97862), t144536, uint32_t(1)); }); }), listed({Value(66.0), Value(82.0), Value(92.0)})}; invoke(t144533, NM(129), SITE(97863), t144534, uint32_t(2)); }); });
(void)({ const Value t144537 = P14_65275; ({ const Value t144538[] = {({ const Value t144539 = listed({listed({Value((-5.0)), Value(1.7)}), listed({Value((-6.0)), Value(1.4)}), listed({Value(1.6), Value(1.6)}), listed({Value(2.4), Value(1.8)})}); ({ const Value t144540[] = {Value(function(w10699, "", 1, {R3_65280}, 2))}; invoke(t144539, NM(41), SITE(97864), t144540, uint32_t(1)); }); }), listed({Value(106.0), Value(114.0), Value(120.0)}), Value(false)}; invoke(t144537, NM(129), SITE(97865), t144538, uint32_t(3)); }); });
if (!truthy(up6_65279)) {
for (Walk t144541(listed({listed({Value((-1.6)), Value(0.42)}), listed({Value(4.4), Value(0.32)})})); t144541.next();) { const Value t144542 = listOf(t144541.now()); Value x_65288 = element(t144542, 0.0); Value r_65289 = element(t144542, 1.0);
{
(void)({ const Value t144543 = P14_65275; ({ const Value t144544[] = {listed({listed({({ const Value t144545[] = {x_65288, Value(1.4)}; call(R3_65280, undefined, t144545, uint32_t(2)); }), ({ const Value t144546[] = {x_65288, r_65289}; call(R3_65280, undefined, t144546, uint32_t(2)); })})}), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(Jmax(1.2, ((0.18 * num(get(P14_65275, NM(361), SITE(97866)))) * num(k_65278))))}; invoke(t144543, NM(372), SITE(97867), t144544, uint32_t(3)); }); });
(void)({ const Value t144547 = P14_65275; ({ Arr* t144548 = array(4); spread(t144548, ({ const Value t144549[] = {x_65288, r_65289}; call(R3_65280, undefined, t144549, uint32_t(2)); })); t144548->push(Value((num(r_65289) * num(k_65278)))); t144548->push(listed({Value(44.0), Value(44.0), Value(46.0)})); t144548->push(Value(false)); const Value t144548r = invoke(t144547, NM(130), SITE(97868), t144548->a, uint32_t(t144548->n)); keep(t144548); t144548r; }); });
}
}
}
return undefined;
}
// function 80285
Value w10802(const Call& c) { (void)c;     Value a2_65994 = c[0]; 
return listed({listed({a2_65994, Value(0.0)}), listed({a2_65994, Value(7.0)})});
}
// h4 80869
Value f10878(double j_66407, Value q2_66392, Box* e_66398) { Globals& G = *now_; 
return ({ const Value t147610[] = {get(q2_66392, NM(302), SITE(99748)), e_66398->v, Value((j_66407 + 80.0))}; call(G.hash_28, undefined, t147610, uint32_t(3)); });
}
// chipmunk 81301
Value w10924(const Call& c) { Globals& G = *now_; (void)c;     Value K_66651 = c[0]; Value q2_66652 = c[1]; Value T4_66653 = c[2]; 
double u_66654 = Jmod((num(get(K_66651, NM(90), SITE(100123))) * 0.3), 1.0); double a2_66655 = ((-2.0) + (4.0 * num(({ const Value t148233[] = {Value(u_66654), Value(0.3), Value(0.55)}; call(G.ease_27, undefined, t148233, uint32_t(3)); }))));
Value P14_66656 = f228(K_66651, T4_66653, undefined); double h4_66657 = (((u_66654 > 0.3) && (u_66654 < 0.55)) ? (0.04 * std::fabs(std::sin((num(get(K_66651, NM(90), SITE(100124))) * 20.0)))) : 0.0); double up6_66658 = ((u_66654 > 0.55) ? 0.05 : 0.0);
(void)({ const Value t148234 = T4_66653; ({ const Value t148235[] = {({ Value t148236 = get(T4_66653, NM(0), SITE(100125)); add(t148236, Value((a2_66655 * num(get(T4_66653, NM(361), SITE(100126)))))); }), get(T4_66653, NM(33), SITE(100127)), Value(0.16)}; invoke(t148234, NM(82), SITE(100128), t148235, uint32_t(3)); }); });
(void)({ const Value t148237 = P14_66656; ({ const Value t148238[] = {Value(a2_66655), Value(function(w10925, "", 0, {P14_66656, Value(h4_66657), T4_66653, Value(up6_66658)}, 2))}; invoke(t148237, NM(369), SITE(100129), t148238, uint32_t(2)); }); });
return undefined;
}
// prospector 81458
Value w10943(const Call& c) { Globals& G = *now_; (void)c;     Value K_66745 = c[0]; Value q2_66746 = c[1]; Value T4_66747 = c[2]; 
Value P14_66748 = f228(K_66745, T4_66747, undefined);
(void)({ const Value t148471[] = {P14_66748, Value(5.0), Value(3.2), Value(1.9), listed({Value(214.0), Value(200.0), Value(164.0)})}; call(G.tent_2546, undefined, t148471, uint32_t(5)); });
(void)({ const Value t148472[] = {K_66745, P14_66748, Value((-4.6)), Value(1.4), get(q2_66746, NM(302), SITE(100273))}; call(G.creek_2540, undefined, t148472, uint32_t(5)); });
(void)({ const Value t148473[] = {K_66745, q2_66746, Value((-0.3)), made(SHAPE(1720), {TX(800), Value((-1.0)), Value(2.0), TX(6878), TX(7328)})}; call(G.doer_2539, undefined, t148473, uint32_t(4)); });
(void)({ const Value t148474 = P14_66748; ({ const Value t148475[] = {listed({listed({Value((-1.14)), Value(0.36)}), listed({Value((-0.62)), Value(0.36)}), listed({Value((-0.72)), Value(0.24)}), listed({Value((-1.04)), Value(0.24)})}), listed({Value(120.0), Value(116.0), Value(112.0)})}; invoke(t148474, NM(129), SITE(100274), t148475, uint32_t(2)); }); });
(void)({ const Value t148476 = K_66745; ({ const Value t148477[] = {TX(782), add(get(q2_66746, NM(283), SITE(100275)), Value(2.4)), get(q2_66746, NM(298), SITE(100276)), made(SHAPE(1721), {Value(1.0), TX(7329), Value(0.3), get(K_66745, NM(90), SITE(100277))})}; invoke(t148476, NM(923), SITE(100278), t148477, uint32_t(4)); }); });
(void)({ const Value t148478 = P14_66748; ({ const Value t148479[] = {Value(1.9), Value(1.0), Value(0.8), Value(0.4), listed({Value(176.0), Value(140.0), Value(96.0)})}; invoke(t148478, NM(259), SITE(100279), t148479, uint32_t(5)); }); });
(void)({ const Value t148480 = P14_66748; ({ const Value t148481[] = {listed({listed({listed({Value(1.8), Value(0.9)}), listed({Value(1.9), Value(1.7)})})}), get(P14_66748, NM(365), SITE(100280)), Value(1.0)}; invoke(t148480, NM(372), SITE(100281), t148481, uint32_t(3)); }); });
return undefined;
}
// cropduster 81647
Value w10966(const Call& c) { Globals& G = *now_; (void)c;     Value K_66882 = c[0]; Value q2_66883 = c[1]; Value T4_66884 = c[2]; 
Value D9_66885 = ({ const Value t148783[] = {({ Value t148786 = get(K_66882, NM(90), SITE(100456)); add(t148786, Value((num(({ const Value t148784 = T4_66884; ({ const Value t148785[] = {Value(1.0)}; invoke(t148784, NM(313), SITE(100457), t148785, uint32_t(1)); }); })) * 60.0))); })}; call(G.duster_1553, undefined, t148783, uint32_t(1)); }); Value z_66886 = ({ Value t148787 = get(q2_66883, NM(298), SITE(100458)); add(t148787, get(D9_66885, NM(829), SITE(100459))); }); Value x_66887 = ({ const Value t148788 = K_66882; ({ const Value t148789[] = {({ Value t148790 = get(q2_66883, NM(283), SITE(100460)); add(t148790, get(D9_66885, NM(0), SITE(100461))); }), z_66886}; invoke(t148788, NM(419), SITE(100462), t148789, uint32_t(2)); }); }); Value y_66888 = ({ const Value t148791 = K_66882; ({ const Value t148792[] = {({ Value t148794 = ({ const Value t148793[] = {K_66882, get(q2_66883, NM(283), SITE(100463)), z_66886}; call(G.floorOf_1554, undefined, t148793, uint32_t(3)); }); add(t148794, get(D9_66885, NM(104), SITE(100464))); }), z_66886}; invoke(t148791, NM(420), SITE(100465), t148792, uint32_t(2)); }); }); Value k_66889 = ({ const Value t148795[] = {get(D9_66885, NM(103), SITE(100466)), Value(0.3)}; call(G.broad_1552, undefined, t148795, uint32_t(2)); }); Value P14_66890 = ({ Value t148797 = ({ Obj* t148796 = object(3); copyInto(t148796, T4_66884); t148796->put(NM(0), Value(0.0)); t148796->put(NM(33), Value(0.0)); Value{t148796}; }); f228(K_66882, t148797, made(SHAPE(173), {k_66889})); });
if ((less(x_66887, Value(({ Value t148798 = get(get(K_66882, NM(259), SITE(100467)), NM(0), SITE(100468)); (num(t148798) - (60.0 * num(get(T4_66884, NM(361), SITE(100469))))); })), 0) || less(x_66887, ({ Value t148799 = get(K_66882, NM(422), SITE(100470)); add(t148799, Value((60.0 * num(get(T4_66884, NM(361), SITE(100471)))))); }), 1))) {
return undefined;
}
(void)({ const Value t148800 = get(K_66882, NM(127), SITE(100472)); invoke(t148800, NM(54), SITE(100473), nullptr, uint32_t(0)); });
(void)({ const Value t148801 = get(K_66882, NM(127), SITE(100474)); ({ const Value t148802[] = {x_66887, y_66888}; invoke(t148801, NM(120), SITE(100475), t148802, uint32_t(2)); }); });
(void)({ const Value t148803 = get(K_66882, NM(127), SITE(100476)); ({ const Value t148804[] = {Value(({ double t148805 = (less(k_66889, Value(0.0), 0) ? 1.0 : (-1.0)); (t148805 * num(get(D9_66885, NM(2779), SITE(100477)))); }))}; invoke(t148803, NM(124), SITE(100478), t148804, uint32_t(1)); }); });
if (less(get(D9_66885, NM(1202), SITE(100479)), Value(0.02), 1)) {
{ double e_66891 = 12.0;
for (; (e_66891 > 0.0); (e_66891 = (e_66891 - 1.0))) {
(void)({ Value t148815 = get(K_66882, NM(127), SITE(100480)); Value t148816 = ({ const Value t148807 = P14_66890; ({ const Value t148808[] = {Value(((-4.0) - (e_66891 * 3.4)))}; invoke(t148807, NM(300), SITE(100481), t148808, uint32_t(1)); }); }); Value t148817 = ({ const Value t148809 = P14_66890; ({ const Value t148810[] = {Value(((-0.6) - (e_66891 * 0.06)))}; invoke(t148809, NM(367), SITE(100482), t148810, uint32_t(1)); }); }); double t148818 = ({ double t148811 = (1.0 + (e_66891 * 0.22)); (t148811 * num(get(P14_66890, NM(361), SITE(100483)))); }); Value t148819 = ({ const Value t148812 = K_66882; ({ const Value t148813[] = {get(get(K_66882, NM(97), SITE(100484)), NM(399), SITE(100485)), G.WHITE2_339, Value((0.3 * num(get(get(K_66882, NM(97), SITE(100486)), NM(389), SITE(100487)))))}; invoke(t148812, NM(360), SITE(100488), t148813, uint32_t(3)); }); }); double t148820 = ({ double t148814 = (0.3 * num(get(D9_66885, NM(1202), SITE(100489)))); (t148814 * (1.0 - (e_66891 / 13.0))); }); f191(t148815, t148816, t148817, t148818, t148819, Value(t148820), Value(e_66891)); });
} }
}
(void)({ const Value t148821 = P14_66890; ({ const Value t148822[] = {listed({listed({Value((-5.0)), Value(0.4)}), listed({Value((-4.8)), Value(1.1)}), listed({Value((-1.0)), Value(1.5)}), listed({Value(2.6), Value(1.5)}), listed({Value(4.0), Value(0.9)}), listed({Value(3.8), Value(0.2)}), listed({Value((-1.0)), Value((-0.1))})}), listed({Value(226.0), Value(186.0), Value(60.0)})}; invoke(t148821, NM(129), SITE(100490), t148822, uint32_t(2)); }); });
(void)({ const Value t148823 = P14_66890; ({ const Value t148824[] = {listed({listed({Value((-5.0)), Value(0.8)}), listed({Value((-5.6)), Value(2.4)}), listed({Value((-4.5)), Value(2.4)}), listed({Value((-3.6)), Value(1.1)})}), listed({Value(226.0), Value(186.0), Value(60.0)})}; invoke(t148823, NM(129), SITE(100491), t148824, uint32_t(2)); }); });
(void)({ const Value t148825 = P14_66890; ({ const Value t148826[] = {listed({listed({Value((-0.8)), Value(1.4)}), listed({Value((-0.5)), Value(2.2)}), listed({Value(0.5), Value(2.2)}), listed({Value(1.0), Value(1.45)})}), listed({Value(80.0), Value(98.0), Value(108.0)})}; invoke(t148825, NM(129), SITE(100492), t148826, uint32_t(2)); }); });
(void)({ const Value t148827 = P14_66890; ({ const Value t148828[] = {Value((-1.6)), Value(0.1), Value(3.6), Value(0.24), listed({Value(206.0), Value(90.0), Value(50.0)})}; invoke(t148827, NM(259), SITE(100493), t148828, uint32_t(5)); }); });
(void)({ const Value t148829 = P14_66890; ({ const Value t148830[] = {Value(1.4), Value((-0.5)), Value(0.36), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t148829, NM(130), SITE(100494), t148830, uint32_t(4)); }); });
(void)({ const Value t148831 = P14_66890; ({ const Value t148832[] = {Value(4.15), Value(0.6), Value(0.08), Value(1.3), ({ const Value t148833 = K_66882; ({ const Value t148834[] = {get(get(K_66882, NM(97), SITE(100495)), NM(287), SITE(100496)), Value(0.35)}; invoke(t148833, NM(359), SITE(100497), t148834, uint32_t(2)); }); }), Value(false)}; invoke(t148831, NM(374), SITE(100498), t148832, uint32_t(6)); }); });
(void)({ const Value t148835 = get(K_66882, NM(127), SITE(100499)); invoke(t148835, NM(61), SITE(100500), nullptr, uint32_t(0)); });
return undefined;
}
// function 82015
Value w10997(const Call& c) { (void)c;     Value u_67108 = c[0]; 
return listed({Value(((-17.0) + (34.0 * num(u_67108)))), Value((6.0 + (19.0 * std::sin((M_PI * num(u_67108))))))});
}
// function 82218
Value w11018(const Call& c) { (void)c;   const Value K_67235 = c.fn->held_()[0]; const Value i_67236 = c.fn->held_()[1];  Value X_67247 = c[0]; 
return Value((num(({ const Value t149830 = get(K_67235, NM(287), SITE(101099)); ({ const Value t149831[] = {X_67247, get(i_67236, NM(298), SITE(101100))}; invoke(t149830, NM(6), SITE(101101), t149831, uint32_t(2)); }); })) - 2.4));
}
// mopane 83190
Value w11083(const Call& c) { Globals& G = *now_; (void)c;     Value s2_67589 = c[0]; 
Value L2_67591 = Value(array()); Value W6_67592 = Value(array());
{ double i_67594 = 0.0;
for (; (i_67594 < 5.0); (i_67594 = (i_67594 + 1.0))) {
{
double a2_67595 = ((-0.7) + ((1.4 * i_67594) / 4.0)); double x_67596 = (std::sin(a2_67595) * 0.6); double y_67597 = (0.5 + ((0.34 * std::cos(a2_67595)) * num(f11084((3.0 + i_67594), s2_67589))));
(void)({ const Value t150412 = W6_67592; ({ const Value t150413[] = {({ const Value t150414[] = {Value(0.0), Value(0.0), Value((x_67596 * 0.8)), Value(y_67597), Value(0.016), Value(0.008)}; call(G.stick3_2588, undefined, t150414, uint32_t(6)); })}; invoke(t150412, NM(5), SITE(101396), t150413, uint32_t(1)); }); });
(void)({ const Value t150415 = L2_67591; ({ const Value t150416[] = {({ const Value t150417[] = {Value(({ double t150418 = (num(s2_67589) * 5.0); (t150418 + i_67594); })), Value(x_67596), Value((y_67597 + 0.1)), Value(0.24), Value((0.22 + (0.05 * num(f11084((9.0 + i_67594), s2_67589))))), Value(12.0), Value(0.2)}; call(G.lobe_2589, undefined, t150417, uint32_t(7)); })}; invoke(t150415, NM(5), SITE(101397), t150416, uint32_t(1)); }); });
}
} }
return ({ const Value t150419[] = {({ const Value t150420[] = {L2_67591, W6_67592}; call(G.many3_2587, undefined, t150420, uint32_t(2)); }), G.ball2_2593}; call(G.far4_2591, undefined, t150419, uint32_t(2)); });
}
// function 83264
Value w11105(const Call& c) { Globals& G = *now_; (void)c;     Value s2_67662 = c[0]; 
return ({ const Value t150498[] = {add(s2_67662, Value(60.0)), made(SHAPE(1733), {Value(0.2), Value(0.48), Value(7.0)})}; call(G.round7_2595, undefined, t150498, uint32_t(2)); });
}
// gnus 83594
Value w11149(const Call& c) { Globals& G = *now_; (void)c;     Value K_67816 = c[0]; Value q2_67817 = c[1]; Value T4_67818 = c[2]; 
(void)({ Value t150719 = (less(({ const Value t150716 = T4_67818; ({ const Value t150717[] = {Value(2.0)}; invoke(t150716, NM(313), SITE(101518), t150717, uint32_t(1)); }); }), Value(0.4), 0) ? listed({TX(7408), TX(7408), TX(1359)}) : TX(7408)); f3421(K_67816, q2_67817, T4_67818, t150719, ({ const Value t150718[] = {T4_67818, Value(1.0), Value(5.0), Value(10.0)}; call(G.some_2631, undefined, t150718, uint32_t(4)); }), 34.0, undefined); });
return undefined;
}
// rocks2 84192
Value w11247(const Call& c) { Globals& G = *now_; (void)c;     Value K_68273 = c[0]; Value P14_68274 = c[1]; Value mat5_68275 = c[2]; Value l_68276 = c[3]; Value s2_68277 = c[4]; Value t151956 = c[5]; if (t151956.undef()) t151956 = listed({Value(170.0), Value(130.0), Value(104.0)}); Value col_68278 = t151956; 
for (Walk t151957(l_68276); t151957.next();) { const Value t151958 = listOf(t151957.now()); Value x_68279 = element(t151958, 0.0); Value y_68280 = element(t151958, 1.0); Value r_68281 = element(t151958, 2.0); Value t151959 = element(t151958, 3.0); if (t151959.undef()) t151959 = Value(0.8); Value k_68282 = t151959;
{
double n3_68283 = 11.0; Value g_68284 = Value(array());
{ double e_68285 = 0.0;
for (; (e_68285 < n3_68283); (e_68285 = (e_68285 + 1.0))) {
{
double a2_68286 = ({ double t151961 = (e_68285 / n3_68283); (t151961 * G.TAU48_2617); }); double q2_68287 = (num(r_68281) * (0.9 + (0.2 * num(({ const Value t151962[] = {s2_68277, Value(e_68285), Value(Jround(({ double t151963 = (num(x_68279) * 7.0); (t151963 + (num(y_68280) * 13.0)); })))}; call(G.hash_28, undefined, t151962, uint32_t(3)); })))));
(void)({ const Value t151964 = g_68284; ({ const Value t151965[] = {listed({add(x_68279, Value((std::cos(a2_68286) * q2_68287))), Value(Jmax((-0.2), num(add(y_68280, Value(((std::sin(a2_68286) * q2_68287) * num(k_68282)))))))})}; invoke(t151964, NM(5), SITE(102308), t151965, uint32_t(1)); }); });
}
} }
(void)({ const Value t151966 = P14_68274; ({ const Value t151967[] = {g_68284, ({ const Value t151968[] = {({ const Value t151969 = K_68273; ({ const Value t151970[] = {col_68278, listed({Value(120.0), Value(92.0), Value(84.0)}), Value((0.4 * num(({ const Value t151971[] = {s2_68277, Value(Jround(({ double t151972 = (num(x_68279) * 5.0); (t151972 + (num(r_68281) * 9.0)); })))}; call(G.hash_28, undefined, t151971, uint32_t(2)); }))))}; invoke(t151969, NM(360), SITE(102309), t151970, uint32_t(3)); }); })}; call(mat5_68275, undefined, t151968, uint32_t(1)); })}; invoke(t151966, NM(129), SITE(102310), t151967, uint32_t(2)); }); });
(void)({ const Value t151973 = P14_68274; ({ const Value t151974[] = {listed({listed({add(x_68279, Value((num(r_68281) * 0.15))), add(y_68280, Value(((num(r_68281) * 0.75) * num(k_68282))))}), listed({add(x_68279, Value((num(r_68281) * 0.7))), add(y_68280, Value(((num(r_68281) * 0.55) * num(k_68282))))}), listed({add(x_68279, Value((num(r_68281) * 0.95))), y_68280}), listed({add(x_68279, Value((num(r_68281) * 0.7))), Value(Jmax((-0.2), (num(y_68280) - ((num(r_68281) * 0.6) * num(k_68282)))))}), listed({add(x_68279, Value((num(r_68281) * 0.1))), Value(Jmax((-0.2), (num(y_68280) - ((num(r_68281) * 0.8) * num(k_68282)))))}), listed({add(x_68279, Value((num(r_68281) * 0.45))), y_68280})}), ({ const Value t151975 = K_68273; ({ const Value t151976[] = {G.BLACK14_2620, Value(0.15)}; invoke(t151975, NM(359), SITE(102311), t151976, uint32_t(2)); }); }), Value(false)}; invoke(t151973, NM(129), SITE(102312), t151974, uint32_t(3)); }); });
}
}
return undefined;
}
// kopje 84229
Value w11250(const Call& c) { Globals& G = *now_; (void)c;     Value K_68312 = c[0]; Value i_68313 = c[1]; Value T4_68314 = c[2]; 
if (!truthy(({ const Value t152021[] = {K_68312, i_68313, Value((-40.0)), Value(40.0)}; call(G.wide2_2651, undefined, t152021, uint32_t(4)); }))) {
return undefined;
}
Value P14_68315 = ({ const Value t152022[] = {K_68312, i_68313, T4_68314}; call(G.at5_2650, undefined, t152022, uint32_t(3)); }); double k_68316 = (1.0 + (0.8 * num(({ const Value t152023 = T4_68314; ({ const Value t152024[] = {Value(1.0)}; invoke(t152023, NM(313), SITE(102344), t152024, uint32_t(1)); }); })))); Value l_68317 = Value(array());
{ double e_68319 = 0.0;
for (; (e_68319 < 13.0); (e_68319 = (e_68319 + 1.0))) {
{
double u_68320 = ((num(({ const Value t152026 = T4_68314; ({ const Value t152027[] = {Value((10.0 + e_68319))}; invoke(t152026, NM(313), SITE(102345), t152027, uint32_t(1)); }); })) * 2.0) - 1.0); double y_68321 = (((1.0 - std::fabs(u_68320)) * 13.0) * num(({ const Value t152028 = T4_68314; ({ const Value t152029[] = {Value((30.0 + e_68319))}; invoke(t152028, NM(313), SITE(102346), t152029, uint32_t(1)); }); })));
(void)({ const Value t152030 = l_68317; ({ const Value t152031[] = {listed({Value(((u_68320 * 17.0) * k_68316)), Value(y_68321), Value((((2.4 + (3.6 * num(({ const Value t152032 = T4_68314; ({ const Value t152033[] = {Value((50.0 + e_68319))}; invoke(t152032, NM(313), SITE(102347), t152033, uint32_t(1)); }); })))) * k_68316) * (1.0 - (0.3 * std::fabs(u_68320)))))})}; invoke(t152030, NM(5), SITE(102348), t152031, uint32_t(1)); }); });
}
} }
(void)({ const Value t152034 = l_68317; ({ const Value t152035[] = {listed({Value(0.0), Value(3.0), Value((6.0 * k_68316))}), listed({Value(((-6.0) * k_68316)), Value(1.6), Value((4.6 * k_68316))}), listed({Value((7.0 * k_68316)), Value(1.8), Value((5.0 * k_68316))}), listed({Value((0.9 * k_68316)), Value((7.6 * k_68316)), Value((3.4 * k_68316)), Value(0.9)})}; invoke(t152034, NM(5), SITE(102349), t152035, uint32_t(4)); }); });
double top2_68318 = num(({ const Value t152036 = global(NM(39), SITE(102350)); ({ Arr* t152037 = array(1); spread(t152037, ({ const Value t152038 = l_68317; ({ const Value t152039[] = {Value(function(w11251, "", 1, {Value(k_68316)}, 2))}; invoke(t152038, NM(41), SITE(102351), t152039, uint32_t(1)); }); })); const Value t152037r = invoke(t152036, NM(412), SITE(102352), t152037->a, uint32_t(t152037->n)); keep(t152037); t152037r; }); }));
(void)({ const Value t152040 = l_68317; ({ const Value t152041[] = {listed({Value(k_68316), Value((top2_68318 + (2.0 * k_68316))), Value((2.4 * k_68316)), Value(0.95)})}; invoke(t152040, NM(5), SITE(102353), t152041, uint32_t(1)); }); });
(void)({ const Value t152042 = l_68317; ({ const Value t152043[] = {Value(function(w11252, "", 2, {}, 2))}; invoke(t152042, NM(21), SITE(102354), t152043, uint32_t(1)); }); });
(void)({ const Value t152044[] = {K_68312, P14_68315, get(T4_68314, NM(366), SITE(102355)), l_68317, get(i_68313, NM(296), SITE(102356))}; call(G.rocks2_2655, undefined, t152044, uint32_t(5)); });
(void)({ double t152045 = (num(get(i_68313, NM(283), SITE(102357))) - (9.0 * k_68316)); double t152046 = (num(get(i_68313, NM(298), SITE(102358))) - 2.0); Value t152047 = get(i_68313, NM(296), SITE(102359)); f3420(K_68312, TX(7449), Value(t152045), Value(t152046), Value(8.0), t152047, get(T4_68314, NM(366), SITE(102360)), undefined, undefined); });
(void)({ Value t152048 = add(get(i_68313, NM(283), SITE(102361)), Value((13.0 * k_68316))); double t152049 = (num(get(i_68313, NM(298), SITE(102362))) - 3.0); Value t152050 = get(i_68313, NM(296), SITE(102363)); f3420(K_68312, TX(7450), t152048, Value(t152049), Value(3.0), t152050, get(T4_68314, NM(366), SITE(102364)), undefined, undefined); });
if (less(({ const Value t152051 = T4_68314; ({ const Value t152052[] = {Value(4.0)}; invoke(t152051, NM(313), SITE(102365), t152052, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t152053[] = {K_68312, ({ const Value t152054[] = {K_68312, get(i_68313, NM(296), SITE(102366)), Value(0.0)}; call(G.day10_2613, undefined, t152054, uint32_t(3)); }), Value(function(w11253, "", 0, {K_68312, i_68313, P14_68315, Value(top2_68318), Value(k_68316)}, 2))}; call(G.show_2615, undefined, t152053, uint32_t(3)); });
}
return undefined;
}
// function 84793
Value w11311(const Call& c) { (void)c;   const double x_68665 = num(c.fn->held_()[0]); const double w_68667 = num(c.fn->held_()[1]); const double h4_68666 = num(c.fn->held_()[2]);  Value u_68668 = c[0]; 
return listed({listed({Value((x_68665 - (w_68667 * 0.84))), Value((h4_68666 * num(u_68668)))}), listed({Value((x_68665 + (w_68667 * 0.74))), Value((h4_68666 * (num(u_68668) - 0.02)))})});
}
// plain3 86147
Value w11454(const Call& c) { Globals& G = *now_; (void)c;     Value X_69203 = c[0]; Value z_69204 = c[1]; Value base9_69205 = c[2]; Value k_69206 = c[3]; Value sd_69207 = c[4]; 
double n3_69208 = ({ double t154759 = (num(({ const Value t154757[] = {sd_69207, k_69206, Value((num(X_69203) / ((num(z_69204) * 0.4) + 220.0)))}; call(G.noise_29, undefined, t154757, uint32_t(3)); })) * 0.7); (t154759 + (num(({ const Value t154758[] = {sd_69207, add(k_69206, Value(40.0)), Value((num(X_69203) / ((num(z_69204) * 0.14) + 60.0)))}; call(G.noise_29, undefined, t154758, uint32_t(3)); })) * 0.3)); }); double r_69209 = (1.06 - Jhypot(num(({ const Value t154760[] = {sd_69207, add(k_69206, Value(100.0)), Value((num(X_69203) / ((num(z_69204) * 0.3) + 800.0)))}; call(G.noise_29, undefined, t154760, uint32_t(3)); })), 0.16));
return Value(({ double t154761 = ((num(base9_69205) - 0.8) + ((Jmin(num(z_69204), 900.0) * 0.004) * n3_69208)); (t154761 + (less(z_69204, Value(5000.0), 0) ? 0.0 : ((less(z_69204, Value(9000.0), 0) ? 90.0 : (less(z_69204, Value(20000.0), 0) ? 330.0 : 720.0)) * ((0.2 + ((0.6 * r_69209) * r_69209)) + (0.3 * n3_69208))))); }));
}
// function 86918
Value w11473(const Call& c) { (void)c;   const double a2_69372 = num(c.fn->held_()[0]);  Value q2_69373 = c[0]; 
return listed({listed({add(Value(a2_69372), q2_69373), Value(3.9)}), listed({add(Value(a2_69372), q2_69373), Value(5.6)})});
}
// H5 86989
Value f11481(Value X_69425, Value K_69418, Value i_69419) { 
return ({ const Value t155482 = get(K_69418, NM(287), SITE(104533)); ({ const Value t155483[] = {X_69425, get(i_69419, NM(298), SITE(104534))}; invoke(t155482, NM(6), SITE(104535), t155483, uint32_t(2)); }); });
}
Value w11481(const Call& c) { (void)c; const Value K_69418 = c.fn->held_()[0]; const Value i_69419 = c.fn->held_()[1]; return Value(f11481(c[0], K_69418, i_69419)); }
// scooterpark 87699
Value w11541(const Call& c) { Globals& G = *now_; (void)c;     Value K_69952 = c[0]; Value q2_69953 = c[1]; Value T4_69954 = c[2]; 
{ double j_69956 = 1.0;
for (; (j_69956 >= 0.0); (j_69956 = (j_69956 - 1.0))) {
{ double e_69957 = 0.0;
for (; (e_69957 < 14.0); (e_69957 = (e_69957 + 1.0))) {
if (less(({ const Value t157041 = T4_69954; ({ const Value t157042[] = {Value(({ double t157043 = (20.0 + e_69957); (t157043 + (j_69956 * 20.0)); }))}; invoke(t157041, NM(313), SITE(105477), t157042, uint32_t(1)); }); }), Value(0.92), 0)) {
{
const Value t157048 = listOf(({ const Value t157044[] = {K_69952, ({ Value t157046 = ({ Value t157045 = get(q2_69953, NM(283), SITE(105478)); add(t157045, Value(((e_69957 - 6.0) * 0.86))); }); add(t157046, Value((j_69956 * 0.3))); }), ({ Value t157047 = get(q2_69953, NM(298), SITE(105479)); add(t157047, Value((j_69956 * 1.9))); })}; call(G.foot3_1608, undefined, t157044, uint32_t(3)); })); Value x_69958 = element(t157048, 0.0); Value y_69959 = element(t157048, 1.0); Value m3_69960 = element(t157048, 2.0);
(void)({ const Value t157049[] = {({ const Value t157050[] = {K_69952, x_69958, y_69959, m3_69960, get(T4_69954, NM(365), SITE(105480))}; call(G.pen3_1566, undefined, t157050, uint32_t(5)); }), Value(std::fabs(({ double t157052 = ({ double t157051 = (num(get(q2_69953, NM(302), SITE(105481))) * 3.0); (t157051 + (e_69957 * 5.0)); }); (t157052 + j_69956); }))), get(T4_69954, NM(74), SITE(105482))}; call(G.rear_1622, undefined, t157049, uint32_t(3)); });
}
}
} }
} }
(void)({ const Value t157053 = K_69952; ({ const Value t157054[] = {Value((num(get(q2_69953, NM(283), SITE(105483))) - 6.8)), get(q2_69953, NM(298), SITE(105484)), ({ Obj* t157055 = object(5); copyInto(t157055, ({ const Value t157056 = K_69952; ({ const Value t157057[] = {get(q2_69953, NM(302), SITE(105485))}; invoke(t157056, NM(466), SITE(105486), t157057, uint32_t(1)); }); })); t157055->put(NM(116), TX(1227)); t157055->put(NM(121), Value(1.0)); t157055->put(NM(183), Value(1.0)); t157055->put(NM(168), TX(7514)); Value{t157055}; })}; invoke(t157053, NM(312), SITE(105487), t157054, uint32_t(3)); }); });
Value P14_69955 = ({ const Value t157058[] = {K_69952, Value(({ Value t157059 = get(T4_69954, NM(0), SITE(105488)); (num(t157059) - (7.6 * num(get(T4_69954, NM(361), SITE(105489))))); })), get(T4_69954, NM(33), SITE(105490)), get(T4_69954, NM(361), SITE(105491)), get(T4_69954, NM(365), SITE(105492))}; call(G.pen3_1566, undefined, t157058, uint32_t(5)); });
(void)({ const Value t157060 = P14_69955; ({ const Value t157061[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})})}), get(T4_69954, NM(365), SITE(105493)), Value(1.2)}; invoke(t157060, NM(372), SITE(105494), t157061, uint32_t(3)); }); });
(void)({ const Value t157062 = P14_69955; ({ const Value t157063[] = {listed({listed({Value((-1.3)), Value(2.2)}), listed({Value(0.0), Value(2.9)}), listed({Value(1.3), Value(2.2)})}), ({ const Value t157064 = T4_69954; ({ const Value t157065[] = {listed({Value(206.0), Value(74.0), Value(62.0)})}; invoke(t157064, NM(74), SITE(105495), t157065, uint32_t(1)); }); })}; invoke(t157062, NM(129), SITE(105496), t157063, uint32_t(2)); }); });
return undefined;
}
// function 89155
Value w11663(const Call& c) { Globals& G = *now_; (void)c;   const double n3_70779 = num(c.fn->held_()[0]); const Value K_70773 = c.fn->held_()[1]; const Value q2_70774 = c.fn->held_()[2]; const double dir_70776 = num(c.fn->held_()[3]); const Value u_70777 = c.fn->held_()[4]; const Value T4_70775 = c.fn->held_()[5];   
{ double j_70785 = 0.0;
for (; (j_70785 < n3_70779); (j_70785 = (j_70785 + 1.0))) {
(void)({ const Value t159385 = K_70773; ({ const Value t159386[] = {TX(1168), ({ Value t159387 = get(q2_70774, NM(283), SITE(106865)); add(t159387, Value((dir_70776 * (num(u_70777) - (j_70785 * 3.0))))); }), ({ Value t159388 = get(q2_70774, NM(298), SITE(106866)); add(t159388, Value((Jmod(j_70785, 2.0) * 1.1))); }), made(SHAPE(1807), {Value(dir_70776), Value(({ double t159389 = (num(u_70777) * 1.6); (t159389 + j_70785); })), ({ Value t159390 = get(K_70773, NM(90), SITE(106867)); add(t159390, Value(j_70785)); }), ({ Value t159392 = listed({TX(7512), TX(7251), TX(7536)}); element(t159392, Jmod(double(i32(num(({ double t159391 = j_70785; add(Value(t159391), get(q2_70774, NM(302), SITE(106868))); }))) & i32(255.0)), 3.0)); }), TX(7513)})}; invoke(t159385, NM(923), SITE(106869), t159386, uint32_t(4)); }); });
} }
double X_70780 = (({ Value t159393 = get(q2_70774, NM(283), SITE(106870)); (num(t159393) - (dir_70776 * ((n3_70779 * 3.0) - num(u_70777)))); }) - (dir_70776 * 0.4));
(void)({ const Value t159394 = K_70773; ({ const Value t159395[] = {Value(X_70780), Value((num(get(q2_70774, NM(298), SITE(106871))) - 0.3)), ({ Obj* t159396 = object(4); copyInto(t159396, ({ const Value t159397 = K_70773; ({ const Value t159398[] = {get(q2_70774, NM(302), SITE(106872))}; invoke(t159397, NM(466), SITE(106873), t159398, uint32_t(1)); }); })); t159396->put(NM(121), Value(dir_70776)); t159396->put(NM(93), Value((num(u_70777) * 4.2))); t159396->put(NM(10), TX(945)); Value{t159396}; })}; invoke(t159394, NM(312), SITE(106874), t159395, uint32_t(3)); }); });
const Value t159400 = listOf(({ const Value t159399[] = {K_70773, Value(X_70780), Value((num(get(q2_70774, NM(298), SITE(106875))) - 0.3))}; call(G.foot3_1608, undefined, t159399, uint32_t(3)); })); Value x_70781 = element(t159400, 0.0); Value y_70782 = element(t159400, 1.0); Value m3_70783 = element(t159400, 2.0); Value P14_70784 = ({ const Value t159401[] = {K_70773, x_70781, y_70782, m3_70783, get(T4_70775, NM(365), SITE(106876)), Value(dir_70776)}; call(G.pen3_1566, undefined, t159401, uint32_t(6)); });
(void)({ const Value t159402 = P14_70784; ({ const Value t159403[] = {listed({listed({Value((-0.38)), Value(1.64)}), listed({Value(0.0), Value(2.02)}), listed({Value(0.38), Value(1.64)})}), ({ const Value t159404 = T4_70775; ({ const Value t159405[] = {listed({Value(196.0), Value(164.0), Value(104.0)})}; invoke(t159404, NM(74), SITE(106877), t159405, uint32_t(1)); }); })}; invoke(t159402, NM(129), SITE(106878), t159403, uint32_t(2)); }); });
return undefined;
}
// griot 89164
Value w11664(const Call& c) { Globals& G = *now_; (void)c;     Value K_70786 = c[0]; Value q2_70787 = c[1]; Value T4_70788 = c[2]; 
Value P14_70789 = ({ const Value t159406[] = {K_70786, get(T4_70788, NM(0), SITE(106879)), get(T4_70788, NM(33), SITE(106880)), get(T4_70788, NM(361), SITE(106881)), get(T4_70788, NM(365), SITE(106882))}; call(G.pen3_1566, undefined, t159406, uint32_t(5)); }); Value f3_70790 = get(T4_70788, NM(74), SITE(106883));
(void)({ const Value t159407 = K_70786; ({ const Value t159408[] = {get(q2_70787, NM(283), SITE(106884)), get(q2_70787, NM(298), SITE(106885)), ({ Obj* t159409 = object(4); copyInto(t159409, ({ const Value t159410 = K_70786; ({ const Value t159411[] = {get(q2_70787, NM(302), SITE(106886))}; invoke(t159410, NM(466), SITE(106887), t159411, uint32_t(1)); }); })); t159409->put(NM(94), TX(877)); t159409->put(NM(649), TX(1055)); t159409->put(NM(121), Value(1.0)); Value{t159409}; })}; invoke(t159407, NM(312), SITE(106888), t159408, uint32_t(3)); }); });
(void)({ const Value t159412 = P14_70789; ({ const Value t159413[] = {Value(0.46), Value(0.72), Value(0.27), ({ const Value t159414[] = {listed({Value(196.0), Value(142.0), Value(82.0)})}; call(f3_70790, undefined, t159414, uint32_t(1)); })}; invoke(t159412, NM(130), SITE(106889), t159413, uint32_t(4)); }); });
(void)({ const Value t159415 = P14_70789; ({ const Value t159416[] = {listed({listed({listed({Value(0.42), Value(0.7)}), listed({Value(0.3), Value(1.62)})})}), ({ const Value t159417[] = {listed({Value(112.0), Value(80.0), Value(56.0)})}; call(f3_70790, undefined, t159417, uint32_t(1)); }), Value(Jmax(1.4, (0.08 * num(get(T4_70788, NM(361), SITE(106890))))))}; invoke(t159415, NM(372), SITE(106891), t159416, uint32_t(3)); }); });
if (less(get(T4_70788, NM(361), SITE(106892)), Value(5.0), 1)) {
(void)({ const Value t159418 = P14_70789; ({ const Value t159419[] = {listed({listed({listed({Value(0.5), Value(0.74)}), listed({Value(0.36), Value(1.4)})}), listed({listed({Value(0.54), Value(0.74)}), listed({Value(0.36), Value(1.52)})})}), ({ const Value t159420 = K_70786; ({ const Value t159421[] = {G.WHITE25_2737, Value(0.7)}; invoke(t159420, NM(359), SITE(106893), t159421, uint32_t(2)); }); }), Value(0.6)}; invoke(t159418, NM(372), SITE(106894), t159419, uint32_t(3)); }); });
}
{ double j_70791 = 0.0;
for (; (j_70791 < 4.0); (j_70791 = (j_70791 + 1.0))) {
(void)({ const Value t159423 = K_70786; ({ const Value t159424[] = {({ Value t159425 = add(get(q2_70787, NM(283), SITE(106895)), Value(1.8)); add(t159425, Value((j_70791 * 0.7))); }), ({ Value t159426 = get(q2_70787, NM(298), SITE(106896)); add(t159426, Value((double(i32(j_70791) & i32(1.0)) * 0.5))); }), ({ Obj* t159427 = object(4); copyInto(t159427, ({ const Value t159428 = K_70786; ({ const Value t159429[] = {({ Value t159430 = add(get(q2_70787, NM(302), SITE(106897)), Value(3.0)); add(t159430, Value(j_70791)); })}; invoke(t159428, NM(466), SITE(106898), t159429, uint32_t(1)); }); })); t159427->put(NM(88), Value((0.62 + (0.1 * Jmod(j_70791, 3.0))))); t159427->put(NM(121), Value((-1.0))); t159427->put(NM(94), ((std::sin(({ double t159431 = (num(get(K_70786, NM(90), SITE(106899))) * 3.0); (t159431 + j_70791); })) > 0.2) ? TX(970) : TX(208))); Value{t159427}; })}; invoke(t159423, NM(312), SITE(106900), t159424, uint32_t(3)); }); });
} }
return undefined;
}
// strand 89313
Value w11692(const Call& c) { Globals& G = *now_; (void)c;     Value X_70954 = c[0]; Value z_70955 = c[1]; Value base9_70956 = c[2]; Value k_70957 = c[3]; Value sd_70958 = c[4]; 
return (less(z_70955, Value(45.0), 0) ? base9_70956 : ({ const Value t159713[] = {base9_70956, Value((1.4 + (0.8 * num(({ const Value t159714[] = {sd_70958, k_70957, X_70954, z_70955}; call(G.roll2_2785, undefined, t159714, uint32_t(4)); }))))), Value(Jpow(num(({ const Value t159715[] = {z_70955, Value(45.0), Value(92.0)}; call(G.ease_27, undefined, t159715, uint32_t(3)); })), 0.6))}; call(G.mix_25, undefined, t159713, uint32_t(3)); }));
}
// function 90697
Value w11761(const Call& c) { (void)c;   const Value K_71091 = c.fn->held_()[0]; const Value S37_71088 = c.fn->held_()[1];  Value e_71092 = c[0]; 
double a2_71093 = ({ double t159988 = ({ double t159987 = (num(get(K_71091, NM(90), SITE(107183))) * 0.7); (t159987 * num(get(S37_71088, NM(901), SITE(107184)))); }); (t159988 + ((num(e_71092) * M_PI) / 3.0)); });
return listed({listed({Value(((-0.25) - (0.32 * std::cos(a2_71093)))), Value((1.55 - (0.32 * std::sin(a2_71093))))}), listed({Value(((-0.25) + (0.32 * std::cos(a2_71093)))), Value((1.55 + (0.32 * std::sin(a2_71093))))})});
}
// isTown 90802
Value w11779(const Call& c) { (void)c;     Value K_71140 = c[0]; Value X_71141 = c[1]; Value t160162 = c[2]; if (t160162.undef()) t160162 = Value(45.0); Value e_71142 = t160162; 
return ({ const Value t160163 = get(K_71140, NM(346), SITE(107294)); ({ const Value t160164[] = {Value(function(w11780, "", 1, {X_71141, e_71142}, 2))}; invoke(t160163, NM(469), SITE(107295), t160164, uint32_t(1)); }); });
}
// condos 92772
Value w11925(const Call& c) { Globals& G = *now_; (void)c;     Value K_71805 = c[0]; Value i_71806 = c[1]; Value T4_71807 = c[2]; 
const Value t161588 = T4_71807; needObject(t161588); Value r_71808 = get(t161588, NM(313), SITE(108100)); const Value t161589 = K_71805; needObject(t161589); Value c2_71809 = get(t161589, NM(127), SITE(108101)); Value css11_71810 = get(t161589, NM(359), SITE(108102)); Value L2_71811 = get(t161589, NM(97), SITE(108103)); Value m3_71812 = get(T4_71807, NM(361), SITE(108104)); Value P14_71813 = ({ const Value t161590[] = {K_71805, i_71806, T4_71807}; call(G.begin2_2871, undefined, t161590, uint32_t(3)); }); Value l_71814 = Value(array());
{ double e_71815 = 0.0;
for (; (e_71815 < 11.0); (e_71815 = (e_71815 + 1.0))) {
{
double h4_71816 = ({ double t161593 = (26.0 + (92.0 * Jpow(num(({ const Value t161592[] = {get(i_71806, NM(296), SITE(108105)), Value(e_71815), Value(1.0)}; call(G.hash_28, undefined, t161592, uint32_t(3)); })), 1.4))); (t161593 * (1.0 - (0.05 * std::fabs((e_71815 - 5.0))))); }); double w_71817 = (14.0 + (12.0 * num(({ const Value t161594[] = {get(i_71806, NM(296), SITE(108106)), Value(e_71815), Value(2.0)}; call(G.hash_28, undefined, t161594, uint32_t(3)); })))); double x_71818 = ({ double t161596 = ((e_71815 - 5.5) * 21.0); (t161596 + (9.0 * num(({ const Value t161595[] = {get(i_71806, NM(296), SITE(108107)), Value(e_71815), Value(3.0)}; call(G.hash_28, undefined, t161595, uint32_t(3)); })))); });
(void)({ const Value t161597 = l_71814; ({ const Value t161598[] = {listed({({ const Value t161599[] = {get(i_71806, NM(296), SITE(108108)), Value(e_71815), Value(4.0)}; call(G.hash_28, undefined, t161599, uint32_t(3)); }), Value(x_71818), Value(w_71817), Value(h4_71816), Value(e_71815)})}; invoke(t161597, NM(5), SITE(108109), t161598, uint32_t(1)); }); });
}
} }
(void)({ const Value t161600 = l_71814; ({ const Value t161601[] = {Value(function(w11926, "", 2, {}, 2))}; invoke(t161600, NM(21), SITE(108110), t161601, uint32_t(1)); }); });
for (Walk t161602(l_71814); t161602.next();) { const Value t161603 = listOf(t161602.now()); Value k_71821 = element(t161603, 0.0); Value x_71822 = element(t161603, 1.0); Value w_71823 = element(t161603, 2.0); Value h4_71824 = element(t161603, 3.0); Value e_71825 = element(t161603, 4.0);
{
bool glass3_71826 = less(k_71821, Value(0.4), 0); Value q2_71827 = ({ const Value t161604 = T4_71807; ({ const Value t161605[] = {(glass3_71826 ? listed({Value(132.0), Value(166.0), Value(178.0)}) : ({ Value t161606 = G.PASTEL_2864; element(t161606, Jmod(num(e_71825), 8.0)); }))}; invoke(t161604, NM(366), SITE(108111), t161605, uint32_t(1)); }); });
(void)({ const Value t161607 = P14_71813; ({ const Value t161608[] = {x_71822, Value((-2.0)), w_71823, add(h4_71824, Value(2.0)), q2_71827}; invoke(t161607, NM(259), SITE(108112), t161608, uint32_t(5)); }); });
if (less(k_71821, Value(0.7), 1)) {
(void)({ const Value t161609 = P14_71813; ({ const Value t161610[] = {add(x_71822, Value((num(w_71823) * 0.25))), h4_71824, Value((num(w_71823) * 0.5)), Value(5.0), q2_71827}; invoke(t161609, NM(259), SITE(108113), t161610, uint32_t(5)); }); });
} else {
if (less(k_71821, Value(0.5), 1)) {
(void)({ const Value t161611 = P14_71813; ({ const Value t161612[] = {listed({listed({x_71822, h4_71824}), listed({add(x_71822, Value((num(w_71823) * 0.5))), add(h4_71824, Value(9.0))}), listed({add(x_71822, w_71823), h4_71824})}), q2_71827}; invoke(t161611, NM(129), SITE(108114), t161612, uint32_t(2)); }); });
}
}
if (less(m3_71812, Value(0.5), 1)) {
(void)({ const Value t161613 = P14_71813; ({ const Value t161614[] = {({ const Value t161615 = global(NM(319), SITE(108115)); ({ const Value t161616[] = {made(SHAPE(14), {Value(Jmin(12.0, double(i32((num(h4_71824) / 6.0)) | i32(0.0))))}), Value(function(w11927, "", 2, {x_71822, w_71823}, 2))}; invoke(t161615, NM(320), SITE(108116), t161616, uint32_t(2)); }); }), ({ const Value t161617[] = {get(K_71805, NM(92), SITE(108117)), Value(0.28)}; call(css11_71810, undefined, t161617, uint32_t(2)); }), Value(0.7)}; invoke(t161613, NM(372), SITE(108118), t161614, uint32_t(3)); }); });
}
if (less(get(L2_71811, NM(79), SITE(108119)), Value(0.01), 1)) {
{
double n3_71830 = Jmin(46.0, double(i32(((num(h4_71824) * num(w_71823)) / 26.0)) | i32(0.0)));
{ double v_71831 = 0.0;
for (; (v_71831 < n3_71830); (v_71831 = (v_71831 + 1.0))) {
{
Value on13_71832 = ({ const Value t161619 = L2_71811; ({ const Value t161620[] = {({ const Value t161621[] = {e_71825, Value(v_71831), Value(1.0)}; call(G.hash_28, undefined, t161621, uint32_t(3)); }), ({ const Value t161622[] = {e_71825, Value(v_71831), Value(2.0)}; call(G.hash_28, undefined, t161622, uint32_t(3)); })}; invoke(t161619, NM(395), SITE(108120), t161620, uint32_t(2)); }); });
if (less(on13_71832, Value(0.03), 0)) {
continue;
}
(void)({ const Value t161625 = ({ const Value t161623[] = {(less(({ const Value t161624[] = {e_71825, Value(v_71831), Value(5.0)}; call(G.hash_28, undefined, t161624, uint32_t(3)); }), Value(0.2), 0) ? listed({Value(170.0), Value(214.0), Value(255.0)}) : G.WARM18_2861), Value((0.85 * num(on13_71832)))}; call(css11_71810, undefined, t161623, uint32_t(2)); }); set(c2_71809, NM(49), t161625, SITE(108121)); t161625; });
(void)({ const Value t161626 = c2_71809; ({ const Value t161627[] = {({ const Value t161628 = P14_71813; ({ const Value t161629[] = {({ Value t161632 = add(x_71822, Value(1.5)); add(t161632, Value(({ double t161631 = (num(w_71823) - 3.0); (t161631 * num(({ const Value t161630[] = {e_71825, Value(v_71831), Value(3.0)}; call(G.hash_28, undefined, t161630, uint32_t(3)); }))); }))); })}; invoke(t161628, NM(300), SITE(108122), t161629, uint32_t(1)); }); }), ({ const Value t161633 = P14_71813; ({ const Value t161634[] = {Value((4.0 + ({ double t161636 = (num(h4_71824) - 6.0); (t161636 * num(({ const Value t161635[] = {e_71825, Value(v_71831), Value(4.0)}; call(G.hash_28, undefined, t161635, uint32_t(3)); }))); })))}; invoke(t161633, NM(367), SITE(108123), t161634, uint32_t(1)); }); }), Value(1.4), Value(1.4)}; invoke(t161626, NM(73), SITE(108124), t161627, uint32_t(4)); }); });
}
} }
if (less(k_71821, Value(0.5), 1)) {
(void)({ const Value t161637[] = {K_71805, P14_71813, listed({listed({listed({x_71822, h4_71824}), listed({add(x_71822, w_71823), h4_71824})})}), ({ Value t161639 = G.NEON2_1561; element(t161639, ({ Value t161638 = G.TUBES_2866; element(t161638, Jmod(num(e_71825), 7.0)); })); }), Value(1.2)}; call(G.tube3_1568, undefined, t161637, uint32_t(5)); });
}
}
}
}
}
(void)({ r_71808; undefined; });
return undefined;
}
// chickees 92962
Value w11943(const Call& c) { Globals& G = *now_; (void)c;     Value K_71941 = c[0]; Value i_71942 = c[1]; Value T4_71943 = c[2]; 
const Value t162112 = T4_71943; needObject(t162112); Value r_71944 = get(t162112, NM(313), SITE(108384)); Value P14_71945 = ({ const Value t162113[] = {K_71941, i_71942, T4_71943}; call(G.begin2_2871, undefined, t162113, uint32_t(3)); }); Value straw_71946 = ({ const Value t162114 = T4_71943; ({ const Value t162115[] = {listed({Value(158.0), Value(138.0), Value(100.0)})}; invoke(t162114, NM(366), SITE(108385), t162115, uint32_t(1)); }); }); Value dk_71947 = ({ const Value t162116 = T4_71943; ({ const Value t162117[] = {listed({Value(128.0), Value(110.0), Value(80.0)})}; invoke(t162116, NM(366), SITE(108386), t162117, uint32_t(1)); }); }); Value wood4_71948 = ({ const Value t162118 = T4_71943; ({ const Value t162119[] = {listed({Value(140.0), Value(118.0), Value(92.0)})}; invoke(t162118, NM(366), SITE(108387), t162119, uint32_t(1)); }); });
for (Walk t162120(listed({listed({Value((-13.0)), Value(8.0), Value(1.0)}), listed({Value((-1.6)), Value(10.0), Value(1.15)}), listed({Value(11.0), Value(7.0), Value(0.9)})})); t162120.next();) { const Value t162121 = listOf(t162120.now()); Value a2_71949 = element(t162121, 0.0); Value w_71950 = element(t162121, 1.0); Value h4_71951 = element(t162121, 2.0);
{
(void)({ const Value t162122 = P14_71945; ({ const Value t162123[] = {listed({listed({listed({Value((num(a2_71949) - (num(w_71950) * 0.4))), Value(0.0)}), listed({Value((num(a2_71949) - (num(w_71950) * 0.4))), Value(3.0)})}), listed({listed({add(a2_71949, Value((num(w_71950) * 0.4))), Value(0.0)}), listed({add(a2_71949, Value((num(w_71950) * 0.4))), Value(3.0)})}), listed({listed({Value((num(a2_71949) - (num(w_71950) * 0.12))), Value(0.0)}), listed({Value((num(a2_71949) - (num(w_71950) * 0.12))), Value(3.0)})}), listed({listed({add(a2_71949, Value((num(w_71950) * 0.16))), Value(0.0)}), listed({add(a2_71949, Value((num(w_71950) * 0.16))), Value(3.0)})})}), wood4_71948, Value(Jmax(1.2, (0.2 * num(get(P14_71945, NM(361), SITE(108388))))))}; invoke(t162122, NM(372), SITE(108389), t162123, uint32_t(3)); }); });
(void)({ const Value t162124 = P14_71945; ({ const Value t162125[] = {Value((num(a2_71949) - (num(w_71950) * 0.42))), Value(0.7), Value((num(w_71950) * 0.84)), Value(0.2), wood4_71948}; invoke(t162124, NM(259), SITE(108390), t162125, uint32_t(5)); }); });
(void)({ const Value t162126 = P14_71945; ({ const Value t162127[] = {listed({listed({Value((num(a2_71949) - (num(w_71950) * 0.62))), Value((2.4 * num(h4_71951)))}), listed({Value((num(a2_71949) - (num(w_71950) * 0.3))), Value((4.6 * num(h4_71951)))}), listed({Value((num(a2_71949) - (num(w_71950) * 0.12))), Value((5.7 * num(h4_71951)))}), listed({add(a2_71949, Value((num(w_71950) * 0.12))), Value((5.7 * num(h4_71951)))}), listed({add(a2_71949, Value((num(w_71950) * 0.3))), Value((4.6 * num(h4_71951)))}), listed({add(a2_71949, Value((num(w_71950) * 0.62))), Value((2.4 * num(h4_71951)))})}), straw_71946}; invoke(t162126, NM(129), SITE(108391), t162127, uint32_t(2)); }); });
if (less(get(P14_71945, NM(361), SITE(108392)), Value(2.0), 1)) {
(void)({ const Value t162128 = P14_71945; ({ const Value t162129[] = {({ const Value t162132 = ({ const Value t162130 = listed({Value(0.2), Value(0.45), Value(0.7)}); ({ const Value t162131[] = {Value(function(w11944, "", 1, {a2_71949, w_71950, h4_71951}, 2))}; invoke(t162130, NM(41), SITE(108393), t162131, uint32_t(1)); }); }); ({ const Value t162133[] = {({ const Value t162134 = global(NM(319), SITE(108394)); ({ const Value t162135[] = {made(SHAPE(14), {Value(7.0)}), Value(function(w11945, "", 2, {a2_71949, w_71950, h4_71951}, 2))}; invoke(t162134, NM(320), SITE(108395), t162135, uint32_t(2)); }); })}; invoke(t162132, NM(503), SITE(108396), t162133, uint32_t(1)); }); }), dk_71947, Value(0.7)}; invoke(t162128, NM(372), SITE(108397), t162129, uint32_t(3)); }); });
}
}
}
if (less(({ const Value t162136[] = {Value(1.0)}; call(r_71944, undefined, t162136, uint32_t(1)); }), Value(0.75), 0)) {
{
(void)({ const Value t162137 = K_71941; ({ const Value t162138[] = {Value((num(get(i_71942, NM(283), SITE(108398))) - 2.0)), Value((num(get(i_71942, NM(298), SITE(108399))) - 1.0)), ({ Obj* t162139 = object(2); copyInto(t162139, ({ const Value t162140 = K_71941; ({ const Value t162141[] = {get(i_71942, NM(296), SITE(108400))}; invoke(t162140, NM(466), SITE(108401), t162141, uint32_t(1)); }); })); t162139->put(NM(94), TX(877)); Value{t162139}; })}; invoke(t162137, NM(312), SITE(108402), t162138, uint32_t(3)); }); });
(void)({ const Value t162142 = K_71941; ({ const Value t162143[] = {add(get(i_71942, NM(283), SITE(108403)), Value(5.0)), Value((num(get(i_71942, NM(298), SITE(108404))) - 1.0)), ({ Obj* t162144 = object(2); copyInto(t162144, ({ const Value t162145 = K_71941; ({ const Value t162146[] = {add(get(i_71942, NM(296), SITE(108405)), Value(1.0))}; invoke(t162145, NM(466), SITE(108406), t162146, uint32_t(1)); }); })); t162144->put(NM(94), TX(640)); Value{t162144}; })}; invoke(t162142, NM(312), SITE(108407), t162143, uint32_t(3)); }); });
}
}
{ double e_71955 = 0.0;
for (; (e_71955 < 3.0); (e_71955 = (e_71955 + 1.0))) {
{
Value u_71956 = ({ Value t162148 = get(K_71941, NM(90), SITE(108408)); f22(t162148, 0.1, e_71955, Value(3.0), undefined); });
(void)({ Value t162156 = get(K_71941, NM(127), SITE(108409)); Value t162157 = ({ const Value t162149 = P14_71945; ({ const Value t162150[] = {Value((4.6 + (num(u_71956) * 3.0)))}; invoke(t162149, NM(300), SITE(108410), t162150, uint32_t(1)); }); }); Value t162158 = ({ const Value t162151 = P14_71945; ({ const Value t162152[] = {Value((0.8 + (num(u_71956) * 5.0)))}; invoke(t162151, NM(367), SITE(108411), t162152, uint32_t(1)); }); }); double t162159 = ({ double t162153 = (0.25 + (0.8 * num(u_71956))); (t162153 * num(get(P14_71945, NM(361), SITE(108412)))); }); Value t162160 = ({ const Value t162154 = K_71941; ({ const Value t162155[] = {get(get(K_71941, NM(97), SITE(108413)), NM(399), SITE(108414)), G.WHITE26_2860, Value(0.25)}; invoke(t162154, NM(360), SITE(108415), t162155, uint32_t(3)); }); }); double t162161 = (0.4 * (1.0 - num(u_71956))); f191(t162156, t162157, t162158, t162159, t162160, Value(t162161), Value(e_71955)); });
}
} }
if (less(get(get(K_71941, NM(97), SITE(108416)), NM(79), SITE(108417)), Value(0.02), 1)) {
(void)({ const Value t162162[] = {K_71941, ({ const Value t162163 = P14_71945; ({ const Value t162164[] = {Value(4.6)}; invoke(t162163, NM(300), SITE(108418), t162164, uint32_t(1)); }); }), ({ const Value t162165 = P14_71945; ({ const Value t162166[] = {Value(0.4)}; invoke(t162165, NM(367), SITE(108419), t162166, uint32_t(1)); }); }), Value((4.6 * num(get(P14_71945, NM(361), SITE(108420))))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.6 * num(get(get(K_71941, NM(97), SITE(108421)), NM(79), SITE(108422)))))}; call(G.glow_1567, undefined, t162162, uint32_t(6)); });
}
(void)({ const Value t162167[] = {K_71941, P14_71945, Value(19.0), Value(6.0), wood4_71948, made(SHAPE(469), {Value(0.5)})}; call(G.boat2_2858, undefined, t162167, uint32_t(6)); });
return undefined;
}
// cathedral 95345
Value w12120(const Call& c) { Globals& G = *now_; (void)c;     Value K_73133 = c[0]; Value i_73134 = c[1]; Value T4_73135 = c[2]; 
Value P14_73136 = ({ const Value t165684[] = {K_73133, i_73134, T4_73135}; call(G.PT3_2936, undefined, t165684, uint32_t(3)); }); Value mat5_73137 = ({ const Value t165685[] = {K_73133}; call(G.near6_1563, undefined, t165685, uint32_t(1)); }); Value wall4_73138 = ({ const Value t165686[] = {listed({Value(238.0), Value(232.0), Value(216.0)})}; call(mat5_73137, undefined, t165686, uint32_t(1)); }); Value dk_73139 = ({ const Value t165687[] = {listed({Value(84.0), Value(76.0), Value(68.0)})}; call(mat5_73137, undefined, t165687, uint32_t(1)); }); Value tile_73140 = ({ const Value t165688[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_73137, undefined, t165688, uint32_t(1)); });
(void)({ const Value t165689 = P14_73136; ({ const Value t165690[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(9.6), wall4_73138}; invoke(t165689, NM(259), SITE(110576), t165690, uint32_t(5)); }); });
(void)({ const Value t165691 = P14_73136; ({ const Value t165692[] = {listed({listed({Value((-9.0)), Value(9.6)}), listed({Value((-7.4)), Value(11.0)}), listed({Value((-6.0)), Value(11.0)}), listed({Value((-5.4)), Value(13.6)}), listed({Value((-3.4)), Value(13.8)}), listed({Value((-2.6)), Value(16.2)}), listed({Value(2.6), Value(16.2)}), listed({Value(3.4), Value(13.8)}), listed({Value(5.4), Value(13.6)}), listed({Value(6.0), Value(11.0)}), listed({Value(7.4), Value(11.0)}), listed({Value(9.0), Value(9.6)})}), wall4_73138}; invoke(t165691, NM(129), SITE(110577), t165692, uint32_t(2)); }); });
for (Walk t165693(listed({listed({Value((-3.6)), Value(10.6), Value(0.75)}), listed({Value(0.0), Value(10.6), Value(0.75)}), listed({Value(3.6), Value(10.6), Value(0.75)}), listed({Value(0.0), Value(13.2), Value(0.8)})})); t165693.next();) { const Value t165694 = listOf(t165693.now()); Value x_73141 = element(t165694, 0.0); Value y_73142 = element(t165694, 1.0); Value r_73143 = element(t165694, 2.0);
{
(void)({ const Value t165695 = P14_73136; ({ const Value t165696[] = {listed({listed({Value((num(x_73141) - num(r_73143))), y_73142}), listed({Value((num(x_73141) - num(r_73143))), add(y_73142, Value(1.2))}), listed({x_73141, add(y_73142, Value(2.3)), add(x_73141, r_73143), add(y_73142, Value(1.2))}), listed({add(x_73141, r_73143), y_73142})}), dk_73139}; invoke(t165695, NM(596), SITE(110578), t165696, uint32_t(2)); }); });
(void)({ const Value t165697 = P14_73136; ({ const Value t165698[] = {listed({listed({Value((num(x_73141) - 0.45)), add(y_73142, Value(0.3))}), listed({Value((num(x_73141) - 0.3)), add(y_73142, Value(1.2)), x_73141, add(y_73142, Value(1.3))}), listed({add(x_73141, Value(0.3)), add(y_73142, Value(1.2)), add(x_73141, Value(0.45)), add(y_73142, Value(0.3))})}), ({ const Value t165699[] = {listed({Value(176.0), Value(142.0), Value(84.0)})}; call(mat5_73137, undefined, t165699, uint32_t(1)); })}; invoke(t165697, NM(596), SITE(110579), t165698, uint32_t(2)); }); });
}
}
(void)({ const Value t165700 = P14_73136; ({ const Value t165701[] = {listed({listed({listed({Value(0.0), Value(16.2)}), listed({Value(0.0), Value(18.4)})}), listed({listed({Value((-0.7)), Value(17.6)}), listed({Value(0.7), Value(17.6)})})}), ({ const Value t165702[] = {listed({Value(112.0), Value(88.0), Value(66.0)})}; call(mat5_73137, undefined, t165702, uint32_t(1)); }), Value(1.6)}; invoke(t165700, NM(372), SITE(110580), t165701, uint32_t(3)); }); });
(void)({ const Value t165703 = P14_73136; ({ const Value t165704[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(6.4), ({ const Value t165705[] = {listed({Value(222.0), Value(208.0), Value(180.0)})}; call(mat5_73137, undefined, t165705, uint32_t(1)); })}; invoke(t165703, NM(259), SITE(110581), t165704, uint32_t(5)); }); });
(void)({ const Value t165706 = P14_73136; ({ const Value t165707[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(3.6)}), listed({Value(0.0), Value(5.4), Value(1.5), Value(3.6)}), listed({Value(1.5), Value(0.0)})}), ({ const Value t165708[] = {listed({Value(104.0), Value(66.0), Value(50.0)})}; call(mat5_73137, undefined, t165708, uint32_t(1)); })}; invoke(t165706, NM(596), SITE(110582), t165707, uint32_t(2)); }); });
(void)({ const Value t165709 = P14_73136; ({ const Value t165710[] = {Value(0.0), Value(7.8), Value(0.8), ({ const Value t165711[] = {K_73133, Value(0.4), listed({Value(226.0), Value(170.0), Value(120.0)})}; call(G.pane2_1565, undefined, t165711, uint32_t(3)); })}; invoke(t165709, NM(130), SITE(110583), t165710, uint32_t(4)); }); });
(void)({ const Value t165712 = P14_73136; ({ const Value t165713[] = {Value(9.0), Value(0.0), Value(13.0), Value(7.4), wall4_73138}; invoke(t165712, NM(259), SITE(110584), t165713, uint32_t(5)); }); });
(void)({ const Value t165714 = P14_73136; ({ const Value t165715[] = {listed({listed({Value(8.6), Value(7.2)}), listed({Value(10.0), Value(9.6)}), listed({Value(21.0), Value(9.6)}), listed({Value(22.6), Value(7.2)})}), tile_73140}; invoke(t165714, NM(129), SITE(110585), t165715, uint32_t(2)); }); });
for (Walk t165716(listed({Value(11.4), Value(15.0), Value(18.6)})); t165716.next();) { Value x_73144 = t165716.now();
(void)({ const Value t165717 = P14_73136; ({ const Value t165718[] = {listed({listed({Value((num(x_73144) - 0.8)), Value(2.0)}), listed({Value((num(x_73144) - 0.8)), Value(4.6)}), listed({x_73144, Value(6.0), add(x_73144, Value(0.8)), Value(4.6)}), listed({add(x_73144, Value(0.8)), Value(2.0)})}), ({ const Value t165719[] = {K_73133, Value((num(x_73144) * 0.05)), listed({Value(226.0), Value(170.0), Value(120.0)})}; call(G.pane2_1565, undefined, t165719, uint32_t(3)); })}; invoke(t165717, NM(596), SITE(110586), t165718, uint32_t(2)); }); });
}
(void)({ const Value t165720[] = {K_73133, P14_73136, listed({listed({Value((-3.8)), Value(4.0)}), listed({Value(3.8), Value(4.0)})}), G.WARM19_2928, Value(1.0), Value(3.0)}; call(G.lampRow_1616, undefined, t165720, uint32_t(6)); });
if (less(get(get(K_73133, NM(97), SITE(110587)), NM(79), SITE(110588)), Value(0.01), 1)) {
(void)({ const Value t165721[] = {K_73133, ({ const Value t165722 = P14_73136; ({ const Value t165723[] = {Value(0.0)}; invoke(t165722, NM(300), SITE(110589), t165723, uint32_t(1)); }); }), ({ const Value t165724 = P14_73136; ({ const Value t165725[] = {Value(8.0)}; invoke(t165724, NM(367), SITE(110590), t165725, uint32_t(1)); }); }), Value((13.0 * num(get(P14_73136, NM(361), SITE(110591))))), listed({Value(255.0), Value(206.0), Value(140.0)}), Value((0.26 * num(get(get(K_73133, NM(97), SITE(110592)), NM(79), SITE(110593)))))}; call(G.glow_1567, undefined, t165721, uint32_t(6)); });
}
(void)({ Value t165727 = get(i_73134, NM(296), SITE(110594)); f3641(K_73133, P14_73136, Value((-13.0)), Value(9.0), t165727, ({ const Value t165726[] = {G.LEAF3_2931}; call(mat5_73137, undefined, t165726, uint32_t(1)); }), TX(2145)); });
return undefined;
}
// r 95369
Value f12122(double n3_73160, Value T4_73147, Box* e_73151) { 
return ({ const Value t165774 = T4_73147; ({ const Value t165775[] = {Value(((num(e_73151->v) * 17.0) + n3_73160))}; invoke(t165774, NM(313), SITE(110613), t165775, uint32_t(1)); }); });
}
// function 95371
Value w12123(const Call& c) { (void)c;   const Value K_73145 = c.fn->held_()[0]; const Value i_73146 = c.fn->held_()[1];  Value X_73161 = c[0]; 
return ({ const Value t165776 = get(K_73145, NM(287), SITE(110614)); ({ const Value t165777[] = {X_73161, get(i_73146, NM(298), SITE(110615))}; invoke(t165776, NM(6), SITE(110616), t165777, uint32_t(2)); }); });
}
// blackbear 96406
Value w12231(const Call& c) { Globals& G = *now_; (void)c;     Value K_73911 = c[0]; Value q2_73912 = c[1]; Value T4_73913 = c[2]; 
double dir_73914 = (less(({ const Value t168180 = T4_73913; ({ const Value t168181[] = {Value(1.0)}; invoke(t168180, NM(313), SITE(111915), t168181, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t168183 = listOf(({ const Value t168182[] = {K_73911, T4_73913, Value(0.7), Value(26.0)}; call(G.pace3_2978, undefined, t168182, uint32_t(4)); })); Value u_73915 = element(t168183, 0.0); Value a2_73916 = element(t168183, 1.0); Value f3_73917 = get(T4_73913, NM(74), SITE(111916));
(void)({ const Value t168184[] = {K_73911, a2_73916, Value(function(w12232, "", 0, {K_73911, q2_73912, Value(dir_73914), u_73915, T4_73913, f3_73917}, 2))}; call(G.faded2_2979, undefined, t168184, uint32_t(3)); });
return undefined;
}
// function 96955
Value w12288(const Call& c) { (void)c;     Value e_74133 = c[0]; 
return Value(less(get(get(e_74133, NM(309), SITE(112180)), NM(293), SITE(112181)), Value(0.3), 0));
}
// storehouse 98241
Value w12359(const Call& c) { Globals& G = *now_; (void)c;     Value K_74330 = c[0]; Value P14_74331 = c[1]; Value a2_74332 = c[2]; Value w_74333 = c[3]; Value s2_74334 = c[4]; 
Value f3_74335 = ({ const Value t168931[] = {K_74330}; call(G.near6_1563, undefined, t168931, uint32_t(1)); });
(void)({ const Value t168932 = P14_74331; ({ const Value t168933[] = {a2_74332, Value(0.0), w_74333, Value(5.6), ({ const Value t168934[] = {listed({Value(236.0), Value(232.0), Value(222.0)})}; call(f3_74335, undefined, t168934, uint32_t(1)); })}; invoke(t168932, NM(259), SITE(112332), t168933, uint32_t(5)); }); });
(void)({ const Value t168935 = P14_74331; ({ const Value t168936[] = {a2_74332, Value(0.0), w_74333, Value(1.9), ({ const Value t168937[] = {listed({Value(62.0), Value(64.0), Value(68.0)})}; call(f3_74335, undefined, t168937, uint32_t(1)); })}; invoke(t168935, NM(259), SITE(112333), t168936, uint32_t(5)); }); });
if (less(get(P14_74331, NM(361), SITE(112334)), Value(4.0), 1)) {
{
Value l_74336 = Value(array());
{ double e_74337 = (-3.0);
for (; ({ double t168939 = e_74337; (t168939 < ((num(w_74333) / 0.8) + 1.0)); }); (e_74337 = (e_74337 + 1.0))) {
(void)({ const Value t168940 = l_74336; ({ const Value t168941[] = {listed({listed({({ const Value t168942[] = {add(a2_74332, Value((e_74337 * 0.8))), a2_74332, add(a2_74332, w_74333)}; call(G.clamp_24, undefined, t168942, uint32_t(3)); }), ({ const Value t168943[] = {Value((num(a2_74332) - num(add(a2_74332, Value((e_74337 * 0.8)))))), Value(0.0), Value(1.9)}; call(G.clamp_24, undefined, t168943, uint32_t(3)); })}), listed({({ const Value t168944[] = {add(add(a2_74332, Value((e_74337 * 0.8))), Value(1.9)), a2_74332, add(a2_74332, w_74333)}; call(G.clamp_24, undefined, t168944, uint32_t(3)); }), ({ const Value t168945[] = {Value(({ Value t168946 = add(a2_74332, w_74333); (num(t168946) - num(add(a2_74332, Value((e_74337 * 0.8))))); })), Value(0.0), Value(1.9)}; call(G.clamp_24, undefined, t168945, uint32_t(3)); })})}), listed({listed({({ const Value t168947[] = {add(a2_74332, Value((e_74337 * 0.8))), a2_74332, add(a2_74332, w_74333)}; call(G.clamp_24, undefined, t168947, uint32_t(3)); }), ({ const Value t168948[] = {Value((1.9 - Jmax(0.0, ((-e_74337) * 0.8)))), Value(0.0), Value(1.9)}; call(G.clamp_24, undefined, t168948, uint32_t(3)); })}), listed({({ const Value t168949[] = {add(add(a2_74332, Value((e_74337 * 0.8))), Value(1.9)), a2_74332, add(a2_74332, w_74333)}; call(G.clamp_24, undefined, t168949, uint32_t(3)); }), ({ const Value t168950[] = {Value((1.9 - ({ Value t168951 = add(a2_74332, w_74333); (num(t168951) - num(add(a2_74332, Value((e_74337 * 0.8))))); }))), Value(0.0), Value(1.9)}; call(G.clamp_24, undefined, t168950, uint32_t(3)); })})})}; invoke(t168940, NM(5), SITE(112335), t168941, uint32_t(2)); }); });
} }
(void)({ const Value t168952 = P14_74331; ({ const Value t168953[] = {l_74336, ({ const Value t168954[] = {listed({Value(226.0), Value(224.0), Value(216.0)})}; call(f3_74335, undefined, t168954, uint32_t(1)); }), Value(1.0)}; invoke(t168952, NM(372), SITE(112336), t168953, uint32_t(3)); }); });
}
}
(void)({ const Value t168955 = P14_74331; ({ const Value t168956[] = {add(a2_74332, Value((num(w_74333) * 0.38))), Value(0.0), Value((num(w_74333) * 0.24)), Value(2.6), ({ const Value t168957[] = {listed({Value(84.0), Value(66.0), Value(54.0)})}; call(f3_74335, undefined, t168957, uint32_t(1)); })}; invoke(t168955, NM(259), SITE(112337), t168956, uint32_t(5)); }); });
(void)({ const Value t168958 = P14_74331; ({ const Value t168959[] = {add(a2_74332, Value((num(w_74333) * 0.42))), Value(3.6), Value((num(w_74333) * 0.16)), Value(0.9), ({ const Value t168960[] = {listed({Value(70.0), Value(60.0), Value(54.0)})}; call(f3_74335, undefined, t168960, uint32_t(1)); })}; invoke(t168958, NM(259), SITE(112338), t168959, uint32_t(5)); }); });
(void)({ const Value t168961 = P14_74331; ({ const Value t168962[] = {add(a2_74332, Value((num(w_74333) * 0.32))), Value(3.5), Value((num(w_74333) * 0.09)), Value(1.1), ({ const Value t168963[] = {listed({Value(228.0), Value(224.0), Value(214.0)})}; call(f3_74335, undefined, t168963, uint32_t(1)); })}; invoke(t168961, NM(259), SITE(112339), t168962, uint32_t(5)); }); });
(void)({ const Value t168964 = P14_74331; ({ const Value t168965[] = {add(a2_74332, Value((num(w_74333) * 0.59))), Value(3.5), Value((num(w_74333) * 0.09)), Value(1.1), ({ const Value t168966[] = {listed({Value(228.0), Value(224.0), Value(214.0)})}; call(f3_74335, undefined, t168966, uint32_t(1)); })}; invoke(t168964, NM(259), SITE(112340), t168965, uint32_t(5)); }); });
(void)({ const Value t168967[] = {K_74330, P14_74331, add(a2_74332, Value((num(w_74333) / 2.0))), w_74333, Value(5.5), Value(2.0), ({ const Value t168968[] = {({ Value t168970 = G.TILE5_3041; element(t168970, ({ const Value t168969[] = {s2_74334, Value(3.0)}; call(G.mod2_1706, undefined, t168969, uint32_t(2)); })); })}; call(f3_74335, undefined, t168968, uint32_t(1)); }), made(SHAPE(1836), {TX(292), Value(0.5)})}; call(G.roof_1661, undefined, t168967, uint32_t(8)); });
return undefined;
}
// onsenhotel 99447
Value w12418(const Call& c) { Globals& G = *now_; (void)c;     Value K_74804 = c[0]; Value i_74805 = c[1]; Value T4_74806 = c[2]; 
Value P14_74807 = ({ const Value t170209[] = {K_74804, T4_74806}; call(G.at6_3053, undefined, t170209, uint32_t(2)); }); Value f3_74808 = ({ const Value t170210[] = {K_74804}; call(G.near6_1563, undefined, t170210, uint32_t(1)); }); Value s2_74809 = get(i_74805, NM(296), SITE(112984)); const Value t170211 = K_74804; needObject(t170211); Value L2_74810 = get(t170211, NM(97), SITE(112985)); double fl_74811 = (7.0 + double(i32((num(({ const Value t170212 = T4_74806; ({ const Value t170213[] = {Value(1.0)}; invoke(t170212, NM(313), SITE(112986), t170213, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double h4_74812 = (fl_74811 * 3.2);
(void)({ const Value t170214 = P14_74807; ({ const Value t170215[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(h4_74812), ({ const Value t170216[] = {listed({Value(226.0), Value(214.0), Value(194.0)})}; call(f3_74808, undefined, t170216, uint32_t(1)); })}; invoke(t170214, NM(259), SITE(112987), t170215, uint32_t(5)); }); });
{ double e_74813 = 1.0;
for (; (e_74813 < fl_74811); (e_74813 = (e_74813 + 1.0))) {
{
(void)({ const Value t170218 = P14_74807; ({ const Value t170219[] = {Value((-17.3)), Value(((e_74813 * 3.2) + 0.2)), Value(34.6), Value(0.9), ({ const Value t170220[] = {listed({Value(206.0), Value(192.0), Value(168.0)})}; call(f3_74808, undefined, t170220, uint32_t(1)); }), Value(false)}; invoke(t170218, NM(259), SITE(112988), t170219, uint32_t(6)); }); });
}
} }
(void)({ const Value t170221[] = {K_74804, P14_74807, Value((-16.6)), Value(3.6), Value(33.2), Value((h4_74812 - 4.4)), Value(11.0), Value((fl_74811 - 1.0)), s2_74809, made(SHAPE(423), {Value(0.78), Value(0.44), Value(0.8)})}; call(G.panes3_1659, undefined, t170221, uint32_t(10)); });
(void)({ const Value t170222[] = {K_74804, P14_74807, Value(0.0), Value(34.0), Value(h4_74812), Value(2.6), ({ const Value t170223[] = {({ Value t170225 = G.TILE5_3041; element(t170225, ({ const Value t170224[] = {s2_74809, Value(3.0)}; call(G.mod2_1706, undefined, t170224, uint32_t(2)); })); })}; call(f3_74808, undefined, t170223, uint32_t(1)); }), made(SHAPE(1843), {Value(1.2), TX(297)})}; call(G.roof_1661, undefined, t170222, uint32_t(8)); });
(void)({ const Value t170226[] = {K_74804, P14_74807, Value((-8.0)), Value((h4_74812 - 2.9)), Value(16.0), Value(2.6), ({ Value t170228 = listed({TX(7895), TX(7896), TX(7897), TX(7898)}); element(t170228, ({ const Value t170227[] = {s2_74809, Value(4.0)}; call(G.mod2_1706, undefined, t170227, uint32_t(2)); })); }), listed({Value(250.0), Value(246.0), Value(236.0)}), made(SHAPE(422), {listed({Value(150.0), Value(40.0), Value(40.0)}), Value(0.9)})}; call(G.plate2_1658, undefined, t170226, uint32_t(9)); });
(void)({ const Value t170229 = P14_74807; ({ const Value t170230[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(3.6), ({ const Value t170231 = K_74804; ({ const Value t170232[] = {({ const Value t170233 = K_74804; ({ const Value t170234[] = {({ const Value t170235 = L2_74810; ({ const Value t170236[] = {listed({Value(120.0), Value(100.0), Value(82.0)})}; invoke(t170235, NM(393), SITE(112989), t170236, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.2 + (0.65 * num(({ const Value t170237[] = {K_74804}; call(G.eve_1652, undefined, t170237, uint32_t(1)); })))))}; invoke(t170233, NM(360), SITE(112990), t170234, uint32_t(3)); }); })}; invoke(t170231, NM(359), SITE(112991), t170232, uint32_t(1)); }); })}; invoke(t170229, NM(259), SITE(112992), t170230, uint32_t(5)); }); });
(void)({ const Value t170238 = P14_74807; ({ const Value t170239[] = {listed({listed({Value((-8.0)), Value(3.2)}), listed({Value((-7.0)), Value(4.4)}), listed({Value(7.0), Value(4.4)}), listed({Value(8.0), Value(3.2)})}), ({ const Value t170240[] = {element(G.TILE5_3041, 0.0)}; call(f3_74808, undefined, t170240, uint32_t(1)); })}; invoke(t170238, NM(129), SITE(112993), t170239, uint32_t(2)); }); });
(void)({ const Value t170241 = P14_74807; ({ const Value t170242[] = {listed({listed({listed({Value((-6.6)), Value(0.0)}), listed({Value((-6.6)), Value(3.2)})}), listed({listed({Value(6.6), Value(0.0)}), listed({Value(6.6), Value(3.2)})})}), ({ const Value t170243[] = {element(G.WOOD3_3042, 1.0)}; call(f3_74808, undefined, t170243, uint32_t(1)); }), Value(2.0)}; invoke(t170241, NM(372), SITE(112994), t170242, uint32_t(3)); }); });
(void)({ const Value t170244[] = {K_74804, P14_74807, Value(13.0), Value((h4_74812 + 2.0)), Value(1.8), Value(12.0), Value(0.7), s2_74809}; call(G.steam_1701, undefined, t170244, uint32_t(8)); });
(void)({ const Value t170245[] = {K_74804, P14_74807, listed({listed({Value((-20.0)), Value(8.0), TX(1833)}), listed({Value(20.0), Value(7.0), TX(2207)}), listed({Value((-23.0)), Value(6.0), TX(1833)})}), s2_74809}; call(G.trees_3058, undefined, t170245, uint32_t(4)); });
(void)({ const Value t170246[] = {K_74804, Value((num(get(i_74805, NM(283), SITE(112995))) - 11.0)), Value((num(get(i_74805, NM(298), SITE(112996))) - 3.4)), TX(1734), Value(1.0), s2_74809}; call(G.park3_3056, undefined, t170246, uint32_t(6)); });
(void)({ const Value t170247 = K_74804; ({ const Value t170248[] = {add(get(i_74805, NM(283), SITE(112997)), Value(3.0)), Value((num(get(i_74805, NM(298), SITE(112998))) - 0.6)), ({ Obj* t170249 = object(3); copyInto(t170249, ({ const Value t170250 = K_74804; ({ const Value t170251[] = {s2_74809}; invoke(t170250, NM(466), SITE(112999), t170251, uint32_t(1)); }); })); t170249->put(NM(116), TX(7899)); t170249->put(NM(115), TX(7899)); Value{t170249}; })}; invoke(t170247, NM(312), SITE(113000), t170248, uint32_t(3)); }); });
return undefined;
}
// band2 99945
Value w12464(const Call& c) { (void)c;     Value K_75146 = c[0]; Value a2_75147 = c[1]; Value b_75148 = c[2]; Value z_75149 = c[3]; Value h0_75150 = c[4]; Value h1_75151 = c[5]; Value col_75152 = c[6]; 
const Value t171254 = K_75146; needObject(t171254); Value c2_75153 = get(t171254, NM(127), SITE(113528)); Value PX_75154 = get(t171254, NM(419), SITE(113529)); Value PY_75155 = get(t171254, NM(420), SITE(113530)); Value world_75156 = get(t171254, NM(308), SITE(113531));
(void)({ const Value t171255 = c2_75153; invoke(t171255, NM(148), SITE(113532), nullptr, uint32_t(0)); });
{ Value X_75157 = a2_75147;
for (; less(X_75157, b_75148, 2); (void)(X_75157 = add(X_75157, Value(10.0)))) {
(void)({ const Value t171257 = c2_75153; ({ const Value t171258[] = {({ const Value t171259[] = {X_75157, z_75149}; call(PX_75154, undefined, t171259, uint32_t(2)); }), ({ const Value t171260[] = {add(({ const Value t171261 = world_75156; ({ const Value t171262[] = {X_75157}; invoke(t171261, NM(481), SITE(113533), t171262, uint32_t(1)); }); }), h1_75151), z_75149}; call(PY_75155, undefined, t171260, uint32_t(2)); })}; invoke(t171257, NM(62), SITE(113534), t171258, uint32_t(2)); }); });
} }
(void)({ const Value t171263 = c2_75153; ({ const Value t171264[] = {({ const Value t171265[] = {b_75148, z_75149}; call(PX_75154, undefined, t171265, uint32_t(2)); }), ({ const Value t171266[] = {add(({ const Value t171267 = world_75156; ({ const Value t171268[] = {b_75148}; invoke(t171267, NM(481), SITE(113535), t171268, uint32_t(1)); }); }), h1_75151), z_75149}; call(PY_75155, undefined, t171266, uint32_t(2)); })}; invoke(t171263, NM(62), SITE(113536), t171264, uint32_t(2)); }); });
{ Value X_75158 = b_75148;
for (; less(X_75158, a2_75147, 3); (void)(X_75158 = Value((num(X_75158) - 10.0)))) {
(void)({ const Value t171270 = c2_75153; ({ const Value t171271[] = {({ const Value t171272[] = {X_75158, z_75149}; call(PX_75154, undefined, t171272, uint32_t(2)); }), ({ const Value t171273[] = {add(({ const Value t171274 = world_75156; ({ const Value t171275[] = {X_75158}; invoke(t171274, NM(481), SITE(113537), t171275, uint32_t(1)); }); }), h0_75150), z_75149}; call(PY_75155, undefined, t171273, uint32_t(2)); })}; invoke(t171270, NM(62), SITE(113538), t171271, uint32_t(2)); }); });
} }
(void)({ const Value t171276 = c2_75153; ({ const Value t171277[] = {({ const Value t171278[] = {a2_75147, z_75149}; call(PX_75154, undefined, t171278, uint32_t(2)); }), ({ const Value t171279[] = {add(({ const Value t171280 = world_75156; ({ const Value t171281[] = {a2_75147}; invoke(t171280, NM(481), SITE(113539), t171281, uint32_t(1)); }); }), h0_75150), z_75149}; call(PY_75155, undefined, t171279, uint32_t(2)); })}; invoke(t171276, NM(62), SITE(113540), t171277, uint32_t(2)); }); });
(void)({ const Value t171282 = c2_75153; invoke(t171282, NM(158), SITE(113541), nullptr, uint32_t(0)); });
(void)({ const Value t171283 = col_75152; set(c2_75153, NM(49), t171283, SITE(113542)); t171283; });
(void)({ const Value t171284 = c2_75153; invoke(t171284, NM(74), SITE(113543), nullptr, uint32_t(0)); });
return undefined;
}
// schoolkids 100315
Value w12503(const Call& c) { Globals& G = *now_; (void)c;     Value K_75344 = c[0]; Value q2_75345 = c[1]; Value T4_75346 = c[2]; 
bool small9_75347 = less(({ const Value t171752 = T4_75346; ({ const Value t171753[] = {Value(5.0)}; invoke(t171752, NM(313), SITE(113804), t171753, uint32_t(1)); }); }), Value(0.45), 0); double n3_75348 = (2.0 + double(i32((num(({ const Value t171754 = T4_75346; ({ const Value t171755[] = {Value(3.0)}; invoke(t171754, NM(313), SITE(113805), t171755, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
(void)({ const Value t171756[] = {K_75344, q2_75345, T4_75346, Value(n3_75348), Value(60.0), Value((small9_75347 ? 0.95 : 1.25)), Value(function(w12504, "", 4, {K_75344, q2_75345, Value(small9_75347)}, 2))}; call(G.walkers3_3096, undefined, t171756, uint32_t(7)); });
return undefined;
}
// bearsign 101020
Value w12580(const Call& c) { Globals& G = *now_; (void)c;     Value K_75876 = c[0]; Value q2_75877 = c[1]; Value T4_75878 = c[2]; 
Value P14_75879 = ({ const Value t173359[] = {K_75876, T4_75878}; call(G.at7_3092, undefined, t173359, uint32_t(2)); }); Value f3_75880 = ({ const Value t173360[] = {K_75876}; call(G.near6_1563, undefined, t173360, uint32_t(1)); });
(void)({ const Value t173361[] = {K_75876, P14_75879, Value(0.0), Value(2.5)}; call(G.mast3_3101, undefined, t173361, uint32_t(4)); });
(void)({ const Value t173362 = P14_75879; ({ const Value t173363[] = {Value((-0.65)), Value(1.2), Value(1.3), Value(1.4), ({ const Value t173364[] = {listed({Value(240.0), Value(200.0), Value(50.0)})}; call(f3_75880, undefined, t173364, uint32_t(1)); })}; invoke(t173362, NM(259), SITE(114735), t173363, uint32_t(5)); }); });
(void)({ const Value t173365 = P14_75879; ({ const Value t173366[] = {listed({listed({Value((-0.42)), Value(1.74)}), listed({Value((-0.4)), Value(2.2), Value(0.0), Value(2.24)}), listed({Value(0.4), Value(2.2), Value(0.42), Value(1.74)}), listed({Value(0.2), Value(1.6), Value(0.0), Value(1.62)}), listed({Value((-0.2)), Value(1.6), Value((-0.42)), Value(1.74)})}), ({ const Value t173367[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; call(f3_75880, undefined, t173367, uint32_t(1)); })}; invoke(t173365, NM(596), SITE(114736), t173366, uint32_t(2)); }); });
(void)({ const Value t173368 = P14_75879; ({ const Value t173369[] = {Value((-0.28)), Value(2.2), Value(0.1), ({ const Value t173370[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; call(f3_75880, undefined, t173370, uint32_t(1)); }), Value(false)}; invoke(t173368, NM(130), SITE(114737), t173369, uint32_t(5)); }); });
(void)({ const Value t173371 = P14_75879; ({ const Value t173372[] = {Value(0.28), Value(2.2), Value(0.1), ({ const Value t173373[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; call(f3_75880, undefined, t173373, uint32_t(1)); }), Value(false)}; invoke(t173371, NM(130), SITE(114738), t173372, uint32_t(5)); }); });
(void)({ const Value t173374 = P14_75879; ({ const Value t173375[] = {TX(8000), Value(0.0), Value(1.3), Value(0.22), ({ const Value t173376[] = {listed({Value(190.0), Value(40.0), Value(36.0)})}; call(f3_75880, undefined, t173376, uint32_t(1)); })}; invoke(t173374, NM(60), SITE(114739), t173375, uint32_t(5)); }); });
return undefined;
}
// function 101357
Value w12614(const Call& c) { Globals& G = *now_; (void)c;     Value K_76071 = c[0]; Value X_76072 = c[1]; 
double m3_76073 = ({ Value t173885 = get(K_76071, NM(101), SITE(115021)); (num(t173885) / num(add(Value(62.0), get(K_76071, NM(409), SITE(115022))))); }); Value P14_76074 = ({ const Value t173886[] = {K_76071, ({ const Value t173887 = K_76071; ({ const Value t173888[] = {X_76072, Value(62.0)}; invoke(t173887, NM(419), SITE(115023), t173888, uint32_t(2)); }); }), ({ const Value t173889 = K_76071; ({ const Value t173890[] = {({ const Value t173891 = get(K_76071, NM(308), SITE(115024)); ({ const Value t173892[] = {X_76072}; invoke(t173891, NM(481), SITE(115025), t173892, uint32_t(1)); }); }), Value(62.0)}; invoke(t173889, NM(420), SITE(115026), t173890, uint32_t(2)); }); }), Value(m3_76073)}; call(G.pen4_1643, undefined, t173886, uint32_t(4)); });
(void)({ const double t173893 = 0.9; set(get(K_76071, NM(127), SITE(115027)), NM(147), Value(t173893), SITE(115028)); t173893; });
(void)f3726(K_76071, P14_76074, 0.0, 28.0, made(SHAPE(566), {Value(1.0), TX(2228)}));
return undefined;
}
// species 102080
Value w12661(const Call& c) { (void)c;     Value r_76221 = c[0]; 
return (less(r_76221, Value(0.4), 0) ? listed({TX(2207), Value(5.0), Value(9.0)}) : (less(r_76221, Value(0.66), 0) ? listed({TX(2227), Value(5.0), Value(9.0)}) : (less(r_76221, Value(0.84), 0) ? listed({TX(1833), Value(6.0), Value(11.0)}) : listed({TX(6530), Value(8.0), Value(13.0)}))));
}
// up6 102645
double f12696(Value e_76377) { 
return ({ double t174534 = ({ Value t174533 = get(e_76377, NM(705), SITE(115618)); (num(t174533) - num(get(e_76377, NM(38), SITE(115619)))); }); (t174534 / num(get(e_76377, NM(2988), SITE(115620)))); });
}
// face 105593
Value w12884(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76936 = c[0]; 
(void)({ const Value t176685 = P14_76936; ({ const Value t176686[] = {({ const Value t176687[] = {Value((-125.0)), Value(72.0), Value(125.0), Value(106.0)}; call(G.bx_3204, undefined, t176687, uint32_t(4)); }), TX(2349)}; invoke(t176685, NM(101), SITE(116289), t176686, uint32_t(2)); }); });
(void)({ const Value t176688 = P14_76936; ({ const Value t176689[] = {({ const Value t176690[] = {Value((-125.0)), Value(110.0), Value(125.0), Value(114.0)}; call(G.bx_3204, undefined, t176690, uint32_t(4)); }), TX(2349), Value(0.8)}; invoke(t176688, NM(101), SITE(116290), t176689, uint32_t(3)); }); });
return undefined;
}
// first 106190
Value w12937(const Call& c) { (void)c;     Value P14_77033 = c[0]; Value back4_77034 = c[1]; 
if (!truthy(back4_77034)) {
return undefined;
}
Value a2_77035 = TX(8179);
(void)({ const Value t177286 = P14_77033; ({ const Value t177287[] = {a2_77035, TX(1457)}; invoke(t177286, NM(101), SITE(116451), t177287, uint32_t(2)); }); });
(void)({ const Value t177288 = P14_77033; ({ const Value t177289[] = {a2_77035, Value(280.0), Value(374.0), listed({listed({Value(0.0), TX(1435), Value(0.3)}), listed({Value(1.0), TX(1578), Value(0.12)})})}; invoke(t177288, NM(362), SITE(116452), t177289, uint32_t(4)); }); });
(void)({ const Value t177290 = P14_77033; ({ const Value t177291[] = {a2_77035, Value(0.6), TX(2299), Value(0.6)}; invoke(t177290, NM(330), SITE(116453), t177291, uint32_t(4)); }); });
(void)({ const Value t177292 = P14_77033; ({ const Value t177293[] = {TX(8180), Value(4.0), TX(2317), Value(1.0)}; invoke(t177292, NM(330), SITE(116454), t177293, uint32_t(4)); }); });
return undefined;
}
// strip2 107925
Value w13054(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77376 = c[0]; Value kind3_77377 = c[1]; Value d_77378 = c[2]; 
(void)({ const Value t179304 = P14_77376; ({ const Value t179305[] = {d_77378, TX(1435)}; invoke(t179304, NM(343), SITE(117119), t179305, uint32_t(2)); }); });
(void)({ const Value t179306 = P14_77376; ({ const Value t179307[] = {d_77378, Value(1.8), TX(1435), Value(1.0)}; invoke(t179306, NM(1710), SITE(117120), t179307, uint32_t(4)); }); });
(void)({ const Value t179308 = P14_77376; ({ const Value t179309[] = {kind3_77377, d_77378}; invoke(t179308, NM(383), SITE(117121), t179309, uint32_t(2)); }); });
if (truthy(({ const Value t179310[] = {P14_77376}; call(G.dim4_3213, undefined, t179310, uint32_t(1)); }))) {
{
Value n3_77379 = ({ const Value t179315 = ({ const Value t179313 = ({ const Value t179311 = d_77378; ({ const Value t179312[] = {regex(TX(6201), "g")}; invoke(t179311, NM(1023), SITE(117122), t179312, uint32_t(1)); }); }); ({ const Value t179314[] = {global(NM(1021), SITE(117123))}; invoke(t179313, NM(41), SITE(117124), t179314, uint32_t(1)); }); }); ({ const Value t179316[] = {Value(function(w13055, "", 2, {}, 2))}; invoke(t179315, NM(4), SITE(117125), t179316, uint32_t(1)); }); }); double a2_77380 = num(({ const Value t179317 = global(NM(39), SITE(117126)); ({ Arr* t179318 = array(1); spread(t179318, n3_77379); const Value t179318r = invoke(t179317, NM(411), SITE(117127), t179318->a, uint32_t(t179318->n)); keep(t179318); t179318r; }); })); double b_77381 = num(({ const Value t179319 = global(NM(39), SITE(117128)); ({ Arr* t179320 = array(1); spread(t179320, n3_77379); const Value t179320r = invoke(t179319, NM(412), SITE(117129), t179320->a, uint32_t(t179320->n)); keep(t179320); t179320r; }); }));
(void)({ const Value t179321 = P14_77376; ({ const Value t179322[] = {d_77378, Value(a2_77380), Value(b_77381), listed({listed({Value(0.0), TX(1435), Value(0.3)}), listed({Value(0.5), TX(1435), Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.26)})})}; invoke(t179321, NM(1711), SITE(117130), t179322, uint32_t(4)); }); });
}
}
return undefined;
}
// back 108422
Value w13096(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77468 = c[0]; 
(void)({ const Value t179787[] = {P14_77468, Value((-128.0)), Value(66.0), Value(128.0), Value(122.0)}; call(G.dust_3326, undefined, t179787, uint32_t(5)); });
(void)({ const Value t179788 = P14_77468; ({ const Value t179789[] = {TX(8341), Value(1.6), TX(1427), Value(0.9)}; invoke(t179788, NM(330), SITE(117269), t179789, uint32_t(4)); }); });
(void)({ const Value t179790[] = {P14_77468, ({ const Value t179791[] = {Value(232.0), Value(88.0), Value(306.0), Value(86.0), Value(14.0), Value(0.0), Value(1.4)}; call(G.pan_3206, undefined, t179791, uint32_t(7)); }), Value(232.0), Value(307.0), Value(3.0)}; call(G.one5_3247, undefined, t179790, uint32_t(5)); });
(void)({ const Value t179792[] = {P14_77468, ({ const Value t179793[] = {Value(232.0), Value(88.0), Value(306.0), Value(86.0), Value(14.0)}; call(G.pan_3206, undefined, t179793, uint32_t(5)); }), Value(function(w13097, "", 0, {P14_77468}, 2))}; call(G.inside7_3211, undefined, t179792, uint32_t(3)); });
(void)({ const Value t179794 = P14_77468; ({ const Value t179795[] = {({ const Value t179796[] = {Value((-84.0)), Value(156.0), Value(84.0), Value(218.0), Value(6.0)}; call(G.bx_3204, undefined, t179796, uint32_t(5)); }), Value(0.8), TX(2299), Value(0.7)}; invoke(t179794, NM(330), SITE(117270), t179795, uint32_t(4)); }); });
(void)({ const Value t179797[] = {P14_77468, Value((-70.0)), Value(70.0), Value(166.0), Value(208.0), Value(6.0)}; call(G.vents_3267, undefined, t179797, uint32_t(6)); });
(void)({ const Value t179798[] = {P14_77468, TX(23), ({ const Value t179799[] = {Value(108.0), Value(160.0), Value(120.0), Value(214.0), Value(4.0)}; call(G.bx_3204, undefined, t179799, uint32_t(5)); })}; call(G.strip2_3321, undefined, t179798, uint32_t(3)); });
(void)({ const Value t179800[] = {P14_77468, TX(1738), ({ const Value t179801[] = {Value(108.0), Value(152.0), Value(120.0), Value(157.0), Value(2.0)}; call(G.bx_3204, undefined, t179801, uint32_t(5)); })}; call(G.strip2_3321, undefined, t179800, uint32_t(3)); });
(void)({ const Value t179802 = P14_77468; ({ const Value t179803[] = {TX(1432), ({ const Value t179804[] = {Value((-26.0)), Value(316.0), Value(26.0), Value(320.0), Value(1.6)}; call(G.bx_3204, undefined, t179804, uint32_t(5)); })}; invoke(t179802, NM(383), SITE(117271), t179803, uint32_t(2)); }); });
(void)({ const Value t179805[] = {P14_77468, Value(66.0), Value(100.0), TX(2318), Value(125.0), Value(118.0)}; call(G.bump2_5876, undefined, t179805, uint32_t(6)); });
(void)({ const Value t179806 = P14_77468; ({ const Value t179807[] = {TX(2329), ({ const Value t179808[] = {Value(86.0), Value(80.0), Value(106.0), Value(88.0), Value(2.0)}; call(G.bx_3204, undefined, t179808, uint32_t(5)); })}; invoke(t179806, NM(383), SITE(117272), t179807, uint32_t(2)); }); });
(void)({ const Value t179809 = P14_77468; ({ const Value t179810[] = {({ const Value t179811[] = {Value(56.0), Value(40.0), Value(60.0), Value(62.0)}; call(G.bx_3204, undefined, t179811, uint32_t(4)); }), TX(2304)}; invoke(t179809, NM(343), SITE(117273), t179810, uint32_t(2)); }); });
return undefined;
}
// bonnet 109708
Value w13172(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77762 = c[0]; 
Value d_77763 = ({ const Value t182071[] = {TX(8800)}; call(G.s_3333, undefined, t182071, uint32_t(1)); });
(void)({ const Value t182072 = P14_77762; ({ const Value t182073[] = {d_77763}; invoke(t182072, NM(101), SITE(118018), t182073, uint32_t(1)); }); });
(void)({ const Value t182074 = P14_77762; ({ const Value t182075[] = {d_77763, Value((-30.0)), Value((-14.6)), listed({listed({Value(0.0), TX(1427), Value(0.5)}), listed({Value(0.55), TX(1368), Value(0.06)}), listed({Value(1.0), TX(1368), Value(0.5)})})}; invoke(t182074, NM(362), SITE(118019), t182075, uint32_t(4)); }); });
return undefined;
}
// stalks 111082
Value w13237(const Call& c) { (void)c;     Value P14_78213 = c[0]; Value y_78214 = c[1]; Value t184848 = c[2]; if (t184848.undef()) t184848 = Value(24.0); Value l_78215 = t184848; Value t184849 = c[3]; if (t184849.undef()) t184849 = listed({Value(30.0), Value(33.0), Value(35.0)}); Value col_78216 = t184849; 
(void)({ const Value t184850 = P14_78213; ({ const Value t184851[] = {glue({TX(9275), y_78214, TX(2296), Value((-num(l_78215))), TX(25), add(y_78214, Value(2.6))}), Value(1.7), col_78216, Value(1.0)}; invoke(t184850, NM(330), SITE(118978), t184851, uint32_t(4)); }); });
(void)({ const Value t184852 = P14_78213; ({ const Value t184853[] = {glue({TX(9276), y_78214, TX(2296), l_78215, TX(25), add(y_78214, Value(2.6))}), Value(1.7), col_78216, Value(1.0)}; invoke(t184852, NM(330), SITE(118979), t184853, uint32_t(4)); }); });
return undefined;
}
// bonnet 111345
Value w13256(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78311 = c[0]; 
Value b_78312 = ({ const Value t185342[] = {TX(9368)}; call(G.shut_3360, undefined, t185342, uint32_t(1)); });
(void)({ const Value t185343 = P14_78311; ({ const Value t185344[] = {b_78312, Value((-34.0)), Value((-18.0)), listed({listed({Value(0.0), TX(1427)}), listed({Value(0.6), TX(1457)}), listed({Value(1.0), TX(1368)})})}; invoke(t185343, NM(362), SITE(119163), t185344, uint32_t(4)); }); });
(void)({ const Value t185345 = P14_78311; ({ const Value t185346[] = {({ const Value t185347[] = {TX(9369)}; call(G.run4_3361, undefined, t185347, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.7)}; invoke(t185345, NM(330), SITE(119164), t185346, uint32_t(4)); }); });
for (Walk t185348(listed({Value(22.0), Value(45.0)})); t185348.next();) { Value x_78313 = t185348.now();
(void)({ const Value t185349 = P14_78311; ({ const Value t185350[] = {({ const Value t185351[] = {glue({x_78313, TX(9370), add(x_78313, Value((less(x_78313, Value(33.0), 0) ? (-1.6) : 1.6))), TX(9371)})}; call(G.run4_3361, undefined, t185351, uint32_t(1)); }), Value(1.4), TX(1368), Value(0.5)}; invoke(t185349, NM(330), SITE(119165), t185350, uint32_t(4)); }); });
}
return undefined;
}
// bonnet 112053
Value w13276(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78433 = c[0]; 
Value b_78434 = ({ const Value t186905[] = {TX(9681)}; call(G.shut_3360, undefined, t186905, uint32_t(1)); });
(void)({ const Value t186906 = P14_78433; ({ const Value t186907[] = {b_78434, Value((-32.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1427)}), listed({Value(0.6), TX(1457)}), listed({Value(1.0), TX(1368)})})}; invoke(t186906, NM(362), SITE(119677), t186907, uint32_t(4)); }); });
(void)({ const Value t186908 = P14_78433; ({ const Value t186909[] = {({ const Value t186910[] = {TX(9682)}; call(G.run4_3361, undefined, t186910, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.7)}; invoke(t186908, NM(330), SITE(119678), t186909, uint32_t(4)); }); });
(void)({ const Value t186911 = P14_78433; ({ const Value t186912[] = {({ const Value t186913[] = {TX(9683)}; call(G.run4_3361, undefined, t186913, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.5)}; invoke(t186911, NM(330), SITE(119679), t186912, uint32_t(4)); }); });
return undefined;
}
// rocker 116786
Value w13476(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79536 = c[0]; Value x_79537 = c[1]; Value y_79538 = c[2]; Value t195309 = c[3]; if (t195309.undef()) t195309 = Value(2.6); Value w_79539 = t195309; Value t195310 = c[4]; if (t195310.undef()) t195310 = Value(4.2); Value h4_79540 = t195310; Value t195311 = c[5]; if (t195311.undef()) t195311 = listed({Value(120.0), Value(124.0), Value(126.0)}); Value face4_79541 = t195311; 
(void)({ const Value t195312 = P14_79536; ({ const Value t195313[] = {({ const Value t195314[] = {x_79537, y_79538, w_79539, h4_79540, Value(0.3)}; call(G.box6_3413, undefined, t195314, uint32_t(5)); }), TX(1435)}; invoke(t195312, NM(101), SITE(122814), t195313, uint32_t(2)); }); });
(void)({ const Value t195315 = P14_79536; ({ const Value t195316[] = {({ const Value t195317[] = {x_79537, y_79538, w_79539, h4_79540, Value(0.3)}; call(G.box6_3413, undefined, t195317, uint32_t(5)); }), Value(0.3), TX(2336), Value(0.85)}; invoke(t195315, NM(330), SITE(122815), t195316, uint32_t(4)); }); });
(void)({ const Value t195318 = P14_79536; ({ const Value t195319[] = {({ const Value t195320[] = {x_79537, y_79538, Value((num(w_79539) - 0.9)), Value((num(h4_79540) - 1.0)), Value(0.2)}; call(G.box6_3413, undefined, t195320, uint32_t(5)); }), Value((num(y_79538) - (num(h4_79540) / 2.0))), add(y_79538, Value((num(h4_79540) / 2.0))), listed({listed({Value(0.0), face4_79541, Value(0.5)}), listed({Value(0.5), face4_79541}), listed({Value(1.0), listed({Value(225.0), Value(228.0), Value(228.0)}), Value(0.8)})})}; invoke(t195318, NM(362), SITE(122816), t195319, uint32_t(4)); }); });
return undefined;
}
// draw 117453
Value w13503(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79746 = c[0]; 
(void)({ const Value t196487 = P14_79746; ({ const Value t196488[] = {({ const Value t196489[] = {Value(0.0), Value(0.0), Value(19.3)}; call(G.ell_3412, undefined, t196489, uint32_t(3)); }), Value(2.2), listed({Value(160.0), Value(106.0), Value(58.0)}), Value(1.0)}; invoke(t196487, NM(330), SITE(123270), t196488, uint32_t(4)); }); });
(void)({ const Value t196490 = P14_79746; ({ const Value t196491[] = {({ const Value t196492[] = {Value(0.0), Value(0.0), Value(19.9)}; call(G.ell_3412, undefined, t196492, uint32_t(3)); }), Value(0.6), listed({Value(222.0), Value(176.0), Value(122.0)}), Value(0.8)}; invoke(t196490, NM(330), SITE(123271), t196491, uint32_t(4)); }); });
(void)({ const Value t196493 = P14_79746; ({ const Value t196494[] = {({ const Value t196495[] = {Value(0.0), Value(0.0), Value(18.2)}; call(G.ell_3412, undefined, t196495, uint32_t(3)); }), Value(0.55), listed({Value(196.0), Value(200.0), Value(202.0)}), Value(1.0)}; invoke(t196493, NM(330), SITE(123272), t196494, uint32_t(4)); }); });
(void)({ const Value t196496 = P14_79746; ({ const Value t196497[] = {({ const Value t196498[] = {Value(0.0), Value(0.0), Value(17.8)}; call(G.ell_3412, undefined, t196498, uint32_t(3)); }), Value(0.2), TX(2299), Value(0.6)}; invoke(t196496, NM(330), SITE(123273), t196497, uint32_t(4)); }); });
{ double i_79747 = 0.0;
for (; (i_79747 < 48.0); (i_79747 = (i_79747 + 1.0))) {
{
double a2_79748 = (i_79747 * 0.131); double r_79749 = (18.9 + (Jmod(i_79747, 3.0) * 0.4));
(void)({ const Value t196500 = P14_79746; ({ const Value t196501[] = {glue({TX(2295), ({ const Value t196502 = Value((r_79749 * std::cos(a2_79748))); ({ const Value t196503[] = {Value(2.0)}; invoke(t196502, NM(81), SITE(123274), t196503, uint32_t(1)); }); }), TX(25), ({ const Value t196504 = Value((r_79749 * std::sin(a2_79748))); ({ const Value t196505[] = {Value(2.0)}; invoke(t196504, NM(81), SITE(123275), t196505, uint32_t(1)); }); }), TX(2296), ({ const Value t196506 = Value((r_79749 * std::cos((a2_79748 + 0.1)))); ({ const Value t196507[] = {Value(2.0)}; invoke(t196506, NM(81), SITE(123276), t196507, uint32_t(1)); }); }), TX(25), ({ const Value t196508 = Value((r_79749 * std::sin((a2_79748 + 0.1)))); ({ const Value t196509[] = {Value(2.0)}; invoke(t196508, NM(81), SITE(123277), t196509, uint32_t(1)); }); })}), Value(0.14), listed({Value(104.0), Value(62.0), Value(30.0)}), Value(0.6)}; invoke(t196500, NM(330), SITE(123278), t196501, uint32_t(4)); }); });
}
} }
for (Walk t196510(listed({Value(3.0), Value(177.0), Value(270.0)})); t196510.next();) { Value a2_79750 = t196510.now();
{
double c2_79751 = std::cos(((num(a2_79750) * M_PI) / 180.0)); double s2_79752 = std::sin(((num(a2_79750) * M_PI) / 180.0)); Value S37_79754 = glue({TX(2295), f13504(Value(4.0), 3.4, c2_79751, s2_79752), TX(2296), f13504(Value(12.0), 2.0, c2_79751, s2_79752), TX(2296), f13504(Value(16.4), 1.7, c2_79751, s2_79752), TX(2296), f13504(Value(18.3), 3.0, c2_79751, s2_79752), TX(2296), f13504(Value(18.3), (-3.0), c2_79751, s2_79752), TX(2296), f13504(Value(16.4), (-1.7), c2_79751, s2_79752), TX(2296), f13504(Value(12.0), (-2.0), c2_79751, s2_79752), TX(2296), f13504(Value(4.0), (-3.4), c2_79751, s2_79752), TX(2297)});
(void)({ const Value t196511 = P14_79746; ({ const Value t196512[] = {S37_79754, listed({Value(188.0), Value(193.0), Value(196.0)})}; invoke(t196511, NM(101), SITE(123279), t196512, uint32_t(2)); }); });
(void)({ const Value t196513 = P14_79746; ({ const Value t196514[] = {S37_79754, Value(0.3), TX(2299), Value(0.6)}; invoke(t196513, NM(330), SITE(123280), t196514, uint32_t(4)); }); });
(void)({ const Value t196515 = P14_79746; ({ const Value t196516[] = {glue({TX(2295), f13504(Value(6.0), 2.7, c2_79751, s2_79752), TX(2296), f13504(Value(12.0), 1.65, c2_79751, s2_79752), TX(2296), f13504(Value(16.4), 1.35, c2_79751, s2_79752)}), Value(0.3), TX(1578), Value(0.8)}; invoke(t196515, NM(330), SITE(123281), t196516, uint32_t(4)); }); });
for (Walk t196517(listed({listed({Value(7.6), Value(1.65)}), listed({Value(10.8), Value(1.3)}), listed({Value(13.4), Value(1.05)}), listed({Value(15.5), Value(0.8)})})); t196517.next();) { const Value t196518 = listOf(t196517.now()); Value r_79757 = element(t196518, 0.0); Value q2_79758 = element(t196518, 1.0);
{
const Value t196523 = listOf(({ const Value t196521 = ({ const Value t196519 = f13504(r_79757, 0.0, c2_79751, s2_79752); ({ const Value t196520[] = {TX(25)}; invoke(t196519, NM(45), SITE(123282), t196520, uint32_t(1)); }); }); ({ const Value t196522[] = {global(NM(1021), SITE(123283))}; invoke(t196521, NM(41), SITE(123284), t196522, uint32_t(1)); }); })); Value x_79759 = element(t196523, 0.0); Value y_79760 = element(t196523, 1.0);
(void)({ const Value t196524 = P14_79746; ({ const Value t196525[] = {({ const Value t196526[] = {x_79759, y_79760, q2_79758}; call(G.ell_3412, undefined, t196526, uint32_t(3)); }), listed({Value(16.0), Value(17.0), Value(17.0)})}; invoke(t196524, NM(101), SITE(123285), t196525, uint32_t(2)); }); });
(void)({ const Value t196527 = P14_79746; ({ const Value t196528[] = {({ const Value t196529[] = {x_79759, y_79760, q2_79758}; call(G.ell_3412, undefined, t196529, uint32_t(3)); }), Value(0.2), TX(2299), Value(0.8)}; invoke(t196527, NM(330), SITE(123286), t196528, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t196530 = P14_79746; ({ const Value t196531[] = {({ const Value t196532[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ell_3412, undefined, t196532, uint32_t(3)); }), listed({Value(22.0), Value(23.0), Value(24.0)})}; invoke(t196530, NM(101), SITE(123287), t196531, uint32_t(2)); }); });
(void)({ const Value t196533 = P14_79746; ({ const Value t196534[] = {({ const Value t196535[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ell_3412, undefined, t196535, uint32_t(3)); }), Value((-5.4)), Value(5.4), listed({listed({Value(0.0), TX(1435), Value(0.5)}), listed({Value(0.6), TX(1435), Value(0.0)}), listed({Value(1.0), listed({Value(116.0), Value(120.0), Value(121.0)}), Value(0.6)})})}; invoke(t196533, NM(362), SITE(123288), t196534, uint32_t(4)); }); });
(void)({ const Value t196536 = P14_79746; ({ const Value t196537[] = {({ const Value t196538[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ell_3412, undefined, t196538, uint32_t(3)); }), Value(0.3), TX(1435), Value(0.9)}; invoke(t196536, NM(330), SITE(123289), t196537, uint32_t(4)); }); });
(void)({ const Value t196539 = P14_79746; ({ const Value t196540[] = {({ const Value t196541[] = {Value(0.0), Value(0.0), Value(3.3)}; call(G.ell_3412, undefined, t196541, uint32_t(3)); }), listed({Value(196.0), Value(160.0), Value(78.0)})}; invoke(t196539, NM(101), SITE(123290), t196540, uint32_t(2)); }); });
(void)({ const Value t196542 = P14_79746; ({ const Value t196543[] = {({ const Value t196544[] = {Value(0.0), Value(0.0), Value(2.9)}; call(G.ell_3412, undefined, t196544, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t196542, NM(101), SITE(123291), t196543, uint32_t(2)); }); });
{ double i_79761 = (-2.0);
for (; (i_79761 < 2.0); (i_79761 = (i_79761 + 1.0))) {
{ double k_79762 = (-2.0);
for (; (k_79762 < 2.0); (k_79762 = (k_79762 + 1.0))) {
if (truthy(Jmod(({ double t196547 = i_79761; (t196547 + k_79762); }), 2.0))) {
(void)({ const Value t196548 = P14_79746; ({ const Value t196549[] = {glue({TX(2295), Value(i_79761), TX(25), Value(k_79762), TX(11584)}), TX(1578), Value(0.9)}; invoke(t196548, NM(101), SITE(123292), t196549, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t196550 = P14_79746; ({ const Value t196551[] = {({ const Value t196552[] = {Value(0.0), Value(0.0), Value(2.05)}; call(G.ell_3412, undefined, t196552, uint32_t(3)); }), Value(0.25), listed({Value(196.0), Value(160.0), Value(78.0)}), Value(0.9)}; invoke(t196550, NM(330), SITE(123293), t196551, uint32_t(4)); }); });
return undefined;
}
// dash 118554
Value w13536(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80048 = c[0]; 
(void)({ const Value t198412[] = {P14_80048, Value(1.0), Value((-52.0)), Value((-78.0)), Value(112.0), Value(124.0)}; call(G.pillars_3374, undefined, t198412, uint32_t(6)); });
(void)({ const Value t198413 = P14_80048; ({ const Value t198414[] = {({ const Value t198415[] = {Value(25.0), Value(24.4), Value(22.0), Value(6.8), Value(2.6)}; call(G.box5_3363, undefined, t198415, uint32_t(5)); }), TX(1435)}; invoke(t198413, NM(101), SITE(124015), t198414, uint32_t(2)); }); });
(void)({ const Value t198416 = P14_80048; ({ const Value t198417[] = {({ const Value t198418[] = {Value(26.2), Value(25.6), Value(19.6), Value(4.4), Value(1.6)}; call(G.box5_3363, undefined, t198418, uint32_t(5)); }), Value(25.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t198416, NM(362), SITE(124016), t198417, uint32_t(4)); }); });
(void)({ const Value t198419 = P14_80048; ({ const Value t198420[] = {({ const Value t198421[] = {Value(35.0), Value(31.0), Value(2.4), Value(18.0)}; call(G.box5_3363, undefined, t198421, uint32_t(4)); }), TX(1435)}; invoke(t198419, NM(101), SITE(124017), t198420, uint32_t(2)); }); });
(void)({ const Value t198422 = P14_80048; ({ const Value t198423[] = {({ const Value t198424[] = {TX(11960)}; call(G.run4_3361, undefined, t198424, uint32_t(1)); }), Value(0.9), TX(1435), Value(0.9)}; invoke(t198422, NM(330), SITE(124018), t198423, uint32_t(4)); }); });
Value d_80049 = ({ const Value t198425[] = {TX(11961)}; call(G.shut_3360, undefined, t198425, uint32_t(1)); });
(void)({ const Value t198426 = P14_80048; ({ const Value t198427[] = {d_80049, listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t198426, NM(101), SITE(124019), t198427, uint32_t(2)); }); });
(void)({ const Value t198428 = P14_80048; ({ const Value t198429[] = {d_80049, Value((-37.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(0.7), listed({Value(70.0), Value(74.0), Value(78.0)})}), listed({Value(1.0), listed({Value(116.0), Value(121.0), Value(125.0)})})})}; invoke(t198428, NM(362), SITE(124020), t198429, uint32_t(4)); }); });
for (Walk t198430(listed({Value(46.0), Value(86.0)})); t198430.next();) { Value x_80051 = t198430.now();
{
(void)({ const Value t198431 = P14_80048; ({ const Value t198432[] = {({ const Value t198433[] = {x_80051, Value((-23.8)), Value(4.6), Value(0.9)}; call(G.ov2_3362, undefined, t198433, uint32_t(4)); }), Value(0.4), TX(1435), Value(0.7)}; invoke(t198431, NM(330), SITE(124021), t198432, uint32_t(4)); }); });
(void)({ const Value t198434 = P14_80048; ({ const Value t198435[] = {({ const Value t198436[] = {x_80051, Value((-23.8)), Value(3.4), Value(0.5)}; call(G.ov2_3362, undefined, t198436, uint32_t(4)); }), TX(1435), Value(0.4)}; invoke(t198434, NM(101), SITE(124022), t198435, uint32_t(3)); }); });
}
}
(void)({ const Value t198437 = P14_80048; ({ const Value t198438[] = {({ const Value t198439[] = {TX(11962)}; call(G.shut_3360, undefined, t198439, uint32_t(1)); }), TX(1435)}; invoke(t198437, NM(101), SITE(124023), t198438, uint32_t(2)); }); });
(void)({ const Value t198440 = P14_80048; ({ const Value t198441[] = {({ const Value t198442[] = {TX(11963)}; call(G.shut_3360, undefined, t198442, uint32_t(1)); }), Value((-49.0)), Value((-36.0)), listed({listed({Value(0.0), listed({Value(96.0), Value(102.0), Value(106.0)})}), listed({Value(0.16), listed({Value(150.0), Value(157.0), Value(161.0)})}), listed({Value(0.24), listed({Value(104.0), Value(110.0), Value(114.0)})}), listed({Value(0.8), listed({Value(132.0), Value(139.0), Value(143.0)})}), listed({Value(1.0), listed({Value(176.0), Value(182.0), Value(186.0)})})})}; invoke(t198440, NM(362), SITE(124024), t198441, uint32_t(4)); }); });
(void)({ const Value t198443 = P14_80048; ({ const Value t198444[] = {TX(11964), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t198443, NM(330), SITE(124025), t198444, uint32_t(4)); }); });
(void)({ const Value t198445 = P14_80048; ({ const Value t198446[] = {TX(11965), Value(0.6), TX(1435), Value(0.7)}; invoke(t198445, NM(330), SITE(124026), t198446, uint32_t(4)); }); });
(void)({ const Value t198447 = P14_80048; ({ const Value t198448[] = {({ const Value t198449[] = {TX(11966)}; call(G.shut_3360, undefined, t198449, uint32_t(1)); }), Value((-70.0)), Value((-50.0)), listed({listed({Value(0.0), listed({Value(86.0), Value(92.0), Value(96.0)})}), listed({Value(1.0), listed({Value(128.0), Value(135.0), Value(139.0)})})})}; invoke(t198447, NM(362), SITE(124027), t198448, uint32_t(4)); }); });
(void)({ const Value t198450 = P14_80048; ({ const Value t198451[] = {({ const Value t198452[] = {Value(38.0), Value((-44.6)), Value(19.0), Value(6.0), Value(0.7)}; call(G.box5_3363, undefined, t198452, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t198450, NM(101), SITE(124028), t198451, uint32_t(2)); }); });
(void)({ const Value t198453 = P14_80048; ({ const Value t198454[] = {({ const Value t198455[] = {Value(38.0), Value((-44.6)), Value(19.0), Value(6.0), Value(0.7)}; call(G.box5_3363, undefined, t198455, uint32_t(5)); }), Value(0.4), TX(2318), Value(0.8)}; invoke(t198453, NM(330), SITE(124029), t198454, uint32_t(4)); }); });
(void)({ const Value t198456 = P14_80048; ({ const Value t198457[] = {({ const Value t198458[] = {Value(43.0), Value((-42.8)), Value(9.4), Value(2.6), Value(0.3)}; call(G.box5_3363, undefined, t198458, uint32_t(5)); }), listed({Value(62.0), Value(86.0), Value(88.0)})}; invoke(t198456, NM(101), SITE(124030), t198457, uint32_t(2)); }); });
for (Walk t198459(listed({Value(40.4), Value(54.8)})); t198459.next();) { Value x_80052 = t198459.now();
(void)({ const Value t198460 = P14_80048; ({ const Value t198461[] = {({ const Value t198462[] = {x_80052, Value((-41.6)), Value(1.3)}; call(G.ov2_3362, undefined, t198462, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t198460, NM(101), SITE(124031), t198461, uint32_t(2)); }); });
}
(void)({ const Value t198463 = P14_80048; ({ const Value t198464[] = {({ const Value t198465[] = {Value(62.0), Value((-44.0)), Value(13.0), Value(5.0), Value(0.8)}; call(G.box5_3363, undefined, t198465, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t198463, NM(101), SITE(124032), t198464, uint32_t(2)); }); });
for (Walk t198466(listed({listed({Value((-40.8)), Value(66.0)}), listed({Value((-42.4)), Value(71.0)})})); t198466.next();) { const Value t198467 = listOf(t198466.now()); Value y_80053 = element(t198467, 0.0); Value x_80054 = element(t198467, 1.0);
{
(void)({ const Value t198468 = P14_80048; ({ const Value t198469[] = {glue({TX(11967), y_80053, TX(11968)}), Value(0.4), listed({Value(96.0), Value(101.0), Value(105.0)})}; invoke(t198468, NM(330), SITE(124033), t198469, uint32_t(3)); }); });
(void)({ const Value t198470 = P14_80048; ({ const Value t198471[] = {({ const Value t198472[] = {x_80054, Value((num(y_80053) - 0.7)), Value(2.0), Value(1.4), Value(0.3)}; call(G.box5_3363, undefined, t198472, uint32_t(5)); }), TX(2336)}; invoke(t198470, NM(101), SITE(124034), t198471, uint32_t(2)); }); });
}
}
for (Walk t198473(listed({Value((-48.0)), Value((-42.4)), Value((-36.8))})); t198473.next();) { Value x_80055 = t198473.now();
{
(void)({ const Value t198474 = P14_80048; ({ const Value t198475[] = {({ const Value t198476[] = {x_80055, Value((-41.4)), Value(2.1)}; call(G.ov2_3362, undefined, t198476, uint32_t(3)); }), TX(1435)}; invoke(t198474, NM(101), SITE(124035), t198475, uint32_t(2)); }); });
(void)({ const Value t198477 = P14_80048; ({ const Value t198478[] = {({ const Value t198479[] = {x_80055, Value((-41.4)), Value(1.9)}; call(G.ov2_3362, undefined, t198479, uint32_t(3)); }), Value(0.4), listed({Value(90.0), Value(95.0), Value(99.0)})}; invoke(t198477, NM(330), SITE(124036), t198478, uint32_t(3)); }); });
(void)({ const Value t198480 = P14_80048; ({ const Value t198481[] = {({ const Value t198482[] = {x_80055, Value((-41.4)), Value(0.7)}; call(G.ov2_3362, undefined, t198482, uint32_t(3)); }), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.7)}; invoke(t198480, NM(101), SITE(124037), t198481, uint32_t(3)); }); });
}
}
(void)({ const Value t198483[] = {P14_80048, Value(84.0), Value((-43.6)), Value(15.0), Value(4.6), Value(2.0), Value(3.0)}; call(G.vent2_3371, undefined, t198483, uint32_t(7)); });
(void)({ const Value t198484[] = {P14_80048, Value((-70.0)), Value((-43.6)), Value(13.0), Value(4.6), Value(2.0), Value(3.0)}; call(G.vent2_3371, undefined, t198484, uint32_t(7)); });
Value h4_80050 = ({ const Value t198485[] = {TX(11969)}; call(G.shut_3360, undefined, t198485, uint32_t(1)); });
(void)({ const Value t198486 = P14_80048; ({ const Value t198487[] = {h4_80050, listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t198486, NM(101), SITE(124038), t198487, uint32_t(2)); }); });
(void)({ const Value t198488 = P14_80048; ({ const Value t198489[] = {h4_80050, Value((-30.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)})}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(65.0)})}), listed({Value(1.0), listed({Value(110.0), Value(115.0), Value(119.0)})})})}; invoke(t198488, NM(362), SITE(124039), t198489, uint32_t(4)); }); });
(void)({ const Value t198490 = P14_80048; ({ const Value t198491[] = {({ const Value t198492[] = {TX(11970)}; call(G.shut_3360, undefined, t198492, uint32_t(1)); }), Value((-45.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(74.0)})}), listed({Value(0.7), listed({Value(70.0), Value(79.0), Value(88.0)})}), listed({Value(1.0), listed({Value(34.0), Value(38.0), Value(42.0)})})})}; invoke(t198490, NM(362), SITE(124040), t198491, uint32_t(4)); }); });
(void)({ const Value t198493 = P14_80048; ({ const Value t198494[] = {({ const Value t198495[] = {TX(11971)}; call(G.run4_3361, undefined, t198495, uint32_t(1)); }), Value(0.7), TX(1435), Value(0.8)}; invoke(t198493, NM(330), SITE(124041), t198494, uint32_t(4)); }); });
(void)({ const Value t198496 = P14_80048; ({ const Value t198497[] = {({ const Value t198498[] = {TX(11972)}; call(G.shut_3360, undefined, t198498, uint32_t(1)); }), Value((-70.0)), Value((-57.0)), listed({listed({Value(0.0), listed({Value(38.0), Value(41.0), Value(43.0)})}), listed({Value(1.0), listed({Value(66.0), Value(70.0), Value(74.0)})})})}; invoke(t198496, NM(362), SITE(124042), t198497, uint32_t(4)); }); });
(void)({ const Value t198499 = P14_80048; ({ const Value t198500[] = {({ const Value t198501[] = {TX(11973)}; call(G.run4_3361, undefined, t198501, uint32_t(1)); }), Value(1.3), TX(2317), Value(1.0)}; invoke(t198499, NM(330), SITE(124043), t198500, uint32_t(4)); }); });
(void)({ const Value t198502 = P14_80048; ({ const Value t198503[] = {({ const Value t198504[] = {Value(43.7), Value((-48.0)), Value(2.9)}; call(G.ov2_3362, undefined, t198504, uint32_t(3)); }), Value((-51.0)), Value((-45.0)), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)})}), listed({Value(0.45), listed({Value(150.0), Value(158.0), Value(162.0)})}), listed({Value(1.0), listed({Value(226.0), Value(232.0), Value(235.0)})})})}; invoke(t198502, NM(362), SITE(124044), t198503, uint32_t(4)); }); });
(void)({ const Value t198505 = P14_80048; ({ const Value t198506[] = {({ const Value t198507[] = {Value(42.9), Value((-46.9)), Value(0.9), Value(0.7)}; call(G.ov2_3362, undefined, t198507, uint32_t(4)); }), TX(1578), Value(0.7)}; invoke(t198505, NM(101), SITE(124045), t198506, uint32_t(3)); }); });
return undefined;
}
// top 119691
Value w13575(const Call& c) { (void)c;     Value P14_80269 = c[0]; 
return (truthy(get(get(P14_80269, NM(133), SITE(124785)), NM(1034), SITE(124786))) ? TX(2349) : TX(1457));
}
// end 122100
Value w13797(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t204629 = get(self, NM(1699), SITE(127067)); invoke(t204629, NM(85), SITE(127068), nullptr, uint32_t(0)); });
(void)({ Value t204631; t204631 = ({ const Value t204634 = ({ const Value t204632 = get(get(self, NM(75), SITE(127069)), NM(362), SITE(127070)); ({ const Value t204633[] = {TX(4623)}; invoke(t204632, NM(2300), SITE(127071), t204633, uint32_t(1)); }); }); if (t204634.none()) goto L204630; invoke(t204634, NM(2303), SITE(127072), nullptr, uint32_t(0)); }); L204630: t204631; });
return undefined;
}
// twice 122303
Value f13812(Value f4_81597, bool glowing_81550, Value g_81493) { 
if (!glowing_81550) {
{
(void)({ const Value t205275[] = {Value(0.0)}; call(f4_81597, undefined, t205275, uint32_t(1)); });
return undefined;
}
}
(void)({ const Value t205276[] = {Value(1.0)}; call(f4_81597, undefined, t205276, uint32_t(1)); });
(void)({ const Value t205277 = g_81493; ({ const Value t205278[] = {Value(false)}; invoke(t205277, NM(1618), SITE(127715), t205278, uint32_t(1)); }); });
(void)({ const Value t205279[] = {Value(2.0)}; call(f4_81597, undefined, t205279, uint32_t(1)); });
(void)({ const Value t205280 = g_81493; ({ const Value t205281[] = {Value(true)}; invoke(t205280, NM(1618), SITE(127716), t205281, uint32_t(1)); }); });
return undefined;
}
// run 122480
Value w13833(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_81657 = c[0]; Value g_81658 = c[1]; const Value t205415 = c[2]; needObject(t205415); Value v_81659 = get(t205415, NM(321), SITE(127824)); Value f3_81660 = get(t205415, NM(101), SITE(127825)); Value w_81661 = get(t205415, NM(32), SITE(127826)); Value h4_81662 = get(t205415, NM(103), SITE(127827)); Value yh_81663 = get(t205415, NM(705), SITE(127828)); Value gr_81664 = get(t205415, NM(3076), SITE(127829)); Value up6_81665 = get(t205415, NM(104), SITE(127830)); Value dir_81666 = get(t205415, NM(121), SITE(127831)); Value chase_81667 = get(t205415, NM(2527), SITE(127832)); Value hood_81668 = get(t205415, NM(1697), SITE(127833)); Value K_81669 = get(t205415, NM(965), SITE(127834)); Value L2_81670 = get(t205415, NM(97), SITE(127835)); 
double far6_81671 = ((std::fabs(num(v_81659)) * 0.024) * num(({ const Value t205416[] = {Value(std::fabs(num(v_81659))), Value(22.0), Value(72.0)}; call(G.ease_27, undefined, t205416, uint32_t(3)); })));
(void)({ const Value t205417 = g_81658; ({ const Value t205418[] = {get(g_81658, NM(2999), SITE(127836))}; invoke(t205417, NM(2896), SITE(127837), t205418, uint32_t(1)); }); });
if ((far6_81671 > 0.06)) {
{
{
(void)({ const Value t205419 = g_81658; ({ const Value t205420[] = {get(g_81658, NM(2999), SITE(127838))}; invoke(t205419, NM(1617), SITE(127839), t205420, uint32_t(1)); }); });
(void)({ const Value t205421 = g_81658; ({ const Value t205422[] = {get(g_81658, NM(3045), SITE(127840))}; invoke(t205421, NM(3046), SITE(127841), t205422, uint32_t(1)); }); });
(void)({ const Value t205423 = g_81658; ({ const Value t205424[] = {Value(false)}; invoke(t205423, NM(1618), SITE(127842), t205424, uint32_t(1)); }); });
(void)({ const Value t205425 = g_81658; ({ const Value t205426[] = {get(g_81658, NM(1616), SITE(127843))}; invoke(t205425, NM(2896), SITE(127844), t205426, uint32_t(1)); }); });
(void)({ const Value t205427 = g_81658; ({ const Value t205428[] = {Value(false), Value(false), Value(false), Value(true)}; invoke(t205427, NM(3094), SITE(127845), t205428, uint32_t(4)); }); });
(void)({ const Value t205429 = g_81658; ({ const Value t205430[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t205429, NM(3048), SITE(127846), t205430, uint32_t(4)); }); });
(void)({ const Value t205431 = g_81658; ({ const Value t205432[] = {get(g_81658, NM(3054), SITE(127847))}; invoke(t205431, NM(327), SITE(127848), t205432, uint32_t(1)); }); });
{ double n3_81674 = 1.0;
for (; (n3_81674 < 9.0); (n3_81674 = (n3_81674 + 1.0))) {
{
(void)({ const Value t205434 = gl_81657; ({ const Value t205435[] = {TX(12655), made(SHAPE(1958), {({ const Value t205436 = gl_81657; ({ const Value t205437[] = {Value((4.0 * Jpow(1.7, (n3_81674 - 1.0))))}; invoke(t205436, NM(314), SITE(127849), t205437, uint32_t(1)); }); }), Value((1.0 - (0.08 * n3_81674)))})}; invoke(t205434, NM(699), SITE(127850), t205435, uint32_t(2)); }); });
(void)({ const Value t205438 = g_81658; ({ const Value t205439[] = {get(get(gl_81657, NM(1481), SITE(127851)), NM(321), SITE(127852))}; invoke(t205438, NM(3000), SITE(127853), t205439, uint32_t(1)); }); });
(void)({ const Value t205440 = g_81658; ({ const Value t205441[] = {get(g_81658, NM(3001), SITE(127854)), Value(0.0), Value(4.0)}; invoke(t205440, NM(3002), SITE(127855), t205441, uint32_t(3)); }); });
}
} }
(void)({ const Value t205442 = g_81658; ({ const Value t205443[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t205442, NM(3094), SITE(127856), t205443, uint32_t(4)); }); });
(void)({ const Value t205444 = g_81658; ({ const Value t205445[] = {Value(true)}; invoke(t205444, NM(1618), SITE(127857), t205445, uint32_t(1)); }); });
(void)({ const Value t205446 = g_81658; ({ const Value t205447[] = {get(g_81658, NM(2999), SITE(127858))}; invoke(t205446, NM(2896), SITE(127859), t205447, uint32_t(1)); }); });
}
Value pace5_81672 = ({ const Value t205448 = get(get(self, NM(956), SITE(127860)), NM(330), SITE(127861)); ({ const Value t205449[] = {Value(function(w13834, "", 1, {v_81659}, 2))}; invoke(t205448, NM(4), SITE(127862), t205449, uint32_t(1)); }); });
if (truthy(chase_81667)) {
(void)({ const Value t205450 = pace5_81672; ({ const Value t205451[] = {chase_81667}; invoke(t205450, NM(5), SITE(127863), t205451, uint32_t(1)); }); });
}
if (truthy(lengthOf(pace5_81672, SITE(127864)))) {
{
(void)({ const Value t205452 = g_81658; ({ const Value t205453[] = {get(g_81658, NM(2999), SITE(127865))}; invoke(t205452, NM(1617), SITE(127866), t205453, uint32_t(1)); }); });
(void)({ const Value t205454 = g_81658; ({ const Value t205455[] = {Value(false)}; invoke(t205454, NM(1618), SITE(127867), t205455, uint32_t(1)); }); });
(void)({ const Value t205456 = g_81658; ({ const Value t205457[] = {get(g_81658, NM(1616), SITE(127868))}; invoke(t205456, NM(2896), SITE(127869), t205457, uint32_t(1)); }); });
(void)({ const Value t205458 = g_81658; ({ const Value t205459[] = {Value(false), Value(false), Value(false), Value(true)}; invoke(t205458, NM(3094), SITE(127870), t205459, uint32_t(4)); }); });
for (Walk t205460(pace5_81672); t205460.next();) { Value q2_81676 = t205460.now();
(void)({ const Value t205461 = self; ({ const Value t205462[] = {get(q2_81676, NM(702), SITE(127871)), listed({get(q2_81676, NM(0), SITE(127872)), get(q2_81676, NM(33), SITE(127873)), get(q2_81676, NM(298), SITE(127874))}), get(q2_81676, NM(80), SITE(127875)), get(q2_81676, NM(323), SITE(127876)), get(q2_81676, NM(652), SITE(127877)), listed({Value(0.0), Value(0.0), Value(0.0)}), K_81669, L2_81670, Value(2.0), get(q2_81676, NM(2761), SITE(127878))}; invoke(t205461, NM(31), SITE(127879), t205462, uint32_t(10)); }); });
}
(void)({ const Value t205463 = g_81658; ({ const Value t205464[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t205463, NM(3094), SITE(127880), t205464, uint32_t(4)); }); });
(void)({ const Value t205465 = g_81658; ({ const Value t205466[] = {Value(true)}; invoke(t205465, NM(1618), SITE(127881), t205466, uint32_t(1)); }); });
(void)({ const Value t205467 = g_81658; ({ const Value t205468[] = {get(g_81658, NM(2999), SITE(127882))}; invoke(t205467, NM(2896), SITE(127883), t205468, uint32_t(1)); }); });
}
}
Value t_81673 = ({ const Value t205469 = gl_81657; invoke(t205469, NM(3104), SITE(127884), nullptr, uint32_t(0)); });
(void)({ const Value t205470 = g_81658; ({ const Value t205471[] = {get(g_81658, NM(1616), SITE(127885))}; invoke(t205470, NM(2896), SITE(127886), t205471, uint32_t(1)); }); });
(void)({ const Value t205472 = gl_81657; ({ const Value t205473[] = {TX(4640), made(SHAPE(1959), {Value(0.0), listed({Value((0.5 + ((std::tan(num(({ const Value t205474[] = {dir_81666, Value((-0.6)), Value(0.6)}; call(G.clamp_24, undefined, t205474, uint32_t(3)); }))) * num(f3_81660)) / num(w_81661)))), Value((1.0 - ((num(yh_81663) - (num(gr_81664) * num(f3_81660))) / num(h4_81662))))}), listed({Value(({ double t205475 = (far6_81671 * num(h4_81662)); (t205475 / (num(up6_81665) * num(f3_81660))); })), Value(({ double t205476 = (far6_81671 * num(w_81661)); (t205476 / (8.5 * num(f3_81660))); })), Value(0.3), Value(far6_81671)})})}; invoke(t205472, NM(699), SITE(127887), t205473, uint32_t(2)); }); });
(void)({ const Value t205477 = gl_81657; ({ const Value t205478[] = {t_81673}; invoke(t205477, NM(896), SITE(127888), t205478, uint32_t(1)); }); });
(void)({ const Value t205479 = gl_81657; ({ const Value t205480[] = {({ Obj* t205481 = object(2); copyInto(t205481, get(gl_81657, NM(1481), SITE(127889))); t205481->put(NM(304), Value(0.0)); Value{t205481}; }), Value(0.0), Value(0.0)}; invoke(t205479, NM(429), SITE(127890), t205480, uint32_t(3)); }); });
(void)({ const Value t205482 = g_81658; ({ const Value t205483[] = {get(get(gl_81657, NM(1481), SITE(127891)), NM(321), SITE(127892))}; invoke(t205482, NM(3000), SITE(127893), t205483, uint32_t(1)); }); });
(void)({ const Value t205484 = g_81658; ({ const Value t205485[] = {get(g_81658, NM(3001), SITE(127894)), Value(0.0), Value(4.0)}; invoke(t205484, NM(3002), SITE(127895), t205485, uint32_t(3)); }); });
(void)({ const Value t205486 = g_81658; ({ const Value t205487[] = {get(g_81658, NM(1616), SITE(127896))}; invoke(t205486, NM(1617), SITE(127897), t205487, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t205488 = g_81658; ({ const Value t205489[] = {Value(false), Value(false), Value(false), Value(true)}; invoke(t205488, NM(3094), SITE(127898), t205489, uint32_t(4)); }); });
(void)({ const Value t205490 = g_81658; ({ const Value t205491[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t205490, NM(3048), SITE(127899), t205491, uint32_t(4)); }); });
(void)({ const Value t205492 = g_81658; ({ const Value t205493[] = {get(g_81658, NM(3054), SITE(127900))}; invoke(t205492, NM(327), SITE(127901), t205493, uint32_t(1)); }); });
(void)({ const Value t205494 = g_81658; ({ const Value t205495[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t205494, NM(3094), SITE(127902), t205495, uint32_t(4)); }); });
if (truthy(({ const Value t205496 = hood_81668; !truthy(t205496) ? t205496 : Value(double(i32(num(get(self, NM(304), SITE(127903)))) & i32(1.0))); }))) {
(void)({ const Value t205497 = gl_81657; invoke(t205497, NM(3104), SITE(127904), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t205498 = g_81658; ({ const Value t205499[] = {get(g_81658, NM(2999), SITE(127905))}; invoke(t205498, NM(1617), SITE(127906), t205499, uint32_t(1)); }); });
return undefined;
}
// P14 122560
Value f13837(Value p_81718, Value O2_81715) { 
return listed({({ Value t205614 = element(p_81718, 0.0); add(t205614, element(O2_81715, 0.0)); }), ({ Value t205615 = element(p_81718, 1.0); add(t205615, element(O2_81715, 1.0)); }), ({ Value t205616 = element(p_81718, 2.0); add(t205616, element(O2_81715, 2.0)); })});
}
// front5 122632
Value f13843(Value q2_81777) { 
Value l_81778 = ({ const Value t205751 = ({ Value t205748; t205748 = ({ const Value t205749 = get(get(q2_81777, NM(702), SITE(128171)), NM(473), SITE(128172)); if (t205749.none()) goto L205747; ({ const Value t205750[] = {Value(function(w13844, "", 1, {}, 2))}; invoke(t205749, NM(4), SITE(128173), t205750, uint32_t(1)); }); }); L205747: t205748; }); truthy(t205751) ? t205751 : Value(array()); }); Value low9_81779 = ({ const Value t205754 = ({ const Value t205752 = l_81778; ({ const Value t205753[] = {Value(function(w13845, "", 1, {}, 2))}; invoke(t205752, NM(469), SITE(128174), t205753, uint32_t(1)); }); }); truthy(t205754) ? t205754 : element(l_81778, 0.0); });
return (truthy(low9_81779) ? made(SHAPE(1944), {Value(((std::fabs(num(get(low9_81779, NM(0), SITE(128176)))) < 0.04) ? 0.0 : std::fabs(num(get(low9_81779, NM(0), SITE(128175)))))), get(low9_81779, NM(33), SITE(128177)), Value((num(get(get(q2_81777, NM(702), SITE(128178)), NM(11), SITE(128179))) / 2.0))}) : made(SHAPE(1944), {Value((num(get(get(q2_81777, NM(702), SITE(128180)), NM(32), SITE(128181))) * 0.36)), Value(0.66), Value((num(get(get(q2_81777, NM(702), SITE(128182)), NM(11), SITE(128183))) / 2.0))}));
}
// rad 122716
Value w13854(const Call& c) { (void)c;     Value d_81833 = c[0]; 
return Value((((num(d_81833) - 90.0) * M_PI) / 180.0));
}
// v 122741
Value w13866(const Call& c) { (void)c;     Value t_81848 = c[0]; 
return ({ const Value t205884 = get(t_81848, NM(28), SITE(128294)); truthy(t205884) ? t205884 : Value(0.0); });
}
// function 123346
Value w13934(const Call& c) { (void)c;   const Value n3_82157 = c.fn->held_()[0]; const Value glow3_82146 = c.fn->held_()[1];  Value a2_82158 = c[0]; Value i_82159 = c[1]; 
return Value(Jmax(num(a2_82158), ((num(element(n3_82157, i_82159)) * num(glow3_82146)) * 0.92)));
}
// write 123447
Value w13940(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_82191 = c[0]; Value s2_82192 = c[1]; Value x_82193 = c[2]; Value y_82194 = c[3]; Value h4_82195 = c[4]; Value col_82196 = c[5]; Value st4_82197 = c[6]; 
if (({ double t206522 = (num(h4_82195) * num(get(p_82191, NM(3119), SITE(128861)))); (t206522 < (G.LEAST_3597 * 0.98)); })) {
return Value(false);
}
if (truthy(({ const Value t206523 = regex(TX(12719), ""); ({ const Value t206524[] = {s2_82192}; invoke(t206523, NM(357), SITE(128862), t206524, uint32_t(1)); }); }))) {
(void)({ const Value t206525 = p_82191; ({ const Value t206526[] = {s2_82192, x_82193, y_82194, h4_82195, col_82196, st4_82197}; invoke(t206525, NM(2429), SITE(128863), t206526, uint32_t(6)); }); });
} else {
(void)({ const Value t206527 = p_82191; ({ const Value t206528[] = {s2_82192, x_82193, y_82194, h4_82195, col_82196}; invoke(t206527, NM(2906), SITE(128864), t206528, uint32_t(5)); }); });
}
(void)({ const Value t206529 = get(self, NM(1211), SITE(128865)); ({ const Value t206530[] = {listed({get(self, NM(6), SITE(128866)), s2_82192, x_82193, y_82194, Value((num(h4_82195) * num(get(p_82191, NM(3119), SITE(128867)))))})}; invoke(t206529, NM(5), SITE(128868), t206530, uint32_t(1)); }); });
return Value(true);
}
// needle 123619
Value w13955(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_82352 = c[0]; Value c2_82353 = c[1]; Value col_82354 = c[2]; Value a2_82355 = c[3]; 
Value x_82356 = get(p_82352, NM(0), SITE(129157)); Value r_82357 = get(c2_82353, NM(313), SITE(129158)); Value X_82358 = ({ Value t206849 = get(c2_82353, NM(0), SITE(129159)); add(t206849, element(get(c2_82353, NM(829), SITE(129160)), 0.0)); }); Value Y_82359 = ({ Value t206850 = get(c2_82353, NM(367), SITE(129161)); add(t206850, element(get(c2_82353, NM(829), SITE(129162)), 1.0)); }); double L2_82360 = (truthy(get(c2_82353, NM(1852), SITE(129165))) ? (num(r_82357) * (equal(get(c2_82353, NM(3138), SITE(129163)), TX(945)) ? 0.84 : 0.87)) : (num(r_82357) * num(({ const Value t206851 = get(c2_82353, NM(3134), SITE(129164)); truthy(t206851) ? t206851 : Value(0.74); })))); double T4_82361 = (equal(get(c2_82353, NM(1052), SITE(129166)), Value(0.0)) ? 0.0 : (num(r_82357) * 0.1)); double w_82362 = ({ double t206852 = (truthy(get(c2_82353, NM(1852), SITE(129168))) ? (num(r_82357) * (equal(get(c2_82353, NM(3138), SITE(129167)), TX(945)) ? 0.036 : 0.062)) : (num(r_82357) * 0.085)); Jmax(t206852, (1.2 / num(get(p_82352, NM(3119), SITE(129169))))); }); double h4_82363 = (w_82362 / 2.0);
(void)({ const Value t206853 = x_82356; invoke(t206853, NM(54), SITE(129170), nullptr, uint32_t(0)); });
(void)({ const Value t206854 = x_82356; ({ const Value t206855[] = {X_82358, Y_82359}; invoke(t206854, NM(120), SITE(129171), t206855, uint32_t(2)); }); });
(void)({ const Value t206856 = x_82356; ({ const Value t206857[] = {a2_82355}; invoke(t206856, NM(124), SITE(129172), t206857, uint32_t(1)); }); });
(void)({ const Value t206858 = x_82356; invoke(t206858, NM(148), SITE(129173), nullptr, uint32_t(0)); });
if (equal(get(c2_82353, NM(3138), SITE(129174)), TX(945))) {
(void)({ const Value t206859 = x_82356; ({ const Value t206860[] = {Value((-T4_82361)), Value((-h4_82363)), Value((L2_82360 + T4_82361)), Value(w_82362)}; invoke(t206859, NM(391), SITE(129175), t206860, uint32_t(4)); }); });
} else {
if (truthy(({ const bool t206861 = equal(get(c2_82353, NM(3138), SITE(129176)), TX(4873)); !t206861 ? Value(t206861) : get(c2_82353, NM(1852), SITE(129177)); }))) {
{
(void)({ const Value t206862 = x_82356; ({ const Value t206863[] = {Value((-T4_82361)), Value((-h4_82363))}; invoke(t206862, NM(149), SITE(129178), t206863, uint32_t(2)); }); });
(void)({ const Value t206864 = x_82356; ({ const Value t206865[] = {Value((L2_82360 * 0.58)), Value(((-h4_82363) * 0.45))}; invoke(t206864, NM(62), SITE(129179), t206865, uint32_t(2)); }); });
(void)({ const Value t206866 = x_82356; ({ const Value t206867[] = {Value((L2_82360 * 0.68)), Value(((-h4_82363) * 1.5))}; invoke(t206866, NM(62), SITE(129180), t206867, uint32_t(2)); }); });
(void)({ const Value t206868 = x_82356; ({ const Value t206869[] = {Value(L2_82360), Value(0.0)}; invoke(t206868, NM(62), SITE(129181), t206869, uint32_t(2)); }); });
(void)({ const Value t206870 = x_82356; ({ const Value t206871[] = {Value((L2_82360 * 0.68)), Value((h4_82363 * 1.5))}; invoke(t206870, NM(62), SITE(129182), t206871, uint32_t(2)); }); });
(void)({ const Value t206872 = x_82356; ({ const Value t206873[] = {Value((L2_82360 * 0.58)), Value((h4_82363 * 0.45))}; invoke(t206872, NM(62), SITE(129183), t206873, uint32_t(2)); }); });
(void)({ const Value t206874 = x_82356; ({ const Value t206875[] = {Value((-T4_82361)), Value(h4_82363)}; invoke(t206874, NM(62), SITE(129184), t206875, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t206876 = x_82356; ({ const Value t206877[] = {Value((-T4_82361)), Value((-h4_82363))}; invoke(t206876, NM(149), SITE(129185), t206877, uint32_t(2)); }); });
(void)({ const Value t206878 = x_82356; ({ const Value t206879[] = {Value(L2_82360), Value(((-h4_82363) * 0.42))}; invoke(t206878, NM(62), SITE(129186), t206879, uint32_t(2)); }); });
(void)({ const Value t206880 = x_82356; ({ const Value t206881[] = {Value(L2_82360), Value((h4_82363 * 0.42))}; invoke(t206880, NM(62), SITE(129187), t206881, uint32_t(2)); }); });
(void)({ const Value t206882 = x_82356; ({ const Value t206883[] = {Value((-T4_82361)), Value(h4_82363)}; invoke(t206882, NM(62), SITE(129188), t206883, uint32_t(2)); }); });
}
}
}
(void)({ const Value t206884 = x_82356; invoke(t206884, NM(158), SITE(129189), nullptr, uint32_t(0)); });
(void)({ const Value t206885 = col_82354; set(x_82356, NM(49), t206885, SITE(129190)); t206885; });
(void)({ const Value t206886 = x_82356; invoke(t206886, NM(74), SITE(129191), nullptr, uint32_t(0)); });
(void)({ const Value t206887 = x_82356; invoke(t206887, NM(61), SITE(129192), nullptr, uint32_t(0)); });
return undefined;
}
// d 123790
Value w13976(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_82463 = c[0]; Value t207109 = c[1]; if (t207109.undef()) t207109 = Value(true); Value shut3_82464 = t207109; Value t207110 = c[2]; if (t207110.undef()) t207110 = Value(0.0); Value o_82465 = t207110; 
return ({ const Value t207111 = self; ({ const Value t207112[] = {({ const Value t207114 = (equal(Value(kindOf(t_82463)), TX(40)) ? ({ const Value t207113[] = {t_82463}; call(G.list2_3635, undefined, t207113, uint32_t(1)); }) : t_82463); ({ const Value t207115[] = {Value(function(w13977, "", 1, {o_82465, self}, 2))}; invoke(t207114, NM(41), SITE(129394), t207115, uint32_t(1)); }); }), shut3_82464}; invoke(t207111, NM(702), SITE(129395), t207112, uint32_t(2)); }); });
}
// mirror 123905
Value w14010(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_82616 = c[0]; 
const Value t207372 = self; needObject(t207372); Value P14_82617 = get(t207372, NM(99), SITE(129542)); Value O2_82618 = get(t207372, NM(3140), SITE(129543)); Value s2_82619 = get(t207372, NM(283), SITE(129544)); const Value t207373 = listOf(get(q2_82616, NM(6), SITE(129545))); Value u_82620 = element(t207373, 0.0); Value v_82621 = element(t207373, 1.0); const Value t207374 = listOf(get(q2_82616, NM(326), SITE(129546))); Value w_82622 = element(t207374, 0.0); Value h4_82623 = element(t207374, 1.0); Value col_82624 = ({ const Value t207375 = get(q2_82616, NM(368), SITE(129547)); truthy(t207375) ? t207375 : TX(1457); }); Value n3_82625 = ({ Value t207377 = G.FORM2_3638; element(t207377, ({ const Value t207376 = get(q2_82616, NM(498), SITE(129548)); truthy(t207376) ? t207376 : TX(387); })); }); Value S37_82626 = Value(function(w14011, "S37", 1, {n3_82625, w_82622, h4_82623, q2_82616, u_82620, v_82621, self}, 2));
if (truthy(get(q2_82616, NM(335), SITE(129549)))) {
{
Value t_82643 = ({ const Value t207378[] = {get(q2_82616, NM(335), SITE(129550))}; call(G.list2_3635, undefined, t207378, uint32_t(1)); }); Value vs_82644 = ({ const Value t207379 = t_82643; ({ const Value t207380[] = {Value(function(w14013, "", 1, {}, 2))}; invoke(t207379, NM(41), SITE(129551), t207380, uint32_t(1)); }); }); double lo__82645 = num(({ const Value t207381 = global(NM(39), SITE(129552)); ({ Arr* t207382 = array(1); spread(t207382, vs_82644); const Value t207382r = invoke(t207381, NM(411), SITE(129553), t207382->a, uint32_t(t207382->n)); keep(t207382); t207382r; }); })); double hi__82646 = num(({ const Value t207383 = global(NM(39), SITE(129554)); ({ Arr* t207384 = array(1); spread(t207384, vs_82644); const Value t207384r = invoke(t207383, NM(412), SITE(129555), t207384->a, uint32_t(t207384->n)); keep(t207384); t207384r; }); })); Value f3_82647 = ({ const Value t207385 = self; ({ const Value t207386[] = {({ const Value t207387 = t_82643; ({ const Value t207388[] = {Value(function(w14014, "", 1, {Value(lo__82645), Value(hi__82646), u_82620, v_82621, self}, 2))}; invoke(t207387, NM(41), SITE(129556), t207388, uint32_t(1)); }); })}; invoke(t207385, NM(702), SITE(129557), t207386, uint32_t(1)); }); });
(void)({ const Value t207389 = O2_82618; ({ const Value t207390[] = {f3_82647, ({ const Value t207391 = get(q2_82616, NM(976), SITE(129558)); truthy(t207391) ? t207391 : col_82624; })}; invoke(t207389, NM(101), SITE(129559), t207390, uint32_t(2)); }); });
(void)({ const Value t207392 = O2_82618; ({ const Value t207393[] = {f3_82647, Value((num(v_82621) - (num(h4_82623) * 0.7))), add(v_82621, Value((num(h4_82623) * 0.3))), listed({listed({Value(0.0), TX(1435), Value(0.5)}), listed({Value(1.0), TX(1435), Value(0.1)})})}; invoke(t207392, NM(362), SITE(129560), t207393, uint32_t(4)); }); });
(void)({ const Value t207394 = O2_82618; ({ const Value t207395[] = {f3_82647, Value(0.3), TX(1435), Value(0.6)}; invoke(t207394, NM(330), SITE(129561), t207395, uint32_t(4)); }); });
}
}
Value shell5_82627 = ({ const Value t207396[] = {Value(1.0)}; call(S37_82626, undefined, t207396, uint32_t(1)); });
(void)({ const Value t207397 = O2_82618; ({ const Value t207398[] = {shell5_82627, col_82624}; invoke(t207397, NM(101), SITE(129562), t207398, uint32_t(2)); }); });
(void)({ const Value t207399 = O2_82618; ({ const Value t207400[] = {shell5_82627, Value((num(v_82621) - (num(h4_82623) / 2.0))), add(v_82621, Value((num(h4_82623) / 2.0))), listed({listed({Value(0.0), TX(1435), Value(0.45)}), listed({Value(0.55), TX(1435), Value(0.06)}), listed({Value(1.0), TX(1578), Value(0.16)})})}; invoke(t207399, NM(362), SITE(129563), t207400, uint32_t(4)); }); });
(void)({ const Value t207401 = O2_82618; ({ const Value t207402[] = {shell5_82627, Value(0.35), TX(1435), Value(0.75)}; invoke(t207401, NM(330), SITE(129564), t207402, uint32_t(4)); }); });
Value k_82628 = ({ const Value t207403 = get(q2_82616, NM(353), SITE(129565)); truthy(t207403) ? t207403 : Value(0.86); }); Value glass3_82629 = ({ const Value t207404[] = {k_82628, Value(0.0), Value((-0.1))}; call(S37_82626, undefined, t207404, uint32_t(3)); });
(void)({ const Value t207405 = O2_82618; ({ const Value t207406[] = {({ const Value t207407[] = {add(k_82628, Value(0.05)), Value(0.0), Value((-0.1))}; call(S37_82626, undefined, t207407, uint32_t(3)); }), TX(1435)}; invoke(t207405, NM(101), SITE(129566), t207406, uint32_t(2)); }); });
double lo_82630 = (num(v_82621) - ((num(h4_82623) * num(k_82628)) / 2.0)); Value hi_82631 = add(v_82621, Value(((num(h4_82623) * num(k_82628)) / 2.0)));
(void)({ const Value t207408 = O2_82618; ({ const Value t207409[] = {glass3_82629, Value(lo_82630), hi_82631, listed({listed({Value(0.0), listed({Value(66.0), Value(72.0), Value(70.0)})}), listed({Value(0.4), listed({Value(104.0), Value(112.0), Value(108.0)})}), listed({Value(0.46), listed({Value(150.0), Value(160.0), Value(166.0)})}), listed({Value(1.0), listed({Value(172.0), Value(192.0), Value(210.0)})})})}; invoke(t207408, NM(362), SITE(129567), t207409, uint32_t(4)); }); });
Value c2_82632 = get(O2_82618, NM(127), SITE(129568));
(void)({ const Value t207410 = c2_82632; invoke(t207410, NM(54), SITE(129569), nullptr, uint32_t(0)); });
(void)({ const Value t207411 = c2_82632; ({ const Value t207412[] = {({ const Value t207413[] = {glass3_82629}; construct(global(NM(485), SITE(129570)), t207413, uint32_t(1)); })}; invoke(t207411, NM(414), SITE(129571), t207412, uint32_t(1)); }); });
(void)({ const Value t207414 = O2_82618; ({ const Value t207415[] = {({ const Value t207416 = self; ({ const Value t207417[] = {listed({listed({add(u_82620, Value((num(w_82622) * 0.02))), Value((lo_82630 - 1.0)), Value(true)}), listed({add(u_82620, Value((num(w_82622) * 0.16))), Value((num(v_82621) - (num(h4_82623) * 0.02))), Value(true)}), listed({add(u_82620, Value((num(w_82622) * 0.22))), Value((num(v_82621) - (num(h4_82623) * 0.02))), Value(true)}), listed({add(u_82620, Value((num(w_82622) * 0.6))), Value((lo_82630 - 1.0)), Value(true)})})}; invoke(t207416, NM(702), SITE(129572), t207417, uint32_t(1)); }); }), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.8)}; invoke(t207414, NM(101), SITE(129573), t207415, uint32_t(3)); }); });
(void)({ const Value t207418 = O2_82618; ({ const Value t207419[] = {({ const Value t207420 = self; ({ const Value t207421[] = {listed({listed({Value((num(u_82620) - (num(w_82622) * 0.52))), Value((lo_82630 - 1.0)), Value(true)}), listed({Value((num(u_82620) - (num(w_82622) * 0.52))), add(v_82621, Value((num(h4_82623) * 0.26))), Value(true)}), listed({Value((num(u_82620) - (num(w_82622) * 0.4))), add(v_82621, Value((num(h4_82623) * 0.1))), Value(true)}), listed({Value((num(u_82620) - (num(w_82622) * 0.27))), Value((num(v_82621) - (num(h4_82623) * 0.1))), Value(true)}), listed({Value((num(u_82620) - (num(w_82622) * 0.24))), Value((lo_82630 - 1.0)), Value(true)})})}; invoke(t207420, NM(702), SITE(129574), t207421, uint32_t(1)); }); }), ({ const Value t207422 = get(q2_82616, NM(3143), SITE(129575)); truthy(t207422) ? t207422 : TX(1457); })}; invoke(t207418, NM(101), SITE(129576), t207419, uint32_t(2)); }); });
(void)({ const Value t207423 = O2_82618; ({ const Value t207424[] = {({ const Value t207425 = self; ({ const Value t207426[] = {listed({listed({Value((num(u_82620) - (num(w_82622) * 0.52))), add(v_82621, Value((num(h4_82623) * 0.24))), Value(true)}), listed({Value((num(u_82620) - (num(w_82622) * 0.52))), add(v_82621, Value((num(h4_82623) * 0.5))), Value(true)}), listed({Value((num(u_82620) - (num(w_82622) * 0.44))), add(v_82621, Value((num(h4_82623) * 0.4))), Value(true)}), listed({Value((num(u_82620) - (num(w_82622) * 0.36))), add(v_82621, Value((num(h4_82623) * 0.05))), Value(true)})})}; invoke(t207425, NM(702), SITE(129577), t207426, uint32_t(1)); }); }), listed({Value(36.0), Value(42.0), Value(48.0)})}; invoke(t207423, NM(101), SITE(129578), t207424, uint32_t(2)); }); });
(void)({ const Value t207427 = c2_82632; invoke(t207427, NM(61), SITE(129579), nullptr, uint32_t(0)); });
(void)({ P14_82617; undefined; });
(void)({ s2_82619; undefined; });
return undefined;
}
// function 124657
Value w14061(const Call& c) { (void)c;   const Value u_82791 = c.fn->held_()[0]; const Value v_82792 = c.fn->held_()[1];  const Value t208365 = listOf(c[0]); Value a2_82793 = element(t208365, 0.0); Value b_82794 = element(t208365, 1.0); 
return listed({add(u_82791, a2_82793), add(v_82792, b_82794)});
}
// lowest 125564
Value w14129(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_83010 = c[0]; Value box10_83011 = c[1]; Value k_83012 = c[2]; Value q2_83013 = c[3]; 
Value D9_83014 = ({ const Value t209408[] = {i_83010, get(element(G.ENDS_3539, i_83010), NM(3149), SITE(130579))}; call(G.chief_3627, undefined, t209408, uint32_t(2)); }); Value f3_83015 = ({ const Value t209409 = get(q2_83013, NM(538), SITE(130580)); truthy(t209409) ? t209409 : Value(function(w14130, "", 0, {}, 2)); }); Value m3_83016 = ({ const Value t209410[] = {i_83010, box10_83011, k_83012}; call(G.aside3_3664, undefined, t209410, uint32_t(3)); });
double y_83017 = (-INFINITY);
for (Walk t209411(({ Arr* t209413 = array(2); t209413->push(listed({get(D9_83014, NM(0), SITE(130581)), get(D9_83014, NM(33), SITE(130582)), get(D9_83014, NM(313), SITE(130583))})); spread(t209413, ({ const Value t209414[] = {i_83010}; call(G.large_3624, undefined, t209414, uint32_t(1)); })); Value{t209413}; })); t209411.next();) { const Value t209412 = listOf(t209411.now()); Value cx_83018 = element(t209412, 0.0); Value cy_83019 = element(t209412, 1.0); Value r_83020 = element(t209412, 2.0);
(void)(y_83017 = ({ double t209420 = y_83017; Jmax(t209420, ({ double t209419 = ((num(r_83020) - num(cy_83019)) * num(k_83012)); (t209419 - ({ Value t209418 = get(box10_83011, NM(103), SITE(130584)); (num(t209418) * num(({ const Value t209415[] = {Value((0.5 + ({ double t209416 = (((num(cx_83018) - num(r_83020)) - num(m3_83016)) * num(k_83012)); (t209416 / num(get(box10_83011, NM(32), SITE(130585)))); }))), Value((0.5 + ({ double t209417 = ((num(add(cx_83018, r_83020)) - num(m3_83016)) * num(k_83012)); (t209417 / num(get(box10_83011, NM(32), SITE(130586)))); })))}; call(f3_83015, undefined, t209415, uint32_t(2)); }))); })); })); }));
}
return Value(y_83017);
}
// ease 126017
Value w14198(const Call& c) { Globals& G = *now_; (void)c;      
return G.ease7_3697;
}
// hub 126026
Value w14207(const Call& c) { Globals& G = *now_; (void)c;      
return G.hub_3714;
}
// function 126175
Value w14249(const Call& c) { (void)c;   const Value x_83215 = c.fn->held_()[0];  Value p_83216 = c[0]; Value i_83217 = c[1]; 
return (truthy(i_83217) ? ({ const Value t209881 = x_83215; ({ const Value t209882[] = {element(p_83216, 0.0), element(p_83216, 1.0)}; invoke(t209881, NM(62), SITE(131007), t209882, uint32_t(2)); }); }) : ({ const Value t209883 = x_83215; ({ const Value t209884[] = {element(p_83216, 0.0), element(p_83216, 1.0)}; invoke(t209883, NM(149), SITE(131008), t209884, uint32_t(2)); }); }));
}
// caliper 126294
Value w14264(const Call& c) { (void)c;     Value p_83304 = c[0]; Value x_83305 = c[1]; Value y_83306 = c[2]; Value t209985 = c[3]; if (t209985.undef()) t209985 = Value(0.5); Value rot_83307 = t209985; Value t209986 = c[4]; if (t209986.undef()) t209986 = TX(1589); Value col_83308 = t209986; 
return ({ const Value t209987 = p_83304; ({ const Value t209988[] = {x_83305, y_83306, Value(function(w14265, "", 1, {col_83308}, 2)), rot_83307}; invoke(t209987, NM(546), SITE(131081), t209988, uint32_t(4)); }); });
}
// options 128374
Value w14471(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_84032 = c[0]; 
if (({ Value t211854 = get(o_84032, NM(537), SITE(132119)); !equal(t211854, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t211855 = get(o_84032, NM(537), SITE(132120)); set(self, NM(537), t211855, SITE(132121)); t211855; });
if (!truthy(get(self, NM(537), SITE(132122)))) {
(void)({ const Value t211856 = self; invoke(t211856, NM(1511), SITE(132123), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// kicked 128766
Value w14508(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_84234 = c[0]; 
Value g_84235 = get(self, NM(2849), SITE(132729)); Value x_84236 = get(self, NM(442), SITE(132730));
if (((!equal(get(self, NM(9), SITE(132731)), TX(2311)) && !equal(get(self, NM(9), SITE(132732)), TX(3598))) || less(get(self, NM(537), SITE(132733)), Value(2.0), 0))) {
return undefined;
}
bool old2_84237 = less(get(self, NM(510), SITE(132734)), Value(1994.0), 0); Value w_84238 = (({ double t212668 = std::fabs(({ Value t212666 = get(a2_84234, NM(0), SITE(132737)); (num(t212666) - num(add(x_84236, get(g_84235, NM(660), SITE(132738))))); })); (t212668 < std::fabs(({ Value t212667 = get(a2_84234, NM(0), SITE(132739)); (num(t212667) - num(add(x_84236, get(g_84235, NM(473), SITE(132740))))); }))); }) ? get(g_84235, NM(660), SITE(132735)) : get(g_84235, NM(473), SITE(132736)));
if ((old2_84237 && less(call(G.rnd2_2137, undefined, nullptr, uint32_t(0)), Value(0.5), 0))) {
{
(void)({ const Value t212669 = self; ({ const Value t212670[] = {get(G.BIT_2145, NM(3224), SITE(132741)), add(add(x_84236, get(g_84235, NM(171), SITE(132742))), Value(0.55)), Value(0.22), Value((num(call(G.bi_2138, undefined, nullptr, uint32_t(0))) * 0.3)), Value(0.0), Value(1.0), Value(0.07), Value((-1.2))}; invoke(t212669, NM(2850), SITE(132743), t212670, uint32_t(8)); }); });
{ double n3_84239 = 0.0;
for (; (n3_84239 < 5.0); (n3_84239 = (n3_84239 + 1.0))) {
(void)({ const Value t212672 = self; ({ const Value t212673[] = {Value(5.0), ({ Value t212674 = add(add(x_84236, get(g_84235, NM(171), SITE(132744))), Value(0.5)); add(t212674, Value((num(call(G.bi_2138, undefined, nullptr, uint32_t(0))) * 0.4))); }), Value(0.06), call(G.bi_2138, undefined, nullptr, uint32_t(0)), Value(0.3), Value(1.1), Value(0.8)}; invoke(t212672, NM(771), SITE(132745), t212673, uint32_t(7)); }); });
} }
}
} else {
if ((less(call(G.rnd2_2137, undefined, nullptr, uint32_t(0)), Value(0.6), 0) || old2_84237)) {
(void)({ const Value t212675 = self; ({ const Value t212676[] = {get(G.BIT_2145, NM(696), SITE(132746)), add(x_84236, w_84238), get(g_84235, NM(313), SITE(132747)), Value((-num(({ const Value t212677[] = {Value(1.2), Value(2.0)}; call(G.between2_2139, undefined, t212677, uint32_t(2)); })))), Value(0.3), Value(0.19), Value(0.19), Value(1.0)}; invoke(t212675, NM(2850), SITE(132748), t212676, uint32_t(8)); }); });
}
}
return undefined;
}
// clear 130125
Value w14586(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t214739 = global(NM(2), SITE(134601)); ({ const Value t214740[] = {get(self, NM(702), SITE(134602)), G.REST2_3890}; invoke(t214739, NM(542), SITE(134603), t214740, uint32_t(2)); }); });
(void)({ const double t214741 = (-1.0); set(self, NM(89), Value(t214741), SITE(134604)); t214741; });
(void)({ const Value t214742 = TX(26); set(self, NM(9), t214742, SITE(134605)); t214742; });
(void)({ const bool t214743 = false; set(self, NM(277), Value(t214743), SITE(134606)); t214743; });
(void)({ const double t214744 = 0.0; set(get(self, NM(3246), SITE(134607)), NM(7), Value(t214744), SITE(134608)); t214744; });
(void)({ const double t214746 = ({ const double t214745 = 0.0; set(self, NM(1099), Value(t214745), SITE(134609)); t214745; }); set(self, NM(1219), Value(t214746), SITE(134610)); t214746; });
(void)({ const Value t214749 = ({ const Value t214748 = ({ const Value t214747 = null; set(self, NM(1060), t214747, SITE(134611)); t214747; }); set(self, NM(361), t214748, SITE(134612)); t214748; }); set(self, NM(1123), t214749, SITE(134613)); t214749; });
(void)({ const Value t214750 = null; set(self, NM(1296), t214750, SITE(134614)); t214750; });
(void)({ const bool t214753 = ({ const bool t214752 = ({ const bool t214751 = false; set(self, NM(740), Value(t214751), SITE(134615)); t214751; }); set(self, NM(3247), Value(t214752), SITE(134616)); t214752; }); set(self, NM(3248), Value(t214753), SITE(134617)); t214753; });
(void)({ const Value t214754 = ({ 0.0; undefined; }); set(self, NM(335), t214754, SITE(134618)); t214754; });
(void)({ const Value t214755 = null; set(self, NM(1284), t214755, SITE(134619)); t214755; });
return undefined;
}
// function 133236
Value w14917(const Call& c) { Globals& G = *now_; (void)c;     Value e_86214 = c[0]; 
return Value(({ double t219175 = ({ double t219174 = ({ double t219172 = ({ Value t219169 = ({ const Value t219167[] = {e_86214, TX(13487), TX(13490)}; call(G.at9_3969, undefined, t219167, uint32_t(3)); }); (num(t219169) * num(({ Value t219168 = get(e_86214, NM(437), SITE(138952)); add(t219168, Value((0.7 * num(get(e_86214, NM(3414), SITE(138953)))))); }))); }); (t219172 * num(({ const Value t219170 = e_86214; ({ const Value t219171[] = {Value(105.0), Value(190.0)}; invoke(t219170, NM(510), SITE(138954), t219171, uint32_t(2)); }); }))); }); (t219174 * num(({ const Value t219173[] = {get(e_86214, NM(294), SITE(138955)), Value(8.0), Value(13.0)}; call(G.up3_3967, undefined, t219173, uint32_t(3)); }))); }); (t219175 * (truthy(get(e_86214, NM(1298), SITE(138956))) ? 1.5 : 0.9)); }));
}
// function 133292
Value w14969(const Call& c) { Globals& G = *now_; (void)c;     Value e_86266 = c[0]; 
return Value((({ Value t219571 = ({ const Value t219568[] = {e_86266, TX(13508), TX(2013), TX(13509), TX(13510)}; call(G.at9_3969, undefined, t219568, uint32_t(5)); }); (num(t219571) * num(({ const Value t219569 = e_86266; ({ const Value t219570[] = {Value(0.0), Value(5.0)}; invoke(t219569, NM(493), SITE(139144), t219570, uint32_t(2)); }); }))); }) * 0.8));
}
// function 133342
Value w15015(const Call& c) { (void)c;     Value e_86312 = c[0]; 
return Value((({ double t219855 = ({ double t219852 = ({ Value t219849 = ({ const Value t219847 = e_86312; ({ const Value t219848[] = {TX(1735), TX(320), TX(253)}; invoke(t219847, NM(6), SITE(139285), t219848, uint32_t(3)); }); }); (num(t219849) * (equal(get(e_86312, NM(491), SITE(139286)), TX(13526)) ? 0.2 : 1.0)); }); (t219852 * num(({ const Value t219850 = e_86312; ({ const Value t219851[] = {Value((-2.0)), Value(3.0)}; invoke(t219850, NM(493), SITE(139287), t219851, uint32_t(2)); }); }))); }); (t219855 * (0.5 + (0.5 * num(({ const Value t219853 = e_86312; ({ const Value t219854[] = {Value(60.0), Value(290.0)}; invoke(t219853, NM(510), SITE(139288), t219854, uint32_t(2)); }); }))))); }) * 0.9));
}
// function 133380
Value w15051(const Call& c) { Globals& G = *now_; (void)c;     Value e_86348 = c[0]; 
return Value((({ double t220183 = ({ Value t220181 = ({ const Value t220179[] = {e_86348, TX(253), TX(1788), TX(7794), TX(2113), TX(13507)}; call(G.at9_3969, undefined, t220179, uint32_t(6)); }); (num(t220181) * num(({ const Value t220180[] = {e_86348, Value(13.5), Value(19.0)}; call(G.hours_3970, undefined, t220180, uint32_t(3)); }))); }); (t220183 * num(({ const Value t220182[] = {get(e_86348, NM(294), SITE(139418)), Value(20.0), Value(26.0)}; call(G.up3_3967, undefined, t220182, uint32_t(3)); }))); }) * 0.4));
}
// function 133447
Value w15107(const Call& c) { (void)c;     Value e_86407 = c[0]; 
return Value(1.0);
}
// function 133595
Value w15202(const Call& c) { (void)c;     Value e_86507 = c[0]; 
return Value(({ Value t221043 = ({ const Value t221039 = e_86507; ({ const Value t221040[] = {TX(13171), TX(320), TX(253), TX(7569)}; invoke(t221039, NM(6), SITE(139866), t221040, uint32_t(4)); }); }); (num(t221043) * num(({ const Value t221041 = e_86507; ({ const Value t221042[] = {Value((-2.0)), Value(3.0)}; invoke(t221041, NM(493), SITE(139867), t221042, uint32_t(2)); }); }))); }));
}
// function 133631
Value w15235(const Call& c) { (void)c;     Value e_86540 = c[0]; 
return Value((({ Value t221268 = ({ Value t221265 = ({ Value t221264 = get(e_86540, NM(437), SITE(139990)); add(t221264, Value((0.5 * num(get(e_86540, NM(3414), SITE(139991)))))); }); add(t221265, Value((0.5 * num(get(e_86540, NM(3413), SITE(139992)))))); }); (num(t221268) * num(({ const Value t221266 = e_86540; ({ const Value t221267[] = {TX(13503)}; invoke(t221266, NM(6), SITE(139993), t221267, uint32_t(1)); }); }))); }) * 0.8));
}
// one7 134101
Value w15328(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value k_86797 = c.fn->held_()[0]; const double L2_86799 = num(c.fn->held_()[1]);  Value x_86808 = c[0]; Value z2_86809 = c[1]; Value wait_86810 = c[2]; 
return ({ const Value t222372 = get(self, NM(1837), SITE(140936)); ({ const Value t222373[] = {made(SHAPE(2092), {add(get(self, NM(89), SITE(140937)), wait_86810), Value(function(w15329, "do", 0, {k_86797, x_86808, z2_86809, Value(L2_86799), self}, 2))})}; invoke(t222372, NM(5), SITE(140938), t222373, uint32_t(1)); }); });
}
// load 134391
static Sleeper g15359(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value land_86918 = c[0]; Value t222783 = c[1]; if (t222783.undef()) t222783 = null; Value index_86919 = t222783; 
(void)(land_86918 = ({ const Value t222784[] = {land_86918}; call(G.landOf2_4008, undefined, t222784, uint32_t(1)); }));
if (({ Value t222785 = get(self, NM(287), SITE(141341)); !equal(t222785, land_86918); })) {
{
(void)({ const Value t222786 = self; ({ const Value t222787[] = {Value(0.4)}; invoke(t222786, NM(3463), SITE(141342), t222787, uint32_t(1)); }); });
for (Walk t222788(({ Arr* t222789 = array(1); spread(t222789, get(self, NM(1331), SITE(141343))); Value{t222789}; })); t222788.next();) { Value v_86920 = t222788.now();
(void)({ const Value t222790 = self; ({ const Value t222791[] = {v_86920, Value(0.4)}; invoke(t222790, NM(890), SITE(141344), t222791, uint32_t(2)); }); });
}
(void)({ const Value t222792 = Value(array()); set(self, NM(560), t222792, SITE(141345)); t222792; });
(void)({ const Value t222793 = get(self, NM(1371), SITE(141346)); invoke(t222793, NM(327), SITE(141347), nullptr, uint32_t(0)); });
(void)({ const Value t222794 = null; set(self, NM(3460), t222794, SITE(141348)); t222794; });
(void)({ const Value t222795 = get(self, NM(2741), SITE(141349)); invoke(t222795, NM(327), SITE(141350), nullptr, uint32_t(0)); });
(void)({ const Value t222796 = get(self, NM(3461), SITE(141351)); invoke(t222796, NM(327), SITE(141352), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t222797 = land_86918; set(self, NM(287), t222797, SITE(141353)); t222797; });
if (truthy(get(self, NM(1765), SITE(141354)))) {
co_return undefined;
}
{ bool t222800 = false; Value t222799; try {
Value d_86921 = ({ const Value t222807 = index_86919; truthy(t222807) ? t222807 : (co_await Wait{({ const Value t222802 = self; Value t222801 = get(t222802, NM(1854), SITE(141355)); if (!truthy(t222801)) { t222801 = ({ const Value t222805 = ({ const Value t222803[] = {({ const Value t222804[] = {TX(13590), TX(12621)}; construct(global(NM(3027), SITE(141358)), t222804, uint32_t(2)); })}; call(global(NM(1221), SITE(141357)), undefined, t222803, uint32_t(1)); }); ({ const Value t222806[] = {Value(function(w15360, "", 1, {}, 2))}; invoke(t222805, NM(1232), SITE(141359), t222806, uint32_t(1)); }); }); set(t222802, NM(1854), t222801, SITE(141356)); } t222801; })}); });
(void)({ const Value t222808 = get(d_86921, NM(3326), SITE(141360)); set(self, NM(3326), t222808, SITE(141361)); t222808; });
(void)({ const Value t222809 = get(self, NM(3461), SITE(141362)); invoke(t222809, NM(327), SITE(141363), nullptr, uint32_t(0)); });
(void)({ const Value t222810 = get(d_86921, NM(2190), SITE(141364)); set(self, NM(3458), t222810, SITE(141365)); t222810; });
(void)({ const bool t222811 = true; set(self, NM(1765), Value(t222811), SITE(141366)); t222811; });
}
 catch (Thrown& t222798) { t222800 = true; t222799 = t222798.v; } if (t222800) { Value e_86923 = t222799;
(void)({ const Value t222812 = null; set(self, NM(1854), t222812, SITE(141367)); t222812; });
(void)({ const Value t222813 = global(NM(2151), SITE(141368)); ({ const Value t222814[] = {TX(13591), e_86923}; invoke(t222813, NM(58), SITE(141369), t222814, uint32_t(2)); }); });
} }
co_return undefined;
}
Value w15359(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g15359(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 134743
Value w15392(const Call& c) { (void)c;   const Value H5_87053 = c.fn->held_()[0];  Value k2_87069 = c[0]; 
return element(element(H5_87053, k2_87069), 1.0);
}
// load 135505
static Sleeper g15468(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;   
if (truthy(get(self, NM(1854), SITE(142988)))) {
co_return undefined;
}
(void)({ const bool t224500 = true; set(self, NM(1854), Value(t224500), SITE(142989)); t224500; });
{ bool t224503 = false; Value t224502; try {
const Value t224507 = (co_await Wait{({ const Value t224506 = (co_await Wait{({ const Value t224504[] = {({ const Value t224505[] = {TX(13590), TX(12621)}; construct(global(NM(3027), SITE(142991)), t224505, uint32_t(2)); })}; call(global(NM(1221), SITE(142990)), undefined, t224504, uint32_t(1)); })}); invoke(t224506, NM(1229), SITE(142992), nullptr, uint32_t(0)); })}); needObject(t224507); Value m3_87398 = get(t224507, NM(2190), SITE(142993)); Value t224508 = get(t224507, NM(2191), SITE(142994)); if (t224508.undef()) t224508 = Value(object()); Value r_87399 = t224508; Value songs_87400 = ({ const Value t224511 = ({ const Value t224509 = global(NM(2), SITE(142995)); ({ const Value t224510[] = {G.SONGS_4016}; invoke(t224509, NM(3), SITE(142996), t224510, uint32_t(1)); }); }); ({ const Value t224512[] = {Value(function(w15469, "", 1, {m3_87398}, 2))}; invoke(t224511, NM(588), SITE(142997), t224512, uint32_t(1)); }); });
Box* at11_87401 = box(Value(0.0));
(void)({ const Value t224519 = ({ const Value t224517 = f4223(songs_87400, ({ const Value t224515 = ({ const Value t224513 = global(NM(2), SITE(142998)); ({ const Value t224514[] = {G.LINES4_4017}; invoke(t224513, NM(557), SITE(142999), t224514, uint32_t(1)); }); }); ({ const Value t224516[] = {Value(function(w15472, "", 1, {r_87399}, 2))}; invoke(t224515, NM(4), SITE(143000), t224516, uint32_t(1)); }); }), undefined); ({ const Value t224518[] = {Value(function(w15473, "", 1, {Value(reinterpret_cast<uint64_t>(at11_87401), 0), r_87399, m3_87398}, 2))}; invoke(t224517, NM(41), SITE(143001), t224518, uint32_t(1)); }); }); set(self, NM(303), t224519, SITE(143002)); t224519; });
(void)({ const Value t224520 = at11_87401->v; set(self, NM(396), t224520, SITE(143003)); t224520; });
}
 catch (Thrown& t224501) { t224503 = true; t224502 = t224501.v; } if (t224503) { 
(void)({ const bool t224521 = false; set(self, NM(1854), Value(t224521), SITE(143004)); t224521; });
(void)({ const Value t224523 = add(({ const Value t224522 = self; invoke(t224522, NM(2456), SITE(143005), nullptr, uint32_t(0)); }), Value(20.0)); set(self, NM(1495), t224523, SITE(143006)); t224523; });
} }
co_return undefined;
}
Value w15468(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g15468(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// hush 135845
Value w15538(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t225052 = get(self, NM(103), SITE(143469)); ({ const Value t225053[] = {TX(13619)}; invoke(t225052, NM(2174), SITE(143470), t225053, uint32_t(1)); }); });
(void)({ const double t225054 = 0.0; set(self, NM(912), Value(t225054), SITE(143471)); t225054; });
return undefined;
}
// act5 136056
Value f15560(Value pose3_87680, double s3_87681, Value has8_87682) { if (missing(has8_87682)) has8_87682 = TX(26); 
return made(SHAPE(2169), {pose3_87680, Value(s3_87681), has8_87682});
}
// back 137148
Value w15628(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_88145 = c[0]; Value b_88146 = c[1]; const Value t226727 = c[2]; needObject(t226727); Value ground4_88147 = get(t226727, NM(479), SITE(144894)); Value yh_88148 = get(t226727, NM(705), SITE(144895)); Value k_88149 = get(t226727, NM(88), SITE(144896)); Value eye3_88150 = get(t226727, NM(781), SITE(144897)); Value t226728 = get(t226727, NM(6), SITE(144898)); if (t226728.undef()) t226728 = Value(0.36); Value at11_88151 = t226728; Value t226729 = get(t226727, NM(808), SITE(144899)); if (t226729.undef()) t226729 = k_88149; Value base9_88152 = t226729; 
Value h4_88153 = get(self, NM(309), SITE(144900)); Value w_88154 = get(self, NM(308), SITE(144901));
if (!truthy(h4_88153)) {
return Value(false);
}
Value t_88155 = get(get(self, NM(3274), SITE(144902)), NM(292), SITE(144903)); Value sky2_88156 = ({ const Value t226730 = w_88154; ({ const Value t226731[] = {t_88155}; invoke(t226730, NM(432), SITE(144904), t226731, uint32_t(1)); }); }); double f3_88157 = (num(base9_88152) * G.D8_4056); double dz_88158 = Jmax((-8.0), ({ double t226732 = (f3_88157 / num(k_88149)); (t226732 - G.D8_4056); })); Value right_88159 = ({ Value t226733 = get(b_88146, NM(0), SITE(144905)); add(t226733, get(b_88146, NM(32), SITE(144906))); }); Value own8_88160 = add(eye3_88150, Value(((num(get(b_88146, NM(32), SITE(144907))) * num(at11_88151)) / num(k_88149)))); double up6_88161 = ((num(ground4_88147) - num(yh_88148)) / num(k_88149)); double wide3_88162 = ((num(get(b_88146, NM(32), SITE(144908))) / 2.0) / f3_88157); double lift6_88163 = ((num(yh_88148) - num(get(b_88146, NM(33), SITE(144909)))) / f3_88157); double az_88164 = ({ Value t226736 = get(get(sky2_88156, NM(388), SITE(144910)), NM(438), SITE(144911)); (num(t226736) - (num(({ const Value t226734 = w_88154; ({ const Value t226735[] = {get(self, NM(283), SITE(144912))}; invoke(t226734, NM(526), SITE(144913), t226735, uint32_t(1)); }); })) - (M_PI / 2.0))); });
Value L2_88165 = ({ const Value t226737 = get(self, NM(383), SITE(144914)); ({ const Value t226738[] = {made(SHAPE(2175), {Value(({ Value t226739 = get(get(sky2_88156, NM(388), SITE(144915)), NM(435), SITE(144916)); (num(t226739) / G.RAD10_4051); })), Value((az_88164 - ({ double t226740 = G.TAU64_4052; (t226740 * Jround((az_88164 / G.TAU64_4052))); }))), Value((-std::sin(num(get(get(sky2_88156, NM(388), SITE(144917)), NM(438), SITE(144918)))))), Value((less(get(get(sky2_88156, NM(436), SITE(144923)), NM(435), SITE(144924)), Value(0.0), 1) ? ({ Value t226742 = get(get(sky2_88156, NM(436), SITE(144919)), NM(351), SITE(144920)); (num(t226742) * num(({ const Value t226741[] = {get(get(sky2_88156, NM(436), SITE(144921)), NM(435), SITE(144922)), Value(0.0), Value(0.3)}; call(G.ease_27, undefined, t226741, uint32_t(3)); }))); }) : 0.0)), t_88155, get(w_88154, NM(296), SITE(144925)), get(h4_88153, NM(333), SITE(144926)), get(h4_88153, NM(480), SITE(144927)), get(h4_88153, NM(293), SITE(144928)), get(h4_88153, NM(337), SITE(144929)), get(h4_88153, NM(603), SITE(144930)), get(h4_88153, NM(331), SITE(144931)), get(h4_88153, NM(332), SITE(144932)), get(h4_88153, NM(425), SITE(144933)), ({ const Value t226743[] = {h4_88153}; call(G.heavyOf_1325, undefined, t226743, uint32_t(1)); }), get(h4_88153, NM(865), SITE(144934)), ({ const Value t226744 = get(h4_88153, NM(825), SITE(144935)); truthy(t226744) ? t226744 : Value(0.0); }), Value(wide3_88162), Value(lift6_88163), get(get(w_88154, NM(287), SITE(144936)), NM(77), SITE(144937))})}; invoke(t226737, NM(325), SITE(144938), t226738, uint32_t(1)); }); });
(void)({ const Value t226747 = ({ const Value t226746 = self; Value t226745 = get(t226746, NM(905), SITE(144939)); if (!truthy(t226745)) { t226745 = construct(G.Gone_201, nullptr, uint32_t(0)); set(t226746, NM(905), t226745, SITE(144940)); } t226745; }); ({ const Value t226748[] = {get(self, NM(90), SITE(144941))}; invoke(t226747, NM(618), SITE(144942), t226748, uint32_t(1)); }); });
Value V3_88166 = get(self, NM(433), SITE(144943));
(void)({ const Value t226749 = V3_88166; ({ const Value t226750[] = {h4_88153, L2_88165, get(self, NM(90), SITE(144944)), own8_88160}; invoke(t226749, NM(1201), SITE(144945), t226750, uint32_t(4)); }); });
Value PX_88167 = Value(function(w15629, "PX", 2, {b_88146, at11_88151, own8_88160, Value(f3_88157), Value(dz_88158)}, 2)); Value PY_88168 = Value(function(w15630, "PY", 2, {yh_88148, Value(up6_88161), Value(f3_88157), Value(dz_88158)}, 2)); Value cover3_88169 = ({ const Value t226751[] = {({ const Value t226752 = get(h4_88153, NM(825), SITE(144946)); truthy(t226752) ? t226752 : Value(0.0); })}; call(G.clamp_24, undefined, t226751, uint32_t(1)); }); Value snow2_88170 = ({ const Value t226753[] = {get(L2_88165, NM(287), SITE(144947)), listed({Value(218.0), Value(226.0), Value(234.0)}), Value(({ double t226754 = (0.22 + (0.16 * num(get(L2_88165, NM(436), SITE(144948))))); (t226754 + (0.62 * num(get(L2_88165, NM(389), SITE(144949))))); }))}; call(G.mixc_1336, undefined, t226753, uint32_t(3)); }); Value day17_88172 = get(L2_88165, NM(389), SITE(144950)); Value lit6_88173 = ({ const Value t226755[] = {get(L2_88165, NM(465), SITE(144951)), Value(0.3), Value(3.6), Value((-2.6)), Value(0.3)}; call(G.lampAt_1371, undefined, t226755, uint32_t(5)); }); double need3_88174 = ({ double t226758 = (num(({ const Value t226756[] = {get(h4_88153, NM(293), SITE(144952)), Value(0.3), Value(0.6)}; call(G.ease_27, undefined, t226756, uint32_t(3)); })) * 0.5); Jmax(Jmax(num(lit6_88173), t226758), (num(({ const Value t226757[] = {get(h4_88153, NM(1162), SITE(144953)), Value(0.3), Value(0.7)}; call(G.ease_27, undefined, t226757, uint32_t(3)); })) * 0.6)); });
Value R3_88175 = ({ const Value t226762 = ({ Value t226760; t226760 = ({ const Value t226761 = get(get(w_88154, NM(287), SITE(144954)), NM(507), SITE(144955)); if (t226761.none()) goto L226759; element(t226761, get(h4_88153, NM(491), SITE(144956))); }); L226759: t226760; }); truthy(t226762) ? t226762 : Value(object()); }); Value g0_88176 = (equal(Value(kindOf(get(R3_88175, NM(479), SITE(144960)))), TX(252)) ? ({ const Value t226763 = R3_88175; ({ const Value t226764[] = {Value(Jmod(num(({ Value t226765 = get(w_88154, NM(464), SITE(144957)); add(t226765, Value((num(t_88155) / 24.0))); })), 365.0))}; invoke(t226763, NM(479), SITE(144958), t226764, uint32_t(1)); }); }) : get(R3_88175, NM(479), SITE(144959))); Value soil_88177 = f15631(({ const Value t226766 = L2_88165; ({ const Value t226767[] = {(truthy(({ const Value t226768 = global(NM(319), SITE(144961)); ({ const Value t226769[] = {g0_88176}; invoke(t226768, NM(1661), SITE(144962), t226769, uint32_t(1)); }); })) ? g0_88176 : listed({Value(78.0), Value(88.0), Value(58.0)}))}; invoke(t226766, NM(393), SITE(144963), t226767, uint32_t(1)); }); }), cover3_88169, snow2_88170); Value pale2_88178 = ({ const Value t226770[] = {get(L2_88165, NM(92), SITE(144964)), G.WHITE28_4053, Value((0.12 * num(day17_88172)))}; call(G.mixc_1336, undefined, t226770, uint32_t(3)); }); Value line8_88179 = ({ const Value t226771[] = {({ const Value t226772[] = {soil_88177, ({ const Value t226773 = L2_88165; ({ const Value t226774[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; invoke(t226773, NM(393), SITE(144965), t226774, uint32_t(1)); }); }), Value(0.5)}; call(G.mixc_1336, undefined, t226772, uint32_t(3)); }), listed({Value(12.0), Value(14.0), Value(16.0)}), Value(0.5)}; call(G.mixc_1336, undefined, t226771, uint32_t(3)); }); Value K_88180 = ({ const Value t226781 = made(SHAPE(2176), {c2_88145, b_88146, right_88159, ({ Value t226775 = get(b_88146, NM(33), SITE(144966)); add(t226775, get(b_88146, NM(103), SITE(144967))); }), get(self, NM(106), SITE(144968)), get(w_88154, NM(287), SITE(144969)), made(SHAPE(2177), {({ const Value t226776 = get(self, NM(321), SITE(144970)); truthy(t226776) ? t226776 : Value(0.0); }), t_88155, own8_88160}), own8_88160, Value(std::fabs(num(({ const Value t226777 = get(self, NM(321), SITE(144971)); truthy(t226777) ? t226777 : Value(0.0); })))), ({ const Value t226778 = get(self, NM(321), SITE(144972)); truthy(t226778) ? t226778 : Value(0.0); }), Value(f3_88157), k_88149, Value(dz_88158), PX_88167, PY_88168, Value(up6_88161), yh_88148, Value((num(own8_88160) - ((num(get(b_88146, NM(32), SITE(144973))) * num(at11_88151)) / num(k_88149)))), add(own8_88160, Value((({ Value t226779 = get(b_88146, NM(32), SITE(144974)); (num(t226779) * (1.0 - num(at11_88151))); }) / num(k_88149)))), L2_88165, line8_88179, pale2_88178, cover3_88169, h4_88153, get(self, NM(90), SITE(144975)), G.css_1335, G.mixc_1336, G.WHITE28_4053, G.LAMP4_4054, listed({Value(214.0), Value(60.0), Value(44.0)}), listed({Value(12.0), Value(14.0), Value(16.0)}), Value((std::fabs(num(({ const Value t226780 = get(self, NM(321), SITE(144976)); truthy(t226780) ? t226780 : Value(0.0); }))) * 0.03)), own8_88160, get(get(w_88154, NM(287), SITE(144977)), NM(507), SITE(144978)), Value(0.0), Value((1.0 - std::exp((((-3.912) / Jmax(40.0, num(get(h4_88153, NM(331), SITE(144979))))) * 55.0)))), Value(need3_88174), Value(need3_88174)}); set(self, NM(965), t226781, SITE(144980)); t226781; });
(void)({ const Value t226783 = ({ const Value t226782[] = {get(L2_88165, NM(399), SITE(144981))}; call(G.css_1335, undefined, t226782, uint32_t(1)); }); set(c2_88145, NM(49), t226783, SITE(144982)); t226783; });
(void)({ const Value t226784 = c2_88145; ({ const Value t226785[] = {get(b_88146, NM(0), SITE(144983)), Value((num(yh_88148) - 1.0)), get(b_88146, NM(32), SITE(144984)), Value(((num(({ Value t226786 = get(b_88146, NM(33), SITE(144985)); add(t226786, get(b_88146, NM(103), SITE(144986))); })) - num(yh_88148)) + 1.0))}; invoke(t226784, NM(73), SITE(144987), t226785, uint32_t(4)); }); });
(void)({ Value t226787 = get(b_88146, NM(0), SITE(144988)); Value t226788 = get(b_88146, NM(33), SITE(144989)); Value t226789 = get(b_88146, NM(32), SITE(144990)); f1867(c2_88145, L2_88165, t226787, t226788, t226789, ((num(yh_88148) - num(get(b_88146, NM(33), SITE(144991)))) + 1.0), undefined); });
(void)({ const Value t226790 = self; ({ const Value t226791[] = {K_88180}; invoke(t226790, NM(2673), SITE(144992), t226791, uint32_t(1)); }); });
(void)({ const Value t226792 = V3_88166; ({ const Value t226793[] = {K_88180}; invoke(t226792, NM(432), SITE(144993), t226793, uint32_t(1)); }); });
Value tall_88181 = ({ const Value t226795 = ({ Value t226794 = made(SHAPE(2178), {Value(3.4), Value(1.6)}); element(t226794, get(get(w_88154, NM(287), SITE(144994)), NM(1), SITE(144995))); }); truthy(t226795) ? t226795 : Value(1.0); }); double H5_88182 = (num(yh_88148) - num(get(b_88146, NM(33), SITE(144996))));
for (Walk t226796(listed({listed({Value(0.0), Value(0.16), Value(0.01), Value(0.82)}), listed({Value(1.0), Value(0.09), Value(0.03), Value(0.6)})})); t226796.next();) { const Value t226797 = listOf(t226796.now()); Value e_88190 = element(t226797, 0.0); Value a2_88191 = element(t226797, 1.0); Value sp_88192 = element(t226797, 2.0); Value far6_88193 = element(t226797, 3.0);
{
double veil4_88194 = (1.0 - std::exp(({ double t226798 = ((-3.912) * (truthy(e_88190) ? 1500.0 : 9000.0)); (t226798 / num(get(h4_88153, NM(331), SITE(144997)))); }))); Value col_88195 = ({ const Value t226799[] = {soil_88177, get(L2_88165, NM(399), SITE(144998)), Value(Jmax(num(far6_88193), veil4_88194))}; call(G.mixc_1336, undefined, t226799, uint32_t(3)); }); double seen2_88196 = (1.0 - num(({ const Value t226800[] = {Value(veil4_88194), Value(0.75), Value(1.0)}; call(G.ease_27, undefined, t226800, uint32_t(3)); })));
if ((seen2_88196 < 0.02)) {
continue;
}
(void)({ const Value t226802 = ({ const Value t226801[] = {col_88195, Value(seen2_88196)}; call(G.css_1335, undefined, t226801, uint32_t(2)); }); set(c2_88145, NM(49), t226802, SITE(144999)); t226802; });
(void)({ const Value t226803 = c2_88145; invoke(t226803, NM(148), SITE(145000), nullptr, uint32_t(0)); });
(void)({ const Value t226804 = c2_88145; ({ const Value t226805[] = {get(b_88146, NM(0), SITE(145001)), add(yh_88148, Value(1.0))}; invoke(t226804, NM(149), SITE(145002), t226805, uint32_t(2)); }); });
double sc_88197 = (60.0 * (truthy(e_88190) ? 0.8 : 1.0)); double off3_88198 = ((num(own8_88160) * num(sp_88192)) * sc_88197);
{ double x_88199 = ({ double t226807 = (num(get(b_88146, NM(0), SITE(145003))) - 8.0); (t226807 - Jmod((Jmod(num(add(get(b_88146, NM(0), SITE(145004)), Value(off3_88198))), 8.0) + 8.0), 8.0)); });
for (; ({ double t226808 = x_88199; less(Value(t226808), add(right_88159, Value(8.0)), 2); }); (void)(x_88199 = (x_88199 + 8.0))) {
{
double u_88200 = ((x_88199 + off3_88198) / sc_88197);
(void)({ const Value t226809 = c2_88145; ({ const Value t226810[] = {Value(x_88199), Value((num(yh_88148) - Jmin((H5_88182 * 0.7), ({ double t226815 = ({ double t226811 = (H5_88182 * num(a2_88191)); (t226811 * num((truthy(e_88190) ? Value(1.0) : tall_88181))); }); (t226815 * ({ double t226814 = (0.75 + (0.5 * num(({ const Value t226812[] = {get(w_88154, NM(296), SITE(145005)), add(Value(1501.0), e_88190), Value((u_88200 * 0.5))}; call(G.noise_29, undefined, t226812, uint32_t(3)); })))); (t226814 + (0.25 * num(({ const Value t226813[] = {get(w_88154, NM(296), SITE(145006)), add(Value(1503.0), e_88190), Value((u_88200 * 1.7))}; call(G.noise_29, undefined, t226813, uint32_t(3)); })))); })); }))))}; invoke(t226809, NM(62), SITE(145007), t226810, uint32_t(2)); }); });
}
} }
(void)({ const Value t226816 = c2_88145; ({ const Value t226817[] = {right_88159, add(yh_88148, Value(1.0))}; invoke(t226816, NM(62), SITE(145008), t226817, uint32_t(2)); }); });
(void)({ const Value t226818 = c2_88145; invoke(t226818, NM(74), SITE(145009), nullptr, uint32_t(0)); });
}
}
{
Value q2_88201 = ({ const Value t226819 = c2_88145; ({ const Value t226820[] = {Value(0.0), yh_88148, Value(0.0), ground4_88147}; invoke(t226819, NM(66), SITE(145010), t226820, uint32_t(4)); }); });
(void)({ const Value t226821 = q2_88201; ({ const Value t226822[] = {Value(0.0), ({ const Value t226823[] = {({ const Value t226824[] = {soil_88177, get(L2_88165, NM(399), SITE(145011)), Value((0.5 + (0.4 * (1.0 - std::exp(((-600.0) / num(get(h4_88153, NM(331), SITE(145012)))))))))}; call(G.mixc_1336, undefined, t226824, uint32_t(3)); })}; call(G.css_1335, undefined, t226823, uint32_t(1)); })}; invoke(t226821, NM(68), SITE(145013), t226822, uint32_t(2)); }); });
(void)({ const Value t226825 = q2_88201; ({ const Value t226826[] = {Value(1.0), ({ const Value t226827[] = {soil_88177}; call(G.css_1335, undefined, t226827, uint32_t(1)); })}; invoke(t226825, NM(68), SITE(145014), t226826, uint32_t(2)); }); });
(void)({ const Value t226828 = q2_88201; set(c2_88145, NM(49), t226828, SITE(145015)); t226828; });
(void)({ const Value t226829 = c2_88145; ({ const Value t226830[] = {get(b_88146, NM(0), SITE(145016)), yh_88148, get(b_88146, NM(32), SITE(145017)), Value((num(({ Value t226831 = get(b_88146, NM(33), SITE(145018)); add(t226831, get(b_88146, NM(103), SITE(145019))); })) - num(yh_88148)))}; invoke(t226829, NM(73), SITE(145020), t226830, uint32_t(4)); }); });
}
Value as_88183 = ({ const Value t226832 = L2_88165; ({ const Value t226833[] = {listed({Value(58.0), Value(61.0), Value(65.0)})}; invoke(t226832, NM(393), SITE(145021), t226833, uint32_t(1)); }); }); double gy_88184 = ({ double t226835 = ({ double t226834 = (num(element(as_88183, 0.0)) * 0.3); (t226834 + (num(element(as_88183, 1.0)) * 0.59)); }); (t226835 + (num(element(as_88183, 2.0)) * 0.11)); });
(void)({ const Value t226840 = ({ const Value t226836[] = {({ const Value t226837[] = {({ const Value t226838[] = {as_88183, listed({Value(gy_88184), Value(gy_88184), Value((gy_88184 * 1.03))}), Value(0.6)}; call(G.mixc_1336, undefined, t226838, uint32_t(3)); }), listed({Value(50.0), Value(54.0), Value(58.0)}), Value((0.55 * need3_88174))}; call(G.mixc_1336, undefined, t226837, uint32_t(3)); }), snow2_88170, Value((0.8 * num(({ const Value t226839[] = {get(h4_88153, NM(2698), SITE(145022)), Value(0.0), Value(0.8)}; call(G.ease_27, undefined, t226839, uint32_t(3)); }))))}; call(G.mixc_1336, undefined, t226836, uint32_t(3)); }); set(self, NM(1133), t226840, SITE(145023)); t226840; });
(void)({ const Value t226843 = ({ const Value t226841[] = {({ const Value t226842[] = {get(self, NM(1133), SITE(145024)), G.WHITE28_4053, Value((0.1 + (0.06 * num(day17_88172))))}; call(G.mixc_1336, undefined, t226842, uint32_t(3)); }), Value(0.8)}; call(G.css_1335, undefined, t226841, uint32_t(2)); }); set(self, NM(931), t226843, SITE(145025)); t226843; });
(void)({ const Value t226846 = ({ const Value t226844[] = {({ const Value t226845[] = {soil_88177, G.WHITE28_4053, Value(0.08)}; call(G.mixc_1336, undefined, t226845, uint32_t(3)); }), Value(0.8)}; call(G.css_1335, undefined, t226844, uint32_t(2)); }); set(self, NM(3523), t226846, SITE(145026)); t226846; });
return K_88180;
}
// function 138192
Value w15721(const Call& c) { (void)c;   const Value o_88598 = c.fn->held_()[0];  Value q3_88599 = c[0]; Value i2_88600 = c[1]; 
return Value((std::fabs((num(q3_88599) - num(({ const Value t228128 = element(o_88598, i2_88600); !t228128.none() ? t228128 : Value((-1.0)); })))) > 0.004));
}
// word_ 138266
Value w15731(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_88642 = c[0]; 
Value f3_88643 = get(self, NM(556), SITE(146558)); Value d_88644 = Value(function(w15732, "d", 1, {}, 2)); bool full_88645 = ({ Value t228250 = get(t_88642, NM(2243), SITE(146559)); less(t228250, Value((num(({ const Value t228249 = get(self, NM(3282), SITE(146560)); invoke(t228249, NM(1938), SITE(146561), nullptr, uint32_t(0)); })) - 0.3)), 1); });
Value n3_88646 = add(({ const Value t228251 = get(f3_88643, NM(859), SITE(146562)); !t228251.none() ? t228251 : Value(0.0); }), Value(1.0));
Value self2_88648 = ({ const bool t228255 = !!truthy(({ Value t228253; t228253 = ({ const Value t228254 = get(self, NM(3544), SITE(146563)); if (t228254.none()) goto L228252; get(t228254, NM(1603), SITE(146564)); }); L228252: t228253; })); !t228255 ? Value(t228255) : get(get(self, NM(859), SITE(146565)), NM(546), SITE(146566)); }); bool quiet3_88649 = equal(({ Value t228257; t228257 = ({ const Value t228259 = get(({ const Value t228258 = get(self, NM(3282), SITE(146567)); invoke(t228258, NM(3540), SITE(146568), nullptr, uint32_t(0)); }), NM(2184), SITE(146569)); if (t228259.none()) goto L228256; get(t228259, NM(840), SITE(146570)); }); L228256: t228257; }), Value(2.0));
if (truthy(({ const Value t228263 = ({ const Value t228262 = ({ const Value t228261 = ({ const Value t228260 = self2_88648; !truthy(t228260) ? t228260 : Value(!equal(get(f3_88643, NM(633), SITE(146571)), TX(18))); }); !truthy(t228261) ? t228261 : Value(!equal(get(f3_88643, NM(633), SITE(146572)), TX(670))); }); !truthy(t228262) ? t228262 : Value(!equal(get(f3_88643, NM(633), SITE(146573)), TX(671))); }); !truthy(t228263) ? t228263 : Value((std::fabs(num(get(t_88642, NM(1739), SITE(146574)))) > 0.5)); }))) {
return (quiet3_88649 ? null : listed({(less(get(({ const Value t228264 = get(self, NM(3282), SITE(146575)); invoke(t228264, NM(3540), SITE(146576), nullptr, uint32_t(0)); }), NM(1751), SITE(146577)), Value(0.05), 1) ? TX(13724) : TX(13725)), TX(2606)}));
}
{
Value w_88656 = ({ const Value t228269 = ({ const bool t228265 = !truthy(get(self, NM(901), SITE(146578))); !t228265 ? Value(t228265) : get(self, NM(308), SITE(146579)); }); !truthy(t228269) ? t228269 : ({ const Value t228267 = get(get(({ const Value t228266[] = {get(self, NM(308), SITE(146580))}; call(G.liveOf_1445, undefined, t228266, uint32_t(1)); }), NM(686), SITE(146581)), NM(657), SITE(146582)); ({ const Value t228268[] = {d_88644, (truthy(get(self, NM(2236), SITE(146584))) ? (truthy(get(self, NM(2263), SITE(146583))) ? TX(35) : TX(32)) : TX(26))}; invoke(t228267, NM(1639), SITE(146585), t228268, uint32_t(2)); }); }); });
if (truthy(w_88656)) {
return w_88656;
}
}
bool rest5_88650 = equal(({ Value t228271; t228271 = ({ const Value t228272 = get(f3_88643, NM(635), SITE(146586)); if (t228272.none()) goto L228270; get(t228272, NM(9), SITE(146587)); }); L228270: t228271; }), TX(18)); Value key7_88651 = ({ const Value t228277 = ({ Value t228274; t228274 = ({ const Value t228275 = get(self, NM(3282), SITE(146588)); const Value t228276 = get(t228275, NM(341), SITE(146589)); if (t228276.none()) goto L228273; call(t228276, t228275, nullptr, uint32_t(0)); }); L228273: t228274; }); truthy(t228277) ? t228277 : TX(4587); }); bool low__88652 = less(get(t_88642, NM(2249), SITE(146590)), Value(30.0), 0);
if (truthy(get(self, NM(901), SITE(146591)))) {
return (equal(get(get(self, NM(901), SITE(146594)), NM(9), SITE(146595)), TX(1176)) ? listed({TX(13726), TX(26)}) : (truthy(get(get(self, NM(901), SITE(146592)), NM(937), SITE(146593))) ? listed({TX(13727), TX(26)}) : listed({glue({TX(13728), key7_88651, TX(13729)}), TX(2606)})));
}
if ((rest5_88650 && !equal(get(f3_88643, NM(633), SITE(146596)), TX(341)))) {
{
if (equal(get(f3_88643, NM(633), SITE(146597)), TX(18))) {
return listed({glue({key7_88651, TX(13730), key7_88651, TX(13731)}), TX(2606)});
}
if (equal(get(f3_88643, NM(633), SITE(146598)), TX(3))) {
return ((less(get(f3_88643, NM(3525), SITE(146603)), Value((-3.0)), 0) && less(get(t_88642, NM(1739), SITE(146604)), Value(12.0), 1)) ? null : (less(get(f3_88643, NM(3525), SITE(146602)), Value(3.0), 1) ? listed({glue({TX(13732), f15733(get(f3_88643, NM(3525), SITE(146599)))}), TX(2606)}) : (less(get(f3_88643, NM(3525), SITE(146601)), Value((-3.0)), 0) ? listed({glue({TX(13733), f15733(get(f3_88643, NM(3525), SITE(146600))), TX(13734)}), TX(4563)}) : listed({TX(13735), TX(2606)}))));
}
if (equal(get(f3_88643, NM(633), SITE(146605)), TX(2568))) {
return listed({TX(13712), TX(2606)});
}
if (equal(get(f3_88643, NM(633), SITE(146606)), TX(13451))) {
return listed({(truthy(get(get(self, NM(859), SITE(146607)), NM(638), SITE(146608))) ? TX(13736) : TX(13737)), TX(4563)});
}
if (truthy(({ const Value t228278 = get(get(self, NM(859), SITE(146609)), NM(546), SITE(146610)); truthy(t228278) ? t228278 : Value(less(get(f3_88643, NM(3525), SITE(146611)), Value(0.0), 0)); }))) {
return null;
}
if (truthy(get(get(self, NM(859), SITE(146612)), NM(478), SITE(146613)))) {
return null;
}
if ((((less(get(t_88642, NM(2243), SITE(146614)), Value(0.0), 1) && !low__88652) && !truthy(({ Value t228280; t228280 = ({ const Value t228281 = get(get(self, NM(308), SITE(146615)), NM(1370), SITE(146616)); if (t228281.none()) goto L228279; ({ const Value t228282[] = {get(self, NM(1621), SITE(146617)), d_88644}; invoke(t228281, NM(1639), SITE(146618), t228282, uint32_t(2)); }); }); L228279: t228280; }))) && (equal(get(f3_88643, NM(633), SITE(146619)), TX(343)) || equal(get(f3_88643, NM(633), SITE(146620)), TX(344))))) {
return listed({glue({TX(13738), f15732(get(f3_88643, NM(3525), SITE(146621))), TX(2582), (equal(key7_88651, TX(4587)) ? TX(13739) : key7_88651), TX(13740)}), TX(26)});
}
}
}
if ((rest5_88650 && !equal(get(f3_88643, NM(633), SITE(146622)), TX(341)))) {
{
if (less(get(t_88642, NM(2243), SITE(146623)), Value(0.0), 2)) {
return (less(get(t_88642, NM(1739), SITE(146624)), Value(2.0), 0) ? listed({TX(13741), TX(2574)}) : listed({TX(13742), TX(2574)}));
}
Value h4_88657 = ({ Value t228284; t228284 = ({ const Value t228285 = get(get(self, NM(308), SITE(146625)), NM(1370), SITE(146626)); if (t228285.none()) goto L228283; ({ const Value t228286[] = {get(self, NM(1621), SITE(146627)), d_88644}; invoke(t228285, NM(1639), SITE(146628), t228286, uint32_t(2)); }); }); L228283: t228284; });
if (truthy(h4_88657)) {
return h4_88657;
}
if (low__88652) {
{
Value n4_88658 = ({ const Value t228287 = get(self, NM(308), SITE(146629)); ({ const Value t228288[] = {get(self, NM(1621), SITE(146630)), TX(17)}; invoke(t228287, NM(513), SITE(146631), t228288, uint32_t(2)); }); });
return (truthy(n4_88658) ? listed({glue({TX(13743), f15732(Value(({ Value t228289 = get(n4_88658, NM(283), SITE(146632)); (num(t228289) - num(get(self, NM(1621), SITE(146633)))); })))}), TX(4563)}) : null);
}
}
return null;
}
}
if (truthy(({ const Value t228291 = ({ const Value t228290 = get(get(self, NM(859), SITE(146634)), NM(478), SITE(146635)); !truthy(t228290) ? t228290 : Value(!truthy(get(get(self, NM(859), SITE(146636)), NM(546), SITE(146637)))); }); !truthy(t228291) ? t228291 : Value((equal(get(f3_88643, NM(633), SITE(146638)), TX(343)) || equal(get(f3_88643, NM(633), SITE(146639)), TX(344)))); }))) {
return null;
}
if (equal(get(f3_88643, NM(633), SITE(146640)), TX(669))) {
return listed({TX(13744), TX(2606)});
}
if (truthy(({ const Value t228297 = ({ const bool t228292 = equal(get(f3_88643, NM(633), SITE(146641)), TX(3)); !t228292 ? Value(t228292) : get(get(self, NM(859), SITE(146642)), NM(546), SITE(146643)); }); !truthy(t228297) ? t228297 : ({ Value t228294; t228294 = ({ const Value t228296 = get(({ const Value t228295 = get(self, NM(3282), SITE(146644)); invoke(t228295, NM(3540), SITE(146645), nullptr, uint32_t(0)); }), NM(2184), SITE(146646)); if (t228296.none()) goto L228293; get(t228296, NM(859), SITE(146647)); }); L228293: t228294; }); }))) {
return (less(get(f3_88643, NM(3525), SITE(146651)), Value(1.5), 1) ? listed({glue({TX(13745), n3_88646, TX(3203), f15733(get(f3_88643, NM(3525), SITE(146648)))}), TX(2606)}) : (less(get(f3_88643, NM(3525), SITE(146650)), Value((-1.5)), 0) ? listed({glue({TX(13733), f15733(get(f3_88643, NM(3525), SITE(146649))), TX(13746), n3_88646}), TX(4563)}) : listed({glue({TX(13747), n3_88646}), TX(2606)})));
}
if (equal(get(f3_88643, NM(633), SITE(146652)), TX(2568))) {
return listed({(truthy(({ Value t228299; t228299 = ({ const Value t228301 = get(({ const Value t228300 = get(self, NM(3282), SITE(146653)); invoke(t228300, NM(3540), SITE(146654), nullptr, uint32_t(0)); }), NM(2184), SITE(146655)); if (t228301.none()) goto L228298; get(t228301, NM(859), SITE(146656)); }); L228298: t228299; })) ? TX(13713) : TX(13748)), TX(2606)});
}
if (equal(get(f3_88643, NM(633), SITE(146657)), TX(671))) {
return listed({TX(13749), TX(2606)});
}
if ((equal(get(f3_88643, NM(633), SITE(146658)), TX(670)) && !less(get(self, NM(1970), SITE(146659)), Value(1.0), 3))) {
return listed({TX(4665), TX(2606)});
}
if (equal(get(f3_88643, NM(633), SITE(146660)), TX(13451))) {
return listed({(truthy(get(get(self, NM(859), SITE(146661)), NM(638), SITE(146662))) ? TX(13736) : TX(13737)), TX(4563)});
}
if (less(get(t_88642, NM(2243), SITE(146663)), Value(0.0), 2)) {
return (less(get(t_88642, NM(1739), SITE(146664)), Value(2.0), 0) ? listed({TX(13741), TX(2574)}) : listed({TX(13742), TX(2574)}));
}
{
Value h4_88659 = ({ Value t228303; t228303 = ({ const Value t228304 = get(get(self, NM(308), SITE(146665)), NM(1370), SITE(146666)); if (t228304.none()) goto L228302; ({ const Value t228305[] = {get(self, NM(1621), SITE(146667)), d_88644}; invoke(t228304, NM(1639), SITE(146668), t228305, uint32_t(2)); }); }); L228302: t228303; });
if (truthy(h4_88659)) {
return h4_88659;
}
Value l_88660 = ({ Value t228307; t228307 = ({ const Value t228308 = get(get(self, NM(308), SITE(146669)), NM(287), SITE(146670)); const Value t228309 = get(t228308, NM(3554), SITE(146671)); if (t228309.none()) goto L228306; ({ const Value t228310[] = {get(self, NM(308), SITE(146672)), get(self, NM(1621), SITE(146673))}; call(t228309, t228308, t228310, uint32_t(2)); }); }); L228306: t228307; });
if (truthy(l_88660)) {
return listed({l_88660, TX(26)});
}
}
if (less(get(self, NM(1970), SITE(146674)), Value(0.0), 1)) {
return (full_88645 ? listed({TX(13749), TX(2606)}) : listed({glue({({ const Value t228311 = G.U_106; ({ const Value t228312[] = {TX(4683), get(self, NM(1970), SITE(146675))}; invoke(t228311, NM(283), SITE(146676), t228312, uint32_t(2)); }); }), TX(13750)}), TX(2606)}));
}
if (full_88645) {
return null;
}
bool low9_88653 = less(get(t_88642, NM(2249), SITE(146677)), Value(30.0), 0);
if (truthy(({ const Value t228317 = ({ Value t228314; t228314 = ({ const Value t228316 = get(({ const Value t228315 = get(self, NM(3282), SITE(146678)); invoke(t228315, NM(3540), SITE(146679), nullptr, uint32_t(0)); }), NM(2184), SITE(146680)); if (t228316.none()) goto L228313; get(t228316, NM(859), SITE(146681)); }); L228313: t228314; }); !truthy(t228317) ? t228317 : Value((equal(get(f3_88643, NM(633), SITE(146682)), TX(343)) || equal(get(f3_88643, NM(633), SITE(146683)), TX(344)))); }))) {
return listed({glue({TX(13751), f15732(get(f3_88643, NM(3525), SITE(146684))), TX(13752), (truthy(get(self, NM(2236), SITE(146686))) ? glue({TX(13753), (truthy(get(self, NM(2263), SITE(146685))) ? TX(35) : TX(32))}) : TX(26)), TX(13754)}), (low9_88653 ? TX(4563) : TX(26))});
}
if (((equal(get(f3_88643, NM(633), SITE(146687)), TX(343)) || equal(get(f3_88643, NM(633), SITE(146688)), TX(3))) || equal(get(f3_88643, NM(633), SITE(146689)), TX(342)))) {
return (truthy(get(get(self, NM(859), SITE(146694)), NM(546), SITE(146695))) ? listed({TX(13755), TX(2606)}) : (equal(get(f3_88643, NM(633), SITE(146693)), TX(343)) ? listed({glue({TX(13751), f15732(get(f3_88643, NM(3525), SITE(146690))), TX(13752), (truthy(get(self, NM(2236), SITE(146692))) ? glue({TX(13753), (truthy(get(self, NM(2263), SITE(146691))) ? TX(35) : TX(32))}) : TX(26)), TX(13754)}), (low9_88653 ? TX(4563) : TX(26))}) : null));
}
if (equal(get(f3_88643, NM(633), SITE(146696)), TX(344))) {
return listed({glue({TX(13751), f15732(get(f3_88643, NM(3525), SITE(146697))), TX(13752), (truthy(get(self, NM(2236), SITE(146699))) ? glue({TX(13753), (truthy(get(self, NM(2263), SITE(146698))) ? TX(35) : TX(32))}) : TX(26)), TX(13754)}), (low9_88653 ? TX(4563) : TX(26))});
}
if (low9_88653) {
{
Value n4_88661 = ({ const Value t228318 = get(self, NM(308), SITE(146700)); ({ const Value t228319[] = {get(self, NM(1621), SITE(146701)), TX(17)}; invoke(t228318, NM(513), SITE(146702), t228319, uint32_t(2)); }); });
return (truthy(n4_88661) ? listed({glue({TX(13743), f15732(Value(({ Value t228320 = get(n4_88661, NM(283), SITE(146703)); (num(t228320) - num(get(self, NM(1621), SITE(146704)))); })))}), TX(4563)}) : null);
}
}
return null;
}
// paint 138358
Value w15739(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_88688 = c[0]; 
if (truthy(({ const bool t228380 = !truthy(({ const Value t228375 = get(self, NM(2236), SITE(146782)); !truthy(t228375) ? t228375 : get(self, NM(1449), SITE(146783)); })); !t228380 ? Value(t228380) : ({ const Value t228376 = get(get(self, NM(283), SITE(146784)), NM(595), SITE(146785)); ({ const Value t228377[] = {({ const Value t228378 = global(NM(1006), SITE(146786)); invoke(t228378, NM(916), SITE(146787), nullptr, uint32_t(0)); }), ({ const Value t228379 = get(t_88688, NM(1381), SITE(146788)); !t228379.none() ? t228379 : Value((num(get(t_88688, NM(1739), SITE(146789))) / 3.6)); })}; invoke(t228376, NM(512), SITE(146790), t228377, uint32_t(2)); }); }); }))) {
(void)({ const Value t228381 = get(self, NM(283), SITE(146791)); invoke(t228381, NM(2399), SITE(146792), nullptr, uint32_t(0)); });
}
Value x_88689 = ({ const Value t228382 = get(self, NM(283), SITE(146793)); invoke(t228382, NM(1201), SITE(146794), nullptr, uint32_t(0)); });
if ((!truthy(x_88689) || !truthy(get(self, NM(308), SITE(146795))))) {
return undefined;
}
const Value t228383 = get(self, NM(283), SITE(146796)); needObject(t228383); Value w_88690 = get(t228383, NM(32), SITE(146797)); Value h4_88691 = get(t228383, NM(103), SITE(146798)); Value i_88692 = ({ const Value t228384 = get(self, NM(3282), SITE(146799)); invoke(t228384, NM(907), SITE(146800), nullptr, uint32_t(0)); }); Value g_88693 = ({ const Value t228385 = get(self, NM(3282), SITE(146801)); invoke(t228385, NM(3540), SITE(146802), nullptr, uint32_t(0)); }); bool mph_88694 = less(get(G.U_106, NM(88), SITE(146803)), Value(1.0), 0);
(void)({ g_88693; undefined; });
Value f3_88695 = ({ const Value t228386 = self; invoke(t228386, NM(394), SITE(146804), nullptr, uint32_t(0)); }); Value much2_88696 = get(G.HUD_139, NM(1476), SITE(146805)); Value two6_88697 = ({ const bool t228389 = (less(h4_88691, Value(170.0), 1) && ({ Value t228387 = get(t_88688, NM(3556), SITE(146806)); !equal(t228387, ({ 0.0; undefined; })); })); !t228389 ? Value(t228389) : ({ const bool t228388 = !truthy(much2_88696); t228388 ? Value(t228388) : get(f3_88695, NM(64), SITE(146807)); }); }); double info_88698 = (truthy(two6_88697) ? 38.0 : (less(much2_88696, Value(1.0), 1) ? 0.0 : 20.0)); double prof_88699 = (truthy(({ const Value t228393 = ({ const Value t228392 = ({ const Value t228391 = ({ const Value t228390 = get(get(self, NM(328), SITE(146808)), NM(513), SITE(146809)); !truthy(t228390) ? t228390 : Value(less(much2_88696, Value(2.0), 0)); }); !truthy(t228391) ? t228391 : Value(less(h4_88691, Value(190.0), 1)); }); !truthy(t228392) ? t228392 : Value(!truthy(get(f3_88695, NM(64), SITE(146810)))); }); !truthy(t228393) ? t228393 : Value(less(global(NM(35), SITE(146811)), Value(680.0), 1)); })) ? 62.0 : 0.0); double H5_88700 = (num(h4_88691) - prof_88699); double foot7_88701 = (truthy(get(f3_88695, NM(64), SITE(146812))) ? (H5_88700 * 0.33) : 0.0);
Value st4_88702 = made(SHAPE(2209), {get(self, NM(2236), SITE(146813)), (truthy(get(self, NM(2236), SITE(146814))) ? Value(900.0) : ({ 0.0; undefined; })), Value((({ Value t228394 = get(t_88688, NM(1374), SITE(146815)); equal(t228394, ({ 0.0; undefined; })); }) || less(get(t_88688, NM(1374), SITE(146816)), Value(0.0), 1))), get(self, NM(1621), SITE(146817)), ({ const Value t228395 = get(t_88688, NM(1381), SITE(146818)); !t228395.none() ? t228395 : Value((num(get(t_88688, NM(1739), SITE(146819))) / 3.6)); }), lengthOf(element(G.ART_1142, i_88692), SITE(146820)), i_88692, get(self, NM(6), SITE(146821)), get(get(self, NM(859), SITE(146822)), NM(829), SITE(146823)), get(get(get(self, NM(859), SITE(146824)), NM(2096), SITE(146825)), NM(828), SITE(146826)), (truthy(get(f3_88695, NM(64), SITE(146830))) ? Value(({ Value t228396 = get(f3_88695, NM(565), SITE(146827)); (num(t228396) - (0.12 * num(get(self, NM(811), SITE(146828))))); })) : (less(much2_88696, Value(2.0), 1) ? Value(0.64) : ((H5_88700 > 200.0) ? Value(((((H5_88700 - info_88698) - 14.0) - (74.0 * num(get(self, NM(811), SITE(146829))))) / H5_88700)) : ({ 0.0; undefined; })))), Value((9.0 * num(get(self, NM(811), SITE(146831))))), Value(({ double t228400 = (truthy(get(f3_88695, NM(1862), SITE(146832))) ? 1.16 : 1.0); (t228400 * (1.0 + ({ Value t228399 = get(self, NM(811), SITE(146833)); (num(t228399) * num(({ const Value t228398 = ({ Value t228397 = listed({Value(0.22), Value(0.75), Value((-0.12))}); element(t228397, get(self, NM(1075), SITE(146834))); }); !t228398.none() ? t228398 : Value(0.0); }))); }))); })), get(self, NM(494), SITE(146835)), Value(Jmin(1.0, ({ Value t228404 = ({ const Value t228401 = get(t_88688, NM(28), SITE(146836)); truthy(t228401) ? t228401 : Value(0.0); }); (num(t228404) / num(({ const Value t228403 = get(({ const Value t228402 = get(self, NM(3282), SITE(146837)); invoke(t228402, NM(2072), SITE(146838), nullptr, uint32_t(0)); }), NM(1749), SITE(146839)); truthy(t228403) ? t228403 : Value(7000.0); }))); }))), get(self, NM(2266), SITE(146840)), get(self, NM(556), SITE(146841)), ({ const Value t228406 = self; Value t228405 = get(t228406, NM(1375), SITE(146842)); if (t228405.none()) { t228405 = ({ const Value t228407 = self; invoke(t228407, NM(1411), SITE(146844), nullptr, uint32_t(0)); }); set(t228406, NM(1375), t228405, SITE(146843)); } t228405; }), get(self, NM(1310), SITE(146845)), ({ const Value t228408 = get(self, NM(3557), SITE(146846)); !truthy(t228408) ? t228408 : Value((std::fabs(num(get(t_88688, NM(1739), SITE(146847)))) > 1.0)); }), ({ const Value t228410 = get(self, NM(384), SITE(146848)); !truthy(t228410) ? t228410 : made(SHAPE(2043), {(truthy(({ const Value t228409 = get(get(self, NM(384), SITE(146851)), NM(1345), SITE(146852)); !truthy(t228409) ? t228409 : Value(less(get(t_88688, NM(1374), SITE(146853)), Value(0.0), 1)); })) ? ({ 0.0; undefined; }) : get(get(self, NM(384), SITE(146849)), NM(565), SITE(146850))), get(get(self, NM(384), SITE(146854)), NM(543), SITE(146855)), get(get(self, NM(384), SITE(146856)), NM(647), SITE(146857))}); }), get(self, NM(292), SITE(146858)), get(self, NM(90), SITE(146859)), (mph_88694 ? TX(672) : ({ 0.0; undefined; })), (truthy(get(get(self, NM(328), SITE(146860)), NM(686), SITE(146861))) ? ({ 0.0; undefined; }) : Value(0.0)), get(g_88693, NM(537), SITE(146862)), Value(function(w15740, "car", 5, {i_88692, w_88690, Value(H5_88700), self}, 2))}); Value box10_88703 = made(SHAPE(1437), {Value(0.0), Value(0.0), w_88690, Value(H5_88700)}); Value flat9_88704 = Value(function(w15742, "flat9", 0, {x_88689, box10_88703, st4_88702, self}, 2)); Value r_88705 = (truthy(({ const Value t228420 = get(self, NM(2236), SITE(146874)); !truthy(t228420) ? t228420 : get(self, NM(1449), SITE(146875)); })) ? ({ const Value t228411 = get(self, NM(1449), SITE(146863)); ({ const Value t228412[] = {x_88689, box10_88703, st4_88702, made(SHAPE(2210), {get(g_88693, NM(239), SITE(146864)), t_88688, Value((info_88698 + 4.0)), ({ const Value t228414 = ({ const bool t228413 = (less(much2_88696, Value(2.0), 1) && !!truthy(get(self, NM(327), SITE(146865)))); !t228413 ? Value(t228413) : get(f3_88695, NM(1862), SITE(146866)); }); !truthy(t228414) ? t228414 : Value(!truthy(get(f3_88695, NM(64), SITE(146867)))); }), ({ Value t228416; t228416 = ({ const Value t228417 = get(self, NM(3282), SITE(146868)); const Value t228418 = get(t228417, NM(2072), SITE(146869)); if (t228418.none()) goto L228415; call(t228418, t228417, nullptr, uint32_t(0)); }); L228415: t228416; }), get(f3_88695, NM(64), SITE(146870)), get(f3_88695, NM(1862), SITE(146871)), Value(function(w15743, "floor", 2, {f3_88695, self}, 2)), Value((truthy(({ const Value t228419 = self; invoke(t228419, NM(385), SITE(146872), nullptr, uint32_t(0)); })) ? 1.0 : 0.0))}), flat9_88704}; invoke(t228411, NM(429), SITE(146873), t228412, uint32_t(5)); }); }) : call(flat9_88704, undefined, nullptr, uint32_t(0)));
(void)({ const Value t228421 = get(r_88705, NM(122), SITE(146876)); set(self, NM(3535), t228421, SITE(146877)); t228421; });
(void)({ const bool t228422 = less(get(r_88705, NM(1384), SITE(146878)), Value(0.3), 1); set(self, NM(79), Value(t228422), SITE(146879)); t228422; });
(void)({ const Value t228423 = get(r_88705, NM(1384), SITE(146880)); set(self, NM(1384), t228423, SITE(146881)); t228423; });
(void)({ const Value t228424 = get(r_88705, NM(365), SITE(146882)); set(self, NM(365), t228424, SITE(146883)); t228424; });
(void)({ const Value t228425 = get(r_88705, NM(408), SITE(146884)); set(self, NM(408), t228425, SITE(146885)); t228425; });
(void)({ const Value t228426 = get(r_88705, NM(351), SITE(146886)); set(self, NM(351), t228426, SITE(146887)); t228426; });
(void)({ const Value t228429 = ({ const Value t228428 = self; Value t228427 = get(t228428, NM(1863), SITE(146888)); if (!truthy(t228427)) { t228427 = construct(G.RoadFeel_4080, nullptr, uint32_t(0)); set(t228428, NM(1863), t228427, SITE(146889)); } t228427; }); ({ const Value t228430[] = {made(SHAPE(2211), {get(self, NM(308), SITE(146890)), get(r_88705, NM(309), SITE(146891)), get(self, NM(1621), SITE(146892)), ({ const Value t228431 = get(t_88688, NM(1381), SITE(146893)); !t228431.none() ? t228431 : Value((num(get(t_88688, NM(1739), SITE(146894))) / 3.6)); }), Value(({ Value t228435 = get(({ const Value t228432 = get(element(G.ART_1142, i_88692), NM(683), SITE(146895)); ({ const Value t228433[] = {Value((-1.0))}; invoke(t228432, NM(6), SITE(146896), t228433, uint32_t(1)); }); }), NM(0), SITE(146897)); (num(t228435) - (num(({ Value t228434 = get(element(G.ART_1142, i_88692), NM(646), SITE(146898)); add(t228434, get(element(G.ART_1142, i_88692), NM(171), SITE(146899))); })) / 2.0)); })), get(self, NM(3548), SITE(146900)), get(({ const Value t228436[] = {get(self, NM(308), SITE(146901))}; call(G.liveOf_1445, undefined, t228436, uint32_t(1)); }), NM(686), SITE(146902)), get(r_88705, NM(445), SITE(146903)), get(get(r_88705, NM(309), SITE(146904)), NM(603), SITE(146905)), Value((less(get(get(self, NM(859), SITE(146906)), NM(829), SITE(146907)), Value(0.4), 1) || !!truthy(get(self, NM(901), SITE(146908)))))}), Value(function(w15744, "", 2, {self}, 2))}; invoke(t228429, NM(512), SITE(146909), t228430, uint32_t(2)); }); });
(void)({ const Value t228437 = get(get(r_88705, NM(309), SITE(146910)), NM(19), SITE(146911)); set(self, NM(19), t228437, SITE(146912)); t228437; });
(void)({ const bool t228438 = !!truthy(get(get(r_88705, NM(309), SITE(146913)), NM(600), SITE(146914))); set(self, NM(416), Value(t228438), SITE(146915)); t228438; });
(void)({ const bool t228439 = !!truthy(get(get(r_88705, NM(309), SITE(146916)), NM(569), SITE(146917))); set(self, NM(569), Value(t228439), SITE(146918)); t228439; });
Value o_88706 = ({ const Value t228440 = get(self, NM(308), SITE(146919)); ({ const Value t228441[] = {get(self, NM(1621), SITE(146920)), get(self, NM(292), SITE(146921))}; invoke(t228440, NM(6), SITE(146922), t228441, uint32_t(2)); }); }); double hh_88707 = std::floor(Jmod(num(get(self, NM(292), SITE(146923))), 24.0)); double mm_88708 = std::floor((Jmod(num(get(self, NM(292), SITE(146924))), 1.0) * 60.0)); double y_88709 = (((H5_88700 - info_88698) - (truthy(get(f3_88695, NM(64), SITE(146926))) ? (num(get(f3_88695, NM(3281), SITE(146925))) - info_88698) : 0.0)) + 12.0); Value up6_88710 = ({ const Value t228442 = self; ({ const Value t228443[] = {Value((num(get(o_88706, NM(506), SITE(146927))) * 100.0))}; invoke(t228442, NM(533), SITE(146928), t228443, uint32_t(1)); }); });
(void)({ const Value t228444 = TX(35); set(x_88689, NM(52), t228444, SITE(146929)); t228444; });
{

{
double go4_88746 = (truthy(get(self, NM(327), SITE(146930))) ? 0.3 : 1.0);
(void)({ const Value t228447 = (({ Value t228446 = get(self, NM(814), SITE(146933)); equal(t228446, ({ 0.0; undefined; })); }) ? Value(go4_88746) : ({ Value t228445 = get(self, NM(814), SITE(146931)); add(t228445, Value(((go4_88746 - num(get(self, NM(814), SITE(146932)))) * 0.08))); })); set(self, NM(814), t228447, SITE(146934)); t228447; });
}
if (truthy(get(f3_88695, NM(38), SITE(146935)))) {
(void)({ double t228449 = ({ Value t228448 = add(get(f3_88695, NM(38), SITE(146936)), Value(34.0)); (num(t228448) * (0.35 + (0.3 * num(get(self, NM(814), SITE(146937)))))); }); f15746(0.0, t228449, (0.5 * num(get(self, NM(814), SITE(146938)))), Value(0.0), x_88689, w_88690); });
}
if (truthy(foot7_88701)) {
(void)f15746((H5_88700 - foot7_88701), H5_88700, 0.0, element(listed({Value(0.78), Value(0.6), Value(0.5), Value((truthy(get(self, NM(327), SITE(146939))) ? 0.0 : 0.5))}), much2_88696), x_88689, w_88690);
} else {
if (truthy(info_88698)) {
{
(void)f15746(((H5_88700 - info_88698) - 22.0), (H5_88700 - info_88698), 0.0, Value(0.62), x_88689, w_88690);
(void)({ const Value t228450 = TX(185); set(x_88689, NM(49), t228450, SITE(146940)); t228450; });
(void)({ const Value t228451 = x_88689; ({ const Value t228452[] = {Value(0.0), Value((H5_88700 - info_88698)), w_88690, Value(info_88698)}; invoke(t228451, NM(73), SITE(146941), t228452, uint32_t(4)); }); });
}
}
}
{
Value L2_88747 = ({ const Value t228453 = self; ({ const Value t228454[] = {f3_88695, w_88690, Value(y_88709), Value(H5_88700)}; invoke(t228453, NM(565), SITE(146942), t228454, uint32_t(4)); }); }); Value a2_88748 = (truthy(({ const Value t228457 = ({ const Value t228456 = get(f3_88695, NM(64), SITE(146944)); !truthy(t228456) ? t228456 : get(get(self, NM(328), SITE(146945)), NM(513), SITE(146946)); }); !truthy(t228457) ? t228457 : Value(less(much2_88696, Value(2.0), 0)); })) ? (truthy(L2_88747) ? Value(1.0) : ({ const Value t228455[] = {Value(((1.0 - num(get(self, NM(814), SITE(146943)))) / 0.7))}; call(G.clamp25_4090, undefined, t228455, uint32_t(1)); })) : Value(0.0));
if (less(a2_88748, Value(0.02), 1)) {
{
(void)({ const Value t228458 = x_88689; invoke(t228458, NM(54), SITE(146947), nullptr, uint32_t(0)); });
(void)({ const Value t228459 = a2_88748; set(x_88689, NM(72), t228459, SITE(146948)); t228459; });
(void)({ Value t228462 = ({ const Value t228460 = L2_88747; truthy(t228460) ? t228460 : made(SHAPE(1437), {Value((num(w_88690) * 0.22)), Value(1.0), Value((num(w_88690) * 0.56)), Value(50.0)}); }); Value t228463 = get(self, NM(308), SITE(146949)); f2213(x_88689, t228462, t228463, made(SHAPE(2212), {get(self, NM(1621), SITE(146950)), get(self, NM(292), SITE(146951)), Value(((mph_88694 ? 10.0 : 8.0) * (truthy(({ const Value t228461 = L2_88747; !truthy(t228461) ? t228461 : Value(less(get(L2_88747, NM(32), SITE(146952)), Value(300.0), 0)); })) ? 0.75 : 1.0))), (mph_88694 ? TX(672) : ({ 0.0; undefined; })), Value(1.0)})); });
(void)({ const Value t228464 = x_88689; invoke(t228464, NM(61), SITE(146953), nullptr, uint32_t(0)); });
}
}
}
}
if (less(much2_88696, Value(2.0), 0)) {
(void)({ const Value t228465 = self; ({ const Value t228466[] = {x_88689, (truthy(get(f3_88695, NM(64), SITE(146956))) ? Value(((2.0 * num(get(get(self, NM(803), SITE(146954)), NM(0), SITE(146955)))) + 40.0)) : w_88690), Value((truthy(get(f3_88695, NM(64), SITE(146959))) ? (num(get(get(self, NM(803), SITE(146957)), NM(33), SITE(146958))) - 12.0) : (y_88709 - 44.0)))}; invoke(t228465, NM(3558), SITE(146960), t228466, uint32_t(3)); }); });
}
(void)({ const Value t228468 = ({ const Value t228467[] = {Value(13.5), Value(500.0)}; call(G.F_113, undefined, t228467, uint32_t(2)); }); set(x_88689, NM(48), t228468, SITE(146961)); t228468; });
(void)({ const Value t228469 = TX(35); set(x_88689, NM(52), t228469, SITE(146962)); t228469; });
Value l_88712 = get(f3_88695, NM(330), SITE(146963)); double e_88713 = (num(w_88690) - num(get(f3_88695, NM(313), SITE(146964)))); double m3_88714 = (e_88713 - num(l_88712));


Value peak3_88717 = Value(function(w15753, "peak3", 2, {x_88689}, 2));
if ((std::fabs(num(up6_88710)) > 0.4)) {
(void)({ const bool t228470 = less(up6_88710, Value(0.0), 0); set(self, NM(1173), Value(t228470), SITE(146965)); t228470; });
}
Value wedge2_88718 = Value(function(w15754, "wedge2", 2, {x_88689, self}, 2));
bool narrow2_88719 = (m3_88714 < 380.0);
if (narrow2_88719) {
(void)({ const Value t228472 = ({ const Value t228471[] = {Value(12.5), Value(500.0)}; call(G.F_113, undefined, t228471, uint32_t(2)); }); set(x_88689, NM(48), t228472, SITE(146966)); t228472; });
}
Value ft_88720 = (mph_88694 ? TX(13758) : TX(1405)); Value len_88721 = (mph_88694 ? TX(13759) : TX(2549)); Value limit_88722 = (truthy(get(o_88706, NM(584), SITE(146969))) ? glue({TX(13760), (mph_88694 ? Value((Jround(((num(get(o_88706, NM(584), SITE(146967))) / 1.609) / 5.0)) * 5.0)) : get(o_88706, NM(584), SITE(146968)))}) : TX(13761)); Value dry6_88723 = (truthy(({ const Value t228474 = ({ const Value t228473 = get(t_88688, NM(2444), SITE(146971)); truthy(t228473) ? t228473 : Value(less(get(t_88688, NM(2249), SITE(146972)), Value(30.0), 0)); }); !truthy(t228474) ? t228474 : Value(less(get(t_88688, NM(2249), SITE(146973)), Value(0.0), 3)); })) ? glue({TX(13762), Value(Jround(f15745(Value((num(get(t_88688, NM(2249), SITE(146970))) * 1000.0)), mph_88694))), TX(335), len_88721}) : TX(26));
if (less(much2_88696, Value(2.0), 1)) {
return undefined;
}
if (truthy(({ const Value t228475 = get(f3_88695, NM(64), SITE(146974)); !truthy(t228475) ? t228475 : much2_88696; }))) {
{
(void)({ double t228478 = Jround(({ double t228477 = std::fabs(num(({ const Value t228476 = get(t_88688, NM(1739), SITE(146975)); truthy(t228476) ? t228476 : Value(0.0); }))); (t228477 * num(get(G.U_106, NM(88), SITE(146976)))); })); f21(x_88689, t_88688, t228478, get(G.U_106, NM(304), SITE(146977)), l_88712, Value((y_88709 + 16.0)), undefined); });
if (less(much2_88696, Value(2.0), 0)) {
{
(void)({ const Value t228480 = ({ const Value t228479[] = {Value(13.5), Value(500.0)}; call(G.F_113, undefined, t228479, uint32_t(2)); }); set(x_88689, NM(48), t228480, SITE(146978)); t228480; });
(void)({ const Value t228481 = TX(37); set(x_88689, NM(55), t228481, SITE(146979)); t228481; });
(void)({ const double t228482 = 5.0; set(x_88689, NM(56), Value(t228482), SITE(146980)); t228482; });
(void)({ const Value t228483 = get(G.C_112, NM(60), SITE(146981)); set(x_88689, NM(49), t228483, SITE(146982)); t228483; });
(void)({ const Value t228484 = x_88689; ({ const Value t228485[] = {limit_88722, add(add(l_88712, Value(G.BIG_134)), Value(16.0)), Value(y_88709)}; invoke(t228484, NM(53), SITE(146983), t228485, uint32_t(3)); }); });
if (truthy(dry6_88723)) {
{
(void)({ const Value t228486 = get(G.C_112, NM(58), SITE(146984)); set(x_88689, NM(49), t228486, SITE(146985)); t228486; });
(void)({ const Value t228487 = x_88689; ({ const Value t228488[] = {dry6_88723, add(add(l_88712, Value(G.BIG_134)), Value(16.0)), Value((y_88709 + 18.0))}; invoke(t228487, NM(53), SITE(146986), t228488, uint32_t(3)); }); });
}
}
(void)({ const Value t228489 = TX(1756); set(x_88689, NM(55), t228489, SITE(146987)); t228489; });
(void)({ const double t228490 = 0.0; set(x_88689, NM(56), Value(t228490), SITE(146988)); t228490; });
}
}
return undefined;
}
}
if (truthy(much2_88696)) {
{
if (less(much2_88696, Value(2.0), 0)) {
{
(void)f15747(y_88709, listed({listed({limit_88722, TX(13763), Value(1.0)}), listed({dry6_88723, glue({TX(13764), len_88721})})}), x_88689, m3_88714, l_88712, e_88713);
if (truthy(prof_88699)) {
(void)({ Value t228491 = made(SHAPE(1437), {Value(0.0), Value((num(h4_88691) - prof_88699)), w_88690, Value(prof_88699)}); Value t228492 = get(self, NM(308), SITE(146989)); f2213(x_88689, t228491, t228492, made(SHAPE(2213), {get(self, NM(1621), SITE(146990)), get(self, NM(292), SITE(146991)), Value((mph_88694 ? 16.0 : 12.0)), (mph_88694 ? TX(672) : ({ 0.0; undefined; }))})); });
}
}
}
return undefined;
}
}
if (truthy(({ const Value t228494 = ({ const Value t228493 = get(f3_88695, NM(64), SITE(146992)); !truthy(t228493) ? t228493 : get(self, NM(327), SITE(146993)); }); !truthy(t228494) ? t228494 : two6_88697; }))) {
{
(void)({ double t228497 = Jround(({ double t228496 = std::fabs(num(({ const Value t228495 = get(t_88688, NM(1739), SITE(146994)); truthy(t228495) ? t228495 : Value(0.0); }))); (t228496 * num(get(G.U_106, NM(88), SITE(146995)))); })); f21(x_88689, t_88688, t228497, get(G.U_106, NM(304), SITE(146996)), l_88712, Value((y_88709 + 16.0)), undefined); });
Value q2_88772 = ({ const Value t228498 = get(self, NM(2274), SITE(146997)); truthy(t228498) ? t228498 : Value(object()); }); double fast_88773 = (mph_88694 ? 60.0 : 100.0); bool roomy_88774 = (m3_88714 > 500.0); Value l0_88775 = add(add(l_88712, Value(G.BIG_134)), Value(16.0)); double W0_88776 = (e_88713 - num(l0_88775));
(void)({ const Value t228500 = ({ const Value t228499[] = {Value(13.5), Value(500.0)}; call(G.F_113, undefined, t228499, uint32_t(2)); }); set(x_88689, NM(48), t228500, SITE(146998)); t228500; });
(void)({ const Value t228501 = TX(37); set(x_88689, NM(55), t228501, SITE(146999)); t228501; });
(void)({ const double t228502 = 5.0; set(x_88689, NM(56), Value(t228502), SITE(147000)); t228502; });
(void)f15755(y_88709, ({ Arr* t228503 = array(5); t228503->push(listed({glue({Value(hh_88707), TX(255), ({ const Value t228504 = Value(toStr(Value(mm_88708))); ({ const Value t228505[] = {Value(2.0), TX(33)}; invoke(t228504, NM(964), SITE(147001), t228505, uint32_t(2)); }); })}), TX(13765)})); t228503->push(listed({({ const Value t228506 = G.U_106; ({ const Value t228507[] = {TX(4561), ({ const Value t228513 = ({ Value t228509; t228509 = ({ const Value t228510 = get(get(self, NM(308), SITE(147002)), NM(287), SITE(147003)); const Value t228511 = get(t228510, NM(3559), SITE(147004)); if (t228511.none()) goto L228508; ({ const Value t228512[] = {get(self, NM(308), SITE(147005)), get(self, NM(1621), SITE(147006)), get(self, NM(292), SITE(147007))}; call(t228511, t228510, t228512, uint32_t(3)); }); }); L228508: t228509; }); !t228513.none() ? t228513 : get(o_88706, NM(294), SITE(147008)); })}; invoke(t228506, NM(283), SITE(147009), t228507, uint32_t(2)); }); }), TX(13766), Value(0.0), Value(1.0)})); spread(t228503, (roomy_88774 ? listed({listed({glue({Value(Jround((num(get(o_88706, NM(481), SITE(147010))) * (mph_88694 ? 3.2808 : 1.0)))), TX(335), ft_88720}), (mph_88694 ? TX(13767) : TX(13768)), peak3_88717})}) : Value(array()))); t228503->push(listed({glue({(less(up6_88710, Value(0.05), 1) ? TX(4405) : (less(up6_88710, Value((-0.05)), 0) ? TX(4406) : TX(26))), ({ const Value t228514 = Value(std::fabs(num(up6_88710))); ({ const Value t228515[] = {Value(1.0)}; invoke(t228514, NM(81), SITE(147011), t228515, uint32_t(1)); }); }), TX(1755)}), TX(13769), wedge2_88718})); t228503->push(listed({(truthy(get(o_88706, NM(584), SITE(147014))) ? glue({TX(13760), (mph_88694 ? Value((Jround(((num(get(o_88706, NM(584), SITE(147012))) / 1.609) / 5.0)) * 5.0)) : get(o_88706, NM(584), SITE(147013)))}) : TX(13761)), TX(13763)})); Value{t228503}; }), x_88689, W0_88776, l0_88775, H5_88700);
if ((W0_88776 < 150.0)) {
(void)f15755((y_88709 + 18.0), listed({listed({(less(get(t_88688, NM(2249), SITE(147016)), Value(0.0), 1) ? glue({TX(13762), Value(Jround(f15745(Value((num(get(t_88688, NM(2249), SITE(147015))) * 1000.0)), mph_88694))), TX(335), len_88721}) : TX(26)), glue({TX(13764), len_88721})}), listed({TX(26), TX(26)})}), x_88689, W0_88776, l0_88775, H5_88700);
} else {
(void)f15755((y_88709 + 18.0), ({ Arr* t228516 = array(3); t228516->push(listed({({ const Value t228520 = ({ Value t228518; t228518 = ({ const Value t228519 = get(self, NM(3538), SITE(147017)); if (t228519.none()) goto L228517; get(t228519, NM(60), SITE(147018)); }); L228517: t228518; }); truthy(t228520) ? t228520 : TX(26); }), ({ const Value t228523 = ({ const Value t228521 = G.U_106; ({ const Value t228522[] = {Value(88.8)}; invoke(t228521, NM(556), SITE(147019), t228522, uint32_t(1)); }); }); ({ const Value t228524[] = {regex(TX(13770), ""), TX(13771)}; invoke(t228523, NM(1653), SITE(147020), t228524, uint32_t(2)); }); })})); spread(t228516, (roomy_88774 ? listed({listed({glue({TX(13772), ({ const Value t228525 = Value(f15745(get(self, NM(3139), SITE(147021)), mph_88694)); ({ const Value t228526[] = {Value(1.0)}; invoke(t228525, NM(81), SITE(147022), t228526, uint32_t(1)); }); }), TX(335), len_88721}), glue({TX(13773), len_88721})}), listed({(!looseEqual(get(q2_88772, NM(916), SITE(147026)), null) ? glue({TX(13774), Value(fast_88773), TX(335), ({ const Value t228527 = get(q2_88772, NM(916), SITE(147023)); ({ const Value t228528[] = {Value((less(get(q2_88772, NM(916), SITE(147024)), Value(99.9), 0) ? 1.0 : 0.0))}; invoke(t228527, NM(81), SITE(147025), t228528, uint32_t(1)); }); }), TX(2638)}) : TX(26)), glue({TX(13774), Value(fast_88773), TX(13775)})})}) : Value(array()))); t228516->push(listed({(less(get(t_88688, NM(2249), SITE(147028)), Value(0.0), 1) ? glue({TX(13762), Value(Jround(f15745(Value((num(get(t_88688, NM(2249), SITE(147027))) * 1000.0)), mph_88694))), TX(335), len_88721}) : TX(26)), glue({TX(13764), len_88721})})); Value{t228516}; }), x_88689, W0_88776, l0_88775, H5_88700);
}
(void)({ const Value t228529 = TX(1756); set(x_88689, NM(55), t228529, SITE(147029)); t228529; });
(void)({ const double t228530 = 0.0; set(x_88689, NM(56), Value(t228530), SITE(147030)); t228530; });
return undefined;
}
}
(void)f15747(y_88709, listed({listed({glue({Value(hh_88707), TX(255), ({ const Value t228531 = Value(toStr(Value(mm_88708))); ({ const Value t228532[] = {Value(2.0), TX(33)}; invoke(t228531, NM(964), SITE(147031), t228532, uint32_t(2)); }); })}), TX(13765), Value(1.0)}), listed({({ const Value t228533 = G.U_106; ({ const Value t228534[] = {TX(4561), ({ const Value t228540 = ({ Value t228536; t228536 = ({ const Value t228537 = get(get(self, NM(308), SITE(147032)), NM(287), SITE(147033)); const Value t228538 = get(t228537, NM(3559), SITE(147034)); if (t228538.none()) goto L228535; ({ const Value t228539[] = {get(self, NM(308), SITE(147035)), get(self, NM(1621), SITE(147036)), get(self, NM(292), SITE(147037))}; call(t228538, t228537, t228539, uint32_t(3)); }); }); L228535: t228536; }); !t228540.none() ? t228540 : get(o_88706, NM(294), SITE(147038)); })}; invoke(t228533, NM(283), SITE(147039), t228534, uint32_t(2)); }); }), TX(13766)}), listed({glue({Value(Jround((num(get(o_88706, NM(481), SITE(147040))) * (mph_88694 ? 3.2808 : 1.0)))), TX(335), ft_88720}), (mph_88694 ? TX(13767) : TX(13768)), Value(0.0), peak3_88717}), listed({glue({(less(up6_88710, Value(0.05), 1) ? TX(4405) : (less(up6_88710, Value((-0.05)), 0) ? TX(4406) : TX(26))), ({ const Value t228541 = Value(std::fabs(num(up6_88710))); ({ const Value t228542[] = {Value(1.0)}; invoke(t228541, NM(81), SITE(147041), t228542, uint32_t(1)); }); }), TX(1755)}), TX(13769), Value(0.0), wedge2_88718}), listed({(truthy(get(o_88706, NM(584), SITE(147044))) ? glue({TX(13760), (mph_88694 ? Value((Jround(((num(get(o_88706, NM(584), SITE(147042))) / 1.609) / 5.0)) * 5.0)) : get(o_88706, NM(584), SITE(147043)))}) : TX(13761)), TX(13763)}), listed({glue({TX(13772), ({ const Value t228543 = Value(f15745(get(self, NM(3139), SITE(147045)), mph_88694)); ({ const Value t228544[] = {Value(1.0)}; invoke(t228543, NM(81), SITE(147046), t228544, uint32_t(1)); }); }), TX(335), len_88721}), glue({TX(13773), len_88721})})}), x_88689, m3_88714, l_88712, e_88713);
if (truthy(two6_88697)) {
{
Value q2_88795 = ({ const Value t228545 = get(self, NM(2274), SITE(147047)); truthy(t228545) ? t228545 : Value(object()); }); double fast_88796 = (mph_88694 ? 60.0 : 100.0);
(void)f15747((y_88709 + 18.0), listed({listed({glue({TX(13776), ({ const Value t228546 = G.U_106; ({ const Value t228547[] = {TX(4683), get(t_88688, NM(2243), SITE(147048)), Value(1.0)}; invoke(t228546, NM(283), SITE(147049), t228547, uint32_t(3)); }); })}), glue({TX(13776), ({ const Value t228548 = G.U_106; ({ const Value t228549[] = {TX(4683), Value(88.8), Value(1.0)}; invoke(t228548, NM(283), SITE(147050), t228549, uint32_t(3)); }); })})}), listed({({ const Value t228553 = ({ Value t228551; t228551 = ({ const Value t228552 = get(self, NM(3538), SITE(147051)); if (t228552.none()) goto L228550; get(t228552, NM(60), SITE(147052)); }); L228550: t228551; }); truthy(t228553) ? t228553 : TX(26); }), ({ const Value t228556 = ({ const Value t228554 = G.U_106; ({ const Value t228555[] = {Value(88.8)}; invoke(t228554, NM(556), SITE(147053), t228555, uint32_t(1)); }); }); ({ const Value t228557[] = {regex(TX(13770), ""), TX(13771)}; invoke(t228556, NM(1653), SITE(147054), t228557, uint32_t(2)); }); })}), listed({(!looseEqual(get(q2_88795, NM(916), SITE(147058)), null) ? glue({TX(13774), Value(fast_88796), TX(335), ({ const Value t228558 = get(q2_88795, NM(916), SITE(147055)); ({ const Value t228559[] = {Value((less(get(q2_88795, NM(916), SITE(147056)), Value(99.9), 0) ? (1.0 + double((m3_88714 > 400.0))) : 0.0))}; invoke(t228558, NM(81), SITE(147057), t228559, uint32_t(1)); }); }), TX(2638)}) : TX(26)), glue({TX(13774), Value(fast_88796), TX(13777), ((m3_88714 > 400.0) ? Value(8.0) : TX(26)), TX(2638)})}), listed({(less(get(q2_88795, NM(38), SITE(147061)), Value(1.0), 1) ? glue({TX(4524), ({ const Value t228560 = G.U_106; ({ const Value t228561[] = {get(q2_88795, NM(38), SITE(147059))}; invoke(t228560, NM(321), SITE(147060), t228561, uint32_t(1)); }); })}) : TX(26)), TX(13778)}), listed({(less(get(t_88688, NM(2249), SITE(147063)), Value(0.0), 1) ? glue({TX(13762), Value(Jround(f15745(Value((num(get(t_88688, NM(2249), SITE(147062))) * 1000.0)), mph_88694))), (narrow2_88719 ? TX(26) : add(TX(335), len_88721))}) : TX(26)), glue({TX(13779), (narrow2_88719 ? TX(26) : add(TX(335), len_88721))})})}), x_88689, m3_88714, l_88712, e_88713);
}
}
if (truthy(prof_88699)) {
(void)({ Value t228562 = made(SHAPE(1437), {Value(0.0), Value((num(h4_88691) - prof_88699)), w_88690, Value(prof_88699)}); Value t228563 = get(self, NM(308), SITE(147064)); f2213(x_88689, t228562, t228563, made(SHAPE(2213), {get(self, NM(1621), SITE(147065)), get(self, NM(292), SITE(147066)), Value((mph_88694 ? 16.0 : 12.0)), (mph_88694 ? TX(672) : ({ 0.0; undefined; }))})); });
}
return undefined;
}
// function 138609
Value w15772(const Call& c) { (void)c;     Value a2_88810 = c[0]; 
return listed({element(a2_88810, 0.0), element(a2_88810, 2.0)});
}
// function 139949
Value w15906(const Call& c) { (void)c;     const Value t229387 = listOf(c[0]); Value n3_89099 = element(t229387, 0.0); Value name_89100 = element(t229387, 1.0); Value note2_89101 = element(t229387, 2.0); Value price2_89102 = element(t229387, 3.0); Value joke_89103 = element(t229387, 4.0); Value too_89104 = element(t229387, 5.0); 
return made(SHAPE(2228), {n3_89099, name_89100, note2_89101, price2_89102, Value(!!truthy(joke_89103)), listed({TX(2311), too_89104}), Value(true)});
}
// spare3 139973
Value w15919(const Call& c) { (void)c;     Value car3_89119 = c[0]; 
return Value((less(({ const Value t229437 = get(car3_89119, NM(1863), SITE(147789)); truthy(t229437) ? t229437 : Value(0.0); }), Value(90.0), 3) ? 0.85 : (less(({ const Value t229436 = get(car3_89119, NM(1863), SITE(147788)); truthy(t229436) ? t229436 : Value(0.0); }), Value(70.0), 3) ? 0.9 : 1.0)));
}
// ok 140369
Value w15984(const Call& c) { (void)c;      
return Value(true);
}
// function 140376
Value w16009(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89215 = c.fn->held_()[0];  Value c2_89216 = c[0]; 
return ({ const Value t229629 = ({ const Value t229628 = ({ const Value t229626[] = {s2_89215, c2_89216}; call(G.fit_4273, undefined, t229626, uint32_t(2)); }); !truthy(t229628) ? t229628 : Value(equal(get(({ Value t229627 = G.CARS3_4135; element(t229627, get(c2_89216, NM(302), SITE(147937))); }), NM(9), SITE(147938)), TX(2311))); }); !truthy(t229629) ? t229629 : Value(less(get(get(c2_89216, NM(1824), SITE(147939)), NM(37), SITE(147940)), Value(20.0), 1)); });
}
// carOf 141291
Value w16141(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89528 = c[0]; 
Value e_89529 = get(s2_89528, NM(1899), SITE(148857));
return (equal(get(e_89529, NM(1965), SITE(148861)), TX(3037)) ? get(s2_89528, NM(1890), SITE(148858)) : ({ const Value t230832 = get(e_89529, NM(887), SITE(148859)); truthy(t230832) ? t230832 : ({ const Value t230831[] = {s2_89528, get(e_89529, NM(1965), SITE(148860))}; call(G.own7_4218, undefined, t230831, uint32_t(2)); }); }));
}
// southern 142105
Value w16165(const Call& c) { (void)c;     Value s2_89583 = c[0]; 
return made(SHAPE(2247), {Value(Jpow(({ Value t230924 = add(get(get(s2_89583, NM(1802), SITE(148946)), NM(1905), SITE(148947)), Value(2.0)); (num(t230924) / num(add(get(get(s2_89583, NM(1802), SITE(148948)), NM(939), SITE(148949)), Value(5.0)))); }), 1.5)), ({ Value t230926 = listed({Value(900.0), Value(1500.0), Value(2300.0)}); element(t230926, ({ const Value t230925 = get(get(s2_89583, NM(1815), SITE(148950)), NM(1988), SITE(148951)); truthy(t230925) ? t230925 : Value(0.0); })); })});
}
// function 142382
Value w16222(const Call& c) { (void)c;     Value x_89721 = c[0]; 
return element(get(x_89721, NM(1843), SITE(149605)), 0.0);
}
// function 142447
Value w16285(const Call& c) { (void)c;   const Value c2_89814 = c.fn->held_()[0]; const Value now3_89815 = c.fn->held_()[1]; const Value s2_89812 = c.fn->held_()[2];  Value p_89823 = c[0]; 
return ({ Value t231960 = get(p_89823, NM(127), SITE(150047)); f16282(t231960, get(p_89823, NM(304), SITE(150048)), c2_89814, now3_89815, s2_89812); });
}
// rival 142716
Value w16359(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t232491 = get(self, NM(3282), SITE(150716)); needObject(t232491); Value S37_89974 = get(t232491, NM(131), SITE(150717)); Value cars6_89975 = get(t232491, NM(1371), SITE(150718)); Value track3_89976 = get(t232491, NM(1413), SITE(150719)); Value describe2_89977 = get(t232491, NM(3306), SITE(150720)); Value run9_89978 = get(get(S37_89974, NM(2158), SITE(150721)), NM(100), SITE(150722)); Value t_89979 = ({ Value t232493; t232493 = ({ const Value t232494 = run9_89978; if (t232494.none()) goto L232492; get(t232494, NM(1968), SITE(150723)); }); L232492: t232493; });
if (!truthy(t_89979)) {
return null;
}
Value c2_89980 = element(cars6_89975, get(t_89979, NM(302), SITE(150724))); Value tr_89981 = ({ const Value t232495[] = {get(t_89979, NM(302), SITE(150725))}; call(track3_89976, undefined, t232495, uint32_t(1)); }); Value car3_89982 = ({ Obj* t232496 = object(1); copyInto(t232496, ({ const Value t232497[] = {get(t_89979, NM(302), SITE(150726)), TX(15)}; call(describe2_89977, undefined, t232497, uint32_t(2)); })); Value{t232496}; }); Value g_89983 = f4212(get(c2_89980, NM(959), SITE(150727)), MISSING); Value end_89984 = ({ Value t232498 = get(tr_89981, NM(1609), SITE(150728)); add(t232498, get(tr_89981, NM(2203), SITE(150729))); }); Value go4_89985 = ({ const Value t232499 = g_89983; ({ const Value t232500[] = {Value(function(w16360, "", 1, {}, 2))}; invoke(t232499, NM(614), SITE(150730), t232500, uint32_t(1)); }); }); double t0_89986 = (less(go4_89985, Value(0.0), 1) ? ((num(go4_89985) - ({ double t232502 = (num(element(g_89983, go4_89985)) - 0.305); (t232502 / Jmax(0.000001, ({ Value t232501 = element(g_89983, go4_89985); (num(t232501) - num(element(g_89983, (num(go4_89985) - 1.0)))); }))); })) / 10.0) : 0.0); double base9_89987 = (num(({ const Value t232503[] = {g_89983, get(tr_89981, NM(1609), SITE(150731))}; call(G.crossing_3944, undefined, t232503, uint32_t(2)); })) - t0_89986); Value et_89988 = ({ const Value t232505 = ({ const Value t232504 = get(t_89979, NM(1919), SITE(150732)); !t232504.none() ? t232504 : get(t_89979, NM(1921), SITE(150733)); }); !t232505.none() ? t232505 : Value(base9_89987); }); double k_89989 = (base9_89987 / num(et_89988)); Value pos_89990 = Value(array());
{ double n3_89997 = 0.0;
for (; (n3_89997 < 1800.0); (n3_89997 = (n3_89997 + 1.0))) {
{
Value p_89998 = ({ const Value t232507[] = {g_89983, Value((Jmax(0.0, (t0_89986 + (({ double t232508 = (n3_89997 / 10.0); (t232508 - num(get(t_89979, NM(1446), SITE(150734)))); }) * k_89989))) * 10.0))}; call(G.along2_3942, undefined, t232507, uint32_t(2)); });
(void)({ const Value t232509 = pos_89990; ({ const Value t232510[] = {p_89998}; invoke(t232509, NM(5), SITE(150735), t232510, uint32_t(1)); }); });
if (less(p_89998, (looseEqual(get(t_89979, NM(1919), SITE(150738)), null) ? Value((num(get(tr_89981, NM(1609), SITE(150736))) * 0.4)) : get(tr_89981, NM(1609), SITE(150737))), 3)) {
break;
}
}
} }
Value all6_89991 = (looseEqual(get(t_89979, NM(1919), SITE(150741)), null) ? f4217(pos_89990, Value((num(get(tr_89981, NM(1609), SITE(150739))) * 0.4)), end_89984) : f4217(pos_89990, get(tr_89981, NM(1609), SITE(150740)), end_89984)); Value own8_89992 = ({ Obj* t232511 = object(3); copyInto(t232511, car3_89982); t232511->put(NM(1750), get(get(c2_89980, NM(1183), SITE(150742)), NM(1750), SITE(150743))); t232511->put(NM(2159), get(c2_89980, NM(2159), SITE(150744))); Value{t232511}; }); Value v_89993 = ({ Value t232512 = get(own8_89992, NM(2159), SITE(150745)); Value t232513 = get(c2_89980, NM(2206), SITE(150746)); f4219(own8_89992, t232512, t232513, all6_89991, get(tr_89981, NM(1609), SITE(150747))); }); Value d_89994 = ({ const Value t232514 = self; ({ const Value t232515[] = {run9_89978}; invoke(t232514, NM(831), SITE(150748), t232515, uint32_t(1)); }); }); Value x_89995 = (looseEqual(get(t_89979, NM(1919), SITE(150750)), null) ? null : add(({ const Value t232516[] = {all6_89991, get(tr_89981, NM(1609), SITE(150749))}; call(G.crossing_3944, undefined, t232516, uint32_t(2)); }), d_89994));
return made(SHAPE(2318), {get(t_89979, NM(18), SITE(150751)), all6_89991, get(t_89979, NM(302), SITE(150752)), d_89994, x_89995, (looseEqual(get(t_89979, NM(1919), SITE(150754)), null) ? Value((num(get(tr_89981, NM(1609), SITE(150753))) * 0.4)) : ({ 0.0; undefined; })), made(SHAPE(2319), {get(t_89979, NM(302), SITE(150755)), ({ Value t232519 = get(own8_89992, NM(1748), SITE(150756)); add(t232519, Value(({ Value t232518 = get(c2_89980, NM(2206), SITE(150757)); (num(t232518) * ({ Value t232517 = get(own8_89992, NM(1749), SITE(150758)); (num(t232517) - num(get(own8_89992, NM(1748), SITE(150759)))); })); }))); }), all6_89991, get(v_89993, NM(28), SITE(150760)), get(v_89993, NM(1751), SITE(150761)), d_89994})});
}
// inside 143634
Value w16452(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_90217 = c[0]; Value v_90218 = c[1]; Value k_90219 = c[2]; Value s2_90220 = c[3]; 
Value d_90221 = get(({ Value t233113 = G.ART_1142; element(t233113, get(self, NM(302), SITE(151413))); }), NM(392), SITE(151414)); Value a2_90222 = ({ Value t233114 = G.ART_1142; element(t233114, get(self, NM(302), SITE(151415))); });
if (!truthy(d_90221)) {
return undefined;
}
(void)({ const Value t233115 = x_90217; invoke(t233115, NM(54), SITE(151416), nullptr, uint32_t(0)); });
(void)({ const Value t233116 = x_90217; ({ const Value t233117[] = {({ const Value t233118 = v_90218; ({ const Value t233119[] = {get(get(self, NM(1161), SITE(151417)), NM(442), SITE(151418))}; invoke(t233118, NM(300), SITE(151419), t233119, uint32_t(1)); }); }), get(v_90218, NM(33), SITE(151420))}; invoke(t233116, NM(120), SITE(151421), t233117, uint32_t(2)); }); });
(void)({ const Value t233120 = x_90217; ({ const Value t233121[] = {Value((num(k_90219) / 100.0)), Value(((-num(k_90219)) / 100.0))}; invoke(t233120, NM(122), SITE(151422), t233121, uint32_t(2)); }); });
Value q2_90223 = ({ const Value t233122[] = {({ Value t233124; t233124 = ({ const Value t233126 = ({ const Value t233125[] = {get(self, NM(302), SITE(151423))}; call(G.panes2_1144, undefined, t233125, uint32_t(1)); }); if (t233126.none()) goto L233123; get(t233126, NM(371), SITE(151424)); }); L233123: t233124; })}; construct(global(NM(485), SITE(151425)), t233122, uint32_t(1)); }); Value lf_90224 = get(get(self, NM(1161), SITE(151426)), NM(850), SITE(151427));
if (truthy(({ const Value t233131 = ({ const Value t233130 = get(s2_90220, NM(835), SITE(151428)); !truthy(t233130) ? t233130 : ({ Value t233128; t233128 = ({ const Value t233129 = lf_90224; if (t233129.none()) goto L233127; get(t233129, NM(330), SITE(151429)); }); L233127: t233128; }); }); !truthy(t233131) ? t233131 : get(lf_90224, NM(313), SITE(151430)); }))) {
(void)({ const Value t233132 = q2_90223; ({ const Value t233133[] = {({ const Value t233134[] = {add(add(TX(2295), ({ const Value t233140 = ({ const Value t233138 = ({ Arr* t233135 = array(2); spread(t233135, get(lf_90224, NM(330), SITE(151431))); spread(t233135, ({ const Value t233137 = ({ Arr* t233136 = array(1); spread(t233136, get(lf_90224, NM(313), SITE(151432))); Value{t233136}; }); invoke(t233137, NM(160), SITE(151433), nullptr, uint32_t(0)); })); Value{t233135}; }); ({ const Value t233139[] = {Value(function(w16453, "", 1, {}, 2))}; invoke(t233138, NM(41), SITE(151434), t233139, uint32_t(1)); }); }); ({ const Value t233141[] = {TX(2004)}; invoke(t233140, NM(42), SITE(151435), t233141, uint32_t(1)); }); })), TX(3404))}; construct(global(NM(485), SITE(151436)), t233134, uint32_t(1)); })}; invoke(t233132, NM(2489), SITE(151437), t233133, uint32_t(1)); }); });
}
(void)({ const Value t233142 = x_90217; invoke(t233142, NM(54), SITE(151438), nullptr, uint32_t(0)); });
(void)({ const Value t233143 = x_90217; ({ const Value t233144[] = {q2_90223}; invoke(t233143, NM(414), SITE(151439), t233144, uint32_t(1)); }); });
double sx_90225 = ({ double t233152 = ((num(get(get(a2_90222, NM(649), SITE(151440)), NM(0), SITE(151441))) * 100.0) - 42.0); Jmax(t233152, (truthy(({ Value t233150; t233150 = ({ const Value t233151 = lf_90224; if (t233151.none()) goto L233149; get(t233151, NM(330), SITE(151446)); }); L233149: t233150; })) ? ((num(({ const Value t233145 = global(NM(39), SITE(151442)); ({ Arr* t233146 = array(1); spread(t233146, ({ const Value t233147 = get(lf_90224, NM(330), SITE(151443)); ({ const Value t233148[] = {Value(function(w16455, "", 1, {}, 2))}; invoke(t233147, NM(41), SITE(151444), t233148, uint32_t(1)); }); })); const Value t233146r = invoke(t233145, NM(411), SITE(151445), t233146->a, uint32_t(t233146->n)); keep(t233146); t233146r; }); })) * 100.0) + 8.0) : (-1000000000.0))); }); double hi_90226 = (num(get(a2_90222, NM(481), SITE(151447))) * 100.0); Value g_90227 = ({ const Value t233153 = get(s2_90220, NM(78), SITE(151448)); truthy(t233153) ? t233153 : Value(0.0); }); Value dk_90228 = (less(g_90227, Value(0.3), 1) ? TX(1516) : null);
if (less(g_90227, Value(0.01), 1)) {
{
(void)({ const Value t233154 = glue({TX(14589), Value((0.55 * num(g_90227))), TX(43)}); set(x_90217, NM(49), t233154, SITE(151449)); t233154; });
(void)({ const Value t233155 = x_90217; ({ const Value t233156[] = {Value((sx_90225 - 200.0)), Value(0.0), Value(420.0), Value((hi_90226 + 20.0))}; invoke(t233155, NM(73), SITE(151450), t233156, uint32_t(4)); }); });
Value G14_90232 = ({ const Value t233157 = x_90217; ({ const Value t233158[] = {Value((sx_90225 + 6.0)), Value((hi_90226 * 0.66)), Value(0.0), Value((sx_90225 + 6.0)), Value((hi_90226 * 0.66)), Value(95.0)}; invoke(t233157, NM(282), SITE(151451), t233158, uint32_t(6)); }); });
(void)({ const Value t233159 = G14_90232; ({ const Value t233160[] = {Value(0.0), glue({TX(1533), g_90227, TX(43)})}; invoke(t233159, NM(68), SITE(151452), t233160, uint32_t(2)); }); });
(void)({ const Value t233161 = G14_90232; ({ const Value t233162[] = {Value(0.25), glue({TX(14590), Value((0.8 * num(g_90227))), TX(43)})}; invoke(t233161, NM(68), SITE(151453), t233162, uint32_t(2)); }); });
(void)({ const Value t233163 = G14_90232; ({ const Value t233164[] = {Value(1.0), TX(14591)}; invoke(t233163, NM(68), SITE(151454), t233164, uint32_t(2)); }); });
(void)({ const Value t233165 = G14_90232; set(x_90217, NM(49), t233165, SITE(151455)); t233165; });
(void)({ const Value t233166 = x_90217; ({ const Value t233167[] = {Value((sx_90225 - 120.0)), Value(0.0), Value(260.0), Value((hi_90226 + 20.0))}; invoke(t233166, NM(73), SITE(151456), t233167, uint32_t(4)); }); });
}
}
if (truthy(get(s2_90220, NM(251), SITE(151457)))) {
{
(void)({ const Value t233168 = TX(51); set(x_90217, NM(126), t233168, SITE(151458)); t233168; });

Value u_90234 = (equal(get(s2_90220, NM(251), SITE(151460)), Value(true)) ? Value(1.0) : get(s2_90220, NM(251), SITE(151459)));
(void)({ Value t233170 = listed({listed({Value(sx_90225), Value(30.0)}), listed({Value((sx_90225 + 3.0)), Value((hi_90226 - 11.0))})}); f16456(t233170, ({ const Value t233169[] = {Value((num(u_90234) * 2.0))}; call(G.clamp30_4372, undefined, t233169, uint32_t(1)); }), dk_90228, x_90217); });
(void)({ Value t233172 = listed({listed({Value((sx_90225 + 2.0)), Value((hi_90226 - 14.0))}), listed({Value((sx_90225 - 62.0)), Value((hi_90226 * 0.5))})}); f16456(t233172, ({ const Value t233171[] = {Value(((num(u_90234) * 2.0) - 1.0))}; call(G.clamp30_4372, undefined, t233171, uint32_t(1)); }), dk_90228, x_90217); });
if (truthy(get(s2_90220, NM(1917), SITE(151461)))) {
{
(void)({ Value t233174 = listed({listed({Value((sx_90225 + 3.0)), Value((hi_90226 - 11.0))}), listed({Value((sx_90225 + 78.0)), Value((hi_90226 - 13.0))})}); f16456(t233174, ({ const Value t233173[] = {Value(((num(u_90234) * 2.0) - 0.6))}; call(G.clamp30_4372, undefined, t233173, uint32_t(1)); }), dk_90228, x_90217); });
(void)({ Value t233176 = listed({listed({Value((sx_90225 + 78.0)), Value((hi_90226 - 13.0))}), listed({Value((sx_90225 + 128.0)), Value((hi_90226 * 0.62))})}); f16456(t233176, ({ const Value t233175[] = {Value(((num(u_90234) * 2.0) - 1.0))}; call(G.clamp30_4372, undefined, t233175, uint32_t(1)); }), dk_90228, x_90217); });
}
}
}
}
(void)({ const Value t233177 = x_90217; invoke(t233177, NM(61), SITE(151462), nullptr, uint32_t(0)); });
(void)({ const Value t233178 = x_90217; invoke(t233178, NM(61), SITE(151463), nullptr, uint32_t(0)); });
return undefined;
}
// sparks2 143709
Value w16457(const Call& c) { (void)c;     Value x_90239 = c[0]; Value X_90240 = c[1]; Value Y_90241 = c[2]; Value k_90242 = c[3]; Value t_90243 = c[4]; Value n3_90244 = c[5]; Value t233197 = c[6]; if (t233197.undef()) t233197 = Value(0.9); Value reach5_90245 = t233197; 
(void)({ const Value t233198 = TX(51); set(x_90239, NM(126), t233198, SITE(151472)); t233198; });
{ double i_90246 = 0.0;
for (; less(Value(i_90246), n3_90244, 0); (i_90246 = (i_90246 + 1.0))) {
{
const Value t233200 = listOf(f23(t_90243, Value(2.3), Value(i_90246), Value(5.0))); Value u_90247 = element(t233200, 0.0); Value r_90248 = element(t233200, 1.0); double vx_90249 = (((num(({ const Value t233201[] = {Value(1.0)}; call(r_90248, undefined, t233201, uint32_t(1)); })) - 0.5) * 2.4) * num(reach5_90245)); double vy_90250 = (num(({ const Value t233202[] = {Value(2.0)}; call(r_90248, undefined, t233202, uint32_t(1)); })) * 1.6); double a2_90251 = (vx_90249 * num(u_90247)); double b_90252 = ({ double t233203 = (vy_90250 * num(u_90247)); (t233203 - ((2.6 * num(u_90247)) * num(u_90247))); }); double d_90253 = 0.03;
(void)({ const Value t233204 = glue({TX(1492), Value(double(i32((200.0 - (90.0 * num(u_90247)))) | i32(0.0))), TX(25), Value(double(i32((110.0 - (80.0 * num(u_90247)))) | i32(0.0))), TX(25), Value((1.0 - num(u_90247))), TX(43)}); set(x_90239, NM(146), t233204, SITE(151473)); t233204; });
(void)({ const double t233205 = Jmax(1.0, (0.014 * num(k_90242))); set(x_90239, NM(147), Value(t233205), SITE(151474)); t233205; });
(void)({ const Value t233206 = x_90239; invoke(t233206, NM(148), SITE(151475), nullptr, uint32_t(0)); });
(void)({ const Value t233207 = x_90239; ({ const Value t233208[] = {add(X_90240, Value((a2_90251 * num(k_90242)))), Value((num(Y_90241) - (b_90252 * num(k_90242))))}; invoke(t233207, NM(149), SITE(151476), t233208, uint32_t(2)); }); });
(void)({ const Value t233209 = x_90239; ({ const Value t233210[] = {add(X_90240, Value(((a2_90251 + (vx_90249 * d_90253)) * num(k_90242)))), Value((num(Y_90241) - ((b_90252 + ((vy_90250 - (5.2 * num(u_90247))) * d_90253)) * num(k_90242))))}; invoke(t233209, NM(62), SITE(151477), t233210, uint32_t(2)); }); });
(void)({ const Value t233211 = x_90239; invoke(t233211, NM(150), SITE(151478), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 143847
Value w16468(const Call& c) { (void)c;   const Value c2_90274 = c.fn->held_()[0];  Value p_90275 = c[0]; 
(void)({ const Value t233253 = p_90275; ({ const Value t233254[] = {Value(0.165), Value(0.1), Value(0.09), Value(0.035), (equal(get(get(c2_90274, NM(283), SITE(151535)), NM(2191), SITE(151536)), Value(false)) ? TX(14598) : TX(14599)), Value(0.0)}; invoke(t233253, NM(313), SITE(151537), t233254, uint32_t(6)); }); });
(void)({ const Value t233255 = p_90275; ({ const Value t233256[] = {listed({listed({Value((0.18 + (0.06 * (0.5 + (0.5 * std::sin((std::floor((num(get(c2_90274, NM(89), SITE(151538))) / 13.0)) * 2.4))))))), Value(0.1)}), listed({Value((0.18 + (0.06 * (0.5 + (0.5 * std::sin((std::floor((num(get(c2_90274, NM(89), SITE(151539))) / 13.0)) * 2.4))))))), Value(0.135)})}), TX(3619), Value(0.006)}; invoke(t233255, NM(330), SITE(151540), t233256, uint32_t(3)); }); });
if (!equal(get(get(c2_90274, NM(283), SITE(151541)), NM(2191), SITE(151542)), Value(false))) {
{
double f3_90276 = Jmod((num(get(c2_90274, NM(89), SITE(151543))) * 0.7), 1.0);
(void)({ const Value t233257 = p_90275; ({ const Value t233258[] = {Value(0.09), Value(0.09), Value((0.1 + (f3_90276 * 0.1))), Value(0.5), Value(1.3), glue({TX(14600), Value((0.5 * (1.0 - f3_90276))), TX(43)}), Value(0.008)}; invoke(t233257, NM(162), SITE(151544), t233258, uint32_t(7)); }); });
}
}
return undefined;
}
// function 144651
Value w16583(const Call& c) { Globals& G = *now_; (void)c;     Value p3_90489 = c[0]; 
for (Walk t233782(listed({Value((-1.12)), Value(1.16)})); t233782.next();) { Value a2_90490 = t233782.now();
{
(void)({ const Value t233783 = p3_90489; ({ const Value t233784[] = {a2_90490, Value(0.27), Value(0.27), TX(5908)}; invoke(t233783, NM(133), SITE(151918), t233784, uint32_t(4)); }); });
(void)({ const Value t233785 = p3_90489; ({ const Value t233786[] = {a2_90490, Value(0.27), Value(0.14), TX(2404)}; invoke(t233785, NM(133), SITE(151919), t233786, uint32_t(4)); }); });
}
}
(void)({ const Value t233787 = p3_90489; ({ const Value t233788[] = {TX(14675), ({ const Value t233789 = p3_90489; ({ const Value t233790[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.3), listed({Value(0.0), TX(14639)}), listed({Value(1.0), TX(14676)})}; invoke(t233789, NM(362), SITE(151920), t233790, uint32_t(6)); }); })}; invoke(t233787, NM(285), SITE(151921), t233788, uint32_t(2)); }); });
(void)({ const Value t233791[] = {p3_90489, listed({TX(14677), TX(14678), TX(14679), TX(14680), TX(14681)})}; call(G.folds_4442, undefined, t233791, uint32_t(2)); });
(void)({ const Value t233792 = p3_90489; ({ const Value t233793[] = {Value((-0.24)), Value(0.5), Value(0.5), Value(0.16), TX(14645)}; invoke(t233792, NM(313), SITE(151922), t233793, uint32_t(5)); }); });
(void)({ const Value t233794 = p3_90489; ({ const Value t233795[] = {TX(14682), Value(0.01), Value(0.545), Value(0.085), TX(4010)}; invoke(t233794, NM(89), SITE(151923), t233795, uint32_t(5)); }); });
return undefined;
}
// function 144823
Value w16611(const Call& c) { (void)c;     Value c2_90567 = c[0]; 
return ({ const Value t233995 = c2_90567; ({ const Value t233996[] = {TX(3650), Value(function(w16612, "", 1, {c2_90567}, 2))}; invoke(t233995, NM(2073), SITE(152063), t233996, uint32_t(2)); }); });
}
// function 145038
Value w16653(const Call& c) { Globals& G = *now_; (void)c;   const Value t_90701 = c.fn->held_()[0]; const Value x_90699 = c.fn->held_()[1]; const Value a2_90700 = c.fn->held_()[2];  Value p_90702 = c[0]; 
double y_90703 = (1.42 + (0.24 * std::sin((num(t_90701) * 7.0))));
(void)({ const Value t234235[] = {p_90702, listed({x_90699, Value((G.BEAM2_4427 - 0.24))}), listed({a2_90700, Value(y_90703)})}; call(G.chain_3729, undefined, t234235, uint32_t(3)); });
(void)({ const Value t234236[] = {p_90702, listed({a2_90700, Value(y_90703)}), listed({add(a2_90700, Value(0.02)), Value((0.62 + (0.05 * std::sin((num(t_90701) * 7.0)))))})}; call(G.chain_3729, undefined, t234236, uint32_t(3)); });
return undefined;
}
// function 145701
Value w16768(const Call& c) { (void)c;     Value c2_90850 = c[0]; 
if (!equal(get(get(c2_90850, NM(99), SITE(152643)), NM(906), SITE(152644)), TX(3061))) {
return undefined;
}
const Value t234711 = get(c2_90850, NM(2067), SITE(152645)); needObject(t234711); Value k_90851 = get(t234711, NM(88), SITE(152646)); Value B8_90852 = get(t234711, NM(808), SITE(152647)); Value w_90853 = get(t234711, NM(32), SITE(152648)); double L2_90854 = (num(w_90853) / num(k_90851)); double S03_90855 = (L2_90854 * 0.1); double T03_90856 = (L2_90854 * 0.56); Value u_90857 = ({ const Value t234712 = get(get(c2_90850, NM(283), SITE(152649)), NM(2149), SITE(152650)); truthy(t234712) ? t234712 : Value(0.0); });
if (truthy(u_90857)) {
(void)({ const Value t234713 = get(c2_90850, NM(702), SITE(152651)); ({ const Value t234714[] = {Value(0.0), B8_90852, Value(function(w16769, "", 1, {Value(S03_90855), u_90857, c2_90850}, 2))}; invoke(t234713, NM(6), SITE(152652), t234714, uint32_t(3)); }); });
}
if (({ Value t234715 = get(get(c2_90850, NM(283), SITE(152653)), NM(1581), SITE(152654)); !equal(t234715, ({ 0.0; undefined; })); })) {
(void)({ const Value t234716 = get(c2_90850, NM(702), SITE(152655)); ({ const Value t234717[] = {Value(((T03_90856 + 0.1) * num(k_90851))), Value((num(B8_90852) - (2.4 * num(k_90851)))), Value(function(w16770, "", 1, {c2_90850}, 2))}; invoke(t234716, NM(6), SITE(152656), t234717, uint32_t(3)); }); });
}
return undefined;
}
// function 146724
Value w16906(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91212 = c[0]; 
const Value t235764 = c2_91212; needObject(t235764); Value P14_91213 = get(t235764, NM(99), SITE(153419)); Value w_91214 = ({ const Value t235765[] = {TX(2701), get(P14_91213, NM(562), SITE(153420))}; construct(G.Way2_4397, t235765, uint32_t(2)); }); double x_91215 = (num(get(P14_91213, NM(383), SITE(153421))) - 0.1); Value tube7_91216 = ({ const Value t235766[] = {get(P14_91213, NM(349), SITE(153422)), TX(3908)}; call(G.has7_4520, undefined, t235766, uint32_t(2)); });
(void)({ const Value t235773 = ({ const Value t235771 = ({ const Value t235769 = ({ const Value t235767 = w_91214; ({ const Value t235768[] = {TX(208), Value(1.4)}; invoke(t235767, NM(899), SITE(153423), t235768, uint32_t(2)); }); }); ({ const Value t235770[] = {TX(801), Value(0.2)}; invoke(t235769, NM(899), SITE(153424), t235770, uint32_t(2)); }); }); ({ const Value t235772[] = {Value(x_91215), Value(0.9)}; invoke(t235771, NM(895), SITE(153425), t235772, uint32_t(2)); }); }); ({ const Value t235774[] = {Value(1.0)}; invoke(t235773, NM(117), SITE(153426), t235774, uint32_t(1)); }); });
Value t0_91217 = get(w_91214, NM(89), SITE(153427));
(void)({ const Value t235783 = ({ const Value t235781 = ({ const Value t235779 = ({ const Value t235777 = ({ const Value t235775 = w_91214; ({ const Value t235776[] = {TX(801), Value(3.0), made(SHAPE(793), {made(SHAPE(842), {listed({Value(0.08), Value(0.56)})})})}; invoke(t235775, NM(899), SITE(153428), t235776, uint32_t(3)); }); }); ({ const Value t235778[] = {TX(208), Value(0.8)}; invoke(t235777, NM(899), SITE(153429), t235778, uint32_t(2)); }); }); ({ const Value t235780[] = {get(P14_91213, NM(562), SITE(153430)), Value(1.0)}; invoke(t235779, NM(895), SITE(153431), t235780, uint32_t(2)); }); }); ({ const Value t235782[] = {TX(827), Value(1.0)}; invoke(t235781, NM(899), SITE(153432), t235782, uint32_t(2)); }); }); invoke(t235783, NM(85), SITE(153433), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_91214, NM(89), SITE(153434)), Value(array()), listed({listed({Value(1.2), TX(434), Value(2.0), Value(0.5)}), listed({add(t0_91217, Value(2.5)), TX(434), Value(2.0), Value(0.5)})}), Value(function(w16907, "at", 1, {w_91214, t0_91217, P14_91213}, 2))});
}
// still 146906
Value w16940(const Call& c) { Globals& G = *now_; (void)c;     Value x_91267 = c[0]; Value V3_91268 = c[1]; Value P14_91269 = c[2]; Value s2_91270 = c[3]; Value shop2_91271 = c[4]; 
const Value t235917 = V3_91268; needObject(t235917); Value k_91272 = get(t235917, NM(88), SITE(153508)); Value X_91273 = get(t235917, NM(300), SITE(153509)); Value g_91274 = get(t235917, NM(33), SITE(153510)); Value w_91275 = get(t235917, NM(32), SITE(153511)); Value h4_91276 = get(t235917, NM(103), SITE(153512)); Value B8_91277 = get(V3_91268, NM(808), SITE(153513)); Value R3_91278 = ({ const Value t235918[] = {Value(23.0)}; call(G.rng6_4558, undefined, t235918, uint32_t(1)); }); Value p_91279 = ({ const Value t235919[] = {x_91267, k_91272}; construct(G.Pen4_3702, t235919, uint32_t(2)); }); double L2_91280 = ({ Value t235920 = get(P14_91269, NM(127), SITE(153514)); (num(t235920) - G.HALL3_4564); }); Value E2_91281 = ({ Value t235921 = get(P14_91269, NM(127), SITE(153515)); add(t235921, Value(G.HALL3_4564)); }); Value day17_91282 = ({ const Value t235922[] = {get(s2_91270, NM(292), SITE(153516))}; call(G.dayOf4_4356, undefined, t235922, uint32_t(1)); }); bool truck3_91283 = equal(get(get(shop2_91271, NM(659), SITE(153517)), NM(1818), SITE(153518)), TX(1298)); Value out7_91284 = glue({TX(1967), Value(double(i32(num(({ const Value t235923[] = {Value(16.0), Value(150.0), day17_91282}; call(G.mix24_4551, undefined, t235923, uint32_t(3)); }))) | i32(0.0))), TX(25), Value(double(i32(num(({ const Value t235924[] = {Value(22.0), Value(178.0), day17_91282}; call(G.mix24_4551, undefined, t235924, uint32_t(3)); }))) | i32(0.0))), TX(25), Value(double(i32(num(({ const Value t235925[] = {Value(34.0), Value(190.0), day17_91282}; call(G.mix24_4551, undefined, t235925, uint32_t(3)); }))) | i32(0.0))), TX(43)});
(void)({ const Value t235926 = TX(14908); set(x_91267, NM(49), t235926, SITE(153519)); t235926; });
(void)({ const Value t235927 = x_91267; ({ const Value t235928[] = {Value(0.0), Value(0.0), w_91275, h4_91276}; invoke(t235927, NM(73), SITE(153520), t235928, uint32_t(4)); }); });
(void)({ const Value t235929 = out7_91284; set(x_91267, NM(49), t235929, SITE(153521)); t235929; });
(void)({ const Value t235930 = x_91267; ({ const Value t235931[] = {Value(({ Value t235933 = ({ const Value t235932[] = {Value(L2_91280)}; call(X_91273, undefined, t235932, uint32_t(1)); }); (num(t235933) - (0.6 * num(k_91272))); })), Value(0.0), Value((((num(E2_91281) - L2_91280) + 1.2) * num(k_91272))), B8_91277}; invoke(t235930, NM(73), SITE(153522), t235931, uint32_t(4)); }); });
(void)({ const Value t235934 = p_91279; ({ const Value t235935[] = {({ const Value t235936[] = {Value(L2_91280)}; call(X_91273, undefined, t235936, uint32_t(1)); }), B8_91277, Value(function(w16941, "", 1, {E2_91281, Value(L2_91280), R3_91278, Value(truck3_91283), day17_91282, shop2_91271}, 2))}; invoke(t235934, NM(6), SITE(153523), t235935, uint32_t(3)); }); });
(void)({ const Value t235937 = p_91279; ({ const Value t235938[] = {({ const Value t235939[] = {get(P14_91269, NM(127), SITE(153524))}; call(X_91273, undefined, t235939, uint32_t(1)); }), B8_91277, Value(function(w16947, "", 1, {Value(truck3_91283), shop2_91271}, 2))}; invoke(t235937, NM(6), SITE(153525), t235938, uint32_t(3)); }); });
Value G14_91285 = ({ const Value t235940 = x_91267; ({ const Value t235941[] = {Value(0.0), B8_91277, Value(0.0), g_91274}; invoke(t235940, NM(66), SITE(153526), t235941, uint32_t(4)); }); });
(void)({ const Value t235942 = G14_91285; ({ const Value t235943[] = {Value(0.0), TX(14909)}; invoke(t235942, NM(68), SITE(153527), t235943, uint32_t(2)); }); });
(void)({ const Value t235944 = G14_91285; ({ const Value t235945[] = {Value(1.0), TX(14910)}; invoke(t235944, NM(68), SITE(153528), t235945, uint32_t(2)); }); });
(void)({ const Value t235946 = G14_91285; set(x_91267, NM(49), t235946, SITE(153529)); t235946; });
(void)({ const Value t235947 = x_91267; ({ const Value t235948[] = {({ const Value t235949[] = {Value(L2_91280)}; call(X_91273, undefined, t235949, uint32_t(1)); }), B8_91277, Value(((num(E2_91281) - L2_91280) * num(k_91272))), Value((num(g_91274) - num(B8_91277)))}; invoke(t235947, NM(73), SITE(153530), t235948, uint32_t(4)); }); });
{ double n3_91322 = 0.0;
for (; (n3_91322 < 160.0); (n3_91322 = (n3_91322 + 1.0))) {
{
(void)({ const Value t235951 = (less(call(R3_91278, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(14911) : TX(14912)); set(x_91267, NM(49), t235951, SITE(153531)); t235951; });
(void)({ const Value t235952 = x_91267; ({ const Value t235953[] = {({ Value t235956 = ({ const Value t235954[] = {Value(L2_91280)}; call(X_91273, undefined, t235954, uint32_t(1)); }); add(t235956, Value((({ Value t235955 = call(R3_91278, undefined, nullptr, uint32_t(0)); (num(t235955) * (num(E2_91281) - L2_91280)); }) * num(k_91272)))); }), add(B8_91277, Value(({ Value t235957 = call(R3_91278, undefined, nullptr, uint32_t(0)); (num(t235957) * (num(g_91274) - num(B8_91277))); }))), Value(5.0), Value(1.2)}; invoke(t235952, NM(73), SITE(153532), t235953, uint32_t(4)); }); });
}
} }
(void)({ const Value t235958 = TX(14913); set(x_91267, NM(49), t235958, SITE(153533)); t235958; });
(void)({ const Value t235959 = x_91267; ({ const Value t235960[] = {Value(0.0), g_91274, w_91275, Value((num(h4_91276) - num(g_91274)))}; invoke(t235959, NM(73), SITE(153534), t235960, uint32_t(4)); }); });
(void)({ const Value t235961 = TX(14914); set(x_91267, NM(49), t235961, SITE(153535)); t235961; });
(void)({ const Value t235962 = x_91267; ({ const Value t235963[] = {({ const Value t235964[] = {Value(L2_91280)}; call(X_91273, undefined, t235964, uint32_t(1)); }), g_91274, Value(((num(E2_91281) - L2_91280) * num(k_91272))), Value(1.0)}; invoke(t235962, NM(73), SITE(153536), t235963, uint32_t(4)); }); });
(void)({ const Value t235965 = p_91279; ({ const Value t235966[] = {({ const Value t235967[] = {get(P14_91269, NM(127), SITE(153537))}; call(X_91273, undefined, t235967, uint32_t(1)); }), g_91274, Value(function(w16955, "", 1, {shop2_91271, Value(truck3_91283)}, 2))}; invoke(t235965, NM(6), SITE(153538), t235966, uint32_t(3)); }); });
return undefined;
}
// tyre2 147225
Value f16987(double x_91429, Value y_91430, double l_91431, Value p_91425) { Globals& G = *now_; if (missing(l_91431)) l_91431 = 1.0; 
(void)({ const Value t236461 = p_91425; ({ const Value t236462[] = {Value((x_91429 - (l_91431 / 2.0))), y_91430, Value(l_91431), Value(0.3), TX(2477), G.INK14_4555, Value(0.05)}; invoke(t236461, NM(313), SITE(153833), t236462, uint32_t(7)); }); });
{ double a2_91432 = (((-l_91431) / 2.0) + 0.06);
for (; (a2_91432 < ((l_91431 / 2.0) - 0.04)); (void)(a2_91432 = (a2_91432 + 0.09))) {
(void)({ const Value t236464 = p_91425; ({ const Value t236465[] = {listed({listed({Value((x_91429 + a2_91432)), add(y_91430, Value(0.03))}), listed({Value((x_91429 + a2_91432)), add(y_91430, Value(0.27))})}), TX(14997), Value(0.02)}; invoke(t236464, NM(330), SITE(153834), t236465, uint32_t(3)); }); });
} }
return undefined;
}
// function 147425
Value w17038(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_91552 = c.fn->held_()[0]; const Value t_91553 = c.fn->held_()[1]; const Value run9_91554 = c.fn->held_()[2];  Value p_91555 = c[0]; 
return ({ const Value t236692[] = {p_91555, Value((num(get(G14_91552, NM(171), SITE(153960))) - 0.3)), made(SHAPE(775), {t_91553, run9_91554})}; call(G.dropped_4583, undefined, t236692, uint32_t(3)); });
}
// at 149009
Value w17158(const Call& c) { (void)c;   const Value t1_91894 = c.fn->held_()[0]; const Value k_91891 = c.fn->held_()[1]; const Value k2_91895 = c.fn->held_()[2]; const Value h4_91892 = c.fn->held_()[3]; const Value r_91888 = c.fn->held_()[4]; const Value G14_91887 = c.fn->held_()[5]; const Value c2_91885 = c.fn->held_()[6];  Value t_91897 = c[0]; 
Value m3_91898 = (less(t_91897, t1_91894, 0) ? ({ const Value t237357 = k_91891; ({ const Value t237358[] = {t_91897}; invoke(t237357, NM(6), SITE(154460), t237358, uint32_t(1)); }); }) : ({ const Value t237359 = k2_91895; ({ const Value t237360[] = {t_91897}; invoke(t237359, NM(6), SITE(154461), t237360, uint32_t(1)); }); })); Value hold4_91899 = ({ const Value t237361 = m3_91898; !truthy(t237361) ? t237361 : m3_91898; });
if (truthy(({ const Value t237363 = m3_91898; !truthy(t237363) ? t237363 : Value(({ Value t237362 = get(m3_91898, NM(93), SITE(154462)); !equal(t237362, ({ 0.0; undefined; })); })); }))) {
{
(void)({ const double t237364 = 1.0; set(m3_91898, NM(108), Value(t237364), SITE(154463)); t237364; });
(void)({ const Value t237365 = made(SHAPE(6), {listed({Value(0.42), Value((-0.5))}), listed({Value(0.36), Value((-0.56))}), Value(0.35)}); set(m3_91898, NM(99), t237365, SITE(154464)); t237365; });
}
}
return made(SHAPE(2400), {({ const Value t237366 = h4_91892; ({ const Value t237367[] = {t_91897}; invoke(t237366, NM(6), SITE(154465), t237367, uint32_t(1)); }); }), listed({m3_91898}), (truthy(m3_91898) ? listed({Value(function(w17159, "", 1, {m3_91898, r_91888, G14_91887, c2_91885}, 2))}) : Value(array()))});
}
// function 149015
Value w17159(const Call& c) { (void)c;   const Value m3_91898 = c.fn->held_()[0]; const Value r_91888 = c.fn->held_()[1]; const Value G14_91887 = c.fn->held_()[2]; const Value c2_91885 = c.fn->held_()[3];  Value p_91900 = c[0]; 
Value x_91901 = ({ Value t237370 = get(m3_91898, NM(0), SITE(154466)); add(t237370, Value(({ Value t237369 = ({ const Value t237368 = get(m3_91898, NM(121), SITE(154467)); truthy(t237368) ? t237368 : Value(1.0); }); (num(t237369) * num(add(r_91888, Value(0.24)))); }))); });
(void)({ const Value t237371 = p_91900; ({ const Value t237372[] = {x_91901, Value(0.0), Value(function(w17160, "", 1, {}, 2))}; invoke(t237371, NM(546), SITE(154468), t237372, uint32_t(3)); }); });
(void)({ const Value t237373 = p_91900; ({ const Value t237374[] = {x_91901, r_91888, Value(function(w17161, "", 1, {G14_91887, x_91901, r_91888, c2_91885}, 2))}; invoke(t237373, NM(546), SITE(154469), t237374, uint32_t(3)); }); });
return undefined;
}
// function 149031
Value w17167(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91914 = c[0]; 
const Value t237399 = c2_91914; needObject(t237399); Value P14_91915 = get(t237399, NM(99), SITE(154487)); double a2_91916 = ({ Value t237400 = get(P14_91915, NM(127), SITE(154488)); (num(t237400) - (num(get(get(c2_91914, NM(540), SITE(154489)), NM(11), SITE(154490))) * 0.2)); }); Value k_91917 = ({ const Value t237401[] = {TX(955), Value((num(get(P14_91915, NM(37), SITE(154491))) - 0.5)), made(SHAPE(801), {made(SHAPE(455), {Value(1.0)})})}; construct(G.Way2_4397, t237401, uint32_t(3)); }); Value h4_91918 = ({ const Value t237402[] = {TX(2707), get(P14_91915, NM(562), SITE(154492))}; construct(G.Way2_4397, t237402, uint32_t(2)); }); double n13_91919 = double(i32(num(get(c2_91914, NM(304), SITE(154493)))) & i32(1.0));
(void)({ const Value t237405 = ({ const Value t237403 = k_91917; ({ const Value t237404[] = {Value(a2_91916), Value(1.2), made(SHAPE(94), {TX(1137)})}; invoke(t237403, NM(895), SITE(154494), t237404, uint32_t(3)); }); }); ({ const Value t237406[] = {Value(1.0)}; invoke(t237405, NM(117), SITE(154495), t237406, uint32_t(1)); }); });
Value t0_91920 = get(k_91917, NM(89), SITE(154496));
(void)({ const Value t237413 = ({ const Value t237411 = ({ const Value t237409 = ({ const Value t237407 = k_91917; ({ const Value t237408[] = {TX(937), Value(1.4)}; invoke(t237407, NM(899), SITE(154497), t237408, uint32_t(2)); }); }); ({ const Value t237410[] = {TX(799), Value(1.0)}; invoke(t237409, NM(899), SITE(154498), t237410, uint32_t(2)); }); }); ({ const Value t237412[] = {Value((num(get(P14_91915, NM(37), SITE(154499))) - 0.5)), Value(1.5), made(SHAPE(94), {TX(1137)})}; invoke(t237411, NM(895), SITE(154500), t237412, uint32_t(3)); }); }); ({ const Value t237414[] = {Value(1.0)}; invoke(t237413, NM(85), SITE(154501), t237414, uint32_t(1)); }); });
(void)({ const Value t237419 = ({ const Value t237417 = ({ const Value t237415 = h4_91918; ({ const Value t237416[] = {Value(1.0)}; invoke(t237415, NM(117), SITE(154502), t237416, uint32_t(1)); }); }); ({ const Value t237418[] = {TX(931), get(k_91917, NM(89), SITE(154503)), made(SHAPE(94), {TX(241)})}; invoke(t237417, NM(899), SITE(154504), t237418, uint32_t(3)); }); }); invoke(t237419, NM(85), SITE(154505), nullptr, uint32_t(0)); });
return made(SHAPE(2402), {add(get(k_91917, NM(89), SITE(154506)), Value(0.2)), listed({listed({add(t0_91920, Value(0.7)), TX(2707), (truthy(n13_91919) ? TX(15055) : TX(15056))}), listed({add(t0_91920, Value(1.9)), TX(955), TX(15057)})}), listed({listed({add(t0_91920, Value(0.34)), (truthy(n13_91919) ? TX(14898) : TX(15058)), Value(0.0), Value(0.35)})}), Value(1.0), Value(function(w17168, "at", 1, {t0_91920, h4_91918, k_91917, Value(a2_91916)}, 0))});
}
// function 149043
Value w17172(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91927 = c[0]; 
const Value t237432 = c2_91927; needObject(t237432); Value P14_91928 = get(t237432, NM(99), SITE(154511)); Value k_91929 = ({ const Value t237433[] = {TX(955), Value((num(get(P14_91928, NM(37), SITE(154512))) - 0.5))}; construct(G.Way2_4397, t237433, uint32_t(2)); }); Value h4_91930 = ({ const Value t237434[] = {TX(2707), get(P14_91928, NM(562), SITE(154513))}; construct(G.Way2_4397, t237434, uint32_t(2)); }); double a2_91931 = (num(get(P14_91928, NM(562), SITE(154514))) - 1.1);
(void)({ const Value t237437 = ({ const Value t237435 = k_91929; ({ const Value t237436[] = {Value(Jmin(a2_91931, num(get(P14_91928, NM(3691), SITE(154515))))), Value(1.25), made(SHAPE(2365), {TX(387), TX(15059), made(SHAPE(3), {listed({Value(0.34), Value((-0.06))}), listed({Value(0.36), Value((-0.2))})})})}; invoke(t237435, NM(895), SITE(154516), t237436, uint32_t(3)); }); }); ({ const Value t237438[] = {Value(1.0)}; invoke(t237437, NM(117), SITE(154517), t237438, uint32_t(1)); }); });
Value t0_91932 = get(k_91929, NM(89), SITE(154518));
(void)({ const Value t237443 = ({ const Value t237441 = ({ const Value t237439 = k_91929; ({ const Value t237440[] = {TX(930), Value(5.0), made(SHAPE(97), {TX(387), TX(15059)})}; invoke(t237439, NM(899), SITE(154519), t237440, uint32_t(3)); }); }); ({ const Value t237442[] = {Value((num(get(P14_91928, NM(37), SITE(154520))) - 0.5)), Value(1.3), made(SHAPE(2365), {TX(387), TX(15059), made(SHAPE(3), {listed({Value(0.34), Value((-0.06))}), listed({Value(0.36), Value((-0.2))})})})}; invoke(t237441, NM(895), SITE(154521), t237442, uint32_t(3)); }); }); ({ const Value t237444[] = {Value(1.0)}; invoke(t237443, NM(85), SITE(154522), t237444, uint32_t(1)); }); });
(void)({ const Value t237451 = ({ const Value t237449 = ({ const Value t237447 = ({ const Value t237445 = h4_91930; ({ const Value t237446[] = {Value((num(t0_91932) - 0.3))}; invoke(t237445, NM(912), SITE(154523), t237446, uint32_t(1)); }); }); ({ const Value t237448[] = {Value((-1.0))}; invoke(t237447, NM(117), SITE(154524), t237448, uint32_t(1)); }); }); ({ const Value t237450[] = {TX(952), Value(5.2)}; invoke(t237449, NM(899), SITE(154525), t237450, uint32_t(2)); }); }); invoke(t237451, NM(85), SITE(154526), nullptr, uint32_t(0)); });
return made(SHAPE(2368), {get(k_91929, NM(89), SITE(154527)), listed({listed({add(t0_91932, Value(0.1)), TX(955), TX(15060)}), listed({add(t0_91932, Value(3.0)), TX(2707), TX(15061)})}), Value(array()), TX(15062), Value(function(w17173, "at", 1, {h4_91930, k_91929}, 2))});
}
// put5 149652
Value w17275(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value c2_92149 = c.fn->held_()[0]; Box* miss_92160 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value k_92175 = c[0]; Value b_92176 = c[1]; 
if (truthy(({ const Value t238139 = b_92176; !truthy(t238139) ? t238139 : Value(equal(get(self, NM(1854), SITE(155124)), c2_92149)); }))) {
{
(void)({ const Value t238140 = get(self, NM(3700), SITE(155125)); ({ const Value t238141[] = {k_92175, b_92176}; invoke(t238140, NM(328), SITE(155126), t238141, uint32_t(2)); }); });
(void)({ const Value t238142 = self; ({ const Value t238143[] = {k_92175, b_92176}; invoke(t238142, NM(1983), SITE(155127), t238143, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t238144 = get(self, NM(1970), SITE(155128)); ({ const Value t238145[] = {k_92175}; invoke(t238144, NM(611), SITE(155129), t238145, uint32_t(1)); }); });
(miss_92160->v = Value((num(miss_92160->v) + 1.0)));
}
}
return undefined;
}
// function 149825
Value w17295(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (!truthy(get(get(self, NM(1331), SITE(155396)), NM(326), SITE(155397)))) {
{
(void)({ const Value t238421[] = {get(self, NM(1945), SITE(155399))}; call(global(NM(2196), SITE(155398)), undefined, t238421, uint32_t(1)); });
(void)({ const Value t238422 = null; set(self, NM(1945), t238422, SITE(155400)); t238422; });
}
} else {
if ((!truthy(get(self, NM(3374), SITE(155401))) || (({ Value t238423 = get(get(self, NM(3374), SITE(155402)), NM(3375), SITE(155403)); (num(t238423) - num(get(self, NM(797), SITE(155404)))); }) > 0.4))) {
(void)({ const Value t238424 = self; invoke(t238424, NM(3701), SITE(155405), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// silence 149886
Value w17298(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t238444(({ Arr* t238445 = array(1); spread(t238445, get(self, NM(1331), SITE(155420))); Value{t238445}; })); t238444.next();) { Value v_92261 = t238444.now();
(void)({ const Value t238446 = self; ({ const Value t238447[] = {v_92261, Value(0.05)}; invoke(t238446, NM(890), SITE(155421), t238447, uint32_t(2)); }); });
}
(void)({ const Value t238448 = Value(object()); set(self, NM(1424), t238448, SITE(155422)); t238448; });
return undefined;
}
// shows 150586
Value w17422(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_92617 = c[0]; 
return ({ const Value t239789 = ({ const bool t239788 = equal(({ Value t239783; t239783 = ({ const Value t239784 = v_92617; if (t239784.none()) goto L239782; get(t239784, NM(1845), SITE(156757)); }); L239782: t239783; }), TX(330)); t239788 ? Value(t239788) : ({ Value t239786; t239786 = ({ const Value t239787 = v_92617; if (t239787.none()) goto L239785; get(t239787, NM(534), SITE(156758)); }); L239785: t239786; }); }); !truthy(t239789) ? t239789 : Value(!looseEqual(get(v_92617, NM(302), SITE(156759)), null)); });
}
// function 152427
Value w17696(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value at11_93484 = c.fn->held_()[0];   
return Value((num(at11_93484) - num(get(self, NM(89), SITE(158432)))));
}
// notes 152992
Value w17751(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
bool on13_93841 = equal(get(self, NM(84), SITE(159263)), TX(2782)); Value t_93842 = (on13_93841 ? get(self, NM(89), SITE(159264)) : Value(0.0)); double FLY_93845 = 0.36; Value L2_93846 = get(self, NM(97), SITE(159265));
double out7_93847 = 0.0; double down5_93848 = 0.0;
if (on13_93841) {
{ double i_93863 = 0.0;
for (; (i_93863 < 50.0); (i_93863 = (i_93863 + 1.0))) {
{
if (less(t_93842, Value((num(f17753(i_93863)) - FLY_93845)), 1)) {
(out7_93847 = (out7_93847 + 1.0));
}
if (less(t_93842, f17753(i_93863), 1)) {
(down5_93848 = (down5_93848 + 1.0));
}
}
} }
}
double full_93849 = (1.0 - ((out7_93847 / 50.0) * 0.86));
Value heap5_93851 = Value(function(w17755, "heap5", 2, {L2_93846, self}, 2));
{ double s2_93875 = 0.0;
for (; (s2_93875 < 5.0); (s2_93875 = (s2_93875 + 1.0))) {
{
Value m3_93876 = ({ const Value t243007[] = {Value(({ double t243008 = down5_93848; (t243008 - (s2_93875 * 10.0)); })), Value(0.0), Value(10.0)}; call(G.clamp46_4807, undefined, t243007, uint32_t(3)); });
if (truthy(m3_93876)) {
(void)({ const Value t243009[] = {Value(s2_93875), m3_93876}; call(heap5_93851, undefined, t243009, uint32_t(2)); });
}
}
} }
double th_93852 = (0.003 + (0.021 * full_93849)); double w_93853 = 0.162; double h4_93854 = 0.108; double rot_93855 = 0.05;
(void)({ const Value t243010 = self; ({ const Value t243011[] = {Value(1.0), Value(0.0), Value((-0.004)), Value(0.105), Value(0.08), Value(0.62)}; invoke(t243010, NM(3752), SITE(159266), t243011, uint32_t(6)); }); });
Value face4_93856 = Value(function(w17758, "face4", 2, {Value(w_93853), Value(h4_93854), Value(rot_93855), self}, 2));
{ double z_93882 = 0.0;
for (; (z_93882 < th_93852); (void)(z_93882 = (z_93882 + 0.0022))) {
(void)({ const Value t243013[] = {Value(z_93882), ((z_93882 < 0.001) ? TX(15495) : TX(15496)), ((z_93882 < 0.001) ? Value(1.0) : TX(15497))}; call(face4_93856, undefined, t243013, uint32_t(3)); });
} }
double mouth_93857 = (num(({ const Value t243014[] = {t_93842, Value(0.25), Value(0.5)}; call(G.st2_4810, undefined, t243014, uint32_t(3)); })) * (on13_93841 ? 1.0 : 0.0));
if (((mouth_93857 > 0.01) && (out7_93847 < 50.0))) {
(void)({ const Value t243015 = self; ({ const Value t243016[] = {Value(1.0), Value((th_93852 * 0.6)), Value(function(w17761, "", 1, {Value(h4_93854), Value(mouth_93857), Value(rot_93855), self}, 2))}; invoke(t243015, NM(1206), SITE(159267), t243016, uint32_t(3)); }); });
}
(void)({ const Value t243017[] = {Value(th_93852), TX(15498)}; call(face4_93856, undefined, t243017, uint32_t(2)); });
(void)({ const Value t243018 = self; ({ const Value t243019[] = {Value(1.0), Value(th_93852), Value(function(w17764, "", 1, {Value(w_93853), Value(h4_93854), Value(mouth_93857), Value(rot_93855)}, 2))}; invoke(t243018, NM(1206), SITE(159268), t243019, uint32_t(3)); }); });
Value b_93858 = (on13_93841 ? ({ const Value t243020[] = {t_93842, Value(0.06), Value(0.3)}; call(G.st2_4810, undefined, t243020, uint32_t(3)); }) : Value(0.0));
if (less(b_93858, Value(1.0), 0)) {
{ Box* z_93888 = box(Value(0.0));
for (bool t243021 = false;; t243021 = true) { if (t243021) { z_93888 = box(z_93888->v); (void)(z_93888->v = add(z_93888->v, Value(0.004)));
 } if (!less(z_93888->v, Value((th_93852 + 0.001)), 2)) break;
(void)({ const Value t243022 = self; ({ const Value t243023[] = {Value(1.0), z_93888->v, Value(function(w17766, "", 1, {b_93858, Value(h4_93854), Value(reinterpret_cast<uint64_t>(z_93888), 0), Value(th_93852), Value(rot_93855)}, 2))}; invoke(t243022, NM(1206), SITE(159269), t243023, uint32_t(3)); }); });
} }
} else {
(void)({ const Value t243024 = self; ({ const Value t243025[] = {Value(1.0), Value(0.001), Value(function(w17768, "", 1, {Value(w_93853)}, 2))}; invoke(t243024, NM(1206), SITE(159270), t243025, uint32_t(3)); }); });
}
if (on13_93841) {
{ Box* i_93893 = box(Value(0.0));
for (bool t243026 = false;; t243026 = true) { if (t243026) { i_93893 = box(i_93893->v); (i_93893->v = Value((num(i_93893->v) + 1.0)));
 } if (!less(i_93893->v, Value(50.0), 0)) break;
{
double u_93894 = (((num(t_93842) - num(f17753(num(i_93893->v)))) + FLY_93845) / FLY_93845);
if (((u_93894 <= 0.0) || (u_93894 >= 1.0))) {
continue;
}
double s2_93895 = double(i32((num(i_93893->v) / 10.0)) | i32(0.0)); const Value t243029 = listOf(({ const Value t243027 = self; ({ const Value t243028[] = {Value(s2_93895)}; invoke(t243027, NM(2679), SITE(159271), t243028, uint32_t(1)); }); })); Value X_93896 = element(t243029, 0.0); Value Y_93897 = element(t243029, 1.0); const Value t243030 = listOf(f17754(num(i_93893->v))); Value r_93898 = element(t243030, 0.0); Value uu_93899 = element(t243030, 1.0); Value vv_93900 = element(t243030, 2.0); const Value t243033 = listOf(({ const Value t243031 = self; ({ const Value t243032[] = {Value(1.0), Value(0.0), Value(((h4_93854 / 2.0) + 0.02)), Value(0.0)}; invoke(t243031, NM(803), SITE(159272), t243032, uint32_t(4)); }); })); Value X02_93901 = element(t243033, 0.0); Value Y02_93902 = element(t243033, 1.0); Value e_93903 = ({ const Value t243034[] = {Value(u_93894)}; call(G.ease23_4809, undefined, t243034, uint32_t(1)); }); double z_93904 = (((0.02 * (1.0 - u_93894)) + ((0.3 * u_93894) * (1.0 - u_93894))) + (Jmod(num(i_93893->v), 10.0) * 0.0011));
(void)({ const Value t243035 = self; ({ const Value t243036[] = {listed({({ const Value t243037[] = {X02_93901, X_93896, e_93903}; call(G.mix34_4808, undefined, t243037, uint32_t(3)); }), ({ const Value t243038[] = {Y02_93902, Y_93897, e_93903}; call(G.mix34_4808, undefined, t243038, uint32_t(3)); })}), Value(z_93904), Value(function(w17769, "", 1, {uu_93899, Value(u_93894), vv_93900, r_93898, Value(reinterpret_cast<uint64_t>(i_93893), 0), self}, 2))}; invoke(t243035, NM(1206), SITE(159273), t243036, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// rag 153003
Value f17754(double i_93864) { Globals& G = *now_; 
return listed({Value(((num(({ const Value t243040[] = {Value(7.0), Value(i_93864)}; call(G.hash_28, undefined, t243040, uint32_t(2)); })) - 0.5) * 0.13)), Value(((num(({ const Value t243041[] = {Value(8.0), Value(i_93864)}; call(G.hash_28, undefined, t243041, uint32_t(2)); })) - 0.5) * 0.006)), Value(((num(({ const Value t243042[] = {Value(9.0), Value(i_93864)}; call(G.hash_28, undefined, t243042, uint32_t(2)); })) - 0.5) * 0.006))});
}
// garden 153728
Value w17862(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double w_94216 = std::ceil(({ Value t243950 = element(G.PANE2_4861, 2.0); (num(t243950) * num(get(self, NM(88), SITE(159911)))); })); double h4_94217 = std::ceil(({ Value t243951 = element(G.PANE2_4861, 3.0); (num(t243951) * num(get(self, NM(88), SITE(159912)))); })); double g_94218 = ({ const double t243952 = (w_94216 / G.ACROSS_4862); set(self, NM(362), Value(t243952), SITE(159913)); t243952; }); Value bare6_94220 = ({ const Value t243953 = f17863(w_94216, h4_94217); set(self, NM(136), t243953, SITE(159914)); t243953; }); Value snow2_94221 = ({ const Value t243954 = f17863(w_94216, h4_94217); set(self, NM(370), t243954, SITE(159915)); t243954; }); Value b_94222 = ({ const Value t243955 = get(G.PLACES7_4801, NM(2717), SITE(159916)); ({ const Value t243956[] = {Value(G.ACROSS_4862)}; invoke(t243955, NM(259), SITE(159917), t243956, uint32_t(1)); }); }); Value W6_94224 = TX(15612);
(void)f17864(bare6_94220, Value(function(w17865, "", 1, {b_94222}, 2)), g_94218, w_94216, h4_94217);
if (truthy(get(get(self, NM(285), SITE(159918)), NM(2848), SITE(159919)))) {
{
Value sky2_94229 = ({ const Value t243957 = f17863(w_94216, h4_94217); set(self, NM(473), t243957, SITE(159920)); t243957; }); Value q2_94230 = ({ const Value t243960 = ({ const Value t243958 = bare6_94220; ({ const Value t243959[] = {TX(454)}; invoke(t243958, NM(722), SITE(159921), t243959, uint32_t(1)); }); }); ({ const Value t243961[] = {Value(0.0), Value(0.0), Value(w_94216), Value(h4_94217)}; invoke(t243960, NM(1018), SITE(159922), t243961, uint32_t(4)); }); }); Value z_94231 = get(q2_94230, NM(724), SITE(159923)); Value tone3_94232 = listed({Value(0.0), Value(0.0), Value(0.0)});
{ double j_94233 = 0.0;
for (; (j_94233 < h4_94217); (j_94233 = (j_94233 + 1.0))) {
{
Value row7_94234 = Value(array());
{ double i_94238 = 0.0;
for (; (i_94238 < w_94216); (i_94238 = (i_94238 + 1.0))) {
(void)({ const Value t243964 = row7_94234; ({ const Value t243965[] = {Value((({ double t243966 = (j_94233 * w_94216); (t243966 + i_94238); }) * 4.0))}; invoke(t243964, NM(5), SITE(159924), t243965, uint32_t(1)); }); });
} }
Value lum2_94235 = ({ const Value t243969 = ({ const Value t243967 = row7_94234; ({ const Value t243968[] = {Value(function(w17866, "", 1, {z_94231}, 2))}; invoke(t243967, NM(41), SITE(159925), t243968, uint32_t(1)); }); }); ({ const Value t243970[] = {Value(function(w17867, "", 2, {}, 2))}; invoke(t243969, NM(21), SITE(159926), t243970, uint32_t(1)); }); }); Value top2_94236 = element(lum2_94235, double(i32((w_94216 * 0.97)) | i32(0.0))); Value o_94237 = ({ const Value t243971 = row7_94234; ({ const Value t243972[] = {Value(function(w17868, "", 1, {z_94231, top2_94236}, 2))}; invoke(t243971, NM(469), SITE(159927), t243972, uint32_t(1)); }); });
if ((j_94233 < (h4_94217 * 0.5))) {
{ double c2_94243 = 0.0;
for (; (c2_94243 < 3.0); (c2_94243 = (c2_94243 + 1.0))) {
(void)({ double t243975 = c2_94243; ({ const Value t243974 = element(z_94231, add(o_94237, Value(c2_94243))); put(tone3_94232, Value(t243975), t243974); t243974; }); });
} }
}
for (Walk t243976(row7_94234); t243976.next();) { Value o2_94244 = t243976.now();
{
double far6_94245 = ({ double t243981 = ({ double t243979 = std::fabs(({ Value t243977 = element(z_94231, o2_94244); (num(t243977) - num(element(tone3_94232, 0.0))); })); (t243979 + std::fabs(({ Value t243978 = element(z_94231, add(o2_94244, Value(1.0))); (num(t243978) - num(element(tone3_94232, 1.0))); }))); }); (t243981 + std::fabs(({ Value t243980 = element(z_94231, add(o2_94244, Value(2.0))); (num(t243980) - num(element(tone3_94232, 2.0))); }))); });
(void)({ Value t243984 = add(o2_94244, Value(3.0)); ({ const double t243983 = ((j_94233 < (h4_94217 * 0.62)) ? (num(({ const Value t243982[] = {Value(((far6_94245 - 14.0) / 40.0))}; call(G.clamp48_4857, undefined, t243982, uint32_t(1)); })) * 255.0) : 255.0); put(z_94231, t243984, Value(t243983)); t243983; }); });
}
}
}
} }
(void)({ const Value t243987 = ({ const Value t243985 = sky2_94229; ({ const Value t243986[] = {TX(454)}; invoke(t243985, NM(722), SITE(159928), t243986, uint32_t(1)); }); }); ({ const Value t243988[] = {q2_94230, Value(0.0), Value(0.0)}; invoke(t243987, NM(725), SITE(159929), t243988, uint32_t(3)); }); });
}
}
(void)f17864(snow2_94221, Value(function(w17869, "", 1, {W6_94224, b_94222}, 2)), g_94218, w_94216, h4_94217);
return undefined;
}
// function 154362
Value w17950(const Call& c) { (void)c;      
return Value(0.0);
}
// back 154395
Value w17956(const Call& c) { Globals& G = *now_; (void)c;     Value p_94638 = c[0]; Value w_94639 = c[1]; Value h4_94640 = c[2]; 
(void)({ const Value t244903 = p_94638; ({ const Value t244904[] = {Value((-0.1)), Value(0.0), add(w_94639, Value(0.2)), add(h4_94640, Value(0.1)), TX(15730), Value(0.0)}; invoke(t244903, NM(313), SITE(160376), t244904, uint32_t(6)); }); });
(void)({ const Value t244905 = p_94638; ({ const Value t244906[] = {Value((-0.1)), Value(0.0), add(w_94639, Value(0.2)), Value(0.8), TX(15731), Value(0.0)}; invoke(t244905, NM(313), SITE(160377), t244906, uint32_t(6)); }); });
(void)({ const Value t244907 = p_94638; ({ const Value t244908[] = {Value((-0.1)), Value(0.8), add(w_94639, Value(0.2)), Value(0.03), TX(15732), Value(0.0)}; invoke(t244907, NM(313), SITE(160378), t244908, uint32_t(6)); }); });
{ double a2_94641 = 0.4;
for (; less(Value(a2_94641), w_94639, 0); (void)(a2_94641 = (a2_94641 + 1.2))) {
(void)({ const Value t244910 = p_94638; ({ const Value t244911[] = {listed({listed({Value(a2_94641), Value(0.83)}), listed({Value(a2_94641), h4_94640})}), TX(15733), Value(0.01)}; invoke(t244910, NM(330), SITE(160379), t244911, uint32_t(3)); }); });
} }
(void)({ const Value t244912 = p_94638; ({ const Value t244913[] = {Value(0.5), Value(1.05), Value(function(w17957, "", 1, {}, 2))}; invoke(t244912, NM(546), SITE(160380), t244913, uint32_t(3)); }); });
(void)({ const Value t244914 = p_94638; ({ const Value t244915[] = {Value(3.9), Value(1.0), Value(1.7), Value(0.66), TX(15734), G.INK21_4878, Value(0.01)}; invoke(t244914, NM(313), SITE(160381), t244915, uint32_t(7)); }); });
(void)({ const Value t244916 = p_94638; ({ const Value t244917[] = {listed({listed({Value(4.05), Value(1.12)}), listed({Value(4.35), Value(1.5)}), listed({Value(4.7), Value(1.42)}), listed({Value(5.45), Value(1.2)})}), TX(15688), Value(0.014)}; invoke(t244916, NM(330), SITE(160382), t244917, uint32_t(3)); }); });
(void)({ const Value t244918 = p_94638; ({ const Value t244919[] = {listed({listed({Value(4.05), Value(1.1)}), listed({Value(5.45), Value(1.1)})}), TX(13003), Value(0.008)}; invoke(t244918, NM(330), SITE(160383), t244919, uint32_t(3)); }); });
(void)({ const Value t244920 = p_94638; ({ const Value t244921[] = {listed({listed({Value(4.05), Value(1.1)}), listed({Value(4.05), Value(1.58)})}), TX(13003), Value(0.008)}; invoke(t244920, NM(330), SITE(160384), t244921, uint32_t(3)); }); });
(void)({ const Value t244922[] = {p_94638, w_94639, TX(15735), Value(0.06)}; call(G.tarmac2_4899, undefined, t244922, uint32_t(4)); });
return undefined;
}
// function 154472
Value w17974(const Call& c) { (void)c;   const double w_94678 = num(c.fn->held_()[0]);  const Value t244976 = listOf(c[0]); Value x_94681 = element(t244976, 0.0); Value l_94682 = tail(t244976, 1); 
return ({ Arr* t244977 = array(2); t244977->push(Value(((num(x_94681) * w_94678) / 10.6))); spread(t244977, l_94682); Value{t244977}; });
}
// doomtruth 155134
Value w18083(const Call& c) { (void)c;     Value q2_94964 = c[0]; 
return made(SHAPE(2493), {Value(8.4), Value(8.0), listed({TX(3796), Value(6.6), Value(17.0)}), listed({Value(246.0), Value(226.0), Value(206.0)}), listed({listed({Value(0.0), TX(13560), Value((-14.0)), Value(0.7), Value(0.7)}), listed({Value(0.2), TX(4128), Value((-9.0)), Value(0.2)}), listed({Value(3.4), TX(4120), Value((-1.0)), Value(0.4)}), listed({Value(3.55), TX(4120), Value((-4.0)), Value(0.4)})}), Value(function(w18084, "live", 2, {}, 2))});
}
// function 155508
Value w18154(const Call& c) { (void)c;   const double id_95103 = num(c.fn->held_()[0]);  Value l_95107 = c[0]; 
return Value(equal(get(l_95107, NM(1), SITE(161175)), Value(id_95103)));
}
// pics 155734
Value w18178(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t246639 = ({ const Value t246637 = get(self, NM(435), SITE(161528)); ({ const Value t246638[] = {TX(15932)}; invoke(t246637, NM(2234), SITE(161529), t246638, uint32_t(1)); }); }); ({ const Value t246640[] = {Value(function(w18179, "", 1, {}, 2))}; invoke(t246639, NM(12), SITE(161530), t246640, uint32_t(1)); }); });
return undefined;
}
// info 155800
Value w18212(const Call& c) { (void)c;   const Value all6_95223 = c.fn->held_()[0];  Value i_95227 = c[0]; 
return ({ const Value t246830 = all6_95223; ({ const Value t246831[] = {Value(function(w18213, "", 1, {i_95227}, 2))}; invoke(t246830, NM(469), SITE(161727), t246831, uint32_t(1)); }); });
}
// function 155909
Value w18267(const Call& c) { Globals& G = *now_; (void)c;     Value x_95357 = c[0]; 
return glue({TX(15999), ({ const Value t247233[] = {x_95357}; call(G.h3_4923, undefined, t247233, uint32_t(1)); }), TX(4446)});
}
// lampUp 156771
Value w18371(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const double t247935 = 0.0; set(G.lamps2_5021, NM(543), Value(t247935), SITE(162792)); t247935; });
return undefined;
}
// burnable 156880
Value w18385(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((equal(get(G.S36_4958, NM(997), SITE(162864)), TX(15)) && equal(call(G.phase_5050, undefined, nullptr, uint32_t(0)), Value(0.0))) && !truthy(call(G.weak_5040, undefined, nullptr, uint32_t(0)))));
}
// function 156931
Value w18402(const Call& c) { Globals& G = *now_; (void)c;     Value b_95511 = c[0]; Value i_95512 = c[1]; 
return ({ const Value t248049[] = {b_95511, Value(function(w18403, "", 0, {i_95512}, 2)), Value(function(w18404, "", 0, {}, 2))}; call(G.press2_5000, undefined, t248049, uint32_t(3)); });
}
// anim 157745
Value w18566(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(G.S36_4958, NM(1012), SITE(163757)), NM(2230), SITE(163758));
}
// on 157893
Value w18613(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.pad_5144, NM(84), SITE(163895));
}
// function 158576
Value w18673(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t249317 = get(G.S36_4958, NM(907), SITE(164111)); !truthy(t249317) ? t249317 : Value(!truthy(get(global(NM(30), SITE(164112)), NM(928), SITE(164113)))); }))) {
(void)({ const Value t249318 = G.pad_5144; ({ const Value t249319[] = {Value(0.008)}; invoke(t249318, NM(3800), SITE(164114), t249319, uint32_t(1)); }); });
}
return undefined;
}
// function 158602
Value w18676(const Call& c) { Globals& G = *now_; (void)c;   const Value b_95791 = c.fn->held_()[0];   
(void)f5414(get(get(b_95791, NM(2224), SITE(164117)), NM(1212), SITE(164118)));
(void)call(G.begin3_6179, undefined, nullptr, uint32_t(0));
return undefined;
}
void endOf34() {}
extern const Place PLACES34[] = {{(const void*)f25, "flow.js:16 gust"},
{(const void*)f28, "form.js:23 paint"},
{(const void*)w192, "puff.js:10 function"},
{(const void*)f202, "shadows.js:28 h4"},
{(const void*)f307, "germanchurches.js:46 churchAt"},
{(const void*)w403, "road.js:121 function"},
{(const void*)w430, "road.js:146 function"},
{(const void*)f444, "road.js:20 keep4"},
{(const void*)f547, "roadfine.js:65 at11"},
{(const void*)w652, "wildkin.js:14 function"},
{(const void*)w870, "stationlocal.js:69 function"},
{(const void*)w928, "stationlocal.js:109 function"},
{(const void*)w981, "stationlocal.js:137 function"},
{(const void*)w1062, "stationwild.js:24 function"},
{(const void*)w1131, "stationwild.js:55 function"},
{(const void*)g1144, "stationwild.js:58 function"}, {(const void*)w1144, "stationwild.js:58 function"},
{(const void*)g1252, "stationrest.js:74 function"}, {(const void*)w1252, "stationrest.js:74 function"},
{(const void*)w1426, "stationlife.js:231 function"},
{(const void*)w1470, "carforms.js:393 function"},
{(const void*)f1483, "bodylight.js:60 tube"},
{(const void*)w1563, "carart.js:1300 function"},
{(const void*)f1590, "carart.js:1372 hollow"},
{(const void*)w1627, "carart.js:1463 function"},
{(const void*)f1702, "roadpaint.js:46 e1"}, {(const void*)w1702, "roadpaint.js:46 e1"},
{(const void*)f1759, "roadpaint.js:90 curb"},
{(const void*)w1857, "light.js:121 function"},
{(const void*)f2011, "roadview.js:493 h5"},
{(const void*)w2045, "roadview.js:576 function"},
{(const void*)w2071, "roadview.js:623 function"},
{(const void*)f2142, "roadview.js:177 seaAt"}, {(const void*)w2142, "roadview.js:177 seaAt"},
{(const void*)w2152, "roadview.js:252 function"},
{(const void*)f2182, "roadview.js:519 back4"}, {(const void*)w2182, "roadview.js:519 back4"},
{(const void*)w2208, "roadview.js:707 function"},
{(const void*)w2292, "stop.js:33 function"},
{(const void*)w2304, "asiaview.js:83 function"},
{(const void*)f2306, "asiaview.js:85 path4"},
{(const void*)f2341, "asiaview.js:138 r"},
{(const void*)f2456, "japantokyo.js:118 r"},
{(const void*)w2513, "japantokyo.js:194 function"},
{(const void*)f2601, "mooncity.js:45 frame"},
{(const void*)f2769, "mooncity.js:246 census"},
{(const void*)w2779, "grains.js:7 much2"},
{(const void*)f2821, "mooncars.js:31 r"},
{(const void*)w2823, "moonrest.js:16 function"},
{(const void*)f2869, "dreamview.js:167 fronts4"}, {(const void*)w2869, "dreamview.js:167 fronts4"},
{(const void*)f2995, "form3.js:139 n3"},
{(const void*)w2997, "form3.js:103 function"},
{(const void*)w3021, "form3.js:115 function"},
{(const void*)w3086, "houses.js:34 at"},
{(const void*)f3097, "houses.js:45 e"},
{(const void*)f3361, "nevadacanyon.js:43 f3"},
{(const void*)f3525, "asiaplaces.js:59 open10"},
{(const void*)w3526, "asiaplaces.js:59 function"},
{(const void*)w3550, "asiaplaces.js:117 function"},
{(const void*)w3608, "africaplaces.js:109 function"},
{(const void*)f3612, "africaplaces.js:193 robed"},
{(const void*)f3669, "floridaview.js:338 conch"}, {(const void*)w3669, "floridaview.js:338 conch"},
{(const void*)f3763, "japansights.js:46 stationfront"}, {(const void*)w3763, "japansights.js:46 stationfront"},
{(const void*)w3786, "japansights.js:86 function"},
{(const void*)w4038, "solid.js:124 free"},
{(const void*)f4041, "traffic.js:20 glass2"},
{(const void*)f4052, "traffic.js:31 rl"},
{(const void*)f4103, "traffic.js:622 podend"},
{(const void*)w4231, "radio.js:24 function"},
{(const void*)f4296, "builder.js:14 here3"},
{(const void*)w4323, "builder.js:41 function"},
{(const void*)w4365, "builder.js:136 stepOf"},
{(const void*)w4582, "career.js:847 function"},
{(const void*)w4627, "shoprudy.js:31 function"},
{(const void*)w4817, "shopdrive.js:32 function"},
{(const void*)w4896, "shophome.js:64 function"},
{(const void*)w4952, "shopshed.js:128 at"},
{(const void*)w4963, "shopshed.js:138 function"},
{(const void*)w4971, "shopshed.js:145 function"},
{(const void*)w5021, "shopshed.js:219 function"},
{(const void*)w5067, "shopshed.js:263 function"},
{(const void*)w5108, "shopshed.js:301 function"},
{(const void*)f5156, "shopacts.js:44 service"}, {(const void*)w5156, "shopacts.js:44 service"},
{(const void*)f5205, "shopacts.js:109 rollbar"}, {(const void*)w5205, "shopacts.js:109 rollbar"},
{(const void*)f5419, "main.js:398 sitIn"},
{(const void*)w5478, "report.js:36 look7"},
{(const void*)w5485, "report.js:42 function"},
{(const void*)w5527, "roadshape.js:47 usual"},
{(const void*)w5570, "units.js:18 v"},
{(const void*)w5590, "draw.js:38 function"},
{(const void*)w5793, "dials2.js:267 function"},
{(const void*)w5875, "swaps.js:370 function"},
{(const void*)w6063, "dials.js:380 X"},
{(const void*)w6072, "dials.js:387 live"},
{(const void*)w6106, "dials.js:446 function"},
{(const void*)w6135, "form.js:41 fill"},
{(const void*)w6175, "figure.js:28 yawn"},
{(const void*)w6308, "townfolk.js:11 busy"},
{(const void*)w6510, "germanydom.js:93 oldmarket"},
{(const void*)w6541, "alpsview.js:50 redtrain"},
{(const void*)w6586, "alpsview.js:125 marmots"},
{(const void*)w6594, "alpsview.js:133 bees"},
{(const void*)w6621, "alpsview.js:160 snowblower"},
{(const void*)w6865, "germanylittles.js:89 tourgroup"},
{(const void*)w6889, "europe.js:14 heather"},
{(const void*)w6905, "europe.js:56 species"},
{(const void*)w6915, "road.js:7 function"},
{(const void*)w6935, "roadcars.js:15 function"},
{(const void*)w6950, "roadcars.js:83 tree"},
{(const void*)w6962, "roadhorn.js:10 rush"},
{(const void*)w7032, "roadfast.js:77 function"},
{(const void*)w7043, "roadfast.js:83 function"},
{(const void*)w7101, "roadroom.js:50 lean"},
{(const void*)w7135, "roadhand.js:60 soft"},
{(const void*)w7274, "roadside.js:58 runs"},
{(const void*)w7290, "roadside.js:87 function"},
{(const void*)w7336, "stationroom.js:23 locked"},
{(const void*)g7505, "stationplays.js:72 function"}, {(const void*)w7505, "stationplays.js:72 function"},
{(const void*)g7520, "stationplays.js:83 function"}, {(const void*)w7520, "stationplays.js:83 function"},
{(const void*)g7548, "stationplays.js:100 function"}, {(const void*)w7548, "stationplays.js:100 function"},
{(const void*)w7588, "stationplays.js:121 function"},
{(const void*)g7590, "stationplays.js:123 function"}, {(const void*)w7590, "stationplays.js:123 function"},
{(const void*)w7651, "stationlife.js:105 inCar"},
{(const void*)w7706, "stationlife.js:171 wide"},
{(const void*)w7788, "stationlife.js:253 bowl"},
{(const void*)w7825, "stationlife.js:260 fight"},
{(const void*)w7917, "paint.js:69 function"},
{(const void*)w7941, "paint.js:93 first"},
{(const void*)w8041, "roadage.js:55 end"},
{(const void*)w8065, "roadage.js:85 function"},
{(const void*)w8094, "roadage.js:122 function"},
{(const void*)w8098, "roadage.js:131 mouth"},
{(const void*)w8271, "wild.js:23 LANDSCAPE"},
{(const void*)w8364, "weatherview.js:59 puff"},
{(const void*)w8422, "light.js:25 near4"},
{(const void*)w8429, "light.js:47 function"},
{(const void*)w8496, "roadview.js:104 cactus"},
{(const void*)w8720, "asiaview.js:77 sheen"},
{(const void*)w8782, "asiaview.js:304 stall"},
{(const void*)f8830, "asiaview.js:418 r"}, {(const void*)w8830, "asiaview.js:418 r"},
{(const void*)w8919, "japankit.js:119 high2"},
{(const void*)w8950, "japantokyo.js:86 mirror4"},
{(const void*)w8952, "japantokyo.js:133 flats"},
{(const void*)w8985, "backs.js:12 japan"},
{(const void*)w9165, "moontown.js:72 lamp3"},
{(const void*)f9271, "mooncity.js:240 s2"}, {(const void*)w9271, "mooncity.js:240 s2"},
{(const void*)w9291, "tow.js:7 ready4"},
{(const void*)w9422, "dreamview.js:157 bouldertrack"},
{(const void*)w9442, "moonlockview.js:13 function"},
{(const void*)w9546, "moon.js:67 function"},
{(const void*)w9670, "moon.js:146 function"},
{(const void*)w9814, "meet.js:1 helper"},
{(const void*)w9848, "scene.js:19 put"},
{(const void*)w9863, "scene.js:36 rightAt"},
{(const void*)w9874, "scene.js:54 water"},
{(const void*)w9876, "scene.js:57 function"},
{(const void*)w9972, "scene.js:151 things"},
{(const void*)w10063, "moonview.js:11 run9"},
{(const void*)w10073, "moonview.js:46 under"},
{(const void*)w10134, "alpssights.js:19 kit2"},
{(const void*)w10282, "alpsland.js:61 engadin"},
{(const void*)w10657, "nevadaregions.js:55 species"},
{(const void*)w10694, "nevadasights.js:22 fighter"},
{(const void*)w10802, "nevadasights.js:146 function"},
{(const void*)f10878, "nevadalittles.js:75 h4"},
{(const void*)w10924, "nevadalittles.js:129 chipmunk"},
{(const void*)w10943, "nevadalittles.js:149 prospector"},
{(const void*)w10966, "nevadalittles.js:178 cropduster"},
{(const void*)w10997, "nevadacity.js:51 function"},
{(const void*)w11018, "nevadacity.js:84 function"},
{(const void*)w11083, "africaplants.js:23 mopane"},
{(const void*)w11105, "africaplants.js:32 function"},
{(const void*)w11149, "africalittles.js:31 gnus"},
{(const void*)w11247, "africaview.js:11 rocks2"},
{(const void*)w11250, "africaview.js:17 kopje"},
{(const void*)w11311, "africaview.js:68 function"},
{(const void*)w11454, "asiaplaces.js:29 plain3"},
{(const void*)w11473, "asiaplaces.js:168 function"},
{(const void*)f11481, "asiaplaces.js:174 H5"}, {(const void*)w11481, "asiaplaces.js:174 H5"},
{(const void*)w11541, "asiaplaces.js:245 scooterpark"},
{(const void*)w11663, "africaplaces.js:219 function"},
{(const void*)w11664, "africaplaces.js:221 griot"},
{(const void*)w11692, "africa.js:27 strand"},
{(const void*)w11761, "asiabazaar.js:23 function"},
{(const void*)w11779, "asiabazaar.js:40 isTown"},
{(const void*)w11925, "floridaview.js:163 condos"},
{(const void*)w11943, "floridaview.js:182 chickees"},
{(const void*)w12120, "floridaplaces.js:176 cathedral"},
{(const void*)f12122, "floridaplaces.js:179 r"},
{(const void*)w12123, "floridaplaces.js:179 function"},
{(const void*)w12231, "floridaplaces.js:290 blackbear"},
{(const void*)w12288, "florida.js:36 function"},
{(const void*)w12359, "japantowns.js:43 storehouse"},
{(const void*)w12418, "japanplaces.js:55 onsenhotel"},
{(const void*)w12464, "japanroad.js:12 band2"},
{(const void*)w12503, "japanlittles.js:61 schoolkids"},
{(const void*)w12580, "japanlittles.js:136 bearsign"},
{(const void*)w12614, "japanview.js:7 function"},
{(const void*)w12661, "japan.js:83 species"},
{(const void*)f12696, "sky.js:67 up6"},
{(const void*)w12884, "traffic.js:283 face"},
{(const void*)w12937, "traffic.js:370 first"},
{(const void*)w13054, "traffic.js:588 strip2"},
{(const void*)w13096, "traffic.js:649 back"},
{(const void*)w13172, "eight.js:351 bonnet"},
{(const void*)w13237, "young.js:28 stalks"},
{(const void*)w13256, "young.js:117 bonnet"},
{(const void*)w13276, "young.js:366 bonnet"},
{(const void*)w13476, "cars3.js:8 rocker"},
{(const void*)w13503, "cars3.js:213 draw"},
{(const void*)w13536, "cars2.js:61 dash"},
{(const void*)w13575, "groupc.js:3 top"},
{(const void*)w13797, "view.js:25 end"},
{(const void*)f13812, "view.js:62 twice"},
{(const void*)w13833, "view.js:87 run"},
{(const void*)f13837, "view.js:100 P14"},
{(const void*)f13843, "view.js:113 front5"},
{(const void*)w13854, "clocks.js:6 rad"},
{(const void*)w13866, "clocks.js:22 v"},
{(const void*)w13934, "clocks.js:236 function"},
{(const void*)w13940, "clocks.js:256 write"},
{(const void*)w13955, "clocks.js:300 needle"},
{(const void*)w13976, "room.js:26 d"},
{(const void*)w14010, "room.js:59 mirror"},
{(const void*)w14061, "eight.js:85 function"},
{(const void*)w14129, "cab.js:41 lowest"},
{(const void*)w14198, "shopthings.js:1 ease"},
{(const void*)w14207, "shopthings.js:1 hub"},
{(const void*)w14249, "shopthings.js:28 function"},
{(const void*)w14264, "shopthings.js:48 caliper"},
{(const void*)w14471, "scene.js:272 options"},
{(const void*)w14508, "scene.js:399 kicked"},
{(const void*)w14586, "crash.js:14 clear"},
{(const void*)w14917, "surroundlife.js:29 function"},
{(const void*)w14969, "surroundlife.js:84 function"},
{(const void*)w15015, "surroundlife.js:132 function"},
{(const void*)w15051, "surroundlife.js:170 function"},
{(const void*)w15107, "surroundlife.js:210 function"},
{(const void*)w15202, "surround.js:118 function"},
{(const void*)w15235, "surround.js:153 function"},
{(const void*)w15328, "surround.js:263 one7"},
{(const void*)g15359, "station.js:42 load"}, {(const void*)w15359, "station.js:42 load"},
{(const void*)w15392, "station.js:127 function"},
{(const void*)g15468, "radio.js:32 load"}, {(const void*)w15468, "radio.js:32 load"},
{(const void*)w15538, "announcer.js:77 hush"},
{(const void*)f15560, "stage.js:45 act5"},
{(const void*)w15628, "venue.js:36 back"},
{(const void*)w15721, "tour.js:89 function"},
{(const void*)w15731, "tour.js:114 word_"},
{(const void*)w15739, "tour.js:150 paint"},
{(const void*)w15772, "pad.js:14 function"},
{(const void*)w15906, "career.js:277 function"},
{(const void*)w15919, "career.js:293 spare3"},
{(const void*)w15984, "career.js:453 ok"},
{(const void*)w16009, "career.js:460 function"},
{(const void*)w16141, "career.js:608 carOf"},
{(const void*)w16165, "career.js:813 southern"},
{(const void*)w16222, "career.js:909 function"},
{(const void*)w16285, "career.js:939 function"},
{(const void*)w16359, "careerrun.js:76 rival"},
{(const void*)w16452, "shopcar.js:39 inside"},
{(const void*)w16457, "shopcar.js:55 sparks2"},
{(const void*)w16468, "shopmarta.js:36 function"},
{(const void*)w16583, "shopollie.js:81 function"},
{(const void*)w16611, "shopollie.js:106 function"},
{(const void*)w16653, "shopollie.js:151 function"},
{(const void*)w16768, "shopdrive.js:61 function"},
{(const void*)w16906, "shophome.js:138 function"},
{(const void*)w16940, "shopshed.js:41 still"},
{(const void*)f16987, "shopshed.js:88 tyre2"},
{(const void*)w17038, "shopshed.js:161 function"},
{(const void*)w17158, "shoplife.js:36 at"},
{(const void*)w17159, "shoplife.js:36 function"},
{(const void*)w17167, "shoplife.js:38 function"},
{(const void*)w17172, "shoplife.js:39 function"},
{(const void*)w17275, "shopsound.js:31 put5"},
{(const void*)w17295, "shopsound.js:58 function"},
{(const void*)w17298, "shopsound.js:67 silence"},
{(const void*)w17422, "shopview.js:21 shows"},
{(const void*)w17696, "firstevening.js:68 function"},
{(const void*)w17751, "firstevening.js:172 notes"},
{(const void*)f17754, "firstevening.js:174 rag"},
{(const void*)w17862, "lastweek.js:50 garden"},
{(const void*)w17950, "weekcard.js:92 function"},
{(const void*)w17956, "weekcard.js:98 back"},
{(const void*)w17974, "weekcard.js:106 function"},
{(const void*)w18083, "weekcard.js:178 doomtruth"},
{(const void*)w18154, "careerview.js:91 function"},
{(const void*)w18178, "careerview.js:134 pics"},
{(const void*)w18212, "careerview.js:166 info"},
{(const void*)w18267, "careerview.js:227 function"},
{(const void*)w18371, "main.js:216 lampUp"},
{(const void*)w18385, "main.js:231 burnable"},
{(const void*)w18402, "main.js:237 function"},
{(const void*)w18566, "main.js:402 anim"},
{(const void*)w18613, "main.js:427 on"},
{(const void*)w18673, "main.js:564 function"},
{(const void*)w18676, "main.js:567 function"},
{(const void*)endOf34, nullptr}};
extern const size_t PLACED34 = sizeof PLACES34 / sizeof(Place);
