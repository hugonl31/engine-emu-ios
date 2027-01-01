#include "game.hpp"
// num 440
Value f4(Value x_8524, Value text2_8525, Value right2_8526, Value y_8527, Value font_8528, Value color_8529, Value align_8530) { Globals& G = *now_; if (missing(align_8530)) align_8530 = TX(9); 
if ((({ Value t43 = color_8529; equal(t43, get(G.C_30, NM(24), SITE(40))); }) && less(get(x_8524, NM(25), SITE(41)), Value(0.0), 1))) {
(void)(color_8529 = G.BLUSH_56);
}
(void)({ const Value t44 = font_8528; set(x_8524, NM(26), t44, SITE(42)); t44; });
(void)({ const Value t45 = color_8529; set(x_8524, NM(27), t45, SITE(43)); t45; });
Value w_8531 = get(({ const Value t46 = x_8524; ({ const Value t47[] = {TX(10)}; invoke(t46, NM(28), SITE(44), t47, uint32_t(1)); }); }), NM(29), SITE(45));
(void)(text2_8525 = Value(toStr(text2_8525)));

Value total2_8533 = Value(0.0);
for (Walk t48(text2_8525); t48.next();) { Value c2_8538 = t48.now();
(void)(total2_8533 = ({ Value t49 = total2_8533; add(t49, f5(c2_8538, w_8531, x_8524)); }));
}
Value p0_8534 = (equal(align_8530, TX(9)) ? Value((num(right2_8526) - num(total2_8533))) : (equal(align_8530, TX(11)) ? Value((num(right2_8526) - (num(total2_8533) / 2.0))) : right2_8526)); Value more8_8535 = ({ const Value t50[] = {x_8524}; call(G.firm_54, undefined, t50, uint32_t(1)); }); Value a2_8536 = get(x_8524, NM(30), SITE(46));
(void)({ const Value t51 = TX(11); set(x_8524, NM(31), t51, SITE(47)); t51; });
{ double i_8539 = 0.0;
for (; ({ double t55 = i_8539; (t55 < (less(more8_8535, Value(0.0), 1) ? (((({ Value t53 = color_8529; equal(t53, G.BLUSH_56); }) || ({ Value t54 = color_8529; equal(t54, get(G.C_30, NM(32), SITE(48))); })) || equal(color_8529, TX(12))) ? 7.0 : 2.0) : 1.0)); }); (i_8539 = (i_8539 + 1.0))) {
{
if (truthy(i_8539)) {
(void)({ const double t56 = (num(a2_8536) * num(more8_8535)); set(x_8524, NM(30), Value(t56), SITE(49)); t56; });
}
Value p_8540 = p0_8534;
for (Walk t57(text2_8525); t57.next();) { Value c2_8541 = t57.now();
{
Value k_8542 = f5(c2_8541, w_8531, x_8524);
(void)({ const Value t58 = x_8524; ({ const Value t59[] = {c2_8541, ({ Value t60 = p_8540; add(t60, Value((num(k_8542) / 2.0))); }), y_8527}; invoke(t58, NM(33), SITE(50), t59, uint32_t(3)); }); });
(void)(p_8540 = add(p_8540, k_8542));
}
}
}
} }
if (less(more8_8535, Value(0.0), 1)) {
(void)({ const Value t61 = a2_8536; set(x_8524, NM(30), t61, SITE(51)); t61; });
}
(void)({ const Value t62 = TX(13); set(x_8524, NM(31), t62, SITE(52)); t62; });
return total2_8533;
}
// glass 11379
Value f86(Value P15_9254, Value d_9255, Value y02_9256, Value y12_9257, Value f3_9258) { Globals& G = *now_; if (missing(f3_9258)) f3_9258 = Value(1.6); 
(void)({ const Value t939 = P15_9254; ({ const Value t940[] = {d_9255, Value((2.0 * num(f3_9258))), TX(70), Value(1.0)}; invoke(t939, NM(117), SITE(445), t940, uint32_t(4)); }); });
(void)({ const Value t941 = P15_9254; ({ const Value t942[] = {d_9255, y02_9256, y12_9257, listed({listed({Value(0.0), listed({Value(27.0), Value(34.0), Value(39.0)})}), listed({Value(0.55), listed({Value(38.0), Value(48.0), Value(55.0)})}), listed({Value(1.0), G.SKY_455})})}; invoke(t941, NM(127), SITE(446), t942, uint32_t(4)); }); });
return undefined;
}
// car 11466
Value f100(Value q2_9323) { Globals& G = *now_; 
Value s2_9324 = get(q2_9323, NM(103), SITE(480)); Value h4_9325 = element(element(s2_9324, (num(lengthOf(s2_9324, SITE(481))) - 1.0)), 1.0); double w_9326 = num(({ const Value t1042 = global(NM(14), SITE(482)); ({ Arr* t1043 = array(1); spread(t1043, ({ const Value t1044 = s2_9324; ({ const Value t1045[] = {Value(function(w101, "", 1, {}, 2))}; invoke(t1044, NM(16), SITE(483), t1045, uint32_t(1)); }); })); const Value t1043r = invoke(t1042, NM(130), SITE(484), t1043->a, uint32_t(t1043->n)); keep(t1043); t1043r; }); })); Value low9_9327 = element(element(s2_9324, 0.0), 1.0); Value open11_9328 = get(q2_9323, NM(137), SITE(485)); Value W9_9329 = ({ const Value t1046 = get(q2_9323, NM(4), SITE(486)); truthy(t1046) ? t1046 : Value(Jround((2.0 * w_9326))); }); Value near15_9330 = ({ Value t1048 = get(q2_9323, NM(138), SITE(487)); add(t1048, ({ const Value t1047 = get(q2_9323, NM(139), SITE(488)); !t1047.none() ? t1047 : Value(7.0); })); });
return ({ Obj* t1049 = object(11); t1049->put(NM(4), ({ const Value t1050[] = {W9_9329}; call(G.N2_442, undefined, t1050, uint32_t(1)); })); t1049->put(NM(140), ({ const Value t1051 = get(q2_9323, NM(140), SITE(489)); truthy(t1051) ? t1051 : h4_9325; })); t1049->put(NM(138), get(q2_9323, NM(138), SITE(490))); t1049->put(NM(141), s2_9324); t1049->put(NM(142), ({ const Value t1052 = get(q2_9323, NM(142), SITE(491)); truthy(t1052) ? t1052 : G.CAR_465; })); t1049->put(NM(143), ({ const Value t1053[] = {({ const Value t1058 = get(q2_9323, NM(143), SITE(492)); truthy(t1058) ? t1058 : add(Value(w_9326), ({ const Value t1057 = ({ Value t1055; t1055 = ({ const Value t1056 = get(q2_9323, NM(144), SITE(493)); if (t1056.none()) goto L1054; element(t1056, 0.0); }); L1054: t1055; }); !t1057.none() ? t1057 : Value(14.0); })); })}; call(G.N2_442, undefined, t1053, uint32_t(1)); })); copyInto(t1049, (truthy(get(q2_9323, NM(145), SITE(494))) ? made(SHAPE(8), {Value(true)}) : Value(object()))); copyInto(t1049, (truthy(get(q2_9323, NM(146), SITE(496))) ? made(SHAPE(9), {get(q2_9323, NM(146), SITE(495))}) : Value(object()))); copyInto(t1049, ({ const Value t1059 = get(q2_9323, NM(147), SITE(497)); truthy(t1059) ? t1059 : Value(object()); })); t1049->put(NM(148), Value(function(w102, "rear", 1, {q2_9323, low9_9327, Value(w_9326), near15_9330, s2_9324}, 0))); t1049->put(NM(149), Value(function(w104, "front", 1, {q2_9323, low9_9327, s2_9324, open11_9328, Value(w_9326), near15_9330}, 0))); Value{t1049}; });
}
// rear 12092
Value w111(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_9359 = c.fn->held_()[0]; const Value low9_9363 = c.fn->held_()[1]; const Value s2_9360 = c.fn->held_()[2];  Value P15_9365 = c[0]; 
for (Walk t1263(get(q2_9359, NM(174), SITE(597))); t1263.next();) { Value t_9366 = t1263.now();
(void)({ const Value t1264 = P15_9365; ({ Arr* t1265 = array(1); spread(t1265, t_9366); const Value t1265r = invoke(t1264, NM(150), SITE(598), t1265->a, uint32_t(t1265->n)); keep(t1265); t1265r; }); });
}
if (truthy(element(get(q2_9359, NM(174), SITE(599)), 0.0))) {
(void)({ const Value t1266[] = {P15_9365, Value(({ Value t1267 = element(element(get(q2_9359, NM(174), SITE(600)), 0.0), 0.0); (num(t1267) - (num(element(element(get(q2_9359, NM(174), SITE(601)), 0.0), 2.0)) * 0.3)); })), ({ const Value t1268 = get(q2_9359, NM(175), SITE(602)); !t1268.none() ? t1268 : Value((num(low9_9363) - 8.0)); }), ({ const Value t1269 = get(q2_9359, NM(176), SITE(603)); !t1269.none() ? t1269 : Value(12.0); })}; call(G.below_459, undefined, t1266, uint32_t(4)); });
}
if (truthy(get(q2_9359, NM(173), SITE(604)))) {
(void)({ Arr* t1270 = array(4); t1270->push(P15_9365); spread(t1270, ({ const Value t1271 = get(q2_9359, NM(173), SITE(605)); ({ const Value t1272[] = {Value(0.0), Value(4.0)}; invoke(t1271, NM(74), SITE(606), t1272, uint32_t(2)); }); })); t1270->push(Value(true)); t1270->push(element(get(q2_9359, NM(173), SITE(607)), 4.0)); const Value t1270r = call(G.bigear_490, undefined, t1270->a, uint32_t(t1270->n)); keep(t1270); t1270r; });
}
(void)({ Value t1274; t1274 = ({ const Value t1275 = q2_9359; const Value t1276 = get(t1275, NM(177), SITE(608)); if (t1276.none()) goto L1273; ({ const Value t1277[] = {P15_9365, Value(1.0)}; call(t1276, t1275, t1277, uint32_t(2)); }); }); L1273: t1274; });
(void)({ const Value t1278 = P15_9365; ({ const Value t1279[] = {({ const Value t1280[] = {s2_9360}; call(G.shell_450, undefined, t1280, uint32_t(1)); }), get(q2_9359, NM(178), SITE(609))}; invoke(t1278, NM(116), SITE(610), t1279, uint32_t(2)); }); });
(void)({ const Value t1281[] = {P15_9365, ({ const Value t1282[] = {s2_9360}; call(G.shell_450, undefined, t1282, uint32_t(1)); }), Value(function(w112, "", 0, {q2_9359, P15_9365}, 2))}; call(G.inside3_452, undefined, t1281, uint32_t(3)); });
(void)f84(P15_9365, s2_9360, ({ const Value t1283 = get(q2_9359, NM(152), SITE(611)); !t1283.none() ? t1283 : Value(0.35); }));
(void)({ const Value t1284 = q2_9359; ({ const Value t1285[] = {P15_9365}; invoke(t1284, NM(158), SITE(612), t1285, uint32_t(1)); }); });
(void)({ const Value t1286 = P15_9365; ({ const Value t1287[] = {({ const Value t1288[] = {s2_9360}; call(G.shell_450, undefined, t1288, uint32_t(1)); }), Value(0.5), TX(123), Value(0.5)}; invoke(t1286, NM(117), SITE(613), t1287, uint32_t(4)); }); });
(void)({ Value t1290; t1290 = ({ const Value t1291 = q2_9359; const Value t1292 = get(t1291, NM(159), SITE(614)); if (t1292.none()) goto L1289; ({ const Value t1293[] = {P15_9365, Value(1.0)}; call(t1292, t1291, t1293, uint32_t(2)); }); }); L1289: t1290; });
return undefined;
}
// function 20241
Value w230(const Call& c) { (void)c;     Value a2_10256 = c[0]; Value b_10257 = c[1]; 
return add(a2_10256, b_10257);
}
// function 24100
Value w310(const Call& c) { (void)c;     Value h4_10816 = c[0]; 
return ({ const Value t4362[] = {h4_10816, Value(16.0)}; call(global(NM(414), SITE(2426)), undefined, t4362, uint32_t(2)); });
}
// function 25264
Value w362(const Call& c) { (void)c;     Value t_11122 = c[0]; 
return ({ const Value t5709[] = {element(({ const Value t5710 = t_11122; ({ const Value t5711[] = {TX(1)}; invoke(t5710, NM(20), SITE(3444), t5711, uint32_t(1)); }); }), 1.0)}; call(global(NM(352), SITE(3443)), undefined, t5709, uint32_t(1)); });
}
// fittings 37777
Value f379(Value w_11262, Value t_11263, double a2_11264, double b_11265, Value K2_11266) { Globals& G = *now_; if (missing(K2_11266)) K2_11266 = ({ const Value t5889[] = {w_11262, t_11263}; call(G.kitOf3_1017, undefined, t5889, uint32_t(2)); }); 
Value l_11267 = Value(array()); double len3_11268 = ({ Value t5890 = get(t_11263, NM(101), SITE(3562)); (num(t5890) - num(get(t_11263, NM(103), SITE(3563)))); });
if ((len3_11268 > 180.0)) {
(void)({ Value t5891 = get(K2_11266, NM(473), SITE(3564)); double t5892 = Jmin((num(get(K2_11266, NM(473), SITE(3565))) * 0.5), (len3_11268 * 0.5)); f380(t5891, t5892, listed({get(K2_11266, NM(474), SITE(3566))}), TX(490), a2_11264, t_11263, len3_11268, b_11265, l_11267); });
}
(void)({ Value t5893 = get(K2_11266, NM(475), SITE(3567)); f380(t5893, Jmin(64.0, (len3_11268 * 0.32)), listed({Value((-1.0)), Value(1.0)}), TX(491), a2_11264, t_11263, len3_11268, b_11265, l_11267); });
(void)({ Value t5894 = get(K2_11266, NM(476), SITE(3568)); f380(t5894, 25.0, listed({Value((-1.0)), Value(1.0)}), TX(178), a2_11264, t_11263, len3_11268, b_11265, l_11267); });
return l_11267;
}
// trainAt 38950
Value f422(Value i_11549, Value time_11550) { Globals& G = *now_; 
Value k_11551 = ({ Value t6288 = G.KINDS3_1103; element(t6288, get(i_11549, NM(478), SITE(3914))); });
if (!truthy(k_11551)) {
return null;
}
Value r4_11552 = Value(function(w423, "r4", 1, {i_11549}, 2)); double v_11553 = ({ Value t6291 = ({ Value t6290 = element(get(k_11551, NM(296), SITE(3915)), 0.0); add(t6290, Value(({ Value t6289 = element(get(k_11551, NM(296), SITE(3916)), 1.0); (num(t6289) * num(f423(Value(1.0), i_11549))); }))); }); (num(t6291) * (less(f423(Value(2.0), i_11549), Value(0.5), 0) ? 1.0 : (-1.0))); }); Value n3_11554 = ({ const Value t6292 = k_11551; ({ const Value t6293[] = {r4_11552}; invoke(t6292, NM(126), SITE(3917), t6293, uint32_t(1)); }); }); double dir_11555 = Jsign(v_11553); Value S44_11556 = ({ Value t6296 = ({ Value t6294 = get(k_11551, NM(527), SITE(3918)); add(t6294, Value((num(n3_11554) * num(get(k_11551, NM(380), SITE(3919)))))); }); add(t6296, Value((num(({ const Value t6295 = get(k_11551, NM(528), SITE(3920)); truthy(t6295) ? t6295 : Value(0.0); })) * std::fabs(v_11553)))); });
return made(SHAPE(65), {get(i_11549, NM(478), SITE(3921)), ({ Value t6299 = get(i_11549, NM(103), SITE(3922)); add(t6299, Value((dir_11555 * ({ double t6298 = Jmod(num(add(Value(Jmod(({ double t6297 = ((dir_11555 * num(time_11550)) * v_11553); (t6297 + (num(f423(Value(3.0), i_11549)) * num(S44_11556))); }), num(S44_11556))), S44_11556)), num(S44_11556)); (t6298 - (num(get(k_11551, NM(527), SITE(3923))) / 2.0)); })))); }), Value(v_11553), Value(dir_11555), n3_11554, get(k_11551, NM(380), SITE(3924)), Value((num(n3_11554) * num(get(k_11551, NM(380), SITE(3925))))), get(k_11551, NM(527), SITE(3926)), get(i_11549, NM(493), SITE(3927))});
}
// profile 39199
Value f431(Value sh4_11617) { Globals& G = *now_; 
if (truthy(get(sh4_11617, NM(535), SITE(3986)))) {
return get(sh4_11617, NM(535), SITE(3987));
}
Value o_11618 = ({ const Value t6382 = G.LEVELS_1127; ({ const Value t6383[] = {Value(function(w432, "", 1, {sh4_11617}, 2))}; invoke(t6382, NM(16), SITE(3988), t6383, uint32_t(1)); }); });
{ try {
(void)({ const Value t6385 = o_11618; set(sh4_11617, NM(535), t6385, SITE(3989)); t6385; });
}
 catch (Thrown& t6384) { (void)t6384; 
} }
return o_11618;
}
// at19 39432
Value f453(Value c2_11759, Value x_11760, Value y_11761, Box* M7_11747) { 
(void)({ Value t6549 = M7_11747->v; if (!truthy(t6549)) { t6549 = ({ const Value t6550 = c2_11759; invoke(t6550, NM(548), SITE(4107), nullptr, uint32_t(0)); }); M7_11747->v = t6549; } t6549; });
return listed({({ double t6552 = ({ double t6551 = (num(get(M7_11747->v, NM(60), SITE(4108))) * num(x_11760)); (t6551 + (num(get(M7_11747->v, NM(186), SITE(4109))) * num(y_11761))); }); add(Value(t6552), get(M7_11747->v, NM(549), SITE(4110))); }), ({ double t6554 = ({ double t6553 = (num(get(M7_11747->v, NM(129), SITE(4111))) * num(x_11760)); (t6553 + (num(get(M7_11747->v, NM(550), SITE(4112))) * num(y_11761))); }); add(Value(t6554), get(M7_11747->v, NM(116), SITE(4113))); })});
}
// function 48807
Value w698(const Call& c) { (void)c;   Box* a2_13703 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value t_13706 = c[0]; 
return Value((({ Value t10581 = add(a2_13703->v, Value(900.0)); less(t10581, element(t_13706, 0.0), 1); }) && ({ double t10582 = (num(a2_13703->v) - 900.0); less(Value(t10582), element(t_13706, 1.0), 0); })));
}
// function 48858
Value w711(const Call& c) { (void)c;   const Value was_13556 = c.fn->held_()[0];  Value q2_13747 = c[0]; 
return Value(!truthy(({ const Value t10609 = was_13556; ({ const Value t10610[] = {element(q2_13747, 0.0)}; invoke(t10609, NM(443), SITE(6579), t10610, uint32_t(1)); }); })));
}
// function 48925
Value w719(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_13503 = c.fn->held_()[0]; const Value R6_13502 = c.fn->held_()[1];  Value q2_13771 = c[0]; Value i_13772 = c[1]; 
if (truthy(({ const Value t10621 = i_13772; !truthy(t10621) ? t10621 : ({ const Value t10619 = r4_13503; ({ const Value t10620[] = {Value((num(get(R6_13502, NM(731), SITE(6585))) * 0.5))}; invoke(t10619, NM(668), SITE(6586), t10620, uint32_t(1)); }); }); }))) {
(void)({ const Value t10622 = global(NM(50), SITE(6587)); ({ const Value t10623[] = {q2_13771, G.GRAVEL_1475}; invoke(t10622, NM(55), SITE(6588), t10623, uint32_t(2)); }); });
}
return undefined;
}
// at19 49313
Value f834(Value q2_14214, Value T6_14201, Value side8_14200) { 
return (truthy(({ const Value t11158 = global(NM(122), SITE(7033)); ({ const Value t11159[] = {element(T6_14201, q2_14214)}; invoke(t11158, NM(785), SITE(7034), t11159, uint32_t(1)); }); })) ? ({ Value t11156 = element(T6_14201, q2_14214); element(t11156, (less(side8_14200, Value(0.0), 1) ? 1.0 : 0.0)); }) : ({ const Value t11157 = element(T6_14201, q2_14214); truthy(t11157) ? t11157 : Value(0.0); }));
}
// bread 57366
Value w977(const Call& c) { (void)c;   const Value x_15337 = c.fn->held_()[0]; const Value y_15338 = c.fn->held_()[1]; const Value tint4_15329 = c.fn->held_()[2]; const Value area6_15332 = c.fn->held_()[3];   
return ({ double t13931 = (num(x_15337) - 0.03); f963(Value(t13931), y_15338, 0.16, 0.055, ({ const Value t13930[] = {TX(810)}; call(tint4_15329, undefined, t13930, uint32_t(1)); }), undefined, area6_15332); });
}
// function 61386
Value w1173(const Call& c) { Globals& G = *now_; (void)c;   const Value D11_16468 = c.fn->held_()[0];  Value q2_16494 = c[0]; Value u_16495 = c[1]; 
return ((!truthy(q2_16494) || (({ Value t18219 = ({ const Value t18217[] = {Value((num(get(u_16495, NM(7), SITE(11562))) - num(D11_16468)))}; call(G.abs6_2049, undefined, t18217, uint32_t(1)); }); less(t18219, ({ const Value t18218[] = {Value((num(get(q2_16494, NM(7), SITE(11563))) - num(D11_16468)))}; call(G.abs6_2049, undefined, t18218, uint32_t(1)); }), 1); }) && less(({ const Value t18220[] = {Value((num(({ Value t18221 = get(u_16495, NM(7), SITE(11564)); add(t18221, Value((num(get(u_16495, NM(4), SITE(11565))) / 2.0))); })) - num(D11_16468)))}; call(G.abs6_2049, undefined, t18220, uint32_t(1)); }), Value(6.5), 0))) ? u_16495 : q2_16494);
}
// function 62614
Value w1254(const Call& c) { Globals& G = *now_; (void)c;   const Value world_16951 = c.fn->held_()[0]; const Value i_16947 = c.fn->held_()[1]; const Value look7_16961 = c.fn->held_()[2]; const Value own9_16962 = c.fn->held_()[3]; const Value K2_16946 = c.fn->held_()[4]; const Value B14_16971 = c.fn->held_()[5]; const Value T6_16964 = c.fn->held_()[6];   
return ({ const Value t19314 = ({ const Value t19313 = ({ const Value t19312 = ({ Value t19311 = G.KINDS5_2072; element(t19311, ({ const Value t19310[] = {get(get(world_16951, NM(104), SITE(12261)), NM(80), SITE(12262)), i_16947}; call(G.kindOf2_1303, undefined, t19310, uint32_t(2)); })); }); truthy(t19312) ? t19312 : get(look7_16961, NM(636), SITE(12263)); }); truthy(t19313) ? t19313 : get(own9_16962, NM(636), SITE(12264)); }); ({ const Value t19315[] = {K2_16946, i_16947, B14_16971, T6_16964}; call(t19314, undefined, t19315, uint32_t(4)); }); });
}
// function 64106
Value w1377(const Call& c) { (void)c;   const Value S44_17439 = c.fn->held_()[0];  Value a2_17447 = c[0]; Value i_17448 = c[1]; 
return ({ const Value t20985 = a2_17447; ({ const Value t20986[] = {add(Value((num(get(S44_17439, NM(7), SITE(13251))) - 1.0)), i_17448), get(S44_17439, NM(493), SITE(13252))}; invoke(t20985, NM(1127), SITE(13253), t20986, uint32_t(2)); }); });
}
// function 64213
Value w1395(const Call& c) { (void)c;   const Value S44_17479 = c.fn->held_()[0];  Value b_17482 = c[0]; Value i_17483 = c[1]; 
return ({ const Value t21204 = b_17482; ({ const Value t21205[] = {({ Value t21206 = add(get(S44_17479, NM(7), SITE(13399)), Value(0.8)); add(t21206, Value((num(i_17483) * 0.7))); }), get(S44_17479, NM(493), SITE(13400))}; invoke(t21204, NM(1127), SITE(13401), t21205, uint32_t(2)); }); });
}
// function 64379
static Sleeper g1422(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_17535 = c[0]; 
Value a2_17536 = ({ const Value t21525 = S44_17535; ({ const Value t21526[] = {({ Obj* t21527 = object(5); copyInto(t21527, ({ const Value t21528 = S44_17535; ({ const Value t21529[] = {({ const Value t21530 = S44_17535; ({ const Value t21531[] = {TX(1119), TX(53)}; invoke(t21530, NM(1128), SITE(13627), t21531, uint32_t(2)); }); })}; invoke(t21528, NM(425), SITE(13628), t21529, uint32_t(1)); }); })); t21527->put(NM(297), Value(1.0)); t21527->put(NM(469), TX(1447)); t21527->put(NM(462), Value(1.0)); t21527->put(NM(460), TX(1288)); Value{t21527}; }), TX(13)}; invoke(t21525, NM(1129), SITE(13629), t21526, uint32_t(2)); }); });
(void)({ const Value t21532 = TX(1467); set(a2_17536, NM(84), t21532, SITE(13630)); t21532; });
(void)(co_await Each{({ const Value t21533 = a2_17536; ({ const Value t21534[] = {Value((num(get(S44_17535, NM(7), SITE(13631))) - 1.0)), get(S44_17535, NM(493), SITE(13632))}; invoke(t21533, NM(1127), SITE(13633), t21534, uint32_t(2)); }); })});
(void)({ const double t21535 = 1.0; set(a2_17536, NM(370), Value(t21535), SITE(13634)); t21535; });
Value b_17537 = ({ const Value t21536 = S44_17535; ({ const Value t21537[] = {TX(1400), Value((num(get(S44_17535, NM(7), SITE(13635))) - 0.4)), get(S44_17535, NM(493), SITE(13636)), made(SHAPE(279), {TX(706)})}; invoke(t21536, NM(411), SITE(13637), t21537, uint32_t(4)); }); });
{ double i_17539 = 0.0;
for (; (i_17539 < 2.0); (i_17539 = (i_17539 + 1.0))) {
(void)(co_await Each{({ const Value t21539 = a2_17536; ({ const Value t21540[] = {TX(1468), Value(2.4)}; invoke(t21539, NM(1131), SITE(13638), t21540, uint32_t(2)); }); })});
} }
double t_17538 = 0.0;
(void)({ const Value t21541 = S44_17535; ({ const Value t21542[] = {TX(1438), Value((-22.0)), a2_17536}; invoke(t21541, NM(1113), SITE(13639), t21542, uint32_t(3)); }); });
while ((t_17538 < 1.0)) {
{
(void)(t_17538 = ({ double t21543 = t_17538; (t21543 + (num((co_await Rest{undefined})) / 1.0)); }));
(void)({ const Value t21544 = b_17537; const Value t21546 = get(t21544, NM(7), SITE(13640)); const Value t21547 = add(t21546, Value(0.3)); set(t21544, NM(7), t21547, SITE(13641)); t21547; });
(void)({ const double t21548 = (5.0 * t_17538); set(b_17537, NM(145), Value(t21548), SITE(13642)); t21548; });
}
}
(void)({ const bool t21549 = true; set(b_17537, NM(1135), Value(t21549), SITE(13643)); t21549; });
if (truthy(({ const Value t21550 = S44_17535; ({ const Value t21551[] = {Value(0.35)}; invoke(t21550, NM(124), SITE(13644), t21551, uint32_t(1)); }); }))) {
{
(void)({ const Value t21552 = S44_17535; ({ const Value t21553[] = {TX(1469), Value((-10.0)), made(SHAPE(287), {add(get(S44_17535, NM(7), SITE(13645)), Value(9.0)), get(G.Z_2151, NM(621), SITE(13646))})}; invoke(t21552, NM(1113), SITE(13647), t21553, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21554 = a2_17536; ({ const Value t21555[] = {TX(1382), Value(2.0)}; invoke(t21554, NM(1131), SITE(13648), t21555, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21556 = a2_17536; ({ const Value t21557[] = {Value((-1.0)), made(SHAPE(281), {Value(true)})}; invoke(t21556, NM(143), SITE(13649), t21557, uint32_t(2)); }); })});
}
} else {
{
(void)(co_await Each{({ const Value t21558 = a2_17536; ({ const Value t21559[] = {TX(1129), Value(3.0)}; invoke(t21558, NM(1131), SITE(13650), t21559, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21560 = a2_17536; ({ const Value t21561[] = {Value(1.0)}; invoke(t21560, NM(143), SITE(13651), t21561, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1422(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1422(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64414
static Sleeper g1424(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17543 = c[0]; 
Value a2_17544 = ({ const Value t21600 = S44_17543; ({ const Value t21601[] = {({ Obj* t21602 = object(5); copyInto(t21602, ({ const Value t21603 = S44_17543; ({ const Value t21604[] = {TX(53)}; invoke(t21603, NM(425), SITE(13676), t21604, uint32_t(1)); }); })); t21602->put(NM(297), Value(2.0)); t21602->put(NM(469), TX(486)); t21602->put(NM(506), Value(2.0)); t21602->put(NM(84), ({ 0.0; undefined; })); Value{t21602}; }), TX(13)}; invoke(t21600, NM(1129), SITE(13677), t21601, uint32_t(2)); }); });
(void)({ const Value t21605 = listed({TX(1471), Value((-0.06)), Value(1.42), TX(1277)}); set(a2_17544, NM(220), t21605, SITE(13678)); t21605; });
(void)(co_await Each{({ const Value t21606 = a2_17544; ({ const Value t21607[] = {get(S44_17543, NM(7), SITE(13679)), get(S44_17543, NM(493), SITE(13680))}; invoke(t21606, NM(1127), SITE(13681), t21607, uint32_t(2)); }); })});
(void)({ const Value t21608 = S44_17543; ({ const Value t21609[] = {TX(1472), Value((-12.0)), a2_17544}; invoke(t21608, NM(1113), SITE(13682), t21609, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21610 = a2_17544; ({ const Value t21611[] = {TX(1179), Value(2.5)}; invoke(t21610, NM(1131), SITE(13683), t21611, uint32_t(2)); }); })});
Value k_17545 = ({ const Value t21612 = S44_17543; ({ const Value t21613[] = {TX(1399), TX(9)}; invoke(t21612, NM(1129), SITE(13684), t21613, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21614 = k_17545; ({ const Value t21615[] = {add(get(S44_17543, NM(7), SITE(13685)), Value(1.0)), get(S44_17543, NM(493), SITE(13686))}; invoke(t21614, NM(1127), SITE(13687), t21615, uint32_t(2)); }); })});
(void)({ const double t21616 = 1.0; set(a2_17544, NM(370), Value(t21616), SITE(13688)); t21616; });
(void)(co_await Each{({ const Value t21617 = k_17545; ({ const Value t21618[] = {TX(925), Value(2.0), made(SHAPE(272), {Value((-1.0))})}; invoke(t21617, NM(1131), SITE(13689), t21618, uint32_t(3)); }); })});
(void)({ const Value t21619 = S44_17543; ({ const Value t21620[] = {TX(1472), Value((-12.0)), a2_17544}; invoke(t21619, NM(1113), SITE(13690), t21620, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21621 = S44_17543; ({ const Value t21622[] = {({ const Value t21623 = k_17545; ({ const Value t21624[] = {TX(1404), Value(2.5)}; invoke(t21623, NM(1131), SITE(13691), t21624, uint32_t(2)); }); }), ({ const Value t21625 = a2_17544; ({ const Value t21626[] = {TX(1375), Value(2.5), made(SHAPE(181), {TX(1123)})}; invoke(t21625, NM(1131), SITE(13692), t21626, uint32_t(3)); }); })}; invoke(t21621, NM(292), SITE(13693), t21622, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21627 = S44_17543; ({ const Value t21628[] = {({ const Value t21629 = a2_17544; ({ const Value t21630[] = {Value((-1.0))}; invoke(t21629, NM(143), SITE(13694), t21630, uint32_t(1)); }); }), ({ const Value t21631 = k_17545; ({ const Value t21632[] = {Value(1.0)}; invoke(t21631, NM(143), SITE(13695), t21632, uint32_t(1)); }); })}; invoke(t21627, NM(292), SITE(13696), t21628, uint32_t(2)); }); })});
co_return undefined;
}
Value w1424(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1424(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64871
Value w1508(const Call& c) { (void)c;   const Value S44_17714 = c.fn->held_()[0]; const Value KIMONO_17329 = c.fn->held_()[1];  Value i_17716 = c[0]; 
return ({ const Value t22655 = S44_17714; ({ const Value t22656[] = {({ const Value t22657 = S44_17714; ({ const Value t22658[] = {TX(1342), made(SHAPE(299), {element(KIMONO_17329, Jmod(num(({ double t22661 = (num(i_17716) * 2.0); add(Value(t22661), ({ const Value t22659 = S44_17714; ({ const Value t22660[] = {Value(0.0), Value(1.0)}; invoke(t22659, NM(1128), SITE(14410), t22660, uint32_t(2)); }); })); })), 5.0)), Value(1.05), element(KIMONO_17329, Jmod(num(({ double t22664 = (num(i_17716) * 2.0); add(Value(t22664), ({ const Value t22662 = S44_17714; ({ const Value t22663[] = {Value(0.0), Value(1.0)}; invoke(t22662, NM(1128), SITE(14411), t22663, uint32_t(2)); }); })); })), 5.0)), Value(1.0), Value(0.0), Value(0.0), Value(0.0), Value(0.75)})}; invoke(t22657, NM(425), SITE(14412), t22658, uint32_t(2)); }); }), TX(13)}; invoke(t22655, NM(1129), SITE(14413), t22656, uint32_t(2)); }); });
}
// function 65895
Value w1622(const Call& c) { (void)c;     Value b_17986 = c[0]; 
return ({ const Value t24855 = TX(1602); set(b_17986, NM(1152), t24855, SITE(15901)); t24855; });
}
// function 66491
Value w1696(const Call& c) { (void)c;     Value a2_18155 = c[0]; Value i_18156 = c[1]; 
return Value(({ const double t25974 = (truthy(i_18156) ? (-1.0) : 1.0); set(a2_18155, NM(370), Value(t25974), SITE(16629)); t25974; }));
}
// function 69069
Value w1869(const Call& c) { (void)c;   const Value S44_18693 = c.fn->held_()[0];  Value a2_18697 = c[0]; Value i_18698 = c[1]; 
return ({ const Value t29353 = a2_18697; ({ const Value t29354[] = {add(Value((num(get(S44_18693, NM(7), SITE(18833))) - 1.9)), i_18698), get(S44_18693, NM(493), SITE(18834))}; invoke(t29353, NM(1127), SITE(18835), t29354, uint32_t(2)); }); });
}
// f3 73335
Value w1967(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_19486 = c.fn->held_()[0]; const double W9_19476 = num(c.fn->held_()[1]); const double e_19487 = num(c.fn->held_()[2]);  Value x_19488 = c[0]; Value y_19489 = c[1]; Value o_19490 = c[2]; 
(void)({ const Value t31193[] = {x_19488, y_19489, o_19490}; call(q2_19486, undefined, t31193, uint32_t(3)); });
(void)(G.A_2266 = Value(({ Value t31197 = G.A_2266; (num(t31197) * ({ Value t31196 = ({ const Value t31194[] = {Value(Jmin(num(x_19488), (W9_19476 - num(x_19488)))), Value(0.0), Value(e_19487)}; call(G.ease_267, undefined, t31194, uint32_t(3)); }); (num(t31196) * (1.0 - num(({ const Value t31195[] = {y_19489, Value(0.95), Value(0.998)}; call(G.ease_267, undefined, t31195, uint32_t(3)); })))); })); })));
return undefined;
}
// function 78406
Value w2039(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_20413 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t32923 = listOf(c[0]); Value a2_20414 = element(t32923, 0.0); Value b_20415 = element(t32923, 1.0); 
return listed({add(a2_20414, Value((std::cos((({ Value t32924 = n3_20413->v; (num(t32924) * num(G.TAU30_2469)); }) / 18.0)) * 0.205))), add(b_20415, Value((std::sin((({ Value t32925 = n3_20413->v; (num(t32925) * num(G.TAU30_2469)); }) / 18.0)) * 0.205)))});
}
// function 79306
Value w2110(const Call& c) { Globals& G = *now_; (void)c;   const Value o_20771 = c.fn->held_()[0]; Box* q2_20913 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_20772 = c.fn->held_()[2];  Value p_20914 = c[0]; Value x_20915 = c[1]; Value y_20916 = c[2]; Value k_20917 = c[3]; 
if ((!equal(get(p_20914, NM(152), SITE(21718)), TX(86)) || ({ double t33823 = ({ Value t33822 = add(get(p_20914, NM(495), SITE(21719)), Value(3000.0)); Jmod(num(t33822), num(lengthOf(get(o_20771, NM(1406), SITE(21720)), SITE(21721)))); }); !equal(Value(t33823), q2_20913->v); }))) {
return undefined;
}
{ double e_20918 = 0.0;
for (; (e_20918 < 9.0); (e_20918 = (e_20918 + 1.0))) {
{
Value r4_20919 = ({ const Value t33825[] = {Value(((0.07 + (0.05 * num(({ const Value t33826[] = {get(p_20914, NM(495), SITE(21722)), Value((110.0 + e_20918))}; call(G.hash_268, undefined, t33826, uint32_t(2)); })))) * num(k_20917))), Value(0.45), Value(1.3)}; call(G.clamp4_264, undefined, t33825, uint32_t(3)); }); double d_20920 = (num(({ Value t33829 = ({ const Value t33827[] = {get(p_20914, NM(495), SITE(21723)), Value((80.0 + e_20918))}; call(G.hash_268, undefined, t33827, uint32_t(2)); }); add(t33829, ({ const Value t33828[] = {get(p_20914, NM(495), SITE(21724)), Value((120.0 + e_20918))}; call(G.hash_268, undefined, t33828, uint32_t(2)); })); })) - 1.0); Value X_20921 = add(x_20915, Value(((d_20920 * 3.4) * num(k_20917)))); double Y_20922 = ({ double t33831 = (num(y_20916) - (0.3 * num(k_20917))); (t33831 + ((((num(({ const Value t33830[] = {get(p_20914, NM(495), SITE(21725)), Value((90.0 + e_20918))}; call(G.hash_268, undefined, t33830, uint32_t(2)); })) - 0.5) * (1.0 - std::fabs(d_20920))) * 2.0) * num(k_20917))); });
(void)({ const Value t33832 = c2_20772; ({ const Value t33833[] = {Value((num(X_20921) - num(r4_20919))), Value(Y_20922)}; invoke(t33832, NM(326), SITE(21726), t33833, uint32_t(2)); }); });
(void)({ const Value t33834 = c2_20772; ({ const Value t33835[] = {X_20921, Value((Y_20922 - (num(r4_20919) * 0.8)))}; invoke(t33834, NM(276), SITE(21727), t33835, uint32_t(2)); }); });
(void)({ const Value t33836 = c2_20772; ({ const Value t33837[] = {add(X_20921, r4_20919), Value(Y_20922)}; invoke(t33836, NM(276), SITE(21728), t33837, uint32_t(2)); }); });
(void)({ const Value t33838 = c2_20772; ({ const Value t33839[] = {X_20921, Value((Y_20922 + (num(r4_20919) * 0.6)))}; invoke(t33838, NM(276), SITE(21729), t33839, uint32_t(2)); }); });
(void)({ const Value t33840 = c2_20772; invoke(t33840, NM(277), SITE(21730), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 79880
Value w2143(const Call& c) { (void)c;   const Value z_21124 = c.fn->held_()[0]; const Value w_21125 = c.fn->held_()[1]; const Value noise4_21097 = c.fn->held_()[2]; const Value sd_21101 = c.fn->held_()[3];  Value X_21127 = c[0]; 
return Value(({ double t34259 = (num(z_21124) - num(w_21125)); (t34259 + (0.16 * num(({ const Value t34258[] = {sd_21101, Value((1746.0 + double(i32(num(z_21124)) | i32(0.0)))), Value((num(X_21127) / 23.0))}; call(noise4_21097, undefined, t34258, uint32_t(3)); })))); }));
}
// done2 80054
Value f2198(Box* l_21325, Value z0_21321, Value Q6_21160, Value c2_21148, Value PX_21149, Value X0_21162, Value dX_21164, Value PY_21150, Value P15_21165, double a2_21323, Value z1_21322, double b_21324) { 
if (less(lengthOf(l_21325->v, SITE(22222)), Value(1.0), 1)) {
{
(void)({ const Value t34508 = l_21325->v; ({ const Value t34509[] = {Value(function(w2199, "", 2, {z0_21321, Q6_21160, c2_21148, PX_21149, X0_21162, dX_21164, PY_21150, P15_21165, Value(a2_21323)}, 2))}; invoke(t34508, NM(21), SITE(22223), t34509, uint32_t(1)); }); });
for (Walk t34510(({ const Value t34511 = l_21325->v; invoke(t34511, NM(59), SITE(22224), nullptr, uint32_t(0)); })); t34510.next();) { Value i_21330 = t34510.now();
{
Value z_21331 = ({ const Value t34512[] = {element(Q6_21160, i_21330)}; call(z1_21322, undefined, t34512, uint32_t(1)); });
(void)({ const Value t34513 = c2_21148; ({ const Value t34514[] = {({ const Value t34515[] = {add(X0_21162, Value((num(i_21330) * num(dX_21164)))), z_21331}; call(PX_21149, undefined, t34515, uint32_t(2)); }), ({ const Value t34516[] = {add(element(P15_21165, i_21330), Value(b_21324)), z_21331}; call(PY_21150, undefined, t34516, uint32_t(2)); })}; invoke(t34513, NM(276), SITE(22225), t34514, uint32_t(2)); }); });
}
}
(void)({ const Value t34517 = c2_21148; invoke(t34517, NM(277), SITE(22226), nullptr, uint32_t(0)); });
}
}
(void)(l_21325->v = Value(array()));
return undefined;
}
// function 82282
Value w2271(const Call& c) { Globals& G = *now_; (void)c;     Value d_22402 = c[0]; 
return Value((num(d_22402) - ({ double t37411 = G.TAU35_2617; (t37411 * Jround((num(d_22402) / G.TAU35_2617))); })));
}
// function 82438
Value w2280(const Call& c) { (void)c;   const Value q2_22490 = c.fn->held_()[0];  Value v2_22491 = c[0]; Value n3_22492 = c[1]; 
return Value((3.0 * Jround(((0.55 * num(add(v2_22491, Value((num(({ Value t37643 = ({ Value t37642 = element(q2_22490, 0.0); add(t37642, element(q2_22490, 1.0)); }); add(t37643, element(q2_22490, 2.0)); })) / 3.0))))) / 6.0))));
}
// function 82938
Value w2295(const Call& c) { (void)c;   const double lit8_22526 = num(c.fn->held_()[0]);  Value v2_22586 = c[0]; 
return Value(((num(v2_22586) * lit8_22526) * 0.72));
}
// function 84094
Value w2401(const Call& c) { (void)c;     Value w2_23403 = c[0]; 
return get(w2_23403, NM(68), SITE(25205));
}
// function 85492
Value w2494(const Call& c) { (void)c;     Value q2_24058 = c[0]; 
return q2_24058;
}
// function 86412
Value w2568(const Call& c) { (void)c;   Box* c2_22021 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_22023 = c.fn->held_()[1]; const Value q2_24444 = c.fn->held_()[2]; const Value A4_24586 = c.fn->held_()[3]; const Value B15_24587 = c.fn->held_()[4]; Box* PX_22057 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const double z_24465 = num(c.fn->held_()[6]); Box* PY_22058 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double m3_24466 = num(c.fn->held_()[8]); Box* carX_22052 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* s2_22044 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* f3_22042 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* dz_22034 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* yh_22054 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* H0_22051 = reinterpret_cast<Box*>(c.fn->held_()[14].b);  Value X_24615 = c[0]; Value i_24616 = c[1]; 
return ({ const Value t43059 = c2_22021->v; const Value t43060 = element(t43059, (truthy(i_24616) ? TX(257) : TX(258))); ({ Arr* t43061 = array(1); spread(t43061, f2566(X_24615, Value(f2565(X_24615, world_22023, q2_24444, A4_24586, B15_24587)), PX_22057, z_24465, PY_22058, m3_24466, carX_22052, s2_22044, f3_22042, dz_22034, world_22023, yh_22054, H0_22051)); const Value t43061r = call(t43060, t43059, t43061->a, uint32_t(t43061->n)); keep(t43061); t43061r; }); });
}
// function 81935
Value w2580(const Call& c) { Globals& G = *now_; (void)c;   Box* own9_22029 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_24663 = c[0]; Value i_24664 = c[1]; 
return Value(Jmax(num(q2_24663), num(({ const Value t43090[] = {Value((num(get(i_24664, NM(101), SITE(27211))) - num(own9_22029->v))), Value(6.0), Value(60.0)}; call(G.ease_267, undefined, t43090, uint32_t(3)); }))));
}
// fronts3 88336
Value f2744(Value K2_25440) { Globals& G = *now_; 
(void)({ const Value t44293[] = {K2_25440}; call(G.squares2_2738, undefined, t44293, uint32_t(1)); });
const Value t44294 = K2_25440; needObject(t44294); Value world_25441 = get(t44294, NM(500), SITE(28093)); Value items_25442 = get(t44294, NM(450), SITE(28094)); Value f3_25443 = get(t44294, NM(116), SITE(28095)); Value dz_25444 = get(t44294, NM(587), SITE(28096)); double z_25445 = 60.0; double m3_25446 = (num(f3_25443) / num(add(Value(z_25445), dz_25444))); Value sd_25447 = get(world_25441, NM(492), SITE(28097)); double G22_25448 = 60.0; Value towns2_25449 = ({ const Value t44295 = items_25442; ({ const Value t44296[] = {Value(function(w2745, "", 1, {}, 2))}; invoke(t44295, NM(70), SITE(28098), t44296, uint32_t(1)); }); });
if (!truthy(lengthOf(towns2_25449, SITE(28099)))) {
return undefined;
}
Value looks_25450 = ({ const Value t44297 = towns2_25449; ({ const Value t44298[] = {Value(function(w2746, "", 1, {world_25441}, 2))}; invoke(t44297, NM(16), SITE(28100), t44298, uint32_t(1)); }); });
if (truthy(({ const Value t44299 = looks_25450; ({ const Value t44300[] = {Value(function(w2747, "", 1, {}, 2))}; invoke(t44299, NM(597), SITE(28101), t44300, uint32_t(1)); }); }))) {
{
if (!truthy(get(K2_25440, NM(660), SITE(28102)))) {
for (Walk t44301(towns2_25449); t44301.next();) { Value t_25456 = t44301.now();
(void)f2741(K2_25440, t_25456);
}
}
return ({ const Value t44302 = G.view2_1358; ({ const Value t44303[] = {K2_25440}; invoke(t44302, NM(1483), SITE(28103), t44303, uint32_t(1)); }); });
}
}
if (!truthy(get(K2_25440, NM(660), SITE(28104)))) {
for (Walk t44304(towns2_25449); t44304.next();) { Value t_25457 = t44304.now();
(void)f2741(K2_25440, t_25457);
}
}
double a2_25451 = std::floor(((({ Value t44306 = get(K2_25440, NM(103), SITE(28105)); (num(t44306) - (({ Value t44305 = get(K2_25440, NM(103), SITE(28106)); (num(t44305) - num(get(K2_25440, NM(498), SITE(28107)))); }) * 1.4)); }) - 40.0) / G22_25448)); double b_25452 = std::ceil((num(({ Value t44308 = get(K2_25440, NM(103), SITE(28108)); add(t44308, Value((({ Value t44307 = get(K2_25440, NM(499), SITE(28109)); (num(t44307) - num(get(K2_25440, NM(103), SITE(28110)))); }) * 1.4))); })) / G22_25448));
{ Box* g_25458 = box(Value(a2_25451));
for (bool t44309 = false;; t44309 = true) { if (t44309) { g_25458 = box(g_25458->v); (g_25458->v = Value((num(g_25458->v) + 1.0)));
 } if (!less(g_25458->v, Value(b_25452), 2)) break;
{
double A3_25459 = (num(g_25458->v) * G22_25448); Value j_25460 = ({ const Value t44310 = towns2_25449; ({ const Value t44311[] = {({ const Value t44312[] = {K2_25440, Value(A3_25459), Value((A3_25459 + G22_25448))}; call(G.homeAt_1029, undefined, t44312, uint32_t(3)); })}; invoke(t44310, NM(229), SITE(28111), t44311, uint32_t(1)); }); }); Value t_25461 = element(towns2_25449, j_25460); Value look7_25462 = element(looks_25450, j_25460);
if ((!truthy(t_25461) || !truthy(({ const Value t44313 = K2_25440; ({ const Value t44314[] = {Value((A3_25459 + (G22_25448 / 2.0))), Value(46.0)}; invoke(t44313, NM(598), SITE(28112), t44314, uint32_t(2)); }); })))) {
continue;
}
Value ski_25464 = ({ const Value t44317 = get(({ Value t44315 = get(K2_25440, NM(646), SITE(28113)); element(t44315, get(K2_25440, NM(647), SITE(28114))); }), NM(1628), SITE(28115)); truthy(t44317) ? t44317 : get(({ Value t44316 = get(K2_25440, NM(646), SITE(28116)); element(t44316, get(K2_25440, NM(649), SITE(28117))); }), NM(1628), SITE(28118)); });
double mid6_25465 = Jround(((num(({ Value t44318 = get(t_25461, NM(103), SITE(28119)); add(t44318, get(t_25461, NM(101), SITE(28120))); })) / 2.0) / G22_25448)); bool dense_25466 = equal(look7_25462, TX(2074));
if ((!truthy(ski_25464) && equal(g_25458->v, Value(mid6_25465)))) {
continue;
}
double at19_25468 = (A3_25459 + (dense_25466 ? 0.0 : (3.0 * num(f2750(3.0, sd_25447, g_25458))))); Box* e_25469 = box(Value(0.0));
while ((at19_25468 < ((A3_25459 + G22_25448) - 7.0))) {
{
Value r4_25473 = Value(function(w2751, "r4", 1, {sd_25447, Value(reinterpret_cast<uint64_t>(g_25458), 0), Value(reinterpret_cast<uint64_t>(e_25469), 0)}, 2)); bool big4_25474 = equal(look7_25462, TX(2075)); double w_25475 = ({ double t44321 = ((A3_25459 + G22_25448) - at19_25468); Jmin(t44321, ({ double t44320 = (truthy(ski_25464) ? 10.0 : (big4_25474 ? 14.0 : (dense_25466 ? 7.6 : (equal(look7_25462, TX(2076)) ? 11.5 : 9.0)))); (t44320 + ({ double t44319 = ((big4_25474 && !truthy(ski_25464)) ? 8.0 : 4.6); (t44319 * num(f2751(Value(2.0), sd_25447, g_25458, e_25469))); })); })); }); Value x_25476 = ({ const Value t44322 = K2_25440; ({ const Value t44323[] = {Value(at19_25468), Value(z_25445)}; invoke(t44322, NM(592), SITE(28121), t44323, uint32_t(2)); }); }); Value y_25477 = add(({ const Value t44324 = K2_25440; ({ const Value t44325[] = {({ const Value t44326 = world_25441; ({ const Value t44327[] = {Value((at19_25468 + (w_25475 / 2.0)))}; invoke(t44326, NM(42), SITE(28122), t44327, uint32_t(1)); }); }), Value(z_25445)}; invoke(t44324, NM(593), SITE(28123), t44325, uint32_t(2)); }); }), Value(2.0));
if ((w_25475 < 6.4)) {
break;
}
(e_25469->v = Value((num(e_25469->v) + 1.0)));
double gap3_25478 = (dense_25466 ? (less(f2751(Value(3.0), sd_25447, g_25458, e_25469), Value(0.1), 0) ? 8.0 : 0.0) : (truthy(ski_25464) ? (0.9 + ({ double t44328 = (less(f2751(Value(3.0), sd_25447, g_25458, e_25469), Value(0.16), 0) ? 6.0 : 1.4); (t44328 * num(f2751(Value(4.0), sd_25447, g_25458, e_25469))); })) : (1.6 + (4.0 * num(f2751(Value(4.0), sd_25447, g_25458, e_25469)))))); Value seed2_25479 = add(Value(({ double t44329 = (num(g_25458->v) * 31.0); (t44329 + (num(e_25469->v) * 7.0)); })), sd_25447);
(void)(at19_25468 = (at19_25468 + (w_25475 + gap3_25478)));
if (truthy(({ const bool t44331 = (less(x_25476, add(get(K2_25440, NM(595), SITE(28124)), Value(10.0)), 1) || ({ Value t44330 = add(x_25476, Value(((w_25475 + 4.0) * m3_25446))); less(t44330, Value((num(get(get(K2_25440, NM(476), SITE(28125)), NM(7), SITE(28126))) - 10.0)), 0); })); t44331 ? Value(t44331) : f2748(((at19_25468 - gap3_25478) - (w_25475 / 2.0)), items_25442); }))) {
continue;
}

if (equal(look7_25462, TX(2076))) {
(void)({ const Value t44332[] = {K2_25440, x_25476, y_25477, Value(m3_25446), made(SHAPE(503), {Value(w_25475), seed2_25479, ({ double t44333 = (num(g_25458->v) * 5.0); add(Value(t44333), e_25469->v); }), Value(less(f2751(Value(8.0), sd_25447, g_25458, e_25469), Value(0.3), 0))})}; call(G.engadin_2766, undefined, t44332, uint32_t(5)); });
} else {
if (big4_25474) {
{
(void)f583(K2_25440, x_25476, y_25477, Value(m3_25446), made(SHAPE(86), {Value(w_25475), Value((2.0 + double(i32((num(f2751(Value(1.0), sd_25447, g_25458, e_25469)) * 2.6)) | i32(0.0)))), seed2_25479, Value(({ Value t44334 = f2751(Value(7.0), sd_25447, g_25458, e_25469); less(t44334, Value((truthy(ski_25464) ? 0.88 : 0.8)), 0); })), Value(less(f2751(Value(8.0), sd_25447, g_25458, e_25469), Value(0.6), 0))}));
if (less(f2751(Value(8.0), sd_25447, g_25458, e_25469), Value(0.6), 0)) {
{
Value l_25482 = get(get(G.DIALECT_1412, NM(1526), SITE(28127)), NM(1629), SITE(28128)); Value t2_25483 = element(l_25482, ({ Value t44338 = ({ double t44337 = ({ Value t44336 = ({ double t44335 = (num(g_25458->v) * 6.0); add(Value(t44335), e_25469->v); }); Jmod(num(t44336), num(lengthOf(l_25482, SITE(28129)))); }); add(Value(t44337), lengthOf(l_25482, SITE(28130))); }); Jmod(num(t44338), num(lengthOf(l_25482, SITE(28131)))); }));
(void)({ const Value t44339[] = {K2_25440, f2752(K2_25440, x_25476, y_25477, m3_25446, r4_25473), t2_25483, Value(w_25475), Value(2.5)}; call(G.sign2_2765, undefined, t44339, uint32_t(5)); });
if (truthy(({ const Value t44342 = ski_25464; !truthy(t44342) ? t44342 : ({ const Value t44340 = regex(TX(2077), ""); ({ const Value t44341[] = {t2_25483}; invoke(t44340, NM(72), SITE(28132), t44341, uint32_t(1)); }); }); }))) {
(void)({ const Value t44343[] = {K2_25440, f2752(K2_25440, x_25476, y_25477, m3_25446, r4_25473), Value(w_25475), r4_25473}; call(G.outside3_2739, undefined, t44343, uint32_t(4)); });
}
}
}
if ((less(get(get(K2_25440, NM(207), SITE(28133)), NM(65), SITE(28134)), Value(0.01), 1) && less(get(K2_25440, NM(613), SITE(28135)), Value(0.5), 1))) {
{
Value Q6_25484 = f2752(K2_25440, x_25476, y_25477, m3_25446, r4_25473);
{ double q2_25485 = 0.0;
for (; (q2_25485 <= 14.0); (q2_25485 = (q2_25485 + 1.0))) {
(void)({ const Value t44345 = Q6_25484; ({ const Value t44346[] = {Value(((w_25475 * q2_25485) / 14.0)), Value((3.0 - (0.3 * std::sin((q2_25485 * 1.05))))), Value(1.5), listed({Value(255.0), Value(214.0), Value(130.0)}), Value(0.9), Value(0.5)}; invoke(t44345, NM(133), SITE(28136), t44346, uint32_t(6)); }); });
} }
}
}
}
} else {
if ((equal(look7_25462, TX(25)) && less(f2751(Value(7.0), sd_25447, g_25458, e_25469), Value(0.45), 0))) {
{
Value Q6_25486 = f2752(K2_25440, x_25476, y_25477, m3_25446, r4_25473);
(void)({ const Value t44347 = Q6_25486; ({ const Value t44348[] = {Value(0.6), Value(0.9), Value((w_25475 - 1.2)), Value(5.4), listed({Value(104.0), Value(74.0), Value(54.0)})}; invoke(t44347, NM(476), SITE(28137), t44348, uint32_t(5)); }); });
for (Walk t44349(listed({Value(0.9), Value((w_25475 * 0.5)), Value((w_25475 - 1.2))})); t44349.next();) { Value u_25487 = t44349.now();
{
(void)({ const Value t44350 = Q6_25486; ({ const Value t44351[] = {Value((num(u_25487) - 0.15)), Value(0.0), Value(0.3), Value(0.6), listed({Value(150.0), Value(144.0), Value(134.0)})}; invoke(t44350, NM(476), SITE(28138), t44351, uint32_t(5)); }); });
(void)({ const Value t44352 = Q6_25486; ({ const Value t44353[] = {Value((num(u_25487) - 0.55)), Value(0.6), Value(1.1), Value(0.3), listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t44352, NM(476), SITE(28139), t44353, uint32_t(5)); }); });
}
}
(void)({ const Value t44354 = Q6_25486; ({ const Value t44355[] = {({ const Value t44356 = global(NM(122), SITE(28140)); ({ const Value t44357[] = {made(SHAPE(6), {Value(12.0)}), Value(function(w2753, "", 2, {Value(w_25475)}, 2))}; invoke(t44356, NM(123), SITE(28141), t44357, uint32_t(2)); }); }), ({ const Value t44358 = K2_25440; ({ const Value t44359[] = {G.BLACK3_1158, Value(0.3)}; invoke(t44358, NM(555), SITE(28142), t44359, uint32_t(2)); }); }), Value(0.6)}; invoke(t44354, NM(210), SITE(28143), t44355, uint32_t(3)); }); });
(void)({ const Value t44360 = Q6_25486; ({ const Value t44361[] = {listed({listed({Value(0.0), Value(6.0)}), listed({Value((w_25475 / 2.0)), Value((6.0 + (w_25475 * 0.24)))}), listed({Value(w_25475), Value(6.0)}), listed({Value((w_25475 + 0.7)), Value(6.1)}), listed({Value((w_25475 / 2.0)), Value((6.8 + (w_25475 * 0.24)))}), listed({Value((-0.7)), Value(6.1)})}), ({ const Value t44362 = Q6_25486; ({ const Value t44363[] = {listed({Value(128.0), Value(118.0), Value(108.0)})}; invoke(t44362, NM(565), SITE(28144), t44363, uint32_t(1)); }); })}; invoke(t44360, NM(562), SITE(28145), t44361, uint32_t(2)); }); });
(void)({ const Value t44364 = Q6_25486; ({ const Value t44365[] = {Value((w_25475 * 0.25)), Value(3.0), Value(2.0), Value(1.0), Value((w_25475 * 0.3)), Value(0.0), Value(0.8), Value(0.9), seed2_25479}; invoke(t44364, NM(569), SITE(28146), t44365, uint32_t(9)); }); });
}
} else {
if (equal(look7_25462, TX(2078))) {
(void)f583(K2_25440, x_25476, y_25477, Value(m3_25446), made(SHAPE(504), {Value(w_25475), Value((1.0 + (less(f2751(Value(1.0), sd_25447, g_25458, e_25469), Value(0.5), 0) ? 1.0 : 0.0))), seed2_25479, Value(less(f2751(Value(7.0), sd_25447, g_25458, e_25469), Value(0.6), 0))}));
} else {
(void)f632(K2_25440, x_25476, y_25477, m3_25446, made(SHAPE(505), {(equal(look7_25462, TX(25)) ? TX(732) : look7_25462), Value((w_25475 - (dense_25466 ? 0.0 : 0.2))), Value((dense_25466 ? (3.0 + double(i32((num(f2751(Value(1.0), sd_25447, g_25458, e_25469)) * 2.0)) | i32(0.0))) : (2.0 + double(i32((num(f2751(Value(1.0), sd_25447, g_25458, e_25469)) * 2.0)) | i32(0.0))))), seed2_25479, ({ double t44366 = (num(g_25458->v) * 7.0); add(Value(t44366), e_25469->v); }), ({ Value t44368 = element(made(SHAPE(506), {listed({TX(607), TX(2079), TX(607), TX(606)}), listed({TX(603), TX(2079), TX(604), TX(603)}), listed({TX(603), TX(2079)})}), look7_25462); element(t44368, double(i32(({ Value t44367 = f2751(Value(7.0), sd_25447, g_25458, e_25469); (num(t44367) * (equal(look7_25462, TX(25)) ? 2.0 : 4.0)); })) | i32(0.0))); }), Value(less(f2751(Value(8.0), sd_25447, g_25458, e_25469), Value((dense_25466 ? 0.6 : 0.34)), 0)), Value(0.85), (dense_25466 ? add(Value(1.5), f2751(Value(3.0), sd_25447, g_25458, e_25469)) : Value(0.0))}));
}
}
}
}
if (((gap3_25478 > 3.0) && less(f2751(Value(9.0), sd_25447, g_25458, e_25469), Value(0.7), 0))) {
{
Value Q6_25490 = ({ const Value t44369 = global(NM(50), SITE(28147)); ({ const Value t44370[] = {f2752(K2_25440, x_25476, y_25477, m3_25446, r4_25473), made(SHAPE(507), {K2_25440})}; invoke(t44369, NM(55), SITE(28148), t44370, uint32_t(2)); }); });
if (equal(look7_25462, TX(2074))) {
(void)({ const Value t44371[] = {Q6_25490, Value((w_25475 + (gap3_25478 / 2.0))), Value(0.0), Value(13.0), e_25469->v}; call(G.cypress_2702, undefined, t44371, uint32_t(5)); });
} else {
if ((equal(look7_25462, TX(2076)) || big4_25474)) {
(void)({ const Value t44372 = Q6_25490; ({ const Value t44373[] = {Value((w_25475 + (gap3_25478 / 2.0))), Value(0.0), Value((8.0 + (4.0 * num(f2751(Value(1.0), sd_25447, g_25458, e_25469))))), TX(537), e_25469->v}; invoke(t44372, NM(574), SITE(28149), t44373, uint32_t(5)); }); });
} else {
(void)({ const Value t44374 = Q6_25490; ({ const Value t44375[] = {Value((w_25475 + (gap3_25478 / 2.0))), Value(0.0), Value((6.0 + (4.0 * num(f2751(Value(1.0), sd_25447, g_25458, e_25469))))), TX(225), e_25469->v}; invoke(t44374, NM(574), SITE(28150), t44375, uint32_t(5)); }); });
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
Value w2744(const Call& c) { (void)c;  return Value(f2744(c[0])); }
// function 90142
Value w2788(const Call& c) { (void)c;   const Value K2_25673 = c.fn->held_()[0]; const Value n3_25674 = c.fn->held_()[1]; const Value z_25675 = c.fn->held_()[2]; const Value i0_25676 = c.fn->held_()[3]; const Value N8_25677 = c.fn->held_()[4]; const Value x02_25678 = c.fn->held_()[5]; const Value dx_25679 = c.fn->held_()[6]; const Value SP_25680 = c.fn->held_()[7]; const Value Y_25681 = c.fn->held_()[8];   
return f2789(K2_25673, n3_25674, z_25675, i0_25676, N8_25677, x02_25678, dx_25679, SP_25680, Y_25681);
}
// dumps 91772
Value f2849(Value K2_26185, Value n3_26186, Value z_26187, Value i0_26188, Value N8_26189, Value x02_26190, Value dx_26191) { Globals& G = *now_; 
const Value t45778 = K2_26185; needObject(t45778); Value c2_26192 = get(t45778, NM(186), SITE(29011)); Value css12_26193 = get(t45778, NM(555), SITE(29012)); Value L5_26194 = get(t45778, NM(207), SITE(29013)); Value mixc18_26195 = get(t45778, NM(556), SITE(29014)); Value sd_26196 = get(get(K2_26185, NM(500), SITE(29015)), NM(492), SITE(29016)); double G22_26197 = (num(z_26187) * 1.3); double m3_26198 = ({ Value t45779 = get(K2_26185, NM(116), SITE(29017)); (num(t45779) / num(add(z_26187, get(K2_26185, NM(587), SITE(29018))))); }); Value on14_26199 = ({ const Value t45780[] = {K2_26185, TX(2102)}; call(G.share3_2893, undefined, t45780, uint32_t(2)); });
{ Box* g_26200 = box(Value((std::floor(((num(i0_26188) * num(dx_26191)) / G22_26197)) - 1.0)));
for (bool t45781 = false;; t45781 = true) { if (t45781) { g_26200 = box(g_26200->v); (g_26200->v = Value((num(g_26200->v) + 1.0)));
 } if (!({ Value t45782 = g_26200->v; less(t45782, Value(std::ceil(((num(add(i0_26188, N8_26189)) * num(dx_26191)) / G22_26197))), 2); })) break;
{
double X_26202 = (num(({ Value t45783 = add(g_26200->v, Value(0.3)); add(t45783, Value((0.4 * num(f2850(1.0, sd_26196, g_26200, n3_26186))))); })) * G22_26197);
if ((less(f2850(0.0, sd_26196, g_26200, n3_26186), Value(0.62), 1) || less(({ const Value t45784[] = {Value(X_26202)}; call(on14_26199, undefined, t45784, uint32_t(1)); }), Value(0.9), 0))) {
continue;
}
double w_26203 = (num(z_26187) * (0.24 + (0.2 * num(f2850(2.0, sd_26196, g_26200, n3_26186))))); Value x_26204 = ({ const Value t45785 = K2_26185; ({ const Value t45786[] = {Value(X_26202), z_26187}; invoke(t45785, NM(592), SITE(29019), t45786, uint32_t(2)); }); }); Value y_26205 = ({ const Value t45787 = K2_26185; ({ const Value t45788[] = {({ const Value t45789 = get(K2_26185, NM(104), SITE(29020)); ({ const Value t45790[] = {Value(X_26202), z_26187}; invoke(t45789, NM(81), SITE(29021), t45790, uint32_t(2)); }); }), z_26187}; invoke(t45787, NM(593), SITE(29022), t45788, uint32_t(2)); }); }); double h4_26206 = ({ double t45791 = (less(z_26187, Value(1000.0), 1) ? 66.0 : 34.0); (t45791 * (0.7 + (0.6 * num(f2850(3.0, sd_26196, g_26200, n3_26186))))); }); double k_26207 = 3.0; Value q2_26208 = ({ Value t45792 = listed({listed({Value(190.0), Value(162.0), Value(134.0)}), listed({Value(206.0), Value(184.0), Value(152.0)}), listed({Value(172.0), Value(128.0), Value(104.0)}), listed({Value(184.0), Value(172.0), Value(150.0)})}); element(t45792, double(i32((num(f2850(4.0, sd_26196, g_26200, n3_26186)) * 4.0)) | i32(0.0))); });
if ((({ Value t45793 = add(x_26204, Value((w_26203 * m3_26198))); less(t45793, get(get(K2_26185, NM(476), SITE(29023)), NM(7), SITE(29024)), 0); }) || ({ double t45794 = (num(x_26204) - (w_26203 * m3_26198)); less(Value(t45794), get(K2_26185, NM(595), SITE(29025)), 1); }))) {
continue;
}
{ Box* e_26210 = box(Value(0.0));
for (bool t45795 = false;; t45795 = true) { if (t45795) { e_26210 = box(e_26210->v); (e_26210->v = Value((num(e_26210->v) + 1.0)));
 } if (!less(e_26210->v, Value(k_26207), 0)) break;
{
double a2_26211 = (w_26203 * (1.0 - (0.16 * num(e_26210->v)))); double b0_26212 = ((h4_26206 * num(e_26210->v)) / k_26207); double b1_26213 = ((h4_26206 * num(add(e_26210->v, Value(1.0)))) / k_26207); double s2_26214 = ((b1_26213 - b0_26212) * 1.35);
(void)({ const Value t45796 = c2_26192; invoke(t45796, NM(119), SITE(29026), nullptr, uint32_t(0)); });
for (Walk t45797(listed({listed({Value(((-a2_26211) - (truthy(e_26210->v) ? 0.0 : 60.0))), Value((truthy(e_26210->v) ? b0_26212 : (-60.0)))}), listed({Value((-a2_26211)), Value(b0_26212)}), listed({Value(((-a2_26211) + s2_26214)), Value(b1_26213)}), listed({Value((a2_26211 - s2_26214)), Value(b1_26213)}), listed({Value(a2_26211), Value(b0_26212)}), listed({Value((a2_26211 + (truthy(e_26210->v) ? 0.0 : 60.0))), Value((truthy(e_26210->v) ? b0_26212 : (-60.0)))})})); t45797.next();) { const Value t45798 = listOf(t45797.now()); Value u_26216 = element(t45798, 0.0); Value v_26217 = element(t45798, 1.0);
(void)({ const Value t45799 = c2_26192; ({ const Value t45800[] = {add(x_26204, Value((num(u_26216) * m3_26198))), Value((num(y_26205) - (num(v_26217) * m3_26198)))}; invoke(t45799, NM(276), SITE(29027), t45800, uint32_t(2)); }); });
}
(void)({ const Value t45801 = c2_26192; invoke(t45801, NM(277), SITE(29028), nullptr, uint32_t(0)); });
Value col_26215 = ({ const Value t45802 = K2_26185; ({ const Value t45803[] = {z_26187, ({ const Value t45804 = K2_26185; ({ const Value t45805[] = {({ const Value t45806 = L5_26194; ({ const Value t45807[] = {({ const Value t45808 = q2_26208; ({ const Value t45809[] = {Value(function(w2851, "", 1, {Value(reinterpret_cast<uint64_t>(e_26210), 0)}, 2))}; invoke(t45808, NM(16), SITE(29029), t45809, uint32_t(1)); }); })}; invoke(t45806, NM(193), SITE(29030), t45807, uint32_t(1)); }); }), Value(0.7)}; invoke(t45804, NM(584), SITE(29031), t45805, uint32_t(2)); }); })}; invoke(t45802, NM(372), SITE(29032), t45803, uint32_t(2)); }); });
(void)({ const Value t45811 = ({ const Value t45810[] = {col_26215}; call(css12_26193, undefined, t45810, uint32_t(1)); }); set(c2_26192, NM(27), t45811, SITE(29033)); t45811; });
(void)({ const Value t45812 = c2_26192; invoke(t45812, NM(204), SITE(29034), nullptr, uint32_t(0)); });
(void)({ const Value t45813 = c2_26192; invoke(t45813, NM(119), SITE(29035), nullptr, uint32_t(0)); });
(void)({ const Value t45814 = c2_26192; ({ const Value t45815[] = {add(x_26204, Value((((-a2_26211) + s2_26214) * m3_26198))), Value((num(y_26205) - (b1_26213 * m3_26198)))}; invoke(t45814, NM(326), SITE(29036), t45815, uint32_t(2)); }); });
(void)({ const Value t45816 = c2_26192; ({ const Value t45817[] = {add(x_26204, Value(((a2_26211 - s2_26214) * m3_26198))), Value((num(y_26205) - (b1_26213 * m3_26198)))}; invoke(t45816, NM(276), SITE(29037), t45817, uint32_t(2)); }); });
(void)({ const Value t45820 = ({ const Value t45818[] = {({ const Value t45819[] = {col_26215, get(L5_26194, NM(104), SITE(29038)), Value(0.4)}; call(mixc18_26195, undefined, t45819, uint32_t(3)); }), Value(0.7)}; call(css12_26193, undefined, t45818, uint32_t(2)); }); set(c2_26192, NM(289), t45820, SITE(29039)); t45820; });
(void)({ const double t45821 = 0.8; set(c2_26192, NM(290), Value(t45821), SITE(29040)); t45821; });
(void)({ const Value t45822 = c2_26192; invoke(t45822, NM(291), SITE(29041), nullptr, uint32_t(0)); });
if (((h4_26206 * m3_26198) > 24.0)) {
{
(void)({ const Value t45823 = c2_26192; invoke(t45823, NM(119), SITE(29042), nullptr, uint32_t(0)); });
{ double j_26219 = 0.0;
for (; (j_26219 < 9.0); (j_26219 = (j_26219 + 1.0))) {
{
double u_26220 = (((-a2_26211) + s2_26214) + (((num(({ double t45826 = j_26219; add(Value(t45826), ({ const Value t45825[] = {sd_26196, g_26200->v, Value(j_26219)}; call(G.hash_268, undefined, t45825, uint32_t(3)); })); })) / 9.0) * 2.0) * (a2_26211 - s2_26214)));
(void)({ const Value t45827 = c2_26192; ({ const Value t45828[] = {add(x_26204, Value((u_26220 * m3_26198))), Value((num(y_26205) - (b1_26213 * m3_26198)))}; invoke(t45827, NM(326), SITE(29043), t45828, uint32_t(2)); }); });
(void)({ const Value t45829 = c2_26192; ({ const Value t45830[] = {add(x_26204, Value(((u_26220 + 4.0) * m3_26198))), Value((num(y_26205) - ((b0_26212 + 2.0) * m3_26198)))}; invoke(t45829, NM(276), SITE(29044), t45830, uint32_t(2)); }); });
}
} }
(void)({ const Value t45833 = ({ const Value t45831[] = {({ const Value t45832[] = {col_26215, get(L5_26194, NM(104), SITE(29045)), Value(0.45)}; call(mixc18_26195, undefined, t45832, uint32_t(3)); }), Value(0.3)}; call(css12_26193, undefined, t45831, uint32_t(2)); }); set(c2_26192, NM(289), t45833, SITE(29046)); t45833; });
(void)({ const Value t45834 = c2_26192; invoke(t45834, NM(291), SITE(29047), nullptr, uint32_t(0)); });
}
}
}
} }
}
} }
return undefined;
}
// function 91784
Value w2851(const Call& c) { (void)c;   Box* e_26210 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v_26218 = c[0]; 
return Value((num(v_26218) * (1.0 - (0.05 * num(e_26210->v)))));
}
// r4 92243
Value f2895(double n4_26456, double s2_26446) { Globals& G = *now_; 
return ({ const Value t46412[] = {Value(s2_26446), Value(n4_26456)}; call(G.hash_268, undefined, t46412, uint32_t(2)); });
}
// parapet 93110
Value f2924(Value K2_26688) { Globals& G = *now_; 
if (truthy(({ const bool t46852 = !(equal(get(({ Value t46850 = get(K2_26688, NM(646), SITE(29595)); element(t46850, get(K2_26688, NM(647), SITE(29596))); }), NM(1633), SITE(29597)), TX(2137)) || equal(get(({ Value t46851 = get(K2_26688, NM(646), SITE(29598)); element(t46851, get(K2_26688, NM(649), SITE(29599))); }), NM(1633), SITE(29600)), TX(2137))); t46852 ? Value(t46852) : get(K2_26688, NM(503), SITE(29601)); }))) {
return undefined;
}
const Value t46853 = K2_26688; needObject(t46853); Value c2_26689 = get(t46853, NM(186), SITE(29602)); Value css12_26690 = get(t46853, NM(555), SITE(29603)); Value mixc18_26691 = get(t46853, NM(556), SITE(29604)); Value L5_26692 = get(t46853, NM(207), SITE(29605)); Value world_26693 = get(t46853, NM(500), SITE(29606)); Value sd_26694 = get(world_26693, NM(492), SITE(29607)); double z_26695 = 41.6; double m3_26696 = ({ Value t46854 = get(K2_26688, NM(116), SITE(29608)); (num(t46854) / num(add(Value(z_26695), get(K2_26688, NM(587), SITE(29609))))); }); Value xl_26697 = ({ const Value t46855 = K2_26688; ({ const Value t46856[] = {get(K2_26688, NM(103), SITE(29610)), Value(z_26695)}; invoke(t46855, NM(592), SITE(29611), t46856, uint32_t(2)); }); }); double a2_26698 = (std::floor((({ Value t46857 = get(K2_26688, NM(103), SITE(29612)); (num(t46857) - ((num(xl_26697) - num(get(get(K2_26688, NM(476), SITE(29613)), NM(7), SITE(29614)))) / m3_26696)); }) / 1.6)) - 1.0); double b_26699 = (std::ceil((num(({ Value t46858 = get(K2_26688, NM(103), SITE(29615)); add(t46858, Value(((num(get(K2_26688, NM(595), SITE(29616))) - num(xl_26697)) / m3_26696))); })) / 1.6)) + 1.0); Value on14_26700 = ({ const Value t46859[] = {K2_26688, TX(1972)}; call(G.share4_2959, undefined, t46859, uint32_t(2)); }); Value col_26701 = ({ const Value t46860 = L5_26692; ({ const Value t46861[] = {listed({Value(176.0), Value(160.0), Value(134.0)})}; invoke(t46860, NM(193), SITE(29617), t46861, uint32_t(1)); }); }); Value l_26702 = Value(array());

{ double j_26716 = a2_26698;
for (; (j_26716 <= b_26699); (j_26716 = (j_26716 + 1.0))) {
{
double X_26717 = (j_26716 * 1.6);
if ((((less(({ const Value t46863[] = {sd_26694, Value(X_26717)}; call(G.edge5_2956, undefined, t46863, uint32_t(2)); }), Value(59.0), 1) || less(({ const Value t46864[] = {Value(X_26717)}; call(on14_26700, undefined, t46864, uint32_t(1)); }), Value(0.9), 0)) || !truthy(({ const Value t46865 = K2_26688; ({ const Value t46866[] = {Value(X_26717), Value(20.0)}; invoke(t46865, NM(598), SITE(29618), t46866, uint32_t(2)); }); }))) || less(({ const Value t46867[] = {sd_26694, Value(1760.0), Value(std::floor((X_26717 / 46.0)))}; call(G.hash_268, undefined, t46867, uint32_t(3)); }), Value(0.3), 0))) {
{
(void)f2925(l_26702, c2_26689, css12_26690, mixc18_26691, col_26701, L5_26692, K2_26688, m3_26696, sd_26694);
continue;
}
}
(void)({ const Value t46868 = l_26702; ({ const Value t46869[] = {listed({({ const Value t46870 = K2_26688; ({ const Value t46871[] = {Value(X_26717), Value(z_26695)}; invoke(t46870, NM(592), SITE(29619), t46871, uint32_t(2)); }); }), ({ const Value t46872 = K2_26688; ({ const Value t46873[] = {({ const Value t46874 = world_26693; ({ const Value t46875[] = {Value(X_26717)}; invoke(t46874, NM(42), SITE(29620), t46875, uint32_t(1)); }); }), Value(z_26695)}; invoke(t46872, NM(593), SITE(29621), t46873, uint32_t(2)); }); }), Value(((0.62 + (0.07 * num(({ const Value t46876[] = {sd_26694, Value(1761.0), Value(j_26716)}; call(G.hash_268, undefined, t46876, uint32_t(3)); })))) * m3_26696)), Value(j_26716)})}; invoke(t46868, NM(2), SITE(29622), t46869, uint32_t(1)); }); });
}
} }
(void)f2925(l_26702, c2_26689, css12_26690, mixc18_26691, col_26701, L5_26692, K2_26688, m3_26696, sd_26694);
return undefined;
}
// function 99878
Value w3038(const Call& c) { (void)c;   const Value area6_27494 = c.fn->held_()[0]; const Value P15_27490 = c.fn->held_()[1]; const double m3_27487 = num(c.fn->held_()[2]);  Value l_27499 = c[0]; Value f3_27500 = c[1]; Value t48688 = c[2]; if (t48688.undef()) t48688 = Value(true); Value s2_27501 = t48688; 
Value a2_27502 = Value(1000000000.0); Value b_27503 = Value((-1000000000.0)); Value c2_27504 = Value(1000000000.0); Value d_27505 = Value((-1000000000.0));
if (truthy(s2_27501)) {
for (Walk t48689(l_27499); t48689.next();) { Value p_27506 = t48689.now();
{
if (({ Value t48690 = element(p_27506, 0.0); less(t48690, a2_27502, 0); })) {
(void)(a2_27502 = element(p_27506, 0.0));
}
if (({ Value t48691 = element(p_27506, 0.0); less(t48691, b_27503, 1); })) {
(void)(b_27503 = element(p_27506, 0.0));
}
if (({ Value t48692 = element(p_27506, 1.0); less(t48692, c2_27504, 0); })) {
(void)(c2_27504 = element(p_27506, 1.0));
}
if (({ Value t48693 = element(p_27506, 1.0); less(t48693, d_27505, 1); })) {
(void)(d_27505 = element(p_27506, 1.0));
}
}
}
}
(void)({ const Value t48694 = area6_27494; ({ const Value t48695[] = {P15_27490, l_27499, f3_27500, ({ const Value t48699 = s2_27501; !truthy(t48699) ? t48699 : Value(((({ double t48698 = ({ Value t48696 = b_27503; (num(t48696) - num(a2_27502)); }); Jmax(t48698, ({ Value t48697 = d_27505; (num(t48697) - num(c2_27504)); })); }) * m3_27487) > 8.0)); })}; invoke(t48694, NM(516), SITE(30751), t48695, uint32_t(4)); }); });
return undefined;
}
// function 101091
Value w3093(const Call& c) { (void)c;   const Value stacks2_27847 = c.fn->held_()[0]; const bool isles2_27846 = truthy(c.fn->held_()[1]);  Value q2_27864 = c[0]; 
return ({ const Value t49389 = (truthy(stacks2_27847) ? get(q2_27864, NM(1669), SITE(31177)) : (isles2_27846 ? get(q2_27864, NM(1408), SITE(31178)) : get(q2_27864, NM(1670), SITE(31179)))); truthy(t49389) ? t49389 : Value(0.0); });
}
// terraces 101111
Value f3095(Value K2_27872, Value n3_27873, Value z_27874, Value i0_27875, Value N8_27876, Value x02_27877, Value dx_27878, Value SP_27879, Value Y_27880) { Globals& G = *now_; 
const Value t49391 = K2_27872; needObject(t49391); Value c2_27881 = get(t49391, NM(186), SITE(31180)); Value L5_27882 = get(t49391, NM(207), SITE(31181)); Value css12_27883 = get(t49391, NM(555), SITE(31182)); Value mixc18_27884 = get(t49391, NM(556), SITE(31183)); Value world_27885 = get(t49391, NM(500), SITE(31184)); Value land2_27886 = get(t49391, NM(104), SITE(31185)); Value PY_27887 = get(t49391, NM(593), SITE(31186)); Value tone3_27888 = get(t49391, NM(372), SITE(31187)); Value z2_27889 = ({ Value t49392 = G.ROWS4_3168; element(t49392, add(n3_27873, Value(1.0))); }); double dx2_27890 = ({ double t49393 = (num(get(K2_27872, NM(1589), SITE(31188))) * num(z2_27889)); (t49393 / num(get(K2_27872, NM(116), SITE(31189)))); }); bool tea2_27891 = less(({ Value t49398 = ({ const Value t49395 = get(({ Value t49394 = get(K2_27872, NM(646), SITE(31190)); element(t49394, get(K2_27872, NM(647), SITE(31191))); }), NM(1671), SITE(31192)); truthy(t49395) ? t49395 : Value(0.0); }); add(t49398, ({ const Value t49397 = get(({ Value t49396 = get(K2_27872, NM(646), SITE(31193)); element(t49396, get(K2_27872, NM(649), SITE(31194))); }), NM(1671), SITE(31195)); truthy(t49397) ? t49397 : Value(0.0); })); }), Value(0.0), 1); double h0_27892 = (num(element(G.RISE_3213, z_27874)) * (tea2_27891 ? 0.62 : 1.0)); Value sd_27893 = get(world_27885, NM(492), SITE(31196)); Value d0_27894 = ({ const Value t49399[] = {K2_27872}; call(G.dayOf_3172, undefined, t49399, uint32_t(1)); }); Value G22_27895 = construct(global(NM(679), SITE(31197)), nullptr, uint32_t(0)); const Value t49400 = G.FLD_3216; needObject(t49400); Value H1_27897 = get(t49400, NM(1672), SITE(31198)); Value H22_27898 = get(t49400, NM(1673), SITE(31199)); Value Y2_27899 = get(t49400, NM(1674), SITE(31200)); Value on14_27900 = get(t49400, NM(220), SITE(31201)); Value r0_27901 = get(t49400, NM(1675), SITE(31202)); Value r12_27902 = get(t49400, NM(1676), SITE(31203)); Value g0_27903 = get(t49400, NM(1677), SITE(31204)); Value g1_27904 = get(t49400, NM(1678), SITE(31205)); Value lo_27905 = get(t49400, NM(319), SITE(31206)); Value cap5_27906 = get(t49400, NM(440), SITE(31207)); Value was_27907 = get(t49400, NM(1305), SITE(31208)); Value now4_27908 = get(t49400, NM(219), SITE(31209));
(void)(N8_27876 = Value(({ Value t49401 = N8_27876; Jmin(num(t49401), G.ST_3214); })));
Value keep4_27909 = ({ const Value t49403 = land2_27886; Value t49402 = get(t49403, NM(1679), SITE(31210)); if (!truthy(t49402)) { t49402 = construct(global(NM(679), SITE(31212)), nullptr, uint32_t(0)); set(t49403, NM(1679), t49402, SITE(31211)); } t49402; }); double own9_27910 = ({ Value t49404 = get(K2_27872, NM(1589), SITE(31213)); (num(t49404) / num(get(K2_27872, NM(116), SITE(31214)))); });
Value P15_27911 = ({ const Value t49405 = keep4_27909; ({ const Value t49406[] = {z_27874}; invoke(t49405, NM(75), SITE(31215), t49406, uint32_t(1)); }); });
if (!truthy(P15_27911)) {
(void)({ const Value t49407 = keep4_27909; ({ const Value t49408[] = {z_27874, (P15_27911 = made(SHAPE(463), {Value(0.0), ({ const Value t49409[] = {Value(1024.0)}; construct(global(NM(1403), SITE(31216)), t49409, uint32_t(1)); }), ({ const Value t49410[] = {Value((1024.0 * G.KEPT4_3215))}; construct(global(NM(205), SITE(31217)), t49410, uint32_t(1)); })}))}; invoke(t49407, NM(76), SITE(31218), t49408, uint32_t(2)); }); });
}
if (!equal(get(P15_27911, NM(4), SITE(31219)), Value(own9_27910))) {
{
(void)({ const double t49411 = own9_27910; set(P15_27911, NM(4), Value(t49411), SITE(31220)); t49411; });
(void)({ const Value t49412 = get(P15_27911, NM(806), SITE(31221)); ({ const Value t49413[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t49412, NM(204), SITE(31222), t49413, uint32_t(1)); }); });
}
}
Value V5_27912 = get(P15_27911, NM(296), SITE(31223));
bool any2_27913 = false; double top3_27914 = (-1000000000.0); double low9_27915 = 1000000000.0;
{ double i_27921 = 0.0;
for (; ({ double t49415 = i_27921; less(Value(t49415), N8_27876, 0); }); (i_27921 = (i_27921 + 1.0))) {
{
Value q2_27922 = add(i0_27875, Value(i_27921)); double at19_27923 = double(i32(num(q2_27922)) & i32(1023.0)); double e_27924 = (at19_27923 * G.KEPT4_3215);
if (!equal(element(get(P15_27911, NM(806), SITE(31224)), at19_27923), q2_27922)) {
{
(void)({ const Value t49416 = q2_27922; put(get(P15_27911, NM(806), SITE(31225)), Value(at19_27923), t49416); t49416; });
double X_27928 = (num(q2_27922) * num(dx_27878)); Value here4_27929 = ({ const Value t49417[] = {({ const Value t49418 = world_27885; ({ const Value t49419[] = {Value(((std::floor((num(q2_27922) / 6.0)) * 6.0) * num(dx_27878))), Value(function(w3098, "", 1, {}, 2))}; invoke(t49418, NM(267), SITE(31226), t49419, uint32_t(2)); }); }), Value(0.4), Value(0.95)}; call(G.ease_267, undefined, t49417, uint32_t(3)); }); double k_27930 = Jmod((Jmod(num(q2_27922), 24.0) + 24.0), 24.0);
(void)({ const Value t49420 = here4_27929; put(V5_27912, Value(e_27924), t49420); t49420; });
if (truthy(here4_27929)) {
{
(void)({ const Value t49426 = ({ const Value t49421[] = {({ const Value t49422 = world_27885; ({ const Value t49423[] = {Value(((num(q2_27922) - k_27930) * num(dx_27878)))}; invoke(t49422, NM(42), SITE(31227), t49423, uint32_t(1)); }); }), ({ const Value t49424 = world_27885; ({ const Value t49425[] = {Value((((num(q2_27922) - k_27930) + 24.0) * num(dx_27878)))}; invoke(t49424, NM(42), SITE(31228), t49425, uint32_t(1)); }); }), Value((k_27930 / 24.0))}; call(G.mix3_265, undefined, t49421, uint32_t(3)); }); put(V5_27912, Value((e_27924 + 1.0)), t49426); t49426; });
(void)({ const Value t49430 = ({ const Value t49427[] = {add(({ const Value t49428[] = {sd_27893, Value(1950.0), Value(({ double t49429 = (X_27928 / num(add(Value(700.0), z_27874))); (t49429 + (num(n3_27873) * 1.7)); }))}; call(G.noise_269, undefined, t49428, uint32_t(3)); }), Value((tea2_27891 ? 0.62 : 0.42))), Value((-0.06)), Value(0.5)}; call(G.ease_267, undefined, t49427, uint32_t(3)); }); put(V5_27912, Value((e_27924 + 2.0)), t49430); t49430; });
double a2_27932 = ({ double t49431 = (num(q2_27922) / 36.0); (t49431 + (num(n3_27873) * 7.0)); }); double b_27933 = ({ double t49432 = (num(q2_27922) / 27.0); (t49432 + (num(n3_27873) * 5.0)); }); double lean6_27934 = (1.7 * num(({ const Value t49433[] = {sd_27893, Value(1958.0), Value(({ double t49434 = (num(q2_27922) / 90.0); (t49434 + (num(n3_27873) * 3.0)); }))}; call(G.noise_269, undefined, t49433, uint32_t(3)); })));
(void)({ const double t49438 = ({ double t49437 = (1.5 * num(({ const Value t49435[] = {sd_27893, Value(1951.0), Value(a2_27932)}; call(G.noise_269, undefined, t49435, uint32_t(3)); }))); (t49437 + (0.3 * num(({ const Value t49436[] = {sd_27893, Value(1952.0), Value((num(q2_27922) / 9.0))}; call(G.noise_269, undefined, t49436, uint32_t(3)); })))); }); put(V5_27912, Value((e_27924 + 3.0)), Value(t49438)); t49438; });
(void)({ const double t49442 = ({ double t49441 = (1.5 * num(({ const Value t49439[] = {sd_27893, Value(1951.0), Value((a2_27932 + 0.5))}; call(G.noise_269, undefined, t49439, uint32_t(3)); }))); (t49441 + (0.3 * num(({ const Value t49440[] = {sd_27893, Value(1952.0), Value(((num(q2_27922) / 9.0) + 0.8))}; call(G.noise_269, undefined, t49440, uint32_t(3)); })))); }); put(V5_27912, Value((e_27924 + 4.0)), Value(t49442)); t49442; });
(void)({ const Value t49444 = ({ const Value t49443[] = {sd_27893, Value(1954.0), Value(b_27933)}; call(G.noise_269, undefined, t49443, uint32_t(3)); }); put(V5_27912, Value((e_27924 + 5.0)), t49444); t49444; });
(void)({ const Value t49446 = ({ const Value t49445[] = {sd_27893, Value(1954.0), Value((b_27933 + lean6_27934))}; call(G.noise_269, undefined, t49445, uint32_t(3)); }); put(V5_27912, Value((e_27924 + 6.0)), t49446); t49446; });
(void)({ const double t49448 = (0.84 + (0.16 * num(({ const Value t49447[] = {sd_27893, Value(1959.0), Value((num(q2_27922) / 15.0))}; call(G.noise_269, undefined, t49447, uint32_t(3)); })))); put(V5_27912, Value((e_27924 + 7.0)), Value(t49448)); t49448; });
}
}
}
}
(void)({ const double t49449 = 0.0; put(on14_27900, Value(i_27921), Value(t49449)); t49449; });
if (!(({ Value t49450 = element(V5_27912, e_27924); (num(t49450) * num(element(V5_27912, (e_27924 + 2.0)))); }) > 0.0)) {
continue;
}
Value here3_27925 = element(V5_27912, e_27924); Value x_27926 = add(x02_27877, Value((i_27921 * num(SP_27879))));
(void)({ double t49455 = i_27921; ({ const Value t49454 = ({ Value t49453 = get(element(get(land2_27886, NM(855), SITE(31229)), n3_27873), NM(140), SITE(31230)); element(t49453, ({ const Value t49451 = land2_27886; ({ const Value t49452[] = {n3_27873, get(K2_27872, NM(116), SITE(31231)), q2_27922}; invoke(t49451, NM(1494), SITE(31232), t49452, uint32_t(3)); }); })); }); put(H1_27897, Value(t49455), t49454); t49454; }); });
(void)({ double t49464 = i_27921; ({ const Value t49463 = ({ const Value t49456 = land2_27886; ({ const Value t49457[] = {add(n3_27873, Value(1.0)), get(K2_27872, NM(116), SITE(31233)), Value((num(({ Value t49462 = get(K2_27872, NM(103), SITE(31234)); add(t49462, Value(({ double t49461 = ({ double t49460 = (num(x_27926) - num(({ const Value t49458 = K2_27872; ({ const Value t49459[] = {get(K2_27872, NM(103), SITE(31235)), z2_27889}; invoke(t49458, NM(592), SITE(31236), t49459, uint32_t(2)); }); }))); (t49460 * num(add(z2_27889, get(K2_27872, NM(587), SITE(31237))))); }); (t49461 / num(get(K2_27872, NM(116), SITE(31238)))); }))); })) / dx2_27890))}; invoke(t49456, NM(1492), SITE(31239), t49457, uint32_t(3)); }); }); put(H22_27898, Value(t49464), t49463); t49463; }); });
(void)({ double t49467 = i_27921; ({ const Value t49466 = ({ const Value t49465[] = {element(H22_27898, i_27921), z2_27889}; call(PY_27887, undefined, t49465, uint32_t(2)); }); put(Y2_27899, Value(t49467), t49466); t49466; }); });
(void)({ double t49469 = i_27921; ({ const Value t49468 = element(V5_27912, (e_27924 + 1.0)); put(lo_27905, Value(t49469), t49468); t49468; }); });
double up6_27927 = ({ Value t49470 = element(H1_27897, i_27921); (num(t49470) - num(element(H22_27898, i_27921))); });
if (((up6_27927 > 0.0) && ({ Value t49471 = element(Y2_27899, i_27921); less(t49471, add(element(Y_27880, i_27921), Value(2.0)), 1); }))) {
(void)({ double t49478 = i_27921; ({ const double t49477 = ({ double t49476 = ({ Value t49475 = ({ const Value t49472[] = {Value(({ Value t49473 = element(H1_27897, i_27921); (num(t49473) - num(element(lo_27905, i_27921))); })), Value((2.6 * h0_27892)), Value((4.6 * h0_27892))}; call(G.ease_267, undefined, t49472, uint32_t(3)); }); Jmin(Jmin(num(here3_27925), num(t49475)), num(({ const Value t49474[] = {Value((up6_27927 / (num(z_27874) - num(z2_27889)))), Value(0.05), Value(0.11)}; call(G.ease_267, undefined, t49474, uint32_t(3)); }))); }); (t49476 * num(element(V5_27912, (e_27924 + 2.0)))); }); put(on14_27900, Value(t49478), Value(t49477)); t49477; }); });
}
if (!less(element(on14_27900, i_27921), Value(0.0), 1)) {
continue;
}
(void)(any2_27913 = true);
(void)(top3_27914 = ({ double t49479 = top3_27914; Jmax(t49479, num(element(H1_27897, i_27921))); }));
(void)(low9_27915 = ({ double t49480 = low9_27915; Jmin(t49480, num(element(H22_27898, i_27921))); }));
(void)({ double t49482 = i_27921; ({ const Value t49481 = element(V5_27912, (e_27924 + 3.0)); put(r0_27901, Value(t49482), t49481); t49481; }); });
(void)({ double t49484 = i_27921; ({ const Value t49483 = element(V5_27912, (e_27924 + 4.0)); put(r12_27902, Value(t49484), t49483); t49483; }); });
(void)({ double t49486 = i_27921; ({ const Value t49485 = element(V5_27912, (e_27924 + 5.0)); put(g0_27903, Value(t49486), t49485); t49485; }); });
(void)({ double t49488 = i_27921; ({ const Value t49487 = element(V5_27912, (e_27924 + 6.0)); put(g1_27904, Value(t49488), t49487); t49487; }); });
(void)({ double t49490 = i_27921; ({ const Value t49489 = (tea2_27891 ? Value(9.0) : element(V5_27912, (e_27924 + 7.0))); put(cap5_27906, Value(t49490), t49489); t49489; }); });
}
} }
if (!any2_27913) {
return undefined;
}
double j0_27916 = (std::floor((low9_27915 / h0_27892)) - 2.0); double j1_27917 = Jmin((std::ceil((top3_27914 / h0_27892)) + 2.0), (j0_27916 + 94.0));
if (((!tea2_27891 && less(z_27874, Value(200.0), 1)) && less(z_27874, Value(3000.0), 0))) {
{
(void)({ const Value t49491 = c2_27881; invoke(t49491, NM(119), SITE(31240), nullptr, uint32_t(0)); });
bool pen7_27935 = false;
Value foot8_27936 = Value(array());
{ double i_27937 = 0.0;
for (; ({ double t49493 = i_27937; less(Value(t49493), N8_27876, 2); }); (i_27937 = (i_27937 + 1.0))) {
{
double a2_27938 = ((({ double t49495 = i_27937; less(Value(t49495), N8_27876, 0); }) && less(element(on14_27900, i_27937), Value(0.3), 1)) ? ({ Value t49494 = element(H1_27897, i_27937); (num(t49494) - num(element(lo_27905, i_27937))); }) : 0.0); double h4_27939 = ((a2_27938 > 0.0) ? ({ double t49499 = ({ double t49498 = ({ double t49497 = ((1.0 - Jmin(1.0, num(element(cap5_27906, i_27937)))) * a2_27938); (t49497 * num(({ const Value t49496[] = {element(on14_27900, i_27937), Value(0.3), Value(0.9)}; call(G.ease_267, undefined, t49496, uint32_t(3)); }))); }); (t49498 * num(get(K2_27872, NM(116), SITE(31241)))); }); (t49499 / num(add(z_27874, get(K2_27872, NM(587), SITE(31242))))); }) : 0.0); Value q2_27940 = add(i0_27875, Value(i_27937)); Value x_27941 = add(x02_27877, Value((i_27937 * num(SP_27879))));
if ((h4_27939 > 0.8)) {
{
if (!pen7_27935) {
(void)({ const Value t49500 = c2_27881; ({ const Value t49501[] = {Value((num(x_27941) - num(SP_27879))), element(Y_27880, Jmax(0.0, (i_27937 - 1.0)))}; invoke(t49500, NM(326), SITE(31243), t49501, uint32_t(2)); }); });
} else {
{
Value t_27942 = ({ const Value t49502[] = {sd_27893, Value(1963.0), q2_27940}; call(G.hash_268, undefined, t49502, uint32_t(3)); });
(void)({ const Value t49503 = c2_27881; ({ const Value t49504[] = {Value((num(x_27941) - (num(SP_27879) * (0.25 + (0.5 * num(({ const Value t49505[] = {sd_27893, Value(1962.0), q2_27940}; call(G.hash_268, undefined, t49505, uint32_t(3)); }))))))), Value(({ double t49507 = (num(({ Value t49506 = element(Y_27880, i_27937); add(t49506, element(Y_27880, (i_27937 - 1.0))); })) / 2.0); (t49507 - (less(t_27942, Value(0.4), 0) ? 0.2 : (0.6 + (6.0 * Jpow((num(t_27942) - 0.4), 1.5))))); }))}; invoke(t49503, NM(276), SITE(31244), t49504, uint32_t(2)); }); });
}
}
(void)({ const Value t49508 = c2_27881; ({ const Value t49509[] = {x_27941, Value(({ Value t49511 = element(Y_27880, i_27937); (num(t49511) - (0.9 * num(({ const Value t49510[] = {sd_27893, Value(1964.0), q2_27940}; call(G.hash_268, undefined, t49510, uint32_t(3)); })))); }))}; invoke(t49508, NM(276), SITE(31245), t49509, uint32_t(2)); }); });
(void)({ const Value t49512 = foot8_27936; ({ const Value t49513[] = {listed({x_27941, Value(({ Value t49516 = ({ Value t49515 = element(Y_27880, i_27937); add(t49515, Value((h4_27939 * (0.85 + (0.3 * num(({ const Value t49514[] = {sd_27893, Value(1965.0), q2_27940}; call(G.hash_268, undefined, t49514, uint32_t(3)); }))))))); }); Jmin(num(t49516), num(element(Y2_27899, i_27937))); }))})}; invoke(t49512, NM(2), SITE(31246), t49513, uint32_t(1)); }); });
(void)(pen7_27935 = true);
}
} else {
if (pen7_27935) {
{
(void)({ const Value t49517 = c2_27881; ({ const Value t49518[] = {Value(Jmin(num(x_27941), num(add(x02_27877, Value(((num(N8_27876) - 1.0) * num(SP_27879))))))), element(Y_27880, ({ double t49519 = i_27937; Jmin(t49519, (num(N8_27876) - 1.0)); }))}; invoke(t49517, NM(276), SITE(31247), t49518, uint32_t(2)); }); });
{ double e_27943 = (num(lengthOf(foot8_27936, SITE(31248))) - 1.0);
for (; (e_27943 >= 0.0); (e_27943 = (e_27943 - 1.0))) {
(void)({ const Value t49521 = c2_27881; ({ const Value t49522[] = {element(element(foot8_27936, e_27943), 0.0), element(element(foot8_27936, e_27943), 1.0)}; invoke(t49521, NM(276), SITE(31249), t49522, uint32_t(2)); }); });
} }
(void)({ const Value t49523 = c2_27881; invoke(t49523, NM(277), SITE(31250), nullptr, uint32_t(0)); });
(void)({ const double t49524 = 0.0; set(foot8_27936, NM(82), Value(t49524), SITE(31251)); t49524; });
(void)(pen7_27935 = false);
}
}
}
}
} }
(void)({ const Value t49529 = ({ const Value t49525[] = {({ const Value t49526[] = {z_27874, ({ const Value t49527 = L5_27882; ({ const Value t49528[] = {listed({Value(60.0), Value(84.0), Value(50.0)})}; invoke(t49527, NM(193), SITE(31252), t49528, uint32_t(1)); }); })}; call(tone3_27888, undefined, t49526, uint32_t(2)); }), Value(0.9)}; call(css12_27883, undefined, t49525, uint32_t(2)); }); set(c2_27881, NM(27), t49529, SITE(31253)); t49529; });
(void)({ const Value t49530 = c2_27881; invoke(t49530, NM(204), SITE(31254), nullptr, uint32_t(0)); });
}
}
{ Box* j_27944 = box(Value(j0_27916));
for (bool t49531 = false;; t49531 = true) { if (t49531) { j_27944 = box(j_27944->v); (j_27944->v = Value((num(j_27944->v) + 1.0)));
 } if (!less(j_27944->v, Value(j1_27917), 2)) break;
{
double v0_27946 = num(({ Value t49532 = j_27944->v; add(t49532, Value((0.42 * (num(f3099(1957.0, sd_27893, j_27944)) - 0.5)))); })); double thin4_27947 = (truthy(Jmod(num(j_27944->v), 3.0)) ? (1.9 + (2.4 * num(f3099(1953.0, sd_27893, j_27944)))) : (1.3 + (0.8 * num(f3099(1953.0, sd_27893, j_27944))))); double past_27948 = (less(f3099(1960.0, sd_27893, j_27944), Value(0.42), 0) ? (-1.0) : (0.02 + (0.3 * Jpow(num(f3099(1961.0, sd_27893, j_27944)), 2.0)))); double patchy_27949 = (0.68 * num(({ const Value t49533[] = {Value(({ double t49535 = (0.5 + (0.75 * num(({ const Value t49534[] = {sd_27893, Value(1955.0), add(Value((num(j_27944->v) / 7.0)), z_27874)}; call(G.noise_269, undefined, t49534, uint32_t(3)); })))); (t49535 + (0.5 * (num(f3099(1955.0, sd_27893, j_27944)) - 0.5))); }))}; call(G.clamp4_264, undefined, t49533, uint32_t(1)); }))); double tk_27950 = (0.36 + (0.2 * num(f3099(1962.0, sd_27893, j_27944)))); Value run9_27951 = Value(array()); double long4_27952 = ({ double t49537 = ((num(z_27874) * 0.5) + 70.0); (t49537 * (0.7 + (0.6 * num(({ const Value t49536[] = {sd_27893, Value(1966.0), Value(double(i32(num(j_27944->v)) >> (u32(2.0) & 31)))}; call(G.hash_268, undefined, t49536, uint32_t(3)); }))))); }); Value part3_27953 = ({ Value t49539 = ({ const Value t49538[] = {sd_27893, Value(1967.0), Value(double(i32(num(j_27944->v)) >> (u32(2.0) & 31)))}; call(G.hash_268, undefined, t49538, uint32_t(3)); }); add(t49539, Value((0.35 * num(f3099(1968.0, sd_27893, j_27944))))); });
Box* cell3_27954 = box(Value(NAN));

{ double i_27960 = 0.0;
for (; ({ double t49541 = i_27960; less(Value(t49541), N8_27876, 0); }); (i_27960 = (i_27960 + 1.0))) {
{
(void)({ const double t49542 = NAN; put(now4_27908, Value(i_27960), Value(t49542)); t49542; });
if (((!less(element(on14_27900, i_27960), Value(0.0), 1) || less(Value((v0_27946 * h0_27892)), add(element(H1_27897, i_27960), Value((3.0 * h0_27892))), 1)) || ((v0_27946 * h0_27892) < ({ double t49544 = (num(element(H22_27898, i_27960)) - (4.0 * h0_27892)); (t49544 - (0.1 * ({ Value t49543 = element(H1_27897, i_27960); (num(t49543) - num(element(lo_27905, i_27960))); }))); })))) {
{
if (truthy(lengthOf(run9_27951, SITE(31255)))) {
(void)f3100(run9_27951, i0_27875, dx_27878, sd_27893, j_27944, cell3_27954, d0_27894, G22_27895, tk_27950, tea2_27891, world_27885);
}
continue;
}
}
double a2_27961 = ({ Value t49545 = element(H1_27897, i_27960); (num(t49545) - num(element(lo_27905, i_27960))); }); Value u0_27962 = ({ const Value t49546[] = {Value((((v0_27946 * h0_27892) - num(element(lo_27905, i_27960))) / a2_27961))}; call(G.clamp4_264, undefined, t49546, uint32_t(1)); }); Value gg_27963 = ({ const Value t49547[] = {element(g0_27903, i_27960), element(g1_27904, i_27960), u0_27962}; call(G.mix3_265, undefined, t49547, uint32_t(3)); }); double ag_27964 = std::fabs(num(gg_27963));
double v_27965 = (num(add(add(Value(v0_27946), ({ const Value t49548[] = {element(r0_27901, i_27960), element(r12_27902, i_27960), u0_27962}; call(G.mix3_265, undefined, t49548, uint32_t(3)); })), Value(((ag_27964 < 0.5) ? (0.8 * Jpow((1.0 - ((ag_27964 * ag_27964) * 4.0)), 2.0)) : 0.0)))) * h0_27892);
double u_27966 = (({ double t49549 = v_27965; (t49549 - num(element(lo_27905, i_27960))); }) / a2_27961);
if ((u_27966 > 0.0)) {
(void)(v_27965 = (v_27965 + (((0.34 * u_27966) * a2_27961) * (1.0 - u_27966))));
}
double up6_27967 = ({ Value t49550 = element(H1_27897, i_27960); (num(t49550) - num(element(H22_27898, i_27960))); }); Value y_27968 = ({ double t49554 = i_27960; ({ const Value t49553 = ({ const Value t49551[] = {element(Y2_27899, i_27960), element(Y_27880, i_27960), Value((({ double t49552 = v_27965; (t49552 - num(element(H22_27898, i_27960))); }) / up6_27967))}; call(G.mix3_265, undefined, t49551, uint32_t(3)); }); put(now4_27908, Value(t49554), t49553); t49553; }); }); double gap3_27969 = (num(element(was_27907, i_27960)) - num(y_27968));
if ((((equal(j_27944->v, Value(j0_27916)) || !(gap3_27969 > thin4_27947)) || ({ double t49555 = v_27965; less(Value(t49555), element(H22_27898, i_27960), 2); })) || ({ double t49556 = v_27965; less(Value(t49556), element(H1_27897, i_27960), 3); }))) {
{
if (truthy(lengthOf(run9_27951, SITE(31256)))) {
(void)f3100(run9_27951, i0_27875, dx_27878, sd_27893, j_27944, cell3_27954, d0_27894, G22_27895, tk_27950, tea2_27891, world_27885);
}
continue;
}
}
double full_27970 = ({ double t49559 = (({ double t49557 = v_27965; (t49557 - num(element(H22_27898, i_27960))); }) / (0.35 * h0_27892)); double t49560 = (({ Value t49558 = element(H1_27897, i_27960); (num(t49558) - v_27965); }) / (0.2 * h0_27892)); double t49561 = ((num(element(on14_27900, i_27960)) - patchy_27949) / 0.3); Jmin(Jmin(Jmin(Jmin(Jmin(Jmin(Jmin(1.0, ((gap3_27969 - thin4_27947) / 1.4)), t49559), t49560), (up6_27967 - 1.0)), t49561), ((ag_27964 - past_27948) / 0.06)), ((num(element(cap5_27906, i_27960)) - u_27966) / 0.05)); });
if ((full_27970 < 0.03)) {
{
if (truthy(lengthOf(run9_27951, SITE(31257)))) {
(void)f3100(run9_27951, i0_27875, dx_27878, sd_27893, j_27944, cell3_27954, d0_27894, G22_27895, tk_27950, tea2_27891, world_27885);
}
continue;
}
}
double C7_27971 = std::floor(num(add(Value(((num(add(i0_27875, Value(i_27960))) * num(dx_27878)) / long4_27952)), part3_27953))); Value p_27972 = listed({add(x02_27877, Value((i_27960 * num(SP_27879)))), y_27968, Value(i_27960), Value((Jmin(gap3_27969, 15.0) * full_27970))});
if (truthy(({ const Value t49562 = lengthOf(run9_27951, SITE(31258)); !truthy(t49562) ? t49562 : Value(!equal(Value(C7_27971), cell3_27954->v)); }))) {
{
(void)({ const Value t49563 = run9_27951; ({ const Value t49564[] = {p_27972}; invoke(t49563, NM(2), SITE(31259), t49564, uint32_t(1)); }); });
(void)f3100(run9_27951, i0_27875, dx_27878, sd_27893, j_27944, cell3_27954, d0_27894, G22_27895, tk_27950, tea2_27891, world_27885);
}
}
(void)(cell3_27954->v = Value(C7_27971));
(void)({ const Value t49565 = run9_27951; ({ const Value t49566[] = {p_27972}; invoke(t49565, NM(2), SITE(31260), t49566, uint32_t(1)); }); });
}
} }
(void)f3100(run9_27951, i0_27875, dx_27878, sd_27893, j_27944, cell3_27954, d0_27894, G22_27895, tk_27950, tea2_27891, world_27885);
(void)({ const Value t49567 = was_27907; ({ const Value t49568[] = {({ const Value t49569 = now4_27908; ({ const Value t49570[] = {Value(0.0), N8_27876}; invoke(t49569, NM(237), SITE(31261), t49570, uint32_t(2)); }); })}; invoke(t49567, NM(76), SITE(31262), t49568, uint32_t(1)); }); });
}
} }

for (Walk t49571(G22_27895); t49571.next();) { const Value t49572 = listOf(t49571.now()); Value k_27983 = element(t49572, 0.0); Value l_27984 = element(t49572, 1.0);
{
bool bushy_27985 = (equal(k_27983, TX(1289)) || equal(k_27983, TX(1617)));
(void)f3101(l_27984, (bushy_27985 ? 0.8 : 0.9), (-0.95), c2_27881);
(void)({ const Value t49578 = ({ const Value t49573[] = {({ const Value t49574[] = {z_27874, ({ const Value t49575[] = {({ const Value t49576 = L5_27882; ({ const Value t49577[] = {(bushy_27985 ? listed({Value(61.0), Value(75.0), Value(46.0)}) : listed({Value(84.0), Value(86.0), Value(52.0)}))}; invoke(t49576, NM(193), SITE(31263), t49577, uint32_t(1)); }); }), get(L5_27882, NM(104), SITE(31264)), Value(0.22)}; call(mixc18_27884, undefined, t49575, uint32_t(3)); })}; call(tone3_27888, undefined, t49574, uint32_t(2)); }), Value(0.88)}; call(css12_27883, undefined, t49573, uint32_t(2)); }); set(c2_27881, NM(27), t49578, SITE(31265)); t49578; });
(void)({ const Value t49579 = c2_27881; invoke(t49579, NM(204), SITE(31266), nullptr, uint32_t(0)); });
(void)f3101(l_27984, 0.0, (bushy_27985 ? 1.5 : 1.0), c2_27881);
(void)({ const Value t49585 = ((equal(k_27983, TX(496)) || equal(k_27983, TX(50))) ? ({ const Value t49580[] = {K2_27872}; call(G.sheen_3208, undefined, t49580, uint32_t(1)); }) : ({ const Value t49581[] = {({ const Value t49582[] = {z_27874, ({ const Value t49583 = L5_27882; ({ const Value t49584[] = {(equal(k_27983, TX(1289)) ? listed({Value(121.0), Value(145.0), Value(82.0)}) : (equal(k_27983, TX(1617)) ? listed({Value(134.0), Value(159.0), Value(94.0)}) : (equal(k_27983, TX(57)) ? listed({Value(133.0), Value(156.0), Value(92.0)}) : (equal(k_27983, TX(2180)) ? listed({Value(204.0), Value(170.0), Value(78.0)}) : listed({Value(145.0), Value(144.0), Value(98.0)})))))}; invoke(t49583, NM(193), SITE(31267), t49584, uint32_t(1)); }); })}; call(tone3_27888, undefined, t49582, uint32_t(2)); })}; call(css12_27883, undefined, t49581, uint32_t(1)); })); set(c2_27881, NM(27), t49585, SITE(31268)); t49585; });
(void)({ const Value t49586 = c2_27881; invoke(t49586, NM(204), SITE(31269), nullptr, uint32_t(0)); });
if (equal(k_27983, TX(50))) {
{
(void)({ const Value t49591 = ({ const Value t49587[] = {({ const Value t49588[] = {z_27874, ({ const Value t49589 = L5_27882; ({ const Value t49590[] = {listed({Value(126.0), Value(149.0), Value(88.0)})}; invoke(t49589, NM(193), SITE(31270), t49590, uint32_t(1)); }); })}; call(tone3_27888, undefined, t49588, uint32_t(2)); }), Value(0.4)}; call(css12_27883, undefined, t49587, uint32_t(2)); }); set(c2_27881, NM(27), t49591, SITE(31271)); t49591; });
(void)({ const Value t49592 = c2_27881; invoke(t49592, NM(204), SITE(31272), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t49593 = c2_27881; invoke(t49593, NM(119), SITE(31273), nullptr, uint32_t(0)); });
for (Walk t49594(({ const Value t49595 = G22_27895; invoke(t49595, NM(1411), SITE(31274), nullptr, uint32_t(0)); })); t49594.next();) { Value l_27986 = t49594.now();
for (Walk t49596(l_27986); t49596.next();) { const Value t49597 = listOf(t49596.now()); Value tk_27987 = element(t49597, 0.0); Value q2_27988 = element(t49597, 1.0);
{
bool pen7_27989 = false;
for (Walk t49598(q2_27988); t49598.next();) { Value p_27990 = t49598.now();
{
if (less(element(p_27990, 3.0), Value(1.6), 0)) {
{
(void)(pen7_27989 = false);
continue;
}
}
(void)({ const Value t49599 = c2_27881; const Value t49600 = element(t49599, (pen7_27989 ? TX(257) : TX(258))); ({ const Value t49601[] = {element(p_27990, 0.0), ({ Value t49602 = element(p_27990, 1.0); add(t49602, Value((num(element(p_27990, 3.0)) * num(tk_27987)))); })}; call(t49600, t49599, t49601, uint32_t(2)); }); });
(void)(pen7_27989 = true);
}
}
}
}
}
(void)({ const Value t49607 = ({ const Value t49603[] = {({ const Value t49604[] = {get(K2_27872, NM(49), SITE(31275)), get(L5_27882, NM(579), SITE(31276)), Value((num(({ const Value t49605 = K2_27872; ({ const Value t49606[] = {z_27874}; invoke(t49605, NM(589), SITE(31277), t49606, uint32_t(1)); }); })) * 0.8))}; call(mixc18_27884, undefined, t49604, uint32_t(3)); }), Value(0.34)}; call(css12_27883, undefined, t49603, uint32_t(2)); }); set(c2_27881, NM(289), t49607, SITE(31278)); t49607; });
(void)({ const double t49608 = 0.7; set(c2_27881, NM(290), Value(t49608), SITE(31279)); t49608; });
(void)({ const Value t49609 = c2_27881; invoke(t49609, NM(291), SITE(31280), nullptr, uint32_t(0)); });
return undefined;
}
// mist2 101404
Value f3118(Value K2_28108, Value n3_28109, Value z_28110, Value i0_28111, Value N8_28112, Value x02_28113, Value dx_28114, Value SP_28115, Value Y_28116, bool high4_28117) { Globals& G = *now_; 
const Value t49919 = K2_28108; needObject(t49919); Value c2_28118 = get(t49919, NM(186), SITE(31477)); Value L5_28119 = get(t49919, NM(207), SITE(31478)); Value css12_28120 = get(t49919, NM(555), SITE(31479)); Value mixc18_28121 = get(t49919, NM(556), SITE(31480)); Value here3_28122 = get(t49919, NM(501), SITE(31481)); double t_28123 = Jmod((Jmod(num(get(get(K2_28108, NM(268), SITE(31482)), NM(174), SITE(31483))), 24.0) + 24.0), 24.0); double dawn_28124 = ({ Value t49922 = ({ const Value t49920[] = {Value(t_28123), Value(3.5), Value(5.6)}; call(G.ease_267, undefined, t49920, uint32_t(3)); }); (num(t49922) * (1.0 - num(({ const Value t49921[] = {Value(t_28123), Value(7.4), Value(10.0)}; call(G.ease_267, undefined, t49921, uint32_t(3)); })))); }); Value sd_28125 = get(get(K2_28108, NM(500), SITE(31484)), NM(492), SITE(31485)); double G22_28126 = (num(z_28110) * (high4_28117 ? 0.75 : 0.55)); double T6_28127 = (num(get(K2_28108, NM(502), SITE(31486))) * (high4_28117 ? 3.0 : 0.8)); Value col_28128 = ({ const Value t49923[] = {({ const Value t49924[] = {get(L5_28119, NM(579), SITE(31487)), ({ const Value t49925[] = {get(L5_28119, NM(49), SITE(31488)), G.WHITE14_3164, Value((0.8 * num(get(L5_28119, NM(576), SITE(31489)))))}; call(mixc18_28121, undefined, t49925, uint32_t(3)); }), Value((0.28 + (0.22 * num(get(L5_28119, NM(576), SITE(31490))))))}; call(mixc18_28121, undefined, t49924, uint32_t(3)); }), Value(1.0)}; call(css12_28120, undefined, t49923, uint32_t(2)); });
(void)({ const Value t49926 = col_28128; set(c2_28118, NM(27), t49926, SITE(31491)); t49926; });
(void)({ const Value t49927 = c2_28118; invoke(t49927, NM(35), SITE(31492), nullptr, uint32_t(0)); });
{ Box* i_28129 = box(Value((std::floor((((num(i0_28111) * num(dx_28114)) - T6_28127) / G22_28126)) - 1.0)));
for (bool t49928 = false;; t49928 = true) { if (t49928) { i_28129 = box(i_28129->v); (i_28129->v = Value((num(i_28129->v) + 1.0)));
 } if (!({ Value t49929 = i_28129->v; less(t49929, Value((std::ceil((((num(add(i0_28111, N8_28112)) * num(dx_28114)) - T6_28127) / G22_28126)) + 1.0)), 2); })) break;
{
double X_28131 = ((num(({ Value t49930 = i_28129->v; add(t49930, f3119(1.0, sd_28125, n3_28109, i_28129)); })) * G22_28126) + T6_28127); double a2_28132 = ({ double t49937 = ({ double t49936 = ({ Value t49934 = ({ const Value t49931 = get(K2_28108, NM(500), SITE(31493)); ({ const Value t49932[] = {Value(X_28131), Value(function(w3120, "", 1, {}, 2))}; invoke(t49931, NM(267), SITE(31494), t49932, uint32_t(2)); }); }); (num(t49934) * ({ double t49933 = (((high4_28117 ? 0.3 : 0.08) + (0.62 * dawn_28124)) + (0.34 * num(get(here3_28122, NM(754), SITE(31495))))); (t49933 + (0.24 * num(get(here3_28122, NM(533), SITE(31496))))); })); }); (t49936 * ({ double t49935 = (0.4 + (0.6 * num(get(L5_28119, NM(576), SITE(31497))))); (t49935 + (0.2 * num(get(L5_28119, NM(606), SITE(31498))))); })); }); (t49937 - (num(f3119(0.0, sd_28125, n3_28109, i_28129)) * 0.55)); });
if ((a2_28132 < 0.04)) {
continue;
}
Value x_28133 = ({ const Value t49938 = K2_28108; ({ const Value t49939[] = {Value(X_28131), z_28110}; invoke(t49938, NM(592), SITE(31499), t49939, uint32_t(2)); }); }); Value j_28134 = ({ const Value t49940[] = {Value(Jround(((num(x_28133) - num(x02_28113)) / num(SP_28115)))), Value(0.0), Value((num(N8_28112) - 1.0))}; call(G.clamp4_264, undefined, t49940, uint32_t(3)); }); double foot8_28135 = ({ Value t49945 = get(K2_28108, NM(591), SITE(31500)); Jmin(num(t49945), num(({ const Value t49941 = K2_28108; ({ const Value t49942[] = {Value((num(({ const Value t49943 = get(K2_28108, NM(500), SITE(31501)); ({ const Value t49944[] = {Value(X_28131)}; invoke(t49943, NM(42), SITE(31502), t49944, uint32_t(1)); }); })) - 1.0)), z_28110}; invoke(t49941, NM(593), SITE(31503), t49942, uint32_t(2)); }); }))); }); Value y_28136 = (high4_28117 ? ({ const Value t49946[] = {element(Y_28116, j_28134), Value(foot8_28135), Value((0.12 + (0.4 * num(f3119(2.0, sd_28125, n3_28109, i_28129)))))}; call(G.mix3_265, undefined, t49946, uint32_t(3)); }) : ({ const Value t49947[] = {Value(foot8_28135), element(Y_28116, j_28134), Value((0.12 + (0.2 * num(f3119(2.0, sd_28125, n3_28109, i_28129)))))}; call(G.mix3_265, undefined, t49947, uint32_t(3)); })); double w_28137 = ((46.0 + (90.0 * num(f3119(3.0, sd_28125, n3_28109, i_28129)))) * (high4_28117 ? 0.8 : 1.0)); double h4_28138 = ((high4_28117 ? 5.0 : 3.0) + (5.0 * num(f3119(4.0, sd_28125, n3_28109, i_28129))));
if (((less(x_28133, Value((num(get(get(K2_28108, NM(476), SITE(31504)), NM(7), SITE(31505))) - w_28137)), 0) || less(x_28133, add(get(K2_28108, NM(595), SITE(31506)), Value(w_28137)), 1)) || (high4_28117 && ((foot8_28135 - num(element(Y_28116, j_28134))) < 16.0)))) {
continue;
}
double A3_28139 = Jmin(0.5, a2_28132);
for (Walk t49948(listed({Value(1.0), Value(0.72), Value(0.46)})); t49948.next();) { Value q2_28142 = t49948.now();
{
(void)({ const double t49949 = (A3_28139 * 0.42); set(c2_28118, NM(30), Value(t49949), SITE(31507)); t49949; });
(void)({ const Value t49950 = c2_28118; invoke(t49950, NM(119), SITE(31508), nullptr, uint32_t(0)); });
(void)({ const Value t49951 = c2_28118; ({ const Value t49952[] = {Value((num(x_28133) - (w_28137 * num(q2_28142)))), y_28136}; invoke(t49951, NM(326), SITE(31509), t49952, uint32_t(2)); }); });
(void)({ const Value t49953 = c2_28118; ({ const Value t49954[] = {Value((num(x_28133) - ((w_28137 * 0.5) * num(q2_28142)))), Value((num(y_28136) - ({ double t49955 = (h4_28138 * num(q2_28142)); (t49955 * (1.1 + (0.5 * num(f3119(5.0, sd_28125, n3_28109, i_28129))))); }))), add(x_28133, Value(((w_28137 * 0.1) * num(q2_28142)))), Value((num(y_28136) - ({ double t49956 = (h4_28138 * num(q2_28142)); (t49956 * (0.7 + (0.7 * num(f3119(6.0, sd_28125, n3_28109, i_28129))))); }))), add(x_28133, Value((w_28137 * num(q2_28142)))), add(y_28136, Value((h4_28138 * 0.15)))}; invoke(t49953, NM(338), SITE(31510), t49954, uint32_t(6)); }); });
(void)({ const Value t49957 = c2_28118; ({ const Value t49958[] = {add(x_28133, Value(((w_28137 * 0.4) * num(q2_28142)))), add(y_28136, Value(((h4_28138 * 0.7) * num(q2_28142)))), Value((num(x_28133) - ((w_28137 * 0.5) * num(q2_28142)))), add(y_28136, Value(((h4_28138 * 0.6) * num(q2_28142)))), Value((num(x_28133) - (w_28137 * num(q2_28142)))), y_28136}; invoke(t49957, NM(338), SITE(31511), t49958, uint32_t(6)); }); });
(void)({ const Value t49959 = c2_28118; invoke(t49959, NM(204), SITE(31512), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t49960 = c2_28118; invoke(t49960, NM(40), SITE(31513), nullptr, uint32_t(0)); });
return undefined;
}
// function 103522
Value w3175(const Call& c) { Globals& G = *now_; (void)c;   const Value q0_28633 = c.fn->held_()[0]; const Value y_28643 = c.fn->held_()[1]; const double h4_28640 = num(c.fn->held_()[2]); const double m3_28632 = num(c.fn->held_()[3]); const Value x_28642 = c.fn->held_()[4]; const double w_28641 = num(c.fn->held_()[5]); const Value ink2_28634 = c.fn->held_()[6]; const Value sd_28630 = c.fn->held_()[7]; Box* i_28636 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value z_28618 = c.fn->held_()[9]; const Value L5_28626 = c.fn->held_()[10]; const Value css12_28627 = c.fn->held_()[11];  Value K3_28646 = c[0]; 
const Value t51064 = K3_28646; needObject(t51064); Value c3_28647 = get(t51064, NM(186), SITE(32152)); Value lit8_28648 = listed({Value(array()), Value(array()), Value(array())});
(void)({ const double t51065 = 0.7; set(c3_28647, NM(290), Value(t51065), SITE(32153)); t51065; });
(void)({ const Value t51066 = element(q0_28633, double(i32((num(f3173(4.0, sd_28630, z_28618, i_28636)) * 4.0)) | i32(0.0))); set(c3_28647, NM(27), t51066, SITE(32154)); t51066; });
(void)({ const Value t51067 = c3_28647; invoke(t51067, NM(119), SITE(32155), nullptr, uint32_t(0)); });
double top3_28649 = (num(y_28643) - (h4_28640 * m3_28632));
if ((less(f3173(5.0, sd_28630, z_28618, i_28636), Value(0.25), 0) && (h4_28640 > 60.0))) {
{
(void)({ const Value t51068 = c3_28647; ({ const Value t51069[] = {x_28642, y_28643}; invoke(t51068, NM(326), SITE(32156), t51069, uint32_t(2)); }); });
(void)({ const Value t51070 = c3_28647; ({ const Value t51071[] = {x_28642, Value((top3_28649 + (8.0 * m3_28632)))}; invoke(t51070, NM(276), SITE(32157), t51071, uint32_t(2)); }); });
(void)({ const Value t51072 = c3_28647; ({ const Value t51073[] = {add(x_28642, Value(((w_28641 * m3_28632) * 0.3))), Value(top3_28649)}; invoke(t51072, NM(276), SITE(32158), t51073, uint32_t(2)); }); });
(void)({ const Value t51074 = c3_28647; ({ const Value t51075[] = {add(x_28642, Value((w_28641 * m3_28632))), Value(top3_28649)}; invoke(t51074, NM(276), SITE(32159), t51075, uint32_t(2)); }); });
(void)({ const Value t51076 = c3_28647; ({ const Value t51077[] = {add(x_28642, Value((w_28641 * m3_28632))), y_28643}; invoke(t51076, NM(276), SITE(32160), t51077, uint32_t(2)); }); });
}
} else {
if ((less(f3173(5.0, sd_28630, z_28618, i_28636), Value(0.5), 0) && (h4_28640 > 60.0))) {
{
(void)({ const Value t51078 = c3_28647; ({ const Value t51079[] = {x_28642, y_28643}; invoke(t51078, NM(326), SITE(32161), t51079, uint32_t(2)); }); });
(void)({ const Value t51080 = c3_28647; ({ const Value t51081[] = {x_28642, Value((top3_28649 + (14.0 * m3_28632)))}; invoke(t51080, NM(276), SITE(32162), t51081, uint32_t(2)); }); });
(void)({ const Value t51082 = c3_28647; ({ const Value t51083[] = {add(x_28642, Value(((w_28641 * m3_28632) * 0.18))), Value((top3_28649 + (14.0 * m3_28632)))}; invoke(t51082, NM(276), SITE(32163), t51083, uint32_t(2)); }); });
(void)({ const Value t51084 = c3_28647; ({ const Value t51085[] = {add(x_28642, Value(((w_28641 * m3_28632) * 0.18))), Value(top3_28649)}; invoke(t51084, NM(276), SITE(32164), t51085, uint32_t(2)); }); });
(void)({ const Value t51086 = c3_28647; ({ const Value t51087[] = {add(x_28642, Value(((w_28641 * m3_28632) * 0.82))), Value(top3_28649)}; invoke(t51086, NM(276), SITE(32165), t51087, uint32_t(2)); }); });
(void)({ const Value t51088 = c3_28647; ({ const Value t51089[] = {add(x_28642, Value(((w_28641 * m3_28632) * 0.82))), Value((top3_28649 + (14.0 * m3_28632)))}; invoke(t51088, NM(276), SITE(32166), t51089, uint32_t(2)); }); });
(void)({ const Value t51090 = c3_28647; ({ const Value t51091[] = {add(x_28642, Value((w_28641 * m3_28632))), Value((top3_28649 + (14.0 * m3_28632)))}; invoke(t51090, NM(276), SITE(32167), t51091, uint32_t(2)); }); });
(void)({ const Value t51092 = c3_28647; ({ const Value t51093[] = {add(x_28642, Value((w_28641 * m3_28632))), y_28643}; invoke(t51092, NM(276), SITE(32168), t51093, uint32_t(2)); }); });
}
} else {
(void)({ const Value t51094 = c3_28647; ({ const Value t51095[] = {x_28642, Value(top3_28649), Value((w_28641 * m3_28632)), Value((h4_28640 * m3_28632))}; invoke(t51094, NM(120), SITE(32169), t51095, uint32_t(4)); }); });
}
}
(void)({ const Value t51096 = c3_28647; invoke(t51096, NM(204), SITE(32170), nullptr, uint32_t(0)); });
if (((h4_28640 * m3_28632) > 9.0)) {
{
(void)({ const Value t51097 = ink2_28634; set(c3_28647, NM(289), t51097, SITE(32171)); t51097; });
(void)({ const Value t51098 = c3_28647; invoke(t51098, NM(291), SITE(32172), nullptr, uint32_t(0)); });
}
}
double rows6_28650 = Jmin(16.0, double(i32(((h4_28640 * m3_28632) / 4.4)) | i32(0.0))); double cols3_28651 = Jmin(5.0, double(i32(((w_28641 * m3_28632) / 3.4)) | i32(0.0)));
{ double e_28652 = 0.0;
for (; (e_28652 < rows6_28650); (e_28652 = (e_28652 + 1.0))) {
{ double k_28653 = 0.0;
for (; (k_28653 < cols3_28651); (k_28653 = (k_28653 + 1.0))) {
{
Value v_28654 = ({ const Value t51101[] = {sd_28630, add(Value((num(i_28636->v) * 31.0)), z_28618), Value(e_28652), Value(k_28653)}; call(G.hash_268, undefined, t51101, uint32_t(4)); });
if (less(v_28654, Value(0.5), 0)) {
(void)({ const Value t51102 = element(lit8_28648, (less(v_28654, Value(0.34), 0) ? 0.0 : (less(v_28654, Value(0.46), 0) ? 1.0 : 2.0))); ({ const Value t51103[] = {listed({add(x_28642, Value((((w_28641 * m3_28632) * (k_28653 + 0.5)) / cols3_28651))), Value((top3_28649 + (((h4_28640 * m3_28632) * (e_28652 + 0.6)) / (rows6_28650 + 0.6))))})}; invoke(t51102, NM(2), SITE(32173), t51103, uint32_t(1)); }); });
}
}
} }
} }
if (((h4_28640 > 120.0) && less(get(L5_28626, NM(65), SITE(32174)), Value(0.01), 1))) {
{
(void)({ const Value t51105 = ({ const Value t51104[] = {G.RED13_3253, get(L5_28626, NM(65), SITE(32175))}; call(css12_28627, undefined, t51104, uint32_t(2)); }); set(c3_28647, NM(27), t51105, SITE(32176)); t51105; });
(void)({ const Value t51106 = c3_28647; ({ const Value t51107[] = {Value((num(add(x_28642, Value(((w_28641 * m3_28632) / 2.0)))) - 0.8)), Value((top3_28649 - 1.4)), Value(1.6), Value(1.6)}; invoke(t51106, NM(46), SITE(32177), t51107, uint32_t(4)); }); });
}
}
if (less(get(L5_28626, NM(65), SITE(32178)), Value(0.01), 1)) {
for (Walk t51108(({ const Value t51110 = listed({G.WARM16_3251, listed({Value(206.0), Value(226.0), Value(255.0)}), get(G.NEON3_3169, NM(1027), SITE(32179))}); invoke(t51110, NM(71), SITE(32180), nullptr, uint32_t(0)); })); t51108.next();) { const Value t51109 = listOf(t51108.now()); Value e_28655 = element(t51109, 0.0); Value q2_28656 = element(t51109, 1.0);
{
(void)({ const Value t51111 = c3_28647; invoke(t51111, NM(119), SITE(32181), nullptr, uint32_t(0)); });
for (Walk t51112(element(lit8_28648, e_28655)); t51112.next();) { const Value t51113 = listOf(t51112.now()); Value x2_28657 = element(t51113, 0.0); Value y2_28658 = element(t51113, 1.0);
(void)({ const Value t51114 = c3_28647; ({ const Value t51115[] = {Value((num(x2_28657) - 0.6)), Value((num(y2_28658) - 0.6)), Value(1.25), Value(1.25)}; invoke(t51114, NM(120), SITE(32182), t51115, uint32_t(4)); }); });
}
(void)({ const Value t51120 = ({ const Value t51116[] = {q2_28656, Value(({ double t51119 = (0.8 * num(get(L5_28626, NM(65), SITE(32183)))); (t51119 * num(({ const Value t51117 = L5_28626; ({ const Value t51118[] = {Value(0.5), Value(0.5)}; invoke(t51117, NM(154), SITE(32184), t51118, uint32_t(2)); }); }))); }))}; call(css12_28627, undefined, t51116, uint32_t(2)); }); set(c3_28647, NM(27), t51120, SITE(32185)); t51120; });
(void)({ const Value t51121 = c3_28647; invoke(t51121, NM(204), SITE(32186), nullptr, uint32_t(0)); });
}
}
} else {
if (less(z_28618, Value(600.0), 0)) {
{
(void)({ const Value t51122 = c3_28647; invoke(t51122, NM(119), SITE(32187), nullptr, uint32_t(0)); });
for (Walk t51123(lit8_28648); t51123.next();) { Value l_28659 = t51123.now();
for (Walk t51124(l_28659); t51124.next();) { const Value t51125 = listOf(t51124.now()); Value x2_28660 = element(t51125, 0.0); Value y2_28661 = element(t51125, 1.0);
(void)({ const Value t51126 = c3_28647; ({ const Value t51127[] = {Value((num(x2_28660) - 0.7)), Value((num(y2_28661) - 0.6)), Value(1.4), Value(1.0)}; invoke(t51126, NM(120), SITE(32188), t51127, uint32_t(4)); }); });
}
}
(void)({ const Value t51129 = ({ const Value t51128[] = {G.BLACK13_3252, Value(0.22)}; call(css12_28627, undefined, t51128, uint32_t(2)); }); set(c3_28647, NM(27), t51129, SITE(32189)); t51129; });
(void)({ const Value t51130 = c3_28647; invoke(t51130, NM(204), SITE(32190), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// r4 103705
Value f3187(Value n3_28756, Value world_28730, Box* i_28752) { Globals& G = *now_; 
return ({ const Value t51370[] = {get(world_28730, NM(492), SITE(32270)), add(Value(2400.0), n3_28756), i_28752->v}; call(G.hash_268, undefined, t51370, uint32_t(3)); });
}
Value w3187(const Call& c) { (void)c; const Value world_28730 = c.fn->held_()[0]; Box* i_28752 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3187(c[0], world_28730, i_28752)); }
// function 105109
Value w3210(const Call& c) { (void)c;     Value q2_28964 = c[0]; 
return ({ const Value t51850 = get(q2_28964, NM(1700), SITE(32551)); truthy(t51850) ? t51850 : Value(0.0); });
}
// y 116836
Value f3427(double X_30903, Value K2_30890, Value Q6_30891, double drop4_30894, Value z_30892) { 
return ({ const Value t56066 = K2_30890; ({ const Value t56067[] = {Value((num(({ const Value t56068 = Q6_30891; ({ const Value t56069[] = {Value(X_30903)}; invoke(t56068, NM(640), SITE(34985), t56069, uint32_t(1)); }); })) - drop4_30894)), z_30892}; invoke(t56066, NM(593), SITE(34986), t56067, uint32_t(2)); }); });
}
// t 117488
Value f3512(Value q2_31339, Value K2_31330, Value U2_31332) { 
return ({ const Value t57134 = K2_31330; ({ const Value t57135[] = {({ const Value t57136 = U2_31332; ({ const Value t57137[] = {q2_31339}; invoke(t57136, NM(876), SITE(35644), t57137, uint32_t(1)); }); })}; invoke(t57134, NM(555), SITE(35645), t57135, uint32_t(1)); }); });
}
// gems 117742
Value f3531(double z_31505, double cell3_31506, double a2_31507, double b_31508, double share9_31509, Value K2_31459, Value Q6_31460) { 
return f3417(K2_31459, Q6_31460, Value(z_31505), made(SHAPE(573), {TX(2295), Value(cell3_31506), Value(share9_31509), listed({Value(a2_31507), Value(b_31508)}), Value(8.0)}));
}
// X 118234
Value f3574(Value p_31853, Value K2_31823) { 
return ({ const Value t58567 = K2_31823; ({ const Value t58568[] = {element(p_31853, 0.0), element(p_31853, 1.0)}; invoke(t58567, NM(592), SITE(36492), t58568, uint32_t(2)); }); });
}
// Y 118234
Value f3575(Value p_31854, Value K2_31823, Value G22_31833) { 
return ({ const Value t58569 = K2_31823; ({ const Value t58570[] = {add(G22_31833, element(p_31854, 2.0)), element(p_31854, 1.0)}; invoke(t58569, NM(593), SITE(36493), t58570, uint32_t(2)); }); });
}
// one11 118343
double f3587(double e_31946, double n3_31947, Value Q6_31934) { Globals& G = *now_; 
return double(i32((num(({ const Value t58666[] = {get(Q6_31934, NM(492), SITE(36579)), Value(7801.0), Value(e_31946)}; call(G.hash_268, undefined, t58666, uint32_t(3)); })) * n3_31947)) | i32(0.0));
}
// guests 118722
Value f3631(Value E2_32199, double view10_32200, Value turn8_32201, double big4_32202) { Globals& G = *now_; 
const Value t59062 = E2_32199; needObject(t59062); Value w_32203 = get(t59062, NM(500), SITE(36861)); Value c2_32204 = get(t59062, NM(186), SITE(36862)); Value L5_32205 = get(t59062, NM(207), SITE(36863)); Value box11_32206 = get(t59062, NM(476), SITE(36864)); Value right2_32207 = get(t59062, NM(595), SITE(36865)); Value yh_32208 = get(t59062, NM(856), SITE(36866)); Value f3_32209 = get(t59062, NM(116), SITE(36867)); Value time_32210 = get(t59062, NM(502), SITE(36868)); Value seed2_32211 = get(w_32203, NM(492), SITE(36869)); double wide4_32212 = (truthy(get(get(E2_32199, NM(268), SITE(36872)), NM(15), SITE(36873))) ? Jmin(1.0, (((num(right2_32207) - num(get(box11_32206, NM(7), SITE(36870)))) / 2.0) / num(f3_32209))) : std::atan((((num(right2_32207) - num(get(box11_32206, NM(7), SITE(36871)))) / 2.0) / num(f3_32209)))); double bright3_32213 = (0.75 + (0.25 * num(get(L5_32205, NM(607), SITE(36874)))));
{
Value e_32214 = f3615(seed2_32211, TX(638), time_32210);
if (truthy(e_32214)) {
{
Value v0_32215 = ({ const Value t59063[] = {w_32203, TX(638), get(e_32214, NM(126), SITE(36875)), Value(view10_32200)}; call(G.start_3744, undefined, t59063, uint32_t(4)); }); double d_32216 = (less(({ const Value t59064 = e_32214; ({ const Value t59065[] = {Value(4.0)}; invoke(t59064, NM(61), SITE(36876), t59065, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value p_32217 = ({ const Value t59066[] = {add(v0_32215, Value(((d_32216 * ((1.3 * wide4_32212) + 0.3)) * ((2.0 * num(get(e_32214, NM(125), SITE(36877)))) - 1.0)))), Value(({ double t59069 = (0.3 + (0.14 * num(({ const Value t59067 = e_32214; ({ const Value t59068[] = {Value(5.0)}; invoke(t59067, NM(61), SITE(36878), t59068, uint32_t(1)); }); })))); (t59069 - (0.1 * Jpow(((2.0 * num(get(e_32214, NM(125), SITE(36879)))) - 1.0), 2.0))); }))}; call(turn8_32201, undefined, t59066, uint32_t(2)); });
if (truthy(p_32217)) {
{
(void)({ const Value t59070[] = {c2_32204, element(p_32217, 0.0), element(p_32217, 1.0), Value(1.5), listed({Value(255.0), Value(250.0), Value(236.0)}), Value(bright3_32213)}; call(G.dot2_3746, undefined, t59070, uint32_t(6)); });
(void)({ const Value t59072 = ({ const Value t59071[] = {listed({Value(190.0), Value(206.0), Value(230.0)}), Value((0.7 * bright3_32213))}; call(G.css2_2554, undefined, t59071, uint32_t(2)); }); set(c2_32204, NM(27), t59072, SITE(36880)); t59072; });
(void)({ const Value t59073 = c2_32204; ({ const Value t59074[] = {Value((num(element(p_32217, 0.0)) - 4.5)), Value((num(element(p_32217, 1.0)) - 0.5)), Value(3.0), Value(1.0)}; invoke(t59073, NM(46), SITE(36881), t59074, uint32_t(4)); }); });
(void)({ const Value t59075 = c2_32204; ({ const Value t59076[] = {add(element(p_32217, 0.0), Value(1.5)), Value((num(element(p_32217, 1.0)) - 0.5)), Value(3.0), Value(1.0)}; invoke(t59075, NM(46), SITE(36882), t59076, uint32_t(4)); }); });
if ((Jmod(num(time_32210), 2.4) < 0.16)) {
(void)({ const Value t59077[] = {c2_32204, element(p_32217, 0.0), element(p_32217, 1.0), Value(9.0), listed({Value(255.0), Value(110.0), Value(90.0)}), Value(0.8)}; call(G.lamp6_3745, undefined, t59077, uint32_t(6)); });
}
}
}
}
}
}
{
Value e_32218 = f3615(seed2_32211, TX(2350), time_32210);
if (truthy(e_32218)) {
{
Value v0_32219 = ({ const Value t59078[] = {w_32203, TX(2350), get(e_32218, NM(126), SITE(36883)), Value(view10_32200)}; call(G.start_3744, undefined, t59078, uint32_t(4)); }); Value t_32220 = get(e_32218, NM(174), SITE(36884)); double h4_32221 = ((1.9 * num(t_32220)) * num(t_32220)); double d_32222 = (less(({ const Value t59079 = e_32218; ({ const Value t59080[] = {Value(4.0)}; invoke(t59079, NM(61), SITE(36885), t59080, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double X_32223 = ((d_32222 * num(({ const Value t59081[] = {t_32220, Value(18.0), Value(95.0)}; call(G.ease_267, undefined, t59081, uint32_t(3)); }))) * 7600.0); double D11_32224 = 17000.0; Value p_32225 = ({ const Value t59082[] = {add(add(v0_32219, Value((((num(({ const Value t59083 = e_32218; ({ const Value t59084[] = {Value(5.0)}; invoke(t59083, NM(61), SITE(36886), t59084, uint32_t(1)); }); })) - 0.5) * wide4_32212) * 0.9))), Value(std::atan((X_32223 / D11_32224)))), Value(std::atan((h4_32221 / D11_32224)))}; call(turn8_32201, undefined, t59082, uint32_t(2)); });
if (truthy(({ const Value t59086 = p_32225; !truthy(t59086) ? t59086 : Value(({ Value t59085 = element(p_32225, 1.0); less(t59085, Value((num(get(box11_32206, NM(8), SITE(36887))) - 40.0)), 1); })); }))) {
{
const Value t59087 = listOf(p_32225); Value x_32226 = element(t59087, 0.0); Value y_32227 = element(t59087, 1.0); double a2_32228 = Jmin(1.0, (num(t_32220) / 2.0)); double lean6_32229 = ((d_32222 * num(({ const Value t59088[] = {t_32220, Value(14.0), Value(80.0)}; call(G.ease_267, undefined, t59088, uint32_t(3)); }))) * 1.05);
(void)({ const Value t59089 = c2_32204; invoke(t59089, NM(35), SITE(36888), nullptr, uint32_t(0)); });
(void)({ const Value t59090 = c2_32204; ({ const Value t59091[] = {x_32226, y_32227}; invoke(t59090, NM(187), SITE(36889), t59091, uint32_t(2)); }); });
(void)({ const Value t59092 = c2_32204; ({ const Value t59093[] = {Value(((-lean6_32229) * (-1.0)))}; invoke(t59092, NM(279), SITE(36890), t59093, uint32_t(1)); }); });
Value g_32230 = ({ const Value t59094 = c2_32204; ({ const Value t59095[] = {Value(0.0), Value(0.0), Value(0.0), Value(((20.0 + (0.5 * num(t_32220))) * big4_32202))}; invoke(t59094, NM(301), SITE(36891), t59095, uint32_t(4)); }); }); double W9_32231 = ((3.0 + (0.22 * num(t_32220))) * big4_32202); double l_32232 = ((20.0 + (0.5 * num(t_32220))) * big4_32202);
(void)({ const Value t59096 = g_32230; ({ const Value t59097[] = {Value(0.0), ({ const Value t59098[] = {listed({Value(210.0), Value(226.0), Value(255.0)}), Value((0.5 * a2_32228))}; call(G.css2_2554, undefined, t59098, uint32_t(2)); })}; invoke(t59096, NM(45), SITE(36892), t59097, uint32_t(2)); }); });
(void)({ const Value t59099 = g_32230; ({ const Value t59100[] = {Value(1.0), ({ const Value t59101[] = {listed({Value(150.0), Value(180.0), Value(240.0)}), Value(0.0)}; call(G.css2_2554, undefined, t59101, uint32_t(2)); })}; invoke(t59099, NM(45), SITE(36893), t59100, uint32_t(2)); }); });
(void)({ const Value t59102 = g_32230; set(c2_32204, NM(27), t59102, SITE(36894)); t59102; });
(void)({ const Value t59103 = c2_32204; invoke(t59103, NM(119), SITE(36895), nullptr, uint32_t(0)); });
(void)({ const Value t59104 = c2_32204; ({ const Value t59105[] = {Value((-1.0)), Value(0.0)}; invoke(t59104, NM(326), SITE(36896), t59105, uint32_t(2)); }); });
(void)({ const Value t59106 = c2_32204; ({ const Value t59107[] = {Value(((-W9_32231) * 0.8)), Value((l_32232 * 0.3)), Value((-W9_32231)), Value(l_32232)}; invoke(t59106, NM(327), SITE(36897), t59107, uint32_t(4)); }); });
(void)({ const Value t59108 = c2_32204; ({ const Value t59109[] = {Value(W9_32231), Value(l_32232)}; invoke(t59108, NM(276), SITE(36898), t59109, uint32_t(2)); }); });
(void)({ const Value t59110 = c2_32204; ({ const Value t59111[] = {Value((W9_32231 * 0.8)), Value((l_32232 * 0.3)), Value(1.0), Value(0.0)}; invoke(t59110, NM(327), SITE(36899), t59111, uint32_t(4)); }); });
(void)({ const Value t59112 = c2_32204; invoke(t59112, NM(204), SITE(36900), nullptr, uint32_t(0)); });
(void)({ const Value t59113 = c2_32204; invoke(t59113, NM(40), SITE(36901), nullptr, uint32_t(0)); });
(void)({ const Value t59114[] = {c2_32204, x_32226, y_32227, Value((12.0 * big4_32202)), listed({Value(226.0), Value(236.0), Value(255.0)}), Value((0.9 * a2_32228))}; call(G.lamp6_3745, undefined, t59114, uint32_t(6)); });
(void)({ const Value t59115[] = {c2_32204, x_32226, y_32227, Value(1.6), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(a2_32228)}; call(G.dot2_3746, undefined, t59115, uint32_t(6)); });
if (less(t_32220, Value(26.0), 0)) {
(void)({ const Value t59116[] = {c2_32204, element(p_32225, 0.0), Value((num(yh_32208) - 2.0)), Value((60.0 * big4_32202)), listed({Value(220.0), Value(224.0), Value(236.0)}), Value((0.3 * (1.0 - (num(t_32220) / 26.0))))}; call(G.lamp6_3745, undefined, t59116, uint32_t(6)); });
}
}
}
}
}
}
{
Value e_32233 = f3615(seed2_32211, TX(1536), time_32210);
if (truthy(e_32233)) {
{
Value v0_32234 = ({ const Value t59117[] = {w_32203, TX(1536), get(e_32233, NM(126), SITE(36902)), Value(view10_32200)}; call(G.start_3744, undefined, t59117, uint32_t(4)); }); Value way4_32235 = ({ Value t59121 = G.WAYS_3734; element(t59121, std::floor(({ Value t59120 = ({ const Value t59118 = e_32233; ({ const Value t59119[] = {Value(3.0)}; invoke(t59118, NM(61), SITE(36903), t59119, uint32_t(1)); }); }); (num(t59120) * num(lengthOf(G.WAYS_3734, SITE(36904)))); }))); }); double d_32236 = (less(({ const Value t59122 = e_32233; ({ const Value t59123[] = {Value(4.0)}; invoke(t59122, NM(61), SITE(36905), t59123, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double el2_32237 = (0.2 + (0.16 * num(({ const Value t59124 = e_32233; ({ const Value t59125[] = {Value(5.0)}; invoke(t59124, NM(61), SITE(36906), t59125, uint32_t(1)); }); })))); Value u_32238 = get(e_32233, NM(125), SITE(36907));
if (equal(way4_32235, TX(113))) {
{
Value p_32242 = ({ double t59127 = ((d_32236 * (wide4_32212 + 0.06)) * ((2.0 * num(u_32238)) - 1.0)); f3632(Value(t59127), ({ double t59126 = (el2_32237 + (0.02 * std::sin((num(u_32238) * 9.0)))); (t59126 + (0.012 * std::sin((num(time_32210) * 0.7)))); }), turn8_32201, v0_32234); }); double a2_32243 = (bright3_32213 * (0.62 + (0.38 * std::sin(({ double t59128 = (num(time_32210) * 0.9); (t59128 + (2.0 * std::sin((num(time_32210) * 0.23)))); })))));
if (truthy(p_32242)) {
{
(void)({ const Value t59129[] = {c2_32204, element(p_32242, 0.0), element(p_32242, 1.0), Value((15.0 * big4_32202)), listed({Value(255.0), Value(206.0), Value(150.0)}), Value((0.75 * a2_32243))}; call(G.lamp6_3745, undefined, t59129, uint32_t(6)); });
(void)({ const Value t59130[] = {c2_32204, element(p_32242, 0.0), element(p_32242, 1.0), Value(1.9), listed({Value(255.0), Value(244.0), Value(220.0)}), Value(a2_32243)}; call(G.dot2_3746, undefined, t59130, uint32_t(6)); });
}
}
}
} else {
if (equal(way4_32235, TX(620))) {
for (Walk t59131(listed({Value(0.0), Value(1.0)})); t59131.next();) { Value k_32244 = t59131.now();
{
double q2_32245 = ({ double t59132 = (num(time_32210) * 0.5); (t59132 + (num(k_32244) * M_PI)); }); Value p_32246 = ({ double t59133 = (((d_32236 * (wide4_32212 + 0.06)) * ((2.0 * num(u_32238)) - 1.0)) + (0.022 * std::cos(q2_32245))); f3632(Value(t59133), ((el2_32237 + (0.012 * std::sin(q2_32245))) + (0.03 * num(u_32238))), turn8_32201, v0_32234); });
if (truthy(p_32246)) {
{
(void)({ const Value t59134[] = {c2_32204, element(p_32246, 0.0), element(p_32246, 1.0), Value((11.0 * big4_32202)), (truthy(k_32244) ? listed({Value(160.0), Value(220.0), Value(255.0)}) : listed({Value(190.0), Value(255.0), Value(220.0)})), Value((0.7 * bright3_32213))}; call(G.lamp6_3745, undefined, t59134, uint32_t(6)); });
(void)({ const Value t59135[] = {c2_32204, element(p_32246, 0.0), element(p_32246, 1.0), Value(1.5), listed({Value(240.0), Value(250.0), Value(255.0)}), Value(bright3_32213)}; call(G.dot2_3746, undefined, t59135, uint32_t(6)); });
}
}
}
}
} else {
if (equal(way4_32235, TX(2351))) {
{
Value m3_32247 = f3632(Value(((d_32236 * (wide4_32212 + 0.2)) * ((2.0 * num(u_32238)) - 1.0))), (el2_32237 + 0.06), turn8_32201, v0_32234); double R6_32248 = (21.0 * big4_32202);
if (truthy(m3_32247)) {
{
double q2_32249 = ((-0.12) * d_32236); Value l_32250 = ({ const Value t59136 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t59137[] = {Value(function(w3633, "", 1, {Value(q2_32249), Value(d_32236), m3_32247, Value(R6_32248)}, 2))}; invoke(t59136, NM(16), SITE(36908), t59137, uint32_t(1)); }); });
(void)({ const Value t59138 = c2_32204; invoke(t59138, NM(119), SITE(36909), nullptr, uint32_t(0)); });
(void)({ const Value t59139 = l_32250; ({ const Value t59140[] = {Value(function(w3634, "", 2, {c2_32204}, 2))}; invoke(t59139, NM(21), SITE(36910), t59140, uint32_t(1)); }); });
(void)({ const Value t59141 = c2_32204; invoke(t59141, NM(277), SITE(36911), nullptr, uint32_t(0)); });
(void)({ const Value t59142 = TX(2352); set(c2_32204, NM(27), t59142, SITE(36912)); t59142; });
(void)({ const Value t59143 = c2_32204; invoke(t59143, NM(204), SITE(36913), nullptr, uint32_t(0)); });
(void)({ const Value t59145 = ({ const Value t59144[] = {listed({Value(120.0), Value(130.0), Value(146.0)}), Value(0.22)}; call(G.css2_2554, undefined, t59144, uint32_t(2)); }); set(c2_32204, NM(289), t59145, SITE(36914)); t59145; });
(void)({ const double t59146 = 0.8; set(c2_32204, NM(290), Value(t59146), SITE(36915)); t59146; });
(void)({ const Value t59147 = c2_32204; invoke(t59147, NM(291), SITE(36916), nullptr, uint32_t(0)); });
for (Walk t59148(l_32250); t59148.next();) { Value p_32255 = t59148.now();
{
(void)({ const Value t59149[] = {c2_32204, element(p_32255, 0.0), element(p_32255, 1.0), Value((8.0 * big4_32202)), listed({Value(255.0), Value(238.0), Value(214.0)}), Value((0.6 * bright3_32213))}; call(G.lamp6_3745, undefined, t59149, uint32_t(6)); });
(void)({ const Value t59150[] = {c2_32204, element(p_32255, 0.0), element(p_32255, 1.0), Value(1.7), listed({Value(255.0), Value(248.0), Value(232.0)}), Value((0.9 * bright3_32213))}; call(G.dot2_3746, undefined, t59150, uint32_t(6)); });
}
}
(void)({ const Value t59151[] = {c2_32204, element(m3_32247, 0.0), element(m3_32247, 1.0), Value((10.0 * big4_32202)), listed({Value(255.0), Value(90.0), Value(76.0)}), Value((0.34 + (0.24 * std::sin((num(time_32210) * 1.1)))))}; call(G.lamp6_3745, undefined, t59151, uint32_t(6)); });
}
}
}
} else {
{
Value t_32256 = get(e_32233, NM(174), SITE(36917)); Value T6_32257 = get(e_32233, NM(1286), SITE(36918)); double off3_32258 = ({ double t59154 = (M_PI - num(v0_32234)); (t59154 - ({ double t59153 = G.TAU50_3726; (t59153 * Jround(({ double t59152 = (M_PI - num(v0_32234)); (t59152 / G.TAU50_3726); }))); })); }); double stay_32259 = ((((((off3_32258 * 0.3) - 0.1) > 0.0) ? (-1.0) : 1.0) * (0.32 + (0.34 * num(({ const Value t59155 = e_32233; ({ const Value t59156[] = {Value(6.0)}; invoke(t59155, NM(61), SITE(36919), t59156, uint32_t(1)); }); }))))) * wide4_32212); double go4_32260 = (num(T6_32257) - 1.1); double k_32261 = (less(t_32256, Value(9.0), 0) ? (1.0 - Jpow((1.0 - (num(t_32256) / 9.0)), 3.0)) : 1.0); double q2_32262 = (less(t_32256, Value(go4_32260), 1) ? Jpow(((num(t_32256) - go4_32260) / 1.1), 2.4) : 0.0); Value p_32263 = ({ Value t59158 = add(({ const Value t59157[] = {Value(((-d_32236) * (wide4_32212 + 0.1))), Value(stay_32259), Value(k_32261)}; call(G.mix3_265, undefined, t59157, uint32_t(3)); }), Value((((d_32236 * q2_32262) * 2.2) * wide4_32212))); f3632(t59158, (((el2_32237 + ((0.012 * std::sin((num(time_32210) * 0.6))) * (1.0 - q2_32262))) + (0.14 * (1.0 - k_32261))) + (0.5 * q2_32262)), turn8_32201, v0_32234); });
if (truthy(p_32263)) {
{
double r4_32264 = (11.0 * big4_32202); const Value t59159 = listOf(p_32263); Value x_32265 = element(t59159, 0.0); Value y_32266 = element(t59159, 1.0);
if ((q2_32262 > 0.0)) {
{
(void)({ const Value t59161 = ({ const Value t59160[] = {listed({Value(190.0), Value(236.0), Value(255.0)}), Value(0.5)}; call(G.css2_2554, undefined, t59160, uint32_t(2)); }); set(c2_32204, NM(289), t59161, SITE(36920)); t59161; });
(void)({ const double t59162 = 2.0; set(c2_32204, NM(290), Value(t59162), SITE(36921)); t59162; });
(void)({ const Value t59163 = c2_32204; invoke(t59163, NM(119), SITE(36922), nullptr, uint32_t(0)); });
(void)({ const Value t59164 = c2_32204; ({ const Value t59165[] = {x_32265, y_32266}; invoke(t59164, NM(326), SITE(36923), t59165, uint32_t(2)); }); });
(void)({ const Value t59166 = c2_32204; ({ const Value t59167[] = {Value((num(x_32265) - (((d_32236 * 90.0) * big4_32202) * Jmin(1.0, (q2_32262 * 6.0))))), add(y_32266, Value(((22.0 * big4_32202) * Jmin(1.0, (q2_32262 * 6.0)))))}; invoke(t59166, NM(276), SITE(36924), t59167, uint32_t(2)); }); });
(void)({ const Value t59168 = c2_32204; invoke(t59168, NM(291), SITE(36925), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t59169[] = {c2_32204, x_32265, add(y_32266, Value(2.0)), Value((r4_32264 * 2.4)), listed({Value(170.0), Value(226.0), Value(255.0)}), Value((0.34 + (0.14 * std::sin((num(time_32210) * 1.7)))))}; call(G.lamp6_3745, undefined, t59169, uint32_t(6)); });
(void)({ const Value t59170 = c2_32204; invoke(t59170, NM(35), SITE(36926), nullptr, uint32_t(0)); });
(void)({ const Value t59171 = c2_32204; ({ const Value t59172[] = {x_32265, y_32266}; invoke(t59171, NM(187), SITE(36927), t59172, uint32_t(2)); }); });
(void)({ const Value t59173 = c2_32204; ({ const Value t59174[] = {Value(((-0.06) * d_32236))}; invoke(t59173, NM(279), SITE(36928), t59174, uint32_t(1)); }); });
(void)({ const Value t59175 = c2_32204; invoke(t59175, NM(119), SITE(36929), nullptr, uint32_t(0)); });
(void)({ const Value t59176 = c2_32204; ({ const Value t59177[] = {Value((-r4_32264)), Value(0.0)}; invoke(t59176, NM(326), SITE(36930), t59177, uint32_t(2)); }); });
(void)({ const Value t59178 = c2_32204; ({ const Value t59179[] = {Value(((-r4_32264) * 0.4)), Value(((-r4_32264) * 0.34)), Value(0.0), Value(((-r4_32264) * 0.36))}; invoke(t59178, NM(327), SITE(36931), t59179, uint32_t(4)); }); });
(void)({ const Value t59180 = c2_32204; ({ const Value t59181[] = {Value((r4_32264 * 0.4)), Value(((-r4_32264) * 0.34)), Value(r4_32264), Value(0.0)}; invoke(t59180, NM(327), SITE(36932), t59181, uint32_t(4)); }); });
(void)({ const Value t59182 = c2_32204; ({ const Value t59183[] = {Value((r4_32264 * 0.4)), Value((r4_32264 * 0.2)), Value(0.0), Value((r4_32264 * 0.21))}; invoke(t59182, NM(327), SITE(36933), t59183, uint32_t(4)); }); });
(void)({ const Value t59184 = c2_32204; ({ const Value t59185[] = {Value(((-r4_32264) * 0.4)), Value((r4_32264 * 0.2)), Value((-r4_32264)), Value(0.0)}; invoke(t59184, NM(327), SITE(36934), t59185, uint32_t(4)); }); });
(void)({ const Value t59188 = ({ const Value t59186[] = {({ const Value t59187[] = {listed({Value(64.0), Value(72.0), Value(84.0)}), listed({Value(186.0), Value(194.0), Value(200.0)}), Value((0.75 * num(get(L5_32205, NM(576), SITE(36935)))))}; call(G.mixc3_2555, undefined, t59187, uint32_t(3)); })}; call(G.css2_2554, undefined, t59186, uint32_t(1)); }); set(c2_32204, NM(27), t59188, SITE(36936)); t59188; });
(void)({ const Value t59189 = c2_32204; invoke(t59189, NM(204), SITE(36937), nullptr, uint32_t(0)); });
(void)({ const Value t59191 = ({ const Value t59190[] = {listed({Value(206.0), Value(220.0), Value(230.0)}), Value(0.8)}; call(G.css2_2554, undefined, t59190, uint32_t(2)); }); set(c2_32204, NM(289), t59191, SITE(36938)); t59191; });
(void)({ const double t59192 = 0.8; set(c2_32204, NM(290), Value(t59192), SITE(36939)); t59192; });
(void)({ const Value t59193 = c2_32204; invoke(t59193, NM(291), SITE(36940), nullptr, uint32_t(0)); });
{ double i_32267 = 0.0;
for (; (i_32267 < 5.0); (i_32267 = (i_32267 + 1.0))) {
{
double a2_32268 = (0.35 + (0.65 * Jmax(0.0, std::sin(({ double t59195 = (num(time_32210) * 2.2); (t59195 - (i_32267 * 1.1)); })))));
(void)({ const Value t59197 = ({ const Value t59196[] = {listed({Value(210.0), Value(246.0), Value(255.0)}), Value(a2_32268)}; call(G.css2_2554, undefined, t59196, uint32_t(2)); }); set(c2_32204, NM(27), t59197, SITE(36941)); t59197; });
(void)({ const Value t59198 = c2_32204; ({ const Value t59199[] = {Value(((((i_32267 - 2.0) * r4_32264) * 0.34) - 0.7)), Value((r4_32264 * 0.06)), Value(1.4), Value(1.4)}; invoke(t59198, NM(46), SITE(36942), t59199, uint32_t(4)); }); });
}
} }
(void)({ const Value t59200 = c2_32204; invoke(t59200, NM(40), SITE(36943), nullptr, uint32_t(0)); });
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
// function 121363
Value w3738(const Call& c) { (void)c;   const double i_33072 = num(c.fn->held_()[0]); const Value K2_33068 = c.fn->held_()[1];  Value e_33086 = c[0]; 
return Value(Jmod(num(add(Value(f3737(i_33072, K2_33068)), e_33086)), 5.0));
}
// function 122482
Value w3775(const Call& c) { (void)c;   const Value z_33333 = c.fn->held_()[0]; const Value world_33344 = c.fn->held_()[1];  Value q2_33384 = c[0]; 
return Value(((((equal(get(q2_33384, NM(83), SITE(38419)), TX(616)) && ({ Value t61719 = get(q2_33384, NM(493), SITE(38420)); less(t61719, Value((num(z_33333) * 0.8)), 3); })) && less(get(q2_33384, NM(493), SITE(38421)), Value(2000.0), 0)) && !truthy(({ const Value t61720 = get(get(world_33344, NM(104), SITE(38422)), NM(1552), SITE(38423)); ({ const Value t61721[] = {get(q2_33384, NM(478), SITE(38424))}; invoke(t61720, NM(84), SITE(38425), t61721, uint32_t(1)); }); }))) && !equal(get(q2_33384, NM(478), SITE(38426)), TX(2389))));
}
// function 123653
Value w3888(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_34191 = c.fn->held_()[0]; const Value P15_34192 = c.fn->held_()[1]; const Value G22_34195 = c.fn->held_()[2]; const double n3_34198 = num(c.fn->held_()[3]); const Value X_34196 = c.fn->held_()[4]; const Value r4_34193 = c.fn->held_()[5];   
return ({ const Value t63667[] = {K2_34191, P15_34192, Value((num(G22_34195) * 0.5)), Value((num(G22_34195) * 0.46)), Value((n3_34198 + 1.0)), X_34196, Value((6.0 + double(i32((num(({ const Value t63668[] = {Value(4.0)}; call(r4_34193, undefined, t63668, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.office_3984, undefined, t63667, uint32_t(7)); });
}
// g 123716
Value f3895(Value X_34267, Value world_34243) { 
return add(({ const Value t63820 = world_34243; ({ const Value t63821[] = {X_34267}; invoke(t63820, NM(42), SITE(39462), t63821, uint32_t(1)); }); }), Value(0.12));
}
// foot8 129273
Value f4067(Value a2_35650, double b_35651, Box* y02_35628, Value sc_35588, Value out10_35590, Value q2_35615, Value v_35626, Value side8_35604, double X_35609) { 
return f4066(a2_35650, b_35651, Value(Jmin((-0.3), (({ Value t67073 = f4065(a2_35650, Value(b_35651), sc_35588, out10_35590, q2_35615, v_35626, side8_35604, X_35609); (num(t67073) - num(y02_35628->v)); }) - 0.8))), q2_35615, v_35626, side8_35604, y02_35628, out10_35590);
}
// function 129476
Value w4092(const Call& c) { (void)c;   const Value z_35858 = c.fn->held_()[0]; const Value Z7_35843 = c.fn->held_()[1]; Box* i_35857 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side8_35855 = c.fn->held_()[3]; const double c0_35839 = num(c.fn->held_()[4]); const Value sc_35829 = c.fn->held_()[5]; const Value b_35835 = c.fn->held_()[6]; const Value bend4_35840 = c.fn->held_()[7]; const Value out10_35831 = c.fn->held_()[8];  Value e_35876 = c[0]; 
return ({ Value t67391 = add(f4089(Value((num(add(z_35858, element(Z7_35843, add(i_35857->v, Value(1.0))))) / 2.0)), side8_35855, c0_35839, sc_35829, b_35835, bend4_35840), e_35876); f4090(t67391, Value((num(add(z_35858, element(Z7_35843, add(i_35857->v, Value(1.0))))) / 2.0)), side8_35855, sc_35829, out10_35831); });
}
// function 129683
Value w4120(const Call& c) { (void)c;     Value e_36060 = c[0]; 
return get(get(e_36060, NM(1195), SITE(41638)), NM(1405), SITE(41639));
}
// function 129874
Value w4185(const Call& c) { (void)c;   const Value o_36223 = c.fn->held_()[0];   
return get(o_36223, NM(724), SITE(42028));
}
// function 130208
Value w4232(const Call& c) { (void)c;   Box* s2_36731 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_36749 = c[0]; 
return Value((std::fabs(({ Value t68913 = s2_36731->v; (num(t68913) - num(get(q2_36749, NM(103), SITE(42518)))); })) < 150.0));
}
// function 130505
Value w4294(const Call& c) { (void)c;   const Value X_37159 = c.fn->held_()[0];  Value q2_37171 = c[0]; 
return Value((less(X_37159, get(q2_37171, NM(103), SITE(42983)), 1) && less(X_37159, get(q2_37171, NM(101), SITE(42984)), 0)));
}
// own9 134602
Value f4459(Value p_38525, Value c2_38526, double z_38527, Value y_38528, Value out10_38460) { 
return ({ const Value t71834 = out10_38460; ({ const Value t71835[] = {made(SHAPE(685), {p_38525, c2_38526, Value(z_38527), y_38528})}; invoke(t71834, NM(2), SITE(44158), t71835, uint32_t(1)); }); });
}
// function 134873
Value w4504(const Call& c) { (void)c;   const Value q2_38792 = c.fn->held_()[0]; const Value r4_38793 = c.fn->held_()[1];  Value v_38796 = c[0]; 
return Value((({ double t72198 = (num(element(q2_38792, 1.0)) - num(v_38796)); (t72198 * (num(element(r4_38793, 1.0)) - num(v_38796))); }) < 0.0));
}
// t 134956
Value f4514(Value x_38887, Value q2_38877) { 
double u_38888 = ({ double t72275 = (num(x_38887) - num(get(q2_38877, NM(124), SITE(44297)))); (t72275 / ({ Value t72274 = get(q2_38877, NM(61), SITE(44298)); (num(t72274) - num(get(q2_38877, NM(124), SITE(44299)))); })); });
return ({ Value t72277 = get(q2_38877, NM(1410), SITE(44300)); add(t72277, Value((({ Value t72276 = get(q2_38877, NM(1413), SITE(44301)); (num(t72276) - num(get(q2_38877, NM(1410), SITE(44302)))); }) * u_38888))); });
}
// near15 135245
Value f4542(Value s2_39168, Value sc_39149, Value out10_39153) { 
Value p_39169 = ({ const Value t72697 = sc_39149; ({ const Value t72698[] = {s2_39168, out10_39153}; invoke(t72697, NM(178), SITE(44544), t72698, uint32_t(2)); }); });
return get(p_39169, NM(1788), SITE(44545));
}
// roof6 137653
Value w4622(const Call& c) { Globals& G = *now_; (void)c;   const Value c0_39661 = c.fn->held_()[0]; const Value c1_39662 = c.fn->held_()[1]; const Value s2_39677 = c.fn->held_()[2]; Box* D11_39690 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* B14_39689 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* col_39688 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value tone3_39658 = c.fn->held_()[6]; Box* over25_39695 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value cut3_39660 = c.fn->held_()[8]; const Value card5_39656 = c.fn->held_()[9]; Box* ex_39684 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* eb_39685 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value U2_39667 = c.fn->held_()[12]; const Value V5_39659 = c.fn->held_()[13]; Box* at19_39683 = reinterpret_cast<Box*>(c.fn->held_()[14].b); const Value f3_39655 = c.fn->held_()[15];  Value r5_39698 = c[0]; Value wall6_39699 = c[1]; 
if (equal(get(r5_39698, NM(83), SITE(45736)), TX(143))) {
return undefined;
}
Value rp_39700 = (({ Value t73984 = get(r5_39698, NM(158), SITE(45739)); !equal(t73984, ({ 0.0; undefined; })); }) ? get(r5_39698, NM(124), SITE(45737)) : f4617(get(r5_39698, NM(124), SITE(45738)), cut3_39660, c0_39661, c1_39662));
if (!truthy(rp_39700)) {
return undefined;
}
double X0_39701 = Jmax(num(get(r5_39698, NM(321), SITE(45740))), num(c0_39661)); double X1_39702 = Jmin(num(get(r5_39698, NM(322), SITE(45741))), num(c1_39662)); bool hill2_39703 = ({ Value t73985 = get(r5_39698, NM(158), SITE(45742)); !equal(t73985, ({ 0.0; undefined; })); }); Value o_39704 = (hill2_39703 ? Value(0.0) : ({ const Value t73986[] = {Value((({ Value t73987 = get(r5_39698, NM(4), SITE(45743)); (num(t73987) - num(get(s2_39677, NM(4), SITE(45744)))); }) / 2.0)), Value(0.2), Value(1.4)}; call(G.clamp4_264, undefined, t73986, uint32_t(3)); })); Value rise_39705 = get(r5_39698, NM(140), SITE(45745)); Value back6_39706 = ({ const Value t73989 = get(r5_39698, NM(158), SITE(45746)); !t73989.none() ? t73989 : Value(({ Value t73988 = add(Value((num(D11_39690->v) / 2.0)), o_39704); Jmin(num(t73988), ((1.2 * num(get(r5_39698, NM(140), SITE(45747)))) + 0.3)); })); }); Value rear2_39707 = (hill2_39703 ? back6_39706 : Value((num(add(D11_39690->v, Value((2.0 * num(o_39704))))) - num(back6_39706)))); Value bf_39708 = Value(function(w4623, "bf", 1, {Value(reinterpret_cast<uint64_t>(B14_39689), 0), o_39704, r5_39698, rise_39705, back6_39706}, 2)); Value bb_39709 = Value(function(w4624, "bb", 1, {Value(reinterpret_cast<uint64_t>(B14_39689), 0), Value(reinterpret_cast<uint64_t>(D11_39690), 0), o_39704, r5_39698, rise_39705, rear2_39707}, 2)); double g_39710 = Jhypot(num(rise_39705), num(back6_39706)); Value rc2_39711 = (hill2_39703 ? col_39688->v : ({ const Value t73994 = f4653(r5_39698, card5_39656, tone3_39658); truthy(t73994) ? t73994 : ({ const Value t73990 = tone3_39658; ({ const Value t73991[] = {Value((num(({ Value t73992 = get(r5_39698, NM(321), SITE(45748)); add(t73992, get(r5_39698, NM(322), SITE(45749))); })) / 2.0)), ({ Value t73993 = get(r5_39698, NM(368), SITE(45750)); add(t73993, Value((0.3 * num(get(r5_39698, NM(140), SITE(45751)))))); })}; invoke(t73990, NM(1128), SITE(45752), t73991, uint32_t(2)); }); }); })); Value C7_39712 = ({ const Value t73995 = get(tone3_39658, NM(561), SITE(45753)); truthy(t73995) ? t73995 : rc2_39711; }); Value uv_39713 = Value(function(w4625, "uv", 2, {r5_39698, Value(g_39710), rise_39705}, 2));
(void)({ const double t73996 = 0.0; set(over25_39695->v, NM(82), Value(t73996), SITE(45754)); t73996; });
(void)({ const double t73997 = 0.0; set(over25_39695->v, NM(1072), Value(t73997), SITE(45755)); t73997; });
(void)({ Value t74001 = ({ double t73998 = (num(back6_39706) / g_39710); f4651(Value(0.0), t73998, ((-num(rise_39705)) / g_39710), ex_39684, eb_39685); }); f4656(rp_39700, bf_39708, t74001, (hill2_39703 ? ({ const Value t73999 = get(s2_39677, NM(186), SITE(45756)); truthy(t73999) ? t73999 : rc2_39711; }) : ({ const Value t74000 = get(r5_39698, NM(186), SITE(45757)); truthy(t74000) ? t74000 : rc2_39711; })), U2_39667, over25_39695, s2_39677, f3_39655, V5_39659, at19_39683); });
for (Walk t74002(({ const Value t74003[] = {rp_39700}; call(G.pieces2_4516, undefined, t74003, uint32_t(1)); })); t74002.next();) { Value q2_39721 = t74002.now();
(void)({ Value t74007 = ({ const Value t74004 = q2_39721; ({ const Value t74005[] = {Value(function(w4626, "", 1, {bb_39709, Value(reinterpret_cast<uint64_t>(B14_39689), 0), Value(reinterpret_cast<uint64_t>(D11_39690), 0), o_39704, r5_39698, rise_39705, rear2_39707}, 2))}; invoke(t74004, NM(16), SITE(45758), t74005, uint32_t(1)); }); }); double t74008 = G.ROOF6_4525; f4654(t74007, t74008, C7_39712, ({ double t74006 = (num(back6_39706) / g_39710); f4651(Value(0.0), t74006, (num(rise_39705) / g_39710), ex_39684, eb_39685); }), uv_39713, undefined, V5_39659, at19_39683); });
}
Value tp_39714 = ({ const Value t74009[] = {get(r5_39698, NM(124), SITE(45759)), Value((num(get(r5_39698, NM(369), SITE(45760))) - 0.02))}; call(G.span5_4498, undefined, t74009, uint32_t(2)); });
if (truthy(({ const bool t74010 = (hill2_39703 && less(back6_39706, Value(((num(D11_39690->v) / 2.0) - 0.1)), 0)); !t74010 ? Value(t74010) : tp_39714; }))) {
(void)({ Value t74013 = listed({listed({element(tp_39714, 0.0), get(r5_39698, NM(369), SITE(45761)), add(B14_39689->v, back6_39706)}), listed({element(tp_39714, 1.0), get(r5_39698, NM(369), SITE(45762)), add(B14_39689->v, back6_39706)}), listed({element(tp_39714, 1.0), get(r5_39698, NM(369), SITE(45763)), Value((num(add(B14_39689->v, D11_39690->v)) - num(back6_39706)))}), listed({element(tp_39714, 0.0), get(r5_39698, NM(369), SITE(45764)), Value((num(add(B14_39689->v, D11_39690->v)) - num(back6_39706)))})}); double t74014 = G.PLAIN6_4526; Value t74015 = ({ const Value t74012 = get(tone3_39658, NM(561), SITE(45765)); truthy(t74012) ? t74012 : ({ const Value t74011[] = {col_39688->v, Value(1.05)}; call(G.dark4_4529, undefined, t74011, uint32_t(2)); }); }); f4654(t74013, t74014, t74015, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, undefined, V5_39659, at19_39683); });
}
if (!hill2_39703) {
(void)({ Value t74017 = listed({listed({Value(X0_39701), get(r5_39698, NM(368), SITE(45766)), Value((num(B14_39689->v) - num(o_39704)))}), listed({Value(X1_39702), get(r5_39698, NM(368), SITE(45767)), Value((num(B14_39689->v) - num(o_39704)))}), listed({Value(X1_39702), get(r5_39698, NM(368), SITE(45768)), add(add(B14_39689->v, D11_39690->v), o_39704)}), listed({Value(X0_39701), get(r5_39698, NM(368), SITE(45769)), add(add(B14_39689->v, D11_39690->v), o_39704)})}); double t74018 = G.PLAIN6_4526; Value t74019 = ({ const Value t74016[] = {col_39688->v, Value(0.42)}; call(G.dark4_4529, undefined, t74016, uint32_t(2)); }); f4654(t74017, t74018, t74019, f4651(Value(0.0), (-1.0), 0.0, ex_39684, eb_39685), undefined, undefined, V5_39659, at19_39683); });
}
Value ys_39715 = ({ const Value t74026 = ({ const Value t74024 = ({ Arr* t74020 = array(1); spread(t74020, ({ const Value t74021[] = {({ const Value t74022 = get(r5_39698, NM(124), SITE(45770)); ({ const Value t74023[] = {Value(function(w4627, "", 1, {}, 2))}; invoke(t74022, NM(16), SITE(45771), t74023, uint32_t(1)); }); })}; construct(global(NM(306), SITE(45772)), t74021, uint32_t(1)); })); Value{t74020}; }); ({ const Value t74025[] = {Value(function(w4628, "", 2, {}, 2))}; invoke(t74024, NM(78), SITE(45773), t74025, uint32_t(1)); }); }); ({ const Value t74027[] = {Value(function(w4629, "", 3, {}, 2))}; invoke(t74026, NM(70), SITE(45774), t74027, uint32_t(1)); }); });
if (less(lengthOf(ys_39715, SITE(45775)), Value(2.0), 0)) {
return undefined;
}
Value lv_39716 = ({ const Value t74028 = ys_39715; ({ const Value t74029[] = {Value(function(w4630, "", 2, {r5_39698, ys_39715}, 2))}; invoke(t74028, NM(16), SITE(45776), t74029, uint32_t(1)); }); });
for (Walk t74030(listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)})})); t74030.next();) { const Value t74031 = listOf(t74030.now()); Value i_39731 = element(t74031, 0.0); Value sx_39732 = element(t74031, 1.0);
{
if ((truthy(i_39731) ? less(get(r5_39698, NM(322), SITE(45777)), c1_39662, 1) : less(get(r5_39698, NM(321), SITE(45778)), c0_39661, 0))) {
continue;
}
Value hip_39733 = ({ const bool t74033 = hill2_39703; t74033 ? Value(t74033) : ({ const Value t74032[] = {r5_39698, i_39731}; call(G.hips_4530, undefined, t74032, uint32_t(2)); }); });
{ double k_39734 = 0.0;
for (; ({ double t74035 = (k_39734 + 1.0); less(Value(t74035), lengthOf(lv_39716, SITE(45779)), 0); }); (k_39734 = (k_39734 + 1.0))) {
{
const Value t74036 = listOf(element(lv_39716, k_39734)); Value ya_39735 = element(t74036, 0.0); Value a2_39736 = element(t74036, 1.0); const Value t74037 = listOf(element(lv_39716, (k_39734 + 1.0))); Value yb_39737 = element(t74037, 0.0); Value b_39738 = element(t74037, 1.0); Value q2_39739 = listed({listed({element(a2_39736, i_39731), ya_39735, Value(f4623(ya_39735, B14_39689, o_39704, r5_39698, rise_39705, back6_39706))}), listed({element(a2_39736, i_39731), ya_39735, Value(f4624(ya_39735, B14_39689, D11_39690, o_39704, r5_39698, rise_39705, rear2_39707))}), listed({element(b_39738, i_39731), yb_39737, Value(f4624(yb_39737, B14_39689, D11_39690, o_39704, r5_39698, rise_39705, rear2_39707))}), listed({element(b_39738, i_39731), yb_39737, Value(f4623(yb_39737, B14_39689, o_39704, r5_39698, rise_39705, back6_39706))})});
if (truthy(hip_39733)) {
{
double h4_39740 = (num(yb_39737) - num(ya_39735)); double d_39741 = (num(sx_39732) * ({ Value t74038 = element(a2_39736, i_39731); (num(t74038) - num(element(b_39738, i_39731))); })); double e_39742 = ({ const double t74039 = Jhypot(h4_39740, d_39741); truthy(t74039) ? t74039 : 1.0; });
(void)({ double t74040 = G.ROOF6_4525; Value t74041 = f4651(Value(((num(sx_39732) * h4_39740) / e_39742)), (d_39741 / e_39742), 0.0, ex_39684, eb_39685); f4654(q2_39739, t74040, C7_39712, t74041, Value(function(w4631, "", 3, {r5_39698, Value(g_39710), rise_39705}, 2)), undefined, V5_39659, at19_39683); });
}
} else {
for (Walk t74042(listed({bf_39708, bb_39709})); t74042.next();) { Value t_39746 = t74042.now();
(void)({ Value t74048 = listed({listed({element(a2_39736, i_39731), Value((num(ya_39735) - 0.24)), ({ const Value t74043[] = {ya_39735}; call(t_39746, undefined, t74043, uint32_t(1)); })}), listed({element(a2_39736, i_39731), ya_39735, ({ const Value t74044[] = {ya_39735}; call(t_39746, undefined, t74044, uint32_t(1)); })}), listed({element(b_39738, i_39731), yb_39737, ({ const Value t74045[] = {yb_39737}; call(t_39746, undefined, t74045, uint32_t(1)); })}), listed({element(b_39738, i_39731), Value((num(yb_39737) - 0.24)), ({ const Value t74046[] = {yb_39737}; call(t_39746, undefined, t74046, uint32_t(1)); })})}); double t74049 = G.PLAIN6_4526; Value t74050 = ({ const Value t74047[] = {rc2_39711, Value(0.78)}; call(G.dark4_4529, undefined, t74047, uint32_t(2)); }); f4654(t74048, t74049, t74050, f4651(sx_39732, 0.0, 0.0, ex_39684, eb_39685), undefined, undefined, V5_39659, at19_39683); });
}
}
}
} }
if (!truthy(hip_39733)) {
{
Value x_39747 = element(({ const Value t74052 = ({ const Value t74051[] = {get(s2_39677, NM(124), SITE(45780)), Value((num(get(s2_39677, NM(369), SITE(45781))) - 0.06))}; call(G.span5_4498, undefined, t74051, uint32_t(2)); }); truthy(t74052) ? t74052 : listed({get(s2_39677, NM(321), SITE(45782)), get(s2_39677, NM(322), SITE(45783))}); }), i_39731); double e_39748 = ({ Value t74053 = get(r5_39698, NM(368), SITE(45784)); Jmin(num(t74053), num(get(s2_39677, NM(369), SITE(45785)))); });
(void)({ const Value t74054[] = {listed({listed({x_39747, Value(e_39748), B14_39689->v}), listed({x_39747, Value(e_39748), add(B14_39689->v, D11_39690->v)}), listed({x_39747, Value((num(get(r5_39698, NM(369), SITE(45786))) - 0.12)), add(add(Value((num(B14_39689->v) - num(o_39704))), back6_39706), Value(0.01))}), listed({x_39747, Value((num(get(r5_39698, NM(369), SITE(45787))) - 0.12)), Value((num(add(Value((num(B14_39689->v) - num(o_39704))), back6_39706)) - 0.01))})}), x_39747, sx_39732}; call(wall6_39699, undefined, t74054, uint32_t(3)); });
}
}
}
}
return undefined;
}
// function 137665
Value w4628(const Call& c) { (void)c;     Value a2_39724 = c[0]; Value b_39725 = c[1]; 
return Value((num(a2_39724) - num(b_39725)));
}
// r4 138044
double f4711(Value z_40165, Value card5_40127, double k_40133, double q2_40139) { 
return Jround((((num(get(card5_40127, NM(369), SITE(46243))) - num(z_40165)) * k_40133) / q2_40139));
}
// afar 138297
Value f4737(Value i_40348, Value a2_40349, Value what_40350) { Globals& G = *now_; 
Value f3_40351 = get(i_40348, NM(655), SITE(46405)); Value H7_40352 = ({ const Value t74846[] = {what_40350}; call(G.hintOf_4538, undefined, t74846, uint32_t(1)); });
(void)f4722(f3_40351);
Value phi_40353 = ({ const Value t74847 = get(H7_40352, NM(639), SITE(46406)); !t74847.none() ? t74847 : Value(0.62); }); double cs2_40354 = std::cos(num(phi_40353)); double sn_40355 = std::sin(num(phi_40353)); double fx2_40356 = std::sin(num(a2_40349)); double fz_40357 = (-std::cos(num(a2_40349))); double rx_40358 = std::cos(num(a2_40349)); double rz_40359 = std::sin(num(a2_40349)); Value ex_40360 = listed({Value(((cs2_40354 * fx2_40356) + (sn_40355 * rx_40358))), Value(((cs2_40354 * fz_40357) + (sn_40355 * rz_40359)))}); Value eb_40361 = listed({Value((((-cs2_40354) * rx_40358) + (sn_40355 * fx2_40356))), Value((((-cs2_40354) * rz_40359) + (sn_40355 * fz_40357)))}); Value at19_40362 = Value(function(w4738, "at19", 3, {ex_40360, eb_40361}, 2));
return made(SHAPE(709), {ex_40360, eb_40361, listed({Value(rx_40358), Value(rz_40359)}), Value(function(w4739, "body", 1, {at19_40362, ex_40360, eb_40361, H7_40352}, 2)), Value(function(w4740, "sheet", 2, {at19_40362, ex_40360, eb_40361}, 2))});
}
// ring7 138409
Value f4761(double more8_40492, double y_40493, double n3_40480, double cx_40481, Value at19_40477, Value f3_40476, double cb_40482) { 
return ({ const Value t74978 = global(NM(122), SITE(46535)); ({ const Value t74979[] = {made(SHAPE(6), {Value(n3_40480)}), Value(function(w4762, "", 2, {Value(n3_40480), Value(more8_40492), Value(cx_40481), at19_40477, f3_40476, Value(y_40493), Value(cb_40482)}, 2))}; invoke(t74978, NM(123), SITE(46536), t74979, uint32_t(2)); }); });
}
// lamps2 138539
double f4775(Value x_40576, double X_40577, Value Y_40578, Value H7_40579, Value q2_40580) { Globals& G = *now_; 
double W9_40581 = Jround((num(H7_40579) * 0.37)); double s2_40582 = (num(H7_40579) / 7.3); double r4_40583 = (s2_40582 * 0.36); Value a2_40584 = ({ const Value t75111 = get(q2_40580, NM(396), SITE(46691)); truthy(t75111) ? t75111 : Value(0.0); }); double cx_40586 = (X_40577 + (W9_40581 / 2.0)); double d_40587 = (W9_40581 * 0.235); Value on14_40588 = TX(2618); Value M7_40589 = get(q2_40580, NM(1891), SITE(46692)); Value T6_40590 = get(q2_40580, NM(1892), SITE(46693));
(void)({ const Value t75112 = TX(2619); set(x_40576, NM(27), t75112, SITE(46694)); t75112; });
(void)({ const Value t75113 = TX(2620); set(x_40576, NM(289), t75113, SITE(46695)); t75113; });
(void)({ const double t75114 = 1.0; set(x_40576, NM(290), Value(t75114), SITE(46696)); t75114; });
(void)({ const Value t75115 = x_40576; invoke(t75115, NM(119), SITE(46697), nullptr, uint32_t(0)); });
(void)({ const Value t75116 = x_40576; ({ const Value t75117[] = {Value((X_40577 + 0.5)), add(Y_40578, Value(0.5)), Value(W9_40581), H7_40579, Value(5.0)}; invoke(t75116, NM(1626), SITE(46698), t75117, uint32_t(5)); }); });
(void)({ const Value t75118 = x_40576; invoke(t75118, NM(204), SITE(46699), nullptr, uint32_t(0)); });
(void)({ const Value t75119 = x_40576; invoke(t75119, NM(291), SITE(46700), nullptr, uint32_t(0)); });
(void)({ const Value t75120 = TX(2621); set(x_40576, NM(27), t75120, SITE(46701)); t75120; });
(void)({ const Value t75121 = x_40576; ({ const Value t75122[] = {Value((cx_40586 - 0.5)), add(Y_40578, Value(6.0)), Value(1.0), Value((num(H7_40579) - 12.0))}; invoke(t75121, NM(46), SITE(46702), t75122, uint32_t(4)); }); });

for (Walk t75123(listed({listed({Value((-d_40587)), T6_40590}), listed({Value(d_40587), M7_40589})})); t75123.next();) { const Value t75124 = listOf(t75123.now()); Value e_40599 = element(t75124, 0.0); Value l_40600 = element(t75124, 1.0);
{
(void)({ const double t75127 = (truthy(({ const Value t75126 = ({ const Value t75125 = get(q2_40580, NM(145), SITE(46703)); !truthy(t75125) ? t75125 : T6_40590; }); !truthy(t75126) ? t75126 : Value(less(e_40599, Value(0.0), 0)); })) ? 0.35 : 1.0); set(x_40576, NM(30), Value(t75127), SITE(46704)); t75127; });
(void)({ Value t75131 = add(Value(cx_40586), e_40599); Value t75132 = f4776(Value(0.0), Y_40578, s2_40582); f4777(t75131, t75132, Value(!!truthy(({ Value t75129; t75129 = ({ const Value t75130 = l_40600; if (t75130.none()) goto L75128; get(t75130, NM(1893), SITE(46705)); }); L75128: t75129; }))), on14_40588, 0.86, x_40576, r4_40583); });
(void)({ Value t75136 = add(Value(cx_40586), e_40599); Value t75137 = f4776(Value(1.0), Y_40578, s2_40582); f4777(t75136, t75137, Value(!!truthy(({ Value t75134; t75134 = ({ const Value t75135 = l_40600; if (t75135.none()) goto L75133; get(t75135, NM(1613), SITE(46706)); }); L75133: t75134; }))), on14_40588, 0.86, x_40576, r4_40583); });
{ double i_40601 = 0.0;
for (; (i_40601 < 3.0); (i_40601 = (i_40601 + 1.0))) {
(void)({ Value t75141 = add(Value(cx_40586), e_40599); Value t75142 = f4776(Value((i_40601 + 2.0)), Y_40578, s2_40582); Value t75143 = ({ const Value t75140 = ({ const bool t75139 = less(e_40599, Value(0.0), 1); t75139 ? Value(t75139) : T6_40590; }); !truthy(t75140) ? t75140 : Value((truthy(get(q2_40580, NM(1894), SITE(46707))) ? equal(a2_40584, Value(3.0)) : equal(a2_40584, Value((i_40601 + 1.0))))); }); f4777(t75141, t75142, t75143, get(G.C_30, NM(32), SITE(46708)), MISSING, x_40576, r4_40583); });
} }
(void)({ Value t75144 = add(Value(cx_40586), e_40599); Value t75145 = f4776(Value(5.0), Y_40578, s2_40582); f4777(t75144, t75145, Value((less(a2_40584, Value(4.0), 3) && (less(e_40599, Value(0.0), 0) ? !!truthy(T6_40590) : !truthy(get(M7_40589, NM(159), SITE(46709)))))), TX(2622), MISSING, x_40576, r4_40583); });
(void)({ Value t75149 = add(Value(cx_40586), e_40599); Value t75150 = f4776(Value(6.0), Y_40578, s2_40582); bool t75151 = !!truthy(({ Value t75147; t75147 = ({ const Value t75148 = l_40600; if (t75148.none()) goto L75146; get(t75148, NM(159), SITE(46710)); }); L75146: t75147; })); f4777(t75149, t75150, Value(t75151), get(G.C_30, NM(24), SITE(46711)), MISSING, x_40576, r4_40583); });
}
}
(void)({ const double t75152 = 1.0; set(x_40576, NM(30), Value(t75152), SITE(46712)); t75152; });
if (truthy(({ const Value t75153 = get(q2_40580, NM(145), SITE(46713)); !truthy(t75153) ? t75153 : T6_40590; }))) {
{
double g_40602 = Jmin(4.0, (r4_40583 * 0.6));
(void)({ const Value t75154 = TX(200); set(x_40576, NM(289), t75154, SITE(46714)); t75154; });
(void)({ const double t75155 = 1.5; set(x_40576, NM(290), Value(t75155), SITE(46715)); t75155; });
(void)({ const Value t75156 = x_40576; invoke(t75156, NM(119), SITE(46716), nullptr, uint32_t(0)); });
(void)({ const Value t75157 = x_40576; ({ const Value t75158[] = {Value((((cx_40586 + d_40587) - r4_40583) - g_40602)), Value(((num(f4776(Value(0.0), Y_40578, s2_40582)) - r4_40583) - g_40602)), Value((2.0 * (r4_40583 + g_40602))), Value((s2_40582 + (2.0 * (r4_40583 + g_40602)))), Value(5.0)}; invoke(t75157, NM(1626), SITE(46717), t75158, uint32_t(5)); }); });
(void)({ const Value t75159 = x_40576; invoke(t75159, NM(291), SITE(46718), nullptr, uint32_t(0)); });
if (less(get(q2_40580, NM(145), SITE(46719)), Value(1.0), 1)) {
{
(void)({ const Value t75161 = ({ const Value t75160[] = {Value(12.0), Value(600.0)}; call(G.F_31, undefined, t75160, uint32_t(2)); }); set(x_40576, NM(26), t75161, SITE(46720)); t75161; });
(void)({ const Value t75162 = TX(11); set(x_40576, NM(31), t75162, SITE(46721)); t75162; });
(void)({ const double t75163 = 3.0; set(x_40576, NM(290), Value(t75163), SITE(46722)); t75163; });
(void)({ const Value t75164 = TX(225); set(x_40576, NM(303), t75164, SITE(46723)); t75164; });
(void)({ const Value t75165 = TX(2623); set(x_40576, NM(289), t75165, SITE(46724)); t75165; });
(void)({ const Value t75166 = x_40576; ({ const Value t75167[] = {TX(2624), Value((cx_40586 + d_40587)), Value((num(Y_40578) - 4.0))}; invoke(t75166, NM(1895), SITE(46725), t75167, uint32_t(3)); }); });
(void)({ const Value t75168 = get(G.C_30, NM(39), SITE(46726)); set(x_40576, NM(27), t75168, SITE(46727)); t75168; });
(void)({ const Value t75169 = x_40576; ({ const Value t75170[] = {TX(2624), Value((cx_40586 + d_40587)), Value((num(Y_40578) - 4.0))}; invoke(t75169, NM(33), SITE(46728), t75170, uint32_t(3)); }); });
(void)({ const Value t75171 = TX(13); set(x_40576, NM(31), t75171, SITE(46729)); t75171; });
}
}
}
}
if (truthy(get(q2_40580, NM(659), SITE(46730)))) {
{
(void)({ const Value t75172 = TX(9); set(x_40576, NM(31), t75172, SITE(46731)); t75172; });
(void)({ const Value t75173 = TX(2625); set(x_40576, NM(1896), t75173, SITE(46732)); t75173; });

(void)({ const Value t75175 = ({ const Value t75174[] = {Value(13.0), Value(600.0)}; call(G.F_31, undefined, t75174, uint32_t(2)); }); set(x_40576, NM(26), t75175, SITE(46733)); t75175; });
(void)f4778(0.0, 2.0, get(({ const Value t75176 = x_40576; ({ const Value t75177[] = {TX(2626)}; invoke(t75176, NM(28), SITE(46734), t75177, uint32_t(1)); }); }), NM(29), SITE(46735)), x_40576, X_40577, s2_40582, Y_40578);
if (truthy(get(M7_40589, NM(159), SITE(46736)))) {
(void)f4778(6.0, 1.0, get(({ const Value t75178 = x_40576; ({ const Value t75179[] = {TX(2627)}; invoke(t75178, NM(28), SITE(46737), t75179, uint32_t(1)); }); }), NM(29), SITE(46738)), x_40576, X_40577, s2_40582, Y_40578);
}
for (Walk t75180(({ Arr* t75182 = array(3); t75182->push(listed({Value(0.0), TX(2626), get(M7_40589, NM(1893), SITE(46739))})); t75182->push(listed({Value(1.0), TX(2628), get(M7_40589, NM(1613), SITE(46740))})); spread(t75182, (truthy(get(M7_40589, NM(159), SITE(46741))) ? listed({listed({Value(6.0), TX(2627), Value(1.0)})}) : Value(array()))); Value{t75182}; })); t75180.next();) { const Value t75181 = listOf(t75180.now()); Value i_40607 = element(t75181, 0.0); Value s22_40608 = element(t75181, 1.0); Value lit8_40609 = element(t75181, 2.0);
{
(void)({ const Value t75184 = ({ const Value t75183[] = {Value(13.0), Value(600.0)}; call(G.F_31, undefined, t75183, uint32_t(2)); }); set(x_40576, NM(26), t75184, SITE(46742)); t75184; });
(void)({ const double t75185 = 3.0; set(x_40576, NM(290), Value(t75185), SITE(46743)); t75185; });
(void)({ const Value t75186 = TX(225); set(x_40576, NM(303), t75186, SITE(46744)); t75186; });
(void)({ const Value t75187 = TX(2623); set(x_40576, NM(289), t75187, SITE(46745)); t75187; });
(void)({ const Value t75188 = x_40576; ({ const Value t75189[] = {s22_40608, Value((X_40577 - 7.0)), f4776(i_40607, Y_40578, s2_40582)}; invoke(t75188, NM(1895), SITE(46746), t75189, uint32_t(3)); }); });
(void)({ const Value t75190 = (equal(i_40607, Value(6.0)) ? get(G.C_30, NM(24), SITE(46747)) : (truthy(lit8_40609) ? TX(2618) : get(G.C_30, NM(211), SITE(46748)))); set(x_40576, NM(27), t75190, SITE(46749)); t75190; });
(void)({ const Value t75191 = x_40576; ({ const Value t75192[] = {s22_40608, Value((X_40577 - 7.0)), f4776(i_40607, Y_40578, s2_40582)}; invoke(t75191, NM(33), SITE(46750), t75192, uint32_t(3)); }); });
}
}
(void)({ const Value t75193 = TX(13); set(x_40576, NM(31), t75193, SITE(46751)); t75193; });
(void)({ const Value t75194 = TX(2629); set(x_40576, NM(1896), t75194, SITE(46752)); t75194; });
}
}
return W9_40581;
}
// under13 139634
Value f4832(double X_40916, Value S44_40894, Value sc_40876) { 
return f4851(get(S44_40894, NM(891), SITE(47317)), sc_40876);
}
// h4 139626
Value f4856(double e_41060, Box* n3_41040, Value s2_41041, Box* r4_41056, Box* i_41057) { Globals& G = *now_; 
return ({ const Value t76293[] = {Value(({ double t76294 = (num(n3_41040->v) * 2.0); (t76294 + (less(s2_41041, Value(0.0), 1) ? 1.0 : 0.0)); })), r4_41056->v, i_41057->v, Value(e_41060)}; call(G.hash_268, undefined, t76293, uint32_t(4)); });
}
// bar4 140235
Value f4914(double h4_41501, double t_41502, Value c2_41503, Value L5_41376, Value X0_41495, Value o_41497, double y_41498, Value X1_41496, double e_41499, Value out10_41377, Value cache2_41382, Value sc_41375) { 
return ({ const Value t77030 = L5_41376; ({ const Value t77031[] = {f4899(X0_41495, o_41497, Value((y_41498 + h4_41501)), out10_41377, cache2_41382, sc_41375), f4899(X1_41496, o_41497, Value((e_41499 + h4_41501)), out10_41377, cache2_41382, sc_41375), f4899(X1_41496, o_41497, Value(((e_41499 + h4_41501) + t_41502)), out10_41377, cache2_41382, sc_41375), f4899(X0_41495, o_41497, Value(((y_41498 + h4_41501) + t_41502)), out10_41377, cache2_41382, sc_41375), c2_41503, Value(3.0)}; invoke(t77030, NM(1749), SITE(47874), t77031, uint32_t(6)); }); });
}
// tone 144063
Value w5053(const Call& c) { (void)c;     Value q2_42366 = c[0]; 
return q2_42366;
}
// deep4 144115
double f5069(Value q2_42422, double k_42401) { 
return (({ Value t78179 = element(q2_42422, 1.0); (num(t78179) - num(element(q2_42422, 0.0))); }) / k_42401);
}
// card5 144428
Value f5113(Value z_42690, double r4_42691, double dir_42692, double X_42686, double Y_42687, Value put7_42516, Value V5_42515, Value len3_42474, double tw_42478, double kE_42480, double S44_42468, double sideY_42477, double th2_42479, double TT_42470) { 
Value a2_42693 = listed({Value((-X_42686)), Value(0.0), z_42690}); Value b_42694 = listed({Value(X_42686), Value(0.0), z_42690}); Value d_42695 = listed({Value(X_42686), Value(Y_42687), z_42690}); Value e_42696 = listed({Value((-X_42686)), Value(Y_42687), z_42690}); double m3_42697 = (truthy(r4_42691) ? 2.0 : 1.0); Value n3_42699 = listed({Value(0.0), Value(0.0), Value(((dir_42692 > 0.0) ? (-1.0) : 1.0))});
for (Walk t79277(listed({a2_42693, b_42694, d_42695, a2_42693, d_42695, e_42696})); t79277.next();) { Value p_42701 = t79277.now();
(void)f5112(p_42701, f5114(p_42701, dir_42692, r4_42691, tw_42478, kE_42480, S44_42468, sideY_42477, th2_42479, TT_42470), Value(6.0), Value(m3_42697), n3_42699, V5_42515, len3_42474);
}
return undefined;
}
// plan 144553
Value w5148(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_42459 = c.fn->held_()[0]; const Value len3_42474 = c.fn->held_()[1];  Value z_42859 = c[0]; 
return ({ const Value t79470[] = {get(E2_42459, NM(142), SITE(49303)), Value((num(z_42859) / num(len3_42474)))}; call(G.line6_4752, undefined, t79470, uint32_t(2)); });
}
// patch6 144580
Value f5150(Value poly2_42882, Value what_42883, Value sx_42884, Value own__42885, Value E2_42459, Box* trim2_42461, Value bay4_42721, Value Hd_42495, double zH_42497, Value uH_42502, Value put7_42516, Value V5_42515, Value len3_42474, double kS_42476, double S44_42468, double sideY_42477, double TT_42470, double tw_42478, double kE_42480, double th2_42479) { 
if (!truthy(poly2_42882)) {
return undefined;
}
double s2_42886 = Jsign(num(sx_42884));
Value k_42887 = Value(0.0); Value f3_42888 = undefined; double mode_42889 = 0.0;
if (equal(what_42883, Value(3.0))) {
(void)(f3_42888 = Value(function(w5151, "f3", 1, {Value(kS_42476), Value(S44_42468), Value(sideY_42477), Value(TT_42470)}, 2)));
} else {
if (equal(what_42883, Value(1.0))) {
{
(void)(f3_42888 = Value(function(w5152, "f3", 1, {Value(tw_42478), Value(kE_42480), Value(S44_42468), Value(sideY_42477), Value(th2_42479), Value(TT_42470)}, 2)));
(void)(mode_42889 = 1.0);
}
} else {
if (equal(what_42883, Value(2.0))) {
{
(void)(f3_42888 = Value(function(w5153, "f3", 1, {Value(tw_42478), Value(kE_42480), Value(S44_42468), Value(sideY_42477), Value(th2_42479), Value(TT_42470)}, 2)));
(void)(mode_42889 = 2.0);
}
} else {
{
Value z_42893 = ({ const Value t79482 = poly2_42882; ({ const Value t79483[] = {Value(function(w5154, "", 1, {}, 2))}; invoke(t79482, NM(16), SITE(49305), t79483, uint32_t(1)); }); }); double zm_42894 = (num(({ Value t79488 = ({ const Value t79484 = global(NM(14), SITE(49306)); ({ Arr* t79485 = array(1); spread(t79485, z_42893); const Value t79485r = invoke(t79484, NM(134), SITE(49307), t79485->a, uint32_t(t79485->n)); keep(t79485); t79485r; }); }); add(t79488, ({ const Value t79486 = global(NM(14), SITE(49308)); ({ Arr* t79487 = array(1); spread(t79487, z_42893); const Value t79487r = invoke(t79486, NM(130), SITE(49309), t79487->a, uint32_t(t79487->n)); keep(t79487); t79487r; }); })); })) / 2.0); double y_42895 = ({ Value t79491 = ({ const Value t79489 = poly2_42882; ({ const Value t79490[] = {Value(function(w5155, "", 2, {}, 2)), Value(0.0)}; invoke(t79489, NM(132), SITE(49310), t79490, uint32_t(2)); }); }); (num(t79491) / num(lengthOf(poly2_42882, SITE(49311)))); });
(void)(k_42887 = ({ const Value t79496 = own__42885; truthy(t79496) ? t79496 : Value((less(Value(y_42895), ({ const Value t79495 = get(E2_42459, NM(386), SITE(49314)); truthy(t79495) ? t79495 : Value(0.0); }), 0) ? 3.0 : (truthy(({ const Value t79494 = trim2_42461->v; !truthy(t79494) ? t79494 : Value(less(Value(y_42895), ({ const Value t79493 = ({ const Value t79492 = get(E2_42459, NM(760), SITE(49312)); truthy(t79492) ? t79492 : get(E2_42459, NM(138), SITE(49313)); }); truthy(t79493) ? t79493 : Value(90.0); }), 1)); })) ? 2.0 : 1.0))); }));
(void)(f3_42888 = Value(function(w5156, "f3", 0, {}, 2)));
if (truthy(({ const Value t79498 = ({ const Value t79497 = bay4_42721; !truthy(t79497) ? t79497 : Value((zm_42894 > (num(element(bay4_42721, 0.0)) - 2.0))); }); !truthy(t79498) ? t79498 : Value(less(Value(zm_42894), element(bay4_42721, 1.0), 0)); }))) {
(void)(k_42887 = Value(4.0));
}
if (truthy(({ const Value t79502 = ({ const Value t79499 = Hd_42495; !truthy(t79499) ? t79499 : Value(less(k_42887, Value(3.0), 0)); }); !truthy(t79502) ? t79502 : Value(less(({ const Value t79500 = global(NM(14), SITE(49315)); ({ Arr* t79501 = array(1); spread(t79501, z_42893); const Value t79501r = invoke(t79500, NM(134), SITE(49316), t79501->a, uint32_t(t79501->n)); keep(t79501); t79501r; }); }), Value((zH_42497 - 4.0)), 1)); }))) {
{
(void)(k_42887 = Value((truthy(({ const Value t79505 = trim2_42461->v; !truthy(t79505) ? t79505 : Value(less(Value(y_42895), (truthy(({ const Value t79504 = get(get(E2_42459, NM(164), SITE(49320)), NM(760), SITE(49321)); !truthy(t79504) ? t79504 : Value(less(element(get(element(poly2_42882, 0.0), NM(126), SITE(49322)), 1.0), Value(0.45), 1)); })) ? get(get(E2_42459, NM(164), SITE(49317)), NM(760), SITE(49318)) : ({ const Value t79503 = get(E2_42459, NM(760), SITE(49319)); truthy(t79503) ? t79503 : Value(999.0); })), 1)); })) ? 2.0 : 1.0)));
(void)(f3_42888 = uH_42502);
}
}
}
}
}
}
{ double i_42899 = 1.0;
for (; ({ double t79507 = i_42899; (t79507 < (num(lengthOf(poly2_42882, SITE(49323))) - 1.0)); }); (i_42899 = (i_42899 + 1.0))) {
for (Walk t79508(((s2_42886 > 0.0) ? listed({element(poly2_42882, 0.0), element(poly2_42882, i_42899), element(poly2_42882, (i_42899 + 1.0))}) : listed({element(poly2_42882, (i_42899 + 1.0)), element(poly2_42882, i_42899), element(poly2_42882, 0.0)}))); t79508.next();) { Value q2_42900 = t79508.now();
(void)({ Value t79510 = get(q2_42900, NM(124), SITE(49324)); Value t79511 = ({ const Value t79509[] = {get(q2_42900, NM(124), SITE(49325))}; call(f3_42888, undefined, t79509, uint32_t(1)); }); Value t79512 = k_42887; double t79513 = mode_42889; f5112(t79510, t79511, t79512, Value(t79513), get(q2_42900, NM(126), SITE(49326)), V5_42515, len3_42474); });
}
} }
return undefined;
}
// function 144646
Value w5172(const Call& c) { Globals& G = *now_; (void)c;   const Value base11_42719 = c.fn->held_()[0]; const Value l_42945 = c.fn->held_()[1];  Value y_42946 = c[0]; 
Value v_42947 = ({ const Value t79593[] = {Value((num(y_42946) - num(base11_42719))), Value(0.0), Value((num(lengthOf(l_42945, SITE(49373))) - 1.0))}; call(G.clamp4_264, undefined, t79593, uint32_t(3)); }); double a2_42948 = std::floor(num(v_42947)); double b_42949 = Jmin((num(lengthOf(l_42945, SITE(49374))) - 1.0), (a2_42948 + 1.0));
return ((equal(element(l_42945, a2_42948), null) || equal(element(l_42945, b_42949), null)) ? null : ((std::fabs(({ Value t79595 = element(l_42945, a2_42948); (num(t79595) - num(element(l_42945, b_42949))); })) > 4.0) ? element(l_42945, a2_42948) : ({ const Value t79594[] = {element(l_42945, a2_42948), element(l_42945, b_42949), Value((num(v_42947) - a2_42948))}; call(G.mix3_265, undefined, t79594, uint32_t(3)); })));
}
// four4 144879
Value f5213(Value q2_43268, Value k_43269, Value n4_43270, Value uv_43271, double m4_43272, Value out__42751, Value put7_42516, Value shine5_42749, Value V5_42515, Value len3_42474) { if (missing(m4_43272)) m4_43272 = 0.0; 
for (Walk t79739((truthy(({ const Value t79740[] = {element(q2_43268, 0.0), element(q2_43268, 1.0), element(q2_43268, 2.0), n4_43270}; call(out__42751, undefined, t79740, uint32_t(4)); })) ? listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}) : listed({Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0), Value(0.0)}))); t79739.next();) { Value i_43273 = t79739.now();
(void)({ Value t79742 = element(q2_43268, i_43273); Value t79743 = (truthy(uv_43271) ? ({ const Value t79741[] = {element(q2_43268, i_43273)}; call(uv_43271, undefined, t79741, uint32_t(1)); }) : (equal(k_43269, Value(5.0)) ? shine5_42749 : listed({Value(0.0), Value(0.0)}))); f5112(t79742, t79743, (equal(k_43269, Value(5.0)) ? Value(0.0) : k_43269), Value(m4_43272), n4_43270, V5_42515, len3_42474); });
}
return undefined;
}
// function 144981
Value w5246(const Call& c) { (void)c;     Value v_43454 = c[0]; 
return Value((-num(v_43454)));
}
// strip6 150791
Value f5349(Value r4_44146, Value w_44147, double a0_44148, double a1_44149, Value fill_44150, double side8_44151, double inner_44152, Value x_44116, Value P15_44124, Value B14_44119) { if (missing(side8_44151)) side8_44151 = 1.0; if (missing(inner_44152)) inner_44152 = 0.0; 
(void)({ const Value t81276 = x_44116; invoke(t81276, NM(119), SITE(50523), nullptr, uint32_t(0)); });
{ double a2_44153 = a0_44148;
for (; (a2_44153 <= (a1_44149 + 0.1)); (void)(a2_44153 = (a2_44153 + 4.0))) {
{
const Value t81278 = listOf(f5348(r4_44146, a2_44153, B14_44119)); Value h4_44154 = element(t81278, 0.0); Value z_44155 = element(t81278, 1.0);
(void)({ const Value t81279 = x_44116; ({ Arr* t81280 = array(1); spread(t81280, ({ const Value t81281[] = {Value((side8_44151 * num(w_44147))), h4_44154, z_44155}; call(P15_44124, undefined, t81281, uint32_t(3)); })); const Value t81280r = invoke(t81279, NM(276), SITE(50524), t81280->a, uint32_t(t81280->n)); keep(t81280); t81280r; }); });
}
} }
{ double a2_44156 = a1_44149;
for (; (a2_44156 >= (a0_44148 - 0.1)); (void)(a2_44156 = (a2_44156 - 4.0))) {
{
const Value t81283 = listOf(f5348(r4_44146, a2_44156, B14_44119)); Value h4_44157 = element(t81283, 0.0); Value z_44158 = element(t81283, 1.0);
(void)({ const Value t81284 = x_44116; ({ Arr* t81285 = array(1); spread(t81285, ({ const Value t81286[] = {Value(((side8_44151 * inner_44152) - num((truthy(inner_44152) ? Value(0.0) : w_44147)))), h4_44157, z_44158}; call(P15_44124, undefined, t81286, uint32_t(3)); })); const Value t81285r = invoke(t81284, NM(276), SITE(50525), t81285->a, uint32_t(t81285->n)); keep(t81285); t81285r; }); });
}
} }
(void)({ const Value t81287 = x_44116; invoke(t81287, NM(277), SITE(50526), nullptr, uint32_t(0)); });
(void)({ const Value t81288 = fill_44150; set(x_44116, NM(27), t81288, SITE(50527)); t81288; });
(void)({ const Value t81289 = x_44116; invoke(t81289, NM(204), SITE(50528), nullptr, uint32_t(0)); });
return undefined;
}
// function 154494
Value w5383(const Call& c) { (void)c;     Value v_44519 = c[0]; 
return Value((num(v_44519) * 0.86));
}
// function 161808
Value w5461(const Call& c) { (void)c;   const Value k_45013 = c.fn->held_()[0];  Value q2_45014 = c[0]; 
return Value(equal(q2_45014, k_45013));
}
// function 164987
Value w5512(const Call& c) { (void)c;     Value q2_45313 = c[0]; 
return element(q2_45313, 0.0);
}
// function 171086
Value w5665(const Call& c) { (void)c;   const Value c2_45884 = c.fn->held_()[0];  Value x_45885 = c[0]; 
return Value(({ Value t84696 = get(x_45885, NM(80), SITE(53357)); equal(t84696, ({ Value t84694; t84694 = ({ const Value t84695 = get(c2_45884, NM(2133), SITE(53358)); if (t84695.none()) goto L84693; get(t84695, NM(681), SITE(53359)); }); L84693: t84694; })); }));
}
// known5 172198
Value f5685(Value s2_45981, Box* ctx_45898, Box* n3_45897, Value D11_45896) { Globals& G = *now_; 
Value x_45982 = f5688(s2_45981, n3_45897, D11_45896); Value l_45983 = Value(array()); Value f3_45985 = get(x_45982, NM(116), SITE(53525)); Value d_45986 = get(x_45982, NM(550), SITE(53526));
if (!truthy(get(s2_45981, NM(2197), SITE(53527)))) {
return l_45983;
}
(void)f5686(get(d_45986, NM(756), SITE(53528)), TX(3258), l_45983);
(void)({ Value t84874 = get(d_45986, NM(2212), SITE(53529)); f5686(t84874, (truthy(get(f3_45985, NM(845), SITE(53530))) ? TX(3259) : TX(3260)), l_45983); });
(void)f5686(get(d_45986, NM(1588), SITE(53531)), TX(3261), l_45983);
(void)f5686(({ const Value t84876 = get(d_45986, NM(578), SITE(53532)); truthy(t84876) ? t84876 : Value(({ Value t84875 = get(f3_45985, NM(90), SITE(53533)); !equal(t84875, ({ 0.0; undefined; })); })); }), TX(3262), l_45983);
(void)({ Value t84880 = ({ const Value t84877 = get(x_45982, NM(715), SITE(53534)); !truthy(t84877) ? t84877 : get(x_45982, NM(57), SITE(53535)); }); f5686(t84880, glue({TX(3263), ({ const Value t84878[] = {get(x_45982, NM(715), SITE(53536))}; call(G.sec4_5664, undefined, t84878, uint32_t(1)); }), TX(3264), ({ const Value t84879[] = {get(x_45982, NM(57), SITE(53537))}; call(G.sec4_5664, undefined, t84879, uint32_t(1)); }), TX(3265)}), l_45983); });
(void)f5686(get(d_45986, NM(763), SITE(53538)), TX(3266), l_45983);
(void)f5686(get(f3_45985, NM(2213), SITE(53539)), TX(3267), l_45983);
(void)f5686(({ const Value t84881 = get(f3_45985, NM(1709), SITE(53540)); !truthy(t84881) ? t84881 : Value(!truthy(get(f3_45985, NM(2213), SITE(53541)))); }), TX(3268), l_45983);
(void)({ Value t84882 = get(d_45986, NM(2206), SITE(53542)); f5686(t84882, (truthy(get(f3_45985, NM(150), SITE(53543))) ? TX(3269) : TX(3270)), l_45983); });
(void)f5686(get(d_45986, NM(702), SITE(53544)), TX(3271), l_45983);
(void)f5686(({ const Value t84883 = get(f3_45985, NM(2125), SITE(53545)); !truthy(t84883) ? t84883 : Value(!truthy(get(f3_45985, NM(2214), SITE(53546)))); }), TX(3272), l_45983);
(void)f5686(({ const Value t84884 = get(d_45986, NM(478), SITE(53547)); !truthy(t84884) ? t84884 : Value(!truthy(get(f3_45985, NM(2214), SITE(53548)))); }), TX(3273), l_45983);
(void)({ Value t84885 = get(f3_45985, NM(2214), SITE(53549)); f5686(t84885, glue({TX(3274), (truthy(get(get(get(x_45982, NM(103), SITE(53550)), NM(2197), SITE(53551)), NM(49), SITE(53552))) ? TX(3275) : TX(3276)), TX(67), G.FOOT4_5663, TX(3277)}), l_45983); });
(void)f5686(get(f3_45985, NM(2199), SITE(53553)), TX(3278), l_45983);
(void)f5686(({ const Value t84886 = get(f3_45985, NM(2215), SITE(53554)); !truthy(t84886) ? t84886 : get(f3_45985, NM(2214), SITE(53555)); }), TX(3279), l_45983);
(void)f5686(get(f3_45985, NM(2216), SITE(53556)), TX(3280), l_45983);
(void)f5686(get(f3_45985, NM(2217), SITE(53557)), TX(3281), l_45983);
(void)f5686(({ const Value t84887 = get(f3_45985, NM(2218), SITE(53558)); !truthy(t84887) ? t84887 : get(d_45986, NM(2219), SITE(53559)); }), TX(3282), l_45983);
(void)f5686(get(get(s2_45981, NM(2197), SITE(53560)), NM(49), SITE(53561)), TX(3283), l_45983);
return l_45983;
}
Value w5685(const Call& c) { (void)c; Box* ctx_45898 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_45897 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D11_45896 = c.fn->held_()[2]; return Value(f5685(c[0], ctx_45898, n3_45897, D11_45896)); }
// run9 172044
Value w5692(const Call& c) { (void)c;     Value v_46000 = c[0]; Value a2_46001 = restArgs(c, 1); 
return (equal(Value(kindOf(v_46000)), TX(543)) ? ({ Arr* t84914 = array(1); spread(t84914, a2_46001); const Value t84914r = call(v_46000, undefined, t84914->a, uint32_t(t84914->n)); keep(t84914); t84914r; }) : v_46000);
}
// short 172229
Value w5702(const Call& c) { (void)c;     Value s2_46032 = c[0]; 
return Value(!truthy(({ Value t84968; t84968 = ({ const Value t84969 = get(s2_46032, NM(2197), SITE(53644)); if (t84969.none()) goto L84967; get(t84969, NM(49), SITE(53645)); }); L84967: t84968; })));
}
// function 172326
Value w5727(const Call& c) { Globals& G = *now_; (void)c;     Value l2_46127 = c[0]; 
return ({ const Value t85095 = G.COURSES_5284; ({ const Value t85096[] = {Value(function(w5728, "", 1, {l2_46127}, 2))}; invoke(t85095, NM(73), SITE(53773), t85096, uint32_t(1)); }); });
}
// function 172459
Value w5746(const Call& c) { (void)c;   const Value speedOf_46061 = c.fn->held_()[0]; const Value D11_46038 = c.fn->held_()[1];  Value x_46205 = c[0]; Value y_46206 = c[1]; 
return Value(({ Value t85380 = f5709(y_46206, D11_46038); (num(t85380) - num(f5709(x_46205, D11_46038))); }));
}
// pace4 172846
double f5772(Value car3_46284, Value dist_46285, Value extra2_46286) { Globals& G = *now_; if (missing(dist_46285)) dist_46285 = Value(2.0); if (missing(extra2_46286)) extra2_46286 = Value(object()); 
Value t_46287 = ({ Value t85646 = G.T5_5725; element(t85646, get(car3_46284, NM(495), SITE(54288))); });
if (!truthy(t_46287)) {
return 0.0;
}
Value c2_46288 = ({ Value t85647 = G.CARS6_5720; element(t85647, get(car3_46284, NM(495), SITE(54289))); }); Value own9_46289 = ({ Value t85652 = G.TYRES2_5739; element(t85652, ({ const Value t85651 = ({ Value t85649; t85649 = ({ const Value t85650 = c2_46288; if (t85650.none()) goto L85648; get(t85650, NM(484), SITE(54290)); }); L85648: t85649; }); truthy(t85651) ? t85651 : TX(3357); })); }); Value ty_46290 = ({ Value t85661 = G.TYRES2_5739; element(t85661, ({ const Value t85660 = ({ const Value t85659 = ({ Value t85654; t85654 = ({ const Value t85655 = get(car3_46284, NM(1844), SITE(54291)); if (t85655.none()) goto L85653; get(t85655, NM(83), SITE(54292)); }); L85653: t85654; }); truthy(t85659) ? t85659 : ({ Value t85657; t85657 = ({ const Value t85658 = c2_46288; if (t85658.none()) goto L85656; get(t85658, NM(484), SITE(54293)); }); L85656: t85657; }); }); truthy(t85660) ? t85660 : TX(3357); })); }); Value left_46291 = ({ const Value t85665 = ({ Value t85663; t85663 = ({ const Value t85664 = get(car3_46284, NM(1844), SITE(54294)); if (t85664.none()) goto L85662; get(t85664, NM(12), SITE(54295)); }); L85662: t85663; }); !t85665.none() ? t85665 : Value(100.0); });
double k_46292 = ({ Value t85666 = get(ty_46290, NM(2090), SITE(54296)); (num(t85666) / num(get(own9_46289, NM(2090), SITE(54297)))); });
(void)(k_46292 = ({ double t85669 = k_46292; (t85669 * ({ double t85668 = (1.0 + (0.02 * (1.0 - (num(({ const Value t85667 = get(car3_46284, NM(2000), SITE(54298)); !t85667.none() ? t85667 : Value(100.0); })) / 100.0)))); (t85668 + (less(left_46291, Value(15.0), 0) ? 0.012 : 0.0)); })); }));
for (Walk t85670(({ const Value t85671 = get(car3_46284, NM(2132), SITE(54299)); truthy(t85671) ? t85671 : Value(array()); })); t85670.next();) { Value x_46295 = t85670.now();
(void)(k_46292 = ({ double t85675 = k_46292; (t85675 * ({ Value t85674 = get(({ Value t85672 = G.FAULTS_5742; element(t85672, get(x_46295, NM(116), SITE(54300))); }), NM(746), SITE(54301)); Jpow(num(t85674), num(({ const Value t85673 = get(x_46295, NM(127), SITE(54302)); !t85673.none() ? t85673 : Value(1.0); }))); })); }));
}
(void)(k_46292 = ({ double t85678 = k_46292; (t85678 * (1.0 - ({ double t85677 = G.TRIM2_5844; (t85677 * num(({ const Value t85676 = get(car3_46284, NM(328), SITE(54303)); truthy(t85676) ? t85676 : Value(0.0); }))); }))); }));
Value nos_46293 = ({ const Value t85683 = ({ const Value t85682 = get(extra2_46286, NM(2289), SITE(54304)); !t85682.none() ? t85682 : ({ Value t85680; t85680 = ({ const Value t85681 = get(car3_46284, NM(76), SITE(54305)); if (t85681.none()) goto L85679; get(t85681, NM(2289), SITE(54306)); }); L85679: t85680; }); }); !t85683.none() ? t85683 : Value(0.0); }); Value boost_46294 = ({ const Value t85688 = ({ const Value t85687 = get(extra2_46286, NM(2054), SITE(54307)); !t85687.none() ? t85687 : ({ Value t85685; t85685 = ({ const Value t85686 = get(car3_46284, NM(76), SITE(54308)); if (t85686.none()) goto L85684; get(t85686, NM(2054), SITE(54309)); }); L85684: t85685; }); }); !t85688.none() ? t85688 : Value(1.0); });
(void)(k_46292 = ({ double t85689 = k_46292; (t85689 * Jpow((1.0 + (0.62 * num(nos_46293))), ((-1.0) / 3.0))); }));
if (!equal(get(t_46287, NM(2058), SITE(54310)), TX(1326))) {
(void)(k_46292 = (k_46292 * Jpow(num(boost_46294), (-0.13))));
}
if (truthy(({ const Value t85691 = ({ const Value t85690 = get(car3_46284, NM(2140), SITE(54311)); !truthy(t85690) ? t85690 : Value(!equal(get(car3_46284, NM(2140), SITE(54312)), Value(1.0))); }); !truthy(t85691) ? t85691 : c2_46288; }))) {
(void)(k_46292 = ({ double t85694 = k_46292; (t85694 * (1.0 + ({ Value t85693 = (({ Value t85692 = get(car3_46284, NM(2140), SITE(54315)); equal(t85692, get(c2_46288, NM(2140), SITE(54316))); }) ? Value((-num(get(c2_46288, NM(870), SITE(54313))))) : add(get(c2_46288, NM(870), SITE(54314)), Value(0.06))); (num(t85693) / num(element(get(t_46287, NM(2021), SITE(54317)), 2.0))); }))); }));
}
(void)(k_46292 = ({ double t85700 = k_46292; (t85700 * ({ Value t85699 = ({ const Value t85695[] = {car3_46284}; call(G.mixPace_5804, undefined, t85695, uint32_t(1)); }); (num(t85699) * (truthy(({ Value t85697; t85697 = ({ const Value t85698 = get(car3_46284, NM(798), SITE(54318)); if (t85698.none()) goto L85696; get(t85698, NM(62), SITE(54319)); }); L85696: t85697; })) ? 0.994 : 1.0)); })); }));
return ({ Value t85701 = element(get(t_46287, NM(2021), SITE(54320)), dist_46285); (num(t85701) * k_46292); });
}
// function 173121
Value w5811(const Call& c) { (void)c;   const Value trip4_46401 = c.fn->held_()[0];  Value k2_46434 = c[0]; 
return ({ const Value t86210 = ({ const Value t86209 = get(trip4_46401, NM(2123), SITE(54755)); truthy(t86209) ? t86209 : Value(array()); }); ({ const Value t86211[] = {k2_46434}; invoke(t86210, NM(443), SITE(54756), t86211, uint32_t(1)); }); });
}
// drop4 173136
double f5812(Value f3_46437, Value v_46438, Value start3_46414) { 
return (looseEqual(v_46438, null) ? 0.0 : Jmax(0.0, (num(element(start3_46414, f3_46437)) - num(v_46438))));
}
// function 174600
Value w5880(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46659 = c.fn->held_()[0];  Value id_46674 = c[0]; 
return Value((!truthy(({ const Value t87049[] = {id_46674}; call(G.isRival_5827, undefined, t87049, uint32_t(1)); })) || ({ Value t87051 = get(element(get(s2_46659, NM(2166), SITE(55521)), id_46674), NM(143), SITE(55522)); less(t87051, ({ const Value t87050[] = {s2_46659}; call(G.stamp2_5823, undefined, t87050, uint32_t(1)); }), 2); })));
}
// function 174612
Value w5884(const Call& c) { (void)c;     Value x_46685 = c[0]; 
return get(x_46685, NM(126), SITE(55529));
}
// othersRun 174666
Value f5894(Value s2_46704, Value e_46705, Value mine7_46706) { Globals& G = *now_; 
Value l_46707 = get(e_46705, NM(2334), SITE(55584)); Value next3_46708 = Value(array());
{ double k_46709 = 0.0;
for (; ({ double t87112 = k_46709; less(Value(t87112), lengthOf(l_46707, SITE(55585)), 0); }); (void)(k_46709 = (k_46709 + 2.0))) {
{
Value x_46710 = element(l_46707, k_46709); Value y_46711 = element(l_46707, (k_46709 + 1.0));
if ((equal(x_46710, TX(3154)) || equal(y_46711, TX(3154)))) {
{
(void)({ const Value t87113 = next3_46708; ({ const Value t87114[] = {mine7_46706}; invoke(t87113, NM(2), SITE(55586), t87114, uint32_t(1)); }); });
continue;
}
}
Value w_46712 = (truthy(y_46711) ? f5898(s2_46704, e_46705, x_46710, y_46711) : x_46710);
if (equal(get(e_46705, NM(83), SITE(55587)), TX(981))) {
(void)({ const Value t87115[] = {s2_46704, e_46705, w_46712, Value(10.0)}; call(G.gain_5933, undefined, t87115, uint32_t(4)); });
}
(void)({ const Value t87116 = next3_46708; ({ const Value t87117[] = {w_46712}; invoke(t87116, NM(2), SITE(55588), t87117, uint32_t(1)); }); });
}
} }
return next3_46708;
}
// won 174732
Value f5907(Value s2_46758) { 
return ({ const bool t87271 = equal(({ Value t87266; t87266 = ({ const Value t87267 = get(s2_46758, NM(2240), SITE(55770)); if (t87267.none()) goto L87265; get(t87267, NM(1912), SITE(55771)); }); L87265: t87266; }), TX(3306)); t87271 ? Value(t87271) : ({ Value t87269; t87269 = ({ const Value t87270 = get(s2_46758, NM(2240), SITE(55772)); if (t87270.none()) goto L87268; get(t87270, NM(2251), SITE(55773)); }); L87268: t87269; }); });
}
// function 175148
Value w5926(const Call& c) { (void)c;     Value x_46875 = c[0]; 
return ({ const Value t87983 = regex(TX(3814), ""); ({ const Value t87984[] = {x_46875}; invoke(t87983, NM(72), SITE(56567), t87984, uint32_t(1)); }); });
}
// function 175466
Value w5964(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46980 = c.fn->held_()[0];  Value c2_46998 = c[0]; 
return ({ const Value t88543[] = {s2_46980, c2_46998}; call(G.ready6_5821, undefined, t88543, uint32_t(2)); });
}
// function 175487
Value w5989(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_46982 = c.fn->held_()[0];  Value d_47033 = c[0]; 
return lengthOf(({ const Value t88613[] = {car3_46982, d_47033}; call(G.lastRuns_5816, undefined, t88613, uint32_t(2)); }), SITE(57159));
}
// function 176679
Value w6077(const Call& c) { (void)c;     Value p2_47340 = c[0]; 
(void)({ const Value t89357 = p2_47340; ({ const Value t89358[] = {Value(0.0), Value(0.12), Value(0.05), Value(0.0), TX(4131), Value(0.02)}; invoke(t89357, NM(171), SITE(57639), t89358, uint32_t(6)); }); });
(void)({ const Value t89359 = p2_47340; ({ const Value t89360[] = {listed({listed({Value((-0.018)), Value(0.08)}), listed({Value(0.018), Value(0.08)}), listed({Value(0.03), Value((-0.1))}), listed({Value((-0.03)), Value((-0.1))})}), TX(4131)}; invoke(t89359, NM(124), SITE(57640), t89360, uint32_t(2)); }); });
(void)({ const Value t89361 = p2_47340; ({ const Value t89362[] = {Value(0.0), Value((-0.14)), Value(0.06), Value(0.0), TX(4131), Value(0.026)}; invoke(t89361, NM(171), SITE(57641), t89362, uint32_t(6)); }); });
return undefined;
}
// function 176702
Value w6080(const Call& c) { Globals& G = *now_; (void)c;   const Value b_47324 = c.fn->held_()[0]; const Value a2_47323 = c.fn->held_()[1];  Value p2_47347 = c[0]; 
double L5_47348 = (num(b_47324) - num(a2_47323)); double D11_47349 = G.DEEP5_6001;
(void)({ const Value t89367 = p2_47347; ({ const Value t89368[] = {Value((-0.12)), Value(((-D11_47349) - 0.12)), Value((L5_47348 + 0.24)), Value((D11_47349 + 0.12)), TX(4184)}; invoke(t89367, NM(61), SITE(57643), t89368, uint32_t(5)); }); });
(void)({ const Value t89369 = p2_47347; ({ const Value t89370[] = {Value(0.0), Value((-D11_47349)), Value(L5_47348), Value(D11_47349), ({ const Value t89371 = p2_47347; ({ const Value t89372[] = {Value(0.0), Value(0.0), Value(0.0), Value((-D11_47349)), listed({Value(0.0), TX(4185)}), listed({Value(0.5), TX(4186)}), listed({Value(1.0), TX(4187)})}; invoke(t89371, NM(127), SITE(57644), t89372, uint32_t(7)); }); })}; invoke(t89369, NM(61), SITE(57645), t89370, uint32_t(5)); }); });
{ double n3_47350 = 0.0;
for (; (n3_47350 < 5.0); (n3_47350 = (n3_47350 + 1.0))) {
(void)({ const Value t89374 = p2_47347; ({ const Value t89375[] = {listed({listed({Value(0.0), Value((((-0.3) * n3_47350) - 0.15))}), listed({Value(L5_47348), Value((((-0.3) * n3_47350) - 0.15))})}), TX(4188), Value(0.01)}; invoke(t89374, NM(117), SITE(57646), t89375, uint32_t(3)); }); });
} }
(void)({ const Value t89376 = p2_47347; ({ const Value t89377[] = {Value((L5_47348 * 0.72)), Value(((-D11_47349) + 0.012)), Value(0.42), Value(0.02), TX(4189), Value(0.0)}; invoke(t89376, NM(549), SITE(57647), t89377, uint32_t(6)); }); });
(void)({ const Value t89378 = p2_47347; ({ const Value t89379[] = {listed({listed({Value((L5_47348 * 0.62)), Value(((-D11_47349) + 0.016))}), listed({Value((L5_47348 * 0.74)), Value(((-D11_47349) + 0.016))})}), TX(4190), Value(0.006)}; invoke(t89378, NM(117), SITE(57648), t89379, uint32_t(3)); }); });
{ double n3_47351 = 0.0;
for (; (n3_47351 < 5.0); (n3_47351 = (n3_47351 + 1.0))) {
(void)({ const Value t89381 = p2_47347; ({ const Value t89382[] = {listed({listed({Value(0.06), Value(((-0.25) - (n3_47351 * 0.27)))}), listed({Value(0.06), Value(((-0.2) - (n3_47351 * 0.27)))}), listed({Value(0.3), Value(((-0.2) - (n3_47351 * 0.27)))}), listed({Value(0.3), Value(((-0.25) - (n3_47351 * 0.27)))})}), TX(4191), Value(0.022)}; invoke(t89381, NM(117), SITE(57649), t89382, uint32_t(3)); }); });
} }
(void)({ const Value t89383 = p2_47347; ({ const Value t89384[] = {TX(4192), Value((L5_47348 * 0.5)), Value((-0.36)), Value(0.1), TX(4193)}; invoke(t89383, NM(174), SITE(57650), t89384, uint32_t(5)); }); });
(void)({ const Value t89385 = p2_47347; ({ const Value t89386[] = {Value((L5_47348 * 0.28)), Value((-D11_47349)), Value(function(w6081, "", 1, {}, 2))}; invoke(t89385, NM(664), SITE(57651), t89386, uint32_t(3)); }); });
(void)({ const Value t89387 = p2_47347; ({ const Value t89388[] = {Value((L5_47348 - 0.5)), Value((-1.02)), Value(0.5), Value(0.03), TX(4144)}; invoke(t89387, NM(61), SITE(57652), t89388, uint32_t(5)); }); });
(void)({ const Value t89389 = p2_47347; ({ const Value t89390[] = {Value((L5_47348 - 0.42)), Value((-0.99)), Value(function(w6082, "", 1, {}, 2))}; invoke(t89389, NM(664), SITE(57653), t89390, uint32_t(3)); }); });
return undefined;
}
// function 178130
Value w6184(const Call& c) { (void)c;   const Value d_47742 = c.fn->held_()[0];  Value q2_47749 = c[0]; 
return Value(double(i32((num(q2_47749) * (0.2 + (0.8 * num(d_47742))))) | i32(0.0)));
}
// function 179598
Value w6286(const Call& c) { Globals& G = *now_; (void)c;   const Value p_48074 = c.fn->held_()[0]; const Value X_48069 = c.fn->held_()[1]; const Value B14_48073 = c.fn->held_()[2]; const Value k_48068 = c.fn->held_()[3]; const Value P15_48065 = c.fn->held_()[4];  Value n3_48124 = c[0]; Value i_48125 = c[1]; 
return ({ Value t91447 = add(TX(4497), i_48125); f6281(t91447, (truthy(({ const Value t91445 = regex(TX(4548), ""); ({ const Value t91446[] = {n3_48124}; invoke(t91445, NM(72), SITE(58810), t91446, uint32_t(1)); }); })) ? G.shell4_6167 : (truthy(({ const Value t91443 = regex(TX(4547), "i"); ({ const Value t91444[] = {n3_48124}; invoke(t91443, NM(72), SITE(58809), t91444, uint32_t(1)); }); })) ? G.piston_6168 : (truthy(({ const Value t91441 = regex(TX(4546), "i"); ({ const Value t91442[] = {n3_48124}; invoke(t91441, NM(72), SITE(58808), t91442, uint32_t(1)); }); })) ? G.pinion_6169 : G.shaft_6170))), p_48074, X_48069, B14_48073, k_48068, P15_48065); });
}
// function 180006
Value w6337(const Call& c) { (void)c;   const Value t_48202 = c.fn->held_()[0];  Value p3_48223 = c[0]; 
(void)({ const Value t91773 = p3_48223; ({ const Value t91774[] = {Value(9.0), Value((-0.07)), Value(0.0), Value(0.055), made(SHAPE(1036), {Value(1.0)})}; invoke(t91773, NM(1137), SITE(58993), t91774, uint32_t(5)); }); });
(void)({ const Value t91775 = p3_48223; ({ const Value t91776[] = {Value(0.0), Value(0.07), Value(function(w6338, "", 1, {t_48202}, 2)), Value(0.0), Value(0.7)}; invoke(t91775, NM(664), SITE(58994), t91776, uint32_t(5)); }); });
return undefined;
}
// at 181256
Value w6510(const Call& c) { (void)c;   const Value v_48739 = c.fn->held_()[0]; const Value z_48746 = c.fn->held_()[1]; const Value y_48747 = c.fn->held_()[2]; const Value d_48736 = c.fn->held_()[3]; const double c22_48744 = num(c.fn->held_()[4]); const Value G22_48738 = c.fn->held_()[5]; const Value m3_48741 = c.fn->held_()[6]; const Value X_48742 = c.fn->held_()[7];  Value t_48749 = c[0]; 
Value run9_48750 = ({ const Value t92830 = v_48739; !truthy(t92830) ? t92830 : Value(less(t_48749, Value(9.1), 1)); }); Value a2_48751 = ({ const Value t92831 = z_48746; ({ const Value t92832[] = {t_48749}; invoke(t92831, NM(81), SITE(59647), t92832, uint32_t(1)); }); }); Value b_48752 = ({ const Value t92833 = y_48747; ({ const Value t92834[] = {t_48749}; invoke(t92833, NM(81), SITE(59648), t92834, uint32_t(1)); }); });
if ((equal(get(d_48736, NM(152), SITE(59649)), TX(766)) && less(t_48749, Value(c22_48744), 1))) {
(void)({ const Value t92835 = TX(1122); set(a2_48751, NM(361), t92835, SITE(59650)); t92835; });
(void)({ const Value t92836 = made(SHAPE(160), {listed({Value(0.27), Value((-0.18))}), listed({Value(0.2), Value((-0.28))})}); set(a2_48751, NM(876), t92836, SITE(59651)); t92836; });
}
return made(SHAPE(1091), {made(SHAPE(1092), {Value((truthy(run9_48750) ? (0.013 * std::sin((num(t_48749) * 41.0))) : 0.0)), run9_48750, Value(0.0), Value((truthy(v_48739) ? 0.0 : (-0.012)))}), listed({a2_48751, b_48752}), listed({Value(function(w6511, "", 1, {d_48736, G22_48738, v_48739, m3_48741, t_48749, run9_48750, Value(c22_48744), X_48742}, 2))}), Value(function(w6517, "fx", 2, {run9_48750, G22_48738, t_48749}, 2))});
}
// service 181586
Value f6567(Value c2_49008) { Globals& G = *now_; 
const Value t93341 = c2_49008; needObject(t93341); Value G22_49009 = get(t93341, NM(703), SITE(59969)); Value d_49010 = ({ const Value t93342[] = {G22_49009}; call(G.side7_6260, undefined, t93342, uint32_t(1)); }); Value mx_49011 = ({ const Value t93343[] = {G22_49009}; call(G.lean5_6261, undefined, t93343, uint32_t(1)); }); Value ex_49012 = ({ const Value t93344[] = {get(G22_49009, NM(2134), SITE(59970)), Value((num(get(G22_49009, NM(186), SITE(59971))) - 1.35)), add(get(G22_49009, NM(186), SITE(59972)), Value(1.35))}; call(G.clamp51_6250, undefined, t93344, uint32_t(3)); }); bool lift6_49013 = equal(get(c2_49008, NM(425), SITE(59973)), TX(3160)); double up6_49014 = (lift6_49013 ? 1.62 : 0.0); double F6_49015 = (lift6_49013 ? 0.0 : (-G.DEEP5_6001)); double cut3_49016 = 2.5; Value wx_49017 = add(ex_49012, Value((less(ex_49012, get(G22_49009, NM(186), SITE(59974)), 1) ? (-0.6) : 0.6))); double dir_49018 = Jsign((num(ex_49012) - num(wx_49017))); double y02_49019 = (up6_49014 + Jmax(0.1, (num(get(G22_49009, NM(796), SITE(59975))) - 0.04))); double mouth2_49020 = (F6_49015 + (lift6_49013 ? 1.12 : 0.1));
return made(SHAPE(1007), {TX(4239), Value(function(w6568, "view", 1, {Value(cut3_49016), ex_49012, Value(lift6_49013), mx_49011, d_49010}, 2)), Value(4.8), listed({Value(1.3), Value(4.1)}), listed({Value(cut3_49016)}), listed({listed({Value(1.0), get(c2_49008, NM(425), SITE(59976)), TX(4239)})}), listed({listed({Value(0.02), TX(4241)}), listed({Value(0.78), TX(4809), Value(0.0), Value(0.5), Value(cut3_49016)}), listed({Value((cut3_49016 + 0.5)), TX(4810), Value(0.0), Value(0.5), Value((cut3_49016 + 1.79))}), listed({Value((cut3_49016 + 2.18)), TX(4811)})}), Value(function(w6569, "at", 1, {Value(cut3_49016), c2_49008, wx_49017, Value(dir_49018), Value(F6_49015), ex_49012, Value(y02_49019), Value(up6_49014), Value(lift6_49013), Value(mouth2_49020), mx_49011, d_49010, G22_49009}, 0))});
}
Value w6567(const Call& c) { (void)c;  return Value(f6567(c[0])); }
// idle4 182619
Value f6655(Value room9_49334, double t_49335, Value P15_49336, Value s2_49337) { Globals& G = *now_; if (missing(s2_49337)) s2_49337 = Value(object()); 
if (truthy(element(G.OWN9_6234, room9_49334))) {
return ({ const Value t93912 = ({ Value t93908; t93908 = ({ const Value t93909 = element(G.OWN9_6234, room9_49334); const Value t93910 = get(t93909, NM(2024), SITE(60279)); if (t93910.none()) goto L93907; ({ const Value t93911[] = {Value(t_49335), P15_49336, s2_49337}; call(t93910, t93909, t93911, uint32_t(3)); }); }); L93907: t93908; }); truthy(t93912) ? t93912 : null; });
}
Value l_49338 = (equal(room9_49334, TX(3158)) ? listed({listed({TX(1121), made(SHAPE(184), {TX(1074), TX(4165)})}), listed({TX(1209)}), listed({TX(1442)}), listed({TX(499)}), listed({TX(1507)}), listed({TX(500), made(SHAPE(181), {TX(1227)})}), listed({TX(1669)})}) : listed({listed({TX(1396)}), listed({TX(500), made(SHAPE(1156), {TX(31), listed({Value(0.24), Value((-0.24))})})}), listed({TX(1209)}), listed({TX(1072), made(SHAPE(184), {TX(1074), TX(2780)})}), listed({TX(925), made(SHAPE(1157), {listed({Value(0.4), Value((-0.34))})})}), listed({TX(1376), made(SHAPE(184), {TX(4620), TX(877)})})})); double q2_49339 = (t_49335 / 7.4); double i_49340 = std::floor(q2_49339); const Value t93915 = listOf(element(l_49338, ({ Value t93914 = add(Value((i_49340 * 3.0)), ({ const Value t93913 = get(s2_49337, NM(126), SITE(60280)); truthy(t93913) ? t93913 : Value(0.0); })); Jmod(num(t93914), num(lengthOf(l_49338, SITE(60281)))); }))); Value pose4_49341 = element(t93915, 0.0); Value o_49342 = element(t93915, 1.0);
return ({ Obj* t93916 = object(6); t93916->put(NM(425), room9_49334); t93916->put(NM(7), get(P15_49336, NM(715), SITE(60282))); t93916->put(NM(361), pose4_49341); t93916->put(NM(174), Value(((q2_49339 - i_49340) * 7.4))); t93916->put(NM(370), Value((equal(room9_49334, TX(3158)) ? 1.0 : (-1.0)))); copyInto(t93916, o_49342); Value{t93916}; });
}
// function 184514
Value w6730(const Call& c) { Globals& G = *now_; (void)c;   const double h4_49656 = num(c.fn->held_()[0]); const bool open11_49681 = truthy(c.fn->held_()[1]); const bool first4_49654 = truthy(c.fn->held_()[2]);  Value p2_49684 = c[0]; 
return ({ const Value t94501[] = {p2_49684, Value(h4_49656), made(SHAPE(1179), {Value(open11_49681), (first4_49654 ? TX(4903) : TX(4904))})}; call(G.trophy_6369, undefined, t94501, uint32_t(3)); });
}
// starters 191608
Value f6796(Value me_49969, Value track3_49970, Value e_49971, Value level2_49972, Value prices_49973) { Globals& G = *now_; 
double n3_49974 = (truthy(get(e_49971, NM(2235), SITE(61247))) ? 1.0 : 3.0); Value time_49975 = ({ const Value t95147[] = {me_49969, track3_49970}; call(G.timeFor_6646, undefined, t95147, uint32_t(2)); }); Value who3_49976 = ({ Obj* t95148 = object(2); copyInto(t95148, me_49969); t95148->put(NM(502), time_49975); Value{t95148}; }); Value P15_49977 = ({ const Value t95149 = element(prices_49973, get(me_49969, NM(495), SITE(61248))); truthy(t95149) ? t95149 : Value(1.0); }); Value all6_49978 = ({ const Value t95154 = ({ const Value t95152 = ({ const Value t95150 = global(NM(50), SITE(61249)); ({ const Value t95151[] = {prices_49973}; invoke(t95150, NM(112), SITE(61250), t95151, uint32_t(1)); }); }); ({ const Value t95153[] = {global(NM(305), SITE(61251))}; invoke(t95152, NM(16), SITE(61252), t95153, uint32_t(1)); }); }); ({ const Value t95155[] = {Value(function(w6797, "", 1, {prices_49973}, 2))}; invoke(t95154, NM(70), SITE(61253), t95155, uint32_t(1)); }); }); Value out10_49980 = Value(array());
Box* m3_49981 = box(Value(0.0));
Value r4_49982 = Value(function(w6800, "r4", 0, {e_49971, Value(reinterpret_cast<uint64_t>(m3_49981), 0)}, 2));
Value q2_49983 = ({ const Value t95157 = get(e_49971, NM(1913), SITE(61254)); !truthy(t95157) ? t95157 : ({ Value t95156 = G.RIVALS_5773; element(t95156, get(e_49971, NM(1913), SITE(61255))); }); });
if (truthy(q2_49983)) {
{
Value l_49988 = element(f5447(who3_49976, track3_49970, listed({get(q2_49983, NM(495), SITE(61256))}), 1.0, level2_49972, r4_49982), 0.0);
if (truthy(({ const Value t95159 = l_49988; !truthy(t95159) ? t95159 : Value(({ Value t95158 = get(l_49988, NM(495), SITE(61257)); equal(t95158, get(q2_49983, NM(495), SITE(61258))); })); }))) {
(void)({ const Value t95160 = out10_49980; ({ const Value t95161[] = {({ Obj* t95162 = object(3); copyInto(t95162, l_49988); t95162->put(NM(80), get(e_49971, NM(1913), SITE(61259))); t95162->put(NM(425), ({ Obj* t95163 = object(3); t95163->put(NM(91), get(q2_49983, NM(126), SITE(61260))); copyInto(t95163, ({ Value t95164 = G.MANNER_6645; element(t95164, get(e_49971, NM(1913), SITE(61261))); })); t95163->put(NM(49), get(({ Value t95165 = G.MEET_5687; element(t95165, get(e_49971, NM(1913), SITE(61262))); }), NM(1291), SITE(61263))); Value{t95163}; })); Value{t95162}; })}; invoke(t95160, NM(2), SITE(61264), t95161, uint32_t(1)); }); });
}
}
}

for (Walk t95166(listed({Value(2.5), Value(8.0)})); t95166.next();) { Value k_49990 = t95166.now();
if (less(lengthOf(out10_49980, SITE(61265)), Value(n3_49974), 0)) {
{
(void)(m3_49981->v = Value((100.0 * num(k_49990))));
(void)({ const Value t95167 = out10_49980; ({ Arr* t95168 = array(1); spread(t95168, ({ const Value t95172 = ({ Value t95171 = ({ const Value t95169 = f6798(k_49990, all6_49978, prices_49973, P15_49977); ({ const Value t95170[] = {Value(function(w6802, "", 1, {out10_49980}, 2))}; invoke(t95169, NM(70), SITE(61266), t95170, uint32_t(1)); }); }); f5447(who3_49976, track3_49970, t95171, (n3_49974 - num(lengthOf(out10_49980, SITE(61267)))), level2_49972, r4_49982); }); ({ const Value t95173[] = {Value(function(w6804, "", 1, {out10_49980}, 2))}; invoke(t95172, NM(70), SITE(61268), t95173, uint32_t(1)); }); })); const Value t95168r = invoke(t95167, NM(2), SITE(61269), t95168->a, uint32_t(t95168->n)); keep(t95168); t95168r; }); });
}
}
}
while (less(lengthOf(out10_49980, SITE(61270)), Value(n3_49974), 0)) {
{
Value o_49995 = element(f5447(who3_49976, track3_49970, Value(array()), 1.0, level2_49972, r4_49982), 0.0);
if (!truthy(({ const Value t95174 = out10_49980; ({ const Value t95175[] = {Value(function(w6806, "", 1, {o_49995}, 2))}; invoke(t95174, NM(73), SITE(61271), t95175, uint32_t(1)); }); }))) {
(void)({ const Value t95176 = out10_49980; ({ const Value t95177[] = {o_49995}; invoke(t95176, NM(2), SITE(61272), t95177, uint32_t(1)); }); });
}
}
}
return out10_49980;
}
// frameUp 196565
Value f6891(Value now4_50251) { Globals& G = *now_; 
Value on14_50252 = ({ const Value t96452 = get(G.pad2_7151, NM(220), SITE(62701)); !truthy(t96452) ? t96452 : call(G.inMenu_7120, undefined, nullptr, uint32_t(0)); });
if (truthy(({ const Value t96466 = ({ const Value t96465 = on14_50252; !truthy(t96465) ? t96465 : Value(!truthy(({ const Value t96464 = ({ const Value t96457 = ({ const Value t96456 = ({ Value t96454; t96454 = ({ const Value t96455 = G.focusOn_7123; if (t96455.none()) goto L96453; get(t96455, NM(2016), SITE(62702)); }); L96453: t96454; }); !truthy(t96456) ? t96456 : Value(!truthy(get(G.focusOn_7123, NM(2601), SITE(62703)))); }); !truthy(t96457) ? t96457 : get(G.focusOn_7123, NM(2602), SITE(62704)); }); !truthy(t96464) ? t96464 : ({ const Value t96463 = ({ const Value t96458 = call(G.room8_7121, undefined, nullptr, uint32_t(0)); ({ const Value t96459[] = {G.focusOn_7123}; invoke(t96458, NM(2082), SITE(62705), t96459, uint32_t(1)); }); }); truthy(t96463) ? t96463 : ({ const Value t96462 = G.sheet9_6988; !truthy(t96462) ? t96462 : ({ const Value t96460 = G.focusOn_7123; ({ const Value t96461[] = {TX(5203)}; invoke(t96460, NM(2603), SITE(62706), t96461, uint32_t(1)); }); }); }); }); }))); }); !truthy(t96466) ? t96466 : Value(((num(now4_50251) - num(G.lostAt_7131)) > 120.0)); }))) {
{
(void)(G.lostAt_7131 = now4_50251);
Value d_50260 = ({ const Value t96470 = G.focusOn_7123; !truthy(t96470) ? t96470 : ({ const Value t96467 = global(NM(2604), SITE(62707)); ({ const Value t96468[] = {({ Obj* t96469 = object(1); copyInto(t96469, get(G.focusOn_7123, NM(105), SITE(62708))); Value{t96469}; })}; invoke(t96467, NM(2605), SITE(62709), t96468, uint32_t(1)); }); }); }); bool g_50261 = G.grip_7124;
(void)({ const Value t96471[] = {({ const Value t96476 = ({ const Value t96475 = ({ const Value t96474 = G.focusOn_7123; !truthy(t96474) ? t96474 : ({ const Value t96472 = call(G.things20_7122, undefined, nullptr, uint32_t(0)); ({ const Value t96473[] = {Value(function(w6892, "", 1, {d_50260}, 2))}; invoke(t96472, NM(208), SITE(62710), t96473, uint32_t(1)); }); }); }); truthy(t96475) ? t96475 : call(G.first3_7136, undefined, nullptr, uint32_t(0)); }); truthy(t96476) ? t96476 : null; })}; call(G.point_7132, undefined, t96471, uint32_t(1)); });
(void)(G.grip_7124 = ((g_50261 && !!truthy(G.focusOn_7123)) && equal(get(G.focusOn_7123, NM(199), SITE(62711)), TX(5204))));
}
}
Value w_50253 = TX(2);
if (truthy(({ const Value t96480 = on14_50252; !truthy(t96480) ? t96480 : ({ Value t96478; t96478 = ({ const Value t96479 = G.focusOn_7123; if (t96479.none()) goto L96477; get(t96479, NM(2016), SITE(62712)); }); L96477: t96478; }); }))) {
{
Value r4_50263 = ({ const Value t96481 = G.focusOn_7123; invoke(t96481, NM(11), SITE(62713), nullptr, uint32_t(0)); }); Value q2_50264 = ({ Value t96483; t96483 = ({ const Value t96485 = ({ const Value t96484[] = {G.focusOn_7123}; call(G.rollOf_7127, undefined, t96484, uint32_t(1)); }); if (t96485.none()) goto L96482; invoke(t96485, NM(11), SITE(62714), nullptr, uint32_t(0)); }); L96482: t96483; }); double x02_50265 = Jmax(1.0, (num(get(r4_50263, NM(12), SITE(62715))) - 4.0)); double x12_50266 = ({ double t96486 = (num(global(NM(9), SITE(62716))) - 1.0); Jmin(t96486, num(add(get(r4_50263, NM(595), SITE(62717)), Value(4.0)))); }); double y02_50267 = ({ double t96488 = ({ Value t96487 = get(r4_50263, NM(13), SITE(62718)); (num(t96487) - (equal(get(G.focusOn_7123, NM(199), SITE(62719)), TX(5204)) ? 0.0 : 4.0)); }); Jmax(Jmax(1.0, t96488), (truthy(q2_50264) ? (num(get(q2_50264, NM(13), SITE(62720))) - 4.0) : 0.0)); }); double y12_50268 = ({ double t96490 = (num(global(NM(10), SITE(62721))) - 1.0); Value t96491 = ({ Value t96489 = get(r4_50263, NM(2081), SITE(62722)); add(t96489, Value((equal(get(G.focusOn_7123, NM(199), SITE(62723)), TX(5204)) ? 0.0 : 4.0))); }); Jmin(Jmin(t96490, num(t96491)), num((truthy(q2_50264) ? add(get(q2_50264, NM(2081), SITE(62724)), Value(4.0)) : Value(1000000000.0)))); });
if (truthy(({ const Value t96493 = ({ const Value t96492 = get(r4_50263, NM(29), SITE(62725)); !truthy(t96492) ? t96492 : Value(((x12_50266 - x02_50265) > 8.0)); }); !truthy(t96493) ? t96493 : Value(((y12_50268 - y02_50267) > 8.0)); }))) {
(void)(w_50253 = ({ Value t96498 = ({ const Value t96496 = ({ const Value t96494 = listed({Value(x02_50265), Value(y02_50267), Value((x12_50266 - x02_50265)), Value((y12_50268 - y02_50267))}); ({ const Value t96495[] = {get(global(NM(14), SITE(62726)), NM(15), SITE(62727))}; invoke(t96494, NM(16), SITE(62728), t96495, uint32_t(1)); }); }); ({ const Value t96497[] = {TX(67)}; invoke(t96496, NM(17), SITE(62729), t96497, uint32_t(1)); }); }); add(t96498, (G.grip_7124 ? TX(5205) : TX(2))); }));
}
}
}
if (({ Value t96499 = w_50253; equal(t96499, G.framed_7130); })) {
return undefined;
}
(void)(G.framed_7130 = w_50253);
(void)({ Value t96501 = G.FRAME_7129; ({ const bool t96500 = !truthy(w_50253); set(t96501, NM(1158), Value(t96500), SITE(62730)); t96500; }); });
if (!truthy(w_50253)) {
return undefined;
}
const Value t96504 = listOf(({ const Value t96502 = w_50253; ({ const Value t96503[] = {TX(67)}; invoke(t96502, NM(20), SITE(62731), t96503, uint32_t(1)); }); })); Value x_50254 = element(t96504, 0.0); Value y_50255 = element(t96504, 1.0); Value W9_50256 = element(t96504, 2.0); Value H7_50257 = element(t96504, 3.0);
(void)({ const Value t96505 = global(NM(50), SITE(62732)); ({ const Value t96506[] = {get(G.FRAME_7129, NM(22), SITE(62733)), made(SHAPE(1242), {add(x_50254, TX(8)), add(y_50255, TX(8)), add(W9_50256, TX(8)), add(H7_50257, TX(8))})}; invoke(t96505, NM(55), SITE(62734), t96506, uint32_t(2)); }); });
(void)({ const Value t96507 = get(G.FRAME_7129, NM(18), SITE(62735)); ({ const Value t96508[] = {TX(4984), Value(!!G.grip_7124)}; invoke(t96507, NM(19), SITE(62736), t96508, uint32_t(2)); }); });
(void)({ const Value t96509 = get(G.FRAME_7129, NM(18), SITE(62737)); ({ const Value t96510[] = {TX(117), Value(less(y_50255, Value(60.0), 0))}; invoke(t96509, NM(19), SITE(62738), t96510, uint32_t(2)); }); });
(void)({ const Value t96511 = get(G.FRAME_7129, NM(18), SITE(62739)); ({ const Value t96512[] = {TX(2392), Value(equal(get(G.focusOn_7123, NM(199), SITE(62740)), TX(5204)))}; invoke(t96511, NM(19), SITE(62741), t96512, uint32_t(2)); }); });
Value yes_50258 = ({ const Value t96513 = G.pad2_7151; ({ const Value t96514[] = {add(TX(74), ({ const Value t96515 = G.pad2_7151; invoke(t96515, NM(2161), SITE(62742), nullptr, uint32_t(0)); }))}; invoke(t96513, NM(91), SITE(62743), t96514, uint32_t(1)); }); }); Value t_50259 = (truthy(({ const Value t96518[] = {G.focusOn_7123}; call(G.typing_7126, undefined, t96518, uint32_t(1)); })) ? (G.grip_7124 ? glue({TX(5206), yes_50258, TX(5207)}) : glue({yes_50258, TX(5208)})) : ((equal(get(G.focusOn_7123, NM(199), SITE(62744)), TX(5204)) && less(({ const Value t96516 = G.store4_5146; ({ const Value t96517[] = {TX(5211), Value(0.0)}; invoke(t96516, NM(75), SITE(62745), t96517, uint32_t(2)); }); }), Value(3.0), 0)) ? (G.grip_7124 ? glue({TX(5209), yes_50258, TX(5207)}) : glue({yes_50258, TX(5210)})) : TX(2)));
if (!equal(get(get(G.FRAME_7129, NM(2606), SITE(62746)), NM(109), SITE(62747)), t_50259)) {
(void)({ const Value t96519 = t_50259; set(get(G.FRAME_7129, NM(2606), SITE(62748)), NM(109), t96519, SITE(62749)); t96519; });
}
return undefined;
}
// picture4 197500
Value f6909(Value now4_50375) { Globals& G = *now_; 
(void)({ const Value t97304 = G.beat2_7191; ({ const Value t97305[] = {now4_50375}; invoke(t97304, NM(1307), SITE(63651), t97305, uint32_t(1)); }); });
(void)({ Value t97307 = G.TICK_248; ({ const Value t97306 = get(G.beat2_7191, NM(174), SITE(63652)); set(t97307, NM(174), t97306, SITE(63653)); t97306; }); });
(void)({ const Value t97308 = now4_50375; set(G.TICK_248, NM(2515), t97308, SITE(63654)); t97308; });
double dt_50376 = Jmin(0.1, (num(get(G.beat2_7191, NM(2637), SITE(63655))) / 1000.0));
(void)({ const Value t97309[] = {Value(dt_50376)}; call(G.standStill_6955, undefined, t97309, uint32_t(1)); });
Box* t_50377 = box(({ const Value t97310 = G.host4_6744; ({ const Value t97311[] = {get(G.beat2_7191, NM(174), SITE(63656))}; invoke(t97310, NM(386), SITE(63657), t97311, uint32_t(1)); }); }));
(void)({ const Value t97312[] = {get(G.beat2_7191, NM(174), SITE(63658))}; call(G.step4_5178, undefined, t97312, uint32_t(1)); });
(void)({ const Value t97313 = G.evening2_6999; ({ const Value t97314[] = {now4_50375}; invoke(t97313, NM(1307), SITE(63659), t97314, uint32_t(1)); }); });
if (truthy(({ const bool t97315 = (equal(get(G.S43_6763, NM(1221), SITE(63660)), TX(2385)) && equal(get(G.S43_6763, NM(603), SITE(63661)), TX(2385))); !t97315 ? Value(t97315) : get(t_50377->v, NM(127), SITE(63662)); }))) {
(void)(t_50377->v = ({ Obj* t97316 = object(3); copyInto(t97316, t_50377->v); t97316->put(NM(2), get(t_50377->v, NM(127), SITE(63663))); t97316->put(NM(127), Value(0.0)); Value{t97316}; }));
}
if (truthy(({ const bool t97318 = (({ Value t97317 = get(t_50377->v, NM(0), SITE(63664)); equal(t97317, ({ 0.0; undefined; })); }) || !truthy(get(G.S43_6763, NM(1137), SITE(63665)))); t97318 ? Value(t97318) : G.hello_6984; }))) {
return undefined;
}
(void)({ const Value t97319 = G.report_247; ({ const Value t97320[] = {TX(5354)}; invoke(t97319, NM(986), SITE(63666), t97320, uint32_t(1)); }); });
(void)f6904(t_50377->v, dt_50376);
(void)({ const Value t97321 = G.report_247; ({ const Value t97322[] = {TX(3958)}; invoke(t97321, NM(986), SITE(63667), t97322, uint32_t(1)); }); });
if ((equal(get(G.S43_6763, NM(603), SITE(63668)), TX(637)) || equal(get(G.S43_6763, NM(603), SITE(63669)), TX(5100)))) {
(void)({ Value t97324; t97324 = ({ const Value t97326 = ({ const Value t97325 = get(G.CHIP_48, NM(586), SITE(63670)); if (t97325.none()) goto L97323; get(t97325, NM(2415), SITE(63671)); }); if (t97326.none()) goto L97323; ({ const Value t97327[] = {Value(false)}; invoke(t97326, NM(2638), SITE(63672), t97327, uint32_t(1)); }); }); L97323: t97324; });
}
(void)f6905();
if (equal(get(G.S43_6763, NM(603), SITE(63673)), TX(637))) {
{
(void)({ const Value t97328 = G.garage2_7086; ({ const Value t97329[] = {t_50377->v}; invoke(t97328, NM(386), SITE(63674), t97329, uint32_t(1)); }); });
return undefined;
}
}
if (equal(get(G.S43_6763, NM(603), SITE(63675)), TX(5100))) {
{
(void)({ const Value t97330 = G.career_7089; ({ const Value t97331[] = {Value(dt_50376)}; invoke(t97330, NM(386), SITE(63676), t97331, uint32_t(1)); }); });
return undefined;
}
}
if (!equal(get(G.S43_6763, NM(1221), SITE(63677)), TX(3062))) {
{
(void)({ const Value t97332 = G.venue_7081; ({ const Value t97333[] = {Value(dt_50376), made(SHAPE(1247), {Value(equal(get(G.S43_6763, NM(1221), SITE(63678)), TX(52))), Value(((!!truthy(get(G.S43_6763, NM(680), SITE(63679))) || equal(get(G.S43_6763, NM(1221), SITE(63680)), TX(2385))) || !!truthy(call(G.friend_5177, undefined, nullptr, uint32_t(0))))), Value(function(w6910, "send", 2, {}, 2)), get(t_50377->v, NM(1911), SITE(63681)), get(t_50377->v, NM(1519), SITE(63682))})}; invoke(t97332, NM(681), SITE(63683), t97333, uint32_t(2)); }); });
(void)({ Value t97335 = get(G.strip5_6755, NM(2202), SITE(63685)); ({ const Value t97334 = get(G.venue_7081, NM(86), SITE(63684)); set(t97335, NM(86), t97334, SITE(63686)); t97334; }); });
if ((equal(get(G.S43_6763, NM(1221), SITE(63687)), TX(52)) && !truthy(call(G.friend_5177, undefined, nullptr, uint32_t(0))))) {
(void)f6906(t_50377->v, dt_50376);
}
if (truthy(({ const Value t97338 = ({ const Value t97337 = ({ const Value t97336 = get(G.S43_6763, NM(617), SITE(63688)); !truthy(t97336) ? t97336 : Value(less(get(t_50377->v, NM(1912), SITE(63689)), Value(1.0), 3)); }); !truthy(t97337) ? t97337 : Value(less(get(t_50377->v, NM(1912), SITE(63690)), Value(3.0), 2)); }); !truthy(t97338) ? t97338 : Value(!truthy(get(G.venue_7081, NM(628), SITE(63691)))); }))) {
(void)({ Value t97340 = get(G.S43_6763, NM(617), SITE(63693)); ({ const Value t97339 = get(G.venue_7081, NM(1634), SITE(63692)); set(t97340, NM(754), t97339, SITE(63694)); t97339; }); });
}
if ((((equal(get(G.S43_6763, NM(1221), SITE(63695)), TX(52)) && !less(get(t_50377->v, NM(1912), SITE(63696)), Value(0.0), 1)) && ({ Value t97341 = get(G.S43_6763, NM(1520), SITE(63697)); !equal(t97341, get(G.venue_7081, NM(640), SITE(63698))); })) && !truthy(({ Value t97343; t97343 = ({ const Value t97344 = get(G.S43_6763, NM(680), SITE(63699)); if (t97344.none()) goto L97342; get(t97344, NM(2236), SITE(63700)); }); L97342: t97343; })))) {
(void)f6816(undefined);
}
if (((equal(get(G.S43_6763, NM(1221), SITE(63701)), TX(52)) && !less(get(t_50377->v, NM(1912), SITE(63702)), Value(0.0), 1)) && (std::fabs(({ Value t97346 = ({ const Value t97345 = get(G.S43_6763, NM(673), SITE(63703)); truthy(t97345) ? t97345 : Value(1.0); }); (num(t97346) - num(get(G.venue_7081, NM(673), SITE(63704)))); })) > 0.08))) {
{
(void)({ Value t97348 = G.S43_6763; ({ const Value t97347 = get(G.venue_7081, NM(673), SITE(63705)); set(t97348, NM(673), t97347, SITE(63706)); t97347; }); });
Value k_50380 = ({ Value t97351 = get(G.S43_6763, NM(1137), SITE(63708)); ({ const Value t97350 = ({ const Value t97349[] = {get(G.S43_6763, NM(495), SITE(63707))}; call(G.track2_6768, undefined, t97349, uint32_t(1)); }); set(t97351, NM(1556), t97350, SITE(63709)); t97350; }); });
(void)({ const Value t97352 = G.strip5_6755; ({ const Value t97353[] = {get(G.S43_6763, NM(495), SITE(63710)), get(G.S43_6763, NM(1137), SITE(63711)), k_50380}; invoke(t97352, NM(2527), SITE(63712), t97353, uint32_t(3)); }); });
(void)({ const Value t97354 = G.host4_6744; ({ const Value t97355[] = {TX(3009), made(SHAPE(1209), {Value(7.0), get(k_50380, NM(2023), SITE(63713))})}; invoke(t97354, NM(2528), SITE(63714), t97355, uint32_t(2)); }); });
(void)({ const Value t97356 = G.stand8_6746; ({ const Value t97357[] = {made(SHAPE(1218), {get(G.S43_6763, NM(495), SITE(63715)), get(k_50380, NM(1852), SITE(63716)), ({ Value t97358 = get(k_50380, NM(1852), SITE(63717)); add(t97358, get(k_50380, NM(2023), SITE(63718))); })})}; invoke(t97356, NM(2202), SITE(63719), t97357, uint32_t(1)); }); });
(void)f6833();
}
}
if (((equal(get(G.S43_6763, NM(1221), SITE(63720)), TX(52)) && !less(get(t_50377->v, NM(1912), SITE(63721)), Value(0.0), 1)) && ({ Value t97359 = get(G.S43_6763, NM(674), SITE(63722)); !equal(t97359, get(G.venue_7081, NM(674), SITE(63723))); }))) {
{
Value first4_50381 = ({ const Value t97363 = ({ const Value t97362 = ({ const bool t97361 = ({ Value t97360 = get(G.S43_6763, NM(674), SITE(63724)); equal(t97360, ({ 0.0; undefined; })); }); !t97361 ? Value(t97361) : get(G.venue_7081, NM(628), SITE(63725)); }); !truthy(t97362) ? t97362 : Value(!truthy(get(get(G.venue_7081, NM(640), SITE(63726)), NM(2019), SITE(63727)))); }); !truthy(t97363) ? t97363 : Value(equal(get(get(G.venue_7081, NM(640), SITE(63728)), NM(183), SITE(63729)), Value(1.0))); });
(void)({ Value t97365 = G.S43_6763; ({ const Value t97364 = get(G.venue_7081, NM(674), SITE(63730)); set(t97365, NM(674), t97364, SITE(63731)); t97364; }); });
if (!truthy(first4_50381)) {
(void)f6833();
}
}
}
}
}
if (((((((equal(get(G.S43_6763, NM(1221), SITE(63732)), TX(3062)) && equal(get(G.S43_6763, NM(603), SITE(63733)), TX(3062))) && !truthy(get(G.S43_6763, NM(680), SITE(63734)))) && !truthy(get(G.tour_7080, NM(2529), SITE(63735)))) && ({ Value t97366 = get(G.S43_6763, NM(2531), SITE(63736)); equal(t97366, get(G.S43_6763, NM(495), SITE(63737))); })) && less(get(t_50377->v, NM(2585), SITE(63738)), Value(0.0), 3)) && (({ Value t97368 = ({ const Value t97367 = global(NM(218), SITE(63739)); invoke(t97367, NM(219), SITE(63740), nullptr, uint32_t(0)); }); (num(t97368) - num(get(G.S43_6763, NM(2535), SITE(63741)))); }) > 1200.0))) {
{
if ((std::fabs(({ Value t97371 = ({ const Value t97370 = ({ Value t97369 = G.tanks_6785; element(t97369, get(G.S43_6763, NM(495), SITE(63742))); }); !t97370.none() ? t97370 : Value((-1.0)); }); (num(t97371) - num(get(t_50377->v, NM(2585), SITE(63743)))); })) > 0.02)) {
{
(void)({ Value t97373 = G.tanks_6785; Value t97374 = get(G.S43_6763, NM(495), SITE(63745)); ({ const Value t97372 = get(t_50377->v, NM(2585), SITE(63744)); put(t97373, t97374, t97372); t97372; }); });
(void)({ const double t97375 = 1.0; set(G.tanks_6785, NM(81), Value(t97375), SITE(63746)); t97375; });
}
}
}
}
(void)({ const Value t97376[] = {t_50377->v, (equal(get(G.S43_6763, NM(1221), SITE(63750)), TX(3062)) ? Value(!!truthy(get(G.tour_7080, NM(65), SITE(63747)))) : ({ const bool t97377 = equal(get(G.S43_6763, NM(1221), SITE(63748)), TX(52)); !t97377 ? Value(t97377) : get(G.venue_7081, NM(65), SITE(63749)); }))}; call(G.lampStep_6908, undefined, t97376, uint32_t(2)); });
(void)({ Value t97385 = G.tour_7080; ({ const Value t97384 = ({ Value t97383 = get(G.strip5_6755, NM(2202), SITE(63755)); ({ const Value t97382 = ({ Value t97381 = get(G.stage_6756, NM(2202), SITE(63753)); ({ const Value t97380 = ({ Value t97379 = get(G.tour_7080, NM(2202), SITE(63751)); ({ const Value t97378 = G.lamps3_6901; set(t97379, NM(197), t97378, SITE(63752)); t97378; }); }); set(t97381, NM(197), t97380, SITE(63754)); t97380; }); }); set(t97383, NM(197), t97382, SITE(63756)); t97382; }); }); set(t97385, NM(197), t97384, SITE(63757)); t97384; }); });
(void)({ const Value t97386[] = {t_50377->v, Value(dt_50376)}; call(G.wipeStep_6900, undefined, t97386, uint32_t(2)); });
(void)({ Value t97390 = G.tour_7080; ({ const Value t97389 = ({ Value t97388 = G.strip5_6755; ({ const Value t97387 = G.wipers_6893; set(t97388, NM(2639), t97387, SITE(63758)); t97387; }); }); set(t97390, NM(2639), t97389, SITE(63759)); t97389; }); });
if (truthy(({ const Value t97394 = ({ const bool t97391 = (less(get(G.S43_6763, NM(2026), SITE(63760)), Value(0.0), 1) || less(get(G.S43_6763, NM(392), SITE(63761)), Value(0.0), 1)); t97391 ? Value(t97391) : get(G.onGrid2_6817, NM(1567), SITE(63762)); }); !truthy(t97394) ? t97394 : Value((({ Value t97393 = ({ const Value t97392 = global(NM(218), SITE(63763)); invoke(t97392, NM(219), SITE(63764), nullptr, uint32_t(0)); }); (num(t97393) - num(G.heldAt_6815)); }) > 250.0)); }))) {
(void)call(G.pedals_6818, undefined, nullptr, uint32_t(0));
}
if (equal(get(G.S43_6763, NM(1221), SITE(63765)), TX(3062))) {
{
{
Value q2_50383 = ({ const Value t97395[] = {TX(5175)}; call(G.__6736, undefined, t97395, uint32_t(1)); }); bool off3_50384 = (!truthy(get(G.tour_7080, NM(2529), SITE(63766))) && !truthy(({ const Value t97399 = get(G.tour_7080, NM(1849), SITE(63767)); !truthy(t97399) ? t97399 : ({ Value t97397; t97397 = ({ const Value t97398 = get(G.tour_7080, NM(1595), SITE(63768)); if (t97398.none()) goto L97396; get(t97398, NM(2630), SITE(63769)); }); L97396: t97397; }); })));
if ((equal(get(G.S43_6763, NM(603), SITE(63770)), TX(3062)) && !equal(get(q2_50383, NM(1158), SITE(63771)), Value(off3_50384)))) {
(void)({ const bool t97400 = off3_50384; set(q2_50383, NM(1158), Value(t97400), SITE(63772)); t97400; });
}
if (truthy(get(G.tour_7080, NM(2529), SITE(63773)))) {
{
(void)({ const Value t97401 = G.tour_7080; ({ const Value t97402[] = {TX(5355), (truthy(G.sheet9_6988) ? Value(0.0) : get(G.tilt_6985, NM(245), SITE(63774)))}; invoke(t97401, NM(761), SITE(63775), t97402, uint32_t(2)); }); });
(void)({ const Value t97403 = G.tour_7080; ({ const Value t97404[] = {TX(31), (truthy(G.sheet9_6988) ? Value(0.0) : ({ const Value t97405 = G.pad2_7151; invoke(t97405, NM(245), SITE(63776), nullptr, uint32_t(0)); }))}; invoke(t97403, NM(761), SITE(63777), t97404, uint32_t(2)); }); });
}
}
}
(void)({ const double t97406 = dt_50376; set(G.tour_7080, NM(2640), Value(t97406), SITE(63778)); t97406; });
(void)({ const Value t97407 = G.tour_7080; ({ const Value t97408[] = {t_50377->v, Value((truthy(get(G.halt_6954, NM(220), SITE(63779))) ? 0.0 : dt_50376))}; invoke(t97407, NM(681), SITE(63780), t97408, uint32_t(2)); }); });
(void)({ Value t97409 = t_50377->v; f6887(t97409, (truthy(get(G.halt_6954, NM(220), SITE(63781))) ? 0.0 : dt_50376)); });
(void)({ const Value t97410 = G.report_247; ({ const Value t97411[] = {TX(604)}; invoke(t97410, NM(986), SITE(63782), t97411, uint32_t(1)); }); });
(void)({ Value t97413 = G.tour_7080; ({ const Value t97412 = G.trip3_7164; set(t97413, NM(2641), t97412, SITE(63783)); t97412; }); });
{
Value go4_50385 = ({ const Value t97418 = ({ const Value t97414 = get(G.body2_6737, NM(18), SITE(63784)); ({ const Value t97415[] = {TX(5196)}; invoke(t97414, NM(2082), SITE(63785), t97415, uint32_t(1)); }); }); !truthy(t97418) ? t97418 : Value(!truthy(({ const Value t97416 = get(G.body2_6737, NM(18), SITE(63786)); ({ const Value t97417[] = {TX(5356)}; invoke(t97416, NM(2082), SITE(63787), t97417, uint32_t(1)); }); }))); });
if (!truthy(go4_50385)) {
(void)(G.coverAt_6963 = ({ const Value t97419 = global(NM(218), SITE(63788)); invoke(t97419, NM(219), SITE(63789), nullptr, uint32_t(0)); }));
}
(void)({ Value t97426 = G.tour_7080; ({ const Value t97425 = ({ const Value t97424 = go4_50385; !truthy(t97424) ? t97424 : Value((!truthy(({ const Value t97420 = get(G.body2_6737, NM(18), SITE(63790)); ({ const Value t97421[] = {TX(1949)}; invoke(t97420, NM(2082), SITE(63791), t97421, uint32_t(1)); }); })) || (({ Value t97423 = ({ const Value t97422 = global(NM(218), SITE(63792)); invoke(t97422, NM(219), SITE(63793), nullptr, uint32_t(0)); }); (num(t97423) - num(G.coverAt_6963)); }) > 320.0))); }); set(t97426, NM(530), t97425, SITE(63794)); t97425; }); });
}
(void)({ const Value t97427[] = {Value(function(w6911, "", 0, {Value(reinterpret_cast<uint64_t>(t_50377), 0)}, 2))}; call(G.safely_7189, undefined, t97427, uint32_t(1)); });
(void)({ const Value t97428 = G.report_247; ({ const Value t97429[] = {TX(3062)}; invoke(t97428, NM(986), SITE(63795), t97429, uint32_t(1)); }); });
Value c2_50382 = ({ const Value t97430[] = {TX(5186)}; call(G.__6736, undefined, t97430, uint32_t(1)); });
(void)({ const Value t97431 = get(c2_50382, NM(18), SITE(63796)); ({ const Value t97432[] = {TX(2612), Value((less(get(t_50377->v, NM(2610), SITE(63797)), Value(0.0), 1) || less(({ Value t97434; t97434 = ({ const Value t97435 = get(G.tour_7080, NM(2642), SITE(63798)); if (t97435.none()) goto L97433; get(t97435, NM(1308), SITE(63799)); }); L97433: t97434; }), Value(0.0), 1)))}; invoke(t97431, NM(19), SITE(63800), t97432, uint32_t(2)); }); });
(void)f61(c2_50382, TX(5187), undefined);
}
}
(void)({ const Value t97436[] = {Value(dt_50376)}; call(G.showBuild_6959, undefined, t97436, uint32_t(1)); });
(void)({ const Value t97437 = G.radio2_6748; ({ const Value t97438[] = {({ const Value t97440 = ({ const bool t97439 = equal(get(G.S43_6763, NM(1221), SITE(63801)), TX(2385)); !t97439 ? Value(t97439) : get(G.S43_6763, NM(2547), SITE(63802)); }); !truthy(t97440) ? t97440 : Value(!truthy(get(global(NM(5), SITE(63803)), NM(1158), SITE(63804)))); })}; invoke(t97437, NM(681), SITE(63805), t97438, uint32_t(1)); }); });
(void)({ Value t97442 = G.curve8_6754; ({ const Value t97441 = (equal(get(G.S43_6763, NM(1221), SITE(63806)), TX(2385)) ? G.stage_6756 : null); set(t97442, NM(617), t97441, SITE(63807)); t97441; }); });
if (equal(get(G.S43_6763, NM(1221), SITE(63808)), TX(2385))) {
{
(void)({ const Value t97443 = G.stage_6756; ({ const Value t97444[] = {t_50377->v, Value(dt_50376)}; invoke(t97443, NM(681), SITE(63809), t97444, uint32_t(2)); }); });
if (truthy(get(get(G.stage_6756, NM(103), SITE(63810)), NM(4), SITE(63811)))) {
(void)({ const Value t97445[] = {Value(function(w6912, "", 0, {Value(reinterpret_cast<uint64_t>(t_50377), 0)}, 2))}; call(G.safely_7189, undefined, t97445, uint32_t(1)); });
}
}
}
{
Value B14_50386 = get(G.body2_6737, NM(18), SITE(63812));
if (truthy(({ const bool t97450 = !truthy(({ const Value t97446 = B14_50386; ({ const Value t97447[] = {TX(5196)}; invoke(t97446, NM(2082), SITE(63813), t97447, uint32_t(1)); }); })); t97450 ? Value(t97450) : ({ const Value t97448 = B14_50386; ({ const Value t97449[] = {TX(5356)}; invoke(t97448, NM(2082), SITE(63814), t97449, uint32_t(1)); }); }); }))) {
(void)(G.coverAt_6963 = ({ const Value t97451 = global(NM(218), SITE(63815)); invoke(t97451, NM(219), SITE(63816), nullptr, uint32_t(0)); }));
}
(void)({ Value t97461 = G.HUD_71; ({ const Value t97460 = ({ const Value t97459 = ({ const Value t97456 = ({ const Value t97452 = B14_50386; ({ const Value t97453[] = {TX(1949)}; invoke(t97452, NM(2082), SITE(63817), t97453, uint32_t(1)); }); }); !truthy(t97456) ? t97456 : ({ const Value t97454 = B14_50386; ({ const Value t97455[] = {TX(5117)}; invoke(t97454, NM(2082), SITE(63818), t97455, uint32_t(1)); }); }); }); !truthy(t97459) ? t97459 : Value((({ Value t97458 = ({ const Value t97457 = global(NM(218), SITE(63819)); invoke(t97457, NM(219), SITE(63820), nullptr, uint32_t(0)); }); (num(t97458) - num(G.coverAt_6963)); }) < 320.0)); }); set(t97461, NM(1063), t97460, SITE(63821)); t97460; }); });
}
(void)f6903(t_50377->v);
{
Value seat3_50387 = ({ const Value t97470 = ({ const Value t97466 = ({ const Value t97464 = ({ const Value t97462 = get(G.body2_6737, NM(18), SITE(63822)); ({ const Value t97463[] = {TX(5116)}; invoke(t97462, NM(2082), SITE(63823), t97463, uint32_t(1)); }); }); !truthy(t97464) ? t97464 : Value(!!truthy(get(G.mini_6751, NM(186), SITE(63824)))); }); !truthy(t97466) ? t97466 : Value(!equal(get(({ const Value t97465[] = {get(get(G.mini_6751, NM(103), SITE(63826)), NM(605), SITE(63827))}; call(global(NM(2643), SITE(63825)), undefined, t97465, uint32_t(1)); }), NM(2644), SITE(63828)), TX(305))); }); !truthy(t97470) ? t97470 : Value(!!truthy(({ Value t97468; t97468 = ({ const Value t97469 = (equal(get(G.S43_6763, NM(1221), SITE(63832)), TX(3062)) ? get(G.tour_7080, NM(1595), SITE(63829)) : (equal(get(G.S43_6763, NM(1221), SITE(63831)), TX(52)) ? get(G.strip5_6755, NM(1595), SITE(63830)) : null)); if (t97469.none()) goto L97467; get(t97469, NM(2630), SITE(63833)); }); L97467: t97468; }))); });
if (!equal(({ const Value t97471 = get(G.body2_6737, NM(18), SITE(63834)); ({ const Value t97472[] = {TX(5117)}; invoke(t97471, NM(2082), SITE(63835), t97472, uint32_t(1)); }); }), seat3_50387)) {
{
(void)({ const Value t97473 = get(G.body2_6737, NM(18), SITE(63836)); ({ const Value t97474[] = {TX(5117), Value(!!truthy(seat3_50387))}; invoke(t97473, NM(19), SITE(63837), t97474, uint32_t(2)); }); });
(void)({ Value t97477 = G.tour_7080; ({ const double t97476 = ({ const double t97475 = 0.0; set(G.strip5_6755, NM(1822), Value(t97475), SITE(63838)); t97475; }); set(t97477, NM(1822), Value(t97476), SITE(63839)); t97476; }); });
(void)({ Value t97479 = G.mini_6751; ({ const Value t97478 = (truthy(seat3_50387) ? G.tach_6749 : null); set(t97479, NM(417), t97478, SITE(63840)); t97478; }); });
(void)({ Value t97482 = get(G.mini_6751, NM(103), SITE(63843)); ({ const bool t97481 = ({ const bool t97480 = true; set(get(G.tach_6749, NM(103), SITE(63841)), NM(2569), Value(t97480), SITE(63842)); t97480; }); set(t97482, NM(2569), Value(t97481), SITE(63844)); t97481; }); });
}
}
Value two11_50388 = ({ const Value t97485 = seat3_50387; !truthy(t97485) ? t97485 : ({ const Value t97483 = G.BIKE_6859; ({ const Value t97484[] = {get(G.S43_6763, NM(495), SITE(63845))}; invoke(t97483, NM(443), SITE(63846), t97484, uint32_t(1)); }); }); });
if (!equal(({ const Value t97486 = get(G.body2_6737, NM(18), SITE(63847)); ({ const Value t97487[] = {TX(979)}; invoke(t97486, NM(2082), SITE(63848), t97487, uint32_t(1)); }); }), two11_50388)) {
{
(void)({ const Value t97488 = get(G.body2_6737, NM(18), SITE(63849)); ({ const Value t97489[] = {TX(979), Value(!!truthy(two11_50388))}; invoke(t97488, NM(19), SITE(63850), t97489, uint32_t(2)); }); });
(void)({ Value t97492 = G.tour_7080; ({ const double t97491 = ({ const double t97490 = 0.0; set(G.strip5_6755, NM(1822), Value(t97490), SITE(63851)); t97490; }); set(t97492, NM(1822), Value(t97491), SITE(63852)); t97491; }); });
}
}
Value off3_50389 = ({ const Value t97496 = seat3_50387; !truthy(t97496) ? t97496 : Value(!!truthy(({ Value t97494; t97494 = ({ const Value t97495 = (equal(get(G.S43_6763, NM(1221), SITE(63855)), TX(3062)) ? get(G.tour_7080, NM(1595), SITE(63853)) : get(G.strip5_6755, NM(1595), SITE(63854))); if (t97495.none()) goto L97493; get(t97495, NM(595), SITE(63856)); }); L97493: t97494; }))); });
if (!equal(({ const Value t97497 = get(G.body2_6737, NM(18), SITE(63857)); ({ const Value t97498[] = {TX(5357)}; invoke(t97497, NM(2082), SITE(63858), t97498, uint32_t(1)); }); }), off3_50389)) {
{
(void)({ const Value t97499 = get(G.body2_6737, NM(18), SITE(63859)); ({ const Value t97500[] = {TX(5357), Value(!!truthy(off3_50389))}; invoke(t97499, NM(19), SITE(63860), t97500, uint32_t(2)); }); });
(void)({ Value t97503 = G.tour_7080; ({ const double t97502 = ({ const double t97501 = 0.0; set(G.strip5_6755, NM(1822), Value(t97501), SITE(63861)); t97501; }); set(t97503, NM(1822), Value(t97502), SITE(63862)); t97502; }); });
}
}
}
if (less(get(G.EYE_113, NM(34), SITE(63863)), Value(0.0), 1)) {
({ const Value t97504 = G.EYE_113; const Value t97506 = get(t97504, NM(34), SITE(63864)); const double t97507 = (num(t97506) - 1.0); set(t97504, NM(34), Value(t97507), SITE(63865)); t97507; });
}
{
(void)({ Value t97509 = G.EYE_113; ({ const bool t97508 = equal(get(G.S43_6763, NM(1221), SITE(63866)), TX(52)); set(t97509, NM(680), Value(t97508), SITE(63867)); t97508; }); });
Value run9_50390 = ({ const Value t97510 = get(G.EYE_113, NM(680), SITE(63868)); !truthy(t97510) ? t97510 : Value((equal(get(t_50377->v, NM(1912), SITE(63869)), Value(1.0)) || equal(get(t_50377->v, NM(1912), SITE(63870)), Value(2.0)))); }); double e_50391 = Jmin(1.0, Jmax(0.0, num(({ Value t97511 = get(G.EYE_113, NM(220), SITE(63871)); add(t97511, Value(((truthy(run9_50390) ? dt_50376 : (-dt_50376)) * 4.0))); }))));
(void)({ const double t97512 = e_50391; set(G.EYE_113, NM(220), Value(t97512), SITE(63872)); t97512; });
if (!equal(({ const Value t97513 = get(G.body2_6737, NM(18), SITE(63873)); ({ const Value t97514[] = {TX(3170)}; invoke(t97513, NM(2082), SITE(63874), t97514, uint32_t(1)); }); }), run9_50390)) {
(void)({ const Value t97515 = get(G.body2_6737, NM(18), SITE(63875)); ({ const Value t97516[] = {TX(3170), Value(!!truthy(run9_50390))}; invoke(t97515, NM(19), SITE(63876), t97516, uint32_t(2)); }); });
}
}
{
Value l_50392 = get(G.SEEN_178, NM(133), SITE(63877)); double to2_50393 = ((!equal(get(G.S43_6763, NM(1221), SITE(63878)), TX(2385)) && less(get(G.lamps3_6901, NM(433), SITE(63879)), Value(0.0), 1)) ? 1.0 : 0.0);
(void)({ const Value t97519 = ((std::fabs((to2_50393 - num(get(l_50392, NM(220), SITE(63883))))) < 0.01) ? Value(to2_50393) : ({ Value t97518 = get(l_50392, NM(220), SITE(63880)); add(t97518, Value(({ double t97517 = (less(Value(to2_50393), get(l_50392, NM(220), SITE(63881)), 1) ? 1.0 : (-1.0)); (t97517 * Jmin(std::fabs((to2_50393 - num(get(l_50392, NM(220), SITE(63882))))), (dt_50376 / 0.3))); }))); })); set(l_50392, NM(220), t97519, SITE(63884)); t97519; });
(void)({ const Value t97521 = ({ const Value t97520 = (equal(get(G.S43_6763, NM(1221), SITE(63888)), TX(3062)) ? get(G.tour_7080, NM(756), SITE(63885)) : (equal(get(G.S43_6763, NM(1221), SITE(63887)), TX(52)) ? get(G.strip5_6755, NM(756), SITE(63886)) : null)); truthy(t97520) ? t97520 : call(G.noon_350, undefined, nullptr, uint32_t(0)); }); set(l_50392, NM(756), t97521, SITE(63889)); t97521; });
if (truthy(({ const bool t97524 = ({ Value t97523 = G.nightI_6891; !equal(t97523, ({ const Value t97522[] = {get(G.S43_6763, NM(495), SITE(63890))}; call(G.bodyOf_127, undefined, t97522, uint32_t(1)); })); }); !t97524 ? Value(t97524) : G.panels_6890; }))) {
{
(void)(G.nightI_6891 = ({ const Value t97525[] = {get(G.S43_6763, NM(495), SITE(63891))}; call(G.bodyOf_127, undefined, t97525, uint32_t(1)); }));
(void)({ const Value t97526 = global(NM(50), SITE(63892)); ({ const Value t97527[] = {l_50392, ({ const Value t97528[] = {G.nightI_6891}; call(G.nightOf_6892, undefined, t97528, uint32_t(1)); })}; invoke(t97526, NM(55), SITE(63893), t97527, uint32_t(2)); }); });
}
}
(void)({ const Value t97530 = ({ const Value t97529 = get(G.lamps3_6901, NM(1487), SITE(63894)); !truthy(t97529) ? t97529 : Value(less(get(t_50377->v, NM(449), SITE(63895)), Value(0.0), 1)); }); set(l_50392, NM(1487), t97530, SITE(63896)); t97530; });
}
(void)({ const Value t97531 = global(NM(50), SITE(63897)); ({ const Value t97532[] = {G.SEEN_178, made(SHAPE(1248), {get(get(get(G.S43_6763, NM(1137), SITE(63898)), NM(2346), SITE(63899)), NM(2054), SITE(63900)), Value((!!truthy(get(get(G.S43_6763, NM(2537), SITE(63901)), NM(189), SITE(63902))) && !equal(get(get(G.S43_6763, NM(233), SITE(63903)), NM(189), SITE(63904)), Value(4.0)))), ({ Value t97533 = listed({TX(195), TX(3364), TX(1781), TX(5358), TX(3560)}); element(t97533, get(get(G.S43_6763, NM(233), SITE(63905)), NM(189), SITE(63906))); }), get(G.tach_6749, NM(424), SITE(63907)), get(G.tach_6749, NM(814), SITE(63908))})}; invoke(t97531, NM(55), SITE(63909), t97532, uint32_t(2)); }); });
if (less(get(G.HUD_71, NM(551), SITE(63910)), Value(3.0), 0)) {
{
(void)({ const Value t97534 = G.tach_6749; ({ const Value t97535[] = {t_50377->v, G.SEEN_178, Value(dt_50376)}; invoke(t97534, NM(451), SITE(63911), t97535, uint32_t(3)); }); });
if (truthy(get(get(G.mini_6751, NM(103), SITE(63912)), NM(4), SITE(63913)))) {
(void)({ const Value t97536 = G.mini_6751; ({ const Value t97537[] = {t_50377->v}; invoke(t97536, NM(451), SITE(63914), t97537, uint32_t(1)); }); });
}
}
}
if (truthy(get(get(G.chan_6750, NM(103), SITE(63915)), NM(4), SITE(63916)))) {
(void)({ const Value t97538 = G.chan_6750; ({ const Value t97539[] = {t_50377->v, Value(dt_50376)}; invoke(t97538, NM(451), SITE(63917), t97539, uint32_t(2)); }); });
}
if (truthy(get(get(G.traces2_6752, NM(103), SITE(63918)), NM(4), SITE(63919)))) {
(void)({ const Value t97540 = G.traces2_6752; ({ const Value t97541[] = {t_50377->v}; invoke(t97540, NM(451), SITE(63920), t97541, uint32_t(1)); }); });
}
if (truthy(get(get(G.cyl_6753, NM(103), SITE(63921)), NM(4), SITE(63922)))) {
(void)({ const Value t97542 = G.cyl_6753; ({ const Value t97543[] = {t_50377->v, get(G.host4_6744, NM(2646), SITE(63923))}; invoke(t97542, NM(451), SITE(63924), t97543, uint32_t(2)); }); });
}
if (truthy(get(get(G.curve8_6754, NM(103), SITE(63925)), NM(4), SITE(63926)))) {
(void)({ const Value t97544 = G.curve8_6754; ({ const Value t97545[] = {t_50377->v}; invoke(t97544, NM(451), SITE(63927), t97545, uint32_t(1)); }); });
}
(void)({ const Value t97546 = G.report_247; ({ const Value t97547[] = {TX(5359)}; invoke(t97546, NM(986), SITE(63928), t97547, uint32_t(1)); }); });
if (truthy(({ const Value t97548 = get(get(G.strip5_6755, NM(103), SITE(63929)), NM(4), SITE(63930)); !truthy(t97548) ? t97548 : Value(equal(get(G.S43_6763, NM(1221), SITE(63931)), TX(52))); }))) {
{
(void)({ const Value t97549[] = {Value(function(w6913, "", 0, {Value(reinterpret_cast<uint64_t>(t_50377), 0), Value(dt_50376)}, 2))}; call(G.safely_7189, undefined, t97549, uint32_t(1)); });
(void)({ const Value t97550 = G.report_247; ({ const Value t97551[] = {TX(52)}; invoke(t97550, NM(986), SITE(63932), t97551, uint32_t(1)); }); });
}
}
if (((G.slow4_7160 = (G.slow4_7160 + dt_50376)) > 0.5)) {
{
(void)(G.slow4_7160 = 0.0);
(void)({ Value t97554 = ({ const Value t97552[] = {TX(5362)}; call(G.__6736, undefined, t97552, uint32_t(1)); }); ({ const Value t97553 = glue({TX(5360), Value(Jround((num(get(G.host4_6744, NM(2647), SITE(63933))) * 100.0))), TX(5361)}); set(t97554, NM(109), t97553, SITE(63934)); t97553; }); });
}
}
return undefined;
}
// function 756
Value w7035(const Call& c) { Globals& G = *now_; (void)c;   const Value all6_50677 = c.fn->held_()[0];  Value k_50678 = c[0]; 
Value o_50679 = ({ Arr* t98400 = array(1); spread(t98400, element(all6_50677, k_50678)); Value{t98400}; });
(void)({ const Value t98402 = ({ const Value t98401 = element(G.NAMES_88, k_50678); truthy(t98401) ? t98401 : element(G.SIDE_116, k_50678); }); put(o_50679, Value(1.0), t98402); t98402; });
return o_50679;
}
// function 951
Value w7068(const Call& c) { (void)c;     Value c2_50817 = c[0]; 
return listed({element(c2_50817, 0.0), c2_50817});
}
// X 1345
double f7127(double i_51125, double a2_51109, double b_51110, Value w_51106) { 
return (((i_51125 - a2_51109) / ((b_51110 - 1.0) - a2_51109)) * num(w_51106));
}
// drums 1493
Value f7152(Value p_51248, Value s2_51249, Value x_51250, Value y_51251, double h4_51252, double n3_51253, Value ink2_51254, Value bed3_51255, Value SOFT11_51234) { if (missing(ink2_51254)) ink2_51254 = TX(5515); if (missing(bed3_51255)) bed3_51255 = TX(5516); 
if (truthy(get(p_51248, NM(2335), SITE(65793)))) {
return undefined;
}
if (truthy(get(p_51248, NM(774), SITE(65794)))) {
(void)({ const Value t99546 = p_51248; ({ const Value t99547[] = {s2_51249, x_51250, y_51251}; invoke(t99546, NM(2183), SITE(65795), t99547, uint32_t(3)); }); });
}
(void)(s2_51249 = ({ const Value t99548 = Value(toStr(s2_51249)); ({ const Value t99549[] = {Value(n3_51253), TX(67)}; invoke(t99548, NM(1194), SITE(65796), t99549, uint32_t(2)); }); }));
double w_51256 = (h4_51252 * 0.82); double W9_51257 = (n3_51253 * w_51256);
(void)({ const Value t99550 = p_51248; ({ const Value t99551[] = {Value(((num(x_51250) - (W9_51257 / 2.0)) - 2.0)), Value((num(y_51251) - (h4_51252 * 0.68))), Value((W9_51257 + 4.0)), Value((h4_51252 * 1.36)), Value(2.0), TX(5517), TX(5518)}; invoke(t99550, NM(476), SITE(65797), t99551, uint32_t(7)); }); });
{ double i_51258 = 0.0;
for (; (i_51258 < n3_51253); (i_51258 = (i_51258 + 1.0))) {
{
double l_51259 = ({ double t99553 = (num(x_51250) - (W9_51257 / 2.0)); (t99553 + (i_51258 * w_51256)); });
(void)({ const Value t99554 = p_51248; ({ const Value t99555[] = {Value((l_51259 + 0.6)), Value((num(y_51251) - (h4_51252 * 0.62))), Value((w_51256 - 1.2)), Value((h4_51252 * 1.24)), bed3_51255}; invoke(t99554, NM(120), SITE(65798), t99555, uint32_t(5)); }); });
(void)({ const Value t99556 = p_51248; ({ const Value t99557[] = {Value((l_51259 + 0.6)), Value((num(y_51251) - (h4_51252 * 0.62))), Value((w_51256 - 1.2)), Value((h4_51252 * 0.22)), TX(352)}; invoke(t99556, NM(120), SITE(65799), t99557, uint32_t(5)); }); });
(void)({ const Value t99558 = p_51248; ({ const Value t99559[] = {Value((l_51259 + 0.6)), add(y_51251, Value((h4_51252 * 0.4))), Value((w_51256 - 1.2)), Value((h4_51252 * 0.22)), TX(352)}; invoke(t99558, NM(120), SITE(65800), t99559, uint32_t(5)); }); });
if (equal(({ Value t99560 = s2_51249; element(t99560, i_51258); }), TX(67))) {
(void)({ const Value t99561 = p_51248; ({ const Value t99562[] = {Value((l_51259 + 0.6)), Value((num(y_51251) - (h4_51252 * 0.62))), Value((w_51256 - 1.2)), Value((h4_51252 * 1.24)), TX(5519)}; invoke(t99561, NM(120), SITE(65801), t99562, uint32_t(5)); }); });
} else {
(void)({ const Value t99563 = p_51248; ({ const Value t99564[] = {({ Value t99565 = s2_51249; element(t99565, i_51258); }), Value((l_51259 + (w_51256 / 2.0))), y_51251, Value((h4_51252 * 0.8)), ink2_51254, SOFT11_51234}; invoke(t99563, NM(2732), SITE(65802), t99564, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// part3 1948
Value f7195(double m3_51497, Value n3_51498, double hot3_51499, Value clk2_51216, Value p_51489, Value W9_51492, Value dim15_51493) { 
{ double k_51501 = 0.0;
for (; (k_51501 <= 4.0); (k_51501 = (k_51501 + 1.0))) {
{
Value w2_51502 = ({ const Value t100227[] = {Value(((m3_51497 - 34.0) + (k_51501 * 17.0)))}; call(clk2_51216, undefined, t100227, uint32_t(1)); }); double c2_51503 = std::cos(num(w2_51502)); double s2_51504 = std::sin(num(w2_51502));
(void)({ const Value t100228 = p_51489; ({ const Value t100229[] = {((k_51501 == hot3_51499) ? TX(5704) : W9_51492), Value((truthy(Jmod(k_51501, 2.0)) ? 1.0 : 1.9)), Value(((-108.0) + (c2_51503 * 37.0))), Value(((-38.0) + (s2_51504 * 37.0))), Value(((-108.0) + (c2_51503 * 31.5))), Value(((-38.0) + (s2_51504 * 31.5)))}; invoke(t100228, NM(49), SITE(66186), t100229, uint32_t(6)); }); });
}
} }
Value w_51500 = ({ const Value t100230[] = {Value(m3_51497)}; call(clk2_51216, undefined, t100230, uint32_t(1)); });
(void)({ const Value t100231 = p_51489; ({ const Value t100232[] = {n3_51498, Value(((-108.0) + (std::cos(num(w_51500)) * 17.0))), Value(((-38.0) + (std::sin(num(w_51500)) * 17.0))), Value(6.6), dim15_51493, made(SHAPE(1309), {Value(5.2), Value(20.0)})}; invoke(t100231, NM(440), SITE(66187), t100232, uint32_t(6)); }); });
return undefined;
}
// cut3 2239
Value f7213(Value X_51637, double y_51638, double w_51639, double h4_51640, double c2_51641) { 
return listed({Value(((num(X_51637) - (w_51639 / 2.0)) + c2_51641)), Value((y_51638 - (h4_51640 / 2.0))), Value((num(add(X_51637, Value((w_51639 / 2.0)))) - c2_51641)), Value((y_51638 - (h4_51640 / 2.0))), add(X_51637, Value((w_51639 / 2.0))), Value(((y_51638 - (h4_51640 / 2.0)) + c2_51641)), add(X_51637, Value((w_51639 / 2.0))), Value(((y_51638 + (h4_51640 / 2.0)) - c2_51641)), Value((num(add(X_51637, Value((w_51639 / 2.0)))) - c2_51641)), Value((y_51638 + (h4_51640 / 2.0))), Value(((num(X_51637) - (w_51639 / 2.0)) + c2_51641)), Value((y_51638 + (h4_51640 / 2.0))), Value((num(X_51637) - (w_51639 / 2.0))), Value(((y_51638 + (h4_51640 / 2.0)) - c2_51641)), Value((num(X_51637) - (w_51639 / 2.0))), Value(((y_51638 - (h4_51640 / 2.0)) + c2_51641))});
}
// max 2827
Value w7261(const Call& c) { (void)c;     Value r4_51997 = c[0]; 
return Value((std::ceil(((num(r4_51997) * 1.1) / 1000.0)) * 1000.0));
}
// function 8010
Value w7727(const Call& c) { (void)c;     Value c2_54504 = c[0]; 
return Value((!truthy(get(c2_54504, NM(150), SITE(71363))) && (equal(get(c2_54504, NM(152), SITE(71364)), TX(5465)) || equal(get(c2_54504, NM(152), SITE(71365)), TX(54)))));
}
// function 8271
Value w7768(const Call& c) { (void)c;   const Value a2_54656 = c.fn->held_()[0]; const Value b_54657 = c.fn->held_()[1]; const Value f3_54658 = c.fn->held_()[2];  Value c2_54659 = c[0]; Value i_54660 = c[1]; 
Value p_54661 = element(a2_54656, i_54660); Value q2_54662 = ({ Value t108177; t108177 = ({ const Value t108178 = b_54657; if (t108178.none()) goto L108176; element(t108178, i_54660); }); L108176: t108177; });
if (!truthy(p_54661)) {
return undefined;
}
Value l_54663 = (((!truthy(q2_54662) || ({ Value t108181 = lengthOf(q2_54662, SITE(71760)); !equal(t108181, lengthOf(p_54661, SITE(71761))); })) || less(f3_54658, Value(0.004), 2)) ? p_54661 : ({ const Value t108179 = p_54661; ({ const Value t108180[] = {Value(function(w7769, "", 2, {q2_54662, f3_54658}, 2))}; invoke(t108179, NM(16), SITE(71759), t108180, uint32_t(1)); }); }));
Box* n3_54664 = box(Value(0.0));
if (truthy(get(c2_54659, NM(1280), SITE(71762)))) {
(void)({ const Value t108184 = ({ const Value t108182 = get(c2_54659, NM(1280), SITE(71763)); ({ const Value t108183[] = {Value(function(w7770, "", 0, {l_54663, Value(reinterpret_cast<uint64_t>(n3_54664), 0)}, 2))}; invoke(t108182, NM(16), SITE(71764), t108183, uint32_t(1)); }); }); set(c2_54659, NM(1280), t108184, SITE(71765)); t108184; });
}
Value col_54665 = element(l_54663, ({ const double t108185 = num(n3_54664->v); n3_54664->v = Value((t108185 + 1.0)); t108185; })); Value win3_54666 = element(l_54663, ({ const double t108186 = num(n3_54664->v); n3_54664->v = Value((t108186 + 1.0)); t108186; }));
if (truthy(get(c2_54659, NM(178), SITE(71766)))) {
(void)({ const Value t108187 = col_54665; set(c2_54659, NM(178), t108187, SITE(71767)); t108187; });
}
if (truthy(({ Value t108189; t108189 = ({ const Value t108190 = get(c2_54659, NM(154), SITE(71768)); if (t108190.none()) goto L108188; get(t108190, NM(178), SITE(71769)); }); L108188: t108189; }))) {
(void)({ const Value t108191 = win3_54666; set(get(c2_54659, NM(154), SITE(71770)), NM(178), t108191, SITE(71771)); t108191; });
}
if (truthy(({ Value t108193; t108193 = ({ const Value t108194 = get(c2_54659, NM(2785), SITE(71772)); if (t108194.none()) goto L108192; get(t108194, NM(178), SITE(71773)); }); L108192: t108193; }))) {
(void)({ Value t108198 = get(c2_54659, NM(2785), SITE(71777)); ({ const Value t108197 = ({ const Value t108195 = get(get(c2_54659, NM(2785), SITE(71774)), NM(178), SITE(71775)); ({ const Value t108196[] = {Value(function(w7771, "", 0, {l_54663, Value(reinterpret_cast<uint64_t>(n3_54664), 0)}, 2))}; invoke(t108195, NM(16), SITE(71776), t108196, uint32_t(1)); }); }); set(t108198, NM(178), t108197, SITE(71778)); t108197; }); });
}
return undefined;
}
// metres 9875
Value w7916(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_55290 = c[0]; Value k_55291 = c[1]; 
return Value(((num(get(self, NM(124), SITE(73167))) * Jmin(num(w_55290), 640.0)) / num(k_55291)));
}
// hills 10398
Value w7953(const Call& c) { (void)c;     Value x_55622 = c[0]; Value w_55623 = c[1]; Value h4_55624 = c[2]; Value y_55625 = c[3]; Value a2_55626 = c[4]; Value col_55627 = c[5]; Value r4_55628 = c[6]; 
(void)({ const Value t110388 = col_55627; set(x_55622, NM(27), t110388, SITE(73648)); t110388; });
(void)({ const Value t110389 = x_55622; invoke(t110389, NM(119), SITE(73649), nullptr, uint32_t(0)); });
(void)({ const Value t110390 = x_55622; ({ const Value t110391[] = {Value(0.0), h4_55624}; invoke(t110390, NM(326), SITE(73650), t110391, uint32_t(2)); }); });
{ double i_55629 = 0.0;
for (; (i_55629 <= 24.0); (i_55629 = (i_55629 + 1.0))) {
(void)({ const Value t110393 = x_55622; ({ const Value t110394[] = {Value(((num(w_55623) * i_55629) / 24.0)), Value(({ double t110396 = (num(h4_55624) * num(y_55625)); (t110396 + ({ double t110395 = (num(a2_55626) * num(h4_55624)); (t110395 * (num(call(r4_55628, undefined, nullptr, uint32_t(0))) - 0.5)); })); }))}; invoke(t110393, NM(276), SITE(73651), t110394, uint32_t(2)); }); });
} }
(void)({ const Value t110397 = x_55622; ({ const Value t110398[] = {w_55623, h4_55624}; invoke(t110397, NM(276), SITE(73652), t110398, uint32_t(2)); }); });
(void)({ const Value t110399 = x_55622; invoke(t110399, NM(204), SITE(73653), nullptr, uint32_t(0)); });
return undefined;
}
// function 10488
Value w7962(const Call& c) { (void)c;   const Value g_55701 = c.fn->held_()[0];  const Value t110510 = listOf(c[0]); Value c2_55702 = element(t110510, 0.0); Value p_55703 = element(t110510, 1.0); 
return ({ const Value t110511 = g_55701; ({ const Value t110512[] = {p_55703, c2_55702}; invoke(t110511, NM(45), SITE(73709), t110512, uint32_t(2)); }); });
}
// sec 11335
Value w8078(const Call& c) { (void)c;     Value p_56147 = restArgs(c, 0); 
Value o_56148 = Value(array());
(void)({ const Value t111267 = p_56147; ({ const Value t111268[] = {Value(function(w8079, "", 2, {p_56147, o_56148}, 2))}; invoke(t111267, NM(21), SITE(73952), t111268, uint32_t(1)); }); });
return o_56148;
}
// wipe 11441
Value w8091(const Call& c) { (void)c;     Value P15_56196 = c[0]; Value y_56197 = c[1]; Value l_56198 = c[2]; Value t111385 = c[3]; if (t111385.undef()) t111385 = Value(true); Value two11_56199 = t111385; 
(void)({ const Value t111386 = P15_56196; ({ const Value t111387[] = {glue({TX(89), Value(((-num(l_56198)) * 0.1)), TX(1), y_56197, TX(69), Value(((-num(l_56198)) * 0.96)), TX(1), add(y_56197, Value(4.0))}), Value(1.0), TX(70), Value(0.9)}; invoke(t111386, NM(117), SITE(73994), t111387, uint32_t(4)); }); });
if (truthy(two11_56199)) {
(void)({ const Value t111388 = P15_56196; ({ const Value t111389[] = {glue({TX(89), Value((num(l_56198) * 0.9)), TX(1), y_56197, TX(69), Value((num(l_56198) * 0.12)), TX(1), add(y_56197, Value(4.4))}), Value(1.0), TX(70), Value(0.9)}; invoke(t111388, NM(117), SITE(73995), t111389, uint32_t(4)); }); });
}
return undefined;
}
// lid 11895
Value w8119(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56266 = c[0]; 
(void)({ const Value t111695 = P15_56266; ({ const Value t111696[] = {({ const Value t111697[] = {Value(92.0), Value(87.0), Value(102.0), Value(76.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan_447, undefined, t111697, uint32_t(7)); }), Value(90.0), Value(102.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.4), TX(113), Value(0.6)}), listed({Value(1.0), TX(113), Value(0.15)})})}; invoke(t111695, NM(127), SITE(74083), t111696, uint32_t(4)); }); });
return undefined;
}
// back 11996
Value w8129(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56283 = c[0]; 
(void)({ const Value t111792 = P15_56283; ({ const Value t111793[] = {TX(6979), Value(0.5), TX(123), Value(0.7)}; invoke(t111792, NM(117), SITE(74116), t111793, uint32_t(4)); }); });
(void)({ const Value t111794[] = {P15_56283, TX(6980)}; call(G.line_468, undefined, t111794, uint32_t(2)); });
(void)({ const Value t111795 = P15_56283; ({ const Value t111796[] = {({ const Value t111797[] = {Value((-97.0)), Value(44.0), Value(97.0), Value(47.0)}; call(G.bx3_445, undefined, t111797, uint32_t(4)); }), TX(119), Value(0.8)}; invoke(t111795, NM(116), SITE(74117), t111796, uint32_t(3)); }); });
(void)({ const Value t111798[] = {P15_56283, listed({listed({Value(52.0), Value(70.0)}), listed({Value(92.0), Value(70.0)}), listed({Value(94.0), Value(91.0)}), listed({Value(62.0), Value(91.0)})}), TX(6981), Value(false), Value(4.0)}; call(G.lam_7231, undefined, t111798, uint32_t(5)); });
(void)({ const Value t111799 = P15_56283; ({ const Value t111800[] = {({ const Value t111801[] = {Value((-46.0)), Value(86.0), Value(46.0), Value(88.0), Value(0.8)}; call(G.bx3_445, undefined, t111801, uint32_t(5)); }), TX(119), Value(0.8)}; invoke(t111799, NM(116), SITE(74118), t111800, uint32_t(3)); }); });
(void)({ const Value t111802 = P15_56283; ({ const Value t111803[] = {TX(287), ({ const Value t111804[] = {Value((-12.0)), Value(105.4), Value(12.0), Value(107.6), Value(0.8)}; call(G.bx3_445, undefined, t111804, uint32_t(5)); })}; invoke(t111802, NM(133), SITE(74119), t111803, uint32_t(2)); }); });
(void)({ const Value t111805 = P15_56283; ({ const Value t111806[] = {({ const Value t111807[] = {Value(47.0), Value(106.8), Value(2.4), Value(1.2)}; call(G.ov3_446, undefined, t111807, uint32_t(4)); }), TX(59), Value(0.9)}; invoke(t111805, NM(129), SITE(74120), t111806, uint32_t(3)); }); });
return undefined;
}
// nose 13645
Value w8253(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56573 = c[0]; 
(void)({ const Value t113635 = P15_56573; ({ const Value t113636[] = {({ const Value t113637[] = {Value(30.0), Value(88.0), Value(46.0), Value(118.0)}; call(G.bx3_445, undefined, t113637, uint32_t(4)); }), TX(119)}; invoke(t113635, NM(129), SITE(74635), t113636, uint32_t(2)); }); });
{ double x_56574 = 8.0;
for (; (x_56574 < 112.0); (void)(x_56574 = (x_56574 + 15.0))) {
(void)({ const Value t113639 = P15_56573; ({ const Value t113640[] = {({ const Value t113641[] = {Value(x_56574), Value(146.0), Value((x_56574 + 8.0)), Value(384.0), Value(1.5)}; call(G.bx3_445, undefined, t113641, uint32_t(5)); }), TX(70), Value(0.18)}; invoke(t113639, NM(129), SITE(74636), t113640, uint32_t(3)); }); });
} }
(void)({ const Value t113642 = P15_56573; ({ const Value t113643[] = {({ const Value t113644[] = {Value(116.0), Value(141.0), Value(2.6), Value(3.4)}; call(G.ov3_446, undefined, t113644, uint32_t(4)); }), TX(70)}; invoke(t113642, NM(129), SITE(74637), t113643, uint32_t(2)); }); });
(void)({ const Value t113645 = P15_56573; ({ const Value t113646[] = {({ const Value t113647[] = {Value(116.0), Value(389.0), Value(2.6), Value(3.4)}; call(G.ov3_446, undefined, t113647, uint32_t(4)); }), TX(70)}; invoke(t113645, NM(129), SITE(74638), t113646, uint32_t(2)); }); });
return undefined;
}
// nose 13977
Value w8273(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56617 = c[0]; 
(void)({ const Value t113859 = P15_56617; ({ const Value t113860[] = {({ const Value t113861[] = {Value((-125.0)), Value(106.0), Value(125.0), Value(300.0)}; call(G.bx3_445, undefined, t113861, uint32_t(4)); }), TX(70), Value(0.12)}; invoke(t113859, NM(116), SITE(74705), t113860, uint32_t(3)); }); });
(void)f130(P15_56617, made(SHAPE(1423), {Value(121.0), Value(48.0), Value(296.0), TX(165), listed({Value(186.0), Value(108.0), Value(258.0), Value(104.0), Value(8.0), Value((-1.4)), Value(1.4)}), listed({Value(116.0), Value(164.0), Value(70.0), Value(76.0), Value(4.0)}), listed({Value(48.0), Value(100.0), TX(119)}), ({ const Value t113862[] = {Value(70.0), Value(114.0), Value(66.0), Value(88.0), Value(3.0)}; call(G.pair_530, undefined, t113862, uint32_t(5)); }), Value(1.0)}));
(void)({ const Value t113863[] = {P15_56617, Value(92.0), Value(284.0), TX(149)}; call(G.tops_524, undefined, t113863, uint32_t(4)); });
return undefined;
}
// rear 15010
Value w8359(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56862 = c[0]; 
(void)({ const Value t115032 = P15_56862; ({ const Value t115033[] = {({ const Value t115034[] = {Value((-15.0)), Value(36.0), Value(15.0), Value(74.0), Value(4.0)}; call(G.bx3_445, undefined, t115034, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t115032, NM(116), SITE(75095), t115033, uint32_t(2)); }); });
if (truthy(get(get(P15_56862, NM(171), SITE(75096)), NM(172), SITE(75097)))) {
{
Value q2_56864 = ({ const Value t115035[] = {listed({Value((-15.0)), Value(78.0), Value(4.0)}), listed({Value(15.0), Value(78.0), Value(4.0)}), listed({Value(12.0), Value(100.0), Value(7.0)}), listed({Value((-12.0)), Value(100.0), Value(7.0)})}; call(G.pp_444, undefined, t115035, uint32_t(4)); });
(void)({ const Value t115036 = P15_56862; ({ const Value t115037[] = {q2_56864, TX(120)}; invoke(t115036, NM(116), SITE(75098), t115037, uint32_t(2)); }); });
(void)({ const Value t115038 = P15_56862; ({ const Value t115039[] = {q2_56864, Value(78.0), Value(100.0), listed({listed({Value(0.0), G.SH_453, Value(0.5)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t115038, NM(127), SITE(75099), t115039, uint32_t(4)); }); });
(void)({ const Value t115040 = P15_56862; ({ const Value t115041[] = {q2_56864, Value(0.5), TX(123), Value(0.7)}; invoke(t115040, NM(117), SITE(75100), t115041, uint32_t(4)); }); });
}
}
(void)({ const Value t115042[] = {P15_56862, Value(101.0), Value(35.0), Value(117.0)}; call(G.bars2_557, undefined, t115042, uint32_t(4)); });
(void)({ const Value t115043[] = {P15_56862, Value(34.3), Value(117.0)}; call(G.mirrorglass_558, undefined, t115043, uint32_t(3)); });
(void)({ const Value t115044[] = {P15_56862, Value(32.0), Value(17.0)}; call(G.tyre_546, undefined, t115044, uint32_t(3)); });
(void)({ const Value t115045 = P15_56862; ({ const Value t115046[] = {TX(7166), Value(4.0), TX(119), Value(1.0)}; invoke(t115045, NM(128), SITE(75101), t115046, uint32_t(4)); }); });
(void)({ const Value t115047 = P15_56862; ({ const Value t115048[] = {({ const Value t115049[] = {Value(9.0), Value(32.0), Value(4.4)}; call(G.ov3_446, undefined, t115049, uint32_t(3)); }), TX(128)}; invoke(t115047, NM(129), SITE(75102), t115048, uint32_t(2)); }); });
(void)({ const Value t115050[] = {P15_56862, listed({Value(20.0), Value(132.0)}), listed({Value(31.0), Value(112.0)}), listed({Value(33.0), Value(102.0)}), G.LEA_547}; call(G.arm_550, undefined, t115050, uint32_t(5)); });
(void)({ const Value t115051[] = {P15_56862, listed({Value(12.0), Value(84.0)}), listed({Value(25.0), Value(63.0)}), listed({Value(20.0), Value(34.0)}), G.LEA_547}; call(G.leg_549, undefined, t115051, uint32_t(5)); });
(void)({ const Value t115052 = P15_56862; ({ const Value t115053[] = {({ const Value t115054[] = {Value((-18.0)), Value(48.0), Value(5.4), Value(6.2)}; call(G.ov3_446, undefined, t115054, uint32_t(4)); }), TX(128)}; invoke(t115052, NM(116), SITE(75103), t115053, uint32_t(2)); }); });
(void)({ const Value t115055 = P15_56862; ({ const Value t115056[] = {({ const Value t115057[] = {Value((-18.0)), Value(48.0), Value(3.6), Value(4.2)}; call(G.ov3_446, undefined, t115057, uint32_t(4)); }), TX(70)}; invoke(t115055, NM(116), SITE(75104), t115056, uint32_t(2)); }); });
(void)({ const Value t115058[] = {P15_56862, Value(80.0), Value(138.0), Value(17.0), Value(23.0), G.LEA_547}; call(G.trunk_551, undefined, t115058, uint32_t(6)); });
if (!truthy(get(get(P15_56862, NM(171), SITE(75105)), NM(172), SITE(75106)))) {
(void)({ const Value t115059 = P15_56862; ({ const Value t115060[] = {TX(7167), Value(0.6), TX(70), Value(0.7)}; invoke(t115059, NM(117), SITE(75107), t115060, uint32_t(4)); }); });
}
if (!truthy(get(get(P15_56862, NM(171), SITE(75108)), NM(172), SITE(75109)))) {
(void)({ const Value t115061 = P15_56862; ({ const Value t115062[] = {({ const Value t115063[] = {Value((-17.5)), Value(101.0), Value(17.5), Value(104.0), Value(1.0)}; call(G.bx3_445, undefined, t115063, uint32_t(5)); }), TX(165), Value(0.4)}; invoke(t115061, NM(116), SITE(75110), t115062, uint32_t(3)); }); });
}
Value t_56863 = ({ const Value t115064[] = {listed({Value((-9.0)), Value(74.0), Value(3.0)}), listed({Value(9.0), Value(74.0), Value(3.0)}), listed({Value(14.0), Value(88.0), Value(5.0)}), listed({Value((-14.0)), Value(88.0), Value(5.0)})}; call(G.pp_444, undefined, t115064, uint32_t(4)); });
(void)({ const Value t115065 = P15_56862; ({ const Value t115066[] = {t_56863, TX(120)}; invoke(t115065, NM(116), SITE(75111), t115066, uint32_t(2)); }); });
(void)({ const Value t115067 = P15_56862; ({ const Value t115068[] = {t_56863, Value(74.0), Value(88.0), listed({listed({Value(0.0), G.SH_453, Value(0.4)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t115067, NM(127), SITE(75112), t115068, uint32_t(4)); }); });
(void)({ const Value t115069 = P15_56862; ({ const Value t115070[] = {t_56863, Value(0.5), TX(123), Value(0.7)}; invoke(t115069, NM(117), SITE(75113), t115070, uint32_t(4)); }); });
(void)({ const Value t115071 = P15_56862; ({ const Value t115072[] = {TX(60), ({ const Value t115073[] = {Value(1.0), Value(76.4), Value(8.0), Value(82.0), Value(1.6)}; call(G.bx3_445, undefined, t115073, uint32_t(5)); })}; invoke(t115071, NM(133), SITE(75114), t115072, uint32_t(2)); }); });
(void)({ const Value t115074 = P15_56862; ({ const Value t115075[] = {TX(143), ({ const Value t115076[] = {Value(20.0), Value(72.0), Value(4.0), Value(2.6)}; call(G.ov3_446, undefined, t115076, uint32_t(4)); })}; invoke(t115074, NM(133), SITE(75115), t115075, uint32_t(2)); }); });
(void)({ const Value t115077 = P15_56862; ({ const Value t115078[] = {TX(7168), Value(1.4), TX(119), Value(1.0)}; invoke(t115077, NM(128), SITE(75116), t115078, uint32_t(4)); }); });
(void)({ const Value t115079 = P15_56862; ({ const Value t115080[] = {({ const Value t115081[] = {listed({Value((-9.0)), Value(48.0), Value(1.0)}), listed({Value(9.0), Value(48.0), Value(1.0)}), listed({Value(7.0), Value(74.0), Value(1.0)}), listed({Value((-7.0)), Value(74.0), Value(1.0)})}; call(G.pp_444, undefined, t115081, uint32_t(4)); }), TX(119)}; invoke(t115079, NM(116), SITE(75117), t115080, uint32_t(2)); }); });
(void)({ const Value t115082 = P15_56862; ({ const Value t115083[] = {Value(0.0), Value(60.0), Value(20.0), Value(17.0)}; invoke(t115082, NM(136), SITE(75118), t115083, uint32_t(4)); }); });
(void)({ const Value t115084[] = {P15_56862, Value(150.0), TX(120), Value(0.0), TX(165)}; call(G.lid_552, undefined, t115084, uint32_t(5)); });
return undefined;
}
// nose 15773
Value w8407(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56996 = c[0]; 
(void)({ const Value t115966[] = {P15_56996, Value((-106.0)), Value(82.0), Value(106.0), Value(120.0)}; call(G.dust_569, undefined, t115966, uint32_t(5)); });
(void)({ Value t115967 = listed({Value(160.0), Value(84.0), Value(280.0), Value(76.0), Value(22.0), Value((-3.0)), Value(3.0)}); f115(P15_56996, t115967, made(SHAPE(11), {Value(0.0), Value(3.4)})); });
(void)({ const Value t115968 = P15_56996; ({ const Value t115969[] = {TX(7228), Value(3.0), TX(113), Value(1.0)}; invoke(t115968, NM(117), SITE(75444), t115969, uint32_t(4)); }); });
(void)({ Value t115971 = ({ const Value t115970[] = {Value(54.0), Value(96.0), Value(92.0), Value(112.0), Value(5.0)}; call(G.bx3_445, undefined, t115970, uint32_t(5)); }); f97(P15_56996, t115971, Value(96.0), Value(112.0), Value(64.0), Value(104.0), 6.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t115972 = P15_56996; ({ const Value t115973[] = {({ const Value t115974[] = {Value(82.0), Value(104.0), Value(6.0)}; call(G.ov3_446, undefined, t115974, uint32_t(3)); }), Value(0.7), TX(152), Value(0.8)}; invoke(t115972, NM(128), SITE(75445), t115973, uint32_t(4)); }); });
(void)({ const Value t115975 = P15_56996; ({ const Value t115976[] = {TX(143), ({ const Value t115977[] = {Value(94.0), Value(96.0), Value(101.0), Value(112.0), Value(2.0)}; call(G.bx3_445, undefined, t115977, uint32_t(5)); })}; invoke(t115975, NM(133), SITE(75446), t115976, uint32_t(2)); }); });
(void)({ const Value t115978[] = {P15_56996, Value(82.0), Value(94.0), TX(129), Value(102.0), Value(94.0)}; call(G.bump_7234, undefined, t115978, uint32_t(6)); });
for (Walk t115979(listed({Value(30.0), Value(62.0)})); t115979.next();) { Value x_56997 = t115979.now();
{
(void)({ const Value t115980 = P15_56996; ({ const Value t115981[] = {({ const Value t115982[] = {Value((num(x_56997) - 7.0)), Value(288.0), add(x_56997, Value(7.0)), Value(297.0), Value(2.0)}; call(G.bx3_445, undefined, t115982, uint32_t(5)); }), TX(70)}; invoke(t115980, NM(129), SITE(75447), t115981, uint32_t(2)); }); });
(void)({ const Value t115983 = P15_56996; ({ const Value t115984[] = {({ const Value t115985[] = {Value((num(x_56997) - 5.4)), Value(289.4), add(x_56997, Value(5.4)), Value(295.6), Value(1.6)}; call(G.bx3_445, undefined, t115985, uint32_t(5)); }), TX(118)}; invoke(t115983, NM(129), SITE(75448), t115984, uint32_t(2)); }); });
}
}
return undefined;
}
// rear 17901
Value w8513(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57491 = c[0]; 
Value B14_57492 = ({ const Value t119836[] = {G.S8_590, TX(7954)}; call(G.hull_578, undefined, t119836, uint32_t(2)); });
(void)({ const Value t119837 = P15_57491; ({ const Value t119838[] = {Value(78.0), Value(30.5), Value(24.0)}; invoke(t119837, NM(150), SITE(76762), t119838, uint32_t(3)); }); });
(void)({ const Value t119839 = P15_57491; ({ const Value t119840[] = {({ const Value t119841[] = {TX(7955)}; call(G.m_577, undefined, t119841, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t119839, NM(116), SITE(76763), t119840, uint32_t(2)); }); });
(void)({ const Value t119842 = P15_57491; ({ const Value t119843[] = {({ const Value t119844[] = {TX(7955)}; call(G.m_577, undefined, t119844, uint32_t(1)); }), Value(22.0), Value(40.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.8)})})}; invoke(t119842, NM(127), SITE(76764), t119843, uint32_t(4)); }); });
(void)({ const Value t119845 = P15_57491; ({ const Value t119846[] = {B14_57492}; invoke(t119845, NM(116), SITE(76765), t119846, uint32_t(1)); }); });
(void)({ const Value t119847[] = {P15_57491, B14_57492, Value(186.0), Value(134.4), Value(36.0), Value(70.0)}; call(G.round3_581, undefined, t119847, uint32_t(6)); });
(void)({ const Value t119848 = P15_57491; ({ const Value t119849[] = {({ const Value t119850[] = {TX(7956)}; call(G.m_577, undefined, t119850, uint32_t(1)); }), TX(70)}; invoke(t119848, NM(116), SITE(76766), t119849, uint32_t(2)); }); });
(void)({ const Value t119851 = P15_57491; ({ const Value t119852[] = {({ const Value t119853[] = {TX(7957)}; call(G.m_577, undefined, t119853, uint32_t(1)); }), Value(99.0), Value(130.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(62.0), Value(78.0), Value(88.0)})})})}; invoke(t119851, NM(127), SITE(76767), t119852, uint32_t(4)); }); });
(void)({ const Value t119854 = P15_57491; ({ const Value t119855[] = {({ const Value t119856[] = {TX(7958)}; call(G.s_576, undefined, t119856, uint32_t(1)); }), Value(97.0), Value(131.0), listed({listed({Value(0.0), TX(281), Value(0.28)}), listed({Value(0.6), TX(113), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t119854, NM(135), SITE(76768), t119855, uint32_t(4)); }); });
Value G22_57493 = ({ const Value t119857[] = {TX(7959)}; call(G.s_576, undefined, t119857, uint32_t(1)); });
(void)({ const Value t119858 = P15_57491; ({ const Value t119859[] = {G22_57493, listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t119858, NM(129), SITE(76769), t119859, uint32_t(2)); }); });
(void)({ const Value t119860 = P15_57491; ({ const Value t119861[] = {G22_57493, Value(0.35), TX(70), Value(0.7)}; invoke(t119860, NM(128), SITE(76770), t119861, uint32_t(4)); }); });
(void)({ const Value t119862 = P15_57491; ({ const Value t119863[] = {({ const Value t119864[] = {TX(7960)}; call(G.s_576, undefined, t119864, uint32_t(1)); }), TX(70)}; invoke(t119862, NM(129), SITE(76771), t119863, uint32_t(2)); }); });
{ double y_57497 = 45.0;
for (; (y_57497 < 82.0); (void)(y_57497 = (y_57497 + 1.7))) {
(void)({ const Value t119866 = P15_57491; ({ const Value t119867[] = {glue({TX(7961), Value(y_57497), TX(69), Value((88.0 + ((y_57497 - 45.0) * 0.1))), TX(1), Value(y_57497)}), Value(0.3), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.55)}; invoke(t119866, NM(128), SITE(76772), t119867, uint32_t(4)); }); });
} }
for (Walk t119868(listed({listed({Value(84.4), Value(85.0)}), listed({Value(91.6), Value(78.0)}), listed({Value(91.4), Value(61.0)}), listed({Value(81.8), Value(58.0)}), listed({Value(81.6), Value(73.0)}), listed({Value(87.0), Value(41.4)}), listed({Value(79.0), Value(41.0)})})); t119868.next();) { const Value t119869 = listOf(t119868.now()); Value x_57498 = element(t119869, 0.0); Value y_57499 = element(t119869, 1.0);
(void)({ const Value t119870 = P15_57491; ({ const Value t119871[] = {({ const Value t119872[] = {x_57498, y_57499, Value(0.55)}; call(G.ring_579, undefined, t119872, uint32_t(3)); }), TX(152), Value(0.9)}; invoke(t119870, NM(129), SITE(76773), t119871, uint32_t(3)); }); });
}
(void)({ const Value t119873 = P15_57491; ({ const Value t119874[] = {({ const Value t119875[] = {TX(7962)}; call(G.m_577, undefined, t119875, uint32_t(1)); }), Value(60.0), Value(95.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.5), TX(281), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.22)})})}; invoke(t119873, NM(127), SITE(76774), t119874, uint32_t(4)); }); });
(void)({ const Value t119876 = P15_57491; ({ const Value t119877[] = {TX(7963), Value(0.45), TX(123), Value(0.7)}; invoke(t119876, NM(128), SITE(76775), t119877, uint32_t(4)); }); });
(void)({ const Value t119878 = P15_57491; ({ const Value t119879[] = {TX(7964), Value(0.3), TX(123), Value(0.4)}; invoke(t119878, NM(128), SITE(76776), t119879, uint32_t(4)); }); });
(void)({ const Value t119880 = P15_57491; ({ const Value t119881[] = {({ const Value t119882[] = {Value(31.6), Value(75.8), Value(60.0), Value(22.0), Value(6.5)}; call(G.box3_580, undefined, t119882, uint32_t(5)); }), TX(70)}; invoke(t119880, NM(129), SITE(76777), t119881, uint32_t(2)); }); });
(void)({ const Value t119883 = P15_57491; ({ const Value t119884[] = {({ const Value t119885[] = {Value(31.6), Value(75.8), Value(60.0), Value(22.0), Value(6.5)}; call(G.box3_580, undefined, t119885, uint32_t(5)); }), Value(0.5), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.9)}; invoke(t119883, NM(128), SITE(76778), t119884, uint32_t(4)); }); });
{ double y_57500 = 67.2;
for (; (y_57500 < 86.0); (void)(y_57500 = (y_57500 + 1.75))) {
{
double e_57501 = ((y_57500 < 70.0) ? ((70.0 - y_57500) * 1.0) : ((y_57500 > 82.0) ? ((y_57500 - 82.0) * 1.0) : 0.0));
(void)({ const Value t119887 = P15_57491; ({ const Value t119888[] = {glue({TX(89), Value((3.0 + e_57501)), TX(1), Value(y_57500), TX(69), Value((60.2 - e_57501)), TX(1), Value(y_57500)}), Value(0.55), listed({Value(44.0), Value(48.0), Value(52.0)}), Value(1.0)}; invoke(t119887, NM(128), SITE(76779), t119888, uint32_t(4)); }); });
}
} }
for (Walk t119889(listed({listed({Value(8.0), Value(85.9)}), listed({Value(31.6), Value(86.0)}), listed({Value(55.0), Value(85.9)}), listed({Value(8.0), Value(65.7)}), listed({Value(31.6), Value(65.6)}), listed({Value(55.0), Value(65.7)}), listed({Value(2.4), Value(75.8)}), listed({Value(60.8), Value(75.8)})})); t119889.next();) { const Value t119890 = listOf(t119889.now()); Value x_57502 = element(t119890, 0.0); Value y_57503 = element(t119890, 1.0);
(void)({ const Value t119891 = P15_57491; ({ const Value t119892[] = {({ const Value t119893[] = {x_57502, y_57503, Value(0.5)}; call(G.ring_579, undefined, t119893, uint32_t(3)); }), TX(152), Value(0.9)}; invoke(t119891, NM(129), SITE(76780), t119892, uint32_t(3)); }); });
}
Value L5_57494 = ({ const Value t119894[] = {TX(7965)}; call(G.s_576, undefined, t119894, uint32_t(1)); });
(void)({ const Value t119895 = P15_57491; ({ const Value t119896[] = {TX(60), ({ const Value t119897[] = {TX(7966)}; call(G.s_576, undefined, t119897, uint32_t(1)); }), listed({Value(118.0), Value(20.0), Value(20.0)})}; invoke(t119895, NM(133), SITE(76781), t119896, uint32_t(3)); }); });
(void)({ const Value t119898 = P15_57491; ({ const Value t119899[] = {TX(143), ({ const Value t119900[] = {TX(7967)}; call(G.s_576, undefined, t119900, uint32_t(1)); })}; invoke(t119898, NM(133), SITE(76782), t119899, uint32_t(2)); }); });
(void)({ const Value t119901 = P15_57491; ({ const Value t119902[] = {TX(144), ({ const Value t119903[] = {TX(7968)}; call(G.s_576, undefined, t119903, uint32_t(1)); })}; invoke(t119901, NM(133), SITE(76783), t119902, uint32_t(2)); }); });
(void)({ const Value t119904 = P15_57491; ({ const Value t119905[] = {L5_57494, Value(65.0), Value(88.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.45), TX(70), Value(0.0)}), listed({Value(0.5), TX(92), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.06)})})}; invoke(t119904, NM(135), SITE(76784), t119905, uint32_t(4)); }); });
(void)({ const Value t119906 = P15_57491; ({ const Value t119907[] = {TX(7969), Value(0.5), TX(70), Value(0.7)}; invoke(t119906, NM(128), SITE(76785), t119907, uint32_t(4)); }); });
(void)({ const Value t119908 = P15_57491; ({ const Value t119909[] = {L5_57494, Value(0.7), TX(70), Value(0.9)}; invoke(t119908, NM(128), SITE(76786), t119909, uint32_t(4)); }); });
(void)({ const Value t119910 = P15_57491; ({ const Value t119911[] = {({ const Value t119912[] = {TX(7970)}; call(G.s_576, undefined, t119912, uint32_t(1)); }), Value(59.0), Value(65.0), listed({listed({Value(0.0), TX(281), Value(0.35)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t119910, NM(135), SITE(76787), t119911, uint32_t(4)); }); });
(void)({ const Value t119913 = P15_57491; ({ const Value t119914[] = {TX(7971), Value(0.3), TX(123), Value(0.4)}; invoke(t119913, NM(128), SITE(76788), t119914, uint32_t(4)); }); });
Value U2_57495 = ({ const Value t119915[] = {TX(7972)}; call(G.m_577, undefined, t119915, uint32_t(1)); });
(void)({ const Value t119916 = P15_57491; ({ const Value t119917[] = {U2_57495}; invoke(t119916, NM(116), SITE(76789), t119917, uint32_t(1)); }); });
(void)({ const Value t119918 = P15_57491; ({ const Value t119919[] = {U2_57495, Value(39.0), Value(59.2), listed({listed({Value(0.0), TX(1971), Value(0.8)}), listed({Value(0.35), TX(281), Value(0.45)}), listed({Value(0.8), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t119918, NM(127), SITE(76790), t119919, uint32_t(4)); }); });
(void)({ const Value t119920 = P15_57491; ({ const Value t119921[] = {U2_57495, Value(0.4), TX(123), Value(0.65)}; invoke(t119920, NM(117), SITE(76791), t119921, uint32_t(4)); }); });
(void)({ const Value t119922 = P15_57491; ({ const Value t119923[] = {({ const Value t119924[] = {Value(0.0), Value(50.4), Value(136.0), Value(8.6), Value(0.6)}; call(G.box3_580, undefined, t119924, uint32_t(5)); }), TX(281), Value(0.35)}; invoke(t119922, NM(116), SITE(76792), t119923, uint32_t(3)); }); });
{ double y_57504 = 46.9; double q2_57505 = 0.0;
for (; (y_57504 < 54.4); (void)(y_57504 = (y_57504 + 0.95)), (q2_57505 = (q2_57505 + 1.0))) {
{ double x_57506 = (0.55 + (Jmod(q2_57505, 2.0) * 0.55));
for (; (x_57506 < 67.6); (void)(x_57506 = (x_57506 + 1.1))) {
(void)({ const Value t119927 = P15_57491; ({ const Value t119928[] = {({ const Value t119929[] = {Value(x_57506), Value(y_57504), Value(0.34)}; call(G.ring_579, undefined, t119929, uint32_t(3)); }), TX(70), Value(0.85)}; invoke(t119927, NM(129), SITE(76793), t119928, uint32_t(3)); }); });
} }
} }
(void)({ const Value t119930 = P15_57491; ({ const Value t119931[] = {({ const Value t119932[] = {Value(0.0), Value(50.4), Value(136.0), Value(8.6), Value(0.6)}; call(G.box3_580, undefined, t119932, uint32_t(5)); }), Value(0.25), TX(123), Value(0.5)}; invoke(t119930, NM(128), SITE(76794), t119931, uint32_t(4)); }); });
(void)({ const Value t119933 = P15_57491; ({ const Value t119934[] = {TX(7973), Value(0.3), TX(123), Value(0.4)}; invoke(t119933, NM(128), SITE(76795), t119934, uint32_t(4)); }); });
(void)({ const Value t119935 = P15_57491; ({ const Value t119936[] = {Value(17.0), Value(30.0), Value(4.0), Value(4.0), Value(false)}; invoke(t119935, NM(153), SITE(76796), t119936, uint32_t(5)); }); });
Value T6_57496 = ({ const Value t119937[] = {TX(7974)}; call(G.m_577, undefined, t119937, uint32_t(1)); });
(void)({ const Value t119938 = P15_57491; ({ const Value t119939[] = {T6_57496}; invoke(t119938, NM(116), SITE(76797), t119939, uint32_t(1)); }); });
(void)({ const Value t119940 = P15_57491; ({ const Value t119941[] = {T6_57496, Value(95.0), Value(111.0), listed({listed({Value(0.0), TX(281), Value(0.18)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(0.62), TX(281), Value(0.5)}), listed({Value(0.8), TX(281), Value(0.18)}), listed({Value(1.0), TX(113), Value(0.35)})})}; invoke(t119940, NM(127), SITE(76798), t119941, uint32_t(4)); }); });
(void)({ const Value t119942 = P15_57491; ({ const Value t119943[] = {TX(7975), Value(0.45), TX(123), Value(0.8)}; invoke(t119942, NM(117), SITE(76799), t119943, uint32_t(4)); }); });
(void)({ const Value t119944 = P15_57491; ({ const Value t119945[] = {TX(7976), Value(0.25), TX(123), Value(0.3)}; invoke(t119944, NM(117), SITE(76800), t119945, uint32_t(4)); }); });
(void)({ const Value t119946 = P15_57491; ({ const Value t119947[] = {({ const Value t119948[] = {TX(7977)}; call(G.m_577, undefined, t119948, uint32_t(1)); }), TX(70), Value(0.75)}; invoke(t119946, NM(116), SITE(76801), t119947, uint32_t(3)); }); });
if (!truthy(get(get(P15_57491, NM(171), SITE(76802)), NM(1185), SITE(76803)))) {
{
Value W9_57507 = ({ const Value t119949[] = {TX(7978)}; call(G.m_577, undefined, t119949, uint32_t(1)); });
(void)({ const Value t119950 = P15_57491; ({ const Value t119951[] = {W9_57507}; invoke(t119950, NM(116), SITE(76804), t119951, uint32_t(1)); }); });
(void)({ const Value t119952 = P15_57491; ({ const Value t119953[] = {W9_57507, Value(113.6), Value(130.6), listed({listed({Value(0.0), TX(1971), Value(0.75)}), listed({Value(0.2), TX(281), Value(0.75)}), listed({Value(0.5), TX(281), Value(0.38)}), listed({Value(0.85), TX(113), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t119952, NM(127), SITE(76805), t119953, uint32_t(4)); }); });
(void)({ const Value t119954 = P15_57491; ({ const Value t119955[] = {TX(7979), Value(0.35), TX(123), Value(0.5)}; invoke(t119954, NM(117), SITE(76806), t119955, uint32_t(4)); }); });
(void)({ const Value t119956 = P15_57491; ({ const Value t119957[] = {TX(7980), Value(0.5), TX(113), Value(0.7)}; invoke(t119956, NM(117), SITE(76807), t119957, uint32_t(4)); }); });
(void)({ const Value t119958 = P15_57491; ({ const Value t119959[] = {TX(7981), Value(0.4), TX(123), Value(0.6)}; invoke(t119958, NM(117), SITE(76808), t119959, uint32_t(4)); }); });
Value V5_57508 = ({ const Value t119960[] = {TX(7982)}; call(G.s_576, undefined, t119960, uint32_t(1)); });
(void)({ const Value t119961 = P15_57491; ({ const Value t119962[] = {V5_57508}; invoke(t119961, NM(129), SITE(76809), t119962, uint32_t(1)); }); });
(void)({ const Value t119963 = P15_57491; ({ const Value t119964[] = {V5_57508, Value(95.0), Value(131.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.45), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.25)})})}; invoke(t119963, NM(135), SITE(76810), t119964, uint32_t(4)); }); });
(void)({ const Value t119965 = P15_57491; ({ const Value t119966[] = {V5_57508, Value(0.35), TX(123), Value(0.6)}; invoke(t119965, NM(128), SITE(76811), t119966, uint32_t(4)); }); });
Value E2_57509 = ({ const Value t119967[] = {TX(7983)}; call(G.s_576, undefined, t119967, uint32_t(1)); });
(void)({ const Value t119968 = P15_57491; ({ const Value t119969[] = {E2_57509}; invoke(t119968, NM(129), SITE(76812), t119969, uint32_t(1)); }); });
(void)({ const Value t119970 = P15_57491; ({ const Value t119971[] = {E2_57509, Value(110.0), Value(133.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t119970, NM(135), SITE(76813), t119971, uint32_t(4)); }); });
(void)({ const Value t119972 = P15_57491; ({ const Value t119973[] = {E2_57509, Value(0.35), TX(123), Value(0.7)}; invoke(t119972, NM(128), SITE(76814), t119973, uint32_t(4)); }); });
}
}
(void)({ const Value t119974 = P15_57491; ({ const Value t119975[] = {Value((-31.0)), Value(101.0), Value(46.0), Value(11.0)}; invoke(t119974, NM(136), SITE(76815), t119975, uint32_t(4)); }); });
return undefined;
}
// FOOT 19724
Value w8563(const Call& c) { Globals& G = *now_; (void)c;     Value l_57762 = c[0]; 

return listed({({ const Value t121123[] = {f8564((-16.5), 5.2, l_57762), Value(4.6), Value(3.8)}; call(G.st_636, undefined, t121123, uint32_t(3)); }), ({ const Value t121124[] = {f8564((-11.5), 5.8, l_57762), Value(5.8), Value(4.4)}; call(G.st_636, undefined, t121124, uint32_t(3)); }), ({ const Value t121125[] = {f8564((-4.0), 4.9, l_57762), Value(4.9), Value(4.8)}; call(G.st_636, undefined, t121125, uint32_t(3)); }), ({ const Value t121126[] = {f8564(3.0, 3.5, l_57762), Value(3.5), Value(4.9)}; call(G.st_636, undefined, t121126, uint32_t(3)); }), ({ const Value t121127[] = {f8564(7.5, 3.0, l_57762), Value(2.7), Value(3.9)}; call(G.st_636, undefined, t121127, uint32_t(3)); })});
}
// function 19752
Value w8569(const Call& c) { (void)c;   const Value b_57784 = c.fn->held_()[0]; const Value c2_57785 = c.fn->held_()[1]; const Value a2_57783 = c.fn->held_()[2]; const double t_57782 = num(c.fn->held_()[3]); const Value d_57786 = c.fn->held_()[4];  Value j_57787 = c[0]; 
return Value((0.5 * ({ double t121151 = ({ double t121147 = ({ double t121143 = (2.0 * num(element(b_57784, j_57787))); (t121143 + (({ Value t121142 = element(c2_57785, j_57787); (num(t121142) - num(element(a2_57783, j_57787))); }) * t_57782)); }); (t121147 + ((({ double t121146 = ({ double t121145 = ({ double t121144 = (2.0 * num(element(a2_57783, j_57787))); (t121144 - (5.0 * num(element(b_57784, j_57787)))); }); (t121145 + (4.0 * num(element(c2_57785, j_57787)))); }); (t121146 - num(element(d_57786, j_57787))); }) * t_57782) * t_57782)); }); (t121151 + (num(({ double t121150 = ({ double t121149 = ({ double t121148 = (3.0 * num(element(b_57784, j_57787))); (t121148 - num(element(a2_57783, j_57787))); }); (t121149 - (3.0 * num(element(c2_57785, j_57787)))); }); add(Value(t121150), element(d_57786, j_57787)); })) * Jpow(t_57782, 3.0))); })));
}
// f3 24004
Value f8663(Value c2_58055) { 
return (equal(element(c2_58055, 0.0), TX(1788)) ? ({ const Value t121712 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t121713[] = {Value(function(w8664, "", 1, {c2_58055}, 2))}; invoke(t121712, NM(16), SITE(77618), t121713, uint32_t(1)); }); }) : ({ const Value t121718 = ({ const Value t121716 = ({ const Value t121714 = c2_58055; ({ const Value t121715[] = {regex(TX(8173), "g")}; invoke(t121714, NM(309), SITE(77619), t121715, uint32_t(1)); }); }); ({ const Value t121717[] = {Value(0.0), Value(3.0)}; invoke(t121716, NM(74), SITE(77620), t121717, uint32_t(2)); }); }); ({ const Value t121719[] = {global(NM(305), SITE(77621))}; invoke(t121718, NM(16), SITE(77622), t121719, uint32_t(1)); }); }));
}
// function 24030
Value w8678(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_58080 = c.fn->held_()[0];   
Value v_58081 = ({ const Value t121802 = ({ const Value t121800 = h4_58080; ({ const Value t121801[] = {regex(TX(310), "gi")}; invoke(t121800, NM(309), SITE(77662), t121801, uint32_t(1)); }); }); ({ const Value t121803[] = {Value(function(w8679, "", 1, {}, 2))}; invoke(t121802, NM(16), SITE(77663), t121803, uint32_t(1)); }); }); double t_58082 = num(({ const Value t121806 = ({ const Value t121804 = global(NM(14), SITE(77664)); ({ Arr* t121805 = array(1); spread(t121805, v_58081); const Value t121805r = invoke(t121804, NM(130), SITE(77665), t121805->a, uint32_t(t121805->n)); keep(t121805); t121805r; }); }); truthy(t121806) ? t121806 : Value(1.0); })); double sat_58083 = (1.0 - (num(({ const Value t121807 = global(NM(14), SITE(77666)); ({ Arr* t121808 = array(1); spread(t121808, v_58081); const Value t121808r = invoke(t121807, NM(134), SITE(77667), t121808->a, uint32_t(t121808->n)); keep(t121808); t121808r; }); })) / t_58082));
return ({ const Value t121809[] = {add(TX(1788), ({ const Value t121812 = ({ const Value t121810 = v_58081; ({ const Value t121811[] = {Value(function(w8680, "", 1, {Value(t_58082)}, 2))}; invoke(t121810, NM(16), SITE(77668), t121811, uint32_t(1)); }); }); ({ const Value t121813[] = {TX(2)}; invoke(t121812, NM(17), SITE(77669), t121813, uint32_t(1)); }); })), TX(309), Value((1.0 - (0.52 * sat_58083)))}; call(G.mix4_712, undefined, t121809, uint32_t(3)); });
}
// rear 26474
Value w8755(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58426 = c[0]; 
(void)({ const Value t124103 = P15_58426; ({ const Value t124104[] = {({ const Value t124105[] = {Value((-62.0)), Value(18.0), Value(124.0), Value(16.0)}; call(G.box4_742, undefined, t124105, uint32_t(4)); }), TX(70)}; invoke(t124103, NM(116), SITE(78420), t124104, uint32_t(2)); }); });
(void)({ const Value t124106 = P15_58426; ({ const Value t124107[] = {Value(75.4), Value(32.6), Value(22.5)}; invoke(t124106, NM(150), SITE(78421), t124107, uint32_t(3)); }); });
(void)({ const Value t124108 = P15_58426; ({ const Value t124109[] = {({ const Value t124110[] = {Value(48.0), Value(20.6), Value(14.0), Value(6.0), Value(2.4)}; call(G.box4_742, undefined, t124110, uint32_t(5)); }), Value(20.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(50.0), Value(52.0)})}), listed({Value(1.0), listed({Value(120.0), Value(126.0), Value(130.0)})})})}; invoke(t124108, NM(135), SITE(78422), t124109, uint32_t(4)); }); });
(void)({ const Value t124111 = P15_58426; ({ const Value t124112[] = {Value(63.6), Value(24.4), Value(3.2), Value(3.2)}; invoke(t124111, NM(153), SITE(78423), t124112, uint32_t(4)); }); });
(void)({ const Value t124113[] = {P15_58426, ({ const Value t124114[] = {G.E59r_767}; call(G.half_737, undefined, t124114, uint32_t(1)); }), Value(175.5), Value(27.0), Value(132.3), Value(90.0)}; call(G.paint_744, undefined, t124113, uint32_t(6)); });
(void)({ const Value t124115 = P15_58426; ({ const Value t124116[] = {({ const Value t124117[] = {TX(8584)}; call(G.run2_740, undefined, t124117, uint32_t(1)); }), Value(0.35), TX(123), Value(0.45)}; invoke(t124115, NM(128), SITE(78424), t124116, uint32_t(4)); }); });
(void)({ const Value t124118[] = {P15_58426, ({ const Value t124119[] = {TX(8585)}; call(G.half_737, undefined, t124119, uint32_t(1)); }), ({ const Value t124120[] = {TX(8586)}; call(G.half_737, undefined, t124120, uint32_t(1)); }), Value(92.0), Value(125.0)}; call(G.pane2_746, undefined, t124118, uint32_t(5)); });
for (Walk t124121(listed({Value(14.0), Value(28.0), Value(42.0)})); t124121.next();) { Value x_58428 = t124121.now();
(void)({ const Value t124122 = P15_58426; ({ const Value t124123[] = {glue({TX(89), x_58428, TX(8587), Value((num(x_58428) * 1.22)), TX(6909)}), Value(0.7), TX(70), Value(0.35)}; invoke(t124122, NM(128), SITE(78425), t124123, uint32_t(4)); }); });
}
(void)({ const Value t124124 = P15_58426; ({ const Value t124125[] = {({ const Value t124126[] = {TX(8588)}; call(G.half_737, undefined, t124126, uint32_t(1)); }), Value(78.0), Value(93.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.6), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t124124, NM(127), SITE(78426), t124125, uint32_t(4)); }); });
(void)({ const Value t124127 = P15_58426; ({ const Value t124128[] = {({ const Value t124129[] = {TX(8589)}; call(G.run2_740, undefined, t124129, uint32_t(1)); }), Value(0.45), TX(123), Value(0.7)}; invoke(t124127, NM(128), SITE(78427), t124128, uint32_t(4)); }); });
(void)({ const Value t124130 = P15_58426; ({ const Value t124131[] = {({ const Value t124132[] = {TX(8590)}; call(G.arch_738, undefined, t124132, uint32_t(1)); }), Value(0.45), TX(123), Value(0.75)}; invoke(t124130, NM(117), SITE(78428), t124131, uint32_t(4)); }); });
(void)({ const Value t124133 = P15_58426; ({ const Value t124134[] = {({ const Value t124135[] = {TX(8591)}; call(G.half_737, undefined, t124135, uint32_t(1)); }), Value(91.0), Value(96.0), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(1.0), TX(70), Value(0.8)})})}; invoke(t124133, NM(127), SITE(78429), t124134, uint32_t(4)); }); });
Value w_58427 = ({ const Value t124136[] = {TX(8592)}; call(G.half_737, undefined, t124136, uint32_t(1)); });
(void)({ const Value t124137 = P15_58426; ({ const Value t124138[] = {w_58427}; invoke(t124137, NM(116), SITE(78430), t124138, uint32_t(1)); }); });
(void)({ const Value t124139 = P15_58426; ({ const Value t124140[] = {w_58427, Value(88.4), Value(101.6), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(0.45), TX(1971), Value(0.15)}), listed({Value(0.72), TX(113), Value(0.1)}), listed({Value(0.86), TX(113), Value(0.6)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t124139, NM(127), SITE(78431), t124140, uint32_t(4)); }); });
(void)({ const Value t124141 = P15_58426; ({ const Value t124142[] = {w_58427, Value(0.4), TX(123), Value(0.6)}; invoke(t124141, NM(117), SITE(78432), t124142, uint32_t(4)); }); });
(void)({ const Value t124143 = P15_58426; ({ const Value t124144[] = {({ const Value t124145[] = {Value((-9.4)), Value(96.2), Value(18.8), Value(3.4), Value(0.6)}; call(G.box4_742, undefined, t124145, uint32_t(5)); }), TX(70)}; invoke(t124143, NM(116), SITE(78433), t124144, uint32_t(2)); }); });
(void)({ const Value t124146 = P15_58426; ({ const Value t124147[] = {TX(287), ({ const Value t124148[] = {Value((-8.6)), Value(96.7), Value(17.2), Value(2.4), Value(0.4)}; call(G.box4_742, undefined, t124148, uint32_t(5)); }), TX(6947)}; invoke(t124146, NM(133), SITE(78434), t124147, uint32_t(3)); }); });
(void)({ const Value t124149 = P15_58426; ({ const Value t124150[] = {({ const Value t124151[] = {TX(8593)}; call(G.half_737, undefined, t124151, uint32_t(1)); }), Value(60.0), Value(79.0), listed({listed({Value(0.0), listed({Value(22.0), Value(23.0), Value(25.0)})}), listed({Value(1.0), TX(70)})})}; invoke(t124149, NM(127), SITE(78435), t124150, uint32_t(4)); }); });
(void)({ const Value t124152 = P15_58426; ({ const Value t124153[] = {TX(60), ({ const Value t124154[] = {TX(8594)}; call(G.shut_739, undefined, t124154, uint32_t(1)); }), listed({Value(120.0), Value(18.0), Value(20.0)})}; invoke(t124152, NM(133), SITE(78436), t124153, uint32_t(3)); }); });
(void)({ const Value t124155 = P15_58426; ({ const Value t124156[] = {TX(143), ({ const Value t124157[] = {TX(8595)}; call(G.shut_739, undefined, t124157, uint32_t(1)); }), listed({Value(120.0), Value(18.0), Value(20.0)})}; invoke(t124155, NM(133), SITE(78437), t124156, uint32_t(3)); }); });
(void)({ const Value t124158[] = {P15_58426, ({ const Value t124159[] = {TX(8595)}; call(G.shut_739, undefined, t124159, uint32_t(1)); })}; call(G.redTurn_753, undefined, t124158, uint32_t(2)); });
(void)({ const Value t124160 = P15_58426; ({ const Value t124161[] = {TX(144), ({ const Value t124162[] = {TX(8596)}; call(G.shut_739, undefined, t124162, uint32_t(1)); }), listed({Value(150.0), Value(116.0), Value(114.0)})}; invoke(t124160, NM(133), SITE(78438), t124161, uint32_t(3)); }); });
for (Walk t124163(listed({Value(64.6), Value(67.8), Value(71.0), Value(74.2)})); t124163.next();) { Value y_58429 = t124163.now();
{
(void)({ const Value t124164 = P15_58426; ({ const Value t124165[] = {({ const Value t124166[] = {glue({TX(8597), y_58429, TX(8598), add(y_58429, Value(1.4)), TX(7305), Value((81.2 - ((num(y_58429) - 60.0) * 0.09))), TX(1), add(y_58429, Value(1.4)), TX(7305), Value((81.3 - ((num(y_58429) - 60.0) * 0.09))), TX(1), y_58429, TX(253)})}; call(G.shut_739, undefined, t124166, uint32_t(1)); }), listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t124164, NM(129), SITE(78439), t124165, uint32_t(2)); }); });
(void)({ const Value t124167 = P15_58426; ({ const Value t124168[] = {({ const Value t124169[] = {glue({TX(8597), y_58429, TX(8598), add(y_58429, Value(1.4)), TX(7305), Value((81.2 - ((num(y_58429) - 60.0) * 0.09))), TX(1), add(y_58429, Value(1.4)), TX(7305), Value((81.3 - ((num(y_58429) - 60.0) * 0.09))), TX(1), y_58429, TX(253)})}; call(G.shut_739, undefined, t124169, uint32_t(1)); }), y_58429, add(y_58429, Value(1.4)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t124167, NM(135), SITE(78440), t124168, uint32_t(4)); }); });
}
}
(void)({ const Value t124170 = P15_58426; ({ const Value t124171[] = {({ const Value t124172[] = {Value(37.8), Value(62.0), Value(1.8), Value(16.2)}; call(G.box4_742, undefined, t124172, uint32_t(4)); }), TX(70)}; invoke(t124170, NM(129), SITE(78441), t124171, uint32_t(2)); }); });
(void)({ const Value t124173 = P15_58426; ({ const Value t124174[] = {({ const Value t124175[] = {Value(58.8), Value(62.0), Value(1.8), Value(16.2)}; call(G.box4_742, undefined, t124175, uint32_t(4)); }), TX(70)}; invoke(t124173, NM(129), SITE(78442), t124174, uint32_t(2)); }); });
(void)({ const Value t124176 = P15_58426; ({ const Value t124177[] = {({ const Value t124178[] = {Value((-17.6)), Value(61.0), Value(35.2), Value(17.6)}; call(G.box4_742, undefined, t124178, uint32_t(4)); }), Value(61.0), Value(79.0), listed({listed({Value(0.0), TX(281)}), listed({Value(1.0), TX(1971)})})}; invoke(t124176, NM(127), SITE(78443), t124177, uint32_t(4)); }); });
(void)({ const Value t124179 = P15_58426; ({ const Value t124180[] = {Value(0.0), Value(69.4), Value(30.6), Value(15.4)}; invoke(t124179, NM(136), SITE(78444), t124180, uint32_t(4)); }); });
(void)({ const Value t124181 = P15_58426; ({ const Value t124182[] = {({ const Value t124183[] = {Value(0.0), Value(84.4), Value(1.4)}; call(G.ov4_741, undefined, t124183, uint32_t(3)); }), TX(70), Value(0.85)}; invoke(t124181, NM(116), SITE(78445), t124182, uint32_t(3)); }); });
(void)({ const Value t124184 = P15_58426; ({ const Value t124185[] = {({ const Value t124186[] = {TX(8599)}; call(G.half_737, undefined, t124186, uint32_t(1)); }), Value(47.0), Value(59.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(0.6), TX(113), Value(0.02)}), listed({Value(0.85), TX(113), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t124184, NM(127), SITE(78446), t124185, uint32_t(4)); }); });
(void)({ const Value t124187 = P15_58426; ({ const Value t124188[] = {({ const Value t124189[] = {TX(8600)}; call(G.arch_738, undefined, t124189, uint32_t(1)); }), Value(0.55), TX(123), Value(0.85)}; invoke(t124187, NM(117), SITE(78447), t124188, uint32_t(4)); }); });
for (Walk t124190(listed({Value(55.4), Value(52.0), Value(48.6)})); t124190.next();) { Value y_58430 = t124190.now();
(void)({ const Value t124191 = P15_58426; ({ const Value t124192[] = {({ const Value t124193[] = {glue({TX(8485), y_58430, TX(8601), y_58430, TX(8602), Value((num(y_58430) - 1.0))})}; call(G.arch_738, undefined, t124193, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t124191, NM(117), SITE(78448), t124192, uint32_t(4)); }); });
}
(void)({ const Value t124194 = P15_58426; ({ const Value t124195[] = {({ const Value t124196[] = {TX(8603)}; call(G.arch_738, undefined, t124196, uint32_t(1)); }), Value(0.3), TX(123), Value(0.25)}; invoke(t124194, NM(117), SITE(78449), t124195, uint32_t(4)); }); });
(void)({ const Value t124197 = P15_58426; ({ const Value t124198[] = {({ const Value t124199[] = {TX(8604)}; call(G.arch_738, undefined, t124199, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t124197, NM(117), SITE(78450), t124198, uint32_t(4)); }); });
(void)({ const Value t124200 = P15_58426; ({ const Value t124201[] = {({ const Value t124202[] = {TX(8605)}; call(G.half_737, undefined, t124202, uint32_t(1)); }), Value(27.0), Value(34.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.18)})})}; invoke(t124200, NM(127), SITE(78451), t124201, uint32_t(4)); }); });
(void)({ const Value t124203 = P15_58426; ({ const Value t124204[] = {({ const Value t124205[] = {TX(8606)}; call(G.run2_740, undefined, t124205, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t124203, NM(128), SITE(78452), t124204, uint32_t(4)); }); });
return undefined;
}
// function 27556
Value w8820(const Call& c) { (void)c;   const Value q2_58688 = c.fn->held_()[0];  Value v_58703 = c[0]; 
return f8818(v_58703, Value(1.0), q2_58688);
}
// bars3 28267
Value w8854(const Call& c) { (void)c;     Value P15_58832 = c[0]; Value y02_58833 = c[1]; Value y12_58834 = c[2]; Value n3_58835 = c[3]; Value x_58836 = c[4]; Value t126645 = c[5]; if (t126645.undef()) t126645 = TX(119); Value col_58837 = t126645; Value t126646 = c[6]; if (t126646.undef()) t126646 = Value(0.8); Value w_58838 = t126646; Value t126647 = c[7]; if (t126647.undef()) t126647 = Value(0.9); Value a2_58839 = t126647; 
{ double i_58840 = 0.0;
for (; less(Value(i_58840), n3_58835, 0); (i_58840 = (i_58840 + 1.0))) {
{
Value y_58841 = add(y02_58833, Value(({ double t126650 = ({ double t126649 = (num(y12_58834) - num(y02_58833)); (t126649 * i_58840); }); (t126650 / (num(n3_58835) - 1.0)); })));
(void)({ const Value t126651 = P15_58832; ({ const Value t126652[] = {glue({TX(89), Value((-num(x_58836))), TX(1), y_58841, TX(69), x_58836, TX(1), y_58841}), w_58838, col_58837, a2_58839}; invoke(t126651, NM(117), SITE(79311), t126652, uint32_t(4)); }); });
}
} }
return undefined;
}
// dash 29695
Value w8909(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59151 = c[0]; 
Value H7_59152 = TX(9528);
(void)({ const Value t128999 = P15_59151; ({ const Value t129000[] = {H7_59152, listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t128999, NM(116), SITE(80269), t129000, uint32_t(2)); }); });
(void)({ const Value t129001 = P15_59151; ({ const Value t129002[] = {H7_59152, Value((-26.0)), Value((-16.0)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(116.0), Value(122.0), Value(128.0)}), Value(0.6)})})}; invoke(t129001, NM(127), SITE(80270), t129002, uint32_t(4)); }); });
(void)({ const Value t129003 = P15_59151; ({ const Value t129004[] = {TX(9529), Value(0.4), TX(70), Value(0.8)}; invoke(t129003, NM(117), SITE(80271), t129004, uint32_t(4)); }); });
Value F6_59153 = TX(9530);
(void)({ const Value t129005 = P15_59151; ({ const Value t129006[] = {F6_59153, TX(70)}; invoke(t129005, NM(116), SITE(80272), t129006, uint32_t(2)); }); });
(void)({ const Value t129007 = P15_59151; ({ const Value t129008[] = {F6_59153, Value(0.5), listed({Value(88.0), Value(94.0), Value(100.0)}), Value(0.8)}; invoke(t129007, NM(117), SITE(80273), t129008, uint32_t(4)); }); });
for (Walk t129009(listed({listed({Value((-21.6)), listed({Value(196.0), Value(176.0), Value(60.0)})}), listed({Value((-25.2)), listed({Value(196.0), Value(176.0), Value(60.0)})}), listed({Value((-28.8)), TX(59)})})); t129009.next();) { const Value t129010 = listOf(t129009.now()); Value y_59155 = element(t129010, 0.0); Value c2_59156 = element(t129010, 1.0);
{
(void)({ const Value t129011 = P15_59151; ({ const Value t129012[] = {({ const Value t129013[] = {Value((-14.0)), y_59155, Value(3.6), Value(2.0), Value(0.4)}; call(G.box5_806, undefined, t129013, uint32_t(5)); }), TX(119)}; invoke(t129011, NM(116), SITE(80274), t129012, uint32_t(2)); }); });
(void)({ const Value t129014 = P15_59151; ({ const Value t129015[] = {({ const Value t129016[] = {Value((-14.0)), y_59155, Value(0.8)}; call(G.ell_805, undefined, t129016, uint32_t(3)); }), c2_59156}; invoke(t129014, NM(116), SITE(80275), t129015, uint32_t(2)); }); });
}
}
for (Walk t129017(listed({Value((-22.0)), Value((-26.0))})); t129017.next();) { Value y_59157 = t129017.now();
{
(void)({ const Value t129018 = P15_59151; ({ const Value t129019[] = {({ const Value t129020[] = {Value(14.0), y_59157, Value(1.1)}; call(G.ell_805, undefined, t129020, uint32_t(3)); }), TX(59)}; invoke(t129018, NM(116), SITE(80276), t129019, uint32_t(2)); }); });
(void)({ const Value t129021 = P15_59151; ({ const Value t129022[] = {({ const Value t129023[] = {Value(14.0), y_59157, Value(1.1)}; call(G.ell_805, undefined, t129023, uint32_t(3)); }), Value(0.3), TX(152), Value(0.7)}; invoke(t129021, NM(117), SITE(80277), t129022, uint32_t(4)); }); });
}
}
Value Q6_59154 = TX(9531);
(void)({ const Value t129024 = P15_59151; ({ const Value t129025[] = {Q6_59154, listed({Value(47.0), Value(50.0), Value(54.0)})}; invoke(t129024, NM(116), SITE(80278), t129025, uint32_t(2)); }); });
(void)({ const Value t129026 = P15_59151; ({ const Value t129027[] = {Q6_59154, Value(0.6), TX(70), Value(0.8)}; invoke(t129026, NM(117), SITE(80279), t129027, uint32_t(4)); }); });
(void)({ const Value t129028 = P15_59151; ({ const Value t129029[] = {({ const Value t129030[] = {Value((-55.0)), Value((-30.6)), Value(5.6), Value(11.0), Value(0.5)}; call(G.box5_806, undefined, t129030, uint32_t(5)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t129028, NM(116), SITE(80280), t129029, uint32_t(2)); }); });
{ double i_59158 = 0.0;
for (; (i_59158 < 5.0); (i_59158 = (i_59158 + 1.0))) {
{
(void)({ const Value t129032 = P15_59151; ({ const Value t129033[] = {({ const Value t129034[] = {Value((-56.2)), Value(((-26.4) - (i_59158 * 2.1))), Value(2.0), Value(1.5), Value(0.2)}; call(G.box5_806, undefined, t129034, uint32_t(5)); }), listed({Value(58.0), Value(146.0), Value(84.0)})}; invoke(t129032, NM(116), SITE(80281), t129033, uint32_t(2)); }); });
(void)({ const Value t129035 = P15_59151; ({ const Value t129036[] = {({ const Value t129037[] = {Value((-53.8)), Value(((-26.4) - (i_59158 * 2.1))), Value(2.0), Value(1.5), Value(0.2)}; call(G.box5_806, undefined, t129037, uint32_t(5)); }), listed({Value(204.0), Value(176.0), Value(52.0)})}; invoke(t129035, NM(116), SITE(80282), t129036, uint32_t(2)); }); });
}
} }
for (Walk t129038(listed({Value((-47.6)), Value((-44.0)), Value((-40.4))})); t129038.next();) { Value x_59159 = t129038.now();
for (Walk t129039(listed({Value((-26.6)), Value((-30.6))})); t129039.next();) { Value y_59160 = t129039.now();
{
(void)({ const Value t129040 = P15_59151; ({ const Value t129041[] = {({ const Value t129042[] = {x_59159, y_59160, Value(1.0)}; call(G.ell_805, undefined, t129042, uint32_t(3)); }), TX(70)}; invoke(t129040, NM(116), SITE(80283), t129041, uint32_t(2)); }); });
(void)({ const Value t129043 = P15_59151; ({ const Value t129044[] = {glue({TX(89), x_59159, TX(1), y_59160, TX(9532)}), Value(0.6), TX(152), Value(0.9)}; invoke(t129043, NM(117), SITE(80284), t129044, uint32_t(4)); }); });
}
}
}
for (Walk t129045(listed({listed({Value((-34.6)), Value((-26.6))}), listed({Value((-28.6)), Value((-26.6))}), listed({Value((-34.6)), Value((-32.0))})})); t129045.next();) { const Value t129046 = listOf(t129045.now()); Value x_59161 = element(t129046, 0.0); Value y_59162 = element(t129046, 1.0);
{
(void)({ const Value t129047 = P15_59151; ({ const Value t129048[] = {({ const Value t129049[] = {x_59161, y_59162, Value(1.9)}; call(G.ell_805, undefined, t129049, uint32_t(3)); }), listed({Value(204.0), Value(176.0), Value(52.0)})}; invoke(t129047, NM(116), SITE(80285), t129048, uint32_t(2)); }); });
(void)({ const Value t129050 = P15_59151; ({ const Value t129051[] = {({ const Value t129052[] = {x_59161, y_59162, Value(1.2)}; call(G.ell_805, undefined, t129052, uint32_t(3)); }), TX(70)}; invoke(t129050, NM(116), SITE(80286), t129051, uint32_t(2)); }); });
}
}
(void)({ const Value t129053 = P15_59151; ({ const Value t129054[] = {({ const Value t129055[] = {Value((-28.6)), Value((-32.0)), Value(0.9)}; call(G.ell_805, undefined, t129055, uint32_t(3)); }), TX(59)}; invoke(t129053, NM(116), SITE(80287), t129054, uint32_t(2)); }); });
(void)({ const Value t129056 = P15_59151; ({ const Value t129057[] = {({ const Value t129058[] = {Value((-46.0)), Value((-37.0)), Value(6.0), Value(1.6), Value(0.7)}; call(G.box5_806, undefined, t129058, uint32_t(5)); }), TX(59)}; invoke(t129056, NM(116), SITE(80288), t129057, uint32_t(2)); }); });
(void)({ const Value t129059 = P15_59151; ({ const Value t129060[] = {({ const Value t129061[] = {Value((-30.0)), Value((-38.4)), Value(8.0), Value(1.8), Value(0.8)}; call(G.box5_806, undefined, t129061, uint32_t(5)); }), TX(59)}; invoke(t129059, NM(116), SITE(80289), t129060, uint32_t(2)); }); });
(void)({ const Value t129062 = P15_59151; ({ const Value t129063[] = {({ const Value t129064[] = {Value((-33.4)), Value((-38.4)), Value(1.5)}; call(G.ell_805, undefined, t129064, uint32_t(3)); }), TX(59)}; invoke(t129062, NM(116), SITE(80290), t129063, uint32_t(2)); }); });
(void)({ const Value t129065 = P15_59151; ({ const Value t129066[] = {TX(9533), listed({Value(20.0), Value(21.0), Value(23.0)})}; invoke(t129065, NM(116), SITE(80291), t129066, uint32_t(2)); }); });
(void)({ const Value t129067 = P15_59151; ({ const Value t129068[] = {TX(9534), Value(1.6), TX(152), Value(0.9)}; invoke(t129067, NM(117), SITE(80292), t129068, uint32_t(4)); }); });
(void)({ const Value t129069 = P15_59151; ({ const Value t129070[] = {({ const Value t129071[] = {Value(42.0), Value((-42.4)), Value(4.0), Value(8.0), Value(1.8)}; call(G.box5_806, undefined, t129071, uint32_t(5)); }), listed({Value(226.0), Value(222.0), Value(208.0)})}; invoke(t129069, NM(116), SITE(80293), t129070, uint32_t(2)); }); });
(void)({ const Value t129072[] = {P15_59151, Value((-44.0)), Value(24.0), Value(26.0), Value(6.0)}; call(G.mirror_811, undefined, t129072, uint32_t(5)); });
return undefined;
}
// dash 31741
Value w9012(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59725 = c[0]; 
Value T6_59726 = TX(10186);
(void)({ const Value t132450 = P15_59725; ({ const Value t132451[] = {T6_59726, listed({Value(32.0), Value(34.0), Value(34.0)})}; invoke(t132450, NM(116), SITE(81603), t132451, uint32_t(2)); }); });
(void)({ const Value t132452 = P15_59725; ({ const Value t132453[] = {TX(10187), Value((-22.0)), Value((-15.6)), listed({listed({Value(0.0), TX(70), Value(0.1)}), listed({Value(0.4), listed({Value(60.0), Value(62.0), Value(62.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(112.0), Value(116.0), Value(115.0)}), Value(0.7)})})}; invoke(t132452, NM(127), SITE(81604), t132453, uint32_t(4)); }); });
Value A3_59727 = TX(10188);
(void)({ const Value t132454[] = {P15_59725, A3_59727, Value((-48.0)), Value(26.0), Value((-38.0)), Value((-20.6))}; call(G.wood_871, undefined, t132454, uint32_t(6)); });
(void)({ const Value t132455 = P15_59725; ({ const Value t132456[] = {A3_59727, Value(0.5), TX(152), Value(0.85)}; invoke(t132455, NM(117), SITE(81605), t132456, uint32_t(4)); }); });
for (Walk t132457(listed({listed({Value((-32.6)), Value((-23.6))}), listed({Value((-15.0)), Value((-23.4))}), listed({Value(1.6), Value((-22.6))}), listed({Value((-15.4)), Value((-35.4))}), listed({Value(2.6), Value((-33.8))}), listed({Value(24.0), Value((-22.4))}), listed({Value(24.0), Value((-33.6))})})); t132457.next();) { const Value t132458 = listOf(t132457.now()); Value x_59730 = element(t132458, 0.0); Value y_59731 = element(t132458, 1.0);
{
(void)({ const Value t132459 = P15_59725; ({ const Value t132460[] = {({ const Value t132461[] = {x_59730, y_59731, Value(0.5)}; call(G.ell_805, undefined, t132461, uint32_t(3)); }), listed({Value(40.0), Value(36.0), Value(34.0)})}; invoke(t132459, NM(116), SITE(81606), t132460, uint32_t(2)); }); });
(void)({ const Value t132462 = P15_59725; ({ const Value t132463[] = {({ const Value t132464[] = {x_59730, y_59731, Value(0.5)}; call(G.ell_805, undefined, t132464, uint32_t(3)); }), Value(0.15), TX(152), Value(0.7)}; invoke(t132462, NM(117), SITE(81607), t132463, uint32_t(4)); }); });
}
}
for (Walk t132465(listed({Value((-42.0)), Value((-37.2))})); t132465.next();) { Value x_59732 = t132465.now();
{
(void)({ const Value t132466[] = {P15_59725, x_59732, Value((-26.0))}; call(G.rocker_872, undefined, t132466, uint32_t(3)); });
}
}
(void)({ const Value t132467 = P15_59725; ({ const Value t132468[] = {({ const Value t132469[] = {Value((-42.0)), Value((-32.6)), Value(3.2), Value(4.4), Value(0.3)}; call(G.box5_806, undefined, t132469, uint32_t(5)); }), TX(70)}; invoke(t132467, NM(116), SITE(81608), t132468, uint32_t(2)); }); });
(void)({ const Value t132470 = P15_59725; ({ const Value t132471[] = {({ const Value t132472[] = {Value((-42.0)), Value((-32.6)), Value(2.5), Value(3.6), Value(0.2)}; call(G.box5_806, undefined, t132472, uint32_t(5)); }), listed({Value(96.0), Value(20.0), Value(24.0)})}; invoke(t132470, NM(116), SITE(81609), t132471, uint32_t(2)); }); });
(void)({ const Value t132473 = P15_59725; ({ const Value t132474[] = {({ const Value t132475[] = {Value((-42.0)), Value((-32.6)), Value(3.2), Value(4.4), Value(0.3)}; call(G.box5_806, undefined, t132475, uint32_t(5)); }), Value(0.3), TX(152), Value(0.85)}; invoke(t132473, NM(117), SITE(81610), t132474, uint32_t(4)); }); });
(void)({ const Value t132476[] = {P15_59725, Value((-37.2)), Value((-32.6))}; call(G.rocker_872, undefined, t132476, uint32_t(3)); });
(void)({ const Value t132477[] = {P15_59725, Value(13.6), Value((-31.6)), Value(2.4), Value(3.8)}; call(G.rocker_872, undefined, t132477, uint32_t(5)); });
(void)({ const Value t132478[] = {P15_59725, Value(19.0), Value((-31.4)), Value(2.4), Value(3.8)}; call(G.rocker_872, undefined, t132478, uint32_t(5)); });
Value B14_59728 = TX(10189); Value G22_59729 = TX(10190);
(void)({ const Value t132479[] = {P15_59725, B14_59728, Value(26.0), Value(45.0), Value((-27.0)), Value((-20.4))}; call(G.wood_871, undefined, t132479, uint32_t(6)); });
(void)({ const Value t132480[] = {P15_59725, G22_59729, Value(45.0), Value(140.0), Value((-31.0)), Value((-20.4))}; call(G.wood_871, undefined, t132480, uint32_t(6)); });
(void)({ const Value t132481 = P15_59725; ({ const Value t132482[] = {G22_59729, Value((-31.0)), Value((-20.4)), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(220.0), Value(190.0), Value(160.0)}), Value(0.16)})})}; invoke(t132481, NM(127), SITE(81611), t132482, uint32_t(4)); }); });
(void)({ const Value t132483 = P15_59725; ({ const Value t132484[] = {TX(10191), Value(0.5), TX(152), Value(0.8)}; invoke(t132483, NM(117), SITE(81612), t132484, uint32_t(4)); }); });
(void)({ const Value t132485 = P15_59725; ({ const Value t132486[] = {({ const Value t132487[] = {Value(34.4), Value((-23.7)), Value(10.4), Value(3.6), Value(0.3)}; call(G.box5_806, undefined, t132487, uint32_t(5)); }), TX(70)}; invoke(t132485, NM(116), SITE(81613), t132486, uint32_t(2)); }); });
(void)({ const Value t132488 = P15_59725; ({ const Value t132489[] = {({ const Value t132490[] = {Value(34.4), Value((-23.7)), Value(10.4), Value(3.6), Value(0.3)}; call(G.box5_806, undefined, t132490, uint32_t(5)); }), Value(0.3), TX(152), Value(0.8)}; invoke(t132488, NM(117), SITE(81614), t132489, uint32_t(4)); }); });
(void)({ const Value t132491 = P15_59725; ({ const Value t132492[] = {({ const Value t132493[] = {Value(34.4), Value((-22.9)), Value(8.6), Value(1.1), Value(0.2)}; call(G.box5_806, undefined, t132493, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(58.0)})}; invoke(t132491, NM(116), SITE(81615), t132492, uint32_t(2)); }); });
(void)({ const Value t132494 = P15_59725; ({ const Value t132495[] = {TX(10192), Value(0.25), listed({Value(214.0), Value(60.0), Value(40.0)}), Value(1.0)}; invoke(t132494, NM(117), SITE(81616), t132495, uint32_t(4)); }); });
{ double i_59733 = 0.0;
for (; (i_59733 < 5.0); (i_59733 = (i_59733 + 1.0))) {
(void)({ const Value t132497 = P15_59725; ({ const Value t132498[] = {({ const Value t132499[] = {Value((30.8 + (i_59733 * 1.8))), Value((-24.8)), Value(1.4), Value(0.8), Value(0.1)}; call(G.box5_806, undefined, t132499, uint32_t(5)); }), listed({Value(88.0), Value(92.0), Value(94.0)})}; invoke(t132497, NM(116), SITE(81617), t132498, uint32_t(2)); }); });
} }
for (Walk t132500(listed({Value(27.8), Value(41.4)})); t132500.next();) { Value x_59734 = t132500.now();
{
(void)({ const Value t132501 = P15_59725; ({ const Value t132502[] = {({ const Value t132503[] = {x_59734, Value((-23.6)), Value(1.4), Value(3.2), Value(0.4)}; call(G.box5_806, undefined, t132503, uint32_t(5)); }), TX(152)}; invoke(t132501, NM(116), SITE(81618), t132502, uint32_t(2)); }); });
(void)({ const Value t132504 = P15_59725; ({ const Value t132505[] = {glue({TX(89), x_59734, TX(10193)}), Value(0.3), TX(70), Value(0.7)}; invoke(t132504, NM(117), SITE(81619), t132505, uint32_t(4)); }); });
}
}
(void)({ const Value t132506 = P15_59725; ({ const Value t132507[] = {TX(10194), listed({Value(44.0), Value(46.0), Value(47.0)})}; invoke(t132506, NM(116), SITE(81620), t132507, uint32_t(2)); }); });
(void)({ const Value t132508 = P15_59725; ({ const Value t132509[] = {TX(10195), Value(0.4), TX(70), Value(0.8)}; invoke(t132508, NM(117), SITE(81621), t132509, uint32_t(4)); }); });
(void)({ const Value t132510[] = {P15_59725, Value(31.0), Value((-31.0)), Value(8.4), Value(4.6), Value(2.0), TX(152)}; call(G.slats2_832, undefined, t132510, uint32_t(7)); });
(void)({ const Value t132511[] = {P15_59725, Value(40.0), Value((-30.9)), Value(8.4), Value(4.6), Value(2.0), TX(152)}; call(G.slats2_832, undefined, t132511, uint32_t(7)); });
(void)({ const Value t132512 = P15_59725; ({ const Value t132513[] = {TX(10196), listed({Value(30.0), Value(32.0), Value(32.0)})}; invoke(t132512, NM(116), SITE(81622), t132513, uint32_t(2)); }); });
(void)({ const Value t132514 = P15_59725; ({ const Value t132515[] = {TX(10197), Value((-42.0)), Value((-28.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), listed({Value(84.0), Value(87.0), Value(88.0)}), Value(0.5)})})}; invoke(t132514, NM(127), SITE(81623), t132515, uint32_t(4)); }); });
(void)({ const Value t132516 = P15_59725; ({ const Value t132517[] = {TX(10198), Value(0.4), TX(70), Value(0.8)}; invoke(t132516, NM(117), SITE(81624), t132517, uint32_t(4)); }); });
(void)({ const Value t132518 = P15_59725; ({ const Value t132519[] = {({ const Value t132520[] = {Value(68.0), Value((-35.0)), Value(1.1)}; call(G.ell_805, undefined, t132520, uint32_t(3)); }), TX(152)}; invoke(t132518, NM(116), SITE(81625), t132519, uint32_t(2)); }); });
(void)({ const Value t132521 = P15_59725; ({ const Value t132522[] = {({ const Value t132523[] = {Value(68.0), Value((-35.0)), Value(0.4)}; call(G.ell_805, undefined, t132523, uint32_t(3)); }), TX(70)}; invoke(t132521, NM(116), SITE(81626), t132522, uint32_t(2)); }); });
(void)({ const Value t132524 = P15_59725; ({ const Value t132525[] = {TX(10199), Value((-42.0)), Value((-36.0)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(80.0), Value(83.0), Value(84.0)}), Value(0.55)})})}; invoke(t132524, NM(127), SITE(81627), t132525, uint32_t(4)); }); });
(void)({ const Value t132526 = P15_59725; ({ const Value t132527[] = {({ const Value t132528[] = {Value(7.6), Value((-39.4)), Value(1.5)}; call(G.ell_805, undefined, t132528, uint32_t(3)); }), TX(70)}; invoke(t132526, NM(116), SITE(81628), t132527, uint32_t(2)); }); });
(void)({ const Value t132529 = P15_59725; ({ const Value t132530[] = {({ const Value t132531[] = {Value(7.6), Value((-39.4)), Value(1.1)}; call(G.ell_805, undefined, t132531, uint32_t(3)); }), TX(152)}; invoke(t132529, NM(116), SITE(81629), t132530, uint32_t(2)); }); });
(void)({ const Value t132532 = P15_59725; ({ const Value t132533[] = {TX(10200), Value(0.3), TX(70), Value(0.9)}; invoke(t132532, NM(117), SITE(81630), t132533, uint32_t(4)); }); });
(void)({ const Value t132534[] = {P15_59725, Value(52.0), Value(18.6), Value(25.0), Value(6.6)}; call(G.mirror_811, undefined, t132534, uint32_t(5)); });
return undefined;
}
// rear 33385
Value w9061(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60167 = c[0]; 
(void)({ const Value t135330 = P15_60167; ({ const Value t135331[] = {({ const Value t135332[] = {Value((-58.0)), Value(15.0), Value(116.0), Value(16.0)}; call(G.box4_742, undefined, t135332, uint32_t(4)); }), TX(70)}; invoke(t135330, NM(116), SITE(82718), t135331, uint32_t(2)); }); });
(void)({ const Value t135333 = P15_60167; ({ const Value t135334[] = {Value(68.4), Value(31.0), Value(16.0)}; invoke(t135333, NM(150), SITE(82719), t135334, uint32_t(3)); }); });
(void)({ const Value t135335 = P15_60167; ({ const Value t135336[] = {({ const Value t135337[] = {TX(10743)}; call(G.half_737, undefined, t135337, uint32_t(1)); }), Value(20.0), Value(28.0), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), TX(119)})})}; invoke(t135335, NM(127), SITE(82720), t135336, uint32_t(4)); }); });
(void)({ const Value t135338 = P15_60167; ({ const Value t135339[] = {Value((-27.0)), Value(24.4), Value(2.9), Value(2.9), Value(false)}; invoke(t135338, NM(153), SITE(82721), t135339, uint32_t(5)); }); });
(void)({ const Value t135340[] = {P15_60167, ({ const Value t135341[] = {G.E47r_892}; call(G.half_737, undefined, t135341, uint32_t(1)); }), Value(165.0), Value(20.0), Value(123.0), Value(78.0)}; call(G.paint_744, undefined, t135340, uint32_t(6)); });
{
Value q2_60168 = ({ const Value t135342[] = {TX(10744)}; call(G.half_737, undefined, t135342, uint32_t(1)); });
(void)({ const Value t135343 = P15_60167; ({ const Value t135344[] = {q2_60168, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t135343, NM(116), SITE(82722), t135344, uint32_t(2)); }); });
(void)({ const Value t135345 = P15_60167; ({ const Value t135346[] = {q2_60168, Value(88.0), Value(122.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(80.0), Value(85.0), Value(89.0)}), Value(0.8)})})}; invoke(t135345, NM(127), SITE(82723), t135346, uint32_t(4)); }); });
}
(void)({ const Value t135347 = P15_60167; ({ const Value t135348[] = {({ const Value t135349[] = {TX(10745)}; call(G.half_737, undefined, t135349, uint32_t(1)); }), Value(116.0), Value(123.4), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(83.0)})})})}; invoke(t135347, NM(127), SITE(82724), t135348, uint32_t(4)); }); });
(void)({ const Value t135350 = P15_60167; ({ const Value t135351[] = {({ const Value t135352[] = {TX(10746)}; call(G.half_737, undefined, t135352, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t135350, NM(116), SITE(82725), t135351, uint32_t(2)); }); });
(void)({ const Value t135353 = P15_60167; ({ const Value t135354[] = {({ const Value t135355[] = {TX(10747)}; call(G.half_737, undefined, t135355, uint32_t(1)); }), Value(90.0), Value(115.0), listed({listed({Value(0.0), listed({Value(24.0), Value(30.0), Value(35.0)})}), listed({Value(0.5), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t135353, NM(127), SITE(82726), t135354, uint32_t(4)); }); });
(void)({ const Value t135356 = P15_60167; ({ const Value t135357[] = {({ const Value t135358[] = {TX(10748)}; call(G.shut_739, undefined, t135358, uint32_t(1)); }), Value(82.0), Value(116.0), listed({listed({Value(0.0), listed({Value(16.0), Value(18.0), Value(19.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t135356, NM(135), SITE(82727), t135357, uint32_t(4)); }); });
(void)({ const Value t135359 = P15_60167; ({ const Value t135360[] = {({ const Value t135361[] = {TX(10749)}; call(G.run2_740, undefined, t135361, uint32_t(1)); }), Value(0.7), TX(116), Value(0.85)}; invoke(t135359, NM(128), SITE(82728), t135360, uint32_t(4)); }); });
(void)({ const Value t135362 = P15_60167; ({ const Value t135363[] = {({ const Value t135364[] = {TX(10750)}; call(G.half_737, undefined, t135364, uint32_t(1)); }), Value(87.0), Value(91.8), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), listed({Value(44.0), Value(48.0), Value(51.0)})})})}; invoke(t135362, NM(127), SITE(82729), t135363, uint32_t(4)); }); });
for (Walk t135365(listed({Value(89.2), Value(90.6)})); t135365.next();) { Value y_60169 = t135365.now();
(void)({ const Value t135366 = P15_60167; ({ const Value t135367[] = {({ const Value t135368[] = {glue({TX(8485), add(y_60169, Value(0.3)), TX(10751), y_60169, TX(10752), Value((num(y_60169) - 0.3))})}; call(G.arch_738, undefined, t135368, uint32_t(1)); }), Value(0.35), listed({Value(80.0), Value(85.0), Value(89.0)}), Value(0.5)}; invoke(t135366, NM(117), SITE(82730), t135367, uint32_t(4)); }); });
}
(void)({ const Value t135369 = P15_60167; ({ const Value t135370[] = {({ const Value t135371[] = {TX(10753)}; call(G.half_737, undefined, t135371, uint32_t(1)); }), Value(69.0), Value(88.4), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(0.5), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t135369, NM(127), SITE(82731), t135370, uint32_t(4)); }); });
(void)({ const Value t135372 = P15_60167; ({ const Value t135373[] = {({ const Value t135374[] = {TX(10754)}; call(G.run2_740, undefined, t135374, uint32_t(1)); }), Value(0.45), TX(123), Value(0.6)}; invoke(t135372, NM(117), SITE(82732), t135373, uint32_t(4)); }); });
(void)({ const Value t135375 = P15_60167; ({ const Value t135376[] = {({ const Value t135377[] = {Value(39.0), Value(57.6), Value(37.6), Value(11.0), Value(1.0)}; call(G.box4_742, undefined, t135377, uint32_t(5)); }), TX(70), Value(0.9)}; invoke(t135375, NM(129), SITE(82733), t135376, uint32_t(3)); }); });
(void)({ const Value t135378 = P15_60167; ({ const Value t135379[] = {TX(143), ({ const Value t135380[] = {TX(10755)}; call(G.shut_739, undefined, t135380, uint32_t(1)); }), listed({Value(186.0), Value(88.0), Value(32.0)})}; invoke(t135378, NM(133), SITE(82734), t135379, uint32_t(3)); }); });
(void)({ const Value t135381 = P15_60167; ({ const Value t135382[] = {TX(60), ({ const Value t135383[] = {TX(10756)}; call(G.shut_739, undefined, t135383, uint32_t(1)); }), listed({Value(150.0), Value(22.0), Value(22.0)})}; invoke(t135381, NM(133), SITE(82735), t135382, uint32_t(3)); }); });
(void)({ const Value t135384 = P15_60167; ({ const Value t135385[] = {TX(144), ({ const Value t135386[] = {TX(10757)}; call(G.shut_739, undefined, t135386, uint32_t(1)); }), listed({Value(186.0), Value(190.0), Value(188.0)})}; invoke(t135384, NM(133), SITE(82736), t135385, uint32_t(3)); }); });
(void)({ const Value t135387[] = {P15_60167, ({ const Value t135388[] = {Value(40.0), Value(58.6), Value(35.4), Value(9.0)}; call(G.box4_742, undefined, t135388, uint32_t(4)); }), Value(58.0), Value(68.0)}; call(G.lens2_891, undefined, t135387, uint32_t(4)); });
for (Walk t135389(listed({Value(61.6), Value(64.6)})); t135389.next();) { Value y_60170 = t135389.now();
(void)({ const Value t135390 = P15_60167; ({ const Value t135391[] = {glue({TX(7505), y_60170, TX(10758)}), Value(0.25), TX(70), Value(0.35)}; invoke(t135390, NM(128), SITE(82737), t135391, uint32_t(4)); }); });
}
(void)({ const Value t135392 = P15_60167; ({ const Value t135393[] = {({ const Value t135394[] = {Value(0.0), Value(63.4), Value(1.8)}; call(G.ov4_741, undefined, t135394, uint32_t(3)); }), TX(116), Value(0.9)}; invoke(t135392, NM(116), SITE(82738), t135393, uint32_t(3)); }); });
(void)({ const Value t135395 = P15_60167; ({ const Value t135396[] = {({ const Value t135397[] = {Value(0.0), Value(63.4), Value(0.8)}; call(G.ov4_741, undefined, t135397, uint32_t(3)); }), TX(70)}; invoke(t135395, NM(116), SITE(82739), t135396, uint32_t(2)); }); });
(void)({ const Value t135398 = P15_60167; ({ const Value t135399[] = {({ const Value t135400[] = {TX(10759)}; call(G.half_737, undefined, t135400, uint32_t(1)); }), Value(33.0), Value(51.0), listed({listed({Value(0.0), listed({Value(74.0), Value(80.0), Value(84.0)})}), listed({Value(0.32), listed({Value(122.0), Value(129.0), Value(133.0)})}), listed({Value(0.5), listed({Value(84.0), Value(90.0), Value(94.0)})}), listed({Value(0.62), TX(116)}), listed({Value(1.0), listed({Value(226.0), Value(231.0), Value(234.0)})})})}; invoke(t135398, NM(127), SITE(82740), t135399, uint32_t(4)); }); });
(void)({ const Value t135401 = P15_60167; ({ const Value t135402[] = {({ const Value t135403[] = {TX(10760)}; call(G.half_737, undefined, t135403, uint32_t(1)); }), Value(50.0), Value(57.0), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(0.6), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t135401, NM(127), SITE(82741), t135402, uint32_t(4)); }); });
(void)({ const Value t135404 = P15_60167; ({ const Value t135405[] = {({ const Value t135406[] = {TX(10759)}; call(G.half_737, undefined, t135406, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t135404, NM(117), SITE(82742), t135405, uint32_t(4)); }); });
(void)({ const Value t135407 = P15_60167; ({ const Value t135408[] = {({ const Value t135409[] = {TX(10761)}; call(G.half_737, undefined, t135409, uint32_t(1)); }), TX(70), Value(0.85)}; invoke(t135407, NM(116), SITE(82743), t135408, uint32_t(3)); }); });
(void)({ const Value t135410 = P15_60167; ({ const Value t135411[] = {({ const Value t135412[] = {TX(10762)}; call(G.half_737, undefined, t135412, uint32_t(1)); }), Value(21.0), Value(33.4), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(46.0)})})})}; invoke(t135410, NM(127), SITE(82744), t135411, uint32_t(4)); }); });
(void)({ const Value t135413 = P15_60167; ({ const Value t135414[] = {Value(0.0), Value(43.0), Value(52.0), Value(11.6)}; invoke(t135413, NM(136), SITE(82745), t135414, uint32_t(4)); }); });
(void)({ const Value t135415 = P15_60167; ({ const Value t135416[] = {({ const Value t135417[] = {Value(52.0), Value(42.6), Value(1.4)}; call(G.ov4_741, undefined, t135417, uint32_t(3)); }), TX(70), Value(0.85)}; invoke(t135415, NM(129), SITE(82746), t135416, uint32_t(3)); }); });
(void)({ const Value t135418 = P15_60167; ({ const Value t135419[] = {({ const Value t135420[] = {TX(10763)}; call(G.arch_738, undefined, t135420, uint32_t(1)); }), Value(0.45), TX(70), Value(0.7)}; invoke(t135418, NM(117), SITE(82747), t135419, uint32_t(4)); }); });
(void)({ const Value t135421 = P15_60167; ({ const Value t135422[] = {({ const Value t135423[] = {TX(10764)}; call(G.run2_740, undefined, t135423, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t135421, NM(128), SITE(82748), t135422, uint32_t(4)); }); });
return undefined;
}
// front 33582
Value w9069(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60193 = c[0]; 
(void)({ const Value t135750 = P15_60193; ({ const Value t135751[] = {({ const Value t135752[] = {Value((-60.0)), Value(17.0), Value(120.0), Value(18.0)}; call(G.box4_742, undefined, t135752, uint32_t(4)); }), TX(70)}; invoke(t135750, NM(116), SITE(82860), t135751, uint32_t(2)); }); });
(void)({ const Value t135753 = P15_60193; ({ const Value t135754[] = {Value(69.4), Value(28.9), Value(18.5)}; invoke(t135753, NM(150), SITE(82861), t135754, uint32_t(3)); }); });
(void)({ const Value t135755 = P15_60193; ({ const Value t135756[] = {({ const Value t135757[] = {G.E55f_897}; call(G.half_737, undefined, t135757, uint32_t(1)); })}; invoke(t135755, NM(116), SITE(82862), t135756, uint32_t(1)); }); });
(void)({ const Value t135758 = P15_60193; ({ const Value t135759[] = {({ const Value t135760[] = {G.E55f_897}; call(G.half_737, undefined, t135760, uint32_t(1)); }), Value(22.0), Value(48.0), listed({listed({Value(0.0), TX(1971), Value(0.75)}), listed({Value(1.0), TX(1971), Value(0.08)})})}; invoke(t135758, NM(127), SITE(82863), t135759, uint32_t(4)); }); });
(void)({ const Value t135761[] = {P15_60193, get(get(P15_60193, NM(171), SITE(82864)), NM(328), SITE(82865)), Value(function(w9070, "", 0, {P15_60193}, 2))}; call(G.dress2_747, undefined, t135761, uint32_t(3)); });
if (truthy(({ const Value t135762[] = {P15_60193}; call(G.LIT2_752, undefined, t135762, uint32_t(1)); }))) {
{
(void)({ const Value t135763 = P15_60193; ({ const Value t135764[] = {({ const Value t135765[] = {TX(10825)}; call(G.shut_739, undefined, t135765, uint32_t(1)); }), TX(70)}; invoke(t135763, NM(129), SITE(82866), t135764, uint32_t(2)); }); });
(void)({ const Value t135766[] = {P15_60193, get(get(P15_60193, NM(171), SITE(82867)), NM(328), SITE(82868)), Value(function(w9071, "", 0, {P15_60193}, 2))}; call(G.dress2_747, undefined, t135766, uint32_t(3)); });
(void)({ const Value t135767 = P15_60193; ({ const Value t135768[] = {TX(117), ({ const Value t135769[] = {Value(40.4), Value(67.4), Value(17.4), Value(13.6), Value(2.4)}; call(G.box4_742, undefined, t135769, uint32_t(5)); }), listed({Value(196.0), Value(204.0), Value(208.0)})}; invoke(t135767, NM(133), SITE(82869), t135768, uint32_t(3)); }); });
(void)({ const Value t135770 = P15_60193; ({ const Value t135771[] = {({ const Value t135772[] = {Value(40.4), Value(67.4), Value(17.4), Value(13.6), Value(2.4)}; call(G.box4_742, undefined, t135772, uint32_t(5)); }), Value(0.8), TX(129), Value(0.9)}; invoke(t135770, NM(128), SITE(82870), t135771, uint32_t(4)); }); });
}
} else {
(void)({ Value t135774; t135774 = ({ const Value t135775 = get(get(P15_60193, NM(171), SITE(82871)), NM(742), SITE(82872)); if (t135775.none()) goto L135773; ({ const Value t135776[] = {made(SHAPE(1461), {TX(117), listed({Value(40.4), Value(67.0), Value(58.0), Value(82.0)})})}; invoke(t135775, NM(2), SITE(82873), t135776, uint32_t(1)); }); }); L135773: t135774; });
}
(void)({ const Value t135777 = P15_60193; ({ const Value t135778[] = {({ const Value t135779[] = {TX(10826)}; call(G.half_737, undefined, t135779, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t135777, NM(116), SITE(82874), t135778, uint32_t(2)); }); });
for (Walk t135780(listed({Value(60.0), Value(62.6), Value(65.2), Value(67.8)})); t135780.next();) { Value y_60194 = t135780.now();
(void)({ const Value t135781 = P15_60193; ({ const Value t135782[] = {glue({TX(10827), y_60194, TX(10828)}), Value(0.55), listed({Value(80.0), Value(84.0), Value(87.0)}), Value(0.85)}; invoke(t135781, NM(117), SITE(82875), t135782, uint32_t(4)); }); });
}
(void)({ const Value t135783[] = {P15_60193, get(get(P15_60193, NM(171), SITE(82876)), NM(328), SITE(82877)), Value(function(w9072, "", 0, {P15_60193}, 2))}; call(G.dress2_747, undefined, t135783, uint32_t(3)); });
(void)({ const Value t135784 = P15_60193; ({ const Value t135785[] = {TX(143), ({ const Value t135786[] = {TX(10829)}; call(G.shut_739, undefined, t135786, uint32_t(1)); }), listed({Value(198.0), Value(92.0), Value(36.0)})}; invoke(t135784, NM(133), SITE(82878), t135785, uint32_t(3)); }); });
(void)({ const Value t135787 = P15_60193; ({ const Value t135788[] = {({ const Value t135789[] = {TX(10829)}; call(G.shut_739, undefined, t135789, uint32_t(1)); }), Value(62.0), Value(70.0), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t135787, NM(135), SITE(82879), t135788, uint32_t(4)); }); });
(void)({ const Value t135790 = P15_60193; ({ const Value t135791[] = {({ const Value t135792[] = {TX(10830)}; call(G.run2_740, undefined, t135792, uint32_t(1)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t135790, NM(128), SITE(82880), t135791, uint32_t(4)); }); });
(void)({ const Value t135793 = P15_60193; ({ const Value t135794[] = {({ const Value t135795[] = {TX(10831)}; call(G.half_737, undefined, t135795, uint32_t(1)); }), Value(55.0), Value(62.0), listed({listed({Value(0.0), TX(70)}), listed({Value(0.6), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t135793, NM(127), SITE(82881), t135794, uint32_t(4)); }); });
(void)({ const Value t135796[] = {P15_60193, get(get(P15_60193, NM(171), SITE(82882)), NM(328), SITE(82883)), Value(function(w9073, "", 0, {P15_60193}, 2))}; call(G.dress2_747, undefined, t135796, uint32_t(3)); });
(void)({ const Value t135797 = P15_60193; ({ const Value t135798[] = {({ const Value t135799[] = {TX(10832)}; call(G.half_737, undefined, t135799, uint32_t(1)); }), TX(70)}; invoke(t135797, NM(116), SITE(82884), t135798, uint32_t(2)); }); });
for (Walk t135800(listed({Value(47.2), Value(49.8), Value(52.4)})); t135800.next();) { Value y_60197 = t135800.now();
(void)({ const Value t135801 = P15_60193; ({ const Value t135802[] = {glue({TX(9137), y_60197, TX(10833)}), Value(0.5), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.85)}; invoke(t135801, NM(117), SITE(82885), t135802, uint32_t(4)); }); });
}
(void)({ const Value t135803 = P15_60193; ({ const Value t135804[] = {TX(143), ({ const Value t135805[] = {Value(41.0), Value(46.0), Value(16.0), Value(7.8), Value(0.8)}; call(G.box4_742, undefined, t135805, uint32_t(5)); }), listed({Value(204.0), Value(98.0), Value(38.0)})}; invoke(t135803, NM(133), SITE(82886), t135804, uint32_t(3)); }); });
(void)({ const Value t135806 = P15_60193; ({ const Value t135807[] = {({ const Value t135808[] = {Value(41.0), Value(46.0), Value(16.0), Value(7.8), Value(0.8)}; call(G.box4_742, undefined, t135808, uint32_t(5)); }), Value(46.0), Value(54.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t135806, NM(135), SITE(82887), t135807, uint32_t(4)); }); });
(void)({ const Value t135809 = P15_60193; ({ const Value t135810[] = {({ const Value t135811[] = {TX(10832)}; call(G.half_737, undefined, t135811, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t135809, NM(117), SITE(82888), t135810, uint32_t(4)); }); });
(void)({ const Value t135812 = P15_60193; ({ const Value t135813[] = {({ const Value t135814[] = {TX(10834)}; call(G.half_737, undefined, t135814, uint32_t(1)); }), Value(33.0), Value(45.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(0.7), TX(113), Value(0.08)}), listed({Value(1.0), TX(113), Value(0.24)})})}; invoke(t135812, NM(127), SITE(82889), t135813, uint32_t(4)); }); });
(void)({ const Value t135815 = P15_60193; ({ const Value t135816[] = {({ const Value t135817[] = {TX(10835)}; call(G.half_737, undefined, t135817, uint32_t(1)); }), TX(70), Value(0.85)}; invoke(t135815, NM(116), SITE(82890), t135816, uint32_t(3)); }); });
for (Walk t135818(listed({Value((-43.0)), Value(43.0)})); t135818.next();) { Value x_60198 = t135818.now();
{
(void)({ const Value t135819 = P15_60193; ({ const Value t135820[] = {({ const Value t135821[] = {Value((num(x_60198) - 5.0)), Value(28.6), Value(10.0), Value(5.6), Value(0.8)}; call(G.box4_742, undefined, t135821, uint32_t(5)); }), listed({Value(28.0), Value(31.0), Value(33.0)})}; invoke(t135819, NM(116), SITE(82891), t135820, uint32_t(2)); }); });
(void)({ const Value t135822 = P15_60193; ({ const Value t135823[] = {({ const Value t135824[] = {Value((num(x_60198) - 5.0)), Value(28.6), Value(10.0), Value(5.6), Value(0.8)}; call(G.box4_742, undefined, t135824, uint32_t(5)); }), Value(0.4), TX(129), Value(0.5)}; invoke(t135822, NM(117), SITE(82892), t135823, uint32_t(4)); }); });
}
}
(void)({ const Value t135825 = P15_60193; ({ const Value t135826[] = {({ const Value t135827[] = {TX(10836)}; call(G.half_737, undefined, t135827, uint32_t(1)); }), Value(22.0), Value(28.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t135825, NM(127), SITE(82893), t135826, uint32_t(4)); }); });
(void)({ const Value t135828 = P15_60193; ({ const Value t135829[] = {({ const Value t135830[] = {TX(10837)}; call(G.arch_738, undefined, t135830, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t135828, NM(117), SITE(82894), t135829, uint32_t(4)); }); });
(void)({ const Value t135831 = P15_60193; ({ const Value t135832[] = {Value(0.0), Value(37.6), Value(33.0), Value(16.4)}; invoke(t135831, NM(136), SITE(82895), t135832, uint32_t(4)); }); });
(void)({ const Value t135833 = P15_60193; ({ const Value t135834[] = {({ const Value t135835[] = {TX(10838)}; call(G.run2_740, undefined, t135835, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t135833, NM(128), SITE(82896), t135834, uint32_t(4)); }); });
return undefined;
}
// draw 35174
Value w9149(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60692 = c[0]; Value L5_60693 = c[1]; Value X_60694 = c[2]; 
const Value t138825 = listOf(({ const Value t138824[] = {P15_60692, L5_60693, X_60694, made(SHAPE(1477), {Value(0.5), Value(0.4), Value(16.0), Value(4.0), Value(9.0)})}; call(G.gap_926, undefined, t138824, uint32_t(4)); })); Value x_60695 = element(t138825, 0.0); Value y_60696 = element(t138825, 1.0);
(void)({ const Value t138826[] = {P15_60692, ({ const Value t138827[] = {Value((num(x_60695) * 0.72)), Value(0.0), Value((num(x_60695) * 0.22)), y_60696}; call(G.between_937, undefined, t138827, uint32_t(4)); }), Value(0.0), y_60696, Value(0.04)}; call(G.raise_929, undefined, t138826, uint32_t(5)); });
(void)({ const Value t138828[] = {P15_60692, glue({TX(89), ({ const Value t138829[] = {Value((num(x_60695) * 0.72))}; call(G.N3_922, undefined, t138829, uint32_t(1)); }), TX(6916), ({ const Value t138830[] = {Value((num(x_60695) * 0.52))}; call(G.N3_922, undefined, t138830, uint32_t(1)); }), TX(1), ({ const Value t138831[] = {Value((num(y_60696) * 0.4))}; call(G.N3_922, undefined, t138831, uint32_t(1)); }), TX(69), ({ const Value t138832[] = {Value((num(x_60695) * 0.22))}; call(G.N3_922, undefined, t138832, uint32_t(1)); }), TX(1), ({ const Value t138833[] = {y_60696}; call(G.N3_922, undefined, t138833, uint32_t(1)); })}), Value(0.5), Value(1.3)}; call(G.fold_928, undefined, t138828, uint32_t(4)); });
(void)({ const Value t138834[] = {P15_60692, Value((num(x_60695) * 1.95)), Value((num(x_60695) * 1.8)), Value(0.0), add(L5_60693, Value(20.0)), Value(1.6), Value(30.0), made(SHAPE(1473), {Value(3.0)})}; call(G.wing2_924, undefined, t138834, uint32_t(8)); });
(void)({ const Value t138835[] = {P15_60692, glue({TX(89), ({ const Value t138836[] = {Value((num(x_60695) * 1.62))}; call(G.N3_922, undefined, t138836, uint32_t(1)); }), TX(6916), ({ const Value t138837[] = {Value((num(x_60695) * 1.32))}; call(G.N3_922, undefined, t138837, uint32_t(1)); }), TX(1), ({ const Value t138838[] = {y_60696}; call(G.N3_922, undefined, t138838, uint32_t(1)); })}), Value(0.35), Value(1.3)}; call(G.fold_928, undefined, t138835, uint32_t(4)); });
return undefined;
}
// draw 35207
Value w9153(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60712 = c[0]; Value L5_60713 = c[1]; Value X_60714 = c[2]; 
const Value t138870 = listOf(({ const Value t138869[] = {P15_60712, L5_60713, X_60714, made(SHAPE(1477), {Value(0.9), Value(0.92), Value(7.0), Value(4.0), Value(1.0)})}; call(G.gap_926, undefined, t138869, uint32_t(4)); })); Value x_60715 = element(t138870, 0.0); Value y_60716 = element(t138870, 1.0);
for (Walk t138871(listed({Value(1.0), Value((-1.0))})); t138871.next();) { Value s2_60717 = t138871.now();
(void)({ const Value t138872[] = {P15_60712, listed({listed({Value((num(s2_60717) * 15.6)), Value((num(y_60716) * 0.56))}), listed({Value((num(s2_60717) * 26.0)), Value((num(y_60716) * 0.84))}), listed({Value((num(s2_60717) * 5.0)), Value((num(y_60716) * 0.84))}), listed({Value((num(s2_60717) * 13.6)), Value((num(y_60716) * 0.56))})}), made(SHAPE(1482), {Value(1.0), Value(1.7)})}; call(G.hole3_930, undefined, t138872, uint32_t(3)); });
}
(void)({ const Value t138873[] = {P15_60712, listed({listed({Value((-7.0)), Value((num(y_60716) * 0.52))}), listed({Value(7.0), Value((num(y_60716) * 0.52))}), listed({Value(1.0), Value((num(y_60716) * 0.74))}), listed({Value((-1.0)), Value((num(y_60716) * 0.74))})}), made(SHAPE(1482), {Value(1.0), Value(1.7)})}; call(G.hole3_930, undefined, t138873, uint32_t(3)); });
(void)({ const Value t138874[] = {P15_60712, listed({listed({Value(15.0), Value((num(y_60716) * 0.08))}), listed({Value(42.0), Value((num(y_60716) * 0.08))}), listed({Value(42.0), Value((num(y_60716) * 0.19))}), listed({Value(15.0), Value((num(y_60716) * 0.19))})}), made(SHAPE(1483), {Value(1.7)})}; call(G.hole3_930, undefined, t138874, uint32_t(3)); });
(void)({ const Value t138875[] = {P15_60712, listed({listed({Value(42.0), Value((num(y_60716) * 0.905))}), listed({Value(66.0), Value((num(y_60716) * 0.905))}), listed({Value(66.0), Value((num(y_60716) * 0.955))}), listed({Value(42.0), Value((num(y_60716) * 0.955))})}), made(SHAPE(1482), {Value(1.0), Value(1.7)})}; call(G.hole3_930, undefined, t138875, uint32_t(3)); });
(void)({ const Value t138876[] = {P15_60712, Value((num(x_60715) * 0.55)), Value((num(y_60716) * 0.34)), Value((num(y_60716) * 0.7)), Value(9.0), Value(5.0), Value(false), Value((-9.0))}; call(G.slits_931, undefined, t138876, uint32_t(8)); });
for (Walk t138877(listed({Value(0.8)})); t138877.next();) { Value e_60718 = t138877.now();
{
(void)({ const Value t138878 = P15_60712; ({ const Value t138879[] = {({ const Value t138880[] = {Value(((num(x_60715) * num(e_60718)) - 2.0)), Value((num(y_60716) - 9.0)), Value(((num(x_60715) * num(e_60718)) + 2.0)), Value((num(y_60716) - 5.0)), Value(1.9)}; call(G.box6_932, undefined, t138880, uint32_t(5)); }), TX(116)}; invoke(t138878, NM(129), SITE(83930), t138879, uint32_t(2)); }); });
(void)({ const Value t138881 = P15_60712; ({ const Value t138882[] = {glue({TX(89), ({ const Value t138883[] = {Value(((num(x_60715) * num(e_60718)) - 1.4))}; call(G.N3_922, undefined, t138883, uint32_t(1)); }), TX(1), ({ const Value t138884[] = {Value((num(y_60716) - 7.0))}; call(G.N3_922, undefined, t138884, uint32_t(1)); }), TX(11322)}), Value(0.5), TX(70), Value(0.9)}; invoke(t138881, NM(128), SITE(83931), t138882, uint32_t(4)); }); });
}
}
(void)({ const Value t138885[] = {P15_60712, ({ const Value t138886[] = {Value((num(x_60715) * 0.8)), Value(0.0), Value((num(x_60715) * 0.78)), Value((num(y_60716) - 12.0))}; call(G.two3_935, undefined, t138886, uint32_t(4)); }), Value(0.18)}; call(G.fold_928, undefined, t138885, uint32_t(3)); });
return undefined;
}
// function 35672
Value w9225(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value o_61064 = c.fn->held_()[0];  const Value t139644 = listOf(c[0]); Value b_61066 = element(t139644, 0.0); Value h4_61067 = element(t139644, 1.0); 
return element(({ const Value t139645 = self; ({ const Value t139646[] = {b_61066, h4_61067, o_61064}; invoke(t139645, NM(81), SITE(84066), t139646, uint32_t(3)); }); }), 1.0);
}
// function 36362
Value w9289(const Call& c) { (void)c;   const Value r4_61354 = c.fn->held_()[0];  Value q2_61355 = c[0]; Value i_61356 = c[1]; 
return listed({({ Value t140626 = element(r4_61354, 0.0); add(t140626, Value((4.0 * std::cos((num(i_61356) * 0.628))))); }), ({ Value t140627 = element(r4_61354, 1.0); add(t140627, Value((4.0 * std::sin((num(i_61356) * 0.628))))); })});
}
// crank5 37051
Value w9334(const Call& c) { (void)c;     Value D11_61494 = c[0]; Value b_61495 = c[1]; Value h4_61496 = c[2]; Value x_61497 = c[3]; Value y_61498 = c[4]; Value t141507 = c[5]; if (t141507.undef()) t141507 = TX(152); Value col_61499 = t141507; 
(void)({ const Value t141508 = D11_61494; ({ const Value t141509[] = {({ const Value t141510 = D11_61494; ({ const Value t141511[] = {b_61495, h4_61496, Value(2.4)}; invoke(t141510, NM(15), SITE(84990), t141511, uint32_t(3)); }); }), TX(119), Value(1.0), Value(1.0)}; invoke(t141508, NM(116), SITE(84991), t141509, uint32_t(4)); }); });
(void)({ const Value t141512 = D11_61494; ({ const Value t141513[] = {({ const Value t141514 = D11_61494; ({ const Value t141515[] = {b_61495, h4_61496, Value(2.4)}; invoke(t141514, NM(15), SITE(84992), t141515, uint32_t(3)); }); }), Value(0.3), TX(129), Value(0.8), Value(1.0)}; invoke(t141512, NM(48), SITE(84993), t141513, uint32_t(5)); }); });
(void)({ const Value t141516 = D11_61494; ({ const Value t141517[] = {listed({listed({b_61495, h4_61496}), listed({add(b_61495, x_61497), add(h4_61496, y_61498)})}), Value(1.7), col_61499, Value(1.0), Value(3.0)}; invoke(t141516, NM(117), SITE(84994), t141517, uint32_t(5)); }); });
(void)({ const Value t141518 = D11_61494; ({ const Value t141519[] = {({ const Value t141520 = D11_61494; ({ const Value t141521[] = {add(b_61495, x_61497), add(h4_61496, y_61498), Value(2.0)}; invoke(t141520, NM(15), SITE(84995), t141521, uint32_t(3)); }); }), TX(70), Value(1.0), Value(6.0)}; invoke(t141518, NM(116), SITE(84996), t141519, uint32_t(4)); }); });
(void)({ const Value t141522 = D11_61494; ({ const Value t141523[] = {({ const Value t141524 = D11_61494; ({ const Value t141525[] = {add(b_61495, x_61497), add(h4_61496, y_61498), Value(2.0)}; invoke(t141524, NM(15), SITE(84997), t141525, uint32_t(3)); }); }), Value(0.3), TX(129), Value(0.7), Value(6.0)}; invoke(t141522, NM(48), SITE(84998), t141523, uint32_t(5)); }); });
return undefined;
}
// function 37476
Value w9350(const Call& c) { (void)c;     Value r4_61562 = c[0]; Value i_61563 = c[1]; 
return Value(({ Value t141860 = element(r4_61562, 8.0); (num(t141860) / num(element(r4_61562, i_61563))); }));
}
// edge7 38595
Value w9466(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value j_61926 = c[0]; 
return Value(({ Value t142526 = add(j_61926, Value((0.34 * (num(({ const Value t142525[] = {get(self, NM(492), SITE(85628)), Value(1429.0), j_61926}; call(G.hash_268, undefined, t142525, uint32_t(3)); })) - 0.5)))); (num(t142526) * G.LOT_1093); }));
}
// function 40788
Value w9613(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_62744 = c.fn->held_()[0]; const double up6_62737 = num(c.fn->held_()[1]);  Value q2_62746 = c[0]; Value e_62747 = c[1]; 
return ({ const Value t144056[] = {element(n3_62744, e_62747), q2_62746, Value(up6_62737)}; call(G.mix3_265, undefined, t144056, uint32_t(3)); });
}
// function 41679
Value w9701(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_63186 = c.fn->held_()[0]; const Value i_63187 = c.fn->held_()[1];  Value z_63188 = c[0]; 
(void)({ const Value t145095[] = {K2_63186, add(get(i_63187, NM(103), SITE(87424)), Value(40.0)), z_63188, TX(768), TX(11618)}; call(G.cab_1257, undefined, t145095, uint32_t(5)); });
for (Walk t145096(listed({Value(0.0), Value(1.0)})); t145096.next();) { Value e_63189 = t145096.now();
{
Value P15_63190 = f477(K2_63186, made(SHAPE(88), {({ const Value t145097 = K2_63186; ({ const Value t145098[] = {Value(({ double t145099 = (num(get(i_63187, NM(103), SITE(87425))) - 40.0); (t145099 + (num(e_63189) * 26.0)); })), z_63188}; invoke(t145097, NM(592), SITE(87426), t145098, uint32_t(2)); }); }), add(({ const Value t145100 = K2_63186; ({ const Value t145101[] = {({ const Value t145102 = get(K2_63186, NM(104), SITE(87427)); ({ const Value t145103[] = {Value(({ double t145104 = (num(get(i_63187, NM(103), SITE(87428))) - 40.0); (t145104 + (num(e_63189) * 26.0)); })), z_63188}; invoke(t145102, NM(81), SITE(87429), t145103, uint32_t(2)); }); }), z_63188}; invoke(t145100, NM(593), SITE(87430), t145101, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t145105 = get(K2_63186, NM(116), SITE(87431)); (num(t145105) / num(add(z_63188, get(K2_63186, NM(587), SITE(87432))))); })), ({ const Value t145106[] = {K2_63186, z_63188}; call(G.matAt_1241, undefined, t145106, uint32_t(2)); }), ({ const Value t145107 = K2_63186; ({ const Value t145108[] = {get(K2_63186, NM(49), SITE(87433)), Value(0.5)}; invoke(t145107, NM(555), SITE(87434), t145108, uint32_t(2)); }); }), Value(function(w9702, "r", 1, {i_63187, e_63189}, 2))}), undefined);
(void)({ const Value t145109 = P15_63190; ({ const Value t145110[] = {Value((-2.2)), Value(0.0), Value(4.4), Value(1.1), listed({Value(186.0), Value(50.0), Value(46.0)})}; invoke(t145109, NM(476), SITE(87435), t145110, uint32_t(5)); }); });
(void)({ const Value t145111 = P15_63190; ({ const Value t145112[] = {Value((-2.0)), Value(1.1), Value(4.0), Value(1.2), ({ const Value t145113 = K2_63186; ({ const Value t145114[] = {({ const Value t145115 = K2_63186; ({ const Value t145116[] = {({ const Value t145117 = get(K2_63186, NM(207), SITE(87436)); ({ const Value t145118[] = {listed({Value(70.0), Value(66.0), Value(60.0)})}; invoke(t145117, NM(193), SITE(87437), t145118, uint32_t(1)); }); }), G.WARM4_1157, Value((0.8 * num(({ const Value t145119 = get(K2_63186, NM(207), SITE(87438)); ({ const Value t145120[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t145119, NM(220), SITE(87439), t145120, uint32_t(4)); }); }))))}; invoke(t145115, NM(556), SITE(87440), t145116, uint32_t(3)); }); })}; invoke(t145113, NM(555), SITE(87441), t145114, uint32_t(1)); }); })}; invoke(t145111, NM(476), SITE(87442), t145112, uint32_t(5)); }); });
(void)({ const Value t145121 = P15_63190; ({ const Value t145122[] = {listed({listed({Value((-2.7)), Value(2.3)}), listed({Value((-2.4)), Value(3.0)}), listed({Value(2.4), Value(3.0)}), listed({Value(2.7), Value(2.3)})}), listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t145121, NM(562), SITE(87443), t145122, uint32_t(2)); }); });
(void)({ const Value t145123 = P15_63190; ({ const Value t145124[] = {(truthy(e_63189) ? TX(11619) : TX(11620)), Value(0.0), Value(0.28), Value(0.95)}; invoke(t145123, NM(39), SITE(87444), t145124, uint32_t(4)); }); });
}
}
return undefined;
}
// roof 42451
Value w9808(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63674 = c[0]; Value i_63675 = c[1]; Value B14_63676 = c[2]; Value T6_63677 = c[3]; Value box11_63678 = c[4]; 
Value W9_63679 = G.FAMILY_1290; Value P15_63680 = get(T6_63677, NM(876), SITE(88256)); Value N8_63681 = ({ const Value t146428[] = {add(get(W9_63679, NM(1085), SITE(88257)), Value(6.4))}; call(box11_63678, undefined, t146428, uint32_t(1)); }); Value F6_63682 = ({ const Value t146429[] = {add(get(W9_63679, NM(1086), SITE(88258)), Value(6.4))}; call(box11_63678, undefined, t146429, uint32_t(1)); }); Value y_63683 = ({ const Value t146430 = W9_63679; ({ const Value t146431[] = {get(W9_63679, NM(1085), SITE(88259))}; invoke(t146430, NM(140), SITE(88260), t146431, uint32_t(1)); }); }); Value v_63684 = ({ const Value t146432 = W9_63679; ({ const Value t146433[] = {get(W9_63679, NM(1086), SITE(88261))}; invoke(t146432, NM(140), SITE(88262), t146433, uint32_t(1)); }); }); const Value t146434 = K2_63674; needObject(t146434); Value c2_63685 = get(t146434, NM(186), SITE(88263));
(void)f9809(y_63683, v_63684, ({ const Value t146435[] = {K2_63674, P15_63680, listed({Value(190.0), Value(186.0), Value(172.0)})}; call(G.below2_1332, undefined, t146435, uint32_t(3)); }), c2_63685, N8_63681, W9_63679, F6_63682);
if (({ Value t146440 = ({ const Value t146436 = N8_63681; ({ const Value t146437[] = {add(y_63683, get(W9_63679, NM(174), SITE(88264)))}; invoke(t146436, NM(560), SITE(88265), t146437, uint32_t(1)); }); }); less(t146440, ({ const Value t146438 = F6_63682; ({ const Value t146439[] = {add(v_63684, get(W9_63679, NM(174), SITE(88266)))}; invoke(t146438, NM(560), SITE(88267), t146439, uint32_t(1)); }); }), 1); })) {
(void)({ Value t146444 = add(y_63683, get(W9_63679, NM(174), SITE(88268))); Value t146445 = add(v_63684, get(W9_63679, NM(174), SITE(88269))); f9809(t146444, t146445, ({ const Value t146441 = K2_63674; ({ const Value t146442[] = {({ const Value t146443[] = {listed({Value(214.0), Value(208.0), Value(190.0)})}; call(P15_63680, undefined, t146443, uint32_t(1)); })}; invoke(t146441, NM(555), SITE(88270), t146442, uint32_t(1)); }); }), c2_63685, N8_63681, W9_63679, F6_63682); });
}
(void)({ const Value t146446 = N8_63681; ({ const Value t146447[] = {get(W9_63679, NM(60), SITE(88271)), y_63683, Value(({ Value t146448 = get(W9_63679, NM(129), SITE(88272)); (num(t146448) - num(get(W9_63679, NM(60), SITE(88273)))); })), get(W9_63679, NM(174), SITE(88274)), ({ const Value t146449[] = {get(T6_63677, NM(1079), SITE(88275))}; call(P15_63680, undefined, t146449, uint32_t(1)); })}; invoke(t146446, NM(120), SITE(88276), t146447, uint32_t(5)); }); });
(void)({ const Value t146450[] = {K2_63674, N8_63681, T6_63677, add(get(W9_63679, NM(60), SITE(88277)), Value(0.3)), Value((num(y_63683) - 0.1)), Value(3.7), Value(0.44)}; call(G.shine_1331, undefined, t146450, uint32_t(7)); });
(void)({ const Value t146451 = N8_63681; ({ const Value t146452[] = {TX(553), add(get(W9_63679, NM(60), SITE(88278)), Value(2.15)), add(y_63683, Value(0.01)), ({ const Value t146453[] = {TX(553), Value(3.4), Value(0.34)}; call(G.fitOf_1007, undefined, t146453, uint32_t(3)); }), ({ const Value t146454 = K2_63674; ({ const Value t146455[] = {(less(get(get(K2_63674, NM(207), SITE(88281)), NM(65), SITE(88282)), Value(0.3), 1) ? get(T6_63677, NM(1079), SITE(88279)) : ({ const Value t146456[] = {get(T6_63677, NM(1079), SITE(88280))}; call(P15_63680, undefined, t146456, uint32_t(1)); }))}; invoke(t146454, NM(555), SITE(88283), t146455, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t146451, NM(39), SITE(88284), t146452, uint32_t(7)); }); });
return undefined;
}
// function 42538
Value w9826(const Call& c) { (void)c;   const Value c2_63746 = c.fn->held_()[0]; const Value K2_63737 = c.fn->held_()[1];  Value X_63756 = c[0]; Value e_63757 = c[1]; 
return ({ const Value t146721 = c2_63746; const Value t146722 = element(t146721, (truthy(e_63757) ? TX(257) : TX(258))); ({ Arr* t146723 = array(1); spread(t146723, f9825(X_63756, 57.0, 3.0, K2_63737)); const Value t146723r = call(t146722, t146721, t146723->a, uint32_t(t146723->n)); keep(t146723); t146723r; }); });
}
// css_ 43447
Value w9903(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64208 = c[0]; Value a2_64209 = c[1]; 
return ({ const Value t147796 = K2_64208; ({ const Value t147797[] = {({ const Value t147798[] = {K2_64208, listed({Value(200.0), Value(214.0), Value(220.0)}), Value((num(a2_64209) * num(({ const Value t147799 = get(K2_64208, NM(207), SITE(89191)); ({ const Value t147800[] = {Value(0.5), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t147799, NM(220), SITE(89192), t147800, uint32_t(4)); }); }))))}; call(G.lamp2_1347, undefined, t147798, uint32_t(3)); })}; invoke(t147796, NM(555), SITE(89193), t147797, uint32_t(1)); }); });
}
// mower 43741
Value w9917(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64286 = c[0]; Value q2_64287 = c[1]; Value T6_64288 = c[2]; 
Value a2_64289 = ({ const Value t148050[] = {K2_64286, Value(0.0), Value(26.0), Value(0.8), Value((num(({ const Value t148051 = T6_64288; ({ const Value t148052[] = {Value(1.0)}; invoke(t148051, NM(61), SITE(89395), t148052, uint32_t(1)); }); })) * 2.0))}; call(G.loop_1348, undefined, t148050, uint32_t(5)); }); Value X_64290 = ({ Value t148053 = get(q2_64287, NM(103), SITE(89396)); add(t148053, get(a2_64289, NM(7), SITE(89397))); }); const Value t148056 = listOf(({ const Value t148054 = T6_64288; ({ const Value t148055[] = {add(X_64290, Value((num(get(a2_64289, NM(370), SITE(89398))) * 1.6)))}; invoke(t148054, NM(81), SITE(89399), t148055, uint32_t(1)); }); })); Value x_64291 = element(t148056, 0.0); Value y_64292 = element(t148056, 1.0); const Value t148057 = K2_64286; needObject(t148057); Value c2_64293 = get(t148057, NM(186), SITE(89400)); const Value t148058 = T6_64288; needObject(t148058); Value m3_64294 = get(t148058, NM(302), SITE(89401));
if (less(({ const Value t148059 = T6_64288; ({ const Value t148060[] = {Value(2.0)}; invoke(t148059, NM(61), SITE(89402), t148060, uint32_t(1)); }); }), Value(0.4), 0)) {
{
(void)({ const Value t148061 = K2_64286; ({ const Value t148062[] = {X_64290, get(q2_64287, NM(493), SITE(89403)), ({ Obj* t148063 = object(6); copyInto(t148063, ({ const Value t148064 = K2_64286; ({ const Value t148065[] = {get(q2_64287, NM(495), SITE(89404))}; invoke(t148064, NM(631), SITE(89405), t148065, uint32_t(1)); }); })); t148063->put(NM(361), TX(1076)); t148063->put(NM(84), TX(1389)); t148063->put(NM(297), Value(2.0)); t148063->put(NM(469), TX(11696)); t148063->put(NM(370), get(a2_64289, NM(370), SITE(89406))); Value{t148063}; })}; invoke(t148061, NM(505), SITE(89407), t148062, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t148066 = K2_64286; ({ const Value t148067[] = {X_64290, get(q2_64287, NM(493), SITE(89408)), ({ Obj* t148068 = object(4); copyInto(t148068, ({ const Value t148069 = K2_64286; ({ const Value t148070[] = {get(q2_64287, NM(495), SITE(89409))}; invoke(t148069, NM(631), SITE(89410), t148070, uint32_t(1)); }); })); t148068->put(NM(496), Value(((num(get(a2_64289, NM(474), SITE(89411))) / 0.72) * M_PI))); t148068->put(NM(370), get(a2_64289, NM(370), SITE(89412))); t148068->put(NM(297), Value(1.0)); Value{t148068}; })}; invoke(t148066, NM(505), SITE(89413), t148067, uint32_t(3)); }); });
(void)({ const Value t148073 = ({ const Value t148071 = T6_64288; ({ const Value t148072[] = {listed({Value(178.0), Value(54.0), Value(42.0)})}; invoke(t148071, NM(204), SITE(89414), t148072, uint32_t(1)); }); }); set(c2_64293, NM(27), t148073, SITE(89415)); t148073; });
(void)({ const Value t148074 = get(T6_64288, NM(190), SITE(89416)); set(c2_64293, NM(289), t148074, SITE(89417)); t148074; });
(void)({ const double t148075 = 0.8; set(c2_64293, NM(290), Value(t148075), SITE(89418)); t148075; });
(void)({ const Value t148076 = c2_64293; invoke(t148076, NM(119), SITE(89419), nullptr, uint32_t(0)); });
(void)({ const Value t148077 = c2_64293; ({ const Value t148078[] = {Value((num(x_64291) - (0.4 * num(m3_64294)))), Value((num(y_64292) - (0.75 * num(m3_64294)))), Value((0.8 * num(m3_64294))), Value((0.45 * num(m3_64294)))}; invoke(t148077, NM(120), SITE(89420), t148078, uint32_t(4)); }); });
(void)({ const Value t148079 = c2_64293; invoke(t148079, NM(204), SITE(89421), nullptr, uint32_t(0)); });
(void)({ const Value t148080 = c2_64293; invoke(t148080, NM(291), SITE(89422), nullptr, uint32_t(0)); });
(void)({ const Value t148081 = c2_64293; invoke(t148081, NM(119), SITE(89423), nullptr, uint32_t(0)); });
(void)({ const Value t148082 = c2_64293; ({ const Value t148083[] = {x_64291, Value((num(y_64292) - (0.28 * num(m3_64294)))), Value((0.28 * num(m3_64294))), Value(0.0), Value(G.TAU12_1338)}; invoke(t148082, NM(275), SITE(89424), t148083, uint32_t(5)); }); });
(void)({ const Value t148084 = TX(11697); set(c2_64293, NM(27), t148084, SITE(89425)); t148084; });
(void)({ const Value t148085 = c2_64293; invoke(t148085, NM(204), SITE(89426), nullptr, uint32_t(0)); });
(void)({ const Value t148086 = c2_64293; invoke(t148086, NM(291), SITE(89427), nullptr, uint32_t(0)); });
(void)({ const Value t148087 = c2_64293; invoke(t148087, NM(119), SITE(89428), nullptr, uint32_t(0)); });
(void)({ const Value t148088 = c2_64293; ({ const Value t148089[] = {Value((num(x_64291) - ((num(get(a2_64289, NM(370), SITE(89429))) * 0.4) * num(m3_64294)))), Value((num(y_64292) - (0.6 * num(m3_64294))))}; invoke(t148088, NM(326), SITE(89430), t148089, uint32_t(2)); }); });
(void)({ const Value t148090 = c2_64293; ({ const Value t148091[] = {Value((num(x_64291) - ((num(get(a2_64289, NM(370), SITE(89431))) * 1.25) * num(m3_64294)))), Value((num(y_64292) - (1.0 * num(m3_64294))))}; invoke(t148090, NM(276), SITE(89432), t148091, uint32_t(2)); }); });
(void)({ const Value t148092 = c2_64293; ({ const Value t148093[] = {add(x_64291, Value(((num(get(a2_64289, NM(370), SITE(89433))) * 0.4) * num(m3_64294)))), Value((num(y_64292) - (0.1 * num(m3_64294))))}; invoke(t148092, NM(326), SITE(89434), t148093, uint32_t(2)); }); });
(void)({ const Value t148094 = c2_64293; ({ const Value t148095[] = {add(x_64291, Value(((num(get(a2_64289, NM(370), SITE(89435))) * 1.1) * num(m3_64294)))), Value((num(y_64292) - (0.1 * num(m3_64294))))}; invoke(t148094, NM(276), SITE(89436), t148095, uint32_t(2)); }); });
(void)({ const Value t148096 = c2_64293; invoke(t148096, NM(291), SITE(89437), nullptr, uint32_t(0)); });
return undefined;
}
// boathouses 45450
Value w10008(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65106 = c[0]; Value i_65107 = c[1]; Value T6_65108 = c[2]; 
Value R6_65109 = ({ const Value t150722[] = {K2_65106}; call(G.river2_1370, undefined, t150722, uint32_t(1)); });
if (!truthy(R6_65109)) {
return undefined;
}
double n3_65110 = (5.0 + double(i32((num(({ const Value t150723 = T6_65108; ({ const Value t150724[] = {Value(1.0)}; invoke(t150723, NM(61), SITE(91201), t150724, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); Value y_65111 = ({ const Value t150725 = K2_65106; ({ const Value t150726[] = {get(R6_65109, NM(702), SITE(91202)), get(i_65107, NM(493), SITE(91203))}; invoke(t150725, NM(593), SITE(91204), t150726, uint32_t(2)); }); });
{ double e_65113 = 0.0;
for (; (e_65113 < n3_65110); (e_65113 = (e_65113 + 1.0))) {
{
Value P16_65114 = ({ Value t150729 = ({ Obj* t150728 = object(2); copyInto(t150728, T6_65108); t150728->put(NM(8), y_65111); Value{t150728}; }); f477(K2_65106, t150729, made(SHAPE(1083), {Value(((e_65113 - (n3_65110 / 2.0)) * 7.6))})); }); Value s2_65115 = ({ Value t150730 = get(i_65107, NM(492), SITE(91205)); add(t150730, Value(e_65113)); }); Value q2_65116 = ({ Value t150732 = listed({listed({Value(128.0), Value(74.0), Value(54.0)}), listed({Value(86.0), Value(108.0), Value(92.0)}), listed({Value(104.0), Value(84.0), Value(64.0)}), listed({Value(148.0), Value(62.0), Value(50.0)})}); element(t150732, double(i32((num(({ const Value t150731[] = {s2_65115, Value(1.0)}; call(G.hash_268, undefined, t150731, uint32_t(2)); })) * 4.0)) | i32(0.0))); }); bool reed3_65117 = less(({ const Value t150733[] = {s2_65115, Value(2.0)}; call(G.hash_268, undefined, t150733, uint32_t(2)); }), Value(0.6), 0);
(void)({ const Value t150734 = P16_65114; ({ const Value t150735[] = {listed({listed({listed({Value(0.6), Value((-0.4))}), listed({Value(0.6), Value(1.0)})}), listed({listed({Value(5.6), Value((-0.4))}), listed({Value(5.6), Value(1.0)})})}), get(P16_65114, NM(190), SITE(91206)), Value(1.0)}; invoke(t150734, NM(210), SITE(91207), t150735, uint32_t(3)); }); });
(void)({ const Value t150736 = P16_65114; ({ const Value t150737[] = {Value(0.0), Value(0.8), Value(6.2), Value(2.6), Value(2.6), q2_65116, (reed3_65117 ? listed({Value(130.0), Value(116.0), Value(90.0)}) : listed({Value(98.0), Value(96.0), Value(94.0)})), Value(0.5)}; invoke(t150736, NM(568), SITE(91208), t150737, uint32_t(8)); }); });
(void)({ const Value t150738 = P16_65114; ({ const Value t150739[] = {Value(1.5), Value(0.5), Value(3.2), Value(2.5), listed({Value(44.0), Value(42.0), Value(40.0)})}; invoke(t150738, NM(476), SITE(91209), t150739, uint32_t(5)); }); });
(void)({ const Value t150740 = P16_65114; ({ const Value t150741[] = {Value(2.5), Value(3.6), Value(1.2), Value(0.9), listed({Value(206.0), Value(200.0), Value(186.0)}), Value(false)}; invoke(t150740, NM(476), SITE(91210), t150741, uint32_t(6)); }); });
if (less(({ const Value t150742[] = {s2_65115, Value(3.0)}; call(G.hash_268, undefined, t150742, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ const Value t150743 = P16_65114; ({ const Value t150744[] = {Value(3.1), Value(3.4), Value(1.7), G.WARM4_1157, Value(0.7), ({ const Value t150745[] = {s2_65115, Value(4.0)}; call(G.hash_268, undefined, t150745, uint32_t(2)); })}; invoke(t150743, NM(133), SITE(91211), t150744, uint32_t(6)); }); });
}
}
} }
Value P15_65112 = f477(K2_65106, ({ Obj* t150746 = object(2); copyInto(t150746, T6_65108); t150746->put(NM(8), y_65111); Value{t150746}; }), undefined);
(void)({ const Value t150747 = P15_65112; ({ const Value t150748[] = {Value((((-n3_65110) * 3.8) - 9.0)), Value(0.3), Value(9.0), Value(0.35), listed({Value(140.0), Value(118.0), Value(90.0)})}; invoke(t150747, NM(476), SITE(91212), t150748, uint32_t(5)); }); });
(void)({ const Value t150749 = P15_65112; ({ const Value t150750[] = {({ const Value t150751 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t150752[] = {Value(function(w10009, "", 1, {Value(n3_65110)}, 2))}; invoke(t150751, NM(16), SITE(91213), t150752, uint32_t(1)); }); }), listed({Value(110.0), Value(92.0), Value(72.0)}), Value(1.0)}; invoke(t150749, NM(210), SITE(91214), t150750, uint32_t(3)); }); });
(void)({ const Value t150753[] = {K2_65106, P15_65112, Value(((-n3_65110) * 3.8)), Value((n3_65110 * 3.8)), Value(2.0)}; call(G.mirror3_1168, undefined, t150753, uint32_t(5)); });
return undefined;
}
// function 46592
Value w10105(const Call& c) { Globals& G = *now_; (void)c;   const Value world_65741 = c.fn->held_()[0];  Value X_65750 = c[0]; 
Value t2_65751 = ({ const Value t152326 = world_65741; ({ const Value t152327[] = {X_65750}; invoke(t152326, NM(480), SITE(92147), t152327, uint32_t(1)); }); });
return (truthy(({ const Value t152334 = ({ Value t152330; t152330 = ({ const Value t152331 = get(t2_65751, NM(329), SITE(92148)); if (t152331.none()) goto L152329; get(t152331, NM(487), SITE(92149)); }); L152329: t152330; }); truthy(t152334) ? t152334 : ({ const Value t152332 = regex(TX(492), ""); ({ const Value t152333[] = {get(t2_65751, NM(199), SITE(92150))}; invoke(t152332, NM(72), SITE(92151), t152333, uint32_t(1)); }); }); })) ? ({ const Value t152328[] = {world_65741, X_65750, Value(0.0)}; call(G.lookOf2_1408, undefined, t152328, uint32_t(3)); }) : null);
}
// flowerfield 47873
Value w10209(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66240 = c[0]; Value q2_66241 = c[1]; Value T6_66242 = c[2]; 
Value doy_66243 = ({ const Value t153569[] = {K2_66240}; call(G.doyOf_1165, undefined, t153569, uint32_t(1)); }); Value P15_66244 = f477(K2_66240, T6_66242, undefined);
if ((less(doy_66243, Value(334.0), 1) && less(doy_66243, Value(359.0), 0))) {
{
(void)({ const Value t153570 = P15_66244; ({ const Value t153571[] = {({ Arr* t153572 = array(2); t153572->push(listed({listed({Value((-7.0)), Value(1.0)}), listed({Value(7.0), Value(1.0)})})); spread(t153572, ({ const Value t153573 = listed({Value((-7.0)), Value((-3.5)), Value(0.0), Value(3.5), Value(7.0)}); ({ const Value t153574[] = {Value(function(w10210, "", 1, {}, 2))}; invoke(t153573, NM(16), SITE(92984), t153574, uint32_t(1)); }); })); Value{t153572}; }), listed({Value(150.0), Value(122.0), Value(88.0)}), Value(1.1)}; invoke(t153570, NM(210), SITE(92985), t153571, uint32_t(3)); }); });
{ double e_66247 = 0.0;
for (; (e_66247 < 11.0); (e_66247 = (e_66247 + 1.0))) {
(void)({ const Value t153576 = P15_66244; ({ const Value t153577[] = {Value(((-6.4) + (e_66247 * 1.25))), Value(0.0), Value((1.6 + (1.2 * num(({ const Value t153578 = T6_66242; ({ const Value t153579[] = {Value(e_66247)}; invoke(t153578, NM(61), SITE(92986), t153579, uint32_t(1)); }); }))))), TX(537), Value(e_66247)}; invoke(t153576, NM(574), SITE(92987), t153577, uint32_t(5)); }); });
} }
(void)({ const Value t153580 = P15_66244; ({ const Value t153581[] = {Value((-10.0)), Value(0.0), Value(2.0), Value(2.0), listed({Value(140.0), Value(100.0), Value(70.0)})}; invoke(t153580, NM(476), SITE(92988), t153581, uint32_t(5)); }); });
(void)({ const Value t153582 = P15_66244; ({ const Value t153583[] = {listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(3.1)})}), listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.75)})}), listed({listed({Value(7.0), Value(0.0)}), listed({Value(7.0), Value(3.1)})}), ({ const Value t153584 = global(NM(122), SITE(92989)); ({ const Value t153585[] = {made(SHAPE(6), {Value(25.0)}), Value(function(w10211, "", 2, {}, 2))}; invoke(t153584, NM(123), SITE(92990), t153585, uint32_t(2)); }); })}), get(P15_66244, NM(190), SITE(92991)), Value(0.9)}; invoke(t153582, NM(210), SITE(92992), t153583, uint32_t(3)); }); });
(void)({ const Value t153586 = P15_66244; ({ const Value t153587[] = {Value((-3.2)), Value(3.3), Value(6.4), Value(0.95), listed({Value(58.0), Value(84.0), Value(62.0)})}; invoke(t153586, NM(476), SITE(92993), t153587, uint32_t(5)); }); });
(void)({ const Value t153588 = P15_66244; ({ const Value t153589[] = {listed({listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.6)), Value(3.3)})}), listed({listed({Value(2.6), Value(0.0)}), listed({Value(2.6), Value(3.3)})})}), get(P15_66244, NM(190), SITE(92994)), Value(1.0)}; invoke(t153588, NM(210), SITE(92995), t153589, uint32_t(3)); }); });
(void)({ const Value t153590 = P15_66244; ({ const Value t153591[] = {TX(11779), Value(0.0), Value(3.54), Value(0.62), listed({Value(240.0), Value(232.0), Value(210.0)})}; invoke(t153590, NM(39), SITE(92996), t153591, uint32_t(5)); }); });
{ double e_66250 = 0.0;
for (; (e_66250 <= 12.0); (e_66250 = (e_66250 + 1.0))) {
(void)({ const Value t153593 = P15_66244; ({ const Value t153594[] = {Value(((-7.0) + ((e_66250 * 14.0) / 12.0))), Value((3.0 - (0.3 * std::sin((e_66250 * 1.05))))), Value(1.7), listed({Value(255.0), Value(216.0), Value(130.0)}), Value(0.95), Value(0.5)}; invoke(t153593, NM(133), SITE(92997), t153594, uint32_t(6)); }); });
} }
(void)({ const Value t153595[] = {K2_66240, q2_66241, Value(1.0), made(SHAPE(1592), {Value(3.0), TX(680), Value((-1.0))})}; call(G.one5_1445, undefined, t153595, uint32_t(4)); });
(void)({ const Value t153596[] = {K2_66240, q2_66241, Value(3.4), made(SHAPE(1593), {Value(3.0), TX(11752), TX(1076), Value(1.0)}), Value(1.0)}; call(G.one5_1445, undefined, t153596, uint32_t(5)); });
(void)({ const Value t153597 = K2_66240; ({ const Value t153598[] = {Value((num(get(q2_66241, NM(103), SITE(92998))) - 1.0)), get(q2_66241, NM(493), SITE(92999)), ({ const Value t153599[] = {K2_66240, add(get(q2_66241, NM(495), SITE(93000)), Value(2.0)), made(SHAPE(1594), {TX(1413), Value(3.0), TX(11753)})}; call(G.kids_1166, undefined, t153599, uint32_t(3)); })}; invoke(t153597, NM(505), SITE(93001), t153598, uint32_t(3)); }); });
return undefined;
}
}
double on14_66245 = ({ Value t153602 = ({ const Value t153600[] = {doy_66243, Value(176.0), Value(200.0)}; call(G.ease_267, undefined, t153600, uint32_t(3)); }); (num(t153602) * (1.0 - num(({ const Value t153601[] = {doy_66243, Value(276.0), Value(296.0)}; call(G.ease_267, undefined, t153601, uint32_t(3)); })))); });
(void)({ const Value t153603 = P15_66244; ({ const Value t153604[] = {Value((-6.4)), Value(1.0), Value(3.0), Value(1.3), listed({Value(58.0), Value(96.0), Value(72.0)})}; invoke(t153603, NM(476), SITE(93002), t153604, uint32_t(5)); }); });
(void)({ const Value t153605 = P15_66244; ({ const Value t153606[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(1.0)})}), listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(1.0)})})}), get(P15_66244, NM(190), SITE(93003)), Value(1.1)}; invoke(t153605, NM(210), SITE(93004), t153606, uint32_t(3)); }); });
(void)({ const Value t153607 = P15_66244; ({ const Value t153608[] = {TX(593), Value((-4.9)), Value(1.45), Value(0.66), listed({Value(246.0), Value(236.0), Value(200.0)})}; invoke(t153607, NM(39), SITE(93005), t153608, uint32_t(5)); }); });
if ((on14_66245 > 0.1)) {
{ double e_66251 = 0.0;
for (; (e_66251 < 26.0); (e_66251 = (e_66251 + 1.0))) {
{
double a2_66252 = ((-2.4) + (e_66251 * 0.42)); double h4_66253 = ((1.1 + (0.7 * num(({ const Value t153610 = T6_66242; ({ const Value t153611[] = {Value(e_66251)}; invoke(t153610, NM(61), SITE(93006), t153611, uint32_t(1)); }); })))) * on14_66245);
(void)({ const Value t153612 = P15_66244; ({ const Value t153613[] = {listed({listed({listed({Value(a2_66252), Value(0.0)}), listed({Value(a2_66252), Value(h4_66253)})})}), listed({Value(84.0), Value(116.0), Value(60.0)}), Value(0.9)}; invoke(t153612, NM(210), SITE(93007), t153613, uint32_t(3)); }); });
(void)({ const Value t153614 = P15_66244; ({ const Value t153615[] = {Value(a2_66252), Value(h4_66253), Value(0.24), ({ Value t153616 = listed({listed({Value(226.0), Value(184.0), Value(50.0)}), listed({Value(226.0), Value(190.0), Value(60.0)}), listed({Value(196.0), Value(60.0), Value(90.0)}), listed({Value(222.0), Value(120.0), Value(60.0)})}); element(t153616, double(i32(e_66251) & i32(3.0))); }), Value(false)}; invoke(t153614, NM(349), SITE(93008), t153615, uint32_t(5)); }); });
if (!truthy(double(i32(e_66251) & i32(2.0)))) {
(void)({ const Value t153617 = P15_66244; ({ const Value t153618[] = {Value(a2_66252), Value(h4_66253), Value(0.1), listed({Value(92.0), Value(62.0), Value(40.0)}), Value(false)}; invoke(t153617, NM(349), SITE(93009), t153618, uint32_t(5)); }); });
}
}
} }
}
if (truthy(({ const bool t153620 = (on14_66245 > 0.5); !t153620 ? Value(t153620) : ({ const Value t153619[] = {K2_66240}; call(G.out_1443, undefined, t153619, uint32_t(1)); }); }))) {
(void)({ const Value t153621[] = {K2_66240, q2_66241, Value(3.0), made(SHAPE(1594), {TX(1076), Value(2.0), TX(11780)})}; call(G.one5_1445, undefined, t153621, uint32_t(4)); });
}
return undefined;
}
// bordertower 48024
Value w10221(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66318 = c[0]; Value q2_66319 = c[1]; Value T6_66320 = c[2]; 
Value P15_66321 = f477(K2_66318, T6_66320, undefined);
(void)({ const Value t153859 = P15_66321; ({ const Value t153860[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(8.0), listed({Value(186.0), Value(184.0), Value(176.0)})}; invoke(t153859, NM(476), SITE(93159), t153860, uint32_t(5)); }); });
(void)({ const Value t153861 = P15_66321; ({ const Value t153862[] = {Value((-2.0)), Value(8.0), Value(4.0), Value(2.4), listed({Value(176.0), Value(174.0), Value(166.0)})}; invoke(t153861, NM(476), SITE(93160), t153862, uint32_t(5)); }); });
(void)({ const Value t153863 = P15_66321; ({ const Value t153864[] = {Value((-1.7)), Value(8.7), Value(3.0), Value(1.0), Value(1.2), Value(0.0), Value(1.0), Value(1.1), get(q2_66319, NM(495), SITE(93161))}; invoke(t153863, NM(569), SITE(93162), t153864, uint32_t(9)); }); });
(void)({ const Value t153865 = P15_66321; ({ const Value t153866[] = {Value((-2.2)), Value(10.4), Value(4.4), Value(0.3), listed({Value(120.0), Value(120.0), Value(116.0)})}; invoke(t153865, NM(476), SITE(93163), t153866, uint32_t(5)); }); });
(void)({ const Value t153867 = P15_66321; ({ const Value t153868[] = {Value((-0.4)), Value(3.0), Value(1.0), Value(2.0), Value(0.0), Value(2.4), Value(0.7), Value(0.7), add(get(q2_66319, NM(495), SITE(93164)), Value(1.0))}; invoke(t153867, NM(569), SITE(93165), t153868, uint32_t(9)); }); });
Value l_66322 = Value(array());
{ double e_66323 = 0.0;
for (; (e_66323 < 9.0); (e_66323 = (e_66323 + 1.0))) {
(void)({ const Value t153870 = l_66322; ({ const Value t153871[] = {listed({listed({Value((3.0 + (e_66323 * 1.6))), Value(0.0)}), listed({Value((3.0 + (e_66323 * 1.6))), Value(2.7)})})}; invoke(t153870, NM(2), SITE(93166), t153871, uint32_t(1)); }); });
} }
for (Walk t153872(listed({Value(0.5), Value(1.1), Value(1.7), Value(2.3)})); t153872.next();) { Value b_66324 = t153872.now();
(void)({ const Value t153873 = l_66322; ({ const Value t153874[] = {listed({listed({Value(3.0), b_66324}), listed({Value(15.8), b_66324})})}; invoke(t153873, NM(2), SITE(93167), t153874, uint32_t(1)); }); });
}
(void)({ const Value t153875 = P15_66321; ({ const Value t153876[] = {l_66322, listed({Value(140.0), Value(142.0), Value(140.0)}), Value(0.8)}; invoke(t153875, NM(210), SITE(93168), t153876, uint32_t(3)); }); });
if (truthy(({ const Value t153877[] = {K2_66318}; call(G.out_1443, undefined, t153877, uint32_t(1)); }))) {
{
(void)({ const Value t153878[] = {K2_66318, q2_66319, Value((-3.0)), made(SHAPE(298), {TX(1075), Value(1.0)})}; call(G.one5_1445, undefined, t153878, uint32_t(4)); });
(void)({ const Value t153879[] = {K2_66318, q2_66319, Value((-4.0)), made(SHAPE(272), {Value(1.0)}), Value(1.0)}; call(G.one5_1445, undefined, t153879, uint32_t(5)); });
}
}
return undefined;
}
// of 49585
Value w10281(const Call& c) { Globals& G = *now_; (void)c;     Value l_66524 = c[0]; Value a2_66525 = c[1]; Value b_66526 = c[2]; 
return element(l_66524, double(i32(({ Value t154112 = ({ const Value t154111[] = {Value(double(i32(num(a2_66525)) | i32(0.0))), Value(53.0), b_66526}; call(G.hash_268, undefined, t154111, uint32_t(3)); }); (num(t154112) * num(lengthOf(l_66524, SITE(93240)))); })) | i32(0.0)));
}
// glazed 49710
Value w10285(const Call& c) { (void)c;     Value q2_66533 = c[0]; 
return ({ const Value t154122 = ({ const Value t154120 = get(q2_66533, NM(129), SITE(93243)); !truthy(t154120) ? t154120 : Value(!truthy(get(q2_66533, NM(294), SITE(93244)))); }); !truthy(t154122) ? t154122 : ({ const Value t154121 = get(q2_66533, NM(127), SITE(93245)); truthy(t154121) ? t154121 : get(q2_66533, NM(255), SITE(93246)); }); });
}
// soon2 50817
Value w10373(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* n3_66774 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value o_66779 = c[0]; Value f3_66780 = c[1]; 
return ({ const Value t154726 = get(self, NM(2162), SITE(93729)); ({ const Value t154727[] = {made(SHAPE(1612), {o_66779, Value(({ double t154729 = (0.45 + (1.3 * num(({ const Value t154728 = self; invoke(t154728, NM(1383), SITE(93730), nullptr, uint32_t(0)); })))); (t154729 + (num(n3_66774->v) * 0.5)); })), f3_66780})}; invoke(t154726, NM(2), SITE(93731), t154727, uint32_t(1)); }); });
}
// function 51484
Value w10413(const Call& c) { (void)c;   const Value T6_66952 = c.fn->held_()[0];  Value o_66957 = c[0]; 
return ({ const Value t155234 = get(T6_66952, NM(117), SITE(94256)); ({ const Value t155235[] = {o_66957}; invoke(t155234, NM(443), SITE(94257), t155235, uint32_t(1)); }); });
}
// every 51668
Value w10442(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_67057 = c[0]; Value t155473 = c[1]; if (t155473.undef()) t155473 = Value(1.0); Value k_67058 = t155473; 
Value share9_67059 = ({ const Value t155474[] = {({ const Value t155475 = get(st6_67057, NM(87), SITE(94483)); !t155475.none() ? t155475 : Value(1.0); }), Value(0.3), Value(2.0)}; call(G.clamp4_264, undefined, t155474, uint32_t(3)); }); double m3_67060 = (((60.0 * num(({ Value t155478 = G.EVERY2_1676; element(t155478, ({ const Value t155476[] = {Value(Jround(num(({ const Value t155477 = get(st6_67057, NM(702), SITE(94484)); !t155477.none() ? t155477 : Value(1.0); })))), Value(0.0), Value(4.0)}; call(G.clamp4_264, undefined, t155476, uint32_t(3)); })); }))) * num(k_67058)) / num(share9_67059));
return Value((m3_67060 * (0.35 + (0.65 * (-std::log((1.0 - (0.97 * num(({ const Value t155479 = self; invoke(t155479, NM(1383), SITE(94485), nullptr, uint32_t(0)); }))))))))));
}
// past 53714
Value w10608(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68105 = c[0]; Value c2_68106 = c[1]; Value more8_68107 = c[2]; 
return Value(({ double t158211 = ({ double t158209 = ({ Value t158208 = get(o_68105, NM(103), SITE(97341)); (num(t158208) - num(get(c2_68106, NM(103), SITE(97342)))); }); (t158209 * num(get(o_68105, NM(370), SITE(97343)))); }); less(Value(t158211), add(Value((num(({ Value t158210 = get(o_68105, NM(85), SITE(97344)); add(t158210, get(c2_68106, NM(85), SITE(97345))); })) / 2.0)), more8_68107), 1); }));
}
// function 54552
Value w10689(const Call& c) { Globals& G = *now_; (void)c;   const Value o_68455 = c.fn->held_()[0]; const Value near15_68466 = c.fn->held_()[1];  Value x_68473 = c[0]; 
return ({ const bool t159385 = (({ Value t159380 = get(x_68473, NM(103), SITE(98567)); less(t159380, get(o_68455, NM(103), SITE(98568)), 1); }) && (f10688(x_68473, o_68455) < 2.5)); !t159385 ? Value(t159385) : ({ const Value t159381[] = {x_68473, get(o_68455, NM(81), SITE(98569)), Value((num(add(({ Value t159384 = ({ const Value t159382[] = {x_68473}; call(G.halfOf_1700, undefined, t159382, uint32_t(1)); }); add(t159384, ({ const Value t159383[] = {o_68455}; call(G.halfOf_1700, undefined, t159383, uint32_t(1)); })); }), Value(0.2))) / 3.7))}; call(near15_68466, undefined, t159381, uint32_t(3)); }); });
}
// looks 56114
Value w10769(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_68958 = c[0]; Value b_68959 = c[1]; Value t161075 = c[2]; if (t161075.undef()) t161075 = Value(1.0); Value side8_68960 = t161075; 
Value out10_68961 = Value(array());
{ Value n3_68962 = ({ const Value t161077[] = {Value((num(a2_68958) / G.STEP3_1814))}; call(G.floor_1820, undefined, t161077, uint32_t(1)); });
for (; less(Value(({ Value t161078 = n3_68962; (num(t161078) * G.STEP3_1814); })), b_68959, 0); (n3_68962 = Value((num(n3_68962) + 1.0)))) {
{
Value k_68963 = ({ const Value t161079 = self; ({ const Value t161080[] = {Value((({ Value t161081 = n3_68962; (num(t161081) * G.STEP3_1814); }) + 1.0)), side8_68960}; invoke(t161079, NM(256), SITE(100682), t161080, uint32_t(2)); }); }); Value q2_68964 = ({ const Value t161082 = out10_68961; ({ const Value t161083[] = {Value((-1.0))}; invoke(t161082, NM(81), SITE(100683), t161083, uint32_t(1)); }); });
if (truthy(({ const Value t161085 = q2_68964; !truthy(t161085) ? t161085 : Value(({ Value t161084 = get(get(q2_68964, NM(152), SITE(100684)), NM(221), SITE(100685)); equal(t161084, get(k_68963, NM(221), SITE(100686))); })); }))) {
(void)({ const Value t161089 = ({ const Value t161086[] = {b_68959, Value(({ double t161088 = ({ Value t161087 = n3_68962; (num(t161087) * G.STEP3_1814); }); (t161088 + G.STEP3_1814); }))}; call(G.min2_1822, undefined, t161086, uint32_t(2)); }); set(q2_68964, NM(129), t161089, SITE(100687)); t161089; });
} else {
(void)({ const Value t161090 = out10_68961; ({ const Value t161091[] = {made(SHAPE(1677), {({ const Value t161092[] = {a2_68958, Value(({ Value t161093 = n3_68962; (num(t161093) * G.STEP3_1814); }))}; call(G.max2_1823, undefined, t161092, uint32_t(2)); }), ({ const Value t161094[] = {b_68959, Value(({ double t161096 = ({ Value t161095 = n3_68962; (num(t161095) * G.STEP3_1814); }); (t161096 + G.STEP3_1814); }))}; call(G.min2_1822, undefined, t161094, uint32_t(2)); }), k_68963})}; invoke(t161090, NM(2), SITE(100688), t161091, uint32_t(1)); }); });
}
}
} }
return out10_68961;
}
// function 56287
Value w10813(const Call& c) { (void)c;     Value q2_69185 = c[0]; 
return ({ const Value t161508 = get(q2_69185, NM(1683), SITE(100877)); truthy(t161508) ? t161508 : Value(0.0); });
}
// cross 56550
Value w10866(const Call& c) { Globals& G = *now_; (void)c;     Value t_69464 = c[0]; 
return made(SHAPE(1694), {Value((-0.03)), listed({Value(0.2), Value((-0.22))}), listed({Value(0.24), Value((-0.26))}), Value((0.06 * num(({ const Value t161984[] = {Value((num(t_69464) * 0.6))}; call(G.sin3_1842, undefined, t161984, uint32_t(1)); }))))});
}
// sitsip 56621
Value w10896(const Call& c) { Globals& G = *now_; (void)c;     Value t_69508 = c[0]; 
Value u_69509 = ({ const Value t162062[] = {t_69508, Value(5.0), Value(2.4)}; call(G.tog_1853, undefined, t162062, uint32_t(3)); });
return made(SHAPE(1704), {Value(0.47), Value(0.03), ({ const Value t162063[] = {listed({Value(0.36), Value((-0.28))}), listed({Value(0.3), Value((-0.1))}), u_69509}; call(G.mid2_1854, undefined, t162063, uint32_t(3)); }), listed({Value(0.28), Value((-0.34))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.38), Value(0.0)})}), Value((0.16 * num(u_69509)))});
}
// function 62062
Value w11198(const Call& c) { (void)c;   const Value B14_70426 = c.fn->held_()[0]; const Value x_70448 = c.fn->held_()[1]; const double w_70442 = num(c.fn->held_()[2]); const Value P15_70428 = c.fn->held_()[3]; const double t_70443 = num(c.fn->held_()[4]); const Value n3_70450 = c.fn->held_()[5];  Value c2_70459 = c[0]; Value e_70460 = c[1]; 
return ({ double t164205 = (num(e_70460) * 0.6); f11197(t164205, ((num(e_70460) * 0.6) + 0.6), 6.05, 7.25, c2_70459, B14_70426, x_70448, w_70442, P15_70428, t_70443, n3_70450); });
}
// glow 62597
Value w11229(const Call& c) { (void)c;   const Value css12_70638 = c.fn->held_()[0]; const Value L5_70640 = c.fn->held_()[1];  Value t164753 = c[0]; if (t164753.undef()) t164753 = Value(1.0); Value al_70644 = t164753; 
return ({ const Value t164754[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.14 + (0.74 * num(get(L5_70640, NM(65), SITE(102591))))) * num(al_70644)))}; call(css12_70638, undefined, t164754, uint32_t(2)); });
}
// roofTop 62754
Value w11236(const Call& c) { Globals& G = *now_; (void)c;     Value id_70679 = c[0]; Value i_70680 = c[1]; Value front7_70681 = c[2]; 
Value known5_70682 = (truthy(front7_70681) ? ({ const Value t164906[] = {id_70679, i_70680}; call(G.topAhead_1316, undefined, t164906, uint32_t(2)); }) : ({ const Value t164907[] = {id_70679, i_70680}; call(G.topSide_1317, undefined, t164907, uint32_t(2)); }));
return ({ const Value t164908 = known5_70682; truthy(t164908) ? t164908 : Value(function(w11237, "", 1, {front7_70681, id_70679, i_70680}, 2)); });
}
// function 63600
Value w11308(const Call& c) { (void)c;   const Value S44_70970 = c.fn->held_()[0]; const Value s2_70972 = c.fn->held_()[1]; const double gap3_70977 = num(c.fn->held_()[2]); const Value v_70976 = c.fn->held_()[3];  Value c2_70983 = c[0]; Value i_70984 = c[1]; 
return ({ const Value t165963 = c2_70983; ({ const Value t165964[] = {Value(({ Value t165965 = get(S44_70970, NM(7), SITE(103711)); (num(t165965) - ((num(s2_70972) * num(i_70984)) * gap3_70977)); })), get(c2_70983, NM(493), SITE(103712)), made(SHAPE(270), {v_70976})}; invoke(t165963, NM(1127), SITE(103713), t165964, uint32_t(3)); }); });
}
// function 63773
Value w11332(const Call& c) { (void)c;   const Value S44_71033 = c.fn->held_()[0]; const Value o_71032 = c.fn->held_()[1];  Value a2_71047 = c[0]; 
const Value t166383 = listOf(({ const Value t166380 = S44_71033; ({ const Value t166381[] = {({ const Value t166382 = get(o_71032, NM(1169), SITE(104010)); truthy(t166382) ? t166382 : listed({listed({TX(1619), TX(1123)}), listed({TX(1463), TX(1074)}), listed({TX(1464), ({ 0.0; undefined; })}), listed({TX(1320), ({ 0.0; undefined; })}), listed({TX(1619), TX(1123)})}); })}; invoke(t166380, NM(1128), SITE(104011), t166381, uint32_t(1)); }); })); Value p_71048 = element(t166383, 0.0); Value h4_71049 = element(t166383, 1.0);
return ({ const Value t166384 = a2_71047; ({ const Value t166385[] = {p_71048, ({ const Value t166386 = S44_71033; ({ const Value t166387[] = {Value(4.0), Value(9.0)}; invoke(t166386, NM(126), SITE(104012), t166387, uint32_t(2)); }); }), made(SHAPE(184), {h4_71049, (equal(h4_71049, TX(1123)) ? TX(1620) : ({ 0.0; undefined; }))})}; invoke(t166384, NM(1131), SITE(104013), t166385, uint32_t(3)); }); });
}
// wheel2 67385
Value w11365(const Call& c) { (void)c;     Value S44_71125 = c[0]; Value a2_71126 = c[1]; Value b_71127 = c[2]; 
Value q2_71128 = made(SHAPE(612), {Value(true)});
(void)({ const double t166611 = 1.0; set(b_71127, NM(1177), Value(t166611), SITE(104183)); t166611; });
(void)({ const Value t166612 = S44_71125; ({ const Value t166613[] = {({ const Value t166614 = Value(function(w11366, "", 0, {q2_71128, a2_71126, b_71127}, 0)); call(t166614, undefined, nullptr, uint32_t(0)); })}; invoke(t166612, NM(453), SITE(104184), t166613, uint32_t(1)); }); });
return q2_71128;
}
// pet 69814
Value w11506(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_71586 = c[0]; Value owner_71587 = c[1]; Value t169237 = c[2]; if (t169237.undef()) t169237 = Value(object()); Value o_71588 = t169237; 
Value c2_71589 = element(G.COATS_2167, kind3_71586); Value a2_71590 = ({ const Value t169238 = self; ({ const Value t169239[] = {({ Obj* t169240 = object(10); t169240->put(NM(1152), kind3_71586); t169240->put(NM(178), (truthy(c2_71589) ? element(c2_71589, double(i32(({ Value t169242 = ({ const Value t169241 = self; invoke(t169241, NM(61), SITE(106122), nullptr, uint32_t(0)); }); (num(t169242) * num(lengthOf(c2_71589, SITE(106123)))); })) | i32(0.0))) : TX(489))); t169240->put(NM(986), element(G.MARKS2_2168, kind3_71586)); t169240->put(NM(152), ({ const Value t169243 = self; ({ const Value t169244[] = {Value(0.92), Value(1.08)}; invoke(t169243, NM(126), SITE(106124), t169244, uint32_t(2)); }); })); t169240->put(NM(1163), owner_71587); t169240->put(NM(1134), ({ const Value t169245 = get(o_71588, NM(1134), SITE(106125)); !t169245.none() ? t169245 : Value(!!truthy(owner_71587)); })); t169240->put(NM(1145), (truthy(owner_71587) ? ({ const Value t169246 = self; ({ const Value t169247[] = {Value(0.8), Value(1.15)}; invoke(t169246, NM(126), SITE(106126), t169247, uint32_t(2)); }); }) : Value(0.0))); t169240->put(NM(1110), Value(1.25)); t169240->put(NM(985), Value(!!truthy(get(o_71588, NM(178), SITE(106127))))); copyInto(t169240, o_71588); Value{t169240}; }), ({ const Value t169249 = get(o_71588, NM(7), SITE(106128)); !t169249.none() ? t169249 : (truthy(owner_71587) ? Value(({ Value t169248 = get(owner_71587, NM(7), SITE(106129)); (num(t169248) - (num(get(owner_71587, NM(370), SITE(106130))) * 0.9)); })) : get(self, NM(7), SITE(106131))); }), ({ const Value t169251 = get(o_71588, NM(493), SITE(106132)); !t169251.none() ? t169251 : (truthy(owner_71587) ? ({ const Value t169250[] = {Value(10.0), Value((num(get(owner_71587, NM(493), SITE(106133))) - 0.12))}; call(G.max9_2189, undefined, t169250, uint32_t(2)); }) : get(self, NM(493), SITE(106134))); })}; invoke(t169238, NM(716), SITE(106135), t169239, uint32_t(3)); }); });
(void)({ const Value t169253 = a2_71590; Value t169252 = get(t169253, NM(178), SITE(106136)); if (!truthy(t169252)) { t169252 = (truthy(c2_71589) ? element(c2_71589, 0.0) : TX(489)); set(t169253, NM(178), t169252, SITE(106137)); } t169252; });
if (truthy(owner_71587)) {
(void)({ const Value t169254 = get(owner_71587, NM(370), SITE(106138)); set(a2_71590, NM(370), t169254, SITE(106139)); t169254; });
}
return a2_71590;
}
// into 69898
static Sleeper g11527(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value L5_71621 = c.fn->held_()[0]; const Value g_71620 = c.fn->held_()[1]; Value a2_71628 = c[0]; Value t169338 = c[1]; if (t169338.undef()) t169338 = Value(0.0); Value seat3_71629 = t169338; 
(void)(co_await Each{({ const Value t169339 = a2_71628; ({ const Value t169340[] = {Value(({ Value t169341 = add(get(self, NM(7), SITE(106212)), Value(0.3)); (num(t169341) - (num(seat3_71629) * 0.9)); })), ({ Value t169342 = get(self, NM(271), SITE(106213)); add(t169342, Value((num(seat3_71629) * 0.05))); })}; invoke(t169339, NM(1127), SITE(106214), t169340, uint32_t(2)); }); })});
(void)({ const Value t169343 = L5_71621; ({ const Value t169344[] = {(truthy(({ const Value t169345 = L5_71621; ({ const Value t169346[] = {Value(0.5)}; invoke(t169345, NM(124), SITE(106215), t169346, uint32_t(1)); }); })) ? TX(1519) : TX(1618)), Value((-14.0)), self}; invoke(t169343, NM(1113), SITE(106216), t169344, uint32_t(3)); }); });
(void)({ const bool t169347 = true; set(a2_71628, NM(1135), Value(t169347), SITE(106217)); t169347; });
if (!truthy(seat3_71629)) {
(void)({ const bool t169348 = true; set(g_71620, NM(1166), Value(t169348), SITE(106218)); t169348; });
}
co_return undefined;
}
Value w11527(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11527(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// packets 70614
Value w11649(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72045 = c[0]; Value a2_72046 = c[1]; Value x_72047 = c[2]; Value y_72048 = c[3]; Value m3_72049 = c[4]; Value t_72050 = c[5]; Value line10_72051 = c[6]; 
Value P15_72052 = ({ const Value t170506[] = {K2_72045, a2_72046, x_72047, y_72048, m3_72049, line10_72051}; call(G.pen2_2212, undefined, t170506, uint32_t(6)); });
(void)({ const Value t170507 = P15_72052; ({ const Value t170508[] = {Value((-0.2)), Value(0.0), Value(0.4), Value(0.025), ({ const Value t170509[] = {TX(520)}; call(t_72050, undefined, t170509, uint32_t(1)); })}; invoke(t170507, NM(476), SITE(107304), t170508, uint32_t(5)); }); });
for (Walk t170510(listed({listed({Value((-0.16)), TX(1697), Value(0.12)}), listed({Value((-0.03)), TX(1723), Value(0.16)}), listed({Value(0.09), TX(11967), Value(0.1)})})); t170510.next();) { const Value t170511 = listOf(t170510.now()); Value u_72053 = element(t170511, 0.0); Value q2_72054 = element(t170511, 1.0); Value h4_72055 = element(t170511, 2.0);
{
(void)({ const Value t170512 = P15_72052; ({ const Value t170513[] = {listed({listed({u_72053, Value(0.025)}), listed({add(u_72053, Value(0.1)), Value(0.025)}), listed({add(u_72053, Value(0.09)), h4_72055}), listed({add(u_72053, Value(0.01)), h4_72055})}), ({ const Value t170514[] = {q2_72054}; call(t_72050, undefined, t170514, uint32_t(1)); })}; invoke(t170512, NM(581), SITE(107305), t170513, uint32_t(2)); }); });
(void)({ const Value t170515 = P15_72052; ({ const Value t170516[] = {listed({listed({add(u_72053, Value(0.05)), h4_72055}), listed({add(u_72053, Value(0.06)), add(h4_72055, Value(0.07))})}), ({ const Value t170517[] = {TX(798)}; call(t_72050, undefined, t170517, uint32_t(1)); }), Value(0.012)}; invoke(t170515, NM(49), SITE(107306), t170516, uint32_t(3)); }); });
}
}
return undefined;
}
// dirt 70666
Value w11657(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72114 = c[0]; Value a2_72115 = c[1]; Value x_72116 = c[2]; Value y_72117 = c[3]; Value m3_72118 = c[4]; Value t_72119 = c[5]; Value line10_72120 = c[6]; 
Value P15_72121 = ({ const Value t170605[] = {K2_72114, a2_72115, x_72116, y_72117, m3_72118, line10_72120}; call(G.pen2_2212, undefined, t170605, uint32_t(6)); }); Value k_72122 = ({ const Value t170606 = get(a2_72115, NM(111), SITE(107342)); truthy(t170606) ? t170606 : Value(1.0); });
(void)({ const Value t170607 = P15_72121; ({ const Value t170608[] = {Value(0.0), Value((0.02 * num(k_72122))), Value((0.09 * num(k_72122))), Value((0.035 * num(k_72122))), ({ const Value t170609[] = {TX(11985)}; call(t_72119, undefined, t170609, uint32_t(1)); })}; invoke(t170607, NM(564), SITE(107343), t170608, uint32_t(5)); }); });
(void)({ const Value t170610 = P15_72121; ({ const Value t170611[] = {Value(0.01), Value((0.06 * num(k_72122))), Value((0.06 * num(k_72122))), Value((0.03 * num(k_72122))), ({ const Value t170612[] = {TX(11986)}; call(t_72119, undefined, t170612, uint32_t(1)); })}; invoke(t170610, NM(564), SITE(107344), t170611, uint32_t(5)); }); });
(void)({ const Value t170613 = P15_72121; ({ const Value t170614[] = {Value(0.0), Value((0.095 * num(k_72122))), Value((0.03 * num(k_72122))), Value((0.025 * num(k_72122))), ({ const Value t170615[] = {TX(11987)}; call(t_72119, undefined, t170615, uint32_t(1)); })}; invoke(t170613, NM(564), SITE(107345), t170614, uint32_t(5)); }); });
return undefined;
}
// herds 72323
Value w11759(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_72819 = c[0]; Value b_72820 = c[1]; 
Value l_72821 = Value(array());
for (Walk t172112(({ const Value t172113 = get(self, NM(1015), SITE(108420)); invoke(t172113, NM(1411), SITE(108421), nullptr, uint32_t(0)); })); t172112.next();) { Value g_72822 = t172112.now();
if (truthy(({ const Value t172118 = ({ const Value t172116 = ({ const Value t172114 = get(g_72822, NM(491), SITE(108422)); truthy(t172114) ? t172114 : get(g_72822, NM(1719), SITE(108423)); }); !truthy(t172116) ? t172116 : Value(less(({ Value t172115 = get(g_72822, NM(103), SITE(108424)); add(t172115, get(g_72822, NM(295), SITE(108425))); }), a2_72819, 1)); }); !truthy(t172118) ? t172118 : Value(less(Value(({ Value t172117 = get(g_72822, NM(103), SITE(108426)); (num(t172117) - num(get(g_72822, NM(295), SITE(108427)))); })), b_72820, 0)); }))) {
(void)({ const Value t172119 = l_72821; ({ const Value t172120[] = {made(SHAPE(1820), {get(g_72822, NM(103), SITE(108428)), get(g_72822, NM(295), SITE(108429)), get(g_72822, NM(491), SITE(108430)), get(g_72822, NM(1719), SITE(108431)), Value(true)})}; invoke(t172119, NM(2), SITE(108432), t172120, uint32_t(1)); }); });
}
}
return l_72821;
}
// can 72583
Value w11794(const Call& c) { Globals& G = *now_; (void)c;      
return G.can_2442;
}
// perlin 72637
Value w11840(const Call& c) { Globals& G = *now_; (void)c;     Value P15_72841 = c[0]; Value seed2_72842 = c[1]; 
Value g_72843 = ({ const Value t172158[] = {Value(((num(P15_72841) * num(P15_72841)) * 2.0))}; construct(global(NM(205), SITE(108492)), t172158, uint32_t(1)); });
{ double i_72844 = 0.0;
for (; ({ double t172160 = i_72844; (t172160 < (num(P15_72841) * num(P15_72841))); }); (i_72844 = (i_72844 + 1.0))) {
{
double a2_72845 = ({ double t172162 = G.TAU24_2254; (t172162 * num(({ const Value t172161[] = {seed2_72842, P15_72841, Value(i_72844)}; call(G.hash_268, undefined, t172161, uint32_t(3)); }))); });
(void)({ const double t172163 = std::cos(a2_72845); put(g_72843, Value((i_72844 * 2.0)), Value(t172163)); t172163; });
(void)({ const double t172164 = std::sin(a2_72845); put(g_72843, Value(((i_72844 * 2.0) + 1.0)), Value(t172164)); t172164; });
}
} }
return Value(function(w11841, "", 2, {P15_72841, g_72843}, 2));
}
// skin2 72841
Value w11852(const Call& c) { Globals& G = *now_; (void)c;     const Value t172198 = c[0]; needObject(t172198); Value S44_72902 = get(t172198, NM(846), SITE(108495)); Value Z7_72903 = get(t172198, NM(867), SITE(108496)); Value C7_72904 = get(t172198, NM(794), SITE(108497)); Value seed2_72905 = c[1]; Value ph_72906 = c[2]; const Value t172199 = c[3]; needObject(t172199); Value t172200 = get(t172199, NM(191), SITE(108498)); if (t172200.undef()) t172200 = Value(0.06); Value foot8_72907 = t172200; Value t172201 = get(t172199, NM(1398), SITE(108499)); if (t172201.undef()) t172201 = Value(1.0); Value crisp_72908 = t172201; Value t172202 = get(t172199, NM(2324), SITE(108500)); if (t172202.undef()) t172202 = Value(0.0); Value torn_72909 = t172202; Value t172203 = get(t172199, NM(65), SITE(108501)); if (t172203.undef()) t172203 = Value(0.5); Value dark5_72910 = t172203; Value t172204 = get(t172199, NM(227), SITE(108502)); if (t172204.undef()) t172204 = Value(0.5); Value high4_72911 = t172204; Value t172205 = get(t172199, NM(481), SITE(108503)); if (t172205.undef()) t172205 = Value(0.024); Value base11_72912 = t172205; Value t172206 = get(t172199, NM(755), SITE(108504)); if (t172206.undef()) t172206 = Value(0.0); Value hazy2_72913 = t172206; Value t172207 = get(t172199, NM(589), SITE(108505)); if (t172207.undef()) t172207 = Value(0.0); Value airy2_72914 = t172207; 
Value ox_72915 = ({ const Value t172208[] = {seed2_72905, Value(1.0)}; call(G.hash_268, undefined, t172208, uint32_t(2)); }); Value oy_72916 = ({ Value t172210 = ({ const Value t172209[] = {seed2_72905, Value(2.0)}; call(G.hash_268, undefined, t172209, uint32_t(2)); }); add(t172210, Value((num(ph_72906) * 0.012))); });
return Value(function(w11853, "", 3, {S44_72902, ox_72915, oy_72916, foot8_72907, torn_72909, crisp_72908, base11_72912, hazy2_72913, airy2_72914, Z7_72903, dark5_72910, high4_72911, C7_72904}, 2));
}
// function 73301
Value w11902(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_73455 = c.fn->held_()[0]; const Value s1_73456 = c.fn->held_()[1]; const double sa_73453 = num(c.fn->held_()[2]); const double ca_73452 = num(c.fn->held_()[3]); const Value k_73454 = c.fn->held_()[4]; const Value s2_73448 = c.fn->held_()[5]; const Value ph_73449 = c.fn->held_()[6]; const double feather2_73457 = num(c.fn->held_()[7]);  Value U2_73458 = c[0]; Value Z7_73459 = c[1]; Value lod_73460 = c[2]; 
Value m3_73461 = ({ const Value t172982[] = {add(Value((num(U2_73458) * 0.1)), s0_73455), add(Value((num(Z7_73459) * 0.1)), s1_73456)}; call(G.fb_2264, undefined, t172982, uint32_t(2)); }); Value m22_73462 = ({ const Value t172983[] = {add(Value((num(U2_73458) * 0.5)), s1_73456), add(Value((num(Z7_73459) * 0.3)), s0_73455)}; call(G.fb_2264, undefined, t172983, uint32_t(2)); }); double y_73463 = ({ double t172984 = (num(U2_73458) * sa_73453); (t172984 + (num(Z7_73459) * ca_73452)); }); double x_73464 = (({ double t172986 = ({ double t172985 = (num(U2_73458) * ca_73452); (t172985 - (num(Z7_73459) * sa_73453)); }); (t172986 + (0.07 * num(m3_73461))); }) * num(k_73454));
double q2_73465 = 0.0;
{ double j_73466 = (-1.0);
for (; (j_73466 < 2.0); (j_73466 = (j_73466 + 1.0))) {
{
double i_73467 = (std::floor(x_73464) + j_73466); Value on14_73468 = ({ const Value t172988[] = {s2_73448, Value(31.0), Value(i_73467)}; call(G.hash_268, undefined, t172988, uint32_t(3)); });
if (less(on14_73468, Value(0.1), 0)) {
continue;
}
double e_73469 = (((x_73464 - i_73467) - 0.5) - (0.3 * (num(({ const Value t172989[] = {s2_73448, Value(33.0), Value(i_73467)}; call(G.hash_268, undefined, t172989, uint32_t(3)); })) - 0.5))); double wd_73470 = (0.13 + (0.15 * num(({ const Value t172990[] = {s2_73448, Value(32.0), Value(i_73467)}; call(G.hash_268, undefined, t172990, uint32_t(3)); })))); Value sh4_73471 = ({ Value t172993 = ({ const Value t172991[] = {Value((((y_73463 * 0.15) + (num(on14_73468) * 7.7)) + (0.12 * e_73469))), Value(({ double t172992 = (num(on14_73468) * 3.3); (t172992 + (num(ph_73449) * 0.003)); }))}; call(G.fb_2264, undefined, t172991, uint32_t(2)); }); add(t172993, Value((0.35 * num(m22_73462)))); }); Value bar4_73472 = ({ const Value t172994[] = {Value((((y_73463 + ((feather2_73457 * e_73469) * 0.7)) * 0.95) + (num(on14_73468) * 5.0))), add(Value((x_73464 * 0.1)), s1_73456)}; call(G.fb_2264, undefined, t172994, uint32_t(2)); }); Value th2_73473 = ({ const Value t172995[] = {add(Value(((y_73463 + ((feather2_73457 * e_73469) * 1.2)) * 2.3)), on14_73468), add(Value((e_73469 * 0.3)), s0_73455)}; call(G.fb_2264, undefined, t172995, uint32_t(2)); }); double v_73474 = ((e_73469 + (0.1 * num(m22_73462))) / wd_73470);
(void)(q2_73465 = ({ double t173001 = q2_73465; (t173001 + ({ double t173000 = (std::exp((((-v_73474) * v_73474) * 1.1)) * num(({ const Value t172996[] = {sh4_73471, Value((-0.55)), Value(0.12)}; call(G.ease_267, undefined, t172996, uint32_t(3)); }))); (t173000 * num(({ const Value t172997[] = {Value(({ double t172999 = (0.62 + (num(({ const Value t172998[] = {Value(0.15), Value(0.85), lod_73460}; call(G.mix3_265, undefined, t172998, uint32_t(3)); })) * num(bar4_73472))); (t172999 + ((0.6 * num(th2_73473)) * num(lod_73460))); }))}; call(G.clamp4_264, undefined, t172997, uint32_t(1)); }))); })); }));
}
} }
(void)(G.A_2266 = Value((1.0 - std::exp(((-1.5) * q2_73465)))));
(void)(G.H3_2267 = Value(0.0));
(void)(G.O_2268 = Value((0.2 * (1.0 - num(G.A_2266)))));
return undefined;
}
// gusty 75196
Value w11984(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_73857 = c[0]; 
Value W9_73858 = get(self, NM(96), SITE(109875)); Value k_73859 = get(self, NM(1535), SITE(109876));
return Value(({ double t174341 = ({ Value t174337 = element(k_73859, 0.0); (num(t174337) * std::sin(({ Value t174336 = element(W9_73858, 0.0); (num(t174336) - ({ double t174335 = (num(x_73857) * num(element(G.GUSTS_2350, 0.0))); (t174335 / num(get(self, NM(617), SITE(109877)))); })); }))); }); (t174341 + ({ Value t174340 = element(k_73859, 1.0); (num(t174340) * std::sin(({ Value t174339 = element(W9_73858, 1.0); (num(t174339) - ({ double t174338 = (num(x_73857) * num(element(G.GUSTS_2350, 1.0))); (t174338 / num(get(self, NM(617), SITE(109878)))); })); }))); })); }));
}
// cut2 76558
Value w12096(const Call& c) { (void)c;     Value dx_74465 = c[0]; Value dy_74466 = c[1]; Value max13_74467 = c[2]; 
return Value(Jmin(1.0, (num(max13_74467) / ({ const double t176324 = Jhypot(num(dx_74465), num(dy_74466)); truthy(t176324) ? t176324 : 1.0; }))));
}
// from4 77241
double f12149(Value z_75035, Value K2_75014, Value box11_75015, Value c0_75024, Value dz_75017, Value f3_75016) { 
return (num(({ Value t177384 = get(K2_75014, NM(103), SITE(112445)); add(t177384, Value((({ double t177383 = (num(get(box11_75015, NM(7), SITE(112446))) - num(c0_75024)); (t177383 * num(add(z_75035, dz_75017))); }) / num(f3_75016)))); })) - 3.0);
}
// at 77242
Value w12151(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[12];  const Value f3_75016 = c.fn->held_()[0]; const Value dz_75017 = c.fn->held_()[1]; const Value o_75028 = c.fn->held_()[2]; const Value PX_75018 = c.fn->held_()[3]; const Value box11_75015 = c.fn->held_()[4]; const Value PY_75019 = c.fn->held_()[5]; const Value here3_75020 = c.fn->held_()[6]; const Value g_75023 = c.fn->held_()[7]; const Value own9_75022 = c.fn->held_()[8]; const double E2_75021 = num(c.fn->held_()[9]); const Value K2_75014 = c.fn->held_()[10]; const Value c0_75024 = c.fn->held_()[11];  Value z_75037 = c[0]; Value a2_75038 = c[1]; Value id_75039 = c[2]; Value k_75040 = c[3]; Value sx_75041 = c[4]; Value sy_75042 = c[5]; 
double m3_75043 = ({ const double t177388 = (num(f3_75016) / num(add(z_75037, dz_75017))); set(o_75028, NM(302), Value(t177388), SITE(112449)); t177388; }); double W9_75044 = f12146(z_75037, box11_75015, E2_75021, f3_75016); double HH2_75045 = f12147(z_75037, box11_75015, E2_75021, f3_75016); double x02_75046 = f12149(z_75037, K2_75014, box11_75015, c0_75024, dz_75017, f3_75016); double g0_75047 = ((num(add(Value(({ double t177389 = (num(a2_75038) * W9_75044); (t177389 - num(get(self, NM(1300), SITE(112450)))); })), sx_75041)) - x02_75046) / W9_75044); double j_75048 = std::floor(g0_75047); double X_75049 = (x02_75046 + ((g0_75047 - j_75048) * W9_75044)); Value b_75050 = ({ const Value t177390[] = {id_75039, Value(31.0), Value(j_75048)}; call(G.hash_268, undefined, t177390, uint32_t(3)); });
(void)({ const Value t177392 = ({ const Value t177391[] = {Value(X_75049), z_75037}; call(PX_75018, undefined, t177391, uint32_t(2)); }); set(o_75028, NM(7), t177392, SITE(112451)); t177392; });
if (({ Value t177394 = get(o_75028, NM(7), SITE(112452)); less(t177394, add(({ Value t177393 = get(box11_75015, NM(7), SITE(112453)); add(t177393, get(box11_75015, NM(4), SITE(112454))); }), Value(40.0)), 1); })) {
return null;
}
Value y02_75051 = ({ const Value t177395[] = {Value(0.0), z_75037}; call(PY_75019, undefined, t177395, uint32_t(2)); }); double Y_75052 = ({ double t177398 = (({ double t177396 = (num(b_75050) * HH2_75045); (t177396 - (num(get(self, NM(1796), SITE(112455))) * num(k_75040))); }) - num(sy_75042)); f12148(t177398, ((({ double t177397 = (num(y02_75051) - num(get(box11_75015, NM(8), SITE(112456)))); (t177397 - num(get(box11_75015, NM(140), SITE(112457)))); }) / m3_75043) - 1.0), HH2_75045); });
if (less(Value(Y_75052), ({ Value t177399 = get(here3_75020, NM(42), SITE(112458)); add(t177399, Value((num(g_75023) * (X_75049 - num(own9_75022))))); }), 0)) {
return null;
}
(void)({ const Value t177401 = ({ const Value t177400[] = {Value(Y_75052), z_75037}; call(PY_75019, undefined, t177400, uint32_t(2)); }); set(o_75028, NM(8), t177401, SITE(112459)); t177401; });
return (({ Value t177402 = get(o_75028, NM(8), SITE(112460)); less(t177402, Value((num(get(box11_75015, NM(8), SITE(112461))) - 20.0)), 0); }) ? null : o_75028);
}
// function 78683
Value w12313(const Call& c) { Globals& G = *now_; (void)c;     Value p3_75861 = c[0]; 
for (Walk t179168(listed({Value((-0.8)), Value(0.8)})); t179168.next();) { Value a2_75862 = t179168.now();
(void)({ const Value t179169 = p3_75861; ({ const Value t179170[] = {listed({listed({a2_75862, Value(0.0)}), listed({a2_75862, Value(0.9)})}), TX(1840), Value(0.04)}; invoke(t179169, NM(117), SITE(113539), t179170, uint32_t(3)); }); });
}
(void)({ const Value t179171 = p3_75861; ({ const Value t179172[] = {Value((-1.0)), Value(0.62), Value(2.0), Value(0.5), TX(1913), G.INK5_2470, Value(0.02)}; invoke(t179171, NM(61), SITE(113540), t179172, uint32_t(7)); }); });
(void)({ const Value t179173 = p3_75861; ({ const Value t179174[] = {TX(12319), Value(0.0), Value(0.7), Value(0.36), TX(12320)}; invoke(t179173, NM(174), SITE(113541), t179174, uint32_t(5)); }); });
return undefined;
}
// old 80936
Value w12444(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_76497 = c[0]; 
Value a2_76498 = get(e_76497, NM(2700), SITE(114252)); Value b_76499 = get(self, NM(2700), SITE(114253));
{ double i_76500 = 0.0;
for (; ({ double t180341 = i_76500; less(Value(t180341), lengthOf(b_76499, SITE(114254)), 0); }); (i_76500 = (i_76500 + 1.0))) {
if (((({ Value t180342 = element(a2_76498, i_76500); (num(t180342) - num(element(b_76499, i_76500))); }) > 1.2) || (({ Value t180343 = element(b_76499, i_76500); (num(t180343) - num(element(a2_76498, i_76500))); }) > 1.2))) {
return Value(true);
}
} }
return Value((std::fabs((({ Value t180344 = get(e_76497, NM(302), SITE(114255)); (num(t180344) / num(get(e_76497, NM(3248), SITE(114256)))); }) - 1.0)) > 0.012));
}
// seen4 81521
bool f12476(Value q2_76758, Value tall3_76759, Value tan_76754) { 
double top3_76760 = (-9.0);
{ double p_76761 = 50.0;
for (; ({ double t180958 = p_76761; (t180958 < (num(q2_76758) - 1.0)); }); (void)(p_76761 = (p_76761 * 1.05))) {
(void)(top3_76760 = ({ double t180960 = top3_76760; Jmax(t180960, num(({ const Value t180959[] = {Value(p_76761)}; call(tan_76754, undefined, t180959, uint32_t(1)); }))); }));
} }
return ({ Value t180963 = ({ const Value t180961[] = {q2_76758}; call(tan_76754, undefined, t180961, uint32_t(1)); }); less(t180963, Value(({ double t180962 = top3_76760; (t180962 - ((0.06 * num(tall3_76759)) / num(q2_76758))); })), 3); });
}
// alike 81737
Value w12503(const Call& c) { Globals& G = *now_; (void)c;     Value l_76926 = c[0]; 
for (Walk t181184(({ const Value t181185 = l_76926; truthy(t181185) ? t181185 : Value(array()); })); t181184.next();) { Value s2_76927 = t181184.now();
for (Walk t181186(listed({s2_76927, get(s2_76927, NM(58), SITE(114802)), get(s2_76927, NM(1542), SITE(114803)), get(s2_76927, NM(57), SITE(114804)), get(s2_76927, NM(1969), SITE(114805))})); t181186.next();) { Value q2_76928 = t181186.now();
{
for (Walk t181187(({ const Value t181191 = ({ Value t181189; t181189 = ({ const Value t181190 = q2_76928; if (t181190.none()) goto L181188; get(t181190, NM(51), SITE(114806)); }); L181188: t181189; }); truthy(t181191) ? t181191 : Value(array()); })); t181187.next();) { Value p_76929 = t181187.now();
if (less(({ const Value t181192[] = {p_76929}; call(G.turning_2656, undefined, t181192, uint32_t(1)); }), Value(0.0), 1)) {
(void)({ const Value t181193 = p_76929; invoke(t181193, NM(59), SITE(114807), nullptr, uint32_t(0)); });
}
}
if (truthy(({ Value t181195; t181195 = ({ const Value t181196 = q2_76928; if (t181196.none()) goto L181194; get(t181196, NM(51), SITE(114808)); }); L181194: t181195; }))) {
{
Value all6_76930 = ({ const Value t181197[] = {({ Arr* t181198 = array(3); spread(t181198, get(q2_76928, NM(51), SITE(114809))); spread(t181198, ({ const Value t181199 = get(q2_76928, NM(53), SITE(114810)); truthy(t181199) ? t181199 : Value(array()); })); spread(t181198, (truthy(get(q2_76928, NM(52), SITE(114812))) ? listed({get(q2_76928, NM(52), SITE(114811))}) : Value(array()))); Value{t181198}; })}; construct(global(NM(306), SITE(114813)), t181197, uint32_t(1)); });
double lo_76931 = 9.0; double hi_76932 = (-9.0);
for (Walk t181200(all6_76930); t181200.next();) { Value p_76933 = t181200.now();
for (Walk t181201(p_76933); t181201.next();) { const Value t181202 = listOf(t181201.now()); Value y_76934 = element(t181202, 1.0);
{
(void)(lo_76931 = Jmin(lo_76931, num(y_76934)));
(void)(hi_76932 = Jmax(hi_76932, num(y_76934)));
}
}
}
if ((lo_76931 > 0.08)) {
for (Walk t181203(({ const Value t181204[] = {({ const Value t181206 = ({ Arr* t181205 = array(1); spread(t181205, all6_76930); Value{t181205}; }); invoke(t181206, NM(212), SITE(114814), nullptr, uint32_t(0)); })}; construct(global(NM(306), SITE(114815)), t181204, uint32_t(1)); })); t181203.next();) { Value o_76935 = t181203.now();
(void)({ const double t181211 = ({ double t181210 = ({ double t181209 = ({ Value t181207 = element(o_76935, 1.0); (num(t181207) - lo_76931); }); (t181209 / ({ double t181208 = hi_76932; (t181208 - lo_76931); })); }); (t181210 * hi_76932); }); put(o_76935, Value(1.0), Value(t181211)); t181211; });
}
}
}
}
}
}
}
return l_76926;
}
// function 87248
Value w12566(const Call& c) { Globals& G = *now_; (void)c;   const Value d_77348 = c.fn->held_()[0]; const Value i_77333 = c.fn->held_()[1]; const double deep4_77353 = num(c.fn->held_()[2]); const double h4_77342 = num(c.fn->held_()[3]);  const Value t182374 = listOf(c[0]); Value x_77365 = element(t182374, 0.0); Value y_77366 = element(t182374, 1.0); Value e_77367 = c[1]; 
return listed({add(x_77365, Value(({ double t182376 = (num(d_77348) * 4.0); (t182376 * (num(({ const Value t182375[] = {get(i_77333, NM(492), SITE(115471)), e_77367, add(d_77348, Value(11.0))}; call(G.hash_268, undefined, t182375, uint32_t(3)); })) - 0.5)); }))), Value(Jmax((num(y_77366) - ((deep4_77353 * (0.25 + (0.9 * num(({ const Value t182377[] = {get(i_77333, NM(492), SITE(115472)), e_77367, add(d_77348, Value(12.0))}; call(G.hash_268, undefined, t182377, uint32_t(3)); }))))) * (0.3 + ((0.7 * Jmax(0.0, num(y_77366))) / h4_77342)))), Jmin(num(y_77366), (-20.0))))});
}
// liftstation 87461
Value w12578(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77486 = c[0]; Value i_77487 = c[1]; Value T6_77488 = c[2]; 
double dir_77489 = (less(({ const Value t182696 = T6_77488; ({ const Value t182697[] = {Value(1.0)}; invoke(t182696, NM(61), SITE(115653), t182697, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_77490 = f477(K2_77486, T6_77488, made(SHAPE(1561), {Value(1.0), Value(dir_77489)})); const Value t182698 = K2_77486; needObject(t182698); Value c2_77491 = get(t182698, NM(186), SITE(115654)); Value css12_77492 = get(t182698, NM(555), SITE(115655));
Value s0_77493 = ({ Value t182703 = get(i_77487, NM(103), SITE(115656)); add(t182703, Value(({ double t182702 = ({ Value t182701 = get(T6_77488, NM(477), SITE(115657)); (num(t182701) - num(({ const Value t182699 = K2_77486; ({ const Value t182700[] = {get(i_77487, NM(103), SITE(115658)), get(i_77487, NM(493), SITE(115659))}; invoke(t182699, NM(592), SITE(115660), t182700, uint32_t(2)); }); }))); }); (t182702 / num(get(T6_77488, NM(302), SITE(115661)))); }))); }); double z1_77494 = Jmax(1200.0, (num(get(i_77487, NM(493), SITE(115662))) * 5.0)); double N8_77496 = 8.0; Value M7_77497 = ({ const Value t182704 = global(NM(122), SITE(115663)); ({ const Value t182705[] = {made(SHAPE(6), {Value((N8_77496 + 1.0))}), Value(function(w12580, "", 2, {Value(N8_77496), i_77487, Value(z1_77494), K2_77486, s0_77493, Value(dir_77489)}, 2))}; invoke(t182704, NM(123), SITE(115664), t182705, uint32_t(2)); }); });
double top3_77498 = 1000000000.0;
for (Walk t182706(M7_77497); t182706.next();) { Value q2_77507 = t182706.now();
{
(void)(top3_77498 = ({ double t182707 = top3_77498; Jmin(t182707, num(get(q2_77507, NM(8), SITE(115665)))); }));
(void)({ const double t182708 = top3_77498; set(q2_77507, NM(191), Value(t182708), SITE(115666)); t182708; });
(void)({ const double t182709 = (equal(q2_77507, element(M7_77497, 0.0)) ? 9.8 : 13.0); set(q2_77507, NM(140), Value(t182709), SITE(115667)); t182709; });
(void)({ const double t182710 = (equal(q2_77507, element(M7_77497, 0.0)) ? 1.4 : 2.6); set(q2_77507, NM(4), Value(t182710), SITE(115668)); t182710; });
}
}

{
Value q2_77515 = element(M7_77497, N8_77496); double w_77516 = (9.0 * num(get(q2_77515, NM(302), SITE(115669)))); double h4_77517 = (5.0 * num(get(q2_77515, NM(302), SITE(115670))));
(void)({ const Value t182713 = ({ const Value t182711 = T6_77488; ({ const Value t182712[] = {listed({Value(176.0), Value(168.0), Value(154.0)})}; invoke(t182711, NM(559), SITE(115671), t182712, uint32_t(1)); }); }); set(c2_77491, NM(27), t182713, SITE(115672)); t182713; });
(void)({ const Value t182714 = c2_77491; ({ const Value t182715[] = {Value((num(get(q2_77515, NM(7), SITE(115673))) - w_77516)), Value((num(get(q2_77515, NM(191), SITE(115674))) - h4_77517)), Value((2.0 * w_77516)), Value(h4_77517)}; invoke(t182714, NM(46), SITE(115675), t182715, uint32_t(4)); }); });
(void)({ const Value t182718 = ({ const Value t182716 = T6_77488; ({ const Value t182717[] = {listed({Value(120.0), Value(84.0), Value(70.0)})}; invoke(t182716, NM(559), SITE(115676), t182717, uint32_t(1)); }); }); set(c2_77491, NM(27), t182718, SITE(115677)); t182718; });
(void)({ const Value t182719 = c2_77491; ({ const Value t182720[] = {Value((num(get(q2_77515, NM(7), SITE(115678))) - (w_77516 * 1.1))), Value((num(get(q2_77515, NM(191), SITE(115679))) - (h4_77517 * 1.5))), Value((2.2 * w_77516)), Value((h4_77517 * 0.55))}; invoke(t182719, NM(46), SITE(115680), t182720, uint32_t(4)); }); });
}
{ double e_77518 = (N8_77496 - 1.0);
for (; (e_77518 >= 0.0); (e_77518 = (e_77518 - 1.0))) {
{
Value q2_77519 = element(M7_77497, (e_77518 + 1.0));
if (((e_77518 + 1.0) < N8_77496)) {
{
(void)({ const Value t182722 = f12581(q2_77519, css12_77492, K2_77486); set(c2_77491, NM(289), t182722, SITE(115681)); t182722; });
(void)({ const double t182723 = Jmax(0.8, (0.55 * num(get(q2_77519, NM(302), SITE(115682))))); set(c2_77491, NM(290), Value(t182723), SITE(115683)); t182723; });
(void)({ const Value t182724 = c2_77491; invoke(t182724, NM(119), SITE(115684), nullptr, uint32_t(0)); });
(void)({ const Value t182725 = c2_77491; ({ const Value t182726[] = {get(q2_77519, NM(7), SITE(115685)), get(q2_77519, NM(191), SITE(115686))}; invoke(t182725, NM(326), SITE(115687), t182726, uint32_t(2)); }); });
(void)({ const Value t182727 = c2_77491; ({ const Value t182728[] = {get(q2_77519, NM(7), SITE(115688)), Value(({ Value t182730 = get(q2_77519, NM(8), SITE(115689)); (num(t182730) - ({ Value t182729 = get(q2_77519, NM(140), SITE(115690)); (num(t182729) * num(get(q2_77519, NM(302), SITE(115691)))); })); }))}; invoke(t182727, NM(276), SITE(115692), t182728, uint32_t(2)); }); });
(void)({ const Value t182731 = c2_77491; ({ const Value t182732[] = {Value(({ Value t182734 = get(q2_77519, NM(7), SITE(115693)); (num(t182734) - ({ Value t182733 = get(q2_77519, NM(4), SITE(115694)); (num(t182733) * num(get(q2_77519, NM(302), SITE(115695)))); })); })), Value(({ Value t182736 = get(q2_77519, NM(8), SITE(115696)); (num(t182736) - ({ Value t182735 = get(q2_77519, NM(140), SITE(115697)); (num(t182735) * num(get(q2_77519, NM(302), SITE(115698)))); })); }))}; invoke(t182731, NM(326), SITE(115699), t182732, uint32_t(2)); }); });
(void)({ const Value t182737 = c2_77491; ({ const Value t182738[] = {({ Value t182740 = get(q2_77519, NM(7), SITE(115700)); add(t182740, Value(({ Value t182739 = get(q2_77519, NM(4), SITE(115701)); (num(t182739) * num(get(q2_77519, NM(302), SITE(115702)))); }))); }), Value(({ Value t182742 = get(q2_77519, NM(8), SITE(115703)); (num(t182742) - ({ Value t182741 = get(q2_77519, NM(140), SITE(115704)); (num(t182741) * num(get(q2_77519, NM(302), SITE(115705)))); })); }))}; invoke(t182737, NM(276), SITE(115706), t182738, uint32_t(2)); }); });
(void)({ const Value t182743 = c2_77491; invoke(t182743, NM(291), SITE(115707), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t182744 = f12581(element(M7_77497, e_77518), css12_77492, K2_77486); set(c2_77491, NM(289), t182744, SITE(115708)); t182744; });
(void)({ const double t182745 = Jmax(0.6, (0.1 * num(get(element(M7_77497, e_77518), NM(302), SITE(115709))))); set(c2_77491, NM(290), Value(t182745), SITE(115710)); t182745; });
(void)({ const Value t182746 = c2_77491; invoke(t182746, NM(119), SITE(115711), nullptr, uint32_t(0)); });
for (Walk t182747(listed({Value((-1.0)), Value(1.0)})); t182747.next();) { Value o_77520 = t182747.now();
{ double g_77521 = 0.0;
for (; (g_77521 <= 8.0); (g_77521 = (g_77521 + 1.0))) {
(void)({ const Value t182749 = c2_77491; const Value t182750 = element(t182749, (truthy(g_77521) ? TX(257) : TX(258))); ({ Arr* t182751 = array(1); spread(t182751, ({ double t182752 = e_77518; f12582(t182752, (g_77521 / 8.0), o_77520, M7_77497); })); const Value t182751r = call(t182750, t182749, t182751->a, uint32_t(t182751->n)); keep(t182751); t182751r; }); });
} }
}
(void)({ const Value t182753 = c2_77491; invoke(t182753, NM(291), SITE(115712), nullptr, uint32_t(0)); });
if ((less(get(K2_77486, NM(488), SITE(115713)), Value(8.0), 1) && less(get(K2_77486, NM(488), SITE(115714)), Value(22.0), 0))) {
for (Walk t182754(listed({Value((-1.0)), Value(1.0)})); t182754.next();) { Value o_77522 = t182754.now();
{ double j_77523 = 1.0;
for (; (j_77523 >= 0.0); (j_77523 = (j_77523 - 1.0))) {
{
double v_77524 = Jmod((Jmod(({ double t182756 = ((num(o_77522) * num(get(K2_77486, NM(502), SITE(115715)))) / 14.0); (t182756 + (j_77523 / 2.0)); }), 1.0) + 1.0), 1.0); const Value t182757 = listOf(f12582(e_77518, v_77524, o_77522, M7_77497)); Value x_77525 = element(t182757, 0.0); Value y_77526 = element(t182757, 1.0); Value m3_77527 = ({ const Value t182758[] = {get(element(M7_77497, e_77518), NM(302), SITE(115716)), get(element(M7_77497, (e_77518 + 1.0)), NM(302), SITE(115717)), Value(v_77524)}; call(G.mix3_265, undefined, t182758, uint32_t(3)); });
if (less(m3_77527, Value(0.12), 0)) {
continue;
}
(void)({ const Value t182759 = get(P15_77490, NM(190), SITE(115718)); set(c2_77491, NM(289), t182759, SITE(115719)); t182759; });
(void)({ const double t182760 = Jmax(0.6, (0.1 * num(m3_77527))); set(c2_77491, NM(290), Value(t182760), SITE(115720)); t182760; });
(void)({ const Value t182761 = c2_77491; invoke(t182761, NM(119), SITE(115721), nullptr, uint32_t(0)); });
(void)({ const Value t182762 = c2_77491; ({ const Value t182763[] = {x_77525, y_77526}; invoke(t182762, NM(326), SITE(115722), t182763, uint32_t(2)); }); });
(void)({ const Value t182764 = c2_77491; ({ const Value t182765[] = {x_77525, add(y_77526, Value((1.5 * num(m3_77527))))}; invoke(t182764, NM(276), SITE(115723), t182765, uint32_t(2)); }); });
(void)({ const Value t182766 = c2_77491; invoke(t182766, NM(291), SITE(115724), nullptr, uint32_t(0)); });
(void)({ const Value t182769 = ({ const Value t182767 = T6_77488; ({ const Value t182768[] = {listed({Value(186.0), Value(54.0), Value(46.0)})}; invoke(t182767, NM(559), SITE(115725), t182768, uint32_t(1)); }); }); set(c2_77491, NM(27), t182769, SITE(115726)); t182769; });
(void)({ const Value t182770 = c2_77491; ({ const Value t182771[] = {Value((num(x_77525) - (1.1 * num(m3_77527)))), add(y_77526, Value((1.5 * num(m3_77527)))), Value((2.2 * num(m3_77527))), Value((2.3 * num(m3_77527)))}; invoke(t182770, NM(46), SITE(115727), t182771, uint32_t(4)); }); });
(void)({ const Value t182779 = ({ const Value t182772[] = {({ const Value t182773 = K2_77486; ({ const Value t182774[] = {({ const Value t182775 = get(K2_77486, NM(207), SITE(115728)); ({ const Value t182776[] = {listed({Value(84.0), Value(98.0), Value(108.0)})}; invoke(t182775, NM(193), SITE(115729), t182776, uint32_t(1)); }); }), G.WARM4_1157, Value((0.8 * num(({ const Value t182777 = get(K2_77486, NM(207), SITE(115730)); ({ const Value t182778[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t182777, NM(220), SITE(115731), t182778, uint32_t(4)); }); }))))}; invoke(t182773, NM(556), SITE(115732), t182774, uint32_t(3)); }); })}; call(css12_77492, undefined, t182772, uint32_t(1)); }); set(c2_77491, NM(27), t182779, SITE(115733)); t182779; });
(void)({ const Value t182780 = c2_77491; ({ const Value t182781[] = {Value((num(x_77525) - (0.9 * num(m3_77527)))), add(y_77526, Value((1.8 * num(m3_77527)))), Value((1.8 * num(m3_77527))), Value((0.9 * num(m3_77527)))}; invoke(t182780, NM(46), SITE(115734), t182781, uint32_t(4)); }); });
if (less(m3_77527, Value(1.2), 1)) {
{
(void)({ const Value t182782 = get(T6_77488, NM(49), SITE(115735)); set(c2_77491, NM(289), t182782, SITE(115736)); t182782; });
(void)({ const double t182783 = 0.7; set(c2_77491, NM(290), Value(t182783), SITE(115737)); t182783; });
(void)({ const Value t182784 = c2_77491; ({ const Value t182785[] = {Value((num(x_77525) - (1.1 * num(m3_77527)))), add(y_77526, Value((1.5 * num(m3_77527)))), Value((2.2 * num(m3_77527))), Value((2.3 * num(m3_77527)))}; invoke(t182784, NM(637), SITE(115738), t182785, uint32_t(4)); }); });
}
}
}
} }
}
}
}
} }
(void)({ const Value t182786 = P15_77490; ({ const Value t182787[] = {listed({listed({Value((-16.0)), Value((-0.4))}), listed({Value((-16.0)), Value(9.0)}), listed({Value(8.0), Value(13.0)}), listed({Value(16.0), Value(12.0)}), listed({Value(16.0), Value((-0.4))})}), listed({Value(196.0), Value(198.0), Value(196.0)})}; invoke(t182786, NM(562), SITE(115739), t182787, uint32_t(2)); }); });
(void)({ const Value t182788 = P15_77490; ({ const Value t182789[] = {listed({listed({Value(8.0), Value(13.0)}), listed({Value(16.0), Value(12.0)}), listed({Value(16.0), Value(4.0)}), listed({Value(8.0), Value(4.4)})}), ({ const Value t182790 = K2_77486; ({ const Value t182791[] = {({ const Value t182792 = K2_77486; ({ const Value t182793[] = {({ const Value t182794 = get(K2_77486, NM(207), SITE(115740)); ({ const Value t182795[] = {listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t182794, NM(193), SITE(115741), t182795, uint32_t(1)); }); }), G.WARM4_1157, Value((0.5 * num(({ const Value t182796 = get(K2_77486, NM(207), SITE(115742)); ({ const Value t182797[] = {Value(0.4), Value(1.0), Value((-2.0)), Value(0.6)}; invoke(t182796, NM(220), SITE(115743), t182797, uint32_t(4)); }); }))))}; invoke(t182792, NM(556), SITE(115744), t182793, uint32_t(3)); }); })}; invoke(t182790, NM(555), SITE(115745), t182791, uint32_t(1)); }); })}; invoke(t182788, NM(562), SITE(115746), t182789, uint32_t(2)); }); });
(void)({ const Value t182798 = P15_77490; ({ const Value t182799[] = {Value((-14.0)), Value(1.0), Value(5.0), Value(1.0), Value(4.4), Value(0.0), Value(3.4), Value(5.0), get(i_77487, NM(492), SITE(115747)), made(SHAPE(510), {Value(1.0), Value(0.9)})}; invoke(t182798, NM(569), SITE(115748), t182799, uint32_t(10)); }); });
(void)({ const Value t182800 = P15_77490; ({ const Value t182801[] = {TX(12333), Value((-5.0)), Value(8.0), Value(1.6), listed({Value(180.0), Value(50.0), Value(44.0)})}; invoke(t182800, NM(39), SITE(115749), t182801, uint32_t(5)); }); });
return undefined;
}
// r 87643
Value w12596(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_77603 = c.fn->held_()[0];  Value n3_77604 = c[0]; 
return ({ const Value t183029[] = {seed2_77603, n3_77604}; call(G.hash_268, undefined, t183029, uint32_t(2)); });
}
// ropeOf 87675
Value w12609(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77647 = c[0]; Value i_77648 = c[1]; 
double dir_77649 = (truthy(double(i32(num(get(i_77648, NM(492), SITE(115944)))) & i32(1.0))) ? 1.0 : (-1.0)); Value X_77650 = Value(function(w12610, "X", 1, {i_77648, Value(dir_77649)}, 2)); Value l_77651 = ({ Arr* t183067 = array(3); t183067->push(listed({Value(4.0), add(({ const Value t183068 = get(K2_77647, NM(500), SITE(115945)); ({ const Value t183069[] = {f12610(Value(4.0), i_77648, dir_77649)}; invoke(t183068, NM(42), SITE(115946), t183069, uint32_t(1)); }); }), Value(15.5))})); spread(t183067, ({ const Value t183070 = G.TOWERS_2727; ({ const Value t183071[] = {Value(function(w12611, "", 1, {K2_77647, X_77650, i_77648, Value(dir_77649)}, 2))}; invoke(t183070, NM(16), SITE(115947), t183071, uint32_t(1)); }); })); t183067->push(listed({Value(940.0), add(({ const Value t183072 = get(K2_77647, NM(104), SITE(115948)); ({ const Value t183073[] = {f12610(Value(940.0), i_77648, dir_77649), Value(940.0)}; invoke(t183072, NM(81), SITE(115949), t183073, uint32_t(2)); }); }), Value(9.0))})); Value{t183067}; });
return made(SHAPE(1892), {X_77650, Value(dir_77649), l_77651, Value(function(w12612, "y", 1, {l_77651}, 0))});
}
// function 89598
Value w12816(const Call& c) { (void)c;   const Value K2_78512 = c.fn->held_()[0];  Value q2_78513 = c[0]; 
return ({ const Value t184989 = K2_78512; ({ const Value t184990[] = {({ const Value t184991 = K2_78512; ({ const Value t184992[] = {({ const Value t184993 = get(K2_78512, NM(207), SITE(117123)); ({ const Value t184994[] = {q2_78513}; invoke(t184993, NM(193), SITE(117124), t184994, uint32_t(1)); }); }), get(get(K2_78512, NM(207), SITE(117125)), NM(104), SITE(117126)), Value(0.14)}; invoke(t184991, NM(556), SITE(117127), t184992, uint32_t(3)); }); })}; invoke(t184989, NM(555), SITE(117128), t184990, uint32_t(1)); }); });
}
// tube5 89662
Value w12827(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78563 = c[0]; Value P15_78564 = c[1]; Value l_78565 = c[2]; Value col_78566 = c[3]; Value t185069 = c[4]; if (t185069.undef()) t185069 = Value(1.3); Value w_78567 = t185069; Value t185070 = c[5]; if (t185070.undef()) t185070 = Value(1.0); Value on14_78568 = t185070; 
for (Walk t185071(l_78565); t185071.next();) { Value q2_78571 = t185071.now();
(void)({ const Value t185072[] = {get(K2_78563, NM(186), SITE(117176)), ({ const Value t185073 = q2_78571; ({ const Value t185074[] = {Value(function(w12828, "", 1, {P15_78564}, 2))}; invoke(t185073, NM(16), SITE(117177), t185074, uint32_t(1)); }); })}; call(G.strung_1151, undefined, t185072, uint32_t(2)); });
}
double n3_78569 = (num(get(get(K2_78563, NM(207), SITE(117178)), NM(65), SITE(117179))) * num(on14_78568)); Value b_78570 = ({ const Value t185075[] = {Value(n3_78569), Value(0.02), Value(0.4)}; call(G.ease_267, undefined, t185075, uint32_t(3)); });
if ((n3_78569 > 0.02)) {
(void)({ const Value t185076 = P15_78564; ({ const Value t185077[] = {l_78565, ({ const Value t185078 = K2_78563; ({ const Value t185079[] = {col_78566, Value((0.26 * n3_78569))}; invoke(t185078, NM(555), SITE(117180), t185079, uint32_t(2)); }); }), Value((num(w_78567) * 3.4))}; invoke(t185076, NM(210), SITE(117181), t185077, uint32_t(3)); }); });
}
(void)({ const Value t185080 = P15_78564; ({ const Value t185081[] = {l_78565, ({ const Value t185082 = K2_78563; ({ const Value t185083[] = {({ const Value t185084 = K2_78563; ({ const Value t185085[] = {({ const Value t185086 = K2_78563; ({ const Value t185087[] = {({ const Value t185088 = get(K2_78563, NM(207), SITE(117182)); ({ const Value t185089[] = {col_78566}; invoke(t185088, NM(193), SITE(117183), t185089, uint32_t(1)); }); }), get(get(K2_78563, NM(207), SITE(117184)), NM(104), SITE(117185)), Value(0.28)}; invoke(t185086, NM(556), SITE(117186), t185087, uint32_t(3)); }); }), ({ const Value t185090 = K2_78563; ({ const Value t185091[] = {col_78566, G.WHITE11_2818, Value(0.35)}; invoke(t185090, NM(556), SITE(117187), t185091, uint32_t(3)); }); }), b_78570}; invoke(t185084, NM(556), SITE(117188), t185085, uint32_t(3)); }); }), Value((1.0 - ((num(b_78570) * 0.65) * (1.0 - n3_78569))))}; invoke(t185082, NM(555), SITE(117189), t185083, uint32_t(2)); }); }), w_78567}; invoke(t185080, NM(210), SITE(117190), t185081, uint32_t(3)); }); });
return undefined;
}
// function 90666
Value w12896(const Call& c) { (void)c;   const Value K2_78974 = c.fn->held_()[0]; const Value i_78975 = c.fn->held_()[1];  Value X_78996 = c[0]; 
return ({ const Value t186293 = get(K2_78974, NM(104), SITE(117835)); ({ const Value t186294[] = {X_78996, Value((num(get(i_78975, NM(493), SITE(117836))) - 9.0))}; invoke(t186293, NM(81), SITE(117837), t186294, uint32_t(2)); }); });
}
// dogs 90977
Value w12943(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79237 = c[0]; Value q2_79238 = c[1]; Value T6_79239 = c[2]; 
Value P15_79240 = ({ const Value t187034[] = {K2_79237, q2_79238, T6_79239}; call(G.straight2_2864, undefined, t187034, uint32_t(3)); });
Value lies3_79241 = (less(({ const Value t187038 = T6_79239; ({ const Value t187039[] = {Value(1.0)}; invoke(t187038, NM(61), SITE(118383), t187039, uint32_t(1)); }); }), Value(0.55), 0) ? Value(1.0) : ({ const Value t187035[] = {K2_79237, ({ const Value t187036 = T6_79239; ({ const Value t187037[] = {Value(5.0)}; invoke(t187036, NM(61), SITE(118382), t187037, uint32_t(1)); }); }), Value((-1.0)), Value((-6.0))}; call(G.night__2859, undefined, t187035, uint32_t(4)); }));
(void)({ const Value t187040[] = {K2_79237, lies3_79241, Value(function(w12944, "", 0, {K2_79237, P15_79240, q2_79238, T6_79239}, 2))}; call(G.shown_2860, undefined, t187040, uint32_t(3)); });
if (less(lies3_79241, Value(0.985), 0)) {
{
double u_79242 = Jmod(num(({ double t187043 = (num(get(K2_79237, NM(502), SITE(118384))) / 30.0); add(Value(t187043), ({ const Value t187041 = T6_79239; ({ const Value t187042[] = {Value(3.0)}; invoke(t187041, NM(61), SITE(118385), t187042, uint32_t(1)); }); })); })), 2.0); double go4_79243 = (((u_79242 < 1.0) ? u_79242 : (2.0 - u_79242)) * 34.0); double dir_79244 = ((u_79242 < 1.0) ? 1.0 : (-1.0));
(void)({ const Value t187044[] = {K2_79237, Value((1.0 - num(lies3_79241))), Value(function(w12945, "", 0, {K2_79237, q2_79238, Value(go4_79243), Value(dir_79244)}, 2))}; call(G.shown_2860, undefined, t187044, uint32_t(3)); });
}
}
return undefined;
}
// function 91123
Value w12961(const Call& c) { (void)c;     const Value t187421 = listOf(c[0]); Value a2_79358 = element(t187421, 0.0); Value b_79359 = element(t187421, 1.0); 
return listed({add(a2_79358, Value((num(b_79359) * 0.2))), b_79359});
}
// flat5 91456
Value w12992(const Call& c) { (void)c;     Value r4_79498 = c[0]; Value rough_79499 = c[1]; 
return Value(function(w12993, "", 5, {rough_79499, r4_79498}, 2));
}
// jeffrey 91548
Value w13017(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t187853[] = {Value(6.0), G.jeffrey_2899}; call(G.set5_2894, undefined, t187853, uint32_t(2)); });
}
// function 94234
Value w13199(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_80456 = c.fn->held_()[0]; const Value T6_80458 = c.fn->held_()[1]; const Value i_80457 = c.fn->held_()[2];   
Value P15_80459 = ({ const Value t189815[] = {K2_80456, T6_80458}; call(G.kit3_2978, undefined, t189815, uint32_t(2)); }); Value log_80460 = listed({Value(126.0), Value(86.0), Value(58.0)});
(void)({ const Value t189816 = P15_80459; ({ const Value t189817[] = {Value((-24.0)), Value((-1.0)), Value(22.0), Value(7.0), Value(4.6), log_80460, listed({Value(96.0), Value(108.0), Value(96.0)}), Value(0.0), Value(1.0)}; invoke(t189816, NM(282), SITE(120040), t189817, uint32_t(9)); }); });
(void)({ const Value t189818 = P15_80459; ({ const Value t189819[] = {Value((-4.0)), Value((-1.0)), Value(16.0), Value(8.4), Value(6.0), log_80460, listed({Value(96.0), Value(108.0), Value(96.0)}), Value(1.2)}; invoke(t189818, NM(568), SITE(120041), t189819, uint32_t(8)); }); });
(void)({ const Value t189820 = P15_80459; ({ const Value t189821[] = {listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(9.0)}), listed({Value(4.0), Value(11.4)}), listed({Value(6.0), Value(9.0)}), listed({Value(6.0), Value(0.0)})}), ({ const Value t189822 = K2_80456; ({ const Value t189823[] = {({ const Value t189824 = K2_80456; ({ const Value t189825[] = {({ const Value t189826 = get(K2_80456, NM(207), SITE(120042)); ({ const Value t189827[] = {listed({Value(84.0), Value(100.0), Value(106.0)})}; invoke(t189826, NM(193), SITE(120043), t189827, uint32_t(1)); }); }), G.WARM4_1157, Value((0.85 * num(({ const Value t189828 = get(K2_80456, NM(207), SITE(120044)); ({ const Value t189829[] = {Value(0.3), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t189828, NM(220), SITE(120045), t189829, uint32_t(4)); }); }))))}; invoke(t189824, NM(556), SITE(120046), t189825, uint32_t(3)); }); })}; invoke(t189822, NM(555), SITE(120047), t189823, uint32_t(1)); }); })}; invoke(t189820, NM(562), SITE(120048), t189821, uint32_t(2)); }); });
(void)({ const Value t189830 = P15_80459; ({ const Value t189831[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(11.0)})}), listed({listed({Value(2.0), Value(4.0)}), listed({Value(6.0), Value(4.0)})}), listed({listed({Value(2.0), Value(7.4)}), listed({Value(6.0), Value(7.4)})})}), log_80460, Value(1.4)}; invoke(t189830, NM(210), SITE(120049), t189831, uint32_t(3)); }); });
(void)({ const Value t189832 = P15_80459; ({ const Value t189833[] = {Value(8.4), Value((-1.0)), Value(2.4), Value(17.0), listed({Value(148.0), Value(142.0), Value(134.0)})}; invoke(t189832, NM(476), SITE(120050), t189833, uint32_t(5)); }); });
(void)({ const Value t189834 = P15_80459; ({ const Value t189835[] = {Value((-22.0)), Value(1.0), Value(5.0), Value(2.0), Value(3.8), Value(3.2), Value(1.7), Value(1.6), get(i_80457, NM(492), SITE(120051))}; invoke(t189834, NM(569), SITE(120052), t189835, uint32_t(9)); }); });
(void)({ const Value t189836 = P15_80459; ({ const Value t189837[] = {Value(9.6), Value(16.4), Value(0.5), Value(2.2), Value(12.0), Value(0.4), Value(11.0)}; invoke(t189836, NM(573), SITE(120053), t189837, uint32_t(7)); }); });
(void)({ const Value t189838 = P15_80459; ({ const Value t189839[] = {listed({listed({listed({Value(2.6), Value(9.9)}), listed({Value(1.4), Value(11.4)})}), listed({listed({Value(2.0), Value(10.6)}), listed({Value(1.2), Value(10.7)})}), listed({listed({Value(5.4), Value(9.9)}), listed({Value(6.6), Value(11.4)})}), listed({listed({Value(6.0), Value(10.6)}), listed({Value(6.8), Value(10.7)})})}), listed({Value(226.0), Value(214.0), Value(190.0)}), Value(1.2)}; invoke(t189838, NM(210), SITE(120054), t189839, uint32_t(3)); }); });
for (Walk t189840(listed({listed({Value((-32.0)), Value(15.0)}), listed({Value((-28.0)), Value(12.0)}), listed({Value(16.0), Value(16.0)}), listed({Value(21.0), Value(13.0)}), listed({Value(25.0), Value(10.0)})})); t189840.next();) { const Value t189841 = listOf(t189840.now()); Value a2_80461 = element(t189841, 0.0); Value h4_80462 = element(t189841, 1.0);
(void)({ const Value t189842 = P15_80459; ({ const Value t189843[] = {a2_80461, Value((-1.0)), h4_80462, TX(537), Value(double(i32(num(a2_80461)) & i32(7.0)))}; invoke(t189842, NM(574), SITE(120055), t189843, uint32_t(5)); }); });
}
return undefined;
}
// controltower 94475
Value w13218(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80598 = c[0]; Value i_80599 = c[1]; Value T6_80600 = c[2]; 
(void)({ const Value t190224[] = {K2_80598, i_80599, Value(function(w13219, "", 0, {K2_80598, T6_80600, i_80599}, 2))}; call(G.rooted_2987, undefined, t190224, uint32_t(3)); });
(void)({ const Value t190225[] = {K2_80598, i_80599, Value(Jmax(53.0, (num(get(i_80599, NM(493), SITE(120281))) - 5.0))), listed({listed({Value((-22.0)), TX(1735), TX(11723)}), listed({Value(4.0), TX(768), TX(12869)})})}; call(G.cars2_2985, undefined, t190225, uint32_t(4)); });
return undefined;
}
// parade 95350
Value w13323(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81182 = c[0]; Value q2_81183 = c[1]; Value T6_81184 = c[2]; 
if (less(get(get(K2_81182, NM(501), SITE(121189)), NM(489), SITE(121190)), Value(0.3), 1)) {
return undefined;
}
Value g_81185 = ({ const Value t191657[] = {K2_81182, Value(60.0), Value(0.9), Value((num(({ const Value t191658 = T6_81184; ({ const Value t191659[] = {Value(1.0)}; invoke(t191658, NM(61), SITE(121191), t191659, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t191657, uint32_t(4)); }); Value P15_81186 = f477(K2_81182, T6_81184, undefined);
{ double e_81188 = 0.0;
for (; (e_81188 < 8.0); (e_81188 = (e_81188 + 1.0))) {
{
double X2_81189 = ({ Value t191662 = get(g_81185, NM(7), SITE(121192)); (num(t191662) - (({ Value t191661 = get(g_81185, NM(370), SITE(121193)); (num(t191661) * e_81188); }) * 1.7)); });
(void)({ const Value t191663 = K2_81182; ({ const Value t191664[] = {add(get(q2_81183, NM(103), SITE(121194)), Value(X2_81189)), get(q2_81183, NM(493), SITE(121195)), ({ Obj* t191665 = object(7); copyInto(t191665, ({ const Value t191666 = K2_81182; ({ const Value t191667[] = {({ Value t191668 = get(q2_81183, NM(495), SITE(121196)); add(t191668, Value(e_81188)); })}; invoke(t191666, NM(631), SITE(121197), t191667, uint32_t(1)); }); })); t191665->put(NM(370), get(g_81185, NM(370), SITE(121198))); t191665->put(NM(496), Value(({ double t191669 = (num(get(K2_81182, NM(502), SITE(121199))) * 5.0); (t191669 + (double(i32(e_81188) & i32(1.0)) * 0.2)); }))); t191665->put(NM(460), ({ Value t191670 = listed({TX(12903), TX(12904)}); element(t191670, double(i32(e_81188) & i32(1.0))); })); t191665->put(NM(258), TX(2285)); t191665->put(NM(297), Value(1.0)); t191665->put(NM(469), TX(12905)); Value{t191665}; })}; invoke(t191663, NM(505), SITE(121200), t191664, uint32_t(3)); }); });
if ((Jmod(e_81188, 3.0) == 0.0)) {
{
(void)({ const Value t191671 = P15_81186; ({ const Value t191672[] = {listed({listed({listed({Value((X2_81189 + 0.3)), Value(0.9)}), listed({Value((X2_81189 + 0.3)), Value(3.2)})})}), get(P15_81186, NM(190), SITE(121201)), Value(1.0)}; invoke(t191671, NM(210), SITE(121202), t191672, uint32_t(3)); }); });
(void)({ const Value t191673 = P15_81186; ({ const Value t191674[] = {listed({listed({Value((X2_81189 + 0.3)), Value(3.2)}), listed({Value((X2_81189 + 1.5)), Value((3.05 + (0.1 * std::sin(({ double t191675 = (num(get(K2_81182, NM(502), SITE(121203))) * 4.0); (t191675 + e_81188); })))))}), listed({Value((X2_81189 + 1.5)), Value(2.3)}), listed({Value((X2_81189 + 0.3)), Value(2.4)})}), ({ Value t191676 = listed({listed({Value(214.0), Value(60.0), Value(50.0)}), listed({Value(236.0), Value(190.0), Value(70.0)}), listed({Value(70.0), Value(120.0), Value(180.0)})}); element(t191676, double(i32((e_81188 / 3.0)) | i32(0.0))); })}; invoke(t191673, NM(562), SITE(121204), t191674, uint32_t(2)); }); });
}
} else {
if ((Jmod(e_81188, 3.0) == 1.0)) {
(void)({ const Value t191677 = P15_81186; ({ const Value t191678[] = {Value(({ double t191679 = (X2_81189 + (0.1 * num(get(g_81185, NM(370), SITE(121205))))); (t191679 - (0.3 * double(less(get(g_81185, NM(370), SITE(121206)), Value(0.0), 0)))); })), Value(0.85), Value(0.6), Value(0.5), listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t191677, NM(476), SITE(121207), t191678, uint32_t(5)); }); });
}
}
}
} }
Value X_81187 = ({ Value t191680 = get(g_81185, NM(7), SITE(121208)); add(t191680, Value((num(get(g_81185, NM(370), SITE(121209))) * 3.4))); });
{
double w_81190 = std::sin((num(get(K2_81182, NM(502), SITE(121210))) * 3.0)); double a2_81191 = (0.3 * w_81190);
(void)({ const Value t191681 = P15_81186; ({ const Value t191682[] = {listed({listed({Value((num(X_81187) - 0.12)), Value(1.75)}), listed({Value(((num(X_81187) - 0.12) - a2_81191)), Value(0.0)}), listed({Value((num(add(X_81187, Value(0.02))) - a2_81191)), Value(0.0)}), listed({add(X_81187, Value(0.1)), Value(1.75)})}), listed({Value(176.0), Value(70.0), Value(66.0)})}; invoke(t191681, NM(562), SITE(121211), t191682, uint32_t(2)); }); });
(void)({ const Value t191683 = P15_81186; ({ const Value t191684[] = {listed({listed({Value((num(X_81187) - 0.1)), Value(1.75)}), listed({Value(((num(X_81187) - 0.02) + a2_81191)), Value(0.0)}), listed({add(add(X_81187, Value(0.12)), Value(a2_81191)), Value(0.0)}), listed({add(X_81187, Value(0.12)), Value(1.75)})}), listed({Value(196.0), Value(84.0), Value(76.0)})}; invoke(t191683, NM(562), SITE(121212), t191684, uint32_t(2)); }); });
(void)({ const Value t191685[] = {K2_81182, get(q2_81183, NM(493), SITE(121213)), ({ const Value t191686 = P15_81186; ({ const Value t191687[] = {X_81187}; invoke(t191686, NM(477), SITE(121214), t191687, uint32_t(1)); }); }), ({ const Value t191688 = P15_81186; ({ const Value t191689[] = {Value(1.02)}; invoke(t191688, NM(560), SITE(121215), t191689, uint32_t(1)); }); }), add(get(q2_81183, NM(495), SITE(121216)), Value(21.0)), made(SHAPE(1980), {({ const Value t191690 = get(g_81185, NM(370), SITE(121217)); truthy(t191690) ? t191690 : Value(1.0); }), TX(1413), TX(12906), TX(12907), made(SHAPE(1981), {listed({listed({Value(0.02), Value(0.5)}), listed({Value((-0.02)), Value(0.5)})}), listed({Value((0.2 + (0.1 * std::sin((num(get(K2_81182, NM(502), SITE(121218))) * 5.0))))), Value(0.46)}), listed({Value((-0.1)), Value((-0.4))})})})}; call(G.manAt_3005, undefined, t191685, uint32_t(6)); });
(void)({ const Value t191691 = P15_81186; ({ const Value t191692[] = {Value((num(X_81187) - 0.2)), Value(2.7), Value(0.4), Value(0.05), listed({Value(44.0), Value(44.0), Value(50.0)})}; invoke(t191691, NM(476), SITE(121219), t191692, uint32_t(5)); }); });
(void)({ const Value t191693 = P15_81186; ({ const Value t191694[] = {Value((num(X_81187) - 0.13)), Value(2.75), Value(0.26), Value(0.36), listed({Value(44.0), Value(44.0), Value(50.0)})}; invoke(t191693, NM(476), SITE(121220), t191694, uint32_t(5)); }); });
}
return undefined;
}
// dogwalk 95380
Value w13325(const Call& c) { (void)c;     Value K2_81198 = c[0]; Value q2_81199 = c[1]; Value T6_81200 = c[2]; 
if (less(get(get(K2_81198, NM(501), SITE(121228)), NM(489), SITE(121229)), Value(0.4), 1)) {
return undefined;
}
(void)({ const Value t191708 = K2_81198; ({ const Value t191709[] = {q2_81199, Value(26.0), Value(1.2), ({ Obj* t191710 = object(2); copyInto(t191710, ({ const Value t191711 = K2_81198; ({ const Value t191712[] = {get(q2_81199, NM(495), SITE(121230))}; invoke(t191711, NM(631), SITE(121231), t191712, uint32_t(1)); }); })); t191710->put(NM(297), Value(1.0)); Value{t191710}; }), TX(966), (less(({ const Value t191715 = T6_81200; ({ const Value t191716[] = {Value(2.0)}; invoke(t191715, NM(61), SITE(121234), t191716, uint32_t(1)); }); }), Value(0.4), 0) ? ({ const Value t191713 = K2_81198; ({ const Value t191714[] = {add(get(q2_81199, NM(495), SITE(121232)), Value(9.0))}; invoke(t191713, NM(631), SITE(121233), t191714, uint32_t(1)); }); }) : Value(0.0))}; invoke(t191708, NM(1598), SITE(121235), t191709, uint32_t(6)); }); });
return undefined;
}
// snowboarders 95664
Value w13358(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81371 = c[0]; Value q2_81372 = c[1]; Value T6_81373 = c[2]; 
Value P15_81374 = f477(K2_81371, T6_81373, undefined);
(void)({ const Value t192166[] = {K2_81371, q2_81372, Value((-5.0)), TX(186), Value(4.8), ({ Value t192167 = G.PAINT2_3008; element(t192167, Jmod((std::fabs(num(get(q2_81372, NM(495), SITE(121490)))) + 3.0), 7.0)); })}; call(G.lying2_3009, undefined, t192166, uint32_t(6)); });
{ double e_81375 = 0.0;
for (; (e_81375 < 3.0); (e_81375 = (e_81375 + 1.0))) {
{
(void)({ const Value t192169[] = {K2_81371, q2_81372, Value((e_81375 * 1.6)), made(SHAPE(1902), {Value((truthy(double(i32(e_81375) & i32(1.0))) ? (-1.0) : 1.0)), Value(3.0), ({ Value t192170 = listed({TX(12933), TX(11975), TX(12934)}); element(t192170, e_81375); })}), Value(e_81375)}; call(G.one7_3004, undefined, t192169, uint32_t(5)); });
(void)({ const Value t192171 = P15_81374; ({ const Value t192172[] = {Value(((e_81375 * 1.6) + 0.5)), Value(0.0), Value(0.26), Value(1.55), ({ Value t192173 = listed({listed({Value(80.0), Value(160.0), Value(170.0)}), listed({Value(214.0), Value(90.0), Value(120.0)}), listed({Value(236.0), Value(180.0), Value(70.0)})}); element(t192173, e_81375); })}; invoke(t192171, NM(476), SITE(121491), t192172, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 96723
Value w13468(const Call& c) { (void)c;     Value v_82069 = c[0]; 
return Value((num(v_82069) * 0.7));
}
// set6 97429
Value w13495(const Call& c) { (void)c;     Value n3_82148 = c[0]; Value f3_82149 = c[1]; 
return ({ const Value t194152 = global(NM(122), SITE(122722)); ({ const Value t194153[] = {made(SHAPE(6), {n3_82148}), Value(function(w13496, "", 2, {f3_82149}, 2))}; invoke(t194152, NM(123), SITE(122723), t194153, uint32_t(2)); }); });
}
// church 98897
Value w13724(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83236 = c[0]; Value i_83237 = c[1]; Value T6_83238 = c[2]; 
if (!truthy(({ const Value t196571[] = {K2_83236, i_83237, Value((-18.0)), Value(18.0)}; call(G.wide2_3118, undefined, t196571, uint32_t(4)); }))) {
return undefined;
}
Value w_83239 = ({ const Value t196572 = T6_83238; ({ const Value t196573[] = {listed({Value(234.0), Value(230.0), Value(218.0)})}; invoke(t196572, NM(559), SITE(124126), t196573, uint32_t(1)); }); }); Value roof6_83240 = ({ const Value t196574 = T6_83238; ({ const Value t196575[] = {listed({Value(112.0), Value(84.0), Value(74.0)})}; invoke(t196574, NM(559), SITE(124127), t196575, uint32_t(1)); }); }); Value P15_83241 = ({ const Value t196576[] = {K2_83236, i_83237, T6_83238}; call(G.at9_3117, undefined, t196576, uint32_t(3)); }); Value lit8_83242 = ({ const Value t196577[] = {K2_83236, get(i_83237, NM(492), SITE(124128))}; call(G.inside6_3116, undefined, t196577, uint32_t(2)); });
(void)({ const Value t196578 = P15_83241; ({ const Value t196579[] = {Value((-8.0)), Value(0.0), Value(13.0), Value(4.6), w_83239}; invoke(t196578, NM(476), SITE(124129), t196579, uint32_t(5)); }); });
(void)({ const Value t196580 = P15_83241; ({ const Value t196581[] = {listed({listed({Value((-8.5)), Value(4.5)}), listed({Value((-7.4)), Value(8.0)}), listed({Value(4.6), Value(8.0)}), listed({Value(5.4), Value(4.5)})}), roof6_83240}; invoke(t196580, NM(562), SITE(124130), t196581, uint32_t(2)); }); });
for (Walk t196582(listed({Value((-6.6)), Value((-3.8)), Value((-1.0)), Value(1.8)})); t196582.next();) { Value x_83243 = t196582.now();
(void)({ const Value t196583 = P15_83241; ({ const Value t196584[] = {listed({listed({x_83243, Value(1.3)}), listed({x_83243, Value(3.0)}), listed({add(x_83243, Value(0.5)), Value(3.7)}), listed({add(x_83243, Value(1.0)), Value(3.0)}), listed({add(x_83243, Value(1.0)), Value(1.3)})}), ({ const Value t196585 = T6_83238; ({ const Value t196586[] = {listed({Value(72.0), Value(96.0), Value(110.0)})}; invoke(t196585, NM(559), SITE(124131), t196586, uint32_t(1)); }); })}; invoke(t196583, NM(562), SITE(124132), t196584, uint32_t(2)); }); });
if (less(lit8_83242, Value(0.02), 1)) { (void)({ const Value t196587 = P15_83241; ({ const Value t196588[] = {listed({listed({x_83243, Value(1.3)}), listed({x_83243, Value(3.0)}), listed({add(x_83243, Value(0.5)), Value(3.7)}), listed({add(x_83243, Value(1.0)), Value(3.0)}), listed({add(x_83243, Value(1.0)), Value(1.3)})}), ({ const Value t196589 = K2_83236; ({ const Value t196590[] = {G.WARM13_3086, Value((0.8 * num(lit8_83242)))}; invoke(t196589, NM(555), SITE(124133), t196590, uint32_t(2)); }); }), Value(false)}; invoke(t196587, NM(562), SITE(124134), t196588, uint32_t(3)); }); });
 }
}
(void)({ const Value t196591 = P15_83241; ({ const Value t196592[] = {Value(4.6), Value(0.0), Value(3.8), Value(9.6), w_83239}; invoke(t196591, NM(476), SITE(124135), t196592, uint32_t(5)); }); });
(void)({ const Value t196593 = P15_83241; ({ const Value t196594[] = {listed({listed({Value(4.2), Value(9.5)}), listed({Value(6.5), Value(14.6)}), listed({Value(8.8), Value(9.5)})}), roof6_83240}; invoke(t196593, NM(562), SITE(124136), t196594, uint32_t(2)); }); });
(void)({ const Value t196595 = P15_83241; ({ const Value t196596[] = {listed({listed({listed({Value(6.5), Value(14.6)}), listed({Value(6.5), Value(16.2)})}), listed({listed({Value(6.0), Value(15.6)}), listed({Value(7.0), Value(15.6)})})}), get(T6_83238, NM(49), SITE(124137)), Value(1.0)}; invoke(t196595, NM(210), SITE(124138), t196596, uint32_t(3)); }); });
(void)({ const Value t196597 = P15_83241; ({ const Value t196598[] = {Value(5.7), Value(0.0), Value(1.6), Value(2.6), ({ const Value t196599 = T6_83238; ({ const Value t196600[] = {listed({Value(110.0), Value(74.0), Value(54.0)})}; invoke(t196599, NM(559), SITE(124139), t196600, uint32_t(1)); }); })}; invoke(t196597, NM(476), SITE(124140), t196598, uint32_t(5)); }); });
(void)({ const Value t196601 = P15_83241; ({ const Value t196602[] = {listed({listed({Value(5.9), Value(6.4)}), listed({Value(5.9), Value(7.8)}), listed({Value(6.5), Value(8.5)}), listed({Value(7.1), Value(7.8)}), listed({Value(7.1), Value(6.4)})}), ({ const Value t196603 = T6_83238; ({ const Value t196604[] = {listed({Value(64.0), Value(62.0), Value(62.0)})}; invoke(t196603, NM(559), SITE(124141), t196604, uint32_t(1)); }); })}; invoke(t196601, NM(562), SITE(124142), t196602, uint32_t(2)); }); });
(void)({ double t196605 = (num(get(i_83237, NM(103), SITE(124143))) - 12.0); Value t196606 = add(get(i_83237, NM(493), SITE(124144)), Value(2.0)); Value t196607 = get(i_83237, NM(492), SITE(124145)); f2980(K2_83236, TX(13083), Value(t196605), t196606, Value(14.0), t196607, get(T6_83238, NM(559), SITE(124146)), undefined, undefined); });
(void)({ const Value t196608[] = {K2_83236, ({ const Value t196609[] = {K2_83236, get(i_83237, NM(492), SITE(124147)), Value(0.8)}; call(G.day10_3080, undefined, t196609, uint32_t(3)); }), Value(function(w13725, "", 0, {K2_83236, i_83237}, 2))}; call(G.show_3082, undefined, t196608, uint32_t(3)); });
return undefined;
}
// lit8 99760
Value f13775(Value q2_83574, Value K2_83559, Value T6_83562, Value L5_83570) { 
return ({ const Value t197739 = K2_83559; ({ const Value t197740[] = {({ const Value t197741 = K2_83559; ({ const Value t197742[] = {({ const Value t197743 = T6_83562; ({ const Value t197744[] = {q2_83574}; invoke(t197743, NM(876), SITE(124909), t197744, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.55 * num(get(L5_83570, NM(65), SITE(124910)))))}; invoke(t197741, NM(556), SITE(124911), t197742, uint32_t(3)); }); })}; invoke(t197739, NM(555), SITE(124912), t197740, uint32_t(1)); }); });
}
// board5 99927
Value w13805(const Call& c) { (void)c;     Value S44_83676 = c[0]; Value x_83677 = c[1]; Value w_83678 = c[2]; Value t197948 = c[3]; if (t197948.undef()) t197948 = Value(0.68); Value h4_83679 = t197948; Value col_83680 = c[4]; 
const Value t197949 = S44_83676; needObject(t197949); Value P15_83681 = get(t197949, NM(876), SITE(125050));
(void)({ const Value t197950 = P15_83681; ({ const Value t197951[] = {Value((num(x_83677) - (num(w_83678) / 2.0))), Value((num(h4_83679) - 0.09)), w_83678, Value(0.11), (truthy(col_83680) ? ({ const Value t197952 = S44_83676; ({ const Value t197953[] = {col_83680}; invoke(t197952, NM(559), SITE(125051), t197953, uint32_t(1)); }); }) : get(S44_83676, NM(53), SITE(125052)))}; invoke(t197950, NM(476), SITE(125053), t197951, uint32_t(5)); }); });
(void)({ const Value t197954 = P15_83681; ({ const Value t197955[] = {listed({listed({listed({Value(((num(x_83677) - (num(w_83678) / 2.0)) + 0.12)), Value(0.0)}), listed({Value(((num(x_83677) - (num(w_83678) / 2.0)) + 0.12)), Value((num(h4_83679) - 0.08))})}), listed({listed({Value((num(add(x_83677, Value((num(w_83678) / 2.0)))) - 0.12)), Value(0.0)}), listed({Value((num(add(x_83677, Value((num(w_83678) / 2.0)))) - 0.12)), Value((num(h4_83679) - 0.08))})})}), get(S44_83676, NM(53), SITE(125054)), get(S44_83676, NM(407), SITE(125055))}; invoke(t197954, NM(210), SITE(125056), t197955, uint32_t(3)); }); });
return undefined;
}
// K_ 99947
Value w13806(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83682 = c[0]; Value a2_83683 = c[1]; 
return ({ const Value t197956 = get(S44_83682, NM(1195), SITE(125057)); ({ const Value t197957[] = {G.BLACK11_3136, a2_83683}; invoke(t197956, NM(555), SITE(125058), t197957, uint32_t(2)); }); });
}
// function 100272
Value w13852(const Call& c) { (void)c;   const Value S44_83820 = c.fn->held_()[0];   
(void)f3045(S44_83820, (-1.2), 0.0, 1.6, 0.74, listed({Value(124.0), Value(142.0), Value(70.0)}), 5.0, MISSING);
(void)f3045(S44_83820, 1.1, 1.0, 1.5, 0.36, listed({Value(136.0), Value(150.0), Value(76.0)}), 4.0, 9.0);
(void)({ const Value t198413 = S44_83820; ({ const Value t198414[] = {Value(2.4), made(SHAPE(2070), {Value(0.1), TX(1076), Value((-1.0))})}; invoke(t198413, NM(505), SITE(125322), t198414, uint32_t(2)); }); });
return undefined;
}
// monkeys 102721
Value w14050(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85157 = c[0]; Value q2_85158 = c[1]; Value T6_85159 = c[2]; 
double n3_85160 = (3.0 + double(i32((num(({ const Value t201902 = T6_85159; ({ const Value t201903[] = {Value(1.0)}; invoke(t201902, NM(61), SITE(127484), t201903, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_85161 = 0.0;
for (; (j_85161 < n3_85160); (j_85161 = (j_85161 + 1.0))) {
{
bool go4_85162 = less(({ const Value t201905 = T6_85159; ({ const Value t201906[] = {Value((3.0 + j_85161))}; invoke(t201905, NM(61), SITE(127485), t201906, uint32_t(1)); }); }), Value(0.35), 0); double u_85163 = ({ double t201907 = (num(get(K2_85157, NM(502), SITE(127486))) * 0.3); (t201907 + (j_85161 * 2.0)); }); Value X_85164 = add(({ Value t201908 = get(q2_85158, NM(103), SITE(127487)); add(t201908, Value(((j_85161 - (n3_85160 / 2.0)) * 1.5))); }), Value((go4_85162 ? (std::sin(u_85163) * 3.0) : 0.0)));
(void)({ const Value t201909 = K2_85157; ({ const Value t201910[] = {(go4_85162 ? TX(1491) : TX(1032)), X_85164, get(q2_85158, NM(493), SITE(127488)), made(SHAPE(2087), {Value((go4_85162 ? ((std::cos(u_85163) > 0.0) ? 1.0 : (-1.0)) : (truthy(double(i32(j_85161) & i32(1.0))) ? (-1.0) : 1.0))), (go4_85162 ? Value(((((std::sin(u_85163) * 3.0) * ((std::cos(u_85163) > 0.0) ? 1.0 : (-1.0))) / 0.4) * 6.2832)) : ({ 0.0; undefined; })), Value(({ double t201912 = (num(({ const Value t201911 = get(q2_85158, NM(495), SITE(127489)); truthy(t201911) ? t201911 : Value(1.0); })) * 7.0); (t201912 + j_85161); })), (go4_85162 ? Value(0.0) : ({ const Value t201913[] = {Value(std::sin(({ double t201914 = (num(get(K2_85157, NM(502), SITE(127490))) * 0.17); (t201914 + (j_85161 * 2.0)); }))), Value(0.3), Value(0.5)}; call(G.ease_267, undefined, t201913, uint32_t(3)); })), ({ Value t201915 = listed({TX(13156), TX(13157), TX(13158)}); element(t201915, Jmod(j_85161, 3.0)); }), TX(13159), Value(({ double t201916 = (num(get(K2_85157, NM(502), SITE(127491))) * 1.5); (t201916 + j_85161); }))})}; invoke(t201909, NM(1152), SITE(127492), t201910, uint32_t(4)); }); });
}
} }
(void)({ const Value t201918 = ({ const Value t201917[] = {K2_85157, get(T6_85159, NM(7), SITE(127493)), get(T6_85159, NM(8), SITE(127494)), get(T6_85159, NM(302), SITE(127495)), get(T6_85159, NM(190), SITE(127496))}; call(G.pen5_3174, undefined, t201917, uint32_t(5)); }); ({ const Value t201919[] = {listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.3), Value(0.3)}), listed({Value(2.6), Value(0.24)}), listed({Value(2.86), Value(0.32)}), listed({Value(2.8), Value(0.0)})}), ({ const Value t201920 = T6_85159; ({ const Value t201921[] = {listed({Value(214.0), Value(120.0), Value(70.0)})}; invoke(t201920, NM(204), SITE(127497), t201921, uint32_t(1)); }); })}; invoke(t201918, NM(562), SITE(127498), t201919, uint32_t(2)); }); });
return undefined;
}
// lantern 102868
Value w14061(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85260 = c[0]; Value q2_85261 = c[1]; Value T6_85262 = c[2]; 
Value P15_85263 = ({ const Value t202175[] = {K2_85260, get(T6_85262, NM(7), SITE(127700)), get(T6_85262, NM(8), SITE(127701)), get(T6_85262, NM(302), SITE(127702)), get(T6_85262, NM(190), SITE(127703))}; call(G.pen5_3174, undefined, t202175, uint32_t(5)); }); Value l_85264 = Value(array()); double k_85265 = double(i32((num(({ const Value t202176 = T6_85262; ({ const Value t202177[] = {Value(1.0)}; invoke(t202176, NM(61), SITE(127704), t202177, uint32_t(1)); }); })) * 7.0)) | i32(0.0));
{ double e_85266 = 0.0;
for (; (e_85266 <= 12.0); (e_85266 = (e_85266 + 1.0))) {
(void)({ const Value t202179 = l_85264; ({ const Value t202180[] = {listed({Value(((-5.0) + ((e_85266 * 10.0) / 12.0))), Value((4.0 - (0.7 * std::sin(((e_85266 / 12.0) * M_PI)))))})}; invoke(t202179, NM(2), SITE(127705), t202180, uint32_t(1)); }); });
} }
(void)({ const Value t202181 = P15_85263; ({ const Value t202182[] = {listed({listed({listed({Value((-5.0)), Value(0.0)}), listed({Value((-5.0)), Value(4.1)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.0), Value(4.1)})}), l_85264}), get(T6_85262, NM(190), SITE(127706)), Value(0.9)}; invoke(t202181, NM(210), SITE(127707), t202182, uint32_t(3)); }); });
{ double e_85267 = 1.0;
for (; (e_85267 < 12.0); (e_85267 = (e_85267 + 1.0))) {
{
const Value t202184 = listOf(element(l_85264, e_85267)); Value a2_85268 = element(t202184, 0.0); Value b_85269 = element(t202184, 1.0); Value q22_85270 = ({ Value t202186 = G.NEON3_3169; element(t202186, ({ Value t202185 = G.COLS3_3170; element(t202185, Jmod((e_85267 + k_85265), 7.0)); })); }); double y_85271 = ({ double t202188 = (num(b_85269) - 0.38); (t202188 + (0.02 * std::sin(({ double t202187 = (num(get(K2_85260, NM(502), SITE(127708))) * 2.0); (t202187 + e_85267); })))); });
(void)({ const Value t202189[] = {K2_85260, ({ const Value t202190 = P15_85263; ({ const Value t202191[] = {a2_85268}; invoke(t202190, NM(477), SITE(127709), t202191, uint32_t(1)); }); }), ({ const Value t202192 = P15_85263; ({ const Value t202193[] = {Value(y_85271)}; invoke(t202192, NM(560), SITE(127710), t202193, uint32_t(1)); }); }), Value((1.1 * num(get(T6_85262, NM(302), SITE(127711))))), q22_85270, Value((0.4 * num(get(get(K2_85260, NM(207), SITE(127712)), NM(65), SITE(127713)))))}; call(G.glow3_3175, undefined, t202189, uint32_t(6)); });
(void)({ const Value t202194 = get(K2_85260, NM(186), SITE(127714)); invoke(t202194, NM(119), SITE(127715), nullptr, uint32_t(0)); });
(void)({ const Value t202195 = get(K2_85260, NM(186), SITE(127716)); ({ const Value t202196[] = {({ const Value t202197 = P15_85263; ({ const Value t202198[] = {a2_85268}; invoke(t202197, NM(477), SITE(127717), t202198, uint32_t(1)); }); }), ({ const Value t202199 = P15_85263; ({ const Value t202200[] = {Value(y_85271)}; invoke(t202199, NM(560), SITE(127718), t202200, uint32_t(1)); }); }), Value((0.24 * num(get(T6_85262, NM(302), SITE(127719))))), Value((0.3 * num(get(T6_85262, NM(302), SITE(127720))))), Value(0.0), Value(0.0), Value(G.TAU41_3163)}; invoke(t202195, NM(324), SITE(127721), t202196, uint32_t(7)); }); });
(void)({ Value t202210 = get(K2_85260, NM(186), SITE(127729)); ({ const Value t202209 = ({ const Value t202201 = K2_85260; ({ const Value t202202[] = {({ const Value t202203 = K2_85260; ({ const Value t202204[] = {({ const Value t202205 = get(K2_85260, NM(207), SITE(127722)); ({ const Value t202206[] = {q22_85270}; invoke(t202205, NM(193), SITE(127723), t202206, uint32_t(1)); }); }), ({ const Value t202207 = K2_85260; ({ const Value t202208[] = {q22_85270, G.WHITE14_3164, Value(0.2)}; invoke(t202207, NM(556), SITE(127724), t202208, uint32_t(3)); }); }), get(get(K2_85260, NM(207), SITE(127725)), NM(65), SITE(127726))}; invoke(t202203, NM(556), SITE(127727), t202204, uint32_t(3)); }); }), Value(0.95)}; invoke(t202201, NM(555), SITE(127728), t202202, uint32_t(2)); }); }); set(t202210, NM(27), t202209, SITE(127730)); t202209; }); });
(void)({ const Value t202211 = get(K2_85260, NM(186), SITE(127731)); invoke(t202211, NM(204), SITE(127732), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 104447
Value w14148(const Call& c) { (void)c;     Value __85837 = c[0]; Value e_85838 = c[1]; 
return listed({listed({Value(((-25.0) + (num(e_85838) * 2.2))), Value(0.0)}), listed({Value(((-25.0) + (num(e_85838) * 2.2))), Value(10.8)})});
}
// cabbages 104715
Value w14169(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86035 = c[0]; Value q2_86036 = c[1]; Value T6_86037 = c[2]; 
Value f3_86038 = get(T6_86037, NM(204), SITE(129056)); const Value t204478 = K2_86035; needObject(t204478); Value c2_86039 = get(t204478, NM(186), SITE(129057));
{ double j_86041 = 5.0;
for (; (j_86041 >= 0.0); (j_86041 = (j_86041 - 1.0))) {
{
Value z_86042 = ({ Value t204480 = get(q2_86036, NM(493), SITE(129058)); add(t204480, Value((j_86041 * 1.5))); }); const Value t204482 = listOf(({ const Value t204481[] = {K2_86035, get(q2_86036, NM(103), SITE(129059)), z_86042}; call(G.foot4_3225, undefined, t204481, uint32_t(3)); })); Value x_86043 = element(t204482, 0.0); Value y_86044 = element(t204482, 1.0); Value m3_86045 = element(t204482, 2.0); bool on14_86046 = (Jmod(j_86041, 3.0) == 2.0); double w_86047 = (9.0 - (0.3 * j_86041));
(void)({ const Value t204484 = ({ const Value t204483[] = {listed({Value(86.0), Value(72.0), Value(60.0)})}; call(f3_86038, undefined, t204483, uint32_t(1)); }); set(c2_86039, NM(27), t204484, SITE(129060)); t204484; });
(void)({ const Value t204485 = c2_86039; ({ const Value t204486[] = {Value((num(x_86043) - (w_86047 * num(m3_86045)))), Value((num(y_86044) - (0.16 * num(m3_86045)))), Value(((w_86047 * 2.0) * num(m3_86045))), Value(((0.3 * num(m3_86045)) + 1.0))}; invoke(t204485, NM(46), SITE(129061), t204486, uint32_t(4)); }); });
(void)({ const Value t204487 = c2_86039; invoke(t204487, NM(119), SITE(129062), nullptr, uint32_t(0)); });
{ double e_86048 = 0.0;
for (; (e_86048 < 26.0); (e_86048 = (e_86048 + 1.0))) {
{
Value px3_86049 = add(x_86043, Value(((((-w_86047) + 0.4) + ((e_86048 * ((2.0 * w_86047) - 0.8)) / 25.0)) * num(m3_86045))));
if (on14_86046) {
{
(void)({ const Value t204489 = c2_86039; ({ const Value t204490[] = {px3_86049, y_86044}; invoke(t204489, NM(326), SITE(129063), t204490, uint32_t(2)); }); });
(void)({ const Value t204491 = c2_86039; ({ const Value t204492[] = {Value((num(px3_86049) - (0.1 * num(m3_86045)))), Value((num(y_86044) - (0.5 * num(m3_86045))))}; invoke(t204491, NM(276), SITE(129064), t204492, uint32_t(2)); }); });
(void)({ const Value t204493 = c2_86039; ({ const Value t204494[] = {px3_86049, y_86044}; invoke(t204493, NM(326), SITE(129065), t204494, uint32_t(2)); }); });
(void)({ const Value t204495 = c2_86039; ({ const Value t204496[] = {add(px3_86049, Value((0.12 * num(m3_86045)))), Value((num(y_86044) - (0.46 * num(m3_86045))))}; invoke(t204495, NM(276), SITE(129066), t204496, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t204497 = c2_86039; ({ const Value t204498[] = {add(px3_86049, Value((0.26 * num(m3_86045)))), Value((num(y_86044) - (0.16 * num(m3_86045))))}; invoke(t204497, NM(326), SITE(129067), t204498, uint32_t(2)); }); });
(void)({ const Value t204499 = c2_86039; ({ const Value t204500[] = {px3_86049, Value((num(y_86044) - (0.16 * num(m3_86045)))), Value((0.26 * num(m3_86045))), Value((0.18 * num(m3_86045))), Value(0.0), Value(0.0), Value(G.TAU42_3249)}; invoke(t204499, NM(324), SITE(129068), t204500, uint32_t(7)); }); });
}
}
}
} }
if (on14_86046) {
{
(void)({ const Value t204502 = ({ const Value t204501[] = {listed({Value(136.0), Value(159.0), Value(100.0)})}; call(f3_86038, undefined, t204501, uint32_t(1)); }); set(c2_86039, NM(289), t204502, SITE(129069)); t204502; });
(void)({ const double t204503 = Jmax(1.0, (0.07 * num(m3_86045))); set(c2_86039, NM(290), Value(t204503), SITE(129070)); t204503; });
(void)({ const Value t204504 = c2_86039; invoke(t204504, NM(291), SITE(129071), nullptr, uint32_t(0)); });
(void)({ const double t204505 = 0.9; set(c2_86039, NM(290), Value(t204505), SITE(129072)); t204505; });
}
} else {
{
(void)({ const Value t204507 = ({ const Value t204506[] = {listed({Value(142.0), Value(164.0), Value(112.0)})}; call(f3_86038, undefined, t204506, uint32_t(1)); }); set(c2_86039, NM(27), t204507, SITE(129073)); t204507; });
(void)({ const Value t204508 = c2_86039; invoke(t204508, NM(204), SITE(129074), nullptr, uint32_t(0)); });
}
}
}
} }
{ double e_86050 = 0.0;
for (; (e_86050 < 2.0); (e_86050 = (e_86050 + 1.0))) {
(void)({ const Value t204510[] = {K2_86035, Value(({ double t204511 = (num(get(q2_86036, NM(103), SITE(129075))) - 4.0); (t204511 + (e_86050 * 7.0)); })), Value((num(get(q2_86036, NM(493), SITE(129076))) - 0.4)), ({ Value t204512 = get(q2_86036, NM(495), SITE(129077)); add(t204512, Value(e_86050)); }), made(SHAPE(56), {TX(1076), Value((truthy(e_86050) ? (-1.0) : 1.0))})}; call(G.farmer_3227, undefined, t204510, uint32_t(5)); });
} }
Value P15_86040 = ({ const Value t204513[] = {K2_86035, ({ Value t204514 = get(T6_86037, NM(7), SITE(129078)); add(t204514, Value((1.2 * num(get(T6_86037, NM(302), SITE(129079)))))); }), get(T6_86037, NM(8), SITE(129080)), get(T6_86037, NM(302), SITE(129081)), get(T6_86037, NM(190), SITE(129082))}; call(G.pen5_3174, undefined, t204513, uint32_t(5)); });
(void)({ const Value t204515 = P15_86040; ({ const Value t204516[] = {listed({listed({Value((-0.5)), Value(0.55)}), listed({Value((-0.4)), Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.4), Value(0.0), Value(0.5), Value(0.55)})}), ({ const Value t204517[] = {listed({Value(176.0), Value(142.0), Value(96.0)})}; call(f3_86038, undefined, t204517, uint32_t(1)); })}; invoke(t204515, NM(747), SITE(129083), t204516, uint32_t(2)); }); });
(void)({ const Value t204518 = P15_86040; ({ const Value t204519[] = {({ const Value t204520[] = {get(q2_86036, NM(495), SITE(129084)), Value(0.0), Value(0.62), Value(0.46), Value(0.2), Value(9.0), Value(0.4)}; call(G.blob2_3187, undefined, t204520, uint32_t(7)); }), ({ const Value t204521[] = {listed({Value(142.0), Value(164.0), Value(112.0)})}; call(f3_86038, undefined, t204521, uint32_t(1)); })}; invoke(t204518, NM(562), SITE(129085), t204519, uint32_t(2)); }); });
return undefined;
}
// granaries 105966
Value w14260(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86686 = c[0]; Value i_86687 = c[1]; Value T6_86688 = c[2]; 
const Value t206242 = T6_86688; needObject(t206242); Value r4_86689 = get(t206242, NM(61), SITE(130068)); Value P15_86690 = ({ const Value t206243[] = {K2_86686, T6_86688, ({ const Value t206244[] = {T6_86688}; call(G.flip2_3293, undefined, t206244, uint32_t(1)); })}; call(G.P02_3290, undefined, t206243, uint32_t(3)); }); Value hat3_86691 = ({ const Value t206245 = T6_86688; ({ const Value t206246[] = {listed({Value(176.0), Value(146.0), Value(92.0)})}; invoke(t206245, NM(559), SITE(130069), t206246, uint32_t(1)); }); });
{ Box* e_86692 = box(Value(0.0));
for (bool t206247 = false;; t206247 = true) { if (t206247) { e_86692 = box(e_86692->v); (e_86692->v = Value((num(e_86692->v) + 1.0)));
 } if (!less(e_86692->v, Value(4.0), 0)) break;
{
Value Q6_86693 = ({ const Value t206248[] = {K2_86686, ({ const Value t206249 = P15_86690; ({ const Value t206250[] = {Value(((-26.0) + (num(e_86692->v) * 17.0)))}; invoke(t206249, NM(477), SITE(130070), t206250, uint32_t(1)); }); }), ({ const Value t206251 = P15_86690; ({ const Value t206252[] = {Value(0.0)}; invoke(t206251, NM(560), SITE(130071), t206252, uint32_t(1)); }); }), get(T6_86688, NM(302), SITE(130072)), get(T6_86688, NM(49), SITE(130073))}; call(G.pen5_3174, undefined, t206248, uint32_t(5)); });
(void)({ Value t206257 = get(T6_86688, NM(559), SITE(130074)); Value t206258 = Value(function(w14261, "", 1, {r4_86689, Value(reinterpret_cast<uint64_t>(e_86692), 0)}, 2)); double t206259 = (7.0 + (2.0 * num(({ const Value t206253[] = {e_86692->v}; call(r4_86689, undefined, t206253, uint32_t(1)); })))); Value t206260 = add(Value(3.0), ({ const Value t206254[] = {add(e_86692->v, Value(5.0))}; call(r4_86689, undefined, t206254, uint32_t(1)); })); f3227(K2_86686, Q6_86693, t206257, t206258, Value(t206259), t206260, ({ Value t206256 = G.MUD_3307; element(t206256, double(i32((num(({ const Value t206255[] = {add(e_86692->v, Value(10.0))}; call(r4_86689, undefined, t206255, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), false); });
}
} }
{ double e_86695 = 0.0;
for (; (e_86695 < 8.0); (e_86695 = (e_86695 + 1.0))) {
{
double a2_86696 = ({ double t206263 = ((-30.0) + (e_86695 * 8.4)); (t206263 + (2.0 * num(({ const Value t206262[] = {Value((e_86695 + 20.0))}; call(r4_86689, undefined, t206262, uint32_t(1)); })))); }); double h4_86697 = (2.6 + (1.4 * num(({ const Value t206264[] = {Value((e_86695 + 30.0))}; call(r4_86689, undefined, t206264, uint32_t(1)); })))); double w_86698 = (1.3 + (0.3 * num(({ const Value t206265[] = {Value((e_86695 + 40.0))}; call(r4_86689, undefined, t206265, uint32_t(1)); }))));
(void)({ const Value t206266 = P15_86690; ({ const Value t206267[] = {listed({listed({listed({Value((a2_86696 - (w_86698 * 0.7))), Value(0.0)}), listed({Value((a2_86696 - (w_86698 * 0.7))), Value(0.5)})}), listed({listed({Value((a2_86696 + (w_86698 * 0.7))), Value(0.0)}), listed({Value((a2_86696 + (w_86698 * 0.7))), Value(0.5)})})}), ({ const Value t206268 = T6_86688; ({ const Value t206269[] = {listed({Value(120.0), Value(104.0), Value(90.0)})}; invoke(t206268, NM(559), SITE(130075), t206269, uint32_t(1)); }); }), Value(1.6)}; invoke(t206266, NM(210), SITE(130076), t206267, uint32_t(3)); }); });
(void)({ const Value t206270 = P15_86690; ({ const Value t206271[] = {listed({listed({Value((a2_86696 - w_86698)), Value(0.4)}), listed({Value((a2_86696 - (w_86698 * 1.15))), Value((h4_86697 * 0.7)), Value((a2_86696 - (w_86698 * 0.8))), Value(h4_86697)}), listed({Value((a2_86696 + (w_86698 * 0.8))), Value(h4_86697)}), listed({Value((a2_86696 + (w_86698 * 1.15))), Value((h4_86697 * 0.7)), Value((a2_86696 + w_86698)), Value(0.4)})}), ({ const Value t206272 = T6_86688; ({ const Value t206273[] = {({ Value t206275 = G.MUD_3307; element(t206275, double(i32((num(({ const Value t206274[] = {Value((e_86695 + 50.0))}; call(r4_86689, undefined, t206274, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t206272, NM(559), SITE(130077), t206273, uint32_t(1)); }); })}; invoke(t206270, NM(747), SITE(130078), t206271, uint32_t(2)); }); });
(void)({ const Value t206276 = P15_86690; ({ const Value t206277[] = {listed({listed({Value((a2_86696 - (w_86698 * 1.3))), Value((h4_86697 - 0.3))}), listed({Value(a2_86696), Value((h4_86697 + 2.1))}), listed({Value((a2_86696 + (w_86698 * 1.3))), Value((h4_86697 - 0.3))})}), hat3_86691}; invoke(t206276, NM(562), SITE(130079), t206277, uint32_t(2)); }); });
(void)({ const Value t206278 = P15_86690; ({ const Value t206279[] = {Value((a2_86696 - 0.25)), Value((h4_86697 * 0.6)), Value(0.5), Value(0.5), ({ const Value t206280[] = {K2_86686, Value(0.5)}; call(G.shade8_3292, undefined, t206280, uint32_t(2)); })}; invoke(t206278, NM(476), SITE(130080), t206279, uint32_t(5)); }); });
}
} }
(void)({ Value t206282 = ({ Value t206281 = get(i_86687, NM(103), SITE(130081)); add(t206281, Value((num(get(P15_86690, NM(370), SITE(130082))) * 36.0))); }); Value t206283 = add(get(i_86687, NM(493), SITE(130083)), Value(1.0)); double t206284 = double(i32(num(get(i_86687, NM(492), SITE(130084)))) & i32(7.0)); f2980(K2_86686, TX(512), t206282, t206283, Value(8.0), Value(t206284), get(T6_86688, NM(559), SITE(130085)), undefined, undefined); });
(void)({ const Value t206285[] = {K2_86686, ({ const Value t206286[] = {K2_86686, get(i_86687, NM(492), SITE(130086))}; call(G.day10_3080, undefined, t206286, uint32_t(2)); }), Value(function(w14262, "", 0, {K2_86686, i_86687}, 2))}; call(G.show_3082, undefined, t206285, uint32_t(3)); });
return undefined;
}
// species 107311
Value w14368(const Call& c) { (void)c;     Value r4_87216 = c[0]; 
return (less(r4_87216, Value(0.44), 0) ? listed({TX(2175), Value(7.0), Value(12.0)}) : (less(r4_87216, Value(0.7), 0) ? listed({TX(2176), Value(6.0), Value(10.0)}) : (less(r4_87216, Value(0.88), 0) ? listed({TX(13083), Value(9.0), Value(15.0)}) : listed({TX(13092), Value(6.0), Value(10.0)}))));
}
// function 107953
Value w14408(const Call& c) { (void)c;   const Value P15_87305 = c.fn->held_()[0]; const Value mat5_87306 = c.fn->held_()[1]; const Value S44_87304 = c.fn->held_()[2];   
{ double e_87309 = 0.0;
for (; (e_87309 < 8.0); (e_87309 = (e_87309 + 1.0))) {
(void)({ const Value t207830 = P15_87305; ({ const Value t207831[] = {Value(((-0.62) + (Jmod(e_87309, 4.0) * 0.4))), Value((1.24 + (double(i32(e_87309) >> (u32(2.0) & 31)) * 0.2))), Value(0.13), ({ const Value t207832[] = {listed({Value(214.0), Value(158.0), Value(88.0)})}; call(mat5_87306, undefined, t207832, uint32_t(1)); }), Value(false)}; invoke(t207830, NM(349), SITE(131033), t207831, uint32_t(5)); }); });
} }
(void)({ const Value t207833 = S44_87304; ({ const Value t207834[] = {Value((-1.3)), made(SHAPE(2066), {Value((-0.1)), Value(1.0), TX(1076)})}; invoke(t207833, NM(505), SITE(131034), t207834, uint32_t(2)); }); });
return undefined;
}
// function 108328
Value w14471(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_87552 = c.fn->held_()[0]; const Value X_87548 = c.fn->held_()[1];  Value q2_87560 = c[0]; 
return ({ const Value t208414[] = {({ const Value t208415[] = {sd_87552, Value(610.0), Value((num(add(X_87548, q2_87560)) / 1700.0))}; call(G.noise_269, undefined, t208415, uint32_t(3)); }), Value((-0.34)), Value((-0.08))}; call(G.ease_267, undefined, t208414, uint32_t(3)); });
}
// species 108469
Value w14488(const Call& c) { (void)c;     Value r4_87589 = c[0]; 
return (less(r4_87589, Value(0.44), 0) ? listed({TX(12610), Value(8.0), Value(15.0)}) : (less(r4_87589, Value(0.56), 0) ? listed({TX(13313), Value(7.0), Value(12.0)}) : (less(r4_87589, Value(0.8), 0) ? listed({TX(1490), Value(2.6), Value(4.8)}) : listed({TX(34), Value(7.0), Value(13.0)}))));
}
// function 109841
Value w14564(const Call& c) { (void)c;   const double H7_87868 = num(c.fn->held_()[0]);  Value x_87884 = c[0]; 
return listed({listed({x_87884, Value((H7_87868 + 0.4))}), listed({x_87884, Value((H7_87868 + 1.4))})});
}
// rail_ 110388
double f14609(double x_88282) { 
return (6.0 + ((15.0 * (0.5 + (0.5 * std::cos(((x_88282 + 62.0) * 0.115))))) * (1.0 - ((x_88282 + 62.0) / 150.0))));
}
// boards 110661
Value w14629(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88443 = c[0]; Value q2_88444 = c[1]; Value T6_88445 = c[2]; 
Value P15_88446 = ({ const Value t210982[] = {K2_88443, T6_88445}; call(G.small6_3422, undefined, t210982, uint32_t(2)); }); const Value t210983 = T6_88445; needObject(t210983); Value r4_88447 = get(t210983, NM(61), SITE(132822));
{ double j_88448 = 0.0;
for (; (j_88448 < 7.0); (j_88448 = (j_88448 + 1.0))) {
{
double a2_88449 = ((-3.0) + (j_88448 * 0.85)); double h4_88450 = (2.0 + (0.7 * num(({ const Value t210985[] = {Value(j_88448)}; call(r4_88447, undefined, t210985, uint32_t(1)); })))); double t_88451 = (0.18 * (num(({ const Value t210986[] = {Value((20.0 + j_88448))}; call(r4_88447, undefined, t210986, uint32_t(1)); })) - 0.3));
(void)({ const Value t210987 = P15_88446; ({ const Value t210988[] = {listed({listed({Value((a2_88449 - 0.16)), Value(0.0)}), listed({Value(((a2_88449 - 0.34) + (t_88451 * 0.5))), Value((h4_88450 * 0.5)), Value((a2_88449 + t_88451)), Value(h4_88450)}), listed({Value(((a2_88449 + 0.34) + (t_88451 * 0.5))), Value((h4_88450 * 0.5)), Value((a2_88449 + 0.16)), Value(0.0)})}), ({ const Value t210989 = T6_88445; ({ const Value t210990[] = {({ Value t210993 = G.SHADE_3417; element(t210993, Jmod(({ double t210992 = j_88448; (t210992 + double(i32((num(({ const Value t210991[] = {Value(9.0)}; call(r4_88447, undefined, t210991, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), 6.0)); })}; invoke(t210989, NM(204), SITE(132823), t210990, uint32_t(1)); }); })}; invoke(t210987, NM(747), SITE(132824), t210988, uint32_t(2)); }); });
(void)({ const Value t210994 = P15_88446; ({ const Value t210995[] = {listed({listed({listed({Value(a2_88449), Value(0.1)}), listed({Value((a2_88449 + t_88451)), Value((h4_88450 - 0.1))})})}), ({ const Value t210996 = K2_88443; ({ const Value t210997[] = {G.WHITE17_3410, Value(0.55)}; invoke(t210996, NM(555), SITE(132825), t210997, uint32_t(2)); }); }), Value(0.8)}; invoke(t210994, NM(210), SITE(132826), t210995, uint32_t(3)); }); });
}
} }
(void)({ const Value t210998 = P15_88446; ({ const Value t210999[] = {Value((-3.6)), Value(0.5), Value(6.4), Value(0.14), ({ const Value t211000 = T6_88445; ({ const Value t211001[] = {listed({Value(164.0), Value(140.0), Value(110.0)})}; invoke(t211000, NM(204), SITE(132827), t211001, uint32_t(1)); }); })}; invoke(t210998, NM(476), SITE(132828), t210999, uint32_t(5)); }); });
if (less(get(get(K2_88443, NM(207), SITE(132829)), NM(65), SITE(132830)), Value(0.5), 0)) {
(void)({ const Value t211002[] = {K2_88443, add(get(q2_88444, NM(103), SITE(132831)), Value(4.2)), get(q2_88444, NM(493), SITE(132832)), get(q2_88444, NM(495), SITE(132833)), made(SHAPE(635), {TX(500)})}; call(G.swim_3428, undefined, t211002, uint32_t(5)); });
}
return undefined;
}
// function 112412
Value w14756(const Call& c) { (void)c;     Value x_89237 = c[0]; 
return listed({x_89237, Value(3.6)});
}
// fair2 113859
Value w14905(const Call& c) { (void)c;     Value K2_90213 = c[0]; 
return Value((less(get(get(K2_90213, NM(501), SITE(135848)), NM(489), SITE(135849)), Value(0.2), 0) && less(get(get(K2_90213, NM(207), SITE(135850)), NM(630), SITE(135851)), Value((-6.0)), 1)));
}
// snow 114105
Value w14934(const Call& c) { (void)c;      
return Value(9000.0);
}
// clear2 114918
Value f14979(Value K2_90373, Value q2_90374, Value memo2_90371) { 
Value key7_90375 = ({ double t216467 = (num(get(q2_90374, NM(103), SITE(136028))) * 1000.0); add(Value(t216467), get(q2_90374, NM(493), SITE(136029))); });
Value v_90376 = ({ const Value t216468 = memo2_90371; ({ const Value t216469[] = {key7_90375}; invoke(t216468, NM(75), SITE(136030), t216469, uint32_t(1)); }); });
if (({ Value t216470 = v_90376; equal(t216470, ({ 0.0; undefined; })); })) {
{
if (less(get(memo2_90371, NM(111), SITE(136031)), Value(400.0), 1)) {
(void)({ const Value t216471 = memo2_90371; invoke(t216471, NM(530), SITE(136032), nullptr, uint32_t(0)); });
}
Value eye5_90377 = add(({ const Value t216472 = get(K2_90373, NM(500), SITE(136033)); ({ const Value t216473[] = {get(q2_90374, NM(103), SITE(136034))}; invoke(t216472, NM(42), SITE(136035), t216473, uint32_t(1)); }); }), Value(4.6)); double foot8_90379 = ({ double t216475 = f14980(get(q2_90374, NM(493), SITE(136036)), K2_90373, q2_90374, eye5_90377); (t216475 + (0.35 / num(({ Value t216474 = get(q2_90374, NM(493), SITE(136037)); add(t216474, get(K2_90373, NM(587), SITE(136038))); })))); });
(void)(v_90376 = Value(true));
{ double z_90381 = 54.0;
for (; truthy(({ const bool t216478 = ({ double t216477 = z_90381; (t216477 < (num(get(q2_90374, NM(493), SITE(136039))) - 1.0)); }); !t216478 ? Value(t216478) : v_90376; })); (void)(z_90381 = (z_90381 + 3.0))) {
if ((f14980(Value(z_90381), K2_90373, q2_90374, eye5_90377) > foot8_90379)) {
(void)(v_90376 = Value(false));
}
} }
(void)({ const Value t216479 = memo2_90371; ({ const Value t216480[] = {key7_90375, v_90376}; invoke(t216479, NM(76), SITE(136040), t216480, uint32_t(2)); }); });
}
}
return v_90376;
}
// locksNear 115020
Value w14992(const Call& c) { Globals& G = *now_; (void)c;     Value w_90416 = c[0]; Value a2_90417 = c[1]; Value b_90418 = c[2]; 
Value out10_90419 = Value(array());
Value was_90420 = null;
for (Walk t216529(listed({a2_90417, Value((num(add(a2_90417, b_90418)) / 2.0)), b_90418})); t216529.next();) { Value s2_90421 = t216529.now();
{
Value l_90422 = ({ const Value t216530[] = {w_90416, s2_90421}; call(G.spot2_3588, undefined, t216530, uint32_t(2)); });
if (truthy(({ const Value t216531 = l_90422; !truthy(t216531) ? t216531 : Value(!equal(l_90422, was_90420)); }))) {
{
for (Walk t216532(l_90422); t216532.next();) { Value q2_90423 = t216532.now();
if (((less(get(q2_90423, NM(129), SITE(136084)), a2_90417, 1) && less(get(q2_90423, NM(60), SITE(136085)), b_90418, 0)) && !truthy(({ const Value t216533 = out10_90419; ({ const Value t216534[] = {q2_90423}; invoke(t216533, NM(443), SITE(136086), t216534, uint32_t(1)); }); })))) {
(void)({ const Value t216535 = out10_90419; ({ const Value t216536[] = {q2_90423}; invoke(t216535, NM(2), SITE(136087), t216536, uint32_t(1)); }); });
}
}
}
}
(void)(was_90420 = l_90422);
}
}
return out10_90419;
}
// charOf 115889
Value w15080(const Call& c) { Globals& G = *now_; (void)c;     Value w_90868 = c[0]; Value t_90869 = c[1]; 
return ({ const Value t217323 = t_90869; Value t217322 = get(t217323, NM(3335), SITE(136518)); if (!truthy(t217322)) { t217322 = element(({ Value t217331 = ({ const Value t217326 = ({ const Value t217324 = G.CHARS_3646; ({ const Value t217325[] = {Value(function(w15081, "", 2, {w_90868}, 2))}; invoke(t217324, NM(16), SITE(136520), t217325, uint32_t(1)); }); }); ({ const Value t217327[] = {Value(function(w15082, "", 2, {}, 2))}; invoke(t217326, NM(78), SITE(136521), t217327, uint32_t(1)); }); }); element(t217331, Jmod(num(get(({ const Value t217328 = w_90868; ({ const Value t217329[] = {Value((num(({ Value t217330 = get(t_90869, NM(103), SITE(136522)); add(t217330, get(t_90869, NM(101), SITE(136523))); })) / 2.0))}; invoke(t217328, NM(480), SITE(136524), t217329, uint32_t(1)); }); }), NM(80), SITE(136525))), 6.0)); }), 1.0); set(t217323, NM(3335), t217322, SITE(136519)); } t217322; });
}
// function 119634
Value w15315(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_91707 = c.fn->held_()[0]; const Value L5_91711 = c.fn->held_()[1]; const Value c2_91710 = c.fn->held_()[2]; const Value X_91713 = c.fn->held_()[3]; const double R6_91715 = num(c.fn->held_()[4]); const Value y_91717 = c.fn->held_()[5]; const double H7_91716 = num(c.fn->held_()[6]);  Value d_91742 = c[0]; Value share9_91743 = c[1]; 
(void)({ const Value t219240 = ({ const Value t219238 = K2_91707; ({ const Value t219239[] = {G.WHITE22_3785, Value(((0.7 * num(get(L5_91711, NM(585), SITE(137615)))) * num(share9_91743)))}; invoke(t219238, NM(555), SITE(137616), t219239, uint32_t(2)); }); }); set(c2_91710, NM(289), t219240, SITE(137617)); t219240; });
(void)({ const double t219241 = 2.0; set(c2_91710, NM(290), Value(t219241), SITE(137618)); t219241; });
(void)({ const Value t219242 = c2_91710; invoke(t219242, NM(119), SITE(137619), nullptr, uint32_t(0)); });
double a0_91744 = (less(d_91742, Value(0.0), 1) ? 0.5 : 2.2);
{ double e_91745 = 0.0;
for (; (e_91745 <= 8.0); (e_91745 = (e_91745 + 1.0))) {
{
double u_91746 = (a0_91744 + ((e_91745 / 8.0) * 0.45));
(void)({ const Value t219244 = c2_91710; ({ const Value t219245[] = {add(X_91713, Value(((std::cos(u_91746) * R6_91715) * 0.93))), Value((num(y_91717) - ((Jpow(std::sin(u_91746), 0.86) * H7_91716) * 0.93)))}; invoke(t219244, NM(276), SITE(137620), t219245, uint32_t(2)); }); });
}
} }
(void)({ const Value t219246 = c2_91710; invoke(t219246, NM(291), SITE(137621), nullptr, uint32_t(0)); });
return undefined;
}
// printer 119648
Value w15316(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91747 = c[0]; Value i_91748 = c[1]; Value T6_91749 = c[2]; 
Value P15_91750 = ({ const Value t219247[] = {K2_91747, i_91748, T6_91749}; call(G.begin2_3838, undefined, t219247, uint32_t(3)); }); Value mat5_91751 = ({ const Value t219248[] = {K2_91747, T6_91749}; call(G.matOf_3855, undefined, t219248, uint32_t(2)); }); const Value t219249 = K2_91747; needObject(t219249); Value c2_91752 = get(t219249, NM(186), SITE(137622)); Value time_91753 = get(t219249, NM(502), SITE(137623)); Value L5_91754 = get(t219249, NM(207), SITE(137624)); Value wall6_91755 = ({ const Value t219250[] = {listed({Value(172.0), Value(170.0), Value(164.0)})}; call(mat5_91751, undefined, t219250, uint32_t(1)); }); double C7_91756 = 420.0; double u_91757 = (Jmod(num(add(time_91753, Value(Jmod(num(get(i_91748, NM(492), SITE(137625))), C7_91756)))), C7_91756) / C7_91756); double h4_91758 = (Jmin(1.0, (u_91757 * 1.15)) * 6.4);
for (Walk t219251(listed({Value((-34.0)), Value((-18.0))})); t219251.next();) { Value x_91766 = t219251.now();
{
(void)f15317(x_91766, 7.0, 9.0, c2_91752, P15_91750, wall6_91755, mat5_91751);
(void)({ const Value t219252 = P15_91750; ({ const Value t219253[] = {listed({listed({Value((num(x_91766) - 1.3)), Value(0.0)}), listed({Value((num(x_91766) - 1.3)), Value(2.4), x_91766, Value(2.5)}), listed({add(x_91766, Value(1.3)), Value(2.4), add(x_91766, Value(1.3)), Value(0.0)})}), ({ const Value t219254 = K2_91747; ({ const Value t219255[] = {({ const Value t219256 = K2_91747; ({ const Value t219257[] = {({ const Value t219258 = mat5_91751; ({ const Value t219259[] = {listed({Value(70.0), Value(78.0), Value(88.0)})}; invoke(t219258, NM(1750), SITE(137626), t219259, uint32_t(1)); }); }), G.WARM21_3624, Value((0.8 * num(get(L5_91754, NM(65), SITE(137627)))))}; invoke(t219256, NM(556), SITE(137628), t219257, uint32_t(3)); }); })}; invoke(t219254, NM(555), SITE(137629), t219255, uint32_t(1)); }); })}; invoke(t219252, NM(747), SITE(137630), t219253, uint32_t(2)); }); });
if (less(get(L5_91754, NM(65), SITE(137631)), Value(0.02), 1)) {
(void)({ const Value t219260[] = {K2_91747, ({ const Value t219261 = P15_91750; ({ const Value t219262[] = {x_91766}; invoke(t219261, NM(477), SITE(137632), t219262, uint32_t(1)); }); }), ({ const Value t219263 = P15_91750; ({ const Value t219264[] = {Value(1.4)}; invoke(t219263, NM(560), SITE(137633), t219264, uint32_t(1)); }); }), Value((5.0 * num(get(P15_91750, NM(302), SITE(137634))))), G.WARM21_3624, Value((0.5 * num(get(L5_91754, NM(65), SITE(137635)))))}; call(G.glow3_3175, undefined, t219260, uint32_t(6)); });
}
}
}
(void)f15317(Value(6.0), 8.0, h4_91758, c2_91752, P15_91750, wall6_91755, mat5_91751);
double X_91760 = (6.0 + ((7.0 * std::sin((num(time_91753) * 0.5))) * std::sqrt(Jmax(0.05, (1.0 - Jpow((h4_91758 / 7.6), 2.0))))));
(void)({ const Value t219265 = P15_91750; ({ const Value t219266[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(11.0)})}), listed({listed({Value(18.0), Value(0.0)}), listed({Value(18.0), Value(11.0)})}), listed({listed({Value((-6.0)), Value(11.0)}), listed({Value(18.0), Value(11.0)})}), listed({listed({Value((-6.0)), Value(9.8)}), listed({Value(18.0), Value(9.8)})})}), ({ const Value t219267[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; call(mat5_91751, undefined, t219267, uint32_t(1)); }), Value(Jmax(1.6, (0.5 * num(get(P15_91750, NM(302), SITE(137636))))))}; invoke(t219265, NM(210), SITE(137637), t219266, uint32_t(3)); }); });
(void)({ const Value t219268 = P15_91750; ({ const Value t219269[] = {({ const Value t219270 = listed({Value((-6.0)), Value((-3.0)), Value(0.0), Value(3.0), Value(6.0), Value(9.0), Value(12.0), Value(15.0)}); ({ const Value t219271[] = {Value(function(w15319, "", 1, {}, 2))}; invoke(t219270, NM(16), SITE(137638), t219271, uint32_t(1)); }); }), null, Value(0.7)}; invoke(t219268, NM(210), SITE(137639), t219269, uint32_t(3)); }); });
(void)({ const Value t219272 = P15_91750; ({ const Value t219273[] = {Value((X_91760 - 0.9)), Value(9.4), Value(1.8), Value(2.0), ({ const Value t219274[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; call(mat5_91751, undefined, t219274, uint32_t(1)); })}; invoke(t219272, NM(476), SITE(137640), t219273, uint32_t(5)); }); });
(void)({ const Value t219275 = P15_91750; ({ const Value t219276[] = {listed({listed({listed({Value(X_91760), Value(9.4)}), listed({Value(X_91760), Value((h4_91758 + 0.3))})})}), ({ const Value t219277[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_91751, undefined, t219277, uint32_t(1)); }), Value(Jmax(1.2, (0.3 * num(get(P15_91750, NM(302), SITE(137641))))))}; invoke(t219275, NM(210), SITE(137642), t219276, uint32_t(3)); }); });
(void)({ const Value t219280 = ({ const Value t219278 = K2_91747; ({ const Value t219279[] = {listed({Value(255.0), Value(170.0), Value(90.0)})}; invoke(t219278, NM(555), SITE(137643), t219279, uint32_t(1)); }); }); set(c2_91752, NM(27), t219280, SITE(137644)); t219280; });
(void)({ const Value t219281 = c2_91752; ({ const Value t219282[] = {Value((num(({ const Value t219283 = P15_91750; ({ const Value t219284[] = {Value(X_91760)}; invoke(t219283, NM(477), SITE(137645), t219284, uint32_t(1)); }); })) - 1.4)), ({ const Value t219285 = P15_91750; ({ const Value t219286[] = {Value((h4_91758 + 0.3))}; invoke(t219285, NM(560), SITE(137646), t219286, uint32_t(1)); }); }), Value(2.8), Value(2.0)}; invoke(t219281, NM(46), SITE(137647), t219282, uint32_t(4)); }); });
(void)({ const Value t219287[] = {K2_91747, ({ const Value t219288 = P15_91750; ({ const Value t219289[] = {Value(X_91760)}; invoke(t219288, NM(477), SITE(137648), t219289, uint32_t(1)); }); }), ({ const Value t219290 = P15_91750; ({ const Value t219291[] = {Value(h4_91758)}; invoke(t219290, NM(560), SITE(137649), t219291, uint32_t(1)); }); }), Value((2.2 * num(get(P15_91750, NM(302), SITE(137650))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(0.5)}; call(G.glow3_3175, undefined, t219287, uint32_t(6)); });
(void)({ const Value t219292 = P15_91750; ({ const Value t219293[] = {listed({listed({Value(24.0), Value(0.0)}), listed({Value(28.0), Value(5.0), Value(33.0), Value(0.0)})}), ({ const Value t219294[] = {listed({Value(150.0), Value(149.0), Value(146.0)})}; call(mat5_91751, undefined, t219294, uint32_t(1)); })}; invoke(t219292, NM(747), SITE(137651), t219293, uint32_t(2)); }); });
(void)({ const Value t219295[] = {K2_91747, P15_91750, Value(18.0), Value(11.4), listed({Value(255.0), Value(178.0), Value(84.0)}), Value(1.6)}; call(G.blinker_3856, undefined, t219295, uint32_t(6)); });
(void)({ const Value t219296[] = {K2_91747, add(get(i_91748, NM(103), SITE(137652)), Value(21.0)), Value((num(get(i_91748, NM(493), SITE(137653))) - 3.0)), made(SHAPE(2183), {Value((-1.0)), TX(1076), element(G.HUE2_3847, 2.0)})}; call(G.standing2_3787, undefined, t219296, uint32_t(4)); });
return undefined;
}
// watchers 119877
Value w15328(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91881 = c[0]; Value i_91882 = c[1]; 
(void)({ const Value t219725 = K2_91881; ({ const Value t219726[] = {made(SHAPE(562), {TX(2384), Value(Jmod(num(get(i_91882, NM(492), SITE(137915))), 90.0)), Value((num(get(i_91882, NM(103), SITE(137916))) - 5.0)), Value(1.0), Value(0.0), Value(3.1), TX(13645), Value(0.0), Value(1.0), Value(true)}), get(i_91882, NM(493), SITE(137917)), Value(function(w15329, "", 1, {K2_91881, i_91882}, 2))}; invoke(t219725, NM(1596), SITE(137918), t219726, uint32_t(3)); }); });
(void)({ const Value t219727[] = {K2_91881, get(i_91882, NM(103), SITE(137919)), get(i_91882, NM(493), SITE(137920)), made(SHAPE(2184), {Value(1.0), element(G.HUE2_3847, 0.0)})}; call(G.standing2_3787, undefined, t219727, uint32_t(4)); });
(void)({ const Value t219728[] = {K2_91881, add(get(i_91882, NM(103), SITE(137921)), Value(1.6)), get(i_91882, NM(493), SITE(137922)), made(SHAPE(2185), {Value(1.0), element(G.HUE2_3847, 1.0), (truthy(Jmod(num(get(i_91882, NM(492), SITE(137923))), 3.0)) ? ({ 0.0; undefined; }) : TX(1413))})}; call(G.standing2_3787, undefined, t219728, uint32_t(4)); });
return undefined;
}
// open 120195
Value w15350(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92027 = c[0]; Value i_92028 = c[1]; Value B14_92029 = c[2]; Value T6_92030 = c[3]; Value P15_92031 = c[4]; Value mat5_92032 = c[5]; Value F6_92033 = c[6]; 
const Value t220266 = K2_92027; needObject(t220266); Value c2_92034 = get(t220266, NM(186), SITE(138205)); Value L5_92035 = get(t220266, NM(207), SITE(138206)); Value H7_92036 = Value(function(w15351, "H7", 1, {}, 2));
for (Walk t220267(listed({Value((-9.0)), Value(9.0)})); t220267.next();) { Value a2_92038 = t220267.now();
{
(void)({ const Value t220268 = P15_92031; ({ const Value t220269[] = {Value((num(a2_92038) - 0.28)), Value(0.0), Value(0.56), Value((5.0 + ((0.7 * num(a2_92038)) / 14.0))), ({ const Value t220270[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(mat5_92032, undefined, t220270, uint32_t(1)); })}; invoke(t220268, NM(476), SITE(138207), t220269, uint32_t(5)); }); });
(void)({ const Value t220271 = P15_92031; ({ const Value t220272[] = {listed({listed({listed({a2_92038, Value(3.7)}), listed({Value((num(a2_92038) - 3.0)), Value(f15351(Value(((num(a2_92038) - 3.0) / 14.0))))})}), listed({listed({a2_92038, Value(3.7)}), listed({add(a2_92038, Value(3.0)), Value(f15351(Value((num(add(a2_92038, Value(3.0))) / 14.0))))})})}), null, Value(1.4)}; invoke(t220271, NM(210), SITE(138208), t220272, uint32_t(3)); }); });
}
}
(void)({ const Value t220273 = c2_92034; invoke(t220273, NM(119), SITE(138209), nullptr, uint32_t(0)); });
(void)({ const Value t220274 = c2_92034; ({ const Value t220275[] = {({ const Value t220276 = B14_92029; ({ const Value t220277[] = {Value((-14.0))}; invoke(t220276, NM(477), SITE(138210), t220277, uint32_t(1)); }); }), ({ const Value t220278 = B14_92029; ({ const Value t220279[] = {Value(f15351(Value((-1.0))))}; invoke(t220278, NM(560), SITE(138211), t220279, uint32_t(1)); }); })}; invoke(t220274, NM(326), SITE(138212), t220275, uint32_t(2)); }); });
(void)({ const Value t220280 = c2_92034; ({ const Value t220281[] = {({ const Value t220282 = B14_92029; ({ const Value t220283[] = {Value(14.0)}; invoke(t220282, NM(477), SITE(138213), t220283, uint32_t(1)); }); }), ({ const Value t220284 = B14_92029; ({ const Value t220285[] = {Value(f15351(Value(1.0)))}; invoke(t220284, NM(560), SITE(138214), t220285, uint32_t(1)); }); })}; invoke(t220280, NM(276), SITE(138215), t220281, uint32_t(2)); }); });
(void)({ const Value t220286 = c2_92034; ({ const Value t220287[] = {({ const Value t220288 = F6_92033; ({ const Value t220289[] = {Value(14.0)}; invoke(t220288, NM(477), SITE(138216), t220289, uint32_t(1)); }); }), ({ const Value t220290 = F6_92033; ({ const Value t220291[] = {Value(f15351(Value(1.0)))}; invoke(t220290, NM(560), SITE(138217), t220291, uint32_t(1)); }); })}; invoke(t220286, NM(276), SITE(138218), t220287, uint32_t(2)); }); });
(void)({ const Value t220292 = c2_92034; ({ const Value t220293[] = {({ const Value t220294 = F6_92033; ({ const Value t220295[] = {Value((-14.0))}; invoke(t220294, NM(477), SITE(138219), t220295, uint32_t(1)); }); }), ({ const Value t220296 = F6_92033; ({ const Value t220297[] = {Value(f15351(Value((-1.0))))}; invoke(t220296, NM(560), SITE(138220), t220297, uint32_t(1)); }); })}; invoke(t220292, NM(276), SITE(138221), t220293, uint32_t(2)); }); });
(void)({ const Value t220298 = c2_92034; invoke(t220298, NM(277), SITE(138222), nullptr, uint32_t(0)); });
(void)({ const Value t220305 = ({ const Value t220299 = K2_92027; ({ const Value t220300[] = {({ const Value t220301 = K2_92027; ({ const Value t220302[] = {({ const Value t220303 = T6_92030; ({ const Value t220304[] = {listed({Value(150.0), Value(154.0), Value(158.0)})}; invoke(t220303, NM(876), SITE(138223), t220304, uint32_t(1)); }); }), listed({Value(226.0), Value(238.0), Value(250.0)}), Value((0.55 * num(get(L5_92035, NM(65), SITE(138224)))))}; invoke(t220301, NM(556), SITE(138225), t220302, uint32_t(3)); }); })}; invoke(t220299, NM(555), SITE(138226), t220300, uint32_t(1)); }); }); set(c2_92034, NM(27), t220305, SITE(138227)); t220305; });
(void)({ const Value t220306 = c2_92034; invoke(t220306, NM(204), SITE(138228), nullptr, uint32_t(0)); });
(void)({ const Value t220307 = P15_92031; ({ const Value t220308[] = {listed({listed({Value((-14.4)), Value((f15351(Value((-1.0))) - 0.1))}), listed({Value(14.4), Value((f15351(Value(1.0)) - 0.1))}), listed({Value(14.4), Value((f15351(Value(1.0)) + 0.62))}), listed({Value((-14.4)), Value((f15351(Value((-1.0))) + 0.62))})}), ({ const Value t220309[] = {listed({Value(222.0), Value(222.0), Value(214.0)})}; call(mat5_92032, undefined, t220309, uint32_t(1)); })}; invoke(t220307, NM(562), SITE(138229), t220308, uint32_t(2)); }); });
(void)({ const Value t220310 = P15_92031; ({ const Value t220311[] = {listed({listed({Value((-14.4)), Value((f15351(Value((-1.0))) + 0.18))}), listed({Value(14.4), Value((f15351(Value(1.0)) + 0.18))}), listed({Value(14.4), Value((f15351(Value(1.0)) + 0.38))}), listed({Value((-14.4)), Value((f15351(Value((-1.0))) + 0.38))})}), ({ const Value t220312[] = {get(T6_92030, NM(1079), SITE(138230))}; call(mat5_92032, undefined, t220312, uint32_t(1)); })}; invoke(t220310, NM(562), SITE(138231), t220311, uint32_t(2)); }); });
{ double e_92039 = (-7.0);
for (; (e_92039 < 7.0); (e_92039 = (e_92039 + 1.0))) {
(void)({ const Value t220314 = P15_92031; ({ const Value t220315[] = {listed({listed({Value(((e_92039 * 2.0) + 0.1)), Value((f15351(Value((e_92039 / 7.0))) + 0.66))}), listed({Value(((e_92039 * 2.0) + 1.9)), Value((f15351(Value(((e_92039 + 1.0) / 7.0))) + 0.66))}), listed({Value(((e_92039 * 2.0) + 2.2)), Value((f15351(Value(((e_92039 + 1.0) / 7.0))) + 1.15))}), listed({Value(((e_92039 * 2.0) + 0.4)), Value((f15351(Value((e_92039 / 7.0))) + 1.15))})}), ({ const Value t220316[] = {listed({Value(44.0), Value(58.0), Value(92.0)})}; call(mat5_92032, undefined, t220316, uint32_t(1)); })}; invoke(t220314, NM(562), SITE(138232), t220315, uint32_t(2)); }); });
} }
(void)({ const Value t220317[] = {K2_92027, B14_92029, H7_92036, Value(14.0)}; call(G.lampsUnder_3812, undefined, t220317, uint32_t(4)); });
return undefined;
}
// solar 120901
Value w15398(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92238 = c[0]; Value i_92239 = c[1]; Value T6_92240 = c[2]; 
Value P15_92241 = ({ const Value t220739[] = {K2_92238, i_92239, T6_92240}; call(G.begin2_3838, undefined, t220739, uint32_t(3)); }); Value mat5_92242 = ({ const Value t220740[] = {K2_92238, T6_92240}; call(G.matOf_3855, undefined, t220740, uint32_t(2)); }); const Value t220741 = K2_92238; needObject(t220741); Value L5_92243 = get(t220741, NM(207), SITE(138513)); Value c2_92244 = get(t220741, NM(186), SITE(138514)); Value a2_92245 = ({ const Value t220742[] = {Value((0.5 + (0.9 * std::sin(num(get(get(get(K2_92238, NM(602), SITE(138515)), NM(575), SITE(138516)), NM(605), SITE(138517))))))), Value(0.35), Value(1.2)}; call(G.clamp4_264, undefined, t220742, uint32_t(3)); });
{ double row9_92246 = 1.0;
for (; (row9_92246 >= 0.0); (row9_92246 = (row9_92246 - 1.0))) {
{ double e_92247 = (-4.0);
for (; (e_92247 <= 4.0); (e_92247 = (e_92247 + 1.0))) {
{
double x_92248 = ({ double t220745 = (e_92247 * 9.0); (t220745 + (row9_92246 * 4.0)); }); double y_92249 = (3.4 + (row9_92246 * 2.2)); double w_92250 = 3.8; double h4_92251 = ((2.4 * std::sin(num(a2_92245))) + 0.5); double k_92252 = (num(get(L5_92243, NM(271), SITE(138518))) * 0.9);
(void)({ const Value t220746 = P15_92241; ({ const Value t220747[] = {listed({listed({listed({Value(x_92248), Value((row9_92246 * 1.2))}), listed({Value(x_92248), Value(y_92249)})})}), null, Value(1.2)}; invoke(t220746, NM(210), SITE(138519), t220747, uint32_t(3)); }); });
(void)({ const Value t220748 = P15_92241; ({ const Value t220749[] = {listed({listed({Value((x_92248 - w_92250)), Value(((y_92249 - h4_92251) + (k_92252 * 0.5)))}), listed({Value((x_92248 - w_92250)), Value(((y_92249 + h4_92251) + (k_92252 * 0.5)))}), listed({Value((x_92248 + w_92250)), Value(((y_92249 + h4_92251) - (k_92252 * 0.5)))}), listed({Value((x_92248 + w_92250)), Value(((y_92249 - h4_92251) - (k_92252 * 0.5)))})}), ({ const Value t220750[] = {G.SOLAR_3837}; call(mat5_92242, undefined, t220750, uint32_t(1)); })}; invoke(t220748, NM(562), SITE(138520), t220749, uint32_t(2)); }); });
(void)({ const Value t220751 = c2_92244; const Value t220753 = get(t220751, NM(30), SITE(138521)); const double t220754 = (num(t220753) * 0.55); set(t220751, NM(30), Value(t220754), SITE(138522)); t220754; });
(void)({ const Value t220755 = P15_92241; ({ const Value t220756[] = {({ Arr* t220757 = array(2); t220757->push(listed({listed({Value((x_92248 - w_92250)), Value((y_92249 + (k_92252 * 0.5)))}), listed({Value((x_92248 + w_92250)), Value((y_92249 - (k_92252 * 0.5)))})})); spread(t220757, ({ const Value t220758 = listed({Value((-0.5)), Value(0.0), Value(0.5)}); ({ const Value t220759[] = {Value(function(w15399, "", 1, {Value(x_92248), Value(w_92250), Value(y_92249), Value(h4_92251), Value(k_92252)}, 2))}; invoke(t220758, NM(16), SITE(138523), t220759, uint32_t(1)); }); })); Value{t220757}; }), ({ const Value t220760 = T6_92240; ({ const Value t220761[] = {listed({Value(150.0), Value(168.0), Value(206.0)})}; invoke(t220760, NM(559), SITE(138524), t220761, uint32_t(1)); }); }), Value(0.7)}; invoke(t220755, NM(210), SITE(138525), t220756, uint32_t(3)); }); });
(void)({ const Value t220762 = c2_92244; const Value t220764 = get(t220762, NM(30), SITE(138526)); const double t220765 = (num(t220764) / 0.55); set(t220762, NM(30), Value(t220765), SITE(138527)); t220765; });
if (less(get(L5_92243, NM(585), SITE(138528)), Value(0.1), 1)) {
{
(void)({ const Value t220768 = ({ const Value t220766 = K2_92238; ({ const Value t220767[] = {G.WHITE24_3828, Value((0.22 * num(get(L5_92243, NM(585), SITE(138529)))))}; invoke(t220766, NM(555), SITE(138530), t220767, uint32_t(2)); }); }); set(c2_92244, NM(27), t220768, SITE(138531)); t220768; });
(void)({ const Value t220769 = c2_92244; invoke(t220769, NM(119), SITE(138532), nullptr, uint32_t(0)); });
(void)({ const Value t220770 = c2_92244; ({ const Value t220771[] = {({ const Value t220772 = P15_92241; ({ const Value t220773[] = {Value((x_92248 - w_92250))}; invoke(t220772, NM(477), SITE(138533), t220773, uint32_t(1)); }); }), ({ const Value t220774 = P15_92241; ({ const Value t220775[] = {Value(((y_92249 + h4_92251) + (k_92252 * 0.5)))}; invoke(t220774, NM(560), SITE(138534), t220775, uint32_t(1)); }); })}; invoke(t220770, NM(326), SITE(138535), t220771, uint32_t(2)); }); });
(void)({ const Value t220776 = c2_92244; ({ const Value t220777[] = {({ const Value t220778 = P15_92241; ({ const Value t220779[] = {Value((x_92248 - (w_92250 * 0.2)))}; invoke(t220778, NM(477), SITE(138536), t220779, uint32_t(1)); }); }), ({ const Value t220780 = P15_92241; ({ const Value t220781[] = {Value((y_92249 + h4_92251))}; invoke(t220780, NM(560), SITE(138537), t220781, uint32_t(1)); }); })}; invoke(t220776, NM(276), SITE(138538), t220777, uint32_t(2)); }); });
(void)({ const Value t220782 = c2_92244; ({ const Value t220783[] = {({ const Value t220784 = P15_92241; ({ const Value t220785[] = {Value((x_92248 - (w_92250 * 0.7)))}; invoke(t220784, NM(477), SITE(138539), t220785, uint32_t(1)); }); }), ({ const Value t220786 = P15_92241; ({ const Value t220787[] = {Value((y_92249 - h4_92251))}; invoke(t220786, NM(560), SITE(138540), t220787, uint32_t(1)); }); })}; invoke(t220782, NM(276), SITE(138541), t220783, uint32_t(2)); }); });
(void)({ const Value t220788 = c2_92244; ({ const Value t220789[] = {({ const Value t220790 = P15_92241; ({ const Value t220791[] = {Value((x_92248 - w_92250))}; invoke(t220790, NM(477), SITE(138542), t220791, uint32_t(1)); }); }), ({ const Value t220792 = P15_92241; ({ const Value t220793[] = {Value(((y_92249 - h4_92251) + (k_92252 * 0.5)))}; invoke(t220792, NM(560), SITE(138543), t220793, uint32_t(1)); }); })}; invoke(t220788, NM(276), SITE(138544), t220789, uint32_t(2)); }); });
(void)({ const Value t220794 = c2_92244; invoke(t220794, NM(204), SITE(138545), nullptr, uint32_t(0)); });
}
}
}
} }
} }
(void)({ const Value t220795 = P15_92241; ({ const Value t220796[] = {Value((-46.0)), Value(0.0), Value(6.0), Value(3.2), ({ const Value t220797[] = {listed({Value(196.0), Value(198.0), Value(196.0)})}; call(mat5_92242, undefined, t220797, uint32_t(1)); })}; invoke(t220795, NM(476), SITE(138546), t220796, uint32_t(5)); }); });
(void)({ const Value t220798[] = {K2_92238, P15_92241, Value((-43.0)), Value(3.5), G.MINT2_3834, Value(0.8)}; call(G.c4_3857, undefined, t220798, uint32_t(6)); });
return undefined;
}
// torii 121929
Value w15507(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92827 = c[0]; Value P15_92828 = c[1]; Value x_92829 = c[2]; Value h4_92830 = c[3]; Value t222050 = c[4]; if (t222050.undef()) t222050 = G.VERM_3889; Value q2_92831 = t222050; Value t222051 = c[5]; if (t222051.undef()) t222051 = Value(object()); Value o_92832 = t222051; 
Value f3_92833 = ({ const Value t222053 = get(o_92832, NM(204), SITE(139262)); truthy(t222053) ? t222053 : ({ const Value t222052[] = {K2_92827}; call(G.near6_3171, undefined, t222052, uint32_t(1)); }); }); Value col_92834 = ({ const Value t222054[] = {q2_92831}; call(f3_92833, undefined, t222054, uint32_t(1)); }); Value dk_92835 = ({ const Value t222055[] = {((equal(get(o_92832, NM(191), SITE(139264)), Value(1.0)) || !truthy(get(o_92832, NM(191), SITE(139265)))) ? listed({Value(58.0), Value(54.0), Value(54.0)}) : get(o_92832, NM(191), SITE(139263)))}; call(f3_92833, undefined, t222055, uint32_t(1)); }); double s2_92836 = (num(h4_92830) * 0.36); double w_92837 = (num(h4_92830) * 0.042); double W9_92838 = (num(h4_92830) * 0.66); double y_92839 = (num(h4_92830) * 0.9); Value P211_92840 = P15_92828;

(void)({ const Value t222056 = P15_92828; ({ const Value t222057[] = {Value(({ double t222058 = (num(x_92829) - s2_92836); (t222058 - (num(h4_92830) * 0.1)); })), Value((num(h4_92830) * 0.7)), Value(((s2_92836 + (num(h4_92830) * 0.1)) * 2.0)), Value((num(h4_92830) * 0.056)), col_92834}; invoke(t222056, NM(476), SITE(139266), t222057, uint32_t(5)); }); });
(void)f15508((-1.0), P211_92840, x_92829, s2_92836, w_92837, y_92839, col_92834);
(void)f15508(1.0, P211_92840, x_92829, s2_92836, w_92837, y_92839, col_92834);
(void)({ const Value t222059 = P15_92828; ({ const Value t222060[] = {Value((num(x_92829) - (num(h4_92830) * 0.03))), Value((num(h4_92830) * 0.75)), Value((num(h4_92830) * 0.06)), Value((num(h4_92830) * 0.14)), col_92834}; invoke(t222059, NM(476), SITE(139267), t222060, uint32_t(5)); }); });
(void)({ const Value t222061 = P15_92828; ({ const Value t222062[] = {Value((num(x_92829) - (W9_92838 * 0.9))), Value((num(h4_92830) * 0.88)), Value((W9_92838 * 1.8)), Value((num(h4_92830) * 0.046)), col_92834}; invoke(t222061, NM(476), SITE(139268), t222062, uint32_t(5)); }); });
(void)({ const Value t222063 = P15_92828; ({ const Value t222064[] = {listed({listed({Value((num(x_92829) - W9_92838)), Value(({ double t222065 = (num(h4_92830) * 0.965); (t222065 + (num(h4_92830) * 0.03)); }))}), listed({Value((num(x_92829) - (W9_92838 * 0.5))), Value((num(h4_92830) * 0.925)), x_92829, Value((num(h4_92830) * 0.925))}), listed({add(x_92829, Value((W9_92838 * 0.5))), Value((num(h4_92830) * 0.925)), add(x_92829, Value(W9_92838)), Value(({ double t222066 = (num(h4_92830) * 0.965); (t222066 + (num(h4_92830) * 0.03)); }))}), listed({add(x_92829, Value((W9_92838 * 1.02))), Value(({ double t222067 = (num(h4_92830) * 1.02); (t222067 + (num(h4_92830) * 0.02)); }))}), listed({add(x_92829, Value((W9_92838 * 0.5))), Value((num(h4_92830) * 0.985)), x_92829, Value((num(h4_92830) * 0.985))}), listed({Value((num(x_92829) - (W9_92838 * 0.5))), Value((num(h4_92830) * 0.985)), Value((num(x_92829) - (W9_92838 * 1.02))), Value(({ double t222068 = (num(h4_92830) * 1.02); (t222068 + (num(h4_92830) * 0.02)); }))})}), (truthy(get(o_92832, NM(1104), SITE(139269))) ? col_92834 : dk_92835)}; invoke(t222063, NM(747), SITE(139270), t222064, uint32_t(2)); }); });
if (!truthy(get(o_92832, NM(1104), SITE(139271)))) {
for (Walk t222069(listed({Value((-1.0)), Value(1.0)})); t222069.next();) { Value d_92843 = t222069.now();
(void)({ const Value t222070 = P15_92828; ({ const Value t222071[] = {Value((num(add(x_92829, Value((num(d_92843) * s2_92836)))) - (w_92837 * 1.15))), Value(0.0), Value((w_92837 * 2.3)), Value((num(h4_92830) * 0.075)), dk_92835}; invoke(t222070, NM(476), SITE(139272), t222071, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t222072 = get(o_92832, NM(91), SITE(139273)); !truthy(t222072) ? t222072 : Value(((num(h4_92830) * num(get(P15_92828, NM(302), SITE(139274)))) > 34.0)); }))) {
{
(void)({ const Value t222073 = P15_92828; ({ const Value t222074[] = {Value((num(x_92829) - (num(h4_92830) * 0.055))), Value((num(h4_92830) * 0.745)), Value((num(h4_92830) * 0.11)), Value((num(h4_92830) * 0.15)), ({ const Value t222075[] = {listed({Value(44.0), Value(42.0), Value(42.0)})}; call(f3_92833, undefined, t222075, uint32_t(1)); })}; invoke(t222073, NM(476), SITE(139275), t222074, uint32_t(5)); }); });
(void)({ const Value t222076[] = {K2_92827, P15_92828, get(o_92832, NM(91), SITE(139276)), x_92829, Value((num(h4_92830) * 0.89)), Value((num(h4_92830) * 0.065)), ({ const Value t222077 = K2_92827; ({ const Value t222078[] = {({ const Value t222079 = get(K2_92827, NM(207), SITE(139277)); ({ const Value t222080[] = {listed({Value(226.0), Value(184.0), Value(92.0)})}; invoke(t222079, NM(193), SITE(139278), t222080, uint32_t(1)); }); })}; invoke(t222077, NM(555), SITE(139279), t222078, uint32_t(1)); }); })}; call(G.down2_3903, undefined, t222076, uint32_t(7)); });
}
}
if (truthy(get(o_92832, NM(1775), SITE(139280)))) {
(void)({ const Value t222081[] = {K2_92827, P15_92828, Value((num(x_92829) - s2_92836)), add(x_92829, Value(s2_92836)), Value((num(h4_92830) * 0.7)), Value((num(h4_92830) * 0.06))}; call(G.rope_3916, undefined, t222081, uint32_t(6)); });
}
return undefined;
}
// townhouse2 123362
Value w15597(const Call& c) { Globals& G = *now_; (void)c;     Value l_93318 = restArgs(c, 0); 
return ({ Arr* t222816 = array(3); t222816->push(TX(13676)); t222816->push(G.townhouse__7908); spread(t222816, l_93318); const Value t222816r = call(G.whole_3962, undefined, t222816->a, uint32_t(t222816->n)); keep(t222816); t222816r; });
}
// function 124085
Value w15617(const Call& c) { Globals& G = *now_; (void)c;   const Value l_93408 = c.fn->held_()[0]; const Value K2_93407 = c.fn->held_()[1];  Value X_93409 = c[0]; 
return ({ const Value t222951 = l_93408; ({ const Value t222952[] = {({ Value t222954; t222954 = ({ const Value t222956 = ({ const Value t222955[] = {K2_93407, X_93409}; call(G.lookAt2_3961, undefined, t222955, uint32_t(2)); }); if (t222956.none()) goto L222953; get(t222956, NM(256), SITE(139656)); }); L222953: t222954; })}; invoke(t222951, NM(443), SITE(139657), t222952, uint32_t(1)); }); });
}
// at10 124153
Value w15619(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93418 = c[0]; Value T6_93419 = c[1]; 
(void)({ const double t222997 = 0.9; set(get(K2_93418, NM(186), SITE(139667)), NM(290), Value(t222997), SITE(139668)); t222997; });
return ({ const Value t222998[] = {K2_93418, get(T6_93419, NM(477), SITE(139669)), add(get(T6_93419, NM(8), SITE(139670)), Value(1.0)), get(T6_93419, NM(302), SITE(139671)), get(T6_93419, NM(49), SITE(139672))}; call(G.pen6_3895, undefined, t222998, uint32_t(5)); });
}
// pole2 124186
Value w15628(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93474 = c[0]; Value P15_93475 = c[1]; Value a2_93476 = c[2]; Value h4_93477 = c[3]; Value w_93478 = c[4]; Value hh_93479 = c[5]; Value t_93480 = c[6]; Value q2_93481 = c[7]; Value t223067 = c[8]; if (t223067.undef()) t223067 = Value(object()); Value o_93482 = t223067; 
Value f3_93483 = ({ const Value t223068[] = {K2_93474}; call(G.near6_3171, undefined, t223068, uint32_t(1)); });
(void)({ const Value t223069 = P15_93475; ({ const Value t223070[] = {listed({listed({listed({a2_93476, Value(0.0)}), listed({a2_93476, h4_93477})})}), ({ const Value t223071[] = {listed({Value(176.0), Value(178.0), Value(178.0)})}; call(f3_93483, undefined, t223071, uint32_t(1)); }), Value(Jmax(1.6, (0.26 * num(get(P15_93475, NM(302), SITE(139710))))))}; invoke(t223069, NM(210), SITE(139711), t223070, uint32_t(3)); }); });
(void)({ const Value t223072[] = {K2_93474, P15_93475, Value((num(a2_93476) - (num(w_93478) / 2.0))), h4_93477, w_93478, hh_93479, t_93480, q2_93481, o_93482}; call(G.plate5_3910, undefined, t223072, uint32_t(9)); });
return undefined;
}
// quay3 124638
Value w15634(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93527 = c[0]; Value P15_93528 = c[1]; Value w_93529 = c[2]; Value T6_93530 = c[3]; Value s2_93531 = c[4]; 
(void)({ const Value t223195 = P15_93528; ({ const Value t223196[] = {Value((-num(w_93529))), Value((-9.0)), Value((2.0 * num(w_93529))), Value(11.0), ({ const Value t223197 = T6_93530; ({ const Value t223198[] = {listed({Value(168.0), Value(166.0), Value(156.0)})}; invoke(t223197, NM(559), SITE(139767), t223198, uint32_t(1)); }); })}; invoke(t223195, NM(476), SITE(139768), t223196, uint32_t(5)); }); });
(void)({ const Value t223199 = P15_93528; ({ const Value t223200[] = {Value((-num(w_93529))), Value(0.6), Value((2.0 * num(w_93529))), Value(1.6), ({ const Value t223201 = T6_93530; ({ const Value t223202[] = {(equal(s2_93531, ({ 0.0; undefined; })) ? listed({Value(150.0), Value(150.0), Value(144.0)}) : listed({Value(110.0), Value(127.0), Value(84.0)}))}; invoke(t223201, NM(559), SITE(139769), t223202, uint32_t(1)); }); }), Value(false)}; invoke(t223199, NM(476), SITE(139770), t223200, uint32_t(6)); }); });
if (!equal(s2_93531, ({ 0.0; undefined; }))) {
{
{ double e_93532 = 0.0;
for (; (e_93532 < 14.0); (e_93532 = (e_93532 + 1.0))) {
if ((std::fabs((e_93532 - 6.5)) > 2.4)) {
(void)({ const Value t223204[] = {K2_93527, P15_93528, Value(({ double t223206 = ((-num(w_93529)) + 8.0); (t223206 + (({ double t223205 = e_93532; (t223205 * ((2.0 * num(w_93529)) - 16.0)); }) / 13.0)); })), Value((8.0 + (4.0 * num(({ const Value t223207[] = {s2_93531, Value(e_93532)}; call(G.hash_268, undefined, t223207, uint32_t(2)); }))))), TX(2445), Value(Jmod(e_93532, 6.0)), null, Value(1.6)}; call(G.grow2_3945, undefined, t223204, uint32_t(8)); });
}
} }
}
}
return undefined;
}
// passhouse 125694
Value w15711(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94145 = c[0]; Value i_94146 = c[1]; Value T6_94147 = c[2]; 
Value P15_94148 = ({ const Value t225092[] = {K2_94145, T6_94147}; call(G.at10_4012, undefined, t225092, uint32_t(2)); }); Value f3_94149 = ({ const Value t225093[] = {K2_94145}; call(G.near6_3171, undefined, t225093, uint32_t(1)); }); Value s2_94150 = get(i_94146, NM(492), SITE(140757));
(void)({ const Value t225094 = P15_94148; ({ const Value t225095[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(3.6), ({ const Value t225096[] = {listed({Value(150.0), Value(118.0), Value(88.0)})}; call(f3_94149, undefined, t225096, uint32_t(1)); })}; invoke(t225094, NM(476), SITE(140758), t225095, uint32_t(5)); }); });
(void)({ const Value t225097[] = {K2_94145, P15_94148, Value((-8.4)), Value(0.6), Value(6.4), Value(2.0), ({ const Value t225098[] = {element(G.WOOD5_4001, 1.0)}; call(f3_94149, undefined, t225098, uint32_t(1)); }), s2_94150}; call(G.lattice2_4005, undefined, t225097, uint32_t(8)); });
(void)({ const Value t225099 = P15_94148; ({ const Value t225100[] = {Value((-0.6)), Value(0.0), Value(3.0), Value(2.5), ({ const Value t225101 = K2_94145; ({ const Value t225102[] = {({ const Value t225103 = K2_94145; ({ const Value t225104[] = {({ const Value t225105 = get(K2_94145, NM(207), SITE(140759)); ({ const Value t225106[] = {listed({Value(92.0), Value(72.0), Value(58.0)})}; invoke(t225105, NM(193), SITE(140760), t225106, uint32_t(1)); }); }), G.WARM25_3885, Value((0.8 * num(({ const Value t225107[] = {K2_94145}; call(G.eve3_3904, undefined, t225107, uint32_t(1)); }))))}; invoke(t225103, NM(556), SITE(140761), t225104, uint32_t(3)); }); })}; invoke(t225101, NM(555), SITE(140762), t225102, uint32_t(1)); }); })}; invoke(t225099, NM(476), SITE(140763), t225100, uint32_t(5)); }); });
(void)({ const Value t225108[] = {K2_94145, P15_94148, Value((-0.8)), Value(2.7), Value(3.4), Value(0.9), listed({Value(150.0), Value(48.0), Value(44.0)}), TX(2460)}; call(G.noren_3918, undefined, t225108, uint32_t(8)); });
(void)({ const Value t225109 = P15_94148; ({ const Value t225110[] = {Value(3.4), Value(0.3), Value(5.0), Value(2.2), ({ const Value t225111 = K2_94145; ({ const Value t225112[] = {({ const Value t225113 = K2_94145; ({ const Value t225114[] = {({ const Value t225115 = get(K2_94145, NM(207), SITE(140764)); ({ const Value t225116[] = {listed({Value(110.0), Value(92.0), Value(74.0)})}; invoke(t225115, NM(193), SITE(140765), t225116, uint32_t(1)); }); }), G.WARM25_3885, Value((0.3 + (0.5 * num(({ const Value t225117[] = {K2_94145}; call(G.eve3_3904, undefined, t225117, uint32_t(1)); })))))}; invoke(t225113, NM(556), SITE(140766), t225114, uint32_t(3)); }); })}; invoke(t225111, NM(555), SITE(140767), t225112, uint32_t(1)); }); })}; invoke(t225109, NM(476), SITE(140768), t225110, uint32_t(5)); }); });
(void)({ const Value t225118[] = {K2_94145, P15_94148, Value(0.0), Value(18.0), Value(3.5), Value(3.6), ({ const Value t225119[] = {listed({Value(118.0), Value(100.0), Value(82.0)})}; call(f3_94149, undefined, t225119, uint32_t(1)); }), made(SHAPE(2213), {Value(1.3), Value(1.0)})}; call(G.roof4_3913, undefined, t225118, uint32_t(8)); });
(void)({ const Value t225120[] = {K2_94145, P15_94148, Value((-5.4)), Value(3.7), Value(10.8), Value(1.1), TX(13726), listed({Value(92.0), Value(66.0), Value(46.0)}), made(SHAPE(613), {Value(0.6), listed({Value(246.0), Value(232.0), Value(196.0)})})}; call(G.plate5_3910, undefined, t225120, uint32_t(9)); });
(void)f3825(K2_94145, P15_94148, Value(9.6), s2_94150, MISSING);
(void)f3825(K2_94145, P15_94148, Value(10.8), add(s2_94150, Value(1.0)), MISSING);
{ double e_94151 = 0.0;
for (; (e_94151 < 3.0); (e_94151 = (e_94151 + 1.0))) {
(void)({ double t225124 = ((-10.6) - (e_94151 * 1.3)); Value t225125 = ({ Value t225122 = listed({listed({Value(196.0), Value(50.0), Value(50.0)}), listed({Value(250.0), Value(246.0), Value(236.0)}), listed({Value(60.0), Value(120.0), Value(70.0)})}); element(t225122, e_94151); }); f3966(K2_94145, P15_94148, t225124, 2.9, t225125, ({ Value t225123 = listed({TX(13727), TX(13728), TX(13729)}); element(t225123, e_94151); }), undefined); });
} }
(void)({ const Value t225126 = P15_94148; ({ const Value t225127[] = {Value(14.0), Value(0.0), Value(0.9), Value(2.6), ({ const Value t225128[] = {listed({Value(180.0), Value(176.0), Value(164.0)})}; call(f3_94149, undefined, t225128, uint32_t(1)); })}; invoke(t225126, NM(476), SITE(140769), t225127, uint32_t(5)); }); });
(void)({ const Value t225129[] = {K2_94145, P15_94148, TX(13730), Value(14.45), Value(2.4), Value(0.6), ({ const Value t225130[] = {listed({Value(50.0), Value(46.0), Value(42.0)})}; call(f3_94149, undefined, t225130, uint32_t(1)); })}; call(G.down2_3903, undefined, t225129, uint32_t(7)); });
if ((less(({ const Value t225131[] = {K2_94145}; call(G.hourOf_3893, undefined, t225131, uint32_t(1)); }), Value(8.0), 1) && less(({ const Value t225132[] = {K2_94145}; call(G.hourOf_3893, undefined, t225132, uint32_t(1)); }), Value(18.0), 0))) {
(void)({ const Value t225133[] = {K2_94145, add(get(i_94146, NM(103), SITE(140770)), Value(5.0)), Value((num(get(i_94146, NM(493), SITE(140771))) - 0.7)), Value(3.0), s2_94150, Value(9.0), made(SHAPE(1581), {TX(1320), TX(1384)})}; call(G.crowd3_4014, undefined, t225133, uint32_t(7)); });
}
{ double e_94152 = 0.0;
for (; (e_94152 < 3.0); (e_94152 = (e_94152 + 1.0))) {
if (less(({ const Value t225135 = T6_94147; ({ const Value t225136[] = {Value(e_94152)}; invoke(t225135, NM(61), SITE(140772), t225136, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t225137[] = {K2_94145, Value(({ double t225138 = (num(get(i_94146, NM(103), SITE(140773))) - 12.0); (t225138 - (e_94152 * 5.4)); })), Value((num(get(i_94146, NM(493), SITE(140774))) - 2.0)), ({ Value t225139 = listed({TX(2437), TX(137), TX(2438)}); element(t225139, e_94152); }), Value(1.0), add(s2_94150, Value(e_94152))}; call(G.park3_4015, undefined, t225137, uint32_t(6)); });
}
} }
(void)({ const Value t225140[] = {K2_94145, P15_94148, Value(5.0), Value(6.6), Value(0.8), Value(5.0), Value(0.5), s2_94150}; call(G.steam_3953, undefined, t225140, uint32_t(8)); });
return undefined;
}
// P28 125999
Value w15727(const Call& c) { (void)c;     Value o_94262 = c[0]; 
for (Keys t225343(o_94262); t225343.next();) { Value k_94263 = t225343.now();
if ((((((((equal(k_94263, TX(74)) || equal(k_94263, TX(975))) || equal(k_94263, TX(249))) || equal(k_94263, TX(774))) || equal(k_94263, TX(11864))) || equal(k_94263, TX(295))) && equal(Value(kindOf(element(o_94262, k_94263))), TX(523))) && !equal(Value(kindOf(globalOr(NM(274)))), TX(0)))) {
{
(void)({ const Value t225345 = o_94262; Value t225344 = get(t225345, NM(1061), SITE(140882)); if (!truthy(t225344)) { t225344 = get(o_94262, NM(140), SITE(140884)); set(t225345, NM(1061), t225344, SITE(140883)); } t225344; });
(void)({ const Value t225347 = ({ const Value t225346[] = {element(o_94262, k_94263)}; construct(global(NM(274), SITE(140885)), t225346, uint32_t(1)); }); put(o_94262, k_94263, t225347); t225347; });
}
}
}
return o_94262;
}
// onFloor 126020
Value w15729(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94266 = c[0]; Value X_94267 = c[1]; Value z_94268 = c[2]; Value o_94269 = c[3]; 
Value x_94270 = ({ const Value t225353 = K2_94266; ({ const Value t225354[] = {X_94267, z_94268}; invoke(t225353, NM(592), SITE(140886), t225354, uint32_t(2)); }); }); double m3_94271 = ({ Value t225355 = get(K2_94266, NM(116), SITE(140887)); (num(t225355) / num(add(z_94268, get(K2_94266, NM(587), SITE(140888))))); }); Value y_94272 = ({ const Value t225356 = K2_94266; ({ const Value t225357[] = {(less(z_94268, Value(52.0), 0) ? ({ const Value t225358 = get(K2_94266, NM(500), SITE(140889)); ({ const Value t225359[] = {X_94267}; invoke(t225358, NM(42), SITE(140890), t225359, uint32_t(1)); }); }) : ({ const Value t225360 = get(K2_94266, NM(104), SITE(140891)); ({ const Value t225361[] = {X_94267, z_94268}; invoke(t225360, NM(81), SITE(140892), t225361, uint32_t(2)); }); })), z_94268}; invoke(t225356, NM(593), SITE(140893), t225357, uint32_t(2)); }); }); Value f3_94273 = ({ const Value t225362[] = {K2_94266}; call(G.near6_3171, undefined, t225362, uint32_t(1)); });
if ((less(x_94270, Value((num(get(get(K2_94266, NM(476), SITE(140894)), NM(7), SITE(140895))) - 30.0)), 0) || less(x_94270, add(get(K2_94266, NM(595), SITE(140896)), Value(30.0)), 1))) {
return undefined;
}
const Value t225363 = K2_94266; needObject(t225363); Value c2_94275 = get(t225363, NM(186), SITE(140897));
(void)({ const Value t225364 = c2_94275; invoke(t225364, NM(35), SITE(140898), nullptr, uint32_t(0)); });
(void)f931(c2_94275, x_94270, y_94272, Value(m3_94271), ({ Obj* t225365 = object(4); copyInto(t225365, o_94269); t225365->put(NM(502), get(K2_94266, NM(502), SITE(140899))); t225365->put(NM(168), Value(function(w15732, "tint", 1, {f3_94273}, 2))); t225365->put(NM(49), ({ const Value t225366 = K2_94266; ({ const Value t225367[] = {get(K2_94266, NM(49), SITE(140900)), Value(0.7)}; invoke(t225366, NM(555), SITE(140901), t225367, uint32_t(2)); }); })); Value{t225365}; }));
(void)({ const Value t225368 = c2_94275; invoke(t225368, NM(40), SITE(140902), nullptr, uint32_t(0)); });
return undefined;
}
// scarecrow 126341
Value w15772(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94496 = c[0]; Value q2_94497 = c[1]; Value T6_94498 = c[2]; 
Value P15_94499 = ({ const Value t226037[] = {K2_94496, T6_94498}; call(G.at11_4051, undefined, t226037, uint32_t(2)); }); Value f3_94500 = ({ const Value t226038[] = {K2_94496}; call(G.near6_3171, undefined, t226038, uint32_t(1)); });
(void)({ const Value t226039 = P15_94499; ({ const Value t226040[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.0)})}), listed({listed({Value((-0.8)), Value(1.4)}), listed({Value(0.8), Value(1.4)})})}), ({ const Value t226041[] = {listed({Value(140.0), Value(116.0), Value(84.0)})}; call(f3_94500, undefined, t226041, uint32_t(1)); }), Value(Jmax(1.2, (0.08 * num(get(P15_94499, NM(302), SITE(141277))))))}; invoke(t226039, NM(210), SITE(141278), t226040, uint32_t(3)); }); });
(void)({ const Value t226042 = P15_94499; ({ const Value t226043[] = {listed({listed({Value((-0.7)), Value(1.5)}), listed({Value(0.7), Value(1.5)}), listed({Value(0.7), Value(1.2)}), listed({Value(0.3), Value(1.2)}), listed({Value(0.34), Value(0.6)}), listed({Value((-0.34)), Value(0.6)}), listed({Value((-0.3)), Value(1.2)}), listed({Value((-0.7)), Value(1.2)})}), ({ const Value t226044[] = {({ Value t226045 = listed({listed({Value(60.0), Value(84.0), Value(130.0)}), listed({Value(170.0), Value(70.0), Value(60.0)}), listed({Value(120.0), Value(130.0), Value(90.0)})}); element(t226045, double(i32(Jmod(num(get(q2_94497, NM(495), SITE(141279))), 3.0)) | i32(0.0))); })}; call(f3_94500, undefined, t226044, uint32_t(1)); })}; invoke(t226042, NM(562), SITE(141280), t226043, uint32_t(2)); }); });
(void)({ const Value t226046 = P15_94499; ({ const Value t226047[] = {Value(0.0), Value(1.78), Value(0.2), ({ const Value t226048[] = {listed({Value(236.0), Value(226.0), Value(200.0)})}; call(f3_94500, undefined, t226048, uint32_t(1)); })}; invoke(t226046, NM(349), SITE(141281), t226047, uint32_t(4)); }); });
(void)({ const Value t226049 = P15_94499; ({ const Value t226050[] = {listed({listed({Value((-0.44)), Value(1.86)}), listed({Value(0.0), Value(2.2)}), listed({Value(0.44), Value(1.86)})}), ({ const Value t226051[] = {listed({Value(206.0), Value(180.0), Value(120.0)})}; call(f3_94500, undefined, t226051, uint32_t(1)); })}; invoke(t226049, NM(562), SITE(141282), t226050, uint32_t(2)); }); });
if (less(get(P15_94499, NM(302), SITE(141283)), Value(9.0), 1)) {
(void)({ const Value t226052 = P15_94499; ({ const Value t226053[] = {TX(13754), Value(0.0), Value(1.7), Value(0.01), TX(2)}; invoke(t226052, NM(39), SITE(141284), t226053, uint32_t(5)); }); });
}
{ double e_94501 = 0.0;
for (; (e_94501 < 5.0); (e_94501 = (e_94501 + 1.0))) {
{
double a2_94502 = (3.0 + (e_94501 * 1.2));
(void)({ const Value t226055 = P15_94499; ({ const Value t226056[] = {listed({listed({listed({Value(a2_94502), Value(0.0)}), listed({Value(a2_94502), Value(0.9)})})}), ({ const Value t226057[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(f3_94500, undefined, t226057, uint32_t(1)); }), Value(1.0)}; invoke(t226055, NM(210), SITE(141285), t226056, uint32_t(3)); }); });
double s2_94503 = std::sin(({ double t226058 = (num(get(K2_94496, NM(502), SITE(141286))) * 6.0); (t226058 + e_94501); }));
(void)({ const Value t226059 = P15_94499; ({ const Value t226060[] = {listed({listed({listed({Value(a2_94502), Value(0.9)}), listed({Value((a2_94502 + 0.5)), Value((0.8 + (0.06 * s2_94503)))})})}), ({ const Value t226061 = K2_94496; ({ const Value t226062[] = {({ const Value t226063 = K2_94496; ({ const Value t226064[] = {({ const Value t226065 = get(K2_94496, NM(207), SITE(141287)); ({ const Value t226066[] = {listed({Value(200.0), Value(206.0), Value(210.0)})}; invoke(t226065, NM(193), SITE(141288), t226066, uint32_t(1)); }); }), G.WHITE25_3884, Value((0.3 + ((0.3 * s2_94503) * s2_94503)))}; invoke(t226063, NM(556), SITE(141289), t226064, uint32_t(3)); }); })}; invoke(t226061, NM(555), SITE(141290), t226062, uint32_t(1)); }); }), Value(1.2)}; invoke(t226059, NM(210), SITE(141291), t226060, uint32_t(3)); }); });
}
} }
return undefined;
}
// catsharbour 126848
Value w15827(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94885 = c[0]; Value q2_94886 = c[1]; Value T6_94887 = c[2]; 
(void)({ const Value t227175 = G.littles12_4071; ({ const Value t227176[] = {K2_94885, q2_94886, T6_94887}; invoke(t227175, NM(3372), SITE(141961), t227176, uint32_t(3)); }); });
Value P15_94888 = ({ const Value t227177[] = {K2_94885, T6_94887}; call(G.at11_4051, undefined, t227177, uint32_t(2)); }); Value f3_94889 = ({ const Value t227178[] = {K2_94885}; call(G.near6_3171, undefined, t227178, uint32_t(1)); });
(void)({ const Value t227179 = P15_94888; ({ const Value t227180[] = {Value(1.6), Value(0.0), Value(0.9), Value(0.3), ({ const Value t227181[] = {listed({Value(70.0), Value(130.0), Value(190.0)})}; call(f3_94889, undefined, t227181, uint32_t(1)); })}; invoke(t227179, NM(476), SITE(141962), t227180, uint32_t(5)); }); });
(void)({ const Value t227182 = P15_94888; ({ const Value t227183[] = {listed({listed({listed({Value(1.8), Value(0.36)}), listed({Value(2.3), Value(0.4)})})}), ({ const Value t227184[] = {listed({Value(180.0), Value(192.0), Value(200.0)})}; call(f3_94889, undefined, t227184, uint32_t(1)); }), Value(1.6)}; invoke(t227182, NM(210), SITE(141963), t227183, uint32_t(3)); }); });
{ double e_94890 = 0.0;
for (; (e_94890 < 2.0); (e_94890 = (e_94890 + 1.0))) {
(void)({ const Value t227186 = K2_94885; ({ const Value t227187[] = {TX(1720), ({ Value t227188 = add(get(q2_94886, NM(103), SITE(141964)), Value(2.9)); add(t227188, Value((e_94890 * 0.6))); }), get(q2_94886, NM(493), SITE(141965)), made(SHAPE(1931), {Value((-1.0)), ({ Value t227189 = listed({TX(519), TX(13735)}); element(t227189, e_94890); })})}; invoke(t227186, NM(1152), SITE(141966), t227187, uint32_t(4)); }); });
} }
return undefined;
}
// turn3 128255
Value w15934(const Call& c) { Globals& G = *now_; (void)c;     Value k0_95341 = c[0]; Value a0_95342 = c[1]; Value want_95343 = c[2]; Value was_95344 = c[3]; 
Value k_95345 = ({ const Value t228101[] = {({ double t228104 = ({ double t228102 = (num(want_95343) - num(was_95344)); (t228102 / G.STEP9_4130); }); add(Value(t228104), ({ const Value t228103[] = {Value(((num(want_95343) - num(a0_95342)) * 0.0012)), Value((-0.0008)), Value(0.0008)}; call(G.clamp4_264, undefined, t228103, uint32_t(3)); })); }), Value((-G.BEND2_4135)), Value(G.BEND2_4135)}; call(G.clamp4_264, undefined, t228101, uint32_t(3)); });
return add(k0_95341, ({ const Value t228105[] = {Value((num(k_95345) - num(k0_95341))), Value(((-0.000022) * G.STEP9_4130)), Value((0.000022 * G.STEP9_4130))}; call(G.clamp4_264, undefined, t228105, uint32_t(3)); }));
}
// ground 131510
Value w16170(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_96499 = c[0]; Value lat2_96500 = c[1]; 
Value c2_96501 = get(self, NM(186), SITE(143679)); Value p_96502 = ({ Obj* t230021 = object(4); t230021->put(NM(103), X_96499); t230021->put(NM(542), ({ const Value t230022 = get(c2_96501, NM(4), SITE(143680)); ({ const Value t230023[] = {X_96499}; invoke(t230022, NM(42), SITE(143681), t230023, uint32_t(1)); }); })); t230021->put(NM(1784), Value((num(({ const Value t230024[] = {({ const Value t230025 = get(c2_96501, NM(4), SITE(143682)); ({ const Value t230026[] = {X_96499}; invoke(t230025, NM(497), SITE(143683), t230026, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t230024, uint32_t(1)); })) - 30.0))); copyInto(t230021, ({ const Value t230027 = get(c2_96501, NM(174), SITE(143684)); ({ const Value t230028[] = {X_96499, Value(object())}; invoke(t230027, NM(1188), SITE(143685), t230028, uint32_t(2)); }); })); Value{t230021}; }); Value h4_96503 = ({ const Value t230029 = c2_96501; ({ const Value t230030[] = {p_96502, Value((-1.0)), Value((-num(lat2_96500))), X_96499}; invoke(t230029, NM(1264), SITE(143686), t230030, uint32_t(4)); }); }); Value w_96504 = ({ const Value t230031 = c2_96501; ({ const Value t230032[] = {X_96499, ({ const Value t230033 = c2_96501; ({ const Value t230034[] = {p_96502, lat2_96500}; invoke(t230033, NM(1807), SITE(143687), t230034, uint32_t(2)); }); }), h4_96503}; invoke(t230031, NM(1592), SITE(143688), t230032, uint32_t(3)); }); });
return (equal(w_96504, null) ? h4_96503 : Value(Jmax(num(h4_96503), num(w_96504))));
}
// function 133542
Value w16331(const Call& c) { (void)c;   const Value B14_97584 = c.fn->held_()[0]; const Value K2_97463 = c.fn->held_()[1];  Value X_97585 = c[0]; Value i_97586 = c[1]; Value h4_97587 = c[2]; 
if (less(add(X_97585, Value(7.0)), B14_97584, 0)) {
(void)({ const Value t231823 = K2_97463; ({ const Value t231824[] = {add(X_97585, Value(0.8)), Value(0.9), (less(call(h4_97587, undefined, nullptr, uint32_t(0)), Value(0.6), 0) ? listed({Value(184.0), Value(160.0), Value(104.0)}) : listed({Value(118.0), Value(136.0), Value(74.0)}))}; invoke(t231823, NM(1118), SITE(144582), t231824, uint32_t(3)); }); });
}
return undefined;
}
// function 134279
Value w16379(const Call& c) { Globals& G = *now_; (void)c;   const Value end2_97851 = c.fn->held_()[0]; const Value K2_97843 = c.fn->held_()[1]; const Value wallc_97847 = c.fn->held_()[2];  Value x_97860 = c[0]; Value i_97861 = c[1]; Value h4_97862 = c[2]; 
if (less(x_97860, end2_97851, 1)) {
return undefined;
}
for (Walk t233040(listed({listed({Value(0.0), Value(6.4)}), listed({Value(6.4), Value(12.4)}), listed({Value(12.4), Value(17.0)})})); t233040.next();) { const Value t233041 = listOf(t233040.now()); Value d0_97863 = element(t233041, 0.0); Value d1_97864 = element(t233041, 1.0);
{
Value y_97865 = get(get(K2_97843, NM(1902), SITE(145216)), NM(565), SITE(145217));
(void)({ const Value t233042 = K2_97843; ({ const Value t233043[] = {x_97860, add(x_97860, Value(8.0)), d0_97863, d1_97864, y_97865, y_97865, ({ const Value t233044[] = {listed({Value(112.0), Value(115.0), Value(113.0)}), Value(0.62)}; call(G.dim10_4378, undefined, t233044, uint32_t(2)); })}; invoke(t233042, NM(700), SITE(145218), t233043, uint32_t(7)); }); });
(void)({ const Value t233045 = K2_97843; ({ const Value t233046[] = {Value((num(x_97860) - 0.2)), add(x_97860, Value(0.2)), d0_97863, d1_97864, Value((num(y_97865) - 0.3)), Value((num(y_97865) - 0.3)), ({ const Value t233047[] = {wallc_97847, Value(0.5)}; call(G.dim10_4378, undefined, t233047, uint32_t(2)); })}; invoke(t233045, NM(700), SITE(145219), t233046, uint32_t(7)); }); });
}
}
(void)({ const Value t233048 = K2_97843; ({ const Value t233049[] = {Value((num(x_97860) - 0.2)), add(x_97860, Value(0.2)), Value((num(get(get(K2_97843, NM(1902), SITE(145220)), NM(565), SITE(145221))) - 0.3)), get(get(K2_97843, NM(1902), SITE(145222)), NM(565), SITE(145223)), Value(0.0), ({ const Value t233050[] = {wallc_97847, Value(0.8)}; call(G.dim10_4378, undefined, t233050, uint32_t(2)); })}; invoke(t233048, NM(621), SITE(145224), t233049, uint32_t(6)); }); });
for (Walk t233051(listed({listed({Value(3.6), Value(1.5)}), listed({Value(9.6), Value(1.5)})})); t233051.next();) { const Value t233052 = listOf(t233051.now()); Value d_97866 = element(t233052, 0.0); Value long4_97867 = element(t233052, 1.0);
{
bool on14_97868 = less(({ const Value t233053[] = {d_97866}; call(h4_97862, undefined, t233053, uint32_t(1)); }), Value(0.93), 0);
(void)({ const Value t233054 = K2_97843; ({ const Value t233055[] = {Value((num(add(x_97860, Value(4.0))) - num(long4_97867))), add(add(x_97860, Value(4.0)), long4_97867), d_97866, add(d_97866, Value(0.16)), Value((num(get(get(K2_97843, NM(1902), SITE(145225)), NM(565), SITE(145226))) - 0.2)), Value((num(get(get(K2_97843, NM(1902), SITE(145227)), NM(565), SITE(145228))) - 0.1)), listed({Value(150.0), Value(154.0), Value(152.0)})}; invoke(t233054, NM(476), SITE(145229), t233055, uint32_t(7)); }); });
(void)({ const Value t233056 = K2_97843; ({ const Value t233057[] = {Value((num(add(x_97860, Value(4.0))) - num(long4_97867))), add(add(x_97860, Value(4.0)), long4_97867), d_97866, add(d_97866, Value(0.16)), Value((num(get(get(K2_97843, NM(1902), SITE(145230)), NM(565), SITE(145231))) - 0.21)), Value((num(get(get(K2_97843, NM(1902), SITE(145232)), NM(565), SITE(145233))) - 0.21)), (on14_97868 ? listed({Value(238.0), Value(246.0), Value(240.0)}) : listed({Value(96.0), Value(100.0), Value(98.0)})), Value((on14_97868 ? 2.0 : 3.0))}; invoke(t233056, NM(700), SITE(145234), t233057, uint32_t(8)); }); });
(void)({ const Value t233058 = K2_97843; ({ const Value t233059[] = {Value((num(add(x_97860, Value(4.0))) - num(long4_97867))), add(add(x_97860, Value(4.0)), long4_97867), Value((num(get(get(K2_97843, NM(1902), SITE(145235)), NM(565), SITE(145236))) - 0.2)), Value((num(get(get(K2_97843, NM(1902), SITE(145237)), NM(565), SITE(145238))) - 0.12)), Value((num(d_97866) - 0.01)), (on14_97868 ? listed({Value(232.0), Value(242.0), Value(236.0)}) : listed({Value(96.0), Value(100.0), Value(98.0)})), Value((on14_97868 ? 2.0 : 3.0))}; invoke(t233058, NM(621), SITE(145239), t233059, uint32_t(7)); }); });
if ((on14_97868 && (Jmod(num(i_97861), 2.0) == 0.0))) {
(void)({ const Value t233060 = get(K2_97843, NM(197), SITE(145240)); ({ const Value t233061[] = {made(SHAPE(2269), {add(x_97860, Value(4.0)), d_97866, Value((num(get(get(K2_97843, NM(1902), SITE(145241)), NM(565), SITE(145242))) - 0.3)), Value(1.5), listed({Value(0.9), Value(1.0), Value(0.93)}), Value(0.22), Value(1.0), made(SHAPE(697), {Value(1.0)})})}; invoke(t233060, NM(2), SITE(145243), t233061, uint32_t(1)); }); });
}
}
}
if (less(({ const Value t233062[] = {Value(3.0)}; call(h4_97862, undefined, t233062, uint32_t(1)); }), Value(0.97), 0)) {
(void)({ const Value t233063 = get(K2_97843, NM(197), SITE(145244)); ({ const Value t233064[] = {made(SHAPE(2270), {add(x_97860, Value(2.0)), Value((-3.45)), Value((num(get(get(K2_97843, NM(1902), SITE(145245)), NM(565), SITE(145246))) - 0.28)), Value(1.05), listed({Value(0.92), Value(1.0), Value(0.95)}), Value(0.5), Value(0.001), made(SHAPE(2271), {Value(1.0), Value(0.17), Value(0.13), Value(1.0)})})}; invoke(t233063, NM(2), SITE(145247), t233064, uint32_t(1)); }); });
}
return undefined;
}
// lat 135953
Value w16482(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side8_98325 = c[0]; Value f3_98326 = c[1]; Value z_98327 = c[2]; 
return Value((less(side8_98325, Value(0.0), 0) ? (30.0 - num(z_98327)) : (num(add(get(f3_98326, NM(1788), SITE(145865)), z_98327)) - 35.6)));
}
// add11 136035
Value w16501(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value sheets2_98359 = c.fn->held_()[0]; const Value S03_98355 = c.fn->held_()[1]; const Value S110_98356 = c.fn->held_()[2]; const Value out10_98350 = c.fn->held_()[3];  Value q2_98429 = c[0]; Value a2_98430 = c[1]; Value b_98431 = c[2]; 
Value A3_98432 = ({ const Value t234042 = self; ({ const Value t234043[] = {q2_98429}; invoke(t234042, NM(1264), SITE(145979), t234043, uint32_t(1)); }); });
if (!truthy(({ const Value t234044 = sheets2_98359; ({ const Value t234045[] = {A3_98432}; invoke(t234044, NM(84), SITE(145980), t234045, uint32_t(1)); }); }))) {
{
(void)({ const Value t234046 = sheets2_98359; ({ const Value t234047[] = {A3_98432}; invoke(t234046, NM(307), SITE(145981), t234047, uint32_t(1)); }); });
({ const Value t234048 = A3_98432; const Value t234050 = get(t234048, NM(3428), SITE(145982)); const double t234051 = (num(t234050) + 1.0); set(t234048, NM(3428), Value(t234051), SITE(145983)); t234051; });
}
}
{ double k_98433 = std::floor((Jmax(num(a2_98430), num(S03_98355)) / G.CHUNK_4473));
for (; (({ double t234053 = k_98433; (t234053 * G.CHUNK_4473); }) < Jmin(num(b_98431), num(S110_98356))); (k_98433 = (k_98433 + 1.0))) {
(void)({ const Value t234054 = get(out10_98350, NM(663), SITE(145984)); ({ const Value t234055[] = {made(SHAPE(2283), {TX(2835), Value(true), A3_98432, Value(k_98433), Value((({ double t234056 = k_98433; (t234056 * G.CHUNK_4473); }) + 50.0)), ({ const Value t234057 = get(out10_98350, NM(100), SITE(145985)); ({ const Value t234058[] = {Value(function(w16502, "", 1, {}, 2))}; invoke(t234057, NM(70), SITE(145986), t234058, uint32_t(1)); }); })})}; invoke(t234054, NM(2), SITE(145987), t234055, uint32_t(1)); }); });
} }
return undefined;
}
// function 136103
Value w16522(const Call& c) { (void)c;     Value f3_98511 = c[0]; 
return add(get(f3_98511, NM(1788), SITE(146052)), Value(0.8));
}
// function 136181
Value w16540(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value h4_98573 = c.fn->held_()[0]; const Value F6_98578 = c.fn->held_()[1]; const Value s2_98602 = c.fn->held_()[2]; const Value side8_98599 = c.fn->held_()[3];  Value v_98603 = c[0]; 
return ({ const Value t234476 = self; ({ const Value t234477[] = {h4_98573, ({ const Value t234478[] = {s2_98602}; call(F6_98578, undefined, t234478, uint32_t(1)); }), Value((num(side8_98599) * num(({ const Value t234479 = v_98603; truthy(t234479) ? t234479 : Value(0.01); }))))}; invoke(t234476, NM(565), SITE(146149), t234477, uint32_t(3)); }); });
}
// o 136243
Value w16550(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value side8_98685 = c.fn->held_()[0]; const Value z_98686 = c.fn->held_()[1];  Value q2_98706 = c[0]; 
return ({ const Value t234516 = self; ({ const Value t234517[] = {side8_98685, q2_98706, z_98686}; invoke(t234516, NM(677), SITE(146159), t234517, uint32_t(3)); }); });
}
// function 136377
Value w16581(const Call& c) { Globals& G = *now_; (void)c;   const Value d_98844 = c.fn->held_()[0];  Value side8_98887 = c[0]; Value s2_98888 = c[1]; Value z_98889 = c[2]; 
double h4_98890 = f16579(s2_98888, d_98844); Value c2_98891 = (less(side8_98887, Value(0.0), 0) ? get(d_98844, NM(1745), SITE(146298)) : Value((63.7 - num(get(d_98844, NM(1745), SITE(146299))))));
return ({ const Value t234786[] = {z_98889, Value((num(c2_98891) - h4_98890)), add(c2_98891, Value(h4_98890))}; call(G.clamp4_264, undefined, t234786, uint32_t(3)); });
}
// D11 136431
Value f16596(Value v_98973) { 
return listed({element(v_98973, 0.0), Value((num(element(v_98973, 1.0)) - 7.0)), element(v_98973, 2.0)});
}
// function 136518
Value w16620(const Call& c) { (void)c;   const Value o_99064 = c.fn->held_()[0];  Value f3_99080 = c[0]; 
return add(({ const Value t235018[] = {f3_99080}; call(o_99064, undefined, t235018, uint32_t(1)); }), Value(2.2));
}
// function 136591
Value w16658(const Call& c) { (void)c;   const Value o_99215 = c.fn->held_()[0];  Value f3_99217 = c[0]; 
return Value((num(({ const Value t235152[] = {f3_99217}; call(o_99215, undefined, t235152, uint32_t(1)); })) - 0.8));
}
// k 138673
double f16820(double q2_99870, Value dt_99858) { 
return (1.0 - std::exp(((-num(dt_99858)) * q2_99870)));
}
// rnd2 138793
Value w16825(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.seed_4562 = ({ double t236169 = G.seed_4562; double(i32(t236169) ^ i32(double(int32_t(u32(G.seed_4562) << (u32(13.0) & 31))))); }));
(void)(G.seed_4562 = ({ double t236170 = G.seed_4562; double(i32(t236170) ^ i32(double(u32(G.seed_4562) >> (u32(17.0) & 31)))); }));
(void)(G.seed_4562 = ({ double t236171 = G.seed_4562; double(i32(t236171) ^ i32(double(int32_t(u32(G.seed_4562) << (u32(5.0) & 31))))); }));
return Value((double(u32(G.seed_4562) >> (u32(0.0) & 31)) / 4294967296.0));
}
// function 141517
Value w16989(const Call& c) { (void)c;     Value i_100753 = c[0]; 
return Value(equal(get(i_100753, NM(83), SITE(149244)), TX(495)));
}
// paint4 142530
Value f17179(Value at19_101730, Value draw5_101731, Value st6_101721, Value i_101712, Value opt_101719, Value f3_101716, Value old3_101718) { 
Value t_101732 = get(st6_101721, NM(502), SITE(151224));
(void)({ const Value t240457 = ({ const Value t240456 = i_101712; Value t240455 = get(t240456, NM(1117), SITE(151225)); if (t240455.none()) { t240455 = t_101732; set(t240456, NM(1117), t240455, SITE(151226)); } t240455; }); set(st6_101721, NM(502), t240457, SITE(151227)); t240457; });
Value c2_101733 = undefined;
{ Finally fin_240458([&] {
(void)({ const Value t240459 = t_101732; set(st6_101721, NM(502), t240459, SITE(151228)); t240459; });
});
{
(void)(c2_101733 = ({ const Value t240460 = st6_101721; ({ const Value t240461[] = {({ Obj* t240462 = object(5); copyInto(t240462, at19_101730); copyInto(t240462, opt_101719); t240462->put(NM(152), Value((num(get(at19_101730, NM(152), SITE(151229))) * num(f3_101716)))); t240462->put(NM(3), Value(f17178(get(at19_101730, NM(3), SITE(151230)), f3_101716))); t240462->put(NM(226), ({ const Value t240463 = get(at19_101730, NM(226), SITE(151231)); !truthy(t240463) ? t240463 : Value(f17178(get(at19_101730, NM(226), SITE(151232)), f3_101716)); })); Value{t240462}; }), draw5_101731}; invoke(t240460, NM(193), SITE(151233), t240461, uint32_t(2)); }); }));
}
}
if (truthy(c2_101733)) {
{
(void)({ const Value t240464 = get(c2_101733, NM(476), SITE(151234)); set(i_101712, NM(476), t240464, SITE(151235)); t240464; });
(void)({ Value t240466 = c2_101733; ({ const Value t240465 = get(st6_101721, NM(66), SITE(151236)); set(t240466, NM(66), t240465, SITE(151237)); t240465; }); });
}
} else {
(void)({ const bool t240467 = true; set(i_101712, NM(1890), Value(t240467), SITE(151238)); t240467; });
}
if (truthy(old3_101718)) {
(void)({ const Value t240468 = old3_101718; invoke(t240468, NM(735), SITE(151239), nullptr, uint32_t(0)); });
}
return c2_101733;
}
Value w17179(const Call& c) { (void)c; const Value st6_101721 = c.fn->held_()[0]; const Value i_101712 = c.fn->held_()[1]; const Value opt_101719 = c.fn->held_()[2]; const Value f3_101716 = c.fn->held_()[3]; const Value old3_101718 = c.fn->held_()[4]; return Value(f17179(c[0], c[1], st6_101721, i_101712, opt_101719, f3_101716, old3_101718)); }
// g 143684
Value w17299(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_102503 = c[0]; Value y02_102504 = c[1]; Value y12_102505 = c[2]; Value stops2_102506 = c[3]; 
if (truthy(({ const Value t242020 = get(self, NM(1264), SITE(152864)); !truthy(t242020) ? t242020 : ({ const Value t242018 = stops2_102506; ({ const Value t242019[] = {Value(function(w17300, "", 1, {}, 2))}; invoke(t242018, NM(73), SITE(152865), t242019, uint32_t(1)); }); }); }))) {
(void)({ const Value t242022 = element(({ const Value t242021[] = {d_102503}; call(G.path3_4737, undefined, t242021, uint32_t(1)); }), 0.0); set(self, NM(284), t242022, SITE(152866)); t242022; });
}
(void)({ const Value t242023 = self; ({ const Value t242024[] = {element(({ const Value t242025[] = {d_102503}; call(G.path3_4737, undefined, t242025, uint32_t(1)); }), 0.0), ({ const Value t242026 = get(self, NM(186), SITE(152867)); ({ const Value t242027[] = {Value(0.0), y02_102504, Value(0.0), y12_102505}; invoke(t242026, NM(301), SITE(152868), t242027, uint32_t(4)); }); }), stops2_102506}; invoke(t242023, NM(3550), SITE(152869), t242024, uint32_t(3)); }); });
if (truthy(({ const Value t242028 = get(get(self, NM(171), SITE(152870)), NM(426), SITE(152871)); !truthy(t242028) ? t242028 : Value(!truthy(get(self, NM(1264), SITE(152872)))); }))) {
(void)({ const Value t242029 = self; ({ const Value t242030[] = {d_102503, y02_102504, y12_102505, element(stops2_102506, 0.0)}; invoke(t242029, NM(1499), SITE(152873), t242030, uint32_t(4)); }); });
}
return undefined;
}
// HAND3 145345
Value w17399(const Call& c) { (void)c;     Value land2_102894 = c[0]; 
return (truthy(({ const Value t242615 = regex(TX(13935), ""); ({ const Value t242616[] = {land2_102894}; invoke(t242615, NM(72), SITE(153208), t242616, uint32_t(1)); }); })) ? TX(9) : ({ 0.0; undefined; }));
}
// pt 146177
Value f17501(double u_103290, Value y_103291, Value v_103292, Value C7_103269, Value U2_103267, Value V5_103268) { 
return listed({({ Value t243723 = ({ Value t243722 = element(C7_103269, 0.0); add(t243722, Value((num(element(U2_103267, 0.0)) * u_103290))); }); add(t243723, Value((num(element(V5_103268, 0.0)) * num(v_103292)))); }), add(({ Value t243724 = element(C7_103269, 1.0); add(t243724, Value((num(element(U2_103267, 1.0)) * u_103290))); }), y_103291), ({ Value t243726 = ({ Value t243725 = element(C7_103269, 2.0); add(t243725, Value((num(element(U2_103267, 2.0)) * u_103290))); }); add(t243726, Value((num(element(V5_103268, 2.0)) * num(v_103292)))); })});
}
// constructor 147171
Value w17564(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_103759 = c[0]; 
(void)({ const Value t244823 = gl_103759; set(self, NM(522), t244823, SITE(155204)); t244823; });
(void)({ const bool t244824 = false; set(self, NM(220), Value(t244824), SITE(155205)); t244824; });
(void)({ const Value t244825 = made(SHAPE(2397), {Value(6.0), Value(7.0), listed({Value(0.0), Value(0.0), Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(0.0), Value(1.0)}), listed({Value(0.0), Value(0.0), Value(0.0)})}); set(self, NM(3593), t244825, SITE(155206)); t244825; });
return self;
}
// function 147220
Value w17569(const Call& c) { (void)c;   const Value from4_103794 = c.fn->held_()[0]; const Value to2_103795 = c.fn->held_()[1];  Value q2_103810 = c[0]; 
return Value((less(add(get(q2_103810, NM(103), SITE(155425)), Value(100.0)), from4_103794, 1) && less(get(q2_103810, NM(103), SITE(155426)), to2_103795, 0)));
}
// lay4 148241
Value w17645(const Call& c) { Globals& G = *now_; (void)c;     Value R6_104261 = c[0]; Value a2_104262 = c[1]; Value d_104263 = c[2]; 
double i_104264 = 0.0;
while ((({ double t246196 = i_104264; (t246196 < (num(lengthOf(G.AT3_4915, SITE(156442))) - 2.0)); }) && less(({ Value t246197 = G.AT3_4915; element(t246197, (i_104264 + 1.0)); }), d_104263, 0))) {
(i_104264 = (i_104264 + 1.0));
}
Value u_104265 = ({ const Value t246198[] = {Value(({ double t246203 = (num(d_104263) - num(({ Value t246199 = G.AT3_4915; element(t246199, i_104264); }))); (t246203 / ({ Value t246202 = ({ Value t246200 = G.AT3_4915; element(t246200, (i_104264 + 1.0)); }); (num(t246202) - num(({ Value t246201 = G.AT3_4915; element(t246201, i_104264); }))); })); }))}; call(G.clamp4_264, undefined, t246198, uint32_t(1)); });
return ({ const Value t246204[] = {element(a2_104262, i_104264), element(a2_104262, (i_104264 + 1.0)), u_104265}; call(G.mix3_265, undefined, t246204, uint32_t(3)); });
}
// function 149023
Value w17704(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value st6_104478 = c.fn->held_()[0];   
return f4881(self, st6_104478);
}
// far_ 149547
Value w17758(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_104911 = c[0]; Value st6_104912 = c[1]; Value dt_104913 = c[2]; Value all6_104914 = c[3]; 
double v_104915 = std::fabs(num(({ const Value t248219 = get(st6_104912, NM(296), SITE(158226)); truthy(t248219) ? t248219 : Value(0.0); }))); Value met_104916 = ({ const Value t248220 = all6_104914; ({ const Value t248221[] = {Value(function(w17759, "", 1, {}, 2))}; invoke(t248220, NM(73), SITE(158227), t248221, uint32_t(1)); }); }); double to2_104917 = ({ double t248224 = ({ Value t248223 = get(K2_104911, NM(1428), SITE(158228)); (num(t248223) * num(({ const Value t248222[] = {Value(v_104915), Value(12.0), Value(34.0)}; call(G.ease_267, undefined, t248222, uint32_t(3)); }))); }); (t248224 * (truthy(met_104916) ? 0.5 : 1.0)); }); Value wide4_104918 = add(Value(1.0), ({ const Value t248225[] = {Value(v_104915), Value(30.0), Value(90.0)}; call(G.ease_267, undefined, t248225, uint32_t(3)); }));
(void)({ const Value t248230 = (truthy(({ const Value t248229 = get(st6_104912, NM(780), SITE(158231)); truthy(t248229) ? t248229 : Value(({ Value t248228 = get(self, NM(3680), SITE(158232)); equal(t248228, ({ 0.0; undefined; })); })); })) ? Value(to2_104917) : ({ Value t248227 = get(self, NM(3680), SITE(158229)); add(t248227, Value(({ double t248226 = (to2_104917 - num(get(self, NM(3680), SITE(158230)))); (t248226 * Jmin(1.0, (num(dt_104913) * 2.5))); }))); })); set(self, NM(3680), t248230, SITE(158233)); t248230; });
return (less(get(self, NM(3680), SITE(158236)), Value(0.98), 1) ? wide4_104918 : Value(({ Value t248232 = get(self, NM(3680), SITE(158234)); (num(t248232) * (1.0 + ({ double t248231 = (num(wide4_104918) - 1.0); (t248231 * num(get(self, NM(3680), SITE(158235)))); }))); })));
}
// function 149548
Value w17759(const Call& c) { (void)c;     Value q2_104919 = c[0]; 
return ({ const Value t248237 = ({ const Value t248235 = ({ const Value t248234 = ({ const bool t248233 = equal(get(q2_104919, NM(126), SITE(158237)), Value(0.0)); !t248233 ? Value(t248233) : get(q2_104919, NM(171), SITE(158238)); }); !truthy(t248234) ? t248234 : Value(!truthy(get(get(q2_104919, NM(171), SITE(158239)), NM(780), SITE(158240)))); }); !truthy(t248235) ? t248235 : Value(less(get(q2_104919, NM(550), SITE(158241)), Value(0.0), 1)); }); !truthy(t248237) ? t248237 : Value(({ Value t248236 = get(q2_104919, NM(550), SITE(158242)); less(t248236, Value((less(get(get(q2_104919, NM(171), SITE(158243)), NM(370), SITE(158244)), Value(0.0), 0) ? 320.0 : 90.0)), 0); })); });
}
// pick 152116
Value w17968(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_106089 = c[0]; Value list5_106090 = c[1]; 
Value old3_106091 = ({ const Value t250886 = element(get(self, NM(1286), SITE(160437)), name_106089); truthy(t250886) ? t250886 : ({ Value t250885 = get(self, NM(1286), SITE(160438)); ({ const Value t250884 = Value(array()); put(t250885, name_106089, t250884); t250884; }); }); });
Value w_106092 = Value(0.0);
for (Walk t250887(list5_106090); t250887.next();) { Value q2_106094 = t250887.now();
if (!truthy(({ const Value t250888 = old3_106091; ({ const Value t250889[] = {element(q2_106094, 1.0)}; invoke(t250888, NM(443), SITE(160439), t250889, uint32_t(1)); }); }))) {
(void)(w_106092 = ({ Value t250890 = w_106092; add(t250890, element(q2_106094, 0.0)); }));
}
}
if (!truthy(w_106092)) {
{
(void)({ const double t250891 = 0.0; set(old3_106091, NM(82), Value(t250891), SITE(160440)); t250891; });
return ({ const Value t250892 = self; ({ const Value t250893[] = {name_106089, list5_106090}; invoke(t250892, NM(1128), SITE(160441), t250893, uint32_t(2)); }); });
}
}
double r4_106093 = ({ Value t250894 = call(G.rnd2_4563, undefined, nullptr, uint32_t(0)); (num(t250894) * num(w_106092)); });
for (Walk t250895(list5_106090); t250895.next();) { Value q2_106095 = t250895.now();
if (((less(element(q2_106095, 0.0), Value(0.0), 1) && !truthy(({ const Value t250896 = old3_106091; ({ const Value t250897[] = {element(q2_106095, 1.0)}; invoke(t250896, NM(443), SITE(160442), t250897, uint32_t(1)); }); }))) && ((r4_106093 = ({ double t250898 = r4_106093; (t250898 - num(element(q2_106095, 0.0))); })) <= 0.0))) {
{
(void)({ const Value t250899 = old3_106091; ({ const Value t250900[] = {element(q2_106095, 1.0)}; invoke(t250899, NM(2), SITE(160443), t250900, uint32_t(1)); }); });
if (({ Value t250901 = lengthOf(old3_106091, SITE(160444)); less(t250901, Value(Jmin(2.0, (num(lengthOf(list5_106090, SITE(160445))) - 1.0))), 1); })) {
(void)({ const Value t250902 = old3_106091; invoke(t250902, NM(224), SITE(160446), nullptr, uint32_t(0)); });
}
return element(q2_106095, 1.0);
}
}
}
return element(element(list5_106090, 0.0), 1.0);
}
// laid 152839
Value w18017(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106459 = c[0]; Value at19_106460 = c[1]; Value tone3_106461 = c[2]; Value w_106462 = c[3]; 
if (!truthy(get(self, NM(702), SITE(161619)))) {
return undefined;
}
Value M7_106463 = get(self, NM(1416), SITE(161620)); Value A3_106464 = get(self, NM(1502), SITE(161621));
(void)({ const Value t252379 = x_106459; invoke(t252379, NM(35), SITE(161622), nullptr, uint32_t(0)); });
(void)({ const Value t252380 = TX(241); set(x_106459, NM(325), t252380, SITE(161623)); t252380; });
(void)({ const Value t252381 = TX(225); set(x_106459, NM(303), t252381, SITE(161624)); t252381; });
{ double i_106465 = 0.0;
for (; ({ double t252383 = i_106465; (t252383 < G.NM3_4570); }); (i_106465 = (i_106465 + 1.0))) {
{
Value k_106466 = element(M7_106463, ((i_106465 * 4.0) + 3.0));
if (!truthy(k_106466)) {
continue;
}
Value s0_106467 = element(M7_106463, (i_106465 * 4.0)); Value s1_106468 = element(M7_106463, ((i_106465 * 4.0) + 1.0)); Value z0_106469 = element(A3_106464, (i_106465 * 2.0)); Value z1_106470 = element(A3_106464, ((i_106465 * 2.0) + 1.0)); Value a2_106471 = ({ const Value t252384[] = {s0_106467, z0_106469}; call(at19_106460, undefined, t252384, uint32_t(2)); }); Value b_106472 = ({ const Value t252385[] = {s1_106468, z1_106470}; call(at19_106460, undefined, t252385, uint32_t(2)); });
if ((less(element(b_106472, 0.0), Value((-4.0)), 0) || ({ Value t252386 = element(a2_106471, 0.0); less(t252386, add(w_106462, Value(4.0)), 1); }))) {
continue;
}
(void)({ const Value t252387 = element(M7_106463, ((i_106465 * 4.0) + 2.0)); set(x_106459, NM(30), t252387, SITE(161625)); t252387; });
(void)({ const Value t252390 = ({ const Value t252388[] = {({ Value t252389 = G.MARKR_5086; element(t252389, (num(k_106466) - 1.0)); })}; call(tone3_106461, undefined, t252388, uint32_t(1)); }); set(x_106459, NM(289), t252390, SITE(161626)); t252390; });
(void)({ const double t252391 = (equal(k_106466, Value(2.0)) ? 1.5 : 2.0); set(x_106459, NM(290), Value(t252391), SITE(161627)); t252391; });
(void)({ const Value t252392 = x_106459; invoke(t252392, NM(119), SITE(161628), nullptr, uint32_t(0)); });
(void)({ const Value t252393 = x_106459; ({ const Value t252394[] = {element(a2_106471, 0.0), add(element(a2_106471, 1.0), Value(1.0))}; invoke(t252393, NM(326), SITE(161629), t252394, uint32_t(2)); }); });
double n3_106473 = Jmin(60.0, std::ceil(((num(s1_106468) - num(s0_106467)) / 4.0)));
{ double j_106474 = 1.0;
for (; (j_106474 < n3_106473); (j_106474 = (j_106474 + 1.0))) {
{
Value q2_106475 = ({ const Value t252396[] = {add(s0_106467, Value((({ double t252397 = (num(s1_106468) - num(s0_106467)); (t252397 * j_106474); }) / n3_106473))), add(z0_106469, Value((({ double t252398 = (num(z1_106470) - num(z0_106469)); (t252398 * j_106474); }) / n3_106473)))}; call(at19_106460, undefined, t252396, uint32_t(2)); });
(void)({ const Value t252399 = x_106459; ({ const Value t252400[] = {element(q2_106475, 0.0), add(element(q2_106475, 1.0), Value(1.0))}; invoke(t252399, NM(276), SITE(161630), t252400, uint32_t(2)); }); });
}
} }
(void)({ const Value t252401 = x_106459; ({ const Value t252402[] = {Value(({ Value t252403 = element(b_106472, 0.0); Jmax(num(t252403), num(add(element(a2_106471, 0.0), Value(1.0)))); })), add(element(b_106472, 1.0), Value(1.0))}; invoke(t252401, NM(276), SITE(161631), t252402, uint32_t(2)); }); });
(void)({ const Value t252404 = x_106459; invoke(t252404, NM(291), SITE(161632), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t252405 = x_106459; invoke(t252405, NM(40), SITE(161633), nullptr, uint32_t(0)); });
return undefined;
}
// smoke 154304
Value w18104(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_107287 = c[0]; Value q2_107288 = c[1]; Value L5_107289 = c[2]; 
Value S44_107290 = ({ Value t254518; t254518 = ({ const Value t254519 = get(self, NM(767), SITE(163560)); if (t254519.none()) goto L254517; get(t254519, NM(846), SITE(163561)); }); L254517: t254518; });
if (!truthy(S44_107290)) {
return undefined;
}
Value C7_107291 = get(A3_107287, NM(3163), SITE(163562)); double wide4_107292 = (num(get(get(self, NM(186), SITE(163563)), NM(4), SITE(163564))) * 0.42);
{ double i_107293 = 0.0;
for (; ({ double t254521 = i_107293; less(Value(t254521), lengthOf(S44_107290, SITE(163565)), 0); }); (void)(i_107293 = (i_107293 + 9.0))) {
if (less(element(S44_107290, (i_107293 + 4.0)), Value(0.0), 1)) {
{
double n3_107294 = (i_107293 / 9.0); Value ty_107295 = element(S44_107290, (i_107293 + 6.0)); Value M7_107296 = element(G.SM_4566, ty_107295); double f3_107297 = ({ Value t254522 = element(S44_107290, (i_107293 + 5.0)); (num(t254522) / num(element(S44_107290, (i_107293 + 4.0)))); });
bool thick_107298 = (equal(ty_107295, Value(5.0)) && equal(get(self, NM(83), SITE(163566)), TX(2787))); bool dense_107299 = ((equal(ty_107295, Value(1.0)) || equal(ty_107295, Value(3.0))) && equal(get(self, NM(83), SITE(163567)), TX(1563)));
if (less(element(S44_107290, (i_107293 + 5.0)), Value(0.04), 0)) {
(void)({ Value t254524 = get(self, NM(776), SITE(163570)); ({ const Value t254523 = get(get(self, NM(124), SITE(163568)), NM(271), SITE(163569)); put(t254524, Value(n3_107294), t254523); t254523; }); });
}
Value r4_107300 = ({ Value t254527 = element(M7_107296, 2.0); add(t254527, Value(({ double t254526 = (({ Value t254525 = element(M7_107296, 3.0); (num(t254525) - num(element(M7_107296, 2.0))); }) * std::sqrt(f3_107297)); (t254526 * num(element(S44_107290, (i_107293 + 7.0)))); }))); }); double h4_107301 = std::fabs(std::sin(num(add(Value((n3_107294 * 12.9)), element(S44_107290, (i_107293 + 8.0)))))); Value side8_107302 = ({ Value t254528 = element(get(self, NM(776), SITE(163571)), n3_107294); add(t254528, Value(((equal(ty_107295, Value(0.0)) || equal(ty_107295, Value(5.0))) ? ((truthy(double(i32(n3_107294) & i32(1.0))) ? 1.0 : (-1.0)) * ((wide4_107292 + ((h4_107301 - 0.5) * 0.3)) + ((f3_107297 * h4_107301) * 1.1))) : ((h4_107301 - 0.5) * (0.5 + (1.6 * f3_107297)))))); }); Value p_107303 = ({ const Value t254529 = self; ({ const Value t254530[] = {A3_107287, q2_107288, element(S44_107290, i_107293), side8_107302, Value(({ double t254531 = (num(r4_107300) * (thick_107298 ? 1.6 : 1.1)); Jmax(t254531, num(element(S44_107290, (i_107293 + 1.0)))); }))}; invoke(t254529, NM(81), SITE(163572), t254530, uint32_t(5)); }); }); Value c2_107304 = ({ const Value t254532[] = {({ const Value t254533 = element(M7_107296, 0.0); ({ const Value t254534[] = {Value(1.0)}; invoke(t254533, NM(74), SITE(163574), t254534, uint32_t(1)); }); }), Value(16.0)}; call(global(NM(414), SITE(163573)), undefined, t254532, uint32_t(2)); });
double near15_107305 = (!truthy(get(A3_107287, NM(3616), SITE(163579))) ? ({ double t254539 = ({ double t254536 = ({ Value t254535 = element(p_107303, 0.0); (num(t254535) - num(element(get(A3_107287, NM(287), SITE(163575)), 0.0))); }); (t254536 * num(element(get(A3_107287, NM(1822), SITE(163576)), 0.0))); }); (t254539 + ({ double t254538 = ({ Value t254537 = element(p_107303, 2.0); (num(t254537) - num(element(get(A3_107287, NM(287), SITE(163577)), 2.0))); }); (t254538 * num(element(get(A3_107287, NM(1822), SITE(163578)), 2.0))); })); }) : 9.0);
if ((near15_107305 < 0.9)) {
continue;
}
(void)({ const Value t254540 = C7_107291; ({ const Value t254541[] = {element(p_107303, 0.0), element(p_107303, 1.0), element(p_107303, 2.0), Value((num(r4_107300) * (thick_107298 ? 1.9 : (dense_107299 ? 1.7 : 1.25)))), ({ const Value t254542 = L5_107289; ({ const Value t254543[] = {listed({Value(double(i32(num(c2_107304)) >> (u32(16.0) & 31))), Value(double(i32(double(i32(num(c2_107304)) >> (u32(8.0) & 31))) & i32(255.0))), Value(double(i32(num(c2_107304)) & i32(255.0)))})}; invoke(t254542, NM(193), SITE(163580), t254543, uint32_t(1)); }); }), Value(({ double t254547 = (((num(element(M7_107296, 6.0)) * ((thick_107298 || dense_107299) ? 0.95 : 0.55)) * Jpow((1.0 - f3_107297), 1.1)) * Jmin(1.0, (f3_107297 * 9.0))); (t254547 * ((near15_107305 < 3.0) ? ({ Value t254546 = ({ const Value t254544[] = {Value(((near15_107305 - 0.9) / 0.9))}; call(G.clamp20_5088, undefined, t254544, uint32_t(1)); }); (num(t254546) / num(({ const Value t254545[] = {Value(((near15_107305 - 0.6) / 2.4))}; call(G.clamp20_5088, undefined, t254545, uint32_t(1)); }))); }) : 1.0)); }))}; invoke(t254540, NM(261), SITE(163581), t254541, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// gate3 155110
Value f18186(Value m3_107719, Value c2_107720, Value name_107721, Value dash_107722, Value X_107661, Value w_107624, Value x_107623, Value sky3_107645, Value ve_107665, double foot8_107707, Value wide4_107631, Value h4_107625, Value lane3_107663, Value f3_107630, Value t_107620, double eye5_107660, double k_107659) { Globals& G = *now_; 
double p_107723 = f18183(m3_107719, eye5_107660, k_107659);
if (((p_107723 < (-60.0)) || less(Value(p_107723), add(w_107624, Value(60.0)), 1))) {
return undefined;
}
(void)({ const Value t256148 = c2_107720; set(x_107623, NM(289), t256148, SITE(165236)); t256148; });
(void)({ const double t256149 = 1.5; set(x_107623, NM(290), Value(t256149), SITE(165237)); t256149; });
(void)({ const Value t256150 = x_107623; ({ const Value t256151[] = {({ const Value t256152 = dash_107722; truthy(t256152) ? t256152 : Value(array()); })}; invoke(t256150, NM(445), SITE(165238), t256151, uint32_t(1)); }); });
(void)({ const Value t256153 = x_107623; invoke(t256153, NM(119), SITE(165239), nullptr, uint32_t(0)); });
(void)({ const Value t256154 = x_107623; ({ const Value t256155[] = {Value(p_107723), sky3_107645}; invoke(t256154, NM(326), SITE(165240), t256155, uint32_t(2)); }); });
(void)({ const Value t256156 = x_107623; ({ const Value t256157[] = {Value(p_107723), (truthy(ve_107665) ? Value(foot8_107707) : (truthy(wide4_107631) ? Value(Jmin(num(h4_107625), num(add(element(lane3_107663, 1.0), Value(24.0))))) : h4_107625))}; invoke(t256156, NM(276), SITE(165241), t256157, uint32_t(2)); }); });
(void)({ const Value t256158 = x_107623; invoke(t256158, NM(291), SITE(165242), nullptr, uint32_t(0)); });
(void)({ const Value t256159 = x_107623; ({ const Value t256160[] = {Value(array())}; invoke(t256159, NM(445), SITE(165243), t256160, uint32_t(1)); }); });
if (truthy(({ const Value t256163 = ({ const Value t256161 = wide4_107631; !truthy(t256161) ? t256161 : Value((((p_107723 + 5.0) < (num(get(f3_107630, NM(3854), SITE(165244))) - 8.0)) || ((p_107723 + 40.0) > ((num(w_107624) - num(get(f3_107630, NM(1675), SITE(165245)))) + 8.0)))); }); truthy(t256163) ? t256163 : Value(((!truthy(m3_107719) && equal(get(t_107620, NM(1912), SITE(165246)), Value(0.0))) && ({ Value t256162 = get(t_107620, NM(2622), SITE(165247)); !equal(t256162, ({ 0.0; undefined; })); }))); }))) {
return undefined;
}
(void)({ const Value t256165 = ({ const Value t256164[] = {Value(12.0), Value(600.0)}; call(G.F_31, undefined, t256164, uint32_t(2)); }); set(x_107623, NM(26), t256165, SITE(165248)); t256165; });
if (truthy(ve_107665)) {
(void)({ const Value t256166 = ve_107665; ({ const Value t256167[] = {x_107623, name_107721, Value((p_107723 + 5.0)), add(sky3_107645, Value(10.0)), get(G.C_30, NM(39), SITE(165249))}; invoke(t256166, NM(39), SITE(165250), t256167, uint32_t(5)); }); });
} else {
{
(void)({ const Value t256168 = get(G.C_30, NM(211), SITE(165251)); set(x_107623, NM(27), t256168, SITE(165252)); t256168; });
(void)({ const Value t256169 = x_107623; ({ const Value t256170[] = {name_107721, Value((p_107723 + 5.0)), add(sky3_107645, Value(10.0))}; invoke(t256169, NM(33), SITE(165253), t256170, uint32_t(3)); }); });
}
}
return undefined;
}
// setup 156128
Value w18299(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t257145 = c[0]; if (t257145.undef()) t257145 = TX(52); Value to2_108084 = t257145; 
Value e_108085 = ({ const Value t257150 = ({ const Value t257146 = get(self, NM(476), SITE(166224)); ({ const Value t257147[] = {TX(14255)}; invoke(t257146, NM(2575), SITE(166225), t257147, uint32_t(1)); }); }); truthy(t257150) ? t257150 : ({ const Value t257148 = get(self, NM(476), SITE(166226)); ({ const Value t257149[] = {TX(14256)}; invoke(t257148, NM(2575), SITE(166227), t257149, uint32_t(1)); }); }); }); Value b_108086 = ({ const Value t257151 = global(NM(5), SITE(166228)); ({ const Value t257152[] = {TX(14257)}; invoke(t257151, NM(41), SITE(166229), t257152, uint32_t(1)); }); });
(void)({ const Value t257153 = TX(14258); set(b_108086, NM(2555), t257153, SITE(166230)); t257153; });
(void)({ const Value t257154 = glue({TX(14259), to2_108084, TX(5097), (equal(to2_108084, TX(52)) ? TX(14260) : TX(14261)), TX(5149)}); set(b_108086, NM(108), t257154, SITE(166231)); t257154; });
(void)({ const Value t257155 = e_108085; ({ const Value t257156[] = {b_108086}; invoke(t257155, NM(1291), SITE(166232), t257156, uint32_t(1)); }); });
(void)({ const Value t257157 = b_108086; ({ const Value t257158[] = {made(SHAPE(2528), {TX(3026)})}; invoke(t257157, NM(3877), SITE(166233), t257158, uint32_t(1)); }); });
return undefined;
}
// aside 157657
Value w18416(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108557 = c[0]; Value x_108558 = c[1]; Value v_108559 = c[2]; Value goal_108560 = c[3]; 
Value X_108561 = get(self, NM(1556), SITE(167557)); Value far8_108562 = ({ const Value t258574 = X_108561; ({ const Value t258575[] = {get(self, NM(142), SITE(167558)), ({ Value t258576 = add(x_108558, Value((num(v_108559) * 1.1))); add(t258576, Value(((num(v_108559) * num(v_108559)) * 0.035))); })}; invoke(t258574, NM(267), SITE(167559), t258575, uint32_t(2)); }); });
if (less(far8_108562, Value((num(v_108559) - 2.0)), 1)) {
return null;
}
Value b_108563 = null; double gap3_108564 = 1000000000.0;
{ double i_108572 = 0.0;
for (; ({ double t258578 = i_108572; less(Value(t258578), get(H7_108557, NM(126), SITE(167560)), 0); }); (i_108572 = (i_108572 + 1.0))) {
{
Value o_108573 = ({ Value t258579 = get(H7_108557, NM(292), SITE(167561)); element(t258579, i_108572); }); double g_108574 = ({ double t258582 = ({ Value t258580 = get(o_108573, NM(103), SITE(167562)); (num(t258580) - num(get(self, NM(103), SITE(167563)))); }); (t258582 - (num(({ Value t258581 = get(o_108573, NM(85), SITE(167564)); add(t258581, get(self, NM(85), SITE(167565))); })) / 2.0)); });
if (truthy(({ const Value t258592 = ({ const Value t258586 = ({ const Value t258585 = ({ const Value t258584 = ({ const bool t258583 = (equal(o_108573, self) || !truthy(get(o_108573, NM(3911), SITE(167566)))); t258583 ? Value(t258583) : get(o_108573, NM(143), SITE(167567)); }); truthy(t258584) ? t258584 : Value((g_108574 < (-1.0))); }); truthy(t258585) ? t258585 : Value((g_108574 > Jmin(45.0, (4.0 + (0.6 * num(v_108559)))))); }); truthy(t258586) ? t258586 : Value((g_108574 > gap3_108564)); }); truthy(t258592) ? t258592 : Value((({ double t258588 = std::fabs((num(get(o_108573, NM(8), SITE(167568))) - num(goal_108560))); (t258588 > ((num(({ Value t258587 = get(o_108573, NM(4), SITE(167569)); add(t258587, get(self, NM(4), SITE(167570))); })) / 2.0) + 0.25)); }) && ({ double t258591 = std::fabs(({ Value t258589 = get(o_108573, NM(8), SITE(167571)); (num(t258589) - num(get(self, NM(8), SITE(167572)))); })); (t258591 > ((num(({ Value t258590 = get(o_108573, NM(4), SITE(167573)); add(t258590, get(self, NM(4), SITE(167574))); })) / 2.0) + 0.1)); }))); }))) {
continue;
}
(void)(b_108563 = o_108573);
(void)(gap3_108564 = g_108574);
}
} }
if (!truthy(b_108563)) {
return null;
}
Value k_108565 = ({ const Value t258593 = X_108561; ({ const Value t258594[] = {add(x_108558, Value((num(v_108559) * 0.8)))}; invoke(t258593, NM(152), SITE(167575), t258594, uint32_t(1)); }); }); double lo_108566 = ({ Value t258601 = ({ const Value t258595 = self; ({ const Value t258596[] = {k_108565}; invoke(t258595, NM(3931), SITE(167576), t258596, uint32_t(1)); }); }); Jmax(num(t258601), num(({ const Value t258597 = self; ({ const Value t258598[] = {({ const Value t258599 = X_108561; ({ const Value t258600[] = {x_108558}; invoke(t258599, NM(152), SITE(167577), t258600, uint32_t(1)); }); })}; invoke(t258597, NM(3931), SITE(167578), t258598, uint32_t(1)); }); }))); }); double hi_108567 = ({ Value t258608 = ({ const Value t258602 = self; ({ const Value t258603[] = {k_108565}; invoke(t258602, NM(3932), SITE(167579), t258603, uint32_t(1)); }); }); Jmin(num(t258608), num(({ const Value t258604 = self; ({ const Value t258605[] = {({ const Value t258606 = X_108561; ({ const Value t258607[] = {x_108558}; invoke(t258606, NM(152), SITE(167580), t258607, uint32_t(1)); }); })}; invoke(t258604, NM(3932), SITE(167581), t258605, uint32_t(1)); }); }))); }); double full_108568 = ((num(({ Value t258609 = get(b_108563, NM(4), SITE(167582)); add(t258609, get(self, NM(4), SITE(167583))); })) / 2.0) + 0.4); Value c2_108569 = ({ const Value t258610 = X_108561; ({ const Value t258611[] = {get(X_108561, NM(747), SITE(167584)), ({ Value t258612 = add(x_108558, Value((num(v_108559) * 1.1))); add(t258612, Value(((num(v_108559) * num(v_108559)) * 0.035))); })}; invoke(t258610, NM(267), SITE(167585), t258611, uint32_t(2)); }); }); double d_108570 = ({ Value t258613 = get(self, NM(8), SITE(167586)); (num(t258613) - num(get(b_108563, NM(8), SITE(167587)))); }); double one11_108571 = ((std::fabs(d_108570) > 0.25) ? Jsign(d_108570) : (less(c2_108569, Value(0.0), 1) ? (-1.0) : 1.0));
for (Walk t258614(listed({Value(full_108568), Value((full_108568 * 0.5))})); t258614.next();) { Value m3_108575 = t258614.now();
for (Walk t258615(listed({Value(one11_108571), Value((-one11_108571))})); t258615.next();) { Value q2_108576 = t258615.now();
{
Value y_108577 = ({ Value t258616 = get(b_108563, NM(8), SITE(167588)); add(t258616, Value((num(q2_108576) * num(m3_108575)))); });
if (truthy(({ const bool t258619 = (less(y_108577, Value(lo_108566), 3) && less(y_108577, Value(hi_108567), 2)); !t258619 ? Value(t258619) : ({ const Value t258617 = self; ({ const Value t258618[] = {H7_108557, y_108577, v_108559, get(self, NM(8), SITE(167589)), b_108563}; invoke(t258617, NM(530), SITE(167590), t258618, uint32_t(5)); }); }); }))) {
return y_108577;
}
}
}
}
return ((std::fabs(d_108570) > 0.5) ? ({ const Value t258620[] = {get(self, NM(8), SITE(167591)), Value(lo_108566), Value(hi_108567)}; call(G.clamp4_264, undefined, t258620, uint32_t(3)); }) : null);
}
// plain 158165
Value w18465(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t259165 = ({ const Value t259164 = ({ Value t259162; t259162 = ({ const Value t259163 = get(self, NM(1392), SITE(168157)); if (t259163.none()) goto L259161; get(t259163, NM(2029), SITE(168158)); }); L259161: t259162; }); truthy(t259164) ? t259164 : get(self, NM(3944), SITE(168159)); }); truthy(t259165) ? t259165 : TX(14296); });
}
// function 159691
Value w18741(const Call& c) { Globals& G = *now_; (void)c;     Value e_109409 = c[0]; 
return Value((({ Value t262048 = (equal(get(e_109409, NM(104), SITE(170659)), TX(48)) ? ({ const Value t262044 = e_109409; ({ const Value t262045[] = {TX(636), TX(26)}; invoke(t262044, NM(81), SITE(170658), t262045, uint32_t(2)); }); }) : ({ const Value t262046[] = {e_109409, TX(13078), TX(14454), TX(14469)}; call(G.at16_5326, undefined, t262046, uint32_t(4)); })); (num(t262048) * num(({ const Value t262047[] = {e_109409, Value(3.0), Value(6.0)}; call(G.airy_5331, undefined, t262047, uint32_t(3)); }))); }) * 0.5));
}
// function 159779
Value w18817(const Call& c) { Globals& G = *now_; (void)c;     Value e_109488 = c[0]; 
return Value(({ Value t262546 = get(e_109488, NM(1063), SITE(170892)); (num(t262546) * num(({ const Value t262544 = ({ const Value t262543[] = {Value(8.6), Value(16.4)}; call(G.run6_5343, undefined, t262543, uint32_t(2)); }); ({ const Value t262545[] = {e_109488}; call(t262544, undefined, t262545, uint32_t(1)); }); }))); }));
}
// function 159859
Value w18848(const Call& c) { (void)c;     Value e_109524 = c[0]; 
return Value((({ double t262680 = ({ Value t262677 = ({ const Value t262673 = e_109524; ({ const Value t262674[] = {TX(265), TX(179), TX(2054)}; invoke(t262673, NM(81), SITE(170942), t262674, uint32_t(3)); }); }); (num(t262677) * num(({ const Value t262675 = e_109524; ({ const Value t262676[] = {Value(8.0), Value(18.0)}; invoke(t262675, NM(651), SITE(170943), t262676, uint32_t(2)); }); }))); }); (t262680 * num(({ const Value t262678 = e_109524; ({ const Value t262679[] = {Value(50.0), Value(270.0)}; invoke(t262678, NM(678), SITE(170944), t262679, uint32_t(2)); }); }))); }) * 0.45));
}
// function 159875
Value w18864(const Call& c) { (void)c;     Value e_109540 = c[0]; 
return Value((({ double t262801 = ({ double t262798 = ({ double t262795 = ({ double t262794 = (equal(get(e_109540, NM(104), SITE(171007)), TX(56)) ? 1.0 : double(equal(get(e_109540, NM(650), SITE(171006)), TX(622)))); (t262794 * num(({ const Value t262792 = e_109540; ({ const Value t262793[] = {TX(14439), TX(179)}; invoke(t262792, NM(81), SITE(171008), t262793, uint32_t(2)); }); }))); }); (t262795 * double(less(get(e_109540, NM(140), SITE(171009)), Value(2350.0), 0))); }); (t262798 * num(({ const Value t262796 = e_109540; ({ const Value t262797[] = {Value(140.0), Value(275.0), Value(15.0)}; invoke(t262796, NM(678), SITE(171010), t262797, uint32_t(3)); }); }))); }); (t262801 * num(add(({ const Value t262799 = e_109540; ({ const Value t262800[] = {Value((-6.0)), Value(0.0)}; invoke(t262799, NM(651), SITE(171011), t262800, uint32_t(2)); }); }), Value(0.22)))); }) * 1.6));
}
// function 159897
Value w18885(const Call& c) { (void)c;     Value e_109561 = c[0]; 
return Value(({ double t262956 = ({ double t262953 = ({ double t262950 = (truthy(({ const Value t262948 = get(e_109561, NM(1441), SITE(171092)); truthy(t262948) ? t262948 : Value(less(get(e_109561, NM(489), SITE(171093)), Value(0.1), 1)); })) ? 1.5 : 0.0); (t262950 * num(({ Value t262949 = get(e_109561, NM(607), SITE(171094)); add(t262949, Value((0.8 * num(get(e_109561, NM(426), SITE(171095)))))); }))); }); (t262953 * num(({ const Value t262951 = e_109561; ({ const Value t262952[] = {Value(180.0), Value(265.0)}; invoke(t262951, NM(678), SITE(171096), t262952, uint32_t(2)); }); }))); }); (t262956 * num(({ const Value t262954 = e_109561; ({ const Value t262955[] = {TX(14440), TX(636), TX(26)}; invoke(t262954, NM(81), SITE(171097), t262955, uint32_t(3)); }); }))); }));
}
// function 159963
Value w18945(const Call& c) { (void)c;     Value e_109621 = c[0]; 
return Value((({ double t263341 = ({ Value t263338 = ({ const Value t263334 = e_109621; ({ const Value t263335[] = {TX(14446), TX(2238)}; invoke(t263334, NM(81), SITE(171311), t263335, uint32_t(2)); }); }); (num(t263338) * num(({ const Value t263336 = e_109621; ({ const Value t263337[] = {Value((-2.0)), Value(3.0)}; invoke(t263336, NM(651), SITE(171312), t263337, uint32_t(2)); }); }))); }); (t263341 * num(add(Value(0.3), ({ const Value t263339 = e_109621; ({ const Value t263340[] = {Value(35.0), Value(200.0)}; invoke(t263339, NM(678), SITE(171313), t263340, uint32_t(2)); }); })))); }) * 1.4));
}
// long 160712
Value w19063(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_109987 = c[0]; 
return ({ const Value t264844 = ({ Value t264842; t264842 = ({ const Value t264843 = element(get(self, NM(3979), SITE(172643)), k_109987); if (t264843.none()) goto L264841; get(t264843, NM(103), SITE(172644)); }); L264841: t264842; }); truthy(t264844) ? t264844 : Value(1.0); });
}
// function 161182
Value w19122(const Call& c) { (void)c;   const Value p_110195 = c.fn->held_()[0];  Value v2_110200 = c[0]; 
return ({ const bool t265653 = !equal(get(get(v2_110200, NM(124), SITE(173396)), NM(2328), SITE(173397)), TX(650)); !t265653 ? Value(t265653) : ({ const Value t265652 = f19121(p_110195); truthy(t265652) ? t265652 : Value(!truthy(f19121(get(v2_110200, NM(124), SITE(173398))))); }); });
}
// function 162034
Value w19205(const Call& c) { (void)c;     Value r4_110566 = c[0]; 
return (truthy(get(r4_110566, NM(1328), SITE(174565))) ? ({ const Value t266849 = r4_110566; invoke(t266849, NM(1329), SITE(174564), nullptr, uint32_t(0)); }) : Value(object()));
}
// function 162093
Value w19218(const Call& c) { (void)c;   const Value m3_110592 = c.fn->held_()[0];  Value c3_110598 = c[0]; 
return Value(!truthy(({ const Value t266959 = ({ const bool t266956 = equal(get(c3_110598, NM(1117), SITE(174664)), TX(3238)); !t266956 ? Value(t266956) : ({ Value t266954; t266954 = ({ const Value t266955 = m3_110592; if (t266955.none()) goto L266953; get(t266955, NM(576), SITE(174665)); }); L266953: t266954; }); }); truthy(t266959) ? t266959 : ({ const Value t266958 = ({ const bool t266957 = equal(get(c3_110598, NM(1117), SITE(174666)), TX(7020)); !t266957 ? Value(t266957) : m3_110592; }); !truthy(t266958) ? t266958 : Value(!truthy(get(m3_110592, NM(576), SITE(174667)))); }); })));
}
// function 162093
Value w19219(const Call& c) { Globals& G = *now_; (void)c;   const Value t_110590 = c.fn->held_()[0]; const Value H7_110591 = c.fn->held_()[1];  Value c3_110599 = c[0]; 
return Value(!({ double t266960 = (num(t_110590) - num(element(H7_110591, get(c3_110599, NM(80), SITE(174668))))); (t266960 < G.EVENING_5396); }));
}
// function 162312
Value w19285(const Call& c) { (void)c;     Value c2_110775 = c[0]; 
return (equal(Value(kindOf(c2_110775)), TX(1960)) ? c2_110775 : get(c2_110775, NM(80), SITE(175012)));
}
// function 164251
Value w19476(const Call& c) { (void)c;   const Value far8_111808 = c.fn->held_()[0];  Value q2_111821 = c[0]; 
return Value((truthy(far8_111808) ? less(get(q2_111821, NM(171), SITE(177460)), Value((-7.15)), 0) : less(get(q2_111821, NM(171), SITE(177461)), Value((-7.15)), 3)));
}
// yo 164368
Value f19494(double o_111925, Value far8_111905, double y02_111901, Value near15_111904) { 
return ((o_111925 < (-3.7)) ? add(far8_111905, Value((((o_111925 + 3.7) * (num(far8_111905) - y02_111901)) / 3.25))) : add(near15_111904, Value(((o_111925 * (num(near15_111904) - num(far8_111905))) / 3.7))));
}
// past 165262
Value w19573(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_112246 = c[0]; Value v_112247 = c[1]; Value dt_112248 = c[2]; Value d_112249 = c[3]; Value len3_112250 = c[4]; Value things21_112251 = c[5]; Value kind3_112252 = c[6]; Value t271278 = c[7]; if (t271278.undef()) t271278 = Value(array()); Value folk4_112253 = t271278; 
if (truthy(get(self, NM(664), SITE(178376)))) {
(void)({ const double t271279 = (num(s2_112246) - num(d_112249)); set(self, NM(58), Value(t271279), SITE(178377)); t271279; });
} else {
(void)(d_112249 = Value((num(s2_112246) - num(get(self, NM(58), SITE(178378))))));
}
double pump_112254 = 0.0;
if (equal(kind3_112252, TX(54))) {
{
(void)(pump_112254 = 99.0);
{ double q2_112256 = 0.0;
for (; ({ double t271281 = q2_112256; less(Value(t271281), get(G.STOP_1480, NM(1089), SITE(178379)), 0); }); (q2_112256 = (q2_112256 + 1.0))) {
{
double e_112257 = (num(({ const Value t271282[] = {made(SHAPE(515), {Value((num(s2_112246) - num(d_112249)))}), Value(q2_112256)}; call(G.dockAt_1486, undefined, t271282, uint32_t(2)); })) - num(s2_112246));
if (((e_112257 > (-0.6)) && (e_112257 < pump_112254))) {
(void)(pump_112254 = e_112257);
}
}
} }
}
} else {
(void)(pump_112254 = (-9.0));
}
Value x_112255 = ({ const Value t271283 = get(self, NM(2454), SITE(178380)); ({ const Value t271284[] = {made(SHAPE(2698), {s2_112246, v_112247, dt_112248, len3_112250, d_112249, (truthy(get(self, NM(664), SITE(178381))) ? things21_112251 : Value(array())), Value(pump_112254), get(self, NM(664), SITE(178382)), kind3_112252, (truthy(({ const Value t271290 = get(self, NM(664), SITE(178386)); !truthy(t271290) ? t271290 : get(get(self, NM(2454), SITE(178387)), NM(2178), SITE(178388)); })) ? ({ const Value t271285 = self; ({ const Value t271286[] = {kind3_112252, Value((num(s2_112246) - num(d_112249))), Value(std::fabs(({ Value t271289 = get(self, NM(481), SITE(178383)); (num(t271289) - ({ Value t271288 = ({ const Value t271287[] = {d_112249}; call(G.slip_1485, undefined, t271287, uint32_t(1)); }); (num(t271288) * num(get(G.STOP_1480, NM(442), SITE(178384)))); })); })))}; invoke(t271285, NM(1985), SITE(178385), t271286, uint32_t(3)); }); }) : Value(array())), (truthy(get(self, NM(664), SITE(178389))) ? folk4_112253 : Value(array()))})}; invoke(t271283, NM(681), SITE(178390), t271284, uint32_t(1)); }); });
(void)({ const Value t271294 = (less(x_112255, Value(0.0), 0) ? Value(({ Value t271291 = get(self, NM(481), SITE(178391)); (num(t271291) * (1.0 + (num(x_112255) / num(get(G.STOP_1480, NM(442), SITE(178392)))))); })) : ({ Value t271293 = get(self, NM(481), SITE(178393)); add(t271293, Value((num(x_112255) * num(({ const Value t271292[] = {d_112249}; call(G.beside2_2007, undefined, t271292, uint32_t(1)); }))))); })); set(self, NM(442), t271294, SITE(178394)); t271294; });
(void)({ const Value t271295 = self; ({ const Value t271296[] = {s2_112246, d_112249}; invoke(t271295, NM(452), SITE(178395), t271296, uint32_t(2)); }); });
return undefined;
}
// step 165900
Value w19613(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_112483 = c[0]; const Value t272101 = c[1]; needObject(t272101); Value heat_112484 = get(t272101, NM(2529), SITE(179166)); Value s2_112485 = get(t272101, NM(103), SITE(179167)); Value y_112486 = get(t272101, NM(8), SITE(179168)); Value still13_112487 = get(t272101, NM(780), SITE(179169)); 
if (less(({ const Value t272102 = self; const Value t272104 = get(t272102, NM(174), SITE(179170)); const Value t272105 = add(t272104, dt_112483); set(t272102, NM(174), t272105, SITE(179171)); t272105; }), Value(0.03), 0)) {
return undefined;
}
(void)({ const double t272106 = (less(get(self, NM(174), SITE(179173)), Value(0.06), 1) ? 0.0 : (num(get(self, NM(174), SITE(179172))) - 0.03)); set(self, NM(174), Value(t272106), SITE(179174)); t272106; });
double n3_112488 = 0.0;
for (Walk t272107(get(get(heat_112484, NM(219), SITE(179175)), NM(1558), SITE(179176))); t272107.next();) { Value f3_112489 = t272107.now();
{
if (truthy(get(f3_112489, NM(1062), SITE(179177)))) {
continue;
}
if (({ double t272108 = n3_112488; (t272108 >= G.MOST21_5500); })) {
break;
}
double x_112490 = (num(get(f3_112489, NM(103), SITE(179178))) - num(s2_112485)); bool yes_112491 = (((!truthy(still13_112487) && !truthy(get(f3_112489, NM(143), SITE(179179)))) && less(get(f3_112489, NM(0), SITE(179180)), Value(0.0), 1)) && (std::fabs(x_112490) < G.FAR13_5501));
(void)({ const Value t272109 = self; ({ const Value t272110[] = {Value(n3_112488), Value(yes_112491), (yes_112491 ? made(SHAPE(1626), {Value(({ double t272111 = G.ID_5499; (t272111 + n3_112488); })), add(get(f3_112489, NM(495), SITE(179181)), Value(1000.0)), Value(x_112490), Value((num(get(f3_112489, NM(8), SITE(179182))) - num(y_112486))), get(f3_112489, NM(296), SITE(179183)), Value(({ double t272114 = Jround(num(get(f3_112489, NM(0), SITE(179184)))); (t272114 + (0.9 * num(({ const Value t272112[] = {({ const Value t272113 = get(f3_112489, NM(2026), SITE(179185)); truthy(t272113) ? t272113 : Value(0.0); })}; call(G.clamp4_264, undefined, t272112, uint32_t(1)); })))); }))}) : null)}; invoke(t272109, NM(844), SITE(179186), t272110, uint32_t(3)); }); });
(n3_112488 = (n3_112488 + 1.0));
}
}
{ for (; ({ double t272116 = n3_112488; (t272116 < G.MOST21_5500); }); (n3_112488 = (n3_112488 + 1.0))) {
(void)({ const Value t272117 = self; ({ const Value t272118[] = {Value(n3_112488), Value(false)}; invoke(t272117, NM(844), SITE(179187), t272118, uint32_t(2)); }); });
} }
return undefined;
}
// function 167707
Value w19778(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_113246 = c[0]; Value v_113247 = c[1]; 
return ({ const Value t275404 = ({ const Value t275401 = get(self, NM(2529), SITE(182973)); !truthy(t275401) ? t275401 : Value(equal(k_113246, Value(115.0))); }); truthy(t275404) ? t275404 : ({ const Value t275402 = get(self, NM(3851), SITE(182974)); ({ const Value t275403[] = {TX(3009), made(SHAPE(1209), {k_113246, v_113247})}; invoke(t275402, NM(2528), SITE(182975), t275403, uint32_t(2)); }); }); });
}
// cell3 167897
double f19798(Value q2_113328, double tight2_113324) { 
return (equal(element(q2_113328, 0.0), TX(5460)) ? (56.0 - (tight2_113324 / 2.0)) : ((equal(element(q2_113328, 0.0), TX(5452)) || equal(element(q2_113328, 0.0), TX(5461))) ? 38.0 : (52.0 - (tight2_113324 * 1.25))));
}
// function 169004
Value w19910(const Call& c) { (void)c;   const Value ok2_113820 = c.fn->held_()[0]; const Value m3_113819 = c.fn->held_()[1];  Value n4_113824 = c[0]; 
return f19908(glue({TX(74), n4_113824, TX(975)}), m3_113819);
}
// constructor 169616
Value w19972(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value track3_114015 = c[0]; Value level2_114016 = c[1]; Value seed2_114017 = c[2]; Value t277279 = c[3]; if (t277279.undef()) t277279 = Value(object()); Value o_114018 = t277279; 
(void)({ const Value t277280 = track3_114015; set(self, NM(1556), t277280, SITE(184540)); t277280; });
(void)({ const Value t277281 = level2_114016; set(self, NM(702), t277281, SITE(184541)); t277281; });
(void)({ const Value t277282 = Value(array()); set(self, NM(117), t277282, SITE(184542)); t277282; });
(void)({ const Value t277283 = seed2_114017; set(self, NM(492), t277283, SITE(184543)); t277283; });
(void)({ const double t277284 = 0.0; set(self, NM(126), Value(t277284), SITE(184544)); t277284; });
Value w_114019 = get(track3_114015, NM(500), SITE(184545)); Value T6_114020 = ({ const Value t277286 = ({ const Value t277285[] = {w_114019}; construct(G.Traffic_1764, t277285, uint32_t(1)); }); set(self, NM(790), t277286, SITE(184546)); t277286; });
(void)({ const double t277287 = (Jmod(num(seed2_114017), 9973.0) * 1000.0); set(T6_114020, NM(126), Value(t277287), SITE(184547)); t277287; });
(void)({ const Value t277289 = ({ const Value t277288 = get(o_114018, NM(65), SITE(184548)); truthy(t277288) ? t277288 : Value(0.0); }); set(T6_114020, NM(65), t277289, SITE(184549)); t277289; });
(void)({ const Value t277292 = ({ Obj* t277290 = object(10); t277290->put(NM(613), Value(0.0)); t277290->put(NM(1515), Value(false)); t277290->put(NM(65), ({ const Value t277291 = get(o_114018, NM(65), SITE(184550)); truthy(t277291) ? t277291 : Value(0.0); })); t277290->put(NM(488), Value(12.0)); t277290->put(NM(614), Value(180.0)); t277290->put(NM(853), Value(3.0)); t277290->put(NM(754), Value(0.0)); t277290->put(NM(561), Value(0.0)); t277290->put(NM(490), Value(18.0)); copyInto(t277290, get(o_114018, NM(1117), SITE(184551))); Value{t277290}; }); set(T6_114020, NM(219), t277292, SITE(184552)); t277292; });
(void)({ const Value t277293 = null; set(T6_114020, NM(1510), t277293, SITE(184553)); t277293; });
Value p0_114021 = ({ const Value t277294 = get(T6_114020, NM(1128), SITE(184554)); ({ const Value t277295[] = {T6_114020}; invoke(t277294, NM(1964), SITE(184555), t277295, uint32_t(1)); }); });
(void)({ const Value t277296 = Value(function(w19973, "", 1, {p0_114021}, 2)); set(T6_114020, NM(1128), t277296, SITE(184556)); t277296; });
(void)({ const Value t277298 = ({ Value t277297 = get(track3_114015, NM(486), SITE(184557)); add(t277297, Value(G.FREE3_5615)); }); set(self, NM(113), t277298, SITE(184558)); t277298; });
(void)({ const double t277301 = ({ Value t277300 = element(G.SHARE4_5611, level2_114016); (num(t277300) * num(({ const Value t277299 = get(o_114018, NM(87), SITE(184559)); !t277299.none() ? t277299 : Value(1.0); }))); }); set(self, NM(87), Value(t277301), SITE(184560)); t277301; });
return self;
}
// function 170005
Value w19991(const Call& c) { Globals& G = *now_; (void)c;   const Value rear2_114162 = c.fn->held_()[0]; const Value k_114161 = c.fn->held_()[1]; const Value q2_114159 = c.fn->held_()[2];  Value o2_114165 = c[0]; 
(void)({ const Value t277785 = rear2_114162; set(o2_114165, NM(148), t277785, SITE(185120)); t277785; });
(void)({ const Value t277786 = get(f852(k_114161, rear2_114162), NM(85), SITE(185121)); set(o2_114165, NM(85), t277786, SITE(185122)); t277786; });
if (truthy(({ const Value t277787 = G.COLOUR2_5632; ({ const Value t277788[] = {get(q2_114159, NM(193), SITE(185123))}; invoke(t277787, NM(72), SITE(185124), t277788, uint32_t(1)); }); }))) {
(void)({ const Value t277789 = get(q2_114159, NM(193), SITE(185125)); set(o2_114165, NM(193), t277789, SITE(185126)); t277789; });
}
if (truthy(({ const Value t277790 = G.COLOUR2_5632; ({ const Value t277791[] = {get(q2_114159, NM(1141), SITE(185127))}; invoke(t277790, NM(72), SITE(185128), t277791, uint32_t(1)); }); }))) {
(void)({ const Value t277792 = get(q2_114159, NM(1141), SITE(185129)); set(o2_114165, NM(1141), t277792, SITE(185130)); t277792; });
}
(void)({ const Value t277795 = (truthy(({ const Value t277793 = G.COLOUR2_5632; ({ const Value t277794[] = {get(q2_114159, NM(136), SITE(185132))}; invoke(t277793, NM(72), SITE(185133), t277794, uint32_t(1)); }); })) ? get(q2_114159, NM(136), SITE(185131)) : null); set(o2_114165, NM(136), t277795, SITE(185134)); t277795; });
return undefined;
}
// act 171175
Value w20063(const Call& c) { (void)c;     Value x_114391 = c[0]; Value k_114392 = c[1]; Value D11_114393 = c[2]; 
if (equal(k_114392, TX(4246))) {
{
(void)({ const double t278513 = 1.0; set(get(x_114391, NM(116), SITE(186025)), NM(1898), Value(t278513), SITE(186026)); t278513; });
(void)({ const Value t278514 = D11_114393; ({ const Value t278515[] = {get(x_114391, NM(103), SITE(186027)), Value((-2.0)), TX(3050)}; invoke(t278514, NM(1075), SITE(186028), t278515, uint32_t(3)); }); });
(void)({ const Value t278516 = D11_114393; ({ const Value t278517[] = {get(x_114391, NM(103), SITE(186029)), TX(14975), TX(14976)}; invoke(t278516, NM(1143), SITE(186030), t278517, uint32_t(3)); }); });
}
}
return undefined;
}
// none 171201
Value w20071(const Call& c) { (void)c;      
return TX(15008);
}
// tease 171379
Value w20125(const Call& c) { (void)c;      
return TX(15203);
}
// log 171688
Value w20221(const Call& c) { (void)c;      
return TX(15595);
}
// only 171697
Value w20223(const Call& c) { (void)c;     Value x_114537 = c[0]; 
return Value(equal(get(get(x_114537, NM(116), SITE(186173)), NM(142), SITE(186174)), TX(3237)));
}
// then 171725
Value w20228(const Call& c) { (void)c;     Value x_114540 = c[0]; Value k_114541 = c[1]; 
return ({ Arr* t278610 = array(3); spread(t278610, (equal(get(get(x_114540, NM(550), SITE(186175)), NM(478), SITE(186176)), TX(2680)) ? listed({listed({TX(14952), TX(15633), TX(15255)})}) : (equal(k_114541, TX(14302)) ? listed({listed({TX(14952), TX(15634), TX(15255)})}) : listed({listed({TX(14952), TX(15635), TX(15255)})})))); t278610->push(listed({TX(248), TX(15636)})); t278610->push(listed({TX(2), TX(15637)})); Value{t278610}; });
}
// log 171902
Value w20275(const Call& c) { (void)c;     Value x_114602 = c[0]; Value k_114603 = c[1]; 
return (equal(k_114603, TX(3231)) ? TX(15843) : (equal(k_114603, TX(2680)) ? TX(15844) : TX(15845)));
}
// atHome 172870
Value w20418(const Call& c) { (void)c;     Value e_114808 = c[0]; 
return Value((!truthy(e_114808) || (!truthy(get(e_114808, NM(1571), SITE(186540))) && !equal(get(e_114808, NM(83), SITE(186541)), TX(3580)))));
}
// function 173268
Value w20490(const Call& c) { (void)c;     Value q2_114940 = c[0]; 
return Value(equal(get(q2_114940, NM(152), SITE(186716)), TX(766)));
}
// function 173997
Value w20662(const Call& c) { (void)c;     Value x_115231 = c[0]; Value y_115232 = c[1]; 
return Value(({ double t280099 = f5771(x_115231); (t280099 - f5771(y_115232)); }));
}
// no 174278
Value w20687(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115298 = c[0]; Value k_115299 = c[1]; 
(void)({ const Value t280472[] = {s2_115298}; call(G.free2_5897, undefined, t280472, uint32_t(1)); });
Value g_115300 = ({ Value t280473 = get(s2_115298, NM(2151), SITE(187672)); element(t280473, num(k_115299)); });
(void)({ const Value t280474[] = {g_115300, TX(16178)}; call(G.need2_5896, undefined, t280474, uint32_t(2)); });
(void)({ const Value t280475 = get(s2_115298, NM(2151), SITE(187673)); ({ const Value t280476[] = {Value(num(k_115299)), Value(1.0)}; invoke(t280475, NM(526), SITE(187674), t280476, uint32_t(2)); }); });
if (less(get(({ Value t280477 = get(s2_115298, NM(2166), SITE(187675)); element(t280477, get(g_115300, NM(1913), SITE(187676))); }), NM(2282), SITE(187677)), Value(2.0), 1)) {
(void)({ const Value t280478 = ({ Value t280482 = get(s2_115298, NM(2166), SITE(187678)); element(t280482, get(g_115300, NM(1913), SITE(187679))); }); const Value t280480 = get(t280478, NM(2282), SITE(187680)); const Value t280481 = add(t280480, Value(1.0)); set(t280478, NM(2282), t280481, SITE(187681)); t280481; });
}
return undefined;
}
// function 174403
Value w20720(const Call& c) { (void)c;   const Value s2_115362 = c.fn->held_()[0];  Value v_115363 = c[0]; 
return Value(less(v_115363, Value((1500.0 + (num(get(s2_115362, NM(91), SITE(187818))) * 90.0))), 2));
}
// riskOf 174452
Value w20730(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115383 = c[0]; Value car3_115384 = c[1]; 
return ({ const Value t280671[] = {Value(Jmax(250.0, ({ double t280672 = f5771(car3_115384); (t280672 * (0.1 + (0.05 * num(get(s2_115383, NM(2271), SITE(187857)))))); })))}; call(G.round52_5710, undefined, t280671, uint32_t(1)); });
}
// function 175646
Value w20844(const Call& c) { Globals& G = *now_; (void)c;     Value c3_115631 = c[0]; 
return ({ const Value t281598[] = {c3_115631}; call(G.winterCar_5948, undefined, t281598, uint32_t(1)); });
}
// waiting 175794
Value w20939(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115795 = c[0]; 
return ({ const Value t282292 = G.TALE_5978; ({ const Value t282293[] = {s2_115795}; invoke(t282292, NM(2201), SITE(189519), t282293, uint32_t(1)); }); });
}
// startWord 175804
Value w20952(const Call& c) { (void)c;     Value rt_115811 = c[0]; Value pro2_115812 = c[1]; 
Value s2_115813 = ({ const Value t282316 = Value(std::fabs(num(rt_115811))); ({ const Value t282317[] = {Value(2.0)}; invoke(t282316, NM(437), SITE(189530), t282317, uint32_t(1)); }); }); Value when2_115814 = (truthy(pro2_115812) ? TX(16707) : TX(16708));
return (less(rt_115811, Value((-0.25)), 0) ? glue({s2_115813, TX(16709), when2_115814, TX(2883)}) : (less(rt_115811, Value((-0.05)), 0) ? glue({s2_115813, TX(16710)}) : (less(rt_115811, Value(0.0), 0) ? TX(16711) : (less(rt_115811, Value(0.06), 0) ? TX(16712) : (less(rt_115811, Value(0.2), 0) ? TX(2) : (less(rt_115811, Value(0.4), 0) ? glue({TX(16713), when2_115814, TX(16714)}) : (less(rt_115811, Value(1.2), 0) ? glue({TX(16715), s2_115813, TX(16716), when2_115814, TX(2883)}) : glue({s2_115813, TX(16717), when2_115814, TX(2883)}))))))));
}
// function 175908
Value w20972(const Call& c) { (void)c;     Value l_115865 = c[0]; 
return get(l_115865, NM(80), SITE(189760));
}
// dayOf4 176389
Value w21027(const Call& c) { Globals& G = *now_; (void)c;     Value h4_116012 = c[0]; 
return ({ const Value t282959[] = {Value(((std::sin(({ double t282960 = ((num(h4_116012) - 6.6) / 24.0); (t282960 * G.TAU29_2397); })) + 0.2) / 0.55))}; call(G.clamp8_2398, undefined, t282959, uint32_t(1)); });
}
// function 176805
Value w21061(const Call& c) { (void)c;   const double e_116072 = num(c.fn->held_()[0]); const double u_116071 = num(c.fn->held_()[1]); const double q2_116070 = num(c.fn->held_()[2]); Box* n3_116069 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value c2_116066 = c.fn->held_()[4];  Value p2_116073 = c[0]; 
return ({ const Value t283093 = p2_116073; ({ const Value t283094[] = {Value((0.04 + e_116072)), Value((0.02 + ((0.24 * u_116071) * (0.4 + (0.6 * q2_116070))))), Value((0.006 + (0.012 * Jmod((num(n3_116069->v) * 0.23), 1.0)))), get(get(c2_116066, NM(103), SITE(190550)), NM(159), SITE(190551)), Value(0.0)}; invoke(t283093, NM(171), SITE(190552), t283094, uint32_t(5)); }); });
}
// cue 177376
Value w21136(const Call& c) { (void)c;     Value l_116305 = c[0]; Value k_116306 = c[1]; Value t283678 = c[2]; if (t283678.undef()) t283678 = Value(0.0); Value dB_116307 = t283678; Value t283679 = c[3]; if (t283679.undef()) t283679 = Value(0.5); Value at19_116308 = t283679; 
return ({ const Value t283680 = l_116305; ({ const Value t283681[] = {Value(function(w21137, "", 1, {k_116306, dB_116307, at19_116308}, 2))}; invoke(t283680, NM(16), SITE(191119), t283681, uint32_t(1)); }); });
}
// RARE 177433
Value w21156(const Call& c) { Globals& G = *now_; (void)c;      
return G.RARE3_6117;
}
// function 178179
Value w21236(const Call& c) { (void)c;     Value c2_116501 = c[0]; 
return ({ const Value t284193 = c2_116501; ({ const Value t284194[] = {TX(4251), Value(function(w21237, "", 1, {c2_116501}, 2))}; invoke(t284193, NM(2432), SITE(191415), t284194, uint32_t(2)); }); });
}
// function 178535
Value w21309(const Call& c) { (void)c;     Value p2_116702 = c[0]; 
(void)({ const Value t284645 = p2_116702; ({ const Value t284646[] = {Value((-0.03)), Value((-0.02)), Value(0.06), Value(0.04), TX(4533)}; invoke(t284645, NM(61), SITE(191800), t284646, uint32_t(5)); }); });
(void)({ const Value t284647 = p2_116702; ({ const Value t284648[] = {Value(0.0), Value(0.0), Value(0.06), Value(1.0), Value(5.3), TX(16817), Value(0.014)}; invoke(t284647, NM(275), SITE(191801), t284648, uint32_t(7)); }); });
(void)({ const Value t284649 = p2_116702; ({ const Value t284650[] = {Value(0.04), Value((-0.012)), Value(0.08), Value(0.024), TX(16817)}; invoke(t284649, NM(61), SITE(191802), t284650, uint32_t(5)); }); });
return undefined;
}
// answer 178656
Value w21358(const Call& c) { Globals& G = *now_; (void)c;      
return G.answer2_6182;
}
// dim 178740
Value w21396(const Call& c) { Globals& G = *now_; (void)c;   const Value lamps4_116786 = c.fn->held_()[0]; const Value d_116787 = c.fn->held_()[1]; const Value dusk5_116788 = c.fn->held_()[2];  Value c2_116790 = c[0]; Value t284907 = c[1]; if (t284907.undef()) t284907 = Value(1.0); Value a2_116791 = t284907; 
return ({ const Value t284908[] = {({ const Value t284910 = (equal(Value(kindOf(c2_116790)), TX(523)) ? ({ const Value t284909[] = {c2_116790}; call(G.hex13_6132, undefined, t284909, uint32_t(1)); }) : c2_116790); ({ const Value t284911[] = {Value(function(w21397, "", 2, {lamps4_116786, d_116787, dusk5_116788}, 2))}; invoke(t284910, NM(16), SITE(191984), t284911, uint32_t(1)); }); }), a2_116791}; call(G.css11_6131, undefined, t284908, uint32_t(2)); });
}
// function 178740
Value w21397(const Call& c) { (void)c;   const Value lamps4_116786 = c.fn->held_()[0]; const Value d_116787 = c.fn->held_()[1]; const Value dusk5_116788 = c.fn->held_()[2];  Value q2_116792 = c[0]; Value n3_116793 = c[1]; 
return Value(double(i32((num(q2_116792) * ({ double t284912 = Jmax(num(lamps4_116786), (0.24 + (0.76 * num(d_116787)))); (t284912 + (truthy(n3_116793) ? 0.0 : (0.05 * num(dusk5_116788)))); }))) | i32(0.0)));
}
// function 179171
Value w21423(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116874 = c[0]; 
const Value t285123 = c2_116874; needObject(t285123); Value x_116875 = get(t285123, NM(7), SITE(192205)); Value V5_116876 = get(t285123, NM(789), SITE(192206)); Value s2_116877 = get(t285123, NM(103), SITE(192207)); Value t_116878 = get(t285123, NM(174), SITE(192208)); const Value t285124 = V5_116876; needObject(t285124); Value w_116879 = get(t285124, NM(4), SITE(192209)); Value y_116880 = get(t285124, NM(8), SITE(192210));
if (equal(get(s2_116877, NM(754), SITE(192211)), Value(1.0))) {
{
(void)({ const Value t285125 = TX(16979); set(x_116875, NM(289), t285125, SITE(192212)); t285125; });
(void)({ const double t285126 = 1.0; set(x_116875, NM(290), Value(t285126), SITE(192213)); t285126; });
(void)({ const Value t285127 = x_116875; invoke(t285127, NM(119), SITE(192214), nullptr, uint32_t(0)); });
{ double n3_116882 = 0.0;
for (; (n3_116882 < 60.0); (n3_116882 = (n3_116882 + 1.0))) {
{
double a2_116883 = ({ double t285129 = ((Jmod((n3_116882 * 61.0), 100.0) / 100.0) * num(w_116879)); (t285129 + (Jmod(n3_116882, 7.0) * 3.0)); }); double b_116884 = Jmod(({ double t285131 = ((Jmod((n3_116882 * 37.0), 100.0) / 100.0) * num(y_116880)); (t285131 + ({ double t285130 = (num(t_116878) * 6.0); (t285130 * num(get(V5_116876, NM(152), SITE(192215)))); })); }), num(y_116880));
(void)({ const Value t285132 = x_116875; ({ const Value t285133[] = {Value(a2_116883), Value(b_116884)}; invoke(t285132, NM(326), SITE(192216), t285133, uint32_t(2)); }); });
(void)({ const Value t285134 = x_116875; ({ const Value t285135[] = {Value((a2_116883 - 2.0)), Value((b_116884 + (0.16 * num(get(V5_116876, NM(152), SITE(192217))))))}; invoke(t285134, NM(276), SITE(192218), t285135, uint32_t(2)); }); });
}
} }
(void)({ const Value t285136 = x_116875; invoke(t285136, NM(291), SITE(192219), nullptr, uint32_t(0)); });
}
}
if (equal(get(s2_116877, NM(754), SITE(192220)), Value(2.0))) {
{
(void)({ const Value t285137 = TX(4086); set(x_116875, NM(27), t285137, SITE(192221)); t285137; });
{ double n3_116885 = 0.0;
for (; (n3_116885 < 50.0); (n3_116885 = (n3_116885 + 1.0))) {
{
double a2_116886 = Jmod(num(add(Value(({ double t285140 = ((Jmod((n3_116885 * 61.0), 100.0) / 100.0) * num(w_116879)); (t285140 + (9.0 * std::sin(({ double t285139 = (num(t_116878) * 0.8); (t285139 + n3_116885); })))); })), w_116879)), num(w_116879)); double b_116887 = Jmod(({ double t285143 = ((Jmod((n3_116885 * 37.0), 100.0) / 100.0) * num(y_116880)); (t285143 + ({ double t285142 = ({ double t285141 = (num(t_116878) * 0.7); (t285141 * num(get(V5_116876, NM(152), SITE(192222)))); }); (t285142 * (1.0 + (Jmod(n3_116885, 3.0) * 0.25))); })); }), num(y_116880));
(void)({ const Value t285144 = x_116875; ({ const Value t285145[] = {Value(a2_116886), Value(b_116887), Value(2.0), Value(2.0)}; invoke(t285144, NM(46), SITE(192223), t285145, uint32_t(4)); }); });
}
} }
}
}
if (equal(get(s2_116877, NM(754), SITE(192224)), Value(3.0))) {
{
(void)({ const Value t285146 = TX(16980); set(x_116875, NM(27), t285146, SITE(192225)); t285146; });
(void)({ const Value t285147 = x_116875; ({ const Value t285148[] = {Value(0.0), Value(0.0), w_116879, get(V5_116876, NM(140), SITE(192226))}; invoke(t285147, NM(46), SITE(192227), t285148, uint32_t(4)); }); });
}
}
Value d_116881 = ({ const Value t285149[] = {({ const Value t285150 = get(s2_116877, NM(488), SITE(192228)); !t285150.none() ? t285150 : Value(14.0); })}; call(G.dayOf4_5995, undefined, t285149, uint32_t(1)); });
if (less(d_116881, Value(0.5), 0)) {
{
(void)({ const Value t285152 = glue({TX(16981), Value(({ double t285151 = (equal(get(get(c2_116874, NM(876), SITE(192229)), NM(1136), SITE(192230)), TX(3637)) ? 0.06 : 0.34); (t285151 * (1.0 - (num(d_116881) * 2.0))); })), TX(22)}); set(x_116875, NM(27), t285152, SITE(192231)); t285152; });
(void)({ const Value t285153 = x_116875; ({ const Value t285154[] = {Value(0.0), Value(0.0), w_116879, y_116880}; invoke(t285153, NM(46), SITE(192232), t285154, uint32_t(4)); }); });
}
}
return undefined;
}
// things19 179915
Value w21508(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_117088 = c[0]; 
Value V5_117089 = get(shop2_117088, NM(789), SITE(192670)); Value P15_117090 = get(shop2_117088, NM(142), SITE(192671));
if (truthy(get(P15_117090, NM(143), SITE(192672)))) {
return Value(array());
}
return listed({(truthy(({ const Value t285796[] = {get(P15_117090, NM(542), SITE(192685)), TX(4502)}; call(G.has9_6159, undefined, t285796, uint32_t(2)); })) ? made(SHAPE(2931), {TX(1781), ({ const Value t285788 = V5_117089; ({ const Value t285789[] = {Value((num(get(P15_117090, NM(186), SITE(192673))) - 1.78))}; invoke(t285788, NM(477), SITE(192674), t285789, uint32_t(1)); }); }), Value(({ Value t285791 = get(V5_117089, NM(481), SITE(192675)); (num(t285791) - ({ double t285790 = (G.HIGH10_6151 - 0.0); (t285790 * num(get(V5_117089, NM(152), SITE(192676)))); })); })), Value((1.26 * num(get(V5_117089, NM(152), SITE(192677))))), Value((0.2 * num(get(V5_117089, NM(152), SITE(192678)))))}) : made(SHAPE(2931), {TX(1781), ({ const Value t285792 = V5_117089; ({ const Value t285793[] = {Value((num(get(P15_117090, NM(133), SITE(192679))) - 0.12))}; invoke(t285792, NM(477), SITE(192680), t285793, uint32_t(1)); }); }), Value(({ Value t285795 = get(V5_117089, NM(481), SITE(192681)); (num(t285795) - ({ double t285794 = G.HIGH10_6151; (t285794 * num(get(V5_117089, NM(152), SITE(192682)))); })); })), Value((0.28 * num(get(V5_117089, NM(152), SITE(192683))))), Value((0.6 * num(get(V5_117089, NM(152), SITE(192684)))))})), made(SHAPE(2931), {TX(1079), ({ const Value t285797 = V5_117089; ({ const Value t285798[] = {Value((num(get(P15_117090, NM(186), SITE(192686))) - 1.55))}; invoke(t285797, NM(477), SITE(192687), t285798, uint32_t(1)); }); }), ({ Value t285799 = get(V5_117089, NM(8), SITE(192688)); add(t285799, Value((0.14 * num(get(V5_117089, NM(152), SITE(192689)))))); }), Value((0.9 * num(get(V5_117089, NM(152), SITE(192690))))), Value((0.34 * num(get(V5_117089, NM(152), SITE(192691)))))})});
}
// function 180815
Value w21671(const Call& c) { Globals& G = *now_; (void)c;   const Value d_117499 = c.fn->held_()[0]; const Value G22_117500 = c.fn->held_()[1]; const Value pitch_117501 = c.fn->held_()[2]; const Value j_117503 = c.fn->held_()[3]; const Value o_117504 = c.fn->held_()[4];  Value p2_117506 = c[0]; 
return ({ const Value t286965 = G.outside2_2484; const Value t286966 = element(t286965, get(d_117499, NM(152), SITE(193387))); ({ const Value t286967[] = {p2_117506, made(SHAPE(404), {get(G22_117500, NM(166), SITE(193388)), get(G22_117500, NM(394), SITE(193389)), get(get(G22_117500, NM(158), SITE(193390)), NM(61), SITE(193391))}), pitch_117501, j_117503, o_117504}; call(t286966, t286965, t286967, uint32_t(5)); }); });
}
// function 180900
Value w21681(const Call& c) { Globals& G = *now_; (void)c;     Value p3_117532 = c[0]; 
(void)({ const Value t287015 = p3_117532; ({ const Value t287016[] = {Value((-0.24)), Value((-0.07)), Value(0.4), Value(0.14), TX(4748), G.INK14_6194, Value(0.06)}; invoke(t287015, NM(61), SITE(193417), t287016, uint32_t(7)); }); });
(void)({ const Value t287017 = p3_117532; ({ const Value t287018[] = {Value(0.15), Value((-0.035)), Value(0.06), Value(0.07), TX(1913)}; invoke(t287017, NM(61), SITE(193418), t287018, uint32_t(5)); }); });
(void)({ const Value t287019 = p3_117532; ({ const Value t287020[] = {TX(17218), Value(0.0), TX(1913), Value(0.022)}; invoke(t287019, NM(550), SITE(193419), t287020, uint32_t(4)); }); });
(void)({ const Value t287021 = p3_117532; ({ const Value t287022[] = {Value((-0.13)), Value((-0.045)), Value(0.2), Value(0.09), TX(4700), G.INK14_6194, Value(0.004)}; invoke(t287021, NM(61), SITE(193420), t287022, uint32_t(7)); }); });
(void)({ const Value t287023 = p3_117532; ({ const Value t287024[] = {TX(17219), Value((-0.03)), Value((-0.022)), Value(0.06), TX(1913)}; invoke(t287023, NM(174), SITE(193421), t287024, uint32_t(5)); }); });
return undefined;
}
// function 182278
Value w21758(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117745 = c[0]; 
return ({ const Value t287350[] = {p2_117745}; call(G.creeper_2420, undefined, t287350, uint32_t(1)); });
}
// at 182397
Value w21794(const Call& c) { (void)c;   const Value w_117841 = c.fn->held_()[0]; const Value k_117844 = c.fn->held_()[1]; const Value t0_117845 = c.fn->held_()[2]; const double a2_117842 = num(c.fn->held_()[3]); const Value P15_117840 = c.fn->held_()[4]; const Value h4_117843 = c.fn->held_()[5];  Value t_117847 = c[0]; 
Value m3_117848 = ({ const Value t287603 = w_117841; ({ const Value t287604[] = {t_117847}; invoke(t287603, NM(81), SITE(193865), t287604, uint32_t(1)); }); }); Value q2_117849 = ({ const Value t287605 = k_117844; ({ const Value t287606[] = {t_117847}; invoke(t287605, NM(81), SITE(193866), t287606, uint32_t(1)); }); }); Value front7_117850 = (truthy(m3_117848) ? (less(t_117847, t0_117845, 0) ? get(m3_117848, NM(7), SITE(193867)) : Value(a2_117842)) : Value(a2_117842)); Value gone2_117851 = (truthy(({ const Value t287608 = q2_117849; !truthy(t287608) ? t287608 : Value(less(t_117847, Value(({ Value t287607 = get(k_117844, NM(174), SITE(193870)); (num(t287607) - (((a2_117842 - num(get(P15_117840, NM(12), SITE(193871)))) + 0.5) / 1.3)); })), 0)); })) ? get(q2_117849, NM(7), SITE(193868)) : Value((less(t_117847, Value((num(get(k_117844, NM(174), SITE(193869))) - 3.0)), 1) ? 99.0 : (-99.0))));
return made(SHAPE(2990), {({ const Value t287609 = h4_117843; ({ const Value t287610[] = {t_117847}; invoke(t287609, NM(81), SITE(193872), t287610, uint32_t(1)); }); }), listed({({ const Value t287612 = m3_117848; !truthy(t287612) ? t287612 : ({ Obj* t287611 = object(4); copyInto(t287611, m3_117848); t287611->put(NM(84), TX(1074)); t287611->put(NM(512), TX(4165)); t287611->put(NM(400), Value(1.0)); Value{t287611}; }); }), q2_117849}), ({ const Value t287615 = ({ const Value t287613 = global(NM(122), SITE(193873)); ({ const Value t287614[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w21795, "", 2, {P15_117840}, 2))}; invoke(t287613, NM(123), SITE(193874), t287614, uint32_t(2)); }); }); ({ const Value t287616[] = {Value(function(w21796, "", 1, {front7_117850, gone2_117851}, 2))}; invoke(t287615, NM(70), SITE(193875), t287616, uint32_t(1)); }); })});
}
// step 184737
Value w22184(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value dt_118900 = c[0]; 
if (!truthy(({ const Value t290791 = self; invoke(t290791, NM(1285), SITE(196834), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value r4_118901 = get(self, NM(617), SITE(196835)); Value a2_118902 = get(r4_118901, NM(125), SITE(196836));
(void)({ const Value t290792[] = {dt_118900}; call(superGet(HOMECLASS, NM(681), false, self), self, t290792, uint32_t(1)); });
if (truthy(({ const Value t290795 = ({ const Value t290793 = get(r4_118901, NM(1150), SITE(196837)); !truthy(t290793) ? t290793 : Value(less(a2_118902, get(r4_118901, NM(1150), SITE(196838)), 0)); }); !truthy(t290795) ? t290795 : Value(({ Value t290794 = get(r4_118901, NM(125), SITE(196839)); less(t290794, get(r4_118901, NM(1150), SITE(196840)), 3); })); }))) {
(void)({ Value t290797; t290797 = ({ const Value t290798 = get(self, NM(4023), SITE(196841)); const Value t290799 = get(t290798, NM(2000), SITE(196842)); if (t290799.none()) goto L290796; ({ const Value t290800[] = {Value(false)}; call(t290799, t290798, t290800, uint32_t(1)); }); }); L290796: t290797; });
}
return undefined;
}
// base 185093
Value w22242(const Call& c) { Globals& G = *now_; (void)c;     Value p_119108 = c[0]; Value b_119109 = c[1]; 
Value R6_119110 = ({ const Value t291283[] = {Value(41.0)}; call(G.rng7_6396, undefined, t291283, uint32_t(1)); });
(void)({ const Value t291284[] = {p_119108, b_119109}; call(G.sky_6407, undefined, t291284, uint32_t(2)); });
(void)({ const Value t291285 = get(p_119108, NM(7), SITE(197132)); invoke(t291285, NM(119), SITE(197133), nullptr, uint32_t(0)); });
(void)({ const Value t291286 = get(p_119108, NM(7), SITE(197134)); ({ const Value t291287[] = {element(b_119109, 0.0), Value(0.0)}; invoke(t291286, NM(326), SITE(197135), t291287, uint32_t(2)); }); });
{ Value a2_119115 = element(b_119109, 0.0);
for (; ({ Value t291289 = a2_119115; less(t291289, add(element(b_119109, 1.0), Value(0.3)), 2); }); (void)(a2_119115 = add(a2_119115, Value(0.3)))) {
(void)({ const Value t291290 = get(p_119108, NM(7), SITE(197136)); ({ const Value t291291[] = {a2_119115, Value(({ double t291293 = ({ double t291292 = (1.9 + (0.5 * std::sin(((num(a2_119115) * 0.31) + 1.0)))); (t291292 + (0.16 * std::sin((num(a2_119115) * 1.3)))); }); (t291293 + (0.05 * num(call(R6_119110, undefined, nullptr, uint32_t(0))))); }))}; invoke(t291290, NM(276), SITE(197137), t291291, uint32_t(2)); }); });
} }
(void)({ const Value t291294 = get(p_119108, NM(7), SITE(197138)); ({ const Value t291295[] = {add(element(b_119109, 1.0), Value(0.3)), Value(0.0)}; invoke(t291294, NM(276), SITE(197139), t291295, uint32_t(2)); }); });
(void)({ const Value t291296 = get(p_119108, NM(7), SITE(197140)); invoke(t291296, NM(277), SITE(197141), nullptr, uint32_t(0)); });
(void)({ const Value t291297 = TX(17456); set(get(p_119108, NM(7), SITE(197142)), NM(27), t291297, SITE(197143)); t291297; });
(void)({ const Value t291298 = get(p_119108, NM(7), SITE(197144)); invoke(t291298, NM(204), SITE(197145), nullptr, uint32_t(0)); });
if (less(element(b_119109, 1.0), Value(9.0), 1)) {
(void)({ const Value t291299[] = {p_119108, Value(9.1), Value(0.0), Value(5.4), R6_119110}; call(G.tree5_6410, undefined, t291299, uint32_t(5)); });
}
if (less(element(b_119109, 0.0), Value((-7.5)), 0)) {
(void)({ const Value t291300[] = {p_119108, Value((-8.2)), Value(0.0), Value(6.0), R6_119110}; call(G.tree5_6410, undefined, t291300, uint32_t(5)); });
}
double A3_119111 = (-6.1); double B14_119112 = 7.3; double E2_119113 = 3.55;
(void)({ const Value t291301[] = {p_119108, Value(A3_119111), Value(G.FLOOR4_6423), Value((B14_119112 - A3_119111)), Value((E2_119113 - G.FLOOR4_6423)), Value(0.22), TX(17457), R6_119110, Value(0.3)}; call(G.planks2_6406, undefined, t291301, uint32_t(9)); });
(void)({ const Value t291302 = p_119108; ({ const Value t291303[] = {Value(A3_119111), Value(G.FLOOR4_6423), Value((B14_119112 - A3_119111)), Value(0.42), TX(17458), Value(0.0)}; invoke(t291302, NM(61), SITE(197146), t291303, uint32_t(6)); }); });
{ double a2_119116 = A3_119111;
for (; (a2_119116 < B14_119112); (void)(a2_119116 = ({ double t291304 = a2_119116; (t291304 + (0.4 + (0.2 * num(call(R6_119110, undefined, nullptr, uint32_t(0)))))); }))) {
(void)({ const Value t291306 = p_119108; ({ const Value t291307[] = {listed({listed({Value(a2_119116), Value(({ double t291308 = G.FLOOR4_6423; (t291308 + (less(call(R6_119110, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 0.0 : 0.2)); }))}), listed({Value(a2_119116), Value(({ double t291309 = G.FLOOR4_6423; (t291309 + (less(call(R6_119110, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 0.2 : 0.42)); }))})}), TX(17459), Value(0.016)}; invoke(t291306, NM(117), SITE(197147), t291307, uint32_t(3)); }); });
} }
(void)({ const Value t291310 = p_119108; ({ const Value t291311[] = {listed({listed({Value(A3_119111), Value((G.FLOOR4_6423 + 0.2))}), listed({Value(B14_119112), Value((G.FLOOR4_6423 + 0.2))})}), TX(17460), Value(0.014)}; invoke(t291310, NM(117), SITE(197148), t291311, uint32_t(3)); }); });
(void)({ const Value t291312 = p_119108; ({ const Value t291313[] = {listed({listed({Value((A3_119111 - 0.4)), Value((E2_119113 - 0.12))}), listed({Value((B14_119112 + 0.4)), Value((E2_119113 - 0.12))}), listed({Value((B14_119112 - 0.1)), Value(6.1)}), listed({Value((A3_119111 + 0.1)), Value(6.1)})}), TX(17461)}; invoke(t291312, NM(124), SITE(197149), t291313, uint32_t(2)); }); });
{ double y_119117 = E2_119113; double i_119118 = 0.0;
for (; (y_119117 < 6.05); (void)(y_119117 = (y_119117 + 0.24)), (i_119118 = (i_119118 + 1.0))) {
{
double q2_119119 = (((y_119117 - E2_119113) / 2.6) * 0.45);
(void)({ const Value t291315 = p_119108; ({ const Value t291316[] = {listed({listed({Value(((A3_119111 - 0.4) + q2_119119)), Value(y_119117)}), listed({Value(((B14_119112 + 0.4) - q2_119119)), Value(y_119117)})}), TX(17462), Value(0.02)}; invoke(t291315, NM(117), SITE(197150), t291316, uint32_t(3)); }); });
{ double a2_119120 = (((A3_119111 - 0.3) + q2_119119) + (double(i32(i_119118) & i32(1.0)) * 0.13));
for (; (a2_119120 < ((B14_119112 + 0.3) - q2_119119)); (void)(a2_119120 = (a2_119120 + 0.26))) {
if ((({ double t291318 = a2_119120; (t291318 > (num(element(b_119109, 0.0)) - 0.3)); }) && ({ double t291319 = a2_119120; less(Value(t291319), add(element(b_119109, 1.0), Value(0.3)), 0); }))) {
{
(void)({ const Value t291320 = p_119108; ({ const Value t291321[] = {listed({listed({Value(a2_119120), Value(y_119117)}), listed({Value(a2_119120), Value((y_119117 + 0.22))})}), TX(17463), Value(0.012)}; invoke(t291320, NM(117), SITE(197151), t291321, uint32_t(3)); }); });
if (less(call(R6_119110, undefined, nullptr, uint32_t(0)), Value(0.12), 0)) {
(void)({ const Value t291322 = p_119108; ({ const Value t291323[] = {Value((a2_119120 + 0.02)), Value((y_119117 + 0.02)), Value(0.22), Value(0.2), (less(call(R6_119110, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17464) : TX(17465)), Value(0.0)}; invoke(t291322, NM(61), SITE(197152), t291323, uint32_t(6)); }); });
}
}
}
} }
}
} }
(void)({ const Value t291324 = p_119108; ({ const Value t291325[] = {Value((A3_119111 - 0.45)), Value((E2_119113 - 0.2)), Value(((B14_119112 - A3_119111) + 0.9)), Value(0.1), TX(5771)}; invoke(t291324, NM(61), SITE(197153), t291325, uint32_t(5)); }); });
(void)({ const Value t291326 = p_119108; ({ const Value t291327[] = {listed({listed({Value((B14_119112 + 0.1)), Value((E2_119113 - 0.16))}), listed({Value((B14_119112 + 0.1)), Value(0.3)})}), TX(5771), Value(0.09)}; invoke(t291326, NM(570), SITE(197154), t291327, uint32_t(3)); }); });
if (less(element(b_119109, 1.0), Value(8.0), 1)) {
{
(void)({ const Value t291328 = p_119108; ({ const Value t291329[] = {Value((B14_119112 - 0.1)), Value((-0.3)), Value(0.75), Value(0.95), TX(17466), Value(1.0), Value(0.06)}; invoke(t291328, NM(61), SITE(197155), t291329, uint32_t(7)); }); });
for (Walk t291330(listed({Value(0.0), Value(0.32), Value(0.56)})); t291330.next();) { Value y_119121 = t291330.now();
(void)({ const Value t291331 = p_119108; ({ const Value t291332[] = {listed({listed({Value((B14_119112 - 0.1)), y_119121}), listed({Value((B14_119112 + 0.65)), y_119121})}), TX(17467), Value(0.03)}; invoke(t291331, NM(117), SITE(197156), t291332, uint32_t(3)); }); });
}
}
}
(void)({ const Value t291333 = p_119108; ({ const Value t291334[] = {Value(G.D0_6420), Value(G.FLOOR4_6423), Value(({ double t291335 = G.D1_6421; (t291335 - G.D0_6420); })), Value(({ double t291336 = G.DH2_6422; (t291336 - G.FLOOR4_6423); })), TX(12278), Value(0.0)}; invoke(t291333, NM(61), SITE(197157), t291334, uint32_t(6)); }); });
(void)({ const Value t291337[] = {p_119108, Value(G.D0_6420), Value(0.3), Value(({ double t291338 = G.D1_6421; (t291338 - G.D0_6420); })), Value((G.DH2_6422 - 0.3)), Value(0.19), TX(17468), R6_119110, Value(0.26)}; call(G.planks2_6406, undefined, t291337, uint32_t(9)); });
(void)({ const Value t291339 = p_119108; ({ const Value t291340[] = {Value(G.D0_6420), Value(G.FLOOR4_6423), Value(({ double t291341 = G.D1_6421; (t291341 - G.D0_6420); })), Value(0.48), ({ const Value t291342 = p_119108; ({ const Value t291343[] = {Value(0.0), Value(0.32), Value(0.0), Value(G.FLOOR4_6423), listed({Value(0.0), TX(17469)}), listed({Value(1.0), TX(17470)})}; invoke(t291342, NM(127), SITE(197158), t291343, uint32_t(6)); }); }), Value(0.0)}; invoke(t291339, NM(61), SITE(197159), t291340, uint32_t(6)); }); });
{ double i_119122 = 0.0;
for (; (i_119122 < 190.0); (i_119122 = (i_119122 + 1.0))) {
{
Value a2_119123 = ({ const Value t291345[] = {Value(G.D0_6420), Value(G.D1_6421), call(R6_119110, undefined, nullptr, uint32_t(0))}; call(G.mix31_6393, undefined, t291345, uint32_t(3)); }); double y_119124 = ({ double t291346 = G.FLOOR4_6423; (t291346 + (num(call(R6_119110, undefined, nullptr, uint32_t(0))) * 0.44)); }); double d_119125 = ((num(call(R6_119110, undefined, nullptr, uint32_t(0))) - 0.5) * 0.5);
(void)({ const Value t291347 = p_119108; ({ const Value t291348[] = {listed({listed({a2_119123, Value(y_119124)}), listed({add(a2_119123, Value((0.13 * std::cos(d_119125)))), Value((y_119124 + (0.03 * std::sin((d_119125 * 5.0)))))})}), ({ Value t291349 = listed({TX(17471), TX(17472), TX(17473)}); element(t291349, double(i32((num(call(R6_119110, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); }), Value(0.009)}; invoke(t291347, NM(117), SITE(197160), t291348, uint32_t(3)); }); });
}
} }
(void)({ const Value t291350 = p_119108; ({ const Value t291351[] = {Value(G.D0_6420), Value(1.86), Value(({ double t291352 = G.D1_6421; (t291352 - G.D0_6420); })), Value(0.13), TX(17474)}; invoke(t291350, NM(61), SITE(197161), t291351, uint32_t(5)); }); });
for (Walk t291353(listed({Value((-1.5)), Value(1.2)})); t291353.next();) { Value a2_119126 = t291353.now();
{
(void)({ const Value t291354 = p_119108; ({ const Value t291355[] = {a2_119126, Value(0.3), Value(0.15), Value(2.6), TX(17475)}; invoke(t291354, NM(61), SITE(197162), t291355, uint32_t(5)); }); });
(void)({ const Value t291356 = p_119108; ({ const Value t291357[] = {listed({listed({add(a2_119126, Value(0.15)), Value(1.9)}), listed({add(a2_119126, Value(0.6)), Value(2.6)})}), TX(17475), Value(0.1)}; invoke(t291356, NM(117), SITE(197163), t291357, uint32_t(3)); }); });
}
}
(void)({ const Value t291358 = p_119108; ({ const Value t291359[] = {Value((-2.45)), Value(1.99), Value(0.8), Value(0.05), TX(17476)}; invoke(t291358, NM(61), SITE(197164), t291359, uint32_t(5)); }); });
if (truthy(G.tins_2452)) { (void)({ const Value t291360 = p_119108; ({ const Value t291361[] = {Value((-2.4)), Value(2.04), Value(function(w22243, "", 1, {}, 2))}; invoke(t291360, NM(664), SITE(197165), t291361, uint32_t(3)); }); });
 }
(void)({ const Value t291362 = p_119108; ({ const Value t291363[] = {listed({listed({Value((-0.72)), Value(1.96)}), listed({Value((-0.72)), Value(1.25)})}), TX(17477), Value(0.035)}; invoke(t291362, NM(117), SITE(197166), t291363, uint32_t(3)); }); });
for (Walk t291364(listed({Value((-0.09)), Value((-0.03)), Value(0.03), Value(0.09)})); t291364.next();) { Value d_119128 = t291364.now();
(void)({ const Value t291365 = p_119108; ({ const Value t291366[] = {listed({listed({Value(((-0.72) + (num(d_119128) * 0.7))), Value(1.27)}), listed({add(Value((-0.72)), d_119128), Value(0.98)})}), TX(12099), Value(0.014)}; invoke(t291365, NM(117), SITE(197167), t291366, uint32_t(3)); }); });
}
(void)({ const Value t291367 = p_119108; ({ const Value t291368[] = {listed({listed({Value((-0.81)), Value(1.26)}), listed({Value((-0.63)), Value(1.26)})}), TX(12099), Value(0.022)}; invoke(t291367, NM(117), SITE(197168), t291368, uint32_t(3)); }); });
(void)({ const Value t291369 = p_119108; ({ const Value t291370[] = {Value(0.62), Value(2.28), Value(0.17), Value(0.0), G.TAU83_6390, TX(17478), Value(0.06)}; invoke(t291369, NM(275), SITE(197169), t291370, uint32_t(7)); }); });
(void)({ const Value t291371 = p_119108; ({ const Value t291372[] = {Value(0.62), Value(2.28), Value(0.17), Value(0.0), G.TAU83_6390, TX(12278), Value(0.03)}; invoke(t291371, NM(275), SITE(197170), t291372, uint32_t(7)); }); });
(void)({ const Value t291373 = p_119108; ({ const Value t291374[] = {Value(2.35), Value(2.22), Value(function(w22244, "", 1, {}, 2))}; invoke(t291373, NM(664), SITE(197171), t291374, uint32_t(3)); }); });

(void)f22245(2.72, 0.2, p_119108, R6_119110);
(void)f22245(2.82, 0.66, p_119108, R6_119110);
(void)f22245(1.95, 0.22, p_119108, R6_119110);
(void)({ const Value t291375 = p_119108; ({ const Value t291376[] = {Value((G.D0_6420 - 3.3)), Value((G.DH2_6422 + 0.1)), Value((({ double t291377 = G.D1_6421; (t291377 - G.D0_6420); }) + 6.6)), Value(0.09), TX(6765)}; invoke(t291375, NM(61), SITE(197172), t291376, uint32_t(5)); }); });
for (Walk t291378(listed({listed({Value((G.D0_6420 - 3.25)), Value(3.15)}), listed({Value((G.D1_6421 + 0.1)), Value(3.15)})})); t291378.next();) { const Value t291379 = listOf(t291378.now()); Value a2_119136 = element(t291379, 0.0); Value w_119137 = element(t291379, 1.0);
{
(void)({ const Value t291380[] = {p_119108, a2_119136, Value((G.FLOOR4_6423 + 0.08)), w_119137, Value((G.DH2_6422 - 0.02)), Value(0.24), TX(17479), R6_119110, Value(0.25)}; call(G.planks2_6406, undefined, t291380, uint32_t(9)); });
for (Walk t291381(listed({listed({Value(0.06), Value(0.16), Value((num(w_119137) - 0.06)), Value(1.42)}), listed({Value(0.06), Value(1.5), Value((num(w_119137) - 0.06)), Value(2.76)})})); t291381.next();) { const Value t291382 = listOf(t291381.now()); Value c2_119138 = element(t291382, 0.0); Value d_119139 = element(t291382, 1.0); Value e_119140 = element(t291382, 2.0); Value f3_119141 = element(t291382, 3.0);
(void)({ const Value t291383 = p_119108; ({ const Value t291384[] = {listed({listed({add(a2_119136, c2_119138), d_119139}), listed({add(a2_119136, e_119140), f3_119141})}), TX(17480), Value(0.11)}; invoke(t291383, NM(117), SITE(197173), t291384, uint32_t(3)); }); });
}
for (Walk t291385(listed({Value(0.02), Value(1.46), Value(2.78)})); t291385.next();) { Value y_119142 = t291385.now();
(void)({ const Value t291386 = p_119108; ({ const Value t291387[] = {a2_119136, Value((num(y_119142) - 0.05)), w_119137, Value(0.13), TX(17480), TX(17481), Value(0.0), Value(0.01)}; invoke(t291386, NM(61), SITE(197174), t291387, uint32_t(8)); }); });
}
for (Walk t291388(listed({Value(0.5), Value((num(w_119137) - 0.5))})); t291388.next();) { Value q2_119143 = t291388.now();
{
(void)({ const Value t291389 = p_119108; ({ const Value t291390[] = {Value((num(add(a2_119136, q2_119143)) - 0.03)), Value((G.DH2_6422 - 0.08)), Value(0.06), Value(0.24), TX(4290)}; invoke(t291389, NM(61), SITE(197175), t291390, uint32_t(5)); }); });
(void)({ const Value t291391 = p_119108; ({ const Value t291392[] = {add(a2_119136, q2_119143), Value((G.DH2_6422 + 0.16)), Value(0.07), TX(1840)}; invoke(t291391, NM(171), SITE(197176), t291392, uint32_t(4)); }); });
}
}
}
}
for (Walk t291393(listed({Value((G.D0_6420 - 0.1)), Value((G.D1_6421 - 0.04))})); t291393.next();) { Value a2_119144 = t291393.now();
(void)({ const Value t291394 = p_119108; ({ const Value t291395[] = {a2_119144, Value(G.FLOOR4_6423), Value(0.14), Value((G.DH2_6422 + 0.16)), TX(17482)}; invoke(t291394, NM(61), SITE(197177), t291395, uint32_t(5)); }); });
}
(void)({ const Value t291396 = p_119108; ({ const Value t291397[] = {Value((G.D0_6420 - 0.1)), Value((G.DH2_6422 - 0.02)), Value((({ double t291398 = G.D1_6421; (t291398 - G.D0_6420); }) + 0.2)), Value(0.14), TX(17482)}; invoke(t291396, NM(61), SITE(197178), t291397, uint32_t(5)); }); });
(void)({ const Value t291399[] = {p_119108, b_119109, Value(G.FLOOR4_6423), TX(17483), TX(17484), R6_119110, Value(20.0)}; call(G.wet6_6408, undefined, t291399, uint32_t(7)); });
for (Walk t291400(listed({Value((-0.62)), Value((-1.35)), Value((-2.3))})); t291400.next();) { Value y_119145 = t291400.now();
(void)({ const Value t291401 = p_119108; ({ const Value t291402[] = {({ const Value t291403 = global(NM(122), SITE(197179)); ({ const Value t291404[] = {made(SHAPE(6), {Value(24.0)}), Value(function(w22246, "", 2, {b_119109, y_119145}, 2))}; invoke(t291403, NM(123), SITE(197180), t291404, uint32_t(2)); }); }), TX(17485), Value(0.1)}; invoke(t291401, NM(117), SITE(197181), t291402, uint32_t(3)); }); });
}
(void)({ const Value t291405[] = {p_119108, listed({listed({Value((-1.3)), Value((-0.85)), Value(0.72)}), listed({Value(2.3), Value((-1.25)), Value(1.05)}), listed({Value((-5.0)), Value((-0.8)), Value(0.8)}), listed({Value(6.4), Value((-0.75)), Value(0.9)})})}; call(G.pools4_6409, undefined, t291405, uint32_t(2)); });
if (less(element(b_119109, 1.0), Value(9.0), 1)) {
{
(void)({ const Value t291406 = p_119108; ({ const Value t291407[] = {Value(8.75), Value((-0.35)), Value(function(w22247, "", 1, {}, 2))}; invoke(t291406, NM(664), SITE(197182), t291407, uint32_t(3)); }); });
}
}
if (less(element(b_119109, 0.0), Value((-7.0)), 0)) {
{
for (Walk t291408(listed({Value(0.35), Value(0.75), Value(1.1)})); t291408.next();) { Value y_119149 = t291408.now();
(void)({ const Value t291409 = p_119108; ({ const Value t291410[] = {Value((-10.6)), y_119149, Value(4.1), Value(0.08), TX(17486)}; invoke(t291409, NM(61), SITE(197183), t291410, uint32_t(5)); }); });
}
for (Walk t291411(listed({Value((-10.2)), Value((-8.6)), Value((-6.7))})); t291411.next();) { Value a2_119150 = t291411.now();
(void)({ const Value t291412 = p_119108; ({ const Value t291413[] = {a2_119150, Value((-0.2)), Value(0.12), Value(1.5), TX(17486)}; invoke(t291412, NM(61), SITE(197184), t291413, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 185537
Value w22299(const Call& c) { Globals& G = *now_; (void)c;   const Value w_119372 = c.fn->held_()[0];  Value p3_119379 = c[0]; 
return ({ const Value t292032[] = {p3_119379, made(SHAPE(3058), {get(w_119372, NM(270), SITE(197554)), Value(({ double t292034 = ({ Value t292033 = get(w_119372, NM(477), SITE(197555)); (num(t292033) - num(get(w_119372, NM(498), SITE(197556)))); }); (t292034 / num(get(G.TRUCK2_6439, NM(61), SITE(197557)))); })), Value(1.0)})}; call(G.truck2_6440, undefined, t292032, uint32_t(2)); });
}
// function 185680
Value w22323(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t292201 = Value(object()); set(self, NM(4431), t292201, SITE(197672)); t292201; });
return undefined;
}
// board 186746
Value w22452(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120006 = c[0]; 
(void)({ const Value t293688 = p_120006; ({ const Value t293689[] = {Value((-0.01)), Value((-0.024)), Value(1.02), Value(0.024), ({ const Value t293690 = p_120006; ({ const Value t293691[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.024)), listed({Value(0.0), TX(17721)}), listed({Value(0.3), TX(17722)}), listed({Value(1.0), TX(17723)})}; invoke(t293690, NM(127), SITE(198993), t293691, uint32_t(7)); }); })}; invoke(t293688, NM(61), SITE(198994), t293689, uint32_t(5)); }); });
{ double i_120007 = 0.0;
for (; (i_120007 < 9.0); (i_120007 = (i_120007 + 1.0))) {
{
Value a2_120008 = ({ const Value t293693[] = {Value(5.0), Value(i_120007)}; call(G.hash_268, undefined, t293693, uint32_t(2)); }); double l_120009 = (0.05 + (0.12 * num(({ const Value t293694[] = {Value(6.0), Value(i_120007)}; call(G.hash_268, undefined, t293694, uint32_t(2)); }))));
(void)({ const Value t293695 = p_120006; ({ const Value t293696[] = {listed({listed({a2_120008, Value(((-0.006) - (0.013 * num(({ const Value t293697[] = {Value(7.0), Value(i_120007)}; call(G.hash_268, undefined, t293697, uint32_t(2)); })))))}), listed({add(a2_120008, Value(l_120009)), Value(((-0.006) - (0.013 * num(({ const Value t293698[] = {Value(7.0), Value(i_120007)}; call(G.hash_268, undefined, t293698, uint32_t(2)); })))))})}), TX(17724), Value(0.0016)}; invoke(t293695, NM(117), SITE(198995), t293696, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 187105
Value w22500(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value a2_120172 = c.fn->held_()[0]; const double f3_120176 = num(c.fn->held_()[1]); const double g_120177 = num(c.fn->held_()[2]); const Value y02_120173 = c.fn->held_()[3]; const Value w_120174 = c.fn->held_()[4]; const Value h4_120175 = c.fn->held_()[5];  Value p2_120179 = c[0]; 
(void)({ const Value t294209 = p2_120179; ({ const Value t294210[] = {Value((((num(a2_120172) - f3_120176) - g_120177) + 0.006)), Value((((num(y02_120173) - f3_120176) - g_120177) - 0.008)), add(w_120174, Value((2.0 * (f3_120176 + g_120177)))), add(h4_120175, Value((2.0 * (f3_120176 + g_120177)))), TX(17795), Value(0.0)}; invoke(t294209, NM(61), SITE(199383), t294210, uint32_t(6)); }); });
(void)({ const Value t294211 = p2_120179; ({ const Value t294212[] = {Value(((num(a2_120172) - f3_120176) - g_120177)), Value((num(y02_120173) - f3_120176)), add(w_120174, Value((2.0 * (f3_120176 + g_120177)))), add(add(h4_120175, Value((2.0 * f3_120176))), Value(g_120177)), TX(17614), G.INK20_6498, Value(0.0), Value(0.002)}; invoke(t294211, NM(61), SITE(199384), t294212, uint32_t(8)); }); });
(void)({ const Value t294213 = p2_120179; ({ const Value t294214[] = {Value((num(a2_120172) - g_120177)), Value((num(y02_120173) - g_120177)), add(w_120174, Value((2.0 * g_120177))), add(h4_120175, Value((2.0 * g_120177))), TX(17615), G.INK20_6498, Value(0.0), Value(0.002)}; invoke(t294213, NM(61), SITE(199385), t294214, uint32_t(8)); }); });
(void)({ const Value t294215 = p2_120179; ({ const Value t294216[] = {Value((num(a2_120172) - g_120177)), add(add(y02_120173, h4_120175), Value((g_120177 * 0.6))), add(w_120174, Value((2.0 * g_120177))), Value((g_120177 * 0.4)), TX(17618), Value(0.0)}; invoke(t294215, NM(61), SITE(199386), t294216, uint32_t(6)); }); });
(void)({ const Value t294217 = p2_120179; ({ const Value t294218[] = {add(add(a2_120172, w_120174), Value((g_120177 * 0.25))), add(y02_120173, Value((num(h4_120175) * 0.46))), Value((g_120177 * 0.5)), Value(0.03), TX(17553), G.INK20_6498, Value(0.0), Value(0.0014)}; invoke(t294217, NM(61), SITE(199387), t294218, uint32_t(8)); }); });
(void)({ const Value t294219 = p2_120179; ({ const Value t294220[] = {add(add(a2_120172, w_120174), Value((g_120177 * 0.3))), Value((num(add(y02_120173, Value((num(h4_120175) * 0.46)))) - 0.045)), Value((g_120177 * 0.36)), Value(0.055), TX(432), G.INK20_6498, Value(0.003), Value(0.0014)}; invoke(t294219, NM(61), SITE(199388), t294220, uint32_t(8)); }); });
(void)({ const Value t294221 = p2_120179; ({ const Value t294222[] = {Value((-0.01)), Value((-0.03)), Value(1.02), Value(0.03), TX(17758), Value(0.0)}; invoke(t294221, NM(61), SITE(199389), t294222, uint32_t(6)); }); });
(void)({ const Value t294223 = self; ({ const Value t294224[] = {p2_120179}; invoke(t294223, NM(1867), SITE(199390), t294224, uint32_t(1)); }); });
(void)({ const Value t294225 = self; ({ const Value t294226[] = {p2_120179}; invoke(t294225, NM(4439), SITE(199391), t294226, uint32_t(1)); }); });
(void)({ const Value t294227 = p2_120179; ({ const Value t294228[] = {element(G.NAIL_6507, 0.0), element(G.NAIL_6507, 1.0), Value(0.005), TX(12099), G.INK20_6498, Value(0.0014)}; invoke(t294227, NM(171), SITE(199392), t294228, uint32_t(6)); }); });
(void)({ const Value t294229 = p2_120179; ({ const Value t294230[] = {Value((((num(a2_120172) - f3_120176) - g_120177) - 0.012)), Value((((num(y02_120173) - f3_120176) - g_120177) - 0.006)), add(add(w_120174, Value((2.0 * (f3_120176 + g_120177)))), Value(0.024)), Value(0.02), TX(17617), G.INK20_6498, Value(0.002), Value(0.0018)}; invoke(t294229, NM(61), SITE(199393), t294230, uint32_t(8)); }); });
(void)({ const Value t294231 = p2_120179; ({ const Value t294232[] = {Value(0.66), Value(0.0), Value(function(w22501, "", 1, {}, 2))}; invoke(t294231, NM(664), SITE(199394), t294232, uint32_t(3)); }); });
return undefined;
}
// cup 187356
Value w22533(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120359 = c[0]; Value a2_120360 = c[1]; Value b_120361 = c[2]; Value lit8_120362 = c[3]; 
(void)({ const Value t294622 = p_120359; ({ const Value t294623[] = {a2_120360, b_120361, Value(function(w22534, "", 1, {b_120361, lit8_120362, self}, 2))}; invoke(t294622, NM(664), SITE(199634), t294623, uint32_t(3)); }); });
return undefined;
}
// function 187894
Value w22612(const Call& c) { Globals& G = *now_; (void)c;   const Value t_120651 = c.fn->held_()[0];  Value p2_120661 = c[0]; 
return ({ const Value t295335[] = {p2_120661, Value(2.2), TX(1088), made(SHAPE(1200), {t_120651, TX(497)})}; call(G.man2_6530, undefined, t295335, uint32_t(4)); });
}
// oil 188145
Value w22653(const Call& c) { (void)c;     Value q2_120772 = c[0]; 
return made(SHAPE(3083), {Value(10.2), Value(8.6), listed({TX(3335), Value(6.6), Value(14.5)}), listed({Value(242.0), Value(238.0), Value(228.0)}), listed({listed({Value(0.1), TX(4682), Value((-4.0)), Value(0.1)}), listed({Value(3.2), TX(1438), Value((-3.0)), Value(0.3)}), listed({Value(4.6), TX(4824), Value((-2.0)), Value(0.3), Value(0.0), Value(5.6)}), listed({Value(0.0), TX(4704), Value((-14.0)), Value(0.8), Value(0.8)})}), Value(function(w22654, "live", 2, {q2_120772}, 2))});
}
// live 188476
Value w22710(const Call& c) { Globals& G = *now_; (void)c;     Value p_120917 = c[0]; Value t_120918 = c[1]; 
for (Walk t296066(listed({listed({Value(1.2), Value(1.0)}), listed({Value(4.2), Value((-1.0))})})); t296066.next();) { const Value t296067 = listOf(t296066.now()); Value a2_120921 = element(t296067, 0.0); Value d_120922 = element(t296067, 1.0);
{
(void)({ const Value t296068 = p_120917; ({ const Value t296069[] = {Value(((num(a2_120921) - (num(d_120922) * 0.2)) - 0.02)), Value(0.36), Value(0.04), Value(0.72), TX(18025)}; invoke(t296068, NM(61), SITE(200193), t296069, uint32_t(5)); }); });
(void)({ const Value t296070 = p_120917; ({ const Value t296071[] = {Value(({ double t296072 = (num(a2_120921) - (num(d_120922) * 0.2)); Jmin(t296072, num(add(a2_120921, Value((num(d_120922) * 0.2))))); })), Value(0.42), Value(0.4), Value(0.05), TX(17859)}; invoke(t296070, NM(61), SITE(200194), t296071, uint32_t(5)); }); });
}
}
(void)({ const Value t296073[] = {p_120917, Value(1.2), TX(3154), made(SHAPE(3084), {t_120918, TX(1463), TX(1074), TX(1941)})}; call(G.man2_6530, undefined, t296073, uint32_t(4)); });
Value u_120919 = (less(t_120918, Value(4.4), 0) ? ({ const Value t296074[] = {t_120918, Value(2.2), Value(4.3)}; call(G.st5_6477, undefined, t296074, uint32_t(3)); }) : Value((1.0 - num(({ const Value t296075[] = {t_120918, Value(5.2), Value(6.7)}; call(G.st5_6477, undefined, t296075, uint32_t(3)); }))))); Value X_120920 = ({ const Value t296076[] = {Value(3.36), Value(2.35), u_120919}; call(G.mix37_6522, undefined, t296076, uint32_t(3)); });
(void)({ const Value t296077[] = {p_120917, Value(4.2), TX(3070), ({ Obj* t296078 = object(4); t296078->put(NM(174), t_120918); t296078->put(NM(370), Value((-1.0))); t296078->put(NM(361), TX(1464)); copyInto(t296078, ((less(t_120918, Value(1.8), 1) && less(t_120918, Value(7.0), 0)) ? made(SHAPE(1039), {made(SHAPE(1704), {Value(0.47), Value((0.12 + (0.3 * num(u_120919)))), listed({Value(({ double t296080 = ((4.2 - num(X_120920)) - 0.16); (t296080 - (0.52 * num(({ const Value t296079[] = {Value((0.12 + (0.3 * num(u_120919))))}; call(G.sin10_6525, undefined, t296079, uint32_t(1)); })))); })), Value(((0.84 - 0.47) - (0.52 * num(({ const Value t296081[] = {Value((0.12 + (0.3 * num(u_120919))))}; call(G.cos9_6526, undefined, t296081, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.3))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value(0.12)})}) : (less(t_120918, Value(7.0), 3) ? made(SHAPE(1039), {made(SHAPE(1704), {Value(0.47), Value((-0.05)), listed({Value(0.32), Value((-0.18))}), listed({Value(0.28), Value((-0.22))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value((-0.06))})}) : Value(0.0)))); Value{t296078}; })}; call(G.man2_6530, undefined, t296077, uint32_t(4)); });
(void)({ const Value t296082 = p_120917; ({ const Value t296083[] = {Value(1.75), Value(0.7), Value(2.0), Value(0.05), TX(4916), G.INK21_6520, Value(0.01)}; invoke(t296082, NM(61), SITE(200195), t296083, uint32_t(7)); }); });
for (Walk t296084(listed({Value(1.85), Value(3.6)})); t296084.next();) { Value a2_120923 = t296084.now();
(void)({ const Value t296085 = p_120917; ({ const Value t296086[] = {a2_120923, Value(0.3), Value(0.06), Value(0.4), TX(17859)}; invoke(t296085, NM(61), SITE(200196), t296086, uint32_t(5)); }); });
}
(void)({ const Value t296087 = p_120917; ({ const Value t296088[] = {Value(2.05), Value(0.75), Value(function(w22711, "", 1, {}, 2))}; invoke(t296087, NM(664), SITE(200197), t296088, uint32_t(3)); }); });
(void)({ const Value t296089 = p_120917; ({ const Value t296090[] = {Value(2.62), Value(0.75), Value(function(w22712, "", 1, {}, 2))}; invoke(t296089, NM(664), SITE(200198), t296090, uint32_t(3)); }); });
(void)({ const Value t296091 = p_120917; ({ const Value t296092[] = {Value(3.55), Value(0.75), Value(function(w22713, "", 1, {}, 2))}; invoke(t296091, NM(664), SITE(200199), t296092, uint32_t(3)); }); });
(void)({ const Value t296093 = p_120917; ({ const Value t296094[] = {X_120920, Value(0.75), Value(function(w22714, "", 1, {t_120918}, 2))}; invoke(t296093, NM(664), SITE(200200), t296094, uint32_t(3)); }); });
if (less(t_120918, Value(6.75), 1)) {
(void)({ const Value t296095 = p_120917; ({ const Value t296096[] = {Value(3.2), Value(0.75), Value(function(w22715, "", 1, {}, 2))}; invoke(t296095, NM(664), SITE(200201), t296096, uint32_t(3)); }); });
}
return undefined;
}
// front7 188679
Value f22744(Value p2_121002, double W9_120985, double H7_120986) { Globals& G = *now_; 
return ({ const Value t296346[] = {p2_121002, Value(W9_120985), Value(H7_120986), Value(1.0), Value(function(w22745, "", 1, {Value(W9_120985), Value(H7_120986)}, 2))}; call(G.page3_6553, undefined, t296346, uint32_t(5)); });
}
Value w22744(const Call& c) { (void)c; const double W9_120985 = num(c.fn->held_()[0]); const double H7_120986 = num(c.fn->held_()[1]); return Value(f22744(c[0], W9_120985, H7_120986)); }
// function 189529
Value w22857(const Call& c) { Globals& G = *now_; (void)c;   const Value post2_121404 = c.fn->held_()[0]; const Value q2_121403 = c.fn->held_()[1]; const Value d_121406 = c.fn->held_()[2];  Value p2_121407 = c[0]; 
(void)({ const Value t297234 = p2_121407; ({ const Value t297235[] = {Value(0.0), Value(0.0), Value(0.26), Value(0.36), TX(18146), G.INK22_6575, Value(0.002), Value(0.0015)}; invoke(t297234, NM(61), SITE(200820), t297235, uint32_t(8)); }); });
(void)({ const Value t297236[] = {p2_121407, TX(18209), Value(0.03), Value(0.31), Value(0.03), TX(5932)}; call(G.hand5_6619, undefined, t297236, uint32_t(6)); });
(void)({ const Value t297237[] = {p2_121407, TX(1123), Value(0.03), Value(0.265), Value(0.03), TX(5932)}; call(G.hand5_6619, undefined, t297237, uint32_t(6)); });
(void)({ const Value t297238[] = {p2_121407, TX(18210), Value(0.03), Value(0.22), Value(0.03), TX(5932)}; call(G.hand5_6619, undefined, t297238, uint32_t(6)); });
(void)({ const Value t297239[] = {p2_121407, TX(18211), Value(0.03), Value(0.175), Value(0.03), TX(5932)}; call(G.hand5_6619, undefined, t297239, uint32_t(6)); });
if (truthy(post2_121404)) {
(void)({ const Value t297240 = p2_121407; ({ const Value t297241[] = {listed({listed({Value(0.025), Value(0.182)}), listed({Value(0.17), Value(0.19)})}), TX(5932), Value(0.002)}; invoke(t297240, NM(117), SITE(200821), t297241, uint32_t(3)); }); });
}
if (equal(get(q2_121403, NM(1128), SITE(200822)), TX(3239))) {
(void)({ const Value t297242 = p2_121407; ({ const Value t297243[] = {listed({listed({Value(0.025), Value(0.318)}), listed({Value(0.1), Value(0.324)})}), TX(4132), Value(0.0025)}; invoke(t297242, NM(117), SITE(200823), t297243, uint32_t(3)); }); });
}
Value n3_121408 = ({ Value t297245 = made(SHAPE(2797), {TX(15343), TX(15345), TX(18212)}); element(t297245, ({ const Value t297244 = get(q2_121403, NM(1128), SITE(200824)); truthy(t297244) ? t297244 : get(d_121406, NM(4305), SITE(200825)); })); });
if (truthy(n3_121408)) {
(void)({ const Value t297246[] = {p2_121407, n3_121408, Value(0.03), Value(0.115), Value(0.036), TX(4132)}; call(G.hand5_6619, undefined, t297246, uint32_t(6)); });
}
(void)({ const Value t297247[] = {p2_121407, Value(0.13), Value(0.345), TX(796)}; call(G.magnet_6620, undefined, t297247, uint32_t(4)); });
return undefined;
}
// function 189548
Value w22859(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121411 = c[0]; 
(void)({ const Value t297256 = p2_121411; ({ const Value t297257[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.15), TX(18215), G.INK22_6575, Value(0.002), Value(0.0015)}; invoke(t297256, NM(61), SITE(200828), t297257, uint32_t(8)); }); });
{ double i_121412 = 0.0;
for (; (i_121412 < 11.0); (i_121412 = (i_121412 + 1.0))) {
(void)({ const Value t297259 = p2_121411; ({ const Value t297260[] = {Value((0.2 + (Jmod(i_121412, 4.0) * 0.031))), Value((0.112 - (double(i32((i_121412 / 4.0)) | i32(0.0)) * 0.036))), Value(0.027), Value(0.031), ({ Value t297261 = listed({TX(17415), TX(18125), TX(18153), TX(17830)}); element(t297261, Jmod(i_121412, 4.0)); }), TX(18146), Value(0.0), Value(0.002)}; invoke(t297259, NM(61), SITE(200829), t297260, uint32_t(8)); }); });
} }
(void)({ const Value t297262 = p2_121411; ({ const Value t297263[] = {TX(18216), Value(0.1), Value(0.05), Value(0.024), TX(4132)}; invoke(t297262, NM(174), SITE(200830), t297263, uint32_t(5)); }); });
(void)({ const Value t297264[] = {p2_121411, Value(0.17), Value(0.14), TX(18124)}; call(G.magnet_6620, undefined, t297264, uint32_t(4)); });
return undefined;
}
// back 190205
Value w22973(const Call& c) { Globals& G = *now_; (void)c;     Value p_121671 = c[0]; Value w_121672 = c[1]; Value h4_121673 = c[2]; 
(void)({ const Value t298154[] = {p_121671, w_121672, h4_121673, TX(18379), TX(18380)}; call(G.night10_6539, undefined, t298154, uint32_t(5)); });
(void)({ const Value t298155[] = {p_121671, w_121672, h4_121673, Value(2.0), Value(30.0)}; call(G.stars_6587, undefined, t298155, uint32_t(5)); });
(void)({ const Value t298156 = p_121671; ({ const Value t298157[] = {Value((-0.1)), Value(0.3), add(w_121672, Value(0.2)), Value(0.5), TX(18381), Value(0.0)}; invoke(t298156, NM(61), SITE(201198), t298157, uint32_t(6)); }); });
{ double i_121674 = 0.0;
for (; (i_121674 < 26.0); (i_121674 = (i_121674 + 1.0))) {
(void)({ const Value t298159 = p_121671; ({ const Value t298160[] = {Value((num(({ const Value t298161[] = {Value(i_121674), Value(1.0)}; call(G.hash_268, undefined, t298161, uint32_t(2)); })) * num(w_121672))), Value((0.34 + (0.4 * num(({ const Value t298162[] = {Value(i_121674), Value(2.0)}; call(G.hash_268, undefined, t298162, uint32_t(2)); }))))), Value(0.3), Value(0.012), TX(18382), Value(0.0)}; invoke(t298159, NM(61), SITE(201199), t298160, uint32_t(6)); }); });
} }
(void)({ const Value t298163 = p_121671; ({ const Value t298164[] = {listed({listed({Value(4.9), Value(0.7)}), listed({Value(8.2), Value(0.7)}), listed({Value(8.2), Value(1.5)}), listed({Value(5.4), Value(1.5)}), listed({Value(5.1), Value(1.1)})}), TX(18186)}; invoke(t298163, NM(124), SITE(201200), t298164, uint32_t(2)); }); });
{ double i_121675 = 0.0;
for (; (i_121675 < 9.0); (i_121675 = (i_121675 + 1.0))) {
(void)({ const Value t298166 = p_121671; ({ const Value t298167[] = {Value((5.7 + (Jmod(i_121675, 5.0) * 0.5))), Value((1.5 + (double(i32((i_121675 / 5.0)) | i32(0.0)) * 0.32))), Value(0.48), Value(0.3), ({ Value t298168 = listed({TX(17834), TX(4469), TX(18153), TX(18383)}); element(t298168, Jmod(i_121675, 4.0)); })}; invoke(t298166, NM(61), SITE(201201), t298167, uint32_t(5)); }); });
} }
(void)({ const Value t298169 = p_121671; ({ const Value t298170[] = {listed({listed({Value(2.6), Value(0.3)}), listed({Value(3.0), Value(3.4)})}), TX(4381), Value(0.12)}; invoke(t298169, NM(570), SITE(201202), t298170, uint32_t(3)); }); });
(void)({ const Value t298171 = p_121671; ({ const Value t298172[] = {listed({listed({Value(3.6), Value(0.3)}), listed({Value(3.2), Value(3.4)})}), TX(4381), Value(0.12)}; invoke(t298171, NM(570), SITE(201203), t298172, uint32_t(3)); }); });
(void)({ const Value t298173 = p_121671; ({ const Value t298174[] = {listed({listed({Value(1.2), Value(3.4)}), listed({Value(6.4), Value(3.4)})}), TX(4381), Value(0.14)}; invoke(t298173, NM(570), SITE(201204), t298174, uint32_t(3)); }); });
(void)({ const Value t298175 = p_121671; ({ const Value t298176[] = {listed({listed({Value(3.1), Value(3.4)}), listed({Value(3.1), Value(4.2)}), listed({Value(6.2), Value(3.45)})}), TX(18384), Value(0.05)}; invoke(t298175, NM(570), SITE(201205), t298176, uint32_t(3)); }); });
(void)({ const Value t298177 = p_121671; ({ const Value t298178[] = {Value(3.5), Value(3.0), Value(0.5), Value(0.4), TX(18043), G.INK22_6575, Value(0.02)}; invoke(t298177, NM(61), SITE(201206), t298178, uint32_t(7)); }); });
(void)({ const Value t298179[] = {p_121671, w_121672, TX(18385), Value(0.36)}; call(G.tarmac2_6541, undefined, t298179, uint32_t(4)); });
(void)({ const Value t298180 = p_121671; ({ const Value t298181[] = {Value((-0.1)), Value(0.36), add(w_121672, Value(0.2)), Value(0.1), TX(4541)}; invoke(t298180, NM(61), SITE(201207), t298181, uint32_t(5)); }); });
{ double a2_121676 = 0.0;
for (; less(Value(a2_121676), w_121672, 0); (void)(a2_121676 = (a2_121676 + 0.5))) {
(void)({ const Value t298183 = p_121671; ({ const Value t298184[] = {Value(a2_121676), Value(0.36), Value(0.25), Value(0.1), TX(4785), Value(0.0)}; invoke(t298183, NM(61), SITE(201208), t298184, uint32_t(6)); }); });
} }
(void)({ const Value t298185[] = {p_121671, Value(4.86), Value((-0.6)), Value(0.36)}; call(G.flagline_6590, undefined, t298185, uint32_t(4)); });
for (Walk t298186(listed({Value(0.6), Value(7.2)})); t298186.next();) { Value a2_121677 = t298186.now();
{
(void)({ const Value t298187 = p_121671; ({ const Value t298188[] = {Value((num(a2_121677) - 0.1)), Value(0.3), Value(0.2), Value(0.3), TX(5932)}; invoke(t298187, NM(61), SITE(201209), t298188, uint32_t(5)); }); });
(void)({ const Value t298189 = p_121671; ({ const Value t298190[] = {Value((num(a2_121677) - 0.16)), Value(0.56), Value(0.32), Value(0.08), TX(5932)}; invoke(t298189, NM(61), SITE(201210), t298190, uint32_t(5)); }); });
}
}
return undefined;
}
// function 190533
Value w23034(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121863 = c[0]; 
(void)({ const Value t298583 = p2_121863; ({ const Value t298584[] = {Value((-0.15)), Value((-0.125)), Value(0.3), Value(0.25), TX(18452), G.INK22_6575, Value(0.002), Value(0.0015)}; invoke(t298583, NM(61), SITE(201402), t298584, uint32_t(8)); }); });
(void)({ const Value t298585 = p2_121863; ({ const Value t298586[] = {TX(18453), Value(0.0), Value(0.092), Value(0.02), TX(4132)}; invoke(t298585, NM(174), SITE(201403), t298586, uint32_t(5)); }); });
(void)({ const Value t298587 = p2_121863; ({ const Value t298588[] = {TX(4461), Value(0.0), Value(0.068), Value(0.014), TX(17732)}; invoke(t298587, NM(174), SITE(201404), t298588, uint32_t(5)); }); });
(void)({ const Value t298589 = p2_121863; ({ const Value t298590[] = {TX(18258), Value(0.0), Value(0.015), Value(0.056), TX(5700)}; invoke(t298589, NM(174), SITE(201405), t298590, uint32_t(5)); }); });
(void)({ const Value t298591 = p2_121863; ({ const Value t298592[] = {listed({listed({Value((-0.125)), Value((-0.036))}), listed({Value((-0.015)), Value((-0.036))})}), TX(1840), Value(0.0012)}; invoke(t298591, NM(117), SITE(201406), t298592, uint32_t(3)); }); });
(void)({ const Value t298593 = p2_121863; ({ const Value t298594[] = {listed({listed({Value(0.015), Value((-0.036))}), listed({Value(0.125), Value((-0.036))})}), TX(1840), Value(0.0012)}; invoke(t298593, NM(117), SITE(201407), t298594, uint32_t(3)); }); });
(void)({ const Value t298595 = p2_121863; ({ const Value t298596[] = {TX(18454), Value((-0.07)), Value((-0.054)), Value(0.011), TX(1840), TX(11), Value(500.0)}; invoke(t298595, NM(174), SITE(201408), t298596, uint32_t(7)); }); });
(void)({ const Value t298597 = p2_121863; ({ const Value t298598[] = {TX(18454), Value(0.07), Value((-0.054)), Value(0.011), TX(1840), TX(11), Value(500.0)}; invoke(t298597, NM(174), SITE(201409), t298598, uint32_t(7)); }); });
(void)({ const Value t298599[] = {p2_121863, TX(18455), Value((-0.122)), Value((-0.03)), Value(0.022), TX(18194), Value(0.05)}; call(G.hand5_6619, undefined, t298599, uint32_t(7)); });
(void)({ const Value t298600[] = {p2_121863, TX(18213), Value((-0.13)), Value((-0.105)), Value(0.015), TX(17732)}; call(G.hand5_6619, undefined, t298600, uint32_t(6)); });
return undefined;
}
// tick 191011
Value w23130(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122179 = c[0]; 
return ({ const Value t299382[] = {Value(0.56), Value(0.0), Value(function(w23131, "", 3, {}, 2)), made(SHAPE(3177), {listed({Value(244.0), Value(236.0), Value(218.0)}), listed({listed({Value(0.5), TX(1139), Value((-6.0)), Value(0.5)})}), Value(function(w23133, "live", 3, {}, 2))})}; call(G.FLAT3_6618, undefined, t299382, uint32_t(4)); });
}
// key 191177
Value w23170(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122294 = c[0]; 
return ({ const Value t299622[] = {Value(0.7), Value(0.0), Value(function(w23171, "", 3, {}, 2)), made(SHAPE(3176), {listed({Value(240.0), Value(226.0), Value(202.0)}), listed({listed({Value(0.4), Value(0.3), Value(0.4), Value(0.3), listed({Value(255.0), Value(226.0), Value(180.0)}), Value(0.3)})}), listed({listed({Value(0.6), TX(1405), Value((-14.0)), Value(0.5)})}), Value(function(w23172, "live", 3, {}, 2))})}; call(G.FLAT3_6618, undefined, t299622, uint32_t(4)); });
}
// function 191668
Value w23241(const Call& c) { (void)c;   const Value sim_122478 = c.fn->held_()[0];  Value c2_122480 = c[0]; 
return Value(({ Value t300300 = get(c2_122480, NM(495), SITE(202557)); equal(t300300, get(sim_122478, NM(495), SITE(202558))); }));
}
// done 191729
Value w23270(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_122570 = c[0]; 
Value V5_122571 = get(self, NM(296), SITE(202795)); Value h4_122572 = get(self, NM(140), SITE(202796)); Value r4_122573 = get(v_122570, NM(1312), SITE(202797)); Value main_122574 = element(get(element(get(v_122570, NM(2171), SITE(202798)), 0.0), NM(2168), SITE(202799)), 0.0); Value out10_122575 = listed({({ const Value t300539 = self; ({ const Value t300540[] = {v_122570, (truthy(get(r4_122573, NM(2256), SITE(202803))) ? TX(1801) : (truthy(get(r4_122573, NM(143), SITE(202802))) ? TX(3301) : (equal(get(r4_122573, NM(1136), SITE(202801)), Value(1.0)) ? TX(3306) : (truthy(get(r4_122573, NM(2254), SITE(202800))) ? TX(18706) : TX(3307))))), made(SHAPE(3226), {get(v_122570, NM(1913), SITE(202804)), Value(equal(({ Value t300542; t300542 = ({ const Value t300543 = get(v_122570, NM(2202), SITE(202805)); if (t300543.none()) goto L300541; get(t300543, NM(152), SITE(202806)); }); L300541: t300542; }), TX(3247))), get(r4_122573, NM(2256), SITE(202807))})}; invoke(t300539, NM(1961), SITE(202808), t300540, uint32_t(3)); }); }), glue({TX(18673), ({ const Value t300544[] = {get(v_122570, NM(39), SITE(202809))}; call(h4_122572, undefined, t300544, uint32_t(1)); }), TX(2803)})});
if (truthy(({ const Value t300545 = get(v_122570, NM(1913), SITE(202810)); !truthy(t300545) ? t300545 : get(v_122570, NM(2250), SITE(202811)); }))) {
(void)({ const Value t300546 = out10_122575; ({ const Value t300547[] = {({ const Value t300548 = V5_122571; ({ const Value t300549[] = {get(v_122570, NM(1913), SITE(202812)), get(v_122570, NM(2250), SITE(202813))}; invoke(t300548, NM(69), SITE(202814), t300549, uint32_t(2)); }); })}; invoke(t300546, NM(2), SITE(202815), t300547, uint32_t(1)); }); });
}
(void)({ const Value t300550 = out10_122575; ({ const Value t300551[] = {({ const Value t300552 = self; ({ const Value t300553[] = {get(v_122570, NM(2202), SITE(202816))}; invoke(t300552, NM(2236), SITE(202817), t300553, uint32_t(1)); }); })}; invoke(t300550, NM(2), SITE(202818), t300551, uint32_t(1)); }); });
Value first4_122576 = ({ Value t300555; t300555 = ({ const Value t300558 = ({ const Value t300556 = get(r4_122573, NM(855), SITE(202819)); ({ const Value t300557[] = {Value(function(w23271, "", 1, {}, 2))}; invoke(t300556, NM(208), SITE(202820), t300557, uint32_t(1)); }); }); if (t300558.none()) goto L300554; get(t300558, NM(502), SITE(202821)); }); L300554: t300555; }); Value list5_122577 = (!truthy(lengthOf(get(r4_122573, NM(855), SITE(202825)), SITE(202826))) ? TX(2) : glue({TX(18707), ({ const Value t300561 = ({ const Value t300559 = get(r4_122573, NM(855), SITE(202822)); ({ const Value t300560[] = {Value(function(w23272, "", 1, {h4_122572, v_122570, first4_122576}, 2))}; invoke(t300559, NM(16), SITE(202823), t300560, uint32_t(1)); }); }); ({ const Value t300562[] = {TX(2)}; invoke(t300561, NM(17), SITE(202824), t300562, uint32_t(1)); }); }), TX(2859)}));
Value bill_122578 = Value(array()); Value spent_122580 = ({ Value t300564 = ({ Value t300563 = get(r4_122573, NM(710), SITE(202827)); add(t300563, get(r4_122573, NM(1891), SITE(202828))); }); add(t300564, get(r4_122573, NM(2255), SITE(202829))); }); double all6_122581 = (num(get(r4_122573, NM(2254), SITE(202830))) - num(spent_122580));
if (truthy(get(r4_122573, NM(2254), SITE(202831)))) {
(void)({ Value t300568 = glue({({ const Value t300565[] = {({ Value t300566 = G.NTH2_5685; element(t300566, get(r4_122573, NM(1136), SITE(202832))); })}; call(G.cap4_6650, undefined, t300565, uint32_t(1)); }), TX(18708)}); Value t300569 = add(TX(2973), ({ const Value t300567[] = {get(r4_122573, NM(2254), SITE(202833))}; call(G.___6649, undefined, t300567, uint32_t(1)); })); f23273(t300568, t300569, (truthy(get(v_122570, NM(2137), SITE(202834))) ? TX(18709) : TX(2)), Value(1.0), bill_122578, h4_122572); });
}
if (truthy(get(r4_122573, NM(710), SITE(202835)))) {
(void)f23273(TX(5198), add(TX(5095), ({ const Value t300570[] = {get(r4_122573, NM(710), SITE(202836))}; call(G.___6649, undefined, t300570, uint32_t(1)); })), undefined, undefined, bill_122578, h4_122572);
}
if (truthy(get(r4_122573, NM(1037), SITE(202837)))) {
(void)({ Value t300579 = (truthy(lengthOf(get(r4_122573, NM(2147), SITE(202842)), SITE(202843))) ? ({ Value t300575 = glue({TX(18710), ({ const Value t300573 = ({ const Value t300571 = get(r4_122573, NM(2147), SITE(202838)); ({ const Value t300572[] = {Value(function(w23274, "", 1, {}, 2))}; invoke(t300571, NM(16), SITE(202839), t300572, uint32_t(1)); }); }); ({ const Value t300574[] = {TX(18711)}; invoke(t300573, NM(17), SITE(202840), t300574, uint32_t(1)); }); })}); add(t300575, (less(get(r4_122573, NM(2252), SITE(202841)), Value(4.0), 3) ? TX(18712) : TX(2))); }) : TX(18713)); Value t300580 = add(TX(5095), ({ const Value t300576[] = {get(r4_122573, NM(1891), SITE(202844))}; call(G.___6649, undefined, t300576, uint32_t(1)); })); f23273(t300579, t300580, (truthy(get(r4_122573, NM(1063), SITE(202847))) ? glue({({ const Value t300577[] = {get(r4_122573, NM(1037), SITE(202845))}; call(G.___6649, undefined, t300577, uint32_t(1)); }), TX(18714), ({ const Value t300578[] = {get(r4_122573, NM(1063), SITE(202846))}; call(G.___6649, undefined, t300578, uint32_t(1)); })}) : TX(2)), undefined, bill_122578, h4_122572); });
}
if (truthy(get(r4_122573, NM(2255), SITE(202848)))) {
(void)f23273(TX(18715), add(TX(5095), ({ const Value t300581[] = {get(r4_122573, NM(2255), SITE(202849))}; call(G.___6649, undefined, t300581, uint32_t(1)); })), undefined, undefined, bill_122578, h4_122572);
}
if (less(lengthOf(bill_122578, SITE(202850)), Value(1.0), 1)) {
(void)({ const Value t300582 = bill_122578; ({ const Value t300583[] = {glue({TX(18716), ((all6_122581 < 0.0) ? TX(5095) : TX(2973)), ({ const Value t300584[] = {Value(std::fabs(all6_122581))}; call(G.___6649, undefined, t300584, uint32_t(1)); }), TX(2856)})}; invoke(t300582, NM(2), SITE(202851), t300583, uint32_t(1)); }); });
}
if (truthy(lengthOf(bill_122578, SITE(202852)))) {
(void)({ const Value t300585 = out10_122575; ({ const Value t300586[] = {glue({TX(18717), ({ const Value t300587 = bill_122578; ({ const Value t300588[] = {TX(2)}; invoke(t300587, NM(17), SITE(202853), t300588, uint32_t(1)); }); }), TX(2859)})}; invoke(t300585, NM(2), SITE(202854), t300586, uint32_t(1)); }); });
}
Value f3_122582 = ({ const Value t300595 = listed({(truthy(get(r4_122573, NM(502), SITE(202858))) ? listed({(truthy(({ const Value t300589 = get(r4_122573, NM(2071), SITE(202855)); !truthy(t300589) ? t300589 : get(r4_122573, NM(456), SITE(202856)); })) ? TX(18718) : TX(18719)), ({ const Value t300590[] = {get(r4_122573, NM(502), SITE(202857))}; call(G.clock6_6651, undefined, t300590, uint32_t(1)); })}) : null), (truthy(({ const Value t300592 = get(r4_122573, NM(2071), SITE(202860)); !truthy(t300592) ? t300592 : get(r4_122573, NM(456), SITE(202861)); })) ? listed({TX(3091), ({ const Value t300591[] = {get(r4_122573, NM(456), SITE(202859))}; call(G.clock6_6651, undefined, t300591, uint32_t(1)); })}) : null), (truthy(get(r4_122573, NM(13), SITE(202864))) ? listed({TX(2836), ({ const Value t300593 = G.U_21; ({ const Value t300594[] = {TX(5424), get(r4_122573, NM(13), SITE(202862)), Value(0.0)}; invoke(t300593, NM(103), SITE(202863), t300594, uint32_t(3)); }); })}) : null), (truthy(get(r4_122573, NM(2252), SITE(202866))) ? listed({TX(18720), glue({Value((100.0 - num(get(r4_122573, NM(2252), SITE(202865))))), TX(18721)})}) : null), (truthy(get(r4_122573, NM(1984), SITE(202868))) ? listed({TX(18722), get(r4_122573, NM(1984), SITE(202867))}) : null), (truthy(get(r4_122573, NM(2253), SITE(202869))) ? listed({TX(18723), TX(18724)}) : null)}); ({ const Value t300596[] = {global(NM(332), SITE(202870))}; invoke(t300595, NM(70), SITE(202871), t300596, uint32_t(1)); }); });
if (truthy(lengthOf(f3_122582, SITE(202872)))) {
(void)({ const Value t300597 = out10_122575; ({ const Value t300598[] = {({ const Value t300599 = V5_122571; ({ const Value t300600[] = {f3_122582}; invoke(t300599, NM(1997), SITE(202873), t300600, uint32_t(1)); }); })}; invoke(t300597, NM(2), SITE(202874), t300598, uint32_t(1)); }); });
}
(void)({ const Value t300601 = out10_122575; ({ const Value t300602[] = {list5_122577}; invoke(t300601, NM(2), SITE(202875), t300602, uint32_t(1)); }); });
return made(SHAPE(3223), {get(v_122570, NM(107), SITE(202876)), get(v_122570, NM(1635), SITE(202877)), ({ const Value t300603 = out10_122575; ({ const Value t300604[] = {TX(2)}; invoke(t300603, NM(17), SITE(202878), t300604, uint32_t(1)); }); }), ({ const Value t300605 = V5_122571; ({ const Value t300606[] = {main_122574}; invoke(t300605, NM(2176), SITE(202879), t300606, uint32_t(1)); }); })});
}
// back 191836
Value w23284(const Call& c) { Globals& G = *now_; (void)c;     Value p_122661 = c[0]; Value w_122662 = c[1]; Value h4_122663 = c[2]; Value o_122664 = c[3]; 
(void)({ const Value t300708[] = {p_122661, w_122662, Value(0.9), Value(1.3), TX(18747), Value(11.0), Value(7.0)}; call(G.ridge8_6688, undefined, t300708, uint32_t(7)); });
(void)({ const Value t300709[] = {p_122661, w_122662, Value(0.7), Value(0.95), TX(18748), Value(12.0), Value(6.0)}; call(G.ridge8_6688, undefined, t300709, uint32_t(7)); });
{ double r4_122665 = 0.0;
for (; (r4_122665 < 7.0); (r4_122665 = (r4_122665 + 1.0))) {
{
double y_122666 = (0.62 + (r4_122665 * 0.11));
{ double i_122667 = 0.0;
for (; (i_122667 < 26.0); (i_122667 = (i_122667 + 1.0))) {
{
double x_122668 = ({ double t300713 = ({ double t300712 = (num(w_122662) * 0.52); (t300712 + (i_122667 * 0.2)); }); (t300713 + (r4_122665 * 0.09)); });
if (less(Value(x_122668), add(w_122662, Value(0.2)), 0)) {
(void)({ const Value t300714 = p_122661; ({ const Value t300715[] = {Value(x_122668), Value((y_122666 + (0.05 * num(({ const Value t300716[] = {Value((x_122668 * 0.7))}; call(G.sin13_6661, undefined, t300716, uint32_t(1)); }))))), Value(0.075), Value(0.04), ({ const Value t300717[] = {o_122664, TX(18749)}; call(G.leaves5_6690, undefined, t300717, uint32_t(2)); }), Value(0.0)}; invoke(t300714, NM(549), SITE(202932), t300715, uint32_t(6)); }); });
}
}
} }
}
} }
(void)({ const Value t300718[] = {p_122661, Value(2.05), Value(0.62), Value(1.0)}; call(G.steeple_6695, undefined, t300718, uint32_t(4)); });
(void)({ const Value t300719[] = {p_122661, Value(0.3), Value(0.62), Value(0.95), Value(5.0), made(SHAPE(3227), {get(o_122664, NM(488), SITE(202933)), Value(1.0)})}; call(G.houses2_6694, undefined, t300719, uint32_t(6)); });
(void)({ const Value t300720[] = {p_122661, Value(3.5), Value((num(w_122662) * 0.56)), Value(0.6), ({ const Value t300721[] = {o_122664, TX(18750)}; call(G.leaves5_6690, undefined, t300721, uint32_t(2)); }), Value(8.0)}; call(G.wood4_6691, undefined, t300720, uint32_t(6)); });
return undefined;
}
// back 191909
Value w23292(const Call& c) { Globals& G = *now_; (void)c;     Value p_122701 = c[0]; Value w_122702 = c[1]; Value h4_122703 = c[2]; Value o_122704 = c[3]; 
(void)({ const Value t300817[] = {p_122701, w_122702, Value(1.0), Value(1.35), TX(18782), Value(31.0), Value(5.0), Value(1.0)}; call(G.ridge8_6688, undefined, t300817, uint32_t(8)); });
(void)({ const Value t300818[] = {p_122701, w_122702, Value(0.6), Value(0.8), TX(18783), Value(32.0), Value(6.0)}; call(G.ridge8_6688, undefined, t300818, uint32_t(7)); });
(void)({ const Value t300819 = p_122701; ({ const Value t300820[] = {Value((-0.1)), Value(0.4), add(w_122702, Value(0.2)), Value(0.46), TX(18784), Value(0.0)}; invoke(t300819, NM(61), SITE(202973), t300820, uint32_t(6)); }); });
{ double i_122705 = 0.0;
for (; (i_122705 < 26.0); (i_122705 = (i_122705 + 1.0))) {
(void)({ const Value t300822 = p_122701; ({ const Value t300823[] = {Value((num(({ const Value t300824[] = {Value(33.0), Value(i_122705)}; call(G.hash_268, undefined, t300824, uint32_t(2)); })) * num(w_122702))), Value((0.46 + (0.36 * num(({ const Value t300825[] = {Value(34.0), Value(i_122705)}; call(G.hash_268, undefined, t300825, uint32_t(2)); }))))), Value(0.1), Value(0.035), (truthy(Jmod(i_122705, 3.0)) ? TX(18785) : TX(18786)), Value(0.0)}; invoke(t300822, NM(549), SITE(202974), t300823, uint32_t(6)); }); });
} }
for (Walk t300826(listed({listed({Value((num(w_122702) * 0.44)), Value(1.1)}), listed({Value((num(w_122702) * 0.9)), Value(1.35)}), listed({Value(0.6), Value(0.9)})})); t300826.next();) { const Value t300827 = listOf(t300826.now()); Value a2_122706 = element(t300827, 0.0); Value s2_122707 = element(t300827, 1.0);
{
(void)({ const Value t300828 = p_122701; ({ const Value t300829[] = {listed({listed({a2_122706, Value(0.55)}), listed({add(a2_122706, Value((0.05 * num(s2_122707)))), Value((0.55 + (0.6 * num(s2_122707))))}), listed({Value((num(a2_122706) - (0.2 * num(s2_122707)))), Value((0.55 + (0.98 * num(s2_122707))))})}), TX(16871), Value((0.05 * num(s2_122707)))}; invoke(t300828, NM(570), SITE(202975), t300829, uint32_t(3)); }); });
(void)({ const Value t300830 = p_122701; ({ const Value t300831[] = {listed({listed({add(a2_122706, Value((0.05 * num(s2_122707)))), Value((0.55 + (0.6 * num(s2_122707))))}), listed({add(a2_122706, Value((0.3 * num(s2_122707)))), Value((0.55 + (0.98 * num(s2_122707))))})}), TX(16871), Value((0.045 * num(s2_122707)))}; invoke(t300830, NM(117), SITE(202976), t300831, uint32_t(3)); }); });
for (Walk t300832(listed({listed({Value((-0.3)), Value(1.05), Value(0.46)}), listed({Value(0.3), Value(1.08), Value(0.5)}), listed({Value(0.0), Value(1.18), Value(0.5)})})); t300832.next();) { const Value t300833 = listOf(t300832.now()); Value x_122708 = element(t300833, 0.0); Value y_122709 = element(t300833, 1.0); Value r4_122710 = element(t300833, 2.0);
(void)({ const Value t300834 = p_122701; ({ const Value t300835[] = {add(a2_122706, Value((num(x_122708) * num(s2_122707)))), Value((0.55 + (num(y_122709) * num(s2_122707)))), Value((num(r4_122710) * num(s2_122707))), Value((0.13 * num(s2_122707))), TX(18787), Value(0.0)}; invoke(t300834, NM(549), SITE(202977), t300835, uint32_t(6)); }); });
}
}
}
return undefined;
}
// function 192152
Value w23344(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_122874 = c.fn->held_()[0]; const Value a2_122875 = c.fn->held_()[1];  Value p2_122876 = c[0]; 
return ({ const Value t301166[] = {p2_122876, r4_122874, Value(0.0), Value(1.0), made(SHAPE(3234), {Value(true), Value((num(a2_122875) * 3.0))}), Value(0.0001)}; call(G.auto_6534, undefined, t301166, uint32_t(6)); });
}
// live 192219
Value w23360(const Call& c) { Globals& G = *now_; (void)c;   const double W9_122908 = num(c.fn->held_()[0]); const double b0_122911 = num(c.fn->held_()[1]); const double bed3_122907 = num(c.fn->held_()[2]); const double X_122912 = num(c.fn->held_()[3]); const Value q2_122905 = c.fn->held_()[4]; const Value l_122906 = c.fn->held_()[5]; const Value pull2_122910 = c.fn->held_()[6];  Value p_122913 = c[0]; Value t_122914 = c[1]; 
double s2_122915 = (num(t_122914) * 5.4);
{ double a2_122918 = ((2.0 - Jmod(s2_122915, 4.2)) - 4.2);
for (; (a2_122918 < (W9_122908 + 2.0)); (void)(a2_122918 = (a2_122918 + 4.2))) {
{
(void)({ const Value t301224 = p_122913; ({ const Value t301225[] = {Value(a2_122918), Value(G.FAR16_6664), Value(0.07), Value(0.62), TX(18834), Value(0.0)}; invoke(t301224, NM(61), SITE(203131), t301225, uint32_t(6)); }); });
(void)({ const Value t301226 = p_122913; ({ const Value t301227[] = {Value(a2_122918), Value((G.FAR16_6664 + 0.42)), Value(0.07), Value(0.1), TX(18765), Value(0.0)}; invoke(t301226, NM(61), SITE(203132), t301227, uint32_t(6)); }); });
}
} }

(void)({ const Value t301228 = p_122913; ({ const Value t301229[] = {Value((b0_122911 + (bed3_122907 / 2.0))), Value((bed3_122907 * 0.56)), Value(0.5), Value(0.07)}; invoke(t301228, NM(239), SITE(203133), t301229, uint32_t(4)); }); });

(void)({ const Value t301230 = p_122913; ({ const Value t301231[] = {Value(b0_122911), Value((0.5 + f23361(0.0, MISSING, t_122914))), Value(bed3_122907), Value(0.13), TX(1840), G.INK23_6658, Value(0.014)}; invoke(t301230, NM(61), SITE(203134), t301231, uint32_t(7)); }); });
(void)({ const Value t301232 = p_122913; ({ const Value t301233[] = {Value(b0_122911), Value((0.55 + f23361(0.0, MISSING, t_122914))), Value(0.07), Value(0.1), TX(6105), Value(0.0)}; invoke(t301232, NM(61), SITE(203135), t301233, uint32_t(6)); }); });
{ double a2_122925 = (b0_122911 + 0.3);
for (; (a2_122925 < X_122912); (void)(a2_122925 = (a2_122925 + 0.5))) {
(void)({ const Value t301235 = p_122913; ({ const Value t301236[] = {Value(a2_122925), Value((0.505 + f23361(0.0, MISSING, t_122914))), Value(0.25), Value(0.035), TX(18153), Value(0.0)}; invoke(t301235, NM(61), SITE(203136), t301236, uint32_t(6)); }); });
} }
for (Walk t301237(listed({Value((b0_122911 + (bed3_122907 * 0.36))), Value(((b0_122911 + (bed3_122907 * 0.36)) + 0.66))})); t301237.next();) { Value a2_122926 = t301237.now();
(void)f23362(a2_122926, 0.27, undefined, p_122913, s2_122915);
}
(void)({ const Value t301238 = p_122913; ({ const Value t301239[] = {Value((b0_122911 + (bed3_122907 / 2.0))), Value((0.63 + f23361(1.0, MISSING, t_122914))), Value(function(w23363, "", 1, {q2_122905}, 2))}; invoke(t301238, NM(664), SITE(203137), t301239, uint32_t(3)); }); });
for (Walk t301240(listed({Value(((b0_122911 + (bed3_122907 / 2.0)) - (num(l_122906) * 0.42))), Value(((b0_122911 + (bed3_122907 / 2.0)) + (num(l_122906) * 0.42)))})); t301240.next();) { Value a2_122928 = t301240.now();
(void)({ const Value t301241 = p_122913; ({ const Value t301242[] = {listed({listed({a2_122928, Value((0.63 + f23361(1.0, MISSING, t_122914)))}), listed({add(a2_122928, Value((less(a2_122928, Value((b0_122911 + (bed3_122907 / 2.0))), 0) ? (-0.15) : 0.15))), Value((0.6 + f23361(0.0, MISSING, t_122914)))})}), TX(18835), Value(0.03)}; invoke(t301241, NM(570), SITE(203138), t301242, uint32_t(3)); }); });
}
if (truthy(get(q2_122905, NM(2146), SITE(203139)))) {
(void)({ const Value t301243[] = {p_122913, t_122914, Value(((b0_122911 + (bed3_122907 / 2.0)) + (num(l_122906) * 0.3))), Value(1.35), Value(6.0), Value(0.5), Value(0.2), listed({Value(120.0), Value(124.0), Value(126.0)}), Value(0.3), Value((-1.2)), Value(0.7)}; call(G.smoke5_6537, undefined, t301243, uint32_t(11)); });
}
(void)({ const Value t301244 = p_122913; ({ const Value t301245[] = {Value((X_122912 + 1.9)), Value(2.1), Value(0.5), Value(0.07)}; invoke(t301244, NM(239), SITE(203140), t301245, uint32_t(4)); }); });
(void)({ const Value t301246 = p_122913; ({ const Value t301247[] = {listed({listed({Value((X_122912 - 0.05)), Value((0.56 + f23361(0.0, MISSING, t_122914)))}), listed({Value((X_122912 + 0.55)), Value(0.52)})}), TX(5932), Value(0.07)}; invoke(t301246, NM(570), SITE(203141), t301247, uint32_t(3)); }); });
(void)({ const Value t301248 = p_122913; ({ const Value t301249[] = {Value((X_122912 + 0.45)), Value(f23361(5.0, MISSING, t_122914)), Value(function(w23364, "", 1, {pull2_122910, t_122914, q2_122905, p_122913, Value(s2_122915)}, 2))}; invoke(t301248, NM(664), SITE(203142), t301249, uint32_t(3)); }); });
return undefined;
}
// near14 192450
Value w23400(const Call& c) { (void)c;     Value v_123018 = c[0]; 
return ({ const Value t301523 = Value((less(v_123018, Value(1000.0), 3) ? (Jround((num(v_123018) / 1000.0)) * 1000.0) : (less(v_123018, Value(100.0), 3) ? (Jround((num(v_123018) / 10.0)) * 10.0) : Jround(num(v_123018))))); ({ const Value t301524[] = {TX(2041)}; invoke(t301523, NM(1576), SITE(203300), t301524, uint32_t(1)); }); });
}
// box 192993
Value w23500(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_123198 = c[0]; Value t302386 = c[1]; if (t302386.undef()) t302386 = get(g_123198, NM(2168), SITE(204262)); Value rows6_123199 = t302386; 
if (equal(get(g_123198, NM(83), SITE(204263)), TX(3223))) {
return ({ const Value t302387 = self; ({ const Value t302388[] = {g_123198}; invoke(t302387, NM(1679), SITE(204264), t302388, uint32_t(1)); }); });
}
return glue({TX(18940), (truthy(get(g_123198, NM(1451), SITE(204265))) ? TX(18941) : TX(2)), TX(5097), (truthy(get(g_123198, NM(107), SITE(204267))) ? glue({TX(18942), ({ const Value t302389[] = {get(g_123198, NM(107), SITE(204266))}; call(G.h3_6722, undefined, t302389, uint32_t(1)); }), TX(18943)}) : TX(2)), (truthy(get(g_123198, NM(39), SITE(204269))) ? glue({TX(2861), ({ const Value t302390[] = {get(g_123198, NM(39), SITE(204268))}; call(G.h3_6722, undefined, t302390, uint32_t(1)); }), TX(2803)}) : TX(2)), ({ const Value t302393 = ({ const Value t302391 = rows6_123199; ({ const Value t302392[] = {Value(function(w23501, "", 1, {self}, 2))}; invoke(t302391, NM(16), SITE(204270), t302392, uint32_t(1)); }); }); ({ const Value t302394[] = {TX(2)}; invoke(t302393, NM(17), SITE(204271), t302394, uint32_t(1)); }); }), TX(2848)});
}
// function 193172
Value w23589(const Call& c) { Globals& G = *now_; (void)c;     const Value t303015 = listOf(c[0]); Value a2_123404 = element(t303015, 0.0); Value b_123405 = element(t303015, 1.0); 
return glue({TX(18725), (equal(a2_123404, TX(16491)) ? TX(1083) : TX(2)), TX(19106), ({ const Value t303016[] = {a2_123404}; call(G.h3_6722, undefined, t303016, uint32_t(1)); }), TX(19107), ({ const Value t303017[] = {b_123405}; call(G.h3_6722, undefined, t303017, uint32_t(1)); }), TX(2856)});
}
// function 193177
Value w23595(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  Box* y_123407 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value l_123411 = c[0]; 
return glue({(truthy(({ const bool t303044 = ({ Value t303043 = get(l_123411, NM(8), SITE(204929)); !equal(t303043, y_123407->v); }); !t303044 ? Value(t303044) : (y_123407->v = get(l_123411, NM(8), SITE(204930))); })) ? glue({TX(19110), get(l_123411, NM(8), SITE(204928)), TX(2848)}) : TX(2)), TX(19111), get(l_123411, NM(152), SITE(204931)), TX(19112), get(l_123411, NM(4), SITE(204932)), TX(19113), ({ const Value t303045[] = {get(l_123411, NM(174), SITE(204933))}; call(G.h3_6722, undefined, t303045, uint32_t(1)); }), ({ const Value t303049 = ({ const Value t303047 = ({ const Value t303046[] = {get(get(self, NM(3851), SITE(204934)), NM(1637), SITE(204935)), get(self, NM(103), SITE(204936)), l_123411}; call(G.kept16_6389, undefined, t303046, uint32_t(3)); }); ({ const Value t303048[] = {Value(function(w23596, "", 1, {self}, 2))}; invoke(t303047, NM(16), SITE(204937), t303048, uint32_t(1)); }); }); ({ const Value t303050[] = {TX(2)}; invoke(t303049, NM(17), SITE(204938), t303050, uint32_t(1)); }); }), TX(18660)});
}
// function 193623
Value w23672(const Call& c) { (void)c;   const Value e_123539 = c.fn->held_()[0];   
(void)({ const bool t303537 = true; set(e_123539, NM(1158), Value(t303537), SITE(205421)); t303537; });
return undefined;
}
// function 193710
Value w23680(const Call& c) { Globals& G = *now_; (void)c;   const Value i_123543 = c.fn->held_()[0];  Value l_123544 = c[0]; 
return ({ const Value t303557 = G.store4_5146; ({ const Value t303558[] = {({ const Value t303559[] = {i_123543, l_123544}; call(G.bestKey_6769, undefined, t303559, uint32_t(2)); }), null}; invoke(t303557, NM(75), SITE(205439), t303558, uint32_t(2)); }); });
}
// buzz 193777
Value w23685(const Call& c) { Globals& G = *now_; (void)c;     Value ms_123554 = c[0]; 
if (truthy(get(get(G.S43_6763, NM(2566), SITE(205456)), NM(3608), SITE(205457)))) {
{
Box* at19_123555 = box(Value(0.0));
if (truthy(({ const Value t303573 = global(NM(122), SITE(205458)); ({ const Value t303574[] = {ms_123554}; invoke(t303573, NM(785), SITE(205459), t303574, uint32_t(1)); }); }))) {
(void)({ const Value t303575 = ms_123554; ({ const Value t303576[] = {Value(function(w23686, "", 2, {Value(reinterpret_cast<uint64_t>(at19_123555), 0)}, 2))}; invoke(t303575, NM(21), SITE(205460), t303576, uint32_t(1)); }); });
} else {
if (less(ms_123554, Value(30.0), 3)) {
(void)({ const Value t303577 = G.rum_7150; ({ const Value t303578[] = {Value(Jmax(60.0, num(ms_123554))), Value((less(ms_123554, Value(100.0), 1) ? 0.9 : 0.3)), Value((less(ms_123554, Value(100.0), 1) ? 0.6 : 0.4))}; invoke(t303577, NM(1070), SITE(205461), t303578, uint32_t(3)); }); });
}
}
}
}
if (truthy(({ const Value t303582 = get(get(G.S43_6763, NM(2566), SITE(205462)), NM(3608), SITE(205463)); !truthy(t303582) ? t303582 : ({ Value t303580; t303580 = ({ const Value t303581 = get(global(NM(2651), SITE(205464)), NM(4484), SITE(205465)); if (t303581.none()) goto L303579; get(t303581, NM(4485), SITE(205466)); }); L303579: t303580; }); }))) {
{ try {
(void)({ Value t303585; t303585 = ({ const Value t303586 = global(NM(2651), SITE(205467)); const Value t303587 = get(t303586, NM(4486), SITE(205468)); if (t303587.none()) goto L303584; ({ const Value t303588[] = {ms_123554}; call(t303587, t303586, t303588, uint32_t(1)); }); }); L303584: t303585; });
}
 catch (Thrown& t303583) { (void)t303583; 
} }
}
return undefined;
}
// function 194377
Value w23727(const Call& c) { Globals& G = *now_; (void)c;     Value e_123635 = c[0]; 
if (truthy(({ const Value t304094 = G.owed_6840; !truthy(t304094) ? t304094 : ({ const Value t304092 = G.owed_6840; ({ const Value t304093[] = {get(e_123635, NM(3870), SITE(205921))}; invoke(t304092, NM(2082), SITE(205922), t304093, uint32_t(1)); }); }); }))) {
(void)(G.owed_6840 = null);
} else {
if (truthy(({ const Value t304100 = ({ const Value t304097 = G.given2_6841; !truthy(t304097) ? t304097 : ({ const Value t304095 = G.given2_6841; ({ const Value t304096[] = {get(e_123635, NM(3870), SITE(205923))}; invoke(t304095, NM(2082), SITE(205924), t304096, uint32_t(1)); }); }); }); !truthy(t304100) ? t304100 : Value((({ Value t304099 = ({ const Value t304098 = global(NM(218), SITE(205925)); invoke(t304098, NM(219), SITE(205926), nullptr, uint32_t(0)); }); (num(t304099) - num(G.givenAt_6842)); }) < 500.0)); }))) {
{
(void)(G.given2_6841 = null);
(void)({ const Value t304101 = e_123635; invoke(t304101, NM(2563), SITE(205927), nullptr, uint32_t(0)); });
(void)({ const Value t304102 = e_123635; invoke(t304102, NM(3892), SITE(205928), nullptr, uint32_t(0)); });
return undefined;
}
}
}
if (truthy(({ const Value t304111 = ({ const Value t304105 = get(G.eaten_6837, NM(111), SITE(205929)); !truthy(t304105) ? t304105 : ({ const Value t304103 = get(e_123635, NM(3870), SITE(205930)); ({ const Value t304104[] = {TX(19233)}; invoke(t304103, NM(2603), SITE(205931), t304104, uint32_t(1)); }); }); }); !truthy(t304111) ? t304111 : (({ Value t304110 = get(e_123635, NM(2564), SITE(205936)); equal(t304110, ({ 0.0; undefined; })); }) ? Value((({ Value t304107 = ({ const Value t304106 = global(NM(218), SITE(205932)); invoke(t304106, NM(219), SITE(205933), nullptr, uint32_t(0)); }); (num(t304107) - num(G.upAt_6843)); }) < 400.0)) : ({ const Value t304108 = G.eaten_6837; ({ const Value t304109[] = {get(e_123635, NM(2564), SITE(205934))}; invoke(t304108, NM(84), SITE(205935), t304109, uint32_t(1)); }); })); }))) {
{
(void)({ const Value t304112 = G.eaten_6837; invoke(t304112, NM(530), SITE(205937), nullptr, uint32_t(0)); });
(void)({ const Value t304113 = e_123635; invoke(t304113, NM(2563), SITE(205938), nullptr, uint32_t(0)); });
(void)({ const Value t304114 = e_123635; invoke(t304114, NM(3892), SITE(205939), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 195319
Value w23891(const Call& c) { (void)c;   const Value q2_123801 = c.fn->held_()[0];  Value n3_123815 = c[0]; 
return ({ const Value t304888 = element(f23885(n3_123815, q2_123801), 1.0); invoke(t304888, NM(2193), SITE(206642), nullptr, uint32_t(0)); });
}
// vols 195395
Value f23924(Value l_123871) { 
return ({ const Value t305140 = ({ const Value t305138 = l_123871; ({ const Value t305139[] = {Value(function(w23925, "", 1, {}, 2))}; invoke(t305138, NM(16), SITE(206892), t305139, uint32_t(1)); }); }); ({ const Value t305141[] = {TX(2)}; invoke(t305140, NM(17), SITE(206893), t305141, uint32_t(1)); }); });
}
void endOf63() {}
extern const Place PLACES63[] = {{(const void*)f4, "draw.js:79 num"},
{(const void*)f86, "traffic.js:21 glass"},
{(const void*)f100, "traffic.js:46 car"},
{(const void*)w111, "traffic.js:152 rear"},
{(const void*)w230, "carpipes.js:25 function"},
{(const void*)w310, "carart.js:1520 function"},
{(const void*)w362, "carart.js:1650 function"},
{(const void*)f379, "tunnelwall.js:20 fittings"},
{(const void*)f422, "trains.js:10 trainAt"},
{(const void*)f431, "shadows.js:17 profile"},
{(const void*)f453, "mould.js:30 at19"},
{(const void*)w698, "road.js:130 function"},
{(const void*)w711, "road.js:143 function"},
{(const void*)w719, "road.js:151 function"},
{(const void*)f834, "groves.js:34 at19"},
{(const void*)w977, "figure.js:207 bread"},
{(const void*)w1173, "stationroom.js:15 function"},
{(const void*)w1254, "roadstop.js:54 function"},
{(const void*)w1377, "stationlocal.js:81 function"},
{(const void*)w1395, "stationlocal.js:93 function"},
{(const void*)g1422, "stationlocal.js:111 function"}, {(const void*)w1422, "stationlocal.js:111 function"},
{(const void*)g1424, "stationlocal.js:113 function"}, {(const void*)w1424, "stationlocal.js:113 function"},
{(const void*)w1508, "stationlocal.js:162 function"},
{(const void*)w1622, "stationwild.js:55 function"},
{(const void*)w1696, "stationrest.js:54 function"},
{(const void*)w1869, "stationmoon.js:31 function"},
{(const void*)w1967, "cloudpaint.js:209 f3"},
{(const void*)w2039, "shopwrecks.js:25 function"},
{(const void*)w2110, "groundwork.js:26 function"},
{(const void*)w2143, "roadpaint.js:50 function"},
{(const void*)f2198, "roadpaint.js:87 done2"},
{(const void*)w2271, "roadview.js:267 function"},
{(const void*)w2280, "roadview.js:300 function"},
{(const void*)w2295, "roadview.js:385 function"},
{(const void*)w2401, "roadview.js:571 function"},
{(const void*)w2494, "roadview.js:750 function"},
{(const void*)w2568, "roadview.js:895 function"},
{(const void*)w2580, "roadview.js:204 function"},
{(const void*)f2744, "alpsland.js:77 fronts3"}, {(const void*)w2744, "alpsland.js:77 fronts3"},
{(const void*)w2788, "nevadaview.js:125 function"},
{(const void*)f2849, "nevadaland.js:70 dumps"},
{(const void*)w2851, "nevadaland.js:70 function"},
{(const void*)f2895, "nevadaland.js:168 r4"},
{(const void*)f2924, "nevadacanyon.js:62 parapet"},
{(const void*)w3038, "stalls.js:27 function"},
{(const void*)w3093, "asiaview.js:127 function"},
{(const void*)f3095, "asiaview.js:134 terraces"},
{(const void*)f3118, "asiaview.js:180 mist2"},
{(const void*)w3175, "asiaplaces.js:70 function"},
{(const void*)f3187, "asiaplaces.js:102 r4"}, {(const void*)w3187, "asiaplaces.js:102 r4"},
{(const void*)w3210, "africaplaces.js:35 function"},
{(const void*)f3427, "mooncity.js:42 y"},
{(const void*)f3512, "mooncity.js:131 t"},
{(const void*)f3531, "mooncity.js:164 gems"},
{(const void*)f3574, "mooncity.js:212 X"},
{(const void*)f3575, "mooncity.js:212 Y"},
{(const void*)f3587, "mooncity.js:231 one11"},
{(const void*)f3631, "moonsky.js:71 guests"},
{(const void*)w3738, "dreamview.js:174 function"},
{(const void*)w3775, "japankit.js:170 function"},
{(const void*)w3888, "japantokyo.js:204 function"},
{(const void*)f3895, "japantokyo.js:217 g"},
{(const void*)f4067, "coarse.js:95 foot8"},
{(const void*)w4092, "bridges.js:46 function"},
{(const void*)w4120, "earth.js:47 function"},
{(const void*)w4185, "earth.js:102 function"},
{(const void*)w4232, "gorge.js:74 function"},
{(const void*)w4294, "sown.js:49 function"},
{(const void*)f4459, "sites.js:317 own9"},
{(const void*)w4504, "mend.js:19 function"},
{(const void*)f4514, "mend.js:25 t"},
{(const void*)f4542, "stop.js:18 near15"},
{(const void*)w4622, "form3.js:143 roof6"},
{(const void*)w4628, "form3.js:146 function"},
{(const void*)f4711, "form3.js:199 r4"},
{(const void*)f4737, "houses.js:26 afar"},
{(const void*)f4761, "houses.js:47 ring7"},
{(const void*)f4775, "lineup.js:10 lamps2"},
{(const void*)f4832, "meet.js:39 under13"},
{(const void*)f4856, "meet.js:35 h4"},
{(const void*)f4914, "gate.js:41 bar4"},
{(const void*)w5053, "solid.js:8 tone"},
{(const void*)f5069, "solid.js:20 deep4"},
{(const void*)f5113, "solid.js:61 card5"},
{(const void*)w5148, "solid.js:76 plan"},
{(const void*)f5150, "solid.js:80 patch6"},
{(const void*)w5172, "solid.js:82 function"},
{(const void*)f5213, "solid.js:134 four4"},
{(const void*)w5246, "solid.js:151 function"},
{(const void*)f5349, "fork.js:17 strip6"},
{(const void*)w5383, "crash.js:143 function"},
{(const void*)w5461, "radio.js:24 function"},
{(const void*)w5512, "board.js:131 function"},
{(const void*)w5665, "builder.js:136 function"},
{(const void*)f5685, "story.js:577 known5"}, {(const void*)w5685, "story.js:577 known5"},
{(const void*)w5692, "story.js:535 run9"},
{(const void*)w5702, "story.js:588 short"},
{(const void*)w5727, "careerroad.js:32 function"},
{(const void*)w5746, "careerroad.js:66 function"},
{(const void*)f5772, "career.js:225 pace4"},
{(const void*)w5811, "career.js:371 function"},
{(const void*)f5812, "career.js:377 drop4"},
{(const void*)w5880, "career.js:721 function"},
{(const void*)w5884, "career.js:722 function"},
{(const void*)f5894, "career.js:739 othersRun"},
{(const void*)f5907, "career.js:762 won"},
{(const void*)w5926, "career.js:843 function"},
{(const void*)w5964, "career.js:928 function"},
{(const void*)w5989, "career.js:937 function"},
{(const void*)w6077, "shoprudy.js:49 function"},
{(const void*)w6080, "shoprudy.js:53 function"},
{(const void*)w6184, "shopollie.js:89 function"},
{(const void*)w6286, "shophome.js:56 function"},
{(const void*)w6337, "shophome.js:116 function"},
{(const void*)w6510, "shopshed.js:294 at"},
{(const void*)f6567, "shopacts.js:44 service"}, {(const void*)w6567, "shopacts.js:44 service"},
{(const void*)f6655, "shoplife.js:77 idle4"},
{(const void*)w6730, "shopbig.js:34 function"},
{(const void*)f6796, "careerfield.js:11 starters"},
{(const void*)f6891, "main.js:611 frameUp"},
{(const void*)f6909, "main.js:785 picture4"},
{(const void*)w7035, "draw.js:200 function"},
{(const void*)w7068, "draw.js:253 function"},
{(const void*)f7127, "draw.js:342 X"},
{(const void*)f7152, "dials2.js:6 drums"},
{(const void*)f7195, "dials2.js:98 part3"},
{(const void*)f7213, "dials2.js:152 cut3"},
{(const void*)w7261, "dials2.js:280 max"},
{(const void*)w7727, "clocks.js:215 function"},
{(const void*)w7768, "clocks.js:275 function"},
{(const void*)w7916, "motion.js:76 metres"},
{(const void*)w7953, "paint.js:75 hills"},
{(const void*)w7962, "paint.js:82 function"},
{(const void*)w8078, "traffic.js:15 sec"},
{(const void*)w8091, "traffic.js:40 wipe"},
{(const void*)w8119, "traffic.js:124 lid"},
{(const void*)w8129, "traffic.js:136 back"},
{(const void*)w8253, "traffic.js:363 nose"},
{(const void*)w8273, "traffic.js:411 nose"},
{(const void*)w8359, "traffic.js:551 rear"},
{(const void*)w8407, "traffic.js:636 nose"},
{(const void*)w8513, "eight.js:586 rear"},
{(const void*)w8563, "bones.js:22 FOOT"},
{(const void*)w8569, "bones.js:29 function"},
{(const void*)f8663, "carart.js:1486 f3"},
{(const void*)w8678, "carart.js:1498 function"},
{(const void*)w8755, "young.js:390 rear"},
{(const void*)w8820, "bikes.js:98 function"},
{(const void*)w8854, "street.js:18 bars3"},
{(const void*)w8909, "street.js:532 dash"},
{(const void*)w9012, "cars3.js:83 dash"},
{(const void*)w9061, "cars2.js:85 rear"},
{(const void*)w9069, "cars2.js:167 front"},
{(const void*)w9149, "hoods.js:39 draw"},
{(const void*)w9153, "hoods.js:46 draw"},
{(const void*)w9225, "room.js:27 function"},
{(const void*)w9289, "eight.js:8 function"},
{(const void*)w9334, "cars2.js:3 crank5"},
{(const void*)w9350, "blades.js:25 function"},
{(const void*)w9466, "townside.js:39 edge7"},
{(const void*)w9613, "germanyview.js:86 function"},
{(const void*)w9701, "germanydom.js:58 function"},
{(const void*)w9808, "germanystation.js:67 roof"},
{(const void*)w9826, "germanystation.js:96 function"},
{(const void*)w9903, "alpsview.js:110 css_"},
{(const void*)w9917, "alpsview.js:139 mower"},
{(const void*)w10008, "germanysights.js:112 boathouses"},
{(const void*)w10105, "germanyland.js:139 function"},
{(const void*)w10209, "germanylittles.js:103 flowerfield"},
{(const void*)w10221, "germanylittles.js:122 bordertower"},
{(const void*)w10281, "roadfine.js:4 of"},
{(const void*)w10285, "roadfine.js:27 glazed"},
{(const void*)w10373, "roadhorn.js:66 soon2"},
{(const void*)w10413, "roadfast.js:55 function"},
{(const void*)w10442, "roadclose.js:12 every"},
{(const void*)w10608, "roadround.js:28 past"},
{(const void*)w10689, "traffic.js:102 function"},
{(const void*)w10769, "roadage.js:67 looks"},
{(const void*)w10813, "roadage.js:120 function"},
{(const void*)w10866, "figure.js:12 cross"},
{(const void*)w10896, "figure.js:44 sitsip"},
{(const void*)w11198, "stationkinds.js:59 function"},
{(const void*)w11229, "roadstop.js:48 glow"},
{(const void*)w11236, "roadstop.js:92 roofTop"},
{(const void*)w11308, "stationlocal.js:10 function"},
{(const void*)w11332, "stationlocal.js:37 function"},
{(const void*)w11365, "stationplays.js:20 wheel2"},
{(const void*)w11506, "stationlife.js:90 pet"},
{(const void*)g11527, "stationlife.js:106 into"}, {(const void*)w11527, "stationlife.js:106 into"},
{(const void*)w11649, "stationlife.js:253 packets"},
{(const void*)w11657, "stationlife.js:260 dirt"},
{(const void*)w11759, "roadherd.js:56 herds"},
{(const void*)w11794, "shopthings.js:1 can"},
{(const void*)w11840, "cloudpaint.js:10 perlin"},
{(const void*)w11852, "cloudpaint.js:63 skin2"},
{(const void*)w11902, "cloudpaint.js:199 function"},
{(const void*)w11984, "weather.js:150 gusty"},
{(const void*)w12096, "weatherview.js:7 cut2"},
{(const void*)f12149, "weatherview.js:153 from4"},
{(const void*)w12151, "weatherview.js:153 at"},
{(const void*)w12313, "shopwrecks.js:110 function"},
{(const void*)w12444, "stills.js:23 old"},
{(const void*)f12476, "roadview.js:118 seen4"},
{(const void*)w12503, "roadview.js:153 alike"},
{(const void*)w12566, "alpssights.js:65 function"},
{(const void*)w12578, "alpssights.js:89 liftstation"},
{(const void*)w12596, "alpsvillage.js:6 r"},
{(const void*)w12609, "alpsvillage.js:18 ropeOf"},
{(const void*)w12816, "nevadaview.js:9 function"},
{(const void*)w12827, "nevadaview.js:20 tube5"},
{(const void*)w12896, "nevadaview.js:224 function"},
{(const void*)w12943, "nevadaview.js:282 dogs"},
{(const void*)w12961, "nevadaview.js:301 function"},
{(const void*)w12992, "nevadaland.js:9 flat5"},
{(const void*)w13017, "nevadaland.js:30 jeffrey"},
{(const void*)w13199, "nevadasights.js:102 function"},
{(const void*)w13218, "nevadasights.js:128 controltower"},
{(const void*)w13323, "nevadalittles.js:89 parade"},
{(const void*)w13325, "nevadalittles.js:92 dogwalk"},
{(const void*)w13358, "nevadalittles.js:128 snowboarders"},
{(const void*)w13468, "nevadacity.js:114 function"},
{(const void*)w13495, "africaplants.js:3 set6"},
{(const void*)w13724, "africaview.js:48 church"},
{(const void*)f13775, "africaview.js:162 lit8"},
{(const void*)w13805, "stalls.js:38 board5"},
{(const void*)w13806, "stalls.js:42 K_"},
{(const void*)w13852, "africamarket.js:38 function"},
{(const void*)w14050, "asiaview.js:391 monkeys"},
{(const void*)w14061, "asiaview.js:410 lantern"},
{(const void*)w14148, "asiaplaces.js:199 function"},
{(const void*)w14169, "asiaplaces.js:227 cabbages"},
{(const void*)w14260, "africaplaces.js:166 granaries"},
{(const void*)w14368, "africa.js:125 species"},
{(const void*)w14408, "asiabazaar.js:25 function"},
{(const void*)w14471, "asia.js:18 function"},
{(const void*)w14488, "asia.js:49 species"},
{(const void*)w14564, "floridaview.js:148 function"},
{(const void*)f14609, "floridaview.js:203 rail_"},
{(const void*)w14629, "floridaview.js:229 boards"},
{(const void*)w14756, "floridaplaces.js:161 function"},
{(const void*)w14905, "floridacity.js:26 fair2"},
{(const void*)w14934, "florida.js:26 snow"},
{(const void*)f14979, "florida.js:152 clear2"},
{(const void*)w14992, "moonlock.js:21 locksNear"},
{(const void*)w15080, "moontown.js:9 charOf"},
{(const void*)w15315, "moonsights.js:12 function"},
{(const void*)w15316, "moonsights.js:15 printer"},
{(const void*)w15328, "moonsights.js:46 watchers"},
{(const void*)w15350, "moonstation.js:62 open"},
{(const void*)w15398, "dreamview.js:109 solar"},
{(const void*)w15507, "japankit.js:73 torii"},
{(const void*)w15597, "japantokyo.js:160 townhouse2"},
{(const void*)w15617, "japantowns.js:37 function"},
{(const void*)w15619, "japansights.js:4 at10"},
{(const void*)w15628, "japansights.js:14 pole2"},
{(const void*)w15634, "japansights.js:78 quay3"},
{(const void*)w15711, "japanplaces.js:88 passhouse"},
{(const void*)w15727, "japanlittles.js:4 P28"},
{(const void*)w15729, "japanlittles.js:18 onFloor"},
{(const void*)w15772, "japanlittles.js:69 scarecrow"},
{(const void*)w15827, "japanlittles.js:123 catsharbour"},
{(const void*)w15934, "track.js:5 turn3"},
{(const void*)w16170, "rails.js:22 ground"},
{(const void*)w16331, "sites.js:148 function"},
{(const void*)w16379, "sites.js:256 function"},
{(const void*)w16482, "moon.js:35 lat"},
{(const void*)w16501, "moon.js:56 add11"},
{(const void*)w16522, "moon.js:74 function"},
{(const void*)w16540, "moon.js:91 function"},
{(const void*)w16550, "moon.js:101 o"},
{(const void*)w16581, "moon.js:128 function"},
{(const void*)f16596, "moon.js:135 D11"},
{(const void*)w16620, "moon.js:152 function"},
{(const void*)w16658, "moon.js:161 function"},
{(const void*)f16820, "lineup.js:35 k"},
{(const void*)w16825, "loose.js:5 rnd2"},
{(const void*)w16989, "scene.js:190 function"},
{(const void*)f17179, "scene.js:371 paint4"}, {(const void*)w17179, "scene.js:371 paint4"},
{(const void*)w17299, "pen.js:30 g"},
{(const void*)w17399, "fleet.js:17 HAND3"},
{(const void*)f17501, "moonview.js:18 pt"},
{(const void*)w17564, "sunmap.js:8 constructor"},
{(const void*)w17569, "sunmap.js:22 function"},
{(const void*)w17645, "rear.js:37 lay4"},
{(const void*)w17704, "view.js:68 function"},
{(const void*)w17758, "view.js:165 far_"},
{(const void*)w17759, "view.js:165 function"},
{(const void*)w17968, "scene.js:291 pick"},
{(const void*)w18017, "scene.js:520 laid"},
{(const void*)w18104, "crash.js:109 smoke"},
{(const void*)f18186, "strip.js:58 gate3"},
{(const void*)w18299, "garage.js:80 setup"},
{(const void*)w18416, "rivals.js:107 aside"},
{(const void*)w18465, "evening.js:24 plain"},
{(const void*)w18741, "surroundlife.js:145 function"},
{(const void*)w18817, "surroundlife.js:210 function"},
{(const void*)w18848, "surround.js:47 function"},
{(const void*)w18864, "surround.js:63 function"},
{(const void*)w18885, "surround.js:85 function"},
{(const void*)w18945, "surround.js:149 function"},
{(const void*)w19063, "station.js:37 long"},
{(const void*)w19122, "station.js:145 function"},
{(const void*)w19205, "announcer.js:27 function"},
{(const void*)w19218, "announcer.js:47 function"},
{(const void*)w19219, "announcer.js:47 function"},
{(const void*)w19285, "announcer.js:104 function"},
{(const void*)w19476, "venue.js:151 function"},
{(const void*)f19494, "venue.js:166 yo"},
{(const void*)w19573, "roaddock.js:66 past"},
{(const void*)w19613, "heard.js:9 step"},
{(const void*)w19778, "tour.js:243 function"},
{(const void*)f19798, "tour.js:286 cell3"},
{(const void*)w19910, "pad.js:16 function"},
{(const void*)w19972, "others.js:12 constructor"},
{(const void*)w19991, "fed.js:37 function"},
{(const void*)w20063, "story.js:55 act"},
{(const void*)w20071, "story.js:70 none"},
{(const void*)w20125, "story.js:168 tease"},
{(const void*)w20221, "story.js:335 log"},
{(const void*)w20223, "story.js:339 only"},
{(const void*)w20228, "story.js:347 then"},
{(const void*)w20275, "story.js:426 log"},
{(const void*)w20418, "career.js:239 atHome"},
{(const void*)w20490, "career.js:408 function"},
{(const void*)w20662, "career.js:593 function"},
{(const void*)w20687, "career.js:626 no"},
{(const void*)w20720, "career.js:654 function"},
{(const void*)w20730, "career.js:676 riskOf"},
{(const void*)w20844, "career.js:1015 function"},
{(const void*)w20939, "career.js:1075 waiting"},
{(const void*)w20952, "careerrun.js:11 startWord"},
{(const void*)w20972, "careerrun.js:49 function"},
{(const void*)w21027, "shopyard.js:5 dayOf4"},
{(const void*)w21061, "shoprudy.js:71 function"},
{(const void*)w21136, "shopway.js:18 cue"},
{(const void*)w21156, "shopollie.js:1 RARE"},
{(const void*)w21236, "shopollie.js:100 function"},
{(const void*)w21309, "shopollie.js:180 function"},
{(const void*)w21358, "shophome.js:1 answer"},
{(const void*)w21396, "shopdrive.js:27 dim"},
{(const void*)w21397, "shopdrive.js:27 function"},
{(const void*)w21423, "shopdrive.js:68 function"},
{(const void*)w21508, "shophome.js:104 things19"},
{(const void*)w21671, "shopshed.js:155 function"},
{(const void*)w21681, "shopshed.js:177 function"},
{(const void*)w21758, "shoplife.js:23 function"},
{(const void*)w21794, "shoplife.js:35 at"},
{(const void*)w22184, "shopfilm.js:29 step"},
{(const void*)w22242, "firstplaces.js:62 base"},
{(const void*)w22299, "firstplaces.js:158 function"},
{(const void*)w22323, "firstevening.js:40 function"},
{(const void*)w22452, "tin.js:56 board"},
{(const void*)w22500, "lastweek.js:30 function"},
{(const void*)w22533, "lastweek.js:92 cup"},
{(const void*)w22612, "weekcard.js:108 function"},
{(const void*)w22653, "weekcard.js:134 oil"},
{(const void*)w22710, "weekcard.js:174 live"},
{(const void*)f22744, "weekcard.js:192 front7"}, {(const void*)w22744, "weekcard.js:192 front7"},
{(const void*)w22857, "storyart.js:92 function"},
{(const void*)w22859, "storyart.js:93 function"},
{(const void*)w22973, "storyart.js:144 back"},
{(const void*)w23034, "storyart.js:184 function"},
{(const void*)w23130, "storyart.js:217 tick"},
{(const void*)w23170, "storyart.js:231 key"},
{(const void*)w23241, "roadpages.js:24 function"},
{(const void*)w23270, "roadpages.js:52 done"},
{(const void*)w23284, "roadcards.js:32 back"},
{(const void*)w23292, "roadcards.js:38 back"},
{(const void*)w23344, "roadcards.js:79 function"},
{(const void*)w23360, "roadcards.js:86 live"},
{(const void*)w23400, "careerview.js:11 near14"},
{(const void*)w23500, "careerview.js:168 box"},
{(const void*)w23589, "careerview.js:263 function"},
{(const void*)w23595, "careerview.js:264 function"},
{(const void*)w23672, "main.js:93 function"},
{(const void*)w23680, "main.js:113 function"},
{(const void*)w23685, "main.js:127 buzz"},
{(const void*)w23727, "main.js:252 function"},
{(const void*)w23891, "main.js:400 function"},
{(const void*)f23924, "main.js:428 vols"},
{(const void*)endOf63, nullptr}};
extern const size_t PLACED63 = sizeof PLACES63 / sizeof(Place);
